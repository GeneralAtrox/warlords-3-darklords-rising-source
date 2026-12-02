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
$build = "build/loop-exits/msvc-14.44"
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

The current three graphs cover 61,892 sites after the [loop exits](../loop-exits.md). Regeneration reproduced all 15 published files. A separate pass decoded the operand at every listed site in the matching executable, checked its resolved target when available, verified each raw `.text` hash and checked every listed compilation input against the maintained source. All 29 edited functions produced different MSVC object code in each configuration where they are compiled. Standard includes 28 of those functions and each Deluxe build includes 27.

For example, the previous 1.02 bridge-distance check at RVA `0009141a` updated a flag and could return to the inner scan at `0009142d`. In the current 1.02 build, the conditional jump at `000912f2` goes directly to the next candidate at `000915ee` when the distance is five or less. The same exit is present at `0008c032` in Standard and `000912a2` in Deluxe 1.01. These are branches inside `createBridges`, so the caller/callee table does not list them as function calls.
