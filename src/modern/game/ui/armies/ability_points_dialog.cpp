// ABILPTS.CPP
//
// Code file for the view: V_ABILPTS
//

// LOCALIZATION FRIENDLY!

#include "game/platform/game_pch.h" 
#include "engine/sage/core/sage4.h"
#include "game/platform/resources/resource.h"
#include "game/resources/sage_resource_ids.h"
#include "game/platform/game_application.h"
#include "game/rules/game_state.h"
#ifdef WARLORDS_3_DELUXE
#include "patches/darklords-1.01/world.h"
#endif
#include "game/network/game_communications.h"
#include "game/ui/armies/ability_points_dialog.h"
#include "game/ui/view_ids/ability_points_dialog_ids.h"
#include "game/ui/armies/new_hero_dialog.h"
#include "game/ui/setup/help_dialog.h"
#include "game/ui/setup/main_screen.h"
#include "game/rules/army_data.h"
#include "game/rules/turn_processing.h"
#include "game/rules/game_state_access.h"
#include "game/rules/selection.h"
#include "game/ui/map_display.h"
#include "game/ui/strategic_display.h"
#include "game/rules/army_powers.h"
#include "game/ui/setup/tutorial_dialog.h"
#include "game/ui/messages/text_info_dialog.h"


// Static function declarations
static xWORD handleAbilityPointsEvent(xcEvent *p_e);
static void updateAbilityPointsControls(void);
static void updateAbilityPointsCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleAbilityPointsLifecycle(xWORD p_nFlag);
static void drawAbilityPointsElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void drawAbilityPointsDialogContents(BOOL p_fDrawAll);

static void findLegalAbilities(void);

static ABILPTS *l_ap;
static xBOOL l_fStartTurn;
static xDWORD l_lTimer=0L;

static xBOOL l_fMissedNotify;
static xWORD l_nMissedNotifyX;
static xWORD l_nMissedNotifyY;

/////////////////////////////////////////////////////////
//
// openAbilityPointsDialog()
//
void openAbilityPointsDialog(xWORD p_nArmy, xBOOL p_fStartTurn)
{
	//char name[40];

	l_fStartTurn = p_fStartTurn;
	l_fMissedNotify = FALSE;
	l_lTimer = gTimer.xGetTimer();

 	if (!g.Army[p_nArmy].fUsed || g.Army[p_nArmy].bType != AT_HERO) {
		if (l_fStartTurn)
			continuePlayerSetup(CPS_HEROLEVELS);
		return;
	}

	l_ap = (ABILPTS *) xAllocMem(sizeof(ABILPTS));
	if (!l_ap) {
		if (l_fStartTurn)
			continuePlayerSetup(CPS_HEROLEVELS);
		return;
	}

	l_ap->nArmy = p_nArmy;
	l_ap->nHero = g.Army[p_nArmy].bHeroId;
	l_ap->nAbilpts = g.Hero[l_ap->nHero].nAbilityPoints;
	findLegalAbilities();

 	// Correct image file
	//strcpy(name,g.ArmyData.Hero[g.nThisPlayer][g.Hero[l_ap->nHero].bClass].szPictureCode[g.Hero[l_ap->nHero].bSex]);
	//xSetBmapName(BM_ARMYTEMP,name,kPathHero);

    gDisplay.xOpenDialog(DLG_ABILPTS, handleAbilityPointsEvent, updateAbilityPointsControls, updateAbilityPointsCursor, handleAbilityPointsLifecycle, drawAbilityPointsElement);

    drawAbilityPointsDialogContents(TRUE);
    xUpdateActiveControlStates();
    xRefresh();

	xFlushEvents();

	if (g.fTutorial && !g.tutorialFlags.fHeroAbilityPoints && l_ap->nAbilpts) {
		g.tutorialFlags.fHeroAbilityPoints = TRUE;
		openTutorialDialog(wtTextId(k_TXT_TUTE,1),"T_HABIL.TXT",kPathScenario);
	}
    return;
}


/////////////////////////////////////////////////////////
//
// handleAbilityPointsEvent()
//
static xWORD handleAbilityPointsEvent(xcEvent *p_e)
{
	xWORD id;

    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
            break;
        case xk_ET_COMMAND:
            break;
        case xk_ET_BUTTON:
            switch (p_e->xGetMessage()) {
                case BUTT_DONE:
					if (gTimer.xGetTimer() - l_lTimer < 500L) break;
                    gDisplay.xCloseDialog();
					if (l_fStartTurn)
  						continuePlayerSetup(CPS_HEROLEVELS);
                  break;
				case BUTT_ABILITY0:
				case BUTT_ABILITY1:
				case BUTT_ABILITY2:
				case BUTT_ABILITY3:
				case BUTT_ABILITY4:
				case BUTT_ABILITY5:
				case BUTT_ABILITY6:
				case BUTT_ABILITY7:
				case BUTT_ABILITY8:
				case BUTT_ABILITY9:
					if (gTimer.xGetTimer() - l_lTimer < 500L) break;
					id = p_e->xGetMessage() - BUTT_ABILITY0;
					ccBuyHeroAbility(l_ap->nArmy, l_ap->nIndex[id]);
					break;

				//case BUTT_HERO:
				//	openHeroInfo(p_e->where.x,p_e->where.y,l_ap->army);
				//	break;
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
			if (INRANGE(pbutt->xGetID(),BUTT_ABILITY0,BUTT_ABILITY9)) {
				id = pbutt->xGetID() - BUTT_ABILITY0;
				if (id >= l_ap->nNum) break;
				if (l_ap->Power[id].nType) {
					char str[512],heading[80];
					getPowerDescription(&(l_ap->Power[id]),heading,str);
					openTextInformationDialog(heading,str,p_e->xGetX(),p_e->xGetY());
				}
				break;
			}
            char shorthelp[32],longhelp[64];
            pbutt->xGetHelp(shorthelp,longhelp);
            openHelp(shorthelp,longhelp,p_e->xGetX(),p_e->xGetY());
            }
            break;
        case xk_ET_TIMER:
			checkCountdown();
            break;
        default:
            break;
    }
    return xk_NO_ERROR;
}


/////////////////////////////////////////////////////////
//
// updateAbilityPointsControls()
//
static void updateAbilityPointsControls(void)
{
	xWORD i;

	for (i=0;i<MAX_HEROABILITY;i++) {
		if (i < l_ap->nNum)
			xSetButtonState(BUTT_ABILITY0+i,xk_UP);
		else
			xSetButtonState(BUTT_ABILITY0+i,xk_NOTACTIVE);
	}

	//xSetButton(BUTT_HERO,xk_UP);

	xSetButtonState(BUTT_DONE,xk_UP);
	xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// updateAbilityPointsCursor()
//
static void updateAbilityPointsCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
	if (checkCountdownCursor()) return;
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// handleAbilityPointsLifecycle()
//
static void handleAbilityPointsLifecycle(xWORD p_nFlag)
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
			xFreeMem(l_ap);
            break;
        case xk_DEACT:
            // This is called when the dialog/screen loses focus
            break;
        case xk_REACT:
            // This is called when the dialog/screen regains focus
			if (l_fMissedNotify) {
				handleAbilityPointsCombatNotification(l_nMissedNotifyX,l_nMissedNotifyY);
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
// drawAbilityPointsElement()
//
static void drawAbilityPointsElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
{
	POWER pwr;
	xWORD nData=0;

    switch (p_id) {
        case IM_STRENGTH:
			drawNumberBox(p_iX,p_iY,g.Army[l_ap->nArmy].bStrength);
            break;
        case IM_HITS:
			drawNumberBox(p_iX,p_iY,g.Army[l_ap->nArmy].bHits);
            break;
        case IM_MOVE:
			drawNumberBox(p_iX,p_iY,g.Army[l_ap->nArmy].bMoveMax);
            break;
        case IM_VIEWRANGE:
			drawNumberBox(p_iX,p_iY,g.Army[l_ap->nArmy].bViewRange);
            break;
        case IM_LEADERSHIP:
			if (getHeroPower(l_ap->nArmy,POWER_LEADERSHIP,&pwr))
				nData = pwr.nData[0];
			drawNumberBox(p_iX,p_iY,nData,FALSE,TRUE);
            break;
        case IM_MORALE:
			if (getHeroPower(l_ap->nArmy,POWER_MORALE,&pwr))
				nData = pwr.nData[0];
			drawNumberBox(p_iX,p_iY,nData,FALSE,TRUE);
            break;
        case IM_CHAOS:
			if (getHeroPower(l_ap->nArmy,POWER_CHAOS,&pwr))
				nData = pwr.nData[0];
			drawNumberBox(p_iX,p_iY,nData,FALSE,TRUE);
            break;
        case IM_FEAR:
			if (getHeroPower(l_ap->nArmy,POWER_FEAR,&pwr))
				nData = pwr.nData[0];
			drawNumberBox(p_iX,p_iY,nData,FALSE,TRUE);
            break;
        default:
            break;
    }
    return;
}


/////////////////////////////////////////////////////////
//
// drawAbilityPointsDialogContents()
//
static void drawAbilityPointsDialogContents(BOOL p_fDrawAll)
{
	xWORD i;
	char str[80];


	// Name
	xSetLabelText(STRV_NAME,g.Hero[l_ap->nHero].szName);

	// Stats
	//xSetStrvf(STRV_STRENGTH, "%d",g.Army[l_ap->nArmy].bStrength);
	//xSetStrvf(STRV_HITS,     "%d",g.Army[l_ap->nArmy].bHits);
	//xSetStrvf(STRV_MOVE,     "%d",g.Army[l_ap->nArmy].bMoveMax);
	//xSetStrvf(STRV_VIEWRANGE,"%d",g.Army[l_ap->nArmy].bViewRange);
	xRequestIconRedraw(IM_STRENGTH);
	xRequestIconRedraw(IM_HITS);
	xRequestIconRedraw(IM_MOVE);
	xRequestIconRedraw(IM_VIEWRANGE);
	xRequestIconRedraw(IM_LEADERSHIP);
	xRequestIconRedraw(IM_MORALE);
	xRequestIconRedraw(IM_FEAR);
	xRequestIconRedraw(IM_CHAOS);

	// Points
	xSetFormattedLabelText(STRV_ABILPTS,wtText(k_TXT_ABILITYPOINTS),l_ap->nAbilpts);

	// Abilities available
	for (i=0;i<MAX_HEROABILITY;i++) {
		if (i < l_ap->nNum) {
			getPowerName(&(l_ap->Power[i]), TRUE, str);
			xSetLabelText(STRV_ABILITY0+i,str);
			xSetFormattedLabelText(STRV_COST0+i,"%d",l_ap->nCost[i]);
			if (l_ap->Power[i].nType == POWER_SPELL) {
				xSetLabelTextColors(STRV_ABILITY0+i,kPurple,kBlack,0);
				xSetLabelTextColors(STRV_COST0+i,kPurple,kBlack,0);
			} else {
				xSetLabelTextColors(STRV_ABILITY0+i,kLightBlue,kBlack,0);
				xSetLabelTextColors(STRV_COST0+i,kLightBlue,kBlack,0);
			}
		} else {
			xSetLabelText(STRV_ABILITY0+i,"");
			xSetLabelText(STRV_COST0+i,"");
		}
	}


    return;
}

#define ASSIGN_ABILITY          {l_ap->nCost[l_ap->nNum]  = ht->nHeroPowerCost[i]; \
								 l_ap->nIndex[l_ap->nNum] = i;                \
								 l_ap->Power[l_ap->nNum] = ht->HeroPower[i]; \
								 l_ap->nNum += 1;}

static void findLegalAbilities(void)
{
	HEROTYPE *ht;
	xWORD i;

	ht = &(g.ArmyData.Hero[g.Army[l_ap->nArmy].bOwner][g.Hero[l_ap->nHero].bClass]);

	l_ap->nNum = 0;

	for (i=0;i<MAX_HEROABILITY;i++) {

		if (isLegalHeroAbility(l_ap->nArmy, &(ht->HeroPower[i]), ht->nHeroPowerCost[i])) {
			ASSIGN_ABILITY;
		}

	}

	return;
}

void msgBuyHeroAbility(xWORD p_army, xWORD p_abil)
{
	xWORD hid;
    HEROTYPE *ht;

	if (!g.Army[p_army].fUsed || g.Army[p_army].bType != AT_HERO)
		return;

	hid = g.Army[p_army].bHeroId;
	ht = &(g.ArmyData.Hero[g.Army[p_army].bOwner][g.Hero[hid].bClass]);

	// Decrement for cost
	if (g.Hero[hid].nAbilityPoints < ht->nHeroPowerCost[p_abil]) return;
	g.Hero[hid].nAbilityPoints -= ht->nHeroPowerCost[p_abil];
#ifdef WARLORDS_3_DELUXE
	darklords101::logAbilityPoints(g.Army[p_army].bOwner,ht->nHeroPowerCost[p_abil]);
#endif

	// Add the power
	addHeroPower(p_army,&(ht->HeroPower[p_abil]));

	// Are we current
	if (gDisplay.xGetCurrentView() == V_ABILPTS && l_ap->nArmy == p_army) {
		l_ap->nAbilpts = g.Hero[hid].nAbilityPoints;
		findLegalAbilities();
		drawAbilityPointsDialogContents(FALSE);
		xUpdateActiveControlStates();
		xRefresh();
	}

	return;
}


void handleAbilityPointsCombatNotification(xWORD p_nX, xWORD p_nY)
{
	l_fMissedNotify = TRUE;
	l_nMissedNotifyX = p_nX;
	l_nMissedNotifyY = p_nY;
	if (gDisplay.xGetCurrentView() == V_ABILPTS) {
		l_fMissedNotify = FALSE;
		if (g.Army[l_ap->nArmy].nX == p_nX && g.Army[l_ap->nArmy].nY == p_nY) {
			gDisplay.xCloseDialog();
			writeScreenMessage(wtTextId(k_TXT_COMBATNOTIFY,0),40);
			writeScreenMessage(wtTextId(k_TXT_COMBATNOTIFY,1),50);
		}
	}
}


// End of ABILPTS.CPP
