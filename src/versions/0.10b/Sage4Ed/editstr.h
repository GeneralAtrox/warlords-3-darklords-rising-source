// editstr.h : header file
//

extern void CompileStrings(void);

/////////////////////////////////////////////////////////////////////////////
// EditStr dialog

class EditStr : public CDialog
{
// Construction
public:
	EditStr(CWnd* pParent = NULL);   // standard constructor

// Dialog Data
	//{{AFX_DATA(EditStr)
	enum { IDD = IDD_EDITSTR };
	CEdit	m_sData;
	CString	m_sString;
	//}}AFX_DATA


// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(EditStr)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:

	// Generated message map functions
	//{{AFX_MSG(EditStr)
	virtual BOOL OnInitDialog();
	virtual void OnOK();
	afx_msg void OnCompile();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};
