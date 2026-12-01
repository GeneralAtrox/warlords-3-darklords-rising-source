// MAINMNU.CPP
//
// Code file for the view: V_MAINMNU
//

#include <stdafx.h>
#include <sage4.h>
#include "resource.h"
#include "res.h"
// User include file (SAGE.INC)
#include "war3ed.h"
#include "extern.h"
#include "help.h"
// End of user include file
#include "mainmnu.h"
#include "vmainmnu.h"

#include "itemed.h"
#include "newscen.h"
#include "loadscn.h"
#include "packscn.h"
#include "unpkscn.h"
#include "credits.h"

#include <debug.h>
#define DL 0


// Static function declarations
static xWORD mainmnuEvent(xcEvent *p_e);
static void mainmnuLegal(void);
static void mainmnuCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void mainmnuPrePost(xWORD p_nFlag);
static void mainmnuDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_mainmnu(BOOL p_fDrawAll);



/////////////////////////////////////////////////////////
//
// openMainmnu()
//
void openMainmnu(void)
{
	//debugMsg((DL+0, "openMainmnu: entry\n"));

    gDisplay.xOpenScreen(SCR_MAINMNU, mainmnuEvent, mainmnuLegal, mainmnuCursor, mainmnuPrePost, mainmnuDraw);

	//debugMsg((DL+1, "openMainmnu: xOpenScreen\n"));

    draw_mainmnu(TRUE);
    xLegalButtons();
    xRefresh();
	//debugMsg((DL+1, "openMainmnu: exit\n"));
    return;
}


/////////////////////////////////////////////////////////
//
// mainmnuEvent()
//
static xWORD mainmnuEvent(xcEvent *p_e)
{
    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
            break;
        case xk_ET_COMMAND:
            break;
        case xk_ET_BUTTON:
            switch (p_e->xGetMessage()) {
                case BUTT_DONE:
                    gSage.xForceExit();
                    break;
                case BUTT_NEWSCEN:
					openNewscen();
                    break;
                case BUTT_LOADSCEN:
					openLoadscn();
                    break;
                case BUTT_ITEMEDITOR:
					openItemed();
                    break;
                case BUTT_CREDITS:
                    xSetButton(BUTT_LOADSCEN,xk_NOTACTIVE);
                    xSetButton(BUTT_NEWSCEN,xk_NOTACTIVE);
                    xSetButton(BUTT_ITEMEDITOR,xk_NOTACTIVE);
                    xSetButton(BUTT_CREDITS,xk_NOTACTIVE);
                    xSetButton(BUTT_DONE,xk_NOTACTIVE);
                    xSetButton(BUTT_PACK,xk_NOTACTIVE);
                    xSetButton(BUTT_UNPACK,xk_NOTACTIVE);
					runCredits();
					xLegalButtons();
					xRefresh();
                    break;
                case BUTT_PACK:
					openPackscn();
                    break;
                case BUTT_UNPACK:
					openUnpkscn();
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
// mainmnuLegal()
//
static void mainmnuLegal(void)
{
    xSetButton(BUTT_LOADSCEN,xk_UP);
    xSetButton(BUTT_NEWSCEN,xk_UP);
    xSetButton(BUTT_ITEMEDITOR,xk_UP);
    xSetButton(BUTT_CREDITS,xk_UP);
    xSetButton(BUTT_DONE,xk_UP);
    xSetButton(BUTT_PACK,xk_UP);
    xSetButton(BUTT_UNPACK,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// mainmnuCursor()
//
static void mainmnuCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// mainmnuPrePost()
//
static void mainmnuPrePost(xWORD p_nFlag)
{
    switch (p_nFlag) {
        case xk_PRE_ON:
            // This is called before the dialog/screen opens
			gPalette.xLoad("WAR3.PAL");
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
// mainmnuDraw()
//
static void mainmnuDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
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
// draw_mainmnu()
//
static void draw_mainmnu(BOOL p_fDrawAll)
{
    return;
}



// End of MAINMNU.CPP
