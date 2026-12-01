// war3ed.cpp : Defines the class behaviors for the application.
//

#include <stdafx.h> 
#include <sage4.h>
#include "resource.h"
#include "res.h"

#include "war3ed.h"
#include "extern.h"
#include <debug.h>

#include "mainmnu.h"


//#define DEBUGGING
#define DL 0

//#ifdef _DEBUG
//#define new DEBUG_NEW
//#undef THIS_FILE
//static char THIS_FILE[] = __FILE__;
//#endif

// Declare the application
DECLARE_SAGE4_APP
DECLARE_SAGE4_DOC

char gScenario[12]="";
char gCampaign[12]="";
xBOOL gfWindowsCursors = FALSE;
xBOOL g_fEnableAltF4=TRUE;

GAMEDATA g;
char gSet[MAX_CODE] = "Fantasy";

static char *pathFn(xID id, char *name);



BOOL SageInit(void)
{
	// This code is called before DirectX starts up
#ifdef DEBUGGING
	debugInit(NULL, NULL, DEBUGFLAG_deleteLog);
	debugSetDiskWrite(true);
	debugSetLevel(5);
	debugMsg((DL+0, "Warlords3 Editor...\n\n\n"));
	debugMsg((DL+0, "SageInit: entry\n"));
#endif


	// This code is called before DirectX starts up
	ZeroMemory(&g,sizeof(g)); // This may be a Win95 function????
	//actOnSwitches();

	// Perform user initialization code here...
	gResolutionX = 640;
		gResolutionY = 480;

	// Add any user code here
	// TBD...


#ifdef DEBUGGING
	debugMsg((DL+1, "SageInit: exit\n"));
#endif

	return TRUE;
}

short SageMain(void)
{
	// This code is called after DirectX starts up

#ifdef DEBUGGING
	debugMsg((DL+0, "SageMain: entry\n"));
#endif

	// Open Sage
	gpDirectDraw->FlipSurfaces();
	gResource.xSetFile("DATA\\WAR3ED.RES");		
	short sageErr = gSage.xOpen();
	if (sageErr != xk_NO_INIT_ERROR) {
		//debugMsg((DL+1, "SageMain: error opening sage %d\n",sageErr));
		return sageErr;
	}
	gSage.xSetQuitFn(myQuitFn);

	CString s;
	s.LoadString(IDS_WAR3ED);
	gSage.xSetAppName((char *)(LPCTSTR)s);
	gSage.xSetIcon(AfxGetApp()->LoadIcon(IDR_MAINFRAME));
	gSage.xSetPathFn(pathFn);


	// Perform user initialization code here...						 
	//debugMsg((DL+1, "SageMain: user init (pal)\n"));	
	gPalette.xLoad("WAR3.PAL");
	gPalette.xBlackPalette();
	xDice(1,1,1);

	// Init all our mouse cursors
	//debugMsg((DL+1, "SageMain: cursor init\n"));	
	if (initCursors()) return xk_INIT_ERROR_CREATE_ANIM_CURSOR;


 	// Add any user code here
	//debugMsg((DL+1, "SageMain: text init\n"));	
	wtOpen(); // text
	gButtonSys.xSetGfxTextButtonOptions(xk_FONTSHADOW, -2);


	// Open up your first screen...
	//debugMsg((DL+1, "SageMain: screen init\n"));	
	openMainmnu();

#ifdef DEBUGGING
	debugMsg((DL+1, "SageMain: exit\n"));
#endif

	return xk_NO_INIT_ERROR;
}

BOOL SageEnd(void)
{
#ifdef DEBUGGING
	debugMsg((DL+0, "SageEnd: entry\n"));
#endif

	// Perform user end-game code here...
 	wtClose(); // text

	
#ifdef DEBUGGING
	debugMsg((DL+1, "SageEnd: exit\n"));
#endif
	return xk_NO_INIT_ERROR;
}

static char *pathFn(xID p_idId, char *name)
{	
	static char str[128];
	//char filestr[128];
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
			return str;
			
		case kPathFlags:
			strcpy(str,"FLAGS\\");
			return str;
			
		case kPathSpells:
			strcpy(str,"SPELL\\");
			return str;
			
		case kPathPregeneratedSides:
			strcpy(str,"PGS\\");
			return str;
			
		case kPathVideo:
			strcpy(str,"VIDEO\\");
			return str;
			
	}
	return str;
}          
          

BOOL myQuitFn(void)
{
	if (g_fEnableAltF4) {

		return TRUE;
	}

	return FALSE;
}


