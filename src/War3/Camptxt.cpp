// CAMPTXT.CPP
//
// Code file for the view: V_CAMPTXT
//

// LOCALIZATION FRIENDLY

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
#include "camptxt.h"
#include "vcamptxt.h"

#include "frame.h"


// Static function declarations
static xWORD camptxtEvent(xcEvent *p_e);
static void camptxtLegal(void);
static void camptxtCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void camptxtPrePost(xWORD p_nFlag);
static void camptxtDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_camptxt(BOOL p_fDrawAll);

static void (*l_pfnCallback)(void);
static char l_szFile[40];
static xID l_idPath;



/////////////////////////////////////////////////////////
//
// openCamptxt()
//
void openCamptxt(char *p_szTitle, 
			  char *p_szFile, xID p_idPath/*=0*/,
			  void (*p_pfnCallback)(void)/*=NULL*/ )
{
	l_pfnCallback = p_pfnCallback;
	strcpy(l_szFile,p_szFile);
	l_idPath = p_idPath;

    gDisplay.xOpenDialog(DLG_CAMPTXT, camptxtEvent, camptxtLegal, camptxtCursor, camptxtPrePost, camptxtDraw);

	xSetStrv(STRV_TITLE,p_szTitle);
	xSetDocFile(DOC_TEXT,p_szFile,p_idPath);

    draw_camptxt(TRUE);
    xLegalButtons();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// camptxtEvent()
//
static xWORD camptxtEvent(xcEvent *p_e)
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
					if (l_pfnCallback)
						l_pfnCallback();
                    break;
                 case BUTT_NEXT:
                    xDocNextPage(DOC_TEXT);
					draw_camptxt(FALSE);
 					xLegalButtons();
					xRefresh();
                    break;
                case BUTT_PREV:
                    xDocPrevPage(DOC_TEXT);
					draw_camptxt(FALSE);
					xLegalButtons();
					xRefresh();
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
// camptxtLegal()
//
static void camptxtLegal(void)
{
	xcDoc *pdoc;
	xWORD nPage=0,nNumPages=0;

	pdoc = GETDOC(DOC_TEXT);
	if (pdoc) {
		nPage = pdoc->xGetPage();
		nNumPages = pdoc->xGetNumPages();
	}

	if (nNumPages > 0 && nPage > 0) {
		xSetButton(BUTT_PREV,xk_UP);
	} else {
		xSetButton(BUTT_PREV,xk_NOTACTIVE);
	}

	if (nNumPages > 0 && nPage < nNumPages-1) {
		xSetButton(BUTT_NEXT,xk_UP);
	} else {
		xSetButton(BUTT_NEXT,xk_NOTACTIVE);
	}

    xSetButton(BUTT_DONE,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// camptxtCursor()
//
static void camptxtCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// camptxtPrePost()
//
static void camptxtPrePost(xWORD p_nFlag)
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
// camptxtDraw()
//
static void camptxtDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
{
	xcDoc *pdoc;
	xWORD nPage=0;
	char szFile[80],szTempfile[80],szTestfile[128];
	xWORD i;
	xcFile f;

    switch (p_id) {
        case IM_PIC:
			pdoc = GETDOC(DOC_TEXT);
			if (pdoc) {
				nPage = pdoc->xGetPage();
				strcpy(szTempfile,l_szFile);
				for (i=strlen(szTempfile);i--;) {
					if (szTempfile[i]=='.') {
						szTempfile[i] = 0;
						break;
					}
				}
				sprintf(szTestfile,"%s0.PCX",szTempfile);
				if (f.xOpen(szTestfile,xk_MODE_READ,l_idPath)) {
					f.xClose();
					sprintf(szFile,"%s%d",szTempfile,nPage);
				} else {
					sprintf(szTestfile,"%s0.BMP",szTempfile);
					if (f.xOpen(szTestfile,xk_MODE_READ,l_idPath)) {
						f.xClose();
						sprintf(szFile,"%s%d",szTempfile,nPage);
					} else {
						sprintf(szFile,"CAMPAIGN");
					}
				}
				drawFrame128(szFile,0,0,128,160,p_iX,p_iY,l_idPath);
			}
            break;
        default:
            break;
    }
    return;
}


/////////////////////////////////////////////////////////
//
// draw_camptxt()
//
static void draw_camptxt(BOOL p_fDrawAll)
{
	xcDoc *pdoc;
	xWORD nPage=0,nNumPages=0;

	pdoc = GETDOC(DOC_TEXT);
	if (pdoc) {
		nPage = pdoc->xGetPage();
		nNumPages = pdoc->xGetNumPages();
	}

	xSetStrvf(STRV_PAGE,wtText(k_TXT_PAGE),nPage+1,nNumPages);

	xMarkIcon(IM_PIC);

	xRefresh();

    return;
}



// End of CAMPTXT.CPP
