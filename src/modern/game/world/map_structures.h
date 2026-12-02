// rm_struc.h

extern void setupRandomCities(xWORD num, xWORD p_tl[MAX_TERRAIN],char *p_szPath,char *p_szNamePath);
extern void setupRandomRuins(xWORD num, xWORD p_tl[MAX_TERRAIN],char *p_szPath,char *p_szNamePath);
extern void setupRandomSites(xWORD num, xWORD p_tl[MAX_TERRAIN],char *p_szPath,char *p_szNamePath,char siteStrings[MAX_SITETYPES][MAX_SHORTNAME]);
extern void skipUnimplementedRandomSideSetup(void);
extern void setupRandomAreas(char *p_szPath, xWORD p_tl[MAX_TERRAIN]);
extern void createRoads(xWORD p_tl[MAX_TERRAIN]);
extern void generateMapFile(char *p_szPath);
