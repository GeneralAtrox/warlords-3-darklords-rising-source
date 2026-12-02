#pragma once
namespace darklords101 {
void raiseUndead(const FIGHTDATA& fight);
void setFighterWardingAndSlayerTypes(int army, FIGHTSTATS& unit);
void collectStackCombatPowers(const xWORD* armies, int count, StackPowers& powers);
void grantStackPowers(FIGHTSTATS* units, int count, const StackPowers& powers);
bool slays(const StackPowers& powers, unsigned char targetTypes);
}
