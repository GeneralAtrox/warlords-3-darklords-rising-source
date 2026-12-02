// video.h

#define PV_NOFLAGS		0x0000
#define PV_ESCAPE		0x0001	// Escape cancels video
#define PV_MOUSE		0x0002	// Mouse cancels video
#define PV_BLACKSCREEN	0x0004	// Black screen behind video
#define PV_MASK			0x0008	// Via a shaped mask
#define PV_PALETTE		0x0010	// Reset the original palette
#define PV_REDRAWBG		0x0020	// Redraw background after animation
#define PV_LOOP			0x0040	// Loop continuously
#define PV_BLANKAFTER   0x0080	// Blank screen after animation

extern xBOOL playVideo(char *p_szFile, xID p_idPath=0, xWORD p_nFlags=0x00, 
					  xWORD p_nX=-1, xWORD p_nY=-1, xID p_idMask=0);