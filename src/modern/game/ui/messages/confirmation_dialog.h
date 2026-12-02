// VERIFY.H
//
// Header for file VERIFY.CPP (V_VERIFY)
//

extern void openGameVersionVerificationDialog(void);

extern void handlePeerGameVersion(xWORD p_nId, char *p_szData, xWORD cd);

extern void handleGameVerificationPlayerDropout(xWORD p_id);

extern xBOOL showGameVerificationError(void);

// End of VERIFY.H
