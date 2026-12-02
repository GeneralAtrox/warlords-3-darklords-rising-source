// BREAK.CPP
//
// Code file for the view: V_BREAK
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
#include "game/ui/turn/break_dialog.h"
#include "game/ui/view_ids/break_dialog_ids.h"


// Static function declarations
static xWORD breakEvent(xcEvent *p_e);
static void updateBreakControls(void);
static void breakCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleBreakLifecycle(xWORD p_nFlag);
static void breakDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_break(BOOL p_fDrawAll);



/////////////////////////////////////////////////////////
//
// openBreak()
//
void openBreak(void)
{
    gDisplay.xOpenDialog(DLG_BREAK, breakEvent, updateBreakControls, breakCursor, handleBreakLifecycle, breakDraw);

    draw_break(TRUE);
    xUpdateActiveControlStates();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// breakEvent()
//
static xWORD breakEvent(xcEvent *p_e)
{
	xWORD id,human;

    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
            break;
        case xk_ET_COMMAND:
            break;
        case xk_ET_BUTTON:
            switch (p_e->xGetMessage()) {
                case BUTT_CONTINUE:
                    gDisplay.xCloseDialog();
					doNextPlayer();
                    break;
                case BUTT_QUIT:
                    gDisplay.xCloseDialog();
					ccQuit();
                    break;
                case BUTT_NEWGAME:
                    gDisplay.xCloseDialog();
					ccNewGame();
                    break;
            }
            break;
        case xk_ET_RADIOBUTT:
            break;
        case xk_ET_CHECKBOX:
            switch (p_e->xGetMessage()) {
                case BUTT_HUMAN0:
                case BUTT_HUMAN1:
                case BUTT_HUMAN2:
                case BUTT_HUMAN3:
                case BUTT_HUMAN4:
                case BUTT_HUMAN5:
                case BUTT_HUMAN6:
                case BUTT_HUMAN7:
					id = p_e->xGetMessage() - BUTT_HUMAN0;
					human = (xWORD) p_e->xGetData();
					ccSetHuman(id,human);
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
// updateBreakControls()
//
static void updateBreakControls(void)
{
	xWORD i;

	if (xCommPlayerCount() > 1) {
		for (i=0;i<MAX_PLAYERS;i++) {
			xSetButtonState(BUTT_HUMAN0+i,xk_NOTACTIVE);
		}
	} else {
		for (i=0;i<MAX_PLAYERS;i++) {
			if (g.Player[i].fUsed && g.Player[i].fAlive)
				xSetButtonState(BUTT_HUMAN0+i,xk_UP);
			else
				xSetButtonState(BUTT_HUMAN0+i,xk_NOTACTIVE);
		}
	}
    xSetButtonState(BUTT_CONTINUE,xk_UP);
    xSetButtonState(BUTT_QUIT,xk_UP);
    xSetButtonState(BUTT_NEWGAME,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// breakCursor()
//
static void breakCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// handleBreakLifecycle()
//
static void handleBreakLifecycle(xWORD p_nFlag)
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
// breakDraw()
//
static void breakDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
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
// draw_break()
//
static void draw_break(BOOL p_fDrawAll)
{
	xWORD i;

	for (i=0;i<MAX_PLAYERS;i++) {
		if (g.Player[i].fUsed) {
			xSetIconImage(IM_SHIELD0+i,IMD_BSHIELD0+i);
			if (!g.Player[i].fAlive) {
				xSetLabelText(STRV_SIDE0+i,wtText(k_TXT_DEAD));
			} else {
				xSetLabelText(STRV_SIDE0+i,g.Player[i].szName);
			}
		} else {
			xSetIconImage(IM_SHIELD0+i,IMD_EMPTYSHIELD);
			xSetLabelText(STRV_SIDE0+i,wtText(k_TXT_NOTUSED));
		}
	}

    return;
}

void msgSetHuman(xWORD p_nSide, xWORD p_nHuman)
{
	xWORD c;

	g.Player[p_nSide].nLevel = (p_nHuman) ? HUMAN : WARLORD;

	for (c=0;c<g.nMaxCities;c++) {
		if (g.City[c].bLevel > 0 && 
			g.City[c].bOwner == p_nSide) {
				g.City[c].fOrderOn = (p_nHuman) ? TRUE : FALSE;
		}
	}

	return;
	
}



// End of BREAK.CPP
