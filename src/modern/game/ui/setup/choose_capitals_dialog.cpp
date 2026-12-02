// CHSCAPS.CPP
//
// Code file for the view: V_CHSCAPS
//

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
#include "game/ui/setup/choose_capitals_dialog.h"
#include "game/ui/view_ids/choose_capitals_dialog_ids.h"

#include "game/ui/setup/setup_dialog.h"
#include "game/scenario/scenario_loading.h"
#include "game/ui/setup/random_map_dialog.h"
#include "game/world/terrain_remap.h"


// Static function declarations
static xWORD handleChooseCapitalsEvent(xcEvent *p_e);
static void updateChooseCapitalsControls(void);
static void updateChooseCapitalsCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleChooseCapitalsLifecycle(xWORD p_nFlag);
static void drawChooseCapitalsElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void drawChooseCapitalsDialogContents(BOOL p_fDrawAll);

static xBOOL l_fAllDone[MAX_PLAYERS] = {0,0,0,0,0,0,0,0};

static xWORD l_nMe;
static xBOOL l_fHotSeat,l_fNetwork,l_fAllComputer,l_fDoingAI,l_fWaiting;

static xWORD l_nCapitol[MAX_PLAYERS] = {-1,-1,-1,-1,-1,-1,-1,-1};
static xBOOL l_fChoosingCapitols = FALSE;

static xWORD rollCapitalChoiceFromTimer(xWORD b, xWORD c);

static void chooseComputerSideCapital(xWORD side);

/////////////////////////////////////////////////////////
//
// openChooseCapitalsDialog()
//
void openChooseCapitalsDialog(void)
{
	l_fChoosingCapitols = TRUE;

	// Find the first human on this machine
	xWORD i;
	l_nMe = -1;
	l_fHotSeat = FALSE;
	l_fNetwork = (xCommPlayerCount() > 1);
	l_fAllComputer = FALSE;
	l_fDoingAI = FALSE;
	l_fWaiting = FALSE;
	for (i=0;i<MAX_PLAYERS;i++) {
		if (g.Player[i].fUsed && g.Player[i].nLevel == HUMAN) {
			if (g.Player[i].bPCid == xCommLocalPlayerSlot()) {
				if (l_nMe == -1) {
					l_nMe = i;
				} else {
					l_fHotSeat = TRUE;
				}
			}
		}
	}
	if (l_nMe < 0) {
		l_fAllComputer = TRUE;
		l_fDoingAI = TRUE;
		for (i=0;i<MAX_PLAYERS;i++) {
			if (g.Player[i].fUsed) {
				l_nMe = i;
				break;
			}
		}
	}

	// Set up the strat map & the cities
	WAITCURS;
	loadMap();
	initializeScenarioPlayerState();
	loadTerrain(FALSE);
	loadArmies(TRUE);
	loadCities(TRUE);
	l_fChoosingCapitols = TRUE;

	// Init the strat map
	loadOrGenerateStrategicMapBitmaps((gResolutionX>640)?TRUE:FALSE);
	if (gResolutionX>640) {
		xSetBmapName(BM_STRAT,"STRAT_L",kPathScenario);
		xSetBmapName(BM_BIGSTRAT,"STRAT_L",kPathScenario);
		xSetBmapName(BM_HIDDENSAVE,"STRAT_L",kPathScenario);
		xSetBmapName(BM_SAVESTRAT,"STRAT_L",kPathScenario);
	} else {
		xSetBmapName(BM_STRAT,"STRAT_S",kPathScenario);
		xSetBmapName(BM_BIGSTRAT,"STRAT_L",kPathScenario);
		xSetBmapName(BM_HIDDENSAVE,"STRAT_L",kPathScenario);
		xSetBmapName(BM_SAVESTRAT,"STRAT_S",kPathScenario);
	}
	xLoadPic(BM_STRAT);
	xLoadPic(BM_BIGSTRAT);
	xLoadPic(BM_HIDDENSAVE);
	xLoadPic(BM_SAVESTRAT);

 	gBigStratDisplay.Init(0,0,200,250,NULL,TRUE);
	gBigStratDisplay.SetMode(STRATMODE_CHOOSECAPS,-1);

    gDisplay.xOpenDialog(DLG_CHSCAPS, handleChooseCapitalsEvent, updateChooseCapitalsControls, updateChooseCapitalsCursor, handleChooseCapitalsLifecycle, drawChooseCapitalsElement);

    drawChooseCapitalsDialogContents(TRUE);
    xUpdateActiveControlStates();
    xRefresh();

	if (l_fDoingAI) {
		msgChooseCapsDone(0);
	}

    return;
}


/////////////////////////////////////////////////////////
//
// handleChooseCapitalsEvent()
//
static xWORD handleChooseCapitalsEvent(xcEvent *p_e)
{
	xWORD i;
	xWORD c,lx,ly,x,y;

    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
            break;
        case xk_ET_COMMAND:
            break;
        case xk_ET_BUTTON:
            switch (p_e->xGetMessage()) {
                case BUTT_DONE:
					if (l_fHotSeat) {
						// Look for next player
						for (i=l_nMe+1;i<MAX_PLAYERS;i++) {
							if (g.Player[i].fUsed && g.Player[i].nLevel == HUMAN) {
								if (g.Player[i].bPCid == xCommLocalPlayerSlot()) {
									l_nMe = i;
									drawChooseCapitalsDialogContents(TRUE);
									xUpdateActiveControlStates();
									xRefresh();
									break;
								}
							}
						}
						if (i >= MAX_PLAYERS) {
							ccFinishPlayerCapitalSelection(xCommLocalPlayerSlot());
						}
					} else {
						ccFinishPlayerCapitalSelection(xCommLocalPlayerSlot());
					}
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
					if (g.Options.fHiddenMap) {
						c = (3*lx)/200 + 3*((3*ly)/250);
						FORCERANGE(c,0,8);
					} else {
						gBigStratDisplay.LocalOverviewPixelsToMapCoordinates(lx, ly, &x, &y);
						c = getNearestCityAt(x,y,MAX_PLAYERS,TRUE);
					}
					if (c >= 0) {
						ccRequestStartingCapital(l_nMe,c);
					}
                    break;
            }
            break;
        case xk_ET_PADUP:
            break;
        case xk_ET_PADMOVE:
            break;
        case xk_ET_PADTIME:
            break;
        case xk_ET_TIMER:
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
// updateChooseCapitalsControls()
//
static void updateChooseCapitalsControls(void)
{
	if (l_fDoingAI || l_fAllDone[xCommLocalPlayerSlot()])
		xSetButtonState(PAD_STRAT,xk_NOTACTIVE);
	else
		xSetButtonState(PAD_STRAT,xk_UP);

	if (l_fDoingAI || l_nCapitol[l_nMe] < 0 || l_fAllDone[xCommLocalPlayerSlot()])
		xSetButtonState(BUTT_DONE,xk_NOTACTIVE);
	else
		xSetButtonState(BUTT_DONE,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// updateChooseCapitalsCursor()
//
static void updateChooseCapitalsCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// handleChooseCapitalsLifecycle()
//
static void handleChooseCapitalsLifecycle(xWORD p_nFlag)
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
// drawChooseCapitalsElement()
//
static void drawChooseCapitalsElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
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
// drawChooseCapitalsDialogContents()
//
static void drawChooseCapitalsDialogContents(BOOL p_fDrawAll)
{
	if (gDisplay.xGetCurrentView() != V_CHSCAPS) return;

	if (p_fDrawAll) {
		xRequestIconRedraw(IM_STRAT);
	}

	if (l_nMe < 0 || (l_fWaiting && g.Player[l_nMe].nLevel==HUMAN)) {
		xSetLabelTextColors(STRV_TEXT0,kTextColor,kBlack);
		xSetLabelText(STRV_TEXT0,wtTextId(k_TXT_CHOOSECAPS,2));
	} else if (l_fDoingAI) {
		xSetLabelTextColors(STRV_TEXT0,g.Player[l_nMe].nColor[0],g.Player[l_nMe].nColor[1]);
		xSetFormattedLabelText(STRV_TEXT0,wtTextId(k_TXT_CHOOSECAPS,1),g.Player[l_nMe].szName);
	} else {
		xSetLabelTextColors(STRV_TEXT0,g.Player[l_nMe].nColor[0],g.Player[l_nMe].nColor[1]);
		xSetFormattedLabelText(STRV_TEXT0,wtTextId(k_TXT_CHOOSECAPS,0),g.Player[l_nMe].szName);
	}

    return;
}

void msgChooseCapsRequest(xWORD side, xWORD choice)
{
	// Check if somebody else has it
	xWORD i;

	for (i=0;i<MAX_PLAYERS;i++) {
		if (i == side) continue;
		if (l_nCapitol[i] == choice) {
			return;
		}
	}

	ccReplyToStartingCapitalRequest(side,choice);

	return;
}


void msgChooseCapsReply(xWORD side, xWORD choice)
{
	if (!g.Options.fHiddenMap && l_nCapitol[side] >= 0) {
		g.City[l_nCapitol[side]].bOwner = MAX_PLAYERS;
	}
	l_nCapitol[side] = choice;
	if (!g.Options.fHiddenMap)
		g.City[choice].bOwner = (xBYTE) side;

	if (gDisplay.xGetCurrentView() == V_CHSCAPS) {
		gBigStratDisplay.ForceMode(STRATMODE_CHOOSECAPS,-1);
		drawChooseCapitalsDialogContents(TRUE);
		xUpdateActiveControlStates();
		xRefresh();
	}
	return;
}


void msgChooseCapsAI(xWORD side, xWORD choice)
{
	l_nMe = side;
	l_nCapitol[side] = choice;
	if (!g.Options.fHiddenMap)
		g.City[choice].bOwner = (xBYTE) side;

	if (gDisplay.xGetCurrentView() == V_CHSCAPS) {
		gBigStratDisplay.ForceMode(STRATMODE_CHOOSECAPS,-1);
		drawChooseCapitalsDialogContents(TRUE);
		xUpdateActiveControlStates();
		xRefresh();
	}

	return;
}


void msgChooseCapsDone(xWORD id)
{
	xWORD i;
	xBOOL fAllDone = TRUE;

	if (id >= 0) {
		l_fAllDone[id] = TRUE;
	}

	for (i=0;i<xCommPlayerCount();i++) {
		if (!l_fAllDone[i]) {
			fAllDone = FALSE;
			break;
		}
	}

	if (id == xCommLocalPlayerSlot()) l_fWaiting = TRUE;

	drawChooseCapitalsDialogContents(FALSE);
	xUpdateActiveControlStates();
	xRefresh();

	if (!fAllDone) return;


	// Choose capitols for AI
	l_fDoingAI = TRUE;
	xUpdateActiveControlStates();
	xRefresh();
	if (xCommLocalPlayerSlot() == 0) {
		for (i=0;i<MAX_PLAYERS;i++) {
			if (g.Player[i].fUsed && g.Player[i].nLevel != HUMAN &&
				g.Player[i].nLevel != PLAYEROFF) {

				l_nMe = i;
				drawChooseCapitalsDialogContents(FALSE);
				xUpdateActiveControlStates();
				xRefresh();

				chooseComputerSideCapital(i);
				ccSelectComputerStartingCapital(i,l_nCapitol[i]);
				gTimer.xWait(10);
			}
		}
		// Notify that we're ready to start
		ccFinishAllCapitalSelections();
	}


	return;
}


void msgChooseCapsAllDone(void)
{
	xWORD i;
	xWORD x1,x2,y1,y2;

	if (g.Options.fHiddenMap) {

		// Get a city for everybody
		for (i=0;i<MAX_PLAYERS;i++) {
			if (g.Player[i].fUsed && g.Player[i].nLevel != PLAYEROFF && l_nCapitol[i] >= 0) {
				x1 = (l_nCapitol[i]%3) * (gMapHdr.nWidth/3);
				x2 = x1 + (gMapHdr.nWidth/3);
				y1 = (l_nCapitol[i]/3) * (gMapHdr.nHeight/3);
				y2 = y1 + (gMapHdr.nHeight/3);

				l_nCapitol[i] = getNearestCityAt((x1+x2)/2, (y1+y2)/2, MAX_PLAYERS, TRUE);
				g.City[l_nCapitol[i]].bOwner = (xBYTE) i;
			}
		}

	}

	// Reset Flags
	for (i=0;i<MAX_PLAYERS;i++) {
		l_fAllDone[i] = FALSE;
	}

	// Start her going again!
	gDisplay.xCloseDialog();	
	msgSetupBegin(-1);
	return;
}

void msgChooseCapsDropout(xWORD id)
{
	xWORD i;
	for (i=id;i<MAX_PLAYERS-1;i++) {
		l_fAllDone[i] = l_fAllDone[i+1];			
	}
	l_fAllDone[i] = FALSE;
	msgChooseCapsDone(-1);
	return;
}

xBOOL getChosenCapitols(xWORD p_nCaps[MAX_PLAYERS])
{
	if (!l_fChoosingCapitols) return FALSE;
	l_fChoosingCapitols = FALSE;

	xWORD i;

	for (i=0;i<MAX_PLAYERS;i++) {
		p_nCaps[i] = l_nCapitol[i];
		l_nCapitol[i] = -1;
	}

	return TRUE;
}


static void chooseComputerSideCapital(xWORD side)
{
	xWORD i,j,nearest,dist,bestdistance=0,bestcity=-1;
	xBOOL fGotMe;
	xWORD nArray[9],nCount;

	if (g.Options.fHiddenMap) {

		nCount = 0;
		for (i=0;i<9;i++) {
			fGotMe = FALSE;
			for (j=0;j<MAX_PLAYERS;j++) {
				if (l_nCapitol[j] == i) {
					fGotMe = TRUE;
					break;
				}
			}
			if (fGotMe) continue;
			nArray[nCount++] = i;
		}

		l_nCapitol[side] = nArray[rollCapitalChoiceFromTimer(nCount,-1)];

	} else {

		for (i=0;i<g.nMaxCities;i++) {

			// Check if someone has me
			fGotMe = FALSE;
			for (j=0;j<MAX_PLAYERS;j++) {
				if (j == side) continue;
				if (l_nCapitol[j] == i) {
					fGotMe = TRUE;
					break;
				}
			}
			if (fGotMe) continue;

			// Check the distance from others
			nearest = 1000;
			for (j=0;j<MAX_PLAYERS;j++) {
				if (j == side) continue;
				if (l_nCapitol[j] >= 0) {
					dist = APPROX_DIST(g.City[l_nCapitol[j]].nX, g.City[l_nCapitol[j]].nY, g.City[i].nX, g.City[i].nY);
					if (dist < nearest) {
						nearest = dist;
					}
				}
			}

			if (nearest > bestdistance) {
				bestdistance = nearest;
				bestcity = i;
			}

		}

		l_nCapitol[side] = bestcity;
	}

}

xWORD *chosenCapitolsArray(void)
{
	return l_nCapitol;
}

static xWORD rollCapitalChoiceFromTimer(xWORD b, xWORD c)
{
	xDWORD lTime = gTimer.xGetTimer();

	lTime = lTime >> 4;
	lTime = (lTime%b) +1 + c;

	FORCERANGE(lTime,c+1,c+b);

	return (xWORD) lTime;
}

// End of CHSCAPS.CPP
