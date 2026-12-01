// viewtool.h : header file
//

#define VIEWX 10
#define VIEWY 12
#define TEXTY 520
#define TEXTH 14



#define TOOL_SELECT 0
#define TOOL_BUTTGFX 1
#define TOOL_BUTTTXT 2
#define TOOL_BUTTPAD 3
#define TOOL_BUTTRAD 4
#define TOOL_BUTTCHK 5
#define TOOL_BUTTEDIT 6
#define TOOL_LINE 7
#define TOOL_FILL 8
#define TOOL_RECT 9
#define TOOL_SHADOW 10
#define TOOL_HSBAR  11
#define TOOL_VSBAR  12
#define TOOL_LBOX  13
#define TOOL_LBOXGFX  14
#define TOOL_ICON 17
#define TOOL_STRC 18
#define TOOL_STRV 19
#define TOOL_DOC  20
#define TOOL_BUTTGT 21

/////////////////////////////////////////////////////////////////////////////
// ViewTool dialog

class ViewTool : public CDialog
{
// Construction
public:
	ViewTool(CWnd* pParent = NULL);   // standard constructor

// Dialog Data
	//{{AFX_DATA(ViewTool)
	enum { IDD = IDD_TOOLBOX };
	CListBox	m_lbName;
	int		m_iTool;
	//}}AFX_DATA

	xeVREC *m_pVRec;
	CPics  *m_pBgPic;
	int     m_iWidth;
	int     m_iHeight;
	CString m_sBmapName;
	CString m_sDlgName;
	BOOL    m_fTransparent;
	BOOL    m_fGotBg;
	POINT   m_ptFirst;
	POINT   m_ptSecond;
	BOOL    m_fLine;

	void SelectPoint(POINT *pt);
	void SelectRectangle(POINT *pt1, POINT *pt2);

	void DrawDragBox(int ix, int iy);
	void DrawXorBox(void);
	void DrawSelectedBox(long x1, long y1, long x2, long y2);
	void DrawBackground(CPaintDC *p_pdc);
	void DoEdit(int id);
	void DrawAll(void);

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(ViewTool)
	public:
	virtual int DoModal(xeVREC *p_pVRec);
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:

	// Generated message map functions
	//{{AFX_MSG(ViewTool)
	virtual BOOL OnInitDialog();
	virtual void OnOK();
	virtual void OnCancel();
	afx_msg void OnPaint();
	afx_msg void OnLButtonDown(UINT nFlags, CPoint point);
	afx_msg void OnLButtonUp(UINT nFlags, CPoint point);
	afx_msg void OnMouseMove(UINT nFlags, CPoint point);
	afx_msg void OnSelchangeTbList();
	afx_msg void OnDblclkTbList();
	afx_msg void OnTbDelete();
	afx_msg void OnTbEdit();
	afx_msg void OnLButtonDblClk(UINT nFlags, CPoint point);
	afx_msg void OnTbSort();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


extern void CopyBM(char *bm, int sx, int sy, int w, int h, int dx, int dy);

extern long GetViewObjId(char *name);


extern ViewTool *gpViewTool;
extern int giDragX;
extern int giDragY;
