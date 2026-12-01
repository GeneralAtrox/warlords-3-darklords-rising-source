// editimag.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// EditImag dialog

class EditImag : public CDialog
{
// Construction
public:
	EditImag(CWnd* pParent = NULL);   // standard constructor

// Dialog Data
	//{{AFX_DATA(EditImag)
	enum { IDD = IDD_EDITIMAG };
	CListBox	m_lbImag;
	CComboBox	m_cmbBmap;
	CString	m_sImag;
	int		m_iHeight;
	BOOL	m_fTransparent;
	BOOL	m_fUserDrawn;
	int		m_iWidth;
	int		m_iX;
	int		m_iY;
	//}}AFX_DATA


// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(EditImag)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:

	// Generated message map functions
	//{{AFX_MSG(EditImag)
	virtual BOOL OnInitDialog();
	afx_msg void OnChangeEditimag();
	afx_msg void OnSelchangeEiCombobmap();
	afx_msg void OnEiDelete();
	afx_msg void OnChangeEiHeight();
	afx_msg void OnEiNew();
	afx_msg void OnEiTransparent();
	afx_msg void OnEiUserdrawn();
	afx_msg void OnChangeEiWidth();
	afx_msg void OnChangeEiX();
	afx_msg void OnChangeEiY();
	virtual void OnCancel();
	virtual void OnOK();
	afx_msg void OnSelchangeListimag();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

extern void GetImagList(CComboBox *cmb, char *dflt);
extern BOOL GetImag(CString p_sName, xeIMAG *p_pbmp);
