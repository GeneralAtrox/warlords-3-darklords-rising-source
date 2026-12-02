// MAINSCR.H
//
// Header for file MAINSCR.CPP (V_MAINSCR)
//

extern void openMainScreen(xBOOL p_fLoadedGame=FALSE);

extern BOOL doNextPlayer(void);
extern BOOL doEndTurn(xBOOL p_fSendMessage=FALSE);
extern BOOL deselectAndAdvanceTurn(void);

extern void msgEndTurnRequest(xWORD p_nFrom);
extern void msgEndTurnDropout(xWORD p_nFrom);
extern void msgEndTurn(void);

extern void msgEndTurnFlag(xBOOL on);

extern void startTheCountdown(xDWORD p_lMinutes);
extern void continueTheCountdown(xBOOL p_fCanEndTurn=TRUE);
extern xDWORD getTheCountdownTarget(void);
extern void restoreTurnCountdownDeadline(xDWORD p_lRemain);

extern xBOOL checkCountdownCursor(void);
extern xBOOL checkCountdown(void);
extern void  initCheckCountdown(void);

extern void drawCurrTurnInfo(xWORD p_nPercent=-1, char *p_szString=NULL, xID p_idBmap=0, xWORD p_nX=-1, xWORD p_nY=-1);

extern void updateMainScreenTurnTimer(xBOOL p_fCanEndTurn);

extern void disableGroupButtons(void);
extern void mergeOrSplitCurrentStack(xBOOL p_forceAll=FALSE, xBOOL p_forceAlone=FALSE);
extern void doVectorGroup(void);
extern void toggleSelectedGroupMembership(xWORD p_id);
extern void selectGroupForArmySlot(xWORD p_id);
extern void doMoveAll(void);
extern void msgMoveAllDropout(xWORD p_nData);

extern void drawMainFrame(xID p_idBmap, xWORD p_nX, xWORD p_nY);
extern void drawStratFrame(xID p_idBmap, xWORD p_nX, xWORD p_nY, xWORD p_nSX, xWORD p_nSY, xWORD p_nW, xWORD p_nH);

extern void doQuit(void);
extern void handleQuitGameConfirmation(xBOOL p_fDoIt);
extern void doNewGame(void);
extern void handleNewGameConfirmation(xBOOL p_fDoIt);


extern void drawNumberBox(xWORD p_nX, xWORD p_nY, 
				   xWORD p_nNumber, 
				   xBOOL p_fHigh=FALSE, xBOOL p_fSign=FALSE,
				   xBOOL p_fNumber=TRUE);

extern void initScreenMessage(void);
extern void writeScreenMessage(char *p_szMessage, xWORD p_n10ths=20);
extern void eraseScreenMessage(void);
extern void updateScreenMessage(xID p_idBmap, xWORD p_nX, xWORD p_nY, xWORD p_nOffX, xWORD p_nOffY);

extern void initScreenChatMessage(void);
extern void writeScreenChatMessage(xWORD p_nSide, char *p_szMessage, xWORD p_n10ths=50);
extern void eraseScreenChatMessage(void);
extern void updateScreenChatMessage(xID p_idBmap, xWORD p_nX, xWORD p_nY, xWORD p_nOffX, xWORD p_nOffY);

extern void doSystemMessage(xWORD p_nMsg, xWORD p_nData);

extern void notifyDrowning(xWORD p_nSide, xWORD p_nCount, xWORD p_nX, xWORD p_nY);
extern void notifyOfItemPickup(void);

extern xBOOL g_fDrawMapDisplay;

#define k_640x480  0
#define k_800x600  1
#define k_1024x768 2
extern xBYTE gResolution;

extern xBOOL gfDroppedPacketsAllowed;

extern xBOOL  g_fCentreOnStack;
extern xDWORD g_lCentreTime;
extern void   notifyOfAutoCentre(xDWORD p_lDelay);

extern xWORD l_nAIPercent;
extern xWORD l_nAIPercentSide;

extern void showArmyStateChecksumForDebug(char *str);

// End of MAINSCR.H
