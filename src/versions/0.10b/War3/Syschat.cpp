// SYSCHAT.CPP
//
// Code file for the view: V_SYSCHAT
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
#include "syschat.h"
#include "vsyschat.h"

extern char gNickName[80];


// Static function declarations
static xWORD syschatEvent(xcEvent *p_e);
static void syschatLegal(void);
static void syschatCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void syschatPrePost(xWORD p_nFlag);
static void syschatDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_syschat(BOOL p_fDrawAll);

static char  l_szChat[MAX_SYSCHAT][MAX_SYSCHAT_STRING];
static char  l_szName[MAX_SYSCHAT][MAX_SYSCHAT_STRING];
static xBYTE l_bFrom[MAX_SYSCHAT];
static xBOOL l_fMute = FALSE;
static xBOOL l_fInChat = FALSE;



/////////////////////////////////////////////////////////
//
// openSyschat()
//
void openSyschat(void)
{
    gDisplay.xOpenDialog(DLG_SYSCHAT, syschatEvent, syschatLegal, syschatCursor, syschatPrePost, syschatDraw);

 	xActivateStre(EDIT_MESSAGE);
	xSetCheckbox(BUTT_MUTE,l_fMute);

   draw_syschat(TRUE);
    xLegalButtons();
    xRefresh();

    return;
}


/////////////////////////////////////////////////////////
//
// syschatEvent()
//
static xWORD syschatEvent(xcEvent *p_e)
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
            switch (p_e->xGetMessage()) {
                case BUTT_MUTE:
					l_fMute = (xBOOL) p_e->xGetData();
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
				case xk_K_ENTER:
					// Transmit my message
					{
						char str[80];
						xGetStre(EDIT_MESSAGE,str);
						if (!str[0]) break;
						ccSyschat(str,gNickName,xCommMyNumber());
						xSetStre(EDIT_MESSAGE,"");
						xActivateStre(EDIT_MESSAGE);
						xLegalButtons();
						xRefresh();
					}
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
// syschatLegal()
//
static void syschatLegal(void)
{
    xSetButton(EDIT_MESSAGE,xk_UP);
    xSetButton(BUTT_MUTE,xk_UP);
    xSetButton(BUTT_DONE,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// syschatCursor()
//
static void syschatCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// syschatPrePost()
//
static void syschatPrePost(xWORD p_nFlag)
{
    switch (p_nFlag) {
        case xk_PRE_ON:
            // This is called before the dialog/screen opens
			l_fInChat = TRUE;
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
			l_fInChat = FALSE;
            break;
        case xk_DEACT:
            // This is called when the dialog/screen loses focus
            break;
        case xk_REACT:
            // This is called when the dialog/screen regains focus
			draw_syschat(FALSE);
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
// syschatDraw()
//
static void syschatDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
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
// draw_syschat()
//
static void draw_syschat(BOOL p_fDrawAll)
{
	xWORD i;
	static xWORD l_nColor[] = {kWhite,kYellow,kOrange,kRed,kGreen,kBlue,kLightBlue,kPurple};

	for (i=0;i<MAX_SYSCHAT;i++) {

		// Trim the string to fit into the available area
		#define MAXNAMELEN 330
		char szString[80];
		strcpy(szString,l_szChat[i]);
		xINT len = 0;
		do {
			len = gFontList.xGetStringLength(szString, FO_BUTTON);
			if (len > MAXNAMELEN)
				szString[strlen(szString)-1] = 0;
		} while(len > MAXNAMELEN);


		if (szString[0]) {
			xSetStrv(STRV_TEXT0+i,szString);
			xSetStrvf(STRV_NAME0+i,"%s:",l_szName[i]);
			xSetStrvColor(STRV_NAME0+i,l_nColor[l_bFrom[i]],kBlack,0);
		} else {
			xSetStrv(STRV_TEXT0+i,"");
			xSetStrv(STRV_NAME0+i,"");
		}
	}

    return;
}

void initSyschat(void)
{
	xWORD i;

	for (i=0;i<MAX_SYSCHAT;i++) {
		l_szChat[i][0] = 0;
		l_szName[i][0] = 0;
		l_bFrom[i] = 0;
	}
	l_fMute = FALSE;
}

void msgSyschat(char *p_szMessage, char *p_szName, xWORD p_nFrom)
{
	if (l_fMute) return;

	xWORD i,nFree=-1;

	// Look for an empty space...
	for (i=0;i<MAX_SYSCHAT;i++) {
		if (!l_szChat[i][0]) {
			nFree = i;
			break;
		}
	}

	// Move em up
	if (nFree < 0) {
		nFree = MAX_SYSCHAT-1;
		for (i=0;i<MAX_SYSCHAT-1;i++) {
			strcpy(l_szChat[i],l_szChat[i+1]);
			strcpy(l_szName[i],l_szName[i+1]);
			l_bFrom[i] = l_bFrom[i+1];
		}
	}

	strcpy(l_szChat[nFree],p_szMessage);
	strcpy(l_szName[nFree],p_szName);
	l_bFrom[nFree] = (xBYTE) p_nFrom;

	if (!l_fInChat) {
		openSyschat();
	} else {
		draw_syschat(FALSE);
		xLegalButtons();
		xRefresh();
	}
}




// End of SYSCHAT.CPP
