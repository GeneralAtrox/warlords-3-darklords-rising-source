// icon.cpp

#include "engine/sage/core/sage4.h"

xcIcon::xcIcon(void)
	:xcViewObj()
{
	m_idImag = 0;
}

xcIcon::~xcIcon(void)
{
}

void xcIcon::xDraw(void)
{
	xcImage *pimag;
	RECT rect;

	if (!m_fVisible) return;
	pimag = GETIMAGE(m_idImag);
	if (pimag) {
		if (pimag->xIsTransparent()) {
			gDisplay.xRedrawBackdrop(xGetRect(&rect));
		}
		pimag->xDraw(m_iX1,m_iY1,xGetID());
	}
	m_fRefresh = FALSE;
}

xBOOL xcIcon::xLoad(xcFile *f)
{
	xrICON ricon;

	f->xRead(&ricon,sizeof(xrICON));
	m_id = (xID) ricon.lId;
	m_iX1 = (xINT) ricon.lX1;
	m_iY1 = (xINT) ricon.lY1;
	m_fVisible = ricon.fVisible;
	m_idImag = (xID) ricon.lImag;

	xUpdate();

	m_iType = xk_VO_ICON;

	if (!xApplyViewOriginModifier(m_id,&m_iX1,&m_iY1)) return FALSE;
	if (!xApplyViewCornerModifier(m_id,&m_iX2,&m_iY2)) return FALSE;
	if (!xApplyViewSizeModifier(m_id,&m_iWidth,&m_iHeight)) return FALSE;
	return TRUE;
}


void xcIcon::xSetImage(xID p_idImag)
{
	if (m_idImag == p_idImag) return;

	// If there is an old image, erase it (iff transparent)
	if (m_idImag) {

		xcImage *pimag = GETIMAGE(m_idImag);
		if (pimag) {
			if (pimag->xIsTransparent()) {
				RECT rect;
				gDisplay.xRedrawBackdrop(xGetRect(&rect));
			} else if (!p_idImag) {
				RECT rect;
				gDisplay.xRedrawBackdrop(xGetRect(&rect));
			}
		}
	}

	m_idImag = p_idImag;

	xUpdate();
	xDraw();

}

void xcIcon::xMove(xINT p_iX, xINT p_iY)
{
	if (m_iX1 == p_iX && m_iY1 == p_iY) return;

	// If there is an old image, erase it
	if (m_idImag) {
		RECT rect;
		gDisplay.xRedrawBackdrop(xGetRect(&rect));
	}

	m_iX1 = p_iX;
	m_iY1 = p_iY;

	xUpdate();
	xDraw();

}

void xcIcon::xUpdate(void)
{
	xcImage *pimag;
	if (m_idImag) {
		pimag = GETIMAGE(m_idImag);
		if (pimag) {
			pimag->xSize(&m_iWidth, &m_iHeight);
			m_iX2 = m_iX1 + m_iWidth - 1;
			m_iY2 = m_iY1 + m_iHeight - 1;
		} else {
			m_iWidth = 0;
			m_iHeight = 0;
			m_iX2 = m_iX1 - 1;
			m_iY2 = m_iY1 - 1;
			m_idImag = 0;
		}	
	} else {
		m_iWidth = 0;
		m_iHeight = 0;
		m_iX2 = m_iX1 - 1;
		m_iY2 = m_iY1 - 1;
	}
}

