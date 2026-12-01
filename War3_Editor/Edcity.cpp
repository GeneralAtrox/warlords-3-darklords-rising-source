// EDCITY.CPP
//
// Code file for the view: V_EDCITY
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
#include "edcity.h"
#include "vedcity.h"

#include "owncity.h"
#include "edsite.h"
#include "load.h"
#include "armyinf.h"

// Static function declarations
static xWORD edcityEvent(xcEvent *p_e);
static void edcityLegal(void);
static void edcityCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void edcityPrePost(xWORD p_nFlag);
static void edcityDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_edcity(BOOL p_fDrawAll);


static xWORD l_nCity;
static xWORD l_nLboxType[MAX_SITETYPES],l_nNum,l_nTypeLbox[MAX_SITETYPES];

#define MAXNPROD 15

/////////////////////////////////////////////////////////
//
// openEdcity()
//
void openEdcity(xWORD nX, xWORD nY)
{
	l_nCity = getNearestCityAt(nX,nY,ANY_OWNER,FALSE);
	if (l_nCity < 0) return;
	gBigStratDisplay.Init(0,0,200,250,NULL,TRUE);
	gBigStratDisplay.SetMode(STRATMODE_CITYOWNERS,l_nCity);

    gDisplay.xOpenDialog(DLG_EDCITY, edcityEvent, edcityLegal, edcityCursor, edcityPrePost, edcityDraw);

	// Set up listbox
	xWORD i;
	xResetListboxData(LB_TYPE);
	l_nNum = 0;
	for (i=0;i<MAX_CITYTYPES;i++) {
		if (g.szCitySet[i][0]) {
			xAddListboxData(LB_TYPE,getSetName(g.szCitySet[i],kPathCity));
			l_nTypeLbox[i] = l_nNum;
			l_nLboxType[l_nNum++] = i;
		} else {
			// Do nothing
		}
	}


    draw_edcity(TRUE);
    xLegalButtons();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// edcityEvent()
//
static xWORD edcityEvent(xcEvent *p_e)
{
	xWORD lx,ly,x,y,s,id,i,n,empty;
	xBOOL fProd;

    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
            break;
        case xk_ET_COMMAND:
            break;
        case xk_ET_BUTTON:
            switch (p_e->xGetMessage()) {
                case BUTT_DONE:
                    gDisplay.xCloseDialog();
					adjustMapData();
                    break;
                case BUTT_OWNER:
					openOwncity(l_nCity);
                    break;
                case BUTT_PROD0:
                case BUTT_PROD1:
                case BUTT_PROD2:
                case BUTT_PROD3:
                case BUTT_PROD4:
                case BUTT_PROD5:
                case BUTT_PROD6:
                case BUTT_PROD7:
                case BUTT_PROD8:
                case BUTT_PROD9:
                case BUTT_PROD10:
                case BUTT_PROD11:
                case BUTT_PROD12:
                case BUTT_PROD13:
                case BUTT_PROD14:
					id = p_e->xGetMessage() - BUTT_PROD0;
					fProd = FALSE;
					if (g.ArmyData.Army[MAX_PLAYERS][id].szCode[0]) {
						empty = -1;
						for (i=0;i<MAXPROD;i++) {
							if (!g.City[l_nCity].szProdCode[i][0] && empty < 0)
								empty = i;
							if (stricmp(g.City[l_nCity].szProdCode[i],g.ArmyData.Army[MAX_PLAYERS][id].szCode)==0) {
								fProd = TRUE;
								n = i;
								break;
							}
						}
						if (fProd) {
							g.City[l_nCity].szProdCode[n][0] = 0;
							xMarkIcon(IM_PROD0+id);
							xLegalButtons();
							xRefresh();
						} else if (empty >= 0) {
							strcpy(g.City[l_nCity].szProdCode[empty],g.ArmyData.Army[MAX_PLAYERS][id].szCode);
							xMarkIcon(IM_PROD0+id);
							xLegalButtons();
							xRefresh();
						}

					}
                    break;
            }
            break;
        case xk_ET_RADIOBUTT:
            switch (p_e->xGetMessage()) {
                case BUTT_LEVEL0:
                case BUTT_LEVEL1:
                case BUTT_LEVEL2:
                case BUTT_LEVEL3:
                    id = p_e->xGetMessage() - BUTT_LEVEL0;
					g.City[l_nCity].bLevel = (xBYTE) id;
					xLegalButtons();
					xRefresh();
                    break;
                case BUTT_MANA0:
                case BUTT_MANA1:
                case BUTT_MANA2:
                case BUTT_MANA3:
                    id = p_e->xGetMessage() - BUTT_MANA0;
					g.City[l_nCity].bManaType = (xBYTE) id;
					draw_edcity(FALSE);
					xLegalButtons();
					xRefresh();
                    break;
            }
            break;
        case xk_ET_CHECKBOX:
            break;
        case xk_ET_PADMOVE:
        case xk_ET_PADDOWN:
			switch (p_e->xGetMessage()) {
				case PAD_STRAT:
					lx = (xWORD) p_e->xGetLocalX();
					ly = (xWORD) p_e->xGetLocalY();
					gBigStratDisplay.ConvertLocalXY(lx, ly, &x, &y);
					s = getNearestCityAt(x,y,ANY_OWNER,FALSE);
					if (s == l_nCity) break;
					l_nCity = s;
					gBigStratDisplay.SetMode(STRATMODE_CITYOWNERS,l_nCity);
					draw_edcity(TRUE);
					xLegalButtons();
					xRefresh();
					break;
			}
            break;
        case xk_ET_PADUP:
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
            switch (p_e->xGetMessage()) {
                case EDIT_NAME:
					xGetStre(EDIT_NAME,g.City[l_nCity].szName);
                    break;
                case EDIT_DESCRIPTION:
					xGetStre(EDIT_DESCRIPTION,g.City[l_nCity].szDescription);
                    break;
            }
            break;
        case xk_ET_LISTBOX:
			g.City[l_nCity].bType = (xBYTE) l_nLboxType[p_e->xGetData()];
			gBigStratDisplay.ForceMode(STRATMODE_CITYOWNERS,l_nCity);
			draw_edcity(FALSE);
			xLegalButtons();
			xRefresh();
            break;
        case xk_ET_LBDCLICK:
            break;
        case xk_ET_SCROLLBAR:
            switch (p_e->xGetMessage()) {
                case SBAR_CHANCE:
					g.City[l_nCity].nChance = (xWORD) p_e->xGetData();
					xSetStrvf(STRV_CHANCE,"%d %%",g.City[l_nCity].nChance);
					xLegalButtons();
					xRefresh();
                    break;
                case SBAR_GOLD:
					g.City[l_nCity].bIncome = (xBYTE) p_e->xGetData();
					xSetStrvf(STRV_GOLD,wtText(k_TXT_GP),g.City[l_nCity].bIncome);
					xLegalButtons();
					xRefresh();
                    break;
                case SBAR_MANA:
					g.City[l_nCity].bMana = (xBYTE) p_e->xGetData();
					xSetStrvf(STRV_MANA,"%d",g.City[l_nCity].bMana);
					xLegalButtons();
					xRefresh();
                    break;
            }
            break;
        case xk_ET_HELPON:
            {
            xcButton *pbutt = GETBUTT(p_e->xGetMessage());
            char shorthelp[32],longhelp[64];
			if (p_e->xGetMessage() >= BUTT_PROD0 && p_e->xGetMessage() <= BUTT_PROD14) {
				popupArmy(p_e->xGetX(), p_e->xGetY(), MAX_PLAYERS, p_e->xGetMessage() - BUTT_PROD0);
				break;
			}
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
// edcityLegal()
//
static void edcityLegal(void)
{
	xWORD i;

	for (i=0;i<MAXNPROD;i++) {
		if (g.ArmyData.Army[MAX_PLAYERS][i].szCode[0])
			xSetButton(BUTT_PROD0+i,xk_UP);
		else
			xSetButton(BUTT_PROD0+i,xk_NOTACTIVE);
	}

	xSetButton(BUTT_MANA0,xk_UP);
	xSetButton(BUTT_MANA1,xk_UP);
	xSetButton(BUTT_MANA2,xk_UP);
	xSetButton(BUTT_MANA3,xk_UP);

	xSetButton(BUTT_LEVEL0,xk_UP);
	xSetButton(BUTT_LEVEL1,xk_UP);
	xSetButton(BUTT_LEVEL2,xk_UP);
	xSetButton(BUTT_LEVEL3,xk_UP);

	if (g.City[l_nCity].bManaType > xk_MANA_NONE)
		xEnableScrollbar(SBAR_MANA);
	else
		xDisableScrollbar(SBAR_MANA);
	xEnableScrollbar(SBAR_GOLD);
	xEnableScrollbar(SBAR_CHANCE);

    xSetButton(BUTT_OWNER,xk_UP);
    xSetButton(EDIT_NAME,xk_UP);
    xSetButton(EDIT_DESCRIPTION,xk_UP);
    xSetButton(PAD_STRAT,xk_UP);
    xSetButton(BUTT_DONE,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// edcityCursor()
//
static void edcityCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// edcityPrePost()
//
static void edcityPrePost(xWORD p_nFlag)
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
			gBigStratDisplay.ForceMode(STRATMODE_CITYOWNERS,l_nCity);
			draw_edcity(FALSE);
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
// edcityDraw()
//
static void edcityDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
{
	xWORD id,i;
	xBOOL fProd;

    switch (p_id) {
        case IM_STRAT:
			gBigStratDisplay.Redraw(FALSE,p_iX,p_iY);
            break;
		case IM_PROD0:
		case IM_PROD1:
		case IM_PROD2:
		case IM_PROD3:
		case IM_PROD4:
		case IM_PROD5:
		case IM_PROD6:
		case IM_PROD7:
		case IM_PROD8:
		case IM_PROD9:
		case IM_PROD10:
		case IM_PROD11:
		case IM_PROD12:
		case IM_PROD13:
		case IM_PROD14:
			id = p_id - IM_PROD0;
			fProd = FALSE;
			if (g.ArmyData.Army[MAX_PLAYERS][id].szCode[0]) {
				for (i=0;i<MAXPROD;i++) {
					if (stricmp(g.City[l_nCity].szProdCode[i],g.ArmyData.Army[MAX_PLAYERS][id].szCode)==0) {
						fProd = TRUE;
						break;
					}
				}
				drawArmy(p_iX,p_iY,id,MAX_PLAYERS,(fProd)?IMD_SELFRAME0:IMD_FRAME8);
			} else {
				drawArmy(p_iX,p_iY,-1,MAX_PLAYERS,(fProd)?IMD_SELFRAME0:IMD_FRAME8);
			}
			break;
        default:
            break;
    }
    return;
}


/////////////////////////////////////////////////////////
//
// draw_edcity()
//
static void draw_edcity(BOOL p_fDrawAll)
{
	xWORD nSel,i;

	if (p_fDrawAll) {
		xSetStre(EDIT_NAME,g.City[l_nCity].szName);
		xSetStre(EDIT_DESCRIPTION,g.City[l_nCity].szDescription);

		nSel = l_nTypeLbox[g.City[l_nCity].bType];
		xSetListboxSelection(LB_TYPE,nSel);
		xcListbox *plb = GETLBOX(LB_TYPE);
		if (plb) plb->xShowPosition(nSel);

		xSetScrollbar(SBAR_CHANCE,g.City[l_nCity].nChance);
		xSetScrollbar(SBAR_MANA,g.City[l_nCity].bMana);
		xSetScrollbar(SBAR_GOLD,g.City[l_nCity].bIncome);

		xSetRadioGroup(BUTT_LEVEL0+g.City[l_nCity].bLevel);
		xSetRadioGroup(BUTT_MANA0+g.City[l_nCity].bManaType);

		for (i=0;i<MAXNPROD;i++) {
			xMarkIcon(IM_PROD0+i);
		}
	}



	xMarkIcon(IM_STRAT);

	xSetStrvf(STRV_CHANCE,"%d %%",g.City[l_nCity].nChance);
	if (g.City[l_nCity].bManaType == xk_MANA_NONE)
		xSetStrv(STRV_MANA,"-");
	else
		xSetStrvf(STRV_MANA,"%d",g.City[l_nCity].bMana);
	xSetStrvf(STRV_GOLD,wtText(k_TXT_GP),g.City[l_nCity].bIncome);

	if (g.City[l_nCity].fCapitol) {
		xSetStrv(STRV_CAPITOL,wtText(k_TXT_CAPITOL));
	} else {
		xSetStrv(STRV_CAPITOL,"");
	}

	if (g.City[l_nCity].bOwner != MAX_PLAYERS) {
		xSetStrvf(STRV_OWNERCHANCE,"%d %%",g.City[l_nCity].nOwnerChance);
	} else {
		xSetStrv(STRV_OWNERCHANCE,"");
	}

	xSetImageData(IM_OWNER, IMD_BSHIELD0+g.City[l_nCity].bOwner);

    return;
}



// End of EDCITY.CPP
