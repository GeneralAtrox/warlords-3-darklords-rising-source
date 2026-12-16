# Building Warlords III

The archive contains the game, SAGE engine and two editor projects. The donated source appears to be an early Darklords Rising development snapshot on the Reign of Heroes 1.02 code line. Its Deluxe configuration identifies itself as 0.10b. Its data layouts differ from the sampled Darklords Rising 1.00 retail CD. The [source lineage](research/source-lineage.md) places the original import against each known release and gives the evidence for that conclusion.

## Build and play the game

On Windows, clone the repository (or extract the ZIP) and double-click or run `play game.bat`:

```bat
git clone https://github.com/GeneralAtrox/warlords-3-darklords-rising-source.git
cd warlords-3-darklords-rising-source
"play game.bat"
```

`play game.bat` checks for required dependencies — **Visual Studio 2022 C++ Build Tools** (v143 x86/x64, **C++ MFC**, Windows SDK), **CMake**, **Ninja**, and **Python 3.9+** — and automatically installs any missing ones via `winget`. (You can also install them manually via the [Visual Studio Build Tools components](https://learn.microsoft.com/en-us/visualstudio/install/workload-component-id-vs-build-tools?view=vs-2022).)

This builds the maintained **Darklords Rising US 1.02** game at `build\deluxe-102\war3.exe`, imports your assets, and launches the game. Pass `-BuildOnly` to `tools\build_game.ps1` (or set `W3_BUILD_ONLY=1`) to build without launching. After the build, paste the folder containing your installed Steam copy of *Warlords III: Darklords Rising*, or press **Enter** to skip importing assets. Steam’s **Manage → Browse local files** opens the right folder. You can run `play game.bat` again to supply the path later. To run just the asset step, use `python tools\import_game_assets.py` from the repository root.

### Restored Darklords Rising 1.01 & 1.02 content (`extern-patch.h` + retail patch)

The donated `0.10b` source predates Darklords Rising's 1.01/1.02 powers and struct updates (its `War3/extern.h` ends at `POWER_PARALYSIS = 40`). The archive also included a later header (`"Extra file called extern.h"`, kept at [research/extern-patch.h](research/extern-patch.h)) that documents the updated record sizes (`ARMYTYPE`, `HEROTYPE`, `CITY`, `PLAYER`, `GAMEDATA`) and adds power IDs `41`–`60` — including `POWER_WARDING`, Group Acid/Lightning, eight Slayer types, Group Warding, `POWER_NECROMANCY` (53), `POWER_RENOWN` (55), `POWER_MANADRAIN` (56), `POWER_QUESTXP` (57), and `POWER_BANISH` / `POWER_SHATTER` / `POWER_DISPEL` (58–60).

To restore this content cleanly on top of the `0.10b` source, we combined `research/extern-patch.h` with the official retail 1.01 and US 1.02 patch files (`Darklord.exe`, release notes `Darklords101.rtf` / `Darklords102.rtf`, and the patched `.SPL`/`.ARM`/`.HER` records), implemented the rules in `src/modern/game/rules/army_powers.cpp` and `src/modern/patches/darklords-1.01/` + `darklords-1.02/`, and verified behavior directly against the retail executables (`tests/compare_patch101.py`, `tests/compare_speed.py`). See [research/patch-comparison.md](research/patch-comparison.md) and [research/darklords-1.01-changelog.md](research/darklords-1.01-changelog.md) for the full breakdown.

The first build uses an installed legacy DirectPlay SDK if available. Otherwise it downloads two headers and the x86 import library into `build\dependencies\directplay` and verifies their SHA-256 hashes. For an offline build, set `DXSDK_ROOT` to a local SDK containing those files before running the batch file. [DirectPlay archive used by the build](https://github.com/Olde-Skuul/directplay/tree/28047498012b1985e27102378b359c08a7ba4717)

The asset step imports the media, Random Map data, scenarios and campaigns through the same converters documented below. It keeps the source’s global text and interface. Converting the music uses PyAV. If Python lacks PyAV, the importer installs it in a local environment under `build` when you choose to import assets.

### Manual build for other configurations

From an x86 Native Tools Command Prompt for Visual Studio 2022, the following example builds the earlier Deluxe configuration into a separate directory. Set `DXSDK_ROOT` to your DirectPlay SDK folder containing `include\dplay.h`, `include\dplobby.h`, and the x86 `dplayx.lib` in `lib` or `lib\x86`.

```bat
cmake -S . -B build/deluxe -G Ninja -DCMAKE_BUILD_TYPE=Release "-DDXSDK_ROOT=%DXSDK_ROOT%" -DWARLORDS_3_DELUXE=ON
cmake --build build/deluxe
```

The output is `build/deluxe/war3.exe` alongside the Smacker DLL. For the archive's default game use a fresh build directory and omit the Deluxe option. The build compiles the original game and SAGE project source lists and links the supplied Smacker and BroderNet libraries. The native Direct3D 11 display uses a windowed, synchronized DXGI swap chain. The engine draws sprites, text and movie frames into indexed bitmaps and resolves the game palette for presentation. Audio uses the Windows SDK. DirectPlay uses the legacy SDK headers and import library.

The launcher uses a plain background when its original `Winga2.bmp` is missing. The original project also references a second missing connection bitmap, `bitmap1.bmp`, and a hand-edited Windows resource include. The build omits missing bitmaps and supplies an empty include.

## Project layout

Builds now compile the [maintained source](src/modern/). Start there to work on the game. The [version folders](src/versions/) contain the donated Deluxe 0.10b source and the recovered English 1.00 and US 1.02 retail code. The latest playable target is the [Darklords Rising US 1.02 reconstruction](src/modern/patches/darklords-1.02/).

Use the [function call graphs](research/callgraph/README.md) to trace callers and callees. The [refactor plan](research/refactor-plan.md) links the file and symbol maps, the first proposed method renames and the executable comparison for the new layout.

| Location | Contents |
| --- | --- |
| [src/modern/game](src/modern/game/) | Maintained game code grouped by UI, rules, AI, world, network and other systems |
| [src/modern/engine/sage](src/modern/engine/sage/) | Maintained SAGE engine |
| [src/modern/patches](src/modern/patches/) | Maintained 1.01 rules and US 1.02 additions. Enable `WARLORDS_3_PATCH_102` in a separate Deluxe build directory. |
| `src/War3` and `src/Sage4.1` | Pre-reorganization sources and original projects, including the shared resource inputs used by the build |
| [src/patches](src/patches/) | Pre-reorganization patch sources, release notes and retail comparisons |
| `src/War3_Editor` and `src/Sage4Ed` | Original editor projects, outside the game build |
| `src/smacksdk` | Supplied Smacker SDK |
| `research/extern-patch.h` | Later header preserved verbatim |
| `ResearchFiles/` | Local patch installers, extracted update and demo distribution |

The [Darklords Rising 1.01 changelog](research/darklords-1.01-changelog.md) compares the documented patch with the playable build and tracks each port. The [1.01 research sources](research/darklords-1.01-sources.md) identify where the reference files came from and how the recovered executable was verified. The [patch comparison](research/patch-comparison.md) records the executable and data measurements.

[The working build's asset list](research/runtime-assets.txt) records the installed paths, origin and SHA-256 of each file in the recovered Deluxe installation. Run the three import commands below to recreate the local data from your Steam installation. The source supplies the global text and interface. The soundtrack rows refer to the corresponding numbered Steam Ogg files. Settings, strategic maps and campaign progress can change during play.

## Game data in the source build

Use a fresh build directory. CMake stages the original text table, palettes, fonts and settings from `src/War3`. It also links `DATA/War3.RES` from the six archived resource tables and the 133 compiled views listed in `VREC.RCE`, following the SAGE editor's resource file format. The game resolves asset paths relative to its executable.

The Single Player launcher opens the game's main menu using the archived text and layout. When the animated `PICTS/CURSORS` sheet is missing, the game uses its own Windows cursors embedded in the executable. The menu has a plain background because the archive lacks the original `PICTS/STARTUP` artwork. Starting a match requires the matching game content for this source revision, including the missing scenario and army data.

The original [packaging script](src/War3/buildd.bat) copied the `PICTS`, `FX`, `ARMY`, `TERRAIN` and `SCENARIO` directories from the game project. Those directories are absent from the original import. The bitmap table names `PICTS/STARTUP`, `PICTS/STARTUP1` and `PICTS/STARTUP2` for the three screen sizes. The title music resource names audio track 2 on the game CD. The recording is missing from the source archive.

The retail screenshot and patch comparisons under `research/` are reference material.

## Import media from Steam

After building the game, run the following from the project root with a Python interpreter that has PyAV installed (`pip install av`). The import reads the local Steam installation and writes to the selected build directory. A normal rebuild preserves the imported media. A fresh build directory starts with the source assets alone.

```powershell
python tools/import_steam_media.py "C:\Program Files (x86)\Steam\steamapps\common\Warlords III Darklords Rising" build/deluxe
```

The importer checks the formats of PCX and BMP artwork, WAV sound effects, Smacker movies, animated cursors and fonts. It decodes the eighteen numbered Vorbis tracks into PCM WAV files for Windows playback. The source's track numbers, looping flags and music controls still select the soundtrack. The Deluxe build recognizes Steam's `VIDEO/DLINTRO.SMK` as the high-quality opening movie. The local palette fills nine unused source colors and their shading entries for the imported art.

The source supplies the menu IDs, menu text and layout. The credits roll is a separate text file with literal lines and formatting directives. The media importer checks it against the source's credits reader. Each imported path is listed in `.steam-media/report.json` in the selected build.

### Random Map

After the media import, install the compatible templates and gameplay definitions from the same Steam installation.

```powershell
python tools/import_random_map.py "C:\Program Files (x86)\Steam\steamapps\common\Warlords III Darklords Rising" build/deluxe
```

The importer verifies the Steam 1.04 input files by checksum, converts the army and hero records to the archived layouts, and preserves the source's power IDs. For the 1.01 recovery it stages all twenty recovered power IDs, the formerly omitted spells and a local medal-chance table. Running the same command upgrades an existing baseline import when its records match the original conversion. The local report is `.steam-media/random-map.json`. Choose **Random Map → Begin** to generate a map. Click a side's helmet to cycle its controller, then choose **Begin Play**. Previously generated maps appear under **New Scenario → Random Maps**.

### Original scenario and campaign selection

After importing the media and Random Map data, install the campaigns and scenarios with this command.

```powershell
python tools/import_scenarios.py "C:\Program Files (x86)\Steam\steamapps\common\Warlords III Darklords Rising" build/deluxe
```

This installs the 32 scenarios and two campaigns listed in the source's Deluxe packaging script, the two additional campaigns corrected in the retail 1.01 patch (Banes Revenge and The Horn of Kor), their 20 chapters and the Etheria world entry. It adds one trailing zero byte to each of the 26 short scenario descriptors. The source supplies the global text tables and UI. The Steam scenario folders supply their own names, briefings and chapter stories. The original campaign rules unlock individual chapters for standalone selection as the player completes them. Run `python tools/validate_game.py --scope scenarios` to verify the imported files.

### Validate the files

```powershell
python tools/validate_game.py --verbose
```

The read-only audit compares `src` against the donated Git import, checks the game project inputs, and links the archived UI resources in memory. It looks up the named PICTS and Fantasy artwork in the source bitmap table and reads the original Deluxe packaging script to identify missing release content, including named scenarios and campaigns. Many of the script's entries are folder wildcards, so matching every entry alone cannot prove that every original retail file is present.

The runtime check compares the installed gameplay records with a fresh in-memory conversion of the verified Steam data, checks the source text and UI bundle, and checks the imported media. The game rewrites two strategic-map bitmaps during play, so their image formats and dimensions are checked. Soundtrack files are checked as complete PCM streams. Use `--scope source`, `--scope runtime`, `--scope scenarios`, `--scope generated`, or `--scope release` for an individual result. The exit code is 1 if any requested section has missing or mismatched inputs. The runtime check takes its Steam reference path from the local import report, or from `--steam`.
