// SHOWQST.CPP
//
// Code file for the view: V_SHOWQST
//

// LCOALIZATION FRIENDLY

#include <stdafx.h>
#include <sage4.h>
#include "resource.h"
#include "res.h"
// User include file (SAGE.INC)
#include "war3.h"
#include "extern.h"
#include "comms.h"
#include "mainscr.h"
#include "army.h"
#include "turn.h"
#include "ds.h"
#include "select.h"
#include "mapdisp.h"
#include "strdisp.h"
#include "prod.h"
#include "prodcty.h"
#include "fight.h"
#include "help.h"
// End of user include file
#include "showqst.h"
#include "vshowqst.h"
#include "quest.h"

#include "yesno.h"
#include "msgarea.h"


// Static function declarations
static xWORD showqstEvent(xcEvent *p_e);
static void showqstLegal(void);
static void showqstCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void showqstPrePost(xWORD p_nFlag);
static void showqstDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_showqst(BOOL p_fDrawAll);

static void saqCallback(xBOOL p_fResult);

static xDWORD l_lTime=0;

/////////////////////////////////////////////////////////
//
// openShowqst()
//
void openShowqst(void)
{
	l_lTime = gTimer.xGetTimer();

	if (!g.Quest[g.nThisPlayer].fUsed) return;

	gBigStratDisplay.Init(0,0,200,250,NULL,TRUE);
	gBigStratDisplay.SetMode(STRATMODE_QUEST,-1);

    gDisplay.xOpenDialog(DLG_SHOWQST, showqstEvent, showqstLegal, showqstCursor, showqstPrePost, showqstDraw);

    draw_showqst(TRUE);
    xLegalButtons();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// showqstEvent()
//
static xWORD showqstEvent(xcEvent *p_e)
{
	char str[80];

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
                case BUTT_SETASIDE:
					if (gTimer.xGetTimer() < l_lTime+500L) break;
					//gDisplay.xCloseDialog();
					strcpy(str,	wtTextId(k_TXT_SETASIDEQUEST_YN,4+g.Quest[g.nThisPlayer].nDifficulty));
					openYesno(wtTextId(k_TXT_SETASIDEQUEST_YN,0),
						wtTextId(k_TXT_SETASIDEQUEST_YN,1),
						wtTextId(k_TXT_SETASIDEQUEST_YN,2),
						wtTextId(k_TXT_SETASIDEQUEST_YN,3),
						str,
						saqCallback,TRUE,FALSE);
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
// showqstLegal()
//
static void showqstLegal(void)
{
#ifdef WARLORDS_3_DELUXE
    xSetButton(BUTT_SETASIDE,xk_UP);
#endif
    xSetButton(BUTT_DONE,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// showqstCursor()
//
static void showqstCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
	if (checkCountdownCursor()) return;
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// showqstPrePost()
//
static void showqstPrePost(xWORD p_nFlag)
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
// showqstDraw()
//
static void showqstDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
{
    switch (p_id) {
        case IM_STRAT:
			gBigStratDisplay.Redraw(FALSE,p_iX,p_iY);
            break;
        default:
            break;
    }
    return;
}


/////////////////////////////////////////////////////////
//
// draw_showqst()
//
static void draw_showqst(BOOL p_fDrawAll)
{
	char str[512];

	if (p_fDrawAll) {
		getQuestLongName(&(g.Quest[g.nThisPlayer]),str);
		xSetDocString(DOC_QUEST,str);

		xSetStrv(STRV_QUEST,wtTextId(k_TXT_QUESTRATING,g.Quest[g.nThisPlayer].nDifficulty));
	}
    return;
}

void msgSetAsideQuest(xWORD p_nSide)
{
#ifdef WARLORDS_3_DELUXE
	xWORD x,y;
	char szName[40];

	x = g.Army[g.Quest[p_nSide].nHero].nX;
	y = g.Army[g.Quest[p_nSide].nHero].nY;
	strcpy(szName,g.Hero[g.Army[g.Quest[p_nSide].nHero].bHeroId].szName);

	g.Quest[p_nSide].fUsed = FALSE;

	switch (g.Quest[p_nSide].nDifficulty) {
	case EASY_QUEST:
	case COMPUTER_EASY_QUEST:
		g.nQuestPenalty[p_nSide] = QUEST_PENALTY_EASY;
		break;
	case AVERAGE_QUEST:
	case COMPUTER_HARD_QUEST:
		g.nQuestPenalty[p_nSide] = QUEST_PENALTY_MEDIUM;
		break;
	case HARD_QUEST:
	case COMPUTER_AGRADE_QUEST:
		g.nQuestPenalty[p_nSide] = QUEST_PENALTY_HARD;
		break;
	}

	if (g.nThisPlayer == p_nSide) {
		char str[80];
		//gDisplay.xCloseDialog();		
		writeScreenMessage(wtTextId(k_TXT_SETASIDEQUEST,0),40);
		sprintf(str,wtTextId(k_TXT_SETASIDEQUEST,1), g.nQuestPenalty[p_nSide]);
		writeScreenMessage(str,50);
	}

	gMessageArea.AddMessage(AM_SETASIDE,p_nSide,p_nSide,szName,x,y);

#endif

    xLegalButtons();
    xRefresh();
	return;
}

static void saqCallback(xBOOL p_fResult)
{
	if (p_fResult) {
		gDisplay.xCloseDialog();
		ccSetAsideQuest(g.nThisPlayer);
	}
}


// End of SHOWQST.CPP
