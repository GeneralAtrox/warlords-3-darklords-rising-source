// xpal.h

#define xk_MAX_PAL 256

#define xk_PAL_START 10
#define xk_PAL_END   245
#define xk_PAL_NUM   (xk_PAL_END-xk_PAL_START+1)

#define xk_PAL_TRANS 11
#define xk_PAL_TRANS_R 255
#define xk_PAL_TRANS_G 0
#define xk_PAL_TRANS_B 255

#define xk_PF_VERYFAST 	0
#define xk_PF_FAST 		1
#define xk_PF_NORMAL 	2
#define xk_PF_SLOW  	3
#define xk_PF_VERYSLOW 	4

class xcPalette
{
	public:
		xcPalette(void);
		~xcPalette(void);

		xWORD xInit(CDirDraw *p_pDD);

		void xSetEntries(xWORD p_nStart, xWORD p_nNumber, xBYTE *p_rgb6bit);
		void xSetEntries8(xWORD p_nStart, xWORD p_nNumber, xBYTE *p_rgb8bit);
		void xGetEntries(xWORD p_nStart, xWORD p_nNumber, xBYTE *p_rgb6bit);
		void xSetColor(xWORD p_nColor, xBYTE p_bRed, xBYTE p_bGreen, xBYTE p_bBlue);
		void xGetColor(xWORD p_nColor, xBYTE *p_pbRed, xBYTE *p_pbGreen, xBYTE *p_pbBlue);

		xWORD xLoad(char *p_szFile, xID p_idPath=0);

		void xBlackPalette(void);
		
		void xFadeToBlack(xWORD p_nSpeed=xk_PF_NORMAL);
		void xFadeToPal(char *p_szFile, xID p_idPath=0, xWORD p_nSpeed=xk_PF_NORMAL);

		void xSmoothFadeToBlack(xWORD p_nDelay1000ths);
		void xSmoothFadeToGrey(xWORD p_nDelay1000ths, int p_startReg, int p_endReg);

		void xSmoothFadeToPal(char *p_szFile, xID p_idPath, xWORD p_nDelay1000ths,
			int p_dir=1, int p_startReg=0, int p_endReg=255);


		xWORD xGetClosestColor(xBYTE p_bRed, xBYTE p_bGreen, xBYTE p_bBlue, xWORD p_nDir=0);

		void xReset(void);

		xBYTE *xDarkenTable(void);
		xBYTE *xLightenTable(void);

		void xCycle(int p_nFirstIdx, int p_nNumEntries);

		IDirectDrawPalette *xGetDDPal() {return m_ddpal;}

	private:
		xBYTE m_abRGB[xk_MAX_PAL*3];
		xBYTE m_abShade[xk_MAX_PAL];
		xBYTE m_abLight[xk_MAX_PAL];
		IDirectDrawPalette *m_ddpal;

		CDirDraw *m_pDD;

		void xFade(xBYTE *p_rgb6bit, xWORD p_nSpeed);
		void xSmoothFade(xBYTE *p_rgb6bit, xWORD p_nDelay1000ths, int p_direction,
			int p_startReg, int p_endReg);
};

inline xBYTE *xcPalette::xDarkenTable(void) {return m_abShade;}
inline xBYTE *xcPalette::xLightenTable(void) {return m_abLight;}


extern xcPalette gPalette;
