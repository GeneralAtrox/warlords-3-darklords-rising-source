#include "game/platform/game_pch.h"
#include "engine/sage/core/sage4.h"
#include "game/platform/game_application.h"
#include "game/rules/game_state.h"
#include "game/rules/battle_resolution.h"
#include "patches/darklords-1.01/conditions.h"

namespace darklords101 {
namespace {
// The old build removed three points for paralysis. Only new cases should
// restore five when loading a save written by either build.
constexpr unsigned char fivePointParalysis = 0x80;
enum class Condition { Curse, Poison, Disease, Paralysis };

bool immune(const FIGHTSTATS& unit, Condition effect)
{
    switch (effect) {
    case Condition::Curse: return unit.fImmuneCurse;
    case Condition::Poison: return unit.fBlessed || unit.fImmunePoison;
    case Condition::Disease: return unit.fBlessed || unit.fImmuneDisease;
    case Condition::Paralysis: return unit.fBlessed || unit.fImmuneParalysis;
    }
    return true;
}

int applyCombatConditionToUnits(FIGHTSTATS* units, int count, int rating, Condition effect, bool preview)
{
    int affected = 0;
    for (int i = 0; rating > 0 && i < count; ++i) {
        FIGHTSTATS& unit = units[i];
        if (immune(unit, effect) || xDice(1, 100, 0) >= rating * 4)
            continue;
        ARMY& army = g.Army[unit.nArmy];
        switch (effect) {
        case Condition::Curse:
            if (unit.fBlessed) {
                unit.fBlessed = FALSE;
                if (army.bStrength <= 2) unit.fImmunePoison = TRUE;
                unit.bStrength = max(1, unit.bStrength - 1);
                unit.bOriginalStrength = max(1, unit.bOriginalStrength - 1);
            }
            unit.bMedals = 0;
            if (!preview) {
                if (army.fBless) army.bStrength = max(1, army.bStrength - 1);
                army.fBless = FALSE;
                army.bMedals = 0;
            }
            break;
        case Condition::Poison: {
            int loss = min(2, max(0, unit.bStrength - 1));
            unit.bStrength -= loss;
            unit.bOriginalStrength = max(1, unit.bOriginalStrength - loss);
            unit.fPoisoned = TRUE;
            if (!preview) {
                army.bPoisonDeduction = min(2, max(0, army.bStrength - 1));
                army.bStrength -= army.bPoisonDeduction;
                army.fPoison = TRUE;
            }
            break;
        }
        case Condition::Disease:
            unit.bHits = max(1, unit.bHits - 1);
            unit.bOriginalHits = max(1, unit.bOriginalHits - 1);
            unit.fDiseased = TRUE;
            if (!preview) {
                army.bHits = max(1, army.bHits - 1);
                army.fDisease = TRUE;
            }
            break;
        case Condition::Paralysis:
            unit.fParalyzed = TRUE;
            if (!preview) {
                army.bMoveMax = max(4, army.bMoveMax - 5);
                army.bMoveLeft = 0;
                army.fParalyzed = TRUE;
                army.bFlags |= fivePointParalysis;
            }
            break;
        }
        ++affected;
    }
    return affected;
}
}

bool applyConditions(FIGHTDATA& fight, bool preview, xWORD& poisoned, xWORD& diseased, xWORD& paralyzed)
{
    int changed = applyCombatConditionToUnits(fight.Def, fight.bDefNumber, fight.bAttCurse, Condition::Curse, preview);
    changed += applyCombatConditionToUnits(fight.Att, fight.bAttNumber, fight.bDefCurse, Condition::Curse, preview);
    poisoned = applyCombatConditionToUnits(fight.Def, fight.bDefNumber, fight.bAttPoison, Condition::Poison, preview);
    diseased = applyCombatConditionToUnits(fight.Def, fight.bDefNumber, fight.bAttDisease, Condition::Disease, preview);
    paralyzed = applyCombatConditionToUnits(fight.Def, fight.bDefNumber, fight.bAttParalysis, Condition::Paralysis, preview);
    changed += poisoned + diseased + paralyzed;
    changed += applyCombatConditionToUnits(fight.Att, fight.bAttNumber, fight.bDefPoison, Condition::Poison, preview);
    changed += applyCombatConditionToUnits(fight.Att, fight.bAttNumber, fight.bDefDisease, Condition::Disease, preview);
    changed += applyCombatConditionToUnits(fight.Att, fight.bAttNumber, fight.bDefParalysis, Condition::Paralysis, preview);
    if (preview) poisoned = diseased = paralyzed = 0;
    return !preview && changed != 0;
}

void blessArmy(ARMY& army)
{
    int strength = army.bStrength + 1;
    if (army.fPoison) {
        // Poisoned armies in older saves lost one point and have zero padding.
        strength += army.bPoisonDeduction ? army.bPoisonDeduction : 1;
        army.bPoisonDeduction = 0;
        army.fPoison = FALSE;
    }
    army.fBless = TRUE;
    army.bStrength = min(MAX_STRENGTH, strength);
    if (army.fDisease) {
        army.fDisease = FALSE;
        army.bHits = min(MAX_HITS, army.bHits + 1);
    }
    if (army.fParalyzed) {
        army.fParalyzed = FALSE;
        army.bMoveMax = min(MAX_MOVE, army.bMoveMax + ((army.bFlags & fivePointParalysis) ? 5 : 3));
        army.bFlags &= ~fivePointParalysis;
    }
}
}
