// EMLPWD.CPP
//
// Code file for the view: V_EMLPWD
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
#include "game/ui/network/email_password_dialog.h"
#include "game/ui/view_ids/email_password_dialog_ids.h"

#define kl_MAXSTRING 16

// Static function declarations
static xWORD handleEmailPasswordEvent(xcEvent *p_e);
static void updateEmailPasswordControls(void);
static void updateEmailPasswordCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleEmailPasswordLifecycle(xWORD p_nFlag);
static void emlpwdDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void drawEmailPasswordDialogContents(BOOL p_fDrawAll);

static char l_szString[kl_MAXSTRING];
static char l_szPassword[kl_MAXSTRING];
static char l_szName[40];
static xWORD l_nSide;

/////////////////////////////////////////////////////////
//
// openEmailPasswordDialog()
//
void openEmailPasswordDialog(char *p_szFile)
{
	strcpy(l_szName,p_szFile);

	// Get the password
	char szFile[80];
	xcFile f;
	xWORD i;
	cTurn tempTurn;
	GAMEDATA *pg;
	sprintf(szFile,"EMAIL\\%s.EML",p_szFile);
	pg = (GAMEDATA *) xAllocMem(sizeof(GAMEDATA));
	if (!pg) return;
	if (!f.xOpen(szFile)) return;
	f.xSeek(sizeof(SAVEGAME_HEADER),xk_SEEK_FROMSTART);
	f.xSeek(sizeof(gSet),xk_SEEK_FROMHERE);
	f.xSeek(sizeof(gScenario),xk_SEEK_FROMHERE);
	f.xSeek(sizeof(gMapHdr),xk_SEEK_FROMHERE);
	f.xSeek(sizeof(gMap),xk_SEEK_FROMHERE);
	f.xSeek(sizeof(gTerrainList),xk_SEEK_FROMHERE);
	f.xRead(pg,sizeof(GAMEDATA));
	tempTurn.Load(&f);
	f.xClose();
	l_nSide = tempTurn.GetCurrentPlayer();
	//DEBUG2("Side=%d Player=<%s>",l_nSide,pg->EMail.szPlayer[l_nSide]);
	if (pg->EMail.szPassword[l_nSide][0] == 0) {
		l_szPassword[0] = 0;
	} else {
		for (i=0;i<kl_MAXSTRING;i++) {
			l_szPassword[i] = ~pg->EMail.szPassword[l_nSide][i];
		}
	}
	xFreeMem(pg);

    gDisplay.xOpenDialog(DLG_EMLPWD, handleEmailPasswordEvent, updateEmailPasswordControls, updateEmailPasswordCursor, handleEmailPasswordLifecycle, NULL);

    drawEmailPasswordDialogContents(TRUE);
    xUpdateActiveControlStates();
    xRefresh();

	//DEBUG1("Getting old password <%s>",l_szPassword);

    return;
}


/////////////////////////////////////////////////////////
//
// handleEmailPasswordEvent()
//
static xWORD handleEmailPasswordEvent(xcEvent *p_e)
{

    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
            break;
        case xk_ET_COMMAND:
            break;
        case xk_ET_BUTTON:
            switch (p_e->xGetMessage()) {

                case BUTT_OKAY:
                    gDisplay.xCloseDialog();

					// Set the password
					strcpy(l_szPassword,l_szString);

					// Load the game
					ccLoad(l_szName,SAVE_EMAIL);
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
            switch (p_e->xGetMessage()) {
                case EDIT_STRING:
					xGetEditorText(EDIT_STRING,l_szString);
					xUpdateActiveControlStates();
					xRefresh();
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
// updateEmailPasswordControls()
//
static void updateEmailPasswordControls(void)
{
    xSetButtonState(EDIT_STRING,xk_UP);

	if (strcmp(l_szString,l_szPassword)==0 || !l_szPassword[0])
		xSetButtonState(BUTT_OKAY,xk_UP);
	else
		xSetButtonState(BUTT_OKAY,xk_NOTACTIVE);

    xSetButtonState(BUTT_CANCEL,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// updateEmailPasswordCursor()
//
static void updateEmailPasswordCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// handleEmailPasswordLifecycle()
//
static void handleEmailPasswordLifecycle(xWORD p_nFlag)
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
// drawEmailPasswordDialogContents()
//
static void drawEmailPasswordDialogContents(BOOL p_fDrawAll)
{
	xActivateTextEditor(EDIT_STRING);
	return;
}


void setNewPassword(void)
{
	xWORD nCurr = gTurn.GetCurrentPlayer();
	xWORD i;

	if (l_szPassword[0]) {
		for (i=0;i<kl_MAXSTRING;i++) {
			g.EMail.szPassword[nCurr][i] = ~l_szPassword[i];
		}
		//DEBUG1("Setting new password <%s>",l_szPassword);
	} else {
		g.EMail.szPassword[nCurr][0] = 0;
		//DEBUG1("Setting no password <%s>",l_szPassword);
	}

}

// End of EMLPWD.CPP
