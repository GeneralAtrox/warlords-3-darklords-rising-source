// UNPKSCN.CPP
//
// Code file for the view: V_UNPKSCN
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
#include "unpkscn.h"
#include "vunpkscn.h"

#include "pack.h"


// Static function declarations
static xWORD unpkscnEvent(xcEvent *p_e);
static void unpkscnLegal(void);
static void unpkscnCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void unpkscnPrePost(xWORD p_nFlag);
static void unpkscnDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_unpkscn(BOOL p_fDrawAll);

typedef struct {
	char szFile[40];
	char szCode[MAX_CODE];
	char szName[MAX_NAME];
} SINFO;

static SINFO *l_sinfo=NULL;

static char l_szFile[MAX_CODE];

xBOOL g_fOverwriteScenario;
xBOOL g_fOverwriteItems;
xBOOL g_fOverwriteArmies;
xBOOL g_fOverwriteHeroes;

/////////////////////////////////////////////////////////
//
// openUnpkscn()
//
void openUnpkscn(void)
{
	g_fOverwriteScenario = FALSE;
	g_fOverwriteItems = TRUE;
	g_fOverwriteArmies = TRUE;
	g_fOverwriteHeroes = TRUE;

    gDisplay.xOpenDialog(DLG_UNPKSCN, unpkscnEvent, unpkscnLegal, unpkscnCursor, unpkscnPrePost, unpkscnDraw);

    draw_unpkscn(TRUE);
    xLegalButtons();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// unpkscnEvent()
//
static xWORD unpkscnEvent(xcEvent *p_e)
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
					nSel = xGetListboxSelection(LB_SCEN);
					if (nSel >= 0) {
						strcpy(l_szFile,l_sinfo[nSel].szFile);
					}
                    gDisplay.xCloseDialog();
					if (nSel >= 0) {
						unpackScenario(l_szFile);
					}
                    break;
                case BUTT_CANCEL:
                    gDisplay.xCloseDialog();
                    break;
            }
            break;
        case xk_ET_RADIOBUTT:
            break;
        case xk_ET_CHECKBOX:
            switch (p_e->xGetMessage()) {
                case BUTT_OVSCEN:
					g_fOverwriteScenario = (xBOOL) p_e->xGetData();
                    break;
                case BUTT_OVITEMS:
 					g_fOverwriteItems = (xBOOL) p_e->xGetData();
                    break;
                case BUTT_OVARMIES:
					g_fOverwriteArmies = (xBOOL) p_e->xGetData();
                    break;
                case BUTT_OVHEROES:
					g_fOverwriteHeroes = (xBOOL) p_e->xGetData();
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
			xLegalButtons();
			xRefresh();
            break;
        case xk_ET_LBDCLICK:
			nSel = xGetListboxSelection(LB_SCEN);
			if (nSel >= 0) {
				strcpy(l_szFile,l_sinfo[nSel].szFile);
			}
            gDisplay.xCloseDialog();
			if (nSel >= 0) {
				unpackScenario(l_szFile);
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
// unpkscnLegal()
//
static void unpkscnLegal(void)
{
    xSetButton(BUTT_OVSCEN,xk_UP);
    xSetButton(BUTT_OVITEMS,xk_UP);
    xSetButton(BUTT_OVARMIES,xk_UP);
    xSetButton(BUTT_OVHEROES,xk_UP);
	if (xGetListboxSelection(LB_SCEN) < 0) {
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
// unpkscnCursor()
//
static void unpkscnCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// unpkscnPrePost()
//
static void unpkscnPrePost(xWORD p_nFlag)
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
			if (l_sinfo) {
				xFreeMem(l_sinfo);
				l_sinfo = NULL;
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
// unpkscnDraw()
//
static void unpkscnDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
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
// draw_unpkscn()
//
static void draw_unpkscn(BOOL p_fDrawAll)
{
	if (p_fDrawAll) {
		xSetCheckbox(BUTT_OVSCEN,g_fOverwriteScenario);
		xSetCheckbox(BUTT_OVITEMS,g_fOverwriteItems);
		xSetCheckbox(BUTT_OVARMIES,g_fOverwriteArmies);
		xSetCheckbox(BUTT_OVHEROES,g_fOverwriteHeroes);



		xResetListboxData(LB_SCEN);

		// Count the items
		xWORD nScens=0;
		char *fname;
		fname = xFileFindFirst("*.w3s");
		while (fname) {
			nScens++;
			fname = xFileFindNext();
		}
		xFileFindClose();

		// Allocate some space
		if (l_sinfo) xFreeMem(l_sinfo);
		l_sinfo = (SINFO *) xAllocMem(nScens*sizeof(SINFO));
		if (!l_sinfo) return;

		// Load the items into it
		xcFile f;
		char filename[256];
		W3S_HEADER hdr;
		nScens=0;
		fname = xFileFindFirst("*.w3s");
		while (fname) {
			strcpy(filename,fname);
			if (f.xOpen(filename,xk_MODE_READ)) {
				f.xRead(&hdr,sizeof(hdr));
				f.xClose();
				strcpy(l_sinfo[nScens].szCode,hdr.szCode);
				strcpy(l_sinfo[nScens].szName,hdr.szName);
				strcpy(l_sinfo[nScens].szFile,filename);
				nScens++;
			}
			fname = xFileFindNext();
		}
		xFileFindClose();

		// Sort them by name
		xWORD i,j;
		SINFO tmpsinfo;
		for (i=1;i<nScens;i++) {
			j = i;
			while (j > 0 && stricmp(l_sinfo[j].szName,l_sinfo[j-1].szName) < 0) {
				tmpsinfo = l_sinfo[j];
				l_sinfo[j] = l_sinfo[j-1];
				l_sinfo[j-1] = tmpsinfo;
				j--;
			}
		}

		// Modify the listbox
		xcListboxTxt *plb = GETLBOXTXT(LB_SCEN);
		if (plb) {
			plb->xSetWidth(50);
		}

		// Insert them into the listbox
		for (i=0;i<nScens;i++) {
			char str[256];
			//sprintf(str,"%s    (%s)",l_ilinfo[i].szName,l_ilinfo[i].szCode);
			sprintf(str,"%s   (%s)",l_sinfo[i].szFile,l_sinfo[i].szName);
			xAddListboxData(LB_SCEN,str);
		}
	}

    return;
}



// End of UNPKSCN.CPP
