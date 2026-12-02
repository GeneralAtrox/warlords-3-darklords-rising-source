/* debug.h: decl for debug.c
 */

#ifndef _DEBUG_H
#define _DEBUG_H

#ifndef _STDMF_H
#include "engine/sage/platform/mfc_headers.h"
#endif

#ifdef __cplusplus
extern "C" {
#endif


extern void debugInit(void (*)(char *str), char *defaultOutputName, uint16 flags);

extern void debugSetPrintProc(void (*proc)(char *str));
extern void debugSetErrorProc(void (*proc)(char *str));

extern void debugTitle(const char *rcsid);

extern void debugFlush(void);

extern void debugMsg_(int level, const char *fmt, ...);

extern int  debugSetLevel(int level);	/* returns old level */
extern int  debugGetLevel(void);

extern void debugSetFile(char *filename);

/* if true debug msgs written to debug.out */
extern Bool debugSetDiskWrite(Bool writeFlag);



#ifdef NODEBUGMSG
#define debugMsg(x)
#else
#define debugMsg(x)			debugMsg_ x
#endif


/* flags for debugInit() */
#define DEBUGFLAG_printTimingInfo	0x0001
#define DEBUGFLAG_deleteLog			0x0002



#ifdef __cplusplus
}
#endif


#endif
/*debug.h*/
