// CDCHECK.CPP
//
// Code file for the view: V_CDCHECK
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
#include "game/ui/setup/cd_check_dialog.h"
#include "game/ui/view_ids/cd_check_dialog_ids.h"

#include "game/ui/turn/new_turn_dialog.h"
#include "game/media/game_audio.h"


static xBOOL detectGameDiscForDialog(void);

// Static function declarations
static xWORD cdcheckEvent(xcEvent *p_e);
static void updateCDCheckControls(void);
static void cdcheckCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleCDCheckLifecycle(xWORD p_nFlag);
static void cdcheckDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_cdcheck(BOOL p_fDrawAll);

#define FREQUENCY 4

xBOOL checkForCD(void)
{
#ifdef WARLORDS3_DEMO
	return TRUE;
#else
	xWORD nTurn = gTurn.GetCurrentTurn();
	if (nTurn%FREQUENCY!=0) return TRUE;

	stopMusic();
	if (!detectGameDiscForDialog()) return FALSE;

	return TRUE;
#endif
}


/////////////////////////////////////////////////////////
//
// openCdcheck()
//
void openCdcheck(void)
{
    gDisplay.xOpenDialog(DLG_CDCHECK, cdcheckEvent, updateCDCheckControls, cdcheckCursor, handleCDCheckLifecycle, cdcheckDraw);

    draw_cdcheck(TRUE);
    xUpdateActiveControlStates();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// cdcheckEvent()
//
static xWORD cdcheckEvent(xcEvent *p_e)
{
    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
            break;
        case xk_ET_COMMAND:
            break;
        case xk_ET_BUTTON:
            switch (p_e->xGetMessage()) {
                case BUTT_OKAY:
					// Ensure it's there!!
					if (!detectGameDiscForDialog()) break;
                    gDisplay.xCloseDialog();
					openNewturn();
                    break;
                case BUTT_CANCEL:
                    gDisplay.xCloseDialog();
					handleQuitGameConfirmation(TRUE);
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
// updateCDCheckControls()
//
static void updateCDCheckControls(void)
{
    xSetButtonState(BUTT_OKAY,xk_UP);
    xSetButtonState(BUTT_CANCEL,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// cdcheckCursor()
//
static void cdcheckCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// handleCDCheckLifecycle()
//
static void handleCDCheckLifecycle(xWORD p_nFlag)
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
// cdcheckDraw()
//
static void cdcheckDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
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
// draw_cdcheck()
//
static void draw_cdcheck(BOOL p_fDrawAll)
{
    return;
}


static xBOOL detectGameDiscForDialog(void)
{
	detectCD();
	return gHasCD;
}




// End of CDCHECK.CPP
