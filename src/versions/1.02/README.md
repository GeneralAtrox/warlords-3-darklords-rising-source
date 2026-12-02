# Darklords Rising · US retail 1.02

These C listings come from the US 1.02 update's `Darklord.exe`. The executable is 2,121,728 bytes and has SHA-256 `5b22563b90fdaf539f8889e4b7a02dd1c221ae746e7addba7780baedd3446824`. The patch notes and local input are identified in the [release comparison](../../patches/darklords-1.02/README.md#what-changed-between-the-retail-releases).

All 3,480 indexed functions have names. The research table supplies 3,391 of them. The audit records how the final 177 were identified. [Function index](functions.tsv) · [Per-address evidence](../../../research/retail-remaining-audit.tsv)

`msgResetMovement` at `00422ac0` adds half the unit's base movement, rounded down, for each source of Speed. `loadAnArmy` at `0042f1b0` checks all four movement slots for flight. The playable reconstruction builds from named C++ and documents the rules tested against retail. [Retail listing](00420000.c) · [Playable reconstruction](../../patches/darklords-1.02/)

Ghidra flagged warnings in 171 function outputs. It decoded another 7,472 instruction bytes outside the identified functions. Those instructions are available as assembly with their addresses and bytes. [Assembly](unassigned.asm) · [Coverage](summary.txt) · [Verification and reproduction](../README.md)
