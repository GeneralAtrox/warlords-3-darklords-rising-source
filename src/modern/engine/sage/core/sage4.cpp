// sage4.cpp

//#define INCLUDE_LOBBY

#include <stdlib.h>
#include <time.h>
#include "engine/sage/core/sage4.h"
#include "engine/sage/core/debug.h"

#define DL	9

xcSage       gSage;
xcPalette    gPalette;
xcAnimCursor *gAnimCursor;
HANDLE       ghScreenMutex;
CString		 gsWndClass;

xBOOL		 gfTurnSoundOff=FALSE;

/*#ifdef USING_BRODERNET
BNetBIC *gpBNet=NULL;
#endif*/

xWORD gResolutionX=640;
xWORD gResolutionY=480;
xWORD gResolutionDepth=8;

//void (*g_pfnParseParam)(LPCTSTR lpszParam, BOOL bFlag, BOOL bLast)=NULL;

xcSage::xcSage(void)
{
	strcpy(m_szVersion,"SAGE 4.1");
	m_hInst = 0;
	m_pfnQuit = NULL;		
	m_szAppName[0] = 0;		
	m_pfnPath = NULL;
	m_hIcon = 0;
	m_hMainWnd = NULL;
	m_hMainDC = NULL;
	
	m_iBaseOffsetX = 0;
	m_iBaseOffsetY = 0;	
	
	m_iResolutionX = gResolutionX;	
	m_iResolutionY = gResolutionY;	
	m_iResolutionDepth = gResolutionDepth;	
}


xcSage::~xcSage(void)
{
	if (m_hMainDC && m_hMainWnd) {
		ReleaseDC(m_hMainWnd,m_hMainDC);
		m_hMainDC = NULL;
	}

/*#ifdef USING_BRODERNET
	if (gpBNet) {
		delete gpBNet;
		gpBNet = NULL;
	}
#endif*/


	if (m_hIcon) {
		DestroyIcon(m_hIcon);
	}
    CloseHandle(ghScreenMutex);
}

short xcSage::xOpen(void)
{
	return xOpen(NULL,NULL,"SAGE4 Application",SW_SHOW,NULL,NULL,NULL,NULL);
}

short xcSage::xOpen(HINSTANCE p_hInst, BOOL (*p_pfnQuit)(void), char *p_szAppName, xINT p_iCmdShow,
			 	   	HMENU p_hMenu, HICON p_hIcon, char *p_szPalFile,
			 		char *(*p_pfnPath)(xID p_idId, char *p_szFile))
{
	short nRet=xk_NO_INIT_ERROR;
	debugMsg((DL+0, "xcSage:xOpen:\n"));

    ghScreenMutex = CreateMutex(NULL, FALSE, NULL);	// create "Cleared" (no owner) mutex flag
	if (!ghScreenMutex)								// for single threaded access to screen
		return xk_INIT_ERROR_CREATE_MUTEX;

	m_hInst = AfxGetInstanceHandle();
	m_pfnQuit = p_pfnQuit;
	strcpy(m_szAppName, p_szAppName);
	m_pfnPath = p_pfnPath;
	m_hIcon = p_hIcon;

	// Open the main game window
	m_hMainWnd = AfxGetMainWnd()->GetSafeHwnd();
	if (!m_hMainWnd)
		return xk_INIT_ERROR_OPENMAINWINDOW;
	m_hMainDC = GetDC(m_hMainWnd);
	if (!m_hMainDC)
		return xk_INIT_ERROR_GETMAINWINDOW;

	// Set the palette
	gPalette.xInit(gpDirectDraw);

	// Set the bitmap list
	gBmapList.xSetDisplayRenderer(gpDirectDraw);


	gAnimCursor = new xcAnimCursor(64);
	if (!gAnimCursor) {
		return xk_INIT_ERROR_CREATE_ANIM_CURSOR;
	}


	// Calculate the base offsets
	m_iResolutionX = gResolutionX;	
	m_iResolutionY = gResolutionY;	
	m_iResolutionDepth = gResolutionDepth;	
	RECT clientRect;
	GetClientRect(m_hMainWnd,&clientRect);
	m_iBaseOffsetY = 0;
	m_iBaseOffsetX = 0;

    // Set up the palette
	if (p_szPalFile) {
		nRet = gPalette.xLoad(p_szPalFile);
		if (nRet) return xk_INIT_ERROR_LOADING_PALETTE;
	} else {
		gPalette.xBlackPalette();
	}


	// Set up the Timers
	nRet = gTimer.xInit();
 	if (nRet) return xk_INIT_ERROR_INITIALISING_TIMER;

	// Resources
	nRet = gResource.xInit();
 	if (nRet) return xk_INIT_ERROR_INITIALISING_RESOURCES;

	// Fonts
	nRet = gFontList.xInit();
 	if (nRet) return xk_INIT_ERROR_INITIALISING_FONTS;

	// Bitmaps
	nRet = gBmapList.xInit();
 	if (nRet) return xk_INIT_ERROR_INITIALISING_BITMAPS;

	// Multimedia
	if (!gfTurnSoundOff) {
		nRet = gMultimediaList.xInit();
 		if (nRet) return xk_INIT_ERROR_INITIALISING_MULTIMEDIA;
	}

	// Images
	nRet = gImageList.xInit();
 	if (nRet) return xk_INIT_ERROR_INITIALISING_IMAGES;

	debugMsg((DL+1, "xcSage:xOpen: exit\n"));

	return nRet;	
}

xBOOL xcSage::xForceExit(BOOL p_fChoice)
{
	xBOOL fQuit = TRUE;
      
	if (m_pfnQuit && p_fChoice) { 
		fQuit = m_pfnQuit();
	}
	
	if (fQuit) {
		PostQuitMessage(0);
	}
	return fQuit;
	
}

short xcSage::xMainLoop(void)
{
	MSG msg;
	short nret;
	

	while( 1 )
    {

		long l=0;

        if( PeekMessage( &msg, NULL, 0, 0, PM_NOREMOVE ) )
        {
            if( !GetMessage( &msg, NULL, 0, 0 ) )
            {
				nret = (short)msg.wParam;
				break;
            }
            TranslateMessage(&msg);
            DispatchMessage(&msg);
        }
        else
        {
			xPresentFrameAndPollServices();
			nret=xEventPump();
			if (nret) {
				break;
			}
        }
    }
	

	return (short) nret;
}

short xcSage::xOneLoop(BOOL p_fActOnMessages)
{
	MSG msg;
	short nret=xk_NO_ERROR;
	
	if( PeekMessage( &msg, NULL, 0, 0, PM_NOREMOVE ) )
	{
         if( !GetMessage( &msg, NULL, 0, 0 ) )
         {
			return 0;
         }
         TranslateMessage(&msg);
         DispatchMessage(&msg);
    }
    else
    {
		 xPresentFrameAndPollServices();
		 if (p_fActOnMessages) {
		 	nret = xEventPump();
		 	if (nret) {
		 		return nret;
		 	}
		}
    }
	
	return (short) msg.wParam;
}

void xcSage::xPresentFrameAndPollServices(void)
{
	//debugMsg((9, "xcSage::xSystemTask:\n"));
	extern xBOOL g_fSageHeadless;
	if (gpDirectDraw && !g_fSageHeadless) gpDirectDraw->Present();
	gMultimediaList.xServiceActiveMedia();
	gComm.xPollChannelMessages();
//	if (gAnimCursor)
//		gAnimCursor->xService();
}

char *xcSage::xGetPath(xID p_idId, char *p_szFile)
{
	if (!m_pfnPath) return "";
	return m_pfnPath(p_idId,p_szFile);
}

void xcSage::xSetIcon(HICON p_hIcon, xBOOL p_fBigIcon/*=TRUE*/)
{
	m_hIcon = p_hIcon;
	CWnd *pw = pw->FromHandle(m_hMainWnd);
	pw->SetIcon(p_hIcon,p_fBigIcon);
}

void xcSage::xSetAppName(char *p_szAppName)
{
	strcpy(m_szAppName, p_szAppName);
	CWnd *pw = pw->FromHandle(m_hMainWnd);
	pw->SetWindowText(p_szAppName);
}

void xcSage::xMinimize(void)
{
	ShowWindow(xGetHMainWnd(),SW_MINIMIZE);
}




//#define SYSTEM_DICE

#ifdef SYSTEM_DICE

#define MY_RAND() 	(rand())
#define MY_RAND_MAX (RAND_MAX)

#else

static unsigned long l_lastNumber=0;
#define xkl_MODULUS             65536L
#define xkl_INCREMENT           13849L
#define xkl_MULTIPLIER          25173L
#define MY_RAND() 	(nextDiceRandomValue())
#define MY_RAND_MAX (65535)

static long nextDiceRandomValue(void)
{
	unsigned long last,res;

	last = l_lastNumber;
	res = (xkl_MULTIPLIER * last + xkl_INCREMENT) % xkl_MODULUS;
	l_lastNumber = res;

	return res;
}

#endif


xWORD xDice(xWORD a, xWORD b, xWORD c)
{
	static BOOL firsttime=TRUE;
	int iret;
	xWORD i,tot=0,nret;

	if (firsttime) {
		xUINT uiSeed = xGetDiceSeed();
		xSeedDice(uiSeed);
		firsttime = FALSE;
	}

	for (i=0; i<a; i++) {
		iret = ((MY_RAND()*b)/(MY_RAND_MAX))+1;
		if (iret < 1) iret = 1;
		if (iret > b) iret = b;
		nret = (xWORD) iret;

		tot += nret;
	}
	tot += c;

	return tot;
}

xUINT xGetDiceSeed(void)
{
	return (xUINT) time( NULL );
}

void xSeedDice(xUINT p_uiSeed)
{
#ifdef SYSTEM_DICE
	srand( p_uiSeed );	
#else
	l_lastNumber = p_uiSeed;
#endif
}

void  xInitResolution(void)
{
	xcFile f("SCREEN.INI");
	char str[80];
	xINT ix,iy,id;

	if (f.xOpen()) {
		f.xRead(str,80);
		f.xClose();
		str[79] = 0;

		sscanf(str,"%d %d %d",&ix,&iy,&id);
		gResolutionX = (xWORD) ix;
		gResolutionY = (xWORD) iy;
		gResolutionDepth = (xWORD) id;
	} else {
		gResolutionX = (xWORD) 640;
		gResolutionY = (xWORD) 480;
		gResolutionDepth = (xWORD) 8;
	}

	return;
}

/*
xcCommandLineInfo::xcCommandLineInfo()
		:CCommandLineInfo()
{
	DEBUG0("xcCommandLineInfo::xcCommandLineInfo constructor");
}
*/

void  xTurnSoundOff(void)
{
	gfTurnSoundOff = TRUE;
}


