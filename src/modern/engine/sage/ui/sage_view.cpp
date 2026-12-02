// view.cpp

#include "engine/sage/core/sage4.h"

#include "engine/sage/core/debug.h"
#define DL 0


static xVIEWMOD_HDR l_vmhdr = {FALSE,0,0,0,0,NULL};

xcView::xcView(void)
	:xcList(sizeof(xcViewObj *),32)
{
	m_fScreen = FALSE;
	m_fOpened = FALSE;
}

xcView::~xcView(void)
{
	if (m_fOpened)
		xClose();
}


xWORD xcView::xOpen(xID    p_idView,
		    xWORD  (*p_pfnEvent)(xcEvent *p_e),
	  		void   (*p_pfnLegal)(void),
	  		void   (*p_pfnCursor)(xINT x, xINT y, xWORD p_nFlags),
	  		void   (*p_pfnPrePost)(xWORD p_nFlags),
	  		void   (*p_pfnDraw)(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
     		)
{

	//debugMsg((DL+0,"xcView::xOpen(id=%d,...)\n",p_idView));
	//DEBUG1("Opening view %d",p_idView);

	if (p_idView <= 0) {
		return xk_NO_ERROR;
	}

	m_fScreen = (gDisplay.xGetDialogLevel() > 0) ? FALSE : TRUE;

	// Get resources
	xrVIEW rview;
	if (!gResource.xReadView(p_idView,&rview)) {
		return xk_ERROR_VIEWNOTFOUND;
	}

	// Set up functions
	m_pfnEvent   = p_pfnEvent;
	m_pfnLegal   = p_pfnLegal;
	m_pfnCursor  = p_pfnCursor;
	m_pfnPrePost = p_pfnPrePost;
	m_pfnDraw    = p_pfnDraw;

	gButtonSys.xDeactivateEditors();

    // PRE_ON FUNCTION
	//debugMsg((DL+0,"xcView::xOpen  doing pre-on\n"));
	xDispatchViewLifecycle(xk_PRE_ON);

	// Set it up
	xcFile *pf = rview.fileView;
	xDWORD lType; 
	//debugMsg((DL+0,"xcView::xOpen  setting up objects\n"));
	for (xDWORD i=0; i<rview.lNumObjs; i++) {
		pf->xRead(&lType,sizeof(lType));
		//debugMsg((DL+1,"xcView::xOpen  object #%d of %ld type=%ld\n",i,rview.lNumObjs,lType));
		switch (lType) {
			case xk_VO_LINE:
				{
					xcLine *pline = new (xcLine);
					if (pline->xLoad(pf))
						xAppend(&pline);
					else
						delete pline;
				}
				break;
			case xk_VO_FILLEDRECT:
				{
					xcFilledRect *pfrect = new (xcFilledRect);
					if (pfrect->xLoad(pf))
						xAppend(&pfrect);
					else
						delete pfrect;
				}
				break;
			case xk_VO_RECT:
				{
					xcRect *prect = new (xcRect);
					if (prect->xLoad(pf)) 
						xAppend(&prect);
					else
						delete prect;
				}
				break;
			case xk_VO_SHADOWRECT:
				{
					xcShadowRect *psrect = new (xcShadowRect);
					if (psrect->xLoad(pf)) 
						xAppend(&psrect);
					else
						delete psrect;
				}
				break;
			case xk_VO_ICON:
				{
					xcIcon *picon = new (xcIcon);
					if (picon->xLoad(pf))
						xAppend(&picon);
					else
						delete picon;
				}
				break;
			case xk_VO_STRC:
				{
					xcStrc *pstrc = new (xcStrc);
					if (pstrc->xLoad(pf))
						xAppend(&pstrc);
					else
						delete pstrc;
				}
				break;
			case xk_VO_STRV:
				{
					xcStrv *pstrv = new (xcStrv);
					if (pstrv->xLoad(pf)) {
						//debugMsg((DL+2,"xcView::xOpen  about to append STRV\n"));
						xAppend(&pstrv);
					} else {
						delete pstrv;
					}
				}
				break;
			case xk_VO_DOC:
				{
					xcDoc *pdoc = new (xcDoc);
					if (pdoc->xLoad(pf))
						xAppend(&pdoc);
					else
						delete pdoc;
				}
				break;
			case xk_VO_BUTTGFX:
				{
					xcButtonGfx *pbg = new (xcButtonGfx);
					if (pbg->xLoad(pf))
						xAppend(&pbg);
					else
						delete pbg;
				}
				break;
			case xk_VO_BUTTGT:
				{
					xcButtonGt *pbgt = new (xcButtonGt);
					if (pbgt->xLoad(pf))
						xAppend(&pbgt);
					else
						delete pbgt;
				}
				break;
			case xk_VO_BUTTTXT:
				{
					xcButtonTxt *pbt = new (xcButtonTxt);
					if (pbt->xLoad(pf))
						xAppend(&pbt);
					else
						delete pbt;
				}
				break;
			case xk_VO_CHECKBOX:
				{
					xcCheckBox *pcb = new (xcCheckBox);
					if (pcb->xLoad(pf))
						xAppend(&pcb);
					else
						delete pcb;
				}
				break;
			case xk_VO_RADIOBUTT:
				{
					xcRadioButt *prb = new (xcRadioButt);
					if (prb->xLoad(pf))
						xAppend(&prb);
					else
						delete prb;
				}
				break;
			case xk_VO_PAD:
				{
					xcPad *pcp = new (xcPad);
					if (pcp->xLoad(pf))
						xAppend(&pcp);
					else
						delete pcp;
				}
				break;
			case xk_VO_EDITOR:
				{
					xcEditor *pce = new (xcEditor);
					if (pce->xLoad(pf))
						xAppend(&pce);
					else
						delete pce;
				}
				break;
			case xk_VO_HSBAR:
				{
					xcHScrollbar *psb = new (xcHScrollbar);
					if (psb->xLoad(pf))
						xAppend(&psb);
					else
						delete psb;
				}
				break;
			case xk_VO_VSBAR:
				{
					xcVScrollbar *psb = new (xcVScrollbar);
					if (psb->xLoad(pf))
						xAppend(&psb);
					else
						delete psb;
				}
				break;
			case xk_VO_LBOXTXT:
				{
					xcListboxTxt *plb = new (xcListboxTxt);
					if (plb->xLoad(pf))
						xAppend(&plb);
					else
						delete plb;
				}
				break;
			case xk_VO_LBOXGFX:
				{
					xcListboxGfx *plb = new (xcListboxGfx);
					if (plb->xLoad(pf))
						xAppend(&plb);
					else
						delete plb;
				}
				break;
		}
	}
	//debugMsg((DL+0,"xcView::xOpen  set up all objects\n"));

	m_fOpened = TRUE;
	m_idView = p_idView;

	// Misc tidy up stuff
	xLinkLboxAndSbar();
	//debugMsg((DL+0,"xcView::xOpen  linked sbox's & sbar's\n"));

	// Open it
	xDraw();
	//debugMsg((DL+0,"xcView::xOpen  drawn it\n"));
	xUpdateViewControlStates();
	//debugMsg((DL+0,"xcView::xOpen  legal'd it\n"));

		
	// POST_ON FUNCTION
	xDispatchViewLifecycle(xk_POST_ON);

	// Ensure we don't make mod's twice
	l_vmhdr.fUsed = FALSE;

	//debugMsg((DL+0,"xcView::xOpen  exit\n"));
	return xk_NO_ERROR;
}

void xcView::xClose(void)
{
	// PRE_OFF FUNCTION
	xDispatchViewLifecycle(xk_PRE_OFF);

	// Free Objects
	xcViewObj **ppvo;
	for (ppvo = (xcViewObj **) xGetFirst(); ppvo; ppvo=(xcViewObj **)xGetNext()) {
		delete *ppvo;
	}

	// Free lists
	xRemoveAll();

	// Turn off all current buttons
	gButtonSys.xResetControlInteractionState();

	// POST_OFF FUNCTION
	xDispatchViewLifecycle(xk_POST_OFF);

}

void xcView::xDraw(RECT *p_prect)
{
	gDisplay.xRequestViewRedraw();
	gDisplay.xRefresh();

}


xWORD xcView::xEventFn(xcEvent *p_e)
{
	if (m_pfnEvent)	{
		return m_pfnEvent(p_e);
	}
	return xk_NO_ERROR;
}

void  xcView::xUpdateViewControlStates(void)
{
	if (m_pfnLegal)
		m_pfnLegal();
	return;
}

void  xcView::xCursorFn(xINT x, xINT y, xWORD nFlags)
{
	if (m_pfnCursor)
		m_pfnCursor(x,y, nFlags);
	return;
}

void  xcView::xDispatchViewLifecycle(xWORD p_nFlags)
{
	if (m_pfnPrePost)
		m_pfnPrePost(p_nFlags);
	return;
}

void  xcView::xDrawFn(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
{
	if (m_pfnDraw)
		m_pfnDraw(p_id, p_iX, p_iY, p_iData);
	return;
}

/////////////////////////////////////////////////////////////////////////////////////

xcViewObj::xcViewObj(void)
{
	m_id = 0;
	m_fVisible = TRUE;
	m_iWidth = 0;
	m_iHeight = 0;
	m_iX1 = 0;
	m_iX2 = 0;
	m_iY1 = 0;
	m_iY2 = 0;
	m_fRefresh = FALSE;
}

xcViewObj::~xcViewObj(void)
{
}

BOOL xcViewObj::xContains(int ix, int iy)
{
	if (ix >= m_iX1 && ix <= m_iX2 && iy >= m_iY1 && iy <= m_iY2) return TRUE;
	if (ix >= m_iX2 && ix <= m_iX1 && iy >= m_iY1 && iy <= m_iY2) return TRUE;
	if (ix >= m_iX1 && ix <= m_iX2 && iy >= m_iY2 && iy <= m_iY1) return TRUE;
	if (ix >= m_iX2 && ix <= m_iX1 && iy >= m_iY2 && iy <= m_iY1) return TRUE;
	return FALSE;
}
BOOL xcViewObj::xContains(POINT *pt)
{
	return xContains(pt->x, pt->y);
}

BOOL xcViewObj::xIsContained(RECT *rect)
{
	return xIsContained(rect->left,rect->top,rect->right,rect->bottom);
}
BOOL xcViewObj::xIsContained(POINT *pt1, POINT *pt2)
{
	return xIsContained(pt1->x, pt1->y, pt2->x, pt2->y);
}
BOOL xcViewObj::xIsContained(int ix, int iy, int ix2, int iy2)
{
	int xmin,xmax,ymin,ymax;

	xmin = min(ix,ix2);
	xmax = max(ix,ix2);
	ymin = min(iy,iy2);
	ymax = max(iy,iy2);

	if (m_iX1 >= xmin && m_iX1 <= xmax &&
	    m_iX2 >= xmin && m_iX2 <= xmax &&
		m_iY1 >= ymin && m_iY1 <= ymax &&
		m_iY2 >= ymin && m_iY2 <= ymax) 
			return TRUE;
	return FALSE;
}

BOOL xcViewObj::xOverlaps(xINT ix, xINT iy, xINT ix2, xINT iy2)
{
	if (xIsContained(ix,iy,ix2,iy2)) return TRUE;
	if (xContains(ix,iy)) return TRUE;
	if (xContains(ix,iy2)) return TRUE;
	if (xContains(ix2,iy)) return TRUE;
	if (xContains(ix2,iy2)) return TRUE;
	return FALSE;
}

BOOL xcViewObj::xOverlaps(RECT *rect)
{
	return xOverlaps(rect->left,rect->top,rect->right,rect->bottom);
}
BOOL xcViewObj::xOverlaps(POINT *pt1, POINT *pt2)
{
	return xOverlaps(pt1->x,pt1->y,pt2->x,pt2->y);
}


void xcViewObj::xDraw(void)
{
	return;
}
xBOOL xcViewObj::xLoad(xcFile *f)
{
	return TRUE;
}

RECT *xcViewObj::xGetRect(RECT *p_prect) 
{
	p_prect->left = m_iX1;
	p_prect->right = m_iX2;
	p_prect->top = m_iY1;
	p_prect->bottom = m_iY2;
	return p_prect;
}

/////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////
//
//				VIEW MODIFICATION CODE
//
/////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////

static xVIEWMOD *findViewModifierByObjectId(xID id)
{
	xWORD i;
	xVIEWMOD *pret=NULL;

	for (i=0;i<l_vmhdr.nCount;i++) {
		if (l_vmhdr.vmList[i].idObject == id) {
			pret = &(l_vmhdr.vmList[i]);
			break;
		}
	}
	return pret;
}

void xDisableViewModifier(void)
{
	l_vmhdr.fUsed = FALSE;
}

void xSetViewModOffset(xINT iX, xINT iY)
{
	l_vmhdr.fUsed = TRUE;
	l_vmhdr.nType = xk_VM_OFFSET;
	l_vmhdr.iOffX = iX;
	l_vmhdr.iOffY = iY;
}

void xSetViewModList(xWORD nCount, xVIEWMOD *list)
{
	l_vmhdr.fUsed = TRUE;
	l_vmhdr.nType = xk_VM_LIST;
	l_vmhdr.nCount = nCount;
	l_vmhdr.vmList = list;
}

void xSetViewBackdropAndDimensions(xID idBmap, xINT iWidth, xINT iHeight)
{
	l_vmhdr.idBackdrop = idBmap;
	l_vmhdr.iViewWidth = iWidth;
	l_vmhdr.iViewHeight = iHeight;
}

xBOOL xApplyViewOriginModifier(xID idObject, xINT *iX, xINT *iY)
{
	xVIEWMOD *pvm;

	if (!l_vmhdr.fUsed) return TRUE;

	switch (l_vmhdr.nType) {
	case xk_VM_OFFSET:
		*iX += l_vmhdr.iOffX;
		*iY += l_vmhdr.iOffY;
		break;
	case xk_VM_LIST:
		pvm = findViewModifierByObjectId(idObject);
		if (!pvm) return TRUE;
		if (!pvm->fUsed) return FALSE;
		*iX = pvm->iX;
		*iY = pvm->iY;
		break;
	}
	return TRUE;
}

xBOOL xApplyViewCornerModifier(xID idObject, xINT *iX2, xINT *iY2)
{
	xVIEWMOD *pvm;

	if (!l_vmhdr.fUsed) return TRUE;

	switch (l_vmhdr.nType) {
	case xk_VM_OFFSET:
		*iX2 += l_vmhdr.iOffX;
		*iY2 += l_vmhdr.iOffY;
		break;
	case xk_VM_LIST:
		pvm = findViewModifierByObjectId(idObject);
		if (!pvm) return TRUE;
		if (!pvm->fUsed) return FALSE;
		*iX2 = pvm->iX + pvm->iWidth - 1;
		*iY2 = pvm->iY + pvm->iHeight - 1;
		break;
	}
	return TRUE;
}

xBOOL xApplyViewSizeModifier(xID idObject, xINT *iW, xINT *iH)
{
	xVIEWMOD *pvm;

	if (!l_vmhdr.fUsed) return TRUE;

	switch (l_vmhdr.nType) {
	case xk_VM_OFFSET:
		// No change
		break;
	case xk_VM_LIST:
		pvm = findViewModifierByObjectId(idObject);
		if (!pvm) return TRUE;
		if (!pvm->fUsed) return FALSE;
		*iW = pvm->iWidth;
		*iH = pvm->iHeight;
		break;
	}
	return TRUE;
}

xBOOL xApplyViewBackdropAndDimensions(xDWORD *id, xDWORD *w, xDWORD *h)
{
	if (!l_vmhdr.fUsed) return TRUE;

	*id = l_vmhdr.idBackdrop;
	*w = l_vmhdr.iViewWidth;
	*h = l_vmhdr.iViewHeight;
	return TRUE;;
}




