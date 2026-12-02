# Darklords Rising 1.02

Build the playable Deluxe source with both `WARLORDS_3_DELUXE=ON` and `WARLORDS_3_PATCH_102=ON`. The 1.02 option defaults to off. Use the [normal x86 build environment](../../../README.md#build-the-game) and a separate output directory.

```bat
cmake -S . -B build/deluxe-102 -G Ninja -DCMAKE_BUILD_TYPE=Release "-DDXSDK_ROOT=%DXSDK_ROOT%" -DWARLORDS_3_DELUXE=ON -DWARLORDS_3_PATCH_102=ON "-DCMAKE_EXE_LINKER_FLAGS=/MAP"
cmake --build build/deluxe-102
```

Use that same directory for the ordinary game-data imports. The following command adds the alternate Grass template and extracts eight site names from the English US update. The game reads those names only for the alternate sites. If either optional file is missing or structurally incomplete, the generator uses the ordinary site template and names together.

```powershell
python tools/import_102_random.py ResearchFiles/w3d102us build/deluxe-102
```

The [shared asset list](../../../research/runtime-assets.txt) covers the ordinary imports. These are the two additional local outputs for 1.02.

| Build path | Source | Output SHA-256 |
| --- | --- | --- |
| `Random/Grass/MISC2.DAT` | US 1.02 alternate Grass template, copied unchanged | `9bc6aa2dd1701afba58620de956e1bb615e25bf2d11ca2904780321a5efcc717` |
| `Random/Grass/RMAP102.NAM` | Eight names extracted from group 264 of the US 1.02 global text | `d70652c29ccbd656a6c7b8ba1f63f0c7fbd2a3bd27214bf884ee4e284bf99165` |

## What changed between the retail releases

Addresses below are virtual addresses at image base `0x00400000`. The project owner supplied the extracted US 1.02 update in `ResearchFiles/w3d102us`. Its `Darklords102.rtf` lists the first five changes in the table. Its game executable has SHA-256 `5b22563b90fdaf539f8889e4b7a02dd1c221ae746e7addba7780baedd3446824` and its notes have SHA-256 `075ee77cca0520aa0ecc8dcdf413eb94da062f9a25ac3114a82ae809a582a2a2`. The earlier executable was recovered separately and matched both target checksums in its original updater. [1.01 sources and recovery record](../../../research/darklords-1.01-sources.md)

| Change | Evidence in 1.01 → US 1.02 | Source and result |
| --- | --- | --- |
| Summoned armies over water | `0x43C200` → `0x43C240`. Two flight checks gained a test of the summoned-graphic flag. | [Water survival](../../War3/prod.cpp) checks the summoned type's actual flight capability. In 1.01 these checks use the side's ordinary roster at the same stored slot. A summoned land unit can still drown. |
| Curse | `0x467170` → `0x467240`. Combat setup sets Curse immunity to 1 in both versions. Only 1.02 clears it before finishing the unit's stats. | [Combat preparation](../../War3/Fight.cpp) reproduces that difference. Entering the effect routine directly with immunity already cleared bypasses the 1.01 bug. |
| Mercenaries recruited near shrines | `0x43B0F0` → `0x43B120`. City production already includes shrine strength in the new unit's stats. In 1.01 only roster slots below 8 retain the blessing flag. | [City production](../../War3/prod.cpp) also marks blessed mercenaries and allies in 1.02. They can no longer receive a second blessing as an unblessed unit. |
| Defensive Slay Units quest kills | `0x4619A0` → `0x461A60`. 1.02 handles defending event 9. Attack adds two half-points, defense adds one, and the completion target is twice the stated number. | [Combat results](../../War3/Fight.cpp) supply the event and [quest tracking](../../War3/quest.cpp) stores the tally. Its display shows completed whole points. Kills targeting a specific unit type retain full credit on either side. |
| Random sites and castles | The 1.01 generator always uses `MISC.DAT`. At `0x4CA0CB` the US 1.02 generator selects `MISC2.DAT` for rolls 50–100 on a 1–100 die. The notes describe the chance as 50%. Text entry `0x108` supplies the matching site names. | [Random-map generation](../../War3/GenerateRandomMap.cpp) applies one roll to the template and names. The [importer](../../../tools/import_102_random.py) verifies the update files by hash. Matching the branch threshold does not establish that the entire map generated from a given retail seed is identical. |
| Dark Elf targeting | In the same combat preparation routine, US 1.02 adds the `darkelf` subtype to the Elfslayer target mask. Ordinary elves qualify in both releases. | [Fighter powers](../darklords-1.01/combat.cpp) apply the additional subtype in 1.02. |
| Questing on carried items | Quest reward path `0x4AC2A8` → `0x4AC3C8`. 1.01 checks the learned ability. US 1.02 also checks an equipped item's power. | [Quest experience](../darklords-1.01/world.cpp) uses the matching release rule. [Quest reward comparison](../../../tests/compare_patch101.py) |

## Army movement and city rules verified against retail

| Rule | Donated Deluxe source and retail evidence | 1.02 target |
| --- | --- | --- |
| Loading a flying army | The donor and retail 1.00 (`0x42E2F0`) require uppercase `FLY` in the first movement slot. US 1.02 (`0x42F1B0`) checks all four slots, ignoring case. | The army loader recognizes flight in the same slots as US 1.02. The local record conversion preserves all four codes. The hero loader retains its first-slot rule. [Army and hero loaders](../../War3/load.cpp) · [Comparison](../../../tests/compare_army_flight.py) |
| Selecting Utopia | The donor favors player-owned cities and can choose a winner before considering every capital. Retail 1.00 at `0x432EC0` and US 1.02 at `0x4340E0` favor neutral cities and compare each candidate's score after visiting every active side. | An existing city named Utopia keeps its stats. Otherwise the selected city becomes level 3 with 100 income and 10 grey mana. The loader refreshes the map and requests four groups of four troops if it chose a neutral city. [Scenario setup](../../War3/load.cpp) |
| Utopia victory countdown | The donor displays `10 - turns held`. Retail 1.00 at `0x4BCC08` and US 1.02 at `0x4C2C68` both display `max(0, 11 - turns held)`. The victory check requires more than ten turns of ownership. | On the first turn of ownership the display shows ten turns remaining. On turn eleven it shows zero. [Main screen](../../War3/Mainscr.cpp) |
| Rebuilding a razed city | At the rebuild notification the donor and retail 1.00 (`0x405230`) still have the old production list. US 1.02 (`0x405310`) clears the four production codes, their flags and indexes, the count, current selection, timer and active order before issuing the notification. | A single occupying side can claim the city. An empty or contested site keeps its owner and production. The check observes state at the notification, before the ordinary production setup resumes. [City rebuilding](../../War3/Build.cpp) |

For malformed maps, the rebuilt 1.02 loader returns with no selected city when the city list is empty. It skips a side whose capital index falls outside the city list. The retail routine proceeds with city zero for an empty list and trusts stored capital indices. These two boundary cases are exercised only in the rebuilt game.

## Repeating the checks

With Python packages `pefile` and `unicorn` installed, run from the repository root.

```powershell
python tests/compare_patch102.py ResearchFiles/darklords-1.01/Darklord.exe ResearchFiles/w3d102us/Darklord.exe build/deluxe-102/war3.exe build/deluxe-102/war3.map
python tests/compare_patch102_cities.py ResearchFiles/w3d102us/Darklord.exe build/deluxe-102/war3.exe build/deluxe-102/war3.map
python tests/compare_army_flight.py build/patch-research/retail-cd-prog/Darklord.exe ResearchFiles/w3d102us/Darklord.exe build/deluxe-102/war3.exe build/deluxe-102/war3.map
python tests/compare_patch101.py ResearchFiles/w3d102us/Darklord.exe build/deluxe-102/war3.exe build/deluxe-102/war3.map --rebuilt-version 1.02
```

The first comparison runs 12 combat preparation cases, 8 city recruitment cases, 16 water survival cases and 9 quest sequences in each retail image and the rebuilt 1.02 game. It also checks every possible random-map roll against the US 1.02 branch. Recruitment supplies identical production statistics, then observes the blessing and strength actually stored by the game. The city comparison runs three Utopia selections, six countdown values and three rebuild scenarios against the US 1.02 executable. Testing also exercised the native alternate-site file reader with valid, missing, truncated and malformed inputs.

These checks cover the listed game rules. They leave complete campaign playthroughs, multiplayer compatibility and loading retail saves unverified. The Slay Units counter is stored in different units across versions, so an active 1.01 quest's progress cannot be assumed to carry over unchanged into 1.02.
