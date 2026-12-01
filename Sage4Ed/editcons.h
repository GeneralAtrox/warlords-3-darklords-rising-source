// editcons.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// EditConst dialog

class EditConst : public CDialog
{
// Construction
public:
	EditConst(CWnd* pParent = NULL);   // standard constructor

// Dialog Data
	//{{AFX_DATA(EditConst)
	enum { IDD = IDD_EDITCONST };
	CEdit	m_editValue;
	CEdit	m_editName;
	CListBox	m_lbConst;
	//}}AFX_DATA


// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(EditConst)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:

	// Generated message map functions
	//{{AFX_MSG(EditConst)
	afx_msg void OnEcDelete();
	afx_msg void OnEcNew();
	afx_msg void OnChangeEditconst();
	afx_msg void OnChangeEditvalue();
	afx_msg void OnSelchangeListconst();
	virtual void OnCancel();
	virtual void OnOK();
	virtual BOOL OnInitDialog();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

extern void GetConstantList(CComboBox *cmb, char *dflt);
