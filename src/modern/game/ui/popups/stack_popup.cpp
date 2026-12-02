// POPSTAK.CPP
//
// Code file for the view: V_POPSTAK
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
#include "game/ui/popups/stack_popup.h"
#include "game/ui/view_ids/stack_popup_ids.h"

#include "game/ui/popups/army_popup.h"
#include "game/ui/popups/hero_popup.h"
#include "game/ui/armies/stack_dialog.h"
#include "game/rules/army_movement.h"
#include "game/ui/setup/options_dialog.h"
#include "game/ui/world/search_dialog.h"
#include "game/ui/armies/hero_list_dialog.h"
#include "game/ui/popups/map_popup.h"
#include "game/ui/campaign/get_quest_dialog.h"
#include "game/ui/game_frame.h"
#include "game/ui/world/raze_confirmation.h"
#include "game/ui/world/build_dialog.h"
#include "game/ui/world/build_site_dialog.h"
#include "game/ui/armies/cast_spell_dialog.h"
#include "game/ui/armies/view_spell_dialog.h"
#include "game/ui/world/vector_map_dialog.h"


// Static function declarations
static xWORD handleStackPopupEvent(xcEvent *p_e);
static void updateStackPopupControls(void);
static void updateStackPopupCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleStackPopupLifecycle(xWORD p_nFlag);
static void drawStackPopupElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void drawStackPopupContents(BOOL p_fDrawAll, xWORD nX, xWORD nY);


static void handleStackPopupCommand(xID id);

static xBOOL l_fReadyToClose;
static xWORD l_nX, l_nY;
static xID   l_idPad;


/////////////////////////////////////////////////////////
//
// openStackPopup()
//
void openStackPopup(xWORD p_nX, xWORD p_nY)
{
	xINT iX=-1, iY=-1;

	l_fReadyToClose = FALSE;
	l_idPad = 0;

	l_nX = p_nX;
	l_nY = p_nY;

	if (p_nX >= 0 && p_nY >= 0)
		xGetDialogCentreCoords(DLG_POPSTAK,p_nX,p_nY,&iX,&iY);


    gDisplay.xOpenDialog(DLG_POPSTAK, handleStackPopupEvent, updateStackPopupControls, updateStackPopupCursor, handleStackPopupLifecycle, drawStackPopupElement, iX, iY);

	iX = p_nX;
	iY = p_nY;
	gDisplay.xModifyForOffsetNeg(&iX,&iY);
    xUpdateActiveControlStates();
    drawStackPopupContents(TRUE,iX,iY);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// handleStackPopupEvent()
//
static xWORD handleStackPopupEvent(xcEvent *p_e)
{
	xID id;
	xINT iX,iY;

    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
			l_fReadyToClose = TRUE;
			drawStackPopupContents(FALSE,p_e->xGetX(),p_e->xGetY());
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
			handleStackPopupCommand(p_e->xGetMessage());
            break;
        case xk_ET_PADMOVE:
 			l_fReadyToClose = TRUE;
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
					handleStackPopupCommand(id);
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
// updateStackPopupControls()
//
static void updateStackPopupControls(void)
{
 	ARMY_COMMANDS ac;
 	HERO_COMMANDS hc;

	getPossibleHeroCommands(&hc);
	getPossibleArmyCommands(&ac);
	
	xSetButtonState(PAD_STACK,    (ac.fStack) ? xk_UP : xk_NOTACTIVE);
	xSetButtonState(PAD_RAZE,     (ac.fRaze) ? xk_UP : xk_NOTACTIVE);
	xSetButtonState(PAD_VECTOR,   (ac.fVector) ? xk_UP : xk_NOTACTIVE);

 	xSetButtonState(PAD_SEARCH,    (hc.fSearch) ? xk_UP : xk_NOTACTIVE);
	xSetButtonState(PAD_GETQUEST,  (hc.fGetQuest) ? xk_UP : xk_NOTACTIVE);
	xSetButtonState(PAD_CASTSPELL, (hc.fCastSpell) ? xk_UP : xk_NOTACTIVE);
	xSetButtonState(PAD_VIEWSPELLS, (hc.fViewSpells) ? xk_UP : xk_NOTACTIVE);
	xSetButtonState(PAD_GETITEMS,  (hc.fGetItems) ? xk_UP : xk_NOTACTIVE);

	xSetButtonState(PAD_BUILD,     (ac.fBuild) ? xk_UP : xk_NOTACTIVE);

	xSetButtonState(PAD_MAPINFO,   xk_UP);

    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// updateStackPopupCursor()
//
static void updateStackPopupCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
	if (checkCountdownCursor()) return;
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    xID idButt2;

	if (!idButt) {
		idButt2 = xGetButtonAt(p_iX,p_iY);
	} else {
		idButt2 = idButt;
	}


    if (idButt) {

		// If a new button -> alter display
		
		if (l_idPad != idButt) {


			if (l_idPad) {
				xRequestButtonRedraw(l_idPad);
			}

			if ((idButt >= PAD_STACK &&
				idButt <= PAD_MAPINFO) ||
				 idButt == PAD_BUILD ||
				 idButt == PAD_VIEWSPELLS) {
					l_idPad = idButt;
					xRequestButtonRedraw(l_idPad);
					xcButton *pbutt = GETBUTT(l_idPad);
					char shorthelp[32],longhelp[64];
					pbutt->xGetHelp(shorthelp,longhelp);
					xSetLabelTextColors(STRV_HELP,kWhite,kBlack);
					xSetLabelText(STRV_HELP,longhelp);
			} else {
				xRequestButtonRedraw(l_idPad);
				l_idPad = 0;
				xSetLabelText(STRV_HELP,"");
			}
			xRefresh();

		}

		SETCURS(IDC_POINTER);
	} else {

		if (l_idPad) {
			xRequestButtonRedraw(l_idPad);
			l_idPad = 0;
			xSetLabelText(STRV_HELP,"");
			xRefresh();
		}

		if (idButt2) {
			xcButton *pbutt = GETBUTT(idButt2);
			char shorthelp[32],longhelp[64];
			pbutt->xGetHelp(shorthelp,longhelp);
			xSetLabelTextColors(STRV_HELP,kTextColor,kBlack);
			xSetLabelText(STRV_HELP,longhelp);
			xRefresh();
		}

		ARROWCURS;
	}
    return;
}


/////////////////////////////////////////////////////////
//
// handleStackPopupLifecycle()
//
static void handleStackPopupLifecycle(xWORD p_nFlag)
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
// drawStackPopupElement()
//
static void drawStackPopupElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
{
	xWORD id;
	xWORD nCurr = gTurn.GetCurrentPlayer();

    switch (p_id) {

		case PAD_STACK:
			drawIconicButton(IB_STACKDIALOG,p_iX,p_iY,(l_idPad == p_id),p_id);
			break;
		case PAD_RAZE:
			drawIconicButton(IB_RAZE,p_iX,p_iY,(l_idPad == p_id),p_id);
			break;
		case PAD_VECTOR:
			drawIconicButton(IB_VECTORGROUP,p_iX,p_iY,(l_idPad == p_id),p_id);
			break;
		case PAD_SEARCH:
			drawIconicButton(IB_SEARCH,p_iX,p_iY,(l_idPad == p_id),p_id);
			break;
		case PAD_GETQUEST:
			drawIconicButton(IB_GETQUEST,p_iX,p_iY,(l_idPad == p_id),p_id);
			break;
		case PAD_CASTSPELL:
			drawIconicButton(IB_SPELL,p_iX,p_iY,(l_idPad == p_id),p_id);
			break;
		case PAD_VIEWSPELLS:
			drawIconicButton(IB_VIEWSPELLS,p_iX,p_iY,(l_idPad == p_id),p_id);
			break;
		case PAD_GETITEMS:
			drawIconicButton(IB_ITEMS,p_iX,p_iY,(l_idPad == p_id),p_id);
			break;
		case PAD_BUILD:
			drawIconicButton(IB_BUILD,p_iX,p_iY,(l_idPad == p_id),p_id);
			break;
		case PAD_MAPINFO:
			drawIconicButton(IB_MAPINFO,p_iX,p_iY,(l_idPad == p_id),p_id);
			break;

        case IM_ARMY0:
        case IM_ARMY1:
        case IM_ARMY2:
        case IM_ARMY3:
        case IM_ARMY4:
        case IM_ARMY5:
        case IM_ARMY6:
        case IM_ARMY7:
			id = p_id - IM_ARMY0;
			if (id >= gStackInfo.nNumber) 
				drawArmy(p_iX,p_iY,-1,ARMY_INDEX,IMD_FRAME0+nCurr);
			else if (gStackInfo.fSelected[id])
				drawArmy(p_iX,p_iY,gStackInfo.nArmy[id],ARMY_INDEX,IMD_SELFRAME0+nCurr);
			else
				drawArmy(p_iX,p_iY,gStackInfo.nArmy[id],ARMY_INDEX,IMD_FRAME0+nCurr);
            break;
        default:
            break;
    }
    return;
}


/////////////////////////////////////////////////////////
//
// drawStackPopupContents()
//
static void drawStackPopupContents(BOOL p_fDrawAll, xWORD nX, xWORD nY)
{
	
	if (p_fDrawAll) {
		xSetFormattedLabelText(STRV_MOVE,wtText(k_TXT_GROUPMOVE),gCurrent[g.nThisPlayer].nMove);
	}

	xRefresh();

    return;
}

static void handleStackPopupCommand(xID id)
{
	xWORD nCurr = gTurn.GetCurrentPlayer();
	xWORD h = gCurrent[nCurr].nHero;
	xWORD a = gCurrent[nCurr].nArmy;
	xWORD nData;

	switch (id) {
	case PAD_STACK:
		gDisplay.xCloseDialog();
		openStack();
		break;
	case PAD_RAZE:
		gDisplay.xCloseDialog();
		if (!a) break;
		nData = getCityAt(g.Army[a].nX,g.Army[a].nY);
		if (nData >= 0) {
			openRazeConfirmation(RAZE_CITY,nData);
		} else {
			nData = getSiteAt(g.Army[a].nX,g.Army[a].nY);
			if (nData >= 0) {
				openRazeConfirmation(RAZE_SITE,nData);
			}
		}
		break;
	case PAD_VECTOR:
		gDisplay.xCloseDialog();
		//doVectorGroup();
		openVectorMapDialog();
		break;
	case PAD_SEARCH:
		gDisplay.xCloseDialog();
		openSearch();
		break;
	case PAD_GETQUEST:
		gDisplay.xCloseDialog();
		openGetQuestDialog(h);
		break;
	case PAD_CASTSPELL:
		gDisplay.xCloseDialog();
		openCastSpellDialog(h);
		break;
	case PAD_VIEWSPELLS:
		gDisplay.xCloseDialog();
		openViewSpellDialog();
		break;
	case PAD_GETITEMS:
		gDisplay.xCloseDialog();
		openHeroListDialog();
		break;
	case PAD_BUILD:
		gDisplay.xCloseDialog();
		nData = getCityAt(g.Army[a].nX,g.Army[a].nY);
		if (nData >= 0) {
			openBuild(g.Army[a].nX,g.Army[a].nY);
		} else {
			nData = getSiteAt(g.Army[a].nX,g.Army[a].nY);
			if (nData >= 0) {
				openBuildSiteDialog(nData);
			}
		}
		break;
	case PAD_MAPINFO:
		gDisplay.xCloseDialog();
		openPopmap(l_nX,l_nY,g.Army[gStackInfo.nArmy[0]].nX,g.Army[gStackInfo.nArmy[0]].nY);
		break;
	default:
		gDisplay.xCloseDialog();
		break;
	}
}



// End of POPSTAK.CPP
