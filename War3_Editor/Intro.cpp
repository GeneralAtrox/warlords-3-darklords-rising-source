// INTRO.CPP
//
// Code file for the view: V_INTRO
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
#include "intro.h"
#include "vintro.h"


// Static function declarations
static xWORD introEvent(xcEvent *p_e);
static void introLegal(void);
static void introCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void introPrePost(xWORD p_nFlag);
static void introDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_intro(BOOL p_fDrawAll);


static void saveIntro(void);
static void readIntro(void);

static char l_para[4][256];
static char l_szFile[256];

/////////////////////////////////////////////////////////
//
// openIntro()
//
void openIntro(char *pszFile/*=NULL*/)
{
	if (!pszFile || !pszFile[0]) {
		sprintf(l_szFile,"SCENARIO\\%s\\INTRO.TXT",gScenario);
	} else {
		strcpy(l_szFile,pszFile);
	}

	readIntro();

    gDisplay.xOpenDialog(DLG_INTRO, introEvent, introLegal, introCursor, introPrePost, introDraw);

    draw_intro(TRUE);
    xLegalButtons();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// introEvent()
//
static xWORD introEvent(xcEvent *p_e)
{
    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
            break;
        case xk_ET_COMMAND:
            break;
        case xk_ET_BUTTON:
            switch (p_e->xGetMessage()) {
                case BUTT_OKAY:
					saveIntro();
                    gDisplay.xCloseDialog();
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
// introLegal()
//
static void introLegal(void)
{
	xSetButton(EDIT_P0,xk_UP);
	xSetButton(EDIT_P1,xk_UP);
	xSetButton(EDIT_P2,xk_UP);
	xSetButton(EDIT_P3,xk_UP);
    xSetButton(BUTT_OKAY,xk_UP);
    xSetButton(BUTT_CANCEL,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// introCursor()
//
static void introCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// introPrePost()
//
static void introPrePost(xWORD p_nFlag)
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
// introDraw()
//
static void introDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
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
// draw_intro()
//
static void draw_intro(BOOL p_fDrawAll)
{
	if (p_fDrawAll) {
		xSetStre(EDIT_P0,l_para[0]);
		xSetStre(EDIT_P1,l_para[1]);
		xSetStre(EDIT_P2,l_para[2]);
		xSetStre(EDIT_P3,l_para[3]);
	}
    return;
}


static void saveIntro(void)
{
	xcTextFile f;

	xGetStre(EDIT_P0,l_para[0]);
	xGetStre(EDIT_P1,l_para[1]);
	xGetStre(EDIT_P2,l_para[2]);
	xGetStre(EDIT_P3,l_para[3]);


	if (!l_para[0][0] && !l_para[1][0] && !l_para[2][0] && !l_para[3][0]) {
		xFileDelete(l_szFile);
		return;
	}

	if (f.xOpen(l_szFile,xk_MODE_WRITE,kPathNull)) {
		if (l_para[0][0]) {
			f.xWriteLineNL(l_para[0],strlen(l_para[0]));
			if (l_para[1][0] || l_para[2][0] || l_para[3][0]) {
				f.xWriteLineNL("~H~");
				f.xWriteLineNL("~P~");
			}
		}
		if (l_para[1][0]) {
			f.xWriteLineNL(l_para[1],strlen(l_para[1]));
			if (l_para[2][0] || l_para[3][0]) {
				f.xWriteLineNL("~H~");
				f.xWriteLineNL("~P~");
			}
		}
		if (l_para[2][0]) {
			f.xWriteLineNL(l_para[2],strlen(l_para[2]));
			if (l_para[3][0]) {
				f.xWriteLineNL("~H~");
				f.xWriteLineNL("~P~");
			}
		}
		if (l_para[3][0]) {
			f.xWriteLineNL(l_para[3],strlen(l_para[3]));
		}

	}
}

static void readIntro(void)
{
	xWORD i,cnt,p,linecnt;
	xcTextFile f;
	char line[1024];
	char *pstr;

	// Init
	for (i=0;i<4;i++) {
		l_para[i][0] = 0;
	}

	if (f.xOpen(l_szFile,xk_MODE_READ,kPathNull)) {

		p=0;
		cnt = 0;

		// Read up to 255 characters per paragraph
		while (p < 4) {

			linecnt = f.xReadLineNL(line,1023);
			line[255] = 0;

			if ((linecnt == xk_EOF || stricmp(line,"~H~")==0 || stricmp(line,"~P~")==0 ||
				stricmp(line,"~E~")==0) && cnt > 0) {
					p++;
					cnt = 0;
			} else if ((stricmp(line,"~H~")==0 || stricmp(line,"~P~")==0 ||
				stricmp(line,"~E~")==0) && cnt == 0) {
				// Do nothing
			} else if (linecnt > 0) {
				pstr = l_para[p];
				if (cnt > 0 && cnt < 255 && pstr[cnt-1] != ' ') {
					pstr[cnt++] = ' ';
					pstr[cnt] = 0;
				}
				if (cnt + linecnt < 255) {
					strcat(pstr,line);
					cnt += linecnt;
				} else if (cnt < 255) {
					char longline[2048];
					strcpy(longline,pstr);
					strcat(longline,line);
					longline[255] = 0;
					strcpy(pstr,longline);
					cnt = 255;
				}

			} else if (linecnt == xk_EOF) {
				break;
			}

		}

		f.xClose();

	}

}




// End of INTRO.CPP
