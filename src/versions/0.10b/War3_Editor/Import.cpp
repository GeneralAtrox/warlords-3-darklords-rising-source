// IMPORT.CPP
//
// Code file for the view: V_IMPORT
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
#include "import.h"
#include "vimport.h"

#include "addterr.h"
#include "remap.h"


// Static function declarations
static xWORD importEvent(xcEvent *p_e);
static void importLegal(void);
static void importCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void importPrePost(xWORD p_nFlag);
static void importDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_import(BOOL p_fDrawAll);


static void importFile(char *szFile);


typedef struct {
	char szFile[80];
} SINFO;

static SINFO *l_sinfo=NULL;

static char l_szFile[MAX_CODE];

/////////////////////////////////////////////////////////
//
// openImport()
//
void openImport(void)
{
    gDisplay.xOpenDialog(DLG_IMPORT, importEvent, importLegal, importCursor, importPrePost, importDraw);

    draw_import(TRUE);
    xLegalButtons();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// importEvent()
//
static xWORD importEvent(xcEvent *p_e)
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
					nSel = xGetListboxSelection(LB_FILE);
					if (nSel >= 0) {
						strcpy(l_szFile,l_sinfo[nSel].szFile);
					}
                    gDisplay.xCloseDialog();
					if (nSel >= 0) {
						importFile(l_szFile);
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
			nSel = xGetListboxSelection(LB_FILE);
			if (nSel >= 0) {
				strcpy(l_szFile,l_sinfo[nSel].szFile);
			}
            gDisplay.xCloseDialog();
			if (nSel >= 0) {
				importFile(l_szFile);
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
// importLegal()
//
static void importLegal(void)
{
	if (xGetListboxSelection(LB_FILE) < 0) {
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
// importCursor()
//
static void importCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// importPrePost()
//
static void importPrePost(xWORD p_nFlag)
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
// importDraw()
//
static void importDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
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
// draw_import()
//
static void draw_import(BOOL p_fDrawAll)
{
	if (p_fDrawAll) {

		xResetListboxData(LB_FILE);

		// Count the items
		xWORD nScens=0;
		char *fname;
		fname = xFileFindFirst("*.pcx");
		while (fname) {
			nScens++;
			fname = xFileFindNext();
		}
		xFileFindClose();
		fname = xFileFindFirst("*.bmp");
		while (fname) {
			nScens++;
			fname = xFileFindNext();
		}
		xFileFindClose();

		// Allocate some space
		if (l_sinfo) xFreeMem(l_sinfo);
		l_sinfo = (SINFO *) xAllocMem(nScens*sizeof(SINFO));
		if (!l_sinfo) return;

		// Load the items into it
		nScens=0;
		fname = xFileFindFirst("*.pcx");
		while (fname) {
			strcpy(l_sinfo[nScens].szFile,fname);
			nScens++;
			fname = xFileFindNext();
		}
		xFileFindClose();
		fname = xFileFindFirst("*.bmp");
		while (fname) {
			strcpy(l_sinfo[nScens].szFile,fname);
			nScens++;
			fname = xFileFindNext();
		}
		xFileFindClose();

		// Sort them by name
		xWORD i,j;
		SINFO tmpsinfo;
		for (i=1;i<nScens;i++) {
			j = i;
			while (j > 0 && stricmp(l_sinfo[j].szFile,l_sinfo[j-1].szFile) < 0) {
				tmpsinfo = l_sinfo[j];
				l_sinfo[j] = l_sinfo[j-1];
				l_sinfo[j-1] = tmpsinfo;
				j--;
			}
		}

		// Modify the listbox
		xcListboxTxt *plb = GETLBOXTXT(LB_FILE);
		if (plb) {
			plb->xSetWidth(80);
		}

		// Insert them into the listbox
		for (i=0;i<nScens;i++) {
			char str[256];
			//sprintf(str,"%s    (%s)",l_ilinfo[i].szName,l_ilinfo[i].szCode);
			sprintf(str,"%s",l_sinfo[i].szFile);
			xAddListboxData(LB_FILE,str);
		}
	}

    return;
}

#define ID_FOREST (MAX_TERRAIN+MAX_ROAD+4)

static void importFile(char *str)
{
	xWORD x,y,col,i;
	MAP *pmap;
	xcFile f;
	xBOOL fFileExists=FALSE;

	WAITCURS;

	if (str && str[0]) {

		if (f.xOpen(str,xk_MODE_READ)) {
			f.xClose();
			fFileExists = TRUE;
		}

		if (fFileExists && strlen(str) > 4) {
			str[strlen(str)-4] = 0;
			xSetBmapName(BM_IMPORT,str);
			if (xLoadPic(BM_IMPORT)) {

				// Clear it first
				g.nMaxCities = 0;
				g.nMaxRuins = 0;
				g.nMaxSites = 0;
				g.nMaxArmies = 0;
				g.nMaxItems = 0;
				for (i=0;i<MAX_HEROES;i++) g.Hero[i].fUsed = FALSE;
				for (i=0;i<MAX_ARMIES;i++) g.Army[i].fUsed = FALSE;
				for (y=0;y<gMapHdr.nHeight;y++) {
					for (x=0;x<gMapHdr.nWidth;x++) {
						pmap = PMAPXY(x,y);
						pmap->bTerr = 0;
						pmap->bType = 0;
						pmap->bOvrType = 0;
						pmap->bArea = 0;
						pmap->fForest = 0;
					}
				}

				for (y=0;y<gMapHdr.nHeight;y++) {
					for (x=0;x<gMapHdr.nWidth;x++) {
						pmap = PMAPXY(x,y);
						col = max(0,xGetPixelBM(BM_IMPORT,x,y));
						if (col < MAX_TERRAIN) {
							pmap->bOvrType = OVR_NONE;
							pmap->bArea = 0;
							pmap->fForest = 0;
							if (gTerrainList.terrain[col].szCode[0]) {
								pmap->bTerr = col;
								switch (gTerrainList.terrain[col].nClass) {

								case TC_OTHER:
								case TC_BONUS2:
								case TC_BONUS1:
								case TC_WATER:
								case TC_ILLEGAL:
								case TC_FLIER:
									pmap->bType = 9;
									break;
								case TC_BASIC:
								case TC_ANIM:
								case TC_SPECIAL:
									pmap->bType = 0;
									break;
								}
							} else {
								pmap->bTerr = 0;
								pmap->bType = 0;
							}
						} else if (col < MAX_TERRAIN+MAX_ROAD) {
							pmap->fForest = 0;
							pmap->bOvrType = OVR_NONE;
							pmap->bArea = 0;
							pmap->bTerr = 0;
							pmap->bType = 0;
							if (gTerrainList.road[col-MAX_TERRAIN].szCode[0]) {
								pmap->bOvrType = OVR_ROAD;
								pmap->ovr.road.bRoad = col-MAX_TERRAIN;
								pmap->ovr.road.bType = 0;
							}
							
						/*} else if (col == ID_RIVER) {

							pmap->fForest = 0;
							pmap->bOvrType = OVR_NONE;
							pmap->bArea = 0;
							pmap->bTerr = 0;
							pmap->bType = 0;
							if (gScenTerr.szRiver[0]) {
								pmap->bOvrType = OVR_RIVER;
								pmap->ovr.river.bRiver = 0;
								pmap->ovr.road.bType = 0;
							}*/
							
						} else if (col >= ID_FOREST) {

							pmap->fForest = 1;
							pmap->bOvrType = OVR_NONE;
							pmap->bArea = 0;
							pmap->bTerr = 0;
							pmap->bType = 0;
							if (gTerrainList.forest[0].szCode[0]) {
								pmap->forest.bForest = 0;
								pmap->forest.bType = 9;
							}
							
						} else {
							char errstr[80];

							sprintf(errstr,wtText(k_TXT_ILLEGALCOLOR),col,x,y);
							xLegalButtons();
							xRefresh();
							openMessage(wtText(k_TXT_ERROR),errstr);
							return;
						}
					}
				}

				Smooth(0,0,gMapHdr.nWidth,gMapHdr.nHeight);
				Smooth3x3(0,0,gMapHdr.nWidth,gMapHdr.nHeight);
				remapAll(FALSE);
				xLegalButtons();
				xRefresh();

			} else {
				openMessage(wtText(k_TXT_ERROR),wtText(k_TXT_ERRORPICTURE));
			}

		} else {
			openMessage(wtText(k_TXT_ERROR),wtText(k_TXT_FILENOTFOUND));
		}
	}

	return;
}



// End of IMPORT.CPP
