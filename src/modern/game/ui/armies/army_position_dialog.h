// ARMYPOS.H
//
// Header for file ARMYPOS.CPP (V_ARMYPOS)
//

extern void openArmypos(xWORD p_nStartHere);

extern void handleArmyPlacementResume(xWORD p_nStartHere);
extern void msgAddArmyPos(xWORD p_nSide, xWORD p_nType, xWORD p_nX, xWORD p_nY);
extern void msgDelArmyPos(xWORD p_nSide, xWORD p_nX, xWORD p_nY);

extern void doAutoPlace(xWORD p_nSide);

extern xBYTE *gAreaArmyPos;

// End of ARMYPOS.H
