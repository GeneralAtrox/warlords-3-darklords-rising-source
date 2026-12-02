// FRPT.CPP
//
// Code file for the view: V_FRPT
//

// LOCALIZATION FRIENDLY!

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
#include "game/ui/reports/fight_report.h"
#include "game/ui/view_ids/fight_report_ids.h"


// Static function declarations
static xWORD handleFightReportEvent(xcEvent *p_e);
static void updateFightReportControls(void);
static void updateFightReportCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleFightReportLifecycle(xWORD p_nFlag);
static void drawFightReportElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void drawFightReportContents(BOOL p_fDrawAll);

static xWORD findClosestFight(xWORD x, xWORD y);

static xWORD l_nIndex,l_nCount,l_nSide;


/////////////////////////////////////////////////////////
//
// openFightReport()
//
void openFightReport(void)
{
	xWORD i,cnt;

	l_nSide = g.nThisPlayer;
	l_nIndex = 0;
	l_nCount = g.frSide[l_nSide].nCount;
	if (l_nCount <= 0) l_nIndex = -1;
	g.frSide[l_nSide].fMessage = FALSE;

	// Find the index
	if (l_nCount > 0) {
		for (i=0,cnt=0;i<MAX_FIGHTREPORT;i++) {
			if (g.fr[i].fUsed && g.fr[i].bDefender == l_nSide) {
				if (i == g.frSide[l_nSide].nLastIndex) {
					l_nIndex = cnt;
					break;
				}
				cnt++;
			}
		}
	}

	gBigStratDisplay.Init(0,0,200,250,NULL,TRUE);
	gBigStratDisplay.SetMode(STRATMODE_FRPT,l_nIndex);

    gDisplay.xOpenDialog(DLG_FRPT, handleFightReportEvent, updateFightReportControls, updateFightReportCursor, handleFightReportLifecycle, drawFightReportElement,-1,-1,-1,TRUE);

    drawFightReportContents(TRUE);
    xUpdateActiveControlStates();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// handleFightReportEvent()
//
static xWORD handleFightReportEvent(xcEvent *p_e)
{
	xWORD lx,ly,x,y;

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
                case BUTT_PREV:
					l_nIndex = (l_nIndex - 1);
					if (l_nIndex < 0) l_nIndex = l_nCount-1;
					gBigStratDisplay.SetMode(STRATMODE_FRPT,l_nIndex);
					xRequestIconRedraw(IM_STRAT);
					drawFightReportContents(FALSE);
					xUpdateActiveControlStates();
					xRefresh();
                    break;
                case BUTT_NEXT:
					l_nIndex = (l_nIndex + 1) % l_nCount;
					gBigStratDisplay.SetMode(STRATMODE_FRPT,l_nIndex);
					xRequestIconRedraw(IM_STRAT);
					drawFightReportContents(FALSE);
					xUpdateActiveControlStates();
					xRefresh();
                    break;
            }
            break;
        case xk_ET_RADIOBUTT:
            break;
        case xk_ET_CHECKBOX:
            switch (p_e->xGetMessage()) {
                case BUTT_VICTORIES:
					if (p_e->xGetData())
						g.frSide[l_nSide].bFilter |= k_FRPT_VICTORIES;
					else
						g.frSide[l_nSide].bFilter &= ~k_FRPT_VICTORIES;
                    break;
                case BUTT_DEFEATS:
					if (p_e->xGetData())
						g.frSide[l_nSide].bFilter |= k_FRPT_DEFEATS;
					else
						g.frSide[l_nSide].bFilter &= ~k_FRPT_DEFEATS;
                    break;
                case BUTT_HEROES:
					if (p_e->xGetData())
						g.frSide[l_nSide].bFilter |= k_FRPT_HEROES;
					else
						g.frSide[l_nSide].bFilter &= ~k_FRPT_HEROES;
                    break;
            }
            break;
        case xk_ET_PADUP:
            break;
        case xk_ET_PADDOWN:
        case xk_ET_PADMOVE:
			switch (p_e->xGetMessage()) {
				case PAD_STRAT:
					lx = (xWORD) p_e->xGetLocalX();
					ly = (xWORD) p_e->xGetLocalY();
					gBigStratDisplay.LocalOverviewPixelsToMapCoordinates(lx, ly, &x, &y);
					l_nIndex = findClosestFight(x,y);
					drawFightReportContents(TRUE);
					gBigStratDisplay.SetMode(STRATMODE_FRPT,l_nIndex);
					xRequestIconRedraw(IM_STRAT);
					xUpdateActiveControlStates();
					xRefresh();
					break;
			}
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
// updateFightReportControls()
//
static void updateFightReportControls(void)
{
    xSetButtonState(PAD_STRAT,xk_UP);
    xSetButtonState(BUTT_VICTORIES,xk_UP);
    xSetButtonState(BUTT_DEFEATS,xk_UP);
    xSetButtonState(BUTT_HEROES,xk_UP);
	if (l_nCount <= 1) {
		xSetButtonState(BUTT_PREV,xk_NOTACTIVE);
		xSetButtonState(BUTT_NEXT,xk_NOTACTIVE);
	} else {
		xSetButtonState(BUTT_PREV,xk_UP);
		xSetButtonState(BUTT_NEXT,xk_UP);
	}
    xSetButtonState(BUTT_DONE,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// updateFightReportCursor()
//
static void updateFightReportCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
	if (checkCountdownCursor()) return;
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// handleFightReportLifecycle()
//
static void handleFightReportLifecycle(xWORD p_nFlag)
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
            //gDisplay.xDropShadow();
            gDisplay.xLightenBehind();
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
// drawFightReportElement()
//
static void drawFightReportElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
{
	xWORD id;
	xWORD i,cnt;
	FIGHTREPORT *pfrpt;

    switch (p_id) {
        case IM_STRAT:
			gBigStratDisplay.Redraw(FALSE,p_iX,p_iY);
            break;
        case IM_ARMY0:
        case IM_ARMY1:
        case IM_ARMY2:
        case IM_ARMY3:
        case IM_ARMY4:
        case IM_ARMY5:
        case IM_ARMY6:
        case IM_ARMY7:
			id = p_id - IM_ARMY0;
			// Find the record
			pfrpt = NULL;
			for (i=0,cnt=0;i<MAX_FIGHTREPORT;i++) {
				if (g.fr[i].fUsed && g.fr[i].bDefender == l_nSide) {
					if (cnt == l_nIndex) {
						pfrpt = &(g.fr[i]);
						break;
					}
					cnt++;
				}
			}
			if (!pfrpt) break;
			if (pfrpt->nAttType[id] < 0) {
				drawArmy(p_iX,p_iY,-1,-1,IMD_FRAME0+pfrpt->bAttacker);
			} else {
				drawArmy(p_iX,p_iY,pfrpt->nAttType[id],pfrpt->bAttacker,IMD_FRAME0+pfrpt->bAttacker);
			}
			break;
        default:
            break;
    }
    return;
}


/////////////////////////////////////////////////////////
//
// drawFightReportContents()
//
static void drawFightReportContents(BOOL p_fDrawAll)
{
	char szName[64],str[64],tempstr[64];
	xWORD i,cnt,nCity;
	FIGHTREPORT *pfrpt;
	MAP *pmap;
	AREA area;

	if (p_fDrawAll) {
		// Preferences
		xSetCheckbox(BUTT_VICTORIES,(g.frSide[l_nSide].bFilter & k_FRPT_VICTORIES)?TRUE:FALSE);
		xSetCheckbox(BUTT_DEFEATS,(g.frSide[l_nSide].bFilter & k_FRPT_DEFEATS)?TRUE:FALSE);
		xSetCheckbox(BUTT_HEROES,(g.frSide[l_nSide].bFilter & k_FRPT_HEROES)?TRUE:FALSE);
	}

	xSetFormattedLabelText(STRV_PAGE,wtText(k_TXT_FRPT_PAGE),l_nIndex+1,l_nCount);
	if (l_nCount <= 0) {
		xSetLabelText(STRV_BATTLE,wtText(k_TXT_FRPT_NONE));
		return;
	}

	// Find the record
	for (i=0,cnt=0;i<MAX_FIGHTREPORT;i++) {
		if (g.fr[i].fUsed && g.fr[i].bDefender == l_nSide) {
			if (cnt == l_nIndex) {
				pfrpt = &(g.fr[i]);
				break;
			}
			cnt++;
		}
	}

	// Title of the battle
	nCity = getCityAt(pfrpt->nX, pfrpt->nY);
	if (nCity >= 0) {
		xSetFormattedLabelText(STRV_BATTLE,wtText(k_TXT_FRPT_BATTLE),g.City[nCity].szName);
		strcpy(szName,g.City[nCity].szName);
	} else {
		pmap = PMAPXY(pfrpt->nX, pfrpt->nY);
		getArea(pmap->bArea,&area);
		strcpy(szName,area.szName);
		if (pmap->bArea) {
			xSetFormattedLabelText(STRV_BATTLE,wtText(k_TXT_FRPT_BATTLE),area.szName);
		} else {
			xSetLabelText(STRV_BATTLE,wtText(k_TXT_FRPT_BATTLE0));
		}
	}

	// Shields
	xSetIconImage(IM_SHIELD0,IMD_BSHIELD0+pfrpt->bAttacker);
	xSetIconImage(IM_SHIELD1,IMD_BSHIELD0+pfrpt->bAttacker);

	// Text
	xSetFormattedLabelText(STRV_TEXT0,wtTextId(k_TXT_FRPT,0),pfrpt->szName,szName);
	if (pfrpt->fDefenderWon) {
		xSetLabelText(STRV_TEXT1,wtTextId(k_TXT_FRPT,2));
	} else {
		xSetLabelText(STRV_TEXT1,wtTextId(k_TXT_FRPT,1));
	}
	if (pfrpt->nArmiesKilled == 1) {
		xSetFormattedLabelText(STRV_TEXT2,wtTextId(k_TXT_FRPT_ARMIES,0),pfrpt->nArmiesKilled);
	} else {
		xSetFormattedLabelText(STRV_TEXT2,wtTextId(k_TXT_FRPT_ARMIES,1),pfrpt->nArmiesKilled);
	}
	if (pfrpt->nHeroesKilled == 1) {
		xSetFormattedLabelText(STRV_TEXT3,wtTextId(k_TXT_FRPT_HEROES,0),pfrpt->nHeroesKilled);
	} else {
		xSetFormattedLabelText(STRV_TEXT3,wtTextId(k_TXT_FRPT_HEROES,1),pfrpt->nHeroesKilled);
	}



	// Army Icons
	for (i=0;i<MAX_ARMIESPERSQUARE;i++) {
		xRequestIconRedraw(IM_ARMY0+i);
	}

	// Poison & Disease
	str[0] = 0;
	if (pfrpt->nPoison == 1) {
		sprintf(tempstr,wtTextId(k_TXT_FRPT_POISON,0),pfrpt->nPoison);
		strcat(str,tempstr);
	} else if (pfrpt->nPoison > 1) {
		sprintf(tempstr,wtTextId(k_TXT_FRPT_POISON,1),pfrpt->nPoison);
		strcat(str,tempstr);
	}
	if (pfrpt->nDisease == 1) {
		sprintf(tempstr,wtTextId(k_TXT_FRPT_DISEASE,0),pfrpt->nDisease);
		if (pfrpt->nPoison) strcat(tempstr,"    ");
		strcat(str,tempstr);
	} else if (pfrpt->nDisease > 1) {
		sprintf(tempstr,wtTextId(k_TXT_FRPT_DISEASE,1),pfrpt->nDisease);
		if (pfrpt->nPoison) strcat(tempstr,"    ");
		strcat(str,tempstr);
	}
	xSetLabelText(STRV_TEXT4,str);

    return;
}

static xWORD findClosestFight(xWORD x, xWORD y)
{
	xWORD i,cnt,bestd,d,bestcnt;

	bestd = 10000;
	bestcnt = -1;

	for (i=0,cnt=0; i<MAX_FIGHTREPORT;i++) {
		if (g.fr[i].fUsed && g.fr[i].bDefender == l_nSide) {
			d = APPROX_DIST(x,y,g.fr[i].nX,g.fr[i].nY);
			if (d < bestd) {
				bestcnt = cnt;
				bestd = d;
			}
			cnt++;
		}
	}
	return bestcnt;
}


/////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////

void initializeFightReports(void)
{
	xWORD i;

	for (i=0;i<MAX_PLAYERS;i++) {
		g.frSide[i].fMessage = FALSE;
		g.frSide[i].bFilter = k_FRPT_VICTORIES|k_FRPT_DEFEATS|k_FRPT_HEROES;
		g.frSide[i].nCount = 0;
		g.frSide[i].nLastIndex = 0;
	}

	for (i=0;i<MAX_FIGHTREPORT;i++) {
		g.fr[i].fUsed = FALSE;
	}

	return;
}

void expireFightReportsAtTurnEnd(xWORD p_nSide)
{
	xWORD i,nDef;

	if (xCommPlayerCount() > 1) {
		// Network game -> clear the lot!
		for (i=0;i<MAX_FIGHTREPORT;i++) {
			g.fr[i].fUsed = FALSE;
		}
		for (i=0;i<MAX_PLAYERS;i++) {
			g.frSide[i].nCount = 0;
			g.frSide[i].fMessage = FALSE;
		}
	} else {
		// Single PC game -> clear one player
		g.frSide[p_nSide].nCount = 0;
		g.frSide[p_nSide].fMessage = FALSE;
		for (i=0;i<MAX_FIGHTREPORT;i++) {
			if (g.fr[i].fUsed) {
				nDef = g.fr[i].bDefender;
				if (nDef == p_nSide ||
					!g.Player[nDef].fAlive ||
					!g.Player[nDef].fUsed ||
					g.Player[nDef].nLevel != HUMAN) {

					g.fr[i].fUsed = FALSE;
				}

			}
		}
	}

	return;
}

void recordFightReport(FIGHTDATA *p_fd, FIGHTRESULT *p_fr)
{
	xWORD nDef,nAtt,i,def;
	FIGHTREPORT frpt;
	char szAttHeroName[MAX_NAME];
	xBYTE bFilter;
	xBOOL fOK;

	nDef = p_fd->bDefSide;
	nAtt = p_fd->bAttSide;
	strcpy(szAttHeroName,g.Player[nAtt].szName);

	if (nDef >= MAX_PLAYERS) return;
	if (g.Player[nDef].nLevel != HUMAN) return;
	bFilter = g.frSide[nDef].bFilter;

	// Set up the data structure
	frpt.fUsed = TRUE;
	frpt.fDefenderWon = (p_fr->nWinner != ATTACKER);
	frpt.fDefenderHero = FALSE;
	frpt.fAttackerHero = FALSE;
	frpt.bAttacker = (xBYTE) nAtt;
	frpt.bDefender = (xBYTE) nDef;
	for (i=0;i<MAX_ARMIESPERSQUARE;i++) {
		if (i < p_fd->bAttNumber) {
			frpt.nAttType[i] = p_fd->Att[i].bType;
			if (frpt.nAttType[i] == AT_HERO) {
				frpt.nAttType[i] += p_fd->Att[i].bHeroType;
				frpt.fAttackerHero = TRUE;
				strcpy(szAttHeroName,g.Hero[g.Army[p_fd->Att[i].nArmy].bHeroId].szName);
			}
		} else {
			frpt.nAttType[i] = -1;
		}
	}
	frpt.nX = p_fd->nX;
	frpt.nY = p_fd->nY;
	frpt.nArmiesKilled = 0;
	frpt.nHeroesKilled = 0;
	frpt.nPoison = 0;
	frpt.nDisease = 0;
	strcpy(frpt.szName,szAttHeroName);

	// Total up kills
	i = def = 0;
	while (p_fr->bResult[i] != ATT_WON && p_fr->bResult[i] != DEF_WON) {

		if (p_fr->bResult[i] == DEF_DIE ||
			p_fr->bResult[i] == ATT_FIRSTSTRIKE ||
			#ifdef WARLORDS_3_DELUXE
			p_fr->bResult[i] == ATT_TRAMPLE ||
#endif
			p_fr->bResult[i] == ATT_SLAYER ||
			p_fr->bResult[i] == ATT_ASSASSIN) {

			if (p_fd->Def[def].bType == AT_HERO) {
				frpt.fDefenderHero = TRUE;
				frpt.nHeroesKilled += 1;
			} else {
				frpt.nArmiesKilled += 1;
			}
			def++;
		}

		i++;
	}
	frpt.nPoison = p_fr->nDefPoison;
	frpt.nDisease = p_fr->nDefDisease;


	// Do we want to record this
	fOK = FALSE;
	if (bFilter & k_FRPT_VICTORIES && frpt.fDefenderWon) fOK = TRUE;
	if (bFilter & k_FRPT_DEFEATS && !frpt.fDefenderWon) fOK = TRUE;
	if (bFilter & k_FRPT_HEROES && frpt.fDefenderHero) fOK = TRUE;
	if (bFilter & k_FRPT_HEROES && frpt.fAttackerHero) fOK = TRUE;
	if (!fOK) return;

	// Find a blank space and insert it
	for (i=0;i<MAX_FIGHTREPORT;i++) {
		if (!g.fr[i].fUsed) {
			g.fr[i] = frpt;
			g.frSide[nDef].fMessage = TRUE;
			g.frSide[nDef].nCount += 1;
			g.frSide[nDef].nLastIndex = i;
			break;
		}
	}

	return;
}



// End of FRPT.CPP
