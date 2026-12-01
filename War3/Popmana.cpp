// POPMANA.CPP
//
// Code file for the view: V_POPMANA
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
#include "popmana.h"
#include "vpopmana.h"


// Static function declarations
static xWORD popmanaEvent(xcEvent *p_e);
static void popmanaLegal(void);
static void popmanaCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void popmanaPrePost(xWORD p_nFlag);
static void popmanaDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_popmana(BOOL p_fDrawAll);



/////////////////////////////////////////////////////////
//
// openPopmana()
//
void openPopmana(xWORD nX, xWORD nY)
{
	xINT iX=-1, iY=-1;

	if (nX >= 0 && nY >= 0)
		xGetDialogCentreCoords(DLG_POPMANA,nX,nY,&iX,&iY);

    gDisplay.xOpenDialog(DLG_POPMANA, popmanaEvent, popmanaLegal, popmanaCursor, popmanaPrePost, NULL, iX, iY);

    draw_popmana(TRUE);
    xLegalButtons();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// popmanaEvent()
//
static xWORD popmanaEvent(xcEvent *p_e)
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
			checkCountdown();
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
        case xk_ET_HELPON:
            {
            xcButton *pbutt = GETBUTT(p_e->xGetMessage());
            char shorthelp[32],longhelp[64];
            pbutt->xGetHelp(shorthelp,longhelp);
            openHelp(shorthelp,longhelp,p_e->xGetX(),p_e->xGetY());
            }
            break;
        case xk_ET_LEFTBUTTON:
        case xk_ET_RIGHTBUTTON:
			if (!p_e->xGetMessage())	{
				gDisplay.xCloseDialog();
			}
            break;
        default:
            break;
    }
    return xk_NO_ERROR;
}


/////////////////////////////////////////////////////////
//
// popmanaLegal()
//
static void popmanaLegal(void)
{
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// popmanaCursor()
//
static void popmanaCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
	if (checkCountdownCursor()) return;
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// popmanaPrePost()
//
static void popmanaPrePost(xWORD p_nFlag)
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
// draw_popmana()
//
static void draw_popmana(BOOL p_fDrawAll)
{
	xWORD nCurr = gTurn.GetCurrentPlayer();
	recalcMana();
	xSetStrv(STRV_TITLE,wtTextId(k_TXT_MANACOLOR,g.Player[nCurr].nManaType));
	xSetStrvf(STRV_INCOME,wtText(k_TXT_MANAINCOME),gManaIncome[nCurr]);
	xSetStrvf(STRV_UPKEEP,wtText(k_TXT_MANAUPKEEP),gManaUpkeep[nCurr]);
	xSetStrvf(STRV_TOTAL,wtText(k_TXT_MANATOTAL), g.Player[nCurr].nMana,g.Player[nCurr].nManaLimit);
	if (g.Player[nCurr].nManaCrystals == 1)
		xSetStrvf(STRV_CRYSTALS,wtTextId(k_TXT_CRYSTALS,0), g.Player[nCurr].nManaCrystals);
	else if (g.Player[nCurr].nManaCrystals > 1)
		xSetStrvf(STRV_CRYSTALS,wtTextId(k_TXT_CRYSTALS,1), g.Player[nCurr].nManaCrystals);
    return;
}



// End of POPMANA.CPP
