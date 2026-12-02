// lbox.cpp

#include "engine/sage/core/sage4.h"

#define XOFF 6
#define YOFF 1

//......................................LISTBOX BASE CLASS...........................

xcListbox::xcListbox(void)
		:xcViewObj()
{
	m_fUpdate = TRUE;
	m_fUpdateList = TRUE;
	m_nTop = 0;
	m_nBottom = 0;
	m_nCurrent = -1;
	m_nNumDisplayed = 0;
	m_nNumTotal = 0;
	m_nLastCurrent = -1;
	m_pSbar = NULL;
}

xcListbox::~xcListbox(void)
{
}

void xcListbox::xResetData(void)
{
	m_fRefresh = TRUE;
	m_fUpdate = TRUE;
	m_fUpdateList = TRUE;
	m_nBottom = 0;
	m_nCurrent = -1;
	m_nNumDisplayed = 0;
	m_nNumTotal = 0;
	m_nLastCurrent = -1;
}

void xcListbox::xSetCurrent(xWORD p_nPos)
{
	m_nCurrent = p_nPos;
	if (m_nCurrent >= m_nTop && m_nCurrent <= m_nBottom) {
		m_fUpdateList = TRUE;
		m_fRefresh = TRUE;
	}
}

void xcListbox::xSetTop(xWORD p_nPos)
{
	// Limits
	if (p_nPos > m_nNumTotal - m_nNumLines) {
		p_nPos = m_nNumTotal - m_nNumLines;
	}
	if (p_nPos < 0) {
		p_nPos = 0;
	}
 	if (p_nPos == m_nTop) return;

	m_nTop = p_nPos;
	m_nBottom = min(m_nTop + m_nNumLines-1, m_nNumTotal-1);
	m_nNumDisplayed = m_nBottom - m_nTop + 1;
	m_fUpdateList = TRUE;
	m_fUpdate = TRUE;
	m_fRefresh = TRUE;

	if (m_pSbar) {
		m_pSbar->xSetValue(m_nTop);
	}

}

void xcListbox::xShowPosition(xWORD p_nPos)
{
	if (p_nPos >= m_nTop && p_nPos <= m_nBottom) return;
	xSetTop(p_nPos - m_nNumLines/2);
}



//........................................LISTBOX & TEXT.............................

xcListboxTxt::xcListboxTxt(void)
		:xcListbox()
{
		m_pBlock = (xLISTBOXBLOCK *) xAllocMem(xk_LBOX_BLOCKSIZE + sizeof(xLISTBOXBLOCK));       

		m_nTextWidth = xk_LBOX_MAXWIDTH;    
		m_nMaxNum = xk_LBOX_BLOCKSIZE/xk_LBOX_MAXWIDTH;  
		m_nLboxType = xk_LBOX_TXT;

		xLISTBOXBLOCK *lbbnew = m_pBlock;
		if (lbbnew) {
			lbbnew->min_id = 0;
			lbbnew->max_id = m_nMaxNum-1;
			lbbnew->next_id = 0;
			lbbnew->nextblock = NULL;
		}

}

xcListboxTxt::~xcListboxTxt(void)
{
	xLISTBOXBLOCK *newpb,*pb = m_pBlock;
	
	while (pb) {
		newpb = pb->nextblock;
		xFreeMem(pb);
		pb = newpb;
	}
}


xBOOL xcListboxTxt::xLoad(xcFile *f)
{
	xrLISTBOXTXT lb;

	f->xRead(&lb,sizeof(xrLISTBOXTXT));
	m_id = (xID) lb.lId;
	m_iX1 = (xINT) lb.lX1;
	m_iX2 = (xINT) lb.lX1 + lb.lW - 1;
	m_iY1 = (xINT) lb.lY1;
	m_iY2 = (xINT) lb.lY1 + lb.lH - 1;
	m_fVisible = lb.fVisible;

	m_iWidth = (xINT) lb.lW; 
	m_iHeight = (xINT) lb.lH; 

	m_idSbar = (xID) lb.lSbar;
	m_nNumLines = (xWORD) lb.lNumLines;
	m_nLineHeight = (xWORD) lb.lTextHeight;
	m_idFont = (xID) lb.lFont;

	m_nColor = (xWORD) lb.lColor;
	m_nHiColor = (xWORD) lb.lHiColor;
	m_nTextColor = (xWORD) lb.lTextColor;
	m_nTextHiColor = (xWORD) lb.lTextHiColor;
	m_nBorderColor = (xWORD) lb.lBorderColor;

	m_iType = xk_VO_LBOXTXT;

	if (!xApplyViewOriginModifier(m_id,&m_iX1,&m_iY1)) return FALSE;
	if (!xApplyViewCornerModifier(m_id,&m_iX2,&m_iY2)) return FALSE;
	if (!xApplyViewSizeModifier(m_id,&m_iWidth,&m_iHeight)) return FALSE;
	return TRUE;
}



void xcListboxTxt::xDraw(void)
{
	char str[256];
	xWORD i;
	xINT y;

	m_fRefresh = FALSE;

	// Is this only a list update??
	if (m_fUpdateList && !m_fUpdate) {

		// Blank out old one
		if (m_nLastCurrent >= 0) {
			i = m_nLastCurrent - m_nTop;
			xCopyRowText(m_nLastCurrent,str);
			if (i >= 0 && i < m_nNumDisplayed) {
				y = m_iY1 + YOFF + m_nLineHeight*i;
				xFillRect(m_iX1+1, y, m_iWidth-2, m_nLineHeight, m_nColor);
				gFontList.xSet(m_idFont, m_nTextColor, 0, 0, xk_FONTNORMAL);
				gFontList.xDrawLeftAlignedText(m_iX1+XOFF, y+YOFF, str);
			}
		}
	
		// Then do new one
		if (m_nCurrent >= 0) {
			i = m_nCurrent - m_nTop;
			xCopyRowText(m_nCurrent,str);
			if (i >= 0 && i < m_nNumDisplayed) {
				y = m_iY1 + YOFF + m_nLineHeight*i;
				xFillRect(m_iX1+1, y, m_iWidth-2, m_nLineHeight, m_nHiColor);
				gFontList.xSet(m_idFont, m_nTextHiColor, 0, 0, xk_FONTNORMAL);
				gFontList.xDrawLeftAlignedText(m_iX1+XOFF, y+YOFF, str);
			}
		}
	
		m_fUpdate = FALSE;
		m_fUpdateList = FALSE;
		m_nLastCurrent = m_nCurrent;

		return;
	}

	// Blank it out
	xDrawRect(m_iX1,m_iY1,m_iWidth,m_iHeight,m_nBorderColor);
	xFillRect(m_iX1+1,m_iY1+1,m_iWidth-2,m_iHeight-2,m_nColor);

	// Write the text
	for (i=0;i<m_nNumDisplayed;i++) {
		if (m_nTop < 0 || m_nNumTotal <= 0) break;
		xCopyRowText(m_nTop+i,str);
		y = m_iY1 + YOFF + m_nLineHeight*i;
		if (m_nTop+i == m_nCurrent) {
			xFillRect(m_iX1+1, y, m_iWidth-2, m_nLineHeight, m_nHiColor);
			gFontList.xSet(m_idFont, m_nTextHiColor, 0, 0, xk_FONTNORMAL);
			gFontList.xDrawLeftAlignedText(m_iX1+XOFF, y+YOFF, str);
		} else {
			gFontList.xSet(m_idFont, m_nTextColor, 0, 0, xk_FONTNORMAL);
			gFontList.xDrawLeftAlignedText(m_iX1+XOFF, y+YOFF, str);
		}
	}


	m_fUpdate = FALSE;
	m_fUpdateList = FALSE;
	m_nLastCurrent = m_nCurrent;
}


void xcListboxTxt::xResetData(void)
{
	xReleaseExtraRowBlocks();
	xcListbox::xResetData();
}

void xcListboxTxt::xAddData(char *p_pData)
{
	if (p_pData) {
		if (m_nNumTotal >= xk_LBOX_MAXENTRIES) return;
		xAddData_NoUpdate(p_pData);
	}

	if (m_pSbar) {
		m_pSbar->xSetRange(0,m_nNumTotal-m_nNumLines);
		m_pSbar->xSetPage(m_nNumLines-1);
		if (m_nNumTotal <= m_nNumLines) {
			m_pSbar->xDisable();
		} else {
			m_pSbar->xEnable();
		}
		m_pSbar->xSetValue(m_nTop);
		m_pSbar->xDraw();
	}


	return;
}


void xcListboxTxt::xAddData_NoUpdate(char *p_pData)
{
	if (m_nNumTotal >= xk_LBOX_MAXENTRIES) return;

	if (m_nNumDisplayed < m_nNumLines) {
		m_nNumDisplayed += 1;
		m_nBottom += 1;
		m_fUpdate = TRUE;
	}
	xAppendRowText(p_pData);
	m_nNumTotal += 1;
	if (m_nTop < 0) {
		m_nTop = 0;
		m_nCurrent = 0;
	}
	m_fUpdate = TRUE;
	m_fUpdateList = TRUE;
	m_fRefresh = TRUE;

	return;
}


void xcListboxTxt::xSetData(xWORD p_nPos, char *p_pData)
{
	xReplaceRowText(p_nPos,p_pData);
	m_fUpdate = TRUE;
	m_fRefresh = TRUE;

}


void xcListboxTxt::xGetData(xWORD p_nPos, char *p_pData)
{
	xCopyRowText(p_nPos,p_pData);
}


void xcListboxTxt::xAddDataList(char *p_data[], xWORD p_nNum)
{
	short i;

	for (i=0;i<p_nNum;i++) {
		xAddData_NoUpdate(p_data[i]);
	}
	xAddData(NULL);

	return;
}


void xcListboxTxt::xSort(xWORD p_nStart, xWORD p_nNum)
{
	short i,j;
	char str1[80],str2[80];

	if (p_nStart < 0) p_nStart = 0;
	if (p_nNum < 0) p_nNum = m_nNumTotal - p_nStart;

	// Bubble Sort
	for (i=p_nStart+1; i<p_nStart+p_nNum; i++) {
		xCopyRowText(i,str2);
		xCopyRowText(i-1,str1);
		j = i;
		while (j > p_nStart && stricmp(str2,str1) < 0) {
			// Swap
			xReplaceRowText(j,str1);
			xReplaceRowText(j-1,str2);

			// Get next
			j--;
			if (j > p_nStart) {
				xCopyRowText(j,str2);
				xCopyRowText(j-1,str1);
			}
		}
	}


	return;
}


void xcListboxTxt::xSetWidth(xWORD p_nWidth)
{
	if (m_nTextWidth == p_nWidth) return;
	m_nTextWidth = p_nWidth;
	xResetData();

}

void xcListboxTxt::xReleaseExtraRowBlocks()
{
	xLISTBOXBLOCK *lbb,*lbbnext;

	// Clean out all the memory blocks (except the first)
	lbb = m_pBlock;
	if (!lbb) return;
	lbb = lbb->nextblock;
	while (lbb) {
		lbbnext = lbb->nextblock;
		xFreeMem(lbb);
		lbb = lbbnext;
	}


	// Reset values
	m_nMaxNum = xk_LBOX_BLOCKSIZE/(m_nTextWidth+1);
	lbb = m_pBlock;
	lbb->nextblock = NULL;
	lbb->min_id = 0;
	lbb->max_id = m_nMaxNum - 1;
	lbb->next_id = 0;

	return;
}

void xcListboxTxt::xAppendRowText(char *p_str)
{
	xLISTBOXBLOCK *lbb,*lbbnext,*lbbnew;
	short pos,lastmax,posind;

	lbb = m_pBlock;
	if (!lbb) return;

	// Find the right block
	pos = m_nNumTotal;
	while (pos > lbb->max_id) {
		lbbnext = lbb->nextblock;
		if (!lbbnext) {

			// Allocate a new block
			lastmax = lbb->max_id;
			lbbnew = (xLISTBOXBLOCK *) xAllocMem(xk_LBOX_BLOCKSIZE + sizeof(xLISTBOXBLOCK));
			lbbnew->min_id = lastmax + 1;
			lbbnew->max_id = lastmax + m_nMaxNum;
			lbbnew->next_id = 0;
			lbbnew->nextblock = NULL;
			lbb->nextblock = lbbnew;
			lbbnext = lbbnew;

		}
		lbb = lbbnext;
	}

	// Add the string
	posind = (lbb->next_id) * (m_nTextWidth+1);
	strncpy(&(lbb->data[posind]), p_str, m_nTextWidth);
	lbb->data[posind+m_nTextWidth] = 0;
	lbb->next_id += 1;

}

void xcListboxTxt::xReplaceRowText(int p_ind, char *p_str)
{
	xLISTBOXBLOCK *lbb,*lbbnext;
	short pos,posind;

	lbb = m_pBlock;
	if (!lbb) return;

	// Find the right block
	pos = p_ind;
	while (pos > lbb->max_id) {
		lbbnext = lbb->nextblock;
		if (!lbbnext) return;
		lbb = lbbnext;
	}

	// Set the string
	posind = (pos - lbb->min_id) * (m_nTextWidth+1);
	strncpy(&(lbb->data[posind]), p_str, m_nTextWidth);
	lbb->data[posind+m_nTextWidth] = 0;

	return;
}

void xcListboxTxt::xCopyRowText(int p_ind, char *p_str)
{
	xLISTBOXBLOCK *lbb,*lbbnext;
	short pos,posind;

	lbb = m_pBlock;
	if (!lbb) return;

	// Find the right block
	pos = p_ind;
	while (pos > lbb->max_id) {
		lbbnext = lbb->nextblock;
		if (!lbbnext) return;
		lbb = lbbnext;
	}

	// Set the string
	posind = (pos - lbb->min_id) * (m_nTextWidth+1);
	strcpy(p_str, &(lbb->data[posind]));

}




//......................................LISTBOX & GRAPHICS...........................

xcListboxGfx::xcListboxGfx(void)
		:xcListbox()
{
		m_nLboxType = xk_LBOX_GFX;
}

xcListboxGfx::~xcListboxGfx(void)
{
}

xBOOL xcListboxGfx::xLoad(xcFile *f)
{
	xrLISTBOXGFX lb;

	f->xRead(&lb,sizeof(xrLISTBOXGFX));
	m_id = (xID) lb.lId;
	m_iX1 = (xINT) lb.lX1;
	m_iX2 = (xINT) lb.lX1 + lb.lW - 1;
	m_iY1 = (xINT) lb.lY1;
	m_iY2 = (xINT) lb.lY1 + lb.lH - 1;
	m_fVisible = lb.fVisible;

	m_iWidth = (xINT) lb.lW; 
	m_iHeight = (xINT) lb.lH; 

	m_idSbar = (xID) lb.lSbar;
	m_nNumLines = (xWORD) lb.lNumLines;
	m_nLineHeight = (xWORD) lb.lTextHeight;

	m_nColor = (xWORD) lb.lColor;
	m_nHiColor = (xWORD) lb.lHiColor;
	m_nBorderColor = (xWORD) lb.lBorderColor;

	m_iType = xk_VO_LBOXGFX;

	if (!xApplyViewOriginModifier(m_id,&m_iX1,&m_iY1)) return FALSE;
	if (!xApplyViewCornerModifier(m_id,&m_iX2,&m_iY2)) return FALSE;
	if (!xApplyViewSizeModifier(m_id,&m_iWidth,&m_iHeight)) return FALSE;
	return TRUE;
}

void xcListboxGfx::xDraw(void)
{
	xWORD i;
	xINT y;

	m_fRefresh = FALSE;

	// Is this only a list update??
	if (m_fUpdateList && !m_fUpdate) {

		// Blank out old one
		i = m_nLastCurrent - m_nTop;
		if (i >= 0 && i < m_nNumDisplayed) {
			y = m_iY1 + YOFF + m_nLineHeight*i;
			xFillRect(m_iX1+1, y, m_iWidth-2, m_nLineHeight, m_nColor);
			gDisplay.xDrawFn(xGetID(), m_iX1+XOFF, y, i+m_nTop);
		}
	
		// Then do new one
		i = m_nCurrent - m_nTop;
		if (i >= 0 && i < m_nNumDisplayed) {
			y = m_iY1 + YOFF + m_nLineHeight*i;
			xFillRect(m_iX1+1, y, m_iWidth-2, m_nLineHeight, m_nHiColor);
			gDisplay.xDrawFn(xGetID(), m_iX1+XOFF, y, i+m_nTop);
		}
	
		m_fUpdate = FALSE;
		m_fUpdateList = FALSE;
		m_nLastCurrent = m_nCurrent;

		return;
	}

	// Blank it out
	xDrawRect(m_iX1,m_iY1,m_iWidth,m_iHeight,m_nBorderColor);
	xFillRect(m_iX1+1,m_iY1+1,m_iWidth-2,m_iHeight-2,m_nColor);

	// Write the text
	for (i=0;i<m_nNumDisplayed;i++) {
		if (m_nTop < 0 || m_nNumTotal <= 0) break;
		y = m_iY1 + YOFF + m_nLineHeight*i;
		if (m_nTop+i == m_nCurrent) {
			xFillRect(m_iX1+1, y, m_iWidth-2, m_nLineHeight, m_nHiColor);
			gDisplay.xDrawFn(xGetID(), m_iX1+XOFF, y, i+m_nTop);
		} else {
			gDisplay.xDrawFn(xGetID(), m_iX1+XOFF, y, i+m_nTop);
		}
	}


	m_fUpdate = FALSE;
	m_fUpdateList = FALSE;
	m_nLastCurrent = m_nCurrent;
}

void xcListboxGfx::xResetData(void)
{
	xcListbox::xResetData();
}

void xcListboxGfx::xAddData(BOOL p_fUpdateOnly)
{
	if (!p_fUpdateOnly && m_nNumTotal < xk_LBOX_MAXENTRIES)
		xAddData_NoUpdate();

	// Update
	if (m_pSbar) {
		m_pSbar->xSetRange(0,m_nNumTotal-m_nNumLines);
		m_pSbar->xSetPage(m_nNumLines-1);
		if (m_nNumTotal <= m_nNumLines) {
			m_pSbar->xDisable();
		} else {
			m_pSbar->xEnable();
		}
		m_pSbar->xSetValue(m_nTop);
		m_pSbar->xDraw();
	}

}

void xcListboxGfx::xAddData_NoUpdate(void)
{
	// Add data
	if (m_nNumTotal >= xk_LBOX_MAXENTRIES) return;

	if (m_nNumDisplayed < m_nNumLines) {
		m_nNumDisplayed += 1;
		m_nBottom += 1;
		m_fUpdate = TRUE;
	}
	m_nNumTotal += 1;
	if (m_nTop < 0) {
		m_nTop = 0;
		m_nCurrent = 0;
	}
	m_fUpdate = TRUE;
	m_fUpdateList = TRUE;
	m_fRefresh = TRUE;

}

void xcListboxGfx::xAddDataList(xWORD p_nNum)
{
	xWORD i;

	if (p_nNum <= 0) return;

	for (i=0;i<p_nNum-1;i++)
		xAddData_NoUpdate();
	xAddData();
}


//........................................MISC.....................................

void xLinkLboxAndSbar(void)
{
	xID idSbar;
	xcScrollbar *psb;
	xcListbox *plb;


	xcView *pv = gDisplay.xGetView();
	if (!pv) return;
	
	xcViewObj **ppvo;
	xWORD upto = 0;
	xWORD cnt;
	BOOL done = FALSE;

	while (!done) {
		// Get next listbox
		cnt = 0;
		for (ppvo = (xcViewObj **)pv->xGetFirst(); ppvo; ppvo = (xcViewObj **)pv->xGetNext()) {
			if (cnt++ < upto) continue;
			if ((*ppvo)->xGetType() == xk_VO_LBOXTXT || (*ppvo)->xGetType() == xk_VO_LBOXGFX) {
				upto = cnt;
				break;
			}
		}
		if (!ppvo) break;

		// Link any scrollbars
		plb = (xcListbox *) *ppvo;

		idSbar = plb->xGetSbarId();
		if (idSbar) {
			psb = (xcScrollbar *) gDisplay.xGetViewObj(idSbar);
			if (psb) {
				plb->xSetSbar(psb);
				psb->xSetLbox(plb);
				psb->xDisable();
			}
		}
	}


	return;
}

xcListbox *xGetListboxAt(xINT p_iX, xINT p_iY)
{
	xcListbox *plb;

	xcView *pv = gDisplay.xGetView();
	if (!pv) return NULL;
	
	xcViewObj **ppvo;

	for (ppvo = (xcViewObj **)pv->xGetFirst(); ppvo; ppvo = (xcViewObj **)pv->xGetNext()) {
		if ((*ppvo)->xGetType() == xk_VO_LBOXTXT || (*ppvo)->xGetType() == xk_VO_LBOXGFX) {
			plb = (xcListbox *) *ppvo;
			if (plb->xContains(p_iX,p_iY)) return plb;
		}
	}
	return NULL;
}

BOOL xHandleListboxMouseMove(xINT p_iX, xINT p_iY)
{
	// Nothing to do
	//gDisplay.xModifyForOffsetNeg(&p_iX, &p_iY);

	return FALSE;
}

BOOL xHandleListboxMouseUp(xINT p_iX, xINT p_iY)
{
	// Nothing to do
	//gDisplay.xModifyForOffsetNeg(&p_iX, &p_iY);

	return FALSE;
}

BOOL xHandleListboxMouseDown(xINT p_iX, xINT p_iY, BOOL p_fDoubleClick, xWORD p_nButton)
{
	xINT iX=p_iX,iY=p_iY;

	gDisplay.xModifyForOffsetNeg(&p_iX, &p_iY);

	xcListbox *plb = xGetListboxAt(p_iX,p_iY);
	if (plb) {
		// Which row?
		xINT iRow = (p_iY - plb->xTop() - 1) / (plb->xGetLineHeight());

		if (iRow >= plb->xGetNumDisplayed()) return TRUE;

		if (!p_fDoubleClick && 
			plb->xGetCurrent() == plb->xGetTop()+iRow &&
			p_nButton != xk_RIGHTMOUSE) {
			return TRUE;
		} else if (p_fDoubleClick && 
				   plb->xGetCurrent() == plb->xGetTop()+iRow &&
				   p_nButton != xk_RIGHTMOUSE) {
			// Listbox double click
			xcEvent evt;
			evt.xCreate(xk_ET_LBDCLICK,plb->xGetID(),plb->xGetTop()+iRow,iX,iY,p_iX,p_iY);
			evt.xEnqueueEvent();
			return TRUE;
		} else if (p_nButton != xk_RIGHTMOUSE) {
			// Selection change
			plb->xSetCurrent( plb->xGetTop()+iRow );
			plb->xDraw();

			xcEvent evt;
			evt.xCreate(xk_ET_LISTBOX,plb->xGetID(),plb->xGetTop()+iRow,iX,iY,p_iX,p_iY);
			evt.xEnqueueEvent();
			return TRUE;
		} else {
			xcEvent evt;
			evt.xCreate(xk_ET_LBRCLICK,plb->xGetID(),plb->xGetTop()+iRow,iX,iY,p_iX,p_iY);
			evt.xEnqueueEvent();
			return TRUE;
		}
	}
	return FALSE;
}

BOOL xHandleListboxKey(xWORD p_nKey)
{
	// Nothing to do
	return FALSE;
}
