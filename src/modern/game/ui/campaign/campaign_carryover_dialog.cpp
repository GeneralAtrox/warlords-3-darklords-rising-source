// CAMPINT.CPP
//
// Code file for the view: V_CAMPINT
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
#include "game/ui/campaign/campaign_carryover_dialog.h"
#include "game/ui/view_ids/campaign_carryover_dialog_ids.h"

#include "game/ui/setup/startup_dialog.h"
#include "game/ui/campaign/campaign_dialog.h"
#include "game/scenario/disk_storage.h"


// Static function declarations
static xWORD handleCampaignCarryoverEvent(xcEvent *p_e);
static void updateCampaignCarryoverControls(void);
static void updateCampaignCarryoverCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleCampaignCarryoverLifecycle(xWORD p_nFlag);
static void drawCampaignCarryoverElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void drawCampaignCarryoverDialogContents(BOOL p_fDrawAll);



/////////////////////////////////////////////////////////
//
// openCampaignCarryoverDialog()
//
void openCampaignCarryoverDialog(void)
{
    gDisplay.xOpenDialog(DLG_CAMPINT, handleCampaignCarryoverEvent, updateCampaignCarryoverControls, updateCampaignCarryoverCursor, handleCampaignCarryoverLifecycle, drawCampaignCarryoverElement);

    drawCampaignCarryoverDialogContents(TRUE);
    xUpdateActiveControlStates();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// handleCampaignCarryoverEvent()
//
static xWORD handleCampaignCarryoverEvent(xcEvent *p_e)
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
					nextCampaignStage();
                    break;
                case BUTT_QUIT:
                    //gDisplay.xCloseDialog();
					if (confirmGameWindowClose())
						gSage.xForceExit(FALSE);
                    break;
                case BUTT_NEWGAME:
                    gDisplay.xCloseDialog();
					openStartup();
                    break;
                case BUTT_SAVE:
					doSaveAs(TRUE);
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
// updateCampaignCarryoverControls()
//
static void updateCampaignCarryoverControls(void)
{
    xSetButtonState(BUTT_QUIT,xk_UP);
    xSetButtonState(BUTT_NEWGAME,xk_UP);
    xSetButtonState(BUTT_SAVE,xk_UP);
    xSetButtonState(BUTT_DONE,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// updateCampaignCarryoverCursor()
//
static void updateCampaignCarryoverCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// handleCampaignCarryoverLifecycle()
//
static void handleCampaignCarryoverLifecycle(xWORD p_nFlag)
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
// drawCampaignCarryoverElement()
//
static void drawCampaignCarryoverElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
{
	xWORD id,i,me;

	for (i=0;i<MAX_PLAYERS;i++) {
		if (g.Player[i].fAlive && g.Player[i].nLevel == HUMAN) {
			me = i;
			break;
		}
	}


    switch (p_id) {
        case IM_ARMY0:
        case IM_ARMY1:
        case IM_ARMY2:
			id = p_id - IM_ARMY0;
			if (id < gCampaignCarryOver.nHeroes) {
				drawArmy(p_iX, p_iY, gCampaignCarryOver.hero[id].nChance, ARMY_INDEX, IMD_FRAME0+me);
			} else {
				drawArmy(p_iX, p_iY, -1, -1, IMD_FRAME0+me);
			}
            break;
        default:
            break;
    }
    return;
}


/////////////////////////////////////////////////////////
//
// drawCampaignCarryoverDialogContents()
//
static void drawCampaignCarryoverDialogContents(BOOL p_fDrawAll)
{
	xWORD i,me;

	for (i=0;i<MAX_PLAYERS;i++) {
		if (g.Player[i].fAlive && g.Player[i].nLevel == HUMAN) {
			me = i;
			break;
		}
	}


	if (gCampaignCarryOver.nHeroes == 1)
		xSetFormattedLabelText(STRV_HEROMSG,wtTextId(k_TXT_CAMPINT_HEROCARRY,0),
					gCampaignCarryOver.nHeroes);
	else
		xSetFormattedLabelText(STRV_HEROMSG,wtTextId(k_TXT_CAMPINT_HEROCARRY,1),
					gCampaignCarryOver.nHeroes);

	for (i=0;i<gCampaignCarryOver.nHeroes;i++) {
		xSetLabelText(STRV_NAME0+i,gCampaignCarryOver.hero[i].szName);
		xSetFormattedLabelText(STRV_LEVEL0+i,"%s (%d)",
			g.ArmyData.Hero[me][gCampaignCarryOver.hero[i].nClass].szName,
			gCampaignCarryOver.hero[i].nLevel+1);
	}

    return;
}

#define MAXHEROCARRY 3

void calculate_hero_carryover(void)
{
	xWORD hero_array[MAX_CARRY_HEROES];
	xWORD i,nCount=0,me,j,hid0,hid1,nTemp,itmCount;

	// Default to NOBODY!
	gCampaignCarryOver.nHeroes = 0;

	// Who am I?
	for (i=0;i<MAX_PLAYERS;i++) {
		if (g.Player[i].fAlive && g.Player[i].nLevel == HUMAN) {
			me = i;
			break;
		}
	}

	// Find all the heroes
	for (i=1,nCount=0;i<g.nMaxArmies;i++) {
		if (nCount < MAX_CARRY_HEROES && g.Army[i].fUsed && g.Army[i].bType == AT_HERO && 
			g.Army[i].bOwner == me) {
				hero_array[nCount++] = i;
		}
	}

	// Sort them in level/xp order (bubble sort)
	for (i=1;i<nCount;i++) {

		j = i;
		hid1 = g.Army[hero_array[j]].bHeroId;	
		hid0 = g.Army[hero_array[j-1]].bHeroId;	

		while ((g.Hero[hid1].bLevel > g.Hero[hid0].bLevel) ||
			   (g.Hero[hid1].bLevel == g.Hero[hid0].bLevel && 
			    g.Hero[hid1].nXP > g.Hero[hid0].nXP)) {
			nTemp = hero_array[j];	
			hero_array[j] = hero_array[j-1];	
			hero_array[j-1] = nTemp;

			j--;
			if (j <= 0) break;
			hid1 = g.Army[hero_array[j]].bHeroId;	
			hid0 = g.Army[hero_array[j-1]].bHeroId;	
		}
	}

	// Take the most we can (up to MAXHEROCARRY)
	gCampaignCarryOver.nHeroes = min(MAXHEROCARRY,nCount);

	for (i=0;i<gCampaignCarryOver.nHeroes;i++) {

		hid0 = g.Army[hero_array[i]].bHeroId;

		// Set up an entry
		gCampaignCarryOver.hero[i].nChance=hero_array[i]; // Sneak the army index in here!
		gCampaignCarryOver.hero[i].nX = -1;
		gCampaignCarryOver.hero[i].nY = -1;
		gCampaignCarryOver.hero[i].nSide = -1;
		gCampaignCarryOver.fPoison[i] = FALSE;
		gCampaignCarryOver.fDisease[i] = FALSE;
		gCampaignCarryOver.fBless[i] = FALSE;

		strcpy(gCampaignCarryOver.hero[i].szName,g.Hero[hid0].szName);
		gCampaignCarryOver.hero[i].nSex = g.Hero[hid0].bSex;
		gCampaignCarryOver.hero[i].nClass = g.Hero[hid0].bClass;
		gCampaignCarryOver.hero[i].nLevel = g.Hero[hid0].bLevel;
		gCampaignCarryOver.hero[i].nXP = g.Hero[hid0].nXP;
		gCampaignCarryOver.hero[i].fFly = g.Hero[hid0].fFly;
		gCampaignCarryOver.hero[i].fTerrBonus = g.Hero[hid0].fTerrBonus;
		for (j=0;j<MAX_HEROABILITY;j++)
			gCampaignCarryOver.hero[i].HeroPower[j] = g.Hero[hid0].HeroPower[j];

		gCampaignCarryOver.hero[i].nStrength = g.Army[hero_array[i]].bStrength;
		gCampaignCarryOver.hero[i].nMove = g.Army[hero_array[i]].bMoveMax;
		gCampaignCarryOver.hero[i].nHits = g.Army[hero_array[i]].bHits;
		gCampaignCarryOver.hero[i].nViewRange = g.Army[hero_array[i]].bViewRange;

		// Flags
		gCampaignCarryOver.fPoison[i]   = (xBOOL) g.Army[hero_array[i]].fPoison;
		gCampaignCarryOver.fDisease[i] = (xBOOL) g.Army[hero_array[i]].fDisease;
		gCampaignCarryOver.fBless[i]   = (xBOOL) g.Army[hero_array[i]].fBless;

		// Add in his (or her!) items
		for (j=0;j<MAX_CARRY_HERO_ITEMS;j++) {
			gCampaignCarryOver.szItemCodes[i][j][0] = 0;
		}
		itmCount = 0;
		for (j=0;j<g.nMaxItems && itmCount<MAX_CARRY_HERO_ITEMS;j++) {

			//DEBUG5("Test Item %d<%s> LocTyp=%d Id=%d against hero %d",
			//		j,g.Item[j].szCode,g.Item[j].bLocationType,
			//		g.Item[j].nPlaceId,hero_array[i]);

			if (g.Item[j].bLocationType == LT_HERO && 
				g.Item[j].nPlaceId == hid0) {

				strcpy(gCampaignCarryOver.szItemCodes[i][itmCount],
					   g.Item[j].szCode);

				itmCount++;
			}
		}
	}

}


void add_hero_carryover(void)
{
	xWORD i,me,j;
	NEWHERO nh;
	SCENARIO_HERO *psh;

	if (!gCampaign[0]) return;

	// Who am I?
	for (i=0;i<MAX_PLAYERS;i++) {
		if (g.Player[i].fAlive && g.Player[i].nLevel == HUMAN) {
			me = i;
			break;
		}
	}

	for (i=0;i<gCampaignCarryOver.nHeroes;i++) {

		psh = &(gCampaignCarryOver.hero[i]);

		nh.nSide = me;
		nh.nCity = g.Player[me].nHomeCity;
		nh.nX    = -1;
		nh.nY    = -1;
		nh.nSex  = psh->nSex;
		nh.nClass= psh->nClass;
		nh.nCost = 0;
		nh.nNumAllies = 0;
		nh.nAllyType = 0;
		strcpy(nh.szName,psh->szName);

		nh.nLevel = psh->nLevel;
		nh.nXP	  = psh->nXP;
		nh.fFly   = psh->fFly;
		nh.fTerrBonus = psh->fTerrBonus;
		for (j=0;j<MAX_HEROABILITY;j++) {
			nh.HeroPower[j] = psh->HeroPower[j];
		}

		nh.nStrength	= psh->nStrength;
		nh.nMove		= psh->nMove;
		nh.nHits		= psh->nHits;
		nh.nViewRange	= psh->nViewRange;

		nh.nUniqueId	= xDice(1,30000,0);

		nh.fPoison		= gCampaignCarryOver.fPoison[i];
		nh.fDisease		= gCampaignCarryOver.fDisease[i];
		nh.fBless		= gCampaignCarryOver.fBless[i];

		msgAddHero(&nh);

	}

}


xBOOL add_item_carryover(xWORD p_nItem)
{
	xWORD i,j,me,hnum=-1,inum=-1,hid;
	SCENARIO_HERO *psh;
	xBOOL fGiven = FALSE;

	if (!gCampaign[0]) return FALSE;

	// Who am I?
	for (i=0;i<MAX_PLAYERS;i++) {
		if (g.Player[i].fAlive && g.Player[i].nLevel == HUMAN) {
			me = i;
			break;
		}
	}

	// Find out who has it?
	for (i=0;i<gCampaignCarryOver.nHeroes;i++) {
		for (j=0;j<MAX_CARRY_HERO_ITEMS;j++) {
			if (stricmp(gCampaignCarryOver.szItemCodes[i][j], g.Item[p_nItem].szCode)==0) {
				// It's a match!
				hnum = i;
				inum = j;
				break;
			}
		}
	}

	// Break out if not found
	if (hnum < 0 || inum < 0) return FALSE;


	// Give the item to the correct hero
	psh = &(gCampaignCarryOver.hero[hnum]);
	for (i=1;i<g.nMaxArmies;i++) {
		if (g.Army[i].fUsed && g.Army[i].bType == AT_HERO &&
			g.Army[i].bOwner == me) {
			
			hid = g.Army[i].bHeroId;
			if (stricmp(g.Hero[hid].szName,psh->szName)==0 &&
				g.Hero[hid].bLevel == (xBYTE) psh->nLevel &&
				g.Hero[hid].bClass == (xBYTE) psh->nClass &&
				g.Hero[hid].bSex == (xBYTE) psh->nSex &&
				g.Hero[hid].nXP == psh->nXP) {

				g.Item[p_nItem].bLocationType = LT_HERO;
				g.Item[p_nItem].nPlaceId = hid;
				fGiven = TRUE;
			}
		}
	}

	return fGiven;
}



// End of CAMPINT.CPP
