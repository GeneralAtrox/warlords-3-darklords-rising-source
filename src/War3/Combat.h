// COMBAT.H
//
// Header for file COMBAT.CPP (V_COMBAT)
//

extern void openCombat(xWORD p_nSide,
				FIGHTDATA *p_pfd, FIGHTRESULT *p_pfr,
				FIGHTBONUS *p_pfba, FIGHTBONUS *p_pfbd,
				FIGHTBONUSMERGE *p_pfbmerge);

extern void msgSyncCombatDropout(xWORD p_nId);
extern void msgSyncStartCombat(xWORD p_nId);
extern void msgSyncEndCombat(xWORD p_nId);

// End of COMBAT.H
