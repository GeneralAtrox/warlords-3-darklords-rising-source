// CHAT.H
//
// Header for file CHAT.CPP (V_CHAT)
//

#define MAX_CHAT 9
#define MAX_CHAT_STRING 64


extern void openChat(void);

extern void initChat(void);
extern void msgChat(xBYTE p_bFrom, xBOOL p_fTransmit[MAX_PLAYERS], char *p_szMessage);

extern void sendChatMessage(char *msg);

// End of CHAT.H
