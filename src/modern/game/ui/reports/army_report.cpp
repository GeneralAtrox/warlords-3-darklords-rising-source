// RPTARMY.CPP
//
// Code file for the view: V_RPTARMY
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
#include "game/ui/reports/army_report.h"
#include "game/ui/view_ids/army_report_ids.h"

#include "game/ui/popups/report_popup.h"
#include "game/rules/game_history.h"
#include "game/ui/reports/gold_report.h"


// Static function declarations
static xWORD handleArmyReportEvent(xcEvent *p_e);
static void updateArmyReportControls(void);
static void updateArmyReportCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleArmyReportLifecycle(xWORD p_nFlag);
static void drawArmyReportElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_rptarmy(BOOL p_fDrawAll);



/////////////////////////////////////////////////////////
//
// openRptarmy()
//
void openRptarmy(void)
{
	gBigStratDisplay.Init(0,0,200,250,NULL,TRUE);
	gBigStratDisplay.SetMode(STRATMODE_ARMIES);

    gDisplay.xOpenDialog(DLG_RPTARMY, handleArmyReportEvent, updateArmyReportControls, updateArmyReportCursor, handleArmyReportLifecycle, drawArmyReportElement,-1,-1,-1,TRUE);

    draw_rptarmy(TRUE);
    xUpdateActiveControlStates();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// handleArmyReportEvent()
//
static xWORD handleArmyReportEvent(xcEvent *p_e)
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
                    break;
                case BUTT_REPORT:
                    openReportPopup(p_e->xGetX(),p_e->xGetY(),FALSE);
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
// updateArmyReportControls()
//
static void updateArmyReportControls(void)
{
    xSetButtonState(BUTT_REPORT,xk_UP);
    xSetButtonState(BUTT_DONE,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// updateArmyReportCursor()
//
static void updateArmyReportCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
	if (checkCountdownCursor()) return;
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// handleArmyReportLifecycle()
//
static void handleArmyReportLifecycle(xWORD p_nFlag)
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
// drawArmyReportElement()
//
static void drawArmyReportElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
{
	xWORD i;
	xDWORD lArray[MAX_PLAYERS];

    switch (p_id) {
        case IM_STRAT:
			gBigStratDisplay.Redraw(FALSE,p_iX,p_iY);
            break;
        case IM_REPORT:
			for (i=0;i<MAX_PLAYERS;i++)
				lArray[i] = 0;
			for (i=1;i<g.nMaxArmies;i++) {
				if (g.Army[i].fUsed &&
					g.Army[i].bOwner < MAX_PLAYERS &&
					g.Army[i].nX >= 0 &&
					g.Army[i].nY >= 0) {
						lArray[g.Army[i].bOwner] += 1;
				}
			}
			drawSideComparisonBars(p_iX,p_iY,lArray);
            break;
        default:
            break;
    }
    return;
}


/////////////////////////////////////////////////////////
//
// draw_rptarmy()
//
static void draw_rptarmy(BOOL p_fDrawAll)
{
	xWORD nArmies=0,i;

	for (i=1;i<g.nMaxArmies;i++) {
		if (g.Army[i].fUsed &&
			g.Army[i].bOwner == g.nThisPlayer &&
			g.Army[i].nX >= 0 &&
			g.Army[i].nY >= 0) {
				nArmies += 1;
		}
	}

	if (nArmies == 1) {
		xSetFormattedLabelText(STRV_MESSAGE,wtTextId(k_TXT_RPTARMY,0),nArmies);
	} else {
		xSetFormattedLabelText(STRV_MESSAGE,wtTextId(k_TXT_RPTARMY,1),nArmies);
	}

    return;
}



// End of RPTARMY.CPP
