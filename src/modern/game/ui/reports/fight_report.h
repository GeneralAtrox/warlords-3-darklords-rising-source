// FRPT.H
//
// Header for file FRPT.CPP (V_FRPT)
//

extern void openFightReport(void);

extern void initializeFightReports(void);
extern void expireFightReportsAtTurnEnd(xWORD p_nSide);
extern void recordFightReport(FIGHTDATA *p_fd, FIGHTRESULT *p_fr);


// End of FRPT.H
