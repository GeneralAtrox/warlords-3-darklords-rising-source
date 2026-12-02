// GETQST.CPP
//
// Code file for the view: V_GETQST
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
#include "game/ui/campaign/get_quest_dialog.h"
#include "game/ui/view_ids/get_quest_dialog_ids.h"

#include "game/ui/campaign/choose_quest_dialog.h"
#include "game/ui/game_frame.h"
#include "game/rules/game_history.h"
#include "game/ui/message_area.h"
#include "game/ui/campaign/show_quest_dialog.h"

// Static function declarations
static xWORD handleGetQuestEvent(xcEvent *p_e);
static void updateGetQuestControls(void);
static void updateGetQuestCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleGetQuestLifecycle(xWORD p_nFlag);
static void drawGetQuestElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void drawGetQuestDialogContents(BOOL p_fDrawAll);


static xWORD l_nArmy;

static xBOOL l_fMissedNotify;
static xWORD l_nMissedNotifyX;
static xWORD l_nMissedNotifyY;

/////////////////////////////////////////////////////////
//
// openGetQuestDialog()
//
void openGetQuestDialog(xWORD p_nArmy)
{
	l_nArmy = p_nArmy;

	l_fMissedNotify = FALSE;

	// Sanity check
	if (!g.Army[l_nArmy].fUsed || g.Army[l_nArmy].bOwner != g.nThisPlayer)
		return;

    gDisplay.xOpenDialog(DLG_GETQST, handleGetQuestEvent, updateGetQuestControls, updateGetQuestCursor, handleGetQuestLifecycle, drawGetQuestElement);

    drawGetQuestDialogContents(TRUE);
    xUpdateActiveControlStates();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// handleGetQuestEvent()
//
static xWORD handleGetQuestEvent(xcEvent *p_e)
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
                    break;
                case BUTT_EASY:
                    gDisplay.xCloseDialog();
					openChooseQuestDialog(l_nArmy,0);
                    break;
                case BUTT_AVERAGE:
                    gDisplay.xCloseDialog();
					openChooseQuestDialog(l_nArmy,1);
                    break;
                case BUTT_HARD:
                    gDisplay.xCloseDialog();
					openChooseQuestDialog(l_nArmy,2);
                    break;
            }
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
// updateGetQuestControls()
//
static void updateGetQuestControls(void)
{
	xWORD cit;

	cit = getCityAt(g.Army[l_nArmy].nX,g.Army[l_nArmy].nY);

	if (cit < 0 || g.City[cit].bLevel < 1) 
		xSetButtonState(BUTT_EASY,xk_NOTACTIVE);
	else
		xSetButtonState(BUTT_EASY,xk_UP);

	if (cit < 0 || g.City[cit].bLevel < 2) 
		xSetButtonState(BUTT_AVERAGE,xk_NOTACTIVE);
	else
		xSetButtonState(BUTT_AVERAGE,xk_UP);

	if (cit < 0 || g.City[cit].bLevel < 3) 
		xSetButtonState(BUTT_HARD,xk_NOTACTIVE);
	else
		xSetButtonState(BUTT_HARD,xk_UP);


    xSetButtonState(BUTT_DONE,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// updateGetQuestCursor()
//
static void updateGetQuestCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
	if (checkCountdownCursor()) return;
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// handleGetQuestLifecycle()
//
static void handleGetQuestLifecycle(xWORD p_nFlag)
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
			if (l_fMissedNotify) {
				handleGetQuestCombatNotification(l_nMissedNotifyX,l_nMissedNotifyY);
			}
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
// drawGetQuestElement()
//
static void drawGetQuestElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
{
    switch (p_id) {
        case IM_ICON0:
			drawFrame128(IMD_GETQUEST0,p_iX,p_iY);
            break;
        case IM_ICON1:
			drawFrame128(IMD_GETQUEST1,p_iX,p_iY);
            break;
        case IM_ICON2:
			drawFrame128(IMD_GETQUEST2,p_iX,p_iY);
            break;
        default:
            break;
    }
    return;
}


/////////////////////////////////////////////////////////
//
// drawGetQuestDialogContents()
//
static void drawGetQuestDialogContents(BOOL p_fDrawAll)
{
	xWORD cit;
	char str[80];
	xBOOL fSame = FALSE;

	if (stricmp(g.ArmyData.Hero[g.nThisPlayer][g.Hero[g.Army[l_nArmy].bHeroId].bClass].szName[0],
		        g.ArmyData.Hero[g.nThisPlayer][g.Hero[g.Army[l_nArmy].bHeroId].bClass].szName[1])==0) {
		fSame = TRUE;
	}

	cit = getCityAt(g.Army[l_nArmy].nX,g.Army[l_nArmy].nY);

	if (p_fDrawAll) {

		if (fSame || g.Hero[g.Army[l_nArmy].bHeroId].bSex == 0) {
			sprintf(str,wtTextId(k_TXT_GETQUEST,0),
				g.Hero[g.Army[l_nArmy].bHeroId].szName,
				g.ArmyData.Hero[g.nThisPlayer][g.Hero[g.Army[l_nArmy].bHeroId].bClass].szName[0],
				g.City[cit].szName);
		} else {
			sprintf(str,wtTextId(k_TXT_GETQUEST,1),
				g.Hero[g.Army[l_nArmy].bHeroId].szName,
				g.ArmyData.Hero[g.nThisPlayer][g.Hero[g.Army[l_nArmy].bHeroId].bClass].szName[1],
				g.City[cit].szName);
		}
		xSetLabelText(STRV_TEXT,str);

	}

    return;
}

void msgSetQuest(xWORD p_nSide, QUEST p_quest)
{
	g.Quest[p_nSide] = p_quest;
	g.Quest[p_nSide].fUsed = TRUE;
	g.bTurnsSinceQuest[p_nSide] = 0;

	// Add to history
	xWORD a = p_quest.nHero;
	addEventRecord(EVT_GOTQUEST,p_nSide,
		getCityAt(g.Army[a].nX,g.Army[a].nY),
		g.Hero[g.Army[a].bHeroId].szName,
		g.Army[a].nX,g.Army[a].nY,g.Hero[g.Army[a].bHeroId].nUniqueId);

	// Add to screen
	gMessageArea.AddMessage(AM_GOTQUEST,p_nSide,
		getCityAt(g.Army[a].nX,g.Army[a].nY),
		g.Hero[g.Army[a].bHeroId].szName,
		g.Army[a].nX,g.Army[a].nY);

	if (g.Player[p_nSide].nLevel == HUMAN &&
		p_nSide == g.nThisPlayer) {
			openShowQuestDialog();
	}
	return;
}

void msgCancelQuest(xWORD p_nSide, xWORD p_nSuccess)
{
	g.Quest[p_nSide].fUsed = FALSE;
	g.Quest[p_nSide].fBailOut = FALSE;
	g.Quest[p_nSide].nHero = 0;
	g.Quest[p_nSide].nDifficulty = 0;
	g.Quest[p_nSide].nType = QUEST_NULL;
	g.Quest[p_nSide].nData = 0;
	g.Quest[p_nSide].nSide = 0;
	g.Quest[p_nSide].nAmount = 0;
	g.Quest[p_nSide].nCount = 0;

}


void handleGetQuestCombatNotification(xWORD p_nX, xWORD p_nY)
{
	l_fMissedNotify = TRUE;
	l_nMissedNotifyX = p_nX;
	l_nMissedNotifyY = p_nY;
	if (gDisplay.xGetCurrentView() == V_GETQST) {
		l_fMissedNotify = FALSE;
		if (g.Army[l_nArmy].nX == p_nX && g.Army[l_nArmy].nY == p_nY) {
			gDisplay.xCloseDialog();
			writeScreenMessage(wtTextId(k_TXT_COMBATNOTIFY,0),40);
			writeScreenMessage(wtTextId(k_TXT_COMBATNOTIFY,1),50);
		}
	}
}


// End of GETQST.CPP
