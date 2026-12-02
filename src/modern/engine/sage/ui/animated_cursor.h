// xcursor.h



typedef struct CursorRec {
	xID		type;
	xID		bitmapId;
	xcBmap	*bm;					// the bitmap to use
	int		frameWidth, frameHeight;// size of a single frame within bitmap
	int		hotx, hoty;
	int     sourcex,sourcey;
	int		numFrames;
	int		frameDelay;				// in millisecs
	long	cookie;					// must equal 0x4242 to be valid
} CursorRec;


class xcAnimCursor {
public:
	xcAnimCursor(int maxCursors = 32);
	~xcAnimCursor();

	xWORD xCreateType(xID type, xID bitmapId, int frameWidth, int frameHeight,
			int hotx, int hoty, int numFrames, int frameDelayInTenths=1,
			int sourcex=0, int sourcey=0);
								// returns xk_NO_ERROR on success

	xID xSetType(xID type);		// returns previous type
	xID xGetType(void);			// returns current type
	xID xPushType(xID type);	// returns current type (before push)
	xID xPopType(void);			// returns current type (after pop)
	void xHide(void);			// hides cursor (stackable)
	void xShow(void);			// shows cursor (stackable)
	xBOOL xVisible(void);		// returns TRUE if cursor visible
	void xSuspend(xBOOL suspend); // Suspends cursor functions
	xBOOL xIsSuspended(void);


// low level routines used by sage

	void BeginSurfaceUpdate(int x, int y, int w, int h);	// call before drawing anything to screen
	void EndSurfaceUpdate();				// call after drawing to screen (update finished)

// don't touch these: they need to be public for thread access, but they are
// for internal use only
	void xUpdateCursorFrame(void);		// allow the cursor to do its work (drawing, animating etc)
	CursorRec	*curCursor;		// currently used cursor
	xBOOL		isInUpd;		// is in update mode

private:
	int			maxCursors;		// max number of cursors user can create
	xBOOL		isHidden;		// true if cursor not visible
	int			x, y;			// location of top left corner of cursor
	CursorRec	*cursorTab;		// table of types created with xCreateType
	CursorRec	*typeStack[32];	// for use by push/popType()
	CursorRec	**typeStackPtr;	// for use by push/popType()
	unsigned long lastService;	// last time service (called in milliseconds)
	int			curFrameNum;	// last framenumber	printed
	xBOOL		savedUnder;		// have we saved a copy of the data under the cursor?
	xcBmap		saveBm;			// bitmap to save the data under the cursor
	xcBmap		tmpBm;			// intermediate bitmap used when copying cursor to screen
	xBOOL		occluded;		// is the cursor hidden by a another drawing process
	xBOOL		suspended;
	
	CursorRec	*findCursorRec(xID type);	// find a slot in the CursorRec table
										// get dimensions for copying specified frame
	void getFrameDims(int *x, int *y, int *w, int *h);
	void setLocation(int x, int y);	// update the cursor location
	void draw();				// draw the current cursor on the screen
	void erase();				// remove the cursor from the screen
	void redraw();				// erase and redraw (for when frame changes but loc doesn't)
};

xBOOL inline xcAnimCursor::xIsSuspended(void) {return suspended;}



