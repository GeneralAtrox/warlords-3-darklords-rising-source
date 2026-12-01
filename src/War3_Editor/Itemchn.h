// ITEMCHN.H
//
// Header for file ITEMCHN.CPP (V_ITEMCHN)
//

extern void openItemchn(xWORD p_nChance,
				 void (*p_pfnCallback)(char *szCode, xWORD nChance), 
				 char *p_szDefault=NULL,
				 xBOOL p_fIncludeBlank=FALSE);

// End of ITEMCHN.H
