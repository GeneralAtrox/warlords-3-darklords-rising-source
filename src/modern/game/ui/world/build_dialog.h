// BUILD.H
//
// Header for file BUILD.CPP (V_BUILD)
//

extern void openBuild(xWORD p_nMapX=-1, xWORD p_nMapY=-1);

extern xWORD buildingCosts(xWORD p_nCity, xWORD p_nLevel);
extern void applyCityConstruction(xWORD p_nCity, xWORD p_nLevel, xWORD p_nCost);

extern void handleCityConstructionOwnershipChange(xWORD p_city);

extern xWORD getEngineeringSkill(xWORD p_nSide);

// End of BUILD.H
