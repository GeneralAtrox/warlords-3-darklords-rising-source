// NEWSCEN.H
//
// Header for file NEWSCEN.CPP (V_NEWSCEN)
//

typedef struct {
	char  szName[32];
	char  szDescription[256];
	xWORD nCities;
	xWORD nRuins;
	xWORD nSides;
	xWORD nWidth;
	xWORD nHeight;
} SCENARIO_STATS;

extern void openNewscen(void);

extern void getScenarioStats(char *szCode, SCENARIO_STATS *pss);

// End of NEWSCEN.H
