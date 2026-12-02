// army.cpp		    

// LOCALIZATION FRIENDLY

// Miscellaneous data access routines

#include "game/platform/game_pch.h" 
#include "engine/sage/core/sage4.h"
#include "game/platform/game_application.h"
#include "game/rules/game_state.h"
#include "game/network/game_communications.h"
#include "game/rules/army_data.h"
#include "game/rules/city_production.h"
#include "game/scenario/scenario_loading.h"
#include "game/rules/game_state_access.h"
#include "game/ui/map_display.h"
#include "game/ui/world/city_production_dialog.h"
#include "game/rules/selection.h"
#include "game/rules/game_history.h"
#include "game/ui/message_area.h"
#include "game/media/game_audio.h"
#include "game/rules/army_powers.h"
#include "game/rules/turn_processing.h"
#include "game/ui/armies/hero_list_dialog.h"

#include "engine/sage/core/debug.h"
#define DL 0

static xBOOL l_waitingOnProduction = FALSE;

static void sinkNonBoats(xWORD p_side);

void msgProdArmyXY(xWORD p_side, xWORD p_x, xWORD p_y, xWORD p_type, xWORD p_num/*=1*/, xBOOL p_fPay/*=TRUE*/, xBOOL summoned)
{
	xWORD res,own,x,y,i,nCity;
	ARMY *arm;
	PRODSTATS ps;
	BOOL fRedraw = FALSE;
	MAP *pmap;
	xBOOL fFlier=FALSE;
#ifdef WARLORDS_3_DELUXE
	if (p_type >= FIRST_SUMMON_TYPE) loadSummonedPicture(p_side,p_type);
#endif
	ARMYTYPE *pat = &(g.ArmyData.Army[p_side][p_type]);

	
	if (pat->bMoveBonus == MB_FLIER) {
		fFlier = TRUE;
	}

	//debugMsg((DL+0,"msgProdArmyXY entry (side=%d x=%d y=%d num=%d)\n", p_side,p_x,p_y,p_num));
	nCity = getCityAt(p_x,p_y);

	for (i=0;i<p_num;i++) { 

		own = p_side;
		res = findAvailableArmyPlacementTile(own, p_x, p_y, &x,&y, fFlier);
		if (!res) return;
		arm = msgAddArmy(own);
		if (!arm) return;

		xDWORD id = (xDWORD)((xDWORD)arm - (xDWORD)&(g.Army[0]))/sizeof(ARMY);
		//debugMsg((DL+1,"msgProdArmyXY adding %d   (%d,%d)\n",id,x,y));

#ifdef WARLORDS_3_DELUXE
		if (summoned) arm->bFlags |= AF_SUMMONED;
#endif
		arm->bType = p_type;
		arm->nX = x;
		arm->nY = y;
		arm->nOrderToX = -1;
		arm->nOrderToY = -1;
		pmap = PMAPXY(x,y);
		pmap->fArmy = TRUE;
		pmap->bOwner = own;

		// Army Strength, Hits, etc...
		findProdStats(nCity, p_side, p_type, &ps);
		arm->bStrength = ps.bStrength;
		arm->bHits = ps.bHits;
		arm->bMoveMax = arm->bMoveLeft = ps.bMoveMax;
		arm->bUpkeep = (p_fPay) ? ps.bUpkeep : 0;
		arm->bViewRange = ps.bViewRange;
		arm->bOrigin = (char) nCity;
		arm->fBless = (!summoned && p_type < MAX_AS_REGULAR && ps.fBless) ? TRUE : FALSE;
	
		// Redraw
		if (ON_SCREEN(x,y)) {
			fRedraw = TRUE;
		}
	}

	//if (fRedraw)
	//	gMapDisplay.Redraw();

	//debugMsg((DL+1,"msgProdArmyXY exit\n"));

	return;
}


void msgAddHero(NEWHERO *p_nh)
{
	short res,own,x,y,cit,her,i,hx,hy;
	ARMY *arm;
	HEROTYPE *ht;
	MAP *pmap;


	// Check we own the city & have enough money
	own = p_nh->nSide;
	cit = p_nh->nCity;
	if (cit < 0) {
		hx = p_nh->nX;
		hy = p_nh->nY;
	} else {
		hx = g.City[cit].nX;
		hy = g.City[cit].nY;
	}

	//debugMsg((DL+0,"msgAddHero entry (side=%d city=%d)\n", own,cit));

	ht = &(g.ArmyData.Hero[own][p_nh->nClass]);
	if (cit >= 0 && g.City[cit].bOwner != own) return;
	if (g.Player[own].lGold < p_nh->nCost) return;

	// Find a free hero
	for (her=0;her<MAX_HEROES;her++) {
		if (!g.Hero[her].fUsed)
			break;
	}
	if (her >= MAX_HEROES) return;

	res = findAvailableArmyPlacementTile(own, hx, hy, &x,&y, FALSE);
	if (!res) return;
	arm = msgAddArmy(own);
	if (!arm) return;

	arm->bType = AT_HERO;
	arm->nX = x;
	arm->nY = y;
	arm->nOrderToX = -1;
	arm->nOrderToY = -1;
	pmap = PMAPXY(x,y);
	pmap->fArmy = TRUE;
	pmap->bOwner = own;

	// Army Strength, Hits, etc...
	arm->bStrength = (p_nh->nStrength > 0) ? p_nh->nStrength : ht->bStrength;
	arm->bHits = (p_nh->nHits > 0) ? p_nh->nHits : ht->bHits;
	arm->bMoveMax = arm->bMoveLeft = (p_nh->nMove > 0) ? p_nh->nMove : ht->bMoveMax;
	arm->bUpkeep = 0;
	arm->bViewRange = (p_nh->nViewRange > 0) ? p_nh->nViewRange : ht->bViewRange;
	arm->bHeroId = her;

	arm->fPoison  = p_nh->fPoison;
	arm->fDisease = p_nh->fDisease;
	arm->fBless   = p_nh->fBless;

	// Money money money
	msgAdjustGold(own,-p_nh->nCost);

	// Hero Stuff
	g.Hero[her].fUsed = TRUE;
	strcpy(g.Hero[her].szName, p_nh->szName);
	g.Hero[her].bClass = (xBYTE) p_nh->nClass;
	g.Hero[her].bSex = (xBYTE) p_nh->nSex;
	g.Hero[her].nXP = p_nh->nXP;
	g.Hero[her].bLevel = (xBYTE) p_nh->nLevel;
	g.Hero[her].fFly = p_nh->fFly;
	g.Hero[her].fTerrBonus = p_nh->fTerrBonus;
	g.Hero[her].nAbilityPoints = 0;
	g.Hero[her].nUniqueId = p_nh->nUniqueId;
	for (i=0;i<MAX_HEROABILITY;i++) {
		g.Hero[her].HeroPower[i] = p_nh->HeroPower[i];
	}

	// All *NEWBIE* heroes start with leadership +1
	if (g.Hero[her].HeroPower[0].nType == POWER_NULL) {
		g.Hero[her].HeroPower[0].nType = POWER_LEADERSHIP;
		g.Hero[her].HeroPower[0].nData[0] = 1;
	}

	xDWORD id = (xDWORD)((xDWORD)arm - (xDWORD)&(g.Army[0]))/sizeof(ARMY);
	//debugMsg((DL+1,"msgAddHero adding %d   (%d,%d)\n",id,x,y));


	// Now add allies
	if (p_nh->nNumAllies > 0) {
        msgProdArmyXY(own,x,y, p_nh->nAllyType, p_nh->nNumAllies, FALSE);
	}

#ifdef WARLORDS_3_DELUXE
	// Any new hero in a city looks to pick up items
	if (cit >= 0) {
		for (i=0;i<g.nMaxItems;i++) {
			if (g.Item[i].bLocationType == LT_GROUND &&
				INRANGE(g.Item[i].nX,g.City[cit].nX,g.City[cit].nX+1) &&
				INRANGE(g.Item[i].nY,g.City[cit].nY,g.City[cit].nY+1)) {

				msgTakeItem(her,i);
			}

		}
	}
#endif

	addEventRecord(EVT_NEWHERO, own, p_nh->nUniqueId, p_nh->szName,x,y,p_nh->nUniqueId);
	gMessageArea.AddMessage(AM_NEWHERO, own, p_nh->nUniqueId, p_nh->szName,x,y);

	//debugMsg((DL+1,"msgAddHero exit\n"));
	return;
}



void msgProdArmy(xWORD p_city, xWORD p_type, xWORD p_num/*=1*/, xBOOL p_fPay/*=TRUE*/)
{
	short res,own,x,y,i;
	ARMY *arm;
	PRODSTATS ps;
	MAP *pmap;
	xBOOL fFlier=FALSE;

	own = g.City[p_city].bOwner;
	ARMYTYPE *pat = &(g.ArmyData.Army[own][p_type]);

	
	if (pat->bMoveBonus == MB_FLIER) {
		fFlier = TRUE;
	}

	//debugMsg((DL+0,"msgProdArmy entry (side=%d city=%d)\n", g.City[p_city].bOwner,p_city));


	for (i=0;i<p_num;i++) {

		res = findAvailableArmyPlacementTile(own, g.City[p_city].nX, g.City[p_city].nY, &x,&y, fFlier);
		if (!res) return;
		arm = msgAddArmy(own);
		if (!arm) return;

		xDWORD id = (xDWORD)((xDWORD)arm - (xDWORD)&(g.Army[0]))/sizeof(ARMY);
		//debugMsg((DL+1,"msgProdArmy adding %d   (%d,%d)\n",id,x,y));

		arm->bType = p_type;
		arm->nX = x;
		arm->nY = y;
		arm->nOrderToX = -1;
		arm->nOrderToY = -1;
		pmap = PMAPXY(x,y);
		pmap->fArmy = TRUE;
		pmap->bOwner = own;

		// Army Strength, Hits, etc...
		findProdStats(p_city, g.City[p_city].bOwner, p_type, &ps);
		arm->bStrength = ps.bStrength;
		arm->bHits = ps.bHits;
		arm->bMoveMax = arm->bMoveLeft = ps.bMoveMax;
		arm->bUpkeep = (p_fPay) ? ps.bUpkeep : 0;
		arm->bViewRange = ps.bViewRange;
		arm->bOrigin = (xBYTE) p_city;
#ifdef WARLORDS_3_PATCH_102
		// The shrine's strength point is already included in production stats.
		arm->fBless = ps.fBless;
#else
		arm->fBless = (p_type < MAX_AS_REGULAR && ps.fBless) ? TRUE : FALSE;
#endif


	}

	//debugMsg((DL+1,"msgProdArmy exit\n"));

	return;
}

void msgVectorArmy(xWORD p_city, xWORD p_type, xWORD p_dest)
{
	xWORD own;
	ARMY *arm;
	PRODSTATS ps;
	xWORD nTime;


	own = g.City[p_city].bOwner;
	arm = msgAddArmy(own);
	if (!arm) return;

	nTime = getVectoringDistance(p_city,p_dest);
	if (nTime == CANNOT_VECTOR) nTime = ARMY_IN_TRANSIT;

	arm->bType = p_type;
	arm->nX = nTime;
	arm->nY = nTime;
	arm->bOrderTo  = (xBYTE) p_dest;
	arm->nOrderToX = -1;
	arm->nOrderToY = -1;

	//char tempStr[80]; // xrjk try to track down bug
	//sprintf(tempStr, "msgVectorArmy: AI Illegal (Hero %d)  Turn %d Side %d to %d\n", 
	//	arm->bType == AT_HERO, gTurn.GetCurrentTurn(), arm->bOwner, p_dest);
	//debugMsg((0, tempStr));

	// Army Strength, Hits, etc...
	findProdStats(p_city, own, p_type, &ps);
	arm->bStrength = ps.bStrength;
	arm->bHits = ps.bHits;
	arm->bMoveMax = arm->bMoveLeft = ps.bMoveMax;
	arm->bUpkeep = ps.bUpkeep;
	arm->bViewRange = ps.bViewRange;
	arm->bOrigin = (xBYTE) p_city;

	return;
}

xWORD findAvailableArmyPlacementTile(xWORD p_side, xWORD p_sx, xWORD p_sy, xWORD *p_x, xWORD *p_y, xBOOL p_fFlier/*=FALSE*/)
{
	static xWORD aroundX[]  = {0,1,0,1,-1,-1,-1, 0, 1, 0, 1, 2, 2, 2, 2, 2, 1, 0,-1,-2,-2,-2,-2,-2,-1};
	static xWORD aroundY[]  = {0,0,1,1, 1, 0,-1,-1,-1,-2,-2,-2,-1, 0, 1, 2, 2, 2, 2, 2, 1, 0,-1,-2,-2};
	xWORD tx,ty,i,maxAround = 25,ok,num;
	xWORD maxLook=100;
	MAP *pmap;

	*p_x = p_sx;
	*p_y = p_sy;

	// Try the city first
	for (i=0;i<maxAround;i++) {
		tx = p_sx + aroundX[i];
		ty = p_sy + aroundY[i];
		ok = FALSE;

		pmap = PMAPXY(tx,ty);

		if (!pmap->fArmy) {
			ok = TRUE;
		} else {
			if (pmap->bOwner == p_side) {
				num = countArmy(tx,ty,NULL);
				if (num < g.Player[p_side].nStackingLimit) {
					ok = TRUE;
				}
			}
		}

		if (ok) {

			xBOOL fCity=FALSE;
			if (pmap->bOvrType == OVR_CITY) fCity = TRUE;

			// Check that it's my square
			if (pmap->bOwner != p_side && pmap->bOwner < MAX_PLAYERS)
				ok = FALSE;
			else if (p_side != MAX_PLAYERS && pmap->bOwner == MAX_PLAYERS && pmap->bOvrType == OVR_CITY)
				ok = FALSE;

			// Check it is a legal square for this army to land on
			else if (!fCity && !p_fFlier && gTerrainList.terrain[pmap->bTerr].nClass == TC_WATER)
				ok = FALSE;
			else if (!fCity && !p_fFlier && gTerrainList.terrain[pmap->bTerr].nClass == TC_FLIER)
				ok = FALSE;
			else if (!fCity && gTerrainList.terrain[pmap->bTerr].nClass == TC_ILLEGAL)
				ok = FALSE;
		}

		if (ok) {
			*p_x = tx;
			*p_y = ty;
			return TRUE;
		}
	}


	return FALSE;
}

xBOOL findProdStats(xWORD p_city, xWORD p_side, xWORD p_type, PRODSTATS *p_ps)
{
	xWORD own,i,nType;
	ARMYTYPE *at;
	POWER pwr;

	own = (p_city >= 0) ? g.City[p_city].bOwner : p_side;
	if (p_city >= 0 && g.City[p_city].bLevel <= 0)
		own = p_side;
	at = &(g.ArmyData.Army[own][p_type]);

	p_ps->bStrength      = at->bStrength;
	p_ps->bMoveMax       = at->bMoveMax;
	p_ps->bHits          = at->bHits;
	p_ps->bTime          = at->bTime;
	p_ps->bUpkeep        = at->bUpkeep;
	p_ps->bViewRange     = at->bViewRange;
	p_ps->fBless		 = FALSE;

	// *** Now handled from load.cpp ***
	// Enhanced Mode
	//if (g.Player[own].fEnhanced) {
	//	p_ps->bStrength += 2;
	//}

	// Modifications for sites
	if (p_city >= 0) {
		for (i=0;i<g.nMaxSites;i++) {
			if (!g.Site[i].fRazed && findNearestCityForSite(i)==p_city) {
				nType = g.Site[i].bType;
				pwr = g.SiteData[nType].Power;
				switch (pwr.nType) {
				case POWER_STRENGTH:
					p_ps->bStrength += pwr.nData[0];
					break;
				case POWER_MOVEMENT:
					p_ps->bMoveMax += pwr.nData[0];
					break;
				case POWER_HITS:
					p_ps->bHits += pwr.nData[0];
					break;
				case POWER_VIEW:
					p_ps->bViewRange += pwr.nData[0];
					break;
				case POWER_PRODUCTION:
					p_ps->bTime -= pwr.nData[0];
					break;
				case POWER_BLESS:
					p_ps->fBless = TRUE;
					break;
				default:
					break;
				}
			}
		}
	}

	// Check for blessings
	if (p_ps->fBless) {
		p_ps->bStrength += 1;
	}

	// Sanity Check
	FORCERANGE(p_ps->bStrength,MIN_STRENGTH,MAX_STRENGTH);
	FORCERANGE(p_ps->bHits,MIN_HITS,MAX_HITS);
	FORCERANGE(p_ps->bMoveMax,MIN_MOVE,MAX_MOVE);
	FORCERANGE(p_ps->bUpkeep,MIN_UPKEEP,MAX_UPKEEP);
	FORCERANGE(p_ps->bTime,MIN_TIME,MAX_TIME);
	FORCERANGE(p_ps->bViewRange,MIN_VIEWRANGE,MAX_VIEWRANGE);

	return TRUE;
}

void msgSideProduction(xWORD p_side)
{
	xWORD i,cit,res,x,y;
	MAP *pmap;
	xBOOL fRecord = (g.nThisPlayer == p_side);
	char tempStr[80];

	// First thing to do is SINK any non-boats at sea
	sinkNonBoats(p_side);

	// Will we record these results
	if (fRecord) {
		g.ProdData.nNumber = 0;
		g.ProdData.nSide = p_side;
	}

	// Army Orders (appearing at dest)
	for (i=1;i<g.nMaxArmies;i++) {
		if (g.Army[i].fUsed &&
		    g.Army[i].bOwner == p_side &&
		    g.Army[i].nX == ARMY_ARRIVED) {

			cit = g.Army[i].bOrderTo;
			// put in by xRJK until I work out the problem
			if (cit == -1) {
				sprintf(tempStr, "Illegal army (hero %d) side %d vectoring\n", 
					g.Army[i].bType == AT_HERO, p_side);
				//debugMsg((0, tempStr));
				msgDelArmy(i);
			} else if (g.City[cit].bOwner != p_side ||
			    g.City[cit].bLevel == 0) {
				// BOING! Bounce it back
				if (cit == g.Army[i].bOrigin) {
					msgDelArmy(i);
				} else {
					g.Army[i].nX = ARMY_IN_TRANSIT;
					g.Army[i].nY = ARMY_IN_TRANSIT;
					g.Army[i].bOrderTo = g.Army[i].bOrigin;
					// xrjk check for bug
					sprintf(tempStr, "msgSideProduction: Bounce (Hero %d)  Turn %d Side %dReturn %d\n", 
						g.Army[i].bType == AT_HERO, gTurn.GetCurrentTurn(), 
						g.Army[i].bOwner, g.Army[i].bOrderTo);
					//if (g.Army[i].bOrderTo == -1) debugMsg((0, tempStr));
				}
			} else {
				// Arrived!
				res = findAvailableArmyPlacementTile(p_side, g.City[cit].nX, g.City[cit].nY, &x,&y, FALSE);
				if (!res) {
					msgDelArmy(i);
				} else {
					g.Army[i].nX = x;
					g.Army[i].nY = y;
					g.Army[i].nOrderToY = -1;
					g.Army[i].nOrderToY = -1;
					pmap = PMAPXY(x,y);
					pmap->fArmy = TRUE;
					pmap->bOwner = p_side;

					// Add this to report data structure
					if (fRecord && g.ProdData.nNumber < MAX_PRODRECS) {
						g.ProdData.ProdRec[g.ProdData.nNumber].bCity = (char) cit;
						g.ProdData.ProdRec[g.ProdData.nNumber].bType = (char) PR_TO;
						g.ProdData.ProdRec[g.ProdData.nNumber].bArmyType = (char) g.Army[i].bType;
						g.ProdData.ProdRec[g.ProdData.nNumber].bData = (char) g.Army[i].bOrigin;
						g.ProdData.nNumber++;
					}

				}
			}
		}
	}


	// Army Orders (in Transit)
	for (i=1;i<g.nMaxArmies;i++) {
		if (g.Army[i].fUsed &&
		    g.Army[i].bOwner == p_side &&
		    g.Army[i].nX == ARMY_IN_TRANSIT) {
			g.Army[i].nX = ARMY_ARRIVED;
			g.Army[i].nY = ARMY_ARRIVED;
		}
	}

	// Army Orders (in Transit)
	for (i=1;i<g.nMaxArmies;i++) {
		if (g.Army[i].fUsed &&
		    g.Army[i].bOwner == p_side &&
		    g.Army[i].nX == ARMY_IN_TRANSIT3) {
			g.Army[i].nX = ARMY_IN_TRANSIT;
			g.Army[i].nY = ARMY_IN_TRANSIT;
		}
	}

	// Army Orders (in Transit)
	for (i=1;i<g.nMaxArmies;i++) {
		if (g.Army[i].fUsed &&
		    g.Army[i].bOwner == p_side &&
		    g.Army[i].nX == ARMY_IN_TRANSIT4) {
			g.Army[i].nX = ARMY_IN_TRANSIT3;
			g.Army[i].nY = ARMY_IN_TRANSIT3;
		}
	}

	// Army Orders (in Transit)
	for (i=1;i<g.nMaxArmies;i++) {
		if (g.Army[i].fUsed &&
		    g.Army[i].bOwner == p_side &&
		    g.Army[i].nX == ARMY_IN_TRANSIT5) {
			g.Army[i].nX = ARMY_IN_TRANSIT4;
			g.Army[i].nY = ARMY_IN_TRANSIT4;
		}
	}


	// Cities
	for (i=0;i<g.nMaxCities;i++) {
		if (g.City[i].bOwner == p_side && g.City[i].bLevel > 0) {
			if (g.City[i].bTime > 1) {
				// Decrement turn counter
				g.City[i].bTime -= 1;

			} else if (g.City[i].bTime == 1) {

				// Pump it out
				if (g.City[i].fOrderOn && g.City[i].bOrderTo != CITY_NOT_CONNECTED) {
					// Orders to follow
					cit = g.City[i].bOrderTo;
					if (g.City[cit].bOwner != p_side ||
					    g.City[cit].bLevel == 0) {
						msgProdArmy(i,g.City[i].bCurrent,1,TRUE);
						g.City[i].fOrderOn = TRUE;
						g.City[i].bOrderTo = CITY_NOT_CONNECTED;

						// Add this to report data structure
						if (fRecord && g.ProdData.nNumber < MAX_PRODRECS) {
							g.ProdData.ProdRec[g.ProdData.nNumber].bCity = (char) i;
							g.ProdData.ProdRec[g.ProdData.nNumber].bType = PR_PROD;
							g.ProdData.ProdRec[g.ProdData.nNumber].bArmyType = (char) g.City[i].bCurrent;
							g.ProdData.ProdRec[g.ProdData.nNumber].bData = 0;
							g.ProdData.nNumber++;
						}

					} else {
						msgVectorArmy(i,g.City[i].bCurrent,cit);

						// Add this to report data structure
						if (fRecord && g.ProdData.nNumber < MAX_PRODRECS) {
							g.ProdData.ProdRec[g.ProdData.nNumber].bCity = (char) i;
							g.ProdData.ProdRec[g.ProdData.nNumber].bType = PR_FROM;
							g.ProdData.ProdRec[g.ProdData.nNumber].bArmyType = (char) g.City[i].bCurrent;
							g.ProdData.ProdRec[g.ProdData.nNumber].bData = (char) cit;
							g.ProdData.nNumber++;
						}

					}
				} else {
					// Produce it here
					msgProdArmy(i,g.City[i].bCurrent,1,TRUE);

					// Add this to report data structure
					if (fRecord && g.ProdData.nNumber < MAX_PRODRECS) {
						g.ProdData.ProdRec[g.ProdData.nNumber].bCity = (char) i;
						g.ProdData.ProdRec[g.ProdData.nNumber].bType = PR_PROD;
						g.ProdData.ProdRec[g.ProdData.nNumber].bArmyType = (char) g.City[i].bCurrent;
						g.ProdData.ProdRec[g.ProdData.nNumber].bData = 0;
						g.ProdData.nNumber++;
					}

				}
				msgCityProduction(i,g.City[i].bCurrent);
			}
		}
	}

	if (p_side == g.nThisPlayer)
		l_waitingOnProduction = FALSE;

	return;
}

void msgVectorGroup(xWORD p_nSide)
{
	xWORD a,x,y,c,i;
	xWORD nTime;

	a = gCurrent[p_nSide].nArmy;
	if (!a) return;

	x = g.Army[a].nX;
	y = g.Army[a].nY;
	c = getCityAt(x,y);
	if (c < 0) return;
	if (g.City[c].bOrderTo < 0) return;

	
	nTime = getVectoringDistance(c,g.City[c].bOrderTo);
	if (nTime == CANNOT_VECTOR) nTime = ARMY_IN_TRANSIT;


	for (i=0;i<gCurrent[p_nSide].nNumber;i++) {
		g.Army[gCurrent[p_nSide].nGroup[i]].bOrderTo = g.City[c].bOrderTo;
		g.Army[gCurrent[p_nSide].nGroup[i]].nX = nTime;
		g.Army[gCurrent[p_nSide].nGroup[i]].nY = nTime;
		g.Army[gCurrent[p_nSide].nGroup[i]].bOrigin = (char) c;
		g.Army[gCurrent[p_nSide].nGroup[i]].bGroupId = GROUPID_ALONE;
	}

	msgCommandDeselect(p_nSide);

	recalcMap();

}

void msgVectorGroupToCity(xWORD p_nSide, xWORD p_nCity)
{
	xWORD a,x,y,c,i;
	xWORD nTime;

	a = gCurrent[p_nSide].nArmy;
	if (!a) return;

	x = g.Army[a].nX;
	y = g.Army[a].nY;
	c = getCityAt(x,y);
	if (c < 0) return;
	if (p_nCity < 0) return;

	nTime = getVectoringDistance(c,p_nCity);
	if (nTime == CANNOT_VECTOR) nTime = ARMY_IN_TRANSIT;

	for (i=0;i<gCurrent[p_nSide].nNumber;i++) {
		g.Army[gCurrent[p_nSide].nGroup[i]].bOrderTo = (char) p_nCity;
		g.Army[gCurrent[p_nSide].nGroup[i]].nX = nTime;
		g.Army[gCurrent[p_nSide].nGroup[i]].nY = nTime;
		g.Army[gCurrent[p_nSide].nGroup[i]].bOrigin = (char) c;
		g.Army[gCurrent[p_nSide].nGroup[i]].bGroupId = GROUPID_ALONE;
	}

	msgCommandDeselect(p_nSide);

	recalcMap();
}

void doSideProduction(xWORD p_nSide)
{
	l_waitingOnProduction = TRUE;
	ccSideProduction(p_nSide);
	while (l_waitingOnProduction) {
		gSage.xOneLoop(FALSE);
	}
}

void msgSideProductionDropout(xWORD p_nData)
{
	if (p_nData == 0)
		l_waitingOnProduction = FALSE;
}

static void sinkNonBoats(xWORD p_side)
{
	xWORD i;
	xBOOL fSink=FALSE;

	for (i=1;i<g.nMaxArmies;i++) {
		if (isNonBoatOverWater(p_side,i)) {
			// Glub Glub Glub Glub.....
			fSink = TRUE;
			msgDelArmy(i);
		}
	}
	if (fSink) {
		playFX(FX_SINK);
	}
}

static int flightTypeOverWater(const ARMY& army)
{
#if defined(WARLORDS_3_DELUXE) && !defined(WARLORDS_3_PATCH_102)
	// 1.01 looked up the saved slot in the side's roster even for summoned graphics.
	return army.storedType;
#else
	return army.bType;
#endif
}

xBOOL isNonBoatOverWater(xWORD p_side, xWORD i)
{
	xWORD nData;
	xBOOL fNonBoat=FALSE,fHero,fFly;
	MAP *pmap;

	if (g.Army[i].fUsed &&
		g.Army[i].bOwner == p_side &&
		g.Army[i].nX >= 0 &&
		g.Army[i].nY >= 0 &&
		!g.Army[i].fBoat) {

		pmap = PMAPXY(g.Army[i].nX,g.Army[i].nY);
		if (gTerrainList.terrain[pmap->bTerr].nClass != TC_WATER) return FALSE;
		if (pmap->fPort) return FALSE;
		if (pmap->bOvrType == OVR_ROAD) return FALSE;
		fHero = (g.Army[i].bType == AT_HERO);

		// OK -> Unless it's with fliers -> Sink the bugger!
		// Test for flying item, flying spell, fly ability (std)
		// Test for fly ability (hero), carriage (hero)
		fFly = FALSE;
		xWORD j,cnt,arr[MAX_ARMIESPERSQUARE];
		cnt = countArmy(g.Army[i].nX,g.Army[i].nY,arr);

		// Hero has some special cases to check
		if (fHero) {
			// Intrinsic stuff
			nData = getHeroFlightCapability(i);
			if (nData != HERO_CANT_FLY) return FALSE;

			// Carriage
			for (j=0;j<cnt;j++) {
				if (arr[j] == i) continue;
				if (g.Army[i].bGroupId != g.Army[arr[j]].bGroupId) continue;
				if (g.Army[arr[j]].bType == AT_HERO) {
					nData = getHeroFlightCapability(arr[j]);
					if (nData != HERO_CANT_FLY) {
						fFly = TRUE;
						break;
					}
				} else {
					if (g.ArmyData.Army[p_side][flightTypeOverWater(g.Army[arr[j]])].bMoveBonus == MB_FLIER) {
						fFly = TRUE;
						break;
					}
				}
			}
			if (fFly) return FALSE;
		} else {
			// Intrinsic to my type...
			if (g.ArmyData.Army[p_side][flightTypeOverWater(g.Army[i])].bMoveBonus == MB_FLIER) {
				return FALSE;
			}
		}

		// A hero causing me to fly...
		for (j=0;j<cnt;j++) {
			if (g.Army[arr[j]].bType == AT_HERO) {
				nData = getHeroFlightCapability(arr[j]);
				if (nData == GROUP_CAN_FLY) {
					fFly = TRUE;
					break;
				}
			}
		}
		if (fFly) return FALSE;

		// Glub Glub Glub Glub.....
		fNonBoat = TRUE;

	}

	return fNonBoat;
}


// ...............NEUTRAL CITY PRODUCTION STUFF...................

#define NEUT_EXTRA 3

void activateNeutralCity(xWORD p_nCity)
{
	xWORD nCount,nRoll,nType;

	if (!g.Options.fNeutralsActive) return;

	// Already activated
	if (g.City[p_nCity].bTime > 0) return;
	if (g.City[p_nCity].bNumProd <= 0) return;

	nCount = countArmy(g.City[p_nCity].nX,g.City[p_nCity].nY);
	nCount += countArmy(g.City[p_nCity].nX+1,g.City[p_nCity].nY);
	nCount += countArmy(g.City[p_nCity].nX,g.City[p_nCity].nY+1);
	nCount += countArmy(g.City[p_nCity].nX+1,g.City[p_nCity].nY+1);

	// Can't exceed too many armies
	if (nCount >= g.City[p_nCity].bLevel + NEUT_EXTRA) return;

	// Pick one
	//nRoll = xDice(1,g.City[p_nCity].bNumProd,-1);
	nRoll = (gTurn.GetCurrentTurn())%g.City[p_nCity].bNumProd;
	nType = g.City[p_nCity].bProd[nRoll];

	// Set it up
	PRODSTATS ps;
	findProdStats(p_nCity, g.City[p_nCity].bOwner, nType, &ps);
	g.City[p_nCity].bCurrent = (xBYTE) nType;
	g.City[p_nCity].bTime = ps.bTime;

}


void doNeutralProduction(void)
{
	xWORD i;

	for (i=0;i<g.nMaxCities;i++) {
		if (g.City[i].bOwner < MAX_PLAYERS) continue;
		if (g.City[i].bLevel == 0) continue;
		if (g.City[i].bTime == 0) continue;

		if (g.City[i].bTime > 1) {
			g.City[i].bTime -= 1;
		} else {
			g.City[i].bTime = 0;

			// Add a new army
			msgProdArmy(i, g.City[i].bCurrent, 1, FALSE);

			// Produce another ??
			activateNeutralCity(i);
		}

	}
}

