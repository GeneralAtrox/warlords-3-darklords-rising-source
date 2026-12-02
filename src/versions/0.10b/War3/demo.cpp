// Test.cpp

#include <stdafx.h> 
#include <sage4.h> 
#include "resource.h"       
#include "res.h"       
#include "std_conn.h"
#include "startup.h"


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
	// Perform user initialization code here...
	if (gComm.xOpen("NET.INI",fnCommCallback, CreateStdConnection)) {
		return FALSE;
	}


	return TRUE;
}

BOOL SageMain(void)
{

	// Open Sage
	gResource.xSetFile("TEST.RES"); 
	gSage.xOpen();


	// Perform user initialization code here...						 
	gPalette.xLoad("WIN.PAL");

	openStartup();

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
          



