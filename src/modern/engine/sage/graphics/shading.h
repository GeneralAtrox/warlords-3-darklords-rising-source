// xshade.h

extern void xDarken(RECT *p_pRect);
extern void xDarken(INT p_iX, xINT p_iY, xINT p_iW, xINT p_iH);
extern void xDarkenBM(xID p_idBmap, RECT *p_pRect);
extern void xDarkenBM(xID p_idBmap, INT p_iX, xINT p_iY, xINT p_iW, xINT p_iH);

extern void xLighten(RECT *p_pRect);
extern void xLighten(INT p_iX, xINT p_iY, xINT p_iW, xINT p_iH);
extern void xLightenBM(xID p_idBmap, RECT *p_pRect);
extern void xLightenBM(xID p_idBmap, INT p_iX, xINT p_iY, xINT p_iW, xINT p_iH);

extern void xBlitDarken(xID p_src, xINT p_ix, xINT p_iy, xINT p_iw, xINT p_ih, xID p_dest, xINT p_idx, xINT p_idy);
extern void xBlitDarkenedTransparent(xID p_src, xINT p_ix, xINT p_iy, xINT p_iw, xINT p_ih, xID p_dest, xINT p_idx, xINT p_idy);
extern void xBlitScrDarken(xID p_src, xINT p_ix, xINT p_iy, xINT p_iw, xINT p_ih, xINT p_idx, xINT p_idy);
extern void xBlitDarkenedTransparentToScreen(xID p_src, xINT p_ix, xINT p_iy, xINT p_iw, xINT p_ih, xINT p_idx, xINT p_idy);

extern void xBlitLighten(xID p_src, xINT p_ix, xINT p_iy, xINT p_iw, xINT p_ih, xID p_dest, xINT p_idx, xINT p_idy);
extern void xBlitLightenedTransparent(xID p_src, xINT p_ix, xINT p_iy, xINT p_iw, xINT p_ih, xID p_dest, xINT p_idx, xINT p_idy);
extern void xBlitScrLighten(xID p_src, xINT p_ix, xINT p_iy, xINT p_iw, xINT p_ih, xINT p_idx, xINT p_idy);
extern void xBlitLightenedTransparentToScreen(xID p_src, xINT p_ix, xINT p_iy, xINT p_iw, xINT p_ih, xINT p_idx, xINT p_idy);

extern void xMaskDarken(xID p_src, xINT p_ix, xINT p_iy, xINT p_iw, xINT p_ih, xID p_dest, xINT p_idx, xINT p_idy);
extern void xMaskScrDarken(xID p_src, xINT p_ix, xINT p_iy, xINT p_iw, xINT p_ih, xID p_dest, xINT p_idx, xINT p_idy);
extern void xMaskLighten(xID p_src, xINT p_ix, xINT p_iy, xINT p_iw, xINT p_ih, xID p_dest, xINT p_idx, xINT p_idy);
extern void xMaskScrLighten(xID p_src, xINT p_ix, xINT p_iy, xINT p_iw, xINT p_ih, xID p_dest, xINT p_idx, xINT p_idy);
