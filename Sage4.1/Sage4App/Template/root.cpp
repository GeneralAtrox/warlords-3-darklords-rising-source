// $$root$$.cpp : Defines the class behaviors for the application.
//

#include <stdafx.h> 
#include <sage4.h>
#include "resource.h"
#include "res.h"
#include "std_conn.h"


//#ifdef _DEBUG
//#define new DEBUG_NEW
//#undef THIS_FILE
//static char THIS_FILE[] = __FILE__;
//#endif

// Declare the application
DECLARE_SAGE4_APP
DECLARE_SAGE4_DOC


static void fnCommCallback(xMESSAGE *p_pMsg)
{
	switch (p_pMsg->nMessage) {
		case 1:
			break;
		default:
			break;
	}
	return;
}


BOOL SageInit(void)
{
	// This code is called before DirectX starts up

	// Perform user initialization code here...
	if (gComm.xOpen("NET.INI",fnCommCallback, CreateStdConnection)) {
		return FALSE;
	}

	// Add any user code here
	// TBD...


	return TRUE;
}

BOOL SageMain(void)
{
	// This code is called after DirectX starts up

	// Open Sage
	gResource.xSetFile("BASIC.RES");		
	if (gSage.xOpen()) return FALSE;


	// Perform user initialization code here...						 
	gPalette.xLoad("BASIC.PAL");
	xDice(1,1,1);


 	// Add any user code here
	// TBD...


	// Open up your first screen...
	// TBD...

	return TRUE;
}

BOOL SageEnd(void)
{
	// Perform user end-game code here...

	
	return TRUE;
}

static char *pathFn(xID id, char *name)
{	
	static char str[256];

	str[0] = 0;

	return str;
}          
          


