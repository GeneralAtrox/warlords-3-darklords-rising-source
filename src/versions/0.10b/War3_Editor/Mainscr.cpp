// MAINSCR.CPP
//
// Code file for the view: V_MAINSCR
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
// End of user include file
#include "mainscr.h"
#include "vmainscr.h"

#include "load.h"
#include "mapdisp.h"
#include "strdisp.h"
#include "seltile.h"
#include "addterr.h"
#include "remap.h"
#include "popmenu.h"
#include "edsite.h"
#include "edruin.h"
#include "edcity.h"
#include "edarmy.h"
#include "editem.h"
#include "edhero.h"

#include <debug.h>
#define DL 0


// Static function declarations
static xWORD mainscrEvent(xcEvent *p_e);
static void mainscrLegal(void);
static void mainscrCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void mainscrPrePost(xWORD p_nFlag);
static void mainscrDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_mainscr(BOOL p_fDrawAll);

static void callbackDrawScreen(void);

static void updateNumbers(void);

xWORD g_nMode=MODE_TERRAIN;
xWORD g_nTT=0;
xWORD g_nTile = -1;
xWORD g_nBrush = 0;

/////////////////////////////////////////////////////////
//
// openMainscr()
//
void openMainscr(void)
{
	g_nBrush = 0;
	g_nMode = MODE_TERRAIN;
	g_nTile = -1;
	if (!loadScenario()) {
		openMessage(wtText(k_TXT_ERRORSCENARIO));
		return;
	}
	gTimer.xSetTimerCallbackFn(1,callbackDrawScreen,1);

    gDisplay.xOpenScreen(SCR_MAINSCR, mainscrEvent, mainscrLegal, mainscrCursor, mainscrPrePost, mainscrDraw);

    draw_mainscr(TRUE);
    xLegalButtons();
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// mainscrEvent()
//
static xWORD mainscrEvent(xcEvent *p_e)
{
	xWORD nMouseButt;
	xWORD nX,nY,nExtraX,nExtraY,nLocalX,nLocalY,nId,mx,my,i,modx,mody;
	MAP *pmap;

    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
            break;
        case xk_ET_COMMAND:
            break;
        case xk_ET_BUTTON:
            switch (p_e->xGetMessage()) {
                case BUTT_COMMANDS:
                    openPopmenu(p_e->xGetX(),p_e->xGetY());
                    break;
                case BUTT_REMAP:
					WAITCURS;
					remapAll(FALSE);
					draw_mainscr(FALSE);
					xLegalButtons();
					xRefresh();
                    break;
                case BUTT_SAVE:
					doSave();
                    break;
                case BUTT_TILE:
					g_nMode = MODE_TERRAIN;
					xSetRadioGroup(BUTT_MODE0);
					openSeltile(g_nTT,&g_nTile);
                    break;
            }
            break;
        case xk_ET_RADIOBUTT:
             switch (p_e->xGetMessage()) {
                case BUTT_MODE0:
                case BUTT_MODE1:
                case BUTT_MODE2:
                case BUTT_MODE3:
                case BUTT_MODE4:
                case BUTT_MODE5:
                case BUTT_MODE6:
                case BUTT_MODE7:
                case BUTT_MODE8:
					g_nMode = (xWORD) p_e->xGetMessage() - BUTT_MODE0;
					draw_mainscr(FALSE);
					xLegalButtons();
					xRefresh();
                    break;
				case BUTT_BRUSH0:
				case BUTT_BRUSH1:
				case BUTT_BRUSH2:
				case BUTT_BRUSH3:
				case BUTT_BRUSH4:
				case BUTT_BRUSH5:
					g_nBrush = p_e->xGetMessage() - BUTT_BRUSH0;
					xLegalButtons();
					xRefresh();
					break;
            }
           break;
        case xk_ET_CHECKBOX:
            break;
        case xk_ET_PADDOWN:
  			nMouseButt = (p_e->xGetData() & xk_RIGHTMOUSE) ? xk_RIGHTMOUSE : xk_LEFTMOUSE;
			switch (p_e->xGetMessage()) {
				case PAD_STRAT:
					gStratDisplay.ConvertXY(p_e->xGetX(),p_e->xGetY(),&nX,&nY,&nExtraX,&nExtraY);	
					gMapDisplay.Centre(nX,nY,nExtraX,nExtraY);
					gStratDisplay.Redraw();
					break;
				case PAD_TAC:
					gMapDisplay.ConvertXY(p_e->xGetX(),p_e->xGetY(),&mx,&my);	
					//debugMsg((DL+0, "mainscrEvent: xk_ET_PADDOWN mouse(%d,%d) map(%d,%d)\n",p_e->xGetX(),p_e->xGetY(),mx,my));
					if (nMouseButt == xk_LEFTMOUSE) {
						switch (g_nMode) {
						case MODE_TERRAIN:
							if (g_nTT < 11 || g_nTT == 21) {
								for (i=0;i<brushNum();i++) {
									brushMod(i,mx,my,&modx,&mody);
									//debugMsg((DL+1, "mainscrEvent: %d draw to (%d,%d)\n",i,modx,mody));
									AddTerrain(modx,mody,g_nTT,g_nTile,TRUE);
								}
								Smooth3x3((3*mx)/3-3,(3*my)/3-3,9,9);
							} else if (g_nTT == 22) {
								for (i=0;i<brushNum();i++) {
									brushMod(i,mx,my,&modx,&mody);
									AddForest(modx,mody,0,g_nTile,TRUE);
								}
							} else if (g_nTT == 23) {
								AddRoad(mx,my,0,g_nTile,TRUE);
							} else {
								Add3x3(mx,my,g_nTT,TRUE);
								Smooth((3*mx)/3-3,(3*my)/3-3,9,9);
								Smooth3x3((3*mx)/3-3,(3*my)/3-3,9,9);
							}
							break;
						case MODE_ERASER:
							for (i=0;i<brushNum();i++) {
								brushMod(i,mx,my,&modx,&mody);
								DeleteFeature(modx,mody);
							}
							break;
						case MODE_CITY:
							AddCity(mx,my);
							break;
						case MODE_RUIN:
							AddRuin(mx,my);
							break;
						case MODE_SITE:
							AddSite(mx,my);
							break;
						case MODE_EDITOR:
							pmap = PMAPXY(mx,my);
							switch (pmap->bOvrType) {
							case OVR_SITE:
								openEdsite(mx,my);
								break;
							case OVR_RUIN:
								openEdruin(mx,my);
								break;
							case OVR_CITY:
								openEdcity(mx,my);
								break;
							default:
								break;
							}
							break;
						case MODE_ARMY:
							openEdarmy(mx,my);
							break;
						case MODE_ITEM:
							openEditem(mx,my);
							break;
						case MODE_HERO:
							openEdhero(mx,my);
							break;

						}
					} else {

						pmap = PMAPXY(mx,my);

						if (g_nMode == MODE_ARMY) {
							openEdarmy(mx,my);
						} else if (g_nMode == MODE_ITEM) {
							openEditem(mx,my);
						} else if (g_nMode == MODE_HERO) {
							openEdhero(mx,my);
						} else {
							switch (pmap->bOvrType) {
							case OVR_SITE:
								openEdsite(mx,my);
								break;
							case OVR_RUIN:
								openEdruin(mx,my);
								break;
							case OVR_CITY:
								openEdcity(mx,my);
								break;
							default:
								break;
							}
						}

					}
					updateNumbers();
					break;
				case PAD_TT:
					nLocalX = p_e->xGetLocalX();
					nLocalY = p_e->xGetLocalY();
					nId = (nLocalY/19)*8 + (nLocalX/18);
					FORCERANGE(nId,0,23);
					if (nMouseButt == xk_RIGHTMOUSE) {
						if (nId == 23) {
							openHelp(wtText(k_TXT_TERRAIN),wtText(k_TXT_OVERLAYROAD),p_e->xGetX(),p_e->xGetY());
						} else if (nId == 22) {
							openHelp(wtText(k_TXT_TERRAIN),wtText(k_TXT_OVERLAYFOREST),p_e->xGetX(),p_e->xGetY());
						} else if (nId == 21) {
							if (gTerrainList.terrain[nId].szCode[0])
								openHelp(wtText(k_TXT_TERRAIN),gTerrainList.terrain[nId].szName,p_e->xGetX(),p_e->xGetY());
							else
								openHelp(wtText(k_TXT_TERRAIN),wtText(k_TXT_NOTAVAILABLE),p_e->xGetX(),p_e->xGetY());
						} else if (nId >= 11) {
							if (gTerrainList.terrain[nId].szCode[0])
								openHelp(wtText(k_TXT_TERRAIN),gTerrainList.terrain[nId].szName,p_e->xGetX(),p_e->xGetY());
							else
								openHelp(wtText(k_TXT_TERRAIN),wtText(k_TXT_NOTAVAILABLE),p_e->xGetX(),p_e->xGetY());
						} else {
							if (gTerrainList.terrain[nId].szCode[0])
								openHelp(wtText(k_TXT_TERRAIN),gTerrainList.terrain[nId].szName,p_e->xGetX(),p_e->xGetY());
							else
								openHelp(wtText(k_TXT_TERRAIN),wtText(k_TXT_NOTAVAILABLE),p_e->xGetX(),p_e->xGetY());
						}
					} else {
						if (nId < 22 && gTerrainList.terrain[nId].szCode[0]) {
							g_nTile = -1;
							g_nTT = nId;
							g_nMode = MODE_TERRAIN;
							xSetRadioGroup(BUTT_MODE0);
							xSetRadioGroup(BUTT_BRUSH0+g_nBrush);
							draw_mainscr(FALSE);
							xLegalButtons();
							xRefresh();
						} else if (nId == 22 && gTerrainList.forest[0].szCode[0]) {
							g_nTile = -1;
							g_nTT = nId;
							g_nMode = MODE_TERRAIN;
							xSetRadioGroup(BUTT_MODE0);
							xSetRadioGroup(BUTT_BRUSH0+g_nBrush);
							draw_mainscr(FALSE);
							xLegalButtons();
							xRefresh();
						} else if (nId == 23 && gTerrainList.road[0].szCode[0]) {
							g_nTile = -1;
							g_nTT = nId;
							g_nMode = MODE_TERRAIN;
							xSetRadioGroup(BUTT_MODE0);
							xSetRadioGroup(BUTT_BRUSH0+g_nBrush);
							draw_mainscr(FALSE);
							xLegalButtons();
							xRefresh();
						}
					}
					break;
			}
          break;
        case xk_ET_PADUP:
            break;
        case xk_ET_PADTIME:
        case xk_ET_PADMOVE:
			nMouseButt = (p_e->xGetData() & xk_RIGHTMOUSE) ? xk_RIGHTMOUSE : xk_LEFTMOUSE;
			switch (p_e->xGetMessage()) {
				case PAD_STRAT:
					gStratDisplay.ConvertXY(p_e->xGetX(),p_e->xGetY(),&nX,&nY,&nExtraX,&nExtraY);	
					gMapDisplay.Centre(nX,nY,nExtraX,nExtraY);
					gStratDisplay.Redraw();
					break;
				case PAD_TAC:
					gMapDisplay.ConvertXY(p_e->xGetX(),p_e->xGetY(),&mx,&my);	
					//debugMsg((DL+0, "mainscrEvent: xk_ET_PADTIME mouse(%d,%d) map(%d,%d)\n",p_e->xGetX(),p_e->xGetY(),mx,my));
					switch (g_nMode) {
					case MODE_TERRAIN:
						if (g_nTT < 11 || g_nTT == 21) {
							for (i=0;i<brushNum();i++) {
								brushMod(i,mx,my,&modx,&mody);
								//debugMsg((DL+1, "mainscrEvent: %d draw to (%d,%d)\n",i,modx,mody));
								AddTerrain(modx,mody,g_nTT,g_nTile,TRUE);
							}
							Smooth3x3((3*mx)/3-3,(3*my)/3-3,9,9);
						} else if (g_nTT == 22) {
							for (i=0;i<brushNum();i++) {
								brushMod(i,mx,my,&modx,&mody);
								AddForest(modx,mody,0,g_nTile,TRUE);
							}
						} else if (g_nTT == 23) {
							AddRoad(mx,my,0,g_nTile,TRUE);
						} else {
							Add3x3(mx,my,g_nTT,TRUE);
							Smooth((3*mx)/3-3,(3*my)/3-3,9,9);
							Smooth3x3((3*mx)/3-3,(3*my)/3-3,9,9);
						}
						break;
					case MODE_ERASER:
						for (i=0;i<brushNum();i++) {
							brushMod(i,mx,my,&modx,&mody);
							DeleteFeature(modx,mody);
						}
						break;
					}
					updateNumbers();
					break;
			}
            break;
        case xk_ET_TIMER:
			// AUTOSCROLLING 
			{
				static xWORD l_nVertical=0,l_nHorizontal=0;
				xWORD nX,nY;
				nX = p_e->xGetX();
				nY = p_e->xGetY();

				//char str[80];
				//sprintf(str,"Cursor at (%d,%d) -> (%d,%d)",nX,nY,l_nHorizontal,l_nVertical);
				//writeScreenChatMessage(0,str);

				// Auto Scrolling
				if (nX <= 1) {
					if (l_nHorizontal >= 0) l_nHorizontal = -1;
				} else if (nX >= gResolutionX-8) {
					if (l_nHorizontal <= 0) l_nHorizontal = 1;
				} else {
					l_nHorizontal = 0;
				}
				if (nY <= 1) {
					if (l_nVertical >= 0) l_nVertical = -1;
				} else if (nY >= gResolutionY-8) {
					if (l_nVertical <= 0) l_nVertical = 1;
				} else {
					l_nVertical = 0;
				}

 				if (l_nHorizontal || l_nVertical) {

					if (l_nHorizontal < 0) l_nHorizontal = max(l_nHorizontal-3,-48);
					if (l_nHorizontal > 0) l_nHorizontal = min(l_nHorizontal+3,48);
					if (l_nVertical < 0) l_nVertical = max(l_nVertical-3,-48);
					if (l_nVertical > 0) l_nVertical = min(l_nVertical+3,48);
					gMapDisplay.MoveSlide(0,0,l_nHorizontal,l_nVertical);
					gStratDisplay.Redraw();
				} else {
					l_nVertical = l_nHorizontal = 0;
				}
			}
            break;
        case xk_ET_KEY:
            switch (p_e->xGetMessage()) {
                case xk_K_CTRL_Q:
                    openScenmnu();
                    break;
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
// mainscrLegal()
//
static void mainscrLegal(void)
{
	xWORD i;

	for (i=0;i<6;i++)
		xSetButton(BUTT_BRUSH0+i,xk_UP);

	for (i=0;i<9;i++)
		xSetButton(BUTT_MODE0+i,xk_UP);
	xSetButton(PAD_STRAT,xk_UP);
	xSetButton(PAD_TAC,xk_UP);
	xSetButton(PAD_TT,xk_UP);
	xSetButton(BUTT_COMMANDS,xk_UP);
	xSetButton(BUTT_REMAP,xk_UP);
	xSetButton(BUTT_SAVE,xk_UP);
	if (g_nTT >= 11 && g_nTT < 21)
		xSetButton(BUTT_TILE,xk_NOTACTIVE);
	else
		xSetButton(BUTT_TILE,xk_UP);
    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// mainscrCursor()
//
static void mainscrCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);

    if (idButt == PAD_STRAT) {
		if (gfWindowsCursors)
    		gCursor.xSet(IDC_MAGNIFY);
		else
    		SETANIMCURS(CURS_MAGNIFY);
    } else {
		if (idButt) SETCURS(IDC_POINTER)
		else        ARROWCURS
	}
    return;
}


/////////////////////////////////////////////////////////
//
// mainscrPrePost()
//
static void mainscrPrePost(xWORD p_nFlag)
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
			gStratDisplay.ForceMode(STRATMODE_STRAT);
			gStratDisplay.Redraw();
			draw_mainscr(FALSE);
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
// mainscrDraw()
//
static void mainscrDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
{
	xWORD i,nTile;

    switch (p_id) {
        case IM_STRAT:
			gStratDisplay.Redraw();
            break;
        case IM_TT:
			for (i=0;i<MAX_TERRAIN+2;i++) {
				if (i < MAX_TERRAIN && gTerrainList.terrain[i].szCode[0]) {
					if (i < 11 || i == 21) {
						xBlitScr(BM_TERRAIN0+i,48,48,15,16, p_iX+(i%8)*18+1, p_iY+(i/8)*19+1);
					} else {
						xBlitScr(BM_TERRAIN0+i,144,144,15,16, p_iX+(i%8)*18+1, p_iY+(i/8)*19+1);
					}
				} else if (i >= MAX_TERRAIN) {
					xBlitScr(BM_MAINSCR, p_iX+(i%8)*18+1, p_iY+(i/8)*19+1,15,16,p_iX+(i%8)*18+1, p_iY+(i/8)*19+1);
				}

				if (i == g_nTT) {
					xWORD x1,y1;
					x1 = p_iX+(i%8)*18+1;
					y1 = p_iY+(i/8)*19+1;
					xDrawRect(x1,y1,15,16,kRed);
					xDrawRect(x1+1,y1+1,13,14,kRed);
				}
			}
            break;
		case IM_TILE:
			nTile = g_nTile;
			if (g_nTile == -1) nTile = 9;
			if (g_nTT < MAX_TERRAIN) {
				if (g_nTT < 11 || g_nTT == 21) {
					xBlitScr(BM_TERRAIN0+g_nTT,(nTile%8)*48,(nTile/8)*48,48,48, p_iX, p_iY);
				} else {
					xBlitScr(BM_TERRAIN0+g_nTT,144,144,48,48, p_iX, p_iY);
				}
			} else if (g_nTT == 22) {
				xBlitScr(BM_FOREST0,(nTile%8)*48,(nTile/8)*48,48,48, p_iX, p_iY);
			} else if (g_nTT == 23) {
				xBlitScr(BM_ROAD0,(nTile%8)*48,(nTile/8)*48,48,48, p_iX, p_iY);
			}
			if (g_nTile == -1) {
				// Mark it as generic
				xSetFont(FO_SMALL, kWhite, 0, 0, xk_FONTTRICOLOR);
				xStringC(p_iX+24, p_iY+16, wtText(k_TXT_GENERIC));	
			}
			break;
        default:
            break;
    }
    return;
}


/////////////////////////////////////////////////////////
//
// draw_mainscr()
//
static void draw_mainscr(BOOL p_fDrawAll)
{
	//static char *l_mode[] = {"New Terrain","Erase Features","Edit Data","Place Armies","Place Heroes", "Place Items","Place Cities","Place Ruins","Place Sites"};

	if (p_fDrawAll) {
		xSetRadioGroup(BUTT_MODE0+g_nMode);
		xSetRadioGroup(BUTT_BRUSH0+g_nBrush);
	}
	if (g_nTT >= 11 && g_nTT < 21)
		xSetStrvf(STRV_TT,wtText(k_TXT_TERR_3x3),gTerrainList.terrain[g_nTT].szName);
	else if (g_nTT == 21)
		xSetStrvf(STRV_TT,wtText(k_TXT_TERR_ANIM),gTerrainList.terrain[g_nTT].szName);
	else if (g_nTT == 22)
		xSetStrv(STRV_TT,wtText(k_TXT_OVERLAYFOREST));
	else if (g_nTT == 23)
		xSetStrv(STRV_TT,wtText(k_TXT_OVERLAYROAD));
	else
		xSetStrv(STRV_TT,gTerrainList.terrain[g_nTT].szName);

	xSetStrv(STRV_MODE,wtTextId(k_TXT_MODE,g_nMode));

	xSetStrvf(STRV_CSR,wtText(k_TXT_CSR),g.nMaxCities,g.nMaxSites,g.nMaxRuins);

	xMarkIcon(IM_STRAT);
	xMarkIcon(IM_TT);
	xMarkIcon(IM_TILE);
    return;
}


static void callbackDrawScreen(void)
{

	//if (!g_fDrawMapDisplay) return;

	if (gDisplay.xGetCurrentView() == V_MAINSCR) {
		gMapDisplay.Redraw();

	}


}

xWORD brushNum(xWORD brsh/*=-1*/)
{
	if (brsh < 0) brsh = g_nBrush;
	static xWORD l_num[] = {1,4,9,16,5,12};
	if (brsh < 0 || brsh > 5) return 1;
	return l_num[brsh];
}

void  brushMod(xWORD n, xWORD mx, xWORD my, xWORD *modx, xWORD *mody, xWORD brsh/*=-1*/)
{
	xWORD newx,newy;

	*modx = mx;
	*mody = my;

	//debugMsg((DL+1, "brushMod: entry (%d,%d) brush(%d) global-brush(%d)\n",mx,my,brsh,g_nBrush));

	if (brsh < 0) brsh = g_nBrush;

	switch (brsh) {
	case 0:
		newx = mx;
		newy = my;
		break;
	case 1:
		newx = mx+(n%2);
		newy = my+(n/2);
		break;
	case 2:
		newx = mx+(n%3)-1;
		newy = my+(n/3)-1;
		break;
	case 3:
		newx = mx+(n%4)-1;
		newy = my+(n/4)-1;
		break;
	case 4:
		newx=mx;newy=my;
		switch (n) {
		case 0:break;
		case 1:newy=my-1;break;
		case 2:newy=my+1;break;
		case 3:newx=mx-1;break;
		case 4:newx=mx+1;break;
		}
		break;
	case 5:
		newx=mx;newy=my;
		switch (n) {
		case 0:newy=my-1;break;
		case 1:newy=my-1;newx=mx+1;break;
		case 2:newx=mx-1;break;
		case 3:break;
		case 4:newx=mx+1;break;
		case 5:newx=mx+2;break;
		case 6:newy=my+1;newx=mx-1;break;
		case 7:newy=my+1;break;
		case 8:newy=my+1;newx=mx+1;break;
		case 9:newy=my+1;newx=mx+2;break;
		case 10:newy=my+2;break;
		case 11:newy=my+2;newx=mx+1;break;
		}
		break;
	}

	//debugMsg((DL+1, "brushMod: newxy(%d,%d)\n",newx,newy));

	if (newx < 0) return;
	if (newy < 0) return;
	if (newx > gMapHdr.nWidth-1) return;
	if (newy > gMapHdr.nHeight-1) return;

	*modx = newx;
	*mody = newy;

	//debugMsg((DL+1, "brushMod: newxy mod's(%d,%d)\n",newx,newy));

	return;
}

void doSave(void)
{
	xDWORD lSize;
	xWORD nCount,i,j,aid;
	xcFile f;

	// ..................Save all the game data...................

	saveStratMaps();

	// ...***MAP.DAT***...
	if (f.xOpen(MAPFILENAME,xk_MODE_WRITE,kPathScenario)) {
		f.xWrite(&gMapHdr,sizeof(MAPHDR));
		lSize = sizeof(MAP)*gMapHdr.nSize;
		f.xWrite(&gMap,lSize);
		f.xClose();
	}

	// ...***RUIN.DAT***...
	if (f.xOpen(RUINFILENAME,xk_MODE_WRITE,kPathScenario)) {
		SCENARIO_RUIN sr;
		nCount = g.nMaxRuins;
		f.xWrite(&nCount,sizeof(nCount));
		for (i=0;i<nCount;i++) {
			strcpy(sr.szName, g.Ruin[i].szName);
			strcpy(sr.szDescription, g.Ruin[i].szDescription);
			sr.nType = g.Ruin[i].bType;
			sr.nChance = g.Ruin[i].nChance;
			sr.nX = g.Ruin[i].nX;
			sr.nY = g.Ruin[i].nY;
			sr.nMonster = g.Ruin[i].nMonster;
			sr.fMana = g.Ruin[i].fMana;
			sr.fGold = g.Ruin[i].fGold;
			sr.fItem = g.Ruin[i].fItem;
			sr.fSage = g.Ruin[i].fSage;
			sr.fAllies = g.Ruin[i].fAllies;
			sr.fEmpty = g.Ruin[i].fEmpty;
			sr.fAGrade = g.Ruin[i].fAGrade;
			sr.fSpecial = g.Ruin[i].fSpecial;
			sr.Special = g.Ruin[i].Special;
			strcpy(sr.szSpecialFile, g.Ruin[i].szSpecialFile);
			sr.fManaType[0] = TRUE;
			sr.fManaType[1] = TRUE;
			sr.fManaType[2] = TRUE;
			f.xWrite(&sr,sizeof(sr));
		}
		f.xClose();
	}


	// ...***SITE.DAT***...
	if (f.xOpen(SITEFILENAME,xk_MODE_WRITE,kPathScenario)) {
		SCENARIO_SITE ss;
		nCount = g.nMaxSites;
		f.xWrite(&nCount,sizeof(nCount));
		for (i=0;i<nCount;i++) {
			strcpy(ss.szName, g.Site[i].szName);
			strcpy(ss.szDescription, g.Site[i].szDescription);
			ss.nType = g.Site[i].bType;
			ss.nChance = g.Site[i].nChance;
			ss.nX = g.Site[i].nX;
			ss.nY = g.Site[i].nY;
			ss.fRazed = g.Site[i].fRazed;
			f.xWrite(&ss,sizeof(ss));
		}
		f.xClose();
	}

	// ...***CITY.INI***...
	if (f.xOpen(CITYFILENAME,xk_MODE_WRITE,kPathScenario)) {
		SCENARIO_CITY sc;
		nCount = g.nMaxCities;
		f.xWrite(&nCount,sizeof(nCount));
		for (i=0;i<nCount;i++) {
			strcpy(sc.szName, g.City[i].szName);
			strcpy(sc.szDescription, g.City[i].szDescription);
			sc.bType = g.City[i].bType;
			sc.nChance = g.City[i].nChance;
			sc.nX = g.City[i].nX;
			sc.nY = g.City[i].nY;
			sc.bLevel = g.City[i].bLevel;
			sc.bIncome = g.City[i].bIncome;
			sc.bManaType = g.City[i].bManaType;
			sc.bMana = g.City[i].bMana;
			for (j=0;j<MAX_PROD;j++)
				strcpy(sc.szProdCode[j], g.City[i].szProdCode[j]);
			f.xWrite(&sc,sizeof(sc));
		}
		f.xClose();
	}

	// ...***CITY.DAT***...
	if (f.xOpen(CITYINITFILENAME,xk_MODE_WRITE,kPathScenario)) {
		SCENARIO_CAPITOL sc;
		SCENARIO_CITYOWNER so;
		// Count the capitols
		nCount = 0;
		for (i=0;i<g.nMaxCities;i++) {
			if (g.City[i].fCapitol) nCount++;
		}
		f.xWrite(&nCount,sizeof(nCount));
		// Write the capitols
		for (i=0;i<g.nMaxCities;i++) {
			if (g.City[i].fCapitol) {
				sc.nChance = g.City[i].nOwnerChance;
				sc.nSide = g.City[i].bOwner;
				strcpy(sc.szCityName,g.City[i].szName);
				for (j=0;j<MAX_PROD;j++)
					strcpy(sc.szProdCode[j],g.City[i].szOwnerProdCode[j]);
				f.xWrite(&sc,sizeof(sc));
			}
		}
		// Count the cities
		nCount = 0;
		for (i=0;i<g.nMaxCities;i++) {
			if (g.City[i].bOwner < MAX_PLAYERS) nCount++;
		}
		f.xWrite(&nCount,sizeof(nCount));
		// Write the cities
		for (i=0;i<g.nMaxCities;i++) {
			if (g.City[i].bOwner < MAX_PLAYERS) {
				so.nChance = (g.City[i].fCapitol) ? 100 : g.City[i].nOwnerChance;
				so.nSide = g.City[i].bOwner;
				strcpy(so.szCityName,g.City[i].szName);
				for (j=0;j<MAX_PROD;j++)
					strcpy(so.szProdCode[j],g.City[i].szOwnerProdCode[j]);
				f.xWrite(&so,sizeof(so));
			}
		}
		f.xClose();	
	}

	// ...***HERO.INI***...
	if (f.xOpen(HEROINITFILENAME,xk_MODE_WRITE,kPathScenario)) {
		SCENARIO_HERO sh;
		nCount = 0;
		for (i=0;i<MAX_HEROES;i++)
			if (g.Hero[i].fUsed) nCount++;
		f.xWrite(&nCount,sizeof(nCount));
		for (i=0;i<MAX_HEROES;i++) {
			if (g.Hero[i].fUsed) {
				aid = g.Hero[i].nArmyId;
				sh.nX = g.Army[aid].nX;
				sh.nY = g.Army[aid].nY;
				sh.nChance = g.Army[aid].nChance;
				sh.nSide = g.Army[aid].bOwner;
				sh.nStrength = g.Army[aid].bStrength;
				sh.nMove = g.Army[aid].bMoveMax;
				sh.nHits = g.Army[aid].bHits;
				sh.nViewRange = g.Army[aid].bViewRange;
				strcpy(sh.szName, g.Hero[i].szName);
				sh.nSex = g.Hero[i].bSex;
				sh.nClass = g.Hero[i].bClass;
				sh.nLevel = g.Hero[i].bLevel;
				sh.nXP = g.Hero[i].nXP;
				sh.fFly = g.Hero[i].fFly;
				sh.fTerrBonus = g.Hero[i].fTerrBonus;
				for (j=0;j<MAX_HEROABILITY;j++)
					sh.HeroPower[j] = g.Hero[i].HeroPower[j];
				f.xWrite(&sh,sizeof(sh));
			}
		}
		f.xClose();
	}

	// ...***ARMY.INI***...
	if (f.xOpen(ARMYINITFILENAME,xk_MODE_WRITE,kPathScenario)) {
		SCENARIO_ARMY sa;
		nCount = 0;
		for (i=1;i<g.nMaxArmies;i++)
			if (g.Army[i].fUsed && g.Army[i].bType != AT_HERO) nCount++;
		f.xWrite(&nCount,sizeof(nCount));
		for (i=1;i<g.nMaxArmies;i++) {
			if (g.Army[i].fUsed && g.Army[i].bType != AT_HERO) {
				sa.nX = g.Army[i].nX;
				sa.nY = g.Army[i].nY;
				sa.nChance = g.Army[i].nChance;
				sa.nSide = g.Army[i].bOwner;
				sa.nNumber = g.Army[i].nNumber;
				strcpy(sa.szType, g.ArmyData.Army[g.Army[i].bOwner][g.Army[i].bType].szCode);
				f.xWrite(&sa,sizeof(sa));
			}
		}
		f.xClose();
	}

	// ...***ITEM.INI***...
	if (f.xOpen(ITEMINITFILENAME,xk_MODE_WRITE,kPathScenario)) {
		SCENARIO_ITEMINIT si;
		nCount = 0;
		// Count
		for (i=0;i<MAX_HEROES;i++)
			if (g.Hero[i].fUsed) {
				for (j=0;j<MAX_HEROITEMS;j++) {
					if (g.Hero[i].hi[j].szCode[0]) nCount++;
				}
			}
		for (i=0;i<g.nMaxRuins;i++)
				for (j=0;j<MAX_RUINITEMS;j++) {
					if (g.Ruin[i].ri[j].szCode[0]) nCount++;
				}
		nCount += g.nMaxItems;
		f.xWrite(&nCount,sizeof(nCount));
		// Write
		for (i=0;i<MAX_HEROES;i++)
			if (g.Hero[i].fUsed) {
				for (j=0;j<MAX_HEROITEMS;j++) {
					if (g.Hero[i].hi[j].szCode[0]) {
						strcpy(si.szCode, g.Hero[i].hi[j].szCode);
						si.fGround = FALSE;
						si.fHero = TRUE;
						si.fRuin = FALSE;
						si.nChance = g.Hero[i].hi[j].nChance;
						si.nX = 0;
						si.nY = 0;
						strcpy(si.szDestName,g.Hero[i].szName);
						f.xWrite(&si,sizeof(si));
					}
				}
			}
		for (i=0;i<g.nMaxRuins;i++)
				for (j=0;j<MAX_RUINITEMS;j++) {
					if (g.Ruin[i].ri[j].szCode[0]) {
						strcpy(si.szCode, g.Ruin[i].ri[j].szCode);
						si.fGround = FALSE;
						si.fHero = FALSE;
						si.fRuin = TRUE;
						si.nChance = g.Ruin[i].ri[j].nChance;
						si.nX = 0;
						si.nY = 0;
						strcpy(si.szDestName,g.Ruin[i].szName);
						f.xWrite(&si,sizeof(si));
					}
				}
		for (i=0;i<g.nMaxItems;i++) {
						strcpy(si.szCode, g.Item[i].szCode);
						si.fGround = TRUE;
						si.fHero = FALSE;
						si.fRuin = FALSE;
						si.nChance = g.Item[i].nChance;
						si.nX = g.Item[i].nX;
						si.nY = g.Item[i].nY;
						strcpy(si.szDestName,"");
						f.xWrite(&si,sizeof(si));
		}
		f.xClose();
	}

}

static void updateNumbers(void)
{
	if (gDisplay.xGetCurrentView() == V_MAINSCR) {
		xSetStrvf(STRV_CSR,wtText(k_TXT_CSR),g.nMaxCities,g.nMaxSites,g.nMaxRuins);
		xRefresh();
	}
}

// End of MAINSCR.CPP
