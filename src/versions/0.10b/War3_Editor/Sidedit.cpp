// SIDEDIT.CPP
//
// Code file for the view: V_SIDEDIT
//

// LOCALIZATION FRIENDLY

#include <stdafx.h>
#include <sage4.h>
#include "resource.h"
#include "res.h"
// User include file (SAGE.INC)
#include "war3ed.h"
#include "extern.h"
#include "scenmnu.h"
#include "help.h"
// End of user include file
#include "sidedit.h"
#include "vsidedit.h"

#include "selist.h"

#include <debug.h>
#define DL 0


// Static function declarations
static xWORD sideditEvent(xcEvent *p_e);
static void sideditLegal(void);
static void sideditCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void sideditPrePost(xWORD p_nFlag);
static void sideditDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_sidedit(BOOL p_fDrawAll);

static SE_INFO *l_info=NULL;

static xBOOL fillArmyInfo(void);


SCENARIO_SIDE *l_pss;

/////////////////////////////////////////////////////////
//
// openSidedit()
//
void openSidedit(SCENARIO_SIDE *pss)
{
	l_pss = pss;

	if (!fillArmyInfo()) return;

    gDisplay.xOpenDialog(DLG_SIDEDIT, sideditEvent, sideditLegal, sideditCursor, sideditPrePost, sideditDraw);

	xSetScrollbarRange(SBAR_MANA,0,l_info->ss.nManaLimit);

    draw_sidedit(TRUE);
    xLegalButtons();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// sideditEvent()
//
static xWORD sideditEvent(xcEvent *p_e)
{
	xWORD id,oldid;
	xBOOL fBlank=FALSE;
	xBOOL fNew = FALSE;

    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
            break;
        case xk_ET_COMMAND:
            break;
        case xk_ET_BUTTON:
            switch (p_e->xGetMessage()) {
                case BUTT_OKAY:
					*l_pss = l_info->ss;
                    gDisplay.xCloseDialog();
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
					if (id >= MAX_AS_REGULAR-1 || l_info->nIdxRegular[id+1] < 0)
						fBlank = TRUE;
					openSelist(l_info->army,l_info->nArmies,fBlank,&(l_info->nIdxRegular[id]),l_info->ss.ArmySet.szRegular[id],SC_REGULAR,id);
					break;
				case BUTT_SHIP0:
					id = p_e->xGetMessage() - BUTT_SHIP0;
					openSelist(l_info->ship,l_info->nShips,FALSE,&(l_info->nIdxShip[id]),l_info->ss.ArmySet.szShip[id],SC_NULL);
					break;
				case BUTT_MERC0:
				case BUTT_MERC1:
				case BUTT_MERC2:
					id = p_e->xGetMessage() - BUTT_MERC0;
					if (id >= MAX_AS_MERC-1 || l_info->nIdxMerc[id+1] < 0)
						fBlank = TRUE;
					openSelist(l_info->army,l_info->nArmies,fBlank,&(l_info->nIdxMerc[id]),l_info->ss.ArmySet.szMerc[id],SC_MERC,id);
					break;
				case BUTT_ALLY0:
				case BUTT_ALLY1:
				case BUTT_ALLY2:
				case BUTT_ALLY3:
					id = p_e->xGetMessage() - BUTT_ALLY0;
					if (id >= MAX_AS_ALLY-1 || l_info->nIdxAlly[id+1] < 0)
						fBlank = TRUE;
					openSelist(l_info->army,l_info->nArmies,fBlank,&(l_info->nIdxAlly[id]),l_info->ss.ArmySet.szAlly[id],SC_ALLY,id);
					break;
				case BUTT_HERO0:
				case BUTT_HERO1:
				case BUTT_HERO2:
				case BUTT_HERO3:
					id = p_e->xGetMessage() - BUTT_HERO0;
					openSelist(l_info->hero,l_info->nHeroes,FALSE,&(l_info->nIdxHero[id]),l_info->ss.ArmySet.szHero[id],SC_HERO,id);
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
					oldid = l_info->ss.nManaType;
					l_info->ss.nManaType = id;
					if (id == 0) {
						l_info->ss.nManaLimit = 0;
						l_info->ss.nMana = 0;
					} else {
						if (oldid == 0) {
							xSetScrollbarRange(SBAR_MAXMANA,0,30);
							xSetScrollbarRange(SBAR_MANA,0,30);
							l_info->ss.nManaLimit = 5;
							l_info->ss.nMana = 0;
							xSetScrollbar(SBAR_MAXMANA,l_info->ss.nManaLimit);
							xSetScrollbar(SBAR_MANA,l_info->ss.nMana);
						}
					}
					draw_sidedit(FALSE);
					xLegalButtons();
					break;
                case BUTT_LEVEL0:
					l_info->ss.nLevel = HUMAN;
					draw_sidedit(FALSE);
					xLegalButtons();
					break;
                case BUTT_LEVEL1:
					l_info->ss.nLevel = KNIGHT;
					draw_sidedit(FALSE);
					xLegalButtons();
					break;
                case BUTT_LEVEL2:
					l_info->ss.nLevel = LORD;
					draw_sidedit(FALSE);
					xLegalButtons();
					break;
                case BUTT_LEVEL3:
					l_info->ss.nLevel = WARLORD;
					draw_sidedit(FALSE);
					xLegalButtons();
					break;
			}
			break;
        case xk_ET_CHECKBOX:
            switch (p_e->xGetMessage()) {
                case BUTT_MERCENARIES:
                    l_info->ss.fMercenaries = (xBOOL) p_e->xGetData();;
					draw_sidedit(FALSE);
					xLegalButtons();
                    break;
                case BUTT_SELLITEMS:
                    l_info->ss.fSellItems = (xBOOL) p_e->xGetData();;
					draw_sidedit(FALSE);
					xLegalButtons();
                    break;
                case BUTT_INITHERO:
                    l_info->ss.fHeroOnTurn1 = (xBOOL) p_e->xGetData();;
					draw_sidedit(FALSE);
					xLegalButtons();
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
			xGetStre(EDIT_DESCRIPTION,l_info->ss.szDescription);
            break;
        case xk_ET_LISTBOX:
            break;
        case xk_ET_LBDCLICK:
            break;
        case xk_ET_SCROLLBAR:
            switch (p_e->xGetMessage()) {
                case SBAR_GOLD:
                    l_info->ss.lGold = p_e->xGetData();
					draw_sidedit(FALSE);
					xLegalButtons();
                    break;
                case SBAR_STACK:
                    l_info->ss.nStackingLimit = p_e->xGetData()+4;
					draw_sidedit(FALSE);
					xLegalButtons();
                    break;
                case SBAR_MAXMANA:
                    l_info->ss.nManaLimit = (xWORD) p_e->xGetData();
					if (l_info->ss.nMana > l_info->ss.nManaLimit) {
						l_info->ss.nMana = l_info->ss.nManaLimit;
					}
					xSetScrollbarRange(SBAR_MANA,0,l_info->ss.nManaLimit);
					xSetScrollbar(SBAR_MANA,l_info->ss.nMana);
					draw_sidedit(FALSE);
					xLegalButtons();
                    break;
                case SBAR_MANA:
                    l_info->ss.nMana = (xWORD) p_e->xGetData();
					draw_sidedit(FALSE);
					xLegalButtons();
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
// sideditLegal()
//
static void sideditLegal(void)
{
	xWORD i;

	for (i=0;i<MAX_AS_REGULAR;i++) {
		xSetButton(BUTT_REG0+i,xk_UP);
	}
	for (i=0;i<MAX_AS_MERC;i++) {
		xSetButton(BUTT_MERC0+i,xk_UP);
	}
	for (i=0;i<MAX_AS_ALLY;i++) {
		xSetButton(BUTT_ALLY0+i,xk_UP);
	}
	for (i=0;i<MAX_AS_SHIP;i++) {
		xSetButton(BUTT_SHIP0+i,xk_UP);
	}
	for (i=0;i<MAX_AS_HERO;i++) {
		xSetButton(BUTT_HERO0+i,xk_UP);
	}

	if (l_info->ss.nManaType == 0) {
		xDisableScrollbar(SBAR_MAXMANA);
		xDisableScrollbar(SBAR_MANA);
	} else {
		xEnableScrollbar(SBAR_MAXMANA);
		xEnableScrollbar(SBAR_MANA);
	}
    xEnableScrollbar(SBAR_STACK);
    xEnableScrollbar(SBAR_GOLD);

    xSetButton(BUTT_MERCENARIES,xk_UP);
    xSetButton(BUTT_SELLITEMS,xk_UP);
    xSetButton(BUTT_MANA0,xk_UP);
    xSetButton(BUTT_MANA1,xk_UP);
    xSetButton(BUTT_MANA2,xk_UP);
    xSetButton(BUTT_MANA3,xk_UP);

    xSetButton(EDIT_DESCRIPTION,xk_UP);
    xSetButton(BUTT_LEVEL0,xk_UP);
    xSetButton(BUTT_LEVEL1,xk_UP);
    xSetButton(BUTT_LEVEL2,xk_UP);
    xSetButton(BUTT_LEVEL3,xk_UP);
    xSetButton(BUTT_INITHERO,xk_UP);

	xSetButton(BUTT_OKAY,xk_UP);
    xSetButton(BUTT_CANCEL,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// sideditCursor()
//
static void sideditCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// sideditPrePost()
//
static void sideditPrePost(xWORD p_nFlag)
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
			}
            break;
        case xk_DEACT:
            // This is called when the dialog/screen loses focus
            break;
        case xk_REACT:
            // This is called when the dialog/screen regains focus
			draw_sidedit(FALSE);
			xLegalButtons();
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
// sideditDraw()
//
static void sideditDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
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
// draw_sidedit()
//
static void draw_sidedit(BOOL p_fDrawAll)
{
	if (p_fDrawAll) {
		xSetScrollbar(SBAR_STACK,l_info->ss.nStackingLimit-4);
		xSetScrollbar(SBAR_GOLD,(xWORD)l_info->ss.lGold);
		xSetRadioGroup(BUTT_MANA0+l_info->ss.nManaType);
		xSetCheckbox(BUTT_MERCENARIES,l_info->ss.fMercenaries);
		xSetCheckbox(BUTT_SELLITEMS,l_info->ss.fSellItems);
		xSetScrollbar(SBAR_MAXMANA,l_info->ss.nManaLimit);
		xSetScrollbar(SBAR_MANA,l_info->ss.nMana);

		xSetCheckbox(BUTT_INITHERO,l_info->ss.fHeroOnTurn1);
		xSetStre(EDIT_DESCRIPTION,l_info->ss.szDescription);
		switch (l_info->ss.nLevel) {
		case HUMAN:
			xSetRadioGroup(BUTT_LEVEL0);
			break;
		case KNIGHT:
			xSetRadioGroup(BUTT_LEVEL1);
			break;
		case LORD:
			xSetRadioGroup(BUTT_LEVEL2);
			break;
		default:
			xSetRadioGroup(BUTT_LEVEL3);
			break;
		}
	}

	xWORD i;

	// Draw regulars
	for (i=0;i<MAX_AS_REGULAR;i++) {
		if (l_info->nIdxRegular[i] < 0) {
			xSetStrvf(STRV_REG0+i,"%d.",i+1);
		} else {

			xSetStrvf(STRV_REG0+i,"%d. %s",i+1,
				l_info->army[l_info->nIdxRegular[i]].szName);
		}
	}

	// Draw mercs
	for (i=0;i<MAX_AS_MERC;i++) {
		if (l_info->nIdxMerc[i] < 0) {
			xSetStrvf(STRV_MERC0+i,"%d.",i+1);
		} else {
			xSetStrvf(STRV_MERC0+i,"%d. %s",i+1,
				l_info->army[l_info->nIdxMerc[i]].szName);

		}
	}

	// Draw allies
	for (i=0;i<MAX_AS_ALLY;i++) {
		if (l_info->nIdxAlly[i] < 0) {
			xSetStrvf(STRV_ALLY0+i,"%d.",i+1);
		} else {
			xSetStrvf(STRV_ALLY0+i,"%d. %s",i+1,
				l_info->army[l_info->nIdxAlly[i]].szName);
		}
	}

	// Draw ships
	for (i=0;i<MAX_AS_SHIP;i++) {
		if (l_info->nIdxShip[i] < 0) {
			xSetStrvf(STRV_SHIP0+i,"%d.",i+1);
		} else {
			xSetStrvf(STRV_SHIP0+i,"%d. %s",i+1,
				l_info->ship[l_info->nIdxShip[i]].szName);
		}
	}

	// Draw heroes
	for (i=0;i<MAX_AS_HERO;i++) {
		if (l_info->nIdxHero[i] < 0) {
			xSetStrvf(STRV_HERO0+i,"%d.",i+1);
		} else {
			xSetStrvf(STRV_HERO0+i,"%d. %s",i+1,
				l_info->hero[l_info->nIdxHero[i]].szName);
		}
	}

	xSetStrvf(STRV_STACK,"%d",l_info->ss.nStackingLimit);
	xSetStrvf(STRV_GOLD,"%ld",l_info->ss.lGold);

	xSetStrvf(STRV_MAXMANA,"%d",l_info->ss.nManaLimit);
	xSetStrvf(STRV_MANA,"%d",l_info->ss.nMana);

    return;
}


///////////////////////////////////////////////////////////////////
///////////////////////////////////////////////////////////////////
///////////////////////////////////////////////////////////////////


static xBOOL fillArmyInfo(void)
{
	char *fname;
	xcFile f,sf;
	char szArmyFile[80],szShipFile[80],tname[40];
	ARMYTYPE at;
	HEROTYPE ht;
	xBOOL fShip;
	xWORD n,i,j;


	// Alloc basic mem
	l_info = (SE_INFO *) xAllocMem(sizeof(SE_INFO));
	if (!l_info) return FALSE;
	l_info->army = NULL;
	l_info->ship = NULL;
	l_info->hero = NULL;
	l_info->nArmies = 0;
	l_info->nHeroes = 0;
	l_info->nShips = 0;

	//debugMsg((DL+1,"xcDisplay::fillArmyInfo  memory alloc'd\n"));

	// Save the data
	l_info->ss = *l_pss;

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
				strcpy(l_info->ship[n].szCode, at.szCode);
				strcpy(l_info->ship[n].szName, at.szName);
				//debugMsg((DL+2,"xcDisplay::fillArmyInfo  cod=<%s> nam=<%s> cst=%d\n",l_info->ship[n].szCode,l_info->ship[n].szName,l_info->ship[n].nCost));
			} else {
				n = l_info->nArmies;
				//debugMsg((DL+2,"xcDisplay::fillArmyInfo  adding army %d\n",n));
				l_info->nArmies += 1;
				strcpy(l_info->army[n].szCode, at.szCode);
				strcpy(l_info->army[n].szName, at.szName);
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
			strcpy(l_info->hero[n].szCode, ht.szCode);
			strcpy(l_info->hero[n].szName, ht.szName[0]);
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

	// Convert SS stuff to indices
	for (i=0;i<MAX_AS_REGULAR;i++) {
		l_info->nIdxRegular[i] = -1;
		if (l_info->ss.ArmySet.szRegular[i][0]) {
			for (n=0;n<l_info->nArmies;n++) {
				if (stricmp(l_info->ss.ArmySet.szRegular[i], l_info->army[n].szCode)==0) {
					l_info->nIdxRegular[i] = n;
					break;
				}
			}
		}
	}

	for (i=0;i<MAX_AS_ALLY;i++) {
		l_info->nIdxAlly[i] = -1;
		if (l_info->ss.ArmySet.szAlly[i][0]) {
			for (n=0;n<l_info->nArmies;n++) {
				if (stricmp(l_info->ss.ArmySet.szAlly[i], l_info->army[n].szCode)==0) {
					l_info->nIdxAlly[i] = n;
					break;
				}
			}
		}
	}

	for (i=0;i<MAX_AS_MERC;i++) {
		l_info->nIdxMerc[i] = -1;
		if (l_info->ss.ArmySet.szMerc[i][0]) {
			for (n=0;n<l_info->nArmies;n++) {
				if (stricmp(l_info->ss.ArmySet.szMerc[i], l_info->army[n].szCode)==0) {
					l_info->nIdxMerc[i] = n;
					break;
				}
			}
		}
	}

	for (i=0;i<MAX_AS_SHIP;i++) {
		l_info->nIdxShip[i] = -1;
		if (l_info->ss.ArmySet.szShip[i][0]) {
			for (n=0;n<l_info->nShips;n++) {
				if (stricmp(l_info->ss.ArmySet.szShip[i], l_info->ship[n].szCode)==0) {
					l_info->nIdxShip[i] = n;
					break;
				}
			}
		}
	}

	for (i=0;i<MAX_AS_HERO;i++) {
		l_info->nIdxHero[i] = -1;
		if (l_info->ss.ArmySet.szHero[i][0]) {
			for (n=0;n<l_info->nHeroes;n++) {
				if (stricmp(l_info->ss.ArmySet.szHero[i], l_info->hero[n].szCode)==0) {
					l_info->nIdxHero[i] = n;
					break;
				}
			}
		}
	}

	//debugMsg((DL+1,"xcDisplay::fillArmyInfo  exit\n"));
	return TRUE;
}





// End of SIDEDIT.CPP
