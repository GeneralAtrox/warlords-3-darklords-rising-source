# Where the retail function names come from

## Checking the source rebuild's symbols

The original Git import `e9a9e219e47ecf790281d0160a0b556254664e8d` contains no PDB. A local build of the donated Deluxe source has a full x86 PDB at `build/deluxe-steam-test/war3.pdb`. PDBFinder from the project owner's laptop2 verified the GUID and age against the accompanying `war3.exe`. Both retail copies of `Darklord.exe` have an empty PE debug directory. Their addresses in the [retail name table](../tools/ghidra/retail-symbols.tsv) were derived independently.

| Local reference | Identity |
| --- | --- |
| Source rebuild PDB | 21,884,928 bytes, GUID `23C1C3A7-9807-4B9D-B62B-CF73F6B4910A`, age 4, SHA-256 `fa944126cbecdcf0c38220bd319e8ef330c2d8d88b5c666a7f22fd60d4fd7a74` |
| Source rebuild executable | SHA-256 `2e0c99fa4c73492501a83328ef7ca69be33f363e328a7e6b675db6abfc9a8801` |
| Checker | `Crucible/tools/PDBFinder/PDBFinder.exe`, SHA-256 `43fdbb2a9410cdc2e5f2b65ab6c9173d263d83070e5792023cc2da3139d1ed44` |

PDBFinder reports 5,482 function records, 59,741 type records, 739 enums with values, and 1,098 global data symbols. The count includes functions from linked libraries and compiler-generated code. To repeat the identity check locally, run `PDBFinder.exe --check build/deluxe-steam-test/war3.pdb --exe build/deluxe-steam-test/war3.exe`. Substituting either retail executable shows that it names no PDB.

## Matching names to the retail code

| Measure | English 1.00 | US 1.02 |
| --- | ---: | ---: |
| Indexed functions | 3,453 | 3,480 |
| Names in the evidence table | 3,364 | 3,391 |
| Of those, rows citing a function RVA in the checked source rebuild PDB | 2,707 | 2,709 |
| Names with the `compiler_` prefix | 344 | 354 |
| Plain `FUN_<address>` labels remaining | 0 | 0 |

The other index entries carry labels from the executable analysis, including Windows imports and forwarding routines. The initial naming pass also brought 170 previously unindexed functions into the 1.00 listing and 171 into US 1.02. Each previously indexed function retained the same machine-code ranges and hash.

Each row records a function name, its address in each applicable retail edition and the evidence used to identify it. An RVA in the evidence is relative to the source rebuild's image base. The two retail columns give full virtual addresses. The PDB's source lines refer to the revision used for that build. The compiled names can be inspected independently through Visual Studio's Debug Interface Access SDK.

- **Dialogs and messages.** The source registers the email status screen as dialog 77. In both releases `00401000` registers that ID and supplies the callbacks in the same argument slots. This identifies `openEmlstat` and its handlers even when their generated instructions differ. Multiplayer message IDs, the dispatch branches and the arguments passed to each handler give similar evidence.
- **Engine and library routines.** The donated SAGE and BroderNet libraries retain named object code. Comparisons used the machine instructions outside linker relocation fields, plus identifiable callees, imports, constants or strings. For example, the TCP connection callback is passed to `DirectPlayEnumerateA`, searches for the TCP provider and copies its 16-byte GUID. Where two local functions have the same C++ name, the listing qualifies the name by file or class.
- **Game functions.** The matched source-build PDB supplies function names, addresses, extents and source locations. Distinctive strings, callers, callees and call order associate a particular body with its counterpart in each release. Source order between identified neighboring functions was used alongside additional evidence such as a distinctive call, a literal, or matching instruction structure. A raw address shift or an alphabetical name match was insufficient.
- **Compiler-generated functions.** Descriptive names beginning with `compiler_` identify the global object and the work performed, such as initialization or cleanup. The retail startup code passes a table of function pointers to the C runtime. Those pointers, the object address used by each routine, and its calls link a helper back to a particular source object. The inferred `War3Log` label in US 1.02 comes from the filename used by its constructor and the code that writes the game log.

The evidence entries distinguish direct object-code matches, tested game behavior and inferred matches. The full-game verifier checks that each recorded name occurs at its assigned retail address in the index and the C listing, and checks the indexed machine code against the corresponding executable. The behavior tests linked from each edition cover the particular rules exercised. [English 1.00 index](../src/versions/1.00/functions.tsv) · [US 1.02 index](../src/versions/1.02/functions.tsv) · [Verification commands](../src/versions/README.md#verify-against-local-retail-copies)

## The 108 shared routines

At commit `4115320`, 108 whole-function byte sequences appeared exactly once in each retail executable and still had address labels in both. All 108 pairs now have names. Thirty match named game, engine or framework source and thirty have names preserved in the linked libraries' object files. The other 48 have descriptive names. The audit records both addresses, the common SHA-256, the byte count and how the name was established. Look up either address in the evidence table for its callers, data or library reference. [108-pair audit](retail-identical-pairs.tsv) · [Evidence per function](../tools/ghidra/retail-symbols.tsv)

- A named call in the original SAGE library identifies the empty `xcEvent` destructor even though its entire body is a single return instruction. Both retail versions call the cleanup block from the same location within the parent. The original object file records the destructor name at the corresponding jump operand. The cleanup block itself has a descriptive name.
- Fifty outdoor map-generation routines match definitions in one donated file. The progress messages between 0 and 60 identify the sequence of coast, hills, valleys, rivers, forest and marsh generation. Each stage's calls, terrain operations and parameters identify its helpers. [Donated terrain generator](../src/versions/0.10b/War3/rm_grass.cpp)
- Eleven menus and dialogs each define a local `doAction`. Their event callbacks and the screens they open distinguish them in both retail binaries. The listings qualify the shared spelling by file, for example `Pophero_doAction` and `Popgame_doAction`. [Hero menu](../src/versions/0.10b/War3/Pophero.cpp) · [Game menu](../src/versions/0.10b/War3/Popgame.cpp)
- The retail turn setup calls `checkTalkingHead` immediately after redrawing the information display. Its retail stub returned false for all eight player sides tested. The donated implementation can display a talking head. This illustrates why a source match for a function name alone cannot establish that its implementation carried over. [Donated talking-head code](../src/versions/0.10b/War3/talkhead.cpp)
- `getCrc` XORs complete 32-bit words in memory. The separate function `getCRC` accepts a filename and a starting checksum. Across ten small routines, 116 cases passed per executable. Those cases included calling the strategic-display methods through their virtual tables and exercising the file checksum across a 4,096-byte read boundary with controlled file I/O. [Memory checksum](../src/versions/0.10b/War3/Syncdat.cpp) · [File checksum](../src/versions/0.10b/War3/Verscen.cpp)

## Names for later patch code

Thirteen descriptive names in the US 1.02 listing identify code on patch paths that have no matching helper in the corresponding 1.00 caller. The intermediate 1.01 executable already contains the seven `War3Log_` methods. Running those methods in both patched editions confirmed when the log is enabled, which events update counters, when a new game writes its header, and why asking to log the same turn twice produces a single entry. The checks intercepted file opens and writes and supplied the current turn and network player numbers. The function table gives the retail addresses and evidence. [1.01 changelog](darklords-1.01-changelog.md) · [Function table](../tools/ghidra/retail-symbols.tsv)

The later spell and reward helpers also have behavioral evidence. Shatter, Banishment, Dispel Magic and Necromancy were exercised in the patched executables. Separately, 72 direct item and spell lookups per edition distinguished the best single rating from the sum of carried item ratings. For a carried Questing item, 1.00 returned the stored rating and US 1.02 returned one. The quest reward comparison checks how the patched game uses that result. [Patch behavior tests](../tests/compare_patch101.py) · [Retail test addresses](../tests/retail_versions.py)

## Using named callers

The donated game source is especially useful when a routine with a known name calls one that still has an address label. For example, the source's `sinkNonBoats` checks each army with `isNonBoatOverWater`, deletes each qualifying army and plays `FX_SINK` once if any sank. Both retail bodies at `0043abc0` (1.00) and `0043c1e0` (US 1.02) follow that sequence using effect 13, the value in the donated sound header. Running each retail loop with zero, one and multiple qualifying armies confirmed the deletion order and the single sound request. The neighboring production routines also match named definitions in the same source file. [Donated production code](../src/versions/0.10b/War3/prod.cpp) · [Sound identifiers](../src/versions/0.10b/War3/sound.h)

When both editions have an unnamed body, comparing the two retail routines can reduce the work. An identical body is a candidate pair. Its callers, data references and surrounding rules establish whether each edition uses it for the same purpose. For small callbacks, the event or table slot that invokes the function may be more informative than its few instructions. For a routine introduced after the donation, a documented behavior can support a descriptive name. Establishing the developer's exact spelling for such a routine requires a source or symbol record that preserves it.

### The 306 and 309 directly referenced routines

At commit `a86d84d`, 306 address-labeled routines in English 1.00 and 309 in US 1.02 had a direct call or tail jump from a named routine in the evidence table, excluding compiler helpers as starting points. The audit covers every one of those 615 entries. Each row gives the edition, target address, caller, instruction address, new label and the evidence for that label. A shared name can be looked up separately in each edition. [Per-address caller audit](retail-caller-audit.tsv)

| Naming evidence | English 1.00 | US 1.02 |
| --- | ---: | ---: |
| Donated source or source-build PDB | 182 | 183 |
| Original library symbols | 48 | 48 |
| Descriptive retail behavior | 76 | 78 |
| Unresolved | 0 | 0 |

The retail caller identifies where to look in the donated source. Distinctive field accesses, constants, literals, neighboring calls, virtual method slots and record sizes distinguish candidates inside the same caller. PDB addresses refer to the source rebuild. The evidence sometimes gives a `g+offset` from that rebuild beside the corresponding retail address. For methods supplied by the original libraries, named references in the object files can distinguish routines that compile to the same few instructions.

- **Random map settings.** Message 506 sets the side set and 514 sets the terrain. Each edition’s own text resources identify the controls. The three terrain labels move from group `0x111` in 1.00 to `0x112` in 1.02. Direct execution covered six values for each setting with the map dialog both visible and closed. A terrain value above two resets to zero. Only the open map dialog requests a redraw.
- **Multiplayer messages.** For ten messages, the comparison captured the number, length and payload the sender passed to `xSendData`, then fed that packet to the actual `UpdateComms` dispatcher and checked the destination and its arguments. Three player numbers gave 30 traces per executable. These checks cover empty signals, one or two words of data, and the 184-byte game rules record. [Executable comparison](../tests/compare_retail_message_senders.py)
- **Production and startup controls.** The UI control numbers in the callers match checkbox records in each edition’s own `DATA/War3.RES`. City production control 7 is Auto-Defend and 40 is Auto-Clean. Startup controls 22 and 23 are Standard Data and AI Personality. The verified file hashes are `fd2306d9e8ddbbeee4fd9f4177f1919fccc75b298a5f7d114d95077e1fa22072` (retail CD) and `34d3b4fe7215fc853c56c38a175870ee2c0bf701f517b5f092d1c815e6704da9` (US update).
- **Names file parsing.** Both `countEntries` and `getEntry` are called by `readIt` and `getName`. Both ignore blank lines and stop at the next section header. One returns the count and the other copies the requested entry by zero-based index. Each executable passed 36 checks using controlled text lines, including EOF and out-of-range requests. [Donated parser](../src/versions/0.10b/War3/names.cpp)
- **Empty functions.** `doAI` calls a one-instruction routine only on the branch for AI number 9. The donated source calls `compareFile()` with its default null argument at that point, followed by `setNoHiddenEffect(FALSE)`. The original source makes the file comparison conditional at compile time. This establishes the name for that particular call. [Donated AI dispatcher](../src/versions/0.10b/War3/Ai.cpp)

One additional 1.00 address, `00496610`, was identified while tracing the US 1.02 call to `isSideMoving`. The map renderer calls the same accessor twice in each edition. The later Banishment spell also calls it in US 1.02. Only that edition had a named caller at the start of the review, so the 1.00 counterpart sits outside the 306-entry audit. [Movement accessor](../src/versions/0.10b/War3/move.cpp) · [Map renderer](../src/versions/0.10b/War3/mapdisp.cpp)

The verifier reconstructs the original target sets from the two pinned executables and the pre-review Git revision. It checks every recorded caller, instruction, destination and assigned name against the symbol table and edition index. The evidence column records the separate source or behavioral justification. Run from a checkout containing the baseline commit with Python, Capstone, pefile and Unicorn installed.

```powershell
$cdGame = 'build/patch-research/retail-cd-prog/Darklord.exe'
$patchedGame = 'ResearchFiles/w3d102us/Darklord.exe'
python tools/verify_retail_caller_audit.py $cdGame $patchedGame
python tools/verify_retail_decompilation.py $cdGame $patchedGame
python tests/compare_retail_message_senders.py $cdGame $patchedGame
```

### The final 167 and 177 address-only functions

Commit `1468313` provides the starting list. Each of the 344 rows in the final audit identifies one retail address, the name applied in the listing, the basis for that name, a SHA-256 fingerprint of the function body and the evidence that distinguishes it. Each version has its own row even when both share a name. [Per-address audit](retail-remaining-audit.tsv)

| Basis for the published name | English 1.00 | US 1.02 |
| --- | ---: | ---: |
| Original name matched to source or rebuild PDB | 74 | 78 |
| Original name matched to library or runtime symbols and code | 13 | 13 |
| Descriptive name established from behavior | 80 | 86 |
| Unresolved | 0 | 0 |

Two additional 1.00 forwarding routines had both inherited the label `thunk_FUN_00426f10`. The map renderer calls `rjkDisplayRoutine` with five arguments at `00459009`. That routine jumps to `aiPrintRoutine`, which jumps to `printMatrixOnMap`. The original sources and rebuild PDB preserve all three names. Each forwarding routine is five machine-code bytes. Ghidra can show the destination’s full logic when decompiling a forwarding entry. These two entries sit outside the 167-function count. Each release also retains 45 MFC imports identified by their DLL ordinal. [Map call](../src/versions/0.10b/War3/mapdisp.cpp#L2327) · [Movement wrapper](../src/versions/0.10b/War3/War3move.cpp#L878) · [AI wrapper](../src/versions/0.10b/War3/Ai.cpp#L406)

Source file and line references in the audit point into the archived donation. A reference explicitly marked as a rebuild PDB location points to the source revision used for that build. Methods and overloads use C-compatible spellings in the listings. For example, two files each define a private `assignTemporaryCityValues`. The movement-path caller and its temporary change to city ownership identify the one published as `War3move_assignTemporaryCityValues`. [Archived movement code](../src/versions/0.10b/War3/War3move.cpp#L253)

The `reference_kind` and `reference_at` columns give one independently checkable reference. A call or jump also records the entry of the function containing that instruction. A pointer identifies the location of a relocated 32-bit address, which can be a callback argument, a virtual table slot or an exception-cleanup table entry. An `unassigned-call` lies in decoded instructions outside Ghidra’s indexed function bodies. For example, the campaign switch calls `calculate_hero_carryover` from such an instruction in each release. The sole `body` row is 1.00’s `xcDisplay_xRedrawLevel`. Its sequence of saving the dialog level and offsets, drawing the chosen level, sending the redraw notification and restoring the original state matches the donated method. [Campaign carryover](../src/versions/0.10b/War3/Campint.cpp#L271) · [Display method](../src/versions/0.10b/Sage4.1/display.cpp#L604)

The SAGE and MFC matches use the donated `src/Sage4.1/Release/sage4.lib` (SHA-256 `01c6fd18bf7b2030b1472d1517266c1a5e9daaa097f98a6e879d47d3ea3c8c99`). For three classes, the class table and the fallback symbol in its original object file identify the scalar deleting destructor. Each runtime body matches all 22 fixed bytes, and the two relocated calls lead to that class’s destructor and to `operator delete`. For Microsoft startup functions the additional reference is the Phangrade collection’s Visual C++ 6.0 SP0 SDK under `LEGACY/VC6SP0/VC98`. The SHA-256 hashes of `MFC/SRC/APPMODUL.CPP` and `CRT/SRC/CRTEXE.C` are `4639f3ff30813310cf27fac85c4cfc262c9a7b2769bbfe70f1c590f59dd2d105` and `c7d4730efc8b55eddb7a9cfea533603c6878a13ef2f26888a8d304ab0a2d1e86`, respectively.

For the four site-effect helpers, the power numbers in the separately donated header and the fields modified by the retail instructions establish their meanings. Direct execution covered 108 army records per release, checking all bytes of the selected record and the two surrounding records. The path and packet checks exercised 1,024 terrain costs and 20 multiplayer message serializations per release. The engine tests ran 284 calls in 1.00 and 317 in US 1.02, including sound channel allocation, rectangle containment and MFC message maps. The evidence column gives the source or machine-code reasoning for routines outside these execution tests. [Power definitions](extern-patch.h#L745) · [Army effects](../tests/compare_retail_site_effects.py) · [Path and packet checks](../tests/compare_retail_path_and_packets.py) · [Engine tests](../tests/compare_retail_engine_helpers.py)

The audit verifier reads the original address-only sets from the pinned Git revision, checks the body hashes in the two retail images and verifies the recorded calls, jumps and pointers. The export verifier checks the C declaration and index for each name. Run these commands from the repository root with the two executable paths defined above.

```powershell
python tools/verify_retail_remaining_audit.py $cdGame $patchedGame
python tools/verify_retail_decompilation.py $cdGame $patchedGame
python tests/compare_retail_site_effects.py $cdGame $patchedGame
python tests/compare_retail_path_and_packets.py $cdGame $patchedGame
python tests/compare_retail_engine_helpers.py $cdGame $patchedGame
```
