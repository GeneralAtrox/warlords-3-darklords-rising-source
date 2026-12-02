// EXPMAP.CPP
//
// Code file for the view: V_EXPMAP
//

// LOCALIZATION FRIENDLY

#include "game/platform/game_pch.h" 
#include "engine/sage/core/sage4.h"
#include "game/platform/resources/resource.h"
#include "game/platform/game_application.h"
#include "engine/sage/core/debug.h"
#include "game/rules/game_state.h"
#include "game/resources/sage_resource_ids.h"
#include "game/rules/game_state_access.h"
#include "game/network/game_communications.h"
#include "game/ui/setup/help_dialog.h"
#include "game/ui/setup/main_screen.h"
#include "game/ui/map_display.h"
#include "game/ui/strategic_display.h"
#include "game/rules/city_production.h"
#include "game/rules/army_data.h"
#include "game/ui/world/expose_map_dialog.h"
#include "game/ui/view_ids/expose_map_dialog_ids.h"
#include "game/rules/turn_processing.h"
#include "game/ui/game_frame.h"


// Static function declarations
static xWORD handleExposeMapEvent(xcEvent *p_e);
static void updateExposeMapControls(void);
static void updateExposeMapCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleExposeMapLifecycle(xWORD p_nFlag);
static void drawExposeMapElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void drawExposeMapDialogContents(BOOL p_fDrawAll);



/////////////////////////////////////////////////////////
//
// openExposeMapDialog()
//
void openExposeMapDialog(void)
{
    gDisplay.xOpenDialog(DLG_EXPMAP, handleExposeMapEvent, updateExposeMapControls, updateExposeMapCursor, handleExposeMapLifecycle, drawExposeMapElement);

    drawExposeMapDialogContents(TRUE);
    xUpdateActiveControlStates();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// handleExposeMapEvent()
//
static xWORD handleExposeMapEvent(xcEvent *p_e)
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
					continuePlayerSetup(CPS_CHECKTOEXPOSEMAP);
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
				default:
					gDisplay.xCloseDialog();
					continuePlayerSetup(CPS_CHECKTOEXPOSEMAP);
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
        default:
            break;
    }
    return xk_NO_ERROR;
}


/////////////////////////////////////////////////////////
//
// updateExposeMapControls()
//
static void updateExposeMapControls(void)
{
    xSetButtonState(BUTT_DONE,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// updateExposeMapCursor()
//
static void updateExposeMapCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// handleExposeMapLifecycle()
//
static void handleExposeMapLifecycle(xWORD p_nFlag)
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

static void drawExposeMapElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
{
	switch(p_id) {
	case IM_EXPMAP:
		drawFrame128(IMD_EXPMAP,p_iX,p_iY);
		break;
	}
	return;
}



/////////////////////////////////////////////////////////
//
// drawExposeMapDialogContents()
//
static void drawExposeMapDialogContents(BOOL p_fDrawAll)
{
    return;
}

xBOOL checkToExposeMap(xWORD p_nSide)
{
	xBOOL fSeenAll = TRUE;
	xWORD i,x,y,test;
	MAP *pmap[4];

	if (!g.Options.fHiddenMap) return FALSE;
	if (g.Player[p_nSide].fExposedMap) return FALSE;

	test = 0x01 << p_nSide;

	// Has this player seen every city on the map?
	for (i=0;i<g.nMaxCities;i++) {
		x = g.City[i].nX;
		y = g.City[i].nY;
		pmap[0] = PMAPXY(x,y);
		pmap[1] = PMAPXY(x+1,y);
		pmap[2] = PMAPXY(x,y+1);
		pmap[3] = PMAPXY(x+1,y+1);

		if ((pmap[0]->bSideSeen & test) || 
			(pmap[1]->bSideSeen & test) ||
			(pmap[2]->bSideSeen & test) ||
			(pmap[3]->bSideSeen & test)) {
				// Great!  I've seen at least one square of this city
		} else {
				// Haven't seen him yet!
				fSeenAll = FALSE;
				break;
		}
	}

	return fSeenAll;
}

void exposeMap(xWORD p_nSide)
{
	ccExposeMap(p_nSide,0,0,gMapHdr.nWidth,gMapHdr.nHeight);
	return;
}

void msgExposeMap(xWORD p_nSide, xWORD p_nX, xWORD p_nY,
						xWORD p_nW, xWORD p_nH)
{
	// SANITY CHECK!
	if (p_nX < 0) {
		p_nW += p_nX;
		p_nX = 0;
	}
	if (p_nY < 0) {
		p_nH += p_nY;
		p_nY = 0;
	}
	if (p_nX + p_nW >= gMapHdr.nWidth) {
		p_nW = gMapHdr.nWidth - p_nX;
	}
	if (p_nY + p_nH >= gMapHdr.nHeight) {
		p_nH = gMapHdr.nHeight - p_nY;
	}

	xWORD x,y;
	xWORD flag;
	MAP *pmap;

	flag = 0x01 << p_nSide;

	for (y=p_nY;y<p_nY+p_nH;y++) {
		for (x=p_nX;x<p_nX+p_nW;x++) {
			pmap = PMAPXY(x,y);
			pmap->bSideSeen |= flag;
		}
	}

	if (p_nX == 0 && p_nY == 0 && 
		p_nW == gMapHdr.nWidth && p_nH == gMapHdr.nHeight)
			g.Player[p_nSide].fExposedMap = TRUE;


	if (g.nThisPlayer == p_nSide) {
		initSeenTurn(p_nSide);
		if (gDisplay.xGetCurrentView() == V_MAINSCR) {
			gStratDisplay.ForceMode(STRATMODE_STRAT);
			gMapDisplay.Redraw();
			gStratDisplay.Redraw();
			xUpdateActiveControlStates();
			xRefresh();
		}
	}
}


// End of EXPMAP.CPP
