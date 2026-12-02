// xscreen.h

class xcScreen : public xcView
{
	public:
		xcScreen(void);
		~xcScreen(void);

		xID  xGetScreenID(void);
		xID  xGetBitmapID(void);
		void xSetScreenID(xID p_id);
		void xSetBitmapID(xID p_id);

		void xGetSize(xINT *p_piW, xINT *p_piH);
		void xGetSize(SIZE *p_pSize);
		void xSetSize(xINT p_iW, xINT p_iH);
		void xSetSize(SIZE *p_pSize);
		xINT xGetWidth(void);
		xINT xGetHeight(void);

	private:
		xID m_idScreen;
		xID m_idBmap;
		xINT m_iWidth;
		xINT m_iHeight;
};

xID  inline xcScreen::xGetScreenID(void) {return m_idScreen;}
xID  inline xcScreen::xGetBitmapID(void) {return m_idBmap;}
void inline xcScreen::xSetScreenID(xID p_id) {m_idScreen = p_id;}
void inline xcScreen::xSetBitmapID(xID p_id) {m_idBmap = p_id;}

void inline xcScreen::xGetSize(xINT *p_piW, xINT *p_piH) {*p_piW=m_iWidth; *p_piH=m_iHeight;}
void inline xcScreen::xGetSize(SIZE *p_pSize) {p_pSize->cx=m_iWidth; p_pSize->cy=m_iHeight;}
void inline xcScreen::xSetSize(xINT p_iW, xINT p_iH) {m_iWidth=p_iW; m_iHeight=p_iH;}
void inline xcScreen::xSetSize(SIZE *p_pSize) {m_iWidth=p_pSize->cx; m_iHeight=p_pSize->cy;}
xINT inline xcScreen::xGetWidth(void) {return m_iWidth;}
xINT inline xcScreen::xGetHeight(void) {return m_iHeight;}

