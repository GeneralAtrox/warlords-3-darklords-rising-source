"""Map x86 calls in a playable MSVC build using its EXE and /MAP linker output.

Requires pefile, Capstone 5 and Windows DbgHelp for the MSVC symbol spellings.
Addresses in the output are RVAs. A linker-folded address has one code body.
"""
import argparse
import bisect
import ctypes
import functools
import hashlib
import io
import json
import re
import struct
from collections import Counter, defaultdict
from dataclasses import dataclass
from pathlib import Path, PureWindowsPath

import capstone
import pefile


SYMBOL = re.compile(r"^ (\w{4}):(\w{8})\s+(\S+)\s+([0-9a-fA-F]{8})\s+(.+?)\s*$")
CODE = re.compile(r"^ (\w{4}):(\w{8})\s+(\w+)H\s+(\S+)\s+CODE\s*$", re.M)
ABSOLUTE = re.compile(r"^(?:dword ptr )?\[(0x[0-9a-f]+)\]$")
HEX = re.compile(r"0x[0-9a-f]+")
BRANCH = re.compile(r"^0x[0-9a-f]+$")
# These CRT/MSVC entries terminate the caller or unwind it. In particular,
# MSVC places range-check failure blocks immediately before inline switch data.
NORETURN = {"___report_rangecheckfailure", "___report_securityfailure", "___report_gsfailure",
            "___std_terminate", "__CxxThrowException@8", "_terminate", "_abort", "_exit",
            "__exit", "__Exit", "?_Throw_bad_array_new_length@std@@YAXXZ"}
NORETURN_IMPORTS = {"_CxxThrowException", "__std_terminate", "terminate", "abort", "exit",
                    "_exit", "_Exit", "_invoke_watson", "ExitProcess"}


def hx(rva):
    return f"{rva:08x}" if rva is not None else ""


def tsv(columns, rows):
    out = io.StringIO()
    out.write("\t".join(columns) + "\n")
    for row in rows:
        if any("\n" in x or "\t" in x or "\r" in x for x in row):
            raise ValueError("invalid TSV field")
        out.write("\t".join(row) + "\n")
    return out.getvalue().encode("utf-8")


def digest(path):
    with path.open("rb") as stream:
        return hashlib.file_digest(stream, "sha256").hexdigest()


@functools.cache
def demangle(raw):
    if not raw.startswith("?"):
        return (re.sub(r"@\d+$", "", raw.removeprefix("_")),)
    fn = ctypes.windll.dbghelp.UnDecorateSymbolName
    results = []
    for flags in (0x1000, 0):  # Name only, then full overload signature.
        buffer = ctypes.create_string_buffer(8192)
        if fn(raw.encode("ascii"), buffer, len(buffer), flags):
            results.append(buffer.value.decode("cp1252"))
    return tuple(dict.fromkeys(results)) or (raw,)


def parse_map(path, pe):
    base = pe.OPTIONAL_HEADER.ImageBase
    sections = {i: s for i, s in enumerate(pe.sections, 1) if s.Characteristics & 0x20000000}
    end_by_section = {i: s.VirtualAddress + s.Misc_VirtualSize for i, s in sections.items()}
    table = path.read_text(encoding="cp1252")
    timestamp = re.search(r"Timestamp is (\w+)", table)
    preferred = re.search(r"Preferred load address is (\w+)", table)
    entry = re.search(r"entry point at\s+(\w+):(\w+)", table)
    if not (timestamp and preferred and entry):
        raise ValueError("unrecognized MSVC linker map")
    entry_section, offset = (int(x, 16) for x in entry.groups())
    if (int(timestamp[1], 16) != pe.FILE_HEADER.TimeDateStamp or
            int(preferred[1], 16) != base or entry_section not in sections or
            sections[entry_section].VirtualAddress + offset != pe.OPTIONAL_HEADER.AddressOfEntryPoint):
        raise ValueError("EXE and MAP disagree on timestamp, image base or entry point")
    mapped_extents = defaultdict(int)
    for section, offset, size, _ in CODE.findall(table):
        i = int(section, 16)
        mapped_extents[i] = max(mapped_extents[i], int(offset, 16) + int(size, 16))
    if {i: s.Misc_VirtualSize for i, s in sections.items()} != mapped_extents:
        raise ValueError("EXE and MAP disagree on executable section extents")
    functions = defaultdict(set)
    labels = set()
    public = True
    for line in table.splitlines():
        if line.strip() == "Static symbols":
            public = False
        m = SYMBOL.match(line)
        if not m:
            continue
        section, offset, raw, va, tail = m.groups()
        i = int(section, 16)
        if i not in sections:
            continue
        rva = int(va, 16) - base
        if rva != sections[i].VirtualAddress + int(offset, 16):
            raise ValueError(f"MAP has conflicting addresses for {raw}")
        flags = tail.split()
        if flags[0] == "f":
            if rva >= end_by_section[i]:
                raise ValueError(f"function outside executable section: {raw}")
            functions[rva].add((raw, flags[-1], public))
        else:
            labels.add(rva)
    if pe.OPTIONAL_HEADER.AddressOfEntryPoint not in functions:
        raise ValueError("linker map lacks a function at the entry point")
    return functions, sorted(labels), sorted((s.VirtualAddress, end_by_section[i])
                                             for i, s in sections.items())


@dataclass(frozen=True)
class Site:
    caller: int
    pc: int
    kind: str
    callee: int | None = None
    target: int | None = None
    operand: str = ""


class Walk:
    def __init__(self, pe, sections, labels, symbols):
        self.base = pe.OPTIONAL_HEADER.ImageBase
        self.image = pe.get_memory_mapped_image()
        self.sections = sections
        self.labels = labels
        self.names = {rva: {raw for raw, _, _ in aliases} for rva, aliases in symbols.items()}
        self.catch_parents = {
            rva: {raw.removeprefix("__catch$").rsplit("$", 1)[0] for raw in names
                  if raw.startswith("__catch$")} for rva, names in self.names.items()
        }
        self.md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
        self.relocations = {r.rva for block in getattr(pe, "DIRECTORY_ENTRY_BASERELOC", ())
                            for r in block.entries if r.type == 3}
        self.imports = {}
        self.noreturn = {rva for rva, aliases in symbols.items()
                         if any(raw in NORETURN for raw, _, _ in aliases)}
        for dll in getattr(pe, "DIRECTORY_ENTRY_IMPORT", ()):
            module = dll.dll.decode("ascii")
            for item in dll.imports:
                name = item.name.decode("ascii") if item.name else f"ordinal_{item.ordinal}"
                slot = item.address - self.base
                self.imports[slot] = (module, name)
                if name in NORETURN_IMPORTS:
                    self.noreturn.add(slot)

    def executable(self, rva):
        return any(low <= rva < high for low, high in self.sections)

    def switch_targets(self, operand, low, high):
        # MSVC commonly emits jmp [index*4 + table]. Only follow relocated
        # pointers into this body; stop at another named table or non-pointer.
        if "*4" not in operand or "[" not in operand:
            return {}
        constants = HEX.findall(operand)
        if len(constants) != 1:
            return {}
        slot = int(constants[0], 16) - self.base
        following = bisect.bisect_right(self.labels, slot)
        limit = self.labels[following] if following < len(self.labels) else len(self.image)
        targets = {}
        while slot < limit and slot in self.relocations:
            target, = struct.unpack_from("<I", self.image, slot)
            rva = target - self.base
            if not low <= rva < high:
                break
            targets[slot] = rva
            slot += 4
        return targets

    def run(self, entries):
        sites = []
        called = set()
        sizes = {}
        switch_slots = set()
        switches = {}
        failures = set()
        for low_section, high_section in self.sections:
            ordered = sorted(x for x in entries if low_section <= x < high_section)
            ordered.append(high_section)
            for index, low in enumerate(ordered[:-1]):
                next_index = index + 1
                # A named __catch$<parent>$N can be physically embedded between
                # the parent's normal blocks. Follow the parent's jumps past it,
                # while the funclet itself is decoded from its own entry.
                while self.names.get(low, set()) & self.catch_parents.get(ordered[next_index], set()):
                    next_index += 1
                high = ordered[next_index]
                pending = [low]
                while pending:
                    block = pending.pop()
                    if block in sizes:
                        continue
                    end = block
                    for va, size, insn, operand in self.md.disasm_lite(
                            self.image[block:high], self.base + block):
                        pc = va - self.base
                        if pc in sizes or (pc != low and pc in entries):
                            break
                        sizes[pc] = size
                        end = pc + size
                        if (insn in ("int3", "ud2", "hlt") or insn.startswith(("ret", "iret")) or
                                (insn == "int" and operand == "0x29")):
                            break
                        call = insn == "call"
                        jump = insn == "jmp"
                        if not (call or insn.startswith(("j", "loop"))):
                            continue
                        dest = int(operand, 16) - self.base if BRANCH.fullmatch(operand) else None
                        if dest is None:
                            slot = ABSOLUTE.fullmatch(operand)
                            target = int(slot[1], 16) - self.base if slot else None
                            if target in self.imports:
                                sites.append(Site(low, pc, "import_call" if call else "import_jump",
                                                  target, target, operand))
                                if target in self.noreturn:
                                    break
                            else:
                                kind = "indirect_call" if call else "indirect_jump"
                                if jump and "[" in operand and "*" in operand:
                                    kind = "indexed_memory_jump"
                                if kind == "indexed_memory_jump":
                                    cases = self.switch_targets(operand, low, high)
                                    if cases:
                                        switches[pc] = len(set(cases.values()))
                                        switch_slots.update(cases)
                                        pending.extend(cases.values())
                                if target is not None and not 0 <= target < len(self.image):
                                    target = None
                                sites.append(Site(low, pc, kind, target=target, operand=operand))
                        elif call:
                            if dest in entries:
                                sites.append(Site(low, pc, "direct_call", dest, dest, operand))
                                if dest in self.noreturn:
                                    break
                            elif dest != end and self.executable(dest):
                                called.add(dest)
                            else:
                                sites.append(Site(low, pc, "pc_capture" if dest == end else
                                                  "external_call", operand=operand))
                        elif dest in entries and dest != low:
                            sites.append(Site(low, pc, "tail_jump_candidate" if jump else
                                              "conditional_entry", dest, dest, operand))
                        elif low <= dest < high:
                            pending.append(dest)
                        else:
                            target = dest if 0 <= dest < len(self.image) else None
                            sites.append(Site(low, pc, "external_branch", target=target, operand=operand))
                        if jump:
                            break
                    else:
                        if end < high:
                            failures.add(end)
        return sites, called, sizes, switch_slots, switches, failures


def source_paths(build_ninja, modules):
    """Match the linker's module to a CMake/Ninja object compile rule."""
    if build_ninja is None:
        return []
    cache = build_ninja.with_name("CMakeCache.txt").read_text(encoding="utf-8")
    match = re.search(r"^CMAKE_HOME_DIRECTORY:INTERNAL=(.+)$", cache, re.M)
    if not match:
        raise ValueError("Ninja build lacks a CMake source root in its CMakeCache.txt")
    root = PureWindowsPath(match[1].strip())
    token = r"(?:\$[^\r\n]|[^\s$])+"
    rule = re.compile(r"^build (" + token + r"\.obj): (?:CXX|C)_COMPILER__\S+ (" + token + r")")
    by_object = defaultdict(set)
    for line in build_ninja.read_text(encoding="utf-8").splitlines():
        match = rule.match(line)
        if not match:
            continue
        obj, source = (PureWindowsPath(re.sub(r"\$(.)", r"\1", x)) for x in match.groups())
        owner = next((p[:-4] for p in obj.parts if p.endswith(".dir")), None)
        if owner and source.is_relative_to(root):
            by_object[obj.name.casefold()].add((owner.casefold(), source.relative_to(root).as_posix()))
    results = []
    for module in sorted(modules):
        library, _, obj = module.rpartition(":")
        for owner, path in sorted(by_object.get(obj.casefold(), ())):
            if not library or library.casefold() == owner:
                results.append((module, path))
    return results


def export(exe, linker_map, build_ninja):
    pe = pefile.PE(str(exe), fast_load=True)
    if pe.FILE_HEADER.Machine != 0x14c or pe.OPTIONAL_HEADER.Magic != 0x10b:
        raise ValueError("expected an x86 PE32 application")
    pe.parse_data_directories(directories=[pefile.DIRECTORY_ENTRY[x] for x in
                              ("IMAGE_DIRECTORY_ENTRY_IMPORT", "IMAGE_DIRECTORY_ENTRY_BASERELOC",
                               "IMAGE_DIRECTORY_ENTRY_DEBUG")])
    symbols, labels, sections = parse_map(linker_map, pe)
    walk = Walk(pe, sections, labels, symbols)
    entries = set(symbols)
    while True:
        sites, new, sizes, slots, switches, failures = walk.run(entries)
        if not new:
            break
        entries.update(new)
    nodes, aliases = [], []
    for rva in sorted(entries | walk.imports.keys()):
        key = hx(rva)
        if rva in symbols:
            choices = []
            names = set()
            for raw, module, public in symbols[rva]:
                readable = demangle(raw)
                names.update((name, module) for name in (raw, *readable))
                # Choose a readable game name when two or more aliases share
                # the identical address. The alias table retains every spelling.
                name = readable[0]
                rank = (":" in module, "`" in name, not public, name.count("_"), name, module)
                choices.append((rank, name, module))
            _, name, module = min(choices)
            kind = "function"
            for alternate, owner in sorted(names - {(name, module)}):
                aliases.append((key, alternate, owner))
        elif rva in walk.imports:
            module, symbol = walk.imports[rva]
            name, kind = module + "!" + symbol, "import"
        else:
            name, module, kind = "sub_" + key, "", "discovered"
        nodes.append((key, name, module, kind))
    rows = []
    kinds = Counter()
    pcs = set()
    for site in sorted(sites, key=lambda s: (s.caller, s.pc)):
        if site.pc in pcs or site.caller not in entries or site.pc not in sizes:
            raise ValueError("invalid or duplicate decoded transfer")
        if site.callee is not None and site.callee not in entries and site.callee not in walk.imports:
            raise ValueError("invalid resolved destination")
        pcs.add(site.pc)
        kinds[site.kind] += 1
        rows.append((hx(site.caller), hx(site.pc), site.kind, hx(site.callee), hx(site.target),
                     site.operand))
    covered = bytearray(len(walk.image))
    for pc, length in sizes.items():
        covered[pc:pc + length] = b"\x01" * length
    for slot in slots:
        covered[slot:slot + 4] = b"\x02" * 4
    text_size = sum(high - low for low, high in sections)
    decoded = sum(covered[low:high].count(1) for low, high in sections)
    table_bytes = sum(covered[low:high].count(2) for low, high in sections)
    modules = {module for group in symbols.values() for _, module, _ in group}
    sources = source_paths(build_ninja, modules)
    text_section = next((s for s in pe.sections if s.Name.rstrip(b"\x00") == b".text"), None)
    if text_section is None:
        raise ValueError("MSVC executable is missing its .text section")
    summary = {
        "address_format": "8-digit lowercase RVA",
        "exe_sha256": digest(exe), "map_sha256": digest(linker_map),
        "text_sha256": hashlib.sha256(text_section.get_data()).hexdigest(),
        "image_base": hx(walk.base), "entry_rva": hx(pe.OPTIONAL_HEADER.AddressOfEntryPoint),
        "pe_has_codeview_record": any(h.struct.Type == 2 for h in getattr(pe, "DIRECTORY_ENTRY_DEBUG", ())),
        "capstone_version": capstone.__version__, "pefile_version": pefile.__version__,
        "map_function_symbols": sum(map(len, symbols.values())), "map_function_entries": len(symbols),
        "discovered_direct_call_entries": len(entries - symbols.keys()), "import_slots": len(walk.imports),
        "node_count": len(nodes), "site_count": len(rows), "site_kinds": dict(sorted(kinds.items())),
        "source_module_paths": len(sources),
        "executable_section_bytes": text_size, "decoded_instruction_bytes": decoded,
        "recognized_switch_table_bytes_in_code": table_bytes,
        "other_executable_section_bytes_including_padding": text_size - decoded - table_bytes,
        "switch_dispatch_sites_with_local_targets": len(switches),
        "decoder_stops_before_range_end": [hx(x) for x in sorted(failures)],
    }
    return {
        "nodes.tsv": tsv(("id", "name", "module", "kind"), nodes),
        "aliases.tsv": tsv(("id", "name", "module"), aliases),
        "edges.tsv": tsv(("caller", "site", "kind", "callee", "target", "operand"), rows),
        "sources.tsv": tsv(("module", "path"), sources),
        "metadata.json": (json.dumps(summary, indent=2) + "\n").encode("ascii"),
    }


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("exe", type=Path)
    parser.add_argument("linker_map", type=Path)
    parser.add_argument("output", type=Path)
    parser.add_argument("--ninja", type=Path,
                        help="CMake build.ninja for repo-relative paths in sources.tsv")
    parser.add_argument("--check", action="store_true", help="compare output to the existing graph")
    args = parser.parse_args()
    try:
        outputs = export(args.exe, args.linker_map, args.ninja)
    except (OSError, ValueError, pefile.PEFormatError) as error:
        parser.exit(1, f"{error}\n")
    if not args.check:
        args.output.mkdir(parents=True, exist_ok=True)
    for name, data in outputs.items():
        path = args.output / name
        if args.check:
            if not path.is_file() or path.read_bytes() != data:
                parser.exit(1, f"graph differs: {path}\n")
        else:
            path.write_bytes(data)
    print(f"{args.output}: {'verified' if args.check else 'wrote'} {len(outputs)} files")


if __name__ == "__main__":
    main()
