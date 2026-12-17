// timer.cpp

#include "engine/sage/core/sage4.h"
#include <mmsystem.h>
#include <time.h>

xcTimer gTimer;


xcTimer::xcTimer(void)
{
	m_fInitialized = FALSE;
	m_iTimer = 666;

	m_pfnCallback0 = NULL;
	m_pfnCallback1 = NULL;
	m_pfnCallback2 = NULL;
	m_pfnCallback3 = NULL;
	m_n10thsFn0 = 0;
	m_n10thsFn1 = 0;
	m_n10thsFn2 = 0;
	m_n10thsFn3 = 0;
	m_n10thsFn0Count = 0;
	m_n10thsFn1Count = 0;
	m_n10thsFn2Count = 0;
	m_n10thsFn3Count = 0;
}

xcTimer::~xcTimer(void)
{
	if (m_fInitialized)
		xClose();
}


xWORD xcTimer::xInit(void)
{
	//UINT iTimer,i;

	if (m_fInitialized) return xk_NO_ERROR;

	/*
	for (i=1;i<16;i++) {
		iTimer = SetTimer(gSage.xGetHMainWnd(), i, 100, NULL);
		if (iTimer == i) break;
	}
	if (i >= 16)
		return xk_ERROR_NOTIMERSLEFT;
	m_iTimer = iTimer;
	*/
	m_iTimer = SAGEMAINTIMER;

	m_fInitialized = TRUE;
	return xk_NO_ERROR;
}

void  xcTimer::xClose(void)
{
	if (!m_fInitialized) return;

	KillTimer(gSage.xGetHMainWnd(), m_iTimer);

	m_fInitialized = FALSE;
	return;
}

// Waiting functions
xcEvent *xcTimer::xWaitOrEvent(xWORD p_n10ths, xWORD p_nMode)	// True if an event takes place
{
	extern xBOOL g_fSageHeadless;
	if (g_fSageHeadless) return (xcEvent *)NULL;
	xcEvent *pe;
	xDWORD lTime;

	xSetFutureWait(p_n10ths,p_nMode);
	lTime = timeGetTime();

	while (lTime < m_lTime) {
		lTime = timeGetTime();
		gSage.xOneLoop(FALSE);

		pe = xDequeueViewEvent();
		if (pe) {
#if 1
			if (pe->xGetType() == xk_ET_KEY || 
				pe->xGetType() == xk_ET_PADDOWN ||
				pe->xGetType() == xk_ET_LEFTBUTTON ||
				pe->xGetType() == xk_ET_RIGHTBUTTON) {

					//return TRUE;
					return pe;
			}
#else
			if (pe->xGetType() != xk_ET_MOUSEMOVE && 
				pe->xGetType() != xk_ET_TIMER &&
				pe->xGetType() != xk_ET_BUTTAVAIL) {

					//return TRUE;
					return pe;
			}
#endif
		}
	}
	return (xcEvent *)NULL;
}

void  xcTimer::xWait(xWORD p_n10ths, xWORD p_nMode,xBOOL p_fSystemTask/*=TRUE*/)
{
	xSetFutureWait(p_n10ths,p_nMode);
	xFutureWait(p_fSystemTask);
}

void  xcTimer::xSetFutureWait(xWORD p_n10ths, xWORD p_nMode)
{
	m_lTime = timeGetTime();
	switch (p_nMode) {
		case TIMER_10THS:
			m_lTime += (xDWORD)p_n10ths*100L;
			break;
		case TIMER_20THS:
			m_lTime += (xDWORD)p_n10ths*50L;
			break;
		case TIMER_100THS:
			m_lTime += (xDWORD)p_n10ths*10L;
			break;
		case TIMER_500THS:
			m_lTime += (xDWORD)p_n10ths*2L;
			break;
	}
}

void  xcTimer::xFutureWait(xBOOL p_fSystemTask/*=TRUE*/)
{
	extern xBOOL g_fSageHeadless;
	if (g_fSageHeadless) {
		if (p_fSystemTask)
			gSage.xPresentFrameAndPollServices();
		return;
	}
	xDWORD lTime=0;

	while (lTime < m_lTime) {
		lTime = timeGetTime();
		if (p_fSystemTask)
			gSage.xPresentFrameAndPollServices();
	}
}

xcEvent *xcTimer::xFutureWaitOrEvent(void)
{
	extern xBOOL g_fSageHeadless;
	if (g_fSageHeadless) return (xcEvent *)NULL;
	xcEvent *pe;
	xDWORD lTime=0;

	while (lTime < m_lTime) {
		lTime = timeGetTime();
		//gSage.xSystemTask();
		gSage.xOneLoop(FALSE);

		pe = xDequeueViewEvent();
		if (pe) {
			if (pe->xGetType() == xk_ET_KEY || 
				pe->xGetType() == xk_ET_PADDOWN ||
				pe->xGetType() == xk_ET_LEFTBUTTON ||
				pe->xGetType() == xk_ET_RIGHTBUTTON) {

					//return TRUE;
					return pe;
			}
		}
	}
	return (xcEvent *)NULL;
}

// Timer callback
void  xcTimer::xSetTimerCallbackFn(xWORD p_nId, void (*p_pfnCallback)(void), xWORD p_n10ths)
{
	switch (p_nId) {
		case 0:
			m_pfnCallback0 = p_pfnCallback;
			m_n10thsFn0 = p_n10ths;
			m_n10thsFn0Count = 0;
			break;
		case 1:
			m_pfnCallback1 = p_pfnCallback;
			m_n10thsFn1 = p_n10ths;
			m_n10thsFn1Count = 0;
			break;
		case 2:
			m_pfnCallback2 = p_pfnCallback;
			m_n10thsFn2 = p_n10ths;
			m_n10thsFn2Count = 0;
			break;
		case 3:
			m_pfnCallback3 = p_pfnCallback;
			m_n10thsFn3 = p_n10ths;
			m_n10thsFn3Count = 0;
			break;
	}
}


// Events
void  xcTimer::xHandleTimerEvents(void)
{
	POINT pt;
	gpDirectDraw->CursorPosition(&pt);

	// Timer message to event loop
	xcEvent evt;
	evt.xCreate(xk_ET_TIMER,0,0,pt.x,pt.y);
	evt.xEnqueueEvent();

	// Test Callback fns
	if (m_pfnCallback0) {
		m_n10thsFn0Count += 1;
		if (m_n10thsFn0Count >= m_n10thsFn0) {
			m_n10thsFn0Count = 0;
			m_pfnCallback0();
		}
	}

	if (m_pfnCallback1) {
		m_n10thsFn1Count += 1;
		if (m_n10thsFn1Count >= m_n10thsFn1) {
			m_n10thsFn1Count = 0;
			m_pfnCallback1();
		}
	}

	if (m_pfnCallback2) {
		m_n10thsFn2Count += 1;
		if (m_n10thsFn2Count >= m_n10thsFn2) {
			m_n10thsFn2Count = 0;
			m_pfnCallback2();
		}
	}

	if (m_pfnCallback3) {
		m_n10thsFn3Count += 1;
		if (m_n10thsFn3Count >= m_n10thsFn3) {
			m_n10thsFn3Count = 0;
			m_pfnCallback3();
		}
	}

}


xDWORD xcTimer::xGetTimer(void)
{
	return timeGetTime();
}

char *xcTimer::xGetTime(char *p_szString)
{
	return _strtime(p_szString);
}

char *xcTimer::xGetDate(char *p_szString)
{
   	struct tm *newtime;
   	time_t ltime;

   	time( &ltime );
   	newtime = gmtime( &ltime );
	strftime(p_szString,79,"%a %d-%b %Y",newtime);

	return p_szString;
}

char *xcTimer::xFormatTime(xDWORD p_lSecs, char *p_szString)
{
	xDWORD s,m;

	m = p_lSecs / 60L;
	s = p_lSecs - m*60L;

	sprintf(p_szString,"%ld:%02ld",m,s);
	return p_szString;
}
