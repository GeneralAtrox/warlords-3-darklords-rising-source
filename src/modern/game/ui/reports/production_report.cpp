// RPTPROD.CPP
//
// Code file for the view: V_RPTPROD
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
#include "game/ui/reports/production_report.h"
#include "game/ui/view_ids/production_report_ids.h"

#include "game/ui/popups/report_popup.h"


#define MAXSCR 5

// Static function declarations
static xWORD handleProductionReportEvent(xcEvent *p_e);
static void updateProductionReportControls(void);
static void updateProductionReportCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleProductionReportLifecycle(xWORD p_nFlag);
static void drawProductionReportElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void drawProductionReportContents(BOOL p_fDrawAll);

static xWORD l_nPage;


/////////////////////////////////////////////////////////
//
// openProductionReport()
//
void openProductionReport(void)
{
	l_nPage = 0;

	gBigStratDisplay.Init(0,0,200,250,NULL,TRUE);
	gBigStratDisplay.SetMode(STRATMODE_VECTORING);

    gDisplay.xOpenDialog(DLG_RPTPROD, handleProductionReportEvent, updateProductionReportControls, updateProductionReportCursor, handleProductionReportLifecycle, drawProductionReportElement,-1,-1,-1,TRUE);

    drawProductionReportContents(TRUE);
    xUpdateActiveControlStates();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// handleProductionReportEvent()
//
static xWORD handleProductionReportEvent(xcEvent *p_e)
{
	xWORD nMaxPage;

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
               case BUTT_PREV:
				    nMaxPage = max(1 , ((g.ProdData.nNumber-1)/MAXSCR+1) );
					l_nPage -= 1;
					if (l_nPage < 0) l_nPage = nMaxPage-1;
					drawProductionReportContents(FALSE);
					xUpdateActiveControlStates();
					xRefresh();
                    break;
               case BUTT_NEXT:
				    nMaxPage = max(1 , ((g.ProdData.nNumber-1)/MAXSCR+1) );
					l_nPage = (l_nPage+1)%nMaxPage;
					drawProductionReportContents(FALSE);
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
// updateProductionReportControls()
//
static void updateProductionReportControls(void)
{
	if (g.ProdData.nNumber > 1) {
		xSetButtonState(BUTT_PREV,xk_UP);
		xSetButtonState(BUTT_NEXT,xk_UP);
	} else {
		xSetButtonState(BUTT_PREV,xk_NOTACTIVE);
		xSetButtonState(BUTT_NEXT,xk_NOTACTIVE);
	}

    xSetButtonState(BUTT_REPORT,xk_UP);
    xSetButtonState(BUTT_DONE,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// updateProductionReportCursor()
//
static void updateProductionReportCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
	if (checkCountdownCursor()) return;
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// handleProductionReportLifecycle()
//
static void handleProductionReportLifecycle(xWORD p_nFlag)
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
// drawProductionReportElement()
//
static void drawProductionReportElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
{
	xWORD id,rid;

    switch (p_id) {
        case IM_STRAT:
			gBigStratDisplay.Redraw(FALSE,p_iX,p_iY);
            break;
        case IM_ARMY0:
        case IM_ARMY1:
        case IM_ARMY2:
        case IM_ARMY3:
        case IM_ARMY4:
			id = p_id-IM_ARMY0;
			rid = l_nPage*MAXSCR + id;
			if (rid >= g.ProdData.nNumber) {
				gDisplay.xRedrawBackdrop(p_iX,p_iY,50,50);
			} else {
				drawArmy(p_iX,p_iY,g.ProdData.ProdRec[rid].bArmyType,g.nThisPlayer,
					IMD_FRAME0+g.nThisPlayer);
			}
            break;
        default:
            break;
    }
    return;
}


/////////////////////////////////////////////////////////
//
// drawProductionReportContents()
//
static void drawProductionReportContents(BOOL p_fDrawAll)
{
	xWORD i,rid,nMaxPage;

	nMaxPage = max(1 , ((g.ProdData.nNumber-1)/MAXSCR+1) );

	if (p_fDrawAll) {
		xRequestIconRedraw(IM_STRAT);
		if (g.ProdData.nNumber == 1)
			xSetFormattedLabelText(STRV_MESSAGE,wtTextId(k_TXT_RPTPROD,0),g.ProdData.nNumber);
		else
			xSetFormattedLabelText(STRV_MESSAGE,wtTextId(k_TXT_RPTPROD,1),g.ProdData.nNumber);
	}

	for (i=0;i<MAXSCR;i++) {

		rid = l_nPage*MAXSCR + i;
		xRequestIconRedraw(IM_ARMY0+i);

		if (rid >= g.ProdData.nNumber) {
			xSetLabelText(STRV_NUMBER0+i,"");
			xSetLabelText(STRV_PROD0+i,"");
			continue;
		}

		xSetFormattedLabelText(STRV_NUMBER0+i,"%d.",rid+1);
		if (g.ProdData.ProdRec[rid].bData < 0 || g.ProdData.ProdRec[rid].bData >= g.nMaxCities) {
			xSetFormattedLabelText(STRV_PROD0+i,wtTextId(k_TXT_RPTPRODTYPE,3),
					g.City[g.ProdData.ProdRec[rid].bCity].szName);
		} else if (g.ProdData.ProdRec[rid].bType == PR_PROD) {
			xSetFormattedLabelText(STRV_PROD0+i,wtTextId(k_TXT_RPTPRODTYPE,0),
					g.City[g.ProdData.ProdRec[rid].bCity].szName);
		} else if (g.ProdData.ProdRec[rid].bType == PR_TO) {
			xSetFormattedLabelText(STRV_PROD0+i,wtTextId(k_TXT_RPTPRODTYPE,1),
					g.City[g.ProdData.ProdRec[rid].bCity].szName,
					g.City[g.ProdData.ProdRec[rid].bData].szName);
		} else if (g.ProdData.ProdRec[rid].bType == PR_FROM) {
			xSetFormattedLabelText(STRV_PROD0+i,wtTextId(k_TXT_RPTPRODTYPE,2),
					g.City[g.ProdData.ProdRec[rid].bCity].szName,
					g.City[g.ProdData.ProdRec[rid].bData].szName);
		}
	}

	xSetFormattedLabelText(STRV_PAGE,wtText(k_TXT_PAGE),l_nPage+1,nMaxPage);

    return;
}



// End of RPTPROD.CPP
