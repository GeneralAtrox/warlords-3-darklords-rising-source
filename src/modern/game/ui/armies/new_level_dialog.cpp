// NEWLVL.CPP
//
// Code file for the view: V_NEWLVL
//

// LOCALIZATION FRIENDLY

#include "game/platform/game_pch.h" 
#include "engine/sage/core/sage4.h"
#include "game/platform/resources/resource.h"
#include "game/resources/sage_resource_ids.h"
#include "game/platform/game_application.h"
#include "game/rules/game_state.h"
#include "game/network/game_communications.h"
#include "game/ui/armies/new_level_dialog.h"
#include "game/ui/view_ids/new_level_dialog_ids.h"
#include "game/ui/setup/help_dialog.h"
#include "game/ui/setup/main_screen.h"
#include "game/rules/army_data.h"
#include "game/rules/turn_processing.h"
#include "game/rules/game_state_access.h"
#include "game/rules/selection.h"
#include "game/ui/map_display.h"
#include "game/ui/strategic_display.h"
#include "game/ui/armies/ability_points_dialog.h"
#include "game/ai/computer_turn.h"
#include "game/rules/game_history.h"
#include "game/ui/game_frame.h"
#include "game/ui/setup/tutorial_dialog.h"
#include "game/ui/message_area.h"

static CHECKHEROLEVELS l_chl;

// Static function declarations
static xWORD handleNewLevelEvent(xcEvent *p_e);
static void updateNewLevelControls(void);
static void updateNewLevelCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleNewLevelLifecycle(xWORD p_nFlag);
static void drawNewLevelElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void drawNewLevelDialogContents(BOOL p_fDrawAll);



/////////////////////////////////////////////////////////
//
// openNewLevelDialog()
//
void openNewLevelDialog(void)
{
	char name[40];
	xWORD nCurr = gTurn.GetCurrentPlayer();

	if (g.Player[nCurr].nLevel != HUMAN) {
		compDoNewHeroLevel(&l_chl);
		return;
	}

	// Correct image file
	strcpy(name,g.ArmyData.Hero[l_chl.nSide][g.Hero[l_chl.nHero].bClass].szPictureCode[g.Hero[l_chl.nHero].bSex]);
	xSetBmapName(BM_ARMYTEMP,name,kPathHero);

    gDisplay.xOpenDialog(DLG_NEWLVL, handleNewLevelEvent, updateNewLevelControls, updateNewLevelCursor, handleNewLevelLifecycle, drawNewLevelElement);

    drawNewLevelDialogContents(TRUE);
    xUpdateActiveControlStates();
    xRefresh();

	if (g.fTutorial && !g.tutorialFlags.fHeroLevel) {
		g.tutorialFlags.fHeroLevel = TRUE;
		openTutorialDialog(wtTextId(k_TXT_TUTE,3),"T_HLEVEL.TXT",kPathScenario);
	}
    return;
}


/////////////////////////////////////////////////////////
//
// handleNewLevelEvent()
//
static xWORD handleNewLevelEvent(xcEvent *p_e)
{
    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
            break;
        case xk_ET_COMMAND:
            break;
        case xk_ET_BUTTON:
            switch (p_e->xGetMessage()) {
                case BUTT_DONE:
                    gDisplay.xCloseDialog();
					ccHeroLevel(l_chl.nArmy,l_chl.nLevel,l_chl.nAbilitypts);
					//openAbilpts(l_chl.nArmy);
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
// updateNewLevelControls()
//
static void updateNewLevelControls(void)
{
    xSetButtonState(BUTT_DONE,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// updateNewLevelCursor()
//
static void updateNewLevelCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// handleNewLevelLifecycle()
//
static void handleNewLevelLifecycle(xWORD p_nFlag)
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

static void drawNewLevelElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
{
	switch (p_id) {
	case IM_HERO:
		drawFrame128(IMD_ARMYBIGPIC,p_iX,p_iY);
		break;
	}
}


/////////////////////////////////////////////////////////
//
// drawNewLevelDialogContents()
//
static void drawNewLevelDialogContents(BOOL p_fDrawAll)
{
	char sex[10];
	xBOOL fSame = FALSE;

	if (stricmp(g.ArmyData.Hero[l_chl.nSide][g.Hero[l_chl.nHero].bClass].szName[0],
		        g.ArmyData.Hero[l_chl.nSide][g.Hero[l_chl.nHero].bClass].szName[1])==0) {
		fSame = TRUE;
	}

	// Sex related stuff
	if (g.Hero[l_chl.nHero].bSex == SEX_MALE) { // Male
		strcpy(sex,wtTextId(k_TXT_NEWLVL_SEX,0));
	} else {		 // Female
		strcpy(sex,wtTextId(k_TXT_NEWLVL_SEX,1));
	}

	if (g.Hero[l_chl.nHero].bSex == SEX_MALE || fSame) { // Male
		xSetFormattedLabelText(STRV_TEXT0,wtTextId(k_TXT_NEWLVL_TEXT,0),
			g.Hero[l_chl.nHero].szName,
			//g.ArmyData.Hero[l_chl.nSide][g.Hero[l_chl.nHero].bClass].szName[g.Hero[l_chl.nHero].bSex]);
			g.ArmyData.Hero[l_chl.nSide][g.Hero[l_chl.nHero].bClass].szName[0]);
	} else {
		xSetFormattedLabelText(STRV_TEXT0,wtTextId(k_TXT_NEWLVL_TEXT,7),
			g.Hero[l_chl.nHero].szName,
			//g.ArmyData.Hero[l_chl.nSide][g.Hero[l_chl.nHero].bClass].szName[g.Hero[l_chl.nHero].bSex]);
			g.ArmyData.Hero[l_chl.nSide][g.Hero[l_chl.nHero].bClass].szName[1]);
	}
	xSetLabelText(STRV_TEXT1,wtTextId(k_TXT_NEWLVL_TEXT,1));

	xSetFormattedLabelText(STRV_TEXT2,wtTextId(k_TXT_NEWLVL_TEXT,2),
		  sex,l_chl.nLevel+1,
		  g.ArmyData.Hero[l_chl.nSide][g.Hero[l_chl.nHero].bClass].szLevelNames[g.Hero[l_chl.nHero].bSex][l_chl.nLevel]);

	if (l_chl.nNextlevel >= MAX_HEROLEVEL-1) {
		xSetLabelText(STRV_TEXT3,wtTextId(k_TXT_NEWLVL_TEXT,5));
		xSetLabelText(STRV_TEXT4,wtTextId(k_TXT_NEWLVL_TEXT,6));
	} else {
		xSetFormattedLabelText(STRV_TEXT3,wtTextId(k_TXT_NEWLVL_TEXT,3),
		  l_chl.nNextxp-g.Hero[l_chl.nHero].nXP);
		xSetFormattedLabelText(STRV_TEXT4,wtTextId(k_TXT_NEWLVL_TEXT,4),l_chl.nNextlevel+1);
	}

	if (l_chl.nAbilitypts == 1)
		xSetFormattedLabelText(STRV_TEXT5,wtTextId(k_TXT_NEWLVL_AP,0),
		  	sex,l_chl.nAbilitypts);
	else
		xSetFormattedLabelText(STRV_TEXT5,wtTextId(k_TXT_NEWLVL_AP,1),
		  	sex,l_chl.nAbilitypts);

}

void initCheckHeroLevels(xWORD p_side)
{
	l_chl.nSide = p_side;
	l_chl.nArmy = 1;
	return;
}

xBOOL checkHeroLevels(void)
{
	xWORD i,lvl,hid,xp,cla,ap,newlvl,req;

	for (i=l_chl.nArmy; i<g.nMaxArmies; i++) {
		if (g.Army[i].bType == AT_HERO &&
		    g.Army[i].fUsed &&
		    g.Army[i].bOwner == l_chl.nSide) {

			// Check for a new level
			hid = g.Army[i].bHeroId;
			lvl = g.Hero[hid].bLevel;
			if (lvl >= MAX_HEROLEVEL-2) // Top level
				continue;
			xp  = g.Hero[hid].nXP;
			cla = g.Hero[hid].bClass;
			req = g.ArmyData.Hero[l_chl.nSide][cla].nLevelXP[lvl+1];

			if (xp < req)     	    // Not enough XP
				continue;

			ap = g.Hero[hid].nAbilityPoints;
			newlvl = lvl;
			while (xp >= req && newlvl < MAX_HEROLEVEL-2) {

				ap += g.ArmyData.Hero[l_chl.nSide][cla].nLevelAbilityPoints[newlvl+1];
				newlvl += 1;

				req = g.ArmyData.Hero[l_chl.nSide][cla].nLevelXP[newlvl+1];
			}

			l_chl.nArmy = i;
			l_chl.nHero = hid;
			l_chl.nLevel = newlvl;
			l_chl.nNextlevel = newlvl+1;
			l_chl.nNextxp = req;
			l_chl.nAbilitypts = ap;

			return TRUE;

		}
	}

	return FALSE;
}


void msgHeroLevel(xWORD p_army, xWORD p_level, xWORD p_abilitypts)
{
	xWORD hid;

	if (!g.Army[p_army].fUsed || g.Army[p_army].bType != AT_HERO)
		return;

	hid = g.Army[p_army].bHeroId;
	g.Hero[hid].bLevel = (xBYTE) p_level;
	g.Hero[hid].nAbilityPoints = p_abilitypts;

	addEventRecord(EVT_HEROLEVEL,g.Army[p_army].bOwner,p_level,
					g.Hero[hid].szName,
					g.Army[p_army].nX,g.Army[p_army].nY,g.Hero[hid].nUniqueId);

	gMessageArea.AddMessage(AM_HEROLEVEL,g.Army[p_army].bOwner,p_level,
					g.Hero[hid].szName,
					g.Army[p_army].nX,g.Army[p_army].nY);


	if (g.Army[p_army].bOwner == g.nThisPlayer && g.Player[g.Army[p_army].bOwner].nLevel == HUMAN)
		openAbilityPointsDialog(p_army);

	return;
}


// End of NEWLVL.CPP
