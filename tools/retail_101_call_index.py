"""Evidence-backed labels and Ghidra-owned code ranges for the recovered English 1.01 image."""
from bisect import bisect_left
from collections import Counter, defaultdict
import csv
import gzip
from hashlib import sha256
import io
import runpy
import struct

from capstone import Cs, CS_ARCH_X86, CS_MODE_32
import pefile


SHA101 = "df8868f9b8f667cac5cb17cecf558930717fce3049104412085b3504cba31243"
RANGE_SHA = "2d2d30d84b13e1d2ae42de858ab6109cbee50e0d3cedbeda4dac5406021cd508"
NAME_FIELDS = ("version", "entry", "name", "retail_102_entry", "basis", "support")


def spans(row):
    return [tuple(int(x, 16) for x in span.split("-")) for span in row["body_ranges"].split(",")]


def normalized_functions(image, records):
    """Mask only PE HIGHLOW fixups and encoded destinations of external relative branches."""
    image.parse_data_directories(directories=[pefile.DIRECTORY_ENTRY["IMAGE_DIRECTORY_ENTRY_BASERELOC"]])
    base = image.OPTIONAL_HEADER.ImageBase
    data = image.get_memory_mapped_image()
    fixups = sorted(base + e.rva for block in image.DIRECTORY_ENTRY_BASERELOC for e in block.entries if e.type == 3)
    decoder = Cs(CS_ARCH_X86, CS_MODE_32)
    fingerprints = {}
    calls = {}
    for entry, row in records.items():
        if int(row["body_bytes"]) < 64:
            continue
        body = spans(row)
        digest = sha256()
        sites = {}
        offset = 0
        retained = 0
        for lo, hi in body:
            raw = bytearray(data[lo-base:hi-base+1])
            mask = bytearray(len(raw))
            for addr in fixups[bisect_left(fixups, lo):bisect_left(fixups, hi-2)]:
                i = addr-lo
                mask[i:i+4] = b"\x01"*4
            for addr, length, op, operand in decoder.disasm_lite(bytes(raw), lo):
                i = addr-lo
                # Preserve internal branch offsets, including local loops and switch branches.
                if not (op == "call" or op.startswith(("j", "loop"))) or not operand.startswith("0x"):
                    continue
                target = int(operand, 16)
                if op == "call" and target in records:
                    sites[offset+i] = target
                if any(a <= target <= b for a, b in body):
                    continue
                code = raw[i:i+length]
                if length == 5 and code[0] in (0xe8, 0xe9):
                    mask[i+1:i+5] = b"\x02"*4
                elif length == 6 and code[0] == 0x0f and 0x80 <= code[1] <= 0x8f:
                    mask[i+2:i+6] = b"\x02"*4
                elif length == 2 and (0x70 <= code[0] <= 0x7f or 0xe0 <= code[0] <= 0xe3 or code[0] == 0xeb):
                    mask[i+1] = 2
            retained += len(mask) - sum(bool(n) for n in mask)
            for i, flag in enumerate(mask):
                if flag:
                    raw[i] = 0
            digest.update(struct.pack("<I", len(raw)) + mask + raw)
            offset += len(raw)
        if retained >= 40:
            fingerprints[entry] = digest.digest()
            calls[entry] = sites
    return fingerprints, calls


def pair_unique(first, second):
    a = Counter(first.values())
    b = Counter(second.values())
    reverse = {v: k for k, v in second.items()}
    return {entry: reverse[key] for entry, key in first.items() if a[key] == b[key] == 1}


def names101(root, old, new, image101, image102):
    accepted = {}
    proofs = {}

    def add(a, b, basis, support):
        if a in accepted and accepted[a] != b:
            raise ValueError(f"Conflicting 1.01 evidence at {a:08x}")
        accepted[a] = b
        proofs[a] = (basis, support)

    hashes101 = {a: row["body_sha256"] for a, row in old.items()}
    hashes102 = {b: row["body_sha256"] for b, row in new.items()}
    for a, b in pair_unique(hashes101, hashes102).items():
        if (int(old[a]["body_bytes"]) >= 32 and
                [hi - lo for lo, hi in spans(old[a])] == [hi - lo for lo, hi in spans(new[b])]):
            add(a, b, "unique exact body", old[a]["body_sha256"])

    profiles = runpy.run_path(str(root / "tests/retail_versions.py"))
    releases = {r.version: r for r in profiles["IMAGES"].values()}
    pairs = dict(profiles["PATCH_ADDRESSES"])
    pairs["movement"] = {v: release.movement.entry for v, release in releases.items()}
    for key, pair in pairs.items():
        a, b = pair["1.01"], pair["1.02"]
        if a not in old and b not in new:
            continue  # The test profile also holds addresses of game data.
        if a not in old or b not in new:
            raise ValueError(f"Test function {key} missing from an ownership index")
        add(a, b, "retail test profile", "tests/retail_versions.py " + key)

    first, calls101 = normalized_functions(image101, old)
    second, calls102 = normalized_functions(image102, new)
    candidates = pair_unique(first, second)
    # Each round uses previously confirmed functions. Incoming evidence also requires
    # the confirmed caller's complete masked body to match at this exact call offset.
    while True:
        next_matches = []
        incoming = defaultdict(list)
        for caller, peer_caller in accepted.items():
            if caller not in first or first[caller] != second.get(peer_caller):
                continue
            for offset, target in calls101[caller].items():
                incoming[target].append((caller, peer_caller, offset, calls102[peer_caller].get(offset)))
        for a, b in sorted(candidates.items()):
            if a in accepted:
                if accepted[a] != b:
                    raise ValueError(f"Cross-edition candidate disagrees with evidence at {a:08x}")
                continue
            matched = {}
            conflict = False
            for off, target in calls101[a].items():
                if target not in accepted:
                    continue
                peer = calls102[b].get(off)
                if peer != accepted[target]:
                    conflict = True
                    break
                matched.setdefault(target, f"calls {target:08x}/{peer:08x} at +{off:x}")
            for caller, peer_caller, offset, peer_target in incoming[a]:
                if peer_target != b:
                    conflict = True
                    break
                matched.setdefault(caller, f"from {caller:08x}/{peer_caller:08x} at +{offset:x}")
            if not conflict and len(matched) >= 2:
                next_matches.append((a, b, ", ".join(list(matched.values())[:2])))
        if not next_matches:
            break
        for a, b, support in next_matches:
            add(a, b, "unique masked body and two named neighbors", support)
    if len(set(accepted.values())) != len(accepted):
        raise ValueError("Several 1.01 entries would use the same 1.02 label")
    evidence = []
    for a, row in sorted(old.items()):
        row["name"] = f"FUN_{a:08x}"
        if a in accepted:
            b = accepted[a]
            row["name"] = new[b]["name"]
            evidence.append(("1.01", f"{a:08x}", row["name"], f"{b:08x}", *proofs[a]))
    return evidence


def read101(path, image):
    raw = gzip.decompress(path.read_bytes()) if path.suffix == ".gz" else path.read_bytes()
    if sha256(raw).hexdigest() != RANGE_SHA:
        raise ValueError(f"{path} differs from the pinned retail 1.01 Ghidra ownership export")
    table = list(csv.DictReader(io.StringIO(raw.decode("utf8")), delimiter="\t"))
    mapped = image.get_memory_mapped_image()
    base = image.OPTIONAL_HEADER.ImageBase
    functions = {}
    gaps = []
    for row in table:
        ranges = spans(row)
        chunks = []
        for lo, hi in ranges:
            if not base <= lo <= hi < base+len(mapped):
                raise ValueError(f"Invalid retail 1.01 span at {lo:08x}")
            chunks.append(mapped[lo-base:hi-base+1])
        body = b"".join(chunks)
        if len(body) != int(row["body_bytes"]) or sha256(body).hexdigest() != row["body_sha256"]:
            raise ValueError(f"Retail 1.01 bytes differ at {row['body_ranges']}")
        if row["entry"]:
            a = int(row["entry"], 16)
            if a in functions or not any(lo <= a <= hi for lo, hi in ranges):
                raise ValueError(f"Invalid retail 1.01 ownership for {a:08x}")
            functions[a] = row
        else:
            gaps.extend(ranges)
    return functions, gaps
