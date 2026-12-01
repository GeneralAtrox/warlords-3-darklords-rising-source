// SCENMNU.CPP
//
// Code file for the view: V_SCENMNU
//

#include <stdafx.h>
#include <sage4.h>
#include "resource.h"
#include "res.h"
// User include file (SAGE.INC)
#include "war3ed.h"
#include "extern.h"
#include "mainmnu.h"
#include "string.h"
#include "message.h"
#include "yesno.h"
#include "help.h"
#include "power.h"
// End of user include file
#include "scenmnu.h"
#include "vscenmnu.h"

#include "miscdat.h"
#include "scenitm.h"
#include "intro.h"
#include "sides.h"
#include "diplom.h"
#include "mainscr.h"


// Static function declarations
static xWORD scenmnuEvent(xcEvent *p_e);
static void scenmnuLegal(void);
static void scenmnuCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void scenmnuPrePost(xWORD p_nFlag);
static void scenmnuDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_scenmnu(BOOL p_fDrawAll);



/////////////////////////////////////////////////////////
//
// openScenmnu()
//
void openScenmnu(char *idstr)
{
	if (idstr) strcpy(gScenario,idstr);

    gDisplay.xOpenScreen(SCR_SCENMNU, scenmnuEvent, scenmnuLegal, scenmnuCursor, scenmnuPrePost, scenmnuDraw);

    draw_scenmnu(TRUE);
    xLegalButtons();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// scenmnuEvent()
//
static xWORD scenmnuEvent(xcEvent *p_e)
{
    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
            break;
        case xk_ET_COMMAND:
            break;
        case xk_ET_BUTTON:
            switch (p_e->xGetMessage()) {
                case BUTT_MAP:
					saveStratMaps();
					openMainscr();
                    break;
                case BUTT_SIDES:
					openSides();
                    break;
                case BUTT_ITEMS:
					openScenitm();
                    break;
                case BUTT_DATA:
					openMiscdat();
                    break;
                case BUTT_DIPLOMACY:
					openDiplom();
                    break;
                case BUTT_INTRO:
					openIntro();
                    break;
                case BUTT_DONE:
                    openMainmnu();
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
// scenmnuLegal()
//
static void scenmnuLegal(void)
{
    xSetButton(BUTT_MAP,xk_UP);
    xSetButton(BUTT_DATA,xk_UP);
    xSetButton(BUTT_SIDES,xk_UP);
    xSetButton(BUTT_ITEMS,xk_UP);
    xSetButton(BUTT_DIPLOMACY,xk_UP);
    xSetButton(BUTT_INTRO,xk_UP);
    xSetButton(BUTT_DONE,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// scenmnuCursor()
//
static void scenmnuCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// scenmnuPrePost()
//
static void scenmnuPrePost(xWORD p_nFlag)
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
// scenmnuDraw()
//
static void scenmnuDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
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
// draw_scenmnu()
//
static void draw_scenmnu(BOOL p_fDrawAll)
{
	if (p_fDrawAll) {
		SCENARIO_INFO si;
		xcFile f;
		char filename[256];
		sprintf(filename,"SCENARIO\\%s\\SCENARIO.DAT",gScenario);
		if (f.xOpen(filename,xk_MODE_READ)) {
			f.xRead(&si,sizeof(si));
			f.xClose();
			xSetStrv(STRV_TITLE,si.szScenarioName);
		}

	}
    return;
}

char *getSetName(char *idstr, xID idPath)
{
	xcTextFile f;
	char filename[256];
	static char retname[128];

	retname[0] = 0;

	sprintf(filename,"%s.TXT",idstr);

	if (f.xOpen(filename,xk_MODE_READ,idPath)) {
		f.xReadLineNL(retname,127);
		f.xClose();
	}

	return retname;
}

char *getItemName(char *idstr)
{
	xcFile f;
	char filename[256];
	static char retname[128];
	ITEM itm;

	retname[0] = 0;

	sprintf(filename,"%s.ITM",idstr);

	if (f.xOpen(filename,xk_MODE_READ,kPathItem)) {
		f.xRead(&itm,sizeof(itm));
		f.xClose();

		strcpy(retname,itm.szName);
	}

	return retname;
}

void saveStratMaps(void)
{
	char file[256];

	sprintf(file,"SCENARIO\\%s\\STRAT_L.BMP",gScenario);
	CopyFile(file, "EDDATA\\STRAT_L.BMP", FALSE);

	sprintf(file,"SCENARIO\\%s\\STRAT_S.BMP",gScenario);
	CopyFile(file, "EDDATA\\STRAT_S.BMP", FALSE);
}

void restoreStratMaps(void)
{
	char file[256];

	sprintf(file,"SCENARIO\\%s\\STRAT_L.BMP",gScenario);
	CopyFile("EDDATA\\STRAT_L.BMP", file, FALSE);

	sprintf(file,"SCENARIO\\%s\\STRAT_S.BMP",gScenario);
	CopyFile("EDDATA\\STRAT_S.BMP", file, FALSE);
}

// End of SCENMNU.CPP
