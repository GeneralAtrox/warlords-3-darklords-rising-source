// ITEMCHN.CPP
//
// Code file for the view: V_ITEMCHN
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
#include "itemchn.h"
#include "vitemchn.h"


// Static function declarations
static xWORD itemchnEvent(xcEvent *p_e);
static void itemchnLegal(void);
static void itemchnCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void itemchnPrePost(xWORD p_nFlag);
static void itemchnDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_itemchn(BOOL p_fDrawAll);



typedef struct {
	char szCode[MAX_CODE];
	char szName[MAX_NAME];
	xWORD nChance;
} ILINFO;

static ILINFO *l_ilinfo=NULL;
static SCENARIO_ITEMS *l_si;
static char l_szDefault[40];
static xBOOL l_fIncludeBlank;
static xWORD l_nChance;

static void (*l_pfnCallback)(char *szCode, xWORD nChance);
static char l_szCode[MAX_CODE];


/////////////////////////////////////////////////////////
//
// openItemchn()
//
void openItemchn(xWORD p_nChance,
				 void (*p_pfnCallback)(char *szCode, xWORD nChance), 
				 char *p_szDefault/*=NULL*/,
				 xBOOL p_fIncludeBlank/*=FALSE*/)
{
	l_pfnCallback = p_pfnCallback;
	l_szDefault[0] = 0;
	if (p_szDefault) strcpy(l_szDefault,p_szDefault);
	l_fIncludeBlank = p_fIncludeBlank;
	l_nChance = p_nChance;

    gDisplay.xOpenDialog(DLG_ITEMCHN, itemchnEvent, itemchnLegal, itemchnCursor, itemchnPrePost, itemchnDraw);

    draw_itemchn(TRUE);
    xLegalButtons();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// itemchnEvent()
//
static xWORD itemchnEvent(xcEvent *p_e)
{
	xWORD nSel;

    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
            break;
        case xk_ET_COMMAND:
            break;
        case xk_ET_BUTTON:
            switch (p_e->xGetMessage()) {
                case BUTT_OKAY:
					nSel = xGetListboxSelection(LB_ITEM);
					if (nSel >= 0) {
						strcpy(l_szCode,l_ilinfo[nSel].szCode);
					}
                    gDisplay.xCloseDialog();
					if (nSel < 0) {
						l_pfnCallback(NULL,0);
					} else {
						l_pfnCallback(l_szCode,l_nChance);
					}
                    break;
                case BUTT_CANCEL:
                    gDisplay.xCloseDialog();
					l_pfnCallback(NULL,0);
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
			nSel = xGetListboxSelection(LB_ITEM);
			if (nSel >= 0) {
				strcpy(l_szCode,l_ilinfo[nSel].szCode);
			}
            gDisplay.xCloseDialog();
			if (nSel < 0) {
				l_pfnCallback(NULL,0);
			} else {
				l_pfnCallback(l_szCode,l_nChance);
			}
            break;
        case xk_ET_SCROLLBAR:
            switch (p_e->xGetMessage()) {
                case SBAR_CHANCE:
					l_nChance = (xWORD) p_e->xGetData();
					draw_itemchn(FALSE);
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
// itemchnLegal()
//
static void itemchnLegal(void)
{
    xEnableScrollbar(SBAR_CHANCE);
	if (xGetListboxSelection(LB_ITEM) < 0) {
		xSetButton(BUTT_OKAY,xk_NOTACTIVE);
	} else {
		xSetButton(BUTT_OKAY,xk_UP);
	}
    xSetButton(BUTT_CANCEL,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// itemchnCursor()
//
static void itemchnCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// itemchnPrePost()
//
static void itemchnPrePost(xWORD p_nFlag)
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
			if (l_ilinfo) {
				xFreeMem(l_ilinfo);
				l_ilinfo = NULL;
			}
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
// itemchnDraw()
//
static void itemchnDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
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
// draw_itemchn()
//
static void draw_itemchn(BOOL p_fDrawAll)
{
	xSetStrvf(STRV_CHANCE,"%d %%",l_nChance);

	if (p_fDrawAll) {

		SCENARIO_ITEMS si;
		xWORD i;

		// CHANCE Scrollbar first
		xSetScrollbar(SBAR_CHANCE,l_nChance);
	

		xResetListboxData(LB_ITEM);

		// Load the file
		xcFile f;
		if (!f.xOpen("ITEM.DAT",xk_MODE_READ,kPathScenario)) return;
		f.xRead(&si,sizeof(si));
		f.xClose();

		// Count the items
		xWORD nItems=0;
		if (l_fIncludeBlank) nItems += 1;
		for (i=0;i<MAX_COMPULSORY_ITEMS;i++) {
			if (si.szCompulsoryCode[i][0]) nItems++;
		}
		if (si.nOptionalChance > 0) {
			for (i=0;i<MAX_OPTIONAL_ITEMS;i++) {
				if (si.szOptionalCode[i][0]) nItems++;
			}
		}
		for (i=0;i<MAX_UNPLACED_ITEMS;i++) {
			if (si.szUnplacedCode[i][0]) nItems++;
		}


		// Allocate some space
		if (l_ilinfo) xFreeMem(l_ilinfo);
		l_ilinfo = (ILINFO *) xAllocMem(nItems*sizeof(ILINFO));
		if (!l_ilinfo) return;

		// Load the items into it
		char filename[256];
		ITEM itm;
		nItems=0;
		if (l_fIncludeBlank) {
			strcpy(l_ilinfo[nItems].szCode,"");
			strcpy(l_ilinfo[nItems].szName,"-");
			l_ilinfo[nItems].nChance = 100;
			nItems++;
		}
		for (i=0;i<MAX_COMPULSORY_ITEMS;i++) {
			if (si.szCompulsoryCode[i][0]) {
				strcpy(l_ilinfo[nItems].szCode,si.szCompulsoryCode[i]);
				l_ilinfo[nItems].nChance = 100;
				sprintf(filename,"ITEMS\\%s.ITM",l_ilinfo[nItems].szCode);
				if (f.xOpen(filename,xk_MODE_READ)) {
					f.xRead(&itm,sizeof(itm));
					f.xClose();
					strcpy(l_ilinfo[nItems].szName,itm.szName);
				}
				nItems++;
			}
		}
		if (si.nOptionalChance > 0) {
			for (i=0;i<MAX_OPTIONAL_ITEMS;i++) {
				if (si.szOptionalCode[i][0]) {
					strcpy(l_ilinfo[nItems].szCode,si.szOptionalCode[i]);
					l_ilinfo[nItems].nChance = si.nOptionalChance;
					sprintf(filename,"ITEMS\\%s.ITM",l_ilinfo[nItems].szCode);
					if (f.xOpen(filename,xk_MODE_READ)) {
						f.xRead(&itm,sizeof(itm));
						f.xClose();
						strcpy(l_ilinfo[nItems].szName,itm.szName);
					}
					nItems++;
				}
			}
		}
		for (i=0;i<MAX_UNPLACED_ITEMS;i++) {
			if (si.szUnplacedCode[i][0]) {
				strcpy(l_ilinfo[nItems].szCode,si.szUnplacedCode[i]);
				l_ilinfo[nItems].nChance = 100;
				sprintf(filename,"ITEMS\\%s.ITM",l_ilinfo[nItems].szCode);
				if (f.xOpen(filename,xk_MODE_READ)) {
					f.xRead(&itm,sizeof(itm));
					f.xClose();
					strcpy(l_ilinfo[nItems].szName,itm.szName);
				}
				nItems++;
			}
		}


		// Sort them by name
		xWORD j;
		ILINFO tmpilinfo;
		for (i=1;i<nItems;i++) {
			j = i;
			while (j > 0 && stricmp(l_ilinfo[j].szName,l_ilinfo[j-1].szName) < 0) {
				tmpilinfo = l_ilinfo[j];
				l_ilinfo[j] = l_ilinfo[j-1];
				l_ilinfo[j-1] = tmpilinfo;
				j--;
			}
		}

		// Modify the listbox
		xcListboxTxt *plb = GETLBOXTXT(LB_ITEM);
		if (plb) {
			plb->xSetWidth(42);
		}

		// Insert them into the listbox
		xWORD nSel = -1;
		for (i=0;i<nItems;i++) {
			char str[256];
			//sprintf(str,"%s    (%s)",l_ilinfo[i].szName,l_ilinfo[i].szCode);
			if (l_ilinfo[i].nChance < 100) {
				sprintf(str,"%s (%d %%)",l_ilinfo[i].szName,l_ilinfo[i].nChance);
			} else {
				sprintf(str,"%s",l_ilinfo[i].szName);
			}
			xAddListboxData(LB_ITEM,str);

			if (stricmp(l_ilinfo[i].szCode,l_szDefault)==0) {
				nSel = i;
			}
		}
		if (nSel >= 0) {
			xSetListboxSelection(LB_ITEM,nSel);
			xcListbox *plb = GETLBOX(LB_ITEM);
			if (plb) plb->xShowPosition(nSel);
		}
	}

    return;
}



// End of ITEMCHN.CPP
