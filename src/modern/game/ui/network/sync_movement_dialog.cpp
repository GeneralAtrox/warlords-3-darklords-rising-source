// SYNCMOV.CPP
//
// Code file for the view: V_SYNCMOV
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
#include "game/ui/network/sync_movement_dialog.h"
#include "game/ui/view_ids/sync_movement_dialog_ids.h"

#include "game/rules/army_movement.h"
#include "game/media/game_audio.h"


// Static function declarations
static xWORD handleSyncMovementEvent(xcEvent *p_e);
static void updateSyncMovementControls(void);
static void updateSyncMovementCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleSyncMovementLifecycle(xWORD p_nFlag);
static void drawSyncMovementElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void drawSyncMovementDialogContents(BOOL p_fDrawAll);

static xWORD l_nCircular;


/////////////////////////////////////////////////////////
//
// openSyncMovementDialog()
//
void openSyncMovementDialog(void)
{
	l_nCircular = 0;

    gDisplay.xOpenDialog(DLG_SYNCMOV, handleSyncMovementEvent, updateSyncMovementControls, updateSyncMovementCursor, handleSyncMovementLifecycle, drawSyncMovementElement);

    drawSyncMovementDialogContents(TRUE);
    xUpdateActiveControlStates();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// handleSyncMovementEvent()
//
static xWORD handleSyncMovementEvent(xcEvent *p_e)
{
    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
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
            break;
        case xk_ET_PADMOVE:
            break;
        case xk_ET_PADTIME:
            break;
        case xk_ET_TIMER:
			if (checkCountdown()) {
				ccMoveDone(g.nThisPlayer,MOVE_OK);
				g_fMoveCountdown = FALSE;
				msgMoveDone(g.nThisPlayer,MOVE_OK);
				msgMoveAllDropout(0);
				break;
			}
			l_nCircular = (l_nCircular+1)%10;
			if (l_nCircular != 0) break;
			playFX(FX_TIMEBEEP);
			drawSyncMovementDialogContents(FALSE);
			xRefresh();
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
        default:
            break;
    }
    return xk_NO_ERROR;
}


/////////////////////////////////////////////////////////
//
// updateSyncMovementControls()
//
static void updateSyncMovementControls(void)
{
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// updateSyncMovementCursor()
//
static void updateSyncMovementCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
	if (checkCountdownCursor()) return;
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// handleSyncMovementLifecycle()
//
static void handleSyncMovementLifecycle(xWORD p_nFlag)
{
    switch (p_nFlag) {
        case xk_PRE_ON:
            // This is called before the dialog/screen opens
            break;
        case xk_PRE_OFF:
            // This is called before the dialog/screen closes
			g_fGetMoveMessages = FALSE;
			xFlushEvents();
            break;
        case xk_POST_ON:
            // This is called after the dialog/screen opens
            gDisplay.xDropShadow();
			g_fGetMoveMessages = TRUE;
            break;
        case xk_POST_OFF:
            // This is called after the dialog/screen closes
			xFlushEvents();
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
// drawSyncMovementElement()
//
static void drawSyncMovementElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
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
// drawSyncMovementDialogContents()
//
static void drawSyncMovementDialogContents(BOOL p_fDrawAll)
{
	xDWORD lRemain = g_lMoveCountdown - gTimer.xGetTimer();
	lRemain = lRemain/1000L;

	if (lRemain < 0) lRemain = 0;

	char szRemain[80];
	gTimer.xFormatTime(lRemain,szRemain);

	xSetLabelText(STRV_TIME,szRemain);

    return;
}



// End of SYNCMOV.CPP
