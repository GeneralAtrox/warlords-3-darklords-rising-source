// VERSCEN.CPP
//
// Code file for the view: V_VERSCEN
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
#include "game/ui/setup/verify_scenario_dialog.h"
#include "game/ui/view_ids/verify_scenario_dialog_ids.h"

#include "game/ui/setup/setup_dialog.h"


// Static function declarations
static xWORD handleScenarioVerificationEvent(xcEvent *p_e);
static void updateScenarioVerificationControls(void);
static void updateScenarioVerificationCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleScenarioVerificationLifecycle(xWORD p_nFlag);
static void drawScenarioVerificationElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void drawScenarioVerificationDialogContents(BOOL p_fDrawAll);


#define k_WAITING  0
#define k_VERIFIED 1
#define k_INCOMPATIBLE 2

static xBOOL  l_fGotIt[MAX_PLAYERS]    = {0,0,0,0,0,0,0,0};
static xBOOL  l_fGotReply[MAX_PLAYERS] = {0,0,0,0,0,0,0,0};
static xDWORD l_lCRC[MAX_PLAYERS]      = {0,0,0,0,0,0,0,0};
static xWORD  l_nStatus = k_WAITING;

static xDWORD computeScenarioFilesChecksum(char *scen);

/////////////////////////////////////////////////////////
//
// openScenarioVerificationDialog()
//
void openScenarioVerificationDialog(void)
{
    gDisplay.xOpenDialog(DLG_VERSCEN, handleScenarioVerificationEvent, updateScenarioVerificationControls, updateScenarioVerificationCursor, handleScenarioVerificationLifecycle, drawScenarioVerificationElement);

    drawScenarioVerificationDialogContents(TRUE);
    xUpdateActiveControlStates();
    xRefresh();

	xBOOL fGotit = FALSE;
	xDWORD crc = 0L;
	xcFile f;
	if (f.xOpen("SCENARIO.DAT",xk_MODE_READ,kPathScenario))
		fGotit = TRUE;
	if (fGotit)
		crc = computeScenarioFilesChecksum(gScenario);
	ccSendScenarioVerificationChecksum(fGotit,crc);

    return;
}


/////////////////////////////////////////////////////////
//
// handleScenarioVerificationEvent()
//
static xWORD handleScenarioVerificationEvent(xcEvent *p_e)
{
    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
            break;
        case xk_ET_COMMAND:
            break;
        case xk_ET_BUTTON:
            switch (p_e->xGetMessage()) {
                case BUTT_OKAY:
                    ccAcceptScenarioVerification();
                    break;
                case BUTT_CANCEL:
					ccCancelScenarioVerification();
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
// updateScenarioVerificationControls()
//
static void updateScenarioVerificationControls(void)
{
	if (xCommLocalPlayerSlot()==0 && l_nStatus == k_VERIFIED) {
		xSetButtonState(BUTT_OKAY,xk_UP);
	} else {
		xSetButtonState(BUTT_OKAY,xk_NOTACTIVE);
	}

	if (xCommLocalPlayerSlot()==0 && l_nStatus != k_WAITING) {
		xSetButtonState(BUTT_CANCEL,xk_UP);
	} else {
	    xSetButtonState(BUTT_CANCEL,xk_NOTACTIVE);
	}

    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// updateScenarioVerificationCursor()
//
static void updateScenarioVerificationCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// handleScenarioVerificationLifecycle()
//
static void handleScenarioVerificationLifecycle(xWORD p_nFlag)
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
// drawScenarioVerificationElement()
//
static void drawScenarioVerificationElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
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
// drawScenarioVerificationDialogContents()
//
static void drawScenarioVerificationDialogContents(BOOL p_fDrawAll)
{
	xWORD i;

	if (p_fDrawAll) {
		for (i=0;i<xCommPlayerCount();i++) {
			if (i==xCommLocalPlayerSlot())
				xSetFormattedLabelText(STRV_PLAYER0+i,wtTextId(k_TXT_VERIFY_PLAYER,1),i+1);
			else
				xSetFormattedLabelText(STRV_PLAYER0+i,wtTextId(k_TXT_VERIFY_PLAYER,0),i+1);
		}
	}

	char str[80];
	getScenarioName(str);
	xSetFormattedLabelText(STRV_SCENNAME,wtText(k_TXT_VERIFY_SCENARIO),str);

	if (l_fGotReply[0]) {
		for (i=0;i<xCommPlayerCount();i++) {
			if (l_fGotReply[i]) {
				if (!l_fGotIt[i])
					xSetIconImage(IM_TICK0+i,IMD_CROSS);
				else if (l_lCRC[i] != l_lCRC[0])
					xSetIconImage(IM_TICK0+i,IMD_VERSION);
				else
					xSetIconImage(IM_TICK0+i,IMD_TICK);
			}
		}
	}

	switch (l_nStatus) {
	case k_WAITING:
		xSetLabelText(STRV_STATUS,wtTextId(k_TXT_VERIFY_STATUS,0));
		break;
	case k_INCOMPATIBLE:
		xSetLabelText(STRV_STATUS,wtTextId(k_TXT_VERIFY_STATUS,3));
		break;
	case k_VERIFIED:
		xSetLabelText(STRV_STATUS,wtTextId(k_TXT_VERIFY_STATUS,1));
		break;
	}

    return;
}


void resetScenarioVerificationReplies(void)
{
	xWORD i;

	for (i=0;i<MAX_PLAYERS;i++) {
		l_fGotIt[i] = FALSE;
		l_fGotReply[i] = FALSE;
		l_lCRC[i] = 0;
	}
	l_nStatus = k_WAITING;
}


void handleScenarioVerificationSuccess(void)
{
	gDisplay.xCloseDialog();
	openSetup();
}

void handleScenarioVerificationCancel(void)
{
	gDisplay.xCloseDialog();
}

void handleScenarioVerificationDropout(xWORD p_nData)
{
	if (gDisplay.xGetCurrentView() == V_VERSCEN) {
		gDisplay.xCloseDialog();
	}
}

void handlePeerScenarioChecksum(xWORD id, xWORD gotit, xDWORD crc)
{
	xWORD i;
	xBOOL fGotAll = TRUE;

	l_fGotReply[id] = TRUE;
	l_fGotIt[id] = (xBOOL) gotit;
	l_lCRC[id] = crc;

	for (i=0;i<xCommPlayerCount();i++) {
		if (!l_fGotReply[i]) {
			fGotAll = FALSE;
			break;
		}
	}

	if (fGotAll) {
		xBOOL fCompatible = TRUE;
		for (i=0;i<xCommPlayerCount();i++) {
			if (!l_fGotIt[i] || l_lCRC[i] != l_lCRC[0]) {
				fCompatible = FALSE;
				break;
			}
		}
		l_nStatus = fCompatible ? k_VERIFIED : k_INCOMPATIBLE;
	}

	if (gDisplay.xGetCurrentView() == V_VERSCEN) {
		drawScenarioVerificationDialogContents(FALSE);
		xUpdateActiveControlStates();
		xRefresh();
	}
}


#define MEMSIZE 4096
static xDWORD accumulateScenarioFileChecksum(char *filename, xDWORD startCRC)
{
	char *pmem;
	xDWORD crc = startCRC;
	xDWORD lLength,lSize;
	xDWORD *pdword;
	xDWORD lDWordSize,l;
	xcFile f;

	if (!f.xOpen(filename,xk_MODE_READ,kPathScenario)) return crc;

	pmem = (char *) xAllocMem(MEMSIZE);
	if (!pmem) return crc;

	lLength = f.xLength();
	while (lLength > 0) {
		lSize = min(MEMSIZE,lLength);
		f.xRead(pmem,lSize);
		lLength -= lSize;

		pdword = (xDWORD *) pmem;
		lDWordSize = lSize/4L;
		for (l=0;l<lDWordSize;l++) {
			crc ^= *(pdword++);
		}
	}


	xFreeMem(pmem);
	return crc;
}

static xDWORD computeScenarioFilesChecksum(char *scen)
{
	xDWORD crc = 0L;

#ifdef WARLORDS3_DEMO
#ifndef WARLORDS3_DEMO_MPLAYER
	if (stricmp(scen,"GUARDNOR")!=0 &&
		stricmp(scen,"TUTORIAL")!=0) {
		return 0L;
	}
#else
	if (stricmp(scen,"KHAZ")!=0 &&
		stricmp(scen,"TUTORIAL")!=0) {
		return 0L;
	}
#endif
#endif

	crc = accumulateScenarioFileChecksum("SCENARIO.DAT",crc);
	crc = accumulateScenarioFileChecksum("MAP.DAT",crc);
	crc = accumulateScenarioFileChecksum("CITY.DAT",crc);
	crc = accumulateScenarioFileChecksum("RUIN.DAT",crc);
	crc = accumulateScenarioFileChecksum("SITE.DAT",crc);
	crc = accumulateScenarioFileChecksum("SIDES.DAT",crc);
	crc = accumulateScenarioFileChecksum("TERRAIN.DAT",crc);
	crc = accumulateScenarioFileChecksum("ITEM.DAT",crc);
	crc = accumulateScenarioFileChecksum("MISC.DAT",crc);
	crc = accumulateScenarioFileChecksum("AREA.DAT",crc);

	crc = accumulateScenarioFileChecksum("ARMY.INI",crc);
	crc = accumulateScenarioFileChecksum("CITY.INI",crc);
	crc = accumulateScenarioFileChecksum("HERO.INI",crc);
	crc = accumulateScenarioFileChecksum("DIPLOM.INI",crc);
	crc = accumulateScenarioFileChecksum("MISC.DAT",crc);

	return crc;
}




// End of VERSCEN.CPP
