// POPMANA.CPP
//
// Code file for the view: V_POPMANA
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
#include "game/ui/popups/mana_popup.h"
#include "game/ui/view_ids/mana_popup_ids.h"


// Static function declarations
static xWORD popmanaEvent(xcEvent *p_e);
static void updateManaPopupControls(void);
static void popmanaCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleManaPopupLifecycle(xWORD p_nFlag);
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

    gDisplay.xOpenDialog(DLG_POPMANA, popmanaEvent, updateManaPopupControls, popmanaCursor, handleManaPopupLifecycle, NULL, iX, iY);

    draw_popmana(TRUE);
    xUpdateActiveControlStates();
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
// updateManaPopupControls()
//
static void updateManaPopupControls(void)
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
// handleManaPopupLifecycle()
//
static void handleManaPopupLifecycle(xWORD p_nFlag)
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
// draw_popmana()
//
static void draw_popmana(BOOL p_fDrawAll)
{
	xWORD nCurr = gTurn.GetCurrentPlayer();
	recalcMana();
	xSetLabelText(STRV_TITLE,wtTextId(k_TXT_MANACOLOR,g.Player[nCurr].nManaType));
	xSetFormattedLabelText(STRV_INCOME,wtText(k_TXT_MANAINCOME),gManaIncome[nCurr]);
	xSetFormattedLabelText(STRV_UPKEEP,wtText(k_TXT_MANAUPKEEP),gManaUpkeep[nCurr]);
	xSetFormattedLabelText(STRV_TOTAL,wtText(k_TXT_MANATOTAL), g.Player[nCurr].nMana,g.Player[nCurr].nManaLimit);
	if (g.Player[nCurr].nManaCrystals == 1)
		xSetFormattedLabelText(STRV_CRYSTALS,wtTextId(k_TXT_CRYSTALS,0), g.Player[nCurr].nManaCrystals);
	else if (g.Player[nCurr].nManaCrystals > 1)
		xSetFormattedLabelText(STRV_CRYSTALS,wtTextId(k_TXT_CRYSTALS,1), g.Player[nCurr].nManaCrystals);
    return;
}



// End of POPMANA.CPP
