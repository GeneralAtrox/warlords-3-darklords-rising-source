// aiscan.h

#ifdef WARLORDS_3_DELUXE

#define AGRADE_NULL			0
#define AGRADE_FORM			1
#define AGRADE_RUIN			2
#define AGRADE_NEUTRAL		3
#define AGRADE_ITEM			4
#define AGRADE_HERO			5
#define AGRADE_QUEST		6
#define AGRADE_CITY			7
#define AGRADE_SITE			8
#define AGRADE_REBUILD		9

#endif

//extern void evaluateAGradeTask(AI_A_GRADE_DATA p_aid);
extern void evaluateAGradeTask	(short p_id);
extern void chooseAGradeTask	(short *p_action, short *p_number);

//extern void chooseAGradeTask		(short *p_action, short *p_number);

// end of aiscan.h
