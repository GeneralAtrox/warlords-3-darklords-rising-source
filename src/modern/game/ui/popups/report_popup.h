// POPRPT.H
//
// Header for file POPRPT.CPP (V_POPRPT)
//

extern void openReportPopup(xWORD p_nX, xWORD p_nY, xBOOL p_fMainScr=TRUE);

typedef struct {
	xBOOL fArmy;
	xBOOL fCity;
	xBOOL fDiplomacy;
	xBOOL fGold;
	xBOOL fKills;
	xBOOL fMana;
	xBOOL fProduction;
	xBOOL fRuins;
	xBOOL fSites;
	xBOOL fSpells;
	xBOOL fWinners;
	xBOOL fEvents;
} REPORT_COMMANDS;

extern void getPossibleReportCommands(REPORT_COMMANDS *p_rc);


// End of POPRPT.H
