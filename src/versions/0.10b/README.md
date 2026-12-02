# Donated Darklords Rising source · 0.10b

The donated game header labels the Deluxe build `0.10b` at line 60. This archive preserves 1,109 source and build files from Git commit `e9a9e219e47ecf790281d0160a0b556254664e8d`, with their original paths and bytes. [Version header](War3/war3.h) · [Source history](../../../research/source-lineage.md)

| Original directory | Contents | Files |
| --- | --- | ---: |
| `War3` | Game and built-in resource definitions | 575 |
| `Sage4.1` | SAGE engine, utilities, templates and examples | 199 |
| `Sage4Ed` | SAGE resource editor | 119 |
| `War3_Editor` | Game editor | 165 |
| `smacksdk` | Smacker SDK headers, examples and build inputs | 51 |

The selection includes every file under those five directories with one of these extensions, matched case-insensitively. The extensions are `.c`, `.cpp`, `.h`, `.i`, `.inc`, `.fd`, `.rc`, `.rc2`, `.mak`, `.bat`, `.def` and `.inf`. The game's original `War3/extern.h` is included. The separately supplied later header, game assets and compiled libraries fall outside this selection. The historical scripts reference some of those external inputs. The maintained game build lives in [the active source tree](../../War3).

All 1,109 archived files were checked against their Git blob IDs in the donation commit. For example, from the repository root these commands report the same ID for the game header.

```sh
git rev-parse e9a9e219e47ecf790281d0160a0b556254664e8d:War3/war3.h
git hash-object --no-filters -- src/versions/0.10b/War3/war3.h
```
