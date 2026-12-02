// edithsb.cpp : implementation file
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
#include "edithsb.h"

#ifdef _DEBUG
#undef THIS_FILE
static char BASED_CODE THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// EditHsb dialog


EditHsb::EditHsb(CWnd* pParent /*=NULL*/)
	: CDialog(EditHsb::IDD, pParent)
{
	//{{AFX_DATA_INIT(EditHsb)
	m_fArrowKeys = FALSE;
	m_sBorderColor = _T("");
	m_sColor = _T("");
	m_iHeight = 0;
	m_sHiColor = _T("");
	m_fHomeEndKeys = FALSE;
	m_sImageBg = _T("");
	m_sImageDecDown = _T("");
	m_sImageDecNA = _T("");
	m_sImageDecUp = _T("");
	m_sImageIncDown = _T("");
	m_sImageIncNA = _T("");
	m_sImageIncUp = _T("");
	m_sImageSlider = _T("");
	m_sLoColor = _T("");
	m_sName = _T("");
	m_fPageKeys = FALSE;
	m_fVisible = FALSE;
	m_iWidth = 0;
	m_iX = 0;
	m_iY = 0;
	m_iMax = 0;
	m_iMin = 0;
	//}}AFX_DATA_INIT
}


void EditHsb::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(EditHsb)
	DDX_Control(pDX, IDC_VEB_LOCOLOR, m_cmbLoColor);
	DDX_Control(pDX, IDC_VEB_IMSLIDER, m_cmbImageSlider);
	DDX_Control(pDX, IDC_VEB_IMINCUP, m_cmbImageIncUp);
	DDX_Control(pDX, IDC_VEB_IMINCNA, m_cmbImageIncNA);
	DDX_Control(pDX, IDC_VEB_IMINCDOWN, m_cmbImageIncDown);
	DDX_Control(pDX, IDC_VEB_IMDECUP, m_cmbImageDecUp);
	DDX_Control(pDX, IDC_VEB_IMDECNA, m_cmbImageDecNA);
	DDX_Control(pDX, IDC_VEB_IMDECDOWN, m_cmbImageDecDown);
	DDX_Control(pDX, IDC_VEB_IMBG, m_cmbImageBg);
	DDX_Control(pDX, IDC_VEB_HICOLOR, m_cmbHiColor);
	DDX_Control(pDX, IDC_VEB_COLOR, m_cmbColor);
	DDX_Control(pDX, IDC_VEB_BORDERCOLOR, m_cmbBorderColor);
	DDX_Check(pDX, IDC_VEB_ARROWKEYS, m_fArrowKeys);
	DDX_CBString(pDX, IDC_VEB_BORDERCOLOR, m_sBorderColor);
	DDV_MaxChars(pDX, m_sBorderColor, 31);
	DDX_CBString(pDX, IDC_VEB_COLOR, m_sColor);
	DDV_MaxChars(pDX, m_sColor, 31);
	DDX_Text(pDX, IDC_VEB_HEIGHT, m_iHeight);
	DDV_MinMaxInt(pDX, m_iHeight, 0, 1200);
	DDX_CBString(pDX, IDC_VEB_HICOLOR, m_sHiColor);
	DDV_MaxChars(pDX, m_sHiColor, 31);
	DDX_Check(pDX, IDC_VEB_HOMEENDKEYS, m_fHomeEndKeys);
	DDX_CBString(pDX, IDC_VEB_IMBG, m_sImageBg);
	DDV_MaxChars(pDX, m_sImageBg, 31);
	DDX_CBString(pDX, IDC_VEB_IMDECDOWN, m_sImageDecDown);
	DDV_MaxChars(pDX, m_sImageDecDown, 31);
	DDX_CBString(pDX, IDC_VEB_IMDECNA, m_sImageDecNA);
	DDV_MaxChars(pDX, m_sImageDecNA, 31);
	DDX_CBString(pDX, IDC_VEB_IMDECUP, m_sImageDecUp);
	DDV_MaxChars(pDX, m_sImageDecUp, 31);
	DDX_CBString(pDX, IDC_VEB_IMINCDOWN, m_sImageIncDown);
	DDV_MaxChars(pDX, m_sImageIncDown, 31);
	DDX_CBString(pDX, IDC_VEB_IMINCNA, m_sImageIncNA);
	DDV_MaxChars(pDX, m_sImageIncNA, 31);
	DDX_CBString(pDX, IDC_VEB_IMINCUP, m_sImageIncUp);
	DDV_MaxChars(pDX, m_sImageIncUp, 31);
	DDX_CBString(pDX, IDC_VEB_IMSLIDER, m_sImageSlider);
	DDV_MaxChars(pDX, m_sImageSlider, 31);
	DDX_CBString(pDX, IDC_VEB_LOCOLOR, m_sLoColor);
	DDV_MaxChars(pDX, m_sLoColor, 31);
	DDX_Text(pDX, IDC_VEB_NAME, m_sName);
	DDV_MaxChars(pDX, m_sName, 31);
	DDX_Check(pDX, IDC_VEB_PAGEKEYS, m_fPageKeys);
	DDX_Check(pDX, IDC_VEB_VISIBLE, m_fVisible);
	DDX_Text(pDX, IDC_VEB_WIDTH, m_iWidth);
	DDV_MinMaxInt(pDX, m_iWidth, 0, 1600);
	DDX_Text(pDX, IDC_VEB_X, m_iX);
	DDV_MinMaxInt(pDX, m_iX, 0, 1600);
	DDX_Text(pDX, IDC_VEB_Y, m_iY);
	DDV_MinMaxInt(pDX, m_iY, 0, 1200);
	DDX_Text(pDX, IDC_VEB_MAX, m_iMax);
	DDX_Text(pDX, IDC_VEB_MIN, m_iMin);
	//}}AFX_DATA_MAP
}


BEGIN_MESSAGE_MAP(EditHsb, CDialog)
	//{{AFX_MSG_MAP(EditHsb)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()


/////////////////////////////////////////////////////////////////////////////
// EditHsb message handlers

BOOL EditHsb::OnInitDialog() 
{
	CDialog::OnInitDialog();
	
	// TODO: Add extra initialization here
	UpdateData(FALSE);
	GetImagList(&m_cmbImageDecDown,(char *)((LPCTSTR)m_sImageDecDown));
	GetImagList(&m_cmbImageDecNA,(char *)((LPCTSTR)m_sImageDecNA));
	GetImagList(&m_cmbImageDecUp,(char *)((LPCTSTR)m_sImageDecUp));
	GetImagList(&m_cmbImageIncDown,(char *)((LPCTSTR)m_sImageIncDown));
	GetImagList(&m_cmbImageIncNA,(char *)((LPCTSTR)m_sImageIncNA));
	GetImagList(&m_cmbImageIncUp,(char *)((LPCTSTR)m_sImageIncUp));
	GetImagList(&m_cmbImageBg,(char *)((LPCTSTR)m_sImageBg));
	GetImagList(&m_cmbImageSlider,(char *)((LPCTSTR)m_sImageSlider));
	GetConstantList(&m_cmbColor,(char *)((LPCTSTR)m_sColor));
	GetConstantList(&m_cmbHiColor,(char *)((LPCTSTR)m_sHiColor));
	GetConstantList(&m_cmbLoColor,(char *)((LPCTSTR)m_sLoColor));
	GetConstantList(&m_cmbBorderColor,(char *)((LPCTSTR)m_sBorderColor));
	
	return TRUE;  // return TRUE unless you set the focus to a control
	              // EXCEPTION: OCX Property Pages should return FALSE
}

void EditHsb::OnOK() 
{
	// TODO: Add extra validation here
	UpdateData(TRUE);
	
	CDialog::OnOK();
}

int EditHsb::DoModal(xevoHSBar *psb) 
{
	// TODO: Add your specialized code here and/or call the base class
	m_sName = psb->m_szName;

	m_sColor = psb->m_szColor;
	m_sHiColor = psb->m_szHiColor;
	m_sLoColor = psb->m_szLoColor;
	m_sBorderColor = psb->m_szBorderColor;

	m_sImageDecDown = psb->m_szImageDecDown;
	m_sImageDecNA = psb->m_szImageDecNA;
	m_sImageDecUp = psb->m_szImageDecUp;
	m_sImageIncDown = psb->m_szImageIncDown;
	m_sImageIncNA = psb->m_szImageIncNA;
	m_sImageIncUp = psb->m_szImageIncUp;
	m_sImageBg = psb->m_szImageBg;
	m_sImageSlider = psb->m_szImageSlider;

	m_iMin = (int) psb->m_lMin;
	m_iMax = (int) psb->m_lMax;
	m_iX = (int) psb->m_lX1;
	m_iY = (int) psb->m_lY1;
	m_iWidth = (int) psb->m_lWidth;
	m_iHeight = (int) psb->m_lHeight;
	m_fVisible = psb->m_fVisible;

	m_fArrowKeys = psb->m_fArrowKeys;
	m_fPageKeys = psb->m_fPageKeys;
	m_fHomeEndKeys = psb->m_fHomeEndKeys;
	
	
	return CDialog::DoModal();
}


int EditHsb::DoModal(xevoVSBar *psb) 
{
	// TODO: Add your specialized code here and/or call the base class
	m_sName = psb->m_szName;

	m_sColor = psb->m_szColor;
	m_sHiColor = psb->m_szHiColor;
	m_sLoColor = psb->m_szLoColor;
	m_sBorderColor = psb->m_szBorderColor;

	m_sImageDecDown = psb->m_szImageDecDown;
	m_sImageDecNA = psb->m_szImageDecNA;
	m_sImageDecUp = psb->m_szImageDecUp;
	m_sImageIncDown = psb->m_szImageIncDown;
	m_sImageIncNA = psb->m_szImageIncNA;
	m_sImageIncUp = psb->m_szImageIncUp;
	m_sImageBg = psb->m_szImageBg;
	m_sImageSlider = psb->m_szImageSlider;

	m_iMin = (int) psb->m_lMin;
	m_iMax = (int) psb->m_lMax;
	m_iX = (int) psb->m_lX1;
	m_iY = (int) psb->m_lY1;
	m_iWidth = (int) psb->m_lWidth;
	m_iHeight = (int) psb->m_lHeight;
	m_fVisible = psb->m_fVisible;

	m_fArrowKeys = psb->m_fArrowKeys;
	m_fPageKeys = psb->m_fPageKeys;
	m_fHomeEndKeys = psb->m_fHomeEndKeys;
	
	
	return CDialog::DoModal();
}
