// xfont.h
      
#define xk_LEFT   0
#define xk_CENTRE 1
#define xk_RIGHT  2 

#define xk_FONTNORMAL    0x00
#define xk_FONTSHADOW    0x01
#define xk_FONTTOPSHADOW 0x02    
#define xk_FONTTRICOLOR  0x20 
                  
#define xk_MAX_FONTS     8
                               
class xcFont 
{
	public:
		xcFont(void);
		~xcFont(void);

		xWORD xCreate(xID p_idFont, char *p_szName, xWORD p_nSize);
		void  xDestroy(void);
		xID   xGetId(void);
		HFONT xGetHandle(void);

	private:
		xID	  m_idFont;
		char  m_szName[32];
		xWORD m_nSize;
		HFONT m_hFont;
		BOOL  m_fLoaded;
};  

inline xID xcFont::xGetId(void)
{
	return m_idFont;
} 

inline HFONT xcFont::xGetHandle(void)
{
	return m_hFont;
} 



class xcFontList
{
	public:
		xcFontList(void);
		~xcFontList(void);

		xWORD  xInit(void);

		void   xSet(xID p_idFont, xWORD p_nColor0, xWORD p_nColor1, xWORD p_nColor2, xWORD p_nStyle);
		void   xSetId(xID p_idFont);
		void   xSetColor(xWORD p_nColor0, xWORD p_nColor1, xWORD p_nColor2);
		void   xSetStyle(xWORD p_nStyle);

		xcFont *xGet(xID p_idFont);
		xWORD  xAdd(xID p_idFont, char *p_szName, xWORD p_nSize);
		void   xRemove(xID p_idFont);

		void   xDrawLeftAlignedText(xINT p_iX, xINT p_iY, char *p_szString, xcBmap *p_pbm=NULL);
		void   xDrawRightAlignedText(xINT p_iX, xINT p_iY, char *p_szString, xcBmap *p_pbm=NULL);
		void   xDrawCenteredText(xINT p_iX, xINT p_iY, char *p_szString, xcBmap *p_pbm=NULL);

		xINT   xGetStringLength(char *p_szString, xID p_idFont=-1);
 		xINT   xGetStringHeight(char *p_szString, xID p_idFont=-1);

	private:
		xcFont	 m_afontList[xk_MAX_FONTS];
		BOOL	 m_afUsed[xk_MAX_FONTS];
		xWORD    m_nCurrInd;
		xWORD    m_nStyle;
		xWORD    m_nColor0;
		xWORD    m_nColor1;
		xWORD    m_nColor2;
		

		xWORD xGetIndex(xID p_idFont);
		void  xDraw(HFONT hfont, xINT iX, xINT iY, char *lpszString, 
					  xWORD nColor0, xWORD nColor1, xWORD nColor2,
					  xWORD nStyle, xWORD nJustify, HDC hdc=0);

};

inline void xcFontList::xSetStyle(xWORD p_nStyle)
{
	m_nStyle = p_nStyle;
}

inline void xcFontList::xSetColor(xWORD p_nColor0, xWORD p_nColor1, xWORD p_nColor2)
{
	m_nColor0 = p_nColor0;
	m_nColor1 = p_nColor1;
	m_nColor2 = p_nColor2;
}

extern xcFontList gFontList;
                               

