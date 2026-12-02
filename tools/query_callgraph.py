"""Find callers, callees, unresolved transfer sites and call paths in one game build."""
import argparse
import csv
import gzip
from collections import defaultdict, deque
from dataclasses import dataclass
from pathlib import Path


DATA = Path(__file__).resolve().parents[1] / "research" / "callgraph"
GRAPHS = ("source-standard", "source-101", "source-102", "build-standard", "build-101",
          "build-102", "retail-1.00", "retail-1.01", "retail-1.02")
CALLS = {"direct_call", "import_call", "msvc_confirmed_call"}
TRANSFERS = {"tail_jump_candidate", "conditional_entry", "import_jump",
             "jump_from_unassigned", "conditional_from_unassigned"}
CALLBACKS = {"callback_registration", "registered_callback"}


def rows(path):
    opener = gzip.open if path.suffix == ".gz" else open
    with opener(path, "rt", encoding="utf-8-sig", newline="") as stream:
        yield from csv.DictReader(stream, delimiter="\t")


@dataclass(frozen=True)
class Site:
    caller: str
    address: str
    kind: str
    callee: str
    target: str
    operand: str
    mnemonic: str
    evidence: str = ""


class Graph:
    def __init__(self, root, edition, callbacks=False):
        self.nodes = {}
        self.names = defaultdict(set)
        self.aliases = defaultdict(set)
        self.module_names = defaultdict(set)
        self.outgoing = defaultdict(list)
        self.incoming = defaultdict(list)
        if edition.startswith("retail-"):
            for row in rows(root / f"{edition}-functions.tsv.gz"):
                self.add_node(row["entry"], row["name"], "")
            sites = rows(root / f"{edition}-sites.tsv.gz")
        elif edition.startswith("source-"):
            directory = root / edition
            for row in rows(directory / "nodes.tsv.gz"):
                location = f"{row['module']}:{row['line']}" if row["module"] else "compiler built-in"
                self.add_node(row["id"], row["name"], location)
                self.add_alias(row["id"], row["signature"])
            sites = rows(directory / "edges.tsv.gz")
        else:
            directory = root / edition
            source_file = directory / "sources.tsv"
            modules = {row["module"]: row["path"] for row in rows(source_file)} if source_file.exists() else {}
            for row in rows(directory / "nodes.tsv"):
                self.add_node(row["id"], row["name"], modules.get(row["module"], row["module"]))
            for row in rows(directory / "aliases.tsv"):
                self.add_alias(row["id"], row["name"])
            sites = rows(directory / "edges.tsv")
        if not edition.startswith("retail-"):
            self.add_historical_names(root.parent / "function-name-index.tsv", edition)
        for row in sites:
            callee = row["callee"]
            if not callee and row["kind"] in ("import_call", "import_jump") and row.get("symbol"):
                # Retail exports identify an import by its IAT slot and DLL symbol.
                callee = row["target"]
                if callee and callee not in self.nodes:
                    self.add_node(callee, row["symbol"], "import")
            evidence = f"Compiled call at RVA {row['target']}." if row["kind"] == "msvc_confirmed_call" else ""
            site = Site(row["caller"], row["site"], row["kind"], callee,
                        row["target"], row["operand"], row.get("mnemonic", ""), evidence)
            self.outgoing[site.caller].append(site)
            if callee:
                self.incoming[callee].append(site)
        if callbacks:
            for row in rows(root / "callbacks.tsv"):
                if row["scope"] not in ("all", "source-all", edition):
                    continue
                if row["kind"] not in CALLBACKS:
                    raise ValueError(f"Unknown callback type {row['kind']!r} at {row['site']}")
                module = row["site"].rsplit(":", 1)[0]
                caller = self.resolve(row["caller"], module)
                callee = self.resolve(row["callee"], module)
                site = Site(caller, row["site"], row["kind"], callee, "", "", "", row["evidence"])
                self.outgoing[caller].append(site)
                self.incoming[callee].append(site)

    def add_node(self, key, name, module):
        self.nodes[key] = (name, module)
        self.add_alias(key, name)

    def add_alias(self, key, name):
        self.names[name].add(key)
        self.aliases[key].add(name)

    def add_historical_names(self, index, edition):
        if not index.is_file():
            return
        view, config = edition.split("-", 1)
        for row in rows(index):
            if row["decision"] == "retain" or config not in row["configs"].split(","):
                continue
            key = row["source_id"] if view == "source" else row["build_" + config]
            # Inlined routines can lack a standalone linker entry.
            if not key:
                continue
            if key not in self.nodes:
                raise ValueError(f"Stale naming index: {edition} {row['maintained']} at {key}")
            for alias in (row["original"], row["original_signature"], row["maintained"], row["signature"]):
                self.add_alias(key, alias)
                # A folded body can have a different primary module. Use the
                # defining source module for file-private historical spellings.
                self.module_names[row["module"], alias].add(key)
            if view == "source":
                self.add_alias(key, row["original_id"])

    def label(self, key):
        if not key:
            return "(unassigned caller)"
        name, module = self.nodes[key]
        return f"{key}  {name}" + (f"  [{module}]" if module else "")

    def resolve(self, selector, module=None):
        key = selector.lower().removeprefix("0x")
        if key in self.nodes:
            return key
        matches = sorted(self.names.get(selector, ()))
        if len(matches) > 1 and module:
            local = self.module_names.get((module, selector), set()).union(
                k for k in matches if self.nodes[k][1].rsplit(":", 1)[0] == module
            )
            if len(local) == 1:
                return next(iter(local))
        if not matches:
            raise ValueError(f"No exact match for {selector!r}. Use find to search for part of a name.")
        if len(matches) > 1:
            choices = "\n".join(self.label(candidate) for candidate in matches)
            raise ValueError(f"{selector!r} identifies several functions. Choose an ID:\n{choices}")
        return matches[0]

    def find(self, query):
        text = query.casefold()
        for key in sorted(self.nodes):
            matching = sorted(name for name in self.aliases[key] if text in name.casefold())
            if matching:
                label = self.label(key)
                if text not in self.nodes[key][0].casefold():
                    label += f"  (alias: {matching[0]})"
                yield label

    def related(self, key, incoming, kinds):
        sites = self.incoming[key] if incoming else self.outgoing[key]
        return sorted((site for site in sites if site.callee and site.kind in kinds),
                      key=lambda site: site.address)

    def path(self, start, end, kinds):
        pending = deque([start])
        previous = {start: None}
        while pending:
            current = pending.popleft()
            if current == end:
                result = []
                while previous[current] is not None:
                    site = previous[current]
                    result.append(site)
                    current = site.caller
                return list(reversed(result))
            for site in self.related(current, False, kinds):
                if site.callee not in previous:
                    previous[site.callee] = site
                    pending.append(site.callee)
        return None


def print_sites(graph, key, operation, kinds):
    print(graph.label(key))
    if operation == "unresolved":
        sites = sorted((site for site in graph.outgoing[key] if not site.callee),
                       key=lambda site: site.address)
        for site in sites:
            hint = f"  target {site.target}" if site.target else ""
            instruction = f"{site.mnemonic} {site.operand}".strip()
            print(f"  {site.address}  {site.kind}  {instruction}{hint}")
    else:
        incoming = operation == "callers"
        sites = graph.related(key, incoming, kinds)
        for site in sites:
            other = site.caller if incoming else site.callee
            evidence = f"  {site.evidence}" if site.evidence else ""
            print(f"  {site.address}  {site.kind}  {graph.label(other)}{evidence}")
    print(f"{len(sites)} matching site(s).")


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("edition", choices=GRAPHS)
    sub = parser.add_subparsers(dest="operation", required=True)
    find = sub.add_parser("find", help="find a case-insensitive substring in names and aliases")
    find.add_argument("query")
    commands = {"callers": "list incoming sites", "callees": "list outgoing sites",
                "unresolved": "list sites whose destination was not assigned to a function",
                "path": "find one shortest static call chain"}
    for operation, description in commands.items():
        command = sub.add_parser(operation, help=description)
        if operation == "unresolved":
            group = command.add_mutually_exclusive_group(required=True)
            group.add_argument("function", nargs="?", help="exact name, alias or function ID")
            group.add_argument("--unassigned", action="store_true",
                               help="show unresolved sites outside indexed caller functions")
        else:
            command.add_argument("function", help="exact name, alias or function ID")
        if operation == "path":
            command.add_argument("destination", help="exact name, alias or address ID")
        if operation != "unresolved":
            command.add_argument("--transfers", action="store_true",
                                 help="include known-target jumps and conditional transfers")
            command.add_argument("--virtual", action="store_true",
                                 help="include possible virtual-method destinations in source graphs")
            command.add_argument("--callbacks", action="store_true",
                                 help="include documented source callback registrations and possible invocations")
    args = parser.parse_args()
    try:
        callbacks = getattr(args, "callbacks", False)
        virtual = getattr(args, "virtual", False)
        if (callbacks or virtual) and not args.edition.startswith("source-"):
            parser.error("--callbacks and --virtual apply to maintained source graphs.")
        graph = Graph(DATA, args.edition, callbacks)
        if args.operation == "find":
            matches = list(graph.find(args.query))
            for match in matches:
                print(match)
            print(f"{len(matches)} matching function(s).")
            return
        key = "" if getattr(args, "unassigned", False) else graph.resolve(args.function)
        kinds = CALLS | TRANSFERS if getattr(args, "transfers", False) else CALLS
        if virtual:
            kinds = kinds | {"virtual_candidate"}
        if callbacks:
            kinds = kinds | CALLBACKS
        if args.operation == "path":
            end = graph.resolve(args.destination)
            result = graph.path(key, end, kinds)
            if result is None:
                print(f"No recorded path from {graph.label(key)} to {graph.label(end)}.")
                return
            print(graph.label(key))
            for site in result:
                evidence = f"  {site.evidence}" if site.evidence else ""
                print(f"  {site.address}  {site.kind} -> {graph.label(site.callee)}{evidence}")
            print(f"{len(result)} step(s).")
        else:
            print_sites(graph, key, args.operation, kinds)
    except (OSError, KeyError, ValueError) as error:
        parser.exit(2, f"{error}\n")


if __name__ == "__main__":
    main()
