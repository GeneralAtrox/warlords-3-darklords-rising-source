// war3.cpp : Defines the class behaviors for the application.
//

// LOCALIZATION FRIENDLY

#include "game/platform/game_pch.h" 
#include "engine/sage/core/sage4.h"
#include "game/platform/resources/resource.h"
#include "game/resources/sage_resource_ids.h"
#include "game/network/multiplayer_connection.h"
#include "game/platform/game_application.h"
#include "game/rules/game_state.h"
#ifdef WARLORDS_3_DELUXE
#include "patches/darklords-1.01/world.h"
#endif
#include "game/ui/setup/startup_dialog.h"
#include "game/network/game_communications.h"
#include "game/media/game_audio.h"
#include "game/rules/game_state_access.h"
#include "game/ui/messages/yes_no_dialog.h"
#include "game/ui/setup/options_dialog.h"
#include "engine/sage/core/debug.h"

#define DEBUGGING_ON

//#ifdef _DEBUG
//#define new DEBUG_NEW
//#undef THIS_FILE
//static char THIS_FILE[] = __FILE__;
//#endif

#define DL 0

// Declare the application
DECLARE_SAGE4_APP
DECLARE_SAGE4_DOC

static xBOOL hasExpectedGameDiscTrackCount(xWORD nTracks);

static char *resolveGameResourceDirectory(xID p_idId, char *p_szFile);
char gScenario[12]="";
char gCampaign[12]="";
BOOL gIsNetworkGame=FALSE;
BOOL gWasNetworkGame=FALSE;

xWORD gTimeout=5;

xBOOL gfWindowsCursors = FALSE;

xBOOL g_fEnableAltF4=TRUE;

WAR3_SCRIPT gWar3Script;
//static void myParseParam(LPCTSTR lpszParam, BOOL bFlag, BOOL bLast);
//void (*g_pfnParseParam)(LPCTSTR lpszParam, BOOL bFlag, BOOL bLast)=myParseParam;
//static xWORD nParam=0;
static void applyCommandLineOptions(void);
static void initializeStartupScriptDefaults(void);

extern char gCDDrive;

BOOL SageInit(void)
{
	//DEBUG1("SageInit: entry p=%d",nParam);

#ifdef DEBUGGING_ON
	// This code is called before DirectX starts up
	debugInit(NULL, NULL, DEBUGFLAG_deleteLog);
	debugSetDiskWrite(true);
	debugSetLevel(5);
	debugMsg((DL+0, "Warlords3...\n\n\n"));
	debugMsg((DL+0, "SageInit:\n"));
#endif

	// Zero the Gamedata Memory
	initializeStartupScriptDefaults();
	ZeroMemory(&g,sizeof(g)); // This may be a Win95 function????

	// Command Line
	applyCommandLineOptions();

	// Locate optional CD music and videos.
	detectCD();

	// Perform user initialization code here...
	if (gComm.xOpen("NET.INI",dispatchGameNetworkMessage, openConnectionWindow)) {
		exit(0);
	}
	gGameIsActive=TRUE;

	// Add any user code here
	gSaveGame.lUniqueIdentifier = -1;



	return TRUE;
}

short SageMain(void)
{
	// This code is called after DirectX starts up

	// Open Sage
	gpDirectDraw->Present(true);
#ifdef MPLAYER_VERSION
	gResource.xSetFile("DATA\\MPWAR3.RES");		
#else
	gResource.xSetFile("DATA\\WAR3.RES");		
#endif
	short sageErr = gSage.xOpen();
	if (sageErr != xk_NO_INIT_ERROR)
		return sageErr;
	gSage.xSetQuitFn(confirmGameWindowClose);
	

	CString s;
	s.LoadString(IDS_WARLORDS3);
	gSage.xSetAppName((char *)(LPCTSTR)s);
	gSage.xSetIcon(AfxGetApp()->LoadIcon(IDI_WAR3));
	gSage.xSetPathFn(resolveGameResourceDirectory);


	// Perform user initialization code here...						 
	gMultimediaList.xCheckCDDevice(hasExpectedGameDiscTrackCount);  // Check the CDs
	gWasNetworkGame = gIsNetworkGame = (xCommPlayerCount() > 1) ? TRUE : FALSE;
	gPalette.xLoad("WAR3.PAL");
	gPalette.xBlackPalette();
	xDice(1,1,1);

	// Init all our mouse cursors
	if (initCursors()) return xk_INIT_ERROR_CREATE_ANIM_CURSOR;

 	// Add any user code here
	wtOpen(); // text
	gButtonSys.xSetGfxTextButtonOptions(xk_FONTSHADOW, -2);
	loadPreferences();

	// Make sure we have save game directories
	xFileMakeDir("SAVES");
	xFileMakeDir("NETSAVES");
	xFileMakeDir("EMAIL");
	xFileMakeDir("RANDSCEN");

	// Open up your first screen...
	openStartup();

	return xk_NO_INIT_ERROR;
}

BOOL SageEnd(void)
{
	// Perform user end-game code here...
 	wtClose(); // text

	
	return TRUE;
}

static char *resolveGameResourceDirectory(xID p_idId, char *name)
{	
	static char str[128];
	char filestr[128];
	xcFile f;

	str[0] = 0;

	switch (p_idId) {
		case kPathNull:
			return str;
	
		case kPathArmy:
			sprintf(str,"ARMY\\");
			return str;
			
		case kPathHero:
			sprintf(str,"HERO\\");
			return str;
			
		case kPathScenario:
			if (g.fRandomMap) {
				str[0] = 0;
				if (xFileExists(name)) return str;
				sprintf(str,"RANDSCEN\\%s\\",gScenario);
			} else {
				sprintf(str,"SCENARIO\\%s\\",gScenario);
			}
			return str;
			
		case kPathShield:
			strcpy(str,"SHIELD\\");
			return str;

		case kPathTerrain:
			strcpy(str,"TERRAIN\\DATA\\");
			return str;
			
		case kPathTerrainBonus:
			strcpy(str,"TERRAIN\\BONUS\\");
			return str;
			
		case kPathTerrainSubtype:
			strcpy(str,"TERRAIN\\SUBTYPE\\");
			return str;
			
		case kPathCity:
			strcpy(str,"CITY\\");
			return str;
			
		case kPathRuin:
			strcpy(str,"RUINS\\");
			return str;
			
		case kPathSite:
			strcpy(str,"SITES\\");
			return str;
			
		case kPathItem:
			strcpy(str,"ITEMS\\");
			return str;
			
		case kPathSoundFX:
			strcpy(str,"FX\\");
			return str;
			
		case kPathAdvisor:
			strcpy(str,"ADVISOR\\");
			return str;
			
		case kPathSet:
			sprintf(str,"SETS\\%s\\",gSet);
			return str;
			
		case kPathCampaign:
			sprintf(str,"CAMPAIGN\\%s\\",gCampaign);
			sprintf(filestr,"%s%s",str,name);
			if (!f.xOpen(filestr,xk_MODE_READ)) {
				if (gHasCD) {
					sprintf(filestr,"%c:\\%s\\%s",gCDDrive,gCampaign,name);
					if (f.xOpen(filestr,xk_MODE_READ)) {
						sprintf(str,"%c:\\%s\\",gCDDrive,gCampaign);
						f.xClose();
					}
				}
			} else {
				f.xClose();
			}
			return str;
			
		case kPathFlags:
			strcpy(str,"FLAGS\\");
			return str;
			
		case kPathSpells:
			strcpy(str,"SPELL\\");
			return str;
			
		case kPathPregeneratedSides:
			strcpy(str,"PGS\\");
#ifdef WARLORDS_3_DELUXE
			sprintf(filestr,"%s%s",str,name);
			if (!f.xOpen(filestr,xk_MODE_READ)) {
				strcpy(str,"CPGS\\");
				sprintf(filestr,"%s%s",str,name);
				if (f.xOpen(filestr,xk_MODE_READ)) {
					f.xClose();
				} else {
					strcpy(str,"PGS\\");
				}
			} else {
				f.xClose();
			}
#endif
			return str;
			
		case kPathVideo:
			strcpy(str,"VIDEO\\");
			sprintf(filestr,"%s%s",str,name);
			if (!f.xOpen(filestr,xk_MODE_READ)) {
				if (gHasCD) {
					sprintf(filestr,"%c:\\VIDEO\\%s",gCDDrive,name);
					if (f.xOpen(filestr,xk_MODE_READ)) {
						sprintf(str,"%c:\\VIDEO\\",gCDDrive);
						f.xClose();
					}
				}
			} else {
				f.xClose();
			}
			return str;
			
	}
	return str;
}          
          
BOOL confirmGameWindowClose(void)
{
	/*
	xINT iret;

	iret = openYesno(wtTextId(k_TXT_QUIT,0),
			  wtTextId(k_TXT_QUIT,1),
			  wtTextId(k_TXT_QUIT,2),
			  wtTextId(k_TXT_QUIT,3),
			  NULL,
			  NULL,FALSE,TRUE);

	if (iret == k_ANSWER_OKAY) {

		// Close down DirectPlay
		gComm.xClose();

		return TRUE;
	}
	*/

	if (g_fEnableAltF4) {

		// Close down DirectPlay
		gComm.xClose();

		return TRUE;
	}

	return FALSE;
}


static xBOOL hasExpectedGameDiscTrackCount(xWORD nTracks)
{
	if (nTracks == 19) return TRUE;
	return FALSE;
}

/*
static void myParseParam(LPCTSTR lpszParam, BOOL bFlag, BOOL bLast)
{
	nParam++;

	DEBUG0("myParseParam: entry");
	if (bFlag) {

		char ch = tolower(lpszParam[0]);

		DEBUG2("myParseParam: option <%s> (%c)",lpszParam,ch);

		switch (ch) {
		case 'a':
			// Auto-Advance
			break;
		case 'b':
			break;
		}
	}
	return;
}
*/

static void applyCommandLineOption(char *str, xWORD *ind);

static void applyCommandLineOptions(void)
{
	char str[512];
	xWORD ind=0;
	xBOOL fDone = FALSE;

	// Get the command line
	CWinApp *pApp = AfxGetApp();
	if (!pApp) return;
	strncpy_s(str,pApp->m_lpCmdLine,_TRUNCATE);


	while (!fDone) {
		// Look for '/' or '-'
		while (str[ind] && str[ind] != '/' && str[ind] != '-') {
			ind++;
		}
		if (!str[ind]) fDone = TRUE;
		if (!fDone) {
			ind++;
			if (str[ind] == '-') ind++;
			if (!_strnicmp(str + ind,"ai-only",7) && (!str[ind+7] || isspace((unsigned char)str[ind+7]))) {
				gWar3Script.fUsed = TRUE;
				gWar3Script.fAutoAdvance = TRUE;
				gWar3Script.fAiOnly = TRUE;
				if (!gWar3Script.fScenario && !gWar3Script.fRandomMap)
					gWar3Script.fRandomMap = TRUE;
				ind += 7;
				continue;
			}
			if (!_strnicmp(str + ind,"headless",8) && (!str[ind+8] || isspace((unsigned char)str[ind+8]))) {
				gWar3Script.fHeadless = TRUE;
				xTurnSoundOff();
				ind += 8;
				continue;
			}
			if (!_strnicmp(str + ind,"ai-turns",8) && isspace((unsigned char)str[ind+8])) {
				ind += 8;
				while (isspace((unsigned char)str[ind])) ind++;
				int turns = atoi(str + ind);
				if (turns > 0) {
					gWar3Script.nAiTurns = (xWORD)turns;
					gWar3Script.nGameLimit = DUR_TURNS;
					gWar3Script.nGameLimitDuration = (xWORD)turns;
				}
				while (str[ind] && !isspace((unsigned char)str[ind])) ind++;
				continue;
			}
			if (!_strnicmp(str + ind,"seed",4) && isspace((unsigned char)str[ind+4])) {
				ind += 4;
				while (isspace((unsigned char)str[ind])) ind++;
				int seed = atoi(str + ind);
				if (seed > 0) {
					gWar3Script.nRMapSeed = (xWORD)seed;
					gWar3Script.fRMapSurpriseMe = FALSE;
				}
				while (str[ind] && !isspace((unsigned char)str[ind])) ind++;
				continue;
			}
			if (!_strnicmp(str + ind,"scenario",8) && isspace((unsigned char)str[ind+8])) {
				ind += 8;
				while (isspace((unsigned char)str[ind])) ind++;
				xWORD out = 0;
				while (str[ind] && !isspace((unsigned char)str[ind]) && out + 1 < sizeof(gWar3Script.szScenario))
					gWar3Script.szScenario[out++] = str[ind++];
				gWar3Script.szScenario[out] = 0;
				gWar3Script.fScenario = TRUE;
				gWar3Script.fRandomMap = FALSE;
				continue;
			}
#ifdef WARLORDS_3_DELUXE
			if (!_strnicmp(str + ind,"log",3) && (!str[ind+3] || isspace((unsigned char)str[ind+3]))) {
				darklords101::enableTurnLog();
				ind += 3;
				continue;
			}
#endif
			applyCommandLineOption(str,&ind);
		}
	}

	return;
}

static void initializeStartupScriptDefaults(void)
{
	gWar3Script.fUsed = FALSE;
	gWar3Script.fAutoAdvance = FALSE;
	gWar3Script.fRandomMap = FALSE;
	gWar3Script.fScenario = FALSE;
	gWar3Script.szScenario[0] = 0;
	gWar3Script.nRMapSize = 5;
	gWar3Script.nRMapRuins = 40;
	gWar3Script.nRMapIslands = 1;
	gWar3Script.nRMapSites = 40;
	gWar3Script.nRMapSeed = xDice(1,30000,0);
	gWar3Script.nRMapCities = 80;
	gWar3Script.fRMapView = FALSE;
	gWar3Script.fRMapSurpriseMe = FALSE;
	gWar3Script.fRMapHalt = FALSE;
	gWar3Script.fNoEnhancements = FALSE;
	gWar3Script.fStdSidesOnly = FALSE;
	gWar3Script.nOptions = -1;
	gWar3Script.fHiddenMap = FALSE;
	gWar3Script.fFogOfWar = FALSE;
	gWar3Script.fSpells = TRUE;
	gWar3Script.fDiplomacy = TRUE;
	gWar3Script.fHiddenRuins = TRUE;
	gWar3Script.fDiscoverRuins = TRUE;
	gWar3Script.fSeeInStacks = TRUE;
	gWar3Script.fSeeInCities = TRUE;
	gWar3Script.fNeutralStrength = 0;
	gWar3Script.fNeutralActivity = TRUE;
	gWar3Script.fMerchants = TRUE;
	gWar3Script.fMercenaries = TRUE;
	gWar3Script.fQuests = TRUE;
	gWar3Script.nRazing = RAZE_ONCAPTURE;
	gWar3Script.nVictoryConditions = VIC_LASTWARLORD;
	gWar3Script.nTimeLimit = 0;
	gWar3Script.nGameLimit = DUR_NONE;
	gWar3Script.nGameLimitDuration = 0;

	gWar3Script.fName = FALSE;
	gWar3Script.fNoVersionChecking = FALSE;
	gWar3Script.nSide = -1;
	gWar3Script.fAiOnly = FALSE;
	gWar3Script.nAiTurns = 0;
	gWar3Script.fHeadless = FALSE;
	gWar3Script.fMPlayer = FALSE;
	gWar3Script.szName[0] = 0;
	return;
}


static void applyCommandLineOption(char *str, xWORD *pind)
{
	xWORD i,nData,n_ind;
	xWORD ind = *pind;
	char cmd = tolower(str[ind]);
	char cmd2;
	char szName[64];
	ind++;

	//debugMsg((DL+0, "doSwitch: cmd=%c ind=%d str=<%s>\n",cmd,ind,str));

	gWar3Script.fUsed = TRUE;

	switch (cmd) {
	case 'a':
		gWar3Script.fAutoAdvance = TRUE;
		ind++;
		break;
	case 'b':
		gWar3Script.fNeutralStrength = (str[ind]=='0') ? 0 : 1;
		ind++;
		break;
	case 'c':
		gWar3Script.fSeeInCities = (str[ind]=='0') ? 0 : 1;
		ind++;
		break;
	case 'd':
		gWar3Script.fDiplomacy = (str[ind]=='0') ? 0 : 1;
		ind++;
		break;
	case 'e':
		gWar3Script.fNoEnhancements = (str[ind]=='0') ? 0 : 1;
		ind++;
		break;
	case 'f':
		gWar3Script.fFogOfWar = (str[ind]=='0') ? 0 : 1;
		ind++;
		break;
	case 'g':
		if (str[ind] == '1')
			gWar3Script.nGameLimit = DUR_TIME;
		else if (str[ind] == '2')
			gWar3Script.nGameLimit = DUR_TURNS;
		else
			gWar3Script.nGameLimit = DUR_NONE;
		ind++;
		break;
	case 'h':
		gWar3Script.fHiddenMap = (str[ind]=='0') ? 0 : 1;
		ind++;
		break;
	case 'i':
		gWar3Script.fHiddenRuins = (str[ind]=='0') ? 0 : 1;
		ind++;
		break;
	case 'j':
		nData = (str[ind++]-'0')*10;
		nData += (str[ind++]-'0');
		gWar3Script.nGameLimitDuration = nData;
		break;
	case 'k':
		gWar3Script.fDiscoverRuins = (str[ind]=='0') ? 0 : 1;
		ind++;
		break;
	case 'l':
		nData = (str[ind++]-'0')*10;
		nData += (str[ind++]-'0');
		gWar3Script.nTimeLimit = nData;
		break;
	case 'm':
		if (strnicmp(&(str[ind]),"player",6)==0) {
			gWar3Script.fMPlayer = TRUE;
			ind += strlen("player");
			break;
		}
		gWar3Script.fMerchants = (str[ind]=='0') ? 0 : 1;
		ind++;
		break;
	case 'n':
		if (strnicmp(&(str[ind]),"ame=\"",5)==0) {
			//debugMsg((DL+1, "doSwitch: It's a -name\n"));
			gWar3Script.fName = TRUE;
			ind += strlen("ame=\"");
			// Figure out the name
			i=0;
			while (str[ind] && str[ind] != '\"') {
				gWar3Script.szName[i++] = str[ind++];
				gWar3Script.szName[i] = 0;
			}
			ind++;
			//debugMsg((DL+1, "doSwitch: name=<%s>\n",gWar3Script.szName));
			break;
		}
		if (strnicmp(&(str[ind]),"overs",5)==0) {
			gWar3Script.fNoVersionChecking = TRUE;
			ind += strlen("overs");
			break;
		}
		if (strnicmp(&(str[ind]),"osound",6)==0) {
			xTurnSoundOff();
			ind += strlen("osound");
			break;
		}
		gWar3Script.fNeutralActivity = (str[ind]=='0') ? 0 : 1;
		ind++;
		break;
	case 'o':
		if (str[ind] == '0')
			gWar3Script.nOptions = 0;
		else if (str[ind] == '2')
			gWar3Script.nOptions = 2;
		else if (str[ind] == '3')
			gWar3Script.nOptions = 3;
		else if (str[ind] == '4')
			gWar3Script.nOptions = 4;
		else
			gWar3Script.nOptions = 1;
		ind++;
		break;
	case 'p':
		gWar3Script.fSpells = (str[ind]=='0') ? 0 : 1;
		ind++;
		break;
	case 'q':
		gWar3Script.fQuests = (str[ind]=='0') ? 0 : 1;
		ind++;
		break;
	case 'r':
		cmd2 = str[ind++];
		switch (cmd2) {
			case 'c':
				nData = (str[ind++]-'0')*10;
				nData += (str[ind++]-'0');
				gWar3Script.nRMapCities = nData;
				break;
			case 'd':
				nData = (str[ind++]-'0')*10000;
				nData += (str[ind++]-'0')*1000;
				nData += (str[ind++]-'0')*100;
				nData += (str[ind++]-'0')*10;
				nData += (str[ind++]-'0');
				gWar3Script.nRMapSeed = nData;
				break;
			case 'e':
				gWar3Script.fRMapSurpriseMe = (str[ind]=='0') ? 0 : 1;
				ind++;
				break;
			case 'h':
				gWar3Script.fRMapHalt = TRUE;
				ind++;
				break;
			case 'i':
				nData = (str[ind++]-'0');
				gWar3Script.nRMapIslands = nData;
				break;
			case 'm':
				gWar3Script.fRandomMap = TRUE;
				ind++;
				break;
			case 'r':
				nData = (str[ind++]-'0')*10;
				nData += (str[ind++]-'0');
				gWar3Script.nRMapRuins = nData;
				break;
			case 's':
				if (str[ind] == '0')
					gWar3Script.nRMapSize = 0;
				else if (str[ind] == '1')
					gWar3Script.nRMapSize = 1;
				else if (str[ind] == '2')
					gWar3Script.nRMapSize = 2;
				else if (str[ind] == '3')
					gWar3Script.nRMapSize = 3;
				else if (str[ind] == '4')
					gWar3Script.nRMapSize = 4;
				else
					gWar3Script.nRMapSize = 5;
				ind++;
				break;
			case 't':
				nData = (str[ind++]-'0')*10;
				nData += (str[ind++]-'0');
				gWar3Script.nRMapSites = nData;
				break;
			case 'v':
				gWar3Script.fRMapView = (str[ind]=='0') ? 0 : 1;
				ind++;
				break;
		}
		break;
	case 's':
		if (strnicmp(&(str[ind]),"ide=",4)==0) {
			ind += strlen("ide=");
			gWar3Script.nSide = (str[ind]-'0');
			ind++;
			break;
		}
		gWar3Script.fScenario = TRUE;
		// Find the name
		ind++; // Skip the "
		szName[0] = 0;
		n_ind = 0;
		while (str[ind] != '"') {
			szName[n_ind++] = str[ind];
			szName[n_ind] = 0;
			if (n_ind > 63) break;
			ind++;
		}
		strcpy(gWar3Script.szScenario,szName);
		break;
	case 't':
		if (strnicmp(&(str[ind]),"imeout=",7)==0) {
			ind += strlen("imeout=");
			gTimeout = (str[ind]-'0');
			ind++;
			while (str[ind] && str[ind] >= '0' && str[ind] <= '9' ) {
				gTimeout = 10*gTimeout + (str[ind]-'0');
				ind++;
			}
			break;
		}
		gWar3Script.fSeeInStacks = (str[ind]=='0') ? 0 : 1;
		ind++;
		break;
	case 'u':
		gWar3Script.fMercenaries = (str[ind]=='0') ? 0 : 1;
		ind++;
		break;
	case 'v':
		if (str[ind] == 'C')
			gWar3Script.nVictoryConditions = VIC_MOSTCITIES;
		else if (str[ind] == 'V')
			gWar3Script.nVictoryConditions = VIC_MOSTVPS;
		else if (str[ind] == 'G')
			gWar3Script.nVictoryConditions = VIC_MOSTGOLD;
		else
			gWar3Script.nVictoryConditions = VIC_LASTWARLORD;
		ind++;
		break;
	case 'w':
		if (strnicmp(&(str[ind]),"incurs",6)==0) {
			ind += strlen("incurs");
			gfWindowsCursors = TRUE;
			break;
		}
		break;
	case 'x':
		if (str[ind] == '0')
			gWar3Script.nRazing = RAZE_NEVER;
		else if (str[ind] == '2')
			gWar3Script.nRazing = RAZE_ANYTIME;
		else
			gWar3Script.nRazing = RAZE_ONCAPTURE;
		ind++;
		break;
	case 'y':
		break;
	case 'z':
		gWar3Script.fStdSidesOnly = (str[ind]=='0') ? 0 : 1;
		ind++;
		break;
	}
	

	*pind = ind;

	return;
}




