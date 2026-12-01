// editmm.cpp : implementation file
//

#include "stdafx.h"
#include "sage4ed.h"
#include "editmm.h"
#include "editpath.h"
#include "project.h"

#ifdef _DEBUG
#undef THIS_FILE
static char BASED_CODE THIS_FILE[] = __FILE__;
#endif

CPtrList listMm;

/////////////////////////////////////////////////////////////////////////////
// EditMM dialog


EditMM::EditMM(CWnd* pParent /*=NULL*/)
	: CDialog(EditMM::IDD, pParent)
{
	//{{AFX_DATA_INIT(EditMM)
	m_sMm = _T("");
	m_sFile = _T("");
	m_fLoop = FALSE;
	m_fPermanent = FALSE;
	m_iType = -1;
	//}}AFX_DATA_INIT

	CFile f;
	xeMULTIMEDIA *pData;
	long lNum,i;
	if (f.Open("MMED.RCE",CFile::modeRead|CFile::shareDenyWrite)) {
		f.Read(&lNum,sizeof(lNum));
		for (i=0;i<lNum;i++) {
			pData = new xeMULTIMEDIA;
			f.Read(pData,sizeof(xeMULTIMEDIA));
			listMm.AddTail(pData);
		}
		f.Close();
	}
}


void EditMM::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(EditMM)
	DDX_Control(pDX, IDC_MM_COMBOPATH, m_cmbPath);
	DDX_Text(pDX, IDC_EDITMM, m_sMm);
	DDV_MaxChars(pDX, m_sMm, 31);
	DDX_Text(pDX, IDC_MM_EDITFILE, m_sFile);
	DDV_MaxChars(pDX, m_sFile, 31);
	DDX_Check(pDX, IDC_MM_LOOP, m_fLoop);
	DDX_Check(pDX, IDC_MM_PERMANENT, m_fPermanent);
	DDX_CBIndex(pDX, IDC_MM_TYPE, m_iType);
	DDX_Control(pDX, IDC_LISTMM, m_lbMm);
	//}}AFX_DATA_MAP
}


BEGIN_MESSAGE_MAP(EditMM, CDialog)
	//{{AFX_MSG_MAP(EditMM)
	ON_EN_CHANGE(IDC_EDITMM, OnChangeEditmm)
	ON_LBN_SELCHANGE(IDC_LISTMM, OnSelchangeListmm)
	ON_CBN_SELCHANGE(IDC_MM_COMBOPATH, OnSelchangeMmCombopath)
	ON_BN_CLICKED(IDC_MM_DELETE, OnMmDelete)
	ON_EN_CHANGE(IDC_MM_EDITFILE, OnChangeMmEditfile)
	ON_BN_CLICKED(IDC_MM_LOOP, OnMmLoop)
	ON_BN_CLICKED(IDC_MM_NEW, OnMmNew)
	ON_BN_CLICKED(IDC_MM_PERMANENT, OnMmPermanent)
	ON_CBN_SELCHANGE(IDC_MM_TYPE, OnSelchangeMmType)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()


static void cleanUpLists(void)
{
	POSITION posn;
	xeMULTIMEDIA *pData;
	posn = listMm.GetHeadPosition();
	while (posn) {
		pData = (xeMULTIMEDIA *) listMm.GetNext(posn);
		delete pData;
	}
	listMm.RemoveAll();
}

/////////////////////////////////////////////////////////////////////////////
// EditMM message handlers

BOOL EditMM::OnInitDialog() 
{
	CDialog::OnInitDialog();
	
	// TODO: Add extra initialization here
	// Make up the lists
	POSITION posn;
	xeMULTIMEDIA *pData;
	m_lbMm.ResetContent();
	posn = listMm.GetHeadPosition();
	while (posn) {
		pData = (xeMULTIMEDIA *) listMm.GetNext(posn);

		m_lbMm.AddString(pData->szMm);
	}

	// Add paths to the combo box
	GetPathList(&m_cmbPath,NULL);
	
	return TRUE;  // return TRUE unless you set the focus to a control
	              // EXCEPTION: OCX Property Pages should return FALSE
}

void EditMM::OnChangeEditmm() 
{
	// TODO: Add your control notification handler code here
	
	if (m_lbMm.GetCurSel() == LB_ERR) return;

	// Change current listbox selection
	UpdateData(TRUE);
	int id = m_lbMm.GetCurSel();
	m_lbMm.InsertString(id,(LPCTSTR)m_sMm);
	m_lbMm.DeleteString(id+1);
	m_lbMm.SetCurSel(id);

	// Change data in list
	POSITION posn = listMm.FindIndex(id);
	xeMULTIMEDIA *pData;
	if (posn) {
		pData = (xeMULTIMEDIA *) listMm.GetAt(posn);
		strcpy(pData->szMm, (LPCTSTR)m_sMm);
	}
	
}

void EditMM::OnSelchangeListmm() 
{
	// TODO: Add your control notification handler code here
	
	// No selection
	if (m_lbMm.GetCurSel() == LB_ERR) {
		m_sMm = "";
		m_sFile = "";
		m_fPermanent = 0;
		m_fLoop= 0;
		m_iType = 0;
		m_cmbPath.SelectString(-1,"kPathNull");
		UpdateData(FALSE);
		return;
	}

	// Normal selection - set edit box
	int id = m_lbMm.GetCurSel();
	
	// Get item "id" from the list
	POSITION posn = listMm.FindIndex(id);
	if (!posn) return;
	xeMULTIMEDIA *pData = (xeMULTIMEDIA *) listMm.GetAt(posn);

	m_sMm = pData->szMm;
	m_sFile = pData->szFile;
	m_cmbPath.SelectString(-1,pData->szPath);
	m_fPermanent  = pData->fPermanent;
	m_fLoop  = pData->fLoop;
	m_iType  = (int)pData->lType;
	UpdateData(FALSE);

}

void EditMM::OnSelchangeMmCombopath() 
{
	// TODO: Add your control notification handler code here
	if (m_lbMm.GetCurSel() == LB_ERR) return;

	// Get the text string that it's changed to
	int id = m_cmbPath.GetCurSel();
	if (id < 0) return;
	char buffer[32];
	int ln = m_cmbPath.GetLBText(id,buffer);
	if (ln == CB_ERR) return;
	buffer[ln] = 0;

	// Update the list
	id = m_lbMm.GetCurSel();
	xeMULTIMEDIA *pData;
	POSITION posn = listMm.FindIndex(id);
	if (posn) {
		pData = (xeMULTIMEDIA *) listMm.GetAt(posn);
		strcpy(pData->szPath, buffer); 
	}
	
	
}

void EditMM::OnMmDelete() 
{
	// TODO: Add your control notification handler code here
	if (m_lbMm.GetCurSel() == LB_ERR) {
		CWnd w;
		w.MessageBox("Cannot delete because no item is selected!","Cannot Delete",MB_OK|MB_ICONEXCLAMATION);
		return;
	}
	
	if (m_lbMm.GetCurSel() ==0) {
		CWnd w;
		w.MessageBox("Cannot delete the first value!","Cannot Delete",MB_OK|MB_ICONEXCLAMATION);
		return;
	}


	int id = m_lbMm.GetCurSel();
	POSITION posn = listMm.FindIndex(id);
	if (posn) {
		m_sMm = "";
		m_cmbPath.SelectString(-1,"kPathNull");
		m_fPermanent = FALSE;
		m_fLoop = FALSE;
		m_sFile = "";
		m_iType = 0;
		UpdateData(FALSE);
		m_lbMm.DeleteString(id);
		m_lbMm.SetCurSel(-1);
		listMm.RemoveAt(posn);
	}
	
	
}

void EditMM::OnChangeMmEditfile() 
{
	// TODO: Add your control notification handler code here
	
	if (m_lbMm.GetCurSel() == LB_ERR) return;
	
	// Update list
	UpdateData(TRUE);
	
	int id = m_lbMm.GetCurSel();
	POSITION posn = listMm.FindIndex(id);
	xeMULTIMEDIA *pData;
	if (posn) {
		pData = (xeMULTIMEDIA *) listMm.GetAt(posn);
		strcpy(pData->szFile, (LPCTSTR)m_sFile);	
	}
}

void EditMM::OnMmLoop() 
{
	// TODO: Add your control notification handler code here
	if (m_lbMm.GetCurSel() == LB_ERR) return;
	
	// Update list
	UpdateData(TRUE);
	
	int id = m_lbMm.GetCurSel();
	POSITION posn = listMm.FindIndex(id);
	xeMULTIMEDIA *pData;
	if (posn) {
		pData = (xeMULTIMEDIA *) listMm.GetAt(posn);
		pData->fLoop = m_fLoop;	
	}
	
}

void EditMM::OnMmNew() 
{
	// TODO: Add your control notification handler code here
	int num = m_lbMm.GetCount() - 1;
	m_lbMm.AddString("MM_NEW");
	m_lbMm.SelectString(num,"MM_NEW");

	m_sMm = "MM_NEW";
	m_sFile = "FileName";
	m_cmbPath.SelectString(-1,"kPathNull");
	m_fPermanent  = FALSE;
	m_fLoop  = FALSE;
	m_iType  = 0;
	UpdateData(FALSE);

	// Add to list
	xeMULTIMEDIA *pData;
	pData = new xeMULTIMEDIA;
	strcpy(pData->szMm,"MM_NEW");
	strcpy(pData->szFile,"FileName");
	strcpy(pData->szPath,"kPathNull");
	pData->fPermanent = FALSE;
	pData->fLoop = FALSE;
	pData->lType = 0;
	listMm.AddTail(pData);
	
	
}

void EditMM::OnMmPermanent() 
{
	// TODO: Add your control notification handler code here
	if (m_lbMm.GetCurSel() == LB_ERR) return;
	
	// Update list
	UpdateData(TRUE);
	
	int id = m_lbMm.GetCurSel();
	POSITION posn = listMm.FindIndex(id);
	xeMULTIMEDIA *pData;
	if (posn) {
		pData = (xeMULTIMEDIA *) listMm.GetAt(posn);
		pData->fPermanent = m_fPermanent;	
	}
	
	
}

void EditMM::OnSelchangeMmType() 
{
	// TODO: Add your control notification handler code here
	if (m_lbMm.GetCurSel() == LB_ERR) return;
	
	// Update list
	UpdateData(TRUE);
	
	int id = m_lbMm.GetCurSel();
	POSITION posn = listMm.FindIndex(id);
	xeMULTIMEDIA *pData;
	if (posn) {
		pData = (xeMULTIMEDIA *) listMm.GetAt(posn);
		pData->lType = (long)m_iType;	
	}
	
}

void EditMM::OnCancel() 
{
	// TODO: Add extra cleanup here
	cleanUpLists();
	
	CDialog::OnCancel();
}

void EditMM::OnOK() 
{
	// TODO: Add extra validation here
	long lNum = (long) m_lbMm.GetCount();
	CFile f;
	if (f.Open("MMED.RCE",CFile::modeWrite|CFile::shareDenyWrite|CFile::modeCreate)) {
		f.Write(&lNum,sizeof(lNum));
		POSITION posn;
		xeMULTIMEDIA *pData;
		posn = listMm.GetHeadPosition();
		while (posn) {
			pData = (xeMULTIMEDIA *) listMm.GetNext(posn);
			f.Write(pData,sizeof(xeMULTIMEDIA));
		}
		f.Close();
	}

	// Free up the lists
	cleanUpLists();
	
	
	CDialog::OnOK();
}
