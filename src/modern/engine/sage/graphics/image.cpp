// imag.cpp

#include "engine/sage/core/sage4.h"

xcImage::xcImage(void)
{
	m_iX = m_iY = m_iHeight = m_iWidth = 0;
	m_idBitmap = 0;
	m_fTransparent = FALSE;
	m_fUserDrawn = FALSE;
}

xcImage::~xcImage(void)
{
}


void xcImage::xWhere(xINT *p_piX, xINT *p_piY)
{
	*p_piX = m_iX;
	*p_piY = m_iY;
}

void xcImage::xWhere(xINT *p_piX, xINT *p_piY, xINT *p_piWidth, xINT *p_piHeight)
{
	*p_piX = m_iX;
	*p_piY = m_iY;
	*p_piWidth = m_iWidth;
	*p_piHeight = m_iHeight;
}

void xcImage::xWhere(RECT *p_prect)
{
	p_prect->left = m_iX;
	p_prect->top = m_iY;
	p_prect->right = m_iX + m_iWidth - 1;
	p_prect->bottom = m_iY + m_iHeight - 1;
}

void xcImage::xWhere(POINT *p_ppoint)
{
	p_ppoint->x = m_iX;
	p_ppoint->y = m_iY;
}

void xcImage::xWhere(POINT *p_ppoint, SIZE *p_psize)
{
	p_ppoint->x = m_iX;
	p_ppoint->y = m_iY;
	p_psize->cx = m_iWidth;
	p_psize->cy = m_iHeight;
}


void xcImage::xSize(xINT *p_piWidth, xINT *p_piHeight)
{
	*p_piWidth = m_iWidth;
	*p_piHeight = m_iHeight;
}

void xcImage::xSize(SIZE *p_psize)
{
	p_psize->cx = m_iWidth;
	p_psize->cy = m_iHeight;
}


void xcImage::xDraw(POINT *p_ppoint, xID p_idIcon)
{
	xDraw((xINT)p_ppoint->x, (xINT)p_ppoint->y, p_idIcon);
}

void xcImage::xDraw(xINT p_iX, xINT p_iY, xID p_idIcon)
{
	if (p_idIcon < 0)
		p_idIcon = m_id;

	if (m_fUserDrawn) {
		gDisplay.xDrawFn(p_idIcon,p_iX,p_iY,xGetID());
	} else if (m_fTransparent) {
		xcBmap *bm = GETBM(m_idBitmap);
		if (bm) {
			bm->xBlitTransparentToScreen(m_iX, m_iY, m_iWidth, m_iHeight, p_iX, p_iY);
		}
	} else {
		xcBmap *bm = GETBM(m_idBitmap);
		if (bm) {
			bm->xBlitScr(m_iX, m_iY, m_iWidth, m_iHeight, p_iX, p_iY);
		}
	}
}


xcImageList gImageList;

xcImageList::xcImageList(void)
		:xcList(sizeof(xcImage),50)
{
}

xcImageList::~xcImageList(void)
{
}

xWORD xcImageList::xInit(void)
{
	// Load Images from resource file
	xRESHDR hdr;
	xDWORD i,lNum;
	xrIMAG rimag;

	// Init from resource file
	if (!gResource.xReadHdr(xk_RT_IMAG,0,&hdr))
		return xk_ERROR_NOIMAGRESOURCE;

	// Read all the images
	lNum = hdr.lNum;
	for (i=1;i<lNum;i++) {
		if (!gResource.xRead(xk_RT_IMAG,0,i,&rimag)) {
			return xk_ERROR_IMAGNOTFOUND;
		}
		

		// Create it & add it to the list
		{
			xcImage im;
			im.m_id = (xID) rimag.lId;
			im.m_idBitmap = (xID) rimag.lBmapId;
			im.m_iX = (xINT) rimag.lX;
			im.m_iY = (xINT) rimag.lY;
			im.m_iWidth = (xINT) rimag.lWidth;
			im.m_iHeight = (xINT) rimag.lHeight;
			im.m_fTransparent = rimag.fTransparent;
			im.m_fUserDrawn = rimag.fUserDrawn;
			xAppend(&im);

		}
			
	}

	return xk_NO_ERROR;

}

xcImage *xcImageList::xGetImage(xID p_id)
{
	xcImage *pImg;

	for (pImg = (xcImage *) xGetFirst(); pImg; pImg = (xcImage *) xGetNext()) {
		if (pImg->m_id == p_id) {
			return pImg;
		}
	}
	return NULL;
}

