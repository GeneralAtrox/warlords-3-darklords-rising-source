# Where the donated source fits

The best fit is an **early Darklords Rising development snapshot from the Reign of Heroes 1.02 code line**. Its Deluxe build calls itself `0.10b`. It shares gameplay with Darklords Rising 1.00, but even the May 1998 demo already has larger army and hero records. The evidence places the donation earlier in development than the retail builds we have. It does not establish a particular day, an internal revision number beyond the version label, or a direct ancestor relationship to a particular retail pressing.

## Following the original files

The comparison uses the original Git import `e9a9e219e47ecf790281d0160a0b556254664e8d`. Its Windows resource identifies **Reign of Heroes 1.02**. Its game header selects **1.02** by default and **0.10b** when `WARLORDS_3_DELUXE` is enabled. The playable baseline at `f8ffacb` preserves the original `turn.cpp`, `war3.h`, `Sagetext.tex` and Deluxe packaging script byte for byte. This lets us relate the baseline's measured Speed rule to the donation. [Original header](https://github.com/GeneralAtrox/warlords-3-darklords-rising-source/blob/e9a9e219e47ecf790281d0160a0b556254664e8d/War3/war3.h) · [Original version resource](https://github.com/GeneralAtrox/warlords-3-darklords-rising-source/blob/e9a9e219e47ecf790281d0160a0b556254664e8d/War3/war3.rc)

The strongest link to **Reign of Heroes 1.02** is the global text. All **428** groups from the US 1.02 update occur unchanged and in the same order in the donated table. The donation adds exactly two groups, at zero-based IDs **38** (a Utopia victory countdown) and **303** (a rebuilding message). Removing those two groups reproduces the entire decoded US 1.02 table. The text retains both the group ordering and each string within each group. [Reproducible comparison](../tests/compare_retail100_data.py) · [US Reign of Heroes 1.02 patch listing](https://www.patches-scrolls.com/warlords3.php)

| Reference | Global text groups | Evidence relative to the donation |
| --- | ---: | --- |
| Reign of Heroes, US 1.02 | 428 | All 428 retained in the donated table. The original Windows resource also names this game and release. |
| Donated Deluxe `0.10b` | 430 | Army definitions are 250 bytes, hero definitions 1,378 and the saved game-state block 185,968. The original power list ends at Paralysis, ID 40. |
| Darklords Rising US demo, labeled `2.04d` | 448 | The demo readme is dated 8 May 1998. Its 45 army records are 252 bytes and its 11 hero records are 1,380 bytes. Its save write and read sites (`0x43789E` and `0x437D10`) both use 186,516 bytes. The demo has its own version numbering. |
| Darklords Rising, English retail 1.00 | 464 | Its 95 army records are 252 bytes and its 15 hero records are 1,380 bytes. Its game-state block is 186,516 bytes. Its full-base Speed bonus matches the donation in all 144 tested cases. [Retail CD comparison](darklords-1.00-comparison.md) |
| Darklords Rising 1.01 | 491 | Speed adds half the base movement. The patch adds powers absent from the original game header, including Questing. The original 1.01 updater supplies this text table. [Updater, notes and reference executable](darklords-1.01-sources.md) |
| Darklords Rising US 1.02 | 492 | Its combat, quest, production and random-map changes can be compared directly with DLR 1.01. This is a separate release from the Reign of Heroes 1.02 named in the donation. [1.02 changes and tests](../src/patches/darklords-1.02/README.md) |
| Darklords Rising 1.03 | — | We have no verified public release, standalone updater or executable for this number. [Release evidence](darklords-later-versions.md) |
| Steam executable labeled 1.04 | 492 | The full US 1.02 game-code section matches at the same addresses. The Steam package changes compatibility components and one decoded menu label. [Steam comparison](darklords-later-versions.md) |

One dated input survives in the original archive. The project's makefile links `Sage4.1/Release/sage4.lib` (SHA-256 `01c6fd18bf7b2030b1472d1517266c1a5e9daaa097f98a6e879d47d3ea3c8c99`). Its newest x86 object, `button.obj`, carries a compiler timestamp of 4 February 1998. That dates the packaged engine object. Together with the May demo it supports an early-1998 development context, while leaving the date of the game source open.

The separately donated `Extra file called extern.h` was supplied as a **later reference**. It contains the 1.01 power definitions and later layouts. The game's own original header, `War3/extern.h`, is the one that determines the donation's capabilities. The contributor's 2005 handover dates receipt of the archive. [Preserved later header](extern-patch.h) · [Research provenance](darklords-1.01-sources.md)

## What the retail functions show

The original Deluxe `0.10b` fits **before Darklords Rising retail 1.00**. Some of its game rules survived into 1.00 and even 1.02. Others had changed by the first retail release. The three [version folders](../src/versions/) let a reviewer follow these differences from the donated C++ to the code recovered from each executable.

| Behavior or format | Donated Deluxe 0.10b | English 1.00 | US 1.02 |
| --- | --- | --- | --- |
| Turn-start Speed bonus per source | Full base movement | Full base movement | Half base movement, rounded down |
| Army / hero / main save block, in bytes | 250 / 1,378 / 185,968 | 252 / 1,380 / 186,516 | 252 / 1,380 / 186,516 |
| Flight while reading an army definition | Uppercase `FLY` in the first movement slot | Same | Case-insensitive `FLY` in any of four slots |
| Automatically choosing Utopia | Gives a player-owned city a 100-point advantage and compares cities while visiting each capital | Gives a neutral city the advantage and compares cities after visiting all capitals | Same as retail 1.00 |
| Utopia countdown after the first turn held | Displays 9 | Displays 10 | Displays 10 |
| Rebuilding a ruined city with one occupying side | Retains the old production codes when announcing the rebuild | Same | Clears the codes and production state before announcing the rebuild |

The [paired function addresses](../tools/ghidra/retail-symbols.tsv) identify the relevant routines in both executables. For example, `msgSave` and `msgLoad` both use the larger retail state size. The army and hero loaders independently read the larger retail record sizes. The US 1.02 army loader accepts lower-case flight codes and checks all four slots. The hero loader retains the earlier first-slot rule. These observations establish the fields and paths tested. They leave compatibility of other parts of a complete save open. [English 1.00 functions](../src/versions/1.00/functions.tsv) · [US 1.02 functions](../src/versions/1.02/functions.tsv) · [Utopia and city comparison](../tests/compare_patch102_cities.py)

## Repeating the text comparison

The US Reign of Heroes installer is `ResearchFiles/w3usv102.exe`, SHA-256 `45a3cef8f65262e144a043293d8651c7a6aaf988961ae67515dff7626a5028ea`. Its embedded InstallShield archive at file offset 638458 contains `Sagetext.tex`, SHA-256 `7be290ae4c1c001d2855b7bd9063e607d9513dad850309843b06597a81366f93`. The donated text is `7342dbaa9d0c4280ab92b125cd9dc363b7d01c4bdff88be9d42fa14e44ade0d7`. The comparison below uses local extracted files and verifies their identities.

```powershell
python tests/compare_retail100_data.py "build/patch-research/retail-cd-prog" --reign-102-text "ResearchFiles/reign-us-1.02/Sagetext.tex"
```

The demo references come from the project owner's `ResearchFiles/darkdemo/`. The dated `README.TXT` has SHA-256 `c43fcbe11beb6f40e89225a1098bd5fc77daf972d80e55aaa00457a7d8db5d3e`. Its `W3DRDEMO.Z` archive contains `DarkDemo.exe` with SHA-256 `31b4daae2803d96eeff1506ac22052416f5358022ef4ef83689093cbf140884f`. The game's embedded string is `2.04d` and its Windows file resource says `2.0.0.0`. The DLR 1.01 global text produced from the CD with the verified game updater has SHA-256 `6a47c3ab6468cd9326cf86fa970822ec684c949f8b0a83b45d0a7669d7eda01d`.
