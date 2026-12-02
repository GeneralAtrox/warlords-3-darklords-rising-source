#pragma once

namespace darklords101 {

int speedBonus(int baseMovement);
const char* speedDescription(const char* originalLine);

bool missileHits(int roll, int strength, bool targetFlying, int targetHits, bool targetDefended);

// A missed missile or assassination leaves the same pair in combat. Acid and
// Lightning get their next opening roll when a new opponent enters the fight.
constexpr bool resetOpeningEffectsAfterSpecialAttack = true;

}
