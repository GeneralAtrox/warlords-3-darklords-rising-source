// prod.h

typedef struct {
	char bStrength;
	char bMoveMax;
	char bHits;
	char bTime;
	char bUpkeep;
	char bViewRange;
	xBOOL fBless;
} PRODSTATS;

extern void  msgProdArmyXY(xWORD p_side, xWORD p_x, xWORD p_y, xWORD p_type, xWORD p_num=1, xBOOL p_fPay=TRUE, xBOOL summoned=FALSE);
extern xWORD findAvailableArmyPlacementTile(xWORD p_side, xWORD p_sx, xWORD p_sy, xWORD *p_x, xWORD *p_y, xBOOL p_fFlier=FALSE);

extern void msgAddHero(NEWHERO *p_nh);

extern void msgProdArmy(xWORD p_city, xWORD p_type, xWORD p_num=1, xBOOL p_fPay=TRUE);
extern xBOOL findProdStats(xWORD p_city, xWORD p_side, xWORD p_type, PRODSTATS *p_ps);
extern void msgSideProduction(xWORD p_side);

extern void msgVectorGroup(xWORD p_nSide);
extern void msgVectorGroupToCity(xWORD p_nSide, xWORD p_nCity);

extern void doSideProduction(xWORD p_nSide);
extern void msgSideProductionDropout(xWORD p_nData);

extern xBOOL isNonBoatOverWater(xWORD p_side, xWORD i);

extern void activateNeutralCity(xWORD p_nCity);
extern void doNeutralProduction(void);
