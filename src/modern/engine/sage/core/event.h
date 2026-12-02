// xevent.h

#define xk_ET_MOUSEMOVE 1
#define xk_ET_COMMAND   2
#define xk_ET_BUTTON    3
#define xk_ET_PADMOVE   4
#define xk_ET_KEY       5
#define xk_ET_STRING    6
#define xk_ET_LISTBOX   7
#define xk_ET_SCROLLBAR 8
#define xk_ET_LBDCLICK  9
#define xk_ET_TIMER     10
#define xk_ET_PADDOWN   11
#define xk_ET_PADUP     12
#define xk_ET_PADTIME   13
#define xk_ET_HELPON    14
#define xk_ET_HELPOFF   15
#define xk_ET_BUTTAVAIL 16
#define xk_ET_CHECKBOX  17
#define xk_ET_RADIOBUTT 18
#define xk_ET_LEFTBUTTON 19
#define xk_ET_RIGHTBUTTON 20
#define xk_ET_LBRCLICK  21
#define xk_ET_BUTTONUP	22
#define xk_ET_BUTTONDOWN 23

#define xk_CTRL_KEY  0x0002
#define xk_SHIFT_KEY 0x0004

#define xk_LEFTMOUSE 0
#define xk_RIGHTMOUSE 1

class xcEvent
{
	public:
		xcEvent(void);
		~xcEvent(void);

		xDWORD xGetMessage(void);
		xDWORD xGetData(void);
		xWORD  xGetType(void);
		xID    xGetViewID(void);

		void  xEnqueueEvent(void);
		void  xCreate(xWORD p_nType, xDWORD p_lMessage, xDWORD p_lData=0,
						xINT p_iWhereX=-1, xINT p_iWhereY=-1,
						xINT p_iLocalX=-1, xINT p_iLocalY=-1);

		xINT xGetX(void);
		xINT xGetY(void);
		xINT xGetLocalX(void);
		xINT xGetLocalY(void);
					  

	private:
		xWORD  m_nType;
		xDWORD m_lMessage;
		xDWORD m_lData;
		POINT  m_ptWhere;
		POINT  m_ptLocal;
		xID    m_idView;

};

inline xWORD  xcEvent::xGetType(void) {return m_nType;}
inline xDWORD xcEvent::xGetMessage(void) {return m_lMessage;}
inline xDWORD xcEvent::xGetData(void) {return m_lData;}
inline xID    xcEvent::xGetViewID(void) {return m_idView;}
inline xINT	  xcEvent::xGetX(void) {return m_ptWhere.x;}
inline xINT	  xcEvent::xGetY(void) {return m_ptWhere.y;}
inline xINT	  xcEvent::xGetLocalX(void) {return m_ptLocal.x;}
inline xINT	  xcEvent::xGetLocalY(void) {return m_ptLocal.y;}

#define realDefProc DefWindowProc
#define DefProc NULL


extern void     xSetExtraEventFunction(short p_id, short (*p_extraeventfn)(xcEvent *e) );
extern void     xFlushEvents(void);
extern xcEvent *xPeekViewEvent(void);
extern xcEvent *xDequeueViewEvent(void);
extern xWORD    xEventPump(void);
