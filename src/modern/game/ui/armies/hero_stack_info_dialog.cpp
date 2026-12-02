// HSTKINF.CPP
//
// Code file for the view: V_HSTKINF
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
#include "game/ui/armies/hero_stack_info_dialog.h"
#include "game/ui/view_ids/hero_stack_info_dialog_ids.h"

#include "game/rules/army_powers.h"
#include "game/ui/armies/stack_info_dialog.h"
#include "game/ui/game_frame.h"


// Static function declarations
static xWORD handleHeroStackInformationEvent(xcEvent *p_e);
static void updateHeroStackInformationControls(void);
static void updateHeroStackInformationCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleHeroStackInformationLifecycle(xWORD p_nFlag);
static void drawHeroStackInformationElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void drawHeroStackInformationDialogContents(BOOL p_fDrawAll, xWORD nX, xWORD nY);


static void handleHeroStackInformationCommand(xID id);
static xBOOL l_fReadyToClose;
static xWORD l_nArmy;
static xID   l_idPad;


/////////////////////////////////////////////////////////
//
// openHeroStackInformationDialog()
//
void openHeroStackInformationDialog(xWORD p_nX, xWORD p_nY, xWORD p_nArmy)
{
 	xINT iX=-1, iY=-1;
	xWORD nCurr = gTurn.GetCurrentPlayer();
	xWORD cla,sex;

	l_idPad = 0;

	l_nArmy = p_nArmy;
	if (g.Army[gStackInfo.nArmy[l_nArmy]].bType != AT_HERO) {
		return;
	}

	cla = g.Hero[g.Army[gStackInfo.nArmy[l_nArmy]].bHeroId].bClass;
	sex = g.Hero[g.Army[gStackInfo.nArmy[l_nArmy]].bHeroId].bSex;


	xSetBmapName(BM_ARMYTEMP,g.ArmyData.Hero[nCurr][cla].szPictureCode[sex],kPathHero);

	l_fReadyToClose = FALSE;

	if (p_nX >= 0 && p_nY >= 0)
		xGetDialogCentreCoords(DLG_HSTKINF,p_nX,p_nY,&iX,&iY);

    gDisplay.xOpenDialog(DLG_HSTKINF, handleHeroStackInformationEvent, updateHeroStackInformationControls, updateHeroStackInformationCursor, handleHeroStackInformationLifecycle, drawHeroStackInformationElement,iX,iY);

	iX = p_nX;
	iY = p_nY;
	gDisplay.xModifyForOffsetNeg(&iX,&iY);
    drawHeroStackInformationDialogContents(TRUE,iX,iY);
    xUpdateActiveControlStates();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// handleHeroStackInformationEvent()
//
static xWORD handleHeroStackInformationEvent(xcEvent *p_e)
{
	xID id;
	xINT iX,iY;

    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
			l_fReadyToClose = TRUE;
			drawHeroStackInformationDialogContents(FALSE,p_e->xGetX(),p_e->xGetY());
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
			handleHeroStackInformationCommand(p_e->xGetMessage());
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
				handleHeroStackInformationCommand(id);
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
// updateHeroStackInformationControls()
//
static void updateHeroStackInformationControls(void)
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
// updateHeroStackInformationCursor()
//
static void updateHeroStackInformationCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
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
// handleHeroStackInformationLifecycle()
//
static void handleHeroStackInformationLifecycle(xWORD p_nFlag)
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
// drawHeroStackInformationElement()
//
static void drawHeroStackInformationElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
{
	xWORD a = gStackInfo.nArmy[l_nArmy];
	ARMYSTATS stats;
	xBOOL fEqual;
	xWORD i,ldr=0,mrl=0;
	xWORD hid = g.Army[a].bHeroId;
	
	findArmyStats(a, FALSE, &stats);
	for (i=0;i<MAX_HEROABILITY;i++) {
		if (g.Hero[hid].HeroPower[i].nType == POWER_LEADERSHIP) {
			ldr = g.Hero[hid].HeroPower[i].nData[0];
		}
		if (g.Hero[hid].HeroPower[i].nType == POWER_MORALE) {
			mrl = g.Hero[hid].HeroPower[i].nData[0];
		}
	}
   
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
        case IM_NUM_LDR:
			drawNumberBox(p_iX,p_iY,ldr,
						  FALSE,TRUE);
           break;
        case IM_NUM_MRL:
			drawNumberBox(p_iX,p_iY,mrl,
						  FALSE,TRUE);
           break;
        default:
            break;
    }
    return;
}


/////////////////////////////////////////////////////////
//
// drawHeroStackInformationDialogContents()
//
static void drawHeroStackInformationDialogContents(BOOL p_fDrawAll, xWORD nX, xWORD nY)
{
	STAKINF_COMMANDS c;
	ARMYSTATS stats;
	xWORD nCurr = gTurn.GetCurrentPlayer();
	xWORD a = gStackInfo.nArmy[l_nArmy];
	xWORD hid = g.Army[a].bHeroId;
	xWORD bonus,ldr,morale,cnt,i,needs;
	xWORD cla = g.Hero[hid].bClass;
	xWORD sex = g.Hero[hid].bSex;
	char name[32];

	getAvailableStackInformationCommands(&c);
	
	if (p_fDrawAll) {

		findArmyStats(a, FALSE, &stats);

		// Stats
		xSetLabelText(STRV_NAME,g.Hero[hid].szName);

		// Level & XP
		xSetLabelText(STRV_CLASS,g.ArmyData.Hero[nCurr][cla].szName[sex]);
		if (g.Hero[hid].bLevel < MAX_HEROLEVEL-2)
			needs = g.ArmyData.Hero[nCurr][cla].nLevelXP[g.Hero[hid].bLevel+1];
		else
			needs = -1;
		if (needs < 0)
			xSetLabelText(STRV_LEVEL0,wtText(k_TXT_MAXLEVEL));
		else
			xSetFormattedLabelText(STRV_LEVEL0,wtText(k_TXT_XPNEEDS),g.Hero[hid].nXP,needs);
		xSetFormattedLabelText(STRV_LEVEL1,wtText(k_TXT_LEVELANDTITLE),g.Hero[hid].bLevel+1,g.ArmyData.Hero[nCurr][cla].szLevelNames[sex][g.Hero[hid].bLevel]);

		// Bonuses
		bonus = g.ArmyData.Hero[nCurr][cla].bMoveBonus;
		if (bonus == TB_NONE || bonus == TB_BONUS1 || bonus == TB_BONUS2) {
			if (g.Hero[hid].fTerrBonus)
				bonus = TB_BONUS12;
		}
		if (g.Hero[hid].fFly)
			bonus = TB_FLIER;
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

		getCombatBonus(g.ArmyData.Hero[nCurr][cla].szCombatTerrainCode,
						g.ArmyData.Hero[nCurr][cla].bCombatTerrainBonus,
						name);
		// This causes formatting problems...
		// Take it out for now...
		//xSetStrv(STRV_COMBATBONUS,name);

		// Hero Abilities
		ldr = 0,morale=0;
		for (i=0;i<MAX_HEROABILITY;i++) {
			if (g.Hero[hid].HeroPower[i].nType == POWER_LEADERSHIP) {
				ldr = g.Hero[hid].HeroPower[i].nData[0];
			}
			if (g.Hero[hid].HeroPower[i].nType == POWER_MORALE) {
				morale = g.Hero[hid].HeroPower[i].nData[0];
			}
		}

#ifdef WARLORDS_3_DELUXE
		static const xID fields[] = {STRV_POWER0, STRV_POWER1, STRV_POWER2, STRV_POWER3,
		                              STRV_POWER4, STRV_POWER5, STRV_POWER6};
#else
		static const xID fields[] = {STRV_POWER0, STRV_POWER1, STRV_POWER2, STRV_POWER3};
#endif
		cnt=0;
		for (i=0;i<MAX_HEROABILITY && cnt<sizeof(fields)/sizeof(fields[0]);i++) {
			switch (g.Hero[hid].HeroPower[i].nType) {
			case POWER_CHAOS:
			case POWER_FEAR:
			case POWER_ENGINEER:
			case POWER_FORTIFY:
			case POWER_SIEGE:
			case POWER_INCOME:
			case POWER_SPEED:
			case POWER_INVISIBLE:
			case POWER_ASSASSIN:
			case POWER_FIRSTSTRIKE:
				getPowerName(&(g.Hero[hid].HeroPower[i]),TRUE,name);
				xSetLabelText(fields[cnt],name);
				cnt++;
				break;
			case POWER_SPELL:
				getPowerName(&(g.Hero[hid].HeroPower[i]),FALSE,name);
				xSetLabelText(fields[cnt],name);
				cnt++;
				break;

			default:
#ifdef WARLORDS_3_DELUXE
				if (g.Hero[hid].HeroPower[i].nType >= POWER_WARDING &&
				    g.Hero[hid].HeroPower[i].nType <= POWER_QUESTXP) {
					getPowerName(&g.Hero[hid].HeroPower[i],TRUE,name);
					xSetLabelText(fields[cnt++],name);
				}
#endif
				break;
			}
		}



	}


	xRefresh();

    return;
}

static void handleHeroStackInformationCommand(xID id)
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



// End of HSTKINF.CPP
