// war3curs.h

extern xBOOL initCursors(void);


#define CURS_ARROW 1
#define CURS_WAIT 2
#define CURS_POINTER 3
#define CURS_SEARCH 4
#define CURS_WALK 5
#define CURS_COMBAT 6
#define CURS_ADVISOR 7
#define CURS_MAGNIFY 8
#define CURS_PRODUCTION 9
#define CURS_RUIN 10
#define CURS_SELECT 11
#define CURS_DIPLOMACY 12
#define CURS_DRAG 13
#define CURS_ATTACKFRIEND 14
#define CURS_ATTACKALLY 15
#define CURS_FLY 16

#define CURS_TIMEOUT1  17
#define CURS_TIMEOUT2  18
#define CURS_TIMEOUT3  19
#define CURS_TIMEOUT4  20
#define CURS_TIMEOUT5  21
#define CURS_TIMEOUT6  22
#define CURS_TIMEOUT7  23
#define CURS_TIMEOUT8  24
#define CURS_TIMEOUT9  25
#define CURS_TIMEOUT10  26
#define CURS_TIMEOUT11  27
#define CURS_TIMEOUT12  28
#define CURS_TIMEOUT13  29
#define CURS_TIMEOUT14  30
#define CURS_TIMEOUT15  31
#define CURS_TIMEOUT16  32
#define CURS_TIMEOUT17  33
#define CURS_TIMEOUT18  34
#define CURS_TIMEOUT19  35
#define CURS_TIMEOUT20  36

#define CURS_VECTOR1  37
#define CURS_VECTOR2  38
#define CURS_VECTOR3  39
#define CURS_VECTOR4  40
#define CURS_VECTOR5  41

//#define WIN95CURSORS

#ifdef WIN95CURSORS

#define SETANIMCURS(id)  ARROWCURS

#else

#undef ARROWCURS
#undef SETCURS
#undef WAITCURS

#define ARROWCURS   {if (gfWindowsCursors) {gCursor.xSet(IDC_MYARROW);} else {gAnimCursor->xSetType(CURS_ARROW);} }
#define WAITCURS    {if (gfWindowsCursors) {gCursor.xSet(IDC_MYWAIT);} else {gAnimCursor->xSetType(CURS_WAIT);} }
#define SETCURS(id) {if (gfWindowsCursors) {gCursor.xSet(id);} else {gAnimCursor->xSetType(CURS_POINTER);} }

#define SETANIMCURS(id) {if (!gfWindowsCursors) gAnimCursor->xSetType(id);}
#define ANIMCURSOFF     {if (!gfWindowsCursors) gAnimCursor->xHide();}
#define ANIMCURSON		{if (!gfWindowsCursors) gAnimCursor->xShow();}

#endif