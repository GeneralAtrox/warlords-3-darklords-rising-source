// ximag.h

class xcImageList;

class xcImage
{
	friend xcImageList;

	public:
		xcImage(void);
		~xcImage(void);

		void xWhere(xINT *p_piX, xINT *p_piY);
		void xWhere(xINT *p_piX, xINT *p_piY, xINT *p_piWidth, xINT *p_piHeight);
		void xWhere(RECT *p_prect);
		void xWhere(POINT *p_ppoint);
		void xWhere(POINT *p_ppoint, SIZE *p_psize);

		void xSize(xINT *p_piWidth, xINT *p_piHeight);
		void xSize(SIZE *p_psize);

		void xDraw(POINT *p_ppoint, xID p_idIcon = -1);
		void xDraw(xINT p_iX, xINT p_iY, xID p_idIcon = -1);

		BOOL xIsTransparent(void);
		BOOL xIsUserDrawn(void);
		xID  xGetBitmap(void);
		xID  xGetID(void);

	private:
		xID  m_id;
		xINT m_iX;
		xINT m_iY;
		xINT m_iWidth;
		xINT m_iHeight;
		BOOL m_fTransparent;
		BOOL m_fUserDrawn;
		xID  m_idBitmap;
};

inline BOOL xcImage::xIsTransparent(void) { return m_fTransparent; }
inline BOOL xcImage::xIsUserDrawn(void)   { return m_fUserDrawn; }
inline xID  xcImage::xGetBitmap(void)     { return m_idBitmap; }
inline xID  xcImage::xGetID(void)         { return m_id; }


class xcImageList : public xcList
{
	public:
		xcImageList(void);
		~xcImageList(void);

		xWORD xInit(void);

		xcImage *xGetImage(xID p_id);

	private:

};

extern xcImageList gImageList;

#define GETIMAGE(id) gImageList.xGetImage(id)
