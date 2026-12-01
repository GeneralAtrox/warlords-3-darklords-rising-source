// EDARMY.CPP
//
// Code file for the view: V_EDARMY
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
#include "edarmy.h"
#include "vedarmy.h"

#include "armyinf.h"


// Static function declarations
static xWORD edarmyEvent(xcEvent *p_e);
static void edarmyLegal(void);
static void edarmyCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void edarmyPrePost(xWORD p_nFlag);
static void edarmyDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_edarmy(BOOL p_fDrawAll);


static xWORD l_id,l_nSide;
static ARMY  l_army;
static xBOOL l_fNew=FALSE,l_fLockSide=FALSE;


/////////////////////////////////////////////////////////
//
// openEdarmy()
//
void openEdarmy(xWORD nX, xWORD nY)
{
	xWORD i,aid;
	xBOOL fHero=FALSE;

	l_fLockSide=FALSE;

	// Get the army;
	l_fNew=FALSE;
	for (i=1;i<g.nMaxArmies;i++) {
		if (g.Army[i].nX == nX && g.Army[i].nY == nY &&
			g.Army[i].fUsed && g.Army[i].bType != AT_HERO) {

			l_id = i;
			l_army = g.Army[i];
			break;
		}
	}
	aid = i;
	for (i=1;i<g.nMaxArmies;i++) {
		if (g.Army[i].nX == nX && g.Army[i].nY == nY &&
			g.Army[i].fUsed && g.Army[i].bType == AT_HERO) {

			fHero = TRUE;
			l_fLockSide = TRUE;
			l_nSide = g.Army[i].bOwner;
			break;
		}
	}
	if (aid >= MAX_ARMIES) return;
	if (aid >= g.nMaxArmies) {
		l_fNew = TRUE;

		g.Army[aid].fUsed = FALSE;
		l_id = i;
		g.nMaxArmies = aid+1;

		l_army = g.Army[aid];
		l_army.fUsed = TRUE;
		l_army.bType = 0;
		l_army.nNumber = 1;
		l_army.nChance = 100;
		l_army.nX = nX;
		l_army.nY = nY;
		l_army.bOwner = (l_fLockSide) ? 8 : l_nSide;
	}

    gDisplay.xOpenDialog(DLG_EDARMY, edarmyEvent, edarmyLegal, edarmyCursor, edarmyPrePost, edarmyDraw);

	if (fHero) xSetScrollbarRange(SBAR_NUMBER,0,6);

	xcListboxGfx *plb;
	plb = GETLBOXGFX(LB_SIDE);
	if (plb) {
		plb->xResetData();
		plb->xAddDataList(MAX_PLAYERS+1);
	}

    draw_edarmy(TRUE);
    xLegalButtons();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// edarmyEvent()
//
static xWORD edarmyEvent(xcEvent *p_e)
{
	xWORD id,i;

    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
            break;
        case xk_ET_COMMAND:
            break;
        case xk_ET_BUTTON:
            switch (p_e->xGetMessage()) {
                case BUTT_OKAY:
					g.Army[l_id] = l_army;
                    gDisplay.xCloseDialog();
                    break;
                case BUTT_CANCEL:
					if (g.Army[g.nMaxArmies-1].fUsed == FALSE) {
 						g.nMaxArmies -= 1;
						if (g.nMaxArmies == 1) g.nMaxArmies = 0;
					}
                   gDisplay.xCloseDialog();
                    break;
                case BUTT_DELETE:
					for (i=l_id; i<g.nMaxArmies-1; i++) {
						g.Army[i] = g.Army[i+1];
					}
					g.nMaxArmies -= 1;
					if (g.nMaxArmies == 1) g.nMaxArmies = 0;
                    gDisplay.xCloseDialog();
                    break;
                case BUTT_ARMY0:
                case BUTT_ARMY1:
                case BUTT_ARMY2:
                case BUTT_ARMY3:
                case BUTT_ARMY4:
                case BUTT_ARMY5:
                case BUTT_ARMY6:
                case BUTT_ARMY7:
                case BUTT_ARMY8:
                case BUTT_ARMY9:
                case BUTT_ARMY10:
                case BUTT_ARMY11:
                case BUTT_ARMY12:
                case BUTT_ARMY13:
                case BUTT_ARMY14:
					id = p_e->xGetMessage() - BUTT_ARMY0;
					if (l_army.bType == id) break;
					xMarkIcon(IM_ARMY0+l_army.bType);
					l_army.bType = id;
					xMarkIcon(IM_ARMY0+id);
					xLegalButtons();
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
             switch (p_e->xGetMessage()) {
                case LB_SIDE:
					id = (xWORD) p_e->xGetData();
					if (!g.Player[id].fUsed || l_fLockSide) {
						xSetListboxSelection(LB_SIDE,l_army.bOwner);
						draw_edarmy(FALSE);
					} else {
						l_army.bOwner = (xBYTE) id;
						l_army.bType = 0;
						draw_edarmy(TRUE);
					}
					xLegalButtons();
					xRefresh();
                    break;
            }
           break;
        case xk_ET_LBDCLICK:
            break;
        case xk_ET_SCROLLBAR:
            switch (p_e->xGetMessage()) {
                case SBAR_CHANCE:
					l_army.nChance = (xBYTE) p_e->xGetData();
					xSetStrvf(STRV_CHANCE,"%d %%",l_army.nChance);
					xLegalButtons();
					xRefresh();
                    break;
                case SBAR_NUMBER:
					l_army.nNumber = (xBYTE) p_e->xGetData()+1;
					xSetStrvf(STRV_NUMBER,"%d",l_army.nNumber);
					xLegalButtons();
					xRefresh();
                    break;
            }
            break;
        case xk_ET_HELPON:
            {
            xcButton *pbutt = GETBUTT(p_e->xGetMessage());
            char shorthelp[32],longhelp[64];
			if (p_e->xGetMessage() >= BUTT_ARMY0 && p_e->xGetMessage() <= BUTT_ARMY14) {
				popupArmy(p_e->xGetX(), p_e->xGetY(), l_army.bOwner, p_e->xGetMessage() - BUTT_ARMY0);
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
// edarmyLegal()
//
static void edarmyLegal(void)
{
	xWORD i;

	for (i=0;i<15;i++) {
		if (g.ArmyData.Army[l_army.bOwner][i].szCode[0])
			xSetButton(BUTT_ARMY0+i,xk_UP);
		else
			xSetButton(BUTT_ARMY0+i,xk_NOTACTIVE);
	}

	xEnableScrollbar(SBAR_CHANCE);
	xEnableScrollbar(SBAR_NUMBER);

	if (l_fNew)
		xSetButton(BUTT_DELETE,xk_NOTACTIVE);
	else
		xSetButton(BUTT_DELETE,xk_UP);
    xSetButton(BUTT_OKAY,xk_UP);
    xSetButton(BUTT_CANCEL,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// edarmyCursor()
//
static void edarmyCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// edarmyPrePost()
//
static void edarmyPrePost(xWORD p_nFlag)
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
// edarmyDraw()
//
static void edarmyDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
{
	static int l_nColor[MAX_PLAYERS+1] = {kWhite,kYellow,kOrange,kRed,kGreen,kBlue,kLightBlue,kPurple,kGray};
	xWORD id,nSide,nSelSide;

    switch (p_id) {
        case LB_SIDE:
			if (g.Player[p_iData].fUsed) {
				xSetFont(FO_SMALL,l_nColor[p_iData],0,0,0x00);
				xStringL(p_iX+4, p_iY+1, g.Player[p_iData].szName);
			} else {
				xSetFont(FO_SMALL,kGray,0,0,0x00);
				xStringL(p_iX+4, p_iY+1, wtText(k_TXT_NOTUSED));
			}
            break;
 		case IM_ARMY0:
 		case IM_ARMY1:
 		case IM_ARMY2:
 		case IM_ARMY3:
 		case IM_ARMY4:
 		case IM_ARMY5:
 		case IM_ARMY6:
 		case IM_ARMY7:
 		case IM_ARMY8:
 		case IM_ARMY9:
 		case IM_ARMY10:
 		case IM_ARMY11:
 		case IM_ARMY12:
 		case IM_ARMY13:
 		case IM_ARMY14:
			id = p_id - IM_ARMY0;
			nSelSide = nSide = l_army.bOwner;
			if (nSelSide >= MAX_PLAYERS) nSelSide = 0;
			if (g.ArmyData.Army[nSide][id].szCode[0]) {
				drawArmy(p_iX,p_iY,id,nSide,(l_army.bType == id)?IMD_SELFRAME0+nSelSide:IMD_FRAME8);
			} else {
				drawArmy(p_iX,p_iY,-1,nSide,IMD_FRAME8);
			}
			break;
       default:
            break;
    }
    return;
}


/////////////////////////////////////////////////////////
//
// draw_edarmy()
//
static void draw_edarmy(BOOL p_fDrawAll)
{
	xWORD i;

	if (p_fDrawAll) {
		xSetListboxSelection(LB_SIDE,l_army.bOwner);
		xSetScrollbar(SBAR_CHANCE,l_army.nChance);
		xSetScrollbar(SBAR_NUMBER,l_army.nNumber-1);

		for (i=0;i<15;i++) {
			xMarkIcon(IM_ARMY0+i);
		}
	}

	xSetStrvf(STRV_CHANCE,"%d %%",l_army.nChance);
	xSetStrvf(STRV_NUMBER,"%d",l_army.nNumber);

    return;
}



// End of EDARMY.CPP
