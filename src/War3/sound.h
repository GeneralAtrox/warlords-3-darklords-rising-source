// SOUND.H

extern xBOOL gHasCD;

#define MUSIC_THEME 0
#define MUSIC_PLAYER 1
#define MUSIC_COMPUTER 2
#define MUSIC_HERO 3
#define MUSIC_VICTORY 4
#define MUSIC_QUEST 5
#define MUSIC_FANFARE 6
#define MUSIC_DONEQUEST 7
#define MUSIC_GAINEDLEVEL 8

#define MUSIC_RANDOM -1

extern void playMusic(xWORD p_nType, xWORD p_nSubtype=-1, xBOOL p_fForce=FALSE);
extern void stopMusic(void);

extern void detectCD(void);
extern xBOOL hasMusic(void);

#define SAILSOUND 5
#define SOARSOUND 9

#define FX_COMBAT		0
#define FX_ATTHITS		1
#define FX_DEFHITS		2
#define FX_ATTDEAD		3
#define FX_DEFDEAD		4
#define FX_RUIN			5
#define FX_RUINOK		6
#define FX_RUINDIE		7
#define FX_SPELL		8
#define FX_ARMYSOUND	9
#define FX_NEWTURN		10
#define FX_MOVE			11
#define FX_SAIL			12
#define FX_SINK			13
#define FX_ENDTURN      14
#define FX_ATTARROWS    15
#define FX_ATTAAGH      16
#define FX_DEFARROWS    17
#define FX_DEFAAGH      18
#define FX_BUZZ			19
#define FX_TIMEBEEP		20
#define FX_DEFACID			21
#define FX_DEFLIGHTNING	22
#define FX_DEFLIGHTNING_HIT 23
#define FX_DEFUNDEAD		24
#define FX_DEFUNDEAD_HIT	25
#define FX_ATTACID			26
#define FX_ATTLIGHTNING	27
#define FX_ATTLIGHTNING_HIT 28
#define FX_ATTUNDEAD		29
#define FX_ATTUNDEAD_HIT	30
#define FX_ATTTRAMPLE		31
#define FX_DEFTRAMPLE		32

extern void playFX(xWORD p_nType, xWORD p_nSubtype=-1);
extern void stopFX(xWORD p_nType);


