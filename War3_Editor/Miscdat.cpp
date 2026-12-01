// MISCDAT.CPP
//
// Code file for the view: V_MISCDAT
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
#include "miscdat.h"
#include "vmiscdat.h"

#include "setlist.h"

#define NONE "None"

// Static function declarations
static xWORD miscdatEvent(xcEvent *p_e);
static void miscdatLegal(void);
static void miscdatCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void miscdatPrePost(xWORD p_nFlag);
static void miscdatDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_miscdat(BOOL p_fDrawAll);


static void saveMiscData(void);

static SCENARIO_INFO l_si;
static SCENARIO_MISC l_sm;

static xWORD l_rememberId;
static void setRuin(char *idStr);
static void setCity(char *idStr);
static void setSite(char *idStr);

/////////////////////////////////////////////////////////
//
// openMiscdat()
//
void openMiscdat(void)
{
	// Load some data
	xcFile f;
	if (!f.xOpen("SCENARIO.DAT",xk_MODE_READ,kPathScenario)) return;
	f.xRead(&l_si,sizeof(l_si));
	f.xClose();
	if (!f.xOpen("MISC.DAT",xk_MODE_READ,kPathScenario)) return;
	f.xRead(&l_sm,sizeof(l_sm));
	f.xClose();


    gDisplay.xOpenScreen(SCR_MISCDAT, miscdatEvent, miscdatLegal, miscdatCursor, miscdatPrePost, miscdatDraw);

    draw_miscdat(TRUE);
    xLegalButtons();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// miscdatEvent()
//
static xWORD miscdatEvent(xcEvent *p_e)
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
					saveMiscData();
                    openScenmnu();
                    break;
                case BUTT_CANCEL:
                    openScenmnu();
                    break;

				case BUTT_RUIN0:
				case BUTT_RUIN1:
				case BUTT_RUIN2:
				case BUTT_RUIN3:
				case BUTT_RUIN4:
				case BUTT_RUIN5:
				case BUTT_RUIN6:
				case BUTT_RUIN7:
					id = p_e->xGetMessage() - BUTT_RUIN0;
					l_rememberId = id;
					openSetlist(wtText(k_TXT_RUINLIST),setRuin,
								"*.RUI","RUINS\\", 
								l_sm.szRuinSet[id],
								kPathRuin);
					break;

				case BUTT_SITE0:
				case BUTT_SITE1:
				case BUTT_SITE2:
				case BUTT_SITE3:
				case BUTT_SITE4:
				case BUTT_SITE5:
				case BUTT_SITE6:
				case BUTT_SITE7:
					id = p_e->xGetMessage() - BUTT_SITE0;
					l_rememberId = id;
					openSetlist(wtText(k_TXT_SITELIST),setSite,
								"*.SIT","SITES\\", 
								l_sm.szSiteSet[id],
								kPathSite);
					break;

				case BUTT_CITY0:
				case BUTT_CITY1:
				case BUTT_CITY2:
				case BUTT_CITY3:
					id = p_e->xGetMessage() - BUTT_CITY0;
					l_rememberId = id;
					openSetlist(wtText(k_TXT_CITYLIST),setCity,
								"*.CIT","CITY\\", 
								l_sm.szCitySet[id],
								kPathCity);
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
            switch (p_e->xGetMessage()) {
                case SBAR_STR0:
                case SBAR_STR1:
                case SBAR_STR2:
                case SBAR_STR3:
                case SBAR_STR4:
                case SBAR_STR5:
                case SBAR_STR6:
                case SBAR_STR7:
					id = p_e->xGetMessage() - SBAR_STR0;
					l_sm.Monster[id].nStrength = (xWORD) p_e->xGetData();
					xSetStrvf(STRV_STR0+id,"%d",l_sm.Monster[id].nStrength);
					xRefresh();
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
// miscdatLegal()
//
static void miscdatLegal(void)
{
	xWORD i;

	for (i=0;i<MAX_MONSTERS;i++) {
		xSetButton(EDIT_MONSTER0+i,xk_UP);
	}

	for (i=0;i<8;i++) {
		xSetButton(BUTT_RUIN0+i,xk_UP);
		xSetButton(BUTT_SITE0+i,xk_UP);
	}

	for (i=0;i<4;i++) {
		xSetButton(BUTT_CITY0+i,xk_UP);
	}

    xSetButton(EDIT_DESCRIPTION,xk_UP);

    xSetButton(BUTT_OKAY,xk_UP);
    xSetButton(BUTT_CANCEL,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// miscdatCursor()
//
static void miscdatCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// miscdatPrePost()
//
static void miscdatPrePost(xWORD p_nFlag)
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
// miscdatDraw()
//
static void miscdatDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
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
// draw_miscdat()
//
static void draw_miscdat(BOOL p_fDrawAll)
{
	xWORD i,nSel,nDef;
	char filename[256],*fname,worldstr[12];
	xcFile f;

	if (p_fDrawAll) {
		// Fix the monsters
		for (i=0;i<MAX_MONSTERS;i++) {
			xSetStre(EDIT_MONSTER0+i, l_sm.Monster[i].szName);
			xSetStrvf(STRV_STR0+i,"%d",l_sm.Monster[i].nStrength);
			xSetScrollbar(SBAR_STR0+i,l_sm.Monster[i].nStrength);
		}
		xSetStre(EDIT_DESCRIPTION,l_si.szDescription);

		// Set up the "worlds"
		nSel = nDef = 0;
		worldstr[0] = 0;
		sprintf(filename,"SCENARIO\\%s\\WORLD.DAT",gScenario);
		xResetListboxData(LB_WORLD);
		xAddListboxData(LB_WORLD,wtText(k_TXT_MISCELLANEOUS));
		if (f.xOpen(filename,xk_MODE_READ)) {
			f.xRead(worldstr,9);
			f.xClose();
		}

		nSel = 1;
		fname = xFileFindFirstBelow("WORLD\\","*.DAT");
		while (fname) {
			char filestr[256];
			WORLD world;

			sprintf(filestr,"%s%s",xFileBelowPath(),fname);
			if (f.xOpen(filestr,xk_MODE_READ)) {
				f.xRead(&world,sizeof(world));
				f.xClose();

				xAddListboxData(LB_WORLD,world.szName);

				if (stricmp(world.szId,worldstr)==0) {
					nDef = nSel;	
				}
				nSel++;
			}

			fname = xFileFindNextBelow();
		}
		xFileFindCloseBelow();

		xSetListboxSelection(LB_WORLD,nDef);
	}

	// Ruins
	for (i=0;i<MAX_RUINTYPES;i++) {
		if (l_sm.szRuinSet[i][0] && stricmp(l_sm.szRuinSet[i],NONE)!=0) {
			xSetStrvf(STRV_RUIN0+i,"%d. %s",i+1,getSetName(l_sm.szRuinSet[i],kPathRuin));
		} else {
			xSetStrvf(STRV_RUIN0+i,"%d. -",i+1);
		}
	}

	// Cities
	for (i=0;i<MAX_CITYTYPES;i++) {
		if (l_sm.szCitySet[i][0] && stricmp(l_sm.szCitySet[i],NONE)!=0) {
			xSetStrvf(STRV_CITY0+i,"%d. %s",i+1,getSetName(l_sm.szCitySet[i],kPathCity));
		} else {
			xSetStrvf(STRV_CITY0+i,"%d. -",i+1);
		}
	}

	// Sites
	for (i=0;i<MAX_SITETYPES;i++) {
		if (l_sm.szSiteSet[i][0] && stricmp(l_sm.szSiteSet[i],NONE)!=0) {
			xSetStrvf(STRV_SITE0+i,"%d. %s",i+1,getSetName(l_sm.szSiteSet[i],kPathSite));
		} else {
			xSetStrvf(STRV_SITE0+i,"%d. -",i+1);
		}
	}

    return;
}

static void saveMiscData(void)
{
	// Get the string editors
	xWORD i;
	char filename[256],worldstr[128];
	xcFile f;

	// Fix the monsters
	for (i=0;i<MAX_MONSTERS;i++) {
		xGetStre(EDIT_MONSTER0+i, l_sm.Monster[i].szName);
	}
	xGetStre(EDIT_DESCRIPTION,l_si.szDescription);


	// The world
	sprintf(filename,"SCENARIO\\%s\\WORLD.DAT",gScenario);
	xWORD nSel = xGetListboxSelection(LB_WORLD);
	if (nSel == 0) {
		xFileDelete(filename);
	} else {
		strcpy(worldstr,xGetListboxText(LB_WORLD,nSel));
		if (f.xOpen(filename,xk_MODE_WRITE)) {
			f.xWrite(worldstr,9);
			f.xClose();
		}
	}

	// Write it out!
	if (!f.xOpen("SCENARIO.DAT",xk_MODE_WRITE,kPathScenario)) return;
	f.xWrite(&l_si,sizeof(l_si));
	f.xClose();
	if (!f.xOpen("MISC.DAT",xk_MODE_WRITE,kPathScenario)) return;
	f.xWrite(&l_sm,sizeof(l_sm));
	f.xClose();
}


static void setRuin(char *idStr)
{
	if (!idStr) return;

	strcpy(l_sm.szRuinSet[l_rememberId], idStr);

	draw_miscdat(FALSE);
	xLegalButtons();
	xRefresh();
}

static void setCity(char *idStr)
{
	if (!idStr) return;

	strcpy(l_sm.szCitySet[l_rememberId], idStr);

	draw_miscdat(FALSE);
	xLegalButtons();
	xRefresh();
}

static void setSite(char *idStr)
{
	if (!idStr) return;

	strcpy(l_sm.szSiteSet[l_rememberId], idStr);

	draw_miscdat(FALSE);
	xLegalButtons();
	xRefresh();
}


// End of MISCDAT.CPP
