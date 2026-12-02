// ruininit.cpp

#include "game/platform/game_pch.h" 
#include "engine/sage/core/sage4.h"
#include "game/platform/game_application.h"
#include "game/rules/game_state.h"
#include "game/network/game_communications.h"
#include "game/rules/game_state_access.h"
#include "game/resources/sage_resource_ids.h"
#include "game/ui/map_display.h"
#include "game/ui/strategic_display.h"
#include "game/ui/info_display.h"
#include "game/rules/turn_processing.h"
#include "game/scenario/scenario_loading.h"
#include "game/rules/ruin_setup.h"
#include "game/ui/campaign/campaign_carryover_dialog.h"
#include "game/ui/messages/message_dialog.h"
#include "game/ui/world/expose_map_dialog.h"
#include "game/ui/world/explore_ruin_dialog.h"
#include "game/ui/setup/main_screen.h"

#include "engine/sage/core/debug.h"
#define DL 0

#define DEBUG(s1,s2,s3,s4,s5) {FILE *fp; fp = fopen("scenini.LOG","a"); fprintf(fp,s1,s2,s3,s4,s5); fclose(fp);}

static void getRuinInit(short p_id, SCENARIO_RUIN *p_ri);


#define AGRADE_CHANCE (xDice(1,100,0) < 20)



void initItemAndRuinData(void)
{
	ITEMS_AND_RUINS Done;
	xWORD i,n,tot,roll,rollid,arr[MAX_ITEMS],/*mana[MAX_MANATYPE],manatot,*/j;
	xcFile f;
	char file[80];
	SCENARIO_ITEMS si;
	SCENARIO_ITEMINIT ii;
	SCENARIO_RUIN ri;
	xWORD nCount;


	xLoadPic(BM_ITEMS);

	g.nMaxItems = 0;

	// Set everything to NOT DONE
	for (i=0;i<MAX_ITEMS;i++) {
		Done.fItem[i] = FALSE;
	}
	for (i=0;i<MAX_RUINS;i++) {
		Done.fRuinMonster[i] = FALSE;
		Done.fRuinContains[i] = FALSE;
	}

	// Read the item initialization file
	if (!f.xOpen(ITEMFILENAME,xk_MODE_READ,kPathScenario)) return;
	f.xRead(&si,sizeof(SCENARIO_ITEMS));
	f.xClose();

	// Read all the compulsory items
	for (i=0;i<MAX_COMPULSORY_ITEMS;i++) {

		if (si.szCompulsoryCode[i][0]) {
			n = g.nMaxItems;

			// Read it in
			sprintf(file,"%s.ITM",si.szCompulsoryCode[i]);
			if (f.xOpen(file,xk_MODE_READ,kPathItem)) {
				f.xRead(&(g.Item[n]),sizeof(ITEM));
				f.xClose();
				g.Item[n].bId = (xBYTE) i;
				g.nMaxItems += 1;

				//DEBUG2("Adding item %d <%s> Compulsory",n,g.Item[n].szName);

			}
		}
	}

	// Read all the optional items
	for (i=0;i<MAX_OPTIONAL_ITEMS;i++) {
		if (si.szOptionalCode[i][0] && xDice(1,100,0) <= si.nOptionalChance) {
			n = g.nMaxItems;

			// Read it in
			sprintf(file,"%s.ITM",si.szOptionalCode[i]);
			if (f.xOpen(file,xk_MODE_READ,kPathItem)) {
				f.xRead(&(g.Item[n]),sizeof(ITEM));
				f.xClose();
				g.Item[n].bId = (xBYTE) MAX_COMPULSORY_ITEMS+i;
				g.nMaxItems += 1;
				//DEBUG2("Adding item %d <%s> Optional",n,g.Item[n].szName);
			}
		}
	}

	// Read all the unplaced items
	for (i=0;i<MAX_UNPLACED_ITEMS;i++) {
		if (si.szUnplacedCode[i][0]) {
			n = g.nMaxItems;

			// Read it in
			sprintf(file,"%s.ITM",si.szUnplacedCode[i]);
			if (f.xOpen(file,xk_MODE_READ,kPathItem)) {
				f.xRead(&(g.Item[n]),sizeof(ITEM));
				f.xClose();
				g.Item[n].bId = (xBYTE) MAX_COMPULSORY_ITEMS+MAX_OPTIONAL_ITEMS+i;
				g.Item[n].bLocationType = LT_NOTONMAP;
				g.nMaxItems += 1;

				Done.fItem[n] = TRUE;
				//DEBUG2("Adding item %d <%s> Unplaced",n,g.Item[n].szName);
			}
		}
	}


	// Place any items carried over in the campaign
	for (i=0;i<g.nMaxItems;i++) {
		if (add_item_carryover(i))
				Done.fItem[i] = TRUE;
	}

	// Now run thru the item init file
	if (f.xOpen(ITEMINITFILENAME,xk_MODE_READ,kPathScenario)) {

		f.xRead(&nCount,sizeof(nCount));

		for (i=0;i<nCount;i++) {
			if (f.xRead(&ii,sizeof(SCENARIO_ITEMINIT)) < sizeof(SCENARIO_ITEMINIT))
				break;

			// Check we're using this item
			n = getItemIndex(ii.szCode);
			if (n < 0) continue;

			// Have we done it already
			if (Done.fItem[n])
				continue;

			// Check random chance
			if (ii.nChance < 100) {
				if (xDice(1,100,0) > ii.nChance)
					continue;
			}

			// Set it up!
			if (ii.fGround) {

#ifdef WARLORDS_3_DELUXE
				extern void remapRelocatedCapitalCoordinates(xWORD *p_pnX,xWORD *p_pnY);
				remapRelocatedCapitalCoordinates(&(ii.nX),&(ii.nY));
#endif

				g.Item[n].bLocationType = LT_GROUND;
				g.Item[n].nX = ii.nX;
				g.Item[n].nY = ii.nY;
				Done.fItem[n] = TRUE;

				//DEBUG4("Item %d <%s> On Ground (%d,%d)",n,g.Item[n].szName,ii.nX,ii.nY);


			} else if (ii.fRuin) {

				xWORD rui = getRuinIndexFromName(ii.szDestName);
				if (rui < 0)
					continue;
				g.Item[n].bLocationType = LT_RUIN;
				g.Item[n].nPlaceId = rui;
				g.Ruin[rui].bContains = RC_ITEM;
				g.Ruin[rui].bContainsData = (xBYTE) n;
				Done.fItem[n] = TRUE;
				Done.fRuinContains[rui] = TRUE;

				//DEBUG4("Item %d <%s> In Ruin %d <%s>",n,g.Item[n].szName,rui,ii.szDestName);


			} else if (ii.fHero) {

				// Find the hero
				xWORD h;
				for (h=0;h<MAX_HEROES;h++) {
					if (g.Hero[h].fUsed && stricmp(g.Hero[h].szName,ii.szDestName)==0) {
						break;
					}
				}
				if (h >= MAX_HEROES) continue;

				g.Item[n].bLocationType = LT_HERO;
				g.Item[n].nPlaceId = h;
				Done.fItem[n] = TRUE;
			}

		}
		f.xClose();
	}

	// Now init the ruins
	for (i=0;i<g.nMaxRuins;i++) {

		// Look for initial data
		getRuinInit(g.Ruin[i].nInitRecord,&ri);

		// Set up a monster
		if (!Done.fRuinMonster[i]) {
			if (ri.nMonster == RIM_EMPTY) {
				g.Ruin[i].nMonster = MON_EMPTY;
			} else if (ri.nMonster == RIM_ANYMONSTER) {
				g.Ruin[i].nMonster = xDice(1,MAX_MONSTERS,-1);
			} else {
				g.Ruin[i].nMonster = ri.nMonster;
			}
			Done.fRuinMonster[i] = TRUE;
		}

		// Set up some goodies
		if (!Done.fRuinContains[i]) {
			tot = /*manatot =*/ 0;
			if (ri.fMana)    arr[tot++] = 0;
			if (ri.fGold)    arr[tot++] = 1;
			if (ri.fItem)    arr[tot++] = 2;
			if (ri.fSage)    arr[tot++] = 3;
			if (ri.fAllies)  arr[tot++] = 4;
			if (ri.fEmpty)   arr[tot++] = 5;
			if (ri.fSpecial) arr[tot++] = 6;
			//if (ri.fManaType[0]) mana[manatot++] = 0;
			//if (ri.fManaType[1]) mana[manatot++] = 1;
			//if (ri.fManaType[2]) mana[manatot++] = 2;

			if (tot == 0)
				roll = 1;  // Gold
			else
				roll = arr[xDice(1,tot,-1)];

			switch (roll) {
				case 0:
					g.Ruin[i].bContains = RC_MANA;
					//roll = (manatot > 0) ? xDice(1,manatot,-1) : 1;
					//g.Ruin[i].bContainsData = (xBYTE) roll;

					if (ri.fAGrade || AGRADE_CHANCE) {
						g.Ruin[i].fAGrade = TRUE;
					}

					break;
				case 1:
					g.Ruin[i].bContains = RC_GOLD;

					if (ri.fAGrade || AGRADE_CHANCE) {
						g.Ruin[i].fAGrade = TRUE;
					}

					break;
				case 2:
					g.Ruin[i].bContains = RC_ITEM;
					// Get a random item
					tot = 0;
					for (j=0;j<g.nMaxItems;j++) {
						if (ri.fAGrade && g.Item[j].bStrength < 2) continue;
						if (!Done.fItem[j]) {
							arr[tot++] = j;
						}
					}
					if (tot == 0) {
						g.Ruin[i].bContains = RC_GOLD;

						if (ri.fAGrade || AGRADE_CHANCE) {
							g.Ruin[i].fAGrade = TRUE;
						}

					} else {
						roll = xDice(1,tot,-1);
						rollid = arr[roll];
						g.Ruin[i].bContainsData = (xBYTE) rollid;
						g.Item[rollid].bLocationType = LT_RUIN;
						g.Item[rollid].nPlaceId = i;
						Done.fItem[rollid] = TRUE;

						if (g.Item[rollid].bStrength >= 2) {
							g.Ruin[i].fAGrade = TRUE;
						}
					}
					break;
				case 3:
					g.Ruin[i].bContains = RC_SAGE;
					g.Ruin[i].nMonster = MON_NULL;
					break;
				case 4:
					g.Ruin[i].bContains = RC_ALLIES;
					g.Ruin[i].nMonster = MON_NULL;
					if (ri.fAGrade || AGRADE_CHANCE) {
						g.Ruin[i].fAGrade = TRUE;
						g.Ruin[i].bContainsData = MAX_AS_REGULAR + xDice(1,2,1);
					} else {
						g.Ruin[i].bContainsData = MAX_AS_REGULAR + xDice(1,2,-1);
					}
					break;

				case 5:
					g.Ruin[i].bContains = RC_EMPTY;
					break;

				case 6:
					g.Ruin[i].bContains = RC_SPECIAL;
					strcpy(g.Ruin[i].szSpecialFile,ri.szSpecialFile);
					g.Ruin[i].Special = ri.Special;
					if (ri.fAGrade) {
						g.Ruin[i].fAGrade = TRUE;
					}
					break;
			}
			Done.fRuinContains[i] = TRUE;
		}

	}

	return;
}

static void getRuinInit(xWORD p_id, SCENARIO_RUIN *p_ri)
{
	xWORD sz,i;
	xcFile f;
	xWORD nCount;

	// Default
	p_ri->nMonster = RIM_ANYMONSTER;
	p_ri->fMana = g.Options.fSpells;
	p_ri->fGold = TRUE;
	p_ri->fItem = TRUE;
	p_ri->fSage = TRUE;
	p_ri->fAllies = TRUE;
	p_ri->fEmpty = FALSE;
	for (i=0;i<MAX_MANATYPE;i++)
		p_ri->fManaType[i] = g.Options.fSpells;
	p_ri->fAGrade = FALSE;
	p_ri->fSpecial = FALSE;

	// Now look for the record
	if (!f.xOpen(RUINFILENAME,xk_MODE_READ,kPathScenario)) return;

	f.xRead(&nCount,sizeof(nCount));
	if (p_id >= nCount) return;
	sz = p_id*sizeof(SCENARIO_RUIN) + sizeof(nCount);
	f.xSeek(sz,xk_SEEK_FROMSTART);
	f.xRead(p_ri,sizeof(SCENARIO_RUIN));


	f.xClose();

	return;
}

xWORD getItemIndex(char *p_szCode)
{
	xWORD i;

	for (i=0;i<g.nMaxItems;i++) {
		if (strcmp(p_szCode,g.Item[i].szCode) == 0) {
			return i;
		}
	}

	return -1;
}

xWORD getRuinIndexFromName(char *p_szName)
{
	xWORD i;

	for (i=0;i<g.nMaxRuins;i++) {
		if (strcmp(p_szName,g.Ruin[i].szName) == 0) {
			return i;
		}
	}

	return -1;
}



void msgExposeRuin(xWORD p_nSide, xWORD p_nRuin,
						  xBOOL p_fMessage, char *p_szMessage)
{
	xWORD nFlag = 0x01 << p_nSide;
	xBOOL fRecalc = FALSE;

	if (g.Options.fHiddenRuins) {
		g.Ruin[p_nRuin].bSeen |= nFlag;
		fRecalc = TRUE;
	}
	if (g.Options.fHiddenMap) {
		msgExposeMap(p_nSide,g.Ruin[p_nRuin].nX-1, g.Ruin[p_nRuin].nY-1,3,3);
		fRecalc = TRUE;
	}
	if (fRecalc) {
		recalcMap();
	}

	if (g.nViewingPlayer == p_nSide && p_fMessage) { // human only added by xrjk
	//if (g.Player[p_nSide].nLevel == HUMAN && g.nViewingPlayer == p_nSide && p_fMessage) {
		if (p_fMessage == 2) {
			writeScreenMessage(p_szMessage);
		} else {
			if (g.Player[p_nSide].nLevel == HUMAN)
				openExploreRuinDialog(p_nRuin,p_szMessage);
		}
	}

}

xBOOL checkToExposeRuin(xWORD p_nSide, xWORD p_nX, xWORD p_nY, xWORD p_nViewRange)
{
	static xWORD nCount=0;

	nCount = (nCount + 1) % 10;

	if (!g.Options.fHiddenRuins) return FALSE;
	if (!g.Options.fDiscoverRuins) return FALSE;
	//if (xCommMyNumber() != 0) return FALSE;
	if (nCount >= p_nViewRange) return FALSE;

	xWORD i,x,y;
	xWORD nFlag = (0x01 << p_nSide);
	char str[80];

	for (i=0;i<g.nMaxRuins;i++) {
		if (!(g.Ruin[i].bSeen & nFlag)) {
			x = g.Ruin[i].nX;
			y = g.Ruin[i].nY;
			if (abs(x-p_nX)+abs(y-p_nY) <= p_nViewRange) {
				sprintf(str,wtText(k_TXT_DISCOVERED),g.Ruin[i].szName);
				msgExposeRuin(p_nSide,i,2,str);
				return TRUE;
			}
		}
	}

	return FALSE;
}

void  initHiddenRuins(void)
{
	xWORD i,p,besti,bestdist,hx,hy,hArea;

	//debugMsg((DL+0,"initHiddenRuins: entry\n"));

	if (!g.Options.fHiddenRuins) return;

	// Hide all the A-Grade Ruins
	for (i=0;i<g.nMaxRuins;i++) {
		if (g.Ruin[i].fAGrade) {
			g.Ruin[i].bSeen = 0x00;
			//debugMsg((DL+1,"initHiddenRuins: hiding %d (%s)\n",i,g.Ruin[i].szName));
		}
	}

	//debugMsg((DL+0,"initHiddenRuins: hidden 'em\n"));

	// Show any ruins in the same "area" as capitol
	for (p=0;p<MAX_PLAYERS;p++) {
		if (!g.Player[p].fUsed || !g.Player[p].fAlive) continue;

		bestdist = 1000;
		besti = -1;

		hx = g.City[g.Player[p].nHomeCity].nX;
		hy = g.City[g.Player[p].nHomeCity].nY;
		hArea = PMAPXY(hx,hy)->bArea;
		if (!hArea) continue;

		for (i=0;i<g.nMaxRuins;i++) {
			if (g.Ruin[i].fAGrade && PMAPXY(g.Ruin[i].nX,g.Ruin[i].nY)->bArea == hArea) {
				g.Ruin[i].bSeen |= (0x01 << p);
				//debugMsg((DL+1,"initHiddenRuins: reshowing %d (%s) for side %d\n",i,g.Ruin[i].szName,p));
			}
		}
	}

	recalcMap();

	//debugMsg((DL+0,"initHiddenRuins: exit\n"));
	return;
}




