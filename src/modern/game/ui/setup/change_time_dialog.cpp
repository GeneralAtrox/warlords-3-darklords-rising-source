// CHGTIME.CPP
//
// Code file for the view: V_CHGTIME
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
#include "game/ui/setup/change_time_dialog.h"
#include "game/ui/view_ids/change_time_dialog_ids.h"


// Static function declarations
static xWORD handleChangeTimeEvent(xcEvent *p_e);
static void updateChangeTimeControls(void);
static void updateChangeTimeCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleChangeTimeLifecycle(xWORD p_nFlag);
static void chgtimeDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_chgtime(BOOL p_fDrawAll);

#define CHECKEVERY 10

xBOOL checkChangeTime(void)
{
	if (g.Options.bTimeLimit && gTurn.GetCurrentTurn() % CHECKEVERY == 0) {
		if (xCommMyNumber() == 0 &&
			g.Player[g.nThisPlayer].nLevel == HUMAN) {
				openChgtime();
				return TRUE;
		}
	}
	return FALSE;
}



/////////////////////////////////////////////////////////
//
// openChgtime()
//
void openChgtime(void)
{
    gDisplay.xOpenDialog(DLG_CHGTIME, handleChangeTimeEvent, updateChangeTimeControls, updateChangeTimeCursor, handleChangeTimeLifecycle, chgtimeDraw);

	xSetScrollbar(SBAR_TIMELIMIT,g.Options.bTimeLimit);

    draw_chgtime(TRUE);
    xLegalButtons();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// handleChangeTimeEvent()
//
static xWORD handleChangeTimeEvent(xcEvent *p_e)
{
    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
            break;
        case xk_ET_COMMAND:
            break;
        case xk_ET_BUTTON:
            switch (p_e->xGetMessage()) {
                case BUTT_DONE:
					ccChangeTimeLimit((xWORD)g.Options.bTimeLimit);
                    gDisplay.xCloseDialog();
					continuePlayerSetup(CPS_CHANGETIME);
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
			g.Options.bTimeLimit = (xBYTE) p_e->xGetData();
			draw_chgtime(FALSE);
			xLegalButtons();
			xRefresh();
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
// updateChangeTimeControls()
//
static void updateChangeTimeControls(void)
{
    xSetButton(BUTT_DONE,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// updateChangeTimeCursor()
//
static void updateChangeTimeCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// handleChangeTimeLifecycle()
//
static void handleChangeTimeLifecycle(xWORD p_nFlag)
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
            xLegalButtons();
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
// chgtimeDraw()
//
static void chgtimeDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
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
// draw_chgtime()
//
static void draw_chgtime(BOOL p_fDrawAll)
{
	xWORD nTimeLimit = g.Options.bTimeLimit;

	xSetStrvf(STRV_TEXT0,wtTextId(k_TXT_TIMELIMIT_TEXT,0),gTurn.GetCurrentTurn());
	xSetStrv(STRV_TEXT1,wtTextId(k_TXT_TIMELIMIT_TEXT,1));

	if (nTimeLimit == 0)
		xSetStrv(STRV_TIMELIMIT,wtTextId(k_TXT_TIMELIMIT,0));
	else if (nTimeLimit == 1)
		xSetStrv(STRV_TIMELIMIT,wtTextId(k_TXT_TIMELIMIT,1));
	else if (nTimeLimit == 2)
		xSetStrv(STRV_TIMELIMIT,wtTextId(k_TXT_TIMELIMIT,2));
	else if (ODD(nTimeLimit))
		xSetStrvf(STRV_TIMELIMIT,wtTextId(k_TXT_TIMELIMIT,4),nTimeLimit/2);
	else 
		xSetStrvf(STRV_TIMELIMIT,wtTextId(k_TXT_TIMELIMIT,3),nTimeLimit/2);
    return;
}

void msgChangeTimeLimit(xWORD lim)
{
	g.Options.bTimeLimit = (xBYTE) lim;
}


// End of CHGTIME.CPP
