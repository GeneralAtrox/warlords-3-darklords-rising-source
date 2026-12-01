// Test.cpp

#include <sage4.h> 
#include "resource.h"       
#include "res.h"       
#include "std_conn.h"
#include "startup.h"
#include "MyConnect.h"

#include <debug.h>
#define DL 1

//#ifdef _DEBUG
//#define new DEBUG_NEW
//#undef THIS_FILE
//static char THIS_FILE[] = __FILE__;
//#endif

// Declare the application
DECLARE_SAGE4_APP
DECLARE_SAGE4_DOC

static xBOOL cdCallback(xWORD nTracks);

static void fnCommCallback(xMESSAGE *p_pMsg)
{
	switch (p_pMsg->nMessage) {
		case 1:
			{
				xWORD *itemp = (xWORD *) p_pMsg->baData;
				doMessage(*itemp);
			}
			break;
		default:
			break;
	}
	return;
}


BOOL SageInit(void)
{
	debugInit(NULL, NULL, DEBUGFLAG_deleteLog);
	debugSetDiskWrite(true);
	debugSetLevel(5);
	debugMsg((0, "Sage4 Demo...\n\n\n"));
	debugMsg((0, "SageInit:\n"));

	// Perform user initialization code here...
	//if (gComm.xOpen("NET.INI",fnCommCallback, CreateMyConnection)) {
	if (gComm.xOpen("NET.INI",fnCommCallback, openConnectionWindow)) {
		exit(0);
	}


	return TRUE;
}

short SageMain(void)
{
	debugMsg((0, "SageMain:\n"));

	// Open Sage
	//gpDirectDraw->FlipSurfaces();
	gResource.xSetFile("TEST.RES"); 
	short sageErr = gSage.xOpen();
	if (sageErr != xk_NO_INIT_ERROR)
		return sageErr;
	gSage.xSetAppName("SAGE4 Demo");
	gSage.xSetIcon(AfxGetApp()->LoadIcon(IDI_TESTICON));

	// Check the CDs
	gMultimediaList.xCheckCDDevice(cdCallback);

	// Perform user initialization code here...						 
	gPalette.xLoad("WIN.PAL");

	if (gAnimCursor->xCreateType(1,BM_CURSARROW,32,32,0,0,1)) {
		DEBUG0("Can't create cursor 0");
	}
	if (gAnimCursor->xCreateType(2,BM_CURSPOINTER,32,32,0,0,4,2)) {
		DEBUG0("Can't create cursor 1");
	}
	gAnimCursor->xSetType(1);

	openStartup();

	return xk_NO_INIT_ERROR;
}

BOOL SageEnd(void)
{
	// Perform user end-game code here...
	//if (gpBNet) {
	//	delete gpBNet;
	//	gpBNet = NULL;
	//}
	
	return TRUE;
}

static char *pathFn(xID id, char *name)
{	
	static char str[256];

	str[0] = 0;

	return str;
}          
          

void appDebugRoutine(void)
{
	debugMsg((DL+0, "appDebugRoutine: entry\n"));
	//xBlitScr(BM_TEST, 0,0,320,200, 10,10);

	xcBmap *psbm = GETBM(BM_TEST);
	if (!psbm) return;
	psbm->xBlitScr(0,0,320,200,10,10);


	debugMsg((DL+0, "appDebugRoutine: exit\n"));
}


static xBOOL cdCallback(xWORD nTracks)
{
	if (nTracks == 19) return TRUE;
	return FALSE;
}

