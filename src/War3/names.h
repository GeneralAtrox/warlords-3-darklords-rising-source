// names.h

#define MAX_NRSECT 4
#define MAX_SECT 32
#define MAX_RULE 10

typedef struct {
	xWORD nChance;
	char  szSection[MAX_NRSECT][MAX_SECT];
} NAMES_RULE;

extern char *getHeroName(xWORD p_nSide, xWORD p_nSex=0);

extern char *getName(char *p_szFile, char *p_szString);

extern xBOOL seekSection(xcTextFile *pf, char *p_szSection);
extern xWORD countEntries(xcTextFile *pf);
extern void getEntry(xcTextFile *pf, xWORD p_nEntry, char *p_szString);

