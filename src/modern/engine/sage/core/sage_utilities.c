/* $Id: stdutil.c 1.27 1996/12/21 18:26:42 sjh Exp $
 *
 * Module Name	StdUtil -- Utility Functions
 * Programmer	Simon Hayes (sjh)
 * 
 * Purpose		Various functions to do various things...
 * 
 * $Log: stdutil.c $
 * Revision 1.27  1996/12/21  18:26:42  sjh
 * moved rect & point functions to their own files
 *
 * Revision 1.26  1996/11/25  17:43:06  sjh
 * added makeRectTmp()
 *
 * Revision 1.25  1996/10/24  12:11:50  sjh
 * added cvRange2Array()
 *
 * Revision 1.24  1996/07/23  15:56:31  sjh
 * fixed ptInRect: it returned false if a point was on the lower or rightmost
 * edge of the rect
 *
 * Revision 1.23  1996/05/18  16:55:04  sjh
 * added makePointTmp()
 *
 * Revision 1.22  1996/01/17  10:41:28  sjh
 * added lots of std rect and point functions
 *
 * Revision 1.21  1996/01/17  09:52:06  sjh
 * fixed compile warning on rcsid string
 *
 * Revision 1.20  1995/09/17  10:56:28  sjh
 * fixed stripTrailing* functions
 *
 * Revision 1.19  1995/07/22  18:02:48  sjh
 * replaced stdan include with stdmf
 *
 * Revision 1.18  1994/07/21  14:22:41  sjh
 * added strnchr()
 *
 * Revision 1.17  1994/07/13  14:00:34  sjh
 * rewrote unpackStrList to handle quoted strings properly.  Now also accepts
 * backslash escapes, and funnies such as 'a" "a' (a a).  Also allows full
 * use of buffer (earlier version would not allow user to fill buffer if
 * quotes were used)
 *
 * Revision 1.16  1994/07/05  12:56:02  sjh
 * moved regexp stuff into regexp.c
 *
 * Revision 1.15  1994/06/30  17:06:36  sjh
 * added reStrMatch() & reStrstrEnd()
 *
 * Revision 1.14  1994/06/30  16:45:18  sjh
 * fixed some bugs in buildSet(), added backslash escapes to {} notation in
 * regular expressions.
 *
 * Revision 1.13  1994/06/30  11:57:03  sjh
 * added reStrcmp() and fixed bug in reStrstr not matching when string was
 * longer than pat
 *
 * Revision 1.12  1994/06/27  16:38:35  sjh
 * added reStrstr() and renamed regExpMatch() to reStrEq()
 *
 * Revision 1.11  1994/06/24  14:05:04  sjh
 * fixed a bug in regExpMatch, failing to match with "?+" at end of pattern
 *
 * Revision 1.10  1994/06/23  19:52:53  sjh
 * added strsubst()
 *
 * Revision 1.9  1994/06/22  16:12:48  sjh
 * added options to regExpMatch() and added stripLeadingWhite() and
 * stripTrailingWhite()
 *
 * Revision 1.8  1994/06/17  17:12:03  T1RN
 * addition of date retrieval from the rcs-id string.  unpack linst can
 * now be passed a NULL pointer.
 *
 * Revision 1.7  1994/06/17  12:57:44  sjh
 * added regExpMatch()
 *
 * Revision 1.6  1994/06/15  12:44:31  sjh
 * added parsef() for parsing strings like scanf
 *
 * Revision 1.5  1994/06/10  15:29:55  sjh
 * added parseRCSID() function
 *
 * Revision 1.4  1994/04/22  10:43:53  sjh
 * checked in as Simon was going on holiday.
 *
 * Revision 1.3  1994/01/31  16:48:14  sjh
 * Allowed user to pass NULL to unpackList()
 *
 * Revision 1.2  1994/01/21  12:09:10  sjh
 * Changed references of util to stdutil
 *
 * Revision 1.1  1994/01/21  12:01:01  sjh
 * Initial revision
 *
 * Revision 1.3  1994/01/18  15:41:56  sjh
 * added packList()
 *
 * Revision 1.2  1994/01/17  18:12:24  sjh
 * added function makeRect()
 *
 * Revision 1.1  1994/01/11  11:25:12  sjh
 * Initial revision
 *
 */

#ifdef __WATCOMC__
#pragma off (unreferenced)
#endif
static char rcsid[] = "$Id: stdutil.c 1.27 1996/12/21 18:26:42 sjh Exp $";
#ifdef __WATCOMC__
#pragma off (unreferenced)
#endif

#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>
#include <stdarg.h>
#include <assert.h>
#ifdef _WINDOWS
#include <windows.h>
#else
//#include <bios.h>
#endif

#include "engine/sage/platform/mfc_headers.h"
#include "engine/sage/core/sage_utilities.h"


/* strscan: scan string for pattern of characters
 *
 * the input string is scanned in an attempt to match the input pattern of
 * characters.
 *		
 * Pattern characters are defined as follows:-
 *		'A' - alphabetic (A-Z, a-z)
 *		'X'	- alphanumeric (A-Z, a-z, 0-9)
 *		'9'	- numeric digits (0-9)
 *		'H'	- hexadecimal digits (0-9, a-f)
 *		'B'	- space, tab, cr, nl, vt or ff
 *		'L'	- lowercase letter (a-z)
 *		'U'	- uppercase letter (A-Z)
 *		'Z'	- any character
 *		'@'	- match following character exactly against char in input
 *			  		
 *	Note: Pattern characters can be upper or lowercase.
 *
 *	Examples:
 *		Pattern = "9AH" -- the function expects to find a numeric, alphabetic
 *		and hexadecimal digit in the input string.  The scan is successful
 *		if the input string is "7JF", but failed if the input string is "AJF".
 *		
 *		Pattern = "@A@B@C" -- the function expects to find the input string
 *		"ABC".  Anything else will fail the test.
 *		
 * Return Value		Condition
 * --------------------------
 *		0			the input string matches the pattern.
 *		1			the input string does not match the pattern.
 *		2			the input string and the pattern are different lengths
 *		3			invalid pattern character.
 */
int strscan(const char *str, const char *pattern)
{
	register const char *p, *q;
	int k;			/* result of char. type test */

	for (p = str, q = pattern;  *p && *q;  p++, q++) {
		k = true;
		switch (*q) {
			case 'x':	case 'X':	k = isalnum(*p);	break;
			case 'a':	case 'A':   k = isalpha(*p);	break;
			case '9':   			k = isdigit(*p);	break;
			case 'h':	case 'H':   k = isxdigit(*p);	break;
			case 'b':	case 'B':   k = isspace(*p);	break;
			case 'u':	case 'U':   k = isupper(*p);	break;
			case 'l':	case 'L':   k = islower(*p);	break;
 			case 'z':	case 'Z':						break;
			case '@':
				++q;	/* next char. in pattern */
				k = (*q == *p);
				break;
		
			default :   return 3; 	/* invalid pattern char. */
		}
			
		if (!k)
			return 1;				/* does not match pattern */
	}
	/* End of pattern */

	if (*p==0 && *q==0)
		return 0;		/* scan successful */
	else
		return 2;		/* different length */
}



/* parsef: copies data from string into arguments according to pattern
 * (replacement for sscanf(), used when the data is in fixed columns)
 *
 * The pattern consists of 3 characters: ' sd'; for ignore, string and
 * decimal respectively.   Each run of characters represents an argument
 * in the string.
 * Examples:
 * String:	"hi there"		"hi there"		"hi there"
 * Pattern:	"ss sssss"		"s ss sss"		" sss"
 * Results:	"hi" "there"	"h" " t" "ere"	"i t"
 * 
 * To extract adjacent strings use 's' and 'S' (both convert a string,
 * remembering that every change in pattern starts converting a new argument)
 *
 * String:	"abcdef"
 * Pattern:	"ssSSss"
 * Results:	"ab" "cd" "ef"
 *
 * Returns the number of arguments converted.
 *
 * NB: it would be trivial to add support for any other data types
 */
int parsef(const char *str, const char *pat, ...)
{
	char curPat, buf[256], *p;
	va_list args;
	int converted = 0;

	if (!str || !pat)	/* both args must be nun-null */
		return 0;

	va_start(args, pat);
	curPat = *pat;
	while (*pat && *str) {
		/* collect data for this var */
		for (p = buf; *str && *pat == curPat; pat++)
			*p++ = *str++;
		*p = '\0';

		/* convert the arg */
		switch (curPat) {
		case ' ':	/* space (ignored) */
			break;

		case 's':	/* string */
		case 'S':
			strcpy(va_arg(args, char *), buf);
			converted++;
			break;

		case 'd':	/* decimal (int) */
		case 'D':
			*va_arg(args, int *) = atoi(buf);
			converted++;
			break;
		}

		curPat = *pat;	/* next pattern */
	}

	return converted;
}


/* unpackStrList: more stringent version of unpackList().  Expects strings
 * to be separated by commas only.  Leading and trailing white space is
 * stripped out, unless string is enclosed with double quotes
 */
Bool unpackStrList(
	const char *list,	/* source list to unpack							*/
	char  *dstArray,	/* where to store unpacked strings					*/
	size_t elSz,		/* maximum size of each element (not incl. NULL)	*/
	int   maxEl,		/* maximum number of elements can store in array	*/
	int   *count)
{
	int i, junk;
	size_t j;
	char *d, *lastSpace, prev;
	char const *s;
	Bool inquotes;

	if (!count) count = &junk;	/* just in case user passes me NULL */

	for (s=list, i=0;  *s;  ) {
		while (*s && strchr(", \t", *s))    /* skip leading/trailing delims */
			s++;
		if (*s) {
			if (i >= maxEl) {
				*count = i;
				return false;
			}
			for (d=&dstArray[i++ * (elSz+1)],
				inquotes=false, prev=0, j=0, lastSpace=NULL
				;
				j<elSz && *s && (inquotes || !strchr(",", *s))
				;
				j++, prev = *s++
			) {
				if (*s == '"' && prev != '\\') {
					inquotes = !inquotes;
					continue;
				}
				if (*s != '\\' || prev == '\\') {
					if (!inquotes) {
						if (isspace(*s)) {
							if (!lastSpace)
								lastSpace = d;
						} else
							lastSpace = NULL;
					}
					*d++ = *s;
				}
			}
			*d = '\0';
			if (lastSpace)
				*lastSpace = '\0';	/* truncate any trailing white space */
			/* skip any truncated portion */
			while (*s && !strchr(", \t", *s))
				s++;
		}
	}
	*count = i;
	return true;
}


/* unpackList: unpack a delimited list of strings into an array
 * returns true if all went ok, else false if dst array full
 * Note: leading or trailing or duplicated delimiters are ignored
 * Note: number of elements copied into array is returned in count arg.
 */
Bool unpackList(
	const char *list,	/* source list to unpack							*/
	char  *dstArray,	/* where to store unpacked strings					*/
	size_t elSz,		/* maximum size of each element (not incl. NULL)	*/
	int   maxEl,		/* maximum number of elements can store in array	*/
	char  *delimiters,	/* character(s) used to delimit the strings			*/
	int   *count)
{
	int i, junk;
	size_t j;
	char *d;
	char const *s;
	static char stdDelimiters[] = ",; \t";

	if (!count) count = &junk;	/* just in case user passes me NULL */
	if (!delimiters || !*delimiters)
		delimiters = stdDelimiters;

	for (s=list, i=0;  *s;  ) {
		while (*s && strchr(delimiters, *s)) /* skip(leading/trailing) delimiters */
			s++;
		if (*s) {
			if (i >= maxEl) {
				*count = i;
				return false;
			}
			for (d=&dstArray[i++ * (elSz+1)], j=0;
				j<elSz && *s && !strchr(delimiters, *s);  j++
			)
				*d++ = *s++;
			*d = '\0';
			/* skip any truncated portion */
			while (*s && !strchr(delimiters, *s))
				s++;
		}
	}
	*count = i;
	return true;
}



/* packList: pack an array of strings into a comma separated list
 * returns ptr to string.  truncates automatically & silently.
 */
char *packList(char *array, char *string, int elSz, int strSz, char separator)
{
	int max, sz;
	char *s, buf[100];
	Bool firstElem = true;

	*string = '\0';	/* terminate in case array is empty */

	/* max is -1 to allow for NULL term. */
	for (max=strSz-1, s=string; *array; array += elSz+1) {
		if (firstElem)
			sprintf(buf, "%s", array), firstElem = false;
		else
			sprintf(buf, "%c%s", separator, array);
		sz = strlen(buf);
		if (max <= sz)		/* overflow: silently truncate */
			return string;
		strcat(s, buf);
		s += sz;
		max -= sz;
	}
	return string;
}




/* stripTrailingWhite: strips trailing white space from a string
 */
char *stripTrailingWhite(char *s)
{
	char *p = s + strlen(s) - 1;
	if (p > s) {
		while (isspace(*p))
			p--;
		*(p+1) = '\0';	/* char before last non-space (ie 1st trailing space) */
	}
	return s;
}


/* stripTrailing: strips trailing spaces from a string
 */
char *stripTrailing(char *s)
{
	char *p = s + strlen(s) - 1;
	if (p > s) {
		while (*p-- == ' ')
			;
		*(p+1) = '\0';	/* char before last non-space (ie 1st trailing space) */
	}
	return s;
}



/* stripLeadingWhite: strips leading white space from a string
 */
char *stripLeadingWhite(char *s)
{
	char *p;

	for (p=s; *p && isspace(*p); p++)
		;
	if (*p)
		strcpy(s, p);	/* copy back on top, obliterating white space */
	else
		*s = '\0';		/* string is now empty */
	return s;
}


/* strsubst: replace all occurrences of <old> with <new> in the string
 * Do the work in place, extending or shrinking the string as necessary
 * If a subst will overflow the string the operation is aborted silently,
 * with as many substs done as possible
 * If the new string is NULL or empty a deletion is performed
 */
char *strsubst(char *str, size_t sz, const char *old, const char *new)
{
	char *const string = str;
	size_t newSz, oldSz, curSz;
	int delta;

	if (!old || !*old || !str || !*str)
		return string;

	if (!new)
		new = "";

	newSz = strlen(new);
	oldSz = strlen(old);
	curSz = strlen(str);
	delta = newSz - oldSz;

	while ((str = strstr(str, old)) != NULL) {
		if (delta < 0) {					/* getting shorter */
			strcpy(str+newSz, str+oldSz);
		} else if (delta > 0) {				/* getting longer */
			if ((curSz += delta) > sz)
				return string;				/* overflowed string! */
			memmove(str+delta, str, strlen(str)+1);
		}
		memcpy(str, new, newSz);
		str += newSz;	/* skip new string to stop recursive replacements */
	}

	return string;
}


/* parseRCSID: retrieve individual fields out of the standard rcs string
 */
char *parseRCSID(const char *rcs_id, enum RCS_FIELD field)
{
	static char nmbuf[20], verbuf[10], datebuf[10];

	switch (field) {

	case RCS_FILENAME:
		sscanf(rcs_id, "$Id: %[^.].c", nmbuf);
		return nmbuf;

	case RCS_VERSION:
		sscanf(rcs_id, "$Id: %*s %s", verbuf);
		return verbuf;

	case RCS_DATE:
		sscanf(rcs_id, "$Id: %*s %*s 19%[^ ]", datebuf);
		return datebuf;
	}

	return NULL;
}




/* stristr: return a pointer to the first occurrence of pat in str,
 * NULL is returned if pat not present in str.
 * Works the same as stristr() except that case is ignored
 */
char *stristr(const char *str, const char *pat)
{
	uint i, sz = strlen(pat);

	/* nb: this algorithm is slow... but simple.
	 */
	if (sz > strlen(str))
		return NULL;

	for (i=strlen(str) - sz + 1; i--; str++)
		if (strnicmp(str, pat, sz) == 0)
			return (char *)str;

	return NULL;
}


/* strnchr: same as strchr but is limited by length
 */
char *strnchr(const char *s, int c, size_t max)
{
	for (; max-- && *s; s++)
		if (*s == (char)c)
			return (char *)s;
	return NULL;
}




/* cvRange2Array: convert an list expression into an array of flags
 *
 * The expression passed is parsed and columns selected are tagged by storing
 * 1 in column position (byte offset-1) in output array.
 * first column position is one, so when using the returned array remember
 * if the user passed "1,3", the array returned is "101".
 * Returns true if all went ok.
 *
 * Arguments:
 *     in: input expression
 *     out: output array
 *     max: sizeof array passed (array isn't null terminated)
 *
 * if expr_list is null -no- columns are selected.
 *
 *
 * Syntax for expression:
 * 
 * expr_list:
 *     expr
 *     expr_list,expr	; comma separated list
 *
 * expr:
 *     ...				; repeat previous arithmetic sequence
 *						;   ie: 1,3,... is every 2nd, 1,4,... is every 3rd
 *						;       5-9,10,12,... is 5,6,7,8,9,10,12,14,16,18 etc
 *     num				; decimal number
 *     num-num			; range: start-finish		so  1-3  ==  1,2,3
 *     -num				; range: 1-finish			so  -3   ==  1-3
 *     num-				; range: start-infinity		so  3-   ==  3-max column
 *     -				; range: 1-infinity
 *
 * num:
 *     0..9[0..9]...	; literal
 *     $				; last
 */
Bool parseRangeMembershipFlags(char *in, char *out, size_t max)
{
	size_t i, start, end, lastnum=1, lastgap=0;
	char *p, *tok;

#define GET_NUM(p) ((*(p)=='$')?max:atoi(p))

	if (!*in)							/* no fields specified */
		return false;

	memset(out, 0x0, max);				/* clear ouput array just in case */
	tok = strtok(in, ",");

	while (tok) {						/* for each expr */

		if (STR_EQ(tok, "...")) {		/* repeat sequence */
			if (lastgap <= 0)
				return false;
			for (i=lastnum; i<=max; i+=lastgap)	/* fill in series */
				out[i-1] = true;
		}

		else if (!strchr(tok, '-')) {	/* simple "num" */
			i = GET_NUM(tok);
			out[i-1] = true;
			lastgap = i - lastnum;
			lastnum = i;
		}
		else {							/* more complex "num-num" or "num-" */
			if (*tok == '-')			/* no leading number */
				start = 1;
			else {
				p = tok;				/* get start */
				while (*tok != '-')
					tok++;
				*tok = '\0';
				start = GET_NUM(p);
			}
			++tok;						/* skip dash */

			if (!*tok) 					/* its a "num-" expr */
				end = max-1;
			else
				end = GET_NUM(tok);

			for (i=start; i<=end; i++)	/* fill in range in 'out' buffer */
				out[i-1] = true;
		}

		tok = strtok((char *)0, ",");	/* get next expr */
	}
	return true;
}


#ifndef _WINDOWS
/* getTicksDOS: get the time in clock ticks
 */
long getTicksDOS(void)
{
	long t;
	_bios_timeofday(_TIME_GETCLOCK, &t);
	return t;
}

#endif


/* getMilliSec: get time in milliseconds.
 * The value returned is not absolute, but relative.  Under windows its the
 * number of ms since windows was started, under dos its number of ms since
 * the machine was booted
 * WARNING: under dos the system clock is used which has an accuracy to only
 * 18.2th of a second
 */
uint32 getMilliSec(void)
{
#ifdef _WINDOWS
	return (uint32)GetTickCount();
#else
	return getTicksDOS() * 55;	/* 55 is closest approximation of 1000/18.2 */
#endif
}



/*stdutil.c*/
