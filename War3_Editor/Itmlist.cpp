// ITMLIST.CPP
//
// Code file for the view: V_ITMLIST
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
// End of user include file
#include "itmlist.h"
#include "vitmlist.h"


// Static function declarations
static xWORD itmlistEvent(xcEvent *p_e);
static void itmlistLegal(void);
static void itmlistCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void itmlistPrePost(xWORD p_nFlag);
static void itmlistDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_itmlist(BOOL p_fDrawAll);

static xBOOL checkFor(char *idStr);


typedef struct {
	char szCode[MAX_CODE];
	char szName[MAX_NAME];
} ILINFO;

static ILINFO *l_ilinfo=NULL;
static SCENARIO_ITEMS *l_si;
static char l_szDefault[40];
static xBOOL l_fIncludeBlank;

static void (*l_pfnCallback)(char *szCode);
static char l_szCode[MAX_CODE];

/////////////////////////////////////////////////////////
//
// openItmlist()
//
void openItmlist(void (*p_pfnCallback)(char *szCode), 
				 SCENARIO_ITEMS *p_si/*=NULL*/,
				 char *p_szDefault/*=NULL*/,
				 xBOOL p_fIncludeBlank/*=FALSE*/)
{
	l_pfnCallback = p_pfnCallback;
	l_si = p_si;
	l_szDefault[0] = 0;
	if (p_szDefault) strcpy(l_szDefault,p_szDefault);
	l_fIncludeBlank = p_fIncludeBlank;

    gDisplay.xOpenDialog(DLG_ITMLIST, itmlistEvent, itmlistLegal, itmlistCursor, itmlistPrePost, itmlistDraw);

    draw_itmlist(TRUE);
    xLegalButtons();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// itmlistEvent()
//
static xWORD itmlistEvent(xcEvent *p_e)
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
						l_pfnCallback(NULL);
					} else {
						l_pfnCallback(l_szCode);
					}
                    break;
                case BUTT_CANCEL:
                    gDisplay.xCloseDialog();
					l_pfnCallback(NULL);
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
			xLegalButtons();
			xRefresh();
            break;
        case xk_ET_LBDCLICK:
			nSel = xGetListboxSelection(LB_ITEM);
			if (nSel >= 0) {
				strcpy(l_szCode,l_ilinfo[nSel].szCode);
			}
            gDisplay.xCloseDialog();
			if (nSel < 0) {
				l_pfnCallback(NULL);
			} else {
				l_pfnCallback(l_szCode);
			}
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
// itmlistLegal()
//
static void itmlistLegal(void)
{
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
// itmlistCursor()
//
static void itmlistCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// itmlistPrePost()
//
static void itmlistPrePost(xWORD p_nFlag)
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
// itmlistDraw()
//
static void itmlistDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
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
// draw_itmlist()
//
static void draw_itmlist(BOOL p_fDrawAll)
{
	if (p_fDrawAll) {

		xResetListboxData(LB_ITEM);

		// Count the items
		xWORD nItems=0;
		if (l_fIncludeBlank) nItems += 1;
		char *fname;
		fname = xFileFindFirst("ITEMS\\*.ITM");
		while (fname) {
			nItems++;
			fname = xFileFindNext();
		}
		xFileFindClose();

		// Allocate some space
		if (l_ilinfo) xFreeMem(l_ilinfo);
		l_ilinfo = (ILINFO *) xAllocMem(nItems*sizeof(ILINFO));
		if (!l_ilinfo) return;

		// Load the items into it
		xcFile f;
		char filename[256];
		ITEM itm;
		nItems=0;
		if (l_fIncludeBlank) {
			strcpy(l_ilinfo[nItems].szCode,"");
			strcpy(l_ilinfo[nItems].szName,"-");
			nItems++;
		}
		fname = xFileFindFirst("ITEMS\\*.ITM");
		while (fname) {
			sprintf(filename,"ITEMS\\%s",fname);
			if (f.xOpen(filename,xk_MODE_READ)) {
				f.xRead(&itm,sizeof(itm));
				f.xClose();
				strcpy(l_ilinfo[nItems].szCode,itm.szCode);
				strcpy(l_ilinfo[nItems].szName,itm.szName);
				nItems++;
			}
			fname = xFileFindNext();
		}
		xFileFindClose();

		// Sort them by name
		xWORD i,j;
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
			if (checkFor(l_ilinfo[i].szCode)) {
				sprintf(str,"* %s",l_ilinfo[i].szName);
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

static xBOOL checkFor(char *idStr)
{
	xWORD i,cnt=0;

	if (!idStr || !idStr[0]) return FALSE;
	if (!l_si) return FALSE;

	for (i=0;i<MAX_COMPULSORY_ITEMS;i++) {
		if (stricmp(idStr,l_si->szCompulsoryCode[i])==0) {
			cnt++;
			if (cnt > 0) return TRUE;
		}
	}
	for (i=0;i<MAX_OPTIONAL_ITEMS;i++) {
		if (stricmp(idStr,l_si->szOptionalCode[i])==0) {
			cnt++;
			if (cnt > 0) return TRUE;
		}
	}
	for (i=0;i<MAX_UNPLACED_ITEMS;i++) {
		if (stricmp(idStr,l_si->szUnplacedCode[i])==0) {
			cnt++;
			if (cnt > 0) return TRUE;
		}
	}

	return FALSE;
}


// End of ITMLIST.CPP
