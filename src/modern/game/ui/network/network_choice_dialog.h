// NETCHOS.H
//
// Header for file NETCHOS.CPP (V_NETCHOS)
//

extern void openNetworkChoiceDialog(void);

extern void handleSavedGameSideClaim(xWORD id, xWORD side, xWORD type);
extern void handleSavedGameSideClaimReply(xWORD id, xWORD side, xWORD type);
extern void applySavedGameSideAssignments(xBYTE bType[MAX_PLAYERS], xBYTE bPCid[MAX_PLAYERS]);
extern void handleSavedGameSideSelectionDropout(xWORD p_nFrom);
extern void cancelSavedGameSideSelection(void);

// End of NETCHOS.H
