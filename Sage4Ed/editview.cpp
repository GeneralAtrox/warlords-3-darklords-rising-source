// editview.cpp : implementation file
//

#include "stdafx.h"
#include "sage4ed.h"
#include "editview.h"
#include "project.h"
#include "editscrn.h"
#include "editdlog.h"
#include "newview.h"
#include "pics32.h"
#include "viewtool.h"

#ifdef _DEBUG
#undef THIS_FILE
static char BASED_CODE THIS_FILE[] = __FILE__;
#endif

CPtrList listView;

/////////////////////////////////////////////////////////////////////////////
// EditView dialog


EditView::EditView(CWnd* pParent /*=NULL*/)
	: CDialog(EditView::IDD, pParent)
{
	//{{AFX_DATA_INIT(EditView)
	m_sView = _T("");
	m_sName = _T("");
	//}}AFX_DATA_INIT


	CFile f;
	xeVREC *pData;
	long lNum,i;
	if (f.Open("VREC.RCE",CFile::modeRead|CFile::shareDenyWrite)) {
		f.Read(&lNum,sizeof(lNum));
		for (i=0;i<lNum;i++) {
			pData = new xeVREC;
			f.Read(pData,sizeof(xeVREC));
			listView.AddTail(pData);
		}
		f.Close();
	}
}


void EditView::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(EditView)
	DDX_Control(pDX, IDC_LISTVIEW, m_lbView);
	DDX_Control(pDX, IDC_EV_COMBOTEST, m_cmbTest);
	DDX_Text(pDX, IDC_EDITVIEW, m_sView);
	DDV_MaxChars(pDX, m_sView, 31);
	DDX_Text(pDX, IDC_EV_NAME, m_sName);
	DDV_MaxChars(pDX, m_sName, 7);
	//}}AFX_DATA_MAP
}


BEGIN_MESSAGE_MAP(EditView, CDialog)
	//{{AFX_MSG_MAP(EditView)
	ON_CBN_SELCHANGE(IDC_EV_COMBOTEST, OnSelchangeEvCombotest)
	ON_BN_CLICKED(IDC_EV_DELETE, OnEvDelete)
	ON_BN_CLICKED(IDC_EV_EDIT, OnEvEdit)
	ON_BN_CLICKED(IDC_EV_NEW, OnEvNew)
	ON_LBN_SELCHANGE(IDC_LISTVIEW, OnSelchangeListview)
	ON_LBN_DBLCLK(IDC_LISTVIEW, OnDblclkListview)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

void GetViewList(CComboBox *cmb, char *dflt)
{
	cmb->ResetContent();

	CFile f;
	xeVREC vrec;
	long lNum,i;
	int defpos=0;
	if (f.Open("VREC.RCE",CFile::modeRead|CFile::shareDenyWrite)) {
		f.Read(&lNum,sizeof(lNum));
		for (i=0;i<lNum;i++) {
			f.Read(&vrec,sizeof(xeVREC));
			cmb->AddString(vrec.szView);
			if (dflt && strcmp(dflt,vrec.szView)==0) {
				defpos = i;
			}
		}
		cmb->SetCurSel(i);
		f.Close();
	}
}

static void cleanUpLists(void)
{
	POSITION posn;
	xeVREC *pData;
	posn = listView.GetHeadPosition();
	while (posn) {
		pData = (xeVREC *) listView.GetNext(posn);
		delete pData;
	}
	listView.RemoveAll();
}

void EditView::AddView(CString p_sView, CString p_sName, BOOL p_fDialog)
{
	int num = m_lbView.GetCount() - 1;
	m_lbView.AddString(p_sView);
	m_lbView.SelectString(num,p_sView);

	m_sView = p_sView;
	if (p_fDialog)
		m_cmbTest.SelectString(-1,"DLG_NULL");
	else
		m_cmbTest.SelectString(-1,"SCR_NULL");
	m_sName  = p_sName;
	UpdateData(FALSE);

	// Add to list
	xeVREC *pData;
	pData = new xeVREC;
	strcpy(pData->szView,p_sView);
	strcpy(pData->szName,p_sName);
	if (p_fDialog)
		strcpy(pData->szTest,"DLG_NULL");
	else
		strcpy(pData->szTest,"SCR_NULL");
	listView.AddTail(pData);
	
}



/////////////////////////////////////////////////////////////////////////////
// EditView message handlers

BOOL EditView::OnInitDialog() 
{
	CDialog::OnInitDialog();
	
	// TODO: Add extra initialization here

	// Make up the lists
	POSITION posn;
	xeVREC *pData;
	m_lbView.ResetContent();
	posn = listView.GetHeadPosition();
	while (posn) {
		pData = (xeVREC *) listView.GetNext(posn);

		m_lbView.AddString(pData->szView);
	}

	// Add screens to the combo box
	GetScrnList(&m_cmbTest,NULL, TRUE); 
	
	// Add dialogs to the combo box
	GetDlogList(&m_cmbTest,NULL, FALSE);
	
	
	return TRUE;  // return TRUE unless you set the focus to a control
	              // EXCEPTION: OCX Property Pages should return FALSE
}

void EditView::OnSelchangeEvCombotest() 
{
	// TODO: Add your control notification handler code here
	if (m_lbView.GetCurSel() == LB_ERR) return;

	// Get the text string that it's changed to
	int id = m_cmbTest.GetCurSel();
	if (id < 0) return;
	char buffer[32];
	int ln = m_cmbTest.GetLBText(id,buffer);
	if (ln == CB_ERR) return;
	buffer[ln] = 0;

	// Update the list
	id = m_lbView.GetCurSel();
	xeVREC *pData;
	POSITION posn = listView.FindIndex(id);
	if (posn) {
		pData = (xeVREC *) listView.GetAt(posn);
		strcpy(pData->szTest, buffer); 
	}
	
	
	
}

void EditView::OnEvDelete() 
{
	// TODO: Add your control notification handler code here
	int id = m_lbView.GetCurSel();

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

	// Confirmation
	{
		CWnd w;
		if (w.MessageBox("Are you sure you want to delete this view?","Delete View",MB_YESNO|MB_ICONQUESTION) == IDNO) {
			return;
		}
	}


	POSITION posn = listView.FindIndex(id);
	if (posn) {
		m_sView = "";
		m_sName = "";
		m_cmbTest.SelectString(-1,"DLG_NULL");
		UpdateData(FALSE);
		m_lbView.DeleteString(id);
		m_lbView.SetCurSel(-1);
		listView.RemoveAt(posn);
	}
	
	
}

void EditView::OnSelchangeListview() 
{
	// TODO: Add your control notification handler code here
	// No selection
	if (m_lbView.GetCurSel() == LB_ERR) {
		m_sView = "";
		m_sName = "";
		m_cmbTest.SelectString(-1,"DLG_NULL");
		UpdateData(FALSE);
		return;
	}

	// Normal selection - set edit box
	int id = m_lbView.GetCurSel();
	
	// Get item "id" from the list
	POSITION posn = listView.FindIndex(id);
	if (!posn) return;
	xeVREC *pData = (xeVREC *) listView.GetAt(posn);

	m_sView = pData->szView;
	m_sName = pData->szName;
	m_cmbTest.SelectString(-1,pData->szTest);
	UpdateData(FALSE);

	
}

void EditView::OnCancel() 
{
	// TODO: Add extra cleanup here
	cleanUpLists();
	
	CDialog::OnCancel();
}

void EditView::OnOK() 
{
	// TODO: Add extra validation here

	// Save the stuff
	long lNum = (long) m_lbView.GetCount();
	CFile f;
	if (f.Open("VREC.RCE",CFile::modeWrite|CFile::shareDenyWrite)) {
		f.Write(&lNum,sizeof(lNum));
		POSITION posn;
		xeVREC *pData;
		posn = listView.GetHeadPosition();
		while (posn) {
			pData = (xeVREC *) listView.GetNext(posn);
			f.Write(pData,sizeof(xeVREC));
		}
		f.Close();
	}

	// Free up the lists
	cleanUpLists();
	
	
	CDialog::OnOK();
}

void EditView::OnEvNew() 
{
	// TODO: Add your control notification handler code here
	NewView nv;

	nv.DoModal((EditView *)this);
	
}

void EditView::OnEvEdit() 
{
	// TODO: Add your control notification handler code here
	int id = m_lbView.GetCurSel();

	if (id == LB_ERR) {
		CWnd w;
		w.MessageBox("Cannot edit because no item is selected!","Cannot Edit",MB_OK|MB_ICONEXCLAMATION);
		return;
	}
	
	if (id ==0) {
		CWnd w;
		w.MessageBox("Cannot edit the NULL view!","Cannot Edit",MB_OK|MB_ICONEXCLAMATION);
		return;
	}

	POSITION posn = listView.FindIndex(id);
	if (!posn) return;
	xeVREC *pData = (xeVREC *) listView.GetAt(posn);

	if (strcmp(pData->szTest,"DLG_NULL")==0 || strcmp(pData->szTest,"SCR_NULL")==0) {
		CWnd w;
		w.MessageBox("You must first choose a dialog or screen to test this with!","Cannot Edit",MB_OK|MB_ICONEXCLAMATION);
		return;
	}


	// Open editing window
	ViewTool vt;
	gpViewTool = &vt;

	vt.DoModal(pData);
	gpViewTool = NULL;
	
}


void EditView::OnDblclkListview() 
{
	// TODO: Add your control notification handler code here
	OnEvEdit();
	
}
