// SETLIST.CPP
//
// Code file for the view: V_SETLIST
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
#include "setlist.h"
#include "vsetlist.h"


// Static function declarations
static xWORD setlistEvent(xcEvent *p_e);
static void setlistLegal(void);
static void setlistCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void setlistPrePost(xWORD p_nFlag);
static void setlistDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_setlist(BOOL p_fDrawAll);


static char l_szTitle[64],l_szPattern[64],l_szDirectory[64],l_szDefault[64];
static char l_szCode[MAX_CODE];
static xID l_idPath;

#define MYMAXTYPES 100

static void (*l_pfnCallback)(char *idStr);

typedef struct {
	char szName[64];
	char szCode[MAX_CODE];
} LINFO;
static LINFO *l_linfo=NULL;

/////////////////////////////////////////////////////////
//
// openSetlist()
//
void openSetlist(char *p_szTitle, void (*p_pfnCallback)(char *idStr),
				 char *p_szPattern, char *p_szDirectory,
				 char *p_szDefault, xID p_idPath)
{
	strcpy(l_szTitle,p_szTitle);
	strcpy(l_szPattern,p_szPattern);
	strcpy(l_szDirectory,p_szDirectory);
	strcpy(l_szDefault,p_szDefault);
	l_pfnCallback = p_pfnCallback;
	l_idPath = p_idPath;

    gDisplay.xOpenDialog(DLG_SETLIST, setlistEvent, setlistLegal, setlistCursor, setlistPrePost, setlistDraw);

    draw_setlist(TRUE);
    xLegalButtons();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// setlistEvent()
//
static xWORD setlistEvent(xcEvent *p_e)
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
					nSel = xGetListboxSelection(LB_LIST);
					if (nSel >= 0) {
						strcpy(l_szCode, l_linfo[nSel].szCode);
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
			nSel = xGetListboxSelection(LB_LIST);
			if (nSel >= 0) {
				strcpy(l_szCode, l_linfo[nSel].szCode);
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
// setlistLegal()
//
static void setlistLegal(void)
{
	if (xGetListboxSelection(LB_LIST) < 0) {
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
// setlistCursor()
//
static void setlistCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// setlistPrePost()
//
static void setlistPrePost(xWORD p_nFlag)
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
			if (l_linfo) {
				xFreeMem(l_linfo);
				l_linfo = NULL;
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
// setlistDraw()
//
static void setlistDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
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
// draw_setlist()
//
static void draw_setlist(BOOL p_fDrawAll)
{
	xWORD i,idx=0,j;
	char *fname,tempname[60];
	char filestr[256];

	if (p_fDrawAll) {

		// Reset the listbox
		xResetListboxData(LB_LIST);

		// Allocate some memory
		xDWORD absmax = MYMAXTYPES;
		if (l_linfo) {
			xFreeMem(l_linfo);
			l_linfo = NULL;
		}
		l_linfo = (LINFO *) xAllocMem(absmax*sizeof(LINFO));
		if (!l_linfo) return;
		ZeroMemory(l_linfo,absmax*sizeof(LINFO));

		// Add the null
		l_linfo[idx].szCode[0] = 0;
		strcpy(l_linfo[idx].szName,"-");
		idx++;

		// Add each item from the list'
		sprintf(filestr,"%s%s",l_szDirectory,l_szPattern);
		fname = xFileFindFirst(filestr);
		while (fname) {
			strcpy(tempname,fname);
			for (i=strlen(tempname)-1; i>=0; i--) {
				if (tempname[i] == '.') {
					tempname[i] = 0;
					break;
				}
			}
			strcpy(l_linfo[idx].szCode, tempname);
			idx++;
			fname = xFileFindNext();
		}
		xFileFindClose();

		// Now go through each item naming them
		for (i=1;i<idx;i++) {
			strcpy(l_linfo[i].szName, getSetName(l_linfo[i].szCode,l_idPath));
		}

		// Now sort them
		LINFO tmplinfo;
		for (i=1;i<idx;i++) {
			j = i;
			while (j > 0 && stricmp(l_linfo[j].szName,l_linfo[j-1].szName) < 0) {
				tmplinfo = l_linfo[j];
				l_linfo[j] = l_linfo[j-1];
				l_linfo[j-1] = tmplinfo;
				j--;
			}
		}

		// Now add them to the listbox
		for (i=0;i<idx;i++) {
			xAddListboxData(LB_LIST,l_linfo[i].szName);
			if (stricmp(l_szDefault,l_linfo[i].szCode)==0) {
				xSetListboxSelection(LB_LIST,i);
				xcListbox *plb = GETLBOX(LB_LIST);
				if (plb) plb->xShowPosition(i);
			}
		}
	}
    return;
}



// End of SETLIST.CPP
