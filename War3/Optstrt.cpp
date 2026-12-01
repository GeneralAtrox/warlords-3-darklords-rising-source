// OPTSTRT.CPP
//
// Code file for the view: V_OPTSTRT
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
#include "optstrt.h"
#include "voptstrt.h"


// Static function declarations
static xWORD optstrtEvent(xcEvent *p_e);
static void optstrtLegal(void);
static void optstrtCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void optstrtPrePost(xWORD p_nFlag);
static void optstrtDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_optstrt(BOOL p_fDrawAll);



/////////////////////////////////////////////////////////
//
// openOptstrt()
//
void openOptstrt(xWORD x, xWORD y)
{
	xINT iX=-1, iY=-1;

	if (x >= 0 && y >= 0)
		xGetDialogCentreCoords(DLG_OPTSTRT,x,y,&iX,&iY);

    gDisplay.xOpenDialog(DLG_OPTSTRT, optstrtEvent, optstrtLegal, optstrtCursor, optstrtPrePost, NULL, iX, iY);

    draw_optstrt(TRUE);
    xLegalButtons();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// optstrtEvent()
//
static xWORD optstrtEvent(xcEvent *p_e)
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
                case BUTT_MYCITIES:
					gPreferences.fStratMyCities = (xBOOL) p_e->xGetData();
					xLegalButtons();
                    break;
                case BUTT_ENEMYCITIES:
					gPreferences.fStratEnemyCities = (xBOOL) p_e->xGetData();
					xLegalButtons();
                    break;
                case BUTT_RUINS:
					gPreferences.fStratRuins = (xBOOL) p_e->xGetData();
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
// optstrtLegal()
//
static void optstrtLegal(void)
{
    xSetButton(BUTT_MYCITIES,xk_UP);
    xSetButton(BUTT_ENEMYCITIES,xk_UP);
    xSetButton(BUTT_RUINS,xk_UP);
    xSetButton(BUTT_DONE,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// optstrtCursor()
//
static void optstrtCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
	if (checkCountdownCursor()) return;
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// optstrtPrePost()
//
static void optstrtPrePost(xWORD p_nFlag)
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
// draw_optstrt()
//
static void draw_optstrt(BOOL p_fDrawAll)
{
	if (p_fDrawAll) {
		xSetCheckbox(BUTT_MYCITIES,gPreferences.fStratMyCities);
		xSetCheckbox(BUTT_ENEMYCITIES,gPreferences.fStratEnemyCities);
		xSetCheckbox(BUTT_RUINS,gPreferences.fStratRuins);
	}

    return;
}



// End of OPTSTRT.CPP
