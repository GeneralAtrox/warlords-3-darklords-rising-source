// BUILD.CPP
//
// Code file for the view: V_BUILD
//

// LOCALIZATION FRIENDLY!


#include "game/platform/game_pch.h"
#include "engine/sage/core/sage4.h"
#include "game/platform/resources/resource.h"
#include "game/resources/sage_resource_ids.h"
// User include file (SAGE.INC)
#include "game/platform/game_application.h"
#include "game/rules/game_state.h"
#include "game/network/game_communications.h"
#include "game/ui/setup/main_screen.h"
#include "game/rules/army_data.h"
#include "game/rules/turn_processing.h"
#include "game/rules/game_state_access.h"
#include "game/rules/selection.h"
#include "game/ui/map_display.h"
#include "game/ui/strategic_display.h"
#include "game/rules/city_production.h"
#include "game/ui/world/city_production_dialog.h"
#include "game/rules/battle_resolution.h"
#include "game/ui/setup/help_dialog.h"
// End of user include file
#include "game/ui/world/build_dialog.h"
#include "game/ui/view_ids/build_dialog_ids.h"

#include "game/ui/armies/cast_spell_dialog.h"
#include "game/rules/undo_action.h"
#include "game/ui/messages/yes_no_dialog.h"
#include "game/scenario/scenario_loading.h"
#include "game/ui/message_area.h"


// Static function declarations
static xWORD buildEvent(xcEvent *p_e);
static void updateCityConstructionControls(void);
static void buildCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleCityConstructionLifecycle(xWORD p_nFlag);
static void buildDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_build(BOOL p_fDrawAll);

static void rebuildCallback(xBOOL p_fResult);

static xWORD l_nCity;

static xBOOL l_fMissedNotify;
static xWORD l_nMissedNotifyData;


#ifdef WARLORDS_3_DELUXE
#define REBUILD_CITY 800
#define REBUILD_CITY_COMPUTER 400
#else
#define REBUILD_CITY 0
#define REBUILD_CITY_COMPUTER 0
#endif

/////////////////////////////////////////////////////////
//
// openBuild()
//
void openBuild(xWORD p_nMapX, xWORD p_nMapY)
{
	if (p_nMapX < 0 || p_nMapY < 0) {
		// Use screen coords
		xWORD nX,nY,nW,nH;
		gMapDisplay.GetMapViewportBounds(&nX,&nY,&nW,&nH);
		p_nMapX = nX+nW/2;
		p_nMapY = nY+nH/2;
	}

	// Look for a razed city here first
#ifdef WARLORDS_3_DELUXE
	xWORD i;
	for (i=0;i<g.nMaxCities;i++) {
		if (INRANGE(g.City[i].nX,p_nMapX-1,p_nMapX) &&
			INRANGE(g.City[i].nY,p_nMapY-1,p_nMapY)) {

			if (g.City[i].bLevel == 0) {
				// Rebuild razed city
				xWORD nCost = buildingCosts(i,1);
				if (nCost <= 0) return;
				char str[40],cstr[40];
				sprintf(cstr,wtText(k_TXT_REBUILD1),g.City[i].szName);
				sprintf(str,wtText(k_TXT_REBUILD2),goldString(nCost));
				l_nCity = i;
				openYesno(wtText(k_TXT_REBUILD),
					wtText(k_TXT_REBUILD0),
					cstr,
					str,
					NULL,
					rebuildCallback);
				return;
			}
		}
	}
#endif

	l_nCity = getNearestCityAt(p_nMapX,p_nMapY,g.nThisPlayer,TRUE);
	if (l_nCity < 0) return;

	l_fMissedNotify = FALSE;
	l_nMissedNotifyData = 0;

	gBigStratDisplay.Init(0,0,200,250,NULL,TRUE);
	gBigStratDisplay.SetMode(STRATMODE_CITYOWNERS,l_nCity);

    gDisplay.xOpenDialog(DLG_BUILD, buildEvent, updateCityConstructionControls, buildCursor, handleCityConstructionLifecycle, buildDraw);

    draw_build(TRUE);
    xUpdateActiveControlStates();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// buildEvent()
//
static xWORD buildEvent(xcEvent *p_e)
{
	xWORD lx,ly,c,x,y;

    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
            break;
        case xk_ET_COMMAND:
            break;
        case xk_ET_BUTTON:
            switch (p_e->xGetMessage()) {
                case BUTT_LEVEL0:
					ccRequestCityConstruction(l_nCity,2,buildingCosts(l_nCity,2));
                    break;
                case BUTT_LEVEL1:
					ccRequestCityConstruction(l_nCity,3,buildingCosts(l_nCity,3));
                    break;
                case BUTT_DONE:
                    gDisplay.xCloseDialog();
                    break;
            }
            break;
        case xk_ET_RADIOBUTT:
            break;
        case xk_ET_CHECKBOX:
            break;
        case xk_ET_PADDOWN:
			switch (p_e->xGetMessage()) {
				case PAD_STRAT:
					lx = (xWORD) p_e->xGetLocalX();
					ly = (xWORD) p_e->xGetLocalY();
					gBigStratDisplay.LocalOverviewPixelsToMapCoordinates(lx, ly, &x, &y);
					c = getNearestCityAt(x,y,g.nThisPlayer,TRUE);
					if (c == l_nCity) break;
					l_nCity = c;
					gBigStratDisplay.SetMode(STRATMODE_CITYOWNERS,l_nCity);
					xRequestIconRedraw(IM_STRAT);
					draw_build(TRUE);
					xUpdateActiveControlStates();
					xRefresh();
					break;
			}
            break;
        case xk_ET_PADUP:
            break;
        case xk_ET_PADMOVE:
			switch (p_e->xGetMessage()) {
				case PAD_STRAT:
					lx = (xWORD) p_e->xGetLocalX();
					ly = (xWORD) p_e->xGetLocalY();
					gBigStratDisplay.LocalOverviewPixelsToMapCoordinates(lx, ly, &x, &y);
					c = getNearestCityAt(x,y,g.nThisPlayer,TRUE);
					if (c == l_nCity) break;
					l_nCity = c;
					gBigStratDisplay.SetMode(STRATMODE_CITYOWNERS,l_nCity);
					xRequestIconRedraw(IM_STRAT);
					draw_build(TRUE);
					xUpdateActiveControlStates();
					xRefresh();
					break;
			}
            break;
        case xk_ET_PADTIME:
            break;
        case xk_ET_TIMER:
			checkCountdown();
            break;
        case xk_ET_KEY:
            switch (p_e->xGetMessage()) {
                case xk_K_CTRL_S:
                    xScreenCapture();
                    break;
            }
            break;
        case xk_ET_STRING:
            break;
        case xk_ET_LISTBOX:
            break;
        case xk_ET_LBDCLICK:
            break;
        case xk_ET_SCROLLBAR:
            break;
        case xk_ET_HELPON:
            {
            xcButton *pbutt = GETBUTT(p_e->xGetMessage());
            char shorthelp[32],longhelp[64];
            pbutt->xGetHelp(shorthelp,longhelp);
            openHelp(shorthelp,longhelp,p_e->xGetX(),p_e->xGetY());
            }
            break;
        default:
            break;
    }
    return xk_NO_ERROR;
}


/////////////////////////////////////////////////////////
//
// updateCityConstructionControls()
//
static void updateCityConstructionControls(void)
{
	xEnableButton(PAD_STRAT);
	xSetButtonState(PAD_STRAT,xk_UP);

	if (buildingCosts(l_nCity,2) > 0 && 
		buildingCosts(l_nCity,2) <= g.Player[gTurn.GetCurrentPlayer()].lGold) {
		xSetButtonState(BUTT_LEVEL0,xk_UP);
	} else {
		xSetButtonState(BUTT_LEVEL0,xk_NOTACTIVE);
	}

	if (buildingCosts(l_nCity,3) > 0 && 
		buildingCosts(l_nCity,3) <= g.Player[gTurn.GetCurrentPlayer()].lGold) {
		xSetButtonState(BUTT_LEVEL1,xk_UP);
	} else {
		xSetButtonState(BUTT_LEVEL1,xk_NOTACTIVE);
	}

    xSetButtonState(BUTT_DONE,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// buildCursor()
//
static void buildCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
	if (checkCountdownCursor()) return;
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// handleCityConstructionLifecycle()
//
static void handleCityConstructionLifecycle(xWORD p_nFlag)
{
    switch (p_nFlag) {
        case xk_PRE_ON:
            // This is called before the dialog/screen opens
            break;
        case xk_PRE_OFF:
            // This is called before the dialog/screen closes
            break;
        case xk_POST_ON:
            // This is called after the dialog/screen opens
            gDisplay.xDropShadow();
            break;
        case xk_POST_OFF:
            // This is called after the dialog/screen closes
            break;
        case xk_DEACT:
            // This is called when the dialog/screen loses focus
            break;
        case xk_REACT:
            // This is called when the dialog/screen regains focus
			if (l_fMissedNotify) {
				handleCityConstructionOwnershipChange(l_nMissedNotifyData);
			}
            xUpdateActiveControlStates();
            xRefresh();
            break;
        case xk_REDRAW:
            // Emergency Redraw (after minimize etc...)! Redraw any weird stuff
            break;
        default:
            break;
    }
    return;
}


/////////////////////////////////////////////////////////
//
// buildDraw()
//
static void buildDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
{
    switch (p_id) {
        case IM_STRAT:
 			gBigStratDisplay.Redraw(FALSE,p_iX,p_iY);
           break;
        default:
            break;
    }
    return;
}


/////////////////////////////////////////////////////////
//
// draw_build()
//
static void draw_build(BOOL p_fDrawAll)
{
	xWORD nCost[2];

	if (p_fDrawAll) {
		// Re-do the city
		xSetFormattedLabelText(STRV_CURRENT, wtText(k_TXT_BUILD_CURRENT),
			g.City[l_nCity].szName,
			g.CitySet[g.City[l_nCity].bType].szName[g.City[l_nCity].bLevel],
			g.City[l_nCity].bLevel);

		nCost[0] = buildingCosts(l_nCity,2);
		nCost[1] = buildingCosts(l_nCity,3);

		// Re-do the costs
		if (g.City[l_nCity].bLevel==0) {
			xSetLabelText(STRV_COST0,wtText(k_TXT_BUILD_CANNOT));
			xSetLabelText(STRV_COST1,wtText(k_TXT_BUILD_CANNOT));
		} else if (g.City[l_nCity].bLevel==1) {
			xSetFormattedLabelText(STRV_COST0,wtText(k_TXT_BUILD_COST),g.CitySet[g.City[l_nCity].bType].szName[2],goldString(nCost[0]));
			xSetFormattedLabelText(STRV_COST1,wtText(k_TXT_BUILD_COST),g.CitySet[g.City[l_nCity].bType].szName[3],goldString(nCost[1]));
		} else if (g.City[l_nCity].bLevel==2) {
			xSetLabelText(STRV_COST0,wtText(k_TXT_BUILD_DONE));
			xSetFormattedLabelText(STRV_COST1,wtText(k_TXT_BUILD_COST),g.CitySet[g.City[l_nCity].bType].szName[3],goldString(nCost[1]));
		} else if (g.City[l_nCity].bLevel==3) {
			xSetLabelText(STRV_COST0,wtText(k_TXT_BUILD_DONE));
			xSetLabelText(STRV_COST1,wtText(k_TXT_BUILD_DONE));
		}
	}

	xWORD nEngy = getEngineeringSkill(g.nThisPlayer);
	if (nEngy > 0) {
		xSetFormattedLabelText(STRV_ENGINEER,wtText(k_TXT_ENGINEER),nEngy);
	}

	xSetFormattedLabelText(STRV_GOLD,wtText(k_TXT_BUILD_GOLD),goldString(g.Player[g.nThisPlayer].lGold));

    return;
}


xWORD buildingCosts(xWORD p_nCity, xWORD p_nLevel)
{
	xWORD nCost = 0;
	xWORD own = g.City[p_nCity].bOwner;

	if (g.City[p_nCity].bLevel == 0) {
		own = g.nThisPlayer;
		if (g.Player[own].nLevel == HUMAN) {
			nCost = REBUILD_CITY;
		} else {
			nCost = REBUILD_CITY_COMPUTER;
		}
	} else {

		if (own >= MAX_PLAYERS) return 0;
		if (g.City[p_nCity].bLevel == p_nLevel) return 0;
		if (g.City[p_nCity].bLevel >= p_nLevel) return 0;

		if (g.Player[own].nLevel == HUMAN) {
			if (g.City[p_nCity].bLevel == 1) {
				if (p_nLevel == 2) nCost = BUILD_CITY2;
				if (p_nLevel == 3) nCost = BUILD_CITY2 + BUILD_CITY3;
			}

			if (g.City[p_nCity].bLevel == 2) {
				if (p_nLevel == 3) nCost = BUILD_CITY3;
			}
		} else {
			if (g.City[p_nCity].bLevel == 1) {
				if (p_nLevel == 2) nCost = BUILD_CITY2_COMPUTER;
				if (p_nLevel == 3) nCost = BUILD_CITY2_COMPUTER + BUILD_CITY3_COMPUTER;
			}

			if (g.City[p_nCity].bLevel == 2) {
				if (p_nLevel == 3) nCost = BUILD_CITY3_COMPUTER;
			}
		}
	}

	if (nCost <= 0) return 0;


	// Figure out a discount (ENGINEER SKILL x 10%)
	xWORD eng = getEngineeringSkill(own);
	nCost -= (eng*nCost)/10;


	return nCost;
}


void applyCityConstruction(xWORD p_nCity, xWORD p_nLevel, xWORD p_nCost)
{
	xWORD nSide;
	MAP *pmap;

	invalidateUndo();

	if (p_nLevel == 1) {
		xWORD i,own = -1;
		for (i=1;i<g.nMaxArmies;i++) {
			if (g.Army[i].fUsed && 
				INRANGE(g.Army[i].nX,g.City[p_nCity].nX,g.City[p_nCity].nX+1) &&
				INRANGE(g.Army[i].nY,g.City[p_nCity].nY,g.City[p_nCity].nY+1)) {

				if (own == -1) {
					own = g.Army[i].bOwner;
				} else if (own != g.Army[i].bOwner) {
					return;
				}
			}
		}
		if (own == -1) return;
		g.City[p_nCity].bOwner = (xBYTE) own;
#ifdef WARLORDS_3_PATCH_102
		CITY& city = g.City[p_nCity];
		for (i=0; i<MAX_PROD; ++i) {
			city.szProdCode[i][0] = '\0';
			city.fProdUsed[i] = FALSE;
			city.bProd[i] = 0;
		}
		city.bNumProd = 0;
		city.bCurrent = 0;
		city.bTime = 0;
		city.fOrderOn = FALSE;
#endif

		gMessageArea.AddMessage(AM_REBUILD,own,p_nCity,g.Player[own].szName,
					g.City[p_nCity].nX,g.City[p_nCity].nY);
	}
	nSide = g.City[p_nCity].bOwner;
	
	msgAdjustGold(nSide,-p_nCost);
	g.City[p_nCity].bLevel = (xBYTE) p_nLevel;
	pmap = PMAPXY(g.City[p_nCity].nX,g.City[p_nCity].nY);
	pmap->ovr.city.bLevel = (xBYTE) p_nLevel;
	(pmap+1)->ovr.city.bLevel = (xBYTE) p_nLevel;
	(pmap+gMapHdr.nPitch)->ovr.city.bLevel = (xBYTE) p_nLevel;
	(pmap+gMapHdr.nPitch+1)->ovr.city.bLevel = (xBYTE) p_nLevel;
	if (p_nLevel == 1) {
		pmap->ovr.city.bOwner = (xBYTE) nSide;
		pmap->ovr.city.fRazed = FALSE;
		(pmap+1)->ovr.city.bOwner = (xBYTE) nSide;
		(pmap+1)->ovr.city.fRazed = FALSE;
		(pmap+gMapHdr.nPitch)->ovr.city.bOwner = (xBYTE) nSide;
		(pmap+gMapHdr.nPitch)->ovr.city.fRazed = FALSE;
		(pmap+gMapHdr.nPitch+1)->ovr.city.bOwner = (xBYTE) nSide;
		(pmap+gMapHdr.nPitch+1)->ovr.city.fRazed = FALSE;

		setCityProdForSide(p_nCity,nSide);

		if (gDisplay.xGetCurrentView() == V_MAINSCR) {
			gStratDisplay.ForceMode(STRATMODE_STRAT);
			gStratDisplay.Redraw();
		}
	}
 	recalcMap();

	if (gDisplay.xGetCurrentView() == V_BUILD && l_nCity == p_nCity) {
		draw_build(TRUE);
		xUpdateActiveControlStates();
		xRefresh();
	}

	return;
}

void handleCityConstructionOwnershipChange(xWORD p_city)
{
	l_fMissedNotify = TRUE;
	l_nMissedNotifyData = p_city;
	if (gDisplay.xGetCurrentView() == V_BUILD && l_nCity == p_city) {
		l_fMissedNotify = FALSE;
		gDisplay.xCloseDialog();
		writeScreenMessage(wtTextId(k_TXT_CITYCAPTURED,0));
		writeScreenMessage(wtTextId(k_TXT_CITYCAPTURED,1));
	} else if (gDisplay.xGetCurrentView() == V_BUILD) {
		gBigStratDisplay.ForceMode(STRATMODE_CITYOWNERS,l_nCity);
		xRequestIconRedraw(IM_STRAT);
		xUpdateActiveControlStates();
		xRefresh();
	}
}

xWORD getEngineeringSkill(xWORD p_nSide)
{
	xWORD a,engy=0,temp,x,y;
	POWER pwr;

	// Find the skill of each hero on this side
	for (a=1;a<g.nMaxArmies;a++) {
		if (g.Army[a].fUsed && g.Army[a].bOwner == p_nSide &&
			g.Army[a].bType == AT_HERO) {

			// Got a hero - now try for engy skill...
			temp = 0;
			x = g.Army[a].nX;
			y = g.Army[a].nY;
			if (getHeroPower(a,POWER_ENGINEER,&pwr))  temp  += pwr.nData[0];
			temp  += getBestSpellPower(a,x,y,POWER_ENGINEER);
			temp  += getBestItemPower(a,x,y,POWER_ENGINEER);
			if (temp > engy) engy = temp;
		}
	}

	engy = min(engy,9);

	return engy;
}


static void rebuildCallback(xBOOL p_fResult)
{
	if (!p_fResult) return;

	// Check that only one side is here...
	xWORD i,own = -1;
	for (i=1;i<g.nMaxArmies;i++) {
		if (g.Army[i].fUsed && 
			INRANGE(g.Army[i].nX,g.City[l_nCity].nX,g.City[l_nCity].nX+1) &&
			INRANGE(g.Army[i].nY,g.City[l_nCity].nY,g.City[l_nCity].nY+1)) {

			if (own == -1) {
				own = g.Army[i].bOwner;
			} else if (own != g.Army[i].bOwner) {
				writeScreenMessage(wtText(k_TXT_REBUILD_ERROR));
				return;
			}
		}

	}

	if (own < 0) return;
	if (buildingCosts(l_nCity,1) > g.Player[own].lGold) {
		writeScreenMessage(wtText(k_TXT_REBUILD_GOLD));
		return;
	}

	ccRequestCityConstruction(l_nCity,1,buildingCosts(l_nCity,1));
	return;
}


// End of BUILD.CPP
