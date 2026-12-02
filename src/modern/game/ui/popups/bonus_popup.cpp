// POPBON.CPP
//
// Code file for the view: V_POPBON
//

// LOCALIZATION FRIENDLY

#include "game/platform/game_pch.h"
#include "engine/sage/core/sage4.h"
#include "game/platform/resources/resource.h"
#include "game/resources/sage_resource_ids.h"
// User include file (SAGE.INC)
#include "game/platform/game_application.h"
#include "game/rules/game_state.h"
#include "game/ui/messages/text_info_dialog.h"
#include "game/rules/army_powers.h"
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
#include "game/ui/popups/bonus_popup.h"
#include "game/ui/view_ids/bonus_popup_ids.h"


// Static function declarations
static xWORD handleBonusPopupEvent(xcEvent *p_e);
static void updateBonusPopupControls(void);
static void updateBonusPopupCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleBonusPopupLifecycle(xWORD p_nFlag);
static void drawBonusPopupElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void drawBonusPopupContents(BOOL p_fDrawAll);


static xWORD l_nMorale,l_nLeadership,l_nFortify,l_nSiege,l_nFear,l_nChaos;


/////////////////////////////////////////////////////////
//
// openBonusPopup()
//
void openBonusPopup(xWORD p_nX, xWORD p_nY)
{
	xINT iX=-1, iY=-1;

	// Init
	l_nMorale = l_nLeadership = l_nFortify = l_nSiege = l_nFear = l_nChaos = 0;
	if (!gCurrent[g.nThisPlayer].nArmy) return;

	// Find bonuses
	FIGHTBONUS fb;
	findFightBonus(gCurrent[g.nThisPlayer].nNumber, 
				   gCurrent[g.nThisPlayer].nGroup, 
				   g.Army[gCurrent[g.nThisPlayer].nArmy].nX, 
				   g.Army[gCurrent[g.nThisPlayer].nArmy].nY,
				   &fb);
	l_nMorale = fb.bMorale;
	l_nLeadership = fb.bLeadership;
	l_nFortify = fb.bFortify;
	l_nSiege = fb.bSiege;
	l_nFear = fb.bFear;
	l_nChaos = fb.bChaos;

#ifdef WARLORDS_3_DELUXE
	const StackPowers& stack = fb.stack;
	bool extra = stack.warding || stack.lightning || stack.acid || stack.lifeDrain;
	for (int i = 0; i < 8; ++i) extra = extra || stack.slayer[i];
	if (extra) {
		char details[512];
		sprintf(details, "Leadership %d   Morale %d   Fortify %d\nChaos %d   Fear %d   Siege %d",
		        fb.bLeadership,fb.bMorale,fb.bFortify,fb.bChaos,fb.bFear,fb.bSiege);
		sprintf(details + strlen(details), "\nGroup Warding %d   Lightning %d\nGroup Acid %d   Life Drain %d",
		        stack.warding,stack.lightning,stack.acid,stack.lifeDrain);
		for (int i = 0; i < 8; ++i) {
			if (!stack.slayer[i]) continue;
			POWER power = {};
			power.nType = POWER_DRAGONSLAYER + i;
			char name[32];
			getPowerName(&power,FALSE,name);
			sprintf(details + strlen(details), "\n%s %d%%", name, stack.slayer[i]*10);
		}
		openTextInformationDialog("Stack bonuses",details,p_nX,p_nY);
		return;
	}
#endif
	// Centre dialog
	if (p_nX >= 0 && p_nY >= 0)
		xGetDialogCentreCoords(DLG_POPBON,p_nX,p_nY,&iX,&iY);

    gDisplay.xOpenDialog(DLG_POPBON, handleBonusPopupEvent, updateBonusPopupControls, updateBonusPopupCursor, handleBonusPopupLifecycle, drawBonusPopupElement,iX,iY);

    drawBonusPopupContents(TRUE);
    xUpdateActiveControlStates();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// handleBonusPopupEvent()
//
static xWORD handleBonusPopupEvent(xcEvent *p_e)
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
// updateBonusPopupControls()
//
static void updateBonusPopupControls(void)
{
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// updateBonusPopupCursor()
//
static void updateBonusPopupCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
	if (checkCountdownCursor()) return;
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// handleBonusPopupLifecycle()
//
static void handleBonusPopupLifecycle(xWORD p_nFlag)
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
// drawBonusPopupElement()
//
static void drawBonusPopupElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
{
    switch (p_id) {
        case IM_LEADERSHIP:
			if (l_nLeadership > 0) {
				drawNumberBox(p_iX,p_iY,l_nLeadership,FALSE,TRUE,TRUE);
			} else {
				drawNumberBox(p_iX,p_iY,l_nLeadership,FALSE,FALSE,FALSE);
			}
            break;
        case IM_MORALE:
			if (l_nMorale > 0) {
				drawNumberBox(p_iX,p_iY,l_nMorale,FALSE,TRUE,TRUE);
			} else {
				drawNumberBox(p_iX,p_iY,l_nMorale,FALSE,FALSE,FALSE);
			}
            break;
        case IM_FORTIFY:
			if (l_nFortify > 0) {
				drawNumberBox(p_iX,p_iY,l_nFortify,FALSE,TRUE,TRUE);
			} else {
				drawNumberBox(p_iX,p_iY,l_nFortify,FALSE,FALSE,FALSE);
			}
            break;
        case IM_CHAOS:
			if (l_nChaos > 0) {
				drawNumberBox(p_iX,p_iY,l_nChaos,TRUE,TRUE,TRUE);
			} else {
				drawNumberBox(p_iX,p_iY,l_nChaos,TRUE,FALSE,FALSE);
			}
            break;
        case IM_FEAR:
			if (l_nFear > 0) {
				drawNumberBox(p_iX,p_iY,l_nFear,TRUE,TRUE,TRUE);
			} else {
				drawNumberBox(p_iX,p_iY,l_nFear,TRUE,FALSE,FALSE);
			}
            break;
        case IM_SIEGE:
			if (l_nSiege > 0) {
				drawNumberBox(p_iX,p_iY,l_nSiege,TRUE,TRUE,TRUE);
			} else {
				drawNumberBox(p_iX,p_iY,l_nSiege,TRUE,FALSE,FALSE);
			}
            break;
        default:
            break;
    }
    return;
}


/////////////////////////////////////////////////////////
//
// drawBonusPopupContents()
//
static void drawBonusPopupContents(BOOL p_fDrawAll)
{
    return;
}



// End of POPBON.CPP
