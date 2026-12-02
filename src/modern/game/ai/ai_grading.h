// aigrade.h

#ifdef WARLORDS_3_DELUXE


#define TEST_HERO	1
#define TEST_CITY	2

extern short singleHumanPlayerGame	(short *p_player);
extern short closeToHumanPlayer		(short p_thisPlayer);
extern short scoreProximityToHumanHomeCity		(short p_x, short p_y);
extern short testForTreachory		(short p_num, short p_type);

#else


#define AGRADE_NULL			0
#define AGRADE_FORM			1
#define AGRADE_RUIN			2
#define AGRADE_NEUTRAL		3
#define AGRADE_ITEM			4
#define AGRADE_HERO			5
#define AGRADE_QUEST_CITY	6
#define AGRADE_QUEST_HERO	7
#define AGRADE_CITY			8
#define AGRADE_SITE			9

extern void tryToFormAnGradeStack	(void);

extern short isAGradePossible		(void);
extern short tryFormAGradeStackForHero	(short p_hero);
extern short isArmyInAGradeStack	(short p_army);
extern void evaluateAGradeTask		(void);
extern void chooseAGradeTask		(short *p_action, short *p_number);

extern void clearAGradeStack		(void);
extern short checkKIAsInAGradeStack	(void);
extern void callForReinforcements	(short p_x, short p_y);
extern void recruitReinforcements	(short p_x, short p_y);

#endif

// end of aigrade.h
