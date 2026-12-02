"""Index maintained function definitions and verify the naming pass preserves source calls."""
import argparse
from collections import Counter, defaultdict
import csv
import gzip
import io
from itertools import chain
from pathlib import Path
import subprocess

from query_callgraph import DATA, Graph, rows


ROOT = DATA.parents[1]
BEFORE = "1564734212b7ea8ecdc67450453d2fb88f2d7930"
EDITIONS = ("standard", "101", "102")
OUTPUT = ROOT / "research/function-name-index.tsv"


def old_rows(path):
    relative = path.relative_to(ROOT).as_posix()
    blob = subprocess.check_output(["git", "show", f"{BEFORE}:{relative}"], cwd=ROOT)
    return csv.DictReader(io.StringIO(gzip.decompress(blob).decode("utf-8")), delimiter="\t")


def edits():
    paths = {r["current_path"]: r["proposed_path"] for r in rows(ROOT / "research/refactor-file-map.tsv")}
    names = {}
    for row in rows(ROOT / "research/refactor-symbol-map.tsv"):
        if row["state"] == "applied":
            original = row["current_signature"].partition("(")[0].split()[-1].lstrip("*&")
            key = paths[row["source_file"]], original
            previous = names.setdefault(key, row["proposed_qualified_name"])
            if previous != row["proposed_qualified_name"]:
                raise ValueError(f"Conflicting aliases for {key}")
    return names


def linked_names(directory):
    modules = {r["module"]: r["path"] for r in rows(directory / "sources.tsv")}
    names = defaultdict(set)
    for r in chain(rows(directory / "nodes.tsv"), rows(directory / "aliases.tsv")):
        # MSVC's simple demangled spelling retains names on folded code bodies.
        if r["module"] in modules:
            names[modules[r["module"]], r["name"]].add(r["id"])
    return names


def topology(records, translate):
    result = Counter()
    for r in records:
        # The compiler-confirmed edge records its witness instruction's build-specific RVA.
        # Virtual and diagnosed calls instead identify an actual source declaration here.
        target = translate[r["target"]] if r["target"] and r["kind"] != "msvc_confirmed_call" else ""
        callee = translate[r["callee"]] if r["callee"] else ""
        site = r["site"].rsplit(":", 1)[0]  # Renaming a function can shift its column.
        result[translate[r["caller"]], site, r["kind"], callee, target] += 1
    return result


def generate():
    renames = edits()
    encountered = set()
    census = {}
    for edition in EDITIONS:
        directory = DATA / f"source-{edition}"
        source = directory / "nodes.tsv.gz"
        current = {r["id"]: r for r in rows(source)}
        by_sig = {(r["module"], r["signature"]): r for r in current.values()}
        linked = linked_names(DATA / f"build-{edition}")
        translate = {}
        for prior in old_rows(source):
            module, old = prior["module"], prior["name"]
            name = renames.get((module, old), old)
            signature = prior["signature"].replace(old + "(", name + "(", 1) if name != old else prior["signature"]
            row = current.get(prior["id"]) if name == old else by_sig.get((module, signature))
            if not row or (row["module"], row["name"], row["signature"], row["kind"]) != (
                module, name, signature, prior["kind"]
            ):
                raise ValueError(f"{edition}: missing/mismatched identity {module}: {signature}")
            translate[prior["id"]] = row["id"]
            if prior["kind"] != "definition":
                continue
            key = prior["id"], row["id"]
            record = census.setdefault(key, {
                "module": module, "line": row["line"], "original": old, "maintained": name,
                "original_signature": prior["signature"], "signature": row["signature"],
                "original_id": prior["id"], "source_id": row["id"],
                "decision": "retain" if name == old else "rename", "configs": [],
                "build_standard": "", "build_101": "", "build_102": "",
            })
            record["configs"].append(edition)
            if name != old:
                encountered.add((module, old))
                addresses = linked[module, name]
                if len(addresses) > 1:
                    raise ValueError(f"Ambiguous linked alias {module}: {name}")
                record[f"build_{edition}"] = next(iter(addresses), "")
        if len(translate) != len(current) or set(translate.values()) != current.keys():
            raise ValueError(f"{edition}: function identities no longer map one to one")
        sites = directory / "edges.tsv.gz"
        before = topology(old_rows(sites), translate)
        after = topology(rows(sites), {key: key for key in current})
        if before != after:
            raise ValueError(f"{edition}: changed source call sites: {list((after-before) or (before-after))[:3]}")
    if encountered != renames.keys():
        raise ValueError(f"Renames missing from the active builds: {sorted(renames.keys()-encountered)}")
    records = sorted(census.values(), key=lambda r: (r["module"], int(r["line"]), r["original_id"]))
    for row in records:
        row["configs"] = ",".join(row["configs"])
    stream = io.StringIO(newline="")
    writer = csv.DictWriter(stream, records[0].keys(), delimiter="\t", lineterminator="\n")
    writer.writeheader()
    writer.writerows(records)
    return stream.getvalue().encode("utf-8"), len(records), len(encountered)


def check_queries():
    renamed = [row for row in rows(OUTPUT) if row["decision"] == "rename"]
    for edition in EDITIONS:
        source = Graph(DATA, "source-" + edition, callbacks=True)
        build = Graph(DATA, "build-" + edition)
        for row in renamed:
            if edition not in row["configs"].split(","):
                continue
            for graph, key in ((source, row["source_id"]), (build, row["build_" + edition])):
                if not key:  # The compiler emitted no separately named body.
                    continue
                aliases = [row["original"], row["original_signature"], row["maintained"]]
                if graph is source:
                    aliases.extend((row["original_id"], row["signature"]))
                for alias in aliases:
                    if graph.resolve(alias, row["module"]) != key:
                        raise ValueError(f"{edition}: {alias} fails to resolve to {key} in {row['module']}")


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--check", action="store_true", help="check the published index without rewriting it")
    args = parser.parse_args()
    data, count, renamed = generate()
    if args.check:
        if OUTPUT.read_text(encoding="utf-8") != data.decode("utf-8"):
            parser.exit(1, "Published naming index differs.\n")
        check_queries()
    else:
        OUTPUT.write_bytes(data)
    print(f"{count} definitions across three builds, {renamed} mapped renames. Source call relationships verified.")
