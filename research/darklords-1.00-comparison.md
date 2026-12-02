# English Darklords Rising 1.00 and the donated source

The playable donated baseline reproduces the retail 1.00 Speed rule in all 144 tested outcomes. The CD already uses larger army, hero and saved-game records than the donation, and its global text assigns different IDs. The donation therefore needs version-specific data handling to reproduce this retail build.

## Which files were compared

| Reference | Identification |
| --- | --- |
| English retail game | The `DARKLORDS` CD image listed by Old-Games.RU contains `PROGRAM/PROG.Z`. Its extracted `Darklord.exe` is 2,088,448 bytes, product **Warlords III: Darklords Rising**, file and product version **1.0.0.0**, SHA-256 `98360374aef42ce6542c824f9f8d9f2a9a0d30784d5f2cfe99085bf3f90189bb`. The 1.01 updater rejects this pressing's game executable as its input. [CD image listing](https://www.old-games.ru/game/download/2134.html) · [1.01 updater and recovery evidence](darklords-1.01-sources.md) |
| Donated source | The contributor identified the donation as the earlier source after comparing it with a separately supplied header. The [game header](../src/War3/war3.h) sets the Deluxe in-game version to `0.10b`. The [Windows resource](../src/War3/war3.rc) describes Reign of Heroes and file version `1.0.2.0`. The import is `e9a9e21`. |
| Playable baseline tested | Deluxe Release build of `f8ffacbdc0e0c494336d9948a0d6c902d88f031c`, before the Speed port, compiled with x86 MSVC 19.44. Its test executable had SHA-256 `d700506dac930d6f620782c933375b6fc3f542df3e08ab7012d0e5bf6972a4a7`. A fresh build can have a different hash and must use its own linker map. |

## Turn-start movement

For each Speed source, retail 1.00 adds the unit's full base movement to the group's movement allowance. A hero with 21 base movement and two points carried over reaches 44 with one Speed source. The donated baseline gives the same result.

The [movement test](../tests/compare_speed.py) executes each game's turn routine on the same nine units. It checks all 16 combinations of two item slots, an active spell and a learned ability. Cases include odd movement, carryover, the 99-point cap, an ally outside the group and an opposing unit. All 144 unit results also matched the separately calculated full-base rule.

The retail routine begins at virtual address `0x00422440` and reads the army count at `0x005482C8`. These addresses refer to the retail executable loaded at `0x00400000`. The loop visits 28-byte army records, tests their active bit and owner, updates group movement and caps it at 99. The matching baseline map identifies `msgResetMovement` at `0x0043D6A0`.

## Data and save differences

| Measurement | Donated Deluxe baseline | English retail 1.00 CD |
| --- | ---: | ---: |
| Army definition | 250 bytes | All 95 `ARMY/*.ARM` files are 252 bytes |
| Hero definition | 1,378 bytes | All 15 `HERO/*.HER` files are 1,380 bytes |
| Main game-state block in a save | 185,968 bytes | 186,516 bytes |
| Global text groups in `Sagetext.tex` | 430 | 464 |
| Text ID for Quit / Speed / New Campaign | 306 / 344 / 411 | 326 / 366 / 435 |

The donated [loader](../src/War3/load.cpp) reads `sizeof(ARMYTYPE)` and `sizeof(HEROTYPE)` directly. The [save code](../src/War3/disk.cpp) reads and writes the complete game state as one block. At retail addresses `0x004385CE` (write) and `0x004389CA` (read), the executable passes `0x2D894` bytes and game-state address `0x0052EFA8` to its file routines. Those routines call the Windows `WriteFile` and `ReadFile` imports respectively. The equivalent calls in the baseline pass `0x2D670` bytes. This is a 548-byte difference in one block of the save. No cross-version save round trip was tested.

The [SAGE text reader](../src/Sage4.1/text.cpp) looks up a numeric group and then a string within it. Of the first 430 groups, only one contains the same complete list of strings at the same ID in both files. The donated table's SHA-256 is `7342dbaa9d0c4280ab92b125cd9dc363b7d01c4bdff88be9d42fa14e44ade0d7`. The CD's is `6a152d072408dd8f4ba754fd15d8e1de9de21908bd02f2f5b20d7ae908af82cb`.

## Repeating the comparison

Run these commands from the current `main` checkout in an x86 MSVC developer environment with the [build prerequisites](../README.md#build-the-game) and `DXSDK_ROOT` set. They build the **Deluxe target at `f8ffacb`** in a detached worktree and run the current tests against it. The movement test uses Python packages `pefile` and `unicorn`. Set `$retail` to the directory extracted from `PROGRAM/PROG.Z`, containing `Darklord.exe`, `Sagetext.tex`, `ARMY` and `HERO`.

```powershell
$baseline = "../w3-baseline-f8ffacb"
$retail = "build/patch-research/retail-cd-prog"
git worktree add --detach $baseline f8ffacb
cmake -S $baseline -B "$baseline/build/deluxe" -G Ninja -DCMAKE_BUILD_TYPE=Release "-DDXSDK_ROOT=$env:DXSDK_ROOT" -DWARLORDS_3_DELUXE=ON -DCMAKE_EXE_LINKER_FLAGS=/MAP
cmake --build "$baseline/build/deluxe"
python tests/compare_retail100_data.py $retail
python tests/compare_speed.py "$retail/Darklord.exe" "$baseline/build/deluxe/war3.exe" "$baseline/build/deluxe/war3.map"
```
