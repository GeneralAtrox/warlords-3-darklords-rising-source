// strdisp.h

#define STRATMODE_PLAIN 0
#define STRATMODE_CITYOWNERS 1
#define STRATMODE_RUINS 2
#define STRATMODE_ARMYPOS 3     // City owners & greyed areas
#define STRATMODE_NEWHERO 4     // City owners & one hero icon
#define STRATMODE_PRODUCTION 5
#define STRATMODE_VECTORING  6
#define STRATMODE_NEWMERC 7
#define STRATMODE_QUEST 8
#define STRATMODE_EXPRUIN 9
#define STRATMODE_VIEWSPELLS 10
#define STRATMODE_MANA 11
#define STRATMODE_GOLDREPORT 12
#define STRATMODE_CITYREPORT 13
#define STRATMODE_WINNINGREPORT 14
#define STRATMODE_SITES 15
#define STRATMODE_ARMIES 16
#define STRATMODE_EVENTS 17
#define STRATMODE_DEEDS 18
#define STRATMODE_HEROES 19
#define STRATMODE_ONEHERO 20
#define STRATMODE_FRPT 21
#define STRATMODE_STRAT 22
#define STRATMODE_VECTORTO 23
#define STRATMODE_CHOOSECAPS 24
#define MAX_MODESTACK 8

extern xBOOL gfHistory;
extern char  *gpHistoryMem;


class cStratDisplay
{
	public:
		cStratDisplay(void);
		~cStratDisplay(void);

		virtual BOOL Init(xWORD p_nX, xWORD p_nY, xWORD p_nW, xWORD p_nH, cMapDisplay *p_pmd=NULL, void (*p_pfnExtraDraw)(xID p_idBmap, xWORD p_nOffX, xWORD p_nOffY, xWORD p_nSX, xWORD p_nSY, xWORD p_nW, xWORD p_nH)=NULL);
		virtual void Redraw(xBOOL p_fDrawSquare=TRUE, xWORD p_nX=-1, xWORD p_nY=-1); 

		virtual void SetMode(xWORD p_nMode, xWORD p_nData=-1);
		virtual void ForceMode(xWORD p_nMode, xWORD p_nData=-1);
		virtual void DrawMode(xID p_idBmap);

		virtual void  PopMode(void);
		virtual void  PushMode(void);
		virtual xWORD GetMode(void);
		virtual xWORD GetModeData(void);

		// Turn a pixel point on the strat map into an xy coord	(scrn/dlog point)
		virtual void OverviewScreenPixelsToMapCoordinates(xWORD p_nX, xWORD p_nY, xWORD *p_pnNewX, xWORD *p_pnNewY,
							  xWORD *p_pnExtraX=NULL, xWORD *p_pnExtraY=NULL);
		// Turn a pixel point on the strat map into an xy coord (local point)
		virtual void LocalOverviewPixelsToMapCoordinates(xWORD p_nX, xWORD p_nY, xWORD *p_pnNewX, xWORD *p_pnNewY,
							  xWORD *p_pnExtraX=NULL, xWORD *p_pnExtraY=NULL);
		// Turn a xy coord on the strat map into a pixel point
	    virtual void MapCellToOverviewPixels(xWORD p_nSX, xWORD p_nSY, xWORD *p_pnDX, xWORD *p_pnDY);


		virtual void DrawSeenMask(xID p_idBmap=0);
		virtual void AddSeenSquare(xWORD p_nX, xWORD p_nY, xWORD p_nRange=0);

		void Dirty(void);
		xBOOL Initialized(void);
		void  Save(xcFile *f);
		void  Load(xcFile *f);
		void Blank(void);

	protected:

 		// Function to overwrite map
		void (*m_pfnExtraDraw)(xID p_idBmap, xWORD p_nOffX, xWORD p_nOffY, xWORD p_nSX, xWORD p_nSY, xWORD p_nW, xWORD p_nH);


	protected:

		BOOL fInitialized;
		BOOL fDirty;
		BOOL fBlank;

		xWORD nMode;
		xWORD nModeData;
		xWORD nAdd8X;		// Amount to add to 8x8 images copied to strat
		xWORD nAdd8Y;

		// Where we are showing this strat on the screen
		xWORD nDisplayX;
		xWORD nDisplayY;
		xWORD nDisplayWidth;
		xWORD nDisplayHeight;

		// The viewing square
		xWORD nSquareX;
		xWORD nSquareY;
		xWORD nSquareWidth;
		xWORD nSquareHeight;

		cMapDisplay *pmd;

		// Mode Stack
		xWORD nStackDepth;
		xWORD nStackMode[MAX_MODESTACK];
		xWORD nStackModeData[MAX_MODESTACK];

		void drawChooseCaps(xID p_idBmap);
		void drawCityOwnersTurn(xID p_idBmap);
		void drawCityOwners(xID p_idBmap);
		void drawStrategicOverview(xID p_idBmap);
		void drawCityBox(xID p_idBmap, xWORD p_nCity);
		void drawArmyPos(xID p_idBmap);
		void drawQuest(xID p_idBmap);
		void drawMana(xID p_idBmap);
		void drawVectorTo(xID p_idBmap, xWORD p_nCity);
		void drawSpellData(xID p_idBmap);
		void drawHeroIcon(xID p_idBmap, xWORD p_nX, xWORD p_nY, xBOOL p_high=TRUE, xBOOL p_flash=FALSE);
		void drawPointIcon(xID p_idBmap, xWORD p_nX, xWORD p_nY);
		void drawProduction(xID p_idBmap, xBOOL p_fVectoring, xWORD p_nCurr);
		void drawLine(xID p_idBmap, xWORD dx, xWORD dy, xWORD sx, xWORD sy, xWORD nColor=kBlack);
		void drawArmy(xID p_idBmap, xWORD p_nSide, xWORD p_nType, xBOOL p_fIncludeOwn=FALSE);
 		void drawExplorationRuinIcon(xID p_idBmap, xWORD p_nX, xWORD p_nY);
 		void drawSpellIcon(xID p_idBmap, xWORD p_nX, xWORD p_nY, xBOOL p_fHigh);
 		void drawManaIcon(xID p_idBmap, xWORD p_nX, xWORD p_nY, xWORD p_nType, xWORD p_nMana);
		void drawRuins(xID p_idBmap);
		void drawSites(xID p_idBmap);
		void drawArmies(xID p_idBmap);
		void drawHeroes(xID p_idBmap);
		void drawFightReportMap(xID p_idBmap);
 		void drawRuinIcon(xID p_idBmap, xWORD p_nX, xWORD p_nY, xWORD p_nType, xWORD p_nHigh);
 		void drawSiteIcon(xID p_idBmap, xWORD p_nX, xWORD p_nY, xWORD p_nType, xWORD p_nHigh);
 		void drawArmyIcon(xID p_idBmap, xWORD p_nX, xWORD p_nY, xWORD p_nSide);
 		void drawFightReportMapIcon(xID p_idBmap, xWORD p_nX, xWORD p_nY, xBOOL p_nHigh);
		void drawDeeds(xID p_idBmap);


};

inline void cStratDisplay::Dirty(void) {fDirty = TRUE;}
inline void cStratDisplay::Blank(void) {fBlank = TRUE;}

extern cStratDisplay gStratDisplay;


class cBigStratDisplay : public cStratDisplay
{
	public:
		cBigStratDisplay(void);
		~cBigStratDisplay(void);

		virtual BOOL Init(xWORD p_nX, xWORD p_nY, xWORD p_nW, xWORD p_nH, cMapDisplay *p_pmd=NULL, xBOOL p_fFrame=FALSE);
		virtual void Redraw(xBOOL p_fDrawSquare=FALSE, xWORD p_nX=-1, xWORD p_nY=-1); 

		virtual void SetMode(xWORD p_nMode, xWORD p_nData=-1);
		virtual void ForceMode(xWORD p_nMode, xWORD p_nData=-1);

	protected:
		xBOOL m_fJustInitialized;
		xBOOL m_fFrame;

};


extern cBigStratDisplay gBigStratDisplay;
