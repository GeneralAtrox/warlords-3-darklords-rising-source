"""Extract static call sites from the indexed x86 retail images or verify the published tables."""
import argparse
from collections import Counter, defaultdict
import csv
import gzip
from hashlib import sha256
import io
from pathlib import Path
import re
import struct

from capstone import Cs, CS_ARCH_X86, CS_MODE_32
import pefile

from retail_101_call_index import NAME_FIELDS, SHA101, names101, read101
from verify_retail_decompilation import SYMBOLS, verify


ROOT = Path(__file__).resolve().parents[1]
DATA = ROOT / "research/callgraph"
# Hash of (instruction VA, byte length, flow class) in VA order, packed <IBB.
# Obtained from Ghidra 12.1.2's instruction listing plus the 33 indexed, one-byte
# C3 return stubs per release that its instruction iterator omitted. See retail-method.md.
BOUNDARIES = {
    "1.00": "e948b8b718949e8a18f4684891c3a394dc0583390a786df781bb16f4471813f6",
    "1.01": "71939ab7365baeed371a5291e11bd705a2cdfb2fae2bd2888083aaa12bdbb52e",
    "1.02": "14f89d5b8f7cee4a02befc1eece237ec2fee0639577541c7139dfc88cd2308b5",
}
FUNCTION_FIELDS = ("version", "entry", "name", "body_bytes", "direct_callers", "direct_callees",
                   "out_direct_calls", "out_tail_jumps", "out_conditional_transfers",
                   "out_import_transfers", "out_indirect_unresolved")
SITE_FIELDS = ("version", "caller", "site", "kind", "callee", "target", "operand", "symbol", "mnemonic")
EDGE_FIELDS = ("version", "caller", "callee", "kind", "sites")
INTERNAL = {"direct_call", "tail_jump_candidate", "conditional_entry"}
INDIRECT = {"indirect_call", "indirect_jump", "indexed_memory_jump"}
ABSOLUTE = re.compile(r"(?:dword ptr )?\[(0x[0-9a-f]+)\]")


def va(value):
    return "" if value is None else f"{value:08x}"


def load_tsv(path):
    with path.open(encoding="utf8", newline="") as handle:
        return list(csv.DictReader(handle, delimiter="\t", quoting=csv.QUOTE_NONE))


def flow_class(mnemonic):
    if mnemonic == "call":
        return 1
    if mnemonic == "jmp":
        return 2
    return 3 if mnemonic.startswith(("j", "loop")) else 0


def classify(flow, operand, owner, functions, bodies, imports):
    """Return the transfer category, exact internal entry, operand target/slot, and DLL import."""
    if re.fullmatch(r"0x[0-9a-f]+", operand):
        target = int(operand, 16)
        entry = target if target in functions else None
        if flow == 1:
            return ("direct_call" if entry is not None else "call_nonentry", entry, target, "")
        if owner is not None and any(lo <= target <= hi for lo, hi in bodies[owner]):
            return None  # Local jump, including a loop back to the procedure entry.
        if owner is None:
            return ("jump_from_unassigned" if flow == 2 else "conditional_from_unassigned",
                    entry, target, "")
        if flow == 2:
            return ("tail_jump_candidate" if entry is not None else "jump_nonentry", entry, target, "")
        return ("conditional_entry" if entry is not None else "conditional_nonentry", entry, target, "")

    if flow == 3:
        raise ValueError(f"Unexpected indirect conditional branch operand {operand!r}")
    slot = ABSOLUTE.fullmatch(operand)
    target = int(slot[1], 16) if slot else None
    if target in imports:
        return ("import_call" if flow == 1 else "import_jump", None, target, imports[target])
    if flow == 1:
        return "indirect_call", None, target, ""
    return ("indexed_memory_jump" if "*" in operand and "[" in operand else "indirect_jump",
            None, target, "")


def extract(version, binary, reference102=None, ranges101=None):
    folder = ROOT / "src/versions" / version
    if version == "1.01":
        if sha256(binary.read_bytes()).hexdigest() != SHA101:
            raise ValueError(f"{binary} does not match the recovered English 1.01 reference")
    else:
        verify(version, binary, folder, SYMBOLS)
    image = pefile.PE(str(binary), fast_load=True)
    image.parse_data_directories(directories=[pefile.DIRECTORY_ENTRY["IMAGE_DIRECTORY_ENTRY_IMPORT"]])
    imports = {item.address: module.dll.decode("ascii") + "!" + (
        item.name.decode("ascii") if item.name else f"#{item.ordinal}")
        for module in image.DIRECTORY_ENTRY_IMPORT for item in module.imports}
    base = image.OPTIONAL_HEADER.ImageBase
    mapped = image.get_memory_mapped_image()
    if version == "1.01":
        functions, gaps = read101(ranges101, image)
        peer = {int(r["entry"], 16): r for r in load_tsv(ROOT / "src/versions/1.02/functions.tsv")}
        evidence = names101(ROOT, functions, peer, image, pefile.PE(str(reference102), fast_load=True))
    else:
        functions = {int(row["entry"], 16): row for row in load_tsv(folder / "functions.tsv")}
        gaps = [(int(r["start"], 16), int(r["end"], 16))
                for r in load_tsv(folder / "unassigned-instructions.tsv")]
    bodies = {}
    spans = []
    for entry, row in functions.items():
        bounds = [tuple(int(n, 16) for n in r.split("-")) for r in row["body_ranges"].split(",")]
        bodies[entry] = bounds
        spans.extend((lo, hi, entry) for lo, hi in bounds)
    spans.extend((lo, hi, None) for lo, hi in gaps)

    decoder = Cs(CS_ARCH_X86, CS_MODE_32)
    boundary_hash = sha256()
    counts = defaultdict(Counter)
    incoming = defaultdict(set)
    outgoing = defaultdict(set)
    edges = Counter()
    sites = []
    previous_end = 0
    for lo, hi, owner in sorted(spans):
        if lo <= previous_end:
            raise ValueError(f"{version} overlapping instruction ownership at {lo:08x}")
        next_address = lo
        for site, length, mnemonic, operand in decoder.disasm_lite(mapped[lo-base:hi-base+1], lo):
            if site != next_address:
                raise ValueError(f"{version} instruction boundary gap at {next_address:08x}")
            next_address = site + length
            flow = flow_class(mnemonic)
            boundary_hash.update(struct.pack("<IBB", site, length, flow))
            if not flow:
                continue
            transfer = classify(flow, operand, owner, functions, bodies, imports)
            if transfer is None:
                continue
            kind, callee, target, symbol = transfer
            sites.append((version, va(owner), va(site), kind, va(callee), va(target), operand, symbol, mnemonic))
            counts[owner][kind] += 1
            if owner is not None and kind in INTERNAL:
                edges[owner, callee, kind] += 1
                if kind == "direct_call":
                    incoming[callee].add(owner)
                    outgoing[owner].add(callee)
        if next_address != hi + 1:
            raise ValueError(f"{version} incomplete decoding at {next_address:08x}")
        previous_end = hi
    if boundary_hash.hexdigest() != BOUNDARIES[version]:
        raise ValueError(f"{version} instruction addresses, lengths or transfer classes differ from Ghidra")

    nodes = []
    for entry, row in sorted(functions.items()):
        c = counts[entry]
        nodes.append((version, va(entry), row["name"], row["body_bytes"],
                      len(incoming[entry]), len(outgoing[entry]), c["direct_call"], c["tail_jump_candidate"],
                      c["conditional_entry"] + c["conditional_nonentry"], c["import_call"] + c["import_jump"],
                      sum(c[k] for k in INDIRECT)))
    edge_rows = [(version, va(owner), va(entry), k, count) for (owner, entry, k), count in sorted(edges.items())]
    tables = {"functions": (FUNCTION_FIELDS, nodes), "edges": (EDGE_FIELDS, edge_rows), "sites": (SITE_FIELDS, sites)}
    if version == "1.01":
        tables["name-evidence"] = (NAME_FIELDS, evidence)
    return tables


def table_bytes(header, rows):
    stream = io.StringIO(newline="")
    writer = csv.writer(stream, delimiter="\t", lineterminator="\n")
    writer.writerow(header)
    writer.writerows(rows)
    return stream.getvalue().encode("utf8")


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("retail100", type=Path)
    parser.add_argument("retail102", type=Path)
    parser.add_argument("--retail101", type=Path, help="also extract the independently recovered English 1.01 executable")
    parser.add_argument("--ranges101", type=Path, default=DATA / "retail-1.01-ranges.tsv.gz",
                        help="optionally check a freshly exported Ghidra 1.01 ranges TSV")
    parser.add_argument("--output", type=Path, default=DATA)
    parser.add_argument("--check", action="store_true", help="re-extract and compare the decompressed data")
    args = parser.parse_args()
    try:
        versions = [("1.00", args.retail100), ("1.02", args.retail102)]
        if args.retail101:
            versions.append(("1.01", args.retail101))
        for version, binary in versions:
            tables = extract(version, binary, args.retail102, args.ranges101)
            for name, (header, records) in tables.items():
                path = args.output / f"retail-{version}-{name}.tsv.gz"
                data = table_bytes(header, records)
                if args.check:
                    if gzip.decompress(path.read_bytes()) != data:
                        raise ValueError(f"Published data differs: {path}")
                else:
                    path.parent.mkdir(parents=True, exist_ok=True)
                    with path.open("wb") as output, gzip.GzipFile(fileobj=output, filename="", mode="wb",
                                                                 mtime=0, compresslevel=9) as compressed:
                        compressed.write(data)
            print(f"{version}: " + ", ".join(f"{len(records):,} {name}" for name, (_, records) in tables.items()))
    except (OSError, ValueError, pefile.PEFormatError) as error:
        parser.exit(1, f"Retail call graph failed: {error}\n")


if __name__ == "__main__":
    main()
