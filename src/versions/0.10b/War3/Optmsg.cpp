// OPTMSG.CPP
//
// Code file for the view: V_OPTMSG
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
#include "optmsg.h"
#include "voptmsg.h"


// Static function declarations
static xWORD optmsgEvent(xcEvent *p_e);
static void optmsgLegal(void);
static void optmsgCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void optmsgPrePost(xWORD p_nFlag);
static void optmsgDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_optmsg(BOOL p_fDrawAll);



/////////////////////////////////////////////////////////
//
// openOptmsg()
//
void openOptmsg(xWORD x, xWORD y)
{
	xINT iX=-1, iY=-1;

	if (x >= 0 && y >= 0)
		xGetDialogCentreCoords(DLG_OPTMSG,x,y,&iX,&iY);

    gDisplay.xOpenDialog(DLG_OPTMSG, optmsgEvent, optmsgLegal, optmsgCursor, optmsgPrePost, NULL, iX, iY);

    draw_optmsg(TRUE);
    xLegalButtons();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// optmsgEvent()
//
static xWORD optmsgEvent(xcEvent *p_e)
{
    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
            break;
        case xk_ET_COMMAND:
            break;
        case xk_ET_BUTTON:
            switch (p_e->xGetMessage()) {
                case BUTT_DONE:
                    gDisplay.xCloseDialog();
					savePreferences();
                    break;
            }
            break;
        case xk_ET_RADIOBUTT:
            break;
        case xk_ET_CHECKBOX:
             switch (p_e->xGetMessage()) {
                case BUTT_ENEMYMESSAGES:
					gPreferences.fEnemyMessages = (xBOOL) p_e->xGetData();
					xLegalButtons();
                    break;
                case BUTT_HIDDENMESSAGES:
					gPreferences.fHiddenMessages = (xBOOL) p_e->xGetData();
					xLegalButtons();
                    break;
            }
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
// optmsgLegal()
//
static void optmsgLegal(void)
{
    xSetButton(BUTT_ENEMYMESSAGES,xk_UP);
    xSetButton(BUTT_HIDDENMESSAGES,xk_UP);
    xSetButton(BUTT_DONE,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// optmsgCursor()
//
static void optmsgCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
	if (checkCountdownCursor()) return;
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// optmsgPrePost()
//
static void optmsgPrePost(xWORD p_nFlag)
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
// draw_optmsg()
//
static void draw_optmsg(BOOL p_fDrawAll)
{
	if (p_fDrawAll) {
		xSetCheckbox(BUTT_ENEMYMESSAGES,gPreferences.fEnemyMessages);
		xSetCheckbox(BUTT_HIDDENMESSAGES,gPreferences.fHiddenMessages);
	}
    return;
}



// End of OPTMSG.CPP
