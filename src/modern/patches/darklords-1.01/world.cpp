#include "game/platform/game_pch.h"
#include "engine/sage/core/sage4.h"
#include "game/platform/game_application.h"
#include "game/rules/game_state.h"
#include "game/rules/game_state_access.h"
#include "game/ui/armies/cast_spell_dialog.h"
#include "game/rules/army_data.h"
#include "game/ui/setup/main_screen.h"
#include "game/rules/selection.h"
#include "patches/darklords-1.01/world.h"

namespace darklords101 {
namespace {
bool isUsedArmySlot(int index)
{
    return index > 0 && index < g.nMaxArmies && g.Army[index].fUsed;
}

bool isWithinAreaPowerRadius(const ARMY& caster, int x, int y, int radius)
{
    return x >= 0 && y >= 0 && abs(caster.nX - x) + abs(caster.nY - y) <= radius;
}

bool isCaptureTheFlagArtifact(const ITEM& item)
{
    static const char* codes[] = {"artwhite", "artyello", "artorang", "artred",
                                  "artgreen", "artblue", "artcyan", "artblack"};
    if (g.nVictoryConditions == VIC_CAPTURETHEFLAG)
        for (int i = 0; i < MAX_PLAYERS; ++i)
            if (!stricmp(item.szCode, codes[i])) return true;
    return false;
}

bool tryShatterItem(const ARMY& caster, ITEM& item, int radius, int level)
{
    if (item.bStrength > level / 2 || isCaptureTheFlagArtifact(item)) return false;
    int x = item.nX, y = item.nY;
    if (item.bLocationType == LT_HERO) {
        if (item.nPlaceId == caster.bHeroId) return false;
        int holder = 1;
        for (; holder < g.nMaxArmies; ++holder)
            if (g.Army[holder].fUsed && g.Army[holder].bType == AT_HERO &&
                g.Army[holder].bHeroId == item.nPlaceId) break;
        if (holder == g.nMaxArmies) return false;
        const ARMY& army = g.Army[holder];
        x = army.nX;
        y = army.nY;
        if (x < 0 || y < 0) {
            int city = army.bOrderTo;
            if (city < 0 || city >= g.nMaxCities) return false;
            x = g.City[city].nX;
            y = g.City[city].nY;
        }
    } else if (item.bLocationType != LT_GROUND) return false;
    if (!isWithinAreaPowerRadius(caster, x, y, radius)) return false;
    item.bLocationType = LT_NOTONMAP;
    return true;
}
}

void castAreaPower(xWORD casterId, const POWER& power)
{
    const ARMY& caster = g.Army[casterId];
    int level = g.Hero[caster.bHeroId].bLevel;
    int radius = power.nData[0], count = 0;
    const char* action;
    if (power.nType == POWER_SHATTER) {
        action = "Items shattered";
        for (int i = 0; i < g.nMaxItems && count <= level; ++i)
            if (tryShatterItem(caster, g.Item[i], radius, level)) ++count;
    } else if (power.nType == POWER_DISPEL) {
        action = "Spells dispelled";
        for (int i = 0; i < MAX_CURRENTSPELL && count <= level; ++i) {
            const CURRENTSPELL& spell = g.CurrentSpell[i];
            if (!spell.fUsed || !isUsedArmySlot(spell.nArmy) || spell.nArmy == casterId) continue;
            const ARMY& other = g.Army[spell.nArmy];
            if (other.bType == AT_HERO && g.Hero[other.bHeroId].bLevel < level &&
                isWithinAreaPowerRadius(caster, other.nX, other.nY, radius)) {
                deactivateActiveSpell(i);
                ++count;
            }
        }
    } else {
        action = "Summoned armies banished";
        for (int i = 1; i < g.nMaxArmies && count <= level; ++i) {
            const ARMY& army = g.Army[i];
            if (!army.fUsed || army.bOwner >= MAX_PLAYERS || !(army.bFlags & AF_SUMMONED) ||
                army.bType == AT_HERO || !isWithinAreaPowerRadius(caster, army.nX, army.nY, radius)) continue;
            // Retail selects by army instance within the flattened roster. Beyond
            // its last record, use the unit's own production time.
            const int index = army.bOwner * MAX_AS_TOTAL + i;
            const int time = index < (MAX_PLAYERS + 1) * MAX_AS_TOTAL
                ? g.ArmyData.Army[index / MAX_AS_TOTAL][index % MAX_AS_TOTAL].bTime
                : g.ArmyData.Army[army.bOwner][army.bType].bTime;
            if (time <= 1 + level / 2) {
                msgDelArmy(i);
                ++count;
            }
        }
    }
    if (caster.bOwner == g.nViewingPlayer) {
        char message[64];
        sprintf(message, "%s: %d", action, count);
        writeScreenMessage(message);
    }
}

namespace {
struct TurnAccounts { long earned, spent, totalEarned, totalSpent, points; };
TurnAccounts accounts[MAX_PLAYERS];
bool logging = false;
int lastLoggedTurn = -1;
ULONGLONG sessionStart = 0;
}

void enableTurnLog() { logging = true; }
void resetTurnLog()
{
    lastLoggedTurn = -1;
    sessionStart = GetTickCount64();
    memset(accounts, 0, sizeof(accounts));
}

void logGold(int side, int amount)
{
    if (!logging || side < 0 || side >= MAX_PLAYERS) return;
    TurnAccounts& a = accounts[side];
    if (amount >= 0) { a.earned += amount; a.totalEarned += amount; }
    else { a.spent -= amount; a.totalSpent -= amount; }
}

void logAbilityPoints(int side, int amount)
{
    if (logging && side >= 0 && side < MAX_PLAYERS) accounts[side].points += amount;
}

void logTurn(int turn)
{
    if (!logging || turn == lastLoggedTurn) return;
    FILE* file = fopen("War3.log","a");
    if (!file) return;
    if (lastLoggedTurn == -1) {
        fprintf(file,"Scenario: %s\n", gScenario);
        for (int i=0; i<MAX_PLAYERS; ++i)
            if (g.Player[i].fUsed)
                fprintf(file,"Side %d: %s (%s)\n",i+1,g.Player[i].szName,
                        g.Player[i].nLevel == HUMAN ? "human" : "computer");
    }
    fprintf(file,"Turn %d, session minutes %llu\n",turn,(GetTickCount64() - sessionStart) / 60000);
    for (int i=0; i<MAX_PLAYERS; ++i) {
        TurnAccounts& a = accounts[i];
        if (g.Player[i].fUsed && g.Player[i].fAlive && g.Player[i].nLevel == HUMAN)
            fprintf(file,"Side %d: APs=%ld GP=%ld In=%ld Out=%ld TotalIn=%ld TotalOut=%ld\n",
                    i+1,a.points,(long)g.Player[i].lGold,a.earned,a.spent,a.totalEarned,a.totalSpent);
        a.earned = a.spent = 0;
    }
    fclose(file);
    lastLoggedTurn = turn;
}

void drainMana(xWORD income[MAX_PLAYERS])
{
    int drain[MAX_PLAYERS] = {};
    for (int i = 0; i < MAX_CURRENTSPELL; ++i) {
        const CURRENTSPELL& spell = g.CurrentSpell[i];
        if (!spell.fUsed || !isUsedArmySlot(spell.nArmy)) continue;
        int side = g.Army[spell.nArmy].bOwner;
        if (side >= MAX_PLAYERS) continue;
        for (const POWER& power : spell.Power)
            if (power.nType == POWER_MANADRAIN)
                drain[side] = max(drain[side], power.nData[0]);
    }
    for (int i = 0; i < MAX_PLAYERS; ++i) {
        if (!g.Player[i].fUsed || !g.Player[i].fAlive || !drain[i]) continue;
        for (int j = 0; j < MAX_PLAYERS; ++j) {
            if (j == i || !g.Player[j].fUsed || !g.Player[j].fAlive) continue;
            int amount = min(drain[i], max(0, income[j]));
            income[i] += amount;
            income[j] -= amount;
        }
    }
}

xWORD questRewardArmyCount(xWORD side, xWORD type, xWORD turns)
{
    int production = g.ArmyData.Army[side][type].bTime;
    return production ? max(1, turns / production) : 1;
}

xWORD questExperience(xWORD hero, xWORD base)
{
    if (getHeroPower(hero, POWER_QUESTXP, NULL)) return 2 * base;
#ifdef WARLORDS_3_PATCH_102
    const ARMY& army = g.Army[hero];
    if (getBestItemPower(hero, army.nX, army.nY, POWER_QUESTXP) > 0) return 2 * base;
#endif
    return base;
}

bool describePower(const POWER& power, char* name, char* description)
{
    static const struct { const char* name; const char* text; } entries[] = {
        {"Warding", "Protects this army against special attacks."},
        {"Group Acid", "Grants an Acid attack to every army in the stack."},
        {"Group Lightning", "Grants a Lightning attack to every army in the stack."},
        {"Dragonslayer", "On a successful strike, the stack can slay dragons."},
        {"Demonslayer", "On a successful strike, the stack can slay demons."},
        {"Deathslayer", "On a successful strike, the stack can slay undead."},
        {"Manslayer", "On a successful strike, the stack can slay humans."},
        {"Elfslayer", "On a successful strike, the stack can slay elves."},
        {"Dwarfslayer", "On a successful strike, the stack can slay dwarves."},
        {"Orcslayer", "On a successful strike, the stack can slay orcs."},
        {"Gnollslayer", "On a successful strike, the stack can slay gnolls."},
        {"Group Warding", "Protects every army in the stack against special attacks."},
        {"Necromancy", "Raises undead armies after winning a battle."},
        {"Life Drain", "Reduces the hit points of enemy armies in battle."},
        {"Renown", "Attracts mercenaries while the hero is in a city."},
        {"Mana Drain", "Takes one point of mana income from each other side."},
        {"Questing", "Doubles experience for completing a quest."},
        {"Banishment", "Banishes nearby summoned armies of sufficiently low production time."},
        {"Shatter", "Destroys nearby items of sufficiently low strength, except the caster's own."},
        {"Dispel Magic", "Ends nearby spells cast by heroes of lower level."}
    };
    if (power.nType < POWER_WARDING || power.nType > POWER_DISPEL) return false;
    const auto& entry = entries[power.nType - POWER_WARDING];
    if (name) {
        bool rated = power.nType == POWER_WARDING || power.nType == POWER_WARDINGGROUP ||
                     power.nType == POWER_ACIDGROUP || power.nType == POWER_LIGHTNINGGROUP ||
                     power.nType == POWER_NECROMANCY || power.nType == POWER_RENOWN ||
                     power.nType == POWER_ENEMYHITS;
        if (rated && power.nData[0] > 0) sprintf(name, "%s +%d", entry.name, power.nData[0]);
        else strcpy(name, entry.name);
    }
    if (description) strcpy(description, entry.text);
    return true;
}
}
