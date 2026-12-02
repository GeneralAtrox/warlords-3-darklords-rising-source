// VICTORY.H
//
// Header for file VICTORY.CPP (V_VICTORY)
//

extern void openVictory(FIGHTDATA *p_fd, FIGHTRESULT *p_fr);

extern xWORD findPillageAmount(xWORD p_city);
extern xWORD findSackAmount(xWORD p_city);

extern void msgRaze(xWORD p_city, xWORD p_side, xWORD p_ruinside);
extern void msgRazeSite(xWORD p_site, xWORD p_side);
extern void msgPillage(xWORD p_city, xWORD p_side);
extern void msgSack(xWORD p_city, xWORD p_side);

// End of VICTORY.H
