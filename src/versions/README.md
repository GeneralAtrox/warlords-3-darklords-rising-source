# Darklords Rising source by version

| Version | What you can open |
| --- | --- |
| [Donated Deluxe 0.10b](0.10b/) | Original C and C++ files for the game, SAGE, editors and SDK, preserved from the donation. |
| [English retail 1.00](1.00/) | C recovered from the English CD executable, indexed by address. |
| [Reconstructed retail 1.01](../patches/darklords-1.01/) | Named C++ patch rules used with the maintained game. The [changelog](../../research/darklords-1.01-changelog.md) identifies the evidence for each change. |
| [US retail 1.02](1.02/) | C recovered from the US patch executable, indexed by address. |
| [Playable US 1.02 reconstruction](../patches/darklords-1.02/) | The latest historical target for the maintained C++ build. The build command produces `build/deluxe-102/war3.exe`. |

The two retail listings have one C file per 64 KiB of entry addresses. Look up `msgResetMovement` in each edition's `functions.tsv` to find the turn-start routine in `00420000.c`. At `00401000` both listings open with `openEmlstat`, the email status dialog. Its resource number and callback arguments identify it in both releases.

Every indexed retail function now has a name. Each research assignment points to supporting evidence, including the distinction between preserved symbols and descriptive names. The final audit gives the address, byte fingerprint and reasoning for each of the last 344 entries. [Symbol table](../../tools/ghidra/retail-symbols.tsv) · [Final audit](../../research/retail-remaining-audit.tsv) · [Naming methods](../../research/retail-function-names.md)

Each index records the address ranges belonging to a function, the SHA-256 of those bytes in ascending address order, and the corresponding C listing and line. Both exports include short forwarding functions. Ghidra produced C for every function it identified. Other decoded instructions are in each edition's `unassigned.asm`. The coverage totals in `summary.txt` distinguish these instructions from the rest of the executable sections, which can also contain padding, tables and unidentified code. The listings are for reading and comparison. The maintained C++ tree supplies the build.

## Verify against local retail copies

From the repository root, run the verifier with Python and `pefile` installed. It checks the identity of both original executables, every assigned name in the index and C declarations, all indexed function hashes and listing positions, and the bytes of the separately listed instructions.

```powershell
python tools/verify_retail_decompilation.py build/patch-research/retail-cd-prog/Darklord.exe ResearchFiles/w3d102us/Darklord.exe
```

Fresh analysis projects reproduced all 19 generated files for 1.00 and all 20 for US 1.02 byte for byte. Exactly 270 function bodies have the same byte hash and occur once in each executable. A changed address embedded in an instruction changes its hash even when the rule it implements stays the same. For behavioral comparisons, see the [donated source and retail findings](../../research/source-lineage.md#what-the-retail-functions-show).

## Reproduce the listings

The exports used Ghidra 12.1.2, its default analysis for 32-bit Windows x86, and the two scripts under `tools/ghidra`. The example assumes `analyzeHeadless.bat` is on the path. It analyzes each original in a fresh local project. A second, read-only pass recognizes additional functions, applies the documented names and writes listings under `build`. The eight Smacker video calls use names verified in the donated SDK's `SMACKW32.DLL` export table (SHA-256 `ab21e93c78f8ffdd88585b5bcf71d846eb11ca72f274e17beac240bcc3334438`). The exporter supplies those names when Ghidra shows only their import numbers.

```powershell
$work = (New-Item -ItemType Directory -Path build/retail-repro -Force).FullName
$scripts = (Resolve-Path tools/ghidra).Path
$games = [ordered]@{
    '1.00' = 'build/patch-research/retail-cd-prog/Darklord.exe'
    '1.02' = 'ResearchFiles/w3d102us/Darklord.exe'
}
foreach ($version in $games.Keys) {
    $program = (Resolve-Path $games[$version]).Path
    $project = 'dlr' + $version.Replace('.', '')
    analyzeHeadless.bat $work $project -import $program
    analyzeHeadless.bat $work $project -process Darklord.exe -noanalysis -readOnly `
        -scriptPath $scripts -postScript RecoverRetailFunctions.java `
        -postScript ExportRetailCode.java "$work/$version" "$scripts/retail-symbols.tsv"
}
python tools/verify_retail_decompilation.py $games['1.00'] $games['1.02'] --exports $work
```
