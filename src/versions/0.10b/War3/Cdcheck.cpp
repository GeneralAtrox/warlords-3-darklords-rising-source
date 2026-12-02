// CDCHECK.CPP
//
// Code file for the view: V_CDCHECK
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
#include "cdcheck.h"
#include "vcdcheck.h"

#include "newturn.h"
#include "sound.h"


static xBOOL isItThere(void);

// Static function declarations
static xWORD cdcheckEvent(xcEvent *p_e);
static void cdcheckLegal(void);
static void cdcheckCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void cdcheckPrePost(xWORD p_nFlag);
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
	if (!isItThere()) return FALSE;

	return TRUE;
#endif
}


/////////////////////////////////////////////////////////
//
// openCdcheck()
//
void openCdcheck(void)
{
    gDisplay.xOpenDialog(DLG_CDCHECK, cdcheckEvent, cdcheckLegal, cdcheckCursor, cdcheckPrePost, cdcheckDraw);

    draw_cdcheck(TRUE);
    xLegalButtons();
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
					if (!isItThere()) break;
                    gDisplay.xCloseDialog();
					openNewturn();
                    break;
                case BUTT_CANCEL:
                    gDisplay.xCloseDialog();
					doActualQuit(TRUE);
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
// cdcheckLegal()
//
static void cdcheckLegal(void)
{
    xSetButton(BUTT_OKAY,xk_UP);
    xSetButton(BUTT_CANCEL,xk_UP);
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
// cdcheckPrePost()
//
static void cdcheckPrePost(xWORD p_nFlag)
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


static xBOOL isItThere(void)
{
	detectCD();
	return gHasCD;
}




// End of CDCHECK.CPP
