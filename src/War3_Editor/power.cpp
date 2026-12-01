// power.c

#include <stdafx.h> 
#include <sage4.h>
#include "res.h"
#include "war3ed.h"
#include "extern.h"
#include "power.h"

//////////////////////////////////////////////////////////////////////////
//
//  4 Main Functions are contained in here
//
//      1. Gets the name of a POWER (long & short versions)
//
//      2. Is a POWER legal to give to a hero
//
//      3. Add a POWER to a hero's list of abilities
//
//		4. Perform the action for a spell's POWER
//
//////////////////////////////////////////////////////////////////////////



//////////////////////////////////////////////////////////////////////////
//
//   	Get the name of a POWER
//
//
void getPowerName(POWER *p_pow, xBOOL p_long, char *p_str)
{
	//char str[80];
	SPELL spell;

	switch (p_pow->nType) {

		case POWER_NULL:
			strcpy(p_str,"-");
			break;

		case POWER_LEADERSHIP:
			if (p_long)
				sprintf(p_str,wtTextId(k_TXT_POWER_LEADERSHIP,0),p_pow->nData[0]);
			else
				sprintf(p_str,wtTextId(k_TXT_POWER_LEADERSHIP,1),p_pow->nData[0]);
			break;

		case POWER_CHAOS:
			if (p_long)
				sprintf(p_str,wtTextId(k_TXT_POWER_CHAOS,0),p_pow->nData[0]);
			else
				sprintf(p_str,wtTextId(k_TXT_POWER_CHAOS,1),p_pow->nData[0]);
			break;

		case POWER_MORALE:
			if (p_long)
				sprintf(p_str,wtTextId(k_TXT_POWER_MORALE,0),p_pow->nData[0]);
			else
				sprintf(p_str,wtTextId(k_TXT_POWER_MORALE,1),p_pow->nData[0]);
			break;

		case POWER_FEAR:
			if (p_long)
				sprintf(p_str,wtTextId(k_TXT_POWER_FEAR,0),p_pow->nData[0]);
			else
				sprintf(p_str,wtTextId(k_TXT_POWER_FEAR,1),p_pow->nData[0]);
			break;

		case POWER_FORTIFY:
			if (p_long)
				sprintf(p_str,wtTextId(k_TXT_POWER_FORTIFY,0),p_pow->nData[0]);
			else
				sprintf(p_str,wtTextId(k_TXT_POWER_FORTIFY,1),p_pow->nData[0]);
			break;

		case POWER_SIEGE:
			if (p_long)
				sprintf(p_str,wtTextId(k_TXT_POWER_SIEGE,0),p_pow->nData[0]);
			else
				sprintf(p_str,wtTextId(k_TXT_POWER_SIEGE,1),p_pow->nData[0]);
			break;

		case POWER_SPEED:
			if (p_long) {
				strcpy(p_str,wtTextId(k_TXT_POWER_SPEED,0));
			} else {
				strcpy(p_str,wtTextId(k_TXT_POWER_SPEED,1));
			}
			break;

		case POWER_FLY:
			if (p_long) {
				strcpy(p_str,wtTextId(k_TXT_POWER_FLY,0));
			} else {
				strcpy(p_str,wtTextId(k_TXT_POWER_FLY,1));
			}
			break;

		case POWER_HITS:
			if (p_long) {
				sprintf(p_str,wtTextId(k_TXT_POWER_HITS,0),p_pow->nData[0]);
			} else {
				sprintf(p_str,wtTextId(k_TXT_POWER_HITS,1),p_pow->nData[0]);
			}
			break;

		case POWER_INCOME:
			if (p_long)
				sprintf(p_str,wtTextId(k_TXT_POWER_INCOME,0),p_pow->nData[0]);
			else
				sprintf(p_str,wtTextId(k_TXT_POWER_INCOME,1),p_pow->nData[0]);
			break;

		case POWER_STRENGTH:
			if (p_long) {
				sprintf(p_str,wtTextId(k_TXT_POWER_STRENGTH,0),p_pow->nData[0]);
			} else {
				sprintf(p_str,wtTextId(k_TXT_POWER_STRENGTH,1),p_pow->nData[0]);
			}
			break;

		case POWER_MOVEMENT:
			if (p_long) {
				sprintf(p_str,wtTextId(k_TXT_POWER_MOVEMENT,0),p_pow->nData[0]);
			} else {
				sprintf(p_str,wtTextId(k_TXT_POWER_MOVEMENT,1),p_pow->nData[0]);
			}
			break;

		case POWER_GOLD:
			if (p_long)
				sprintf(p_str,wtTextId(k_TXT_POWER_GOLD,0),p_pow->nData[0]);
			else
				sprintf(p_str,wtTextId(k_TXT_POWER_GOLD,1),p_pow->nData[0]);
			break;

		case POWER_VIEW:
			if (p_long) {
				sprintf(p_str,wtTextId(k_TXT_POWER_VIEW,0),p_pow->nData[0]);
			} else {
				sprintf(p_str,wtTextId(k_TXT_POWER_VIEW,1),p_pow->nData[0]);
			}
			break;

		case POWER_VIEWGRP:
			if (p_long) {
				sprintf(p_str,wtTextId(k_TXT_POWER_VIEWGRP,0),p_pow->nData[0]);
			} else {
				sprintf(p_str,wtTextId(k_TXT_POWER_VIEWGRP,1),p_pow->nData[0]);
			}
			break;

		case POWER_SPELL:
			getSpell(p_pow->szString,&spell);
			if (p_long)
				sprintf(p_str,wtTextId(k_TXT_POWER_SPELL,0),spell.szName);
			else
				sprintf(p_str,wtTextId(k_TXT_POWER_SPELL,1),spell.szName);
			break;

		case POWER_REVEALMAP:
			if (p_long)
				sprintf(p_str,wtTextId(k_TXT_POWER_REVEALMAP,0),p_pow->nData[0],p_pow->nData[1]);
			else
				sprintf(p_str,wtTextId(k_TXT_POWER_REVEALMAP,1));
			break;

		case POWER_FIRSTSTRIKE:
			if (p_long)
				sprintf(p_str,wtTextId(k_TXT_POWER_FIRSTSTRIKE,0),p_pow->nData[0]);
			else
				sprintf(p_str,wtTextId(k_TXT_POWER_FIRSTSTRIKE,1),p_pow->nData[0]);
			break;

		case POWER_ENGINEER:
			if (p_long)
				sprintf(p_str,wtTextId(k_TXT_POWER_ENGINEER,0),p_pow->nData[0]);
			else
				sprintf(p_str,wtTextId(k_TXT_POWER_ENGINEER,1),p_pow->nData[0]);
			break;

		case POWER_MOVEBONUS:
			if (p_long)
				sprintf(p_str,wtTextId(k_TXT_POWER_MOVEBONUS,0));
			else
				sprintf(p_str,wtTextId(k_TXT_POWER_MOVEBONUS,1));
			break;

		case POWER_PORT:
			if (p_long)
				strcpy(p_str,wtTextId(k_TXT_POWER_PORT,0));
			else
				strcpy(p_str,wtTextId(k_TXT_POWER_PORT,1));
			break;

		case POWER_INVISIBLE:
			if (p_long)
				strcpy(p_str,wtTextId(k_TXT_POWER_INVISIBLE,0));
			else
				strcpy(p_str,wtTextId(k_TXT_POWER_INVISIBLE,1));
			break;

		case POWER_MOVEGRP:
			if (p_long) {
				sprintf(p_str,wtTextId(k_TXT_POWER_MOVEGRP,0),p_pow->nData[0]);
			} else {
				sprintf(p_str,wtTextId(k_TXT_POWER_MOVEGRP,1),p_pow->nData[0]);
			}
			break;

		case POWER_HITSGRP:
			if (p_long) {
				sprintf(p_str,wtTextId(k_TXT_POWER_HITSGRP,0),p_pow->nData[0]);
			} else {
				sprintf(p_str,wtTextId(k_TXT_POWER_HITSGRP,1),p_pow->nData[0]);
			}
			break;

		case POWER_SUMMON:
			if (p_long) {
				sprintf(p_str,wtTextId(k_TXT_POWER_SUMMON,0),p_pow->szString);
			} else {
				sprintf(p_str,wtTextId(k_TXT_POWER_SUMMON,1),p_pow->szString);
			}
			break;

		case POWER_PRODUCTION:
			if (p_long) {
				sprintf(p_str,wtTextId(k_TXT_POWER_PRODUCTION,0),p_pow->nData[0]);
			} else {
				sprintf(p_str,wtTextId(k_TXT_POWER_PRODUCTION,1),p_pow->nData[0]);
			}
			break;

		case POWER_BLESS:
			if (p_long) {
				sprintf(p_str,wtTextId(k_TXT_POWER_BLESS,0));
			} else {
				sprintf(p_str,wtTextId(k_TXT_POWER_BLESS,1));
			}
			break;

		case POWER_POISON:
			if (p_long) {
				sprintf(p_str,wtTextId(k_TXT_POWER_POISON,0),p_pow->nData[0]);
			} else {
				sprintf(p_str,wtTextId(k_TXT_POWER_POISON,1),p_pow->nData[0]);
			}
			break;

		case POWER_DISEASE:
			if (p_long) {
				sprintf(p_str,wtTextId(k_TXT_POWER_DISEASE,0),p_pow->nData[0]);
			} else {
				sprintf(p_str,wtTextId(k_TXT_POWER_DISEASE,1),p_pow->nData[0]);
			}
			break;

		case POWER_ASSASSIN:
			if (p_long) {
				sprintf(p_str,wtTextId(k_TXT_POWER_ASSASSIN,0),p_pow->nData[0]);
			} else {
				sprintf(p_str,wtTextId(k_TXT_POWER_ASSASSIN,1),p_pow->nData[0]);
			}
			break;

		case POWER_MEDALS:
			if (p_long) {
				sprintf(p_str,wtTextId(k_TXT_POWER_MEDALS,0),p_pow->nData[0]);
			} else {
				sprintf(p_str,wtTextId(k_TXT_POWER_MEDALS,1),p_pow->nData[0]);
			}
			break;

		case POWER_TRAMPLE:
			if (p_long) {
				sprintf(p_str,wtTextId(k_TXT_POWER_TRAMPLE,0),p_pow->nData[0]);
			} else {
				sprintf(p_str,wtTextId(k_TXT_POWER_TRAMPLE,1),p_pow->nData[0]);
			}
			break;

		case POWER_ENERGYDRAIN:
			if (p_long) {
				sprintf(p_str,wtTextId(k_TXT_POWER_ENERGYDRAIN,0),p_pow->nData[0]);
			} else {
				sprintf(p_str,wtTextId(k_TXT_POWER_ENERGYDRAIN,1),p_pow->nData[0]);
			}
			break;

		case POWER_GIANTSLAYER:
			if (p_long) {
				sprintf(p_str,wtTextId(k_TXT_POWER_GIANTSLAYER,0),p_pow->nData[0]);
			} else {
				sprintf(p_str,wtTextId(k_TXT_POWER_GIANTSLAYER,1),p_pow->nData[0]);
			}
			break;

		case POWER_BANDING:
			if (p_long) {
				sprintf(p_str,wtTextId(k_TXT_POWER_BANDING,0),p_pow->nData[0]);
			} else {
				sprintf(p_str,wtTextId(k_TXT_POWER_BANDING,1),p_pow->nData[0]);
			}
			break;

		case POWER_ACID:
			if (p_long) {
				sprintf(p_str,wtTextId(k_TXT_POWER_ACID,0),p_pow->nData[0]);
			} else {
				sprintf(p_str,wtTextId(k_TXT_POWER_ACID,1),p_pow->nData[0]);
			}
			break;

		case POWER_LIGHTNING:
			if (p_long) {
				sprintf(p_str,wtTextId(k_TXT_POWER_LIGHTNING,0),p_pow->nData[0]);
			} else {
				sprintf(p_str,wtTextId(k_TXT_POWER_LIGHTNING,1),p_pow->nData[0]);
			}
			break;

		case POWER_PARALYSIS:
			if (p_long) {
				sprintf(p_str,wtTextId(k_TXT_POWER_PARALYSIS,0),p_pow->nData[0]);
			} else {
				sprintf(p_str,wtTextId(k_TXT_POWER_PARALYSIS,1),p_pow->nData[0]);
			}
			break;

	}

	return;
}





xWORD getItemValue(xWORD p_nItem)
{
	return g.Item[p_nItem].nCost;
}


void  getPowerDescription(POWER *p_pow, char *p_head, char *p_str)
{
	SPELL spell;
	char tempstr[80];

	switch (p_pow->nType) {

		case POWER_NULL:
			strcpy(p_head,"");
			strcpy(p_str,"");
			break;

		case POWER_LEADERSHIP:
			strcpy(p_head,wtTextId(k_TXT_POWER_LEADERSHIP,2));
			strcpy(p_str,wtTextId(k_TXT_POWER_LEADERSHIP,3));
			strcat(p_str,wtTextId(k_TXT_POWER_LEADERSHIP,4));
			strcat(p_str,wtTextId(k_TXT_POWER_LEADERSHIP,5));
			break;

		case POWER_CHAOS:
			strcpy(p_head,wtTextId(k_TXT_POWER_CHAOS,2));
			strcpy(p_str,wtTextId(k_TXT_POWER_CHAOS,3));
			strcat(p_str,wtTextId(k_TXT_POWER_CHAOS,4));
			strcat(p_str,wtTextId(k_TXT_POWER_CHAOS,5));
			break;

		case POWER_MORALE:
			strcpy(p_head,wtTextId(k_TXT_POWER_MORALE,2));
			strcpy(p_str,wtTextId(k_TXT_POWER_MORALE,3));
			strcat(p_str,wtTextId(k_TXT_POWER_MORALE,4));
			strcat(p_str,wtTextId(k_TXT_POWER_MORALE,5));
			break;

		case POWER_FEAR:
			strcpy(p_head,wtTextId(k_TXT_POWER_FEAR,2));
			strcpy(p_str,wtTextId(k_TXT_POWER_FEAR,3));
			strcat(p_str,wtTextId(k_TXT_POWER_FEAR,4));
			strcat(p_str,wtTextId(k_TXT_POWER_FEAR,5));
			break;

		case POWER_FORTIFY:
			strcpy(p_head,wtTextId(k_TXT_POWER_FORTIFY,2));
			strcpy(p_str,wtTextId(k_TXT_POWER_FORTIFY,3));
			strcat(p_str,wtTextId(k_TXT_POWER_FORTIFY,4));
			strcat(p_str,wtTextId(k_TXT_POWER_FORTIFY,5));
			break;

		case POWER_SIEGE:
			strcpy(p_head,wtTextId(k_TXT_POWER_SIEGE,2));
			strcpy(p_str,wtTextId(k_TXT_POWER_SIEGE,3));
			strcat(p_str,wtTextId(k_TXT_POWER_SIEGE,4));
			strcat(p_str,wtTextId(k_TXT_POWER_SIEGE,5));
			break;

		case POWER_SPEED:
			strcpy(p_head,wtTextId(k_TXT_POWER_SPEED,2));
			strcpy(p_str,wtTextId(k_TXT_POWER_SPEED,3));
			strcat(p_str,wtTextId(k_TXT_POWER_SPEED,4));
			strcat(p_str,wtTextId(k_TXT_POWER_SPEED,5));
			break;

		case POWER_FLY:
			strcpy(p_head,wtTextId(k_TXT_POWER_FLY,2));
			strcpy(p_str,wtTextId(k_TXT_POWER_FLY,3));
			strcat(p_str,wtTextId(k_TXT_POWER_FLY,4));
			strcat(p_str,wtTextId(k_TXT_POWER_FLY,5));
			break;

		case POWER_HITS:
			strcpy(p_head,wtTextId(k_TXT_POWER_HITS,2));
			strcpy(p_str,wtTextId(k_TXT_POWER_HITS,3));
			strcat(p_str,wtTextId(k_TXT_POWER_HITS,4));
			strcat(p_str,wtTextId(k_TXT_POWER_HITS,5));
			break;

		case POWER_INCOME:
			strcpy(p_head,wtTextId(k_TXT_POWER_INCOME,2));
			strcpy(p_str,wtTextId(k_TXT_POWER_INCOME,3));
			strcat(p_str,wtTextId(k_TXT_POWER_INCOME,4));
			strcat(p_str,wtTextId(k_TXT_POWER_INCOME,5));
			break;

		case POWER_STRENGTH:
			strcpy(p_head,wtTextId(k_TXT_POWER_STRENGTH,2));
			strcpy(p_str,wtTextId(k_TXT_POWER_STRENGTH,3));
			strcat(p_str,wtTextId(k_TXT_POWER_STRENGTH,4));
			strcat(p_str,wtTextId(k_TXT_POWER_STRENGTH,5));
			break;

		case POWER_MOVEMENT:
			strcpy(p_head,wtTextId(k_TXT_POWER_MOVEMENT,2));
			strcpy(p_str,wtTextId(k_TXT_POWER_MOVEMENT,3));
			strcat(p_str,wtTextId(k_TXT_POWER_MOVEMENT,4));
			strcat(p_str,wtTextId(k_TXT_POWER_MOVEMENT,5));
			break;

		case POWER_VIEW:
			strcpy(p_head,wtTextId(k_TXT_POWER_VIEW,2));
			strcpy(p_str,wtTextId(k_TXT_POWER_VIEW,3));
			strcat(p_str,wtTextId(k_TXT_POWER_VIEW,4));
			strcat(p_str,wtTextId(k_TXT_POWER_VIEW,5));
			break;

		case POWER_SPELL:
			getSpell(p_pow->szString,&spell);
			strcpy(p_head,spell.szName);
			strcpy(p_str,spell.szDescription);
			sprintf(tempstr,wtTextId(k_TXT_POWER_SPELL,3),spell.nMana);
			strcat(p_str,tempstr);
			break;

		case POWER_FIRSTSTRIKE:
			strcpy(p_head,wtTextId(k_TXT_POWER_FIRSTSTRIKE,2));
			strcpy(p_str,wtTextId(k_TXT_POWER_FIRSTSTRIKE,3));
			strcat(p_str,wtTextId(k_TXT_POWER_FIRSTSTRIKE,4));
			strcat(p_str,wtTextId(k_TXT_POWER_FIRSTSTRIKE,5));
			break;

		case POWER_ENGINEER:
			strcpy(p_head,wtTextId(k_TXT_POWER_ENGINEER,2));
			strcpy(p_str,wtTextId(k_TXT_POWER_ENGINEER,3));
			strcat(p_str,wtTextId(k_TXT_POWER_ENGINEER,4));
			strcat(p_str,wtTextId(k_TXT_POWER_ENGINEER,5));
			break;

		case POWER_MOVEBONUS:
			strcpy(p_head,wtTextId(k_TXT_POWER_MOVEBONUS,2));
			strcpy(p_str,wtTextId(k_TXT_POWER_MOVEBONUS,3));
			strcat(p_str,wtTextId(k_TXT_POWER_MOVEBONUS,4));
			strcat(p_str,wtTextId(k_TXT_POWER_MOVEBONUS,5));
			break;

		case POWER_INVISIBLE:
			strcpy(p_head,wtTextId(k_TXT_POWER_INVISIBLE,2));
			strcpy(p_str,wtTextId(k_TXT_POWER_INVISIBLE,3));
			strcat(p_str,wtTextId(k_TXT_POWER_INVISIBLE,4));
			strcat(p_str,wtTextId(k_TXT_POWER_INVISIBLE,5));
			break;

		case POWER_POISON:
			strcpy(p_head,wtTextId(k_TXT_POWER_POISON,2));
			strcpy(p_str,wtTextId(k_TXT_POWER_POISON,3));
			strcat(p_str,wtTextId(k_TXT_POWER_POISON,4));
			strcat(p_str,wtTextId(k_TXT_POWER_POISON,5));
			break;

		case POWER_DISEASE:
			strcpy(p_head,wtTextId(k_TXT_POWER_DISEASE,2));
			strcpy(p_str,wtTextId(k_TXT_POWER_DISEASE,3));
			strcat(p_str,wtTextId(k_TXT_POWER_DISEASE,4));
			strcat(p_str,wtTextId(k_TXT_POWER_DISEASE,5));
			break;

		case POWER_ASSASSIN:
			strcpy(p_head,wtTextId(k_TXT_POWER_ASSASSIN,2));
			strcpy(p_str,wtTextId(k_TXT_POWER_ASSASSIN,3));
			strcat(p_str,wtTextId(k_TXT_POWER_ASSASSIN,4));
			strcat(p_str,wtTextId(k_TXT_POWER_ASSASSIN,5));
			break;

		case POWER_TRAMPLE:
			strcpy(p_head,wtTextId(k_TXT_POWER_TRAMPLE,2));
			strcpy(p_str,wtTextId(k_TXT_POWER_TRAMPLE,3));
			strcat(p_str,wtTextId(k_TXT_POWER_TRAMPLE,4));
			strcat(p_str,wtTextId(k_TXT_POWER_TRAMPLE,5));
			break;

		case POWER_ENERGYDRAIN:
			strcpy(p_head,wtTextId(k_TXT_POWER_ENERGYDRAIN,2));
			strcpy(p_str,wtTextId(k_TXT_POWER_ENERGYDRAIN,3));
			strcat(p_str,wtTextId(k_TXT_POWER_ENERGYDRAIN,4));
			strcat(p_str,wtTextId(k_TXT_POWER_ENERGYDRAIN,5));
			break;

		case POWER_GIANTSLAYER:
			strcpy(p_head,wtTextId(k_TXT_POWER_GIANTSLAYER,2));
			strcpy(p_str,wtTextId(k_TXT_POWER_GIANTSLAYER,3));
			strcat(p_str,wtTextId(k_TXT_POWER_GIANTSLAYER,4));
			strcat(p_str,wtTextId(k_TXT_POWER_GIANTSLAYER,5));
			break;

		case POWER_BANDING:
			strcpy(p_head,wtTextId(k_TXT_POWER_BANDING,2));
			strcpy(p_str,wtTextId(k_TXT_POWER_BANDING,3));
			strcat(p_str,wtTextId(k_TXT_POWER_BANDING,4));
			strcat(p_str,wtTextId(k_TXT_POWER_BANDING,5));
			break;

		case POWER_ACID:
			strcpy(p_head,wtTextId(k_TXT_POWER_ACID,2));
			strcpy(p_str,wtTextId(k_TXT_POWER_ACID,3));
			strcat(p_str,wtTextId(k_TXT_POWER_ACID,4));
			strcat(p_str,wtTextId(k_TXT_POWER_ACID,5));
			break;

		case POWER_LIGHTNING:
			strcpy(p_head,wtTextId(k_TXT_POWER_LIGHTNING,2));
			strcpy(p_str,wtTextId(k_TXT_POWER_LIGHTNING,3));
			strcat(p_str,wtTextId(k_TXT_POWER_LIGHTNING,4));
			strcat(p_str,wtTextId(k_TXT_POWER_LIGHTNING,5));
			break;

			case POWER_PARALYSIS:
			strcpy(p_head,wtTextId(k_TXT_POWER_PARALYSIS,2));
			strcpy(p_str,wtTextId(k_TXT_POWER_PARALYSIS,3));
			strcat(p_str,wtTextId(k_TXT_POWER_PARALYSIS,4));
			strcat(p_str,wtTextId(k_TXT_POWER_PARALYSIS,5));
			break;


	}

	return;
}



xBOOL getSpell(char *p_szCode, SPELL *p_spell)
{
	xcFile f;
	char szFile[80];

	sprintf(szFile,"%s.SPL",p_szCode);

	if (!f.xOpen(szFile,xk_MODE_READ,kPathSpells)) return FALSE;
	if (p_spell) f.xRead(p_spell,sizeof(SPELL));
	f.xClose();

	return TRUE;
}



