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
FIRST_PASS = "56f01eaf92e4dd884a6ee2fec3881d4fbeff7313"
EDITIONS = ("standard", "101", "102")
OUTPUT = ROOT / "research/function-name-index.tsv"


def old_rows(path, revision):
    relative = path.relative_to(ROOT).as_posix()
    blob = subprocess.check_output(["git", "show", f"{revision}:{relative}"], cwd=ROOT)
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
    all_modules = defaultdict(set)
    for r in chain(rows(directory / "nodes.tsv"), rows(directory / "aliases.tsv")):
        # MSVC's simple demangled spelling retains names on folded code bodies.
        if r["module"] in modules:
            names[modules[r["module"]], r["name"]].add(r["id"])
            all_modules[r["name"]].add(r["id"])
    return names, all_modules


def linked_address(row, links, overloads):
    names, all_modules = links
    module, name = row["module"], row["name"]
    key = row["link_name"]
    in_header = Path(module).suffix.lower() not in (".cpp", ".c")
    # A header-defined inline can be emitted by any including translation unit.
    addresses = all_modules.get(key, set()) if in_header else names.get((module, key), set())
    if not addresses and overloads[module, name] == 1:
        addresses = all_modules.get(name, set()) if in_header else names.get((module, name), set())
    if len(addresses) > 1:
        raise ValueError(f"Ambiguous linked identity {module}: {row['signature']}")
    return next(iter(addresses), "")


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


def match_nodes(previous, current, replacements):
    # Line and signature separate overloads even when parameter typedefs are
    # printed using the same spelling. Ignore changes in identifier columns.
    by_location = defaultdict(list)
    for row in current.values():
        key = row["module"], row["line"], row["kind"], row["signature"]
        by_location[key].append(row)
    translate = {}
    for key, prior in previous.items():
        old = prior["name"]
        name = replacements.get(key, old)
        signature = prior["signature"].replace(old + "(", name + "(", 1)
        location = prior["module"], prior["line"], prior["kind"], signature
        row = current.get(key)
        if row is None:
            # Local classes can get a new USR when a preceding rename shifts
            # their byte offset, even if their own spelling stays intact.
            candidates = by_location[location]
            row = candidates[0] if len(candidates) == 1 else None
        if row is None or (row["name"], row["module"], row["line"], row["kind"], row["signature"]) != (name, *location):
            raise ValueError(f"Missing or mismatched identity {location} ({key})")
        translate[key] = row["id"]
    if len(translate) != len(current) or set(translate.values()) != current.keys():
        raise ValueError("Source nodes no longer match one to one")
    return translate


def check_edges(edition, revision, sites, translate, expected):
    actual = topology(old_rows(sites, revision), translate)
    if actual != expected:
        difference = (expected - actual) or (actual - expected)
        raise ValueError(f"{edition}: changed source calls since {revision[:7]}: {list(difference)[:3]}")


def generate():
    first_names = edits()
    reviewed = {}
    for r in rows(ROOT / "research/reviewed-function-renames.tsv"):
        key = r["source_id"]
        if key in reviewed or not key or not r["reason"].strip() or r["original"] == r["maintained"]:
            raise ValueError(f"Duplicate or incomplete reviewed rename: {key}")
        reviewed[key] = r
    seen_first = set()
    reviewed_configs = defaultdict(list)
    census = {}
    for edition in EDITIONS:
        directory = DATA / f"source-{edition}"
        source = directory / "nodes.tsv.gz"
        before = {r["id"]: r for r in old_rows(source, BEFORE)}
        middle = {r["id"]: r for r in old_rows(source, FIRST_PASS)}
        current = {r["id"]: r for r in rows(source)}
        first, second, parents = {}, {}, {}
        for key, row in before.items():
            identity = row["module"], row["name"]
            if identity in first_names:
                first[key] = first_names[identity]
                seen_first.add(identity)
        for key, row in middle.items():
            if key in reviewed:
                edit = reviewed[key]
                if (row["name"], row["signature"]) != (edit["original"], edit["signature"]):
                    raise ValueError(f"Mismatched pre-rename signature in review for {key}")
                if row["kind"] == "definition":
                    if row["module"] != edit["module"] or edition not in edit["configs"].split(","):
                        raise ValueError(f"Mismatched defining module or configuration in review for {key}")
                    # The index records the first active edition's definition
                    # line. Conditional implementations can use other lines.
                    if not reviewed_configs[key] and row["line"] != edit["line"]:
                        raise ValueError(f"Mismatched baseline definition line in review for {key}")
                    reviewed_configs[key].append(edition)
                second[key] = edit["maintained"]
                parents[row["module"], row["name"]] = edit["maintained"]
        for key, row in middle.items():
            # A lambda's mandatory operator() can acquire a renamed parent scope.
            parent, marker, suffix = row["name"].partition("::(lambda at ")
            if marker and (row["module"], parent) in parents:
                second[key] = parents[row["module"], parent] + marker + suffix

        to_middle = match_nodes(before, middle, first)
        to_current = match_nodes(middle, current, second)
        cumulative = {key: to_current[mid] for key, mid in to_middle.items()}
        sites = directory / "edges.tsv.gz"
        expected = topology(rows(sites), {key: key for key in current})
        check_edges(edition, BEFORE, sites, cumulative, expected)
        check_edges(edition, FIRST_PASS, sites, to_current, expected)
        links = linked_names(DATA / f"build-{edition}")
        overloads = Counter((r["module"], r["name"]) for r in current.values() if r["kind"] == "definition")
        for key, prior in before.items():
            if prior["kind"] != "definition":
                continue
            row = current[cumulative[key]]
            decision = "retain"
            if prior["name"] != row["name"]:
                decision = "rename" if key in first or to_middle[key] in reviewed else "enclosing_rename"
            record = census.setdefault((key, row["id"]), {
                "module": row["module"], "line": row["line"], "original": prior["name"], "maintained": row["name"],
                "original_signature": prior["signature"], "signature": row["signature"],
                "original_id": key, "source_id": row["id"], "decision": decision, "configs": [],
                "build_standard": "", "build_101": "", "build_102": "",
            })
            record["configs"].append(edition)
            if decision != "retain":
                record[f"build_{edition}"] = linked_address(row, links, overloads)
    if seen_first != first_names.keys() or reviewed_configs.keys() != reviewed.keys():
        raise ValueError("A mapped rename is missing from the source definitions")
    for key, configs in reviewed_configs.items():
        if configs != reviewed[key]["configs"].split(","):
            raise ValueError(f"Mismatched review configurations for {key}: {configs}")
    records = sorted(census.values(), key=lambda r: (r["module"], int(r["line"]), r["original_id"]))
    for row in records:
        row["configs"] = ",".join(row["configs"])
    stream = io.StringIO(newline="")
    writer = csv.DictWriter(stream, records[0].keys(), delimiter="\t", lineterminator="\n")
    writer.writeheader()
    writer.writerows(records)
    return stream.getvalue().encode("utf-8"), len(records), sum(r["decision"] == "rename" for r in records)


def check_queries():
    renamed = [row for row in rows(OUTPUT) if row["decision"] != "retain"]
    for edition in EDITIONS:
        source = Graph(DATA, "source-" + edition, callbacks=True)
        build = Graph(DATA, "build-" + edition)
        for row in renamed:
            if edition not in row["configs"].split(","):
                continue
            for graph, key in ((source, row["source_id"]), (build, row["build_" + edition])):
                if not key:  # The compiler emitted no separately named body.
                    continue
                # An overloaded or file-private short name can legitimately
                # have several matches; each exact signature must resolve.
                for short_name in (row["original"], row["maintained"]):
                    if key not in graph.names[short_name]:
                        raise ValueError(f"{edition}: missing {short_name} at {key}")
                aliases = [row["original_signature"], row["signature"]]
                if graph is source:
                    aliases.append(row["original_id"])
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
