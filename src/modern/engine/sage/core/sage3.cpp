// sage3.cpp

// Compatibility function for SAGE4

#include "engine/sage/core/sage4.h"

/////////////////////////////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////////////////////////////
//
// 						BUTTON STUFF
//
/////////////////////////////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////////////////////////////


void xRequestButtonRedraw(xID p_id)
{
	xcButton *pbutt = GETBUTT(p_id);

	if (pbutt)
		pbutt->xSetRefresh(TRUE);
}

void xSetButtonState(xID p_id, xWORD p_nState)
{
	xcButton *pbutt = GETBUTT(p_id);

	if (pbutt)
		pbutt->xSetState(p_nState);
}

xID xGetButtonAt(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
	xcButton *pbutt = gButtonSys.xGetButtonAt(p_iX, p_iY, p_nFlags);
	if (!pbutt) return 0;
	return pbutt->xGetID();
}

void xDisableButton(xID p_id)
{
	xcButton *pbutt = GETBUTT(p_id);
	if (pbutt)
		pbutt->xDisable();
}

void xEnableButton(xID p_id)
{
	xcButton *pbutt = GETBUTT(p_id);
	if (pbutt)
		pbutt->xEnable();
}

void xGetEditorText(xID p_id, char *p_str)
{
	xcEditor *pedit = GETEDITOR(p_id);
	if (pedit)
		strcpy(p_str,pedit->xGetText());
	else 
		p_str[0] = 0;
}

void xSetEditorText(xID p_id, char *p_str)
{
	xcEditor *pedit = GETEDITOR(p_id);
	if (pedit)
		pedit->xSetText(p_str);
}

void xActivateTextEditor(xID p_id)
{
	xcEditor *pedit = GETEDITOR(p_id);
	if (pedit)
		pedit->xActivate();
}

void xSetEditorCharacterLimit(xID p_id, xWORD mc)
{
	xcEditor *pedit = GETEDITOR(p_id);
	if (pedit)
		pedit->xSetMaxChars(mc);
}

void xSetCheckbox(xID p_id, BOOL p_fValue)
{
	xcCheckBox *pcb = GETCHECK(p_id);
	if (pcb)
		pcb->xSetValue(p_fValue);
}

BOOL xGetCheckbox(xID p_id)
{
	xcCheckBox *pcb = GETCHECK(p_id);
	if (pcb)
		return pcb->xGetValue();
	return FALSE;
}

void xSetRadioGroup(xID p_buttid)
{
	gButtonSys.xSetRadioGroup(p_buttid);
}

xID xGetRadioGroup(xWORD p_group)
{
	return gButtonSys.xGetRadioGroup(p_group);
}

void xClearRadioGroup(xWORD p_group)
{
	gButtonSys.xClearRadioGroup(p_group);
}

/////////////////////////////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////////////////////////////
//
// 						ICON STUFF
//
/////////////////////////////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////////////////////////////

void xSetIconImage(xID p_id, xID p_imd)
{
	xcIcon *picon;

	picon = GETICON(p_id);
	if (picon)
		picon->xSetImage(p_imd);
}

void xRequestIconRedraw(xID p_id)
{
	xcIcon *picon;

	picon = GETICON(p_id);
	if (picon)
		picon->xSetRefresh(TRUE);
}

void xDrawImageData(xID p_id, xINT p_iX, xINT p_iY)
{
	xcImage *pimage;

	pimage = GETIMAGE(p_id);
	if (pimage)
		pimage->xDraw(p_iX,p_iY);
}


/////////////////////////////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////////////////////////////
//
// 						FONT STUFF
//
/////////////////////////////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////////////////////////////

xINT xMeasureTextWidthForFont(char *str, xID fontid)
{
	return gFontList.xGetStringLength(str,fontid);
}

xINT xMeasureTextHeightForFont(char *str, xID fontid)
{
	return gFontList.xGetStringHeight(str,fontid);
}

void xSetFont(xID id, xWORD col0, xWORD col1, xWORD col2, xWORD style)
{
	gFontList.xSet(id,col0,col1,col2,style);
}

void xDrawTextLeftAligned(xINT x, xINT y, char *str)
{
	gFontList.xDrawLeftAlignedText(x,y,str);
}

void xDrawTextCentered(xINT x, xINT y, char *str)
{
	gFontList.xDrawCenteredText(x,y,str);
}

void xDrawTextRightAligned(xINT x, xINT y, char *str)
{
	gFontList.xDrawRightAlignedText(x,y,str);
}

void xDrawBitmapTextLeftAligned(xID bmid, xINT x, xINT y, char *str)
{
	xcBmap *pbm = GETBM(bmid);
	if (pbm) {
		pbm->xLoad();
		gFontList.xDrawLeftAlignedText(x,y,str,pbm);
	}
}

void xDrawBitmapTextCentered(xID bmid, xINT x, xINT y, char *str)
{
	xcBmap *pbm = GETBM(bmid);
	if (pbm) {
		pbm->xLoad();
		gFontList.xDrawCenteredText(x,y,str,pbm);
	}
}

void xDrawBitmapTextRightAligned(xID bmid, xINT x, xINT y, char *str)
{
	xcBmap *pbm = GETBM(bmid);
	if (pbm) {
		pbm->xLoad();
		gFontList.xDrawRightAlignedText(x,y,str,pbm);
	}
}


/////////////////////////////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////////////////////////////
//
// 						STRING STUFF
//
/////////////////////////////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////////////////////////////

void xSetLabelText(xID p_id, char *p_szText)
{
	xcStrv *pstrv;

	pstrv = GETSTRV(p_id);
	if (pstrv) 
		pstrv->xSetText(p_szText);
}

void xSetFormattedLabelText(xID p_id, char *p_szFmt, ...)
{
	va_list marker;
	xcStrv *pstrv;
	char text[64];

	pstrv = GETSTRV(p_id);
	if (!pstrv) return;

	va_start( marker, p_szFmt );
	vsprintf(text,p_szFmt,marker);
	pstrv->xSetText(text);
	va_end(marker);
}

void xSetLabelTextColors(xID p_id, xWORD col0, xWORD col1, xWORD col2)
{
	xcStrv *pstrv;

	pstrv = GETSTRV(p_id);
	if (!pstrv) return;

	pstrv->xSetColor(col0,col1,col2);
}


void xSetDocString(xID p_id, char *p_szText)
{
	xcDoc *pdoc = GETDOC(p_id);
	if (!pdoc) return;
	pdoc->xSetString(p_szText);
}

void xSetDocFile(xID p_id, char *p_szFile, xID p_idPath)
{
	xcDoc *pdoc = GETDOC(p_id);
	if (!pdoc) return;
	pdoc->xSetFile(p_szFile,p_idPath);
}

void xDocNextPage(xID p_id)
{
	xcDoc *pdoc = GETDOC(p_id);
	if (!pdoc) return;
	pdoc->xNextPage();
}

void xDocPrevPage(xID p_id)
{
	xcDoc *pdoc = GETDOC(p_id);
	if (!pdoc) return;
	pdoc->xGoToPreviousPage();
}



/////////////////////////////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////////////////////////////
//
// 						COMMS STUFF
//
/////////////////////////////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////////////////////////////

xWORD xCommPlayerCount(void)
{
	return gComm.xGetPlayerCount();
}

xWORD xCommLocalPlayerSlot(void)
{
	return gComm.xGetLocalPlayerSlot();
}

void xSendData(xWORD nMessage, void *p_pData, xWORD p_nSize)
{
	gComm.xSendData(nMessage,p_pData,p_nSize);
}

void xPollGameCommunications(void)
{
	gComm.xPollChannelMessages();
}

void xPollGameCommunicationsBatch(void)
{
	for (xWORD i=0; i<16; i++)
		gComm.xPollChannelMessages();
}


/////////////////////////////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////////////////////////////
//
// 						BITMAP STUFF
//
/////////////////////////////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////////////////////////////

BOOL xLoadPic(xID p_id)
{
	xcBmap *pbm = GETBM(p_id);
	if (!pbm) return FALSE;
	if (pbm->xLoad()) return FALSE;
	return TRUE;
}

void xUnloadPic(xID p_id)
{
	xcBmap *pbm = GETBM(p_id);
	if (!pbm) return;
	pbm->xUnload();
}

void xShowPic(char *p_file, xID p_pathId, xINT p_iX, xINT p_iY)
{
	xcBmap bm;
	bm.xInit(0,p_file,p_pathId,FALSE,0,0,0);
	bm.xBlitScr(0,0,-1,-1, p_iX, p_iY);
}

void xShowTransPic(char *p_file, xID p_pathId, xINT p_iX, xINT p_iY)
{
	xcBmap bm;
	bm.xInit(0,p_file,p_pathId,TRUE,0,0,0);
	bm.xBlitTransparentToScreen(0,0,-1,-1, p_iX, p_iY);
}

void xSetBmapName(xID p_id, char *p_name, xID p_pathId)
{
	xcBmap *pbm = GETBM(p_id);
	if (!pbm) return;
	pbm->xSetFile(p_name,p_pathId);
}

void xBlit(xID p_src, xINT p_ix, xINT p_iy, xINT p_iw, xINT p_ih, xID p_dest, xINT p_idx, xINT p_idy)
{
	xcBmap *psbm = GETBM(p_src);
	xcBmap *pdbm = GETBM(p_dest);
	if (!psbm || !pdbm) return;
	psbm->xBlit(p_ix,p_iy,p_iw,p_ih,pdbm,p_idx,p_idy);
}

void xBlitScr(xID p_src, xINT p_ix, xINT p_iy, xINT p_iw, xINT p_ih, xINT p_idx, xINT p_idy)
{
	xcBmap *psbm = GETBM(p_src);
	if (!psbm) return;
	psbm->xBlitScr(p_ix,p_iy,p_iw,p_ih,p_idx,p_idy);
}

void xBlitFromScr(xID p_src, xINT p_ix, xINT p_iy, xINT p_iw, xINT p_ih, xINT p_idx, xINT p_idy)
{
	xcBmap *psbm = GETBM(p_src);
	if (!psbm) return;
	psbm->xBlitFromScr(p_ix,p_iy,p_iw,p_ih,p_idx,p_idy);
}


void xBlitTransparent(xID p_src, xINT p_ix, xINT p_iy, xINT p_iw, xINT p_ih, xID p_dest, xINT p_idx, xINT p_idy)
{
	xcBmap *psbm = GETBM(p_src);
	xcBmap *pdbm = GETBM(p_dest);
	if (!psbm || !pdbm) return;
	psbm->xBlitTransparent(p_ix,p_iy,p_iw,p_ih,pdbm,p_idx,p_idy);
}

void xBlitTransparentToScreen(xID p_src, xINT p_ix, xINT p_iy, xINT p_iw, xINT p_ih, xINT p_idx, xINT p_idy)
{
	xcBmap *psbm = GETBM(p_src);
	if (!psbm) return;
	psbm->xBlitTransparentToScreen(p_ix,p_iy,p_iw,p_ih,p_idx,p_idy);
}

void xWriteBMP(xID p_id, char *file, xINT p_ix, xINT p_iy, xINT p_iw, xINT p_ih)
{
	xcBmap *pbm = GETBM(p_id);
	if (!pbm) return;
	
	pbm->xLoad();
	if (p_ix < 0) {
		pbm->xWriteBMP(file);
	} else {
		RECT rect;
		rect.left   = p_ix;
		rect.top    = p_iy;
		rect.right  = p_ix + p_iw -1;
		rect.bottom = p_iy + p_ih -1;
		pbm->xWriteBMP(file,&rect);
	}	
}

void xScreenCapture(void)
{
	xINT w=gResolutionX;
	xINT h=gResolutionY;

	// Find a filename
	xcFile f;
	xWORD i;
	char fname[40];
	for (i=0;i<10000;i++) {
		sprintf(fname,"SCR_%04d.BMP",i);
		f.xSetName(fname);
		if (!f.xExists()) break;
	}
	if (i >= 10000) return;

	xcBmap pbm;
	pbm.xInit(w,h);
	pbm.xLoad();
	pbm.xBlitFromScrAbs(0,0,w,h-1,0,0);
	pbm.xWriteBMP(fname);
	pbm.xUnload();
	
}

void xSlidePic(xID p_id, xWORD p_nDirection, xWORD p_nCount, xWORD p_nReplaceColor)
{
	xcBmap *pbm = GETBM(p_id);
	if (!pbm) return;

	pbm->xSlide(p_nDirection,p_nCount,p_nReplaceColor);
}



/////////////////////////////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////////////////////////////
//
// 						LISTBOX STUFF
//
/////////////////////////////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////////////////////////////

void xAddListboxData(xID p_id, char *p_data)
{
	xcListboxTxt *plb = GETLBOXTXT(p_id);
	if (plb)
		plb->xAddData(p_data);
}
void xAddListboxData_NoUpdate(xID p_id, char *p_data)
{
	xcListboxTxt *plb = GETLBOXTXT(p_id);
	if (plb)
		plb->xAddData_NoUpdate(p_data);
}
void xResetListboxData(xID p_id)
{
	xcListbox *plb = GETLBOX(p_id);
	if (plb)
		plb->xResetData();
}

xWORD xGetListboxSelection(xID p_id)
{
	xcListbox *plb = GETLBOX(p_id);
	if (plb) {	  	
		return plb->xGetCurrent();
	}
	return -1;
}

void xSetListboxSelection(xID p_id, xWORD p_nSel)
{
	xcListbox *plb = GETLBOX(p_id);
	if (plb) {	  	
		plb->xSetCurrent(p_nSel);
	}
	return;
}

char *xGetListboxText(xID p_id, xWORD p_pos)
{
	static char text[80];
	text[0] = 0;
	xcListboxTxt *plb = GETLBOXTXT(p_id);
	if (plb) {
		xWORD pos;
		pos = (p_pos < 0) ? plb->xGetCurrent() : p_pos;
		plb->xGetData(pos,text);
		return text;

	}
	return text;
}


/////////////////////////////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////////////////////////////
//
// 						SCROLLBARS
//
/////////////////////////////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////////////////////////////

void xSetScrollbarRange(xID p_id, xWORD p_nMin, xWORD p_nMax)
{
	xcScrollbar *psb;

	psb = GETSBAR(p_id);
	if (psb) {
		psb->xSetRange(p_nMin, p_nMax);
	}
}

void xSetScrollbarPage(xID p_id, xWORD p_nPage)
{
	xcScrollbar *psb;

	psb = GETSBAR(p_id);
	if (psb) {
		psb->xSetPage(p_nPage);
	}
}

void xSetScrollbar(xID p_id, xWORD p_nValue)
{
	xcScrollbar *psb;

	psb = GETSBAR(p_id);
	if (psb) {
		psb->xSetValue(p_nValue);
	}
}

xWORD xGetScrollbar(xID p_id)
{
	xcScrollbar *psb;

	psb = GETSBAR(p_id);
	if (psb) {
		return psb->xGetValue();
	}
	return 0;
}

void xEnableScrollbar(xID p_id)
{
	xcScrollbar *psb;

	psb = GETSBAR(p_id);
	if (psb) {
		psb->xEnable();
	}
}

void xDisableScrollbar(xID p_id)
{
	xcScrollbar *psb;

	psb = GETSBAR(p_id);
	if (psb) {
		psb->xDisable();
	}
}

/////////////////////////////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////////////////////////////
//
// 						DIALOG/SCREEN STUFF
//
/////////////////////////////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////////////////////////////

void xGetDialogCentreCoords(xID p_id, xINT p_iX, xINT p_iY, xINT *p_piX, xINT *p_piY)
{
	xrDLOG rdlg;


 	*p_piX = p_iX;	
	*p_piY = p_iY;	

	if (!gResource.xRead(xk_RT_DLOG,0,p_id,&rdlg)) {
			return;
	}

	*p_piX = p_iX - rdlg.lWidth/2;	
	*p_piY = p_iY - rdlg.lHeight/2;	
	gSage.xModifyForBaseOffset(p_piX, p_piY);
	gDisplay.xModifyForOffset(p_piX, p_piY);

	if (*p_piX < 8)	*p_piX = 8;
	if (*p_piY < 8)	*p_piY = 8;
	if (*p_piX + rdlg.lWidth > gSage.xGetResolutionX() - 8) *p_piX = gSage.xGetResolutionX() - 8 - rdlg.lWidth;
	if (*p_piY + rdlg.lHeight > gSage.xGetResolutionY() - 8) *p_piY = gSage.xGetResolutionY() - 8 - rdlg.lHeight;

}

void xOpenDialog(xID p_id,
				 xWORD  (*p_pfnEvent)(xcEvent *p_e),
				 void  (*p_pfnLegal)(void),
				 void  (*p_pfnCursor)(xINT x, xINT y, xWORD p_nFlags),
				 void  (*p_pfnPrePost)(xWORD p_nFlags),
				 void  (*p_pfnDraw)(xID p_id, xINT p_ix, xINT p_iY, xINT p_iData))
{
	gDisplay.xOpenDialog(p_id,p_pfnEvent,p_pfnLegal,p_pfnCursor,p_pfnPrePost,p_pfnDraw);
	return;
}

void xOpenDialogAt(xID p_id, xINT p_iX, xINT p_iY,
				   xWORD  (*p_pfnEvent)(xcEvent *p_e),
				   void  (*p_pfnLegal)(void),
				   void  (*p_pfnCursor)(xINT x, xINT y, xWORD p_nFlags),
				   void  (*p_pfnPrePost)(xWORD p_nFlags),
				   void  (*p_pfnDraw)(xID p_id, xINT p_ix, xINT p_iY, xINT p_iData))
{
	gDisplay.xOpenDialog(p_id,p_pfnEvent,p_pfnLegal,p_pfnCursor,p_pfnPrePost,p_pfnDraw,p_iX,p_iY);
	return;
}

void xCloseDialog(void)
{
	gDisplay.xCloseDialog();
}

void xOpenScreen(xID p_id,
					xWORD  (*p_pfnEvent)(xcEvent *p_e),
					void  (*p_pfnLegal)(void),
					void  (*p_pfnCursor)(xINT x, xINT y, xWORD p_nFlags),
					void  (*p_pfnPrePost)(xWORD p_nFlags),
					void  (*p_pfnDraw)(xID p_id, xINT p_ix, xINT p_iY, xINT p_iData))
{
	gDisplay.xOpenScreen(p_id,p_pfnEvent,p_pfnLegal,p_pfnCursor,p_pfnPrePost,p_pfnDraw);
	return;
}

void xCloseScreen(void)
{
	gDisplay.xCloseScreen();
}


/////////////////////////////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////////////////////////////
//
// 						FILE STUFF
//
/////////////////////////////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////////////////////////////

#define kl_MAXFILE 4

static xcFile l_file[kl_MAXFILE];
static BOOL   l_fileUsed[kl_MAXFILE] = {FALSE,FALSE,FALSE,FALSE};

xFHANDLE xFileOpen(char *name, short mode)
{
	short i;

	for (i=0;i<kl_MAXFILE;i++) {
		if (!l_fileUsed[i]) break;
	}
	if (i >= kl_MAXFILE) return (xFHANDLE) -1;

	if (l_file[i].xOpen(name,mode)) {
		l_fileUsed[i] = TRUE;
		return (xFHANDLE) i;
	}
	return (xFHANDLE) -1;
}

void xFileClose(xFHANDLE fh)
{
	short i = (short) fh;

	if (!l_fileUsed[i]) return;
	l_file[i].xClose();
	l_fileUsed[i] = FALSE;
}

xDWORD xFileRead(xFHANDLE fh, void *pmem, xDWORD size)
{
	short i = (short) fh;

	if (!l_fileUsed[i]) return 0;
	return l_file[i].xRead(pmem,size);
}

xDWORD xFileWrite(xFHANDLE fh, void *pmem, xDWORD size)
{
	short i = (short) fh;

	if (!l_fileUsed[i]) return 0;
	return l_file[i].xWrite(pmem,size);
}

xDWORD xFileSeek(xFHANDLE fh, xDWORD posn, xWORD from)
{
	short i = (short) fh;

	if (!l_fileUsed[i]) return 0;
	return l_file[i].xSeek(posn,from);
}

xDWORD xFileLength(xFHANDLE fh)
{
	short i = (short) fh;

	if (!l_fileUsed[i]) return 0;
	return l_file[i].xLength();
}

BOOL xFileExists(char *name)
{
	xcFile f(name);
	return (f.xExists());
}

BOOL xFileDelete(char *name)
{
	xcFile f(name);
	return (f.xDelete());
}
