// editpath.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// EditPath dialog

class EditPath : public CDialog
{
// Construction
public:
	EditPath(CWnd* pParent = NULL);   // standard constructor

// Dialog Data
	//{{AFX_DATA(EditPath)
	enum { IDD = IDD_EDITPATH };
	CEdit	m_editPath;
	CListBox	m_lbPath;
	//}}AFX_DATA


// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(EditPath)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:

	// Generated message map functions
	//{{AFX_MSG(EditPath)
	virtual void OnCancel();
	afx_msg void OnEpNew();
	afx_msg void OnEpDelete();
	virtual BOOL OnInitDialog();
	afx_msg void OnOk();
	afx_msg void OnSelchangeListpath();
	afx_msg void OnChangeEditpath();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

extern void GetPathList(CComboBox *cmb, char *dflt);
