// POPARMY.CPP
//
// Code file for the view: V_POPARMY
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
#include "game/ui/popups/army_popup.h"
#include "game/ui/view_ids/army_popup_ids.h"

#include "game/ui/armies/stack_dialog.h"
#include "game/rules/army_movement.h"
#include "game/ui/setup/options_dialog.h"
#include "game/ui/world/raze_confirmation.h"
#include "game/ui/armies/fight_order_dialog.h"
#include "game/ui/world/vector_map_dialog.h"
#include "game/rules/undo_action.h"


// Static function declarations
static xWORD poparmyEvent(xcEvent *p_e);
static void updateArmyPopupControls(void);
static void poparmyCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleArmyPopupLifecycle(xWORD p_nFlag);
static void poparmyDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_poparmy(BOOL p_fDrawAll, xWORD nX, xWORD nY);

static void handleArmyPopupCommand(xID id);

static xBOOL l_fReadyToClose;

#define TOL 2
static  xWORD l_nTol;

/////////////////////////////////////////////////////////
//
// openPoparmy()
//
void openPoparmy(xWORD p_nX, xWORD p_nY)
{

	xINT iX=-1, iY=-1;

	l_fReadyToClose = FALSE;
	l_nTol = 0;

	if (p_nX >= 0 && p_nY >= 0)
		xGetDialogCentreCoords(DLG_POPARMY,p_nX,p_nY,&iX,&iY);


    gDisplay.xOpenDialog(DLG_POPARMY, poparmyEvent, updateArmyPopupControls, poparmyCursor, handleArmyPopupLifecycle, poparmyDraw, iX,iY);

	iX = p_nX;
	iY = p_nY;
	gDisplay.xModifyForOffsetNeg(&iX,&iY);
    xUpdateActiveControlStates();
    draw_poparmy(TRUE,iX,iY);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// poparmyEvent()
//
static xWORD poparmyEvent(xcEvent *p_e)
{
	xID id;
	xINT iX,iY;

    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
			if (l_nTol < TOL) break;
			l_fReadyToClose = TRUE;
			draw_poparmy(FALSE,p_e->xGetX(),p_e->xGetY());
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
			handleArmyPopupCommand(p_e->xGetMessage());
            break;
        case xk_ET_PADMOVE:
			if (l_nTol < TOL) break;
			l_fReadyToClose = TRUE;
            break;
        case xk_ET_PADTIME:
            break;
        case xk_ET_TIMER:
			if (checkCountdown()) break;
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
					handleArmyPopupCommand(id);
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
// updateArmyPopupControls()
//
static void updateArmyPopupControls(void)
{
 	ARMY_COMMANDS ac;

	getPossibleArmyCommands(&ac);
	
	xSetButtonState(PAD_MOVEALL,  (ac.fMoveAll) ? xk_UP : xk_NOTACTIVE);
	xSetButtonState(PAD_CENTRE,   (ac.fCentreOnGroup) ? xk_UP : xk_NOTACTIVE);
	xSetButtonState(PAD_FIGHTORDER, (ac.fFightOrder) ? xk_UP : xk_NOTACTIVE);
	xSetButtonState(PAD_DISBAND,     (ac.fDisband) ? xk_UP : xk_NOTACTIVE);
	xSetButtonState(PAD_CANCELPATH,(ac.fCancelPath) ? xk_UP : xk_NOTACTIVE);
	xSetButtonState(PAD_GROUPALL, (ac.fGroupAll) ? xk_UP : xk_NOTACTIVE);
	xSetButtonState(PAD_STACK,    (ac.fStack) ? xk_UP : xk_NOTACTIVE);
	xSetButtonState(PAD_RAZE,     (ac.fRaze) ? xk_UP : xk_NOTACTIVE);
	xSetButtonState(PAD_UNGROUPALL,(ac.fUngroupAll) ? xk_UP : xk_NOTACTIVE);
	xSetButtonState(PAD_VECTOR,   (ac.fVector) ? xk_UP : xk_NOTACTIVE);
	xSetButtonState(PAD_UNDO,     (ac.fUndoMove) ? xk_UP : xk_NOTACTIVE);


    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// poparmyCursor()
//
static void poparmyCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
	if (checkCountdownCursor()) return;
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// handleArmyPopupLifecycle()
//
static void handleArmyPopupLifecycle(xWORD p_nFlag)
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
// poparmyDraw()
//
static void poparmyDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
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
// draw_poparmy()
//
static void draw_poparmy(BOOL p_fDrawAll, xWORD nX, xWORD nY)
{

	ARMY_COMMANDS ac;

	getPossibleArmyCommands(&ac);
	
	if (p_fDrawAll) {
		xSetLabelText(STRV_TEXT0,wtTextId(k_TXT_POPARMY,0));
		xSetLabelText(STRV_TEXT1,wtTextId(k_TXT_POPARMY,1));
		xSetLabelText(STRV_TEXT2,wtTextId(k_TXT_POPARMY,2));
		xSetLabelText(STRV_TEXT3,wtTextId(k_TXT_POPARMY,3));
		xSetLabelText(STRV_TEXT4,wtTextId(k_TXT_POPARMY,4));
		xSetLabelText(STRV_TEXT5,wtTextId(k_TXT_POPARMY,5));
		xSetLabelText(STRV_TEXT6,wtTextId(k_TXT_POPARMY,6));
		xSetLabelText(STRV_TEXT7,wtTextId(k_TXT_POPARMY,7));
		xSetLabelText(STRV_TEXT8,wtTextId(k_TXT_POPARMY,8));
		xSetLabelText(STRV_TEXT9,wtTextId(k_TXT_POPARMY,9));
		xSetLabelText(STRV_TEXT10,wtTextId(k_TXT_POPARMY,10));
	}

    xID idButt = xGetButtonAt(nX,nY,xk_GB_UPDOWN);

	// LEAVE
	if (idButt == PAD_MOVEALL)
		xSetLabelTextColors(STRV_TEXT0,kBrownTextHi,0,0);
	else if (ac.fMoveAll)
		xSetLabelTextColors(STRV_TEXT0,kBrownTextOn,0,0);
	else
		xSetLabelTextColors(STRV_TEXT0,kBrownTextOff,0,0);

	// DEFEND
	if (idButt == PAD_CENTRE)
		xSetLabelTextColors(STRV_TEXT1,kBrownTextHi,0,0);
	else if (ac.fCentreOnGroup)
		xSetLabelTextColors(STRV_TEXT1,kBrownTextOn,0,0);
	else
		xSetLabelTextColors(STRV_TEXT1,kBrownTextOff,0,0);

	// DESELECT
	if (idButt == PAD_FIGHTORDER)
		xSetLabelTextColors(STRV_TEXT2,kBrownTextHi,0,0);
	else if (ac.fFightOrder)
		xSetLabelTextColors(STRV_TEXT2,kBrownTextOn,0,0);
	else
		xSetLabelTextColors(STRV_TEXT2,kBrownTextOff,0,0);

	// MOVE
	if (idButt == PAD_DISBAND)
		xSetLabelTextColors(STRV_TEXT3,kBrownTextHi,0,0);
	else if (ac.fDisband)
		xSetLabelTextColors(STRV_TEXT3,kBrownTextOn,0,0);
	else
		xSetLabelTextColors(STRV_TEXT3,kBrownTextOff,0,0);

	// CANCEL PATH
	if (idButt == PAD_CANCELPATH)
		xSetLabelTextColors(STRV_TEXT4,kBrownTextHi,0,0);
	else if (ac.fCancelPath)
		xSetLabelTextColors(STRV_TEXT4,kBrownTextOn,0,0);
	else
		xSetLabelTextColors(STRV_TEXT4,kBrownTextOff,0,0);

	// GROUP ALL
	if (idButt == PAD_GROUPALL)
		xSetLabelTextColors(STRV_TEXT5,kBrownTextHi,0,0);
	else if (ac.fGroupAll)
		xSetLabelTextColors(STRV_TEXT5,kBrownTextOn,0,0);
	else
		xSetLabelTextColors(STRV_TEXT5,kBrownTextOff,0,0);


	// STACK DIALOG
	if (idButt == PAD_STACK)
		xSetLabelTextColors(STRV_TEXT6,kBrownTextHi,0,0);
	else if (ac.fStack)
		xSetLabelTextColors(STRV_TEXT6,kBrownTextOn,0,0);
	else
		xSetLabelTextColors(STRV_TEXT6,kBrownTextOff,0,0);

	// RAZE
	if (idButt == PAD_RAZE)
		xSetLabelTextColors(STRV_TEXT7,kBrownTextHi,0,0);
	else if (ac.fRaze)
		xSetLabelTextColors(STRV_TEXT7,kBrownTextOn,0,0);
	else
		xSetLabelTextColors(STRV_TEXT7,kBrownTextOff,0,0);

	// UNGROUP ALL
	if (idButt == PAD_UNGROUPALL)
		xSetLabelTextColors(STRV_TEXT8,kBrownTextHi,0,0);
	else if (ac.fUngroupAll)
		xSetLabelTextColors(STRV_TEXT8,kBrownTextOn,0,0);
	else
		xSetLabelTextColors(STRV_TEXT8,kBrownTextOff,0,0);

	// VECTOR
	if (idButt == PAD_VECTOR)
		xSetLabelTextColors(STRV_TEXT9,kBrownTextHi,0,0);
	else if (ac.fVector)
		xSetLabelTextColors(STRV_TEXT9,kBrownTextOn,0,0);
	else
		xSetLabelTextColors(STRV_TEXT9,kBrownTextOff,0,0);

	// UNDO MOVE
	if (idButt == PAD_UNDO)
		xSetLabelTextColors(STRV_TEXT10,kBrownTextHi,0,0);
	else if (ac.fUndoMove)
		xSetLabelTextColors(STRV_TEXT10,kBrownTextOn,0,0);
	else
		xSetLabelTextColors(STRV_TEXT10,kBrownTextOff,0,0);


	xRefresh();

    return;
}


static void handleArmyPopupCommand(xID id)
{
	xWORD nCurr = gTurn.GetCurrentPlayer();
	xWORD nData,a = gCurrent[nCurr].nArmy;

	switch (id) {
	case PAD_MOVEALL:
		gDisplay.xCloseDialog();
		doMoveAll();
		break;
	case PAD_CENTRE:
		gDisplay.xCloseDialog();
		if (a) {
			gMapDisplay.Centre(g.Army[a].nX,g.Army[a].nY);
			gStratDisplay.Redraw();
		}
		break;
	case PAD_FIGHTORDER:
		gDisplay.xCloseDialog();
		openFightOrderDialog();
		break;
	case PAD_DISBAND:
		gDisplay.xCloseDialog();
		doDisband();
		break;
	case PAD_CANCELPATH:
		gDisplay.xCloseDialog();
		ccMovePath(g.nThisPlayer,-1,-1);
		break;
	case PAD_GROUPALL:
		gDisplay.xCloseDialog();
		mergeOrSplitCurrentStack(TRUE);
		break;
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
	case PAD_UNGROUPALL:
		gDisplay.xCloseDialog();
		mergeOrSplitCurrentStack(FALSE,TRUE);
		break;
	case PAD_VECTOR:
		gDisplay.xCloseDialog();
		//doVectorGroup();
		openVectorMapDialog();
		break;
	case PAD_UNDO:
		gDisplay.xCloseDialog();
		doUndo();
		break;
	default:
		gDisplay.xCloseDialog();
		break;
	}
}


void getPossibleArmyCommands(ARMY_COMMANDS *p_ac)
{
	xWORD nCurr = gTurn.GetCurrentPlayer();
	xWORD a = gCurrent[nCurr].nArmy;
	xWORD ord = (a) ? (g.Army[a].nOrderToX >= 0 && g.Army[a].nOrderToY >= 0) : 0;
 	xWORD i,onegrp = FALSE,diffgrp=FALSE;
	xWORD cit=0,sit=0,x=0,y=0,citidx=-1,sitidx=-1;
	xBOOL fLock = gTurn.GetLock();
	MAP *pmap;
	xBOOL fHuman = (g.Player[nCurr].nLevel == HUMAN);


	if (a) {
		// Check one group
		xWORD grp = gStackInfo.nGroup[0];
		for (i=0,onegrp=TRUE;i<gStackInfo.nNumber;i++) {
			if (gStackInfo.nGroup[i] != grp) {
				onegrp = FALSE;
				break;
			}
		}

		for (i=1,diffgrp=TRUE;i<gStackInfo.nNumber;i++) {
			if (gStackInfo.nGroup[i] == gStackInfo.nGroup[i-1]) {
				diffgrp = FALSE;
				break;
			}
		}

		// Map Position
		x = g.Army[a].nX;
		y = g.Army[a].nY;
		pmap = PMAPXY(x,y);
		cit = (pmap->bOvrType == OVR_CITY);
		sit = (pmap->bOvrType == OVR_SITE);
		if (cit)  {
			citidx = getCityAt(x,y);
		}
		if (sit)  {
			sitidx = getSiteAt(x,y);
		}
	}

	p_ac->fNext = (!fLock && findNextGroup(nCurr,TRUE)) ? TRUE : FALSE;
	p_ac->fLeave = (!fLock && a) ? TRUE : FALSE;
	p_ac->fDefend = (!fLock && a) ? TRUE : FALSE;
	p_ac->fDeselect = (!fLock && a) ? TRUE : FALSE;
	p_ac->fStack = (!fLock && a) ? TRUE : FALSE;

	p_ac->fMove = (!fLock && a && ord) ? TRUE : FALSE;
	p_ac->fCancelPath = (!fLock && a && ord) ? TRUE : FALSE;

	p_ac->fGroupAll = (!fLock && a && !onegrp) ? TRUE	: FALSE;

	p_ac->fRaze = (!fLock && a && 
		((citidx >= 0 && g.Options.bRazing>=RAZE_ANYTIME && g.City[citidx].bLevel > 0) || 
		  (sitidx >= 0 && g.Options.bRazing >=RAZE_ONCAPTURE && !g.Site[sitidx].fRazed))) ? TRUE : FALSE;

	p_ac->fVector = (!fLock && a && citidx >= 0 && g.City[citidx].bLevel > 0);
	if (fHuman && gAdditions101.fNoHumanVectoring) {
		p_ac->fVector = FALSE;
	}

	p_ac->fUndoMove = canUndo(); 

	p_ac->fUngroupAll = (!fLock && a && !diffgrp);

	p_ac->fBuild = (!fLock && (cit || (sit && g.Site[sitidx].fRazed)));

	p_ac->fDisband = (!fLock && a) ? TRUE : FALSE;
	p_ac->fMoveAll = (!fLock) ? TRUE : FALSE;
	p_ac->fFightOrder = (!fLock) ? TRUE : FALSE;
	p_ac->fCentreOnGroup = (!fLock && a) ? TRUE : FALSE;
}



// End of POPARMY.CPP
