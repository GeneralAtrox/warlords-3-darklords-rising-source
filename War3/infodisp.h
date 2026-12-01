// infodisp.h

#define ID_BLANK 0
#define ID_STACK 1


typedef struct {
	xWORD nNumArmies;
	xWORD nArmy[MAXGROUP];
	xWORD nMove[MAXGROUP];
	xWORD nStrength[MAXGROUP];
	xWORD nGroup[MAXGROUP];
	xBOOL fSelected[MAXGROUP];
	xWORD nGroupOn[MAXGROUP];
	xBOOL fBoat[MAXGROUP];
	xBOOL fGrouped;
	xBYTE bMoveBonus;
	xBYTE bStatus;
	xWORD nGroupMove;
} IASTACK;

typedef struct {
	xWORD nMode;
	xWORD nGold;
	xWORD nMana;
	union {
		IASTACK    Stack;
	} Data;
} INFO_AREA;


class cInfoDisplay 
{
	public:
		cInfoDisplay(void);
		~cInfoDisplay(void);

		void Init(xWORD p_nX, xWORD p_nY, xWORD p_nWidth, xWORD p_nHeight);
		xWORD GetMode(void);
		void  SetMode(xWORD p_nMode, char *p_szMessage=NULL);
		void  Redraw(void);
		void  Clear(void);
		void  ForceRedraw(void);

	private:
		xWORD m_nX;
		xWORD m_nY;
		xWORD m_nWidth;
		xWORD m_nHeight;
		xBOOL m_fForceRedraw;
		xWORD m_nVersion;

		INFO_AREA m_info;
		INFO_AREA m_oldInfo;

		void blank_area(xWORD p_nX, xWORD p_nY, xWORD p_nWidth, xWORD p_nHeight);
		void draw_string(xWORD p_nX, xWORD p_nY, char *p_szFormat, ...);
		void draw_tinystring(xWORD p_nX, xWORD p_nY, char *p_szFormat, ...);
		void draw_number(xWORD p_nX, xWORD p_nY, xWORD p_nNumber, xWORD p_nAlign=1);

};

inline xWORD cInfoDisplay::GetMode(void) {return m_oldInfo.nMode;}

extern cInfoDisplay gInfoDisplay;
