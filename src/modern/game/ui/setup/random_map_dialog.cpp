// RANDMAP.CPP
//
// Code file for the view: V_RANDMAP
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
#include "game/ui/setup/random_map_dialog.h"
#include "game/ui/view_ids/random_map_dialog_ids.h"
#include "game/ui/network/system_chat_dialog.h"
#include "game/ui/network/kick_player_dialog.h"

#include "game/ui/setup/setup_dialog.h"
#include "game/ui/setup/startup_dialog.h"
#include "game/world/map_generator.h"
#include "game/ui/setup/game_type_setup_dialog.h"
#include "game/ui/messages/message_dialog.h"


static RANDOMTYPE l_randomType[] = 
{
	{"GRASS", TRUE, RANDOM_METHOD_OUTDOOR},

};

static RANDOMSIZE l_randomSize[] = 
{
	{ {8,15},  {0,10}, {0,15}, {0,1} },	  // 32 x 40
	{ {10,25}, {0,15}, {0,20}, {0,1} },	  // 40 x 50
	{ {15,35}, {0,20}, {0,25}, {0,1} },	  // 60 x 75
	{ {25,50}, {0,30}, {0,35}, {0,2} },	  // 80 x 100
	{ {30,65}, {0,40}, {0,40}, {0,2} },	  // 100 x 125
	{ {40,80}, {0,50}, {0,40}, {0,4} },	  // 128 x 160
};


// Static function declarations
static xWORD randmapEvent(xcEvent *p_e);
static void updateRandomMapControls(void);
static void randmapCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags);
static void handleRandomMapLifecycle(xWORD p_nFlag);
static void randmapDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData);
static void draw_randmap(BOOL p_fDrawAll);

static xBOOL l_fGenerating=FALSE;
static xBOOL l_fSurpriseMe=FALSE;
static xWORD l_nPercent;

static RANDOMMAP l_rm;

#define HAS_SETUP(n) (n==2 || n==5 || n==6 || n==8 || n==9)

/////////////////////////////////////////////////////////
//
// openRandmap()
//
void openRandmap(void)
{
	// Default values
	l_fGenerating=FALSE;
	l_nPercent = 0;
	strcpy(l_rm.szName,wtText(k_TXT_RANDOMDEFNAME));
	l_rm.nSeed = xDice(1,30000,0);
	l_rm.nType = 0;
	l_rm.nSize = 3;
	l_rm.nCities = 40;
	l_rm.nRuins = 20;
	l_rm.nSites = 20;
	l_rm.nIslands = 1;
	l_rm.fViewMap = FALSE;

	l_rm.nMountains = 2;
	l_rm.nForest = 2;
	l_rm.nRivers = 2;
	l_rm.nGameType = RMT_STANDARD;
	l_rm.nGameTypeSides[0] = -1;
	l_rm.nGameTypeSides[1] = -1;
	l_rm.nGameTypeSides[2] = -1;
	l_rm.nGameTypeSides[3] = -1;

	switch (gResolutionX) {
	case 800:
		xSetViewBackdropAndDimensions(BM_SCRPLAIN_800, 800, 600);
		xSetViewModOffset(80, 60);
		break;
	case 1024:
		xSetViewBackdropAndDimensions(BM_SCRPLAIN_1024, 1024, 768);
		xSetViewModOffset(192, 144);
		break;
	default:
		break;
	}
    gDisplay.xOpenScreen(SCR_RANDMAP, randmapEvent, updateRandomMapControls, randmapCursor, handleRandomMapLifecycle, randmapDraw);

    draw_randmap(TRUE);
    xUpdateActiveControlStates();
    xRefresh();

	// Ensure all players have the same data...
	if (xCommLocalPlayerSlot() == 0) {
		ccRandomName(l_rm.szName);
		ccRandomSeed(l_rm.nSeed);
		ccRandomType(l_rm.nType);
		ccRandomSize(l_rm.nSize);
		ccRandomCities(l_rm.nCities);
		ccRandomRuins(l_rm.nRuins);
		ccRandomSites(l_rm.nSites);
		ccRandomIslands(l_rm.nIslands);
		ccRandomView(l_rm.fViewMap);
		ccRandomMountains(l_rm.nMountains);
		ccRandomRivers(l_rm.nRivers);
		ccRandomForest(l_rm.nForest);
		ccRandomGameType(l_rm.nGameType);
		ccRandomGameTypeSides(0,l_rm.nGameTypeSides[0]);
		ccRandomGameTypeSides(1,l_rm.nGameTypeSides[1]);
		ccRandomGameTypeSides(2,l_rm.nGameTypeSides[2]);
		ccRandomGameTypeSides(3,l_rm.nGameTypeSides[3]);
	}

 	// Reset the scrollbars
	xSetScrollbarRange(SBAR_CITIES,0,
				l_randomSize[l_rm.nSize].nCities[1]-l_randomSize[l_rm.nSize].nCities[0]);
	xSetScrollbarRange(SBAR_RUINS,0,
				l_randomSize[l_rm.nSize].nRuins[1]-l_randomSize[l_rm.nSize].nRuins[0]);
	xSetScrollbarRange(SBAR_SITES,0,
				l_randomSize[l_rm.nSize].nSites[1]-l_randomSize[l_rm.nSize].nSites[0]);
	xSetScrollbarRange(SBAR_ISLANDS,0,
				l_randomSize[l_rm.nSize].nIslands[1]-l_randomSize[l_rm.nSize].nIslands[0]);

	xRefresh();


	// Startup Script
	if (xCommLocalPlayerSlot() == 0) {
		if (gWar3Script.fUsed) {
			ccRandomSize(gWar3Script.nRMapSize);
			gTimer.xWait(1);
			if (!gWar3Script.fRMapSurpriseMe) {
				ccRandomSeed(gWar3Script.nRMapSeed);
				gTimer.xWait(1);
				ccRandomCities(gWar3Script.nRMapCities);
				gTimer.xWait(1);
				ccRandomRuins(gWar3Script.nRMapRuins);
				gTimer.xWait(1);
				ccRandomSites(gWar3Script.nRMapSites);
				gTimer.xWait(1);
				ccRandomIslands(gWar3Script.nRMapIslands);
				gTimer.xWait(1);
			}
			ccRandomView(gWar3Script.fRMapView);
			gTimer.xWait(1);
			ccRandomSurprise(gWar3Script.fRMapSurpriseMe);
			gTimer.xWait(1);
			if (gWar3Script.fRMapSurpriseMe) {

				xWORD nRange,nBase,nTemp;

				nRange = l_randomSize[l_rm.nSize].nCities[1]-l_randomSize[l_rm.nSize].nCities[0]+1;
				nBase = l_randomSize[l_rm.nSize].nCities[0] + nRange/2;
				nRange -= nRange/2;
				nTemp = xDice(1,nRange,nBase-1);
				ccRandomCities(nTemp);

				nRange = l_randomSize[l_rm.nSize].nRuins[1]-l_randomSize[l_rm.nSize].nRuins[0]+1;
				nBase = l_randomSize[l_rm.nSize].nRuins[0] + nRange/2;
				nRange -= nRange/2;
				nTemp = xDice(1,nRange,nBase-1);
				ccRandomRuins(nTemp);

				nRange = l_randomSize[l_rm.nSize].nSites[1]-l_randomSize[l_rm.nSize].nSites[0]+1;
				nBase = l_randomSize[l_rm.nSize].nSites[0] + nRange/2;
				nRange -= nRange/2;
				nTemp = xDice(1,nRange,nBase-1);
				ccRandomSites(nTemp);

				nTemp = xDice(1,l_randomSize[l_rm.nSize].nIslands[1]-l_randomSize[l_rm.nSize].nIslands[0]+1,l_randomSize[l_rm.nSize].nIslands[0]-1);
				ccRandomIslands(nTemp);
				gTimer.xWait(1);

				nTemp = xDice(1,3,-1) + xDice(1,3,-1);
				ccRandomMountains(nTemp);
				gTimer.xWait(1);

				nTemp = xDice(1,3,-1) + xDice(1,3,-1);
				ccRandomRivers(nTemp);
				gTimer.xWait(1);

				nTemp = xDice(1,3,-1) + xDice(1,3,-1);
				ccRandomForest(nTemp);
				gTimer.xWait(1);

			}
		}
		if (gWar3Script.fUsed && gWar3Script.fAutoAdvance && !gWar3Script.fRMapHalt) {
			ccRandomStart();
			gTimer.xWait(1);
		}
	}


    return;
}


/////////////////////////////////////////////////////////
//
// randmapEvent()
//
static xWORD randmapEvent(xcEvent *p_e)
{
	char str[80];
	xWORD nTemp,id,nSurprise;
	xBOOL fView;

    switch (p_e->xGetType()) {
        case xk_ET_MOUSEMOVE:
            break;
        case xk_ET_COMMAND:
            break;
        case xk_ET_BUTTON:
            switch (p_e->xGetMessage()) {
				case BUTT_CHAT:
					openSyschat();
					break;
                case BUTT_OKAY:
					ccRandomStart();
                    break;
                case BUTT_CANCEL:
                    ccRandomClose();
                    break;
                case BUTT_SEED:
					nTemp = xDice(1,30000,0);
                    ccRandomSeed(nTemp);
					xUpdateActiveControlStates();
                    break;
                case BUTT_MNTNS:
					nTemp = (l_rm.nMountains + 1)%5;
                    ccRandomMountains(nTemp);
					xUpdateActiveControlStates();
                    break;
                case BUTT_RIVERS:
					nTemp = (l_rm.nRivers + 1)%5;
                    ccRandomRivers(nTemp);
					xUpdateActiveControlStates();
                    break;
                case BUTT_FOREST:
					nTemp = (l_rm.nForest + 1)%5;
                    ccRandomForest(nTemp);
					xUpdateActiveControlStates();
                    break;
                case BUTT_GAMETYPE:
					nTemp = (l_rm.nGameType + 1)%10;
                    ccRandomGameType(nTemp);
					xUpdateActiveControlStates();
                    break;
                case BUTT_GTSETUP:
					openGameTypeSetupDialog(l_rm.nGameType, l_rm.nGameTypeSides);
                    break;
            }
            break;
        case xk_ET_RADIOBUTT:
            switch (p_e->xGetMessage()) {
                //case BUTT_TYPE0:
					//id = p_e->xGetMessage() - BUTT_TYPE0;
					//ccRandomType(id);
                    //break;
                case BUTT_SIZE0:
                case BUTT_SIZE1:
                case BUTT_SIZE2:
                case BUTT_SIZE3:
                case BUTT_SIZE4:
                case BUTT_SIZE5:
					id = p_e->xGetMessage() - BUTT_SIZE0;
					ccRandomSize(id);
					if (l_fSurpriseMe) {
						xWORD nRange,nBase;

						nRange = l_randomSize[l_rm.nSize].nCities[1]-l_randomSize[l_rm.nSize].nCities[0]+1;
						nBase = l_randomSize[l_rm.nSize].nCities[0] + nRange/2;
						nRange -= nRange/2;
						nTemp = xDice(1,nRange,nBase-1);
						ccRandomCities(nTemp);

						nRange = l_randomSize[l_rm.nSize].nRuins[1]-l_randomSize[l_rm.nSize].nRuins[0]+1;
						nBase = l_randomSize[l_rm.nSize].nRuins[0] + nRange/2;
						nRange -= nRange/2;
						nTemp = xDice(1,nRange,nBase-1);
						ccRandomRuins(nTemp);

						nRange = l_randomSize[l_rm.nSize].nSites[1]-l_randomSize[l_rm.nSize].nSites[0]+1;
						nBase = l_randomSize[l_rm.nSize].nSites[0] + nRange/2;
						nRange -= nRange/2;
						nTemp = xDice(1,nRange,nBase-1);
						ccRandomSites(nTemp);

						nTemp = xDice(1,l_randomSize[l_rm.nSize].nIslands[1]-l_randomSize[l_rm.nSize].nIslands[0]+1,l_randomSize[l_rm.nSize].nIslands[0]-1);
						ccRandomIslands(nTemp);

						nTemp = xDice(1,3,-1) + xDice(1,3,-1);
						ccRandomMountains(nTemp);

						nTemp = xDice(1,3,-1) + xDice(1,3,-1);
						ccRandomRivers(nTemp);

						nTemp = xDice(1,3,-1) + xDice(1,3,-1);
						ccRandomForest(nTemp);

					}
                    break;
            }
            break;
        case xk_ET_CHECKBOX:
            switch (p_e->xGetMessage()) {
                case BUTT_VIEWMAP:
					fView = (xBOOL) p_e->xGetData();
					ccRandomView(fView);
                    break;
                case BUTT_SURPRISEME:
					nSurprise = (xWORD) p_e->xGetData();
					ccRandomSurprise(nSurprise);
					if (nSurprise) {
						nTemp = xDice(1,30000,0);
						ccRandomSeed(nTemp);

						xWORD nRange,nBase;

						nRange = l_randomSize[l_rm.nSize].nCities[1]-l_randomSize[l_rm.nSize].nCities[0]+1;
						nBase = l_randomSize[l_rm.nSize].nCities[0] + nRange/2;
						nRange -= nRange/2;
						nTemp = xDice(1,nRange,nBase-1);
						ccRandomCities(nTemp);

						nRange = l_randomSize[l_rm.nSize].nRuins[1]-l_randomSize[l_rm.nSize].nRuins[0]+1;
						nBase = l_randomSize[l_rm.nSize].nRuins[0] + nRange/2;
						nRange -= nRange/2;
						nTemp = xDice(1,nRange,nBase-1);
						ccRandomRuins(nTemp);

						nRange = l_randomSize[l_rm.nSize].nSites[1]-l_randomSize[l_rm.nSize].nSites[0]+1;
						nBase = l_randomSize[l_rm.nSize].nSites[0] + nRange/2;
						nRange -= nRange/2;
						nTemp = xDice(1,nRange,nBase-1);
						ccRandomSites(nTemp);

						nTemp = xDice(1,l_randomSize[l_rm.nSize].nIslands[1]-l_randomSize[l_rm.nSize].nIslands[0]+1,l_randomSize[l_rm.nSize].nIslands[0]-1);
						ccRandomIslands(nTemp);

						nTemp = xDice(1,3,-1) + xDice(1,3,-1);
						ccRandomMountains(nTemp);

						nTemp = xDice(1,3,-1) + xDice(1,3,-1);
						ccRandomRivers(nTemp);

						nTemp = xDice(1,3,-1) + xDice(1,3,-1);
						ccRandomForest(nTemp);

					}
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
        case xk_ET_TIMER:
            break;
        case xk_ET_KEY:
            switch (p_e->xGetMessage()) {
                case xk_K_CTRL_S:
                    xScreenCapture();
                    break;
                 case xk_K_CTRL_X:
                    if (xCommPlayerCount() == 1) gSage.xMinimize();
                    break;
                case xk_K_CTRL_K:
                    if (xCommPlayerCount() > 1 && xCommLocalPlayerSlot() == 0) openKick();
                    break;
           }
            break;
        case xk_ET_STRING:
			xGetEditorText(p_e->xGetMessage(),str); 
			switch (p_e->xGetMessage()) {
			case EDIT_NAME:
				ccRandomName(str);
				xUpdateActiveControlStates();
				xRefresh();
				break;
			case EDIT_SEED:
				nTemp = 0;
				sscanf(str,"%hd",&nTemp);
				ccRandomSeed(nTemp);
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
			switch (p_e->xGetMessage()) {
			case SBAR_CITIES:
				nTemp = (xWORD) p_e->xGetData() + l_randomSize[l_rm.nSize].nCities[0];
				ccRandomCities(nTemp);
				break;
			case SBAR_RUINS:
				nTemp = (xWORD) p_e->xGetData() + l_randomSize[l_rm.nSize].nRuins[0];
				ccRandomRuins(nTemp);
				break;
			case SBAR_SITES:
				nTemp = (xWORD) p_e->xGetData() + l_randomSize[l_rm.nSize].nSites[0];
				ccRandomSites(nTemp);
				break;
			case SBAR_ISLANDS:
				nTemp = (xWORD) p_e->xGetData() + l_randomSize[l_rm.nSize].nIslands[0];
				ccRandomIslands(nTemp);
				break;
			}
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
// updateRandomMapControls()
//
static void updateRandomMapControls(void)
{
	if (xCommLocalPlayerSlot() == 0 && !l_fGenerating) {

		if (l_rm.szName[0])
			xSetButtonState(BUTT_OKAY,xk_UP);
		else
			xSetButtonState(BUTT_OKAY,xk_NOTACTIVE);

		xSetButtonState(BUTT_CANCEL,xk_UP);

		xSetButtonState(BUTT_SURPRISEME,xk_UP);

		//xSetButton(BUTT_TYPE0,xk_UP);

		xSetButtonState(BUTT_SIZE0,xk_UP);
		xSetButtonState(BUTT_SIZE1,xk_UP);
		xSetButtonState(BUTT_SIZE2,xk_UP);
		xSetButtonState(BUTT_SIZE3,xk_UP);
		xSetButtonState(BUTT_SIZE4,xk_UP);
		xSetButtonState(BUTT_SIZE5,xk_UP);

		xSetButtonState(EDIT_NAME,xk_UP);
		xSetButtonState(EDIT_SEED,xk_UP);
		xSetButtonState(BUTT_SEED,xk_UP);

		xSetButtonState(BUTT_VIEWMAP,xk_UP);

		if (l_fSurpriseMe) {
			xDisableScrollbar(SBAR_CITIES);
			xDisableScrollbar(SBAR_RUINS);
			xDisableScrollbar(SBAR_SITES);
			xDisableScrollbar(SBAR_ISLANDS);
		} else {
			xEnableScrollbar(SBAR_CITIES);
			xEnableScrollbar(SBAR_RUINS);
			xEnableScrollbar(SBAR_SITES);
			xEnableScrollbar(SBAR_ISLANDS);
		}

#ifdef WARLORDS_3_DELUXE
		if (l_fSurpriseMe) {
			xSetButtonState(BUTT_GAMETYPE,xk_NOTACTIVE);
			xSetButtonState(BUTT_MNTNS,xk_NOTACTIVE);
			xSetButtonState(BUTT_RIVERS,xk_NOTACTIVE);
			xSetButtonState(BUTT_FOREST,xk_NOTACTIVE);
			xSetButtonState(BUTT_GTSETUP,xk_NOTACTIVE);
		} else {
			xSetButtonState(BUTT_GAMETYPE,xk_UP);
			xSetButtonState(BUTT_MNTNS,xk_UP);
			xSetButtonState(BUTT_RIVERS,xk_UP);
			xSetButtonState(BUTT_FOREST,xk_UP);
			if (HAS_SETUP(l_rm.nGameType))
				xSetButtonState(BUTT_GTSETUP,xk_UP);
			else
				xSetButtonState(BUTT_GTSETUP,xk_NOTACTIVE);
		}
#else
		//xSetButton(BUTT_GAMETYPE,xk_NOTACTIVE);
		//xSetButton(BUTT_MNTNS,xk_NOTACTIVE);
		//xSetButton(BUTT_RIVERS,xk_NOTACTIVE);
		//xSetButton(BUTT_FOREST,xk_NOTACTIVE);
#endif


	} else {
		xSetButtonState(BUTT_OKAY,xk_NOTACTIVE);
		xSetButtonState(BUTT_CANCEL,xk_NOTACTIVE);

		//xSetButton(BUTT_TYPE0,xk_UP);
		xSetButtonState(BUTT_SURPRISEME,xk_NOTACTIVE);

		xSetButtonState(BUTT_SIZE0,xk_NOTACTIVE);
		xSetButtonState(BUTT_SIZE1,xk_NOTACTIVE);
		xSetButtonState(BUTT_SIZE2,xk_NOTACTIVE);
		xSetButtonState(BUTT_SIZE3,xk_NOTACTIVE);
		xSetButtonState(BUTT_SIZE4,xk_NOTACTIVE);
		xSetButtonState(BUTT_SIZE5,xk_NOTACTIVE);

		xSetButtonState(EDIT_NAME,xk_NOTACTIVE);
		xSetButtonState(EDIT_SEED,xk_NOTACTIVE);
		xSetButtonState(BUTT_SEED,xk_NOTACTIVE);

		xSetButtonState(BUTT_VIEWMAP,xk_NOTACTIVE);

#ifdef WARLORDS_3_DELUXE
		xSetButtonState(BUTT_GAMETYPE,xk_NOTACTIVE);
		xSetButtonState(BUTT_MNTNS,xk_NOTACTIVE);
		xSetButtonState(BUTT_RIVERS,xk_NOTACTIVE);
		xSetButtonState(BUTT_FOREST,xk_NOTACTIVE);
		xSetButtonState(BUTT_GTSETUP,xk_NOTACTIVE);
#else
		//xSetButton(BUTT_GAMETYPE,xk_NOTACTIVE);
		//xSetButton(BUTT_MNTNS,xk_NOTACTIVE);
		//xSetButton(BUTT_RIVERS,xk_NOTACTIVE);
		//xSetButton(BUTT_FOREST,xk_NOTACTIVE);
#endif

		if (l_fGenerating && xCommLocalPlayerSlot() == 0 && !l_fSurpriseMe) {
			xEnableScrollbar(SBAR_CITIES);
			xEnableScrollbar(SBAR_RUINS);
			xEnableScrollbar(SBAR_SITES);
			xEnableScrollbar(SBAR_ISLANDS);
		} else {
			xDisableScrollbar(SBAR_CITIES);
			xDisableScrollbar(SBAR_RUINS);
			xDisableScrollbar(SBAR_SITES);
			xDisableScrollbar(SBAR_ISLANDS);
		}
	}

	if (xCommPlayerCount()>1 && !l_fGenerating)
		xSetButtonState(BUTT_CHAT,xk_UP);
	else
		xSetButtonState(BUTT_CHAT,xk_NOTACTIVE);

    xRefresh();
    return;
}


/////////////////////////////////////////////////////////
//
// randmapCursor()
//
static void randmapCursor(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
    xID idButt = xGetButtonAt(p_iX,p_iY,xk_GB_UPDOWN);
    if (idButt) SETCURS(IDC_POINTER)
    else        ARROWCURS
    return;
}


/////////////////////////////////////////////////////////
//
// handleRandomMapLifecycle()
//
static void handleRandomMapLifecycle(xWORD p_nFlag)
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
// randmapDraw()
//
static void randmapDraw(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
{
	xWORD nPix;

    switch (p_id) {

        case IM_PROGRESS:

			nPix = (l_nPercent * 300)/100;
			if (nPix < 0) nPix = 0;
			if (nPix > 300) nPix = 300;

			// Completed
			xBlitTransparentToScreen(BM_PROGRESS,0,80,nPix,80, p_iX,p_iY);

			// Uncompleted
			xBlitTransparentToScreen(BM_PROGRESS,nPix,0,300-nPix,80, p_iX+nPix,p_iY);

            break;

		case IM_STRAT:
			//xShowPic("PICTS\\RMAP",0,p_iX,p_iY);
			break;

        default:
            break;
    }
    return;
}


/////////////////////////////////////////////////////////
//
// draw_randmap()
//
static void draw_randmap(BOOL p_fDrawAll)
{
	char str[80];

	//xSetRadioGroup(BUTT_TYPE0+l_rm.nType);
	xSetRadioGroup(BUTT_SIZE0+l_rm.nSize);

	xSetEditorText(EDIT_NAME,l_rm.szName);
	if (l_fSurpriseMe) {
		strcpy(str,"****");
	} else {
		sprintf(str,"%d",l_rm.nSeed);
	}
	xSetEditorText(EDIT_SEED,str);

	if (!l_fSurpriseMe) {
		xSetFormattedLabelText(STRV_CITIES,"%d",l_rm.nCities);
		xSetFormattedLabelText(STRV_RUINS,"%d",l_rm.nRuins);
		xSetFormattedLabelText(STRV_SITES,"%d",l_rm.nSites);
		if (l_randomType[l_rm.nType].fIslands) {
			xSetFormattedLabelText(STRV_ISLANDS,"%d",l_rm.nIslands);
		} else {
			xSetLabelText(STRV_ISLANDS,"-");
		}
	} else {
		xSetLabelText(STRV_CITIES,"?");
		xSetLabelText(STRV_RUINS,"?");
		xSetLabelText(STRV_SITES,"?");
		xSetLabelText(STRV_ISLANDS,"?");
	}

	xSetCheckbox(BUTT_VIEWMAP,l_rm.fViewMap);
	xSetCheckbox(BUTT_SURPRISEME,l_fSurpriseMe);

	if (!l_fSurpriseMe) {
		if (xGetScrollbar(SBAR_CITIES) != l_rm.nCities-l_randomSize[l_rm.nSize].nCities[0])
			xSetScrollbar(SBAR_CITIES,l_rm.nCities-l_randomSize[l_rm.nSize].nCities[0]);
		if (xGetScrollbar(SBAR_RUINS) != l_rm.nRuins-l_randomSize[l_rm.nSize].nRuins[0])
			xSetScrollbar(SBAR_RUINS,l_rm.nRuins-l_randomSize[l_rm.nSize].nRuins[0]);
		if (xGetScrollbar(SBAR_SITES) != l_rm.nSites-l_randomSize[l_rm.nSize].nSites[0])
			xSetScrollbar(SBAR_SITES,l_rm.nSites-l_randomSize[l_rm.nSize].nSites[0]);
		if (xGetScrollbar(SBAR_ISLANDS) != l_rm.nIslands-l_randomSize[l_rm.nSize].nIslands[0])
			xSetScrollbar(SBAR_ISLANDS,l_rm.nIslands-l_randomSize[l_rm.nSize].nIslands[0]);
	}


#ifdef WARLORDS_3_DELUXE
	xSetFormattedLabelText(STRV_GAMETYPE,wtText(k_TXT_RMAP_GAMETYPE),wtTextId(k_TXT_RMAP_TYPE,l_rm.nGameType));
	if (!l_fSurpriseMe) {
		xSetFormattedLabelText(STRV_MNTNS,wtText(k_TXT_RMAP_MNTNS),wtTextId(k_TXT_RMAP_FREQUENCY,l_rm.nMountains));
		xSetFormattedLabelText(STRV_RIVERS,wtText(k_TXT_RMAP_RIVERS),wtTextId(k_TXT_RMAP_FREQUENCY,l_rm.nRivers));
		xSetFormattedLabelText(STRV_FOREST,wtText(k_TXT_RMAP_FOREST),wtTextId(k_TXT_RMAP_FREQUENCY,l_rm.nForest));
	} else {
		xSetFormattedLabelText(STRV_MNTNS,wtText(k_TXT_RMAP_MNTNS),"?");
		xSetFormattedLabelText(STRV_RIVERS,wtText(k_TXT_RMAP_RIVERS),"?");
		xSetFormattedLabelText(STRV_FOREST,wtText(k_TXT_RMAP_FOREST),"?");
	}
#endif

    return;
}



void msgRandomOpen(void)
{
	openRandmap();
}

void msgRandomClose(void)
{
	openStartup();
}

void msgRandomStart(void)
{
	gDisplay.xCloseAllDialogs();

	if (gDisplay.xGetCurrentView() == V_RANDMAP) {
		WAITCURS;
		l_fGenerating=TRUE;
		xUpdateActiveControlStates();
		xRefresh();
	}

	// Are we getting any islands
	if (!l_randomType[l_rm.nType].fIslands)
		l_rm.nIslands = 0;

	// Generate the map
	xBOOL generated = GenerateRandomMap(&l_rm,
		l_randomType[l_rm.nType].nMethod,
		l_randomType[l_rm.nType].szDataSet);

	l_fGenerating = FALSE;

	if (!generated) {
		l_nPercent = 0;
		ARROWCURS;
		draw_randmap(TRUE);
		xUpdateActiveControlStates();
		xRefresh();
		openMessage("Could not generate the random map.", "Check the Random/Grass files and map folder.");
		return;
	}

	// Begin the Scenario 
	openSetup();
}

void msgRandomName(char *szName)
{
	strcpy(l_rm.szName,szName);
	if (gDisplay.xGetCurrentView() == V_RANDMAP) {
		draw_randmap(FALSE);
		xUpdateActiveControlStates();
		xRefresh();
	}
}

void msgRandomSeed(xWORD nSeed)
{
	if (l_rm.nSeed == nSeed) return;

	l_rm.nSeed = nSeed;
	if (gDisplay.xGetCurrentView() == V_RANDMAP) {
		draw_randmap(FALSE);
		xUpdateActiveControlStates();
		xRefresh();
	}
}

void msgRandomType(xWORD nType)
{
	if (l_rm.nType == nType) return;

	// Change to this type
	// TBD...

	l_rm.nType = nType;
	if (gDisplay.xGetCurrentView() == V_RANDMAP) {
		draw_randmap(FALSE);
		xUpdateActiveControlStates();
		xRefresh();
	}
}

void msgRandomSize(xWORD nSize)
{
	if (l_rm.nSize == nSize) return;

	// Change to this size
	FORCERANGE(l_rm.nCities,l_randomSize[nSize].nCities[0],
				l_randomSize[nSize].nCities[1]);
	FORCERANGE(l_rm.nRuins,l_randomSize[nSize].nRuins[0],
				l_randomSize[nSize].nRuins[1]);
	FORCERANGE(l_rm.nSites,l_randomSize[nSize].nSites[0],
				l_randomSize[nSize].nSites[1]);
	FORCERANGE(l_rm.nIslands,l_randomSize[nSize].nIslands[0],
				l_randomSize[nSize].nIslands[1]);

	l_rm.nSize = nSize;
	if (gDisplay.xGetCurrentView() == V_RANDMAP) {

		// Reset the scrollbars
		xSetScrollbarRange(SBAR_CITIES,0,
					l_randomSize[nSize].nCities[1]-l_randomSize[nSize].nCities[0]);
		xSetScrollbarRange(SBAR_RUINS,0,
					l_randomSize[nSize].nRuins[1]-l_randomSize[nSize].nRuins[0]);
		xSetScrollbarRange(SBAR_SITES,0,
					l_randomSize[nSize].nSites[1]-l_randomSize[nSize].nSites[0]);
		xSetScrollbarRange(SBAR_ISLANDS,0,
					l_randomSize[nSize].nIslands[1]-l_randomSize[nSize].nIslands[0]);


		draw_randmap(FALSE);
		xUpdateActiveControlStates();
		xRefresh();
	}
}

void msgRandomCities(xWORD nCities)
{
	l_rm.nCities = nCities;
	if (gDisplay.xGetCurrentView() == V_RANDMAP) {
		draw_randmap(FALSE);
		xUpdateActiveControlStates();
		xRefresh();
	}
}

void msgRandomRuins(xWORD nRuins)
{
	l_rm.nRuins = nRuins;
	if (gDisplay.xGetCurrentView() == V_RANDMAP) {
		draw_randmap(FALSE);
		xUpdateActiveControlStates();
		xRefresh();
	}
}

void msgRandomSites(xWORD nSites)
{
	l_rm.nSites = nSites;
	if (gDisplay.xGetCurrentView() == V_RANDMAP) {
		draw_randmap(FALSE);
		xUpdateActiveControlStates();
		xRefresh();
	}
}

void msgRandomIslands(xWORD nIslands)
{
	l_rm.nIslands = nIslands;
	if (gDisplay.xGetCurrentView() == V_RANDMAP) {
		draw_randmap(FALSE);
		xUpdateActiveControlStates();
		xRefresh();
	}
}

void msgRandomProgress(xWORD nProgress)
{
	l_nPercent = nProgress;
	if (gDisplay.xGetCurrentView() == V_RANDMAP) {
		xSetFormattedLabelText(STRV_PROGRESS,"%d %%",nProgress);
		xRequestIconRedraw(IM_PROGRESS);
		xUpdateActiveControlStates();
		xRefresh();
	}
}

void msgRandomView(xWORD nView)
{
	l_rm.fViewMap = (xBOOL) nView;
	if (gDisplay.xGetCurrentView() == V_RANDMAP) {
		draw_randmap(FALSE);
		xUpdateActiveControlStates();
		xRefresh();
	}
}

void msgRandomSurprise(xWORD on)
{
	l_fSurpriseMe = (xBOOL) on;
	if (gDisplay.xGetCurrentView() == V_RANDMAP) {
		draw_randmap(FALSE);
		xUpdateActiveControlStates();
		xRefresh();
	}
}

void msgRandomMountains(xWORD mntns)
{
	l_rm.nMountains = mntns;
	if (gDisplay.xGetCurrentView() == V_RANDMAP) {
		draw_randmap(FALSE);
		xUpdateActiveControlStates();
		xRefresh();
	}
}

void msgRandomRivers(xWORD rivers)
{
	l_rm.nRivers = rivers;
	if (gDisplay.xGetCurrentView() == V_RANDMAP) {
		draw_randmap(FALSE);
		xUpdateActiveControlStates();
		xRefresh();
	}
}

void msgRandomForest(xWORD forest)
{
	l_rm.nForest = forest;
	if (gDisplay.xGetCurrentView() == V_RANDMAP) {
		draw_randmap(FALSE);
		xUpdateActiveControlStates();
		xRefresh();
	}
}

void msgRandomGameType(xWORD gametype)
{
	if (l_rm.nGameType == gametype) return;

	l_rm.nGameType = gametype;

	xWORD i;
	for (i=0;i<4;i++) l_rm.nGameTypeSides[i] = -1;

	switch (l_rm.nGameType) {
	case RMT_AGAINST_THE_HORDE:
		l_rm.nGameTypeSides[0] = 7;
		break;
	case RMT_NORTH_VS_SOUTH:
		l_rm.nGameTypeSides[0] = 0;
		l_rm.nGameTypeSides[1] = 2;
		l_rm.nGameTypeSides[2] = 4;
		l_rm.nGameTypeSides[3] = 6;
		break;
	case RMT_CRUSADE:
		l_rm.nGameTypeSides[0] = 0;
		break;
	case RMT_TWO_AGAINST_THE_WORLD:
		l_rm.nGameTypeSides[0] = 3;
		l_rm.nGameTypeSides[1] = 7;
		break;
	case RMT_HAMMER_AND_ANVIL:
		l_rm.nGameTypeSides[0] = 5;
		l_rm.nGameTypeSides[1] = 2;
		break;
	case RMT_STANDARD:
	case RMT_KING_OF_THE_HILL:
	case RMT_BATTLE_OF_THE_TITANS:
	case RMT_HEIRS_TO_AN_ANCIENT_POWER:
	case RMT_INSTANT_CHAOS:
		break;
	}

	if (gDisplay.xGetCurrentView() == V_RANDMAP) {
		draw_randmap(FALSE);
		xUpdateActiveControlStates();
		xRefresh();
	}
}

void msgRandomGameTypeSides(xWORD side, xWORD data)
{
#ifdef WARLORDS_3_DELUXE
	l_rm.nGameTypeSides[side] = data;
	if (gDisplay.xGetCurrentView() == V_GTSETUP) {
		onRandomMapGameTypeChanged();
		xUpdateActiveControlStates();
		xRefresh();
	}
#endif
}


// End of RANDMAP.CPP
