// SETUP.H
//
// Header for file SETUP.CPP (V_SETUP)
//

#define OPTIONSFILE101 "DATA\\OPT101.DAT"
#define NETOPTIONSFILE101 "DATA\\OPT101.NET"
#define OPTIONSFILE "DATA\\OPTIONS.DAT"
#define NETOPTIONSFILE "DATA\\OPTIONS.NET"

extern void openSetup(void);

extern void initSetupFlags(void);


extern void msgSetupName(xWORD p_side, char *p_name);
extern void msgSetupLevel(xWORD p_id, xWORD p_side, xWORD p_level);
extern void msgSetupEnhance(xWORD p_side, xWORD p_on);
extern void msgSetupNewShield(short p_side, char *p_s0, char *p_s1, char *p_s2);
extern void msgSetupBegin(xWORD p_id);
extern void msgSetupReturn(void);
extern void msgSetupPGS(xWORD p_side, PREGENERATED_SIDE *pgs);
extern void msgSetupVictoryConditions(xWORD p_nVic);
extern void msgSetupDuration(xWORD p_nType, xWORD p_nData);

extern void msgSetupOptions(OPTIONS *p_pOpt);
extern void msgSetupOptionId(short p_nOptId);

extern void msgSetupTimeLimit(short p_nTimeLimit);

extern xBOOL load_sides(void);

extern void msgSetupDropout(xWORD p_id);

extern void msgInSetup(xWORD id);
extern void msgInSetupDropout(xWORD id);
extern void msgAllInSetup(void);

// End of SETUP.H
