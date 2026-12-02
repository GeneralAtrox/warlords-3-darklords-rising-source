// VIEWSPL.H
//
// Header for file VIEWSPL.CPP (V_VIEWSPL)
//

#define MAXVIEWSPELL 32

typedef struct {
	xWORD nArmy;
	xWORD nX;
	xWORD nY;
	xWORD nSpell;
	char  szName[MAX_SHORTNAME];
	char  szSpellName[MAX_SHORTNAME];
	POWER Power[MAX_SPELLPOWERS];
	xWORD nMana;
} VIEWSPELL;

typedef struct {
	xWORD nCount;
	xWORD nCurrent;
	xWORD nSide;
	VIEWSPELL ViewSpell[MAXVIEWSPELL];
} VIEWSPELLDATA;

extern void openViewSpellDialog(void);

extern VIEWSPELLDATA gViewSpellData; 


// End of VIEWSPL.H
