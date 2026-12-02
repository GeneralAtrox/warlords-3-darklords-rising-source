# Recovering Darklords Rising 1.01 and 1.02

The [1.01 recovery changelog](darklords-1.01-changelog.md) records the implemented rules, executable comparisons and remaining gaps. The measurements below describe the donated source and the reference installations.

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

These records establish IDs and stored arguments. The recovery uses the archived call sites and the US 1.02 routines to interpret targeting, timing and stacking. The changelog identifies which outcomes were tested directly.

## Separating 1.01 from 1.02

The supplied `ResearchFiles/w3d102us/Darklords102.rtf` has separate release notes for both updates. Its 1.02 section describes summoned armies surviving over water, a Curse fix, a city-near-shrine mercenary fix, half credit for defending kills on slay-unit quests, and a 50% rule for the additional barracks/ranger-tower choices on random maps. A genuine US Darklords Rising 1.01 executable would allow a direct comparison with US 1.02. Until then, the 1.01 notes can date documented changes, and the 1.02 executable can confirm their later implementation. A difference seen only in the later executable has an undetermined introduction version.

### How the 1.01 Speed rule appears in the binary

The 1.01 notes say that Speed reduces the group's movement allowance from double to one and a half times normal. The corresponding source function is `msgResetMovement` in `src/War3/turn.cpp`. The Release linker map identifies its entry point at `0x0043D6A0` in rebuilt `war3.exe` (SHA-256 `4ba56987ca3262553d3525011085e8d7959ea25055be723b6571924c4772e04d`). In the US Darklords Rising 1.02 executable the matching function starts at `0x00422AC0`. These are virtual addresses at the preferred image base of `0x00400000`.

Both functions reset movement at the start of the turn, visit the two item power slots, check spell power IDs 15/7/17, check the hero ability, and enforce the 99-point cap in the same order. The archived code adds the unit's full base movement in all four Speed paths. In the 1.02 binary all four add half the base movement, rounded down. Each applies the cap to the sum. For example, at spell address `0x00423087` the instructions mask the seven-bit base movement with `0x7E`, shift it right once, then add it to the current allowance. This uses the base value even when the unit carries spare movement from its previous turn. Both the archived and patched `Sagetext.tex` still describe Speed as doubling movement.

The Deluxe port applies the rule in all four paths. The comparison runs the actual movement routine and its group, spell and ability lookups from each Win32 executable on the same synthetic armies. All 16 combinations of the two item slots, an active spell and a learned ability agreed across nine units, including odd movement, carryover, stacking, the cap and units outside the group. All 144 results also agreed with an independent calculation. The pre-port Deluxe executable and the rebuilt Reign of Heroes configuration gave the original full bonus in the same cases.

In a running Deluxe game, a test copy of The Borderlands gave Duke Nirndorf a base movement of 21. On turn one he had 23 points with two carried over, and 33 with the Speed ability and the same carryover. The Deluxe help display corrects the original English line under its existing text ID. The global text files retain their archived checksums.

To repeat the binary comparison, build the Deluxe target with an MSVC linker map (add `-DCMAKE_EXE_LINKER_FLAGS=/MAP` to the Release CMake configuration). The test uses Python packages `pefile` and `unicorn` and the local US 1.02 executable.

```powershell
python tests/compare_speed.py "ResearchFiles/w3d102us/Darklord.exe" build/deluxe/war3.exe build/deluxe/war3.map
```

## Reference inventory

The embedded `Setup32.INI` in `w3ukv101.exe`, `w3usv101.exe` and `w3usv102.exe` names **Warlords III: Reign of Heroes** as the product. All three target `War3.exe`. The separate extracted `w3d102us/Darklord.exe` identifies its product as **Warlords III: Darklords Rising**, file version `1.0.2.0`. This is the local reference for the Deluxe patch. The collection also contains a demo distribution. Across the original 186 Warlords III research files there are 119 distinct SHA-256 digests and 67 exact duplicate pairs. One pair is the demo's DIALOG.BMP and LOGO.BMP. The other 66 pairs duplicate SSGData files in ARMY (33), SPELL (16), HERO (11) and Items (6). Their distribution paths are preserved.

### Warlords II

The [Warlords 2 collection](../ResearchFiles/Warlords%202/) contains a DOS game distribution whose [readme](../ResearchFiles/Warlords%202/Warlords_II_Deluxe_1995/Warlrd2D/READ.ME) identifies it as Deluxe 2.2.5. The four Deluxe patch readmes specify alternative starting versions for the same 2.2.4 update.

| Package | Required Deluxe version | Result |
| --- | --- | --- |
| [W2DP20](../ResearchFiles/Warlords%202/W2DP20/READP20.DOC) | 2.0 | 2.2.4 |
| [W2DP22](../ResearchFiles/Warlords%202/W2DP22/READP22.DOC) | 2.2.0 | 2.2.4 |
| [W2DP222](../ResearchFiles/Warlords%202/W2DP222/READP222.DOC) | 2.2.2 | 2.2.4 |
| [W2DP223](../ResearchFiles/Warlords%202/W2DP223/READP223.DOC) | 2.2.3 | 2.2.4 |

[WL2P1_11](../ResearchFiles/Warlords%202/WL2P1_11/FILE_ID.DIZ) identifies the original Warlords II and Scenario Builder 1.11 update. [WL2AWE32](../ResearchFiles/Warlords%202/WL2AWE32/READ.ME) supplies an AWE32 MIDI driver fix. The separate [Deluxe demo](../ResearchFiles/Warlords%202/w2demo/readme.txt) includes two scenarios and a tutorial, with a 40-turn limit.
