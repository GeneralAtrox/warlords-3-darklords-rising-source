"""Check the exported functions against the two original PE files and compare their byte hashes."""
import argparse
import csv
import re
from collections import Counter
from hashlib import sha256
from pathlib import Path

import pefile


RELEASES = {
    "1.00": "98360374aef42ce6542c824f9f8d9f2a9a0d30784d5f2cfe99085bf3f90189bb",
    "1.02": "5b22563b90fdaf539f8889e4b7a02dd1c221ae746e7addba7780baedd3446824",
}

SYMBOLS = Path(__file__).resolve().parent / "ghidra/retail-symbols.tsv"


def symbol_names(version, path):
    expected = {}
    seen_names = set()
    with path.open(encoding="utf-8", newline="") as table:
        for row in csv.DictReader(table, delimiter="\t", quoting=csv.QUOTE_NONE):
            address = row[version]
            if not address:
                continue
            name = row["name"]
            if address in expected or name in seen_names or not name or not row["evidence"].strip():
                raise ValueError(f"Duplicate or undocumented name at {version} {address}")
            expected[address] = name
            seen_names.add(name)
    return expected


def verify_disassembly(folder, base, mapped):
    """Walk the indexed gaps and check every listed instruction against the executable."""
    total = 0
    previous_end = -1
    with (folder / "unassigned.asm").open(encoding="utf-8") as assembly, (
        folder / "unassigned-instructions.tsv"
    ).open(encoding="utf-8", newline="") as table:
        lines = (line for line in assembly if line.strip() and not line.startswith(";"))
        for row in csv.DictReader(table, delimiter="\t"):
            start, end = int(row["start"], 16), int(row["end"], 16)
            if not (previous_end < start <= end and base <= start and end < base + len(mapped)):
                raise ValueError(f"Invalid instruction range at {start:08x}")
            if end - start + 1 != int(row["bytes"]):
                raise ValueError(f"Incorrect instruction range length at {start:08x}")
            address = start
            while address <= end:
                fields = next(lines, "").split(None, 2)
                if len(fields) != 3 or int(fields[0], 16) != address:
                    raise ValueError(f"Missing instruction at {address:08x}")
                data = bytes.fromhex(fields[1])
                offset = address - base
                if not data or address + len(data) > end + 1 or mapped[offset:offset + len(data)] != data:
                    raise ValueError(f"Instruction bytes differ at {address:08x}")
                address += len(data)
            total += end - start + 1
            previous_end = end
        if next(lines, None) is not None:
            raise ValueError("Assembly extends beyond the indexed ranges")
    return total


def verify(version, binary, folder, symbols):
    raw = binary.read_bytes()
    expected = RELEASES[version]
    if sha256(raw).hexdigest() != expected:
        raise ValueError(f"{binary} does not match the {version} reference")
    pe = pefile.PE(data=raw, fast_load=True)
    base = pe.OPTIONAL_HEADER.ImageBase
    mapped = pe.get_memory_mapped_image()
    summary = dict(line.split(": ", 1) for line in (folder / "summary.txt").read_text().splitlines()[1:])
    if summary["Executable SHA-256"] != expected:
        raise ValueError(f"{folder} was exported from a different executable")
    bodies = Counter()
    states = Counter()
    previous = -1
    listings = {}
    expected_names = symbol_names(version, symbols)
    matched_names = set()
    with (folder / "functions.tsv").open(encoding="utf-8", newline="") as table:
        for row in csv.DictReader(table, delimiter="\t"):
            entry = int(row["entry"], 16)
            if entry <= previous:
                raise ValueError(f"Duplicate or unordered entry {row['entry']}")
            previous = entry
            digest = sha256()
            size = 0
            contains_entry = False
            for span in row["body_ranges"].split(","):
                lo, hi = (int(a, 16) for a in span.split("-"))
                if not (base <= lo <= hi < base + len(mapped)):
                    raise ValueError(f"Invalid span {span} for {row['entry']}")
                contains_entry |= lo <= entry <= hi
                digest.update(mapped[lo-base:hi-base+1])
                size += hi - lo + 1
            if not contains_entry or size != int(row["body_bytes"]) or digest.hexdigest() != row["body_sha256"]:
                raise ValueError(f"Function bytes differ at {row['entry']}")
            name = row["listing"]
            if name != f"{entry & ~0xffff:08x}.c":
                raise ValueError(f"Unexpected listing for {row['entry']}")
            if name not in listings:
                listings[name] = (folder / name).read_text(encoding="utf-8").split("\n")
            line = int(row["line"]) - 1
            if line < 0 or listings[name][line] != f"/* {row['entry']} | {row['name']} | {row['status']} */":
                raise ValueError(f"Listing line does not identify {row['entry']}")
            if row["entry"] in expected_names:
                expected_name = expected_names[row["entry"]]
                if row["name"] != expected_name or row["status"] != "decompiled":
                    raise ValueError(f"Named function differs at {version} {row['entry']}")
                declaration = []
                for pos in range(line + 1, len(listings[name])):
                    source_line = listings[name][pos]
                    if source_line.strip() == "{" or re.match(r"/\* [0-9a-f]{8} \|", source_line):
                        break
                    declaration.append(source_line)
                if not re.search(r"\b" + re.escape(expected_name) + r"\s*\(", "\n".join(declaration)):
                    raise ValueError(f"Missing C declaration for {expected_name} at {row['entry']}")
                matched_names.add(row["entry"])
            bodies[row["body_sha256"]] += 1
            states[row["status"]] += 1
    if (sum(states.values()) != int(summary["Identified internal functions"])
            or states["decompiled"] != int(summary["Decompiler outputs"])
            or states["failed"] != int(summary["Failed functions"])):
        raise ValueError(f"Inconsistent export totals for {version}")
    if expected_names.keys() != matched_names:
        raise ValueError(f"Missing named entries in {version}: {sorted(expected_names.keys() - matched_names)}")
    gaps = verify_disassembly(folder, base, mapped)
    if gaps + int(summary["Instruction bytes in function bodies"]) != int(summary["Recognized instruction bytes"]):
        raise ValueError(f"Instruction coverage totals differ for {version}")
    print(f"{version}: verified {sum(states.values())} function byte hashes and listing positions, "
          f"{len(matched_names)} mapped names, {states['decompiled']} C outputs, "
          f"{states['failed']} failed, {gaps} unassigned instruction bytes")
    return bodies


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("retail100", type=Path)
    parser.add_argument("retail102", type=Path)
    parser.add_argument("--exports", type=Path, default=Path(__file__).resolve().parents[1] / "src/versions")
    parser.add_argument("--symbols", type=Path, default=SYMBOLS)
    args = parser.parse_args()
    first = verify("1.00", args.retail100, args.exports / "1.00", args.symbols)
    second = verify("1.02", args.retail102, args.exports / "1.02", args.symbols)
    unique = sum(first[key] == second[key] == 1 for key in first.keys() & second.keys())
    print(f"{unique} byte-identical function bodies occur exactly once in each release.")


if __name__ == "__main__":
    main()
