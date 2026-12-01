// std_conn.cpp

//////////////////////////////////////////////////////////////////////////////////////////////////
//
//		This module creates a connection using Direct Play & Sage4.
//
//			To use it you will need a number of things:
//
//				STD_CONN.CPP			- This File
//				STD_CONN.H				- Include File
//				CONNECT.BMP				- Copy the IDB_CONNECT bitmap resource
//				5 dialogs				- IDD_CHOOSEPROVIDER
//										- IDD_Q_CREATE
//										- IDD_Q_SELSESSION
//										- IDD_Q_WAITCONNECT
//										- IDD_Q_WAITNOTIFY
//
//			You will also need to call the following lines of code from your main module:
//
//				> #include "std_conn.h"
//				> 
//				> if (gComm.xOpen("NET.INI",fnCommCallback, CreateStdConnection)) {
//				> 	return FALSE;
//				> }
//
//			Where: 	NET.INI				- Contains a 3 line network setup (NET/SOLO,name,nickname)
//					fnCommCallback		- Is a Sage3 comms callback function
//					CreateStdConnection - Is the name of a setup routine in std_conn.cpp
//
//
//////////////////////////////////////////////////////////////////////////////////////////////////

#define INITGUID

#include <stdafx.h>
#include <sage4.h>
#include "resource.h"
#include "std_conn.h"

// This (MY_GUID) must be unique for every new game (but not every version of it!)
// Use UUIDGEN.EXE which is in the MSVC20\BIN directory
// There is no need to register this number with Microsoft (!)

//#undef INITGUID
#undef DEFINE_GUID
#define DEFINE_GUID(name, l, w1, w2, b1, b2, b3, b4, b5, b6, b7, b8) \
    const GUID CDECL FAR name

DEFINE_GUID(MY_GUID,0x6777EDE0,0x2FB6,0x11CF,0xA2,0xD5,0x44,0x45,0x53,0x54,0x00,0x00);


// The only reason to change anything below here is if you want to customize the
// connection interface (draw a piccy on the dialog, or add a new button, etc...)


// ......................Directplay Variables................................................

LPGUID                  g_lpGuid;
HANDLE                  dphEvent = NULL;
char					szMyName[32];

#define TIMER_ID 1
#define TIMER_RATE 200

//..........................Local Functions.................................................

static void newPlayerMsg(HWND hDlg, BOOL fPlayerName, char *szText);
static int GetProvider(void);
static int CreateGame(void);
static int GetGame(void);
static BOOL WaitForOthers(void);
static BOOL WaitToStart(void);
static BOOL CALLBACK DlgProcChooseProvider(HWND hDlg, UINT msg, WPARAM wParam, LPARAM lParam);
static BOOL CALLBACK DlgProcQCreate (HWND hDlg, UINT msg, WPARAM wParam, LPARAM lParam);
static BOOL CALLBACK DlgProcSelSession (HWND hDlg, UINT msg, WPARAM wParam, LPARAM lParam);
static BOOL CALLBACK DlgProcWaitConnect (HWND hDlg, UINT msg, WPARAM wParam, LPARAM lParam);
static BOOL CALLBACK DlgProcWaitNotify (HWND hDlg, UINT msg, WPARAM wParam, LPARAM lParam);
static BOOL FAR PASCAL EnumSP(LPGUID lpGuid, LPSTR lpDesc, DWORD dwMajorVersion,
                       DWORD dwMinorVersion, LPVOID lpv);



// ......................Directplay Code................................................
      

xWORD CreateStdConnection(LPSTR FullName, LPSTR NickName)
{
    HRESULT hr;
    DPSESSIONDESC dpDesc;
	int create_or_connect;
	GUID pGuid = MY_GUID;

    // Be sure we aren't already initialized.
    if (lpIDC != NULL)
    {
        return( xk_ERROR_COMMABORT );
    }

	gComm.xSetCommNotify(newPlayerMsg);

    GetProvider();

    if (lpIDC == NULL)
        return(xk_ERROR_COMMABORT);

	create_or_connect = CreateGame();

    switch( create_or_connect)
    {
    case 1:             // Create
        IsHost = TRUE;
        memset(&dpDesc, 0x00, sizeof(DPSESSIONDESC));
        dpDesc.dwSize = sizeof(dpDesc);
        dpDesc.dwMaxPlayers = 16;
        dpDesc.dwFlags = DPOPEN_CREATESESSION;
        dpDesc.guidSession = pGuid;
        strcpy( dpDesc.szSessionName, FullName);
        
        if ((hr = lpIDC->Open(&dpDesc)) != DP_OK)
        {
            lpIDC->Release();
            lpIDC = NULL;
            return(xk_ERROR_COMMABORT);
        }

        
        break;

    case 2:             // Connect
        IsHost = FALSE;
        g_lpGuid = (LPGUID) &pGuid;

        GetGame();

        if (lpIDC == NULL)
            return(xk_ERROR_COMMABORT);

        break;

    default:
        return(xk_ERROR_COMMABORT);
    }

    if ((hr = lpIDC->CreatePlayer(&dcoID, NickName,
                                  "Demo Player", &dphEvent)) != DP_OK)
    {
        lpIDC->Close();
        lpIDC->Release();
        lpIDC = NULL;
        return(xk_ERROR_COMMABORT);
    }

	switch (create_or_connect) {

		case 1: // Create
			strcpy(szMyName, NickName);
			if (!WaitForOthers()) 
			{
            	lpIDC->Release();
            	lpIDC = NULL;
            	return(xk_ERROR_COMMABORT);
			}	
			break;

		case 2:	// Connect
			SendGameMessage(MSG_NEWPLAYER,NickName,strlen(NickName)+1,TRUE);
			if (!WaitToStart()) {
	        	lpIDC->Release();
            	lpIDC = NULL;
            	return(xk_ERROR_COMMABORT);
			}
			break;
	}
    
    return(xk_NO_ERROR);

}


static int GetProvider()
{
  return(DialogBox (NULL, (LPCTSTR)IDD_CHOOSEPROVIDER, HWND_DESKTOP,
                    (DLGPROC)DlgProcChooseProvider));
}

static int CreateGame()
{
  return(DialogBox (NULL, (LPCTSTR) IDD_Q_CREATE, HWND_DESKTOP, 
                    (DLGPROC) DlgProcQCreate));
}

static int GetGame()
{

  return(DialogBox (NULL, (LPCTSTR) IDD_SELSESSION, HWND_DESKTOP, 
                    (DLGPROC) DlgProcSelSession));
}

static BOOL WaitForOthers(void)
{
  return(DialogBox (NULL, (LPCTSTR) IDD_WAITCONNECT, HWND_DESKTOP, 
                    (DLGPROC) DlgProcWaitConnect));
}

static BOOL WaitToStart(void)
{
  return(DialogBox (NULL, (LPCTSTR) IDD_WAITNOTIFY, HWND_DESKTOP, 
                    (DLGPROC) DlgProcWaitNotify));
}

static void newPlayerMsg(HWND hDlg, BOOL fPlayerName, char *szText)
{
	char str[80];
	HWND hWndCtl;

	if (fPlayerName) {
		sprintf(str,"   %s has joined",szText);
	} else {
		strcpy(str,szText);
	}
    hWndCtl = GetDlgItem(hDlg, IDC_JOINED);
	if (hWndCtl)
		SendMessage(hWndCtl, LB_ADDSTRING, 0, (LPARAM) str);
	return;
}


static BOOL CALLBACK DlgProcChooseProvider(HWND hDlg, UINT msg, WPARAM wParam, LPARAM lParam)
{
    LPGUID  lpGuid;
    static  LONG    iIndex;
    static  HWND hWndCtl;
    
    switch (msg)
    {
    case WM_INITDIALOG:

        hWndCtl = GetDlgItem(hDlg, IDC_LIST1);
        if (hWndCtl == NULL)
        {
            EndDialog(hDlg, TRUE);
            return(TRUE);
        }
        DirectPlayEnumerate(EnumSP, (LPVOID) hWndCtl);
        SetFocus(hWndCtl);
        SendMessage(hWndCtl, LB_SETCURSEL, 0, 0);
        return(FALSE);

    case WM_COMMAND:
        switch( HIWORD(wParam))
        {
        case LBN_SELCHANGE:
            iIndex = SendMessage((HWND) lParam, LB_GETCURSEL, 0, 0);
            hWndCtl = (HWND) lParam;
            return(FALSE);

        case LBN_DBLCLK:
            iIndex = SendMessage((HWND) lParam, LB_GETCURSEL, 0, 0);
            if (iIndex != LB_ERR)
            {
                lpGuid = (LPGUID) SendMessage((HWND) lParam, LB_GETITEMDATA, iIndex, 0);
                DirectPlayCreate(lpGuid, &lpIDC, NULL);
                EndDialog(hDlg, TRUE);
                return(TRUE);
            }
            break;

        case 0:
            if (LOWORD(wParam) == IDOK)
            {
                if (iIndex != LB_ERR)
                {
                    lpGuid = (LPGUID) SendMessage(hWndCtl, LB_GETITEMDATA, iIndex, 0);
                    if (lpGuid)
                    {
                        DirectPlayCreate(lpGuid, &lpIDC, NULL);
                        EndDialog(hDlg, TRUE);
                    }
                    else
                        EndDialog(hDlg, FALSE);
                    return(TRUE);
                }
            }
            else if (LOWORD(wParam) == IDCANCEL)
            {
                EndDialog(hDlg, FALSE);
                return(TRUE);
            }
            break;

        }
    }
    return (FALSE);
}

static BOOL FAR PASCAL EnumSession(LPDPSESSIONDESC lpDPGameDesc, LPVOID lpContext, 
                            LPDWORD lpdwTimeOut, DWORD dwFlags)
{
    LONG iIndex;
    HWND hWnd = (HWND) lpContext;

    if( dwFlags & DPESC_TIMEDOUT )
    {
        return FALSE;       // don't try again
    }

    iIndex = SendMessage(hWnd, LB_ADDSTRING, 0, (LPARAM) lpDPGameDesc->szSessionName);
    if (iIndex != LB_ERR)
        SendMessage(hWnd, LB_SETITEMDATA, iIndex, (LPARAM) lpDPGameDesc->dwSession);

    SetFocus(hWnd);
    SendMessage(hWnd, LB_SETCURSEL, 0, 0);
    return(TRUE);

}

static BOOL FAR PASCAL EnumSP(LPGUID lpGuid, LPSTR lpDesc, DWORD dwMajorVersion,
                       DWORD dwMinorVersion, LPVOID lpv)
{
    LONG iIndex;
    HWND hWnd = (HWND) lpv;

    iIndex = SendMessage(hWnd, LB_ADDSTRING, 0, (LPARAM) lpDesc);
    if (iIndex != LB_ERR)
        SendMessage(hWnd, LB_SETITEMDATA, iIndex, (LPARAM) lpGuid);

    SetFocus(hWnd);
    SendMessage(hWnd, LB_SETCURSEL, 0, 0);
    return(TRUE);
}


static BOOL CALLBACK DlgProcQCreate (HWND hDlg, UINT msg, WPARAM wParam, LPARAM lParam)
{
	HBITMAP hBM;

    switch (msg)
    {

	case WM_PAINT:
		hBM = LoadBitmap(gSage.xGetInstance(), MAKEINTRESOURCE(IDB_CONNECT));
		if (hBM) {
			RECT r;
			HDC hDC;
			HDC hMemDC;

			hDC = GetDC(hDlg);
			hMemDC = CreateCompatibleDC(NULL);
			SelectObject(hMemDC,hBM);
			GetClientRect(hDlg,&r);
			StretchBlt(hDC,(r.right-r.left+1)/2 - 250/2,5,250,200, hMemDC,0,0,250,200, SRCCOPY);
			DeleteObject(hBM);
			DeleteDC(hMemDC);
			ReleaseDC(hDlg,hDC);
		}
		break;

    case WM_COMMAND:
        switch(wParam)
        {
        case IDC_CREATE:
            EndDialog(hDlg, 1);
            return(TRUE);

        case IDC_CONNECT:
            EndDialog(hDlg, 2);
            return(TRUE);

        case IDCANCEL:
            EndDialog(hDlg, -1);
            return(TRUE);
        }
        break;

    }
    return(FALSE);
}

static BOOL CALLBACK DlgProcWaitConnect (HWND hDlg, UINT msg, WPARAM wParam, LPARAM lParam)
{
	xWORD nNumber;

    switch (msg)
    {
    case WM_INITDIALOG:

		gComm.xCommNotify(hDlg,FALSE,"Game has been created...");
		gComm.xCommNotify(hDlg,TRUE, szMyName);
      	if (!SetTimer(hDlg,TIMER_ID,TIMER_RATE,NULL)) 
      	{
			EndDialog(hDlg, FALSE);
  			return TRUE;
  		}
    	return(FALSE);

    case WM_COMMAND:
        switch(wParam)
        {
        case IDOK:
			nNumber = gComm.xPlayerNumber();
			SendGameMessage(MSG_GOTALLPLAYERS,&nNumber,sizeof(nNumber),TRUE);
			KillTimer(hDlg,TIMER_ID);
            EndDialog(hDlg, 1);
            return(TRUE);

        case IDCANCEL:
			SendGameMessage(MSG_STOPSETUP,NULL,0,TRUE);
			KillTimer(hDlg,TIMER_ID);
            EndDialog(hDlg, 0);
            return(TRUE);
        }
        break;

	case WM_TIMER:
		if (BailOut) {
			KillTimer(hDlg,TIMER_ID);
            EndDialog(hDlg, FALSE);
            return(TRUE);
		} else {
			hWaitDlg = hDlg;
			ReceiveGameMessages();
		}
		break;

    }
    return(FALSE);
}

static BOOL CALLBACK DlgProcWaitNotify (HWND hDlg, UINT msg, WPARAM wParam, LPARAM lParam)
{
	HBITMAP hBM;

    switch (msg)
    {
    case WM_INITDIALOG:
      	if (!SetTimer(hDlg,TIMER_ID,TIMER_RATE,NULL)) 
      	{
			EndDialog(hDlg, FALSE);
  			return TRUE;
  		}
    	return(FALSE);

    case WM_COMMAND:
        switch(wParam)
        {
        case IDCANCEL:
			SendGameMessage(MSG_STOPSETUP,NULL,0,TRUE);
 			KillTimer(hDlg,TIMER_ID);
            EndDialog(hDlg, FALSE);
            return(TRUE);
        }
        break;

	case WM_TIMER:
		if (BailOut) {
			KillTimer(hDlg,TIMER_ID);
            EndDialog(hDlg, FALSE);
            return(TRUE);
		} else if (CanIStartNow) {
	 		KillTimer(hDlg,TIMER_ID);
			EndDialog(hDlg, TRUE);
            return(TRUE);
		} else {
			ReceiveGameMessages();
		}
		break;

	case WM_PAINT:
		hBM = LoadBitmap(gSage.xGetInstance(), MAKEINTRESOURCE(IDB_CONNECT));
		if (hBM) {
			RECT r;
			HDC hDC;
			HDC hMemDC;

			hDC = GetDC(hDlg);
			hMemDC = CreateCompatibleDC(NULL);
			SelectObject(hMemDC,hBM);
			GetClientRect(hDlg,&r);
			StretchBlt(hDC,(r.right-r.left+1)/2 - 250/2,5,250,200, hMemDC,0,0,250,200, SRCCOPY);
			DeleteObject(hBM);
			DeleteDC(hMemDC);
			ReleaseDC(hDlg,hDC);
		}
		break;

    }
    return(FALSE);
}

static BOOL CALLBACK DlgProcSelSession (HWND hDlg, UINT msg, WPARAM wParam, LPARAM lParam)
{
    static  LONG    iIndex;
    static  HWND hWndCtl;
    DPSESSIONDESC dpDesc;
    HRESULT hr = DP_OK + 10;

    switch (msg)
    {
    case WM_INITDIALOG:

        hWndCtl = GetDlgItem(hDlg, IDC_LB_SESSION);
        if (hWndCtl == NULL)
        {
            EndDialog(hDlg, TRUE);
            return(TRUE);
        }
        memset(&dpDesc, 0x00, sizeof(DPSESSIONDESC));
        dpDesc.dwSize = sizeof(dpDesc);
        dpDesc.guidSession = *g_lpGuid;
        // enum sessions with 5 second timeout
        lpIDC->EnumSessions(&dpDesc, (DWORD)5000, EnumSession, (LPVOID) hWndCtl, (DWORD)NULL);

        SetFocus(hWndCtl);
        return(FALSE);

    case WM_COMMAND:

        switch( HIWORD(wParam))
        {
        case LBN_SELCHANGE:
            iIndex = SendMessage((HWND) lParam, LB_GETCURSEL, 0, 0);
            hWndCtl = (HWND) lParam;
            return(FALSE);

        case 0:
            if (LOWORD(wParam) == IDCANCEL)
            {
                lpIDC->Close();
                lpIDC->Release();
                lpIDC = NULL;
                EndDialog(hDlg, FALSE);
                return(TRUE);
            }
            //
            // Fall Through.
            //
        case LBN_DBLCLK:
            if (HIWORD(wParam) == LBN_DBLCLK)
            {
                hWndCtl = (HWND) lParam;
                iIndex = SendMessage(hWndCtl, LB_GETCURSEL, 0, 0);
            }

            if (iIndex != LB_ERR)
            {
                memset(&dpDesc, 0x00, sizeof(DPSESSIONDESC));
                dpDesc.dwSize       = sizeof(dpDesc);
                dpDesc.guidSession  = *g_lpGuid;
                dpDesc.dwFlags      = DPOPEN_OPENSESSION;
                dpDesc.dwSession    = SendMessage((HWND) hWndCtl, LB_GETITEMDATA, iIndex, 0);
                hr = lpIDC->Open(&dpDesc);

                if (hr != DP_OK)
                {
                    lpIDC->Close();
                    lpIDC->Release();
                    lpIDC = NULL;
                    EndDialog(hDlg, FALSE);
                }

                EndDialog(hDlg, TRUE);
                return(TRUE);

            }
        }
    }
    return (FALSE);
}





