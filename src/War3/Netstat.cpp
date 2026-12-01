// NETSTAT.CPP
//
// Code file for the view: V_NETSTAT
//

#include <stdafx.h>
#include <sage4.h>
#include "resource.h"
#include "res.h"
// User include file (SAGE.INC)
#include "war3.h"
#include "extern.h"
#include "comms.h"
#include "mainscr.h"
#include "army.h"
#include "turn.h"
#include "ds.h"
#include "select.h"
#include "mapdisp.h"
#include "strdisp.h"
#include "prod.h"
#include "prodcty.h"
#include "fight.h"
#include "help.h"
// End of user include file
#include "netstat.h"
#include "vnetstat.h"

#include "xrelcom.h"
#include "MyConnect.h"

// Static function declarations
static xWORD netstatEvent(xcEvent *p_e);
static void netstatLegal(void);
static void netstatCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void netstatPrePost(xWORD p_nFlag);
static void netstatDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_netstat(BOOL p_fDrawAll);



/////////////////////////////////////////////////////////
//
// openNetstat()
//
void openNetstat(void)
{
	if (xCommPlayerNumber() <= 1) return;

    gDisplay.xOpenDialog(DLG_NETSTAT, netstatEvent, netstatLegal, netstatCursor, netstatPrePost, netstatDraw);

    draw_netstat(TRUE);
    xLegalButtons();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// netstatEvent()
//
static xWORD netstatEvent(xcEvent *p_e)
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
// netstatLegal()
//
static void netstatLegal(void)
{
    xSetButton(BUTT_DONE,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// netstatCursor()
//
static void netstatCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// netstatPrePost()
//
static void netstatPrePost(xWORD p_nFlag)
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
// netstatDraw()
//
static void netstatDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
{
    switch (p_id) {
        case 0:
            break;
        default:
            break;
    }
    return;
}


#define RESP_0	250L
#define RESP_1  500L
#define RESP_2  900L

#define REL_0  99.5
#define REL_1  98.0
#define REL_2  90.0

/////////////////////////////////////////////////////////
//
// draw_netstat()
//
static void draw_netstat(BOOL p_fDrawAll)
{
	char szName[MAX_PLAYERS][64];
	xDWORD lResponseTime[MAX_PLAYERS];
	float  rPercentageDropped[MAX_PLAYERS];
	xWORD  nResponseIndex[MAX_PLAYERS];
	xWORD  nReliabilityIndex[MAX_PLAYERS];
	xWORD  nId[MAX_PLAYERS];
	xWORD  i,nPlayers,cnt;
	xDWORD ldrop,ltot;
	float  fperc,fdrop,ftot;

	if (p_fDrawAll) {
		xSetDocFile(DOC_TEXT,"DATA\\NETSTAT.TXT");	
	}

	nPlayers = xCommPlayerNumber()-1;

	// Get the values
	for (i=0,cnt=0;i<xCommPlayerNumber();i++) {
		if (i == xCommMyNumber()) continue;

		nId[cnt] = i;
		strcpy(szName[cnt],gPlayerNames[i]);
		lResponseTime[cnt] = gRelCom.xGetPingTime(i)/2L;

		ltot = gRelCom.xGetTotalPackets(i);
		ldrop= gRelCom.xGetDroppedPackets(i);
		if (ltot == 0L) {
			fperc = (float) 100.0;
		} else {
			fdrop = (float) ldrop;
			ftot  = (float) ltot;
			fperc = (float) 100.0 - (float) (100.0 * fdrop) / (ftot);
		}
		rPercentageDropped[cnt] = fperc;

		if (lResponseTime[cnt] < RESP_0) {
			nResponseIndex[cnt] = 0;
		} else if (lResponseTime[cnt] < RESP_1) {
			nResponseIndex[cnt] = 1;
		} else if (lResponseTime[cnt] < RESP_2) {
			nResponseIndex[cnt] = 2;
		} else {
			nResponseIndex[cnt] = 3;
		}

		if (rPercentageDropped[cnt] > REL_0) {
			nReliabilityIndex[cnt] = 0;
		} else if (rPercentageDropped[cnt] > REL_1) {
			nReliabilityIndex[cnt] = 1;
		} else if (rPercentageDropped[cnt] > REL_2) {
			nReliabilityIndex[cnt] = 2;
		} else {
			nReliabilityIndex[cnt] = 3;
		}

		cnt++;
	}

	// Print them all out
	for (i=0;i<nPlayers;i++) {
		xSetStrvf(STRV_PLAYER0+i,wtText(k_TXT_NETSTAT_PLAYER),nId[i]+1,szName[i]);

		if (nResponseIndex[i] == 0) {
			xSetStrvColor(STRV_RESP0+i,kGreen);
		} else if (nResponseIndex[i] == 1) {
			xSetStrvColor(STRV_RESP0+i,kLightBlue);
		} else if (nResponseIndex[i] == 2) {
			xSetStrvColor(STRV_RESP0+i,kYellow);
		} else {
			xSetStrvColor(STRV_RESP0+i,kRed);
		}
		xSetStrvf(STRV_RESP0+i,wtTextId(k_TXT_NETSTAT_RESPONSE,nResponseIndex[i]),lResponseTime[i]);

		if (nReliabilityIndex[i] == 0) {
			xSetStrvColor(STRV_REL0+i,kGreen);
		} else if (nReliabilityIndex[i] == 1) {
			xSetStrvColor(STRV_REL0+i,kLightBlue);
		} else if (nReliabilityIndex[i] == 2) {
			xSetStrvColor(STRV_REL0+i,kYellow);
		} else {
			xSetStrvColor(STRV_REL0+i,kRed);
		}
		xSetStrvf(STRV_REL0+i,wtTextId(k_TXT_NETSTAT_RELIABILITY,nReliabilityIndex[i]),rPercentageDropped[i]);
	}

    return;
}



// End of NETSTAT.CPP
