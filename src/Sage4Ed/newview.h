// newview.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// NewView dialog

class NewView : public CDialog
{
// Construction
public:
	NewView(CWnd* pParent = NULL);   // standard constructor

// Dialog Data
	//{{AFX_DATA(NewView)
	enum { IDD = IDD_NEWVIEW };
	BOOL	m_fArrowPtr;
	BOOL	m_fFnCursor;
	BOOL	m_fFnDraw;
	BOOL	m_fFnEvent;
	BOOL	m_fFnLegal;
	BOOL	m_fFnOpen;
	BOOL	m_fFnPrePost;
	CString	m_sName;
	BOOL	m_fOkCancel;
	BOOL	m_fScreenCap;
	BOOL	m_fSource;
	CString	m_sView;
	BOOL	m_fDone;
	int		m_iScrnDlog;
	BOOL	m_fHelp;
	BOOL	m_fDropShadow;
	//}}AFX_DATA

	EditView *m_pEditView;
	void CreateResourceFile(void);
	void CreateResourceHeaderFile(void);
	void CreateSourceFile(void);
	void CreateSourceHeaderFile(void);

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(NewView)
	public:
	virtual int DoModal(EditView *p_pEditView);
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:

	// Generated message map functions
	//{{AFX_MSG(NewView)
	virtual BOOL OnInitDialog();
	virtual void OnOK();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};
