"""Map calls in the maintained x86 C/C++ sources using an MSVC compile database and libclang."""
import argparse
import csv
import ctypes
import gzip
import hashlib
import io
import json
import os
import re
from collections import Counter, defaultdict
from concurrent.futures import ProcessPoolExecutor
from functools import lru_cache
from pathlib import Path

from clang import cindex as ci


ROOT = Path(__file__).resolve().parents[1]
MODERN = ROOT / "src" / "modern"
K = ci.CursorKind
FUNCTIONS = {K.FUNCTION_DECL, K.CXX_METHOD, K.CONSTRUCTOR, K.DESTRUCTOR,
             K.CONVERSION_FUNCTION, K.FUNCTION_TEMPLATE}
SCOPES = {K.NAMESPACE, K.CLASS_DECL, K.STRUCT_DECL, K.UNION_DECL, K.CLASS_TEMPLATE,
          K.LINKAGE_SPEC, K.UNEXPOSED_DECL}


@lru_cache(maxsize=None)
def source_path(raw):
    path = Path(raw)
    if path.is_relative_to(ROOT):
        rel = path.relative_to(ROOT).as_posix()
        if rel.startswith("src/"):
            return rel
    # System headers and generated DirectPlay headers may live anywhere on the host.
    return path.name


def location(cursor):
    loc = cursor.location
    return (source_path(loc.file.name), loc.line, loc.column) if loc.file else ("", 0, 0)


def portable_name(text):
    # Clang can insert absolute file names into the names and USRs of anonymous types.
    return text.replace(str(ROOT) + os.sep, "").replace(ROOT.as_posix() + "/", "").replace("\\", "/")


def label(cursor, signature=False):
    names = [cursor.displayname if signature else cursor.spelling]
    parent = cursor.semantic_parent
    while parent and parent.kind != K.TRANSLATION_UNIT:
        if parent.spelling:
            names.append(parent.spelling)
        parent = parent.semantic_parent
    return portable_name("::".join(reversed(names)))


def id_for(usr):
    return "s" + hashlib.sha256(usr.encode("utf-8")).hexdigest()[:20]


def compiler_tokens(command):
    # Ninja writes MSVC options and their quoted operands adjacent, e.g. -I"C:\path with spaces".
    return [part.replace('"', '') for part in re.findall(r'(?:[^\s"]+|"[^"]*")+', command)]


def compiler_args(row, sdk):
    tokens = row.get("arguments") or compiler_tokens(row["command"])
    toolset = Path(tokens[0]).parents[3]
    if not (toolset / "atlmfc/include").is_dir() or not (sdk / "um").is_dir():
        raise ValueError("Expected an x86 MSVC/MFC toolset and a Windows SDK Include/version directory.")
    cpp = row["file"].lower().endswith(".cpp")
    flags = ["-target", "i686-pc-windows-msvc", "-fms-extensions", "-fms-compatibility",
             "-fms-compatibility-version=19.44", "-ferror-limit=0", "-Wno-everything",
             "-D_ALLOW_COMPILER_AND_STL_VERSION_MISMATCH"]
    if cpp:
        flags += ["-x", "c++", "-std=c++14", "-fexceptions", "-fcxx-exceptions", "-fwritable-strings"]
    else:
        flags += ["-x", "c", "-std=c17"]
    if any(t in ("/MD", "-MD") for t in tokens):
        flags += ["-D_DLL", "-D_MT"]
    for token in tokens[1:]:
        if token.startswith(("-I", "/I", "-D", "/D", "-U", "/U")):
            flags.append("-" + token[1:])
    windows = ["ucrt", "shared", "um", "winrt", "cppwinrt"]
    for folder in [toolset / "include", toolset / "atlmfc/include", *(sdk / s for s in windows)]:
        flags += ["-isystem", str(folder)]
    return flags


class Unit:
    def __init__(self, path, flags):
        self.path = path
        self.tu = ci.Index.create().parse(str(ROOT / path), args=flags)
        self.nodes = {}
        self.cursors = {}
        self.calls = []
        self.overrides = set()
        self.diagnostics = []
        self.failed_calls = set()
        for problem in self.tu.diagnostics:
            if problem.severity >= ci.Diagnostic.Error:
                loc = problem.location
                file = source_path(loc.file.name) if loc.file else ""
                self.diagnostics.append((file, loc.line, loc.column, problem.spelling))
                if problem.spelling.startswith("no matching function for call to "):
                    self.failed_calls.add((file, loc.line, loc.column))

    def remember(self, cursor, definition=False):
        # A single canonical declaration can be seen first in a header and later as a definition.
        key = cursor
        if key in self.cursors and not definition:
            return self.cursors[key]
        usr = portable_name(cursor.get_usr())
        if not usr:
            return ""
        module, line, _ = location(cursor)
        if cursor.linkage == ci.LinkageKind.INTERNAL and Path(module).suffix.lower() not in (".cpp", ".c"):
            usr += "@" + self.path
        sym = id_for(usr)
        self.cursors[key] = sym
        scope_name = label(cursor)
        detail = label(cursor, True)
        pure = cursor.kind == K.CXX_METHOD and cursor.is_pure_virtual_method()
        # The x86 MSVC ABI spelling distinguishes overloads in the linker map.
        # An inline definition can have its emitted body in a different source file.
        link_name = cursor.mangled_name if definition and cursor.kind != K.FUNCTION_TEMPLATE else ""
        info = (sym, scope_name, module, "definition" if definition else "declaration",
                line, detail, usr, int(pure), link_name)
        if sym not in self.nodes or definition:
            self.nodes[sym] = info
        return sym

    def bases(self, cursor, symbol):
        pointers = ctypes.POINTER(ci.Cursor)()
        count = ctypes.c_uint()
        lib = ci.conf.lib
        lib.clang_getOverriddenCursors(cursor, ctypes.byref(pointers), ctypes.byref(count))
        try:
            for i in range(count.value):
                base = pointers[i]
                base._tu = self.tu
                base_id = self.remember(base)
                if base_id:
                    self.overrides.add((base_id, symbol))
        finally:
            lib.clang_disposeOverriddenCursors(pointers)

    def inspect(self, cursor, owner=""):
        kind = cursor.kind
        if not owner:
            if cursor.location.is_in_system_header:
                return
            module, _, _ = location(cursor)
            if not module.startswith("src/modern/"):
                return
            if kind in FUNCTIONS:
                if not cursor.is_definition():
                    return
                owner = self.remember(cursor, True)
                if cursor.kind == K.CXX_METHOD and cursor.is_virtual_method():
                    self.bases(cursor, owner)
            elif kind not in SCOPES:
                return
        elif kind in FUNCTIONS:
            self.inspect(cursor)
            return
        elif kind == K.LAMBDA_EXPR:
            # Clang exposes the closure's operator separately from the expression's children.
            closure = cursor.type.get_declaration()
            for method in closure.get_children():
                if method.kind == K.CXX_METHOD and method.spelling == "operator()":
                    self.inspect(method)
            return
        elif kind == K.CXX_UNARY_EXPR or (kind == K.UNEXPOSED_EXPR and cursor.type.spelling == "const _GUID"):
            # IID_PPV_ARGS uses its argument inside __uuidof and again in the real COM call.
            # Count the actual argument evaluation once. Skip other identifiable unevaluated operands.
            token = next(cursor.get_tokens(), None)
            if token and token.spelling in ("__uuidof", "sizeof", "alignof", "__alignof", "__alignof__", "noexcept"):
                return
        if owner and kind == K.OVERLOADED_DECL_REF and location(cursor) in self.failed_calls:
            # An MSVC-permitted call can survive as a recovery expression in Clang.
            # Keep its unique declared candidate separate until the actual binary confirms it.
            if ci.conf.lib.clang_getNumOverloadedDecls(cursor) == 1:
                declaration = ci.conf.lib.clang_getOverloadedDecl(cursor, 0)
                target = self.remember(declaration)
                file, line, column = location(cursor)
                self.calls.append((owner, f"{file}:{line}:{column}", "diagnosed_call", "", target, label(declaration)))
        if owner and kind == K.CALL_EXPR:
            reference = cursor.referenced
            file, line, column = location(cursor)
            site = f"{file}:{line}:{column}"
            target = ""
            if reference and reference.kind in FUNCTIONS:
                target = self.remember(reference)
            if target and ci.conf.lib.clang_Cursor_isDynamicCall(cursor):
                self.calls.append((owner, site, "virtual_call", "", target, label(reference)))
            elif target:
                self.calls.append((owner, site, "direct_call", target, "", ""))
            else:
                hint = reference.spelling if reference else cursor.spelling
                first = next(cursor.get_children(), None)
                call_kind = "unresolved_expression"
                if first:
                    operand_type = first.type.get_canonical()
                    pointer = operand_type.get_pointee().get_canonical()
                    if pointer.kind in (ci.TypeKind.FUNCTIONPROTO, ci.TypeKind.FUNCTIONNOPROTO):
                        call_kind = "indirect_call"
                    hint = hint or first.spelling or first.type.spelling
                self.calls.append((owner, site, call_kind, "", "", portable_name(hint)))
        elif owner and kind in (K.CXX_NEW_EXPR, K.CXX_DELETE_EXPR):
            file, line, column = location(cursor)
            action = "allocation_expression" if kind == K.CXX_NEW_EXPR else "deallocation_expression"
            self.calls.append((owner, f"{file}:{line}:{column}", action, "", "", portable_name(cursor.type.spelling)))
        for child in cursor.get_children():
            self.inspect(child, owner)

    def run(self):
        for child in self.tu.cursor.get_children():
            self.inspect(child)
        # Multiple expressions in one macro expansion may share its source coordinates.
        return self.path, list(self.nodes.values()), self.calls, self.overrides, self.diagnostics


def parse_unit(job):
    return Unit(*job).run()


def write_table(directory, name, columns, records):
    target = directory / (name + ".tsv.gz")
    with target.open("wb") as raw, gzip.GzipFile(filename="", fileobj=raw, mode="wb", mtime=0) as zipped:
        with io.TextIOWrapper(zipped, encoding="utf-8", newline="") as stream:
            writer = csv.writer(stream, delimiter="\t", lineterminator="\n", quoting=csv.QUOTE_MINIMAL)
            writer.writerow(columns.split())
            writer.writerows(records)


def compiled_witnesses(directory):
    if not directory:
        return {}
    def table(name):
        with (directory / name).open(encoding="utf-8", newline="") as stream:
            return list(csv.DictReader(stream, delimiter="\t"))
    names = {r["id"]: r["name"] for r in table("nodes.tsv")}
    repeated = Counter(names.values())
    witnesses = defaultdict(list)
    for row in table("edges.tsv"):
        if row["kind"] == "direct_call" and row["caller"] in names and row["callee"] in names:
            pair = names[row["caller"]], names[row["callee"]]
            if all(repeated[name] == 1 for name in pair):
                witnesses[pair].append(row["site"])
    return witnesses


def publish(directory, outcomes, witnesses):
    nodes = {}
    counts = Counter()
    overrides = defaultdict(set)
    errors = []
    units = []
    for path, symbols, calls, bases, problems in outcomes:
        for row in symbols:
            old = nodes.get(row[0])
            if old and old[6] != row[6]:
                raise ValueError("Two different Clang USRs have the same shortened ID")
            if not old or (old[3] != "definition", old[2], old[4]) > (row[3] != "definition", row[2], row[4]):
                nodes[row[0]] = row
        for base, method in bases:
            overrides[base].add(method)
        # Repeated header parse results describe the same source sites.
        counts |= Counter(calls)
        errors.extend((path, *p) for p in problems)
        units.append((path, len(problems), sum(n[3] == "definition" for n in symbols), len(calls)))
    for (caller, site, kind, _, base, _), n in list(counts.items()):
        if kind == "diagnosed_call" and base:
            source_pair = nodes[caller][1], nodes[base][1]
            # Exactly one ordinary source candidate and one direct compiled call.
            # Exclude cases where a different known source expression might be the compiled site.
            known = any(c == caller and dest == base for c, _, k, dest, _, _ in counts if k == "direct_call")
            sites = witnesses.get(source_pair, ())
            if len(sites) == 1 and not known and n == 1:
                counts[caller, site, "msvc_confirmed_call", base, sites[0], "compiled call RVA"] = 1
        if kind != "virtual_call":
            continue
        pending = [base]
        seen = set()
        while pending:
            target = pending.pop()
            if target in seen:
                continue
            seen.add(target)
            if not nodes[target][7]:
                counts[caller, site, "virtual_candidate", target, "", ""] += n
            pending.extend(overrides[target])
    directory.mkdir(parents=True, exist_ok=True)
    write_table(directory, "nodes", "id name module kind line signature usr pure link_name", sorted(nodes.values()))
    write_table(directory, "edges", "caller site kind callee target operand", sorted(counts.elements()))
    write_table(directory, "units", "module errors definitions calls", sorted(units))
    write_table(directory, "diagnostics", "module file line column diagnostic", sorted(errors))
    return len(units), len(nodes), sum(counts.values()), len(errors)


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("compdb", type=Path, help="Ninja compile_commands.json for one configuration")
    parser.add_argument("output", type=Path, help="graph directory, e.g. research/callgraph/source-102")
    parser.add_argument("--sdk-include", type=Path, required=True, help="Windows Kits/10/Include/VERSION")
    parser.add_argument("--jobs", type=int, default=min(os.cpu_count() or 1, 8))
    parser.add_argument("--binary-graph", type=Path, help="matching MSVC graph for cross-checking parser recovery sites")
    args = parser.parse_args()
    jobs = []
    for row in json.loads(args.compdb.read_text(encoding="utf-8-sig")):
        path = Path(row["file"])
        if path.is_relative_to(MODERN) and path.suffix.lower() in {".c", ".cpp"}:
            jobs.append((path.relative_to(ROOT).as_posix(), compiler_args(row, args.sdk_include)))
    if not jobs:
        parser.error("No maintained src/modern compilation units found in this database.")
    with ProcessPoolExecutor(max_workers=args.jobs) as executor:
        summary = publish(args.output, executor.map(parse_unit, jobs), compiled_witnesses(args.binary_graph))
    print("%d translation units, %d function identities, %d sites including candidates, %d errors" % summary)


if __name__ == "__main__":
    main()
