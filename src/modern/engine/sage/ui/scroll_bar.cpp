// sbar.cpp

#include "engine/sage/core/sage4.h"


///////////////////////////////// SCROLLBAR ////////////////////////////////////////

xcScrollbar::xcScrollbar(void)
			:xcViewObj()
{
	m_fEnabled = FALSE;
	m_nMin = 0;
	m_nMax = 100;
	m_pLbox = NULL;
	m_nState = xk_SBS_INACTIVE;
	m_nValue = 0;
	m_nPage = 10;
}

xcScrollbar::~xcScrollbar(void)
{
}

xBOOL xcScrollbar::xLoad(xcFile *f)
{
	xrSBAR sb;

	f->xRead(&sb,sizeof(xrSBAR));
	m_id = (xID) sb.lId;
	m_iX1 = (xINT) sb.lX1;
	m_iX2 = (xINT) sb.lX1 + sb.lW - 1;
	m_iY1 = (xINT) sb.lY1;
	m_iY2 = (xINT) sb.lY1 + sb.lH - 1;
	m_fVisible = sb.fVisible;
	m_fEnabled = sb.fVisible;
	m_nMin = (xINT) sb.lMin;
	m_nMax = (xINT) sb.lMax;

	m_iWidth = (xWORD) sb.lW; 
	m_iHeight = (xWORD) sb.lH; 

	m_idImageIncDown = (xID) sb.lImageIncDown;
	m_idImageIncNA   = (xID) sb.lImageIncNA;
	m_idImageIncUp   = (xID) sb.lImageIncUp;
	m_idImageDecDown = (xID) sb.lImageDecDown;
	m_idImageDecNA   = (xID) sb.lImageDecNA;
	m_idImageDecUp   = (xID) sb.lImageDecUp;
	m_idImageBg      = (xID) sb.lImageBg;
	m_idImageSlider  = (xID) sb.lImageSlider;

	m_nColor = (xWORD) sb.lColor;
	m_nHiColor = (xWORD) sb.lHiColor;
	m_nLoColor = (xWORD) sb.lLoColor;
	m_nBorderColor = (xWORD) sb.lBorderColor;

	m_fArrowKeys = sb.fArrowKeys;
	m_fPageKeys = sb.fPageKeys;
	m_fHomeEndKeys = sb.fHomeEndKeys;

	if (!xApplyViewOriginModifier(m_id,&m_iX1,&m_iY1)) return FALSE;
	if (!xApplyViewCornerModifier(m_id,&m_iX2,&m_iY2)) return FALSE;
	if (!xApplyViewSizeModifier(m_id,&m_iWidth,&m_iHeight)) return FALSE;
	return TRUE;
}

void xcScrollbar::xEnable(void)
{
	if (m_fEnabled) return;
	m_fEnabled = TRUE;
	m_fRefresh = TRUE;
}

void xcScrollbar::xDisable(void)
{
	if (!m_fEnabled) return;
	m_fEnabled = FALSE;
	m_fRefresh = TRUE;
}

void xcScrollbar::xSetValue(xWORD p_nValue)
{
	if (p_nValue < m_nMin)
		p_nValue = m_nMin;
	else if (p_nValue > m_nMax)
		p_nValue = m_nMax;

	m_nValue = p_nValue;
	m_fRefresh = TRUE;

}

void xcScrollbar::xSetRange(xWORD p_nMin, xWORD p_nMax, xWORD p_nPage)
{
	m_nMin = p_nMin;
	m_nMax = p_nMax;
	if (m_nMin > m_nMax) {
		m_nMin = p_nMax;
		m_nMax = p_nMin;
	} else if (m_nMin == m_nMax) {
		m_nMax = m_nMin + 1;
	}
	xSetPage(p_nPage);
	m_fRefresh = TRUE;
}

void xcScrollbar::xSetPage(xWORD p_nPage)
{	
	if (p_nPage > 0) {
		m_nPage = p_nPage;
	} else {
		m_nPage = (m_nMax - m_nMin) / 10;
	}
	if (m_nPage <= 0) m_nPage = 1;
}

xWORD xcScrollbar::xHitTestScrollRegion(xINT p_iX, xINT p_iY)
{
	return xk_SBS_INACTIVE;
}

void xcScrollbar::xChangeValue(xWORD p_nValue)
{
	if (p_nValue < m_nMin)
		p_nValue = m_nMin;
	else if (p_nValue > m_nMax)
		p_nValue = m_nMax;

	if (m_nValue == p_nValue) return;

	m_nValue = p_nValue;
	
	xDraw();

	if (xHasLinkedListbox()) {
		// Modify the listbox
		m_pLbox->xSetTop(m_nValue);
		m_pLbox->xDraw();
	} else {
		// Send an event
		xcEvent evt;
		evt.xCreate(xk_ET_SCROLLBAR,xGetID(),m_nValue);
		evt.xEnqueueEvent();
	}

	return;
}

void xcScrollbar::xGetBgArea(xINT *p_iX, xINT *p_iY, xINT *p_iW, xINT *p_iH)
{
	*p_iX = *p_iY = *p_iW = *p_iH = 0;
}

void xcScrollbar::xGetSliderArea(xINT *p_iX, xINT *p_iY, xINT *p_iW, xINT *p_iH)
{
	*p_iX = *p_iY = *p_iW = *p_iH = 0;
}

////////////////////////////////// HSBAR ///////////////////////////////////////////


xcHScrollbar::xcHScrollbar(void)
			:xcScrollbar()
{
	m_iDecX = m_iX1;
	m_iDecW = 0;
	m_iPageDecX = m_iX1;
	m_iPageDecW = 0;
	m_iIncX = m_iX1;
	m_iIncW = 0;
	m_iPageIncX = m_iX1;
	m_iPageIncW = 0;
	m_iSliderX = m_iX1;
	m_iSliderW = 0;
}

xcHScrollbar::~xcHScrollbar(void)
{
}

xBOOL xcHScrollbar::xLoad(xcFile *f)
{
	m_iType = xk_VO_HSBAR;
	return xcScrollbar::xLoad(f);
}

void xcHScrollbar::xDraw(void)
{
	xcImage *pimag;
	xINT iw,ih,ix,iy,iwdec=0,iwinc=0;

	if (!m_fVisible) return;
	m_fRefresh = FALSE;

	// .......................Draw the decrease bar............................
	if (m_idImageDecUp && m_idImageDecDown && m_idImageDecNA) {

		if (!m_fEnabled || m_nValue <= m_nMin) {
			// Not Active
			pimag = GETIMAGE(m_idImageDecNA);

		} else if (m_nState == xk_SBS_DEC) {
			// Down
			pimag = GETIMAGE(m_idImageDecDown);

		} else {
			// Up
			pimag = GETIMAGE(m_idImageDecUp);

		}

		// Draw it
		if (pimag) {
			pimag->xSize(&iw,&ih);
			ix = m_iX1;
			iy = m_iY1;
			pimag->xDraw(ix,iy);
			iwdec = iw;

			m_iDecX = ix;
			m_iDecW = iw;
		}
	}


	// ..........................Draw the increase bar............................
	if (m_idImageIncUp && m_idImageIncDown && m_idImageIncNA) {

		if (!m_fEnabled || m_nValue >= m_nMax) {
			// Not Active
			pimag = GETIMAGE(m_idImageIncNA);

		} else if (m_nState == xk_SBS_INC) {
			// Down
			pimag = GETIMAGE(m_idImageIncDown);

		} else {
			// Up
			pimag = GETIMAGE(m_idImageIncUp);
		}

		// Draw it
		if (pimag) {
			pimag->xSize(&iw,&ih);
			ix = m_iX2 - iw + 1;
			iy = m_iY1;
			pimag->xDraw(ix,iy);
			iwinc = iw;

			m_iIncX = ix;
			m_iIncW = iw;
		}
	}

 	// ..............................Draw the slider...............................

	// Check enough room
	if (iwinc + iwdec + 8 < m_iWidth) {

		// ..............Background...............
		xINT  iwbg,ihbg,ixoff,ival,irange,ipix;

		// Graphics or Primitives
		ix = m_iX1 + iwdec;
		iy = m_iY1;
		if (m_idImageBg) {
			pimag = GETIMAGE(m_idImageBg);
			if (pimag) {
				pimag->xDraw(ix,iy);
			}
		} else {
			iw = m_iWidth - iwinc - iwdec;
			ih = m_iHeight;
			xDrawRect(ix,iy,iw,ih,m_nBorderColor);
			xFillRect(ix+1,iy+1,iw-2,ih-2,m_nColor);
		}
		m_iPageDecX = ix+1;


		// .................Slider.................
		if (m_fEnabled) {

			iwbg = m_iWidth - iwinc - iwdec - 2;
			ihbg = m_iHeight - 2;
			ival = (xINT) m_nValue - m_nMin;
			irange = (xINT) (m_nMax - m_nMin/* + 1*/);

			if (m_idImageSlider) {
				pimag = GETIMAGE(m_idImageSlider);
				if (pimag) {
					pimag->xSize(&iw,&ih);
					ipix = iwbg - iw;
					ixoff = (ival * ipix)/irange;
					iy += 1 + ihbg/2 - ih/2;
					ix += ixoff + 1;
					pimag->xDraw(ix,iy);
				}
			} else {
				ih = ihbg;
				iw = ihbg;
				ipix = iwbg - iw;
				ixoff = (ival * ipix)/irange;
				iy += 1;
				ix += ixoff + 1;

				xShadowRect(ix,iy,iw,ih,m_nHiColor,m_nLoColor);
				xShadowRect(ix+1,iy+1,iw-2,ih-2,m_nHiColor,m_nLoColor);
				xFillRect(ix+2,iy+2,iw-4,ih-4,m_nColor);
			}

			m_iPageDecW = ix - m_iPageDecX;
			m_iSliderX = m_iPageDecX + m_iPageDecW;
			m_iSliderW = iw;
			m_iPageIncX = m_iSliderX + m_iSliderW;
			m_iPageIncW = iwbg - m_iSliderW - m_iPageDecW;
		}

	}

}

xWORD xcHScrollbar::xHitTestScrollRegion(xINT p_iX, xINT p_iY)
{	
	if (!m_fEnabled) return xk_SBS_INACTIVE;
	if (p_iY < m_iY1 || p_iY > m_iY2) return xk_SBS_INACTIVE;
	if (p_iX < m_iX1 || p_iX > m_iX2) return xk_SBS_INACTIVE;

	if (p_iX >= m_iDecX && p_iX < m_iDecX+m_iDecW) return xk_SBS_DEC;
	if (p_iX >= m_iPageDecX && p_iX < m_iPageDecX+m_iPageDecW) return xk_SBS_PAGEDEC;
	if (p_iX >= m_iSliderX && p_iX < m_iSliderX+m_iSliderW) return xk_SBS_DRAG;
	if (p_iX >= m_iPageIncX && p_iX < m_iPageIncX+m_iPageIncW) return xk_SBS_PAGEINC;
	if (p_iX >= m_iIncX && p_iX < m_iIncX+m_iIncW) return xk_SBS_INC;

	return xk_SBS_INACTIVE;
}

void xcHScrollbar::xGetBgArea(xINT *p_iX, xINT *p_iY, xINT *p_iW, xINT *p_iH)
{
	*p_iY = m_iY1;
	*p_iH = m_iHeight;
	*p_iX = m_iPageDecX;
	*p_iW = m_iPageDecW + m_iSliderW + m_iPageIncW;
}

void xcHScrollbar::xGetSliderArea(xINT *p_iX, xINT *p_iY, xINT *p_iW, xINT *p_iH)
{
	*p_iY = m_iY1;
	*p_iH = m_iHeight;
	*p_iX = m_iSliderX;
	*p_iW = m_iSliderW;
}


////////////////////////////////// VSBAR ///////////////////////////////////////////


xcVScrollbar::xcVScrollbar(void)
			:xcScrollbar()
{
	m_iDecY = m_iY1;
	m_iDecH = 0;
	m_iPageDecY = m_iY1;
	m_iPageDecH = 0;
	m_iIncY = m_iY1;
	m_iIncH = 0;
	m_iPageIncY = m_iY1;
	m_iPageIncH = 0;
	m_iSliderY = m_iY1;
	m_iSliderH = 0;
}

xcVScrollbar::~xcVScrollbar(void)
{
}

xBOOL xcVScrollbar::xLoad(xcFile *f)
{
	m_iType = xk_VO_VSBAR;
	return xcScrollbar::xLoad(f);
}

void xcVScrollbar::xDraw(void)
{
	xcImage *pimag;
	xINT iw,ih,ix,iy,ihdec=0,ihinc=0;

	if (!m_fVisible) return;
	m_fRefresh = FALSE;

	// .......................Draw the decrease bar............................
	if (m_idImageDecUp && m_idImageDecDown && m_idImageDecNA) {

		if (!m_fEnabled || m_nValue <= m_nMin) {
			// Not Active
			pimag = GETIMAGE(m_idImageDecNA);

		} else if (m_nState == xk_SBS_DEC) {
			// Down
			pimag = GETIMAGE(m_idImageDecDown);

		} else {
			// Up
			pimag = GETIMAGE(m_idImageDecUp);

		}

		// Draw it
		if (pimag) {
			pimag->xSize(&iw,&ih);
			ix = m_iX1;
			iy = m_iY1;
			pimag->xDraw(ix,iy);
			ihdec = ih;

			m_iDecY = iy;
			m_iDecH = ih;
		}
	}


	// ..........................Draw the increase bar............................
	if (m_idImageIncUp && m_idImageIncDown && m_idImageIncNA) {

		if (!m_fEnabled || m_nValue >= m_nMax) {
			// Not Active
			pimag = GETIMAGE(m_idImageIncNA);

		} else if (m_nState == xk_SBS_INC) {
			// Down
			pimag = GETIMAGE(m_idImageIncDown);

		} else {
			// Up
			pimag = GETIMAGE(m_idImageIncUp);
		}

		// Draw it
		if (pimag) {
			pimag->xSize(&iw,&ih);
			ix = m_iX1;
			iy = m_iY2 - ih + 1;
			pimag->xDraw(ix,iy);
			ihinc = ih;

			m_iIncY = iy;
			m_iIncH = ih;
		}
	}

 	// ..............................Draw the slider...............................

	// Check enough room
	if (ihinc + ihdec + 8 < m_iHeight) {

		// ..............Background...............
		xINT  iwbg,ihbg,iyoff,ival,irange,ipix;

		// Graphics or Primitives
		ix = m_iX1;
		iy = m_iY1 + ihdec;
		if (m_idImageBg) {
			pimag = GETIMAGE(m_idImageBg);
			if (pimag) {
				pimag->xDraw(ix,iy);
			}
		} else {
			iw = m_iWidth;
			ih = m_iHeight - ihinc - ihdec;
			xDrawRect(ix,iy,iw,ih,m_nBorderColor);
			xFillRect(ix+1,iy+1,iw-2,ih-2,m_nColor);
		}
		m_iPageDecY = iy+1;


		// .................Slider.................
		if (m_fEnabled) {

			iwbg = m_iWidth - 2;
			ihbg = m_iHeight - ihinc - ihdec - 2;
			ival = (xINT) m_nValue - m_nMin;
			irange = (xINT) (m_nMax - m_nMin/* + 1*/);

			if (m_idImageSlider) {
				pimag = GETIMAGE(m_idImageSlider);
				if (pimag) {
					pimag->xSize(&iw,&ih);
					ipix = ihbg - ih;
					iyoff = (ival * ipix)/irange;
					iy += iyoff + 1;
					ix += 1 + iwbg/2 - iw/2;
					pimag->xDraw(ix,iy);
				}
			} else {			
				ih = iwbg;
				iw = iwbg;
				ipix = ihbg - ih;
				iyoff = (ival * ipix)/irange;
				iy += iyoff + 1;
				ix += 1;

				xShadowRect(ix,iy,iw,ih,m_nHiColor,m_nLoColor);
				xShadowRect(ix+1,iy+1,iw-2,ih-2,m_nHiColor,m_nLoColor);
				xFillRect(ix+2,iy+2,iw-4,ih-4,m_nColor);
			}

			m_iPageDecH = iy - m_iPageDecY;
			m_iSliderY = m_iPageDecY + m_iPageDecH;
			m_iSliderH = ih;
			m_iPageIncY = m_iSliderY + m_iSliderH;
			m_iPageIncH = ihbg - m_iSliderH - m_iPageDecH;
		}

	}

}

xWORD xcVScrollbar::xHitTestScrollRegion(xINT p_iX, xINT p_iY)
{
	if (!m_fEnabled) return xk_SBS_INACTIVE;
	if (p_iY < m_iY1 || p_iY > m_iY2) return xk_SBS_INACTIVE;
	if (p_iX < m_iX1 || p_iX > m_iX2) return xk_SBS_INACTIVE;

 	if (p_iY >= m_iDecY && p_iY < m_iDecY+m_iDecH) return xk_SBS_DEC;
	if (p_iY >= m_iPageDecY && p_iY < m_iPageDecY+m_iPageDecH) return xk_SBS_PAGEDEC;
	if (p_iY >= m_iSliderY && p_iY < m_iSliderY+m_iSliderH) return xk_SBS_DRAG;
	if (p_iY >= m_iPageIncY && p_iY < m_iPageIncY+m_iPageIncH) return xk_SBS_PAGEINC;
	if (p_iY >= m_iIncY && p_iY < m_iIncY+m_iIncH) return xk_SBS_INC;


	return xk_SBS_INACTIVE;
}

void xcVScrollbar::xGetBgArea(xINT *p_iX, xINT *p_iY, xINT *p_iW, xINT *p_iH)
{
	*p_iX = m_iX1;
	*p_iW = m_iWidth;
	*p_iY = m_iPageDecY;
	*p_iH = m_iPageDecH + m_iSliderH + m_iPageIncH;
}

void xcVScrollbar::xGetSliderArea(xINT *p_iX, xINT *p_iY, xINT *p_iW, xINT *p_iH)
{
	*p_iX = m_iX1;
	*p_iW = m_iWidth;
	*p_iY = m_iSliderY;
	*p_iH = m_iSliderH;
}


///////////////////////////// SUPPORT FUNCTIONS ///////////////////////////////////

static xWORD l_nPart;
static xINT l_iDragX;
static xINT l_iDragY;
static xINT l_iDragMin;
static xINT l_iDragMax;
static xINT l_iCurrX;
static xINT l_iCurrY;
xcScrollbar *l_pCurrScrollbar=NULL;

#define ISANYSCROLLBAR(t) (t>=xk_VO_HSBAR && t<=xk_VO_VSBAR)
#define ISHSCROLLBAR(t) (t==xk_VO_HSBAR)
#define ISVSCROLLBAR(t) (t==xk_VO_VSBAR)

xcScrollbar *xGetScrollbarAt(xINT p_iX, xINT p_iY)
{
	xcView *pv;
	xcScrollbar *psb;

	pv = gDisplay.xGetView();
	if (!pv) return NULL;

	xcViewObj **ppvo;

	for (ppvo = (xcViewObj **)pv->xGetFirst(); ppvo; ppvo = (xcViewObj **)pv->xGetNext()) {
		if ( ISANYSCROLLBAR((*ppvo)->xGetType()) ) {
			if ((*ppvo)->xContains(p_iX,p_iY)) {
				psb = (xcScrollbar *) (*ppvo);
				if (! (psb->xIsEnabled())) 
					continue;
				return psb;
			}
		}
	}


	return NULL;
}

BOOL xHandleScrollbarMouseMove(xINT p_iX, xINT p_iY)
{
	if (!l_pCurrScrollbar) return FALSE;
	gDisplay.xModifyForOffsetNeg(&p_iX, &p_iY);

	l_iCurrX = p_iX;
	l_iCurrY = p_iY;

	// Only *DO* anything if we're dragging
	if (l_nPart == xk_SBS_DRAG) {

		xINT ival,irange,ipix,inewval;
		xcScrollbar *psb = l_pCurrScrollbar;
		
		ival = (psb->xGetType() == xk_VO_HSBAR) ? l_iCurrX : l_iCurrY;
		if (ival < l_iDragMin) ival = l_iDragMin;
		if (ival > l_iDragMax) ival = l_iDragMax;
		ival -= l_iDragMin;
		ipix = l_iDragMax - l_iDragMin;
		irange = psb->xGetMax() - psb->xGetMin();
		inewval =  (irange * ival) / ipix;

		psb->xChangeValue((xWORD) inewval);
				
	}

	return TRUE;
}

BOOL xHandleScrollbarMouseUp(xINT p_iX, xINT p_iY)
{
	if (!l_pCurrScrollbar) return FALSE;
 	gDisplay.xModifyForOffsetNeg(&p_iX, &p_iY);

	l_pCurrScrollbar->xSetState(xk_SBS_INACTIVE);
	l_pCurrScrollbar->xDraw();
	l_pCurrScrollbar = NULL;


	return TRUE;
}

BOOL xHandleScrollbarRepeatTimer(void)
{
	xcScrollbar *psb;

	if (!l_pCurrScrollbar) return FALSE;

	psb = l_pCurrScrollbar;

	if (l_nPart == xk_SBS_DRAG) {
		
		// ..........Dragging............
		// Nothing to do for "time"

	} else {

		// ......Paging or scrolling.....
		xWORD nPart = l_pCurrScrollbar->xHitTestScrollRegion(l_iCurrX,l_iCurrY);
		if (nPart != l_nPart) return FALSE;
		if (nPart != xk_SBS_DRAG) {
			// Send a message
			switch (nPart) {
				case xk_SBS_INC:
					psb->xChangeValue(psb->xGetValue()+1);
					break;
				case xk_SBS_DEC:
					psb->xChangeValue(psb->xGetValue()-1);
					break;
				case xk_SBS_PAGEINC:
					psb->xChangeValue(psb->xGetValue()+psb->xGetPage());
					break;
				case xk_SBS_PAGEDEC:
					psb->xChangeValue(psb->xGetValue()-psb->xGetPage());
					break;
			}	
		}
	}

	return TRUE;
}

BOOL xHandleScrollbarMouseDown(xINT p_iX, xINT p_iY)
{
	xcScrollbar *psb;
	xWORD nPart;
	xINT ibgx,ibgy,ibgw,ibgh;
	xINT isx,isy,isw,ish;

	gDisplay.xModifyForOffsetNeg(&p_iX, &p_iY);
	psb = xGetScrollbarAt(p_iX,p_iY);
	if (!psb) return FALSE;
	if (!psb->xIsEnabled()) return FALSE;
	nPart = psb->xHitTestScrollRegion(p_iX,p_iY);
	if (nPart == xk_SBS_INACTIVE) return FALSE;

	l_nPart = nPart;
	l_pCurrScrollbar = psb;
	if (nPart == xk_SBS_DRAG) {
		l_iDragX = p_iX;
		l_iDragY = p_iY;

		psb->xGetBgArea(&ibgx,&ibgy,&ibgw,&ibgh);
		psb->xGetSliderArea(&isx,&isy,&isw,&ish);
		if (psb->xGetType() == xk_VO_HSBAR) {
			l_iDragMin = ibgx + (l_iDragX - isx);
			l_iDragMax = ibgx + ibgw - 1 - isw + (l_iDragX - isx);

		} else {   // xk_VO_VSBAR
			l_iDragMin = ibgy + (l_iDragY - isy);
			l_iDragMax = ibgy + ibgh - 1 - ish + (l_iDragY - isy);
		}
	}
	l_iCurrX = p_iX;
	l_iCurrY = p_iY;

	psb->xSetState(nPart);

	return TRUE;
}


BOOL xHandleScrollbarKey(xWORD p_nKey)
{
	if ( !( (p_nKey >= xk_K_UP && p_nKey <= xk_K_PAGEDOWN) || 
	        p_nKey == xk_K_HOME || p_nKey == xk_K_END) )
				return FALSE;

	xcView *pv;
	xcScrollbar *psb;

	pv = gDisplay.xGetView();
	if (!pv) return NULL;

	xcViewObj **ppvo;

	for (ppvo = (xcViewObj **)pv->xGetFirst(); ppvo; ppvo = (xcViewObj **)pv->xGetNext()) {
		if ( ISANYSCROLLBAR((*ppvo)->xGetType()) ) {
				psb = (xcScrollbar *) (*ppvo);
				if (! (psb->xIsEnabled())) 
					continue;

				switch (p_nKey) {
					case xk_K_UP:
						if (ISVSCROLLBAR(psb->xGetType()) && psb->xIsArrowKeys()) {
							// Decrease 1
							psb->xChangeValue(psb->xGetValue()-1);
							return TRUE;
						}
						break;
					case xk_K_DOWN:
						if (ISVSCROLLBAR(psb->xGetType()) && psb->xIsArrowKeys()) {
							// Increase 1
							psb->xChangeValue(psb->xGetValue()+1);
							return TRUE;
						}
						break;
					case xk_K_LEFT:
						if (ISHSCROLLBAR(psb->xGetType()) && psb->xIsArrowKeys()) {
							// Decrease 1
							psb->xChangeValue(psb->xGetValue()-1);
							return TRUE;
						}
						break;
					case xk_K_RIGHT:
						if (ISHSCROLLBAR(psb->xGetType()) && psb->xIsArrowKeys()) {
							// Increase 1
							psb->xChangeValue(psb->xGetValue()+1);
							return TRUE;
						}
						break;
					case xk_K_PAGEDOWN:
						if (psb->xIsPageKeys()) {
							// Increase "Page"
							psb->xChangeValue(psb->xGetValue()+psb->xGetPage());
							return TRUE;
						}
						break;
					case xk_K_PAGEUP:
						if (psb->xIsPageKeys()) {
							// Decrease "Page"
							psb->xChangeValue(psb->xGetValue()-psb->xGetPage());
							return TRUE;
						}
						break;
					case xk_K_HOME:
						if (psb->xIsPageKeys()) {
							// Goto first
							psb->xChangeValue(psb->xGetMin());
							return TRUE;
						}
						break;
					case xk_K_END:
						if (psb->xIsPageKeys()) {
							// Goto last
							psb->xChangeValue(psb->xGetMax());
							return TRUE;
						}
						break;
				}
		}
	}

	return FALSE;
}

void xInterruptScrollbar(void)
{
	if (!l_pCurrScrollbar) return;
	l_pCurrScrollbar->xSetState(xk_SBS_INACTIVE);
	l_pCurrScrollbar->xDraw();
	l_pCurrScrollbar = NULL;

	return;
}


