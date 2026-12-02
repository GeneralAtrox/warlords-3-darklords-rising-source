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
| Names in the evidence table | 2,494 | 2,498 |
| Of those, rows citing a function RVA in the checked source rebuild PDB | 2,270 | 2,270 |
| Descriptively named compiler helpers included above | 114 | 118 |
| Plain `FUN_<address>` labels remaining | 867 | 892 |

The other index entries carry labels from the executable analysis, including Windows imports and forwarding routines. The named pass also brought 170 previously unindexed functions into the 1.00 listing and 171 into US 1.02. Each previously indexed function retained the same machine-code ranges and hash.

Each row records a function name, its address in each applicable retail edition and the evidence used to identify it. An RVA in the evidence is relative to the source rebuild's image base. The two retail columns give full virtual addresses. The PDB's source lines refer to the revision used for that build. The compiled names can be inspected independently through Visual Studio's Debug Interface Access SDK.

- **Dialogs and messages.** The source registers the email status screen as dialog 77. In both releases `00401000` registers that ID and supplies the callbacks in the same argument slots. This identifies `openEmlstat` and its handlers even when their generated instructions differ. Multiplayer message IDs, the dispatch branches and the arguments passed to each handler give similar evidence.
- **Engine and library routines.** The donated SAGE and BroderNet libraries retain named object code. Comparisons used the machine instructions outside linker relocation fields, plus identifiable callees, imports, constants or strings. For example, the TCP connection callback is passed to `DirectPlayEnumerateA`, searches for the TCP provider and copies its 16-byte GUID. Where two local functions have the same C++ name, the listing qualifies the name by file or class.
- **Game functions.** The matched source-build PDB supplies function names, addresses, extents and source locations. Distinctive strings, callers, callees and call order associate a particular body with its counterpart in each release. Source order between identified neighboring functions was used alongside additional evidence such as a distinctive call, a literal, or matching instruction structure. A raw address shift or an alphabetical name match was insufficient.
- **Compiler-generated functions.** Descriptive names beginning with `compiler_` identify the global object and the work performed, such as initialization or cleanup. The retail startup code passes a table of function pointers to the C runtime. Those pointers, the object address used by each routine, and its calls link a helper back to a particular source object. The inferred `War3Log` label in US 1.02 comes from the filename used by its constructor and the code that writes the game log.

The evidence entries distinguish direct object-code matches, tested game behavior and inferred matches. The full-game verifier checks that each recorded name occurs at its assigned retail address in the index and the C listing, and checks the indexed machine code against the corresponding executable. The behavior tests linked from each edition cover the particular rules exercised. [English 1.00 index](../src/versions/1.00/functions.tsv) · [US 1.02 index](../src/versions/1.02/functions.tsv) · [Verification commands](../src/versions/README.md#verify-against-local-retail-copies)

## Finding the remaining names

The donated game source is especially useful when a routine with a known name calls one that still has an address label. For example, the source's `sinkNonBoats` checks each army with `isNonBoatOverWater`, deletes each qualifying army and plays `FX_SINK` once if any sank. Both retail bodies at `0043abc0` (1.00) and `0043c1e0` (US 1.02) follow that sequence using effect 13, the value in the donated sound header. Running each retail loop with zero, one and multiple qualifying armies confirmed the deletion order and the single sound request. The neighboring production routines also match named definitions in the same source file. [Donated production code](../src/versions/0.10b/War3/prod.cpp) · [Sound identifiers](../src/versions/0.10b/War3/sound.h)

When both editions have an unnamed body, comparing the two retail routines can reduce the work. An identical body is a candidate pair. Its callers, data references and surrounding rules establish whether each edition uses it for the same purpose. For small callbacks, the event or table slot that invokes the function may be more informative than its few instructions. For a routine introduced after the donation, a documented behavior can support a descriptive name. Establishing the developer's exact spelling for such a routine requires a source or symbol record that preserves it.
