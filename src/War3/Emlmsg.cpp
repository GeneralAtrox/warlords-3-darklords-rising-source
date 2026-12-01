// EMLMSG.CPP
//
// Code file for the view: V_EMLMSG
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
#include "emlmsg.h"
#include "vemlmsg.h"

#include "startup.h"


// Static function declarations
static xWORD emlmsgEvent(xcEvent *p_e);
static void emlmsgLegal(void);
static void emlmsgCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void emlmsgPrePost(xWORD p_nFlag);
static void emlmsgDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_emlmsg(BOOL p_fDrawAll);



/////////////////////////////////////////////////////////
//
// openEmlmsg()
//
void openEmlmsg(xWORD p_nSide, char *p_szFile)
{
	char instrFile[80],gameFile[80],realFile[80];
	xcTextFile f;

	// Save the file
	sprintf(gameFile,"EMail \\ %s%s",p_szFile,EMAIL_EXT);
	sprintf(instrFile,"EMail \\ %s%s",p_szFile,EMAIL_INSTRUCTION_EXT);
	sprintf(realFile,"EMail\\%s%s",p_szFile,EMAIL_INSTRUCTION_EXT);
	if (f.xOpen(realFile,xk_MODE_WRITE)) {
		f.xWriteLineNL(wtTextId(k_TXT_EMAIL,0));
		f.xWriteNL();
		f.xWriteLineNL(wtTextId(k_TXT_EMAIL,1));
		f.xWriteLineNL(wtTextId(k_TXT_EMAIL,2));
		f.xWriteNL();
		f.xWriteLineNL(g.EMail.szPlayer[p_nSide]);
		f.xWriteLineNL(g.EMail.szAddress[p_nSide]);
		f.xWriteNL();
		f.xWriteLineNL(wtTextId(k_TXT_EMAIL,3));
		f.xWriteNL();
		f.xWriteLineNL(gameFile);
		f.xClose();
	}

    gDisplay.xOpenDialog(DLG_EMLMSG, emlmsgEvent, emlmsgLegal, emlmsgCursor, emlmsgPrePost, NULL);

	xSetStrv(STRV_NAME,g.EMail.szPlayer[p_nSide]);
	xSetStrv(STRV_ADDRESS,g.EMail.szAddress[p_nSide]);
	xSetStrv(STRV_FILE,gameFile);
	xSetStrv(STRV_INSTRUCTIONS,instrFile);

    draw_emlmsg(TRUE);
    xLegalButtons();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// emlmsgEvent()
//
static xWORD emlmsgEvent(xcEvent *p_e)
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
					openStartup();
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
// emlmsgLegal()
//
static void emlmsgLegal(void)
{
    xSetButton(BUTT_DONE,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// emlmsgCursor()
//
static void emlmsgCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// emlmsgPrePost()
//
static void emlmsgPrePost(xWORD p_nFlag)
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
// draw_emlmsg()
//
static void draw_emlmsg(BOOL p_fDrawAll)
{
    return;
}

void makeEmailFilename(xWORD p_nSide,xWORD p_nTurn,char *p_szString)
{
	sprintf(p_szString,"%s_P%d_T%d",g.EMail.szName,p_nSide+1,p_nTurn);
}


// End of EMLMSG.CPP
