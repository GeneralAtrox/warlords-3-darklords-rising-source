// airuin.h



#ifdef WARLORDS_3_DELUXE


extern void doComputerSage  (xWORD p_nArmy, xWORD p_nRuin, xWORD p_nGold, SAGELIST *p_psl, xWORD *p_choice, xWORD *p_subChoice);


#else //************************************************************




extern void scanForRuins	(void);
extern void doComputerSage  (xWORD p_nArmy, xWORD p_nRuin, xWORD p_nGold, SAGELIST *p_psl, xWORD *p_choice, xWORD *p_subChoice);
extern void resumeRuinSearchWithHeroGroup	(short p_ar);


#endif
// end of airuin.h
