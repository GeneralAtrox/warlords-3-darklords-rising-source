// power.c

#include "game/platform/game_pch.h" 
#include "engine/sage/core/sage4.h"
#include "game/resources/sage_resource_ids.h"
#include "game/platform/game_application.h"
#ifdef WARLORDS_3_DELUXE
#include "patches/darklords-1.01/rules.h"
#endif
#include "game/rules/game_state.h"
#ifdef WARLORDS_3_DELUXE
#include "patches/darklords-1.01/world.h"
#endif
#include "game/network/game_communications.h"
#include "game/rules/army_powers.h"
#include "game/rules/turn_processing.h"
#include "game/rules/game_state_access.h"
#include "game/rules/city_production.h"
#include "game/scenario/scenario_loading.h"
#include "game/rules/selection.h"
#include "game/ui/info_display.h"
#include "game/rules/battle_resolution.h"
#include "game/ui/armies/medal_dialog.h"
#include "game/ui/world/expose_map_dialog.h"
#include "game/ui/setup/main_screen.h"
#include "game/ui/world/teleport_dialog.h"

static void doSummon(xWORD p_nArmy, char *p_szCode, xWORD p_nNumber);
static void doBless(xWORD p_nArmy);
static void doInvisible(xWORD p_nArmy);

//////////////////////////////////////////////////////////////////////////
//
//  4 Main Functions are contained in here
//
//      1. Gets the name of a POWER (long & short versions)
//
//      2. Is a POWER legal to give to a hero
//
//      3. Add a POWER to a hero's list of abilities
//
//		4. Perform the action for a spell's POWER
//
//////////////////////////////////////////////////////////////////////////



//////////////////////////////////////////////////////////////////////////
//
//   	Get the name of a POWER
//
//
void getPowerName(POWER *p_pow, xBOOL p_long, char *p_str)
{
#ifdef WARLORDS_3_DELUXE
	if (darklords101::describePower(*p_pow, p_str, NULL)) return;
#endif
	//char str[80];
	SPELL spell;

	switch (p_pow->nType) {

		case POWER_NULL:
			strcpy(p_str,"");
			break;

		case POWER_LEADERSHIP:
			if (p_long)
				sprintf(p_str,wtTextId(k_TXT_POWER_LEADERSHIP,0),p_pow->nData[0]);
			else
				sprintf(p_str,wtTextId(k_TXT_POWER_LEADERSHIP,1),p_pow->nData[0]);
			break;

		case POWER_CHAOS:
			if (p_long)
				sprintf(p_str,wtTextId(k_TXT_POWER_CHAOS,0),p_pow->nData[0]);
			else
				sprintf(p_str,wtTextId(k_TXT_POWER_CHAOS,1),p_pow->nData[0]);
			break;

		case POWER_MORALE:
			if (p_long)
				sprintf(p_str,wtTextId(k_TXT_POWER_MORALE,0),p_pow->nData[0]);
			else
				sprintf(p_str,wtTextId(k_TXT_POWER_MORALE,1),p_pow->nData[0]);
			break;

		case POWER_FEAR:
			if (p_long)
				sprintf(p_str,wtTextId(k_TXT_POWER_FEAR,0),p_pow->nData[0]);
			else
				sprintf(p_str,wtTextId(k_TXT_POWER_FEAR,1),p_pow->nData[0]);
			break;

		case POWER_FORTIFY:
			if (p_long)
				sprintf(p_str,wtTextId(k_TXT_POWER_FORTIFY,0),p_pow->nData[0]);
			else
				sprintf(p_str,wtTextId(k_TXT_POWER_FORTIFY,1),p_pow->nData[0]);
			break;

		case POWER_SIEGE:
			if (p_long)
				sprintf(p_str,wtTextId(k_TXT_POWER_SIEGE,0),p_pow->nData[0]);
			else
				sprintf(p_str,wtTextId(k_TXT_POWER_SIEGE,1),p_pow->nData[0]);
			break;

		case POWER_SPEED:
			if (p_long) {
				strcpy(p_str,wtTextId(k_TXT_POWER_SPEED,0));
			} else {
				strcpy(p_str,wtTextId(k_TXT_POWER_SPEED,1));
			}
			break;

		case POWER_FLY:
			if (p_long) {
				strcpy(p_str,wtTextId(k_TXT_POWER_FLY,0));
			} else {
				strcpy(p_str,wtTextId(k_TXT_POWER_FLY,1));
			}
			break;

		case POWER_HITS:
			if (p_long) {
				sprintf(p_str,wtTextId(k_TXT_POWER_HITS,0),p_pow->nData[0]);
			} else {
				sprintf(p_str,wtTextId(k_TXT_POWER_HITS,1),p_pow->nData[0]);
			}
			break;

		case POWER_INCOME:
			if (p_long)
				sprintf(p_str,wtTextId(k_TXT_POWER_INCOME,0),p_pow->nData[0]);
			else
				sprintf(p_str,wtTextId(k_TXT_POWER_INCOME,1),p_pow->nData[0]);
			break;

		case POWER_STRENGTH:
			if (p_long) {
				sprintf(p_str,wtTextId(k_TXT_POWER_STRENGTH,0),p_pow->nData[0]);
			} else {
				sprintf(p_str,wtTextId(k_TXT_POWER_STRENGTH,1),p_pow->nData[0]);
			}
			break;

		case POWER_MOVEMENT:
			if (p_long) {
				sprintf(p_str,wtTextId(k_TXT_POWER_MOVEMENT,0),p_pow->nData[0]);
			} else {
				sprintf(p_str,wtTextId(k_TXT_POWER_MOVEMENT,1),p_pow->nData[0]);
			}
			break;

		case POWER_GOLD:
			if (p_long)
				sprintf(p_str,wtTextId(k_TXT_POWER_GOLD,0),p_pow->nData[0]);
			else
				sprintf(p_str,wtTextId(k_TXT_POWER_GOLD,1),p_pow->nData[0]);
			break;

		case POWER_VIEW:
			if (p_long) {
				sprintf(p_str,wtTextId(k_TXT_POWER_VIEW,0),p_pow->nData[0]);
			} else {
				sprintf(p_str,wtTextId(k_TXT_POWER_VIEW,1),p_pow->nData[0]);
			}
			break;

		case POWER_VIEWGRP:
			if (p_long) {
				sprintf(p_str,wtTextId(k_TXT_POWER_VIEWGRP,0),p_pow->nData[0]);
			} else {
				sprintf(p_str,wtTextId(k_TXT_POWER_VIEWGRP,1),p_pow->nData[0]);
			}
			break;

		case POWER_SPELL:
			getSpell(p_pow->szString,&spell);
			if (p_long)
				sprintf(p_str,wtTextId(k_TXT_POWER_SPELL,0),spell.szName);
			else
				sprintf(p_str,wtTextId(k_TXT_POWER_SPELL,1),spell.szName);
			break;

		case POWER_REVEALMAP:
			if (p_long)
				sprintf(p_str,wtTextId(k_TXT_POWER_REVEALMAP,0),p_pow->nData[0],p_pow->nData[1]);
			else
				sprintf(p_str,wtTextId(k_TXT_POWER_REVEALMAP,1));
			break;

		case POWER_FIRSTSTRIKE:
			if (p_long)
				sprintf(p_str,wtTextId(k_TXT_POWER_FIRSTSTRIKE,0),p_pow->nData[0]);
			else
				sprintf(p_str,wtTextId(k_TXT_POWER_FIRSTSTRIKE,1),p_pow->nData[0]);
			break;

		case POWER_ENGINEER:
			if (p_long)
				sprintf(p_str,wtTextId(k_TXT_POWER_ENGINEER,0),p_pow->nData[0]);
			else
				sprintf(p_str,wtTextId(k_TXT_POWER_ENGINEER,1),p_pow->nData[0]);
			break;

		case POWER_MOVEBONUS:
			if (p_long)
				sprintf(p_str,wtTextId(k_TXT_POWER_MOVEBONUS,0));
			else
				sprintf(p_str,wtTextId(k_TXT_POWER_MOVEBONUS,1));
			break;

		case POWER_PORT:
			if (p_long)
				strcpy(p_str,wtTextId(k_TXT_POWER_PORT,0));
			else
				strcpy(p_str,wtTextId(k_TXT_POWER_PORT,1));
			break;

		case POWER_INVISIBLE:
			if (p_long)
				strcpy(p_str,wtTextId(k_TXT_POWER_INVISIBLE,0));
			else
				strcpy(p_str,wtTextId(k_TXT_POWER_INVISIBLE,1));
			break;

		case POWER_MOVEGRP:
			if (p_long) {
				sprintf(p_str,wtTextId(k_TXT_POWER_MOVEGRP,0),p_pow->nData[0]);
			} else {
				sprintf(p_str,wtTextId(k_TXT_POWER_MOVEGRP,1),p_pow->nData[0]);
			}
			break;

		case POWER_HITSGRP:
			if (p_long) {
				sprintf(p_str,wtTextId(k_TXT_POWER_HITSGRP,0),p_pow->nData[0]);
			} else {
				sprintf(p_str,wtTextId(k_TXT_POWER_HITSGRP,1),p_pow->nData[0]);
			}
			break;

		case POWER_SUMMON:
			if (p_long) {
				sprintf(p_str,wtTextId(k_TXT_POWER_SUMMON,0),p_pow->szString);
			} else {
				sprintf(p_str,wtTextId(k_TXT_POWER_SUMMON,1),p_pow->szString);
			}
			break;

		case POWER_PRODUCTION:
			if (p_long) {
				sprintf(p_str,wtTextId(k_TXT_POWER_PRODUCTION,0),p_pow->nData[0]);
			} else {
				sprintf(p_str,wtTextId(k_TXT_POWER_PRODUCTION,1),p_pow->nData[0]);
			}
			break;

		case POWER_BLESS:
			if (p_long) {
				sprintf(p_str,wtTextId(k_TXT_POWER_BLESS,0));
			} else {
				sprintf(p_str,wtTextId(k_TXT_POWER_BLESS,1));
			}
			break;

		case POWER_POISON:
			if (p_long) {
				sprintf(p_str,wtTextId(k_TXT_POWER_POISON,0),p_pow->nData[0]);
			} else {
				sprintf(p_str,wtTextId(k_TXT_POWER_POISON,1),p_pow->nData[0]);
			}
			break;

		case POWER_DISEASE:
			if (p_long) {
				sprintf(p_str,wtTextId(k_TXT_POWER_DISEASE,0),p_pow->nData[0]);
			} else {
				sprintf(p_str,wtTextId(k_TXT_POWER_DISEASE,1),p_pow->nData[0]);
			}
			break;

		case POWER_ASSASSIN:
			if (p_long) {
				sprintf(p_str,wtTextId(k_TXT_POWER_ASSASSIN,0),p_pow->nData[0]);
			} else {
				sprintf(p_str,wtTextId(k_TXT_POWER_ASSASSIN,1),p_pow->nData[0]);
			}
			break;

		case POWER_MEDALS:
			if (p_long) {
				sprintf(p_str,wtTextId(k_TXT_POWER_MEDALS,0),p_pow->nData[0]);
			} else {
				sprintf(p_str,wtTextId(k_TXT_POWER_MEDALS,1),p_pow->nData[0]);
			}
			break;

		case POWER_BANDING:
			if (p_long) {
				sprintf(p_str,wtTextId(k_TXT_POWER_BANDING,0),p_pow->nData[0]);
			} else {
				sprintf(p_str,wtTextId(k_TXT_POWER_BANDING,1),p_pow->nData[0]);
			}
			break;

		case POWER_TRAMPLE:
			if (p_long) {
				sprintf(p_str,wtTextId(k_TXT_POWER_TRAMPLE,0),p_pow->nData[0]);
			} else {
				sprintf(p_str,wtTextId(k_TXT_POWER_TRAMPLE,1),p_pow->nData[0]);
			}
			break;

		case POWER_ENERGYDRAIN:
			if (p_long) {
				sprintf(p_str,wtTextId(k_TXT_POWER_ENERGYDRAIN,0),p_pow->nData[0]);
			} else {
				sprintf(p_str,wtTextId(k_TXT_POWER_ENERGYDRAIN,1),p_pow->nData[0]);
			}
			break;

		case POWER_GIANTSLAYER:
			if (p_long) {
				sprintf(p_str,wtTextId(k_TXT_POWER_GIANTSLAYER,0),p_pow->nData[0]);
			} else {
				sprintf(p_str,wtTextId(k_TXT_POWER_GIANTSLAYER,1),p_pow->nData[0]);
			}
			break;

		case POWER_ACID:
			if (p_long) {
				sprintf(p_str,wtTextId(k_TXT_POWER_ACID,0),p_pow->nData[0]);
			} else {
				sprintf(p_str,wtTextId(k_TXT_POWER_ACID,1),p_pow->nData[0]);
			}
			break;

		case POWER_LIGHTNING:
			if (p_long) {
				sprintf(p_str,wtTextId(k_TXT_POWER_LIGHTNING,0),p_pow->nData[0]);
			} else {
				sprintf(p_str,wtTextId(k_TXT_POWER_LIGHTNING,1),p_pow->nData[0]);
			}
			break;

		case POWER_PARALYSIS:
			if (p_long) {
				sprintf(p_str,wtTextId(k_TXT_POWER_PARALYSIS,0),p_pow->nData[0]);
			} else {
				sprintf(p_str,wtTextId(k_TXT_POWER_PARALYSIS,1),p_pow->nData[0]);
			}
			break;

	}

	return;
}



//////////////////////////////////////////////////////////////////////////
//
//   	Is this power legal to give to a hero
//
//
xBOOL isLegalHeroAbility(xWORD p_army, POWER *p_pow, xWORD p_cost)
{
	xWORD j,hid;
	POWER pwr;
	xBOOL ret = FALSE;
	xWORD nSide = g.Army[p_army].bOwner;

	hid = g.Army[p_army].bHeroId;

	// Nuffin
	if (p_pow->nType == POWER_NULL) return FALSE;

	// Too expensive
	if (p_cost > g.Hero[hid].nAbilityPoints) return FALSE;

#ifdef WARLORDS_3_DELUXE
	if (p_pow->nType >= POWER_WARDING && p_pow->nType <= POWER_QUESTXP) {
		if (p_pow->nType == POWER_RENOWN && (!g.Options.fMercenaries || !g.Player[nSide].fMercenaries))
			return FALSE;
		bool known = getHeroPower(p_army, p_pow->nType, &pwr);
		if ((p_pow->nType >= POWER_DRAGONSLAYER && p_pow->nType <= POWER_GNOLLSLAYER) ||
		    p_pow->nType == POWER_QUESTXP) return !known;
		int cap = p_pow->nType == POWER_RENOWN || p_pow->nType == POWER_NECROMANCY ? 5 : 3;
		if (p_pow->nType == POWER_WARDING) cap = g.nMaxBonus;
		return !known || pwr.nData[0] < cap;
	}
#endif
	// Check it first
	switch (p_pow->nType) {

		case POWER_STRENGTH:
			if (g.Army[p_army].bStrength >= MAX_STRENGTH) break;
			ret = TRUE;
			break;

		case POWER_HITS:
			if (g.Army[p_army].bHits >= MAX_HITS) break;
			ret = TRUE;
			break;

		case POWER_MOVEMENT:
			if (g.Army[p_army].bMoveMax >= MAX_MOVE) break;
			ret = TRUE;
			break;

		case POWER_VIEW:
			if (g.Army[p_army].bViewRange >= MAX_VIEWRANGE) break;
			ret = TRUE;
			break;

		case POWER_FLY:
			if (g.Hero[hid].fFly) break;
			ret = TRUE;
			break;

		case POWER_MOVEBONUS:
			if (g.Hero[hid].fTerrBonus) break;
			ret = TRUE;
			break;

		case POWER_SPEED:
		case POWER_INVISIBLE:
			if (getHeroPower(p_army,p_pow->nType,&pwr))
				break;
			ret = TRUE;
			break;

		case POWER_INCOME:
		case POWER_GOLD:
			ret = TRUE;
			break;

		case POWER_LEADERSHIP:
		case POWER_FEAR:
		case POWER_CHAOS:
		case POWER_MORALE:
		case POWER_FORTIFY:
		case POWER_SIEGE:
		case POWER_ENGINEER:
		case POWER_ASSASSIN:
		case POWER_FIRSTSTRIKE:
			if (getHeroPower(p_army,p_pow->nType,&pwr))
				if (pwr.nData[0] >= g.nMaxBonus) break;
			ret = TRUE;
			break;

		case POWER_SPELL:
			if (!g.Options.fSpells) break;
			for (j=0;j<MAX_HEROABILITY;j++) {
				if (g.Hero[hid].HeroPower[j].nType == POWER_SPELL &&
				    stricmp(g.Hero[hid].HeroPower[j].szString,p_pow->szString)==0) {
					break;
				}
			}
			if (j < MAX_HEROABILITY) break;
			/*
			// Check SUMMONS spells
			{
				SPELL spl;
				if (!getSpell(p_pow->szString,&spl)) break;
				for (j=0;j<MAX_SPELLPOWERS;j++) {
					if (spl.Power[j].nType == POWER_SUMMON) {
						// Check this side for an army of type "spl.Power[j].szString"
						if (getArmyTypeIndex(nSide,spl.Power[j].szString) <0) break;
					}
				}
				if (j < MAX_SPELLPOWERS) break;
			}
			*/
			ret = TRUE;
			break;

		default:
			ret = FALSE;
			break;
	}

	return ret;
}


//////////////////////////////////////////////////////////////////////////
//
//   	Add a POWER as a hero ability
//
//
void addHeroPower(xWORD p_army, POWER *p_pow)
{
	xWORD i,hid,nTemp;

	hid = g.Army[p_army].bHeroId;

	switch (p_pow->nType) {

		case POWER_STRENGTH:
			g.Army[p_army].bStrength += p_pow->nData[0];
			break;

		case POWER_HITS:
			g.Army[p_army].bHits += p_pow->nData[0];
			break;

		case POWER_MOVEMENT:
			g.Army[p_army].bMoveMax += p_pow->nData[0];
			break;

		case POWER_VIEW:
			nTemp = g.Army[p_army].bViewRange;
			nTemp += p_pow->nData[0];
			FORCERANGE(nTemp,MIN_VIEWRANGE,MAX_VIEWRANGE);
			g.Army[p_army].bViewRange = (xBYTE) nTemp;
			break;

		case POWER_SPELL:
			for (i=0;i<MAX_HEROABILITY;i++) {
				if (g.Hero[hid].HeroPower[i].nType == POWER_NULL) {
					g.Hero[hid].HeroPower[i] = *p_pow;
					break;
				}
			}
			break;

		case POWER_GOLD:
			// Give hero's side some money
			msgAdjustGold(g.Army[p_army].bOwner, p_pow->nData[0]);
			break;

		case POWER_FLY:
			g.Hero[hid].fFly = TRUE;
			break;

		case POWER_MOVEBONUS:
			g.Hero[hid].fTerrBonus = TRUE;
			break;

		default:
			for (i=0;i<MAX_HEROABILITY;i++) {
				if (g.Hero[hid].HeroPower[i].nType == p_pow->nType) {
					g.Hero[hid].HeroPower[i].nData[0] += p_pow->nData[0];
					break;
				} else if (g.Hero[hid].HeroPower[i].nType == POWER_NULL) {
					g.Hero[hid].HeroPower[i] = *p_pow;
					break;
				}
			}
			break;
	}

	return;
}

void  performSpellPower(xWORD p_army, SPELLDATA *p_sd)
{
	xWORD i,j,nDurational=0;
	xWORD hid = g.Army[p_army].bHeroId;
	xWORD own = g.Army[p_army].bOwner;
	xBOOL isMe = (own == g.nViewingPlayer);
	xWORD nEffect = 1;
	xBOOL fReselect=FALSE;
	xWORD itmArray[MAX_ITEMS],nItmArray,nRoll,nData;
	char str[80];
	xBOOL fOpenTeleport = FALSE;

	if (g.Hero[hid].bLevel >= 5) nEffect = 2;
	if (g.Hero[hid].bLevel >= 8) nEffect = 3;

	// Do any instantaneous stuff
	for (i=0;i<MAX_SPELLPOWERS;i++) {
		switch (p_sd->Power[i].nType) {
#ifdef WARLORDS_3_DELUXE
		case POWER_BANISH:
		case POWER_SHATTER:
		case POWER_DISPEL:
			darklords101::castAreaPower(p_army, p_sd->Power[i]);
			break;
#endif
		case POWER_NULL:
			// Nothing to do
			break;
		case POWER_SUMMON:
			// Summon a critter
#ifdef WARLORDS_3_DELUXE
			{
				const POWER& summon = p_sd->Power[i];
				int count = summon.nData[0] * nEffect;
				if (summon.nData[1] >= summon.nData[0] && summon.nData[1] > 0)
					count = xDice(nEffect,summon.nData[1]-summon.nData[0]+1,summon.nData[0]-1);
				if (count > 0) doSummon(p_army,p_sd->Power[i].szString,count);
			}
#else
			doSummon(p_army,p_sd->Power[i].szString,p_sd->Power[i].nData[0]*nEffect);
#endif
			break;
		case POWER_BLESS:
			// Summon a critter
			doBless(p_army);
			break;
		case POWER_INVISIBLE:
			// Summon a critter
			doInvisible(p_army);
			nDurational++;
			break;
		case POWER_MEDALS:
			// Give a temporary medal
			nEffect = 1;
			nDurational++;
			break;
		case POWER_FLY:
			fReselect = TRUE;
			nDurational++;
			break;
		case POWER_REVEALMAP:
			// show some map
			nEffect = p_sd->Power[i].nData[0] + ((nEffect-1)*p_sd->Power[i].nData[0])/2;
			msgExposeMap(g.Army[p_army].bOwner,
				g.Army[p_army].nX-nEffect/2, g.Army[p_army].nY-nEffect/2,
				nEffect, nEffect);
			if (own == g.nThisPlayer)
				clearFog(g.Army[p_army].nX, g.Army[p_army].nY, nEffect/2);
			break;

		case POWER_TELEPORT:
			fOpenTeleport = TRUE;
			if (g.Player[g.Army[p_army].bOwner].nLevel != HUMAN)
				fOpenTeleport = FALSE;
			break;

		case POWER_CREATEITEM:
			nItmArray = 0;
			for (j=0;j<g.nMaxItems;j++) {
				if (g.Item[j].bStrength <= (xBYTE) nEffect) {
					if (g.Item[j].bLocationType == LT_NOTONMAP ||
						g.Item[j].bLocationType == LT_GROUND ||
						g.Item[j].bLocationType == LT_RUIN) {
						itmArray[nItmArray++] = j;
					}
				}
			}
			if (nItmArray <= 0) {
				if (isMe) writeScreenMessage(wtText(k_TXT_CREATEITEM_FAIL));
			} else {
				static xWORD nRoller=0;
				nRoller += 1;
				nRoller = nRoller % nItmArray;
				nRoll = nRoller;
				nData = itmArray[nRoll];
				if (g.Item[nData].bLocationType == LT_RUIN) {
					g.Ruin[g.Item[nData].nPlaceId].bContains = RC_GOLD;
				}
				g.Item[nData].bLocationType = LT_HERO;
				g.Item[nData].nPlaceId = g.Army[p_army].bHeroId;
				if (isMe) {
					sprintf(str,wtText(k_TXT_CREATEITEM),g.Item[nData].szName);
					writeScreenMessage(str);
				}
			}
			break;

		default:
			// Durational stuff
			nDurational++;
			break;
		}
	}


	// Add spell to current spell list
	if (nDurational > 0) {
		for (i=0;i<MAX_CURRENTSPELL;i++) {
			if (!g.CurrentSpell[i].fUsed) {
				g.CurrentSpell[i].fUsed = TRUE;
				g.CurrentSpell[i].nArmy = p_army;
				g.CurrentSpell[i].nMana = p_sd->nMana;
				strcpy(g.CurrentSpell[i].szName,p_sd->szName);
				for (j=0;j<MAX_SPELLPOWERS;j++) {
					g.CurrentSpell[i].Power[j] = p_sd->Power[j];
					g.CurrentSpell[i].Power[j].nData[0] *= nEffect;
					g.CurrentSpell[i].Power[j].nData[1] *= nEffect;
#ifdef WARLORDS_3_DELUXE
					POWER& power = g.CurrentSpell[i].Power[j];
					if (power.nType == POWER_MANADRAIN) power.nData[0] = 1;
					if (power.nType == POWER_ENEMYHITS) power.nData[0] = g.Hero[hid].bLevel >= 8 ? 2 : 1;
					if (power.nType >= POWER_DRAGONSLAYER && power.nType <= POWER_GNOLLSLAYER)
						power.nData[0] = 1 + (g.Hero[hid].bLevel >= 4) + (g.Hero[hid].bLevel >= 7);
#endif
				}
				break;
			}
		}
	}

	// Reselect the new group
	if (fReselect && g.Army[p_army].nX >= 0) {
		msgSelectForce(own,p_army,(g.nViewingPlayer==own));
	}

	if (fOpenTeleport) {
		openTeleportDialog();
	}

	return;
}



//////////////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////

xWORD getHeroFlightCapability(xWORD p_army)
{
	xWORD best = HERO_CANT_FLY;
	xWORD i,side,cla,hid,ind,j;

	hid  = g.Army[p_army].bHeroId;
	side = g.Army[p_army].bOwner;
	cla  = g.Hero[hid].bClass;


	// Natural ability
	if (g.ArmyData.Hero[side][cla].bMoveBonus == TB_FLIER)
		best = HERO_CAN_FLY;

	// Acquired ability
	if (g.Hero[hid].fFly)
		best = HERO_CAN_FLY;

	// Fly item
	for (i=0;i<g.nMaxItems;i++) {
		if (g.Item[i].bLocationType == LT_HERO &&
		    g.Item[i].nPlaceId == hid) {
			ind = -1;
			if (g.Item[i].Power[0].nType == POWER_FLY) {
				ind = 0;
			}
			if (g.Item[i].Power[1].nType == POWER_FLY) {
				ind = 1;
			}
			if (ind >= 0) {
				best = GROUP_CAN_FLY;
			}
		}
	}

	// Fly spell
	for (i=0;i<MAX_CURRENTSPELL;i++) {
		if (g.CurrentSpell[i].fUsed && g.CurrentSpell[i].nArmy == p_army) {
			for (j=0;j<MAX_SPELLPOWERS;j++) {
				if (g.CurrentSpell[i].Power[j].nType == POWER_FLY) {
						best = GROUP_CAN_FLY;
				}
			}
		}
	}

	return best;
}


static void doSummon(xWORD p_nArmy, char *p_szCode, xWORD p_nNumber)
{
	xWORD x = g.Army[p_nArmy].nX;
	xWORD y = g.Army[p_nArmy].nY;
	xWORD own = g.Army[p_nArmy].bOwner;
	xWORD at;

	at = getArmyTypeIndex(own,p_szCode);
#ifdef WARLORDS_3_DELUXE
	if (at < 0) at = findSummonedArmyTypeByCode(p_szCode);
#endif
	if (at < 0) return;

#ifdef WARLORDS_3_DELUXE
	msgProdArmyXY(own,x,y,at,p_nNumber,TRUE,TRUE);
#else
	msgProdArmyXY(own,x,y,at,p_nNumber,FALSE);
#endif

	msgSelectForce(own,p_nArmy,TRUE, FALSE);
}

static void doBless(xWORD p_nArmy)
{
	xWORD x,y,arr[MAX_ARMIESPERSQUARE],num,i,cnt;

	x = g.Army[p_nArmy].nX;
	y = g.Army[p_nArmy].nY;

	num = countArmy(x,y,arr);
	for (i=0,cnt=0;i<num;i++) {
		if (!g.Army[arr[i]].fBless) {
			msgBless(arr[i]);
			cnt++;
		}
	}

	if (cnt > 0) {
		gInfoDisplay.ForceRedraw();
	}
}

static void doInvisible(xWORD p_nArmy)
{
	xWORD x,y,arr[MAX_ARMIESPERSQUARE],num,i,cnt;

	x = g.Army[p_nArmy].nX;
	y = g.Army[p_nArmy].nY;

	num = countArmy(x,y,arr);
	for (i=0,cnt=0;i<num;i++) {
		if (!g.Army[arr[i]].fInvisible) {
			g.Army[arr[i]].fInvisible = TRUE;
			cnt++;
		}
	}

	if (cnt > 0) {
		gInfoDisplay.ForceRedraw();
	}
}



xWORD getItemValue(xWORD p_nItem)
{
	return g.Item[p_nItem].nCost;
}


void  getPowerDescription(POWER *p_pow, char *p_head, char *p_str)
{
#ifdef WARLORDS_3_DELUXE
	if (darklords101::describePower(*p_pow, p_head, p_str)) return;
#endif
	SPELL spell;
	char tempstr[80];

	switch (p_pow->nType) {

		case POWER_NULL:
			strcpy(p_head,"");
			strcpy(p_str,"");
			break;

		case POWER_LEADERSHIP:
			strcpy(p_head,wtTextId(k_TXT_POWER_LEADERSHIP,2));
			strcpy(p_str,wtTextId(k_TXT_POWER_LEADERSHIP,3));
			strcat(p_str,wtTextId(k_TXT_POWER_LEADERSHIP,4));
			strcat(p_str,wtTextId(k_TXT_POWER_LEADERSHIP,5));
			break;

		case POWER_CHAOS:
			strcpy(p_head,wtTextId(k_TXT_POWER_CHAOS,2));
			strcpy(p_str,wtTextId(k_TXT_POWER_CHAOS,3));
			strcat(p_str,wtTextId(k_TXT_POWER_CHAOS,4));
			strcat(p_str,wtTextId(k_TXT_POWER_CHAOS,5));
			break;

		case POWER_MORALE:
			strcpy(p_head,wtTextId(k_TXT_POWER_MORALE,2));
			strcpy(p_str,wtTextId(k_TXT_POWER_MORALE,3));
			strcat(p_str,wtTextId(k_TXT_POWER_MORALE,4));
			strcat(p_str,wtTextId(k_TXT_POWER_MORALE,5));
			break;

		case POWER_FEAR:
			strcpy(p_head,wtTextId(k_TXT_POWER_FEAR,2));
			strcpy(p_str,wtTextId(k_TXT_POWER_FEAR,3));
			strcat(p_str,wtTextId(k_TXT_POWER_FEAR,4));
			strcat(p_str,wtTextId(k_TXT_POWER_FEAR,5));
			break;

		case POWER_FORTIFY:
			strcpy(p_head,wtTextId(k_TXT_POWER_FORTIFY,2));
			strcpy(p_str,wtTextId(k_TXT_POWER_FORTIFY,3));
			strcat(p_str,wtTextId(k_TXT_POWER_FORTIFY,4));
			strcat(p_str,wtTextId(k_TXT_POWER_FORTIFY,5));
			break;

		case POWER_SIEGE:
			strcpy(p_head,wtTextId(k_TXT_POWER_SIEGE,2));
			strcpy(p_str,wtTextId(k_TXT_POWER_SIEGE,3));
			strcat(p_str,wtTextId(k_TXT_POWER_SIEGE,4));
			strcat(p_str,wtTextId(k_TXT_POWER_SIEGE,5));
			break;

		case POWER_SPEED:
			strcpy(p_head,wtTextId(k_TXT_POWER_SPEED,2));
			strcpy(p_str,wtTextId(k_TXT_POWER_SPEED,3));
			{
				const char *line = wtTextId(k_TXT_POWER_SPEED,4);
#ifdef WARLORDS_3_DELUXE
				line = darklords101::speedDescription(line);
#endif
				strcat(p_str,line);
			}
			strcat(p_str,wtTextId(k_TXT_POWER_SPEED,5));
			break;

		case POWER_FLY:
			strcpy(p_head,wtTextId(k_TXT_POWER_FLY,2));
			strcpy(p_str,wtTextId(k_TXT_POWER_FLY,3));
			strcat(p_str,wtTextId(k_TXT_POWER_FLY,4));
			strcat(p_str,wtTextId(k_TXT_POWER_FLY,5));
			break;

		case POWER_HITS:
			strcpy(p_head,wtTextId(k_TXT_POWER_HITS,2));
			strcpy(p_str,wtTextId(k_TXT_POWER_HITS,3));
			strcat(p_str,wtTextId(k_TXT_POWER_HITS,4));
			strcat(p_str,wtTextId(k_TXT_POWER_HITS,5));
			break;

		case POWER_INCOME:
			strcpy(p_head,wtTextId(k_TXT_POWER_INCOME,2));
			strcpy(p_str,wtTextId(k_TXT_POWER_INCOME,3));
			strcat(p_str,wtTextId(k_TXT_POWER_INCOME,4));
			strcat(p_str,wtTextId(k_TXT_POWER_INCOME,5));
			break;

		case POWER_STRENGTH:
			strcpy(p_head,wtTextId(k_TXT_POWER_STRENGTH,2));
			strcpy(p_str,wtTextId(k_TXT_POWER_STRENGTH,3));
			strcat(p_str,wtTextId(k_TXT_POWER_STRENGTH,4));
			strcat(p_str,wtTextId(k_TXT_POWER_STRENGTH,5));
			break;

		case POWER_MOVEMENT:
			strcpy(p_head,wtTextId(k_TXT_POWER_MOVEMENT,2));
			strcpy(p_str,wtTextId(k_TXT_POWER_MOVEMENT,3));
			strcat(p_str,wtTextId(k_TXT_POWER_MOVEMENT,4));
			strcat(p_str,wtTextId(k_TXT_POWER_MOVEMENT,5));
			break;

		case POWER_VIEW:
			strcpy(p_head,wtTextId(k_TXT_POWER_VIEW,2));
			strcpy(p_str,wtTextId(k_TXT_POWER_VIEW,3));
			strcat(p_str,wtTextId(k_TXT_POWER_VIEW,4));
			strcat(p_str,wtTextId(k_TXT_POWER_VIEW,5));
			break;

		case POWER_SPELL:
			recalcMana();
			getSpell(p_pow->szString,&spell);
			strcpy(p_head,spell.szName);
			strcpy(p_str,spell.szDescription);
			sprintf(tempstr,wtTextId(k_TXT_POWER_SPELL,3),spell.nMana);
			strcat(p_str,tempstr);
			sprintf(tempstr,wtTextId(k_TXT_POWER_SPELL,4),
				g.Player[g.nThisPlayer].nMana,
				gManaIncome[g.nThisPlayer],gManaUpkeep[g.nThisPlayer]);
			strcat(p_str,tempstr);
			break;

		case POWER_FIRSTSTRIKE:
			strcpy(p_head,wtTextId(k_TXT_POWER_FIRSTSTRIKE,2));
			strcpy(p_str,wtTextId(k_TXT_POWER_FIRSTSTRIKE,3));
			strcat(p_str,wtTextId(k_TXT_POWER_FIRSTSTRIKE,4));
			strcat(p_str,wtTextId(k_TXT_POWER_FIRSTSTRIKE,5));
			break;

		case POWER_ENGINEER:
			strcpy(p_head,wtTextId(k_TXT_POWER_ENGINEER,2));
			strcpy(p_str,wtTextId(k_TXT_POWER_ENGINEER,3));
			strcat(p_str,wtTextId(k_TXT_POWER_ENGINEER,4));
			strcat(p_str,wtTextId(k_TXT_POWER_ENGINEER,5));
			break;

		case POWER_MOVEBONUS:
			strcpy(p_head,wtTextId(k_TXT_POWER_MOVEBONUS,2));
			strcpy(p_str,wtTextId(k_TXT_POWER_MOVEBONUS,3));
			strcat(p_str,wtTextId(k_TXT_POWER_MOVEBONUS,4));
			strcat(p_str,wtTextId(k_TXT_POWER_MOVEBONUS,5));
			break;

		case POWER_INVISIBLE:
			strcpy(p_head,wtTextId(k_TXT_POWER_INVISIBLE,2));
			strcpy(p_str,wtTextId(k_TXT_POWER_INVISIBLE,3));
			strcat(p_str,wtTextId(k_TXT_POWER_INVISIBLE,4));
			strcat(p_str,wtTextId(k_TXT_POWER_INVISIBLE,5));
			break;

		case POWER_POISON:
			strcpy(p_head,wtTextId(k_TXT_POWER_POISON,2));
			strcpy(p_str,wtTextId(k_TXT_POWER_POISON,3));
			strcat(p_str,wtTextId(k_TXT_POWER_POISON,4));
			strcat(p_str,wtTextId(k_TXT_POWER_POISON,5));
			break;

		case POWER_DISEASE:
			strcpy(p_head,wtTextId(k_TXT_POWER_DISEASE,2));
			strcpy(p_str,wtTextId(k_TXT_POWER_DISEASE,3));
			strcat(p_str,wtTextId(k_TXT_POWER_DISEASE,4));
			strcat(p_str,wtTextId(k_TXT_POWER_DISEASE,5));
			break;

		case POWER_ASSASSIN:
			strcpy(p_head,wtTextId(k_TXT_POWER_ASSASSIN,2));
			strcpy(p_str,wtTextId(k_TXT_POWER_ASSASSIN,3));
			strcat(p_str,wtTextId(k_TXT_POWER_ASSASSIN,4));
			strcat(p_str,wtTextId(k_TXT_POWER_ASSASSIN,5));
			break;


	}

	return;
}





//////////////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////



xWORD evaluateAbility(xWORD army, POWER *pwr, xWORD cost)
{
	// Standard value base ** 10 **
	xWORD nValue=0,nData;
	ARMY *arm = &(g.Army[army]);
	POWER mypwr;

	if (cost <= 0) return 1000;

	switch (pwr->nType) {

		case POWER_STRENGTH:
			if (arm->bStrength < 5)		 nValue = 12*pwr->nData[0];
			else if (arm->bStrength < 7) nValue = 10*pwr->nData[0];
			else						 nValue =  7*pwr->nData[0];
			break;

		case POWER_HITS:
			if (arm->bHits == 1)	  nValue = 30*pwr->nData[0];
			else if (arm->bHits == 2) nValue = 25*pwr->nData[0];
			else if (arm->bHits == 3) nValue = 20*pwr->nData[0];
			else					  nValue = 10*pwr->nData[0];
			break;

		case POWER_MOVEMENT:
			if (arm->bMoveMax  < 15)	 nValue = 4*pwr->nData[0];
			else if (arm->bMoveMax < 19) nValue = 3*pwr->nData[0];
			else						 nValue = 2*pwr->nData[0];
			break;

		case POWER_VIEW:
			nValue = pwr->nData[0];
			if (g.Options.fHiddenMap)		nValue += 1;
			if (g.Options.fFogOfWar)		nValue += 1;
			if (g.Options.fDiscoverRuins)   nValue += 1;
			break;

		case POWER_FLY:
			if (getHeroFlightCapability(army)) nValue = 1;
			else				   nValue = 25;
			break;

		case POWER_MOVEBONUS:
			nValue = 10;
			break;

		case POWER_SPEED:
			nValue = 30;
			break;

		case POWER_INVISIBLE:
			nValue = 10;
			break;

		case POWER_INCOME:
			recalcNumCities();
			nValue = pwr->nData[0]*gNumCities[arm->bOwner]/4;
			break;

		case POWER_LEADERSHIP:
			nData = getHeroPower(army,POWER_LEADERSHIP,&mypwr);
			if (nData) nData = mypwr.nData[0];
			nValue = 22*pwr->nData[0] - nData*2;
			break;

		case POWER_MORALE:
			nData = getHeroPower(army,POWER_MORALE,&mypwr);
			if (nData) nData = mypwr.nData[0];
			nValue = 21*pwr->nData[0] - nData*2;
			break;

		case POWER_FEAR:
			nData = getHeroPower(army,POWER_FEAR,&mypwr);
			if (nData) nData = mypwr.nData[0];
			if (nData == 0) nValue = 30*pwr->nData[0];
			else			nValue = 20*pwr->nData[0] - nData*2;
			break;

		case POWER_CHAOS:
			nData = getHeroPower(army,POWER_FEAR,&mypwr);
			if (nData) nData = mypwr.nData[0];
			if (nData == 0) nValue = 35*pwr->nData[0];
			else			nValue = 20*pwr->nData[0] - nData*2;
			break;

		case POWER_FORTIFY:
			nValue = 11*pwr->nData[0];
			break;

		case POWER_SIEGE:
			nValue = 12*pwr->nData[0];
			break;

		case POWER_ENGINEER:
			nValue = 5*pwr->nData[0];
			break;

		case POWER_ASSASSIN:
		case POWER_FIRSTSTRIKE:
			nData = getHeroPower(army,pwr->nType,&mypwr);
			if (nData) nData = mypwr.nData[0];
			nValue = 18*pwr->nData[0] + 5*nData;
			break;

		case POWER_SPELL:
			nValue = xDice(1,8,0)*xDice(1,8,0);
			break;

		case POWER_REVEALMAP:
			if (!g.Options.fHiddenMap) nValue = 0;
			else					   nValue = 5;
			break;

		default:
			break;
	}

#ifdef WARLORDS_3_DELUXE
	if (pwr->nType >= POWER_WARDING && pwr->nType <= POWER_QUESTXP) nValue = 10;
#endif
	// Randomize
	nValue = (nValue*xDice(1,40,80))/100;

	nValue = nValue/cost;

	return nValue;
}

