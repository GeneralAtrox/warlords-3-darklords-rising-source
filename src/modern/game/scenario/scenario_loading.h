// load.h

#define MAPFILENAME     	"MAP.DAT"
#define TERRAINFILENAME 	"TERRAIN.DAT"
#define CITYFILENAME    	"CITY.DAT"
#define CITYINITFILENAME    "CITY.INI"
#define ARMYINITFILENAME    "ARMY.INI"
#define HEROINITFILENAME    "HERO.INI"
#define MISCFILENAME        "MISC.DAT"
#define SITEFILENAME    	"SITE.DAT"
#define RUINFILENAME    	"RUIN.DAT"
#define ITEMFILENAME    	"ITEM.DAT"
#define ITEMINITFILENAME    "ITEM.INI"
#define AREAFILENAME        "AREA.DAT"
#define DIPLOMINITFILENAME  "DIPLOM.INI"

extern BOOL loadScenario(void);

extern xBOOL initDisplay(void);

extern void setCityProdForSide(xWORD p_nCity, xWORD p_nSide);
extern void addCityProdForSide(xWORD p_nCity, xWORD p_nSide, char *p_szProdCode, xWORD p_nSpot=0);

extern BOOL rebuildScenarioMapOverlays(void);

extern xBOOL loadTerrain(xBOOL fLoadPictures=TRUE);
extern xBOOL loadMap(void);
extern xBOOL  loadArmies(xBOOL p_fDataOnly=FALSE);
extern xBOOL  initializeScenarioPlayerState(void);


extern xBOOL loadTerrainGraphics(void);
#ifdef WARLORDS_3_DELUXE
extern int findSummonedArmyTypeByCode(const char* code);
extern void loadSummonedTypes();
extern bool loadSummonedPicture(int side, int type);
#endif
extern xBOOL loadArmyTypeSprite(xWORD p_nSide, xWORD p_nSlot);
extern xBOOL loadHeroTypeSprites(xWORD p_nSide, xWORD p_nSlot);
extern xBOOL loadCityPictures(void);
extern xBOOL loadRuinPictures(void);
extern xBOOL loadSitePictures(void);
extern xBOOL loadFlagPictures(void);
extern xBOOL loadCities(xBOOL p_fForceLoad=FALSE);
