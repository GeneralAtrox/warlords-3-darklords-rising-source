// YESNO.CPP
//
// Code file for the view: V_YESNO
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
#include "yesno.h"
#include "vyesno.h"


// Static function declarations
static xWORD yesnoEvent(xcEvent *p_e);
static void yesnoLegal(void);
static void yesnoCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void yesnoPrePost(xWORD p_nFlag);
static void yesnoDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_yesno(BOOL p_fDrawAll);


static void (*l_pfnCallback)(xBOOL p_fResult)=NULL;
static xBOOL l_fForceCallback=FALSE;
static xBOOL l_fWaitAndReturn=FALSE;

/////////////////////////////////////////////////////////
//
// openYesno()
//
xINT openYesno(char *p_szTitle,
			   char *p_szText0/*=NULL*/,
			   char *p_szText1/*=NULL*/,
			   char *p_szText2/*=NULL*/,
			   char *p_szText3/*=NULL*/,
			   void (*p_pfnCallback)(xBOOL p_fResult)/*=NULL*/,
			   xBOOL p_fForceCallback/*=FALSE*/,
			   xBOOL p_fWaitAndReturn/*=FALSE*/)
{
	l_pfnCallback    = p_pfnCallback;
	l_fForceCallback = p_fForceCallback;
	l_fWaitAndReturn = p_fWaitAndReturn;

    gDisplay.xOpenDialog(DLG_YESNO, yesnoEvent, yesnoLegal, yesnoCursor, yesnoPrePost, NULL);

	xSetStrv(STRV_TITLE,p_szTitle);
	if (p_szText0) xSetStrv(STRV_TEXT0,p_szText0);
	if (p_szText1) xSetStrv(STRV_TEXT1,p_szText1);
	if (p_szText2) xSetStrv(STRV_TEXT2,p_szText2);
	if (p_szText3) xSetStrv(STRV_TEXT3,p_szText3);

    draw_yesno(TRUE);
    xLegalButtons();
    xRefresh();

	xINT iRet = 0;
	if (l_fWaitAndReturn) {
		iRet = gSage.xMainLoop();
		if (iRet == k_ANSWER_OKAY && l_pfnCallback) {
			l_pfnCallback(TRUE);
		} else if (iRet == k_ANSWER_CANCEL && l_fForceCallback && l_pfnCallback) {
			l_pfnCallback(FALSE);
		}
	}

    return iRet;
}


/////////////////////////////////////////////////////////
//
// yesnoEvent()
//
static xWORD yesnoEvent(xcEvent *p_e)
{
    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
            break;
        case xk_ET_COMMAND:
            break;
        case xk_ET_BUTTON:
            switch (p_e->xGetMessage()) {
                case BUTT_OKAY:
                    gDisplay.xCloseDialog();
                    if (l_fWaitAndReturn) return k_ANSWER_OKAY;
					if (l_pfnCallback) l_pfnCallback(TRUE);
                    break;
                case BUTT_CANCEL:
                    gDisplay.xCloseDialog();
                    if (l_fWaitAndReturn) return k_ANSWER_CANCEL;
					if (l_fForceCallback && l_pfnCallback) l_pfnCallback(FALSE);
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
// yesnoLegal()
//
static void yesnoLegal(void)
{
    xSetButton(BUTT_OKAY,xk_UP);
    xSetButton(BUTT_CANCEL,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// yesnoCursor()
//
static void yesnoCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
	if (checkCountdownCursor()) return;
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// yesnoPrePost()
//
static void yesnoPrePost(xWORD p_nFlag)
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
// draw_yesno()
//
static void draw_yesno(BOOL p_fDrawAll)
{
    return;
}



// End of YESNO.CPP
