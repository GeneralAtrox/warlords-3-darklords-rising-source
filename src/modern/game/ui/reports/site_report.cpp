// RPTSITE.CPP
//
// Code file for the view: V_RPTSITE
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
#include "game/ui/reports/site_report.h"
#include "game/ui/view_ids/site_report_ids.h"

#include "game/ui/popups/report_popup.h"
#include "game/rules/army_powers.h"


// Static function declarations
static xWORD handleSiteReportEvent(xcEvent *p_e);
static void updateSiteReportControls(void);
static void updateSiteReportCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleSiteReportLifecycle(xWORD p_nFlag);
static void drawSiteReportElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_rptsite(BOOL p_fDrawAll);


static xWORD l_nSite;


/////////////////////////////////////////////////////////
//
// openRptsite()
//
void openRptsite(xWORD p_nX/*=-1*/, xWORD p_nY/*=-1*/)
{
 	xWORD x,y,l,t,w,h;

	l_nSite = -1;
	if (p_nX < 0 || p_nY < 0) {
		gMapDisplay.GetMapViewportBounds(&l,&t,&w,&h);
		x = l+w/2;
		y = t+h/2;
	} else {
		x = p_nX;
		y = p_nY;
	}
	l_nSite = getNearestSiteAt(x,y,TRUE);

	gBigStratDisplay.Init(0,0,200,250,NULL,TRUE);
	gBigStratDisplay.SetMode(STRATMODE_SITES,l_nSite);

    gDisplay.xOpenDialog(DLG_RPTSITE, handleSiteReportEvent, updateSiteReportControls, updateSiteReportCursor, handleSiteReportLifecycle, drawSiteReportElement,-1,-1,-1,TRUE);

    draw_rptsite(TRUE);
    xUpdateActiveControlStates();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// handleSiteReportEvent()
//
static xWORD handleSiteReportEvent(xcEvent *p_e)
{
	xWORD lx,ly,x,y,s;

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
            break;
        case xk_ET_CHECKBOX:
            break;
        case xk_ET_PADMOVE:
        case xk_ET_PADDOWN:
			switch (p_e->xGetMessage()) {
				case PAD_STRAT:
					lx = (xWORD) p_e->xGetLocalX();
					ly = (xWORD) p_e->xGetLocalY();
					gBigStratDisplay.LocalOverviewPixelsToMapCoordinates(lx, ly, &x, &y);
					s = getNearestSiteAt(x,y,TRUE);
					if (s == l_nSite) break;
					l_nSite = s;
					draw_rptsite(TRUE);
					gBigStratDisplay.SetMode(STRATMODE_SITES,l_nSite);
					xUpdateActiveControlStates();
					xRefresh();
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
// updateSiteReportControls()
//
static void updateSiteReportControls(void)
{
    xSetButtonState(PAD_STRAT,xk_UP);
    xSetButtonState(BUTT_REPORT,xk_UP);
    xSetButtonState(BUTT_DONE,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// updateSiteReportCursor()
//
static void updateSiteReportCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
	if (checkCountdownCursor()) return;
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// handleSiteReportLifecycle()
//
static void handleSiteReportLifecycle(xWORD p_nFlag)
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
// drawSiteReportElement()
//
static void drawSiteReportElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
{
    switch (p_id) {
        case IM_STRAT:
			gBigStratDisplay.Redraw(FALSE,p_iX,p_iY);
            break;
        case IM_SITE:
			if (l_nSite >= 0) {
				xWORD typ = g.Site[l_nSite].bType;
				xWORD raz = g.Site[l_nSite].fRazed;
				gDisplay.xRedrawBackdrop(p_iX,p_iY,BIT_WIDTH,BIT_HEIGHT);
				xBlitTransparentToScreen(BM_SITES,typ*BIT_WIDTH,raz*BIT_HEIGHT*4,
							BIT_WIDTH, BIT_HEIGHT, 
							p_iX,p_iY);
			}
            break;
        default:
            break;
    }
    return;
}


/////////////////////////////////////////////////////////
//
// draw_rptsite()
//
static void draw_rptsite(BOOL p_fDrawAll)
{
	xWORD nStatus,nCity;
	char str[80];

	if (l_nSite >= 0) {

		nStatus = 1;
		if (g.Site[l_nSite].fRazed) nStatus = 0;
		if (!g.SiteData[g.Site[l_nSite].bType].fCanRaze) nStatus = 2;

		getPowerName( &(g.SiteData[g.Site[l_nSite].bType].Power), TRUE, str );

		xSetLabelText(STRV_NAME,g.Site[l_nSite].szName);
		xSetLabelText(STRV_POWER,str);
		xSetLabelText(STRV_STATUS,wtTextId(k_TXT_SITESTATUS,nStatus));
		xSetDocString(DOC_SITE,g.Site[l_nSite].szDescription);
		xRequestIconRedraw(IM_SITE);
		xRequestIconRedraw(IM_STRAT);

		nCity = findNearestCityForSite(l_nSite);
		if (nCity >= 0) {
			xSetLabelText(STRV_CITYNAME,g.City[nCity].szName);
		} else {
			xSetLabelText(STRV_CITYNAME,"Nowhere");
		}

	} else {
		xSetLabelText(STRV_NAME,"");
		xSetLabelText(STRV_POWER,"");
		xSetLabelText(STRV_STATUS,"");
		xSetLabelText(STRV_CITYNAME,"");
		xSetDocString(DOC_SITE,"");
		xRequestIconRedraw(IM_SITE);
		xRequestIconRedraw(IM_STRAT);
	}
    return;
}



// End of RPTSITE.CPP
