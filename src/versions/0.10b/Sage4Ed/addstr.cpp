// addstr.cpp

#include "stdafx.h"
#include "sage4ed.h"
#include "project.h"
#include "editview.h"
#include "editimag.h"
#include "editfont.h"
#include "editcons.h"
#include "pics32.h"
#include "viewtool.h"
#include "viewobj.h"
#include "addstr.h"

// .................... STRC - VIEW OBJECT ..........................................

xevoStrc::xevoStrc(void)
		:xeViewObj()
{
	strcpy(m_szColor0,"kBlack");
	m_lColor0 = 10;
	strcpy(m_szColor1,"kBlack");
	m_lColor1 = 10;
	strcpy(m_szColor2,"kBlack");
	m_lColor2 = 10;
	m_lType = TOOL_STRC;
	strcpy(m_szText,"");
}

xevoStrc::~xevoStrc(void)
{
}


void xevoStrc::Draw(void)
{
	unsigned char rgb0[3],rgb1[3],rgb2[3];
	xeFONT fnt;
	CFont *pOldFont,myFont;
	COLORREF oldCR;

	if (strcmp(m_szFont,"FO_NULL") == 0) {
		// Draw a rectangle
		CDC *pdc = gpViewTool->GetDC();
		CPen *poldpen,newpen;
		newpen.CreatePen(PS_SOLID,1,RGB(0,0,200));
		poldpen = pdc->SelectObject(&newpen);
		pdc->MoveTo(m_lX1+VIEWX, m_lY1+VIEWY);
		pdc->LineTo(m_lX2+VIEWX, m_lY1+VIEWY);
		pdc->LineTo(m_lX2+VIEWX, m_lY2+VIEWY);
		pdc->LineTo(m_lX1+VIEWX, m_lY2+VIEWY);
		pdc->LineTo(m_lX1+VIEWX, m_lY1+VIEWY);
		pdc->SelectObject(poldpen);
		gpViewTool->ReleaseDC(pdc);
		xeViewObj::Draw();
		return;
	}

	if (!GetFont(m_szFont,&fnt))
		return;
	if (!myFont.CreateFont(-fnt.lSize, 0,0,0,0, 0,0,0,0, 0,0,0,0, fnt.szName))
		return;

	gpViewTool->m_pBgPic->GetRGB((int)m_lColor0, rgb0);
	gpViewTool->m_pBgPic->GetRGB((int)m_lColor1, rgb1);
	gpViewTool->m_pBgPic->GetRGB((int)m_lColor2, rgb2);

	CDC *pdc = gpViewTool->GetDC();
	pOldFont = pdc->SelectObject(&myFont);
   	int bkmode = pdc->SetBkMode(TRANSPARENT);

	// Top left shadow
	if (m_lStyle == 1) {
		oldCR = pdc->SetTextColor(RGB(rgb1[0],rgb1[1],rgb1[2]));
		pdc->TextOut(VIEWX+m_lX1-1,VIEWY+m_lY1-1,m_szText,strlen(m_szText));
		pdc->SetTextColor(oldCR);
	}

	// Bottom right shadow
	if (m_lStyle == 2) {
		oldCR = pdc->SetTextColor(RGB(rgb1[0],rgb1[1],rgb1[2]));
		pdc->TextOut(VIEWX+m_lX1+1,VIEWY+m_lY1+1,m_szText,strlen(m_szText));
		pdc->SetTextColor(oldCR);
	}

	// Tricolor
	if (m_lStyle == 3) {
		oldCR = pdc->SetTextColor(RGB(rgb1[0],rgb1[1],rgb1[2]));
		pdc->TextOut(VIEWX+m_lX1-1,VIEWY+m_lY1-1,m_szText,strlen(m_szText));
		pdc->TextOut(VIEWX+m_lX1  ,VIEWY+m_lY1-1,m_szText,strlen(m_szText));
		pdc->SetTextColor(oldCR);

		oldCR = pdc->SetTextColor(RGB(rgb2[0],rgb2[1],rgb2[2]));
		pdc->TextOut(VIEWX+m_lX1+1,VIEWY+m_lY1+1,m_szText,strlen(m_szText));
		pdc->TextOut(VIEWX+m_lX1  ,VIEWY+m_lY1+1,m_szText,strlen(m_szText));
		pdc->SetTextColor(oldCR);
	}

	// Main Text
	oldCR = pdc->SetTextColor(RGB(rgb0[0],rgb0[1],rgb0[2]));
	pdc->TextOut(VIEWX+m_lX1,VIEWY+m_lY1,m_szText,strlen(m_szText));
	pdc->SetTextColor(oldCR);

	pdc->SetBkMode(bkmode);
	pdc->SelectObject(pOldFont);
	gpViewTool->ReleaseDC(pdc);
	xeViewObj::Draw();
}

void  xevoStrc::Update(char *name, int x, int y, char *text, int style, int justify, char *font, 
				       BOOL vis, char *color0, char *color1, char *color2)
{
	CFont myFont,*pOldFont;
	xeFONT fnt;

	// Calculate extents...
	m_lX = x;
	m_lY = y;
	m_lJustify = justify;

	if (strcmp(font,"FO_NULL")==0) {
		// Just calculate extents from the existing w & h
	} else {
		if (GetFont(font,&fnt)) {
			if (myFont.CreateFont(-fnt.lSize, 0,0,0,0, 0,0,0,0, 0,0,0,0, fnt.szName)) {

				SIZE size;
				CDC *pdc = gpViewTool->GetDC();
				pOldFont = pdc->SelectObject(&myFont);
				GetTextExtentPoint(pdc->m_hDC,text,lstrlen(text),&size);

				m_lWidth = size.cx;
				m_lHeight = size.cy;

				pdc->SelectObject(pOldFont);
				gpViewTool->ReleaseDC(pdc);

			}
		}
	}
	if (justify == 0) {
		m_lX1 = m_lX;
		m_lY1 = m_lY;
		m_lX2 = m_lX + m_lWidth - 1;
		m_lY2 = m_lY + m_lHeight - 1;
	} else if (justify == 1) {
		m_lX1 = m_lX - m_lWidth/2;
		m_lY1 = m_lY;
		m_lX2 = m_lX + m_lWidth/2;
		m_lY2 = m_lY + m_lHeight - 1;
	} else if (justify == 2) {
		m_lX1 = m_lX - m_lWidth + 1;
		m_lY1 = m_lY;
		m_lX2 = m_lX;
		m_lY2 = m_lY + m_lHeight - 1;
	}	

	// Miscellaneous bits
	m_lWidth = abs(m_lX2 - m_lX1) + 1;
	m_lHeight = abs(m_lY2 - m_lY1) + 1;
	strcpy(m_szName, name);
	strcpy(m_szText, text);
	m_fVisible = vis;
	m_lStyle = style;
	strcpy(m_szColor0,color0);
	m_lColor0 = theProject.GetPathOrConstantValue(m_szColor0);
	strcpy(m_szColor1,color1);
	m_lColor1 = theProject.GetPathOrConstantValue(m_szColor1);
	strcpy(m_szColor2,color2);
	m_lColor2 = theProject.GetPathOrConstantValue(m_szColor2);
	strcpy(m_szFont,font);
	m_lFont = theProject.GetFontValue(m_szFont);
}

void xevoStrc::Create(int x1, int y1, int x2, int y2)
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

	Update("STRC_TEXT",m_lX1,m_lY1,"Str Constant",0,0, GetDefFont(),TRUE,GetDefTextColor(),"kBlack","kBlack");
}

void xevoStrc::Save(CFile *f)
{
	xeSTRC strc;
	long lType = m_lType;

	strcpy(strc.szName,m_szName);
	strcpy(strc.szColor0,m_szColor0);
	strcpy(strc.szColor1,m_szColor1);
	strcpy(strc.szColor2,m_szColor2);
	strcpy(strc.szFont,m_szFont);
	strcpy(strc.szText,m_szText);
	strc.lX1 = m_lX1;
	strc.lY1 = m_lY1;
	strc.lX2 = m_lX2;
	strc.lY2 = m_lY2;
	strc.fVisible = m_fVisible;
	strc.lX = m_lX;
	strc.lY = m_lY;
	strc.lStyle = m_lStyle;
	strc.lJustify = m_lJustify;

	f->Write(&lType,sizeof(lType));
	f->Write(&strc,sizeof(strc));
}

void xevoStrc::Load(CFile *f)
{
	xeSTRC strc;
	f->Read(&strc,sizeof(strc));

	strcpy(m_szName,strc.szName);
	strcpy(m_szColor0,strc.szColor0);
	strcpy(m_szColor1,strc.szColor1);
	strcpy(m_szColor2,strc.szColor2);
	strcpy(m_szText,strc.szText);
	strcpy(m_szFont,strc.szFont);
	m_lX = strc.lX;
	m_lY = strc.lY;
	m_lX1 = strc.lX1;
	m_lY1 = strc.lY1;
	m_lX2 = strc.lX2;
	m_lY2 = strc.lY2;
	m_lStyle = strc.lStyle;
	m_lJustify = strc.lJustify;
	m_fVisible = strc.fVisible;
	m_lWidth = abs(m_lX2 - m_lX1) + 1;
	m_lHeight = abs(m_lY2 - m_lY1) + 1;
	m_lColor0 = theProject.GetPathOrConstantValue(m_szColor0);
	m_lColor1 = theProject.GetPathOrConstantValue(m_szColor1);
	m_lColor2 = theProject.GetPathOrConstantValue(m_szColor2);
	m_lFont = theProject.GetFontValue(m_szFont);
	m_fSelected = FALSE;
}

void xevoStrc::Move(int ix, int iy)
{
	int diffx,diffy;

	diffx = ix;
	diffy = iy;
	m_lX += diffx;
	m_lY += diffy;
	m_lX1 += diffx;
	m_lY1 += diffy;
	m_lX2 += diffx;
	m_lY2 += diffy;

	gpViewTool->DrawAll();
}


// .................... STRV - VIEW OBJECT ..........................................

xevoStrv::xevoStrv(void)
		:xeViewObj()
{
	strcpy(m_szColor0,"kBlack");
	m_lColor0 = 10;
	strcpy(m_szColor1,"kBlack");
	m_lColor1 = 10;
	strcpy(m_szColor2,"kBlack");
	m_lColor2 = 10;
	m_lType = TOOL_STRV;
	strcpy(m_szText,"");
}

xevoStrv::~xevoStrv(void)
{
}


void xevoStrv::Draw(void)
{
	unsigned char rgb0[3],rgb1[3],rgb2[3];
	xeFONT fnt;
	CFont *pOldFont,myFont;
	COLORREF oldCR;

	if (strcmp(m_szFont,"FO_NULL") == 0) {
		// Draw a rectangle
		CDC *pdc = gpViewTool->GetDC();
		CPen *poldpen,newpen;
		newpen.CreatePen(PS_SOLID,1,RGB(0,200,200));
		poldpen = pdc->SelectObject(&newpen);
		pdc->MoveTo(m_lX1+VIEWX, m_lY1+VIEWY);
		pdc->LineTo(m_lX2+VIEWX, m_lY1+VIEWY);
		pdc->LineTo(m_lX2+VIEWX, m_lY2+VIEWY);
		pdc->LineTo(m_lX1+VIEWX, m_lY2+VIEWY);
		pdc->LineTo(m_lX1+VIEWX, m_lY1+VIEWY);
		pdc->SelectObject(poldpen);
		gpViewTool->ReleaseDC(pdc);
		xeViewObj::Draw();
		return;
	}

	if (!GetFont(m_szFont,&fnt))
		return;
	if (!myFont.CreateFont(-fnt.lSize, 0,0,0,0, 0,0,0,0, 0,0,0,0, fnt.szName))
		return;

	gpViewTool->m_pBgPic->GetRGB((int)m_lColor0, rgb0);
	gpViewTool->m_pBgPic->GetRGB((int)m_lColor1, rgb1);
	gpViewTool->m_pBgPic->GetRGB((int)m_lColor2, rgb2);

	CDC *pdc = gpViewTool->GetDC();
	pOldFont = pdc->SelectObject(&myFont);
   	int bkmode = pdc->SetBkMode(TRANSPARENT);

	// Top left shadow
	if (m_lStyle == 1) {
		oldCR = pdc->SetTextColor(RGB(rgb1[0],rgb1[1],rgb1[2]));
		pdc->TextOut(VIEWX+m_lX1-1,VIEWY+m_lY1-1,m_szText,strlen(m_szText));
		pdc->SetTextColor(oldCR);
	}

	// Bottom right shadow
	if (m_lStyle == 2) {
		oldCR = pdc->SetTextColor(RGB(rgb1[0],rgb1[1],rgb1[2]));
		pdc->TextOut(VIEWX+m_lX1+1,VIEWY+m_lY1+1,m_szText,strlen(m_szText));
		pdc->SetTextColor(oldCR);
	}

	// Tricolor
	if (m_lStyle == 3) {
		oldCR = pdc->SetTextColor(RGB(rgb1[0],rgb1[1],rgb1[2]));
		pdc->TextOut(VIEWX+m_lX1-1,VIEWY+m_lY1-1,m_szText,strlen(m_szText));
		pdc->TextOut(VIEWX+m_lX1  ,VIEWY+m_lY1-1,m_szText,strlen(m_szText));
		pdc->SetTextColor(oldCR);

		oldCR = pdc->SetTextColor(RGB(rgb2[0],rgb2[1],rgb2[2]));
		pdc->TextOut(VIEWX+m_lX1+1,VIEWY+m_lY1+1,m_szText,strlen(m_szText));
		pdc->TextOut(VIEWX+m_lX1  ,VIEWY+m_lY1+1,m_szText,strlen(m_szText));
		pdc->SetTextColor(oldCR);
	}

	// Main Text
	oldCR = pdc->SetTextColor(RGB(rgb0[0],rgb0[1],rgb0[2]));
	pdc->TextOut(VIEWX+m_lX1,VIEWY+m_lY1,m_szText,strlen(m_szText));
	pdc->SetTextColor(oldCR);

	pdc->SetBkMode(bkmode);
	pdc->SelectObject(pOldFont);
	gpViewTool->ReleaseDC(pdc);
	xeViewObj::Draw();
}

void  xevoStrv::Update(char *name, int x, int y, char *text, int style, int justify, char *font, 
				       BOOL vis, char *color0, char *color1, char *color2)
{
	CFont myFont,*pOldFont;
	xeFONT fnt;

	// Calculate extents...
	m_lX = x;
	m_lY = y;
	m_lJustify = justify;

	if (strcmp(font,"FO_NULL")==0) {
		// Just calculate extents from the existing w & h
	} else {
		if (GetFont(font,&fnt)) {
			if (myFont.CreateFont(-fnt.lSize, 0,0,0,0, 0,0,0,0, 0,0,0,0, fnt.szName)) {

				SIZE size;
				CDC *pdc = gpViewTool->GetDC();
				pOldFont = pdc->SelectObject(&myFont);
				GetTextExtentPoint(pdc->m_hDC,text,lstrlen(text),&size);

				m_lWidth = size.cx;
				m_lHeight = size.cy;

				pdc->SelectObject(pOldFont);
				gpViewTool->ReleaseDC(pdc);

			}
		}
	}
	if (justify == 0) {
		m_lX1 = m_lX;
		m_lY1 = m_lY;
		m_lX2 = m_lX + m_lWidth - 1;
		m_lY2 = m_lY + m_lHeight - 1;
	} else if (justify == 1) {
		m_lX1 = m_lX - m_lWidth/2;
		m_lY1 = m_lY;
		m_lX2 = m_lX + m_lWidth/2;
		m_lY2 = m_lY + m_lHeight - 1;
	} else if (justify == 2) {
		m_lX1 = m_lX - m_lWidth + 1;
		m_lY1 = m_lY;
		m_lX2 = m_lX;
		m_lY2 = m_lY + m_lHeight - 1;
	}	

	// Miscellaneous bits
	m_lWidth = abs(m_lX2 - m_lX1) + 1;
	m_lHeight = abs(m_lY2 - m_lY1) + 1;
	strcpy(m_szName, name);
	strcpy(m_szText, text);
	m_fVisible = vis;
	m_lStyle = style;
	strcpy(m_szColor0,color0);
	m_lColor0 = theProject.GetPathOrConstantValue(m_szColor0);
	strcpy(m_szColor1,color1);
	m_lColor1 = theProject.GetPathOrConstantValue(m_szColor1);
	strcpy(m_szColor2,color2);
	m_lColor2 = theProject.GetPathOrConstantValue(m_szColor2);
	strcpy(m_szFont,font);
	m_lFont = theProject.GetFontValue(m_szFont);
}

void xevoStrv::Create(int x1, int y1, int x2, int y2)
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

	Update("STRV_TEXT",m_lX1,m_lY1,"Str Variable",0,0, GetDefFont(),TRUE,GetDefTextColor(),"kBlack","kBlack");
}

void xevoStrv::Save(CFile *f)
{
	xeSTRV strv;
	long lType = m_lType;

	strcpy(strv.szName,m_szName);
	strcpy(strv.szColor0,m_szColor0);
	strcpy(strv.szColor1,m_szColor1);
	strcpy(strv.szColor2,m_szColor2);
	strcpy(strv.szFont,m_szFont);
	strcpy(strv.szText,m_szText);
	strv.lX1 = m_lX1;
	strv.lY1 = m_lY1;
	strv.lX2 = m_lX2;
	strv.lY2 = m_lY2;
	strv.fVisible = m_fVisible;
	strv.lX = m_lX;
	strv.lY = m_lY;
	strv.lStyle = m_lStyle;
	strv.lJustify = m_lJustify;

	f->Write(&lType,sizeof(lType));
	f->Write(&strv,sizeof(strv));
}

void xevoStrv::Load(CFile *f)
{
	xeSTRV strv;
	f->Read(&strv,sizeof(strv));

	strcpy(m_szName,strv.szName);
	strcpy(m_szColor0,strv.szColor0);
	strcpy(m_szColor1,strv.szColor1);
	strcpy(m_szColor2,strv.szColor2);
	strcpy(m_szText,strv.szText);
	strcpy(m_szFont,strv.szFont);
	m_lX = strv.lX;
	m_lY = strv.lY;
	m_lX1 = strv.lX1;
	m_lY1 = strv.lY1;
	m_lX2 = strv.lX2;
	m_lY2 = strv.lY2;
	m_lStyle = strv.lStyle;
	m_lJustify = strv.lJustify;
	m_fVisible = strv.fVisible;
	m_lWidth = abs(m_lX2 - m_lX1) + 1;
	m_lHeight = abs(m_lY2 - m_lY1) + 1;
	m_lColor0 = theProject.GetPathOrConstantValue(m_szColor0);
	m_lColor1 = theProject.GetPathOrConstantValue(m_szColor1);
	m_lColor2 = theProject.GetPathOrConstantValue(m_szColor2);
	m_lFont = theProject.GetFontValue(m_szFont);
	m_fSelected = FALSE;
}

void xevoStrv::Move(int ix, int iy)
{
	int diffx,diffy;

	diffx = ix;
	diffy = iy;
	m_lX += diffx;
	m_lY += diffy;
	m_lX1 += diffx;
	m_lY1 += diffy;
	m_lX2 += diffx;
	m_lY2 += diffy;

	gpViewTool->DrawAll();
}

// .................... DOC - VIEW OBJECT ..........................................

xevoDoc::xevoDoc(void)
		:xeViewObj()
{
	strcpy(m_szColor0,"kBlack");
	strcpy(m_szColor1,"kBlack");
	strcpy(m_szColor2,"kBlack");
	m_lType = TOOL_DOC;
	m_fSelected = FALSE;
}

xevoDoc::~xevoDoc(void)
{
}


void xevoDoc::Draw(void)
{
	CDC *pdc = gpViewTool->GetDC();

	CBitmap bm;
	bm.LoadBitmap(MAKEINTRESOURCE(IDB_DOC));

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

void  xevoDoc::Update(char *name, int x, int y, int w, int h, int style, char *font, 
				       BOOL vis, char *color0, char *color1, char *color2)
{
	if (h < 20) h = 20;
	if (w < 32) w = 32;
	m_lX1 = x;
	m_lY1 = y;
	m_lX2 = x + w - 1;
	m_lY2 = y + h - 1;
	m_lWidth = abs(m_lX2 - m_lX1) + 1;
	m_lHeight = abs(m_lY2 - m_lY1) + 1;
	strcpy(m_szName, name);
	m_fVisible = vis;
	m_lStyle = (long) style;
	strcpy(m_szFont,font);
	strcpy(m_szColor0,color0);
	strcpy(m_szColor1,color1);
	strcpy(m_szColor2,color2);
}

void xevoDoc::Create(int x1, int y1, int x2, int y2)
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

	Update("DOC_NEW",m_lX1,m_lY1,m_lWidth,m_lHeight,0,GetDefFont(),TRUE,GetDefTextColor(),"kBlack","kBlack");
	m_fSelected = FALSE;
}

void xevoDoc::Save(CFile *f)
{
	xeDOC doc;
	long lType = m_lType;

	strcpy(doc.szName,m_szName);
	strcpy(doc.szColor0,m_szColor0);
	strcpy(doc.szColor1,m_szColor1);
	strcpy(doc.szColor2,m_szColor2);
	strcpy(doc.szFont,m_szFont);
	doc.lX1 = m_lX1;
	doc.lY1 = m_lY1;
	doc.lWidth = m_lWidth;
	doc.lHeight = m_lHeight;
	doc.fVisible = m_fVisible;
	doc.lStyle = m_lStyle;

	f->Write(&lType,sizeof(lType));
	f->Write(&doc,sizeof(doc));
}

void xevoDoc::Load(CFile *f)
{
	xeDOC doc;
	f->Read(&doc,sizeof(doc));

	strcpy(m_szName,doc.szName);
	strcpy(m_szColor0,doc.szColor0);
	strcpy(m_szColor1,doc.szColor1);
	strcpy(m_szColor2,doc.szColor2);
	strcpy(m_szFont,doc.szFont);
	m_lX1 = doc.lX1;
	m_lY1 = doc.lY1;
	m_lX2 = doc.lX1 + doc.lWidth - 1;
	m_lY2 = doc.lY1 + doc.lHeight  -1;
	m_lStyle = doc.lStyle;
	m_fVisible = doc.fVisible;
	m_lWidth = doc.lWidth;
	m_lHeight = doc.lHeight;
	m_fSelected = FALSE;
}

