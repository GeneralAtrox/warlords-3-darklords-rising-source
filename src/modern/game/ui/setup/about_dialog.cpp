// ABOUT.CPP
//
// Code file for the view: V_ABOUT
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
#include "game/ui/setup/about_dialog.h"
#include "game/ui/view_ids/about_dialog_ids.h"


// Static function declarations
static xWORD aboutEvent(xcEvent *p_e);
static void aboutLegal(void);
static void aboutCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void aboutPrePost(xWORD p_nFlag);
static void aboutDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_about(BOOL p_fDrawAll);



/////////////////////////////////////////////////////////
//
// openAbout()
//
void openAbout(void)
{
    gDisplay.xOpenDialog(DLG_ABOUT, aboutEvent, aboutLegal, aboutCursor, aboutPrePost, NULL);

    draw_about(TRUE);
    xLegalButtons();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// aboutEvent()
//
static xWORD aboutEvent(xcEvent *p_e)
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
// aboutLegal()
//
static void aboutLegal(void)
{
    xSetButton(BUTT_DONE,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// aboutCursor()
//
static void aboutCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
	if (checkCountdownCursor()) return;
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// aboutPrePost()
//
static void aboutPrePost(xWORD p_nFlag)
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
            xLegalButtons();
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
// draw_about()
//
static void draw_about(BOOL p_fDrawAll)
{
	xMEMAVAIL mem;
	xDWORD lUsed,lTotal;
#define MEGDIV (1024L*1024L)

	xMemAvail(&mem);

#ifdef WARLORDS3_DEMO
	xSetStrv(STRV_TITLE,"Warlords 3 - Demo");
#else
	xSetStrvf(STRV_TITLE,wtText(k_TXT_WARLORDS3));
#endif

	xSetStrvf(STRV_VERSION,wtText(k_TXT_VERSION),VERSION_NUMBER);

	lUsed = (mem.lTotalPhysical - mem.lAvailPhysical)/MEGDIV;
	lTotal = mem.lTotalPhysical/MEGDIV;
	xSetStrvf(STRV_PMEM,wtText(k_TXT_MEM),lUsed,lTotal);

	lUsed = (mem.lTotalPageFile - mem.lAvailPageFile)/MEGDIV;
	lTotal = mem.lTotalPageFile/MEGDIV;
	xSetStrvf(STRV_PGMEM,wtText(k_TXT_MEM),lUsed,lTotal);

	lUsed = (mem.lTotalVirtual - mem.lAvailVirtual)/MEGDIV;
	lTotal = mem.lTotalVirtual/MEGDIV;
	xSetStrvf(STRV_VMEM,wtText(k_TXT_MEM),lUsed,lTotal);


	xSetStrvf(STRV_COPYRIGHT0,wtTextId(k_TXT_COPYRIGHT,0));
	xSetStrvf(STRV_COPYRIGHT1,wtTextId(k_TXT_COPYRIGHT,1));
	xSetStrvf(STRV_COPYRIGHT2,wtTextId(k_TXT_COPYRIGHT,2));

	xSetStrvf(STRV_PLAYER,wtText(k_TXT_PLAYERID),xCommMyNumber()+1,xCommPlayerNumber());

    return;
}



// End of ABOUT.CPP
