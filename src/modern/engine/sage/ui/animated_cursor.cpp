// cursor.cpp

#include <new.h>
#include "engine/sage/core/sage4.h"
#include "engine/sage/core/debug.h"


#define DL			9
#define COOKIE		0x4242
#define MAX_WIDTH	100
#define MAX_HEIGHT	100


static HANDLE hThread;							// background cursor update
// the mutex object is used to prevent interrupted access to the screen
static volatile xBOOL doingInternalUpd = FALSE;	// if TRUE currently draw/erasing the cursor
static volatile xBOOL terminateThread = FALSE;	// set to true to kill the thread


static DWORD threadUpdate(LPDWORD lpdwParam);



xcAnimCursor::xcAnimCursor(int p_maxCursors)
{
	debugMsg((DL+0, "xcAnimCursor::xcAnimCursor: (maxCursors=%d)\n", p_maxCursors));
	maxCursors = p_maxCursors;	// just store the max here, do the memory alloc later

	saveBm.xInit(MAX_WIDTH, MAX_HEIGHT);
	tmpBm.xInit(MAX_WIDTH, MAX_HEIGHT);

	x = y = -MAX_WIDTH;
	typeStackPtr = typeStack;	

	isHidden = 0;
	cursorTab = NULL;
	curFrameNum = 0;
	curCursor = NULL;
	suspended = FALSE;
	savedUnder = FALSE;
	isInUpd = FALSE;
	occluded = FALSE;
	lastService = GetTickCount();

	terminateThread = FALSE;
	DWORD dwThread;
	hThread = CreateThread(
		NULL,									// LPSECURITY_ATTRIBUTES
		4096,									// stacksize
		//0,									// stacksize
		(LPTHREAD_START_ROUTINE)threadUpdate,	// start address
		this,									// LPVOID parameter
		0,										// DWORD dwCreationFlags
		&dwThread								// LPDWORD lpThreadId
	);
}


xcAnimCursor::~xcAnimCursor()
{
	debugMsg((DL+0, "xcAnimCursor::~xcAnimCursor:\n"));
	int i;
	CursorRec *cr;

	/* kill the background drawing of cursor thread
	 */
	terminateThread = TRUE;
	if (hThread) {
		WaitForSingleObject(hThread, INFINITE);
		CloseHandle(hThread);
	}
	if (!cursorTab) return;

	for (cr=cursorTab, i=0; i<maxCursors; i++, cr++) {
		if (cr->type)
			cr->bm->xUnload();
	}

	delete[] cursorTab;
	ShowCursor(TRUE);
}



/* findCursorRec: find a particular type in the CursorRec table
 * Returns NULL if not found
 */
CursorRec *xcAnimCursor::findCursorRec(xID type)
{
	debugMsg((DL+2, "xcAnimCursor::findCursorRec: %d\n", type));

	int i;
	CursorRec *cr;

	if (!cursorTab) {
		return NULL;
	}

	for (cr=cursorTab, i=0; i<maxCursors; i++, cr++) {
		if (cr->type == type) {
			return cr;
		}
	}

	return NULL;
}




xWORD xcAnimCursor::xCreateType(xID type, xID bitmapId, int width, int height, int hotx, int hoty,
								int numFrames, int frameDelay,
								int sourcex, int sourcey)
{
	debugMsg((DL+0, "xcAnimCursor::xCreateType: type=%d, bm=%d sz=%d,%d\n",
		type, bitmapId, width, height));

	WaitForSingleObject(ghScreenMutex, INFINITE);

		CursorRec *cr;
		xWORD rc;

		/* allocate memory for storing types if not already done so
		 */
		if (!cursorTab) {
			if (!(cursorTab = new CursorRec[maxCursors]))
				return xk_ERROR_OUTOFMEMORY;
			memset(cursorTab, 0x0, sizeof(CursorRec) * maxCursors);
			
			ShowCursor(FALSE);
		}

		/* find a free slot (marked with zero)
		 */
		if (!(cr = findCursorRec(0)))
			return xk_ERROR_OUTOFMEMORY;

   
		if (!(cr->bm = GETBM(bitmapId)))
			return xk_ERROR_CANTLOADPIC;
		if ((rc = cr->bm->xLoad()) != xk_NO_ERROR)
			return rc;

		/* record info for type
		 */
		cr->type = type;						// this marks it as being used
		cr->bitmapId = bitmapId;
		cr->frameWidth = width;
		cr->frameHeight = height;
		cr->hotx = hotx;
		cr->hoty = hoty;
		cr->sourcex = sourcex;
		cr->sourcey = sourcey;
		cr->numFrames = numFrames;
		cr->frameDelay = frameDelay * 100;		// store in milliseconds
		cr->cookie = COOKIE;

 		debugMsg((DL+0, "xcAnimCursor::xCreateType: end\n"));

	ReleaseMutex(ghScreenMutex);
	return xk_NO_ERROR;
}



xID xcAnimCursor::xSetType(xID type)		// returns previous type
{
	debugMsg((DL+0, "xcAnimCursor::xSetType: %d\n", type));

	WaitForSingleObject(ghScreenMutex, INFINITE);

		CursorRec *cr;
		xID oldType;

		oldType = (curCursor) ? curCursor->type : 0;

		if (cr = findCursorRec(type))
			curCursor = cr;
		else
			debugMsg((DL+0, "xcAnimCursor::xSetType: bad type\n"));

	ReleaseMutex(ghScreenMutex);

	debugMsg((DL+0, "xcAnimCursor::xSetType: end\n", type));
	return oldType;
}



xID xcAnimCursor::xGetType(void)			// returns current type
{
	return curCursor->type;
}



/* xPushType: save the current type on a stack and set to a new type.
 * xPopType will return to the previous type
 * returns current type (before push)
 * If the requested type is not found this routine does nothing (ie don't pop to undo on error)
 */
xID xcAnimCursor::xPushType(xID type)
{
	debugMsg((DL+0, "xcAnimCursor::xPushType: %d\n", type));
	int rc;


	if (!curCursor)
		return 0;

	WaitForSingleObject(ghScreenMutex, INFINITE);

		CursorRec *cr = findCursorRec(type);
		if (cr) {
			*typeStackPtr++ = curCursor;
			curCursor = cr;
			rc = typeStackPtr[-1]->type;	// previous type
		} else
			rc = 0;

	ReleaseMutex(ghScreenMutex);

	return rc;
}



xID xcAnimCursor::xPopType(void)			// returns current type (after pop)
{
	WaitForSingleObject(ghScreenMutex, INFINITE);
	curCursor = *--typeStackPtr;
	ReleaseMutex(ghScreenMutex);
	return curCursor->type;
}



void xcAnimCursor::xHide(void)			// hides cursor (stackable)
{
	WaitForSingleObject(ghScreenMutex, INFINITE);
	if (++isHidden == 1)
		erase();
	ReleaseMutex(ghScreenMutex);
}



void xcAnimCursor::xShow(void)			// shows cursor (stackable)
{
	WaitForSingleObject(ghScreenMutex, INFINITE);
	if (--isHidden == 0)
		draw();
	ReleaseMutex(ghScreenMutex);
}



xBOOL xcAnimCursor::xVisible(void)
{
	return !isHidden;
}

void xcAnimCursor::xSuspend(xBOOL suspend)
{
	suspended = suspend;
}


/* setLocation: update the cursor location
 * This should be called every time the windows pointer moves
 */
void xcAnimCursor::setLocation(int p_x, int p_y)
{
	int newx = p_x - curCursor->hotx;
	int newy = p_y - curCursor->hoty;
	if (newx != x || newy != y) {
		if (!isHidden) erase();
		x = newx;
		y = newy;
		if (!isHidden) draw();
	}
}



/* xService: update the cursor graphics
 */
void xcAnimCursor::xUpdateCursorFrame(void)
{
	//debugMsg((DL+2, "xcAnimCursor::xService: (curCursor=%p curFrame=%d #f=%d)\n",
	//	curCursor, curFrameNum, curCursor->numFrames));
	
	if (!curCursor || curCursor->cookie != COOKIE)
		return;			// no active cursor yet

	POINT pt;
	if (gpDirectDraw->CursorPosition(&pt))
		setLocation(pt.x, pt.y);

	unsigned long t;
	if ((t=GetTickCount()) > lastService + curCursor->frameDelay) {
		// ie: wait for 1/10th of a sec to pass
		if (++curFrameNum >= curCursor->numFrames)
			curFrameNum = 0;
		lastService = t;
		if (!isHidden) {
			redraw();
		}
	}
}





void xcAnimCursor::draw()
{
	debugMsg((DL+3, "xcAnimCursor::draw: frameNum=%d\n", curFrameNum));

	int sx, sy, sw, sh;

//	WaitForSingleObject(ghScreenMutex, INFINITE);
	doingInternalUpd = TRUE;

	if (!savedUnder) {
		saveBm.xBlitFromScrAbs(x, y, curCursor->frameWidth, curCursor->frameHeight, 0, 0);
		savedUnder = true;
	}

	/* Note: we copy to background to offscreen bitmap then copy to cursor to offscreen bm, then
	 * copy offscreen bitmap to screen to minimise flickering
	 */
	getFrameDims(&sx, &sy, &sw, &sh);
	tmpBm.xBlitFromScrAbs(x, y, sw, sh, 0, 0);
	curCursor->bm->xBlitTransparent(sx, sy, sw, sh, &tmpBm, 0, 0);
	tmpBm.xBlitScrAbs(0, 0, sw, sh, x, y);
	doingInternalUpd = FALSE;
//	ReleaseMutex(ghScreenMutex);
}


void xcAnimCursor::erase()
{
	debugMsg((DL+3, "xcAnimCursor::erase:\n"));

	if (savedUnder) {
//		WaitForSingleObject(ghScreenMutex, INFINITE);
		doingInternalUpd = TRUE;
		saveBm.xBlitScrAbs(0, 0, curCursor->frameWidth, curCursor->frameHeight, x, y);
		savedUnder = false;
		doingInternalUpd = FALSE;
//		ReleaseMutex(ghScreenMutex);
	}
}


/* redraw: erase and redraw (for when frame changes but loc doesn't)
 */
void xcAnimCursor::redraw()
{
	if (!savedUnder) {
		draw();
		return;
	}

//	WaitForSingleObject(ghScreenMutex, INFINITE);

	/* Note: we copy saved background to tmp bm, then mask cursor to tmp bm, then copy tmp bm
	 * to screen (to minimise flickering)
	 */
	int sx, sy, sw, sh;
	doingInternalUpd = TRUE;
	getFrameDims(&sx, &sy, &sw, &sh);
	saveBm.xBlit(0, 0, curCursor->frameWidth, curCursor->frameHeight, &tmpBm, 0, 0);
	curCursor->bm->xBlitTransparent(sx, sy, sw, sh, &tmpBm, 0, 0);
	tmpBm.xBlitScrAbs(0, 0, sw, sh, x, y);
	doingInternalUpd = FALSE;
//	ReleaseMutex(ghScreenMutex);
}


/* startUpd: call before drawing anything to screen,
 * passing the rectangle that is going to change
 */
void xcAnimCursor::BeginSurfaceUpdate(int p_x, int p_y, int p_w, int p_h)
{
	//debugMsg((DL+3, "xcAnimCursor::startUpd\n"));
	if (!curCursor || doingInternalUpd || isHidden || isInUpd)
		return;

	isInUpd = TRUE;
	if (p_x + p_w < x ||  p_x > x + curCursor->frameWidth ||
		p_y + p_h < y ||  p_y > y + curCursor->frameHeight
	) {
		occluded = FALSE;
		return;
	}

	occluded = TRUE;
	erase();
}



/* endUpd: call after update finished (after drawing to screen)
 */
void xcAnimCursor::EndSurfaceUpdate()
{
	//debugMsg((DL+3, "xcAnimCursor::endUpd\n"));
	if (!curCursor || doingInternalUpd)
		return;

	isInUpd = FALSE;
	if (occluded && !isHidden)
		draw();
}


void xcAnimCursor::getFrameDims(int *p_x, int *p_y, int *p_w, int *p_h)
{
	int numHoriz = curCursor->bm->xGetWidth() / curCursor->frameWidth;
	if (numHoriz < 1) numHoriz = 1;		// some defensive programming!
	*p_x = curCursor->sourcex + (curFrameNum % numHoriz) * curCursor->frameWidth;
	*p_y = curCursor->sourcey + (curFrameNum / numHoriz) * curCursor->frameHeight;
	*p_w = curCursor->frameWidth;
	*p_h = curCursor->frameHeight;
}



/* threadUpdate: a seperate thread to do the cursor updating
 * NB: it is passed a pointer to the class so the methods can be accessed
 * A mutex object is used to prevent interrupted access to the screen (hScreenMutex)
 */
static DWORD threadUpdate(LPDWORD lpdwParam)
{
	xcAnimCursor *globalCursor = (xcAnimCursor *)lpdwParam;
	extern xBOOL g_fApplicationActive;

	while (!terminateThread) {

		Sleep(/*ms*/10);		// sleep to make sure CPU is not wasted
		//Sleep(/*ms*/50);		// sleep to make sure CPU is not wasted


		if (!g_fApplicationActive) continue;
		if (globalCursor->xIsSuspended()) continue;

		if (!globalCursor->curCursor || globalCursor->isInUpd)
			continue;

		while (doingInternalUpd)
			Sleep(1);

		WaitForSingleObject(ghScreenMutex, INFINITE);
		globalCursor->xUpdateCursorFrame();
		ReleaseMutex(ghScreenMutex);
	}
	return 0;
}


/*end:cursor.cpp*/
