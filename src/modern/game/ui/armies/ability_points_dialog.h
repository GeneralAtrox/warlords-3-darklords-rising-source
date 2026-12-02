// ABILPTS.H
//
// Header for file ABILPTS.CPP (V_ABILPTS)
//
typedef struct {
	xWORD nArmy;
	xWORD nHero;
	xWORD nAbilpts;
	xWORD nNum;
	POWER Power[MAX_HEROABILITY];
	xWORD nCost[MAX_HEROABILITY];
	xWORD nIndex[MAX_HEROABILITY];
} ABILPTS;


extern void msgBuyHeroAbility(short p_army, short p_abil);

extern void openAbilityPointsDialog(xWORD p_nArmy, xBOOL p_fStartTurn=TRUE);

extern void handleAbilityPointsCombatNotification(xWORD p_nX, xWORD p_nY);

// End of ABILPTS.H
