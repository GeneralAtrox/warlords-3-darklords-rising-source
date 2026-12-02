// RPTCITY.CPP
//
// Code file for the view: V_RPTCITY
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
#include "game/ui/reports/city_report.h"
#include "game/ui/view_ids/city_report_ids.h"

#include "game/ui/popups/report_popup.h"
#include "game/rules/game_history.h"
#include "game/ui/reports/gold_report.h"

// Static function declarations
static xWORD handleCityReportEvent(xcEvent *p_e);
static void updateCityReportControls(void);
static void updateCityReportCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleCityReportLifecycle(xWORD p_nFlag);
static void drawCityReportElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_rptcity(BOOL p_fDrawAll);


static xDWORD *l_plNumCitiesHistory;
static char   *l_pcCityHistory;
static xWORD  l_nCurrentTurn;

static xBOOL l_fMissedNotify;

/////////////////////////////////////////////////////////
//
// openRptcity()
//
void openRptcity(void)
{
	recalcNumCities();
	gfHistory = FALSE;
	l_nCurrentTurn = 1;

	l_pcCityHistory = (char *) xAllocMem(gTurn.GetCurrentTurn()*sizeof(char)*g.nMaxCities);
	if (l_pcCityHistory) {
		getCityHistory(l_pcCityHistory);
	}
	gpHistoryMem = l_pcCityHistory;

	l_plNumCitiesHistory = (xDWORD *) xAllocMem(gTurn.GetCurrentTurn()*sizeof(xDWORD)*MAX_PLAYERS);
	if (l_plNumCitiesHistory) {
		getNumCitiesHistory(l_plNumCitiesHistory);
	}

	l_fMissedNotify = FALSE;

	gBigStratDisplay.Init(0,0,200,250,NULL,TRUE);
	gBigStratDisplay.SetMode(STRATMODE_CITYREPORT);

    gDisplay.xOpenDialog(DLG_RPTCITY, handleCityReportEvent, updateCityReportControls, updateCityReportCursor, handleCityReportLifecycle, drawCityReportElement,-1,-1,-1,TRUE);

 	xSetRadioGroup(BUTT_TYPE0);

    draw_rptcity(TRUE);
    xUpdateActiveControlStates();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// handleCityReportEvent()
//
static xWORD handleCityReportEvent(xcEvent *p_e)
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
					gBigStratDisplay.ForceMode(STRATMODE_CITYREPORT,-1);
					xRequestIconRedraw(IM_STRAT);
					draw_rptcity(TRUE);
					xUpdateActiveControlStates();
					xRefresh();
                    break;
                case BUTT_TYPE1:
					gfHistory = TRUE;
					xRequestIconRedraw(IM_REPORT);
					gBigStratDisplay.ForceMode(STRATMODE_CITYREPORT,l_nCurrentTurn);
					xRequestIconRedraw(IM_STRAT);
					draw_rptcity(TRUE);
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

						gBigStratDisplay.SetMode(STRATMODE_CITYREPORT,l_nCurrentTurn);
						xRequestIconRedraw(IM_STRAT);

						draw_rptcity(TRUE);
						xUpdateActiveControlStates();
						xRefresh();

						xcIcon *picon=GETICON(IM_REPORT);
						if (picon) {
							drawHistory(picon->xLeft(),picon->xTop(),
								l_plNumCitiesHistory,TRUE,l_nCurrentTurn);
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
// updateCityReportControls()
//
static void updateCityReportControls(void)
{
	xSetButtonState(BUTT_TYPE0,xk_UP);
	if (gTurn.GetCurrentTurn() == 1 || !l_plNumCitiesHistory)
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
// updateCityReportCursor()
//
static void updateCityReportCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
	if (checkCountdownCursor()) return;
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// handleCityReportLifecycle()
//
static void handleCityReportLifecycle(xWORD p_nFlag)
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
			if (l_plNumCitiesHistory)
				xFreeMem(l_plNumCitiesHistory);
			if (l_pcCityHistory)
				xFreeMem(l_pcCityHistory);
            break;
        case xk_DEACT:
            // This is called when the dialog/screen loses focus
            break;
        case xk_REACT:
            // This is called when the dialog/screen regains focus
			if (l_fMissedNotify) {
				msgNotifyRptcity(0);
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
// drawCityReportElement()
//
static void drawCityReportElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
{
	xDWORD lArray[MAX_PLAYERS];
	xWORD i;

    switch (p_id) {
        case IM_STRAT:
			gBigStratDisplay.Redraw(FALSE,p_iX,p_iY);
            break;
        case IM_REPORT:
			if (gfHistory) {
				drawHistory(p_iX,p_iY,l_plNumCitiesHistory,FALSE,l_nCurrentTurn);
			} else {
				for (i=0;i<MAX_PLAYERS;i++)
					lArray[i] = gNumCities[i];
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
// draw_rptcity()
//
static void draw_rptcity(BOOL p_fDrawAll)
{
	if (!gfHistory) {
		if (gNumCities[g.nThisPlayer] == 1) 
			xSetFormattedLabelText(STRV_MESSAGE,wtTextId(k_TXT_RPTCITY,0),gNumCities[g.nThisPlayer]);
		else
			xSetFormattedLabelText(STRV_MESSAGE,wtTextId(k_TXT_RPTCITY,1),gNumCities[g.nThisPlayer]);
	} else {
		if (GETTURNDATA(l_plNumCitiesHistory,l_nCurrentTurn-1,g.nThisPlayer) == 1)
			xSetFormattedLabelText(STRV_MESSAGE,wtTextId(k_TXT_HISTCITY,0),l_nCurrentTurn,GETTURNDATA(l_plNumCitiesHistory,l_nCurrentTurn-1,g.nThisPlayer));
		else
			xSetFormattedLabelText(STRV_MESSAGE,wtTextId(k_TXT_HISTCITY,1),l_nCurrentTurn,GETTURNDATA(l_plNumCitiesHistory,l_nCurrentTurn-1,g.nThisPlayer));
	}

	return;
}

void msgNotifyRptcity(xWORD p_city)
{
	l_fMissedNotify = TRUE;

	if (gDisplay.xGetCurrentView() == V_RPTCITY) {
		l_fMissedNotify = FALSE;
		recalcNumCities();
		if (l_pcCityHistory) {
			getCityHistory(l_pcCityHistory);
		}
		if (l_plNumCitiesHistory) {
			getNumCitiesHistory(l_plNumCitiesHistory);
		}
		gBigStratDisplay.ForceMode(STRATMODE_CITYREPORT);
		xRequestIconRedraw(IM_STRAT);
		xRequestIconRedraw(IM_REPORT);
		draw_rptcity(TRUE);
		xUpdateActiveControlStates();
		xRefresh();
	}
}



// End of RPTCITY.CPP
