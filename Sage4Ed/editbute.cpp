// editbute.cpp : implementation file
//

#include "stdafx.h"
#include "sage4ed.h"
#include "project.h"
#include "viewobj.h"
#include "editcons.h"
#include "editrect.h"
#include "editfont.h"
#include "addbutt.h"
#include "editbute.h"

#ifdef _DEBUG
#undef THIS_FILE
static char BASED_CODE THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// EditBute dialog


EditBute::EditBute(CWnd* pParent /*=NULL*/)
	: CDialog(EditBute::IDD, pParent)
{
	//{{AFX_DATA_INIT(EditBute)
	m_sColor = _T("");
	m_sCursColor = _T("");
	m_sCursHiColor = _T("");
	m_sDesc = _T("");
	m_sFont = _T("");
	m_iHeight = 0;
	m_sHelp = _T("");
	m_sHiColor = _T("");
	m_sLoColor = _T("");
	m_iMaxChars = 0;
	m_sName = _T("");
	m_fSunk = FALSE;
	m_iTab = 0;
	m_sTextColor = _T("");
	m_fVisible = FALSE;
	m_iWidth = 0;
	m_iX = 0;
	m_iY = 0;
	m_sBorderColor = _T("");
	m_fInteger = FALSE;
	m_iMax = 0;
	m_iMin = 0;
	//}}AFX_DATA_INIT
}


void EditBute::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(EditBute)
	DDX_Control(pDX, IDC_VEB_BORDERCOLOR, m_cmbBorderColor);
	DDX_Control(pDX, IDC_VEB_TEXTCOLOR, m_cmbTextColor);
	DDX_Control(pDX, IDC_VEB_LOCOLOR, m_cmbLoColor);
	DDX_Control(pDX, IDC_VEB_HICOLOR, m_cmbHiColor);
	DDX_Control(pDX, IDC_VEB_FONT, m_cmbFont);
	DDX_Control(pDX, IDC_VEB_CURSHICOLOR, m_cmbCursHiColor);
	DDX_Control(pDX, IDC_VEB_CURSCOLOR, m_cmbCursColor);
	DDX_Control(pDX, IDC_VEB_COLOR, m_cmbColor);
	DDX_CBString(pDX, IDC_VEB_COLOR, m_sColor);
	DDV_MaxChars(pDX, m_sColor, 31);
	DDX_CBString(pDX, IDC_VEB_CURSCOLOR, m_sCursColor);
	DDV_MaxChars(pDX, m_sCursColor, 31);
	DDX_CBString(pDX, IDC_VEB_CURSHICOLOR, m_sCursHiColor);
	DDV_MaxChars(pDX, m_sCursHiColor, 31);
	DDX_Text(pDX, IDC_VEB_DESC, m_sDesc);
	DDV_MaxChars(pDX, m_sDesc, 63);
	DDX_CBString(pDX, IDC_VEB_FONT, m_sFont);
	DDV_MaxChars(pDX, m_sFont, 31);
	DDX_Text(pDX, IDC_VEB_HEIGHT, m_iHeight);
	DDV_MinMaxInt(pDX, m_iHeight, 0, 1200);
	DDX_Text(pDX, IDC_VEB_HELP, m_sHelp);
	DDV_MaxChars(pDX, m_sHelp, 15);
	DDX_CBString(pDX, IDC_VEB_HICOLOR, m_sHiColor);
	DDV_MaxChars(pDX, m_sHiColor, 31);
	DDX_CBString(pDX, IDC_VEB_LOCOLOR, m_sLoColor);
	DDV_MaxChars(pDX, m_sLoColor, 31);
	DDX_Text(pDX, IDC_VEB_MAXCHARS, m_iMaxChars);
	DDV_MinMaxInt(pDX, m_iMaxChars, 0, 255);
	DDX_Text(pDX, IDC_VEB_NAME, m_sName);
	DDV_MaxChars(pDX, m_sName, 31);
	DDX_Check(pDX, IDC_VEB_SUNK, m_fSunk);
	DDX_CBIndex(pDX, IDC_VEB_TAB, m_iTab);
	DDX_CBString(pDX, IDC_VEB_TEXTCOLOR, m_sTextColor);
	DDV_MaxChars(pDX, m_sTextColor, 31);
	DDX_Check(pDX, IDC_VEB_VISIBLE, m_fVisible);
	DDX_Text(pDX, IDC_VEB_WIDTH, m_iWidth);
	DDV_MinMaxInt(pDX, m_iWidth, 0, 1600);
	DDX_Text(pDX, IDC_VEB_X, m_iX);
	DDV_MinMaxInt(pDX, m_iX, 0, 1600);
	DDX_Text(pDX, IDC_VEB_Y, m_iY);
	DDV_MinMaxInt(pDX, m_iY, 0, 1200);
	DDX_CBString(pDX, IDC_VEB_BORDERCOLOR, m_sBorderColor);
	DDV_MaxChars(pDX, m_sBorderColor, 31);
	DDX_Check(pDX, IDC_VEB_INTEGER, m_fInteger);
	DDX_Text(pDX, IDC_VEB_MAX, m_iMax);
	DDX_Text(pDX, IDC_VEB_MIN, m_iMin);
	//}}AFX_DATA_MAP
}


BEGIN_MESSAGE_MAP(EditBute, CDialog)
	//{{AFX_MSG_MAP(EditBute)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()


/////////////////////////////////////////////////////////////////////////////
// EditBute message handlers

BOOL EditBute::OnInitDialog() 
{
	CDialog::OnInitDialog();
	
	// TODO: Add extra initialization here
	UpdateData(FALSE);
	GetFontList(&m_cmbFont,(char *)((LPCTSTR)m_sFont));
	GetConstantList(&m_cmbColor,(char *)((LPCTSTR)m_sColor));
	GetConstantList(&m_cmbHiColor,(char *)((LPCTSTR)m_sHiColor));
	GetConstantList(&m_cmbLoColor,(char *)((LPCTSTR)m_sLoColor));
	GetConstantList(&m_cmbTextColor,(char *)((LPCTSTR)m_sTextColor));
	GetConstantList(&m_cmbBorderColor,(char *)((LPCTSTR)m_sBorderColor));
	GetConstantList(&m_cmbCursColor,(char *)((LPCTSTR)m_sCursColor));
	GetConstantList(&m_cmbCursHiColor,(char *)((LPCTSTR)m_sCursHiColor));
	
	return TRUE;  // return TRUE unless you set the focus to a control
	              // EXCEPTION: OCX Property Pages should return FALSE
}

void EditBute::OnOK() 
{
	// TODO: Add extra validation here
	UpdateData(TRUE);
	
	CDialog::OnOK();
}

int EditBute::DoModal(xevoButtEdit *pbe) 
{
	// TODO: Add your specialized code here and/or call the base class
	m_sName = pbe->m_szName;
	m_sHelp = pbe->m_szHelp;
	m_sDesc = pbe->m_szDesc;
	m_sFont = pbe->m_szFont;
	m_sColor = pbe->m_szColor;
	m_sHiColor = pbe->m_szHiColor;
	m_sLoColor = pbe->m_szLoColor;
	m_sTextColor = pbe->m_szTextColor;
	m_sBorderColor = pbe->m_szBorderColor;
	m_sCursColor = pbe->m_szCursColor;
	m_sCursHiColor = pbe->m_szCursHiColor;
	m_iX = (int) pbe->m_lX1;
	m_iY = (int) pbe->m_lY1;
	m_iWidth = (int) pbe->m_lWidth;
	m_iHeight = (int) pbe->m_lHeight;
	m_fVisible = pbe->m_fVisible;
	m_fSunk = pbe->m_fSunk;
	m_iTab = (int) pbe->m_lTab;
	m_iMaxChars = (int)pbe->m_lMaxChars;
	m_fInteger = pbe->m_fInteger;
	m_iMin = (int) pbe->m_lMin;
	m_iMax = (int) pbe->m_lMax;
	
	
	return CDialog::DoModal();
}
