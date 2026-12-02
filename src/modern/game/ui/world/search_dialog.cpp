// SEARCH.CPP
//
// Code file for the view: V_SEARCH
//

// LOCALIZATION FRIENDLY

#include "game/platform/game_pch.h" 
#include "engine/sage/core/sage4.h"
#include "game/platform/resources/resource.h"
#include "game/resources/sage_resource_ids.h"
#include "game/platform/game_application.h"
#include "game/rules/game_state.h"
#include "game/network/game_communications.h"
#include "game/ui/world/search_dialog.h"
#include "game/ui/view_ids/search_dialog_ids.h"
#include "game/ui/setup/help_dialog.h"
#include "game/ui/setup/main_screen.h"
#include "game/rules/city_production.h"
#include "game/rules/army_data.h"
#include "game/rules/turn_processing.h"
#include "game/rules/game_state_access.h"
#include "game/rules/selection.h"
#include "game/ui/map_display.h"
#include "game/ui/strategic_display.h"
#include "game/ui/armies/ability_points_dialog.h"
#include "game/ui/armies/hero_list_dialog.h"
#include "game/rules/battle_resolution.h"
#include "game/rules/quest_rules.h"
#include "game/ui/campaign/sage_dialog.h"
#include "game/ui/messages/text_dialog.h"
#include "game/rules/army_powers.h"
#include "game/ui/game_frame.h"
#include "game/rules/game_history.h"
#include "game/ui/reports/kill_report.h"
#include "game/media/game_audio.h"
#include "game/ui/setup/tutorial_dialog.h"
#include "game/ui/message_area.h"

// Static function declarations
static xWORD searchEvent(xcEvent *p_e);
static void updateSearchControls(void);
static void searchCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleSearchLifecycle(xWORD p_nFlag);
static void searchDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_search(BOOL p_fDrawAll);

static xBOOL doSearch(xWORD p_ruin);

static xWORD l_ruin;
static xBOOL l_done;
static RUINSEARCH l_rs;


/////////////////////////////////////////////////////////
//
// openSearch()
//
void openSearch(void)
{
	xWORD x,y,rui;
	xWORD nCurr = gTurn.GetCurrentPlayer();

	// Massive sanity check!
	if (!gCurrent[nCurr].nArmy) return;
	if (!gCurrent[nCurr].nHero) return;
	if (gCurrent[nCurr].nMove <= 0) {
		if (nCurr == g.nThisPlayer) {
			writeScreenMessage(wtTextId(k_TXT_FIGHTERROR_MOVE,0),25);
			writeScreenMessage(wtTextId(k_TXT_FIGHTERROR_MOVE,1),30);
		}
		return;
	}
	x = g.Army[gCurrent[nCurr].nArmy].nX;
	y = g.Army[gCurrent[nCurr].nArmy].nY;
	rui = getRuinAt(x,y);
	if (rui < 0) return;
	if (g.Ruin[rui].fExplored) return;

	l_ruin = rui;
	l_done = FALSE;

	if (!doSearch(l_ruin)) return;

	// Correct picture
	xSetBmapName(BM_RUINTEMP,g.RuinData[g.Ruin[l_ruin].bType].szCode,kPathRuin);
	xLoadPic(BM_RUINTEMP);

    gDisplay.xOpenDialog(DLG_SEARCH, searchEvent, updateSearchControls, searchCursor, handleSearchLifecycle, searchDraw);

    draw_search(TRUE);
    xUpdateActiveControlStates();
    xRefresh();

	ccApplyRuinResults(&l_rs);

    return;
}


/////////////////////////////////////////////////////////
//
// searchEvent()
//
static xWORD searchEvent(xcEvent *p_e)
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
					if (g.fTutorial && !g.tutorialFlags.fMovement2) {
						g.tutorialFlags.fMovement2 = TRUE;
						openTutorialDialog(wtTextId(k_TXT_TUTE,5),"T_MOVE1.TXT",kPathScenario);
					}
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
		case xk_ET_TIMER:
			checkCountdown();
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
// updateSearchControls()
//
static void updateSearchControls(void)
{
	if (l_done)
		xSetButtonState(BUTT_DONE,xk_UP);
	else
		xSetButtonState(BUTT_DONE,xk_NOTACTIVE);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// searchCursor()
//
static void searchCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
	if (checkCountdownCursor()) return;
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// handleSearchLifecycle()
//
static void handleSearchLifecycle(xWORD p_nFlag)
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
			//xFreeMem(l_rs);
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
// searchDraw()
//
static void searchDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
{
    switch (p_id) {
        case IM_RUIN:
			drawFrame128(IMD_RUINBIGPIC,p_iX,p_iY);
            break;
        default:
            break;
    }
    return;
}


/////////////////////////////////////////////////////////
//
// draw_search()
//
static void draw_search(BOOL p_fDrawAll)
{
    return;
}


/////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////

void searchRuinAtSelectedArmy(void)
{
	xWORD x,y,rui;
	xWORD nCurr = gTurn.GetCurrentPlayer();

	// Massive sanity check!
	if (!gCurrent[nCurr].nArmy) return;
	if (!gCurrent[nCurr].nHero) return;
	x = g.Army[gCurrent[nCurr].nArmy].nX;
	y = g.Army[gCurrent[nCurr].nArmy].nY;
	rui = getRuinAt(x,y);
	if (rui < 0) return;
	if (g.Ruin[rui].fExplored) return;

	l_ruin = rui;

	if (!doSearch(l_ruin)) return;

	ccApplyRuinResults(&l_rs);

	//xFreeMem(l_rs);

	return;
}

static xBOOL doSearch(xWORD p_ruin)
{
	xWORD x,y,anum,chance;
	ARMYSTATS as;
	xWORD nCurr = gTurn.GetCurrentPlayer();
	xWORD nBase = (gTurn.GetCurrentTurn() < 5) ? 100 : 85;

	//l_rs = (RUINSEARCH *) xAllocMem(sizeof(RUINSEARCH));
	//if (!l_rs) return FALSE;

	l_rs.nRuin = p_ruin;
	l_rs.nArmyId = gCurrent[nCurr].nHero;
	l_rs.nHeroId = g.Army[l_rs.nArmyId].bHeroId;

	x = g.Ruin[p_ruin].nX;
	y = g.Ruin[p_ruin].nY;
	anum = countArmy(x,y,NULL);

	// Does the beastie get killed??
	if (g.Ruin[p_ruin].nMonster >= 0) {
		findArmyStats(l_rs.nArmyId,TRUE,&as);	  // TBD
		chance = nBase + anum*5 + as.bStrength*5 - g.Monster[g.Ruin[p_ruin].nMonster].nStrength*5;
	} else {
		chance = 100;
	}
	if (xDice(1,100,0) <= chance) {
		l_rs.fKilled = FALSE;
	} else {
		l_rs.fKilled = TRUE;
		return TRUE;
	}

	// If we've gotten this far - we get the goods
	l_rs.nFound = g.Ruin[p_ruin].bContains;
	switch (l_rs.nFound) {

		case RC_EMPTY:
			break;

		case RC_GOLD:
			if (g.Ruin[p_ruin].fAGrade) {
				l_rs.nFoundAmount = xDice(3,1000,1000);
			} else {
				l_rs.nFoundAmount = xDice(3,500,500);
			}
			break;

		case RC_MANA:
			l_rs.nFoundData = g.Ruin[p_ruin].bContainsData;
			if (g.Ruin[p_ruin].fAGrade) {
				l_rs.nFoundAmount = xDice(1,8,2);
			} else {
				l_rs.nFoundAmount = xDice(1,4,0);
			}
			break;

		case RC_ITEM:
			l_rs.nFoundData = g.Ruin[p_ruin].bContainsData;
			break;

		case RC_ALLIES:
			if (g.ArmyData.nAllies[nCurr] <= 0) {
				l_rs.nFound = RC_EMPTY;
				break;
			}
			l_rs.nFoundData = g.Ruin[p_ruin].bContainsData;
			if (l_rs.nFoundData >= MAX_AS_REGULAR+g.ArmyData.nAllies[nCurr])
				l_rs.nFoundData = MAX_AS_REGULAR+g.ArmyData.nAllies[nCurr]-1;
			if (g.Ruin[p_ruin].fAGrade) {
				l_rs.nFoundAmount = xDice(1,4,1);
			} else {
				l_rs.nFoundAmount = xDice(1,3,1);
			}
			break;

		case RC_SPECIAL:
			strcpy(l_rs.szSpecialFile, g.Ruin[p_ruin].szSpecialFile);
			l_rs.Special = g.Ruin[p_ruin].Special;
			break;

		case RC_SAGE:
			break;
	}

	return TRUE;
}


void msgApplyRuinResults(RUINSEARCH *p_rs)
{
	xBOOL display=FALSE;
	xBOOL fComputer=FALSE;
	xWORD hid,aid,rui,x,y,side,sex;
	char szFile[80],szName[MAX_NAME];

	aid = p_rs->nArmyId;
	side = g.Army[aid].bOwner;
	hid = p_rs->nHeroId;
	rui = p_rs->nRuin;
	x = g.Ruin[rui].nX;
	y = g.Ruin[rui].nY;
	strcpy(szName,g.Hero[hid].szName);
	sex = g.Hero[hid].bSex;

	// Do we see it on ruin dialog??
	if (gDisplay.xGetCurrentView() == V_SEARCH && l_ruin == p_rs->nRuin)
		display = TRUE;
	if (g.Player[g.nThisPlayer].nLevel != HUMAN && xCommLocalPlayerSlot() == 0)
		fComputer = TRUE;

	//
	// Work with the actual data first
	// This avoids problematic updates while in xWait(n)
	//
	if (p_rs->fKilled) {
		msgDelArmy(p_rs->nArmyId);
		addKills(KILL_HERO,side,side);
		recalcMap();
		if (gDisplay.xGetCurrentView() == V_MAINSCR && g.Player[g.nThisPlayer].nLevel != HUMAN)  {
			gMessageArea.Refresh();
		}
	} else {
		g.Ruin[p_rs->nRuin].fExplored = TRUE;
		MAP *pmap = PMAPXY(x,y);
		pmap->ovr.ruin.fDone = TRUE;
		msgAddHeroXP(aid,XP_SEARCH);
		checkQuests(CQ_SEARCHRUIN,p_rs->nArmyId,0,0,rui);

		// Now get the prize
		switch (p_rs->nFound) {
			case RC_EMPTY:
				break;

			case RC_GOLD:
				msgAdjustGold(side,p_rs->nFoundAmount);
				addEventRecord(EVT_FINDGOLD,side,p_rs->nFoundAmount,g.Hero[hid].szName,
					x,y,g.Hero[hid].nUniqueId);
				gMessageArea.AddMessage(AM_FINDGOLD,side,p_rs->nFoundAmount,g.Hero[hid].szName,
					x,y);
				break;

			case RC_MANA:
				g.Player[side].nMana += p_rs->nFoundAmount;
				g.Player[side].nManaLimit += p_rs->nFoundAmount;
				g.Player[side].nManaCrystals += p_rs->nFoundAmount;
				addEventRecord(EVT_FINDMANA,side,p_rs->nFoundAmount,g.Hero[hid].szName,
					x,y,g.Hero[hid].nUniqueId);
				gMessageArea.AddMessage(AM_FINDMANA,side,p_rs->nFoundAmount,g.Hero[hid].szName,
					x,y);
				break;

			case RC_ITEM:
				addEventRecord(EVT_FINDITEM,side,p_rs->nFoundData,g.Hero[hid].szName,
					x,y,g.Hero[hid].nUniqueId);
				gMessageArea.AddMessage(AM_FINDITEM,side,p_rs->nFoundData,g.Hero[hid].szName,
					x,y);
				msgTakeItem(hid, p_rs->nFoundData);
				break;

			case RC_ALLIES:
				msgProdArmyXY(side,x,y,p_rs->nFoundData,p_rs->nFoundAmount,FALSE);
				msgSelectForce(side,gCurrent[side].nArmy,TRUE, FALSE);
				addEventRecord(EVT_FINDALLIES,side,p_rs->nFoundAmount,g.Hero[hid].szName,
					x,y,g.Hero[hid].nUniqueId);
				gMessageArea.AddMessage(AM_FINDALLIES,side,p_rs->nFoundAmount,g.Hero[hid].szName,
					x,y);
				break;

			case RC_SPECIAL:
				if (isLegalHeroAbility(p_rs->nArmyId,&(p_rs->Special),0))
					addHeroPower(p_rs->nArmyId,&(p_rs->Special));
				break;

			case RC_SAGE:
				addEventRecord(EVT_FINDSAGE,side,0,g.Hero[hid].szName,x,y,g.Hero[hid].nUniqueId);
				gMessageArea.AddMessage(AM_FINDSAGE,side,0,g.Hero[hid].szName,x,y);
				break;
		}
	}



	// THE NAME
	if (display) {
		xSetLabelText(STRV_TITLE,g.Ruin[rui].szName);
		xRefresh();
	}

	// THE MONSTER
	if (display) {

		playFX(FX_RUIN);

		switch (g.Ruin[rui].nMonster) {
			case MON_NULL:
				xSetFormattedLabelText(STRV_TEXT0,wtText(k_TXT_SEARCHES),szName);
				xRefresh();
				gTimer.xWait(10);
				break;
			case MON_EMPTY:
				xSetFormattedLabelText(STRV_TEXT0,wtTextId(k_TXT_SEARCH_ENCOUNTER,0),szName);
				xSetLabelText(STRV_TEXT1, wtTextId(k_TXT_SEARCH_ENCOUNTER,1));
				xRefresh();
				gTimer.xWait(10);
				break;
			default:
				if (ISVOWEL(g.Monster[g.Ruin[rui].nMonster].szName[0])) {
					xSetFormattedLabelText(STRV_TEXT0,wtTextId(k_TXT_SEARCH_ENCOUNTER,0),g.Hero[hid].szName);
					xSetFormattedLabelText(STRV_TEXT1,wtTextId(k_TXT_SEARCH_ENCOUNTER,3),g.Monster[g.Ruin[rui].nMonster].szName);
				} else {
					xSetFormattedLabelText(STRV_TEXT0,wtTextId(k_TXT_SEARCH_ENCOUNTER,0),g.Hero[hid].szName);
					xSetFormattedLabelText(STRV_TEXT1,wtTextId(k_TXT_SEARCH_ENCOUNTER,2),g.Monster[g.Ruin[rui].nMonster].szName);
				}
				xRefresh();
				gTimer.xWait(10);
				if (p_rs->fKilled) {
					if (sex == 0)
						xSetLabelText(STRV_TEXT2,wtTextId(k_TXT_SEARCH_ENCOUNTER,5));
					else
						xSetLabelText(STRV_TEXT2,wtTextId(k_TXT_SEARCH_ENCOUNTER,7));
					playFX(FX_RUINDIE,sex);
				} else {
					if (sex == 0)
						xSetLabelText(STRV_TEXT2,wtTextId(k_TXT_SEARCH_ENCOUNTER,4));
					else
						xSetLabelText(STRV_TEXT2,wtTextId(k_TXT_SEARCH_ENCOUNTER,6));
					playFX(FX_RUINOK);
				}
				xRefresh();
				gTimer.xWait(10);
				break;
		}
	}


	if (p_rs->fKilled) {

		// Nothing to do

	} else {
		g.Ruin[p_rs->nRuin].fExplored = TRUE;
		MAP *pmap = PMAPXY(x,y);
		pmap->ovr.ruin.fDone = TRUE;

		// Now get the prize
		switch (p_rs->nFound) {
			case RC_EMPTY:
				if (display) {
					xSetLabelText(STRV_TEXT3,wtTextId(k_TXT_SEARCH_EMPTY,0));
					xSetLabelText(STRV_TEXT4,wtTextId(k_TXT_SEARCH_EMPTY,1));
				}
				break;

			case RC_GOLD:
				if (display) {
					xSetFormattedLabelText(STRV_TEXT3,wtTextId(k_TXT_SEARCH_GOLD,0),g.Hero[hid].szName);
					xSetFormattedLabelText(STRV_TEXT4,wtTextId(k_TXT_SEARCH_GOLD,1),goldString(p_rs->nFoundAmount));
				}
				break;

			case RC_MANA:
				if (display) {
					xSetFormattedLabelText(STRV_TEXT3,wtTextId(k_TXT_SEARCH_MANA,0),g.Hero[hid].szName);
					if (p_rs->nFoundAmount == 1)
						xSetFormattedLabelText(STRV_TEXT4,wtTextId(k_TXT_SEARCH_MANA,1), p_rs->nFoundAmount);
					else
						xSetFormattedLabelText(STRV_TEXT4,wtTextId(k_TXT_SEARCH_MANA,2), p_rs->nFoundAmount);
				}
				break;

			case RC_ITEM:
				if (display) {
					xSetFormattedLabelText(STRV_TEXT3,wtTextId(k_TXT_SEARCH_ITEM,0),g.Hero[hid].szName);
					xSetFormattedLabelText(STRV_TEXT4,wtTextId(k_TXT_SEARCH_ITEM,1), g.Item[p_rs->nFoundData].szName);
				}
				break;

			case RC_ALLIES:
				if (display) {
					if (p_rs->nFoundAmount == 1) {
						xSetFormattedLabelText(STRV_TEXT0,wtTextId(k_TXT_SEARCH_ALLIES,0),p_rs->nFoundAmount);
					} else {
						xSetFormattedLabelText(STRV_TEXT0,wtTextId(k_TXT_SEARCH_ALLIES,1),p_rs->nFoundAmount);
					}
					if (ISVOWEL(g.ArmyData.Army[side][p_rs->nFoundData].szName[0])) {
						xSetFormattedLabelText(STRV_TEXT1,wtTextId(k_TXT_SEARCH_ALLIES,4),g.ArmyData.Army[side][p_rs->nFoundData].szName);
					} else {
						xSetFormattedLabelText(STRV_TEXT1,wtTextId(k_TXT_SEARCH_ALLIES,2),g.ArmyData.Army[side][p_rs->nFoundData].szName);
					}
					xSetFormattedLabelText(STRV_TEXT2,wtTextId(k_TXT_SEARCH_ALLIES,3),g.Hero[hid].szName);
				}
				break;

			case RC_SPECIAL:
				if (display) {
					xSetFormattedLabelText(STRV_TEXT3,wtTextId(k_TXT_SEARCH_SPECIAL,0),g.Hero[hid].szName);
					xSetFormattedLabelText(STRV_TEXT4,wtTextId(k_TXT_SEARCH_SPECIAL,1));
					xRefresh();
					gTimer.xWait(20);
					gDisplay.xCloseDialog();
					sprintf(szFile,"%s.TXT",p_rs->szSpecialFile);
					openText(g.Ruin[p_rs->nRuin].szName,szFile,kPathScenario);
				}
				break;

			case RC_SAGE:
				if (display) {
					xSetFormattedLabelText(STRV_TEXT3,wtText(k_TXT_SEARCH_SAGE),g.Hero[hid].szName);
					xRefresh();
					gTimer.xWait(20);
					gDisplay.xCloseDialog();
				}
				if (display || fComputer) {
					openThesage(p_rs->nArmyId,p_rs->nRuin);
				}
				break;
		}
	}


	if (gDisplay.xGetCurrentView() == V_MAINSCR && !p_rs->fKilled) {
		gStratDisplay.ForceMode(STRATMODE_STRAT);
		gStratDisplay.Redraw();
	}

	if (display) {
		// Done Button!
		l_done = TRUE;
		xUpdateActiveControlStates();
		xRefresh();
	}

	return;
}



/////////////////////////////////////////////////////////
//
// searchRuinByIndexForAI()
//
void searchRuinByIndexForAI(short p_ruin)
{
	if (!doSearch(p_ruin)) return;

	ccApplyRuinResults(&l_rs);
}

// End of SEARCH.CPP
