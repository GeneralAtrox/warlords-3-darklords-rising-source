// editbutr.cpp : implementation file
//

#include "stdafx.h"
#include "sage4ed.h"
#include "project.h"
#include "viewobj.h"
#include "editcons.h"
#include "editrect.h"
#include "editfont.h"
#include "addbutt.h"
#include "editbmap.h"
#include "editbutr.h"

#ifdef _DEBUG
#undef THIS_FILE
static char BASED_CODE THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// EditButr dialog


EditButr::EditButr(CWnd* pParent /*=NULL*/)
	: CDialog(EditButr::IDD, pParent)
{
	//{{AFX_DATA_INIT(EditButr)
	m_sBmap = _T("");
	m_sColor = _T("");
	m_sDesc = _T("");
	m_sFont = _T("");
	m_iGroup = 0;
	m_iHeight = 0;
	m_sHelp = _T("");
	m_sHiColor = _T("");
	m_sLoColor = _T("");
	m_sName = _T("");
	m_iShortcut = 0;
	m_fSunkText = FALSE;
	m_iSX = 0;
	m_iSY = 0;
	m_sText = _T("");
	m_sTextColor = _T("");
	m_sTextHiColor = _T("");
	m_fTransparent = FALSE;
	m_fVisible = FALSE;
	m_iWidth = 0;
	m_iX = 0;
	m_iY = 0;
	//}}AFX_DATA_INIT
}


void EditButr::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(EditButr)
	DDX_Control(pDX, IDC_VEB_TEXTHICOLOR, m_cmbTextHiColor);
	DDX_Control(pDX, IDC_VEB_TEXTCOLOR, m_cmbTextColor);
	DDX_Control(pDX, IDC_VEB_LOCOLOR, m_cmbLoColor);
	DDX_Control(pDX, IDC_VEB_HICOLOR, m_cmbHiColor);
	DDX_Control(pDX, IDC_VEB_FONT, m_cmbFont);
	DDX_Control(pDX, IDC_VEB_COLOR, m_cmbColor);
	DDX_Control(pDX, IDC_VEB_BITMAP, m_cmbBmap);
	DDX_CBString(pDX, IDC_VEB_BITMAP, m_sBmap);
	DDV_MaxChars(pDX, m_sBmap, 31);
	DDX_CBString(pDX, IDC_VEB_COLOR, m_sColor);
	DDV_MaxChars(pDX, m_sColor, 31);
	DDX_Text(pDX, IDC_VEB_DESC, m_sDesc);
	DDV_MaxChars(pDX, m_sDesc, 63);
	DDX_CBString(pDX, IDC_VEB_FONT, m_sFont);
	DDV_MaxChars(pDX, m_sFont, 31);
	DDX_CBIndex(pDX, IDC_VEB_GROUP, m_iGroup);
	DDX_Text(pDX, IDC_VEB_HEIGHT, m_iHeight);
	DDV_MinMaxInt(pDX, m_iHeight, 0, 1200);
	DDX_Text(pDX, IDC_VEB_HELP, m_sHelp);
	DDV_MaxChars(pDX, m_sHelp, 15);
	DDX_CBString(pDX, IDC_VEB_HICOLOR, m_sHiColor);
	DDV_MaxChars(pDX, m_sHiColor, 31);
	DDX_CBString(pDX, IDC_VEB_LOCOLOR, m_sLoColor);
	DDV_MaxChars(pDX, m_sLoColor, 31);
	DDX_Text(pDX, IDC_VEB_NAME, m_sName);
	DDV_MaxChars(pDX, m_sName, 31);
	DDX_CBIndex(pDX, IDC_VEB_SHORTCUT, m_iShortcut);
	DDX_Check(pDX, IDC_VEB_SUNKTEXT, m_fSunkText);
	DDX_Text(pDX, IDC_VEB_SX, m_iSX);
	DDV_MinMaxInt(pDX, m_iSX, 0, 1600);
	DDX_Text(pDX, IDC_VEB_SY, m_iSY);
	DDV_MinMaxInt(pDX, m_iSY, 0, 1200);
	DDX_Text(pDX, IDC_VEB_TEXT, m_sText);
	DDV_MaxChars(pDX, m_sText, 15);
	DDX_CBString(pDX, IDC_VEB_TEXTCOLOR, m_sTextColor);
	DDV_MaxChars(pDX, m_sTextColor, 31);
	DDX_CBString(pDX, IDC_VEB_TEXTHICOLOR, m_sTextHiColor);
	DDV_MaxChars(pDX, m_sTextHiColor, 31);
	DDX_Check(pDX, IDC_VEB_TRANSPARENT, m_fTransparent);
	DDX_Check(pDX, IDC_VEB_VISIBLE, m_fVisible);
	DDX_Text(pDX, IDC_VEB_WIDTH, m_iWidth);
	DDV_MinMaxInt(pDX, m_iWidth, 0, 1600);
	DDX_Text(pDX, IDC_VEB_X, m_iX);
	DDV_MinMaxInt(pDX, m_iX, 0, 1600);
	DDX_Text(pDX, IDC_VEB_Y, m_iY);
	DDV_MinMaxInt(pDX, m_iY, 0, 1200);
	//}}AFX_DATA_MAP
}


BEGIN_MESSAGE_MAP(EditButr, CDialog)
	//{{AFX_MSG_MAP(EditButr)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()


/////////////////////////////////////////////////////////////////////////////
// EditButr message handlers

BOOL EditButr::OnInitDialog() 
{
	CDialog::OnInitDialog();
	
	// TODO: Add extra initialization here
	UpdateData(FALSE);
	GetFontList(&m_cmbFont,(char *)((LPCTSTR)m_sFont));
	GetConstantList(&m_cmbColor,(char *)((LPCTSTR)m_sColor));
	GetConstantList(&m_cmbHiColor,(char *)((LPCTSTR)m_sHiColor));
	GetConstantList(&m_cmbLoColor,(char *)((LPCTSTR)m_sLoColor));
	GetConstantList(&m_cmbTextColor,(char *)((LPCTSTR)m_sTextColor));
	GetConstantList(&m_cmbTextHiColor,(char *)((LPCTSTR)m_sTextHiColor));
	GetBmapList(&m_cmbBmap,(char *)((LPCTSTR)m_sBmap));
	
	return TRUE;  // return TRUE unless you set the focus to a control
	              // EXCEPTION: OCX Property Pages should return FALSE
}

void EditButr::OnOK() 
{
	// TODO: Add extra validation here
	UpdateData(TRUE);
	
	CDialog::OnOK();
}

int EditButr::DoModal(xevoButtRad *pbr) 
{
	// TODO: Add your specialized code here and/or call the base class
	m_sName = pbr->m_szName;
	m_sText = pbr->m_szText;
	m_sHelp = pbr->m_szHelp;
	m_sDesc = pbr->m_szDesc;
	m_sFont = pbr->m_szFont;
	m_sBmap = pbr->m_szBmap;
	m_sColor = pbr->m_szColor;
	m_sHiColor = pbr->m_szHiColor;
	m_sLoColor = pbr->m_szLoColor;
	m_sTextColor = pbr->m_szTextColor;
	m_sTextHiColor = pbr->m_szTextHiColor;
	m_iX = (int) pbr->m_lX1;
	m_iY = (int) pbr->m_lY1;
	m_iWidth = (int) pbr->m_lWidth;
	m_iHeight = (int) pbr->m_lHeight;
	m_fVisible = pbr->m_fVisible;
	m_fSunkText = pbr->m_fSunkText;
	m_fTransparent = pbr->m_fTransparent;
	m_iShortcut = (int)pbr->m_lShortcut;
	m_iSX = (int) pbr->m_lSX;
	m_iSY = (int) pbr->m_lSY;
	m_iGroup = (int) pbr->m_lGroup;
	
	return CDialog::DoModal();
}
