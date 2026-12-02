#include "patches/darklords-1.01/rules.h"

#include <cstring>

namespace darklords101 {

int speedBonus(int baseMovement)
{
    return baseMovement / 2;
}

const char* speedDescription(const char* originalLine)
{
    if (std::strcmp(originalLine, "have their movement allowance doubled while ") == 0)
        return "gain half their base movement again while ";
    return originalLine;
}

bool missileHits(int roll, int strength, bool targetFlying, int targetHits, bool targetDefended)
{
    const int missileStrength = strength + (targetFlying ? 3 : 0);
    return roll <= missileStrength && !targetDefended && (targetFlying || targetHits < 4);
}

}
