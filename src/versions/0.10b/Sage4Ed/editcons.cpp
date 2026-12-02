// editcons.cpp : implementation file
//

#include "stdafx.h"
#include "sage4ed.h"
#include "editcons.h"
#include "project.h"

#ifdef _DEBUG
#undef THIS_FILE
static char BASED_CODE THIS_FILE[] = __FILE__;
#endif

CPtrList listConstant;

/////////////////////////////////////////////////////////////////////////////
// EditConst dialog


EditConst::EditConst(CWnd* pParent /*=NULL*/)
	: CDialog(EditConst::IDD, pParent)
{
	//{{AFX_DATA_INIT(EditConst)
		// NOTE: the ClassWizard will add member initialization here
	//}}AFX_DATA_INIT
	// Read in the data


	CFile f;
	xeCONSTANT *pData;
	long lNum,i;
	if (f.Open("CONSTANT.RCE",CFile::modeRead|CFile::shareDenyWrite)) {
		f.Read(&lNum,sizeof(lNum));
		for (i=0;i<lNum;i++) {
			pData = new xeCONSTANT;
			f.Read(pData,sizeof(xeCONSTANT));
			listConstant.AddTail(pData);
		}
		f.Close();
	}
}


void EditConst::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(EditConst)
	DDX_Control(pDX, IDC_EDITVALUE, m_editValue);
	DDX_Control(pDX, IDC_EDITCONST, m_editName);
	DDX_Control(pDX, IDC_LISTCONST, m_lbConst);
	//}}AFX_DATA_MAP
}


BEGIN_MESSAGE_MAP(EditConst, CDialog)
	//{{AFX_MSG_MAP(EditConst)
	ON_BN_CLICKED(IDC_EC_DELETE, OnEcDelete)
	ON_BN_CLICKED(IDC_EC_NEW, OnEcNew)
	ON_EN_CHANGE(IDC_EDITCONST, OnChangeEditconst)
	ON_EN_CHANGE(IDC_EDITVALUE, OnChangeEditvalue)
	ON_LBN_SELCHANGE(IDC_LISTCONST, OnSelchangeListconst)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()


static void cleanUpLists(void)
{
	POSITION posn;
	xeCONSTANT *pData;
	posn = listConstant.GetHeadPosition();
	while (posn) {
		pData = (xeCONSTANT *) listConstant.GetNext(posn);
		delete pData;
	}
	listConstant.RemoveAll();
}


void GetConstantList(CComboBox *cmb, char *dflt)
{
	cmb->ResetContent();

	CFile f;
	xeCONSTANT cons;
	long lNum,i;
	int defpos=0;
	if (f.Open("CONSTANT.RCE",CFile::modeRead|CFile::shareDenyWrite)) {
		f.Read(&lNum,sizeof(lNum));
		for (i=0;i<lNum;i++) {
			f.Read(&cons,sizeof(xeCONSTANT));
			cmb->AddString(cons.szConstant);
			if (dflt && strcmp(dflt,cons.szConstant)==0) {
				defpos = i;
			}
		}
		cmb->SetCurSel(defpos);
		f.Close();
	}
}



/////////////////////////////////////////////////////////////////////////////
// EditConst message handlers

void EditConst::OnEcDelete() 
{
	// TODO: Add your control notification handler code here
	if (m_lbConst.GetCurSel() == LB_ERR) {
		CWnd w;
		w.MessageBox("Cannot delete because no constant is selected!","Cannot Delete",MB_OK|MB_ICONEXCLAMATION);
		return;
	}
	
	if (m_lbConst.GetCurSel() ==0) {
		CWnd w;
		w.MessageBox("Cannot delete the first value!","Cannot Delete",MB_OK|MB_ICONEXCLAMATION);
		return;
	}


	int id = m_lbConst.GetCurSel();
	POSITION posn = listConstant.FindIndex(id);
	if (posn) {
		m_editName.SetSel(0,-1);
		m_editName.ReplaceSel("");
		m_editValue.SetSel(0,-1);
		m_editValue.ReplaceSel("");
		m_lbConst.DeleteString(id);
		m_lbConst.SetCurSel(-1);
		listConstant.RemoveAt(posn);
	}
	
	
}

void EditConst::OnEcNew() 
{
	// TODO: Add your control notification handler code here
	int num = m_lbConst.GetCount() - 1;
	m_lbConst.AddString("kNew");
	m_lbConst.SelectString(num,"kNew");

	m_editName.SetSel(0,-1);
	m_editName.ReplaceSel("kNew");

	m_editValue.SetSel(0,-1);
	m_editValue.ReplaceSel("0");

	// Add to list
	xeCONSTANT *pData;
	pData = new xeCONSTANT;
	strcpy(pData->szConstant,"kNew");
	pData->lValue = 0;
	listConstant.AddTail(pData);
}
	

void EditConst::OnChangeEditconst() 
{
	// TODO: Add your control notification handler code here
	
	if (m_lbConst.GetCurSel() == LB_ERR) return;

	// Change current listbox selection
	char buffer[32];
	int id = m_lbConst.GetCurSel();
	m_editName.GetLine(0,buffer,31);
	buffer[m_editName.LineLength()] = 0;
	m_lbConst.InsertString(id,buffer);
	m_lbConst.DeleteString(id+1);
	m_lbConst.SetCurSel(id);

	// Change data in list
	POSITION posn = listConstant.FindIndex(id);
	xeCONSTANT *pData;
	if (posn) {
		pData = (xeCONSTANT *) listConstant.GetAt(posn);
		strcpy(pData->szConstant, buffer);
	}
	
}

void EditConst::OnChangeEditvalue() 
{
	// TODO: Add your control notification handler code here
	
	if (m_lbConst.GetCurSel() == LB_ERR) return;

	// Get the value
	char buffer[32];
	long lValue=0;
	int id = m_lbConst.GetCurSel();
	m_editValue.GetLine(0,buffer,31);
	buffer[m_editValue.LineLength()] = 0;
	sscanf(buffer,"%ld",&lValue);

	// Change data in list
	POSITION posn = listConstant.FindIndex(id);
	xeCONSTANT *pData;
	if (posn) {
		pData = (xeCONSTANT *) listConstant.GetAt(posn);
		pData->lValue = lValue;
	}
	
}

void EditConst::OnSelchangeListconst() 
{
	// TODO: Add your control notification handler code here
	// No selection
	if (m_lbConst.GetCurSel() == LB_ERR) {
		m_editName.SetSel(0,-1);
		m_editName.ReplaceSel("");
		return;
	}

	// Normal selection - set edit box
	int id;
	char buffer[32];
	id = m_lbConst.GetCurSel();
	
	// Get item "id" from the list
	POSITION posn = listConstant.FindIndex(id);
	if (!posn) return;
	xeCONSTANT *pData = (xeCONSTANT *) listConstant.GetAt(posn);

	m_editName.SetSel(0,-1);
	m_editName.ReplaceSel(pData->szConstant);
	m_editName.SetModify(FALSE);

	sprintf(buffer,"%ld",pData->lValue);
	m_editValue.SetSel(0,-1);
	m_editValue.ReplaceSel(buffer);
	m_editValue.SetModify(FALSE);

	m_lbConst.SetCurSel(id);
	
	
}

void EditConst::OnCancel() 
{
	// TODO: Add extra cleanup here
	// Free up the lists
	cleanUpLists();
	
	CDialog::OnCancel();
}

void EditConst::OnOK() 
{
	// TODO: Add extra validation here
	// Save the stuff
	long lNum = (long) m_lbConst.GetCount();
	CFile f;
	if (f.Open("CONSTANT.RCE",CFile::modeWrite|CFile::shareDenyWrite)) {
		f.Write(&lNum,sizeof(lNum));
		POSITION posn;
		xeCONSTANT *pData;
		posn = listConstant.GetHeadPosition();
		while (posn) {
			pData = (xeCONSTANT *) listConstant.GetNext(posn);
			f.Write(pData,sizeof(xeCONSTANT));
		}
		f.Close();
	}

	// Free up the lists
	cleanUpLists();

	
	CDialog::OnOK();
}

BOOL EditConst::OnInitDialog() 
{
	CDialog::OnInitDialog();
	
	// TODO: Add extra initialization here
	// Make up the lists
	POSITION posn;
	xeCONSTANT *pData;
	m_lbConst.ResetContent();
	posn = listConstant.GetHeadPosition();
	while (posn) {
		pData = (xeCONSTANT *) listConstant.GetNext(posn);

		m_lbConst.AddString(pData->szConstant);
	}
	
	return TRUE;  // return TRUE unless you set the focus to a control
	              // EXCEPTION: OCX Property Pages should return FALSE
}
