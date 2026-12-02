// xsage3.h

#define xk_GB_ANY 0x00
#define xk_GB_UP  0x01
#define xk_GB_UPDOWN 0x02

extern void xRequestButtonRedraw(xID p_id);
extern void xSetButtonState(xID p_id, xWORD p_nState);
extern xID  xGetButtonAt(xINT p_iX, xINT p_iY, xWORD p_nFlags=0);
extern void xDisableButton(xID p_id);
extern void xEnableButton(xID p_id);
extern void xGetEditorText(xID p_id, char *p_str);
extern void xSetEditorText(xID p_id, char *p_str);
extern void xSetEditorCharacterLimit(xID p_id, xWORD mc);
extern void xActivateTextEditor(xID p_id);
extern void xSetCheckbox(xID p_id, BOOL p_fValue);
extern BOOL xGetCheckbox(xID p_id);
extern void xSetRadioGroup(xID p_buttid);
extern xID  xGetRadioGroup(xWORD p_group);
extern void xClearRadioGroup(xWORD p_group);

extern void xSetIconImage(xID p_id, xID p_imd);
extern void xDrawImageData(xID p_id, xINT p_iX, xINT p_iY);
extern void xRequestIconRedraw(xID p_id);

extern void xSetLabelText(xID p_id, char *p_szText);
extern void xSetLabelTextColors(xID p_id, xWORD col0, xWORD col1=-1, xWORD col2=-1);
extern void xSetFormattedLabelText(xID p_id, char *p_szFmt, ...);
extern void xSetDocString(xID p_id, char *p_szText);
extern void xSetDocFile(xID p_id, char *p_szFile, xID p_idPath=0);
extern void xDocNextPage(xID p_id);
extern void xDocPrevPage(xID p_id);

extern xINT xMeasureTextWidthForFont(char *str, xID fontid);
extern xINT xMeasureTextHeightForFont(char *str, xID fontid);
extern void xSetFont(xID id, xWORD col0, xWORD col1, xWORD col2, xWORD style);
extern void xDrawTextLeftAligned(xINT x, xINT y, char *str);
extern void xDrawTextCentered(xINT x, xINT y, char *str);
extern void xDrawTextRightAligned(xINT x, xINT y, char *str);
extern void xDrawBitmapTextLeftAligned(xID bmid, xINT x, xINT y, char *str);
extern void xDrawBitmapTextCentered(xID bmid, xINT x, xINT y, char *str);
extern void xDrawBitmapTextRightAligned(xID bmid, xINT x, xINT y, char *str);

extern BOOL xLoadPic(xID p_id);
extern void xUnloadPic(xID p_id);
extern void xShowPic(char *p_file, xID p_pathId, xINT p_iX, xINT p_iY);
extern void xShowTransPic(char *p_file, xID p_pathId, xINT p_iX, xINT p_iY);
extern void xSetBmapName(xID p_id, char *p_name, xID p_pathId=0);
extern void xBlit(xID p_src, xINT p_ix, xINT p_iy, xINT p_iw, xINT p_ih, xID p_dest, xINT p_idx, xINT p_idy);
extern void xBlitTransparent(xID p_src, xINT p_ix, xINT p_iy, xINT p_iw, xINT p_ih, xID p_dest, xINT p_idx, xINT p_idy);
extern void xBlitScr(xID p_src, xINT p_ix, xINT p_iy, xINT p_iw, xINT p_ih, xINT p_idx, xINT p_idy);
extern void xBlitTransparentToScreen(xID p_src, xINT p_ix, xINT p_iy, xINT p_iw, xINT p_ih, xINT p_idx, xINT p_idy);
extern void xWriteBMP(xID p_id, char *file, xINT p_ix=-1, xINT p_iy=-1, xINT p_iw=-1, xINT p_ih=-1);
extern void xScreenCapture(void);
extern void xSlidePic(xID p_id, xWORD p_nDirection=0, xWORD p_nCount=1, xWORD p_nReplaceColor=10);
extern void xBlitFromScr(xID p_src, xINT p_ix, xINT p_iy, xINT p_iw, xINT p_ih, xINT p_idx, xINT p_idy);

extern xWORD xCommPlayerCount(void);
extern xWORD xCommLocalPlayerSlot(void);
extern void xSendData(xWORD nMessage, void *p_pData, xWORD p_nSize);
extern void xPollGameCommunications(void);
extern void xPollGameCommunicationsBatch(void);


extern void xAddListboxData(xID p_id, char *p_data);
extern void xAddListboxData_NoUpdate(xID p_id, char *p_data);
extern void xResetListboxData(xID p_id);
extern xWORD xGetListboxSelection(xID p_id);
extern char *xGetListboxText(xID p_id, xWORD p_pos=-1);
extern void xSetListboxSelection(xID p_id, xWORD p_nSel);

extern void xGetDialogCentreCoords(xID p_id, xINT p_iX, xINT p_iY, xINT *p_piX, xINT *p_piY);
extern void xOpenDialog(xID p_id,
					xWORD  (*p_pfnEvent)(xcEvent *p_e),
					void  (*p_pfnLegal)(void),
					void  (*p_pfnCursor)(xINT x, xINT y, xWORD p_nFlags),
					void  (*p_pfnPrePost)(xWORD p_nFlags),
					void  (*p_pfnDraw)(xID p_id, xINT p_ix, xINT p_iY, xINT p_iData));
extern void xOpenDialogAt(xID p_id, xINT p_iX, xINT p_iY,
					xWORD  (*p_pfnEvent)(xcEvent *p_e),
					void  (*p_pfnLegal)(void),
					void  (*p_pfnCursor)(xINT x, xINT y, xWORD p_nFlags),
					void  (*p_pfnPrePost)(xWORD p_nFlags),
					void  (*p_pfnDraw)(xID p_id, xINT p_ix, xINT p_iY, xINT p_iData));
extern void xCloseDialog(void);
extern void xOpenScreen(xID p_id,
					xWORD  (*p_pfnEvent)(xcEvent *p_e),
					void  (*p_pfnLegal)(void),
					void  (*p_pfnCursor)(xINT x, xINT y, xWORD p_nFlags),
					void  (*p_pfnPrePost)(xWORD p_nFlags),
					void  (*p_pfnDraw)(xID p_id, xINT p_ix, xINT p_iY, xINT p_iData));
extern void xCloseScreen(void);

extern void  xSetScrollbarRange(xID p_id, xWORD p_nMin, xWORD p_nMax);
extern void  xSetScrollbarPage(xID p_id, xWORD p_nPage);
extern void  xSetScrollbar(xID p_id, xWORD p_nValue);
extern xWORD xGetScrollbar(xID p_id);
extern void  xEnableScrollbar(xID p_id);
extern void  xDisableScrollbar(xID p_id);

extern xFHANDLE xFileOpen(char *name, short mode);
extern void     xFileClose(xFHANDLE fh);
extern xDWORD   xFileRead(xFHANDLE fh, void *pmem, xDWORD size);
extern xDWORD   xFileWrite(xFHANDLE fh, void *pmem, xDWORD size);
extern xDWORD   xFileSeek(xFHANDLE fh, xDWORD posn, xWORD from);
extern xDWORD   xFileLength(xFHANDLE fh);
extern BOOL     xFileExists(char *name);
extern BOOL     xFileDelete(char *name);
