// EDRUIN.CPP
//
// Code file for the view: V_EDRUIN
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
#include "edruin.h"
#include "vedruin.h"

#include "load.h"
#include "pwrlist.h"
#include "intro.h"
#include "itemchn.h"

// Static function declarations
static xWORD edruinEvent(xcEvent *p_e);
static void edruinLegal(void);
static void edruinCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void edruinPrePost(xWORD p_nFlag);
static void edruinDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_edruin(BOOL p_fDrawAll);



static xWORD l_nRuin,l_nItem;
static xWORD l_nLboxType[MAX_SITETYPES],l_nNum,l_nTypeLbox[MAX_SITETYPES];

static xWORD l_nPowerList[] = 
{
	POWER_NULL, POWER_LEADERSHIP, POWER_CHAOS, POWER_MORALE, POWER_FEAR,
		POWER_FORTIFY, POWER_SIEGE, POWER_MOVEMENT, POWER_STRENGTH,
		POWER_HITS, POWER_MOVEBONUS, POWER_GOLD, POWER_ENGINEER,
		POWER_FLY, POWER_SPEED, POWER_VIEW
};
static xWORD l_nPowerNum = sizeof(l_nPowerList) / sizeof(xWORD);

static void addPower(POWER *pwr);
static void addItem(char *szCode, xWORD nChance);

/////////////////////////////////////////////////////////
//
// openEdruin()
//
void openEdruin(xWORD nX, xWORD nY)
{
	l_nRuin = getNearestRuinAt(nX,nY,TRUE);
	if (l_nRuin < 0) return;
	gBigStratDisplay.Init(0,0,200,250,NULL,TRUE);
	gBigStratDisplay.SetMode(STRATMODE_RUINS,l_nRuin);

    gDisplay.xOpenDialog(DLG_EDRUIN, edruinEvent, edruinLegal, edruinCursor, edruinPrePost, edruinDraw);

	// Set up listboxes
	xWORD i;
	xResetListboxData(LB_TYPE);
	l_nNum = 0;
	for (i=0;i<MAX_RUINTYPES;i++) {
		if (g.RuinData[i].szCode[0]) {
			xAddListboxData(LB_TYPE,getSetName(g.RuinData[i].szCode,kPathRuin));
			l_nTypeLbox[i] = l_nNum;
			l_nLboxType[l_nNum++] = i;
		} else {
			// Do nothing
		}
	}
	xResetListboxData(LB_MONSTER);
	xAddListboxData(LB_MONSTER,wtText(k_TXT_TERR_NOMONSTER));
	xAddListboxData(LB_MONSTER,wtText(k_TXT_TERR_RANDMONSTER));
	for (i=0;i<MAX_MONSTERS;i++) {
		xAddListboxData(LB_MONSTER,g.Monster[i].szName);
	}


    draw_edruin(TRUE);
    xLegalButtons();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// edruinEvent()
//
static xWORD edruinEvent(xcEvent *p_e)
{
	xWORD lx,ly,x,y,s,id;
	char filename[80];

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
                 case BUTT_POWER:
                    openPwrlist(l_nPowerNum,l_nPowerList,addPower,&(g.Ruin[l_nRuin].Special));
                    break;
                 case BUTT_ITEM0:
                 case BUTT_ITEM1:
                 case BUTT_ITEM2:
					id = p_e->xGetMessage() - BUTT_ITEM0;
					l_nItem = id;
					openItemchn(g.Ruin[l_nRuin].ri[id].nChance,
								addItem,
								g.Ruin[l_nRuin].ri[id].szCode,
								TRUE);
                    break;
                 case BUTT_EDIT:
					sprintf(filename,"SCENARIO\\%s\\%s.Txt",gScenario,g.Ruin[l_nRuin].szSpecialFile);
					openIntro(filename);
                    break;
           }
            break;
        case xk_ET_RADIOBUTT:
            break;
        case xk_ET_CHECKBOX:
            switch (p_e->xGetMessage()) {
                case BUTT_AGRADE:
                    g.Ruin[l_nRuin].fAGrade = (xBOOL) p_e->xGetData();
					gBigStratDisplay.ForceMode(STRATMODE_RUINS,l_nRuin);
					draw_edruin(FALSE);
					xLegalButtons();
					xRefresh();
                    break;
                case BUTT_EMPTY:
                    g.Ruin[l_nRuin].fEmpty = (xBOOL) p_e->xGetData();
 					xLegalButtons();
					xRefresh();
                    break;
                case BUTT_MANA:
                    g.Ruin[l_nRuin].fMana = (xBOOL) p_e->xGetData();
 					xLegalButtons();
					xRefresh();
                    break;
                case BUTT_ALLY:
                    g.Ruin[l_nRuin].fAllies = (xBOOL) p_e->xGetData();
 					xLegalButtons();
					xRefresh();
                    break;
                case BUTT_ITEM:
                    g.Ruin[l_nRuin].fItem = (xBOOL) p_e->xGetData();
 					xLegalButtons();
					xRefresh();
                    break;
                case BUTT_GOLD:
                    g.Ruin[l_nRuin].fGold = (xBOOL) p_e->xGetData();
 					xLegalButtons();
					xRefresh();
                    break;
                case BUTT_SAGE:
                    g.Ruin[l_nRuin].fSage = (xBOOL) p_e->xGetData();
 					xLegalButtons();
					xRefresh();
                    break;
                case BUTT_SPECIAL:
                    g.Ruin[l_nRuin].fSpecial = (xBOOL) p_e->xGetData();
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
					s = getNearestRuinAt(x,y,TRUE);
					if (s == l_nRuin) break;
					l_nRuin = s;
					gBigStratDisplay.SetMode(STRATMODE_RUINS,l_nRuin);
					draw_edruin(TRUE);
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
					xGetStre(EDIT_NAME,g.Ruin[l_nRuin].szName);
                    break;
                case EDIT_DESCRIPTION:
					xGetStre(EDIT_DESCRIPTION,g.Ruin[l_nRuin].szDescription);
                    break;
                case EDIT_FILE:
					xGetStre(EDIT_FILE,g.Ruin[l_nRuin].szSpecialFile);
					xLegalButtons();
					xRefresh();
                    break;
            }
            break;
        case xk_ET_LISTBOX:
             switch (p_e->xGetMessage()) {
                case LB_TYPE:
					g.Ruin[l_nRuin].bType = (xBYTE) l_nLboxType[p_e->xGetData()];
					gBigStratDisplay.ForceMode(STRATMODE_RUINS,l_nRuin);
					draw_edruin(FALSE);
					xLegalButtons();
					xRefresh();
                    break;
                case LB_MONSTER:
					g.Ruin[l_nRuin].nMonster = p_e->xGetData()-2;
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
					g.Ruin[l_nRuin].nChance = (xWORD) p_e->xGetData();
					xSetStrvf(STRV_CHANCE,"%d %%",g.Ruin[l_nRuin].nChance);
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
// edruinLegal()
//
static void edruinLegal(void)
{
	char str[80];

    xSetButton(EDIT_NAME,xk_UP);
    xSetButton(EDIT_DESCRIPTION,xk_UP);
    xSetButton(PAD_STRAT,xk_UP);

    xSetButton(BUTT_AGRADE,xk_UP);

    xSetButton(BUTT_EMPTY,xk_UP);
    xSetButton(BUTT_SAGE,xk_UP);
    xSetButton(BUTT_GOLD,xk_UP);
    xSetButton(BUTT_ITEM,xk_UP);
    xSetButton(BUTT_ALLY,xk_UP);
    xSetButton(BUTT_MANA,xk_UP);
    xSetButton(BUTT_SPECIAL,xk_UP);

    xSetButton(EDIT_FILE,xk_UP);
	xGetStre(EDIT_FILE,str);
	if (str[0])
		xSetButton(BUTT_EDIT,xk_UP);
	else
		xSetButton(BUTT_EDIT,xk_NOTACTIVE);
    xSetButton(BUTT_POWER,xk_UP);

    xSetButton(BUTT_ITEM0,xk_UP);
    xSetButton(BUTT_ITEM1,xk_UP);
    xSetButton(BUTT_ITEM2,xk_UP);

	xEnableScrollbar(SBAR_CHANCE);

    xSetButton(BUTT_DONE,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// edruinCursor()
//
static void edruinCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// edruinPrePost()
//
static void edruinPrePost(xWORD p_nFlag)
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
// edruinDraw()
//
static void edruinDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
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
// draw_edruin()
//
static void draw_edruin(BOOL p_fDrawAll)
{
	xWORD nSel,i;
	char str[80];

	if (p_fDrawAll) {
		xSetStre(EDIT_NAME,g.Ruin[l_nRuin].szName);
		xSetStre(EDIT_DESCRIPTION,g.Ruin[l_nRuin].szDescription);
		xSetStre(EDIT_FILE,g.Ruin[l_nRuin].szSpecialFile);

		xSetCheckbox(BUTT_AGRADE,g.Ruin[l_nRuin].fAGrade);

		xSetCheckbox(BUTT_EMPTY,g.Ruin[l_nRuin].fEmpty);
		xSetCheckbox(BUTT_MANA, g.Ruin[l_nRuin].fMana);
		xSetCheckbox(BUTT_GOLD, g.Ruin[l_nRuin].fGold);
		xSetCheckbox(BUTT_SAGE, g.Ruin[l_nRuin].fSage);
		xSetCheckbox(BUTT_ALLY, g.Ruin[l_nRuin].fAllies);
		xSetCheckbox(BUTT_ITEM, g.Ruin[l_nRuin].fItem);
		xSetCheckbox(BUTT_SPECIAL,g.Ruin[l_nRuin].fSpecial);

		nSel = l_nTypeLbox[g.Ruin[l_nRuin].bType];
		xSetListboxSelection(LB_TYPE,nSel);
		xcListbox *plb = GETLBOX(LB_TYPE);
		if (plb) plb->xShowPosition(nSel);

		nSel = g.Ruin[l_nRuin].nMonster + 2;
		xSetListboxSelection(LB_MONSTER,nSel);
		plb = GETLBOX(LB_MONSTER);
		if (plb) plb->xShowPosition(nSel);

		xSetScrollbar(SBAR_CHANCE,g.Ruin[l_nRuin].nChance);

	}

	// Power
	getPowerName(&(g.Ruin[l_nRuin].Special), TRUE, str);
	xSetStrv(STRV_POWER,str);


	// Items
	for (i=0;i<MAX_RUINITEMS;i++) {
		if (g.Ruin[l_nRuin].ri[i].szCode[0]) {
			xSetStrvf(STRV_ITEM0+i,"%d. %s (%d %%)",i+1,g.Ruin[l_nRuin].ri[i].szName,g.Ruin[l_nRuin].ri[i].nChance);
		} else {
			xSetStrvf(STRV_ITEM0+i,"%d. -",i+1);
		}
	}

	xMarkIcon(IM_STRAT);

	xSetStrvf(STRV_CHANCE,"%d %%",g.Ruin[l_nRuin].nChance);


    return;
}

/////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////


static void addPower(POWER *pwr)
{
	if (!pwr) return;

	g.Ruin[l_nRuin].Special = *pwr;
	draw_edruin(FALSE);
	xLegalButtons();
	xRefresh();
}

static void addItem(char *szCode, xWORD nChance)
{
	if (!szCode) return;

	g.Ruin[l_nRuin].ri[l_nItem].nChance = nChance;
	strcpy(g.Ruin[l_nRuin].ri[l_nItem].szCode, szCode);

	char filename[80];
	xcFile f;
	ITEM itm;
	sprintf(filename,"ITEMS\\%s.ITM",szCode);
	if (f.xOpen(filename,xk_MODE_READ)) {
		f.xRead(&itm,sizeof(itm));
		f.xClose();
		strcpy(g.Ruin[l_nRuin].ri[l_nItem].szName,itm.szName);
	}

	draw_edruin(FALSE);
	xLegalButtons();
	xRefresh();
}


xWORD getNearestRuinAt(xWORD p_nX, xWORD p_nY, BOOL p_fSeen)
{
	xWORD i,s=-1;
	xWORD d,bestd=1000/*,nFlag*/;
	MAP *pmap;

	//nFlag = 0x01 << g.nViewingPlayer;

	for (i=0;i<g.nMaxRuins;i++) {

		pmap = PMAPXY(g.Ruin[i].nX,g.Ruin[i].nY);

		//if (g.Options.fHiddenMap && p_fSeen && !(pmap->bSideSeen & nFlag))
		//			continue;

		d = APPROX_DIST(p_nX,p_nY,g.Ruin[i].nX,g.Ruin[i].nY);
		if (d < bestd) {
			bestd = d;
			s = i;
		}
    }

    return s;
}

xWORD getRuinAt(xWORD p_nX, xWORD p_nY)
{
	xWORD i; 

	for (i=0;i<g.nMaxRuins;i++) {
		if (g.Ruin[i].nX == p_nX && g.Ruin[i].nY == p_nY)
			return i;
	}
	return -1;
}


// End of EDRUIN.CPP
