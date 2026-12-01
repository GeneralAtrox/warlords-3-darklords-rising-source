// editbutp.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// EditButp dialog

class EditButp : public CDialog
{
// Construction
public:
	EditButp(CWnd* pParent = NULL);   // standard constructor

// Dialog Data
	//{{AFX_DATA(EditButp)
	enum { IDD = IDD_EDITBUTP };
	CComboBox	m_cmbImag;
	CString	m_sDesc;
	int		m_iHeight;
	CString	m_sHelp;
	CString	m_sImag;
	CString	m_sName;
	BOOL	m_fVisible;
	int		m_iWidth;
	int		m_iX;
	int		m_iY;
	//}}AFX_DATA


// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(EditButp)
	public:
	virtual int DoModal(xevoButtPad *pbp);
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:

	// Generated message map functions
	//{{AFX_MSG(EditButp)
	virtual BOOL OnInitDialog();
	virtual void OnOK();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};
