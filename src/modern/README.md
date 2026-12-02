# Maintained Warlords III source

The [root CMake project](../../CMakeLists.txt) builds the game from this directory. The [source manifest](sources.cmake) lists inputs in link order for the standard, Deluxe 1.01 and Deluxe US 1.02 configurations.

| Directory | Contents |
| --- | --- |
| [game](game/) | Game interface, rules, AI, world, scenarios, media, networking and Windows integration |
| [engine/sage](engine/sage/) | SAGE graphics, UI, audio, media, networking, resources and platform code |
| [patches](patches/) | The reconstructed changes selected by each Deluxe build |

The [file map](../../research/refactor-file-map.tsv) connects each maintained path to its predecessor and to its donated counterpart where one exists. The [function index](../../research/function-name-index.tsv) lists definitions across all three configurations. The [first naming pass](../../research/refactor-symbol-map.tsv) records source, PDB and retail evidence. The [second naming pass](../../research/reviewed-function-renames.tsv) maps 701 additional definitions to their maintained names and explains each choice. Original resources and third-party libraries are shared at their historical paths. Build and game-data setup commands are in the [build guide](../../BUILD.md).

Use an original or maintained name in the [function call graphs](../../research/callgraph/README.md) to trace gameplay and engine dependencies. The [refactor history](../../research/refactor-plan.md) documents the naming changes and how to verify them.

The [early-exit change map](../../research/loop-exits.md) lists the loops that stop when their result is decided and explains the preserved behavior at each site.
