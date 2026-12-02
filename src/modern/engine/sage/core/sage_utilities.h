/* stdutil.h: decl for stdutil.c
 */
#ifndef _STDUTIL_H
#define _STDUTIL_H


#ifdef __cplusplus
extern "C" {
#endif

extern int strscan(const char *str, const char *pattern);


/* if delimiters is NULL the standard delimiter list (",; \t") is used */
extern Bool unpackList(
	const char *list,	/* source list to unpack							*/
	char  *dstArray,	/* where to store unpacked strings					*/
	size_t elSz,		/* maximum size of each element (not incl. NULL)	*/
	int   maxEl,		/* maximum number of elements can store in array	*/
	char  *delimiters,	/* character(s) used to delimit the strings			*/
	int   *count);

extern Bool unpackStrList(
	const char *list,	/* source list to unpack							*/
	char  *dstArray,	/* where to store unpacked strings					*/
	size_t elSz,		/* maximum size of each element (not incl. NULL)	*/
	int   maxEl,		/* maximum number of elements can store in array	*/
	int   *count);

extern char *packList(
	char *array,		/* source array to pack						*/
	char *string,		/* dst string to pack into					*/
	int elSz,			/* how big is each element (not incl NULL)	*/
	int strSz,			/* how big is dst string (incl NULL)		*/
	char separator);	/* what char to separate packed string with	*/


extern char *stripTrailing(char *s);
extern char *stripTrailingWhite(char *s);
extern char *stripLeadingWhite(char *s);

extern char *strsubst(char *str, size_t sz, const char *oldstr, const char *newstr);

enum RCS_FIELD {
	RCS_FILENAME,
	RCS_VERSION,
	RCS_DATE
};

extern char *parseRCSID(const char *rcs_id, enum RCS_FIELD field);

extern int  parsef(const char *str, const char *pat, ...);

extern char *stristr(const char *str, const char *pat);

extern char *strnchr(const char *s, int c, size_t max);


extern Bool parseRangeMembershipFlags(char *in, char *out, size_t max);



extern uint32 getMilliSec(void);	/* preferred */
extern long getTicksDOS(void);		/* anachronistic call left in for compatibility */
									/* used to be called getTicks() */

#ifdef __cplusplus
}
#endif

#endif
