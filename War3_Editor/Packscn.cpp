// PACKSCN.CPP
//
// Code file for the view: V_PACKSCN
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
#include "packscn.h"
#include "vpackscn.h"

#include "pack.h"


// Static function declarations
static xWORD packscnEvent(xcEvent *p_e);
static void packscnLegal(void);
static void packscnCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void packscnPrePost(xWORD p_nFlag);
static void packscnDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_packscn(BOOL p_fDrawAll);

typedef struct {
	char szCode[MAX_CODE];
	char szName[MAX_NAME];
} SINFO;

static SINFO *l_sinfo=NULL;

static char l_szCode[MAX_CODE];



/////////////////////////////////////////////////////////
//
// openPackscn()
//
void openPackscn(void)
{
    gDisplay.xOpenDialog(DLG_PACKSCN, packscnEvent, packscnLegal, packscnCursor, packscnPrePost, packscnDraw);

    draw_packscn(TRUE);
    xLegalButtons();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// packscnEvent()
//
static xWORD packscnEvent(xcEvent *p_e)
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
						strcpy(l_szCode,l_sinfo[nSel].szCode);
					}
                    gDisplay.xCloseDialog();
					if (nSel >= 0) {
						packScenario(l_szCode);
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
				strcpy(l_szCode,l_sinfo[nSel].szCode);
			}
            gDisplay.xCloseDialog();
			if (nSel >= 0) {
				packScenario(l_szCode);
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
// packscnLegal()
//
static void packscnLegal(void)
{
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
// packscnCursor()
//
static void packscnCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// packscnPrePost()
//
static void packscnPrePost(xWORD p_nFlag)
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
// packscnDraw()
//
static void packscnDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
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
// draw_packscn()
//
static void draw_packscn(BOOL p_fDrawAll)
{
	if (p_fDrawAll) {

		xResetListboxData(LB_SCEN);

		// Count the items
		xWORD nScens=0;
		char *fname;
		fname = xFileFindFirstBelow("SCENARIO\\","SCENARIO.DA*");
		while (fname) {
			nScens++;
			fname = xFileFindNextBelow();
		}
		xFileFindCloseBelow();

		// Allocate some space
		if (l_sinfo) xFreeMem(l_sinfo);
		l_sinfo = (SINFO *) xAllocMem(nScens*sizeof(SINFO));
		if (!l_sinfo) return;

		// Load the items into it
		xcFile f;
		char filename[256];
		SCENARIO_INFO si;
		nScens=0;
		fname = xFileFindFirstBelow("SCENARIO\\","SCENARIO.DA*");
		while (fname) {
			sprintf(filename,"%s%s",xFileBelowPath(),fname);
			if (f.xOpen(filename,xk_MODE_READ)) {
				f.xRead(&si,sizeof(si));
				f.xClose();
				strcpy(l_sinfo[nScens].szCode,si.szScenarioId);
				strcpy(l_sinfo[nScens].szName,si.szScenarioName);
				nScens++;
			}
			fname = xFileFindNextBelow();
		}
		xFileFindCloseBelow();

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
			plb->xSetWidth(42);
		}

		// Insert them into the listbox
		for (i=0;i<nScens;i++) {
			char str[256];
			//sprintf(str,"%s    (%s)",l_ilinfo[i].szName,l_ilinfo[i].szCode);
			sprintf(str,"%s",l_sinfo[i].szName);
			xAddListboxData(LB_SCEN,str);
		}
	}


    return;
}



// End of PACKSCN.CPP
