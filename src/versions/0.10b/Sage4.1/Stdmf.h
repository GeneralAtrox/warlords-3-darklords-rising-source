/* stdmf.h: library wide definitions
 */
#ifndef _STDMF_H
#define _STDMF_H

/* --------------------------------------------------------------------------
 * Constants
 * --------------------------------------------------------------------------
 */


#ifndef FALSE
#define FALSE		0
#define TRUE		1
#endif

#ifndef false
#define false		0
#define true		1
#endif


#define ASCII_NUL	0x00
#define ASCII_SOH	0x01
#define ASCII_STX	0x02
#define ASCII_ETX	0x03
#define ASCII_EOT	0x04
#define ASCII_ENQ	0x05
#define ASCII_ACK	0x06
#define ASCII_BEL	0x07
#define ASCII_BS	0x08
#define ASCII_HT	0x09
#define ASCII_LF	0x0a
#define ASCII_VT	0x0b
#define ASCII_FF	0x0c
#define ASCII_CR	0x0d
#define ASCII_SO	0x0e
#define ASCII_SI	0x0f
#define ASCII_DLE	0x10
#define ASCII_DC1	0x11
#define ASCII_DC2	0x12
#define ASCII_DC3	0x13
#define ASCII_DC4	0x14
#define ASCII_NAK	0x15
#define ASCII_SYN	0x16
#define ASCII_ETB	0x17
#define ASCII_CAN	0x18
#define ASCII_EM	0x19
#define ASCII_SUB	0x1a
#define ASCII_ESC	0x1b
#define ASCII_FS	0x1c
#define ASCII_GS	0x1d
#define ASCII_RS	0x1e
#define ASCII_US	0x1f



/* --------------------------------------------------------------------------
 * Types
 * --------------------------------------------------------------------------
 */



typedef unsigned char	uchar;
typedef unsigned short	ushort;
typedef unsigned int	uint;
typedef unsigned long	ulong;

typedef char			int8;
typedef short			int16;
typedef long			int32;
typedef unsigned char	uint8;
typedef unsigned short	uint16;
typedef unsigned long	uint32;

typedef int				Bool;

typedef uint32			HdrID;		/* 4 byte (file) descriptor */


typedef struct _Rect {
	int16 x, y, w, h;
} Rect;


typedef struct _Point {
	int16 x, y;
} Point;


/* --------------------------------------------------------------------------
 * Macros
 * --------------------------------------------------------------------------
 */



/* array & structure macros
 */
#define ARRAYCLR(v)					memset((v), 0x0, sizeof(v))
#define ARRAYSZ(v)					(sizeof(v) / sizeof(v[0]))
#define MEMCLR(v)					memset(&(v), 0x0, sizeof(v))
#define MEMCLRP(v)					memset((v), 0x0, sizeof(*v))

#ifndef FIELD_OFFSET
#define FIELD_OFFSET(type, field)	offsetof(type, field)
#endif
#ifndef FIELD_SIZE
#define FIELD_SIZE(type, field)		(sizeof(((type *)NULL)->field))
#endif

#define MAKE_RECT(r, xx, yy, ww, hh) r.x=(xx), r.y=(yy), r.w=(ww), r.h=(hh)
#define MAKERECT(r, xx, yy, ww, hh)	r.x=(xx), r.y=(yy), r.w=(ww), r.h=(hh)
#define COPYRECT(dst, src)			memcpy(dst, src, sizeof(Rect))
#define COPYPOINT(dst, src)			memcpy(dst, src, sizeof(Point))

/* string comparing
 */
#define STR_EQ(s, t)		(!strcmp((s), (t)))
#define STR_EQI(s, t)		(!stricmp((s), (t)))
#define STRN_EQ(s, t, sz)	(!strncmp((s), (t), (sz)))
#define STR_EQ2(s, t1, t2)	(!(strcmp((s), (t1)) || strcmp((s), (t2))))


/* scalar types comparing
 */
#ifdef INRANGE
#undef INRANGE
#endif
#define INRANGE(a,min,max)	((a) >= (min) && (a) <= (max))
#ifndef MIN
#define MIN(a,b)			(((a) < (b)) ? (a) : (b))
#endif
#ifndef MAX
#define MAX(a,b)  			(((a) > (b)) ? (a) : (b))
#endif

/* MAKE_ID: creates a long out of 4 chars, used for all
 * file header id's [note byte ordering on 80?86 == 4321]
 */
#define MAKE_ID(a, b, c, d)	\
  (HdrID)(((ulong)(d)<<24) | ((ulong)(c)<<16) | ((ulong)(b)<<8) | (ulong)(a))


/* Intel Architecture is little endian (low byte presented first)
 * Motorola Architecture is big endian (high byte first)
 */
#define LITTLE_ENDIAN
/*#define BIG_ENDIAN*/

#ifdef LITTLE_ENDIAN
/* accessing individual bytes (int8) and words (int16) within
 * words and long words (int32).
 * Macros ending with W deal with words, L macros deal with longs
 */
#define HIBYTEW(b)		(((b) & 0xff00) >> 8)
#define LOBYTEW(b)		( (b) & 0xff)

#define HIBYTEL(b)		(((b) & 0xff000000L) >> 24)
#define LOBYTEL(b)		( (b) & 0xffL)

#define BYTE0L(b)		( (b) & 0xffL)
#define BYTE1L(b)		(((b) & 0xff00L) >> 8)
#define BYTE2L(b)		(((b) & 0xff0000L) >> 16)
#define BYTE3L(b)		(((b) & 0xff000000L) >> 24)

#define HIWORDL(b)		(((b) & 0xffff0000L) >> 16)
#define LOWORDL(b)		( (b) & 0xffffL)

#else
/* big endian macros go here */
#endif



#endif

/* end: stdmf.h */
