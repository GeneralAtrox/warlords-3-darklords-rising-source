"""Check the exported functions against the two original PE files and compare their byte hashes."""
import argparse
import csv
from collections import Counter
from hashlib import sha256
from pathlib import Path

import pefile


RELEASES = {
    "1.00": "98360374aef42ce6542c824f9f8d9f2a9a0d30784d5f2cfe99085bf3f90189bb",
    "1.02": "5b22563b90fdaf539f8889e4b7a02dd1c221ae746e7addba7780baedd3446824",
}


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


def verify(version, binary, folder):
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
            bodies[row["body_sha256"]] += 1
            states[row["status"]] += 1
    if (sum(states.values()) != int(summary["Identified internal functions"])
            or states["decompiled"] != int(summary["Decompiler outputs"])
            or states["failed"] != int(summary["Failed functions"])):
        raise ValueError(f"Inconsistent export totals for {version}")
    gaps = verify_disassembly(folder, base, mapped)
    if gaps + int(summary["Instruction bytes in function bodies"]) != int(summary["Recognized instruction bytes"]):
        raise ValueError(f"Instruction coverage totals differ for {version}")
    print(f"{version}: verified {sum(states.values())} function byte hashes and listing positions, "
          f"{states['decompiled']} C outputs, {states['failed']} failed, {gaps} unassigned instruction bytes")
    return bodies


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("retail100", type=Path)
    parser.add_argument("retail102", type=Path)
    parser.add_argument("--exports", type=Path, default=Path(__file__).resolve().parents[1] / "src/versions")
    args = parser.parse_args()
    first = verify("1.00", args.retail100, args.exports / "1.00")
    second = verify("1.02", args.retail102, args.exports / "1.02")
    unique = sum(first[key] == second[key] == 1 for key in first.keys() & second.keys())
    print(f"{unique} byte-identical function bodies occur exactly once in each release.")


if __name__ == "__main__":
    main()
