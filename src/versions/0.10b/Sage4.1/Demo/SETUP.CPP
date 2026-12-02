// SETUP.CPP
//
// Code file for the view: V_SETUP
//

#include <stdafx.h>
#include <sage4.h>
#include "resource.h"
#include "res.h"
#include "setup.h"
#include "vsetup.h"


// Static function declarations
static xWORD setupEvent(xcEvent *p_e);
static void setupLegal(void);
static void setupCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void setupPrePost(xWORD p_nFlag);
static void setupDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_setup(BOOL p_fDrawAll);



/////////////////////////////////////////////////////////
//
// openSetup()
//
void openSetup(void)
{
    gDisplay.xOpenDialog(DLG_SETUP, setupEvent, setupLegal, setupCursor, setupPrePost, NULL);

    draw_setup(TRUE);
    xLegalButtons();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// setupEvent()
//
static xWORD setupEvent(xcEvent *p_e)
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
            break;
        case xk_ET_KEY:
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
// setupLegal()
//
static void setupLegal(void)
{
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// setupCursor()
//
static void setupCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER);
    else        ARROWCURS;
    return;
}


/////////////////////////////////////////////////////////
//
// setupPrePost()
//
static void setupPrePost(xWORD p_nFlag)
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
// draw_setup()
//
static void draw_setup(BOOL p_fDrawAll)
{
    return;
}



// End of SETUP.CPP
