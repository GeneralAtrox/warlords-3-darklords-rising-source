// EMAIL.H
//
// Header for file EMAIL.CPP (V_EMAIL)
//

extern void openEmail(void);

extern void recordEmailHumanPlayerCount(void);
extern xBOOL hasEmailHumanPlayerCountChanged(void);

#define EMAILREG_LOAD 0
#define EMAILREG_SWITCH 1

extern void w3AddEMailRegistry(char *szName, xDWORD lUniqueIdentifier, xWORD p_nSide, xWORD p_nType);
extern xWORD w3GetEMailRegistry(char *szName, xDWORD lUniqueIdentifier, xWORD p_nSide, xWORD p_nType);



// End of EMAIL.H
