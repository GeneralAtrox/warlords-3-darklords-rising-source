# Refactoring the maintained game

Work on the playable C++ game in [src/modern](../src/modern/). Use [the historical editions](../src/versions/), the pre-reorganization projects under `src/War3` and `src/Sage4.1`, and the [pre-reorganization patch sources](../src/patches/) to answer what an earlier version did. The editors, engine samples and supplied SDKs are outside the three playable build targets.

## What has been done

The first layout commit is [b641636](https://github.com/GeneralAtrox/warlords-3-darklords-rising-source/commit/b641636). Its baseline is `b12fbbb295743e4e8cd6c574f74f9de78b63cb79`. The [file map](refactor-file-map.tsv) covers 679 paths. Of these, 648 have maintained copies, including all 253 C/C++ compilation units, 393 headers and both Windows resource scripts. The remaining 31 entries identify files shared at their historical locations, build inputs and unused headers. Each row gives the exact old and new paths, target membership in all three builds, an archival path when available and a migration note. Files outside that inventory keep their historical identities.

The [ordered CMake manifest](../src/modern/sources.cmake) builds from the new tree. The standard game takes 200 inputs, Deluxe takes 204, and Deluxe with US 1.02 takes 205, including the Windows resource script in each count. Each also builds SAGE from the same 49 units. Cursors, icons, UI tables, global text and third-party libraries are shared from the original paths. This keeps existing runtime asset IDs and staging rules usable.

Both layouts were built from scratch with x86 MSVC 14.44.35207 and the same SDKs, settings and input order. After zeroing just the four-byte `TimeDateStamp` field in the PE file header and the matching field in its debug-directory record, **the complete executable matched byte for byte in all three configurations**. All 20 staged outputs per configuration matched. All nine automated retail comparison runs passed on each side of the reorganization. The native 1.02 alternate-site reader also passed all 11 valid, missing and malformed file fixtures against both layouts. These tests exercise specific game rules, including Speed, Archery, combat, quests and random-map selection. Interactive campaigns, networking and save interchange were outside this comparison.

| Configuration | Executable bytes | Normalized executable SHA-256 |
| --- | ---: | --- |
| Standard | 999,936 | `267b5e045474d28045be908b6a748774082ad8305a150d3013de588169807d55` |
| Deluxe 1.01 | 1,050,624 | `41503196d6b7c5e6192e67a1596660da4171aa9e3e81d4641b5314a5aefd34cd` |
| Deluxe US 1.02 | 1,051,648 | `ea5661f3e1ad2ebdd6b0b7c8bc0020ad9b790162d4d99c18f051a3e753b9ba23` |

## How to follow a change

For the latest maintained build, begin with `python tools/query_callgraph.py source-102 callers NAME` or `callees NAME`. Use `build-102` for what the optimized executable actually calls and `retail-1.02` for the historical executable. The same views are available for both other build configurations and retail releases. For example, `python tools/query_callgraph.py source-102 path msgResetMovement darklords101::speedBonus` traces the call through `applyGroupSpeed` and prints the two source locations.

The source map identifies 3,642 maintained function definitions in Deluxe US 1.02. Each of its 36 explicit indirect call sites has been reviewed. Twenty-six have evidence for at least one local handler. The other ten have no local handler registered under the guard or mode at that site. Virtual dispatch is tracked separately. The [site audit](callgraph/callback-sites.tsv) and [callback registrations](callgraph/callbacks.tsv) record why a particular handler can run. In the retail 1.01 graph, 2,132 of 3,309 functions still use address identities. Those functions can be followed in either direction by address. [Coverage and limitations of the source analysis](callgraph/source-method.md) · [Retail 1.01 naming evidence](callgraph/retail-method.md)

1. Look up the active file in the file map. Its `current_path` identifies the file at the baseline commit and its `proposed_path` identifies the maintained file once `state` is `applied`. Preserve that baseline key when updating a location.
2. Look up the function in the [call graphs](callgraph/README.md). Read both incoming and outgoing sites for the relevant edition. A direct call, a possible tail transfer and an indirect call through a pointer have different meanings. Keep the instruction or source location with each relationship. For an indirect call, record the registration, table entry or observed runtime target before assigning a specific callee.
3. For each function being renamed, add its old qualified signature and maintained name to the [symbol map](refactor-symbol-map.tsv). Include its defining module, overload parameters, archived definition, available PDB or linker identity, separate addresses for each evidenced retail match, and a caller or test that explains its meaning. Identify a reconstructed helper by its containing retail behavior if the helper has no independent retail address.
4. Make a naming change in its own commit on `main`. Update the maintained declaration, definition, callers and any tooling that consumes the decorated name. Keep the historical indexes and aliases as lookup keys. Mark the mapping applied after the build and focused behavior check pass. The Git commit connecting the source and map edits records when it happened.

## Function names in the maintained source

The [function index](function-name-index.tsv) lists the old and current identities of **3,690 distinct function definitions** active in Standard, Deluxe 1.01 or Deluxe US 1.02. Each row identifies the defining module, line and configurations. The two naming passes explicitly renamed 1,187 definitions. For names emitted by the linker, the index also gives the address in each applicable build.

### Review of the remaining 3,204 definitions

The review identified 701 definitions to rename and 2,503 whose names already described their role. The [701-row map](reviewed-function-renames.tsv) gives each original qualified name and signature, new qualified name, stable pre-change ID, location, editions and reason. Its baseline is [56f01ea](https://github.com/GeneralAtrox/warlords-3-darklords-rising-source/tree/56f01eaf92e4dd884a6ee2fec3881d4fbeff7313).

| Area | Definitions renamed |
| --- | ---: |
| Game interface | 407 |
| SAGE engine | 122 |
| AI, game rules and world generation | 115 |
| Networking, platform, scenario loading and patch helpers | 57 |

`haveIGotOne` became `countMatchingSideRosterSlots` because its callers use a count. `xcDoc::xLastPage` became `xcDoc::xGoToPreviousPage` because it subtracts one from the page number. The three scrollbar implementations of `xPart` share the new name `xHitTestScrollRegion` to preserve virtual dispatch. The compiler-generated lambda inside `darklords101::collectStackCombatPowers` inherits its enclosing function’s new name and is counted separately from the 701 explicit renames. [Source call verification](callgraph/source-method.md) · [Executable verification](callgraph/build-method.md)

Standard compiles 674 of the reviewed definitions, and each Deluxe configuration compiles 687. Across the 371 changed source and header files, comparison with the pre-change revision accounted for 6,617 identifier substitutions and 348 function-heading comments. All 6,976 string and character literals in those files matched. All three builds passed the 304 message-area cases per executable, and both Deluxe builds passed the nine applicable retail comparison runs in total.

All 77,852 source relationship records and all 61,892 compiled transfer sites matched the pre-change builds. The linker assigned new addresses to some functions. Comparisons used symbol identity, instruction offset and destination wherever the executable establishes one. The Deluxe compiler also gave the local stack-power lambda a new internal name. Its member code and relocation targets matched under that name. [Compiled comparison details](callgraph/build-method.md)

### First naming pass

The [evidence map](refactor-symbol-map.tsv) records **486 applied renames** and the 16 names explicitly reviewed and retained in the initial pilot. For 481 renames it links the donated definition, a symbol from the original-source rebuild PDB, and separate retail 1.00 and 1.02 addresses. The other five are helpers introduced during reconstruction. Their maintained names describe the operation in the source. Their evidence points to callers or the containing retail routine.

| Area | Renames | What establishes the name |
| --- | ---: | --- |
| Dialog and menu callbacks | 411 | Each callback has a dialog registration, a SAGE dispatch slot and a body that establishes its role. The 88 modules cover armies, reports, setup, the world, networking, campaigns, popups, turns and messages. |
| AI, map generation, rules and scenario loading | 46 | Callers, branch conditions and the values or records read and written establish the operation. Examples include configuring King of the Hill maps and loading army type definitions. |
| Engine, platform, networking, media and patch helpers | 27 | Operations performed on resources, connections, messages, media or game state establish the name. |
| Message-area members | 2 | `GetMessageAt` became `GetMessageIndexAt` because the main screen uses its signed result as a row index. `ActOnMessage` became `CentreOnMessageLocation` because a valid message on a seen tile centers the map, then redraws the strategic view. The free SAGE function originally called `ActOnMessage` is separately indexed as `dispatchNetworkPacket`. |

To follow a rename, try either `python tools/query_callgraph.py source-102 callers cMessageArea::GetMessageAt` or the same query with `cMessageArea::GetMessageIndexAt`. The historical name resolves to the maintained definition. The equivalent `build-102` query follows the compiled callers. Choose the edition-specific retail label or address from the evidence map when querying a shipped executable.

The pre-rename reference is [1564734](https://github.com/GeneralAtrox/warlords-3-darklords-rising-source/commit/1564734212b7ea8ecdc67450453d2fb88f2d7930). Run `python tools/verify_refactor_map.py` to check the recorded evidence and `python tools/map_function_names.py --check` to reproduce the index and compare source call relationships to that revision. The [message-area test](../tests/check_message_area.py) exercises 256 cursor hit cases and 48 message activations per executable. It accepts the executable and its matching linker map, plus `--original-names` for the pre-rename build. All three builds passed on both sides. All nine automated retail comparisons passed with the renamed Deluxe builds.

Across the 134 edited C++ and header files, reversing the documented names restores the original bytes. The 4,391 character and string literals in those files stayed identical. The compiler emitted identical code for every game and SAGE object after accounting for the names attached to references. The linker moved functions to new addresses. All 61,892 recorded executable transfers still have the same callers, instruction offsets, transfer kinds and resolved destinations. [Compiled comparison and limits](callgraph/build-method.md)

The [early-exit change map](loop-exits.md) records the first behavior-preserving loop changes in the maintained source.

## Evaluating performance later

The measured Release builds already use `/O2 /Ob2 /DNDEBUG` for C and C++. The source and executable views answer different questions. Inlining can remove a machine-level call altogether, and class dispatch can leave its target dependent on the object used at runtime. A static edge count measures how many places can call a routine. To establish time spent, run the same saved turn, map generation or other repeatable workload under a sampling profiler against the baseline. Record the build, input, scenario settings, inclusive and self time, and the observed stack beside the mapped functions. A seeded or recorded input is needed when randomness changes the workload.

For any later compiler or code experiment, change one setting or implementation at a time. Compare repeated timings on the same input and check game outcomes, saved records or rendered results affected by that function. Performance measurements were outside this layout change.

One workload already has measured *call counts*. In the existing 16 turn-start Speed cases at revision `73f129b`, the maintained 1.02 binary executed 400 calls at 12 instruction sites. `msgResetMovement` called `applyGroupSpeed` 32 times across four sites. In turn, `applyGroupSpeed` called `darklords101::speedBonus` 224 times from one site. Capstone decoded the executed instructions and Unicorn supplied each actual destination. Every observed call agreed with the `build-102` executable graph at that revision and all 144 unit movement outcomes matched their expected values. This count describes that fixture's workload. It does not measure how much time either function consumes. [Observed sites and counts](callgraph/movement-observed.tsv) Â· [Repeat the trace](../tools/trace_movement_calls.py)

## Reproduce the layout checks

From the repository root, use the [build instructions](../BUILD.md). For this historical layout comparison, use the baseline commit for the original side and `b641636` for the reorganized side. Later loop changes intentionally produce different executable bytes. Supply the matching pair of executable paths for each configuration to the last command. The executable comparison uses Python's `pefile` package.

```powershell
python tools/verify_refactor_map.py --layout-only
python tools/validate_game.py --scope source
python tools/compare_layout_builds.py build/refactor-planning/baseline/msvc-14.44/deluxe-102/war3.exe build/refactor-planning/modern/msvc-14.44/deluxe-102/war3.exe
```

The ordinary map check omits `--layout-only` once intentional implementation edits begin. The layout-only check compares all copied source bodies with their predecessors while allowing include-path edits. The executable comparison checks the compiled result, including the resolved includes, linked code, data and resources.
