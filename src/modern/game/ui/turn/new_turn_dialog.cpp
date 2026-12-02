// NEWTURN.CPP	    
//
// Code file for the view: V_NEWTURN
//

// LOCALIZATION FRIENDLY

#include "game/platform/game_pch.h" 
#include "engine/sage/core/sage4.h"
#include "game/platform/resources/resource.h"
#include "game/resources/sage_resource_ids.h"
#include "game/platform/game_application.h"
#include "game/rules/game_state.h"
#include "game/ui/turn/new_turn_dialog.h"
#include "game/ui/view_ids/new_turn_dialog_ids.h"
#include "game/rules/turn_processing.h"
#include "game/ui/setup/main_screen.h"
#include "game/media/game_audio.h"
#include "game/ui/setup/cd_check_dialog.h"

#include "engine/sage/core/debug.h"
#define DL 0


// Static function declarations
static xWORD newturnEvent(xcEvent *p_e);
static void newturnLegal(void);
static void newturnCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void newturnPrePost(xWORD p_nFlag);
static void newturnDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_newturn(BOOL p_fDrawAll);



/////////////////////////////////////////////////////////
//
// openNewturn()
//
void openNewturn(void)
{
	//debugMsg((DL+0, "openNewturn: turn=%d side=%d campn=%d\n",gTurn.GetCurrentTurn(),gTurn.GetCurrentPlayer(),g.fCampaign));

	initCheckCountdown();
	xFlushEvents();
	playFX(FX_NEWTURN);
    gDisplay.xOpenDialog(DLG_NEWTURN, newturnEvent, newturnLegal, newturnCursor, newturnPrePost, NULL);
    draw_newturn(TRUE);
    xLegalButtons();
    xRefresh();
	xFlushEvents();

    return;
}


/////////////////////////////////////////////////////////
//
// newturnEvent()
//
static xWORD newturnEvent(xcEvent *p_e)
{
    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
            break;
        case xk_ET_COMMAND:
            break;
        case xk_ET_BUTTON:
            break;
        case xk_ET_PADDOWN:
            break;
        case xk_ET_PADUP:
            break;
        case xk_ET_PADMOVE:
            break;
        case xk_ET_PADTIME:
            break;
        case xk_ET_KEY:
            switch (p_e->xGetMessage()) {
                case xk_K_CTRL_S:
                    xScreenCapture();
                    break;
				default:
					gDisplay.xCloseDialog();
					continuePlayerSetup(CPS_INITIAL);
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
			if (p_e->xGetMessage())	 {
				stopFX(FX_NEWTURN);
				gDisplay.xCloseDialog();
				continuePlayerSetup(CPS_INITIAL);
			}
            break;
        default:
            break;
    }
    return xk_NO_ERROR;
}


/////////////////////////////////////////////////////////
//
// newturnLegal()
//
static void newturnLegal(void)
{
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// newturnCursor()
//
static void newturnCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
    ARROWCURS;
    return;
}


/////////////////////////////////////////////////////////
//
// newturnPrePost()
//
static void newturnPrePost(xWORD p_nFlag)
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
// draw_newturn()
//
static void draw_newturn(BOOL p_fDrawAll)
{
	xWORD nCurr = gTurn.GetCurrentPlayer();

	xSetStrvColor(STRV_SIDE,g.Player[nCurr].nColor[0],kDarkBrown,kDarkBrown/*g.Player[nCurr].nColor[1],g.Player[nCurr].nColor[1]*/);
	xSetStrvColor(STRV_TURN,g.Player[nCurr].nColor[0],kDarkBrown,kDarkBrown/*g.Player[nCurr].nColor[1],g.Player[nCurr].nColor[1]*/);
	xSetStrv(STRV_SIDE,g.Player[nCurr].szName);
	if (g.nDurationData) {
		if (g.nDurationType == DUR_TURNS) {
			xSetStrvf(STRV_TURN,wtTextId(k_TXT_TURN,1),gTurn.GetCurrentTurn(),g.nDurationData);
		} else {
			// Find out how many minutes remain
			xDWORD lMinutes=0;
			lMinutes = gTurn.GetMinutesRemaining();

			if (lMinutes == 1) {
				xSetStrvf(STRV_TURN,wtTextId(k_TXT_TURN,2),gTurn.GetCurrentTurn(),lMinutes);
			} else {
				xSetStrvf(STRV_TURN,wtTextId(k_TXT_TURN,3),gTurn.GetCurrentTurn(),lMinutes);
			}
		}
	} else {
		xSetStrvf(STRV_TURN,wtTextId(k_TXT_TURN,0),gTurn.GetCurrentTurn());
	}

    return;
}



// End of NEWTURN.CPP
