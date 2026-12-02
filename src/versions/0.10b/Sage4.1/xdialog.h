// xdialog.h

class xcDialog : public xcView
{
	public:
		xcDialog(void);
		~xcDialog(void);

		void xGetGlobalCentreCoords(xINT p_iX, xINT p_iY, xINT *p_piX, xINT *p_piY);

		xID  xGetDialogID(void);
		xID  xGetBitmapID(void);
		void xSetDialogID(xID p_id);
		void xSetBitmapID(xID p_id);

		void xGetDialogPos(xINT *p_piX, xINT *p_piY);
		void xGetDialogPos(POINT *p_pPoint);
		void xSetDialogPos(xINT p_iX, xINT p_iY);
		void xSetDialogPos(POINT *p_pPoint);
		xINT xGetX(void);
		xINT xGetY(void);

		void xGetSize(xINT *p_piW, xINT *p_piH);
		void xGetSize(SIZE *p_pSize);
		void xSetSize(xINT p_iW, xINT p_iH);
		void xSetSize(SIZE *p_pSize);
		xINT xGetWidth(void);
		xINT xGetHeight(void);
		BOOL xIsTransparent(void);
		void xSetTransparent(BOOL p_fTrans);

		void xDropShadow(void);
		void xLightenBehind(void);

	private:
		xID m_idDialog;
		xID m_idBmap;
		xINT m_iX;
		xINT m_iY;
		xINT m_iWidth;
		xINT m_iHeight;
		BOOL m_fTransparent;
};

xID  inline xcDialog::xGetDialogID(void) {return m_idDialog;}
xID  inline xcDialog::xGetBitmapID(void) {return m_idBmap;}
void inline xcDialog::xSetDialogID(xID p_id) {m_idDialog = p_id;}
void inline xcDialog::xSetBitmapID(xID p_id) {m_idBmap = p_id;}

void inline xcDialog::xGetDialogPos(xINT *p_piX, xINT *p_piY) {*p_piX=m_iX; *p_piY=m_iY;}
void inline xcDialog::xGetDialogPos(POINT *p_pPoint) {p_pPoint->x=m_iX; p_pPoint->y=m_iY;}
void inline xcDialog::xSetDialogPos(xINT p_iX, xINT p_iY) {m_iX=p_iX; m_iY=p_iY;}
void inline xcDialog::xSetDialogPos(POINT *p_pPoint) {m_iX=p_pPoint->x; m_iY=p_pPoint->y;}
xINT inline xcDialog::xGetX(void) {return m_iX;}
xINT inline xcDialog::xGetY(void) {return m_iY;}

void inline xcDialog::xGetSize(xINT *p_piW, xINT *p_piH) {*p_piW=m_iWidth; *p_piH=m_iHeight;}
void inline xcDialog::xGetSize(SIZE *p_pSize) {p_pSize->cx=m_iWidth; p_pSize->cy=m_iHeight;}
void inline xcDialog::xSetSize(xINT p_iW, xINT p_iH) {m_iWidth=p_iW; m_iHeight=p_iH;}
void inline xcDialog::xSetSize(SIZE *p_pSize) {m_iWidth=p_pSize->cx; m_iHeight=p_pSize->cy;}
xINT inline xcDialog::xGetWidth(void) {return m_iWidth;}
xINT inline xcDialog::xGetHeight(void) {return m_iHeight;}

BOOL inline xcDialog::xIsTransparent(void) {return m_fTransparent;}
void inline xcDialog::xSetTransparent(BOOL p_fTrans) {m_fTransparent = p_fTrans;}





