// LOADGM.CPP
//
// Code file for the view: V_LOADGM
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
#include "game/ui/turn/load_game_dialog.h"
#include "game/ui/view_ids/load_game_dialog_ids.h"

#include "game/scenario/disk_storage.h"
#include "game/ui/network/email_password_dialog.h"
#include "game/ui/messages/message_dialog.h"


// Static function declarations
static xWORD handleLoadGameEvent(xcEvent *p_e);
static void updateLoadGameControls(void);
static void updateLoadGameCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleLoadGameLifecycle(xWORD p_nFlag);
static void loadgmDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void drawLoadGameDialogContents(BOOL p_fDrawAll);

static xWORD l_nType;
static xBOOL l_fWaitOnNetLoad=FALSE;
static xBOOL l_fGotTheGame[MAX_PLAYERS];
static char  l_szName[40];


/////////////////////////////////////////////////////////
//
// openLoadGameDialog()
//
void openLoadGameDialog(void)
{
	xWORD i;

	l_nType = 0;
	if (gIsNetworkGame) l_nType = 1;
	if (g.Options.fEMail) l_nType = 2;
	l_fWaitOnNetLoad=FALSE;

	for (i=0;i<MAX_PLAYERS;i++)
		l_fGotTheGame[i] = FALSE;

    gDisplay.xOpenDialog(DLG_LOADGM, handleLoadGameEvent, updateLoadGameControls, updateLoadGameCursor, handleLoadGameLifecycle, NULL);

    drawLoadGameDialogContents(TRUE);
    xUpdateActiveControlStates();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// handleLoadGameEvent()
//
static xWORD handleLoadGameEvent(xcEvent *p_e)
{
	char name[80],szFile[80],extra[80];

    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
            break;
        case xk_ET_COMMAND:
            break;
        case xk_ET_BUTTON:
            switch (p_e->xGetMessage()) {
				case BUTT_DELETE:
					strcpy(name,xGetListboxText(LB_LOAD));
					switch (l_nType) {
					case 0:
						strcpy(extra,"SAVES\\");
						sprintf(szFile,"%s%s.SAV",extra,name);
						xFileDelete(szFile);
						break;
					case 1:
						strcpy(extra,"NETSAVES\\");
						sprintf(szFile,"%s%s.SAV",extra,name);
						xFileDelete(szFile);
						break;
					case 2:
						strcpy(extra,"EMAIL\\");
						sprintf(szFile,"%s%s.EML",extra,name);
						xFileDelete(szFile);
						sprintf(szFile,"%s%s.TXT",extra,name);
						xFileDelete(szFile);
						break;
					}
					xSetListboxSelection(LB_LOAD,-1);
					drawLoadGameDialogContents(TRUE);
					xUpdateActiveControlStates();
					xRefresh();
					break;
                case BUTT_OKAY:
					strcpy(name,xGetListboxText(LB_LOAD));
                    gDisplay.xCloseDialog();
					if (l_nType == 0)
						ccLoad(name,SAVE_STANDARD);
					else if (l_nType == 1)
						ccLoadRequest(name);
					else
						openEmailPasswordDialog(name);
                    break;
                case BUTT_CANCEL:
                    gDisplay.xCloseDialog();
                    break;
            }
            break;
        case xk_ET_RADIOBUTT:
             switch (p_e->xGetMessage()) {
                case BUTT_TYPE0:
                case BUTT_TYPE1:
                case BUTT_TYPE2:
					l_nType = p_e->xGetMessage() - BUTT_TYPE0;
					drawLoadGameDialogContents(TRUE);
					xUpdateActiveControlStates();
					xRefresh();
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
			if (l_fWaitOnNetLoad) {
			}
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
			xUpdateActiveControlStates();
			xRefresh();
            break;
        case xk_ET_LBDCLICK:
			strcpy(name,xGetListboxText(LB_LOAD));
            gDisplay.xCloseDialog();
			if (l_nType == 0)
				ccLoad(name,SAVE_STANDARD);
			else if (l_nType == 1)
				ccLoadRequest(name);
			else
				openEmailPasswordDialog(name);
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
// updateLoadGameControls()
//
static void updateLoadGameControls(void)
{
	if (xGetListboxSelection(LB_LOAD) < 0 || l_fWaitOnNetLoad) {
		xSetButtonState(BUTT_OKAY,xk_NOTACTIVE);
		xSetButtonState(BUTT_DELETE,xk_NOTACTIVE);
	} else {
		xSetButtonState(BUTT_OKAY,xk_UP);
		xSetButtonState(BUTT_DELETE,xk_UP);
	}
	if (!l_fWaitOnNetLoad)
		xSetButtonState(BUTT_CANCEL,xk_UP);
	else
		xSetButtonState(BUTT_CANCEL,xk_NOTACTIVE);

	if (gIsNetworkGame) {
		if (!gMainScreenOn && !l_fWaitOnNetLoad)
			xSetButtonState(BUTT_TYPE1,xk_UP);
		else
			xSetButtonState(BUTT_TYPE1,xk_NOTACTIVE);
	} else {
		xSetButtonState(BUTT_TYPE0,xk_UP);
		xSetButtonState(BUTT_TYPE1,xk_NOTACTIVE);
		xSetButtonState(BUTT_TYPE2,xk_UP);
	}
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// updateLoadGameCursor()
//
static void updateLoadGameCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// handleLoadGameLifecycle()
//
static void handleLoadGameLifecycle(xWORD p_nFlag)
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
// drawLoadGameDialogContents()
//
static void drawLoadGameDialogContents(BOOL p_fDrawAll)
{
	char deflt[40];
	char lbname[40],realname[40];

	if (p_fDrawAll) {

		// Default to load
		if (gMainScreenOn)
			strcpy(deflt,gSaveGame.szName);
		else
			deflt[0] = 0;

		// Load the list
		char *fname=NULL,filename[80],extra[20];
		xcFile f;
		SAVEGAME_HEADER hdr;
		xWORD pos=-1,n=0;

		extra[0] = 0;
		xResetListboxData(LB_LOAD);
		xcListbox *plbox = GETLBOX(LB_LOAD);
		if (plbox) {
			plbox->xSetTop(0);
		}
		switch (l_nType) {
		case 0:
			strcpy(extra,"SAVES\\");
			sprintf(filename,"%s*.SAV",extra);
			break;
		case 1:
			strcpy(extra,"NETSAVES\\");
			sprintf(filename,"%s*.SAV",extra);
			break;
		case 2:
			strcpy(extra,"EMAIL\\");
			sprintf(filename,"%s*.EML",extra);
			break;
		}
		fname = xFileFindFirst(filename);
		while(fname) {
			sprintf(filename,"%s%s",extra,fname);
			if (f.xOpen(filename,xk_MODE_READ)) {
				f.xRead(&hdr,sizeof(hdr));

				strcpy(lbname,fname);
				lbname[strlen(fname)-4] = 0;

				if (stricmp(lbname,hdr.szName)==0) {
					strcpy(realname,hdr.szName);
				} else {
					strcpy(realname,lbname);
				}

				xAddListboxData(LB_LOAD,realname);
				f.xClose();

				if (stricmp(realname,deflt)==0 || n == 0) {
					pos = n;
				}
				n++;
			}
			fname = xFileFindNext();
		}

		// Set the default
		if (pos >= 0)
			xSetListboxSelection(LB_LOAD,pos);


		// The game type
		xSetRadioGroup(BUTT_TYPE0+l_nType);
	}

    return;
}


void msgLoadRequest(char *szFile)
{
	// Check if this file is around
	char filename[80];
	sprintf(filename,"NETSAVES\\%s.SAV",szFile);
	strcpy(l_szName,szFile);

	if (xCommLocalPlayerSlot() == 0) {
		l_fWaitOnNetLoad = TRUE;
		xUpdateActiveControlStates();
		xRefresh();
	}

	xcFile f;

	if (f.xOpen(filename,xk_MODE_READ)) {
		ccLoadReply(TRUE);
	} else {
		ccLoadReply(FALSE);
	}

	return;
}

void msgLoadReply(xWORD side, xWORD ok)
{
	if (xCommLocalPlayerSlot() != 0) return;
	if (!l_fWaitOnNetLoad) return;

	xWORD i;
	l_fGotTheGame[side] = (xBOOL) ok;
	if (!ok) {
		openMessage(wtTextId(k_TXT_NETLOAD_ERROR,0),
					wtTextId(k_TXT_NETLOAD_ERROR,1));
		l_fWaitOnNetLoad = FALSE;
		xUpdateActiveControlStates();
		xRefresh();
		for (i=0;i<MAX_PLAYERS;i++)
			l_fGotTheGame[i] = FALSE;
	} else {
		xBOOL fGotAll=TRUE;
		for (i=0;i<xCommPlayerCount();i++) {
			if (!l_fGotTheGame[i]) {
				fGotAll = FALSE;
				break;
			}
		}
		if (fGotAll) {
			ccLoad(l_szName,SAVE_NETWORK);
		}
	}
}

void msgLoadDropout(xWORD p_nFrom)
{
	if (gDisplay.xGetCurrentView() != V_LOADGM) return;
	if (!l_fWaitOnNetLoad) return;
	char str[80];
	sprintf(str,wtText(k_TXT_PLAYERLEFT),p_nFrom+1);
	openMessage(str);
	gDisplay.xCloseDialog();
}

// End of LOADGM.CPP
