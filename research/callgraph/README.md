# Function call graphs

Look up a game or engine function to see what it calls, who calls it and where each call occurs. Choose the maintained source to review a change before optimization, a playable build to inspect what the compiler and linker emitted, or a retail edition to compare the shipped game. Run these commands from the repository root with Python 3.9 or newer.

```powershell
python tools/query_callgraph.py source-102 find MessageArea
python tools/query_callgraph.py source-102 callees "cMessageArea::Redraw"
python tools/query_callgraph.py source-102 path GenerateRandomMap darklords102::useAlternateSites
python tools/query_callgraph.py build-102 path GenerateRandomMap darklords102::useAlternateSites
python tools/query_callgraph.py retail-1.01 callees msgResetMovement
python tools/query_callgraph.py retail-1.02 callers isSideMoving
```

The source places the random-map decision at `src/modern/game/world/map_generator.cpp:76`. In the maintained 1.02 executable the corresponding instruction is at RVA `00069374`. US retail 1.02 Banishment checks whether a side is moving at VA `00490177`. The map display calls the same function at `00459e6f` and `0045a4d2`.

| Graph IDs | Coverage | Location in results |
| --- | --- | --- |
| `source-standard`, `source-101`, `source-102` | Active maintained C and C++ configuration including SAGE, gameplay, patches, inline bodies and named external dependencies | Repository path, line and column for each call expression |
| `build-standard`, `build-101`, `build-102` | Playable MSVC Standard, Deluxe 1.01 and Deluxe 1.02 executables | Eight-digit relative virtual address (RVA) |
| `retail-1.00`, `retail-1.01`, `retail-1.02` | English 1.00 CD, recovered English 1.01 patch target, US 1.02 | Eight-digit virtual address (VA) |

## Looking up a function

`find` searches for a case-insensitive substring. Other commands accept an exact name, signature, alias or ID. Quote signatures with spaces or punctuation. If multiple functions share a name, the tool lists their IDs. Use one of those IDs for an unambiguous query. A source ID starts with `s`. Compiled names can also share one address when the linker folds equivalent code into one body.

The [maintained function index](../function-name-index.tsv) connects original names and signatures to their current source definitions. For example, `source-102 callers cMessageArea::GetMessageAt` and `source-102 callers cMessageArea::GetMessageIndexAt` return the same definition and callers. Old names also work in the compiled graphs wherever a matching linker symbol exists. For retail queries, the [name evidence](../refactor-symbol-map.tsv) gives the retail label and edition-specific addresses.

| Query | Result |
| --- | --- |
| `callers FUNCTION` | Incoming sites and the function containing each site |
| `callees FUNCTION` | Outgoing sites and their destinations |
| `path FROM TO` | One shortest chain along the selected edge types |
| `unresolved FUNCTION` | Sites with an open destination, including virtual dispatch and operations whose exact target the exporter could not establish |
| `unresolved --unassigned` | Open sites outside an indexed caller, where supplied by the exporter |

Several calls to the same routine appear separately. By default traversals follow direct calls and named imports. `--transfers` also follows known-target machine-code jumps. For example, `retail-1.00 callees cMessageArea_Refresh --transfers` exposes the candidate tail jump to the redraw routine at `0049a8fc`.

## Runtime dispatch

```powershell
python tools/query_callgraph.py source-102 unresolved "cStratDisplay::drawLine"
python tools/query_callgraph.py source-102 callees "cStratDisplay::drawLine" --virtual
python tools/query_callgraph.py retail-1.00 unresolved cStratDisplay_drawLine
python tools/query_callgraph.py source-102 path "cStratDisplay::Redraw" drawStratFrame --callbacks
python tools/query_callgraph.py source-102 path openConnectionWindow WndProc --callbacks
```

The strategic-map line routine invokes `MapCellToOverviewPixels` at `strategic_display.cpp:1412` and `:1417`. The source graph retains the open virtual sites and can show possible class-method implementations with `--virtual`. In the 1.00 retail executable the routine calls through register `edi` at `004138b3` and `0041390e`.

`--callbacks` adds the separately documented source callback relationships. `registered_callback` identifies a possible invocation through a pointer with an observed assignment. `callback_registration` identifies the assignment or registration itself. For example, `openConnectionWindow` supplies the Windows message handler at `multiplayer_connection.cpp:255`, and Windows later dispatches messages to that handler. Both edge kinds carry their source evidence. Use `--callbacks` and `--virtual` together to follow both types of possible dependency. [Callback assignments and evidence](callbacks.tsv) · [Indirect site audit](callback-sites.tsv)

A missing path means the selected static edges do not connect the two entries. The graph supplies no execution counts or timings.

## Observed movement calls

At revision [73f129b](https://github.com/GeneralAtrox/warlords-3-darklords-rising-source/tree/73f129b), the controlled movement run on the maintained Deluxe 1.02 executable observed 400 calls across 12 instruction sites in 16 movement cases. The observations record which calls executed in those cases and how often. The run did not collect timing data. [Observed movement calls](movement-observed.tsv)

The recorded addresses belong to that revision. Use its script, binary and linker map to reproduce the published observation. The current graph uses the executable and matching linker map under `build/name-clarity/msvc-14.44/deluxe-102`.

```powershell
python tools/trace_movement_calls.py build/refactor-planning/modern/msvc-14.44/deluxe-102/war3.exe build/refactor-planning/modern/msvc-14.44/deluxe-102/war3.map
```

## Data and reproduction

The source directories contain compressed function, call-site, translation-unit and parser-diagnostic tables. The playable build directories contain symbols, folded aliases, source file mappings, individual transfer sites and binary hashes. The retail tables provide indexed functions, per-site machine instructions and internal edge counts. The query tool uses Python's standard library and reads the checked-in data directly. [Maintained source method](source-method.md) · [Playable build method](build-method.md) · [Retail method](retail-method.md) · [Retail function naming evidence](../retail-function-names.md) · [Reconstruction symbol map](../refactor-symbol-map.tsv)
