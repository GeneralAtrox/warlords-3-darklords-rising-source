// SCENITM.CPP
//
// Code file for the view: V_SCENITM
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
#include "scenitm.h"
#include "vscenitm.h"

#include "itmlist.h"


// Static function declarations
static xWORD scenitmEvent(xcEvent *p_e);
static void scenitmLegal(void);
static void scenitmCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void scenitmPrePost(xWORD p_nFlag);
static void scenitmDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_scenitm(BOOL p_fDrawAll);

static void saveScenitm(void);
static xBOOL anyDuplicates(void);

static SCENARIO_ITEMS l_si;
static xWORD l_rememberId;

static void setCompulsory(char *idstr);
static void setOptional(char *idstr);
static void setUnplaced(char *idstr);

/////////////////////////////////////////////////////////
//
// openScenitm()
//
void openScenitm(void)
{
	// Load the data
	xcFile f;
	ZeroMemory(&l_si,sizeof(SCENARIO_ITEMS));
	l_si.nOptionalChance = 50;
	if (f.xOpen("ITEM.DAT",xk_MODE_READ,kPathScenario)) {
		f.xRead(&l_si,sizeof(SCENARIO_ITEMS));
		f.xClose();
	}

    gDisplay.xOpenScreen(SCR_SCENITM, scenitmEvent, scenitmLegal, scenitmCursor, scenitmPrePost, scenitmDraw);

    draw_scenitm(TRUE);
    xLegalButtons();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// scenitmEvent()
//
static xWORD scenitmEvent(xcEvent *p_e)
{
	xWORD id;

    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
            break;
        case xk_ET_COMMAND:
            break;
        case xk_ET_BUTTON:
            switch (p_e->xGetMessage()) {
                case BUTT_OKAY:
					saveScenitm();
                    openScenmnu();
                    break;
                case BUTT_CANCEL:
                    openScenmnu();
                    break;

                case BUTT_C0:
                case BUTT_C1:
                case BUTT_C2:
                case BUTT_C3:
                case BUTT_C4:
                case BUTT_C5:
                case BUTT_C6:
                case BUTT_C7:
                case BUTT_C8:
                case BUTT_C9:
                case BUTT_C10:
                case BUTT_C11:
                case BUTT_C12:
                case BUTT_C13:
                case BUTT_C14:
                case BUTT_C15:
					id = p_e->xGetMessage() - BUTT_C0;
					l_rememberId = id;
					openItmlist(setCompulsory,&l_si,l_si.szCompulsoryCode[id],TRUE);
                    break;

                case BUTT_O0:
                case BUTT_O1:
                case BUTT_O2:
                case BUTT_O3:
                case BUTT_O4:
                case BUTT_O5:
                case BUTT_O6:
                case BUTT_O7:
                case BUTT_O8:
                case BUTT_O9:
                case BUTT_O10:
                case BUTT_O11:
                case BUTT_O12:
                case BUTT_O13:
                case BUTT_O14:
                case BUTT_O15:
					id = p_e->xGetMessage() - BUTT_O0;
					l_rememberId = id;
					openItmlist(setOptional,&l_si,l_si.szOptionalCode[id],TRUE);
                    break;

                case BUTT_U0:
                case BUTT_U1:
                case BUTT_U2:
                case BUTT_U3:
                case BUTT_U4:
                case BUTT_U5:
                case BUTT_U6:
                case BUTT_U7:
 					id = p_e->xGetMessage() - BUTT_U0;
					l_rememberId = id;
					openItmlist(setUnplaced,&l_si,l_si.szUnplacedCode[id],TRUE);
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
			l_si.nOptionalChance = (xWORD) p_e->xGetData();
			draw_scenitm(FALSE);
			xLegalButtons();
			xRefresh();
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
// scenitmLegal()
//
static void scenitmLegal(void)
{
	xWORD i;

	for (i=0;i<MAX_COMPULSORY_ITEMS;i++) {
		xSetButton(BUTT_C0+i,xk_UP);
	}
	for (i=0;i<MAX_OPTIONAL_ITEMS;i++) {
		xSetButton(BUTT_O0+i,xk_UP);
	}
	for (i=0;i<MAX_UNPLACED_ITEMS;i++) {
		xSetButton(BUTT_U0+i,xk_UP);
	}
	if (anyDuplicates())
		xSetButton(BUTT_OKAY,xk_NOTACTIVE);
	else
		xSetButton(BUTT_OKAY,xk_UP);
    xSetButton(BUTT_CANCEL,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// scenitmCursor()
//
static void scenitmCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// scenitmPrePost()
//
static void scenitmPrePost(xWORD p_nFlag)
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
// scenitmDraw()
//
static void scenitmDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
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
// draw_scenitm()
//
static void draw_scenitm(BOOL p_fDrawAll)
{
	xWORD i;
	char itemstr[80];

	if (p_fDrawAll) {

		
		for (i=0;i<MAX_COMPULSORY_ITEMS;i++) {
			strcpy(itemstr,getItemName(l_si.szCompulsoryCode[i]));
			if (itemstr[0])
				xSetStrvf(STRV_C0+i,"%d. %s",i+1,itemstr);
			else
				xSetStrvf(STRV_C0+i,"%d. -",i+1);
		}
		for (i=0;i<MAX_OPTIONAL_ITEMS;i++) {
			strcpy(itemstr,getItemName(l_si.szOptionalCode[i]));
			if (itemstr[0])
				xSetStrvf(STRV_O0+i,"%d. %s",i+1,itemstr);
			else
				xSetStrvf(STRV_O0+i,"%d. -",i+1);
		}
		for (i=0;i<MAX_UNPLACED_ITEMS;i++) {
			strcpy(itemstr,getItemName(l_si.szUnplacedCode[i]));
			if (itemstr[0])
				xSetStrvf(STRV_U0+i,"%d. %s",i+1,itemstr);
			else
				xSetStrvf(STRV_U0+i,"%d. -",i+1);
		}

		xSetScrollbar(SBAR_OPT,l_si.nOptionalChance);
	}

	xSetStrvf(STRV_OPT,"%d %%",l_si.nOptionalChance);

	if (anyDuplicates()) {
		xSetStrv(STRV_DUPLICATES,"Duplicates");
	} else {
		xSetStrv(STRV_DUPLICATES,"");
	}

    return;
}


static void saveScenitm(void)
{
	xcFile f;
	if (f.xOpen("ITEM.DAT",xk_MODE_WRITE,kPathScenario)) {
		f.xWrite(&l_si,sizeof(SCENARIO_ITEMS));
		f.xClose();
	}

	return;
}


static xBOOL checkFor(char *idStr)
{
	xWORD i,cnt=0;

	if (!idStr || !idStr[0]) return FALSE;

	for (i=0;i<MAX_COMPULSORY_ITEMS;i++) {
		if (stricmp(idStr,l_si.szCompulsoryCode[i])==0) {
			cnt++;
			if (cnt > 1) return TRUE;
		}
	}
	for (i=0;i<MAX_OPTIONAL_ITEMS;i++) {
		if (stricmp(idStr,l_si.szOptionalCode[i])==0) {
			cnt++;
			if (cnt > 1) return TRUE;
		}
	}
	for (i=0;i<MAX_UNPLACED_ITEMS;i++) {
		if (stricmp(idStr,l_si.szUnplacedCode[i])==0) {
			cnt++;
			if (cnt > 1) return TRUE;
		}
	}

	return FALSE;
}

static xBOOL anyDuplicates(void)
{
	xWORD i;

	for (i=0;i<MAX_COMPULSORY_ITEMS;i++) {
		if (checkFor(l_si.szCompulsoryCode[i])) {
			return TRUE;
		}
	}
	for (i=0;i<MAX_OPTIONAL_ITEMS;i++) {
		if (checkFor(l_si.szOptionalCode[i])) {
			return TRUE;
		}
	}
	for (i=0;i<MAX_UNPLACED_ITEMS;i++) {
		if (checkFor(l_si.szUnplacedCode[i])) {
			return TRUE;
		}
	}

	return FALSE;
}

static void setCompulsory(char *idstr)
{
	char itemstr[40];
	if (!idstr) return;
	strcpy(l_si.szCompulsoryCode[l_rememberId],idstr);
	strcpy(itemstr,getItemName(idstr));	
	if (itemstr[0])
		xSetStrvf(STRV_C0+l_rememberId,"%d. %s",l_rememberId+1,itemstr);
	else
		xSetStrvf(STRV_C0+l_rememberId,"%d. -",l_rememberId+1);
	draw_scenitm(FALSE);
	xLegalButtons();
	xRefresh();
}

static void setOptional(char *idstr)
{
	char itemstr[40];
	if (!idstr) return;
	strcpy(l_si.szOptionalCode[l_rememberId],idstr);
	strcpy(itemstr,getItemName(idstr));	
	if (itemstr[0])
		xSetStrvf(STRV_O0+l_rememberId,"%d. %s",l_rememberId+1,itemstr);
	else
		xSetStrvf(STRV_O0+l_rememberId,"%d. -",l_rememberId+1);
	draw_scenitm(FALSE);
	xLegalButtons();
	xRefresh();
}

static void setUnplaced(char *idstr)
{
	char itemstr[40];
	if (!idstr) return;
	strcpy(l_si.szUnplacedCode[l_rememberId],idstr);
	strcpy(itemstr,getItemName(idstr));	
	if (itemstr[0])
		xSetStrvf(STRV_U0+l_rememberId,"%d. %s",l_rememberId+1,itemstr);
	else
		xSetStrvf(STRV_U0+l_rememberId,"%d. -",l_rememberId+1);
	draw_scenitm(FALSE);
	xLegalButtons();
	xRefresh();
}



// End of SCENITM.CPP
