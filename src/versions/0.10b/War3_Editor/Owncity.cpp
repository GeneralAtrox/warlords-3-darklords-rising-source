// OWNCITY.CPP
//
// Code file for the view: V_OWNCITY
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
#include "owncity.h"
#include "vowncity.h"

#include "edcity.h"
#include "edsite.h"
#include "load.h"
#include "armyinf.h"

// Static function declarations
static xWORD owncityEvent(xcEvent *p_e);
static void owncityLegal(void);
static void owncityCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void owncityPrePost(xWORD p_nFlag);
static void owncityDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_owncity(BOOL p_fDrawAll);

static xWORD l_nCity;
static CITY  l_city;

#define MAXOPROD 8

/////////////////////////////////////////////////////////
//
// openOwncity()
//
void openOwncity(xWORD nCity)
{
	l_nCity = nCity;
	l_city = g.City[nCity];

    gDisplay.xOpenDialog(DLG_OWNCITY, owncityEvent, owncityLegal, owncityCursor, owncityPrePost, owncityDraw);

	xcListboxGfx *plb;
	plb = GETLBOXGFX(LB_SIDE);
	if (plb) {
		plb->xResetData();
		plb->xAddDataList(MAX_PLAYERS+1);
	}


    draw_owncity(TRUE);
    xLegalButtons();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// owncityEvent()
//
static xWORD owncityEvent(xcEvent *p_e)
{
	xWORD id,i,nSide,empty,n;
	xBOOL fProd;

    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
            break;
        case xk_ET_COMMAND:
            break;
        case xk_ET_BUTTON:
            switch (p_e->xGetMessage()) {
                case BUTT_OKAY:
					if (l_city.bOwner == MAX_PLAYERS) {
						l_city.fCapitol = FALSE;
						l_city.nOwnerChance = 100;
						for (i=0;i<MAXPROD;i++)
							l_city.szOwnerProdCode[i][0] = 0;
					}
					g.City[l_nCity] = l_city;
                    gDisplay.xCloseDialog();
                    break;
                case BUTT_CANCEL:
                    gDisplay.xCloseDialog();
                    break;
                case BUTT_PROD0:
                case BUTT_PROD1:
                case BUTT_PROD2:
                case BUTT_PROD3:
                case BUTT_PROD4:
                case BUTT_PROD5:
                case BUTT_PROD6:
                case BUTT_PROD7:
					id = p_e->xGetMessage() - BUTT_PROD0;
					fProd = FALSE;
					nSide = l_city.bOwner;
					if (g.ArmyData.Army[nSide][id].szCode[0]) {
						empty = -1;
						for (i=0;i<MAXPROD;i++) {
							if (!l_city.szOwnerProdCode[i][0] && empty < 0)
								empty = i;
							if (stricmp(l_city.szOwnerProdCode[i],g.ArmyData.Army[nSide][id].szCode)==0) {
								fProd = TRUE;
								n = i;
								break;
							}
						}
						if (fProd) {
							l_city.szOwnerProdCode[n][0] = 0;
							xMarkIcon(IM_PROD0+id);
							xLegalButtons();
							xRefresh();
						} else if (empty >= 0) {
							strcpy(l_city.szOwnerProdCode[empty],g.ArmyData.Army[nSide][id].szCode);
							xMarkIcon(IM_PROD0+id);
							xLegalButtons();
							xRefresh();
						}

					}
                    break;
            }
            break;
        case xk_ET_RADIOBUTT:
            break;
        case xk_ET_CHECKBOX:
            switch (p_e->xGetMessage()) {
                case BUTT_CAPITOL:
					l_city.fCapitol = (xBOOL) p_e->xGetData();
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
			id = (xWORD) p_e->xGetData();
			if (!g.Player[id].fUsed) {
				xSetListboxSelection(LB_SIDE,l_city.bOwner);
				draw_owncity(FALSE);
			} else {
				l_city.bOwner = (xBYTE) id;
				// Fix up army types
				for (i=0;i<MAXPROD;i++)
					l_city.szOwnerProdCode[i][0] = 0;
				draw_owncity(TRUE);
			}
			xLegalButtons();
			xRefresh();
            break;
        case xk_ET_LBDCLICK:
            break;
        case xk_ET_SCROLLBAR:
            switch (p_e->xGetMessage()) {
                case SBAR_CHANCE:
					l_city.nOwnerChance = (xWORD) p_e->xGetData();
					xSetStrvf(STRV_CHANCE,"%d %%",l_city.nOwnerChance);
					xLegalButtons();
					xRefresh();
                    break;
            }
            break;
        case xk_ET_HELPON:
            {
            xcButton *pbutt = GETBUTT(p_e->xGetMessage());
            char shorthelp[32],longhelp[64];
			if (p_e->xGetMessage() >= BUTT_PROD0 && p_e->xGetMessage() <= BUTT_PROD7) {
				popupArmy(p_e->xGetX(), p_e->xGetY(), l_city.bOwner, p_e->xGetMessage() - BUTT_PROD0);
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
// owncityLegal()
//
static void owncityLegal(void)
{
	xWORD i;
	xWORD nSide = l_city.bOwner;

	for (i=0;i<MAXOPROD;i++) {
		if (g.ArmyData.Army[l_city.bOwner][i].szCode[0] && nSide < MAX_PLAYERS)
			xSetButton(BUTT_PROD0+i,xk_UP);
		else
			xSetButton(BUTT_PROD0+i,xk_NOTACTIVE);
	}

	if (nSide < MAX_PLAYERS) {
		xEnableScrollbar(SBAR_CHANCE);
		xSetButton(BUTT_CAPITOL,xk_UP);
	} else {
		xDisableScrollbar(SBAR_CHANCE);
		xSetButton(BUTT_CAPITOL,xk_NOTACTIVE);
	}
    xSetButton(BUTT_OKAY,xk_UP);
    xSetButton(BUTT_CANCEL,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// owncityCursor()
//
static void owncityCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// owncityPrePost()
//
static void owncityPrePost(xWORD p_nFlag)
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
// owncityDraw()
//
static void owncityDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
{
	static int l_nColor[MAX_PLAYERS+1] = {kWhite,kYellow,kOrange,kRed,kGreen,kBlue,kLightBlue,kPurple,kGray};
	xWORD id,i,nSide;
	xBOOL fProd;

    switch (p_id) {
		case IM_PROD0:
		case IM_PROD1:
		case IM_PROD2:
		case IM_PROD3:
		case IM_PROD4:
		case IM_PROD5:
		case IM_PROD6:
		case IM_PROD7:
			id = p_id - IM_PROD0;
			fProd = FALSE;
			nSide = l_city.bOwner;
			if (g.ArmyData.Army[nSide][id].szCode[0]) {
				for (i=0;i<MAXPROD;i++) {
					if (stricmp(l_city.szOwnerProdCode[i],g.ArmyData.Army[nSide][id].szCode)==0) {
						fProd = TRUE;
						break;
					}
				}
				drawArmy(p_iX,p_iY,id,nSide,(fProd)?IMD_SELFRAME0+nSide:IMD_FRAME8);
			} else {
				drawArmy(p_iX,p_iY,-1,nSide,(fProd)?IMD_SELFRAME0+nSide:IMD_FRAME8);
			}
			break;
        case LB_SIDE:
			if (g.Player[p_iData].fUsed) {
				xSetFont(FO_SMALL,l_nColor[p_iData],0,0,0x00);
				xStringL(p_iX+4, p_iY+1, g.Player[p_iData].szName);
			} else {
				xSetFont(FO_SMALL,kGray,0,0,0x00);
				xStringL(p_iX+4, p_iY+1, wtText(k_TXT_NOTUSED));
			}
            break;
        default:
            break;
    }
    return;
}


/////////////////////////////////////////////////////////
//
// draw_owncity()
//
static void draw_owncity(BOOL p_fDrawAll)
{
	xWORD i;

	if (p_fDrawAll) {
		xSetCheckbox(BUTT_CAPITOL, l_city.fCapitol);
		xSetScrollbar(SBAR_CHANCE,l_city.nOwnerChance);
		for (i=0;i<MAXOPROD;i++) {
			xMarkIcon(IM_PROD0+i);
		}
		xSetListboxSelection(LB_SIDE,l_city.bOwner);
	}


	xSetStrvf(STRV_CHANCE,"%d %%",l_city.nOwnerChance);

    return;
}



// End of OWNCITY.CPP
