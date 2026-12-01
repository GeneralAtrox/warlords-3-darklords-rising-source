# Building Warlords III

The archive contains the game, SAGE engine and two editor projects. The original game configuration identifies itself as Reign of Heroes 1.02. Enabling its Deluxe code changes the in-game version to 0.10b. Both configurations inherit the original Reign of Heroes Windows version resource.

## Build the game

Use an **x86 Native Tools Command Prompt for Visual Studio 2022** with x86 MFC, Windows SDK, CMake, Ninja and a legacy DirectX SDK containing DirectPlay. This build was tested with MSVC 14.44 and DirectX 7. If the default compiler lacks MFC, select the installed matching toolset with the Visual Studio environment script, for example `vcvars32.bat -vcvars_ver=14.44`.

From the project root, set the SDK path to your local copy. The following commands use the location on this machine.

```bat
set "DXSDK_ROOT=C:\Projects\bw1-decomp\orig\directx7.0"
cmake -S . -B build/deluxe -G Ninja -DCMAKE_BUILD_TYPE=Release "-DDXSDK_ROOT=%DXSDK_ROOT%" -DWARLORDS_3_DELUXE=ON
cmake --build build/deluxe
```

The output is `build/deluxe/war3.exe` alongside the Smacker DLL. For the archive's default game use a fresh build directory and omit the Deluxe option. The build compiles the original game and SAGE project source lists and links the supplied Smacker and BroderNet libraries. Rendering and audio use the Windows SDK. DirectPlay uses the legacy SDK headers and import library.

The game project references two missing connection bitmaps and a missing hand-edited Windows resource include. The build uses the corresponding SAGE demo connection artwork and an empty resource include. Gameplay, original artwork fidelity and retail save compatibility remain unverified.

## Project layout

| Location | Contents |
| --- | --- |
| `src/War3` | Game code and resources |
| `src/Sage4.1` | SAGE engine, examples and original project |
| `src/War3_Editor` and `src/Sage4Ed` | Original editor projects, outside the game build |
| `src/smacksdk` | Supplied Smacker SDK |
| `research/extern-patch.h` | Later header preserved verbatim |
| `ResearchFiles/` | Local patch installers, extracted update and demo distribution |

The [patch comparison](research/patch-comparison.md) records the differences verified against the retail files.
