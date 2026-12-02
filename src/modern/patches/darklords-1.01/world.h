#pragma once

namespace darklords101 {
void enableTurnLog();
void resetTurnLog();
void logTurn(int turn);
void logGold(int side, int amount);
void logAbilityPoints(int side, int amount);
void drainMana(xWORD income[MAX_PLAYERS]);
void castAreaPower(xWORD caster, const POWER& power);
xWORD questRewardArmyCount(xWORD side, xWORD type, xWORD turns);
xWORD questExperience(xWORD hero, xWORD base);
bool describePower(const POWER& power, char* name, char* description);
}
