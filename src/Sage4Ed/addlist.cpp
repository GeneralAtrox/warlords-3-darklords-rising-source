// addlist.cpp

#include "stdafx.h"
#include "sage4ed.h"
#include "project.h"
#include "editview.h"
#include "editbmap.h"
#include "pics32.h"
#include "viewtool.h"
#include "viewobj.h"
#include "addlist.h"
#include "editfont.h"
#include "editimag.h"
#include "edithsb.h"

//.....................................HSBAR.......................................


xevoHSBar::xevoHSBar(void)
		:xeViewObj()
{
	m_lType = TOOL_HSBAR;
	m_fSelected = FALSE;
}

xevoHSBar::~xevoHSBar(void)
{
}


void xevoHSBar::Draw(void)
{


	CDC *pdc = gpViewTool->GetDC();

	CBitmap bm;
	bm.LoadBitmap(MAKEINTRESOURCE(IDB_HSBAR));

	CClientDC ClientDC((CWnd *)gpViewTool);
	CBitmap *pOldBitmap;
	CDC bmdc;

	bmdc.CreateCompatibleDC(&ClientDC);
	pOldBitmap = bmdc.SelectObject(&bm);
	pdc->StretchBlt(VIEWX+m_lX1, VIEWY+m_lY1, m_lWidth, m_lHeight, &bmdc, 0,0,256,32, SRCCOPY);

	bmdc.SelectObject(pOldBitmap);

	gpViewTool->ReleaseDC(pdc);

	xeViewObj::Draw();
}

void  xevoHSBar::Update(char *name, int x1, int y1, int w, int h, BOOL vis,
					int intmin, int intmax,
					char *imincup, char *imincdown, char *imincna, 
					char *imdecup, char *imdecdown, char *imdecna, 
					char *imbg, char *imslider,
					char *color, char *hicolor, char *locolor, char *bordercolor,
					BOOL arrowkeys, BOOL pagekeys, BOOL homeendkeys)
{
	if (h < 8) h = 8;
	if (w < 2*h) w = 2*h;
	m_lX1 = x1;
	m_lY1 = y1;
	m_lX2 = x1 + w - 1;
	m_lY2 = y1 + h - 1;
	m_lWidth = abs(m_lX2 - m_lX1) + 1;
	m_lHeight = abs(m_lY2 - m_lY1) + 1;
	strcpy(m_szName, name);
	m_fVisible = vis;
	m_lMin = (long) intmin;
	m_lMax = (long) intmax;
	strcpy(m_szImageIncUp,imincup);
	strcpy(m_szImageIncDown,imincdown);
	strcpy(m_szImageIncNA,imincna);
	strcpy(m_szImageDecUp,imdecup);
	strcpy(m_szImageDecDown,imdecdown);
	strcpy(m_szImageDecNA,imdecna);
	strcpy(m_szImageBg,imbg);
	strcpy(m_szImageSlider,imslider);
	strcpy(m_szColor,color);
	strcpy(m_szHiColor,hicolor);
	strcpy(m_szLoColor,locolor);
	strcpy(m_szBorderColor,bordercolor);

	m_fArrowKeys = arrowkeys;
	m_fPageKeys = pagekeys;
	m_fHomeEndKeys = homeendkeys;
}

void xevoHSBar::Create(int x1, int y1, int x2, int y2)
{
	if (x1 <= x2) {
		m_lX1 = x1;
		m_lX2 = x2;
	} else {
		m_lX1 = x2;
		m_lX2 = x1;
	}
	if (y1 <= y2) {
		m_lY1 = y1;
		m_lY2 = y2;
	} else {
		m_lY1 = y2;
		m_lY2 = y1;
	}
	m_lWidth = abs(m_lX2 - m_lX1) + 1;
	m_lHeight = abs(m_lY2 - m_lY1) + 1;
	Update("SBAR_HORIZ",m_lX1, m_lY1, m_lWidth, m_lHeight,TRUE,0,100,
			"IMD_NULL","IMD_NULL","IMD_NULL","IMD_NULL","IMD_NULL","IMD_NULL","IMD_NULL","IMD_NULL",
			GetDefColor(),GetDefHiColor(),GetDefLoColor(),GetDefBorderColor(),FALSE,FALSE,FALSE);
}

void xevoHSBar::Save(CFile *f)
{
	xeHSBAR butt;
	long lType = m_lType;

	strcpy(butt.szName,m_szName);
	butt.lX1 = m_lX1;
	butt.lY1 = m_lY1;
	butt.lX2 = m_lX2;
	butt.lY2 = m_lY2;
	butt.lW = m_lWidth;
	butt.lH = m_lHeight;
	butt.fVisible = m_fVisible;
	strcpy(butt.szImageIncUp,m_szImageIncUp);
	strcpy(butt.szImageIncDown,m_szImageIncDown);
	strcpy(butt.szImageIncNA,m_szImageIncNA);
	strcpy(butt.szImageDecUp,m_szImageDecUp);
	strcpy(butt.szImageDecDown,m_szImageDecDown);
	strcpy(butt.szImageDecNA,m_szImageDecNA);
	strcpy(butt.szImageBg,m_szImageBg);
	strcpy(butt.szImageSlider,m_szImageSlider);
	strcpy(butt.szColor,m_szColor);
	strcpy(butt.szHiColor,m_szHiColor);
	strcpy(butt.szLoColor,m_szLoColor);
	strcpy(butt.szBorderColor,m_szBorderColor);
	butt.lMin = m_lMin;
	butt.lMax = m_lMax;

	butt.fArrowKeys = m_fArrowKeys;
	butt.fPageKeys = m_fPageKeys;
	butt.fHomeEndKeys = m_fHomeEndKeys;

	f->Write(&lType,sizeof(lType));
	f->Write(&butt,sizeof(butt));
}

void xevoHSBar::Load(CFile *f)
{
	xeHSBAR butt;
	f->Read(&butt,sizeof(butt));

	strcpy(m_szName,butt.szName);
	m_lX1 = butt.lX1;
	m_lY1 = butt.lY1;
	m_lX2 = butt.lX2;
	m_lY2 = butt.lY2;
	m_fVisible = butt.fVisible;
	m_lWidth = abs(m_lX2 - m_lX1) + 1;
	m_lHeight = abs(m_lY2 - m_lY1) + 1;
	strcpy(m_szImageIncUp,butt.szImageIncUp);
	strcpy(m_szImageIncDown,butt.szImageIncDown);
	strcpy(m_szImageIncNA,butt.szImageIncNA);
	strcpy(m_szImageDecUp,butt.szImageDecUp);
	strcpy(m_szImageDecDown,butt.szImageDecDown);
	strcpy(m_szImageDecNA,butt.szImageDecNA);
	strcpy(m_szImageBg,butt.szImageBg);
	strcpy(m_szImageSlider,butt.szImageSlider);
	strcpy(m_szColor,butt.szColor);
	strcpy(m_szHiColor,butt.szHiColor);
	strcpy(m_szLoColor,butt.szLoColor);
	strcpy(m_szBorderColor,butt.szBorderColor);
	m_lMin = butt.lMin;
	m_lMax = butt.lMax;

	m_fArrowKeys = butt.fArrowKeys;
	m_fPageKeys = butt.fPageKeys;
	m_fHomeEndKeys = butt.fHomeEndKeys;

	m_fSelected = FALSE;
}


//.....................................VSBAR.......................................


xevoVSBar::xevoVSBar(void)
		:xeViewObj()
{
	m_lType = TOOL_VSBAR;
	m_fSelected = FALSE;
}

xevoVSBar::~xevoVSBar(void)
{
}


void xevoVSBar::Draw(void)
{


	CDC *pdc = gpViewTool->GetDC();

	CBitmap bm;
	bm.LoadBitmap(MAKEINTRESOURCE(IDB_VSBAR));

	CClientDC ClientDC((CWnd *)gpViewTool);
	CBitmap *pOldBitmap;
	CDC bmdc;

	bmdc.CreateCompatibleDC(&ClientDC);
	pOldBitmap = bmdc.SelectObject(&bm);
	pdc->StretchBlt(VIEWX+m_lX1, VIEWY+m_lY1, m_lWidth, m_lHeight, &bmdc, 0,0,32,256, SRCCOPY);

	bmdc.SelectObject(pOldBitmap);

	gpViewTool->ReleaseDC(pdc);

	xeViewObj::Draw();
}

void  xevoVSBar::Update(char *name, int x1, int y1, int w, int h, BOOL vis,
					int intmin, int intmax,
					char *imincup, char *imincdown, char *imincna, 
					char *imdecup, char *imdecdown, char *imdecna, 
					char *imbg, char *imslider,
					char *color, char *hicolor, char *locolor, char *bordercolor,
					BOOL arrowkeys, BOOL pagekeys, BOOL homeendkeys)
{
	if (w < 8) w = 8;
	if (h < 2*w) h = 2*w;
	m_lX1 = x1;
	m_lY1 = y1;
	m_lX2 = x1 + w - 1;
	m_lY2 = y1 + h - 1;
	m_lWidth = abs(m_lX2 - m_lX1) + 1;
	m_lHeight = abs(m_lY2 - m_lY1) + 1;
	strcpy(m_szName, name);
	m_fVisible = vis;
	m_lMin = (long) intmin;
	m_lMax = (long) intmax;
	strcpy(m_szImageIncUp,imincup);
	strcpy(m_szImageIncDown,imincdown);
	strcpy(m_szImageIncNA,imincna);
	strcpy(m_szImageDecUp,imdecup);
	strcpy(m_szImageDecDown,imdecdown);
	strcpy(m_szImageDecNA,imdecna);
	strcpy(m_szImageBg,imbg);
	strcpy(m_szImageSlider,imslider);
	strcpy(m_szColor,color);
	strcpy(m_szHiColor,hicolor);
	strcpy(m_szLoColor,locolor);
	strcpy(m_szBorderColor,bordercolor);

	m_fArrowKeys = arrowkeys;
	m_fPageKeys = pagekeys;
	m_fHomeEndKeys = homeendkeys;
}

void xevoVSBar::Create(int x1, int y1, int x2, int y2)
{
	if (x1 <= x2) {
		m_lX1 = x1;
		m_lX2 = x2;
	} else {
		m_lX1 = x2;
		m_lX2 = x1;
	}
	if (y1 <= y2) {
		m_lY1 = y1;
		m_lY2 = y2;
	} else {
		m_lY1 = y2;
		m_lY2 = y1;
	}
	m_lWidth = abs(m_lX2 - m_lX1) + 1;
	m_lHeight = abs(m_lY2 - m_lY1) + 1;
	Update("SBAR_VERT",m_lX1, m_lY1, m_lWidth, m_lHeight,TRUE,0,100,
			"IMD_NULL","IMD_NULL","IMD_NULL","IMD_NULL","IMD_NULL","IMD_NULL","IMD_NULL","IMD_NULL",
			GetDefColor(),GetDefHiColor(),GetDefLoColor(),GetDefBorderColor(),FALSE,FALSE,FALSE);
}

void xevoVSBar::Save(CFile *f)
{
	xeVSBAR butt;
	long lType = m_lType;

	strcpy(butt.szName,m_szName);
	butt.lX1 = m_lX1;
	butt.lY1 = m_lY1;
	butt.lX2 = m_lX2;
	butt.lY2 = m_lY2;
	butt.lW = m_lWidth;
	butt.lH = m_lHeight;
	butt.fVisible = m_fVisible;
	strcpy(butt.szImageIncUp,m_szImageIncUp);
	strcpy(butt.szImageIncDown,m_szImageIncDown);
	strcpy(butt.szImageIncNA,m_szImageIncNA);
	strcpy(butt.szImageDecUp,m_szImageDecUp);
	strcpy(butt.szImageDecDown,m_szImageDecDown);
	strcpy(butt.szImageDecNA,m_szImageDecNA);
	strcpy(butt.szImageBg,m_szImageBg);
	strcpy(butt.szImageSlider,m_szImageSlider);
	strcpy(butt.szColor,m_szColor);
	strcpy(butt.szHiColor,m_szHiColor);
	strcpy(butt.szLoColor,m_szLoColor);
	strcpy(butt.szBorderColor,m_szBorderColor);
	butt.lMin = m_lMin;
	butt.lMax = m_lMax;

	butt.fArrowKeys = m_fArrowKeys;
	butt.fPageKeys = m_fPageKeys;
	butt.fHomeEndKeys = m_fHomeEndKeys;

	f->Write(&lType,sizeof(lType));
	f->Write(&butt,sizeof(butt));
}

void xevoVSBar::Load(CFile *f)
{
	xeVSBAR butt;
	f->Read(&butt,sizeof(butt));

	strcpy(m_szName,butt.szName);
	m_lX1 = butt.lX1;
	m_lY1 = butt.lY1;
	m_lX2 = butt.lX2;
	m_lY2 = butt.lY2;
	m_fVisible = butt.fVisible;
	m_lWidth = abs(m_lX2 - m_lX1) + 1;
	m_lHeight = abs(m_lY2 - m_lY1) + 1;
	strcpy(m_szImageIncUp,butt.szImageIncUp);
	strcpy(m_szImageIncDown,butt.szImageIncDown);
	strcpy(m_szImageIncNA,butt.szImageIncNA);
	strcpy(m_szImageDecUp,butt.szImageDecUp);
	strcpy(m_szImageDecDown,butt.szImageDecDown);
	strcpy(m_szImageDecNA,butt.szImageDecNA);
	strcpy(m_szImageBg,butt.szImageBg);
	strcpy(m_szImageSlider,butt.szImageSlider);
	strcpy(m_szColor,butt.szColor);
	strcpy(m_szHiColor,butt.szHiColor);
	strcpy(m_szLoColor,butt.szLoColor);
	strcpy(m_szBorderColor,butt.szBorderColor);
	m_lMin = butt.lMin;
	m_lMax = butt.lMax;

	m_fArrowKeys = butt.fArrowKeys;
	m_fPageKeys = butt.fPageKeys;
	m_fHomeEndKeys = butt.fHomeEndKeys;

	m_fSelected = FALSE;
}

//.....................................LBOX.......................................


xevoLBox::xevoLBox(void)
		:xeViewObj()
{
	m_lType = TOOL_LBOX;
	m_fSelected = FALSE;
}

xevoLBox::~xevoLBox(void)
{
}


void xevoLBox::Draw(void)
{


	CDC *pdc = gpViewTool->GetDC();

	CBitmap bm;
	bm.LoadBitmap(MAKEINTRESOURCE(IDB_LBOX));

	CClientDC ClientDC((CWnd *)gpViewTool);
	CBitmap *pOldBitmap;
	CDC bmdc;

	bmdc.CreateCompatibleDC(&ClientDC);
	pOldBitmap = bmdc.SelectObject(&bm);
	pdc->StretchBlt(VIEWX+m_lX1, VIEWY+m_lY1, m_lWidth, m_lHeight, &bmdc, 0,0,256,256, SRCCOPY);

	bmdc.SelectObject(pOldBitmap);

	gpViewTool->ReleaseDC(pdc);

	xeViewObj::Draw();
}

void  xevoLBox::Update(char *name, int x1, int y1, int w, int h, BOOL vis,
					char *sbar, int numlines, int textheight,
					char *font,
					char *color, char *hicolor, char *textcolor, char *texthicolor, 
					char *bordercolor)
{
	if (h < 20) h = 20;
	if (w < 40) w = 40;
	m_lX1 = x1;
	m_lY1 = y1;
	m_lX2 = x1 + w - 1;
	m_lY2 = y1 + h - 1;
	m_lWidth = abs(m_lX2 - m_lX1) + 1;
	m_lHeight = abs(m_lY2 - m_lY1) + 1;
	strcpy(m_szName, name);
	m_fVisible = vis;
	m_lNumLines = (long) numlines;
	m_lTextHeight = (long) textheight;
	strcpy(m_szSbar,sbar);
	strcpy(m_szFont,font);
	strcpy(m_szColor,color);
	strcpy(m_szHiColor,hicolor);
	strcpy(m_szTextColor,textcolor);
	strcpy(m_szTextHiColor,texthicolor);
	strcpy(m_szBorderColor,bordercolor);

	// Find the scrollbar value
	m_lSbar = GetViewObjId(sbar);

}

void xevoLBox::Create(int x1, int y1, int x2, int y2)
{
	if (x1 <= x2) {
		m_lX1 = x1;
		m_lX2 = x2;
	} else {
		m_lX1 = x2;
		m_lX2 = x1;
	}
	if (y1 <= y2) {
		m_lY1 = y1;
		m_lY2 = y2;
	} else {
		m_lY1 = y2;
		m_lY2 = y1;
	}
	m_lWidth = abs(m_lX2 - m_lX1) + 1;
	m_lHeight = abs(m_lY2 - m_lY1) + 1;

	int nl = max(20,m_lHeight)/20;

	Update("LB_TEXT",m_lX1, m_lY1, m_lWidth, m_lHeight,TRUE,
			"VO_NULL", nl,	20, GetDefFont(),
			GetDefColor(),GetDefTextColor(),GetDefTextColor(),GetDefColor(),GetDefBorderColor());
}

void xevoLBox::Save(CFile *f)
{
	xeLBOX lb;
	long lType = m_lType;

	strcpy(lb.szName,m_szName);
	lb.lX1 = m_lX1;
	lb.lY1 = m_lY1;
	lb.lX2 = m_lX2;
	lb.lY2 = m_lY2;
	lb.lW = m_lWidth;
	lb.lH = m_lHeight;
	lb.fVisible = m_fVisible;
	strcpy(lb.szSbar,m_szSbar);
	strcpy(lb.szFont,m_szFont);
	strcpy(lb.szColor,m_szColor);
	strcpy(lb.szHiColor,m_szHiColor);
	strcpy(lb.szTextColor,m_szTextColor);
	strcpy(lb.szTextHiColor,m_szTextHiColor);
	strcpy(lb.szBorderColor,m_szBorderColor);
	lb.lTextHeight = m_lTextHeight;
	lb.lNumLines = m_lNumLines;
	lb.lSbar = m_lSbar;

	m_lSbar = GetViewObjId(m_szSbar);

	f->Write(&lType,sizeof(lType));
	f->Write(&lb,sizeof(lb));
}

void xevoLBox::Load(CFile *f)
{
	xeLBOX lb;
	f->Read(&lb,sizeof(lb));

	strcpy(m_szName,lb.szName);
	m_lX1 = lb.lX1;
	m_lY1 = lb.lY1;
	m_lX2 = lb.lX2;
	m_lY2 = lb.lY2;
	m_fVisible = lb.fVisible;
	m_lWidth = abs(m_lX2 - m_lX1) + 1;
	m_lHeight = abs(m_lY2 - m_lY1) + 1;
	strcpy(m_szFont,lb.szFont);
	strcpy(m_szSbar,lb.szSbar);
	strcpy(m_szColor,lb.szColor);
	strcpy(m_szHiColor,lb.szHiColor);
	strcpy(m_szTextColor,lb.szTextColor);
	strcpy(m_szTextHiColor,lb.szTextHiColor);
	strcpy(m_szBorderColor,lb.szBorderColor);
	m_lNumLines = lb.lNumLines;
	m_lTextHeight = lb.lTextHeight;
	m_lSbar = lb.lSbar;

	m_fSelected = FALSE;
}


//.....................................LBOX - GFX.......................................


xevoLBoxGfx::xevoLBoxGfx(void)
		:xeViewObj()
{
	m_lType = TOOL_LBOXGFX;
	m_fSelected = FALSE;
}

xevoLBoxGfx::~xevoLBoxGfx(void)
{
}


void xevoLBoxGfx::Draw(void)
{


	CDC *pdc = gpViewTool->GetDC();

	CBitmap bm;
	bm.LoadBitmap(MAKEINTRESOURCE(IDB_LBOXGFX));

	CClientDC ClientDC((CWnd *)gpViewTool);
	CBitmap *pOldBitmap;
	CDC bmdc;

	bmdc.CreateCompatibleDC(&ClientDC);
	pOldBitmap = bmdc.SelectObject(&bm);
	pdc->StretchBlt(VIEWX+m_lX1, VIEWY+m_lY1, m_lWidth, m_lHeight, &bmdc, 0,0,256,256, SRCCOPY);

	bmdc.SelectObject(pOldBitmap);

	gpViewTool->ReleaseDC(pdc);

	xeViewObj::Draw();
}

void  xevoLBoxGfx::Update(char *name, int x1, int y1, int w, int h, BOOL vis,
					char *sbar, int numlines, int textheight,
					char *color, char *hicolor,  
					char *bordercolor)
{
	if (h < 20) h = 20;
	if (w < 40) w = 40;
	m_lX1 = x1;
	m_lY1 = y1;
	m_lX2 = x1 + w - 1;
	m_lY2 = y1 + h - 1;
	m_lWidth = abs(m_lX2 - m_lX1) + 1;
	m_lHeight = abs(m_lY2 - m_lY1) + 1;
	strcpy(m_szName, name);
	m_fVisible = vis;
	m_lNumLines = (long) numlines;
	m_lTextHeight = (long) textheight;
	strcpy(m_szSbar,sbar);
	strcpy(m_szColor,color);
	strcpy(m_szHiColor,hicolor);
	strcpy(m_szBorderColor,bordercolor);

	// Find the scrollbar value
	m_lSbar = GetViewObjId(sbar);

}

void xevoLBoxGfx::Create(int x1, int y1, int x2, int y2)
{
	if (x1 <= x2) {
		m_lX1 = x1;
		m_lX2 = x2;
	} else {
		m_lX1 = x2;
		m_lX2 = x1;
	}
	if (y1 <= y2) {
		m_lY1 = y1;
		m_lY2 = y2;
	} else {
		m_lY1 = y2;
		m_lY2 = y1;
	}
	m_lWidth = abs(m_lX2 - m_lX1) + 1;
	m_lHeight = abs(m_lY2 - m_lY1) + 1;

	int nl = max(20,m_lHeight)/20;

	Update("LB_GFX",m_lX1, m_lY1, m_lWidth, m_lHeight,TRUE,
			"VO_NULL", nl,	20, 
			GetDefColor(),GetDefTextColor(),GetDefBorderColor());
}

void xevoLBoxGfx::Save(CFile *f)
{
	xeLBOXGFX lb;
	long lType = m_lType;

	strcpy(lb.szName,m_szName);
	lb.lX1 = m_lX1;
	lb.lY1 = m_lY1;
	lb.lX2 = m_lX2;
	lb.lY2 = m_lY2;
	lb.lW = m_lWidth;
	lb.lH = m_lHeight;
	lb.fVisible = m_fVisible;
	strcpy(lb.szSbar,m_szSbar);
	strcpy(lb.szColor,m_szColor);
	strcpy(lb.szHiColor,m_szHiColor);
	strcpy(lb.szBorderColor,m_szBorderColor);
	lb.lTextHeight = m_lTextHeight;
	lb.lNumLines = m_lNumLines;
	lb.lSbar = m_lSbar;

	m_lSbar = GetViewObjId(m_szSbar);

	f->Write(&lType,sizeof(lType));
	f->Write(&lb,sizeof(lb));
}

void xevoLBoxGfx::Load(CFile *f)
{
	xeLBOXGFX lb;
	f->Read(&lb,sizeof(lb));

	strcpy(m_szName,lb.szName);
	m_lX1 = lb.lX1;
	m_lY1 = lb.lY1;
	m_lX2 = lb.lX2;
	m_lY2 = lb.lY2;
	m_fVisible = lb.fVisible;
	m_lWidth = abs(m_lX2 - m_lX1) + 1;
	m_lHeight = abs(m_lY2 - m_lY1) + 1;
	strcpy(m_szSbar,lb.szSbar);
	strcpy(m_szColor,lb.szColor);
	strcpy(m_szHiColor,lb.szHiColor);
	strcpy(m_szBorderColor,lb.szBorderColor);
	m_lNumLines = lb.lNumLines;
	m_lTextHeight = lb.lTextHeight;
	m_lSbar = lb.lSbar;

	m_fSelected = FALSE;
}



