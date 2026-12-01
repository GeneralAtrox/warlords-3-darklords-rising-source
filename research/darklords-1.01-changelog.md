# Darklords Rising 1.01 compared with the playable source build

The comparison starts at playable commit `f8ffacb`. Its executable comes from the donated C++ source. Its installed gameplay records come from Steam and were converted to fit that source. A balance change can therefore be present in a local data file even when the engine cannot apply its associated power.

The original [release notes](../ResearchFiles/w3d102us/Darklords102.rtf) distinguish the two updates. The **1.01** section dates the changes below. The supplied US **1.02** executable and data show how the game behaved by the next release. The two local installers named `*v101.exe` identify their product as **Reign of Heroes**. Exact behavioral parity with a Darklords Rising **1.01** executable remains unverified. For file versions, hashes, data layouts and the test setup, see the [patch comparison](patch-comparison.md).

## Engine and interface

| Feature | Working baseline | 1.01 change and recovery status |
| --- | --- | --- |
| Speed | Each Speed source adds the unit's full base movement. | **Ported.** Adds half the base movement, rounded down, in both item slots, spells and learned abilities. The rebuilt turn routine matched US 1.02 across 144 results. |
| Archery against fliers | A 4-hit target is immune even while flying. Archery uses the normal attack roll. | **Ported.** Fliers qualify at 4 hits. The missile roll gets +3 strength against a flier and the target still gets its defense roll. Both sides matched the US 1.02 combat routine in 64 controlled duels. |
| Curse | Applied after poison, disease and paralysis. | Moves before those effects. A blessed army can lose its blessing and be poisoned in the same fight. Open. The 1.02 notes describe a further Curse fix without giving its exact scope. |
| Poison and Banding | Poison deducts one strength. The saved army has no named field for the deduction. | Poison can deduct two. The notes place Disease before Banding and say that a base-strength-one army remains immune to Poison despite Banding. The later header stores the poison deduction in two bits. Open. |
| Warding | The engine's power definitions end at 40. | Warding works for attackers and defenders. Individual and group power handling are open. |
| Acid and Lightning | After a failed assassination or missile attack, the combat loop can roll Acid or Lightning again against the same opponent. | **Ported.** The continuing duel grants no extra attempt. All eight combinations of effect, special attack and firing side matched US 1.02. |
| Trample and invisibility | Post-combat code clears invisibility on armies from both sides. | Trample reports the actual damage dealt. Invisible armies no longer appear after combat. Both fixes are open. |
| Bless and paralysis | Paralysis removes three movement points and Bless gives back three. | Bless gives back five. The US 1.02 routines also show the corresponding five-point paralysis deduction. Open. |
| Custom army sets | Slot pricing is implemented in `Sidedit.cpp`. | Dragons become harder to afford outside the fourth ally slot. Exact slot prices remain unverified. |
| Summoning | `doSummon` looks up the requested army in the side's army set and exits if it is absent. | A spell can summon an army outside the caster's set. Open. |
| Quest rewards | Ally and mercenary counts are chosen without a production-time budget. | The reward buys production turns. The example is 12 turns for two dragons, three fire demons or four griffons. The separate quest-reward theft fix has no reproduction steps in the notes. Both are open. |
| Capture the Flag | The source has separate paths for ruin items and held items. | Fixes a flag appearing on its owner and in a ruin at the same time. Open. |
| Teleport | The Cast Spell screen lacks a Re-group action for a secondary caster. | Re-group lets that caster teleport the whole stack. Open. |
| Email games and logging | Email Stats opens a message from a player entry. The source also has diagnostic logging. | Email Stats gains editing of player details. An optional launch argument enables the cheat-detection log. Both are open. |
| Right-click displays | The bonus popup lists the older effects. The stack hero popup has four ability/spell fields. | Adds Slayer, group Warding, Lightning, Acid and Life Drain information. The hero popup displays seven abilities/spells. Both UI changes are open. |
| Campaign corrections | The local build uses the source menus and imported scenario-specific text. | The notes mention campaign text and data corrections without naming the affected lines or values. Changes in the 1.02 package alone cannot establish which edits shipped in 1.01. |

## New powers

The [donor header](extern-patch.h) supplies the original identifiers and numbers. The playable build's data importer removes unsupported powers and drops spells left with no effects. Enabling an ID in the importer before its engine code exists would expose an unusable ability.

| ID | Header name | Documented gameplay meaning |
| --- | --- | --- |
| 41 | `POWER_WARDING` | Individual Warding. This definition immediately precedes the header's explicit 1.01 block. |
| 42–43 | `POWER_ACIDGROUP`, `POWER_LIGHTNINGGROUP` | Give each army in the stack Acid or Lightning. |
| 44–51 | `POWER_DRAGONSLAYER`, `POWER_DEMONSLAYER`, `POWER_DEATHSLAYER`, `POWER_MANSLAYER`, `POWER_ELFSLAYER`, `POWER_DWARFSLAYER`, `POWER_ORCSLAYER`, `POWER_GNOLLSLAYER` | On a successful strike, any unit in the hero's stack can slay a matching target. Hero levels 1–4, 5–7, 8–9 and 10 grant 10%, 20%, 30% and 40%. An item adds 20 percentage points. A spell adds 10, 20 or 30 depending on caster level. The notes omit Orcslayer from their eight-name list, but name it for the Ranger and Critical Strike. The header confirms it. |
| 52 | `POWER_WARDINGGROUP` | Give every army Warding, capped at +3. |
| 53 | `POWER_NECROMANCY` | Raise undead after winning a battle. The Necromancy level affects quality and number. |
| 54 | `POWER_ENEMYHITS` | The player sees **Life Drain**. Reduce enemy hit points. The spell deducts one at caster levels 1–8 and two at 9–10. |
| 55 | `POWER_RENOWN` | A hero starting a turn in a city can attract better, cheaper mercenaries more often when the mercenary option is enabled. |
| 56 | `POWER_MANADRAIN` | Transfer one point of mana income from each other side. The US 1.02 spell record `mndrain.SPL` contains power 56 with argument 1. |
| 57 | `POWER_QUESTXP` | The player sees **Questing**. Double quest XP. |
| 58 | `POWER_BANISH` | Remove summoned armies on any side within eight squares if their production time is at most half the caster's level. |
| 59 | `POWER_SHATTER` | Break eligible items within eight squares, including friendly items. Exempt the caster's items. The caster's level limits eligible item strength. |
| 60 | `POWER_DISPEL` | End spells belonging to lower-level heroes within eight squares, including friendly heroes. Exempt the caster's own spells. |

These powers still require implementation. Saved army state, combat, map effects, and player-visible descriptions each have their own consumers. The [layout comparison](patch-comparison.md#what-the-later-header-establishes) records where replacing the header would change saved games or multiplayer data.

## Armies

The 1.01 notes give the following targets. The local build already carries the ordinary numerical balance changes in the converted retail records. Five named units still lose a required power during conversion.

| Units | Documented target values |
| --- | --- |
| Archers, Archons, Assassins | Purchase costs 40 and 800 respectively. Assassin upkeep 15. |
| Barbarians, Black Dragons, Blue Dragons | Barbarians Banding +2 and move 20. Dragon costs 2,000 and 1,800 respectively. |
| Cave Wyrms, Dust Wyrms | Cave Siege +2 and 4 hits. Dust cost 700 and move 20. |
| Elf Cavalry, Elf Infantry, Elf Lords | Cavalry Morale +2 and move 32. Infantry move 24 and **Dwarfslayer missing**. Lords move 30 and **Demonslayer missing**. |
| Fire Demons, Giants, Goblins | Costs 1,000, 400 and 5 respectively. Goblins Banding +2, move 22, view 6. |
| Heavy Cavalry, Hellhounds, Ice Demons | Cavalry strength 5, move 24, cost 200. Hellhound upkeep 5. Ice Demon cost 600. |
| Knight Lords, Knights | **Dragonslayer missing** for Knight Lords. **Group Warding +1 missing** for Knights. |
| Liches, Light Cavalry, Minotaurs | Lich strength 8. Cavalry strength 4, move 30, cost 150. Minotaur Chaos +2. |
| Ogres, Orcs, Orogs | Costs 200, 10 and 125 respectively. Ogres have 3 hits. |
| Rats, Reavers, Red Dragons | Rats Banding +6 and cost 10. Reavers take 2 turns, move 19, have 2 hits. Dragon cost 1,600. |
| Rock Elementals, Treants, Trolls | **Warding +3 missing** for Rock Elementals. Treant strength 6 and move 15. Troll cost 300. |

The US 1.02 update also contains Catapult and Undead Dragon records. The 1.01 notes do not date a change to either unit.

## Heroes

The 11 later hero records already supply the ordinary statistics and experience tables to the local build. The converted records omit the medal-chance adjustment, unsupported powers and references to spells omitted during import. The table gives the documented 1.01 targets. Numbers in parentheses are hero ability-point costs where specified.

| Hero | Removed or repriced | Added abilities and stat changes |
| --- | --- | --- |
| Paladin | Hits +1, Strength +1, View +2 | Deathslayer (1), Group Warding +1 (2), Questing (2). Strength 5, move 18. |
| Barbarian | Move Bonus, Strength +2, Fear +1 | Demonslayer (2), Dragonslayer (3), Strength +3 (1). Strength 6. |
| Warrior | Move Bonus, Strength +1, Hits +1, View +2, Fear +1, Chaos +1 | Renown +1 (1), Demonslayer (2), Dragonslayer (2), Dwarfslayer (2), Strength +2 (1), Warding +1 (2). Strength 5 and fastest advancement. |
| General | Move Bonus, Strength +1, Fear +1 | Renown +1 (2), Gnollslayer (2), Siege +1 (2). Move 18, faster advancement and more medals for accompanying armies. |
| Ranger | Move Bonus, Hits +1, Strength +1, View +2 | Missiles +3 (2), Hits +1 (1), Orcslayer (1), Group Warding +1 (3). Strength 5, move 22. |
| Vampire | Strength +1, Reanimate, Flying (3), Assassin +1 | Life Drain (3), Mana Drain (3), Manslayer (2), Flying (1). Strength 8. |
| Priest | View +2, Bravery, Augury | Bless (2), Divine Aid (2), Deathslayer (1). |
| Summoner | View +2, Terror, Chaos +1 (2) | Demonslayer (1), Chaos +1 (1), Demonic Horde. Hits 2. |
| Monk | Strength +1, Hits +1, Move Bonus, Fear +1 | Manslayer (2), Elfslayer (1), Dwarfslayer (2), Critical Strike (3), Wrath of Kali (4). The US 1.02 Monk record lacks a separately buyable Elfslayer slot. Critical Strike does include Elfslayer. |
| Necromancer | Terror, Flight | Manslayer (1), Necromancy +1 (1). Strength 4. |
| Wizard | Strength, Flight, Haste, Phantom Steed, Hits +1 | Chain Lightning (1), Dispel Magic (2), Banishment (2), Teleport (2), Shatter (3). |

The notes explicitly leave the Shaman, Alchemist, Thief and Bard unchanged.

## Spells and items

| Status in the source build | Spells and 1.01 mana costs |
| --- | --- |
| Existing spells with updated data | Heroism (6) gives group move +6, Morale +1, Leadership +1 and Hits +2. Teleport costs 12. Wall of Force costs 3. |
| New spell records already present | Bless (4), Divine Aid (9) and Demonic Horde (20). The latter two still encounter the old summoning restriction. |
| Partially present | Wrath of Kali (10) keeps Chaos +1, Assassin +2 and Poison +3. Group Acid +1 is stripped. |
| Omitted because the engine lacks their effects | Life Drain (14), Mana Drain (6), Critical Strike (8), Banishment (10), Shatter (11), Dispel Magic (9) and Chain Lightning (7). |

The US 1.02 records charge **5 mana** for Mana Drain and Chain Lightning. The 1.01 notes specify **6** and **7** respectively. The version when those prices actually shipped is unverified.

Six item records in the US 1.02 package also lose a power in the current build. Their file stems are `helmhoul` (Deathslayer), `staflit` (group Lightning), `stonsand` (Necromancy), `swrdkatn` (Dragonslayer), `swrdswdn` (Demonslayer) and `taltrym` (group Warding). Their presence establishes a data dependency. The 1.01 notes do not date each item edit.

## Changes dated to 1.02

The next release separately lists summoned armies surviving over water, a follow-up Curse fix, unusually powerful mercenaries near shrines, half quest credit for defensive kills on Slay Units quests, and a 50% chance of the additional barracks, ranger towers and castle choices on random maps. These belong in a 1.02 comparison.

## Repeating the combat comparisons

Use a Release linker map from the same build as the executable. The test uses Python packages `pefile` and `unicorn`. It runs the combat routine from each executable on the same attacker and defender, with fixed dice rolls for reproducibility. The archery cases cover both firing sides, ground and flying targets, three and four hits, the strength threshold, and a successful or failed defense. Eight further duels count the Acid and Lightning attempts after a failed opening attack.

```powershell
python tests/compare_archery.py "ResearchFiles/w3d102us/Darklord.exe" build/deluxe/war3.exe build/deluxe/war3.map
```
