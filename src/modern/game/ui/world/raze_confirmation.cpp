// CHKRAZE.CPP
//
// Code file for the view: V_CHKRAZE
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
#include "game/ui/world/raze_confirmation.h"
#include "game/ui/view_ids/raze_confirmation_ids.h"

#include "game/ui/game_frame.h"
#include "game/rules/quest_rules.h"


// Static function declarations
static xWORD handleRazeConfirmationEvent(xcEvent *p_e);
static void updateRazeConfirmationControls(void);
static void updateRazeConfirmationCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleRazeConfirmationLifecycle(xWORD p_nFlag);
static void drawRazeConfirmationElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void drawRazeConfirmationContents(BOOL p_fDrawAll);


static xWORD l_nType,l_nData;


/////////////////////////////////////////////////////////
//
// openRazeConfirmation()
//
void openRazeConfirmation(xWORD p_nType, xWORD p_nData)
{
	l_nType = p_nType;
	l_nData = p_nData;

    gDisplay.xOpenDialog(DLG_CHKRAZE, handleRazeConfirmationEvent, updateRazeConfirmationControls, updateRazeConfirmationCursor, handleRazeConfirmationLifecycle, drawRazeConfirmationElement);

    drawRazeConfirmationContents(TRUE);
    xUpdateActiveControlStates();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// handleRazeConfirmationEvent()
//
static xWORD handleRazeConfirmationEvent(xcEvent *p_e)
{
    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
            break;
        case xk_ET_COMMAND:
            break;
        case xk_ET_BUTTON:
            switch (p_e->xGetMessage()) {
                case BUTT_OKAY:
                    gDisplay.xCloseDialog();
					if (l_nType == RAZE_CITY)
						doRazeCity(l_nData,FALSE);
					else
						doRazeSite(l_nData);
                    break;
                case BUTT_CANCEL:
                    gDisplay.xCloseDialog();
                    break;
            }
            break;
        case xk_ET_RADIOBUTT:
            break;
        case xk_ET_CHECKBOX:
            break;
        case xk_ET_PADDOWN:
            break;
        case xk_ET_PADUP:
            break;
        case xk_ET_PADMOVE:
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
// updateRazeConfirmationControls()
//
static void updateRazeConfirmationControls(void)
{
    xSetButtonState(BUTT_OKAY,xk_UP);
    xSetButtonState(BUTT_CANCEL,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// updateRazeConfirmationCursor()
//
static void updateRazeConfirmationCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
	if (checkCountdownCursor()) return;
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// handleRazeConfirmationLifecycle()
//
static void handleRazeConfirmationLifecycle(xWORD p_nFlag)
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
// drawRazeConfirmationElement()
//
static void drawRazeConfirmationElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
{
    switch (p_id) {
        case IM_RAZE:
			drawFrame128(IMD_RAZE,p_iX,p_iY);
            break;
        default:
            break;
    }
    return;
}


/////////////////////////////////////////////////////////
//
// drawRazeConfirmationContents()
//
static void drawRazeConfirmationContents(BOOL p_fDrawAll)
{
	xSetLabelText(STRV_TEXT0,wtText(k_TXT_RAZE0));
	if (l_nType == RAZE_CITY)
		xSetFormattedLabelText(STRV_TEXT1,wtText(k_TXT_RAZE1),g.City[l_nData].szName);
	else
		xSetFormattedLabelText(STRV_TEXT1,wtText(k_TXT_RAZE1),g.Site[l_nData].szName);
	xSetLabelText(STRV_TEXT2,wtText(k_TXT_RAZE2));

	xRefresh();

    return;
}


void doRazeCity(xWORD p_nCity, xBOOL p_fOnCapture)
{
	if (p_fOnCapture)
		ccRaze(p_nCity,g.nThisPlayer,-1);
	else
		ccRaze(p_nCity,g.nThisPlayer,g.nThisPlayer);
}

void doRazeSite(xWORD p_nSite)
{
	checkQuests(CQ_RAZESITE,gCurrent[g.nThisPlayer].nHero,0,0,p_nSite);
	ccRazeSite(p_nSite,g.nThisPlayer);
}





// End of CHKRAZE.CPP
