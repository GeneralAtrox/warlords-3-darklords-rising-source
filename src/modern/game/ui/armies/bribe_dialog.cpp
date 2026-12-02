// BRIBE.CPP
//
// Code file for the view: V_BRIBE
//

// LOCALIZATION FRIENDLY

#include "game/platform/game_pch.h"
#include "engine/sage/core/sage4.h"
#include "game/platform/resources/resource.h"
#include "game/resources/sage_resource_ids.h"
// User include file (SAGE.INC)
#include "game/platform/game_application.h"
#include "game/rules/game_state.h"
#include "game/network/game_communications.h"
#include "game/ui/setup/main_screen.h"
#include "game/rules/army_data.h"
#include "game/rules/turn_processing.h"
#include "game/rules/game_state_access.h"
#include "game/rules/selection.h"
#include "game/ui/map_display.h"
#include "game/ui/strategic_display.h"
#include "game/rules/city_production.h"
#include "game/ui/world/city_production_dialog.h"
#include "game/rules/battle_resolution.h"
#include "game/ui/setup/help_dialog.h"
// End of user include file
#include "game/ui/armies/bribe_dialog.h"
#include "game/ui/view_ids/bribe_dialog_ids.h"


// Static function declarations
static xWORD bribeEvent(xcEvent *p_e);
static void updateBribeControls(void);
static void bribeCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleBribeLifecycle(xWORD p_nFlag);
static void bribeDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_bribe(BOOL p_fDrawAll);

static xWORD l_nSide;
static xWORD l_nBribe,l_nOriginalBribe;

/////////////////////////////////////////////////////////
//
// openBribe()
//
void openBribe(xWORD p_nSide)
{
	l_nSide = p_nSide;
	l_nOriginalBribe = l_nBribe = g.nBribe[g.nThisPlayer][p_nSide];

    gDisplay.xOpenDialog(DLG_BRIBE, bribeEvent, updateBribeControls, bribeCursor, handleBribeLifecycle, bribeDraw);

    draw_bribe(TRUE);
    xUpdateActiveControlStates();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// bribeEvent()
//
static xWORD bribeEvent(xcEvent *p_e)
{
    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
            break;
        case xk_ET_COMMAND:
            break;
        case xk_ET_BUTTON:
            switch (p_e->xGetMessage()) {
                case BUTT_DONE:
					if (l_nOriginalBribe != l_nBribe)
						ccBribe(g.nThisPlayer,l_nSide,l_nBribe);
                    gDisplay.xCloseDialog();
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
			l_nBribe = (xWORD)p_e->xGetData();
			draw_bribe(FALSE);
			xUpdateActiveControlStates();
			xRefresh();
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
// updateBribeControls()
//
static void updateBribeControls(void)
{
	xEnableScrollbar(SBAR_BRIBE);
    xSetButtonState(BUTT_DONE,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// bribeCursor()
//
static void bribeCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
	if (checkCountdownCursor()) return;
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// handleBribeLifecycle()
//
static void handleBribeLifecycle(xWORD p_nFlag)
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
            xUpdateActiveControlStates();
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
// bribeDraw()
//
static void bribeDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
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
// draw_bribe()
//
static void draw_bribe(BOOL p_fDrawAll)
{
	if (p_fDrawAll) {
		xDWORD lMax = min(20000L,g.Player[g.nThisPlayer].lGold+l_nOriginalBribe);
		xSetScrollbarRange(SBAR_BRIBE,0,(xWORD)lMax);
		xSetScrollbar(SBAR_BRIBE,l_nBribe);
	}

	xSetLabelTextColors(STRV_TEXT0,g.Player[l_nSide].nColor[0],g.Player[l_nSide].nColor[1]);
	xSetLabelTextColors(STRV_TEXT1,g.Player[l_nSide].nColor[0],g.Player[l_nSide].nColor[1]);
	xSetFormattedLabelText(STRV_TEXT0,wtTextId(k_TXT_BRIBE,0),g.Player[l_nSide].szName,
			goldString(l_nBribe));

	xSetFormattedLabelText(STRV_TEXT1,wtTextId(k_TXT_BRIBE,1),goldString(g.Player[g.nThisPlayer].lGold+l_nOriginalBribe-l_nBribe));

    return;
}

void msgBribe(xWORD side0, xWORD side1, xWORD gold)
{
	xWORD nDifference = gold - g.nBribe[side0][side1];

	if (gold < 0) {
		g.nBribe[side0][side1] = 0;
	} else {
		msgAdjustGold(side0,-nDifference);
		g.nBribe[side0][side1] = gold;
	}

}


// End of BRIBE.CPP
