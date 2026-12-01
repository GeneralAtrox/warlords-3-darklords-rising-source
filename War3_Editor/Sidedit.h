// SIDEDIT.H
//
// Header for file SIDEDIT.CPP (V_SIDEDIT)
//

typedef struct {
	char	szCode[MAX_CODE];
	char	szName[MAX_NAME];
} SE_ARMYINFO;

typedef struct {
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

	SCENARIO_SIDE ss;

} SE_INFO;

extern void openSidedit(SCENARIO_SIDE *pss);


#define SC_NULL    -1
#define SC_ANY     0
#define SC_REGULAR 1
#define SC_MERC    2
#define SC_ALLY    3
#define SC_SHIP    4
#define SC_HERO    5

extern xBOOL haveIGotOne(char *szCode, xWORD nType=SC_ANY, xWORD nExclude=-1, xBOOL fBelowMe=FALSE);

#define MULTIPLE_PENALTY 100

// End of SIDEDIT.H
