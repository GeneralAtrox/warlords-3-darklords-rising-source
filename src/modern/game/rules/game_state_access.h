// ds.h

typedef struct {
	char szId[12];
	char szName[32];
} WORLD;

typedef struct {
	char szWorldId[12];
	char szWorldName[32];
	char szScenarioId[12];
	char szScenarioName[32];
	char szAuthor[32];
	char szDescription[256];
} SCENARIO_INFO;

#define DEFAULT_WORLD "Etheria"

#define ANY_OWNER (NO_OWNER+1)

extern void getScenarioName(char *p_name);

extern char *goldString(xDWORD p_amount);
extern void msgAdjustGold(xWORD p_side, xWORD p_amount);
extern void msgAddMana(xWORD p_nSide, xWORD p_nAmount, xWORD p_nPermanent);

extern xWORD getRuinAt(xWORD p_nX, xWORD p_nY);
extern xWORD getCityIndex(char *p_name);
extern xWORD getNearestCityAt(xWORD p_nX, xWORD p_nY, xWORD p_nOwner, BOOL p_fSeen);
extern xWORD getNearestRuinAt(xWORD p_nX, xWORD p_nY, BOOL p_fSeen);
extern xWORD getNearestSiteAt(xWORD p_nX, xWORD p_nY, BOOL p_fSeen);
extern xWORD getCityAt(xWORD p_nX, xWORD p_nY);
extern xWORD getSiteAt(xWORD p_nX, xWORD p_nY);
extern xWORD countArmy(xWORD p_x, xWORD p_y, xWORD *p_arr=NULL);
extern xWORD getArmyTypeIndex(xWORD p_nSide, char *p_szCode);
extern xWORD *getArmyDisplayPriorities(xWORD p_nSide);
extern xWORD findNearestCityForSite(xWORD p_nSite);

extern void getArea(xWORD p_nArea, AREA *p_pArea);

extern xBOOL getSpell(char *p_szCode, SPELL *p_spell);

extern void checkInitialHeroes(xWORD p_nSide);


#define CS_SEEN -1
#define CS_VIEWSEEN -2
#define CS_ALL  -3

extern void recalcFog(xWORD p_nSide=-1);
extern void clearFog(xWORD p_nX, xWORD p_nY, xWORD p_nRange);
extern void initSeen(void);
extern void clearSeen(xWORD p_nX, xWORD p_nY, xWORD p_nRange, xWORD p_nSide=CS_ALL);
extern void initSeenTurn(xWORD p_nSide, xBOOL p_fArmyPos=FALSE);
extern void endSeenTurn(xWORD p_nSide);
extern void updateSeen(xWORD p_nX, xWORD p_nY, xWORD p_nRange, xWORD p_nSide, xBOOL p_fUpdateStrat=TRUE);

extern xBOOL getHeroPower(xWORD p_army, xWORD p_type, POWER *p_pow);

extern void recalcMap(void);

extern void recalcIncome(void);
extern void recalcUpkeep(void);
extern void recalcMana(void);
extern void recalcNumCities(void);
extern void recalcSpellFlags(void);
extern void recalcWinning(void);

extern void loadPreferences(void);
extern void savePreferences(void);

extern void repositionCapitol(xWORD p_nSide);
extern void msgNewHomeCity(xWORD p_nSide, xWORD p_nCity);

extern xWORD getVectoringDistance(xWORD p_nSource, xWORD p_nDest);

#define VIDEO_NONE		 0
#define VIDEO_LOWQUALITY 1
#define VIDEO_HIGHQUALITY  2

extern xWORD getVideoSetting(void);

extern xWORD gNumCities[MAX_PLAYERS];
extern xWORD gIncome[MAX_PLAYERS];
extern xWORD gUpkeep[MAX_PLAYERS];
extern xWORD gWinning[MAX_PLAYERS];
extern xWORD gManaIncome[MAX_PLAYERS];
extern xWORD gManaUpkeep[MAX_PLAYERS];
