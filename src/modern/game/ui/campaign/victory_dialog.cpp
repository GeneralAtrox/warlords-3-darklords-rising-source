// VICTORY.CPP
//
// Code file for the view: V_VICTORY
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
#include "game/ui/campaign/victory_dialog.h"
#include "game/ui/view_ids/victory_dialog_ids.h"
#include "game/ui/setup/options_dialog.h"
#include "game/ui/messages/message_dialog.h"
#include "game/ui/world/sack_dialog.h"
#include "game/ui/message_area.h"
#include "game/rules/game_history.h"
#include "game/rules/quest_rules.h"
#include "game/rules/movement_grid.h"
#include "game/media/game_audio.h"
#include "game/rules/undo_action.h"
#include "game/ai/ai_turn.h"
#include "game/ai/ai_diplomacy.h"

#include "game/ui/setup/tutorial_dialog.h"


// Static function declarations
static xWORD victoryEvent(xcEvent *p_e);
static void updateVictoryControls(void);
static void victoryCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleVictoryLifecycle(xWORD p_nFlag);
static void victoryDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_victory(BOOL p_fDrawAll);

static xWORD chooseDefaultCityCaptureAction(xWORD p_nSide, xWORD p_nCity);

static FIGHTDATA *l_fd;
static FIGHTRESULT *l_fr;

static short l_default=0,l_pillage,l_sack;

static xWORD readArmyProductionCost(char *p_szCode);

#define DIV_MINE   2
#define DIV_THEIRS 3

/////////////////////////////////////////////////////////
//
// openVictory()
//
void openVictory(FIGHTDATA *p_fd, FIGHTRESULT *p_fr)
{
	l_fd = p_fd;
	l_fr = p_fr;

	if (l_fr->nWonCity < 0) {
		ccFightDone(l_fd->bAttSide);
		return;
	}
	l_pillage = findPillageAmount(l_fr->nWonCity);
	l_sack = findSackAmount(l_fr->nWonCity);

	l_default = chooseDefaultCityCaptureAction(p_fd->bAttSide,l_fr->nWonCity);

    gDisplay.xOpenDialog(DLG_VICTORY, victoryEvent, updateVictoryControls, victoryCursor, handleVictoryLifecycle, NULL);

    draw_victory(TRUE);
    xUpdateActiveControlStates();
    xRefresh();

	xFlushEvents();

	if (g.fTutorial && !g.tutorialFlags.fVictory) {
		g.tutorialFlags.fVictory = TRUE;
		openTutorialDialog(wtTextId(k_TXT_TUTE,8),"T_VICT.TXT",kPathScenario);
	}

    return;
}


/////////////////////////////////////////////////////////
//
// victoryEvent()
//
static xWORD victoryEvent(xcEvent *p_e)
{
    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
            break;
        case xk_ET_COMMAND:
            break;
        case xk_ET_BUTTON:
            switch (p_e->xGetMessage()) {
				case BUTT_OCCUPY:
					gDisplay.xCloseDialog();
					if (g.City[l_fr->nWonCity].bOwner != g.nThisPlayer) {
						writeScreenMessage(wtText(k_TXT_NOLONGEROWN),30);
						break;
					}
					openCityProductionDialog(g.City[l_fr->nWonCity].nX,g.City[l_fr->nWonCity].nY);
					if (gCurrent[g.nThisPlayer].nHero)
						checkQuests(CQ_OCCUPYCITY,gCurrent[g.nThisPlayer].nHero,0,0,l_fr->nWonCity);
					break;
				case BUTT_PILLAGE:
					gDisplay.xCloseDialog();
					ccPillage(l_fr->nWonCity,l_fd->bAttSide);
					break;
				case BUTT_SACK:
					gDisplay.xCloseDialog();
					ccSack(l_fr->nWonCity,l_fd->bAttSide);
					break;
				case BUTT_RAZE:
					gDisplay.xCloseDialog();
					ccRaze(l_fr->nWonCity,l_fd->bAttSide,l_fd->bDefSide);
					if (gCurrent[g.nThisPlayer].nHero)
						checkQuests(CQ_RAZECITY,gCurrent[g.nThisPlayer].nHero,0,0,l_fr->nWonCity);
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

      			case xk_K_ENTER:
					switch (l_default) {
					case -1:
					case 0:
						gDisplay.xCloseDialog();
						openCityProductionDialog(g.City[l_fr->nWonCity].nX,g.City[l_fr->nWonCity].nY);
						break;
					case 1:
						gDisplay.xCloseDialog();
						ccPillage(l_fr->nWonCity,l_fd->bAttSide);
						break;
					case 2:
						gDisplay.xCloseDialog();
						ccSack(l_fr->nWonCity,l_fd->bAttSide);
						break;
					case 3:
						gDisplay.xCloseDialog();
						ccRaze(l_fr->nWonCity,l_fd->bAttSide,l_fd->bDefSide);
						break;
					}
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
// updateVictoryControls()
//
static void updateVictoryControls(void)
{

	// Can always occupy
	xSetButtonState(BUTT_OCCUPY,xk_UP);

	// Can only pillage if more than 0 army
	if (l_pillage > 0) {
		xSetButtonState(BUTT_PILLAGE,xk_UP);
	} else {
		xSetButtonState(BUTT_PILLAGE,xk_NOTACTIVE);
	}

	// Can only sack if more than 1 armies
	if (l_sack > 0) {
		xSetButtonState(BUTT_SACK,xk_UP);
	} else {
		xSetButtonState(BUTT_SACK,xk_NOTACTIVE);
	}

	// Can only raze if the options allow
	if (g.Options.bRazing != RAZE_NEVER) {
		xSetButtonState(BUTT_RAZE,xk_UP);
	} else {
		xSetButtonState(BUTT_RAZE,xk_NOTACTIVE);
	}

	xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// victoryCursor()
//
static void victoryCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
	if (checkCountdownCursor()) return;
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// handleVictoryLifecycle()
//
static void handleVictoryLifecycle(xWORD p_nFlag)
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
			ccFightDone(l_fd->bAttSide);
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
// draw_victory()
//
static void draw_victory(BOOL p_fDrawAll)
{
	xWORD i,hero=-1,cit;
	char name[40];

	// Battle string
	strcpy(name,g.Player[l_fd->bAttSide].szName);
	cit = l_fr->nWonCity;
	for (i=l_fd->bAttNumber;i--;) {
		if (l_fd->Att[i].fAlive && g.Army[l_fd->Att[i].nArmy].bType == AT_HERO) {
			hero = g.Army[l_fd->Att[i].nArmy].bHeroId;
			strcpy(name,g.Hero[hero].szName);
			break;
		}
	}
	xSetFormattedLabelText(STRV_MSG0,wtText(k_TXT_COMBAT_WONBATTLE),name,g.City[cit].szName);

	// Default marker
	switch(l_default) {
	case 0:
		xSetLabelText(STRV_QUEST0,wtText(k_TXT_COMBAT_QUEST));
		break;
	case 1:
	case 2:
		xSetLabelText(STRV_QUEST1,wtText(k_TXT_COMBAT_QUEST));
		xSetLabelText(STRV_QUEST2,wtText(k_TXT_COMBAT_QUEST));
		break;
	case 3:
		xSetLabelText(STRV_QUEST3,wtText(k_TXT_COMBAT_QUEST));
		break;
	default:
		break;
	}

	// Gold values
	if (l_pillage > 0) {
		xSetLabelText(STRV_PGOLD,goldString(l_pillage));
	}
	if (l_sack > 0) {
		xSetLabelText(STRV_SGOLD,goldString(l_sack));
	}

    return;
}

/////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////


static xWORD chooseDefaultCityCaptureAction(xWORD p_nSide, xWORD p_nCity)
{
	xWORD nHero = gCurrent[p_nSide].nHero;
	QUEST *pqst = &(g.Quest[p_nSide]);

	// Quest to raze?
	if (nHero && 
		pqst->fUsed && 
		pqst->nHero == nHero &&
		pqst->nType == QUEST_RAZECITY &&
		pqst->nData == p_nCity) {

		return 3;
	}


	// Quest to sack?
	if (nHero && 
		pqst->fUsed && 
		pqst->nHero == nHero &&
		pqst->nType == QUEST_PILLAGE) {

		return 1;
	}

	// Quest to occupy?
	if (nHero && 
		pqst->fUsed && 
		pqst->nHero == nHero &&
		pqst->nType == QUEST_OCCUPYCITY &&
		pqst->nData == p_nCity) {

		return 0;
	}

	// Otherwise... occupy
	return -1;
}

xWORD findPillageAmount(xWORD p_city)
{
#if 0
	xWORD i,tot=0;

	i = g.City[p_city].bNumProd - 1;
	if (i < 0) return 0;

	tot = g.ArmyData.Army[g.City[p_city].bOwner][g.City[p_city].bProd[i]].nNewCost;

	return (tot/2);
#else
	xWORD i,tot=0;
	for (i=0;i<MAX_PROD;i++) {
		if (g.City[p_city].szProdCode[i][0] && !g.City[p_city].fProdUsed[i]) {
			tot += readArmyProductionCost(g.City[p_city].szProdCode[i])/DIV_THEIRS;
		}
	}
	return (tot);
#endif
}

xWORD findSackAmount(xWORD p_city)
{
#if 0
	xWORD i,tot=0;

	for (i=g.City[p_city].bNumProd;i--;) {
		if (i == 0) break;
		tot += g.ArmyData.Army[g.City[p_city].bOwner][g.City[p_city].bProd[i]].nNewCost;
	}

	return (tot/2);
#else
	xWORD i,tot=0;
	for (i=0;i<MAX_PROD;i++) {
		if (g.City[p_city].szProdCode[i][0]) {
			if (!g.City[p_city].fProdUsed[i]) {
				tot += readArmyProductionCost(g.City[p_city].szProdCode[i])/DIV_THEIRS;
			} else if (g.City[p_city].fProdUsed[i]) {
				tot += readArmyProductionCost(g.City[p_city].szProdCode[i])/DIV_MINE;
			}
		}
	}
	return (tot);
#endif
}


void msgRaze(xWORD p_city, xWORD p_side, xWORD p_ruinside)
{
	char str[80];

	invalidateUndo();

	// Sanity Check
	if (g.City[p_city].bOwner != p_side && p_side == g.nThisPlayer) {
		writeScreenMessage(wtText(k_TXT_NOLONGEROWN),30);
		return;
	}
	if (g.City[p_city].bOwner != p_side) {
		return;
	}

	// Ruins!
	recordDiplomaticIncidence(RECORD_DIP_RAZED, p_side, NULL, NULL);
	g.City[p_city].bLevel = 0;
	setNewCityOwner(p_city,/*g.City[p_city].bOwner*/NO_OWNER);
	recalcMap();

	// Messages
	gMessageArea.AddMessage(AM_RAZECITY,p_side,p_city,"",g.City[p_city].nX,g.City[p_city].nY);


	msgNotifyCityWon(p_city);

	if (p_side == g.nThisPlayer && g.Player[p_side].nLevel == HUMAN) {

		sprintf(str,wtText(k_TXT_COMBAT_INRUINS),g.City[p_city].szName);
		//openMessage("Razed!",str);
		writeScreenMessage(wtText(k_TXT_COMBAT_RAZED),25);
		writeScreenMessage(str,35);

		gStratDisplay.ForceMode(STRATMODE_STRAT,-1);  // SCF Try this out
		gStratDisplay.Redraw();

		xUpdateActiveControlStates();
		xRefresh();
	//} else if (observeSquare(p_side, g.City[p_city].nX, g.City[p_city].nY)) {

		//if (gDisplay.xGetCurrentView() == V_MAINSCR) {
		//	gStratDisplay.ForceMode(STRATMODE_STRAT,-1);
		//	gStratDisplay.Redraw();

		//}
			
		//redrawSquare(p_side, g.City[p_city].nX, g.City[p_city].nY, FALSE);

		//xLegalButtons();
		//xRefresh();

	} else if (gDisplay.xGetCurrentView() == V_MAINSCR) {

		gStratDisplay.ForceMode(STRATMODE_STRAT,-1);
		gStratDisplay.Redraw();

		xUpdateActiveControlStates();
		xRefresh();
	}

	invalidateMovementGridCache();

	return;
}

void msgRazeSite(xWORD p_site, xWORD p_side)
{
	char str[80];

	invalidateUndo();

	// Ruins!
	g.Site[p_site].fRazed = TRUE;
	recalcIncome();
	MAP *pmap = PMAPXY(g.Site[p_site].nX,g.Site[p_site].nY);
	pmap->ovr.site.fRazed = TRUE;

	gMessageArea.AddMessage(AM_RAZESITE,p_side,p_site,"",g.Site[p_site].nX,g.Site[p_site].nY);

	// Diplomatic penalty to "p_side"
	recordDiplomaticIncidence(RECORD_DIP_RAZED, p_side, NULL, NULL);

	if (p_side == g.nThisPlayer && g.Player[p_side].nLevel == HUMAN) {

		sprintf(str,wtText(k_TXT_COMBAT_INRUINS),g.Site[p_site].szName);
		//openMessage("Razed!",str);
		writeScreenMessage(wtText(k_TXT_COMBAT_RAZED),25);
		writeScreenMessage(str,35);

		xUpdateActiveControlStates();
		xRefresh();
	} 

	invalidateMovementGridCache();

	return;
}

void msgPillage(xWORD p_city, xWORD p_side)
{
	SACKINFO si;
	xWORD i,num,ind/*,j*/;
	/*char code[MAX_CODE];*/

	// Sanity Check
	if (g.City[p_city].bOwner != p_side && p_side == g.nThisPlayer) {
		writeScreenMessage(wtText(k_TXT_NOLONGEROWN),30);
		return;
	}
	if (g.City[p_city].bOwner != p_side) {
		return;
	}
	if (g.City[p_city].bLevel <= 0 && p_side == g.nThisPlayer) {
		writeScreenMessage(wtText(k_TXT_COMBAT_ALREADYINRUINS),30);
		return;
	}
	if (g.City[p_city].bLevel <= 0) {
		return;
	}

	si.nType   = PILLAGE;
	si.nAmount = findPillageAmount(p_city);
	si.nSide   = p_side;
	si.nCity   = p_city;

	si.nArmiesDestroyed   = 0;
	si.nArmiesRemain      = 0;

	if (gCurrent[p_side].nHero) {
		checkQuests(CQ_PILLAGE,gCurrent[p_side].nHero,0,0,si.nAmount);
	}

	num = g.City[p_city].bNumProd;

#if 0
	for (i=num;i--;) {
		if (si.nArmiesDestroyed == 0) {

			ind = g.City[p_city].bProd[i];
			strcpy(code,g.ArmyData.Army[p_side][ind].szCode);

			si.nArmy[si.nArmiesDestroyed] = g.City[p_city].bProd[i];
			si.nArmyGold[si.nArmiesDestroyed] = g.ArmyData.Army[g.City[p_city].bOwner][g.City[p_city].bProd[i]].nNewCost/2;
			si.nArmiesDestroyed += 1;

			g.City[p_city].bNumProd -= 1;

			// Erase it from list
			for (j=0;j<MAXPROD;j++) {
				if (strcmp(code,g.City[p_city].szProdCode[j])==0) {
					g.City[p_city].szProdCode[j][0] = 0;
					g.City[p_city].fProdUsed[j] = FALSE;
				}
			}

		} else {
			si.nArmiesRemain += 1;
		}
	}
#else

	ind = 0;
	for (i=0;i<MAX_PROD;i++) {
		if (g.City[p_city].szProdCode[i][0]) {
			if (!g.City[p_city].fProdUsed[i]) {
				strcpy(si.szArmyCode[ind],g.City[p_city].szProdCode[i]);
				si.nArmyGold[ind] = readArmyProductionCost(g.City[p_city].szProdCode[i])/DIV_THEIRS;
				si.nArmiesDestroyed += 1;
				g.City[p_city].szProdCode[i][0] = 0;
				ind++;
			} else {
				si.nArmiesRemain += 1;
			}
		}
	}

#endif


	// Diplomatic penalty to "p_side"
	// TBD...


	//if (!g.Options.fCombatDropsCityLevel)
	g.City[p_city].bLevel = max(1,g.City[p_city].bLevel-1);

	setNewCityOwner(p_city,g.City[p_city].bOwner);
 	recalcMap();

	gMessageArea.AddMessage(AM_PILLAGE,p_side,p_city,"",g.City[p_city].nX,g.City[p_city].nY);

	msgAdjustGold(p_side, si.nAmount);

	msgNotifyCityWon(p_city);


	if (p_side == g.nThisPlayer && g.Player[p_side].nLevel == HUMAN) {
		openSack(&si);
	}

	return;
}

void msgSack(xWORD p_city, xWORD p_side)
{
	SACKINFO si;
	xWORD i,num,ind/*,j*/;
	/*char code[MAX_CODE];*/

	// Sanity Check
	if (g.City[p_city].bOwner != p_side && p_side == g.nThisPlayer) {
		writeScreenMessage(wtText(k_TXT_NOLONGEROWN),30);
		return;
	}
	if (g.City[p_city].bOwner != p_side) {
		return;
	}
	if (g.City[p_city].bLevel <= 0 && p_side == g.nThisPlayer) {
		writeScreenMessage(wtText(k_TXT_COMBAT_ALREADYINRUINS),30);
		return;
	}
	if (g.City[p_city].bLevel <= 0) {
		return;
	}


	si.nType   = SACK;
	si.nAmount = findSackAmount(p_city);
	si.nSide   = p_side;
	si.nCity   = p_city;

	si.nArmiesDestroyed   = 0;
	si.nArmiesRemain      = 0;

	if (gCurrent[p_side].nHero) {
		checkQuests(CQ_PILLAGE,gCurrent[p_side].nHero,0,0,si.nAmount);
	}

	num = g.City[p_city].bNumProd;

#if 0
	for (i=num;i--;) {
		if (i > 0) {

			ind = g.City[p_city].bProd[i];
			strcpy(code,g.ArmyData.Army[p_side][ind].szCode);

			si.nArmy[si.nArmiesDestroyed] = ind;
			si.nArmyGold[si.nArmiesDestroyed] = g.ArmyData.Army[g.City[p_city].bOwner][ind].nNewCost/2;
			si.nArmiesDestroyed += 1;

			g.City[p_city].bNumProd -= 1;

			// Erase it from list
			for (j=0;j<MAXPROD;j++) {
				if (strcmp(code,g.City[p_city].szProdCode[j])==0) {
					g.City[p_city].szProdCode[j][0] = 0;
					g.City[p_city].fProdUsed[j] = FALSE;
				}
			}

		} else {
			si.nArmiesRemain += 1;
		}
	}
#else

	ind = 0;
	for (i=0;i<MAX_PROD;i++) {
		if (g.City[p_city].szProdCode[i][0]) {
			if (!g.City[p_city].fProdUsed[i]) {
				strcpy(si.szArmyCode[ind],g.City[p_city].szProdCode[i]);
				si.nArmyGold[ind] = readArmyProductionCost(g.City[p_city].szProdCode[i])/DIV_THEIRS;
				si.nArmiesDestroyed += 1;
				g.City[p_city].szProdCode[i][0] = 0;
				ind++;
			} else {
				strcpy(si.szArmyCode[ind],g.City[p_city].szProdCode[i]);
				si.nArmyGold[ind] = readArmyProductionCost(g.City[p_city].szProdCode[i])/DIV_MINE;
				si.nArmiesDestroyed += 1;
				g.City[p_city].szProdCode[i][0] = 0;
				ind++;
			}
		}
	}
	g.City[p_city].bTime = 0;
	//g.City[p_city].bCurrent = -1;

#endif

	g.City[p_city].bLevel = 1;
	setNewCityOwner(p_city,g.City[p_city].bOwner);
	recalcMap();

	// Diplomatic penalty to "p_side"
	// TBD...

	gMessageArea.AddMessage(AM_SACK,p_side,p_city,"",g.City[p_city].nX,g.City[p_city].nY);

	msgAdjustGold(p_side, si.nAmount);

	msgNotifyCityWon(p_city);


	if (p_side == g.nThisPlayer && g.Player[p_side].nLevel == HUMAN) {
		openSack(&si);
	}

	return;
}


static xWORD readArmyProductionCost(char *p_szCode)
{
	xcFile f;
	char szFilename[80];
	xWORD nCost = 0;
	ARMYTYPE at;

	sprintf(szFilename,"%s.ARM",p_szCode);
	if (f.xOpen(szFilename,xk_MODE_READ,kPathArmy)) {
		f.xRead(&at,sizeof(ARMYTYPE));
		f.xClose();
		nCost = at.nNewCost;
	}

	return nCost;

}



// End of VICTORY.CPP
