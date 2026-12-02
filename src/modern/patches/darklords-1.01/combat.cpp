#include "game/platform/game_pch.h"
#include "engine/sage/core/sage4.h"
#include "game/platform/game_application.h"
#include "game/rules/game_state.h"
#include "game/rules/game_state_access.h"
#include "game/ui/armies/cast_spell_dialog.h"
#include "game/rules/battle_resolution.h"
#include "game/rules/city_production.h"
#include "patches/darklords-1.01/combat.h"

namespace darklords101 {
void raiseUndead(const FIGHTDATA& fight)
{
    if (!fight.attacking.necromancy || !fight.bDefNumber) return;
    // Rows are Necromancy rank. Columns are defeated armies. Each entry gives
    // skeletons, wights, wraiths, undead beasts and undead dragons respectively.
    static const unsigned char rewards[5][15][5] = {
        {{1,0,0,0,0}, {1,0,0,0,0}, {2,0,0,0,0}, {2,0,0,0,0}, {3,0,0,0,0}, {3,0,0,0,0}, {4,0,0,0,0}, {4,0,0,0,0}, {5,0,0,0,0}, {5,0,0,0,0}, {6,0,0,0,0}, {6,0,0,0,0}, {7,0,0,0,0}, {7,0,0,0,0}, {8,0,0,0,0}},
        {{1,0,0,0,0}, {0,1,0,0,0}, {1,1,0,0,0}, {0,2,0,0,0}, {1,2,0,0,0}, {0,3,0,0,0}, {1,3,0,0,0}, {0,4,0,0,0}, {1,4,0,0,0}, {0,5,0,0,0}, {1,5,0,0,0}, {0,6,0,0,0}, {1,6,0,0,0}, {0,7,0,0,0}, {0,8,0,0,0}},
        {{0,1,0,0,0}, {0,1,0,0,0}, {1,0,1,0,0}, {0,1,1,0,0}, {1,1,1,0,0}, {0,2,1,0,0}, {0,3,1,0,0}, {0,2,2,0,0}, {1,2,2,0,0}, {0,3,2,0,0}, {0,4,2,0,0}, {0,3,3,0,0}, {1,3,3,0,0}, {0,4,3,0,0}, {0,4,4,0,0}},
        {{0,1,0,0,0}, {0,0,1,0,0}, {0,1,1,0,0}, {0,0,2,0,0}, {0,1,1,1,0}, {0,0,2,1,0}, {1,0,2,1,0}, {0,1,2,1,0}, {1,1,2,1,0}, {0,2,2,1,0}, {0,3,2,1,0}, {0,2,3,1,0}, {1,2,2,2,0}, {0,3,2,2,0}, {0,3,3,2,0}},
        {{0,0,1,0,0}, {0,0,1,0,0}, {0,0,2,0,0}, {0,0,1,1,0}, {0,1,1,1,0}, {0,1,1,0,1}, {0,2,1,0,1}, {0,1,1,1,1}, {0,1,2,1,1}, {0,0,3,1,1}, {0,1,3,1,1}, {0,0,3,2,1}, {0,1,3,2,1}, {0,0,4,2,1}, {0,0,4,2,2}}
    };
    const auto& counts = rewards[min(5, fight.attacking.necromancy)-1][min(15, fight.bDefNumber)-1];
    for (int i=4; i>=0; --i)
        if (counts[i] && summonedTypes[i].szCode[0])
            msgProdArmyXY(fight.bAttSide, fight.nX, fight.nY, FIRST_SUMMON_TYPE+i, counts[i], TRUE, TRUE);
}

void setFighterWardingAndSlayerTypes(int armyId, FIGHTSTATS& unit)
{
    const ARMY& army = g.Army[armyId];
    unit.bWarding = unit.bSlayerTypes = 0;
    if (army.bType == AT_HERO) {
        POWER learned;
        int ward = getBestItemPower(armyId, army.nX, army.nY, POWER_WARDING) +
                   getSpellPower(armyId, POWER_WARDING);
        if (getHeroPower(armyId, POWER_WARDING, &learned)) ward += learned.nData[0];
        unit.bWarding = min(g.nMaxBonus, ward);
    } else {
        const ARMYTYPE& type = g.ArmyData.Army[army.bOwner][army.bType];
        if (type.Power.nType == POWER_WARDING) unit.bWarding = type.Power.nData[0];
        static const struct { const char* name; int flag; } types[] = {
            {"dragon",SF_DRAGON}, {"demon",SF_DEMON}, {"element",SF_DEMON},
            {"undead",SF_UNDEAD}, {"human",SF_HUMAN}, {"elf",SF_ELF},
#ifdef WARLORDS_3_PATCH_102
            {"darkelf",SF_ELF},
#endif
            {"dwarf",SF_DWARF}, {"orc",SF_ORC}, {"gnoll",SF_GNOLL}
        };
        for (const auto& subtype : type.szSubType) {
            if (!subtype[0]) continue;
            for (const auto& target : types) {
                if (!stricmp(subtype, target.name)) {
                    unit.bSlayerTypes |= target.flag;
                    break;
                }
            }
        }
    }
}

void collectStackCombatPowers(const xWORD* armies, int count, StackPowers& powers)
{
    int intrinsic[POWER_ENEMYHITS+1] = {}, item[POWER_ENEMYHITS+1] = {}, spell[POWER_ENEMYHITS+1] = {};
    for (int i = 0; i < count; ++i) {
        int id = armies[i];
        const ARMY& army = g.Army[id];
        if (army.bType == AT_HERO) {
            const HERO& hero = g.Hero[army.bHeroId];
            for (int type = POWER_ACIDGROUP; type <= POWER_ENEMYHITS; ++type) {
                POWER learned;
                if (getHeroPower(id, type, &learned)) {
                    int value = learned.nData[0];
                    if (type >= POWER_DRAGONSLAYER && type <= POWER_GNOLLSLAYER)
                        value = 1 + (hero.bLevel >= 4) + (hero.bLevel >= 7) + (hero.bLevel >= 9);
                    intrinsic[type] = max(intrinsic[type], value);
                }
                int carried = getBestItemPower(id, army.nX, army.nY, type);
                int active = getSpellPower(id, type);
                item[type] = max(item[type], carried);
                spell[type] = max(spell[type], active);
            }
        } else {
            const POWER& power = g.ArmyData.Army[army.bOwner][army.bType].Power;
            if (power.nType >= POWER_ACIDGROUP && power.nType <= POWER_ENEMYHITS) {
                int value = power.nData[0];
                if (power.nType >= POWER_DRAGONSLAYER && power.nType <= POWER_GNOLLSLAYER) value = 2;
                intrinsic[power.nType] = max(intrinsic[power.nType], value);
            }
        }
    }
    auto rating = [&](int type, int cap) {
        int total = intrinsic[type] + spell[type] + item[type];
        return min(cap, total);
    };
    powers.acid = rating(POWER_ACIDGROUP, 9);
    powers.lightning = rating(POWER_LIGHTNINGGROUP, 9);
    powers.warding = rating(POWER_WARDINGGROUP, 3);
    powers.lifeDrain = rating(POWER_ENEMYHITS, 3);
    powers.necromancy = rating(POWER_NECROMANCY, 5);
    for (int i = 0; i < 8; ++i) {
        int type = POWER_DRAGONSLAYER + i;
        powers.slayer[i] = min(9, intrinsic[type] + spell[type] + (item[type] ? 2 : 0));
    }
}

void grantStackPowers(FIGHTSTATS* units, int count, const StackPowers& powers)
{
    for (int i = 0; i < count; ++i) {
        units[i].bAcid = min(9, units[i].bAcid + powers.acid);
        units[i].bLightning = min(9, units[i].bLightning + powers.lightning);
        units[i].bWarding = min(9, units[i].bWarding + powers.warding);
    }
}

bool slays(const StackPowers& powers, unsigned char targetTypes)
{
    int strongest = 0;
    for (int i = 0; i < 8 && targetTypes; ++i, targetTypes >>= 1)
        if (targetTypes & 1) strongest = max(strongest, powers.slayer[i]);
    return strongest && xDice(1,100,0) <= strongest * 10;
}
}
