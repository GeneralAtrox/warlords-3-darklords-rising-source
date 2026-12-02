// INCTES2.CPP
//
// Code file for the view: V_INCTES2
//

#include <stdafx.h>
#include <sage4.h>
#include "resource.h"
#include "res.h"
// SAGE4 Editor User include file// End - user include file#include "inctes2.h"
#include "vinctes2.h"


// Static function declarations
static xWORD inctes2Event(xcEvent *p_e);
static void inctes2Legal(void);
static void inctes2Cursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void inctes2PrePost(xWORD p_nFlag);
static void inctes2Draw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_inctes2(BOOL p_fDrawAll);



/////////////////////////////////////////////////////////
//
// openInctes2()
//
void openInctes2(void)
{
    gDisplay.xOpenDialog(DLG_INCTES2, inctes2Event, inctes2Legal, inctes2Cursor, inctes2PrePost, NULL);

    draw_inctes2(TRUE);
    xLegalButtons();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// inctes2Event()
//
static xWORD inctes2Event(xcEvent *p_e)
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
// inctes2Legal()
//
static void inctes2Legal(void)
{
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// inctes2Cursor()
//
static void inctes2Cursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER);
    else        ARROWCURS;
    return;
}


/////////////////////////////////////////////////////////
//
// inctes2PrePost()
//
static void inctes2PrePost(xWORD p_nFlag)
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
// draw_inctes2()
//
static void draw_inctes2(BOOL p_fDrawAll)
{
    return;
}



// End of INCTES2.CPP
