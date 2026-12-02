// editlbox.cpp : implementation file
//

#include "stdafx.h"
#include "sage4ed.h"
#include "project.h"
#include "viewobj.h"
#include "editcons.h"
#include "editrect.h"
#include "editimag.h"
#include "editfont.h"
#include "addlist.h"
#include "editbmap.h"
#include "editlbox.h"

#ifdef _DEBUG
#undef THIS_FILE
static char BASED_CODE THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// EditLBox dialog


EditLBox::EditLBox(CWnd* pParent /*=NULL*/)
	: CDialog(EditLBox::IDD, pParent)
{
	//{{AFX_DATA_INIT(EditLBox)
	m_sBorderColor = _T("");
	m_sColor = _T("");
	m_sFont = _T("");
	m_iHeight = 0;
	m_sHiColor = _T("");
	m_sName = _T("");
	m_iNumLines = 0;
	m_sTextColor = _T("");
	m_iTextHeight = 0;
	m_sTextHiColor = _T("");
	m_fVisible = FALSE;
	m_iWidth = 0;
	m_iX = 0;
	m_iY = 0;
	m_sSBar = _T("");
	//}}AFX_DATA_INIT
}


void EditLBox::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(EditLBox)
	DDX_Control(pDX, IDC_VEL_TEXTHICOLOR, m_cmbTextHiColor);
	DDX_Control(pDX, IDC_VEL_TEXTCOLOR, m_cmbTextColor);
	DDX_Control(pDX, IDC_VEL_HICOLOR, m_cmbHiColor);
	DDX_Control(pDX, IDC_VEL_FONT, m_cmbFont);
	DDX_Control(pDX, IDC_VEL_COLOR, m_cmbColor);
	DDX_Control(pDX, IDC_VEL_BORDERCOLOR, m_cmbBorderColor);
	DDX_CBString(pDX, IDC_VEL_BORDERCOLOR, m_sBorderColor);
	DDV_MaxChars(pDX, m_sBorderColor, 31);
	DDX_CBString(pDX, IDC_VEL_COLOR, m_sColor);
	DDV_MaxChars(pDX, m_sColor, 31);
	DDX_CBString(pDX, IDC_VEL_FONT, m_sFont);
	DDV_MaxChars(pDX, m_sFont, 31);
	DDX_Text(pDX, IDC_VEL_HEIGHT, m_iHeight);
	DDV_MinMaxInt(pDX, m_iHeight, 0, 1200);
	DDX_CBString(pDX, IDC_VEL_HICOLOR, m_sHiColor);
	DDV_MaxChars(pDX, m_sHiColor, 31);
	DDX_Text(pDX, IDC_VEL_NAME, m_sName);
	DDV_MaxChars(pDX, m_sName, 31);
	DDX_Text(pDX, IDC_VEL_NUMLINES, m_iNumLines);
	DDV_MinMaxInt(pDX, m_iNumLines, 0, 100);
	DDX_CBString(pDX, IDC_VEL_TEXTCOLOR, m_sTextColor);
	DDV_MaxChars(pDX, m_sTextColor, 31);
	DDX_Text(pDX, IDC_VEL_TEXTHEIGHT, m_iTextHeight);
	DDV_MinMaxInt(pDX, m_iTextHeight, 0, 1200);
	DDX_CBString(pDX, IDC_VEL_TEXTHICOLOR, m_sTextHiColor);
	DDV_MaxChars(pDX, m_sTextHiColor, 31);
	DDX_Check(pDX, IDC_VEL_VISIBLE, m_fVisible);
	DDX_Text(pDX, IDC_VEL_WIDTH, m_iWidth);
	DDV_MinMaxInt(pDX, m_iWidth, 0, 1600);
	DDX_Text(pDX, IDC_VEL_X, m_iX);
	DDV_MinMaxInt(pDX, m_iX, 0, 1600);
	DDX_Text(pDX, IDC_VEL_Y, m_iY);
	DDV_MinMaxInt(pDX, m_iY, 0, 1200);
	DDX_Text(pDX, IDC_VEL_SBAR, m_sSBar);
	DDV_MaxChars(pDX, m_sSBar, 31);
	//}}AFX_DATA_MAP
}


BEGIN_MESSAGE_MAP(EditLBox, CDialog)
	//{{AFX_MSG_MAP(EditLBox)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()


/////////////////////////////////////////////////////////////////////////////
// EditLBox message handlers

BOOL EditLBox::OnInitDialog() 
{
	CDialog::OnInitDialog();
	
	// TODO: Add extra initialization here
	UpdateData(FALSE);
	GetFontList(&m_cmbFont,(char *)((LPCTSTR)m_sFont));
	GetConstantList(&m_cmbColor,(char *)((LPCTSTR)m_sColor));
	GetConstantList(&m_cmbHiColor,(char *)((LPCTSTR)m_sHiColor));
	GetConstantList(&m_cmbTextColor,(char *)((LPCTSTR)m_sTextColor));
	GetConstantList(&m_cmbTextHiColor,(char *)((LPCTSTR)m_sTextHiColor));
	GetConstantList(&m_cmbBorderColor,(char *)((LPCTSTR)m_sBorderColor));
	
	return TRUE;  // return TRUE unless you set the focus to a control
	              // EXCEPTION: OCX Property Pages should return FALSE
}

void EditLBox::OnOK() 
{
	// TODO: Add extra validation here
	UpdateData(TRUE);
	
	CDialog::OnOK();
}

int EditLBox::DoModal(xevoLBox *plb) 
{
	// TODO: Add your specialized code here and/or call the base class
	m_sName = plb->m_szName;

	m_sColor = plb->m_szColor;
	m_sHiColor = plb->m_szHiColor;
	m_sTextColor = plb->m_szTextColor;
	m_sTextHiColor = plb->m_szTextHiColor;
	m_sBorderColor = plb->m_szBorderColor;

	m_sFont = plb->m_szFont;

	m_sSBar = plb->m_szSbar;

	m_iTextHeight = (int) plb->m_lTextHeight;
	m_iNumLines = (int) plb->m_lNumLines;
	m_iX = (int) plb->m_lX1;
	m_iY = (int) plb->m_lY1;
	m_iWidth = (int) plb->m_lWidth;
	m_iHeight = (int) plb->m_lHeight;
	m_fVisible = plb->m_fVisible;

	
	return CDialog::DoModal();
}
