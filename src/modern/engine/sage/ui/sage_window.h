// xwindow.h

#define xk_MAX_CLASSES 16

#define xk_WINDOW_CENTRE -1
#define xk_WINDOW_MAXSIZE -2

// .................................. BASE WINDOW ...........................................

class xcBaseWindow
{
	public:
		xcBaseWindow(void);
		~xcBaseWindow(void);

		short xOpen(xINT p_iX, xINT p_iY, xINT p_iW, xINT p_iH,
		  				  char *p_szCaption, HICON p_hIcon, HMENU p_hMenu, DWORD p_lStyle, 
						  xINT p_iShow, HWND p_hParent,	HINSTANCE p_hInst, char *p_szClassName,
		                   EVENTFN (*p_pfnMainWndProc)(HWND hwnd, UINT msg, WPARAM wParam, LPARAM lParam) );
		void  xClose(void);
		void  xRefresh(void);

		HWND  xGetHWnd(void);
		HDC   xGetHDC(void);
		BOOL  xOpened(void);

		void  xGetClientRect(LPRECT p_pr);
		xINT  xGetWidth(void);
		xINT  xGetHeight(void);

	private:
		BOOL  m_fOpened;
		HWND  m_hWnd;
		HDC   m_hDC;
		HICON m_hIcon;

		BOOL xClassDefined(char *p_szClass);
		BOOL xAddClass(char *p_szClass);
};


inline HWND xcBaseWindow::xGetHWnd(void)
{
	return m_hWnd;
}

inline HDC xcBaseWindow::xGetHDC(void)
{
	return m_hDC;
}

inline BOOL xcBaseWindow::xOpened(void)
{
	return m_fOpened;
}


// .................................. MCI WINDOW ...........................................

class xcMciWindow : public xcBaseWindow
{
	public:
		xcMciWindow(void);
		~xcMciWindow();

		short xOpen(xINT p_iX, xINT p_iY, xINT p_iW, xINT p_iH,
					char *p_szCaption, char *p_szClass,
		            EVENTFN (*p_pfnWndProc)(HWND hwnd, UINT msg, WPARAM wParam, LPARAM lParam) );

		short xOpen(xINT p_iX, xINT p_iY, xINT p_iW, xINT p_iH);


	private:
		
};


// .................................. GENERIC WINDOW ...........................................

class xcWindow : public xcBaseWindow
{
	public:
		xcWindow(void);
		~xcWindow();

		short xOpen(xINT p_iX, xINT p_iY, xINT p_iW, xINT p_iH,
					char *p_szCaption, char *p_szClass,
		            EVENTFN (*p_pfnWndProc)(HWND hwnd, UINT msg, WPARAM wParam, LPARAM lParam) );


	private:
		
};


