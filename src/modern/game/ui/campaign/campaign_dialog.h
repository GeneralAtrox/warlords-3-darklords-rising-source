// CAMPN.H
//
// Header for file CAMPN.CPP (V_CAMPN)
//

extern void openCampaignDialog(xWORD p_nCode);

#define CAMPAIGN_NEW     0
#define CAMPAIGN_BETWEEN 1
#define CAMPAIGN_END     2
#define CAMPAIGN_LOAD    3
#define CAMPAIGN_BRIEFING 4
#define CAMPAIGN_SUCCESS  5
#define CAMPAIGN_DEFEAT   6


extern void nextCampaignStage(void);

extern xBOOL readCampaignData(CAMPAIGN *pcmp);
extern xBOOL readRewardData(CAMPAIGN_REWARDS *prwd);
extern xBOOL load_campaign_options(xWORD p_nChapter);
extern xBOOL load_campaign_army_additions(void);

extern xBOOL human_dead_in_campaign(void);

// End of CAMPN.H
