// talkhead.h

extern void initTalkingHead(void);

extern xBOOL tryPlayTurnStartAdvisorMessage(xWORD p_nSide);

#define TH_NULL			0
#define TH_GOT5			1
#define TH_GOT10		2
#define TH_GOT15		3
#define TH_GOT20		4
#define TH_GOT25		5
#define TH_GOT30		6
#define TH_GOT35		7
#define TH_GOLDLOTS		8
#define TH_GOLDNONE		9
#define TH_HEROESLOTS	10
#define TH_HEROESNONE	11
#define TH_LOSTCITIES	12
#define TH_MOREENEMIES	13
#define TH_KEY			14
#define TH_RANDOM		15
#define TH_VICTORY		16
#define TH_DEFEAT		17
#define TH_SEEYALATERALLIGATOR 18
#define TH_TURN80		19

extern void openTalkingHead(xWORD p_nType);