// CHSCAPS.H
//
// Header for file CHSCAPS.CPP (V_CHSCAPS)
//

extern void openChooseCapitalsDialog(void);

extern void msgChooseCapsRequest(xWORD side, xWORD choice);
extern void msgChooseCapsReply(xWORD side, xWORD choice);
extern void msgChooseCapsAI(xWORD side, xWORD choice);
extern void msgChooseCapsDone(xWORD id);
extern void msgChooseCapsAllDone(void);
extern void msgChooseCapsDropout(xWORD id);

extern xBOOL getChosenCapitols(xWORD p_nCaps[MAX_PLAYERS]);

extern xWORD *chosenCapitolsArray(void);

// End of CHSCAPS.H
