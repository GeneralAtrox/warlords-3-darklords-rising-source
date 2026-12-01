// addimag.cpp

#include "stdafx.h"
#include "sage4ed.h"
#include "project.h"
#include "editview.h"
#include "editimag.h"
#include "pics32.h"
#include "viewtool.h"
#include "viewobj.h"
#include "addimag.h"

// .................... RECT - VIEW OBJECT ..........................................

xevoIcon::xevoIcon(void)
		:xeViewObj()
{
	strcpy(m_szImag,"IMD_NULL");
	strcpy(m_szTest,"IMD_NULL");
	m_lImag = 0;
	m_lTest = 0;
	m_lType = TOOL_ICON;
}

xevoIcon::~xevoIcon(void)
{
}


void xevoIcon::Draw(void)
{

	if (m_lTest == 0) {
		// Draw a black box
		unsigned char rgb[3];

		gpViewTool->m_pBgPic->GetRGB((int)10, rgb);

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
	} else {

		// Draw the test image
		xeIMAG imag;
		GetImag(m_szTest,&imag);

		if (imag.fUserDrawn) {
			CBitmap bm;
			CDC *pdc = gpViewTool->GetDC();
			bm.LoadBitmap(MAKEINTRESOURCE(IDB_UDI));

			CClientDC ClientDC((CWnd *)gpViewTool);
			CBitmap *pOldBitmap;
			CDC bmdc;

			bmdc.CreateCompatibleDC(&ClientDC);
			pOldBitmap = bmdc.SelectObject(&bm);

			pdc->StretchBlt(VIEWX+m_lX1, VIEWY+m_lY1, imag.lWidth, imag.lHeight, &bmdc, 0,0,256,256, SRCCOPY);

			bmdc.SelectObject(pOldBitmap);
			gpViewTool->ReleaseDC(pdc);
		} else {
			CopyBM(imag.szBmap, imag.lX, imag.lY, imag.lWidth, imag.lHeight, m_lX1, m_lY1);
		}

	}

	xeViewObj::Draw();
}

void  xevoIcon::Update(char *name, int x, int y, char *imag, char *test, BOOL vis)
{
	// Update
	m_lX1 = x;
	m_lY1 = y;
	strcpy(m_szName, name);
	m_fVisible = vis;
	strcpy(m_szImag,imag);
	strcpy(m_szTest,test);
	m_lImag = theProject.GetImageValue(m_szImag);
	m_lTest = theProject.GetImageValue(m_szTest);

	// Ensure that default size is still sensible
	if (m_lX1 >= m_lX2) {
		m_lX2 = m_lX1 + 32;
	}
	if (m_lY1 >= m_lY2) {
		m_lY2 = m_lY1 + 32;
	}

	// Now... how big is it
	if (m_lTest != 0) {
		xeIMAG imag;
		GetImag(m_szTest,&imag);
		m_lX2 = m_lX1 + imag.lWidth - 1;
		m_lY2 = m_lY1 + imag.lHeight - 1;
	}
	m_lWidth = abs(m_lX2 - m_lX1) + 1;
	m_lHeight = abs(m_lY2 - m_lY1) + 1;

}

void xevoIcon::Create(int x1, int y1, int x2, int y2)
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
	strcpy(m_szName, "IM_ICON");
}

void xevoIcon::Save(CFile *f)
{
	xeICON icon;
	long lType = m_lType;

	strcpy(icon.szName,m_szName);
	strcpy(icon.szImag,m_szImag);
	strcpy(icon.szTest,m_szTest);
	icon.lX1 = m_lX1;
	icon.lY1 = m_lY1;
	icon.lX2 = m_lX2;
	icon.lY2 = m_lY2;
	icon.fVisible = m_fVisible;

	f->Write(&lType,sizeof(lType));
	f->Write(&icon,sizeof(icon));
}

void xevoIcon::Load(CFile *f)
{
	xeICON icon;
	f->Read(&icon,sizeof(icon));

	strcpy(m_szName,icon.szName);
	strcpy(m_szImag,icon.szImag);
	strcpy(m_szTest,icon.szTest);
	m_lX1 = icon.lX1;
	m_lY1 = icon.lY1;
	m_lX2 = icon.lX2;
	m_lY2 = icon.lY2;
	m_fVisible = icon.fVisible;
	m_lWidth = abs(m_lX2 - m_lX1) + 1;
	m_lHeight = abs(m_lY2 - m_lY1) + 1;
	m_lImag = theProject.GetImageValue(m_szImag);
	m_lTest = theProject.GetImageValue(m_szTest);
	m_fSelected = FALSE;
}

