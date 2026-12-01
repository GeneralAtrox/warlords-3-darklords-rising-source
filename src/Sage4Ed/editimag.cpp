// editimag.cpp : implementation file
//

#include "stdafx.h"
#include "sage4ed.h"
#include "project.h"
#include "editimag.h"
#include "editbmap.h"
#include "editpath.h"

#ifdef _DEBUG
#undef THIS_FILE
static char BASED_CODE THIS_FILE[] = __FILE__;
#endif

CPtrList listImag;

/////////////////////////////////////////////////////////////////////////////
// EditImag dialog


EditImag::EditImag(CWnd* pParent /*=NULL*/)
	: CDialog(EditImag::IDD, pParent)
{
	//{{AFX_DATA_INIT(EditImag)
	m_sImag = _T("");
	m_iHeight = 0;
	m_fTransparent = FALSE;
	m_fUserDrawn = FALSE;
	m_iWidth = 0;
	m_iX = 0;
	m_iY = 0;
	//}}AFX_DATA_INIT

	CFile f;
	xeIMAG *pData;
	long lNum,i;
	if (f.Open("IMAG.RCE",CFile::modeRead|CFile::shareDenyWrite)) {
		f.Read(&lNum,sizeof(lNum));
		for (i=0;i<lNum;i++) {
			pData = new xeIMAG;
			f.Read(pData,sizeof(xeIMAG));
			listImag.AddTail(pData);
		}
		f.Close();
	}
}


void EditImag::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(EditImag)
	DDX_Control(pDX, IDC_LISTIMAG, m_lbImag);
	DDX_Control(pDX, IDC_EI_COMBOBMAP, m_cmbBmap);
	DDX_Text(pDX, IDC_EDITIMAG, m_sImag);
	DDX_Text(pDX, IDC_EI_HEIGHT, m_iHeight);
	DDV_MinMaxInt(pDX, m_iHeight, 0, 800);
	DDX_Check(pDX, IDC_EI_TRANSPARENT, m_fTransparent);
	DDX_Check(pDX, IDC_EI_USERDRAWN, m_fUserDrawn);
	DDX_Text(pDX, IDC_EI_WIDTH, m_iWidth);
	DDV_MinMaxInt(pDX, m_iWidth, 0, 1200);
	DDX_Text(pDX, IDC_EI_X, m_iX);
	DDX_Text(pDX, IDC_EI_Y, m_iY);
	//}}AFX_DATA_MAP
}


BEGIN_MESSAGE_MAP(EditImag, CDialog)
	//{{AFX_MSG_MAP(EditImag)
	ON_EN_CHANGE(IDC_EDITIMAG, OnChangeEditimag)
	ON_CBN_SELCHANGE(IDC_EI_COMBOBMAP, OnSelchangeEiCombobmap)
	ON_BN_CLICKED(IDC_EI_DELETE, OnEiDelete)
	ON_EN_CHANGE(IDC_EI_HEIGHT, OnChangeEiHeight)
	ON_BN_CLICKED(IDC_EI_NEW, OnEiNew)
	ON_BN_CLICKED(IDC_EI_TRANSPARENT, OnEiTransparent)
	ON_BN_CLICKED(IDC_EI_USERDRAWN, OnEiUserdrawn)
	ON_EN_CHANGE(IDC_EI_WIDTH, OnChangeEiWidth)
	ON_EN_CHANGE(IDC_EI_X, OnChangeEiX)
	ON_EN_CHANGE(IDC_EI_Y, OnChangeEiY)
	ON_LBN_SELCHANGE(IDC_LISTIMAG, OnSelchangeListimag)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()


static void cleanUpLists(void)
{
	POSITION posn;
	xeIMAG *pData;
	posn = listImag.GetHeadPosition();
	while (posn) {
		pData = (xeIMAG *) listImag.GetNext(posn);
		delete pData;
	}
	listImag.RemoveAll();
}

void GetImagList(CComboBox *cmb, char *dflt)
{
	cmb->ResetContent();

	CFile f;
	xeIMAG imag;
	long lNum,i;
	int defpos=0;
	if (f.Open("IMAG.RCE",CFile::modeRead|CFile::shareDenyWrite)) {
		f.Read(&lNum,sizeof(lNum));
		for (i=0;i<lNum;i++) {
			f.Read(&imag,sizeof(xeIMAG));
			cmb->AddString(imag.szImag);
			if (dflt && strcmp(dflt,imag.szImag)==0) {
				defpos = i;
			}
		}
		cmb->SetCurSel(defpos);
		f.Close();
	}
}

BOOL GetImag(CString p_sName, xeIMAG *p_pimag)
{
	CFile f;
	long lNum,i;
	if (f.Open("IMAG.RCE",CFile::modeRead|CFile::shareDenyWrite)) {
		f.Read(&lNum,sizeof(lNum));
		for (i=0;i<lNum;i++) {
			f.Read(p_pimag,sizeof(xeIMAG));
			if (strcmp((LPCTSTR)p_sName,p_pimag->szImag)==0) {
				f.Close();
				return TRUE;
			}
		}
		f.Close();
	}
	return FALSE;
}

/////////////////////////////////////////////////////////////////////////////
// EditImag message handlers

BOOL EditImag::OnInitDialog() 
{
	CDialog::OnInitDialog();
	
	// TODO: Add extra initialization here
	// Make up the lists
	POSITION posn;
	xeIMAG *pData;
	m_lbImag.ResetContent();
	posn = listImag.GetHeadPosition();
	while (posn) {
		pData = (xeIMAG *) listImag.GetNext(posn);

		m_lbImag.AddString(pData->szImag);
	}

	// Add bmaps to the combo box
	GetBmapList(&m_cmbBmap,NULL); 
	
	
	return TRUE;  // return TRUE unless you set the focus to a control
	              // EXCEPTION: OCX Property Pages should return FALSE
}

void EditImag::OnChangeEditimag() 
{
	// TODO: Add your control notification handler code here
	if (m_lbImag.GetCurSel() == LB_ERR) return;

	// Change current listbox selection
	UpdateData(TRUE);
	int id = m_lbImag.GetCurSel();
	m_lbImag.InsertString(id,(LPCTSTR)m_sImag);
	m_lbImag.DeleteString(id+1);
	m_lbImag.SetCurSel(id);

	// Change data in list
	POSITION posn = listImag.FindIndex(id);
	xeIMAG *pData;
	if (posn) {
		pData = (xeIMAG *) listImag.GetAt(posn);
		strcpy(pData->szImag, (LPCTSTR)m_sImag);
	}
	
}

void EditImag::OnSelchangeEiCombobmap() 
{
	// TODO: Add your control notification handler code here
	if (m_lbImag.GetCurSel() == LB_ERR) return;

	// Get the text string that it's changed to
	int id = m_cmbBmap.GetCurSel();
	if (id < 0) return;
	char buffer[32];
	int ln = m_cmbBmap.GetLBText(id,buffer);
	if (ln == CB_ERR) return;
	buffer[ln] = 0;

	// Update the list
	id = m_lbImag.GetCurSel();
	xeIMAG *pData;
	POSITION posn = listImag.FindIndex(id);
	if (posn) {
		pData = (xeIMAG *) listImag.GetAt(posn);
		strcpy(pData->szBmap, buffer); 
	}
	
	
}

void EditImag::OnEiDelete() 
{
	// TODO: Add your control notification handler code here
	if (m_lbImag.GetCurSel() == LB_ERR) {
		CWnd w;
		w.MessageBox("Cannot delete because no item is selected!","Cannot Delete",MB_OK|MB_ICONEXCLAMATION);
		return;
	}
	
	if (m_lbImag.GetCurSel() ==0) {
		CWnd w;
		w.MessageBox("Cannot delete the first value!","Cannot Delete",MB_OK|MB_ICONEXCLAMATION);
		return;
	}


	int id = m_lbImag.GetCurSel();
	POSITION posn = listImag.FindIndex(id);
	if (posn) {
		m_sImag = "";
		m_cmbBmap.SelectString(-1,"BM_NULL");
		m_fTransparent = FALSE;
		m_fUserDrawn = FALSE;
		m_iWidth = m_iHeight = m_iX = m_iY = 0;
		UpdateData(FALSE);
		m_lbImag.DeleteString(id);
		m_lbImag.SetCurSel(-1);
		listImag.RemoveAt(posn);
	}
	
	
}

void EditImag::OnChangeEiHeight() 
{
	// TODO: Add your control notification handler code here
	if (m_lbImag.GetCurSel() == LB_ERR) return;
	
	// Update list
	UpdateData(TRUE);
	
	int id = m_lbImag.GetCurSel();
	POSITION posn = listImag.FindIndex(id);
	xeIMAG *pData;
	if (posn) {
		pData = (xeIMAG *) listImag.GetAt(posn);
		pData->lHeight = (long)m_iHeight;	
	}
	
}

void EditImag::OnEiNew() 
{
	// TODO: Add your control notification handler code here
	int num = m_lbImag.GetCount() - 1;
	m_lbImag.AddString("IMD_NEW");
	m_lbImag.SelectString(num,"IMD_NEW");

	m_sImag = "IMD_NEW";
	m_cmbBmap.SelectString(-1,"BM_NULL");
	m_fTransparent  = FALSE;
	m_fUserDrawn  = FALSE;
	m_iWidth  = 0;
	m_iHeight  = 0;
	m_iX  = 0;
	m_iY  = 0;
	UpdateData(FALSE);

	// Add to list
	xeIMAG *pData;
	pData = new xeIMAG;
	strcpy(pData->szImag,"IMD_NEW");
	strcpy(pData->szBmap,"BM_NULL");
	pData->fTransparent = FALSE;
	pData->fUserDrawn = FALSE;
	pData->lWidth = 0;
	pData->lHeight = 0;
	pData->lX = 0;
	pData->lY = 0;
	listImag.AddTail(pData);
	
	
}

void EditImag::OnEiTransparent() 
{
	// TODO: Add your control notification handler code here
	if (m_lbImag.GetCurSel() == LB_ERR) return;
	
	// Update list
	UpdateData(TRUE);
	
	int id = m_lbImag.GetCurSel();
	POSITION posn = listImag.FindIndex(id);
	xeIMAG *pData;
	if (posn) {
		pData = (xeIMAG *) listImag.GetAt(posn);
		pData->fTransparent = m_fTransparent;	
	}
	
}

void EditImag::OnEiUserdrawn() 
{
	// TODO: Add your control notification handler code here
	if (m_lbImag.GetCurSel() == LB_ERR) return;
	
	// Update list
	UpdateData(TRUE);
	
	int id = m_lbImag.GetCurSel();
	POSITION posn = listImag.FindIndex(id);
	xeIMAG *pData;
	if (posn) {
		pData = (xeIMAG *) listImag.GetAt(posn);
		pData->fUserDrawn = m_fUserDrawn;	
	}
	
	
}

void EditImag::OnChangeEiWidth() 
{
	// TODO: Add your control notification handler code here
	if (m_lbImag.GetCurSel() == LB_ERR) return;
	
	// Update list
	UpdateData(TRUE);
	
	int id = m_lbImag.GetCurSel();
	POSITION posn = listImag.FindIndex(id);
	xeIMAG *pData;
	if (posn) {
		pData = (xeIMAG *) listImag.GetAt(posn);
		pData->lWidth = (long)m_iWidth;	
	}
	
	
}

void EditImag::OnChangeEiX() 
{
	// TODO: Add your control notification handler code here
	if (m_lbImag.GetCurSel() == LB_ERR) return;
	
	// Update list
	UpdateData(TRUE);
	
	int id = m_lbImag.GetCurSel();
	POSITION posn = listImag.FindIndex(id);
	xeIMAG *pData;
	if (posn) {
		pData = (xeIMAG *) listImag.GetAt(posn);
		pData->lX = (long)m_iX;	
	}
	
	
}

void EditImag::OnChangeEiY() 
{
	// TODO: Add your control notification handler code here
	if (m_lbImag.GetCurSel() == LB_ERR) return;
	
	// Update list
	UpdateData(TRUE);
	
	int id = m_lbImag.GetCurSel();
	POSITION posn = listImag.FindIndex(id);
	xeIMAG *pData;
	if (posn) {
		pData = (xeIMAG *) listImag.GetAt(posn);
		pData->lY = (long)m_iY;	
	}
	
	
}

void EditImag::OnCancel() 
{
	// TODO: Add extra cleanup here
	cleanUpLists();
	
	
	CDialog::OnCancel();
}

void EditImag::OnOK() 
{
	// TODO: Add extra validation here

	// Save the stuff
	long lNum = (long) m_lbImag.GetCount();
	CFile f;
	if (f.Open("IMAG.RCE",CFile::modeWrite|CFile::shareDenyWrite)) {
		f.Write(&lNum,sizeof(lNum));
		POSITION posn;
		xeIMAG *pData;
		posn = listImag.GetHeadPosition();
		while (posn) {
			pData = (xeIMAG *) listImag.GetNext(posn);
			f.Write(pData,sizeof(xeIMAG));
		}
		f.Close();
	}

	// Free up the lists
	cleanUpLists();
	
	
	CDialog::OnOK();
}

void EditImag::OnSelchangeListimag() 
{
	// TODO: Add your control notification handler code here

	// No selection
	if (m_lbImag.GetCurSel() == LB_ERR) {
		m_sImag = "";
		m_fTransparent = 0;
		m_fUserDrawn = 0;
		m_iWidth = 0;
		m_iHeight = 0;
		m_iX = 0;
		m_iY = 0;
		m_cmbBmap.SelectString(-1,"BM_NULL");
		UpdateData(FALSE);
		return;
	}

	// Normal selection - set edit box
	int id = m_lbImag.GetCurSel();
	
	// Get item "id" from the list
	POSITION posn = listImag.FindIndex(id);
	if (!posn) return;
	xeIMAG *pData = (xeIMAG *) listImag.GetAt(posn);

	m_sImag = pData->szImag;
	m_cmbBmap.SelectString(-1,pData->szBmap);
	m_fTransparent  = pData->fTransparent;
	m_fUserDrawn  = pData->fUserDrawn;
	m_iWidth  = (int)pData->lWidth;
	m_iHeight  = (int)pData->lHeight;
	m_iX  = (int)pData->lX;
	m_iY  = (int)pData->lY;
	UpdateData(FALSE);

	
}
