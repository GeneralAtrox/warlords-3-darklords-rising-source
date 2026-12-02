# Darklords Rising · English retail 1.00

These C listings come from the English `DARKLORDS` CD, `PROGRAM/PROG.Z` → `Darklord.exe`. The executable is 2,088,448 bytes, reports Windows file version `1.0.0.0`, and has SHA-256 `98360374aef42ce6542c824f9f8d9f2a9a0d30784d5f2cfe99085bf3f90189bb`. [CD provenance](../../../research/darklords-1.00-comparison.md)

The [function index](functions.tsv) points to C for all 3,453 identified functions. The research table supplies 3,195 names. 167 entries still use plain address-based function labels. For instance, `msgResetMovement` at `00422440` grants full base movement for each source of Speed. The donated Deluxe source reproduced all 144 tested retail outcomes for that rule. [Turn-start listing](00420000.c) · [Original C++](../0.10b/War3/turn.cpp)

Ghidra flagged warnings in 167 function outputs. It decoded another 7,424 instruction bytes outside the identified functions. Those instructions are available as assembly with their addresses and bytes. [Assembly](unassigned.asm) · [Coverage](summary.txt) · [Verification and reproduction](../README.md)
