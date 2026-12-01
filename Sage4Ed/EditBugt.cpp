// EditBugt.cpp : implementation file
//

#include "stdafx.h"
#include "sage4ed.h"
#include "project.h"
#include "viewobj.h"
#include "addBugt.h"
#include "EditBugt.h"
#include "editbmap.h"
#include "editcons.h"
#include "editfont.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// EditBugt dialog


EditBugt::EditBugt(CWnd* pParent /*=NULL*/)
	: CDialog(EditBugt::IDD, pParent)
{
	//{{AFX_DATA_INIT(EditBugt)
	m_fDefault = FALSE;
	m_sDesc = _T("");
	m_sFont = _T("");
	m_iHeight = 0;
	m_sHelp = _T("");
	m_sHiColor = _T("");
	m_sLoColor = _T("");
	m_sName = _T("");
	m_iShortcut = -1;
	m_fSunkText = FALSE;
	m_iSX = 0;
	m_iSY = 0;
	m_sText = _T("");
	m_sTextColor = _T("");
	m_sTextHiColor = _T("");
	m_fVisible = FALSE;
	m_iWidth = 0;
	m_iX = 0;
	m_iY = 0;
	m_sColor = _T("");
	m_sBmap = _T("");
	m_fTransparent = FALSE;
	//}}AFX_DATA_INIT
}


void EditBugt::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(EditBugt)
	DDX_Control(pDX, IDC_VEB_BITMAP, m_cmbBmap);
	DDX_Control(pDX, IDC_VEB_TEXTHICOLOR, m_cmbTextHiColor);
	DDX_Control(pDX, IDC_VEB_TEXTCOLOR, m_cmbTextColor);
	DDX_Control(pDX, IDC_VEB_LOCOLOR, m_cmbLoColor);
	DDX_Control(pDX, IDC_VEB_HICOLOR, m_cmbHiColor);
	DDX_Control(pDX, IDC_VEB_FONT, m_cmbFont);
	DDX_Control(pDX, IDC_VEB_COLOR, m_cmbColor);
	DDX_Check(pDX, IDC_VEB_DEFAULT, m_fDefault);
	DDX_Text(pDX, IDC_VEB_DESC, m_sDesc);
	DDV_MaxChars(pDX, m_sDesc, 63);
	DDX_CBString(pDX, IDC_VEB_FONT, m_sFont);
	DDV_MaxChars(pDX, m_sFont, 31);
	DDX_Text(pDX, IDC_VEB_HEIGHT, m_iHeight);
	DDV_MinMaxInt(pDX, m_iHeight, 0, 1200);
	DDX_Text(pDX, IDC_VEB_HELP, m_sHelp);
	DDV_MaxChars(pDX, m_sHelp, 15);
	DDX_CBString(pDX, IDC_VEB_HICOLOR, m_sHiColor);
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
	DDX_Check(pDX, IDC_VEB_VISIBLE, m_fVisible);
	DDX_Text(pDX, IDC_VEB_WIDTH, m_iWidth);
	DDV_MinMaxInt(pDX, m_iWidth, 0, 1600);
	DDX_Text(pDX, IDC_VEB_X, m_iX);
	DDV_MinMaxInt(pDX, m_iX, 0, 1600);
	DDX_Text(pDX, IDC_VEB_Y, m_iY);
	DDV_MinMaxInt(pDX, m_iY, 0, 1200);
	DDX_CBString(pDX, IDC_VEB_COLOR, m_sColor);
	DDV_MaxChars(pDX, m_sColor, 31);
	DDX_CBString(pDX, IDC_VEB_BITMAP, m_sBmap);
	DDV_MaxChars(pDX, m_sBmap, 31);
	DDX_Check(pDX, IDC_VEB_TRANSPARENT, m_fTransparent);
	//}}AFX_DATA_MAP
}


BEGIN_MESSAGE_MAP(EditBugt, CDialog)
	//{{AFX_MSG_MAP(EditBugt)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// EditBugt message handlers

BOOL EditBugt::OnInitDialog() 
{
	CDialog::OnInitDialog();
	
	// TODO: Add extra initialization here
	UpdateData(FALSE);
	GetBmapList(&m_cmbBmap,(char *)((LPCTSTR)m_sBmap));

	GetFontList(&m_cmbFont,(char *)((LPCTSTR)m_sFont));
	GetConstantList(&m_cmbColor,(char *)((LPCTSTR)m_sColor));
	GetConstantList(&m_cmbHiColor,(char *)((LPCTSTR)m_sHiColor));
	GetConstantList(&m_cmbLoColor,(char *)((LPCTSTR)m_sLoColor));
	GetConstantList(&m_cmbTextColor,(char *)((LPCTSTR)m_sTextColor));
	GetConstantList(&m_cmbTextHiColor,(char *)((LPCTSTR)m_sTextHiColor));
	
	return TRUE;  // return TRUE unless you set the focus to a control
	              // EXCEPTION: OCX Property Pages should return FALSE
}

void EditBugt::OnOK() 
{
	// TODO: Add extra validation here
	UpdateData(TRUE);
	
	CDialog::OnOK();
}

int EditBugt::DoModal(xevoButtGt *pbgt) 
{
	// TODO: Add your specialized code here and/or call the base class
	m_sName = pbgt->m_szName;
	m_sBmap = pbgt->m_szBmap;
	m_sHelp = pbgt->m_szHelp;
	m_sDesc = pbgt->m_szDesc;
	m_iX = (int) pbgt->m_lX1;
	m_iY = (int) pbgt->m_lY1;
	m_iSX = (int) pbgt->m_lSX;
	m_iSY = (int) pbgt->m_lSY;
	m_iWidth = (int) pbgt->m_lWidth;
	m_iHeight = (int) pbgt->m_lHeight;
	m_fVisible = pbgt->m_fVisible;
	m_fTransparent = pbgt->m_fTransparent;
	m_fDefault = pbgt->m_fDefault;
	m_iShortcut = (int)pbgt->m_lShortcut;
	
	m_sText = pbgt->m_szText;
	m_sFont = pbgt->m_szFont;
	m_sColor = pbgt->m_szColor;
	m_sHiColor = pbgt->m_szHiColor;
	m_sLoColor = pbgt->m_szLoColor;
	m_sTextColor = pbgt->m_szTextColor;
	m_sTextHiColor = pbgt->m_szTextHiColor;
	m_fSunkText = pbgt->m_fSunkText;
	
	return CDialog::DoModal();
}
