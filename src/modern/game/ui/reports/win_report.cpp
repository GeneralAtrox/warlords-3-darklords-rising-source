// RPTWIN.CPP
//
// Code file for the view: V_RPTWIN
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
#include "game/ui/reports/win_report.h"
#include "game/ui/view_ids/win_report_ids.h"

#include "game/ui/popups/report_popup.h"
#include "game/rules/game_history.h"
#include "game/ui/reports/gold_report.h"


// Static function declarations
static xWORD handleWinReportEvent(xcEvent *p_e);
static void updateWinReportControls(void);
static void updateWinReportCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleWinReportLifecycle(xWORD p_nFlag);
static void drawWinReportElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_rptwin(BOOL p_fDrawAll);


static xDWORD *l_plWinHistory;
static char   *l_pcCityHistory;
static xWORD  l_nCurrentTurn;

static xBOOL l_fMissedNotify;

/////////////////////////////////////////////////////////
//
// openRptwin()
//
void openRptwin(void)
{
	recalcWinning();
	gfHistory = FALSE;
	l_nCurrentTurn = 1;
	l_fMissedNotify = FALSE;

	l_pcCityHistory = (char *) xAllocMem(gTurn.GetCurrentTurn()*sizeof(char)*g.nMaxCities);
	if (l_pcCityHistory) {
		getCityHistory(l_pcCityHistory);
	}
	gpHistoryMem = l_pcCityHistory;

	l_plWinHistory = (xDWORD *) xAllocMem(gTurn.GetCurrentTurn()*sizeof(xDWORD)*MAX_PLAYERS);
	if (l_plWinHistory) {
		getWinHistory(l_plWinHistory);
	}

	gBigStratDisplay.Init(0,0,200,250,NULL,TRUE);
	gBigStratDisplay.SetMode(STRATMODE_WINNINGREPORT);

    gDisplay.xOpenDialog(DLG_RPTWIN, handleWinReportEvent, updateWinReportControls, updateWinReportCursor, handleWinReportLifecycle, drawWinReportElement,-1,-1,-1,TRUE);

 	xSetRadioGroup(BUTT_TYPE0);

    draw_rptwin(TRUE);
    xUpdateActiveControlStates();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// handleWinReportEvent()
//
static xWORD handleWinReportEvent(xcEvent *p_e)
{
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
            }
            break;
        case xk_ET_RADIOBUTT:
            switch (p_e->xGetMessage()) {
                case BUTT_TYPE0:
					gfHistory = FALSE;
					xRequestIconRedraw(IM_REPORT);
					gBigStratDisplay.ForceMode(STRATMODE_WINNINGREPORT,-1);
					xRequestIconRedraw(IM_STRAT);
					draw_rptwin(TRUE);
					xUpdateActiveControlStates();
					xRefresh();
                    break;
                case BUTT_TYPE1:
					gfHistory = TRUE;
					xRequestIconRedraw(IM_REPORT);
					gBigStratDisplay.ForceMode(STRATMODE_WINNINGREPORT,l_nCurrentTurn);
					xRequestIconRedraw(IM_STRAT);
					draw_rptwin(TRUE);
					xUpdateActiveControlStates();
					xRefresh();
                    break;
            }
            break;
        case xk_ET_CHECKBOX:
            break;
        case xk_ET_PADMOVE:
        case xk_ET_PADDOWN:
            switch (p_e->xGetMessage()) {
                case PAD_REPORT:
					{
						xDWORD lPixMax = 235;
						xWORD nValue;

						nValue = (xWORD)( ((xDWORD)gTurn.GetCurrentTurn() * (xDWORD)p_e->xGetLocalX())/lPixMax );
						FORCERANGE(nValue,0,gTurn.GetCurrentTurn()-1);
						if (l_nCurrentTurn == nValue+1) break;
						l_nCurrentTurn = nValue+1;

						gBigStratDisplay.SetMode(STRATMODE_WINNINGREPORT,l_nCurrentTurn);
						xRequestIconRedraw(IM_STRAT);

						draw_rptwin(TRUE);
						xUpdateActiveControlStates();
						xRefresh();

						xcIcon *picon=GETICON(IM_REPORT);
						if (picon) {
							drawHistory(picon->xLeft(),picon->xTop(),
								l_plWinHistory,TRUE,l_nCurrentTurn);
						}
					}
					break;
            }
            break;
        case xk_ET_PADUP:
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
			if (pbutt->xGetID() == PAD_REPORT) break;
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
// updateWinReportControls()
//
static void updateWinReportControls(void)
{
	xSetButtonState(BUTT_TYPE0,xk_UP);
	if (gTurn.GetCurrentTurn() == 1 || !l_plWinHistory)
		xSetButtonState(BUTT_TYPE1,xk_NOTACTIVE);
	else
		xSetButtonState(BUTT_TYPE1,xk_UP);

	if (!gfHistory)
		xSetButtonState(PAD_REPORT,xk_NOTACTIVE);
	else
		xSetButtonState(PAD_REPORT,xk_UP);


    xSetButtonState(BUTT_REPORT,xk_UP);
    xSetButtonState(BUTT_DONE,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// updateWinReportCursor()
//
static void updateWinReportCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
	if (checkCountdownCursor()) return;
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// handleWinReportLifecycle()
//
static void handleWinReportLifecycle(xWORD p_nFlag)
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
			if (l_plWinHistory)
				xFreeMem(l_plWinHistory);
			if (l_pcCityHistory)
				xFreeMem(l_pcCityHistory);
            break;
        case xk_DEACT:
            // This is called when the dialog/screen loses focus
            break;
        case xk_REACT:
            // This is called when the dialog/screen regains focus
			if (l_fMissedNotify) {
				msgNotifyRptwin(0);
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
// drawWinReportElement()
//
static void drawWinReportElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
{
	xDWORD lArray[MAX_PLAYERS];
	xWORD i;

    switch (p_id) {
        case IM_STRAT:
			gBigStratDisplay.Redraw(FALSE,p_iX,p_iY);
            break;
        case IM_REPORT:
			if (gfHistory) {
				drawHistory(p_iX,p_iY,l_plWinHistory,FALSE,l_nCurrentTurn);
			} else {
				for (i=0;i<MAX_PLAYERS;i++)
					lArray[i] = gWinning[i];
				drawSideComparisonBars(p_iX,p_iY,lArray);
			}
            break;
        default:
            break;
    }
    return;
}


/////////////////////////////////////////////////////////
//
// draw_rptwin()
//
static void draw_rptwin(BOOL p_fDrawAll)
{
	xWORD i,pos=0;
	char postxt[20];

	if (!gfHistory) {
		for (i=0;i<MAX_PLAYERS;i++) {
			if (g.Player[i].fAlive && g.Player[i].fUsed && 
				gWinning[i] > gWinning[g.nThisPlayer])
					pos++;
		}
		strcpy(postxt,wtTextId(k_TXT_POSITION,pos));
		xSetFormattedLabelText(STRV_MESSAGE,wtText(k_TXT_RPTWIN),postxt);
	} else {
		for (i=0;i<MAX_PLAYERS;i++) {
			if (g.Player[i].fUsed && 
				GETTURNDATA(l_plWinHistory,l_nCurrentTurn-1,i) > GETTURNDATA(l_plWinHistory,l_nCurrentTurn-1,g.nThisPlayer))
					pos++;
		}
		strcpy(postxt,wtTextId(k_TXT_POSITION,pos));
		xSetFormattedLabelText(STRV_MESSAGE,wtText(k_TXT_HISTWIN),l_nCurrentTurn,postxt);
	}
    return;
}

void msgNotifyRptwin(xWORD p_city)
{
	l_fMissedNotify = TRUE;

	if (gDisplay.xGetCurrentView() == V_RPTWIN) {
		l_fMissedNotify = FALSE;
		recalcWinning();
		if (l_pcCityHistory) {
			getCityHistory(l_pcCityHistory);
		}
		if (l_plWinHistory) {
			getWinHistory(l_plWinHistory);
		}
		gBigStratDisplay.ForceMode(STRATMODE_WINNINGREPORT);
		xRequestIconRedraw(IM_STRAT);
		xRequestIconRedraw(IM_REPORT);
		draw_rptwin(TRUE);
		xUpdateActiveControlStates();
		xRefresh();
	}
}




// End of RPTWIN.CPP
