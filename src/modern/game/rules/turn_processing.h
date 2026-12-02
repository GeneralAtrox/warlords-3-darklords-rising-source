// turn.h

#define GAMEOVER_NO    0
#define GAMEOVER_TIME  1
#define GAMEOVER_TURNS 2

class cTurn {

	public:
		cTurn(void);
		~cTurn(void);

		xBOOL Init(void);
		xBOOL Save(xcFile *f);
		xBOOL Load(xcFile *f);

		void  NextTurn(void);

		xWORD GetCurrentTurn(void);
		xWORD GetCurrentPlayer(void);
		xWORD GetNextPlayer(void);
		xWORD GetPrevPlayer(void);
		xBOOL GetLock(void);
		void  SetLock(xBOOL p_fLock);

		void  RestoreNetworkTurnOrder(xWORD p_nMe);

		void  DrawShields(xWORD p_nX, xWORD p_nY, xID p_idBmap=0);
		void  DirtyShields(void);

		xBOOL CheckDeaths(void);
		xBOOL CheckWinners(void);
		xBOOL CheckResign(void);
		xBOOL HadHumanTurnYet(void);
		void  SetHadHumanTurnYet(xBOOL yet);

		xWORD GetGameOverReason(void);

		xDWORD GetMinutesRemaining(void);

		void ReSortTurnOrder(xBOOL p_fComplete=FALSE);

	private:

		void RebuildNextTurnOrder(void);
		void ApplyNextTurnOrder(void);
		void DetermineNextPlayer(void);

		xBOOL m_fInitialized;
		xBOOL m_fHadHumanTurnYet;
		xWORD m_nList[MAX_PLAYERS];
		xWORD m_nNumber;
		xWORD m_nNextList[MAX_PLAYERS];
		xWORD m_nNextNumber;
		xWORD m_nNextIndex;
		xWORD m_nCurrentIndex;
		xWORD m_nCurrentPlayer;
		xWORD m_nNextPlayer;
		xWORD m_nPrevPlayer;
		xWORD m_nTurnNumber;

		xBOOL m_fNextTurn;
		xBOOL m_fLock; // Lock out because humans on this machine are dead

		xWORD m_nDrawnShields[MAX_PLAYERS];
		xBOOL m_fCurrentDrawn[MAX_PLAYERS];

		xDWORD m_lEndTime;
		xDWORD m_lCurrentTime;
		xWORD  m_nEndTurn;

};

inline xBOOL cTurn::HadHumanTurnYet(void) {return m_fHadHumanTurnYet;}
inline void  cTurn::SetHadHumanTurnYet(xBOOL yet) {m_fHadHumanTurnYet = yet;}


extern cTurn     gTurn;


#define CPS_INITIAL 			0
#define CPS_INTRO 				5
#define CPS_RESIGN 				10
#define CPS_WIN 				20
#define CPS_HERO 				30
#define CPS_BAILOUTQUEST		38
#define CPS_MERC 				45
#define CPS_HEROLEVELS 			60
#define CPS_MERCHANT			80
#define CPS_CHECKTOEXPOSEMAP 	100
#define CPS_BRIBE			 	150
#define CPS_BANKRUPT		 	200
#define CPS_CHANGETIME		 	400
#define CPS_PRODUCTION		 	1000

extern void continuePlayerSetup(xWORD p_nPhase);
extern void msgResetMovement(xWORD p_side);

extern void calculateTurnType(void);


