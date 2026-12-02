// ARMYINF.H
//
// Header for file ARMYINF.CPP (V_ARMYINF)
//

typedef struct {
	char  szName[MAX_NAME];
	char  szCombatTerrainCode[MAX_CODE];
	xBYTE bCombatTerrainBonus;
	xBYTE bMoveBonus;
	xWORD nStrength;
	xWORD nHits;
	xWORD nMove;
	xWORD nUpkeep;
	POWER Power;
	xWORD nIcon;
	xWORD nSide;
	xBOOL fMedals;
	xBOOL fBlessed;
	xBOOL fDiseased;
	xBOOL fPoisoned;
	xBOOL fInvisible;
	xWORD nTime;
} ARMYINF;

extern void popupArmy(xWORD p_nX, xWORD p_nY, xWORD p_nSide, xWORD p_nType, PRODSTATS *ps);
extern void popupArmy(xWORD p_nX, xWORD p_nY, xWORD p_nIndex);
extern void popupArmy(xWORD p_nX, xWORD p_nY, xWORD p_nSide, xWORD p_nType);
extern void popupArmy(xWORD p_nX, xWORD p_nY, char *p_szCode);

extern void popupHero(xWORD p_nX, xWORD p_nY, xWORD p_nSide, xWORD p_nType, xWORD p_nSex);

extern void openArmyInformationDialog(xWORD p_nX, xWORD p_nY);

// End of ARMYINF.H
