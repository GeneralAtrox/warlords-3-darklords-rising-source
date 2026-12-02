// RANDOM.CPP
//
// Code file for the view: V_RANDOM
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
#include "mainscr.h"
#include "mapdisp.h"
#include "strdisp.h"
// End of user include file
#include "random.h"
#include "vrandom.h"

#include "load.h"
#include "names.h"


// Static function declarations
static xWORD randomEvent(xcEvent *p_e);
static void randomLegal(void);
static void randomCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void randomPrePost(xWORD p_nFlag);
static void randomDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_random(BOOL p_fDrawAll);


static void doRandom(void);

#define WHEN_UNNAMED 0
#define WHEN_EVERYTHING 1

static xWORD l_nWhen=WHEN_UNNAMED;
static xBOOL l_fCityNames=TRUE;
static xBOOL l_fRuinNames=TRUE;
static xBOOL l_fSiteNames=TRUE;
static xBOOL l_fCityData=TRUE;

static char l_szString[MAX_NAME];

#define GETNAME (getName("EDDATA\\NAMES.TXT",l_szString))

/////////////////////////////////////////////////////////
//
// openRandom()
//
void openRandom(void)
{
	l_nWhen=WHEN_UNNAMED;
    l_fCityNames=TRUE;
	l_fRuinNames=TRUE;
	l_fSiteNames=TRUE;
	l_fCityData=TRUE;

	gDisplay.xOpenDialog(DLG_RANDOM, randomEvent, randomLegal, randomCursor, randomPrePost, randomDraw);

    draw_random(TRUE);
    xLegalButtons();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// randomEvent()
//
static xWORD randomEvent(xcEvent *p_e)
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
					doRandom();
                    break;
                case BUTT_CANCEL:
                    gDisplay.xCloseDialog();
                    break;
            }
            break;
        case xk_ET_RADIOBUTT:
            switch (p_e->xGetMessage()) {
                case BUTT_WHEN0:
                case BUTT_WHEN1:
                    l_nWhen = p_e->xGetMessage() - BUTT_WHEN0;
                    break;
            }
            break;
        case xk_ET_CHECKBOX:
            switch (p_e->xGetMessage()) {
                case BUTT_CITYNAMES:
                    l_fCityNames = (xBOOL) p_e->xGetData();;
                    break;
                case BUTT_RUINNAMES:
                    l_fRuinNames = (xBOOL) p_e->xGetData();;
                    break;
                case BUTT_SITENAMES:
                    l_fSiteNames = (xBOOL) p_e->xGetData();;
                    break;
                case BUTT_CITYDATA:
                    l_fCityData = (xBOOL) p_e->xGetData();;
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
// randomLegal()
//
static void randomLegal(void)
{
    xSetButton(BUTT_WHEN0,xk_UP);
    xSetButton(BUTT_WHEN1,xk_UP);
    xSetButton(BUTT_CITYNAMES,xk_UP);
    xSetButton(BUTT_RUINNAMES,xk_UP);
    xSetButton(BUTT_SITENAMES,xk_UP);
    xSetButton(BUTT_CITYDATA,xk_UP);
    xSetButton(BUTT_OKAY,xk_UP);
    xSetButton(BUTT_CANCEL,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// randomCursor()
//
static void randomCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// randomPrePost()
//
static void randomPrePost(xWORD p_nFlag)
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
// randomDraw()
//
static void randomDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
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
// draw_random()
//
static void draw_random(BOOL p_fDrawAll)
{
	if (p_fDrawAll) {
		xSetRadioGroup(BUTT_WHEN0+l_nWhen);
		xSetCheckbox(BUTT_CITYNAMES,l_fCityNames);
		xSetCheckbox(BUTT_RUINNAMES,l_fRuinNames);
		xSetCheckbox(BUTT_SITENAMES,l_fSiteNames);
		xSetCheckbox(BUTT_CITYDATA,l_fCityData);
	}
    return;
}

static void doRandom(void)
{
	xWORD i,nRoll,nCount,j;

	if (!l_fCityNames && !l_fRuinNames && !l_fSiteNames && !l_fCityData) return;


	// Cities
	for (i=0;i<g.nMaxCities;i++) {
		if (!g.City[i].szName[0] || l_nWhen == WHEN_EVERYTHING || stricmp(g.City[i].szName,"Unnamed")==0) {
			if (l_fCityData) {
				g.City[i].bManaType = xk_MANA_NONE;
				g.City[i].bMana = 0;
				g.City[i].bLevel = (xBYTE) xDice(1,3,0);
				switch (g.City[i].bLevel) {
				case 1:
					g.City[i].bIncome = (xBYTE) xDice(1,8,16);
					break;
				case 2:
					g.City[i].bIncome = (xBYTE) xDice(2,6,18);
					break;
				case 3:
					g.City[i].bIncome = (xBYTE) xDice(3,6,20);
					break;
				}
				nRoll = (xBYTE) xDice(1,20,0);
				if (nRoll==1) {
					g.City[i].bManaType = (xBYTE) xDice(1,3,0);
					g.City[i].bMana = (xBYTE) xDice(1,3,0);
				} else if (nRoll == 2) {
					g.City[i].bManaType = (xBYTE) xDice(1,3,0);
					g.City[i].bMana = 1;
				}
				nCount = xDice(2,4,0)/2;
				for (j=0;j<nCount;j++) {
					nRoll = j*3 + xDice(1,3,-1);
					if (g.ArmyData.Army[MAX_PLAYERS][nRoll].szCode[0])
						strcpy(g.City[i].szProdCode[j],g.ArmyData.Army[MAX_PLAYERS][nRoll].szCode);
				}
			}

			if (l_fCityNames) {
				strcpy(g.City[i].szName, GETNAME);
			}
		}
	}


	// Ruins
	for (i=0;i<g.nMaxRuins;i++) {
		if (!g.Ruin[i].szName[0] || l_nWhen == WHEN_EVERYTHING || stricmp(g.Ruin[i].szName,"Unnamed")==0) {
			if (l_fRuinNames) {
				strcpy(g.Ruin[i].szName, GETNAME);
			}
		}
	}


	// Sites
	for (i=0;i<g.nMaxSites;i++) {
		if (!g.Site[i].szName[0] || l_nWhen == WHEN_EVERYTHING || stricmp(g.Site[i].szName,"Unnamed")==0) {
			if (l_fSiteNames) {
				strcpy(g.Site[i].szName, GETNAME);
			}
		}
	}

	adjustMapData();

	openMessage(wtTextId(k_TXT_RANDOMIZED,0),wtTextId(k_TXT_RANDOMIZED,1));

	return;
}



// End of RANDOM.CPP
