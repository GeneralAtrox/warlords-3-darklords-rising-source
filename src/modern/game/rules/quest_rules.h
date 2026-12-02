// quest.h

extern xBOOL getPossibleQuest(xWORD p_nArmy, xWORD p_nDiff, QUEST *q, xWORD *got=NULL, xWORD gotnum=0);
extern xBOOL getPossibleReward(xWORD p_nArmy, xWORD p_nDiff, QUEST_REWARD *qr, xWORD *got=NULL, xWORD gotnum=0);

extern void getRewardShortName(xWORD p_nDiff, QUEST_REWARD *qr, char *str);
extern void getQuestShortName(QUEST *pq, char *str);
extern void getQuestLongName(QUEST *pq, char *str);

#define EASY_QUEST 0
#define AVERAGE_QUEST 1
#define HARD_QUEST 2
#define COMPUTER_EASY_QUEST 3
#define COMPUTER_HARD_QUEST 4
#define COMPUTER_AGRADE_QUEST 5

#define CQ_NULL       0
#define CQ_GOTITEM    1
#define CQ_KILLARMY   2
#define CQ_OCCUPYCITY 3
#define CQ_RAZECITY   4
#define CQ_MOVE       5
#define CQ_RAZESITE   6
#define CQ_SEARCHRUIN 7
#define CQ_PILLAGE    8
#ifdef WARLORDS_3_PATCH_102
#define CQ_DEFENSIVE_KILL 9
#endif

extern xBOOL checkQuests(xWORD p_nType=CQ_NULL, xWORD p_nHero=0, xWORD p_nX=0, xWORD p_nY=0, xWORD p_nData=0, xBOOL p_fCanCheckMsgs=TRUE);

extern xBOOL checkQuestBailOut(xWORD p_nSide);
extern void  doQuestBailOut(xBOOL p_fBailOut);
extern void msgBailOutQuest(xWORD p_nSide);

#define QM_NULL     0
#define QM_COMPLETE 1
#define QM_FAIL     2
#define QM_REMINDER 3

extern xBOOL checkQuestMessage(void);

extern xBOOL checkTurnsSinceQuest(xWORD nCurr);
