// POPHERO.H
//
// Header for file POPHERO.CPP (V_POPHERO)
//

extern void openPophero(xWORD nX, xWORD nY);

typedef struct {
	xBOOL fSearch;
	xBOOL fGetQuest;
	xBOOL fCastSpell;
	xBOOL fGetItems;
	xBOOL fDeeds;
	xBOOL fLevels;
	xBOOL fShowQuest;
	xBOOL fHeroReport;
	xBOOL fViewSpells;
	xBOOL fSellItems;
	xBOOL fAbilityPoints;
} HERO_COMMANDS;

extern void getPossibleHeroCommands(HERO_COMMANDS *p_hc);

// End of POPHERO.H
