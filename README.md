# Warlords III: Darklords Rising

> **Original game required for assets:** [Buy Warlords III: Darklords Rising on GOG](https://www.gog.com/en/game/warlords_iii_darklords_rising) · [Buy Warlords III: Darklords Rising on Steam](https://store.steampowered.com/app/2916220/Warlords_III_Darklords_Rising/)

Windows source and patch history through Darklords Rising 1.02.

<a id="build-the-game"></a>

Run `play game.bat` on Windows to build and launch Darklords Rising US 1.02 (missing Visual Studio C++/MFC Build Tools, CMake, Ninja, Python, and DirectPlay SDK dependencies are installed automatically). When it asks for assets, paste your Steam or GOG game folder or press **Enter** to skip. [Build requirements and instructions](BUILD.md) · [GOG](https://www.gog.com/en/game/warlords_iii_darklords_rising) · [Steam](https://store.steampowered.com/app/2916220/Warlords_III_Darklords_Rising/)

## Screenshots

| Main Menu | Game Start (Random Map) |
| :---: | :---: |
| ![Main Menu](docs/screenshots/main-menu.png) | ![Game Start](docs/screenshots/start.png) |

| Combat | Hero Spellcasting |
| :---: | :---: |
| ![Battle](docs/screenshots/battle.png) | ![Ability Use](docs/screenshots/ability.png) |

| Total Victory |
| :---: |
| ![Victory](docs/screenshots/win.png) |

## How Darklords Rising 1.01 & 1.02 were restored

The donated source (`src/versions/0.10b/`) is an early Darklords Rising snapshot (`0.10b`) on the Reign of Heroes code line whose `War3/extern.h` stops at `POWER_PARALYSIS` (40). Alongside that snapshot came a separate, later header (`"Extra file called extern.h"`, preserved at [research/extern-patch.h](research/extern-patch.h)) defining the Darklords Rising 1.01/1.02 struct layout updates and twenty new power IDs (`41`–`60`): `POWER_WARDING`, Group Acid/Lightning, eight Slayer types, Group Warding, `POWER_NECROMANCY`, `POWER_RENOWN`, `POWER_MANADRAIN`, `POWER_QUESTXP`, `POWER_BANISH`, `POWER_SHATTER`, and `POWER_DISPEL`.

Using `research/extern-patch.h` together with the retail 1.01/1.02 patch installers (`Darklord.exe`, `Darklords101.rtf`, `Darklords102.rtf`, and the `.SPL`/`.ARM`/`.HER` data records), all twenty powers, updated hero/item/spell rules, and 1.01/1.02 bug fixes were reconstructed in [src/modern/game/rules/army_powers.cpp](src/modern/game/rules/army_powers.cpp) and [src/modern/patches/](src/modern/patches/), then verified directly against the retail executables (see [Patch comparison](research/patch-comparison.md) and [1.01 changelog](research/darklords-1.01-changelog.md)).

- [Maintained source](src/modern/README.md)
- [Historical versions](src/versions/README.md)
- [Patch comparison](research/patch-comparison.md) · [Darklords Rising 1.01 changelog](research/darklords-1.01-changelog.md)
- [Restored later header (`extern-patch.h`)](research/extern-patch.h)
- [Function call maps](research/callgraph/README.md)
- [Function names and refactor history](research/refactor-plan.md)
- [Loop changes and their proofs](research/loop-exits.md)
- [Warlords I source](https://github.com/GeneralAtrox/warlords-1-source) · [Warlords II source](https://github.com/GeneralAtrox/warlords-2-source)
