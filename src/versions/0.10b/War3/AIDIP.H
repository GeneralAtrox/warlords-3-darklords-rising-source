// aidip.h

#define RECORD_DIP_TREACHERY	1
#define RECORD_DIP_LOOT			2
#define RECORD_DIP_RAZED		3

extern void calculateHateIndex			(short p_player, short p_aiTestPrintOut);
extern void recordDiplomaticIncidence	(short p_type, short p_byPlayer, short p_toPlayer, short p_value);
extern short mostHatedPlayer			(void);
extern void setPlayerDiplomacy			(void);
extern void setResignDiplomacy			(void);

// end of aidip.h
