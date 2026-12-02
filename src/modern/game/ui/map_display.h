// mapdisp.h

#define BIT_WIDTH 48
#define BIT_HEIGHT 48
#define ITEM_WIDTH 32
#define ITEM_HEIGHT 32
#define ITEM_XOFF 8
#define ITEM_YOFF 8
#define ARMY_XOFF 0
#define ARMY_YOFF 0

typedef struct {

	xBOOL fUsed;
	xBOOL fSpell;

	xWORD  nX;
	xWORD  nY;
	xWORD  nExtraX;
	xWORD  nExtraY;

	xWORD nStage;
	xWORD nFacing;
	xWORD nType;
	xWORD nDispType;
	xWORD nNumber;
	xBOOL fHero;
	xBOOL fFlying;
	xBOOL fInvisible;
	xBOOL fAnimFlying;
	xBOOL armyQuest;
	xBOOL fItemArtifact;

	xID   idBmap;

	xWORD nOtherX;
	xWORD nOtherY;
	xWORD nToX;
	xWORD nToY;
	xWORD nFromX;
	xWORD nFromY;

} CURRARMYDRAWDATA;

typedef struct {
	xUWORD bSquare    : 4;
	xUWORD bOwner     : 4;
	xUWORD bLevel     : 2;
	xUWORD bDefenders : 6;
	xBYTE  bType;
} CITYDRAWDATA;

typedef struct {
	xBYTE  bSquare    : 4;
	xBYTE  fSearched  : 1;
	xBYTE  bType      : 3;
} RUINDRAWDATA;

typedef struct {
	xUWORD terrain : 5;
	xUWORD type : 5;
	xUWORD ovrType  : 3;
	xUWORD fForest : 1;
	xUWORD fArmyHero : 1;
	xUWORD fArmyFlying : 1;

	xBYTE armyDispType;
	xBYTE armyType;
	xUWORD armyNum	: 4;
	xUWORD fArmy    : 1;
	xUWORD armySpell: 1;

	xUWORD armyOwner: 4;
	xUWORD fItem    : 1;
	xUWORD itemPic  : 6;
	xUWORD movePath  : 4;
	xUWORD moveLegal : 1;

	xBYTE  fCurrArmy : 1;
	xBYTE  bCurrArmySide : 3;
	xBYTE  fArmyInvisible  : 1;
	xBYTE  fDirty  : 1;
	xBYTE  armyQuest  : 1;
	xBYTE  fItemArtifact : 1;

	xBYTE  moveFrom : 4;
	xBYTE  padding2 : 4;

	xUWORD foggy	: 1;
	xWORD  fogType  : 7;
	xUWORD hidden	: 1;
	xWORD  hiddenType  : 7;

	xBYTE  area;
	MAPFOREST forest;


	union {
		MAPROAD road;
		MAPRUIN ruin;
		MAPCITY city;
		MAPSITE site;
		MAPRIVER river;
	} ovr;

	xBOOL fCitySquare;
	CITYDRAWDATA city;

	xBOOL fRuinSquare;
	RUINDRAWDATA ruin;

	xWORD nRealX;
	xWORD nRealY;

} MAPDRAWDATA;

class cMapDisplay
{
	public:
		cMapDisplay(void);
		~cMapDisplay(void);

		xBOOL Initialized(void);
		void  Save(xcFile *f);
		void  Load(xcFile *f);

		BOOL OnScreen(xWORD p_nX, xWORD p_nY, xBOOL p_fFully=FALSE);
		BOOL NearScreen(xWORD p_nX, xWORD p_nY);

		void GetMapViewportBounds(xWORD *p_pnLeft, xWORD *p_pnTop,
		 		   		xWORD *p_pnWidth, xWORD *p_pnHeight,
		 		   		xWORD *p_pnExtraX=NULL, xWORD *p_pnExtraY=NULL);
		void Size(xWORD *p_pnWidth, xWORD *p_pnHeight);

		BOOL Init(xWORD p_nX, xWORD p_nY, xWORD p_nW, xWORD p_nH, void (*p_pfnExtraDraw)(xID p_idBmap, xWORD p_nOffX, xWORD p_nOffY)=NULL );
		void Centre(xWORD p_nX, xWORD p_nY, xWORD p_nExtraX=0, xWORD p_nExtraY=0);
		void MoveCentre(xWORD p_nX, xWORD p_nY, xWORD p_nExtraX=0, xWORD p_nExtraY=0);
		void MoveLeftTop(xWORD p_nX, xWORD p_nY, xWORD p_nExtraX=0, xWORD p_nExtraY=0);
		void Redraw(void); 
		void Slide(xWORD p_nX, xWORD p_nY, xWORD p_nExtraX=0, xWORD p_nExtraY=0);
		void MoveSlide(xWORD p_nX, xWORD p_nY, xWORD p_nExtraX=0, xWORD p_nExtraY=0);
		void SetViewportScrollMargins(xWORD l, xWORD t, xWORD r, xWORD b);

		// Convert screen coords to a map location
		void ScreenPixelsToMapCell(xWORD p_nX, xWORD p_nY, xWORD *p_pnX, xWORD *p_pnY);

		xWORD GetFoggedNeighborMask(xWORD p_nX, xWORD p_nY);
		xWORD GetUnseenNeighborMask(xWORD p_nX, xWORD p_nY, xBOOL p_fView=TRUE);

		xBOOL HaveSeen(xWORD p_nX, xWORD p_nY);

		void WaitForRedraw(xWORD p_n10ths=-1);
		void SetRedrawFlag(xBOOL p_fFlag);
		void DirtyAll(void);
		void Blank(void);

		xBOOL ScrollableArea(xWORD p_nX, xWORD p_nY, xWORD *p_pnDX, xWORD *p_pnDY);

	protected:

 		// Function to overwrite map
		void (*m_pfnExtraDraw)(xID p_idBmap, xWORD p_nOffX, xWORD p_nOffY);



	private:

		BOOL fInitialized;
		BOOL fRedrawn;
		BOOL fBlank;

		// Where we are showing this map on the screen
		xWORD nDisplayX;
		xWORD nDisplayY;
		xWORD nDisplayWidth;
		xWORD nDisplayHeight;
		xWORD nDisplaySquaresAcross;
		xWORD nDisplaySquaresDown;
		xWORD nDisplayExtraAcross;
		xWORD nDisplayExtraDown;

		// The bitmap we have allocated for it
		xWORD nSquaresAcross;
		xWORD nSquaresDown;
		xWORD nBitmapWidth;
		xWORD nBitmapHeight;

		// Whereabouts in the map we are
		xWORD nLeft;
		xWORD nTop;
		xWORD nRight;
		xWORD nBottom;
		xWORD nExtraX;
		xWORD nExtraY;

		// How much to ignore when centering
		xWORD nIgnoreLeft;
		xWORD nIgnoreRight;
		xWORD nIgnoreTop;
		xWORD nIgnoreBottom;

		// Animation counter
		xWORD nAnimCount;
		xWORD nRandAnimCount;

		MAPDRAWDATA *mdd;
		CURRARMYDRAWDATA cdd[MAX_PLAYERS];

		// Efficiency checks
		xBOOL fForceDirty;
		xBOOL fAllDirty;
		xWORD nOldLeft;
		xWORD nOldTop;
		xWORD nOldExtraX;
		xWORD nOldExtraY;
		MAPDRAWDATA *old_mdd;
		xDWORD lMddSize;


		// Drawing Functions
		void ConstructTerrainData(void);
		void ConstructArmyData(void);
		void ConstructCurrArmyData(void);
		void ConstructMovePathData(void);
		void ConstructHiddenData(void);
		void ConstructItemData(void);
		void ConstructCityData(void);
		void ConstructRuinData(void);
		void DrawMapTilesToBuffer(void);
		void CheckForDirt(void);
		void PresentBufferedMapTiles(void);

		void DrawCitySquare(xID p_idBmap, xWORD p_nX, xWORD p_nY,
			xWORD p_nLayer,
			CITYDRAWDATA *p_pcdd, xWORD p_nExtraData=0);
		void DrawCityElement(xID p_idBmap, xWORD p_nX, xWORD p_nY,
			xWORD p_nElement, xWORD p_nFromX, xWORD p_nFromY,
			xWORD p_nToX, xWORD p_nToY,
			xWORD p_nWidth, xWORD p_nHeight,
			xWORD p_nType, xWORD p_nData, xWORD p_nExtraData=0);

		void DrawRuinSquare(xID p_idBmap, xWORD p_nX, xWORD p_nY,
			xWORD p_nLayer,
			RUINDRAWDATA *p_prdd);

};

inline void cMapDisplay::SetRedrawFlag(xBOOL p_fFlag) {fRedrawn = p_fFlag;}
inline void cMapDisplay::Blank(void) {fBlank = TRUE;}


#define CE_FLOOR 0
#define CE_TOP 1
#define CE_LEFT 2
#define CE_RIGHT 3
#define CE_BOTTOM 4
#define CE_TOPOVERLAY 5
#define CE_GUARDTL 6
#define CE_GUARDTR 7
#define CE_GUARDBR 8
#define CE_FLAG 9

#define RE_BASE_UNEXPLORED 0
#define RE_BASE_EXPLORED 1
#define RE_OVERLAY 2

#define RE_TOPLEFT 3
#define RE_TOP  4
#define RE_TOPRIGHT 5
#define RE_LEFT 6
#define RE_CENTRE 7
#define RE_RIGHT 8
#define RE_BOTTOMLEFT 9
#define RE_BOTTOM  10
#define RE_BOTTOMRIGHT 11


extern cMapDisplay gMapDisplay;


#define ARMY_INDEX  -1
#define NO_FRAME    -1
#define NO_SHADE    -1

#define SHADE_DARKEN 0
#define SHADE_LIGHTEN 1

#define MYSELF -1
extern xBOOL observeSquare(xWORD p_side, xWORD p_x, xWORD p_y);
extern void  redrawSquare(xWORD p_side, xWORD p_x, xWORD p_y, xBOOL p_forceCentre);
extern void  drawArmy(xWORD p_nX, xWORD p_nY, xWORD p_nArmy,
					  xWORD p_nSide=ARMY_INDEX, xID p_idFrame=NO_FRAME, 
					  xID p_idBmap=0, xWORD p_nShade=NO_SHADE,
					  xBOOL p_fMedal=FALSE, xBOOL p_fBless=FALSE, 
					  xBOOL p_fDisease=FALSE, xBOOL p_fPoison=FALSE, 
					  xBOOL p_fInvisible=FALSE, xBOOL p_fParalyzed=FALSE);
extern xWORD gSnoop;
extern xBOOL gObserve;

extern xWORD gMovePortions;
extern xWORD gMaxMovePortions;

extern xBOOL requestCentre(xWORD p_nSide, xWORD p_nX, xWORD p_nY,
						   xBOOL p_fTestOnly=FALSE);
