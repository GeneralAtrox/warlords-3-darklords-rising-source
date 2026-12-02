// NEWCAMP.CPP
//
// Code file for the view: V_NEWCAMP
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
#include "game/ui/setup/new_campaign_dialog.h"
#include "game/ui/view_ids/new_campaign_dialog_ids.h"

#include "game/ui/campaign/campaign_dialog.h"
#include "game/ui/game_frame.h"

static char l_campaign[12];

// Static function declarations
static xWORD handleNewCampaignEvent(xcEvent *p_e);
static void updateNewCampaignControls(void);
static void updateNewCampaignCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleNewCampaignLifecycle(xWORD p_nFlag);
static void drawNewCampaignElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_newcamp(BOOL p_fDrawAll);



/////////////////////////////////////////////////////////
//
// openNewcamp()
//
void openNewcamp(void)
{
	l_campaign[0] = 0;
	g.fRandomMap = FALSE;

	gfCampaignEasy = FALSE;

    gDisplay.xOpenDialog(DLG_NEWCAMP, handleNewCampaignEvent, updateNewCampaignControls, updateNewCampaignCursor, handleNewCampaignLifecycle, drawNewCampaignElement);

    draw_newcamp(TRUE);
    xUpdateActiveControlStates();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// handleNewCampaignEvent()
//
static xWORD handleNewCampaignEvent(xcEvent *p_e)
{
    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
            break;
        case xk_ET_COMMAND:
            break;
        case xk_ET_BUTTON:
            switch (p_e->xGetMessage()) {
                case BUTT_OKAY:
					strcpy(gCampaign,l_campaign);
                    gDisplay.xCloseDialog();
					openCampaignDialog(CAMPAIGN_NEW);
                    break;
                case BUTT_CANCEL:
                    gDisplay.xCloseDialog();
                    break;
            }
            break;
        case xk_ET_RADIOBUTT:
            switch (p_e->xGetMessage()) {
                case BUTT_DIFF0:
					gfCampaignEasy = TRUE;
                    break;
                case BUTT_DIFF1:
					gfCampaignEasy = FALSE;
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
            break;
        case xk_ET_LISTBOX:
			if (p_e->xGetMessage() == LB_WORLD) {
				draw_newcamp(FALSE);
				xRequestIconRedraw(IM_CAMPAIGN);
				xUpdateActiveControlStates();
				xRefresh();
			} else if (p_e->xGetMessage() == LB_CAMPAIGN) {
				xRequestIconRedraw(IM_CAMPAIGN);
				xUpdateActiveControlStates();
				xRefresh();
			}
            break;
        case xk_ET_LBDCLICK:
			if (p_e->xGetMessage() == LB_CAMPAIGN) {
				xRequestIconRedraw(IM_CAMPAIGN);
				xUpdateActiveControlStates();
				xRefresh();
				strcpy(gCampaign,l_campaign);
                gDisplay.xCloseDialog();
				openCampaignDialog(CAMPAIGN_NEW);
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
// updateNewCampaignControls()
//
static void updateNewCampaignControls(void)
{
	if (xGetListboxSelection(LB_CAMPAIGN) < 0)
		xSetButtonState(BUTT_OKAY,xk_NOTACTIVE);
	else
		xSetButtonState(BUTT_OKAY,xk_UP);
    xSetButtonState(BUTT_CANCEL,xk_UP);
    xSetButtonState(BUTT_DIFF0,xk_UP);
    xSetButtonState(BUTT_DIFF1,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// updateNewCampaignCursor()
//
static void updateNewCampaignCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// handleNewCampaignLifecycle()
//
static void handleNewCampaignLifecycle(xWORD p_nFlag)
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
// drawNewCampaignElement()
//
static void drawNewCampaignElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
{
	xWORD nCamp,nWorld,nCnt=0;
	char *fname,defwrld[12];

    switch (p_id) {

        case IM_CAMPAIGN:
			nCamp = xGetListboxSelection(LB_CAMPAIGN);
			nWorld = xGetListboxSelection(LB_WORLD);
			if (nCamp < 0 || nWorld < 0) {
				//xShowPic("PICTS\\SCENARIO",0,p_iX,p_iY);
				drawFrame128("PICTS\\SCENARIO",
							0,0,128,160,
							p_iX,p_iY);
			} else {
				if (nWorld == 0)
					strcpy(defwrld,wtText(k_TXT_MISCELLANEOUS));
				else
					strcpy(defwrld,xGetListboxText(LB_WORLD,nWorld));

				// List all the scenarios
				fname = xFileFindFirstBelow("CAMPAIGN\\","CAMP*.DAT");
				while (fname) {
					xcFile f;
					char filestr[256];
					CAMPAIGN camp;
					char world[9];
			
					sprintf(filestr,"%sCAMPAIGN.DAT",xGetRecursiveSearchDirectory());
 					if (!f.xOpen(filestr,xk_MODE_READ)) {
						fname = xFileFindNextBelow();
						continue;
					}
					f.xRead(&camp,sizeof(camp));
					f.xClose();

					sprintf(filestr,"%sWORLD.DAT",xGetRecursiveSearchDirectory());
					if (f.xOpen(filestr,xk_MODE_READ)) {
						f.xRead(world,9);
						f.xClose();
			
						if (stricmp(world,defwrld)==0) {
			
							if (nCnt == nCamp) {
								char filestr[256];
								sprintf(filestr,"CAMPAIGN\\%s\\CAMPAIGN",camp.szCode);
								//xShowPic(filestr,0,p_iX,p_iY);
								drawFrame128(filestr,
											0,0,128,160,
											p_iX,p_iY);
								strcpy(l_campaign, camp.szCode);
								break;
							}
							nCnt++;
			
						}
					} else {

						if (nWorld==0) {
			
							if (nCnt == nCamp) {
								char filestr[256];
								sprintf(filestr,"CAMPAIGN\\%s\\CAMPAIGN",camp.szCode);
								//xShowPic(filestr,0,p_iX,p_iY);
								drawFrame128(filestr,
											0,0,128,160,
											p_iX,p_iY);
								strcpy(l_campaign, camp.szCode);
								break;
							}
							nCnt++;
			
						}
					}
					fname = xFileFindNextBelow();
				}

			}
            break;

        default:
            break;
    }
    return;
}


/////////////////////////////////////////////////////////
//
// draw_newcamp()
//
static void draw_newcamp(BOOL p_fDrawAll)
{
	char *fname;
	char defwrld[32];
	xWORD nSel,nDef;

	WAITCURS;

	if (p_fDrawAll) {

		// List all the worlds
		nSel = 1;
		nDef = -1;
		xResetListboxData(LB_WORLD);

		xAddListboxData(LB_WORLD,wtText(k_TXT_MISCELLANEOUS));
		if (stricmp(wtText(k_TXT_MISCELLANEOUS),DEFAULT_WORLD)==0)
			nDef = 0;

		fname = xFileFindFirstBelow("WORLD\\","*.DAT");
		while (fname) {
			xcFile f;
			char filestr[256];
			WORLD world;

			sprintf(filestr,"%s%s",xGetRecursiveSearchDirectory(),fname);
			if (f.xOpen(filestr,xk_MODE_READ)) {
				f.xRead(&world,sizeof(world));
				f.xClose();

				xAddListboxData(LB_WORLD,world.szName);

				if (stricmp(world.szId,DEFAULT_WORLD)==0) {
					nDef = nSel;	
				}
				nSel++;
			}

			fname = xFileFindNextBelow();
		}
		xSetListboxSelection(LB_WORLD,nDef);


		if (gfCampaignEasy) {
			xSetRadioGroup(BUTT_DIFF0);
		} else {
			xSetRadioGroup(BUTT_DIFF1);
		}

	}

	xResetListboxData(LB_CAMPAIGN);

	nSel = xGetListboxSelection(LB_WORLD);
	if (nSel < 0) return;
	if (nSel == 0)
		strcpy(defwrld,wtText(k_TXT_MISCELLANEOUS));
	else
		strcpy(defwrld,xGetListboxText(LB_WORLD,nSel));

	// List all the scenarios
	fname = xFileFindFirstBelow("CAMPAIGN\\","CAMP*.DAT");
	while (fname) {
		xcFile f;
		char filestr[256];
		char world[9];


		CAMPAIGN camp;
		sprintf(filestr,"%sCAMPAIGN.DAT",xGetRecursiveSearchDirectory());
 		if (!f.xOpen(filestr,xk_MODE_READ)) {
			fname = xFileFindNextBelow();
			continue;
		}
		f.xRead(&camp,sizeof(camp));
		f.xClose();

		sprintf(filestr,"%sWORLD.DAT",xGetRecursiveSearchDirectory());
		if (f.xOpen(filestr,xk_MODE_READ)) {
			f.xRead(world,9);
			f.xClose();

			if (stricmp(world,defwrld)==0) {

				xAddListboxData(LB_CAMPAIGN,camp.szName);

			}
		} else {
			if (stricmp(wtText(k_TXT_MISCELLANEOUS),defwrld)==0) {

					xAddListboxData(LB_CAMPAIGN,camp.szName);

			}

		}
		fname = xFileFindNextBelow();
	}


    return;
}



// End of NEWCAMP.CPP
