// STAKINF.CPP
//
// Code file for the view: V_STAKINF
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
#include "game/ui/armies/stack_info_dialog.h"
#include "game/ui/view_ids/stack_info_dialog_ids.h"

#include "game/rules/army_powers.h"
#include "game/ui/armies/hero_stack_info_dialog.h"
#include "game/ui/game_frame.h"
#include "game/ui/armies/cast_spell_dialog.h"



// Static function declarations
static xWORD handleStackInformationEvent(xcEvent *p_e);
static void updateStackInformationControls(void);
static void updateStackInformationCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleStackInformationLifecycle(xWORD p_nFlag);
static void drawStackInformationElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void drawStackInformationDialogContents(BOOL p_fDrawAll, xWORD nX, xWORD nY);

static void handleStackInformationCommand(xID id);
static xBOOL l_fReadyToClose;
static xWORD l_nArmy;
static xID   l_idPad;

/////////////////////////////////////////////////////////
//
// openStackInformationDialog()
//
void openStackInformationDialog(xWORD p_nX, xWORD p_nY, xWORD p_nArmy)
{

 	xINT iX=-1, iY=-1;
	xWORD nCurr = gTurn.GetCurrentPlayer();

	l_nArmy = p_nArmy;
	if (g.Army[gStackInfo.nArmy[l_nArmy]].bType == AT_HERO) {
		openHeroStackInformationDialog(p_nX,p_nY,p_nArmy);
		return;
	}

	xSetBmapName(BM_ARMYTEMP,g.ArmyData.Army[nCurr][g.Army[gStackInfo.nArmy[l_nArmy]].bType].szCode,kPathArmy);

	l_fReadyToClose = FALSE;
	l_idPad = 0;

	if (p_nX >= 0 && p_nY >= 0)
		xGetDialogCentreCoords(DLG_STACKINFO,p_nX,p_nY,&iX,&iY);


    gDisplay.xOpenDialog(DLG_STACKINFO, handleStackInformationEvent, updateStackInformationControls, updateStackInformationCursor, handleStackInformationLifecycle, drawStackInformationElement, iX,iY);

	iX = p_nX;
	iY = p_nY;
	gDisplay.xModifyForOffsetNeg(&iX,&iY);
    drawStackInformationDialogContents(TRUE,iX,iY);
    xUpdateActiveControlStates();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// handleStackInformationEvent()
//
static xWORD handleStackInformationEvent(xcEvent *p_e)
{
	xID id;
	xINT iX,iY;

    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
			l_fReadyToClose = TRUE;
			drawStackInformationDialogContents(FALSE,p_e->xGetX(),p_e->xGetY());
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
			handleStackInformationCommand(p_e->xGetMessage());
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
			if (p_e->xGetMessage()) break;
        case xk_ET_HELPOFF:
			iX = p_e->xGetX();
			iY = p_e->xGetY();
			gDisplay.xModifyForOffsetNeg(&iX,&iY);
			id = xGetButtonAt(iX,iY,xk_GB_UPDOWN);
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
				handleStackInformationCommand(id);
			} else {
				l_fReadyToClose = TRUE;
			}
            break;
        default:
            break;
    }
    return xk_NO_ERROR;
}


/////////////////////////////////////////////////////////
//
// updateStackInformationControls()
//
static void updateStackInformationControls(void)
{
 	STAKINF_COMMANDS c;

	getAvailableStackInformationCommands(&c);
	
	xSetButtonState(PAD_ADD,		 (c.fAdd) ? xk_UP : xk_NOTACTIVE);
	xSetButtonState(PAD_REMOVE,   (c.fRemove) ? xk_UP : xk_NOTACTIVE);
	xSetButtonState(PAD_SELECT,   (c.fSelect) ? xk_UP : xk_NOTACTIVE);
	xSetButtonState(PAD_DESELECT, (c.fDeselect) ? xk_UP : xk_NOTACTIVE);
	xSetButtonState(PAD_GROUPALL, (c.fGroupAll) ? xk_UP : xk_NOTACTIVE);
	xSetButtonState(PAD_UNGROUPALL,(c.fUngroupAll) ? xk_UP : xk_NOTACTIVE);

    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// updateStackInformationCursor()
//
static void updateStackInformationCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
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

			if (idButt >= PAD_ADD &&
				idButt <= PAD_UNGROUPALL) {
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
// handleStackInformationLifecycle()
//
static void handleStackInformationLifecycle(xWORD p_nFlag)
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
// drawStackInformationElement()
//
static void drawStackInformationElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
{
	xWORD a = gStackInfo.nArmy[l_nArmy];
	ARMYSTATS stats;
	xBOOL fEqual;
	
	findArmyStats(a, FALSE, &stats);
    
	switch (p_id) {

		case PAD_ADD:
			drawIconicButton(IB_ADD,p_iX,p_iY,(l_idPad == p_id),p_id);
			break;
		case PAD_REMOVE:
			drawIconicButton(IB_REMOVE,p_iX,p_iY,(l_idPad == p_id),p_id);
			break;
		case PAD_SELECT:
			drawIconicButton(IB_SELECT,p_iX,p_iY,(l_idPad == p_id),p_id);
			break;
		case PAD_DESELECT:
			drawIconicButton(IB_DESELECT,p_iX,p_iY,(l_idPad == p_id),p_id);
			break;
		case PAD_GROUPALL:
			drawIconicButton(IB_GROUPALL,p_iX,p_iY,(l_idPad == p_id),p_id);
			break;
		case PAD_UNGROUPALL:
			drawIconicButton(IB_UNGROUPALL,p_iX,p_iY,(l_idPad == p_id),p_id);
			break;

		case IM_ARMYPIC:
			drawFrame128(IMD_ARMYBIGPIC,p_iX,p_iY);
			break;

        case IM_NUM_STR:
			drawNumberBox(p_iX,p_iY,g.Army[a].bStrength);
            break;
        case IM_NUM_HITS:
			drawNumberBox(p_iX,p_iY,g.Army[a].bHits);
            break;
        case IM_NUM_MOVE:
 			drawNumberBox(p_iX,p_iY,g.Army[a].bMoveMax);
          break;
        case IM_NUM_STR2:
			fEqual = (stats.bStrength == g.Army[a].bStrength);
			drawNumberBox(p_iX,p_iY,stats.bStrength,
						  TRUE,FALSE,!fEqual);
            break;
        case IM_NUM_HITS2:
			fEqual = (stats.bHits == g.Army[a].bHits);
			drawNumberBox(p_iX,p_iY,stats.bHits,
						  TRUE,FALSE,!fEqual);
            break;
        case IM_NUM_MOVE2:
 			drawNumberBox(p_iX,p_iY,g.Army[a].bMoveLeft,TRUE);
           break;
        default:
            break;
    }
    return;
}


/////////////////////////////////////////////////////////
//
// drawStackInformationDialogContents()
//
static void drawStackInformationDialogContents(BOOL p_fDrawAll, xWORD nX, xWORD nY)
{
	STAKINF_COMMANDS c;
	ARMYSTATS stats;
	xWORD nCurr = gTurn.GetCurrentPlayer();
	xWORD a = gStackInfo.nArmy[l_nArmy];
	xWORD bonus;
	POWER power;
	char name[32];

	getAvailableStackInformationCommands(&c);
	
	if (p_fDrawAll) {
		findArmyStats(a, FALSE, &stats);

		// Stats
		xSetLabelText(STRV_NAME,g.ArmyData.Army[nCurr][g.Army[a].bType].szName);

		// Bonuses
		bonus = g.ArmyData.Army[nCurr][g.Army[a].bType].bMoveBonus;
		switch (bonus) {
				case TB_NONE:
					xSetLabelText(STRV_MOVEBONUS,wtText(k_TXT_NOMOVEBONUS));
					break;
				case TB_BONUS1:
					xSetLabelText(STRV_MOVEBONUS,gTerrainList.szBonusName[0]);
					break;
				case TB_BONUS2:
					xSetLabelText(STRV_MOVEBONUS,gTerrainList.szBonusName[1]);
					break;
				case TB_BONUS12:
					xSetLabelText(STRV_MOVEBONUS,gTerrainList.szBonusName[2]);
					break;
				case TB_FLIER:
					xSetLabelText(STRV_MOVEBONUS,wtText(k_TXT_FLYING));
					break;
		}

		power = g.ArmyData.Army[nCurr][g.Army[a].bType].Power;
		if (power.nType == POWER_NULL)
			strcpy(name,wtText(k_TXT_NOSPECIALABILITIES));
		else
			getPowerName(&power,TRUE,name);

		xSetLabelText(STRV_ABILITY,name);
		getCombatBonus(g.ArmyData.Army[nCurr][g.Army[a].bType].szCombatTerrainCode,
						g.ArmyData.Army[nCurr][g.Army[a].bType].bCombatTerrainBonus,
						name);
		xSetLabelText(STRV_COMBATBONUS,name);

	}




	xRefresh();

    return;
}

static void handleStackInformationCommand(xID id)
{
	switch (id) {
	case PAD_ADD:
		gDisplay.xCloseDialog();
		toggleSelectedGroupMembership(l_nArmy);
		break;
	case PAD_REMOVE:
		gDisplay.xCloseDialog();
		toggleSelectedGroupMembership(l_nArmy);
		break;
	case PAD_SELECT:
		gDisplay.xCloseDialog();
		selectGroupForArmySlot(l_nArmy);
		break;
	case PAD_DESELECT:
		gDisplay.xCloseDialog();
		ccDeselectCurrentGroup(gTurn.GetCurrentPlayer());
		break;
	case PAD_GROUPALL:
		gDisplay.xCloseDialog();
		mergeOrSplitCurrentStack(TRUE);
		break;
	case PAD_UNGROUPALL:
		gDisplay.xCloseDialog();
		mergeOrSplitCurrentStack(FALSE,TRUE);
		break;
	default:
		gDisplay.xCloseDialog();
		break;
	}
}

void getAvailableStackInformationCommands(STAKINF_COMMANDS *pc)
{
	xWORD nCurr = gTurn.GetCurrentPlayer();
	xWORD a = gCurrent[nCurr].nArmy;
 	xWORD i,onegrp = FALSE,diffgrp=FALSE;
	xBOOL fSel=FALSE;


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

		fSel = gStackInfo.fSelected[l_nArmy];

	}

	pc->fAdd = (a && !fSel) ? TRUE : FALSE;
	pc->fRemove = (a && fSel && gStackInfo.nNumber>1) ? TRUE : FALSE;
	pc->fSelect = (a && !fSel) ? TRUE : FALSE;

	pc->fDeselect = (a) ? TRUE : FALSE;
	pc->fGroupAll = (a && !onegrp) ? TRUE	: FALSE;
	pc->fUngroupAll = (a && !diffgrp);
}


// End of STAKINF.CPP
