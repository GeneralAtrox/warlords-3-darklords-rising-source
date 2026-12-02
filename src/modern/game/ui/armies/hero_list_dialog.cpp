// HEROLST.CPP
//
// Code file for the view: V_HEROLST
//

// LOCALIZATION FRIENDLY

#include "game/platform/game_pch.h" 
#include "engine/sage/core/sage4.h"
#include "game/platform/resources/resource.h"
#include "game/resources/sage_resource_ids.h"
#include "game/platform/game_application.h"
#include "game/rules/game_state.h"
#include "game/network/game_communications.h"
#include "game/ui/armies/hero_list_dialog.h"
#include "game/ui/view_ids/hero_list_dialog_ids.h"
#include "game/ui/setup/help_dialog.h"
#include "game/ui/setup/main_screen.h"
#include "game/rules/army_data.h"
#include "game/rules/turn_processing.h"
#include "game/rules/game_state_access.h"
#include "game/rules/selection.h"
#include "game/ui/map_display.h"
#include "game/ui/strategic_display.h"
#include "game/rules/army_powers.h"
#include "game/rules/quest_rules.h"
#include "game/ui/armies/item_info_dialog.h"
#include "game/rules/battle_resolution.h"
#include "game/rules/city_production.h"
#include "game/ui/armies/army_info_dialog.h"
#include "game/ui/info_display.h"
#include "game/media/game_audio.h"
#include "game/rules/undo_action.h"


// Static function declarations
static xWORD handleHeroListEvent(xcEvent *p_e);
static void updateHeroListControls(void);
static void updateHeroListCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleHeroListLifecycle(xWORD p_nFlag);
static void drawHeroListElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void drawHeroListDialogContents(BOOL p_fDrawAll);

#define MAX_HEROLIST 6
#define MAX_GROUND   2
#define MAX_CARRY    3

typedef struct {
	xWORD curr;
	xWORD numheroes;
	xWORD heroid[MAX_HEROLIST];
	xPOINT heroxy[MAX_HEROLIST];
	xWORD numarmies;
	xWORD armyid[MAXGROUP];
	xWORD numground;
	xWORD ground[MAX_ITEMS];
	xWORD numcarried;
	xWORD carried[MAX_ITEMS];
	xWORD itemtop;
	xWORD curr_carried;
	xWORD curr_ground;
} HEROLST;

static HEROLST *l_h;

static void populateHeroItemListControls(void);
static void collectHeroAndItemLists(void);
static void findHeroes(void);
static xWORD findNearestHeroListIndex(xWORD p_x, xWORD p_y);

static xBOOL l_fMissedNotify;
static xWORD l_nMissedNotifyX;
static xWORD l_nMissedNotifyY;



/////////////////////////////////////////////////////////
//
// openHeroListDialog()
//
void openHeroListDialog(void)
{
	xWORD l,t,w,h;

	l_h = (HEROLST *) xAllocMem(sizeof(HEROLST));
	if (!l_h) return;

	l_fMissedNotify = FALSE;

	findHeroes();
	if (l_h->numheroes <= 0) {
		xFreeMem(l_h);
		return;
	}
	gMapDisplay.GetMapViewportBounds(&l,&t,&w,&h);
	l_h->curr = findNearestHeroListIndex(l+w/2, t+h/2);
	collectHeroAndItemLists();

	gBigStratDisplay.Init(0,0,200,250,NULL,TRUE);
	//gBigStratDisplay.SetMode(STRATMODE_CITYOWNERS);
	gBigStratDisplay.SetMode(STRATMODE_HEROES,l_h->curr);

    gDisplay.xOpenDialog(DLG_HEROLST, handleHeroListEvent, updateHeroListControls, updateHeroListCursor, handleHeroListLifecycle, drawHeroListElement,
		-1,-1,-1,TRUE);

	populateHeroItemListControls();
    drawHeroListDialogContents(TRUE);
    xUpdateActiveControlStates();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// handleHeroListEvent()
//
static xWORD handleHeroListEvent(xcEvent *p_e)
{
	xWORD id,x,y,lx,ly;
	xINT ix,iy;

    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
            break;
        case xk_ET_COMMAND:
            break;
        case xk_ET_BUTTON:
            switch (p_e->xGetMessage()) {
                case BUTT_DONE:
                    gDisplay.xCloseDialog();
                    break;
				case BUTT_NEXT:
					l_h->curr = (l_h->curr+1) % l_h->numheroes;
					collectHeroAndItemLists();
					populateHeroItemListControls();
					drawHeroListDialogContents(FALSE);
					xUpdateActiveControlStates();
					xRefresh();
					break;

				case BUTT_PREV:
					l_h->curr = (l_h->curr+l_h->numheroes-1) % l_h->numheroes;
					collectHeroAndItemLists();
					populateHeroItemListControls();
					drawHeroListDialogContents(FALSE);
					xUpdateActiveControlStates();
					xRefresh();
					break;

				case BUTT_ARMY0:
				case BUTT_ARMY1:
				case BUTT_ARMY2:
				case BUTT_ARMY3:
				case BUTT_ARMY4:
				case BUTT_ARMY5:
				case BUTT_ARMY6:
				case BUTT_ARMY7:
					id = p_e->xGetMessage() - BUTT_ARMY0;
					if (id < l_h->numarmies)
						popupArmy(p_e->xGetX(),p_e->xGetY(),
								  l_h->armyid[id]);
					break;
            }
            break;
        case xk_ET_PADDOWN:
			switch (p_e->xGetMessage()) {
				case PAD_STRAT:
					lx = (xWORD) p_e->xGetLocalX();
					ly = (xWORD) p_e->xGetLocalY();
					gBigStratDisplay.LocalOverviewPixelsToMapCoordinates(lx, ly, &x, &y);
					l_h->curr = findNearestHeroListIndex(x,y);
					collectHeroAndItemLists();
					populateHeroItemListControls();
					drawHeroListDialogContents(TRUE);
					xUpdateActiveControlStates();
					xRefresh();
					break;
			}
            break;
        case xk_ET_PADUP:
            break;
        case xk_ET_PADMOVE:
			switch (p_e->xGetMessage()) {
				case PAD_STRAT:
					lx = (xWORD) p_e->xGetLocalX();
					ly = (xWORD) p_e->xGetLocalY();
					gBigStratDisplay.LocalOverviewPixelsToMapCoordinates(lx, ly, &x, &y);
					l_h->curr = findNearestHeroListIndex(x,y);
					collectHeroAndItemLists();
					populateHeroItemListControls();
					drawHeroListDialogContents(TRUE);
					xUpdateActiveControlStates();
					xRefresh();
					break;
			}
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
            break;
        case xk_ET_LISTBOX:
            break;
        case xk_ET_LBDCLICK:
			switch (p_e->xGetMessage()) {
			case LB_ITEMS:
				// Drop it
				if (l_h->heroxy[l_h->curr].x < 0) break;
				ccDropItem( g.Army[l_h->heroid[l_h->curr]].bHeroId, 
							l_h->carried[p_e->xGetData()],
							l_h->heroxy[l_h->curr].x,
							l_h->heroxy[l_h->curr].y);
				break;
			case LB_GROUND:
				// Take it
				if (l_h->heroxy[l_h->curr].x < 0) break;
				ccTakeItem( g.Army[l_h->heroid[l_h->curr]].bHeroId, 
							l_h->ground[p_e->xGetData()]);
				break;
			}
            break;
        case xk_ET_LBRCLICK:
			switch (p_e->xGetMessage()) {
			case LB_ITEMS:
				ix = p_e->xGetX();
				iy = p_e->xGetY();
				gDisplay.xModifyForOffsetNeg(&ix,&iy);
				openItemInformationDialog(l_h->carried[p_e->xGetData()],ix,iy);
				break;
			case LB_GROUND:
				ix = p_e->xGetX();
				iy = p_e->xGetY();
				gDisplay.xModifyForOffsetNeg(&ix,&iy);
				openItemInformationDialog(l_h->ground[p_e->xGetData()],ix,iy);
				break;
			}
            break;
        case xk_ET_SCROLLBAR:
            break;
		case xk_ET_TIMER:
			checkCountdown();
			break;

        case xk_ET_HELPON:
            {
            xcButton *pbutt = GETBUTT(p_e->xGetMessage());
			if (INRANGE(pbutt->xGetID(),BUTT_ARMY0,BUTT_ARMY7)) {
				id = p_e->xGetMessage() - BUTT_ARMY0;
				if (id < l_h->numarmies)
					popupArmy(p_e->xGetX(),p_e->xGetY(),
							  l_h->armyid[id]);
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
// updateHeroListControls()
//
static void updateHeroListControls(void)
{
	short i;

	// ARMY INFO
	for (i=0;i<MAXGROUP;i++) {
		if (i < l_h->numarmies)
			xSetButtonState(BUTT_ARMY0+i,xk_UP);
		else
			xSetButtonState(BUTT_ARMY0+i,xk_NOTACTIVE);
	}


	// STRAT MAP
	xEnableButton(PAD_STRAT);
	xSetButtonState(PAD_STRAT,xk_UP);

	// REGULAR BUTTONS
	if (l_h->numheroes > 1) {
		xSetButtonState(BUTT_PREV,xk_UP);
		xSetButtonState(BUTT_NEXT,xk_UP);
	} else {
		xSetButtonState(BUTT_PREV,xk_NOTACTIVE);
		xSetButtonState(BUTT_NEXT,xk_NOTACTIVE);
	}
	xSetButtonState(BUTT_DONE,xk_UP);
	xRefresh();
	return;
}


/////////////////////////////////////////////////////////
//
// updateHeroListCursor()
//
static void updateHeroListCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
	if (checkCountdownCursor()) return;
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// handleHeroListLifecycle()
//
static void handleHeroListLifecycle(xWORD p_nFlag)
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
            gDisplay.xLightenBehind();
            break;
        case xk_POST_OFF:
            // This is called after the dialog/screen closes
 			xFreeMem(l_h);
           break;
        case xk_DEACT:
            // This is called when the dialog/screen loses focus
            break;
        case xk_REACT:
            // This is called when the dialog/screen regains focus
 			if (l_fMissedNotify) {
				handleHeroListCombatNotification(l_nMissedNotifyX,l_nMissedNotifyY);
			}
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
// drawHeroListElement()
//
static void drawHeroListElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
{
	xWORD /*i,x,y,*/id,aid,/*hid,t,*/picid;
	xcListbox *plb;
	xBOOL fCurr = FALSE;
	POWER pwr;
	xWORD ldr;


    switch (p_id) {
        case IM_STRAT:
			gBigStratDisplay.Redraw(FALSE,p_iX,p_iY);
			/*for (i=0;i<l_h->numheroes;i++) {
				gBigStratDisplay.StratXY(l_h->heroxy[i].x,l_h->heroxy[i].y,&x,&y);
				if (i == l_h->curr)
					xDrawImageData(IMD_HEROON,p_iX+x,p_iY+y);
				else
					xDrawImageData(IMD_HEROOFF,p_iX+x,p_iY+y);
			}*/
            break;

		case IM_STRENGTH:
			id = l_h->heroid[l_h->curr];
			drawNumberBox(p_iX,p_iY,g.Army[id].bStrength);
			break;
		case IM_HITS:
			id = l_h->heroid[l_h->curr];
			drawNumberBox(p_iX,p_iY,g.Army[id].bHits);
			break;
		case IM_VIEWRANGE:
			id = l_h->heroid[l_h->curr];
			drawNumberBox(p_iX,p_iY,g.Army[id].bViewRange);
			break;
		case IM_MOVE:
			id = l_h->heroid[l_h->curr];
			drawNumberBox(p_iX,p_iY,g.Army[id].bMoveMax);
			break;
		case IM_LEADERSHIP:
			id = l_h->heroid[l_h->curr];
			if (getHeroPower(id,POWER_LEADERSHIP,&pwr))
				ldr = pwr.nData[0];
			else
				ldr = 0;
			drawNumberBox(p_iX,p_iY,ldr,FALSE,TRUE);
			break;

        case IM_ARMY0:
        case IM_ARMY1:
        case IM_ARMY2:
        case IM_ARMY3:
        case IM_ARMY4:	  
        case IM_ARMY5:
        case IM_ARMY6:
        case IM_ARMY7:
			id = p_id - IM_ARMY0;
			aid = l_h->armyid[id];

			if (id < l_h->numarmies) {
				drawArmy(p_iX,p_iY,aid,ARMY_INDEX,IMD_FRAME0+g.nThisPlayer);
			} else {
				xDrawImageData(IMD_FRAME0+g.nThisPlayer,p_iX,p_iY);
			}

			//xDrawImageData(IMD_FRAME0+g.nThisPlayer,p_iX,p_iY);
			//if (id < l_h->numarmies) {
			//	aid = l_h->armyid[id];
			//	t = g.Army[aid].bType;
			//	if (t == AT_HERO) {
			//		hid = g.Army[aid].bHeroId;
			//		t += g.Hero[hid].bClass*2 + g.Hero[hid].bSex;
			//	}
			//	xTransScr(BM_ARMY0+g.nThisPlayer, (t%12)*ARMY_WIDTH, (t/12)*ARMY_HEIGHT,
			//					ARMY_WIDTH,ARMY_HEIGHT, p_iX,p_iY);
			//}
            break;

		case LB_ITEMS:
			plb = GETLBOX(LB_ITEMS);
			if (plb) {
				fCurr = (p_iData == plb->xGetCurrent());
			}
			if (p_iData < 0 || p_iData >= l_h->numcarried) break;
			id = l_h->carried[p_iData];
			picid = g.Item[id].bIconId;
			xFillRect(p_iX,p_iY,ITEM_WIDTH,ITEM_HEIGHT,xk_BLACK);
			xBlitTransparentToScreen(BM_ITEMS,(picid%8)*ITEM_WIDTH,(picid/8)*ITEM_HEIGHT,
					  ITEM_WIDTH,ITEM_HEIGHT,
					  p_iX,p_iY);
			if (fCurr)
				xSetFont(FO_SMALL,kWhite,0,0,0x00);
			else
				xSetFont(FO_SMALL,kLightBrowm,0,0,0x00);
			xDrawTextLeftAligned(p_iX+ITEM_WIDTH+4, p_iY+9,
					 g.Item[id].szName);
			break;

		case LB_GROUND:
			plb = GETLBOX(LB_GROUND);
			if (plb) {
				fCurr = (p_iData == plb->xGetCurrent());
			}
			if (p_iData < 0 || p_iData >= l_h->numground) break;
			id = l_h->ground[p_iData];
			picid = g.Item[id].bIconId;
			xFillRect(p_iX,p_iY,ITEM_WIDTH,ITEM_HEIGHT,xk_BLACK);
			xBlitTransparentToScreen(BM_ITEMS,(picid%8)*ITEM_WIDTH,(picid/8)*ITEM_HEIGHT,
					  ITEM_WIDTH,ITEM_HEIGHT,
					  p_iX,p_iY);
			if (fCurr)
				xSetFont(FO_SMALL,kWhite,0,0,0x00);
			else
				xSetFont(FO_SMALL,kLightBrowm,0,0,0x00);
			xDrawTextLeftAligned(p_iX+ITEM_WIDTH+8, p_iY+8,
					 g.Item[id].szName);
			break;

        default:
            break;
    }
    return;
}


/////////////////////////////////////////////////////////
//
// drawHeroListDialogContents()
//
static void drawHeroListDialogContents(BOOL p_fDrawAll)
{
	xWORD id,hid,s,ldr,i,nSex;
	POWER pwr;

	id = l_h->heroid[l_h->curr];
	hid = g.Army[id].bHeroId;
	s = g.Army[id].bOwner;
	nSex = g.Hero[hid].bSex;

	if (getHeroPower(id,POWER_LEADERSHIP,&pwr))
		ldr = pwr.nData[0];
	else
		ldr = 0;

	xRequestIconRedraw(IM_STRENGTH);
	xRequestIconRedraw(IM_HITS);
	xRequestIconRedraw(IM_VIEWRANGE);
	xRequestIconRedraw(IM_MOVE);
	xRequestIconRedraw(IM_LEADERSHIP);

	gBigStratDisplay.SetMode(STRATMODE_HEROES,l_h->curr);
	xRequestIconRedraw(IM_STRAT);
	for (i=0;i<MAXGROUP;i++)
		xRequestIconRedraw(IM_ARMY0+i);

	xSetLabelText(STRV_NAME,g.Hero[hid].szName);
	xSetFormattedLabelText(STRV_LEVEL,"%s (%d)",g.ArmyData.Hero[s][g.Hero[hid].bClass].szLevelNames[nSex][g.Hero[hid].bLevel],g.Hero[hid].bLevel+1);
	xSetFormattedLabelText(STRV_CLASS,"%s",g.ArmyData.Hero[s][g.Hero[hid].bClass].szName);

	xSetFormattedLabelText(STRV_NUMBER,wtText(k_TXT_HEROID),l_h->curr+1, l_h->numheroes);

	xRefresh();

	return;
}

static void findHeroes(void)
{
	xWORD i,nTemp;

	l_h->numheroes = 0;

	for (i=1;i<g.nMaxArmies;i++) {
		if (g.Army[i].bType == AT_HERO &&
		    g.Army[i].fUsed &&
		    g.Army[i].bOwner == g.nThisPlayer) {

			l_h->heroxy[l_h->numheroes].x = g.Army[i].nX;
			l_h->heroxy[l_h->numheroes].y = g.Army[i].nY;
			if (g.Army[i].nX < 0) {
				nTemp = g.Army[i].bOrderTo;
				l_h->heroxy[l_h->numheroes].x = g.City[nTemp].nX;
				l_h->heroxy[l_h->numheroes].y = g.City[nTemp].nY;
			}
			l_h->heroid[l_h->numheroes] = i;
			l_h->numheroes += 1;
		}
	}

	return;
}

static xWORD findNearestHeroListIndex(short p_x, short p_y)
{
	short id = 0;
	short dist,best = 10000;
	short i;

	for (i=0;i<l_h->numheroes;i++) {
		dist = max( abs(p_x-l_h->heroxy[i].x), abs(p_y-l_h->heroxy[i].y) );
		if (dist < best) {
			id = i;
			best = dist;
		}
	}

	return id;
}

static void populateHeroItemListControls(void)
{
	xcListboxGfx *plb;

	plb = GETLBOXGFX(LB_ITEMS);
	if (plb) {
		plb->xResetData();
		plb->xSetTop(0);
		plb->xAddDataList(l_h->numcarried);
	}
	plb = GETLBOXGFX(LB_GROUND);
	if (plb) {
		plb->xResetData();
		plb->xSetTop(0);
		plb->xAddDataList(l_h->numground);
	}
}


static void collectHeroAndItemLists(void)
{
	xWORD id,i,x,y,anum,hid;

	id = l_h->heroid[l_h->curr];
	x = g.Army[id].nX;
	y = g.Army[id].nY;
	hid = g.Army[id].bHeroId;

	// Armies with him...
	if (x >= 0 && y >= 0) {
		findHighestDisplayPriorityArmyAt(x,y,&anum);
		sortFindGroup(anum, FALSE);
		for (i=0;i<anum;i++)
			l_h->armyid[i] = gFindGroup[i];
		l_h->numarmies = anum;
	} else {
		l_h->armyid[0] = l_h->heroid[l_h->curr];
		l_h->numarmies = 1;
	}

	// Items carried
	l_h->itemtop = 0;
	l_h->numcarried = 0;
	l_h->curr_carried = -1;
	for (i=0;i<g.nMaxItems;i++) {
		if (g.Item[i].bLocationType == LT_HERO &&
			g.Item[i].nPlaceId == hid) {
			l_h->carried[l_h->numcarried] = i;
			l_h->numcarried += 1;
		}
	}

	// Items on ground
	l_h->curr_ground = -1;
	l_h->numground = 0;
	if (x >= 0 && y >= 0) {
		for (i=0;i<g.nMaxItems;i++) {
			if (g.Item[i].bLocationType == LT_GROUND &&
				g.Item[i].nX == x &&
				g.Item[i].nY == y) {
				l_h->ground[l_h->numground] = i;
				l_h->numground += 1;
			}
		}
	}

	return;
}


void msgTakeItem(short p_hero, short p_item)
{
	xWORD i,aid=-1,j,arr[MAX_ARMIESPERSQUARE],cnt;
	xBOOL invis;

	invalidateUndo();

	g.Item[p_item].bLocationType = LT_HERO;
	g.Item[p_item].nPlaceId = p_hero;

	for (i=1;i<g.nMaxArmies;i++)
		if (g.Army[i].fUsed && g.Army[i].bType == AT_HERO && g.Army[i].bHeroId == p_hero) {
			aid = i;
			break;
		}
	if (aid < 0) return;

	// Check for invisibility effects
	invis = FALSE;
	for (j=0;j<MAX_ITEMPOWERS;j++) {
		if (g.Item[p_item].Power[j].nType == POWER_INVISIBLE) {
			invis = TRUE;
			break;
		}
	}
	if (invis) {
		xWORD nSide;
		cnt = countArmy(g.Army[aid].nX,g.Army[aid].nY,arr);
		for (j=0;j<cnt;j++) {
			g.Army[arr[j]].fInvisible = TRUE;
		}
		nSide = g.Army[aid].bOwner;
		if (gCurrent[nSide].nHero == aid && g.nThisPlayer == nSide) {
			gInfoDisplay.ForceRedraw();
		}

	}


	// Reselect group...
	if (gCurrent[g.Army[aid].bOwner].nArmy && g.Player[g.Army[aid].bOwner].nLevel == HUMAN)
		msgSelectForce(g.Army[aid].bOwner, gCurrent[g.Army[aid].bOwner].nArmy, TRUE, FALSE);


	// Check for quests
	checkQuests(CQ_GOTITEM,aid,0,0,p_item);

	if (gDisplay.xGetCurrentView() == V_HEROLST && l_h->heroid[l_h->curr] == aid) {
		collectHeroAndItemLists();
		populateHeroItemListControls();
		drawHeroListDialogContents(FALSE);
		xUpdateActiveControlStates();
		xRefresh();
	} 
 
	return;
}

void msgDropItem(short p_hero, short p_item, short p_x, short p_y)
{
	xWORD i,aid=-1;

	invalidateUndo();

	g.Item[p_item].bLocationType = LT_GROUND;
	g.Item[p_item].nX = p_x;
	g.Item[p_item].nY = p_y;

	for (i=1;i<g.nMaxArmies;i++)
		if (g.Army[i].bType == AT_HERO && g.Army[i].bHeroId == p_hero) {
			aid = i;
			break;
		}
	if (aid < 0) return;

	if (gCurrent[g.Army[aid].bOwner].nArmy &&
		g.Army[aid].nX == g.Army[gCurrent[g.Army[aid].bOwner].nArmy].nX &&
		g.Army[aid].nY == g.Army[gCurrent[g.Army[aid].bOwner].nArmy].nY)
			msgSelectForce(g.Army[aid].bOwner, gCurrent[g.Army[aid].bOwner].nArmy, TRUE, FALSE, FALSE);


	// Check for sinking
	MAP *pmap = PMAPXY(p_x,p_y);
	if (gTerrainList.terrain[pmap->bTerr].nClass == TC_WATER &&
		pmap->bOvrType != OVR_ROAD &&
		!pmap->fPort) {

		g.Item[p_item].bLocationType = LT_NOTONMAP;
		playFX(FX_SINK);
	}


	if (gDisplay.xGetCurrentView() == V_HEROLST && l_h->heroid[l_h->curr] == aid) {
		// If that army has drowned - bail out...
		if (!(g.Army[aid].fUsed && g.Army[aid].bType == AT_HERO) ) {
			gDisplay.xCloseDialog();
			return;
		}
		collectHeroAndItemLists();
		populateHeroItemListControls();
		drawHeroListDialogContents(FALSE);
		xUpdateActiveControlStates();
		xRefresh();
	} 
	//else if (observeSquare(g.Army[aid].bOwner,p_x,p_y)) {
	//	redrawSquare(g.Army[aid].bOwner,p_x,p_y,FALSE);
	//}
	return;
}

void msgAddHeroXP(xWORD p_army, xWORD p_xp)
{
	short xp;

	xp = g.Hero[g.Army[p_army].bHeroId].nXP;
	xp += p_xp;

	FORCERANGE(xp,0,1024);

	g.Hero[g.Army[p_army].bHeroId].nXP = xp;

	return;
}


void handleHeroListCombatNotification(xWORD p_nX, xWORD p_nY)
{
	l_fMissedNotify = TRUE;
	l_nMissedNotifyX = p_nX;
	l_nMissedNotifyY = p_nY;
	if (gDisplay.xGetCurrentView() == V_HEROLST) {
		l_fMissedNotify = FALSE;
		if (g.Army[l_h->heroid[l_h->curr]].nX == p_nX && g.Army[l_h->heroid[l_h->curr]].nY == p_nY) {
			gDisplay.xCloseDialog();
			writeScreenMessage(wtTextId(k_TXT_COMBATNOTIFY,0),40);
			writeScreenMessage(wtTextId(k_TXT_COMBATNOTIFY,1),50);
		} else {
			xWORD i;
			xBOOL fGotOne=FALSE;
			for (i=0;i<l_h->numheroes;i++) {
				if (l_h->heroxy[i].x == p_nX && l_h->heroxy[i].y == p_nY) {
					fGotOne = TRUE;
					break;
				}
			}
			if (fGotOne) {
				if (l_h->curr > i) l_h->curr -= 1;
				findHeroes();
				populateHeroItemListControls();
				drawHeroListDialogContents(TRUE);
				xUpdateActiveControlStates();
				xRefresh();
			}
		}
	}
	return;
}


void checkToPickupItem(xWORD p_nX, xWORD p_nY, xWORD p_nHero, xBOOL p_fInFight/*=FALSE*/)
{
	xWORD i;
	char str[80];
	xBOOL fPlaySound=FALSE;

	if (!p_nHero) return;

	for (i=0;i<g.nMaxItems;i++) {
		if (g.Item[i].bLocationType == LT_GROUND &&
			g.Item[i].nX == p_nX &&
			g.Item[i].nY == p_nY) {

			msgTakeItem(g.Army[p_nHero].bHeroId,i);

			if (g.Army[p_nHero].bOwner == g.nViewingPlayer) {
				sprintf(str,wtText(k_TXT_AMFINDITEM),g.Hero[g.Army[p_nHero].bHeroId].szName,g.Item[i].szName);
				writeScreenMessage(str);
				fPlaySound = TRUE;
			}
		}
	}

	if (fPlaySound) {
		if (!p_fInFight) {
			playFX(FX_SPELL);
		} else {
			notifyOfItemPickup();
		}
	}
}



// End of HEROLST.CPP
