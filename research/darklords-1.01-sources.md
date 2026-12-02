# Sources for the Darklords Rising 1.01 reconstruction

The [reconstructed C++](../src/patches/darklords-1.01/) starts from the donated game source. The publisher's release notes describe the intended changes. The patch files show what shipped. The [changelog](darklords-1.01-changelog.md) identifies the reference used for each gameplay comparison.

## Where the references came from

| Reference | Origin and use |
| --- | --- |
| Donated source and later header | The contributor reported receiving the source from Steve in 2005. The earlier, separately supplied `Extra file called extern.h` helped the contributor identify changes missing from the archive. The [preserved header](extern-patch.h) supplies the original power identifiers and data layouts. Playable commit `f8ffacb` matches this retail 1.00 pressing on Speed. Its army, hero, text and save layouts differ. [1.00 measurements](darklords-1.00-comparison.md) |
| Original 1.01 updater | The Patches Scrolls listed `dlrdptch.zip` as Darklords Rising 1.01 on 29 October 1998. Two magazine discs preserve byte-for-byte identical copies of the updater `dlrdptch.exe`. [1998 listing](https://www.patches-scrolls.com/whatsold1998.php) · [PC Joker, January 1999](https://discmaster.textfiles.com/browse/21706/PCJ0199CD2.iso/Patches/Darklords%20Rising/dlrdptch.exe) · [PC Zone, issue 72](https://discmaster.textfiles.com/browse/39490/CDZone%2372/CDZone%2372.img/Patches/War3dlr/dlr.exe/dlrdptch.exe) |
| English retail 1.00 CD | The English disc image catalogued by Old-Games.RU has volume label `DARKLORDS`. The game and editor came from `PROGRAM/PROG.Z`. The 1.01 updater accepted this editor and rejected this particular game executable as an input. [Disc image listing](https://www.old-games.ru/game/download/2134.html) |
| Archived 1.01 game | The Toy Library compilation preserves `WL3_DR/setup.rar/Darklord.exe`. It reports version `1.0.1.0` and supplied most of the recovered executable. Its own checksums differ from the publisher's 1.01 target. [Compilation disc entry](https://discmaster.textfiles.com/browse/46273/Toy%20Library%20in%20the%20pocket%20-%20Turn-based%20strategies%20%28Fixed%29.iso/WL3_DR/setup.rar/Darklord.exe) |
| US 1.02 update | The project owner supplied the extracted update in `ResearchFiles/w3d102us/`. Its `Darklords102.rtf` records both releases. Its executable is the reference for the original branch tests. The [patch comparison](patch-comparison.md) identifies it by SHA-256 and records the routines tested. |
| Steam 1.04 | The project owner's installation supplied missing runtime art, scenarios and gameplay data. The [asset inventory](runtime-assets.txt) records individual origins and hashes. The tests name the retail game version used for each comparison. |

## Identifying the recovered 1.01 files

Local research copies use `ResearchFiles/darklords-1.01/`. The SHA-256 values below were calculated from those files. The original updater supplies the expected file sizes and its own two RTPatch checksums.

| File | Bytes | SHA-256 |
| --- | ---: | --- |
| `dlrdptch.exe` (updater from both discs) | 610688 | `e3c543c23fe101ddbd5edea47ae22822dfdeb79c6e9351c3ae0a4483e1a0e0b8` |
| `Darklord.exe` (recovered game) | 2121216 | `df8868f9b8f667cac5cb17cecf558930717fce3049104412085b3504cba31243` |
| `war3ed.exe` (retail editor after applying the updater) | 412672 | `c38f5c9cde6b35383ff3056d1432e9e5578e735522c1e52318122356acd5d7b3` |
| `Darklords101.rtf` (release notes extracted by the updater) | 15013 | `65367006febcbdb5725901c308802974703d24706dc245e636bb573f7ea5cff4` |

### How the game executable was recovered

1. The game from the English 1.00 CD has SHA-256 `98360374aef42ce6542c824f9f8d9f2a9a0d30784d5f2cfe99085bf3f90189bb`. Applying the updater's game delta to a scratch copy with the input checksum check disabled produced an intermediate file. It failed the target checksums. [Version of rtptool used](https://github.com/bwrsandman/rtptool/tree/258d1750340917bcf1361a177b90abd16de40453)
2. The Toy Library executable has SHA-256 `a4b06ec44765755778c01c3f63c52f9df9e06f13760eb321ed02f328d77e40e8`. It differed from that intermediate file at 159 bytes across five regions. Copying file offsets `0x463AF` through `0x46441` inclusive from the intermediate file into a copy of the Toy Library executable changed 16 bytes. This was the only combination of the five whole regions that matched both target checksums.
3. The recovered file reports product version `1.0.1.0`. It matches the updater's 2,121,216-byte target and both target checksums, `0x0A4308DE` and `0x1286B752`. The original updater's engine returned 0 when given the recovered file. These checks identify the reference executable. Gameplay comparisons with the C++ port are recorded separately in the [changelog](darklords-1.01-changelog.md#verification).

## Where the notes and shipped data differ

The original updater produced the seven files below in an isolated directory using the English CD as input where needed. Each result matched the same path in the supplied US 1.02 update byte for byte.

| 1.01 update files | What a reviewer can check |
| --- | --- |
| `SPELL/mndrain.SPL`, `SPELL/chnlight.SPL` | The little-endian 16-bit mana cost at offset 144 is 5 in both files. The 1.01 release notes list 6 for Mana Drain and 7 for Chain Lightning. The [importer](../tools/import_random_map.py) preserves the shipped price and upgrades installations that used the prices from the notes. |
| `HERO/monk.HER`, `SPELL/critstrk.SPL` | The notes list a separately purchasable Elfslayer. None of the ten Monk slots contains power 48 (Elfslayer). The Critical Strike spell does contain it, along with powers 47, 49 and 50. |
| `SCENARIO/tbak/LEVEL4.TXT`, `SCENARIO/mntaga/redlev6.Txt`, `CAMPAIGN/banerevg/OPT0.DAT` | The patch identifies two corrected chapter texts and one campaign options file. The [scenario importer](../tools/import_scenarios.py) stages the matching Steam copies with their parent campaigns, The Horn of Kor and Banes Revenge. Across the 572 imported files for those campaigns and their chapters, the three corrected inputs match the 1.01 updater output and the other 569 inputs match the retail CD. The importer normalizes chapter unlock markers and pads short scenario descriptors for the donated source. |
