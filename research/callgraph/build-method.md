# Playable source build call graphs

The three graphs map machine-code calls back to the MSVC linker symbols and the maintained source files under `src/modern`. All three executables are x86 Ninja Release builds compiled with MSVC 14.44.35207 and linked with `/MAP`. Each graph pins its executable and linker map by SHA-256 in `metadata.json`. The independent `text_sha256` covers the raw on-disk `.text` section, including file alignment padding, for matching code across builds with different linker timestamps.

| Graph | Standard | Deluxe 1.01 | Deluxe 1.02 |
| --- | ---: | ---: | ---: |
| Linker function symbols, including aliases | 3,614 | 3,674 | 3,681 |
| Distinct entries from the linker | 3,178 | 3,243 | 3,250 |
| Additional destinations discovered through x86 CALL instructions | 2 | 2 | 2 |
| DLL import slots | 513 | 517 | 519 |
| Direct, internal CALL instructions | 17,377 | 17,785 | 17,807 |
| Indirect CALL instructions with an unknown destination | 627 | 634 | 635 |
| Published sites, including jumps and known imports | 20,322 | 20,771 | 20,799 |
| Linked modules mapped to maintained source paths | 239 | 246 | 247 |

## Reading the graph

`nodes.tsv` includes every linked function entry known to the exporter, including leaves, entry points with no recorded callers and compiler-generated routines. Each import slot also has a node. The IDs are eight-digit hexadecimal relative virtual addresses. Add the image base from the metadata to find a site in a debugger at the preferred load address.

`aliases.tsv` preserves decorated names, overload signatures and folded symbols. MSVC can link several independently named routines to one address. Their common body appears once in `nodes.tsv`, and all owner modules appear in the aliases. An instruction targeting that address establishes the code destination. The source spelling used at the call site can require additional evidence.

`sources.tsv` maps the module field from the nodes and aliases to its repository-relative compilation input. The path comes from the corresponding object rule in the same CMake Ninja build. For an inlined header routine the module identifies the translation unit that emitted the body. Imported DLLs and externally supplied libraries have module identities only.

`edges.tsv` records one instruction per row. A direct call names its exact target entry. A direct jump to another entry is either a candidate tail jump or a conditional transfer. A call through an import slot names the DLL symbol. When a call first enters an import thunk, that call and the thunk's jump to the DLL slot are separate records. A dynamic register, memory or indexed dispatch retains its operand and an empty callee. Each dispatch can choose different code at runtime.

For example, in Deluxe 1.02, `GenerateRandomMap` directly calls `darklords102::useAlternateSites` at RVA `00069374`. Its five calls through register ESI and three indexed jump sites remain visible using `unresolved GenerateRandomMap`. The source module is [map_generator.cpp](../../src/modern/game/world/map_generator.cpp).

## How the exporter assigns call sites

The exporter checks the image type and pairs the linker map to the executable by image base, linker timestamp, entry point and executable-section extent. It uses the public and static function symbols as entry points, then follows reachable x86 basic blocks. A direct call into executable code at a previously unidentified address adds a new entry. Known non-returning CRT calls end that path. This prevents adjacent switch tables from being decoded as instructions. An MSVC catch funclet has its own symbol while normal branches can resume the parent routine past that funclet.

For an indexed jump table, the exporter follows consecutive relocated pointers into the current function up to the next named linker label. Those branches reveal code inside switch cases. The dispatch itself retains an empty callee. Normal intra-function branches, unwind transfers and implicit operating-system callbacks have no caller/callee edge. Counts of static sites measure neither runtime frequency nor execution time. Each metadata file includes decoded byte coverage, recognized switch table bytes and remaining bytes such as alignment, data and blocks without a discovered entry. These three executables contain no CodeView reference to a matching PDB.

## Reproduce

The exporter uses Python 3.11 or newer on Windows with DbgHelp, Capstone 5.0.7 and pefile 2024.8.26. Use the three output directories from a Release build configured with `-DCMAKE_EXE_LINKER_FLAGS=/MAP`. The Standard configuration has both `WARLORDS_3_DELUXE` and `WARLORDS_3_PATCH_102` off. Deluxe 1.01 enables the first option. Deluxe 1.02 enables both.

```powershell
$build = "build/name-clarity/msvc-14.44"
foreach ($pair in @(@("standard", "standard"), @("deluxe-101", "101"), @("deluxe-102", "102"))) {
    $dir = Join-Path $build $pair[0]
    $output = "research/callgraph/build-" + $pair[1]
    python tools/map_build_calls.py "$dir/war3.exe" "$dir/war3.map" $output --ninja "$dir/build.ninja" --check
    if ($LASTEXITCODE) { throw "Call graph verification failed for $dir" }
}
```

Omit `--check` to generate outputs for a new build. Linking again normally changes the timestamp and input hashes.

## Revision history and verification

Before the loop changes, the source reorganization preserved all 61,894 transfer-site rows and all entry RVAs across fresh builds of the pre-move source at `b12fbbb29574` and the maintained layout. The earlier movement trace uses those addresses.

The [loop exits](../loop-exits.md) changed the machine code in all 29 edited functions wherever they are compiled. Standard includes 28 of those functions and each Deluxe build includes 27. The executable graphs then contained 61,892 sites.

For example, the original 1.02 bridge-distance check at RVA `0009141a` updated a flag and could return to the inner scan at `0009142d`. The current `createBridges` jumps directly to the next candidate when the distance is five or less. The branch and its destination are `0008c082` → `0008c37e` in Standard, `00091242` → `0009153e` in Deluxe 1.01 and `000912f2` → `000915ee` in Deluxe 1.02.

### Function naming pass

At [56f01ea](https://github.com/GeneralAtrox/warlords-3-darklords-rising-source/commit/56f01eaf92e4dd884a6ee2fec3881d4fbeff7313), the first naming pass applied 486 aliases from the [symbol map](../refactor-symbol-map.tsv). Rebuilding changed linker layout and addresses even after masking timestamps. The comparison used the three pre-rename loop-exit builds as its baseline.

| Verification | Standard | Deluxe 1.01 | Deluxe 1.02 |
| --- | ---: | ---: | ---: |
| Maintained source object files compared | 248 | 252 | 253 |
| Nonempty executable object sections compared | 27,861 | 28,300 | 28,398 |
| Nondiscardable data and zero-initialized object sections compared | 33,860 | 34,452 | 34,587 |
| Linker entries that moved to a different RVA | 2,922 | 3,149 | 2,161 |
| Code addresses shared by multiple linker function symbols | 91 | 89 | 89 |
| Transfer sites with matching callers, offsets, kinds and resolved callees | 20,322 | 20,771 | 20,799 |

For each source object, the comparison mapped renamed COFF symbols back to their original spellings. Executable section bytes, flags, function labels, relocation offsets, types and target symbols matched. The same check matched initialized data bytes and the sizes of zero-initialized sections, including data relocations used for tables and callbacks. Each linker entry retained the same set of folded aliases after applying the name map.

For each linked executable, the comparison matched the caller, instruction offset, mnemonic, transfer kind and any known destination. The identities come from the module, original decorated symbol and linker visibility for each alias, or the DLL and imported name or ordinal. An address absent from the map uses its offset from the preceding linker entry. All 61,892 sites matched. The verifier decodes each listed instruction in both executables to check its operand and resolved target. Regenerating the published graphs with `--check` reproduced all 15 files.

To reproduce the comparison, build commit `1564734212b7` and the naming revision with the same x86 toolchain, edition options and `/MAP` flag, enabling `-DCMAKE_EXPORT_COMPILE_COMMANDS=ON` for both. The [rename verifier](../../tools/compare_renamed_builds.py) pairs each compilation unit by its `src/modern` path and the object path relative to its build directory. Run the following from the naming revision using the two sets of build directories. The example generates fresh graphs under `build` so each is paired with the exact executable and linker map that produced it.

```powershell
foreach ($edition in @("standard", "deluxe-101", "deluxe-102")) {
    $before = "build/loop-exits/msvc-14.44/$edition"
    $after = "build/naming-pass/msvc-14.44/$edition"
    $graphs = "build/naming-pass/comparison/$edition"
    python tools/map_build_calls.py "$before/war3.exe" "$before/war3.map" "$graphs/before" --ninja "$before/build.ninja"
    if ($LASTEXITCODE) { throw "Pre-rename graph failed for $edition" }
    python tools/map_build_calls.py "$after/war3.exe" "$after/war3.map" "$graphs/after" --ninja "$after/build.ninja"
    if ($LASTEXITCODE) { throw "Post-rename graph failed for $edition" }
    python tools/compare_renamed_builds.py $before $after "$graphs/before" "$graphs/after"
    if ($LASTEXITCODE) { throw "Rename comparison failed for $edition" }
}
```

The object comparison covers the maintained source compiled in each edition. External libraries enter the comparison through their linker identities and listed transfer sites. Their original object contents, Windows resources, discarded debug sections, runtime destinations for indirect calls and execution timings are outside its scope.

### Remaining 701 reviewed names

The published graphs include the [701 subsequent renames](../reviewed-function-renames.tsv). The pre-change builds used commit [56f01ea](https://github.com/GeneralAtrox/warlords-3-darklords-rising-source/commit/56f01eaf92e4dd884a6ee2fec3881d4fbeff7313).

| Comparison with the pre-change build | Standard | Deluxe 1.01 | Deluxe 1.02 |
| --- | ---: | ---: | ---: |
| Maintained object files | 248 | 252 | 253 |
| Matching executable sections | 27,861 | 28,300 | 28,398 |
| Matching retained data sections | 33,860 | 34,452 | 34,587 |
| Linker entries at a different RVA | 3,002 | 3,115 | 3,010 |
| Matching groups of functions folded to one address | 91 | 89 | 89 |
| Matching linked transfer sites | 20,322 | 20,771 | 20,799 |

Each object section retained its bytes, flags, labels and relocation bindings after the verifier applied the recorded aliases. Renaming `darklords101::stackPowers` to `collectStackCombatPowers` also changed MSVC's type name for its local `rating` lambda. Each Deluxe combat object contained one disappearing and one new lambda type name. Pairing these names preserved the decorated signatures and code of its 25-byte constructor and 42-byte call operator. Changing a byte in a copy of that operator made the comparison fail.

Each linked transfer retained its caller, relative instruction offset, mnemonic, transfer kind and resolved target where available. All three executables have different normalized hashes because the linker moved functions. The checks above cover the static relationships the exporter can see. A fresh export with `--check` reproduced all 15 published files. The existing nine retail comparison runs also passed for the old and new Deluxe builds.

To reproduce this pass, use the build and graph-generation commands above with `build/naming-pass/msvc-14.44/$edition` as the pre-change directory and `build/name-clarity/msvc-14.44/$edition` as the post-change directory. Run the comparison for each edition with the second pass's name map.

```powershell
python tools/compare_renamed_builds.py $before $after "$graphs/before" "$graphs/after" --symbols research/reviewed-function-renames.tsv
```
