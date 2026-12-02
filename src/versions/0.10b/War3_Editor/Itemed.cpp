// ITEMED.CPP
//
// Code file for the view: V_ITEMED
//

#include <stdafx.h>
#include <sage4.h>
#include "resource.h"
#include "res.h"
// User include file (SAGE.INC)
#include "war3ed.h"
#include "extern.h"
#include "mainmnu.h"
#include "help.h"
#include "message.h"
// End of user include file
#include "itemed.h"
#include "vitemed.h"

#include "string.h"
#include "yesno.h"
#include "itmlist.h"
#include "power.h"
#include "pwrlist.h"


// Static function declarations
static xWORD itemedEvent(xcEvent *p_e);
static void itemedLegal(void);
static void itemedCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void itemedPrePost(xWORD p_nFlag);
static void itemedDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_itemed(BOOL p_fDrawAll);

static xBOOL l_fStdItem=FALSE, l_fLoadedItem=FALSE,l_fEditedAndNotSaved=FALSE;

static ITEM l_item;

static void createNewItem(char *idstr);
static void saveItem(void);
static void saveItemAs(char *idstr);
static void loadItem(char *idstr);
static void newAbility(POWER *pwr);

static xWORD l_nAbility;
static xWORD l_pwrList[] = 
{
 POWER_NULL,
 POWER_LEADERSHIP, POWER_CHAOS , POWER_MORALE, POWER_FEAR,
 POWER_SIEGE, POWER_FORTIFY, POWER_MOVEMENT, POWER_STRENGTH,
 POWER_MOVEBONUS, POWER_INCOME,     POWER_ENGINEER,    POWER_FLY,        
 POWER_HITS,  POWER_SPEED,  POWER_INVISIBLE,   POWER_MOVEGRP,    
 POWER_HITSGRP,  POWER_VIEW,  POWER_VIEWGRP,  POWER_POISON,	 
 POWER_DISEASE, POWER_ASSASSIN,	  POWER_FIRSTSTRIKE,  
 POWER_MEDALS,  POWER_TRAMPLE,  POWER_ENERGYDRAIN, 
 POWER_ACID, POWER_LIGHTNING, POWER_PARALYSIS
};
static xWORD l_pwrListSize = sizeof(l_pwrList)/sizeof(xWORD);

/////////////////////////////////////////////////////////
//
// openItemed()
//
void openItemed(void)
{
	l_fStdItem = FALSE;
	l_fLoadedItem = FALSE;
	l_fEditedAndNotSaved=FALSE;
	ZeroMemory(&l_item,sizeof(ITEM));

    gDisplay.xOpenScreen(SCR_ITEMED, itemedEvent, itemedLegal, itemedCursor, itemedPrePost, itemedDraw);

    draw_itemed(TRUE);
    xLegalButtons();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// itemedEvent()
//
static xWORD itemedEvent(xcEvent *p_e)
{
	char *str;

    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
            break;
        case xk_ET_COMMAND:
            break;
        case xk_ET_BUTTON:
            switch (p_e->xGetMessage()) {
                case BUTT_DONE:
					if (l_fEditedAndNotSaved && !l_fStdItem && l_item.szCode[0]) {
						xINT iRet =	openYesno(wtTextId(k_TXT_SAVEITEM,0),
											  wtTextId(k_TXT_SAVEITEM,1),
											  wtTextId(k_TXT_SAVEITEM,2),
											  wtTextId(k_TXT_SAVEITEM,3),
											  NULL,NULL,FALSE,TRUE);
						if (iRet == k_ANSWER_OKAY) {
							// Save it!
							saveItem();
						}
					}
                    openMainmnu();
                    break;
                case BUTT_SAVE:
					saveItem();
                    break;
                case BUTT_SAVEAS:
					str = openString(wtTextId(k_TXT_SAVEITEMAS,0),
									 wtTextId(k_TXT_SAVEITEMAS,1),
									 wtTextId(k_TXT_SAVEITEMAS,2),
									 wtTextId(k_TXT_SAVEITEMAS,3),
									 8);
					if (!str || !str[0]) break;
					saveItemAs(str);
                    break;
                case BUTT_LOAD:
					if (l_fEditedAndNotSaved && !l_fStdItem && l_item.szCode[0]) {
						xINT iRet =	openYesno(wtTextId(k_TXT_SAVEITEMLOAD,0),
											wtTextId(k_TXT_SAVEITEMLOAD,1),
											wtTextId(k_TXT_SAVEITEMLOAD,2),
											wtTextId(k_TXT_SAVEITEMLOAD,3),
											NULL,NULL,FALSE,TRUE);
						if (iRet == k_ANSWER_OKAY) {
							// Save it!
							saveItem();
						}
					}
					openItmlist(loadItem);
                    break;
                case BUTT_NEW:
					if (l_fEditedAndNotSaved && !l_fStdItem && l_item.szCode[0]) {
						xINT iRet =	openYesno(wtTextId(k_TXT_SAVEITEMNEW,0),
											wtTextId(k_TXT_SAVEITEMNEW,1),
											wtTextId(k_TXT_SAVEITEMNEW,2),
											wtTextId(k_TXT_SAVEITEMNEW,3),
											NULL,NULL,FALSE,TRUE);
						if (iRet == k_ANSWER_OKAY) {
							// Save it!
							saveItem();
						}
					}
					str = openString(wtTextId(k_TXT_NEWITEM,0),
									 wtTextId(k_TXT_NEWITEM,1),
									 wtTextId(k_TXT_NEWITEM,2),
									 wtTextId(k_TXT_NEWITEM,3),8);
					if (!str || !str[0]) break;
					createNewItem(str);
                    break;

				case BUTT_ABIL0:
					l_nAbility = 0;
					openPwrlist(l_pwrListSize, l_pwrList, newAbility, &(l_item.Power[0]));
					break;
				case BUTT_ABIL1:
					l_nAbility = 1;
					openPwrlist(l_pwrListSize, l_pwrList, newAbility, &(l_item.Power[1]));
					break;
            }
            break;
        case xk_ET_RADIOBUTT:
            switch (p_e->xGetMessage()) {
                case BUTT_TYPE0:
                case BUTT_TYPE1:
                case BUTT_TYPE2:
                case BUTT_TYPE3:
                case BUTT_TYPE4:
					l_item.bStrength = (xBYTE)p_e->xGetMessage() - BUTT_TYPE0;
					l_fEditedAndNotSaved = TRUE;
					xLegalButtons();
                    break;
            }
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
            switch (p_e->xGetMessage()) {
                case EDIT_NAME:
					xGetStre(EDIT_NAME,l_item.szName);
					l_fEditedAndNotSaved = TRUE;
                    break;
                case EDIT_DESC:
					xGetStre(EDIT_DESC,l_item.szDescription);
					l_fEditedAndNotSaved = TRUE;
                    break;
            }
            break;
        case xk_ET_LISTBOX:
            break;
        case xk_ET_LBDCLICK:
            break;
        case xk_ET_SCROLLBAR:
            switch (p_e->xGetMessage()) {
                case SBAR_PIC:
					l_item.bIconId = (xBYTE) p_e->xGetData();
					xMarkIcon(IM_PIC);
					xLegalButtons();
					xRefresh();
					l_fEditedAndNotSaved = TRUE;
                    break;
                case SBAR_VALUE:
					l_item.nCost = (xWORD) p_e->xGetData();
					draw_itemed(FALSE);
 					xLegalButtons();
					xRefresh();
					l_fEditedAndNotSaved = TRUE;
                    break;
            }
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
// itemedLegal()
//
static void itemedLegal(void)
{
	if (l_fLoadedItem) {
		xSetButton(BUTT_SAVEAS,xk_UP);
	} else {
		xSetButton(BUTT_SAVEAS,xk_NOTACTIVE);
	}

	if (l_fLoadedItem && !l_fStdItem) {
		xSetButton(BUTT_SAVE,xk_UP);
	} else {
		xSetButton(BUTT_SAVE,xk_NOTACTIVE);
	}

	if (l_fLoadedItem) {
		xSetButton(BUTT_ABIL0,xk_UP);
		xSetButton(BUTT_ABIL1,xk_UP);
	} else {
		xSetButton(BUTT_ABIL0,xk_NOTACTIVE);
		xSetButton(BUTT_ABIL1,xk_NOTACTIVE);
	}

    xSetButton(BUTT_TYPE0,xk_UP);
    xSetButton(BUTT_TYPE1,xk_UP);
    xSetButton(BUTT_TYPE2,xk_UP);
    xSetButton(BUTT_TYPE3,xk_UP);
    xSetButton(BUTT_TYPE4,xk_UP);

    xSetButton(EDIT_DESC,xk_UP);
    xSetButton(EDIT_NAME,xk_UP);

    xSetButton(BUTT_LOAD,xk_UP);
    xSetButton(BUTT_NEW,xk_UP);
    xSetButton(BUTT_DONE,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// itemedCursor()
//
static void itemedCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// itemedPrePost()
//
static void itemedPrePost(xWORD p_nFlag)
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
// itemedDraw()
//
static void itemedDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
{
	xWORD sx,sy,id;
    switch (p_id) {
        case IM_PIC:
			if (l_item.szCode[0]) {
				id = l_item.bIconId;
				sx = (id%8)*32;
				sy = (id/8)*32;
				xFillRect(p_iX,p_iY,32,32,kBlack);
				xTransScr(BM_ITEMS,sx,sy,32,32,p_iX,p_iY);
			}
            break;
        default:
            break;
    }
    return;
}


/////////////////////////////////////////////////////////
//
// draw_itemed()
//
static void draw_itemed(BOOL p_fDrawAll)
{
	if (!l_item.szCode[0])
		xSetStrv(STRV_CODE,wtText(k_TXT_NOITEMLOADED));
	else
		xSetStrv(STRV_CODE,l_item.szCode);


	if (p_fDrawAll) {
		xSetStre(EDIT_NAME,l_item.szName);
		xSetStre(EDIT_DESC,l_item.szDescription);
		xSetRadioGroup(BUTT_TYPE0+l_item.bStrength);

		xMarkIcon(IM_PIC);
		if (xGetScrollbar(SBAR_PIC) != l_item.bIconId)
			xSetScrollbar(SBAR_PIC, l_item.bIconId);
	}

	// Powers
	if (l_item.szCode[0]) {
		char str[128];
		getPowerName(&(l_item.Power[0]),TRUE,str);
		xSetStrv(STRV_ABIL0,str);
		getPowerName(&(l_item.Power[1]),TRUE,str);
		xSetStrv(STRV_ABIL1,str);
	}



	// Value
	xSetStrvf(STRV_VALUE,"%d",l_item.nCost);
	if (xGetScrollbar(SBAR_VALUE) != l_item.nCost)
		xSetScrollbar(SBAR_VALUE, l_item.nCost);

    return;
}

static void createNewItem(char *idstr)
{
	char filename[40];
	xcFile f;

	// Test if we already have one!
	sprintf(filename,"%s.ITM",idstr);
	if (f.xOpen(filename,xk_MODE_READ,kPathItem)) {
		f.xClose();
		openMessage(wtText(k_TXT_ITEMEXISTS));
		return;
	}

	ZeroMemory(&l_item,sizeof(ITEM));
	strcpy(l_item.szCode,idstr);
	l_item.bStrength = 2;		
	l_item.nCost = 500;

	l_fEditedAndNotSaved = TRUE;
	l_fLoadedItem = TRUE;
	l_fStdItem = FALSE;

	draw_itemed(TRUE);
	xLegalButtons();
	xRefresh();

}

static void saveItemAs(char *idstr)
{
	char filename[40];
	xcFile f;

	// Test if we already have one!
	sprintf(filename,"%s.ITM",idstr);
	if (f.xOpen(filename,xk_MODE_READ,kPathItem)) {
		f.xClose();
		openMessage(wtText(k_TXT_ITEMEXISTS));
		return;
	}

	// Change the code & save it
	strcpy(l_item.szCode,idstr);
	saveItem();
}

static void saveItem(void)
{
	l_fEditedAndNotSaved = FALSE;

	char filename[256];
	sprintf(filename,"ITEMS\\%s.ITM",l_item.szCode);

	xcFile f;
	if (f.xOpen(filename,xk_MODE_WRITE)) {
		f.xWrite(&l_item,sizeof(ITEM));
		f.xClose();

		mmPlay(MM_SPELL);
	}

	return;
}

static void loadItem(char *idstr)
{
	if (!idstr || !idstr[0]) return;

	xcFile f;
	char filename[256];
	sprintf(filename,"%s.ITM",idstr);

	if (f.xOpen(filename,xk_MODE_READ,kPathItem)) {
		f.xRead(&l_item,sizeof(ITEM));
		f.xClose();

		l_fEditedAndNotSaved = FALSE;
		l_fLoadedItem = TRUE;
		l_fStdItem = isStdItem(idstr);

		draw_itemed(TRUE);
		xLegalButtons();
		xRefresh();
	}
}


static void newAbility(POWER *pwr)
{
	if (!pwr) return;
	l_fEditedAndNotSaved = TRUE;

	l_item.Power[l_nAbility] = *pwr;

	draw_itemed(TRUE);
	xLegalButtons();
	xRefresh();
}


xBOOL isStdItem(char *idstr)
{
	xcTextFile f;
	char line[80];
	xBOOL fMatch = FALSE;

	if (f.xOpen("EdData\\Item.Lst",xk_MODE_READ)) {
		while (f.xReadLineNL(line,79) != xk_EOF) {
			if (stricmp(line,idstr)==0) {
				fMatch = TRUE;
				break;
			}
		}
		f.xClose();
	}

	return fMatch;
}

// End of ITEMED.CPP
