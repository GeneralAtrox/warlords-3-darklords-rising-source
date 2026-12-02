// GETQST.H
//
// Header for file GETQST.CPP (V_GETQST)
//

extern void openGetQuestDialog(xWORD p_nArmy);

extern void msgSetQuest(xWORD p_nSide, QUEST p_quest);
extern void msgCancelQuest(xWORD p_nSide, xWORD p_nSuccess);

extern void handleGetQuestCombatNotification(xWORD p_nX, xWORD p_nY);

// End of GETQST.H
