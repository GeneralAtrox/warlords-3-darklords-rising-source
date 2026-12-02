# Maintained Warlords III source

The [root CMake project](../../CMakeLists.txt) builds the game from this directory. The [source manifest](sources.cmake) lists inputs in link order for the standard, Deluxe 1.01 and Deluxe US 1.02 configurations.

| Directory | Contents |
| --- | --- |
| [game](game/) | Game interface, rules, AI, world, scenarios, media, networking and Windows integration |
| [engine/sage](engine/sage/) | SAGE graphics, UI, audio, media, networking, resources and platform code |
| [patches](patches/) | The reconstructed changes selected by each Deluxe build |

The [file map](../../research/refactor-file-map.tsv) connects each maintained path to its predecessor and to its donated counterpart where one exists. The [symbol map](../../research/refactor-symbol-map.tsv) records original names, evidence and proposed aliases. Original resources and third-party libraries are shared at their historical paths. Build and game-data setup commands are in the [project README](../../README.md).

Use the [function call graphs](../../research/callgraph/README.md) to trace gameplay and engine dependencies. The [refactor plan](../../research/refactor-plan.md) documents the naming pilot and how to verify each change.

The [early-exit change map](../../research/loop-exits.md) lists the loops that stop when their result is decided and explains the preserved behavior at each site.
