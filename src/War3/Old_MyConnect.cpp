// MyConnect.cpp : implementation file
//

// LOCALIZATION FRIENDLY

#include <stdafx.h>

#define INITGUID

#include <sage4.h>
#include "resource.h"
#include "MyConnect.h"
//#include "xlobby.h"

#include <debug.h>
#define DL 0

// This (MY_GUID) must be unique for every new game (but not every version of it!)
// Use UUIDGEN.EXE which is in the MSDEV\BIN directory
// There is no need to register this number with Microsoft (!)

//#define MYDEFINE_GUID(var,l0,w0,w1,c0,c1,c2,c3,c4,c5,c6,c7)  const GUID var = {l0,w0,w1,c0,c1,c2,c3,c4,c5,c6,c7};

//MYDEFINE_GUID(MY_GUID,0x6777EDE0,0x2FB6,0x11CF,0xA2,0xD5,0x44,0x45,0x53,0x54,0x00,0x00);
DEFINE_GUID(MY_GUID,0x6777EDE0,0x2FB6,0x11CF,0xA2,0xD5,0x44,0x45,0x53,0x54,0x00,0x00);
//const GUID CDECL FAR MY_GUID;


//
// The only reason to change anything below here is if you want to customize the
// connection interface (draw a piccy on the dialog, or add a new button, etc...)
//

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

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


#define TIMER_ID 1
#define TIMER_RATE 200


static BOOL FAR PASCAL EnumSP(LPGUID lpGuid, LPSTR lpDesc, DWORD dwMajorVersion,
                       DWORD dwMinorVersion, LPVOID lpv);
static BOOL FAR PASCAL EnumSession(DPSESSIONDESC2 const *lpDPGameDesc, 
                            LPDWORD lpdwTimeOut, DWORD dwFlags, LPVOID lpContext);
static void newPlayerMsg(HWND hDlg, BOOL fPlayerName, char *szText, xDWORD p_dcoID=-1);

static HRESULT MyDirectPlayCreate(LPGUID lpGuid);



xWORD CreateMyConnection(LPSTR FullName, LPSTR NickName)
{
	xWORD i;

	for (i=0;i<MYCONNECT_MAX;i++)
		gPlayerNames[i][0] = 0;

	//if (xLaunchedByLobby()) return xk_NO_ERROR;
        
	// Manually configure the settings
	MyConnect mc;
	gComm.xSetCommNotify(newPlayerMsg);
	gComm.xSetGUID((GUID *) &MY_GUID);
	mc.DoModal();
	if (mc.IsOK()) return xk_NO_ERROR;
    return xk_ERROR_COMMABORT;
}


/////////////////////////////////////////////////////////////////////////////
// MyConnect dialog


MyConnect::MyConnect(CWnd* pParent /*=NULL*/)
	: CDialog(MyConnect::IDD, pParent)
{
	//{{AFX_DATA_INIT(MyConnect)
	m_iIsNetworkGame = -1;
	m_sNetID = _T("");
	m_sName = _T("");
	//}}AFX_DATA_INIT

	m_fOK = TRUE;
	m_fCreated = TRUE;
	m_fDPStarted = FALSE;
	m_iDPIndex = -2;
	m_iResolution = 0;
}


void MyConnect::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(MyConnect)
	DDX_Control(pDX, IDC_NETID, m_editNetID);
	DDX_Control(pDX, IDC_NAME, m_editName);
	DDX_Control(pDX, IDC_TYPE0, m_buttType);
	DDX_Control(pDX, IDOK, m_buttOK);
	DDX_Control(pDX, IDC_JOINNET, m_buttJoinGame);
	DDX_Control(pDX, IDC_CANCELNET, m_buttCancelGame);
	DDX_Control(pDX, IDC_CREATENET, m_buttCreate);
	DDX_Control(pDX, IDC_CONNECTNET, m_buttConnect);
	DDX_Control(pDX, IDC_LISTPROVIDER, m_lbProvider);
	DDX_Control(pDX, IDC_LISTGAME, m_lbGame);
	DDX_Radio(pDX, IDC_TYPE0, m_iIsNetworkGame);
	DDX_Text(pDX, IDC_NETID, m_sNetID);
	DDV_MaxChars(pDX, m_sNetID, 15);
	DDX_Text(pDX, IDC_NAME, m_sName);
	DDV_MaxChars(pDX, m_sName, 15);
	DDX_Radio(pDX, IDC_RADIO640, m_iResolution);
	//}}AFX_DATA_MAP
}


BEGIN_MESSAGE_MAP(MyConnect, CDialog)
	//{{AFX_MSG_MAP(MyConnect)
	ON_BN_CLICKED(IDC_TYPE0, OnType0)
	ON_BN_CLICKED(IDC_TYPE1, OnType1)
	ON_BN_CLICKED(IDC_CREATENET, OnCreatenet)
	ON_BN_CLICKED(IDC_CONNECTNET, OnConnectnet)
	ON_LBN_DBLCLK(IDC_LISTPROVIDER, OnDblclkListprovider)
	ON_BN_CLICKED(IDC_CANCELNET, OnCancelnet)
	ON_BN_CLICKED(IDC_JOINNET, OnJoinnet)
	ON_WM_TIMER()
	ON_LBN_DBLCLK(IDC_LISTGAME, OnDblclkListgame)
	ON_BN_CLICKED(IDC_RADIO1024, OnRadio1024)
	ON_BN_CLICKED(IDC_RADIO640, OnRadio640)
	ON_BN_CLICKED(IDC_RADIO800, OnRadio800)
	ON_BN_CLICKED(IDC_BRODERNET, OnBrodernet)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// MyConnect message handlers

int MyConnect::DoModal() 
{
	// TODO: Add your specialized code here and/or call the base class
	
	// Read data from the resolution file SCREEN.INI
	CStdioFile f;
	char str[80];
	if (f.Open("SCREEN.INI",MY_READ)) {
		f.ReadString(str,40);
		f.Close();
		if (strncmp(str,"640",3)==0) {
			m_iResolution = 0;
		} else if (strncmp(str,"800",3)==0) {
			m_iResolution = 1;
		} else if (strncmp(str,"1024",4)==0) {
			m_iResolution = 2;
		} else {
			m_iResolution = 0;
		}
	} else {
		m_iResolution = 0;
	}
	
	return CDialog::DoModal();
}

BOOL MyConnect::OnInitDialog() 
{
	CDialog::OnInitDialog();
	
	// TODO: Add extra initialization here

	// Default to a solo game
	m_iIsNetworkGame = 0;

	// Check for names
	CStdioFile f;
	if (!f.Open("NET.INI",MY_READ)) {

		srand( (unsigned)time( NULL ) );
		int iRand = rand();
		char idstr[16];
		sprintf(idstr,"PC%06d",iRand);
		m_sNetID = idstr;
		m_sName = "Elvis";
	} else {

		char rdstr[256];
		f.ReadString(rdstr,255);
		rdstr[strlen(rdstr)-1] = 0;
		f.ReadString(rdstr,255);
		rdstr[strlen(rdstr)-1] = 0;
		m_sNetID = rdstr;
		f.ReadString(rdstr,255);
		rdstr[strlen(rdstr)-1] = 0;
		m_sName = rdstr;
		f.Close();
	}

	MY_SEND_DATA;

    if (!SetTimer(TIMER_ID,TIMER_RATE,NULL)) 
    {
		exit(0);
  	}

	SetButtonsForSolo();

	
	return TRUE;  // return TRUE unless you set the focus to a control
	              // EXCEPTION: OCX Property Pages should return FALSE
}

void MyConnect::OnOK() 
{
	// TODO: Add extra validation here

	MY_RETRIEVE_DATA;

	m_fOK = TRUE;

	// Write out NET.INI file
	CStdioFile f;
	if (m_iIsNetworkGame) {
		if (!f.Open("NET.INI",MY_WRITE)) {
			m_fOK = FALSE;
		} else {
			f.WriteString("NET\n");
			f.WriteString((LPCTSTR)m_sNetID);
			f.WriteString("\n");
			f.WriteString((LPCTSTR)m_sName);
			f.WriteString("\n");
			f.Close();
		}
	} else {
		if (!f.Open("NET.INI",MY_WRITE)) {
			m_fOK = FALSE;
		} else {
			f.WriteString("NET\n");
			f.WriteString((LPCTSTR)m_sNetID);
			f.WriteString("\n");
			f.WriteString((LPCTSTR)m_sName);
			f.WriteString("\n");
			f.Close();
		}
	}

	if (m_iIsNetworkGame) {
		if (m_fCreated) {
			SendGameMessage(MSG_GOTALLPLAYERS,l_aidSession,sizeof(l_aidSession),TRUE);
		}
	} else {
		gComm.xSetPlayerNumber(1);
	}
	
	KillTimer(TIMER_ID);

#if PRINT_PLAYERNUMBERS
	WDEBUG1("I am player %d",gComm.xMyNumber());
#endif

	CDialog::OnOK();
}

void MyConnect::OnCancel() 
{
	// TODO: Add extra cleanup here

	m_fOK = FALSE;
	KillTimer(TIMER_ID);

	if (m_fDPStarted) {
		SendGameMessage(MSG_STOPSETUP,NULL,0,TRUE);
		if (lpIDC)
			lpIDC->Close();
	}
	
	CDialog::OnCancel();
}

void MyConnect::OnType0() 
{
	// TODO: Add your control notification handler code here
	
	if (m_fDPStarted) return;

	MY_RETRIEVE_DATA;

	// Solo game - clear everything
	SetButtonsForSolo();
}

void MyConnect::OnType1() 
{
	// TODO: Add your control notification handler code here


	if (m_fDPStarted) return;

	MY_RETRIEVE_DATA;

	// Network game - get providers
	SetButtonsForNet();
	
}

void MyConnect::SetButtonsForSolo(void)
{
	if (!m_fDPStarted) {
		m_lbProvider.ResetContent();
	}
	m_lbGame.ResetContent();
	m_lbProvider.EnableWindow(FALSE);
	m_lbGame.EnableWindow(FALSE);

	m_buttConnect.EnableWindow(FALSE);
	m_buttCreate.EnableWindow(FALSE);
	m_buttCancelGame.EnableWindow(FALSE);
	m_buttJoinGame.EnableWindow(FALSE);

	m_buttType.EnableWindow(TRUE);

	m_buttOK.EnableWindow(TRUE);

	m_iIsNetworkGame = 0;

	MY_SEND_DATA;
}

void MyConnect::SetButtonsForNet(void)
{
	if (m_fDPStarted) {
		m_lbProvider.EnableWindow(FALSE);
	} else {
		m_lbProvider.ResetContent();
		m_lbProvider.EnableWindow(TRUE);
	}
	m_lbGame.ResetContent();
	m_lbGame.EnableWindow(FALSE);

	m_buttConnect.EnableWindow(TRUE);
	m_buttCreate.EnableWindow(TRUE);
	m_buttCancelGame.EnableWindow(FALSE);
	m_buttJoinGame.EnableWindow(FALSE);
	m_buttOK.EnableWindow(FALSE);

	if (!m_fDPStarted) {
		m_buttType.EnableWindow(TRUE);
	} else {
		m_buttType.EnableWindow(FALSE);
	}

	// Get the providers
	if (!m_fDPStarted) {
		HWND hWndCtl = m_lbProvider.m_hWnd;
		DirectPlayEnumerate(EnumSP, (LPVOID) hWndCtl);
		m_lbProvider.SetFocus();
		m_lbProvider.SendMessage(LB_SETCURSEL, 0, 0);
	}

	m_iIsNetworkGame = 1;

	MY_SEND_DATA;
}

void MyConnect::SetButtonsForCreate(void)
{
	MY_RETRIEVE_DATA;

	m_lbGame.ResetContent();
	m_lbGame.EnableWindow(FALSE);
	m_lbProvider.EnableWindow(FALSE);

	m_buttConnect.EnableWindow(FALSE);
	m_buttCreate.EnableWindow(FALSE);
	m_buttCancelGame.EnableWindow(TRUE);
	m_buttJoinGame.EnableWindow(FALSE);
	m_buttOK.EnableWindow(TRUE);
	m_buttType.EnableWindow(FALSE);

	m_editName.EnableWindow(FALSE);
	m_editNetID.EnableWindow(FALSE);

	m_fCreated = TRUE;

	MY_SEND_DATA;

    HRESULT hr;
    DPSESSIONDESC2 dpDesc;
	static GUID pGuid = MY_GUID;
	strcpy(gNickName,(LPCTSTR)m_sName);
	strcpy(gNetName,(LPCTSTR)m_sNetID);

    IsHost = TRUE;
    ZeroMemory(&dpDesc, sizeof(DPSESSIONDESC2));
    dpDesc.dwSize = sizeof(dpDesc);
    dpDesc.dwMaxPlayers = 8;
    dpDesc.dwFlags = DPSESSION_KEEPALIVE | DPSESSION_MIGRATEHOST;
    dpDesc.guidApplication = pGuid;
    strcpy(gNetName, (char *)(LPCTSTR)m_sNetID);
    dpDesc.lpszSessionNameA = gNetName;
    
    if ((hr = lpIDC->Open(&dpDesc,DPOPEN_CREATE)) != DP_OK)
    {
        lpIDC->Release();
        lpIDC = NULL;
        exit(0);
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
		CString s1,s2;
		s1.LoadString(IDS_ERROR);
		s2.LoadString(IDS_ERROR_CREATEPLAYER);
		MessageBox((LPCTSTR)s2,(LPCTSTR)s1,	MB_ICONEXCLAMATION | MB_OK);
        exit(0);
    }

	l_nCount = 0;

	// Start writing the text
	CString gc;
	gc.LoadString(IDS_GAMECREATED);
	gComm.xCommNotify(m_hWnd,FALSE,(char *)(LPCTSTR)gc,-1);
	gComm.xCommNotify(m_hWnd,TRUE, (char *)(LPCTSTR)m_sName,dcoID);

	MY_SEND_DATA;



}


void MyConnect::SetButtonsForConnect(void)
{
	m_lbGame.ResetContent();
	m_lbGame.EnableWindow(TRUE);
	m_lbProvider.EnableWindow(FALSE);

	m_buttConnect.EnableWindow(FALSE);
	m_buttCreate.EnableWindow(FALSE);
	m_buttCancelGame.EnableWindow(FALSE);
	m_buttJoinGame.EnableWindow(FALSE);
	m_buttOK.EnableWindow(FALSE);
	m_buttType.EnableWindow(FALSE);


 	static GUID pGuid = MY_GUID;
    IsHost = FALSE;
    g_lpGuid = (LPGUID) &pGuid;	 

	// List the sessions
    static  LONG    iIndex;
    DPSESSIONDESC2 dpDesc;
    HRESULT hr = DP_OK + 10;
	HWND hWndCtl = m_lbGame.m_hWnd;

    ZeroMemory(&dpDesc, sizeof(DPSESSIONDESC2));
    dpDesc.dwSize = sizeof(dpDesc);
    dpDesc.guidApplication = pGuid;
    // enum sessions with 5 second timeout
    lpIDC->EnumSessions(&dpDesc, (DWORD)5000, EnumSession, (LPVOID) hWndCtl, DPENUMSESSIONS_AVAILABLE);


	if (m_lbGame.GetCount() <= 0) {
		CString s1,s2;
		s1.LoadString(IDS_NOSESSIONS);
		s2.LoadString(IDS_NOSESSIONS_MSG);
		MessageBox((LPCTSTR)s2,(LPCTSTR)s1,	MB_ICONEXCLAMATION | MB_OK);
		SetButtonsForNet();
		return;
	}

	m_buttConnect.EnableWindow(FALSE);
	m_buttCreate.EnableWindow(FALSE);
	m_buttCancelGame.EnableWindow(TRUE);
	m_buttJoinGame.EnableWindow(TRUE);
	m_buttOK.EnableWindow(FALSE);

	m_fCreated = FALSE;


	MY_SEND_DATA;
}



void MyConnect::SetButtonsForJoin(void)
{
	m_lbGame.ResetContent();
	m_lbGame.EnableWindow(FALSE);
	m_lbProvider.EnableWindow(FALSE);

	m_buttConnect.EnableWindow(FALSE);
	m_buttCreate.EnableWindow(FALSE);
	m_buttCancelGame.EnableWindow(FALSE);
	m_buttJoinGame.EnableWindow(FALSE);
	m_buttOK.EnableWindow(FALSE);
	m_buttType.EnableWindow(FALSE);

	m_editName.EnableWindow(FALSE);
	m_editNetID.EnableWindow(FALSE);



	CString s1,s2;
	s1.LoadString(IDS_JOINEDGAME);
	s2.LoadString(IDS_WAITINGFOROTHERS);
	m_lbGame.AddString((LPCTSTR)s1);
	m_lbGame.AddString((LPCTSTR)s2);


	MY_SEND_DATA;
}





void MyConnect::OnDblclkListprovider() 
{
	// TODO: Add your control notification handler code here
	OnConnectnet();
	
}

void MyConnect::OnCreatenet() 
{
	// TODO: Add your control notification handler code here


	MY_RETRIEVE_DATA;

	HCURSOR hCurs = LoadCursor(NULL,IDC_WAIT);
	SetCursor(hCurs);

	// We have created a game
	LPGUID  lpGuid;
	int     iIndex = m_lbProvider.GetCurSel();
	if (!m_fDPStarted || m_iDPIndex != iIndex) {
		lpGuid = (LPGUID) m_lbProvider.SendMessage(LB_GETITEMDATA, iIndex, 0);
		MyDirectPlayCreate(lpGuid);
		m_fDPStarted = TRUE;
		m_iDPIndex = iIndex;
	}

	SetButtonsForCreate();
	
	hCurs = LoadCursor(NULL,IDC_ARROW);
	SetCursor(hCurs);

}

void MyConnect::OnConnectnet() 
{
	// TODO: Add your control notification handler code here
	

	MY_RETRIEVE_DATA;

	HCURSOR hCurs = LoadCursor(NULL,IDC_WAIT);
	SetCursor(hCurs);

	// We are connecting to a game
	LPGUID  lpGuid;
	int     iIndex = m_lbProvider.GetCurSel();
	if (!m_fDPStarted || m_iDPIndex != iIndex) {
		lpGuid = (LPGUID) m_lbProvider.SendMessage(LB_GETITEMDATA, iIndex, 0);
		MyDirectPlayCreate(lpGuid);
		m_fDPStarted = TRUE;
		m_iDPIndex = iIndex;
	}

	SetButtonsForConnect();
	
	hCurs = LoadCursor(NULL,IDC_ARROW);
	SetCursor(hCurs);
}


void MyConnect::OnCancelnet() 
{
	// TODO: Add your control notification handler code here

	if (m_fCreated) {
		// Chuck all players off
		SendGameMessage(MSG_STOPSETUP,NULL,0,TRUE);
		lpIDC->Close();
		// One step back
		exit(0);
	} else {
		// Leave a game
		SendGameMessage(MSG_STOPSETUP,NULL,0,TRUE);
		lpIDC->Close();
		// One step back
		exit(0);
	}
	
}

void MyConnect::OnJoinnet() 
{
	// TODO: Add your control notification handler code here

	MY_RETRIEVE_DATA;

	strcpy(gNickName,(LPCTSTR)m_sName);
	strcpy(gNetName,(LPCTSTR)m_sNetID);

    HRESULT hr;
    DPSESSIONDESC2 dpDesc;
	int iIndex;
 	static GUID *lpGuid,pGuid = MY_GUID;

	iIndex = m_lbGame.GetCurSel();
    //memset(&dpDesc, 0x00, sizeof(DPSESSIONDESC));
    //dpDesc.dwSize       = sizeof(dpDesc);
    //dpDesc.guidApplication = pGuid;
    //dpDesc.dwFlags      = DPOPEN_OPENSESSION;

    ZeroMemory(&dpDesc, sizeof(DPSESSIONDESC2));
    dpDesc.dwSize = sizeof(dpDesc);
    dpDesc.dwMaxPlayers = 8;
    dpDesc.dwFlags = DPSESSION_KEEPALIVE | DPSESSION_MIGRATEHOST;
    dpDesc.guidApplication = pGuid;
	lpGuid = (LPGUID) m_lbGame.GetItemData(iIndex);
    dpDesc.guidInstance = *lpGuid;
    strcpy(gNetName, (char *)(LPCTSTR)m_sNetID);
    dpDesc.lpszSessionNameA = gNetName;

    hr = lpIDC->Open(&dpDesc,DPOPEN_JOIN);
    if (hr != DP_OK)
    {
        lpIDC->Close();
        lpIDC->Release();
        lpIDC = NULL;
		CString s1,s2;
		s1.LoadString(IDS_ERROR);
		s2.LoadString(IDS_ERROR_OPENSESSION);
 		MessageBox((LPCTSTR)s2,(LPCTSTR)s1,	MB_ICONEXCLAMATION | MB_OK);
        exit(0);
    }

    ZeroMemory(&dpDesc, sizeof(DPSESSIONDESC2));
    dpDesc.dwSize = sizeof(dpDesc);
    dpDesc.dwMaxPlayers = 8;
    dpDesc.dwFlags = DPSESSION_KEEPALIVE | DPSESSION_MIGRATEHOST;
    dpDesc.guidApplication = pGuid;
    strcpy(gNetName, (char *)(LPCTSTR)m_sNetID);
    dpDesc.lpszSessionNameA = gNetName;

	DPNAME dpName;
	dpName.dwSize = sizeof(DPNAME);
	dpName.dwFlags = 0;
	dpName.lpszShortNameA = gNickName;
	dpName.lpszLongNameA = gNetName;

    if ((hr = lpIDC->CreatePlayer(&dcoID, &dpName,
                                  dphEvent,
								  NULL,0,0)) != DP_OK)
    {
        lpIDC->Close();
        lpIDC->Release();
        lpIDC = NULL;
		CString s1,s2;
		s1.LoadString(IDS_ERROR);
		s2.LoadString(IDS_ERROR_CREATEPLAYER);
		MessageBox((LPCTSTR)s2,(LPCTSTR)s1,	MB_ICONEXCLAMATION | MB_OK);
        exit(0);
    }

	NEWPLAYERDATA npd;

	npd.dcoID = dcoID;
	strcpy(npd.szName,gNickName);

	//debugMsg((DL+0,"OnJoinnet: joining message %ld <%s>\n",dcoID,gNickName));
	SendGameMessage(MSG_NEWPLAYER,&npd,sizeof(npd),TRUE);
	//debugMsg((DL+0,"OnJoinnet: message sent\n"));

	SetButtonsForJoin();
	
}



////////////////////////////////////////////////////////////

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
			s1.LoadString(IDS_ERROR);
			s2.LoadString(IDS_ERROR_MEMORY);
			MessageBox(NULL,(LPCTSTR)s2,(LPCTSTR)s1,MB_ICONEXCLAMATION | MB_OK);
			exit(0);
		}
		*lpMyGuid = *lpGuid;
        SendMessage(hWnd, LB_SETITEMDATA, iIndex, (LPARAM) lpMyGuid);
	}

    SetFocus(hWnd);
    SendMessage(hWnd, LB_SETCURSEL, 0, 0);
    return(TRUE);
}

static void newPlayerMsg(HWND hDlg, BOOL fPlayerName, char *szText, xDWORD p_dcoID)
{
	char str[80];
	HWND hWndCtl;

	//debugMsg((DL+0,"newPlayerMsg: entry %d <%s>\n",l_nCount,szText));

	if (fPlayerName) {
		CString s1;
		s1.LoadString(IDS_JOINED);
		sprintf(str,(LPCTSTR)s1,szText);
	} else {
		strcpy(str,szText);
	}
    hWndCtl = GetDlgItem(hDlg, IDC_LISTGAME);
	if (hWndCtl)
		SendMessage(hWndCtl, LB_ADDSTRING, 0, (LPARAM) str);

	if (fPlayerName && p_dcoID != -1) {
		strncpy(gPlayerNames[l_nCount],szText,k_MCNAME);
		gPlayerNames[l_nCount][k_MCNAME] = 0;
		l_aidSession[l_nCount++] = p_dcoID;
	}
	//debugMsg((DL+0,"newPlayerMsg: exit\n"));
	return;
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
			CString s1,s2;
			s1.LoadString(IDS_ERROR);
			s2.LoadString(IDS_ERROR_MEMORY);
			MessageBox(NULL,(LPCTSTR)s2,(LPCTSTR)s1,MB_ICONEXCLAMATION | MB_OK);
			exit(0);
		}
		*lpMyGuid = lpDPGameDesc->guidInstance;
        SendMessage(hWnd, LB_SETITEMDATA, iIndex, (LPARAM) lpMyGuid);
	}

    SetFocus(hWnd);
    SendMessage(hWnd, LB_SETCURSEL, 0, 0);
    return(TRUE);

}



void MyConnect::OnTimer(UINT nIDEvent) 
{
	// TODO: Add your message handler code here and/or call default
	if (BailOut) {
		KillTimer(TIMER_ID);
		CString s1,s2;
		s1.LoadString(IDS_ABORTED);
		s2.LoadString(IDS_ABORTED_MSG);
		MessageBox((LPCTSTR)s2,(LPCTSTR)s1,	MB_ICONEXCLAMATION | MB_OK);
        exit(0);
	} else if (CanIStartNow && !m_fCreated) {

		m_fOK = TRUE;
		KillTimer(TIMER_ID);

#if PRINT_PLAYERNUMBERS
		WDEBUG1("I am player %d",gComm.xMyNumber());
#endif

		// Write out NET.INI file
		MY_RETRIEVE_DATA;
		CStdioFile f;
		if (m_iIsNetworkGame) {
			if (!f.Open("NET.INI",MY_WRITE)) {
				m_fOK = FALSE;
			} else {
				f.WriteString("NET\n");
				f.WriteString((LPCTSTR)m_sNetID);
				f.WriteString("\n");
				f.WriteString((LPCTSTR)m_sName);
				f.WriteString("\n");
				f.Close();
			}
		} else {
			if (!f.Open("NET.INI",MY_WRITE)) {
				m_fOK = FALSE;
			} else {
				f.WriteString("NET\n");
				f.WriteString((LPCTSTR)m_sNetID);
				f.WriteString("\n");
				f.WriteString((LPCTSTR)m_sName);
				f.WriteString("\n");
				f.Close();
			}
		}
		CDialog::OnOK();
	} else {
		hWaitDlg = m_hWnd;
		ReceiveGameMessages();
	}
	
	CDialog::OnTimer(nIDEvent);
}

void MyConnect::OnDblclkListgame() 
{
	// TODO: Add your control notification handler code here
	OnJoinnet();	
}

void MyConnect::OnRadio1024() 
{
	// TODO: Add your control notification handler code here

	CStdioFile f;
	char str[80];
	if (f.Open("SCREEN.INI",MY_WRITE)) {
		strcpy(str,"1024 768 8 ");
		f.WriteString(str);
		f.Close();
	} 
	xInitResolution();
}

void MyConnect::OnRadio640() 
{
	// TODO: Add your control notification handler code here
	
	CStdioFile f;
	char str[80];
	if (f.Open("SCREEN.INI",MY_WRITE)) {
		strcpy(str,"640 480 8 ");
		f.WriteString(str);
		f.Close();
	} 
	xInitResolution();
}

void MyConnect::OnRadio800() 
{
	// TODO: Add your control notification handler code here
	
	CStdioFile f;
	char str[80];
	if (f.Open("SCREEN.INI",MY_WRITE)) {
		strcpy(str,"800 600 8 ");
		f.WriteString(str);
		f.Close();
	} 
	xInitResolution();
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


#define APP_CLASSNAME ((char *)(LPCTSTR)gsWndClass)
#define APP_WINDOWNAME "Warlords 3"

void MyConnect::OnBrodernet() 
{
	// TODO: Add your control notification handler code here

	gComm.xStartupBNet(APP_CLASSNAME, APP_WINDOWNAME);

}
