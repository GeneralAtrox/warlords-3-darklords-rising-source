// CHGTIME.CPP
//
// Code file for the view: V_CHGTIME
//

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
#include "chgtime.h"
#include "vchgtime.h"


// Static function declarations
static xWORD chgtimeEvent(xcEvent *p_e);
static void chgtimeLegal(void);
static void chgtimeCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void chgtimePrePost(xWORD p_nFlag);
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
    gDisplay.xOpenDialog(DLG_CHGTIME, chgtimeEvent, chgtimeLegal, chgtimeCursor, chgtimePrePost, chgtimeDraw);

	xSetScrollbar(SBAR_TIMELIMIT,g.Options.bTimeLimit);

    draw_chgtime(TRUE);
    xLegalButtons();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// chgtimeEvent()
//
static xWORD chgtimeEvent(xcEvent *p_e)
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
// chgtimeLegal()
//
static void chgtimeLegal(void)
{
    xSetButton(BUTT_DONE,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// chgtimeCursor()
//
static void chgtimeCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// chgtimePrePost()
//
static void chgtimePrePost(xWORD p_nFlag)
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
