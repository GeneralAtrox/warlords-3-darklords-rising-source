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
| Names in the evidence table | 2,888 | 2,905 |
| Of those, rows citing a function RVA in the checked source rebuild PDB | 2,401 | 2,401 |
| Descriptively named compiler helpers included above | 300 | 304 |
| Plain `FUN_<address>` labels remaining | 474 | 486 |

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

## Finding the remaining names

The donated game source is especially useful when a routine with a known name calls one that still has an address label. For example, the source's `sinkNonBoats` checks each army with `isNonBoatOverWater`, deletes each qualifying army and plays `FX_SINK` once if any sank. Both retail bodies at `0043abc0` (1.00) and `0043c1e0` (US 1.02) follow that sequence using effect 13, the value in the donated sound header. Running each retail loop with zero, one and multiple qualifying armies confirmed the deletion order and the single sound request. The neighboring production routines also match named definitions in the same source file. [Donated production code](../src/versions/0.10b/War3/prod.cpp) · [Sound identifiers](../src/versions/0.10b/War3/sound.h)

When both editions have an unnamed body, comparing the two retail routines can reduce the work. An identical body is a candidate pair. Its callers, data references and surrounding rules establish whether each edition uses it for the same purpose. For small callbacks, the event or table slot that invokes the function may be more informative than its few instructions. For a routine introduced after the donation, a documented behavior can support a descriptive name. Establishing the developer's exact spelling for such a routine requires a source or symbol record that preserves it.

Of the remaining address-labeled routines, 306 in 1.00 and 309 in US 1.02 have a direct call or tail jump from a function in the evidence table with a non-compiler name. These counts identify places to look for a corresponding call in the donated source. Virtual callbacks can also be identified from the class slot or event that receives their address.
