// viewobj.cpp

#include "stdafx.h"
#include "sage4ed.h"
#include "project.h"
#include "editview.h"
#include "pics32.h"
#include "viewtool.h"
#include "viewobj.h"

CPtrList listVobj;

xeViewObj::xeViewObj(void)
{
	m_szName[0] = 0;
	m_fVisible = TRUE;
	m_lWidth = 0;
	m_lHeight = 0;
	m_lX1 = 0;
	m_lX2 = 0;
	m_lY1 = 0;
	m_lY2 = 0;
	m_fSelected = FALSE;
}

xeViewObj::~xeViewObj(void)
{
}

BOOL xeViewObj::Contains(int ix, int iy)
{
	if (ix >= m_lX1 && ix <= m_lX2 && iy >= m_lY1 && iy <= m_lY2) return TRUE;
	if (ix >= m_lX2 && ix <= m_lX1 && iy >= m_lY1 && iy <= m_lY2) return TRUE;
	if (ix >= m_lX1 && ix <= m_lX2 && iy >= m_lY2 && iy <= m_lY1) return TRUE;
	if (ix >= m_lX2 && ix <= m_lX1 && iy >= m_lY2 && iy <= m_lY1) return TRUE;
	return FALSE;
}
BOOL xeViewObj::Contains(POINT *pt)
{
	return Contains(pt->x, pt->y);
}

BOOL xeViewObj::IsContained(RECT *rect)
{
	return IsContained(rect->left,rect->top,rect->right,rect->bottom);
}
BOOL xeViewObj::IsContained(POINT *pt1, POINT *pt2)
{
	return IsContained(pt1->x, pt1->y, pt2->x, pt2->y);
}
BOOL xeViewObj::IsContained(int ix, int iy, int ix2, int iy2)
{
	int xmin,xmax,ymin,ymax;

	xmin = min(ix,ix2);
	xmax = max(ix,ix2);
	ymin = min(iy,iy2);
	ymax = max(iy,iy2);

	if (m_lX1 >= xmin && m_lX1 <= xmax &&
	    m_lX2 >= xmin && m_lX2 <= xmax &&
		m_lY1 >= ymin && m_lY1 <= ymax &&
		m_lY2 >= ymin && m_lY2 <= ymax) 
			return TRUE;
	return FALSE;
}

void xeViewObj::Draw(void)
{
	if (m_fSelected) {
		if (gpViewTool)
			gpViewTool->DrawSelectedBox(m_lX1, m_lY1, m_lX2, m_lY2);
	}
}

void xeViewObj::Save(CFile *f)
{
}

void xeViewObj::Load(CFile *f)
{
}

void xeViewObj::Move(int ix, int iy)
{
	int diffx,diffy;

	diffx = ix;
	diffy = iy;
	m_lX1 += diffx;
	m_lY1 += diffy;
	m_lX2 += diffx;
	m_lY2 += diffy;

	gpViewTool->DrawAll();
}

long xeViewObj::Area()
{
	return m_lWidth * m_lHeight;
}



// .................... LINE - VIEW OBJECT ..........................................

xevoLine::xevoLine(void)
		:xeViewObj()
{
	strcpy(m_szColor0,"kBlack");
	m_lColor0 = 10;
	m_lType = TOOL_LINE;
}

xevoLine::~xevoLine(void)
{
}


void xevoLine::Draw(void)
{
	unsigned char rgb[3];

	gpViewTool->m_pBgPic->GetRGB((int)m_lColor0, rgb);

	CDC *pdc = gpViewTool->GetDC();
	CPen *poldpen,newpen;

	// The Box
	newpen.CreatePen(PS_SOLID,1,RGB(rgb[0],rgb[1],rgb[2]));
	poldpen = pdc->SelectObject(&newpen);
	pdc->MoveTo(m_lX1+VIEWX, m_lY1+VIEWY);
	pdc->LineTo(m_lX2+VIEWX, m_lY2+VIEWY);
	pdc->SelectObject(poldpen);
	gpViewTool->ReleaseDC(pdc);

	xeViewObj::Draw();
}

void  xevoLine::Update(char *name, int x1, int y1, int x2, int y2, BOOL vis, char *color)
{
	if (x1 <= x2) {
		m_lX1 = x1;
		m_lX2 = x2;
		m_lY1 = y1;
		m_lY2 = y2;
	} else {
		m_lX1 = x2;
		m_lX2 = x1;
		m_lY1 = y2;
		m_lY2 = y1;
	}
	m_lWidth = abs(m_lX2 - m_lX1) + 1;
	m_lHeight = abs(m_lY2 - m_lY1) + 1;
	strcpy(m_szName, name);
	m_fVisible = vis;
	strcpy(m_szColor0,color);
	m_lColor0 = theProject.GetPathOrConstantValue(m_szColor0);
}

void xevoLine::Create(int x1, int y1, int x2, int y2)
{
	if (x1 <= x2) {
		m_lX1 = x1;
		m_lX2 = x2;
		m_lY1 = y1;
		m_lY2 = y2;
	} else {
		m_lX1 = x2;
		m_lX2 = x1;
		m_lY1 = y2;
		m_lY2 = y1;
	}
	m_lWidth = abs(m_lX2 - m_lX1) + 1;
	m_lHeight = abs(m_lY2 - m_lY1) + 1;
	strcpy(m_szName, "PRIM_LINE");
}

void xevoLine::Save(CFile *f)
{
	xeLINE line;
	long lType = m_lType;

	strcpy(line.szName,m_szName);
	strcpy(line.szColor0,m_szColor0);
	line.lX1 = m_lX1;
	line.lY1 = m_lY1;
	line.lX2 = m_lX2;
	line.lY2 = m_lY2;
	line.fVisible = m_fVisible;

	f->Write(&lType,sizeof(lType));
	f->Write(&line,sizeof(line));
}

void xevoLine::Load(CFile *f)
{
	xeLINE line;
	f->Read(&line,sizeof(line));

	strcpy(m_szName,line.szName);
	strcpy(m_szColor0,line.szColor0);
	m_lX1 = line.lX1;
	m_lY1 = line.lY1;
	m_lX2 = line.lX2;
	m_lY2 = line.lY2;
	m_fVisible = line.fVisible;
	m_lWidth = abs(m_lX2 - m_lX1) + 1;
	m_lHeight = abs(m_lY2 - m_lY1) + 1;
	m_lColor0 = theProject.GetPathOrConstantValue(m_szColor0);
	m_fSelected = FALSE;
}

// .................... RECT - VIEW OBJECT ..........................................

xevoRect::xevoRect(void)
		:xeViewObj()
{
	strcpy(m_szColor0,"kBlack");
	m_lColor0 = 10;
	m_lType = TOOL_RECT;
}

xevoRect::~xevoRect(void)
{
}


void xevoRect::Draw(void)
{
	unsigned char rgb[3];

	gpViewTool->m_pBgPic->GetRGB((int)m_lColor0, rgb);

	CDC *pdc = gpViewTool->GetDC();
	CPen *poldpen,newpen;

	// The Box
	newpen.CreatePen(PS_SOLID,1,RGB(rgb[0],rgb[1],rgb[2]));
	poldpen = pdc->SelectObject(&newpen);
	pdc->MoveTo(m_lX1+VIEWX, m_lY1+VIEWY);
	pdc->LineTo(m_lX2+VIEWX, m_lY1+VIEWY);
	pdc->LineTo(m_lX2+VIEWX, m_lY2+VIEWY);
	pdc->LineTo(m_lX1+VIEWX, m_lY2+VIEWY);
	pdc->LineTo(m_lX1+VIEWX, m_lY1+VIEWY);
	pdc->SelectObject(poldpen);
	gpViewTool->ReleaseDC(pdc);

	xeViewObj::Draw();
}

void  xevoRect::Update(char *name, int x1, int y1, int x2, int y2, BOOL vis, char *color)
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
	strcpy(m_szName, name);
	m_fVisible = vis;
	strcpy(m_szColor0,color);
	m_lColor0 = theProject.GetPathOrConstantValue(m_szColor0);
}

void xevoRect::Create(int x1, int y1, int x2, int y2)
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
	strcpy(m_szName, "PRIM_RECT");
}

void xevoRect::Save(CFile *f)
{
	xeRECT rect;
	long lType = m_lType;

	strcpy(rect.szName,m_szName);
	strcpy(rect.szColor0,m_szColor0);
	rect.lX1 = m_lX1;
	rect.lY1 = m_lY1;
	rect.lX2 = m_lX2;
	rect.lY2 = m_lY2;
	rect.fVisible = m_fVisible;

	f->Write(&lType,sizeof(lType));
	f->Write(&rect,sizeof(rect));
}

void xevoRect::Load(CFile *f)
{
	xeRECT rect;
	f->Read(&rect,sizeof(rect));

	strcpy(m_szName,rect.szName);
	strcpy(m_szColor0,rect.szColor0);
	m_lX1 = rect.lX1;
	m_lY1 = rect.lY1;
	m_lX2 = rect.lX2;
	m_lY2 = rect.lY2;
	m_fVisible = rect.fVisible;
	m_lWidth = abs(m_lX2 - m_lX1) + 1;
	m_lHeight = abs(m_lY2 - m_lY1) + 1;
	m_lColor0 = theProject.GetPathOrConstantValue(m_szColor0);
	m_fSelected = FALSE;
}

// ...............FILLED RECT - VIEW OBJECT ..........................................

xevoFill::xevoFill(void)
		:xeViewObj()
{
	strcpy(m_szColor0,"kBlack");
	m_lColor0 = 10;
	m_lType = TOOL_FILL;
}

xevoFill::~xevoFill(void)
{
}


void xevoFill::Draw(void)
{
	unsigned char rgb[3];
	RECT rect;

	gpViewTool->m_pBgPic->GetRGB((int)m_lColor0, rgb);

	CDC *pdc = gpViewTool->GetDC();
	CBrush newbr;

	// The Box
	newbr.CreateSolidBrush(RGB(rgb[0],rgb[1],rgb[2]));
	rect.left  = min(m_lX1,m_lX2)+VIEWX;
	rect.right = max(m_lX1,m_lX2)+VIEWX;
	rect.top   = min(m_lY1,m_lY2)+VIEWY+1;
	rect.bottom= max(m_lY1,m_lY2)+VIEWY+1;
	pdc->FillRect(&rect,&newbr);
	gpViewTool->ReleaseDC(pdc);

	xeViewObj::Draw();
}

void  xevoFill::Update(char *name, int x1, int y1, int x2, int y2, BOOL vis, char *color)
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
	strcpy(m_szName, name);
	m_fVisible = vis;
	strcpy(m_szColor0,color);
	m_lColor0 = theProject.GetPathOrConstantValue(m_szColor0);
}

void xevoFill::Create(int x1, int y1, int x2, int y2)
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
	strcpy(m_szName, "PRIM_FILLRECT");
}

void xevoFill::Save(CFile *f)
{
	xeFILL fill;
	long lType = m_lType;

	strcpy(fill.szName,m_szName);
	strcpy(fill.szColor0,m_szColor0);
	fill.lX1 = m_lX1;
	fill.lY1 = m_lY1;
	fill.lX2 = m_lX2;
	fill.lY2 = m_lY2;
	fill.fVisible = m_fVisible;

	f->Write(&lType,sizeof(lType));
	f->Write(&fill,sizeof(fill));
}

void xevoFill::Load(CFile *f)
{
	xeFILL fill;
	f->Read(&fill,sizeof(fill));

	strcpy(m_szName,fill.szName);
	strcpy(m_szColor0,fill.szColor0);
	m_lX1 = fill.lX1;
	m_lY1 = fill.lY1;
	m_lX2 = fill.lX2;
	m_lY2 = fill.lY2;
	m_fVisible = fill.fVisible;
	m_lWidth = abs(m_lX2 - m_lX1) + 1;
	m_lHeight = abs(m_lY2 - m_lY1) + 1;
	m_lColor0 = theProject.GetPathOrConstantValue(m_szColor0);
	m_fSelected = FALSE;
}

// .................... SHADOW - VIEW OBJECT ..........................................

xevoShadow::xevoShadow(void)
		:xeViewObj()
{
	strcpy(m_szColor1,"kBlack");
	strcpy(m_szColor0,"kBlack");
	m_lColor0 = 10;
	m_lColor1 = 10;
	m_lType = TOOL_SHADOW;
}

xevoShadow::~xevoShadow(void)
{
}


void xevoShadow::Draw(void)
{
	unsigned char rgb0[3],rgb1[3];

	gpViewTool->m_pBgPic->GetRGB((int)m_lColor0, rgb0);
	gpViewTool->m_pBgPic->GetRGB((int)m_lColor1, rgb1);

	CDC *pdc = gpViewTool->GetDC();
	CPen *poldpen,newpen0,newpen1;

	// The Box
	newpen0.CreatePen(PS_SOLID,1,RGB(rgb0[0],rgb0[1],rgb0[2]));
	newpen1.CreatePen(PS_SOLID,1,RGB(rgb1[0],rgb1[1],rgb1[2]));
	poldpen = pdc->SelectObject(&newpen0);
	pdc->MoveTo(m_lX1+VIEWX, m_lY1+VIEWY);
	pdc->LineTo(m_lX2+VIEWX, m_lY1+VIEWY);
	pdc->MoveTo(m_lX1+VIEWX, m_lY1+VIEWY);
	pdc->LineTo(m_lX1+VIEWX, m_lY2+VIEWY);
	poldpen = pdc->SelectObject(&newpen1);
	pdc->LineTo(m_lX2+VIEWX, m_lY2+VIEWY);
	pdc->LineTo(m_lX2+VIEWX, m_lY1+VIEWY);
	pdc->SelectObject(poldpen);
	gpViewTool->ReleaseDC(pdc);

	xeViewObj::Draw();
}

void  xevoShadow::Update(char *name, int x1, int y1, int x2, int y2, BOOL vis, char *color0, char *color1)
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
	strcpy(m_szName, name);
	m_fVisible = vis;
	strcpy(m_szColor0,color0);
	strcpy(m_szColor1,color1);
	m_lColor0 = theProject.GetPathOrConstantValue(m_szColor0);
	m_lColor1 = theProject.GetPathOrConstantValue(m_szColor1);
}

void xevoShadow::Create(int x1, int y1, int x2, int y2)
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
	strcpy(m_szName, "PRIM_SHADOW");
}

void xevoShadow::Save(CFile *f)
{
	xeSHADOW shad;
	long lType = m_lType;

	strcpy(shad.szName,m_szName);
	strcpy(shad.szColor0,m_szColor0);
	strcpy(shad.szColor1,m_szColor1);
	shad.lX1 = m_lX1;
	shad.lY1 = m_lY1;
	shad.lX2 = m_lX2;
	shad.lY2 = m_lY2;
	shad.fVisible = m_fVisible;

	f->Write(&lType,sizeof(lType));
	f->Write(&shad,sizeof(shad));
}

void xevoShadow::Load(CFile *f)
{
	xeSHADOW shad;
	f->Read(&shad,sizeof(shad));

	strcpy(m_szName,shad.szName);
	strcpy(m_szColor0,shad.szColor0);
	strcpy(m_szColor1,shad.szColor1);
	m_lX1 = shad.lX1;
	m_lY1 = shad.lY1;
	m_lX2 = shad.lX2;
	m_lY2 = shad.lY2;
	m_fVisible = shad.fVisible;
	m_lWidth = abs(m_lX2 - m_lX1) + 1;
	m_lHeight = abs(m_lY2 - m_lY1) + 1;
	m_lColor0 = theProject.GetPathOrConstantValue(m_szColor0);
	m_lColor1 = theProject.GetPathOrConstantValue(m_szColor1);
	m_fSelected = FALSE;
}

