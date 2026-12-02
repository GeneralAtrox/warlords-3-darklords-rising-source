// VECTOR.CPP
//
// Code file for the view: V_VECTOR
//

// LOCALIZATION FRIENDLY

#include "game/platform/game_pch.h"
#include "engine/sage/core/sage4.h"
#include "game/platform/resources/resource.h"
#include "game/resources/sage_resource_ids.h"
#include "game/platform/game_application.h"
#include "game/rules/game_state.h"
#include "game/network/game_communications.h"
#include "game/ui/setup/help_dialog.h"
#include "game/ui/setup/main_screen.h"
#include "game/rules/army_data.h"
#include "game/rules/turn_processing.h"
#include "game/rules/game_state_access.h"
#include "game/rules/selection.h"
#include "game/ui/map_display.h"
#include "game/ui/strategic_display.h"
#include "game/ui/world/city_production_dialog.h"
#include "game/rules/city_production.h"
#include "game/ui/world/vector_dialog.h"
#include "game/ui/view_ids/vector_dialog_ids.h"

#include "game/ui/setup/tutorial_dialog.h"


// Static function declarations
static xWORD vectorEvent(xcEvent *p_e);
static void updateVectorControls(void);
static void vectorCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleVectorLifecycle(xWORD p_nFlag);
static void vectorDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_vector(BOOL p_fDrawAll);

#define CREATEVECTOR 0
#define MOVEVECTOR 1
static xBYTE l_bMode;
static xWORD l_nCurrCity;
static xWORD l_nSource;
static xWORD l_nDest;

static xBOOL l_fMissedNotify;

/////////////////////////////////////////////////////////
//
// openVector()
//
void openVector(void)
{

	l_bMode = CREATEVECTOR;
	l_nSource = l_nDest = l_nCurrCity = -1;
	l_fMissedNotify = FALSE;

	gBigStratDisplay.Init(0,0,200,250,NULL,TRUE);
	gBigStratDisplay.SetMode(STRATMODE_VECTORING,-1);

    gDisplay.xOpenDialog(DLG_VECTOR, vectorEvent, updateVectorControls, vectorCursor, handleVectorLifecycle, vectorDraw);

    draw_vector(TRUE);
    xUpdateActiveControlStates();
    xRefresh();

	recalcNumCities();
	if (g.fTutorial && !g.tutorialFlags.fVectoring && gNumCities[g.nThisPlayer] > 1) {
		g.tutorialFlags.fVectoring = TRUE;
		openTutorialDialog(wtTextId(k_TXT_TUTE,7),"T_VECTOR.TXT",kPathScenario);
	}
    return;
}


/////////////////////////////////////////////////////////
//
// vectorEvent()
//
static xWORD vectorEvent(xcEvent *p_e)
{
	xWORD lx,ly,x,y,c,i;

    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
            break;
        case xk_ET_COMMAND:
            break;
        case xk_ET_CHECKBOX:
            switch (p_e->xGetMessage()) {
                case BUTT_MOVEALL:
					if (p_e->xGetData())
						l_bMode = MOVEVECTOR;
					else
						l_bMode = CREATEVECTOR;
					draw_vector(TRUE);
					xUpdateActiveControlStates();
					xRefresh();
                    break;
            }
            break;
        case xk_ET_BUTTON:
            switch (p_e->xGetMessage()) {
                case BUTT_DONE:
                    gDisplay.xCloseDialog();
                    break;
                case BUTT_CANCELALL:
					for (i=0;i<g.nMaxCities;i++) {
						if (g.City[i].bOrderTo >= 0 &&
							g.City[i].bOwner == g.nThisPlayer &&
							g.City[i].bLevel > 0) {

							ccCityVector(i,-1);
							draw_vector(FALSE);
							xUpdateActiveControlStates();
							xRefresh();
							gTimer.xWait(1);
						}
					}
                    break;
            }
            break;
        case xk_ET_PADDOWN:
            switch (p_e->xGetMessage()) {
                case PAD_STRAT:
					lx = (xWORD) p_e->xGetLocalX();
					ly = (xWORD) p_e->xGetLocalY();
					gBigStratDisplay.LocalOverviewPixelsToMapCoordinates(lx, ly, &x, &y);
					c = getNearestCityAt(x,y,g.nThisPlayer,TRUE);
					l_nCurrCity = c;
					if (c < 0) break;

					if (l_bMode == CREATEVECTOR) {
						if (g.City[l_nCurrCity].bOrderTo >= 0) {
							ccCityVector(l_nCurrCity,-1);
						}
					} else {  // MOVEVECTOR
						if (l_nSource < 0) {
							l_nSource = c;
						} else if (l_nDest < 0) {
							if (c == l_nSource) {
								l_nSource = l_nDest = -1;
								break;
							}
							l_nDest = c;
							for (i=0;i<g.nMaxCities;i++) {
								if (g.City[i].bOrderTo == l_nSource) {
									if (i == l_nDest) {
										ccCityVector(i,-1);
									} else {
										ccCityVector(i,l_nDest);
									}
									draw_vector(FALSE);
									xUpdateActiveControlStates();
									xRefresh();
									gTimer.xWait(1);
								}
							}
							xSetCheckbox(BUTT_MOVEALL,FALSE);
							l_bMode = CREATEVECTOR;
							draw_vector(TRUE);
							xUpdateActiveControlStates();
							xRefresh();
							l_nSource = l_nDest = -1;
						} else {
							l_nSource = l_nDest = -1;
						}
					}

                    break;
            }
            break;
        case xk_ET_PADUP:
            switch (p_e->xGetMessage()) {
                case PAD_STRAT:
					if (l_nCurrCity < 0) break;
					lx = (xWORD) p_e->xGetLocalX();
					ly = (xWORD) p_e->xGetLocalY();
					gBigStratDisplay.LocalOverviewPixelsToMapCoordinates(lx, ly, &x, &y);
					c = getNearestCityAt(x,y,g.nThisPlayer,TRUE);

					if (l_bMode == CREATEVECTOR) {
						if (c == l_nCurrCity) {
							if (g.City[l_nCurrCity].bOrderTo >= 0) {
								ccCityVector(l_nCurrCity,-1);
							}
						} else {
							if (g.City[l_nCurrCity].bOrderTo != c) {
								ccCityVector(l_nCurrCity,c);
							}
						}
					} else {

						if (c != l_nCurrCity) {

							for (i=0;i<g.nMaxCities;i++) {
								if (g.City[i].bOrderTo == l_nCurrCity) {
									ccCityVector(i,c);
								}
							}

							l_nCurrCity = c;

							// Clean up anything pointing to itself
							for (i=0;i<g.nMaxCities;i++) {
								if (g.City[i].bOrderTo == i) {
									ccCityVector(i,-1);
								}
							}

							gBigStratDisplay.ForceMode(STRATMODE_VECTORING,-1);
							xRequestIconRedraw(IM_STRAT);
							xRefresh();
						}

					}

					// Wait for another click
					l_nCurrCity = -1;

                    break;
            }
            break;
        case xk_ET_PADMOVE:
            switch (p_e->xGetMessage()) {
                case PAD_STRAT:
					if (l_nCurrCity < 0) break;
					lx = (xWORD) p_e->xGetLocalX();
					ly = (xWORD) p_e->xGetLocalY();
					gBigStratDisplay.LocalOverviewPixelsToMapCoordinates(lx, ly, &x, &y);
					c = getNearestCityAt(x,y,g.nThisPlayer,TRUE);

					if (l_bMode == CREATEVECTOR) {
						if (c == l_nCurrCity) {
							if (g.City[l_nCurrCity].bOrderTo >= 0) {
								ccCityVector(l_nCurrCity,-1);
							}
						} else {
							if (g.City[l_nCurrCity].bOrderTo != c) {
								ccCityVector(l_nCurrCity,c);
							}
						}
					} else {  // MOVEVECTOR

						/*if (c != l_nCurrCity) {

							for (i=0;i<g.nMaxCities;i++) {
								if (g.City[i].bOrderTo == l_nCurrCity) {
									ccCityVector(l_nCurrCity,c);
								}
							}

							l_nCurrCity = c;

							gBigStratDisplay.ForceMode(STRATMODE_VECTORING,-1);
							xMarkIcon(IM_STRAT);
							xRefresh();
						}*/

					}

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
            break;
        case xk_ET_SCROLLBAR:
            break;
		case xk_ET_TIMER:
			checkCountdown();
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
// updateVectorControls()
//
static void updateVectorControls(void)
{
	xWORD i,cnt=0;

	for (i=0;i<g.nMaxCities;i++) {
		if (g.City[i].bOrderTo >= 0) {
			cnt++;
		}
	}

	// STRAT MAP
	xEnableButton(PAD_STRAT);
	xSetButtonState(PAD_STRAT,xk_UP);

	xSetButtonState(BUTT_MOVEALL,(cnt>0)?xk_UP:xk_NOTACTIVE);
	xSetButtonState(BUTT_CANCELALL,(cnt>0)?xk_UP:xk_NOTACTIVE);

    xSetButtonState(BUTT_DONE,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// vectorCursor()
//
static void vectorCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
	if (checkCountdownCursor()) return;
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// handleVectorLifecycle()
//
static void handleVectorLifecycle(xWORD p_nFlag)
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
			if (l_fMissedNotify) {
				msgNotifyVector(0);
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
// vectorDraw()
//
static void vectorDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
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
// draw_vector()
//
static void draw_vector(BOOL p_fDrawAll)
{
	if (p_fDrawAll) {

		if (l_bMode == CREATEVECTOR) {
			xSetDocFile(DOC_INFO,"DATA\\VECTOR.TXT");
		} else {
			xSetDocFile(DOC_INFO,"DATA\\VMOVEALL.TXT");
		}
	}

	xRequestIconRedraw(IM_STRAT);

    return;
}

void msgCityVector(xWORD p_nCity, xWORD p_nDest)
{
	g.City[p_nCity].bOrderTo = (char) p_nDest;

	if (gDisplay.xGetCurrentView() == V_VECTOR && 
		g.City[p_nCity].bOwner == g.nThisPlayer) {

			gBigStratDisplay.ForceMode(STRATMODE_VECTORING,-1);
			xRequestIconRedraw(IM_STRAT);
			xUpdateActiveControlStates();
			xRefresh();
	}

	return;
}


void msgNotifyVector(xWORD p_city)
{
	l_fMissedNotify = TRUE;
	if (gDisplay.xGetCurrentView() == V_VECTOR) {
		l_fMissedNotify = FALSE;
		gBigStratDisplay.ForceMode(STRATMODE_VECTORING,-1);
		xRequestIconRedraw(IM_STRAT);
		xUpdateActiveControlStates();
		xRefresh();
	}

}


// End of VECTOR.CPP
