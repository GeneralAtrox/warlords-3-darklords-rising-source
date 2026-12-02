"""Rebuild the pre-review list of unnamed retail callees and verify the published audit."""
import argparse
import csv
import io
import re
import subprocess
from collections import Counter, defaultdict
from hashlib import sha256
from pathlib import Path

import pefile
from capstone import CS_ARCH_X86, CS_MODE_32, Cs

from verify_retail_decompilation import RELEASES, SYMBOLS


ROOT = Path(__file__).resolve().parents[1]
BASELINE = "a86d84de5ac38aab4e62631230c02429fe340c0e"
COUNTS = {"1.00": 306, "1.02": 309}
FIELDS = ["version", "address", "caller", "call_site", "branch", "name", "basis", "evidence"]
BASES = {"library", "source", "descriptive", "unresolved"}
ANONYMOUS = re.compile(r"FUN_[0-9a-fA-F]+")


def parse_table(contents, label, header=None):
    reader = csv.DictReader(io.StringIO(contents), delimiter="\t", quoting=csv.QUOTE_NONE)
    if header is not None and reader.fieldnames != header:
        raise ValueError(f"{label}: expected columns {', '.join(header)}")
    rows = []
    for row in reader:
        if None in row or None in row.values():
            raise ValueError(f"{label}:{reader.line_num}: missing or extra column")
        rows.append(row)
    return rows


def frozen_table(path, revision=BASELINE):
    result = subprocess.run(["git", "-C", str(ROOT), "show", f"{revision}:{path}"],
                            capture_output=True, encoding="utf-8")
    if result.returncode:
        raise ValueError(f"Cannot read {path} from baseline {revision}: {result.stderr.strip()}")
    return parse_table(result.stdout, path)


def index_by_address(rows, column):
    indexed = {}
    for row in rows:
        if not row[column]:
            continue
        address = int(row[column], 16)
        if address in indexed:
            raise ValueError(f"Duplicate address {address:08x} in column {column}")
        indexed[address] = row
    return indexed


def reconstruct(version, binary, original_index, original_symbols):
    data = binary.read_bytes()
    if sha256(data).hexdigest() != RELEASES[version]:
        raise ValueError(f"{binary} does not match the {version} reference SHA-256")
    image = pefile.PE(data=data, fast_load=True)
    base = image.OPTIONAL_HEADER.ImageBase
    mapped = image.get_memory_mapped_image()
    decoder = Cs(CS_ARCH_X86, CS_MODE_32)
    anonymous = {a for a, row in original_index.items() if ANONYMOUS.fullmatch(row["name"])}
    incoming = defaultdict(set)
    for address, symbol in original_symbols.items():
        caller = symbol["name"]
        if caller.startswith("compiler_"):
            continue
        function = original_index[address]
        if function["name"] != caller:
            raise ValueError(f"Baseline caller name differs at {version} {address:08x}")
        for span in function["body_ranges"].split(","):
            lo, hi = (int(value, 16) for value in span.split("-"))
            for site, _, op, operand in decoder.disasm_lite(mapped[lo-base:hi-base+1], lo):
                if op in ("call", "jmp") and re.fullmatch(r"0x[0-9a-f]+", operand):
                    target = int(operand, 16)
                    if target != address and target in anonymous:
                        incoming[target].add((caller, site, op))
    if len(incoming) != COUNTS[version]:
        raise ValueError(f"{version}: reconstructed {len(incoming)} targets, expected {COUNTS[version]}")
    return incoming


def verify_rows(version, audit, incoming, original_index, final_index, final_symbols):
    grouped = index_by_address(audit, "address")
    if len(grouped) != len(audit) or grouped.keys() != incoming.keys():
        missing = incoming.keys() - grouped.keys()
        extra = grouped.keys() - incoming.keys()
        raise ValueError(f"{version}: audit membership differs, "
                         f"missing {[f'{a:08x}' for a in sorted(missing)]}, "
                         f"extra {[f'{a:08x}' for a in sorted(extra)]}")
    for address, row in grouped.items():
        where = f"{version} {address:08x}"
        edge = (row["caller"], int(row["call_site"], 16), row["branch"].lower())
        if edge not in incoming[address]:
            raise ValueError(f"{where}: caller, call site, instruction or branch target differs")
        basis = row["basis"]
        if basis not in BASES or not row["evidence"].strip():
            raise ValueError(f"{where}: invalid basis or missing evidence")
        if address not in final_index:
            raise ValueError(f"{where}: missing entry in the final function index")
        name = row["name"]
        if basis == "unresolved":
            if (name or address in final_symbols
                    or final_index[address]["name"] != original_index[address]["name"]):
                raise ValueError(f"{where}: unresolved row must retain its original unnamed entry")
        else:
            symbol = final_symbols.get(address)
            if (not name or ANONYMOUS.fullmatch(name) or final_index[address]["name"] != name
                    or symbol is None or symbol["name"] != name):
                raise ValueError(f"{where}: assigned name differs from the final index or symbol table")
            if not symbol["evidence"].startswith(f"Caller audit ({basis})."):
                raise ValueError(f"{where}: basis differs from the final symbol table")
    counts = Counter(row["basis"] for row in audit)
    print(f"{version}: verified {len(grouped)} directly referenced entries "
          f"({', '.join(f'{n} {kind}' for kind, n in sorted(counts.items()))})")


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("retail100", type=Path)
    parser.add_argument("retail102", type=Path)
    parser.add_argument("--audit", type=Path, default=ROOT / "research/retail-caller-audit.tsv")
    parser.add_argument("--exports", type=Path, default=ROOT / "src/versions")
    parser.add_argument("--symbols", type=Path, default=SYMBOLS)
    args = parser.parse_args()
    try:
        audit = parse_table(args.audit.read_text(encoding="utf-8-sig"), str(args.audit), FIELDS)
        if any(row["version"] not in COUNTS for row in audit):
            raise ValueError("Audit contains an unexpected retail version")
        original_rows = frozen_table("tools/ghidra/retail-symbols.tsv")
        final_rows = parse_table(args.symbols.read_text(encoding="utf-8-sig"), str(args.symbols))
        for version, binary in (("1.00", args.retail100), ("1.02", args.retail102)):
            original = index_by_address(frozen_table(f"src/versions/{version}/functions.tsv"), "entry")
            path = args.exports / version / "functions.tsv"
            final = index_by_address(parse_table(path.read_text(encoding="utf-8-sig"), str(path)), "entry")
            before = index_by_address(original_rows, version)
            after = index_by_address(final_rows, version)
            for address, symbol in before.items():
                if (after.get(address, {}).get("name") != symbol["name"]
                        or final.get(address, {}).get("name") != symbol["name"]):
                    raise ValueError(f"{version} {address:08x}: pre-review name {symbol['name']} changed")
            incoming = reconstruct(version, binary, original, before)
            verify_rows(version, [r for r in audit if r["version"] == version],
                        incoming, original, final, after)
    except (KeyError, OSError, ValueError) as error:
        parser.exit(1, f"Audit verification failed: {error}\n")


if __name__ == "__main__":
    main()
