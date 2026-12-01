// editline.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// EditLine dialog

class EditLine : public CDialog
{
// Construction
public:
	EditLine(CWnd* pParent = NULL);   // standard constructor

// Dialog Data
	//{{AFX_DATA(EditLine)
	enum { IDD = IDD_EDITLINE };
	CComboBox	m_cmbColor;
	CString	m_sName;
	int		m_iX1;
	int		m_iX2;
	int		m_iY1;
	int		m_iY2;
	BOOL	m_fVisible;
	CString	m_sColor;
	//}}AFX_DATA


// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(EditLine)
	public:
	virtual int DoModal(xevoLine *pline);
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:

	// Generated message map functions
	//{{AFX_MSG(EditLine)
	virtual BOOL OnInitDialog();
	virtual void OnOK();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};
