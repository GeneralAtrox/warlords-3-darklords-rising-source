// editlbg.cpp : implementation file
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
#include "editlbg.h"

#ifdef _DEBUG
#undef THIS_FILE
static char BASED_CODE THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// EditLbg dialog


EditLbg::EditLbg(CWnd* pParent /*=NULL*/)
	: CDialog(EditLbg::IDD, pParent)
{
	//{{AFX_DATA_INIT(EditLbg)
	m_sBorderColor = _T("");
	m_sColor = _T("");
	m_iHeight = 0;
	m_sHiColor = _T("");
	m_sName = _T("");
	m_iNumLines = 0;
	m_sSbar = _T("");
	m_iTextHeight = 0;
	m_fVisible = FALSE;
	m_iWidth = 0;
	m_iX = 0;
	m_iY = 0;
	//}}AFX_DATA_INIT
}


void EditLbg::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(EditLbg)
	DDX_Control(pDX, IDC_VEL_HICOLOR, m_cmbHiColor);
	DDX_Control(pDX, IDC_VEL_COLOR, m_cmbColor);
	DDX_Control(pDX, IDC_VEL_BORDERCOLOR, m_cmbBorderColor);
	DDX_CBString(pDX, IDC_VEL_BORDERCOLOR, m_sBorderColor);
	DDV_MaxChars(pDX, m_sBorderColor, 31);
	DDX_CBString(pDX, IDC_VEL_COLOR, m_sColor);
	DDV_MaxChars(pDX, m_sColor, 31);
	DDX_Text(pDX, IDC_VEL_HEIGHT, m_iHeight);
	DDV_MinMaxInt(pDX, m_iHeight, 0, 1200);
	DDX_CBString(pDX, IDC_VEL_HICOLOR, m_sHiColor);
	DDV_MaxChars(pDX, m_sHiColor, 31);
	DDX_Text(pDX, IDC_VEL_NAME, m_sName);
	DDV_MaxChars(pDX, m_sName, 31);
	DDX_Text(pDX, IDC_VEL_NUMLINES, m_iNumLines);
	DDV_MinMaxInt(pDX, m_iNumLines, 0, 100);
	DDX_Text(pDX, IDC_VEL_SBAR, m_sSbar);
	DDV_MaxChars(pDX, m_sSbar, 31);
	DDX_Text(pDX, IDC_VEL_TEXTHEIGHT, m_iTextHeight);
	DDV_MinMaxInt(pDX, m_iTextHeight, 0, 1000);
	DDX_Check(pDX, IDC_VEL_VISIBLE, m_fVisible);
	DDX_Text(pDX, IDC_VEL_WIDTH, m_iWidth);
	DDV_MinMaxInt(pDX, m_iWidth, 0, 1600);
	DDX_Text(pDX, IDC_VEL_X, m_iX);
	DDV_MinMaxInt(pDX, m_iX, 0, 1600);
	DDX_Text(pDX, IDC_VEL_Y, m_iY);
	DDV_MinMaxInt(pDX, m_iY, 0, 1200);
	//}}AFX_DATA_MAP
}


BEGIN_MESSAGE_MAP(EditLbg, CDialog)
	//{{AFX_MSG_MAP(EditLbg)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()


/////////////////////////////////////////////////////////////////////////////
// EditLbg message handlers

BOOL EditLbg::OnInitDialog() 
{
	CDialog::OnInitDialog();
	
	// TODO: Add extra initialization here
	UpdateData(FALSE);
	GetConstantList(&m_cmbColor,(char *)((LPCTSTR)m_sColor));
	GetConstantList(&m_cmbHiColor,(char *)((LPCTSTR)m_sHiColor));
	GetConstantList(&m_cmbBorderColor,(char *)((LPCTSTR)m_sBorderColor));
	
	return TRUE;  // return TRUE unless you set the focus to a control
	              // EXCEPTION: OCX Property Pages should return FALSE
}

void EditLbg::OnOK() 
{
	// TODO: Add extra validation here
	UpdateData(TRUE);
	
	CDialog::OnOK();
}

int EditLbg::DoModal(xevoLBoxGfx *plb) 
{
	// TODO: Add your specialized code here and/or call the base class
	m_sName = plb->m_szName;

	m_sColor = plb->m_szColor;
	m_sHiColor = plb->m_szHiColor;
	m_sBorderColor = plb->m_szBorderColor;

	m_sSbar = plb->m_szSbar;

	m_iTextHeight = (int) plb->m_lTextHeight;
	m_iNumLines = (int) plb->m_lNumLines;
	m_iX = (int) plb->m_lX1;
	m_iY = (int) plb->m_lY1;
	m_iWidth = (int) plb->m_lWidth;
	m_iHeight = (int) plb->m_lHeight;
	m_fVisible = plb->m_fVisible;
	
	return CDialog::DoModal();
}
