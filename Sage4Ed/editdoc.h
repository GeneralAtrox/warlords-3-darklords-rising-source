// editdoc.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// EditDoc dialog

class EditDoc : public CDialog
{
// Construction
public:
	EditDoc(CWnd* pParent = NULL);   // standard constructor

// Dialog Data
	//{{AFX_DATA(EditDoc)
	enum { IDD = IDD_EDITDOC };
	CComboBox	m_cmbFont;
	CComboBox	m_cmbColor2;
	CComboBox	m_cmbColor1;
	CComboBox	m_cmbColor0;
	CString	m_sColor0;
	CString	m_sColor1;
	CString	m_sColor2;
	CString	m_sFont;
	int		m_iHeight;
	CString	m_sName;
	int		m_iStyle;
	int		m_iWidth;
	BOOL	m_fVisible;
	int		m_iX;
	int		m_iY;
	//}}AFX_DATA


// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(EditDoc)
	public:
	virtual int DoModal(xevoDoc *pdoc);
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:

	// Generated message map functions
	//{{AFX_MSG(EditDoc)
	virtual BOOL OnInitDialog();
	virtual void OnOK();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};
