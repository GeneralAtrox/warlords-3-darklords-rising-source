// SAVEAS.CPP
//
// Code file for the view: V_SAVEAS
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
#include "game/ui/turn/save_as_dialog.h"
#include "game/ui/view_ids/save_as_dialog_ids.h"

#include "game/scenario/disk_storage.h"


// Static function declarations
static xWORD saveasEvent(xcEvent *p_e);
static void updateSaveAsControls(void);
static void saveasCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleSaveAsLifecycle(xWORD p_nFlag);
static void saveasDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_saveas(BOOL p_fDrawAll);


static char l_szSave[40];
static xBOOL l_fBetweenCampaign;


/////////////////////////////////////////////////////////
//
// openSaveas()
//
void openSaveas(xBOOL p_fBetweenCampaign/*=FALSE*/)
{
	l_fBetweenCampaign = p_fBetweenCampaign;
	strcpy(l_szSave,gSaveGame.szName);

    gDisplay.xOpenDialog(DLG_SAVEAS, saveasEvent, updateSaveAsControls, saveasCursor, handleSaveAsLifecycle, NULL);


    draw_saveas(TRUE);
	xActivateTextEditor(EDIT_SAVE);
    xUpdateActiveControlStates();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// saveasEvent()
//
static xWORD saveasEvent(xcEvent *p_e)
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
					strcpy(name,xGetListboxText(LB_SAVE));
					switch (gSaveGame.nType) {
					case SAVE_STANDARD:
					case SAVE_CAMPAIGN:
						strcpy(extra,"SAVES\\");
						sprintf(szFile,"%s%s.SAV",extra,name);
						xFileDelete(szFile);
						break;
					case SAVE_NETWORK:
						strcpy(extra,"NETSAVES\\");
						sprintf(szFile,"%s%s.SAV",extra,name);
						xFileDelete(szFile);
						break;
					case SAVE_EMAIL:
						strcpy(extra,"EMAIL\\");
						sprintf(szFile,"%s%s.EML",extra,name);
						xFileDelete(szFile);
						sprintf(szFile,"%s%s.TXT",extra,name);
						xFileDelete(szFile);
						break;
					}
					xSetListboxSelection(LB_SAVE,-1);
					draw_saveas(TRUE);
					xUpdateActiveControlStates();
					xRefresh();
					break;
                case BUTT_OKAY:
                    gDisplay.xCloseDialog();
					legalizeFilename(l_szSave);
					strcpy(gSaveGame.szName,l_szSave);
					sprintf(gSaveGame.szFile,"%s.SAV",l_szSave);
					gSaveGame.fSaved = TRUE;
					doSave(l_fBetweenCampaign);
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
			checkCountdown();
            break;
        case xk_ET_KEY:
            switch (p_e->xGetMessage()) {
                case xk_K_CTRL_S:
                    xScreenCapture();
                    break;
            }
            break;
        case xk_ET_STRING:
			xGetEditorText(EDIT_SAVE,l_szSave);
			draw_saveas(FALSE);
			xUpdateActiveControlStates();
			xRefresh();
            break;
        case xk_ET_LISTBOX:
			strcpy(l_szSave,xGetListboxText(LB_SAVE));
			draw_saveas(FALSE);
			xUpdateActiveControlStates();
			xRefresh();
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
// updateSaveAsControls()
//
static void updateSaveAsControls(void)
{
	if (l_szSave[0]) {
		xSetButtonState(BUTT_OKAY,xk_UP);
		xSetButtonState(BUTT_DELETE,xk_UP);
	} else {
		xSetButtonState(BUTT_OKAY,xk_NOTACTIVE);
		xSetButtonState(BUTT_DELETE,xk_NOTACTIVE);
	}
    xSetButtonState(BUTT_CANCEL,xk_UP);
    xSetButtonState(EDIT_SAVE,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// saveasCursor()
//
static void saveasCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
	if (checkCountdownCursor()) return;
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// handleSaveAsLifecycle()
//
static void handleSaveAsLifecycle(xWORD p_nFlag)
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
// draw_saveas()
//
static void draw_saveas(BOOL p_fDrawAll)
{
	char lbname[40],realname[40];

	if (p_fDrawAll) {

		// Create list of games
		char *fname=NULL,filename[80],extra[20];
		xcFile f;
		SAVEGAME_HEADER hdr;

		extra[0] = 0;
		xResetListboxData(LB_SAVE);
		xcListbox *plbox = GETLBOX(LB_SAVE);
		if (plbox) {
			plbox->xSetTop(0);
		}
		switch (gSaveGame.nType) {
		case SAVE_STANDARD:
		case SAVE_CAMPAIGN:
			strcpy(extra,"SAVES\\");
			break;
		case SAVE_NETWORK:
			strcpy(extra,"NETSAVES\\");
			break;
		}
		sprintf(filename,"%s*.SAV",extra);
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

				xAddListboxData(LB_SAVE,realname);
				f.xClose();
			}
			fname = xFileFindNext();
		}

	}

	// Set default
	xSetEditorText(EDIT_SAVE,l_szSave);

    return;
}


void doFastSave(void)
{
	legalizeFilename(gSaveGame.szName);
	strcpy(l_szSave,gSaveGame.szName);
	if (!l_szSave[0]) {
		openSaveas();
		return;
	}
	strcpy(gSaveGame.szName,l_szSave);
	sprintf(gSaveGame.szFile,"%s.SAV",l_szSave);
	gSaveGame.fSaved = TRUE;
	doSave(FALSE);
	return;
}



// End of SAVEAS.CPP
