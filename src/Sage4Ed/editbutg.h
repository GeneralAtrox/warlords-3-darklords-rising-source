// editbutg.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// EditButg dialog

class EditButg : public CDialog
{
// Construction
public:
	EditButg(CWnd* pParent = NULL);   // standard constructor

// Dialog Data
	//{{AFX_DATA(EditButg)
	enum { IDD = IDD_EDITBUTG };
	CComboBox	m_cmbBmap;
	CString	m_sBmap;
	CString	m_sDesc;
	int		m_iHeight;
	CString	m_sHelp;
	CString	m_sName;
	int		m_iSX;
	int		m_iSY;
	BOOL	m_fTransparent;
	BOOL	m_fVisible;
	int		m_iWidth;
	int		m_iX;
	int		m_iY;
	BOOL	m_fDefault;
	int		m_iShortcut;
	//}}AFX_DATA


// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(EditButg)
	public:
	virtual int DoModal(xevoButtGfx *pbg);
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:

	// Generated message map functions
	//{{AFX_MSG(EditButg)
	virtual BOOL OnInitDialog();
	virtual void OnOK();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};
