// mfcdemo.cpp : Defines the class behaviors for the application.
//

#include "engine/sage/core/sage4.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

static xBOOL l_fInit=FALSE;
extern xBOOL g_fApplicationActive;
xBOOL g_fSageHeadless = FALSE;

/////////////////////////////////////////////////////////////////////////////
// CMfcdemoApp

BEGIN_MESSAGE_MAP(CMfcdemoApp, CWinApp)
	//{{AFX_MSG_MAP(CMfcdemoApp)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CMfcdemoApp construction

CMfcdemoApp::CMfcdemoApp()
{
	// TODO: add construction code here,
	// Place all significant initialization in InitInstance
}

/////////////////////////////////////////////////////////////////////////////
// The one and only CMfcdemoApp object

//extern CMfcdemoApp theApp;

/////////////////////////////////////////////////////////////////////////////
// CMfcdemoApp initialization

BOOL CMfcdemoApp::InitInstance()
{
	// Standard initialization
	// If you are not using these features and wish to reduce the size
	//  of your final executable, you should remove from the following
	//  the specific initialization routines you do not need.

#ifdef _AFXDLL
	Enable3dControls();			// Call this when using MFC in a shared DLL
#else
	Enable3dControlsStatic();	// Call this when linking to MFC statically
#endif

	LoadStdProfileSettings(0);  // Load standard INI file options (including MRU)

	// Register the application's document templates.  Document templates
	//  serve as the connection between documents, frame windows and views.

	// Get user program to register a document template
	CSingleDocTemplate* pDocTemplate;
	extern CSingleDocTemplate* Sage4SingleDocTemplate(void);
	pDocTemplate = Sage4SingleDocTemplate();
	/*
	pDocTemplate = new CSingleDocTemplate(
		IDR_MAINFRAME,
		RUNTIME_CLASS(CMfcdemoDoc),
		RUNTIME_CLASS(CMainFrame),       // main SDI frame window
		RUNTIME_CLASS(CMfcdemoView));
	*/
	AddDocTemplate(pDocTemplate);



	
	// Parse command line for standard shell commands, DDE, file open
	CCommandLineInfo cmdInfo;
	ParseCommandLine(cmdInfo);
	if (m_lpCmdLine && (strstr(m_lpCmdLine, "--ai-only") || strstr(m_lpCmdLine, "--headless"))) {
		cmdInfo.m_nShellCommand = CCommandLineInfo::FileNew;
		cmdInfo.m_strFileName.Empty();
		if (strstr(m_lpCmdLine, "--headless")) {
			g_fSageHeadless = TRUE;
			m_nCmdShow = SW_HIDE;
		}
	}

	// Dispatch commands specified on the command line
	if (!ProcessShellCommand(cmdInfo))
		return FALSE;
	
	return TRUE;
}

/////////////////////////////////////////////////////////////////////////////
// CMfcdemoApp commands

BOOL CMfcdemoApp::OnIdle(LONG lCount) 
{
	// TODO: Add your specialized code here and/or call the base class
	
	CWinApp::OnIdle(lCount);

	if (!g_fApplicationActive && !g_fSageHeadless) return TRUE;

	gSage.xPresentFrameAndPollServices();
	short nret=xEventPump();
	if (nret) {
		PostQuitMessage(0);
	}

	return TRUE;
}

int CMfcdemoApp::Run() 
{
	// TODO: Add your specialized code here and/or call the base class

	return CWinApp::Run();
}

BOOL CMfcdemoApp::InitApplication() 
{
	// TODO: Add your specialized code here and/or call the base class

	SetProcessDPIAware();

	// Resolve relative game resources from the executable, regardless of the launcher's working directory.
	wchar_t executable[32768];
	DWORD length = GetModuleFileNameW(nullptr, executable, _countof(executable));
	if (!length || length >= _countof(executable)) return FALSE;
	wchar_t* filename = wcsrchr(executable, L'\\');
	if (!filename) return FALSE;
	filename[1] = 0;
	if (!SetCurrentDirectoryW(executable)) return FALSE;

	// Find the resolution
	xInitResolution();

	// User initialization
	extern BOOL SageInit(void);
	if (!l_fInit) {
		l_fInit = TRUE;
		if (!SageInit())
			PostQuitMessage(0);
	}

	
	return CWinApp::InitApplication();
}

int CMfcdemoApp::ExitInstance() 
{
	// TODO: Add your specialized code here and/or call the base class
	
	// User initialization
	extern BOOL SageEnd(void);
	SageEnd();

	return CWinApp::ExitInstance();
}
