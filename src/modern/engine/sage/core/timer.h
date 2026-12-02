// xtimer.h

#define TIMER_10THS 0
#define TIMER_20THS 1
#define TIMER_100THS 2
#define TIMER_500THS 3

class xcTimer
{
	public:
		xcTimer(void);
		~xcTimer(void);

		xWORD xInit(void);
		void  xClose(void);

		// Waiting functions
		xcEvent *xWaitOrEvent(xWORD p_n10ths, xWORD p_nMode=TIMER_10THS);	// True if an event takes place
		xcEvent *xFutureWaitOrEvent(void);	// True if an event takes place
		void  xWait(xWORD p_n10ths, xWORD p_nMode=TIMER_10THS,xBOOL p_fSystemTask=TRUE);
		void  xSetFutureWait(xWORD p_n10ths, xWORD p_nMode=TIMER_10THS);
		void  xFutureWait(xBOOL p_fSystemTask=TRUE);

		// Timer callback
		void  xSetTimerCallbackFn(xWORD p_nId, void (*p_pfnCallback)(void), xWORD p_n10ths=2);

		// Events
		void  xHandleTimerEvents(void);

		xWORD xGetID(void);
		xDWORD xGetTimer(void);
		char *xGetTime(char *p_szString);
		char *xGetDate(char *p_szString);
		char *xFormatTime(xDWORD p_lSecs, char *p_szString);

	private:
		BOOL m_fInitialized;
		UINT m_iTimer;
		xDWORD m_lTime;

		void (*m_pfnCallback0)(void);
		void (*m_pfnCallback1)(void);
		void (*m_pfnCallback2)(void);
		void (*m_pfnCallback3)(void);
		xWORD m_n10thsFn0;
		xWORD m_n10thsFn1;
		xWORD m_n10thsFn2;
		xWORD m_n10thsFn3;
		xWORD m_n10thsFn0Count;
		xWORD m_n10thsFn1Count;
		xWORD m_n10thsFn2Count;
		xWORD m_n10thsFn3Count;
};

inline xWORD xcTimer::xGetID(void) {return (xWORD) m_iTimer;}

extern xcTimer gTimer;
