// POPSTRU.CPP
//
// Code file for the view: V_POPSTRU
//

// LOCALIZATION FRIENDLY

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
#include "game/ui/popups/structure_popup.h"
#include "game/ui/view_ids/structure_popup_ids.h"

#include "game/ui/popups/army_popup.h"

#include "game/ui/reports/city_report.h"
#include "game/ui/reports/ruin_report.h"
#include "game/ui/reports/site_report.h"
#include "game/ui/world/build_dialog.h"
#include "game/ui/world/vector_dialog.h"
#include "game/ui/world/raze_confirmation.h"
#include "game/ui/world/build_site_dialog.h"


// Static function declarations
static xWORD handleStructurePopupEvent(xcEvent *p_e);
static void updateStructurePopupControls(void);
static void updateStructurePopupCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleStructurePopupLifecycle(xWORD p_nFlag);
static void drawStructurePopupElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void drawStructurePopupContents(BOOL p_fDrawAll, xWORD nX, xWORD nY);


static void handleStructurePopupCommand(xID id);

static xBOOL l_fReadyToClose;

#define TOL 2
static  xWORD l_nTol;



/////////////////////////////////////////////////////////
//
// openStructurePopup()
//
void openStructurePopup(xWORD p_nX, xWORD p_nY)
{
	xINT iX=-1, iY=-1;

	recalcNumCities();
	l_fReadyToClose = FALSE;
	l_nTol = 0;

	if (p_nX >= 0 && p_nY >= 0)
		xGetDialogCentreCoords(DLG_POPSTRU,p_nX,p_nY,&iX,&iY);


    gDisplay.xOpenDialog(DLG_POPSTRU, handleStructurePopupEvent, updateStructurePopupControls, updateStructurePopupCursor, handleStructurePopupLifecycle, drawStructurePopupElement, iX, iY);

 	iX = p_nX;
	iY = p_nY;
	gDisplay.xModifyForOffsetNeg(&iX,&iY);
    xUpdateActiveControlStates();
    drawStructurePopupContents(TRUE,iX,iY);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// handleStructurePopupEvent()
//
static xWORD handleStructurePopupEvent(xcEvent *p_e)
{
	xINT iX,iY;
	xID id;


    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
			if (l_nTol < TOL) break;
 			l_fReadyToClose = TRUE;
			drawStructurePopupContents(FALSE,p_e->xGetX(),p_e->xGetY());
            break;
        case xk_ET_COMMAND:
            break;
        case xk_ET_BUTTON:
            break;
        case xk_ET_RADIOBUTT:
            break;
        case xk_ET_CHECKBOX:
            break;
        case xk_ET_PADDOWN:
            break;
        case xk_ET_PADUP:
 			handleStructurePopupCommand(p_e->xGetMessage());
            break;
        case xk_ET_PADMOVE:
			if (l_nTol < TOL) break;
			l_fReadyToClose = TRUE;
            break;
        case xk_ET_PADTIME:
            break;
        case xk_ET_TIMER:
			if (checkCountdown()) break;
			if (l_nTol < TOL) l_nTol++;
            break;
        case xk_ET_KEY:
            switch (p_e->xGetMessage()) {
                case xk_K_CTRL_S:
                    xScreenCapture();
                    break;
				default:
					gDisplay.xCloseDialog();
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
        case xk_ET_LEFTBUTTON:
        case xk_ET_RIGHTBUTTON:
			iX = p_e->xGetX();
			iY = p_e->xGetY();
			gDisplay.xModifyForOffsetNeg(&iX,&iY);
			id = xGetButtonAt(iX,iY,xk_GB_UPDOWN);
			if (!p_e->xGetMessage())	{
				if (l_fReadyToClose) {
					xcPad *ppad = GETPAD(id);
					if (!ppad) {
						gDisplay.xCloseDialog();
						break;
					}
					if (ppad->xGetState() == xk_NOTACTIVE) {
						gDisplay.xCloseDialog();
						break;
					}
					handleStructurePopupCommand(id);
				} else {
					l_fReadyToClose = TRUE;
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
// updateStructurePopupControls()
//
static void updateStructurePopupControls(void)
{
 	ARMY_COMMANDS ac;
	xBOOL fLock = gTurn.GetLock();
	xBOOL fOverride = TRUE;

	getPossibleArmyCommands(&ac);
	
	if (!fLock && gNumCities[g.nThisPlayer] > 0) {
		xSetButtonState(PAD_PRODUCTION,xk_UP);
		xSetButtonState(PAD_VECTORING,xk_UP);
		xSetButtonState(PAD_BUILD,xk_UP);
		xSetButtonState(PAD_CAPITOL,xk_UP);
	} else {
		xSetButtonState(PAD_PRODUCTION,xk_NOTACTIVE);
		xSetButtonState(PAD_VECTORING,xk_NOTACTIVE);
		xSetButtonState(PAD_BUILD,xk_NOTACTIVE);
		xSetButtonState(PAD_CAPITOL,xk_NOTACTIVE);
	}

 	xSetButtonState(PAD_RAZE,    (ac.fRaze) ? xk_UP : xk_NOTACTIVE);

	xSetButtonState(PAD_RPTCITY,	(!fLock || fOverride) ? xk_UP : xk_NOTACTIVE);
	xSetButtonState(PAD_RPTRUIN,	((!fLock || fOverride) && g.nMaxRuins > 0) ? xk_UP : xk_NOTACTIVE);
	xSetButtonState(PAD_RPTSITE,	((!fLock || fOverride) && g.nMaxSites > 0) ? xk_UP : xk_NOTACTIVE);

    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// updateStructurePopupCursor()
//
static void updateStructurePopupCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
	if (checkCountdownCursor()) return;
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// handleStructurePopupLifecycle()
//
static void handleStructurePopupLifecycle(xWORD p_nFlag)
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
// drawStructurePopupElement()
//
static void drawStructurePopupElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
{
    switch (p_id) {
        case 0:
            break;
        default:
            break;
    }
    return;
}


/////////////////////////////////////////////////////////
//
// drawStructurePopupContents()
//
static void drawStructurePopupContents(BOOL p_fDrawAll, xWORD nX, xWORD nY)
{
 	ARMY_COMMANDS ac;
	xBOOL fLock = gTurn.GetLock();
	xBOOL fOverride = TRUE;

	getPossibleArmyCommands(&ac);
	
	if (p_fDrawAll) {
		xSetLabelText(STRV_TEXT0,wtTextId(k_TXT_POPSTRUC,0));
		xSetLabelText(STRV_TEXT1,wtTextId(k_TXT_POPSTRUC,1));
		xSetLabelText(STRV_TEXT2,wtTextId(k_TXT_POPSTRUC,2));
		xSetLabelText(STRV_TEXT3,wtTextId(k_TXT_POPSTRUC,3));
		xSetLabelText(STRV_TEXT4,wtTextId(k_TXT_POPSTRUC,4));
		xSetLabelText(STRV_TEXT5,wtTextId(k_TXT_POPSTRUC,5));
		xSetLabelText(STRV_TEXT6,wtTextId(k_TXT_POPSTRUC,6));
		xSetLabelText(STRV_TEXT7,wtTextId(k_TXT_POPSTRUC,7));
	}

    xID idButt = xGetButtonAt(nX,nY,xk_GB_UPDOWN);

	// Production
	if (idButt == PAD_PRODUCTION)
		xSetLabelTextColors(STRV_TEXT0,kBrownTextHi,0,0);
	else if (!fLock && gNumCities[g.nThisPlayer] > 0)
		xSetLabelTextColors(STRV_TEXT0,kBrownTextOn,0,0);
	else
		xSetLabelTextColors(STRV_TEXT0,kBrownTextOff,0,0);

	// Vectoring
	if (idButt == PAD_VECTORING)
		xSetLabelTextColors(STRV_TEXT1,kBrownTextHi,0,0);
	else if (!fLock && gNumCities[g.nThisPlayer] > 0)
		xSetLabelTextColors(STRV_TEXT1,kBrownTextOn,0,0);
	else
		xSetLabelTextColors(STRV_TEXT1,kBrownTextOff,0,0);

	// Building
	if (idButt == PAD_BUILD)
		xSetLabelTextColors(STRV_TEXT2,kBrownTextHi,0,0);
	else if (!fLock && gNumCities[g.nThisPlayer] > 0)
		xSetLabelTextColors(STRV_TEXT2,kBrownTextOn,0,0);
	else
		xSetLabelTextColors(STRV_TEXT2,kBrownTextOff,0,0);

	// Razing
	if (idButt == PAD_RAZE)
		xSetLabelTextColors(STRV_TEXT3,kBrownTextHi,0,0);
	else if (ac.fRaze)
		xSetLabelTextColors(STRV_TEXT3,kBrownTextOn,0,0);
	else
		xSetLabelTextColors(STRV_TEXT3,kBrownTextOff,0,0);

	// City Report
	if (idButt == PAD_RPTCITY)
		xSetLabelTextColors(STRV_TEXT4,kBrownTextHi,0,0);
	else if (!fLock || fOverride)
		xSetLabelTextColors(STRV_TEXT4,kBrownTextOn,0,0);
	else
		xSetLabelTextColors(STRV_TEXT4,kBrownTextOff,0,0);

	// Ruin Report
	if (idButt == PAD_RPTRUIN)
		xSetLabelTextColors(STRV_TEXT5,kBrownTextHi,0,0);
	else if ((!fLock || fOverride) && g.nMaxRuins > 0)
		xSetLabelTextColors(STRV_TEXT5,kBrownTextOn,0,0);
	else
		xSetLabelTextColors(STRV_TEXT5,kBrownTextOff,0,0);

	// Site Report
	if (idButt == PAD_RPTSITE)
		xSetLabelTextColors(STRV_TEXT6,kBrownTextHi,0,0);
	else if ((!fLock || fOverride) && g.nMaxSites > 0)
		xSetLabelTextColors(STRV_TEXT6,kBrownTextOn,0,0);
	else
		xSetLabelTextColors(STRV_TEXT6,kBrownTextOff,0,0);

	// Goto Capitol
	if (idButt == PAD_CAPITOL)
		xSetLabelTextColors(STRV_TEXT7,kBrownTextHi,0,0);
	else if (!fLock && gNumCities[g.nThisPlayer] > 0)
		xSetLabelTextColors(STRV_TEXT7,kBrownTextOn,0,0);
	else
		xSetLabelTextColors(STRV_TEXT7,kBrownTextOff,0,0);


	xRefresh();

    return;
}


static void handleStructurePopupCommand(xID id)
{
	xWORD nCurr = gTurn.GetCurrentPlayer();
	xWORD nData,a = gCurrent[nCurr].nArmy;

	switch (id) {
	case PAD_PRODUCTION:
		gDisplay.xCloseDialog();
		openCityProductionDialog();
		break;
	case PAD_VECTORING:
		gDisplay.xCloseDialog();
		openVector();
		break;
	case PAD_BUILD:
		gDisplay.xCloseDialog();
		if (a) {
			xWORD nData = getSiteAt(g.Army[a].nX,g.Army[a].nY);
			if (nData >= 0) {
				openBuildSiteDialog(nData);
			}
		}
		openBuild();
		break;
	case PAD_RAZE:
		gDisplay.xCloseDialog();
		if (!a) break;
		nData = getCityAt(g.Army[a].nX,g.Army[a].nY);
		if (nData >= 0) {
			openRazeConfirmation(RAZE_CITY,nData);
		} else {
			nData = getSiteAt(g.Army[a].nX,g.Army[a].nY);
			if (nData >= 0) {
				openRazeConfirmation(RAZE_SITE,nData);
			}
		}
		break;
	case PAD_RPTCITY:
		gDisplay.xCloseDialog();
		openRptcity();
		break;
	case PAD_RPTRUIN:
		gDisplay.xCloseDialog();
		openRptruin();
		break;
	case PAD_RPTSITE:
		gDisplay.xCloseDialog();
		openRptsite();
		break;
	case PAD_CAPITOL:
		gDisplay.xCloseDialog();
		nData = g.Player[nCurr].nHomeCity;
		if (nData >= 0) {
			gMapDisplay.Centre(g.City[nData].nX,g.City[nData].nY);
			gStratDisplay.Redraw();
		}
		break;
	default:
		gDisplay.xCloseDialog();
		break;
	}
}




// End of POPSTRU.CPP
