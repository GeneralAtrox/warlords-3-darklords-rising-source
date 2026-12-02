// CHSQST.CPP
//
// Code file for the view: V_CHSQST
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
#include "game/ui/campaign/choose_quest_dialog.h"
#include "game/ui/view_ids/choose_quest_dialog_ids.h"
#include "game/rules/quest_rules.h"
#include "game/ui/messages/message_dialog.h"
#include "game/ui/campaign/show_quest_dialog.h"
#include "game/ui/game_frame.h"
#include "game/media/game_audio.h"


// Static function declarations
static xWORD handleChooseQuestEvent(xcEvent *p_e);
static void updateChooseQuestControls(void);
static void updateChooseQuestCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleChooseQuestLifecycle(xWORD p_nFlag);
static void drawChooseQuestElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void drawChooseQuestDialogContents(BOOL p_fDrawAll);

static QUEST l_quest[3];
static xWORD l_num;
static xWORD l_nDiff,l_nArmy;

static xBOOL l_fMissedNotify;
static xWORD l_nMissedNotifyX;
static xWORD l_nMissedNotifyY;


/////////////////////////////////////////////////////////
//
// openChooseQuestDialog()
//
void openChooseQuestDialog(xWORD p_nArmy, xWORD p_nDiff)
{
	xWORD i;
	xWORD gotType[3];

	l_nDiff = p_nDiff;
	l_nArmy = p_nArmy;

	for (i=0,l_num=0;i<3;i++) {
		if (!getPossibleQuest(l_nArmy,l_nDiff,&(l_quest[i]),gotType,i)) {
			break;
		}
		l_num++;
		gotType[i] = l_quest[i].nType;
	}
	if (l_num <= 0) {
			openMessage(wtTextId(k_TXT_CHSQST_NONE,l_nDiff));
			return;
	}

	l_fMissedNotify = FALSE;

    gDisplay.xOpenDialog(DLG_CHSQST, handleChooseQuestEvent, updateChooseQuestControls, updateChooseQuestCursor, handleChooseQuestLifecycle, drawChooseQuestElement);

    drawChooseQuestDialogContents(TRUE);
    xUpdateActiveControlStates();
    xRefresh();

	//playMusic(MUSIC_QUEST,p_nDiff);

    return;
}


/////////////////////////////////////////////////////////
//
// handleChooseQuestEvent()
//
static xWORD handleChooseQuestEvent(xcEvent *p_e)
{
	xWORD id;

    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
            break;
        case xk_ET_COMMAND:
            break;
        case xk_ET_BUTTON:
            switch (p_e->xGetMessage()) {
                case BUTT_QUEST0:
                case BUTT_QUEST1:
                case BUTT_QUEST2:
					id = p_e->xGetMessage() - BUTT_QUEST0;
                    gDisplay.xCloseDialog();
					ccSetQuest(g.nThisPlayer,&l_quest[id]);
					//openShowqst();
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
// updateChooseQuestControls()
//
static void updateChooseQuestControls(void)
{
	xWORD i;

	for (i=0;i<3;i++) {
		if (i < l_num) {
			xSetButtonState(BUTT_QUEST0+i,xk_UP);
		} else {
			xSetButtonState(BUTT_QUEST0+i,xk_NOTACTIVE);
		}
    }
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// updateChooseQuestCursor()
//
static void updateChooseQuestCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
	if (checkCountdownCursor()) return;
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// handleChooseQuestLifecycle()
//
static void handleChooseQuestLifecycle(xWORD p_nFlag)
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
				handleChooseQuestCombatNotification(l_nMissedNotifyX,l_nMissedNotifyY);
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
// drawChooseQuestElement()
//
static void drawChooseQuestElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
{
    switch (p_id) {
        case IM_QUEST:
			drawFrame128(IMD_GETQUEST0+l_nDiff,p_iX,p_iY);
            break;
        default:
            break;
    }
    return;
}


/////////////////////////////////////////////////////////
//
// drawChooseQuestDialogContents()
//
static void drawChooseQuestDialogContents(BOOL p_fDrawAll)
{
	char str[80];
	xWORD i;

	if (p_fDrawAll) {
		//xSetImageData(IM_QUEST,IMD_GETQUEST0+l_nDiff);

		for (i=0;i<3;i++) {
			if (i < l_num) {
				getQuestShortName(&(l_quest[i]),str);
			} else {
				strcpy(str,"-");
			}
			xSetLabelText(STRV_QUEST0+i,str);
		}

		switch (l_nDiff) {
		case 0:
			xSetFormattedLabelText(STRV_SEEK,wtTextId(k_TXT_CHSQST_LEVEL,0),g.Hero[g.Army[l_nArmy].bHeroId].szName);
			break;
		case 1:
			xSetFormattedLabelText(STRV_SEEK,wtTextId(k_TXT_CHSQST_LEVEL,1),g.Hero[g.Army[l_nArmy].bHeroId].szName);
			break;
		case 2:
			xSetFormattedLabelText(STRV_SEEK,wtTextId(k_TXT_CHSQST_LEVEL,2),g.Hero[g.Army[l_nArmy].bHeroId].szName);
			break;
		}

	}
    return;
}


void handleChooseQuestCombatNotification(xWORD p_nX, xWORD p_nY)
{
	l_fMissedNotify = TRUE;
	l_nMissedNotifyX = p_nX;
	l_nMissedNotifyY = p_nY;
	if (gDisplay.xGetCurrentView() == V_CHSQST) {
		l_fMissedNotify = FALSE;
		if (g.Army[l_nArmy].nX == p_nX && g.Army[l_nArmy].nY == p_nY) {
			gDisplay.xCloseDialog();
			writeScreenMessage(wtTextId(k_TXT_COMBATNOTIFY,0),40);
			writeScreenMessage(wtTextId(k_TXT_COMBATNOTIFY,1),50);
		}
	}
}


// End of CHSQST.CPP
