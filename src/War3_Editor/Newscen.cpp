// NEWSCEN.CPP
//
// Code file for the view: V_NEWSCEN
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
#include "newscen.h"
#include "vnewscen.h"

#include "scenmnu.h"


// Static function declarations
static xWORD newscenEvent(xcEvent *p_e);
static void newscenLegal(void);
static void newscenCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void newscenPrePost(xWORD p_nFlag);
static void newscenDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_newscen(BOOL p_fDrawAll);


#define T_GRASS 0
#define T_DUNGEON 1
#define T_LAVA 2
#define T_CAVERN 3

static xWORD l_nType,l_nSize;

static xBOOL newScenario(void);

static char *l_szSize[] = 
{
	"32 x 40", "40 x 50", "60 x 75", 
	"80 x 100", "100 x 125", "128 x 160"
};

/////////////////////////////////////////////////////////
//
// openNewscen()
//
void openNewscen(void)
{
	l_nType = T_GRASS;
	l_nSize = 3;

    gDisplay.xOpenDialog(DLG_NEWSCEN, newscenEvent, newscenLegal, newscenCursor, newscenPrePost, newscenDraw);

    draw_newscen(TRUE);
    xLegalButtons();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// newscenEvent()
//
static xWORD newscenEvent(xcEvent *p_e)
{
	char code[80];

    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
            break;
        case xk_ET_COMMAND:
            break;
        case xk_ET_BUTTON:
            switch (p_e->xGetMessage()) {
                case BUTT_OKAY:
					xGetStre(EDIT_CODE,code);
					if (newScenario())
						gDisplay.xCloseDialog();
					openScenmnu(code); 
                    break;
                case BUTT_CANCEL:
                    gDisplay.xCloseDialog();
                    break;
            }
            break;
        case xk_ET_RADIOBUTT:
            switch (p_e->xGetMessage()) {
                case BUTT_GRASS:
					l_nType = T_GRASS;
                    break;
                case BUTT_DUNGEON:
					l_nType = T_DUNGEON;
                    break;
                case BUTT_CAVERN:
					l_nType = T_CAVERN;
                    break;
                case BUTT_LAVA:
					l_nType = T_LAVA;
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
			xLegalButtons();
			xRefresh();
            break;
        case xk_ET_LISTBOX:
            break;
        case xk_ET_LBDCLICK:
            break;
        case xk_ET_SCROLLBAR:
			l_nSize = (xWORD) p_e->xGetData();
			xSetStrv(STRV_SIZE,l_szSize[l_nSize]);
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
// newscenLegal()
//
static void newscenLegal(void)
{
	char name[80],code[80],author[80];

	xGetStre(EDIT_CODE,code);
	xGetStre(EDIT_NAME,name);
	xGetStre(EDIT_AUTHOR,author);

	if (name[0] && code[0] && author[0]) {
		xSetButton(BUTT_OKAY,xk_UP);
	} else {
		xSetButton(BUTT_OKAY,xk_NOTACTIVE);
	}
    xSetButton(EDIT_AUTHOR,xk_UP);
    xSetButton(EDIT_NAME,xk_UP);
    xSetButton(EDIT_CODE,xk_UP);
    xSetButton(BUTT_GRASS,xk_UP);
    xSetButton(BUTT_DUNGEON,xk_UP);
    xSetButton(BUTT_LAVA,xk_UP);
    xSetButton(BUTT_CAVERN,xk_UP);
    xSetButton(BUTT_CANCEL,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// newscenCursor()
//
static void newscenCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// newscenPrePost()
//
static void newscenPrePost(xWORD p_nFlag)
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
// newscenDraw()
//
static void newscenDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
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
// draw_newscen()
//
static void draw_newscen(BOOL p_fDrawAll)
{
	if (p_fDrawAll) {
		xSetRadioGroup(BUTT_GRASS);

		xSetScrollbar(SBAR_SIZE,l_nSize);
	}

	xSetStrv(STRV_SIZE,l_szSize[l_nSize]);

    return;
}


static char *l_szBaseFiles[] = 
{
	"SIDES.DAT", "MISC.DAT", "SCENARIO.DAT", 
	"TERRAIN.DAT", "TERRCOL.DAT", "ITEM.DAT",
	"STRAT_L.BMP","STRAT_S.BMP",
	"HERONMM.DAT","HERONMF.DAT"
};
static xWORD l_numBaseFiles = 10;

static xBOOL newScenario(void)
{
	char name[80],code[80],filename[256],sdir[80],ddir[80],dfilename[256];
	char author[80];
	xWORD i;

	xGetStre(EDIT_CODE,code);
	xGetStre(EDIT_NAME,name);
	xGetStre(EDIT_AUTHOR,author);

	// Check it doesn't already exist
	sprintf(filename,"SCENARIO\\%s\\SCENARIO.DAT",code);
	if (xFileExists(filename)) {
		openMessage(wtText(k_TXT_SCENARIOEXISTS));
		return FALSE;
	}

	// Where does the image come from?
	switch (l_nType) {
	case T_GRASS:
		sprintf(sdir,"EdData\\Grass");
		break;
	case T_DUNGEON:
		sprintf(sdir,"EdData\\Dungeon");
		break;
	case T_CAVERN:
		sprintf(sdir,"EdData\\Cavern");
		break;
	case T_LAVA:
		sprintf(sdir,"EdData\\Lava");
		break;
	}

	// Where does it go to?
	sprintf(ddir,"SCENARIO\\%s",code);
	xFileMakeDir(ddir);

	// Copy the relevant files over
	for (i=0;i<l_numBaseFiles;i++) {
		sprintf(filename,"%s\\%s",sdir,l_szBaseFiles[i]);
		sprintf(dfilename,"%s\\%s",ddir,l_szBaseFiles[i]);
		CopyFile(filename, dfilename, FALSE);
	}

	// Modify the scenario file
	SCENARIO_INFO si;
	xcFile f;
	sprintf(filename,"%s\\SCENARIO.DAT",ddir);
	if (f.xOpen(filename,xk_MODE_READ)) {
		f.xRead(&si,sizeof(si));
		f.xClose();

		strcpy(si.szScenarioName,name);
		strcpy(si.szScenarioId,code);
		strcpy(si.szAuthor,author);

		if (f.xOpen(filename,xk_MODE_WRITE)) {
			f.xWrite(&si,sizeof(si));
			f.xClose();
		}
	}

	// Create a map file of the appropriate size
	MAPHDR maphdr;
	switch (l_nSize) {
	case 0:
		maphdr.nWidth = 32;
		maphdr.nHeight = 40;
		maphdr.nPitch = 32;
		maphdr.nPitchLog = 5;
		maphdr.nSize = maphdr.nPitch * maphdr.nHeight;
		maphdr.nStratWidth = 250;
		maphdr.nStratHeight = 200;
		maphdr.nStratX = 0;
		maphdr.nStratY = 0;
		break;
	case 1:
		maphdr.nWidth = 40;
		maphdr.nHeight = 50;
		maphdr.nPitch = 64;
		maphdr.nPitchLog = 6;
		maphdr.nSize = maphdr.nPitch * maphdr.nHeight;
		maphdr.nStratWidth = 250;
		maphdr.nStratHeight = 200;
		maphdr.nStratX = 0;
		maphdr.nStratY = 0;
		break;
	case 2:
		maphdr.nWidth = 60;
		maphdr.nHeight = 75;
		maphdr.nPitch = 64;
		maphdr.nPitchLog = 6;
		maphdr.nSize = maphdr.nPitch * maphdr.nHeight;
		maphdr.nStratWidth = 250;
		maphdr.nStratHeight = 200;
		maphdr.nStratX = 0;
		maphdr.nStratY = 0;
		break;
	case 3:
		maphdr.nWidth = 80;
		maphdr.nHeight = 100;
		maphdr.nPitch = 128;
		maphdr.nPitchLog = 7;
		maphdr.nSize = maphdr.nPitch * maphdr.nHeight;
		maphdr.nStratWidth = 250;
		maphdr.nStratHeight = 200;
		maphdr.nStratX = 0;
		maphdr.nStratY = 0;
		break;
	case 4:
		maphdr.nWidth = 100;
		maphdr.nHeight = 125;
		maphdr.nPitch = 128;
		maphdr.nPitchLog = 7;
		maphdr.nSize = maphdr.nPitch * maphdr.nHeight;
		maphdr.nStratWidth = 250;
		maphdr.nStratHeight = 200;
		maphdr.nStratX = 0;
		maphdr.nStratY = 0;
		break;
	case 5:
		maphdr.nWidth = 128;
		maphdr.nHeight = 160;
		maphdr.nPitch = 128;
		maphdr.nPitchLog = 7;
		maphdr.nSize = maphdr.nPitch * maphdr.nHeight;
		maphdr.nStratWidth = 250;
		maphdr.nStratHeight = 200;
		maphdr.nStratX = 0;
		maphdr.nStratY = 0;
		break;
	}
	sprintf(filename,"%s\\MAP.DAT",ddir);
	if (f.xOpen(filename,xk_MODE_WRITE)) {
		f.xWrite(&maphdr,sizeof(maphdr));
		MAP map;
		map.bTerr = 0; map.bType = 0; map.bOvrType = 0; map.bArea = 0;
		for (i=0;i<maphdr.nSize;i++)
			f.xWrite(&map,sizeof(map));
		f.xClose();
	}


	return TRUE;
}



// End of NEWSCEN.CPP
