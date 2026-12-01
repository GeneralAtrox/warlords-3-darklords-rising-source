// xsage3.h

#define xk_GB_ANY 0x00
#define xk_GB_UP  0x01
#define xk_GB_UPDOWN 0x02

extern void xMarkButton(xID p_id);
extern void xSetButton(xID p_id, xWORD p_nState);
extern xID  xGetButtonAt(xINT p_iX, xINT p_iY, xWORD p_nFlags=0);
extern void xDisableButton(xID p_id);
extern void xEnableButton(xID p_id);
extern void xGetStre(xID p_id, char *p_str);
extern void xSetStre(xID p_id, char *p_str);
extern void xSetStreMaxChars(xID p_id, xWORD mc);
extern void xActivateStre(xID p_id);
extern void xSetCheckbox(xID p_id, BOOL p_fValue);
extern BOOL xGetCheckbox(xID p_id);
extern void xSetRadioGroup(xID p_buttid);
extern xID  xGetRadioGroup(xWORD p_group);
extern void xClearRadioGroup(xWORD p_group);

extern void xSetImageData(xID p_id, xID p_imd);
extern void xDrawImageData(xID p_id, xINT p_iX, xINT p_iY);
extern void xMarkIcon(xID p_id);

extern void xSetStrv(xID p_id, char *p_szText);
extern void xSetStrvColor(xID p_id, xWORD col0, xWORD col1=-1, xWORD col2=-1);
extern void xSetStrvf(xID p_id, char *p_szFmt, ...);
extern void xSetDocString(xID p_id, char *p_szText);
extern void xSetDocFile(xID p_id, char *p_szFile, xID p_idPath=0);
extern void xDocNextPage(xID p_id);
extern void xDocPrevPage(xID p_id);

extern xINT xStringLengthId(char *str, xID fontid);
extern xINT xStringHeightId(char *str, xID fontid);
extern void xSetFont(xID id, xWORD col0, xWORD col1, xWORD col2, xWORD style);
extern void xStringL(xINT x, xINT y, char *str);
extern void xStringC(xINT x, xINT y, char *str);
extern void xStringR(xINT x, xINT y, char *str);
extern void xStringLBM(xID bmid, xINT x, xINT y, char *str);
extern void xStringCBM(xID bmid, xINT x, xINT y, char *str);
extern void xStringRBM(xID bmid, xINT x, xINT y, char *str);

extern BOOL xLoadPic(xID p_id);
extern void xUnloadPic(xID p_id);
extern void xShowPic(char *p_file, xID p_pathId, xINT p_iX, xINT p_iY);
extern void xShowTransPic(char *p_file, xID p_pathId, xINT p_iX, xINT p_iY);
extern void xSetBmapName(xID p_id, char *p_name, xID p_pathId=0);
extern void xBlit(xID p_src, xINT p_ix, xINT p_iy, xINT p_iw, xINT p_ih, xID p_dest, xINT p_idx, xINT p_idy);
extern void xTrans(xID p_src, xINT p_ix, xINT p_iy, xINT p_iw, xINT p_ih, xID p_dest, xINT p_idx, xINT p_idy);
extern void xBlitScr(xID p_src, xINT p_ix, xINT p_iy, xINT p_iw, xINT p_ih, xINT p_idx, xINT p_idy);
extern void xTransScr(xID p_src, xINT p_ix, xINT p_iy, xINT p_iw, xINT p_ih, xINT p_idx, xINT p_idy);
extern void xWriteBMP(xID p_id, char *file, xINT p_ix=-1, xINT p_iy=-1, xINT p_iw=-1, xINT p_ih=-1);
extern void xScreenCapture(void);
extern void xSlidePic(xID p_id, xWORD p_nDirection=0, xWORD p_nCount=1, xWORD p_nReplaceColor=10);
extern void xBlitFromScr(xID p_src, xINT p_ix, xINT p_iy, xINT p_iw, xINT p_ih, xINT p_idx, xINT p_idy);

extern xWORD xCommPlayerNumber(void);
extern xWORD xCommMyNumber(void);
extern void xSendData(xWORD nMessage, void *p_pData, xWORD p_nSize);
extern void xCommUpdate(void);
extern void xCommUpdateAll(void);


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
