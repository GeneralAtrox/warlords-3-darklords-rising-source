// MainFrm.cpp : implementation of the CMainFrame class
//

//#define INCLUDE_LOBBY

#include "sage4.h"

#include <debug.h>
#define DL 0

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

xBOOL g_fApplicationActive=TRUE;

/////////////////////////////////////////////////////////////////////////////
// CMainFrame

IMPLEMENT_DYNCREATE(CMainFrame, CFrameWnd)

BEGIN_MESSAGE_MAP(CMainFrame, CFrameWnd)
	//{{AFX_MSG_MAP(CMainFrame)
	ON_WM_SYSCOMMAND()
	ON_WM_CLOSE()
	ON_WM_ACTIVATE()
	ON_WM_ACTIVATEAPP()
	ON_WM_SHOWWINDOW()
	ON_WM_PAINT()
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CMainFrame construction/destruction

CMainFrame::CMainFrame()
{
	// TODO: add member initialization code here
	
}

CMainFrame::~CMainFrame()
{
}

BOOL CMainFrame::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs

    /*
     * set up and register window class
     */
	HBRUSH hbr = NULL;
	hbr = CreateSolidBrush(RGB(0,0,0));
	HCURSOR hcur = LoadCursor(NULL,IDC_ARROW);
    LPCTSTR pstr = AfxRegisterWndClass( CS_HREDRAW | CS_VREDRAW, hcur, hbr );

	gsWndClass  = pstr;

	//cs.style = WS_VISIBLE | WS_POPUP | WS_SYSMENU | WS_MINIMIZEBOX | WS_MAXIMIZEBOX;
	cs.style = /*WS_VISIBLE |*/ WS_POPUP | /*WS_SYSMENU |*/ WS_MINIMIZEBOX | WS_MAXIMIZEBOX;
	cs.hMenu = NULL;
	cs.dwExStyle = WS_EX_TOPMOST;
	cs.lpszClass = pstr;
	cs.hInstance = AfxGetInstanceHandle( );
  

	return CFrameWnd::PreCreateWindow(cs);
}

/////////////////////////////////////////////////////////////////////////////
// CMainFrame diagnostics

#ifdef _DEBUG
void CMainFrame::AssertValid() const
{
	CFrameWnd::AssertValid();
}

void CMainFrame::Dump(CDumpContext& dc) const
{
	CFrameWnd::Dump(dc);
}

#endif //_DEBUG



static void tell(char *str)
{
	debugMsg((DL+0,"%s\n",str));
}



/////////////////////////////////////////////////////////////////////////////
// CMainFrame message handlers

void CMainFrame::OnSysCommand(UINT nId, LONG lParam) 
{
	// TODO: Add your message handler code here and/or call default

	//if (nId == SC_CLOSE) tell("CMainFrame::OnSysCommand  SC_CLOSE"); 
	//else if (nId == SC_MINIMIZE) tell("CMainFrame::OnSysCommand  SC_MINIMIZE"); 
	//else if (nId == SC_MAXIMIZE) tell("CMainFrame::OnSysCommand  SC_MAXIMIZE"); 
	//else if (nId == SC_RESTORE) tell("CMainFrame::OnSysCommand  SC_RESTORE"); 
	//else if (nId == SC_SCREENSAVE) tell("CMainFrame::OnSysCommand  SC_RESTORE"); 
	//else tell("CMainFrame::OnSysCommand  SC_?????"); 

	if (nId == SC_CLOSE) {  // Catches ALT-F4
		if (g_fApplicationActive) {
			if (gSage.xForceExit(TRUE)) exit(0);
			return;
		}
	}

	// Trap some stuff
	if (nId == SC_TASKLIST) return;
	if (nId == SC_HOTKEY) return;
	if (nId == SC_KEYMENU) return;
	if (nId == SC_SCREENSAVE) return;

	CFrameWnd::OnSysCommand(nId, lParam);
}

void CMainFrame::OnClose() 
{
	// TODO: Add your message handler code here and/or call default
	
	//tell("CMainFrame::OnClose");

	CFrameWnd::OnClose();
}

//extern void appDebugRoutine(void);

void CMainFrame::OnActivate(UINT nState, CWnd* pWndOther, BOOL bMinimized) 
{
	CFrameWnd::OnActivate(nState, pWndOther, bMinimized);
	
	// TODO: Add your message handler code here
	//if (nState == WA_INACTIVE) tell("CMainFrame::OnActivate  WA_INACTIVE"); 
	//else if (nState == WA_ACTIVE) tell("CMainFrame::OnActivate  WA_ACTIVE"); 
	//else if (nState == WA_CLICKACTIVE) tell("CMainFrame::OnActivate  WA_CLICKACTIVE"); 
	//else tell("CMainFrame::OnActivate  WA_?????"); 
	
	if (nState == WA_INACTIVE && g_fApplicationActive && gpDirectDraw) {
		//tell("CMainFrame::OnActivate: GOING DOWN");


		// Shut down the system!
		WaitForSingleObject(ghScreenMutex, INFINITE);
		g_fApplicationActive = FALSE;
		if (gAnimCursor)
			gAnimCursor->xSuspend(TRUE);
		ReleaseMutex(ghScreenMutex);

	}
	//tell("CMainFrame::OnActivate: exit");
}

void CMainFrame::OnActivateApp(BOOL bActive, DWORD threadId) 
{
	CFrameWnd::OnActivateApp(bActive, threadId);
	
	//debugMsg((DL+0,"CMainFrame::OnActivateApp: entry bActive=%d AppAct=%d\n",(xWORD)bActive,(xWORD)g_fApplicationActive));

//#ifdef USING_BRODERNET
//	// Auto task back into brodernet...
	//if (gpBNet) {
		//if (bActive) {
			//xEnsureBNetWindowActive();
		//}
		//return;
	//}
//#endif

	// TODO: Add your message handler code here
	if (bActive && !g_fApplicationActive) {
			//tell("CMainFrame::OnActivateApp: COMING UP");
			//gDisplay.xRedrawBackdrop();
			//tell("CMainFrame::OnActivateApp: before appDebugRoutine");
			//appDebugRoutine();
			//tell("CMainFrame::OnActivateApp: after appDebugRoutine");

			// Restart Everything
			g_fApplicationActive = TRUE;
			if (gAnimCursor)
				gAnimCursor->xSuspend(FALSE);
	}
	
	//debugMsg((DL+0,"CMainFrame::OnActivateApp: exit\n"));
}

void CMainFrame::OnShowWindow(BOOL bShow, UINT nStatus) 
{
	CFrameWnd::OnShowWindow(bShow, nStatus);
	
	// TODO: Add your message handler code here
	//if (bShow) tell("CMainFrame::OnShowWindow  BEING SHOWN"); 
	//else tell("CMainFrame::OnShowWindow  BEING HIDDEN"); 
	
}

void CMainFrame::OnPaint() 
{
	CPaintDC dc(this); // device context for painting
	
	// TODO: Add your message handler code here
	
	//debugMsg((DL+1,"CMainFrame::OnPaint: active=%d\n",(xWORD)g_fApplicationActive));
	
	if (!g_fApplicationActive) return;
	if (!gpDirectDraw) return;

	//debugMsg((DL+1,"CMainFrame::OnPaint: doin' it\n"));

	xINT x=0,y=0;
	gSage.xModifyForBaseOffsetNeg(&x, &y);
	gDisplay.xModifyForOffsetNeg(&x, &y);
	xFillRect(x,y,gResolutionX,gResolutionY,0);
	gDisplay.xRedrawBackdrop();
	gDisplay.xRedraw();
	gDisplay.xPrePostFn(xk_REDRAW);
	//debugMsg((DL+1,"CMainFrame::OnPaint: exit\n"));
	
	// Do not call CFrameWnd::OnPaint() for painting messages
}
