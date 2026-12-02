// pack.h

extern void packScenario(char *p_lpszScenario);
extern void unpackScenario(char *p_lpszFile);

#define W3S_IDENTIFIER "Warlords 3 Scenario File 2.00"

typedef struct {
	char szIdentifier[32];
	char szCode[MAX_CODE];
	char szName[MAX_NAME];
} W3S_HEADER;

typedef struct {
	char szFile[80];
	long lSize;
	long lEnd;
} W3S_FILE_HEADER;

extern xBOOL isStdArmy(char *idstr);
extern xBOOL isStdHero(char *idstr);
