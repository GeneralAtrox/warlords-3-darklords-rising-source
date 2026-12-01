// xstring.h

typedef struct {
		long lId;
		long lX;
		long lY;
		BOOL fVisible;
		long lColor0;		
		long lColor1;		
		long lColor2;		
		long lFont;		
		long lJustify;
		long lStyle;
		char szText[64];		
} xrSTRC;

typedef struct {
		long lId;
		long lX;
		long lY;
		BOOL fVisible;
		long lColor0;		
		long lColor1;		
		long lColor2;		
		long lFont;		
		long lJustify;
		long lStyle;
} xrSTRV;

class xcStrc : public xcViewObj
{
	public:
		xcStrc(void);
		~xcStrc(void);
	
		void xDraw(void);
		xBOOL xLoad(xcFile *f);

	protected:	
		xINT  m_iX;
		xINT  m_iY;
		xWORD m_nJustify;
		xWORD m_nStyle;
		char  m_szText[64];
		xWORD m_nColor0;
		xWORD m_nColor1;
		xWORD m_nColor2;
		xID   m_idFont;
};

class xcStrv : public xcStrc
{
	public:
		xcStrv(void);
		~xcStrv(void);

		void xDraw(void);
		xBOOL xLoad(xcFile *f);

		void xMove(xINT p_iX, xINT p_iY);
		void xSetText(char *p_szText);
		void xFormat(char *p_szText, ...);
		void xSetColor(xWORD p_nColor0, xWORD p_nColor1=-1, xWORD p_nColor2=-1); 
};
