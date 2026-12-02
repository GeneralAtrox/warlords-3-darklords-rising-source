// SIDCHOS.CPP
//
// Code file for the view: V_SIDCHOS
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
#include "game/ui/setup/choose_side_dialog.h"
#include "game/ui/view_ids/choose_side_dialog_ids.h"

#include "game/ui/messages/text_entry_dialog.h"
#include "game/ui/setup/edit_side_dialog.h"
#include "game/ui/messages/message_dialog.h"

// Static function declarations
static xWORD handleChooseSideEvent(xcEvent *p_e);
static void updateChooseSideControls(void);
static void updateChooseSideCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleChooseSideLifecycle(xWORD p_nFlag);
static void drawChooseSideElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void drawChooseSideDialogContents(BOOL p_fDrawAll);

static xWORD l_nSide;

static void createNewPGS(char *str);

/////////////////////////////////////////////////////////
//
// openChooseSideDialog()
//
void openChooseSideDialog(xWORD p_nSide)
{
	l_nSide = p_nSide;

    gDisplay.xOpenDialog(DLG_SIDCHOS, handleChooseSideEvent, updateChooseSideControls, updateChooseSideCursor, handleChooseSideLifecycle, drawChooseSideElement);

    drawChooseSideDialogContents(TRUE);
    xUpdateActiveControlStates();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// handleChooseSideEvent()
//
static xWORD handleChooseSideEvent(xcEvent *p_e)
{
	char str[80];
	char *newstr;
	xWORD nData,cnt;

    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
            break;
        case xk_ET_COMMAND:
            break;
        case xk_ET_BUTTON:
            switch (p_e->xGetMessage()) {
                case BUTT_OKAY:

					if (g.Player[l_nSide].bPCid != xCommLocalPlayerSlot() &&
						g.Player[l_nSide].nLevel == HUMAN) {
						gDisplay.xCloseDialog();
						break;
					}

					nData = xGetListboxSelection(LB_PGS);
  					xGetEditorText(EDIT_NAME,str);
					gDisplay.xCloseDialog();

					// Check name
					if (str[0] && strcmp(str,g.Player[l_nSide].szName)!=0) {
						ccSetSideName(l_nSide,str);
					}

					// Check PGS
					if (nData >= 0) {
						cnt = 0;
						char *fname,szFile[80];
						PREGENERATED_SIDE pgs;
						xcFile f;
						fname = xFileFindFirst("PGS\\*.PGS");
						while (fname) {
							sprintf(szFile,"PGS\\%s",fname);
							fname = xFileFindNext();
							if (cnt == nData) {
								if (!isLegalPGS(szFile)) {
									openMessage(wtTextId(k_TXT_ERROR_PGS,0),wtTextId(k_TXT_ERROR_PGS,1));
									break;
								}
								if (f.xOpen(szFile,xk_MODE_READ)) {
									f.xRead(&pgs,sizeof(pgs));
									f.xClose();

									ccSetPregeneratedSide(l_nSide,&pgs);
								}
								break;
							}
							cnt++;
						}
						xFileFindClose();
					}
                    break;
                case BUTT_CANCEL:
                    gDisplay.xCloseDialog();
                    break;

                case BUTT_NEW:
 					newstr = openTextEntryDialog(wtTextId(k_TXT_SETUP_NEWSIDE,0), 
										wtTextId(k_TXT_SETUP_NEWSIDE,1), 
										wtTextId(k_TXT_SETUP_NEWSIDE,2), 
										"", 
										31);
					if (newstr) {
						// Create a new one!

						// Is this legal?
						xWORD i;
						xBOOL fLegal=FALSE;
						// Check for all spaces
						for (i=0;newstr[i] != '\0';i++) {
							if (newstr[i] != ' ') {
								fLegal = TRUE;
								break;
							}
						}
						if (!fLegal) break;;

						createNewPGS(newstr);
						drawChooseSideDialogContents(FALSE);
						xUpdateActiveControlStates();
						xRefresh();

						notifyNewPGS(newstr);
					}
					break;
                case BUTT_EDIT:
					nData = xGetListboxSelection(LB_PGS);
					if (nData >= 0) {
						cnt = 0;
						char *fname,szFile[80];
						fname = xFileFindFirst("PGS\\*.PGS");
						while (fname) {
							sprintf(szFile,"PGS\\%s",fname);
							fname = xFileFindNext();
							if (cnt == nData) {
								openEditSideDialog(szFile);
								break;
							}
							cnt++;
						}
						xFileFindClose();
					}
					break;
				case BUTT_DELETE:
					nData = xGetListboxSelection(LB_PGS);
					if (nData >= 0) {
						cnt = 0;
						char *fname,szFile[80];
						fname = xFileFindFirst("PGS\\*.PGS");
						while (fname) {
							sprintf(szFile,"PGS\\%s",fname);
							if (cnt == nData) {
								xSetListboxSelection(LB_PGS,-1);
								xFileDelete(szFile);
								break;
							}
							fname = xFileFindNext();
							cnt++;
						}
						xFileFindClose();
					}
					drawChooseSideDialogContents(FALSE);
					xSetListboxSelection(LB_PGS,-1);
					xcListbox *plbox = GETLBOX(LB_PGS);
					if (plbox) {
						plbox->xSetTop(0);
					}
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
			xUpdateActiveControlStates();
			xRefresh();
            break;
        case xk_ET_LBDCLICK:
			// Edit the current selection
			nData = xGetListboxSelection(LB_PGS);
			if (nData >= 0) {
				cnt = 0;
				char *fname,szFile[80];
				fname = xFileFindFirst("PGS\\*.PGS");
				while (fname) {
					sprintf(szFile,"PGS\\%s",fname);
					fname = xFileFindNext();
					if (cnt == nData) {
						openEditSideDialog(szFile);
						break;
					}
					cnt++;
				}
				xFileFindClose();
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
// updateChooseSideControls()
//
static void updateChooseSideControls(void)
{
	
	if (xGetListboxSelection(LB_PGS) < 0) {
		xSetButtonState(BUTT_EDIT,xk_NOTACTIVE);
		xSetButtonState(BUTT_DELETE,xk_NOTACTIVE);
	} else {
		xSetButtonState(BUTT_EDIT,xk_UP);
		xSetButtonState(BUTT_DELETE,xk_UP);
	}

    xSetButtonState(EDIT_NAME,xk_UP);
    xSetButtonState(BUTT_NEW,xk_UP);
    xSetButtonState(BUTT_OKAY,xk_UP);
    xSetButtonState(BUTT_CANCEL,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// updateChooseSideCursor()
//
static void updateChooseSideCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// handleChooseSideLifecycle()
//
static void handleChooseSideLifecycle(xWORD p_nFlag)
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
// drawChooseSideElement()
//
static void drawChooseSideElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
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
// drawChooseSideDialogContents()
//
static void drawChooseSideDialogContents(BOOL p_fDrawAll)
{
	if (p_fDrawAll) {
		xSetIconImage(IM_SHIELD0,IMD_BSHIELD0+l_nSide);
		xSetIconImage(IM_SHIELD1,IMD_BSHIELD0+l_nSide);

		xSetEditorText(EDIT_NAME,g.Player[l_nSide].szName);

	}

	// Set up listbox (*.PGS files)
	char *fname,szFile[80];
	PREGENERATED_SIDE pgs;
	xcFile f;
	xWORD nSel=-1,cnt=0;
	xResetListboxData(LB_PGS);
	fname = xFileFindFirst("PGS\\*.PGS");
	while (fname) {
		sprintf(szFile,"PGS\\%s",fname);
		fname = xFileFindNext();

		if (f.xOpen(szFile,xk_MODE_READ)) {
			f.xRead(&pgs,sizeof(pgs));
			f.xClose();

			xAddListboxData(LB_PGS,pgs.ArmySet.szName);

			if (strcmp(pgs.ArmySet.szName, g.szPGSName[l_nSide]) == 0) {
				nSel = cnt;
			}
			cnt++;
		}
	}
	xFileFindClose();

	xSetListboxSelection(LB_PGS,nSel);

	
	xcListbox *plb = GETLBOX(LB_PGS);
	if (plb && nSel >= 0) {
		plb->xShowPosition(nSel);
	}


    return;
}

static void createNewPGS(char *str)
{
	PREGENERATED_SIDE pgs;
	char szFile[80];
	xcFile f;

	// Names
	strcpy(pgs.ArmySet.szName,str);
	sprintf(szFile,"PGS\\%s.PGS",str);

	// Misc stuff
	pgs.nStackingLimit = 8;
	pgs.fMercenaries = TRUE;
	pgs.fSellItems = TRUE;
	pgs.lGold = 129L;
	pgs.nManaType = xk_MANA_GREY;
	pgs.nManaLimit = 12;
	pgs.nMana = 0;

	// Army set
	strcpy(pgs.ArmySet.szRegular[0],"SCOUTS");
	strcpy(pgs.ArmySet.szRegular[1],"LIGHTINF");
	strcpy(pgs.ArmySet.szRegular[2],"HEAVYINF");
	strcpy(pgs.ArmySet.szRegular[3],"LIGHTCAV");
	strcpy(pgs.ArmySet.szRegular[4],"HEAVYCAV");
	strcpy(pgs.ArmySet.szRegular[5],"CATAPULT");
	strcpy(pgs.ArmySet.szRegular[6],"GRIFFONS");
	strcpy(pgs.ArmySet.szRegular[7],"ELEPHANT");
	strcpy(pgs.ArmySet.szMerc[0],"DWARFINF");
	strcpy(pgs.ArmySet.szMerc[1],"CENTAUR");
	strcpy(pgs.ArmySet.szMerc[2],"OGRES");
	strcpy(pgs.ArmySet.szAlly[0],"PEGASI");
	strcpy(pgs.ArmySet.szAlly[1],"ELEM_AIR");
	strcpy(pgs.ArmySet.szAlly[2],"FDEMON");
	strcpy(pgs.ArmySet.szAlly[3],"DRAGON");
	strcpy(pgs.ArmySet.szShip[0],"GREATSHP");
	strcpy(pgs.ArmySet.szHero[0],"WARRIOR");
	strcpy(pgs.ArmySet.szHero[1],"GENERAL");
	strcpy(pgs.ArmySet.szHero[2],"PRIEST");
	strcpy(pgs.ArmySet.szHero[3],"WIZARD");

	if (f.xOpen(szFile,xk_MODE_WRITE)) {
		f.xWrite(&pgs,sizeof(pgs));
		f.xClose();
	}

	return;
}

void notifyNewPGS(char *str)
{
	drawChooseSideDialogContents(FALSE);

	xWORD i,nSel=-1;
	xcListboxTxt *plbox = GETLBOXTXT(LB_PGS);
	char *lbstr;

	if (plbox) {
		for (i=0;i<plbox->xGetNumTotal();i++) {
			lbstr = xGetListboxText(LB_PGS,i);
			if (lbstr && lbstr[0]) {
				if (stricmp(lbstr,str)==0) {
					nSel = i;
					break;
				}
			}
		}
		if (nSel >= 0) {
			plbox->xSetCurrent(nSel);
			plbox->xShowPosition(nSel);
		}
	}

	xUpdateActiveControlStates();
	xRefresh();
}


// End of SIDCHOS.CPP
