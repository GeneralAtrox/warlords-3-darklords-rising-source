// power.h

#define HERO_CANT_FLY 0
#define HERO_CAN_FLY 1
#define GROUP_CAN_FLY 2

extern void  getPowerName(POWER *p_pow, xBOOL p_long, char *p_str);
extern void  getPowerDescription(POWER *p_pow, char *p_head, char *p_str);
extern xBOOL isLegalHeroAbility(xWORD p_army, POWER *p_pow, xWORD p_cost);
extern void  addHeroPower(xWORD p_army, POWER *p_pow);
extern void  performSpellPower(xWORD p_army, SPELLDATA *p_sd);

extern short getHeroFlightCapability(xWORD p_army);

extern xWORD getItemValue(xWORD p_nItem);

extern xWORD evaluateAbility(xWORD army, POWER *pwr, xWORD cost);

