// editbutp.cpp : implementation file
//

#include "stdafx.h"
#include "sage4ed.h"
#include "project.h"
#include "viewobj.h"
#include "editcons.h"
#include "editrect.h"
#include "editbmap.h"
#include "editimag.h"
#include "addbutt.h"
#include "editbutp.h"

#ifdef _DEBUG
#undef THIS_FILE
static char BASED_CODE THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// EditButp dialog


EditButp::EditButp(CWnd* pParent /*=NULL*/)
	: CDialog(EditButp::IDD, pParent)
{
	//{{AFX_DATA_INIT(EditButp)
	m_sDesc = _T("");
	m_iHeight = 0;
	m_sHelp = _T("");
	m_sImag = _T("");
	m_sName = _T("");
	m_fVisible = FALSE;
	m_iWidth = 0;
	m_iX = 0;
	m_iY = 0;
	//}}AFX_DATA_INIT
}


void EditButp::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(EditButp)
	DDX_Control(pDX, IDC_VEB_IMAG, m_cmbImag);
	DDX_Text(pDX, IDC_VEB_DESC, m_sDesc);
	DDV_MaxChars(pDX, m_sDesc, 63);
	DDX_Text(pDX, IDC_VEB_HEIGHT, m_iHeight);
	DDV_MinMaxInt(pDX, m_iHeight, 0, 1200);
	DDX_Text(pDX, IDC_VEB_HELP, m_sHelp);
	DDV_MaxChars(pDX, m_sHelp, 15);
	DDX_CBString(pDX, IDC_VEB_IMAG, m_sImag);
	DDV_MaxChars(pDX, m_sImag, 31);
	DDX_Text(pDX, IDC_VEB_NAME, m_sName);
	DDV_MaxChars(pDX, m_sName, 31);
	DDX_Check(pDX, IDC_VEB_VISIBLE, m_fVisible);
	DDX_Text(pDX, IDC_VEB_WIDTH, m_iWidth);
	DDV_MinMaxInt(pDX, m_iWidth, 0, 1600);
	DDX_Text(pDX, IDC_VEB_X, m_iX);
	DDV_MinMaxInt(pDX, m_iX, 0, 1600);
	DDX_Text(pDX, IDC_VEB_Y, m_iY);
	DDV_MinMaxInt(pDX, m_iY, 0, 1200);
	//}}AFX_DATA_MAP
}


BEGIN_MESSAGE_MAP(EditButp, CDialog)
	//{{AFX_MSG_MAP(EditButp)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()


/////////////////////////////////////////////////////////////////////////////
// EditButp message handlers

BOOL EditButp::OnInitDialog() 
{
	CDialog::OnInitDialog();
	
	// TODO: Add extra initialization here
	UpdateData(FALSE);
	GetImagList(&m_cmbImag,(char *)((LPCTSTR)m_sImag));
	
	return TRUE;  // return TRUE unless you set the focus to a control
	              // EXCEPTION: OCX Property Pages should return FALSE
}

void EditButp::OnOK() 
{
	// TODO: Add extra validation here
	UpdateData(TRUE);
	
	CDialog::OnOK();
}

int EditButp::DoModal(xevoButtPad *pbp) 
{
	// TODO: Add your specialized code here and/or call the base class
	m_sName = pbp->m_szName;
	m_sImag = pbp->m_szImag;
	m_sHelp = pbp->m_szHelp;
	m_sDesc = pbp->m_szDesc;
	m_iX = (int) pbp->m_lX1;
	m_iY = (int) pbp->m_lY1;
	m_iWidth = (int) pbp->m_lWidth;
	m_iHeight = (int) pbp->m_lHeight;
	m_fVisible = pbp->m_fVisible;
	
	return CDialog::DoModal();
}
