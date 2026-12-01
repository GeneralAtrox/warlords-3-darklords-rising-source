// viewtool.cpp : implementation file
//

#include "stdafx.h"
#include "sage4ed.h"
#include "pics32.h"
#include "project.h"
#include "editdlog.h"
#include "editscrn.h"
#include "editbmap.h"
#include "viewtool.h"
#include "viewobj.h"
#include "editline.h"
#include "editrect.h"
#include "editshad.h"
#include "addimag.h"
#include "editicon.h"
#include "addstr.h"
#include "editstrc.h"
#include "editstrv.h"
#include "addbutt.h"
#include "editbutg.h"
#include "editbutt.h"
#include "editbutc.h"
#include "editbutr.h"
#include "editbutp.h"
#include "editbute.h"
#include "addlist.h"
#include "edithsb.h"
#include "editlbox.h"
#include "editlbg.h"
#include "editdoc.h"
#include "addbugt.h"
#include "editbugt.h"

#ifdef _DEBUG
#undef THIS_FILE
static char BASED_CODE THIS_FILE[] = __FILE__;
#endif

ViewTool *gpViewTool=NULL;
static BOOL gfDragging=FALSE;
int giDragX=0;
int giDragY=0;
static int giDragOffsetX=0;
static int giDragOffsetY=0;
static int giDragWidth=0;
static int giDragHeight=0;
static int giLastDragX=0;
static int giLastDragY=0;


/////////////////////////////////////////////////////////////////////////////
// ViewTool dialog


ViewTool::ViewTool(CWnd* pParent /*=NULL*/)
	: CDialog(ViewTool::IDD, pParent)
{
	//{{AFX_DATA_INIT(ViewTool)
	m_iTool = 0;
	//}}AFX_DATA_INIT

	m_pVRec = NULL;
	m_pBgPic = NULL;
	m_fGotBg = FALSE;
	m_fLine = FALSE;

}


void ViewTool::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(ViewTool)
	DDX_Control(pDX, IDC_TB_LIST, m_lbName);
	DDX_Radio(pDX, IDC_TB_SELECT, m_iTool);
	//}}AFX_DATA_MAP
}


BEGIN_MESSAGE_MAP(ViewTool, CDialog)
	//{{AFX_MSG_MAP(ViewTool)
	ON_WM_PAINT()
	ON_WM_LBUTTONDOWN()
	ON_WM_LBUTTONUP()
	ON_WM_MOUSEMOVE()
	ON_LBN_SELCHANGE(IDC_TB_LIST, OnSelchangeTbList)
	ON_LBN_DBLCLK(IDC_TB_LIST, OnDblclkTbList)
	ON_BN_CLICKED(ID_TB_DELETE, OnTbDelete)
	ON_BN_CLICKED(ID_TB_EDIT, OnTbEdit)
	ON_WM_LBUTTONDBLCLK()
	ON_BN_CLICKED(ID_TB_SORT, OnTbSort)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()


static void cleanUpLists(void)
{
	xeViewObj *pvo;
	POSITION posn;
	posn = listVobj.GetHeadPosition();
	while (posn) {
		pvo = (xeViewObj *) listVobj.GetNext(posn);
		delete pvo;
	}
	listVobj.RemoveAll();

}


/////////////////////////////////////////////////////////////////////////////
// ViewTool message handlers

BOOL ViewTool::OnInitDialog() 
{
	CDialog::OnInitDialog();
	
	// TODO: Add extra initialization here

	m_lbName.ResetContent();

	// Read items for the VOBJ list
	CFile f;
	xeViewObj *pData;
	CString sFilename;
	xeVIEW view;
	sFilename.Format("V%s.RCE",m_pVRec->szName);
	long lNum,i,lType;
	if (f.Open(sFilename,CFile::modeRead|CFile::shareDenyWrite)) {
		f.Read(&lNum,sizeof(lNum));
		f.Read(&view,sizeof(xeVIEW));
		for (i=0;i<view.lNumObjs;i++) {
			f.Read(&lType,sizeof(lType));
			switch (lType) {
				case TOOL_LINE:
					{
						xevoLine *pline;
						pline = new xevoLine;
						pline->Load(&f);
						pData = (xeViewObj *) pline;
						m_lbName.AddString(pData->GetName());
					}
					break;
				case TOOL_FILL:
					{
						xevoFill *pfill;
						pfill = new xevoFill;
						pfill->Load(&f);
						pData = (xeViewObj *) pfill;
						m_lbName.AddString(pData->GetName());
					}
					break;
				case TOOL_RECT:
					{
						xevoRect *prect;
						prect = new xevoRect;
						prect->Load(&f);
						pData = (xeViewObj *) prect;
						m_lbName.AddString(pData->GetName());
					}
					break;
				case TOOL_SHADOW:
					{
						xevoShadow *pshad;
						pshad = new xevoShadow;
						pshad->Load(&f);
						pData = (xeViewObj *) pshad;
						m_lbName.AddString(pData->GetName());
					}
					break;
				case TOOL_ICON:
					{
						xevoIcon *picon;
						picon = new xevoIcon;
						picon->Load(&f);
						pData = (xeViewObj *) picon;
						m_lbName.AddString(pData->GetName());
					}
					break;
				case TOOL_STRC:
					{
						xevoStrc *pstrc;
						pstrc = new xevoStrc;
						pstrc->Load(&f);
						pData = (xeViewObj *) pstrc;
						m_lbName.AddString(pData->GetName());
					}
					break;
				case TOOL_STRV:
					{
						xevoStrv *pstrv;
						pstrv = new xevoStrv;
						pstrv->Load(&f);
						pData = (xeViewObj *) pstrv;
						m_lbName.AddString(pData->GetName());
					}
					break;
				case TOOL_DOC:
					{
						xevoDoc *pdoc;
						pdoc = new xevoDoc;
						pdoc->Load(&f);
						pData = (xeViewObj *) pdoc;
						m_lbName.AddString(pData->GetName());
					}
					break;
				case TOOL_BUTTGFX:
					{
						xevoButtGfx *pbg;
						pbg = new xevoButtGfx;
						pbg->Load(&f);
						pData = (xeViewObj *) pbg;
						m_lbName.AddString(pData->GetName());
					}
					break;
				case TOOL_BUTTTXT:
					{
						xevoButtTxt *pbt;
						pbt = new xevoButtTxt;
						pbt->Load(&f);
						pData = (xeViewObj *) pbt;
						m_lbName.AddString(pData->GetName());
					}
					break;
				case TOOL_BUTTGT:
					{
						xevoButtGt *pbgt;
						pbgt = new xevoButtGt;
						pbgt->Load(&f);
						pData = (xeViewObj *) pbgt;
						m_lbName.AddString(pData->GetName());
					}
					break;
				case TOOL_BUTTCHK:
					{
						xevoButtChk *pbc;
						pbc = new xevoButtChk;
						pbc->Load(&f);
						pData = (xeViewObj *) pbc;
						m_lbName.AddString(pData->GetName());
					}
					break;
				case TOOL_BUTTRAD:
					{
						xevoButtRad *pbr;
						pbr = new xevoButtRad;
						pbr->Load(&f);
						pData = (xeViewObj *) pbr;
						m_lbName.AddString(pData->GetName());
					}
					break;
				case TOOL_BUTTPAD:
					{
						xevoButtPad *pbp;
						pbp = new xevoButtPad;
						pbp->Load(&f);
						pData = (xeViewObj *) pbp;
						m_lbName.AddString(pData->GetName());
					}
					break;
				case TOOL_BUTTEDIT:
					{
						xevoButtEdit *pbe;
						pbe = new xevoButtEdit;
						pbe->Load(&f);
						pData = (xeViewObj *) pbe;
						m_lbName.AddString(pData->GetName());
					}
					break;
				case TOOL_HSBAR:
					{
						xevoHSBar *psb;
						psb = new xevoHSBar;
						psb->Load(&f);
						pData = (xeViewObj *) psb;
						m_lbName.AddString(pData->GetName());
					}
					break;
				case TOOL_VSBAR:
					{
						xevoVSBar *psb;
						psb = new xevoVSBar;
						psb->Load(&f);
						pData = (xeViewObj *) psb;
						m_lbName.AddString(pData->GetName());
					}
					break;
				case TOOL_LBOX:
					{
						xevoLBox *plb;
						plb = new xevoLBox;
						plb->Load(&f);
						pData = (xeViewObj *) plb;
						m_lbName.AddString(pData->GetName());
					}
					break;
				case TOOL_LBOXGFX:
					{
						xevoLBoxGfx *plb;
						plb = new xevoLBoxGfx;
						plb->Load(&f);
						pData = (xeViewObj *) plb;
						m_lbName.AddString(pData->GetName());
					}
					break;
			}
			listVobj.AddTail(pData);
		}
		f.Close();
	}
	
	return TRUE;  // return TRUE unless you set the focus to a control
	              // EXCEPTION: OCX Property Pages should return FALSE
}

void ViewTool::OnOK() 
{
	// TODO: Add extra validation here
	if (m_pBgPic) delete m_pBgPic;

	// 
	// Save the new stuff
	//
 	long lNum = 1;
	CFile f;
	CString sFilename;
	sFilename.Format("V%s.RCE",m_pVRec->szName);
	sFilename.MakeUpper();
	xeVIEW view;
	strcpy(view.szView,m_pVRec->szView);
	strcpy(view.szName,m_pVRec->szName);
	view.lNumObjs = (long) listVobj.GetCount();
	if (f.Open(sFilename,CFile::modeWrite|CFile::modeCreate|CFile::shareDenyWrite)) {
		// View header
		f.Write(&lNum,sizeof(lNum));
		f.Write(&view,sizeof(view));
		// View objects
		xeViewObj *pvo;
		POSITION posn;
		posn = listVobj.GetHeadPosition();
		while (posn) {
			pvo = (xeViewObj *) listVobj.GetNext(posn);
			pvo->Save(&f);
		}
		f.Close();
	}


	cleanUpLists();
	
	CDialog::OnOK();
}

void ViewTool::OnCancel() 
{
	// TODO: Add extra cleanup here
	if (m_pBgPic) delete m_pBgPic;
	
	cleanUpLists();

	CDialog::OnCancel();
}

int ViewTool::DoModal(xeVREC *p_pVRec) 
{
	// TODO: Add your specialized code here and/or call the base class
	m_pVRec = p_pVRec;

	gfDragging = FALSE;
	
	return CDialog::DoModal();
}

void ViewTool::OnPaint() 
{
	CPaintDC dc(this); // device context for painting
	
	// TODO: Add your message handler code here

	// 
	// Draw the dialog/screen
	//
	DrawBackground(&dc);

	// 
	// Draw the objects
	//
 	xeViewObj *pvo;
	POSITION posn;
	posn = listVobj.GetHeadPosition();
	while (posn) {
		pvo = (xeViewObj *) listVobj.GetNext(posn);
		pvo->Draw();
	}

	//
	// Do not call CDialog::OnPaint() for painting messages
	//
}

void ViewTool::DrawAll(void)
{
	RECT dlgrect;
	dlgrect.left = VIEWX;
	dlgrect.top = VIEWY;
	dlgrect.right = VIEWX+m_iWidth;
	dlgrect.bottom = VIEWY+m_iHeight;
	InvalidateRect(&dlgrect,FALSE);
}



void ViewTool::OnLButtonDown(UINT nFlags, CPoint point) 
{
	// TODO: Add your message handler code here and/or call default

	if (point.x < VIEWX || point.x >= VIEWX+m_iWidth ||
	    point.y < VIEWY || point.y >= VIEWY+m_iHeight) {
			CDialog::OnLButtonDown(nFlags, point);
			return;
	}

	// Are we going to drag something??
	int id = m_lbName.GetCurSel();
	if (id != LB_ERR) {

		// Find smallest thing containing this point
		xeViewObj *pvo,*best=NULL;
		POSITION posn;
		long bestarea=100000L;
		BOOL gotone=FALSE;
		long i=0,besti=-1;

		posn = listVobj.GetHeadPosition();
		i=0;
		while (posn) {
			pvo = (xeViewObj *) listVobj.GetNext(posn);
			if (pvo->Contains(point.x-VIEWX, point.y-VIEWY)) {
				if (pvo->Area() <= bestarea) {
					bestarea = pvo->Area();
					best = pvo;
					besti = i;
				}
			}
			i++;
		}

		if (besti >= 0 && besti == id) {
			gfDragging = TRUE;
			giDragX = point.x-VIEWX;
			giDragY = point.y-VIEWY;
			giDragOffsetX = min(best->m_lX1,best->m_lX2) - (point.x-VIEWX);
			giDragOffsetY = min(best->m_lY1,best->m_lY2) - (point.y-VIEWY);
			giDragWidth = best->m_lWidth;
			giDragHeight = best->m_lHeight;
			DrawDragBox(point.x, point.y);
			SetCapture();
			CDialog::OnLButtonDown(nFlags, point);
			return;
		}
	}

	// Start getting selection box
	UpdateData(TRUE);
	SetCapture();
	m_ptFirst = point;
	m_ptSecond = point;
	m_fLine = (m_iTool == TOOL_LINE) ? TRUE : FALSE;
	DrawXorBox();
	
	CDialog::OnLButtonDown(nFlags, point);
}

void ViewTool::OnLButtonUp(UINT nFlags, CPoint point) 
{
	// TODO: Add your message handler code here and/or call default

	// Finish getting box
	if (GetCapture() != this) {
		CDialog::OnLButtonUp(nFlags, point);
		return;
	}
	ReleaseCapture();

	// Are we releasing a dragged view object
	if (gfDragging) {
		gfDragging = FALSE;
		int id = m_lbName.GetCurSel();
		DrawDragBox(giLastDragX,giLastDragY);
		if (id != LB_ERR) {
			POSITION posn = listVobj.FindIndex(id);
			xeViewObj *pvo = (xeViewObj *)listVobj.GetAt(posn);
			pvo->Move(point.x-giDragX-VIEWX, point.y-giDragY-VIEWY);
		}
		CDialog::OnLButtonUp(nFlags, point);
		return;
	}

	DrawXorBox();

	// Perform the action!
	switch (m_iTool) {
		case TOOL_SELECT:
			{
				if (m_ptFirst.x == m_ptSecond.x && m_ptFirst.y == m_ptSecond.y) {
					// Single point -> "contains"
					SelectPoint(&m_ptFirst);
				} else {
					// Rectangle -> "contained"
					SelectRectangle(&m_ptFirst,&m_ptSecond);
				}
			}
			break;

		case TOOL_LINE:
			{
				xevoLine *pline;

				pline = new xevoLine;
				pline->Create(m_ptFirst.x-VIEWX, m_ptFirst.y-VIEWY, m_ptSecond.x-VIEWX, m_ptSecond.y-VIEWY);
				pline->Draw();
				listVobj.AddTail(pline);
				m_lbName.AddString(pline->GetName());
			}
			break;

		case TOOL_FILL:
			{
				xevoFill *pfill;

				pfill = new xevoFill;
				pfill->Create(m_ptFirst.x-VIEWX, m_ptFirst.y-VIEWY, m_ptSecond.x-VIEWX, m_ptSecond.y-VIEWY);
				pfill->Draw();
				listVobj.AddTail(pfill);
				m_lbName.AddString(pfill->GetName());
			}
			break;

		case TOOL_RECT:
			{
				xevoRect *prect;

				prect = new xevoRect;
				prect->Create(m_ptFirst.x-VIEWX, m_ptFirst.y-VIEWY, m_ptSecond.x-VIEWX, m_ptSecond.y-VIEWY);
				prect->Draw();
				listVobj.AddTail(prect);
				m_lbName.AddString(prect->GetName());
			}
			break;

		case TOOL_SHADOW:
			{
				xevoShadow *pshad;

				pshad = new xevoShadow;
				pshad->Create(m_ptFirst.x-VIEWX, m_ptFirst.y-VIEWY, m_ptSecond.x-VIEWX, m_ptSecond.y-VIEWY);
				pshad->Draw();
				listVobj.AddTail(pshad);
				m_lbName.AddString(pshad->GetName());
			}
			break;

		case TOOL_ICON:
			{
				xevoIcon *picon;

				picon = new xevoIcon;
				picon->Create(m_ptFirst.x-VIEWX, m_ptFirst.y-VIEWY, m_ptSecond.x-VIEWX, m_ptSecond.y-VIEWY);
				picon->Draw();
				listVobj.AddTail(picon);
				m_lbName.AddString(picon->GetName());
			}
			break;

		case TOOL_STRC:
			{
				xevoStrc *pstrc;

				pstrc = new xevoStrc;
				pstrc->Create(m_ptFirst.x-VIEWX, m_ptFirst.y-VIEWY, m_ptSecond.x-VIEWX, m_ptSecond.y-VIEWY);
				pstrc->Draw();
				listVobj.AddTail(pstrc);
				m_lbName.AddString(pstrc->GetName());
			}
			break;

		case TOOL_STRV:
			{
				xevoStrv *pstrv;

				pstrv = new xevoStrv;
				pstrv->Create(m_ptFirst.x-VIEWX, m_ptFirst.y-VIEWY, m_ptSecond.x-VIEWX, m_ptSecond.y-VIEWY);
				pstrv->Draw();
				listVobj.AddTail(pstrv);
				m_lbName.AddString(pstrv->GetName());
			}
			break;

		case TOOL_DOC:
			{
				xevoDoc *pdoc;

				pdoc = new xevoDoc;
				pdoc->Create(m_ptFirst.x-VIEWX, m_ptFirst.y-VIEWY, m_ptSecond.x-VIEWX, m_ptSecond.y-VIEWY);
				pdoc->Draw();
				listVobj.AddTail(pdoc);
				m_lbName.AddString(pdoc->GetName());
			}
			break;

		case TOOL_BUTTGFX:
			{
				xevoButtGfx *pbg;

				pbg = new xevoButtGfx;
				pbg->Create(m_ptFirst.x-VIEWX, m_ptFirst.y-VIEWY, m_ptSecond.x-VIEWX, m_ptSecond.y-VIEWY);
				pbg->Draw();
				listVobj.AddTail(pbg);
				m_lbName.AddString(pbg->GetName());
			}
			break;

		case TOOL_BUTTGT:
			{
				xevoButtGt *pbgt;

				pbgt = new xevoButtGt;
				pbgt->Create(m_ptFirst.x-VIEWX, m_ptFirst.y-VIEWY, m_ptSecond.x-VIEWX, m_ptSecond.y-VIEWY);
				pbgt->Draw();
				listVobj.AddTail(pbgt);
				m_lbName.AddString(pbgt->GetName());
			}
			break;

		case TOOL_BUTTTXT:
			{
				xevoButtTxt *pbt;

				pbt = new xevoButtTxt;
				pbt->Create(m_ptFirst.x-VIEWX, m_ptFirst.y-VIEWY, m_ptSecond.x-VIEWX, m_ptSecond.y-VIEWY);
				pbt->Draw();
				listVobj.AddTail(pbt);
				m_lbName.AddString(pbt->GetName());
			}
			break;

		case TOOL_BUTTCHK:
			{
				xevoButtChk *pbc;

				pbc = new xevoButtChk;
				pbc->Create(m_ptFirst.x-VIEWX, m_ptFirst.y-VIEWY, m_ptSecond.x-VIEWX, m_ptSecond.y-VIEWY);
				pbc->Draw();
				listVobj.AddTail(pbc);
				m_lbName.AddString(pbc->GetName());
			}
			break;

		case TOOL_BUTTRAD:
			{
				xevoButtRad *pbr;

				pbr = new xevoButtRad;
				pbr->Create(m_ptFirst.x-VIEWX, m_ptFirst.y-VIEWY, m_ptSecond.x-VIEWX, m_ptSecond.y-VIEWY);
				pbr->Draw();
				listVobj.AddTail(pbr);
				m_lbName.AddString(pbr->GetName());
			}
			break;

		case TOOL_BUTTPAD:
			{
				xevoButtPad *pbp;

				pbp = new xevoButtPad;
				pbp->Create(m_ptFirst.x-VIEWX, m_ptFirst.y-VIEWY, m_ptSecond.x-VIEWX, m_ptSecond.y-VIEWY);
				pbp->Draw();
				listVobj.AddTail(pbp);
				m_lbName.AddString(pbp->GetName());
			}
			break;

		case TOOL_BUTTEDIT:
			{
				xevoButtEdit *pbe;

				pbe = new xevoButtEdit;
				pbe->Create(m_ptFirst.x-VIEWX, m_ptFirst.y-VIEWY, m_ptSecond.x-VIEWX, m_ptSecond.y-VIEWY);
				pbe->Draw();
				listVobj.AddTail(pbe);
				m_lbName.AddString(pbe->GetName());
			}
			break;

		case TOOL_HSBAR:
			{
				xevoHSBar *psb;

				psb = new xevoHSBar;
				psb->Create(m_ptFirst.x-VIEWX, m_ptFirst.y-VIEWY, m_ptSecond.x-VIEWX, m_ptSecond.y-VIEWY);
				psb->Draw();
				listVobj.AddTail(psb);
				m_lbName.AddString(psb->GetName());
			}
			break;

		case TOOL_VSBAR:
			{
				xevoVSBar *psb;

				psb = new xevoVSBar;
				psb->Create(m_ptFirst.x-VIEWX, m_ptFirst.y-VIEWY, m_ptSecond.x-VIEWX, m_ptSecond.y-VIEWY);
				psb->Draw();
				listVobj.AddTail(psb);
				m_lbName.AddString(psb->GetName());
			}
			break;

		case TOOL_LBOX:
			{
				xevoLBox *plb;

				plb = new xevoLBox;
				plb->Create(m_ptFirst.x-VIEWX, m_ptFirst.y-VIEWY, m_ptSecond.x-VIEWX, m_ptSecond.y-VIEWY);
				plb->Draw();
				listVobj.AddTail(plb);
				m_lbName.AddString(plb->GetName());
			}
			break;
		case TOOL_LBOXGFX:
			{
				xevoLBoxGfx *plb;

				plb = new xevoLBoxGfx;
				plb->Create(m_ptFirst.x-VIEWX, m_ptFirst.y-VIEWY, m_ptSecond.x-VIEWX, m_ptSecond.y-VIEWY);
				plb->Draw();
				listVobj.AddTail(plb);
				m_lbName.AddString(plb->GetName());
			}
			break;
	}

	// Back to "select"
	if (m_iTool != TOOL_SELECT)
		SelectPoint(NULL);
	m_iTool = TOOL_SELECT;
	UpdateData(FALSE);
	
	CDialog::OnLButtonUp(nFlags, point);
}

void ViewTool::OnMouseMove(UINT nFlags, CPoint point) 
{
	

	// TODO: Add your message handler code here and/or call default

	if (gfDragging) {
		DrawDragBox(giLastDragX,giLastDragY);
		DrawDragBox(point.x, point.y);
		CDialog::OnMouseMove(nFlags, point);
		return;
	}

	CDC *pdc = GetDC();

	// Update box
	if (GetCapture() != this) {
		if (point.x >= VIEWX && point.x < VIEWX+m_iWidth &&
	    	point.y >= VIEWY && point.y < VIEWY+m_iHeight) {
				CString sCoord;
				sCoord.Format("X1: %03ld ",point.x-VIEWX);
				pdc->TextOut(VIEWX,TEXTY,sCoord,sCoord.GetLength());
				sCoord.Format("Y1: %03ld ",point.y-VIEWY);
				pdc->TextOut(VIEWX,TEXTY+TEXTH,sCoord,sCoord.GetLength());
		}
		ReleaseDC(pdc);
		CDialog::OnMouseMove(nFlags, point);
		return;
	}
	DrawXorBox();
	m_ptSecond = point;
	DrawXorBox();

	ReleaseDC(pdc);
	
	CDialog::OnMouseMove(nFlags, point);
}

void ViewTool::OnSelchangeTbList() 
{
	// TODO: Add your control notification handler code here
	int id = m_lbName.GetCurSel();
	if (id == LB_ERR) return;

	// Deselect everything else
	xeViewObj *pvo,*best=NULL;
	POSITION posn;
	long bestarea=100000L;
	BOOL gotone=FALSE;
	long i=0;
	posn = listVobj.GetHeadPosition();
	while (posn) {
		pvo = (xeViewObj *) listVobj.GetNext(posn);
		if (pvo->IsSelected()) {
			pvo->SetSelected(FALSE);
			gotone=TRUE;
		}
	}

	// Select the id'th item in the list
	posn = listVobj.GetHeadPosition();
	i=0;
	while (posn) {
		pvo = (xeViewObj *) listVobj.GetNext(posn);
		if (i == id) {
				best = pvo;
				break;
		}
		i++;
	}

 	// Select and draw
	RECT dlgrect;
	dlgrect.left = VIEWX;
	dlgrect.top = VIEWY;
	dlgrect.right = VIEWX+m_iWidth;
	dlgrect.bottom = VIEWY+m_iHeight;
	if (best) {
		best->SetSelected(TRUE);
		if (gotone)
			InvalidateRect(&dlgrect,FALSE);
		else
			best->Draw();
	} else if (gotone) {
		InvalidateRect(&dlgrect,FALSE);
	}


	
}

void ViewTool::OnDblclkTbList() 
{
	// TODO: Add your control notification handler code here
	int id = m_lbName.GetCurSel();
	if (id == LB_ERR) return;
	DoEdit(id);
	return;
}

void ViewTool::OnTbDelete() 
{
	// TODO: Add your control notification handler code here

	int id = m_lbName.GetCurSel();
	if (id == LB_ERR) return;

	POSITION posn;
	posn = listVobj.FindIndex(id);
	listVobj.RemoveAt(posn);
	m_lbName.DeleteString(id);
	m_lbName.SetCurSel(-1);

	RECT dlgrect;
	dlgrect.left = VIEWX;
	dlgrect.top = VIEWY;
	dlgrect.right = VIEWX+m_iWidth;
	dlgrect.bottom = VIEWY+m_iHeight;
	InvalidateRect(&dlgrect,FALSE);	
}

void ViewTool::OnTbEdit() 
{
	// TODO: Add your control notification handler code here
	int id = m_lbName.GetCurSel();
	if (id == LB_ERR) return;
	DoEdit(id);
	return;
	
}

void ViewTool::OnLButtonDblClk(UINT nFlags, CPoint point) 
{
	// TODO: Add your message handler code here and/or call default
	if (point.x < VIEWX || point.x >= VIEWX+m_iWidth ||
	    point.y < VIEWY || point.y >= VIEWY+m_iHeight) {
			CDialog::OnLButtonDblClk(nFlags, point);
			return;
	}
	int id = m_lbName.GetCurSel();
	if (id != LB_ERR) {
		DoEdit(id);
		return;
	}
	
	CDialog::OnLButtonDblClk(nFlags, point);
}


void ViewTool::SelectPoint(POINT *pt)
{
	// Deselect everything else
	xeViewObj *pvo,*best=NULL;
	POSITION posn;
	long bestarea=100000L;
	BOOL gotone=FALSE;
	long i=0,besti=-1;
	posn = listVobj.GetHeadPosition();
	while (posn) {
		pvo = (xeViewObj *) listVobj.GetNext(posn);
		if (pvo->IsSelected()) {
			pvo->SetSelected(FALSE);
			gotone=TRUE;
		}
	}

	// Find smallest thing containing this point
	posn = listVobj.GetHeadPosition();
	i=0;
	while (posn && pt) {
		pvo = (xeViewObj *) listVobj.GetNext(posn);
		if (pvo->Contains(pt->x-VIEWX, pt->y-VIEWY)) {
			if (pvo->Area() <= bestarea) {
				bestarea = pvo->Area();
				best = pvo;
				besti = i;
			}
		}
		i++;
	}

	// Select and draw
	RECT dlgrect;
	dlgrect.left = VIEWX;
	dlgrect.top = VIEWY;
	dlgrect.right = VIEWX+m_iWidth;
	dlgrect.bottom = VIEWY+m_iHeight;
	if (best) {
		best->SetSelected(TRUE);
		if (gotone)
			InvalidateRect(&dlgrect,FALSE);
		else
			best->Draw();
	} else if (gotone) {
		InvalidateRect(&dlgrect,FALSE);
	}

	// Listbox
	m_lbName.SetCurSel(besti);

}

void ViewTool::SelectRectangle(POINT *pt1, POINT *pt2)
{
	long x1,x2,y1,y2;
	long i,besti=-1;

	x1 = min(pt1->x,pt2->x);
	x2 = max(pt1->x,pt2->x);
	y1 = min(pt1->y,pt2->y);
	y2 = max(pt1->y,pt2->y);
	x1 -= VIEWX;
	x2 -= VIEWX;
	y1 -= VIEWY;
	y2 -= VIEWY;

	// Deselect everything else
	xeViewObj *pvo,*best=NULL;
	POSITION posn;
	long bestarea=100000L;
	BOOL gotone=FALSE;
	posn = listVobj.GetHeadPosition();
	while (posn) {
		pvo = (xeViewObj *) listVobj.GetNext(posn);
		if (pvo->IsSelected()) {
			pvo->SetSelected(FALSE);
			gotone=TRUE;
		}
	}
	if (gotone) {
		//OnPaint();
	}

	// Find smallest thing contained in this rect
	posn = listVobj.GetHeadPosition();
	i=0;
	while (posn) {
		pvo = (xeViewObj *) listVobj.GetNext(posn);
		if (pvo->IsContained(x1,y1,x2,y2)) {
			if (pvo->Area() <= bestarea) {
				bestarea = pvo->Area();
				best = pvo;
				besti = i;
			}
		}
		i++;
	}

	// Select and draw
	RECT dlgrect;
	dlgrect.left = VIEWX;
	dlgrect.top = VIEWY;
	dlgrect.right = VIEWX+m_iWidth;
	dlgrect.bottom = VIEWY+m_iHeight;
	if (best) {
		best->SetSelected(TRUE);
		if (gotone)
			InvalidateRect(&dlgrect,FALSE);
		else
			best->Draw();
	} else if (gotone) {
		InvalidateRect(&dlgrect,FALSE);
	}

	// Listbox
	m_lbName.SetCurSel(besti);

}

void ViewTool::DrawDragBox(int ix, int iy)
{
	giLastDragX = ix;
	giLastDragY = iy;

	// Top left  is giDragX + giDragOffsetX + (ix - giDragX)
	// Top right is giDragY + giDragOffsetY + (iy - giDragY)
	// Dimensions: giDragWidth x giDragHeight
	int irx1,iry1,irx2,iry2;
	irx1 = giDragX + giDragOffsetX + (ix - giDragX);
	iry1 = giDragY + giDragOffsetY + (iy - giDragY);
	irx2 = irx1 + giDragWidth;
	iry2 = iry1 + giDragHeight;

	int oldrop2;
	CDC *pdc = GetDC();
	CPen *poldpen,newpen;

	// The Box
	newpen.CreatePen(PS_SOLID,1,RGB(0,0,255));
	poldpen = pdc->SelectObject(&newpen);
	oldrop2 = pdc->SetROP2(R2_NOTXORPEN);
	pdc->Rectangle(irx1, iry1, irx2, iry2);
	pdc->SetROP2(oldrop2);
	pdc->SelectObject(poldpen);

	// The coords
	CString sCoord;
	sCoord.Format("X1: %03ld ",irx1-VIEWX);
	pdc->TextOut(VIEWX,TEXTY,sCoord,sCoord.GetLength());
	sCoord.Format("Y1: %03ld ",iry1-VIEWY);
	pdc->TextOut(VIEWX,TEXTY+TEXTH,sCoord,sCoord.GetLength());
	sCoord.Format("DX:%+03ld ",(ix - giDragX-VIEWX));
	pdc->TextOut(VIEWX,TEXTY+2*TEXTH,sCoord,sCoord.GetLength());
	sCoord.Format("DY:%+03ld ",(iy - giDragY-VIEWY));
	pdc->TextOut(VIEWX,TEXTY+3*TEXTH,sCoord,sCoord.GetLength());

	ReleaseDC(pdc);

}



void ViewTool::DrawXorBox(void)
{
	int oldrop2;
	CDC *pdc = GetDC();
	CPen *poldpen,newpen;

	// The Box
	newpen.CreatePen(PS_SOLID,1,RGB(0,255,0));
	poldpen = pdc->SelectObject(&newpen);
	oldrop2 = pdc->SetROP2(R2_NOTXORPEN);
	if (m_fLine) {
		pdc->MoveTo(m_ptFirst);
		pdc->LineTo(m_ptSecond);
	} else {
		pdc->Rectangle(m_ptFirst.x, m_ptFirst.y, m_ptSecond.x+1, m_ptSecond.y+1);
	}
	pdc->SetROP2(oldrop2);
	pdc->SelectObject(poldpen);

	// The coords
	CString sCoord;
	sCoord.Format("X1: %03ld ",m_ptFirst.x-VIEWX);
	pdc->TextOut(VIEWX,TEXTY,sCoord,sCoord.GetLength());
	sCoord.Format("Y1: %03ld ",m_ptFirst.y-VIEWY);
	pdc->TextOut(VIEWX,TEXTY+TEXTH,sCoord,sCoord.GetLength());
	sCoord.Format("X2: %03ld ",m_ptSecond.x-VIEWX);
	pdc->TextOut(VIEWX,TEXTY+2*TEXTH,sCoord,sCoord.GetLength());
	sCoord.Format("Y2: %03ld ",m_ptSecond.y-VIEWY);
	pdc->TextOut(VIEWX,TEXTY+3*TEXTH,sCoord,sCoord.GetLength());

	ReleaseDC(pdc);
}


void ViewTool::DrawSelectedBox(long x1, long y1, long x2, long y2)
{
	CDC *pdc = GetDC();
	CPen *poldpen,newpen;

	// The Box
	newpen.CreatePen(PS_SOLID,1,RGB(0,255,0));
	poldpen = pdc->SelectObject(&newpen);
	pdc->MoveTo(x1+VIEWX, y1+VIEWY);
	pdc->LineTo(x2+VIEWX, y1+VIEWY);
	pdc->LineTo(x2+VIEWX, y2+VIEWY);
	pdc->LineTo(x1+VIEWX, y2+VIEWY);
	pdc->LineTo(x1+VIEWX, y1+VIEWY);
	pdc->SelectObject(poldpen);
	ReleaseDC(pdc);
}

void ViewTool::DrawBackground(CPaintDC *p_pdc)
{
	CString sFullName;

	// Have we been here before
	if (m_fGotBg) {
		if (m_sBmapName == "BM_NULL") goto drawnullbg;
		goto drawbmpbg; 	
	}

	// Find which dialog we are using
	m_sDlgName = m_pVRec->szTest;

	// Get the size
	xeDLOG dlg;
	xeSCRN scr;
	if (m_sDlgName[0] == 'D')	{
		if (!GetDlog(m_sDlgName,&dlg))
			return;
		m_iWidth = (int) dlg.lWidth;
		m_iHeight = (int) dlg.lHeight;
		m_fTransparent = dlg.fTransparent;
		m_sBmapName = dlg.szBmap;
	} else {
		if (!GetScrn(m_sDlgName,&scr))
			return;
		m_iWidth = (int) scr.lWidth;
		m_iHeight = (int) scr.lHeight;
		m_fTransparent = FALSE;
		m_sBmapName = scr.szBmap;
	}


	RECT rect;
	rect.left = VIEWX; rect.top = VIEWY; rect.right = VIEWX+m_iWidth; rect.bottom = VIEWY+m_iHeight;

	xeBITMAP bmap;
	if (m_sBmapName == "BM_NULL") {
		// Draw a black rectangle
		drawnullbg:
		CBrush br(RGB(0,0,0));
		p_pdc->FillRect(&rect,&br);

	} else {
		// Draw the bitmap
		if (!m_pBgPic) {
			if (GetBmap(m_sBmapName,&bmap)) {

				sFullName = bmap.szFullPath;
				sFullName += ".BMP";

				CFile cf;
				BOOL fBMP;

				// Attempt to open the picture file.

				fBMP = FALSE;
				if (cf.Open (sFullName, CFile::modeRead)) {
					cf.Close();
					fBMP = TRUE;
				}

				if (fBMP) {
					m_pBgPic = CPics::MakeNewPicture((char *)((LPCTSTR)sFullName));
				} else {
					sFullName = bmap.szFullPath;
					sFullName += ".PCX";
					m_pBgPic = CPics::MakeNewPicture((char *)((LPCTSTR)sFullName));
				}
				if (!m_pBgPic) return;
				if (!m_pBgPic->LoadPicture((CDC *)p_pdc,SETPALETTE)) {
					CWnd w;
					w.MessageBox("Cannot load picture file","Error",MB_OK|MB_ICONINFORMATION);
					return;
				}
			}
		}
		drawbmpbg:
		if (m_pBgPic) {
			//if (!m_pBgPic->DisplayPicture((CDC *)p_pdc,VIEWX,VIEWY)) {
			//	CWnd w;
			//	w.MessageBox("Cannot display picture","Error",MB_OK|MB_ICONINFORMATION);
			//	return;
			//}
			CClientDC ClientDC((CWnd *)this);
			CBitmap *pOldBitmap;
			CDC WorkDC;
			WorkDC.CreateCompatibleDC(&ClientDC);
			pOldBitmap = WorkDC.SelectObject(m_pBgPic->mDisplayBitmap);
			p_pdc->BitBlt(VIEWX,VIEWY,m_iWidth,m_iHeight, &WorkDC, 0,0, SRCCOPY);
			WorkDC.SelectObject(pOldBitmap);
		}
	}

	m_fGotBg = TRUE;

	return;
}


void ViewTool::DoEdit(int id)
{
	POSITION posn = listVobj.FindIndex(id);
	xeViewObj *pvo = (xeViewObj *)listVobj.GetAt(posn);
	CString sNewName;
	BOOL    fUseNewName = FALSE;

	switch (pvo->GetType()) {

		case TOOL_LINE:
			{
				EditLine el;
				xevoLine *pvoel = (xevoLine *)pvo;

				if (el.DoModal(pvoel) == IDOK) {
					pvoel->Update((char *)((LPCTSTR)el.m_sName), el.m_iX1,
								el.m_iY1, el.m_iX2, el.m_iY2,
								el.m_fVisible, (char *)((LPCTSTR)el.m_sColor));
					fUseNewName = TRUE;
					sNewName = el.m_sName;
				}
			}
			break;

		case TOOL_FILL:
			{
				EditRect er;
				xevoFill *pvoef = (xevoFill *)pvo;

				if (er.DoModal(pvoef) == IDOK) {
					pvoef->Update((char *)((LPCTSTR)er.m_sName), er.m_iX1,
								er.m_iY1, er.m_iX2, er.m_iY2,
								er.m_fVisible, (char *)((LPCTSTR)er.m_sColor));
					fUseNewName = TRUE;
					sNewName = er.m_sName;
				}
			}
			break;

		case TOOL_RECT:
			{
				EditRect er;
				xevoRect *pvoer = (xevoRect *)pvo;

				if (er.DoModal(pvoer) == IDOK) {
					pvoer->Update((char *)((LPCTSTR)er.m_sName), er.m_iX1,
								er.m_iY1, er.m_iX2, er.m_iY2,
								er.m_fVisible, (char *)((LPCTSTR)er.m_sColor));
					fUseNewName = TRUE;
					sNewName = er.m_sName;
				}
			}
			break;

		case TOOL_SHADOW:
			{
				EditShadow es;
				xevoShadow *pvoes = (xevoShadow *)pvo;

				if (es.DoModal(pvoes) == IDOK) {
					pvoes->Update((char *)((LPCTSTR)es.m_sName), es.m_iX1,
								es.m_iY1, es.m_iX2, es.m_iY2,
								es.m_fVisible, (char *)((LPCTSTR)es.m_sColor0), (char *)((LPCTSTR)es.m_sColor1));
					fUseNewName = TRUE;
					sNewName = es.m_sName;
				}
			}
			break;

		case TOOL_ICON:
			{
				EditIcon ei;
				xevoIcon *pvoei = (xevoIcon *)pvo;

				if (ei.DoModal(pvoei) == IDOK) {
					pvoei->Update((char *)((LPCTSTR)ei.m_sName), ei.m_iX1,
								ei.m_iY1, 
								(char *)((LPCTSTR)ei.m_sImag), 
								(char *)((LPCTSTR)ei.m_sTest),
								ei.m_fVisible);
					fUseNewName = TRUE;
					sNewName = ei.m_sName;
				}
			}
			break;

		case TOOL_STRC:
			{
				EditStrc es;
				xevoStrc *pvoes = (xevoStrc *)pvo;

				if (es.DoModal(pvoes) == IDOK) {
					pvoes->Update((char *)((LPCTSTR)es.m_sName), 
								es.m_iX,
								es.m_iY, 
								(char *)((LPCTSTR)es.m_sText), 
								es.m_iStyle, 
								es.m_iJustify,
								(char *)((LPCTSTR)es.m_sFont),
								es.m_fVisible, 
								(char *)((LPCTSTR)es.m_sColor0), 
								(char *)((LPCTSTR)es.m_sColor1), 
								(char *)((LPCTSTR)es.m_sColor2) );
					fUseNewName = TRUE;
					sNewName = es.m_sName;
				}
			}
			break;

		case TOOL_STRV:
			{
				EditStrv ev;
				xevoStrv *pvoev = (xevoStrv *)pvo;

				if (ev.DoModal(pvoev) == IDOK) {
					pvoev->Update((char *)((LPCTSTR)ev.m_sName), 
								ev.m_iX,
								ev.m_iY, 
								(char *)((LPCTSTR)ev.m_sText), 
								ev.m_iStyle, 
								ev.m_iJustify,
								(char *)((LPCTSTR)ev.m_sFont),
								ev.m_fVisible, 
								(char *)((LPCTSTR)ev.m_sColor0), 
								(char *)((LPCTSTR)ev.m_sColor1), 
								(char *)((LPCTSTR)ev.m_sColor2) );
					fUseNewName = TRUE;
					sNewName = ev.m_sName;
				}
			}
			break;

		case TOOL_DOC:
			{
				EditDoc ed;
				xevoDoc *pvoed = (xevoDoc *)pvo;

				if (ed.DoModal(pvoed) == IDOK) {
					pvoed->Update((char *)((LPCTSTR)ed.m_sName), 
								ed.m_iX,
								ed.m_iY, 
								ed.m_iWidth, 
								ed.m_iHeight, 
								ed.m_iStyle, 
								(char *)((LPCTSTR)ed.m_sFont),
								ed.m_fVisible, 
								(char *)((LPCTSTR)ed.m_sColor0), 
								(char *)((LPCTSTR)ed.m_sColor1), 
								(char *)((LPCTSTR)ed.m_sColor2) );
					fUseNewName = TRUE;
					sNewName = ed.m_sName;
				}
			}
			break;

		case TOOL_BUTTGFX:
			{
				EditButg eb;
				xevoButtGfx *pvoeb = (xevoButtGfx *)pvo;

				if (eb.DoModal(pvoeb) == IDOK) {
					pvoeb->Update((char *)((LPCTSTR)eb.m_sName), 
								eb.m_iX,
								eb.m_iY, 
								eb.m_iWidth,
								eb.m_iHeight, 
								eb.m_fVisible, 
								eb.m_fTransparent, 
								(char *)((LPCTSTR)eb.m_sBmap), 
								eb.m_iSX,
								eb.m_iSY, 
								(char *)((LPCTSTR)eb.m_sHelp), 
								(char *)((LPCTSTR)eb.m_sDesc), 
								eb.m_fDefault,
								eb.m_iShortcut);
					fUseNewName = TRUE;
					sNewName = eb.m_sName;
				}
			}
			break;

		case TOOL_BUTTGT:
			{
				EditBugt eb;
				xevoButtGt *pvoeb = (xevoButtGt *)pvo;

				if (eb.DoModal(pvoeb) == IDOK) {
					pvoeb->Update((char *)((LPCTSTR)eb.m_sName), 
								eb.m_iX,
								eb.m_iY, 
								eb.m_iWidth,
								eb.m_iHeight, 
								eb.m_fVisible, 
								eb.m_fTransparent, 
								(char *)((LPCTSTR)eb.m_sBmap), 
								eb.m_iSX,
								eb.m_iSY, 
								(char *)((LPCTSTR)eb.m_sHelp), 
								(char *)((LPCTSTR)eb.m_sDesc), 
								eb.m_fDefault,
								eb.m_iShortcut,
								eb.m_fSunkText,
								(char *)((LPCTSTR)eb.m_sHiColor), 
								(char *)((LPCTSTR)eb.m_sLoColor), 
								(char *)((LPCTSTR)eb.m_sColor), 
								(char *)((LPCTSTR)eb.m_sTextColor), 
								(char *)((LPCTSTR)eb.m_sTextHiColor), 
								(char *)((LPCTSTR)eb.m_sFont),
								(char *)((LPCTSTR)eb.m_sText));
					fUseNewName = TRUE;
					sNewName = eb.m_sName;
				}
			}
			break;

		case TOOL_BUTTTXT:
			{
				EditButt eb;
				xevoButtTxt *pvoeb = (xevoButtTxt *)pvo;

				if (eb.DoModal(pvoeb) == IDOK) {
					pvoeb->Update((char *)((LPCTSTR)eb.m_sName), 
								eb.m_iX,
								eb.m_iY, 
								eb.m_iWidth,
								eb.m_iHeight, 
								eb.m_fVisible, 
								(char *)((LPCTSTR)eb.m_sHelp), 
								(char *)((LPCTSTR)eb.m_sDesc), 
								eb.m_fDefault,
								(char *)((LPCTSTR)eb.m_sText), 
								eb.m_iShortcut,
								eb.m_fSunkText,
								(char *)((LPCTSTR)eb.m_sHiColor), 
								(char *)((LPCTSTR)eb.m_sLoColor), 
								(char *)((LPCTSTR)eb.m_sColor), 
								(char *)((LPCTSTR)eb.m_sTextColor), 
								(char *)((LPCTSTR)eb.m_sTextHiColor), 
								(char *)((LPCTSTR)eb.m_sFont));
					fUseNewName = TRUE;
					sNewName = eb.m_sName;
				}
			}
			break;
		case TOOL_BUTTCHK:
			{
				EditButc eb;
				xevoButtChk *pvoeb = (xevoButtChk *)pvo;

				if (eb.DoModal(pvoeb) == IDOK) {
					pvoeb->Update((char *)((LPCTSTR)eb.m_sName), 
								eb.m_iX,
								eb.m_iY, 
								eb.m_iWidth,
								eb.m_iHeight, 
								eb.m_fVisible, 
								(char *)((LPCTSTR)eb.m_sHelp), 
								(char *)((LPCTSTR)eb.m_sDesc), 
								(char *)((LPCTSTR)eb.m_sText), 
								eb.m_iShortcut,
								eb.m_fSunkText,
								(char *)((LPCTSTR)eb.m_sHiColor), 
								(char *)((LPCTSTR)eb.m_sLoColor), 
								(char *)((LPCTSTR)eb.m_sColor), 
								(char *)((LPCTSTR)eb.m_sTextColor), 
								(char *)((LPCTSTR)eb.m_sTextHiColor), 
								(char *)((LPCTSTR)eb.m_sFont),
								(char *)((LPCTSTR)eb.m_sBmap),
								eb.m_iSX,
								eb.m_iSY, 
								eb.m_fTransparent);
					fUseNewName = TRUE;
					sNewName = eb.m_sName;
				}
			}
			break;
		case TOOL_BUTTRAD:
			{
				EditButr eb;
				xevoButtRad *pvoeb = (xevoButtRad *)pvo;

				if (eb.DoModal(pvoeb) == IDOK) {
					pvoeb->Update((char *)((LPCTSTR)eb.m_sName), 
								eb.m_iX,
								eb.m_iY, 
								eb.m_iWidth,
								eb.m_iHeight, 
								eb.m_fVisible, 
								(char *)((LPCTSTR)eb.m_sHelp), 
								(char *)((LPCTSTR)eb.m_sDesc), 
								(char *)((LPCTSTR)eb.m_sText), 
								eb.m_iShortcut,
								eb.m_fSunkText,
								(char *)((LPCTSTR)eb.m_sHiColor), 
								(char *)((LPCTSTR)eb.m_sLoColor), 
								(char *)((LPCTSTR)eb.m_sColor), 
								(char *)((LPCTSTR)eb.m_sTextColor), 
								(char *)((LPCTSTR)eb.m_sTextHiColor), 
								(char *)((LPCTSTR)eb.m_sFont),
								(char *)((LPCTSTR)eb.m_sBmap),
								eb.m_iSX,
								eb.m_iSY, 
								eb.m_fTransparent,
								eb.m_iGroup);
					fUseNewName = TRUE;
					sNewName = eb.m_sName;
				}
			}
			break;
		case TOOL_BUTTPAD:
			{
				EditButp eb;
				xevoButtPad *pvoeb = (xevoButtPad *)pvo;

				if (eb.DoModal(pvoeb) == IDOK) {
					pvoeb->Update((char *)((LPCTSTR)eb.m_sName), 
								eb.m_iX,
								eb.m_iY, 
								eb.m_iWidth,
								eb.m_iHeight, 
								eb.m_fVisible, 
								(char *)((LPCTSTR)eb.m_sImag),
								(char *)((LPCTSTR)eb.m_sHelp), 
								(char *)((LPCTSTR)eb.m_sDesc));
					fUseNewName = TRUE;
					sNewName = eb.m_sName;
				}
			}
			break;

		case TOOL_BUTTEDIT:
			{
				EditBute eb;
				xevoButtEdit *pvoeb = (xevoButtEdit *)pvo;

				if (eb.DoModal(pvoeb) == IDOK) {
					pvoeb->Update((char *)((LPCTSTR)eb.m_sName), 
								eb.m_iX,
								eb.m_iY, 
								eb.m_iWidth,
								eb.m_iHeight, 
								eb.m_fVisible, 
								(char *)((LPCTSTR)eb.m_sHelp), 
								(char *)((LPCTSTR)eb.m_sDesc), 
								eb.m_fSunk,
								eb.m_iTab,
								eb.m_iMaxChars,
								(char *)((LPCTSTR)eb.m_sHiColor), 
								(char *)((LPCTSTR)eb.m_sLoColor), 
								(char *)((LPCTSTR)eb.m_sColor), 
								(char *)((LPCTSTR)eb.m_sTextColor), 
								(char *)((LPCTSTR)eb.m_sBorderColor), 
								(char *)((LPCTSTR)eb.m_sCursColor), 
								(char *)((LPCTSTR)eb.m_sCursHiColor), 
								(char *)((LPCTSTR)eb.m_sFont),
								eb.m_fInteger,
								eb.m_iMin,
								eb.m_iMax);
					fUseNewName = TRUE;
					sNewName = eb.m_sName;
				}
			}
			break;

		case TOOL_HSBAR:
			{
				EditHsb eb;
				xevoHSBar *pvoeb = (xevoHSBar *)pvo;

				if (eb.DoModal(pvoeb) == IDOK) {
					pvoeb->Update((char *)((LPCTSTR)eb.m_sName), 
								eb.m_iX,
								eb.m_iY, 
								eb.m_iWidth,
								eb.m_iHeight, 
								eb.m_fVisible, 
								eb.m_iMin,
								eb.m_iMax,
								(char *)((LPCTSTR)eb.m_sImageIncUp), 
								(char *)((LPCTSTR)eb.m_sImageIncDown), 
								(char *)((LPCTSTR)eb.m_sImageIncNA), 
								(char *)((LPCTSTR)eb.m_sImageDecUp), 
								(char *)((LPCTSTR)eb.m_sImageDecDown), 
								(char *)((LPCTSTR)eb.m_sImageDecNA), 
								(char *)((LPCTSTR)eb.m_sImageBg), 
								(char *)((LPCTSTR)eb.m_sImageSlider), 
								(char *)((LPCTSTR)eb.m_sColor), 
								(char *)((LPCTSTR)eb.m_sHiColor), 
								(char *)((LPCTSTR)eb.m_sLoColor), 
								(char *)((LPCTSTR)eb.m_sBorderColor),
								eb.m_fArrowKeys,
								eb.m_fPageKeys,
								eb.m_fHomeEndKeys);
					fUseNewName = TRUE;
					sNewName = eb.m_sName;
				}
			}
			break;

		case TOOL_VSBAR:
			{
				EditHsb eb;
				xevoVSBar *pvoeb = (xevoVSBar *)pvo;

				if (eb.DoModal(pvoeb) == IDOK) {
					pvoeb->Update((char *)((LPCTSTR)eb.m_sName), 
								eb.m_iX,
								eb.m_iY, 
								eb.m_iWidth,
								eb.m_iHeight, 
								eb.m_fVisible, 
								eb.m_iMin,
								eb.m_iMax,
								(char *)((LPCTSTR)eb.m_sImageIncUp), 
								(char *)((LPCTSTR)eb.m_sImageIncDown), 
								(char *)((LPCTSTR)eb.m_sImageIncNA), 
								(char *)((LPCTSTR)eb.m_sImageDecUp), 
								(char *)((LPCTSTR)eb.m_sImageDecDown), 
								(char *)((LPCTSTR)eb.m_sImageDecNA), 
								(char *)((LPCTSTR)eb.m_sImageBg), 
								(char *)((LPCTSTR)eb.m_sImageSlider), 
								(char *)((LPCTSTR)eb.m_sColor), 
								(char *)((LPCTSTR)eb.m_sHiColor), 
								(char *)((LPCTSTR)eb.m_sLoColor), 
								(char *)((LPCTSTR)eb.m_sBorderColor),
								eb.m_fArrowKeys,
								eb.m_fPageKeys,
								eb.m_fHomeEndKeys);
					fUseNewName = TRUE;
					sNewName = eb.m_sName;
				}
			}
			break;

		case TOOL_LBOX:
			{
				EditLBox eb;
				xevoLBox *pvoeb = (xevoLBox *)pvo;

				if (eb.DoModal(pvoeb) == IDOK) {
					pvoeb->Update((char *)((LPCTSTR)eb.m_sName), 
								eb.m_iX,
								eb.m_iY, 
								eb.m_iWidth,
								eb.m_iHeight, 
								eb.m_fVisible,
								(char *)((LPCTSTR)eb.m_sSBar), 
								eb.m_iNumLines,
								eb.m_iTextHeight,
								(char *)((LPCTSTR)eb.m_sFont), 
								(char *)((LPCTSTR)eb.m_sColor), 
								(char *)((LPCTSTR)eb.m_sHiColor), 
								(char *)((LPCTSTR)eb.m_sTextColor), 
								(char *)((LPCTSTR)eb.m_sTextHiColor), 
								(char *)((LPCTSTR)eb.m_sBorderColor)
								);
					fUseNewName = TRUE;
					sNewName = eb.m_sName;
				}
			}
			break;

		case TOOL_LBOXGFX:
			{
				EditLbg eb;
				xevoLBoxGfx *pvoeb = (xevoLBoxGfx *)pvo;

				if (eb.DoModal(pvoeb) == IDOK) {
					pvoeb->Update((char *)((LPCTSTR)eb.m_sName), 
								eb.m_iX,
								eb.m_iY, 
								eb.m_iWidth,
								eb.m_iHeight, 
								eb.m_fVisible,
								(char *)((LPCTSTR)eb.m_sSbar), 
								eb.m_iNumLines,
								eb.m_iTextHeight,
								(char *)((LPCTSTR)eb.m_sColor), 
								(char *)((LPCTSTR)eb.m_sHiColor), 
								(char *)((LPCTSTR)eb.m_sBorderColor)
								);
					fUseNewName = TRUE;
					sNewName = eb.m_sName;
				}
			}
			break;
	}

	if (fUseNewName) {
		m_lbName.DeleteString(id);
		m_lbName.InsertString(id,sNewName);
		m_lbName.SetCurSel(id);
	}

	RECT dlgrect;
	dlgrect.left = VIEWX;
	dlgrect.top = VIEWY;
	dlgrect.right = VIEWX+m_iWidth;
	dlgrect.bottom = VIEWY+m_iHeight;
	InvalidateRect(&dlgrect,FALSE);	
}


void CopyBM(char *bm, int sx, int sy, int w, int h, int dx, int dy)
{
	CDC *pdc = gpViewTool->GetDC();
	RECT rect;
	rect.left = VIEWX+dx; rect.top = VIEWY+dy; rect.right = VIEWX+dx+w; rect.bottom = VIEWY+dy+h;
	CPics  *pBgPic=NULL;
	CString sFullName;

	xeBITMAP bmap;
	if (strcmp(bm,"BM_NULL")==0) {
		// Draw a black rectangle
		CBrush br(RGB(0,0,0));
		pdc->FillRect(&rect,&br);

	} else {
		// Bitmap info
		if (GetBmap(bm,&bmap)) {

			sFullName = bmap.szFullPath;
			sFullName += ".BMP";

			CFile cf;
			BOOL fBMP;

			// Attempt to open the picture file.

			fBMP = FALSE;
			if (cf.Open (sFullName, CFile::modeRead)) {
				cf.Close();
				fBMP = TRUE;
			}

			if (fBMP) {
				pBgPic = CPics::MakeNewPicture((char *)((LPCTSTR)sFullName));
			} else {
				sFullName = bmap.szFullPath;
				sFullName += ".PCX";
				pBgPic = CPics::MakeNewPicture((char *)((LPCTSTR)sFullName));
			}
			if (!pBgPic) {
				gpViewTool->ReleaseDC(pdc);
				return;
			}
			if (!pBgPic->LoadPicture((CDC *)pdc,SETPALETTE)) {
				CWnd w;
				w.MessageBox("Cannot load picture file","Error",MB_OK|MB_ICONINFORMATION);
				gpViewTool->ReleaseDC(pdc);
				return;
			}
		}
	}
	CClientDC ClientDC((CWnd *)gpViewTool);
	CBitmap *pOldBitmap;
	CDC WorkDC;

	WorkDC.CreateCompatibleDC(&ClientDC);
	pOldBitmap = WorkDC.SelectObject(pBgPic->mDisplayBitmap);
	pdc->BitBlt(VIEWX+dx,VIEWY+dy,w,h, &WorkDC, sx,sy, SRCCOPY);
	WorkDC.SelectObject(pOldBitmap);

	gpViewTool->ReleaseDC(pdc);
	if (pBgPic) delete pBgPic;
}

long GetViewObjId(char *name)
{
	xeViewObj *pvo;
	POSITION posn;
	posn = listVobj.GetHeadPosition();
	long id=1;
	while (posn) {
		pvo = (xeViewObj *) listVobj.GetNext(posn);
		if (strcmp(pvo->GetName(),name)==0) {
			return id;
		}
		id++;
	}
	return 0L;
}

void ViewTool::OnTbSort() 
{
	xeViewObj *pvo;
	POSITION posn;

	// Sort all the view obj's in the list
	//
	// This requires both the list & the listbox to re-organized
	// in a co-ordinated fashion
	// & then everything needs to be redisplayed

	// First sort the list
	int j,i,iTotal,iSubCount;
	POSITION thisposn,prevposn;
	xeViewObj *thispvo,*prevpvo;
	iTotal = listVobj.GetCount();
	for (i=1; i<iTotal; i++) {

		// Get element i
		thisposn = listVobj.GetHeadPosition();
		for (j=0;j<=i;j++)
			thispvo = (xeViewObj *) listVobj.GetNext(thisposn);

		// Get element i-1
		prevposn = listVobj.GetHeadPosition();
		for (j=0;j<=i-1;j++)
			prevpvo = (xeViewObj *) listVobj.GetNext(prevposn);

		iSubCount = i;

		while (iSubCount > 0 && strcmp(thispvo->GetName(),prevpvo->GetName())<0) {

			// Point posn's to correct spots
			thisposn = listVobj.GetHeadPosition();
			for (j=0;j<iSubCount;j++)
				listVobj.GetNext(thisposn);
			prevposn = listVobj.GetHeadPosition();
			for (j=0;j<iSubCount-1;j++)
				listVobj.GetNext(prevposn);

			// swap em
			listVobj.RemoveAt(thisposn);
			listVobj.InsertBefore(prevposn,thispvo);

			iSubCount--;
			if (iSubCount == 0) break;

			// Get element iSubCount
			thisposn = listVobj.GetHeadPosition();
			for (j=0;j<=iSubCount;j++)
				thispvo = (xeViewObj *) listVobj.GetNext(thisposn);
	
			// Get element iSubCount-1
			prevposn = listVobj.GetHeadPosition();
			for (j=0;j<=iSubCount-1;j++)
				prevpvo = (xeViewObj *) listVobj.GetNext(prevposn);

		}

	}


	// Destroy the listbox data
	m_lbName.ResetContent();

	// Recreate it all
	posn = listVobj.GetHeadPosition();
	while (posn) {
		pvo = (xeViewObj *) listVobj.GetNext(posn);
		m_lbName.AddString(pvo->GetName());
	}

	// Deselect everything 
	posn = listVobj.GetHeadPosition();
	while (posn) {
		pvo = (xeViewObj *) listVobj.GetNext(posn);
		if (pvo->IsSelected()) {
			pvo->SetSelected(FALSE);
		}
	}

	// Draw the whole screen
	DrawAll();
	
}
