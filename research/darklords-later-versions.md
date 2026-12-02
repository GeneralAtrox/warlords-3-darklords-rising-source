# Darklords Rising after the US 1.02 update

## Public 1.03 release

A public **Darklords Rising 1.03** release remains unverified. The contemporary patch index lists Darklords Rising 1.01 on 29 October 1998 and separate UK and US 1.02 updates on 14 November. Its game-specific download page also lists both regional 1.02 packages. Searches for a 1.03 updater, executable or first-party release notes under this game's exact title found no such reference. GOG staff identify their 1.03 installer as *Warlords Battlecry III*, a different game. There is currently no Darklords Rising 1.03 reference against which to test a source reconstruction. [1998 patch index](https://www.patches-scrolls.com/whatsold1998.php) · [Darklords Rising patch catalogue](https://www.patches-scrolls.com/warlords3_darkness_rising.php) · [GOG's Battlecry III installer notice](https://www.gog.com/forum/warlords_battlecry_series/warlords_battlecry_iii_has_been_updatedagain/post26)

## The Steam release

SNEG released Darklords Rising on Steam on 15 May 2024. On 27 May it announced **Patch 1.0**, covering cursor handling, fonts, scenario-ending video playback, launcher button placement and timing. The local Steam manifest records app `2916220`, build `14504133`. Windows identifies the installed game's file version as **1.0.4.0**. The announcement title, Steam build ID and Windows version identify different aspects of the release. [Steam store listing](https://store.steampowered.com/app/2916220/Warlords_III_Darklords_Rising/) · [SNEG's patch announcement](https://steamcommunity.com/games/2916220/announcements/detail/4173226535402921951)

| Local reference | Bytes | SHA-256 |
| --- | ---: | --- |
| US 1.02 update `Darklord.exe` | 2,121,728 | `5b22563b90fdaf539f8889e4b7a02dd1c221ae746e7addba7780baedd3446824` |
| Steam build 14504133 `Darklord.exe` | 2,032,128 | `1bd5eaa0e199ef1f23bed4a79a3fcdc0f11c9166424e58b5e06f4470befa2a07` |
| Steam `wr3fix.dll` | 79,872 | `6dc825fab95e3682cb6e287326a8ea5a297dfe05522a7b971e8201538e388e23` |
| Steam `cdaud.dll` | 344,576 | `72a5f2a280dd42d39ae853cf2737a125ae0ae7ed37bfac82cb725dadd8b592ee` |

### Code and data in the executables

Both executables store the PE timestamp 11 November 1998 at 13:39:38 UTC and the same entry point at relative virtual address (RVA) `0xF4630`. Comparing the mapped sections over the full **US 1.02** extents gives the following results. The Steam section headers round some sizes up. The `.data` measurement includes the zero-initialized tail.

| US 1.02 section | RVA | Bytes compared at the same Steam address | Result |
| --- | --- | ---: | --- |
| `.text` (game code) | `0x1000` | 997,688 | Identical |
| `.rdata` (read-only data) | `0xF5000` | 15,016 | Identical |
| `.data` (initialized and zero-filled game data) | `0xF9000` | 717,228 | Identical |

All original instruction bytes for the [US 1.02 movement, combat and spell comparisons](darklords-1.01-changelog.md#verification) are present at the same addresses on disk in this Steam executable. This establishes that Steam retained those routines. The tests execute selected routines in isolation. Steam gameplay after its DLLs initialize, display and audio behavior, and save or multiplayer interoperability require runtime evidence.

The two executable resource trees contain the same 36 entries. Only their English version resource differs. The Steam executable omits the original relocation section and redirects the 15 original GDI imports to `wr3fix` and the 16 original multimedia imports to `cdaud.dll`. The same imported function names are requested in each pair. Steam also installs local `ddraw.dll` and `dplayx.dll`.

### External game files

Of the 160 files supplied by the US 1.02 update, 156 match the installed Steam files byte for byte, including `war3ed.exe`. Three files differ at the same paths. The fourth, `Darklords102.rtf`, is absent from that path on Steam.

- `Darklord.exe` has the section and import changes described above.
- `Sagetext.tex` has 492 text groups in each release. Eight file bytes differ. The only decoded entry that changes is group 356, entry 11, where the US 1.02 label **Minimize** becomes empty on Steam.
- `DATA/War3.RES` differs at six bytes. Both files are 247,492 bytes.

The [comparison script](../tests/compare_steam104.py) checks the two executable hashes, section bytes, resource entries and 160 update paths. Run it from the repository root with the Python package `pefile` installed.

```powershell
python tests/compare_steam104.py "ResearchFiles/w3d102us" "C:/Program Files (x86)/Steam/steamapps/common/Warlords III Darklords Rising"
```
