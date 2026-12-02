// editshad.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// EditShadow dialog

class EditShadow : public CDialog
{
// Construction
public:
	EditShadow(CWnd* pParent = NULL);   // standard constructor

// Dialog Data
	//{{AFX_DATA(EditShadow)
	enum { IDD = IDD_EDITSHADOW };
	CComboBox	m_cmbColor1;
	CComboBox	m_cmbColor0;
	CString	m_sColor1;
	CString	m_sColor0;
	CString	m_sName;
	BOOL	m_fVisible;
	int		m_iX1;
	int		m_iX2;
	int		m_iY1;
	int		m_iY2;
	//}}AFX_DATA


// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(EditShadow)
	public:
	virtual int DoModal(xevoShadow *pshad);
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:

	// Generated message map functions
	//{{AFX_MSG(EditShadow)
	virtual BOOL OnInitDialog();
	virtual void OnOK();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};
