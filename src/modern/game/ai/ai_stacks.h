// aistack.h

#define ALLY_OFFSET(side) (MAX_AS_REGULAR)
#define MERC_OFFSET(side) (MAX_AS_REGULAR+MAX_AS_ALLY)

extern void runAIStackManagementPhase			(void);
extern void formFreeHeroStacks	(void);
extern void continueStacks		(void);
extern void clearStack			(short p_index);
extern short createAGradeStack	(short p_hero, short p_armies[MAXGROUP]);
extern short performLegalCheckOnThisStack	(short p_stk);
extern void showStackDetails	(void);
extern void showStackEvents		(void);
extern void doStackEvents		(void);
extern short isNearAGradeFormationTarget	(short p_x, short p_y, short p_hero);
extern void performLegalCheckOnStacks	(void);
extern void tryToAllocateAQuest	(short p_id);

// end of aistack.h
