// DIPACT.CPP
//
// Code file for the view: V_DIPACT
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
#include "game/ui/turn/diplomacy_action_dialog.h"
#include "game/ui/view_ids/diplomacy_action_dialog_ids.h"

#include "game/ui/reports/diplomacy_report.h"
#include "game/ui/turn/diplomacy_side_dialog.h"
#include "game/ui/armies/bribe_dialog.h"
#include "game/ui/message_area.h"
#include "game/rules/game_history.h"
#include "game/ai/ai_diplomacy.h"


// Static function declarations
static xWORD handleDiplomacyActionEvent(xcEvent *p_e);
static void updateDiplomacyActionControls(void);
static void updateDiplomacyActionCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleDiplomacyActionLifecycle(xWORD p_nFlag);
static void drawDiplomacyActionElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void drawDiplomacyActionDialogContents(BOOL p_fDrawAll);

static void getOffers(xWORD *you, xWORD *me);


/////////////////////////////////////////////////////////
//
// openDiplomacyActionDialog()
//
void openDiplomacyActionDialog(void)
{
    gDisplay.xOpenDialog(DLG_DIPACT, handleDiplomacyActionEvent, updateDiplomacyActionControls, updateDiplomacyActionCursor, handleDiplomacyActionLifecycle, drawDiplomacyActionElement,-1,-1,-1,TRUE);

    drawDiplomacyActionDialogContents(TRUE);
    xUpdateActiveControlStates();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// handleDiplomacyActionEvent()
//
static xWORD handleDiplomacyActionEvent(xcEvent *p_e)
{
	xWORD id;
	DR_INFO dri;
	//xWORD you[MAX_PLAYERS],me[MAX_PLAYERS];

    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
            break;
        case xk_ET_COMMAND:
            break;
        case xk_ET_BUTTON:
            switch (p_e->xGetMessage()) {
                case BUTT_REPORT:
                    gDisplay.xCloseDialog();
                    openDiplomacyReport();
                    break;
                case BUTT_DONE:
					g.Diplomacy[g.nThisPlayer].fMessage = FALSE;
                    gDisplay.xCloseDialog();
                    break;
                case BUTT_OP0:
                case BUTT_OP1:
                case BUTT_OP2:
                case BUTT_OP3:
                case BUTT_OP4:
                case BUTT_OP5:
                case BUTT_OP6:
					id = p_e->xGetMessage() - BUTT_OP0;
					collectDiplomacyReportData(g.nThisPlayer,&dri);
					if (id < dri.nCount)
						openDiplomacySideDialog(dri.nSide[id],p_e->xGetX(),p_e->xGetY());
                    break;
                case BUTT_BRIBE0:
                case BUTT_BRIBE1:
                case BUTT_BRIBE2:
                case BUTT_BRIBE3:
                case BUTT_BRIBE4:
                case BUTT_BRIBE5:
                case BUTT_BRIBE6:
					id = p_e->xGetMessage() - BUTT_BRIBE0;
					collectDiplomacyReportData(g.nThisPlayer,&dri);
					openBribe(dri.nSide[id]);
					break;
            }
            break;
        case xk_ET_RADIOBUTT:
            switch (p_e->xGetMessage()) {
                case BUTT_YES0:
                case BUTT_YES1:
                case BUTT_YES2:
                case BUTT_YES3:
                case BUTT_YES4:
                case BUTT_YES5:
                case BUTT_YES6:
					id = p_e->xGetMessage() - BUTT_YES0;
					collectDiplomacyReportData(g.nThisPlayer,&dri);
					ccDiplomacyOffer(dri.nMe,dri.nSide[id],g.Diplomacy[dri.nSide[id]].bMyOffer[dri.nMe]);
					break;
                case BUTT_NO0:
                case BUTT_NO1:
                case BUTT_NO2:
                case BUTT_NO3:
                case BUTT_NO4:
                case BUTT_NO5:
                case BUTT_NO6:
					id = p_e->xGetMessage() - BUTT_NO0;
					collectDiplomacyReportData(g.nThisPlayer,&dri);
					ccDiplomacyOffer(dri.nMe,dri.nSide[id],g.Diplomacy[dri.nMe].bStanding[dri.nSide[id]]);
					break;
                case BUTT_ALLY0:
                case BUTT_ALLY1:
                case BUTT_ALLY2:
                case BUTT_ALLY3:
                case BUTT_ALLY4:
                case BUTT_ALLY5:
                case BUTT_ALLY6:
					id = p_e->xGetMessage() - BUTT_ALLY0;
					collectDiplomacyReportData(g.nThisPlayer,&dri);
					ccDiplomacyOffer(dri.nMe,dri.nSide[id],ALLIED);
					break;
                case BUTT_PEACE0:
                case BUTT_PEACE1:
                case BUTT_PEACE2:
                case BUTT_PEACE3:
                case BUTT_PEACE4:
                case BUTT_PEACE5:
                case BUTT_PEACE6:
					id = p_e->xGetMessage() - BUTT_PEACE0;
					collectDiplomacyReportData(g.nThisPlayer,&dri);
					ccDiplomacyOffer(dri.nMe,dri.nSide[id],PEACE);
					break;
                case BUTT_WAR0:
                case BUTT_WAR1:
                case BUTT_WAR2:
                case BUTT_WAR3:
                case BUTT_WAR4:
                case BUTT_WAR5:
                case BUTT_WAR6:
					id = p_e->xGetMessage() - BUTT_WAR0;
					collectDiplomacyReportData(g.nThisPlayer,&dri);
					ccDiplomacyOffer(dri.nMe,dri.nSide[id],WAR);
					break;
			}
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
			if (p_e->xGetMessage() >= BUTT_OP0 && p_e->xGetMessage() <= BUTT_OP6) {
				// Popup Info
				id = p_e->xGetMessage() - BUTT_OP0;
				collectDiplomacyReportData(g.nThisPlayer,&dri);
				if (id < dri.nCount)
					openDiplomacySideDialog(dri.nSide[id],p_e->xGetX(),p_e->xGetY());
			} else {
				pbutt->xGetHelp(shorthelp,longhelp);
				openHelp(shorthelp,longhelp,p_e->xGetX(),p_e->xGetY());
			}
            }
            break;
        default:
            break;
    }
    return xk_NO_ERROR;
}


/////////////////////////////////////////////////////////
//
// updateDiplomacyActionControls()
//
static void updateDiplomacyActionControls(void)
{
	xWORD i,you[MAX_PLAYERS],me[MAX_PLAYERS];
	DR_INFO dri;

	getOffers(you,me);
	collectDiplomacyReportData(g.nThisPlayer,&dri);

	for (i=0;i<MAX_PLAYERS-1;i++) {
		if (i < dri.nCount) {
			xSetButtonState(BUTT_OP0+i,xk_UP);
		} else {
			xSetButtonState(BUTT_OP0+i,xk_NOTACTIVE);
		}
	}


	for (i=0;i<MAX_PLAYERS-1;i++) {
		if (i < dri.nCount) {
			if (you[i] < 0) {
				xSetButtonState(BUTT_YES0+i,xk_NOTACTIVE);
				xSetButtonState(BUTT_NO0+i,xk_NOTACTIVE);
			} else {
				xSetButtonState(BUTT_YES0+i,xk_UP);
				xSetButtonState(BUTT_NO0+i,xk_UP);
			}
			xSetButtonState(BUTT_WAR0+i,xk_UP);
			xSetButtonState(BUTT_ALLY0+i,xk_UP);
			xSetButtonState(BUTT_PEACE0+i,xk_UP);
			if (g.Player[dri.nMe].lGold > 0) {
				xSetButtonState(BUTT_BRIBE0+i,xk_UP);
			} else {
				xSetButtonState(BUTT_BRIBE0+i,xk_NOTACTIVE);
			}
		} else {
			xSetButtonState(BUTT_YES0+i,xk_NOTACTIVE);
			xSetButtonState(BUTT_NO0+i,xk_NOTACTIVE);
			xSetButtonState(BUTT_WAR0+i,xk_NOTACTIVE);
			xSetButtonState(BUTT_ALLY0+i,xk_NOTACTIVE);
			xSetButtonState(BUTT_PEACE0+i,xk_NOTACTIVE);
			xSetButtonState(BUTT_BRIBE0+i,xk_NOTACTIVE);
		}
	}


    xSetButtonState(BUTT_REPORT,xk_UP);
    xSetButtonState(BUTT_DONE,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// updateDiplomacyActionCursor()
//
static void updateDiplomacyActionCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
	if (checkCountdownCursor()) return;
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// handleDiplomacyActionLifecycle()
//
static void handleDiplomacyActionLifecycle(xWORD p_nFlag)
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
// drawDiplomacyActionElement()
//
static void drawDiplomacyActionElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
{
    switch (p_id) {
        case 0:
            break;
        default:
            break;
    }
    return;
}


/////////////////////////////////////////////////////////
//
// drawDiplomacyActionDialogContents()
//
static void drawDiplomacyActionDialogContents(BOOL p_fDrawAll)
{
	xWORD i,you[MAX_PLAYERS],me[MAX_PLAYERS],realMe;
	DR_INFO dri;
	xID idStatus;

	collectDiplomacyReportData(g.nThisPlayer,&dri);

	getOffers(you,me);

	if (p_fDrawAll) {

		// Current Status
		for (i=0;i<dri.nCount;i++) {
			xSetIconImage(IM_SHIELD0+i,IMD_BSHIELD0+dri.nSide[i]);
			xSetLabelText(STRV_OP0+i,wtTextId(k_TXT_DIPLOMACY,dri.nTitle[i]));
			xSetLabelTextColors(STRV_OP0+i,dri.nColor[i],kBlack);
			if (g.Diplomacy[dri.nMe].bStanding[dri.nSide[i]] == WAR) {
				idStatus = IMD_WAR;
			} else if (g.Diplomacy[dri.nMe].bStanding[dri.nSide[i]] == ALLIED) {
				idStatus = IMD_ALLIED;
			} else {
				idStatus = IMD_PEACE;
			}
			xSetIconImage(IM_STATUS0+i,idStatus);
		}


	}

	// Set Radio Buttons
	for (i=0;i<dri.nCount;i++) {
		if (you[i] >= 0) {
			if (you[i] == me[i]) {
				xSetRadioGroup(BUTT_YES0+i);
			} else {
				xSetRadioGroup(BUTT_NO0+i);
			}
		}

		realMe = me[i];
		if (realMe < 0) realMe = g.Diplomacy[dri.nMe].bStanding[dri.nSide[i]];

		switch(realMe) {
			case ALLIED: xSetRadioGroup(BUTT_ALLY0+i); break;
			case WAR: xSetRadioGroup(BUTT_WAR0+i); break;
			case PEACE: xSetRadioGroup(BUTT_PEACE0+i); break;
			default: break;
		}
	}
		
	for (i=0;i<dri.nCount;i++) {

 		if (dri.nCount > i) {
			switch (you[i]) {
			case -1:     xSetLabelTextColors(STRV_THEM0+i,kBrownTextOff); xSetLabelText(STRV_THEM0+i,wtText(k_TXT_OFFER_NONE)); break;
			case WAR:    xSetLabelTextColors(STRV_THEM0+i,kOrange); xSetLabelText(STRV_THEM0+i,wtText(k_TXT_OFFER_WAR)); break;
			case PEACE:  xSetLabelTextColors(STRV_THEM0+i,kLightBlue); xSetLabelText(STRV_THEM0+i,wtText(k_TXT_OFFER_PEACE)); break;
			case ALLIED: xSetLabelTextColors(STRV_THEM0+i,kGreen); xSetLabelText(STRV_THEM0+i,wtText(k_TXT_OFFER_ALLY)); break;
			}
			switch (me[i]) {
			case -1:     xSetLabelTextColors(STRV_ME0+i,kBrownTextOff); xSetLabelText(STRV_ME0+i,wtText(k_TXT_OFFER_NONE)); break;
			case WAR:    xSetLabelTextColors(STRV_ME0+i,kOrange); xSetLabelText(STRV_ME0+i,wtText(k_TXT_OFFER_WAR)); break;
			case PEACE:  xSetLabelTextColors(STRV_ME0+i,kLightBlue); xSetLabelText(STRV_ME0+i,wtText(k_TXT_OFFER_PEACE)); break;
			case ALLIED: xSetLabelTextColors(STRV_ME0+i,kGreen); xSetLabelText(STRV_ME0+i,wtText(k_TXT_OFFER_ALLY)); break;
			}
		}
	}


    return;
}

static void getOffers(xWORD *you, xWORD *me)
{
	xWORD i;
	DR_INFO dri;

	collectDiplomacyReportData(g.nThisPlayer,&dri);

	for (i=0;i<dri.nCount;i++) {
		if (g.Diplomacy[dri.nSide[i]].bStanding[dri.nMe] == g.Diplomacy[dri.nSide[i]].bMyOffer[dri.nMe]) {
			you[i] = -1;
		} else {
			you[i] = g.Diplomacy[dri.nSide[i]].bMyOffer[dri.nMe];
		}

		if (g.Diplomacy[dri.nMe].bStanding[dri.nSide[i]] == g.Diplomacy[dri.nMe].bMyOffer[dri.nSide[i]]) {
			me[i] = -1;
		} else {
			me[i] = g.Diplomacy[dri.nMe].bMyOffer[dri.nSide[i]];
		}
	}

}

void msgDiplomacyOffer(xWORD side0, xWORD side1, xWORD offer)
{
	if (g.Diplomacy[side0].bMyOffer[side1] != (xBYTE) offer) {
		g.Diplomacy[side1].fMessage = TRUE;
	}

	g.Diplomacy[side0].bMyOffer[side1] = (xBYTE) offer;

	if (gDisplay.xGetCurrentView() == V_DIPACT) {
		if (side0 == g.nThisPlayer || side1 == g.nThisPlayer) {
			drawDiplomacyActionDialogContents(FALSE);
			xUpdateActiveControlStates();
			xRefresh();
		}
	}
}

void msgDiplomacyStanding(xWORD side0, xWORD side1, xWORD standing, xWORD fMessage)
{
	xBOOL fDowngrade,fChange=FALSE;

	if (g.Diplomacy[side0].bStanding[side1] != (xBYTE) standing) {
		g.Diplomacy[side1].fMessage = TRUE;
		fChange = TRUE;
	}
	fDowngrade = ((xBYTE) standing > g.Diplomacy[side0].bStanding[side1]) ? TRUE : FALSE;

	g.Diplomacy[side0].bStanding[side1] = (xBYTE) standing;

	if (fDowngrade && g.Diplomacy[side0].bMyOffer[side1] < (xBYTE) standing)
		g.Diplomacy[side0].bMyOffer[side1] = (xBYTE) standing;

	// Messages
	if (fChange && fMessage) {
		switch (standing) {
		case ALLIED:
			gMessageArea.AddMessage(AM_ALLY,side0,side1,"",-1,-1);
			addEventRecord(EVT_ALLY,side0,side1,"");
			break;
		case PEACE:
			gMessageArea.AddMessage(AM_PEACE,side0,side1,"",-1,-1);
			addEventRecord(EVT_PEACE,side0,side1,"");
			break;
		case WAR:
			gMessageArea.AddMessage(AM_WAR,side0,side1,"",-1,-1);
			addEventRecord(EVT_WAR,side0,side1,"");
			break;
		}
	}

	if (gDisplay.xGetCurrentView() == V_DIPACT) {
		if (side0 == g.nThisPlayer || side1 == g.nThisPlayer) {
			drawDiplomacyActionDialogContents(FALSE);
			xUpdateActiveControlStates();
			xRefresh();
		}
	}
}

void checkTurnDiplomacy(xWORD p_nSide)
{
	xWORD i,nResult;

	// Me downgrading things
	for (i=0;i<MAX_PLAYERS;i++) {
		if (g.Player[i].fUsed && g.Player[i].fAlive) {
			if (g.Diplomacy[p_nSide].bMyOffer[i] > g.Diplomacy[p_nSide].bStanding[i]) {
				ccDiplomacyStanding(p_nSide,i,g.Diplomacy[p_nSide].bMyOffer[i],TRUE);
				ccDiplomacyStanding(i,p_nSide,g.Diplomacy[p_nSide].bMyOffer[i],FALSE);
			}
		}
	}

	// Us agreeing to things!
	for (i=0;i<MAX_PLAYERS;i++) {
		if (g.Player[i].fUsed && g.Player[i].fAlive) {
			if (g.Diplomacy[p_nSide].bMyOffer[i] < g.Diplomacy[p_nSide].bStanding[i] &&
				g.Diplomacy[i].bMyOffer[p_nSide] < g.Diplomacy[p_nSide].bStanding[i]) {
				nResult = max(g.Diplomacy[p_nSide].bMyOffer[i], g.Diplomacy[i].bMyOffer[p_nSide]);
				ccDiplomacyStanding(p_nSide,i,nResult,TRUE);
				ccDiplomacyStanding(i,p_nSide,nResult,FALSE);
			}
		}
	}
}

void msgTreachery(xWORD side, xWORD victim)
{
	// and for the AI - add number of treachery's to AI diplomacy data
	recordDiplomaticIncidence(RECORD_DIP_TREACHERY, side, victim, NULL);
	gMessageArea.AddMessage(AM_TREACHERY,side,victim,"",-1,-1);
}


// End of DIPACT.CPP
