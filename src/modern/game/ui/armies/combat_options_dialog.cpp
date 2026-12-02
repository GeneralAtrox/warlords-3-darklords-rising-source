// COMBOPT.CPP
//
// Code file for the view: V_COMBOPT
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
#include "game/ui/armies/combat_options_dialog.h"
#include "game/ui/view_ids/combat_options_dialog_ids.h"

#include "game/ui/setup/preferences_dialog.h"


// Static function declarations
static xWORD handleCombatOptionsEvent(xcEvent *p_e);
static void updateCombatOptionsControls(void);
static void updateCombatOptionsCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleCombatOptionsLifecycle(xWORD p_nFlag);
static void comboptDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void drawCombatOptionsDialogContents(BOOL p_fDrawAll);


cCombatOptions gCombatOptions;


#define MAX_SPEED 10

/////////////////////////////////////////////////////////
//
// openCombatOptionsDialog()
//
void openCombatOptionsDialog(void)
{
    gDisplay.xOpenDialog(DLG_COMBOPT, handleCombatOptionsEvent, updateCombatOptionsControls, updateCombatOptionsCursor, handleCombatOptionsLifecycle, NULL);

    drawCombatOptionsDialogContents(TRUE);
    xUpdateActiveControlStates();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// handleCombatOptionsEvent()
//
static xWORD handleCombatOptionsEvent(xcEvent *p_e)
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
					gCombatOptions.Save();
                    gDisplay.xCloseDialog();
					broadcastHostGamePreferences();
                    break;
                case BUTT_CANCEL:
					gCombatOptions.Load();
                    gDisplay.xCloseDialog();
                    break;
            }
            break;
        case xk_ET_RADIOBUTT:
            switch (p_e->xGetMessage()) {
                case BUTT_OPEN0:
                case BUTT_OPEN1:
                case BUTT_OPEN2:
                case BUTT_OPEN3:
					id = p_e->xGetMessage() - BUTT_OPEN0;
					gCombatOptions.SetOpening(id);
                    break;
                case BUTT_CLOSE0:
                case BUTT_CLOSE1:
                case BUTT_CLOSE2:
                case BUTT_CLOSE3:
					id = p_e->xGetMessage() - BUTT_CLOSE0;
					gCombatOptions.SetClosing(id);
                    break;
            }
            break;
        case xk_ET_CHECKBOX:
            switch (p_e->xGetMessage()) {
                case BUTT_ANIMATION:
					gCombatOptions.SetAnimation((xBOOL)p_e->xGetData());
                    break;
                case BUTT_DISP0:
					gCombatOptions.SetDisplayHumanVsHuman((xBOOL)p_e->xGetData());
                    break;
                case BUTT_DISP1:
					gCombatOptions.SetDisplayHumanVsComputer((xBOOL)p_e->xGetData());
                    break;
                case BUTT_DISP2:
					gCombatOptions.SetDisplayHumanVsNeutral((xBOOL)p_e->xGetData());
                    break;
                case BUTT_DISP3:
 					gCombatOptions.SetDisplayComputerVsHuman((xBOOL)p_e->xGetData());
                   break;
                case BUTT_DISP4:
					gCombatOptions.SetDisplayComputerVsComputer((xBOOL)p_e->xGetData());
                    break;
                case BUTT_DISP5:
					gCombatOptions.SetDisplayComputerVsNeutral((xBOOL)p_e->xGetData());
                    break;
            }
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
                case SBAR_SPEED:
					gCombatOptions.SetSpeed(MAX_SPEED-(xWORD)p_e->xGetData());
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
// updateCombatOptionsControls()
//
static void updateCombatOptionsControls(void)
{
	if (xCommLocalPlayerSlot() == 0) {
 		xEnableScrollbar(SBAR_SPEED);

		xSetButtonState(BUTT_OPEN0,xk_UP);
		xSetButtonState(BUTT_OPEN1,xk_UP);
		xSetButtonState(BUTT_OPEN2,xk_UP);
		xSetButtonState(BUTT_OPEN3,xk_UP);

		xSetButtonState(BUTT_CLOSE0,xk_UP);
		xSetButtonState(BUTT_CLOSE1,xk_UP);
		xSetButtonState(BUTT_CLOSE2,xk_UP);
		xSetButtonState(BUTT_CLOSE3,xk_UP);

		xSetButtonState(BUTT_DISP0,xk_UP);
		xSetButtonState(BUTT_DISP1,xk_UP);
		xSetButtonState(BUTT_DISP2,xk_UP);
		xSetButtonState(BUTT_DISP3,xk_UP);
		xSetButtonState(BUTT_DISP4,xk_UP);
		xSetButtonState(BUTT_DISP5,xk_UP);
	} else {
 		xDisableScrollbar(SBAR_SPEED);

		xSetButtonState(BUTT_OPEN0,xk_NOTACTIVE);
		xSetButtonState(BUTT_OPEN1,xk_NOTACTIVE);
		xSetButtonState(BUTT_OPEN2,xk_NOTACTIVE);
		xSetButtonState(BUTT_OPEN3,xk_NOTACTIVE);

		xSetButtonState(BUTT_CLOSE0,xk_NOTACTIVE);
		xSetButtonState(BUTT_CLOSE1,xk_NOTACTIVE);
		xSetButtonState(BUTT_CLOSE2,xk_NOTACTIVE);
		xSetButtonState(BUTT_CLOSE3,xk_NOTACTIVE);

		xSetButtonState(BUTT_DISP0,xk_NOTACTIVE);
		xSetButtonState(BUTT_DISP1,xk_NOTACTIVE);
		xSetButtonState(BUTT_DISP2,xk_NOTACTIVE);
		xSetButtonState(BUTT_DISP3,xk_NOTACTIVE);
		xSetButtonState(BUTT_DISP4,xk_NOTACTIVE);
		xSetButtonState(BUTT_DISP5,xk_NOTACTIVE);
	}

    //xSetButton(BUTT_ANIMATION,xk_UP);

    xSetButtonState(BUTT_OKAY,xk_UP);
    xSetButtonState(BUTT_CANCEL,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// updateCombatOptionsCursor()
//
static void updateCombatOptionsCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// handleCombatOptionsLifecycle()
//
static void handleCombatOptionsLifecycle(xWORD p_nFlag)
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
// drawCombatOptionsDialogContents()
//
static void drawCombatOptionsDialogContents(BOOL p_fDrawAll)
{
	if (p_fDrawAll) {
		xSetRadioGroup(BUTT_OPEN0+gCombatOptions.GetOpening());
		xSetRadioGroup(BUTT_CLOSE0+gCombatOptions.GetClosing());

		//xSetCheckbox(BUTT_ANIMATION,gCombatOptions.GetAnimation());

		xSetCheckbox(BUTT_DISP0,gCombatOptions.GetDisplayHumanVsHuman());
		xSetCheckbox(BUTT_DISP1,gCombatOptions.GetDisplayHumanVsComputer());
		xSetCheckbox(BUTT_DISP2,gCombatOptions.GetDisplayHumanVsNeutral());
		xSetCheckbox(BUTT_DISP3,gCombatOptions.GetDisplayComputerVsHuman());
		xSetCheckbox(BUTT_DISP4,gCombatOptions.GetDisplayComputerVsComputer());
		xSetCheckbox(BUTT_DISP5,gCombatOptions.GetDisplayComputerVsNeutral());

		xSetScrollbar(SBAR_SPEED,MAX_SPEED-gCombatOptions.GetSpeed());
	}
    return;
}



////////////////////////////////////////////////////////////////////
////////////////////////////////////////////////////////////////////
////////////////////////////////////////////////////////////////////


cCombatOptions::cCombatOptions(void)
{
	// Some nice default values
	m_fAnimation			= TRUE;
	m_fHumanVsHuman			= TRUE;
	m_fHumanVsComputer		= TRUE;
	m_fHumanVsNeutral		= TRUE;
	m_fComputerVsHuman		= TRUE;
	m_fComputerVsComputer	= TRUE;
	m_fComputerVsNeutral	= FALSE;
	m_nOpening				= CO_SHORTPAUSE;
	m_nClosing				= CO_LONGPAUSE;
	m_nSpeed				= 6;
}

cCombatOptions::~cCombatOptions(void)
{
	// Nothing to do
}


xBOOL cCombatOptions::Save(void)
{
	xcFile f;

	if (xCommLocalPlayerSlot() != 0) return TRUE;

	if (!f.xOpen(COMBOPT_FILE,xk_MODE_WRITE)) return FALSE;

	f.xWrite(&m_fAnimation,sizeof(m_fAnimation));
 	f.xWrite(&m_fHumanVsHuman,sizeof(m_fHumanVsHuman));
	f.xWrite(&m_fHumanVsComputer,sizeof(m_fHumanVsComputer));
	f.xWrite(&m_fHumanVsNeutral,sizeof(m_fHumanVsNeutral));
	f.xWrite(&m_fComputerVsHuman,sizeof(m_fComputerVsHuman));
	f.xWrite(&m_fComputerVsComputer,sizeof(m_fComputerVsComputer));
	f.xWrite(&m_fComputerVsNeutral,sizeof(m_fComputerVsNeutral));
	f.xWrite(&m_nOpening,sizeof(m_nOpening));
	f.xWrite(&m_nClosing,sizeof(m_nClosing));
	f.xWrite(&m_nSpeed,sizeof(m_nSpeed));

	f.xClose();


	return TRUE;
}

xBOOL cCombatOptions::Load(void)
{
	xcFile f;

	if (xCommLocalPlayerSlot() != 0) return TRUE;

	if (!f.xOpen(COMBOPT_FILE,xk_MODE_READ)) return FALSE;

	f.xRead(&m_fAnimation,sizeof(m_fAnimation));
 	f.xRead(&m_fHumanVsHuman,sizeof(m_fHumanVsHuman));
	f.xRead(&m_fHumanVsComputer,sizeof(m_fHumanVsComputer));
	f.xRead(&m_fHumanVsNeutral,sizeof(m_fHumanVsNeutral));
	f.xRead(&m_fComputerVsHuman,sizeof(m_fComputerVsHuman));
	f.xRead(&m_fComputerVsComputer,sizeof(m_fComputerVsComputer));
	f.xRead(&m_fComputerVsNeutral,sizeof(m_fComputerVsNeutral));
	f.xRead(&m_nOpening,sizeof(m_nOpening));
	f.xRead(&m_nClosing,sizeof(m_nClosing));
	f.xRead(&m_nSpeed,sizeof(m_nSpeed));

	f.xClose();


	return TRUE;
}

void cCombatOptions::Edit(void)
{
	openCombatOptionsDialog();
	return;
}


xBOOL cCombatOptions::Display(xWORD p_nAtt, xWORD p_nDef)
{
	if (p_nDef >= MAX_PLAYERS) {

		// vs Neutral
		if (g.Player[p_nAtt].nLevel == HUMAN)
			return m_fHumanVsNeutral;
		else
			return m_fComputerVsNeutral;

	} else {
		if (g.Player[p_nAtt].nLevel == HUMAN) {

			if (g.Player[p_nDef].nLevel == HUMAN)
				return m_fHumanVsHuman;
			else
				return m_fHumanVsComputer;

		} else {

			if (g.Player[p_nDef].nLevel == HUMAN)
				return m_fComputerVsHuman;
			else
				return m_fComputerVsComputer;

		}

	}

	return FALSE;
}


// End of COMBOPT.CPP
