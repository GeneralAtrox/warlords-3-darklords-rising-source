// comms.h

#define k_COMMCHUNK 200


enum {
	kCommNull = 300,
	kCommQuit,
	kCommVerifyGameData,
	kCommVerifyGameOkay,
	kCommSync,
	kCommDoneStartup,
	kCommNewGame,
	kCommSetupLevel,
	kCommSetupEnhance,
	kCommSetupName,
	kCommSetupBegin,
	kCommSetupDoneNetsave,
	kCommSetupReturn,
	kCommChunk,
	kCommWaitFlag,
	kCommEndTurn,
	kCommSetupNewShield,
	kCommCreateOptions,
	kCommSetupOptions,
	kCommSetupOptionId,
	kCommNextGroup,
	kCommQuitGroup,
	kCommDefendGroup,
	kCommNextGroupReply,
	kCommQuitGroupReply,
	kCommDefendGroupReply,
	kCommDeselect,
	kCommSelectGroup,
	kCommAddHero,
	kCommApplyGroups,
	kCommMovePath,
	kCommMove,
	kCommMoveDone,
	kCommMoveGroup,
	kCommResetMovement,
	kCommFightRequest,
	kCommFightDone,
	kCommAdjustGold,
	kCommAdjustMana,
	kCommProdArmy,
	kCommCityProduction,
	kCommSideProduction,
	kCommCityVector,
	kCommRaze,
	kCommSack,
	kCommPillage,
	kCommTakeItem,
	kCommDropItem,
	kCommApplyRuinResults,
	kCommHeroLevel,
	kCommBuyHeroAbility,
	kCommKillSide,
	kCommCastSpell,
	kCommApplyStackInfo,
	kCommTidyGroups,
	kCommUnitImprovements,
	kCommWaiting,
	kCommInitWaiting,
	kCommCloseWaiting,
	kCommDoneArmyPos,
	kCommAddArmyPos,
	kCommDelArmyPos,
	kCommSetupTimeLimit,
	kCommSetupDuration,
	kCommSetupVictoryConditions,
	kCommEndTurnRequest,
	kCommTurnSync,
	kCommTurnSyncDone,
	kCommBuyProduction,
	kCommVectorGroup,
	kCommSetQuest,
	kCommCancelQuest,
	kCommQuestReward,
	kCommSave,
	kCommLoad,
	kCommBuild,
	kCommRandomOpen,
	kCommRandomClose,
	kCommRandomStart,
	kCommRandomName,
	kCommRandomSeed,
	kCommRandomType,
	kCommRandomSize,
	kCommRandomCities,
	kCommRandomRuins,
	kCommRandomSites,
	kCommRandomIslands,
	kCommRandomProgress,
	kCommRandomView,
	kCommRandomMountains,
	kCommRandomRivers,
	kCommRandomForest,
	kCommRandomGameType,
	kCommRandomGameTypeSides,
	kCommExposeMap,
	kCommExposeRuin,
	kCommDeleteArmy,
	kCommRazeSite,
	kCommBuildSite,
	kCommAddMana,
	kCommCloseSpell,
	kCommAutoCloseSpells,
	kCommSellItem,
	kCommBuyItem,
	kCommSetupPGS,
	kCommDiplomacyOffer,
	kCommDiplomacyStanding,
	kCommBribe,
	kCommMedal,
	kCommDisband,
	kCommBailOutQuest,
	kCommResignComputerSide,
	kCommResignSide,
	kCommSetHuman,
	kCommSetNetPrefs,
	kCommNetsaveSettings,
	kCommLoadRequest,
	kCommLoadReply,
	kCommLoadChooseRequest,
	kCommLoadChooseReply,
	kCommLoadChoose,
	kCommLoadChooseCancel,
	kCommUpdateArmy,
	kCommUpdateCity,
	kCommDoneAI,
	kCommDoneAI2,
	kCommSyncAI,
	kCommSyncAI2,
	kCommChat,
	kCommSyncStartCombat,
	kCommSyncEndCombat,

	// These all affect common data (armies)
	kCommProdArmyReply,
	kCommAddHeroReply,
	kCommApplyRuinResultsReply,
	kCommAddArmyPosReply,
	kCommDelArmyPosReply,
	kCommQuestRewardReply,
	kCommCastSpellReply,
	kCommSideProductionReply,
	kCommDeleteArmyReply,
	kCommResignSideReply,

	kCommFightOrder,
	kCommTreachery,
	kCommSyschat,

	kCommVerscenCRC,
	kCommVerscenOkay,
	kCommVerscenCancel,

	kCommStandardSidesOnly,
	kCommVectorGroupToCity,
	kCommUpdateGroup,
	kCommDelArmy,

	kCommChangeTimeLimit,
	kCommNewHomeCity,

	kCommDebug0,
	kCommSetPercent,
	kCommRandomSurprise,
	kCommBuildReply,
	kCommBuildSiteReply,
	kCommDisbandReply,
	kCommTakeItemReply,
	kCommDropItemReply,
	kCommAdjustGoldReply,
	kCommBuyHeroAbilityReply,
	kCommRazeSiteReply,
	kCommRazeReply,
	kCommSackReply,
	kCommPillageReply,

	kCommNoEnhancements,
	kCommMoveDoneReply,

	kCommSyncdatCrc,
	kCommSyncdatCrcOK,
	kCommSyncdatCrcBad,
	kCommSyncdatClose,
	kCommSyncdatChunk,
	kCommSyncdatCheck,

	kCommSetBankruptcy,

	kCommExposeMapReply,
	kCommNewHomeCityReply,
	kCommSetBankruptcyReply,

	kCommSetQuestReply,
	kCommCancelQuestReply,
	kCommBailOutQuestReply,

	kCommObserve,
	kCommApplyGroupsReply,
	kCommSetupLevelReply,

	kCommInSetup,
	kCommAllInSetup,

	kComm101Additions,
	kCommEndTurnRequestReply,
	kCommSelectGroupReply,

	kCommTeleport,
	kCommTeleportReply,

	kCommHeroLevelReply,

	kCommChooseCapsRequest,
	kCommChooseCapsReply,
	kCommChooseCapsAI,
	kCommChooseCapsDone,
	kCommChooseCapsAllDone,

	kCommSetAsideQuest,
	kCommSetAsideQuestReply,

};

extern void dispatchGameNetworkMessage(xMESSAGE *p_msg);

extern void ccQuit(void);
extern void ccNewGame(void);
extern void ccVerifyGameData(char *str, xWORD cd);
extern void ccVerifyGameOkay(void);
extern void ccSetSideControlLevel(short p_side, short p_lvl);
extern void ccSetSideControlLevelReply(short p_orig, short p_side, short p_lvl);
extern void ccSetupEnhance(short p_side, short p_enh);
extern void ccSetSideName(short p_side, char *p_name);
extern void ccSetupNewShield(short p_side, char *p_s0,char *p_s1,char *p_s2);
extern void ccEndTurn(void);
extern void ccEndTurnRequest(xWORD p_nSide);
extern void ccEndTurnRequestReply(xWORD p_nSide, xWORD p_nId);
extern void ccSetPregeneratedSide(xWORD side, PREGENERATED_SIDE *p_pPGS);
extern void ccSetupOptions(OPTIONS *p_pOpt);
extern void ccSetupOptionId(short p_nOptId);
extern void ccSetupTimeLimit(short p_nTimeLimit);
extern void ccSetupDuration(short p_nType, short p_nData);
extern void ccSetupVictoryConditions(short p_nVic);
extern void ccSetupTimeLimit(short p_nTimeLimit);
extern void ccNextGroup(short p_side);
extern void ccQuitGroup(short p_side);
extern void ccDefendGroup(short p_side);
extern void ccNextGroupReply(short p_side);
extern void ccQuitGroupReply(short p_side);
extern void ccDefendGroupReply(short p_side);
extern void ccDeselectCurrentGroup(short p_side);
extern void ccSelectGroup(short p_side, short p_army);
extern void ccSelectGroupReply(short p_side, short p_army);
extern void ccAddHero(NEWHERO *p_nh);
extern void ccAddHeroReply(NEWHERO *p_nh);
extern void ccAssignArmiesToGroups(short p_side, short p_num, short p_armies[MAXGROUP], short p_groups[MAXGROUP], short p_army);
extern void ccAssignArmiesToGroupsReply(short p_side, short p_num, short p_armies[MAXGROUP], short p_groups[MAXGROUP], short p_army);
extern void ccMovePath(short p_side, short p_x, short p_y);
extern void ccStartSelectedGroupMovement(short p_side);
extern void ccMoveDone(short p_side, short p_code);
extern void ccMoveDoneReply(short p_side, short p_code);
extern void ccMoveGroup(short p_number, MOVECHUNK *p_data);
extern void ccResetMovement(short p_side);
extern void ccFightRequest(short p_side, short p_x, short p_y);
extern void ccFightDone(short p_side);
extern void ccAdjustGold(short p_side, short p_amount);
extern void ccAdjustGoldReply(short p_side, short p_amount);
extern void ccProdArmy(short p_city, short p_type, short p_num, short p_pay);
extern void ccProdArmyReply(short p_city, short p_type, short p_num, short p_pay);
extern void ccCityProduction(short p_city, short p_type);
extern void ccSideProduction(short p_side);
extern void ccSideProductionReply(short p_side);
extern void ccCityVector(short p_city, short p_dest);
extern void ccRaze(short p_city, short p_side, short p_ruinside);
extern void ccRazeSite(short p_site, short p_side);
extern void ccPillage(short p_city, short p_side);
extern void ccSack(short p_city, short p_side);
extern void ccRazeReply(short p_city, short p_side, short p_ruinside);
extern void ccRazeSiteReply(short p_site, short p_side);
extern void ccPillageReply(short p_city, short p_side);
extern void ccSackReply(short p_city, short p_side);
extern void ccTakeItem(short p_hero, short p_item);
extern void ccDropItem(short p_hero, short p_item, short p_x, short p_y);
extern void ccTakeItemReply(short p_hero, short p_item);
extern void ccDropItemReply(short p_hero, short p_item, short p_x, short p_y);
extern void ccApplyRuinResults(RUINSEARCH *p_rs);
extern void ccApplyRuinResultsReply(RUINSEARCH *p_rs);
extern void ccHeroLevel(short p_army, short p_level, short p_abilitypts);
extern void ccHeroLevelReply(short p_army, short p_level, short p_abilitypts);
extern void ccBuyHeroAbility(short p_army, short p_abil);
extern void ccBuyHeroAbilityReply(short p_army, short p_abil);
extern void ccKillSide(short p_side);
extern void ccResignComputerSide(short p_side, short p_winner);
extern void ccResignSide(short p_side, short p_opt);
extern void ccResignSideReply(short p_side, short p_opt);
extern void ccApplyStackInfo(STACKINFO *p_si);
extern void ccTidyGroups(short p_side);
extern void ccWaiting(short p_pcid);
extern void ccSetupBegin(void);
extern void ccSetupDoneNetsave(void);
extern void reopenStartingArmyPlacement(xWORD p_nStartHere);
extern void ccAddArmyPos(xWORD p_nSide, xWORD p_nType, xWORD p_nX, xWORD p_nY);
extern void ccAddArmyPosReply(xWORD p_nSide, xWORD p_nType, xWORD p_nX, xWORD p_nY);
extern void ccDelArmyPos(xWORD p_nSide, xWORD p_nX, xWORD p_nY);
extern void ccDelArmyPosReply(xWORD p_nSide, xWORD p_nX, xWORD p_nY);
extern void ccTurnSync(void);
extern void ccTurnSyncDone(void);
extern void ccBuyProduction(xWORD p_nCity, xWORD p_nSide, xWORD p_Army, xWORD p_nSlot, xWORD p_nEngy=0);
extern void ccVectorGroup(xWORD p_side);
extern void ccVectorGroupToCity(xWORD p_side, xWORD p_city);
extern void ccSetQuest(xWORD p_side, QUEST *p_quest);
extern void ccCancelQuest(xWORD p_side, xWORD p_nSuccess);
extern void ccQuestReward(xWORD p_army, QUEST_REWARD *p_qr);
extern void ccQuestRewardReply(xWORD p_army, QUEST_REWARD *p_qr);
extern void ccSave(char *szFile, xBOOL fBetween=FALSE);
extern void ccRequestCityConstruction(xWORD p_nCity, xWORD p_nLevel, xWORD p_nCost);
extern void ccBuildSite(xWORD p_nSite, xWORD p_nCost, xWORD p_nSide);
extern void ccConfirmCityConstruction(xWORD p_nCity, xWORD p_nLevel, xWORD p_nCost);
extern void ccBuildSiteReply(xWORD p_nSite, xWORD p_nCost, xWORD p_nSide);
extern void ccExposeMap(xWORD p_nSide, xWORD p_nX, xWORD p_nY, xWORD p_nW, xWORD p_nH);
extern void ccExposeMapReply(xWORD p_nSide, xWORD p_nX, xWORD p_nY, xWORD p_nW, xWORD p_nH);
extern void ccExposeRuin(xWORD p_nSide, xWORD p_nRuin, xBOOL p_fMessage, char *str);
extern void ccRequestArmyRemoval(xWORD p_nArmy);
extern void ccDeleteArmyReply(xWORD p_nArmy);
extern void ccAddMana(xWORD p_nSide, xWORD p_nMana, xWORD p_nPermanent);
extern void ccCastSpell(xWORD p_nArmy, SPELL *p_spell);
extern void ccCastSpellReply(xWORD p_nArmy, SPELLDATA *p_spell);
extern void ccDeactivateActiveSpell(xWORD p_nSpell);
extern void ccDeactivateSpellsToManaLimit(xWORD p_nSide, xWORD p_nMana);
extern void ccSellItem(xWORD p_nSide, xWORD p_nItem, xWORD p_nGold);
extern void ccBuyItem(xWORD p_nArmy, xWORD p_nItem, xWORD p_nGold);
extern void ccDisband(xWORD p_nArmy);
extern void ccDisbandReply(xWORD p_nArmy);
extern void ccLoad(char *szFile, xWORD nType);
extern void ccLoadRequest(char *szFile);
extern void ccLoadReply(xWORD ok);
extern void ccUpdateArmy(xWORD army, ARMY *parmy);
extern void ccUpdateCity(xWORD city, CITY *pcity);
extern void ccUpdateGroup(CURRENT *pgrp, xWORD side);

extern void ccRandomOpen(void);
extern void ccRandomClose(void);
extern void ccRandomStart(void);
extern void ccRandomName(char *szName);
extern void ccRandomSeed(xWORD nSeed);
extern void ccRandomType(xWORD nType);
extern void ccRandomSize(xWORD nSize);
extern void ccRandomCities(xWORD nCities);
extern void ccRandomRuins(xWORD nRuins);
extern void ccRandomSites(xWORD nSites);
extern void ccRandomIslands(xWORD nIslands);
extern void ccRandomProgress(xWORD nProgress);
extern void ccRandomView(xWORD nView);
extern void ccRandomMountains(xWORD nMntns);
extern void ccRandomRivers(xWORD nRivers);
extern void ccRandomForest(xWORD nForest);
extern void ccRandomGameType(xWORD nGameType);
extern void ccRandomGameTypeSides(xWORD nSide, xWORD nData);

extern void ccConfirmScenarioSelection(char *scen, xWORD rmap);
extern void ccDiplomacyOffer(xWORD side0, xWORD side1, xWORD offer);
extern void ccDiplomacyStanding(xWORD side0, xWORD side1, xWORD standing, xWORD fMessage=TRUE);
extern void ccBribe(xWORD side0, xWORD side1, xWORD gold);
extern void ccMedal(xWORD army);
extern void ccBailOutQuest(xWORD side);
extern void ccSetHuman(xWORD side, xWORD human);
extern void ccSetNetPrefs(NETPREFS *pnp);
extern void ccNetsaveSettings(char *name, xWORD turns);
extern void ccDoneAI(void);
extern void ccSignalSecondComputerTurnCompletion(void);
extern void ccSynchronizeBeforeComputerTurn(void);
extern void ccSynchronizeAfterComputerTurn(void);
extern void ccChat(xBYTE p_bFrom, xBOOL p_fTransmit[MAX_PLAYERS], char *p_szMessage);
extern void ccSyschat(char *message, char *name, xWORD from);
extern void ccStandardSidesOnly(xWORD on);
extern void ccNoEnhancements(xWORD on);
extern void ccBroadcastArmyRemoval(xWORD arm, xBOOL fDisbanded=FALSE);

extern void ccSyncStartCombat(void);
extern void ccSyncEndCombat(void);

extern void ccRequestSavedGameSide(xWORD id, xWORD side, xWORD type);
extern void ccReplyToSavedGameSideRequest(xWORD id, xWORD side, xWORD type);
extern void ccConfirmSavedGameSideAssignments(xBYTE bType[MAX_PLAYERS], xBYTE bPCid[MAX_PLAYERS]);
extern void ccCancelSavedGameSideSelection(void);

extern void ccFightOrder(xWORD side, xWORD order[15]);
extern void ccTreachery(xWORD side, xWORD victim);

extern void ccSendScenarioVerificationChecksum(xWORD gotit, xDWORD crc);
extern void ccAcceptScenarioVerification(void);
extern void ccCancelScenarioVerification(void);

extern void ccChangeTimeLimit(xWORD lim);
extern void ccNewHomeCity(xWORD side,xWORD city);
extern void ccNewHomeCityReply(xWORD side,xWORD city);

extern void ccUpdateComputerTurnProgress(xWORD perc, xWORD add=FALSE, xWORD maxperc=100);
extern void ccSendDebugMessage(char *str);
extern void ccRandomSurprise(xWORD on);

extern void ccSetBankruptcy(xWORD side, xWORD on);
extern void ccSetBankruptcyReply(xWORD side, xWORD on);

extern void ccSetQuestReply(xWORD p_side, QUEST *p_quest);
extern void ccCancelQuestReply(xWORD p_side, xWORD p_nSuccess);
extern void ccBailOutQuestReply(xWORD side);

extern void ccSetSideObserverMode(xWORD side, xWORD on);

extern void ccTeleport(xWORD side, xWORD city);
extern void ccTeleportReply(xWORD side, xWORD city);

extern void ccSetAsideQuest(xWORD side);
extern void ccSetAsideQuestReply(xWORD side);

extern void ccInSetup(xWORD id);
extern void ccAllInSetup(void);

extern void ccSendExtendedGameOptions(ADDITIONS_101 *p101);

extern void ccRequestStartingCapital(xWORD side, xWORD choice);
extern void ccReplyToStartingCapitalRequest(xWORD side, xWORD choice);
extern void ccSelectComputerStartingCapital(xWORD side, xWORD choice);
extern void ccFinishPlayerCapitalSelection(xWORD id);
extern void ccFinishAllCapitalSelections(void);

extern void ccSendGameStateChecksum(xWORD from, xDWORD crc, xWORD type);
extern void ccConfirmMatchingGameState(void);
extern void ccReportGameStateMismatch(xWORD num, xWORD *idlist);
extern void ccFinishGameStateSync(void);
extern void ccSendGameStateChunk(xWORD state, xWORD size, xWORD number, xBYTE *data);
extern void ccRequestGameStateChecksum(void);

#define  ccInitWaiting(me)      xSendData(kCommInitWaiting,&(me),sizeof(me))
#define  ccCloseWaiting()       xSendData(kCommCloseWaiting,NULL,0)

//#define ccDoneStartup(scn)  	xSendData(kCommDoneStartup,scn,9)
#define ccSetupReturn()      	xSendData(kCommSetupReturn,NULL,0)

typedef struct {
	xWORD state;
	short size;
	xWORD number;
	xBYTE data[256];
} tccSyncdatChunk;

typedef struct {
	xWORD from;
	xDWORD crc;
	xWORD type;
} tccSyncdatCrc;

typedef struct {
	char  version[32];
	short cd;
} tccVerifyGameData;

typedef struct {
	short rmap;
	char  scenario[16];
} tccDoneStartup;

typedef struct {
	short side;
	char  name[20];
} tccSetupName;

typedef struct {
	short code;
	short sender;
	short size;
	short id;
	short last;
	char  chunk[k_COMMCHUNK];
} tccChunk;
typedef struct {
	short side;
	char  shield[3][9];
} tccNewShield;
typedef struct {
	short side;
	short number;
	short armies[MAXGROUP];
	short groups[MAXGROUP];
	short army;
} tccApplyGroups;
typedef struct {
	short     number;
	MOVECHUNK data[MAX_PLAYERS];
} tccMoveGroup;
typedef struct {
	short     x;
	short     y;
	short     side;
	xUINT     seed;
} tccFightRequest;
typedef struct {
	short     side;
	QUEST     quest;
} tccSetQuest;
typedef struct {
	short		army;
	QUEST_REWARD reward;
} tccQuestReward;
typedef struct {
	char  file[40];
	xBOOL between;
} tccSave;
typedef struct {
	char  file[40];
	xWORD type;
} tccLoad;
typedef struct {
	xWORD side;
	xWORD ruin;
	xBOOL message;
	char  str[64];
} tccExposeRuin;
typedef struct {
	xWORD army;
	SPELLDATA spelldata;
} tccCastSpell;
typedef struct {
	xWORD side;
	PREGENERATED_SIDE pgs;
} tccSetupPGS;
typedef struct {
	xWORD turns;
	char  name[40];
} tccNetsaveSettings;
typedef struct {
	xBYTE type[MAX_PLAYERS];
	xBYTE pcid[MAX_PLAYERS];
} tccLoadChoose;
typedef struct {
	xWORD id;
	ARMY army;
} tccUpdateArmy;
typedef struct {
	xWORD id;
	CITY city;
} tccUpdateCity;
typedef struct {
	xWORD from;
	xBOOL transmit[MAX_PLAYERS];
	char  message[64];
} tccChat;
typedef struct {
	xWORD side;
	xWORD order[15];
} tccFightOrder;
typedef struct {
	xWORD gotit;
	xDWORD crc;
} tccVerscenCRC;
typedef struct {
	xWORD from;
	char  message[64];
	char  name[40];
} tccSyschat;
typedef struct {
	xWORD side;
	CURRENT_DATA  cd;
} tccUpdateGroup;
