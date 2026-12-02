// CAMPTXT.CPP
//
// Code file for the view: V_CAMPTXT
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
#include "game/ui/campaign/campaign_text_dialog.h"
#include "game/ui/view_ids/campaign_text_dialog_ids.h"

#include "game/ui/game_frame.h"


// Static function declarations
static xWORD handleCampaignTextEvent(xcEvent *p_e);
static void updateCampaignTextControls(void);
static void updateCampaignTextCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleCampaignTextLifecycle(xWORD p_nFlag);
static void drawCampaignTextElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void drawCampaignTextDialogContents(BOOL p_fDrawAll);

static void (*l_pfnCallback)(void);
static char l_szFile[40];
static xID l_idPath;



/////////////////////////////////////////////////////////
//
// openCampaignTextDialog()
//
void openCampaignTextDialog(char *p_szTitle, 
			  char *p_szFile, xID p_idPath/*=0*/,
			  void (*p_pfnCallback)(void)/*=NULL*/ )
{
	l_pfnCallback = p_pfnCallback;
	strcpy(l_szFile,p_szFile);
	l_idPath = p_idPath;

    gDisplay.xOpenDialog(DLG_CAMPTXT, handleCampaignTextEvent, updateCampaignTextControls, updateCampaignTextCursor, handleCampaignTextLifecycle, drawCampaignTextElement);

	xSetLabelText(STRV_TITLE,p_szTitle);
	xSetDocFile(DOC_TEXT,p_szFile,p_idPath);

    drawCampaignTextDialogContents(TRUE);
    xUpdateActiveControlStates();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// handleCampaignTextEvent()
//
static xWORD handleCampaignTextEvent(xcEvent *p_e)
{
    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
            break;
        case xk_ET_COMMAND:
            break;
        case xk_ET_BUTTON:
            switch (p_e->xGetMessage()) {
                case BUTT_DONE:
                    gDisplay.xCloseDialog();
					if (l_pfnCallback)
						l_pfnCallback();
                    break;
                 case BUTT_NEXT:
                    xDocNextPage(DOC_TEXT);
					drawCampaignTextDialogContents(FALSE);
 					xUpdateActiveControlStates();
					xRefresh();
                    break;
                case BUTT_PREV:
                    xDocPrevPage(DOC_TEXT);
					drawCampaignTextDialogContents(FALSE);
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
// updateCampaignTextControls()
//
static void updateCampaignTextControls(void)
{
	xcDoc *pdoc;
	xWORD nPage=0,nNumPages=0;

	pdoc = GETDOC(DOC_TEXT);
	if (pdoc) {
		nPage = pdoc->xGetPage();
		nNumPages = pdoc->xGetNumPages();
	}

	if (nNumPages > 0 && nPage > 0) {
		xSetButtonState(BUTT_PREV,xk_UP);
	} else {
		xSetButtonState(BUTT_PREV,xk_NOTACTIVE);
	}

	if (nNumPages > 0 && nPage < nNumPages-1) {
		xSetButtonState(BUTT_NEXT,xk_UP);
	} else {
		xSetButtonState(BUTT_NEXT,xk_NOTACTIVE);
	}

    xSetButtonState(BUTT_DONE,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// updateCampaignTextCursor()
//
static void updateCampaignTextCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// handleCampaignTextLifecycle()
//
static void handleCampaignTextLifecycle(xWORD p_nFlag)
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
// drawCampaignTextElement()
//
static void drawCampaignTextElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
{
	xcDoc *pdoc;
	xWORD nPage=0;
	char szFile[80],szTempfile[80],szTestfile[128];
	xWORD i;
	xcFile f;

    switch (p_id) {
        case IM_PIC:
			pdoc = GETDOC(DOC_TEXT);
			if (pdoc) {
				nPage = pdoc->xGetPage();
				strcpy(szTempfile,l_szFile);
				for (i=strlen(szTempfile);i--;) {
					if (szTempfile[i]=='.') {
						szTempfile[i] = 0;
						break;
					}
				}
				sprintf(szTestfile,"%s0.PCX",szTempfile);
				if (f.xOpen(szTestfile,xk_MODE_READ,l_idPath)) {
					f.xClose();
					sprintf(szFile,"%s%d",szTempfile,nPage);
				} else {
					sprintf(szTestfile,"%s0.BMP",szTempfile);
					if (f.xOpen(szTestfile,xk_MODE_READ,l_idPath)) {
						f.xClose();
						sprintf(szFile,"%s%d",szTempfile,nPage);
					} else {
						sprintf(szFile,"CAMPAIGN");
					}
				}
				drawFrame128(szFile,0,0,128,160,p_iX,p_iY,l_idPath);
			}
            break;
        default:
            break;
    }
    return;
}


/////////////////////////////////////////////////////////
//
// drawCampaignTextDialogContents()
//
static void drawCampaignTextDialogContents(BOOL p_fDrawAll)
{
	xcDoc *pdoc;
	xWORD nPage=0,nNumPages=0;

	pdoc = GETDOC(DOC_TEXT);
	if (pdoc) {
		nPage = pdoc->xGetPage();
		nNumPages = pdoc->xGetNumPages();
	}

	xSetFormattedLabelText(STRV_PAGE,wtText(k_TXT_PAGE),nPage+1,nNumPages);

	xRequestIconRedraw(IM_PIC);

	xRefresh();

    return;
}



// End of CAMPTXT.CPP
