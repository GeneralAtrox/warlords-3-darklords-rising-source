// computer.h

extern void doComputerTurn(void);

extern void msgDoneAI(void);
extern void msgDoneAI2(void);
extern void msgSyncAI(xWORD p_nFrom);
extern void msgSyncAI2(xWORD p_nFrom);
extern void msgSyncAIDropout(xWORD p_nFrom);

extern void msgSetPercent(xWORD p_nPercent, xWORD p_fAdd, xWORD p_nMaxPercent);

extern void compModifyInitialHateIndex(void);
extern void compDoNewHeroLevel(CHECKHEROLEVELS *p_chl);
extern void compSpendAbilityPoints(xWORD p_nArmy);
extern void compDoneSucessfulQuest(xWORD p_nSide);
extern void compHandleBribe(xWORD p_nFrom, xWORD p_nTo, xWORD p_nAmount);
extern xBOOL compGetQuest(xWORD p_nSide, xWORD p_nArmy, xWORD p_nDiff);
extern xBOOL compHeroCastSpell(xWORD p_nArmy);
extern xBOOL compCheckHeroCastSpell(xWORD p_nSide);


extern xBOOL gAllowRemoteMessages;

extern void resetTurnPercentage(void);
extern void setTurnPercentage(xBOOL p_fInit);
extern xWORD getTurnPercentage(void);
