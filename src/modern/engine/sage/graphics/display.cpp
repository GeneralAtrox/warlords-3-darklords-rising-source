// display.cpp

#include "engine/sage/core/sage4.h"
#include "engine/sage/core/debug.h"


#define DL	2

xcDisplay gDisplay;

xcDisplay::xcDisplay(void)
{
	xWORD i;

	m_nDialogLevel = 0;	
	m_iOffsetX = 0;
	m_iOffsetY = 0;
	for (i=0;i<xk_MAX_DIALOGLEVEL;i++) {
		m_aDlogSave[i].pSaveBmap = NULL;
		m_aDlogSave[i].iOffsetX = 0;
		m_aDlogSave[i].iOffsetY = 0;
	}
	m_nLightenBehindCutout = 640;
}

xcDisplay::~xcDisplay(void)
{
	xCloseAllDialogs();
	if (m_fScreenOpen) {
		xCloseScreen();
	}
}


xWORD xcDisplay::xOpenScreen(xID p_id, 
						xWORD  (*p_pfnEvent)(xcEvent *p_e),
						void  (*p_pfnLegal)(void),
						void  (*p_pfnCursor)(xINT x, xINT y, xWORD p_nFlags),
						void  (*p_pfnPrePost)(xWORD p_nFlags),
						void  (*p_pfnDraw)(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData), 
						xID p_idView)
{
	//debugMsg((DL+0, "xOpenScreen:\n"));

	xWORD nRet;


	xInterruptScrollbar();

	// Only one at a time please!
	xCloseAllDialogs();
	if (m_fScreenOpen)
		xCloseScreen();

	// Read the screen resource
	xrSCRN rscr;
	if (!gResource.xRead(xk_RT_SCRN,0,p_id,&rscr)) {
			return xk_ERROR_SCRNNOTFOUND;
	}

	// Make mod's
	xApplyViewBackdropAndDimensions(&rscr.lBmap,&rscr.lWidth,&rscr.lHeight);

	// Set it up
	m_Scrn.xSetScreenID(rscr.lId);
	m_Scrn.xSetBitmapID(rscr.lBmap);
   	m_Scrn.xSetSize((xINT) rscr.lWidth, (xINT) rscr.lHeight);
	m_fScreenOpen = TRUE;

	// Set up the view 
	if (p_idView <= 0) 
		p_idView = rscr.lView;

	xRedrawBackdrop();

	nRet = m_Scrn.xOpen(p_idView, 
					p_pfnEvent, p_pfnLegal, p_pfnCursor, p_pfnPrePost, p_pfnDraw);

	if (nRet != xk_NO_ERROR) {
		m_fScreenOpen = FALSE;
	}

	return nRet;
}

xWORD xcDisplay::xOpenDialog(xID p_id,
						xWORD  (*p_pfnEvent)(xcEvent *p_e),
						void  (*p_pfnLegal)(void),
						void  (*p_pfnCursor)(xINT x, xINT y, xWORD p_nFlags),
						void  (*p_pfnPrePost)(xWORD p_nFlags),
						void  (*p_pfnDraw)(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData), 
						xINT p_iX, xINT p_iY, 
						xID p_idView,
						xBOOL p_fSaveAll)
{
	xWORD nLevel,nRet;
	xINT iX,iY;

	xInterruptScrollbar();

	if (m_nDialogLevel >= xk_MAX_DIALOGLEVEL)
		return xk_ERROR_TOOMANYDLOGS;

	// Read the dialog resource
	xrDLOG rdlg;
	if (!gResource.xRead(xk_RT_DLOG,0,p_id,&rdlg)) {
			return xk_ERROR_DLOGNOTFOUND;
	}

	// Make mod's
	xApplyViewBackdropAndDimensions(&rdlg.lBmap,&rdlg.lWidth,&rdlg.lHeight);

	// Call the DEACT function for the current view
	if (m_nDialogLevel == 0) {
		m_Scrn.xDispatchViewLifecycle(xk_DEACT);
	} else {
		m_aDlog[m_nDialogLevel-1].xDispatchViewLifecycle(xk_DEACT);
	}


	// Turn off editors
	gButtonSys.xDeactivateEditors();


	// Coordinates
	if (p_iX < 0) {
		if (rdlg.lX <= 0) {
			iX = max(0, gResolutionX/2 - rdlg.lWidth/2);
		} else {
			iX = (xINT) rdlg.lX;
		}
	} else {
		iX = p_iX;
	}
	if (p_iY < 0) {
		if (rdlg.lY <= 0) {
			iY = max(0, gResolutionY/2 - rdlg.lHeight/2);
		} else {
			iY = (xINT) rdlg.lY;
		}
	} else {
		iY = p_iY;
	}

	// Save the old one
	nLevel = m_nDialogLevel;
	m_nDialogLevel += 1;

	m_aDlogSave[nLevel].iOffsetX = m_iOffsetX;
	m_aDlogSave[nLevel].iOffsetY = m_iOffsetY;
	if (p_fSaveAll && gResolutionX <= m_nLightenBehindCutout) {
		m_aDlogSave[nLevel].iSaveX = 0;
		m_aDlogSave[nLevel].iSaveY = 0;
		m_aDlogSave[nLevel].iSaveWidth = gResolutionX;
		m_aDlogSave[nLevel].iSaveHeight = gResolutionY;
	} else {
		m_aDlogSave[nLevel].iSaveX = max(0,iX-8);
		m_aDlogSave[nLevel].iSaveY = max(0,iY-8);
		m_aDlogSave[nLevel].iSaveWidth = min(rdlg.lWidth+16,gResolutionX);
		m_aDlogSave[nLevel].iSaveHeight = min(rdlg.lHeight+16,gResolutionY);
	}
	if (m_aDlogSave[nLevel].iSaveX + m_aDlogSave[nLevel].iSaveWidth >= gResolutionX)
		m_aDlogSave[nLevel].iSaveWidth = gResolutionX - m_aDlogSave[nLevel].iSaveX;
	if (m_aDlogSave[nLevel].iSaveY + m_aDlogSave[nLevel].iSaveHeight >= gResolutionY)
		m_aDlogSave[nLevel].iSaveHeight = gResolutionY - m_aDlogSave[nLevel].iSaveY;
	m_aDlogSave[nLevel].pSaveBmap = new xcBmap;
	m_aDlogSave[nLevel].pSaveBmap->xInit(m_aDlogSave[nLevel].iSaveWidth, 
										 m_aDlogSave[nLevel].iSaveHeight);
	m_aDlogSave[nLevel].pSaveBmap->xLoad(/*xk_BM_VIDEOMEM*/);
	m_aDlogSave[nLevel].pSaveBmap->xBlitFromScrAbs(m_aDlogSave[nLevel].iSaveX,
												   m_aDlogSave[nLevel].iSaveY,
												   m_aDlogSave[nLevel].iSaveWidth,
												   m_aDlogSave[nLevel].iSaveHeight,
													0,0);
	

	// Set it up
	m_aDlog[nLevel].xSetDialogID(rdlg.lId);
	m_aDlog[nLevel].xSetBitmapID(rdlg.lBmap);
   	m_aDlog[nLevel].xSetSize((xINT) rdlg.lWidth, (xINT) rdlg.lHeight);
   	m_aDlog[nLevel].xSetTransparent(rdlg.fTransparent);
   	m_aDlog[nLevel].xSetDialogPos(iX,iY);
	m_iOffsetX = iX;
	m_iOffsetY = iY;

	// Set up the view 
	if (p_idView <= 0) 
		p_idView = rdlg.lView;

	xRedrawBackdrop();

	nRet =  m_aDlog[nLevel].xOpen(p_idView, 
								p_pfnEvent, p_pfnLegal, p_pfnCursor, p_pfnPrePost, p_pfnDraw);

	if (nRet != xk_NO_ERROR) {
		// Restore old one
		m_nDialogLevel -= 1;

		delete m_aDlogSave[nLevel].pSaveBmap;
	} else {

		// Disable the menu
		if (m_nDialogLevel == 1) {
			HMENU hMenu = GetMenu(gSage.xGetHMainWnd());
			if (hMenu) {
				xINT i,iCnt = GetMenuItemCount(hMenu);
				for (i=0;i<iCnt;i++) {
					EnableMenuItem(hMenu,i,MF_BYPOSITION|MF_GRAYED);
				}
				DrawMenuBar(gSage.xGetHMainWnd());
			}
		}
	}

	return nRet;
}

xWORD xcDisplay::xRedrawCurrentView(xID p_idView)
{
	// Change it
	// TBD...

	// Redraw it all
	xRedraw();

	return xk_NO_ERROR;
}

void xcDisplay::xCloseScreen(void)
{
	xInterruptScrollbar();

	// Ensure all dialogs are closed
	xCloseAllDialogs();

	// Close it
	gButtonSys.xDeactivateEditors();
	m_Scrn.xClose();

	// Notify the "display" that the screen is closed
	m_fScreenOpen = FALSE;
	m_iOffsetX = m_iOffsetY = 0;
}

void xcDisplay::xCloseDialog(void)
{
	xInterruptScrollbar();

	if (m_nDialogLevel <= 0) return;
	
	gButtonSys.xDeactivateEditors();

	// Close it
	m_nDialogLevel -= 1;
	m_aDlogSave[m_nDialogLevel].pSaveBmap->xBlitScrAbs(0,
													   0,
											   		   m_aDlogSave[m_nDialogLevel].iSaveWidth,
											   		   m_aDlogSave[m_nDialogLevel].iSaveHeight,
											   		   m_aDlogSave[m_nDialogLevel].iSaveX,
											   		   m_aDlogSave[m_nDialogLevel].iSaveY);
	delete m_aDlogSave[m_nDialogLevel].pSaveBmap;

	// Restore offsets
	m_iOffsetX = m_aDlogSave[m_nDialogLevel].iOffsetX;
	m_iOffsetY = m_aDlogSave[m_nDialogLevel].iOffsetY;

	// Restore view
	m_aDlog[m_nDialogLevel].xClose();

	if (m_nDialogLevel == 0) {
		// Enable the menu
		HMENU hMenu = GetMenu(gSage.xGetHMainWnd());
		if (hMenu) {
			xINT i,iCnt = GetMenuItemCount(hMenu);
			for (i=0;i<iCnt;i++) {
				EnableMenuItem(hMenu,i,MF_BYPOSITION|MF_ENABLED);
			}
			DrawMenuBar(gSage.xGetHMainWnd());
		}
	}

	// Call the REACT function for the current view
	if (m_nDialogLevel == 0) {
		m_Scrn.xDispatchViewLifecycle(xk_REACT);
	} else {
		m_aDlog[m_nDialogLevel-1].xDispatchViewLifecycle(xk_REACT);
	}

}

void xcDisplay::xCloseAllDialogs(void)
{
	while (m_nDialogLevel > 0)
		xCloseDialog();
}

xID xcDisplay::xGetCurrentView(void)
{
	if (m_nDialogLevel > 0) {
		return m_aDlog[m_nDialogLevel-1].xGetViewID();
	} else if (m_fScreenOpen) {
		return m_Scrn.xGetViewID();
	}
	return 0;
}

void xcDisplay::xDropShadow(void)
{
	if (m_nDialogLevel > 0) {
		m_aDlog[m_nDialogLevel-1].xDropShadow();
	}
	return;
}

void xcDisplay::xLightenBehind(void)
{
	if (m_nDialogLevel > 0) {
		if (gResolutionX <= m_nLightenBehindCutout)
			m_aDlog[m_nDialogLevel-1].xLightenBehind();
		else
			m_aDlog[m_nDialogLevel-1].xDropShadow();
	}
	return;
}


void xcDisplay::xRefresh(void)
{
	extern xBOOL g_fSageHeadless;
	if (g_fSageHeadless) return;
	//debugMsg((DL+0, "xcDisplay::xRefresh: entry\n"));

	// Refresh anything in the list that needs it
	xcView *pv = xGetView();
	if (!pv) return;
	
	xcViewObj **ppvo;

	for (ppvo = (xcViewObj **)pv->xGetFirst(); ppvo; ppvo = (xcViewObj **)pv->xGetNext()) {
		if ((*ppvo)->xGetRefresh()) {
			//debugMsg((DL+1, "xcDisplay::xRefresh: refreshing %ld\n",(*ppvo)->xGetID()));
			(*ppvo)->xDraw();
		}
	}
	//debugMsg((DL+0, "xcDisplay::xRefresh: exit\n"));
}

void xcDisplay::xRedraw(RECT *p_pRect)
{
	if (p_pRect)
		// Mark area
		xRequestViewRedraw(p_pRect);
	else
		// Mark everything
		xRequestViewRedraw();
	// Refresh what we have just marked
	xRefresh();
}

void xcDisplay::xRequestViewRedraw(void)
{
	//debugMsg((DL+0, "xcDisplay::xMark: entry\n"));

	// Mark everything
	xcView *pv = xGetView();
	if (!pv) return;

	xcViewObj **ppvo;

	for (ppvo = (xcViewObj **)pv->xGetFirst(); ppvo; ppvo = (xcViewObj **)pv->xGetNext()) {
		(*ppvo)->xSetRefresh(TRUE);
	}
	
	//debugMsg((DL+0, "xcDisplay::xMark: exit\n"));
}

void xcDisplay::xRequestViewRedraw(xID p_id)
{
	// Mark one thing
	xcView *pv = xGetView();
	if (!pv) return;
	
	xcViewObj **ppvo;

	for (ppvo = (xcViewObj **)pv->xGetFirst(); ppvo; ppvo = (xcViewObj **)pv->xGetNext()) {
		if ((*ppvo)->xGetID() == p_id) {
			(*ppvo)->xSetRefresh(TRUE);
			break;
		}
	}
}

void xcDisplay::xRequestViewRedraw(RECT *p_pRect)
{
	// Mark area
	xcView *pv = xGetView();
	if (!pv) return;
	
	xcViewObj **ppvo;

	for (ppvo = (xcViewObj **)pv->xGetFirst(); ppvo; ppvo = (xcViewObj **)pv->xGetNext()) {
		if ((*ppvo)->xOverlaps(p_pRect)) {
			(*ppvo)->xSetRefresh(TRUE);
			break;
		}
	}
}

void xcDisplay::xRedrawBackdrop(xINT p_iX, xINT p_iY, xINT p_iW, xINT p_iH)
{
	//debugMsg((DL+0, "xRedrawBackdrop:\n"));
	RECT r;

	r.left = p_iX;
	r.top = p_iY;
	r.right = p_iX + p_iW - 1;
	r.bottom = p_iY + p_iH - 1;
	xRedrawBackdrop(&r);
}

void xcDisplay::xRedrawBackdrop(RECT *p_pRect)
{
	//debugMsg((DL+0, "xRedrawBackdrop: entry\n"));
	RECT rect;
	POINT dest;
	xID idBmap;
	xINT iw,ih;
	BOOL fTrans;

	if (!m_fScreenOpen) return;

	// Refresh what?
	if (p_pRect) {
		rect = *p_pRect;
	} else {
		rect.left = 0;
		rect.top = 0;
		if (m_nDialogLevel > 0) {
			rect.right = m_aDlog[m_nDialogLevel-1].xGetWidth()-1;
			rect.bottom = m_aDlog[m_nDialogLevel-1].xGetHeight()-1;
		} else {
			rect.right = m_Scrn.xGetWidth()-1;
			rect.bottom = m_Scrn.xGetHeight()-1;

			// Fix for funny sized menu bars
			if (gResolutionY-1 < rect.bottom)
				rect.bottom = gResolutionY-1;
		}
	}
	iw = rect.right-rect.left+1;
	ih = rect.bottom-rect.top+1;
	if (iw <= 0 || ih <= 0) return;

	// Destination
	dest.x = rect.left;
	dest.y = rect.top;
	if (m_nDialogLevel > 0) {
		idBmap = m_aDlog[m_nDialogLevel-1].xGetBitmapID();
		fTrans = m_aDlog[m_nDialogLevel-1].xIsTransparent();
	} else {
		idBmap = m_Scrn.xGetBitmapID();
		fTrans = FALSE;
	}

	xcBmap *pbm;
	if (idBmap)
		pbm = GETBM(idBmap);
	else
		pbm = NULL;
	if (pbm && pbm->xLoad() == xk_NO_ERROR) {
		//debugMsg((DL+0, "xRedrawBackdrop: about to blit\n"));
		if (!fTrans) {
			pbm->xBlitScr(rect.left,rect.top,iw,ih, dest.x,dest.y);
		} else {
			pbm->xBlitTransparentToScreen(rect.left,rect.top,iw,ih, dest.x,dest.y);
		}
		//debugMsg((DL+0, "xRedrawBackdrop: done blit\n"));
	} else {
		xSetColor(xk_BLACK);
		xFillRect(&rect);
	}

	//debugMsg((DL+0, "xRedrawBackdrop: exit\n"));
}

void xcDisplay::xLightenBehindCutout(xWORD p_nSize)
{
	m_nLightenBehindCutout = p_nSize;
}



void xcDisplay::xModifyForOffset(xINT *p_piX, xINT *p_piY)
{
	//debugMsg((DL+0, "xModifyForOffset:\n"));
	*p_piX += m_iOffsetX;
	*p_piY += m_iOffsetY;
}

void xcDisplay::xModifyForOffset(POINT *p_pPoint)
{
	p_pPoint->x += m_iOffsetX;
	p_pPoint->y += m_iOffsetY;
}

void xcDisplay::xModifyForOffsetNeg(POINT *p_pPoint)
{
	p_pPoint->x -= m_iOffsetX;
	p_pPoint->y -= m_iOffsetY;
}

void xcDisplay::xModifyForOffsetNeg(xINT *p_piX, xINT *p_piY)
{
	*p_piX -= m_iOffsetX;
	*p_piY -= m_iOffsetY;
}

void xcDisplay::xSetOffset(xINT p_iX, xINT p_iY)
{
	m_iOffsetX = p_iX;
	m_iOffsetY = p_iY;
}

void xcDisplay::xSetOffset(POINT *p_pPoint)
{
	m_iOffsetX = p_pPoint->x;
	m_iOffsetY = p_pPoint->y;
}


xWORD  xcDisplay::xEventFn(xcEvent *p_e)
{
	if (m_nDialogLevel > 0) {
		return m_aDlog[m_nDialogLevel-1].xEventFn(p_e);
	} else if (m_fScreenOpen) {
		return m_Scrn.xEventFn(p_e);
	}
	return 0;
}

void  xcDisplay::xUpdateViewControlStates(void)
{
	if (m_nDialogLevel > 0) {
		m_aDlog[m_nDialogLevel-1].xUpdateViewControlStates();
	} else if (m_fScreenOpen) {
		m_Scrn.xUpdateViewControlStates();
	}
}

void  xcDisplay::xCursorFn(xINT x, xINT y, xWORD nFlags)
{
	if (m_nDialogLevel > 0) {
		m_aDlog[m_nDialogLevel-1].xCursorFn(x,y,nFlags);
	} else if (m_fScreenOpen) {
		m_Scrn.xCursorFn(x,y,nFlags);
	}
}

void  xcDisplay::xDispatchViewLifecycle(xWORD p_nFlags)
{
	if (m_nDialogLevel > 0) {
		m_aDlog[m_nDialogLevel-1].xDispatchViewLifecycle(p_nFlags);
	} else if (m_fScreenOpen) {
		m_Scrn.xDispatchViewLifecycle(p_nFlags);
	}
}

void  xcDisplay::xDrawFn(xID p_id, xINT p_iX, xINT p_iY, xINT p_iData)
{
	if (m_nDialogLevel > 0) {
		m_aDlog[m_nDialogLevel-1].xDrawFn(p_id,p_iX,p_iY,p_iData);
	} else if (m_fScreenOpen) {
		m_Scrn.xDrawFn(p_id,p_iX,p_iY,p_iData);
	}
}


xcViewObj *xcDisplay::xGetViewObj(xID p_id)
{
	xcView *pv = xGetView();
	if (!pv) return NULL;
	
	xcViewObj **ppvo;

	for (ppvo = (xcViewObj **)pv->xGetFirst(); ppvo; ppvo = (xcViewObj **)pv->xGetNext()) {
		if ((*ppvo)->xGetID() == p_id) {
			return *ppvo;
		}
	}
	return NULL;
}

xcView *xcDisplay::xGetView(void)
{
	if (!m_fScreenOpen) return NULL;

	xcView *pv;
	if (m_nDialogLevel > 0)
		pv = (xcView *) &(m_aDlog[m_nDialogLevel-1]);
	else
		pv = (xcView *) &(m_Scrn);

	return pv;
}

void xcDisplay::xRedrawLevel(xWORD p_nLevel)
{
	// Save some values
	xWORD rememDL = m_nDialogLevel;
	xINT  rememX = m_iOffsetX;
	xINT  rememY = m_iOffsetY;

	if (p_nLevel == 0) {
		// Redraw the screen on the bottom
		m_iOffsetX = 0;
		m_iOffsetY = 0;
		m_nDialogLevel = 0;

		xRedrawBackdrop();
		xRedraw();
		xDispatchViewLifecycle(xk_REDRAW);
	} else {
		// Redraw a dialog
		m_iOffsetX = m_aDlogSave[p_nLevel-1].iOffsetX;
		m_iOffsetY = m_aDlogSave[p_nLevel-1].iOffsetY;
		m_nDialogLevel = p_nLevel;

		xRedrawBackdrop();
		xRedraw();
		xDispatchViewLifecycle(xk_REDRAW);
	}

	// Restore the values
	m_nDialogLevel = rememDL;
	m_iOffsetX = rememX;
	m_iOffsetY = rememY;
}

