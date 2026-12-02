// ARMYINF.CPP
//
// Code file for the view: V_ARMYINF
//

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
#include "game/ui/armies/army_info_dialog.h"
#include "game/ui/view_ids/army_info_dialog_ids.h"

#include "game/rules/army_powers.h"


// Static function declarations
static xWORD handleArmyInformationEvent(xcEvent *p_e);
static void updateArmyInformationControls(void);
static void updateArmyInformationCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleArmyInformationLifecycle(xWORD p_nFlag);
static void drawArmyInformationElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void drawArmyInformationDialogContents(BOOL p_fDrawAll);


static ARMYINF l_ai;


// There are a lot of cases we might want to do a pop-up...


void popupArmy(xWORD p_nX, xWORD p_nY, xWORD p_nSide, xWORD p_nType, PRODSTATS *ps)
{
	xWORD nType = p_nType;
	xWORD nSide = p_nSide;

	strcpy(l_ai.szName,g.ArmyData.Army[nSide][nType].szName);
	strcpy(l_ai.szCombatTerrainCode,g.ArmyData.Army[nSide][nType].szCombatTerrainCode);
	l_ai.bCombatTerrainBonus = g.ArmyData.Army[nSide][nType].bCombatTerrainBonus;
	l_ai.bMoveBonus = g.ArmyData.Army[nSide][nType].bMoveBonus;
	l_ai.Power =  g.ArmyData.Army[nSide][nType].Power;
	l_ai.nIcon = nType;
	l_ai.nSide = nSide;

	l_ai.nTime = ps->bTime;
	l_ai.nUpkeep = ps->bUpkeep;

	l_ai.nStrength = ps->bStrength;
	l_ai.nHits = ps->bHits;
	l_ai.nMove = ps->bMoveMax;

	l_ai.fMedals = FALSE;
	l_ai.fBlessed = FALSE;
	l_ai.fDiseased = FALSE;
	l_ai.fPoisoned = FALSE;
	l_ai.fInvisible = FALSE;

	openArmyInformationDialog(p_nX,p_nY);
}

void popupArmy(xWORD p_nX, xWORD p_nY, xWORD p_nIndex)
{
	xWORD nType = g.Army[p_nIndex].bType;
	xWORD nSide = g.Army[p_nIndex].bOwner;

	if (nType == AT_HERO) {
		xWORD hid = g.Army[p_nIndex].bHeroId;
		xWORD nClass = g.Hero[hid].bClass;
		xWORD nSex = g.Hero[hid].bSex;
		strcpy(l_ai.szName,g.Hero[hid].szName);
		strcpy(l_ai.szCombatTerrainCode,g.ArmyData.Hero[nSide][nClass].szCombatTerrainCode);
		l_ai.bCombatTerrainBonus = g.ArmyData.Hero[nSide][nClass].bCombatTerrainBonus;
		l_ai.bMoveBonus = g.ArmyData.Hero[nSide][nClass].bMoveBonus;
		l_ai.Power =  g.Hero[hid].HeroPower[0];
		l_ai.nIcon = AT_HERO + nClass*2 + nSex;
		if (g.Hero[hid].fTerrBonus) {
			l_ai.bMoveBonus = TB_BONUS12;
		}
		if (g.Hero[hid].fFly) {
			l_ai.bMoveBonus = TB_FLIER;
		}
		l_ai.nTime = 0;
	} else {
		strcpy(l_ai.szName,g.ArmyData.Army[nSide][nType].szName);
		strcpy(l_ai.szCombatTerrainCode,g.ArmyData.Army[nSide][nType].szCombatTerrainCode);
		l_ai.bCombatTerrainBonus = g.ArmyData.Army[nSide][nType].bCombatTerrainBonus;
		l_ai.bMoveBonus = g.ArmyData.Army[nSide][nType].bMoveBonus;
		l_ai.Power =  g.ArmyData.Army[nSide][nType].Power;
		l_ai.nIcon = nType;
		l_ai.nTime = 0;
	}
	l_ai.nStrength = g.Army[p_nIndex].bStrength;
	l_ai.nHits = g.Army[p_nIndex].bHits;
	l_ai.nMove = g.Army[p_nIndex].bMoveMax;
	l_ai.nSide = nSide;
	l_ai.nUpkeep = g.Army[p_nIndex].bUpkeep;

	l_ai.fMedals = (xBOOL) g.Army[p_nIndex].bMedals;
	l_ai.fBlessed = (xBOOL) g.Army[p_nIndex].fBless;
	l_ai.fDiseased = (xBOOL) g.Army[p_nIndex].fDisease;
	l_ai.fPoisoned = (xBOOL) g.Army[p_nIndex].fPoison;
	l_ai.fInvisible = (xBOOL) g.Army[p_nIndex].fInvisible;

	openArmyInformationDialog(p_nX,p_nY);
}

void popupArmy(xWORD p_nX, xWORD p_nY, xWORD p_nSide, xWORD p_nType)
{
	xWORD nType = p_nType;
	xWORD nSide = p_nSide;

	strcpy(l_ai.szName,g.ArmyData.Army[nSide][nType].szName);
	strcpy(l_ai.szCombatTerrainCode,g.ArmyData.Army[nSide][nType].szCombatTerrainCode);
	l_ai.bCombatTerrainBonus = g.ArmyData.Army[nSide][nType].bCombatTerrainBonus;
	l_ai.bMoveBonus = g.ArmyData.Army[nSide][nType].bMoveBonus;
	l_ai.Power =  g.ArmyData.Army[nSide][nType].Power;
	l_ai.nIcon = nType;
	l_ai.nSide = nSide;

	l_ai.nTime =  g.ArmyData.Army[nSide][nType].bTime;

	l_ai.nStrength = g.ArmyData.Army[nSide][nType].bStrength;
	l_ai.nHits = g.ArmyData.Army[nSide][nType].bHits;
	l_ai.nMove = g.ArmyData.Army[nSide][nType].bMoveMax;
	l_ai.nUpkeep = g.ArmyData.Army[nSide][nType].bUpkeep;

	l_ai.fMedals = FALSE;
	l_ai.fBlessed = FALSE;
	l_ai.fDiseased = FALSE;
	l_ai.fPoisoned = FALSE;
	l_ai.fInvisible = FALSE;

	openArmyInformationDialog(p_nX,p_nY);
}

void popupArmy(xWORD p_nX, xWORD p_nY, char *p_szCode)
{
}


void popupHero(xWORD p_nX, xWORD p_nY, xWORD p_nSide, xWORD p_nType, xWORD p_nSex)
{
	xWORD nType = p_nType;
	xWORD nSide = p_nSide;

	strcpy(l_ai.szName,g.ArmyData.Hero[nSide][nType].szName[p_nSex]);
	strcpy(l_ai.szCombatTerrainCode,g.ArmyData.Hero[nSide][nType].szCombatTerrainCode);
	l_ai.bCombatTerrainBonus = g.ArmyData.Hero[nSide][nType].bCombatTerrainBonus;
	l_ai.bMoveBonus = g.ArmyData.Hero[nSide][nType].bMoveBonus;
	l_ai.Power.nType =  POWER_LEADERSHIP;
	l_ai.Power.nData[0] =  1;
	l_ai.nIcon = AT_HERO + 2*nType + p_nSex;
	l_ai.nSide = nSide;

	l_ai.nTime =  0;

	l_ai.nStrength = g.ArmyData.Hero[nSide][nType].bStrength;
	l_ai.nHits = g.ArmyData.Hero[nSide][nType].bHits;
	l_ai.nMove = g.ArmyData.Hero[nSide][nType].bMoveMax;
	l_ai.nUpkeep = 0;

	l_ai.fMedals = FALSE;
	l_ai.fBlessed = FALSE;
	l_ai.fDiseased = FALSE;
	l_ai.fPoisoned = FALSE;
	l_ai.fInvisible = FALSE;

	openArmyInformationDialog(p_nX,p_nY);
}

/////////////////////////////////////////////////////////
//
// openArmyInformationDialog()
//
void openArmyInformationDialog(xWORD p_nX, xWORD p_nY)
{
	xINT iX=-1, iY=-1;

	if (p_nX >= 0 && p_nY >= 0)
		xGetDialogCentreCoords(DLG_ARMYINF,p_nX,p_nY,&iX,&iY);

    gDisplay.xOpenDialog(DLG_ARMYINF, handleArmyInformationEvent, updateArmyInformationControls, updateArmyInformationCursor, handleArmyInformationLifecycle, drawArmyInformationElement, iX, iY);

    drawArmyInformationDialogContents(TRUE);
    xUpdateActiveControlStates();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// handleArmyInformationEvent()
//
static xWORD handleArmyInformationEvent(xcEvent *p_e)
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
        case xk_ET_HELPOFF:
			gDisplay.xCloseDialog();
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
// updateArmyInformationControls()
//
static void updateArmyInformationControls(void)
{
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// updateArmyInformationCursor()
//
static void updateArmyInformationCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
	if (checkCountdownCursor()) return;
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// handleArmyInformationLifecycle()
//
static void handleArmyInformationLifecycle(xWORD p_nFlag)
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
// drawArmyInformationElement()
//
static void drawArmyInformationElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
{
    switch (p_id) {
        case IM_STRENGTH:
			drawNumberBox(p_iX,p_iY,l_ai.nStrength);
            break;
        case IM_HITS:
			drawNumberBox(p_iX,p_iY,l_ai.nHits);
            break;
        case IM_MOVE:
			drawNumberBox(p_iX,p_iY,l_ai.nMove);
            break;
        case IM_ARMY:
			if (l_ai.nSide >= 0) {
				drawArmy(p_iX,p_iY,l_ai.nIcon,l_ai.nSide,
					IMD_FRAME0+l_ai.nSide, BM_NULL, NO_SHADE,
					l_ai.fMedals, l_ai.fBlessed,
					l_ai.fDiseased, l_ai.fPoisoned, l_ai.fInvisible);
			}
            break;
        default:
            break;
    }
    return;
}


/////////////////////////////////////////////////////////
//
// drawArmyInformationDialogContents()
//
static void drawArmyInformationDialogContents(BOOL p_fDrawAll)
{
	char str[80],tstr[40];

	xSetLabelText(STRV_TITLE,l_ai.szName);

	if (l_ai.Power.nType == POWER_NULL) {
		strcpy(str,wtText(k_TXT_NOSPECIALABILITIES));
	} else {
		getPowerName(&(l_ai.Power),TRUE,str);
	}
	xSetLabelText(STRV_POWER,str);

 	getCombatBonus(l_ai.szCombatTerrainCode,l_ai.bCombatTerrainBonus,str);
	if (l_ai.nTime > 0) {
		if (l_ai.nTime == 1)
			sprintf(tstr,wtTextId(k_TXT_ADDTURNS,0),l_ai.nTime);
		else
			sprintf(tstr,wtTextId(k_TXT_ADDTURNS,1),l_ai.nTime);
		strcat(str,tstr);
	}
	if (l_ai.nUpkeep > 0) {
		sprintf(tstr,wtText(k_TXT_ADDUPKEEP),goldString(l_ai.nUpkeep));
		strcat(str,tstr);
	}
	xSetLabelText(STRV_COMBAT,str);

	switch (l_ai.bMoveBonus) {
		case TB_NONE:
			xSetIconImage(IM_MB,IMD_NULL);
			break;
		case TB_BONUS1:
			xSetIconImage(IM_MB,IMD_MOVEBONUS1);
			break;
		case TB_BONUS2:
			xSetIconImage(IM_MB,IMD_MOVEBONUS2);
			break;
		case TB_BONUS12:
			xSetIconImage(IM_MB,IMD_MOVEBONUS12);
			break;
		case TB_FLIER:
			xSetIconImage(IM_MB,IMD_FLYING);
			break;
	}

    return;
}



// End of ARMYINF.CPP
