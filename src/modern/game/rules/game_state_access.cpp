// ds.cpp	  

   
// LOCALIZATION FRIENDLY

// Miscellaneous data access routines

#include "game/platform/game_pch.h" 
#include "engine/sage/core/sage4.h"
#include "game/platform/game_application.h"
#include "game/rules/game_state.h"
#ifdef WARLORDS_3_DELUXE
#include "patches/darklords-1.01/world.h"
#endif
#include "game/network/game_communications.h"
#include "game/rules/game_state_access.h"
#include "game/resources/sage_resource_ids.h"
#include "game/ui/map_display.h"
#include "game/ui/strategic_display.h"
#include "game/ui/info_display.h"
#include "game/rules/turn_processing.h"
#include "game/scenario/scenario_loading.h"
#include "game/rules/army_powers.h"
#include "game/ui/setup/preferences_dialog.h"
#include "game/ui/campaign/end_game_dialog.h"
#include "game/rules/undo_action.h"
#include "game/ui/reports/bankruptcy_report.h"

GAMEDATA g;

PREFERENCES gPreferences;

ADDITIONS_101 gAdditions101 = {0, {0,0,0}, 0, 0, {0,0,0,0,0,0,0,0}, };

char gSet[MAX_CODE] = "Fantasy";
xBOOL gfCampaignEasy = FALSE;

xWORD gNumCities[MAX_PLAYERS];
xWORD gIncome[MAX_PLAYERS];
xWORD gUpkeep[MAX_PLAYERS];
xWORD gManaIncome[MAX_PLAYERS];
xWORD gManaUpkeep[MAX_PLAYERS];
xWORD gWinning[MAX_PLAYERS];

CAMPAIGN_CARRY_OVER gCampaignCarryOver;

void msgAdjustGold(xWORD p_side, xWORD p_amount)
{
	if (!g.Player[p_side].fAlive || !g.Player[p_side].fUsed) {
		g.Player[p_side].lGold = 0;
	} else {
#ifdef WARLORDS_3_DELUXE
		darklords101::logGold(p_side,p_amount);
#endif
		g.Player[p_side].lGold += p_amount;
		if (g.Player[p_side].lGold > 32000) g.Player[p_side].lGold = 32000;

		if (g.Player[p_side].lGold < 0) {
			//msgSetBankruptcy(p_side,TRUE);
			g.Player[p_side].lGold = 0;
		}

		if (p_side == g.nThisPlayer && gDisplay.xGetCurrentView() == V_MAINSCR) {
				gInfoDisplay.Redraw();
		}
	}

	// Notify other screens
	msgNotifyEOG();

	return;
}

void msgAddMana(xWORD p_nSide, xWORD p_nAmount, xWORD p_nPermanent)
{
	g.Player[p_nSide].nMana += p_nAmount;
	if (p_nPermanent) {
		g.Player[p_nSide].nManaLimit += p_nAmount;
		g.Player[p_nSide].nManaCrystals += p_nAmount;
	}
	if (g.Player[p_nSide].nMana > g.Player[p_nSide].nManaLimit) {
		g.Player[p_nSide].nMana = g.Player[p_nSide].nManaLimit;
	}
	if (g.Player[p_nSide].nMana < 0) {
		g.Player[p_nSide].nMana = 0;
	}

 
	if (p_nSide == g.nThisPlayer && gDisplay.xGetCurrentView() == V_MAINSCR) {
			gInfoDisplay.Redraw();
	}

	return;
}


xBOOL getHeroPower(xWORD p_army, xWORD p_type, POWER *p_pow)
{
	xWORD hid,i;

	if (!g.Army[p_army].fUsed || g.Army[p_army].bType != AT_HERO)
		return FALSE;

	hid = g.Army[p_army].bHeroId;
	for (i=0;i<MAX_HEROABILITY;i++) {
		if (g.Hero[hid].HeroPower[i].nType == p_type) {
			if (p_pow)
				*p_pow = g.Hero[hid].HeroPower[i];
			return TRUE;
		}
	}

	return FALSE;
}


char *goldString(xDWORD p_amount)
{
	static char str[20];

	sprintf(str,"%s%ld%s",g.szPreGold,p_amount,g.szPostGold);

	return str;
}


void recalcIncome(void)
{
	xWORD i,j,nCities[MAX_PLAYERS],nData,a,nDataInc;
	xBOOL fGotOne;

	// Zero it all
	for (i=0;i<MAX_PLAYERS;i++) {
		gIncome[i] = 0;
		nCities[i] = 0;
	}

	// Cities
	for (i=0;i<g.nMaxCities;i++) {
		if (g.City[i].bOwner < MAX_PLAYERS &&
		    g.City[i].bLevel > 0) {
				gIncome[g.City[i].bOwner] += g.City[i].bIncome;
				nCities[g.City[i].bOwner]++;
		}
	}

	// Items
	for (i=0;i<g.nMaxItems;i++) {
		fGotOne = FALSE;
		nData = nDataInc = 0;
		if (g.Item[i].bLocationType == LT_HERO) {
			for (j=0;j<MAX_ITEMPOWERS;j++) {
				if (g.Item[i].Power[j].nType == POWER_INCOME) {
					fGotOne = TRUE;
					nDataInc += g.Item[i].Power[j].nData[0];
				} else if (g.Item[i].Power[j].nType == POWER_GOLD) {
					fGotOne = TRUE;
					nData += g.Item[i].Power[j].nData[0];
				}
			}
		}

		// Find the hero
		a = 0;
		if (fGotOne) {
			for (a=1;a<g.nMaxArmies;a++) {
				if (g.Army[a].fUsed && g.Army[a].bType == AT_HERO &&
					g.Army[a].bHeroId == g.Item[i].nPlaceId) {
					break;
				}
			}
			if (a >= g.nMaxArmies) continue;
		}

		if (fGotOne && g.Army[a].bOwner < MAX_PLAYERS) {
			gIncome[g.Army[a].bOwner] += nData + nDataInc*nCities[g.Army[a].bOwner];
		}
			 
	}

	// Sites
	for (i=0;i<g.nMaxSites;i++) {
		if (!g.Site[i].fRazed && g.SiteData[g.Site[i].bType].Power.nType == POWER_GOLD) {
			nData = findNearestCityForSite(i);
			if (nData >= 0 && g.City[nData].bOwner < MAX_PLAYERS) {
				gIncome[g.City[nData].bOwner] += g.SiteData[g.Site[i].bType].Power.nData[0];
			}
		}
		else if (!g.Site[i].fRazed && g.SiteData[g.Site[i].bType].Power.nType == POWER_INCOME) {
			nData = findNearestCityForSite(i);
			if (nData >= 0 && g.City[nData].bOwner < MAX_PLAYERS) {
				gIncome[g.City[nData].bOwner] += g.SiteData[g.Site[i].bType].Power.nData[0];
			}
		}
		else if (!g.Site[i].fRazed && g.SiteData[g.Site[i].bType].Power.nType == POWER_PORT) {
			nData = getNearestCityAt(g.Site[i].nX,g.Site[i].nY,ANY_OWNER,FALSE);
			if (nData >= 0 && g.City[nData].bOwner < MAX_PLAYERS) {
				gIncome[g.City[nData].bOwner] += 2;
			}
		}
	}

	// Heroes
	POWER pwr;
	for (i=1;i<g.nMaxArmies;i++) {
		if (g.Army[i].fUsed && g.Army[i].bType == AT_HERO &&
			g.Army[i].bOwner < MAX_PLAYERS) {
			if (getHeroPower(i,POWER_INCOME,&pwr)) {
				gIncome[g.Army[i].bOwner] += nCities[g.Army[i].bOwner] * pwr.nData[0];
			}
			if (getHeroPower(i,POWER_GOLD,&pwr)) {
				gIncome[g.Army[i].bOwner] += pwr.nData[0];
			}
		}
	}

	return;
}

void recalcMana(void)
{
	xWORD i,nDiff,nSide;

	// Zero it all
	for (i=0;i<MAX_PLAYERS;i++)	{
		gManaIncome[i] = 0;
		gManaUpkeep[i] = 0;
	}

	// Cities (income)
	for (i=0;i<g.nMaxCities;i++) {
		if (g.City[i].bOwner < MAX_PLAYERS &&
		    g.City[i].bLevel > 0 &&
			g.City[i].bManaType > 0 &&
			g.City[i].bMana > 0 &&
			g.Player[g.City[i].bOwner].nManaType > 0) {

				nDiff = abs(g.City[i].bManaType - g.Player[g.City[i].bOwner].nManaType);
				if (nDiff <= 1) {
					gManaIncome[g.City[i].bOwner] += g.City[i].bMana;
				}
		}
	}

	// Crystals
	for (i=0;i<MAX_PLAYERS;i++)	{
		gManaIncome[i] += g.Player[i].nManaCrystals;
	}

#ifdef WARLORDS_3_DELUXE
	darklords101::drainMana(gManaIncome);
#endif

	// Spells (upkeep)
	for (i=0;i<MAX_CURRENTSPELL;i++) {
		if (g.CurrentSpell[i].fUsed) {
			if (g.Army[g.CurrentSpell[i].nArmy].fUsed) {
				nSide = g.Army[g.CurrentSpell[i].nArmy].bOwner;

				gManaUpkeep[nSide] += g.CurrentSpell[i].nMana;
			} else {
				g.CurrentSpell[i].fUsed = FALSE;
			}
		}
	}

	return;
}

void recalcUpkeep(void)
{
	short i,upk;
	MAP *pmap;

	// Zero it
	for (i=0;i<MAX_PLAYERS;i++)
		gUpkeep[i] = 0;

        // Armies
	for (i=g.nMaxArmies;i--;) {
		if (g.Army[i].fUsed &&
		    g.Army[i].bOwner < MAX_PLAYERS &&
		    g.Army[i].nX >= 0 &&
		    g.Army[i].nY >= 0) {
			upk = g.Army[i].bUpkeep;
			if (g.Army[i].fBoat)
				upk = max(upk,SHIP_UPKEEP);
			pmap = PMAPXY(g.Army[i].nX,g.Army[i].nY);
			if (pmap->bOvrType == OVR_CITY && pmap->ovr.city.bLevel > 0 && upk > 0) {
				upk = max(1,upk/3);
			}
			gUpkeep[g.Army[i].bOwner] += upk;
		}
	}

	return;
}

void recalcNumCities(void)
{
	short i;

	// Zero it
	for (i=0;i<MAX_PLAYERS;i++)
		gNumCities[i] = 0;

	// Count non-razed ones
	for (i=0;i<g.nMaxCities;i++)
		if (g.City[i].bOwner < MAX_PLAYERS &&
		    g.City[i].bLevel > 0)
			gNumCities[g.City[i].bOwner] += 1;

	return;
}

void recalcWinning(void)
{
	xWORD i,a;
	xWORD nCities,nHeroes=0;
	xDWORD lGold,lEffectiveGold;

	recalcNumCities();

	for (i=0;i<MAX_PLAYERS;i++) {

		if (!g.Player[i].fUsed || !g.Player[i].fAlive) {
			gWinning[i] = 0;
			continue;
		}

		lGold = g.Player[i].lGold;
		nCities = gNumCities[i];

		if (lGold < 600) {
			lEffectiveGold = lGold;
		} else if (lGold <= 1000) {
			lEffectiveGold = 600;
		} else {
			lEffectiveGold = 600 + (lGold-1000)/10;
		}

		nHeroes = 0;
		for (a=1;a<g.nMaxArmies;a++) {
			if (g.Army[a].bType == AT_HERO &&
				g.Army[a].fUsed &&
				g.Army[a].bOwner == i) {
					nHeroes++;
			}
		}

		gWinning[i] = nCities + lEffectiveGold/100 + nHeroes;
		FORCERANGE(gWinning[i],0,100);
	}

	return;
}

void recalcSpellFlags(void)
{
	xWORD i,id,a;
	xBOOL fAffectsGroup;

	for (i=1;i<g.nMaxArmies;i++) {
		g.Army[i].fSpell = FALSE;
	}
	for (i=0;i<MAX_CURRENTSPELL;i++) {
		if (g.CurrentSpell[i].fUsed) {
			id = g.CurrentSpell[i].nArmy;
			g.Army[id].fSpell = TRUE;

			// Do we affect group?
			fAffectsGroup = FALSE;
			// TBD

			if (fAffectsGroup) {
				xWORD anum,arr[MAXGROUP];
				anum = countArmy(g.Army[id].nX,g.Army[id].nY,arr);
				for (a=0;a<anum;a++) {
					g.Army[a].fSpell = TRUE;
				}
			}
		}
	}

	return;
}



void getScenarioName(char *p_name)
{
	char filestr[256];
	SCENARIO_INFO si;
	xcFile f;

	p_name[0] = 0;

	sprintf(filestr,"SCENARIO\\%s\\SCENARIO.DAT",gScenario);

	if (f.xOpen(filestr,xk_MODE_READ)) {
		f.xRead(&si,sizeof(si));
		f.xClose();

		strcpy(p_name,si.szScenarioName);
	}

	return;
}

xWORD getRuinAt(xWORD p_nX, xWORD p_nY)
{
	xWORD i; 

	for (i=0;i<g.nMaxRuins;i++) {
		if (g.Ruin[i].nX == p_nX && g.Ruin[i].nY == p_nY)
			return i;
	}
	return -1;
}

xWORD getSiteAt(xWORD p_nX, xWORD p_nY)
{
	xWORD i; 

	for (i=0;i<g.nMaxSites;i++) {
		if (g.Site[i].nX == p_nX && g.Site[i].nY == p_nY)
			return i;
	}
	return -1;
}

xWORD getCityIndex(char *p_name)
{
	xWORD i;

	for (i=0;i<g.nMaxCities;i++) {
		if (stricmp(p_name,g.City[i].szName)==0)
			return i;
	}
	return -1;
}

xWORD getCityAt(xWORD p_nX, xWORD p_nY)
{
	xWORD i,c=-1; 

	for (i=0;i<g.nMaxCities;i++) {
		if ((g.City[i].nX == p_nX || g.City[i].nX == p_nX-1) &&
		    (g.City[i].nY == p_nY || g.City[i].nY == p_nY-1))
			return i;
	}
	return c;
}

xWORD getNearestCityAt(xWORD p_nX, xWORD p_nY, xWORD p_nOwner, BOOL p_fSeen)
{
	xWORD i,c=-1;
	xWORD d,bestd=1000,nFlag;
	MAP *pmap;

	nFlag = 0x01 << g.nViewingPlayer;

	for (i=0;i<g.nMaxCities;i++) {

		pmap = PMAPXY(g.City[i].nX,g.City[i].nY);

		if (g.Options.fHiddenMap && p_fSeen && !(pmap->bSideSeen & nFlag))
					continue;

		d = APPROX_DIST(p_nX,p_nY,g.City[i].nX,g.City[i].nY);
		if (d < bestd && (p_nOwner==ANY_OWNER || g.City[i].bOwner==(xBYTE)p_nOwner)) {
			bestd = d;
			c = i;
		}
    }

    return c;
}

xWORD getNearestRuinAt(xWORD p_nX, xWORD p_nY, BOOL p_fSeen)
{
	xWORD i,r=-1;
	xWORD d,bestd=1000,nFlag;
	MAP *pmap;


	nFlag = 0x01 << g.nViewingPlayer;

	for (i=0;i<g.nMaxRuins;i++) {

		pmap = PMAPXY(g.Ruin[i].nX,g.Ruin[i].nY);

		if (g.Options.fHiddenMap && p_fSeen && !(pmap->bSideSeen & nFlag))
					continue;
		if (g.Options.fHiddenRuins && p_fSeen && !(g.Ruin[i].bSeen & nFlag))
					continue;

		d = APPROX_DIST(p_nX,p_nY,g.Ruin[i].nX,g.Ruin[i].nY);
		if (d < bestd) {
			bestd = d;
			r = i;
		}
    }

    return r;
}

xWORD getNearestSiteAt(xWORD p_nX, xWORD p_nY, BOOL p_fSeen)
{
	xWORD i,s=-1;
	xWORD d,bestd=1000,nFlag;
	MAP *pmap;

	nFlag = 0x01 << g.nViewingPlayer;

	for (i=0;i<g.nMaxSites;i++) {

		pmap = PMAPXY(g.Site[i].nX,g.Site[i].nY);

		if (g.Options.fHiddenMap && p_fSeen && !(pmap->bSideSeen & nFlag))
					continue;

		d = APPROX_DIST(p_nX,p_nY,g.Site[i].nX,g.Site[i].nY);
		if (d < bestd) {
			bestd = d;
			s = i;
		}
    }

    return s;
}

xWORD findNearestCityForSite(xWORD p_nSite)
{
	xWORD c = -1;
	xWORD sx,sy,sarea,cx,cy;
	xWORD i,d,bestd,bestc;
	xWORD ooa_bestd,ooa_bestc;

	sx = g.Site[p_nSite].nX;
	sy = g.Site[p_nSite].nY;
	sarea = PMAPXY(sx,sy)->bArea;

	bestd = ooa_bestd = 1000;
	bestc = ooa_bestc = -1;
	for (i=0;i<g.nMaxCities;i++) {

		if (g.City[i].bLevel == 0) continue;
		cx = g.City[i].nX;
		cy = g.City[i].nY;
		d = APPROX_DIST(sx,sy,cx,cy);

		if (d < ooa_bestd) {
			ooa_bestd = d;
			ooa_bestc = i;
		}
		if (PMAPXY(cx,cy)->bArea == sarea) {
			if (d < bestd) {
				bestd = d;
				bestc = i;
			}
		}
	}

	if (bestc >= 0) {
		c = bestc;
	} else {
		c = ooa_bestc;
	}

	return c;
}



void getArea(xWORD p_nArea, AREA *p_pArea)
{
	xcFile f;

	if (!f.xOpen(AREAFILENAME,xk_MODE_READ,kPathScenario)) {
		if (!f.xOpen(AREAFILENAME,xk_MODE_READ,kPathNull)) {
			p_pArea->nColor = kBlack;
			strcpy(p_pArea->szName,wtText(k_TXT_AREA0));
			return;
		}
	} 
	f.xSeek(p_nArea*sizeof(AREA));
	f.xRead(p_pArea,sizeof(AREA));
	f.xClose();
	return;
}

xWORD countArmy(xWORD p_x, xWORD p_y, xWORD *p_arr)
{
	short num=0;
	short i;

	if (p_arr) {
		for (i=0;i<MAXGROUP;i++) {
			p_arr[i] = 0;
		}
	}

	if (p_x < 0 || p_y < 0) return 0;

	for (i=1;i<g.nMaxArmies;i++) {
		if (g.Army[i].fUsed &&
		    g.Army[i].nX == p_x &&
		    g.Army[i].nY == p_y) {
			if (p_arr)
				p_arr[num] = i;
			num++;
		}
	}

	return num;
}

xWORD getArmyTypeIndex(xWORD p_nSide, char *p_szCode)
{
	xWORD i;

	for (i=0;i<MAX_AS_TOTAL;i++) {
		
		if (stricmp(p_szCode,g.ArmyData.Army[p_nSide][i].szCode)==0) {
			return i;
		}
		
	}

	return -1;
}


void recalcMap(void)
{
	xWORD x,y,i;
	MAP *pmap;

	// Reset everything
	for (y=0;y<gMapHdr.nHeight;y++) {
		for (x=0;x<gMapHdr.nWidth;x++) {
			pmap = PMAPXY(x,y);
			pmap->bOwner = NO_OWNER;
			pmap->fArmy = FALSE;
		}
	}

	// Fix it for cities
	for (i=0;i<g.nMaxCities;i++) {

		if (g.City[i].bLevel == 0) continue;

		x = g.City[i].nX;
		y = g.City[i].nY;

		pmap = PMAPXY(x,y);
		pmap-> bOwner = g.City[i].bOwner;
		pmap = PMAPXY(x+1,y);
		pmap-> bOwner = g.City[i].bOwner;
		pmap = PMAPXY(x,y+1);
		pmap-> bOwner = g.City[i].bOwner;
		pmap = PMAPXY(x+1,y+1);
		pmap-> bOwner = g.City[i].bOwner;
	}


	// Fix it for armies
	for (i=1;i<g.nMaxArmies;i++) {

		if (g.Army[i].fUsed && 	g.Army[i].nX >= 0 && g.Army[i].nY >= 0) {
			x = g.Army[i].nX;
			y = g.Army[i].nY;

			pmap = PMAPXY(x,y);
			pmap-> bOwner = g.Army[i].bOwner;
			pmap-> fArmy = TRUE;
		}
	}


	// Fix up ruin-viewing flags
	for (i=0;i<g.nMaxRuins;i++) {
		x = g.Ruin[i].nX;
		y = g.Ruin[i].nY;
		pmap = PMAPXY(x,y);

		pmap->ovr.ruin.bSeen = g.Ruin[i].bSeen;
	}


	return;
}






xWORD *getArmyDisplayPriorities(xWORD p_nSide)
{
	return g.Player[p_nSide].nDisplayPriority;
}

void recalcFog(xWORD p_nSide)
{
	xWORD x,y,i;
	MAP *pmap;

	if (!g.Options.fFogOfWar) return;
	if (p_nSide < 0) p_nSide = g.nThisPlayer;


	// Reset the whole map to foggy
	for (y=0;y<gMapHdr.nHeight;y++) {
		for (x=0;x<gMapHdr.nWidth;x++) {
			pmap = PMAPXY(x,y);
			pmap->fFoggy = TRUE;
		}
	}

	// Fix for cities
	for (i=0;i<g.nMaxCities;i++) {
		if (g.City[i].bLevel > 0 && g.City[i].bOwner == p_nSide) {
			clearFog(g.City[i].nX,  g.City[i].nY,  2+g.City[i].bLevel);
			clearFog(g.City[i].nX+1,g.City[i].nY,  2+g.City[i].bLevel);
			clearFog(g.City[i].nX,  g.City[i].nY+1,2+g.City[i].bLevel);
			clearFog(g.City[i].nX+1,g.City[i].nY+1,2+g.City[i].bLevel);
		}	
	}

	// Fix for armies
	for (i=0;i<g.nMaxArmies;i++) {
		if (g.Army[i].fUsed && 	g.Army[i].nX >= 0 && g.Army[i].nY >= 0 &&
		    g.Army[i].bOwner == p_nSide) {
			clearFog(g.Army[i].nX,g.Army[i].nY,g.Army[i].bViewRange);
		}
	}


}

void clearFog(xWORD p_nX, xWORD p_nY, xWORD p_nRange)
{
	xWORD x,y,absx,absy;  
	MAP *pmap;
	xBOOL invalid = FALSE;

	if (!g.Options.fFogOfWar) return;

	for (y=p_nY-p_nRange; y<=p_nY+p_nRange; y++) {
		for (x=p_nX-p_nRange; x<=p_nX+p_nRange; x++) {

			absx = abs(x-p_nX);
			absy = abs(y-p_nY);
			if (absx+absy > p_nRange+1) continue;

			if (x >= 0 && y >= 0 && x < gMapHdr.nWidth && y < gMapHdr.nHeight) {

				pmap = PMAPXY(x,y);
				if (!invalid && pmap->fFoggy) {
					invalid = TRUE;
					invalidateUndo();
				}
				pmap->fFoggy = FALSE;
			}
			
		}
	}
}

void initSeen(void)
{
	xWORD x,y,i;
	MAP *pmap;
	xBYTE sideSeen,seenThis;

	// Set up all the seen-flags for every side
	if (g.Options.fHiddenMap) {
		sideSeen = 0x00;
		seenThis = FALSE;
	} else {
		sideSeen = 0xff;
		seenThis = TRUE;
	}

	// Unload the mask & reload
	xcBmap *pbm=GETBM(BM_HIDDENSAVE);
	if (pbm) {
		pbm->xUnload();
		if (gResolutionX == 640)
			pbm->xSetFile("STRAT_S",kPathScenario);
		else
			pbm->xSetFile("STRAT_L",kPathScenario);
		if (g.Options.fHiddenMap) 
			pbm->xLoad();
	}

	// Blank the whole map first (or open it up for clear map)
	for (y=0;y<gMapHdr.nHeight;y++) {
		for (x=0;x<gMapHdr.nWidth;x++) {
			pmap = PMAPXY(x,y);
			pmap->bSideSeen = sideSeen;
			pmap->fSeen = seenThis;
			pmap->fViewSeen = seenThis;
		}
	}
	if (!g.Options.fHiddenMap) return;

	// Now fix for cities
	for (i=0;i<g.nMaxCities;i++) {
		if (g.City[i].bLevel > 0) {
			clearSeen(g.City[i].nX,  g.City[i].nY,  2+g.City[i].bLevel,g.City[i].bOwner);
			clearSeen(g.City[i].nX+1,g.City[i].nY,  2+g.City[i].bLevel,g.City[i].bOwner);
			clearSeen(g.City[i].nX,  g.City[i].nY+1,2+g.City[i].bLevel,g.City[i].bOwner);
			clearSeen(g.City[i].nX+1,g.City[i].nY+1,2+g.City[i].bLevel,g.City[i].bOwner);
		}	
	}

	// Fix for armies
	for (i=0;i<g.nMaxArmies;i++) {
		if (g.Army[i].fUsed && 	g.Army[i].nX >= 0 && g.Army[i].nY >= 0 &&
		    g.Army[i].bOwner != NO_OWNER) {
			clearSeen(g.Army[i].nX,g.Army[i].nY,g.Army[i].bViewRange,g.Army[i].bOwner);
		}
	}

	// Load the mask
	xLoadPic(BM_HIDDENSAVE);

}

void clearSeen(xWORD p_nX, xWORD p_nY, xWORD p_nRange, xWORD p_nSide)
{
	xWORD x,y,absx,absy;  
	MAP *pmap;
	xBOOL invalid=FALSE;

	if (!g.Options.fHiddenMap) return;

	for (y=p_nY-p_nRange; y<=p_nY+p_nRange; y++) {
		for (x=p_nX-p_nRange; x<=p_nX+p_nRange; x++) {

			absx = abs(x-p_nX);
			absy = abs(y-p_nY);
			if (absx+absy > p_nRange+1) continue;

			if (x >= 0 && y >= 0 && x < gMapHdr.nWidth && y < gMapHdr.nHeight) {

				pmap = PMAPXY(x,y);

				if (p_nSide == CS_ALL) {
					// Just the current flag bits (seen & viewseen)
					if ((!pmap->fViewSeen || !pmap->fSeen) && !invalid) {
						invalid = TRUE;
						invalidateUndo();
					}
					pmap->fViewSeen = TRUE;
					pmap->fSeen = TRUE;
				} else if (p_nSide == CS_SEEN) {
					// Just the current flag bits (seen)
					if ((!pmap->fSeen) && !invalid) {
						invalid = TRUE;
						invalidateUndo();
					}
					pmap->fSeen = TRUE;
				} else if (p_nSide == CS_VIEWSEEN) {
					// Just the current flag bits (viewseen)
					if ((!pmap->fViewSeen) && !invalid) {
						invalid = TRUE;
						invalidateUndo();
					}
					pmap->fViewSeen = TRUE;
				} else {
					// Do the permanent thingy (bSideSeen)
					if ((!(pmap->bSideSeen & (0x01 << p_nSide))) && !invalid) {
						invalid = TRUE;
						invalidateUndo();
					}
					pmap->bSideSeen |= (0x01 << p_nSide);
				}
			}
			
		}
	}
}

void initSeenTurn(xWORD p_nSide, xBOOL p_fArmyPos/*=FALSE*/)
{
	xWORD i,thishuman;
	xBOOL hasLivingHuman = FALSE;
	xWORD x,y;
	MAP *pmap;
	xBOOL sn;

	for (i=0;i<MAX_PLAYERS;i++) {
		if (g.Player[i].fUsed && g.Player[i].fAlive && g.Player[i].nLevel == HUMAN) {
			hasLivingHuman = TRUE;
			break;
		}
	}
	thishuman = (g.Player[p_nSide].nLevel == HUMAN);

	// Get the data from the bSideSeen field
	for (y=0;y<gMapHdr.nHeight;y++) {
		for (x=0;x<gMapHdr.nWidth;x++) {
			pmap = PMAPXY(x,y);

			if (p_fArmyPos) {

				sn = !(pmap->fFoggy);
				pmap->fSeen = sn;
				pmap->fViewSeen = sn;

			} else {

				sn = (pmap->bSideSeen & (0x01 << p_nSide)) ? TRUE : FALSE;
				if (!hasLivingHuman) {
					pmap->fSeen = sn;
					pmap->fViewSeen = sn;		
				} else if (thishuman) {
					pmap->fSeen = sn;
					pmap->fViewSeen = sn;		
				} else {
					pmap->fSeen = sn;
				}
			}
		}
	}


}

void endSeenTurn(xWORD p_nSide)
{
	// Put the data into the bSideSeen field (from fSeen)
	xWORD x,y;
	MAP *pmap;
	xBYTE sn;

	for (y=0;y<gMapHdr.nHeight;y++) {
		for (x=0;x<gMapHdr.nWidth;x++) {
			pmap = PMAPXY(x,y);

			sn = (xBYTE) pmap->fSeen;
			pmap->bSideSeen |= (sn << p_nSide);
		}
	}
}

void updateSeen(xWORD p_nX, xWORD p_nY, xWORD p_nRange, xWORD p_nSide, xBOOL p_fUpdateStrat/*=TRUE*/)
{
	xWORD i,thishuman;
	xBOOL hasLivingHuman = FALSE;
	xBOOL mySide=FALSE;

	// Update the seen-flags as an army moves on this machine...
	if (!g.Options.fHiddenMap) return;

	// Ignore non-local sides
	//if (g.Player[p_nSide].bPCid != xCommMyNumber()) return;

	// Update the tac-map data
	for (i=0;i<MAX_PLAYERS;i++) {
		if (g.Player[i].fUsed && g.Player[i].fAlive && g.Player[i].nLevel == HUMAN) {
			hasLivingHuman = TRUE;
			break;
		}
	}																				
	thishuman = (g.Player[p_nSide].nLevel == HUMAN);
	mySide = (g.Player[p_nSide].bPCid == xCommLocalPlayerSlot());
	if (!mySide) {
		//if (xCommMyNumber() == 0) {
			clearSeen(p_nX,p_nY,p_nRange,p_nSide);
		//}
	} else if (!hasLivingHuman || thishuman || g.Options.fViewEnemyMove) {
		clearSeen(p_nX,p_nY,p_nRange,CS_ALL);
		clearSeen(p_nX,p_nY,p_nRange,p_nSide);
	} else {
		clearSeen(p_nX,p_nY,p_nRange,CS_SEEN);
		clearSeen(p_nX,p_nY,p_nRange,p_nSide);
	}

	// Update the strat map data
	if (p_fUpdateStrat && mySide && (!hasLivingHuman || thishuman || g.Options.fViewEnemyMove)) {
		gStratDisplay.AddSeenSquare(p_nX,p_nY,p_nRange);
	}
}


xBOOL getSpell(char *p_szCode, SPELL *p_spell)
{
	xcFile f;
	char szFile[80];

	sprintf(szFile,"%s.SPL",p_szCode);

	if (!f.xOpen(szFile,xk_MODE_READ,kPathSpells)) return FALSE;
	if (p_spell) f.xRead(p_spell,sizeof(SPELL));
	f.xClose();

	return TRUE;
}

void checkInitialHeroes(xWORD p_nSide)
{
	xWORD a,nRec=0;

	for (a=1;a<g.nMaxArmies;a++) {
		if (g.Army[a].fUsed &&
			g.Army[a].bOwner == p_nSide &&
			g.Army[a].nX >= 0 &&
			g.Army[a].nY >= 0 &&
			g.Army[a].bType == AT_HERO) {
				g.InitialHero[p_nSide][nRec].fUsed = TRUE;
				g.InitialHero[p_nSide][nRec].nUniqueId = g.Hero[g.Army[a].bHeroId].nUniqueId;
				strcpy(g.InitialHero[p_nSide][nRec].szName, g.Hero[g.Army[a].bHeroId].szName);
				g.InitialHero[p_nSide][nRec].nX = g.Army[a].nX;
				g.InitialHero[p_nSide][nRec].nY = g.Army[a].nY;
				nRec++;

				if (nRec >= MAX_INITIALHEROES) break;
		}
	}
}

void loadPreferences(void)
{
	xcFile f;

	// New things
	gPreferences.fFastScrolling = FALSE;

	if (!f.xOpen("DATA\\PREF.DAT",xk_MODE_READ)) {
		gPreferences.fMusicHighlights = TRUE;
		gPreferences.fMusicBackground = TRUE;
		gPreferences.fFXTalkingHead = TRUE;
		gPreferences.fFXCombat = TRUE;
		gPreferences.fFXMovement = TRUE;
		gPreferences.fFXMiscellaneous = TRUE;
		gPreferences.fAnimation	 = 2;
		gPreferences.nMusicVolume = 6;
		gPreferences.nFXVolume	 = 9;
		gPreferences.fFastComputer = TRUE;
		gPreferences.fAutoScroll = TRUE;
		gPreferences.fStratMyCities = TRUE;
		gPreferences.fStratEnemyCities = TRUE;
		gPreferences.fStratRuins = TRUE;
		gPreferences.fEnemyMessages = TRUE;
		gPreferences.fHiddenMessages = TRUE;
		gPreferences.fAnimateWater = TRUE;
		gPreferences.fFastScrolling = FALSE;
	} else {
		f.xRead(&gPreferences,sizeof(PREFERENCES));
		f.xClose();
	}

	setPreferences(&gPreferences);
}

void savePreferences(void)
{
	xcFile f;

	if (f.xOpen("DATA\\PREF.DAT",xk_MODE_WRITE)) {
		f.xWrite(&gPreferences,sizeof(PREFERENCES));
		f.xClose();
	}
}


void repositionCapitol(xWORD p_nSide)
{
	xWORD cap = g.Player[p_nSide].nCapitolCity;
	xWORD hom = g.Player[p_nSide].nHomeCity;
	xWORD newcit;

	if (hom != cap) {
		if (g.City[cap].bOwner == p_nSide && g.City[cap].bLevel > 0) {
			ccNewHomeCity(p_nSide,cap);
			return;
		}
	}

	if (g.City[hom].bOwner != p_nSide || g.City[hom].bLevel == 0) {
		newcit = getNearestCityAt(g.City[hom].nX,g.City[hom].nY,p_nSide,TRUE);
		if (newcit >= 0) {
			ccNewHomeCity(p_nSide,newcit);
		}
	}
}

void msgNewHomeCity(xWORD p_nSide, xWORD p_nCity)
{
	g.Player[p_nSide].nHomeCity = p_nCity;
	if (p_nSide == g.nThisPlayer && g.Player[p_nSide].nLevel == HUMAN) {
		gMapDisplay.Centre(g.City[p_nCity].nX,g.City[p_nCity].nY);
		gStratDisplay.Redraw();
	}
}


xWORD getVideoSetting(void)
{
	xcTextFile f;
	char str[80];

	str[0] = '0';

	if (f.xOpen("VIDEO.INI",xk_MODE_READ)) {
		f.xReadLineNL(str,79);

		if (str[0] == '2') return VIDEO_HIGHQUALITY;
		if (str[0] == '1') return VIDEO_LOWQUALITY;
		if (str[0] == '0') return VIDEO_NONE;
	}

	return VIDEO_HIGHQUALITY;
}


#define VDIST_H1 0
#define VDIST_H2 30
#define VDIST_H3 50
#define VDIST_H4 80

#define VDIST_C1 0
#define VDIST_C2 36
#define VDIST_C3 65
#define VDIST_C4 1000

xWORD getVectoringDistance(xWORD p_nSource, xWORD p_nDest)
{
	if (!gAdditions101.fVectoringDistance) {
		return ARMY_IN_TRANSIT;
	}

	if (p_nSource < 0 || p_nDest < 0 ||
		g.City[p_nSource].bOwner != g.City[p_nDest].bOwner ||
		g.City[p_nSource].bLevel == 0 ||
		g.City[p_nDest].bLevel == 0) {
		return CANNOT_VECTOR;
	}

	xWORD dist = APPROX_DIST(g.City[p_nSource].nX, g.City[p_nSource].nY,
							 g.City[p_nDest].nX, g.City[p_nDest].nY);

	if (g.Player[g.City[p_nSource].bOwner].nLevel == HUMAN) {
		if (dist <= VDIST_H1) return ARMY_IN_TRANSIT1;
		if (dist <= VDIST_H2) return ARMY_IN_TRANSIT2;
		if (dist <= VDIST_H3) return ARMY_IN_TRANSIT3;
		if (dist <= VDIST_H4) return ARMY_IN_TRANSIT4;
		return ARMY_IN_TRANSIT5;
	}

	if (dist <= VDIST_C1) return ARMY_IN_TRANSIT1;
	if (dist <= VDIST_C2) return ARMY_IN_TRANSIT2;
	if (dist <= VDIST_C3) return ARMY_IN_TRANSIT3;
	if (dist <= VDIST_C4) return ARMY_IN_TRANSIT4;
	return ARMY_IN_TRANSIT5;
}




