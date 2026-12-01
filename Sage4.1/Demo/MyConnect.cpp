// MyConnect.cpp : implementation file
//

//#define INCLUDE_LOBBY

#define NEW_STUFF 1

#define INITGUID

#include <sage4.h>
#include "resource.h"
#include "MyConnect.h"

#ifdef NEW_STUFF
#include <dplobby.h>
#include <APP00100.h>
#include <BIC.h>

BNetBIC *gpBNet=NULL;

#endif

#include <debug.h>
#define DL 0

// This (MY_GUID) must be unique for every new game (but not every version of it!)
// Use UUIDGEN.EXE which is in the MSDEV\BIN directory
// There is no need to register this number with Microsoft (!)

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

#define k_MCNAME 40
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
static HWND l_hButtonSinglePlayer;
static HWND l_hButtonMultiPlayer;
static HWND l_hButtonBroderNet;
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
static void Cleanup(void);

static xBOOL StartupBNet(char *szClassName, char *szWindowName);
static void  BNetSetupDPSession(LPDPSESSIONDESC2 pSession, LPDPNAME pPlayerName, UINT Command);
static xBOOL BNetStartDPGame(LPDIRECTPLAY2A pDP, LPDPNAME pPlayerName);
static void EnsureBNetWindowActive(void);

#define CONNECTCLASS "ConnectClass"
#define CONNECTNAME  "Warlords 3"
#define DEFAULTFONT  "Black Chancery"

#define APP_CLASSNAME CONNECTCLASS
#define APP_WINDOWNAME CONNECTNAME
#define APP_SETUPDPNAME BNetSetupDPSession
#define APP_STARTDPNAME BNetStartDPGame
#define BNetDir "C:\\BNETC"

static void myDrawText(HDC hdc, int x, int y, char *str, char *font=DEFAULTFONT, int size=24, int centre=TRUE, COLORREF col=RGB(255,255,255));
static void readResolution(void);
static void writeResolution(void);
static void readVideo(void);
static void writeVideo(void);
static void readNames(void);
static void writeNames(void);
static void WaitCursor(void);
static void ArrowCursor(void);


static BOOL CreateOrConnect(int id);
static BOOL JoinGame(int id);
static BOOL LeaveGame(void);
static BOOL StartGame(void);
static HRESULT MyDirectPlayCreate(LPGUID lpGuid);
static HRESULT MyDirectPlayDestroy(void);

static void myPlayerMsg(xWORD p_nMsg, BOOL fPlayerName, char *szText, xDWORD p_dcoID=-1);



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

xWORD openConnectionWindow(LPSTR FullName, LPSTR NickName)
{
	l_hInstance = AfxGetInstanceHandle();
	WNDCLASS wc;
	HWND hWnd;
	int show = SW_SHOW;

	debugMsg((DL+0,"openConnectionWindow entry\n"));

	strcpy(gNetName,FullName);
	strcpy(gNickName,NickName);
	gComm.xSetCommNotify(myPlayerMsg);
	gComm.xSetGUID((GUID *) &MY_GUID);

	// Get a small font for listboxes
	l_hSmallFont = CreateFont(-14, 0,0,0,0, 0,0,0,0, 0,0,0,0, "Arial");

	// Register a Class
	wc.style = 0;
	wc.lpfnWndProc = WndProc;
	wc.cbClsExtra = 0;
	wc.cbWndExtra = 0;
	wc.hInstance = l_hInstance;
	wc.hIcon = LoadIcon(NULL,IDI_APPLICATION);
	wc.hCursor = LoadCursor(NULL,IDC_ARROW);
	wc.hbrBackground = (HBRUSH) /*GetStockObject(BLACK_BRUSH)*/NULL;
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
	readVideo();
	readNames();

	// Initial Mode
	ChangeMode(MODE_NULL);
	ChangeMode(MODE_SINGLEMULTIPLAYER);

	MSG msg;
	while (!CanIStartNow && GetMessage(&msg,NULL,0,0)) {
		TranslateMessage(&msg);
		DispatchMessage(&msg);
	}

	if (l_hSmallFont) DeleteObject(l_hSmallFont);
	if (gpBNet) {
		delete gpBNet;
		gpBNet = NULL;
	}
	KillTimer(l_hWnd,TIMER_ID);
	DestroyWindow(l_hWnd);

	debugMsg((DL+0,"openConnectionWindow exit\n"));

	return xk_NO_ERROR;
}

///*************************************************************************
///*************************************************************************
//
//					WINDOWS MESSAGE HANDLER
//
///*************************************************************************
///*************************************************************************


LRESULT CALLBACK WndProc(HWND hwnd, UINT msg, WPARAM wParam, LPARAM lParam)
{
	char str[128];

	switch (msg) {
	case WM_DESTROY:
		if (!CanIStartNow) {
			PostQuitMessage(0);
			Cleanup();
			exit(0);
		}
		return 0;
	case WM_CREATE:
		ShowWindow(hwnd,SW_SHOW);
		return 0;
	case WM_PAINT:
		OnPaint(hwnd);
		return 0;
	case WM_ACTIVATEAPP:
		if (gpBNet) {
			EnsureBNetWindowActive();
		}
		return 0;
	case WM_TIMER:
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
				Cleanup();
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
		return 0;
	case WM_COMMAND:
		if (HIWORD(wParam) == BN_CLICKED) {
			switch (LOWORD(wParam)) {
			case BUTTON_SINGLEPLAYER:
				gComm.xSetPlayerNumber(1);
				//PostQuitMessage(0);
				CanIStartNow = TRUE;
				break;
			case BUTTON_MULTIPLAYER:
				ChangeMode(MODE_CREATEORCONNECT);
				break;
			case BUTTON_BRODERNET:
				if (!StartupBNet(CONNECTCLASS,CONNECTNAME)) {
					MessageBox(l_hWnd,"Error starting BroderNet","Error",MB_OK);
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
				writeVideo();
				break;
			case BUTTON_VIDEO1:
				l_nVideo = 1;
				writeVideo();
				break;
			case BUTTON_VIDEO2:
				l_nVideo = 2;
				writeVideo();
				break;
			case BUTTON_CREATE:
				SendMessage(l_hButtonEditName,WM_GETTEXT,79,(LPARAM)str);
				strcpy(gNickName,str);
				writeNames();
				l_fCreated = TRUE;
				ChangeMode(MODE_CHOOSECONNECTION);
				break;
			case BUTTON_CONNECT:
				SendMessage(l_hButtonEditName,WM_GETTEXT,79,(LPARAM)str);
				strcpy(gNickName,str);
				writeNames();
				l_fCreated = FALSE;
				ChangeMode(MODE_CHOOSECONNECTION);
				break;
			case BUTTON_CANCEL:
				if (l_nMode == MODE_CREATEORCONNECT) {
					SendMessage(l_hButtonEditName,WM_GETTEXT,79,(LPARAM)str);
					strcpy(gNickName,str);
					writeNames();
					ChangeMode(MODE_SINGLEMULTIPLAYER);
				} else if (l_nMode == MODE_CHOOSECONNECTION) {
					if (l_fCreated) {
						SendMessage(l_hButtonEditGame,WM_GETTEXT,79,(LPARAM)str);
						strcpy(gNetName,str);
						writeNames();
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
				if (l_fCreated) {
					SendMessage(l_hButtonEditGame,WM_GETTEXT,79,(LPARAM)str);
					strcpy(gNetName,str);
					writeNames();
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
		debugMsg((DL+1,"WndProc: osMSG_BNET_START_UP\n"));
		gpBNet = new BNetBIC;
		if (gpBNet->StartUp(BNET_APP_ID_BASE, BNET_LANGUAGE_ID_US,
							APP_CLASSNAME, APP_WINDOWNAME,
							APP_SETUPDPNAME,BNetDir,FALSE)) {
			// Error?
			delete gpBNet;
			gpBNet = NULL;
		}
		debugMsg((DL+1,"WndProc: done start message\n"));
		return 0;

	case osMSG_SHUTDOWN:
	case osMSG_BNET_UPDATE_RESTART:
		if (gpBNet) {
			debugMsg((DL+1,"WndProc: osMSG_SHUTDOWN/osMSG_BNET_UPDATE_RESTART\n"));
			xWORD ExitValue = gpBNet->osMessage(msg, wParam, lParam);
			if (ExitValue != appMSG_NONE) {
				if (GetForegroundWindow() != hwnd)
					SetForegroundWindow(hwnd);
				switch (ExitValue) {
				case appMSG_JOIN_GAME:
				case appMSG_CREATE_GAME:
					if (ExitValue == appMSG_CREATE_GAME) {
						debugMsg((DL+1,"WndProc: appMSG_CREATE_GAME\n"));
						l_fCreated = TRUE;
						IsHost = TRUE;
					} else {
						debugMsg((DL+1,"WndProc: appMSG_JOIN_GAME\n"));
						l_fCreated = FALSE;
						IsHost = FALSE;
					}
					// Start your game based on your session in gpBNet
					strcpy(gNickName,gpBNet->mpDPPlayerName->lpszShortNameA);
					if (APP_STARTDPNAME(gpBNet->mpDPSession,
										gpBNet->mpDPPlayerName)) {
						// Go to start up screen
					}
					debugMsg((DL+1,"WndProc: Done APP_STARTDPNAME\n"));
					break;
				case appMSG_CANCELED:
					// User did not select any games
					debugMsg((DL+1,"WndProc: appMSG_CANCELED\n"));
					break;
				}
				if (gpBNet) {
					debugMsg((DL+1,"WndProc: shutting down BNet\n"));
					gpBNet->ShutDown();
					delete gpBNet;
					gpBNet = NULL;
				}
			}
		}
		debugMsg((DL+1,"WndProc: done update/restart message\n"));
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
	}

	// Heading text
	myDrawText(hdc,296,10,"Warlords 3 - Startup Screen",DEFAULTFONT,36,TRUE,RGB(255,255,200));
	myDrawText(hdc,482,100,"Screen Resolution",DEFAULTFONT,16,TRUE,RGB(255,255,200));
	myDrawText(hdc,482,230,"Video Playback",   DEFAULTFONT,16,TRUE,RGB(255,255,200));


	switch (l_nMode) {
	case MODE_NULL:
		break;
	case MODE_SINGLEMULTIPLAYER:
		break;
	case MODE_CREATEORCONNECT:
		myDrawText(hdc,52,110,"Player Name:",DEFAULTFONT,20,FALSE,RGB(255,255,200));
		break;
	case MODE_CHOOSECONNECTION:
		if (l_fCreated) {
			myDrawText(hdc,52,101,"Game Name:",DEFAULTFONT,20,FALSE,RGB(255,255,200));
			myDrawText(hdc,182,136,"Select a Connection Method",DEFAULTFONT,20,TRUE,RGB(255,255,200));
		} else {
			myDrawText(hdc,182,100,"Select a Connection Method",DEFAULTFONT,20,TRUE,RGB(255,255,200));
		}
		break;
	case MODE_CHOOSEGAME:
		if (l_fSearching)
			myDrawText(hdc,182,100,"Searching for games...",DEFAULTFONT,20,TRUE,RGB(255,255,200));
		else
			myDrawText(hdc,182,100,"Choose a game to connect to",DEFAULTFONT,20,TRUE,RGB(255,255,200));
		break;
	case MODE_WAITING:
		if (l_fCreated)
			myDrawText(hdc,182,100,"Waiting for other players to join",DEFAULTFONT,20,TRUE,RGB(255,255,200));
		else
			myDrawText(hdc,182,100,"Waiting for host to start game",DEFAULTFONT,20,TRUE,RGB(255,255,200));
		for (i=0;i<l_nCount;i++) {
			sprintf(str,"%s has joined",gPlayerNames[i]);
			myDrawText(hdc,182,130+i*21,str,DEFAULTFONT,18,TRUE,RGB(200,200,200));
		}
		break;
	}

	EndPaint(hWnd,&ps);
}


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
		DestroyWindow(l_hButtonBroderNet);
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

		// Resolution
		l_hButtonVideo0 = CreateWindow("Button","No Video",WS_CHILD|WS_VISIBLE|BS_AUTORADIOBUTTON|BS_PUSHLIKE|WS_GROUP,
									422,250,120,25,
									l_hWnd,(HMENU)BUTTON_VIDEO0,
									l_hInstance,&show);
		l_hButtonVideo1 = CreateWindow("Button","Small Video",WS_CHILD|WS_VISIBLE|BS_AUTORADIOBUTTON|BS_PUSHLIKE,
									422,280,120,25,
									l_hWnd,(HMENU)BUTTON_VIDEO1,
									l_hInstance,&show);
		l_hButtonVideo2 = CreateWindow("Button","Large Video",WS_CHILD|WS_VISIBLE|BS_AUTORADIOBUTTON|BS_PUSHLIKE,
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
		break;
	case MODE_SINGLEMULTIPLAYER:
		l_hButtonSinglePlayer = CreateWindow("Button","Single Player",WS_CHILD|WS_VISIBLE|BS_DEFPUSHBUTTON|WS_GROUP,
									82,120,200,40,
									l_hWnd,(HMENU)BUTTON_SINGLEPLAYER,
									l_hInstance,&show);
		l_hButtonMultiPlayer = CreateWindow("Button","Multi Player",WS_CHILD|WS_VISIBLE|BS_PUSHBUTTON|WS_GROUP,
									82,190,200,40,
									l_hWnd,(HMENU)BUTTON_MULTIPLAYER,
									l_hInstance,&show);
		l_hButtonBroderNet = CreateWindow("Button","BroderNet",WS_CHILD|WS_VISIBLE|BS_PUSHBUTTON|WS_GROUP,
									82,260,200,40,
									l_hWnd,(HMENU)BUTTON_BRODERNET,
									l_hInstance,&show);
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

static void Cleanup(void)
{
	LeaveGame();
	if (l_hSmallFont) DeleteObject(l_hSmallFont);
	if (gpBNet) {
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



static xBOOL StartupBNet(char *szClassName, char *szWindowName)
{
	gpBNet = new BNetBIC;

	if (!gpBNet) return FALSE;

	if (gpBNet->StartUp(BNET_APP_ID_BASE, BNET_LANGUAGE_ID_US,
						APP_CLASSNAME, APP_WINDOWNAME,
						APP_SETUPDPNAME,BNetDir,FALSE)) {
		// Error?
		delete gpBNet;
		gpBNet = NULL;
		return FALSE;
	}
	return TRUE;
}

static void  BNetSetupDPSession(LPDPSESSIONDESC2 pSession, LPDPNAME pPlayerName, UINT Command)
{
	pSession->dwMaxPlayers = 8;
	pSession->dwFlags = DPSESSION_KEEPALIVE | DPSESSION_MIGRATEHOST;
	pSession->guidApplication = *gpGUID;
	return;
}

static xBOOL BNetStartDPGame(LPDIRECTPLAY2A pDP, LPDPNAME pPlayerName)
{
	xBOOL fRet = TRUE;

	debugMsg((DL+2,"BNetStartDPGame: entry\n"));

	// Set  the session
	lpIDC = pDP;

	if (!pDP) debugMsg((DL+2,"BNetStartDPGame: null dplay\n"));

	// Create Player
	HRESULT hr;
    if ((hr = lpIDC->CreatePlayer(&dcoID, pPlayerName,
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

	debugMsg((DL+2,"BNetStartDPGame: created a player\n"));

	// Shutdown BNet
	if (gpBNet) {
		gpBNet->ShutDown();
		delete gpBNet;
		gpBNet = NULL;
	}
	debugMsg((DL+2,"BNetStartDPGame: delete BroderNet\n"));

	ChangeMode(MODE_WAITING);

	debugMsg((DL+2,"BNetStartDPGame: MODE_WAITING\n"));

	// Pass messages to startup window
	if (l_fCreated) {
		// Send myself a message
		myPlayerMsg(xk_CN_ADDPLAYER,TRUE,pPlayerName->lpszShortNameA,dcoID);

	}

	debugMsg((DL+2,"BNetStartDPGame: exit\n"));
	return fRet;
}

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

static BOOL FAR PASCAL EnumSP(LPGUID lpGuid, LPSTR lpDesc, DWORD dwMajorVersion,
                       DWORD dwMinorVersion, LPVOID lpv)
{
    LONG iIndex;
    HWND hWnd = (HWND) lpv;
    LPDIRECTPLAY lpDP=NULL;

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
			Cleanup();
			exit(0);
		}
		*lpMyGuid = *lpGuid;
        SendMessage(hWnd, LB_SETITEMDATA, iIndex, (LPARAM) lpMyGuid);
	}

    SetFocus(hWnd);
    SendMessage(hWnd, LB_SETCURSEL, 0, 0);
    return(TRUE);
}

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
		hr = MyDirectPlayCreate(lpGuid);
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
		myPlayerMsg(xk_CN_ADDPLAYER,TRUE,gNickName,dcoID);

	} else {

		// Look for another game to join to
		IsHost = FALSE;
		LPGUID  lpGuid;
		lpGuid = (LPGUID) SendMessage(l_hListboxSP,LB_GETITEMDATA, id, 0);
		hr = MyDirectPlayCreate(lpGuid);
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

static HRESULT MyDirectPlayCreate(LPGUID lpGuid)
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
			Cleanup();
			exit(0);
		}
		*lpMyGuid = lpDPGameDesc->guidInstance;
        SendMessage(hWnd, LB_SETITEMDATA, iIndex, (LPARAM) lpMyGuid);
	}

    SetFocus(hWnd);
    SendMessage(hWnd, LB_SETCURSEL, 0, 0);
    return(TRUE);

}

static HRESULT MyDirectPlayDestroy(void)
{
	lpIDC->Close();
	lpIDC->Release();
	lpIDC = NULL;
	return DP_OK;
}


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

static void myDrawText(HDC hdc, int x, int y, char *str, char *font, int fsize, int centre, COLORREF col)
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

static void readVideo(void)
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

static void writeVideo(void)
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

static void readNames(void)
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

static void writeNames(void)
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

static void WaitCursor(void)
{
	HCURSOR hCurs = LoadCursor(NULL,IDC_WAIT);
	SetCursor(hCurs);
}

static void ArrowCursor(void)
{
	HCURSOR hCurs = LoadCursor(NULL,IDC_ARROW);
	SetCursor(hCurs);
}


static void myPlayerMsg(xWORD p_nMsg, BOOL fPlayerName, char *szText, xDWORD p_dcoID)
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


