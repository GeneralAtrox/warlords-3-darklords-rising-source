// SIDEDIT.CPP
//
// Code file for the view: V_SIDEDIT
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
#include "game/ui/setup/edit_side_dialog.h"
#include "game/ui/view_ids/edit_side_dialog_ids.h"

#include "game/ui/setup/selection_list_dialog.h"
#include "game/ui/messages/text_entry_dialog.h"
#include "game/ui/setup/choose_side_dialog.h"
#include "game/scenario/disk_storage.h"

#include "engine/sage/core/debug.h"
#define DL 0


// Static function declarations
static xWORD handleEditSideEvent(xcEvent *p_e);
static void updateEditSideControls(void);
static void updateEditSideCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleEditSideLifecycle(xWORD p_nFlag);
static void drawEditSideElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void drawEditSideDialogContents(BOOL p_fDrawAll);

static SE_INFO *l_info=NULL;

static xBOOL loadSideEditorArmyCatalog(char *szFile);
static xWORD calculateEditedSideRosterCost(void);

static void clearEditedSideRoster(void);

int armySlotCost(const SE_ARMYINFO& army, int kind, int slot, int price)
{
#ifdef WARLORDS_3_DELUXE
	if (kind == SC_REGULAR && army.isDragon) return price + price / 2;
	if (kind == SC_MERC) {
		static const int timeLimits[] = {2,3,4};
		static const int multipliers[] = {6,9,12};
		if (army.nTime >= timeLimits[slot]) price *= multipliers[slot];
		if (army.isDragon) price += 1000;
	} else if (kind == SC_ALLY) {
		if (slot == 0 && army.nTime >= 4) price *= 3;
		if (slot == 1 && army.nTime >= 5) price *= 5;
		if (army.isDragon) price += slot < 2 ? 1000 : (slot == 2 ? 350 : 0);
	}
#else
	if (kind == SC_MERC && slot <= 1 && army.nTime >= 4) price *= 3;
	else if (kind == SC_MERC && slot == 0 && army.nTime >= 3) price *= 2;
#endif
	return price;
}

static xWORD regMult[MAX_AS_REGULAR] = {20,15,14,13,12,11,10,10};
static xWORD regDiv[MAX_AS_REGULAR]  = {10,10,10,10,10,10,10,10};
static xWORD mercMult[MAX_AS_MERC] = {2,1,1};
static xWORD mercDiv[MAX_AS_MERC]  = {1,1,4};
static xWORD mercThreshold[MAX_AS_MERC]   = {100,100,0};
static xWORD mercThreshMult[MAX_AS_MERC]  = {3,2,1};
static xWORD allyMult[MAX_AS_ALLY] = {2,1,1,1};
static xWORD allyDiv[MAX_AS_ALLY]  = {1,1,3,5};
static xWORD allyThreshold[MAX_AS_ALLY]   = {200,100,0,0};
static xWORD allyThreshMult[MAX_AS_ALLY]  = {3,2,1,1};
static xWORD heroMult[MAX_AS_HERO] = {1,1,1,1};
static xWORD heroDiv[MAX_AS_HERO]  = {1,1,3,5};
static xWORD stackCost[9] = {0,0,0,0,0,200,400,650,800};
static xWORD manaTypeCost[9] = {35,40,80,40};
#define MAXMANAMULT 10
#define MANAMULT 2
#define GOLDMULT 1
#define MERCCOST 65
#define SELLCOST 20

//#define SHIPPOINTDIV 6
//#define ARMYPOINTDIV 12
//#define HEROPOINTMULT 8
#define SHIPPOINTDIV 6
#define ARMYPOINTDIV 11
#define HEROPOINTMULT 8

#define PENALTY_ALLY1 (max(nLastCost,50))
#define PENALTY_ALLY2 (max(nLastCost,50))
#define PENALTY_ALLY3  (max(nLastCost,50))

#define PENALTY_MERC1 (max(nLastCost,25))
#define PENALTY_MERC2  (max(nLastCost,25))

#define MAXPOINTS 2000

/////////////////////////////////////////////////////////
//
// openEditSideDialog()
//
void openEditSideDialog(char *szFile)
{
	//debugMsg((DL+0,"xcDisplay::openSidedit  file=<%s>\n",szFile));

	if (!loadSideEditorArmyCatalog(szFile)) return;

	//debugMsg((DL+0,"xcDisplay::openSidedit  about to open dialog %d\n",DLG_SIDEDIT));
    gDisplay.xOpenDialog(DLG_SIDEDIT, handleEditSideEvent, updateEditSideControls, updateEditSideCursor, handleEditSideLifecycle, drawEditSideElement);
	//debugMsg((DL+0,"xcDisplay::openSidedit  opened it\n"));

	xSetScrollbarRange(SBAR_MANA,0,l_info->pgs.nManaLimit);

    drawEditSideDialogContents(TRUE);
    xUpdateActiveControlStates();
    xRefresh();
	//debugMsg((DL+0,"xcDisplay::openSidedit  exit\n"));
    return;
}


/////////////////////////////////////////////////////////
//
// handleEditSideEvent()
//
static xWORD handleEditSideEvent(xcEvent *p_e)
{
	xWORD id,oldid;
	xBOOL fBlank=FALSE;
	xBOOL fNew = FALSE;
	char *str;

    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
            break;
        case xk_ET_COMMAND:
            break;
        case xk_ET_BUTTON:
            switch (p_e->xGetMessage()) {
                case BUTT_OKAY:
					{
						char szName[128],szFile[256];
						strcpy(szName,l_info->pgs.ArmySet.szName);
						if (!(str=openTextEntryDialog(wtTextId(k_TXT_SIDEDIT,0),
							wtTextId(k_TXT_SIDEDIT,1),
							wtTextId(k_TXT_SIDEDIT,2),
							szName,
							24))) {
								break;
						}

						char tempFile[80];
						strcpy(tempFile,str);
						legalizeFilename(tempFile);
						sprintf(szFile,"PGS\\%s.PGS",tempFile);


						if (stricmp(szFile,l_info->szFile)) fNew = TRUE;

						xcFile f;
						strcpy(l_info->szFile,szFile);
						strcpy(l_info->pgs.ArmySet.szName,str);
						if (f.xOpen(l_info->szFile,xk_MODE_WRITE)) {
							f.xWrite(&(l_info->pgs),sizeof(PREGENERATED_SIDE));
							f.xClose();
						}
					}
                    gDisplay.xCloseDialog();
					if (fNew)
						notifyNewPGS(str);
                    break;
                case BUTT_CANCEL:
                    gDisplay.xCloseDialog();
                    break;

				case BUTT_REG0:
				case BUTT_REG1:
				case BUTT_REG2:
				case BUTT_REG3:
				case BUTT_REG4:
				case BUTT_REG5:
				case BUTT_REG6:
				case BUTT_REG7:
					id = p_e->xGetMessage() - BUTT_REG0;
					if (id == 7 && l_info->nIdxRegular[6] < 0) id = 6;
					if (id == 6 && l_info->nIdxRegular[5] < 0) id = 5;
					if (id == 5 && l_info->nIdxRegular[4] < 0) id = 4;
					if (id == 4 && l_info->nIdxRegular[3] < 0) id = 3;
					if (id == 3 && l_info->nIdxRegular[2] < 0) id = 2;
					if (id == 2 && l_info->nIdxRegular[1] < 0) id = 1;
					if (id == 1 && l_info->nIdxRegular[0] < 0) id = 0;
					if (id >= MAX_AS_REGULAR-1 || l_info->nIdxRegular[id+1] < 0)
						fBlank = TRUE;
					openSelectionListDialog(l_info->army,l_info->nArmies,fBlank,regMult[id],regDiv[id],0,1,&(l_info->nIdxRegular[id]),l_info->pgs.ArmySet.szRegular[id],SC_REGULAR,id);
					break;
				case BUTT_SHIP0:
					id = p_e->xGetMessage() - BUTT_SHIP0;
					openSelectionListDialog(l_info->ship,l_info->nShips,FALSE,1,1,0,1,&(l_info->nIdxShip[id]),l_info->pgs.ArmySet.szShip[id],SC_NULL);
					break;
				case BUTT_MERC0:
				case BUTT_MERC1:
				case BUTT_MERC2:
					id = p_e->xGetMessage() - BUTT_MERC0;
					if (id == 2 && l_info->nIdxMerc[1] < 0) id = 1;
					if (id == 1 && l_info->nIdxMerc[0] < 0) id = 0;
					if (id >= MAX_AS_MERC-1 || l_info->nIdxMerc[id+1] < 0)
						fBlank = TRUE;
					openSelectionListDialog(l_info->army,l_info->nArmies,fBlank,mercMult[id],mercDiv[id],mercThreshold[id],mercThreshMult[id],&(l_info->nIdxMerc[id]),l_info->pgs.ArmySet.szMerc[id],SC_MERC,id);
					break;
				case BUTT_ALLY0:
				case BUTT_ALLY1:
				case BUTT_ALLY2:
				case BUTT_ALLY3:
					id = p_e->xGetMessage() - BUTT_ALLY0;
					if (id == 3 && l_info->nIdxAlly[2] < 0) id = 2;
					if (id == 2 && l_info->nIdxAlly[1] < 0) id = 1;
					if (id == 1 && l_info->nIdxAlly[0] < 0) id = 0;
					if (id >= MAX_AS_ALLY-1 || l_info->nIdxAlly[id+1] < 0)
						fBlank = TRUE;
					openSelectionListDialog(l_info->army,l_info->nArmies,fBlank,allyMult[id],allyDiv[id],allyThreshold[id],allyThreshMult[id],&(l_info->nIdxAlly[id]),l_info->pgs.ArmySet.szAlly[id],SC_ALLY,id);
					break;
				case BUTT_HERO0:
				case BUTT_HERO1:
				case BUTT_HERO2:
				case BUTT_HERO3:
					id = p_e->xGetMessage() - BUTT_HERO0;
					openSelectionListDialog(l_info->hero,l_info->nHeroes,FALSE,heroMult[id],heroDiv[id],0,1,&(l_info->nIdxHero[id]),l_info->pgs.ArmySet.szHero[id],SC_HERO,id);
					break;
				case BUTT_CLEAR:
					clearEditedSideRoster();
					break;
            }
            break;
        case xk_ET_RADIOBUTT:
            switch (p_e->xGetMessage()) {
                case BUTT_MANA0:
                case BUTT_MANA1:
                case BUTT_MANA2:
                case BUTT_MANA3:
					id = p_e->xGetMessage() - BUTT_MANA0;
					oldid = l_info->pgs.nManaType;
					l_info->pgs.nManaType = id;
					if (id == 0) {
						l_info->pgs.nManaLimit = 0;
						l_info->pgs.nMana = 0;
					} else {
						if (oldid == 0) {
							xSetScrollbarRange(SBAR_MAXMANA,0,30);
							xSetScrollbarRange(SBAR_MANA,0,30);
							l_info->pgs.nManaLimit = 5;
							l_info->pgs.nMana = 0;
							xSetScrollbar(SBAR_MAXMANA,l_info->pgs.nManaLimit);
							xSetScrollbar(SBAR_MANA,l_info->pgs.nMana);
						}
					}
					drawEditSideDialogContents(FALSE);
					xUpdateActiveControlStates();
					break;
			}
			break;
        case xk_ET_CHECKBOX:
            switch (p_e->xGetMessage()) {
                case BUTT_MERCENARIES:
                    l_info->pgs.fMercenaries = (xBOOL) p_e->xGetData();;
					drawEditSideDialogContents(FALSE);
					xUpdateActiveControlStates();
                    break;
                case BUTT_SELLITEMS:
                    l_info->pgs.fSellItems = (xBOOL) p_e->xGetData();;
					drawEditSideDialogContents(FALSE);
					xUpdateActiveControlStates();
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
                case SBAR_GOLD:
                    l_info->pgs.lGold = p_e->xGetData();
					drawEditSideDialogContents(FALSE);
					xUpdateActiveControlStates();
                    break;
                case SBAR_STACK:
                    l_info->pgs.nStackingLimit = p_e->xGetData()+4;
					drawEditSideDialogContents(FALSE);
					xUpdateActiveControlStates();
                    break;
                case SBAR_MAXMANA:
                    l_info->pgs.nManaLimit = (xWORD) p_e->xGetData();
					if (l_info->pgs.nMana > l_info->pgs.nManaLimit) {
						l_info->pgs.nMana = l_info->pgs.nManaLimit;
					}
					xSetScrollbarRange(SBAR_MANA,0,l_info->pgs.nManaLimit);
					xSetScrollbar(SBAR_MANA,l_info->pgs.nMana);
					drawEditSideDialogContents(FALSE);
					xUpdateActiveControlStates();
                    break;
                case SBAR_MANA:
                    l_info->pgs.nMana = (xWORD) p_e->xGetData();
					drawEditSideDialogContents(FALSE);
					xUpdateActiveControlStates();
                    break;
				default:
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
// updateEditSideControls()
//
static void updateEditSideControls(void)
{
	xWORD i;

#ifdef WARLORDS_3_DELUXE
		xSetButtonState(BUTT_CLEAR,xk_UP);
#endif

	for (i=0;i<MAX_AS_REGULAR;i++) {
		xSetButtonState(BUTT_REG0+i,xk_UP);
	}
	for (i=0;i<MAX_AS_MERC;i++) {
		xSetButtonState(BUTT_MERC0+i,xk_UP);
	}
	for (i=0;i<MAX_AS_ALLY;i++) {
		xSetButtonState(BUTT_ALLY0+i,xk_UP);
	}
	for (i=0;i<MAX_AS_SHIP;i++) {
		xSetButtonState(BUTT_SHIP0+i,xk_UP);
	}
	for (i=0;i<MAX_AS_HERO;i++) {
		xSetButtonState(BUTT_HERO0+i,xk_UP);
	}

	if (l_info->pgs.nManaType == 0) {
		xDisableScrollbar(SBAR_MAXMANA);
		xDisableScrollbar(SBAR_MANA);
	} else {
		xEnableScrollbar(SBAR_MAXMANA);
		xEnableScrollbar(SBAR_MANA);
	}
    xEnableScrollbar(SBAR_STACK);
    xEnableScrollbar(SBAR_GOLD);

    xSetButtonState(BUTT_MERCENARIES,xk_UP);
    xSetButtonState(BUTT_SELLITEMS,xk_UP);
    xSetButtonState(BUTT_MANA0,xk_UP);
    xSetButtonState(BUTT_MANA1,xk_UP);
    xSetButtonState(BUTT_MANA2,xk_UP);
    xSetButtonState(BUTT_MANA3,xk_UP);

	if (calculateEditedSideRosterCost() <= MAXPOINTS)
		xSetButtonState(BUTT_OKAY,xk_UP);
	else
		xSetButtonState(BUTT_OKAY,xk_NOTACTIVE);

    xSetButtonState(BUTT_CANCEL,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// updateEditSideCursor()
//
static void updateEditSideCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// handleEditSideLifecycle()
//
static void handleEditSideLifecycle(xWORD p_nFlag)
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
			if (l_info) {
				if (l_info->army) xFreeMem(l_info->army);
				if (l_info->hero) xFreeMem(l_info->hero);
				if (l_info->ship) xFreeMem(l_info->ship);
				xFreeMem(l_info);
				l_info = NULL;
			}
            break;
        case xk_DEACT:
            // This is called when the dialog/screen loses focus
            break;
        case xk_REACT:
            // This is called when the dialog/screen regains focus
			drawEditSideDialogContents(FALSE);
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
// drawEditSideElement()
//
static void drawEditSideElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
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
// drawEditSideDialogContents()
//
static void drawEditSideDialogContents(BOOL p_fDrawAll)
{
	xWORD nLastCost;
	xWORD nTotal,nPoints;

	if (p_fDrawAll) {
		xSetScrollbar(SBAR_STACK,l_info->pgs.nStackingLimit-4);
		xSetScrollbar(SBAR_GOLD,(xWORD)l_info->pgs.lGold);
		xSetRadioGroup(BUTT_MANA0+l_info->pgs.nManaType);
		xSetCheckbox(BUTT_MERCENARIES,l_info->pgs.fMercenaries);
		xSetCheckbox(BUTT_SELLITEMS,l_info->pgs.fSellItems);
		xSetScrollbar(SBAR_MAXMANA,l_info->pgs.nManaLimit);
		xSetScrollbar(SBAR_MANA,l_info->pgs.nMana);
	}

	xWORD i;

	// Draw regulars
	for (i=0;i<MAX_AS_REGULAR;i++) {
		if (l_info->nIdxRegular[i] < 0) {
			xSetFormattedLabelText(STRV_REG0+i,"%d.",i+1);
		} else {
			nPoints = armySlotCost(l_info->army[l_info->nIdxRegular[i]],SC_REGULAR,i,max(1,(l_info->army[l_info->nIdxRegular[i]].nCost*regMult[i])/regDiv[i]));
			nTotal = countMatchingSideRosterSlots(l_info->pgs.ArmySet.szRegular[i],SC_REGULAR,i,TRUE);
			nPoints += nTotal*MULTIPLE_PENALTY;

			xSetFormattedLabelText(STRV_REG0+i,"%d. %s (%d)",i+1,
				l_info->army[l_info->nIdxRegular[i]].szName,
				nPoints  );
		}
	}

	// Draw mercs
	nLastCost = 0;
	for (i=0;i<MAX_AS_MERC;i++) {
		if (l_info->nIdxMerc[i] < 0) {
			if (l_info->nIdxMerc[0] >= 0 && i == 1) {
				xSetFormattedLabelText(STRV_MERC0+i,wtText(k_TXT_SETUP_PENALTY),i+1,PENALTY_MERC1);
			} else if (l_info->nIdxMerc[0] >= 0 && i == 2) {
				xSetFormattedLabelText(STRV_MERC0+i,wtText(k_TXT_SETUP_PENALTY),i+1,PENALTY_MERC2);
			} else {
				xSetFormattedLabelText(STRV_MERC0+i,"%d.",i+1);
			}
		} else {
			nLastCost = max(1,(l_info->army[l_info->nIdxMerc[i]].nCost*mercMult[i])/mercDiv[i]);
			if (nLastCost >= mercThreshold[i]) {
				nLastCost *= mercThreshMult[i];
			}
			nLastCost = armySlotCost(l_info->army[l_info->nIdxMerc[i]],SC_MERC,i,nLastCost);
			nTotal = countMatchingSideRosterSlots(l_info->pgs.ArmySet.szMerc[i],SC_MERC,i,TRUE);
			nLastCost += nTotal*MULTIPLE_PENALTY;

			xSetFormattedLabelText(STRV_MERC0+i,"%d. %s (%d)",i+1,
				l_info->army[l_info->nIdxMerc[i]].szName, 
				nLastCost);

		}
	}

	// Draw allies
	nLastCost = 0;
	for (i=0;i<MAX_AS_ALLY;i++) {
		if (l_info->nIdxAlly[i] < 0) {
			if (l_info->nIdxAlly[0] >= 0 && i == 1) {
				xSetFormattedLabelText(STRV_ALLY0+i,wtText(k_TXT_SETUP_PENALTY),i+1,PENALTY_ALLY1);
			} else if (l_info->nIdxAlly[0] >= 0 && i == 2) {
				xSetFormattedLabelText(STRV_ALLY0+i,wtText(k_TXT_SETUP_PENALTY),i+1,PENALTY_ALLY2);
			} else if (l_info->nIdxAlly[0] >= 0 && i == 3) {
				xSetFormattedLabelText(STRV_ALLY0+i,wtText(k_TXT_SETUP_PENALTY),i+1,PENALTY_ALLY3);
			} else {
				xSetFormattedLabelText(STRV_ALLY0+i,"%d.",i+1);
			}
		} else {
			nLastCost = max(1,(l_info->army[l_info->nIdxAlly[i]].nCost*allyMult[i])/allyDiv[i]);
			if (nLastCost >= allyThreshold[i]) {
				nLastCost *= allyThreshMult[i];
			}
			nLastCost = armySlotCost(l_info->army[l_info->nIdxAlly[i]],SC_ALLY,i,nLastCost);

			nTotal = countMatchingSideRosterSlots(l_info->pgs.ArmySet.szAlly[i],SC_ALLY,i,TRUE);
			nLastCost += nTotal*MULTIPLE_PENALTY;

			xSetFormattedLabelText(STRV_ALLY0+i,"%d. %s (%d)",i+1,
				l_info->army[l_info->nIdxAlly[i]].szName,
				nLastCost);
		}
	}

	// Draw ships
	for (i=0;i<MAX_AS_SHIP;i++) {
		if (l_info->nIdxShip[i] < 0) {
			xSetFormattedLabelText(STRV_SHIP0+i,"%d.",i+1);
		} else {
			xSetFormattedLabelText(STRV_SHIP0+i,"%d. %s (%d)",i+1,
				l_info->ship[l_info->nIdxShip[i]].szName,
				max(1,l_info->ship[l_info->nIdxShip[i]].nCost));
		}
	}

	// Draw heroes
	for (i=0;i<MAX_AS_HERO;i++) {
		if (l_info->nIdxHero[i] < 0) {
			xSetFormattedLabelText(STRV_HERO0+i,"%d.",i+1);
		} else {

			nPoints = max(1,(l_info->hero[l_info->nIdxHero[i]].nCost*heroMult[i])/heroDiv[i]);
			nTotal = countMatchingSideRosterSlots(l_info->pgs.ArmySet.szHero[i],SC_HERO,i,TRUE);
			nPoints += nTotal*MULTIPLE_PENALTY;

			xSetFormattedLabelText(STRV_HERO0+i,"%d. %s (%d)",i+1,
				l_info->hero[l_info->nIdxHero[i]].szName,
				nPoints);
		}
	}

	xSetFormattedLabelText(STRV_STACK,"%d  (%d)",l_info->pgs.nStackingLimit,stackCost[l_info->pgs.nStackingLimit]);
	xSetFormattedLabelText(STRV_GOLD,"%ld  (%ld)",l_info->pgs.lGold,GOLDMULT*l_info->pgs.lGold);
	xSetFormattedLabelText(STRV_MANATYPE,"(%d)",manaTypeCost[l_info->pgs.nManaType]);

	if (l_info->pgs.fMercenaries) {
		xSetFormattedLabelText(STRV_MERC,"(%d)",MERCCOST);
	} else {
		xSetFormattedLabelText(STRV_MERC,"(%d)",0);
	}

	if (l_info->pgs.fSellItems) {
		xSetFormattedLabelText(STRV_SELLITEMS,"(%d)",SELLCOST);
	} else {
		xSetFormattedLabelText(STRV_SELLITEMS,"(%d)",0);
	}

	xSetFormattedLabelText(STRV_MAXMANA,"%d  (%d)",l_info->pgs.nManaLimit,l_info->pgs.nManaLimit*MAXMANAMULT);
	xSetFormattedLabelText(STRV_MANA,"%d  (%d)",l_info->pgs.nMana,l_info->pgs.nMana*MANAMULT);

	xSetFormattedLabelText(STRV_POINTS,"%d / %d",calculateEditedSideRosterCost(),MAXPOINTS);

    return;
}

static xWORD calculateEditedSideRosterCost(void)
{
	xWORD nPoints = 0;
	xWORD nLastCost;
	xWORD nTotal;

	xWORD i;

	// Regulars
	for (i=0;i<MAX_AS_REGULAR;i++) {
		if (l_info->nIdxRegular[i] >= 0) {
			nPoints += armySlotCost(l_info->army[l_info->nIdxRegular[i]],SC_REGULAR,i,max(1,(l_info->army[l_info->nIdxRegular[i]].nCost*regMult[i])/regDiv[i]));
			nTotal = countMatchingSideRosterSlots(l_info->pgs.ArmySet.szRegular[i],SC_REGULAR,i,TRUE);
			nPoints += nTotal*MULTIPLE_PENALTY;
		}
	}

	// Mercs
	nLastCost = 0;
	for (i=0;i<MAX_AS_MERC;i++) {
		if (l_info->nIdxMerc[i] >= 0) {
			nLastCost = max(1,(l_info->army[l_info->nIdxMerc[i]].nCost*mercMult[i])/mercDiv[i]);
			if (nLastCost >= mercThreshold[i]) {
				nLastCost *= mercThreshMult[i];
			}
			nLastCost = armySlotCost(l_info->army[l_info->nIdxMerc[i]],SC_MERC,i,nLastCost);
			nPoints += nLastCost;
		} else if (i == 1  &&  l_info->nIdxMerc[0] >= 0) {
			nPoints += PENALTY_MERC1;
		} else if (i == 2  &&  l_info->nIdxMerc[0] >= 0) {
			nPoints += PENALTY_MERC2;
		}
		nTotal = countMatchingSideRosterSlots(l_info->pgs.ArmySet.szMerc[i],SC_MERC,i,TRUE);
		nPoints += nTotal*MULTIPLE_PENALTY;
	}

	// Allies
	nLastCost = 0;
	for (i=0;i<MAX_AS_ALLY;i++) {
		if (l_info->nIdxAlly[i] >= 0) {
			nLastCost = max(1,(l_info->army[l_info->nIdxAlly[i]].nCost*allyMult[i])/allyDiv[i]);
			if (nLastCost >= allyThreshold[i]) {
				nLastCost *= allyThreshMult[i];
			}
			nLastCost = armySlotCost(l_info->army[l_info->nIdxAlly[i]],SC_ALLY,i,nLastCost);
			nPoints += nLastCost;
		} else if (i == 1  &&  l_info->nIdxAlly[0] >= 0) {
			nPoints += PENALTY_ALLY1;
		} else if (i == 2  &&  l_info->nIdxAlly[0] >= 0) {
			nPoints += PENALTY_ALLY2;
		} else if (i == 3  &&  l_info->nIdxAlly[0] >= 0) {
			nPoints += PENALTY_ALLY3;
		}
		nTotal = countMatchingSideRosterSlots(l_info->pgs.ArmySet.szAlly[i],SC_ALLY,i,TRUE);
		nPoints += nTotal*MULTIPLE_PENALTY;
	}

	// Ships
	for (i=0;i<MAX_AS_SHIP;i++) {
		if (l_info->nIdxShip[i] >= 0) {
			nPoints += max(1,l_info->ship[l_info->nIdxShip[i]].nCost);
		}
	}

	// Heroes
	for (i=0;i<MAX_AS_HERO;i++) {
		if (l_info->nIdxHero[i] >= 0) {
			nPoints += max(1,l_info->hero[l_info->nIdxHero[i]].nCost/heroDiv[i]);
		}
		nTotal = countMatchingSideRosterSlots(l_info->pgs.ArmySet.szHero[i],SC_HERO,i,TRUE);
		nPoints += nTotal*MULTIPLE_PENALTY;
	}

	nPoints += stackCost[l_info->pgs.nStackingLimit];
	nPoints += GOLDMULT* ((xWORD) l_info->pgs.lGold);
	nPoints += manaTypeCost[l_info->pgs.nManaType];

	if (l_info->pgs.fMercenaries) {
		nPoints += MERCCOST;
	}

	if (l_info->pgs.fSellItems) {
		nPoints += SELLCOST;
	}

	nPoints += l_info->pgs.nManaLimit*MAXMANAMULT;
	nPoints += l_info->pgs.nMana*MANAMULT;

	return nPoints;
}

///////////////////////////////////////////////////////////////////
///////////////////////////////////////////////////////////////////
///////////////////////////////////////////////////////////////////


static xBOOL loadSideEditorArmyCatalog(char *szFile)
{
	char *fname;
	xcFile f,sf;
	char szArmyFile[80],szShipFile[80],tname[40];
	ARMYTYPE at;
	HEROTYPE ht;
	xBOOL fShip;
	xWORD n,i,j;

	//debugMsg((DL+1,"xcDisplay::fillArmyInfo  file=<%s>\n",szFile));

	// Alloc basic mem
	l_info = (SE_INFO *) xAllocMem(sizeof(SE_INFO));
	if (!l_info) return FALSE;
	l_info->army = NULL;
	l_info->ship = NULL;
	l_info->hero = NULL;
	strcpy(l_info->szFile,szFile);
	l_info->nArmies = 0;
	l_info->nHeroes = 0;
	l_info->nShips = 0;

	//debugMsg((DL+1,"xcDisplay::fillArmyInfo  memory alloc'd\n"));

	// Read file
	if (!f.xOpen(szFile,xk_MODE_READ)) {
		xFreeMem(l_info);
		return FALSE;
	}
	f.xRead(&(l_info->pgs),sizeof(PREGENERATED_SIDE));
	f.xClose();

	//debugMsg((DL+1,"xcDisplay::fillArmyInfo  file read\n"));

	// Count the armies & ships
	fname = xFileFindFirst("ARMY\\*.ARM");
	while (fname) {
		strcpy(tname,fname);
		tname[strlen(tname)-4] = 0;
		sprintf(szShipFile,"ARMY\\%s.SHP",tname);
		if (sf.xOpen(szShipFile,xk_MODE_READ)) {
			l_info->nShips += 1;
			sf.xClose();
		} else {
			l_info->nArmies += 1;
		}
		fname = xFileFindNext();
	}
	xFileFindClose();

	//debugMsg((DL+1,"xcDisplay::fillArmyInfo  armies(%d) ships(%d)\n",l_info->nArmies,l_info->nShips));

	// Count the heroes
	fname = xFileFindFirst("HERO\\*.HER");
	while (fname) {
		l_info->nHeroes += 1;
		fname = xFileFindNext();
	}
	xFileFindClose();
	//debugMsg((DL+1,"xcDisplay::fillArmyInfo  heroes(%d)\n",l_info->nHeroes));


	// Sanity check
	if (l_info->nHeroes <= 0 || l_info->nArmies <= 0 || l_info->nShips <= 0) {
		xFreeMem(l_info);
		return FALSE;
	}

	//debugMsg((DL+1,"xcDisplay::fillArmyInfo  about to alloc more\n"));

	// Allocate memory
	l_info->army = (SE_ARMYINFO *) xAllocMem(l_info->nArmies*sizeof(SE_ARMYINFO));
	l_info->ship = (SE_ARMYINFO *) xAllocMem(l_info->nShips*sizeof(SE_ARMYINFO));
	l_info->hero = (SE_ARMYINFO *) xAllocMem(l_info->nHeroes*sizeof(SE_ARMYINFO));
	if (!l_info->army || !l_info->ship || !l_info->hero) {
		if (l_info->army) xFreeMem(l_info->army);
		if (l_info->ship) xFreeMem(l_info->ship);
		if (l_info->hero) xFreeMem(l_info->hero);
		xFreeMem(l_info);
		return FALSE;
	}
	//debugMsg((DL+1,"xcDisplay::fillArmyInfo  alloc OK\n"));


	// Reset as counters
	l_info->nArmies = 0;
	l_info->nHeroes = 0;
	l_info->nShips = 0;

	// Add Armies & ships to list
	//debugMsg((DL+1,"xcDisplay::fillArmyInfo  adding armies and ships\n"));
	fname = xFileFindFirst("ARMY\\*.ARM");
	while (fname) {
		fShip = FALSE;
		strcpy(tname,fname);
		tname[strlen(tname)-4] = 0;
		sprintf(szArmyFile,"ARMY\\%s.ARM",tname);
		sprintf(szShipFile,"ARMY\\%s.SHP",tname);
		//debugMsg((DL+2,"xcDisplay::fillArmyInfo  looking at files <%s> & <%s>\n",szArmyFile,szShipFile));
		if (sf.xOpen(szShipFile,xk_MODE_READ)) {
			fShip = TRUE;
			sf.xClose();
			//debugMsg((DL+2,"xcDisplay::fillArmyInfo  found ship\n"));
		}
		if (f.xOpen(szArmyFile,xk_MODE_READ)) {
			f.xRead(&at,sizeof(at));
			f.xClose();

			//debugMsg((DL+2,"xcDisplay::fillArmyInfo  got ARMYTYPE cod=<%s> nam=<%s> cst=%d\n",at.szCode,at.szName,at.nNewCost));

			// Add
			if (fShip) {
				n = l_info->nShips;
				//debugMsg((DL+2,"xcDisplay::fillArmyInfo  adding ship %d\n",n));
				l_info->nShips += 1;
				l_info->ship[n].nCost = max(1,at.nNewCost/SHIPPOINTDIV);
				strcpy(l_info->ship[n].szCode, at.szCode);
				strcpy(l_info->ship[n].szName, at.szName);
				l_info->ship[n].nTime = 1;
				//debugMsg((DL+2,"xcDisplay::fillArmyInfo  cod=<%s> nam=<%s> cst=%d\n",l_info->ship[n].szCode,l_info->ship[n].szName,l_info->ship[n].nCost));
			} else {
				n = l_info->nArmies;
				//debugMsg((DL+2,"xcDisplay::fillArmyInfo  adding army %d\n",n));
				l_info->nArmies += 1;
				l_info->army[n].nCost = max(1,at.nNewCost/ARMYPOINTDIV);
				strcpy(l_info->army[n].szCode, at.szCode);
				strcpy(l_info->army[n].szName, at.szName);
				l_info->army[n].nTime = at.bTime;
				l_info->army[n].isDragon = !stricmp(at.szSubType[0],"dragon") || !stricmp(at.szSubType[1],"dragon");
				//debugMsg((DL+2,"xcDisplay::fillArmyInfo  cod=<%s> nam=<%s> cst=%d\n",l_info->army[n].szCode,l_info->army[n].szName,l_info->army[n].nCost));
			}
		}
		fname = xFileFindNext();
		//debugMsg((DL+2,"xcDisplay::fillArmyInfo  done loop\n"));
	}
	//debugMsg((DL+2,"xcDisplay::fillArmyInfo  exit loop\n"));
	xFileFindClose();


	// Add Heroes to list
	//debugMsg((DL+1,"xcDisplay::fillArmyInfo  adding heroes\n"));
	fname = xFileFindFirst("HERO\\*.HER");
	while (fname) {
		sprintf(szArmyFile,"HERO\\%s",fname);
		if (f.xOpen(szArmyFile,xk_MODE_READ)) {
			f.xRead(&ht,sizeof(ht));
			f.xClose();

			// Add
			n = l_info->nHeroes;
			l_info->nHeroes += 1;
			l_info->hero[n].nCost = max(1,ht.nLevelXP[1]*HEROPOINTMULT);
			strcpy(l_info->hero[n].szCode, ht.szCode);
			strcpy(l_info->hero[n].szName, ht.szName[0]);
			l_info->hero[n].nTime = 1;
		}
		fname = xFileFindNext();
	}
	xFileFindClose();


	// Sort the armies
	SE_ARMYINFO temp_ai;
	for (i=1;i<l_info->nArmies;i++) {
		j = i;
		while (j > 0 && strcmp(l_info->army[j].szName,l_info->army[j-1].szName)<0) {
			temp_ai = l_info->army[j];
			l_info->army[j] = l_info->army[j-1];
			l_info->army[j-1] = temp_ai;
			j--;
		}
	}

	// Sort the heroes
	for (i=1;i<l_info->nHeroes;i++) {
		j = i;
		while (j > 0 && strcmp(l_info->hero[j].szName,l_info->hero[j-1].szName)<0) {
			temp_ai = l_info->hero[j];
			l_info->hero[j] = l_info->hero[j-1];
			l_info->hero[j-1] = temp_ai;
			j--;
		}
	}

	// Sort the ships
	for (i=1;i<l_info->nShips;i++) {
		j = i;
		while (j > 0 && strcmp(l_info->ship[j].szName,l_info->ship[j-1].szName)<0) {
			temp_ai = l_info->ship[j];
			l_info->ship[j] = l_info->ship[j-1];
			l_info->ship[j-1] = temp_ai;
			j--;
		}
	}



	//debugMsg((DL+1,"xcDisplay::fillArmyInfo  finding indices\n"));

	// Convert PGS stuff to indices
	for (i=0;i<MAX_AS_REGULAR;i++) {
		l_info->nIdxRegular[i] = -1;
		if (l_info->pgs.ArmySet.szRegular[i][0]) {
			for (n=0;n<l_info->nArmies;n++) {
				if (stricmp(l_info->pgs.ArmySet.szRegular[i], l_info->army[n].szCode)==0) {
					l_info->nIdxRegular[i] = n;
					break;
				}
			}
		}
	}

	for (i=0;i<MAX_AS_ALLY;i++) {
		l_info->nIdxAlly[i] = -1;
		if (l_info->pgs.ArmySet.szAlly[i][0]) {
			for (n=0;n<l_info->nArmies;n++) {
				if (stricmp(l_info->pgs.ArmySet.szAlly[i], l_info->army[n].szCode)==0) {
					l_info->nIdxAlly[i] = n;
					break;
				}
			}
		}
	}

	for (i=0;i<MAX_AS_MERC;i++) {
		l_info->nIdxMerc[i] = -1;
		if (l_info->pgs.ArmySet.szMerc[i][0]) {
			for (n=0;n<l_info->nArmies;n++) {
				if (stricmp(l_info->pgs.ArmySet.szMerc[i], l_info->army[n].szCode)==0) {
					l_info->nIdxMerc[i] = n;
					break;
				}
			}
		}
	}

	for (i=0;i<MAX_AS_SHIP;i++) {
		l_info->nIdxShip[i] = -1;
		if (l_info->pgs.ArmySet.szShip[i][0]) {
			for (n=0;n<l_info->nShips;n++) {
				if (stricmp(l_info->pgs.ArmySet.szShip[i], l_info->ship[n].szCode)==0) {
					l_info->nIdxShip[i] = n;
					break;
				}
			}
		}
	}

	for (i=0;i<MAX_AS_HERO;i++) {
		l_info->nIdxHero[i] = -1;
		if (l_info->pgs.ArmySet.szHero[i][0]) {
			for (n=0;n<l_info->nHeroes;n++) {
				if (stricmp(l_info->pgs.ArmySet.szHero[i], l_info->hero[n].szCode)==0) {
					l_info->nIdxHero[i] = n;
					break;
				}
			}
		}
	}

	//debugMsg((DL+1,"xcDisplay::fillArmyInfo  exit\n"));
	return TRUE;
}


xBOOL countMatchingSideRosterSlots(char *szCode, xWORD nType, xWORD nExclude, xBOOL fBelowMe)
{
	xBOOL fBoolCount = 0;
	xWORD i;

	if (!szCode || !szCode[0]) return fBoolCount;

	switch (nType) {
	case SC_NULL:
		break;
	case SC_ANY:
		break;
	case SC_REGULAR:
		for (i=0;i<MAX_AS_REGULAR;i++) {
			if (i == nExclude) continue;
			if (fBelowMe && i >= nExclude) break;
			if (stricmp(szCode,l_info->pgs.ArmySet.szRegular[i])==0) {
				fBoolCount += 1;
			}
		}
		break;
	case SC_ALLY:
		for (i=0;i<MAX_AS_ALLY;i++) {
			if (i == nExclude) continue;
			if (fBelowMe && i >= nExclude) break;
			if (stricmp(szCode,l_info->pgs.ArmySet.szAlly[i])==0) {
				fBoolCount += 1;
			}
		}
		break;
	case SC_MERC:
		for (i=0;i<MAX_AS_MERC;i++) {
			if (i == nExclude) continue;
			if (fBelowMe && i >= nExclude) break;
			if (stricmp(szCode,l_info->pgs.ArmySet.szMerc[i])==0) {
				fBoolCount += 1;
			}
		}
		break;
	case SC_SHIP:
		break;
	case SC_HERO:
		for (i=0;i<MAX_AS_HERO;i++) {
			if (i == nExclude) continue;
			if (fBelowMe && i >= nExclude) break;
			if (stricmp(szCode,l_info->pgs.ArmySet.szHero[i])==0) {
				fBoolCount += 1;
			}
		}
		break;
	}

	return fBoolCount;
}


xBOOL isLegalPGS(char *file)
{
	xBOOL fLegal = FALSE;

	if (!loadSideEditorArmyCatalog(file)) goto ilp_end;
	if (calculateEditedSideRosterCost() > MAXPOINTS) goto ilp_end;
	fLegal = TRUE;

ilp_end:
	if (l_info) {
		xFreeMem(l_info);
		l_info = NULL;
	}
	return fLegal;
}


static void clearEditedSideRoster(void)
{
	xWORD i;

	l_info->pgs.nStackingLimit = 8;
	l_info->pgs.lGold = 0;
	l_info->pgs.nManaType = xk_MANA_NONE;
	l_info->pgs.fMercenaries = TRUE;
	l_info->pgs.fSellItems = TRUE;
	l_info->pgs.nManaLimit = 0;
	l_info->pgs.nMana = 0;


	// Draw regulars
	for (i=0;i<MAX_AS_REGULAR;i++) {
		l_info->nIdxRegular[i] = -1;
	}

	// Draw mercs
	for (i=0;i<MAX_AS_MERC;i++) {
		l_info->nIdxMerc[i] = -1;
	}

	// Draw allies
	for (i=0;i<MAX_AS_ALLY;i++) {
		l_info->nIdxAlly[i] = -1;
	}

	// Ships - Ignore

	// Heroes - Ignore

	drawEditSideDialogContents(TRUE);
	xUpdateActiveControlStates();
    xRefresh();
}

// End of SIDEDIT.CPP
