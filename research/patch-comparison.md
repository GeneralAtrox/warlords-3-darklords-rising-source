# Recovering Darklords Rising 1.01 and 1.02

## Establishing the baseline

The donor identifies the archive as the earlier code base and the separate header as evidence of the changes present by Darklords Rising 1.02. The archive has mixed version markers. Its Windows resource names Reign of Heroes 1.02, its default in-game string is 1.02, and its Deluxe path identifies itself as 0.10b. A retail Darklords Rising 1.00 match has yet to be established. Compare the untouched headers at the original import:

```sh
git diff e9a9e21:War3/extern.h "e9a9e21:Extra file called extern.h"
```

The supplied update executable identifies itself as Darklords Rising 1.02, SHA-256 `5b22563b90fdaf539f8889e4b7a02dd1c221ae746e7addba7780baedd3446824`. The installed Steam executable identifies itself as 1.04, SHA-256 `1bd5eaa0e199ef1f23bed4a79a3fcdc0f11c9166424e58b5e06f4470befa2a07`. Of 160 extracted US update files, 156 match Steam byte for byte at the same path. The game executable, Sagetext.tex and DATA/War3.RES differ. The update notes are absent at that path in Steam.

## What the later header establishes

Measured with the 32-bit MSVC build, including the game and SAGE definitions before each header. The later header was compiled separately with its COLORSCHEME type name isolated from the modern Windows SDK.

| Record or offset (bytes) | Archived | Later | Observation |
| --- | ---: | ---: | --- |
| ARMYTYPE | 250 | 252 | All 33 ARMY/*.ARM files in the update are 252 bytes |
| HEROTYPE | 1,378 | 1,380 | All 11 HERO/*.HER files in the update are 1,380 bytes |
| Army strength offset | 153 | 154 | A medal-chance byte precedes strength |
| Hero strength offset | 219 | 220 | A medal-chance adjustment precedes strength |
| CITY | 220 | 222 | Adds automatic cleanup and defence flags |
| PLAYER | 500 | 504 | Personality, hero availability and acquisition fields change |
| ARMY | 28 | 28 | Two Deluxe bits now encode poison deduction |
| PREFERENCES | 16 | 16 | Two former padding bits encode victory conditions |
| GAMEDATA with Deluxe enabled | 185,968 | 186,516 | Contains players, cities, shortcuts and campaign state |
| SAVEGAME_HEADER | 88 | 88 | Both headers have the same size |
| ADDITIONS_101 | 24 | 24 | Later macros assign quest and capital rules to padding bytes |

The baseline writes and reads the entire game state in `src/War3/disk.cpp`. Army loading in `load.cpp` and `Armyimp.cpp` likewise reads native records. `Syncdat.cpp` sends and checksums player records. Substituting the header globally would change what those paths consume. Recovery requires version-specific decoding and a retail save fixture before claiming save compatibility.

## Recovering the powers

The later header defines Warding as 41. Its explicit 1.01 block assigns group acid and lightning to 42–43, eight slayer types to 44–51, group warding to 52, necromancy through quest XP to 53–57, and Banish, Shatter and Dispel to 58–60. It also defines eight subtype mask bits, a mana quest reward, summoned-army flags, configurable construction costs, and capital and quest-location masks.

The update's 210-byte spell records provide an independent check. At byte 146 each of four 16-byte POWER slots begins with a signed little-endian type and two signed parameters. These values were read from the supplied files.

| Spell file | Power ID(s) | First two parameters |
| --- | --- | --- |
| banish.SPL | 58 | 8, 0 |
| shatter.SPL | 59 | 8, 0 |
| dispel.SPL | 60 | 8, 0 |
| chnlight.SPL | 43 | 1, 0 |
| mndrain.SPL | 56 | 1, 0 |
| critstrk.SPL | 47, 49, 48, 50 | 0, 0 in all four slots |

These records establish IDs and stored arguments. Dispatch, targeting, timing and stacking still need behavioral evidence. The archived `power.cpp` formats power descriptions, `Fight.cpp` applies combat powers, and `quest.cpp` issues rewards. Match these routines against the supplied 1.02 executable, beginning with one spell whose data and expected effect are documented. Steam provides a later cross-check.

## Separating 1.01 from 1.02

The supplied `ResearchFiles/w3d102us/Darklords102.rtf` has separate release notes for both updates. Its 1.02 section describes summoned armies surviving over water, a Curse fix, a city-near-shrine mercenary fix, half credit for defending kills on slay-unit quests, and a 50% rule for the additional barracks/ranger-tower choices on random maps. Those are specific regression cases. Comparing the US 1.01 executable against US 1.02 would distinguish changes between those releases.

## Reference inventory

ResearchFiles contains three distinct patch installers (UK 1.01, US 1.01 and US 1.02), a demo distribution, and an extracted US 1.02 directory. Across all 186 files there are 119 distinct SHA-256 digests and 67 exact duplicate pairs. One pair is the demo's DIALOG.BMP and LOGO.BMP. The other 66 pairs duplicate SSGData files in ARMY (33), SPELL (16), HERO (11) and Items (6). Their distribution paths are preserved.
