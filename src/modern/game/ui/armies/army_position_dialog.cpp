// ARMYPOS.CPP	    
//
// Code file for the view: V_ARMYPOS
//

// LOCALIZATION FRIENDLY

#include "game/platform/game_pch.h" 
#include "engine/sage/core/sage4.h"
#include "game/platform/resources/resource.h"
#include "game/platform/game_application.h"
#include "game/rules/game_state.h"
#include "game/resources/sage_resource_ids.h"
#include "game/rules/game_state_access.h"
#include "game/network/game_communications.h"
#include "game/ui/armies/army_position_dialog.h"
#include "game/ui/view_ids/army_position_dialog_ids.h"
#include "game/ui/setup/help_dialog.h"
#include "game/ui/setup/main_screen.h"
#include "game/ui/map_display.h"
#include "game/ui/strategic_display.h"
#include "game/rules/city_production.h"
#include "game/rules/army_data.h"
#include "game/ui/armies/army_info_dialog.h"
#include "game/scenario/scenario_loading.h"
#include "game/ui/messages/message_dialog.h"

#include "engine/sage/core/debug.h"
#define DL 0


// Static function declarations
static xWORD handleArmyPositionEvent(xcEvent *p_e);
static void updateArmyPositionControls(void);
static void updateArmyPositionCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleArmyPositionLifecycle(xWORD p_nFlag);
static void drawArmyPositionElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_armypos(BOOL p_fDrawAll);

static BOOL armyPosLegal(xWORD p_nSide, xWORD p_nArmy, xWORD p_nX, xWORD p_nY);

static void setArmyPosFoggy(void);

static xWORD l_nSide;
static cMapDisplay *l_pmap;
static cStratDisplay *l_pstrat;
static xBOOL l_fDelete=FALSE;
static xWORD l_nPoints,l_nTotalPoints,l_nArmies,l_nCurrent,l_nIndiv[MAX_AS_REGULAR];

xBYTE *gAreaArmyPos;

/////////////////////////////////////////////////////////
//
// openArmypos()
//
void openArmypos(xWORD p_nStartHere)
{
	xWORD i,nHumans = 0;
	xBOOL fHotSeatSpecial = FALSE;

	for (i=0;i<MAX_PLAYERS;i++) {
		if (g.Player[i].fUsed && g.Player[i].fAlive && g.Player[i].nLevel == HUMAN) {
			nHumans++;
		}
	}
	if (nHumans > 1 && xCommPlayerCount() == 1 &&
		(g.Options.fHiddenMap || g.Options.fFogOfWar)) {
			fHotSeatSpecial = TRUE;
	}

	//debugMsg((DL+0, "openArmypos() entry start=%d\n",p_nStartHere));

	l_nPoints = l_nTotalPoints = l_nArmies = 0;
	l_nCurrent = -1;
	for (i=0;i<MAX_AS_REGULAR;i++)
		l_nIndiv[i] = 0;
	l_fDelete = FALSE;

	// If I'm player 0, set up the computer players first
	if (xCommLocalPlayerSlot() == 0 && p_nStartHere == 0) {
		for (i=0;i<MAX_PLAYERS;i++) {
			if (g.Player[i].fUsed && g.Player[i].fAlive && 
				(g.Player[i].nLevel != HUMAN || g.Options.fEMail)) {
				l_nPoints = 0;
				l_nArmies = 0;
				l_nSide = i;
				l_nTotalPoints = g.Options.nArmyPoints[i];
				doAutoPlace(i);
			}
		}
	}
	//debugMsg((DL+0, "openArmypos() done computer setup\n"));

	l_nPoints = l_nTotalPoints = l_nArmies = 0;
	l_nCurrent = -1;
	for (i=0;i<MAX_AS_REGULAR;i++)
		l_nIndiv[i] = 0;
	l_fDelete = FALSE;

	// Determine which side we are setting up for
	for (i=p_nStartHere;i<MAX_PLAYERS;i++) {
		if (g.Player[i].fUsed && g.Player[i].fAlive && 
			g.Player[i].nLevel == HUMAN && g.Player[i].bPCid == xCommLocalPlayerSlot()) {
			break;	
		}
	}
	//debugMsg((DL+0, "openArmypos() determined side %d\n",i));
	g.nViewingPlayer = g.nThisPlayer = l_nSide = p_nStartHere = i;
	g.nGameType = GV_SINGLE;
	g.nTurnType = TV_WATCHMEONLY;
	if (p_nStartHere >= MAX_PLAYERS) {
		g.fDoneArmySetup = TRUE;
		if (gDisplay.xGetCurrentView() == V_ARMYPOS) {
			xCloseDialog();
			initSeen();
		}
		openMainScreen();
		return;
	}
	l_nTotalPoints = g.Options.nArmyPoints[p_nStartHere];
	if (l_nTotalPoints < 0) {
		openMainScreen();
		return;
	}

	if (fHotSeatSpecial) {
		if (gDisplay.xGetCurrentView() == V_ARMYPOS) {
			gDisplay.xCloseDialog();
		}
		openMessage(g.Player[l_nSide].szName,wtText(k_TXT_ARMYPOS_PLACE));
	}

	if (gDisplay.xGetCurrentView() != V_ARMYPOS) {

		// Init the allowable areas
		//debugMsg((DL+0, "openArmypos() not current - init mem\n"));
		gAreaArmyPos = (xBYTE *) xAllocMem(MAX_AREAS);
		if (!gAreaArmyPos)  {
			openMainScreen();
			return;
		}
		//debugMsg((DL+0, "openArmypos() init areas\n"));
		for (i=0;i<MAX_AREAS;i++) 
			gAreaArmyPos[i] = FALSE;
		for (i=0;i<g.nMaxCities;i++) {
			MAP *pmap;
			pmap = PMAPXY(g.City[i].nX,g.City[i].nY);
			if (g.City[i].bOwner == l_nSide) {
				gAreaArmyPos[pmap->bArea] = TRUE;
			}
		}
		//debugMsg((DL+0, "openArmypos() set foggy\n"));
		setArmyPosFoggy();
		//debugMsg((DL+0, "openArmypos() init SeenTurn() side=%d\n",l_nSide));
		initSeenTurn(l_nSide,TRUE);

		// New display classes
		//debugMsg((DL+0, "openArmypos() init classes\n"));
		l_pmap = new cMapDisplay;
		if (!l_pmap)  {
			xFreeMem(gAreaArmyPos);
			openMainScreen();
			return;
		}
		l_pstrat = new cStratDisplay;
		if (!l_pstrat) {
			xFreeMem(gAreaArmyPos);
			delete l_pmap;
			openMainScreen();
			return;
		}

		//debugMsg((DL+0, "openArmypos() init images\n"));
		l_pmap->Init(296,79,288,240);
		l_pstrat->Init(42,79,100,125,l_pmap);
		l_pstrat->SetMode(STRATMODE_ARMYPOS);
		l_pmap->MoveCentre(g.City[g.Player[l_nSide].nHomeCity].nX,g.City[g.Player[l_nSide].nHomeCity].nY);

		//debugMsg((DL+0, "openArmypos() open dlg\n"));
    	gDisplay.xOpenDialog(DLG_ARMYPOS, handleArmyPositionEvent, updateArmyPositionControls, updateArmyPositionCursor, handleArmyPositionLifecycle, drawArmyPositionElement);

		//debugMsg((DL+0, "openArmypos() done open dlg\n"));

	} else {

		for (i=0;i<MAX_AREAS;i++) 
			gAreaArmyPos[i] = FALSE;
		for (i=0;i<g.nMaxCities;i++) {
			MAP *pmap;
			pmap = PMAPXY(g.City[i].nX,g.City[i].nY);
			if (g.City[i].bOwner == l_nSide) {
				gAreaArmyPos[pmap->bArea] = TRUE;
			}
		}
		setArmyPosFoggy();
		initSeenTurn(l_nSide,TRUE);
		l_pstrat->ForceMode(STRATMODE_ARMYPOS);
		l_pmap->MoveCentre(g.City[g.Player[l_nSide].nHomeCity].nX,g.City[g.Player[l_nSide].nHomeCity].nY);
		xRequestIconRedraw(IM_TAC);
		xRequestIconRedraw(IM_STRAT);

	}
	l_nSide = p_nStartHere;

    draw_armypos(TRUE);
    xUpdateActiveControlStates();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// handleArmyPositionEvent()
//
static xWORD handleArmyPositionEvent(xcEvent *p_e)
{
	xWORD nX,nY,nExtraX,nExtraY,id,i,x,y;
	MAP *pmap;

    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
            break;
        case xk_ET_COMMAND:
            break;
        case xk_ET_BUTTON:
            switch (p_e->xGetMessage()) {
                case BUTT_DONE:
                    reopenStartingArmyPlacement(l_nSide+1);
                    break;
                case BUTT_AUTO:
                    doAutoPlace(l_nSide);
                    //ccDoneArmyPos(l_nSide+1);
                    break;
				case BUTT_ARMY0:
				case BUTT_ARMY1:
				case BUTT_ARMY2:
				case BUTT_ARMY3:
				case BUTT_ARMY4:
				case BUTT_ARMY5:
				case BUTT_ARMY6:
				case BUTT_ARMY7:
					id = p_e->xGetMessage() - BUTT_ARMY0;
					if (l_nCurrent == id) {
						l_nCurrent = -1;
						for (i=0;i<MAX_AS_REGULAR;i++) {
							xRequestIconRedraw(IM_ARMY0+i);
						}
					} else {
						l_nCurrent = id;
						for (i=0;i<MAX_AS_REGULAR;i++) {
							xRequestIconRedraw(IM_ARMY0+i);
						}
					}
					draw_armypos(FALSE);
					xUpdateActiveControlStates();
					break;
            }
            break;
        case xk_ET_CHECKBOX:
            switch (p_e->xGetMessage()) {
 				case BUTT_DELETE:
					l_fDelete = (xBOOL) p_e->xGetData();
					draw_armypos(FALSE);
					xUpdateActiveControlStates();
					break;
           }
            break;
        case xk_ET_PADDOWN:
			switch (p_e->xGetMessage()) {
				case PAD_STRAT:
            		l_pstrat->OverviewScreenPixelsToMapCoordinates(p_e->xGetX(),p_e->xGetY(),&nX,&nY,&nExtraX,&nExtraY);
					l_pmap->Centre(nX,nY,nExtraX,nExtraY);
					l_pstrat->Redraw();
					break;

				case PAD_TAC:
					l_pmap->ScreenPixelsToMapCell(p_e->xGetX(),p_e->xGetY(),&x,&y);
					pmap = PMAPXY(x,y);
					if (l_fDelete) {
						// Delete the stack at this point
						if (pmap->fArmy && pmap->bOwner == l_nSide)
							ccDelArmyPos(l_nSide,x,y);
					} else if (l_nCurrent >= 0 &&
						       g.ArmyData.Army[l_nSide][l_nCurrent].nSetupPoints <= l_nTotalPoints - l_nPoints) {
						// Add an army at this point (if legal)
						if (!armyPosLegal(l_nSide,l_nCurrent,x,y)) {
							break;
						}
						// Is it a square I can "see"
						if (!gAreaArmyPos[pmap->bArea]) break;
						ccAddArmyPos(l_nSide,l_nCurrent,x,y);
					}
					break;
			}
            break;
        case xk_ET_PADUP:
            break;
        case xk_ET_PADMOVE:
			switch (p_e->xGetMessage()) {
				case PAD_STRAT:
            		l_pstrat->OverviewScreenPixelsToMapCoordinates(p_e->xGetX(),p_e->xGetY(),&nX,&nY,&nExtraX,&nExtraY);
					l_pmap->Centre(nX,nY,nExtraX,nExtraY);
					l_pstrat->Redraw();
					break;
			}
            break;
        case xk_ET_PADTIME:
            break;
        case xk_ET_KEY:
            switch (p_e->xGetMessage()) {
                case xk_K_CTRL_S:
                    xScreenCapture();
                    break;
                case xk_K_LEFT:
 					l_pmap->Slide(-1,0);
					l_pstrat->Redraw();
                   break;
                case xk_K_RIGHT:
 					l_pmap->Slide(1,0);
					l_pstrat->Redraw();
                    break;
                case xk_K_UP:
 					l_pmap->Slide(0,-1);
					l_pstrat->Redraw();
                    break;
                case xk_K_DOWN:
 					l_pmap->Slide(0,1);
					l_pstrat->Redraw();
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
        case xk_ET_TIMER:
			l_pmap->Redraw();
            break;
        case xk_ET_HELPON:
            {
            xcButton *pbutt = GETBUTT(p_e->xGetMessage());
			if (INRANGE(pbutt->xGetID(),BUTT_ARMY0,BUTT_ARMY7)) {
				id = p_e->xGetMessage() - BUTT_ARMY0;
				if (g.ArmyData.Army[l_nSide][id].szCode[0]) {
					popupArmy(p_e->xGetX(),p_e->xGetY(),l_nSide,id);
				}
			} else {
				char shorthelp[32],longhelp[64];
				pbutt->xGetHelp(shorthelp,longhelp);
				openHelp(shorthelp,longhelp,p_e->xGetX(),p_e->xGetY());
			}
            }
            break;
        default:
            break;
    }
    return xk_NO_ERROR;
}


/////////////////////////////////////////////////////////
//
// updateArmyPositionControls()
//
static void updateArmyPositionControls(void)
{
	xWORD i;


	for (i=0;i<MAX_AS_REGULAR;i++) {
		if (i >= g.ArmyData.nRegulars[l_nSide]) {
			xSetButtonState(BUTT_ARMY0+i,xk_NOTACTIVE);
		} else {
			if (g.ArmyData.Army[l_nSide][i].nSetupPoints > l_nTotalPoints - l_nPoints) {
				xSetButtonState(BUTT_ARMY0+i,xk_NOTACTIVE);	
			} else {
				xSetButtonState(BUTT_ARMY0+i,xk_UP);
			}
		}
	}

    xSetButtonState(PAD_STRAT,xk_UP);
    xSetButtonState(PAD_TAC,xk_UP);

    xSetButtonState(BUTT_DELETE,xk_UP);
    xSetButtonState(BUTT_AUTO,xk_UP);
    xSetButtonState(BUTT_DONE,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// updateArmyPositionCursor()
//
static void updateArmyPositionCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt == PAD_STRAT) SETCURS(IDC_MAGNIFY)
    else if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// handleArmyPositionLifecycle()
//
static void handleArmyPositionLifecycle(xWORD p_nFlag)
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
			xFreeMem(gAreaArmyPos);
			delete l_pmap;
			delete l_pstrat;
			initDisplay();
            break;
        case xk_DEACT:
            // This is called when the dialog/screen loses focus
            break;
        case xk_REACT:
            // This is called when the dialog/screen regains focus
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
// drawArmyPositionElement()
//
static void drawArmyPositionElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
{
	xWORD id;

    switch (p_id) {
        case IM_TAC:
			l_pmap->Redraw();
            break;
        case IM_STRAT:
			l_pstrat->Redraw();
            break;
		case IM_ARMY0:
		case IM_ARMY1:
		case IM_ARMY2:
		case IM_ARMY3:
		case IM_ARMY4:
		case IM_ARMY5:
		case IM_ARMY6:
		case IM_ARMY7:
			id = p_id - IM_ARMY0;
			if (id == l_nCurrent)
				xDrawImageData(IMD_SELFRAME0+l_nSide,p_iX,p_iY);
			else
				xDrawImageData(IMD_FRAME0+l_nSide,p_iX,p_iY);

			if (g.ArmyData.Army[l_nSide][id].szCode[0]) {
				if (g.ArmyData.Army[l_nSide][id].nSetupPoints > l_nTotalPoints - l_nPoints)
					xBlitLightenedTransparentToScreen(BM_ARMY0+l_nSide,id*ARMY_WIDTH, 0, ARMY_WIDTH,ARMY_HEIGHT, p_iX,p_iY);
				else
					xBlitTransparentToScreen(BM_ARMY0+l_nSide,id*ARMY_WIDTH, 0, ARMY_WIDTH,ARMY_HEIGHT, p_iX,p_iY);
			}
			break;
        default:
            break;
    }
    return;
}


/////////////////////////////////////////////////////////
//
// draw_armypos()
//
static void draw_armypos(BOOL p_fDrawAll)
{
	xWORD i;

	if (p_fDrawAll) {
		xSetLabelText(STRV_SIDE,g.Player[l_nSide].szName);
		xSetCheckbox(BUTT_DELETE,l_fDelete);
		xSetIconImage(IM_SHIELD,IMD_BSHIELD0+l_nSide);

		for (i=0;i<MAX_AS_REGULAR;i++)
			xRequestIconRedraw(IM_ARMY0+i);

	}
	xSetFormattedLabelText(STRV_TOTAL,wtText(k_TXT_ARMYPOS_TOSPEND),l_nTotalPoints);
	xSetFormattedLabelText(STRV_SPENT,wtText(k_TXT_ARMYPOS_SPENT),l_nPoints,l_nArmies);

	for (i=0;i<MAX_AS_REGULAR;i++) {
		if (i < g.ArmyData.nRegulars[l_nSide]) {
			xSetFormattedLabelText(STRV_COST0+i,wtText(k_TXT_ARMYPOS_POINTS),l_nIndiv[i],g.ArmyData.Army[l_nSide][i].nSetupPoints);
		} else {
			xSetLabelText(STRV_COST0+i,"");
		}
	}

	l_pmap->Redraw();
	l_pstrat->Redraw();

	xRefresh();

    return;
}

////////////////////////////////////////////////////////////////////////////////////

void handleArmyPlacementResume(xWORD p_nStartHere)
{
	openArmypos(p_nStartHere);

}

void msgAddArmyPos(xWORD p_nSide, xWORD p_nType, xWORD p_nX, xWORD p_nY)
{
	xWORD i;
	xBOOL fDisplay;

	fDisplay = (gDisplay.xGetCurrentView() == V_ARMYPOS);

	// If we can't add it (not legal), then send a delete message
	if (!armyPosLegal(p_nSide, p_nType, p_nX, p_nY)) {
		ccDelArmyPos(p_nSide, p_nX, p_nY);
		return;
	}

	msgProdArmyXY(p_nSide,p_nX,p_nY,p_nType,1,TRUE);

	if (fDisplay && l_pmap && l_pmap->OnScreen(p_nX,p_nY))
		l_pmap->Redraw();

	if (p_nSide == l_nSide) {
		l_nPoints += g.ArmyData.Army[p_nSide][p_nType].nSetupPoints;
		l_nArmies += 1;
		l_nIndiv[p_nType] += 1;

		if (g.ArmyData.Army[p_nSide][p_nType].nSetupPoints > l_nTotalPoints - l_nPoints)
			l_nCurrent = -1;

		if (fDisplay) {
			for (i=0;i<MAX_AS_REGULAR;i++)
				xRequestIconRedraw(IM_ARMY0+i);

			draw_armypos(FALSE);
			xUpdateActiveControlStates();
		}

		if (l_nPoints > l_nTotalPoints) {
			ccDelArmyPos(p_nSide, p_nX, p_nY);
			return;
		}

	}

	return;


}

void msgDelArmyPos(xWORD p_nSide, xWORD p_nX, xWORD p_nY)
{
	xWORD i;
	MAP *pmap;

	// Delete all armies of a side at a given coord
	for (i=1;i<g.nMaxArmies;i++) {
		if (g.Army[i].fUsed && g.Army[i].nX == p_nX && g.Army[i].nY == p_nY &&
		    g.Army[i].bOwner == p_nSide) {

			if (p_nSide == l_nSide) {
				l_nArmies -= 1;
				if (g.Army[i].bType < MAX_AS_TOTAL) l_nIndiv[g.Army[i].bType] -= 1;
				l_nPoints -= g.ArmyData.Army[p_nSide][g.Army[i].bType].nSetupPoints;
			}
			msgDelArmy(i);		
		}
	}

	pmap = PMAPXY(p_nX,p_nY);
	if (pmap->bOvrType != OVR_CITY)
		pmap->bOwner = MAX_PLAYERS;
	pmap->fArmy = FALSE;

	if (p_nSide == l_nSide) {
		for (i=0;i<MAX_AS_REGULAR;i++)
			xRequestIconRedraw(IM_ARMY0+i);
		draw_armypos(FALSE);
		xUpdateActiveControlStates();
	}
}


static BOOL armyPosLegal(xWORD p_nSide, xWORD p_nArmy, xWORD p_nX, xWORD p_nY)
{
	MAP *pmap;

	// Always let the computer place armies
	if (g.Player[p_nSide].nLevel != HUMAN) return TRUE;

	pmap = PMAPXY(p_nX, p_nY);

	// Is there an enemy here?
	if (pmap->bOwner < MAX_PLAYERS && pmap->bOwner != p_nSide) 
		return FALSE;

	// Is this over legal terrain?
	if (g.ArmyData.Army[p_nSide][p_nArmy].bMoveBonus != MB_FLIER &&
	    pmap->bOvrType != OVR_ROAD) {
		if (gTerrainList.terrain[pmap->bTerr].nClass == TC_WATER) 
			return FALSE;
		if (gTerrainList.terrain[pmap->bTerr].nClass == TC_FLIER) 
			return FALSE;
	}
	if (gTerrainList.terrain[pmap->bTerr].nClass == TC_ILLEGAL &&
	    pmap->bOvrType != OVR_ROAD) 
	    	return FALSE;

	// Can *WE* see the terrain
	if (p_nSide == l_nSide && g.Options.fHiddenMap && !pmap->fViewSeen) 
		return FALSE;

	// It's not a neutral city is it?
	if (pmap->bOwner == NO_OWNER && pmap->bOvrType == OVR_CITY) return FALSE;

	return TRUE;
}

static void setArmyPosFoggy(void)
{
	xWORD x,y;
	MAP *pmap;

	// Allowed areas are not foggy!
	for (y=0;y<gMapHdr.nHeight;y++) {
		for (x=0;x<gMapHdr.nWidth;x++) {
			pmap = PMAPXY(x,y);
			if (gAreaArmyPos[pmap->bArea])
				pmap->fFoggy = FALSE;
			else
				pmap->fFoggy = TRUE;
		}
	}

}

void doAutoPlace(xWORD p_nSide)
{
	xWORD i,cheapest,cheapestcost,dearest,dearestcost;
	xWORD p = p_nSide;
	xWORD nPointsRemaining = l_nTotalPoints - l_nPoints;
	xWORD cnt,maxtry=500;
	xWORD nCountCapitol,nCountWorst,nCityCount;
	xWORD worstCity,worstCityCount;

	static xBOOL fDoingAutoplace = FALSE;

	if (fDoingAutoplace) return;
	fDoingAutoplace = TRUE;

	//debugMsg((DL+0, "doAutoPlace: entry side=%d remain=%d\n",p,nPointsRemaining));

	// Find the cheapest, shittiest army we can produce
	// If we don't have enough points, C'est la Vie.... exit...
	cheapest = -1;
	for (i=0,cheapestcost=10000;i<g.ArmyData.nRegulars[p];i++) {
		if (g.ArmyData.Army[p][i].nSetupPoints < cheapestcost) {
			cheapest = i;
			cheapestcost = g.ArmyData.Army[p][i].nSetupPoints;
		}
	}
	if (cheapest < 0 || cheapestcost > nPointsRemaining) {
		fDoingAutoplace = FALSE;
		return;
	}
	//debugMsg((DL+0, "doAutoPlace: cheapest=%d cost=%d\n",cheapest,cheapestcost));


	// Put (cheap) one in the capitol
	if (g.Player[p].nCapitolCity >= 0) {
		ccAddArmyPos(p, cheapest, g.City[g.Player[p].nCapitolCity].nX, g.City[g.Player[p].nCapitolCity].nY);
		gTimer.xWait(1);
		nPointsRemaining -= cheapestcost;
	}
	//debugMsg((DL+0, "doAutoPlace: done capitol:%d remain=%d\n",g.Player[p].nCapitolCity,nPointsRemaining));

	// Now put (cheap) one in each city we own
	// If we run out of points, just exit
	for (i=0;i<g.nMaxCities;i++) {
		if (g.City[i].bOwner == p && i != g.Player[p].nCapitolCity) {
			if (cheapestcost > nPointsRemaining) {
				fDoingAutoplace = FALSE;
				return;
			}
			ccAddArmyPos(p, cheapest, g.City[i].nX, g.City[i].nY);
			gTimer.xWait(1);
			nPointsRemaining -= cheapestcost;
			//debugMsg((DL+0, "doAutoPlace: done city:%d remain=%d\n",i,nPointsRemaining));
		}
	}

	// Now do the following...
	// While we have points left
	cnt = 0;
	while (nPointsRemaining > 0 && cnt++ < maxtry) {

		//debugMsg((DL+0, "doAutoPlace: loop top(%d) remain=%d\n",cnt,nPointsRemaining));

		// Find the best thing we can produce
		dearest = -1;
		for (i=0,dearestcost=0;i<g.ArmyData.nRegulars[p];i++) {
			if (g.ArmyData.Army[p][i].nSetupPoints > dearestcost && g.ArmyData.Army[p][i].nSetupPoints <= nPointsRemaining) {
				dearest = i;
				dearestcost = g.ArmyData.Army[p][i].nSetupPoints;
			}
		}
		//debugMsg((DL+1, "doAutoPlace: dearest=%d cost=%d remain=%d\n",dearest,dearestcost,nPointsRemaining));

		// If we can't produce anything, just exit
		if (dearest < 0 || dearestcost <= 0) {
			fDoingAutoplace = FALSE;
			return;
		}

		// Find armies in the capitol
		if (g.Player[p].nCapitolCity >= 0) {
			nCountCapitol = countArmy(g.City[g.Player[p].nCapitolCity].nX, g.City[g.Player[p].nCapitolCity].nY);
			nCountCapitol += countArmy(g.City[g.Player[p].nCapitolCity].nX+1, g.City[g.Player[p].nCapitolCity].nY);
			nCountCapitol += countArmy(g.City[g.Player[p].nCapitolCity].nX, g.City[g.Player[p].nCapitolCity].nY+1);
			nCountCapitol += countArmy(g.City[g.Player[p].nCapitolCity].nX+1, g.City[g.Player[p].nCapitolCity].nY+1);
		} else {
			nCountCapitol = 10000;
		}
		//debugMsg((DL+1, "doAutoPlace: capitol count=%d\n",nCountCapitol));

		// Find the non-capitol with least armies
		worstCity = -1;
		worstCityCount = 10000;
		for (i=0;i<g.nMaxCities;i++) {
			if (i == g.Player[p].nCapitolCity) continue;
			if (g.City[i].bOwner != p) continue;
			nCityCount  = countArmy(g.City[i].nX, g.City[i].nY);
			nCityCount += countArmy(g.City[i].nX+1, g.City[i].nY);
			nCityCount += countArmy(g.City[i].nX, g.City[i].nY+1);
			nCityCount += countArmy(g.City[i].nX+1, g.City[i].nY+1);

			if (nCityCount < worstCityCount) {
				worstCity = i;
				worstCityCount = nCityCount;
			}
		}
		nCountWorst = worstCityCount;;
		//debugMsg((DL+1, "doAutoPlace: worst count=%d at %d\n",nCountWorst,worstCity));

		// Put it in the city with least armies (capitol gets preference)
		if (nCountCapitol <= nCountWorst) {
			if (dearestcost > nPointsRemaining) {
				fDoingAutoplace = FALSE;
				return;
			}
			ccAddArmyPos(p, dearest, g.City[g.Player[p].nCapitolCity].nX, g.City[g.Player[p].nCapitolCity].nY);
			gTimer.xWait(1);
			nPointsRemaining -= dearestcost;
		} else {
			if (dearestcost > nPointsRemaining) {
				fDoingAutoplace = FALSE;
				return;
			}
			ccAddArmyPos(p, dearest, g.City[worstCity].nX, g.City[worstCity].nY);
			gTimer.xWait(1);
			nPointsRemaining -= dearestcost;
		}
		//debugMsg((DL+1, "doAutoPlace: added... remain=%d\n",nPointsRemaining));
	}

	fDoingAutoplace = FALSE;
	return;
}



// End of ARMYPOS.CPP
