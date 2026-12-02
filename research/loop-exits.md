# Early exits in the maintained game

The baseline for this pass is [73f129b](https://github.com/GeneralAtrox/warlords-3-darklords-rising-source/tree/73f129b). Each entry identifies the earliest point where the original loop's result is fixed and the state observable by its caller. These are source-level work reductions. The limits below describe comparisons, not timings.

## Random-map structure placement

| Function and decision | Why the exit preserves the result |
| --- | --- |
| [`createBridges`](../src/modern/game/world/map_structures.cpp#L958) rejects the candidate on the first existing bridge within distance five. | Later comparisons only read the local array of earlier bridges. The flag could only become true, and the next statement rejects the candidate. The coordinate rolls precede the scan. On the twentieth bridge, a first-entry hit skips 18 more comparisons. |
| [`setupCity`](../src/modern/game/world/map_structures.cpp#L361) stops checking the four footprint tiles on illegal terrain, an existing city too close, or a failed forest roll. | Once rejected, the old loop kept the flag false and suppressed every subsequent forest roll through short-circuit evaluation. Later coordinate and terrain reads had no effect. On a successful tile the same forest check and die roll still run in the same order. |
| [`setupCapitols`](../src/modern/game/world/map_structures.cpp#L506) stops comparing a candidate city to previous capitals once its minimum distance is at most the incumbent's score. | More distances can only lower that minimum. The original selection requires a strictly greater score, so the candidate cannot replace or tie-break the incumbent. The distance reads only coordinates. The score and indices are reset for the next candidate. |
| [`setupRuin`](../src/modern/game/world/map_structures.cpp#L572) retries immediately on water or illegal terrain. | The original code marked the point invalid before the city and ruin distance scans. Those scans read coordinates and only set a local flag. The forest roll was already suppressed. The retry counter and its preceding coordinate rolls still run in the original order. |
| [`setupSite`](../src/modern/game/world/map_structures.cpp#L698) retries immediately on water or illegal terrain. | As in ruin placement, the rest of this attempt only performed distance checks on an already rejected tile. The rejected flag survives into the retry-limit check, and the random-number sequence is preserved. |
| [`createPorts`](../src/modern/game/world/map_structures.cpp#L794) stops counting neighbors once it has two legal tiles and three water tiles. | Both counts only rise. The sole consumer checks those two minimums. The counters and last neighbor pointer have no further use for this decision. Site-distance checks and port placement still execute in their original order. |

## Interface and multiplayer

| Function and decision | Why the exit preserves the result |
| --- | --- |
| [`handleChooseSideEvent`](../src/modern/game/ui/setup/choose_side_dialog.cpp#L143) (formerly `sidchosEvent`) checks each name byte until NUL or the first non-space. | The input control limits the name to 31 characters. Only a literal ASCII space is blank. An empty or all-space name still fails, while the first other byte is sufficient to accept it. The original Release code rescanned to the end after each leading space. |
| [`updateNetworkSaveControls`](../src/modern/game/ui/network/network_save_dialog.cpp#L152) (formerly `netsaveLegal`) checks the save name in one pass. | The terminated 40-byte buffer has the same empty, all-space and non-space cases. An existing early exit handled the first non-space. Reading the terminator in the same scan also removes the Release build's preliminary full length scan. The control updates and refresh still run. |
| [`sendChatMessage`](../src/modern/game/ui/network/chat_dialog.cpp#L408) stops examining the input when the named recipient ends. | Its chat-bar caller limits messages to 63 characters. Starting after `#`, a space or NUL finishes the prefix. The old Release code repeatedly rescanned the message beyond that prefix. The new scan copies the same bytes, preserves the prefix length and leaves the subsequent search of all recipients intact. |
| [`msgSetupBegin`](../src/modern/game/ui/setup/setup_dialog.cpp#L1127) stops at the first participant who has not finished setup. | Later readiness flags cannot make every player ready. Network player-count access reads a member. The later loop reinitializes the index and all setup and dialog actions still follow the same decision. |
| [`handlePeerScenarioChecksum`](../src/modern/game/ui/setup/verify_scenario_dialog.cpp#L333) (formerly `msgVerscenCRC`) stops at the first missing scenario or differing checksum. | The scan runs after all replies arrive. It only decides whether every participant has the scenario and its checksum matches slot zero. All received values are stored before the scan, and pending replies retain their prior status. |
| [`openEOG`](../src/modern/game/ui/campaign/end_game_dialog.cpp#L76) stops looking for humans when it finds a living local human. | Finding one rules out the only reason for this scan to suppress the dialog: the local player is out while another human is alive. If no local human is found, the complete scan still detects a surviving remote human. Later victory and player counts have their own loops. |
| [`updateEndGameControls`](../src/modern/game/ui/campaign/end_game_dialog.cpp#L216) (formerly `eogLegal`) skips the player scan for the host and stops at a living human host for other clients. | The host always enables Done. On another client, a living host disables it even when a local living human was found earlier. With no living host, local survival decides. The getter reads the local network ID, and the button update and refresh always run. |

## Engine and Deluxe combat

| Function and decision | Why the exit preserves the result |
| --- | --- |
| [`xcPalette::xGetClosestColor`](../src/modern/engine/sage/graphics/palette.cpp#L360) returns on the first eligible exact RGB match. | Each weighted squared component is nonnegative. Zero is the minimum, and equal RGB also satisfies either brightness direction. The old selection replaced its best entry only on strict improvement. It started at index one and handled transparency separately. |
| [`xcEvent::xEnqueueEvent`](../src/modern/engine/sage/core/event.cpp#L78) (formerly `xcEvent::xAdd`) scans queued events backward to the latest button-availability message. | The old forward scan overwrote the same local value with each match. The reverse scan visits the same occupied ring slots, stops at the first matching type, and preserves the original `-1` value when none match. It does not remove, reorder or modify any queued event. |
| [`darklords101::setFighterWardingAndSlayerTypes`](../src/modern/patches/darklords-1.01/combat.cpp#L52) (formerly `darklords101::fighterPowers`) skips empty subtype slots and stops the keyword scan on a match. | The case-insensitive keywords in each active Deluxe table are nonempty and distinct. One slot can contribute at most one matching flag. Both slots are still processed so their flags still combine. The Standard build excludes this patch. |

## AI decisions

| Function and decision | Why the exit preserves the result |
| --- | --- |
| [`recruitNewExplorer`](../src/modern/game/ai/ai_exploration.cpp#L195) rejects an army at its first match in the five existing explorer slots. | Later ID comparisons could only set the same flag. The candidate is skipped before any recruitment or garrison action, and the slot index has no downstream use. |
| [`assignHiddenCityToExplorer`](../src/modern/game/ai/ai_exploration.cpp#L295) (formerly `allocateHiddenCity`) skips a city as soon as it finds an existing assignment. | A match in any explorer slot already excludes that city. No later slot changes the exclusion, destination or assignment order. |
| [`collectAGradeArmyCandidates`](../src/modern/game/ai/ai_grading.cpp#L407) (formerly `countAGradeMen`) stops checking the selected-army list at the first matching ID. | In the Standard-only block an already used army is skipped. Subsequent comparisons only set the same local flag. The outer loop still counts every eligible army. |
| [`carryOutHardQuest`](../src/modern/game/ai/ai_quests.cpp#L675) stops once it finds the hero in the assembled stack. | This Standard-only membership check reads eight army slots and only controls whether quest processing should continue. The stack contents, later actions and failure path are preserved. |
| [`chooseCityArmyProductionSlot`](../src/modern/game/ai/ai_production.cpp#L440) (formerly `goGetAnArmyToProd`) stops when the city already produces the requested army. | A single duplicate blocks this build choice. Later slots cannot undo that decision. The subsequent slot ranking and output assignments still execute as before. |
| [`allocateInitialClaimCities`](../src/modern/game/ai/ai_matrix.cpp#L457) stops at the first active, neutral, unclaimed city in a claim phase. | The availability count was used only to return on zero. Exhausting the scan still returns. The later count of eligible players is computed afresh in full and supplies the same random-draw bound. |
| [`configureTwoAgainstTheWorldMap`](../src/modern/game/world/map_generator.cpp#L1842) (formerly `doTATW`) rejects a candidate city at its first match among earlier capitals. | Only the disqualification flag was written. The remaining ID reads cannot qualify the city again. The later candidate-ranking and tie rules still run for every eligible city. |
| [`configureHammerAndAnvilMap`](../src/modern/game/world/map_generator.cpp#L2183) (formerly `doHAA`) rejects an already assigned capital on its first match. | The assignment scan serves the same membership decision in this generator. Its separate reserved-side exclusion and ranking rules retain their ordering. |

## Turn processing, visibility and saving

| Function and decision | Why the exit preserves the result |
| --- | --- |
| [`initSeenTurn`](../src/modern/game/rules/game_state_access.cpp#L898) stops on the first used, living human side. | Fog initialization distinguished zero living humans from any positive count. Every map tile still receives its original visibility updates. |
| [`updateSeen`](../src/modern/game/rules/game_state_access.cpp#L966) stops on the first used, living human side. | Both the tactical and strategic display conditions used only the zero-human case. The same side, view settings and redraw conditions remain in effect. |
| [`cTurn::GetGameOverReason`](../src/modern/game/rules/turn_processing.cpp#L1367) (formerly `cTurn::GameElapsed`) stops on the first used, living human side. | Each consumer checked whether the count was zero, including the demo and turn-limit branches. The clock, turn and end-of-game actions retain their original ordering. |
| [`calculateTurnType`](../src/modern/game/rules/turn_processing.cpp#L1602) stops on the second used, living human side. | The consumers classify zero, one or multiple humans. Later players cannot change the last category. The scan no longer needs the exact total. |
| [`doSave`](../src/modern/game/scenario/disk_storage.cpp#L67) validates the save name up to NUL or the first non-space. | The save header uses a bounded, terminated name. Empty and all-space names still fail. Every other name reaches the original save path. Reading the terminator during validation removes the preliminary full length scan. |

## Verification

The 29 mapped functions span 19 C++ files. Standard, Deluxe 1.01 and Deluxe 1.02 compiled and linked as Win32 Release with the existing MSVC settings. Comparing each affected function’s compiled object code with the baseline confirmed a change in all 82 applicable function/configuration pairs: 28 in Standard and 27 in each Deluxe build. In the 1.02 baseline, the bridge distance comparison at RVA `0009141a` set a flag and execution could return to the inner loop at `0009142d`. In the revised executable the branch at `000912f2` jumps straight to the rejected-candidate path at `000915ee`. The equivalent branches are `0008c032` → `0008c32e` in Standard and `000912a2` → `0009159e` in Deluxe 1.01.

The executable addresses above refer to the early-exit builds at revision `224d9fa`. The table links use the current source names and give the earlier spelling wherever it changed. [Call maps for the early-exit builds](https://github.com/GeneralAtrox/warlords-3-darklords-rising-source/tree/224d9fa/research/callgraph) · [Movement trace at the baseline](https://github.com/GeneralAtrox/warlords-3-darklords-rising-source/blob/73f129b/research/callgraph/movement-observed.tsv)

Verification for this pass used source inspection, builds, disassembly and map checks. No gameplay tests or timing benchmarks were run.
