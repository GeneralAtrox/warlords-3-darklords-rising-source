// SCNITEM.CPP
//
// Code file for the view: V_SCNITEM
//

// LOCALIZATION FRIENDLY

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
#include "scnitem.h"
#include "vscnitem.h"

#include "power.h"
#include "iteminf.h"


// Static function declarations
static xWORD scnitemEvent(xcEvent *p_e);
static void scnitemLegal(void);
static void scnitemCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void scnitemPrePost(xWORD p_nFlag);
static void scnitemDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_scnitem(BOOL p_fDrawAll);



/////////////////////////////////////////////////////////
//
// openScnitem()
//
void openScnitem(void)
{
    gDisplay.xOpenDialog(DLG_SCNITEM, scnitemEvent, scnitemLegal, scnitemCursor, scnitemPrePost, scnitemDraw,-1,-1,-1,TRUE);

    draw_scnitem(TRUE);
    xLegalButtons();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// scnitemEvent()
//
static xWORD scnitemEvent(xcEvent *p_e)
{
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
 			//openIteminf((xWORD)p_e->xGetData(),p_e->xGetX(),p_e->xGetY());
            break;
        case xk_ET_LBRCLICK:
			ix = p_e->xGetX();
			iy = p_e->xGetY();
			gDisplay.xModifyForOffsetNeg(&ix,&iy);
			openIteminf((xWORD)p_e->xGetData(),ix,iy);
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
// scnitemLegal()
//
static void scnitemLegal(void)
{
    xSetButton(BUTT_DONE,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// scnitemCursor()
//
static void scnitemCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
	if (checkCountdownCursor()) return;
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// scnitemPrePost()
//
static void scnitemPrePost(xWORD p_nFlag)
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
// scnitemDraw()
//
static void scnitemDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
{
	xWORD picid,nCost;
	ITEM *pitm;
	char str[64];

    switch (p_id) {
        case LB_LIST:
			// Draw the icon
			pitm = &(g.Item[p_iData]);
			picid = pitm->bIconId;
			xTransScr(BM_ITEMS,(picid%8)*ITEM_WIDTH,(picid/8)*ITEM_HEIGHT,
					  ITEM_WIDTH,ITEM_HEIGHT,
					  p_iX,p_iY);
			// Draw the name
			xSetFont(FO_SMALL,kWhite,0,0,0x00);
			xStringL(p_iX+ITEM_WIDTH+4, p_iY+9, pitm->szName);

			// Cost
			nCost = getItemValue(p_iData);
			xSetFont(FO_SMALL,kYellow,0,0,0x00);
			xStringL(p_iX+ITEM_WIDTH+160, p_iY+9, goldString(nCost));

			// Draw power 1
			getPowerName(&(pitm->Power[0]),TRUE,str);
			xSetFont(FO_SMALL,kBrownTextOff,0,0,0x00);
			xStringL(p_iX+ITEM_WIDTH+215, p_iY+9, str);

			// Draw power 2
			if (pitm->Power[1].nType) {
				getPowerName(&(pitm->Power[1]),TRUE,str);
				xSetFont(FO_SMALL,kBrownTextOff,0,0,0x00);
				xStringL(p_iX+ITEM_WIDTH+320, p_iY+9, str);
			}

            break;
        default:
            break;
    }
    return;
}


/////////////////////////////////////////////////////////
//
// draw_scnitem()
//
static void draw_scnitem(BOOL p_fDrawAll)
{
	if (p_fDrawAll) {

		// Set up listbox
		xcListboxGfx *plb;
		plb = GETLBOXGFX(LB_LIST);
		if (plb) {
			plb->xResetData();
			plb->xAddDataList(g.nMaxItems);
		}

		// How Many?
		if (g.nMaxItems == 1)
			xSetStrvf(STRV_TEXT,wtTextId(k_TXT_SCENITEM,0),g.nMaxItems);
		else
			xSetStrvf(STRV_TEXT,wtTextId(k_TXT_SCENITEM,1),g.nMaxItems);
	}
    return;
}



// End of SCNITEM.CPP
