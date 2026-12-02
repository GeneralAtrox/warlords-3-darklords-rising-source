// ruininit.h

typedef struct {
	xBOOL fItem[MAX_ITEMS];
	xBOOL fRuinMonster[MAX_RUINS];
	xBOOL fRuinContains[MAX_RUINS];
} ITEMS_AND_RUINS;

extern void initItemAndRuinData(void);
extern xWORD getItemIndex(char *p_szCode);
extern xWORD getRuinIndexFromName(char *p_szName);

extern void msgExposeRuin(xWORD p_nSide, xWORD p_nRuin,
						  xBOOL p_fMessage, char *p_szMessage);

extern xBOOL checkToExposeRuin(xWORD p_nSide, xWORD p_nX, xWORD p_nY, xWORD p_nViewRange);
extern void  initHiddenRuins(void);