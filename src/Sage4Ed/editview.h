// editview.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// EditView dialog

class EditView : public CDialog
{
// Construction
public:
	EditView(CWnd* pParent = NULL);   // standard constructor

// Dialog Data
	//{{AFX_DATA(EditView)
	enum { IDD = IDD_EDITVIEWS };
	CListBox	m_lbView;
	CComboBox	m_cmbTest;
	CString	m_sView;
	CString	m_sName;
	//}}AFX_DATA

	void AddView(CString p_sView, CString p_sName, BOOL p_fDialog);



// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(EditView)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:

	// Generated message map functions
	//{{AFX_MSG(EditView)
	virtual BOOL OnInitDialog();
	afx_msg void OnChangeEditview();
	afx_msg void OnSelchangeEvCombotest();
	afx_msg void OnEvDelete();
	afx_msg void OnEvEdit();
	afx_msg void OnEvNew();
	afx_msg void OnSelchangeListview();
	virtual void OnCancel();
	virtual void OnOK();
	afx_msg void OnEvDialog();
	afx_msg void OnEvScreen();
	afx_msg void OnDblclkListview();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

extern void GetViewList(CComboBox *cmb, char *dflt);
