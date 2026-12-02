// PROGRES.H
//
// Header for file PROGRES.CPP (V_PROGRES)
//

extern void openProgressDialog(char *p_szTitle);

extern void openProgress(char *p_szTitle);
extern void updateProgress(char *p_szMessage, xWORD p_nPercent);
extern void addProgress(xWORD p_nAdd);
extern void closeProgress(void);

// End of PROGRES.H
