// RWDQST.CPP
//
// Code file for the view: V_RWDQST
//

// LOCALIZATION FRIENDLY

#include "game/platform/game_pch.h"
#include "engine/sage/core/sage4.h"
#include "game/platform/resources/resource.h"
#include "game/resources/sage_resource_ids.h"
// User include file (SAGE.INC)
#include "game/platform/game_application.h"
#include "game/rules/game_state.h"
#ifdef WARLORDS_3_DELUXE
#include "patches/darklords-1.01/world.h"
#endif
#include "game/network/game_communications.h"
#include "game/ui/setup/main_screen.h"
#include "game/rules/army_data.h"
#include "game/rules/turn_processing.h"
#include "game/rules/game_state_access.h"
#include "game/rules/selection.h"
#include "game/ui/map_display.h"
#include "game/ui/strategic_display.h"
#include "game/ui/info_display.h"
#include "game/rules/city_production.h"
#include "game/ui/world/city_production_dialog.h"
#include "game/rules/battle_resolution.h"
#include "game/ui/setup/help_dialog.h"
// End of user include file
#include "game/ui/campaign/quest_reward_dialog.h"
#include "game/ui/view_ids/quest_reward_dialog_ids.h"
#include "game/rules/quest_rules.h"
#include "game/ui/messages/message_dialog.h"
#include "game/ui/armies/ability_points_dialog.h"
#include "game/ui/armies/hero_list_dialog.h"

#include "game/ui/game_frame.h"
#include "game/rules/game_history.h"
#include "game/media/game_audio.h"
#include "game/ui/world/explore_ruin_dialog.h"
#include "game/ui/message_area.h"
#include "game/ai/computer_turn.h"
#include "game/rules/undo_action.h"
#include "game/rules/ruin_setup.h"


// Static function declarations
static xWORD handleQuestRewardEvent(xcEvent *p_e);
static void updateQuestRewardControls(void);
static void updateQuestRewardCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleQuestRewardLifecycle(xWORD p_nFlag);
static void drawQuestRewardElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void drawQuestRewardDialogContents(BOOL p_fDrawAll);

static xWORD l_nDiff;
static xWORD l_nArmy;

static xWORD l_num;

static QUEST_REWARD l_qr[3];

static xBOOL l_fMissedNotify;
static xWORD l_nMissedNotifyX;
static xWORD l_nMissedNotifyY;


/////////////////////////////////////////////////////////
//
// openQuestRewardDialog()
//
void openQuestRewardDialog(void)
{
	xWORD nCurr = g.nThisPlayer;
	xWORD i,hid;
	xWORD gotType[3];

	invalidateUndo();

	l_nDiff = g.Quest[nCurr].nDifficulty;
	if (l_nDiff == 3) l_nDiff = 0;
	if (l_nDiff == 4) l_nDiff = 1;
	if (l_nDiff == 5) l_nDiff = 2;

	l_nArmy = g.Quest[nCurr].nHero;
	hid = g.Army[g.Quest[nCurr].nHero].bHeroId;

	l_fMissedNotify = FALSE;


	for (i=0,l_num=0;i<3;i++) {
		if (!getPossibleReward(l_nArmy,l_nDiff,&(l_qr[i]),gotType,i)) {
			break;
		}
		l_num++;
		gotType[i] = l_qr[i].nType;
	}
	if (l_num <= 0) {
			openMessage(wtTextId(k_TXT_REWARD_NONE,0),wtTextId(k_TXT_REWARD_NONE,1));
			return;
	}

	xSetBmapName(BM_ARMYTEMP,g.ArmyData.Hero[nCurr][g.Hero[hid].bClass].szPictureCode[g.Hero[hid].bSex],kPathHero);

    gDisplay.xOpenDialog(DLG_RWDQST, handleQuestRewardEvent, updateQuestRewardControls, updateQuestRewardCursor, handleQuestRewardLifecycle, drawQuestRewardElement);

    drawQuestRewardDialogContents(TRUE);
    xUpdateActiveControlStates();
    xRefresh();

	playMusic(MUSIC_DONEQUEST);

    return;
}


/////////////////////////////////////////////////////////
//
// handleQuestRewardEvent()
//
static xWORD handleQuestRewardEvent(xcEvent *p_e)
{
	xWORD id;
	QUEST_REWARD rwd;

    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
            break;
        case xk_ET_COMMAND:
            break;
        case xk_ET_BUTTON:
            switch (p_e->xGetMessage()) {
                case BUTT_REWARD0:
                case BUTT_REWARD1:
                case BUTT_REWARD2:
					id = p_e->xGetMessage() - BUTT_REWARD0;
                    gDisplay.xCloseDialog();
					ccQuestReward(l_nArmy,&(l_qr[id]));
					playMusic(MUSIC_PLAYER);
                    break;
                case BUTT_DONE:
                    gDisplay.xCloseDialog();
					rwd.nDifficulty = l_nDiff;
					rwd.nType = QUESTREWARD_NULL;
 					ccQuestReward(l_nArmy,&rwd);
					playMusic(MUSIC_PLAYER);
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
// updateQuestRewardControls()
//
static void updateQuestRewardControls(void)
{
	xWORD i;

    xSetButtonState(BUTT_DONE,xk_UP);

	for (i=0;i<3;i++) {
		if (i < l_num)
			xSetButtonState(BUTT_REWARD0+i,xk_UP);
		else
			xSetButtonState(BUTT_REWARD0+i,xk_NOTACTIVE);

	}

    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// updateQuestRewardCursor()
//
static void updateQuestRewardCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
	if (checkCountdownCursor()) return;
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// handleQuestRewardLifecycle()
//
static void handleQuestRewardLifecycle(xWORD p_nFlag)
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
				handleQuestRewardCombatNotification(l_nMissedNotifyX,l_nMissedNotifyY);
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
// drawQuestRewardElement()
//
static void drawQuestRewardElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
{
    switch (p_id) {
        case IM_HERO:
			drawFrame128(IMD_ARMYBIGPIC,p_iX,p_iY);
            break;
        default:
            break;
    }
    return;
}


/////////////////////////////////////////////////////////
//
// drawQuestRewardDialogContents()
//
static void drawQuestRewardDialogContents(BOOL p_fDrawAll)
{
	xWORD i,nCurr = g.nThisPlayer;
	char str[80];

	if (p_fDrawAll) {
		xSetFormattedLabelText(STRV_HERO,wtText(k_TXT_REWARD_HERO),g.Hero[g.Army[g.Quest[nCurr].nHero].bHeroId].szName);

		for (i=0;i<3;i++) {
			if (i < l_num) 
				getRewardShortName(l_nDiff,&(l_qr[i]),str);
			else
				strcpy(str,"-");
			xSetLabelText(STRV_REWARD0+i,str);
		}
	}

    return;
}

#define WAIT0 40
#define WAIT1 55

void msgQuestReward(xWORD p_nArmy, QUEST_REWARD p_reward)
{
	char str[128];
	xBOOL fDisplay = FALSE;

	if (g.Player[g.Army[p_nArmy].bOwner].nLevel == HUMAN &&
		g.nViewingPlayer == g.Army[p_nArmy].bOwner)
			fDisplay = TRUE;

	xWORD xp = XP_QUEST0;
	if (p_reward.nDifficulty == 1) xp = XP_QUEST1;
	else if (p_reward.nDifficulty != 0 && p_reward.nDifficulty != 3) xp = XP_QUEST2;
#ifdef WARLORDS_3_DELUXE
	xp = darklords101::questExperience(p_nArmy, xp);
#endif
	msgAddHeroXP(p_nArmy, xp);
		
	addEventRecord(EVT_DONEQUEST,g.Army[p_nArmy].bOwner,0,
					g.Hero[g.Army[p_nArmy].bHeroId].szName,
					g.Army[p_nArmy].nX,g.Army[p_nArmy].nY,
					g.Hero[g.Army[p_nArmy].bHeroId].nUniqueId);

	gMessageArea.AddMessage(AM_DONEQUEST,g.Army[p_nArmy].bOwner,0,
					g.Hero[g.Army[p_nArmy].bHeroId].szName,
					g.Army[p_nArmy].nX,g.Army[p_nArmy].nY);


	switch (p_reward.nType) {
	case QUESTREWARD_NULL:
		return;

	case QUESTREWARD_GOLD:
		msgAdjustGold(g.Army[p_nArmy].bOwner,p_reward.nAmount);
		if (g.Player[g.Army[p_nArmy].bOwner].nLevel == HUMAN) {
			sprintf(str,wtText(k_LTXT_REWARD_GOLD),
				g.Hero[g.Army[p_nArmy].bHeroId].szName, 
				goldString(p_reward.nAmount));
			if (fDisplay) {
				//openMessage(str);
				writeScreenMessage(wtText(k_TXT_YOURREWARD),WAIT0);
				writeScreenMessage(str,WAIT1);
			}
		}
		break;
	case QUESTREWARD_ALLY:
		msgProdArmyXY(g.Army[p_nArmy].bOwner, 
			g.Army[p_nArmy].nX, g.Army[p_nArmy].nY, 
			p_reward.nData, p_reward.nAmount, FALSE);
		if (g.Player[g.Army[p_nArmy].bOwner].nLevel == HUMAN) {
			sprintf(str,wtText(k_LTXT_REWARD_ALLY),
				p_reward.nAmount,
				g.ArmyData.Army[g.Army[p_nArmy].bOwner][p_reward.nData].szName,
				g.Hero[g.Army[p_nArmy].bHeroId].szName);
			if (fDisplay) {
				//openMessage(str);
				writeScreenMessage(wtText(k_TXT_YOURREWARD),WAIT0);
				writeScreenMessage(str,WAIT1);

				if (gCurrent[g.Army[p_nArmy].bOwner].nArmy) {
					msgSelectForce( g.Army[p_nArmy].bOwner,
									gCurrent[g.Army[p_nArmy].bOwner].nArmy,
									TRUE, FALSE);
					xUpdateActiveControlStates();
					xRefresh();
				}
			}
		}
		break;
	case QUESTREWARD_MERC:
		msgProdArmyXY(g.Army[p_nArmy].bOwner, 
			g.Army[p_nArmy].nX, g.Army[p_nArmy].nY, 
			p_reward.nData, p_reward.nAmount, FALSE);
		if (g.Player[g.Army[p_nArmy].bOwner].nLevel == HUMAN) {
			sprintf(str,wtText(k_LTXT_REWARD_MERC),
				p_reward.nAmount,
				g.ArmyData.Army[g.Army[p_nArmy].bOwner][p_reward.nData].szName,
				g.Hero[g.Army[p_nArmy].bHeroId].szName);
			if (fDisplay) {
				//openMessage(str);
				writeScreenMessage(wtText(k_TXT_YOURREWARD),WAIT0);
				writeScreenMessage(str,WAIT1);

				if (gCurrent[g.Army[p_nArmy].bOwner].nArmy) {
					msgSelectForce( g.Army[p_nArmy].bOwner,
									gCurrent[g.Army[p_nArmy].bOwner].nArmy,
									TRUE, FALSE);
					xUpdateActiveControlStates();
					xRefresh();
				}
			}
		}
		break;
	case QUESTREWARD_RUIN:
		//g.Ruin[p_reward.nData].bSeen |= (0x01 << g.Army[p_nArmy].bOwner);
		msgExposeRuin(g.Army[p_nArmy].bOwner,p_reward.nData,FALSE,NULL);
		recalcMap();
		if (g.Player[g.Army[p_nArmy].bOwner].nLevel == HUMAN) {
			sprintf(str,wtText(k_LTXT_REWARD_RUIN),
				g.Hero[g.Army[p_nArmy].bHeroId].szName, 
				g.Ruin[p_reward.nData].szName);
			if (fDisplay) {
				//openMessage(str);
				//writeScreenMessage(wtText(k_TXT_YOURREWARD),WAIT0);
				//writeScreenMessage(str,WAIT1);
				openExploreRuinDialog(p_reward.nData,str);
			} else {
				// Do nothing... only humans get this reward
			}
		}
		break;
	case QUESTREWARD_TRAINING:
		g.Hero[g.Army[p_nArmy].bHeroId].nAbilityPoints += p_reward.nAmount;
		if (fDisplay) {
			openAbilityPointsDialog(p_nArmy,FALSE);
		} else if (g.Player[g.Army[p_nArmy].bOwner].nLevel != HUMAN && xCommLocalPlayerSlot() == 0) {
			// Computer spend ability points
			compSpendAbilityPoints(p_nArmy);
		}
		break;
	case QUESTREWARD_ITEM:
#ifdef WARLORDS_3_DELUXE
		if (p_reward.nData < 0 || p_reward.nData >= g.nMaxItems ||
		    g.Item[p_reward.nData].bLocationType != LT_NOTONMAP) break;
#endif
		g.Item[p_reward.nData].bLocationType = LT_HERO;
		g.Item[p_reward.nData].nPlaceId = g.Army[p_nArmy].bHeroId;
		if (g.Player[g.Army[p_nArmy].bOwner].nLevel == HUMAN) {
			sprintf(str,wtText(k_LTXT_REWARD_GOLD),
				g.Hero[g.Army[p_nArmy].bHeroId].szName, 
				g.Item[p_reward.nData].szName);
			if (fDisplay) {
				//openMessage(str);
				writeScreenMessage(wtText(k_TXT_YOURREWARD),WAIT0);
				writeScreenMessage(str,WAIT1);
			}
		}
		break;
	case QUESTREWARD_XP :
		msgAddHeroXP(p_nArmy,p_reward.nAmount);
		if (fDisplay) {
			sprintf(str,wtText(k_LTXT_REWARD_XP),
				g.Hero[g.Army[p_nArmy].bHeroId].szName, 
				p_reward.nAmount);
			//openMessage(str);
			writeScreenMessage(wtText(k_TXT_YOURREWARD),WAIT0);
			writeScreenMessage(str,WAIT1);
		}
		break;
	}


	// Redraw mainscr
	if (g.Player[g.Army[p_nArmy].bOwner].nLevel == HUMAN && 
		gDisplay.xGetCurrentView() == V_MAINSCR) {
			findStackInfo(&gStackInfo);
			gInfoDisplay.SetMode(ID_STACK);
			xUpdateActiveControlStates();
			xRefresh();
	}


}

void handleQuestRewardCombatNotification(xWORD p_nX, xWORD p_nY)
{
	l_fMissedNotify = TRUE;
	l_nMissedNotifyX = p_nX;
	l_nMissedNotifyY = p_nY;
	if (gDisplay.xGetCurrentView() == V_RWDQST) {
		l_fMissedNotify = FALSE;
		if (g.Army[l_nArmy].nX == p_nX && g.Army[l_nArmy].nY == p_nY) {
			gDisplay.xCloseDialog();
			writeScreenMessage(wtTextId(k_TXT_COMBATNOTIFY,0),40);
			writeScreenMessage(wtTextId(k_TXT_COMBATNOTIFY,1),50);
		}
	}
}


// End of RWDQST.CPP
