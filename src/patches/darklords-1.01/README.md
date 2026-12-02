# Darklords Rising 1.01

The Deluxe game calls these recovered rules from its existing combat, quest, turn and spell systems. The [research sources](../../../research/darklords-1.01-sources.md) identify the donor header, original updater, release notes and recovered 1.01 executable, with archive links and file hashes. The [changelog](../../../research/darklords-1.01-changelog.md) compares each documented change with the playable baseline and records the remaining uncertainties.

| Files | What they implement |
| --- | --- |
| [rules.cpp](rules.cpp) and [rules.h](rules.h) | Speed, archery against flying units and the single opening Acid or Lightning attempt |
| [conditions.cpp](conditions.cpp) | Curse, Poison, Disease, Paralysis and recovery through Bless |
| [combat.cpp](combat.cpp) | Stack powers, Slayer targeting, Warding and Necromancy rewards |
| [world.cpp](world.cpp) | Banishment, Shatter, Dispel Magic, Mana Drain, quest rewards and XP, turn logging and power descriptions |
| [power_ids.h](power_ids.h) | Power numbers and target subtypes identified in the [donor header](../../../research/extern-patch.h) |

Army production, the save representation, the game dialogs and the data import remain in their existing source locations. The comparisons exercise the rebuilt 1.01 rules directly against the recovered English 1.01 executable. The same tests exercise the 1.02 build against US 1.02, with separate expectations for differences such as Questing items.
