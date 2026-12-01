// POPMAP.H
//
// Header for file POPMAP.CPP (V_POPMAP)
//

extern void openPopmap(xWORD p_nX, xWORD p_nY, xWORD p_nMapX, xWORD p_nMapY);

typedef struct {
	xBOOL fProduction;
	xBOOL fVectoring;
	xBOOL fRuins;
	xBOOL fSites;
	xBOOL fBuild;
} MAP_COMMANDS;

extern void	getPossibleMapCommands(MAP_COMMANDS	*pmc);

// End of POPMAP.H
