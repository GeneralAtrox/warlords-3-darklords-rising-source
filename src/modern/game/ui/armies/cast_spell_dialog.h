// CASTSPL.H
//
// Header for file CASTSPL.CPP (V_CASTSPL)
//

extern void openCastSpellDialog(xWORD p_nArmy);

extern void msgCastSpell(xWORD p_nArmy, SPELLDATA *p_sd);
extern void msgForceSpellExpiry(xWORD p_army);
extern void deactivateActiveSpell(xWORD p_nSpell);
extern void deactivateSideSpellsForMana(xWORD p_nSide, xWORD p_nMana);

extern xWORD getSpellPower(xWORD p_nArmy, xWORD p_nPowerType);
extern xBOOL isSpellActive(xWORD p_nArmy, xWORD p_nPowerType);

extern xWORD getBestSpellPower(xWORD p_nArmy, xWORD p_nX, xWORD p_nY, xWORD p_nPowerType);
extern xWORD getBestItemPower(xWORD p_nArmy, xWORD p_nX, xWORD p_nY, xWORD p_nPowerType);

extern xWORD getTotalItemPower(xWORD p_nArmy, xWORD p_nPowerType);

extern void handleCastSpellCombatNotification(xWORD p_nX, xWORD p_nY);

// End of CASTSPL.H
