// xprim.h

extern void xSetPixel(xINT p_iX, xINT p_iY);
extern void xSetPixel(xINT p_iX, xINT p_iY, xWORD p_nColor);
extern void xSetPixelBM(xID p_idBmap, xINT p_iX, xINT p_iY);
extern void xSetPixelBM(xID p_idBmap, xINT p_iX, xINT p_iY, xWORD p_nColor);
extern xWORD xGetPixel(xINT p_iX, xINT p_iY);
extern xWORD xGetPixelBM(xID p_idBmap, xINT p_iX, xINT p_iY);

extern void xLine(xINT p_iX, xINT p_iY, xINT p_iX2, xINT p_iY2);
extern void xLine(xINT p_iX, xINT p_iY, xINT p_iX2, xINT p_iY2, xWORD p_nColor);
extern void xLineBM(xID p_idBmap, xINT p_iX, xINT p_iY, xINT p_iX2, xINT p_iY2);
extern void xLineBM(xID p_idBmap, xINT p_iX, xINT p_iY, xINT p_iX2, xINT p_iY2, xWORD p_nColor);

extern void xDrawRect(xINT p_iX, xINT p_iY, xINT p_iW, xINT p_iH);
extern void xDrawRect(xINT p_iX, xINT p_iY, xINT p_iW, xINT p_iH, xWORD p_nColor);
extern void xDrawRectBM(xID p_idBmap, xINT p_iX, xINT p_iY, xINT p_iW, xINT p_iH);
extern void xDrawRectBM(xID p_idBmap, xINT p_iX, xINT p_iY, xINT p_iW, xINT p_iH, xWORD p_nColor);
extern void xDrawRect(RECT *p_prect);
extern void xDrawRect(RECT *p_prect, xWORD p_nColor);
extern void xDrawRectBM(xID p_idBmap, RECT *p_prect);
extern void xDrawRectBM(xID p_idBmap, RECT *p_prect, xWORD p_nColor);

extern void xFillRect(xINT p_iX, xINT p_iY, xINT p_iW, xINT p_iH);
extern void xFillRect(xINT p_iX, xINT p_iY, xINT p_iW, xINT p_iH, xWORD p_nColor);
extern void xFillRectBM(xID p_idBmap, xINT p_iX, xINT p_iY, xINT p_iW, xINT p_iH);
extern void xFillRectBM(xID p_idBmap, xINT p_iX, xINT p_iY, xINT p_iW, xINT p_iH, xWORD p_nColor);
extern void xFillRect(RECT *p_prect);
extern void xFillRect(RECT *p_prect, xWORD p_nColor);
extern void xFillRectBM(xID p_idBmap, RECT *p_prect);
extern void xFillRectBM(xID p_idBmap, RECT *p_prect, xWORD p_nColor);

extern void xShadowRect(xINT p_iX, xINT p_iY, xINT p_iW, xINT p_iH, xWORD p_nColor, xWORD p_nColor2);
extern void xShadowRectBM(xID p_idBmap, xINT p_iX, xINT p_iY, xINT p_iW, xINT p_iH, xWORD p_nColor, xWORD p_nColor2);
extern void xShadowRect(RECT *p_prect, xWORD p_nColor, xWORD p_nColor2);
extern void xShadowRectBM(xID p_idBmap, RECT *p_prect, xWORD p_nColor, xWORD p_nColor2);

extern void xSetColor(xWORD p_nColor);
extern xWORD xGetColor(void);

//......................................LINE.......................................

typedef struct {
		long lId;
		long lX1;
		long lY1;
		long lX2;
		long lY2;
		BOOL fVisible;
		long lColor0;		
} xrLINE;

class xcLine : public xcViewObj 
{
	public:
		xcLine(void);
		~xcLine(void);

		void xDraw(void);
		xBOOL xLoad(xcFile *f);

	private:
		xWORD m_nColor0;

};


//......................................RECT.......................................

typedef struct {
		long lId;
		long lX1;
		long lY1;
		long lX2;
		long lY2;
		BOOL fVisible;
		long lColor0;		
} xrRECT;

class xcRect : public xcViewObj 
{
	public:
		xcRect(void);
		~xcRect(void);

		void xDraw(void);
		xBOOL xLoad(xcFile *f);

	private:
		xWORD m_nColor0;

};

//.................................FILLED RECT...............................

typedef struct {
		long lId;
		long lX1;
		long lY1;
		long lX2;
		long lY2;
		BOOL fVisible;
		long lColor0;		
} xrFILLEDRECT;

class xcFilledRect : public xcViewObj 
{
	public:
		xcFilledRect(void);
		~xcFilledRect(void);

		void xDraw(void);
		xBOOL xLoad(xcFile *f);

	private:
		xWORD m_nColor0;

};

//................................SHADOW RECT................................

typedef struct {
		long lId;
		long lX1;
		long lY1;
		long lX2;
		long lY2;
		BOOL fVisible;
		long lColor0;		
		long lColor1;		
} xrSHADOWRECT;

class xcShadowRect : public xcViewObj 
{
	public:
		xcShadowRect(void);
		~xcShadowRect(void);

		void xDraw(void);
		xBOOL xLoad(xcFile *f);

	private:
		xWORD m_nColor0;
		xWORD m_nColor1;

};



