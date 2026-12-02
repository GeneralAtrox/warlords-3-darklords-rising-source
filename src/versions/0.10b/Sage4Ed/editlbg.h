// editlbg.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// EditLbg dialog

class EditLbg : public CDialog
{
// Construction
public:
	EditLbg(CWnd* pParent = NULL);   // standard constructor

// Dialog Data
	//{{AFX_DATA(EditLbg)
	enum { IDD = IDD_EDITLBG };
	CComboBox	m_cmbHiColor;
	CComboBox	m_cmbColor;
	CComboBox	m_cmbBorderColor;
	CString	m_sBorderColor;
	CString	m_sColor;
	int		m_iHeight;
	CString	m_sHiColor;
	CString	m_sName;
	int		m_iNumLines;
	CString	m_sSbar;
	int		m_iTextHeight;
	BOOL	m_fVisible;
	int		m_iWidth;
	int		m_iX;
	int		m_iY;
	//}}AFX_DATA


// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(EditLbg)
	public:
	virtual int DoModal(xevoLBoxGfx *plb);
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:

	// Generated message map functions
	//{{AFX_MSG(EditLbg)
	virtual BOOL OnInitDialog();
	virtual void OnOK();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};
