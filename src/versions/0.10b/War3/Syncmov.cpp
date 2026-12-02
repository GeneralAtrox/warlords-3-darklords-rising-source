// SYNCMOV.CPP
//
// Code file for the view: V_SYNCMOV
//

// LOCALIZATION FRIENDLY

#include <stdafx.h>
#include <sage4.h>
#include "resource.h"
#include "res.h"
// User include file (SAGE.INC)
#include "war3.h"
#include "extern.h"
#include "comms.h"
#include "mainscr.h"
#include "army.h"
#include "turn.h"
#include "ds.h"
#include "select.h"
#include "mapdisp.h"
#include "strdisp.h"
#include "prod.h"
#include "prodcty.h"
#include "fight.h"
#include "help.h"
// End of user include file
#include "syncmov.h"
#include "vsyncmov.h"

#include "move.h"
#include "sound.h"


// Static function declarations
static xWORD syncmovEvent(xcEvent *p_e);
static void syncmovLegal(void);
static void syncmovCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void syncmovPrePost(xWORD p_nFlag);
static void syncmovDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_syncmov(BOOL p_fDrawAll);

static xWORD l_nCircular;


/////////////////////////////////////////////////////////
//
// openSyncmov()
//
void openSyncmov(void)
{
	l_nCircular = 0;

    gDisplay.xOpenDialog(DLG_SYNCMOV, syncmovEvent, syncmovLegal, syncmovCursor, syncmovPrePost, syncmovDraw);

    draw_syncmov(TRUE);
    xLegalButtons();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// syncmovEvent()
//
static xWORD syncmovEvent(xcEvent *p_e)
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
			draw_syncmov(FALSE);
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
// syncmovLegal()
//
static void syncmovLegal(void)
{
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// syncmovCursor()
//
static void syncmovCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
	if (checkCountdownCursor()) return;
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// syncmovPrePost()
//
static void syncmovPrePost(xWORD p_nFlag)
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
// syncmovDraw()
//
static void syncmovDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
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
// draw_syncmov()
//
static void draw_syncmov(BOOL p_fDrawAll)
{
	xDWORD lRemain = g_lMoveCountdown - gTimer.xGetTimer();
	lRemain = lRemain/1000L;

	if (lRemain < 0) lRemain = 0;

	char szRemain[80];
	gTimer.xFormatTime(lRemain,szRemain);

	xSetStrv(STRV_TIME,szRemain);

    return;
}



// End of SYNCMOV.CPP
