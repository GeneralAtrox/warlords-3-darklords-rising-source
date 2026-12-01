// aiclean.h

extern void DisbandCurrentGroup	(short display);
extern void DisbandGroup		(short armies[MAXGROUP], short display);
extern void DisbandArmy			(short ar, short display);
extern void cleanUpCityPhase	(void);
extern void cleanUpCity			(short p_cy, short p_forced);
extern void doCleanCityCheck	(void);
extern short idealGarrison		(short p_cy);
extern void pickUpItemsInCity	(short p_cy, short p_hero);

// end of aiclean.h
