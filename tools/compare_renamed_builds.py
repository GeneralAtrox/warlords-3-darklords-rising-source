"""Compare maintained MSVC x86 objects and linked call sites before and after function renames."""
import argparse
from bisect import bisect_right
from collections import Counter, defaultdict
import csv
import json
from pathlib import Path
import re
import struct

import capstone
from capstone.x86 import X86_OP_IMM, X86_OP_MEM
import pefile

from compare_layout_builds import normalized_image
from map_build_calls import digest, parse_map


ROOT = Path(__file__).resolve().parents[1]
IDENTIFIER = re.compile(r"[A-Za-z_][A-Za-z0-9_]*")
MSVC_LAMBDA = re.compile(r"<lambda_[0-9a-f]{32}>")


def rows(path):
    with path.open(encoding="utf-8-sig", newline="") as stream:
        return list(csv.DictReader(stream, delimiter="\t", quoting=csv.QUOTE_NONE))


def name_map(path):
    aliases = {}
    c_symbols = {}
    for row in rows(path):
        if "maintained" in row and "original" in row:
            old, new = row["original"], row["maintained"]
            module = row["module"]
        else:
            if row["decision"] != "rename" or row["state"] != "applied":
                continue
            new = row["proposed_qualified_name"]
            old = row["current_signature"].partition("(")[0].split()[-1].strip("*&")
            module = row["source_file"]
        new, old = new.split("::")[-1], old.split("::")[-1]
        if new in aliases and aliases[new] != old:
            raise ValueError(f"Ambiguous source alias {new}")
        aliases[new] = old
        if module.endswith(".c"):
            c_symbols["_" + new] = "_" + old
    if not aliases:
        raise ValueError(f"No applied aliases in {path}")

    def original_spelling(name):
        if name in c_symbols:
            return c_symbols[name]
        return IDENTIFIER.sub(lambda match: aliases.get(match[0], match[0]), name)

    return original_spelling


def project_objects(build):
    # Use the actual compile commands so stale .obj files do not enter the comparison.
    result = {}
    for entry in json.loads((build / "compile_commands.json").read_text(encoding="utf-8-sig")):
        source = Path(entry["file"])
        marker = next((i for i in range(len(source.parts) - 1)
                       if source.parts[i:i + 2] == ("src", "modern")), None)
        if marker is None or source.suffix.lower() == ".rc":
            continue
        output = entry.get("output")
        if not output:
            raise ValueError(f"Missing object output in compile database for {source}")
        obj = Path(entry["directory"]) / output
        key = (Path(*source.parts[marker:]).as_posix(), obj.relative_to(build.resolve()).as_posix())
        if key in result or not obj.is_file():
            raise ValueError(f"Duplicate or missing project object: {obj}")
        result[key] = obj
    if not result:
        raise ValueError(f"No maintained project objects found in {build}")
    return result


def coff_sections(path, spelling, lambda_types=None):
    """Read executable and nondiscardable data sections from one ordinary x86 COFF object."""
    data = path.read_bytes()
    machine, nsections, _, symtab, nsyms, optional, _ = struct.unpack_from("<HHIIIHH", data)
    if machine != 0x14c or optional:
        raise ValueError(f"Expected regular x86 COFF object: {path}")
    strings = symtab + 18 * nsyms

    def long_name(offset):
        start = strings + offset
        return data[start:data.index(b"\0", start)].decode("cp1252")

    def symbol_name(raw):
        if raw[:4] == bytes(4):
            offset, = struct.unpack_from("<I", raw, 4)
            return spelling(long_name(offset))
        return spelling(raw.rstrip(b"\0").decode("cp1252"))

    headers = {}
    for section in range(1, nsections + 1):
        pos = 20 + 40 * (section - 1)
        raw_name = data[pos:pos + 8].rstrip(b"\0")
        name = long_name(int(raw_name[1:])) if raw_name.startswith(b"/") else raw_name.decode("ascii")
        size, raw, reloc = struct.unpack_from("<III", data, pos + 16)
        reloc_count, = struct.unpack_from("<H", data, pos + 32)
        flags, = struct.unpack_from("<I", data, pos + 36)
        headers[section] = name, size, raw, reloc, reloc_count, flags
    symbols = {}
    labels = defaultdict(set)
    i = 0
    while i < nsyms:
        pos = symtab + i * 18
        name = symbol_name(data[pos:pos + 8])
        if lambda_types is not None and "<lambda_" in name:
            lambda_types.update(MSVC_LAMBDA.findall(name))
        offset, section, kind, storage, aux = struct.unpack_from("<IhHBB", data, pos + 8)
        symbols[i] = name, offset, section
        if section > 0 and name != headers[section][0]:
            labels[section].add((name, offset, kind, storage))
        i += 1 + aux

    # Distinguish local labels reused across functions by the section that owns
    # them as well as the label spelling. COFF symbol-table indexes may change.
    identities = {s: (h[0], tuple(sorted(labels[s]))) for s, h in headers.items()}
    result = {"code": Counter(), "data": Counter()}
    for section, (_, size, raw, reloc, reloc_count, flags) in headers.items():
        if not size:
            continue
        if flags & 0x20000000:
            category = "code"
        elif flags & 0xc0000000 and not flags & 0x02000800:
            category = "data"
        else:
            continue
        if flags & 0x01000000:
            raise ValueError(f"Unsupported extended relocation count in {path}")
        relocations = []
        for k in range(reloc_count):
            off, index, typ = struct.unpack_from("<IIH", data, reloc + 10 * k)
            name, symbol_offset, owner = symbols[index]
            target = identities[owner] if owner > 0 else owner
            relocations.append((off, typ, name, symbol_offset, target))
        # COFF BSS has a logical size and no file bytes.
        payload = data[raw:raw + size] if raw else None
        key = (identities[section], flags, size, payload, tuple(sorted(relocations)))
        result[category][key] += 1
    return result


def compare_objects(before, after, spelling):
    old, new = project_objects(before), project_objects(after)
    if old.keys() != new.keys():
        raise ValueError(f"Source/object identities differ: {sorted(old.keys() ^ new.keys())[:5]}")
    counts = Counter()
    for key in sorted(old):
        old_types, new_types = set(), set()
        previous = coff_sections(old[key], str, old_types)
        revised = coff_sections(new[key], spelling, new_types)
        old_only, new_only = old_types - new_types, new_types - old_types
        if previous != revised and len(old_only) == len(new_only) == 1:
            # MSVC hashes the enclosing function name into a lambda's type name.
            # Pair only a unique removed/added type in the same compilation unit.
            # The entire section and relocation comparison below still has to pass.
            original, renamed = old_only.pop(), new_only.pop()
            revised = coff_sections(new[key], lambda name: spelling(name).replace(renamed, original))
            counts["lambda_types"] += 1
        for category in previous:
            if previous[category] != revised[category]:
                raise ValueError(f"{key[0]}: {category} section bytes, symbols or relocations differ")
            counts[category] += sum(previous[category].values())
    return len(old), counts


class LinkedBuild:
    def __init__(self, build, graph, spelling):
        exe, linker_map = build / "war3.exe", build / "war3.map"
        self.metadata = json.loads((graph / "metadata.json").read_text(encoding="utf-8"))
        if digest(exe) != self.metadata["exe_sha256"] or digest(linker_map) != self.metadata["map_sha256"]:
            raise ValueError(f"Graph input hashes disagree with {build}")
        pe = pefile.PE(str(exe), fast_load=True)
        pe.parse_data_directories(directories=[pefile.DIRECTORY_ENTRY["IMAGE_DIRECTORY_ENTRY_IMPORT"]])
        self.base = pe.OPTIONAL_HEADER.ImageBase
        self.image = pe.get_memory_mapped_image()
        self.imports = {item.address - self.base: (dll.dll.decode(), item.name.decode() if item.name
                                                   else f"#{item.ordinal}")
                        for dll in pe.DIRECTORY_ENTRY_IMPORT for item in dll.imports}
        mapped, _, _ = parse_map(linker_map, pe)
        self.functions = {rva: tuple(sorted((mod, spelling(raw), public) for raw, mod, public in group))
                          for rva, group in mapped.items()}
        self.entries = sorted(self.functions)
        self.addresses = {group: rva for rva, group in self.functions.items()}
        if len(self.functions) != len(self.addresses):
            raise ValueError(f"Ambiguous function identity in {linker_map}")
        self.sites = rows(graph / "edges.tsv")
        if len(self.sites) != self.metadata["site_count"] or len({s["site"] for s in self.sites}) != len(self.sites):
            raise ValueError(f"Missing or duplicate site in {graph}")
        pe.close()

    def function(self, rva):
        if rva in self.functions:
            return self.functions[rva]
        # The exporter can discover call targets that the linker did not name.
        # Keep their offset from the preceding symbol rather than inventing a name.
        index = bisect_right(self.entries, rva) - 1
        if index < 0:
            raise ValueError(f"No function anchor before RVA {rva:08x}")
        anchor = self.entries[index]
        return "unmapped", self.functions[anchor], rva - anchor

    def transfers(self):
        decoder = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
        decoder.detail = True
        transfers = Counter()
        for row in self.sites:
            pc, caller = int(row["site"], 16), int(row["caller"], 16)
            ins = next(decoder.disasm(self.image[pc:pc + 15], self.base + pc, count=1), None)
            if ins is None or ins.op_str != row["operand"]:
                raise ValueError(f"Published operand disagrees with executable at RVA {pc:08x}")
            kind, callee = row["kind"], None
            if row["callee"]:
                target = int(row["callee"], 16)
                op = ins.operands[0]
                if kind in ("import_call", "import_jump"):
                    if op.type != X86_OP_MEM or op.mem.base or op.mem.index:
                        raise ValueError(f"Expected an import-slot operand at {pc:08x}")
                    encoded = op.mem.disp
                    callee = self.imports[target]
                else:
                    if op.type != X86_OP_IMM:
                        raise ValueError(f"Expected a direct target at {pc:08x}")
                    encoded = op.imm
                    callee = self.function(target)
                if (encoded & 0xffffffff) - self.base != target:
                    raise ValueError(f"Published destination disagrees with executable at RVA {pc:08x}")
            transfers[self.function(caller), pc - caller, ins.mnemonic, kind, callee] += 1
        return transfers


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("before_build", type=Path, help="pre-rename Ninja Release build directory")
    parser.add_argument("after_build", type=Path, help="matching post-rename build directory")
    parser.add_argument("before_graph", type=Path)
    parser.add_argument("after_graph", type=Path)
    parser.add_argument("--symbols", type=Path, default=ROOT / "research/refactor-symbol-map.tsv",
                        help="rename evidence or reviewed-function map for this pair of revisions")
    args = parser.parse_args()
    try:
        spelling = name_map(args.symbols)
        nobj, counts = compare_objects(args.before_build, args.after_build, spelling)
        old = LinkedBuild(args.before_build, args.before_graph, str)
        new = LinkedBuild(args.after_build, args.after_graph, spelling)
        if old.addresses.keys() != new.addresses.keys():
            raise ValueError("Mapped function identities or folded alias groups differ")
        if Counter(old.imports.values()) != Counter(new.imports.values()):
            raise ValueError("DLL import identities differ")
        if old.transfers() != new.transfers():
            raise ValueError("Linked call-site identities, offsets, kinds, mnemonics or resolved targets differ")
        raw_equal = (normalized_image(args.before_build / "war3.exe") ==
                     normalized_image(args.after_build / "war3.exe"))
    except (OSError, KeyError, ValueError, struct.error, pefile.PEFormatError) as error:
        parser.exit(1, f"{error}\n")
    moved = sum(old.addresses[key] != new.addresses[key] for key in old.addresses)
    folded = sum(len(key) > 1 for key in old.addresses)
    print(f"Matched {nobj:,} project objects, {counts['code']:,} code and {counts['data']:,} data sections.")
    if counts["lambda_types"]:
        print(f"Paired {counts['lambda_types']} compiler-generated lambda type name(s) by translation unit.")
    print(f"Matched {len(old.functions):,} linker function entries ({folded:,} folded groups), "
          f"{len(old.imports):,} import slots and {len(old.sites):,} transfer sites.")
    print(f"{moved:,} mapped function RVAs moved. Timestamp-normalized PE equality: {raw_equal}.")


if __name__ == "__main__":
    main()
