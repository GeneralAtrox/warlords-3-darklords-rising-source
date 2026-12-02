// fight.cpp


#include "game/platform/game_pch.h" 
#include "engine/sage/core/sage4.h"
#include "game/resources/sage_resource_ids.h"
#include "game/platform/game_application.h"
#ifdef WARLORDS_3_DELUXE
#include "patches/darklords-1.01/rules.h"
#endif
#include "game/rules/game_state.h"
#include "game/ui/setup/main_screen.h"
#include "game/network/game_communications.h"
#include "game/rules/game_actions.h"
#include "game/ui/map_display.h"
#include "game/ui/strategic_display.h"
#include "game/ui/info_display.h"
#include "game/rules/selection.h"
#include "game/rules/game_state_access.h"
#include "game/rules/army_data.h"
#include "game/rules/army_movement.h"
#include "game/ui/armies/cast_spell_dialog.h"
#include "game/rules/turn_processing.h"
#include "game/rules/battle_resolution.h"
#ifdef WARLORDS_3_DELUXE
#include "patches/darklords-1.01/conditions.h"
#include "patches/darklords-1.01/combat.h"
#endif
#include "game/ui/armies/hero_list_dialog.h"
#include "game/scenario/scenario_loading.h"
#include "game/ui/world/city_production_dialog.h"
#include "game/ui/armies/stack_dialog.h"
#include "game/rules/army_powers.h"
#include "game/ui/world/vector_dialog.h"
#include "game/ui/armies/combat_dialog.h"
#include "game/rules/quest_rules.h"
#include "game/rules/movement_grid.h"
#include "game/rules/game_history.h"
#include "game/ui/reports/kill_report.h"
#include "game/ui/armies/medal_dialog.h"
#include "game/ui/reports/fight_report.h"
#include "game/ui/message_area.h"
#include "game/rules/city_production.h"
#include "game/ui/world/build_dialog.h"
#include "game/ui/reports/city_report.h"
#include "game/ui/reports/win_report.h"
#include "game/ui/armies/ability_points_dialog.h"
#include "game/ui/campaign/quest_reward_dialog.h"
#include "game/ui/campaign/choose_quest_dialog.h"
#include "game/ui/campaign/get_quest_dialog.h"
#include "game/ui/armies/sell_item_dialog.h"
#include "game/ai/computer_turn.h"
#include "game/media/game_audio.h"
#include "game/rules/undo_action.h"
#include "game/ui/world/buy_production_dialog.h"

#include "engine/sage/core/debug.h"
#define DL 0


#define POISON_DISEASE_CHANCE 4

static FIGHTDATA l_fd[MAX_PLAYERS];
static FIGHTRESULT l_fr[MAX_PLAYERS];
static xBOOL l_waitingOnFight = FALSE;
static xBOOL l_actOnFightMessages = FALSE;
static xWORD l_fightWinner;
static FIGHTBONUS l_fba[MAX_PLAYERS],l_fbd[MAX_PLAYERS];
static FIGHTBONUSMERGE l_merge[MAX_PLAYERS];

static void applyPoisonAndDisease(FIGHTDATA *p_fd, xBOOL p_testOnly, xWORD *pnPoison, xWORD *pnDisease, xWORD *pnParalysis);

#ifdef WARLORDS_3_DELUXE
#define MAX_MEDALS 4
#else
#define MAX_MEDALS 1
#endif

void msgFightDropout(xWORD p_nId)
{
	if (p_nId != 0) return;

	if (l_waitingOnFight) {
		l_waitingOnFight = FALSE;
		l_fightWinner = ABORTED;
	}
}


xWORD doFight(xWORD p_side, xWORD p_x, xWORD p_y)
{
	xBOOL fDisplay = (g.Player[p_side].nLevel == HUMAN &&
					  g.nThisPlayer == p_side);

	invalidateUndo();

	// Check a couple of conditions first
	if (isSquareLocked(p_x,p_y)) {
		if (fDisplay) {
			writeScreenMessage(wtTextId(k_TXT_FIGHTERROR_LOCK,0),25);
			writeScreenMessage(wtTextId(k_TXT_FIGHTERROR_LOCK,1),30);
		}
		return ABORTED;
	}
	if (gCurrent[p_side].nMove <= 0) {
		if (fDisplay) {
			writeScreenMessage(wtTextId(k_TXT_FIGHTERROR_MOVE,0),25);
			writeScreenMessage(wtTextId(k_TXT_FIGHTERROR_MOVE,1),30);
		}
		return ABORTED;
	}

	//debugMsg((DL+0,"doFight() entry: side=%d x=%d y=%d\n",p_side,p_x,p_y));
	//gMessageArea.Redraw(); // Temporary

	l_waitingOnFight = TRUE;
	l_actOnFightMessages = FALSE;
	ccFightRequest(p_side,p_x,p_y);
	//debugMsg((DL+0,"doFight() made request\n"));
	//gMessageArea.Redraw(); // Temporary

	while (l_waitingOnFight) {
		gSage.xOneLoop(l_actOnFightMessages);
	}

	//debugMsg((DL+0,"doFight() exit\n"));
	//gMessageArea.Redraw(); // Temporary

	return l_fightWinner;
}

xWORD countAdvisorSimulationWins(xWORD p_side, xWORD p_x, xWORD p_y)
{
	xWORD i,cnt = 0;
	FIGHTDATA *fd=&(l_fd[p_side]);
	FIGHTRESULT *fr=&(l_fr[p_side]);
	FIGHTDATA tempFD;

	//debugMsg((DL+0,"findAdvisorData(s=%d at %d,%d) entry\n",p_side,p_x,p_y));
	findFightData(p_side,p_x,p_y,fd);

	//debugMsg((DL+1,"findAdvisorData() pre-loop\n"));

	for (i=0;i<MAX_ADVISORDATA;i++) {

		tempFD = *fd;

		//debugMsg((DL+1,"findAdvisorData() pre-reset (%d)\n",i));
		fightDataReset(&tempFD);

		//debugMsg((DL+1,"findAdvisorData() pre-run-fight (%d)\n",i));
		if (runFight(&tempFD,fr,TRUE)) {
			cnt++;
			//debugMsg((DL+1,"findAdvisorData() won-fight (cnt=%d)\n",cnt));
		}
	}

	//debugMsg((DL+1,"findAdvisorData() return %d\n",cnt));
	return cnt;
}

xBOOL findFightData(xWORD p_side, xWORD p_x, xWORD p_y, FIGHTDATA *p_fd)
{
	xWORD def,a,cnt,cit,x,y,i,tmpcnt;
	xWORD defgrp[MAX_DEFENDERS];
	xWORD attgrp[MAX_ATTACKERS];
	MAP *pmap = PMAPXY(p_x,p_y);

	//debugMsg((DL+1,"findFightData() entry\n"));
	if (!gCurrent[p_side].nArmy) return FALSE;
	a = gCurrent[p_side].nArmy;

	cit = getCityAt(p_x,p_y);
	if (cit >= 0 && g.City[cit].bLevel <= 0) cit = -1;

	def = pmap->bOwner;

	// misc info
	p_fd->bAttSide = (char) p_side;
	p_fd->bDefSide = (char) def;
	p_fd->nFromX   = g.Army[a].nX;
	p_fd->nFromY   = g.Army[a].nY;
	p_fd->nX       = p_x;
	p_fd->nY       = p_y;
	p_fd->nCity    = cit;

	//debugMsg((DL+1,"findFightData() got basic info\n"));

	// 2 opposing group & their numbers
	if (cit >= 0) {
		x = g.City[cit].nX;
		y = g.City[cit].nY;

		cnt = countArmy(x,y,defgrp);

		tmpcnt = countArmy(x+1,y,&(defgrp[cnt]));
		cnt += tmpcnt;

		tmpcnt = countArmy(x,y+1,&(defgrp[cnt]));
		cnt += tmpcnt;

		tmpcnt = countArmy(x+1,y+1,&(defgrp[cnt]));
		cnt += tmpcnt;

	} else {
		cnt = countArmy(p_x,p_y,defgrp);
	}
	for (i=0;i<gCurrent[p_side].nNumber;i++) {
		attgrp[i] = gCurrent[p_fd->bAttSide].nGroup[i];
	}
	p_fd->bAttNumber = (char) gCurrent[p_side].nNumber;
	p_fd->bDefNumber = (char) cnt;
	sortFightGroup(p_fd->bAttNumber,attgrp);
	sortFightGroup(p_fd->bDefNumber,defgrp);

	//debugMsg((DL+1,"findFightData() att stats\n"));
	// get attacker stats
	for (i=0;i<p_fd->bAttNumber;i++) {
		findFightStats(attgrp[i],p_x,p_y,&(p_fd->Att[i]),TRUE);
		//debugMsg((DL+1,"findFightData() att-stats ind=%d str=%d hits=%d\n",attgrp[i],p_fd->Att[i].bStrength,p_fd->Att[i].bHits));
	}
	findFightBonus(p_fd->bAttNumber,attgrp,p_x,p_y,&(l_fba[p_side]));

	//debugMsg((DL+1,"findFightData() att disease/poison\n"));
	// Total attacker disease & poison
	p_fd->bAttPoison = 0;
	p_fd->bAttDisease = 0;
	p_fd->bAttParalysis = 0;
	p_fd->bAttCurse = 0;
	for (i=0;i<p_fd->bAttNumber;i++) {
		p_fd->bAttPoison  += p_fd->Att[i].bPoison;
		p_fd->bAttDisease += p_fd->Att[i].bDisease;
		p_fd->bAttParalysis += p_fd->Att[i].bParalysis;
		p_fd->bAttCurse += p_fd->Att[i].bCurse;
	}


	//debugMsg((DL+1,"findFightData() def stats (n=%d)\n",p_fd->bDefNumber));
	// get defender stats
	for (i=0;i<p_fd->bDefNumber;i++) {
		findFightStats(defgrp[i],p_x,p_y,&(p_fd->Def[i]),FALSE);
		//debugMsg((DL+1,"findFightData() def-stats ind=%d str=%d hits=%d\n",defgrp[i],p_fd->Def[i].bStrength,p_fd->Def[i].bHits));
	}
	findFightBonus(p_fd->bDefNumber,defgrp,p_x,p_y,&(l_fbd[p_side]));

	//debugMsg((DL+1,"findFightData() def disease/poison\n"));
	// Total defender disease & poison
	p_fd->bDefPoison = 0;
	p_fd->bDefDisease = 0;
	p_fd->bDefParalysis = 0;
	p_fd->bDefCurse = 0;
	for (i=0;i<p_fd->bDefNumber;i++) {
		p_fd->bDefPoison  += p_fd->Def[i].bPoison;
		p_fd->bDefDisease += p_fd->Def[i].bDisease;
		p_fd->bDefParalysis += p_fd->Def[i].bParalysis;
		p_fd->bDefCurse += p_fd->Def[i].bCurse;
	}
	//debugMsg((DL+1,"findFightData() about to merge bonuses\n"));

	// merge bonuses - who get what??
	fightBonusMerge(&(l_fba[p_side]),&(l_fbd[p_side]),&(l_merge[p_side]));
#ifdef WARLORDS_3_DELUXE
	p_fd->attacking = l_fba[p_side].stack;
	p_fd->defending = l_fbd[p_side].stack;
	darklords101::grantStackPowers(p_fd->Att,p_fd->bAttNumber,p_fd->attacking);
	darklords101::grantStackPowers(p_fd->Def,p_fd->bDefNumber,p_fd->defending);
	l_merge[p_side].bAttHits -= p_fd->defending.lifeDrain;
	l_merge[p_side].bDefHits -= p_fd->attacking.lifeDrain;
#endif
	applyFightBonus(p_fd,&(l_merge[p_side]));

	//debugMsg((DL+1,"findFightData() exit\n"));

	return TRUE;
}

#define dice xDice
#define DICEROLL (dice(1,g.Options.bCombatDice,0))

#ifdef WARLORDS_3_DELUXE
static xWORD l_nMedalDice[] = {0,30,26,22,18};
#define DICEROLL_MEDAL(n) (dice(1,l_nMedalDice[n],0))
#else
#define DICEROLL_MEDAL(n) (dice(1,g.Options.bCombatDice,0))
#endif

static xBOOL missileHit(const FIGHTSTATS &archer, const FIGHTSTATS &target,
						xBOOL archerRoll, xBOOL targetRoll)
{
#ifdef WARLORDS_3_DELUXE
	// A missile has its own strength roll, even against a ground unit.
	return darklords101::missileHits(DICEROLL, archer.bStrength,
		target.fFly != FALSE, target.bHits, targetRoll != FALSE);
#else
	return archerRoll && !targetRoll && target.bHits < 4;
#endif
}

xBOOL runFight(FIGHTDATA *p_fd, FIGHTRESULT *p_fr, xBOOL p_testOnly)
{
	xWORD att=0,def=0,attpos=0,defpos=0,done=0;
	xWORD cnt=0,atthits,defhits,turn,attrn=0,defrn=0,attok,defok;
	xWORD attdmg,defdmg;
	xWORD att_tot,def_tot;
	xWORD nAttAssassin,nDefAssassin,nAttFirstStrike,nDefFirstStrike;
	xBOOL fAddDie,fNewAtt,fNewDef,fResetNew;
	xWORD nPoison,nDisease,nParalysis;
	xWORD nAttAcid,nDefAcid,nAttLightning,nDefLightning;

	//debugMsg((DL+1,"runFight() dice=%d\n",g.Options.bCombatDice));

	p_fr->nWonCity = p_fd->nCity;
	p_fr->nWinner  = ATTACKER;

	applyPoisonAndDisease(p_fd,p_testOnly,&nPoison,&nDisease,&nParalysis);
	p_fr->nDefPoison = nPoison;
	p_fr->nDefDisease = nDisease;
	p_fr->nDefParalyzed = nParalysis;

	turn = (dice(1,10,0) <= 5) ? ATTACKER : DEFENDER;
	//debugMsg((DL+1,"runFight() turn=%d\n",turn));

	att_tot = p_fd->bAttNumber;
	def_tot = p_fd->bDefNumber;

	fResetNew = TRUE;

	while (!done) {


		if (fResetNew) {
			fNewAtt = fNewDef = FALSE;
			fResetNew = FALSE;
		}

		// All attackers dead?
		if (att_tot <= 0) {
			p_fr->nWinner = DEFENDER;
			p_fr->bResult[cnt++] = DEF_WON;
			break;
		}

		// All defenders dead?
		if (def_tot <= 0) {
			p_fr->nWinner = ATTACKER;
			p_fr->bResult[cnt++] = ATT_WON;
			break;
		}

		fAddDie = FALSE;
		// Are we starting a new attacker?
		if (attpos == 0) {
			attdmg = 1 + p_fd->Att[att].bTrample;
			atthits = p_fd->Att[att].bHits;
			attpos = 2;
			p_fr->bResult[cnt++] = ATT_OPENMELEE;
			fNewAtt = TRUE;
		}

		// Are we starting a new defender?
		if (defpos == 0) {
			defdmg = 1 + p_fd->Def[def].bTrample;
			defhits = p_fd->Def[def].bHits;
			defpos = 2;
			p_fr->bResult[cnt++] = DEF_OPENMELEE;
			fNewDef = TRUE;
		}


		// Find resultant acid ratings
		nAttAcid = nDefAcid = 0;
		if ((fNewDef || fNewAtt) && p_fd->Att[att].bAcid) {
			nAttAcid = p_fd->Att[att].bAcid*10;
		}
		if ((fNewDef || fNewAtt) && p_fd->Def[def].bAcid) {
			nDefAcid = p_fd->Def[def].bAcid*10;
		}
		if (nAttAcid > nDefAcid) {
			nAttAcid -= nDefAcid;
			nDefAcid = 0;
		} else if (nDefAcid > nAttAcid) {
			nDefAcid -= nAttAcid;
			nAttAcid = 0;
		} else {
			nAttAcid = nDefAcid = 0;
		}


		// Find resultant lightning ratings
		nAttLightning = nDefLightning = 0;
		if (fNewDef && p_fd->Att[att].bLightning) {
			nAttLightning = p_fd->Att[att].bLightning*10;
		}
		if (fNewAtt && p_fd->Def[def].bLightning) {
			nDefLightning = p_fd->Def[def].bLightning*10;
		}
		if (nAttLightning > nDefLightning) {
			nAttLightning -= nDefLightning;
			nDefLightning = 0;
		} else if (nDefLightning > nAttLightning) {
			nDefLightning -= nAttLightning;
			nAttLightning = 0;
		} else {
			nAttLightning = nDefLightning = 0;
		}

		// Lightning & Acid effects
		if (nAttAcid) {
#ifdef WARLORDS_3_DELUXE
			nAttAcid -= p_fd->Def[def].bWarding * 10;
#endif
			if (xDice(1,100,0) <= nAttAcid) {
				p_fd->Def[def].bStrength /= 2;
				p_fr->bResult[cnt++] = ATT_ACID;
			}
		} else if (nDefAcid) {
#ifdef WARLORDS_3_DELUXE
			nDefAcid -= p_fd->Att[att].bWarding * 10;
#endif
			if (xDice(1,100,0) <= nDefAcid) {
				p_fd->Att[att].bStrength /= 2;
				p_fr->bResult[cnt++] = DEF_ACID;
			}
		}
		if (nAttLightning) {
			if (xDice(1,100,0) <= nAttLightning) {
				p_fd->Def[def].bHits /= 2;
				defhits /= 2;
				p_fr->bResult[cnt++] = ATT_LIGHTNING;
				goto check_hits;
			}
		} else if (nDefLightning) {
#ifdef WARLORDS_3_DELUXE
			nDefLightning -= p_fd->Att[att].bWarding * 10;
#endif
			if (xDice(1,100,0) <= nDefLightning) {
				p_fd->Att[att].bHits /= 2;
				atthits /=2;
				p_fr->bResult[cnt++] = DEF_LIGHTNING;
				goto check_hits;
			}
		}


		// .......................Melee....................

		// Attacker
		if (p_fd->Att[att].bMedals) {
			// Medals => we get two tries
			attok = (DICEROLL <= p_fd->Att[att].bStrength);
			if (!attok)
				attok = (DICEROLL_MEDAL(p_fd->Att[att].bMedals) <= p_fd->Att[att].bStrength);
		} else {
			// Just one try
			attok = (DICEROLL <= p_fd->Att[att].bStrength);
		}

		// Defender
		if (p_fd->Def[def].bMedals) {
			// Medals => we get two tries
			defok = (DICEROLL <= p_fd->Def[def].bStrength);
			if (!defok)
				defok = (DICEROLL_MEDAL(p_fd->Def[def].bMedals) <= p_fd->Def[def].bStrength);
		} else {
			// Just one try
			defok = (DICEROLL <= p_fd->Def[def].bStrength);
		}

		// Find resultant assassination ratings
		nAttAssassin = nDefAssassin = 0;
		if (p_fd->Att[att].bAssassin) {
			nAttAssassin = p_fd->Att[att].bAssassin*10;
			p_fd->Att[att].bAssassin = 0;
		}
		if (p_fd->Def[def].bAssassin) {
			nDefAssassin = p_fd->Def[def].bAssassin*10;
			p_fd->Def[def].bAssassin = 0;
		}
		if (nAttAssassin > nDefAssassin) {
			nAttAssassin -= nDefAssassin;
			nDefAssassin = 0;
		} else if (nDefAssassin > nAttAssassin) {
			nDefAssassin -= nAttAssassin;
			nAttAssassin = 0;
		} else {
			nAttAssassin = nDefAssassin = 0;
		}

		// Find resultant firststrike ratings
		nAttFirstStrike = nDefFirstStrike = 0;
		if (p_fd->Att[att].bFirstStrike) {
			nAttFirstStrike = 1;
			p_fd->Att[att].bFirstStrike -= 1;
		}
		if (p_fd->Def[def].bFirstStrike) {
			nDefFirstStrike = 1;
			p_fd->Def[def].bFirstStrike -= 1;
		}
		if (nAttFirstStrike > nDefFirstStrike) {
			nAttFirstStrike -= nDefFirstStrike;
			nDefFirstStrike = 0;
		} else if (nDefFirstStrike > nAttFirstStrike) {
			nDefFirstStrike -= nAttFirstStrike;
			nAttFirstStrike = 0;
		} else {
			if (nAttFirstStrike) continue;
		}




		// ............Combat result for this round...............

#ifdef WARLORDS_3_DELUXE
		fResetNew = darklords101::resetOpeningEffectsAfterSpecialAttack;
#endif

		if (nAttAssassin) {

			// Attacker tries to assassinate defender
			fAddDie = FALSE;
#ifdef WARLORDS_3_DELUXE
			nAttAssassin -= p_fd->Def[def].bWarding * 10;
#endif
			if (xDice(1,100,0) <= nAttAssassin) {
				p_fr->bResult[cnt++] = ATT_ASSASSIN;
				defhits = 0;
			} else {
				continue;
			}

		} else if (nDefAssassin) {

			// Defender tries to assassinate attacker
			fAddDie = FALSE;
#ifdef WARLORDS_3_DELUXE
			nDefAssassin -= p_fd->Att[att].bWarding * 10;
#endif
			if (xDice(1,100,0) <= nDefAssassin) {
				p_fr->bResult[cnt++] = DEF_ASSASSIN;
				atthits = 0;
			} else {
				continue;
			}

		} else if (nAttFirstStrike) {

			// Attacker shoots a missile at defender
			fAddDie = FALSE;
			if (missileHit(p_fd->Att[att], p_fd->Def[def], attok, defok)) {
				p_fr->bResult[cnt++] = ATT_FIRSTSTRIKE;
				defhits = 0;
			} else {
				continue;
			}

		} else if (nDefFirstStrike) {

			// Defender shoots a missile at attacker
			fAddDie = FALSE;
			if (missileHit(p_fd->Def[def], p_fd->Att[att], defok, attok)) {
				p_fr->bResult[cnt++] = DEF_FIRSTSTRIKE;
				atthits = 0;
			} else {
				continue;
			}


		} else {

			// Plain Straight Vanilla Melee Combat
			if (attok && !defok) {

				// Attacker hits
#ifdef WARLORDS_3_DELUXE
				if (darklords101::slays(p_fd->attacking, p_fd->Def[def].bSlayerTypes)) {
					p_fr->bResult[cnt++] = ATT_SLAYER;
					defhits = 0;
					goto check_hits;
				}
#endif
				xWORD tdmg = attdmg;
				if (attdmg > 1 && p_fd->Def[def].fFly) tdmg = 1;
#ifdef WARLORDS_3_DELUXE
				int dealt = min(tdmg, defhits);
				defhits -= dealt;
				if (dealt > 1 && !defhits) {
					p_fr->bResult[cnt++] = ATT_TRAMPLE;
					goto check_hits;
				}
				p_fr->bResult[cnt++] = dealt > 1 ? ATT_TRAMPLE_HIT2 + dealt - 2 : ATT_HIT;
#else
				for (xWORD d=0; d<tdmg; d++) {
					if (defhits > 0) {
						p_fr->bResult[cnt++] = ATT_HIT;
						defhits--;
					}
				}
				if (tdmg > 1 && defhits <= 0) {
					p_fr->bResult[cnt++] = ATT_TRAMPLE;
				}
#endif

			} else if (!attok && defok) {
				// Defender hits
#ifdef WARLORDS_3_DELUXE
				if (darklords101::slays(p_fd->defending, p_fd->Att[att].bSlayerTypes)) {
					p_fr->bResult[cnt++] = DEF_SLAYER;
					atthits = 0;
					goto check_hits;
				}
#endif
				xWORD tdmg = defdmg;
				if (defdmg > 1 && p_fd->Att[att].fFly) tdmg = 1;
#ifdef WARLORDS_3_DELUXE
				int dealt = min(tdmg, atthits);
				atthits -= dealt;
				if (dealt > 1 && !atthits) {
					p_fr->bResult[cnt++] = DEF_TRAMPLE;
					goto check_hits;
				}
				p_fr->bResult[cnt++] = dealt > 1 ? DEF_TRAMPLE_HIT2 + dealt - 2 : DEF_HIT;
#else
				for (xWORD d=0; d<tdmg; d++) {
					if (atthits > 0) {
						p_fr->bResult[cnt++] = DEF_HIT;
						atthits--;
					}
				}
				if (tdmg > 1 && atthits <= 0) {
					p_fr->bResult[cnt++] = DEF_TRAMPLE;
				}
#endif

			}
			fAddDie = TRUE;

		}

check_hits:
		if (atthits <= 0) {
			if (fAddDie) {
				//debugMsg((DL+1,"runFight() att %d dead\n",att));
				p_fr->bResult[cnt++] = ATT_DIE;
			}
			attpos = 0;
			att_tot--;
			p_fd->Att[att].fAlive = FALSE;
			att++;
		}

		if (defhits <= 0) {
			if (fAddDie) {
				//debugMsg((DL+1,"runFight() def %d dead\n",def));
				p_fr->bResult[cnt++] = DEF_DIE;
			}
			defpos = 0;
			def_tot--;
			p_fd->Def[def].fAlive = FALSE;
			def++;
		}

		fResetNew = TRUE;


	}


	p_fr->nLoot = 0;
	if (p_fr->nWinner == ATTACKER && p_fr->nWonCity >= 0 &&
		p_fd->bDefSide < MAX_PLAYERS) {
		// Figure out the loot
		recalcNumCities();

		xWORD num = max(2,gNumCities[p_fd->bDefSide]);
		xWORD loot= g.Player[p_fd->bDefSide].lGold / num;

		p_fr->nLoot = loot;
	}

	//debugMsg((DL+1,"runFight() exit winner=%d\n",p_fr->nWinner));
	return (p_fr->nWinner == ATTACKER);
}

void  applyFightResults(FIGHTDATA *p_fd, FIGHTRESULT *p_fr)
{
	xWORD i,cit/*,carr[MAXPROD],cnum*/,j;
	xBOOL def_cur=FALSE;
	xWORD nAttHero,nUniqueId=-1,nDefHero[MAXGROUP*4],nNumDefHero;
	char szName[40];
	xBOOL fTemp,fSetQuestMessage=FALSE;

	//debugMsg((DL+2,"applyFightResults() entry (%d -> %d) winner=%d\n",p_fd->bAttSide,p_fd->bDefSide,p_fr->nWinner));

	// Record it (for posterity... and grudges...)
	recordFightReport(p_fd,p_fr);
	//debugMsg((DL+2,"applyFightResults() fight report updated\n"));

	// Notify relevant screens
	if (p_fd->nCity >= 0) {
		msgNotifyCombat(g.City[p_fd->nCity].nX,g.City[p_fd->nCity].nY);
		msgNotifyCombat(g.City[p_fd->nCity].nX+1,g.City[p_fd->nCity].nY);
		msgNotifyCombat(g.City[p_fd->nCity].nX,g.City[p_fd->nCity].nY+1);
		msgNotifyCombat(g.City[p_fd->nCity].nX+1,g.City[p_fd->nCity].nY+1);
	} else {
		msgNotifyCombat(p_fd->nX,p_fd->nY);
	}
	//debugMsg((DL+2,"applyFightResults() notifications done\n"));

	// Check for attacker's & def's hero
	nAttHero = gCurrent[p_fd->bAttSide].nHero;
	nNumDefHero = 0;
	for (i=0;i<p_fd->bDefNumber;i++) {
		if (g.Army[p_fd->Def[i].nArmy].bType == AT_HERO &&
			p_fd->Def[i].fAlive) {
				nDefHero[nNumDefHero++] = p_fd->Def[i].nArmy;
		}
	}

	// Hero or side name (for history later on)
	// Do it now... in case the hero is killed
	if (nAttHero) {
		strcpy(szName,g.Hero[g.Army[nAttHero].bHeroId].szName);
		nUniqueId = g.Hero[g.Army[nAttHero].bHeroId].nUniqueId;
	} else {
		strcpy(szName,"");
	}
	//debugMsg((DL+2,"applyFightResults() heroes checked\n"));

	// Are any defenders currently selected?
	if (p_fd->bDefSide < MAX_PLAYERS) {
		for (i=0;i<p_fd->bDefNumber && !def_cur;i++) {
			for (j=0;j<gCurrent[p_fd->bDefSide].nNumber && !def_cur;j++) {
				if (gCurrent[p_fd->bDefSide].nGroup[j] == p_fd->Def[i].nArmy) {
					def_cur = TRUE;
				}
			}
		}
	}
	//debugMsg((DL+2,"applyFightResults() defenders selected? (%d)\n",def_cur));

	// Dead Attackers
	for (i=0;i<p_fd->bAttNumber;i++) {
		if (!p_fd->Att[i].fAlive) {

			// Update kills report
			if (p_fd->Att[i].bType == AT_HERO) {
				addKills(KILL_HERO,p_fd->bDefSide,p_fd->bAttSide);
				addKills(KILL_HERO,p_fd->bAttSide,p_fd->bAttSide);
			} else if (p_fd->Att[i].bType >= MAX_AS_REGULAR && p_fd->Att[i].bType < MAX_AS_REGULAR+MAX_AS_ALLY) {
				addKills(KILL_ALLY,p_fd->bDefSide,p_fd->bAttSide);
				addKills(KILL_ALLY,p_fd->bAttSide,p_fd->bAttSide);
			} else {
				addKills(KILL_ARMY,p_fd->bDefSide,p_fd->bAttSide);
				addKills(KILL_ARMY,p_fd->bAttSide,p_fd->bAttSide);
			}
			if (p_fd->Att[i].fBoat) {
				addKills(KILL_SHIP,p_fd->bDefSide,p_fd->bAttSide);
				addKills(KILL_SHIP,p_fd->bAttSide,p_fd->bAttSide);
			}

			for (j=0;j<nNumDefHero;j++) {
#ifdef WARLORDS_3_PATCH_102
				fTemp = checkQuests(CQ_DEFENSIVE_KILL,nDefHero[j],0,0,p_fd->Att[i].nArmy, FALSE);
#else
				fTemp = checkQuests(CQ_KILLARMY,nDefHero[j],0,0,p_fd->Att[i].nArmy, FALSE);
#endif
				if (fTemp) fSetQuestMessage=TRUE;
			}

			msgDelArmy(p_fd->Att[i].nArmy);
			if (nAttHero) {
				fTemp = checkQuests(CQ_NULL,0,0,0,0,FALSE);
				if (fTemp) fSetQuestMessage=TRUE;
			}


#ifndef WARLORDS_3_DELUXE
		} else {
			// No invisibility affter an attack
			g.Army[p_fd->Att[i].nArmy].fInvisible = FALSE;
#endif
		}
	}
	//debugMsg((DL+2,"applyFightResults() killed attackers\n"));

	// Dead Defenders
	for (i=0;i<p_fd->bDefNumber;i++) {
		if (!p_fd->Def[i].fAlive) {

			// Update kills report
			if (p_fd->Def[i].bType == AT_HERO) {
				addKills(KILL_HERO,p_fd->bAttSide,p_fd->bDefSide);
				addKills(KILL_HERO,p_fd->bDefSide,p_fd->bDefSide);
			} else if (p_fd->Def[i].bType >= MAX_AS_REGULAR && p_fd->Def[i].bType < MAX_AS_REGULAR+MAX_AS_ALLY) {
				addKills(KILL_ALLY,p_fd->bAttSide,p_fd->bDefSide);
				addKills(KILL_ALLY,p_fd->bDefSide,p_fd->bDefSide);
			} else {
				addKills(KILL_ARMY,p_fd->bAttSide,p_fd->bDefSide);
				addKills(KILL_ARMY,p_fd->bDefSide,p_fd->bDefSide);
			}
			if (p_fd->Def[i].fBoat) {
				addKills(KILL_SHIP,p_fd->bAttSide,p_fd->bDefSide);
				addKills(KILL_SHIP,p_fd->bDefSide,p_fd->bDefSide);
			}

			if (nAttHero) {
				fTemp = checkQuests(CQ_KILLARMY,nAttHero,0,0,p_fd->Def[i].nArmy,FALSE);
				if (fTemp) fSetQuestMessage=TRUE;
			}
			msgDelArmy(p_fd->Def[i].nArmy);

#ifndef WARLORDS_3_DELUXE
		} else {
			// No invisibility affter an attack
			g.Army[p_fd->Def[i].nArmy].fInvisible = FALSE;
#endif
		}
	}
	//debugMsg((DL+2,"applyFightResults() killed defenders\n"));

	// Special action only if attacker wins
	if (p_fr->nWinner == ATTACKER) {

		// Update kills report
		addKills(KILL_VICTORY,p_fd->bAttSide,p_fd->bDefSide);
		addKills(KILL_VICTORY,p_fd->bAttSide,p_fd->bAttSide);
		addKills(KILL_DEFEAT,p_fd->bDefSide,p_fd->bAttSide);
		addKills(KILL_DEFEAT,p_fd->bDefSide,p_fd->bDefSide);

		//debugMsg((DL+2,"applyFightResults() A: added kills\n"));

		// Move armies to new square & cancel orders
		for (i=0;i<p_fd->bAttNumber;i++) {
			if (p_fd->Att[i].fAlive) {
				g.Army[p_fd->Att[i].nArmy].nX = p_fd->nX;
				g.Army[p_fd->Att[i].nArmy].nY = p_fd->nY;
				g.Army[p_fd->Att[i].nArmy].nOrderToX = -1;
				g.Army[p_fd->Att[i].nArmy].nOrderToY = -1;

			}
		}

		//debugMsg((DL+2,"applyFightResults() A: moved to new square\n"));

		// Give heroes & armies XP
		for (i=p_fd->bAttNumber;i--;) {
			if (p_fd->Att[i].fAlive) {
				if (g.Army[p_fd->Att[i].nArmy].bType == AT_HERO) {
					if (p_fr->nWonCity >= 0)
						msgAddHeroXP(p_fd->Att[i].nArmy,XP_WONCITY);
					else
						msgAddHeroXP(p_fd->Att[i].nArmy,XP_WONBATTLE);
					break;
				}
			}
		}

		//debugMsg((DL+2,"applyFightResults() A: done xp\n"));

		if (p_fr->nWonCity >= 0) {

			cit = p_fr->nWonCity;

			// Drop the city 1 level
			if (g.Options.fCombatDropsCityLevel) {
				g.City[cit].bLevel = max(1,g.City[cit].bLevel-1);
			}

			// Loot
			if (p_fd->bDefSide  < MAX_PLAYERS) {
				msgAdjustGold(p_fd->bDefSide,-p_fr->nLoot);
				msgAdjustGold(p_fd->bAttSide,p_fr->nLoot/2);
			}

			//debugMsg((DL+2,"applyFightResults() AC: looted\n"));

			// Turn boats back to land armies
			for (i=0;i<p_fd->bAttNumber;i++) {
				if (p_fd->Att[i].fAlive) {
					if (g.Army[p_fd->Att[i].nArmy].fBoat) {

						// Reset the flags
						g.Army[p_fd->Att[i].nArmy].fBoat = FALSE;

						// Fix the movement
						xWORD maxmv = gCurrent[p_fd->bAttSide].nMoveMax;
						xWORD boatmv = g.ArmyData.Army[p_fd->bAttSide][AT_NAVY].bMoveMax;
						xWORD mvleft = g.Army[ p_fd->Att[i].nArmy ].bMoveLeft;
						xWORD newmv = (mvleft * maxmv)/(boatmv);
						g.Army[ p_fd->Att[i].nArmy ].bMoveLeft = max(0,newmv-gAdditions101.nBoatPenalty);
					}
				}
			}

			setNewCityOwner(p_fr->nWonCity, p_fd->bAttSide);

			//debugMsg((DL+2,"applyFightResults() AC: set owners\n"));

			// Humans default the vectoring back on
			if (g.Player[p_fd->bAttSide].nLevel == HUMAN) {
				g.City[cit].fOrderOn = TRUE;
			}

			// Tell other screens it's changed owners
			msgNotifyCityWon(cit);

			// Cancel Production
			msgCityProduction(cit, -1);

			// Cancel outgoing orders
			msgCityVector(cit, -1);

			// Cancel incoming orders
			for (i=0;i<g.nMaxCities;i++) {
				if (g.City[i].bOrderTo == cit) {
					msgCityVector(i, -1);
				}
			}

			//debugMsg((DL+2,"applyFightResults() AC: done production\n"));

			// Alter Fog & Hidden
			if (g.nViewingPlayer == p_fd->bAttSide) {
				clearFog(g.City[cit].nX,  g.City[cit].nY,  2+g.City[cit].bLevel);
				clearFog(g.City[cit].nX+1,g.City[cit].nY,  2+g.City[cit].bLevel);
				clearFog(g.City[cit].nX,  g.City[cit].nY+1,2+g.City[cit].bLevel);
				clearFog(g.City[cit].nX+1,g.City[cit].nY+1,2+g.City[cit].bLevel);


			}
			updateSeen(g.City[cit].nX,  g.City[cit].nY,  2+g.City[cit].bLevel, p_fd->bAttSide);
			updateSeen(g.City[cit].nX+1,g.City[cit].nY,  2+g.City[cit].bLevel, p_fd->bAttSide);
			updateSeen(g.City[cit].nX,  g.City[cit].nY+1,2+g.City[cit].bLevel, p_fd->bAttSide);
			updateSeen(g.City[cit].nX+1,g.City[cit].nY+1,2+g.City[cit].bLevel, p_fd->bAttSide);

			recalcMap();
			invalidateMovementGridCache();

			//debugMsg((DL+2,"applyFightResults() AC: done all city stuff\n"));

		} else {

			// If on land, turn boats back to land armies
			MAP *pmap = PMAPXY(p_fd->nX,p_fd->nY);
			if (gTerrainList.terrain[pmap->bTerr].nClass != TC_WATER ||
				pmap->bOvrType == OVR_ROAD) {
					for (i=0;i<p_fd->bAttNumber;i++) {
						if (p_fd->Att[i].fAlive) {
							if (g.Army[p_fd->Att[i].nArmy].fBoat) {

								// Reset the flags
								g.Army[p_fd->Att[i].nArmy].fBoat = FALSE;

								// Fix the movement
								xWORD maxmv = gCurrent[p_fd->bAttSide].nMoveMax;
								xWORD boatmv = g.ArmyData.Army[p_fd->bAttSide][AT_NAVY].bMoveMax;
								xWORD mvleft = g.Army[ p_fd->Att[i].nArmy ].bMoveLeft;
								xWORD newmv = (mvleft * maxmv)/(boatmv);
								g.Army[ p_fd->Att[i].nArmy ].bMoveLeft = max(0,newmv-gAdditions101.nBoatPenalty);
							}
						}
					}
			}

			// If on water, turn armies to boats
			xWORD newtc,oldtc;
			MAP *poldmap = PMAPXY(p_fd->nFromX,p_fd->nFromY);
			if (poldmap->fPort) {
				oldtc = TC_BASIC;
			} else if (poldmap->bOvrType == OVR_ROAD) {
				oldtc = TC_BASIC;
			} else {
				oldtc = gTerrainList.terrain[poldmap->bTerr].nClass;
			}
			if (pmap->fPort) {
				newtc = TC_BASIC;
			} else if (pmap->bOvrType == OVR_ROAD) {
				newtc = TC_BASIC;
			} else {
				newtc = gTerrainList.terrain[pmap->bTerr].nClass;
			}
			if (newtc == TC_WATER && oldtc != TC_WATER &&
				gCurrent[p_fd->bAttSide].nStatus != GROUP_FLY) {

					for (i=0;i<p_fd->bAttNumber;i++) {
						if (p_fd->Att[i].fAlive) {
							if (!g.Army[p_fd->Att[i].nArmy].fBoat) {


								// If I can fly... don't do this
								if (p_fd->Att[i].bType == AT_HERO) {
									if (getHeroFlightCapability(p_fd->Att[i].nArmy)) 
										continue;
								} else {
									if (g.ArmyData.Army[p_fd->bAttSide][p_fd->Att[i].bType].bMoveBonus == MB_FLIER) 
										continue;
								}

								// Reset the flags
								g.Army[p_fd->Att[i].nArmy].fBoat = TRUE;

								// Fix the movement
								xWORD maxmv = gCurrent[p_fd->bAttSide].nMoveMax;
								xWORD boatmv = g.ArmyData.Army[p_fd->bAttSide][AT_NAVY].bMoveMax;
								xWORD mvleft = g.Army[ p_fd->Att[i].nArmy ].bMoveLeft;
								xWORD newmv = (mvleft * boatmv)/(maxmv);
								g.Army[ p_fd->Att[i].nArmy ].bMoveLeft = max(0,newmv-gAdditions101.nBoatPenalty);
							}
						}
					}
			}
		}

		msgSelectForce(p_fd->bAttSide, p_fd->Att[p_fd->bAttNumber-1].nArmy,FALSE,FALSE,TRUE,TRUE);

		// Add Events to history
		if (p_fr->nWonCity >= 0 && p_fd->bDefNumber >= 3) {
			addEventRecord(EVT_WONCITY,p_fd->bAttSide,p_fr->nWonCity,szName,p_fd->nX,p_fd->nY,nUniqueId);
		} else if (p_fd->bDefNumber >= 4) {
			xWORD nArea = PMAPXY(p_fd->nX,p_fd->nY)->bArea;
			addEventRecord(EVT_WONBATTLE,p_fd->bAttSide,nArea,szName,p_fd->nX,p_fd->nY,nUniqueId);
		}

		// Add events to screen
		if (p_fr->nWonCity >= 0) {
			gMessageArea.AddMessage(AM_WONCITY,p_fd->bAttSide,p_fr->nWonCity,szName,p_fd->nX,p_fd->nY);
		} else {
			xWORD nArea = PMAPXY(p_fd->nX,p_fd->nY)->bArea;
			gMessageArea.AddMessage(EVT_WONBATTLE,p_fd->bAttSide,nArea,szName,p_fd->nX,p_fd->nY);
		}

		// Check for any medals
		checkMedals(p_fd,p_fr);
#ifdef WARLORDS_3_DELUXE
		darklords101::raiseUndead(*p_fd);
#endif


	} else { // Defender Wins

		// Update kills report
		addKills(KILL_VICTORY,p_fd->bDefSide,p_fd->bAttSide);
		addKills(KILL_VICTORY,p_fd->bDefSide,p_fd->bDefSide);
		addKills(KILL_DEFEAT,p_fd->bAttSide,p_fd->bDefSide);
		addKills(KILL_DEFEAT,p_fd->bAttSide,p_fd->bAttSide);


		// Give heroes & armies XP
		for (i=0;i<p_fd->bDefNumber;i++) {
			if (p_fd->Def[i].fAlive) {
				if (g.Army[p_fd->Def[i].nArmy].bType == AT_HERO) {
					msgAddHeroXP(p_fd->Def[i].nArmy,XP_DEFENDED);
				}
			}
		}

		// Activate Neutrals Cities
		if (p_fd->bDefSide >= MAX_PLAYERS && p_fd->nCity >= 0) {
			activateNeutralCity(p_fd->nCity);
		}

		msgDeselect(p_fd->bAttSide);
	}

	if (def_cur) {
		msgCommandDeselect(p_fd->bDefSide);
		closeStaleStackDialog();
	}

	recalcMap();

	if (fSetQuestMessage && g.Player[p_fd->bAttSide].nLevel != HUMAN) 
		checkQuestMessage();

	//debugMsg((DL+2,"applyFightResults() exit\n"));
	return;
}


void  fightDataReset(FIGHTDATA *p_fd)
{
	xWORD i;

	for (i=0;i<p_fd->bAttNumber;i++) {
		p_fd->Att[i].fAlive = TRUE;
	}

	for (i=0;i<p_fd->bDefNumber;i++) {
		p_fd->Def[i].fAlive = TRUE;
	}

	return;
}

void sortFightGroup(xWORD p_num, xWORD *p_grp)
{
	xWORD i, j,x,y,heroSpot,flierSpot,tc,hasFlier;
	xWORD side,temparmy;
	xWORD *dispPri;
	xBOOL hasHero,overIllegalSquare,heroFlier;

	if (p_num <= 1) return;

	side = g.Army[p_grp[0]].bOwner;
	dispPri = getArmyDisplayPriorities(side);

	// Basic bubble sort (weakest to strongest)
	for (i=1; i<p_num; i++) {


		j = i;
		while(j>0 &&
		      (  dispPri[armyOrderSlot(g.Army[p_grp[j]].bType)] < dispPri[armyOrderSlot(g.Army[p_grp[j-1]].bType)] ||

				(dispPri[armyOrderSlot(g.Army[p_grp[j]].bType)] == dispPri[armyOrderSlot(g.Army[p_grp[j-1]].bType)] &&
				g.Army[p_grp[j]].bMedals < g.Army[p_grp[j-1]].bMedals) ||

				(dispPri[armyOrderSlot(g.Army[p_grp[j]].bType)] == dispPri[armyOrderSlot(g.Army[p_grp[j-1]].bType)] &&
				 g.Army[p_grp[j]].bType == AT_HERO &&
				 g.Quest[side].fUsed && g.Quest[side].nHero == p_grp[j-1] ) ||

				(dispPri[armyOrderSlot(g.Army[p_grp[j]].bType)] == dispPri[armyOrderSlot(g.Army[p_grp[j-1]].bType)] &&
				 g.Army[p_grp[j]].bType == AT_HERO &&
				 !(g.Quest[side].fUsed && g.Quest[side].nHero == p_grp[j]) &&
				 g.Hero[g.Army[p_grp[j]].bHeroId].nXP < g.Hero[g.Army[p_grp[j-1]].bHeroId].nXP) 
		      )
		     ) {

				temparmy = p_grp[j];
				p_grp[j] = p_grp[j-1];
				p_grp[j-1] = temparmy;
				j -= 1;
		}
	}

	//
	// If hero with fliers over WATER/FLIER territory && Hero is
	// not a flier, move one of the fliers to last position
	//
	hasHero = FALSE;
	overIllegalSquare = FALSE;
	heroFlier = FALSE;
	hasFlier = FALSE;

	for (i=p_num;i--;) {
		if (g.Army[p_grp[i]].bType == AT_HERO) {
			hasHero = TRUE;
			heroSpot = i;
			heroFlier = (char) getHeroFlightCapability(p_grp[i]);
			break;
		}
	}

	for (i=p_num;i--;) {
		if (g.Army[p_grp[i]].bType != AT_HERO) {
			if (g.ArmyData.Army[side][g.Army[p_grp[i]].bType].bMoveBonus == TB_FLIER) {
				hasFlier = TRUE;
				flierSpot = i;
				break;
			}
		}
	}

	x = g.Army[p_grp[0]].nX;
	y = g.Army[p_grp[0]].nY;
	MAP *pmap = PMAPXY(x,y);
	tc = gTerrainList.terrain[pmap->bTerr].nClass;
	overIllegalSquare = (!pmap->bOvrType && (tc == TC_WATER || tc == TC_FLIER));

	if (hasHero && !heroFlier && overIllegalSquare && hasFlier) {
		// Swap flierSpot to heroSpot & move evrything else back
		temparmy = p_grp[flierSpot];

		for (i=flierSpot+1; i<=heroSpot; i++) {
			p_grp[i-1] = p_grp[i];
		}

                p_grp[heroSpot] = temparmy;
	}

	return;
}

void findFightStats(xWORD p_army, xWORD p_x, xWORD p_y, FIGHTSTATS *p_fs, xBOOL p_fCurrGroup/*=TRUE*/)
{
	xWORD side,type,tern,tbonus=0,cla,tbonusnum=0,iscit,tc,i;
	xWORD assassin,firststrike,poison,disease,medals,paralysis;
	xWORD acid,lightning,curse,trample;
	xWORD bonus=0,hitsbonus=0,temphits;
	MAP *pmap = PMAPXY(p_x,p_y);
	char szbonuscode[MAX_CODE];
	xBOOL match=FALSE;
	POWER pwr;
	ARMYTYPE *pat;

	//debugMsg((DL+0,"findFightStats() entry a=%d (%d,%d)\n",p_army,p_x,p_y));

	// Basic info
	p_fs->nArmy = p_army;
	type = p_fs->bType = (char) g.Army[p_army].bType;
	if (type == AT_HERO) {
		cla = g.Hero[g.Army[p_army].bHeroId].bClass;
		p_fs->bType = AT_HERO;
		p_fs->bHeroType = cla*2 + g.Hero[g.Army[p_army].bHeroId].bSex;
	}
	side = g.Army[p_army].bOwner;
	iscit = (pmap->bOvrType == OVR_CITY);

	// Basic stats
	p_fs->bStrength = (char) g.Army[p_army].bStrength;
	p_fs->bHits = (char) g.Army[p_army].bHits;
	p_fs->fBoat = (char) g.Army[p_army].fBoat;
	p_fs->fAlive = TRUE;
	p_fs->fFly = FALSE;
	
	// Modify Basic stats for naval combat
	if (p_fs->fBoat) {
		p_fs->bHits		= min(p_fs->bHits,	   g.ArmyData.Army[side][AT_NAVY].bHits);
		p_fs->bStrength = min(p_fs->bStrength, g.ArmyData.Army[side][AT_NAVY].bStrength);
	}

	// Flags
	p_fs->fBlessed = (char) g.Army[p_army].fBless;
	p_fs->fPoisoned = (char) g.Army[p_army].fPoison;
	p_fs->fDiseased = (char) g.Army[p_army].fDisease;
	p_fs->fParalyzed = (char) g.Army[p_army].fParalyzed;

	// Was a bug... I think... SCF
	// Flag Bonuses
	//if (g.Army[p_army].fPoison)  p_fs->bStrength -= 1;
	//if (g.Army[p_army].fDisease) p_fs->bHits -= 1;
	//if (g.Army[p_army].fBless)   p_fs->bStrength += 1;

	bonus = 0;
	hitsbonus = 0;


	//debugMsg((DL+0,"findFightStats() looking for extra flags\n"));

	// Extra flag stuff
	medals = g.Army[p_army].bMedals;
	p_fs->fImmuneDisease = FALSE;
	p_fs->fImmunePoison = FALSE;
	p_fs->fImmuneParalysis = FALSE;
	p_fs->fImmuneCurse = TRUE;
	poison = disease = assassin = firststrike = paralysis = 0;
	acid = lightning = curse = trample = 0;
	if (type == AT_HERO) {
		poison  += getBestSpellPower(p_army,p_x,p_y,POWER_POISON);
		poison  += getBestItemPower(p_army,p_x,p_y,POWER_POISON);
		if (getHeroPower(p_army,POWER_POISON,&pwr))  poison  += pwr.nData[0];
		disease += getBestSpellPower(p_army,p_x,p_y,POWER_DISEASE);
		disease += getBestItemPower(p_army,p_x,p_y,POWER_DISEASE);
		if (getHeroPower(p_army,POWER_DISEASE,&pwr)) disease += pwr.nData[0];
		paralysis += getBestSpellPower(p_army,p_x,p_y,POWER_PARALYSIS);
		paralysis += getBestItemPower(p_army,p_x,p_y,POWER_PARALYSIS);
		if (getHeroPower(p_army,POWER_PARALYSIS,&pwr)) paralysis += pwr.nData[0];
		firststrike += getBestSpellPower(p_army,p_x,p_y,POWER_FIRSTSTRIKE);
		firststrike += getBestItemPower(p_army,p_x,p_y,POWER_FIRSTSTRIKE);
		if (getHeroPower(p_army,POWER_FIRSTSTRIKE,&pwr)) firststrike += pwr.nData[0];
		assassin += getBestSpellPower(p_army,p_x,p_y,POWER_ASSASSIN);
		assassin += getBestItemPower(p_army,p_x,p_y,POWER_ASSASSIN);
		if (getHeroPower(p_army,POWER_ASSASSIN,&pwr)) assassin += pwr.nData[0];
		medals += getBestSpellPower(p_army,p_x,p_y,POWER_MEDALS);
		medals += getBestItemPower(p_army,p_x,p_y,POWER_MEDALS);
		if (getHeroPower(p_army,POWER_MEDALS,&pwr)) medals += pwr.nData[0];
		medals = min(medals,MAX_MEDALS);

		curse += getBestSpellPower(p_army,p_x,p_y,POWER_ENERGYDRAIN);
		curse += getBestItemPower(p_army,p_x,p_y,POWER_ENERGYDRAIN);
		if (getHeroPower(p_army,POWER_ENERGYDRAIN,&pwr)) curse += pwr.nData[0];
		trample += getBestSpellPower(p_army,p_x,p_y,POWER_TRAMPLE);
		trample += getBestItemPower(p_army,p_x,p_y,POWER_TRAMPLE);
		if (getHeroPower(p_army,POWER_TRAMPLE,&pwr)) trample += pwr.nData[0];
		acid += getBestSpellPower(p_army,p_x,p_y,POWER_ACID);
		acid += getBestItemPower(p_army,p_x,p_y,POWER_ACID);
		if (getHeroPower(p_army,POWER_ACID,&pwr)) acid += pwr.nData[0];
		lightning += getBestSpellPower(p_army,p_x,p_y,POWER_LIGHTNING);
		lightning += getBestItemPower(p_army,p_x,p_y,POWER_LIGHTNING);
		if (getHeroPower(p_army,POWER_LIGHTNING,&pwr)) lightning += pwr.nData[0];

		if (getHeroFlightCapability(p_army)) p_fs->fFly = TRUE;
	} else {
		pat = &(g.ArmyData.Army[side][type]);
		if (pat->Power.nType == POWER_POISON)		poison   += pat->Power.nData[0];
		if (pat->Power.nType == POWER_DISEASE)		disease  += pat->Power.nData[0];
		if (pat->Power.nType == POWER_PARALYSIS)    paralysis  += pat->Power.nData[0];
		if (pat->Power.nType == POWER_FIRSTSTRIKE)	firststrike += pat->Power.nData[0];
		if (pat->Power.nType == POWER_ASSASSIN)		assassin += pat->Power.nData[0];
		if (pat->Power.nType == POWER_ENERGYDRAIN)	curse += pat->Power.nData[0];
		if (pat->Power.nType == POWER_TRAMPLE)		trample += pat->Power.nData[0];
		if (pat->Power.nType == POWER_ACID)			acid += pat->Power.nData[0];
		if (pat->Power.nType == POWER_LIGHTNING)	lightning += pat->Power.nData[0];
		if (pat->bMoveBonus == MB_FLIER)			p_fs->fFly = TRUE;
	}
	p_fs->bMedals = (char) medals;
	p_fs->bDisease = (char) disease;
	p_fs->bPoison = (char) poison;
	p_fs->bParalysis = (char) paralysis;
	p_fs->bFirstStrike = (char) firststrike;
#ifdef WARLORDS_3_DELUXE
	darklords101::setFighterWardingAndSlayerTypes(p_army, *p_fs);
#endif
	p_fs->bAssassin = (char) assassin;
	p_fs->bCurse = (char) curse;
	p_fs->bTrample = (char) trample;
	p_fs->bAcid = (char) acid;
	p_fs->bLightning = (char) lightning;
#ifdef WARLORDS_3_DELUXE
	// Blessing is checked when each condition is applied, after Curse.
	p_fs->fImmuneDisease = p_fs->bHits <= 1 || disease || g.Army[p_army].fDisease;
	p_fs->fImmunePoison = p_fs->bStrength <= 1 || poison || g.Army[p_army].fPoison;
	p_fs->fImmuneParalysis = g.Army[p_army].bMoveMax < 9 || paralysis || g.Army[p_army].fParalyzed;
#else
	if (p_fs->bHits <= 1 || disease || 
		g.Army[p_army].fDisease || g.Army[p_army].fBless)	  
			p_fs->fImmuneDisease = TRUE;
	if (p_fs->bStrength <= 1 || poison || 
		g.Army[p_army].fPoison || g.Army[p_army].fBless)   
			p_fs->fImmunePoison = TRUE;
	if (g.Army[p_army].bMoveMax < 9 || paralysis || 
		g.Army[p_army].fParalyzed || g.Army[p_army].fBless)   
			p_fs->fImmuneParalysis = TRUE;
#endif
#ifdef WARLORDS_3_PATCH_102
	p_fs->fImmuneCurse = FALSE;
#elif !defined(WARLORDS_3_DELUXE)
	if (g.Army[p_army].bMedals || g.Army[p_army].fBless)
		p_fs->fImmuneCurse = FALSE;
#endif

	 
	//debugMsg((DL+0,"findFightStats() looking for terrain bonuses\n"));
	// Terrain Bonus
	if (type == AT_HERO) {
		tbonusnum = g.ArmyData.Hero[side][cla].bCombatTerrainBonus;
		strcpy(szbonuscode,g.ArmyData.Hero[side][cla].szCombatTerrainCode);
	} else {
		tbonusnum = g.ArmyData.Army[side][type].bCombatTerrainBonus;
		strcpy(szbonuscode,g.ArmyData.Army[side][type].szCombatTerrainCode);
	}
	//debugMsg((DL+0,"findFightStats() terrbonus <%s> b=%d\n",szbonuscode,tbonusnum));
	tern = pmap->bTerr;
	tc = gTerrainList.terrain[tern].nClass;
	if (szbonuscode[0] && tbonusnum > 0) {
		if (stricmp(szbonuscode,"OPEN")==0 || stricmp(szbonuscode,"FIELD")==0) {
			if (pmap->bOvrType != OVR_CITY && tc != TC_WATER && !pmap->fForest) {
				// Field bonus!!
				match = TRUE;
			}
		} else if (stricmp(szbonuscode,"CITY")==0) {
			//debugMsg((DL+0,"findFightStats() city match\n"));
			if (pmap->bOvrType == OVR_CITY) {
				//debugMsg((DL+0,"findFightStats() overlay match\n"));
				// City Bonus !!
				match = TRUE;
			}
		} else if (stricmp(szbonuscode,"WOODS")==0 ||
			       stricmp(szbonuscode,"FOREST")==0) {
			if (pmap->fForest) {
				// Woods Bonus !!
				match = TRUE;
			}
		} else {
			if (stricmp(szbonuscode,gTerrainList.terrain[tern].szSubType[0])==0 || 
			    stricmp(szbonuscode,gTerrainList.terrain[tern].szSubType[1])==0) {
				// It's a match!
				match = TRUE;
			}

			// One last desperate try (forest)
			if (!match && pmap->fForest &&
				(stricmp(szbonuscode,gTerrainList.forest[pmap->forest.bForest].szSubType[0])==0) ||
				(stricmp(szbonuscode,gTerrainList.forest[pmap->forest.bForest].szSubType[1])==0)
			    ) {

				match = TRUE;
			}
		}
	}

	if (match) {
		bonus += tbonusnum;
	}

	//debugMsg((DL+0,"findFightStats() looking for spell bonuses\n"));

	// Spell Bonuses
	temphits = 0;
	if (type == AT_HERO) {
		bonus      += getBestSpellPower(p_army,p_x,p_y,POWER_STRENGTH);
		temphits   =  getBestSpellPower(p_army,p_x,p_y,POWER_HITS);
	}

	//debugMsg((DL+0,"findFightStats() looking for grp-spell bonuses\n"));


	xWORD nNumber = 0;
	xWORD *nArray,nActualArray[MAX_ARMIESPERSQUARE];
	if (p_fCurrGroup) {
		nNumber = gCurrent[side].nNumber;
		nArray  = gCurrent[side].nGroup;
	} else {
		nNumber = countArmy(p_x,p_y,nActualArray);
		nArray  = nActualArray;
	}

	// Group Spell Bonuses
	if (side < MAX_PLAYERS) {
		for (i=0;i<nNumber;i++) {
			//debugMsg((DL+1,"findFightStats() loop %d\n",i));
			if (g.Army[nArray[i]].bType == AT_HERO) {
				//debugMsg((DL+1,"findFightStats() got a hero %d\n",gCurrent[side].nGroup[i]));
				xWORD j,k,nData = 0;
				for (j=0;j<MAX_CURRENTSPELL;j++) {
					//debugMsg((DL+2,"findFightStats() looking at spell %d\n",j));
					if (g.CurrentSpell[j].fUsed &&
						g.CurrentSpell[j].nArmy == nArray[i]) {
						//debugMsg((DL+3,"findFightStats() my spell\n"));
						for (k=0;k<MAX_SPELLPOWERS;k++) {
							if (g.CurrentSpell[j].Power[k].nType == POWER_HITSGRP) {
								nData = max(nData,g.CurrentSpell[j].Power[k].nData[0]);
							}
						}
						//debugMsg((DL+3,"findFightStats() nData=%d\n",nData));
					}
					//debugMsg((DL+2,"findFightStats() looked\n"));
				}
				temphits  = max(temphits,nData);
				hitsbonus += temphits;

				if (getHeroFlightCapability(nArray[i])==GROUP_CAN_FLY) p_fs->fFly = TRUE;
			}
			//debugMsg((DL+2,"findFightStats() end loop\n"));
		}
	}


	//debugMsg((DL+0,"findFightStats() looking for item bonuses\n"));

	// Item Bonus
	temphits = 0;
	if (type == AT_HERO) {
		bonus      += getTotalItemPower(p_army,POWER_STRENGTH);
		temphits   =  getTotalItemPower(p_army,POWER_HITS);
	}

	//debugMsg((DL+0,"findFightStats() looking for grp-item bonuses\n"));

	// Group Item Bonuses
	if (side < MAX_PLAYERS) {
		for (i=0;i<nNumber;i++) {
			if (g.Army[nArray[i]].bType == AT_HERO) {
				xWORD j,k,nData = 0;
				for (j=0;j<g.nMaxItems;j++) {
					if (g.Item[j].bLocationType == LT_HERO &&
						g.Item[j].nPlaceId == g.Army[nArray[i]].bHeroId) {
						for (k=0;k<MAX_ITEMPOWERS;k++) {
							if (g.Item[j].Power[k].nType == POWER_HITSGRP) {
								nData = max(nData,g.Item[j].Power[k].nData[0]);
							}
						}
					}
				}
				temphits  = max(temphits,nData);
				hitsbonus += temphits;
			}
		}
	}


	// Apply bonuses
	p_fs->bStrength += bonus;
	p_fs->bHits += hitsbonus;

	// Banding
	xWORD typ = g.Army[p_army].bType;
	xWORD nmax,ncnt,j;
	char szCode[MAX_CODE];
	if (typ != AT_HERO && g.ArmyData.Army[side][typ].Power.nType == POWER_BANDING) {
		nmax = g.ArmyData.Army[side][typ].Power.nData[0];
		strcpy(szCode,g.ArmyData.Army[side][typ].szCode);
		for (j=0,ncnt=0;j<nNumber;j++) {
			if (nArray[j] == p_army) continue;
			if (g.Army[nArray[j]].bType != AT_HERO && stricmp(szCode,g.ArmyData.Army[side][g.Army[nArray[j]].bType].szCode)==0) {
				ncnt += 1;
			}
		}
		if (ncnt > nmax) ncnt = nmax;
		p_fs->bStrength += ncnt;
	}

	//debugMsg((DL+0,"findFightStats() bonus=%d hitsbonus=%d\n",bonus,hitsbonus));

	return;
}

void findFightBonus(xWORD p_num, xWORD *p_grp, xWORD x, xWORD y, FIGHTBONUS *p_fb)
{
	xWORD i,type,side,j,cit;
	HERO *her;
	ARMYTYPE *at;
	xWORD sleader=0,schaos=0,smorale=0,sfear=0,sfortify=0,ssiege=0,smedals=0;
	xWORD ileader=0,ichaos=0,imorale=0,ifear=0,ifortify=0,isiege=0,imedals=0;
	xWORD nCityFortify=0;

	p_fb->bLeadership = 0;
	p_fb->bChaos = 0;
	p_fb->bMorale = 0;
	p_fb->bFear = 0;
	p_fb->bFortify = 0;
	p_fb->bSiege = 0;
	p_fb->bMagicStrength = 0;
	p_fb->bAntimagicStrength = 0;
	p_fb->bHits = 0;
	p_fb->bMedals = 0;

#ifdef WARLORDS_3_DELUXE
	darklords101::collectStackCombatPowers(p_grp, p_num, p_fb->stack);
#endif
	if (p_num <= 0) return;


	// Is there a city here?
	side = g.Army[p_grp[0]].bOwner;
	cit = getCityAt(x,y);
	if (cit >= 0 && g.City[cit].bOwner == side && g.City[cit].bLevel > 0) {
		nCityFortify = g.City[cit].bLevel;
	}


	// Army & Hero bonuses?
	for (i=0;i<p_num;i++) {

		type = g.Army[p_grp[i]].bType;

		if (type == AT_HERO) {

			her = &(g.Hero[g.Army[p_grp[i]].bHeroId]);

			// Find intrinsic Bonuses
			for (j=0;j<MAX_HEROABILITY;j++) {
				switch (her->HeroPower[j].nType) {
					case POWER_LEADERSHIP:
						p_fb->bLeadership = (char) max(p_fb->bLeadership,her->HeroPower[j].nData[0]);
						break;
					case POWER_CHAOS:
						p_fb->bChaos = (char) max(p_fb->bChaos,her->HeroPower[j].nData[0]);
						break;
					case POWER_MORALE:
						p_fb->bMorale = (char) max(p_fb->bMorale,her->HeroPower[j].nData[0]);
						break;
					case POWER_FEAR:
						p_fb->bFear = (char) max(p_fb->bFear,her->HeroPower[j].nData[0]);
						break;
					case POWER_FORTIFY:
						p_fb->bFortify = (char) max(p_fb->bFortify,her->HeroPower[j].nData[0]);
						break;
					case POWER_SIEGE:
						p_fb->bSiege = (char) max(p_fb->bSiege,her->HeroPower[j].nData[0]);
						break;
				}
			}

			// Find Item Bonuses
			ileader  = max(ileader, getBestItemPower(p_grp[i],x,y,POWER_LEADERSHIP));
			ichaos   = max(ichaos , getBestItemPower(p_grp[i],x,y,POWER_CHAOS));
			imorale  = max(imorale, getBestItemPower(p_grp[i],x,y,POWER_MORALE));
			ifear    = max(ifear  , getBestItemPower(p_grp[i],x,y,POWER_FEAR));
			ifortify = max(ifortify,getBestItemPower(p_grp[i],x,y,POWER_FORTIFY));
			isiege   = max(isiege,  getBestItemPower(p_grp[i],x,y,POWER_SIEGE));
			imedals  = max(imedals, getBestItemPower(p_grp[i],x,y,POWER_MEDALS));

			// Find spell Bonuses
			sleader  = max(sleader, getBestSpellPower(p_grp[i],x,y,POWER_LEADERSHIP));
			schaos   = max(schaos , getBestSpellPower(p_grp[i],x,y,POWER_CHAOS));
			smorale  = max(smorale, getBestSpellPower(p_grp[i],x,y,POWER_MORALE));
			sfear    = max(sfear  , getBestSpellPower(p_grp[i],x,y,POWER_FEAR));
			sfortify = max(sfortify,getBestSpellPower(p_grp[i],x,y,POWER_FORTIFY));
			ssiege   = max(ssiege,  getBestSpellPower(p_grp[i],x,y,POWER_SIEGE));
			smedals  = max(smedals, getBestSpellPower(p_grp[i],x,y,POWER_MEDALS));

		} else {

			at = &(g.ArmyData.Army[side][type]);

			// Find intrinsic Bonuses
			switch (at->Power.nType) {
				case POWER_LEADERSHIP:
					p_fb->bLeadership = (char) max(p_fb->bLeadership,at->Power.nData[0]);
					break;
				case POWER_CHAOS:
					p_fb->bChaos = (char) max(p_fb->bChaos,at->Power.nData[0]);
					break;
				case POWER_MORALE:
					p_fb->bMorale = (char) max(p_fb->bMorale,at->Power.nData[0]);
					break;
				case POWER_FEAR:
					p_fb->bFear = (char) max(p_fb->bFear,at->Power.nData[0]);
					break;
				case POWER_FORTIFY:
					p_fb->bFortify = (char) max(p_fb->bFortify,at->Power.nData[0]);
					break;
				case POWER_SIEGE:
					p_fb->bSiege = (char) max(p_fb->bSiege,at->Power.nData[0]);
					break;
			}
		}
	}

	// Apply the best spell bonuses
	p_fb->bLeadership += sleader + ileader;
	p_fb->bChaos      += schaos + ichaos;
	p_fb->bMorale     += smorale + imorale;
	p_fb->bFear       += sfear + ifear;
	p_fb->bFortify    += sfortify + ifortify + nCityFortify;
	p_fb->bSiege      += ssiege + isiege;
	p_fb->bMedals     += smedals + imedals;


	// SANITY CHECK
	FORCERANGE(p_fb->bLeadership,0,(char) g.nMaxBonus);
	FORCERANGE(p_fb->bChaos,0,(char) g.nMaxBonus);
	FORCERANGE(p_fb->bMorale,0,(char) g.nMaxBonus);
	FORCERANGE(p_fb->bFear,0,(char) g.nMaxBonus);
	FORCERANGE(p_fb->bFortify,0,(char) g.nMaxBonus);
	FORCERANGE(p_fb->bSiege,0,(char) g.nMaxBonus);
	FORCERANGE(p_fb->bMagicStrength,0,(char) g.nMaxBonus);
	FORCERANGE(p_fb->bAntimagicStrength,0,(char) g.nMaxBonus);
	FORCERANGE(p_fb->bMedals,0,MAX_MEDALS);


	return;
}

void fightBonusMerge(FIGHTBONUS *p_att, FIGHTBONUS *p_def, FIGHTBONUSMERGE *p_merge)
{
	xWORD attBonus = max(-1,(p_att->bLeadership - p_def->bChaos)) +
			       max(-1,(p_att->bMorale - p_def->bFear)) +
			       max(-1,(p_att->bFortify - p_def->bSiege)) +
			       (p_att->bMagicStrength - p_def->bAntimagicStrength);
	xWORD defBonus = max(-1,(p_def->bLeadership - p_att->bChaos)) +
			       max(-1,(p_def->bMorale - p_att->bFear)) +
			       max(-1,(p_def->bFortify - p_att->bSiege)) +
			       (p_def->bMagicStrength - p_att->bAntimagicStrength);

	p_merge->bAttStrength = min(5,attBonus);

	p_merge->bDefStrength = min(5,defBonus);

	p_merge->bAttHits = p_att->bHits;

	p_merge->bDefHits = p_def->bHits;

	p_merge->bAttMedals = p_att->bMedals;

	p_merge->bDefMedals = p_def->bMedals;

	return;
}

void applyFightBonus(FIGHTDATA *p_fd, FIGHTBONUSMERGE *p_merge)
{
	xWORD i;

	// Strength & Hits
	for (i=0;i<p_fd->bAttNumber;i++) {

		p_fd->Att[i].bStrength += p_merge->bAttStrength;
		FORCERANGE(p_fd->Att[i].bStrength,MIN_STRENGTH,MAX_MODSTRENGTH);

		p_fd->Att[i].bHits += p_merge->bAttHits;
		FORCERANGE(p_fd->Att[i].bHits,MIN_HITS,MAX_HITS);

		p_fd->Att[i].bMedals += p_merge->bAttMedals;
		FORCERANGE(p_fd->Att[i].bMedals,0,MAX_MEDALS);

		p_fd->Att[i].bOriginalStrength = p_fd->Att[i].bStrength;
		p_fd->Att[i].bOriginalHits = p_fd->Att[i].bHits;
	}

	for (i=0;i<p_fd->bDefNumber;i++) {

		p_fd->Def[i].bStrength += p_merge->bDefStrength;
		FORCERANGE(p_fd->Def[i].bStrength,MIN_STRENGTH,MAX_MODSTRENGTH);

		p_fd->Def[i].bHits += p_merge->bDefHits;
		FORCERANGE(p_fd->Def[i].bHits,MIN_HITS,MAX_HITS);

		p_fd->Def[i].bMedals += p_merge->bDefMedals;
		FORCERANGE(p_fd->Def[i].bMedals,0,MAX_MEDALS);

		p_fd->Def[i].bOriginalStrength = p_fd->Def[i].bStrength;
		p_fd->Def[i].bOriginalHits = p_fd->Def[i].bHits;
	}

	return;
}

//
//
//
//				FIGHT MANAGER
//
//
//

static xBOOL     l_fighting[MAX_PLAYERS] = {0,0,0,0,0,0,0,0};
static FIGHTLOC  l_fightLocn[MAX_PLAYERS];
static xUINT     l_fightDiceSeed[MAX_PLAYERS] = {0,0,0,0,0,0,0,0};

void  msgFightRequest(xWORD p_side, xWORD p_x, xWORD p_y, xUINT p_uiSeed/*=0*/)
{
	xWORD cit,x[4],y[4],own,a;
	MAP *pmap;

	//debugMsg((DL+0,"msgFightRequest() entry\n"));
	//gMessageArea.Redraw(); // Temporary


	// Stuff that *everybody* should know
	cit = getCityAt(p_x,p_y);
	l_fightLocn[p_side].nX      = p_x;
	l_fightLocn[p_side].nY      = p_y;
	l_fightLocn[p_side].nCity   = cit;
	l_fightDiceSeed[p_side]		= p_uiSeed;
	gAllowRemoteMessages = TRUE;


	if (xCommLocalPlayerSlot() != 0) {
		//debugMsg((DL+0,"msgFightRequest() exit (not PC 0)\n"));
		return;
	}

	// Default values for error conditions
	l_fighting[p_side]			= TRUE;
	l_fightLocn[p_side].nX      = -1;
	l_fightLocn[p_side].nY      = -1;

	//
	// Check it's a legal fight....
	//
	pmap = PMAPXY(p_x,p_y);

	// 1. Is there an enemy there
	a = pmap->fArmy;
	own = pmap->bOwner;
	if ( ! (own != p_side && (a || cit>=0)) )
		return;

	// 2. Is the square unlocked
	if (isSquareLocked(p_x,p_y))
		return;

	// 3. Can I move there
	// TBD...

	// 4. Do I have enough movement left
	if (gCurrent[p_side].nMove <= 0)
		return;

	//
	// Okay, if we've got here we can fight
	// set up data for the fight manager
	//
	l_fighting[p_side] = TRUE;
	l_fightLocn[p_side].nX      = p_x;
	l_fightLocn[p_side].nY      = p_y;
	l_fightLocn[p_side].nCity   = cit;
	l_fightLocn[p_side].nCost   = min(2,gCurrent[p_side].nMove);
	if (cit >= 0) {
		x[0] = g.City[cit].nX;
		y[0] = g.City[cit].nY;
		x[1] = g.City[cit].nX+1;
		y[1] = g.City[cit].nY;
		x[2] = g.City[cit].nX;
		y[2] = g.City[cit].nY+1;
		x[3] = g.City[cit].nX+1;
		y[3] = g.City[cit].nY+1;
		lockSquares(4,x,y,PERM_LOCK);
	} else {
		lockSquare(p_x,p_y,PERM_LOCK);
	}

	//debugMsg((DL+0,"msgFightRequest() exit\n"));
	//gMessageArea.Redraw(); // Temporary


	return;
}

void  msgFightDone(xWORD p_side)
{
	xWORD cit,x[4],y[4];

	//debugMsg((DL+0,"msgFightDone() entry (side=%d)\n",p_side));
	//gMessageArea.Redraw(); // Temporary


	if (xCommLocalPlayerSlot() == 0) {

		cit = l_fightLocn[p_side].nCity;

		if (l_fightLocn[p_side].nCity >= 0) {
			x[0] = g.City[cit].nX;
			y[0] = g.City[cit].nY;
			x[1] = g.City[cit].nX+1;
			y[1] = g.City[cit].nY;
			x[2] = g.City[cit].nX;
			y[2] = g.City[cit].nY+1;
			x[3] = g.City[cit].nX+1;
			y[3] = g.City[cit].nY+1;
			unlockSquares(4,x,y);
		} else {
			unlockSquare(l_fightLocn[p_side].nX,l_fightLocn[p_side].nY);
		}
	}

	if (p_side == g.nThisPlayer) {
		l_waitingOnFight = FALSE;

		if (gDisplay.xGetCurrentView()==V_MAINSCR) {
			gStratDisplay.ForceMode(STRATMODE_STRAT,-1);
			if (g.nGameType == GV_HOTSEAT &&
					!gTurn.HadHumanTurnYet() &&
					(g.Options.fHiddenMap || g.Options.fFogOfWar)) {
				gStratDisplay.Blank();
			}
			gStratDisplay.Redraw();
		}

		//if (observeSquare(p_side,l_fightLocn[p_side].nX,l_fightLocn[p_side].nY)) {
		//	redrawSquare(p_side,l_fightLocn[p_side].nX,l_fightLocn[p_side].nY,TRUE);
		//}
		requestCentre(p_side,l_fightLocn[p_side].nX,l_fightLocn[p_side].nY);

		if (gCurrent[p_side].nArmy) {
			gInfoDisplay.SetMode(ID_STACK);
			gInfoDisplay.Redraw();
		} else {
			gInfoDisplay.SetMode(ID_BLANK);
		}

		xUpdateActiveControlStates();

	}

	//debugMsg((DL+0,"msgFightDone() exit\n",p_side));
	//gMessageArea.Redraw(); // Temporary


	return;
}

void  resolveSynchronizedBattle(xWORD p_side, xWORD p_x, xWORD p_y)
{
	FIGHTDATA *fd=&(l_fd[p_side]);
	FIGHTRESULT *fr=&(l_fr[p_side]);


	//debugMsg((DL+0,"msgFightActual() entry (side=%d at (%d,%d))\n",p_side,p_x,p_y));
	//gMessageArea.Redraw(); // Temporary


	// Was the fight cancelled
	if (p_x < 0 || p_y < 0) {
		if (g.nThisPlayer == p_side) {
			l_waitingOnFight = FALSE;
			l_fightWinner = ABORTED;
		}
		return;
	}

	// Seed the dice on all machines!
	xSeedDice(l_fightDiceSeed[p_side]);
	//debugMsg((DL+1,"msgFightActual() xSeedDice (%ld)\n",l_fightDiceSeed[p_side]));

	// Run the fight
	//debugMsg((DL+1,"msgFightActual() findFightData\n"));
	findFightData(p_side,p_x,p_y,fd);
	//debugMsg((DL+1,"msgFightActual() fightDataReset\n"));
	fightDataReset(fd);
	//debugMsg((DL+1,"msgFightActual() runFight\n"));
	runFight(fd,fr,FALSE);
	//debugMsg((DL+1,"msgFightActual() applyFightResults\n"));
	applyFightResults(fd,fr);
	//debugMsg((DL+1,"msgFightActual() done main fight\n"));


	// Notify the relevant parties
	if (g.nThisPlayer == p_side) {

		l_fightWinner = fr->nWinner;


		// Display an animation
		//l_waitingOnFight = FALSE; // So we can get msg's
		l_actOnFightMessages = TRUE;
		openCombat(p_side,fd,fr,
			&(l_fba[p_side]),&(l_fbd[p_side]),&(l_merge[p_side]));

	} else {
		gStratDisplay.Dirty();
		gStratDisplay.SetMode(STRATMODE_STRAT);
		if (gDisplay.xGetCurrentView()==V_MAINSCR) {
			if (g.nGameType == GV_HOTSEAT &&
					!gTurn.HadHumanTurnYet() &&
					(g.Options.fHiddenMap || g.Options.fFogOfWar)) {
				gStratDisplay.Blank();
			}
			gStratDisplay.Redraw();
		}

		//if (observeSquare(p_side,p_x,p_y)) {
		//	redrawSquare(p_side,p_x,p_y,FALSE);
		//}
		requestCentre(p_side,p_x,p_y);

		xBOOL fRemoteComputer = FALSE;
		if (g.Player[p_side].nLevel != HUMAN && xCommLocalPlayerSlot() != 0)
			fRemoteComputer = TRUE;
		if (!fRemoteComputer)
			ccFightDone(p_side); // SCF - Stop move hang bug on PC2+
	}


	//debugMsg((DL+0,"msgFightActual() exit\n"));
	//gMessageArea.Redraw(); // Temporary


	return;
}

void  initFightManager(void)
{
	xWORD i;

	for (i=0;i<MAX_PLAYERS;i++) {
		l_fighting[i] = FALSE;
	}

	return;
}

xBOOL emitPendingCombatMovementChunk(xWORD p_side, MOVECHUNK *p_mc)
{
	if (!l_fighting[p_side])
		return FALSE;

	if (l_fightLocn[p_side].nX < 0 && l_fightLocn[p_side].nY < 0) {
		p_mc->code = MOVE_NOCOMBAT;
		p_mc->side = (char) p_side;
		return TRUE;
	}

	// Catch simultaneous combat...
	// This doesn't work!!  It stops itself from fighting.... :-(
	//if (isSquareLocked(l_fightLocn[p_side].nX,l_fightLocn[p_side].nY)) {
	//	p_mc->code = MOVE_NOCOMBAT;
	//	p_mc->side = (char) p_side;
	//	return TRUE;
	//}

	p_mc->code = MOVE_COMBAT;
	p_mc->cost = (char) l_fightLocn[p_side].nCost;
	p_mc->x = l_fightLocn[p_side].nX;
	p_mc->y = l_fightLocn[p_side].nY;
	p_mc->data = l_fightLocn[p_side].nCity;
	p_mc->side = (char) p_side;
	l_fighting[p_side] = FALSE;

	return TRUE;
}


void msgNotifyCityWon(xWORD p_city)
{
	msgNotifyBuyprod(p_city);
	handleCityProductionOwnershipChange(p_city);
	handleCityConstructionOwnershipChange(p_city);
	msgNotifyVector(p_city);
	msgNotifyRptcity(p_city);
	msgNotifyRptwin(p_city);
	return;
}

void msgNotifyCombat(xWORD p_x, xWORD p_y)
{
	msgNotifyStack(p_x,p_y);
	handleCastSpellCombatNotification(p_x,p_y);
	handleAbilityPointsCombatNotification(p_x,p_y);
	handleQuestRewardCombatNotification(p_x,p_y);
	handleChooseQuestCombatNotification(p_x,p_y);
	handleGetQuestCombatNotification(p_x,p_y);
	handleHeroListCombatNotification(p_x,p_y);
	handleSellItemCombatNotification(p_x,p_y);
}



// SPECIAL ROUTINE TO CALCULATE THE NET ARMY STATS OF ANY GIVEN ARMY
// INCLUDING ALL BONUSES

void  findArmyStats(xWORD p_army, xBOOL p_groupOnly, ARMYSTATS *p_as)
{
	FIGHTSTATS fs;
	FIGHTBONUS fb;
	xWORD x,y,side,arr[MAXGROUP],anum,typ;

	side = g.Army[p_army].bOwner;
	x = g.Army[p_army].nX;
	y = g.Army[p_army].nY;
	typ = g.Army[p_army].bType;

	// Basic stats
	p_as->nArmy = p_army;
	p_as->bType		= (char) g.Army[p_army].bType;
	p_as->bMoveLeft = (char) g.Army[p_army].bMoveLeft;
	p_as->bMoveMax	= (char) g.Army[p_army].bMoveMax;
	p_as->bUpkeep	= (char) g.Army[p_army].bUpkeep;
	p_as->bViewRange = (char) g.Army[p_army].bViewRange;

	// Spell Bonuses to ViewRange
	//p_as->ViewRange += getBestSpellPower(p_army,x,y,POWER_VIEWRANGE);

	// Item Bonuses to ViewRange
	//p_as->ViewRange += getTotalItemPower(p_army,x,y,POWER_VIEWRANGE);

	// Fighting stats
	findFightStats(p_army, x, y, &fs, p_groupOnly);
	p_as->bStrength = fs.bStrength;
	p_as->bHits = fs.bHits;

	// Get fighting bonuses
	if (p_groupOnly) {
		findFightBonus(gCurrent[side].nNumber,gCurrent[side].nGroup,x,y,&fb);
	} else {
		anum = countArmy(x,y,arr);
		findFightBonus(anum,arr,x,y,&fb);
	}

	// Apply bonuses
	xWORD nBonus=min(g.nMaxBonus,
		fb.bLeadership + fb.bMorale + fb.bFortify + fb.bMagicStrength);
	p_as->bStrength += nBonus;
	p_as->bHits     += fb.bHits;

	FORCERANGE(p_as->bStrength,p_as->bStrength-3,p_as->bStrength+g.nMaxBonus);

	// Sanity check!
	FORCERANGE(p_as->bStrength,MIN_STRENGTH,MAX_MODSTRENGTH);
	FORCERANGE(p_as->bHits,MIN_HITS,MAX_HITS);
	FORCERANGE(p_as->bViewRange,MIN_VIEWRANGE,MAX_VIEWRANGE);

	return;
}

void setNewCityOwner(xWORD p_nCity, xWORD p_nSide)
{
	xWORD x,y;
	MAP *m;

	x = g.City[p_nCity].nX;
	y = g.City[p_nCity].nY;

	g.City[p_nCity].bOwner = (xBYTE) p_nSide;

	m = PMAPXY(x,y);
	m->bOwner = p_nSide;
	m->bOvrType = OVR_CITY;
	m->ovr.city.bOwner = g.City[p_nCity].bOwner;	
	m->ovr.city.bCorner = 0;	
	m->ovr.city.fRazed = (g.City[p_nCity].bLevel > 0) ? 0 : 1;	
	m->ovr.city.bLevel = g.City[p_nCity].bLevel;
	m->ovr.city.bType = g.City[p_nCity].bType;

	
	m = PMAPXY(x+1,y);
	m->bOwner = p_nSide;
	m->bOvrType = OVR_CITY;
	m->ovr.city.bOwner = g.City[p_nCity].bOwner;	
	m->ovr.city.bCorner = 1;	
	m->ovr.city.fRazed = (g.City[p_nCity].bLevel > 0) ? 0 : 1;	
	m->ovr.city.bLevel = g.City[p_nCity].bLevel;	
	m->ovr.city.bType = g.City[p_nCity].bType;
	
	m = PMAPXY(x,y+1);
	m->bOwner = p_nSide;
	m->bOvrType = OVR_CITY;
	m->ovr.city.bOwner = g.City[p_nCity].bOwner;	
	m->ovr.city.bCorner = 2;	
	m->ovr.city.fRazed = (g.City[p_nCity].bLevel > 0) ? 0 : 1;	
	m->ovr.city.bLevel = g.City[p_nCity].bLevel;	
	m->ovr.city.bType = g.City[p_nCity].bType;
	
	m = PMAPXY(x+1,y+1);
	m->bOvrType = OVR_CITY;
	m->bOwner = p_nSide;
	m->ovr.city.bOwner = g.City[p_nCity].bOwner;	
	m->ovr.city.bCorner = 3;	
	m->ovr.city.fRazed = (g.City[p_nCity].bLevel > 0) ? 0 : 1;	
	m->ovr.city.bLevel = g.City[p_nCity].bLevel;	
	m->ovr.city.bType = g.City[p_nCity].bType;

	setCityProdForSide(p_nCity,p_nSide);

	return;
}


void  getCombatBonus(char *p_szCode, xWORD p_nBonus, char *p_szName, xBOOL p_fShort/*=FALSE*/)
{
	xcFile f;
	TERRAIN_SUBTYPE tst;
	char filename[80];

	if (p_fShort) {
		strcpy(p_szName,wtText(k_TXT_NOBONUS_SHORT));
	} else {
		strcpy(p_szName,wtText(k_TXT_NOBONUS_LONG));
	}

	if (!p_szCode || !p_szCode[0] || p_nBonus == 0) return;

	if (p_fShort) {
		if (stricmp(p_szCode,"CITY")==0) {
			sprintf(p_szName,wtText(k_TXT_CITYBONUS_SHORT),p_nBonus);
		} else if (stricmp(p_szCode,"FIELD")==0) {
			sprintf(p_szName,wtText(k_TXT_FIELDBONUS_SHORT),p_nBonus);
		} else {
			sprintf(filename,"%s.STT",p_szCode);
			if (f.xOpen(filename,xk_MODE_READ,kPathTerrainSubtype)) {
				if (f.xRead(&tst,sizeof(tst)) == sizeof(tst)) {
					sprintf(p_szName,wtText(k_TXT_GENERALBONUS_SHORT),p_nBonus,tst.szCondensedName);
				}
				f.xClose();
			}
		}
	} else {
		if (stricmp(p_szCode,"CITY")==0) {
			sprintf(p_szName,wtText(k_TXT_CITYBONUS_LONG),p_nBonus);
		} else if (stricmp(p_szCode,"FIELD")==0) {
			sprintf(p_szName,wtText(k_TXT_FIELDBONUS_LONG),p_nBonus);
		} else {
			sprintf(filename,"%s.STT",p_szCode);
			if (f.xOpen(filename,xk_MODE_READ,kPathTerrainSubtype)) {
				if (f.xRead(&tst,sizeof(tst)) == sizeof(tst)) {
					sprintf(p_szName,wtText(k_TXT_GENERALBONUS_LONG),p_nBonus,tst.szName);
				}
				f.xClose();
			}
		}
	}

	return;
}

static void applyPoisonAndDisease(FIGHTDATA *p_fd, xBOOL p_testOnly, xWORD *pnPoison, xWORD *pnDisease, xWORD *pnParalysis)
{
	#ifdef WARLORDS_3_DELUXE
	if (darklords101::applyConditions(*p_fd, p_testOnly != FALSE, *pnPoison, *pnDisease, *pnParalysis) &&
		(g.nThisPlayer == p_fd->bAttSide || g.nThisPlayer == p_fd->bDefSide))
		playFX(FX_BUZZ);
#else
	xWORD nChance,i,fGotOne = FALSE;

	*pnPoison = 0;
	*pnDisease = 0;
	*pnParalysis = 0;

	// Attacker Poison
	if (p_fd->bAttPoison) {
		nChance = p_fd->bAttPoison*POISON_DISEASE_CHANCE;

		for (i=0;i<p_fd->bDefNumber;i++) {
			if (!p_fd->Def[i].fImmunePoison && xDice(1,100,0) < nChance) {
				p_fd->Def[i].bStrength -= 1;
				if (p_fd->Def[i].bStrength <= 0) p_fd->Def[i].bStrength = 1;
				p_fd->Def[i].bOriginalStrength -= 1;
				if (p_fd->Def[i].bOriginalStrength <= 0) p_fd->Def[i].bOriginalStrength = 1;
				p_fd->Def[i].fPoisoned = TRUE;

				if (!p_testOnly) {
					g.Army[p_fd->Def[i].nArmy].bStrength -= 1;
					g.Army[p_fd->Def[i].nArmy].fPoison = TRUE;
					*pnPoison += 1;
					fGotOne = TRUE;
				}
			}
		}
	}

	// Attacker Disease
	if (p_fd->bAttDisease) {
		nChance = p_fd->bAttDisease*POISON_DISEASE_CHANCE;

		for (i=0;i<p_fd->bDefNumber;i++) {
			if (!p_fd->Def[i].fImmuneDisease && xDice(1,100,0) < nChance) {
				p_fd->Def[i].bHits -= 1;
				if (p_fd->Def[i].bHits <= 0) p_fd->Def[i].bHits = 1;
				p_fd->Def[i].bOriginalHits -= 1;
				if (p_fd->Def[i].bOriginalHits <= 0) p_fd->Def[i].bOriginalHits = 1;
				p_fd->Def[i].fDiseased = TRUE;

				if (!p_testOnly) {
					g.Army[p_fd->Def[i].nArmy].bHits -= 1;
					g.Army[p_fd->Def[i].nArmy].fDisease = TRUE;
					*pnDisease += 1;
					fGotOne = TRUE;
				}
			}
		}
	}

	// Attacker Paralysis
	if (p_fd->bAttParalysis) {
		xWORD nMove;

		nChance = p_fd->bAttParalysis*POISON_DISEASE_CHANCE;

		for (i=0;i<p_fd->bDefNumber;i++) {
			if (!p_fd->Def[i].fImmuneParalysis && xDice(1,100,0) < nChance) {

				p_fd->Def[i].fParalyzed = TRUE;

				if (!p_testOnly) {
					nMove = g.Army[p_fd->Def[i].nArmy].bMoveMax;
					nMove -= 3;
					if (nMove <= 6) nMove = 6;
					g.Army[p_fd->Def[i].nArmy].bMoveMax = (xBYTE) nMove;

					nMove = g.Army[p_fd->Def[i].nArmy].bMoveLeft;
					//nMove -= 3;
					nMove = 0;
					if (nMove <= 0) nMove = 0;
					g.Army[p_fd->Def[i].nArmy].bMoveLeft = (xBYTE) nMove;

					g.Army[p_fd->Def[i].nArmy].fParalyzed = TRUE;
					*pnParalysis += 1;
					fGotOne = TRUE;
				}
			}
		}
	}

	// Defender Poison
	if (p_fd->bDefPoison) {
		nChance = p_fd->bDefPoison*POISON_DISEASE_CHANCE;

		for (i=0;i<p_fd->bAttNumber;i++) {
			if (!p_fd->Att[i].fImmunePoison && xDice(1,100,0) < nChance) {
				p_fd->Att[i].fPoisoned = TRUE;
				p_fd->Att[i].bStrength -= 1;
				if (p_fd->Att[i].bStrength <= 0) p_fd->Att[i].bStrength = 1;
				p_fd->Att[i].bOriginalStrength -= 1;
				if (p_fd->Att[i].bOriginalStrength <= 0) p_fd->Att[i].bOriginalStrength = 1;

				if (!p_testOnly) {
					g.Army[p_fd->Att[i].nArmy].bStrength -= 1;
					g.Army[p_fd->Att[i].nArmy].fPoison = TRUE;
					fGotOne = TRUE;
				}
			}
		}
	}

	// Defender Disease
	if (p_fd->bDefDisease) {
		nChance = p_fd->bDefDisease*POISON_DISEASE_CHANCE;

		for (i=0;i<p_fd->bAttNumber;i++) {
			if (!p_fd->Att[i].fImmuneDisease && xDice(1,100,0) < nChance) {
				p_fd->Att[i].bHits -= 1;
				if (p_fd->Att[i].bHits <= 0) p_fd->Att[i].bHits = 1;
				p_fd->Att[i].bOriginalHits -= 1;
				if (p_fd->Att[i].bOriginalHits <= 0) p_fd->Att[i].bOriginalHits = 1;
				p_fd->Att[i].fDiseased = TRUE;

				if (!p_testOnly) {
					g.Army[p_fd->Att[i].nArmy].bHits -= 1;
					g.Army[p_fd->Att[i].nArmy].fDisease = TRUE;
					fGotOne = TRUE;
				}
			}
		}
	}

	// Defender Paralysis
	if (p_fd->bDefParalysis) {
		xWORD nMove;
		nChance = p_fd->bDefParalysis*POISON_DISEASE_CHANCE;

		for (i=0;i<p_fd->bAttNumber;i++) {
			if (!p_fd->Att[i].fImmuneParalysis && xDice(1,100,0) < nChance) {

				p_fd->Att[i].fParalyzed = TRUE;

				if (!p_testOnly) {

					nMove = g.Army[p_fd->Att[i].nArmy].bMoveMax;
					nMove -= 3;
					if (nMove <= 6) nMove = 6;
					g.Army[p_fd->Att[i].nArmy].bMoveMax = (xBYTE) nMove;

					nMove = g.Army[p_fd->Att[i].nArmy].bMoveLeft;
					//nMove -= 3;
					nMove = 0;
					if (nMove <= 0) nMove = 0;
					g.Army[p_fd->Att[i].nArmy].bMoveLeft = (xBYTE) nMove;

					g.Army[p_fd->Att[i].nArmy].fParalyzed = TRUE;
					fGotOne = TRUE;
				}
			}
		}
	}

	// Attacker Curse
	if (p_fd->bAttCurse) {
		nChance = p_fd->bAttCurse*POISON_DISEASE_CHANCE;

		for (i=0;i<p_fd->bDefNumber;i++) {
			if (!p_fd->Def[i].fImmuneCurse && xDice(1,100,0) < nChance) {

				if (p_fd->Def[i].fBlessed) {
					p_fd->Def[i].fBlessed = FALSE;
					p_fd->Def[i].bStrength -= 1;
					if (p_fd->Def[i].bStrength <= 0) p_fd->Def[i].bStrength = 1;
					p_fd->Def[i].bOriginalStrength -= 1;
					if (p_fd->Def[i].bOriginalStrength <= 0) p_fd->Def[i].bOriginalStrength = 1;
				}

				if (p_fd->Def[i].bMedals) {
					p_fd->Def[i].bMedals -= 1;
				}

				if (!p_testOnly) {

					if (g.Army[p_fd->Def[i].nArmy].fBless) {
						g.Army[p_fd->Def[i].nArmy].fBless = FALSE;
						g.Army[p_fd->Def[i].nArmy].bStrength = 0;
					}

					if (g.Army[p_fd->Def[i].nArmy].bMedals) {
						g.Army[p_fd->Def[i].nArmy].bMedals = 0;
					}

					fGotOne = TRUE;
				}
			}
		}
	}


	// Defender Curse
	if (p_fd->bDefCurse) {
		nChance = p_fd->bDefCurse*POISON_DISEASE_CHANCE;

		for (i=0;i<p_fd->bAttNumber;i++) {
			if (!p_fd->Att[i].fImmuneCurse && xDice(1,100,0) < nChance) {

				if (p_fd->Att[i].fBlessed) {
					p_fd->Att[i].fBlessed = FALSE;
					p_fd->Att[i].bStrength -= 1;
					if (p_fd->Att[i].bStrength <= 0) p_fd->Att[i].bStrength = 1;
					p_fd->Att[i].bOriginalStrength -= 1;
					if (p_fd->Att[i].bOriginalStrength <= 0) p_fd->Att[i].bOriginalStrength = 1;
				}

				if (p_fd->Att[i].bMedals) {
					p_fd->Att[i].bMedals = 0;
				}

				if (!p_testOnly) {

					if (g.Army[p_fd->Att[i].nArmy].fBless) {
						g.Army[p_fd->Att[i].nArmy].fBless = FALSE;
						g.Army[p_fd->Att[i].nArmy].bStrength -= 1;
					}

					if (g.Army[p_fd->Att[i].nArmy].bMedals) {
						g.Army[p_fd->Att[i].nArmy].bMedals = 0;
					}

					fGotOne = TRUE;
				}
			}
		}
	}


	if (fGotOne && !p_testOnly && (g.nThisPlayer == p_fd->bAttSide || g.nThisPlayer == p_fd->bDefSide)) {
		playFX(FX_BUZZ);
	}

#endif

	return;

}



