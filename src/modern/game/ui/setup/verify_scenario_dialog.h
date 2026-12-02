// VERSCEN.H
//
// Header for file VERSCEN.CPP (V_VERSCEN)
//

extern void openScenarioVerificationDialog(void);

extern void resetScenarioVerificationReplies(void);

extern void handlePeerScenarioChecksum(xWORD id, xWORD gotit, xDWORD crc);
extern void handleScenarioVerificationSuccess(void);
extern void handleScenarioVerificationCancel(void);
extern void handleScenarioVerificationDropout(xWORD p_nData);

// End of VERSCEN.H
