// SIDES.CPP
//
// Code file for the view: V_SIDES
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
#include "scenmnu.h"
// End of user include file
#include "sides.h"
#include "vsides.h"

#include "shlddes.h"
#include "sidedit.h"


// Static function declarations
static xWORD sidesEvent(xcEvent *p_e);
static void sidesLegal(void);
static void sidesCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void sidesPrePost(xWORD p_nFlag);
static void sidesDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_sides(BOOL p_fDrawAll);

static void loadSides(void);
static void saveSides(void);

SCENARIO_SIDE g_ss[MAX_PLAYERS+1];


/////////////////////////////////////////////////////////
//
// openSides()
//
void openSides(void)
{
	loadSides();

    gDisplay.xOpenScreen(SCR_SIDES, sidesEvent, sidesLegal, sidesCursor, sidesPrePost, sidesDraw);

    draw_sides(TRUE);
    xLegalButtons();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// sidesEvent()
//
static xWORD sidesEvent(xcEvent *p_e)
{
	xWORD id;

    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
            break;
        case xk_ET_COMMAND:
            break;
        case xk_ET_BUTTON:
            switch (p_e->xGetMessage()) {
                case BUTT_OKAY:
					saveSides();
                    openScenmnu();
                    break;
                case BUTT_CANCEL:
                    openScenmnu();
                    break;
                case BUTT_SIDE0:
                case BUTT_SIDE1:
                case BUTT_SIDE2:
                case BUTT_SIDE3:
                case BUTT_SIDE4:
                case BUTT_SIDE5:
                case BUTT_SIDE6:
                case BUTT_SIDE7:
                case BUTT_SIDE8:
					id = p_e->xGetMessage() - BUTT_SIDE0;
					openSidedit(&(g_ss[id]));
                    break;
                case BUTT_SHIELD0:
                case BUTT_SHIELD1:
                case BUTT_SHIELD2:
                case BUTT_SHIELD3:
                case BUTT_SHIELD4:
                case BUTT_SHIELD5:
                case BUTT_SHIELD6:
                case BUTT_SHIELD7:
					id = p_e->xGetMessage() - BUTT_SHIELD0;
					openShlddes(id);
                    break;
            }
            break;
        case xk_ET_RADIOBUTT:
            break;
        case xk_ET_CHECKBOX:
             switch (p_e->xGetMessage()) {
                case BUTT_USED0:
                case BUTT_USED1:
                case BUTT_USED2:
                case BUTT_USED3:
                case BUTT_USED4:
                case BUTT_USED5:
                case BUTT_USED6:
                case BUTT_USED7:
					id = p_e->xGetMessage() - BUTT_USED0;
					g_ss[id].fUsed = (xBOOL) p_e->xGetData();
					xLegalButtons();
					xRefresh();
                    break;
            }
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
// sidesLegal()
//
static void sidesLegal(void)
{
	xWORD i;

	for (i=0;i<MAX_PLAYERS;i++) {
		if (g_ss[i].fUsed) {
			xSetButton(BUTT_SIDE0+i,xk_UP);
			xSetButton(BUTT_SHIELD0+i,xk_UP);
		} else {
			xSetButton(BUTT_SIDE0+i,xk_NOTACTIVE);
			xSetButton(BUTT_SHIELD0+i,xk_NOTACTIVE);
		}
		xSetButton(BUTT_USED0+i,xk_UP);
		xSetButton(EDIT_SIDE0+i,xk_UP);
	}
	xSetButton(BUTT_SIDE8,xk_UP);

    xSetButton(BUTT_OKAY,xk_UP);
    xSetButton(BUTT_CANCEL,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// sidesCursor()
//
static void sidesCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// sidesPrePost()
//
static void sidesPrePost(xWORD p_nFlag)
{
	xWORD i;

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
			for (i=0;i<MAX_PLAYERS;i++) 
				xMarkIcon(IM_SHIELD0+i);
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
// sidesDraw()
//
static void sidesDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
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
// draw_sides()
//
static void draw_sides(BOOL p_fDrawAll)
{
	xWORD i;

	if (p_fDrawAll) {

		for (i=0;i<MAX_PLAYERS;i++) {
			xSetStre(EDIT_SIDE0+i,g_ss[i].szName);
			xSetCheckbox(BUTT_USED0+i,g_ss[i].fUsed);
		}
	}
    return;
}


static void saveSides(void)
{
	xWORD i;
	xcFile f("SIDES.DAT",xk_MODE_WRITE,kPathScenario);

	
	for (i=0;i<MAX_PLAYERS;i++) {
		xGetStre(EDIT_SIDE0+i,g_ss[i].szName);
		if (!g_ss[i].fUsed) {
			strcpy(g_ss[i].szName,wtText(k_TXT_NOTUSED));
		}
	}

	if (!f.xOpen()) return;
	f.xWrite(&g_ss,sizeof(g_ss));
	f.xClose();

	return;
}

static void loadSides(void)
{
	xWORD i;
	xcFile f("SIDES.DAT",xk_MODE_READ,kPathScenario);

	if (!f.xOpen()) return;
	xUnloadPic(BM_SHIELDS);
	for (i=0;i<MAX_PLAYERS+1;i++) {
		if (f.xRead(&(g_ss[i]),sizeof(SCENARIO_SIDE)) < sizeof(SCENARIO_SIDE)) return;
		buildShield(i);
	}
	f.xClose();

	return;
}

void buildShield(short p)
{
	short i,x,y;
	char filename[80];

	xLoadPic(BM_SHIELDS);

	x = 1 + (p%3)*53;
	y = 1 + (p/3)*37;

	for (i=0;i<3;i++) {

		// Skip the blank bits
		if (g_ss[p].szShield[i][0] == 0 ||
		     stricmp(g_ss[p].szShield[i],"EMPTY") == 0)
			continue;

		// Set the bitmap
		strcpy(filename,g_ss[p].szShield[i]);
		xSetBmapName(BM_SHIELDDATA,filename,kPathShield);
		xLoadPic(BM_SHIELDDATA);

		// Copy it in
		if (i == 0) {
			xBlit(BM_SHIELDDATA,1,1,52,36, BM_SHIELDS,x,y);
		} else {
			xTrans(BM_SHIELDDATA,1,1,52,36, BM_SHIELDS,x,y);
		}

	}


	return;
}



// End of SIDES.CPP
