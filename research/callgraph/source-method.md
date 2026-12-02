# Maintained C and C++ source call graphs

The graphs index the active files, function definitions and call expressions in each maintained game build, including SAGE and the enabled patch layers. They retain inline source calls that can disappear in an optimized executable. Each compilation uses that configuration’s Ninja source list, include directories and preprocessor definitions. The query examples cover gameplay, the interface and runtime dispatch. [Graph queries](README.md)

| Source coverage | Standard | Deluxe 1.01 | Deluxe 1.02 |
| --- | ---: | ---: | ---: |
| Translation units parsed | 248 | 252 | 253 |
| Function definitions in the maintained tree | 3,586 | 3,640 | 3,642 |
| Additional function declarations | 578 | 588 | 591 |
| Direct calls with a Clang-selected destination | 23,694 | 24,291 | 24,309 |
| Additional direct calls confirmed in the matching MSVC binary | 1 | 1 | 1 |
| Virtual call sites | 619 | 619 | 619 |
| Possible virtual destination rows | 1,078 | 1,078 | 1,078 |
| Calls through function pointers | 36 | 36 | 36 |
| Unresolved constructor or conversion expressions | 7 | 8 | 8 |
| Explicit allocation / deallocation expressions | 54 / 56 | 54 / 56 | 54 / 56 |

The first pass renamed 479 definitions in Standard and 486 in each Deluxe build. The second pass renamed another 701 definitions across the three builds, including 674 active in Standard and 687 in each Deluxe edition. One patch lambda inherited its enclosing function’s new name. It has its own entry in the index. The cumulative index compares each edition with both the original naming baseline `1564734` and the first-pass result `56f01ea`. It matches the full set of definitions and declarations and checks every source relationship by caller, source file and line, call kind, destination, virtual target and occurrence count. Each edition’s additional MSVC-confirmed call is checked against its rebuilt executable. [Reviewed names and reasons](../reviewed-function-renames.tsv) · [Cumulative function index](../function-name-index.tsv)

## What the tables record

All four tables per edition use UTF-8, tab-separated fields and gzip. `nodes.tsv.gz` identifies each function by a shortened SHA-256 of Clang’s declaration identity (USR). Each row also records the full identity, qualified name, signature and file/line. For nontemplate definitions, `link_name` gives the spelling Clang emits for the x86 MSVC ABI. The name index uses it to distinguish overloads and find header-defined methods emitted by other translation units. Internal-linkage header functions include the translation unit in their source identity. A node marked `definition` has a body in the maintained sources or headers. A `declaration` is a named dependency for which the exporter recorded a declaration. SDK and system headers use their file names.

`edges.tsv.gz` records caller ID, source site, kind, callee ID, additional target and operand. Source sites use the path, line and column. Header bodies included in multiple files are merged across those translation units. Multiple expressions inside one macro expansion can share a site. Clang supplies a direct callee's declaration and overload. Its dynamic-call flag identifies virtual dispatch. `virtual_call` retains the declared method as a target hint. `virtual_candidate` rows include a concrete declared method and its visible, non-pure overrides. A runtime object can select another implementation in an external library. Each actual callback pointer invocation with an identifiable function-pointer operand remains an open `indirect_call` in the source tables. Reviewed registration records can add individual candidate targets in the query tool.

`allocation_expression` and `deallocation_expression` record explicit C++ `new` and `delete` expressions. The precise allocation, destructor and deallocation helpers selected by MSVC can be inspected in the build graph. For example, `xcView::xOpen` creates a line object at `sage_view.cpp:72` and deletes it on error at line 76. `unresolved_expression` records a call-shaped expression for which Clang supplied neither a function declaration nor a function-pointer operand. Examples include MFC string conversions and WRL smart-pointer conversions.

`units.tsv.gz` lists every maintained translation unit in that compiler database, its error count, definitions traversed and recorded sites prior to merging shared headers. `diagnostics.tsv.gz` retains each error and its source position. The definition totals in the unit table include the headers each unit saw.

## Parser coverage and cross-checks

The parser uses libclang 18.1.1 targeting 32-bit MSVC, MSVC 14.44.35207 MFC and CRT headers, and Windows SDK 10.0.28000.0. The active C++ language mode is C++14 with Microsoft extensions and the DLL runtime definitions. Clang's STL minimum-version check is disabled for parsing. The original MSVC builds accept legacy for-loop scoping and string conversions. The diagnostic tables expose cases this parser rejects.

Each edition has four diagnostics in handle/zero comparisons in the shield interface. There are no calls in those four comparisons. The file reads and closes inside the surrounding code remain indexed. The fifth diagnostic is in `openSetup` at `setup_dialog.cpp:129`. MSVC accepts the conditional string argument to `openMessage(char*, char*, ...)`. Clang retains a recovery expression and one candidate declaration. The exporter keeps that `diagnosed_call` record and adds a separate `msvc_confirmed_call` only when the matching executable also contains a unique direct call for those names and the caller has no other resolved source call to that function. The compiled call sites are RVA `00031c0c` in Standard, `00034f6c` in Deluxe 1.01 and `00034eec` in Deluxe 1.02.

The renderer's `IID_PPV_ARGS` macro uses the argument inside an unevaluated `__uuidof` expression and then passes it to the actual helper. The exporter skips that unevaluated operand. At `d3d11_display.cpp:110` and `:112`, each smart-pointer address operator appears once for the evaluated argument. Each expression also retains the actual COM virtual call. The lambda inside `darklords101::collectStackCombatPowers`, previously `darklords101::stackPowers`, has its own identity in both Deluxe builds and five recorded calls at `combat.cpp:97–101`.

The graph walks function and method bodies, including inline header definitions. Namespace/global dynamic initializers, compiler-generated cleanup and implicit scope-exit destructors can introduce additional machine-code dependencies. Some templates appear as declarations or only through their instantiations. Macros share expansion coordinates, and control flow determines which potential calls execute. The [playable build graphs](build-method.md) capture the independently observed x86 transfers.

## Rebuild

Use a Windows x64 Python with the `libclang==18.1.1` wheel. The graph itself requires only the standard library to query. Configure each x86 MSVC Ninja Release build with `CMAKE_EXPORT_COMPILE_COMMANDS=ON`. The compile commands select the toolset and the generated DirectPlay include directory. The exporter reads the C and C++ entries and skips the Windows resource compiler entry. Supply the matching SDK include-version directory and compiled graph.

```powershell
python -m pip install --target build/source-callgraph/deps libclang==18.1.1
$env:PYTHONPATH = (Resolve-Path build/source-callgraph/deps).Path
$sdk = "${env:ProgramFiles(x86)}/Windows Kits/10/Include/10.0.28000.0"
$builds = "build/name-clarity/msvc-14.44"
foreach ($cfg in "standard", "deluxe-101", "deluxe-102") {
    $edition = $cfg.Replace("deluxe-", "")
    python tools/map_source_calls.py "$builds/$cfg/compile_commands.json" "research/callgraph/source-$edition" --sdk-include "$sdk" --binary-graph "research/callgraph/build-$edition"
    if ($LASTEXITCODE) { throw "Source map generation failed for $cfg" }
}
```

Generation writes sorted tables with a fixed gzip timestamp. The output can be regenerated in a separate directory and compared against the published files.
