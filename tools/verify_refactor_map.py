"""Check the file and symbol maps against the pre-refactor tree and retail indexes."""
import argparse
import csv
from collections import Counter
from functools import lru_cache
import io
from pathlib import Path, PurePosixPath
import re
import subprocess


ROOT = Path(__file__).resolve().parents[1]
BASE = "b12fbbb295743e4e8cd6c574f74f9de78b63cb79"
LAYOUT = "b641636d787fac6b230745196f9575ebe856275e"
CONFIGS = ("classic_targets", "deluxe_targets", "deluxe_1_02_targets")


def rows(path):
    with (ROOT / path).open(encoding="utf-8-sig", newline="") as table:
        records = list(csv.DictReader(table, delimiter="\t", quoting=csv.QUOTE_NONE))
    if not records or any(None in row or None in row.values() for row in records):
        raise ValueError(f"Empty or malformed table: {path}")
    return records


@lru_cache(maxsize=None)
def baseline_text(path):
    content = subprocess.check_output(["git", "show", f"{BASE}:{path}"], cwd=ROOT)
    return content.decode("cp1252", errors="replace")


def check_files(files, baseline):
    entries = {}
    for row in files:
        old, new, state = (row[key] for key in ("current_path", "proposed_path", "state"))
        if old in entries or old not in baseline:
            raise ValueError(f"Duplicate or absent baseline file: {old}")
        path = PurePosixPath(new)
        if not new or path.as_posix() != new or path.is_absolute() or ".." in path.parts or any(c in new for c in "\\:"):
            raise ValueError(f"Invalid repository destination: {new}")
        if state not in {"retain", "planned", "applied"} or (state == "retain") != (old == new):
            raise ValueError(f"File state and destination disagree: {old}")
        if not (ROOT / old).is_file():
            raise ValueError(f"Missing historical or shared input: {old}")
        if state != "retain" and (not new.startswith("src/modern/") or path.suffix.lower() != PurePosixPath(old).suffix.lower()):
            raise ValueError(f"Invalid maintained source destination: {new}")
        if state == "applied" and not (ROOT / new).is_file():
            raise ValueError(f"Expected maintained file: {new}")
        archive = row["archived_0_10b_path"]
        if archive and (not archive.startswith("src/versions/0.10b/") or archive not in baseline):
            raise ValueError(f"Missing archived input for {old}: {archive}")
        entries[old] = row
    initial = subprocess.check_output(["git", "show", f"{LAYOUT}:research/refactor-file-map.tsv"], cwd=ROOT)
    required = {row["current_path"] for row in csv.DictReader(io.StringIO(initial.decode("utf-8")), delimiter="\t")}
    if not required <= entries.keys():
        raise ValueError(f"Lost file mappings: {sorted(required - entries.keys())}")
    # Include unmapped files in the projection. An existing editor or resource path
    # can collide on Windows even when no two proposal rows collide with each other.
    destinations = {old.casefold(): old for old in baseline}
    modern = set()
    for old, row in entries.items():
        new = row["proposed_path"]
        if new != old:
            if new.casefold() in destinations:
                raise ValueError(f"Destination already occupied: {new}")
            destinations[new.casefold()] = old
        if row["state"] == "applied":
            modern.add(new)
    actual = {p.relative_to(ROOT).as_posix() for p in (ROOT / "src/modern").rglob("*")
              if p.is_file() and p.suffix.lower() in {".h", ".c", ".cpp", ".rc", ".rc2"}}
    if actual != modern:
        raise ValueError(f"Unmapped or missing maintained files: {sorted(actual ^ modern)}")
    for path in destinations:
        if any(str(parent) in destinations for parent in PurePosixPath(path).parents):
            raise ValueError(f"A planned directory is also a file: {path}")
    return entries


def check_compiled(entries, baseline):
    # Recreate the source sets CMake used at BASE, including the conditional additions.
    casing = {path.casefold(): path for path in baseline}
    manifests = {}
    for target, folder, make in (("war3", "src/War3", "war3.mak"), ("sage4", "src/Sage4.1", "sage4.mak")):
        members = re.findall(r"^SOURCE=\.\\(.+\.(?:c|cpp|rc))\s*$", baseline_text(f"{folder}/{make}"), re.M)
        manifests[target] = [casing[(folder + "/" + name.replace("\\", "/")).casefold()] for name in members]
    manifests["war3"].append("src/War3/DirectPlayGuids.cpp")
    patches = re.findall(r"src/patches/[\w.\-/]+\.cpp", baseline_text("CMakeLists.txt"))
    expected_lists = {"engine_sources": manifests["sage4"], "game_sources": manifests["war3"],
                      "patch_101_sources": [p for p in patches if "/darklords-1.01/" in p],
                      "patch_102_sources": [p for p in patches if "/darklords-1.02/" in p]}
    cmake = (ROOT / "src/modern/sources.cmake").read_text(encoding="utf-8")
    for name, paths in expected_lists.items():
        section = re.search(r"^set\(" + name + r"\s+(.*?)\)", cmake, re.M | re.S)
        active = re.findall(r'"\$\{modern\}/([^"]+)"', section[1]) if section else []
        if ["src/modern/" + p for p in active] != [entries[p]["proposed_path"] for p in paths]:
            raise ValueError(f"Maintained CMake inputs or order disagree: {name}")
    for config in CONFIGS:
        for target, common in manifests.items():
            expected = set(common)
            if target == "war3" and config != "classic_targets":
                expected.update(path for path in patches if config == "deluxe_1_02_targets" or "/darklords-1.01/" in path)
            actual = {path for path, row in entries.items() if row["kind"] in {"compiled source", "resource script"}
                      and target in row[config].split(",")}
            if actual != expected:
                raise ValueError(f"{config} {target} source mismatch: {sorted(expected ^ actual)}")


def check_symbols(symbols, entries):
    indexes = {v: {row["entry"]: row["name"] for row in rows(f"src/versions/{v}/functions.tsv")}
               for v in ("1.00", "1.02")}
    seen = set()
    for row in symbols:
        name = row["current_signature"]
        source = row["source_file"]
        line = int(row["definition_line"])
        key = (source, name)
        if source not in entries or key in seen or not name or not row["proposed_qualified_name"]:
            raise ValueError(f"Duplicate or incomplete symbol identity: {key}")
        seen.add(key)
        old_name = name.partition("(")[0].split()[-1].split("::")[-1]
        source_lines = baseline_text(source).splitlines()
        if not 1 <= line <= len(source_lines) or old_name + "(" not in source_lines[line-1].replace(" ", ""):
            raise ValueError(f"Baseline definition mismatch: {source}:{line} {name}")
        decision, state = row["decision"], row["state"]
        if (decision, state) not in {("retain", "retain"), ("rename", "planned"), ("rename", "applied")}:
            raise ValueError(f"Symbol state and decision disagree: {name}")
        proposed = row["proposed_qualified_name"]
        if (decision == "retain") != (proposed.split("::")[-1] == old_name):
            raise ValueError(f"Rename decision disagrees with the mapped name: {name}")
        active_name = proposed.split("::")[-1] if state == "applied" else old_name
        active_path = entries[source]["proposed_path"] if entries[source]["state"] == "applied" else source
        active_text = (ROOT / active_path).read_bytes().decode("cp1252", errors="replace")
        # A moved module can change line numbers. Check the qualified definition,
        # return type and overload parameters independently of its baseline line.
        signature = name.replace(" ", "")
        original_qualified = name.partition("(")[0].split()[-1].lstrip("*&")
        if state == "applied":
            signature = signature.replace(original_qualified + "(", proposed + "(", 1)
        compressed = re.sub(r"\s+", "", active_text)
        found = signature + "{" in compressed
        scope, _, local_name = (proposed if state == "applied" else original_qualified).rpartition("::")
        # Patch helpers are defined inside a namespace block in the source.
        namespace = re.search(r"\bnamespace\s+" + re.escape(scope) + r"\s*\{", active_text) if scope else None
        if namespace and not found:
            body = active_text[namespace.end():]
            depth = 1
            for brace in re.finditer(r"[{}]", body):
                depth += 1 if brace[0] == "{" else -1
                if depth == 0:
                    body = body[:brace.start()]
                    break
            local = signature.replace(scope + "::" + local_name + "(", local_name + "(", 1)
            found = local + "{" in re.sub(r"\s+", "", body)
        if active_name + "(" not in signature or not found:
            raise ValueError(f"Active source signature mismatch: {name} in {active_path}")
        archive = row["archive_definition"]
        if archive.startswith("src/versions/0.10b/"):
            path, number = archive.rsplit(":", 1)
            original = baseline_text(path).splitlines()
            if not 1 <= int(number) <= len(original) or old_name + "(" not in original[int(number)-1].replace(" ", ""):
                raise ValueError(f"Archived definition mismatch: {archive} {name}")
        for version, column in (("1.00", "retail_100_va"), ("1.02", "retail_102_va")):
            address = row[column]
            if address != "unavailable" and indexes[version].get(address) != row["retail_label"]:
                raise ValueError(f"Retail identity mismatch: {version} {address} {name}")


def check_layout_only(entries):
    # This stricter check is for the initial directory reorganization. Later
    # implementation changes can still be checked with the normal map verifier.
    directive = re.compile(rb'^(\s*#\s*include\s*)[<"][^<>"\r\n]+[>"]', re.M)
    for old, row in entries.items():
        if row["state"] != "applied":
            continue
        def body(path):
            data = (ROOT / path).read_bytes().replace(b"\r\n", b"\n")
            if row["kind"] == "resource script":
                data = data.replace(b'""res\\\\war3.rc2""', b'""game/platform/resources/res/war3.rc2""')
            return directive.sub(rb'\1<header>', data)
        if body(old) != body(row["proposed_path"]):
            raise ValueError(f"Changes outside include paths in {old}")


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--layout-only", action="store_true", help="also check that only include paths changed in copied sources")
    args = parser.parse_args()
    paths = subprocess.check_output(["git", "ls-tree", "--name-only", "-rz", BASE], cwd=ROOT)
    baseline = set(paths.decode("utf8").rstrip("\0").split("\0"))
    files = rows("research/refactor-file-map.tsv")
    symbols = rows("research/refactor-symbol-map.tsv")
    entries = check_files(files, baseline)
    check_compiled(entries, baseline)
    check_symbols(symbols, entries)
    if args.layout_only:
        check_layout_only(entries)
    for label, records in (("files", files), ("symbols", symbols)):
        counts = Counter(row["state"] for row in records)
        print(f"{len(records)} {label}: " + ", ".join(f"{n} {state}" for state, n in sorted(counts.items())))
    print("All three baseline build configurations, Windows destination paths and mapped retail identities passed.")


if __name__ == "__main__":
    main()
