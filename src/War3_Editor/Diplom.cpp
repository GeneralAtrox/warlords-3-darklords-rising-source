// DIPLOM.CPP
//
// Code file for the view: V_DIPLOM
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
#include "diplom.h"
#include "vdiplom.h"

#include "sides.h"
#include "dipset.h"


// Static function declarations
static xWORD diplomEvent(xcEvent *p_e);
static void diplomLegal(void);
static void diplomCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void diplomPrePost(xWORD p_nFlag);
static void diplomDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_diplom(BOOL p_fDrawAll);

static void loadDiplom(void);
static void saveDiplom(void);

#define MAXDIP 14

static SCENARIO_DIPLOMACY l_sd[MAXDIP];
static xWORD l_num;

/////////////////////////////////////////////////////////
//
// openDiplom()
//
void openDiplom(void)
{
	loadDiplom();

    gDisplay.xOpenScreen(SCR_DIPLOM, diplomEvent, diplomLegal, diplomCursor, diplomPrePost, diplomDraw);

    draw_diplom(TRUE);
    xLegalButtons();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// diplomEvent()
//
static xWORD diplomEvent(xcEvent *p_e)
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
					saveDiplom();
                    openScenmnu();
                    break;
                case BUTT_CANCEL:
                    openScenmnu();
                    break;

				case BUTT_0:
				case BUTT_1:
				case BUTT_2:
				case BUTT_3:
				case BUTT_4:
				case BUTT_5:
				case BUTT_6:
				case BUTT_7:
				case BUTT_8:
				case BUTT_9:
				case BUTT_10:
				case BUTT_11:
				case BUTT_12:
				case BUTT_13:
					id = p_e->xGetMessage() - BUTT_0;
					if (id < l_num) {
						openDipset(l_sd,l_num,id,&l_num);
					} else  {
						openDipset(l_sd,l_num,l_num,&l_num);
					}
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
// diplomLegal()
//
static void diplomLegal(void)
{
	xWORD i;

	for (i=0;i<MAXDIP;i++) {
		xSetButton(BUTT_0+i,xk_UP);
	}

    xSetButton(BUTT_OKAY,xk_UP);
    xSetButton(BUTT_CANCEL,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// diplomCursor()
//
static void diplomCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// diplomPrePost()
//
static void diplomPrePost(xWORD p_nFlag)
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
			draw_diplom(FALSE);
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
// diplomDraw()
//
static void diplomDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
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
// draw_diplom()
//
static void draw_diplom(BOOL p_fDrawAll)
{
	xWORD i,nBias;
	static int l_nColor[MAX_PLAYERS] = {kWhite,kYellow,kOrange,kRed,kGreen,kBlue,kLightBlue,kPurple};

	for (i=0;i<MAXDIP;i++) {
		if (i < l_num) {

			xSetStrvColor(STRV_A0+i,l_nColor[l_sd[i].nSide0],kBlack);
			xSetStrvColor(STRV_B0+i,l_nColor[l_sd[i].nSide1],kBlack);

			xSetStrvf(STRV_NUM0+i,"%d.",i+1);
			xSetStrvf(STRV_A0+i,"%s", g_ss[l_sd[i].nSide0].szName);
			xSetStrvf(STRV_B0+i,"%s", g_ss[l_sd[i].nSide1].szName);
			xSetStrvf(STRV_C0+i,"%d %%",l_sd[i].nChance);
			if (l_sd[i].nType == SD_STANDING) {
				xSetStrv(STRV_S0+i,wtTextId(k_TXT_DIPSTAND,l_sd[i].nValue));
				//xSetStrvf(STRV_S0+i,"Standing %d",l_sd[i].nValue);
			} else {
				if (l_sd[i].nValue < -5) {
					nBias = 0;
				} else if (l_sd[i].nValue < 0) {
					nBias = 1;
				} else if (l_sd[i].nValue == 0) {
					nBias = 2;
				} else if (l_sd[i].nValue < 6) {
					nBias = 3;
				} else if (l_sd[i].nValue < 11) {
					nBias = 4;
				} else if (l_sd[i].nValue < 21) {
					nBias = 5;
				} else {
					nBias = 6;
				}
				xSetStrv(STRV_S0+i,wtTextId(k_TXT_DIPBIAS,nBias));
				//xSetStrvf(STRV_S0+i,"Bias %d (%d)",l_sd[i].nValue,nBias);
			}
		} else if (i == l_num) {
			xSetStrvf(STRV_NUM0+i,"%d.",i+1);
			xSetStrv(STRV_A0+i,"");
			xSetStrv(STRV_B0+i,"");
			xSetStrv(STRV_S0+i,"");
			xSetStrv(STRV_C0+i,"");
		} else {
			xSetStrv(STRV_NUM0+i,"");
			xSetStrv(STRV_A0+i,"");
			xSetStrv(STRV_B0+i,"");
			xSetStrv(STRV_S0+i,"");
			xSetStrv(STRV_C0+i,"");
		}
	}

    return;
}

static void loadDiplom(void)
{
	xcFile f;
	xWORD i,nCount;

	l_num = 0;

	if (f.xOpen("DIPLOM.INI",xk_MODE_READ,kPathScenario)) {

		f.xRead(&nCount,sizeof(nCount));
		if (nCount > MAXDIP) nCount = MAXDIP;
	 
		for (i=0;i<nCount;i++) {
			f.xRead(&(l_sd[i]),sizeof(SCENARIO_DIPLOMACY));
		}
		l_num = nCount;
		f.xClose();
	}

	if (f.xOpen("SIDES.DAT",xk_MODE_READ,kPathScenario)) {
		for (i=0;i<MAX_PLAYERS+1;i++) {
			if (f.xRead(&(g_ss[i]),sizeof(SCENARIO_SIDE)) < sizeof(SCENARIO_SIDE)) return;
		}
		f.xClose();
	}
	return;
}

static void saveDiplom(void)
{
	xcFile f;
	xWORD i;

	if (f.xOpen("DIPLOM.INI",xk_MODE_WRITE,kPathScenario)) {

		f.xWrite(&l_num,sizeof(l_num));
		for (i=0;i<l_num;i++) {
			f.xWrite(&(l_sd[i]),sizeof(SCENARIO_DIPLOMACY));
		}
		f.xClose();
	}
	return;
}



// End of DIPLOM.CPP
