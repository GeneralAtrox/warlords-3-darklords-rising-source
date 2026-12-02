// HEROLST.H
//
// Header for file HEROLST.CPP (V_HEROLST)
//

extern void openHeroListDialog(void);

extern void msgTakeItem(short p_hero, short p_item);
extern void msgDropItem(short p_hero, short p_item, short p_x, short p_y);

extern void msgAddHeroXP(short p_army, short p_xp);

extern void handleHeroListCombatNotification(xWORD p_nX, xWORD p_nY);

extern void checkToPickupItem(xWORD p_nX, xWORD p_nY, xWORD p_nHero, xBOOL p_fInfight=FALSE);

#define XP_WONBATTLE 1
#define XP_WONCITY   2
#define XP_SEARCH    3
#define XP_DEFENDED  1
#define XP_QUEST0    2
#define XP_QUEST1    7
#define XP_QUEST2   14
#define XP_BLESSED   1

// End of HEROLST.H
