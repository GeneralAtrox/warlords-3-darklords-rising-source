// BLDSITE.CPP
//
// Code file for the view: V_BLDSITE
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
#include "game/ui/world/build_site_dialog.h"
#include "game/ui/view_ids/build_site_dialog_ids.h"
#include "game/rules/undo_action.h"

#include "game/ui/world/build_dialog.h"


// Static function declarations
static xWORD handleBuildSiteEvent(xcEvent *p_e);
static void updateBuildSiteControls(void);
static void updateBuildSiteCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleBuildSiteLifecycle(xWORD p_nFlag);
static void drawBuildSiteElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void drawBuildSiteDialogContents(BOOL p_fDrawAll);

static xWORD l_nSite;


/////////////////////////////////////////////////////////
//
// openBuildSiteDialog()
//
void openBuildSiteDialog(xWORD p_nSite)
{
	l_nSite = p_nSite;
	if (!g.Site[l_nSite].fRazed) return;

    gDisplay.xOpenDialog(DLG_BLDSITE, handleBuildSiteEvent, updateBuildSiteControls, updateBuildSiteCursor, handleBuildSiteLifecycle, drawBuildSiteElement);

    drawBuildSiteDialogContents(TRUE);
    xUpdateActiveControlStates();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// handleBuildSiteEvent()
//
static xWORD handleBuildSiteEvent(xcEvent *p_e)
{
    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
            break;
        case xk_ET_COMMAND:
            break;
        case xk_ET_BUTTON:
            switch (p_e->xGetMessage()) {
                case BUTT_OKAY:
                    gDisplay.xCloseDialog();
					ccBuildSite(l_nSite,buildingSiteCosts(l_nSite,g.nThisPlayer),g.nThisPlayer);
                    break;
                case BUTT_CANCEL:
                    gDisplay.xCloseDialog();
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
// updateBuildSiteControls()
//
static void updateBuildSiteControls(void)
{
	if (buildingSiteCosts(l_nSite,g.nThisPlayer) <= g.Player[g.nThisPlayer].lGold)
		xSetButtonState(BUTT_OKAY,xk_UP);
	else
		xSetButtonState(BUTT_OKAY,xk_NOTACTIVE);
    xSetButtonState(BUTT_CANCEL,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// updateBuildSiteCursor()
//
static void updateBuildSiteCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
	if (checkCountdownCursor()) return;
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// handleBuildSiteLifecycle()
// 
static void handleBuildSiteLifecycle(xWORD p_nFlag)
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
// drawBuildSiteElement()
//
static void drawBuildSiteElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
{
    switch (p_id) {
        case IM_SITE:
			xBlitTransparentToScreen(BM_SITES,BIT_WIDTH*g.Site[l_nSite].bType,BIT_HEIGHT*4,
						BIT_WIDTH,BIT_HEIGHT,
						p_iX,p_iY);
            break;
        default:
            break;
    }
    return;
}


/////////////////////////////////////////////////////////
//
// drawBuildSiteDialogContents()
//
static void drawBuildSiteDialogContents(BOOL p_fDrawAll)
{
	xSetFormattedLabelText(STRV_TEXT0,wtText(k_TXT_BUILD_SITE0),g.Site[l_nSite].szName);
	xSetFormattedLabelText(STRV_TEXT1,wtText(k_TXT_BUILD_SITE1),goldString(buildingSiteCosts(l_nSite,g.nThisPlayer)));
	xSetFormattedLabelText(STRV_TEXT2,wtText(k_TXT_BUILD_GOLD),goldString(g.Player[g.nThisPlayer].lGold));

	xWORD nEngy = getEngineeringSkill(g.nThisPlayer);
	if (nEngy > 0) {
		xSetFormattedLabelText(STRV_ENGINEER,wtText(k_TXT_ENGINEER),nEngy);
	}

	xRefresh();
    return;
}


xWORD buildingSiteCosts(xWORD p_nSite, xWORD p_nSide)
{
	xWORD nCost = BUILD_SITE;


	// Figure out a discount (ENGINEER SKILL x 10%)
	xWORD eng = getEngineeringSkill(p_nSide);
	nCost -= (eng*nCost)/10;



	return nCost;
}

void msgBuildSite(xWORD p_nSite, xWORD p_nCost, xWORD p_nSide)
{
	xWORD nSide;

	invalidateUndo();

	nSide = p_nSide;
	
	msgAdjustGold(nSide,-p_nCost);
	g.Site[p_nSite].fRazed = FALSE;
 	recalcMap();
	recalcIncome();

	MAP *pmap = PMAPXY(g.Site[p_nSite].nX,g.Site[p_nSite].nY);
	pmap->ovr.site.fRazed = FALSE;

	return;
}




// End of BLDSITE.CPP
