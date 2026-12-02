// THESAGE.CPP
//
// Code file for the view: V_THESAGE
//

// LOCALIZATION FRIENDLY

#include "game/platform/game_pch.h"
#include "engine/sage/core/sage4.h"
#include "game/platform/resources/resource.h"
#include "game/resources/sage_resource_ids.h"
// User include file (SAGE.INC)
#include "game/platform/game_application.h"
#include "engine/sage/core/debug.h"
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
#include "game/ui/campaign/sage_dialog.h"
#include "game/ui/view_ids/sage_dialog_ids.h"
#include "game/ai/computer_turn.h"
#include "game/ui/world/expose_map_dialog.h"
#include "game/ai/ai_ruins.h"
#include "game/ai/ai_search.h"
#include "game/ui/messages/text_info_dialog.h"
#include "game/ui/armies/item_info_dialog.h"

#define xkl_CLOSE 25

// Static function declarations
static xWORD thesageEvent(xcEvent *p_e);
static void updateSageControls(void);
static void thesageCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleSageLifecycle(xWORD p_nFlag);
static void thesageDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_thesage(BOOL p_fDrawAll);

static void collectSageRewardChoices(void);
static void applySelectedSageReward(void);

static void showSageRewardDetails(xWORD p_nChoice);

static xWORD l_nArmy, l_nRuin, l_nChoice,l_nGold,l_nSubChoice,l_nSide;
static SAGELIST	*l_psl;


/////////////////////////////////////////////////////////
//
// openThesage()
//
void openThesage(xWORD p_nArmy, xWORD p_nRuin)
{
	l_nSide = g.Army[p_nArmy].bOwner;
	l_nArmy = p_nArmy;
	l_nRuin = p_nRuin;
	l_nChoice = CHOICE_GOLD;
	l_nSubChoice = -1;
	l_nGold = xDice(1,800,700);
	l_psl = (SAGELIST *) xAllocMem(sizeof(SAGELIST));
	if (!l_psl) return;

	collectSageRewardChoices();

	if (g.Player[g.nThisPlayer].nLevel != HUMAN) {
		doComputerSage(p_nArmy,p_nRuin,l_nGold,l_psl, &l_nChoice, &l_nSubChoice);
		applySelectedSageReward();
		if (l_nChoice == CHOICE_MAPS) {
			updateHiddenStatus();
		}
		xFreeMem(l_psl);
		return;					// xrjk .. computer will not carry on
	}

    gDisplay.xOpenDialog(DLG_THESAGE, thesageEvent, updateSageControls, thesageCursor, handleSageLifecycle, thesageDraw);

    draw_thesage(TRUE);
	xSetRadioGroup(BUTT_OPTION0+l_nChoice);
    xUpdateActiveControlStates();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// thesageEvent()
//
static xWORD thesageEvent(xcEvent *p_e)
{
    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
            break;
        case xk_ET_COMMAND:
            break;
        case xk_ET_BUTTON:
            switch (p_e->xGetMessage()) {
                case BUTT_DONE:
					applySelectedSageReward();
                    break;
            }
            break;
        case xk_ET_RADIOBUTT:
            switch (p_e->xGetMessage()) {
                case BUTT_OPTION0:
                case BUTT_OPTION1:
                case BUTT_OPTION2:
					l_nChoice = p_e->xGetMessage() - BUTT_OPTION0;
				    draw_thesage(TRUE);
					xUpdateActiveControlStates();
					xRefresh();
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
			checkCountdown();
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
			l_nSubChoice = (xWORD) p_e->xGetData();
			xUpdateActiveControlStates();
			xRefresh();
            break;
        case xk_ET_LBDCLICK:
			l_nSubChoice = (xWORD) p_e->xGetData();
			applySelectedSageReward();
            break;
        case xk_ET_LBRCLICK:
			showSageRewardDetails((xWORD) p_e->xGetData());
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
// updateSageControls()
//
static void updateSageControls(void)
{
    xSetButtonState(BUTT_OPTION0,xk_UP);

	if (l_psl->nCount)
		xSetButtonState(BUTT_OPTION1,xk_UP);
	else
		xSetButtonState(BUTT_OPTION1,xk_NOTACTIVE);

	if (g.Options.fHiddenMap)
		xSetButtonState(BUTT_OPTION2,xk_UP);
	else
		xSetButtonState(BUTT_OPTION2,xk_NOTACTIVE);

	if (l_nSubChoice >= 0)
		xSetButtonState(BUTT_DONE,xk_UP);
	else
		xSetButtonState(BUTT_DONE,xk_NOTACTIVE);

    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// thesageCursor()
//
static void thesageCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
	if (checkCountdownCursor()) return;
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// handleSageLifecycle()
//
static void handleSageLifecycle(xWORD p_nFlag)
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
			if (l_psl) xFreeMem(l_psl);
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
// thesageDraw()
//
static void thesageDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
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
// draw_thesage()
//
static void draw_thesage(BOOL p_fDrawAll)
{
	char str[80];
	xWORD i;

	if (p_fDrawAll) {
		// Reset the listbox
		xResetListboxData(LB_LIST);
		switch (l_nChoice) {
		case CHOICE_GOLD:
			sprintf(str,wtTextId(k_TXT_SAGE_GEM,0),goldString(l_nGold));
			xAddListboxData(LB_LIST,str);
			l_nSubChoice = 0;
			break;
		case CHOICE_TREASURE:
			for (i=0;i<l_psl->nCount;i++) {
				switch (l_psl->nType[i]) {
				case RC_GOLD:
					xAddListboxData(LB_LIST,wtTextId(k_TXT_SAGE_GOLD,0));
					break;
				case RC_MANA:
					xAddListboxData(LB_LIST,wtTextId(k_TXT_SAGE_MANA,0));
					break;
				case RC_ITEM:
					xAddListboxData(LB_LIST,g.Item[l_psl->nItem[i]].szName);
					break;
				case RC_ALLIES:
					xAddListboxData(LB_LIST,wtTextId(k_TXT_SAGE_ALLIES,0));
					break;
				case RC_SPECIAL:
					xAddListboxData(LB_LIST,wtTextId(k_TXT_SAGE_SPECIAL,0));
					break;
				}
			}
			l_nSubChoice = -1;
			break;
		case CHOICE_MAPS:
			xAddListboxData(LB_LIST,wtTextId(k_TXT_SAGE_REGION,0));
			xAddListboxData(LB_LIST,wtTextId(k_TXT_SAGE_REGION,1));
			xAddListboxData(LB_LIST,wtTextId(k_TXT_SAGE_REGION,2));
			xAddListboxData(LB_LIST,wtTextId(k_TXT_SAGE_REGION,3));
			xAddListboxData(LB_LIST,wtTextId(k_TXT_SAGE_REGION,4));
			xAddListboxData(LB_LIST,wtTextId(k_TXT_SAGE_REGION,5));
			xAddListboxData(LB_LIST,wtTextId(k_TXT_SAGE_REGION,6));
			xAddListboxData(LB_LIST,wtTextId(k_TXT_SAGE_REGION,7));
			xAddListboxData(LB_LIST,wtTextId(k_TXT_SAGE_REGION,8));
			l_nSubChoice = 0;
			break;
		}
		xSetListboxSelection(LB_LIST,l_nSubChoice);
	}

    return;
}


static void collectSageRewardChoices(void)
{
	xWORD i,x,y,dist,n;

	l_psl->nCount = 0;
	x = g.Ruin[l_nRuin].nX;
	y = g.Ruin[l_nRuin].nY;

	// Find any close A-Grade Ruins
	for (i=0;i<g.nMaxRuins;i++) {
		if (i == l_nRuin) continue;
		if (!g.Ruin[i].fAGrade) continue;
		if (g.Ruin[i].fExplored) continue;
		if (g.Ruin[i].bContains == RC_EMPTY) continue;
		if (g.Ruin[i].bContains == RC_SAGE) continue;
		dist = APPROX_DIST(g.Ruin[i].nX,g.Ruin[i].nY,x,y);
		if (dist < xkl_CLOSE) {
			n = l_psl->nCount;
			l_psl->nType[n] = g.Ruin[i].bContains;
			l_psl->nRuin[n] = i;
			l_psl->nItem[n] = g.Ruin[i].bContainsData;
			l_psl->nCount += 1;

			if (l_psl->nCount >= MAX_SAGELIST) break;
		}
	}
}

static void applySelectedSageReward(void)
{
	xBOOL fDisplay = (gDisplay.xGetCurrentView() == V_THESAGE);
	xWORD cx,cy,x,y,w,h,rx,ry;
	xWORD rui,itm,typ;
	char str[80];

	rui = l_psl->nRuin[l_nSubChoice];
	itm = l_psl->nItem[l_nSubChoice];
	typ = l_psl->nType[l_nSubChoice];

	if (fDisplay)
		gDisplay.xCloseDialog();

	switch (l_nChoice) {
	case CHOICE_GOLD:
		ccAdjustGold(l_nSide, l_nGold);
		break;

	case CHOICE_TREASURE:

		switch (typ) {
		case RC_ITEM:
			sprintf(str,wtTextId(k_TXT_SAGE_ITEM,3),g.Item[itm].szName,g.Ruin[rui].szName);
			break;
		case RC_GOLD:
			sprintf(str,wtTextId(k_TXT_SAGE_GOLD,3),g.Ruin[rui].szName);
			break;
		case RC_ALLIES:
			sprintf(str,wtTextId(k_TXT_SAGE_ALLIES,3),g.Ruin[rui].szName);
			break;
		case RC_MANA:
			sprintf(str,wtTextId(k_TXT_SAGE_MANA,3),g.Ruin[rui].szName);
			break;
		case RC_SPECIAL:
			sprintf(str,wtTextId(k_TXT_SAGE_MANA,3),g.Ruin[rui].szName);
			break;
		}
		ccExposeRuin(l_nSide, rui, TRUE, str); 
		break;

	case CHOICE_MAPS:

		rx = max(4,gMapHdr.nWidth/15);
		ry = max(5,gMapHdr.nHeight/15);

		switch(l_nSubChoice) {
		case 0:	 // CENTRE
			cx = gMapHdr.nWidth/2 + xDice(1,rx,-rx/2);
			cy = gMapHdr.nHeight/2 + xDice(1,ry,-ry/2);
			break;
		case 1:	 // N
			cx = gMapHdr.nWidth/2 + xDice(1,rx,-rx/2);
			cy = gMapHdr.nHeight/4 + xDice(1,ry,-ry/2);
			break;
		case 2:	 // NE
			cx = (3*gMapHdr.nWidth)/4 + xDice(1,rx,-rx/2);
			cy = gMapHdr.nHeight/4 +xDice(1,ry,-ry/2);
			break;
		case 3:	 // E
			cx = (3*gMapHdr.nWidth)/4 + xDice(1,rx,-rx/2);
			cy = gMapHdr.nHeight/2 + xDice(1,ry,-ry/2);
			break;
		case 4:	 // SE
			cx = (3*gMapHdr.nWidth)/4 + xDice(1,rx,-rx/2);
			cy = (3*gMapHdr.nHeight)/4 + xDice(1,ry,-ry/2);
			break;
		case 5:	 // S
			cx = gMapHdr.nWidth/2 + xDice(1,rx,-rx/2);
			cy = (3*gMapHdr.nHeight)/4 + xDice(1,ry,-ry/2);
			break;
		case 6:	 // SW
			cx = gMapHdr.nWidth/4 + xDice(1,rx,-rx/2);
			cy = (3*gMapHdr.nHeight)/4 + xDice(1,ry,-ry/2);
			break;
		case 7:	 // W
			cx = gMapHdr.nWidth/4 + xDice(1,rx,-rx/2);
			cy = gMapHdr.nHeight/2 + xDice(1,ry,-ry/2);
			break;
		case 8:	 // NW
			cx = gMapHdr.nWidth/4 + xDice(1,rx,-rx/2);
			cy = gMapHdr.nHeight/4 + xDice(1,ry,-ry/2);
			break;
		}

		x = cx - xDice(1,rx,rx);
		y = cy - xDice(1,ry,ry);
		w = xDice(1,rx*2,rx*2);
		h = xDice(1,ry*2,ry*2);

		ccExposeMap(l_nSide,x,y,w,h);
		break;
	}

}

static void showSageRewardDetails(xWORD p_nItem)
{
	xINT x,y;
	xWORD rui,itm,typ;
	char str[256],head[80];

	POINT pt;
	gpDirectDraw->CursorPosition(&pt);  // Oh no - A Gratuitous Windows call!!!
	x = (xWORD) pt.x;
	y = (xWORD) pt.y;

	gDisplay.xModifyForOffsetNeg(&x,&y);

	rui = l_psl->nRuin[p_nItem];
	itm = l_psl->nItem[p_nItem];
	typ = l_psl->nType[p_nItem];


	switch (l_nChoice) {
	case CHOICE_GOLD:
		strcpy (head,wtTextId(k_TXT_SAGE_GEM,1));
		sprintf(str, wtTextId(k_TXT_SAGE_GEM,2),goldString(l_nGold));
		openTextInformationDialog(head,str,x,y);
		break;

	case CHOICE_TREASURE:

		switch (typ) {
		case RC_ITEM:
			openItemInformationDialog(itm,x,y);
			break;
		case RC_GOLD:
			strcpy (head,wtTextId(k_TXT_SAGE_GOLD,1));
			sprintf(str, wtTextId(k_TXT_SAGE_GOLD,2));
			openTextInformationDialog(head,str,x,y);
			break;
		case RC_ALLIES:
			strcpy (head,wtTextId(k_TXT_SAGE_ALLIES,1));
			sprintf(str, wtTextId(k_TXT_SAGE_ALLIES,2));
			openTextInformationDialog(head,str,x,y);
			break;
		case RC_MANA:
			strcpy (head,wtTextId(k_TXT_SAGE_MANA,1));
			sprintf(str, wtTextId(k_TXT_SAGE_MANA,2));
			openTextInformationDialog(head,str,x,y);
			break;
		case RC_SPECIAL:
			strcpy (head,wtTextId(k_TXT_SAGE_SPECIAL,1));
			sprintf(str, wtTextId(k_TXT_SAGE_SPECIAL,2));
			openTextInformationDialog(head,str,x,y);
			break;
		}
		break;

	case CHOICE_MAPS:

		strcpy (head,wtTextId(k_TXT_SAGE_MAPS,0));
		sprintf(str, wtTextId(k_TXT_SAGE_MAPS,1));
		openTextInformationDialog(head,str,x,y);
		break;
	}

}



// End of THESAGE.CPP
