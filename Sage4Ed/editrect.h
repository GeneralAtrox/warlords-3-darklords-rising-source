// editrect.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// EditRect dialog

class EditRect : public CDialog
{
// Construction
public:
	EditRect(CWnd* pParent = NULL);   // standard constructor

// Dialog Data
	//{{AFX_DATA(EditRect)
	enum { IDD = IDD_EDITRECT };
	CComboBox	m_cmbColor;
	CString	m_sColor;
	CString	m_sName;
	BOOL	m_fVisible;
	int		m_iX1;
	int		m_iX2;
	int		m_iY1;
	int		m_iY2;
	//}}AFX_DATA


// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(EditRect)
	public:
	virtual int DoModal(xevoRect *prect);
	virtual int DoModal(xevoFill *pfill);
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:

	// Generated message map functions
	//{{AFX_MSG(EditRect)
	virtual BOOL OnInitDialog();
	virtual void OnOK();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};
