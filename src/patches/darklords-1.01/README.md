# Darklords Rising 1.01

This folder contains the recovered portion of the 1.01 patch. The Deluxe build uses these rules for Speed, archery against flying units, and Acid and Lightning after a missed missile or assassination. The game calls them from its existing turn, combat and power-description code.

The [implementation](rules.cpp) and [header](rules.h) contain the gameplay changes and the correction to Speed's English help text. The [changelog](../../../research/darklords-1.01-changelog.md) tracks the remaining changes. The [later header supplied with the source](../../../research/extern-patch.h) records the original names and structure layouts.

The [Speed](../../../tests/compare_speed.py) and [combat](../../../tests/compare_archery.py) comparisons run the rebuilt game routines against the US Darklords Rising 1.02 executable. The original 1.01 release notes date these rules. Exact behavior in the retail 1.01 executable remains unverified.
