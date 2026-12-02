// aiquest.h


#ifdef WARLORDS_3_DELUXE



typedef struct {
	short value;
	short x;
	short y;
	short noPosition;
	short enemyHero;
} QuestInfo;

extern short doHeroQuest		(short p_hero, QuestInfo *p_qi);
extern short checkHeroQuest		(short p_id, short *p_combat);
extern short getCurrentQuestTarget	(short *p_x, short *p_y, short *p_cy);


#else //************************************************************





extern void doHeroQuest			(void);
extern void carryOutHardQuest	(void);
extern void releaseInactiveQuestCityReservations		(void);
extern void assignAGradeQuest	(short p_hero, short p_cy);


#endif

// end of aiquest.h
