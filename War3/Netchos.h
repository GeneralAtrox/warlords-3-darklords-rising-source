// NETCHOS.H
//
// Header for file NETCHOS.CPP (V_NETCHOS)
//

extern void openNetchos(void);

extern void msgLoadChooseRequest(xWORD id, xWORD side, xWORD type);
extern void msgLoadChooseReply(xWORD id, xWORD side, xWORD type);
extern void msgLoadChoose(xBYTE bType[MAX_PLAYERS], xBYTE bPCid[MAX_PLAYERS]);
extern void msgLoadChooseDropout(xWORD p_nFrom);
extern void msgLoadChooseCancel(void);

// End of NETCHOS.H
