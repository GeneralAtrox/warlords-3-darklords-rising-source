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

extern BOOL adjustMapData(void);

extern xBOOL loadTerrain(xBOOL fLoadPictures=TRUE);


extern xBOOL actualLoadTerrain(void);
extern xBOOL loadAnArmyPicture(xWORD p_nSide, xWORD p_nSlot);
extern xBOOL loadAHeroPicture(xWORD p_nSide, xWORD p_nSlot);
extern xBOOL loadCityPictures(void);
extern xBOOL loadRuinPictures(void);
extern xBOOL loadSitePictures(void);
extern xBOOL loadFlagPictures(void);
