// EditScrn.cpp : implementation file
//

#include "stdafx.h"
#include "sage4ed.h"
#include "project.h"
#include "editscrn.h"
#include "editview.h"
#include "editbmap.h"

#ifdef _DEBUG
#undef THIS_FILE
static char BASED_CODE THIS_FILE[] = __FILE__;
#endif

CPtrList listScrn;

/////////////////////////////////////////////////////////////////////////////
// EditScrn dialog


EditScrn::EditScrn(CWnd* pParent /*=NULL*/)
	: CDialog(EditScrn::IDD, pParent)
{
	//{{AFX_DATA_INIT(EditScrn)
	m_sScrn = _T("");
	m_iHeight = 0;
	m_iWidth = 0;
	//}}AFX_DATA_INIT

	CFile f;
	xeSCRN *pData;
	long lNum,i;
	if (f.Open("SCRN.RCE",CFile::modeRead|CFile::shareDenyWrite)) {
		f.Read(&lNum,sizeof(lNum));
		for (i=0;i<lNum;i++) {
			pData = new xeSCRN;
			f.Read(pData,sizeof(xeSCRN));
			listScrn.AddTail(pData);
		}
		f.Close();
	}
}


void EditScrn::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(EditScrn)
	DDX_Control(pDX, IDC_LISTSCRN, m_lbScrn);
	DDX_Control(pDX, IDC_ES_COMBOVIEW, m_cmbView);
	DDX_Control(pDX, IDC_ES_COMBOBMAP, m_cmbBmap);
	DDX_Text(pDX, IDC_EDITSCRN, m_sScrn);
	DDV_MaxChars(pDX, m_sScrn, 31);
	DDX_Text(pDX, IDC_ES_HEIGHT, m_iHeight);
	DDV_MinMaxInt(pDX, m_iHeight, 0, 1000);
	DDX_Text(pDX, IDC_ES_WIDTH, m_iWidth);
	DDV_MinMaxInt(pDX, m_iWidth, 0, 1600);
	//}}AFX_DATA_MAP
}


BEGIN_MESSAGE_MAP(EditScrn, CDialog)
	//{{AFX_MSG_MAP(EditScrn)
	ON_EN_CHANGE(IDC_EDITSCRN, OnChangeEditscrn)
	ON_CBN_SELCHANGE(IDC_ES_COMBOBMAP, OnSelchangeEsCombobmap)
	ON_CBN_SELCHANGE(IDC_ES_COMBOVIEW, OnSelchangeEsComboview)
	ON_BN_CLICKED(IDC_ES_DELETE, OnEsDelete)
	ON_EN_CHANGE(IDC_ES_HEIGHT, OnChangeEsHeight)
	ON_BN_CLICKED(IDC_ES_NEW, OnEsNew)
	ON_EN_CHANGE(IDC_ES_WIDTH, OnChangeEsWidth)
	ON_LBN_SELCHANGE(IDC_LISTSCRN, OnSelchangeListscrn)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()


static void cleanUpLists(void)
{
	POSITION posn;
	xeSCRN *pData;
	posn = listScrn.GetHeadPosition();
	while (posn) {
		pData = (xeSCRN *) listScrn.GetNext(posn);
		delete pData;
	}
	listScrn.RemoveAll();
}

void GetScrnList(CComboBox *cmb, char *dflt, BOOL fReset)
{
	if (fReset)
		cmb->ResetContent();

	CFile f;
	xeSCRN scr;
	long lNum,i;
	int defpos=0;
	if (f.Open("SCRN.RCE",CFile::modeRead|CFile::shareDenyWrite)) {
		f.Read(&lNum,sizeof(lNum));
		for (i=0;i<lNum;i++) {
			f.Read(&scr,sizeof(xeSCRN));
			cmb->AddString(scr.szScrn);
			if (dflt && strcmp(dflt,scr.szScrn)==0) {
				defpos = i;
			}
		}
		cmb->SetCurSel(defpos);
		f.Close();
	}
}

BOOL GetScrn(CString p_sName, xeSCRN *p_pScr)
{
	CFile f;
	long lNum,i;
	if (f.Open("SCRN.RCE",CFile::modeRead|CFile::shareDenyWrite)) {
		f.Read(&lNum,sizeof(lNum));
		for (i=0;i<lNum;i++) {
			f.Read(p_pScr,sizeof(xeSCRN));
			if (strcmp((LPCTSTR)p_sName,p_pScr->szScrn)==0) {
				f.Close();
				return TRUE;
			}
		}
		f.Close();
	}
	return FALSE;
}


/////////////////////////////////////////////////////////////////////////////
// EditScrn message handlers

BOOL EditScrn::OnInitDialog() 
{
	CDialog::OnInitDialog();
	
	// TODO: Add extra initialization here
	// Make up the lists
	POSITION posn;
	xeSCRN *pData;
	m_lbScrn.ResetContent();
	posn = listScrn.GetHeadPosition();
	while (posn) {
		pData = (xeSCRN *) listScrn.GetNext(posn);

		m_lbScrn.AddString(pData->szScrn);
	}

	// Add bmaps to the combo box
	GetBmapList(&m_cmbBmap,NULL); 
	
	// Add views to the combo box
	GetViewList(&m_cmbView,NULL);
	
	
	return TRUE;  // return TRUE unless you set the focus to a control
	              // EXCEPTION: OCX Property Pages should return FALSE
}

void EditScrn::OnChangeEditscrn() 
{
	// TODO: Add your control notification handler code here
	if (m_lbScrn.GetCurSel() == LB_ERR) return;

	// Change current listbox selection
	UpdateData(TRUE);
	int id = m_lbScrn.GetCurSel();
	m_lbScrn.InsertString(id,(LPCTSTR)m_sScrn);
	m_lbScrn.DeleteString(id+1);
	m_lbScrn.SetCurSel(id);

	// Change data in list
	POSITION posn = listScrn.FindIndex(id);
	xeSCRN *pData;
	if (posn) {
		pData = (xeSCRN *) listScrn.GetAt(posn);
		strcpy(pData->szScrn, (LPCTSTR)m_sScrn);
	}
	
	
}

void EditScrn::OnSelchangeEsCombobmap() 
{
	// TODO: Add your control notification handler code here
	if (m_lbScrn.GetCurSel() == LB_ERR) return;

	// Get the text string that it's changed to
	int id = m_cmbBmap.GetCurSel();
	if (id < 0) return;
	char buffer[32];
	int ln = m_cmbBmap.GetLBText(id,buffer);
	if (ln == CB_ERR) return;
	buffer[ln] = 0;

	// Update the list
	id = m_lbScrn.GetCurSel();
	xeSCRN *pData;
	POSITION posn = listScrn.FindIndex(id);
	if (posn) {
		pData = (xeSCRN *) listScrn.GetAt(posn);
		strcpy(pData->szBmap, buffer); 
	}
	
	
}

void EditScrn::OnSelchangeEsComboview() 
{
	// TODO: Add your control notification handler code here
	if (m_lbScrn.GetCurSel() == LB_ERR) return;

	// Get the text string that it's changed to
	int id = m_cmbView.GetCurSel();
	if (id < 0) return;
	char buffer[32];
	int ln = m_cmbView.GetLBText(id,buffer);
	if (ln == CB_ERR) return;
	buffer[ln] = 0;

	// Update the list
	id = m_lbScrn.GetCurSel();
	xeSCRN *pData;
	POSITION posn = listScrn.FindIndex(id);
	if (posn) {
		pData = (xeSCRN *) listScrn.GetAt(posn);
		strcpy(pData->szView, buffer); 
	}
	
	
}

void EditScrn::OnEsDelete() 
{
	// TODO: Add your control notification handler code here
	int id = m_lbScrn.GetCurSel();

	if (id == LB_ERR) {
		CWnd w;
		w.MessageBox("Cannot delete because no item is selected!","Cannot Delete",MB_OK|MB_ICONEXCLAMATION);
		return;
	}
	
	if (id ==0) {
		CWnd w;
		w.MessageBox("Cannot delete the first value!","Cannot Delete",MB_OK|MB_ICONEXCLAMATION);
		return;
	}


	POSITION posn = listScrn.FindIndex(id);
	if (posn) {
		m_sScrn = "";
		m_cmbBmap.SelectString(-1,"BM_NULL");
		m_cmbView.SelectString(-1,"V_NULL");
		m_iWidth = m_iHeight = 0;
		UpdateData(FALSE);
		m_lbScrn.DeleteString(id);
		m_lbScrn.SetCurSel(-1);
		listScrn.RemoveAt(posn);
	}
	
	
}

void EditScrn::OnChangeEsHeight() 
{
	// TODO: Add your control notification handler code here
	if (m_lbScrn.GetCurSel() == LB_ERR) return;
	
	// Update list
	UpdateData(TRUE);
	
	int id = m_lbScrn.GetCurSel();
	POSITION posn = listScrn.FindIndex(id);
	xeSCRN *pData;
	if (posn) {
		pData = (xeSCRN *) listScrn.GetAt(posn);
		pData->lHeight = (long)m_iHeight;	
	}
	
}

void EditScrn::OnEsNew() 
{
	// TODO: Add your control notification handler code here
	int num = m_lbScrn.GetCount() - 1;
	m_lbScrn.AddString("SCR_NEW");
	m_lbScrn.SelectString(num,"SCR_NEW");

	m_sScrn = "SCR_NEW";
	m_cmbBmap.SelectString(-1,"BM_NULL");
	m_cmbView.SelectString(-1,"V_NULL");
	m_iWidth  = 0;
	m_iHeight  = 0;
	UpdateData(FALSE);

	// Add to list
	xeSCRN *pData;
	pData = new xeSCRN;
	strcpy(pData->szScrn,"SCR_NEW");
	strcpy(pData->szBmap,"BM_NULL");
	strcpy(pData->szView,"V_NULL");
	pData->lWidth = 0;
	pData->lHeight = 0;
	listScrn.AddTail(pData);
	
	
}

void EditScrn::OnChangeEsWidth() 
{
	// TODO: Add your control notification handler code here
	if (m_lbScrn.GetCurSel() == LB_ERR) return;
	
	// Update list
	UpdateData(TRUE);
	
	int id = m_lbScrn.GetCurSel();
	POSITION posn = listScrn.FindIndex(id);
	xeSCRN *pData;
	if (posn) {
		pData = (xeSCRN *) listScrn.GetAt(posn);
		pData->lWidth = (long)m_iWidth;	
	}
	
	
}

void EditScrn::OnSelchangeListscrn() 
{
	// TODO: Add your control notification handler code here

	// No selection
	if (m_lbScrn.GetCurSel() == LB_ERR) {
		m_sScrn = "";
		m_iWidth = 0;
		m_iHeight = 0;
		m_cmbBmap.SelectString(-1,"BM_NULL");
		m_cmbView.SelectString(-1,"V_NULL");
		UpdateData(FALSE);
		return;
	}

	// Normal selection - set edit box
	int id = m_lbScrn.GetCurSel();
	
	// Get item "id" from the list
	POSITION posn = listScrn.FindIndex(id);
	if (!posn) return;
	xeSCRN *pData = (xeSCRN *) listScrn.GetAt(posn);

	m_sScrn = pData->szScrn;
	m_cmbBmap.SelectString(-1,pData->szBmap);
	m_cmbView.SelectString(-1,pData->szView);
	m_iWidth  = (int)pData->lWidth;
	m_iHeight  = (int)pData->lHeight;
	UpdateData(FALSE);

	
}

void EditScrn::OnCancel() 
{
	// TODO: Add extra cleanup here
	cleanUpLists();
	
	CDialog::OnCancel();
}

void EditScrn::OnOK() 
{
	// TODO: Add extra validation here

	// Save the stuff
	long lNum = (long) m_lbScrn.GetCount();
	CFile f;
	if (f.Open("SCRN.RCE",CFile::modeWrite|CFile::shareDenyWrite)) {
		f.Write(&lNum,sizeof(lNum));
		POSITION posn;
		xeSCRN *pData;
		posn = listScrn.GetHeadPosition();
		while (posn) {
			pData = (xeSCRN *) listScrn.GetNext(posn);
			f.Write(pData,sizeof(xeSCRN));
		}
		f.Close();
	}

	// Free up the lists
	cleanUpLists();
	
	
	CDialog::OnOK();
}
