// mapdisp.cpp	 

// LOCALIZATION FRIENDLY

#include "game/platform/game_pch.h" 
#include "engine/sage/core/sage4.h"
#include "game/platform/game_application.h"
#include "game/rules/game_state.h"		   
#include "game/resources/sage_resource_ids.h"
#include "game/rules/game_state_access.h"
#include "game/ui/map_display.h"
#include "game/ui/strategic_display.h"
#include "game/ui/setup/main_screen.h"
#include "game/ui/armies/army_position_dialog.h"
#include "game/rules/turn_processing.h"
#include "game/rules/movement_grid.h"
#include "game/rules/army_movement.h"
#include "game/rules/army_powers.h"

#include "engine/sage/core/debug.h"
#define DL 0

//extern void appDebugRoutine(char *str);

#define NEWDISPLAYSTUFF 1

#define INC_ANIMCOUNT  nAnimCount = (nAnimCount+1)%16
#define GET_ANIMCOUNT2  (nAnimCount&0x01)
#define GET_ANIMCOUNT4  (nAnimCount&0x03)
#define GET_ANIMCOUNT8  (nAnimCount&0x07)
#define GET_ANIMCOUNT16 (nAnimCount)
#define GET_ANIMCOUNTODD2(num)  ((nAnimCount+(num))&0x01)
#define GET_ANIMCOUNTODD4(num)  ((nAnimCount+(num))&0x03)
#define GET_ANIMCOUNTODD8(num)  ((nAnimCount+(num))&0x07)
#define GET_ANIMCOUNTODD16(num) ((nAnimCount+(num))&0x0f)

#define INC_ANIMCOUNT_RAND   if (xDice(1,6,0)==1) nRandAnimCount = (nRandAnimCount+1)%16
#define GET_ANIMCOUNT_RAND2  (nRandAnimCount&0x01)
#define GET_ANIMCOUNT_RAND4  (nRandAnimCount&0x03)
#define GET_ANIMCOUNT_RAND8  (nRandAnimCount&0x07)
#define GET_ANIMCOUNT_RAND16 (nRandAnimCount)
#define GET_ANIMCOUNT_RANDODD2(num)  ((nRandAnimCount+(num))&0x01)
#define GET_ANIMCOUNT_RANDODD4(num)  ((nRandAnimCount+(num))&0x03)
#define GET_ANIMCOUNT_RANDODD8(num)  ((nRandAnimCount+(num))&0x07)
#define GET_ANIMCOUNT_RANDODD16(num) ((nRandAnimCount+(num))&0x0f)

static xWORD l_nWaterCount=0;
static xWORD l_nWaterAnim=0;
#define WATERCOUNT       3
#define WATERANIM        4
#define INC_WATERCOUNT   {l_nWaterCount = (l_nWaterCount+1)%WATERCOUNT; if (l_nWaterCount==0) l_nWaterAnim = (l_nWaterAnim+1)%WATERANIM;}
#define GET_WATERCOUNT   (l_nWaterAnim)
#define TICK_WATERCOUNT  (l_nWaterCount==0)

#define CURR_COLOR	75

#define FLAG_WIDTH 17
#define FLAG_HEIGHT 17
#define FLAGSHADOW_WIDTH 14
#define FLAGSHADOW_HEIGHT 10

#define NONKEYLINE_FRAME 3
#define KEYLINE_FRAME 4

xWORD gMovePortions = 6;
xWORD gMaxMovePortions = 8;

#define MOVE_PORTION		gMovePortions			// Also in move.cpp
#define MAX_MOVE_PORTION	gMaxMovePortions
#define MAX_ARMY_MOVES		4

cMapDisplay gMapDisplay;
xWORD gSnoop = -1;
xBOOL gObserve = TRUE;

#define FORGET_IT 7
static char hiddenType[] =
{
  -1,-1,-1,-1,-1,-1,-1,11,  -1,-1,-1,-1,-1,-1,-1,11,
  -1,-1,-1,-1,-1,-1,-1,11,  -1,-1,-1,-1, 3, 3, 3,13,
  -1,-1,-1,-1,-1,-1,-1,11,  -1,-1,-1,-1,-1,-1,-1,11,
  -1,-1,-1,-1,-1,-1,-1,11,  -1,-1,-1,-1, 3, 3, 3,13,

  -1,-1,-1,-1,-1,-1,-1,11,  -1,-1,-1,-1,-1,-1,-1,11,
  -1,-1,-1,-1,-1,-1,-1,11,  -1,-1,-1,-1, 3, 3, 3,13,
  -1,-1,-1,-1,-1,-1,-1,11,  -1,-1,-1,-1,-1,-1,-1,11,
   4, 4, 4, 4, 4, 4, 4,14,   4, 4, 4, 4, 9, 9, 9,10,

  -1,-1,-1,-1,-1,-1,-1,11,  -1,-1,-1,-1,-1,-1,-1,11,
  -1,-1,-1,-1,-1,-1,-1,11,  -1,-1,-1,-1, 3, 3, 3,13,
  -1,-1,-1,-1,-1,-1,-1,11,  -1,-1,-1,-1,-1,-1,-1,11,
  -1,-1,-1,-1,-1,-1,-1,11,  -1,-1,-1,-1, 3, 3, 3,13,

  -1,12,-1,12,-1,12,-1, 1,  -1,12,-1,12,-1,12,-1, 1,
  -1,12,-1,12,-1,12,-1, 1,  -1,12,-1,12, 3, 6, 3, 2,
  -1,12,-1,12,-1,12,-1, 1,  -1,12,-1,12,-1,12,-1, 1,
   4, 5, 4, 5, 4, 5, 4, 0,   4, 5, 4, 5, 9, 8, 9,FORGET_IT,
};

static char *itemNames[] = {"artwhite","artyello","artorang","artred","artgreen","artblue","artcyan","artblack"};

////////////////////////////////////////////////////////////////////////////////
//
//	Constructor
//
cMapDisplay::cMapDisplay(void)
{
	fInitialized = FALSE;
	fBlank = FALSE;
	m_pfnExtraDraw = NULL;
	mdd = NULL;
	nIgnoreTop = 0;
	nIgnoreBottom = 0;
	nIgnoreLeft = 0;
	nIgnoreRight = 0;
	nAnimCount = 0;
	nRandAnimCount = 0;

	old_mdd = NULL;
	fAllDirty = TRUE;
	nOldLeft = -1;
	nOldTop = -1;
	nOldExtraX = -1;
	nOldExtraY = -1;
	lMddSize = 0;
}

////////////////////////////////////////////////////////////////////////////////
//
//	Destructor
//
cMapDisplay::~cMapDisplay(void)
{
	if (mdd)
		xFreeMem(mdd);
	if (old_mdd)
		xFreeMem(old_mdd);
	mdd = NULL;
}


BOOL cMapDisplay::Init(xWORD p_nX, xWORD p_nY, xWORD p_nW, xWORD p_nH, void (*p_pfnExtraDraw)(xID p_idBmap, xWORD p_nOffX, xWORD p_nOffY)/*=NULL*/ )
{
	fAllDirty = TRUE;
	fBlank = FALSE;

	if (fInitialized) {

		// Are we already okay
		if (nDisplayX == p_nX && nDisplayY == p_nY &&
		    nDisplayWidth == p_nW && nDisplayHeight == p_nH)
				return TRUE;

		// Free up some stuff
		xUnloadPic(BM_OSBM);
		fInitialized = FALSE;
	}

	// Display variables
	nDisplayX      = p_nX;
	nDisplayY      = p_nY;
	nDisplayWidth  = p_nW;
	nDisplayHeight = p_nH;
	nDisplaySquaresAcross = nDisplayWidth / BIT_WIDTH;
	nDisplaySquaresDown   = nDisplayHeight / BIT_HEIGHT;
	nDisplayExtraAcross   = nDisplayWidth - nDisplaySquaresAcross*BIT_WIDTH;
	nDisplayExtraDown     = nDisplayHeight - nDisplaySquaresDown*BIT_HEIGHT;

	fAllDirty = TRUE;
	nOldLeft = -1;
	nOldTop = -1;
	nOldExtraX = -1;
	nOldExtraY = -1;
	fBlank = FALSE;

	// Bitmap
	nSquaresAcross = (nDisplayWidth+BIT_WIDTH-1)  /(BIT_WIDTH)  + 1;
	nSquaresDown   = (nDisplayHeight+BIT_HEIGHT-1)/(BIT_HEIGHT) + 1;
	nBitmapWidth   = nSquaresAcross * BIT_WIDTH;
	nBitmapHeight  = nSquaresDown * BIT_HEIGHT;
	//if (xLoadPic(BM_OSBM,xk_BM_VIDEOMEM))	{
	//	if (xLoadPic(BM_OSBM,0x00)) {
	//		return FALSE;
	//	}
	//} 
	if (!xLoadPic(BM_OSBM))
		return FALSE;

	// Drawing stuff
	xDWORD lSize = sizeof(MAPDRAWDATA) * nSquaresAcross * nSquaresDown;
	mdd = (MAPDRAWDATA *) xAllocMem(lSize);
	if (!mdd)
		return FALSE;
	old_mdd = (MAPDRAWDATA *) xAllocMem(lSize);
	if (!old_mdd)
		return FALSE;
	lMddSize = lSize;


	m_pfnExtraDraw = p_pfnExtraDraw;

	fInitialized = TRUE;

	return TRUE;
}

xBOOL cMapDisplay::Initialized(void)
{
	return fInitialized;
}

void  cMapDisplay::Save(xcFile *f)
{
		f->xWrite(&nDisplayX,sizeof(nDisplayX));
		f->xWrite(&nDisplayY,sizeof(nDisplayY));
		f->xWrite(&nDisplayWidth,sizeof(nDisplayWidth));
		f->xWrite(&nDisplayHeight,sizeof(nDisplayHeight));
		f->xWrite(&nDisplaySquaresAcross,sizeof(nDisplaySquaresAcross));
		f->xWrite(&nDisplaySquaresDown,sizeof(nDisplaySquaresDown));
		f->xWrite(&nDisplayExtraAcross,sizeof(nDisplayExtraAcross));
		f->xWrite(&nDisplayExtraDown,sizeof(nDisplayExtraDown));

		// The bitmap we have allocated for it
		f->xWrite(&nSquaresAcross,sizeof(nSquaresAcross));
		f->xWrite(&nSquaresDown,sizeof(nSquaresDown));
		f->xWrite(&nBitmapWidth,sizeof(nBitmapWidth));
		f->xWrite(&nBitmapHeight,sizeof(nBitmapHeight));

		// Whereabouts in the map we are
		f->xWrite(&nLeft,sizeof(nLeft));
		f->xWrite(&nTop,sizeof(nTop));
		f->xWrite(&nRight,sizeof(nRight));
		f->xWrite(&nBottom,sizeof(nBottom));
		f->xWrite(&nExtraX,sizeof(nExtraX));
		f->xWrite(&nExtraY,sizeof(nExtraY));

		// How much to ignore when centering
		f->xWrite(&nIgnoreLeft,sizeof(nIgnoreLeft));
		f->xWrite(&nIgnoreRight,sizeof(nIgnoreRight));
		f->xWrite(&nIgnoreTop,sizeof(nIgnoreTop));
		f->xWrite(&nIgnoreBottom,sizeof(nIgnoreBottom));
}

void  cMapDisplay::Load(xcFile *f)
{
		f->xRead(&nDisplayX,sizeof(nDisplayX));
		f->xRead(&nDisplayY,sizeof(nDisplayY));
		f->xRead(&nDisplayWidth,sizeof(nDisplayWidth));
		f->xRead(&nDisplayHeight,sizeof(nDisplayHeight));
		f->xRead(&nDisplaySquaresAcross,sizeof(nDisplaySquaresAcross));
		f->xRead(&nDisplaySquaresDown,sizeof(nDisplaySquaresDown));
		f->xRead(&nDisplayExtraAcross,sizeof(nDisplayExtraAcross));
		f->xRead(&nDisplayExtraDown,sizeof(nDisplayExtraDown));

		// The bitmap we have allocated for it
		f->xRead(&nSquaresAcross,sizeof(nSquaresAcross));
		f->xRead(&nSquaresDown,sizeof(nSquaresDown));
		f->xRead(&nBitmapWidth,sizeof(nBitmapWidth));
		f->xRead(&nBitmapHeight,sizeof(nBitmapHeight));

		// Whereabouts in the map we are
		f->xRead(&nLeft,sizeof(nLeft));
		f->xRead(&nTop,sizeof(nTop));
		f->xRead(&nRight,sizeof(nRight));
		f->xRead(&nBottom,sizeof(nBottom));
		f->xRead(&nExtraX,sizeof(nExtraX));
		f->xRead(&nExtraY,sizeof(nExtraY));

		// How much to ignore when centering
		f->xRead(&nIgnoreLeft,sizeof(nIgnoreLeft));
		f->xRead(&nIgnoreRight,sizeof(nIgnoreRight));
		f->xRead(&nIgnoreTop,sizeof(nIgnoreTop));
		f->xRead(&nIgnoreBottom,sizeof(nIgnoreBottom));

		// Ensure we are in the correct resolution
		xWORD x=(nLeft+nRight)/2, y=(nTop+nBottom)/2;
		switch (gResolutionX) {
		case 640:
			Init(0,0,528,480,drawMainFrame);
			break;
		case 800:
			Init(0,0,576,576,drawMainFrame);
			break;
		case 1024:
			Init(0,0,816,768,drawMainFrame);
			break;
		}
		MoveCentre(x,y);

		fAllDirty = TRUE;
		nOldLeft = -1;
		nOldTop = -1;
		nOldExtraX = -1;
		nOldExtraY = -1;
		fBlank = FALSE;
}



void cMapDisplay::SetViewportScrollMargins(xWORD l, xWORD t, xWORD r, xWORD b)
{
	nIgnoreTop = t;
	nIgnoreBottom = b;
	nIgnoreLeft = l;
	nIgnoreRight = r;
}


BOOL cMapDisplay::OnScreen(xWORD p_nX, xWORD p_nY, xBOOL p_fFully/*=FALSE*/)
{
	BOOL fRet = FALSE;

	if (p_fFully) {

		if (INRANGE(p_nX,nLeft+nIgnoreLeft,nRight-nIgnoreRight) && 
			INRANGE(p_nY,nTop+nIgnoreTop,nBottom-nIgnoreBottom))
			fRet = TRUE;
	} else {

		if (INRANGE(p_nX,nLeft,nRight) && INRANGE(p_nY,nTop,nBottom))
			fRet = TRUE;
	}

	return fRet;
}

BOOL cMapDisplay::NearScreen(xWORD p_nX, xWORD p_nY)
{
	BOOL fRet = FALSE;

	if (INRANGE(p_nX,nLeft-1,nRight+1) && INRANGE(p_nY,nTop-1,nBottom+1))
		fRet = TRUE;

	return fRet;
}


void cMapDisplay::Centre(xWORD p_nX, xWORD p_nY, xWORD p_nExtraX, xWORD p_nExtraY)
{
	if (!fInitialized) return;
	MoveCentre(p_nX,p_nY,p_nExtraX,p_nExtraY);
}

void cMapDisplay::Slide(xWORD p_nX, xWORD p_nY, xWORD p_nExtraX, xWORD p_nExtraY)
{
	if (!fInitialized) return;
	MoveSlide(p_nX,p_nY,p_nExtraX,p_nExtraY);
}

void cMapDisplay::MoveCentre(xWORD p_nX, xWORD p_nY, xWORD p_nExtraX, xWORD p_nExtraY)
{
	xWORD nWholeX,nWholeY,nPartX,nPartY;
	xWORD nNewX,nNewY,nNewPartX,nNewPartY;

	if (!fInitialized) return;
	// How much is half the display??

	xWORD nIgnoreX = (nIgnoreRight - nIgnoreLeft)*BIT_WIDTH;
	xWORD nIgnoreY = (nIgnoreBottom - nIgnoreTop)*BIT_HEIGHT;

	xWORD nRealWidth  = nDisplayWidth  - nIgnoreX;
	xWORD nRealHeight = nDisplayHeight - nIgnoreY;

	nWholeX = (nRealWidth/2) / BIT_WIDTH;
	nPartX  = (nRealWidth/2 + BIT_WIDTH/2)%BIT_WIDTH;
	nWholeY = (nRealHeight/2) / BIT_HEIGHT;
	nPartY  = (nRealHeight/2 + BIT_HEIGHT/2)%BIT_HEIGHT;

	// Calculate new left/top
	nNewX = p_nX - nWholeX;
	nNewY = p_nY - nWholeY;
	nNewPartX =  nPartX + p_nExtraX;
	nNewPartY =  nPartY + p_nExtraY;
	while (nNewPartX < 0) {
		nNewPartX += BIT_WIDTH;
		nNewX -= 1;
	}
	while (nNewPartY < 0) {
		nNewPartY += BIT_HEIGHT;
		nNewY -= 1;
	}
	while (nNewPartX >= BIT_WIDTH) {
		nNewPartX -= BIT_WIDTH;
		nNewX += 1;
	}
	while (nNewPartY >= BIT_HEIGHT) {
		nNewPartY -= BIT_HEIGHT;
		nNewY += 1;
	}

	// Move it there
	MoveLeftTop(nNewX,nNewY,nNewPartX,nNewPartY);
}

void cMapDisplay::MoveSlide(xWORD p_nX, xWORD p_nY, xWORD p_nExtraX, xWORD p_nExtraY)
{
	xWORD nNewX,nNewY,nNewPartX,nNewPartY;

	if (!fInitialized) return;

	// Calculate new left/top
	nNewX = nLeft + p_nX;
	nNewY = nTop  + p_nY;
	nNewPartX = nExtraX + p_nExtraX;
	nNewPartY = nExtraY + p_nExtraY;
	while (nNewPartX < 0) {
		nNewPartX += BIT_WIDTH;
		nNewX -= 1;
	}
	while (nNewPartY < 0) {
		nNewPartY += BIT_HEIGHT;
		nNewY -= 1;
	}
	while (nNewPartX >= BIT_WIDTH) {
		nNewPartX -= BIT_WIDTH;
		nNewX += 1;
	}
	while (nNewPartY >= BIT_HEIGHT) {
		nNewPartY -= BIT_HEIGHT;
		nNewY += 1;
	}

	// Move it there
	MoveLeftTop(nNewX,nNewY,nNewPartX,nNewPartY);
}

void cMapDisplay::MoveLeftTop(xWORD p_nX, xWORD p_nY, xWORD p_nExtraX, xWORD p_nExtraY)
{
	xWORD theWidth,theHeight;

	if (!fInitialized) return;

	theWidth = gMapHdr.nWidth - 1;
	theHeight = gMapHdr.nHeight -1;

	// Ensure we are in a legal range
	if (p_nX < 0) {
		p_nX = p_nExtraX = 0;
	}
	if (p_nY < 0) {
		p_nY = p_nExtraY = 0;
	}
	if (p_nX + (p_nExtraX+nDisplayWidth)/BIT_WIDTH >= theWidth) {
		p_nX = theWidth - nDisplaySquaresAcross - ((nDisplayExtraAcross > 0) ? 1 : 0);
		p_nExtraX = ((nDisplayExtraAcross > 0) ? BIT_WIDTH - nDisplayExtraAcross : 0);
	}
	if (p_nY + (p_nExtraY+nDisplayHeight)/BIT_HEIGHT >= theHeight) {
		p_nY = theHeight - nDisplaySquaresDown - ((nDisplayExtraDown > 0) ? 1 : 0);
		p_nExtraY = ((nDisplayExtraDown > 0) ? BIT_HEIGHT - nDisplayExtraDown : 0);
	}

	// Set the left/top
	nLeft = p_nX;
	nTop = p_nY;
	nExtraX = p_nExtraX;
	nExtraY = p_nExtraY;


	// Calculate the right/bottom
	nRight  = nLeft + (nDisplaySquaresAcross-1) + (nDisplayExtraAcross>0 ? 1 : 0) + 1;
	nBottom = nTop  + (nDisplaySquaresDown-1)   + (nDisplayExtraDown>0   ? 1 : 0) + 1;
}

void cMapDisplay::Redraw(void)
{
	//debugMsg((DL+0,"cMapDisplay::Redraw  entry (l=%d t=%d r=%d b=%d)\n",nLeft,nTop,nRight,nBottom));
	//appDebugRoutine("cMapDisplay::Redraw: entry");

	if (!fInitialized) return;

	// Check for blanking
	if (fBlank) {

		// Black it out
		xFillRectBM(BM_OSBM,nExtraX,nExtraY,nDisplayWidth,nDisplayHeight,kBlack);

		fAllDirty = TRUE;
		fBlank = FALSE;
		if (m_pfnExtraDraw)
			m_pfnExtraDraw(BM_OSBM,nExtraX,nExtraY);
		PresentBufferedMapTiles();
		fRedrawn = TRUE;
		fAllDirty = TRUE;
		return;
	}

	// Force a total update every 1.6 seconds
	if (nAnimCount==0) DirtyAll();

	// Construct the data for drawing
	//appDebugRoutine("cMapDisplay::Redraw: ConstructHiddenData");
	ConstructHiddenData();
	//appDebugRoutine("cMapDisplay::Redraw: ConstructTerrainData");
	ConstructTerrainData();
	//appDebugRoutine("cMapDisplay::Redraw: ConstructArmyData");
	ConstructArmyData();
	//appDebugRoutine("cMapDisplay::Redraw: ConstructMovePathData");
	ConstructMovePathData();
	//appDebugRoutine("cMapDisplay::Redraw: ConstructCityData");
	ConstructCityData();
	//appDebugRoutine("cMapDisplay::Redraw: ConstructRuinData");
	ConstructRuinData();
	//appDebugRoutine("cMapDisplay::Redraw: ConstructItemData");
	ConstructItemData();
	//appDebugRoutine("cMapDisplay::Redraw: ConstructCurrArmyData");
	ConstructCurrArmyData();
	//debugMsg((DL+0,"cMapDisplay::Redraw  done curr-army data\n"));
	// TBD...

	// Draw it
	//appDebugRoutine("cMapDisplay::Redraw: ConstructHiddenData");
	CheckForDirt();
	//appDebugRoutine("cMapDisplay::Redraw: ConstructHiddenData");
	DrawMapTilesToBuffer();
	//debugMsg((DL+0,"cMapDisplay::Redraw  drawn data\n"));

	// Draw Extra stuff
	//appDebugRoutine("cMapDisplay::Redraw: m_pfnExtraDraw");
	if (m_pfnExtraDraw)
		m_pfnExtraDraw(BM_OSBM,nExtraX,nExtraY);


	// Display it on the screen
	//appDebugRoutine("cMapDisplay::Redraw: DisplayData");
	PresentBufferedMapTiles();

	// Increment any animation
	INC_ANIMCOUNT;
	INC_ANIMCOUNT_RAND;
	INC_WATERCOUNT;
	fRedrawn = TRUE;

	// Save old position for next redraw
	nOldLeft = nLeft;
	nOldTop = nTop;
	nOldExtraX = nExtraX;
	nOldExtraY = nExtraY;
	fAllDirty = FALSE;
	memcpy(old_mdd,mdd,lMddSize);

	//appDebugRoutine("cMapDisplay::Redraw: exit");
	//debugMsg((DL+0,"cMapDisplay::Redraw  exit\n"));
}

#define MAX_DIRTCOUNT 48
void cMapDisplay::CheckForDirt(void)
{

	if (fForceDirty) {
		fForceDirty = FALSE;
		fAllDirty = TRUE;
		return;
	}

	// If the map's moved mark it all as dirty!
	if (nOldLeft != nLeft || nOldTop != nTop ||
		nOldExtraX != nExtraX || nOldExtraY != nExtraY) {
			fAllDirty = TRUE;
			return;
	}

	// Now... go thru the map, marking dirt squares & counting 'em
	xWORD dirtCount=0;
	MAPDRAWDATA *thismdd = mdd;
	MAPDRAWDATA *oldmdd = old_mdd;
	xWORD cnt = nSquaresAcross*nSquaresDown;
	xWORD i;
#define GOT_A_DIRTY_ONE {if (dirtCount++ > MAX_DIRTCOUNT) {fAllDirty=TRUE;break;} thismdd->fDirty = TRUE; thismdd++; oldmdd++; continue;}

	for (i=0;i<cnt;i++) {

		// Doesn't matter what's there if ya canna see it
		if (oldmdd->hiddenType == FORGET_IT && thismdd->hiddenType == FORGET_IT) {
			thismdd++;
			oldmdd++;
			continue;
		}

		// If it's already dirty... well....
		if (thismdd->fDirty) {
			thismdd++;
			oldmdd++;
			continue;
		}

		// The following conditions cause DIRT:
		//   1. CITY SQUARES   0,3,8,9,11,12,13
		//   2. SITE SQUARES
		//   3. ARMIES BELONGING TO g.nThisPlayer
		//   4. ANY SQUARE WITH A CURRENT ARMY
		//   4. ANY SQUARE ADJACENT TO A CURRENT ARMY (animated move only)
		//   5. ANY ANIMATING SQUARES (terr type 21)
		//   6. UNMATCHED MDD DATA
		//   7. ARMIES WITH A SPELL IN EFFECT
		//   8. WATER

		// Water
		if (gPreferences.fAnimateWater && TICK_WATERCOUNT && thismdd->terrain < 11 && gTerrainList.terrain[thismdd->terrain].nClass == TC_WATER) {
			GOT_A_DIRTY_ONE;
		}

		// City
		if (thismdd->fCitySquare) {
			if (thismdd->city.bLevel > 0) {
				if (thismdd->city.bDefenders && 
					(thismdd->city.bSquare == 0 ||
					 thismdd->city.bSquare == 3 ||
					 thismdd->city.bSquare == 11)) {
					GOT_A_DIRTY_ONE;
				}
				if (thismdd->city.bSquare == 8 ||
					thismdd->city.bSquare == 9 ||
					thismdd->city.bSquare == 12 ||
					thismdd->city.bSquare == 13) {
					GOT_A_DIRTY_ONE;
				}
			}
		}

		// Site
		if (thismdd->ovrType == OVR_SITE) {
			GOT_A_DIRTY_ONE;
		}

		// Armies
		//if (thismdd->fArmy && thismdd->armyOwner == g.nThisPlayer) {
		//	GOT_A_DIRTY_ONE;
		//}

		// Armies with a spell
		if (thismdd->fArmy && thismdd->armySpell) {
			GOT_A_DIRTY_ONE;
		}

		// Current Armies
		if (thismdd->fCurrArmy) {
			(thismdd)->fDirty = TRUE;
			dirtCount++;

			if (!g.fDiscreteMovement) {
				xBOOL fRight = ((i%nSquaresAcross) == nSquaresAcross-1);
				xBOOL fBottom = (i >= cnt-nSquaresAcross);
				xBOOL fLeft = ((i%nSquaresAcross) == 0);
				xBOOL fTop = (i < nSquaresAcross);
				if (!fTop) {
					(thismdd-nSquaresAcross)->fDirty = TRUE;
					dirtCount++;
				}
				if (!fTop && !fRight) {
					(thismdd-nSquaresAcross+1)->fDirty = TRUE;
					dirtCount++;
				}
				if (!fRight) {
					(thismdd+1)->fDirty = TRUE;
					dirtCount++;
				}
				if (!fRight && !fBottom) {
					(thismdd+nSquaresAcross+1)->fDirty = TRUE;
					dirtCount++;
				}
				if (!fBottom) {
					(thismdd+nSquaresAcross)->fDirty = TRUE;
					dirtCount++;
				}
				if (!fLeft && !fBottom) {
					(thismdd+nSquaresAcross-1)->fDirty = TRUE;
					dirtCount++;
				}
				if (!fLeft) {
					(thismdd-1)->fDirty = TRUE;
					dirtCount++;
				}
				if (!fLeft && !fTop) {
					(thismdd-nSquaresAcross-1)->fDirty = TRUE;
					dirtCount++;
				}
			}
			if (dirtCount > MAX_DIRTCOUNT) {
				fAllDirty = TRUE;
				break;
			}
		}


		// Animated terrain
		if (thismdd->terrain == 21) {
			GOT_A_DIRTY_ONE;
		}

		// Match mdd data
		oldmdd->fDirty = thismdd->fDirty; // Match them
		if (memcmp(thismdd,oldmdd,sizeof(MAPDRAWDATA))) {
			GOT_A_DIRTY_ONE;
		}
		
		thismdd++;
		oldmdd++;
	}
	return;
}

void cMapDisplay::ConstructItemData(void)
{
	xWORD i,offx,offy,cnt;
	MAPDRAWDATA *thismdd;


	thismdd = mdd;
	cnt = nSquaresAcross*nSquaresDown;
	for (i=0;i<cnt;i++) {
		(thismdd++)->fItem = 0;
	}

	for (i=0;i<g.nMaxItems;i++) {
		if (g.Item[i].bLocationType == LT_GROUND &&
		    INRANGE(g.Item[i].nX, nLeft, nRight) &&
		    INRANGE(g.Item[i].nY, nTop,  nBottom) ) {

				offx = g.Item[i].nX - nLeft;
				offy = g.Item[i].nY - nTop;	
				thismdd = &(mdd[offy*nSquaresAcross+offx]);

				thismdd->fItem = TRUE;
				thismdd->itemPic = g.Item[i].bIconId;
			
		}
	}

}

void cMapDisplay::ConstructArmyData(void)
{
	xWORD i,offx,offy,cnt,j,own,nType;
	MAPDRAWDATA *thismdd;
	xBOOL fCurr;
	xWORD *dispPri;


	thismdd = mdd;
	cnt = nSquaresAcross*nSquaresDown;
	for (i=0;i<cnt;i++) {
		(thismdd)->fArmy = 0;
		(thismdd)->fItemArtifact = 0;
		(thismdd)->fArmyInvisible = 1;
		(thismdd)->fArmyHero = 0;
		(thismdd)->fArmyFlying = 0;
		(thismdd)->fCurrArmy = 0;
		(thismdd)->armySpell = 0;
		(thismdd)->armyNum = 0;
		(thismdd)->armyQuest = 0;
		thismdd++;
	}

	for (i=1;i<g.nMaxArmies;i++) {
		if (g.Army[i].fUsed &&
		    INRANGE(g.Army[i].nX, nLeft, nRight) &&
		    INRANGE(g.Army[i].nY, nTop,  nBottom) ) {

				// If this army is current, ignore it
				// We'll pick it up in a later scan...
				own = g.Army[i].bOwner;
				if (own < MAX_PLAYERS && gCurrent[own].nArmy) {
					for (j=0,fCurr=FALSE;j<gCurrent[own].nNumber;j++) {
						if (gCurrent[own].nGroup[j] == i) {
							fCurr = TRUE;
							break;
						}
					}

					// Even though we leave it till later
					// make a note for city wall displays!!
					if (fCurr) {
						offx = g.Army[i].nX - nLeft;
						offy = g.Army[i].nY - nTop;	
						thismdd = &(mdd[offy*nSquaresAcross+offx]);
						if (thismdd->armyNum == 0) thismdd->armyNum = 1;
					}
					if (fCurr) continue;
				}

				offx = g.Army[i].nX - nLeft;
				offy = g.Army[i].nY - nTop;	
				thismdd = &(mdd[offy*nSquaresAcross+offx]);

				nType = g.Army[i].bType;
				if (nType == AT_HERO) {
					nType += g.Hero[g.Army[i].bHeroId].bClass * 2;
					nType += g.Hero[g.Army[i].bHeroId].bSex;
					if (g.Quest[g.Army[i].bOwner].fUsed &&
						g.Quest[g.Army[i].bOwner].nHero == i) {
						thismdd->armyQuest = TRUE;
					}
				}
				if (g.Army[i].fBoat) {
					nType = AT_NAVY;
				}
				if (!g.Army[i].fInvisible) {
					thismdd->fArmyInvisible = 0;
				}

				if (thismdd->foggy) {
					// I see NU-thing! I know NU-thing!
				} else if (thismdd->ovrType == OVR_CITY &&
					       !g.Options.fViewEnemyCities &&
						   g.Army[i].bOwner != g.nViewingPlayer) {
					// I can't see in
					// But get some data anyway - for drawing
					// guys on the walls
					if (thismdd->armyNum == 0)
						thismdd->armyNum = 1;
				} else if (!thismdd->fArmy) {
					thismdd->fArmy = TRUE;
					thismdd->armyOwner = g.Army[i].bOwner;
					thismdd->armyNum = 1;
					thismdd->armyType = g.Army[i].bType;
					thismdd->armyDispType = nType;
					if (g.Army[i].fSpell)
						thismdd->armySpell = TRUE;
					if (thismdd->armyType == AT_HERO) {
							thismdd->fArmyHero = TRUE;

							// Check for artifact item
							if (!thismdd->fItemArtifact && g.nVictoryConditions == VIC_CAPTURETHEFLAG) {
								xWORD p;
								for (p=0;p<MAX_PLAYERS;p++) {
									if (!g.Player[p].fUsed) continue;
									for (j=0;j<g.nMaxItems;j++) {
										if (stricmp(g.Item[j].szCode,itemNames[p])==0) {
											if (g.Item[j].bLocationType == LT_HERO &&
												g.Item[j].nPlaceId == g.Army[i].bHeroId) {
													thismdd->fItemArtifact = TRUE;
													break;
											}
										}
									}
								}
							}


					} else if (nType != AT_NAVY) {
						thismdd->fArmyFlying = FALSE;
						if (g.ArmyData.Army[thismdd->armyOwner][thismdd->armyType].bMoveBonus == MB_FLIER) {
							thismdd->fArmyFlying = TRUE;
						}
					}
				} else {
					thismdd->armyNum += 1;
					dispPri = getArmyDisplayPriorities(own);
					if (dispPri[armyOrderSlot(g.Army[i].bType)] > dispPri[armyOrderSlot(thismdd->armyType)]) {
						thismdd->armyType = g.Army[i].bType;
						thismdd->armyDispType = nType;
						if (g.Army[i].fSpell)
							thismdd->armySpell = TRUE;
						if (thismdd->armyType == AT_HERO) {
							thismdd->fArmyHero = TRUE;
#ifdef WARLORDS_3_DELUXE
							if (!thismdd->fItemArtifact) {
								xWORD p;
								for (p=0;p<MAX_PLAYERS;p++) {
									if (!g.Player[p].fUsed) continue;
									for (j=0;j<g.nMaxItems;j++) {
										if (stricmp(g.Item[j].szCode,itemNames[p])==0) {
											if (g.Item[j].bLocationType == LT_HERO &&
												g.Item[j].nPlaceId == g.Army[i].bHeroId) {
													thismdd->fItemArtifact = TRUE;
													break;
											}
										}
									}
								}
							}

#endif
						} 
						//else if (nType != AT_NAVY) {
						//	thismdd->fArmyFlying = FALSE;
						//	if (g.ArmyData.Army[thismdd->armyOwner][thismdd->armyType].bMoveBonus == MB_FLIER) {
						//		thismdd->fArmyFlying = TRUE;
						//	}
						//}
					}
					// Figure out flying
					if (nType == AT_NAVY) {
						thismdd->fArmyFlying = FALSE;
					} else if (g.Army[i].bType == AT_HERO) {
						xWORD fly = getHeroFlightCapability(i);
						if (fly == GROUP_CAN_FLY) {
							thismdd->fArmyFlying = TRUE;
						}
					} else {
						if (g.ArmyData.Army[thismdd->armyOwner][g.Army[i].bType].bMoveBonus != MB_FLIER) {
							thismdd->fArmyFlying = FALSE;
						}
					}
				}

		}
	}

}

void cMapDisplay::ConstructCurrArmyData(void)
{
	xWORD i,a,offx,offy,j;
	xBOOL fArmyPos;
	MAPDRAWDATA *thismdd;


	fArmyPos = (gDisplay.xGetCurrentView() == V_ARMYPOS);

	// Find all the current army data and organize it...
	for (i=0;i<MAX_PLAYERS;i++) {
		cdd[i].fUsed = FALSE;
		if (!fArmyPos && g.Player[i].fUsed && g.Player[i].fAlive) {
			if (gCurrent[i].nArmy) {
				a = gCurrent[i].nArmy;
				if (INRANGE(g.Army[a].nX, nLeft, nRight) &&
		    		INRANGE(g.Army[a].nY, nTop,  nBottom) ) {

					// Test for fog!
					offx = g.Army[a].nX - nLeft;
					offy = g.Army[a].nY - nTop;	
					thismdd = &(mdd[offy*nSquaresAcross+offx]);
					if (thismdd->foggy) continue;

					cdd[i].fUsed = TRUE;
					cdd[i].fInvisible = gCurrent[i].fInvisible;
					cdd[i].fHero = FALSE;
					cdd[i].fFlying = FALSE;
					cdd[i].fAnimFlying = FALSE;
					cdd[i].fSpell = FALSE;
					cdd[i].fItemArtifact = FALSE;
					cdd[i].armyQuest = FALSE;
					cdd[i].nDispType = cdd[i].nType = g.Army[a].bType;
					// Mod for hero
					if (g.Army[a].bType == AT_HERO) {
						cdd[i].nDispType += g.Hero[g.Army[a].bHeroId].bClass * 2;
						cdd[i].nDispType += g.Hero[g.Army[a].bHeroId].bSex;
						cdd[i].fHero = TRUE;

						if (g.Quest[i].fUsed && g.Quest[i].nHero == a) {
							cdd[i].armyQuest = TRUE;
						}
					}
					if (g.Army[a].fBoat) {
						cdd[i].nDispType = AT_NAVY;
					}
					cdd[i].fFlying = (gCurrent[i].nStatus == GROUP_FLY);
					if (cdd[i].fHero) {
						if (cdd[i].fFlying) {
							cdd[i].fAnimFlying = TRUE;
						} else {
							for (j=0;j<gCurrent[i].nNumber;j++) {
								if (gCurrent[i].fCanIFly[j]) {
									cdd[i].fAnimFlying = TRUE;
								}
							}
						}
#ifdef WARLORDS_3_DELUXE
						// Check for artifact item
						if (!cdd[i].fItemArtifact) {
							xWORD p;
							for (p=0;p<MAX_PLAYERS;p++) {
								if (!g.Player[p].fUsed) continue;
								for (j=0;j<g.nMaxItems;j++) {
									if (stricmp(g.Item[j].szCode,itemNames[p])==0) {
										if (g.Item[j].bLocationType == LT_HERO &&
											g.Item[j].nPlaceId == g.Army[a].bHeroId) {
												cdd[i].fItemArtifact = TRUE;
												break;
										}
									}
								}
							}
						}

#endif

					}

					if (g.Army[a].fSpell)
						cdd[i].fSpell = TRUE;

					if (!g.fDiscreteMovement) {
						cdd[i].nX = min(g.Army[a].nX,gCurrent[i].nOldX) - nLeft;
						cdd[i].nY = min(g.Army[a].nY,gCurrent[i].nOldY) - nTop;
						cdd[i].nOtherX = max(g.Army[a].nX,gCurrent[i].nOldX) - nLeft;
						cdd[i].nOtherY = max(g.Army[a].nY,gCurrent[i].nOldY) - nTop;
					} else {
						cdd[i].nX = g.Army[a].nX - nLeft;
						cdd[i].nY = g.Army[a].nY - nTop;
						cdd[i].nOtherX = gCurrent[i].nOldX - nLeft;
						cdd[i].nOtherY = gCurrent[i].nOldY - nTop;
					}
					cdd[i].nToX = g.Army[a].nX - nLeft;
					cdd[i].nToY = g.Army[a].nY - nTop;
					cdd[i].nFromX = gCurrent[i].nOldX - nLeft;
					cdd[i].nFromY = gCurrent[i].nOldY - nTop;
					cdd[i].nNumber = gCurrent[i].nNumber;
					cdd[i].nFacing = gCurrent[i].bFacing;
					cdd[i].nStage = gCurrent[i].bStage;
					cdd[i].idBmap = gCurrent[i].idBmap;
							
				}
			}
		}
	}

	// Now post process for any special cases...
	//
	// CITY -> NON-CITY	(non-flying)
	// NON-CITY -> CITY	(non-flying)
	// JUMPING MULTIPLE SQUARES
	// LAND -> SEA
	// SEA -> LAND
	//
	xBOOL fCityFrom,fCityTo;
	MAP *pmap;

	if (!g.fDiscreteMovement) {
		for (i=0;i<MAX_PLAYERS;i++) {
			if (cdd[i].fUsed) {

				pmap = PMAPXY(cdd[i].nToX+nLeft, cdd[i].nToY+nTop);
				fCityTo = (pmap->bOvrType == OVR_CITY);

				pmap = PMAPXY(cdd[i].nFromX+nLeft, cdd[i].nFromY+nTop);
				fCityFrom = (pmap->bOvrType == OVR_CITY);

				if (abs(cdd[i].nX-cdd[i].nOtherX) > 1 ||
					abs(cdd[i].nY-cdd[i].nOtherY) > 1 ||
					(fCityTo && !fCityFrom && !cdd[i].fFlying) ||
					(!fCityTo && fCityFrom && !cdd[i].fFlying)) 
				{
					// Jump it there
					cdd[i].nX = cdd[i].nToX;
					cdd[i].nY = cdd[i].nToY;
					cdd[i].nFromX = cdd[i].nToX;
					cdd[i].nFromY = cdd[i].nToY;
					cdd[i].nStage = 0;
				}

			}
		}
	}


	// Now erase any ordinary armies which will be overwritten
	// completely by a current army
	//
	// Don't forget to sum up their numbers though
	//
	for (i=0;i<MAX_PLAYERS;i++) {
		if (cdd[i].fUsed) {
			thismdd = mdd;
			thismdd += (cdd[i].nY*nSquaresAcross + cdd[i].nX);

			thismdd->fCurrArmy = TRUE;
			thismdd->bCurrArmySide = (xBYTE) i;

			if (thismdd->fArmy && cdd[i].nStage == 0) {
				thismdd->fArmy = FALSE;
				cdd[i].nNumber += thismdd->armyNum;
			}
		}
	}

	// Last thing to do is calculate the extra amount
	// an animation frame is moving (nExtraX & nExtraY)
	for (i=0;i<MAX_PLAYERS;i++) {
		if (cdd[i].fUsed) {
				a = gCurrent[i].nArmy;
				if (cdd[i].nFromX == cdd[i].nToX)
					cdd[i].nExtraX = 0;
				else if (cdd[i].nToX > cdd[i].nFromX)
					cdd[i].nExtraX =  cdd[i].nStage * MOVE_PORTION;
				else
					cdd[i].nExtraX = BIT_WIDTH - cdd[i].nStage * MOVE_PORTION;
				if (cdd[i].nToY == cdd[i].nFromY)
					cdd[i].nExtraY = 0;
				else if (cdd[i].nToY > cdd[i].nFromY)
					cdd[i].nExtraY =  cdd[i].nStage * MOVE_PORTION;
				else
					cdd[i].nExtraY = BIT_HEIGHT - cdd[i].nStage * MOVE_PORTION;
		}
	}
}

void cMapDisplay::ConstructTerrainData(void)
{
	xWORD x,y;
	MAP *m;
	MAPDRAWDATA *thismdd;

	//debugMsg((DL+1,"cMapDisplay::ConstructTerrainData  entry\n"));

	thismdd = mdd;
	for (y=nTop;y<nTop+nSquaresDown;y++) { 
		m = PMAPXY(nLeft,y);
		for (x=nLeft;x<nLeft+nSquaresAcross;x++,m++) {


			thismdd->terrain = m->bTerr; 
			thismdd->type = m->bType; 
			thismdd->area = (xBYTE) m->bArea; 
			thismdd->fForest = m->fForest;
			thismdd->nRealX = nLeft+x;
			thismdd->nRealY = nTop+y;

			thismdd->ovrType = m->bOvrType;
			if (thismdd->ovrType) {
				//thismdd->ovr = m->ovr;  // VC++ 5.0 fix
				memcpy(&(thismdd->ovr),&(m->ovr),sizeof(m->ovr));
			}
			if (thismdd->fForest) {
				thismdd->forest = m->forest;
			}

			thismdd++;

		}
	}
}

void cMapDisplay::ConstructHiddenData(void)
{
	BOOL fArmyPos;
	xWORD x,y;
	MAP *m;
	MAPDRAWDATA *thismdd;
	xWORD ht;

	fArmyPos = (gDisplay.xGetCurrentView() == V_ARMYPOS);

	// Initialize
	thismdd = mdd;
	for (y=nTop;y<nTop+nSquaresDown;y++) { 
		for (x=nLeft;x<nLeft+nSquaresAcross;x++) {
			thismdd->hidden = FALSE;
			thismdd->foggy = FALSE;
			thismdd->hiddenType = 0;
			thismdd->fDirty = FALSE;
			thismdd++;
		}
	}


	if (fArmyPos) {
		// It can ALWAYS be foggy when positioning armies
		thismdd = mdd;
		for (y=nTop;y<nTop+nSquaresDown;y++) { 
			m = PMAPXY(nLeft,y);
			for (x=nLeft;x<nLeft+nSquaresAcross;x++,m++) {

				if (m->fFoggy) {
					ht = hiddenType[GetFoggedNeighborMask(x,y)];
					if (ht >= 0) {
						thismdd->foggy = TRUE;
						thismdd->fogType = ht;
					}
				}

				thismdd++;
			}
		}



	} else if (g.Options.fFogOfWar) {

		// Have we explicitly turned the FOG OF WAR on?
		thismdd = mdd;
		for (y=nTop;y<nTop+nSquaresDown;y++) { 
			m = PMAPXY(nLeft,y);
			for (x=nLeft;x<nLeft+nSquaresAcross;x++,m++) {

				if (m->fFoggy) {
					ht = hiddenType[GetFoggedNeighborMask(x,y)];
					if (ht >= 0) {
						thismdd->foggy = TRUE;
						thismdd->fogType = ht;
					}
				}

				thismdd++;
			}
		}
	}


	if (g.Options.fHiddenMap) {
		// Have we explicitly turned the HIDDEN MAP on?
		thismdd = mdd;
		for (y=nTop;y<nTop+nSquaresDown;y++) { 
			m = PMAPXY(nLeft,y);
			for (x=nLeft;x<nLeft+nSquaresAcross;x++,m++) {

				if (!m->fViewSeen) {
					ht = hiddenType[GetUnseenNeighborMask(x,y)];
					if (ht >= 0) {
						thismdd->hidden = TRUE;
						thismdd->hiddenType = ht;
					}
				}

				thismdd++;
			}
		}
	}

}

void cMapDisplay::ConstructMovePathData(void)
{
	xWORD xstart,ystart,xend,yend,x,y;
	xWORD i, s, cnt;
	MAPDRAWDATA *thismdd;
	xBOOL fArmyPos;

	fArmyPos = (gDisplay.xGetCurrentView() == V_ARMYPOS);

	thismdd = mdd;
	cnt = nSquaresAcross*nSquaresDown;
	for (i=0;i<cnt;i++) {
		(thismdd)->moveFrom = 0;
		(thismdd)->moveLegal = 0;
		(thismdd++)->movePath = 0;
	}
	if (fArmyPos) return;

	s = g.nThisPlayer;
	if (g.Player[s].nLevel != HUMAN)
		return;
	if (!gCurrent[s].nArmy || gCurrent[s].nPathLength <= 0  ||
	     gCurrent[s].nPathStart >= gCurrent[s].nPathLength)
		return;

	ystart = nTop;
	yend   = nBottom;
	xstart = nLeft;
	xend   = nRight;

	// Along the path
	for (i=gCurrent[s].nPathStart;i<gCurrent[s].nPathLength;i++) {

		if (gCurrent[s].ptPath[i].x < xstart ||
		    gCurrent[s].ptPath[i].x > xend ||
		    gCurrent[s].ptPath[i].y < ystart ||
		    gCurrent[s].ptPath[i].y > yend)
			continue;

		x = gCurrent[s].ptPath[i].x-xstart;
		y = gCurrent[s].ptPath[i].y-ystart;

		thismdd = mdd;
		thismdd += y*nSquaresAcross + x;
#if 1
		if (i >= gCurrent[s].nPathLength-1) {
			thismdd->movePath = 9;
		} else {
			xWORD thisx,thisy;
			xWORD nextx,nexty;
			thisx = gCurrent[s].ptPath[i].x;
			thisy = gCurrent[s].ptPath[i].y;
			nextx = gCurrent[s].ptPath[i+1].x;
			nexty = gCurrent[s].ptPath[i+1].y;
			if (nextx < thisx) {
				if (nexty < thisy) {
					thismdd->movePath = 8;
				} else if (nexty == thisy) {
					thismdd->movePath = 7;
				} else {
					thismdd->movePath = 6;
				}
			} else if (nextx == thisx) {
				if (nexty < thisy) {
					thismdd->movePath = 1;
				} else if (nexty == thisy) {
					thismdd->movePath = 0;
				} else {
					thismdd->movePath = 5;
				}
			} else {
				if (nexty < thisy) {
					thismdd->movePath = 2;
				} else if (nexty == thisy) {
					thismdd->movePath = 3;
				} else {
					thismdd->movePath = 4;
				}
			}
		}
		{
			xWORD thisx,thisy;
			xWORD prevx,prevy;
			thisx = gCurrent[s].ptPath[i].x;
			thisy = gCurrent[s].ptPath[i].y;
			if (i < 1) {
				prevx = g.Army[gCurrent[s].nArmy].nX;
				prevy = g.Army[gCurrent[s].nArmy].nY;
			} else {
				prevx = gCurrent[s].ptPath[i-1].x;
				prevy = gCurrent[s].ptPath[i-1].y;
			}
			if (prevx < thisx) {
				if (prevy < thisy) {
					thismdd->moveFrom = 7;
				} else if (prevy == thisy) {
					thismdd->moveFrom = 6;
				} else {
					thismdd->moveFrom = 5;
				}
			} else if (prevx == thisx) {
				if (prevy < thisy) {
					thismdd->moveFrom = 0;
				} else if (prevy == thisy) {
					thismdd->moveFrom = /*8*/0;
				} else {
					thismdd->moveFrom = 4;
				}
			} else {
				if (prevy < thisy) {
					thismdd->moveFrom = 1;
				} else if (prevy == thisy) {
					thismdd->moveFrom = 2;
				} else {
					thismdd->moveFrom = 3;
				}
			}
		}
#else
		thismdd->movePath = 1;
#endif
		thismdd->moveLegal = (i < gCurrent[s].nPathAvailable) ? 1 : 0;
	}
	return;
}

void cMapDisplay::ConstructCityData(void)
{
	xWORD i, cnt, numdef, rx, ry;
	MAPDRAWDATA *thismdd,*tempmdd;
	xBOOL fLeftEdge,fTopEdge,fRightEdge,fBottomEdge;

	// Initialize
	thismdd = mdd;
	cnt = nSquaresAcross*nSquaresDown;
	for (i=0;i<cnt;i++) {
		(thismdd++)->fCitySquare = FALSE;
	}

	// Go through list finding existing cities
	thismdd = mdd;
	for (i=0;i<cnt;i++,thismdd++) {

		fLeftEdge = fTopEdge = fRightEdge = fBottomEdge = FALSE;

		if (i < nSquaresAcross)	fTopEdge = TRUE;
		if (i%nSquaresAcross == 0) fLeftEdge = TRUE;
		if (i >= cnt-nSquaresAcross) fBottomEdge = TRUE;
		if (i%nSquaresAcross == nSquaresAcross-1) fRightEdge = TRUE;

		if (thismdd->ovrType == OVR_CITY) {
			switch (thismdd->ovr.city.bCorner) {

			case 0:
				tempmdd = thismdd;

				// Number of defenders
				numdef = (tempmdd->armyNum > 0) ? 1 : 0;

				tempmdd = thismdd;
				tempmdd->fCitySquare     = TRUE;
				tempmdd->city.bSquare    = 5;
				tempmdd->city.bOwner     = thismdd->ovr.city.bOwner;
				tempmdd->city.bLevel     = thismdd->ovr.city.bLevel;
				tempmdd->city.bDefenders = numdef;
				tempmdd->city.bType		 = (xBYTE) thismdd->ovr.city.bType;

				rx = tempmdd->nRealX;
				ry = tempmdd->nRealY;

				tempmdd--;
				if (!fLeftEdge) {
					tempmdd->fCitySquare     = TRUE;
					tempmdd->city.bSquare    = 4;
					tempmdd->city.bOwner     = thismdd->ovr.city.bOwner;
					tempmdd->city.bLevel     = thismdd->ovr.city.bLevel;
					tempmdd->city.bDefenders = numdef;
 					tempmdd->city.bType		 = (xBYTE) thismdd->ovr.city.bType;

					tempmdd->nRealX = rx;
					tempmdd->nRealY = ry;
				}

				tempmdd -= nSquaresAcross;
				if (!fLeftEdge && !fTopEdge) {
					tempmdd->fCitySquare     = TRUE;
					tempmdd->city.bSquare    = 0;
					tempmdd->city.bOwner     = thismdd->ovr.city.bOwner;
					tempmdd->city.bLevel     = thismdd->ovr.city.bLevel;
					tempmdd->city.bDefenders = numdef;
					tempmdd->city.bType		 = (xBYTE) thismdd->ovr.city.bType;

					tempmdd->nRealX = rx;
					tempmdd->nRealY = ry;
				}

				tempmdd++;
				if (!fTopEdge) {
					tempmdd->fCitySquare     = TRUE;
					tempmdd->city.bSquare    = 1;
					tempmdd->city.bOwner     = thismdd->ovr.city.bOwner;
					tempmdd->city.bLevel     = thismdd->ovr.city.bLevel;
					tempmdd->city.bDefenders = numdef;
					tempmdd->city.bType		 = (xBYTE) thismdd->ovr.city.bType;

					tempmdd->nRealX = rx;
					tempmdd->nRealY = ry;
				}
				break;

			case 1:
				tempmdd = thismdd;

				// Number of defenders
				numdef = (tempmdd->armyNum > 0) ? 1 : 0;

				tempmdd = thismdd;
				tempmdd->fCitySquare     = TRUE;
				tempmdd->city.bSquare    = 6;
				tempmdd->city.bOwner     = thismdd->ovr.city.bOwner;
				tempmdd->city.bLevel     = thismdd->ovr.city.bLevel;
				tempmdd->city.bDefenders = numdef;
				tempmdd->city.bType		 = (xBYTE) thismdd->ovr.city.bType;

				tempmdd->nRealX -= 1;
				rx = tempmdd->nRealX;
				ry = tempmdd->nRealY;

				tempmdd++;
				if (!fRightEdge) {
					tempmdd->fCitySquare     = TRUE;
					tempmdd->city.bSquare    = 7;
					tempmdd->city.bOwner     = thismdd->ovr.city.bOwner;
					tempmdd->city.bLevel     = thismdd->ovr.city.bLevel;
					tempmdd->city.bDefenders = numdef;
					tempmdd->city.bType		 = (xBYTE) thismdd->ovr.city.bType;

					tempmdd->nRealX = rx;
					tempmdd->nRealY = ry;
				}

				tempmdd -= nSquaresAcross;
				if (!fRightEdge && !fTopEdge) {
					tempmdd->fCitySquare     = TRUE;
					tempmdd->city.bSquare    = 3;
					tempmdd->city.bOwner     = thismdd->ovr.city.bOwner;
					tempmdd->city.bLevel     = thismdd->ovr.city.bLevel;
					tempmdd->city.bDefenders = numdef;
					tempmdd->city.bType		 = (xBYTE) thismdd->ovr.city.bType;

					tempmdd->nRealX = rx;
					tempmdd->nRealY = ry;
				}

				tempmdd--;
				if (!fTopEdge) {
					tempmdd->fCitySquare     = TRUE;
					tempmdd->city.bSquare    = 2;
					tempmdd->city.bOwner     = thismdd->ovr.city.bOwner;
					tempmdd->city.bLevel     = thismdd->ovr.city.bLevel;
					tempmdd->city.bDefenders = numdef;
					tempmdd->city.bType		 = (xBYTE) thismdd->ovr.city.bType;

					tempmdd->nRealX = rx;
					tempmdd->nRealY = ry;
				}
				break;

			case 2:
				tempmdd = thismdd;

				// Number of defenders
				numdef = (tempmdd->armyNum > 0) ? 1 : 0;

				tempmdd = thismdd;
				tempmdd->fCitySquare     = TRUE;
				tempmdd->city.bSquare    = 9;
				tempmdd->city.bOwner     = thismdd->ovr.city.bOwner;
				tempmdd->city.bLevel     = thismdd->ovr.city.bLevel;
				tempmdd->city.bDefenders = numdef;
 				tempmdd->city.bType		 = (xBYTE) thismdd->ovr.city.bType;

				tempmdd->nRealY -= 1;
				rx = tempmdd->nRealX;
				ry = tempmdd->nRealY;

				tempmdd--;
				if (!fLeftEdge) {
					tempmdd->fCitySquare     = TRUE;
					tempmdd->city.bSquare    = 8;
					tempmdd->city.bOwner     = thismdd->ovr.city.bOwner;
					tempmdd->city.bLevel     = thismdd->ovr.city.bLevel;
					tempmdd->city.bDefenders = numdef;
 					tempmdd->city.bType		 = (xBYTE) thismdd->ovr.city.bType;

					tempmdd->nRealX = rx;
					tempmdd->nRealY = ry;
				}

				tempmdd += nSquaresAcross;
				if (!fLeftEdge && !fBottomEdge) {
					tempmdd->fCitySquare     = TRUE;
					tempmdd->city.bSquare    = 12;
					tempmdd->city.bOwner     = thismdd->ovr.city.bOwner;
					tempmdd->city.bLevel     = thismdd->ovr.city.bLevel;
					tempmdd->city.bDefenders = numdef;
  					tempmdd->city.bType		 = (xBYTE) thismdd->ovr.city.bType;

					tempmdd->nRealX = rx;
					tempmdd->nRealY = ry;
				}

				tempmdd++;
				if (!fBottomEdge) {
					tempmdd->fCitySquare     = TRUE;
					tempmdd->city.bSquare    = 13;
					tempmdd->city.bOwner     = thismdd->ovr.city.bOwner;
					tempmdd->city.bLevel     = thismdd->ovr.city.bLevel;
					tempmdd->city.bDefenders = numdef;
					tempmdd->city.bType		 = (xBYTE) thismdd->ovr.city.bType;

					tempmdd->nRealX = rx;
					tempmdd->nRealY = ry;
				}
				break;

			case 3:
				tempmdd = thismdd;

				// Number of defenders
				numdef = (tempmdd->armyNum > 0) ? 1 : 0;

				tempmdd = thismdd;
				tempmdd->fCitySquare     = TRUE;
				tempmdd->city.bSquare    = 10;
				tempmdd->city.bOwner     = thismdd->ovr.city.bOwner;
				tempmdd->city.bLevel     = thismdd->ovr.city.bLevel;
				tempmdd->city.bDefenders = numdef;
				tempmdd->city.bType		 = (xBYTE) thismdd->ovr.city.bType;

				tempmdd->nRealX -= 1;
				tempmdd->nRealY -= 1;
				rx = tempmdd->nRealX;
				ry = tempmdd->nRealY;

				tempmdd++;
				if (!fRightEdge) {
					tempmdd->fCitySquare     = TRUE;
					tempmdd->city.bSquare    = 11;
					tempmdd->city.bOwner     = thismdd->ovr.city.bOwner;
					tempmdd->city.bLevel     = thismdd->ovr.city.bLevel;
					tempmdd->city.bDefenders = numdef;
					tempmdd->city.bType		 = (xBYTE) thismdd->ovr.city.bType;

					tempmdd->nRealX = rx;
					tempmdd->nRealY = ry;
				}

				tempmdd += nSquaresAcross;
				if (!fRightEdge && !fBottomEdge) {
					tempmdd->fCitySquare     = TRUE;
					tempmdd->city.bSquare    = 15;
					tempmdd->city.bOwner     = thismdd->ovr.city.bOwner;
					tempmdd->city.bLevel     = thismdd->ovr.city.bLevel;
					tempmdd->city.bDefenders = numdef;
					tempmdd->city.bType		 = (xBYTE) thismdd->ovr.city.bType;

					tempmdd->nRealX = rx;
					tempmdd->nRealY = ry;
				}

				tempmdd--;
				if (!fBottomEdge) {
					tempmdd->fCitySquare     = TRUE;
					tempmdd->city.bSquare    = 14;
					tempmdd->city.bOwner     = thismdd->ovr.city.bOwner;
					tempmdd->city.bLevel     = thismdd->ovr.city.bLevel;
					tempmdd->city.bDefenders = numdef;
					tempmdd->city.bType		 = (xBYTE) thismdd->ovr.city.bType;

					tempmdd->nRealX = rx;
					tempmdd->nRealY = ry;
				}
				break;
			}
		}
	}

}

void cMapDisplay::ConstructRuinData(void)
{
	xWORD i, cnt;
	MAPDRAWDATA *thismdd,*tempmdd;
	xBOOL fLeftEdge,fTopEdge,fRightEdge,fBottomEdge;
	xWORD nFlag = (0x01 << g.nViewingPlayer);

	//appDebugRoutine("cMapDisplay::ConstructRuinData: entry");

	// Initialize
	thismdd = mdd;
	cnt = nSquaresAcross*nSquaresDown;
	for (i=0;i<cnt;i++) {
		(thismdd++)->fRuinSquare = FALSE;
	}
	//appDebugRoutine("cMapDisplay::ConstructRuinData: done init");

	// Go through list finding existing ruins
	thismdd = mdd;
	for (i=0;i<cnt;i++,thismdd++) {


		//appDebugRoutine("cMapDisplay::ConstructRuinData: top of loop");

		if (thismdd->ovrType == OVR_RUIN && (thismdd->ovr.ruin.bSeen & nFlag)) {

			fLeftEdge = fTopEdge = fRightEdge = fBottomEdge = FALSE;
			if (i < nSquaresAcross)	fTopEdge = TRUE;
			if (i%nSquaresAcross == 0) fLeftEdge = TRUE;
			if (i >= cnt-nSquaresAcross) fBottomEdge = TRUE;
			if (i%nSquaresAcross == nSquaresAcross-1) fRightEdge = TRUE;
			
			//appDebugRoutine("cMapDisplay::ConstructRuinData: main square");
			tempmdd = thismdd;

			tempmdd->fRuinSquare     = TRUE;
			tempmdd->ruin.bSquare    = 4;
			tempmdd->ruin.fSearched  = (xBYTE) thismdd->ovr.ruin.fDone;
			tempmdd->ruin.bType		 = (xBYTE) thismdd->ovr.ruin.bType;

			//appDebugRoutine("cMapDisplay::ConstructRuinData: leftedge");
			tempmdd--;
			if (!fLeftEdge) {
				tempmdd->fRuinSquare     = TRUE;
				tempmdd->ruin.bSquare    = 3;
				tempmdd->ruin.fSearched  = (xBYTE) thismdd->ovr.ruin.fDone;
				tempmdd->ruin.bType		 = (xBYTE) thismdd->ovr.ruin.bType;
			}

			//appDebugRoutine("cMapDisplay::ConstructRuinData: topleftedge");
			tempmdd -= nSquaresAcross;
			if (!fLeftEdge && !fTopEdge) {
				tempmdd->fRuinSquare     = TRUE;
				tempmdd->ruin.bSquare    = 0;
				tempmdd->ruin.fSearched  = (xBYTE) thismdd->ovr.ruin.fDone;
				tempmdd->ruin.bType		 = (xBYTE) thismdd->ovr.ruin.bType;
			}

			//appDebugRoutine("cMapDisplay::ConstructRuinData: topedge");
			tempmdd++;
			if (!fTopEdge) {
				tempmdd->fRuinSquare     = TRUE;
				tempmdd->ruin.bSquare    = 1;
				tempmdd->ruin.fSearched  = (xBYTE) thismdd->ovr.ruin.fDone;
				tempmdd->ruin.bType		 = (xBYTE) thismdd->ovr.ruin.bType;
			}

			//appDebugRoutine("cMapDisplay::ConstructRuinData: toprightedge");
			tempmdd++;
			if (!fTopEdge && !fRightEdge) {
				tempmdd->fRuinSquare     = TRUE;
				tempmdd->ruin.bSquare    = 2;
				tempmdd->ruin.fSearched  = (xBYTE) thismdd->ovr.ruin.fDone;
				tempmdd->ruin.bType		 = (xBYTE) thismdd->ovr.ruin.bType;
			}

			//appDebugRoutine("cMapDisplay::ConstructRuinData: rightedge");
			tempmdd += nSquaresAcross;
			if (!fRightEdge) {
				tempmdd->fRuinSquare     = TRUE;
				tempmdd->ruin.bSquare    = 5;
				tempmdd->ruin.fSearched  = (xBYTE) thismdd->ovr.ruin.fDone;
				tempmdd->ruin.bType		 = (xBYTE) thismdd->ovr.ruin.bType;
			}

			//appDebugRoutine("cMapDisplay::ConstructRuinData: bottomrightedge");
			tempmdd += nSquaresAcross;
			if (!fRightEdge && !fBottomEdge) {
				tempmdd->fRuinSquare     = TRUE;
				tempmdd->ruin.bSquare    = 8;
				tempmdd->ruin.fSearched  = (xBYTE) thismdd->ovr.ruin.fDone;
				tempmdd->ruin.bType		 = (xBYTE) thismdd->ovr.ruin.bType;
			}

			//appDebugRoutine("cMapDisplay::ConstructRuinData: bottomedge");
			tempmdd--;
			if (!fBottomEdge) {
				tempmdd->fRuinSquare     = TRUE;
				tempmdd->ruin.bSquare    = 7;
				tempmdd->ruin.fSearched  = (xBYTE) thismdd->ovr.ruin.fDone;
				tempmdd->ruin.bType		 = (xBYTE) thismdd->ovr.ruin.bType;
			}

			//appDebugRoutine("cMapDisplay::ConstructRuinData: bottomleftedge");
			tempmdd--;
			if (!fLeftEdge && !fBottomEdge) {
				tempmdd->fRuinSquare     = TRUE;
				tempmdd->ruin.bSquare    = 6;
				tempmdd->ruin.fSearched  = (xBYTE) thismdd->ovr.ruin.fDone;
				tempmdd->ruin.bType		 = (xBYTE) thismdd->ovr.ruin.bType;
			}
		}
		//appDebugRoutine("cMapDisplay::ConstructRuinData: bottom of loop");
	}

}


#define DRAW_SQUARE(mdd)		((fAllDirty || mdd->fDirty) && thismdd->hiddenType != FORGET_IT)
#define DRAW_HIDDEN_SQUARE(mdd) (fAllDirty || mdd->fDirty)

void cMapDisplay::DrawMapTilesToBuffer(void)
{
	xWORD x,y,dx,dy,sx,sy,nAnim,nSide,tdx,tdy,nType;
	MAPDRAWDATA *thismdd;

	//debugMsg((DL+1,"cMapDisplay::DrawData  entry\n"));

	// Process any INVISIBLE data
	thismdd = mdd;
	for	(y=0;y<nSquaresDown;y++) {
		for (x=0;x<nSquaresAcross;x++) {

			if (DRAW_SQUARE(thismdd)) {

				// Non-Current
				if (thismdd->fArmy && thismdd->fArmyInvisible) {
					if (thismdd->armyOwner != g.nViewingPlayer) {
						thismdd->fArmy = FALSE;
					}
				}

				// Current
				if (thismdd->fCurrArmy && cdd[thismdd->bCurrArmySide].fInvisible) {
					if (thismdd->bCurrArmySide != g.nViewingPlayer) {
						thismdd->fCurrArmy = FALSE;
					}
				}

			}
			thismdd++;
		}
	}

	// Draw the map terrain (low-level)
	thismdd = mdd;
	for	(y=0,dy=0;y<nSquaresDown;y++,dy+=BIT_HEIGHT) {
		for (x=0,dx=0;x<nSquaresAcross;x++,dx+=BIT_WIDTH) {

			//debugMsg((DL+2,"cMapDisplay::DrawData  drawing (%d,%d)\n",x,y));
			if (DRAW_SQUARE(thismdd)) {

				// Draw terrain base
				//debugMsg((DL+3,"cMapDisplay::DrawData  drawing base\n"));
				if (thismdd->terrain == 21) {
					sx = (thismdd->type  & 0x07) * BIT_WIDTH;
					nAnim = GET_ANIMCOUNTODD4(nLeft+x);
					sy = nAnim * BIT_HEIGHT;
				} else if (thismdd->terrain < 11 && gTerrainList.terrain[thismdd->terrain].nClass == TC_WATER) {
					nType = (nTop+y+nLeft+x) & 0x03;
					sx = (thismdd->type  & 0x07) * BIT_WIDTH;
					if (gPreferences.fAnimateWater) {
						nAnim = GET_WATERCOUNT;
						sy = (thismdd->type  >> 3) * BIT_HEIGHT + ((nType+nAnim)&0x03)*192;
					} else {
						sy = (thismdd->type  >> 3) * BIT_HEIGHT + (nType)*192;
					}
				} else if (thismdd->terrain < 11) {
					sx = (thismdd->type  & 0x07) * BIT_WIDTH;
					sy = (thismdd->type  >> 3) * BIT_HEIGHT;
				} else {
					xWORD addx = ((nLeft+x)%3)*BIT_WIDTH;
					xWORD addy = ((nTop+y)%3)*BIT_HEIGHT;

					sx = (thismdd->type%6)*(3*BIT_WIDTH)+addx;
					sy = (thismdd->type/6)*(3*BIT_HEIGHT)+addy;
				}
		 		xBlit(BM_TERRAIN0+thismdd->terrain,sx,sy,BIT_WIDTH,BIT_HEIGHT, 
		 					BM_OSBM,dx,dy);


				// Draw river
				//debugMsg((DL+3,"cMapDisplay::DrawData  drawing river\n"));
				if (thismdd->ovrType == OVR_RIVER) {
					sx = (thismdd->ovr.river.bType  & 0x07) * BIT_WIDTH;
					sy = (thismdd->ovr.river.bType  >> 3) * BIT_HEIGHT;
			 		xBlitTransparent(BM_RIVER,sx,sy,BIT_WIDTH,BIT_HEIGHT, 
			 				BM_OSBM,dx,dy);
				}

				// Draw roads
				//debugMsg((DL+3,"cMapDisplay::DrawData  drawing roads\n"));
				if (thismdd->ovrType == OVR_ROAD) {
					sx = (thismdd->ovr.road.bType  & 0x07) * BIT_WIDTH;
					sy = (thismdd->ovr.road.bType  >> 3) * BIT_HEIGHT;
			 		xBlitTransparent(BM_ROAD0+thismdd->ovr.road.bRoad,sx,sy,BIT_WIDTH,BIT_HEIGHT, 
			 				BM_OSBM,dx,dy);
				}

				// Draw Sites
				//debugMsg((DL+3,"cMapDisplay::DrawData  drawing sites\n"));
				if (thismdd->ovrType == OVR_SITE) {
					if (!thismdd->ovr.site.fRazed) {
						if (!thismdd->ovr.site.fRegularAnimation)
							nAnim = GET_ANIMCOUNT_RANDODD4(nLeft+x);
						else
							nAnim = GET_ANIMCOUNTODD4(nLeft+x);
					} else {
						if (!thismdd->ovr.site.fRegularAnimationRazed)
							nAnim = GET_ANIMCOUNT_RANDODD4(nLeft+x);
						else
							nAnim = GET_ANIMCOUNTODD4(nLeft+x);
					}

					sx = (thismdd->ovr.site.bType * BIT_WIDTH);
					sy = (thismdd->ovr.site.fRazed) ? BIT_HEIGHT*4 : 0;
					sy += nAnim*BIT_HEIGHT;
		 			xBlitTransparent(BM_SITES,sx,sy,BIT_WIDTH,BIT_HEIGHT, 
		 				BM_OSBM,dx,dy);	
				}

				// Draw base of ruin
				//debugMsg((DL+3,"cMapDisplay::DrawData  drawing ruin\n"));
				if (thismdd->fRuinSquare) {
					DrawRuinSquare(BM_OSBM,dx,dy,1,&(thismdd->ruin));
				}

				// Draw base of city
				//debugMsg((DL+3,"cMapDisplay::DrawData  drawing city\n"));
				if (thismdd->fCitySquare) {
					//debugMsg((DL+3,"cMapDisplay::DrawData  about to dss->(%d,%d)\n",dx,dy));
					DrawCitySquare(BM_OSBM,dx,dy,1,&(thismdd->city),thismdd->nRealX);
				}

			}
			//debugMsg((DL+3,"cMapDisplay::DrawData  end loop\n"));

			// End of loop - move to next square
			thismdd++;
		}
	}
	//debugMsg((DL+1,"cMapDisplay::DrawData  done base\n"));

	// Draw the Armies (mid-level)
	thismdd = mdd;
	for	(y=0,dy=0;y<nSquaresDown;y++,dy+=BIT_HEIGHT) {
		for (x=0,dx=0;x<nSquaresAcross;x++,dx+=BIT_WIDTH) {

			//debugMsg((DL+2,"cMapDisplay::DrawData  drawing (%d,%d)\n",x,y));
			if (DRAW_SQUARE(thismdd)) {

				// Draw disc shadow
				//debugMsg((DL+3,"cMapDisplay::DrawData  drawing disc shadow\n"));
				/*if (thismdd->fArmy) {
					sx = (thismdd->fArmyHero) ? 22 : 8;
					sy = 73;
					xTrans(BM_FLAGS0+thismdd->armyOwner,
						sx,sy,FLAGSHADOW_WIDTH,FLAGSHADOW_HEIGHT,
						BM_OSBM,dx+10,dy+37);
				}*/

				// Draw curr disc shadow
				//debugMsg((DL+3,"cMapDisplay::DrawData  drawing curr disc shadow\n"));
				/*if (thismdd->fCurrArmy) {
					nSide = thismdd->bCurrArmySide;
					sx = (cdd[nSide].fHero) ? 22 : 8;
					sy = 73;
					if (g.fDiscreteMovement) {
						xTrans(BM_FLAGS0+nSide,sx,sy,
							FLAGSHADOW_WIDTH,FLAGSHADOW_HEIGHT,
							BM_OSBM,dx+10,dy+37);
					} else {
						tdx = cdd[nSide].nX*BIT_WIDTH + cdd[nSide].nExtraX;
						tdy = cdd[nSide].nY*BIT_HEIGHT + cdd[nSide].nExtraY;
						xTrans(BM_FLAGS0+nSide,sx,sy,
							   FLAGSHADOW_WIDTH,FLAGSHADOW_HEIGHT, 
							   BM_OSBM,tdx+10,tdy+37);
					}

				}*/

				// Draw items
				//debugMsg((DL+3,"cMapDisplay::DrawData  drawing items\n"));
				if (thismdd->fItem) {
					xWORD pic = (xWORD) thismdd->itemPic;
					sx = ((pic&0x07) * ITEM_WIDTH);
					sy = ((pic>>3) * ITEM_HEIGHT);
		 			xBlitTransparent(BM_ITEMS,sx,sy,ITEM_WIDTH,ITEM_HEIGHT, 
		 					BM_OSBM,dx+ITEM_XOFF,dy+ITEM_YOFF);	  
				}

				// Draw armies (not flying)
				//debugMsg((DL+3,"cMapDisplay::DrawData  drawing armies !fly\n"));
				if (thismdd->fArmy && !thismdd->fArmyFlying) {
					sx = (thismdd->armyDispType%12)*ARMY_WIDTH;
					sy = (thismdd->armyDispType/12)*ARMY_HEIGHT;
					xBlitTransparent(BM_ARMY0+thismdd->armyOwner,sx,sy,
							ARMY_WIDTH,ARMY_HEIGHT, BM_OSBM,dx,dy);

					if (thismdd->armySpell) {
						sx = 336+30*GET_ANIMCOUNT8;
						sy = 66;
						xBlitTransparent(BM_ARMY8,sx,sy,30,30, 
								BM_OSBM,dx+9,dy+12);
					}

					/*if (thismdd->fItemArtifact) {
						sx = 183+8*GET_ANIMCOUNT4;
						sy = 21;
						xTrans(BM_ARMY8,sx,sy,8,9, 
								BM_OSBM,dx+9,dy+12);
					}*/

				}

				// Draw curr armies	(not flying)
				//debugMsg((DL+3,"cMapDisplay::DrawData  drawing curr armies !fly\n"));
				if (thismdd->fCurrArmy && !(cdd[thismdd->bCurrArmySide].fFlying || cdd[thismdd->bCurrArmySide].fAnimFlying)) {
					nSide = thismdd->bCurrArmySide;
					if (g.fDiscreteMovement) {
						sx = (cdd[nSide].nDispType%12)*ARMY_WIDTH;
						sy = (cdd[nSide].nDispType/12)*ARMY_HEIGHT;
						xBlitTransparent(BM_ARMY0+nSide,sx,sy,
							   ARMY_WIDTH,ARMY_HEIGHT, 
							   BM_OSBM,dx,dy);

						if (cdd[nSide].fSpell) {
							sx = 336+30*GET_ANIMCOUNT8;
							sy = 66;
							xBlitTransparent(BM_ARMY8,sx,sy,30,30, 
									BM_OSBM,dx+9,dy+12);
						}


					} else {
						sx = 129+(cdd[nSide].nFacing)*(ARMY_WIDTH+1);
						if (isSideMoving(nSide) || nSide != g.nViewingPlayer)
							sy = 1+(cdd[nSide].nStage % MAX_ARMY_MOVES)*(ARMY_HEIGHT+1);
						else if (GET_ANIMCOUNT8 < 4)
							sy = 1+(NONKEYLINE_FRAME)*(ARMY_HEIGHT+1);
						else
							sy = 1+(KEYLINE_FRAME)*(ARMY_HEIGHT+1);
						tdx = cdd[nSide].nX*BIT_WIDTH + cdd[nSide].nExtraX;
						tdy = cdd[nSide].nY*BIT_HEIGHT + cdd[nSide].nExtraY;
						xBlitTransparent(cdd[nSide].idBmap,sx,sy,
							   ARMY_WIDTH,ARMY_HEIGHT, 
							   BM_OSBM,tdx,tdy);

						if (cdd[nSide].fSpell) {
							sx = 336+30*GET_ANIMCOUNT8;
							sy = 66;
							xBlitTransparent(BM_ARMY8,sx,sy,30,30, 
									BM_OSBM,tdx+9,tdy+12);
						}

					}

				}

			}

			// End of loop - move to next square
			thismdd++;
			//debugMsg((DL+3,"cMapDisplay::DrawData  end loop\n"));
		}
	}
	//debugMsg((DL+1,"cMapDisplay::DrawData  mid level\n"));


	// Draw the terrain (high-level)
	thismdd = mdd;
	for	(y=0,dy=0;y<nSquaresDown;y++,dy+=BIT_HEIGHT) {
		for (x=0,dx=0;x<nSquaresAcross;x++,dx+=BIT_WIDTH) {

			if (DRAW_SQUARE(thismdd)) {


				// Draw forest
				if (thismdd->fForest) {
					sx = (thismdd->forest.bType  & 0x07) * BIT_WIDTH;
					sy = (thismdd->forest.bType  >> 3) * BIT_HEIGHT;
		 			xBlitTransparent(BM_FOREST0+thismdd->forest.bForest,sx,sy,BIT_WIDTH,BIT_HEIGHT, 
		 						BM_OSBM,dx,dy);
				}

				// Draw top of ruins
				if (thismdd->fRuinSquare && !(g.RuinData[thismdd->ruin.bType].fRemoveTop && thismdd->ruin.fSearched)) {
					DrawRuinSquare(BM_OSBM,dx,dy,2,&(thismdd->ruin));
				}

				// Draw top of cities
				if (thismdd->fCitySquare) {
					DrawCitySquare(BM_OSBM,dx,dy,2,&(thismdd->city),thismdd->nRealX);
				}

			}

			// End of loop - move to next square
			thismdd++;
		}
	}

	// Draw the armies (high-level)
	thismdd = mdd;
	for	(y=0,dy=0;y<nSquaresDown;y++,dy+=BIT_HEIGHT) {
		for (x=0,dx=0;x<nSquaresAcross;x++,dx+=BIT_WIDTH) {

			if (DRAW_SQUARE(thismdd)) {

				// Draw	armies (flying)
				if (thismdd->fArmy && (thismdd->fArmyFlying)) {
					sx = (thismdd->armyDispType%12)*ARMY_WIDTH;
					sy = (thismdd->armyDispType/12)*ARMY_HEIGHT;
					xBlitTransparent(BM_ARMY0+thismdd->armyOwner,sx,sy,
							ARMY_WIDTH,ARMY_HEIGHT, BM_OSBM,dx,dy);

					if (thismdd->armySpell) {
						sx = 336+30*GET_ANIMCOUNT8;
						sy = 66;
						xBlitTransparent(BM_ARMY8,sx,sy,30,30, 
								BM_OSBM,dx+9,dy+12);
					}

				}

				// Draw the move path indicator
				//debugMsg((DL+3,"cMapDisplay::DrawData  drawing mp\n"));
				if (thismdd->movePath) {
					xWORD mp = (thismdd->movePath==9) ? 0 : (thismdd->movePath-1);
					xWORD mf = (thismdd->movePath==9) ? 0 : (thismdd->moveFrom);
					sx = (thismdd->moveLegal) ? (mp*32) : (256+mp*32);
					sy = (mf*32);
					xBlitTransparent(BM_MOVEARROWS,sx,sy,32,32, 
						   BM_OSBM, dx+8, dy+8);

				}
			
				// Draw	disc top
				if (thismdd->fArmy) {
					sx = 1 + (thismdd->armyNum-1)*18;
					sy = (thismdd->fArmyHero) ? 37 : 1;
					xBlitTransparent(BM_FLAGS0+thismdd->armyOwner,
						sx,sy,FLAG_WIDTH,FLAG_HEIGHT,
						BM_OSBM,dx,dy);

					if (thismdd->fArmyFlying) {
						sx = 0;
						sy = (GET_ANIMCOUNT4 < 2) ? 73 : 79;
						xBlitTransparent(BM_FLAGS0+thismdd->armyOwner,
							sx,sy,8,4,
							BM_OSBM,dx+4,dy+FLAG_HEIGHT-2);

						if (thismdd->armyQuest) {
							sx = 60;
							sy = 20;
							xBlitTransparent(BM_PICTS,sx,sy,8,9, 
									BM_OSBM,dx+4,dy+FLAG_HEIGHT-2+5);

							if (thismdd->fItemArtifact) {
								sx = 183+8*GET_ANIMCOUNT4;
								sy = 21;
								xBlitTransparent(BM_PICTS,sx,sy,8,9, 
										BM_OSBM,dx+4,dy+FLAG_HEIGHT-2+5+10);
							}

						} else {
							if (thismdd->fItemArtifact) {
								sx = 183+8*GET_ANIMCOUNT4;
								sy = 21;
								xBlitTransparent(BM_PICTS,sx,sy,8,9, 
										BM_OSBM,dx+4,dy+FLAG_HEIGHT-2+5);
							}
						}
					} else {

						if (thismdd->armyQuest) {
							sx = 60;
							sy = 20;
							xBlitTransparent(BM_PICTS,sx,sy,8,9, 
									BM_OSBM,dx+4,dy+FLAG_HEIGHT-2);

							if (thismdd->fItemArtifact) {
								sx = 183+8*GET_ANIMCOUNT4;
								sy = 21;
								xBlitTransparent(BM_PICTS,sx,sy,8,9, 
										BM_OSBM,dx+4,dy+FLAG_HEIGHT-2+10);
							}

						} else {
							if (thismdd->fItemArtifact) {
											sx = 183+8*GET_ANIMCOUNT4;
											sy = 21;
											xBlitTransparent(BM_PICTS,sx,sy,8,9, 
													BM_OSBM,dx+4,dy+FLAG_HEIGHT-2);
							}
						}
					}
				}

				// Draw	curr armies (flying)
				if (thismdd->fCurrArmy && (cdd[thismdd->bCurrArmySide].fFlying || cdd[thismdd->bCurrArmySide].fAnimFlying)) {
					nSide = thismdd->bCurrArmySide;
					if (g.fDiscreteMovement) {
						sx = (cdd[nSide].nDispType%12)*ARMY_WIDTH;
						sy = (cdd[nSide].nDispType/12)*ARMY_HEIGHT;
						xBlitTransparent(BM_ARMY0+nSide,sx,sy,
							   ARMY_WIDTH,ARMY_HEIGHT, 
							   BM_OSBM,dx,dy);

						if (cdd[nSide].fSpell) {
							sx = 336+30*GET_ANIMCOUNT8;
							sy = 66;
							xBlitTransparent(BM_ARMY8,sx,sy,30,30, 
									BM_OSBM,dx+9,dy+12);
						}


					} else {
						sx = 129+(cdd[nSide].nFacing)*(ARMY_WIDTH+1);
						if (isSideMoving(nSide) || nSide != g.nViewingPlayer) {
							if (cdd[nSide].nType == AT_HERO) {
								sy = 1;
							} else {
								sy = 1+(cdd[nSide].nStage % MAX_ARMY_MOVES)*(ARMY_HEIGHT+1);
							}
						} else if (GET_ANIMCOUNT8 < 4) {
							sy = 1+(NONKEYLINE_FRAME)*(ARMY_HEIGHT+1);
						} else {
								sy = 1+(KEYLINE_FRAME)*(ARMY_HEIGHT+1);
						}
						tdx = cdd[nSide].nX*BIT_WIDTH + cdd[nSide].nExtraX;
						tdy = cdd[nSide].nY*BIT_HEIGHT + cdd[nSide].nExtraY;
						xBlitTransparent(cdd[nSide].idBmap,sx,sy,
							   ARMY_WIDTH,ARMY_HEIGHT, 
							   BM_OSBM,tdx,tdy);

						if (cdd[nSide].fSpell) {
							sx = 336+30*GET_ANIMCOUNT8;
							sy = 66;
							xBlitTransparent(BM_ARMY8,sx,sy,30,30, 
									BM_OSBM,tdx+9,tdy+12);
						}
					}

				}

				// Draw	curr disc top  (animated)
				if (thismdd->fCurrArmy) {
					nSide = thismdd->bCurrArmySide;
					sx = 1 + (cdd[nSide].nNumber-1)*18;
					if (GET_ANIMCOUNT8 < 4)
						sy = (cdd[nSide].fHero) ? 37 : 1;
					else
						sy = (cdd[nSide].fHero) ? 55 : 19;
					if (g.fDiscreteMovement) {
						xBlitTransparent(BM_FLAGS0+nSide,sx,sy,
							FLAG_WIDTH,FLAG_HEIGHT,
							BM_OSBM,dx,dy);
						if (cdd[nSide].fFlying) {
							sx = 0;
							sy = 73;
							xBlitTransparent(BM_FLAGS0+thismdd->armyOwner,
								sx,sy,8,8,
								BM_OSBM,dx,dy);

							if (cdd[nSide].armyQuest) {
								sx = 60;
								sy = 20;
								xBlitTransparent(BM_PICTS,sx,sy,8,9, 
										BM_OSBM,dx,dy+5);
								if (thismdd->fItemArtifact) {
									sx = 183+8*GET_ANIMCOUNT4;
									sy = 21;
									xBlitTransparent(BM_PICTS,sx,sy,8,9, 
											BM_OSBM,dx+4,dy+5+10);
								}
							} else {
								if (thismdd->fItemArtifact) {
									sx = 183+8*GET_ANIMCOUNT4;
									sy = 21;
									xBlitTransparent(BM_PICTS,sx,sy,8,9, 
											BM_OSBM,dx+4,dy+5);
								}
							}

						} else {
							if (cdd[nSide].armyQuest) {
								sx = 60;
								sy = 20;
								xBlitTransparent(BM_PICTS,sx,sy,8,9, 
										BM_OSBM,dx,dy);

								if (cdd[nSide].fItemArtifact) {
									sx = 183+8*GET_ANIMCOUNT4;
									sy = 21;
									xBlitTransparent(BM_PICTS,sx,sy,8,9, 
											BM_OSBM,dx+4,dy+5);
								}
							} else {
								if (cdd[nSide].fItemArtifact) {
									sx = 183+8*GET_ANIMCOUNT4;
									sy = 21;
									xBlitTransparent(BM_PICTS,sx,sy,8,9, 
											BM_OSBM,dx+4,dy);
								}
							}
						}
					} else {
						tdx = cdd[nSide].nX*BIT_WIDTH + cdd[nSide].nExtraX;
						tdy = cdd[nSide].nY*BIT_HEIGHT + cdd[nSide].nExtraY;
						xBlitTransparent(BM_FLAGS0+nSide,sx,sy,
							   FLAG_WIDTH,FLAG_HEIGHT, 
							   BM_OSBM,tdx,tdy);
						if (cdd[nSide].fFlying) {
							sx = 0;
						    sy = (GET_ANIMCOUNT4 < 2) ? 73 : 79;
							xBlitTransparent(BM_FLAGS0+thismdd->armyOwner,
								sx,sy,8,4,
								BM_OSBM,tdx+4,tdy+FLAG_HEIGHT-2);

							if (cdd[nSide].armyQuest) {
								sx = 60;
								sy = 20;
								xBlitTransparent(BM_PICTS,sx,sy,8,9, 
										BM_OSBM,tdx+4,tdy+FLAG_HEIGHT-2+5);
								if (cdd[nSide].fItemArtifact) {
									sx = 183+8*GET_ANIMCOUNT4;
									sy = 21;
									xBlitTransparent(BM_PICTS,sx,sy,8,9, 
											BM_OSBM,tdx+4,tdy+FLAG_HEIGHT-2+5+10);
								}
							} else {
								if (cdd[nSide].fItemArtifact) {
									sx = 183+8*GET_ANIMCOUNT4;
									sy = 21;
									xBlitTransparent(BM_PICTS,sx,sy,8,9, 
											BM_OSBM,tdx+4,tdy+FLAG_HEIGHT-2+5);
								}
							}

						} else {

							if (cdd[nSide].armyQuest) {
								sx = 60;
								sy = 20;
								xBlitTransparent(BM_PICTS,sx,sy,8,9, 
										BM_OSBM,tdx+4,tdy+FLAG_HEIGHT-2);

								if (cdd[nSide].fItemArtifact) {
									sx = 183+8*GET_ANIMCOUNT4;
									sy = 21;
									xBlitTransparent(BM_PICTS,sx,sy,8,9, 
											BM_OSBM,tdx+4,tdy+FLAG_HEIGHT-2+10);
								}
							} else {

								if (cdd[nSide].fItemArtifact) {
									sx = 183+8*GET_ANIMCOUNT4;
									sy = 21;
									xBlitTransparent(BM_PICTS,sx,sy,8,9, 
											BM_OSBM,tdx+4,tdy+FLAG_HEIGHT-2);
								}
							}

						}
					}

				}

			}

			// End of loop - move to next square
			thismdd++;
		}
	}
	//debugMsg((DL+1,"cMapDisplay::DrawData  high level\n"));

	// Draw the visibility 
	thismdd = mdd;
	for	(y=0,dy=0;y<nSquaresDown;y++,dy+=BIT_HEIGHT) {
		for (x=0,dx=0;x<nSquaresAcross;x++,dx+=BIT_WIDTH) {

			if (DRAW_SQUARE(thismdd)) {
				// Draw fog
				if (thismdd->foggy) {
					sx = (thismdd->fogType  & 0x07) * (BIT_WIDTH+1);
					sy = 2*(BIT_HEIGHT+1) + (thismdd->fogType  >> 3) * (BIT_HEIGHT+1);
					xMaskDarken(BM_HIDDEN,sx,sy,BIT_WIDTH,BIT_HEIGHT, 
			 					BM_OSBM,dx,dy);
				}

			}


			// Draw the hidden type
			if (DRAW_HIDDEN_SQUARE(thismdd)) {
 				if (thismdd->hidden) {
					sx = (thismdd->hiddenType  & 0x07) * (BIT_WIDTH+1);
					sy = (thismdd->hiddenType  >> 3) * (BIT_HEIGHT+1);
			 		xBlitTransparent(BM_HIDDEN,sx,sy,BIT_WIDTH,BIT_HEIGHT, 
			 					BM_OSBM,dx,dy);
				}
			}



			// End of loop - move to next square
			thismdd++;
		}
	}
	//debugMsg((DL+1,"cMapDisplay::DrawData  hidden level\n"));

	// this is RJK's test map print area
	//debugMsg((DL+1,"cMapDisplay::DrawData  doing rjk stuff\n"));
	drawAIDiagnosticOverlay(mdd, nLeft, nTop, nSquaresDown, nSquaresAcross);

	//debugMsg((DL+1,"cMapDisplay::DrawData  entry\n"));
}

void cMapDisplay::DrawCitySquare(xID p_idBmap, xWORD p_nX, xWORD p_nY,
			xWORD p_nLayer,
			CITYDRAWDATA *p_pcdd, xWORD p_nExtraData/*=0*/)
{
	xBOOL fLayer1 = (p_nLayer == 1 || p_nLayer == 0);
	xBOOL fLayer2 = (p_nLayer == 2 || p_nLayer == 0);
	 
	if (p_pcdd->bLevel == 0) fLayer2 = FALSE;
	xBOOL fRazed = (p_pcdd->bLevel == 0);

	switch (p_pcdd->bSquare) {

	case 0:
		if (fLayer1 && fRazed) {
			DrawCityElement(p_idBmap,p_nX,p_nY,
				CE_TOP,  0,0,  23,16,  25,32,  p_pcdd->bType, p_pcdd->bLevel);
		}
		if (fLayer2) {
			DrawCityElement(p_idBmap,p_nX,p_nY,
				CE_TOP,  0,0,  23,16,  25,32,  p_pcdd->bType, p_pcdd->bLevel);
			DrawCityElement(p_idBmap,p_nX,p_nY,
				CE_GUARDTL,  0,0,  29,22,  19,20,  p_pcdd->bType, p_pcdd->bDefenders, p_pcdd->bLevel);
			DrawCityElement(p_idBmap,p_nX,p_nY,
				CE_TOPOVERLAY,  0,0,  23,16,  25,32,  p_pcdd->bType, p_pcdd->bOwner, p_pcdd->bLevel);
		}
		break;

	case 1:
		if (fLayer1 && fRazed) {
			DrawCityElement(p_idBmap,p_nX,p_nY,
				CE_TOP,  25,0,  0,16,  48,32,  p_pcdd->bType, p_pcdd->bLevel);
		}
		if (fLayer2) {
			DrawCityElement(p_idBmap,p_nX,p_nY,
				CE_TOP,  25,0,  0,16,  48,32,  p_pcdd->bType, p_pcdd->bLevel);
			DrawCityElement(p_idBmap,p_nX,p_nY,
				CE_GUARDTL,  14,0,  0,22,  1,20,  p_pcdd->bType, p_pcdd->bDefenders, p_pcdd->bLevel);
			DrawCityElement(p_idBmap,p_nX,p_nY,
				CE_TOPOVERLAY,  25,0,  0,16,  48,32,  p_pcdd->bType, p_pcdd->bOwner, p_pcdd->bLevel);
		}
		break;

	case 2:
		if (fLayer1 && fRazed) {
			DrawCityElement(p_idBmap,p_nX,p_nY,
				CE_TOP,  73,0,  0,16,  48,32,  p_pcdd->bType, p_pcdd->bLevel);
		}
		if (fLayer2) {
			DrawCityElement(p_idBmap,p_nX,p_nY,
				CE_TOP,  73,0,  0,16,  48,32,  p_pcdd->bType, p_pcdd->bLevel);
			DrawCityElement(p_idBmap,p_nX,p_nY,
				CE_GUARDTR,  0,0,  43,22,  5,20,  p_pcdd->bType, p_pcdd->bDefenders, p_pcdd->bLevel);
			DrawCityElement(p_idBmap,p_nX,p_nY,
				CE_TOPOVERLAY,  73,0,  0,16,  48,32,  p_pcdd->bType, p_pcdd->bOwner, p_pcdd->bLevel);
		}
		break;

	case 3:
		if (fLayer1 && fRazed) {
			DrawCityElement(p_idBmap,p_nX,p_nY,
				CE_TOP,  121,0,  0,16,  35,32,  p_pcdd->bType, p_pcdd->bLevel);
		}
		if (fLayer2) {
			DrawCityElement(p_idBmap,p_nX,p_nY,
				CE_TOP,  121,0,  0,16,  35,32,  p_pcdd->bType, p_pcdd->bLevel);
			DrawCityElement(p_idBmap,p_nX,p_nY,
				CE_GUARDTR,  5,0,  0,22,  15,20,  p_pcdd->bType, p_pcdd->bDefenders, p_pcdd->bLevel);
			DrawCityElement(p_idBmap,p_nX,p_nY,
				CE_TOPOVERLAY,  121,0,  0,16,  35,32,  p_pcdd->bType, p_pcdd->bOwner, p_pcdd->bLevel);
		}
		break;

	case 4:
		if (fLayer1) {
			DrawCityElement(p_idBmap,p_nX,p_nY,
				CE_TOP,  0,32,  23,0,  25,24,  p_pcdd->bType, p_pcdd->bLevel);
			DrawCityElement(p_idBmap,p_nX,p_nY,
				CE_TOPOVERLAY,  0,32,  23,0,  25,24,  p_pcdd->bType, p_pcdd->bOwner, p_pcdd->bLevel);
			if (fRazed) {
				DrawCityElement(p_idBmap,p_nX,p_nY,
					CE_LEFT,  0,0,  23,0,  25,48,  p_pcdd->bType, p_pcdd->bLevel);
			}
		}
		if (fLayer2 && !fRazed) {
			DrawCityElement(p_idBmap,p_nX,p_nY,
				CE_LEFT,  0,0,  23,0,  25,48,  p_pcdd->bType, p_pcdd->bLevel);
		}
		break;

	case 5:
		if (fLayer1) {
			DrawCityElement(p_idBmap,p_nX,p_nY,
				CE_FLOOR,  0,0,  0,0,  48,48,  p_pcdd->bType, p_pcdd->bLevel);
			DrawCityElement(p_idBmap,p_nX,p_nY,
				CE_TOP,  25,32,  0,0,  48,24,  p_pcdd->bType, p_pcdd->bLevel);
			DrawCityElement(p_idBmap,p_nX,p_nY,
				CE_TOPOVERLAY,  25,32,  0,0,  48,24,  p_pcdd->bType, p_pcdd->bOwner, p_pcdd->bLevel);
			if (fRazed) {
				DrawCityElement(p_idBmap,p_nX,p_nY,
					CE_LEFT,  25,0,  0,0,  11,48,  p_pcdd->bType, p_pcdd->bLevel);
			}
		}
		if (fLayer2 && !fRazed) {
			DrawCityElement(p_idBmap,p_nX,p_nY,
				CE_LEFT,  25,0,  0,0,  11,48,  p_pcdd->bType, p_pcdd->bLevel);
		}
		break;

	case 6:
		if (fLayer1) {
			DrawCityElement(p_idBmap,p_nX,p_nY,
				CE_FLOOR,  48,0,  0,0,  48,48,  p_pcdd->bType, p_pcdd->bLevel);
			DrawCityElement(p_idBmap,p_nX,p_nY,
				CE_TOP,  73,32,  0,0,  48,24,  p_pcdd->bType, p_pcdd->bLevel);
			DrawCityElement(p_idBmap,p_nX,p_nY,
				CE_TOPOVERLAY,  73,32,  0,0,  48,24,  p_pcdd->bType, p_pcdd->bOwner, p_pcdd->bLevel);
			if (fRazed) {
				DrawCityElement(p_idBmap,p_nX,p_nY,
					CE_RIGHT,  0,0,  41,0,  7,48,  p_pcdd->bType, p_pcdd->bLevel);
			}
		}
		if (fLayer2 && !fRazed) {
			DrawCityElement(p_idBmap,p_nX,p_nY,
				CE_RIGHT,  0,0,  41,0,  7,48,  p_pcdd->bType, p_pcdd->bLevel);
		}
		break;

	case 7:
		if (fLayer1) {
			DrawCityElement(p_idBmap,p_nX,p_nY,
				CE_TOP,  121,32,  0,0,  35,24,  p_pcdd->bType, p_pcdd->bLevel);
			DrawCityElement(p_idBmap,p_nX,p_nY,
				CE_TOPOVERLAY,  121,32,  0,0,  35,24,  p_pcdd->bType, p_pcdd->bOwner, p_pcdd->bLevel);
			if (fRazed) {
				DrawCityElement(p_idBmap,p_nX,p_nY,
					CE_RIGHT,  7,0,  0,0,  35,48,  p_pcdd->bType, p_pcdd->bLevel);
			}
		}
		if (fLayer2 && !fRazed) {
			DrawCityElement(p_idBmap,p_nX,p_nY,
				CE_RIGHT,  7,0,  0,0,  35,48,  p_pcdd->bType, p_pcdd->bLevel);
		}
		break;

	case 8:
		if (fLayer1 && fRazed) {
			DrawCityElement(p_idBmap,p_nX,p_nY,
				CE_LEFT,  0,48,  23,0,  25,48,  p_pcdd->bType, p_pcdd->bLevel);
			DrawCityElement(p_idBmap,p_nX,p_nY,
				CE_BOTTOM,  0,0,  23,22,  25,26,  p_pcdd->bType, p_pcdd->bLevel);
		}
		if (fLayer2 && !fRazed) {
			DrawCityElement(p_idBmap,p_nX,p_nY,
				CE_LEFT,  0,48,  23,0,  25,48,  p_pcdd->bType, p_pcdd->bLevel);
			DrawCityElement(p_idBmap,p_nX,p_nY,
				CE_BOTTOM,  0,0,  23,22,  25,26,  p_pcdd->bType, p_pcdd->bLevel);
			DrawCityElement(p_idBmap,p_nX,p_nY,
				CE_FLAG,  0,0,  36,24,  12,24,  p_pcdd->bType, p_pcdd->bOwner, p_nExtraData);
		}
		break;

	case 9:
		if (fLayer1) {
			DrawCityElement(p_idBmap,p_nX,p_nY,
				CE_FLOOR,  0,48,  0,0,  48,48,  p_pcdd->bType, p_pcdd->bLevel);
			if (fRazed) {
				DrawCityElement(p_idBmap,p_nX,p_nY,
					CE_LEFT,  25,48,  0,0,  11,48,  p_pcdd->bType, p_pcdd->bLevel);
				DrawCityElement(p_idBmap,p_nX,p_nY,
					CE_BOTTOM,  25,0,  0,22,  48,26,  p_pcdd->bType, p_pcdd->bLevel);
			}
		}
		if (fLayer2 && !fRazed) {
			DrawCityElement(p_idBmap,p_nX,p_nY,
				CE_LEFT,  25,48,  0,0,  11,48,  p_pcdd->bType, p_pcdd->bLevel);
			DrawCityElement(p_idBmap,p_nX,p_nY,
				CE_BOTTOM,  25,0,  0,22,  48,26,  p_pcdd->bType, p_pcdd->bLevel);
			DrawCityElement(p_idBmap,p_nX,p_nY,
				CE_FLAG,  12,0,  0,24,  28,24,  p_pcdd->bType, p_pcdd->bOwner, p_nExtraData);
		}
		break;

	case 10:
		if (fLayer1) {
			DrawCityElement(p_idBmap,p_nX,p_nY,
				CE_FLOOR,  48,48,  0,0,  48,48,  p_pcdd->bType, p_pcdd->bLevel);
			if (fRazed) {
				DrawCityElement(p_idBmap,p_nX,p_nY,
					CE_RIGHT,  0,48,  41,0,  7,48,  p_pcdd->bType, p_pcdd->bLevel);
				DrawCityElement(p_idBmap,p_nX,p_nY,
					CE_BOTTOM,  73,0,  0,22,  48,26,  p_pcdd->bType, p_pcdd->bLevel);
			}
		}
		if (fLayer2 && !fRazed) {
			DrawCityElement(p_idBmap,p_nX,p_nY,
				CE_RIGHT,  0,48,  41,0,  7,48,  p_pcdd->bType, p_pcdd->bLevel);
			DrawCityElement(p_idBmap,p_nX,p_nY,
				CE_BOTTOM,  73,0,  0,22,  48,26,  p_pcdd->bType, p_pcdd->bLevel);
			DrawCityElement(p_idBmap,p_nX,p_nY,
				CE_GUARDBR,  0,0,  43,28,  5,20,  p_pcdd->bType, p_pcdd->bDefenders,p_pcdd->bLevel);
		}
		break;

	case 11:
		if (fLayer1 && fRazed) {
			DrawCityElement(p_idBmap,p_nX,p_nY,
				CE_RIGHT,  7,48,  0,0,  35,48,  p_pcdd->bType, p_pcdd->bLevel);
			DrawCityElement(p_idBmap,p_nX,p_nY,
				CE_BOTTOM,  121,0,  0,22,  35,26,  p_pcdd->bType, p_pcdd->bLevel);
		}
		if (fLayer2 && !fRazed) {
			DrawCityElement(p_idBmap,p_nX,p_nY,
				CE_RIGHT,  7,48,  0,0,  35,48,  p_pcdd->bType, p_pcdd->bLevel);
			DrawCityElement(p_idBmap,p_nX,p_nY,
				CE_BOTTOM,  121,0,  0,22,  35,26,  p_pcdd->bType, p_pcdd->bLevel);
			DrawCityElement(p_idBmap,p_nX,p_nY,
				CE_GUARDBR,  5,0,  0,28,  15,20,  p_pcdd->bType, p_pcdd->bDefenders,p_pcdd->bLevel);
		}
		break;

	case 12:
		if (fLayer1) {
			DrawCityElement(p_idBmap,p_nX,p_nY,
				CE_BOTTOM,  0,26,  23,0,  25,30,  p_pcdd->bType, p_pcdd->bLevel);
			DrawCityElement(p_idBmap,p_nX,p_nY,
				CE_FLAG,  0,24,  36,0,  12,6,  p_pcdd->bType, p_pcdd->bOwner, p_nExtraData);
		}
		break;

	case 13:
		if (fLayer1) {
			DrawCityElement(p_idBmap,p_nX,p_nY,
				CE_BOTTOM,  25,26,  0,0,  48,30,  p_pcdd->bType, p_pcdd->bLevel);
			DrawCityElement(p_idBmap,p_nX,p_nY,
				CE_FLAG,  12,24,  0,0,  28,6,  p_pcdd->bType, p_pcdd->bOwner, p_nExtraData);
		}
		break;

	case 14:
		if (fLayer1) {
			DrawCityElement(p_idBmap,p_nX,p_nY,
				CE_BOTTOM,  73,26,  0,0,  48,30,  p_pcdd->bType, p_pcdd->bLevel);
		}
		break;

	case 15:
		if (fLayer1) {
			DrawCityElement(p_idBmap,p_nX,p_nY,
				CE_BOTTOM,  121,26,  0,0,  35,30,  p_pcdd->bType, p_pcdd->bLevel);
		}
		break;

	}

	return;
}

void cMapDisplay::DrawCityElement(xID p_idBmap, xWORD p_nX, xWORD p_nY,
			xWORD p_nElement, xWORD p_nFromX, xWORD p_nFromY,
			xWORD p_nToX, xWORD p_nToY,
			xWORD p_nWidth, xWORD p_nHeight,
			xWORD p_nType, xWORD p_nData, xWORD p_nExtraData/*=0*/)
{
	xWORD sx,sy,dx,dy,nAnim;
	xID idSrc;

	//debugMsg((DL+3,"cMapDisplay::DrawCityElement  entry\n"));
	//debugMsg((DL+4,"id=%ld x=%d y=%d el=%d fromx=%d fromy=%d\n",p_idBmap,p_nX,p_nY,p_nElement,p_nFromX,p_nFromY));
	//debugMsg((DL+4,"tox=%d toy=%d w=%d h=%d typ=%d data=%d extra=%d\n",p_nToX,p_nToY,p_nWidth,p_nHeight,p_nType,p_nData,p_nExtraData));

	dx = p_nX + p_nToX;
	dy = p_nY + p_nToY;
	idSrc = BM_CITY0 + p_nType;

	switch (p_nElement) {

	case CE_FLOOR:
		switch (p_nData) { // Level
		case 0:
			sx = 1 + p_nFromX;
			sy = 1 + p_nFromY;
			break;
		case 1:
		case 2:
			sx = 370 + p_nFromX;
			sy = 326 + p_nFromY;
			break;
		case 3:
			sx = 467 + p_nFromX;
			sy = 326 + p_nFromY;
			break;
		}
		xBlitTransparent(idSrc,sx,sy,p_nWidth,p_nHeight,p_idBmap,dx,dy);
		break;

	case CE_LEFT:
		sx = 98 + p_nData * 37 + p_nFromX;
		sy = 1 + p_nFromY;
		xBlitTransparent(idSrc,sx,sy,p_nWidth,p_nHeight,p_idBmap,dx,dy);
		break;

	case CE_RIGHT:
		sx = 246 + p_nData * 43 + p_nFromX;
		sy = 1 + p_nFromY;
		xBlitTransparent(idSrc,sx,sy,p_nWidth,p_nHeight,p_idBmap,dx,dy);
		break;

	case CE_TOP:
		sx = 1 + p_nData * 157 + p_nFromX;
		sy = 98 + p_nFromY;
		xBlitTransparent(idSrc,sx,sy,p_nWidth,p_nHeight,p_idBmap,dx,dy);
		break;

	case CE_BOTTOM:
		sx = 1 + p_nData * 157 + p_nFromX;
		sy = 155 + p_nFromY;
		xBlitTransparent(idSrc,sx,sy,p_nWidth,p_nHeight,p_idBmap,dx,dy);
		break;

	case CE_TOPOVERLAY:
		if (p_nData >= MAX_PLAYERS) break;
		switch (p_nExtraData) { // Level
		case 0:
			// No overlay to draw
			break;
		case 1:
			if (p_nFromX >= 95 || p_nFromX+p_nWidth < 55) break;
			if (p_nFromX < 55) {
				p_nWidth -= (55-p_nFromX);
				dx += (55-p_nFromX);
				p_nFromX += (55-p_nFromX);
			}
			if (p_nFromX + p_nWidth >= 95) {
				p_nWidth = 95 - p_nFromX;
			}
			p_nFromX -= 55;
			sx = 1 + (p_nData%4) * 157 + p_nFromX;
			sy = 212 + (p_nData/4) * 57 + p_nFromY;
			xBlitTransparent(idSrc,sx,sy,p_nWidth,p_nHeight,p_idBmap,dx,dy);
			break;
		case 2:
			if (p_nFromX >= 102 || p_nFromX+p_nWidth < 48) break;
			if (p_nFromX < 48) {
				p_nWidth -= (48-p_nFromX);
				dx += (48-p_nFromX);
				p_nFromX += (48-p_nFromX);
			}
			if (p_nFromX + p_nWidth >= 102) {
				p_nWidth = 102 - p_nFromX;
			}
			p_nFromX -= 48;
			sx = 1   + (p_nData%4) * 157 + p_nFromX + 41;
			sy = 212 + (p_nData/4) * 57 + p_nFromY;
			xBlitTransparent(idSrc,sx,sy,p_nWidth,p_nHeight,p_idBmap,dx,dy);
			break;
		case 3:
			if (p_nFromX >= 105 || p_nFromX+p_nWidth < 45) break;
			if (p_nFromX < 45) {
				p_nWidth -= (45-p_nFromX);
				dx += (45-p_nFromX);
				p_nFromX += (45-p_nFromX);
			}
			if (p_nFromX + p_nWidth >= 105) {
				p_nWidth = 105 - p_nFromX;
			}
			p_nFromX -= 45;
			sx = 1   + (p_nData%4) * 157 + p_nFromX + 96;
			sy = 212 + (p_nData/4) * 57 + p_nFromY;
			xBlitTransparent(idSrc,sx,sy,p_nWidth,p_nHeight,p_idBmap,dx,dy);
			break;
		}
		break;


	case CE_GUARDTL:
		if (!p_nData) break;
		if (!p_nExtraData) break;
		nAnim = GET_ANIMCOUNT_RAND4;
		sx = 418 + (p_nExtraData-1)*3*21 + p_nFromX;
		sy = 1 + (nAnim)*21 + p_nFromY;
		xBlitTransparent(idSrc,sx,sy,p_nWidth,p_nHeight,p_idBmap,dx,dy);
		break;

	case CE_GUARDTR:
		if (!p_nData) break;
		if (!p_nExtraData) break;
		nAnim = GET_ANIMCOUNT_RAND4;
		sx = 418 + (p_nExtraData-1)*3*21 + 21 + p_nFromX;
		sy = 1 + (nAnim)*21 + p_nFromY;
		xBlitTransparent(idSrc,sx,sy,p_nWidth,p_nHeight,p_idBmap,dx,dy);
		break;

	case CE_GUARDBR:
		if (!p_nData) break;
		if (!p_nExtraData) break;
		nAnim = GET_ANIMCOUNT_RAND4;
		sx = 418 + (p_nExtraData-1)*3*21 + 2*21 + p_nFromX;
		sy = 1 + (nAnim)*21 + p_nFromY;
		xBlitTransparent(idSrc,sx,sy,p_nWidth,p_nHeight,p_idBmap,dx,dy);
		break;

	case CE_FLAG:
		nAnim = (GET_ANIMCOUNTODD8(p_nExtraData))/2;
		sx = 1 + (41*p_nData) + p_nFromX;
		sy = 326 + (31*nAnim)  + p_nFromY;
		xBlitTransparent(idSrc,sx,sy,p_nWidth,p_nHeight,p_idBmap,dx,dy);
		break;

	}


	//debugMsg((DL+3,"cMapDisplay::DrawCityElement  exit\n"));

	return;
}


void cMapDisplay::DrawRuinSquare(xID p_idBmap, xWORD p_nX, xWORD p_nY,
								xWORD p_nLayer,
								RUINDRAWDATA *p_prdd)
{
	xBOOL fLayer1 = (p_nLayer == 1 || p_nLayer == 0);
	xBOOL fLayer2 = (p_nLayer == 2 || p_nLayer == 0);
	xWORD offx = p_prdd->bType * 87;
	xWORD w,h,sx,sy,dx,dy;

	switch (p_prdd->bSquare) {

	case 0:
		w = 12;
		h = 18;
		sx = offx+1;
		dx = p_nX+BIT_WIDTH-w;
		dy = p_nY+BIT_HEIGHT-h;
		if (fLayer1) {
			if (!p_prdd->fSearched) {
				sy = 1;
			} else {
				sy = 1+89;
			}
			xBlitTransparent(BM_RUINS,sx,sy,w,h, p_idBmap,dx,dy);
		}
		if (fLayer2) {
			sy = 1 + 2*89;
			xBlitTransparent(BM_RUINS,sx,sy,w,h, p_idBmap,dx,dy);
		}
		break;

	case 1:
		w = BIT_WIDTH;
		h = 18;
		sx = offx+14;
		dx = p_nX;
		dy = p_nY+BIT_HEIGHT-h;
		if (fLayer1) {
			if (!p_prdd->fSearched) {
				sy = 1;
			} else {
				sy = 1+89;
			}
			xBlitTransparent(BM_RUINS,sx,sy,w,h, p_idBmap,dx,dy);
		}
		if (fLayer2) {
			sy = 1 + 2*89;
			xBlitTransparent(BM_RUINS,sx,sy,w,h, p_idBmap,dx,dy);
		}
		break;

	case 2:
		w = 24;
		h = 18;
		sx = offx+63;
		dx = p_nX;
		dy = p_nY+BIT_HEIGHT-h;
		if (fLayer1) {
			if (!p_prdd->fSearched) {
				sy = 1;
			} else {
				sy = 1+89;
			}
			xBlitTransparent(BM_RUINS,sx,sy,w,h, p_idBmap,dx,dy);
		}
		if (fLayer2) {
			sy = 1 + 2*89;
			xBlitTransparent(BM_RUINS,sx,sy,w,h, p_idBmap,dx,dy);
		}
		break;

	case 3:
		w = 12;
		h = BIT_HEIGHT;
		sx = offx+1;
		dx = p_nX+BIT_WIDTH-w;
		dy = p_nY;
		if (fLayer1) {
			if (!p_prdd->fSearched) {
				sy = 20;
			} else {
				sy = 20+89;
			}
			xBlitTransparent(BM_RUINS,sx,sy,w,h, p_idBmap,dx,dy);
		}
		if (fLayer2) {
			sy = 20 + 2*89;
			xBlitTransparent(BM_RUINS,sx,sy,w,h, p_idBmap,dx,dy);
		}
		break;

	case 4:
		w = BIT_WIDTH;
		h = BIT_HEIGHT;
		sx = offx+14;
		dx = p_nX;
		dy = p_nY;
		if (fLayer1) {
			if (!p_prdd->fSearched) {
				sy = 20;
			} else {
				sy = 20+89;
			}
			xBlitTransparent(BM_RUINS,sx,sy,w,h, p_idBmap,dx,dy);
		}
		if (fLayer2) {
			sy = 20 + 2*89;
			xBlitTransparent(BM_RUINS,sx,sy,w,h, p_idBmap,dx,dy);
		}
		break;

	case 5:
		w = 24;
		h = BIT_HEIGHT;
		sx = offx+63;
		dx = p_nX;
		dy = p_nY;
		if (fLayer1) {
			if (!p_prdd->fSearched) {
				sy = 20;
			} else {
				sy = 20+89;
			}
			xBlitTransparent(BM_RUINS,sx,sy,w,h, p_idBmap,dx,dy);
		}
		if (fLayer2) {
			sy = 20 + 2*89;
			xBlitTransparent(BM_RUINS,sx,sy,w,h, p_idBmap,dx,dy);
		}
		break;

	case 6:
		w = 12;
		h = 20;
		sx = offx+1;
		dx = p_nX + BIT_WIDTH - w;
		dy = p_nY;
		if (fLayer1) {
			if (!p_prdd->fSearched) {
				sy = 69;
			} else {
				sy = 69+89;
			}
			xBlitTransparent(BM_RUINS,sx,sy,w,h, p_idBmap,dx,dy);
		}
		if (fLayer2) {
			sy = 69 + 2*89;
			xBlitTransparent(BM_RUINS,sx,sy,w,h, p_idBmap,dx,dy);
		}
		break;

	case 7:
		w = BIT_WIDTH;
		h = 20;
		sx = offx+14;
		dx = p_nX;
		dy = p_nY;
		if (fLayer1) {
			if (!p_prdd->fSearched) {
				sy = 69;
			} else {
				sy = 69+89;
			}
			xBlitTransparent(BM_RUINS,sx,sy,w,h, p_idBmap,dx,dy);
		}
		if (fLayer2) {
			sy = 69 + 2*89;
			xBlitTransparent(BM_RUINS,sx,sy,w,h, p_idBmap,dx,dy);
		}
		break;

	case 8:
		w = 24;
		h = 20;
		sx = offx+63;
		dx = p_nX;
		dy = p_nY;
		if (fLayer1) {
			if (!p_prdd->fSearched) {
				sy = 69;
			} else {
				sy = 69+89;
			}
			xBlitTransparent(BM_RUINS,sx,sy,w,h, p_idBmap,dx,dy);
		}
		if (fLayer2) {
			sy = 69 + 2*89;
			xBlitTransparent(BM_RUINS,sx,sy,w,h, p_idBmap,dx,dy);
		}
		break;

	}
}




void cMapDisplay::PresentBufferedMapTiles(void)
{
	xcBmap *pbm = GETBM(BM_OSBM);
	if (!pbm) return;

	if (fAllDirty) {
		// Copy the lot
		pbm->xBlitScr(nExtraX,nExtraY,nDisplayWidth,nDisplayHeight, nDisplayX,nDisplayY);
	} else {
		//pbm->xBlitScr(nExtraX,nExtraY,nDisplayWidth,nDisplayHeight, nDisplayX,nDisplayY);
		//return;

		// Always blit the top 2 rows
		xWORD top = BIT_HEIGHT + (BIT_HEIGHT - nExtraY);
		pbm->xBlitScr(nExtraX,nExtraY,nDisplayWidth,top, nDisplayX,nDisplayY);

		// Copy the dirty ones
		xWORD cnt;
		MAPDRAWDATA *thismdd;
		xWORD sx,sy,w,dx,dy,x,y,tdx,h,tsx;

		cnt = nSquaresAcross*nSquaresDown - 2*nSquaresAcross;
		thismdd = (mdd + 2*nSquaresAcross);
		dy = top;
		sy = 2*BIT_HEIGHT;
		for (y=2;y<nSquaresDown-2;y++,dy+=BIT_HEIGHT,sy+=BIT_HEIGHT) {
			dx = -nExtraX;
			sx = 0;
			for (x=0;x<nSquaresAcross;x++,dx+=BIT_WIDTH,sx+=BIT_WIDTH) {
				if (!thismdd->fDirty) {
					thismdd++;
					continue;
				}

				w = BIT_WIDTH;
				tdx = dx;
				tsx = sx;
				if (tdx < 0) {
					w += tdx;
					tsx -= tdx;
					tdx = 0;
				} else if (tdx+w >= nDisplayWidth) {
					w = nDisplayWidth - tdx;
				}

				if (w <= 0) {
					thismdd++;
					continue;
				}

				pbm->xBlitScr(tsx,sy,w,BIT_HEIGHT, nDisplayX+tdx,nDisplayY+dy);

				thismdd++;
			}
		}

		// Always blit the bottom 2 rows
		sx = nExtraX;
		sy = (nSquaresDown-2)*BIT_HEIGHT;
		w = nDisplayWidth;
		h = nDisplayHeight - top - (nSquaresDown-4)*BIT_HEIGHT;;
		dx = nDisplayX;
		dy = nDisplayY+nDisplayHeight-h;
		pbm->xBlitScr(sx,sy,w,h, dx,dy);
	}
}

void cMapDisplay::GetMapViewportBounds(xWORD *p_pnLeft, xWORD *p_pnTop,
 		   				     xWORD *p_pnWidth, xWORD *p_pnHeight,
 		   				     xWORD *p_pnExtraX, xWORD *p_pnExtraY)
{
	*p_pnLeft   = nLeft;	
	*p_pnTop    = nTop;	
	*p_pnWidth  = nRight - nLeft + 1;	
	*p_pnHeight = nBottom - nTop + 1;	

	if (p_pnExtraX) *p_pnExtraX = nExtraX;
	if (p_pnExtraY) *p_pnExtraY = nExtraY;
}

void cMapDisplay::Size(xWORD *p_pnWidth, xWORD *p_pnHeight)
{
	*p_pnWidth  = nDisplaySquaresAcross;	
	*p_pnHeight = nDisplaySquaresDown;	
}


void cMapDisplay::ScreenPixelsToMapCell(xWORD p_nX, xWORD p_nY, xWORD *p_pnX, xWORD *p_pnY)
{
	p_nX -= nDisplayX;
	p_nY -= nDisplayY;
	p_nX += nExtraX;
	p_nY += nExtraY;

	*p_pnX = nLeft + p_nX/BIT_WIDTH;
	*p_pnY = nTop + p_nY/BIT_HEIGHT;
}


void cMapDisplay::WaitForRedraw(xWORD p_n10ths/*=-1*/)
{
	fRedrawn = FALSE;
	while (!fRedrawn) {
		if (p_n10ths > 0) {
			// Test for timeout
			// TBD...
		}
		gSage.xOneLoop(FALSE);
	}
}



#if 0


static xBOOL l_lastDrawn = FALSE;
static xWORD l_lastMainX = -1;
static xWORD l_lastMainY = -1;

xBOOL observeSquare(short p_side, short p_x, short p_y)
{
	xBOOL playerIsUs;
	xBOOL isNetworkGame = (xCommPlayerCount() > 1);
	xWORD nLeft,nTop,nWidth,nHeight;

	if (p_side == MYSELF) p_side = gTurn.GetCurrentPlayer();

	playerIsUs = (!isNetworkGame || p_side == gTurn.GetCurrentPlayer());
	gMapDisplay.GetMapViewportBounds(&nLeft, &nTop, &nWidth, &nHeight);
	if (p_x < 0) p_x = nLeft + nWidth/2;
	if (p_y < 0) p_y = nTop + nHeight/2;

	if (isNetworkGame) {
		// NETWORK

		if (playerIsUs) {
			// Local Control

			// Always see local human
			if (g.Player[p_side].nLevel == HUMAN) {
				l_lastDrawn = TRUE;
				return TRUE;
			}

			// Only observe local computers in "seen" areas
			//if (g.Player[p_side].Observe) {

				//if (g.Options.HiddenMap) {

					//if (seenType[GETUNSEEN_NB(p_x,p_y,0x01)] != FORGET_IT) {
					//	l_lastDrawn = xk_TRUE;
					//	return xk_TRUE;
					//}

					//if (l_lastDrawn && abs(p_x-lastMainX) <= 1 && abs(p_y-lastMainY) <= 1) {
					//	l_lastDrawn = xk_FALSE;
					//	return xk_TRUE;
					//}

				//} else {

					//l_lastDrawn = TRUE;
					//return TRUE;
				//}

			//}

		} else {
			// Remote Control

			// If we're not snooping - no see nuffin!
			if (gSnoop < 0) {

				if (INRANGE(p_x,nLeft-1,nLeft+nWidth) &&
				    INRANGE(p_y,nTop-1,nTop+nHeight)) {
					l_lastDrawn = TRUE;
					return TRUE;
				} else {
					return FALSE;
				}
			}

			// If we've not oberved the square - no way
			if (g.Options.fHiddenMap) {

				//if (seenType[GETUNSEEN_NB(p_x,p_y,0x01)] != FORGET_IT) {
				//	l_lastDrawn = xk_TRUE;
				//	return xk_TRUE;
				//}

				//if (lastDrawn && abs(p_x-lastMainX) <= 1 && abs(p_y-lastMainY) <= 1) {
				//	l_lastDrawn = xk_FALSE;
				//	return xk_TRUE;
				//}

			} else {
				l_lastDrawn = TRUE;
				return TRUE;
			}

		}


	} else {
		// SINGLE PC

		// A Human's Turn
		if (g.Player[p_side].nLevel == HUMAN) {
			l_lastDrawn = TRUE;
			return TRUE;
		}

		// An observed computer player
		if (gObserve) {

			if (g.Options.fHiddenMap) {
				//if (seenType[GETUNSEEN_NB(p_x,p_y,0x01)] != FORGET_IT) {
				//	l_lastDrawn = xk_TRUE;
				//	return xk_TRUE;
				//}

				//if (lastDrawn && abs(p_x-lastMainX) <= 1 && abs(p_y-lastMainY) <= 1) {
				//	l_lastDrawn = xk_FALSE;
				//	return xk_TRUE;
				//}
			} else {
				l_lastDrawn = TRUE;
				return TRUE;
			}
		}

	}

	return FALSE;
}


void redrawSquare(short p_side, short p_x, short p_y, xBOOL p_forceCentre)
{
	xBOOL cancentre = TRUE;
	xBOOL playerIsUs;
	xBOOL isNetworkGame = (xCommPlayerCount() > 1);
	xWORD nLeft,nTop,nWidth,nHeight;

	if (p_side == MYSELF) p_side = gTurn.GetCurrentPlayer();
	playerIsUs = (!isNetworkGame || gTurn.GetCurrentPlayer()==p_side);
	gMapDisplay.GetMapViewportBounds(&nLeft, &nTop, &nWidth, &nHeight);

	if (!l_lastDrawn) cancentre = p_forceCentre = FALSE;

	if (gDisplay.xGetDialogLevel() > 0) {
		if (INRANGE(p_x,nLeft,nLeft+nWidth-1) &&
		    INRANGE(p_y,nTop,nTop+nHeight-1) &&
		    !p_forceCentre) {
			// Leave coordinates as they are
		} else {
			// New coords
			gMapDisplay.Centre(p_x,p_y);
			gStratDisplay.Redraw();
		}
		return;
	}

	if (p_x < 0) p_x = nLeft+nWidth/2;
	if (p_y < 0) p_y = nTop+nHeight/2;

	if (isNetworkGame) {

		// NETWORK
		if (playerIsUs) {

			// Local Control
			if (p_forceCentre) {
				gMapDisplay.Centre(p_x,p_y);
				gStratDisplay.Redraw();
			} else {
				if ((INRANGE(p_x,nLeft,nLeft+nWidth-1) &&
				    INRANGE(p_y,nTop,nTop+nHeight-1)) ||
				     !cancentre) {
					gMapDisplay.Redraw();
				} else {
					gMapDisplay.Centre(p_x,p_y);
					gStratDisplay.Redraw();	
				}

			}

		} else {
			// Remote Control

			if (gSnoop < 0) {
				if (INRANGE(p_x,nLeft-1,nLeft+nWidth) &&
				     INRANGE(p_y,nTop-1,nTop+nHeight))
					gMapDisplay.Redraw();
			} else {
				if (p_forceCentre) {
					gMapDisplay.Centre(p_x,p_y);
					gStratDisplay.Redraw();	
				} else {
					if ((INRANGE(p_x,nLeft,nLeft+nWidth-1) &&
					    INRANGE(p_y,nTop,nTop+nHeight-1)) ||
					    !cancentre)	{
						gMapDisplay.Redraw();
					} else {
						gMapDisplay.Centre(p_x,p_y);
						gStratDisplay.Redraw();	
					}

				}
			}

		}


	} else {
		// SINGLE PC

		if (p_forceCentre) {
			gMapDisplay.Centre(p_x,p_y);
			gStratDisplay.Redraw();	
		} else {
			if (INRANGE(p_x,nLeft,nLeft+nWidth-1) &&
			    INRANGE(p_y,nTop,nTop+nHeight-1)) {
				gMapDisplay.Redraw();
			} else {
				gMapDisplay.Centre(p_x,p_y);
				gStratDisplay.Redraw();
			}	
		}


	}

	l_lastMainX = nLeft+nWidth/2;
	l_lastMainY = nTop+nHeight/2;

	return;
}

#endif

xWORD cMapDisplay::GetFoggedNeighborMask(xWORD x, xWORD y)
{
  	xWORD i,x2,y2;
  	xWORD foggy=0x00;
  	static xWORD adjx[] = { 0, 1,1,1,0,-1,-1,-1};
  	static xWORD adjy[] = {-1,-1,0,1,1, 1, 0,-1};
	MAP *pmap;

    for (i=0;i<8;i++) {
	      x2 = x+adjx[i];
	      y2 = y+adjy[i];
	      if (x2 < 0 || y2 < 0 || x2 >= gMapHdr.nWidth || y2 >= gMapHdr.nHeight) {
		        foggy |= (0x01<<i);
	      } else {
			    pmap = PMAPXY(x2,y2);
		        foggy |= ((pmap->fFoggy) ?  (0x01<<i) : 0 );
		  }

    }

  	return foggy;
}


xWORD cMapDisplay::GetUnseenNeighborMask(xWORD p_nX, xWORD p_nY, xBOOL p_fView)
{
  	xWORD i,x2,y2;
  	xWORD unseen=0x00;
  	static xWORD adjx[] = { 0, 1,1,1,0,-1,-1,-1};
  	static xWORD adjy[] = {-1,-1,0,1,1, 1, 0,-1};
	MAP *pmap;

    for (i=0;i<8;i++) {
	      x2 = p_nX+adjx[i];
	      y2 = p_nY+adjy[i];
	      if (x2 < 0 || y2 < 0 || x2 >= gMapHdr.nWidth || y2 >= gMapHdr.nHeight) {
		        unseen |= (0x01<<i);
	      } else {
			    pmap = PMAPXY(x2,y2);

				if (p_fView)
		        	unseen |= ((pmap->fViewSeen) ?  0 : (0x01<<i));
				else
		        	unseen |= ((pmap->fSeen) ?  0 : (0x01<<i));
		  }

    }

  	return unseen;
}

xBOOL cMapDisplay::HaveSeen(xWORD p_nX, xWORD p_nY)
{
	xWORD unseen,ht;
	MAP *pmap;

	pmap = PMAPXY(p_nX,p_nY);
	if (pmap->fViewSeen) return TRUE;

	unseen = GetUnseenNeighborMask(p_nX,p_nY);
	ht = hiddenType[unseen];

	if (ht == FORGET_IT) return FALSE;
	return TRUE;

}



#define MEDALXOFF 3
#define MEDALYOFF 3
void  drawArmy(xWORD p_nX, xWORD p_nY, xWORD p_nArmy,
			  xWORD p_nSide/*=ARMY_INDEX*/, xID p_idFrame/*=NO_FRAME*/, 
			  xID p_idBmap/*=0*/, xWORD p_nShade/*=NO_SHADE*/,
			  xBOOL p_fMedal/*=FALSE*/, xBOOL p_fBless/*=FALSE*/, 
			  xBOOL p_fDisease/*=FALSE*/, xBOOL p_fPoison/*=FALSE*/,
			  xBOOL p_fInvisible/*=FALSE*/, xBOOL p_fParalyzed/*=FALSE*/)
{
	xWORD own,ind,i;
	xBOOL fMedals=FALSE;

	if (p_nSide == ARMY_INDEX) {
		own = g.Army[p_nArmy].bOwner;
		ind = g.Army[p_nArmy].bType;
		if (ind == AT_HERO) {
			ind += g.Hero[g.Army[p_nArmy].bHeroId].bClass*2 + 
				   g.Hero[g.Army[p_nArmy].bHeroId].bSex;
		}
		fMedals = TRUE;
	} else {
		own = p_nSide;
		ind = p_nArmy;
	}

	if (p_fMedal || p_fBless || p_fDisease || p_fPoison || p_fInvisible || p_fParalyzed) fMedals = TRUE;

	// Draw the frame
	if (p_idFrame != NO_FRAME) {
		xDrawImageData(p_idFrame,p_nX,p_nY);
		//p_nX += 1;
		//p_nY += 1; //SCF - Try taking these out!
	}

	// Draw the army
	xWORD nMedals=0,nX,nY;
	if (p_nArmy >= 0) {
		if (p_idBmap) {

			// Army
			if (p_nShade == NO_SHADE) {
				xBlitTransparent(BM_ARMY0+own, (ind%12)*ARMY_WIDTH,(ind/12)*ARMY_HEIGHT,
						ARMY_WIDTH,ARMY_HEIGHT, 
						p_idBmap,p_nX,p_nY);
			} else if (p_nShade == SHADE_DARKEN) {
				xBlitDarkenedTransparent(BM_ARMY0+own, (ind%12)*ARMY_WIDTH,(ind/12)*ARMY_HEIGHT,
						ARMY_WIDTH,ARMY_HEIGHT, 
						p_idBmap,p_nX,p_nY);
			} else if (p_nShade == SHADE_LIGHTEN) {
				xBlitLightenedTransparent(BM_ARMY0+own, (ind%12)*ARMY_WIDTH,(ind/12)*ARMY_HEIGHT,
						ARMY_WIDTH,ARMY_HEIGHT, 
						p_idBmap,p_nX,p_nY);
			}

			// Medal Indicators
			if (fMedals) {
				if (p_fMedal || (p_nSide == ARMY_INDEX && g.Army[p_nArmy].bMedals > 0)) {
					xWORD nTot = (p_nSide == ARMY_INDEX) ? g.Army[p_nArmy].bMedals : p_fMedal;
					for (i=0;i<nTot;i++) {
						nX = p_nX + MEDALXOFF + (nMedals%2)*9;
						nY = p_nY + MEDALYOFF + (nMedals/2)*9;
						xBlitTransparent(BM_PICTS,0,20,8,8, p_idBmap,nX,nY);
						nMedals++;
					}
				}
				if (p_fBless || (p_nSide == ARMY_INDEX && g.Army[p_nArmy].fBless)) {
					nX = p_nX + MEDALXOFF + (nMedals%2)*9;
					nY = p_nY + MEDALYOFF + (nMedals/2)*9;
					xBlitTransparent(BM_PICTS,8,20,8,8, p_idBmap,nX,nY);
					nMedals++;
				}
				if (p_fDisease || (p_nSide == ARMY_INDEX && g.Army[p_nArmy].fDisease)) {
					nX = p_nX + MEDALXOFF + (nMedals%2)*9;
					nY = p_nY + MEDALYOFF + (nMedals/2)*9;
					xBlitTransparent(BM_PICTS,16,20,8,8, p_idBmap,nX,nY);
					nMedals++;
				}
				if (p_fPoison || (p_nSide == ARMY_INDEX && g.Army[p_nArmy].fPoison)) {
					nX = p_nX + MEDALXOFF + (nMedals%2)*9;
					nY = p_nY + MEDALYOFF + (nMedals/2)*9;
					xBlitTransparent(BM_PICTS,24,20,8,8, p_idBmap,nX,nY);
					nMedals++;
				}
				if (p_fInvisible || (p_nSide == ARMY_INDEX && g.Army[p_nArmy].fInvisible)) {
					nX = p_nX + MEDALXOFF + (nMedals%2)*9;
					nY = p_nY + MEDALYOFF + (nMedals/2)*9;
					xBlitTransparent(BM_PICTS,32,20,8,8, p_idBmap,nX,nY);
					nMedals++;
				}
				if (p_fParalyzed || (p_nSide == ARMY_INDEX && g.Army[p_nArmy].fParalyzed)) {
					nX = p_nX + MEDALXOFF + (nMedals%2)*9;
					nY = p_nY + MEDALYOFF + (nMedals/2)*9;
					xBlitTransparent(BM_PICTS,69,20,8,8, p_idBmap,nX,nY);
					nMedals++;
				}
			}

		} else {
			// Army
			if (p_nShade == NO_SHADE) {
				xBlitTransparentToScreen(BM_ARMY0+own, (ind%12)*ARMY_WIDTH,(ind/12)*ARMY_HEIGHT,
						ARMY_WIDTH,ARMY_HEIGHT, 
						p_nX,p_nY);
			} else if (p_nShade == SHADE_DARKEN) {
				xBlitDarkenedTransparentToScreen(BM_ARMY0+own, (ind%12)*ARMY_WIDTH,(ind/12)*ARMY_HEIGHT,
						ARMY_WIDTH,ARMY_HEIGHT, 
						p_nX,p_nY);
			} else if (p_nShade == SHADE_LIGHTEN) {
				xBlitLightenedTransparentToScreen(BM_ARMY0+own, (ind%12)*ARMY_WIDTH,(ind/12)*ARMY_HEIGHT,
						ARMY_WIDTH,ARMY_HEIGHT, 
						p_nX,p_nY);
			}

			// Medals
			if (fMedals) {
				if (p_fMedal || (p_nSide == ARMY_INDEX && g.Army[p_nArmy].bMedals > 0)) {
					xWORD nTot = (p_nSide == ARMY_INDEX) ? g.Army[p_nArmy].bMedals : p_fMedal;
					for (i=0;i<nTot;i++) {
						nX = p_nX + MEDALXOFF + (nMedals%2)*9;
						nY = p_nY + MEDALYOFF + (nMedals/2)*9;
						xBlitTransparentToScreen(BM_PICTS,0,20,8,8, nX,nY);
						nMedals++;
					}
				}
				if (p_fBless || (p_nSide == ARMY_INDEX && g.Army[p_nArmy].fBless)) {
					nX = p_nX + MEDALXOFF + (nMedals%2)*9;
					nY = p_nY + MEDALYOFF + (nMedals/2)*9;
					xBlitTransparentToScreen(BM_PICTS,8,20,8,8, nX,nY);
					nMedals++;
				}
				if (p_fDisease || (p_nSide == ARMY_INDEX && g.Army[p_nArmy].fDisease)) {
					nX = p_nX + MEDALXOFF + (nMedals%2)*9;
					nY = p_nY + MEDALYOFF + (nMedals/2)*9;
					xBlitTransparentToScreen(BM_PICTS,16,20,8,8, nX,nY);
					nMedals++;
				}
				if (p_fPoison || (p_nSide == ARMY_INDEX && g.Army[p_nArmy].fPoison)) {
					nX = p_nX + MEDALXOFF + (nMedals%2)*9;
					nY = p_nY + MEDALYOFF + (nMedals/2)*9;
					xBlitTransparentToScreen(BM_PICTS,24,20,8,8, nX,nY);
					nMedals++;
				}
				if (p_fInvisible || (p_nSide == ARMY_INDEX && g.Army[p_nArmy].fInvisible)) {
					nX = p_nX + MEDALXOFF + (nMedals%2)*9;
					nY = p_nY + MEDALYOFF + (nMedals/2)*9;
					xBlitTransparentToScreen(BM_PICTS,32,20,8,8, nX,nY);
					nMedals++;
				}
				if (p_fParalyzed || (p_nSide == ARMY_INDEX && g.Army[p_nArmy].fParalyzed)) {
					nX = p_nX + MEDALXOFF + (nMedals%2)*9;
					nY = p_nY + MEDALYOFF + (nMedals/2)*9;
					xBlitTransparentToScreen(BM_PICTS,69,20,8,8, nX,nY);
					nMedals++;
				}
			}


		}

	}

	return;
}

void cMapDisplay::DirtyAll(void)
{
	fForceDirty = TRUE;
}

xBOOL cMapDisplay::ScrollableArea(xWORD p_nX, xWORD p_nY, xWORD *p_pnDX, xWORD *p_pnDY)
{
	xWORD x=0,y=0;

	*p_pnDX = 0;
	*p_pnDY = 0;

	// Check left
	if (nIgnoreLeft > 0) {
		if (p_nX < nDisplayX+nIgnoreLeft*BIT_WIDTH) x--;
	} else {
		if (p_nX < nDisplayX+BIT_WIDTH/4) x--;
	}

	// Check right
	if (nIgnoreRight > 0) {
		if (p_nX > nDisplayX+nDisplayWidth-nIgnoreRight*BIT_WIDTH) x++;
	} else {
		if (p_nX > nDisplayX+nDisplayWidth-BIT_WIDTH/4) x++;
	}

	// Check Top
	if (nIgnoreTop > 0) {
		if (p_nY < nDisplayY+nIgnoreTop*BIT_HEIGHT) y--;
	} else {
		if (p_nY < nDisplayY+BIT_HEIGHT/4) y--;
	}

	// Check Botom
	if (nIgnoreBottom > 0) {
		if (p_nY > nDisplayY+nDisplayHeight-nIgnoreBottom*BIT_HEIGHT) y++;
	} else {
		if (p_nY > nDisplayY+nDisplayHeight-BIT_HEIGHT/4) y++;
	}

	*p_pnDX = x;
	*p_pnDY = y;


	return (x || y);
}

xBOOL requestCentre(xWORD p_nSide, xWORD p_nX, xWORD p_nY,
						   xBOOL p_fTestOnly/*=FALSE*/)
{
	xBOOL fCentre = FALSE;

	switch (g.nTurnType) {
		case TV_IGNOREALL:
			// Don't watch anything
			break;
		case TV_WATCHALL:
			fCentre = TRUE;
			break;
		case TV_WATCHMEONLY:
			if (g.nViewingPlayer == p_nSide)
				fCentre = TRUE;
			break;
		case TV_WATCHHIDDEN:
			{
				xWORD nFog = gMapDisplay.GetFoggedNeighborMask(p_nX, p_nY);
				xWORD nHid = gMapDisplay.GetUnseenNeighborMask(p_nX, p_nY);
				if (hiddenType[nFog] >= 0 || nHid == 0xff) {
					// Can't see him
				} else {
					fCentre = TRUE;
				}
			}
			break;
		case TV_WATCH:
			if (g.Player[p_nSide].fObserve || g.nViewingPlayer == p_nSide)
				fCentre = TRUE;
			break;
	}

	if (fCentre && !p_fTestOnly) {
		gMapDisplay.Centre(p_nX,p_nY);
		if (gDisplay.xGetCurrentView() == V_MAINSCR) {
			gStratDisplay.Redraw();
		}
	}

	return fCentre;
}



