#pragma once
namespace darklords101 {
void raiseUndead(const FIGHTDATA& fight);
void fighterPowers(int army, FIGHTSTATS& unit);
void stackPowers(const xWORD* armies, int count, StackPowers& powers);
void grantStackPowers(FIGHTSTATS* units, int count, const StackPowers& powers);
bool slays(const StackPowers& powers, unsigned char targetTypes);
}
