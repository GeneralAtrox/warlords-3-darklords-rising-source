// POPNSTK.CPP
//
// Code file for the view: V_POPNSTK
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
#include "game/ui/popups/map_stack_popup.h"
#include "game/ui/view_ids/map_stack_popup_ids.h"

#include "game/ui/popups/army_popup.h"
#include "game/ui/popups/hero_popup.h"
#include "game/ui/armies/stack_dialog.h"
#include "game/rules/army_movement.h"
#include "game/ui/setup/options_dialog.h"
#include "game/ui/world/search_dialog.h"
#include "game/ui/armies/hero_list_dialog.h"
#include "game/ui/popups/map_popup.h"
#include "game/ui/game_frame.h"


// Static function declarations
static xWORD handleMapStackPopupEvent(xcEvent *p_e);
static void updateMapStackPopupControls(void);
static void updateMapStackPopupCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleMapStackPopupLifecycle(xWORD p_nFlag);
static void drawMapStackPopupElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void drawMapStackPopupContents(BOOL p_fDrawAll, xWORD nX, xWORD nY);


static void handleMapStackPopupCommand(xID id);

static xBOOL l_fReadyToClose,l_fEnemy;
static xWORD l_nMapX,l_nMapY,l_nSide, l_nX, l_nY;
static xID   l_idPad;





/////////////////////////////////////////////////////////
//
// openMapStackPopup()
//
void openMapStackPopup(xWORD p_nX, xWORD p_nY, xWORD p_nMapX, xWORD p_nMapY)
{
	xINT iX=-1, iY=-1;
	xWORD num,arm,own,nCurr = gTurn.GetCurrentPlayer();
	MAP *pmap = PMAPXY(p_nMapX,p_nMapY);
	xBOOL fAlly=FALSE;

	l_fReadyToClose = FALSE;
	l_idPad = 0;

	l_nMapX = p_nMapX;
	l_nMapY = p_nMapY;
	l_nX = p_nX;
	l_nY = p_nY;

	arm = findHighestDisplayPriorityArmyAt(p_nMapX,p_nMapY,&num);
	own = (num > 0) ? g.Army[arm].bOwner : -1;
	l_nSide = own;
	l_fEnemy = (nCurr != own);
	fAlly = (g.Diplomacy[nCurr].bStanding[own] == ALLIED);
	if (num <= 0) {
		openPopmap(p_nX,p_nY,p_nMapX,p_nMapY);
		return;
	} else if (l_fEnemy && !g.Options.fViewEnemyStack && !fAlly) {
		openPopmap(p_nX,p_nY,p_nMapX,p_nMapY);
		return;
	} else if (pmap->bOvrType == OVR_CITY && l_fEnemy && !g.Options.fViewEnemyCities) {
		openPopmap(p_nX,p_nY,p_nMapX,p_nMapY);
		return;
	} else if (l_fEnemy && g.Options.fFogOfWar && pmap->fFoggy) {
		openPopmap(p_nX,p_nY,p_nMapX,p_nMapY);
		return;
	}

	if (p_nX >= 0 && p_nY >= 0)
		xGetDialogCentreCoords(DLG_POPSTAK,p_nX,p_nY,&iX,&iY);


    gDisplay.xOpenDialog(DLG_POPNSTK, handleMapStackPopupEvent, updateMapStackPopupControls, updateMapStackPopupCursor, handleMapStackPopupLifecycle, drawMapStackPopupElement, iX, iY);

	iX = p_nX;
	iY = p_nY;
	gDisplay.xModifyForOffsetNeg(&iX,&iY);
    xUpdateActiveControlStates();
    drawMapStackPopupContents(TRUE,iX,iY);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// handleMapStackPopupEvent()
//
static xWORD handleMapStackPopupEvent(xcEvent *p_e)
{
	xID id;
	xINT iX,iY;

    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
			l_fReadyToClose = TRUE;
			drawMapStackPopupContents(FALSE,p_e->xGetX(),p_e->xGetY());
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
			handleMapStackPopupCommand(p_e->xGetMessage());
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
					handleMapStackPopupCommand(id);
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
// updateMapStackPopupControls()
//
static void updateMapStackPopupControls(void)
{
	xBOOL fLock = gTurn.GetLock();
	
	xSetButtonState(PAD_SELECT,   (!fLock && !l_fEnemy) ? xk_UP : xk_NOTACTIVE);
	xSetButtonState(PAD_SELECTALL,(!fLock && !l_fEnemy) ? xk_UP : xk_NOTACTIVE);
	
	xSetButtonState(PAD_MAPINFO,   xk_UP);

    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// updateMapStackPopupCursor()
//
static void updateMapStackPopupCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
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

			if (idButt >= PAD_SELECT &&
				idButt <= PAD_MAPINFO) {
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
// handleMapStackPopupLifecycle()
//
static void handleMapStackPopupLifecycle(xWORD p_nFlag)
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
// drawMapStackPopupElement()
//
static void drawMapStackPopupElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
{
	xWORD id;
	xWORD num,arr[40];

    switch (p_id) {

		case PAD_SELECT:
			drawIconicButton(IB_SELECT,p_iX,p_iY,(l_idPad == p_id),p_id);
			break;
		case PAD_SELECTALL:
			drawIconicButton(IB_SELECTALL,p_iX,p_iY,(l_idPad == p_id),p_id);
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
			num = countArmy(l_nMapX,l_nMapY,arr);
			id = p_id - IM_ARMY0;
			if (id >= num) 
				drawArmy(p_iX,p_iY,-1,ARMY_INDEX,IMD_FRAME0+l_nSide);
			else
				drawArmy(p_iX,p_iY,arr[id],ARMY_INDEX,IMD_FRAME0+l_nSide);
            break;
        default:
            break;
    }

	return;
}


/////////////////////////////////////////////////////////
//
// drawMapStackPopupContents()
//
static void drawMapStackPopupContents(BOOL p_fDrawAll, xWORD nX, xWORD nY)
{
	if (p_fDrawAll) {
		xSetIconImage(IM_SHIELD0,IMD_SHIELD0+l_nSide);
		xSetIconImage(IM_SHIELD1,IMD_SHIELD0+l_nSide);
		xSetLabelTextColors(STRV_SIDE,g.Player[l_nSide].nColor[0],g.Player[l_nSide].nColor[1]);
		xSetLabelText(STRV_SIDE,g.Player[l_nSide].szName);

		if (l_nSide != g.nThisPlayer) {
			xWORD stnd = g.Diplomacy[g.nThisPlayer].bStanding[l_nSide];
			if (stnd == ALLIED)
				xSetLabelTextColors(STRV_TEXT,kGreen,kBlack);
			else if (stnd == PEACE)
				xSetLabelTextColors(STRV_TEXT,kLightBlue,kBlack);
			else
				xSetLabelTextColors(STRV_TEXT,kRed,kBlack);
			xSetFormattedLabelText(STRV_TEXT,wtText(k_TXT_DIPLOMATICRATING),
				wtTextId(k_TXT_STANDING,stnd));
		} else {
			xWORD i,cnt,arr[MAX_ARMIESPERSQUARE],minmv=100;
			cnt = countArmy(l_nMapX,l_nMapY,arr);
			for (i=0;i<cnt;i++) {
				if (g.Army[arr[i]].bMoveLeft < minmv) {
					minmv = g.Army[arr[i]].bMoveLeft;
				}
			}
			xSetFormattedLabelText(STRV_TEXT,wtText(k_TXT_GROUPMOVE),minmv);
		}
	}
	xRefresh();

    return;
}

static void handleMapStackPopupCommand(xID id)
{
	xWORD anum,arm;

	switch (id) {
	case PAD_SELECT:
		gDisplay.xCloseDialog();
		arm = findHighestDisplayPriorityArmyAt(l_nMapX,l_nMapY,&anum);
		if (anum > 0) {
			ccSelectGroup(gTurn.GetCurrentPlayer(),arm);
		}
		break;
	case PAD_SELECTALL:
		gDisplay.xCloseDialog();
		arm = findHighestDisplayPriorityArmyAt(l_nMapX,l_nMapY,&anum);
		if (anum > 0) {
			ccSelectGroup(gTurn.GetCurrentPlayer(),arm);
			mergeOrSplitCurrentStack(TRUE);
		}
		break;
	case PAD_MAPINFO:
		gDisplay.xCloseDialog();
		openPopmap(l_nX,l_nY,l_nMapX,l_nMapY);
		break;
	default:
		gDisplay.xCloseDialog();
		break;
	}
}





// End of POPNSTK.CPP
