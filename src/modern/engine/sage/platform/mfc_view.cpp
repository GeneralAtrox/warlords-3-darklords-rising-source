// mfcdemoView.cpp : implementation of the CMfcdemoView class
//

//#define INCLUDE_LOBBY

#include "engine/sage/core/sage4.h"

#include "engine/sage/core/debug.h"
#define DL 0


#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

CDirDraw *gpDirectDraw = NULL;

extern xBOOL g_fApplicationActive;
extern xBOOL g_fSageHeadless;

#define TOL 400L

static xINT   l_iMouseX=0;
static xINT   l_iMouseY=0;
static UINT   l_uiKeyFlags=0;

/////////////////////////////////////////////////////////////////////////////
// CMfcdemoView

IMPLEMENT_DYNCREATE(CMfcdemoView, CView)

BEGIN_MESSAGE_MAP(CMfcdemoView, CView)
	//{{AFX_MSG_MAP(CMfcdemoView)
	ON_WM_LBUTTONDOWN()
	ON_WM_TIMER()
	ON_WM_RBUTTONUP()
	ON_WM_RBUTTONDOWN()
	ON_WM_RBUTTONDBLCLK()
	ON_WM_PAINT()
	ON_WM_MOUSEMOVE()
	ON_WM_LBUTTONUP()
	ON_WM_LBUTTONDBLCLK()
	ON_WM_KEYDOWN()
	ON_WM_DESTROY()
	ON_WM_CHAR()
	ON_WM_SETCURSOR()
	ON_WM_KEYUP()
	ON_WM_SYSCOMMAND()
	ON_WM_NCLBUTTONDOWN()
	ON_WM_NCLBUTTONUP()
	ON_WM_NCLBUTTONDBLCLK()
	ON_WM_NCRBUTTONDOWN()
	ON_WM_NCRBUTTONUP()
	ON_WM_NCRBUTTONDBLCLK()
	ON_WM_NCMOUSEMOVE()
/*#ifdef USING_BRODERNET
	ON_MESSAGE(osMSG_BNET_START_UP,OnBNetStartup)
	ON_MESSAGE(osMSG_SHUTDOWN,OnBNetShutdown)
	ON_MESSAGE(osMSG_BNET_UPDATE_RESTART,OnBNetUpdateRestart)
#endif*/
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CMfcdemoView construction/destruction

CMfcdemoView::CMfcdemoView()
{
	// TODO: add construction code here
	m_setupOK = FALSE;
	m_fSageMainDone = FALSE;
	m_pDirDraw = nullptr;

}

CMfcdemoView::~CMfcdemoView()
{
	// Try this code out??? SCF???
	//if (m_pDirDraw)
	//	delete m_pDirDraw;
}

BOOL CMfcdemoView::PreCreateWindow(CREATESTRUCT& cs)
{
	if (!CView::PreCreateWindow(cs)) return FALSE;
	cs.dwExStyle &= ~WS_EX_CLIENTEDGE;
	return TRUE;
}

/////////////////////////////////////////////////////////////////////////////
// CMfcdemoView drawing

void CMfcdemoView::OnDraw(CDC* pDC)
{
	CMfcdemoDoc* pDoc = GetDocument();
	ASSERT_VALID(pDoc);

	// TODO: add draw code for native data here
}

/////////////////////////////////////////////////////////////////////////////
// CMfcdemoView diagnostics

#ifdef _DEBUG
void CMfcdemoView::AssertValid() const
{
	CView::AssertValid();
}

void CMfcdemoView::Dump(CDumpContext& dc) const
{
	CView::Dump(dc);
}

CMfcdemoDoc* CMfcdemoView::GetDocument() // non-debug version is inline
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(CMfcdemoDoc)));
	return (CMfcdemoDoc*)m_pDocument;
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CMfcdemoView message handlers

void CMfcdemoView::OnInitialUpdate() 
{
	CView::OnInitialUpdate();
	
	// TODO: Add your specialized code here and/or call the base class

    // The MFC frame also reserves a border around its view. Size the actual
    // drawing area exactly so a game pixel and a mouse coordinate coincide.
    CFrameWnd* frame = GetParentFrame();
    frame->RecalcLayout();
    CRect client, outer;
    GetClientRect(&client);
    frame->GetWindowRect(&outer);
    frame->SetWindowPos(nullptr, 0, 0, outer.Width() + gResolutionX - client.Width(),
        outer.Height() + gResolutionY - client.Height(), SWP_NOMOVE | SWP_NOZORDER | SWP_NOACTIVATE);
    m_pDirDraw = new CDirDraw(m_hWnd);
    if (!m_pDirDraw->Ready()) {
        WDEBUG0("Could not initialize the native Direct3D 11 display");
        PostQuitMessage(1);
        return;
    }
	gpDirectDraw = m_pDirDraw;

	// Set up a timerto help init SAGE4
	SetTimer(SAGEMAINTIMER,100,0);

	m_setupOK = TRUE;
	
}

void CMfcdemoView::OnNcLButtonDown(UINT nFlags, CPoint point) 
{
	ScreenToClient(&point);
	OnLButtonDown(nFlags,point);
}

void CMfcdemoView::OnLButtonDown(UINT nFlags, CPoint point) 
{
	// TODO: Add your message handler code here and/or call default
	static xDWORD lastClick=0L;
	xDWORD thisClick = gTimer.xGetTimer();
	xBOOL doubleclick = FALSE;

	if (thisClick - lastClick < TOL && thisClick - lastClick > 0L) {
		doubleclick = TRUE;
	}
	lastClick = thisClick;

	l_iMouseX = point.x;
	l_iMouseY = point.y;
	l_uiKeyFlags = nFlags;
	if (m_fSageMainDone) {
		if (xHandleScrollbarMouseDown(point.x,point.y)) return;
		if (xHandleListboxMouseDown(point.x,point.y,doubleclick,xk_LEFTMOUSE)) return;
		if (doubleclick) {
			if (gButtonSys.xHandleLButtonDblClick(point.x,point.y,nFlags)) return;
		} else {
			if (gButtonSys.xHandleLButtonDown(point.x,point.y,nFlags)) return;
		}

		// Left down!
		xcEvent evt;
		evt.xCreate(xk_ET_LEFTBUTTON,TRUE,0,point.x,point.y,point.x,point.y);
		evt.xEnqueueEvent();
	}
	
	CView::OnLButtonDown(nFlags, point);
}

void CMfcdemoView::OnTimer(UINT nIDEvent) 
{
	if (nIDEvent == SAGEMAINTIMER && !m_fSageMainDone) {
		m_fSageMainDone = TRUE;
		extern short SageMain(void);
		short sageErr = SageMain();
		if (sageErr) {
			CString title, message, line;
			GetParentFrame()->GetWindowText(title);
			if (title.IsEmpty()) title = AfxGetAppName();
			message.Format("Startup failed (error %d).", sageErr);
			CStdioFile errors;
			if (errors.Open("data\\initerrs.txt", CFile::modeRead | CFile::typeText)) {
				// The first two lines contain the old demo title and message format.
				for (int i = 0; i < sageErr + 1 && errors.ReadString(line); ++i) {}
				if (errors.ReadString(line) && !line.IsEmpty()) message = line;
			}
			MessageBox(message, title, MB_OK | MB_ICONERROR);
			PostQuitMessage(1);
			return;
		}
	} else if ((g_fApplicationActive || g_fSageHeadless) && gTimer.xGetID() == (xWORD)nIDEvent) {
		POINT pt;
		gpDirectDraw->CursorPosition(&pt);
		l_iMouseX = pt.x;
		l_iMouseY = pt.y;

		xINT iX = l_iMouseX;
		xINT iY = l_iMouseY;
		xWORD nFlags = gButtonSys.xTranslateWin32ModifierFlags(l_uiKeyFlags);
		gDisplay.xModifyForOffsetNeg(&iX, &iY);
		gDisplay.xCursorFn(iX, iY, nFlags);

		if (xHandleScrollbarRepeatTimer()) return;
		gButtonSys.xHandleTime(l_uiKeyFlags);
		gTimer.xHandleTimerEvents();
	}
	
	CView::OnTimer(nIDEvent);
}

void CMfcdemoView::OnNcRButtonUp(UINT nFlags, CPoint point) 
{
	ScreenToClient(&point);
	OnRButtonUp(nFlags,point);
}
void CMfcdemoView::OnRButtonUp(UINT nFlags, CPoint point) 
{
	// TODO: Add your message handler code here and/or call default
	l_iMouseX = point.x;
	l_iMouseY = point.y;
	l_uiKeyFlags = nFlags;
	if (m_fSageMainDone) {
		if (xHandleScrollbarMouseUp(point.x,point.y)) return;
		if (xHandleListboxMouseUp(point.x,point.y)) return;
		if (gButtonSys.xHandleRButtonUp(point.x,point.y,nFlags)) return;

		// Right up!
		xcEvent evt;
		evt.xCreate(xk_ET_RIGHTBUTTON,FALSE,0,point.x,point.y,point.x,point.y);
		evt.xEnqueueEvent();
	}
	
	CView::OnRButtonUp(nFlags, point);
}

void CMfcdemoView::OnNcRButtonDown(UINT nFlags, CPoint point) 
{
	ScreenToClient(&point);
	OnRButtonDown(nFlags,point);
}
void CMfcdemoView::OnRButtonDown(UINT nFlags, CPoint point) 
{
	// TODO: Add your message handler code here and/or call default
	l_iMouseX = point.x;
	l_iMouseY = point.y;
	l_uiKeyFlags = nFlags;
	if (m_fSageMainDone) {
		if (xHandleScrollbarMouseDown(point.x,point.y)) return;
		if (xHandleListboxMouseDown(point.x,point.y,FALSE,xk_RIGHTMOUSE)) return;
		if (gButtonSys.xHandleRButtonDown(point.x,point.y,nFlags)) return;

		// Right down!
		xcEvent evt;
		evt.xCreate(xk_ET_RIGHTBUTTON,TRUE,0,point.x,point.y,point.x,point.y);
		evt.xEnqueueEvent();
	}
	
	CView::OnRButtonDown(nFlags, point);
}

void CMfcdemoView::OnNcRButtonDblClk(UINT nFlags, CPoint point) 
{
	ScreenToClient(&point);
	OnRButtonDblClk(nFlags,point);
}
void CMfcdemoView::OnRButtonDblClk(UINT nFlags, CPoint point) 
{
	// TODO: Add your message handler code here and/or call default
	
	CView::OnRButtonDblClk(nFlags, point);
}

void CMfcdemoView::OnPaint() 
{
	CPaintDC dc(this);
	if (gpDirectDraw) gpDirectDraw->Present(true);
}

void CMfcdemoView::OnNcMouseMove(UINT nFlags, CPoint point) 
{
	ScreenToClient(&point);
	OnMouseMove(nFlags,point);
}
void CMfcdemoView::OnMouseMove(UINT nFlags, CPoint point) 
{
	// TODO: Add your message handler code here and/or call default
	l_iMouseX = point.x;
	l_iMouseY = point.y;
	l_uiKeyFlags = nFlags;
	if (m_fSageMainDone) {
		if (!xHandleScrollbarMouseMove(point.x,point.y)){
			if (!xHandleListboxMouseMove(point.x,point.y)) {
				if (!gButtonSys.xHandleMouseMove(point.x,point.y,nFlags)) {
					// No more to do...
				}
			}
		}
	}
	CView::OnMouseMove(nFlags, point);
}

void CMfcdemoView::OnNcLButtonUp(UINT nFlags, CPoint point) 
{
	ScreenToClient(&point);
	OnLButtonUp(nFlags,point);
}
void CMfcdemoView::OnLButtonUp(UINT nFlags, CPoint point) 
{
	// TODO: Add your message handler code here and/or call default

	l_iMouseX = point.x;
	l_iMouseY = point.y;
	l_uiKeyFlags = nFlags;
	if (m_fSageMainDone) {
		if (xHandleScrollbarMouseUp(point.x,point.y)) return;
		if (xHandleListboxMouseUp(point.x,point.y)) return;
		if (gButtonSys.xHandleLButtonUp(point.x,point.y,nFlags)) return;

		// Left up!
		xcEvent evt;
		evt.xCreate(xk_ET_LEFTBUTTON,FALSE,0,point.x,point.y,point.x,point.y);
		evt.xEnqueueEvent();
	}
	
	CView::OnLButtonUp(nFlags, point);
}

void CMfcdemoView::OnNcLButtonDblClk(UINT nFlags, CPoint point) 
{
	ScreenToClient(&point);
	OnLButtonDblClk(nFlags,point);
}
void CMfcdemoView::OnLButtonDblClk(UINT nFlags, CPoint point) 
{
	// TODO: Add your message handler code here and/or call default
	xBOOL doubleclick = TRUE;

	l_iMouseX = point.x;
	l_iMouseY = point.y;
	l_uiKeyFlags = nFlags;
	if (m_fSageMainDone) {
		if (xHandleScrollbarMouseDown(point.x,point.y)) return;
		if (xHandleListboxMouseDown(point.x,point.y,doubleclick,xk_LEFTMOUSE)) return;
		if (gButtonSys.xHandleLButtonDblClick(point.x,point.y,nFlags)) return;

		// Left down!
		xcEvent evt;
		evt.xCreate(xk_ET_LEFTBUTTON,TRUE,0,point.x,point.y,point.x,point.y);
		evt.xEnqueueEvent();
	}
	
	CView::OnLButtonDblClk(nFlags, point);
}

#define xk_VK_ADD 128

void CMfcdemoView::OnKeyDown(UINT nChar, UINT nRepCnt, UINT nFlags) 
{
	// TODO: Add your message handler code here and/or call default
	
	xWORD nValue=0;

	//l_uiKeyFlags = nFlags;
	if (nChar == VK_SHIFT) {
		l_uiKeyFlags |= MK_SHIFT;
	}
	if (nChar == VK_CONTROL) {
		l_uiKeyFlags |= MK_CONTROL;
	}

	if (m_fSageMainDone) {
		switch (nChar) {
			case VK_UP:
				nValue = xk_VK_ADD + 0;
				break;
			case VK_DOWN:
				nValue = xk_VK_ADD + 1;
				break;
			case VK_LEFT:
				nValue = xk_VK_ADD + 2;
				break;
			case VK_RIGHT:
				nValue = xk_VK_ADD + 3;
				break;
			case VK_PRIOR:
				nValue = xk_VK_ADD + 4;
				break;
			case VK_NEXT:
				nValue = xk_VK_ADD + 5;
				break;
			case VK_INSERT:
				nValue = xk_VK_ADD + 6;
				break;
			case VK_DELETE:
				nValue = xk_VK_ADD + 7;
				break;
			case VK_HOME:
				nValue = xk_VK_ADD + 8;
				break;
			case VK_END:
				nValue = xk_VK_ADD + 9;
				break;
			case VK_F1:
				nValue = xk_VK_ADD + 10;
				break;
			case VK_F2:
				nValue = xk_VK_ADD + 11;
				break;
			case VK_F3:
				nValue = xk_VK_ADD + 12;
				break;
			case VK_F4:
				nValue = xk_VK_ADD + 13;
				break;
			case VK_F5:
				nValue = xk_VK_ADD + 14;
				break;
			case VK_F6:
				nValue = xk_VK_ADD + 15;
				break;
			case VK_F7:
				nValue = xk_VK_ADD + 16;
				break;
			case VK_F8:
				nValue = xk_VK_ADD + 17;
				break;
			case VK_F9:
				nValue = xk_VK_ADD + 18;
				break;
			case VK_F11:
				nValue = xk_VK_ADD + 19;
				break;
			case VK_F12:
				nValue = xk_VK_ADD + 20;
				break;
			default:
				nValue = 0;
				break;
		}

		if (nValue) {
			xHandleKeys(nValue);
		}
	}

	CView::OnKeyDown(nChar, nRepCnt, nFlags);
}

void CMfcdemoView::OnDestroy() 
{
    // Open dialogs restore pixels and reactivate their parent while closing.
    if (gDisplay.xGetView()) gDisplay.xCloseScreen();
    delete gAnimCursor;
    gAnimCursor = nullptr;
    gpDirectDraw = nullptr;
    delete m_pDirDraw;
    m_pDirDraw = nullptr;
    CView::OnDestroy();
}

void CMfcdemoView::OnChar(UINT nChar, UINT nRepCnt, UINT nFlags) 
{
	// TODO: Add your message handler code here and/or call default

	//l_uiKeyFlags = nFlags;

	if (m_fSageMainDone) {
		xHandleKeys((xWORD)nChar);
	}
	
	CView::OnChar(nChar, nRepCnt, nFlags);
}

BOOL CMfcdemoView::OnSetCursor(CWnd* pWnd, UINT nHitTest, UINT message) 
{
	// TODO: Add your message handler code here and/or call default

	if (m_fSageMainDone && gCursor.xActivateCursorHandle()) {
		return TRUE;
	}
	
	return CView::OnSetCursor(pWnd, nHitTest, message);
}

BOOL CMfcdemoView::PreTranslateMessage(MSG* pMsg) 
{
	// TODO: Add your specialized code here and/or call the base class
	
	if (pMsg->message == MM_MCINOTIFY) {
		UINT message = pMsg->wParam;
		UINT deviceID = pMsg->lParam;
		//WDEBUG2("PreTransMsg msg=%d dev=%d",message,deviceID);
		MCINotify((UINT)message,(UINT)deviceID);
		return TRUE;
	}

	return CView::PreTranslateMessage(pMsg);
}

void CMfcdemoView::OnKeyUp(UINT nChar, UINT nRepCnt, UINT nFlags) 
{
	// TODO: Add your message handler code here and/or call default
	//l_uiKeyFlags = nFlags;
	if (nChar == VK_SHIFT) {
		l_uiKeyFlags &= ~MK_SHIFT;
	}
	if (nChar == VK_CONTROL) {
		l_uiKeyFlags &= ~MK_CONTROL;
	}
	
	CView::OnKeyUp(nChar, nRepCnt, nFlags);
}

//static void tell(char *str)
//{
	//MessageBox(NULL,str,"Message",MB_OK);
//}

void CMfcdemoView::OnSysCommand(UINT nId, LONG lParam) 
{
	// TODO: Add your message handler code here and/or call default
	// ALT-F4 Detection
	// if (nId == SC_CLOSE) return;

	//if (nId == SC_RESTORE)			tell("SC_RESTORE");
	//else if (nId == SC_MAXIMIZE)	tell("SC_MAXIMIZE");
	//else if (nId == SC_MINIMIZE)	tell("SC_MINIMIZE");
	//else if (nId == SC_CLOSE)		tell("SC_CLOSE");
	//else							tell("SC_?????");

	CView::OnSysCommand(nId, lParam);
}

/////////////////////////////////////////////////////////////////
//
//           THIS SECTION OF CODE IS STRICTLY FOR
//
//              ..... B R O D E R N E T .....
//

/*#ifdef USING_BRODERNET

#define APP_CLASSNAME ((char *)(LPCTSTR)gsWndClass)
#define APP_WINDOWNAME ((char *)(LPCTSTR)gsWndClass)
#define APP_SETUPDPNAME gComm.xBNetSetupDPSession
#define APP_STARTDPNAME gComm.xBNetStartDPGame
#define BNetDir "C:\\BNETC"

LONG CMfcdemoView::OnBNetStartup( UINT wParam, LONG lParam)
{
	gpBNet = new BNetBIC;

	if (gpBNet->StartUp(BNET_APP_ID_BASE, BNET_APP_ID_ALT,
						APP_CLASSNAME, APP_WINDOWNAME,
						APP_SETUPDPNAME,BNetDir)) {
		// Error?
		delete gpBNet;
		gpBNet = NULL;
	}
	return 0L;
}


LONG CMfcdemoView::OnBNetShutdown( UINT wParam, LONG lParam)
{
	return BNetUpdateRestartShutdown(osMSG_SHUTDOWN, wParam, lParam);
}

LONG CMfcdemoView::OnBNetUpdateRestart( UINT wParam, LONG lParam)
{
	return BNetUpdateRestartShutdown(osMSG_BNET_UPDATE_RESTART, wParam, lParam);
}

LONG CMfcdemoView::BNetUpdateRestartShutdown( UINT message, WPARAM wParam, LPARAM lParam)
{
	if (gpBNet) {

		xWORD ExitValue = gpBNet->osMessage(message, wParam, lParam);
		if (ExitValue != appMSG_NONE) {

			xEnsureBNetWindowActive();
			switch (ExitValue) {
			case appMSG_JOIN_GAME:
			case appMSG_CREATE_GAME:
				// Start your game based on your session in gpBNet
				if (APP_STARTDPNAME(gpBNet->mpDPSession,
									gpBNet->mpDPPlayerName)) {
					// Go to start up screen
				}
				break;
			case appMSG_CANCELED:
				// User did not select any games
				break;
			}
			delete gpBNet;
			gpBNet = NULL;

		}
	}
	return 0;
}


#endif
*/
