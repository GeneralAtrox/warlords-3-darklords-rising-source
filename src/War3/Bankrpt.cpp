// BANKRPT.CPP
//
// Code file for the view: V_BANKRPT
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
#include "bankrpt.h"
#include "vbankrpt.h"

#include "frame.h"


// Static function declarations
static xWORD bankrptEvent(xcEvent *p_e);
static void bankrptLegal(void);
static void bankrptCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void bankrptPrePost(xWORD p_nFlag);
static void bankrptDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_bankrpt(BOOL p_fDrawAll);

static xWORD l_nDeserted=0;

/////////////////////////////////////////////////////////
//
// openBankrpt()
//
void openBankrpt(void)
{
    gDisplay.xOpenDialog(DLG_BANKRPT, bankrptEvent, bankrptLegal, bankrptCursor, bankrptPrePost, bankrptDraw);

    draw_bankrpt(TRUE);
    xLegalButtons();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// bankrptEvent()
//
static xWORD bankrptEvent(xcEvent *p_e)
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
					continuePlayerSetup(CPS_BANKRUPT);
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
        default:
            break;
    }
    return xk_NO_ERROR;
}


/////////////////////////////////////////////////////////
//
// bankrptLegal()
//
static void bankrptLegal(void)
{
    xSetButton(BUTT_DONE,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// bankrptCursor()
//
static void bankrptCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// bankrptPrePost()
//
static void bankrptPrePost(xWORD p_nFlag)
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

static void bankrptDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
{
	switch (p_id) {
	case IM_BANKRUPT:
		drawFrame128(IMD_BANKRUPT,p_iX,p_iY);
		break;
	default:
		break;
	}
}



/////////////////////////////////////////////////////////
//
// draw_bankrpt()
//
static void draw_bankrpt(BOOL p_fDrawAll)
{
	xSetStrv(STRV_TEXT0,wtText(k_TXT_BANKRUPT));
	if (l_nDeserted == 1)
		xSetStrv(STRV_TEXT1,wtTextId(k_TXT_BANKRUPT_DESERT,1));
	else
		xSetStrvf(STRV_TEXT1,wtTextId(k_TXT_BANKRUPT_DESERT,0),l_nDeserted);
    return;
}


void doBankruptcy(xWORD p_nSide)
{
	xWORD i;

	l_nDeserted = 0;

	// Lose 20% of all your armies
	for (i=1;i<g.nMaxArmies;i++) {
		if (g.Army[i].fUsed && g.Army[i].bOwner == p_nSide &&
			g.Army[i].bType != AT_HERO &&
			g.Army[i].bUpkeep > 0) {

			if (xDice(1,100,0) <= 20) {
				ccDeleteArmy(i);
				l_nDeserted++;
				gTimer.xWait(1);
			}
		}
	}

	recalcMap();
	return;
}

xBOOL checkBankruptcy(xWORD p_nSide)
{
	if (g.Player[p_nSide].fGoneBankrupt) {
		msgSetBankruptcy(p_nSide,FALSE);
		return TRUE;
	}
	return FALSE;
}

void msgSetBankruptcy(xWORD side, xWORD on)
{
	g.Player[side].fGoneBankrupt = (xBOOL) on;
}




// End of BANKRPT.CPP
