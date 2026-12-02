// RPTKILL.CPP
//
// Code file for the view: V_RPTKILL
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
#include "game/ui/reports/kill_report.h"
#include "game/ui/view_ids/kill_report_ids.h"

#include "game/ui/popups/report_popup.h"


// Static function declarations
static xWORD handleKillReportEvent(xcEvent *p_e);
static void updateKillReportControls(void);
static void updateKillReportCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleKillReportLifecycle(xWORD p_nFlag);
static void drawKillReportElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_rptkill(BOOL p_fDrawAll);

static xWORD l_nSide;


/////////////////////////////////////////////////////////
//
// openRptkill()
//
void openRptkill(void)
{
	l_nSide = g.nThisPlayer;

    gDisplay.xOpenDialog(DLG_RPTKILL, handleKillReportEvent, updateKillReportControls, updateKillReportCursor, handleKillReportLifecycle, drawKillReportElement,-1,-1,-1,TRUE);

    draw_rptkill(TRUE);
    xUpdateActiveControlStates();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// handleKillReportEvent()
//
static xWORD handleKillReportEvent(xcEvent *p_e)
{
	xWORD id;

    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
            break;
        case xk_ET_COMMAND:
            break;
        case xk_ET_BUTTON:
            switch (p_e->xGetMessage()) {
                 case BUTT_REPORT:
                    openReportPopup(p_e->xGetX(),p_e->xGetY(),FALSE);
                    break;
                case BUTT_DONE:
                    gDisplay.xCloseDialog();
                    break;
                case BUTT_SHIELD0:
                case BUTT_SHIELD1:
                case BUTT_SHIELD2:
                case BUTT_SHIELD3:
                case BUTT_SHIELD4:
                case BUTT_SHIELD5:
                case BUTT_SHIELD6:
                case BUTT_SHIELD7:
					id = p_e->xGetMessage() - BUTT_SHIELD0;
					if (l_nSide == id) break;
					if (l_nSide >= 0) xRequestIconRedraw(IM_SHIELD0+l_nSide);
					l_nSide = id;
					if (l_nSide >= 0) xRequestIconRedraw(IM_SHIELD0+l_nSide);
					draw_rptkill(FALSE);
					xUpdateActiveControlStates();
					xRefresh();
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
// updateKillReportControls()
//
static void updateKillReportControls(void)
{
	xWORD i;

	for (i=0;i<MAX_PLAYERS;i++) {
		if (l_nSide == i) {
			xSetButtonState(BUTT_SHIELD0+i,xk_NOTACTIVE);
		} else if (g.Player[i].fUsed) {
			xSetButtonState(BUTT_SHIELD0+i,xk_UP);
		} else {
			xSetButtonState(BUTT_SHIELD0+i,xk_NOTACTIVE);
		}
	}

    xSetButtonState(BUTT_REPORT,xk_UP);
    xSetButtonState(BUTT_DONE,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// updateKillReportCursor()
//
static void updateKillReportCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
	if (checkCountdownCursor()) return;
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// handleKillReportLifecycle()
//
static void handleKillReportLifecycle(xWORD p_nFlag)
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
// drawKillReportElement()
//
static void drawKillReportElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
{
	xWORD id;

    switch (p_id) {
        case IM_SHIELD0:
        case IM_SHIELD1:
        case IM_SHIELD2:
        case IM_SHIELD3:
        case IM_SHIELD4:
        case IM_SHIELD5:
        case IM_SHIELD6:
        case IM_SHIELD7:
			id = p_id - IM_SHIELD0;
			xDrawImageData(IMD_BSHIELD0+id,p_iX+7,p_iY+9);
			if (l_nSide == id) {
				xDrawRect(p_iX,p_iY,49,50,kWhite);
			}
            break;
        default:
            break;
    }
    return;
}


/////////////////////////////////////////////////////////
//
// draw_rptkill()
//
static void draw_rptkill(BOOL p_fDrawAll)
{
	xWORD me = g.nThisPlayer;
	char str1[80];
	char str2[80];

	if (l_nSide == me) {

		// My grand total
		xSetFormattedLabelText(STRV_MESSAGE,wtTextId(k_TXT_KILLS_SIDE,1),g.Player[l_nSide].szName);

		// Army
		if (g.Kills[me].nArmies[l_nSide] == 1) {
			xSetFormattedLabelText(STRV_KILL0,wtTextId(k_TXT_KILLS_ARMY,2),g.Kills[me].nArmies[l_nSide]);
		} else {
			xSetFormattedLabelText(STRV_KILL0,wtTextId(k_TXT_KILLS_ARMY,3),g.Kills[me].nArmies[l_nSide]);
		}

		// Ally
		if (g.Kills[me].nAllies[l_nSide] == 1) {
			xSetFormattedLabelText(STRV_KILL1,wtTextId(k_TXT_KILLS_ALLY,2),g.Kills[me].nAllies[l_nSide]);
		} else {
			xSetFormattedLabelText(STRV_KILL1,wtTextId(k_TXT_KILLS_ALLY,3),g.Kills[me].nAllies[l_nSide]);
		}

		// Hero
		if (g.Kills[me].nHeroes[l_nSide] == 1) {
			xSetFormattedLabelText(STRV_KILL2,wtTextId(k_TXT_KILLS_HERO,2),g.Kills[me].nHeroes[l_nSide]);
		} else {
			xSetFormattedLabelText(STRV_KILL2,wtTextId(k_TXT_KILLS_HERO,3),g.Kills[me].nHeroes[l_nSide]);
		}

		// Ship
		if (g.Kills[me].nShips[l_nSide] == 1) {
			xSetFormattedLabelText(STRV_KILL3,wtTextId(k_TXT_KILLS_SHIP,2),g.Kills[me].nShips[l_nSide]);
		} else {
			xSetFormattedLabelText(STRV_KILL3,wtTextId(k_TXT_KILLS_SHIP,3),g.Kills[me].nShips[l_nSide]);
		}

		// Victory / Defeat
		if (g.Kills[me].nVictories[l_nSide] == 1) {
			sprintf(str1,wtTextId(k_TXT_KILLS_VICTORY,2),g.Kills[me].nVictories[l_nSide]);
		} else {
			sprintf(str1,wtTextId(k_TXT_KILLS_VICTORY,3),g.Kills[me].nVictories[l_nSide]);
		}
		if (g.Kills[me].nDefeats[l_nSide] == 1) {
			sprintf(str2,wtTextId(k_TXT_KILLS_DEFEAT,2),g.Kills[me].nDefeats[l_nSide]);
		} else {
			sprintf(str2,wtTextId(k_TXT_KILLS_DEFEAT,3),g.Kills[me].nDefeats[l_nSide]);
		}
		xSetFormattedLabelText(STRV_KILL4,"%s%s",str1,str2);

	} else {

		// My total against someone else

		xSetFormattedLabelText(STRV_MESSAGE,wtTextId(k_TXT_KILLS_SIDE,0),g.Player[l_nSide].szName);
		// Army
		if (g.Kills[me].nArmies[l_nSide] == 1) {
			xSetFormattedLabelText(STRV_KILL0,wtTextId(k_TXT_KILLS_ARMY,0),g.Kills[me].nArmies[l_nSide]);
		} else {
			xSetFormattedLabelText(STRV_KILL0,wtTextId(k_TXT_KILLS_ARMY,1),g.Kills[me].nArmies[l_nSide]);
		}

		// Ally
		if (g.Kills[me].nAllies[l_nSide] == 1) {
			xSetFormattedLabelText(STRV_KILL1,wtTextId(k_TXT_KILLS_ALLY,0),g.Kills[me].nAllies[l_nSide]);
		} else {
			xSetFormattedLabelText(STRV_KILL1,wtTextId(k_TXT_KILLS_ALLY,1),g.Kills[me].nAllies[l_nSide]);
		}

		// Hero
		if (g.Kills[me].nHeroes[l_nSide] == 1) {
			xSetFormattedLabelText(STRV_KILL2,wtTextId(k_TXT_KILLS_HERO,0),g.Kills[me].nHeroes[l_nSide]);
		} else {
			xSetFormattedLabelText(STRV_KILL2,wtTextId(k_TXT_KILLS_HERO,1),g.Kills[me].nHeroes[l_nSide]);
		}

		// Ship
		if (g.Kills[me].nShips[l_nSide] == 1) {
			xSetFormattedLabelText(STRV_KILL3,wtTextId(k_TXT_KILLS_SHIP,0),g.Kills[me].nShips[l_nSide]);
		} else {
			xSetFormattedLabelText(STRV_KILL3,wtTextId(k_TXT_KILLS_SHIP,1),g.Kills[me].nShips[l_nSide]);
		}

		// Victory / Defeat
		if (g.Kills[me].nVictories[l_nSide] == 1) {
			sprintf(str1,wtTextId(k_TXT_KILLS_VICTORY,0),g.Kills[me].nVictories[l_nSide]);
		} else {
			sprintf(str1,wtTextId(k_TXT_KILLS_VICTORY,1),g.Kills[me].nVictories[l_nSide]);
		}
		if (g.Kills[me].nDefeats[l_nSide] == 1) {
			sprintf(str2,wtTextId(k_TXT_KILLS_DEFEAT,0),g.Kills[me].nDefeats[l_nSide]);
		} else {
			sprintf(str2,wtTextId(k_TXT_KILLS_DEFEAT,1),g.Kills[me].nDefeats[l_nSide]);
		}
		xSetFormattedLabelText(STRV_KILL4,"%s%s",str1,str2);

	}

    return;
}


void initKills(void)
{
	xWORD i,j;

	for (i=0;i<MAX_PLAYERS+1;i++) {
		for (j=0;j<MAX_PLAYERS+1;j++) {
			g.Kills[i].nArmies[j] = 0;
			g.Kills[i].nHeroes[j] = 0;
			g.Kills[i].nAllies[j] = 0;
			g.Kills[i].nShips[j] = 0;
			g.Kills[i].nVictories[j] = 0;
			g.Kills[i].nDefeats[j] = 0;
		}
	}
}

void addKills(xWORD p_nType, xWORD p_nSource, xWORD p_nDest, xWORD p_nNumber/*=1*/)
{
	switch (p_nType) {
	case KILL_ARMY:
		g.Kills[p_nSource].nArmies[p_nDest] += p_nNumber;
		break;
	case KILL_HERO:
		g.Kills[p_nSource].nHeroes[p_nDest] += p_nNumber;
		break;
	case KILL_ALLY:
		g.Kills[p_nSource].nAllies[p_nDest] += p_nNumber;
		break;
	case KILL_SHIP:
		g.Kills[p_nSource].nShips[p_nDest] += p_nNumber;
		break;
	case KILL_VICTORY:
		g.Kills[p_nSource].nVictories[p_nDest] += p_nNumber;
		break;
	case KILL_DEFEAT:
		g.Kills[p_nSource].nDefeats[p_nDest] += p_nNumber;
		break;
	}
}





// End of RPTKILL.CPP
