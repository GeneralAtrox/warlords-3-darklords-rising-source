// window.cpp

#include "engine/sage/core/sage4.h"


// .................................. BASE WINDOW ...........................................


static char l_aszClasses[xk_MAX_CLASSES][16] = {"","","","","","","","","","","","","","","",""};
EVENTFN fnDefaultWndProc(HWND hwnd, UINT msg, WPARAM wParam, LPARAM lParam);


xcBaseWindow::xcBaseWindow(void)
{
	m_fOpened = FALSE;
	m_hWnd = 0;	
	m_hDC = 0;	
	m_hIcon = 0;	
}

xcBaseWindow::~xcBaseWindow(void)
{
	if (m_hIcon) {
		DestroyIcon(m_hIcon);
	}
}

short xcBaseWindow::xOpen(xINT p_iX, xINT p_iY, xINT p_iW, xINT p_iH, 
							char *p_szCaption, HICON p_hIcon, HMENU p_hMenu, DWORD p_lStyle, 
						  	xINT p_iShow, HWND p_hParent,	HINSTANCE p_hInst, char *p_szClassName,
		                  	EVENTFN (*p_pfnWndProc)(HWND hwnd, UINT msg, WPARAM wParam, LPARAM lParam) )
{
	WNDCLASS wc;
	BOOL ret;
	xINT x,y,w,h;

	if (!xClassDefined(p_szClassName)) {

		xAddClass(p_szClassName);

		wc.style = CS_OWNDC | CS_HREDRAW | CS_VREDRAW;
		wc.lpfnWndProc = AfxWndProc;
		if (p_pfnWndProc) {
			wc.lpfnWndProc = (WNDPROC) p_pfnWndProc;
		}
		wc.cbClsExtra = 0;
		wc.cbWndExtra = 0;
		wc.hInstance = p_hInst;
		wc.hIcon = (p_hIcon) ? p_hIcon : LoadIcon(NULL,IDI_APPLICATION);
		wc.hCursor = LoadCursor(NULL,IDC_ARROW);
		wc.hbrBackground = NULL;
		wc.lpszMenuName = NULL;
		wc.lpszClassName = p_szClassName;
		ret = RegisterClass(&wc);
		if (!ret)
			return xk_ERROR_REGISTERCLASS;
	}


	// Open the window
	x = p_iX;
	y = p_iY;
	w = p_iW;
	h = p_iH;
	if (w < 0) w = GetSystemMetrics(SM_CXSCREEN);	
	if (h < 0) h = GetSystemMetrics(SM_CYSCREEN);	
	if (x < 0) x = GetSystemMetrics(SM_CXSCREEN)/2 - w/2;	
	if (y < 0) y = GetSystemMetrics(SM_CYSCREEN)/2 - h/2;	
	m_hWnd = CreateWindowEx(WS_EX_TOPMOST,p_szClassName, p_szCaption,
						p_lStyle,
						x,y,w,h,
						p_hParent, NULL, p_hInst,
						&p_iShow);
	if (!m_hWnd)
		return xk_ERROR_CREATEWINDOW;
	m_fOpened = TRUE;

	// Get the DC
	m_hDC = GetDC(m_hWnd);

	// Set the menu
	if (p_hMenu)
		SetMenu(m_hWnd, p_hMenu);

	return xk_NO_ERROR;	
}
 
void xcBaseWindow::xClose(void)
{
	ReleaseDC(m_hWnd, m_hDC);
	DestroyWindow(m_hWnd);
	m_fOpened = FALSE;
	return;	
}
 
void xcBaseWindow::xRefresh(void)
{
	InvalidateRect(m_hWnd,NULL,TRUE);
	return;	
}
 
BOOL xcBaseWindow::xClassDefined(char *p_szClass)
{
	short i;

	for (i=0;i<xk_MAX_CLASSES;i++) {
		if (strcmp(l_aszClasses[i],p_szClass) == 0)
			return TRUE;
	}

	return FALSE;
}

BOOL xcBaseWindow::xAddClass(char *p_szClass)
{
	short i;

	for (i=0;i<xk_MAX_CLASSES;i++) {
		if (l_aszClasses[i][0] == 0)	{
			strncpy(l_aszClasses[i], p_szClass, 15);
			l_aszClasses[i][15] = 0;
			return TRUE;
		}
	}

	return FALSE;
}

void xcBaseWindow::xGetClientRect(LPRECT p_pr)
{
	GetClientRect(m_hWnd,p_pr);
	return;	
}
 

xINT xcBaseWindow::xGetWidth(void)
{
	RECT r;
	GetClientRect(m_hWnd,&r);
	return (xINT) (r.right - r.left + 1);	
}
 

xINT xcBaseWindow::xGetHeight(void)
{
	RECT r;
	GetClientRect(m_hWnd,&r);
	return (xINT) (r.bottom - r.top + 1);	
}
 




// ............................DEFAULT CALLBACK FUNCTIONS......................................

static BOOL OnCreate(HWND hwnd, CREATESTRUCT FAR * lpCreateStruct)   
{      
	ShowWindow(hwnd, *(LPINT)lpCreateStruct->lpCreateParams);
	return TRUE;
}

static void OnDestroy(HWND hwnd)
{                
	//PostQuitMessage(0);
}

static void OnSize(HWND hwnd, UINT state, int cx, int cy)
{             
	InvalidateRect(hwnd,NULL,TRUE);
}
          
static void OnPaint(HWND hwnd)
{                             
	PAINTSTRUCT ps;
	HDC hdc;
	//RECT r;
	//HBRUSH hbr; 
	
	hdc = BeginPaint(hwnd, &ps);
	
	// Repaint the window 
	//GetClientRect(hwnd, &r);
	//hbr = (HBRUSH) GetStockObject(BLACK_BRUSH);
	//FillRect(hdc,&r,hbr); 
	EndPaint(hwnd, &ps);
}

EVENTFN fnDefaultWndProc(HWND hwnd, UINT msg, WPARAM wParam, LPARAM lParam)               
{        
	switch (msg) {

		case WM_DESTROY:
			OnDestroy(hwnd);
			break;
		case WM_PAINT:
			OnPaint(hwnd);
			break;
		default:
			return DefWindowProc(hwnd, msg, wParam, lParam);
	} 
	
	return 0L;
}
      
         


// .................................. GENERIC WINDOW ...........................................

xcWindow::xcWindow(void)
		: xcBaseWindow()
{
		
}

xcWindow::~xcWindow(void)
{
}

short xcWindow::xOpen(xINT p_iX, xINT p_iY, xINT p_iW, xINT p_iH,
					char *p_szCaption, char *p_szClass,
		            EVENTFN (*p_pfnWndProc)(HWND hwnd, UINT msg, WPARAM wParam, LPARAM lParam) )
{
	xcBaseWindow *pbw;

	pbw = (xcBaseWindow *)this;
	return pbw->xOpen(p_iX, p_iY, p_iW, p_iH,
		  			  p_szCaption, NULL, NULL, 
		  			  WS_CHILDWINDOW | WS_CLIPSIBLINGS | WS_VISIBLE | WS_CAPTION | WS_THICKFRAME, 
					  1, gSage.xGetHMainWnd(), gSage.xGetInstance(), p_szClass,
		              fnDefaultWndProc);
}


// .................................. GENERIC WINDOW ...........................................

xcMciWindow::xcMciWindow(void)
		: xcBaseWindow()
{
		
}

xcMciWindow::~xcMciWindow(void)
{
}

short xcMciWindow::xOpen(xINT p_iX, xINT p_iY, xINT p_iW, xINT p_iH,
					char *p_szCaption, char *p_szClass,
		            EVENTFN (*p_pfnWndProc)(HWND hwnd, UINT msg, WPARAM wParam, LPARAM lParam) )
{
	xcBaseWindow *pbw;

	pbw = (xcBaseWindow *)this;
	return pbw->xOpen(p_iX, p_iY, p_iW, p_iH,
		  			  p_szCaption, NULL, NULL, 
		  			  WS_CHILD, 
					  1, gSage.xGetHMainWnd(), gSage.xGetInstance(), p_szClass,
		              p_pfnWndProc);
}

short xcMciWindow::xOpen(xINT p_iX, xINT p_iY, xINT p_iW, xINT p_iH)
{
	return xOpen(p_iX, p_iY, p_iW, p_iH, "", "SAGE4MCI", fnDefaultWndProc);
}





// end of window.cpp
