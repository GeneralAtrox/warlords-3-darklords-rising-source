// DEATH.CPP   
//
// Code file for the view: V_DEATH
//


// LOCALIZATION FRIENDLY


#include "game/platform/game_pch.h" 
#include "engine/sage/core/sage4.h"
#include "game/platform/resources/resource.h"
#include "game/resources/sage_resource_ids.h"
#include "game/platform/game_application.h"
#include "game/rules/game_state.h"
#include "game/network/game_communications.h"
#include "game/ui/armies/death_dialog.h"
#include "game/ui/view_ids/death_dialog_ids.h"


// Static function declarations
static xWORD deathEvent(xcEvent *p_e);
static void deathLegal(void);
static void deathCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void deathPrePost(xWORD p_nFlag);
static void deathDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_death(BOOL p_fDrawAll, xWORD p_nSide);



/////////////////////////////////////////////////////////
//
// openDeath()
//
void openDeath(xWORD p_nSide)
{
    gDisplay.xOpenDialog(DLG_DEATH, deathEvent, deathLegal, deathCursor, deathPrePost, NULL);

    draw_death(TRUE,p_nSide);
    xLegalButtons();
    xRefresh();

	if (xCommPlayerNumber() > 1) {
		gTimer.xWait(18,TIMER_10THS,FALSE);
	} else {
		gTimer.xWait(30);
	}
	gDisplay.xCloseDialog();

    return;
}


/////////////////////////////////////////////////////////
//
// deathEvent()
//
static xWORD deathEvent(xcEvent *p_e)
{
    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
            break;
        case xk_ET_COMMAND:
            break;
        case xk_ET_BUTTON:
            break;
        case xk_ET_PADDOWN:
            break;
        case xk_ET_PADUP:
            break;
        case xk_ET_PADMOVE:
            break;
        case xk_ET_PADTIME:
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
// deathLegal()
//
static void deathLegal(void)
{
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// deathCursor()
//
static void deathCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// deathPrePost()
//
static void deathPrePost(xWORD p_nFlag)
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
// draw_death()
//
static void draw_death(BOOL p_fDrawAll, xWORD p_nSide)
{
	xSetStrvColor(STRV_SIDE,g.Player[p_nSide].nColor[0],g.Player[p_nSide].nColor[1],g.Player[p_nSide].nColor[1]);
	xSetStrvColor(STRV_MESSAGE,g.Player[p_nSide].nColor[0],g.Player[p_nSide].nColor[1],g.Player[p_nSide].nColor[1]);
	xSetStrv(STRV_SIDE,g.Player[p_nSide].szName);
	xSetStrv(STRV_MESSAGE,wtTextId(k_TXT_EOG,xk_TEXT_RANDOM));

	xSetImageData(IM_SHIELD0,IMD_BSHIELD0+p_nSide);
	xSetImageData(IM_SHIELD1,IMD_BSHIELD0+p_nSide);

    return;
}


BOOL CheckDeath(xWORD p_nSide)
{
	xWORD i;

	for (i=0;i<g.nMaxCities;i++) {
		if (g.City[i].bOwner == (xBYTE) p_nSide && 
			g.City[i].bLevel > 0)
			return FALSE;	
	}

	return TRUE;
}


// End of DEATH.CPP
