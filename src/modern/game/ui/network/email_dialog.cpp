// EMAIL.CPP
//
// Code file for the view: V_EMAIL
//

// LOCALIZATION FRIENDLY

#include "game/platform/game_pch.h"
#include "engine/sage/core/sage4.h"
#include "game/platform/resources/resource.h"
#include "game/resources/sage_resource_ids.h"
// User include file (SAGE.INC)
#include "game/platform/game_application.h"
#include "game/rules/game_state.h"
#include "game/network/game_communications.h"
#include "game/ui/setup/main_screen.h"
#include "game/rules/army_data.h"
#include "game/rules/turn_processing.h"
#include "game/rules/game_state_access.h"
#include "game/rules/selection.h"
#include "game/ui/map_display.h"
#include "game/ui/strategic_display.h"
#include "game/rules/city_production.h"
#include "game/ui/world/city_production_dialog.h"
#include "game/rules/battle_resolution.h"
#include "game/ui/setup/help_dialog.h"
// End of user include file
#include "game/ui/network/email_dialog.h"
#include "game/ui/view_ids/email_dialog_ids.h"

#include "game/scenario/scenario_loading.h"
#include "game/scenario/disk_storage.h"


// Static function declarations
static xWORD emailEvent(xcEvent *p_e);
static void updateEmailControls(void);
static void emailCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleEmailLifecycle(xWORD p_nFlag);
static void emailDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_email(BOOL p_fDrawAll);


/////////////////////////////////////////////////////////
//
// openEmail()
//
void openEmail(void)
{
	xWORD i;

	// Initialize the EMail structure
	g.EMail.szName[0] = 0;
	for (i=0;i<MAX_PLAYERS;i++) {
		g.EMail.szPlayer[i][0] = 0;
		g.EMail.szAddress[i][0] = 0;
		g.EMail.szPassword[i][0] = 0;
		g.EMail.nLoads[i] = 0;
		g.EMail.nSwitches[i] = 0;
	}


    gDisplay.xOpenDialog(DLG_EMAIL, emailEvent, updateEmailControls, emailCursor, handleEmailLifecycle, emailDraw);

    draw_email(TRUE);
    xUpdateActiveControlStates();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// emailEvent()
//
static xWORD emailEvent(xcEvent *p_e)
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
					legalizeFilename(g.EMail.szName);
                    gDisplay.xCloseDialog();
 					if (!loadScenario()) {
						xUpdateActiveControlStates();
						xRefresh();
					}
                   break;
                case BUTT_CANCEL:
                    gDisplay.xCloseDialog();
                    break;
            }
            break;
        case xk_ET_STRING:
            switch (p_e->xGetMessage()) {
			case EDIT_GAME:
				xGetEditorText(p_e->xGetMessage(),g.EMail.szName);
				xUpdateActiveControlStates();
				xRefresh();
				break;
			case EDIT_NAME0:
			case EDIT_NAME1:
			case EDIT_NAME2:
			case EDIT_NAME3:
			case EDIT_NAME4:
			case EDIT_NAME5:
			case EDIT_NAME6:
			case EDIT_NAME7:
				id = p_e->xGetMessage() - EDIT_NAME0;
				xGetEditorText(p_e->xGetMessage(),g.EMail.szPlayer[id]);
				xUpdateActiveControlStates();
				xRefresh();
				break;
			case EDIT_ADDRESS0:
			case EDIT_ADDRESS1:
			case EDIT_ADDRESS2:
			case EDIT_ADDRESS3:
			case EDIT_ADDRESS4:
			case EDIT_ADDRESS5:
			case EDIT_ADDRESS6:
			case EDIT_ADDRESS7:
				id = p_e->xGetMessage() - EDIT_ADDRESS0;
				xGetEditorText(p_e->xGetMessage(),g.EMail.szAddress[id]);
				xUpdateActiveControlStates();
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
// updateEmailControls()
//
static void updateEmailControls(void)
{
	xWORD i;
	xBOOL fOkay = TRUE;

    xSetButtonState(EDIT_GAME,xk_UP);
	if (!g.EMail.szName[0]) fOkay = FALSE;

	for (i=0;i<MAX_PLAYERS;i++) {
		if (g.Player[i].fUsed && g.Player[i].nLevel == HUMAN) {
			xSetButtonState(EDIT_NAME0+i,xk_UP);
			xSetButtonState(EDIT_ADDRESS0+i,xk_UP);
			if (!g.EMail.szPlayer[i][0]) fOkay = FALSE;
			if (!g.EMail.szAddress[i][0]) fOkay = FALSE;
		} else {
			xSetButtonState(EDIT_NAME0+i,xk_NOTACTIVE);
			xSetButtonState(EDIT_ADDRESS0+i,xk_NOTACTIVE);
		}
	}

	if (fOkay) 
		xSetButtonState(BUTT_OKAY,xk_UP);
	else
		xSetButtonState(BUTT_OKAY,xk_NOTACTIVE);
    xSetButtonState(BUTT_CANCEL,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// emailCursor()
//
static void emailCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// handleEmailLifecycle()
//
static void handleEmailLifecycle(xWORD p_nFlag)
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
            xUpdateActiveControlStates();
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
// emailDraw()
//
static void emailDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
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
// draw_email()
//
static void draw_email(BOOL p_fDrawAll)
{
	xWORD i;

	for (i=0;i<MAX_PLAYERS;i++) {
		if (g.Player[i].fUsed && g.Player[i].fAlive) {
			if (g.Player[i].nLevel == HUMAN) {
				xSetLabelText(STRV_SIDE0+i,g.Player[i].szName);
			} else {
				xSetLabelText(STRV_SIDE0+i,wtText(k_TXT_EMAIL_COMPUTER));
				xSetLabelTextColors(STRV_SIDE0+i,kBrownTextOff,kBlack,0);
			}
		} else {
				xSetLabelText(STRV_SIDE0+i,wtText(k_TXT_EMAIL_NOTUSED));
				xSetLabelTextColors(STRV_SIDE0+i,kBrownTextOff,kBlack,0);
		}
	}

    return;
}


static int l_nHumans=0;

void recordEmailHumanPlayerCount(void)
{
	xWORD i;

	l_nHumans = 0;
	for (i=0;i<MAX_PLAYERS;i++) {
		if (g.Player[i].fUsed && g.Player[i].nLevel == HUMAN) {
			l_nHumans++;
		}
	}
	return;
}

xBOOL hasEmailHumanPlayerCountChanged(void)
{
	xWORD i,nHumans;

	nHumans = 0;
	for (i=0;i<MAX_PLAYERS;i++) {
		if (g.Player[i].fUsed && g.Player[i].nLevel == HUMAN) {
			nHumans++;
		}
	}
	if (nHumans != l_nHumans) return TRUE;
	return FALSE;
}



/////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////
//
//				WARLORDS 3 EMAIL REGISTRY CODE
//
/////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////

#define REGFILE0 "DATA\\WAR3.REG"
#define REGFILE1 "PICTS\\PICTS.DAT"
#define NUMREGFILES 2

typedef struct {
	char   szName[9];
	xDWORD lUniqueIdentifier;
	xWORD  nLoads[MAX_PLAYERS];
	xWORD  nSwitches[MAX_PLAYERS];
} REGISTRY_ENTRY;

static void initRegistryEntry(char *szName, xDWORD lUniqueIdentifier, REGISTRY_ENTRY *pre)
{
	xWORD i;

	strcpy(pre->szName,szName);
	pre->lUniqueIdentifier = lUniqueIdentifier;

	for (i=0;i<MAX_PLAYERS;i++) {
		pre->nLoads[i] = g.EMail.nLoads[i];
		pre->nSwitches[i] = g.EMail.nSwitches[i];
	}
}

void w3AddEMailRegistry(char *szName, xDWORD lUniqueIdentifier, xWORD p_nSide, xWORD p_nType)
{
	xWORD i,nCount;
	char szFile[40];
	xcFile f;
	xBOOL fDone;
	REGISTRY_ENTRY re;

	nCount = w3GetEMailRegistry(szName,lUniqueIdentifier,p_nSide,p_nType);
	nCount++;

	if (p_nType == EMAILREG_LOAD) {
		g.EMail.nLoads[p_nSide] = nCount;
	} else if (p_nType == EMAILREG_SWITCH) {
		g.EMail.nSwitches[p_nSide] = nCount;
	}

	for (i=0;i<NUMREGFILES;i++) {
		if (i==0) strcpy(szFile,REGFILE0);
		else	  strcpy(szFile,REGFILE1);

		if (!f.xOpen(szFile,xk_MODE_READWRITE)) {
			xFileDelete(szFile);
			// Create a new file
			if (f.xOpen(szFile,xk_MODE_WRITE)) {
					initRegistryEntry(szName,lUniqueIdentifier,&re);
					if (p_nType == EMAILREG_LOAD) {
						re.nLoads[p_nSide] = nCount;
					} else if (p_nType == EMAILREG_SWITCH) {
						re.nSwitches[p_nSide] = nCount;
					}
					f.xWrite(&re,sizeof(re));
					f.xClose();
			}
		} else {
			// Update it with "nCount"
			f.xRewind();
			fDone = FALSE;
			while (!fDone) {
				if (f.xRead(&re,sizeof(re)) < sizeof(re)) {
					fDone = TRUE;
					// Add a new record at end of file
					initRegistryEntry(szName,lUniqueIdentifier,&re);
					if (p_nType == EMAILREG_LOAD) {
						re.nLoads[p_nSide] = nCount;
					} else if (p_nType == EMAILREG_SWITCH) {
						re.nSwitches[p_nSide] = nCount;
					}
					f.xWrite(&re,sizeof(re));
				} else {

					if (strcmp(re.szName,szName)==0 && 
						lUniqueIdentifier == re.lUniqueIdentifier) {

						// Update the current record
						fDone = TRUE;
						if (p_nType == EMAILREG_LOAD) {
							re.nLoads[p_nSide] = nCount;
						} else if (p_nType == EMAILREG_SWITCH) {
							re.nSwitches[p_nSide] = nCount;
						}
						xDWORD lOff = sizeof(re);
						f.xSeek(-lOff,xk_SEEK_FROMHERE);
						f.xWrite(&re,sizeof(re));
					}
				}
			}
			f.xClose();
		}
	}
}

xWORD w3GetEMailRegistry(char *szName, xDWORD lUniqueIdentifier, xWORD p_nSide, xWORD p_nType)
{
	// Get the highest value of the two files
	xWORD i,nCount[2];
	char szFile[40];
	xcFile f;
	xBOOL fDone;
	REGISTRY_ENTRY re;

	for (i=0;i<NUMREGFILES;i++) {
		if (i==0) strcpy(szFile,REGFILE0);
		else	  strcpy(szFile,REGFILE1);

		nCount[i] = 0;

		if (f.xOpen(szFile,xk_MODE_READ)) {

			fDone = FALSE;
			while (!fDone) {
				if (f.xRead(&re,sizeof(re)) < sizeof(re)) {
					fDone = TRUE;
				} else {

					if (strcmp(re.szName,szName)==0 && 
						lUniqueIdentifier == re.lUniqueIdentifier) {

						// Get the current record
						fDone = TRUE;
						if (p_nType == EMAILREG_LOAD) {
							nCount[i] = re.nLoads[p_nSide];
						} else if (p_nType == EMAILREG_SWITCH) {
							nCount[i] = re.nSwitches[p_nSide];
						}
					}
				}

			} // End While

			f.xClose();
		}

	}

	return max(nCount[0],nCount[1]);

}



// End of EMAIL.CPP
