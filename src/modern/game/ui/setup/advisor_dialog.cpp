// ADVISOR.CPP
//
// Code file for the view: V_ADVISOR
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
#include "game/ui/setup/advisor_dialog.h"
#include "game/ui/view_ids/advisor_dialog_ids.h"

#include "game/ui/game_frame.h"

// LOCALIZATION FRIENDLY!



// Static function declarations
static xWORD advisorEvent(xcEvent *p_e);
static void updateAdvisorControls(void);
static void advisorCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleAdvisorLifecycle(xWORD p_nFlag);
static void advisorDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_advisor(BOOL p_fDrawAll, xWORD res);


static ADVISOR *l_adv;

/////////////////////////////////////////////////////////
//
// openAdvisor()
//
void openAdvisor(xWORD p_x, xWORD p_y)
{
 	xWORD res;
	xcFile f;
	char filename[80];
	xWORD i,numberOfTimes=10;

	l_adv = (ADVISOR *) xAllocMem(sizeof(ADVISOR));
	if (!l_adv) return;

	xSetBmapName(BM_ADVISOR,g.Player[g.nThisPlayer].szAdvisor,kPathAdvisor);
	xLoadPic(BM_ADVISOR);

	sprintf(filename,"%s.AVR",g.Player[g.nThisPlayer].szAdvisor);
	if (!f.xOpen(filename,xk_MODE_READ,kPathAdvisor)) {
		xFreeMem(l_adv);
		return;
	}
	f.xRead(l_adv,sizeof(ADVISOR));
	f.xClose();

    gDisplay.xOpenDialog(DLG_ADVISOR, advisorEvent, updateAdvisorControls, advisorCursor, handleAdvisorLifecycle, advisorDraw);

	res = 0;
	for (i=0;i<numberOfTimes;i++) {
		res += countAdvisorSimulationWins(g.nThisPlayer, p_x, p_y);
	}
	res /= numberOfTimes;

	draw_advisor(TRUE,res);
    xUpdateActiveControlStates();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// advisorEvent()
//
static xWORD advisorEvent(xcEvent *p_e)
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
// updateAdvisorControls()
//
static void updateAdvisorControls(void)
{
    xSetButtonState(BUTT_DONE,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// advisorCursor()
//
static void advisorCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
	if (checkCountdownCursor()) return;
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// handleAdvisorLifecycle()
//
static void handleAdvisorLifecycle(xWORD p_nFlag)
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
			xFreeMem(l_adv);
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

static void advisorDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
{
	switch (p_id) {
	case IM_ADVISOR:
		drawFrame128(IMD_ADVISOR,p_iX,p_iY);
		break;
	}
}



/////////////////////////////////////////////////////////
//
// draw_advisor()
//
static void draw_advisor(BOOL p_fDrawAll, xWORD res)
{
	char str[256];
	xWORD res2;
	xBOOL fMiddle=TRUE;

	if (res==5) fMiddle=FALSE;

	if (res == 0)		res2 = 0;
	else if (res <= 4)	res2 = 1;
	else if (res <= 9)  res2 = 2;
	else				res2 = 3;

	strcpy(str,l_adv->szText0[res2]);
	if (fMiddle) {
		strcat(str," ");
		strcat(str,l_adv->szText1[res2]);
	}
	strcat(str," ");
	strcat(str,l_adv->szResult[res]);

	xSetDocString(DOC_MSG,str);
	xRefresh();
    return;
}



// End of ADVISOR.CPP
