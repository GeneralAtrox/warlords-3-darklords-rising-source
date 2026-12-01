// DIPSET.CPP
//
// Code file for the view: V_DIPSET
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
#include "dipset.h"
#include "vdipset.h"

#include "sides.h"


// Static function declarations
static xWORD dipsetEvent(xcEvent *p_e);
static void dipsetLegal(void);
static void dipsetCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void dipsetPrePost(xWORD p_nFlag);
static void dipsetDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_dipset(BOOL p_fDrawAll);


static SCENARIO_DIPLOMACY *l_sd,l_tsd;
static xWORD l_num,l_id,*l_pnum;
static xBOOL l_fAppending;


/////////////////////////////////////////////////////////
//
// openDipset()
//
void openDipset(SCENARIO_DIPLOMACY *p_sd, xWORD num, xWORD id, xWORD *pnum)
{
	l_sd = p_sd;
	l_num = num;
	l_id = id;
	l_fAppending = (l_id >= l_num);
	l_pnum = pnum;

	if (l_id >= l_num) {
		// Set up new record
		l_tsd.nSide0 = -1;
		l_tsd.nSide1 = -1;
		l_tsd.nType = -1;
		l_tsd.nValue = 0;
		l_tsd.nChance = 100;
	} else {
		l_tsd = l_sd[l_id];
	}

    gDisplay.xOpenDialog(DLG_DIPSET, dipsetEvent, dipsetLegal, dipsetCursor, dipsetPrePost, dipsetDraw);

    draw_dipset(TRUE);
    xLegalButtons();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// dipsetEvent()
//
static xWORD dipsetEvent(xcEvent *p_e)
{
    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
            break;
        case xk_ET_COMMAND:
            break;
        case xk_ET_BUTTON:
            switch (p_e->xGetMessage()) {
                case BUTT_OKAY:
					l_sd[l_id] = l_tsd;
					if (l_fAppending) *l_pnum += 1;
                    gDisplay.xCloseDialog();
                    break;
                case BUTT_CANCEL:
                    gDisplay.xCloseDialog();
                    break;
                case BUTT_DELETE:
					if (!l_fAppending) {
						xWORD i;
						for (i=l_id; i<l_num-1; i++) {
							l_sd[i] = l_sd[i+1];
						}
						*l_pnum -= 1;
					}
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
                case LB_SIDE0:
					l_tsd.nSide0 = (xWORD) p_e->xGetData();
                    break;
                case LB_SIDE1:
					l_tsd.nSide1 = (xWORD) p_e->xGetData();
                    break;
                case LB_SB:
					switch (p_e->xGetData()) {
					case 0:
						l_tsd.nType = SD_STANDING;
						l_tsd.nValue = 0;
						break;
					case 1:
						l_tsd.nType = SD_STANDING;
						l_tsd.nValue = 1;
						break;
					case 2:
						l_tsd.nType = SD_STANDING;
						l_tsd.nValue = 2;
						break;
					case 3:
						l_tsd.nType = SD_STANDING;
						l_tsd.nValue = 3;
						break;
					case 4:
						l_tsd.nType = SD_INDEX;
						l_tsd.nValue = -10;
						break;
					case 5:
						l_tsd.nType = SD_INDEX;
						l_tsd.nValue = -1;
						break;
					case 6:
						l_tsd.nType = SD_INDEX;
						l_tsd.nValue = 0;
						break;
					case 7:
						l_tsd.nType = SD_INDEX;
						l_tsd.nValue = 3;
						break;
					case 8:
						l_tsd.nType = SD_INDEX;
						l_tsd.nValue = 8;
						break;
					case 9:
						l_tsd.nType = SD_INDEX;
						l_tsd.nValue = 16;
						break;
					case 10:
						l_tsd.nType = SD_INDEX;
						l_tsd.nValue = 50;
						break;
					}
                    break;
            }
			xLegalButtons();
			xRefresh();
            break;
        case xk_ET_LBDCLICK:
            break;
        case xk_ET_SCROLLBAR:
            switch (p_e->xGetMessage()) {
                case SBAR_SB:
					xLegalButtons();
					xRefresh();
                    break;
                case SBAR_CHANCE:
					l_tsd.nChance = (xWORD) p_e->xGetData();
					draw_dipset(FALSE);
					xLegalButtons();
					xRefresh();
                    break;
            }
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
// dipsetLegal()
//
static void dipsetLegal(void)
{
	xEnableScrollbar(SBAR_CHANCE);
	if (l_fAppending)
		xSetButton(BUTT_DELETE,xk_NOTACTIVE);
	else
		xSetButton(BUTT_DELETE,xk_UP);
	if (l_tsd.nType < 0 || l_tsd.nSide0 < 0 || l_tsd.nSide1 < 0)
		xSetButton(BUTT_OKAY,xk_NOTACTIVE);
	else
		xSetButton(BUTT_OKAY,xk_UP);
    xSetButton(BUTT_CANCEL,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// dipsetCursor()
//
static void dipsetCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// dipsetPrePost()
//
static void dipsetPrePost(xWORD p_nFlag)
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
// dipsetDraw()
//
static void dipsetDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
{
	static int l_nColor[MAX_PLAYERS] = {kWhite,kYellow,kOrange,kRed,kGreen,kBlue,kLightBlue,kPurple};

    switch (p_id) {
        case LB_SIDE0:
        case LB_SIDE1:
			if (g_ss[p_iData].fUsed) {
				xSetFont(FO_SMALL,l_nColor[p_iData],0,0,0x00);
				xStringL(p_iX+4, p_iY+1, g_ss[p_iData].szName);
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
// draw_dipset()
//
static void draw_dipset(BOOL p_fDrawAll)
{
	if (p_fDrawAll) {

		// Set up the listboxes
		xcListboxGfx *plb;
		plb = GETLBOXGFX(LB_SIDE0);
		if (plb) {
			plb->xResetData();
			plb->xAddDataList(MAX_PLAYERS);
		}
		plb = GETLBOXGFX(LB_SIDE1);
		if (plb) {
			plb->xResetData();
			plb->xAddDataList(MAX_PLAYERS);
		}

		xResetListboxData(LB_SB);
		xAddListboxData(LB_SB,wtTextId(k_TXT_DIPSTAND,0));
		xAddListboxData(LB_SB,wtTextId(k_TXT_DIPSTAND,1));
		xAddListboxData(LB_SB,wtTextId(k_TXT_DIPSTAND,2));
		xAddListboxData(LB_SB,wtTextId(k_TXT_DIPSTAND,3));
		xAddListboxData(LB_SB,wtTextId(k_TXT_DIPBIAS,0));
		xAddListboxData(LB_SB,wtTextId(k_TXT_DIPBIAS,1));
		xAddListboxData(LB_SB,wtTextId(k_TXT_DIPBIAS,2));
		xAddListboxData(LB_SB,wtTextId(k_TXT_DIPBIAS,3));
		xAddListboxData(LB_SB,wtTextId(k_TXT_DIPBIAS,4));
		xAddListboxData(LB_SB,wtTextId(k_TXT_DIPBIAS,5));
		xAddListboxData(LB_SB,wtTextId(k_TXT_DIPBIAS,6));

		// Set the scrollbars
		if (xGetScrollbar(SBAR_CHANCE) != l_tsd.nChance) {
			xSetScrollbar(SBAR_CHANCE,l_tsd.nChance);
		}

		if (!l_fAppending) {
			xWORD nBias=-1;
			xSetListboxSelection(LB_SIDE0,l_tsd.nSide0);
			xSetListboxSelection(LB_SIDE1,l_tsd.nSide1);
			if (l_tsd.nType == SD_STANDING) {
				nBias = l_tsd.nValue;
			} else if (l_tsd.nType == SD_INDEX) {
				if (l_tsd.nValue < -5) {
					nBias = 0+4;
				} else if (l_tsd.nValue < 0) {
					nBias = 1+4;
				} else if (l_tsd.nValue == 0) {
					nBias = 2+4;
				} else if (l_tsd.nValue < 6) {
					nBias = 3+4;
				} else if (l_tsd.nValue < 11) {
					nBias = 4+4;
				} else if (l_tsd.nValue < 21) {
					nBias = 5+4;
				} else {
					nBias = 6+4;
				}
			}
			xSetListboxSelection(LB_SB,nBias);
		}
	}

	xSetStrvf(STRV_CHANCE,"%d %%",l_tsd.nChance);

    return;
}



// End of DIPSET.CPP
