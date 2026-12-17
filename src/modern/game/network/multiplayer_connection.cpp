// MyConnect.cpp : implementation file
//




#include "game/platform/game_pch.h"


#include "engine/sage/core/sage4.h"
#include "game/platform/resources/resource.h"
#include "game/network/multiplayer_connection.h"

#include <dplobby.h>
#include "engine/sage/ui/application_ids.h"
#include "Sage4.1/BIC.h"
#include "engine/sage/network/reliable_communications.h"
#include "engine/sage/core/debug.h"

#undef INRANGE
#include "game/platform/game_application.h"
#include "game/rules/game_state.h"

#define DL 0

BNetBIC *gpBNet=NULL;

//#define WARLORDS3_DEMO

// This (MY_GUID) must be unique for every new game (but not every version of it!)
// Use UUIDGEN.EXE which is in the MSDEV\BIN directory
// There is no need to register this number with Microsoft (!)

#include <initguid.h>
DEFINE_GUID(MY_GUID,0x6777EDE0,0x2FB6,0x11CF,0xA2,0xD5,0x44,0x45,0x53,0x54,0x00,0x00);


//
// The only reason to change anything below here is if you want to customize the
// connection interface (draw a piccy on the dialog, or add a new button, etc...)
//

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif


///*************************************************************************
///*************************************************************************
//
//					DEFINES FOR CONNECTION SCREEN
//
///*************************************************************************
///*************************************************************************

#define PRINT_PLAYERNUMBERS 0

LPGUID                  g_lpGuid;
HANDLE                  dphEvent = NULL;
char					szMyName[32];

char gNickName[80];
char gNetName[80];

char gPlayerNames[MYCONNECT_MAX][k_MCNAME+1];


static xWORD   l_nCount = 0;
static xDWORD  l_aidSession[MYCONNECT_MAX] = {-1,-1,-1,-1,-1,-1,-1,-1, -1,-1,-1,-1,-1,-1,-1,-1};


// My file stuff
#define MY_READ	     (CFile::modeRead|CFile::shareDenyWrite)
#define MY_READWRITE (CFile::modeReadWrite|CFile::shareDenyWrite)
#define MY_WRITE     (CFile::modeCreate|CFile::modeWrite|CFile::shareDenyWrite)
#define MY_MAKEDIR(str)   CreateDirectory(str,NULL)
#define MY_REMDIR(str)    RemoveDirectory(str)
#define MY_COPY(s1,d1)    CopyFile(s1, d1, FALSE)
#define MY_RENAME(s1,d1)  MoveFile(s1, d1)
#define MY_DELETE(fn)     DeleteFile(fn)


// Dialog updating
#define MY_RETRIEVE_DATA UpdateData(TRUE)
#define MY_SEND_DATA     UpdateData(FALSE)


#define TIMER_ID 9
#define TIMER_RATE 200




// Test Area for new window stuff


#define MODE_INIT				-1
#define MODE_NULL				0
#define MODE_SINGLEMULTIPLAYER  1
#define MODE_CREATEORCONNECT	2
#define MODE_CHOOSECONNECTION	3
#define MODE_CHOOSEGAME			4
#define MODE_WAITING			5
#define MODE_BNETWAIT			6

#define BUTTON_SINGLEPLAYER     1001
#define BUTTON_MULTIPLAYER      1002
#define BUTTON_BRODERNET        1003
#define BUTTON_RESOLUTION0		1004
#define BUTTON_RESOLUTION1		1005
#define BUTTON_RESOLUTION2		1006
#define BUTTON_VIDEO0			1007
#define BUTTON_VIDEO1			1008
#define BUTTON_VIDEO2			1009
#define BUTTON_CREATE			1010
#define BUTTON_CONNECT			1011
#define BUTTON_CANCEL			1012
#define BUTTON_EDITNAME			1013
#define BUTTON_SELECTSP			1014
#define BUTTON_EDITGAME			1015
#define LISTBOX_SP				1016
#define BUTTON_SELECTGAME		1017
#define LISTBOX_GAME			1018
#define BUTTON_STARTGAME		1019
#define BUTTON_MPLAYER          1020
static HWND l_hButtonSinglePlayer;
static HWND l_hButtonMultiPlayer;
static HWND l_hButtonBroderNet;
static HWND l_hButtonMPlayer;
static HWND l_hButtonResolution0;
static HWND l_hButtonResolution1;
static HWND l_hButtonResolution2;
static HWND l_hButtonVideo0;
static HWND l_hButtonVideo1;
static HWND l_hButtonVideo2;
static HWND l_hButtonCreate;
static HWND l_hButtonConnect;
static HWND l_hButtonCancel;
static HWND l_hButtonEditName;
static HWND l_hButtonEditGame;
static HWND l_hButtonSelectSP;
static HWND l_hListboxSP;
static HWND l_hButtonSelectGame;
static HWND l_hListboxGame;
static HWND l_hButtonStartGame;

static void ChangeMode(xWORD p_nMode);
static void releaseConnectionWindowResources(void);

static xBOOL StartupBNet(char *szClassName, char *szWindowName);
static void  BNetSetupDPSession(LPDPSESSIONDESC2 pSession, LPDPNAME pPlayerName, UINT Command);
static xBOOL BNetStartDPGame(LPDIRECTPLAY2A pDP, LPDPNAME pPlayerName);
static void EnsureBNetWindowActive(void);

static char *loadConnectionResourceString(UINT id);

#define CONNECTCLASS "ConnectClass"
#define CONNECTNAME  "Warlords III"
#define DEFAULTFONT  "blacc_.ttf"

#define APP_CLASSNAME CONNECTCLASS
#define APP_WINDOWNAME CONNECTNAME
#define APP_SETUPDPNAME BNetSetupDPSession
#define APP_STARTDPNAME BNetStartDPGame
#define BNetDir "C:\\BNETC"
#define APP_LANGUAGE BNET_LANGUAGE_ID_US
//#define APP_LANGUAGE BNET_LANGUAGE_ID_BRITISH

static void drawConnectionTextWithShadow(HDC hdc, int x, int y, char *str, char *font=DEFAULTFONT, int size=24, int centre=TRUE, COLORREF col=RGB(255,255,255));
static void readResolution(void);
static void writeResolution(void);
static void readMovieQualitySetting(void);
static void writeMovieQualitySetting(void);
static void loadNetworkGameAndPlayerNames(void);
static void saveNetworkGameAndPlayerNames(void);
static void WaitCursor(void);
static void ArrowCursor(void);


static BOOL CreateOrConnect(int id);
static BOOL JoinGame(int id);
static BOOL LeaveGame(void);
static BOOL StartGame(void);
static HRESULT CreateDirectPlay2Interface(LPGUID lpGuid);
static HRESULT MyDirectPlayDestroy(void);

static void handleLobbyPlayerNotification(xWORD p_nMsg, BOOL fPlayerName, char *szText, xDWORD p_dcoID=-1);



static void OnPaint(HWND hWnd);
static void OnTimer(HWND hWnd);

LRESULT CALLBACK WndProc(HWND hwnd, UINT msg, WPARAM wParam, LPARAM lParam);


static xWORD l_nResolution=0;
static xWORD l_nVideo=2;
static xWORD l_nMode=MODE_INIT;
static xBOOL l_fCreated=FALSE;
static HWND  l_hWnd;
static HINSTANCE l_hInstance;
static HFONT l_hSmallFont=0;
static xBOOL l_fSearching = FALSE;
static RECT	 l_rectSearching = {50,100,350,124};
static xBOOL l_fDestroyDirectPlay = FALSE;


static BOOL FAR PASCAL EnumSP(LPGUID lpGuid, LPSTR lpDesc, DWORD dwMajorVersion,
                       DWORD dwMinorVersion, LPVOID lpv);
static int FAR PASCAL  EnumSession(DPSESSIONDESC2 const *lpDPGameDesc, 
                            LPDWORD lpdwTimeOut, DWORD dwFlags, LPVOID lpContext);

///*************************************************************************
///*************************************************************************
//
//					MAIN CONNECTION ROUTINE
//
///*************************************************************************
///*************************************************************************

//////////////////////////////////////////////////////////////
//
//	xWORD openConnectionWindow(LPSTR FullName, LPSTR NickName)
//
//		Call this routine to open up a window with three
//		choices for connection - SINGLE/MULTI/BRODERNET
//
xWORD openConnectionWindow(LPSTR FullName, LPSTR NickName)
{
	l_hInstance = AfxGetInstanceHandle();
	WNDCLASS wc;
	HWND hWnd;
	int show = SW_SHOW;

	strcpy(gNetName,FullName);
	strcpy(gNickName,NickName);
	gComm.xSetCommNotify(handleLobbyPlayerNotification);
	gComm.xSetGUID((GUID *) &MY_GUID);
	*gpGUID = MY_GUID;

	// Name passed as parameter
	if (gWar3Script.fUsed && gWar3Script.fName) {
		strcpy(gNickName,gWar3Script.szName);
		saveNetworkGameAndPlayerNames();
	}

	if (gWar3Script.fAiOnly) {
		readResolution();
		readMovieQualitySetting();
		loadNetworkGameAndPlayerNames();
		return xk_NO_ERROR;
	}

	// Get a small font for listboxes
	l_hSmallFont = CreateFont(-14, 0,0,0,0, 0,0,0,0, 0,0,0,0, "Arial");

	// Register a Class
	wc.style = 0;
	wc.lpfnWndProc = WndProc;
	wc.cbClsExtra = 0;
	wc.cbWndExtra = 0;
	wc.hInstance = l_hInstance;
	wc.hIcon = LoadIcon(l_hInstance,MAKEINTRESOURCE(IDI_WAR3));
	wc.hCursor = LoadCursor(NULL,IDC_ARROW);
	wc.hbrBackground = (HBRUSH)GetStockObject(BLACK_BRUSH);
	wc.lpszMenuName = NULL;
	wc.lpszClassName = CONNECTCLASS;
	if (!RegisterClass(&wc)) return xk_ERROR_COMMABORT;


	// Create a window
	int x,y,w,h;
	w = 600;
	h = 400;
	x = GetSystemMetrics(SM_CXSCREEN)/2 - w/2;
	y = GetSystemMetrics(SM_CYSCREEN)/2 - h/2;
	hWnd = CreateWindow(CONNECTCLASS,
					CONNECTNAME,
					WS_CLIPCHILDREN|WS_OVERLAPPED|WS_BORDER|WS_CAPTION|WS_SYSMENU|WS_MINIMIZEBOX,
					x,y,w,h,
					HWND_DESKTOP,
					NULL,
					l_hInstance,
					&show);
	if (!hWnd) {
		return xk_ERROR_COMMABORT;
	}
	l_hWnd = hWnd;

	// Set a timer
    if (!SetTimer(l_hWnd,TIMER_ID,TIMER_RATE,NULL)) {
		return xk_ERROR_COMMABORT;
  	}

	// Find the resolution
	readResolution();
	readMovieQualitySetting();
	loadNetworkGameAndPlayerNames();

	// If I am a lobby application
	if (xLaunchedByLobby()) {

		l_fCreated = IsHost;
		if (!gWar3Script.fUsed || !gWar3Script.fName) {
			strcpy(gNickName,gszLobbyName);
			saveNetworkGameAndPlayerNames();
		}

		// Initial Mode
		ChangeMode(MODE_NULL);
		ChangeMode(MODE_WAITING);

		if (l_fCreated) {
			handleLobbyPlayerNotification(xk_CN_ADDPLAYER,TRUE,gNickName,dcoID);
		} else {
			NEWPLAYERDATA npd;
			npd.dcoID = dcoID;
			strcpy(npd.szName,gNickName);
			SendGameMessage(MSG_NEWPLAYER,&npd,sizeof(npd),TRUE);
		}

	} else {
		// Initial Mode
		ChangeMode(MODE_NULL);
		ChangeMode(MODE_SINGLEMULTIPLAYER);
	}

	MSG msg;
	while (!CanIStartNow && GetMessage(&msg,NULL,0,0)) {
		TranslateMessage(&msg);
		DispatchMessage(&msg);
	}

	if (l_hSmallFont) DeleteObject(l_hSmallFont);
	if (gpBNet) {
		gpBNet->ShutDown();
		delete gpBNet;
		gpBNet = NULL;
	}
	KillTimer(l_hWnd,TIMER_ID);
	DestroyWindow(l_hWnd);

	return xk_NO_ERROR;
}

///*************************************************************************
///*************************************************************************
//
//					WINDOWS MESSAGE HANDLER
//
///*************************************************************************
///*************************************************************************


//////////////////////////////////////////////////////////////
//
//	LRESULT CALLBACK WndProc(HWND hwnd, UINT msg, WPARAM wParam, LPARAM lParam)
//
//		Standard Windows Event function
//		Special messages have been added in for BroderNet
//
LRESULT CALLBACK WndProc(HWND hwnd, UINT msg, WPARAM wParam, LPARAM lParam)
{
	char str[128];

	switch (msg) {
	case WM_DESTROY:
		if (!CanIStartNow) {
			PostQuitMessage(0);
			releaseConnectionWindowResources();
			exit(0);
		}
		return 0;
	case WM_CREATE:
		ShowWindow(hwnd,SW_SHOW);
		return 0;
	case WM_PAINT:
        // BNet running?
        if ( gpBNet ) {
           // Tell BNet we are tasked-in
           gpBNet->osMessage( osMSG_BNET_WINDOW_STATUS, TRUE, 0 );
		}
		OnPaint(hwnd);
		return 0;
	case WM_ACTIVATEAPP:
		//if (gpBNet) {
		//	EnsureBNetWindowActive();
		//}
        // BNet running? Getting tasked-out?
        if ( gpBNet && !wParam ) {
             // Tell BNet we are tasked-in
             gpBNet->osMessage( osMSG_BNET_WINDOW_STATUS, FALSE, 0 );
		}
		return DefWindowProc(hwnd,msg,wParam,lParam);
	case WM_TIMER:
		// Send Timer messages thru the BIC
        if ( gpBNet ) {
                UINT ExitValue = gpBNet->osMessage( msg, wParam, lParam );
		}
		OnTimer(hwnd);
		return 0;
	case WM_CHAR:
		if (wParam == 13) { // Return
			switch (l_nMode) {
			case MODE_SINGLEMULTIPLAYER:
				SendMessage(l_hButtonSinglePlayer,BM_CLICK,0,0);
				break;
			case MODE_CREATEORCONNECT:
				SendMessage(l_hButtonCreate,BM_CLICK,0,0);
				break;
			case MODE_CHOOSECONNECTION:
				SendMessage(l_hButtonSelectSP,BM_CLICK,0,0);
				break;
			case MODE_CHOOSEGAME:
				SendMessage(l_hButtonSelectGame,BM_CLICK,0,0);
				break;
			case MODE_WAITING:
				if (l_fCreated)
					SendMessage(l_hButtonStartGame,BM_CLICK,0,0);
				break;
			default:
				break;
			}
		} else if (wParam == 27) { // Escape
			switch (l_nMode) {
			case MODE_SINGLEMULTIPLAYER:
				PostQuitMessage(0);
				releaseConnectionWindowResources();
				exit(0);
				break;
			case MODE_CREATEORCONNECT:
				SendMessage(l_hButtonCancel,BM_CLICK,0,0);
				break;
			case MODE_CHOOSECONNECTION:
				SendMessage(l_hButtonCancel,BM_CLICK,0,0);
				break;
			case MODE_CHOOSEGAME:
				SendMessage(l_hButtonCancel,BM_CLICK,0,0);
				break;
			case MODE_WAITING:
				SendMessage(l_hButtonCancel,BM_CLICK,0,0);
				break;
			default:
				break;
			}
		}
		return DefWindowProc(hwnd,msg,wParam,lParam);
	case WM_COMMAND:
		if (HIWORD(wParam) == BN_CLICKED) {
			switch (LOWORD(wParam)) {
			case BUTTON_SINGLEPLAYER:
				gComm.xSetPlayerCount(1);
				CanIStartNow = TRUE;
				//PostQuitMessage(0);
				break;
			case BUTTON_MULTIPLAYER:
#ifdef WARLORDS3_DEMO
#ifndef WARLORDS3_DEMO_MPLAYER
				MessageBox(l_hWnd,loadConnectionResourceString(IDS_W3DEMO_MULTIPLAYER),loadConnectionResourceString(IDS_WARLORDS3DEMO),MB_OK);
#else
				ChangeMode(MODE_CREATEORCONNECT);
#endif
#else
				ChangeMode(MODE_CREATEORCONNECT);
#endif
				break;
			case BUTTON_BRODERNET:
				l_nCount = 0;
				ChangeMode(MODE_BNETWAIT);
				if (!StartupBNet(CONNECTCLASS,CONNECTNAME)) {
					MessageBox(l_hWnd,loadConnectionResourceString(IDS_ERROR_ROZ),loadConnectionResourceString(IDS_ERROR),MB_OK);
					ChangeMode(MODE_SINGLEMULTIPLAYER);
				}
				break;
			case BUTTON_MPLAYER:
				{
					char szCmdLine[80];
					extern char  gCDDrive;
					sprintf(szCmdLine,"%c:\\MPlayNow\\MPlayNow.exe",gCDDrive);
					PostQuitMessage(0);
					releaseConnectionWindowResources();
					WinExec(szCmdLine,SW_SHOW);
					exit(0);
				}
				break;
			case BUTTON_RESOLUTION0:
				l_nResolution = 0;
				writeResolution();
				break;
			case BUTTON_RESOLUTION1:
				l_nResolution = 1;
				writeResolution();
				break;
			case BUTTON_RESOLUTION2:
				l_nResolution = 2;
				writeResolution();
				break;
			case BUTTON_VIDEO0:
				l_nVideo = 0;
				writeMovieQualitySetting();
				break;
			case BUTTON_VIDEO1:
				l_nVideo = 1;
				writeMovieQualitySetting();
				break;
			case BUTTON_VIDEO2:
				l_nVideo = 2;
				writeMovieQualitySetting();
				break;
			case BUTTON_CREATE:
				SendMessage(l_hButtonEditName,WM_GETTEXT,79,(LPARAM)str);
				strcpy(gNickName,str);
				saveNetworkGameAndPlayerNames();
				l_fCreated = TRUE;
				ChangeMode(MODE_CHOOSECONNECTION);
				break;
			case BUTTON_CONNECT:
				SendMessage(l_hButtonEditName,WM_GETTEXT,79,(LPARAM)str);
				strcpy(gNickName,str);
				saveNetworkGameAndPlayerNames();
				l_fCreated = FALSE;
				ChangeMode(MODE_CHOOSECONNECTION);
				break;
			case BUTTON_CANCEL:
				if (l_nMode == MODE_CREATEORCONNECT) {
					SendMessage(l_hButtonEditName,WM_GETTEXT,79,(LPARAM)str);
					strcpy(gNickName,str);
					saveNetworkGameAndPlayerNames();
					ChangeMode(MODE_SINGLEMULTIPLAYER);
				} else if (l_nMode == MODE_CHOOSECONNECTION) {
					if (l_fCreated) {
						SendMessage(l_hButtonEditGame,WM_GETTEXT,79,(LPARAM)str);
						strcpy(gNetName,str);
						saveNetworkGameAndPlayerNames();
					}
					ChangeMode(MODE_CREATEORCONNECT);
				} else if (l_nMode == MODE_CHOOSEGAME) {
					MyDirectPlayDestroy();
					ChangeMode(MODE_CHOOSECONNECTION);
				} else if (l_nMode == MODE_WAITING) {
					LeaveGame();
					MyDirectPlayDestroy();
					ChangeMode(MODE_SINGLEMULTIPLAYER);
				}
				break;
			case BUTTON_SELECTSP:
				/*
				{
					xINT id = SendMessage(l_hListboxSP,LB_GETCURSEL,0,0);
					char szConn[256];
					SendMessage(l_hListboxSP,LB_GETTEXT, id, (LPARAM) (LPCTSTR) szConn);
					if (strstr(szConn,"TCP/IP")) {
						MessageBox(l_hWnd,"It is recommended that you set your Windows Desktop to 256 colors for TCP/IP games.","Please Note",MB_OK|MB_ICONINFORMATION);
					}
				}
				*/
				if (l_fCreated) {
					SendMessage(l_hButtonEditGame,WM_GETTEXT,79,(LPARAM)str);
					strcpy(gNetName,str);
					saveNetworkGameAndPlayerNames();
				}
				CreateOrConnect(-1);
				break;
			case BUTTON_SELECTGAME:
				JoinGame(-1);
				break;
			case BUTTON_STARTGAME:
				StartGame();
				break;
			default:
				break;
			}
		} else if (HIWORD(wParam) == LBN_DBLCLK) {
			switch (LOWORD(wParam)) {
			case LISTBOX_SP:
				SendMessage(l_hButtonSelectSP,BM_CLICK,0,0);
				break;
			case LISTBOX_GAME:
				SendMessage(l_hButtonSelectGame,BM_CLICK,0,0);
				break;
			}
		}
		return 0;

	case osMSG_BNET_START_UP:
		gpBNet = new BNetBIC;
		if (gpBNet->StartUp(BNET_APP_ID_BASE, APP_LANGUAGE,
							APP_CLASSNAME, APP_WINDOWNAME,
							APP_SETUPDPNAME,
							//BNetDir, FALSE)) {
							BNET_APP_INSTALLER_NAME, TRUE)) {
			// Error?
			gpBNet->ShutDown();
			delete gpBNet;
			gpBNet = NULL;
		}
		return 0;

	case osMSG_SHUTDOWN:
	case osMSG_BNET_UPDATE_RESTART:
		//if (msg==osMSG_SHUTDOWN)
		//	debugMsg((DL+0, "WndProc: osMSG_SHUTDOWN msg\n"));
		//else
		//	debugMsg((DL+0, "WndProc: osMSG_BNET_UPDATE_RESTART msg\n"));
		if (gpBNet) {
			xWORD ExitValue = gpBNet->osMessage(msg, wParam, lParam);
			//debugMsg((DL+1, "WndProc: ExitValue=%d\n",ExitValue));
			if (ExitValue != appMSG_NONE) {
				//if (GetForegroundWindow() != hwnd)
				//	SetForegroundWindow(hwnd);
				switch (ExitValue) {
				case appMSG_JOIN_GAME:
				case appMSG_CREATE_GAME:
					if (ExitValue == appMSG_CREATE_GAME) {
						l_fCreated = TRUE;
						IsHost = TRUE;
					} else {
						l_fCreated = FALSE;
						IsHost = FALSE;
					}
					// Start your game based on your session in gpBNet
					strcpy(gNickName,gpBNet->mpDPPlayerName->lpszShortNameA);
					if (APP_STARTDPNAME(gpBNet->mpDPSession,
										gpBNet->mpDPPlayerName)) {
						// Go to start up screen
						//debugMsg((DL+1, "WndProc: Successfully Started\n",ExitValue));
					}
					break;
				case appMSG_CANCELED:
					// User did not select any games
					//debugMsg((DL+1, "WndProc: Successfully Cancelled\n",ExitValue));
					ChangeMode(MODE_SINGLEMULTIPLAYER);
					break;
				}
				if (gpBNet) {
					gpBNet->ShutDown();
					delete gpBNet;
					gpBNet = NULL;
				}
			}
		}
		return 0;

	default:
		return DefWindowProc(hwnd,msg,wParam,lParam);
	}
	return 0;
}


///*************************************************************************
///*************************************************************************
//
//					WINDOWS ROUTINES
//
///*************************************************************************
///*************************************************************************



//////////////////////////////////////////////////////////////
//
//	void OnPaint(HWND hWnd)
//
//		Standard Windows Paint Callback Function
//		Draw background & headings & other text dependant upon mode
//
static void OnPaint(HWND hWnd)
{
	PAINTSTRUCT ps;
	int i;
	char str[128];

	HDC hdc = BeginPaint(hWnd,&ps);
	HDC memDC;

	// Background
	HBITMAP hBmap = LoadBitmap(l_hInstance,MAKEINTRESOURCE(IDB_CONNBG2));
	if (hBmap) {
		memDC = CreateCompatibleDC(NULL);
		SelectObject(memDC,hBmap);
		BitBlt(hdc,0,0,600,400, memDC,0,0,SRCCOPY);
		DeleteDC(memDC);
		DeleteObject(hBmap);
	}

	// Heading text
#ifdef WARLORDS3_DEMO
	drawConnectionTextWithShadow(hdc,296,10,loadConnectionResourceString(IDS_W3DEMO_STARTUPSCREEN),DEFAULTFONT,36,TRUE,RGB(255,255,200));
#else
	drawConnectionTextWithShadow(hdc,296,10,loadConnectionResourceString(IDS_STARTUPSCREEN),       DEFAULTFONT,36,TRUE,RGB(255,255,200));
#endif
	drawConnectionTextWithShadow(hdc,482,100,"Screen Resolution",DEFAULTFONT,16,TRUE,RGB(255,255,200));
	drawConnectionTextWithShadow(hdc,482,230,"Video Playback",   DEFAULTFONT,16,TRUE,RGB(255,255,200));
#ifdef WARLORDS3_DEMO
	drawConnectionTextWithShadow(hdc,482,260,"No video playback",   DEFAULTFONT,16,TRUE,RGB(200,200,200));
	drawConnectionTextWithShadow(hdc,482,280,"in the Warlords 3",   DEFAULTFONT,16,TRUE,RGB(200,200,200));
	drawConnectionTextWithShadow(hdc,482,300,"demo.",				  DEFAULTFONT,16,TRUE,RGB(200,200,200));
#endif

	switch (l_nMode) {
	case MODE_NULL:
		break;
	case MODE_SINGLEMULTIPLAYER:
		break;
	case MODE_CREATEORCONNECT:
		drawConnectionTextWithShadow(hdc,52,110,"Player Name:",DEFAULTFONT,20,FALSE,RGB(255,255,200));
		break;
	case MODE_CHOOSECONNECTION:
		if (l_fCreated) {
			drawConnectionTextWithShadow(hdc,52,101,"Game Name:",DEFAULTFONT,20,FALSE,RGB(255,255,200));
			drawConnectionTextWithShadow(hdc,182,136,"Select a Connection Method",DEFAULTFONT,20,TRUE,RGB(255,255,200));
		} else {
			drawConnectionTextWithShadow(hdc,182,100,"Select a Connection Method",DEFAULTFONT,20,TRUE,RGB(255,255,200));
		}
		break;
	case MODE_CHOOSEGAME:
		if (l_fSearching)
			drawConnectionTextWithShadow(hdc,182,100,"Searching for games...",DEFAULTFONT,20,TRUE,RGB(255,255,200));
		else
			drawConnectionTextWithShadow(hdc,182,100,"Choose a game to connect to",DEFAULTFONT,20,TRUE,RGB(255,255,200));
		break;
	case MODE_WAITING:
		if (l_fCreated)
			drawConnectionTextWithShadow(hdc,182,100,"Waiting for other players to join",DEFAULTFONT,20,TRUE,RGB(255,255,200));
		else
			drawConnectionTextWithShadow(hdc,182,100,"Waiting for host to start game",DEFAULTFONT,20,TRUE,RGB(255,255,200));
		for (i=0;i<l_nCount;i++) {
			sprintf(str,"%s has joined",gPlayerNames[i]);
			drawConnectionTextWithShadow(hdc,182,130+i*21,str,DEFAULTFONT,18,TRUE,RGB(200,200,200));
		}
		break;
	case MODE_BNETWAIT:
		drawConnectionTextWithShadow(hdc,182,180,"Waiting for",DEFAULTFONT,20,TRUE,RGB(255,255,200));
		drawConnectionTextWithShadow(hdc,182,205,"Red Orb Zone...",DEFAULTFONT,20,TRUE,RGB(255,255,200));
		break;
	}

	EndPaint(hWnd,&ps);
}


//////////////////////////////////////////////////////////////
//
//	void OnTimer(HWND hWnd)
//
//		Standard Windows Timer Callback Function
//		Receive messages from DirectPlay
//		Also detect if we want to destroy DPlay & *KILL IT*
//
static void OnTimer(HWND hWnd)
{
	static xBOOL l_fInHere=FALSE;

	if (l_nMode == MODE_WAITING && !l_fInHere) {
		l_fInHere = TRUE;
		ReceiveGameMessages();
		l_fInHere = FALSE;
	}

	if (l_fDestroyDirectPlay && lpIDC) {
		l_fDestroyDirectPlay = FALSE;
		MyDirectPlayDestroy();
	}
	return;
}


///*************************************************************************
///*************************************************************************
//
//					SCREEN HANDLING ROUTINES
//
///*************************************************************************
///*************************************************************************



//////////////////////////////////////////////////////////////
//
//	void ChangeMode(xWORD p_nMode)
//
//		Changes display mode of the connection window
//		There are 7 possible modes for this window
//			MODE_INIT				-When window opens
//			MODE_NULL				-(special)Things common to all modes 	 
//			MODE_SINGLEMULTIPLAYER  -Choose single\multi\brodernet
//			MODE_CREATEORCONNECT	-Create/Connect to a game 
//			MODE_CHOOSECONNECTION	-Choose a service provider
//			MODE_CHOOSEGAME			-Choose an active game
//			MODE_WAITING			-Waiting for others to join
//
static void ChangeMode(xWORD p_nMode)
{
	int show = SW_SHOW;

	if (p_nMode == l_nMode) return;

	// Erase old mode
	switch (l_nMode) {
	case MODE_NULL:
		break;
	case MODE_SINGLEMULTIPLAYER:
		DestroyWindow(l_hButtonSinglePlayer);
		DestroyWindow(l_hButtonMultiPlayer);
#ifndef WARLORDS3_DEMO
		DestroyWindow(l_hButtonBroderNet);
		DestroyWindow(l_hButtonMPlayer);
#endif
		break;
	case MODE_CREATEORCONNECT:
		DestroyWindow(l_hButtonCreate);
		DestroyWindow(l_hButtonConnect);
		DestroyWindow(l_hButtonCancel);
		DestroyWindow(l_hButtonEditName);
		break;
	case MODE_CHOOSECONNECTION:
		DestroyWindow(l_hButtonCancel);
		DestroyWindow(l_hButtonSelectSP);
		DestroyWindow(l_hListboxSP);
		if (l_fCreated) {
			DestroyWindow(l_hButtonEditGame);
		}
		break;
	case MODE_CHOOSEGAME:
		DestroyWindow(l_hButtonCancel);
		DestroyWindow(l_hButtonSelectGame);
		DestroyWindow(l_hListboxGame);
		break;
	case MODE_WAITING:
		DestroyWindow(l_hButtonCancel);
		if (l_fCreated) {
			DestroyWindow(l_hButtonStartGame);
		}
		break;
	case MODE_BNETWAIT:
		break;
	}
	
	// Force Redraw
	l_nMode = MODE_NULL;
	InvalidateRect(l_hWnd,NULL,TRUE);
	UpdateWindow(l_hWnd);

	// Set new mode
	l_nMode = p_nMode;

	// Add stuff for new mode
	switch (l_nMode) {
	case MODE_NULL:
		// Resolution
		l_hButtonResolution0 = CreateWindow("Button","640 x 480",WS_CHILD|WS_VISIBLE|BS_AUTORADIOBUTTON|BS_PUSHLIKE|WS_GROUP,
									422,120,120,25,
									l_hWnd,(HMENU)BUTTON_RESOLUTION0,
									l_hInstance,&show);
		l_hButtonResolution1 = CreateWindow("Button","800 x 600",WS_CHILD|WS_VISIBLE|BS_AUTORADIOBUTTON|BS_PUSHLIKE,
									422,150,120,25,
									l_hWnd,(HMENU)BUTTON_RESOLUTION1,
									l_hInstance,&show);
		l_hButtonResolution2 = CreateWindow("Button","1024 x 768",WS_CHILD|WS_VISIBLE|BS_AUTORADIOBUTTON|BS_PUSHLIKE,
									422,180,120,25,
									l_hWnd,(HMENU)BUTTON_RESOLUTION2,
									l_hInstance,&show);
		if (l_nResolution == 0) {
			SendMessage(l_hButtonResolution0,BM_SETCHECK,1,0);
		} else if (l_nResolution == 1) {
			SendMessage(l_hButtonResolution1,BM_SETCHECK,1,0);
		} else {
			SendMessage(l_hButtonResolution2,BM_SETCHECK,1,0);
		}

		// Video
#ifndef WARLORDS3_DEMO
		l_hButtonVideo0 = CreateWindow("Button","No Video",WS_CHILD|WS_VISIBLE|BS_AUTORADIOBUTTON|BS_PUSHLIKE|WS_GROUP,
									422,250,120,25,
									l_hWnd,(HMENU)BUTTON_VIDEO0,
									l_hInstance,&show);
		l_hButtonVideo1 = CreateWindow("Button","Interlaced",WS_CHILD|WS_VISIBLE|BS_AUTORADIOBUTTON|BS_PUSHLIKE,
									422,280,120,25,
									l_hWnd,(HMENU)BUTTON_VIDEO1,
									l_hInstance,&show);
		l_hButtonVideo2 = CreateWindow("Button","High Quality",WS_CHILD|WS_VISIBLE|BS_AUTORADIOBUTTON|BS_PUSHLIKE,
									422,310,120,25,
									l_hWnd,(HMENU)BUTTON_VIDEO2,
									l_hInstance,&show);
		if (l_nVideo == 0) {
			SendMessage(l_hButtonVideo0,BM_SETCHECK,1,0);
		} else if (l_nVideo == 1) {
			SendMessage(l_hButtonVideo1,BM_SETCHECK,1,0);
		} else {
			SendMessage(l_hButtonVideo2,BM_SETCHECK,1,0);
		}
#endif
		break;
	case MODE_SINGLEMULTIPLAYER:
#ifdef WARLORDS3_DEMO
		l_hButtonSinglePlayer = CreateWindow("Button","Single Player",WS_CHILD|WS_VISIBLE|BS_DEFPUSHBUTTON|WS_GROUP,
									82,150,200,40,
									l_hWnd,(HMENU)BUTTON_SINGLEPLAYER,
									l_hInstance,&show);
		l_hButtonMultiPlayer = CreateWindow("Button","Multi Player",WS_CHILD|WS_VISIBLE|BS_PUSHBUTTON|WS_GROUP,
									82,230,200,40,
									l_hWnd,(HMENU)BUTTON_MULTIPLAYER,
									l_hInstance,&show);
#else
		l_hButtonSinglePlayer = CreateWindow("Button","Single Player",WS_CHILD|WS_VISIBLE|BS_DEFPUSHBUTTON|WS_GROUP,
									82,120,200,40,
									l_hWnd,(HMENU)BUTTON_SINGLEPLAYER,
									l_hInstance,&show);
		l_hButtonMultiPlayer = CreateWindow("Button","Multi Player",WS_CHILD|WS_VISIBLE|BS_PUSHBUTTON|WS_GROUP,
									82,170,200,40,
									l_hWnd,(HMENU)BUTTON_MULTIPLAYER,
									l_hInstance,&show);
		l_hButtonBroderNet = CreateWindow("Button","Red Orb Zone",WS_CHILD|WS_VISIBLE|BS_PUSHBUTTON|WS_GROUP,
									82,220,200,40,
									l_hWnd,(HMENU)BUTTON_BRODERNET,
									l_hInstance,&show);
		l_hButtonMPlayer   = CreateWindow("Button","Play on Mplayer",WS_CHILD|WS_VISIBLE|BS_PUSHBUTTON|WS_GROUP,
									82,270,200,40,
									l_hWnd,(HMENU)BUTTON_MPLAYER,
									l_hInstance,&show);
#endif
		break;

	case MODE_CREATEORCONNECT:
		l_hButtonCreate = CreateWindow("Button","Create a Game",WS_CHILD|WS_VISIBLE|BS_DEFPUSHBUTTON|WS_GROUP,
									82,150,200,40,
									l_hWnd,(HMENU)BUTTON_CREATE,
									l_hInstance,&show);
		l_hButtonConnect = CreateWindow("Button","Connect to a Game",WS_CHILD|WS_VISIBLE|BS_PUSHBUTTON|WS_GROUP,
									82,200,200,40,
									l_hWnd,(HMENU)BUTTON_CONNECT,
									l_hInstance,&show);
		l_hButtonCancel = CreateWindow("Button","Cancel",WS_CHILD|WS_VISIBLE|BS_PUSHBUTTON|WS_GROUP,
									122,295,120,35,
									l_hWnd,(HMENU)BUTTON_CANCEL,
									l_hInstance,&show);
		l_hButtonEditName = CreateWindow("Edit",gNickName,WS_CHILD|WS_VISIBLE|ES_LEFT|WS_GROUP,
									172,109,140,22,
									l_hWnd,(HMENU)BUTTON_EDITNAME,
									l_hInstance,&show);
		SendMessage(l_hButtonEditName,EM_SETBKGNDCOLOR,FALSE,RGB(255,0,0));
		break;

	case MODE_CHOOSECONNECTION:
		l_hButtonCancel = CreateWindow("Button","Cancel",WS_CHILD|WS_VISIBLE|BS_PUSHBUTTON|WS_GROUP,
									35,310,100,26,
									l_hWnd,(HMENU)BUTTON_CANCEL,
									l_hInstance,&show);
		l_hButtonSelectSP = CreateWindow("Button","Select",WS_CHILD|WS_VISIBLE|BS_DEFPUSHBUTTON|WS_GROUP,
									237,310,100,26,
									l_hWnd,(HMENU)BUTTON_SELECTSP,
									l_hInstance,&show);
		if (l_fCreated) {
			l_hListboxSP = CreateWindow("Listbox","",WS_CHILD|WS_VISIBLE|LBS_STANDARD|WS_GROUP,
									26,164,320,144,
									l_hWnd,(HMENU)LISTBOX_SP,
									l_hInstance,&show);
			l_hButtonEditGame = CreateWindow("Edit",gNetName,WS_CHILD|WS_VISIBLE|ES_LEFT|WS_GROUP,
										172,100,140,22,
										l_hWnd,(HMENU)BUTTON_EDITGAME,
										l_hInstance,&show);
			SendMessage(l_hButtonEditGame,EM_SETBKGNDCOLOR,FALSE,RGB(255,0,0));
		} else {
			l_hListboxSP = CreateWindow("Listbox","",WS_CHILD|WS_VISIBLE|LBS_STANDARD|WS_GROUP,
									26,130,320,171,
									l_hWnd,(HMENU)LISTBOX_SP,
									l_hInstance,&show);
		}
		SendMessage(l_hListboxSP,WM_SETFONT,(WPARAM)l_hSmallFont,MAKELPARAM(TRUE,0));
		break;
	case MODE_CHOOSEGAME:
		l_hButtonCancel = CreateWindow("Button","Cancel",WS_CHILD|WS_VISIBLE|BS_PUSHBUTTON|WS_GROUP,
									35,310,100,26,
									l_hWnd,(HMENU)BUTTON_CANCEL,
									l_hInstance,&show);
		l_hButtonSelectGame = CreateWindow("Button","Join",WS_CHILD|WS_VISIBLE|BS_DEFPUSHBUTTON|WS_GROUP,
									237,310,100,26,
									l_hWnd,(HMENU)BUTTON_SELECTGAME,
									l_hInstance,&show);
		l_hListboxGame = CreateWindow("Listbox","",WS_CHILD|WS_VISIBLE|LBS_STANDARD|WS_GROUP,
								26,130,320,171,
								l_hWnd,(HMENU)LISTBOX_GAME,
								l_hInstance,&show);
		SendMessage(l_hListboxGame,WM_SETFONT,(WPARAM)l_hSmallFont,MAKELPARAM(TRUE,0));
		break;
	case MODE_WAITING:
		if (l_fCreated) {
			l_hButtonCancel = CreateWindow("Button","Cancel",WS_CHILD|WS_VISIBLE|BS_PUSHBUTTON|WS_GROUP,
									35,310,100,26,
									l_hWnd,(HMENU)BUTTON_CANCEL,
									l_hInstance,&show);
			l_hButtonStartGame = CreateWindow("Button","Start Game",WS_CHILD|WS_VISIBLE|BS_DEFPUSHBUTTON|WS_GROUP,
									237,310,100,26,
									l_hWnd,(HMENU)BUTTON_STARTGAME,
									l_hInstance,&show);
		} else {
			l_hButtonCancel = CreateWindow("Button","Cancel",WS_CHILD|WS_VISIBLE|BS_PUSHBUTTON|WS_GROUP,
									132,310,100,26,
									l_hWnd,(HMENU)BUTTON_CANCEL,
									l_hInstance,&show);
		}
		break;
	}

	// Force Redraw
	InvalidateRect(l_hWnd,NULL,TRUE);
	UpdateWindow(l_hWnd);


	// Perform any special processing for new mode
	switch (l_nMode) {
	case MODE_NULL:
		break;
	case MODE_SINGLEMULTIPLAYER:
		break;
	case MODE_CREATEORCONNECT:
		break;
	case MODE_CHOOSECONNECTION:
		// Add the Service Providers
		DirectPlayEnumerate(EnumSP, (LPVOID) l_hListboxSP);
		SendMessage(l_hListboxSP,WM_SETFOCUS,0,0);
		SendMessage(l_hListboxSP,LB_SETSEL,TRUE,0);
		if (SendMessage(l_hListboxSP,LB_GETCOUNT,0,0) <= 0) {
			MessageBox(l_hWnd,"No legal connection methods were found","Error",MB_OK);
			ChangeMode(MODE_SINGLEMULTIPLAYER);
		}
		break;
	case MODE_CHOOSEGAME:
		break;
	case MODE_WAITING:
		break;
	}


	// Force Redraw
	InvalidateRect(l_hWnd,NULL,TRUE);
	UpdateWindow(l_hWnd);
}

//////////////////////////////////////////////////////////////
//
//	void Cleanup(void)
//
//		We're about to exit window...
//		Clean EVERYTHING up
//
static void releaseConnectionWindowResources(void)
{
	LeaveGame();
	if (l_hSmallFont) DeleteObject(l_hSmallFont);
	if (gpBNet) {
		gpBNet->ShutDown();
		delete gpBNet;
		gpBNet = NULL;
	}
	KillTimer(l_hWnd,TIMER_ID);
}


///*************************************************************************
///*************************************************************************
//
//					BRODERNET ROUTINES
//
///*************************************************************************
///*************************************************************************



//////////////////////////////////////////////////////////////
//
//	xBOOL StartupBNet(char *szClassName, char *szWindowName)
//
//		Instantiate & Initialize BroderNet
//		Code supplied by Louis Ewans
//
static xBOOL StartupBNet(char *szClassName, char *szWindowName)
{
	gpBNet = new BNetBIC;

	if (!gpBNet) return FALSE;

	if (gpBNet->StartUp(BNET_APP_ID_BASE, APP_LANGUAGE,
						APP_CLASSNAME, APP_WINDOWNAME,
						APP_SETUPDPNAME,
						//BNetDir, FALSE)) {
						BNET_APP_INSTALLER_NAME, TRUE)) {
		// Error?
		if (gpBNet) {
			gpBNet->ShutDown();
			delete gpBNet;
			gpBNet = NULL;
		}
		return FALSE;
	}
	return TRUE;
}

//////////////////////////////////////////////////////////////
//
//	void  BNetSetupDPSession(LPDPSESSIONDESC2 pSession, LPDPNAME pPlayerName, UINT Command)
//
//		Customize a DirectPlay session in BroderNet
//		Code supplied by Louis Ewans
//
static void  BNetSetupDPSession(LPDPSESSIONDESC2 pSession, LPDPNAME pPlayerName, UINT Command)
{
	pSession->dwMaxPlayers = 8;
	pSession->dwFlags = DPSESSION_KEEPALIVE | DPSESSION_MIGRATEHOST;
	pSession->guidApplication = *gpGUID;
	return;
}

//////////////////////////////////////////////////////////////
//
//	xBOOL BNetStartDPGame(LPDIRECTPLAY2A pDP, LPDPNAME pPlayerName)
//
//		BroderNet has returned!!!
//		Start a DirectPlay session from the data provided
//		by BroderNet
//		Code supplied by Louis Ewans
//
static xBOOL BNetStartDPGame(LPDIRECTPLAY2A pDP, LPDPNAME pPlayerName)
{
	xBOOL fRet = TRUE;


	// Set  the session
	lpIDC = pDP;
	DPNAME dpName = *pPlayerName;
	char szName[128];

	strcpy(szName,dpName.lpszShortNameA);

	//debugMsg((DL+0,"BNetStartDPGame: created %d <%s>\n",l_fCreated,dpName.lpszShortNameA));
	//debugMsg((DL+0,"BNetStartDPGame: created %d <%s>\n",l_fCreated,szName));

	// Create Player
	HRESULT hr;
    if ((hr = lpIDC->CreatePlayer(&dcoID, &dpName,
                                  dphEvent,
								  NULL,0,0)) != DP_OK)
    {
        lpIDC->Close();
        lpIDC->Release();
        lpIDC = NULL;
		fRet = FALSE;

 		// Shutdown BNet
		if (gpBNet) {
			gpBNet->ShutDown();
			delete gpBNet;
			gpBNet = NULL;
		}

		MessageBox(l_hWnd,"Error creating a local player","Error",MB_OK);

		return FALSE;
    }
    //debugMsg((DL+0,"BNetStartDPGame: pre shutdown <%s>\n",dpName.lpszShortNameA));
    //debugMsg((DL+0,"BNetStartDPGame: pre shutdown <%s>\n",szName));

	// Shutdown BNet
	if (gpBNet) {
		gpBNet->ShutDown();
		delete gpBNet;
		gpBNet = NULL;
	}
    //debugMsg((DL+0,"BNetStartDPGame: post shutdown <%s>\n",dpName.lpszShortNameA));
    //debugMsg((DL+0,"BNetStartDPGame: post shutdown <%s>\n",szName));

	ChangeMode(MODE_WAITING);

	// Pass messages to startup window
	if (l_fCreated) {
		// Send myself a message
		//debugMsg((DL+0,"BNetStartDPGame: send msg to me <%s>\n",dpName.lpszShortNameA));
		//debugMsg((DL+0,"BNetStartDPGame: send msg to me <%s>\n",szName));
		handleLobbyPlayerNotification(xk_CN_ADDPLAYER,TRUE,szName,dcoID);

	}

	return fRet;
}

//////////////////////////////////////////////////////////////
//
//	void EnsureBNetWindowActive(void)
//
//		Ya gotta keep that BroderNet window in the front...
//		Code supplied by Louis Ewans
//
static void EnsureBNetWindowActive(void)
{
	if (gpBNet) {
		if (gpBNet->mhBNetWindow) {
			SetForegroundWindow(gpBNet->mhBNetWindow);
		}
		return;
	}
}

///*************************************************************************
///*************************************************************************
//
//					DIRECTPLAY ROUTINES
//
///*************************************************************************
///*************************************************************************

//////////////////////////////////////////////////////////////
//
//	BOOL FAR PASCAL EnumSP(LPGUID lpGuid, LPSTR lpDesc, DWORD dwMajorVersion,
//                       DWORD dwMinorVersion, LPVOID lpv)
//
//		Callback routine to add Session Providers to a listbox
//		It first checks to see if they're legal
//		Then it saves them along with their GUIDs
//		Code supplied by Microsoft
//
static BOOL FAR PASCAL EnumSP(LPGUID lpGuid, LPSTR lpDesc, DWORD dwMajorVersion,
                       DWORD dwMinorVersion, LPVOID lpv)
{
    LONG iIndex;
    HWND hWnd = (HWND) lpv;
    LPDIRECTPLAY lpDP=NULL;

#ifdef WARLORDS3_DEMO
	// Only allow IPX in demo
	if (strnicmp(lpDesc,"IPX",3)!=0) return TRUE;
#endif

	// See if we run this PC
	if (DirectPlayCreate(lpGuid, &lpDP, NULL) != DP_OK) return TRUE;
	lpDP->Release();

    iIndex = SendMessage(hWnd, LB_ADDSTRING, 0, (LPARAM) lpDesc);
    if (iIndex != LB_ERR) {
		LPGUID lpMyGuid = (LPGUID) GlobalAllocPtr(GHND, sizeof(GUID));
		if (!lpMyGuid) {
			CString s1,s2;
			//s1.LoadString(IDS_ERROR); 
			//s2.LoadString(IDS_ERROR_MEMORY);
			s1 = "Error";
			s2 = "Memory Allocation Error";
			MessageBox(l_hWnd,(LPCTSTR)s2,(LPCTSTR)s1,MB_ICONEXCLAMATION | MB_OK);
			releaseConnectionWindowResources();
			exit(0);
		}
		*lpMyGuid = *lpGuid;
        SendMessage(hWnd, LB_SETITEMDATA, iIndex, (LPARAM) lpMyGuid);
	}

    SetFocus(hWnd);
    SendMessage(hWnd, LB_SETCURSEL, 0, 0);
    return(TRUE);
}

//////////////////////////////////////////////////////////////
//
//	BOOL CreateOrConnect(int id)
//
//		Creates a DPlay session...
//		Depending on whether we are creating or connecting
//		it then creates a player as host
//		or looks for other games to connect to
//
static BOOL CreateOrConnect(int id)
{
	HRESULT hr;

	if (id < 0)
		id = SendMessage(l_hListboxSP,LB_GETCURSEL,0,0);
	if (id < 0) return FALSE;

	// Fresh game with nobody in it
	l_nCount = 0;

	if (l_fCreated) {

		// Create a game for this PC
		IsHost = TRUE;
		LPGUID  lpGuid;
		lpGuid = (LPGUID) SendMessage(l_hListboxSP,LB_GETITEMDATA, id, 0);
		hr = CreateDirectPlay2Interface(lpGuid);
		if (hr != DP_OK) {
			MessageBox(l_hWnd,"Error initializing DirectPlay","Error",MB_OK);
			return FALSE;
		}


		HRESULT hr;
		DPSESSIONDESC2 dpDesc;
		static GUID pGuid = MY_GUID;

		ZeroMemory(&dpDesc, sizeof(DPSESSIONDESC2));
		dpDesc.dwSize = sizeof(dpDesc);
		dpDesc.dwMaxPlayers = 8;
		dpDesc.dwFlags = DPSESSION_KEEPALIVE | DPSESSION_MIGRATEHOST;
		dpDesc.guidApplication = pGuid;
		dpDesc.lpszSessionNameA = gNetName;
    
		if ((hr = lpIDC->Open(&dpDesc,DPOPEN_CREATE)) != DP_OK)
		{
			lpIDC->Release();
			lpIDC = NULL;
			MessageBox(l_hWnd,"Error creating a session","Error",MB_OK);
			ChangeMode(MODE_CREATEORCONNECT);
			return FALSE;
		}

		DPNAME dpName;
		dpName.dwSize = sizeof(DPNAME);
		dpName.dwFlags = 0;
		dpName.lpszShortNameA = gNickName;
		dpName.lpszLongNameA = /*gNetName*/NULL;

		if ((hr = lpIDC->CreatePlayer(&dcoID, &dpName, dphEvent,
									  NULL,0,0)) != DP_OK)
		{
			lpIDC->Close();
			lpIDC->Release();
			lpIDC = NULL;
			MessageBox(l_hWnd,"Error creating a local player","Error",MB_OK);
			ChangeMode(MODE_CREATEORCONNECT);
			return FALSE;
		}


		ChangeMode(MODE_WAITING);

		// Send myself a message
		handleLobbyPlayerNotification(xk_CN_ADDPLAYER,TRUE,gNickName,dcoID);

	} else {

		// Look for another game to join to
		IsHost = FALSE;
		LPGUID  lpGuid;
		lpGuid = (LPGUID) SendMessage(l_hListboxSP,LB_GETITEMDATA, id, 0);
		hr = CreateDirectPlay2Interface(lpGuid);
		if (hr != DP_OK) {
			MessageBox(l_hWnd,"Error initializing DirectPlay","Error",MB_OK);
			return FALSE;
		}
		ChangeMode(MODE_CHOOSEGAME);

 		static GUID pGuid = MY_GUID;
		IsHost = FALSE;
		g_lpGuid = (LPGUID) &pGuid;	 

		// List the sessions
		static  LONG    iIndex;
		DPSESSIONDESC2 dpDesc;
		HRESULT hr = DP_OK + 10;
		HWND hWndCtl = l_hListboxGame;

		ZeroMemory(&dpDesc, sizeof(DPSESSIONDESC2));
		dpDesc.dwSize = sizeof(dpDesc);
		dpDesc.guidApplication = pGuid;
		// enum sessions with 5 second timeout
		WaitCursor();
		l_fSearching = TRUE;
		InvalidateRect(l_hWnd,&l_rectSearching,TRUE);
		UpdateWindow(l_hWnd);
		lpIDC->EnumSessions(&dpDesc, (DWORD)5000, EnumSession, (LPVOID) hWndCtl, DPENUMSESSIONS_AVAILABLE);
		l_fSearching = FALSE;
		InvalidateRect(l_hWnd,&l_rectSearching,TRUE);
		UpdateWindow(l_hWnd);
		ArrowCursor();


		if (SendMessage(l_hListboxGame,LB_GETCOUNT,0,0) <= 0) {
			MyDirectPlayDestroy();
			MessageBox(l_hWnd,"No sessions were found to connect to", "Error",	MB_ICONEXCLAMATION | MB_OK);
			ChangeMode(MODE_CHOOSECONNECTION);
			return FALSE;
		}
	}


	return TRUE;
}

//////////////////////////////////////////////////////////////
//
//	HRESULT CreateDirectPlay2Interface(LPGUID lpGuid)
//
//		Create a DPlay object...
//		Then query it for a DPlay2 object...
//
static HRESULT CreateDirectPlay2Interface(LPGUID lpGuid)
{
    HRESULT hr=E_FAIL;
    LPDIRECTPLAY lpDP=NULL;

    // create a DirectPlay1 interface
    if ((hr = DirectPlayCreate(lpGuid, &lpDP, NULL)) == DP_OK)
    {
        if (lpDP)
        {
            // query for a DirectPlay2(A) interface
            hr = lpDP->QueryInterface(IID_IDirectPlay2A,(LPVOID *)&lpIDC);
            // no longer need the DirectPlay1 interface
            lpDP->Release();
        }
    }

    return hr;
}


//////////////////////////////////////////////////////////////
//
//	int FAR PASCAL  EnumSession(DPSESSIONDESC2 const *lpDPGameDesc, 
//                            LPDWORD lpdwTimeOut, DWORD dwFlags, LPVOID lpContext)
//
//		List available games for a player to join
//		Callback routine to add Games to a listbox
//		It saves them along with their GUIDs
//		Code supplied by Microsoft
//
static int FAR PASCAL  EnumSession(DPSESSIONDESC2 const *lpDPGameDesc, 
                            LPDWORD lpdwTimeOut, DWORD dwFlags, LPVOID lpContext)
{
    LONG iIndex;
    HWND hWnd = (HWND) lpContext;


    if( dwFlags & DPESC_TIMEDOUT )
    {
        return FALSE;       // don't try again
    }

    iIndex = SendMessage(hWnd, LB_ADDSTRING, 0, (LPARAM) lpDPGameDesc->lpszSessionNameA);
    if (iIndex != LB_ERR) {
		LPGUID lpMyGuid = (LPGUID) GlobalAllocPtr(GHND, sizeof(GUID));
		if (!lpMyGuid) {
			MessageBox(l_hWnd,"Memory allocation error","Error",MB_ICONEXCLAMATION | MB_OK);
			releaseConnectionWindowResources();
			exit(0);
		}
		*lpMyGuid = lpDPGameDesc->guidInstance;
        SendMessage(hWnd, LB_SETITEMDATA, iIndex, (LPARAM) lpMyGuid);
	}

    SetFocus(hWnd);
    SendMessage(hWnd, LB_SETCURSEL, 0, 0);
    return(TRUE);

}

//////////////////////////////////////////////////////////////
//
//	HRESULT MyDirectPlayDestroy(void)
//
//		Destroy a DPlay object...
//		Kill, kill, kill, kill, kill, kill, kill......
//
static HRESULT MyDirectPlayDestroy(void)
{
	lpIDC->Close();
	lpIDC->Release();
	lpIDC = NULL;
	return DP_OK;
}


//////////////////////////////////////////////////////////////
//
//	BOOL JoinGame(int id)
//
//		Joins a player on a remote machine into 
//		an existing session
//
static BOOL JoinGame(int id)
{
    HRESULT hr;
    DPSESSIONDESC2 dpDesc;
 	static GUID *lpGuid,pGuid = MY_GUID;

	if (id < 0)
		id = SendMessage(l_hListboxGame,LB_GETCURSEL,0,0);
	if (id < 0) return FALSE;

    ZeroMemory(&dpDesc, sizeof(DPSESSIONDESC2));
    dpDesc.dwSize = sizeof(dpDesc);
    dpDesc.dwMaxPlayers = 8;
    dpDesc.dwFlags = DPSESSION_KEEPALIVE | DPSESSION_MIGRATEHOST;
    dpDesc.guidApplication = pGuid;
	lpGuid = (LPGUID) SendMessage(l_hListboxGame,LB_GETITEMDATA, id, 0);
    dpDesc.guidInstance = *lpGuid;
    dpDesc.lpszSessionNameA = gNetName;

    hr = lpIDC->Open(&dpDesc,DPOPEN_JOIN);
    if (hr != DP_OK)
    {
        lpIDC->Close();
        lpIDC->Release();
        lpIDC = NULL;
 		MessageBox(l_hWnd,"Error opening session","Error",MB_ICONEXCLAMATION | MB_OK);
		ChangeMode(MODE_CREATEORCONNECT);
		return FALSE;
    }

    ZeroMemory(&dpDesc, sizeof(DPSESSIONDESC2));
    dpDesc.dwSize = sizeof(dpDesc);
    dpDesc.dwMaxPlayers = 8;
    dpDesc.dwFlags = DPSESSION_KEEPALIVE | DPSESSION_MIGRATEHOST;
    dpDesc.guidApplication = pGuid;
    dpDesc.lpszSessionNameA = gNetName;

	DPNAME dpName;
	dpName.dwSize = sizeof(DPNAME);
	dpName.dwFlags = 0;
	dpName.lpszShortNameA = gNickName;
	dpName.lpszLongNameA = NULL;

    if ((hr = lpIDC->CreatePlayer(&dcoID, &dpName,
                                  dphEvent,
								  NULL,0,0)) != DP_OK)
    {
        lpIDC->Close();
        lpIDC->Release();
        lpIDC = NULL;
 		MessageBox(l_hWnd,"Error creating a player","Error",MB_ICONEXCLAMATION | MB_OK);
		ChangeMode(MODE_CREATEORCONNECT);
		return FALSE;
    }
	

	NEWPLAYERDATA npd;

	npd.dcoID = dcoID;
	strcpy(npd.szName,gNickName);

	//debugMsg((DL+0,"OnJoinnet: joining message %ld <%s>\n",dcoID,gNickName));
	SendGameMessage(MSG_NEWPLAYER,&npd,sizeof(npd),TRUE);
	//debugMsg((DL+0,"OnJoinnet: message sent\n"));

	ChangeMode(MODE_WAITING);

	return TRUE;
}

//////////////////////////////////////////////////////////////
//
//	BOOL LeaveGame(void)
//
//		Removes a player from a session
//
static BOOL LeaveGame(void)
{
	if (l_nMode != MODE_WAITING) return TRUE;

	if (l_fCreated) {
		// Close down the game
		SendGameMessage(MSG_STOPSETUP,NULL,0,TRUE);
	} else {
		// Remove the player from this game
		NEWPLAYERDATA npd;
		npd.dcoID = dcoID;
		strcpy(npd.szName,gNickName);
		SendGameMessage(MSG_REMOVEPLAYER,&npd,sizeof(npd),TRUE);
	}
	return TRUE;
}

//////////////////////////////////////////////////////////////
//
//	BOOL StartGame(void)
//
//		Sets a flag to tell the game it can start
//		We have all the player we want... yay!
//
static BOOL StartGame(void)
{
	if (l_fCreated) {
		SendGameMessage(MSG_GOTALLPLAYERS,l_aidSession,sizeof(l_aidSession),TRUE);
	}

	// Let's carry on...
	//PostQuitMessage(0);
	CanIStartNow = TRUE;

	return TRUE;
}



///*************************************************************************
///*************************************************************************
//
//					UTILITY ROUTINES
//
///*************************************************************************
///*************************************************************************

//////////////////////////////////////////////////////////////
//
//	void myDrawText(HDC hdc, int x, int y, char *str, char *font, int fsize, int centre, COLORREF col)
//
//		Simple routine to draw text in a window
//		It handles creating fonts & textcolors & bkmodes...
//
static void drawConnectionTextWithShadow(HDC hdc, int x, int y, char *str, char *font, int fsize, int centre, COLORREF col)
{
	SIZE size;

	HFONT hFont = CreateFont(-fsize, 0,0,0,0, 0,0,0,0, 0,0,0,0, font);
	if (hFont) {
		HFONT oldfont = (HFONT) SelectObject(hdc,hFont); 
		int bkmode = SetBkMode(hdc,TRANSPARENT);
		int txtcol = SetTextColor(hdc, col );

		GetTextExtentPoint(hdc,str,lstrlen(str),&size);
		if (centre) x-=size.cx/2;

		SetTextColor(hdc, RGB(0,0,0) );
		TextOut(hdc,x+1,y+1,str,lstrlen(str));

		SetTextColor(hdc, col );
		TextOut(hdc,x,y,str,lstrlen(str));


		SetTextColor(hdc,txtcol);  
		SetBkMode(hdc,bkmode);
		SelectObject(hdc,oldfont);	              
		DeleteObject(hFont);
	}
}

//////////////////////////////////////////////////////////////
//
//	void readResolution(void)
//
//		Read the Screen.ini file to find the resolution
//		0=640x480, 1=800x600, 2=1024x768
//
static void readResolution(void)
{
	CStdioFile f;
	char str[80];
	if (f.Open("SCREEN.INI",MY_READ)) {
		f.ReadString(str,40);
		f.Close();
		if (strncmp(str,"640",3)==0) {
			l_nResolution = 0;
		} else if (strncmp(str,"800",3)==0) {
			l_nResolution = 1;
		} else if (strncmp(str,"1024",4)==0) {
			l_nResolution = 2;
		} else {
			l_nResolution = 0;
		}
	} else {
		l_nResolution = 0;
	}
}

//////////////////////////////////////////////////////////////
//
//	void writeResolution(void)
//
//		Write the Screen.ini file to save the resolution
//		0=640x480, 1=800x600, 2=1024x768
//
static void writeResolution(void)
{
	CStdioFile f;
	char str[80];
	if (f.Open("SCREEN.INI",MY_WRITE)) {
		if (l_nResolution == 1)
			strcpy(str,"800 600 8 ");
		else if (l_nResolution == 2)
			strcpy(str,"1024 768 8 ");
		else
			strcpy(str,"640 480 8 ");
		f.WriteString(str);
		f.Close();
	} 
	xInitResolution();

}

//////////////////////////////////////////////////////////////
//
//	void readMovieQualitySetting(void)
//
//		Read the Video.ini file to find the resolution
//		0=None, 1=LoQuality, 2=HiQuality
//
static void readMovieQualitySetting(void)
{
	CStdioFile f;
	char str[80];
	if (f.Open("VIDEO.INI",MY_READ)) {
		f.ReadString(str,40);
		f.Close();
		if (strncmp(str,"0",1)==0) {
			l_nVideo = 0;
		} else if (strncmp(str,"1",1)==0) {
			l_nVideo = 1;
		} else if (strncmp(str,"2",1)==0) {
			l_nVideo = 2;
		} else {
			l_nVideo = 2;
		}
	} else {
		l_nVideo = 2;
	}
}

//////////////////////////////////////////////////////////////
//
//	void writeMovieQualitySetting(void)
//
//		Write the Video.ini file to save the resolution
//		0=None, 1=LoQuality, 2=HiQuality
//
static void writeMovieQualitySetting(void)
{
	CStdioFile f;
	char str[80];
	if (f.Open("VIDEO.INI",MY_WRITE)) {
		if (l_nVideo == 1)
			strcpy(str,"1 ");
		else if (l_nVideo == 2)
			strcpy(str,"2 ");
		else
			strcpy(str,"0 ");
		f.WriteString(str);
		f.Close();
	} 
}

//////////////////////////////////////////////////////////////
//
//	void readNames(void)
//
//		Read the Net.ini file to find the names
//			Your Name / Game Name
//
static void loadNetworkGameAndPlayerNames(void)
{
	// Check for names
	CStdioFile f;
	if (!f.Open("NET.INI",MY_READ)) {
		strcpy(gNickName,"Your Name");
		strcpy(gNetName,"Your Game");
	} else {
		char rdstr[256];
		f.ReadString(rdstr,255);
		rdstr[strlen(rdstr)-1] = 0;
		f.ReadString(rdstr,255);
		rdstr[strlen(rdstr)-1] = 0;
		strcpy(gNetName,rdstr);
		f.ReadString(rdstr,255);
		rdstr[strlen(rdstr)-1] = 0;
		strcpy(gNickName,rdstr);
		f.Close();
	}
}

//////////////////////////////////////////////////////////////
//
//	void writeNames(void)
//
//		Write the Net.ini file to save the names
//			Your Name / Game Name
//
static void saveNetworkGameAndPlayerNames(void)
{
	CStdioFile f;

	if (!f.Open("NET.INI",MY_WRITE)) {
		// Nothing to do
	} else {
		f.WriteString("NET\n");
		f.WriteString(gNetName);
		f.WriteString("\n");
		f.WriteString(gNickName);
		f.WriteString("\n");
		f.Close();
	}
}

//////////////////////////////////////////////////////////////
//
//	void WaitCursor(void)
//
//		Gimme an hourglass...
//
static void WaitCursor(void)
{
	HCURSOR hCurs = LoadCursor(NULL,IDC_WAIT);
	SetCursor(hCurs);
}

//////////////////////////////////////////////////////////////
//
//	void ArrowCursor(void)
//
//		Gimme an arrow...
//
static void ArrowCursor(void)
{
	HCURSOR hCurs = LoadCursor(NULL,IDC_ARROW);
	SetCursor(hCurs);
}


//////////////////////////////////////////////////////////////
//
//	void handleLobbyPlayerNotification(xWORD p_nMsg, BOOL fPlayerName, char *szText, xDWORD p_dcoID)
//
//		This callback routine informs me that I have a new
//		player on the system.
//		It can also tell me players have left, or to ABORT the game.
//		It can also tell me to begin a game (on a remote PC)
//		It is passed to SAGE with gComm.xSetCommNotify(lpfn)
//		when the Connection window is opened
//
static void handleLobbyPlayerNotification(xWORD p_nMsg, BOOL fPlayerName, char *szText, xDWORD p_dcoID)
{
	RECT rectName;
	int i,id;
	rectName.left = 50;
	rectName.top = 125;
	rectName.right = 350;
	rectName.bottom = 300;

	if (p_nMsg == xk_CN_ADDPLAYER) {

		// Check if we have him already
		for (i=0;i<l_nCount;i++) {
			if (l_aidSession[i] == p_dcoID) {
				return;
			}
		}

		//debugMsg((DL+0,"myPlayerMsg: entry %d <%s>\n",l_nCount,szText));
		if (fPlayerName && p_dcoID != -1) {
			strncpy(gPlayerNames[l_nCount],szText,k_MCNAME);
			gPlayerNames[l_nCount][k_MCNAME] = 0;
			l_aidSession[l_nCount++] = p_dcoID;
		}
		//debugMsg((DL+0,"myPlayerMsg: exit\n"));
		if (fPlayerName) {
			InvalidateRect(l_hWnd,&rectName,TRUE);
			UpdateWindow(l_hWnd);
		}

		if (l_fCreated && l_nCount > 1) {
			// If I am the host, then I should send
			// a series of messages to whoever just joined
			for (i=0;i<l_nCount;i++) {
				NEWPLAYERDATA npd;
				npd.dcoID = l_aidSession[i];
				strcpy(npd.szName,gPlayerNames[i]);

				SendGameMessage(MSG_NEWPLAYER,&npd,sizeof(npd),TRUE);
				/*
				xMESSAGE msg,myMsg;
				int nBytes,nOldSize;
				msg.nMessage = MSG_NEWPLAYER;
				msg.nFromPlayer = xCommMyNumber();
				msg.lMessageId = xk_SYS_ID;
				memcpy(msg.baData, &npd, sizeof(npd));
				nOldSize = nBytes = sizeof(npd) + 2*sizeof(xWORD) + sizeof(xDWORD) + sizeof(xDWORD);
				if (nBytes & 0x03) {
					nBytes += 4;
					nBytes &= 0xfffc;
					ZeroMemory(&myMsg, nBytes);
				}
				memcpy(&myMsg , &msg, nOldSize);
				if (lpIDC) {

					HRESULT hr;
					DWORD  send_to = npd.dcoID;
					do {
    					hr = lpIDC->Send( dcoID,   // From
        								send_to, // send to everybody
                 						0,
                 						(LPSTR)&myMsg,
                 						nBytes);
						if (hr == DP_OK) {
							break;
						}

					} while (hr == DPERR_BUSY);
				}
				*/


			}
		}

	} else if (p_nMsg == xk_CN_ABORT) {

		MessageBox(l_hWnd,"The host has cancelled this game","Error",MB_OK);
		ChangeMode(MODE_SINGLEMULTIPLAYER);
		l_fDestroyDirectPlay = TRUE;

	} else if (p_nMsg == xk_CN_REMOVEPLAYER) {

		// Find out who...
		for (i=0;i<l_nCount;i++) {
			if (l_aidSession[i] == p_dcoID) {
				id = i;
				break;
			}
		}

		// Move everyone down one
		for (i=id;i<l_nCount-1;i++) {
			strcpy(gPlayerNames[i],gPlayerNames[i+1]);
			l_aidSession[i] = l_aidSession[i+1];
		}
		gPlayerNames[i][0] = 0;
		l_aidSession[i] = -1;
		l_nCount--;

		InvalidateRect(l_hWnd,&rectName,TRUE);
		UpdateWindow(l_hWnd);

	} else if (p_nMsg == xk_CN_BEGIN) {

		// The host has one of these built in!
		//PostQuitMessage(0);
		CanIStartNow = TRUE;
	}

	return;
}

#define MAX_MYSTRING 8
static char *loadConnectionResourceString(UINT id)
{
	static CString s[MAX_MYSTRING];
	static xWORD   s_idx=0;
	xWORD old_idx;

	if (!s[s_idx].LoadString(id)) {
		s[s_idx] = "";
	}
	old_idx = s_idx;
	s_idx = (s_idx+1)%MAX_MYSTRING;

	return (char *)((LPCTSTR)s[old_idx]);
}

