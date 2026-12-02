// names.cpp

// LOCALIZATION FRIENDLY

#include "game/platform/game_pch.h" 
#include <math.h>
#include <conio.h>
#include "engine/sage/core/sage4.h"
#include "game/resources/sage_resource_ids.h"

#include "game/platform/game_application.h"
#include "game/rules/game_state.h"
#include "game/ui/setup/main_screen.h"
#include "game/network/game_communications.h"
#include "game/rules/game_actions.h"
#include "game/ui/map_display.h"
#include "game/ui/strategic_display.h"
#include "game/ui/info_display.h"
#include "game/rules/game_names.h"
#include "game/rules/game_state_access.h"

#include "engine/sage/core/debug.h"
#define DL 0

static char l_szName[MAX_SHORTNAME];


char *getHeroName(xWORD p_nSide, xWORD p_nSex)
{
	char extrac;

	extrac = (p_nSex == 0) ? 'M' : 'F';

	// Try a SCENARIO\\HERONAM?.DAT file
	char str[80];
	sprintf(str,"HeroNm%c%d.DAT",extrac,p_nSide);
	xcFile f1(str,xk_MODE_READ,kPathScenario);
	if (f1.xExists()) {
		return getName(f1.xGetName(),l_szName);
	}

	// Try a SCENARIO\\HERONAME.DAT file
	sprintf(str,"HeroNm%c.DAT",extrac);
	xcFile f2(str,xk_MODE_READ,kPathScenario);
	if (f2.xExists()) {
		return getName(f2.xGetName(),l_szName);
	}

	return NULL;
}


xBOOL seekSection(xcTextFile *pf, char *p_szSection)
{
	xBOOL fDone = FALSE;
	char buff[256];

	pf->xRewind();

	while (!fDone) {
		if (pf->xReadLineNL(buff,255) == xk_EOF) {
			fDone = TRUE;
		} else {
			if (stricmp(buff,p_szSection)==0)
				return TRUE;
		}
	}


	return FALSE;
}

xWORD countEntries(xcTextFile *pf)
{
	xWORD nCount = 0;
	xBOOL fDone = FALSE;
	char buff[256];

	while (!fDone) {
		if (pf->xReadLineNL(buff,255) == xk_EOF) {
			fDone = TRUE;
		} else if (buff[0] == '[') {
			fDone = TRUE;
		} else if (buff[0] == 0) {
			// Nothing to do!
		} else {
			nCount++;
		}
	}
	

	return nCount;
}

void getEntry(xcTextFile *pf, xWORD p_nEntry, char *p_szString)
{
	xWORD nCount = 0;
	xBOOL fDone = FALSE;
	char buff[256];

	p_szString[0] = 0;

	while (!fDone) {
		if (pf->xReadLineNL(buff,255) == xk_EOF) {
			fDone = TRUE;
		} else if (buff[0] == '[') {
			fDone = TRUE;
		} else if (buff[0] == 0) {
			// Nothing to do!
		} else {
			if (nCount == p_nEntry) {
				fDone = TRUE;
				strcpy(p_szString,buff);
			} 
			nCount++;
		}
	}
	
	return;
}


char *getName(char *p_szFile, char *p_szString)
{
	xcTextFile f;
	xWORD nRules,nRead,nConv,nUse,i,nRoll,nEntry,nNumEntries;
	char buff[80],str[80];
	NAMES_RULE namesRule[MAX_RULE];
	xBOOL fDone;

	//debugMsg((DL+0,"\n\ngetName(%s,%s)\n\n",p_szFile,p_szString));

	// Default it to blank
	p_szString[0] = 0;
	if (!f.xOpen(p_szFile,xk_MODE_READ)) return NULL;

	//debugMsg((DL+0,"getName: File exists!\n"));

	// Read the rules section
	if (!seekSection(&f,"[RULES]")) return NULL;
	//debugMsg((DL+0,"getName: Rules section found\n"));
	fDone = FALSE;
	nRules = 0;
	while (!fDone && nRules < MAX_RULE) {
		nRead = f.xReadLineNL(buff,79);
		if (nRead == xk_EOF) return NULL;
		//debugMsg((DL+0,"getName: Read a line <%s>\n",buff));
		if (nRead <= 4) continue;
		if (buff[0] == '[') {
			fDone = TRUE;
			continue;
		}
		nConv = sscanf(buff,"%d %s %s %s %s",
					&(namesRule[nRules].nChance),
					namesRule[nRules].szSection[0],
					namesRule[nRules].szSection[1],
					namesRule[nRules].szSection[2],
					namesRule[nRules].szSection[3]);
		//debugMsg((DL+0,"getName: Converted %d items\n",nConv));
		if (nConv < 2) continue;
		for (i=nConv-1;i<MAX_NRSECT;i++)
			namesRule[nRules].szSection[i][0] = 0;

		//debugMsg((DL+0,"getName: Added rule %d\n",nRules));
		nRules++;
	}
	if (nRules <= 0) return NULL;
	namesRule[nRules-1].nChance = 100;

	// Decide which rule to use
	nRoll = xDice(1,100,-1);
	//debugMsg((DL+0,"getName: Rolled a %d\n",nRoll));
	nUse = 0;
	for (i=0;i<nRules;i++) {
		if (namesRule[i].nChance > nRoll) {
			nUse = i;
			break;
		}
	}
	//debugMsg((DL+0,"getName: Using rule %d\n",nUse));

	// Construct the name section by section
	for (i=0;i<MAX_NRSECT;i++) {
		if (namesRule[nUse].szSection[i][0]) {
			//debugMsg((DL+0,"getName: Seeking section <%s>\n",namesRule[nUse].szSection[i]));
			if (!seekSection(&f,namesRule[nUse].szSection[i])) return NULL;
			//debugMsg((DL+0,"getName: Section found\n"));
			nNumEntries = countEntries(&f);
			//debugMsg((DL+0,"getName: section has %d entries\n",nNumEntries));
			if (nNumEntries <= 0) continue;
			nEntry = xDice(1,nNumEntries,-1);
			//debugMsg((DL+0,"getName: Use entry %d\n",nEntry));
			if (!seekSection(&f,namesRule[nUse].szSection[i])) return NULL;
			getEntry(&f,nEntry,str);
			//debugMsg((DL+0,"getName: Got it --> <%s>\n",str));
			strcat(p_szString,str);
			//debugMsg((DL+0,"getName: Name so far <%s>\n",p_szString));


		}
	}

	//debugMsg((DL+0,"getName: end\n\n"));
	return p_szString;
}

