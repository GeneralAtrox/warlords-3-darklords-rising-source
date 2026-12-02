"""Check the evidence ledger for every address-only function at commit 1468313."""
import argparse
from collections import Counter, defaultdict
from hashlib import sha256
from pathlib import Path
import struct

from capstone import CS_ARCH_X86, CS_MODE_32, Cs
import pefile

from verify_retail_caller_audit import ANONYMOUS, BASES, ROOT, frozen_table, index_by_address, parse_table
from verify_retail_decompilation import RELEASES, SYMBOLS, symbol_names


BASELINE = "14683133d405f4b316adb4fb541f4ca83248e094"
COUNTS = {"1.00": 167, "1.02": 177}
FIELDS = ["version", "address", "name", "basis", "body_sha256",
          "reference_kind", "reference_at", "reference_function", "evidence"]


def references(image, mapped, functions, targets, gaps):
    """Find direct code references and relocated pointers to the audited entries."""
    incoming = defaultdict(set)
    base = image.OPTIONAL_HEADER.ImageBase
    decoder = Cs(CS_ARCH_X86, CS_MODE_32)
    def scan(lo, hi, owner):
        for site, _, op, operand in decoder.disasm_lite(mapped[lo-base:hi-base+1], lo):
            if op in ("call", "jmp") and operand.startswith("0x"):
                target = int(operand, 16)
                if target in targets and target != owner:
                    kind = op if owner is not None else f"unassigned-{op}"
                    incoming[target].add((kind, f"{site:08x}", "" if owner is None else f"{owner:08x}"))

    for owner, row in functions.items():
        for span in row["body_ranges"].split(","):
            lo, hi = (int(value, 16) for value in span.split("-"))
            scan(lo, hi, owner)
    for gap in gaps:
        scan(int(gap["start"], 16), int(gap["end"], 16), None)
    for block in getattr(image, "DIRECTORY_ENTRY_BASERELOC", []):
        for relocation in block.entries:
            if relocation.type == pefile.RELOCATION_TYPE["IMAGE_REL_BASED_HIGHLOW"]:
                target, = struct.unpack_from("<I", mapped, relocation.rva)
                if target in targets:
                    incoming[target].add(("pointer", f"{base + relocation.rva:08x}", ""))
    return incoming


def verify(version, binary, audit, exports, symbols):
    raw = binary.read_bytes()
    if sha256(raw).hexdigest() != RELEASES[version]:
        raise ValueError(f"{binary} does not match the pinned {version} image")
    image = pefile.PE(data=raw)
    base = image.OPTIONAL_HEADER.ImageBase
    mapped = image.get_memory_mapped_image()
    before = index_by_address(frozen_table(f"src/versions/{version}/functions.tsv", BASELINE), "entry")
    targets = {addr for addr, row in before.items() if ANONYMOUS.fullmatch(row["name"])}
    reviewed = index_by_address(audit, "address")
    if len(targets) != COUNTS[version] or reviewed.keys() != targets or len(reviewed) != len(audit):
        raise ValueError(f"{version} audit does not cover the exact baseline set of {COUNTS[version]} entries")
    index_path = exports / version / "functions.tsv"
    after = index_by_address(parse_table(index_path.read_text(encoding="utf8"), str(index_path)), "entry")
    if before.keys() != after.keys():
        raise ValueError(f"{version} function addresses changed")
    assigned = symbol_names(version, symbols)
    gaps = frozen_table(f"src/versions/{version}/unassigned-instructions.tsv", BASELINE)
    incoming = references(image, mapped, before, targets, gaps)
    for addr, old in before.items():
        if addr not in targets:
            if old["name"] == after[addr]["name"]:
                continue
            # Ghidra had labeled two forwarding functions after the same unnamed destination.
            inherited = ANONYMOUS.fullmatch(old["name"].removeprefix("thunk_"))
            if not (inherited and old["thunk"] == "true" and assigned.get(old["entry"]) == after[addr]["name"]):
                raise ValueError(f"{version} {addr:08x} pre-existing name changed")
            destination = int(inherited[0][4:], 16)
            pc = addr
            visited = set()
            while pc != destination:
                offset = pc - base
                if pc in visited or before.get(pc, {}).get("thunk") != "true" or mapped[offset] != 0xe9:
                    raise ValueError(f"{version} {addr:08x} forwarding chain differs")
                visited.add(pc)
                pc += 5 + struct.unpack_from("<i", mapped, offset + 1)[0]
            if destination not in targets:
                raise ValueError(f"{version} {addr:08x} does not forward to an audited function")
            continue
        row = reviewed[addr]
        here = f"{version} {addr:08x}"
        if row["basis"] not in BASES or not row["evidence"].strip():
            raise ValueError(f"{here} lacks an evidence classification or explanation")
        if row["basis"] == "unresolved":
            if row["name"] or row["address"] in assigned or after[addr]["name"] != old["name"]:
                raise ValueError(f"{here} unresolved candidate was assigned a name")
        elif (not row["name"] or ANONYMOUS.fullmatch(row["name"]) or assigned.get(row["address"]) != row["name"]
              or after[addr]["name"] != row["name"]):
            raise ValueError(f"{here} name differs between the audit, symbol table and listing")
        digest = sha256()
        for span in old["body_ranges"].split(","):
            lo, hi = (int(value, 16) for value in span.split("-"))
            digest.update(mapped[lo-base:hi-base+1])
        if any(value != digest.hexdigest() for value in
               (old["body_sha256"], after[addr]["body_sha256"], row["body_sha256"])):
            raise ValueError(f"{here} body fingerprint differs")
        witnesses = incoming[addr] or {("body", "", "")}
        if (row["reference_kind"], row["reference_at"], row["reference_function"]) not in witnesses:
            raise ValueError(f"{here} reference does not match the executable")
    counts = Counter(row["basis"] for row in audit)
    print(f"{version}: verified {len(audit)} addresses, byte fingerprints, references and ledger labels "
          f"({', '.join(f'{n} {basis}' for basis, n in sorted(counts.items()))})")


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("retail100", type=Path)
    parser.add_argument("retail102", type=Path)
    parser.add_argument("--audit", type=Path, default=ROOT / "research/retail-remaining-audit.tsv")
    parser.add_argument("--exports", type=Path, default=ROOT / "src/versions")
    parser.add_argument("--symbols", type=Path, default=SYMBOLS)
    args = parser.parse_args()
    try:
        audit = parse_table(args.audit.read_text(encoding="utf-8-sig"), str(args.audit), FIELDS)
        if any(row["version"] not in COUNTS for row in audit):
            raise ValueError("Unexpected retail version in the audit")
        for version, image in (("1.00", args.retail100), ("1.02", args.retail102)):
            verify(version, image, [row for row in audit if row["version"] == version], args.exports, args.symbols)
    except (KeyError, OSError, ValueError) as error:
        parser.exit(1, f"Audit verification failed: {error}\n")


if __name__ == "__main__":
    main()
