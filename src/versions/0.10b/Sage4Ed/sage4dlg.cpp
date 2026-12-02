// sage4dlg.cpp : implementation file
//

#include "stdafx.h"
#include "sage4ed.h"
#include "sage4dlg.h"
#include "project.h"
#include "editcons.h"
#include "editfont.h"
#include "editpath.h"
#include "editbmap.h"
#include "editmm.h"
#include "editimag.h"
#include "editscrn.h"
#include "editview.h"
#include "editdlog.h"
#include "dnewproj.h"
#include "setdef.h"
#include "editstr.h"
#include "ExtractStrings.h"

#ifdef _DEBUG
#undef THIS_FILE
static char BASED_CODE THIS_FILE[] = __FILE__;
#endif

static BOOL CreatePaletteFromBMP(char *fname);
static BOOL CreatePaletteFromPCX(char *fname);


/////////////////////////////////////////////////////////////////////////////
// CAboutDlg dialog used for App About

class CAboutDlg : public CDialog
{
public:
	CAboutDlg();

// Dialog Data
	//{{AFX_DATA(CAboutDlg)
	enum { IDD = IDD_ABOUTBOX };
	//}}AFX_DATA

// Implementation
protected:
	virtual void DoDataExchange(CDataExchange* pDX);	// DDX/DDV support
	//{{AFX_MSG(CAboutDlg)
	virtual BOOL OnInitDialog();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

CAboutDlg::CAboutDlg() : CDialog(CAboutDlg::IDD)
{
	//{{AFX_DATA_INIT(CAboutDlg)
	//}}AFX_DATA_INIT
}

void CAboutDlg::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CAboutDlg)
	//}}AFX_DATA_MAP
}

BEGIN_MESSAGE_MAP(CAboutDlg, CDialog)
	//{{AFX_MSG_MAP(CAboutDlg)
		// No message handlers
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CAboutDlg message handlers

BOOL CAboutDlg::OnInitDialog()
{
	CDialog::OnInitDialog();
	CenterWindow();
	
	// TODO: Add extra about dlg initialization here
	
	return TRUE;  // return TRUE  unless you set the focus to a control
}

/////////////////////////////////////////////////////////////////////////////
// CSage4edDlg dialog

CSage4edDlg::CSage4edDlg(CWnd* pParent /*=NULL*/)
	: CDialog(CSage4edDlg::IDD, pParent)
{
	//{{AFX_DATA_INIT(CSage4edDlg)
		// NOTE: the ClassWizard will add member initialization here
	//}}AFX_DATA_INIT
	// Note that LoadIcon does not require a subsequent DestroyIcon in Win32
	m_hIcon = AfxGetApp()->LoadIcon(IDR_MAINFRAME);
}

void CSage4edDlg::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CSage4edDlg)
		// NOTE: the ClassWizard will add DDX and DDV calls here
	//}}AFX_DATA_MAP
}

BEGIN_MESSAGE_MAP(CSage4edDlg, CDialog)
	//{{AFX_MSG_MAP(CSage4edDlg)
	ON_WM_SYSCOMMAND()
	ON_WM_PAINT()
	ON_WM_QUERYDRAGICON()
	ON_BN_CLICKED(IDC_EDITPATHS, OnEditpaths)
	ON_BN_CLICKED(IDC_EDITCONSTANTS, OnEditconstants)
	ON_BN_CLICKED(IDC_EDITBITMAPS, OnEditbitmaps)
	ON_BN_CLICKED(IDC_EDITFONTS, OnEditfonts)
	ON_BN_CLICKED(IDC_EDITMM, OnEditmm)
	ON_BN_CLICKED(IDC_EDITIMAGES, OnEditimages)
	ON_BN_CLICKED(IDC_EDITSCREENS, OnEditscreens)
	ON_BN_CLICKED(IDC_EDITDIALOGS, OnEditdialogs)
	ON_BN_CLICKED(IDC_EDITVIEWS, OnEditviews)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CSage4edDlg message handlers

BOOL CSage4edDlg::OnInitDialog()
{
	CDialog::OnInitDialog();
	CenterWindow();

	// Add "About..." menu item to system menu.

	// IDM_ABOUTBOX must be in the system command range.
	ASSERT((IDM_ABOUTBOX & 0xFFF0) == IDM_ABOUTBOX);
	ASSERT(IDM_ABOUTBOX < 0xF000);

	CMenu* pSysMenu = GetSystemMenu(FALSE);
	CString strAboutMenu;
	strAboutMenu.LoadString(IDS_ABOUTBOX);
	if (!strAboutMenu.IsEmpty())
	{
		pSysMenu->AppendMenu(MF_SEPARATOR);
		pSysMenu->AppendMenu(MF_STRING, IDM_ABOUTBOX, strAboutMenu);
	}
	
	// TODO: Add extra initialization here
	
	return TRUE;  // return TRUE  unless you set the focus to a control
}

void CSage4edDlg::OnSysCommand(UINT nID, LPARAM lParam)
{
	if ((nID & 0xFFF0) == IDM_ABOUTBOX)
	{
		CAboutDlg dlgAbout;
		dlgAbout.DoModal();
	}
	else
	{
		CDialog::OnSysCommand(nID, lParam);
	}
}

// If you add a minimize button to your dialog, you will need the code below
//  to draw the icon.  For MFC applications using the document/view model,
//  this is automatically done for you by the framework.

void CSage4edDlg::OnPaint() 
{
	if (IsIconic())
	{
		CPaintDC dc(this); // device context for painting

		SendMessage(WM_ICONERASEBKGND, (WPARAM) dc.GetSafeHdc(), 0);

		// Center icon in client rectangle
		int cxIcon = GetSystemMetrics(SM_CXICON);
		int cyIcon = GetSystemMetrics(SM_CYICON);
		CRect rect;
		GetClientRect(&rect);
		int x = (rect.Width() - cxIcon + 1) / 2;
		int y = (rect.Height() - cyIcon + 1) / 2;

		// Draw the icon
		dc.DrawIcon(x, y, m_hIcon);
	}
	else
	{
		CDialog::OnPaint();
	}
}

// The system calls this to obtain the cursor to display while the user drags
//  the minimized window.
HCURSOR CSage4edDlg::OnQueryDragIcon()
{
	return (HCURSOR) m_hIcon;
}

BOOL CSage4edDlg::OnCommand(WPARAM wParam, LPARAM lParam) 
{

	// TODO: Add your specialized code here and/or call the base class
	switch (wParam) {
		case ID_PROJECT_NEW:
			theProject.New();
			break;
		case ID_PROJECT_LOAD:
			theProject.Load();
			break;
		case ID_PROJECT_SAVE:
			break;
		case ID_PROJECT_QUIT:
			EndDialog(0);
			break;
		case ID_COMPILE_COMPILE:
			theProject.Compile(TRUE);
			break;
		case IDC_EDITSTRINGS:
			{
				EditStr es;
				es.DoModal();
			}
			break;
		case IDC_COMPILESTRINGS:
			CompileStrings();
			break;
		case ID_STRINGS_EXTRACTSTRINGS:
			ExtractStrings();
			break;
		case ID_STRINGS_INSERTSTRINGS:
			InsertStrings();
			break;
		case ID_OPTIONS_SETDEFAULTS:
			{
				SetDef sd;
				sd.DoModal();
			}
			break;
		case ID_PALETTEBMP:
			{
				CFileDialog fd(TRUE,NULL,"*.bmp",OFN_HIDEREADONLY | OFN_OVERWRITEPROMPT,
					   "BMP Files (*.bmp) | *.BMP | All Files (*.*) | *.* ||");

				if (fd.DoModal() != IDOK) {
					break;
				}

				if (!CreatePaletteFromBMP((char *)((LPCTSTR)fd.GetPathName()))) {
					break;
				}

				// Confirmation message
				CWnd w;
				char msg[256];
				sprintf(msg,"Palette created from %s", fd.GetPathName());
				w.MessageBox(msg,"Success!",MB_OK|MB_ICONINFORMATION);

			}
			break;
		case ID_PALETTEPCX:
			{
				CFileDialog fd(TRUE,NULL,"*.pcx",OFN_HIDEREADONLY | OFN_OVERWRITEPROMPT,
					   "PCX Files (*.pcx) | *.PCX | All Files (*.*) | *.* ||");

				if (fd.DoModal() != IDOK) {
					break;
				}

				if (!CreatePaletteFromPCX((char *)((LPCTSTR)fd.GetPathName()))) {
					break;
				}

				// Confirmation message
				CWnd w;
				char msg[256];
				sprintf(msg,"Palette created from %s", fd.GetPathName());
				w.MessageBox(msg,"Success!",MB_OK|MB_ICONINFORMATION);

			}
			break;
	}
	
	return CDialog::OnCommand(wParam, lParam);
}

void CSage4edDlg::OnEditpaths() 
{
	// TODO: Add your control notification handler code here
	EditPath ep;

	ep.DoModal();
	
}

void CSage4edDlg::OnEditconstants() 
{
	// TODO: Add your control notification handler code here
	
	EditConst ec;

	ec.DoModal();
}

void CSage4edDlg::OnEditbitmaps() 
{
	// TODO: Add your control notification handler code here
	
	EditBmap eb;

	eb.DoModal();
}


void CSage4edDlg::OnEditfonts() 
{
	// TODO: Add your control notification handler code here
	
	EditFont ef;

	ef.DoModal();
}

void CSage4edDlg::OnEditmm() 
{
	// TODO: Add your control notification handler code here
	EditMM em;

	em.DoModal();
}

void CSage4edDlg::OnEditimages() 
{
	// TODO: Add your control notification handler code here
	EditImag ei;

	ei.DoModal();
	
}

void CSage4edDlg::OnEditscreens() 
{
	// TODO: Add your control notification handler code here
	EditScrn es;

	es.DoModal();
	
}

void CSage4edDlg::OnEditdialogs() 
{
	// TODO: Add your control notification handler code here
	EditDlog ed;

	ed.DoModal();
	
}

void CSage4edDlg::OnEditviews() 
{
	// TODO: Add your control notification handler code here
	EditView ev;

	ev.DoModal();
	
}


//////////////////////////////////////////////////////////////////////////////////////

static void CreateTables(unsigned char *buffer, unsigned char *darken, unsigned char *lighten)
{
	// System colors
	HDC hdc;
	PALETTEENTRY ape[256];
 	int i,j;

	// Modify the first & last ten colors
	hdc = GetDC(NULL);
    GetSystemPaletteEntries(hdc, 0, 256, ape);
	ReleaseDC(NULL,hdc);
	for (i=0;i<10;i++) {
		buffer[i*3]   = ape[i].peRed >> 2;
		buffer[i*3+1] = ape[i].peGreen >> 2;
		buffer[i*3+2] = ape[i].peBlue >> 2;
	}
	for (i=246;i<256;i++) {
		buffer[i*3]   = ape[i].peRed >> 2;
		buffer[i*3+1] = ape[i].peGreen >> 2;
		buffer[i*3+2] = ape[i].peBlue >> 2;
	}


	// Create the darken table
	unsigned char br,bb,bg;
	int best;
	int diff,bestdiff,ir0,ig0,ib0,ir1,ig1,ib1;

	for (i=0;i<256;i++) {
		br = buffer[i*3] >> 1;
		bg = buffer[i*3+1] >> 1;
		bb = buffer[i*3+2] >> 1;

		best = 0;
		bestdiff = 30000;
		for (j=10;j<246;j++) {
			ir0 = buffer[j*3];
			ig0 = buffer[j*3+1];
			ib0 = buffer[j*3+2];
			ir1 = br;
			ig1 = bg;
			ib1 = bb;
			diff = 3*(abs(ir0-ir1)*abs(ir0-ir1)) + 4*(abs(ig0-ig1)*abs(ig0-ig1)) + 2*(abs(ib0-ib1)*abs(ib0-ib1));
			if (diff < bestdiff) {
				bestdiff = diff;
				best = j;
			}
		}
		darken[i] = (unsigned char) best;
	}

	// Create the lighten table
	for (i=0;i<256;i++) {
		br = buffer[i*3] + (63-buffer[i*3])/2;
		bg = buffer[i*3+1] + (63-buffer[i*3+1])/2;
		bb = buffer[i*3+2] + (63-buffer[i*3+2])/2;

		best = 0;
		bestdiff = 30000;
		for (j=10;j<246;j++) {
			ir0 = buffer[j*3];
			ig0 = buffer[j*3+1];
			ib0 = buffer[j*3+2];
			ir1 = br;
			ig1 = bg;
			ib1 = bb;
			diff = 3*(abs(ir0-ir1)*abs(ir0-ir1)) + 4*(abs(ig0-ig1)*abs(ig0-ig1)) + 2*(abs(ib0-ib1)*abs(ib0-ib1));
			if (diff < bestdiff) {
				bestdiff = diff;
				best = j;
			}
		}
		lighten[i] = (unsigned char) best;
	}
}


static BOOL CreatePaletteFromBMP(char *fname)
{
	CFileDialog fd(TRUE,NULL,"*.pal",OFN_HIDEREADONLY | OFN_OVERWRITEPROMPT,
		   "Palette Files (*.pal) | *.PAL | All Files (*.*) | *.* ||");
	if (fd.DoModal() != IDOK) {
		return FALSE;
	}


	CFile f;
	unsigned char buffer[768];
	unsigned char darken[256];
	unsigned char lighten[256];
	int i;

	// Read the palette
	if (f.Open(fname,CFile::modeRead|CFile::shareDenyWrite)) {

		f.Seek( 54L, CFile::begin );

		unsigned char junk[20];
		for (i=0; i<256; i++) {
			f.Read (junk, 4);
			buffer[i*3] = junk[2] >> 2;
			buffer[i*3+1] = junk[1] >> 2;
			buffer[i*3+2] = junk[0] >> 2;
		}
		f.Close();
	} else {
		return FALSE;
	}

	CreateTables(buffer,darken,lighten);


	// Write it all out
	CFile fout;

	if (!fout.Open(fd.GetPathName(),CFile::modeWrite|CFile::modeCreate|CFile::shareDenyWrite)) 
		return FALSE;
	fout.Write(buffer,768);
	fout.Write(darken,256);
	fout.Write(lighten,256);
	fout.Close();


	return TRUE;
}

static BOOL CreatePaletteFromPCX(char *fname)
{
	CFileDialog fd(TRUE,NULL,"*.pal",OFN_HIDEREADONLY | OFN_OVERWRITEPROMPT,
		   "Palette Files (*.pal) | *.PAL | All Files (*.*) | *.* ||");
	if (fd.DoModal() != IDOK) {
		return FALSE;
	}


	CFile f;
	unsigned char buffer[768];
	unsigned char darken[256];
	unsigned char lighten[256];
	int i;

	// Read the palette
	if (f.Open(fname,CFile::modeRead|CFile::shareDenyWrite)) {

		f.Seek( 769L, CFile::end );
		unsigned char flag;
		f.Read (&flag, sizeof(char));
		if (flag != 0x0c)
			return FALSE;

		unsigned char junk[20];
		for (i=0; i<256; i++) {
			f.Read (junk, 3);
			buffer[i*3] = junk[0] >> 2;
			buffer[i*3+1] = junk[1] >> 2;
			buffer[i*3+2] = junk[2] >> 2;
		}
		f.Close();
	} else {
		return FALSE;
	}

	CreateTables(buffer,darken,lighten);

	// Write it all out
	CFile fout;

	if (!fout.Open(fd.GetPathName(),CFile::modeWrite|CFile::modeCreate|CFile::shareDenyWrite)) 
		return FALSE;
	fout.Write(buffer,768);
	fout.Write(darken,256);
	fout.Write(lighten,256);
	fout.Close();


	return TRUE;
}

