// EDHERO.CPP
//
// Code file for the view: V_EDHERO
//

#include <stdafx.h>
#include <sage4.h>
#include "resource.h"
#include "res.h"
// User include file (SAGE.INC)
#include "war3ed.h"
#include "extern.h"
#include "mainmnu.h"
#include "string.h"
#include "message.h"
#include "yesno.h"
#include "help.h"
#include "power.h"
#include "scenmnu.h"
#include "mainscr.h"
#include "mapdisp.h"
#include "strdisp.h"
// End of user include file
#include "edhero.h"
#include "vedhero.h"

#include "itemchn.h"
#include "pwrlist.h"
#include "armyinf.h"


// Static function declarations
static xWORD edheroEvent(xcEvent *p_e);
static void edheroLegal(void);
static void edheroCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void edheroPrePost(xWORD p_nFlag);
static void edheroDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_edhero(BOOL p_fDrawAll);

static void setDefaults(xBOOL fStats, xBOOL fLevel, xBOOL fXP);
static void addItem(char *szCode, xWORD nChance);
static void addPower(POWER *pwr);

static xWORD l_aid;
static xWORD l_hid;
static ARMY  l_army;
static HERO  l_hero;
static xBOOL l_fNew=FALSE,l_fLockSide=FALSE;
static xWORD l_nItem,l_nPower,l_nSide;

static xWORD l_nPowerList[] = 
{
	POWER_NULL, POWER_LEADERSHIP, POWER_CHAOS, POWER_MORALE, POWER_FEAR,
		POWER_FORTIFY, POWER_SIEGE, 
		POWER_POISON, POWER_DISEASE, POWER_ASSASSIN, POWER_ENGINEER,
		POWER_FIRSTSTRIKE, POWER_SPEED, POWER_TRAMPLE,
		POWER_ENERGYDRAIN, 
		POWER_SPELL
};
static xWORD l_nPowerNum = sizeof(l_nPowerList) / sizeof(xWORD);


/////////////////////////////////////////////////////////
//
// openEdhero()
//
void openEdhero(xWORD nX, xWORD nY)
{
	xWORD i,p,h,nCount;
	xBOOL fHero;

	l_fLockSide=FALSE;

	// Get the first side
	for (p=0;p<MAX_PLAYERS;p++)
		if (g.Player[p].fUsed) break;
	if (p >= MAX_PLAYERS) return;

	// If there's 8 armies here already - not allowed
	fHero = FALSE;
	nCount = 0;
	for (i=1;i<g.nMaxArmies;i++) {
		if (g.Army[i].nX == nX && g.Army[i].nY == nY &&
			g.Army[i].fUsed) {

			nCount += g.Army[i].nNumber;
			if (g.Army[i].bType == AT_HERO) {
				fHero = TRUE;
			} else {
				l_fLockSide = TRUE;
				l_nSide = g.Army[i].bOwner;
			}
		}


	}
	if (nCount >= 8 && !fHero) return;


	// Get the army;
	l_fNew=FALSE;
	for (i=1;i<g.nMaxArmies;i++) {
		if (g.Army[i].nX == nX && g.Army[i].nY == nY &&
			g.Army[i].fUsed && g.Army[i].bType == AT_HERO) {
			l_aid = i;
			l_army = g.Army[i];
			l_hid = g.Army[i].bHeroId;
			l_hero = g.Hero[l_hid];
			break;
		}
	}
	if (i >= MAX_ARMIES) return;
	if (i >= g.nMaxArmies) {
		l_fNew = TRUE;


		for (h=0;h<MAX_HEROES;h++) {
			if (!g.Hero[h].fUsed) break;
		}
		if (h >= MAX_HEROES) {
			return;
		}

		g.Army[i].fUsed = FALSE;
		l_aid = i;
		g.nMaxArmies = i+1;

		l_army = g.Army[i];
		l_army.fUsed = TRUE;
		l_army.bType = AT_HERO;
		l_army.nNumber = 1;
		l_army.nChance = 100;
		l_army.nX = nX;
		l_army.nY = nY;
		l_army.bOwner = (l_fLockSide) ? l_nSide : p;
		l_army.bHeroId = h;

		g.Hero[h].fUsed = FALSE;
		l_hid = h;
		l_hero = g.Hero[h];
		l_hero.fUsed = TRUE;
		l_hero.bClass = 0;
		l_hero.bLevel = 0;
		l_hero.bSex = 0;
		l_hero.fFly = 0;
		l_hero.fTerrBonus = 0;
		l_hero.szName[0] = 0;
		l_hero.nXP = 0;
		l_hero.nArmyId = l_aid;
		for (i=0;i<MAX_HEROITEMS;i++)
			l_hero.hi[i].szCode[0] = l_hero.hi[i].szName[0] = 0;
		for (i=0;i<MAX_HEROABILITY;i++)
			l_hero.HeroPower[i].nType = 0;

		setDefaults(TRUE,FALSE,FALSE);
	}


    gDisplay.xOpenDialog(DLG_EDHERO, edheroEvent, edheroLegal, edheroCursor, edheroPrePost, edheroDraw);

	xcListboxGfx *plb;
	plb = GETLBOXGFX(LB_SIDE);
	if (plb) {
		plb->xResetData();
		plb->xAddDataList(MAX_PLAYERS);
	}

    draw_edhero(TRUE);
    xLegalButtons();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// edheroEvent()
//
static xWORD edheroEvent(xcEvent *p_e)
{
	xWORD id,i;

    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
            break;
        case xk_ET_COMMAND:
            break;
        case xk_ET_BUTTON:
            switch (p_e->xGetMessage()) {
                case BUTT_OKAY:
					g.Army[l_aid] = l_army;
					g.Hero[l_hid] = l_hero;
                    gDisplay.xCloseDialog();
                    break;
                case BUTT_CANCEL:
					if (g.Army[g.nMaxArmies-1].fUsed == FALSE) {
 						g.nMaxArmies -= 1;
						if (g.nMaxArmies == 1) g.nMaxArmies = 0;
					}
                    gDisplay.xCloseDialog();
                    break;
                case BUTT_DELETE:
					for (i=l_aid; i<g.nMaxArmies-1; i++) {
						g.Army[i] = g.Army[i+1];
					}
					g.nMaxArmies -= 1;
					if (g.nMaxArmies == 1) g.nMaxArmies = 0;
					g.Hero[l_hid].fUsed = FALSE;
                    gDisplay.xCloseDialog();
                    break;
                case BUTT_HERO0:
                case BUTT_HERO1:
                case BUTT_HERO2:
                case BUTT_HERO3:
					id = p_e->xGetMessage() - BUTT_HERO0;
					if (l_hero.bClass == id) break;
					xMarkIcon(IM_HERO0+l_hero.bClass);
					l_hero.bClass = (xBYTE) id;
					xMarkIcon(IM_HERO0+id);

					// Fix XP & Level
					setDefaults(TRUE,FALSE,TRUE);

					draw_edhero(TRUE);

					xLegalButtons();
					xRefresh();
                    break;
                case BUTT_ITEM0:
                case BUTT_ITEM1:
                case BUTT_ITEM2:
					id = p_e->xGetMessage() - BUTT_ITEM0;
					l_nItem = id;
					openItemchn(l_hero.hi[id].nChance,
								addItem,
								l_hero.hi[id].szCode,
								TRUE);
                    break;
                 case BUTT_POWER0:
                 case BUTT_POWER1:
                 case BUTT_POWER2:
                 case BUTT_POWER3:
                 case BUTT_POWER4:
					id = p_e->xGetMessage() - BUTT_POWER0;
					l_nPower = id;
                    openPwrlist(l_nPowerNum,l_nPowerList,addPower,&(l_hero.HeroPower[id]));
                    break;
            }
            break;
        case xk_ET_RADIOBUTT:
            switch (p_e->xGetMessage()) {
                case BUTT_SEX0:
                case BUTT_SEX1:
					id = p_e->xGetMessage() - BUTT_SEX0;
					l_hero.bSex = (xBYTE) id;
					draw_edhero(TRUE);
					xLegalButtons();
					xRefresh();
                    break;
            }
            break;
        case xk_ET_CHECKBOX:
            switch (p_e->xGetMessage()) {
                case BUTT_FLY:
					l_hero.fFly = (xBYTE) p_e->xGetData();
                    break;
                case BUTT_MOVEBONUS:
					l_hero.fTerrBonus = (xBYTE) p_e->xGetData();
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
            switch (p_e->xGetMessage()) {
                case EDIT_NAME:
                    xGetStre(EDIT_NAME, l_hero.szName);
                    break;
            }
            break;
        case xk_ET_LISTBOX:
             switch (p_e->xGetMessage()) {
                case LB_SIDE:
					id = (xWORD) p_e->xGetData();
					if (!g.Player[id].fUsed || l_fLockSide) {
						xSetListboxSelection(LB_SIDE,l_army.bOwner);
						draw_edhero(FALSE);
					} else {
						l_army.bOwner = (xBYTE) id;
						l_hero.bClass = 0;
						setDefaults(TRUE,FALSE,TRUE);
						draw_edhero(TRUE);
					}
					xLegalButtons();
					xRefresh();
                    break;
            }
            break;
        case xk_ET_LBDCLICK:
            break;
        case xk_ET_SCROLLBAR:
            switch (p_e->xGetMessage()) {
                case SBAR_CHANCE:
					l_army.nChance = (xBYTE) p_e->xGetData();
					xSetStrvf(STRV_CHANCE,"%d %%",l_army.nChance);
					xLegalButtons();
					xRefresh();
                    break;
                case SBAR_STRENGTH:
					l_army.bStrength = (xBYTE) p_e->xGetData()+1;
					xSetStrvf(STRV_STRENGTH,"%d",l_army.bStrength);
					xLegalButtons();
					xRefresh();
                    break;
                case SBAR_MOVE:
					l_army.bMoveMax = (xBYTE) p_e->xGetData()+10;
					xSetStrvf(STRV_MOVE,"%d",l_army.bMoveMax);
					xLegalButtons();
					xRefresh();
                    break;
                case SBAR_HITS:
					l_army.bHits = (xBYTE) p_e->xGetData()+1;
					xSetStrvf(STRV_HITS,"%d",l_army.bHits);
					xLegalButtons();
					xRefresh();
                    break;
                case SBAR_VIEW:
					l_army.bViewRange = (xBYTE) p_e->xGetData()+1;
					xSetStrvf(STRV_VIEW,"%d",l_army.bViewRange);
					xLegalButtons();
					xRefresh();
                    break;
                case SBAR_LEVEL:
					l_hero.bLevel = (xBYTE) p_e->xGetData();
					xSetStrvf(STRV_LEVEL,"%d",l_hero.bLevel+1);
					setDefaults(FALSE,FALSE,TRUE);
					xSetScrollbar(SBAR_XP,l_hero.nXP);
					xSetStrvf(STRV_XP,"%d",l_hero.nXP);
					xLegalButtons();
					xRefresh();
                    break;
                case SBAR_XP:
					l_hero.nXP = (xWORD) p_e->xGetData();
					xSetStrvf(STRV_XP,"%d",l_hero.nXP);
					setDefaults(FALSE,TRUE,FALSE);
					xSetScrollbar(SBAR_LEVEL,l_hero.bLevel);
					xSetStrvf(STRV_LEVEL,"%d",l_hero.bLevel+1);
					xLegalButtons();
					xRefresh();
                    break;
            }
            break;
        case xk_ET_HELPON:
            {
            xcButton *pbutt = GETBUTT(p_e->xGetMessage());
            char shorthelp[32],longhelp[64];
			if (p_e->xGetMessage() >= BUTT_HERO0 && p_e->xGetMessage() <= BUTT_HERO3) {
				popupHero(p_e->xGetX(), p_e->xGetY(), l_army.bOwner, p_e->xGetMessage() - BUTT_HERO0, l_hero.bSex);
				break;
			}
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
// edheroLegal()
//
static void edheroLegal(void)
{
	xWORD i;

	for (i=0;i<4;i++) {
		xSetButton(BUTT_HERO0+i,xk_UP);
	}

	for (i=0;i<3;i++) {
		xSetButton(BUTT_ITEM0+i,xk_UP);
	}

	for (i=0;i<5;i++) {
		xSetButton(BUTT_POWER0+i,xk_UP);
	}

	xEnableScrollbar(SBAR_CHANCE);
	xEnableScrollbar(SBAR_STRENGTH);
	xEnableScrollbar(SBAR_MOVE);
	xEnableScrollbar(SBAR_HITS);
	xEnableScrollbar(SBAR_VIEW);
	xEnableScrollbar(SBAR_LEVEL);
	xEnableScrollbar(SBAR_XP);

	if (l_fNew)
		xSetButton(BUTT_DELETE,xk_NOTACTIVE);
	else
		xSetButton(BUTT_DELETE,xk_UP);
    xSetButton(EDIT_NAME,xk_UP);
    xSetButton(BUTT_SEX0,xk_UP);
    xSetButton(BUTT_SEX1,xk_UP);
    xSetButton(BUTT_FLY,xk_UP);
    xSetButton(BUTT_MOVEBONUS,xk_UP);
    xSetButton(BUTT_OKAY,xk_UP);
    xSetButton(BUTT_CANCEL,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// edheroCursor()
//
static void edheroCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// edheroPrePost()
//
static void edheroPrePost(xWORD p_nFlag)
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
// edheroDraw()
//
static void edheroDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
{
	static int l_nColor[MAX_PLAYERS+1] = {kWhite,kYellow,kOrange,kRed,kGreen,kBlue,kLightBlue,kPurple,kGray};
	xWORD id,nSelSide,nSide;

    switch (p_id) {
        case LB_SIDE:
			if (g.Player[p_iData].fUsed) {
				xSetFont(FO_SMALL,l_nColor[p_iData],0,0,0x00);
				xStringL(p_iX+4, p_iY+1, g.Player[p_iData].szName);
			} else {
				xSetFont(FO_SMALL,kGray,0,0,0x00);
				xStringL(p_iX+4, p_iY+1, wtText(k_TXT_NOTUSED));
			}
            break;
  		case IM_HERO0:
  		case IM_HERO1:
  		case IM_HERO2:
  		case IM_HERO3:
			id = p_id - IM_HERO0;
			nSelSide = nSide = l_army.bOwner;
			if (nSelSide >= MAX_PLAYERS) nSelSide = 0;
			drawArmy(p_iX,p_iY,AT_HERO+id*2+l_hero.bSex,nSide,(l_hero.bClass == id)?IMD_SELFRAME0+nSelSide:IMD_FRAME8);
			break;
       default:
            break;
    }
    return;
}


/////////////////////////////////////////////////////////
//
// draw_edhero()
//
static void draw_edhero(BOOL p_fDrawAll)
{
	xWORD i;

	if (p_fDrawAll) {
		// Set defaults for XP & Class
		xSetListboxSelection(LB_SIDE,l_army.bOwner);
		xSetScrollbar(SBAR_CHANCE,l_army.nChance);
		xSetScrollbar(SBAR_STRENGTH,l_army.bStrength-1);
		xSetScrollbar(SBAR_MOVE,l_army.bMoveMax-10);
		xSetScrollbar(SBAR_HITS,l_army.bHits-1);
		xSetScrollbar(SBAR_VIEW,l_army.bViewRange-1);
		xSetScrollbar(SBAR_LEVEL,l_hero.bLevel);
		xSetScrollbar(SBAR_XP,l_hero.nXP);

		xSetRadioGroup(BUTT_SEX0+l_hero.bSex);
		xSetCheckbox(BUTT_FLY,l_hero.fFly);
		xSetCheckbox(BUTT_MOVEBONUS,l_hero.fTerrBonus);

		xSetStre(EDIT_NAME,l_hero.szName);

		for (i=0;i<4;i++) {
			xMarkIcon(IM_HERO0+i);
			xSetStrv(STRV_HERO0+i,g.ArmyData.Hero[l_army.bOwner][i].szName[0]);
		}
	}



	xSetStrvf(STRV_STRENGTH,"%d",l_army.bStrength);
	xSetStrvf(STRV_MOVE,"%d",l_army.bMoveMax);
	xSetStrvf(STRV_HITS,"%d",l_army.bHits);
	xSetStrvf(STRV_VIEW,"%d",l_army.bViewRange);

	xSetStrvf(STRV_XP,"%d",l_hero.nXP);
	xSetStrvf(STRV_LEVEL,"%d",l_hero.bLevel+1);

	xSetStrvf(STRV_CHANCE,"%d %%",l_army.nChance);

	for (i=0;i<MAX_HEROITEMS;i++) {
		if (l_hero.hi[i].szCode[0])
			xSetStrvf(STRV_ITEM0+i,"%d. %s  (%d%%)",i+1,l_hero.hi[i].szName,l_hero.hi[i].nChance);
		else
			xSetStrvf(STRV_ITEM0+i,"%d. -",i+1);
	}

	for (i=0;i<5;i++) {
		char str[256];
		getPowerName(&(l_hero.HeroPower[i]),TRUE,str);
		xSetStrvf(STRV_POWER0+i,"%d. %s",i+1,str);
	}

    return;
}

static void setDefaults(xBOOL fStats, xBOOL fLevel, xBOOL fXP)
{
	xWORD i,xp;

	if (fLevel) {
		// Find the level given the current XP
		xp = l_hero.nXP;
		for (i=0;i<9;i++) {
			if (xp >= g.ArmyData.Hero[l_army.bOwner][l_hero.bClass].nLevelXP[i] && 
				xp < g.ArmyData.Hero[l_army.bOwner][l_hero.bClass].nLevelXP[i+1]) {
				break;
			}
		}
		l_hero.bLevel = (xBYTE) i;
	}

	if (fXP) {
		// Find the XP given the current Level
		l_hero.nXP = g.ArmyData.Hero[l_army.bOwner][l_hero.bClass].nLevelXP[l_hero.bLevel];
	}

	if (fStats) {
		// Find the stats given the current class
		l_army.bStrength = g.ArmyData.Hero[l_army.bOwner][l_hero.bClass].bStrength;
		l_army.bHits = g.ArmyData.Hero[l_army.bOwner][l_hero.bClass].bHits;
		l_army.bViewRange = g.ArmyData.Hero[l_army.bOwner][l_hero.bClass].bViewRange;
		l_army.bMoveMax = g.ArmyData.Hero[l_army.bOwner][l_hero.bClass].bMoveMax;
	}
}

static void addItem(char *szCode, xWORD nChance)
{
	if (!szCode) return;

	l_hero.hi[l_nItem].nChance = nChance;
	strcpy(l_hero.hi[l_nItem].szCode, szCode);

	char filename[80];
	xcFile f;
	ITEM itm;
	sprintf(filename,"ITEMS\\%s.ITM",szCode);
	if (f.xOpen(filename,xk_MODE_READ)) {
		f.xRead(&itm,sizeof(itm));
		f.xClose();
		strcpy(l_hero.hi[l_nItem].szName,itm.szName);
	}

	draw_edhero(FALSE);
	xLegalButtons();
	xRefresh();
}

static void addPower(POWER *pwr)
{
	if (!pwr) return;

	l_hero.HeroPower[l_nPower] = *pwr;
	draw_edhero(FALSE);
	xLegalButtons();
	xRefresh();
}



// End of EDHERO.CPP
