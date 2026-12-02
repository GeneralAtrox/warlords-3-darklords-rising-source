/* debug.c -- debugging code
 *
 * Change log:
 * When			who		what
 *
 * 21/ 2/91		sjh		creation
 * 26/ 5/91		tim/sjh	added another level of indirection so
 * 						relinking can change debug function
 *  6/ 6/92		sjh		added LEAVE_DEBUG_OPEN option for faster debug writes
 * 17/ 6/92		sjh		added debugFlush, needed for LEAVE_DEBUG_OPEN
 *  4/ 9/92		sjh		fixed bug in toggling debugDiskWrite closed/open
 *						(didn't open file 2nd time)
 */

#ifdef __WATCOMC__
#pragma off (unreferenced)
#endif
static char rcsid[] = "$Id: DEBUG.C 1.5 1996/11/19 18:23:36 sjh Exp $";
#ifdef __WATCOMC__
#pragma off (unreferenced)
#endif

#include <stdio.h>
#include <io.h>
#include <stdarg.h>
#include <string.h>
#include <malloc.h>
#include <time.h>

#include "engine/sage/platform/mfc_headers.h"
#include "engine/sage/core/sage_utilities.h"
#include "engine/sage/core/debug.h"


/* LEAVE_DEBUG_OPEN: don't close the debug file between writes...
 * its faster, but if the machine crashes you could lose some stuff!
 */
#define LEAVE_DEBUG_OPEN	0


static char defaultOutputFile[16] = "debug.out";
static Bool debugDiskWrite = false;
static char debugFilename[32];
static int  debugLevel = 0;
static Bool printTimeInfo = false;
static void (*printProc)(char *str) = (void (*)(char *str))printf;
static void (*errorProc)(char *str);
static FILE *openDebugFile = NULL;
static uint32 startms;




/* debugInit: initialise the debug stuff
 * If printProc is null no printing of errors is done (although they can be
 * written to disk)
 * defOutputName should only be used to override the default name if desired
 */
void debugInit(void (*printProc)(char *str), char *defOutputName, uint16 flags)
{
	debugSetPrintProc(printProc);
	if (defOutputName && *defOutputName)
		strcpy(defaultOutputFile, defOutputName);
	strcpy(debugFilename, defaultOutputFile);
	if (flags & DEBUGFLAG_printTimingInfo)
		printTimeInfo = true;
	if (flags & DEBUGFLAG_deleteLog)
		unlink(debugFilename);
	startms = getMilliSec();
}



/* debugTitle: create a title heading on the debug log including
 * rcs info from program (if thats what was passed) and current time/date
 */
void debugTitle(const char *rcsid)
{
	static char hd[] = "***************************************";
	struct tm *tmbuf;
	time_t now;
	Bool oldPrintTimeInfo = printTimeInfo;

	time(&now);
	tmbuf = localtime(&now);

	printTimeInfo = false;

	debugMsg((0, "\n%s%s\n\n", hd, hd));
	debugMsg((0, "%s\n%sDebug level: %d\n", rcsid, asctime(tmbuf), debugLevel));
	debugMsg((0, "%s%s\n\n", hd, hd));

	printTimeInfo = oldPrintTimeInfo;
}




/* nullPrintProc: the default print proc (which does nothing)
 */
static void nullPrintProc(char *str)
{
	str;
	/* Ommmmmmmmmmmmmmm */
}

void debugSetPrintProc(void (*proc)(char *str))
{
	printProc = proc ? proc : nullPrintProc;
}


void debugSetErrorProc(void (*proc)(char *str))
{
	errorProc = proc ? proc : nullPrintProc;
}




void debugSetFile(char *filename)
{
	strcpy(debugFilename,
		(filename && *filename) ? filename : defaultOutputFile);
}


/* debugSetDiskWrite: if true debug msgs written to debug.out
 */
Bool debugSetDiskWrite(Bool writeFlag)
{
	Bool oldFlag = debugDiskWrite;
	debugDiskWrite = writeFlag;
	return oldFlag;
}


/* debugSetLevel: change density of debug reporting
 * if debug level is set at 5 all debug msgs <= 5 are printed
 * returns the old level
 */
int debugSetLevel(int level)
{
	int x = debugLevel;
	debugLevel = level;
	return x;
}


/* debugGetLevel: return current debug level
 */
int debugGetLevel()
{
	return debugLevel;
}


/* debugMsg_: do the actual work of printing the message
 * (if the level of the msg is < the current debug level)
 */
void debugMsg_(int level, const char *fmt, ...)
{
	static char buf[256];
	static FILE *fp = NULL;
	static char debugFileOpen[32];
	va_list args;
	char *p;


	/* notice, that i error check the file ptr before every write,
	 * since i want to keep on going, even if the open fails
	 * (which wouldn't be surprising considering some of the fatal
	 * errors that might occur)
	 */

	if (debugLevel >= level) {

		va_start(args, fmt);

#if LEAVE_DEBUG_OPEN
		if (debugDiskWrite) {
			if (!STR_EQ(debugFilename, debugFileOpen)) {
				if (fp) fclose(fp);
				fp = fopen(debugFilename, "a");	/* open file for append */
				openDebugFile = NULL;
			}
			strcpy(debugFileOpen, debugFilename);
		} else
			if (fp) fclose(fp), fp = NULL, *debugFileOpen = '\0';
#else
		if (debugDiskWrite)
			fp = fopen(debugFilename, "a");	/* open file for append */
#endif
		if (printTimeInfo) {
			char buf[30];
			uint32 t = getMilliSec() - startms;
			sprintf(buf, "%02ld:%02ld:%02ld.%03ld: ",
				t/(60*60*1000UL), (t/(60*1000UL))%60, (t/1000UL)%60, t%1000);
			if (fp) fprintf(fp, buf);
			(*printProc)(buf);
		}
			
		while (level--) {
			(*printProc)(" ");
			if (fp) fprintf(fp, "    ");
		}
		vsprintf(p=buf, fmt, args);
		va_end(args);

		/* strings prefixed by '@' are errors.
		 * write to error log
		 */
		if (*p == '@' && (strlen(p) > 1)) {
			p++;
			if (errorProc)
				(*errorProc)(p);
		}

		(*printProc)(p);

		/* WARNING: don't use fprintf here, 'cause string may have '%s'
		 * etc embedded in it
		 */
		if (fp) fwrite(p, 1, strlen(p), fp);

#if !LEAVE_DEBUG_OPEN
		if (fp)
			fclose(fp), fp = NULL;
#else
		openDebugFile = fp;
#endif
	}
}


#if LEAVE_DEBUG_OPEN

/* debugFlush: close any debug files left open
 */
void debugFlush()
{
	if (openDebugFile)
		fclose(openDebugFile);
}
#else
void debugFlush()
{}
#endif

#if 0
#define SCRN_ADDR			((long)0xb800<<16)
#define SCREEN_ADDRW(x, y)	((unsigned far *) (SCRN_ADDR + ((((y) * 80) + (x)) << 1)))
#define SCREEN_ADDRB(x, y)	((uchar far *) (SCRN_ADDR + ((((y) * 80) + (x)) << 1)))

extern int wizard;


#pragma check_stack(off)

/* debugSym: put char at lower right corner of screen
 * For fast low level debugging output
 */
void debugSym(uchar symbol)
{
	if (wizard)
		*SCREEN_ADDRB(79, 24) = symbol;
}


/* debugSymAt: put char at user-defined location on screen
 * For fast low level debugging output
 */
void debugSymAt(uchar symbol, int x, int y)
{
	if (wizard)
		*SCREEN_ADDRB(x, y) = symbol;
}

#pragma check_stack()
#endif





/*debug.c*/
