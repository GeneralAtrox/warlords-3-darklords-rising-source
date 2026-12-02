// action.h

enum {
	ACT_NULL = 0,
	ACT_MOVEMAP,
	ACT_SELECTGROUP,
	ACT_DRAGMAP,
	ACT_DESELECT,
	ACT_GROUPALL,
	ACT_MOVE,
	ACT_MOVEPATH,
	ACT_MOVEPATHSAME,
	ACT_FIGHTENEMY,
	ACT_FIGHTFRIEND,
	ACT_ADVISOR,
	ACT_CITYPROD,
	ACT_CITYINFO,
	ACT_CINFO,
	ACT_RINFO,
	ACT_SEARCH,
	ACT_POPSTACK,
	ACT_POPNCSTACK,
	ACT_POPMAP,
	ACT_RUININFO,
	ACT_SITEINFO,
	ACT_DIPLOMACY,
	ACT_FRPT,
	ACT_FIGHTALLY,
	ACT_POPCITY,
	ACT_STRATOPTIONS,
};

extern xWORD resolveTacticalMapAction(short p_x, short p_y, short p_butt, short *p_data, xBOOL p_testOnly, xDWORD p_flags=0, xBOOL p_fDown=TRUE);
extern xWORD resolveStrategicMapAction(short p_x, short p_y, short p_butt, short *p_data, xBOOL p_testOnly, xDWORD p_flags=0);
extern void  performAction(short p_act, short p_x, short p_y, short *p_data);

extern xBOOL gDraggingMap;
extern xBOOL gDraggingMovePath;


