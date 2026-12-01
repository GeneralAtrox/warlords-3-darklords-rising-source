// dnewproj.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// DNewProj dialog

class DNewProj : public CDialog
{
// Construction
public:
	DNewProj(CWnd* pParent = NULL);   // standard constructor

// Dialog Data
	//{{AFX_DATA(DNewProj)
	enum { IDD = IDD_NEWPROJECT };
	CString	m_szDest;
	CString	m_szName;
	//}}AFX_DATA


// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(DNewProj)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:

	// Generated message map functions
	//{{AFX_MSG(DNewProj)
		// NOTE: the ClassWizard will add member functions here
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};
