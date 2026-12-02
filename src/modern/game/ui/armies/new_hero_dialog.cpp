// NEWHERO.CPP
//
// Code file for the view: V_NEWHERO
//

// LOCALIZATION FRIENDLY

#include "game/platform/game_pch.h" 
#include "engine/sage/core/sage4.h"
#include "game/platform/resources/resource.h"
#include "game/resources/sage_resource_ids.h"
#include "game/platform/game_application.h"
#include "game/rules/game_state.h"
#include "game/network/game_communications.h"
#include "game/ui/armies/new_hero_dialog.h"
#include "game/ui/view_ids/new_hero_dialog_ids.h"
#include "game/ui/setup/help_dialog.h"
#include "game/ui/setup/main_screen.h"
#include "game/rules/army_data.h"
#include "game/rules/turn_processing.h"
#include "game/rules/game_state_access.h"
#include "game/rules/selection.h"
#include "game/ui/map_display.h"
#include "game/ui/strategic_display.h"

#include "game/ui/game_frame.h"
#include "game/rules/game_names.h"
#include "game/ui/setup/tutorial_dialog.h"
#include "game/rules/city_production.h"
#include "game/ui/armies/army_info_dialog.h"


// Static function declarations
static xWORD newheroEvent(xcEvent *p_e);
static void updateNewHeroControls(void);
static void newheroCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleNewHeroLifecycle(xWORD p_nFlag);
static void newheroDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_newhero(BOOL p_fDrawAll);

static void getRandomHeroName(xWORD p_nSide, xWORD p_nClass, xWORD p_nSex, char *p_szName);

#define CHANCE_HERO(gp,num)       (xDice(1,100,0)<=(20+(gp-1000)/50 - (num)*5))
//#define CHANCE_HERO         (xDice(1,100,0)<=20)
#define CHANCE_HERO_0(gp)     (xDice(1,100,0)<=50)
#define CHANCE_HERO_0_NET(gp) (xDice(1,100,0)<=80)
#define HEROMAX0 5
#define HEROMAX1 6
#define HEROCOST0  (xDice(1,400,300))
#define HEROCOST1  (xDice(1,600,1000))

static void findHeroIdentity(NEWHERO *p_nh);

static NEWHERO *l_nh;

/////////////////////////////////////////////////////////
//
// openNewhero()
//
void openNewhero(NEWHERO *p_nh)
{
	xWORD nCurr = gTurn.GetCurrentPlayer();

	if (g.Player[nCurr].nLevel != HUMAN) {
		// Add computer hero
		ccAddHero(p_nh);
		continuePlayerSetup(CPS_HERO);
		return;
	}

	if (!p_nh) {
		continuePlayerSetup(CPS_HERO);
		return;
	}
	l_nh = (NEWHERO *) xAllocMem(sizeof(NEWHERO));
	if (!l_nh) {
		continuePlayerSetup(CPS_HERO);
		return;
       }
	*l_nh = *p_nh;


	gBigStratDisplay.Init(0,0,200,250,NULL,TRUE);
	gBigStratDisplay.SetMode(STRATMODE_NEWHERO,l_nh->nCity);
	xSetBmapName(BM_ARMYTEMP,g.ArmyData.Hero[nCurr][p_nh->nClass].szPictureCode[p_nh->nSex],kPathHero);

    gDisplay.xOpenDialog(DLG_NEWHERO, newheroEvent, updateNewHeroControls, newheroCursor, handleNewHeroLifecycle, newheroDraw,
						-1,-1,-1,TRUE);

    draw_newhero(TRUE);
    xUpdateActiveControlStates();
    xRefresh();

	if (g.fTutorial && !g.tutorialFlags.fNewHero) {
		g.tutorialFlags.fNewHero = TRUE;
		openTutorialDialog(wtTextId(k_TXT_TUTE,2),"T_HERO.TXT",kPathScenario);
	}

    return;
}


/////////////////////////////////////////////////////////
//
// newheroEvent()
//
static xWORD newheroEvent(xcEvent *p_e)
{
	char str[80];

    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
            break;
        case xk_ET_COMMAND:
            break;
        case xk_ET_RADIOBUTT:
            switch (p_e->xGetMessage()) {
				case BUTT_SEX0:
					l_nh->nSex = 0;
					getRandomHeroName(l_nh->nSide, l_nh->nClass, l_nh->nSex,str);
					xSetEditorText(EDIT_NAME, str);
					strcpy(l_nh->szName,str);
 					xSetBmapName(BM_ARMYTEMP,g.ArmyData.Hero[l_nh->nSide][l_nh->nClass].szPictureCode[l_nh->nSex],kPathHero);
					xRequestIconRedraw(IM_HERO);
					xRequestIconRedraw(IM_ARMY0);
					draw_newhero(FALSE);
					xUpdateActiveControlStates();
					xRefresh();
					break;
				case BUTT_SEX1:
					l_nh->nSex = 1;
 					getRandomHeroName(l_nh->nSide, l_nh->nClass, l_nh->nSex,str);
					xSetEditorText(EDIT_NAME, str);
					strcpy(l_nh->szName,str);
					xSetBmapName(BM_ARMYTEMP,g.ArmyData.Hero[l_nh->nSide][l_nh->nClass].szPictureCode[l_nh->nSex],kPathHero);
					xRequestIconRedraw(IM_HERO);
					xRequestIconRedraw(IM_ARMY0);
					draw_newhero(FALSE);
					xUpdateActiveControlStates();
					xRefresh();
					break;
				default:
					break;
			}
			break;
        case xk_ET_BUTTON:
            switch (p_e->xGetMessage()) {
				case BUTT_CANCEL:
					gDisplay.xCloseDialog();
					continuePlayerSetup(CPS_HERO);
					break;
				case BUTT_OKAY:
					ccAddHero(l_nh);
					gDisplay.xCloseDialog();
					continuePlayerSetup(CPS_HERO);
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
					strcpy(l_nh->szName,(char *)p_e->xGetData());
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
			if (pbutt->xGetID() == BUTT_HERO) {
				popupHero(p_e->xGetX(),p_e->xGetY(),g.nThisPlayer,l_nh->nClass,l_nh->nSex);
			} else if (pbutt->xGetID() == BUTT_ALLIES && l_nh->nNumAllies > 0) {
				popupArmy(p_e->xGetX(),p_e->xGetY(),g.nThisPlayer,l_nh->nAllyType);
			} else {
				char shorthelp[32],longhelp[64];
				pbutt->xGetHelp(shorthelp,longhelp);
				openHelp(shorthelp,longhelp,p_e->xGetX(),p_e->xGetY());
			}
            }
            break;
        default:
            break;
    }
    return xk_NO_ERROR;
}


/////////////////////////////////////////////////////////
//
// updateNewHeroControls()
//
static void updateNewHeroControls(void)
{
	xSetButtonState(BUTT_SEX1,xk_UP);
	xSetButtonState(BUTT_SEX0,xk_UP);

	if (l_nh->nCost <= 0) {
		xSetButtonState(BUTT_CANCEL,xk_NOTACTIVE);
	} else {
		xSetButtonState(BUTT_CANCEL,xk_UP);
	}
	xSetButtonState(BUTT_OKAY,xk_UP);
	xSetButtonState(EDIT_NAME,xk_UP);
	xSetButtonState(BUTT_HERO,xk_UP);
	xSetButtonState(BUTT_ALLIES,(l_nh->nNumAllies==0)?xk_NOTACTIVE:xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// newheroCursor()
//
static void newheroCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// handleNewHeroLifecycle()
//
static void handleNewHeroLifecycle(xWORD p_nFlag)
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
            //gDisplay.xDropShadow();
            gDisplay.xLightenBehind();
            break;
        case xk_POST_OFF:
            // This is called after the dialog/screen closes
			xFreeMem(l_nh);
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
// newheroDraw()
//
static void newheroDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
{
	xWORD type,id;

    switch (p_id) {
        case IM_ARMY0:
			xDrawImageData(IMD_FRAME0+l_nh->nSide,p_iX,p_iY);
			type = AT_HERO + l_nh->nClass * 2 + l_nh->nSex;
			xBlitTransparentToScreen(BM_ARMY0+l_nh->nSide, (type%12)*ARMY_WIDTH, (type/12)*ARMY_HEIGHT,
					  ARMY_WIDTH,ARMY_HEIGHT, p_iX,p_iY);
            break;
        case IM_ARMY1:
        case IM_ARMY2:
        case IM_ARMY3:
			id = p_id - IM_ARMY1;
			xDrawImageData(IMD_FRAME0+l_nh->nSide,p_iX,p_iY);
			if (id < l_nh->nNumAllies) {
				type = l_nh->nAllyType;
				xBlitTransparentToScreen(BM_ARMY0+l_nh->nSide, (type%12)*ARMY_WIDTH, (type/12)*ARMY_HEIGHT,
						  ARMY_WIDTH,ARMY_HEIGHT, p_iX,p_iY);
			}
            break;
        case IM_STRAT:
			gBigStratDisplay.Redraw(FALSE,p_iX,p_iY);
            break;

        case IM_HERO:
			drawFrame128(IMD_ARMYBIGPIC,p_iX,p_iY);
            break;
        default:
            break;
    }
    return;
}


/////////////////////////////////////////////////////////
//
// draw_newhero()
//
static void draw_newhero(BOOL p_fDrawAll)
{
	HEROTYPE *ht;
	xBOOL fSame = FALSE;

	ht = &(g.ArmyData.Hero[l_nh->nSide][l_nh->nClass]);

	if (p_fDrawAll) {
		xSetEditorText(EDIT_NAME,l_nh->szName);
		xSetRadioGroup(BUTT_SEX0+l_nh->nSex);
	}

	if (stricmp(g.ArmyData.Hero[l_nh->nSide][l_nh->nClass].szName[0],
		        g.ArmyData.Hero[l_nh->nSide][l_nh->nClass].szName[1])==0) {
		fSame = TRUE;
	}


	if (l_nh->nCost <= 0) {
		if (l_nh->nSex == 0 || fSame)
			xSetFormattedLabelText(STRV_TEXT1,wtTextId(k_TXT_NEWHERO_FREE,0),g.ArmyData.Hero[l_nh->nSide][l_nh->nClass].szName[0]);
		else
			xSetFormattedLabelText(STRV_TEXT1,wtTextId(k_TXT_NEWHERO_FREE,2),g.ArmyData.Hero[l_nh->nSide][l_nh->nClass].szName[1]);
		xSetFormattedLabelText(STRV_TEXT2,wtTextId(k_TXT_NEWHERO_FREE,1),g.City[l_nh->nCity].szName);
	} else {
		if (l_nh->nSex == 0 || fSame)
			xSetFormattedLabelText(STRV_TEXT0,wtTextId(k_TXT_NEWHERO,0),g.ArmyData.Hero[l_nh->nSide][l_nh->nClass].szName[0]);
		else
			xSetFormattedLabelText(STRV_TEXT0,wtTextId(k_TXT_NEWHERO,5),g.ArmyData.Hero[l_nh->nSide][l_nh->nClass].szName[1]);
		xSetFormattedLabelText(STRV_TEXT1,wtTextId(k_TXT_NEWHERO,1),g.City[l_nh->nCity].szName);
		xSetFormattedLabelText(STRV_TEXT2,wtTextId(k_TXT_NEWHERO,2));
		xSetFormattedLabelText(STRV_TEXT3,wtTextId(k_TXT_NEWHERO,3),goldString(l_nh->nCost));
		xSetFormattedLabelText(STRV_TEXT4,wtTextId(k_TXT_NEWHERO,4),goldString(g.Player[l_nh->nSide].lGold));
	}

	xRefresh();

    return;
}


static void findHeroIdentity(NEWHERO *p_nh)
{
	char filename[80];
	xcFile f;
	xWORD cla,roll,num,i;
	HEROIDENTITY hi;

	// Default it
	strcpy(p_nh->szName,"Aronar");
	p_nh->nSex = 0;
	p_nh->nClass = 0;

	p_nh->fPoison = FALSE;
	p_nh->fDisease = FALSE;
	p_nh->fBless = FALSE;

	// Fill in some other stuff
	p_nh->nXP = 0;
	p_nh->nLevel = 0;
	p_nh->fFly = 0;
	p_nh->fTerrBonus = 0;
	for (i=0;i<MAX_HEROABILITY;i++) {
		p_nh->HeroPower[i].nType = POWER_NULL;
	}
	p_nh->nStrength	= -1;
	p_nh->nMove		= -1;
	p_nh->nHits		= -1;
	p_nh->nViewRange= -1;

	if (g.fTutorial && !g.tutorialFlags.fNewHero && g.Player[g.nThisPlayer].nLevel == HUMAN) {
		return;
	}


	// Try in the scenario directory
	sprintf(filename,"HEROID%d.DAT",p_nh->nSide);
	if (f.xOpen(filename,xk_MODE_READ,kPathScenario)) {
		f.xRead(&num,sizeof(num));
		roll = xDice(1,num,-1);
		f.xSeek(roll*sizeof(HEROIDENTITY),xk_SEEK_FROMHERE);
		f.xRead(&hi,sizeof(hi));
		f.xClose();

		strcpy(p_nh->szName,hi.szName);
		p_nh->nSex = hi.nSex;
		p_nh->nClass = hi.nClass;

		return;
	}

	// Get a random class
	roll = xDice(1,10,0);
	if (roll <= 4)
		cla = 0;
	else if (roll <= 7)
		cla = 1;
	else if (roll <= 9)
		cla = 2;
	else
		cla = 3;

	// Try a hero-name file
	xWORD nSex = xDice(1,2,-1);
	char *szName = getHeroName(p_nh->nSide,nSex);
	if (!szName || !szName[0]) {
		// Use a name from the HEROTYPE structure
		roll = xDice(1,10,-1);
		p_nh->nClass = cla;
		p_nh->nSex = g.ArmyData.Hero[p_nh->nSide][cla].fDefaultFemale[roll];
		strcpy(p_nh->szName, g.ArmyData.Hero[p_nh->nSide][cla].szDefaultNames[roll]);
	} else {
		p_nh->nClass = cla;
		p_nh->nSex = nSex;
		strcpy(p_nh->szName, szName);
	}
	

	return;
}


xBOOL prepareNewHeroOffer(NEWHERO *p_nh)
{
	xWORD counter, j, a, roll,gothero;
	xWORD heroMaxNumber,herocost;
	xWORD herosCount = 0, numberOfYourHeros = 0;
	xWORD allyroll,typeroll,rareroll;


	p_nh->nSide = gTurn.GetCurrentPlayer();
	p_nh->nUniqueId	= xDice(1,30000,0);

	p_nh->fPoison = FALSE;
	p_nh->fDisease = FALSE;
	p_nh->fBless = FALSE;

	herocost = 0;

	if (gTurn.GetCurrentTurn() == 1 && !g.Player[p_nh->nSide].fHeroOnTurn1) return FALSE;

	if (gTurn.GetCurrentTurn() == 1) {
		p_nh->nCity = g.Player[p_nh->nSide].nHomeCity;
		p_nh->nCost = 0;
		p_nh->nNumAllies = 0;
		p_nh->nAllyType = 0;
		findHeroIdentity(p_nh);
		return TRUE;
	}


	heroMaxNumber = HEROMAX0;
	recalcNumCities();
	if (gNumCities[p_nh->nSide] >= g.nMaxCities/2)
		heroMaxNumber = HEROMAX1;

	// Count up heroes
	gothero = FALSE;
	for(a = g.nMaxArmies; a--;) {
		if (g.Army[a].bType == AT_HERO) {
			herosCount++;
			if (g.Army[a].bOwner == p_nh->nSide) {
				gothero = TRUE;
				numberOfYourHeros++;
			}
		}
	}


	// Past the limit??
	if (herosCount >= MAX_HEROES ||
	    numberOfYourHeros >= heroMaxNumber) {
		return FALSE;
	}

	herocost = (gothero) ? (HEROCOST1) : (HEROCOST0);

	if (!gothero && gTurn.GetCurrentTurn() <= 5) {
		herocost /= 2;
	}

	if (!gothero && xCommPlayerCount() > 1) {
		herocost /= 4;
	}

	if (g.Player[p_nh->nSide].lGold < (xDWORD) herocost)
		return FALSE;

	xBOOL fChanceHero=CHANCE_HERO(g.Player[p_nh->nSide].lGold,numberOfYourHeros);

	if (!gothero) fChanceHero=CHANCE_HERO_0(g.Player[p_nh->nSide].lGold);
	if (!gothero && xCommPlayerCount() > 1) fChanceHero=CHANCE_HERO_0_NET(g.Player[p_nh->nSide].lGold);

	if (fChanceHero) {

		xWORD heroCity=-1;

		// We've got a hero !!!!   Where???
		roll = xDice(1,gNumCities[p_nh->nSide],0);
		counter = 1;

		for (j=0; j<g.nMaxCities; j++) {
			if (g.City[j].bOwner == (xBYTE) p_nh->nSide &&
				g.City[j].bLevel > 0) {
				heroCity = j;
				if ((counter++) == roll)
					break;
			}
		}

		if (heroCity == -1)
			return FALSE;

		findHeroIdentity(p_nh);
		p_nh->nCost = herocost;

		p_nh->nNumAllies = 0;

		if (g.ArmyData.nAllies[p_nh->nSide] > 0) {
			allyroll = xDice(1,100,0);
			typeroll = xDice(1,100,0);
			rareroll = xDice(1,100,0);
			if (allyroll < 66) {
				p_nh->nNumAllies = 1;
			} else if (allyroll < 90) {
				p_nh->nNumAllies = 2;
			} else {
				p_nh->nNumAllies = 3;
			}
			if (typeroll < 75) {
				if (rareroll < 66) {
					p_nh->nAllyType = MAX_AS_REGULAR+0;
				} else {
					p_nh->nAllyType = (g.ArmyData.nAllies[p_nh->nSide] < 2) ? MAX_AS_REGULAR : MAX_AS_REGULAR+1;
				}
			} else {
				if (rareroll < 75) {
					p_nh->nAllyType = (g.ArmyData.nAllies[p_nh->nSide] < 3) ? MAX_AS_REGULAR : MAX_AS_REGULAR+2;
				} else {
					p_nh->nAllyType = (g.ArmyData.nAllies[p_nh->nSide] < 4) ? MAX_AS_REGULAR : MAX_AS_REGULAR+3;
				}
			}


			if (!gothero && gTurn.GetCurrentTurn() <= 10) {
				p_nh->nNumAllies = 1;
				p_nh->nAllyType = min(p_nh->nAllyType,MAX_AS_REGULAR+1);
			}

		}

		if (g.Player[p_nh->nSide].nLevel == HUMAN) {
			p_nh->nCity = heroCity;
			return TRUE;
		} else {
			//NewHeroCity = ComputerHeroCity(heroCity); // TBD CHEAT!!!!
			p_nh->nCity = heroCity; // For now
			return TRUE;
		}

	}

	return FALSE;
}

static void getRandomHeroName(xWORD p_nSide, xWORD p_nClass, xWORD p_nSex, char *p_szName)
{
	char *str;
	xWORD cnt=0,maxcnt=100,done=0,roll;

	str = getHeroName(p_nSide, p_nSex);
	if (!str) {
		// Use a name from the HEROTYPE structure
		while (!done) {
			roll = xDice(1,10,-1);
			strcpy(p_szName, g.ArmyData.Hero[p_nSide][p_nClass].szDefaultNames[roll]);
			if (g.ArmyData.Hero[p_nSide][p_nClass].fDefaultFemale[roll] == p_nSex) done=1;
			if (cnt++ > maxcnt) done = 1;
		}

	} else {
		strcpy(p_szName,str);
	}
	return;
}



// End of NEWHERO.CPP
