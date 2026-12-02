// string.cpp

#include "engine/sage/core/sage4.h"

xcStrc::xcStrc(void)
	:xcViewObj()
{
	m_nColor0 = xk_BLACK;
	m_nColor1 = xk_BLACK;
	m_nColor2 = xk_BLACK;
	m_idFont = 0;
	strcpy(m_szText,"");
	m_iWidth = 0;
	m_iHeight = 0;
	m_iX1 = 0;
	m_iY1 = 0;
	m_iX2 = -1;
	m_iY2 = -1;
}

xcStrc::~xcStrc(void)
{
}

void xcStrc::xDraw(void)
{
	if (!m_fVisible) return;

	gFontList.xSet(m_idFont, m_nColor0, m_nColor1, m_nColor2, m_nStyle);
	if (m_nJustify == xk_LEFT)
		gFontList.xDrawLeftAlignedText(m_iX, m_iY, m_szText);
	else if (m_nJustify == xk_CENTRE)
		gFontList.xDrawCenteredText(m_iX, m_iY, m_szText);
	else if (m_nJustify == xk_RIGHT)
		gFontList.xDrawRightAlignedText(m_iX, m_iY, m_szText);

	m_fRefresh = FALSE;
}

xBOOL xcStrc::xLoad(xcFile *f)
{
	xrSTRC rstrc;

	f->xRead(&rstrc,sizeof(xrSTRC));
	m_id = (xID) rstrc.lId;
	m_iX = (xID) rstrc.lX;
	m_iY = (xID) rstrc.lY;

	m_fVisible = rstrc.fVisible;
	m_nColor0 = (xWORD) rstrc.lColor0;
	m_nColor1 = (xWORD) rstrc.lColor1;
	m_nColor2 = (xWORD) rstrc.lColor2;
	m_nJustify = (xWORD) rstrc.lJustify;
	switch (rstrc.lStyle) {
		case 0:
			m_nStyle = xk_FONTNORMAL;
			break;
		case 1:
			m_nStyle = xk_FONTTOPSHADOW;
			break;
		case 2:
			m_nStyle = xk_FONTSHADOW;
			break;
		case 3:
			m_nStyle = xk_FONTTRICOLOR;
			break;
	}
	m_idFont = (xWORD) rstrc.lFont;
	strcpy(m_szText,rstrc.szText);

	if (!xApplyViewOriginModifier(m_id,&m_iX,&m_iY)) return FALSE;

	// Extents
	xINT w = gFontList.xGetStringLength(m_szText,m_idFont);
	xINT h = gFontList.xGetStringHeight(m_szText,m_idFont);
	m_iY1 = m_iY-1;
	m_iY2 = m_iY + h;
	if (m_nJustify == xk_LEFT) {
		m_iX1 = m_iX-1;
		m_iX2 = m_iX+w;
	} else if (m_nJustify == xk_RIGHT) {
		m_iX1 = m_iX+w;
		m_iX2 = m_iX-1;
	} else {
		m_iX1 = m_iX-w/2-1;
		m_iX2 = m_iX+w/2+1;
	}
	m_iWidth = abs(m_iX2-m_iX1)+1; 
	m_iHeight = abs(m_iY2-m_iY1)+1; 

	m_iType = xk_VO_STRC;

	return TRUE;
}


xcStrv::xcStrv(void)
	:xcStrc()
{
}

xcStrv::~xcStrv(void)
{
}

void xcStrv::xDraw(void)
{
	if (!m_fVisible) return;

	// Redraw background
	if (m_iWidth > 0 && m_iHeight > 0)
		gDisplay.xRedrawBackdrop(m_iX1, m_iY1, m_iX2-m_iX1+1, m_iY2-m_iY1+1);

	// Calculate new extents
	if (!m_szText[0]) {
		m_iX1 = m_iY1 = m_iWidth = m_iHeight = 0;
		m_iX2 = m_iY2 = -1;	
	} else {
		xINT w = gFontList.xGetStringLength(m_szText,m_idFont);
		xINT h = gFontList.xGetStringHeight(m_szText,m_idFont);
		m_iY1 = m_iY-1;
		m_iY2 = m_iY + h;
		if (m_nJustify == xk_LEFT) {
			m_iX1 = m_iX-1;
			m_iX2 = m_iX+w;
		} else if (m_nJustify == xk_RIGHT) {
			m_iX1 = m_iX-w;
			m_iX2 = m_iX-1;
		} else {
			m_iX1 = m_iX-w/2-1;
			m_iX2 = m_iX+w/2+1;
		}
		m_iWidth = abs(m_iX2-m_iX1)+1; 
		m_iHeight = abs(m_iY2-m_iY1)+1;
	}
	 
	// Draw the text
	if (m_szText[0])
		xcStrc::xDraw();
}

xBOOL xcStrv::xLoad(xcFile *f)
{
	xrSTRV rstrv;

	f->xRead(&rstrv,sizeof(xrSTRV));
	m_id = (xID) rstrv.lId;
	m_iX = (xID) rstrv.lX;
	m_iY = (xID) rstrv.lY;

	m_fVisible = rstrv.fVisible;
	m_nColor0 = (xWORD) rstrv.lColor0;
	m_nColor1 = (xWORD) rstrv.lColor1;
	m_nColor2 = (xWORD) rstrv.lColor2;
	m_nJustify = (xWORD) rstrv.lJustify;
	switch (rstrv.lStyle) {
		case 0:
			m_nStyle = xk_FONTNORMAL;
			break;
		case 1:
			m_nStyle = xk_FONTTOPSHADOW;
			break;
		case 2:
			m_nStyle = xk_FONTSHADOW;
			break;
		case 3:
			m_nStyle = xk_FONTTRICOLOR;
			break;
	}
	m_idFont = (xWORD) rstrv.lFont;

	m_iType = xk_VO_STRV;

	if (!xApplyViewOriginModifier(m_id,&m_iX,&m_iY)) return FALSE;
	return TRUE;
}

void xcStrv::xMove(xINT p_iX, xINT p_iY)
{
	// Move it
	m_iX = p_iX;
	m_iY = p_iY;
	xSetRefresh(TRUE);
}
 
void xcStrv::xSetText(char *p_szText)
{
	if (strcmp(p_szText,m_szText)==0) return;
	strncpy(m_szText,p_szText,63);
	m_szText[63]=0;
	xSetRefresh(TRUE);
}
 
void xcStrv::xFormat(char *p_szFmt, ...)
{
	va_list	marker;
	char str[256];

	va_start( marker, p_szFmt );
	vsprintf(str,p_szFmt,marker);
	strncpy(m_szText,str,63);
	m_szText[63]=0;
	xSetRefresh(TRUE);
	va_end( marker );

}
 
void xcStrv::xSetColor(xWORD p_nColor0, xWORD p_nColor1, xWORD p_nColor2)
{
	if (m_nColor0 == p_nColor0 &&
	    (p_nColor1 < 0 || p_nColor1 == m_nColor1) &&
		(p_nColor2 < 0 || p_nColor2 == m_nColor2)) 
			return;

	m_nColor0 = p_nColor0;

	if (p_nColor1 >= 0)
		m_nColor1 = p_nColor1;

	if (p_nColor2 >= 0)
		m_nColor2 = p_nColor1;

	xSetRefresh(TRUE);
}
 
