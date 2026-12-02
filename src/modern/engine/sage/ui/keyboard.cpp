//key.cpp

#include "engine/sage/core/sage4.h"

void xHandleKeys(xWORD p_nKey)
{
	// Check Button Shortcuts
	if (gButtonSys.xHandleShortcuts(p_nKey)) return;

	// Check input devices
	if (xIsScrollbarKey(p_nKey)) return;
	if (xIsListboxKey(p_nKey)) return;

	xcEvent evt;

	evt.xCreate(xk_ET_KEY, p_nKey);
	evt.xAdd();

}
