// editbutg.cpp : implementation file
//

#include "stdafx.h"
#include "sage4ed.h"
#include "project.h"
#include "viewobj.h"
#include "editcons.h"
#include "editrect.h"
#include "editbmap.h"
#include "addbutt.h"
#include "editbutg.h"

#ifdef _DEBUG
#undef THIS_FILE
static char BASED_CODE THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// EditButg dialog


EditButg::EditButg(CWnd* pParent /*=NULL*/)
	: CDialog(EditButg::IDD, pParent)
{
	//{{AFX_DATA_INIT(EditButg)
	m_sBmap = _T("");
	m_sDesc = _T("");
	m_iHeight = 0;
	m_sHelp = _T("");
	m_sName = _T("");
	m_iSX = 0;
	m_iSY = 0;
	m_fTransparent = FALSE;
	m_fVisible = FALSE;
	m_iWidth = 0;
	m_iX = 0;
	m_iY = 0;
	m_fDefault = FALSE;
	m_iShortcut = 0;
	//}}AFX_DATA_INIT
}


void EditButg::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(EditButg)
	DDX_Control(pDX, IDC_VEB_BITMAP, m_cmbBmap);
	DDX_CBString(pDX, IDC_VEB_BITMAP, m_sBmap);
	DDV_MaxChars(pDX, m_sBmap, 31);
	DDX_Text(pDX, IDC_VEB_DESC, m_sDesc);
	DDV_MaxChars(pDX, m_sDesc, 63);
	DDX_Text(pDX, IDC_VEB_HEIGHT, m_iHeight);
	DDV_MinMaxInt(pDX, m_iHeight, 0, 1200);
	DDX_Text(pDX, IDC_VEB_HELP, m_sHelp);
	DDV_MaxChars(pDX, m_sHelp, 15);
	DDX_Text(pDX, IDC_VEB_NAME, m_sName);
	DDV_MaxChars(pDX, m_sName, 31);
	DDX_Text(pDX, IDC_VEB_SX, m_iSX);
	DDV_MinMaxInt(pDX, m_iSX, 0, 1600);
	DDX_Text(pDX, IDC_VEB_SY, m_iSY);
	DDV_MinMaxInt(pDX, m_iSY, 0, 1200);
	DDX_Check(pDX, IDC_VEB_TRANSPARENT, m_fTransparent);
	DDX_Check(pDX, IDC_VEB_VISIBLE, m_fVisible);
	DDX_Text(pDX, IDC_VEB_WIDTH, m_iWidth);
	DDV_MinMaxInt(pDX, m_iWidth, 0, 1600);
	DDX_Text(pDX, IDC_VEB_X, m_iX);
	DDV_MinMaxInt(pDX, m_iX, 0, 1600);
	DDX_Text(pDX, IDC_VEB_Y, m_iY);
	DDV_MinMaxInt(pDX, m_iY, 0, 1200);
	DDX_Check(pDX, IDC_VEB_DEFAULT, m_fDefault);
	DDX_CBIndex(pDX, IDC_VEB_SHORTCUT, m_iShortcut);
	//}}AFX_DATA_MAP
}


BEGIN_MESSAGE_MAP(EditButg, CDialog)
	//{{AFX_MSG_MAP(EditButg)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()


/////////////////////////////////////////////////////////////////////////////
// EditButg message handlers

BOOL EditButg::OnInitDialog() 
{
	CDialog::OnInitDialog();
	
	// TODO: Add extra initialization here
	UpdateData(FALSE);
	GetBmapList(&m_cmbBmap,(char *)((LPCTSTR)m_sBmap));
	
	return TRUE;  // return TRUE unless you set the focus to a control
	              // EXCEPTION: OCX Property Pages should return FALSE
}

void EditButg::OnOK() 
{
	// TODO: Add extra validation here
	UpdateData(TRUE);
	
	CDialog::OnOK();
}

int EditButg::DoModal(xevoButtGfx *pbg) 
{
	// TODO: Add your specialized code here and/or call the base class
	m_sName = pbg->m_szName;
	m_sBmap = pbg->m_szBmap;
	m_sHelp = pbg->m_szHelp;
	m_sDesc = pbg->m_szDesc;
	m_iX = (int) pbg->m_lX1;
	m_iY = (int) pbg->m_lY1;
	m_iSX = (int) pbg->m_lSX;
	m_iSY = (int) pbg->m_lSY;
	m_iWidth = (int) pbg->m_lWidth;
	m_iHeight = (int) pbg->m_lHeight;
	m_fVisible = pbg->m_fVisible;
	m_fTransparent = pbg->m_fTransparent;
	m_fDefault = pbg->m_fDefault;
	m_iShortcut = (int)pbg->m_lShortcut;
	
	return CDialog::DoModal();
}
