// PWRLIST.CPP
//
// Code file for the view: V_PWRLIST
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
// End of user include file
#include "pwrlist.h"
#include "vpwrlist.h"



// Static function declarations
static xWORD pwrlistEvent(xcEvent *p_e);
static void pwrlistLegal(void);
static void pwrlistCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void pwrlistPrePost(xWORD p_nFlag);
static void pwrlistDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_pwrlist(BOOL p_fDrawAll);

static xWORD l_nNumber, *l_nList;
static POWER l_pwrDefault;
static void (*l_pfnCallback)(POWER *pPwr);

typedef struct {
	char szName[MAX_NAME];
	POWER Power;
} PINFO;
static PINFO *l_pinfo=NULL;

/////////////////////////////////////////////////////////
//
// openPwrlist()
//
void openPwrlist(xWORD p_nNumber, xWORD *p_nList,void (*p_pfnCallback)(POWER *pPwr), POWER *p_pwrDefault)
{
	if (p_nNumber <= 0) return;
	l_nNumber = p_nNumber;
	l_nList = p_nList;
	l_pfnCallback = p_pfnCallback;
	if (p_pwrDefault) {
		l_pwrDefault = *p_pwrDefault;
	} else {
		l_pwrDefault.nType = POWER_NULL;
	}

    gDisplay.xOpenDialog(DLG_PWRLIST, pwrlistEvent, pwrlistLegal, pwrlistCursor, pwrlistPrePost, pwrlistDraw);

    draw_pwrlist(TRUE);
    xLegalButtons();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// pwrlistEvent()
//
static xWORD pwrlistEvent(xcEvent *p_e)
{
	xWORD nSel;
	POWER pwr;

    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
            break;
        case xk_ET_COMMAND:
            break;
        case xk_ET_BUTTON:
            switch (p_e->xGetMessage()) {
                case BUTT_OKAY:
					nSel = xGetListboxSelection(LB_POWER);
					if (nSel >= 0) {
						pwr = l_pinfo[nSel].Power;
					}
                    gDisplay.xCloseDialog();
					if (nSel < 0) {
						l_pfnCallback(NULL);
					} else {
						l_pfnCallback(&pwr);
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
			nSel = xGetListboxSelection(LB_POWER);
			if (nSel >= 0) {
				pwr = l_pinfo[nSel].Power;
			}
            gDisplay.xCloseDialog();
			if (nSel < 0) {
				l_pfnCallback(NULL);
			} else {
				l_pfnCallback(&pwr);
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
// pwrlistLegal()
//
static void pwrlistLegal(void)
{
	if (xGetListboxSelection(LB_POWER) < 0) {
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
// pwrlistCursor()
//
static void pwrlistCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// pwrlistPrePost()
//
static void pwrlistPrePost(xWORD p_nFlag)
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
			if (l_pinfo) {
				xFreeMem(l_pinfo);
				l_pinfo = NULL;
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
// pwrlistDraw()
//
static void pwrlistDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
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
// draw_pwrlist()
//
static void draw_pwrlist(BOOL p_fDrawAll)
{
	xWORD i,n,idx=0,j;
	char spellname[40];

	if (p_fDrawAll) {

		// Reset the listbox
		xResetListboxData(LB_POWER);

		// Allocate some memory
		xDWORD absmax = 60*6;
		if (l_pinfo) {
			xFreeMem(l_pinfo);
			l_pinfo = NULL;
		}
		l_pinfo = (PINFO *) xAllocMem(absmax*sizeof(PINFO));
		if (!l_pinfo) return;
		ZeroMemory(l_pinfo,absmax*sizeof(PINFO));

		// Add each item from the list
		for (i=0;i<l_nNumber;i++) {
			switch (l_nList[i]) {
			case POWER_NULL:
				l_pinfo[idx].Power.nType = l_nList[i];
				idx++;
				break;
			case POWER_LEADERSHIP:
				for (n=1;n<=5;n++) {
					l_pinfo[idx].Power.nType = l_nList[i];
					l_pinfo[idx].Power.nData[0] = n;
					idx++;
				}
				break;
			case POWER_CHAOS:
				for (n=1;n<=5;n++) {
					l_pinfo[idx].Power.nType = l_nList[i];
					l_pinfo[idx].Power.nData[0] = n;
					idx++;
				}
				break;
			case POWER_MORALE:
				for (n=1;n<=5;n++) {
					l_pinfo[idx].Power.nType = l_nList[i];
					l_pinfo[idx].Power.nData[0] = n;
					idx++;
				}
				break;
			case POWER_FEAR:
				for (n=1;n<=5;n++) {
					l_pinfo[idx].Power.nType = l_nList[i];
					l_pinfo[idx].Power.nData[0] = n;
					idx++;
				}
				break;
			case POWER_SIEGE:
				for (n=1;n<=5;n++) {
					l_pinfo[idx].Power.nType = l_nList[i];
					l_pinfo[idx].Power.nData[0] = n;
					idx++;
				}
				break;
			case POWER_FORTIFY:
				for (n=1;n<=5;n++) {
					l_pinfo[idx].Power.nType = l_nList[i];
					l_pinfo[idx].Power.nData[0] = n;
					idx++;
				}
				break;
			case POWER_MOVEMENT:
				for (n=1;n<=10;n++) {
					l_pinfo[idx].Power.nType = l_nList[i];
					l_pinfo[idx].Power.nData[0] = n;
					idx++;
				}
				break;
			case POWER_STRENGTH:
				for (n=1;n<=5;n++) {
					l_pinfo[idx].Power.nType = l_nList[i];
					l_pinfo[idx].Power.nData[0] = n;
					idx++;
				}
				break;
			case POWER_MOVEBONUS:
				l_pinfo[idx].Power.nType = l_nList[i];
				idx++;
				break;
			case POWER_GOLD:
				for (n=1;n<=10;n++) {
					l_pinfo[idx].Power.nType = l_nList[i];
					l_pinfo[idx].Power.nData[0] = n;
					idx++;
				}
				break;
			case POWER_INCOME:
				for (n=1;n<=10;n++) {
					l_pinfo[idx].Power.nType = l_nList[i];
					l_pinfo[idx].Power.nData[0] = n;
					idx++;
				}
				break;
			case POWER_ENGINEER:
				for (n=1;n<=5;n++) {
					l_pinfo[idx].Power.nType = l_nList[i];
					l_pinfo[idx].Power.nData[0] = n;
					idx++;
				}
				break;
			case POWER_FLY:
				l_pinfo[idx].Power.nType = l_nList[i];
				idx++;
				break;
			case POWER_HITS:
				for (n=1;n<=3;n++) {
					l_pinfo[idx].Power.nType = l_nList[i];
					l_pinfo[idx].Power.nData[0] = n;
					idx++;
				}
				break;
			case POWER_SPEED:
				l_pinfo[idx].Power.nType = l_nList[i];
				idx++;
				break;
			case POWER_INVISIBLE:
				l_pinfo[idx].Power.nType = l_nList[i];
				idx++;
				break;
			case POWER_MOVEGRP:
				for (n=1;n<=10;n++) {
					l_pinfo[idx].Power.nType = l_nList[i];
					l_pinfo[idx].Power.nData[0] = n;
					idx++;
				}
				break;
			case POWER_HITSGRP:
				for (n=1;n<=3;n++) {
					l_pinfo[idx].Power.nType = l_nList[i];
					l_pinfo[idx].Power.nData[0] = n;
					idx++;
				}
				break;
			case POWER_PORT:
				l_pinfo[idx].Power.nType = l_nList[i];
				idx++;
				break;
			case POWER_SPELL:
				// Add each spell to the list
				{
					char *fname;
					fname = xFileFindFirst("SPELL\\*.SPL");
					while (fname) {
						strcpy(spellname,fname);
						spellname[strlen(spellname)-4] = 0;

						l_pinfo[idx].Power.nType = POWER_SPELL;
						strcpy(l_pinfo[idx].Power.szString,spellname);
						idx++;

						fname = xFileFindNext();
					}
					xFileFindClose();
				}
				break;
			case POWER_PRODUCTION:
				for (n=1;n<=4;n++) {
					l_pinfo[idx].Power.nType = l_nList[i];
					l_pinfo[idx].Power.nData[0] = n;
					idx++;
				}
				break;
			case POWER_SUMMON:
				// TBD - Special
				break;
			case POWER_VIEW:
				for (n=1;n<=5;n++) {
					l_pinfo[idx].Power.nType = l_nList[i];
					l_pinfo[idx].Power.nData[0] = n;
					idx++;
				}
				break;
			case POWER_VIEWGRP:
				for (n=1;n<=5;n++) {
					l_pinfo[idx].Power.nType = l_nList[i];
					l_pinfo[idx].Power.nData[0] = n;
					idx++;
				}
				break;
			case POWER_BLESS:
				l_pinfo[idx].Power.nType = l_nList[i];
				idx++;
				break;
			case POWER_POISON:
				for (n=1;n<=5;n++) {
					l_pinfo[idx].Power.nType = l_nList[i];
					l_pinfo[idx].Power.nData[0] = n;
					idx++;
				}
				break;
			case POWER_DISEASE:
				for (n=1;n<=5;n++) {
					l_pinfo[idx].Power.nType = l_nList[i];
					l_pinfo[idx].Power.nData[0] = n;
					idx++;
				}
				break;
			case POWER_ASSASSIN:
				for (n=1;n<=5;n++) {
					l_pinfo[idx].Power.nType = l_nList[i];
					l_pinfo[idx].Power.nData[0] = n;
					idx++;
				}
				break;
			case POWER_REVEALMAP:
				for (n=1;n<=10;n++) {
					l_pinfo[idx].Power.nType = l_nList[i];
					l_pinfo[idx].Power.nData[0] = n;
					idx++;
				}
				break;
			case POWER_FIRSTSTRIKE:
				for (n=1;n<=8;n++) {
					l_pinfo[idx].Power.nType = l_nList[i];
					l_pinfo[idx].Power.nData[0] = n;
					idx++;
				}
				break;
			case POWER_MEDALS:
				l_pinfo[idx].Power.nType = l_nList[i];
				idx++;
				break;
			case POWER_TRAMPLE:
				for (n=1;n<=3;n++) {
					l_pinfo[idx].Power.nType = l_nList[i];
					l_pinfo[idx].Power.nData[0] = n;
					idx++;
				}
				break;
			case POWER_ENERGYDRAIN:
				for (n=1;n<=5;n++) {
					l_pinfo[idx].Power.nType = l_nList[i];
					l_pinfo[idx].Power.nData[0] = n;
					idx++;
				}
				break;
			case POWER_GIANTSLAYER:
				for (n=1;n<=5;n++) {
					l_pinfo[idx].Power.nType = l_nList[i];
					l_pinfo[idx].Power.nData[0] = n;
					idx++;
				}
				break;
			case POWER_TELEPORT:
				l_pinfo[idx].Power.nType = l_nList[i];
				idx++;
				break;
			case POWER_CREATEITEM:
				for (n=0;n<=4;n++) {
					l_pinfo[idx].Power.nType = l_nList[i];
					l_pinfo[idx].Power.nData[0] = n;
					idx++;
				}
				break;
			case POWER_BANDING:
			case POWER_ACID:
			case POWER_LIGHTNING:
			case POWER_PARALYSIS:
				for (n=1;n<=5;n++) {
					l_pinfo[idx].Power.nType = l_nList[i];
					l_pinfo[idx].Power.nData[0] = n;
					idx++;
				}
				break;
			}
		}

		// Now go through each item naming them
		for (i=0;i<idx;i++) {
			getPowerName(&(l_pinfo[i].Power),TRUE,l_pinfo[i].szName);
		}

		// Now sort them
		PINFO tmppinfo;
		for (i=1;i<idx;i++) {
			j = i;
			while (j > 0 && stricmp(l_pinfo[j].szName,l_pinfo[j-1].szName) < 0) {
				tmppinfo = l_pinfo[j];
				l_pinfo[j] = l_pinfo[j-1];
				l_pinfo[j-1] = tmppinfo;
				j--;
			}
		}

		// Now add them to the listbox
		char defstr[40];
		getPowerName(&l_pwrDefault,TRUE,defstr);
		for (i=0;i<idx;i++) {
			xAddListboxData(LB_POWER,l_pinfo[i].szName);
			if (stricmp(defstr,l_pinfo[i].szName)==0) {
				xSetListboxSelection(LB_POWER,i);
				xcListbox *plb = GETLBOX(LB_POWER);
				if (plb) plb->xShowPosition(i);
			}
		}
	}
    return;
}



// End of PWRLIST.CPP
