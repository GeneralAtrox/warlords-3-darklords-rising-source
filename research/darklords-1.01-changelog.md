# Darklords Rising 1.01 compared with the playable source build

The comparison starts at playable commit `f8ffacb`. Its executable comes from the donated C++ source. Its installed gameplay records come from Steam and were converted to fit that source. A balance change can therefore be present in a local data file even when the engine cannot apply its associated power.

The original updater supplies `Darklords101.rtf`, and the US 1.02 notes date the follow-up changes separately. The [research sources](darklords-1.01-sources.md) identify both releases, the donor header and the recovered English 1.01 executable. The recovered 1.01 executable and the US 1.02 executable now provide independent references. The tests below compare each rebuilt edition against its corresponding retail executable. The [patch comparison](patch-comparison.md) describes the data layouts and test setup.

## Engine and interface

| Feature | Working baseline | 1.01 change and recovery status |
| --- | --- | --- |
| Speed | Each Speed source adds the unit's full base movement. | **Ported.** Adds half the base movement, rounded down, in both item slots, spells and learned abilities. The rebuilt turn routine matched each retail version across 144 results. |
| Archery against fliers | A 4-hit target is immune even while flying. Archery uses the normal attack roll. | **Ported.** Fliers qualify at 4 hits. The missile roll gets +3 strength against a flier and the target still gets its defense roll. Both sides matched the 1.01 and US 1.02 combat routines in 64 controlled duels per release. |
| Curse | Applied after poison, disease and paralysis. | The effect routine processes Curse first, so losing a blessing exposes the unit to later effects. In the normal combat setup 1.01 leaves the Curse-immunity flag set. The 1.02 executable clears it. [Retail combat setup comparison](../src/patches/darklords-1.02/README.md) |
| Poison and Banding | Poison deducts one strength. The saved army has no named field for the deduction. | Poison removes up to two strength and records the deduction for Bless. The baseline strength and hit-point immunity checks precede Banding. A base-strength-one army remains immune to Poison. |
| Warding | The engine's power definitions end at 40. | Individual and group Warding reduce Assassin, Acid and Lightning success by ten percentage points per point of protection. Group Warding caps at +3. Both retail releases apply Warding in five of the six combinations of firing side and power. Attacking Lightning ignores the defender’s Warding. The port reproduces that exception. |
| Acid and Lightning | After a failed assassination or missile attack, the combat loop can roll Acid or Lightning again against the same opponent. | **Ported.** The continuing duel grants no extra attempt. All eight combinations of effect, special attack and firing side matched both retail versions. |
| Trample and invisibility | Post-combat code clears invisibility on armies from both sides. | Combat animation shows the number of hits actually lost. Surviving invisible armies keep their status after combat. |
| Bless and paralysis | Paralysis removes three movement points and Bless gives back three. | New paralysis removes five movement points and Bless restores five, subject to movement limits. A paralysis carried over from a baseline save uses its earlier three-point recovery. |
| Custom army sets | Slot pricing is implemented in `Sidedit.cpp`. | Both the editor and the selection screen apply the recovered slot prices. Regular dragons cost 150%. The four ally-slot dragon surcharges are 1,000, 1,000, 350 and zero. |
| Summoning | `doSummon` looks up the requested army in the side's army set and exits if it is absent. | Spells can create their named creatures outside the side’s roster. The army retains its stats, upkeep and picture identity in its 28-byte save record. Necromancy uses the same production path. |
| Quest rewards | Ally and mercenary counts are chosen without a production-time budget. | Ally and mercenary rewards use budgets of 5, 12 and 16 production turns by difficulty, with at least one unit. An item reward now checks availability before assigning ownership. The release notes give no example of the reported theft, so the historical fix remains unconfirmed. |
| Capture the Flag | The source has separate paths for ruin items and held items. | Starting a flag game removes stale ruin references to each flag and checks the coordinates of the actual hero holding it before moving it to the capital. |
| Teleport | The Cast Spell screen lacks a Re-group action for a secondary caster. | The Cast Spell dialog has a Re-group action that groups armies on the same square around the selected caster. A secondary caster can then teleport the group. |
| Email games and logging | Email Stats opens a message from a player entry. The source also has diagnostic logging. | The Email Stats dialog edits a human player’s name and email address. Launching with `-log` writes a session log containing scenario, sides, turns, elapsed minutes, ability-point spending and gold transactions. |
| Right-click displays | The bonus popup lists the older effects. The stack hero popup has four ability/spell fields. | The stack bonus popup shows Slayer chances and group Warding, Acid, Lightning and Life Drain. The stack hero popup can display seven abilities or spells. |
| Campaign corrections | The local build uses the source menus and imported scenario-specific text. | The update changes two Horn of Kor chapter texts and the Banes Revenge options file. All three staged files match the 1.01 updater output. Starting each campaign through the rebuilt game's New Campaign menu reached turn one in **Unite Kor** and **The Rise Of Lord Bane**, respectively, on their 100 × 125 maps. [Paths and evidence](darklords-1.01-sources.md#where-the-notes-and-shipped-data-differ) |

## New powers

The [donor header](extern-patch.h) supplies the original identifiers and numbers. The Deluxe build now handles all twenty IDs from 41 through 60. Its importer preserves all powers in the verified local data. The power names and descriptions are supplied by the source, using its original global text table and IDs.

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
| 57 | `POWER_QUESTXP` | The player sees **Questing**. A learned ability doubles quest XP in 1.01. The carried-item effect was added by 1.02. Granting both sources still doubles XP once. |
| 58 | `POWER_BANISH` | Remove summoned armies on any side within eight squares. Both retail releases use the roster lookup and production-time threshold described under Verification. |
| 59 | `POWER_SHATTER` | Break eligible items within eight squares, including friendly items. Exempt the caster's items. The caster's level limits eligible item strength. |
| 60 | `POWER_DISPEL` | End spells belonging to lower-level heroes within eight squares, including friendly heroes. Exempt the caster's own spells. |

The implementation covers combat preparation and resolution, map effects, quest and turn processing, persistent army state and player-visible descriptions. The saved army and roster sizes match the playable baseline. The [layout comparison](patch-comparison.md#what-the-later-header-establishes) records where replacing the header would change saved games or multiplayer data.

## Armies

The 1.01 notes give the following targets. The local build already carries the ordinary numerical balance changes in the converted retail records. Conversion now retains the five named units’ required powers. Army and hero medal modifiers are extracted into a local data table for the engine.

| Units | Documented target values |
| --- | --- |
| Archers, Archons, Assassins | Purchase costs 40 and 800 respectively. Assassin upkeep 15. |
| Barbarians, Black Dragons, Blue Dragons | Barbarians Banding +2 and move 20. Dragon costs 2,000 and 1,800 respectively. |
| Cave Wyrms, Dust Wyrms | Cave Siege +2 and 4 hits. Dust cost 700 and move 20. |
| Elf Cavalry, Elf Infantry, Elf Lords | Cavalry Morale +2 and move 32. Infantry move 24 and Dwarfslayer. Lords move 30 and Demonslayer. |
| Fire Demons, Giants, Goblins | Costs 1,000, 400 and 5 respectively. Goblins Banding +2, move 22, view 6. |
| Heavy Cavalry, Hellhounds, Ice Demons | Cavalry strength 5, move 24, cost 200. Hellhound upkeep 5. Ice Demon cost 600. |
| Knight Lords, Knights | Dragonslayer for Knight Lords. Group Warding +1 for Knights. |
| Liches, Light Cavalry, Minotaurs | Lich strength 8. Cavalry strength 4, move 30, cost 150. Minotaur Chaos +2. |
| Ogres, Orcs, Orogs | Costs 200, 10 and 125 respectively. Ogres have 3 hits. |
| Rats, Reavers, Red Dragons | Rats Banding +6 and cost 10. Reavers take 2 turns, move 19, have 2 hits. Dragon cost 1,600. |
| Rock Elementals, Treants, Trolls | Warding +3 for Rock Elementals. Treant strength 6 and move 15. Troll cost 300. |

The US 1.02 update also contains Catapult and Undead Dragon records. The 1.01 notes do not date a change to either unit.

## Heroes

The 11 later hero records already supply the ordinary statistics and experience tables to the local build. The converter now preserves their abilities, spell references and medal adjustments. The table gives the targets in the 1.01 release notes. Numbers in parentheses are hero ability-point costs where specified.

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
| Monk | Strength +1, Hits +1, Move Bonus, Fear +1 | The notes list Manslayer (2), Elfslayer (1), Dwarfslayer (2), Critical Strike (3) and Wrath of Kali (4). The shipped 1.01 Monk has no separate Elfslayer slot. Critical Strike includes Elfslayer. |
| Necromancer | Terror, Flight | Manslayer (1), Necromancy +1 (1). Strength 4. |
| Wizard | Strength, Flight, Haste, Phantom Steed, Hits +1 | Chain Lightning (1), Dispel Magic (2), Banishment (2), Teleport (2), Shatter (3). |

The notes explicitly leave the Shaman, Alchemist, Thief and Bard unchanged.

## Spells and items

| Status in the source build | Spells and 1.01 mana costs |
| --- | --- |
| Existing spells with updated data | Heroism (6) gives group move +6, Morale +1, Leadership +1 and Hits +2. Teleport costs 12. Wall of Force costs 3. |
| New spell records already present | Bless (4), Divine Aid (9) and Demonic Horde (20). Divine Aid and Demonic Horde use the extended summoning roster. |
| Restored fourth effect | Wrath of Kali (10) grants Chaos +1, Assassin +2, Poison +3 and Group Acid +1. |
| Restored spell records and effects | Life Drain (14), Mana Drain (6), Critical Strike (8), Banishment (10), Shatter (11), Dispel Magic (9) and Chain Lightning (7). |

The shipped 1.01 records charge **5 mana** for both Mana Drain and Chain Lightning. The 1.01 notes specify **6** and **7** respectively. The importer preserves the shipped prices and upgrades existing installations that used the values from the notes. [Verified spell records](darklords-1.01-sources.md#where-the-notes-and-shipped-data-differ)

Six item records now retain powers lost in the baseline conversion. Their file stems are `helmhoul` (Deathslayer), `staflit` (group Lightning), `stonsand` (Necromancy), `swrdkatn` (Dragonslayer), `swrdswdn` (Demonslayer) and `taltrym` (group Warding). Their presence establishes a data dependency. The 1.01 notes do not date each item edit.

## Changes dated to 1.02

The next release separately lists summoned armies surviving over water, a follow-up Curse fix, unusually powerful mercenaries near shrines, half quest credit for defensive kills on Slay Units quests, and a 50% chance of the additional barracks, ranger towers and castle choices on random maps. The [1.02 comparison](../src/patches/darklords-1.02/README.md) records how these behave in each executable, including the exact random-map threshold.

## Verification

The three comparisons execute the x86 game routines with a linker map matching the rebuilt executable. The 1.01 and 1.02 executables are identified by SHA-256 before selecting the version’s routine addresses. Each rebuilt edition matched its own retail reference in 689 outcomes. Fixed inputs and dice make outcomes repeatable. The tests intercept map production and spell-expiry requests to inspect the requested effects.

| Direct retail comparison | Cases per release |
| --- | ---: |
| Speed, including stacked sources and movement carryover | 144 |
| Archery and Acid/Lightning retries | 72 |
| Quest production rewards and Mana Drain income | 33 |
| Item awards and Questing XP across difficulty, ability and carried item | 16 |
| Shatter and Dispel Magic targeting across ten caster levels | 20 |
| Necromancy troop types, counts and production order | 80 |
| Normal and summoned unit production, including saved type, stats and upkeep | 18 |
| Curse followed by Poison, Disease and Paralysis | 6 |
| Slayer target types, firing side and probability thresholds | 256 |
| Warding for both sides and all three powers | 24 |
| Banishment with production time selected from the roster | 20 |

Both retail releases select Banishment production time using the army instance index within the flattened roster. They allow a production time of 1 + floor(stored zero-based caster level / 2). Outside that roster the rebuilt editions use the actual unit type to keep the lookup bounded. Ten additional tests cover that fallback in the rebuilt games only.

With Python packages `pefile` and `unicorn` installed, the comparisons can be repeated from the repository root.

```powershell
$retail = "ResearchFiles/darklords-1.01/Darklord.exe"
python tests/compare_speed.py $retail build/deluxe/war3.exe build/deluxe/war3.map
python tests/compare_archery.py $retail build/deluxe/war3.exe build/deluxe/war3.map
python tests/compare_patch101.py $retail build/deluxe/war3.exe build/deluxe/war3.map

$retail = "ResearchFiles/w3d102us/Darklord.exe"
python tests/compare_speed.py $retail build/deluxe-102/war3.exe build/deluxe-102/war3.map
python tests/compare_archery.py $retail build/deluxe-102/war3.exe build/deluxe-102/war3.map
python tests/compare_patch101.py $retail build/deluxe-102/war3.exe build/deluxe-102/war3.map --rebuilt-version 1.02
```

A native play check reached turn one in The Borderlands on its 100 by 125 map and verified the optional turn log. In a separate test copy, adding a Griffon summoning spell to a hero definition made the running game discover the Griffon and its three-turn production time. The local runtime audit checks 517 gameplay files, 1,058 media files and 1,521 scenario, campaign and world files. It compares the global text with the archived source. The [asset inventory](runtime-assets.txt) records origins and hashes. The historical quest-theft case remains unconfirmed. A complete campaign playthrough, multiplayer interoperability and retail save compatibility have not been verified.
