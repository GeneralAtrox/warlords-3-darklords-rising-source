// SYNCDAT.H
//
// Header for file SYNCDAT.CPP (V_SYNCDAT)
//

extern void openSyncDataDialog(void);

extern void handlePeerGameStateChecksum(xWORD from, xDWORD crc, xWORD type);
extern void handleMatchingGameStateChecksums(void);
extern void handleMismatchedGameStateChecksums(xWORD num, xWORD *idlist);
extern void closeGameStateSyncDialog(void);
extern void receiveGameStateSyncChunk(xWORD state, xWORD size, xWORD number, xBYTE *data);
extern void handleGameStateSyncPlayerDropout(xWORD p_nFrom);

extern xDWORD computeGameStateSyncChecksum(void);

#define SDSTATE_IDLE -1
#define SDSTATE_ARMY  0
#define SDSTATE_CITY  1
#define SDSTATE_HERO  2
#define SDSTATE_QUEST 3
#define SDSTATE_SITE  4
#define SDSTATE_RUIN  5
#define SDSTATE_PLAYER 6
#define SDSTATE_ITEM  7
#define SDSTATE_CURRENTSPELL 8

#define SYNCDAT_NULL	  -1
#define SYNCDAT_STARTTURN 0
#define SYNCDAT_ENDTURN   1
#define SYNCDAT_MIDTURN   2

// End of SYNCDAT.H
