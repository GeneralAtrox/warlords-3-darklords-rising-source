# Retail call graphs

The tables describe the English retail 1.00 CD, the recovered English 1.01 patch target, and the US 1.02 patch. Each function's key consists of its edition and 32-bit virtual entry address. The 1.00 and 1.02 graphs use the historical code exports. The 1.01 graph uses a separate Ghidra ownership and name-evidence index. [Retail 1.00 index](../../src/versions/1.00/functions.tsv) · [Retail 1.01 ranges](retail-1.01-ranges.tsv.gz) · [US 1.02 index](../../src/versions/1.02/functions.tsv)

| Static coverage | 1.00 | 1.01 | 1.02 |
| --- | ---: | ---: | ---: |
| Indexed functions, including leaves and thunks | 3,453 | 3,309 | 3,480 |
| Call instructions in all recognized code | 20,048 | 20,545 | 20,562 |
| Direct internal call sites with an indexed caller and exact callee entry | 17,150 | 16,912 | 17,541 |
| Distinct indexed caller/callee pairs at those direct sites | 10,053 | 9,921 | 10,149 |
| Unconditional jumps between indexed functions at exact entry points | 815 | 693 | 813 |
| Indirect calls through identified import slots, including unassigned callers | 2,031 | 2,105 | 2,108 |
| Other indirect calls, including unassigned callers | 785 | 825 | 829 |
| Published transfer sites including jumps and unassigned code | 21,897 | 22,758 | 22,416 |

For example, 1.02 `msgResetMovement` at VA `00422ac0` contains eleven direct call instructions reaching four functions. Seven enter `countArmy` at `004411b0`. Runtime cost depends on which branches execute, iteration counts and time per invocation. The site counts measure occurrences in the executable.

## Reading the files

Each edition publishes its graph in three gzip-compressed UTF-8 TSV files. All addresses use eight hexadecimal digits. A blank caller identifies an instruction Ghidra decoded outside all indexed function bodies. The site address still locates its bytes.

| File suffix | Contents |
| --- | --- |
| `functions.tsv.gz` | One row per indexed function. `direct_callers` and `direct_callees` count distinct indexed functions connected by `direct_call`. Outgoing columns count instructions. `out_conditional_transfers` covers conditional jumps outside the owner. `out_indirect_unresolved` includes indirect calls and jumps with unknown destinations, including scaled indexed jumps. |
| `edges.tsv.gz` | One row per indexed caller, exact callee entry and transfer kind. `sites` is the number of distinct instructions supporting that edge. Use `kind=direct_call` to count ordinary calls. |
| `sites.tsv.gz` | One row per reported instruction, including its caller, site, mnemonic, operand, and classification. `callee` is populated only when a direct operand reaches an indexed entry. `target` records the immediate destination or absolute pointer slot. `symbol` records a DLL import only when the operand addresses its PE import slot. |

| Site kind | Interpretation |
| --- | --- |
| `direct_call` | Immediate CALL to an indexed function entry, including self-calls. An unassigned caller can have a known target. |
| `tail_jump_candidate` | Immediate unconditional JMP from one indexed function into the exact entry of another. This includes thunks. The instruction alone cannot establish the source programmer's intention. |
| `conditional_entry` | Conditional branch leaving the owner and reaching another indexed function entry. |
| `call_nonentry`, `jump_nonentry`, `conditional_nonentry` | Direct operand without an indexed destination entry. The raw target is available even if it lies inside another function. |
| `import_call`, `import_jump` | Memory operand addresses a PE import-address-table slot. The external symbol uses the import's actual name or DLL ordinal. A direct call into an indexed import thunk and the thunk's import jump appear as separate sites. |
| `indirect_call`, `indirect_jump`, `indexed_memory_jump` | Register or memory dispatch with no exact callee. The last category records scaled-index memory jumps, which can implement switch dispatch. No target is inferred from a vtable layout, callback registration or jump table. |
| `jump_from_unassigned`, `conditional_from_unassigned` | Direct jumps whose originating instruction has no indexed owner. A known target can still appear in `callee`. |

Direct branches inside their own indexed function are omitted from the site table. A jump back to its owner's entry can be a loop. Exception transfers, returns, fall-through edges and calls issued by external libraries or the operating system are outside these tables. In particular a registered UI callback can have zero indexed direct callers. Follow the separately typed jumps and imports when investigating thunks.

## Reproduce and verify

Use Python with `capstone` (generated with 5.0.7) and `pefile`. The default writes the tables under `research/callgraph`. `--check` compares the decompressed tables against freshly extracted data.

```powershell
python tools/map_retail_calls.py build/patch-research/retail-cd-prog/Darklord.exe ResearchFiles/w3d102us/Darklord.exe --retail101 ResearchFiles/darklords-1.01/Darklord.exe --check
```

The extractor verifies each original executable's SHA-256 and the hashes of its indexed code. It checks the separately listed Ghidra assembly for unassigned instructions in 1.00 and 1.02 and the range hashes of unassigned 1.01 code. Every span must decode to its exact end. The SHA-256 input for the independent instruction check is the sorted sequence of little-endian `(uint32 virtual_address, uint8 byte_length, uint8 flow_class)` records. Flow classes are 0 for ordinary instructions, 1 for CALL, 2 for JMP and 3 for conditional jumps. The [extractor](../../tools/map_retail_calls.py) pins all three digests.

The independent comparison used Ghidra 12.1.2's `Listing.getInstructions(true)` in executable memory blocks after the published function-recovery pass. For 1.00 and 1.02, each raw Ghidra iterator omits 33 exported one-byte function bodies. Each consists solely of x86 `C3` (RET). Adding those known entries yields 269,341 instruction boundaries for 1.00 and 278,364 for 1.02. Capstone matched every boundary and flow class. An additional comparison matched the caller name, instruction address, mnemonic and callee entry for all 306 retail 1.00 sites and 309 retail 1.02 sites in the [previous caller audit](../retail-caller-audit.tsv).

## English 1.01 ownership and names

The 1.01 input is the 2,121,216-byte publisher-update target, SHA-256 `df8868f9b8f667cac5cb17cecf558930717fce3049104412085b3504cba31243`. It matches both independently documented updater checksums. Fresh Ghidra 12.1.2 analysis and the same conservative recovery pass used for 1.00/1.02 identify 3,309 functions in 913,137 instruction bytes, including 485 functions recovered through relocated code pointers. The remaining 20,800 recognized instruction bytes occupy 407 unassigned spans. Function counts across releases reflect differences in recovered ownership as well as game changes. [Executable provenance](../darklords-1.01-sources.md#identifying-the-recovered-101-files)

The 1.01 ownership export stores the entry VA, discontiguous body ranges, length and SHA-256 of each function. Blank entries describe unassigned ranges. The independent Ghidra instruction fingerprint covers 278,081 instructions in 933,937 bytes. Capstone reproduced the entire fingerprint from the original executable. Every direct call and every reported jump in known and unassigned code is retained under the same rules as the other editions.

Of the 3,309 indexed functions, 1,177 have evidence-backed labels. The other 2,132 use `FUN_<1.01 VA>`. A label refers to the corresponding routine, whose implementation can differ across patches. The evidence file records the 1.02 counterpart and the basis for each label. [1.01 name evidence](retail-1.01-name-evidence.tsv.gz) · [Matching code](../../tools/retail_101_call_index.py)

| Labels | Evidence |
| ---: | --- |
| 20 | The version-specific gameplay tests record both retail addresses. This includes turn-start movement at 1.01 VA `00422ad0`. |
| 264 | Complete function bytes, span lengths and SHA-256 match exactly. Each hash occurs once in each function index and the body is at least 32 bytes. |
| 893 | The complete masked body is unique in both indexes, at least 64 bytes long and retains at least 40 unmasked bytes. The mask covers PE HIGHLOW relocations and the encoded displacements of relative transfers leaving the body. Internal branch displacements, opcodes, literal constants, masks and span lengths must match. At least two distinct previously confirmed callers or callees also agree at corresponding direct-call offsets. An incoming match requires the confirmed caller's masked body to agree across releases. Each iteration uses the preceding iteration's labels. |

In the evidence table, `calls A/B` records the 1.01 and 1.02 callees and `from A/B` records callers. Each offset is measured in the caller's ascending concatenated body ranges. Labels inherited from 1.02 retain that index's distinction between historical names and evidence-based descriptions.

To reproduce the ownership index, use Ghidra 12.1.2 with `analyzeHeadless.bat` on the path and a new empty project directory. The Python check accepts either the compressed published index or the plain TSV produced here.

```powershell
$work = (New-Item -ItemType Directory -Path build/retail-101-callgraph -Force).FullName
$scripts = (Resolve-Path tools/ghidra).Path
$program = (Resolve-Path ResearchFiles/darklords-1.01/Darklord.exe).Path
analyzeHeadless.bat $work dlr101 -import $program
analyzeHeadless.bat $work dlr101 -process Darklord.exe -noanalysis -readOnly -scriptPath $scripts -postScript RecoverRetailFunctions.java -postScript ExportRetail101CallRanges.java "$work/ranges.tsv"
python tools/map_retail_calls.py build/patch-research/retail-cd-prog/Darklord.exe ResearchFiles/w3d102us/Darklord.exe --retail101 $program --ranges101 "$work/ranges.tsv" --check
```
