// VECTMAP.CPP
//
// Code file for the view: V_VECTMAP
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
#include "game/ui/world/vector_map_dialog.h"
#include "game/ui/view_ids/vector_map_dialog_ids.h"


// Static function declarations
static xWORD handleVectorMapEvent(xcEvent *p_e);
static void updateVectorMapControls(void);
static void updateVectorMapCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleVectorMapLifecycle(xWORD p_nFlag);
static void drawVectorMapElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void drawVectorMapDialogContents(BOOL p_fDrawAll);

static xWORD l_nCity;


/////////////////////////////////////////////////////////
//
// openVectorMapDialog()
//
void openVectorMapDialog(xWORD x, xWORD y)
{
	xWORD a = gCurrent[g.nThisPlayer].nArmy;
	if (!a) return;
	l_nCity = getCityAt(g.Army[a].nX,g.Army[a].nY);
	if (l_nCity < 0) return;

	POINT pt;
	gpDirectDraw->CursorPosition(&pt);  // Look Out It's a WIN95 System Call AAARRGGGHHH
	x = (xWORD) pt.x;
	y = (xWORD) pt.y;

	xINT iX=-1, iY=-1;

	if (x >= 0 && y >= 0)
		xGetDialogCentreCoords(DLG_VECTMAP,x,y,&iX,&iY);

 	gBigStratDisplay.Init(0,0,200,250,NULL,TRUE);
	gBigStratDisplay.SetMode(STRATMODE_VECTORTO,l_nCity);

    gDisplay.xOpenDialog(DLG_VECTMAP, handleVectorMapEvent, updateVectorMapControls, updateVectorMapCursor, handleVectorMapLifecycle, drawVectorMapElement, iX, iY);

    drawVectorMapDialogContents(TRUE);
    xUpdateActiveControlStates();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// handleVectorMapEvent()
//
static xWORD handleVectorMapEvent(xcEvent *p_e)
{
	xWORD c,lx,ly,x,y;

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
            switch (p_e->xGetMessage()) {
                case PAD_STRAT:
					lx = (xWORD) p_e->xGetLocalX();
					ly = (xWORD) p_e->xGetLocalY();
					gBigStratDisplay.LocalOverviewPixelsToMapCoordinates(lx, ly, &x, &y);
					c = getNearestCityAt(x,y,g.nThisPlayer,TRUE);
                    gDisplay.xCloseDialog();
					if (c == l_nCity) {
						writeScreenMessage(wtTextId(k_TXT_VECTOR_ORIGIN,0));
						writeScreenMessage(wtTextId(k_TXT_VECTOR_ORIGIN,1));
					} else if (c < 0 || g.City[c].bOwner != g.nThisPlayer) {
						writeScreenMessage(wtText(k_TXT_VECTOR_ERROR));
					} else {
						ccVectorGroupToCity(g.nThisPlayer,c);
						writeScreenMessage(wtText(k_TXT_VECTOR_OK));
					}
                    break;
            }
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
// updateVectorMapControls()
//
static void updateVectorMapControls(void)
{
    xSetButtonState(PAD_STRAT,xk_UP);
    xSetButtonState(BUTT_DONE,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// updateVectorMapCursor()
//
static void updateVectorMapCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
	if (checkCountdownCursor()) return;
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
 	xcPad *ppad = GETPAD(PAD_STRAT);
	if (!ppad) {
		ARROWCURS
		return;
	}
	if (ppad->xContains(p_iX,p_iY)) idButt = PAD_STRAT;

    if (idButt) {
		if (gfWindowsCursors) {
			SETCURS(IDC_POINTER)
		} else {
			if (idButt == PAD_STRAT) {
				xWORD lx,ly,x,y;
				lx = p_iX - ppad->xLeft();
				ly = p_iY - ppad->xTop();
				gBigStratDisplay.LocalOverviewPixelsToMapCoordinates(lx, ly, &x, &y);
				xWORD c = getNearestCityAt(x,y,g.nThisPlayer,TRUE);
				xWORD nRealTime,nTime = getVectoringDistance(l_nCity,c);
				if (c == l_nCity) nTime = CANNOT_VECTOR;
				switch (nTime) {
				case ARMY_IN_TRANSIT1:
					nRealTime = 1;
					SETANIMCURS(CURS_VECTOR1);
					break;
				case ARMY_IN_TRANSIT2:
					nRealTime = 2;
					SETANIMCURS(CURS_VECTOR2);
					break;
				case ARMY_IN_TRANSIT3:
					nRealTime = 3;
					SETANIMCURS(CURS_VECTOR3);
					break;
				case ARMY_IN_TRANSIT4:
					nRealTime = 4;
					SETANIMCURS(CURS_VECTOR4);
					break;
				case ARMY_IN_TRANSIT5:
					nRealTime = 5;
					SETANIMCURS(CURS_VECTOR5);
					break;
				default:
					nRealTime = 0;
					ARROWCURS
					break;
				}
				if (nRealTime == 0) {
					xSetFormattedLabelText(STRV_DEST,wtTextId(k_TXT_VECTOR_DEST,2),g.City[c].szName);
				} else if (nRealTime == 1) {
					xSetFormattedLabelText(STRV_DEST,wtTextId(k_TXT_VECTOR_DEST,0),g.City[c].szName,nRealTime);
				} else {
					xSetFormattedLabelText(STRV_DEST,wtTextId(k_TXT_VECTOR_DEST,1),g.City[c].szName,nRealTime);
				}
				xRefresh();

			} else {
				xSetLabelText(STRV_DEST,"");
				//xSetStrvf(STRV_DEST,"idButt (%d,%d) Pad(%d,%d)",p_iX,p_iY,ppad->xLeft(),ppad->xTop());
				xRefresh();
				SETCURS(IDC_POINTER)
			}
		}
    } else {
		xSetLabelText(STRV_DEST,"");
		//xSetStrvf(STRV_DEST,"noButt (%d,%d) Pad(%d,%d)",p_iX,p_iY,ppad->xLeft(),ppad->xTop());
		xRefresh();
		ARROWCURS
	}
    return;
}


/////////////////////////////////////////////////////////
//
// handleVectorMapLifecycle()
//
static void handleVectorMapLifecycle(xWORD p_nFlag)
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
// drawVectorMapElement()
//
static void drawVectorMapElement(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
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
// drawVectorMapDialogContents()
//
static void drawVectorMapDialogContents(BOOL p_fDrawAll)
{
    return;
}



// End of VECTMAP.CPP
