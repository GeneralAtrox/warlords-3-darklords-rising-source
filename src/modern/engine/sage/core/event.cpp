// event.cpp

#include "engine/sage/core/sage4.h"


#define xkl_MAX_EVENTS 20

static xcEvent l_eventList[xkl_MAX_EVENTS];
static xWORD   l_eventListPtr=0;
static xWORD   l_eventListFree=0;
static short  (*l_extraeventfn0)(xcEvent *p_pe) = NULL;
static short  (*l_extraeventfn1)(xcEvent *p_pe) = NULL;
static short  (*l_extraeventfn2)(xcEvent *p_pe) = NULL;
static short  (*l_extraeventfn3)(xcEvent *p_pe) = NULL;
static char   gEventString[80];	 

static xINT   l_iMouseX=0;
static xINT   l_iMouseY=0;
static UINT   l_uiKeyFlags=0;


xcEvent::xcEvent(void)
{
	m_nType = 0;
	m_idView = 0;
}

xcEvent::~xcEvent(void)
{
}

void  xcEvent::xCreate(xWORD p_nType, xDWORD p_lMessage, xDWORD p_lData,
						xINT p_iWhereX, xINT p_iWhereY,
						xINT p_iLocalX, xINT p_iLocalY)
{
	m_nType = p_nType;
	m_lMessage = p_lMessage;
	m_lData = p_lData;
	m_ptWhere.x = p_iWhereX;
	m_ptWhere.y = p_iWhereY;
	m_ptLocal.x = p_iLocalX;
	m_ptLocal.y = p_iLocalY;
}


void xcEvent::xEnqueueEvent(void)
{
  	xWORD i,next;
  	xDWORD lbae;


  	// If the list is full, forget it
  	next = (l_eventListFree+1)%xkl_MAX_EVENTS;
  	if (next == l_eventListPtr) {
    	return;
  	}

  	// Only one timer event
  	if (m_nType == xk_ET_TIMER) {
    	for (i=l_eventListPtr; i!=l_eventListFree; i=(i+1)%xkl_MAX_EVENTS ) {
      		if (l_eventList[i].xGetType() == xk_ET_TIMER)
        		return;
    	}
  	}

  	// Only one pad-timer event
  	if (m_nType == xk_ET_PADTIME) {
    	for (i=l_eventListPtr; i!=l_eventListFree; i=(i+1)%xkl_MAX_EVENTS ) {
      		if (l_eventList[i].xGetType() == xk_ET_PADTIME)
        		return;
    	}
  	}


  	// Ignore superfluous button-availables
  	if (m_nType == xk_ET_BUTTAVAIL) {
        lbae = -1;
        i = l_eventListFree;
        while (i != l_eventListPtr) {
            i = i == 0 ? xkl_MAX_EVENTS - 1 : i - 1;
            if (l_eventList[i].xGetType() == xk_ET_BUTTAVAIL) {
                lbae = l_eventList[i].xGetMessage();
                break;
            }
        }
    	if (lbae == m_lMessage)
      		return;
  	}

  	// Only one move event
  	if (m_nType == xk_ET_MOUSEMOVE) {
    	for (i=l_eventListPtr; i!=l_eventListFree; i=(i+1)%xkl_MAX_EVENTS ) {
      		if (l_eventList[i].xGetType() == xk_ET_MOUSEMOVE) {
        		l_eventList[i] = (xcEvent) *this;
        		return;
      		}
    	}
  	}

  // Add it to list;
  m_idView = gDisplay.xGetCurrentView();
  l_eventList[l_eventListFree] = (xcEvent) *this;
  l_eventListFree = (l_eventListFree+1)%xkl_MAX_EVENTS;


  return;
}





//...........................................................................
//
//  xDequeueViewEvent(void)
//
//    Remove and return the next event from the list
//
xcEvent *xDequeueViewEvent(void)
{
  	xcEvent *e;
  	xID v;

  	// Any events??
  	if (l_eventListPtr == l_eventListFree) return NULL;

  	// skip events not in this view
  	v = gDisplay.xGetCurrentView();
  	while (l_eventList[l_eventListPtr].xGetViewID() != v) {
    	l_eventListPtr = (l_eventListPtr+1)%xkl_MAX_EVENTS;
    	if (l_eventListPtr == l_eventListFree) return NULL;
  	}

  	e = &l_eventList[l_eventListPtr];

  	l_eventListPtr = (l_eventListPtr+1)%xkl_MAX_EVENTS;

  	return e;
}


//...........................................................................
//
//  xPeekViewEvent(void)
//
//    Return the next event from the list
//
xcEvent *xPeekViewEvent(void)
{
  	xcEvent *e;
  	xID v;

  	// Any events??
  	if (l_eventListPtr == l_eventListFree) return NULL;

  	// skip events not in this view
  	v = gDisplay.xGetCurrentView();
  	while (l_eventList[l_eventListPtr].xGetViewID() != v) {
    	l_eventListPtr = (l_eventListPtr+1)%xkl_MAX_EVENTS;
    	if (l_eventListPtr == l_eventListFree) return NULL;
  	}


  	e = &l_eventList[l_eventListPtr];

  	return e;
}


//...........................................................................
//
//  xFlushEvents(void)
//
//    Flush all events from the list
//
void xFlushEvents(void)
{
	l_eventListPtr = l_eventListFree;


	// and flush all the windows messages as well
	MSG msg;
	while (PeekMessage( &msg, NULL, 0, 0, PM_NOREMOVE )) {
		if(! GetMessage( &msg, NULL, 0, 0 ) ) {
				//nret = (short)msg.wParam;
				continue;
        }
        TranslateMessage(&msg);
        DispatchMessage(&msg);
    }

	return;
}

//...........................................................................
//
//  xSetExtraEventFunction(short p_id, short (*l_extraeventfn0)(xEVENT *e) )
//
//    Set an extra event function in the main loop
//
void  xSetExtraEventFunction(short p_id, short (*p_extraeventfn)(xcEvent *e) )
{
  switch (p_id) {
    case 0:
      l_extraeventfn0 = p_extraeventfn;
      break;
    case 1:
      l_extraeventfn1 = p_extraeventfn;
      break;
    case 2:
      l_extraeventfn2 = p_extraeventfn;
      break;
    case 3:
      l_extraeventfn3 = p_extraeventfn;
      break;
  }
  return;
}


//...........................................................................
//
//  xEventPump(void)
//
//    Keep PUMPING events through the system
//
xWORD xEventPump(void)
{
	xcEvent *pe,e;

    if ((pe = xDequeueViewEvent()) == NULL)
      return xk_NO_ERROR;
	e = *pe;

    if (l_extraeventfn0)
      if (l_extraeventfn0(&e))
        return xk_NO_ERROR;
    if (l_extraeventfn1)
      if (l_extraeventfn1(&e))
        return xk_NO_ERROR;
    if (l_extraeventfn2)
      if (l_extraeventfn2(&e))
        return xk_NO_ERROR;
    if (l_extraeventfn3)
      if (l_extraeventfn3(&e))
        return xk_NO_ERROR;

	return gDisplay.xEventFn(&e);
}


