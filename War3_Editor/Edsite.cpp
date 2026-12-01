// EDSITE.CPP
//
// Code file for the view: V_EDSITE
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
// End of user include file
#include "edsite.h"
#include "vedsite.h"

#include "mapdisp.h"
#include "strdisp.h"
#include "load.h"

// Static function declarations
static xWORD edsiteEvent(xcEvent *p_e);
static void edsiteLegal(void);
static void edsiteCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void edsitePrePost(xWORD p_nFlag);
static void edsiteDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_edsite(BOOL p_fDrawAll);


static xWORD l_nSite;
static xWORD l_nLboxType[MAX_SITETYPES],l_nNum,l_nTypeLbox[MAX_SITETYPES];

/////////////////////////////////////////////////////////
//
// openEdsite()
//
void openEdsite(xWORD nX, xWORD nY)
{
	l_nSite = getNearestSiteAt(nX,nY,TRUE);
	if (l_nSite < 0) return;
	gBigStratDisplay.Init(0,0,200,250,NULL,TRUE);
	gBigStratDisplay.SetMode(STRATMODE_SITES,l_nSite);

    gDisplay.xOpenDialog(DLG_EDSITE, edsiteEvent, edsiteLegal, edsiteCursor, edsitePrePost, edsiteDraw);

	// Set up listbox
	xWORD i;
	xResetListboxData(LB_TYPE);
	l_nNum = 0;
	for (i=0;i<MAX_SITETYPES;i++) {
		if (g.SiteData[i].szCode[0]) {
			xAddListboxData(LB_TYPE,g.SiteData[i].szName);
			l_nTypeLbox[i] = l_nNum;
			l_nLboxType[l_nNum++] = i;
		} else {
			// Do nothing
		}
	}

    draw_edsite(TRUE);
    xLegalButtons();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// edsiteEvent()
//
static xWORD edsiteEvent(xcEvent *p_e)
{
	xWORD lx,ly,x,y,s;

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
            }
            break;
        case xk_ET_RADIOBUTT:
            break;
        case xk_ET_CHECKBOX:
            switch (p_e->xGetMessage()) {
                case BUTT_RAZED:
                    g.Site[l_nSite].fRazed = (xBOOL) p_e->xGetData();
 					xLegalButtons();
					xRefresh();
                    break;
            }
            break;
        case xk_ET_PADMOVE:
        case xk_ET_PADDOWN:
			switch (p_e->xGetMessage()) {
				case PAD_STRAT:
					lx = (xWORD) p_e->xGetLocalX();
					ly = (xWORD) p_e->xGetLocalY();
					gBigStratDisplay.ConvertLocalXY(lx, ly, &x, &y);
					s = getNearestSiteAt(x,y,TRUE);
					if (s == l_nSite) break;
					l_nSite = s;
					gBigStratDisplay.SetMode(STRATMODE_SITES,l_nSite);
					draw_edsite(TRUE);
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
					xGetStre(EDIT_NAME,g.Site[l_nSite].szName);
                    break;
                case EDIT_DESCRIPTION:
					xGetStre(EDIT_DESCRIPTION,g.Site[l_nSite].szDescription);
                    break;
            }
            break;
        case xk_ET_LISTBOX:
			g.Site[l_nSite].bType = (xBYTE) l_nLboxType[p_e->xGetData()];
			gBigStratDisplay.ForceMode(STRATMODE_SITES,l_nSite);
			draw_edsite(FALSE);
			xLegalButtons();
			xRefresh();
            break;
        case xk_ET_LBDCLICK:
            break;
        case xk_ET_SCROLLBAR:
            switch (p_e->xGetMessage()) {
                case SBAR_CHANCE:
					g.Site[l_nSite].nChance = (xWORD) p_e->xGetData();
					xSetStrvf(STRV_CHANCE,"%d %%",g.Site[l_nSite].nChance);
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
// edsiteLegal()
//
static void edsiteLegal(void)
{
	xEnableScrollbar(SBAR_CHANCE);
    xSetButton(EDIT_NAME,xk_UP);
    xSetButton(EDIT_DESCRIPTION,xk_UP);
    xSetButton(PAD_STRAT,xk_UP);
    xSetButton(BUTT_RAZED,xk_UP);
    xSetButton(BUTT_DONE,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// edsiteCursor()
//
static void edsiteCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// edsitePrePost()
//
static void edsitePrePost(xWORD p_nFlag)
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
// edsiteDraw()
//
static void edsiteDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
{
    switch (p_id) {
        case IM_STRAT:
			gBigStratDisplay.Redraw(FALSE,p_iX,p_iY);
            break;
        default:
            break;
    }
    return;
}


/////////////////////////////////////////////////////////
//
// draw_edsite()
//
static void draw_edsite(BOOL p_fDrawAll)
{
	xWORD nSel;

	if (p_fDrawAll) {
		xSetStre(EDIT_NAME,g.Site[l_nSite].szName);
		xSetStre(EDIT_DESCRIPTION,g.Site[l_nSite].szDescription);

		xSetCheckbox(BUTT_RAZED,g.Site[l_nSite].fRazed);

		nSel = l_nTypeLbox[g.Site[l_nSite].bType];
		xSetListboxSelection(LB_TYPE,nSel);
		xcListbox *plb = GETLBOX(LB_TYPE);
		if (plb) plb->xShowPosition(nSel);

		xSetScrollbar(SBAR_CHANCE,g.Site[l_nSite].nChance);
	}

	xMarkIcon(IM_STRAT);

	xSetStrvf(STRV_CHANCE,"%d %%",g.Site[l_nSite].nChance);


	xWORD nCity = getSiteCity(l_nSite);
	if (nCity < 0) {
		xSetStrv(STRV_CITY,"-");
	} else {
		xSetStrv(STRV_CITY,g.City[nCity].szName);
	}

    return;
}

/////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////

xWORD getNearestSiteAt(xWORD p_nX, xWORD p_nY, BOOL p_fSeen)
{
	xWORD i,s=-1;
	xWORD d,bestd=1000,nFlag;
	MAP *pmap;

	nFlag = 0x01 << g.nViewingPlayer;

	for (i=0;i<g.nMaxSites;i++) {

		pmap = PMAPXY(g.Site[i].nX,g.Site[i].nY);

		//if (g.Options.fHiddenMap && p_fSeen && !(pmap->bSideSeen & nFlag))
		//			continue;

		d = APPROX_DIST(p_nX,p_nY,g.Site[i].nX,g.Site[i].nY);
		if (d < bestd) {
			bestd = d;
			s = i;
		}
    }

    return s;
}

xWORD getSiteCity(xWORD p_nSite)
{
	xWORD c = -1;
	xWORD sx,sy,sarea,cx,cy;
	xWORD i,d,bestd,bestc;
	xWORD ooa_bestd,ooa_bestc;

	sx = g.Site[p_nSite].nX;
	sy = g.Site[p_nSite].nY;
	sarea = PMAPXY(sx,sy)->bArea;

	bestd = ooa_bestd = 1000;
	bestc = ooa_bestc = -1;
	for (i=0;i<g.nMaxCities;i++) {

		if (g.City[i].bLevel == 0) continue;
		cx = g.City[i].nX;
		cy = g.City[i].nY;
		d = APPROX_DIST(sx,sy,cx,cy);

		if (d < ooa_bestd) {
			ooa_bestd = d;
			ooa_bestc = i;
		}
		if (PMAPXY(cx,cy)->bArea == sarea) {
			if (d < bestd) {
				bestd = d;
				bestc = i;
			}
		}
	}

	if (bestc >= 0) {
		c = bestc;
	} else {
		c = ooa_bestc;
	}

	return c;
}


xWORD getSiteAt(xWORD p_nX, xWORD p_nY)
{
	xWORD i; 

	for (i=0;i<g.nMaxSites;i++) {
		if (g.Site[i].nX == p_nX && g.Site[i].nY == p_nY)
			return i;
	}
	return -1;
}

xWORD getCityAt(xWORD p_nX, xWORD p_nY)
{
	xWORD i,c=-1; 

	for (i=0;i<g.nMaxCities;i++) {
		if ((g.City[i].nX == p_nX || g.City[i].nX == p_nX-1) &&
		    (g.City[i].nY == p_nY || g.City[i].nY == p_nY-1))
			return i;
	}
	return c;
}

xWORD getNearestCityAt(xWORD p_nX, xWORD p_nY, xWORD p_nOwner, BOOL p_fSeen)
{
	xWORD i,c=-1;
	xWORD d,bestd=1000/*,nFlag*/;
	MAP *pmap;

	//nFlag = 0x01 << g.nViewingPlayer;

	for (i=0;i<g.nMaxCities;i++) {

		pmap = PMAPXY(g.City[i].nX,g.City[i].nY);

		//if (g.Options.fHiddenMap && p_fSeen && !(pmap->bSideSeen & nFlag))
		//			continue;

		d = APPROX_DIST(p_nX,p_nY,g.City[i].nX,g.City[i].nY);
		if (d < bestd && (p_nOwner==ANY_OWNER || g.City[i].bOwner==(xBYTE)p_nOwner)) {
			bestd = d;
			c = i;
		}
    }

    return c;
}

// End of EDSITE.CPP
