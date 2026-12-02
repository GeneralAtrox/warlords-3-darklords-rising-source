// SIDEDIT.H
//
// Header for file SIDEDIT.CPP (V_SIDEDIT)
//

typedef struct {
	char	szCode[MAX_CODE];
	char	szName[MAX_NAME];
	xWORD	nCost;
	xWORD	nTime;
	xBOOL	isDragon;
} SE_ARMYINFO;

typedef struct {
	char szFile[64];
	SE_ARMYINFO *army;
	SE_ARMYINFO *hero;
	SE_ARMYINFO *ship;
	xWORD nArmies;
	xWORD nShips;
	xWORD nHeroes;

	xWORD nIdxRegular[MAX_AS_REGULAR];
	xWORD nIdxAlly[MAX_AS_ALLY];
	xWORD nIdxMerc[MAX_AS_MERC];
	xWORD nIdxShip[MAX_AS_SHIP];
	xWORD nIdxHero[MAX_AS_HERO];

	PREGENERATED_SIDE pgs;

} SE_INFO;

extern int armySlotCost(const SE_ARMYINFO& army, int kind, int slot, int price);
extern void openEditSideDialog(char *szFile);


#define SC_NULL    -1
#define SC_ANY     0
#define SC_REGULAR 1
#define SC_MERC    2
#define SC_ALLY    3
#define SC_SHIP    4
#define SC_HERO    5

extern xBOOL countMatchingSideRosterSlots(char *szCode, xWORD nType=SC_ANY, xWORD nExclude=-1, xBOOL fBelowMe=FALSE);

extern xBOOL isLegalPGS(char *file);

#define MULTIPLE_PENALTY 100

// End of SIDEDIT.H
