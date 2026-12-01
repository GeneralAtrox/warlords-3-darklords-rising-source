// power.h

#define HERO_CANT_FLY 0
#define HERO_CAN_FLY 1
#define GROUP_CAN_FLY 2

extern void  getPowerName(POWER *p_pow, xBOOL p_long, char *p_str);
extern void  getPowerDescription(POWER *p_pow, char *p_head, char *p_str);
extern xWORD getItemValue(xWORD p_nItem);

extern xBOOL getSpell(char *p_szCode, SPELL *p_spell);