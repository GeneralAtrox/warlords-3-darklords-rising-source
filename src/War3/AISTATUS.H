// aistatus.h

extern char *g_status[];

extern void determineCityStatus	(short p_update);
extern void printCityStatus		(void);
//extern void determineNewAttackCity	(void);
extern short amIAtWarWith			(short p_player);
extern short amIAnAttackedCity		(short p_thisCity);

// end of aistatus.h
