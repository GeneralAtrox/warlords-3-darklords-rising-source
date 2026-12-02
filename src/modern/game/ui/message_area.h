// msgarea.h

typedef struct {
	xBOOL fUsed;

	xWORD nTurn;
	xWORD nSide;
	xWORD nX;
	xWORD nY;
	xWORD nType;
	xWORD nData;
	char  szString[MAX_NAME+1];
} AREAMESSAGE;

#define MSGAREA_DYNAMIC 

#define MAX_AREAMESSAGE 20

class cMessageArea
{
public:
	cMessageArea(void);
	~cMessageArea(void);

	xBOOL Init(xWORD p_nX, xWORD p_nY, xWORD p_nW, xWORD p_nH);

	xBOOL Contains(xWORD p_nX,xWORD p_nY);
	xWORD GetMessageIndexAt(xWORD p_nX,xWORD p_nY);
	void  CentreOnMessageLocation(xWORD p_nIndex);

	void  ResetData(void);
	void  AddMessage(xWORD p_nType, xWORD p_nSide, xWORD p_nData,
						char *p_szString, xWORD p_nX, xWORD p_nY);
	void  Refresh(void);
	void  Redraw(void);

	char *GetMessageString(AREAMESSAGE *pMsg, char *str);

protected:
	xWORD m_nX,m_nY,m_nW,m_nH;
	xWORD m_nStringHeight;
	xID   m_idFont;
	xWORD m_nBgColor;
	xWORD m_nFontColor[3];
	xWORD m_nFontStyle;

	xWORD m_nMaxMessages;
#ifdef MSGAREA_DYNAMIC
	AREAMESSAGE *m_pMsg;
#else
	AREAMESSAGE m_pMsg[MAX_AREAMESSAGE];
#endif

	xWORD m_nNumber;

	xBOOL m_fInitialized;
	xBOOL m_fRefresh;

};

extern cMessageArea gMessageArea;

#define AM_NONE      0
#define AM_WONBATTLE 1  // Data = Area / Name
#define AM_WONCITY   2  // Data = City / Name
#define AM_GOTQUEST  3	// Data = City / Name
#define AM_DONEQUEST 4  // Data =      / Name
#define AM_FINDMANA  5  // Data = Color / Name
#define AM_FINDGOLD  6  // Data = Amount / Name
#define AM_FINDSAGE  7  // Data =      / Name
#define AM_FINDALLIES 8 // Data = Number / Name
#define AM_FINDITEM   9 // Data = Item / Name
#define AM_HEROLEVEL 10 // Data = Level / Name
#define AM_PEACE     11 // Data = Side
#define AM_WAR       12 // Data = Side
#define AM_ALLY		 13 // Data = Side
#define AM_NEWHERO   14 // Data = UniqueId / Name
#define AM_DEADHERO  15 // Data = Name
#define AM_DEFEAT    16 // Data = 
#define AM_VICTORY   17 // Data = Total-Allied
#define AM_TREACHERY 18 // Data = Victim
#define AM_RAZECITY  19 // Data = City
#define AM_RAZESITE  20 // Data = Site
#define AM_PILLAGE   21 // Data = City
#define AM_SACK      22 // Data = City
#define AM_RESIGN    23 // Data = 
#define AM_DISBANDHERO  24 // Data = Name
#define AM_DROWNED   25  // Data = Number
#define AM_SETASIDE   26  // Data = Side / Name
#define AM_REBUILD   27  // Data = City / Side
