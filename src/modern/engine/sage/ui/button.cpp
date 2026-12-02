// button.cpp

#include "engine/sage/core/sage4.h"

#define ISANYBUTTON(t) ((t>=xk_VO_BUTTGFX && t<=xk_VO_EDITOR) || t==xk_VO_BUTTGT)
#define ISBUTTON(t)    ((t>=xk_VO_BUTTGFX && t<=xk_VO_BUTTTXT) || t==xk_VO_BUTTGT)
#define ISCHECKBOX(t) (t==xk_VO_CHECKBOX)
#define ISRADIOBUTT(t) (t==xk_VO_RADIOBUTT)
#define ISPAD(t) (t==xk_VO_PAD)
#define ISEDITOR(t) (t==xk_VO_EDITOR)

#define HI_ASCII(c) (c==0x9c || (c>=0xe0 && c<=0xfc) || c==0xdf)

// ...............................THE BUTTON SYSTEM.............................

xcButtonSys gButtonSys;

xcButtonSys::xcButtonSys(void)
{
	m_pHiliteButton = NULL;
	m_pCurrentButton = NULL;
	m_pCurrentPad = NULL;
	m_pCurrentEditor = NULL;
	m_pHelpButton = NULL;
	m_fLeftButton = FALSE;
	m_fRightButton = FALSE;

	m_idHiliteView = 0;
	m_idCurrentView = 0;

	m_iMouseX = 0;
	m_iMouseY = 0;

	m_nGTBStyle = xk_FONTTOPSHADOW;
	m_nGTBOffset = -2;
}

xcButtonSys::~xcButtonSys(void)
{
}

void xcButtonSys::xResetControlInteractionState(void)
{
	m_pHiliteButton = NULL;
	m_pCurrentButton = NULL;
	m_pCurrentPad = NULL;
	m_pCurrentEditor = NULL;
	m_pHelpButton = NULL;
	m_idHiliteView = 0;
	m_idCurrentView = 0;
}



#define FREQ 2

BOOL xcButtonSys::xHandleTime(xUWORD p_nFlags)
{
	xINT ix,iy;

	xWORD nFlags = xTranslateWin32ModifierFlags(p_nFlags);

	ix = m_iMouseX;
	iy = m_iMouseY;
	gDisplay.xModifyForOffsetNeg(&ix, &iy);
	gDisplay.xCursorFn(ix, iy, nFlags);

	if (m_pCurrentEditor) {
		static xWORD nCounter=0;
		if (nCounter++ > FREQ) {
			m_pCurrentEditor->xDrawCursor(TRUE);
			nCounter = 0;
		}
	}

	if (m_pCurrentPad) {
		static xWORD nCounter=0;
		if (nCounter++ > FREQ) {
			xcEvent evt;   
			// TBD Needs Fixed
			evt.xCreate(xk_ET_PADTIME,m_pCurrentPad->xGetID(),m_nPadButton|nFlags,m_iPadX,m_iPadY,m_iPadX-m_pCurrentPad->xLeft(),m_iPadY-m_pCurrentPad->xTop());
			evt.xEnqueueEvent();
			nCounter = 0;
			return TRUE;
		}
	}

	return FALSE;
}

BOOL xcButtonSys::xHandleMouseMove(xINT p_iX, xINT p_iY, xUWORD p_nFlags)
{
	xWORD nFlags = xTranslateWin32ModifierFlags(p_nFlags);

	m_iMouseX = p_iX;
	m_iMouseY = p_iY;

	if (m_pHelpButton) {
		gDisplay.xModifyForOffsetNeg(&p_iX, &p_iY);
		gDisplay.xCursorFn(p_iX, p_iY, nFlags);
		xcEvent mvevt;
		mvevt.xCreate(xk_ET_MOUSEMOVE,0,nFlags,p_iX,p_iY,p_iX,p_iY);
		mvevt.xEnqueueEvent();
		return TRUE;
	}

	xcButton *pbutt;


 	gDisplay.xModifyForOffsetNeg(&p_iX, &p_iY);
	gDisplay.xCursorFn(p_iX, p_iY, nFlags);

	// Check for view changes
	if (m_pCurrentPad && m_idCurrentView != gDisplay.xGetCurrentView()) {
		m_pCurrentPad = NULL;
	} else if (m_pCurrentButton && m_idCurrentView != gDisplay.xGetCurrentView()) {
		//if (m_pCurrentButton->xGetState() == xk_DOWN)
		//	m_pCurrentButton->xSetState(xk_UP);
		m_pCurrentButton = NULL;
	} else if (m_pHiliteButton && m_idHiliteView != gDisplay.xGetCurrentView()) {
		//if (m_pHiliteButton->xGetState() == xk_HILITE)
		//	m_pHiliteButton->xSetState(xk_UP);
		m_pHiliteButton = NULL;
	}

	// Mouse move event
	if (m_pCurrentPad) {
		xcEvent evt;
		evt.xCreate(xk_ET_PADMOVE,m_pCurrentPad->xGetID(),m_nPadButton|nFlags,p_iX,p_iY,p_iX-m_pCurrentPad->xLeft(),p_iY-m_pCurrentPad->xTop());
		evt.xEnqueueEvent();
		m_iPadX = p_iX;
		m_iPadY = p_iY;
		return TRUE;
	} else {
		xcEvent mvevt;
		mvevt.xCreate(xk_ET_MOUSEMOVE,0,nFlags,p_iX,p_iY,p_iX,p_iY);
		mvevt.xEnqueueEvent();
	}

	pbutt = xGetButtonAt(p_iX,p_iY);
	if (pbutt) {

		// Over a button
		if (m_pCurrentButton && pbutt == m_pCurrentButton) {

			if (pbutt->xGetState() != xk_DOWN) {
				pbutt->xSetState(xk_DOWN);
				pbutt->xDraw();
			}
			return TRUE;

		} else if (m_pCurrentButton && pbutt != m_pCurrentButton) {

			if (m_pCurrentButton->xGetState() != xk_HILITE && m_pCurrentButton->xGetState() != xk_NOTACTIVE) {
				m_pCurrentButton->xSetState(xk_HILITE);
				m_pCurrentButton->xDraw();
			}
			return TRUE;

		} else if (!m_pCurrentButton) {

			if (pbutt->xGetState() == xk_UP) {

				if (m_pHiliteButton) {
					if (m_pHiliteButton->xGetState() != xk_UP && m_pHiliteButton->xGetState() != xk_NOTACTIVE) {
						m_pHiliteButton->xSetState(xk_UP);
						m_pHiliteButton->xDraw();
						m_pHiliteButton = NULL;
						// Send BUTTAVAIL (no!) message
						xcEvent evt;
						evt.xCreate(xk_ET_BUTTAVAIL,0,nFlags,p_iX,p_iY,p_iX,p_iY);
						evt.xEnqueueEvent();
					}
				}

				if (!ISEDITOR(pbutt->xGetType())) {
					pbutt->xSetState(xk_HILITE);
					m_pHiliteButton = pbutt;
					m_idHiliteView = gDisplay.xGetCurrentView();
					pbutt->xDraw();
				}
				// Send a BUTTAVAIL message
				xcEvent evt;
				evt.xCreate(xk_ET_BUTTAVAIL,pbutt->xGetID(),nFlags,p_iX,p_iY,p_iX-pbutt->xLeft(),p_iY-pbutt->xTop());
				evt.xEnqueueEvent();
				return TRUE;
			}

		}

	} else {

		// Not over a button
		if (m_pCurrentButton) {

			if (m_pCurrentButton->xGetState() != xk_HILITE && m_pCurrentButton->xGetState() != xk_NOTACTIVE) {
				m_pCurrentButton->xSetState(xk_HILITE);
				m_pCurrentButton->xDraw();
			}
			return TRUE;

		} else if (m_pHiliteButton) {

			if (m_pHiliteButton->xGetState() != xk_UP) {
				if (m_pHiliteButton->xGetState() == xk_HILITE)
					m_pHiliteButton->xSetState(xk_UP);
				m_pHiliteButton->xDraw();
				m_pHiliteButton = NULL;
				// Send BUTTAVAIL (no!) message
				xcEvent evt;
				evt.xCreate(xk_ET_BUTTAVAIL,0,nFlags,p_iX,p_iY,p_iX,p_iY);
				evt.xEnqueueEvent();
			}
			return TRUE;

		}

	}

	return FALSE;
}

BOOL xcButtonSys::xHandleLButtonDblClick(xINT p_iX, xINT p_iY, xUWORD p_nFlags)
{
	m_iMouseX = p_iX;
	m_iMouseY = p_iY;

	if (m_fRightButton) return FALSE;
	m_fLeftButton = TRUE;

	return xHandleLButtonDown(p_iX, p_iY, p_nFlags);
}

BOOL xcButtonSys::xHandleLButtonDown(xINT p_iX, xINT p_iY, xUWORD p_nFlags)
{
	m_iMouseX = p_iX;
	m_iMouseY = p_iY;

	if (m_fRightButton) return FALSE;
	if (m_pHelpButton) return TRUE;

	// Check for view changes
	if (m_pCurrentPad && m_idCurrentView != gDisplay.xGetCurrentView()) {
		m_pCurrentPad = NULL;
	} else if (m_pCurrentButton && m_idCurrentView != gDisplay.xGetCurrentView()) {
		m_pCurrentButton->xSetState(xk_UP);
		m_pCurrentButton = NULL;
	} else if (m_pHiliteButton && m_idHiliteView != gDisplay.xGetCurrentView()) {
		m_pHiliteButton->xSetState(xk_UP);
		m_pHiliteButton = NULL;
	}

	m_fLeftButton = TRUE;

	xcButton *pbutt;
	xWORD nFlags = xTranslateWin32ModifierFlags(p_nFlags);

	gDisplay.xModifyForOffsetNeg(&p_iX, &p_iY);

	pbutt = xGetButtonAt(p_iX,p_iY);
	if (!pbutt) return FALSE;

	if (pbutt->xGetState() == xk_HILITE || pbutt->xGetState() == xk_UP) {

		if (ISEDITOR(pbutt->xGetType())) {
			xcEditor *pe = (xcEditor *) pbutt;
			pe->xActivate();
		} else if (ISPAD(pbutt->xGetType())) {
			m_pCurrentPad = (xcPad *) pbutt;
			m_idCurrentView = gDisplay.xGetCurrentView();
			m_nPadButton = xk_LEFTMOUSE;
			xcEvent evt;
			evt.xCreate(xk_ET_PADDOWN,pbutt->xGetID(),xk_LEFTMOUSE|nFlags,p_iX,p_iY,p_iX-pbutt->xLeft(),p_iY-pbutt->xTop());
			evt.xEnqueueEvent();
			m_iPadX = p_iX;
			m_iPadY = p_iY;
		} else {
			pbutt->xSetState(xk_DOWN);
			pbutt->xDraw();
			m_pCurrentButton = pbutt;
			m_idCurrentView = gDisplay.xGetCurrentView();
		}
		return TRUE;
	}

	return TRUE;
}

BOOL xcButtonSys::xHandleRButtonDown(xINT p_iX, xINT p_iY, xUWORD p_nFlags)
{
	m_iMouseX = p_iX;
	m_iMouseY = p_iY;

	if (m_fLeftButton) return FALSE;
	m_fRightButton = TRUE;

	xcButton *pbutt;
	xWORD nFlags = xTranslateWin32ModifierFlags(p_nFlags);

	gDisplay.xModifyForOffsetNeg(&p_iX, &p_iY);

	// Check for view changes
	if (m_pCurrentPad && m_idCurrentView != gDisplay.xGetCurrentView()) {
		m_pCurrentPad = NULL;
	} else if (m_pCurrentButton && m_idCurrentView != gDisplay.xGetCurrentView()) {
		m_pCurrentButton->xSetState(xk_UP);
		m_pCurrentButton = NULL;
	} else if (m_pHiliteButton && m_idHiliteView != gDisplay.xGetCurrentView()) {
		m_pHiliteButton->xSetState(xk_UP);
		m_pHiliteButton = NULL;
	}

	pbutt = xGetButtonAt(p_iX,p_iY);
	if (!pbutt) return FALSE;

	if (pbutt->xIsEnabled()) {

		xBOOL fIsPad = ISPAD(pbutt->xGetType());

		if (fIsPad && pbutt->xGetState() != xk_NOTACTIVE) {
			m_pCurrentPad = (xcPad *) pbutt;
			m_idCurrentView = gDisplay.xGetCurrentView();
			m_nPadButton = xk_RIGHTMOUSE;
			xcEvent evt;
			evt.xCreate(xk_ET_PADDOWN,pbutt->xGetID(),xk_RIGHTMOUSE|nFlags,p_iX,p_iY,p_iX-pbutt->xLeft(),p_iY-pbutt->xTop());
			evt.xEnqueueEvent();
			m_iPadX = p_iX;
			m_iPadY = p_iY;
		} else if (pbutt->xGetState() != xk_DISABLED &&
				   pbutt->xIsEnabled() &&
				   pbutt->xIsVisible()) /*if (!fIsPad)*/ {
			// Help button on
			m_pHelpButton = pbutt;
			xcEvent evt;
			evt.xCreate(xk_ET_HELPON,pbutt->xGetID(),nFlags,p_iX,p_iY,p_iX-pbutt->xLeft(),p_iY-pbutt->xTop());
			evt.xEnqueueEvent();
		}
		return TRUE;
	}


	return FALSE;
}

BOOL xcButtonSys::xHandleLButtonUp(xINT p_iX, xINT p_iY, xUWORD p_nFlags)
{
	m_iMouseX = p_iX;
	m_iMouseY = p_iY;

	xWORD nNewState = xk_UP;

	if (m_fRightButton) return FALSE;
	m_fLeftButton = FALSE;
 	if (m_pHelpButton) return TRUE;

	xcButton *pbutt;
	xWORD nFlags = xTranslateWin32ModifierFlags(p_nFlags);

	gDisplay.xModifyForOffsetNeg(&p_iX, &p_iY);

	// Check for view changes
	if (m_pCurrentPad && m_idCurrentView != gDisplay.xGetCurrentView()) {
		m_pCurrentPad = NULL;
	} else if (m_pCurrentButton && m_idCurrentView != gDisplay.xGetCurrentView()) {
		m_pCurrentButton->xSetState(xk_UP);
		m_pCurrentButton = NULL;
	} else if (m_pHiliteButton && m_idHiliteView != gDisplay.xGetCurrentView()) {
		m_pHiliteButton->xSetState(xk_UP);
		m_pHiliteButton = NULL;
	}

	if (m_pCurrentPad) {
		xcEvent evt;
		evt.xCreate(xk_ET_PADUP,m_pCurrentPad->xGetID(),xk_LEFTMOUSE|nFlags,p_iX,p_iY,p_iX-m_pCurrentPad->xLeft(),p_iY-m_pCurrentPad->xTop());
		evt.xEnqueueEvent();
		m_pCurrentPad = NULL;
		return TRUE;
	}

	pbutt = xGetButtonAt(p_iX,p_iY);
	if (pbutt) {
		if (m_pCurrentButton == pbutt) {

			nNewState = xk_HILITE;

			// Check box special case
			if (ISCHECKBOX(m_pCurrentButton->xGetType())) {

				xcCheckBox *pcb = (xcCheckBox *) m_pCurrentButton;
				pcb->xSetValue(!pcb->xGetValue());
				xcEvent evt;
				evt.xCreate(xk_ET_CHECKBOX,pcb->xGetID(),pcb->xGetValue(),p_iX,p_iY,p_iX-pbutt->xLeft(),p_iY-pbutt->xTop());
				evt.xEnqueueEvent();

			} else if (ISRADIOBUTT(m_pCurrentButton->xGetType())) {

				xcRadioButt *pcb = (xcRadioButt *) m_pCurrentButton;
				if (!pcb->xGetValue()) {
					pcb->xSetValue(TRUE);
					xcEvent evt;
					evt.xCreate(xk_ET_RADIOBUTT,pcb->xGetID(),pcb->xGetValue(),p_iX,p_iY,p_iX-pbutt->xLeft(),p_iY-pbutt->xTop());
					evt.xEnqueueEvent();
				}

			} else {
				xcEvent evt;
				evt.xCreate(xk_ET_BUTTON,pbutt->xGetID(),nFlags,p_iX,p_iY,p_iX-pbutt->xLeft(),p_iY-pbutt->xTop());
				evt.xEnqueueEvent();
			}
		}
	}
	if (m_pCurrentButton) {
		if (m_pCurrentButton->xGetState() != nNewState) {
			m_pCurrentButton->xSetState(nNewState);
			m_pCurrentButton->xDraw();
		}
		m_pCurrentButton = NULL;
		return TRUE;
	}

	return FALSE;
}

BOOL xcButtonSys::xHandleRButtonUp(xINT p_iX, xINT p_iY, xUWORD p_nFlags)
{
	m_iMouseX = p_iX;
	m_iMouseY = p_iY;

	xWORD nFlags = xTranslateWin32ModifierFlags(p_nFlags);

	if (m_fLeftButton) return FALSE;
	m_fRightButton = FALSE;

	// Check for view changes
	if (m_pCurrentPad && m_idCurrentView != gDisplay.xGetCurrentView()) {
		m_pCurrentPad = NULL;
	} else if (m_pCurrentButton && m_idCurrentView != gDisplay.xGetCurrentView()) {
		m_pCurrentButton->xSetState(xk_UP);
		m_pCurrentButton = NULL;
	} else if (m_pHiliteButton && m_idHiliteView != gDisplay.xGetCurrentView()) {
		m_pHiliteButton->xSetState(xk_UP);
		m_pHiliteButton = NULL;
	}

	if (m_pCurrentPad) {
		xcEvent evt;
		evt.xCreate(xk_ET_PADUP,m_pCurrentPad->xGetID(),xk_RIGHTMOUSE|nFlags,p_iX,p_iY,p_iX-m_pCurrentPad->xLeft(),p_iY-m_pCurrentPad->xTop());
		evt.xEnqueueEvent();
		m_pCurrentPad = NULL;
		return TRUE;
	}

	if (m_pHelpButton) {
		xcEvent evt;
		evt.xCreate(xk_ET_HELPOFF,m_pHelpButton->xGetID(),nFlags,p_iX,p_iY,p_iX-m_pHelpButton->xLeft(),p_iY-m_pHelpButton->xTop());
		evt.xEnqueueEvent();
		m_pHelpButton = NULL;
		return TRUE;
	}

	return FALSE;
}


xcButton *xcButtonSys::xGetButtonAt(xINT p_iX, xINT p_iY, xWORD p_nFlags)
{
	xcView *pv;
	xcButton *pb;

	pv = gDisplay.xGetView();
	if (!pv) return NULL;

	xcViewObj **ppvo;

	for (ppvo = (xcViewObj **)pv->xGetFirst(); ppvo; ppvo = (xcViewObj **)pv->xGetNext()) {
		if ( ISANYBUTTON((*ppvo)->xGetType()) ) {
			if ((*ppvo)->xContains(p_iX,p_iY)) {
				pb = (xcButton *) (*ppvo);
				if (! (pb->xIsEnabled())) 
					continue;
				if (p_nFlags == xk_GB_UP && !(pb->xGetState()==xk_UP || pb->xGetState()==xk_HILITE) )
				    continue;
				if (p_nFlags == xk_GB_UPDOWN && !(pb->xGetState()==xk_UP || pb->xGetState()==xk_HILITE || pb->xGetState()==xk_DOWN) )
				    continue;
				return pb;
			}
		}
	}


	return NULL;
}

xWORD xcButtonSys::xTranslateWin32ModifierFlags(xUWORD p_nFlags)
{
	xWORD nFlags=0x0000;

	if (p_nFlags & MK_CONTROL)
		nFlags |= xk_CTRL_KEY;
	
	if (p_nFlags & MK_SHIFT)
		nFlags |= xk_SHIFT_KEY;
	
	return nFlags;	
}

void xcButtonSys::xSetDefault(xID p_id)
{
	xcView *pv;
	xcButton *pb;

	pv = gDisplay.xGetView();
	if (!pv) return;

	xcViewObj **ppvo;

	// Turn off old default
	for (ppvo = (xcViewObj **)pv->xGetFirst(); ppvo; ppvo = (xcViewObj **)pv->xGetNext()) {
		if ( ISBUTTON((*ppvo)->xGetType()) ) {
			pb = (xcButton *) (*ppvo);
			if ((pb)->xIsDefault()) {
				(pb)->xSetDefault(FALSE);
				(pb)->xSetRefresh(TRUE);
			}
		}
	}

	pb = (xcButton *) gDisplay.xGetViewObj(p_id);
	if (!pb || p_id <= 0) return;
	if (ISBUTTON(pb->xGetType())) {
		pb->xSetDefault(TRUE);
		pb->xSetRefresh(TRUE);
	}

	xRefresh();


}

BOOL xcButtonSys::xHandleShortcuts(xWORD p_nKey)
{
	xcView *pv;
	xcButton *pb;
	xcViewObj **ppvo;

	pv = gDisplay.xGetView();
	if (!pv) return FALSE;

	// Send them to any active editors
	if (m_pCurrentEditor) {
		if (m_pCurrentEditor->xAddChar(p_nKey))
			return TRUE;
	}

	// If return - look for a default first
	if (p_nKey == xk_K_ENTER) {
		for (ppvo = (xcViewObj **)pv->xGetFirst(); ppvo; ppvo = (xcViewObj **)pv->xGetNext()) {
			if ( ISBUTTON((*ppvo)->xGetType()) ) {
				pb = (xcButton *) (*ppvo);
				if ((pb)->xIsDefault() && pb->xIsEnabled() && (pb->xGetState()==xk_UP || pb->xGetState()==xk_HILITE)) {

					xcEvent evt;
					evt.xCreate(xk_ET_BUTTON,pb->xGetID());
					evt.xEnqueueEvent();

					pb->xSetState(xk_DOWN);
					pb->xDraw();
					//gTimer.xWait(2);
					pb->xSetState(xk_UP);
					pb->xDraw();
					return TRUE;
				}
			}
		}
	}

	// Search all buttons for a match
	for (ppvo = (xcViewObj **)pv->xGetFirst(); ppvo; ppvo = (xcViewObj **)pv->xGetNext()) {
		if ( ISANYBUTTON((*ppvo)->xGetType()) ) {
			pb = (xcButton *) (*ppvo);
			if ((pb)->xGetShortcut() == p_nKey && pb->xIsEnabled() && (pb->xGetState()==xk_UP || pb->xGetState()==xk_HILITE)) {

				
				if (ISCHECKBOX(pb->xGetType())) {

					xcCheckBox *pcb = (xcCheckBox *) pb;
					pcb->xSetValue(!pcb->xGetValue());
					xcEvent evt;
					evt.xCreate(xk_ET_CHECKBOX,pcb->xGetID(),pcb->xGetValue());
					evt.xEnqueueEvent();

				} else if (ISRADIOBUTT(pb->xGetType())) {

					xcRadioButt *pcb = (xcRadioButt *) pb;
					if (!pcb->xGetValue()) {
						pcb->xSetValue(TRUE);
						xcEvent evt;
						evt.xCreate(xk_ET_RADIOBUTT,pcb->xGetID(),pcb->xGetValue());
						evt.xEnqueueEvent();
					}

				} else {
					xcEvent evt;
					evt.xCreate(xk_ET_BUTTON,pb->xGetID());
					evt.xEnqueueEvent();
				}

				pb->xSetState(xk_DOWN);
				pb->xDraw();
				//gTimer.xWait(2);
				pb->xSetState(xk_UP);
				pb->xDraw();
				return TRUE;
			}
		}
	}

	return FALSE;
}

void xcButtonSys::xSetRadioGroup(xID p_id)
{
	xcView *pv;
	xcButton *pb;
	xcRadioButt *pr;

	pv = gDisplay.xGetView();
	if (!pv) return;

	xcViewObj **ppvo;

	// Find new one & turn it on
	for (ppvo = (xcViewObj **)pv->xGetFirst(); ppvo; ppvo = (xcViewObj **)pv->xGetNext()) {
		if ( ISANYBUTTON((*ppvo)->xGetType()) ) {
			pb = (xcButton *) (*ppvo);
			if (ISRADIOBUTT(pb->xGetType()) ) {
				pr = (xcRadioButt *) pb;

				if (pr->xGetID() == p_id) {
					pr->xSetValue(TRUE);
					break;
				}
			}
		}
	}

	return;
}

void xcButtonSys::xClearRadioGroup(xWORD p_nGroup)
{
	xcView *pv;
	xcButton *pb;
	xcRadioButt *pr;

	pv = gDisplay.xGetView();
	if (!pv) return;

	xcViewObj **ppvo;

	// Turn off old default
	for (ppvo = (xcViewObj **)pv->xGetFirst(); ppvo; ppvo = (xcViewObj **)pv->xGetNext()) {
		if ( ISANYBUTTON((*ppvo)->xGetType()) ) {
			pb = (xcButton *) (*ppvo);
			if (ISRADIOBUTT(pb->xGetType()) ) {
				pr = (xcRadioButt *) pb;

				if (pr->xGetGroup() == p_nGroup && pr->xGetValue()) {
					pr->xSetValue(FALSE);
					pr->xDraw();
				}
			}
		}
	}

	return;
}

xID  xcButtonSys::xGetRadioGroup(xWORD p_nGroup)
{
	xcView *pv;
	xcButton *pb;
	xcRadioButt *pr;

	pv = gDisplay.xGetView();
	if (!pv) return 0;

	xcViewObj **ppvo;

	// Turn off old default
	for (ppvo = (xcViewObj **)pv->xGetFirst(); ppvo; ppvo = (xcViewObj **)pv->xGetNext()) {
		if ( ISANYBUTTON((*ppvo)->xGetType()) ) {
			pb = (xcButton *) (*ppvo);
			if (ISRADIOBUTT(pb->xGetType()) ) {
				pr = (xcRadioButt *) pb;

				if (pr->xGetGroup() == p_nGroup && pr->xGetValue()) {
					return pr->xGetID();
				}
			}
		}
	}
	return 0;
}

void xcButtonSys::xClearActiveEditor(void)
{
	m_pCurrentEditor = NULL;
}

void xcButtonSys::xSetActiveEditor(xcEditor *p_pe)
{
	m_pCurrentEditor = p_pe;
}


void xcButtonSys::xDeactivateEditors(void)
{
	if (m_pCurrentEditor)
		m_pCurrentEditor->xDeactivate();
}

void xcButtonSys::xActivateEditor(xID p_id)
{
	xDeactivateEditors();

	xcView *pv;
	xcButton *pb;
	xcEditor *pe;

	pv = gDisplay.xGetView();
	if (!pv) return;

	xcViewObj **ppvo;

	// Turn off old default
	for (ppvo = (xcViewObj **)pv->xGetFirst(); ppvo; ppvo = (xcViewObj **)pv->xGetNext()) {
		if ( ISANYBUTTON((*ppvo)->xGetType()) ) {
			pb = (xcButton *) (*ppvo);
			if (ISEDITOR(pb->xGetType()) ) {
				pe = (xcEditor *) pb;

				if (pe->xGetID() == p_id) {
					pe->xActivate();
					return;
				}
			}
		}
	}
}



// ...............................BUTTON BASE CLASS.............................

xcButton::xcButton(void)
		:xcViewObj()
{
	m_szHelp[0] = 0;
	m_szDesc[0] = 0;
	m_fEnabled = TRUE;
	m_nState = xk_UP;
	m_nShortcut = 0;
}

xcButton::~xcButton(void)
{
}

void xcButton::xSetState(xWORD p_nState)
{
	if (m_nState == p_nState && m_fEnabled) return;
	m_nState = p_nState;
	m_fEnabled = TRUE;
	m_fRefresh = TRUE;
	if (p_nState==xk_UP || p_nState==xk_DOWN) {
		xcEvent evt;
		evt.xCreate((p_nState==xk_UP) ? xk_ET_BUTTONUP : xk_ET_BUTTONDOWN, xGetID(), 0, 0, 0, 0, 0);
		evt.xEnqueueEvent();
	}
}

void xcButton::xEnable(void)
{
	if (m_fEnabled) return;
	m_fEnabled = TRUE;
	m_fRefresh = TRUE;
	m_fVisible = TRUE;
}

void xcButton::xDisable(void)
{
	RECT rect;

	if (!m_fEnabled) return;
	gDisplay.xRedrawBackdrop(xGetRect(&rect));
	m_fEnabled = FALSE;
	m_fRefresh = FALSE;
}

void xcButton::xGetHelp(char *p_szHelp, char *p_szDesc)
{
	if (p_szHelp)
		strcpy(p_szHelp,m_szHelp);
	if (p_szDesc)
		strcpy(p_szDesc,m_szDesc);
}

// ..................................GRAPHIC BUTTON................................

xcButtonGfx::xcButtonGfx(void)
		:xcButton()
{
	m_idBmap = 0;
	m_iSX = 0;
	m_iSY = 0;
	m_fTransparent = FALSE;
}

xcButtonGfx::~xcButtonGfx(void)
{
}


void xcButtonGfx::xDraw(void)
{
	xcBmap *pbm;
	xINT sx,sy;

	m_fRefresh = FALSE;
	if (!m_fVisible) return;
	if (!m_fEnabled) return;
	if (m_nState == xk_DISABLED) return;
	if (m_idBmap) {
		
		sx = m_iSX;
		sy = m_iSY + m_nState*m_iHeight;
		pbm = GETBM(m_idBmap);

		if (m_nState == xk_UP && m_fDefault)
			sy = xk_DEFAULT * m_iHeight;

		if (m_fTransparent) {
			pbm->xBlitTransparentToScreen(sx,sy,m_iWidth,m_iHeight, m_iX1,m_iY1);
		} else {
			pbm->xBlitScr(sx,sy,m_iWidth,m_iHeight, m_iX1,m_iY1);
		}
	}

}

xBOOL xcButtonGfx::xLoad(xcFile *f)
{
	xrBUTTGFX rbg;

	f->xRead(&rbg,sizeof(xrBUTTGFX));
	m_id = (xID) rbg.lId;
	m_iX1 = (xINT) rbg.lX;
	m_iX2 = (xINT) rbg.lX + rbg.lW - 1;
	m_iY1 = (xINT) rbg.lY;
	m_iY2 = (xINT) rbg.lY + rbg.lH - 1;
	m_fVisible = rbg.fVisible;
	m_fEnabled = rbg.fVisible;
	m_fTransparent = rbg.fTransparent;
	m_fDefault = rbg.fDefault;
	m_nShortcut = (xWORD) rbg.lShortcut;
	m_nState = xk_DISABLED;

	m_iWidth = (xINT) rbg.lW; 
	m_iHeight = (xINT) rbg.lH; 
	m_iSX = (xINT) rbg.lSX; 
	m_iSY = (xINT) rbg.lSY;
	m_idBmap = (xID) rbg.lBmap;
	strcpy(m_szHelp,rbg.szHelp); 
	strcpy(m_szDesc,rbg.szDesc); 

	m_iType = xk_VO_BUTTGFX;

	if (!xApplyViewOriginModifier(m_id,&m_iX1,&m_iY1)) return FALSE;
	if (!xApplyViewCornerModifier(m_id,&m_iX2,&m_iY2)) return FALSE;
	if (!xApplyViewSizeModifier(m_id,&m_iWidth,&m_iHeight)) return FALSE;
	return TRUE;
}

void xcButtonGfx::xSetBmap(xID p_idBmap)
{
	if (m_idBmap == p_idBmap) return;
	m_idBmap = p_idBmap;
	m_fRefresh = TRUE;
}

void xcButtonGfx::xSetSource(xINT p_iSX, xINT p_iSY)
{
	if (p_iSX == m_iSX && p_iSY == m_iSY) return;
	m_iSX = p_iSX;
	m_iSY = p_iSY;
	m_fRefresh = TRUE;
}

// .............................GRAPHIC/TEXT BUTTON...........................

xcButtonGt::xcButtonGt(void)
		:xcButton()
{
	m_idBmap = 0;
	m_iSX = 0;
	m_iSY = 0;
	m_fTransparent = FALSE;
	m_idFont = 0;
	m_szText[0] = 0;
	m_fSunkText = FALSE;
}

xcButtonGt::~xcButtonGt(void)
{
}


void xcButtonGt::xDraw(void)
{
	xcBmap *pbm;
	xINT sx,sy;

	m_fRefresh = FALSE;
	if (!m_fVisible) return;
	if (!m_fEnabled) return;
	if (m_nState == xk_DISABLED) return;
	if (m_idBmap) {
		
		sx = m_iSX;
		sy = m_iSY + m_nState*m_iHeight;
		pbm = GETBM(m_idBmap);

		if (m_nState == xk_UP && m_fDefault)
			sy = xk_DEFAULT * m_iHeight;

		if (m_fTransparent) {
			pbm->xBlitTransparentToScreen(sx,sy,m_iWidth,m_iHeight, m_iX1,m_iY1);
		} else {
			pbm->xBlitScr(sx,sy,m_iWidth,m_iHeight, m_iX1,m_iY1);
		}
	}

	 	// Text
	if (m_idFont && m_szText[0]) {

		xINT ix,iy,ih;

 		ih = gFontList.xGetStringHeight(m_szText, m_idFont);
		ix = m_iX1 + m_iWidth/2;
		iy = m_iY1 + m_iHeight/2 - ih/2 + gButtonSys.xGetGraphicsTextButtonOffset();


		switch (m_nState) {
			case xk_UP:
				if (m_fSunkText) {
					 gFontList.xSet(m_idFont, m_nTextColor, m_nLoColor, m_nHiColor, gButtonSys.xGetGraphicsTextButtonStyle());
				} else {
					 gFontList.xSet(m_idFont, m_nTextColor, 0, 0, xk_FONTNORMAL);
				}
				gFontList.xDrawCenteredText(ix, iy, m_szText);
				break;
			case xk_HILITE:
				if (m_fSunkText) {
					 gFontList.xSet(m_idFont, m_nTextHiColor, m_nLoColor, m_nHiColor, gButtonSys.xGetGraphicsTextButtonStyle());
				} else {
					 gFontList.xSet(m_idFont, m_nTextHiColor, 0, 0, xk_FONTNORMAL);
				}
				gFontList.xDrawCenteredText(ix, iy, m_szText);
				break;
			case xk_NOTACTIVE:
				gFontList.xSet(m_idFont, m_nLoColor, 0, 0, xk_FONTNORMAL);
				gFontList.xDrawCenteredText(ix, iy, m_szText);
				break;
			case xk_DOWN:
				if (m_fSunkText) {
					 gFontList.xSet(m_idFont, m_nTextHiColor, m_nLoColor, m_nHiColor, gButtonSys.xGetGraphicsTextButtonStyle());
				} else {
					 gFontList.xSet(m_idFont, m_nTextHiColor, 0, 0, xk_FONTNORMAL);
				}
				gFontList.xDrawCenteredText(ix, iy+1, m_szText);
				break;
		}
	}
 


}

xBOOL xcButtonGt::xLoad(xcFile *f)
{
	xrBUTTGT rbgt;

	f->xRead(&rbgt,sizeof(xrBUTTGT));
	m_id = (xID) rbgt.lId;
	m_iX1 = (xINT) rbgt.lX;
	m_iX2 = (xINT) rbgt.lX + rbgt.lW - 1;
	m_iY1 = (xINT) rbgt.lY;
	m_iY2 = (xINT) rbgt.lY + rbgt.lH - 1;
	m_fVisible = rbgt.fVisible;
	m_fEnabled = rbgt.fVisible;
	m_fTransparent = rbgt.fTransparent;
	m_fDefault = rbgt.fDefault;
	m_nShortcut = (xWORD) rbgt.lShortcut;
	m_nState = xk_DISABLED;

	m_iWidth = (xINT) rbgt.lW; 
	m_iHeight = (xINT) rbgt.lH; 
	m_iSX = (xINT) rbgt.lSX; 
	m_iSY = (xINT) rbgt.lSY;
	m_idBmap = (xID) rbgt.lBmap;
	strcpy(m_szHelp,rbgt.szHelp); 
	strcpy(m_szDesc,rbgt.szDesc); 


	// Others 
	m_fSunkText = rbgt.fSunkText;
	strcpy(m_szText,rbgt.szText); 
	m_idFont = (xID) rbgt.lFont; 
	m_nColor = (xINT) rbgt.lColor; 
	m_nHiColor = (xINT) rbgt.lHiColor; 
	m_nLoColor = (xINT) rbgt.lLoColor; 
	m_nTextColor = (xINT) rbgt.lTextColor; 
	m_nTextHiColor = (xINT) rbgt.lTextHiColor; 

	m_iType = xk_VO_BUTTGT;

	if (!xApplyViewOriginModifier(m_id,&m_iX1,&m_iY1)) return FALSE;
	if (!xApplyViewCornerModifier(m_id,&m_iX2,&m_iY2)) return FALSE;
	if (!xApplyViewSizeModifier(m_id,&m_iWidth,&m_iHeight)) return FALSE;
	return TRUE;
}

void xcButtonGt::xSetBmap(xID p_idBmap)
{
	if (m_idBmap == p_idBmap) return;
	m_idBmap = p_idBmap;
	m_fRefresh = TRUE;
}

void xcButtonGt::xSetSource(xINT p_iSX, xINT p_iSY)
{
	if (p_iSX == m_iSX && p_iSY == m_iSY) return;
	m_iSX = p_iSX;
	m_iSY = p_iSY;
	m_fRefresh = TRUE;
}


void xcButtonGt::xSetText(char *p_szText)
{
	if (strcmp(m_szText,p_szText)==0) return;
	strcpy(m_szText,p_szText);
	m_fRefresh = TRUE;
}




// ..................................TEXT BUTTON................................

xcButtonTxt::xcButtonTxt(void)
		:xcButton()
{
	m_idFont = 0;
	m_szText[0] = 0;
	m_fSunkText = FALSE;
}

xcButtonTxt::~xcButtonTxt(void)
{
}


void xcButtonTxt::xDraw(void)
{
	m_fRefresh = FALSE;
	if (!m_fVisible) return;
	if (!m_fEnabled) return;
	if (m_nState == xk_DISABLED) return;

	// Box
	xFillRect(m_iX1+2, m_iY1+2, m_iWidth-4, m_iHeight-4, m_nColor);
	if (m_fDefault && m_nState != xk_NOTACTIVE) {
		xDrawRect(m_iX1, m_iY1, m_iWidth, m_iHeight, xk_BLACK);
	}

	// Edges
	switch (m_nState) {
		case xk_UP:
		case xk_HILITE:
			xShadowRect(m_iX1+1, m_iY1+1, m_iWidth-2, m_iHeight-2, m_nHiColor, m_nLoColor);
			if (!m_fDefault) {
				xShadowRect(m_iX1, m_iY1, m_iWidth, m_iHeight, m_nHiColor, m_nLoColor);
			}
			break;
		case xk_NOTACTIVE:
			xDrawRect(m_iX1+1, m_iY1+1, m_iWidth-2, m_iHeight-2, m_nLoColor);
			xDrawRect(m_iX1, m_iY1, m_iWidth, m_iHeight, m_nLoColor);
			break;
		case xk_DOWN:
			xShadowRect(m_iX1+1, m_iY1+1, m_iWidth-2, m_iHeight-2, m_nLoColor, m_nHiColor);
			if (!m_fDefault) {
				xShadowRect(m_iX1, m_iY1, m_iWidth, m_iHeight, m_nLoColor, m_nHiColor);
			}
			break;
	}
 
 	// Text
	if (m_idFont && m_szText[0]) {

		xINT ix,iy,ih;

 		ih = gFontList.xGetStringHeight(m_szText, m_idFont);
		ix = m_iX1 + m_iWidth/2;
		iy = m_iY1 + m_iHeight/2 - ih/2;


		switch (m_nState) {
			case xk_UP:
				if (m_fSunkText) {
					 gFontList.xSet(m_idFont, m_nTextColor, m_nLoColor, m_nHiColor, xk_FONTTRICOLOR);
				} else {
					 gFontList.xSet(m_idFont, m_nTextColor, 0, 0, xk_FONTNORMAL);
				}
				gFontList.xDrawCenteredText(ix, iy, m_szText);
				break;
			case xk_HILITE:
				if (m_fSunkText) {
					 gFontList.xSet(m_idFont, m_nTextHiColor, m_nLoColor, m_nHiColor, xk_FONTTRICOLOR);
				} else {
					 gFontList.xSet(m_idFont, m_nTextHiColor, 0, 0, xk_FONTNORMAL);
				}
				gFontList.xDrawCenteredText(ix, iy, m_szText);
				break;
			case xk_NOTACTIVE:
				gFontList.xSet(m_idFont, m_nLoColor, 0, 0, xk_FONTNORMAL);
				gFontList.xDrawCenteredText(ix, iy, m_szText);
				break;
			case xk_DOWN:
				if (m_fSunkText) {
					 gFontList.xSet(m_idFont, m_nTextHiColor, m_nLoColor, m_nHiColor, xk_FONTTRICOLOR);
				} else {
					 gFontList.xSet(m_idFont, m_nTextHiColor, 0, 0, xk_FONTNORMAL);
				}
				gFontList.xDrawCenteredText(ix, iy+1, m_szText);
				break;
		}
	}
 
	return;

}

xBOOL xcButtonTxt::xLoad(xcFile *f)
{
	xrBUTTTXT rbt;

	f->xRead(&rbt,sizeof(xrBUTTTXT));
	m_id = (xID) rbt.lId;
	m_iX1 = (xINT) rbt.lX;
	m_iX2 = (xINT) rbt.lX + rbt.lW - 1;
	m_iY1 = (xINT) rbt.lY;
	m_iY2 = (xINT) rbt.lY + rbt.lH - 1;
	m_fVisible = rbt.fVisible;
	m_fEnabled = rbt.fVisible;
	m_fSunkText = rbt.fSunkText;
	m_fDefault = rbt.fDefault;
	m_nShortcut = (xWORD) rbt.lShortcut;
	m_nState = xk_DISABLED;

	m_iWidth = (xINT) rbt.lW; 
	m_iHeight = (xINT) rbt.lH; 
	strcpy(m_szHelp,rbt.szHelp); 
	strcpy(m_szDesc,rbt.szDesc); 
	strcpy(m_szText,rbt.szText); 

	// Others 
	m_idFont = (xID) rbt.lFont; 
	m_nColor = (xINT) rbt.lColor; 
	m_nHiColor = (xINT) rbt.lHiColor; 
	m_nLoColor = (xINT) rbt.lLoColor; 
	m_nTextColor = (xINT) rbt.lTextColor; 
	m_nTextHiColor = (xINT) rbt.lTextHiColor; 

	m_iType = xk_VO_BUTTTXT;

	if (!xApplyViewOriginModifier(m_id,&m_iX1,&m_iY1)) return FALSE;
	if (!xApplyViewCornerModifier(m_id,&m_iX2,&m_iY2)) return FALSE;
	if (!xApplyViewSizeModifier(m_id,&m_iWidth,&m_iHeight)) return FALSE;
	return TRUE;
}

void xcButtonTxt::xSetText(char *p_szText)
{
	if (strcmp(m_szText,p_szText)==0) return;
	strcpy(m_szText,p_szText);
	m_fRefresh = TRUE;
}

// ..................................CHECK BOX................................

xcCheckBox::xcCheckBox(void)
		:xcButton()
{
	m_idFont = 0;
	m_szText[0] = 0;
	m_fSunkText = FALSE;
	m_idBmap = 0;
	m_fValue = FALSE;
}

xcCheckBox::~xcCheckBox(void)
{
}


void xcCheckBox::xDraw(void)
{
	xINT iw,ih,ix,iy;
	xINT iPosn;

	m_fRefresh = FALSE;
	if (!m_fVisible) return;
	if (!m_fEnabled) return;
	if (m_nState == xk_DISABLED) return;

	iw = m_iHeight;
	ih = iw;
	ix = m_iX1;
	iy = m_iY1;

	// Box
	if (m_idBmap) {
		// Copy the appropriate bitmap
		switch (m_nState) {
			case xk_UP:
				if (m_fValue) {
					iPosn = 4;
				} else {
					iPosn = 0;
				}
				break;
			case xk_DOWN:
				if (m_fValue) {
					iPosn = 5;
				} else {
					iPosn = 1;
				}
				break;
			case xk_NOTACTIVE:
				if (m_fValue) {
					iPosn = 6;
				} else {
					iPosn = 2;
				}
				break;
			case xk_HILITE:
				if (m_fValue) {
					iPosn = 7;
				} else {
					iPosn = 3;
				}
				break;
		}

		xcBmap *pbm = GETBM(m_idBmap);
		if (pbm) {
			if (m_fTransparent) {
				pbm->xBlitTransparentToScreen(m_iSX,m_iSY+iPosn*ih,iw,ih, ix,iy);
			} else {
				pbm->xBlitScr(m_iSX,m_iSY+iPosn*ih,iw,ih, ix,iy);
			}
		}

	} else if (m_fSunkText) {
		// Sunken box - hand drawn
		switch (m_nState) {
			case xk_UP:
				xShadowRect(ix,iy,iw,ih,m_nLoColor,m_nHiColor);
				xDrawRect(ix+1,iy+1,iw-2,ih-2,xk_BLACK);
				xFillRect(ix+2,iy+2,iw-4,ih-4,m_nColor);
				if (m_fValue) {
					xLine(ix+1,iy+1,ix+iw-2,iy+ih-2,xk_BLACK);
					xLine(ix+1,iy+ih-2,ix+iw-2,iy+1,xk_BLACK);
				}
				break;
			case xk_DOWN:
				xShadowRect(ix,iy,iw,ih,m_nLoColor,m_nHiColor);
				xDrawRect(ix+1,iy+1,iw-2,ih-2,xk_BLACK);
				xFillRect(ix+2,iy+2,iw-4,ih-4,m_nHiColor);
				if (!m_fValue) {
					xLine(ix+1,iy+1,ix+iw-2,iy+ih-2,xk_BLACK);
					xLine(ix+1,iy+ih-2,ix+iw-2,iy+1,xk_BLACK);
				}
				break;
			case xk_NOTACTIVE:
				xShadowRect(ix,iy,iw,ih,m_nLoColor,m_nHiColor);
				xDrawRect(ix+1,iy+1,iw-2,ih-2,xk_BLACK);
				xFillRect(ix+2,iy+2,iw-4,ih-4,m_nLoColor);
				if (m_fValue) {
					xLine(ix+1,iy+1,ix+iw-2,iy+ih-2,xk_BLACK);
					xLine(ix+1,iy+ih-2,ix+iw-2,iy+1,xk_BLACK);
				}
				break;
			case xk_HILITE:
				xShadowRect(ix,iy,iw,ih,m_nLoColor,m_nHiColor);
				xDrawRect(ix+1,iy+1,iw-2,ih-2,xk_BLACK);
				xFillRect(ix+2,iy+2,iw-4,ih-4,m_nHiColor);
				if (m_fValue) {
					xLine(ix+1,iy+1,ix+iw-2,iy+ih-2,xk_BLACK);
					xLine(ix+1,iy+ih-2,ix+iw-2,iy+1,xk_BLACK);
				}
				break;
		}
	} else {
		// Flat box - hand drawn
		switch (m_nState) {
			case xk_UP:
				xDrawRect(ix,iy,iw,ih,xk_BLACK);
				xFillRect(ix+1,iy+1,iw-2,ih-2,m_nColor);
				if (m_fValue) {
					xLine(ix,iy,ix+iw-1,iy+ih-1,xk_BLACK);
					xLine(ix,iy+ih-1,ix+iw-1,iy,xk_BLACK);
				}
				break;
			case xk_DOWN:
				xDrawRect(ix,iy,iw,ih,xk_BLACK);
				xFillRect(ix+1,iy+1,iw-2,ih-2,m_nHiColor);
				if (!m_fValue) {
					xLine(ix,iy,ix+iw-1,iy+ih-1,xk_BLACK);
					xLine(ix,iy+ih-1,ix+iw-1,iy,xk_BLACK);
				}
				break;
			case xk_NOTACTIVE:
				xDrawRect(ix,iy,iw,ih,xk_BLACK);
				xFillRect(ix+1,iy+1,iw-2,ih-2,m_nLoColor);
				if (m_fValue) {
					xLine(ix,iy,ix+iw-1,iy+ih-1,xk_BLACK);
					xLine(ix,iy+ih-1,ix+iw-1,iy,xk_BLACK);
				}
				break;
			case xk_HILITE:
				xDrawRect(ix,iy,iw,ih,xk_BLACK);
				xFillRect(ix+1,iy+1,iw-2,ih-2,m_nHiColor);
				if (m_fValue) {
					xLine(ix,iy,ix+iw-1,iy+ih-1,xk_BLACK);
					xLine(ix,iy+ih-1,ix+iw-1,iy,xk_BLACK);
				}
				break;
		}
	}
 
 	// Text
	if (m_idFont && m_szText[0]) {

 		ih = gFontList.xGetStringHeight(m_szText, m_idFont);
		ix = m_iX1 + m_iHeight + 8;
		iy = m_iY1 + m_iHeight/2 - ih/2;


		switch (m_nState) {
			case xk_UP:
				if (m_fSunkText) {
					 gFontList.xSet(m_idFont, m_nTextColor, m_nLoColor, m_nHiColor, xk_FONTTRICOLOR);
				} else {
					 gFontList.xSet(m_idFont, m_nTextColor, 0, 0, xk_FONTNORMAL);
				}
				gFontList.xDrawLeftAlignedText(ix, iy, m_szText);
				break;
			case xk_DOWN:
			case xk_HILITE:
				if (m_fSunkText) {
					 gFontList.xSet(m_idFont, m_nTextHiColor, m_nLoColor, m_nHiColor, xk_FONTTRICOLOR);
				} else {
					 gFontList.xSet(m_idFont, m_nTextHiColor, 0, 0, xk_FONTNORMAL);
				}
				gFontList.xDrawLeftAlignedText(ix, iy, m_szText);
				break;
			case xk_NOTACTIVE:
				if (m_fSunkText) {
					 gFontList.xSet(m_idFont, m_nTextColor, m_nLoColor, m_nLoColor, xk_FONTTRICOLOR);
				} else {
					 gFontList.xSet(m_idFont, m_nLoColor, 0, 0, xk_FONTNORMAL);
				}
				gFontList.xDrawLeftAlignedText(ix, iy, m_szText);
				break;
		}
	}
 
	return;

}

xBOOL xcCheckBox::xLoad(xcFile *f)
{
	xrCHECKBOX rcb;

	f->xRead(&rcb,sizeof(xrCHECKBOX));
	m_id = (xID) rcb.lId;
	m_iX1 = (xINT) rcb.lX;
	m_iX2 = (xINT) rcb.lX + rcb.lW - 1;
	m_iY1 = (xINT) rcb.lY;
	m_iY2 = (xINT) rcb.lY + rcb.lH - 1;
	m_fVisible = rcb.fVisible;
	m_fEnabled = rcb.fVisible;
	m_fSunkText = rcb.fSunkText;
	m_fDefault = FALSE;
	m_nShortcut = (xWORD) rcb.lShortcut;
	m_nState = xk_DISABLED;

	m_iWidth = (xINT) rcb.lW; 
	m_iHeight = (xINT) rcb.lH; 
	strcpy(m_szHelp,rcb.szHelp); 
	strcpy(m_szDesc,rcb.szDesc); 
	strcpy(m_szText,rcb.szText); 

	// Others 
	m_idFont = (xID) rcb.lFont; 
	m_nColor = (xINT) rcb.lColor; 
	m_nHiColor = (xINT) rcb.lHiColor; 
	m_nLoColor = (xINT) rcb.lLoColor; 
	m_nTextColor = (xINT) rcb.lTextColor; 
	m_nTextHiColor = (xINT) rcb.lTextHiColor; 

	m_iSX = (xINT) rcb.lSX; 
	m_iSY = (xINT) rcb.lSY;
	m_idBmap = (xID) rcb.lBmap;
	m_fTransparent = rcb.fTransparent;

	m_iType = xk_VO_CHECKBOX;

	if (!xApplyViewOriginModifier(m_id,&m_iX1,&m_iY1)) return FALSE;
	if (!xApplyViewCornerModifier(m_id,&m_iX2,&m_iY2)) return FALSE;
	if (!xApplyViewSizeModifier(m_id,&m_iWidth,&m_iHeight)) return FALSE;
	return TRUE;
}

void xcCheckBox::xSetText(char *p_szText)
{
	if (strcmp(m_szText,p_szText)==0) return;
	strcpy(m_szText,p_szText);
	m_fRefresh = TRUE;
}

void xcCheckBox::xSetBmap(xID p_idBmap)
{
	if (m_idBmap == p_idBmap) return;
	m_idBmap = p_idBmap;
	m_fRefresh = TRUE;
}

void xcCheckBox::xSetSource(xINT p_iSX, xINT p_iSY)
{
	if (p_iSX == m_iSX && p_iSY == m_iSY) return;
	m_iSX = p_iSX;
	m_iSY = p_iSY;
	m_fRefresh = TRUE;
}

void xcCheckBox::xSetValue(BOOL p_fValue)
{
	m_fValue = p_fValue;
	m_fRefresh = TRUE;
}


// .................................RADIO BUTTON..............................

xcRadioButt::xcRadioButt(void)
		:xcButton()
{
	m_idFont = 0;
	m_szText[0] = 0;
	m_fSunkText = FALSE;
	m_idBmap = 0;
	m_nGroup = 0;
	m_fValue = FALSE;
}

xcRadioButt::~xcRadioButt(void)
{
}


void xcRadioButt::xDraw(void)
{
	xINT iw,ih,ix,iy;
	xINT iPosn;

	m_fRefresh = FALSE;
	if (!m_fVisible) return;
	if (!m_fEnabled) return;
	if (m_nState == xk_DISABLED) return;

	iw = m_iHeight;
	ih = iw;
	ix = m_iX1;
	iy = m_iY1;

	// Box
	if (m_idBmap) {
		// Copy the appropriate bitmap
		switch (m_nState) {
			case xk_UP:
				if (m_fValue) {
					iPosn = 4;
				} else {
					iPosn = 0;
				}
				break;
			case xk_DOWN:
				if (m_fValue) {
					iPosn = 5;
				} else {
					iPosn = 1;
				}
				break;
			case xk_NOTACTIVE:
				if (m_fValue) {
					iPosn = 6;
				} else {
					iPosn = 2;
				}
				break;
			case xk_HILITE:
				if (m_fValue) {
					iPosn = 7;
				} else {
					iPosn = 3;
				}
				break;
		}

		xcBmap *pbm = GETBM(m_idBmap);
		if (pbm) {
			if (m_fTransparent) {
				pbm->xBlitTransparentToScreen(m_iSX,m_iSY+iPosn*ih,iw,ih, ix,iy);
			} else {
				pbm->xBlitScr(m_iSX,m_iSY+iPosn*ih,iw,ih, ix,iy);
			}
		}

	} else if (m_fSunkText) {
		// Sunken box - hand drawn
		switch (m_nState) {
			case xk_UP:
				xShadowRect(ix,iy,iw,ih,m_nLoColor,m_nHiColor);
				xDrawRect(ix+1,iy+1,iw-2,ih-2,xk_BLACK);
				xFillRect(ix+2,iy+2,iw-4,ih-4,m_nColor);
				if (m_fValue) {
					xDrawRect(ix+4,iy+4,iw-8,ih-8,xk_BLACK);
					xShadowRect(ix+5,iy+5,iw-10,ih-10,m_nHiColor,m_nLoColor);
					xFillRect(ix+6,iy+6,iw-12,ih-12,m_nColor);
				}
				break;
			case xk_DOWN:
				xShadowRect(ix,iy,iw,ih,m_nLoColor,m_nHiColor);
				xDrawRect(ix+1,iy+1,iw-2,ih-2,xk_BLACK);
				xFillRect(ix+2,iy+2,iw-4,ih-4,m_nHiColor);
				if (!m_fValue) {
					xDrawRect(ix+4,iy+4,iw-8,ih-8,xk_BLACK);
					xShadowRect(ix+5,iy+5,iw-10,ih-10,m_nHiColor,m_nLoColor);
					xFillRect(ix+6,iy+6,iw-12,ih-12,m_nColor);
				}
				break;
			case xk_NOTACTIVE:
				xShadowRect(ix,iy,iw,ih,m_nLoColor,m_nHiColor);
				xDrawRect(ix+1,iy+1,iw-2,ih-2,xk_BLACK);
				xFillRect(ix+2,iy+2,iw-4,ih-4,m_nLoColor);
				if (m_fValue) {
					xFillRect(ix+4,iy+4,iw-8,ih-8,xk_BLACK);
				}
				break;
			case xk_HILITE:
				xShadowRect(ix,iy,iw,ih,m_nLoColor,m_nHiColor);
				xDrawRect(ix+1,iy+1,iw-2,ih-2,xk_BLACK);
				xFillRect(ix+2,iy+2,iw-4,ih-4,m_nHiColor);
				if (m_fValue) {
					xDrawRect(ix+4,iy+4,iw-8,ih-8,xk_BLACK);
					xShadowRect(ix+5,iy+5,iw-10,ih-10,m_nHiColor,m_nLoColor);
					xFillRect(ix+6,iy+6,iw-12,ih-12,m_nColor);
				}
				break;
		}
	} else {
		// Flat box - hand drawn
		switch (m_nState) {
			case xk_UP:
				xDrawRect(ix,iy,iw,ih,xk_BLACK);
				xFillRect(ix+1,iy+1,iw-2,ih-2,m_nColor);
				if (m_fValue) {
					xFillRect(ix+4,iy+4,iw-8,ih-8,xk_BLACK);
				}
				break;
			case xk_DOWN:
				xDrawRect(ix,iy,iw,ih,xk_BLACK);
				xFillRect(ix+1,iy+1,iw-2,ih-2,m_nHiColor);
				if (!m_fValue) {
					xFillRect(ix+4,iy+4,iw-8,ih-8,xk_BLACK);
				}
				break;
			case xk_NOTACTIVE:
				xDrawRect(ix,iy,iw,ih,xk_BLACK);
				xFillRect(ix+1,iy+1,iw-2,ih-2,m_nLoColor);
				if (m_fValue) {
					xFillRect(ix+4,iy+4,iw-8,ih-8,xk_BLACK);
				}
				break;
			case xk_HILITE:
				xDrawRect(ix,iy,iw,ih,xk_BLACK);
				xFillRect(ix+1,iy+1,iw-2,ih-2,m_nHiColor);
				if (m_fValue) {
					xFillRect(ix+4,iy+4,iw-8,ih-8,xk_BLACK);
				}
				break;
		}
	}
 
 	// Text
	if (m_idFont && m_szText[0]) {

 		ih = gFontList.xGetStringHeight(m_szText, m_idFont);
		ix = m_iX1 + m_iHeight + 8;
		iy = m_iY1 + m_iHeight/2 - ih/2;


		switch (m_nState) {
			case xk_UP:
				if (m_fSunkText) {
					 gFontList.xSet(m_idFont, m_nTextColor, m_nLoColor, m_nHiColor, xk_FONTTRICOLOR);
				} else {
					 gFontList.xSet(m_idFont, m_nTextColor, 0, 0, xk_FONTNORMAL);
				}
				gFontList.xDrawLeftAlignedText(ix, iy, m_szText);
				break;
			case xk_DOWN:
			case xk_HILITE:
				if (m_fSunkText) {
					 gFontList.xSet(m_idFont, m_nTextHiColor, m_nLoColor, m_nHiColor, xk_FONTTRICOLOR);
				} else {
					 gFontList.xSet(m_idFont, m_nTextHiColor, 0, 0, xk_FONTNORMAL);
				}
				gFontList.xDrawLeftAlignedText(ix, iy, m_szText);
				break;
			case xk_NOTACTIVE:
				if (m_fSunkText) {
					 gFontList.xSet(m_idFont, m_nTextColor, m_nLoColor, m_nLoColor, xk_FONTTRICOLOR);
				} else {
					 gFontList.xSet(m_idFont, m_nLoColor, 0, 0, xk_FONTNORMAL);
				}
				gFontList.xDrawLeftAlignedText(ix, iy, m_szText);
				break;
		}
	}
 
	return;

}

xBOOL xcRadioButt::xLoad(xcFile *f)
{
	xrRADIOBUTT rcb;

	f->xRead(&rcb,sizeof(xrRADIOBUTT));
	m_id = (xID) rcb.lId;
	m_iX1 = (xINT) rcb.lX;
	m_iX2 = (xINT) rcb.lX + rcb.lW - 1;
	m_iY1 = (xINT) rcb.lY;
	m_iY2 = (xINT) rcb.lY + rcb.lH - 1;
	m_fVisible = rcb.fVisible;
	m_fEnabled = rcb.fVisible;
	m_fSunkText = rcb.fSunkText;
	m_fDefault = FALSE;
	m_nShortcut = (xWORD) rcb.lShortcut;
	m_nState = xk_DISABLED;

	m_iWidth = (xINT) rcb.lW; 
	m_iHeight = (xINT) rcb.lH; 
	strcpy(m_szHelp,rcb.szHelp); 
	strcpy(m_szDesc,rcb.szDesc); 
	strcpy(m_szText,rcb.szText); 

	// Others 
	m_idFont = (xID) rcb.lFont; 
	m_nColor = (xWORD) rcb.lColor; 
	m_nHiColor = (xWORD) rcb.lHiColor; 
	m_nLoColor = (xWORD) rcb.lLoColor; 
	m_nTextColor = (xWORD) rcb.lTextColor; 
	m_nTextHiColor = (xWORD) rcb.lTextHiColor; 

	m_nGroup = (xWORD) rcb.lGroup; 

	m_iSX = (xINT) rcb.lSX; 
	m_iSY = (xINT) rcb.lSY;
	m_idBmap = (xID) rcb.lBmap;
	m_fTransparent = rcb.fTransparent;

	m_iType = xk_VO_RADIOBUTT;

	if (!xApplyViewOriginModifier(m_id,&m_iX1,&m_iY1)) return FALSE;
	if (!xApplyViewCornerModifier(m_id,&m_iX2,&m_iY2)) return FALSE;
	if (!xApplyViewSizeModifier(m_id,&m_iWidth,&m_iHeight)) return FALSE;
	return TRUE;
}

void xcRadioButt::xSetText(char *p_szText)
{
	if (strcmp(m_szText,p_szText)==0) return;
	strcpy(m_szText,p_szText);
	m_fRefresh = TRUE;
}

void xcRadioButt::xSetBmap(xID p_idBmap)
{
	if (m_idBmap == p_idBmap) return;
	m_idBmap = p_idBmap;
	m_fRefresh = TRUE;
}

void xcRadioButt::xSetSource(xINT p_iSX, xINT p_iSY)
{
	if (p_iSX == m_iSX && p_iSY == m_iSY) return;
	m_iSX = p_iSX;
	m_iSY = p_iSY;
	m_fRefresh = TRUE;
}

void xcRadioButt::xSetValue(BOOL p_fValue)
{
	if (p_fValue) {
		// Set all in this group to FALSE
		gButtonSys.xClearRadioGroup(m_nGroup);
	}
	m_fValue = p_fValue;
	m_fRefresh = TRUE;
}

// .....................................PAD...................................

xcPad::xcPad(void)
		:xcButton()
{
	m_idImage = 0;
}

xcPad::~xcPad(void)
{
}


void xcPad::xDraw(void)
{
	m_fRefresh = FALSE;
	if (!m_fVisible) return;
	if (!m_fEnabled) return;
	if (m_nState == xk_DISABLED) return;
	if (m_idImage) {
		xcImage *pimag;
		RECT rect;
		pimag = GETIMAGE(m_idImage);
		if (pimag) {
			if (pimag->xIsTransparent()) {
				gDisplay.xRedrawBackdrop(xGetRect(&rect));
			}
			pimag->xDraw(m_iX1,m_iY1,xGetID());
		}
	}

}

xBOOL xcPad::xLoad(xcFile *f)
{
	xrPAD rbp;

	f->xRead(&rbp,sizeof(xrPAD));
	m_id = (xID) rbp.lId;
	m_iX1 = (xINT) rbp.lX;
	m_iX2 = (xINT) rbp.lX + rbp.lW - 1;
	m_iY1 = (xINT) rbp.lY;
	m_iY2 = (xINT) rbp.lY + rbp.lH - 1;
	m_fVisible = rbp.fVisible;
	m_fEnabled = rbp.fVisible;
	m_nState = xk_DISABLED;
	m_fDefault = FALSE;
	m_nShortcut = 0;

	m_iWidth = (xINT) rbp.lW; 
	m_iHeight = (xINT) rbp.lH; 
	m_idImage = (xID) rbp.lImag;
	strcpy(m_szHelp,rbp.szHelp); 
	strcpy(m_szDesc,rbp.szDesc); 

	m_iType = xk_VO_PAD;

	if (!xApplyViewOriginModifier(m_id,&m_iX1,&m_iY1)) return FALSE;
	if (!xApplyViewCornerModifier(m_id,&m_iX2,&m_iY2)) return FALSE;
	if (!xApplyViewSizeModifier(m_id,&m_iWidth,&m_iHeight)) return FALSE;
	return TRUE;
}

void xcPad::xSetImage(xID p_idImage)
{
	if (m_idImage == p_idImage) return;
	m_idImage = p_idImage;
	m_fRefresh = TRUE;
}


// ...................................EDITOR.................................

#define EDITOR_EXTRA 3

xcEditor::xcEditor(void)
		:xcButton()
{
	m_szText[0] = 0;
	m_fActive = FALSE;
	m_nCursorState = 0;
	m_nLines = 1;
}

xcEditor::~xcEditor(void)
{
}


void xcEditor::xDraw(void)
{
	m_fRefresh = FALSE;
	if (!m_fVisible) return;
	if (!m_fEnabled) return;
	if (m_nState == xk_DISABLED) return;

	// Outside border
	if (m_fSunk) {
		xShadowRect(m_iX1,m_iY1,m_iWidth,m_iHeight,m_nLoColor,m_nHiColor);
	} else {
		xDrawRect(m_iX1,m_iY1,m_iWidth,m_iHeight,m_nBorderColor);
	}

	// Inside border
	xDrawRect(m_iX1+1,m_iY1+1,m_iWidth-2,m_iHeight-2,m_nBorderColor);

	// Inside
	xFillRect(m_iX1+2,m_iY1+2,m_iWidth-4,m_iHeight-4,m_nColor);

	// Text
	xDrawText();

	// Cursor
	xDrawCursor();

}

void xcEditor::xDrawText(void)
{
	gFontList.xSet(m_idFont, m_nTextColor, 0, 0, xk_FONTNORMAL);
	if (m_nLines == 1) {
		gFontList.xDrawLeftAlignedText(m_iX1+EDITOR_EXTRA, m_iY1+EDITOR_EXTRA, m_szText);
	} else {
		xWORD i=0;
		xINT istrh = gFontList.xGetStringHeight("Ay",m_idFont)+EDITOR_EXTRA;
		char mystr[256];
		while (xBreakUpLine(i,mystr)) {
			gFontList.xDrawLeftAlignedText(m_iX1+EDITOR_EXTRA, m_iY1+EDITOR_EXTRA+i*(istrh), mystr);
			i++;
		}
		if (mystr[0])
			gFontList.xDrawLeftAlignedText(m_iX1+EDITOR_EXTRA, m_iY1+EDITOR_EXTRA+i*(istrh), mystr);
	}
}

void xcEditor::xDrawCursor(BOOL p_fToggleState)
{  
	if (!m_fActive) return;

	xINT istrh = gFontList.xGetStringHeight("Ay",m_idFont);

	if (m_nLines == 1) {
		xINT istrw = gFontList.xGetStringLength(m_szText,m_idFont);
		xINT ix = m_iX1 + EDITOR_EXTRA + istrw + EDITOR_EXTRA;
		xINT iy = m_iY1 + EDITOR_EXTRA;
		xINT iw = 2*EDITOR_EXTRA;
		xINT ih = max(1,m_iHeight - 2*EDITOR_EXTRA);;

		xWORD nCol = (m_nCursorState == 0) ? m_nCursColor : m_nCursHiColor;
		xFillRect(ix,iy,iw,ih, nCol );
	} else {
		xWORD i=0;
		char mystr[256];
		while (xBreakUpLine(i,mystr)) {
			i++;
		}

		xINT istrw = gFontList.xGetStringLength(mystr,m_idFont);
		xINT ix = m_iX1 + EDITOR_EXTRA + istrw + EDITOR_EXTRA;
		xINT iy = m_iY1 + i*(istrh+EDITOR_EXTRA) + EDITOR_EXTRA;
		xINT iw = 2*EDITOR_EXTRA;
		xINT ih = max(1,istrh);

		xWORD nCol = (m_nCursorState == 0) ? m_nCursColor : m_nCursHiColor;
		xFillRect(ix,iy,iw,ih, nCol );
	}


	if (p_fToggleState)
		m_nCursorState = !m_nCursorState;
}


xBOOL xcEditor::xLoad(xcFile *f)
{
	xrEDITOR rbe;

	f->xRead(&rbe,sizeof(xrEDITOR));
	m_id = (xID) rbe.lId;
	m_iX1 = (xINT) rbe.lX;
	m_iX2 = (xINT) rbe.lX + rbe.lW - 1;
	m_iY1 = (xINT) rbe.lY;
	m_iY2 = (xINT) rbe.lY + rbe.lH - 1;
	m_fVisible = rbe.fVisible;
	m_fEnabled = rbe.fVisible;
	m_nState = xk_DISABLED;
	m_nMaxChars = (xWORD) rbe.lMaxChars;
	m_nTab = (xWORD) rbe.lTab;
	m_fActive = FALSE;
	m_fSunk = rbe.fSunk;
	m_fInteger = rbe.fInteger;
	m_iMin = (xINT) rbe.lMin;
	m_iMax = (xINT) rbe.lMax;

	m_iWidth = (xINT) rbe.lW; 
	m_iHeight = (xINT) rbe.lH; 
	m_szText[0] = 0;
	strcpy(m_szHelp,rbe.szHelp); 
	strcpy(m_szDesc,rbe.szDesc); 

	m_idFont = (xID) rbe.lFont;

	m_nColor = (xWORD) rbe.lColor;
	m_nHiColor = (xWORD) rbe.lHiColor;
	m_nLoColor = (xWORD) rbe.lLoColor;
	m_nTextColor = (xWORD) rbe.lTextColor;
	m_nBorderColor = (xWORD) rbe.lBorderColor;
	m_nCursColor = (xWORD) rbe.lCursColor;
	m_nCursHiColor = (xWORD) rbe.lCursHiColor;

	m_iType = xk_VO_EDITOR;

	// Figure out how many lines
	m_nLines = 1;
	xINT istrh = gFontList.xGetStringHeight("Ay",m_idFont) + EDITOR_EXTRA;
	if (2*istrh < m_iHeight) {
		m_nLines = m_iHeight/istrh;
	}


	if (!xApplyViewOriginModifier(m_id,&m_iX1,&m_iY1)) return FALSE;
	if (!xApplyViewCornerModifier(m_id,&m_iX2,&m_iY2)) return FALSE;
	if (!xApplyViewSizeModifier(m_id,&m_iWidth,&m_iHeight)) return FALSE;
	return TRUE;
}

void xcEditor::xSetText(char *p_szText)
{
	strncpy(m_szText,p_szText,m_nMaxChars);
	m_szText[m_nMaxChars] = 0;
	xDraw();
}

void xcEditor::xActivate(void)
{
	if (m_fActive) return;

	gButtonSys.xDeactivateEditors();
	m_fActive = TRUE;
	m_nCursorState = 0;
	gButtonSys.xSetActiveEditor(this);

	xDrawCursor();
}

void xcEditor::xDeactivate(void)
{
	if (!m_fActive) return;

	m_fActive = FALSE;
	m_nCursorState = 0;

	gButtonSys.xClearActiveEditor();

	xDraw();
}

BOOL xcEditor::xAddChar(xWORD p_c)
{
	xWORD nIndex;
	char newstr[128];
	xINT istrw;
	xDWORD lValue=0;

	if (p_c == xk_K_BACKSPACE) {

		nIndex = (xWORD) strlen(m_szText);
		if (nIndex <= 0) return FALSE;
		m_szText[nIndex-1] = 0;
		xDraw();
		if (!m_fInteger) {
			xcEvent evt;
			evt.xCreate(xk_ET_STRING,xGetID(),(xDWORD)m_szText);
			evt.xEnqueueEvent();
		} else {
			sscanf(m_szText,"%ld",&lValue);
			if (lValue < (xDWORD)m_iMin)
				lValue = (xDWORD) m_iMin;
			if (lValue > (xDWORD)m_iMax)
				lValue = (xDWORD) m_iMax;
			xcEvent evt;
			evt.xCreate(xk_ET_STRING,xGetID(),lValue);
			evt.xEnqueueEvent();
		}
		return TRUE;

	} else if (p_c == xk_K_TAB) {

		// Next!
		xNextEditor();
 		return TRUE;

	} else if (p_c == xk_K_ESCAPE) {

		xDeactivate();
		return TRUE;

	} else if (!m_fInteger && ((p_c >= ' ' && p_c <= '~') || HI_ASCII(p_c) )) {

		nIndex = (xWORD) strlen(m_szText);
		if (nIndex >= m_nMaxChars) return FALSE;
		strcpy(newstr,m_szText);
		newstr[nIndex] = (char)p_c;
		newstr[nIndex+1] = 0;
		istrw = gFontList.xGetStringLength(newstr,m_idFont);
		if (m_nLines == 1) {
			if (istrw > m_iWidth - 5*EDITOR_EXTRA) return FALSE;
		} else {
			xWORD i=0;
			char mystr[256];
			while (xBreakUpLine(i,mystr,newstr)) {
				i++;
			}
			if (i >= m_nLines) return FALSE;
		}
		strcpy(m_szText,newstr);
		xDraw();

		xcEvent evt;
		evt.xCreate(xk_ET_STRING,xGetID(),(xDWORD)m_szText);
		evt.xEnqueueEvent();

		return TRUE;
		
	} else if (m_fInteger  && p_c >= '0' && p_c <= '9') {

		nIndex = (xWORD) strlen(m_szText);
		if (nIndex >= m_nMaxChars) return FALSE;
		strcpy(newstr,m_szText);
		newstr[nIndex] = (char)p_c;
		newstr[nIndex+1] = 0;
		istrw = gFontList.xGetStringLength(newstr,m_idFont);
		if (istrw > m_iWidth - 5*EDITOR_EXTRA) return FALSE;
		strcpy(m_szText,newstr);
		xDraw();

		sscanf(m_szText,"%ld",&lValue);
		if (lValue < (xDWORD)m_iMin)
			lValue = (xDWORD) m_iMin;
		if (lValue > (xDWORD)m_iMax)
			lValue = (xDWORD) m_iMax;
		xcEvent evt;
		evt.xCreate(xk_ET_STRING,xGetID(),lValue);
		evt.xEnqueueEvent();

		return TRUE;
		
	}

	return FALSE;
}

void xcEditor::xSetMaxChars(xWORD p_nMaxChars)
{
	m_nMaxChars = p_nMaxChars;
	if ((xWORD)strlen(m_szText) > p_nMaxChars) {
		m_szText[p_nMaxChars] = 0;
		xDraw();
	}
}

void xcEditor::xNextEditor(void)
{
	xWORD nTab,nCnt=0;
	xcView *pv;
	xcButton *pb;
	xcEditor *pe;
	xcEditor *peNextBest=NULL,*peFirstBest=NULL;
	xcViewObj **ppvo;
	xWORD nNextBest=10000,nFirstBest=10000;

	// Get the next highest TAB, or the very lowest (if this IS the highest)
	nTab = m_nTab;

	pv = gDisplay.xGetView();
	if (!pv) return;


	// Look thru the list
	for (ppvo = (xcViewObj **)pv->xGetFirst(); ppvo; ppvo = (xcViewObj **)pv->xGetNext()) {
		if ( ISANYBUTTON((*ppvo)->xGetType()) ) {
			pb = (xcButton *) (*ppvo);
			if (ISEDITOR(pb->xGetType()) ) {
				pe = (xcEditor *) pb;

				nCnt++;

				if (pe->m_nTab < nFirstBest) {
					nFirstBest = pe->m_nTab;
					peFirstBest = pe;
				}

				if (pe->m_nTab < nNextBest && pe->m_nTab > nTab) {
					nNextBest = pe->m_nTab;
					peNextBest = pe;
				}

			}
		}
	}

	if (nCnt <= 1) return;

	if (peNextBest) {
		peNextBest->xActivate();
	} else if (peFirstBest) {
		peFirstBest->xActivate();
	}



	return;
}


#define MYMAXLINES 8

xBOOL xcEditor::xBreakUpLine(xWORD p_nLine, char *p_szText, char *str/*=NULL*/)
{
	if (!str) str = m_szText;
	p_szText[0] = 0;
	if (p_nLine >= MYMAXLINES) return FALSE;

	// Find line "p_nLine"
	xWORD cnt = 0,idx = 0,myidx=0,nWords,oldidx;
	xBOOL fMore = TRUE;
	char mystr[256],oldstr[256];
	xINT istrw,ieditorw = m_iWidth - 4*EDITOR_EXTRA - 2;
	do {
		// Fill the next line
		mystr[0] = 0;
		myidx = 0;
		nWords = 0;

		// Skip initial whitespace
		while (str[idx] == ' ') idx++;
		if (!str[idx]) {
			fMore = FALSE;
			break;
		}

		do {
			// Add whitespace
			while (str[idx] == ' ') {
				mystr[myidx++] = str[idx++];
				mystr[myidx] = 0;
			}

			// Add the next word
			strcpy(oldstr,mystr);
			oldidx = idx;
			while (str[idx] && str[idx] != ' ') {
				mystr[myidx++] = str[idx++];
				mystr[myidx] = 0;
			}
			istrw = gFontList.xGetStringLength(mystr,m_idFont);
			if (istrw >= ieditorw) {
				strcpy(mystr,oldstr);
				idx = oldidx;
			}
			if (!str[idx]) {
				fMore = FALSE;
				break;
			}

		} while (istrw < ieditorw);

	} while (cnt++ != p_nLine);


	// Here's the line
	strcpy(p_szText,mystr);

	return fMore;
}


