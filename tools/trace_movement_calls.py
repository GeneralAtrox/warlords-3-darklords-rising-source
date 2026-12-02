"""Record executed calls during the 16 existing Deluxe 1.02 turn-start Speed cases."""
import argparse
import csv
from collections import Counter
from hashlib import sha256
from itertools import product
import json
from pathlib import Path
import sys

import capstone
import pefile
from unicorn import UC_HOOK_CODE

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / "tests"))
from compare_speed import MovementTest, expected_moves


def read_table(path):
    with path.open(encoding="utf-8", newline="") as stream:
        return list(csv.DictReader(stream, delimiter="\t", quoting=csv.QUOTE_NONE))


def trace(exe, linker_map, graph):
    with pefile.PE(str(exe), fast_load=True) as image:
        base = image.OPTIONAL_HEADER.ImageBase
        text = next(s for s in image.sections if s.Name.rstrip(b"\0") == b".text")
        fingerprint = sha256(text.get_data()).hexdigest()
    metadata = json.loads((graph / "metadata.json").read_text(encoding="utf-8"))
    same_image = sha256(exe.read_bytes()).hexdigest() == metadata["exe_sha256"]
    if base != int(metadata["image_base"], 16) or not (same_image or fingerprint == metadata.get("text_sha256")):
        raise ValueError("The supplied executable does not match the Deluxe 1.02 graph")
    nodes = {r["id"]: r["name"] for r in read_table(graph / "nodes.tsv")}
    sites = {int(r["site"], 16): r for r in read_table(graph / "edges.tsv")}
    game = MovementTest(exe, linker_map)
    decoder = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
    decoder.detail = True
    instruction_is_call = {}
    counts = Counter()
    pending = None

    def observe(cpu, address, size, _):
        nonlocal pending
        rva = address - base
        if pending is not None:
            if pending not in sites:
                raise ValueError(f"Executed a call missing from the static graph at {pending:08x}")
            site = sites[pending]
            target = f"{rva:08x}"
            if site["kind"] == "direct_call" and site["target"] != target:
                raise ValueError(f"Direct call at {pending:08x} went to {target}")
            counts[(site["caller"], pending, target)] += 1
            pending = None
        if rva not in instruction_is_call:
            instruction, = decoder.disasm(bytes(cpu.mem_read(address, size)), address, count=1)
            instruction_is_call[rva] = instruction.group(capstone.CS_GRP_CALL)
        if instruction_is_call[rva]:
            pending = rva

    game.cpu.hook_add(UC_HOOK_CODE, observe)
    for effects in product((False, True), repeat=4):
        if game.run(*effects) != expected_moves(sum(effects), 2):
            raise ValueError(f"Movement result changed for Speed effects {effects}")
        if pending is not None:
            raise ValueError("The fixture ended with a call still awaiting its destination")
    for (caller, site, target), n in sorted(counts.items()):
        yield (caller, nodes.get(caller, ""), f"{site:08x}", sites[site]["kind"],
               target, nodes.get(target, ""), n)


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("executable", type=Path)
    parser.add_argument("linker_map", type=Path)
    parser.add_argument("--output", type=Path, help="write the per-site TSV to a file")
    args = parser.parse_args()
    records = list(trace(args.executable, args.linker_map, ROOT / "research/callgraph/build-102"))
    fields = ("caller_rva", "caller", "site_rva", "static_kind", "observed_target_rva", "observed_target", "calls")
    if args.output:
        with args.output.open("w", encoding="utf-8", newline="") as stream:
            writer = csv.writer(stream, delimiter="\t", lineterminator="\n")
            writer.writerows([fields, *records])
    else:
        csv.writer(sys.stdout, delimiter="\t", lineterminator="\n").writerows([fields, *records])


if __name__ == "__main__":
    main()
