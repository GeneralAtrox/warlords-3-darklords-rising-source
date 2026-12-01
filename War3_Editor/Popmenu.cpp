// POPMENU.CPP
//
// Code file for the view: V_POPMENU
//

#include <stdafx.h>
#include <sage4.h>
#include "resource.h"
#include "res.h"
// User include file (SAGE.INC)
#include "war3ed.h"
#include "extern.h"
#include "mainmnu.h"
#include "string.h"
#include "message.h"
#include "yesno.h"
#include "help.h"
#include "power.h"
#include "scenmnu.h"
#include "mainscr.h"
// End of user include file
#include "popmenu.h"
#include "vpopmenu.h"

#include "mapdisp.h"
#include "strdisp.h"
#include "addterr.h"
#include "load.h"
#include "clear.h"
#include "import.h"
#include "edmap.h"
#include "random.h"


// Static function declarations
static xWORD popmenuEvent(xcEvent *p_e);
static void popmenuLegal(void);
static void popmenuCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void popmenuPrePost(xWORD p_nFlag);
static void popmenuDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_popmenu(BOOL p_fDrawAll, xWORD nX, xWORD nY);

static void doAction(xID id);

static xBOOL l_fReadyToClose;


#define TOL 2
static  xWORD l_nTol;


/////////////////////////////////////////////////////////
//
// openPopmenu()
//
void openPopmenu(xWORD p_nX, xWORD p_nY)
{
	xINT iX=-1, iY=-1;

	l_fReadyToClose = FALSE;
	l_nTol = 0;

	if (p_nX >= 0 && p_nY >= 0)
		xGetDialogCentreCoords(DLG_POPMENU,p_nX,p_nY,&iX,&iY);

    gDisplay.xOpenDialog(DLG_POPMENU, popmenuEvent, popmenuLegal, popmenuCursor, popmenuPrePost, popmenuDraw, iX, iY);

 	iX = p_nX;
	iY = p_nY;
	gDisplay.xModifyForOffsetNeg(&iX,&iY);

    draw_popmenu(TRUE,iX,iY);
    xLegalButtons();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// popmenuEvent()
//
static xWORD popmenuEvent(xcEvent *p_e)
{
	xINT iX,iY;
	xID id;

    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
			if (l_nTol < TOL) break;
 			l_fReadyToClose = TRUE;
			draw_popmenu(FALSE,p_e->xGetX(),p_e->xGetY());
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
 			doAction(p_e->xGetMessage());
            break;
        case xk_ET_PADMOVE:
			if (l_nTol < TOL) break;
			l_fReadyToClose = TRUE;
            break;
        case xk_ET_PADTIME:
            break;
        case xk_ET_TIMER:
 			if (l_nTol < TOL) l_nTol++;
            break;
        case xk_ET_KEY:
            switch (p_e->xGetMessage()) {
                case xk_K_CTRL_S:
                    xScreenCapture();
                    break;
 				default:
					gDisplay.xCloseDialog();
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
			iX = p_e->xGetX();
			iY = p_e->xGetY();
			gDisplay.xModifyForOffsetNeg(&iX,&iY);
			id = xGetButtonAt(iX,iY,xk_GB_UPDOWN);
			if (!p_e->xGetMessage())	{
				if (l_fReadyToClose) {
					xcPad *ppad = GETPAD(id);
					if (!ppad) {
						gDisplay.xCloseDialog();
						break;
					}
					if (ppad->xGetState() == xk_NOTACTIVE) {
						gDisplay.xCloseDialog();
						break;
					}
					doAction(id);
				} else {
					l_fReadyToClose = TRUE;
				}
			}
            break;
        default:
            break;
    }
    return xk_NO_ERROR;
}


/////////////////////////////////////////////////////////
//
// popmenuLegal()
//
static void popmenuLegal(void)
{
	xSetButton(PAD_SMOOTHSCREEN,xk_UP);
	xSetButton(PAD_SMOOTHALL,xk_UP);
	xSetButton(PAD_SMOOTHROADS,xk_UP);
	xSetButton(PAD_RANDOMIZE,xk_UP);
	xSetButton(PAD_IMPORTMAP,xk_UP);
	xSetButton(PAD_EDITWHOLEMAP,xk_UP);
	xSetButton(PAD_CLEARMAP,xk_UP);
	xSetButton(PAD_SAVEEXIT,xk_UP);
	xSetButton(PAD_EXIT,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// popmenuCursor()
//
static void popmenuCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// popmenuPrePost()
//
static void popmenuPrePost(xWORD p_nFlag)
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
// popmenuDraw()
//
static void popmenuDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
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
// draw_popmenu()
//
static void draw_popmenu(BOOL p_fDrawAll, xWORD nX, xWORD nY)
{
	if (p_fDrawAll) {
		xSetStrv(STRV_TEXT0,wtTextId(k_TXT_MENU,0));
		xSetStrv(STRV_TEXT1,wtTextId(k_TXT_MENU,1));
		xSetStrv(STRV_TEXT2,wtTextId(k_TXT_MENU,2));
		xSetStrv(STRV_TEXT3,wtTextId(k_TXT_MENU,3));
		xSetStrv(STRV_TEXT4,wtTextId(k_TXT_MENU,4));
		xSetStrv(STRV_TEXT5,wtTextId(k_TXT_MENU,5));
		xSetStrv(STRV_TEXT6,wtTextId(k_TXT_MENU,6));
		xSetStrv(STRV_TEXT7,wtTextId(k_TXT_MENU,7));
		xSetStrv(STRV_TEXT8,wtTextId(k_TXT_MENU,8));
	}

    xID idButt = xGetButtonAt(nX,nY,xk_GB_UPDOWN);

	if (idButt == PAD_SMOOTHSCREEN)
		xSetStrvColor(STRV_TEXT0,kBrownTextHi,0,0);
	else
		xSetStrvColor(STRV_TEXT0,kBrownTextOn,0,0);

	if (idButt == PAD_SMOOTHALL)
		xSetStrvColor(STRV_TEXT1,kBrownTextHi,0,0);
	else
		xSetStrvColor(STRV_TEXT1,kBrownTextOn,0,0);

	if (idButt == PAD_SMOOTHROADS)
		xSetStrvColor(STRV_TEXT2,kBrownTextHi,0,0);
	else
		xSetStrvColor(STRV_TEXT2,kBrownTextOn,0,0);

	if (idButt == PAD_RANDOMIZE)
		xSetStrvColor(STRV_TEXT3,kBrownTextHi,0,0);
	else
		xSetStrvColor(STRV_TEXT3,kBrownTextOn,0,0);

	if (idButt == PAD_IMPORTMAP)
		xSetStrvColor(STRV_TEXT4,kBrownTextHi,0,0);
	else
		xSetStrvColor(STRV_TEXT4,kBrownTextOn,0,0);

	if (idButt == PAD_EDITWHOLEMAP)
		xSetStrvColor(STRV_TEXT5,kBrownTextHi,0,0);
	else
		xSetStrvColor(STRV_TEXT5,kBrownTextOn,0,0);

	if (idButt == PAD_CLEARMAP)
		xSetStrvColor(STRV_TEXT6,kBrownTextHi,0,0);
	else
		xSetStrvColor(STRV_TEXT6,kBrownTextOn,0,0);

	if (idButt == PAD_SAVEEXIT)
		xSetStrvColor(STRV_TEXT7,kBrownTextHi,0,0);
	else
		xSetStrvColor(STRV_TEXT7,kBrownTextOn,0,0);

	if (idButt == PAD_EXIT)
		xSetStrvColor(STRV_TEXT8,kBrownTextHi,0,0);
	else
		xSetStrvColor(STRV_TEXT8,kBrownTextOn,0,0);

	xRefresh();

    return;
}


static void doAction(xID id)
{
	xWORD nX,nY,nWidth,nHeight;

	switch (id) {
	case PAD_SMOOTHSCREEN:
		gDisplay.xCloseDialog();
		gMapDisplay.WhereIsMap(&nX,&nY,&nWidth,&nHeight);
		Smooth(nX,nY,nWidth,nHeight);
		Smooth3x3(nX,nY,nWidth,nHeight);
		break;
	case PAD_SMOOTHALL:
		gDisplay.xCloseDialog();
		Smooth(0,0,gMapHdr.nWidth,gMapHdr.nHeight);
		Smooth3x3(0,0,gMapHdr.nWidth,gMapHdr.nHeight);
		break;
	case PAD_SMOOTHROADS:
		gDisplay.xCloseDialog();
		PostProcessRoads();
		adjustMapData();
		break;
	case PAD_RANDOMIZE:
		gDisplay.xCloseDialog();
		openRandom();
		break;
	case PAD_IMPORTMAP:
		gDisplay.xCloseDialog();
		openImport();
		break;
	case PAD_EDITWHOLEMAP:
		gDisplay.xCloseDialog();
		WAITCURS;
		openEdmap();
		break;
	case PAD_CLEARMAP:
		gDisplay.xCloseDialog();
		openClear();
		break;
	case PAD_SAVEEXIT:
		gDisplay.xCloseDialog();
		doSave();
		openScenmnu();
		break;
	case PAD_EXIT:
		gDisplay.xCloseDialog();
		{
			xINT iRet =	openYesno(wtTextId(k_TXT_EXITNOSAVE,0),
								  wtTextId(k_TXT_EXITNOSAVE,1),
								  wtTextId(k_TXT_EXITNOSAVE,2),
								  wtTextId(k_TXT_EXITNOSAVE,3),
								  NULL,NULL,FALSE,TRUE);
			if (iRet == k_ANSWER_OKAY) {
				// Save it!
				restoreStratMaps();
				openScenmnu();
			}
		}
		break;
	}
}
// End of POPMENU.CPP
