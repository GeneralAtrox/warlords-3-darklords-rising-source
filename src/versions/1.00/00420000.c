/* Ghidra decompiler listing, Darklords Rising 1.00. Function names and types may be inferred. See functions.tsv. */
/* 00420060 | compiler_startup_gTurn | decompiled */
void compiler_startup_gTurn(void)

{
  compiler_initialize_gTurn();
  compiler_register_cleanup_gTurn();
  return;
}

/* 00420070 | compiler_initialize_gTurn | decompiled */
void compiler_initialize_gTurn(void)

{
  cTurn_ctor();
  return;
}

/* 00420080 | compiler_register_cleanup_gTurn | decompiled */
void compiler_register_cleanup_gTurn(void)

{
  _atexit(compiler_cleanup_gTurn);
  return;
}

/* 00420090 | compiler_cleanup_gTurn | decompiled */
void compiler_cleanup_gTurn(void)

{
  return;
}

/* 004200a0 | cTurn_ctor | decompiled */
undefined1 * __fastcall cTurn_ctor(undefined1 *param_1)

{
  *param_1 = 0;
  return param_1;
}

/* 004200c0 | cTurn_Init | decompiled */
undefined4 __fastcall cTurn_Init(undefined1 *param_1)

{
  int iVar1;
  DWORD DVar2;
  short sVar3;
  
  *param_1 = 1;
  cTurn_DirtyShields();
  *(undefined2 *)(param_1 + 0x2e) = 0xffff;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 0x2a) = 0xffff;
  param_1[0x32] = 0;
  *(undefined2 *)(param_1 + 0x28) = 0xffff;
  param_1[0x33] = 1;
  *(undefined2 *)(param_1 + 0x26) = 0xffff;
  *(undefined4 *)(param_1 + 0x4c) = 0xffffffff;
  *(undefined2 *)(param_1 + 0x30) = 1;
  *(undefined4 *)(param_1 + 0x50) = 0xffffffff;
  *(undefined2 *)(param_1 + 0x54) = 0xffff;
  if (0 < DAT_005592c8) {
    if (DAT_005592c6 == 1) {
      iVar1 = (int)DAT_005592c8;
      DVar2 = xcTimer_xGetTimer();
      *(DWORD *)(param_1 + 0x50) = DVar2;
      *(int *)(param_1 + 0x4c) = iVar1 * 600000 + *(int *)(param_1 + 0x50);
    }
    else {
      *(short *)(param_1 + 0x54) = DAT_005592c8;
    }
  }
  DAT_00530160 = 0xffff;
  cTurn_Recalculate();
  cTurn_CopyNext();
  cTurn_Recalculate();
  cTurn_CalculateNext();
  sVar3 = 0;
  DAT_00558f98 = -1;
  if (0 < *(short *)(param_1 + 0x12)) {
    do {
      if ((&DAT_0052f08a)[*(short *)(param_1 + sVar3 * 2 + 2) * 0xfc] == -1) {
        DAT_00558f98 = *(short *)(param_1 + sVar3 * 2 + 2);
        break;
      }
      sVar3 = sVar3 + 1;
    } while (sVar3 < *(short *)(param_1 + 0x12));
  }
  if (DAT_00558f98 < 0) {
    DAT_00558f98 = *(short *)(param_1 + 2);
  }
  return 1;
}

/* 004201e0 | cTurn_Save | decompiled */
undefined4 __fastcall cTurn_Save(char *param_1)

{
  if (*param_1 == '\0') {
    return 0;
  }
  xcFile_xWrite(param_1,1);
  xcFile_xWrite(param_1 + 1,1);
  xcFile_xWrite(param_1 + 2,0x10);
  xcFile_xWrite(param_1 + 0x12,2);
  xcFile_xWrite(param_1 + 0x14,0x10);
  xcFile_xWrite(param_1 + 0x24,2);
  xcFile_xWrite(param_1 + 0x26,2);
  xcFile_xWrite(param_1 + 0x28,2);
  xcFile_xWrite(param_1 + 0x2a,2);
  xcFile_xWrite(param_1 + 0x2c,2);
  xcFile_xWrite(param_1 + 0x2e,2);
  xcFile_xWrite(param_1 + 0x30,2);
  xcFile_xWrite(param_1 + 0x32,1);
  xcFile_xWrite(param_1 + 0x33,1);
  xcFile_xWrite(param_1 + 0x4c,4);
  xcFile_xWrite(param_1 + 0x50,4);
  xcFile_xWrite(param_1 + 0x54,2);
  return 1;
}

/* 004202e0 | cTurn_Load | decompiled */
undefined4 __fastcall cTurn_Load(char *param_1)

{
  int *piVar1;
  DWORD *pDVar2;
  DWORD DVar3;
  int iVar4;
  DWORD DVar5;
  
  if (*param_1 == '\0') {
    *param_1 = '\x01';
  }
  xcFile_xRead(param_1,1);
  xcFile_xRead(param_1 + 1,1);
  xcFile_xRead(param_1 + 2,0x10);
  xcFile_xRead(param_1 + 0x12,2);
  xcFile_xRead(param_1 + 0x14,0x10);
  xcFile_xRead(param_1 + 0x24,2);
  xcFile_xRead(param_1 + 0x26,2);
  xcFile_xRead(param_1 + 0x28,2);
  xcFile_xRead(param_1 + 0x2a,2);
  xcFile_xRead(param_1 + 0x2c,2);
  xcFile_xRead(param_1 + 0x2e,2);
  xcFile_xRead(param_1 + 0x30,2);
  xcFile_xRead(param_1 + 0x32,1);
  piVar1 = (int *)(param_1 + 0x4c);
  xcFile_xRead(param_1 + 0x33,1);
  pDVar2 = (DWORD *)(param_1 + 0x50);
  xcFile_xRead(piVar1,4);
  xcFile_xRead(pDVar2,4);
  xcFile_xRead(param_1 + 0x54,2);
  DVar3 = *pDVar2;
  if ((DVar3 != 0xffffffff) && (iVar4 = *piVar1, iVar4 != -1)) {
    DVar5 = xcTimer_xGetTimer();
    *pDVar2 = DVar5;
    *piVar1 = DVar5 + (iVar4 - DVar3);
  }
  cTurn_DirtyShields();
  return 1;
}

/* 00420400 | cTurn_GetCurrentPlayer | decompiled */
undefined2 __fastcall cTurn_GetCurrentPlayer(int param_1)

{
  return *(undefined2 *)(param_1 + 0x2a);
}

/* 00420410 | cTurn_GetCurrentTurn | decompiled */
undefined2 __fastcall cTurn_GetCurrentTurn(int param_1)

{
  return *(undefined2 *)(param_1 + 0x30);
}

/* 00420420 | cTurn_NetFix | decompiled */
void __thiscall cTurn_NetFix(int param_1,short param_2)

{
  if (-1 < param_2) {
    *(short *)(param_1 + 0x2a) = param_2;
  }
  cTurn_Recalculate();
  cTurn_CalculateNext();
  calculateTurnType();
  if (-1 < param_2) {
    *(short *)(param_1 + 0x2a) = param_2;
    DAT_00530160 = param_2;
    DAT_00558f98 = param_2;
  }
  return;
}

/* 00420470 | cTurn_ReSortTurnOrder | decompiled */
void __thiscall cTurn_ReSortTurnOrder(int param_1,char param_2)

{
  int iVar1;
  short sVar2;
  
  cTurn_Recalculate();
  if (param_2 != '\0') {
    sVar2 = 0;
    do {
      iVar1 = param_1 + sVar2 * 2;
      *(short *)(iVar1 + 2) = *(short *)(iVar1 + 0x14);
      if (*(short *)(param_1 + 0x2a) == *(short *)(iVar1 + 0x14)) {
        *(short *)(param_1 + 0x28) = sVar2;
      }
      if (*(short *)(iVar1 + 0x14) == *(short *)(param_1 + 0x2c)) {
        *(short *)(param_1 + 0x26) = sVar2;
      }
      sVar2 = sVar2 + 1;
    } while (sVar2 < 8);
    cTurn_CalculateNext();
  }
  return;
}

/* 004204c0 | cTurn_Recalculate | decompiled */
void __fastcall cTurn_Recalculate(int param_1)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  short sVar4;
  int iVar5;
  short sVar6;
  short sVar7;
  short local_6;
  
  sVar6 = 0;
  sVar7 = 0;
  do {
    if ((&DAT_0052efa9)[sVar7 * 0x1f8] != '\0') {
      iVar5 = (int)sVar6;
      sVar6 = sVar6 + 1;
      *(short *)(param_1 + 0x14 + iVar5 * 2) = sVar7;
    }
    sVar7 = sVar7 + 1;
    sVar4 = sVar6;
  } while (sVar7 < 8);
  for (; sVar4 < 8; sVar4 = sVar4 + 1) {
    *(undefined2 *)(param_1 + 0x14 + sVar4 * 2) = 0xffff;
  }
  *(short *)(param_1 + 0x24) = sVar6;
  if (((DAT_00534804._3_1_ & 2) != 0) && (sVar6 = xCommPlayerNumber(), sVar6 == 1)) {
    sVar6 = 0x14;
    do {
      sVar7 = xDice(1,*(undefined2 *)(param_1 + 0x24),0xffffffff);
      sVar4 = xDice(1,*(undefined2 *)(param_1 + 0x24),0xffffffff);
      puVar1 = (undefined2 *)(param_1 + 0x14 + sVar7 * 2);
      uVar3 = *puVar1;
      puVar2 = (undefined2 *)(param_1 + 0x14 + sVar4 * 2);
      sVar6 = sVar6 + -1;
      *puVar1 = *puVar2;
      *puVar2 = uVar3;
    } while (sVar6 != 0);
  }
  sVar6 = xCommPlayerNumber();
  if ((1 < sVar6) && (local_6 = 1, sVar6 = local_6, 1 < *(short *)(param_1 + 0x24))) {
joined_r0x0042059c:
    do {
      if (0 < sVar6) {
        sVar7 = *(short *)(param_1 + 0x14 + sVar6 * 2);
        iVar5 = param_1 + sVar6 * 2;
        sVar4 = *(short *)(iVar5 + 0x12);
        if (((&DAT_0052f08a)[sVar7 * 0xfc] == -1) &&
           (((&DAT_0052f08a)[sVar4 * 0xfc] != -1 ||
            (((&DAT_0052f08a)[sVar4 * 0xfc] == -1 && (sVar7 < sVar4)))))) {
          *(short *)(iVar5 + 0x14) = sVar4;
          *(short *)(iVar5 + 0x12) = sVar7;
          sVar6 = sVar6 + -1;
          goto joined_r0x0042059c;
        }
      }
      sVar6 = local_6 + 1;
      local_6 = sVar6;
    } while (sVar6 < *(short *)(param_1 + 0x24));
  }
  return;
}

/* 00420630 | cTurn_CopyNext | decompiled */
void __fastcall cTurn_CopyNext(int param_1)

{
  int iVar1;
  short sVar2;
  
  sVar2 = 0;
  do {
    iVar1 = (int)sVar2;
    sVar2 = sVar2 + 1;
    iVar1 = param_1 + iVar1 * 2;
    *(undefined2 *)(iVar1 + 2) = *(undefined2 *)(iVar1 + 0x14);
  } while (sVar2 < 8);
  *(undefined2 *)(param_1 + 0x12) = *(undefined2 *)(param_1 + 0x24);
  return;
}

/* 00420660 | cTurn_CalculateNext | decompiled */
/* WARNING: Removing unreachable block (ram,0x004209ac) */

void __fastcall cTurn_CalculateNext(int param_1)

{
  short sVar1;
  undefined2 uVar2;
  bool bVar3;
  short sVar4;
  ushort uVar5;
  int iVar6;
  short sVar7;
  int iVar8;
  
  sVar7 = *(short *)(param_1 + 0x28) + 1;
  if (sVar7 < *(short *)(param_1 + 0x12)) {
    *(undefined1 *)(param_1 + 0x32) = 0;
    iVar8 = param_1 + 2;
  }
  else {
    sVar7 = 0;
    iVar8 = param_1 + 0x14;
    *(undefined1 *)(param_1 + 0x32) = 1;
  }
  *(undefined2 *)(param_1 + 0x2c) = *(undefined2 *)(iVar8 + sVar7 * 2);
  *(short *)(param_1 + 0x26) = sVar7;
  sVar7 = xCommPlayerNumber();
  if (sVar7 < 2) {
    *(undefined1 *)(param_1 + 0x33) = 0;
  }
  else {
    sVar7 = 0;
    *(undefined1 *)(param_1 + 0x33) = 0;
    if (*(short *)(param_1 + 0x2a) == -1) {
      sVar4 = cTurn_GetCurrentTurn();
      if (1 < sVar4) {
        bVar3 = false;
        if (0 < *(short *)(param_1 + 0x12)) {
          do {
            sVar4 = *(short *)(iVar8 + sVar7 * 2);
            if ((-1 < sVar4) && ((&DAT_0052f08a)[sVar4 * 0xfc] != -1)) {
              bVar3 = true;
              *(undefined2 *)(param_1 + 0x2c) = *(undefined2 *)(iVar8 + sVar7 * 2);
              *(short *)(param_1 + 0x26) = sVar7;
              break;
            }
            sVar7 = sVar7 + 1;
          } while (sVar7 < *(short *)(param_1 + 0x12));
        }
        if (!bVar3) {
          *(undefined1 *)(param_1 + 0x32) = 1;
          *(undefined2 *)(param_1 + 0x2c) = 0xffff;
          *(undefined2 *)(param_1 + 0x26) = 0;
        }
        *(undefined1 *)(param_1 + 0x33) = 1;
        return;
      }
      sVar7 = 0;
      bVar3 = false;
      if (0 < *(short *)(param_1 + 0x12)) {
        do {
          iVar6 = (int)*(short *)(iVar8 + sVar7 * 2);
          if (((&DAT_0052f08a)[iVar6 * 0xfc] == -1) &&
             (uVar5 = xCommMyNumber(), uVar5 == (byte)(&DAT_0052efab)[iVar6 * 0x1f8])) {
            bVar3 = true;
            *(undefined2 *)(param_1 + 0x2c) = *(undefined2 *)(iVar8 + sVar7 * 2);
            *(short *)(param_1 + 0x26) = sVar7;
            break;
          }
          sVar7 = sVar7 + 1;
        } while (sVar7 < *(short *)(param_1 + 0x12));
      }
      if (!bVar3) {
        *(undefined1 *)(param_1 + 0x33) = 1;
        return;
      }
    }
    else if ((&DAT_0052f08a)[*(short *)(param_1 + 0x2a) * 0xfc] == -1) {
      sVar7 = *(short *)(param_1 + 0x12);
      sVar4 = 0;
      bVar3 = false;
      if (0 < sVar7) {
        do {
          sVar1 = *(short *)(iVar8 + sVar4 * 2);
          if ((-1 < sVar1) && ((&DAT_0052f08a)[sVar1 * 0xfc] != -1)) {
            bVar3 = true;
            *(undefined2 *)(param_1 + 0x2c) = *(undefined2 *)(iVar8 + sVar4 * 2);
            *(short *)(param_1 + 0x26) = sVar4;
            break;
          }
          sVar4 = sVar4 + 1;
        } while (sVar4 < sVar7);
      }
      sVar4 = 0;
      if (!bVar3) {
        iVar8 = param_1 + 0x14;
        bVar3 = false;
        if (0 < sVar7) {
          do {
            sVar7 = *(short *)(iVar8 + sVar4 * 2);
            if (((-1 < sVar7) && ((&DAT_0052f08a)[sVar7 * 0xfc] == -1)) &&
               (uVar5 = xCommMyNumber(), uVar5 == (byte)(&DAT_0052efab)[sVar7 * 0x1f8])) {
              bVar3 = true;
              uVar2 = *(undefined2 *)(iVar8 + sVar4 * 2);
              *(undefined1 *)(param_1 + 0x32) = 1;
              *(undefined2 *)(param_1 + 0x2c) = uVar2;
              *(short *)(param_1 + 0x26) = sVar4;
              break;
            }
            sVar4 = sVar4 + 1;
          } while (sVar4 < *(short *)(param_1 + 0x12));
        }
      }
      if (!bVar3) {
        sVar4 = 0;
        sVar7 = *(short *)(param_1 + 0x12);
        if (0 < sVar7) {
          do {
            sVar1 = *(short *)(iVar8 + sVar4 * 2);
            if (((0 < sVar1) && ((&DAT_0052f08a)[sVar1 * 0xfc] != -1)) &&
               ((&DAT_0052efa9)[sVar1 * 0x1f8] != '\0')) break;
            sVar4 = sVar4 + 1;
          } while (sVar4 < sVar7);
        }
        if (sVar7 <= sVar4) {
          *(undefined2 *)(param_1 + 0x2c) = 0xffff;
          *(undefined2 *)(param_1 + 0x26) = 0;
        }
      }
      if (!bVar3) {
        *(undefined1 *)(param_1 + 0x33) = 1;
        return;
      }
    }
    else {
      sVar7 = 0;
      if ((*(short *)(param_1 + 0x2c) < 0) ||
         ((&DAT_0052f08a)[*(short *)(param_1 + 0x2c) * 0xfc] != -1)) {
        *(undefined1 *)(param_1 + 0x33) = 0;
        return;
      }
      bVar3 = false;
      if (0 < *(short *)(param_1 + 0x12)) {
        do {
          iVar6 = (int)*(short *)(iVar8 + sVar7 * 2);
          if (((&DAT_0052f08a)[iVar6 * 0xfc] == -1) &&
             (uVar5 = xCommMyNumber(), uVar5 == (byte)(&DAT_0052efab)[iVar6 * 0x1f8])) {
            bVar3 = true;
            *(undefined2 *)(param_1 + 0x2c) = *(undefined2 *)(iVar8 + sVar7 * 2);
            *(short *)(param_1 + 0x26) = sVar7;
            break;
          }
          sVar7 = sVar7 + 1;
        } while (sVar7 < *(short *)(param_1 + 0x12));
      }
      if (!bVar3) {
        *(undefined2 *)(param_1 + 0x2c) = 0xffff;
        *(undefined2 *)(param_1 + 0x26) = 0;
      }
    }
  }
  return;
}

/* 004209d0 | cTurn_DirtyShields | decompiled */
void __fastcall cTurn_DirtyShields(int param_1)

{
  short sVar1;
  int iVar2;
  
  sVar1 = 0;
  do {
    iVar2 = (int)sVar1;
    sVar1 = sVar1 + 1;
    *(undefined2 *)(param_1 + 0x34 + iVar2 * 2) = 0xffff;
    *(undefined1 *)(iVar2 + 0x44 + param_1) = 0;
  } while (sVar1 < 8);
  return;
}

/* 00420a00 | cTurn_DrawShields | decompiled */
void __thiscall cTurn_DrawShields(int param_1,short param_2,short param_3,int param_4)

{
  short sVar1;
  short sVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  undefined4 uVar8;
  short local_32;
  short local_30;
  char local_20 [32];
  
  iVar3 = xcDisplay_xGetCurrentView();
  if (iVar3 == 10) {
    local_32 = 0;
    local_30 = param_2;
    do {
      iVar3 = (int)local_32;
      sVar1 = *(short *)(param_1 + 2 + iVar3 * 2);
      bVar7 = *(short *)(param_1 + 0x2a) == sVar1;
      sVar4 = (sVar1 % 3) * 0x35 + 0x21;
      sVar2 = (sVar1 / 3) * 0x25 + 1;
      if (param_4 == 0) {
        if (DAT_004f9138 == 0x280) {
          uVar8 = 0x5a;
        }
        else if (DAT_004f9138 == 800) {
          uVar8 = 0x94;
        }
        else {
          if (DAT_004f9138 != 0x400) goto LAB_00420af6;
          uVar8 = 0x98;
        }
        xBlitScr(uVar8,(int)local_30,(int)param_3,0xd,0x10,(int)local_30,(int)param_3);
      }
LAB_00420af6:
      if (-1 < sVar1) {
        iVar5 = (int)param_3;
        iVar6 = (int)local_30;
        if (param_4 == 0) {
          xTransScr(7,(int)sVar4,(int)sVar2,0xb,0xe);
          if (bVar7) {
            xDrawRect_int_int_int_int_short(iVar6,iVar5,0xd,0x10,0xf);
          }
        }
        else {
          xTrans(7,(int)sVar4,(int)sVar2,0xb,0xe,param_4,iVar6 + 1,iVar5 + 1);
          if (bVar7) {
            xDrawRectBM_long_int_int_int_int_short(param_4,iVar6,iVar5,0xd,0x10,0xf);
          }
        }
      }
      local_32 = local_32 + 1;
      *(short *)(param_1 + iVar3 * 2 + 0x34) = sVar1;
      local_30 = local_30 + 0xd;
      *(bool *)(param_1 + 0x44 + iVar3) = bVar7;
    } while (local_32 < 8);
    sprintf(local_20,&DAT_004f2090,(int)*(short *)(param_1 + 0x30));
    xSetFont(1,10,0,0,0);
    if (param_4 == 0) {
      xStringR(param_2 + 0x80,param_3 + 1);
      return;
    }
    xStringRBM(param_4,param_2 + 0x80,param_3 + 1,local_20);
  }
  return;
}

/* 00420c40 | cTurn_NextTurn | decompiled */
void __fastcall cTurn_NextTurn(int param_1)

{
  if (-1 < *(short *)(param_1 + 0x2a)) {
    if (*(char *)(param_1 + 0x32) == '\0') goto LAB_00420c76;
    turnUpdateHistory();
  }
  if (*(char *)(param_1 + 0x32) != '\0') {
    cTurn_CopyNext();
    cTurn_Recalculate();
    *(undefined1 *)(param_1 + 0x32) = 0;
    *(short *)(param_1 + 0x30) = *(short *)(param_1 + 0x30) + 1;
    doNeutralProduction();
  }
LAB_00420c76:
  *(undefined2 *)(param_1 + 0x2e) = *(undefined2 *)(param_1 + 0x2a);
  *(undefined2 *)(param_1 + 0x2a) = *(undefined2 *)(param_1 + 0x2c);
  *(undefined2 *)(param_1 + 0x28) = *(undefined2 *)(param_1 + 0x26);
  cTurn_CalculateNext();
  return;
}

/* 00420ca0 | cTurn_GetLock | decompiled */
undefined1 __fastcall cTurn_GetLock(int param_1)

{
  return *(undefined1 *)(param_1 + 0x33);
}

/* 00420cb0 | cTurn_SetLock | decompiled */
void __thiscall cTurn_SetLock(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x33) = param_2;
  return;
}

/* 00420cc0 | cTurn_CheckWinners | decompiled */
undefined4 cTurn_CheckWinners(void)

{
  short sVar1;
  bool bVar2;
  short sVar3;
  ushort uVar4;
  DWORD DVar5;
  undefined4 uVar6;
  int iVar7;
  short sVar8;
  uint unaff_EBP;
  short sVar9;
  int iVar10;
  uint uVar11;
  short asStackY_10010 [32744];
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 local_10;
  
  sVar8 = 0;
  bVar2 = false;
  sVar3 = xCommPlayerNumber();
  uVar11 = unaff_EBP & 0xffff0000;
  if (1 < sVar3) {
    sVar3 = 0;
    do {
      iVar7 = sVar3 * 0x1f8;
      if ((((&DAT_0052efa8)[iVar7] != '\0') && ((&DAT_0052efa9)[iVar7] == '\0')) &&
         ((&DAT_0052f08a)[sVar3 * 0xfc] == -1)) {
        uVar4 = xCommMyNumber();
        if (uVar4 == (byte)(&DAT_0052efab)[iVar7]) {
          bVar2 = true;
        }
      }
      sVar3 = sVar3 + 1;
    } while (sVar3 < 8);
  }
  if ((DAT_00558bd6 != '\0') && (!bVar2)) {
    return 0;
  }
  DVar5 = xcTimer_xGetTimer();
  *(DWORD *)(local_10 + 0x50) = DVar5;
  sVar3 = cTurn_GameElapsed();
  if (sVar3 != 0) {
    DAT_00558bd5 = 1;
    return 1;
  }
  sVar9 = 0;
  recalcNumCities();
  sVar3 = 0;
  do {
    iVar7 = sVar3 * 0x1f8;
    if ((&DAT_0052efa8)[iVar7] != '\0') {
      if ((&DAT_0052efa9)[iVar7] != '\0') {
        iVar10 = (int)sVar9;
        sVar9 = sVar9 + 1;
        sVar1 = (&DAT_0052f08a)[sVar3 * 0xfc];
        *(short *)((int)&local_10 + iVar10 * 2) = sVar3;
        if (sVar1 == -1) {
          uVar11 = CONCAT22((short)(uVar11 >> 0x10),(short)uVar11 + 1);
        }
      }
      if ((&DAT_0052efa8)[iVar7] != '\0') {
        sVar8 = sVar8 + 1;
      }
    }
    sVar3 = sVar3 + 1;
  } while (sVar3 < 8);
  if (sVar9 < 1) {
    uVar16 = 0;
    uVar15 = 0;
    uVar14 = 0;
    uVar13 = 0;
    uVar12 = 0;
    uVar6 = xcText_xGet(0xdc,0);
    openMessage(uVar6,uVar12,uVar13,uVar14,uVar15,uVar16);
    DAT_00558bd4 = 1;
    DAT_00558bd6 = 1;
    sVar3 = xCommMyNumber();
    if (sVar3 == 0) {
      ccNewGame();
    }
    return 1;
  }
  sVar3 = xCommPlayerNumber();
  if ((1 < sVar3) && ((short)uVar11 < 1)) {
    iVar7 = xcDisplay_xGetCurrentView();
    if (iVar7 != 0x2e) {
      DAT_00558bd5 = 1;
    }
    return 0;
  }
  if (sVar9 == 1) {
    if (DAT_005302a2 / 2 <= (short)(&DAT_0052ef98)[(short)local_10]) {
      uVar14 = 0xffffffff;
      DAT_00558bd5 = 1;
      uVar13 = 0xffffffff;
      uVar12 = 0xffffffff;
      uVar6 = xcText_xGet(0xdd,0);
      addEventRecord(0x12,local_10,0,uVar6,uVar12,uVar13,uVar14);
      uVar13 = 0xffffffff;
      uVar12 = 0xffffffff;
      uVar6 = xcText_xGet(0xdd,0);
      cMessageArea_AddMessage(0x11,local_10,0,uVar6,uVar12,uVar13);
      return 0;
    }
    if (sVar8 < 2) {
      return 0;
    }
  }
  sVar3 = 0;
  bVar2 = false;
  if (0 < sVar9) {
    bVar2 = false;
    if (sVar9 < 1) goto LAB_00420f24;
    do {
      do {
        if (sVar3 != 0) {
          uVar11 = (uint)(short)local_10;
          if ((&DAT_005572c4)[uVar11 * 0x38 + (int)*(short *)((int)&local_10 + sVar3 * 2)] != '\0')
          {
            bVar2 = true;
          }
        }
        sVar3 = sVar3 + 1;
      } while (sVar3 < sVar9);
LAB_00420f24:
      sVar3 = sVar3 + 1;
    } while (sVar3 < sVar9);
  }
  if (!bVar2) {
    DAT_00558bd5 = 1;
    sVar3 = 0;
    if (0 < sVar9) {
      uVar6 = CONCAT22((short)(-(uint)(sVar9 == 1) >> 0x10),(short)-(uint)(sVar9 == 1) + 1);
      do {
        uVar15 = 0xffffffff;
        iVar7 = (int)sVar3;
        sVar3 = sVar3 + 1;
        uVar14 = 0xffffffff;
        uVar11 = CONCAT22((short)(uVar11 >> 0x10),*(undefined2 *)((int)&local_10 + iVar7 * 2));
        uVar13 = 0xffffffff;
        uVar12 = xcText_xGet(0xdd,uVar6);
        addEventRecord(0x12,uVar11,0,uVar12,uVar13,uVar14,uVar15);
        uVar14 = 0xffffffff;
        uVar13 = 0xffffffff;
        uVar12 = xcText_xGet(0xdd,uVar6);
        cMessageArea_AddMessage(0x11,uVar11,0,uVar12,uVar13,uVar14);
      } while (sVar3 < sVar9);
    }
    return 0;
  }
  return 0;
}

/* 00420fc0 | cTurn_CheckResign | decompiled */
uint cTurn_CheckResign(void)

{
  undefined4 in_EAX;
  uint3 uVar3;
  undefined4 uVar1;
  uint uVar2;
  uint uVar4;
  short sVar5;
  int iVar6;
  short sVar7;
  short sVar8;
  short local_2;
  
  uVar3 = (uint3)((uint)in_EAX >> 8);
  if (DAT_00558bd6 != '\0') {
    return (uint)uVar3 << 8;
  }
  if (DAT_00558bd5 != '\0') {
    return (uint)uVar3 << 8;
  }
  if (DAT_00558bd1 != '\0') {
    return (uint)uVar3 << 8;
  }
  if (DAT_00558bd4 != '\0') {
    return (uint)uVar3 << 8;
  }
  uVar1 = xCommPlayerNumber();
  uVar3 = (uint3)((uint)uVar1 >> 8);
  if (1 < (short)uVar1) {
    return (uint)uVar3 << 8;
  }
  if (DAT_005592ca == 4) {
    return (uint)uVar3 << 8;
  }
  if (DAT_005592ca == 5) {
    return (uint)uVar3 << 8;
  }
  if (DAT_005592ca != 6) {
    sVar5 = 0;
    sVar8 = 0;
    sVar7 = local_2;
    do {
      iVar6 = (int)sVar5;
      uVar2 = iVar6 * 0x1f8;
      if ((((&DAT_0052efa8)[iVar6 * 0x1f8] != '\0') && ((&DAT_0052efa9)[uVar2] != '\0')) &&
         ((&DAT_0052f08a)[iVar6 * 0xfc] == -1)) {
        sVar8 = sVar8 + 1;
        sVar7 = sVar5;
      }
      sVar5 = sVar5 + 1;
    } while (sVar5 < 8);
    if (1 < sVar8) {
      return uVar2 & 0xffffff00;
    }
    uVar3 = (uint3)(uVar2 >> 8);
    if (sVar8 < 1) {
      return (uint)uVar3 << 8;
    }
    if (DAT_0055909e != 0) {
      sVar5 = 0;
      sVar8 = 0;
      local_2 = 10;
      if (0 < DAT_005302a2) {
        do {
          if ((&DAT_00530348)[sVar5 * 0xde] != '\0') {
            sVar8 = sVar8 + 1;
          }
          sVar5 = sVar5 + 1;
        } while (sVar5 < DAT_005302a2);
      }
      switch(DAT_0055909e) {
      case 1:
      case 4:
        local_2 = 10;
        sVar8 = sVar8 / 2;
        break;
      case 2:
        local_2 = 9;
        sVar8 = (short)((sVar8 * 2) / 3);
        break;
      case 3:
        local_2 = 8;
        sVar8 = (short)((int)(sVar8 * 3 + (sVar8 * 3 >> 0x1f & 3U)) >> 2);
      }
      uVar2 = recalcNumCities();
      uVar4 = (uint)sVar7;
      if ((short)(&DAT_0052ef98)[uVar4] < sVar8) {
        return uVar2 & 0xffffff00;
      }
      sVar5 = 0;
      do {
        iVar6 = (int)sVar5;
        uVar2 = iVar6 * 0x1f8;
        if ((((&DAT_0052efa8)[uVar2] != '\0') && ((&DAT_0052efa9)[uVar2] != '\0')) &&
           ((sVar5 != sVar7 &&
            (uVar2 = (int)sVar8 - (int)local_2, (int)uVar2 < (int)(short)(&DAT_0052ef98)[iVar6]))))
        {
          if (DAT_0055909e == 4) {
            return uVar2 & 0xffffff00;
          }
          uVar2 = uVar4 * 7;
          if ((&DAT_005572c4)[uVar4 * 0x38 + iVar6] != '\0') {
            return uVar2 & 0xffffff00;
          }
        }
        sVar5 = sVar5 + 1;
        if (7 < sVar5) {
          sVar5 = 0;
          if (0 < DAT_005590a0) {
            do {
              iVar6 = (int)(short)(&DAT_005590a2)[sVar5];
              uVar2 = iVar6 * 0x25;
              if (((&DAT_00530348)[iVar6 * 0xde] != '\0') &&
                 (uVar2 = (uint)(byte)(&DAT_00530349)[iVar6 * 0xde], uVar2 != uVar4)) {
                return 0;
              }
              sVar5 = sVar5 + 1;
            } while (sVar5 < DAT_005590a0);
          }
          sVar5 = 0;
          if (0 < DAT_005590b2) {
            do {
              sVar8 = (&DAT_005590b4)[sVar5];
              uVar2 = CONCAT22(sVar5 >> 0xf,sVar8);
              if (((sVar8 != sVar7) && (uVar2 = sVar8 * 0x1f8, (&DAT_0052efa8)[uVar2] != '\0')) &&
                 ((&DAT_0052efa9)[uVar2] != '\0')) {
                return uVar2 & 0xffffff00;
              }
              sVar5 = sVar5 + 1;
            } while (sVar5 < DAT_005590b2);
          }
          DAT_00558bd2 = sVar7;
          DAT_00558bd1 = 1;
          return CONCAT31((int3)(uVar2 >> 8),1);
        }
      } while( true );
    }
    return (uint)uVar3 << 8;
  }
  return (uint)uVar3 << 8;
}

/* 004212e0 | cTurn_CheckDeaths | decompiled */
char __fastcall cTurn_CheckDeaths(int param_1)

{
  undefined2 *puVar1;
  byte bVar2;
  bool bVar3;
  short sVar4;
  ushort uVar5;
  int iVar6;
  int iVar7;
  short sVar8;
  undefined **unaff_EBX;
  undefined2 uVar10;
  uint uVar9;
  undefined4 uVar11;
  char local_7;
  ushort local_6;
  ushort local_2;
  
  local_7 = '\0';
  bVar3 = false;
  sVar4 = xCommPlayerNumber();
  if (1 < sVar4) {
    sVar4 = 0;
    do {
      unaff_EBX = (undefined **)(sVar4 * 0x1f8);
      if (((*(char *)(unaff_EBX + 0x14bbea) != '\0') &&
          (*(char *)((int)unaff_EBX + 0x52efa9) == '\0')) &&
         (*(short *)((int)unaff_EBX + 0x52f08a) == -1)) {
        uVar5 = xCommMyNumber();
        if (uVar5 == *(byte *)((int)unaff_EBX + 0x52efab)) {
          bVar3 = true;
        }
      }
      sVar4 = sVar4 + 1;
    } while (sVar4 < 8);
  }
  if ((DAT_00558bd6 != '\0') && (!bVar3)) {
    return '\0';
  }
  sVar4 = cTurn_GetCurrentTurn();
  if (sVar4 != DAT_004f3048) {
    DAT_004f3048 = cTurn_GetCurrentTurn();
    if (DAT_005592ca == 4) {
      if (-1 < DAT_0055a35a) {
        if (((&DAT_00530348)[DAT_0055a35a * 0xde] == '\0') ||
           (bVar2 = (&DAT_00530349)[DAT_0055a35a * 0xde], 7 < bVar2)) {
          DAT_0055a356 = 0;
          DAT_0055a358 = 0xffff;
        }
        else {
          if (bVar2 == DAT_0055a358) {
            DAT_0055a356 = DAT_0055a356 + 1;
          }
          else {
            DAT_0055a356 = 1;
            DAT_0055a358 = (ushort)bVar2;
          }
          if (10 < DAT_0055a356) {
            unaff_EBX = (undefined **)((uint)unaff_EBX & 0xffff0000);
            do {
              uVar5 = (ushort)unaff_EBX;
              iVar6 = (short)uVar5 * 0x1f8;
              if ((((&DAT_0052efa9)[iVar6] != '\0') && ((&DAT_0052efa8)[iVar6] != '\0')) &&
                 (uVar5 != DAT_0055a358)) {
                local_7 = '\x01';
                (&DAT_0052efa9)[iVar6] = 0;
                sVar4 = 1;
                if (1 < DAT_005482c8) {
                  do {
                    if (((&DAT_005482d6)[sVar4 * 0xe] & 0x1e0) >> 5 == (uVar5 & 0xff)) {
                      msgDelArmy(sVar4,0);
                    }
                    sVar4 = sVar4 + 1;
                  } while (sVar4 < DAT_005482c8);
                }
                addEventRecord(0x11,unaff_EBX,0,&DAT_004f20bc,0xffffffff,0xffffffff,0xffffffff);
                cMessageArea_AddMessage(0x10,unaff_EBX,0,&DAT_004f20bc,0xffffffff,0xffffffff);
                recalcMap();
                openDeath(unaff_EBX);
              }
              unaff_EBX = (undefined **)CONCAT22((short)((uint)unaff_EBX >> 0x10),uVar5 + 1);
            } while ((short)(uVar5 + 1) < 8);
          }
        }
      }
    }
    else {
      if (DAT_005592ca == 5) {
        bVar3 = true;
        local_2 = 0xffff;
        local_6 = 0;
LAB_00421525:
        if (bVar3) {
          if ((&DAT_0052efa8)[(short)local_6 * 0x1f8] != '\0') {
            sVar4 = 0;
            if (0 < DAT_00554fea) {
              unaff_EBX = &PTR_s_artwhite_004f3050 + (short)local_6;
              do {
                iVar6 = _stricmp((char *)(&DAT_0055508c + sVar4 * 0x36),*unaff_EBX);
                uVar5 = local_2;
                if (iVar6 == 0) {
                  if (((&DAT_0055509c)[sVar4 * 0xd8] & 3) == 1) {
                    uVar10 = (undefined2)((uint)unaff_EBX >> 0x10);
                    unaff_EBX = (undefined **)CONCAT22(uVar10,0xffff);
                    sVar8 = 1;
                    if (DAT_005482c8 < 2) goto LAB_00421659;
                    goto LAB_004215c5;
                  }
                  if (((&DAT_0055509c)[sVar4 * 0xd8] & 3) == 3) goto LAB_00421659;
                  break;
                }
                sVar4 = sVar4 + 1;
              } while (sVar4 < DAT_00554fea);
              goto LAB_0042165e;
            }
            goto LAB_0042167a;
          }
          goto LAB_00421667;
        }
        goto LAB_004218dc;
      }
      if (DAT_005592ca == 6) {
        sVar4 = 0;
        bVar3 = true;
        local_6 = 0xffff;
        do {
          iVar6 = (int)sVar4;
          if ((&DAT_0052efa8)[iVar6 * 0x1f8] != '\0') {
            iVar7 = (int)(short)(&DAT_0052f09c)[iVar6 * 0xfc];
            unaff_EBX = (undefined **)(iVar7 * 9);
            iVar6 = iVar7 * 0xde;
            if (((&DAT_00530348)[iVar7 * 0xde] == '\0') ||
               ((local_6 != 0xffff &&
                (unaff_EBX = (undefined **)(int)(short)local_6,
                (undefined **)(uint)(byte)(&DAT_00530349)[iVar6] != unaff_EBX)))) {
              bVar3 = false;
              break;
            }
            local_6 = (ushort)(byte)(&DAT_00530349)[iVar6];
          }
          sVar4 = sVar4 + 1;
        } while (sVar4 < 8);
        if ((bVar3) && (-1 < (short)local_6)) {
          unaff_EBX = (undefined **)((uint)unaff_EBX & 0xffff0000);
          do {
            uVar5 = (ushort)unaff_EBX;
            iVar7 = (short)uVar5 * 0x1f8;
            if ((((&DAT_0052efa9)[iVar7] != '\0') && ((&DAT_0052efa8)[iVar7] != '\0')) &&
               (uVar5 != local_6)) {
              local_7 = '\x01';
              (&DAT_0052efa9)[iVar7] = 0;
              iVar6 = CONCAT22((short)((uint)iVar6 >> 0x10),1);
              if (1 < DAT_005482c8) {
                do {
                  if (((&DAT_005482d6)[(short)iVar6 * 0xe] & 0x1e0) >> 5 == (uVar5 & 0xff)) {
                    msgDelArmy(iVar6,0);
                  }
                  sVar4 = (short)iVar6 + 1;
                  iVar6 = CONCAT22((short)((uint)iVar6 >> 0x10),sVar4);
                } while (sVar4 < DAT_005482c8);
              }
              addEventRecord(0x11,unaff_EBX,0,&DAT_004f20bc,0xffffffff,0xffffffff,0xffffffff);
              cMessageArea_AddMessage(0x10,unaff_EBX,0,&DAT_004f20bc,0xffffffff,0xffffffff);
              recalcMap();
              openDeath(unaff_EBX);
            }
            unaff_EBX = (undefined **)CONCAT22((short)((uint)unaff_EBX >> 0x10),uVar5 + 1);
          } while ((short)(uVar5 + 1) < 8);
        }
      }
    }
  }
LAB_004218dc:
  uVar9 = (uint)unaff_EBX & 0xffff0000;
  do {
    uVar5 = (ushort)uVar9;
    iVar6 = (short)uVar5 * 0x1f8;
    if (((&DAT_0052efa8)[iVar6] != '\0') && ((&DAT_0052efa9)[iVar6] != '\0')) {
      iVar7 = CheckDeath(uVar9);
      if (iVar7 != 0) {
        local_7 = '\x01';
        (&DAT_0052efa9)[iVar6] = 0;
        if (uVar5 == DAT_0055821a) {
          DAT_00558218 = 0;
        }
        uVar11 = CONCAT22((short)((uint)iVar6 >> 0x10),1);
        if (1 < DAT_005482c8) {
          do {
            if (((&DAT_005482d6)[(short)uVar11 * 0xe] & 0x1e0) >> 5 == (uVar5 & 0xff)) {
              msgDelArmy(uVar11,0);
            }
            sVar4 = (short)uVar11 + 1;
            uVar11 = CONCAT22((short)((uint)uVar11 >> 0x10),sVar4);
          } while (sVar4 < DAT_005482c8);
        }
        addEventRecord(0x11,uVar9,0,&DAT_004f20bc,0xffffffff,0xffffffff,0xffffffff);
        cMessageArea_AddMessage(0x10,uVar9,0,&DAT_004f20bc,0xffffffff,0xffffffff);
        recalcMap();
        openDeath(uVar9);
      }
    }
    uVar9 = CONCAT22((short)(uVar9 >> 0x10),uVar5 + 1);
  } while ((short)(uVar5 + 1) < 8);
  if (local_7 != '\0') {
    sVar4 = 0;
    if (0 < *(short *)(param_1 + 0x12)) {
      do {
        sVar8 = *(short *)(param_1 + 2 + sVar4 * 2);
        if (((-1 < sVar8) && (sVar8 < 8)) && ((&DAT_0052efa9)[sVar8 * 0x1f8] == '\0')) {
          sVar8 = sVar4 + 1;
          if (sVar8 < *(short *)(param_1 + 0x12)) {
            do {
              iVar6 = (int)sVar8;
              sVar8 = sVar8 + 1;
              puVar1 = (undefined2 *)(param_1 + iVar6 * 2);
              *puVar1 = puVar1[1];
            } while (sVar8 < *(short *)(param_1 + 0x12));
          }
          if (0 < sVar8) {
            *(undefined2 *)(param_1 + sVar8 * 2) = 0xffff;
          }
          sVar8 = *(short *)(param_1 + 0x28);
          if ((sVar4 <= sVar8) && (0 < sVar8)) {
            *(short *)(param_1 + 0x28) = sVar8 + -1;
          }
          sVar8 = *(short *)(param_1 + 0x26);
          if ((sVar4 <= sVar8) && (0 < sVar8)) {
            *(short *)(param_1 + 0x26) = sVar8 + -1;
          }
          sVar4 = sVar4 + -1;
          *(short *)(param_1 + 0x12) = *(short *)(param_1 + 0x12) + -1;
        }
        sVar4 = sVar4 + 1;
      } while (sVar4 < *(short *)(param_1 + 0x12));
    }
    sVar4 = 0;
    if (0 < *(short *)(param_1 + 0x24)) {
      do {
        sVar8 = *(short *)(param_1 + 0x14 + sVar4 * 2);
        if (((-1 < sVar8) && (sVar8 < 8)) && ((&DAT_0052efa9)[sVar8 * 0x1f8] == '\0')) {
          sVar8 = sVar4 + 1;
          if (sVar8 < *(short *)(param_1 + 0x24)) {
            do {
              iVar6 = (int)sVar8;
              sVar8 = sVar8 + 1;
              iVar6 = param_1 + iVar6 * 2;
              *(undefined2 *)(iVar6 + 0x12) = *(undefined2 *)(iVar6 + 0x14);
            } while (sVar8 < *(short *)(param_1 + 0x24));
          }
          if (0 < sVar8) {
            *(undefined2 *)(param_1 + 0x12 + sVar8 * 2) = 0xffff;
          }
          sVar4 = sVar4 + -1;
          *(short *)(param_1 + 0x24) = *(short *)(param_1 + 0x24) + -1;
        }
        sVar4 = sVar4 + 1;
      } while (sVar4 < *(short *)(param_1 + 0x24));
    }
    cTurn_CalculateNext();
  }
  return local_7;
  while (sVar8 = sVar8 + 1, sVar8 < DAT_005482c8) {
LAB_004215c5:
    if (((((&DAT_005482da)[sVar8 * 0xe] & 0x4000) != 0) &&
        (((byte)(&DAT_005482d6)[sVar8 * 0xe] & 0x1f) == 0x10)) &&
       ((int)(short)(&DAT_0055509a)[sVar4 * 0x6c] ==
        (uint)(((&DAT_005482da)[sVar8 * 0xe] & 0x3f00) >> 8))) {
      uVar9 = CONCAT22(uVar10,(&DAT_005482d6)[sVar8 * 0xe]) & 0xffff01e0;
      unaff_EBX = (undefined **)CONCAT22((short)(uVar9 >> 0x10),(ushort)uVar9 >> 5);
      break;
    }
  }
  if (((DAT_005482c8 <= sVar8) || (uVar5 = (ushort)unaff_EBX, uVar5 == 0xffff)) ||
     ((local_2 != 0xffff && (uVar5 != local_2)))) {
LAB_00421659:
    bVar3 = false;
    uVar5 = local_2;
  }
LAB_0042165e:
  local_2 = uVar5;
  if (DAT_00554fea <= sVar4) {
LAB_0042167a:
    bVar3 = false;
    goto LAB_0042167f;
  }
LAB_00421667:
  local_6 = local_6 + 1;
  if (7 < (short)local_6) goto LAB_0042167f;
  goto LAB_00421525;
LAB_0042167f:
  if ((bVar3) && (-1 < (short)local_2)) {
    unaff_EBX = (undefined **)((uint)unaff_EBX & 0xffff0000);
    do {
      uVar5 = (ushort)unaff_EBX;
      iVar6 = (short)uVar5 * 0x1f8;
      if ((((&DAT_0052efa9)[iVar6] != '\0') && ((&DAT_0052efa8)[iVar6] != '\0')) &&
         (uVar5 != local_2)) {
        local_7 = '\x01';
        (&DAT_0052efa9)[iVar6] = 0;
        sVar4 = 1;
        if (1 < DAT_005482c8) {
          do {
            if (((&DAT_005482d6)[sVar4 * 0xe] & 0x1e0) >> 5 == (uVar5 & 0xff)) {
              msgDelArmy(sVar4,0);
            }
            sVar4 = sVar4 + 1;
          } while (sVar4 < DAT_005482c8);
        }
        addEventRecord(0x11,unaff_EBX,0,&DAT_004f20bc,0xffffffff,0xffffffff,0xffffffff);
        cMessageArea_AddMessage(0x10,unaff_EBX,0,&DAT_004f20bc,0xffffffff,0xffffffff);
        recalcMap();
        openDeath(unaff_EBX);
      }
      unaff_EBX = (undefined **)CONCAT22((short)((uint)unaff_EBX >> 0x10),uVar5 + 1);
    } while ((short)(uVar5 + 1) < 8);
  }
  goto LAB_004218dc;
}

/* 00421b00 | cTurn_GetMinutesRemaining | decompiled */
int __fastcall cTurn_GetMinutesRemaining(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x50);
  if ((iVar1 != -1) && (iVar2 = *(int *)(param_1 + 0x4c), iVar2 != -1)) {
    if (iVar2 <= iVar1) {
      return 0;
    }
    return (iVar2 - iVar1) / 60000;
  }
  return 0;
}

/* 00421b30 | continuePlayerSetup | decompiled */
void continuePlayerSetup(short param_1)

{
  short *psVar1;
  bool bVar2;
  char cVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  ushort uVar7;
  undefined4 uVar8;
  int iVar9;
  short sVar10;
  bool bVar11;
  char *pcVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  short local_e0;
  uint local_d8 [54];
  
  bVar2 = false;
  sVar4 = cTurn_GetCurrentPlayer();
  local_d8[0] = local_d8[0] & 0xffffff00;
  local_e0 = 0;
  sVar5 = xCommPlayerNumber();
  iVar9 = (int)sVar4;
  psVar1 = &DAT_0052f08a + iVar9 * 0xfc;
  sVar10 = *psVar1;
  if ((sVar10 != -1) && (sVar6 = xCommMyNumber(), sVar6 != 0)) {
    bVar2 = true;
  }
  if (((sVar4 == -1) && (sVar6 = xCommPlayerNumber(), 1 < sVar6)) &&
     (cVar3 = cTurn_GetLock(), cVar3 != '\0')) {
    local_d8[0] = CONCAT31(local_d8[0]._1_3_,1);
  }
  if ((char)local_d8[0] != '\0') {
    sVar10 = 0;
    do {
      iVar9 = sVar10 * 0x1f8;
      if ((((&DAT_0052efa8)[iVar9] != '\0') && ((&DAT_0052efa9)[iVar9] == '\0')) &&
         (((&DAT_0052f08a)[sVar10 * 0xfc] == -1 &&
          ((uVar7 = xCommMyNumber(), uVar7 == (byte)(&DAT_0052efab)[iVar9] &&
           (sVar6 = xCommPlayerNumber(), sVar5 = sVar10, 1 < sVar6)))))) break;
      sVar10 = sVar10 + 1;
      sVar5 = sVar4;
    } while (sVar10 < 8);
    DAT_00530160 = sVar5;
    DAT_00558f98 = DAT_00530160;
    setRedoInitMovement();
    doInitForce();
    cInfoDisplay_SetMode(0,0);
    cInfoDisplay_Redraw();
    doEndTurn(0);
    return;
  }
  if (param_1 < 1) {
    if (((DAT_0055909a != '\0') && ((DAT_0055909b & 1) == 0)) && (*psVar1 == -1)) {
      uVar14 = 0;
      uVar13 = 1;
      pcVar12 = s_T_TURN1_TXT_004f3090;
      uVar8 = xcText_xGet(0x144,0xe);
      openTute(uVar8,pcVar12,uVar13,uVar14);
      DAT_0055909b = DAT_0055909b | 1;
    }
    sVar6 = 0;
    DAT_004f3070 = '\0';
    do {
      local_d8[0] = (uint)sVar6;
      if ((((&DAT_0052efa8)[local_d8[0] * 0x1f8] != '\0') &&
          ((&DAT_0052efa9)[local_d8[0] * 0x1f8] != '\0')) &&
         ((&DAT_0052f08a)[local_d8[0] * 0xfc] == -1)) {
        local_e0 = local_e0 + 1;
      }
      sVar6 = sVar6 + 1;
    } while (sVar6 < 8);
    if (((*psVar1 == -1) || (local_e0 < 1)) || ((DAT_00534804._2_1_ & 1) != 0)) {
      DAT_00558f98 = sVar4;
    }
    if (*psVar1 == -1) {
      DAT_004fb771 = 1;
    }
    DAT_00530160 = sVar4;
    repositionCapitol(sVar4);
    sVar6 = cTurn_GetCurrentTurn();
    if (sVar6 == 1) {
      checkInitialHeroes(sVar4);
    }
    if (!bVar2) {
      doSideProduction(sVar4);
    }
    if ((*psVar1 == -1) || (sVar6 = xCommMyNumber(), sVar6 == 0)) {
      ccTidyGroups(sVar4);
    }
    if (!bVar2) {
      resetMovement(sVar4);
      doInitForce();
      checkQuests(0,0,0,0,0,1);
      checkTurnsSinceQuest(sVar4);
    }
    initScreenMessage();
    if (*psVar1 == -1) {
      initScreenChatMessage();
    }
    initTurnInvisibility();
    invalidateUndo();
    recalcIncome();
    recalcUpkeep();
    if (!bVar2) {
      local_d8[0] = iVar9 * 2;
      if (((&DAT_0052f08c)[iVar9 * 0x7e] - (int)(short)(&DAT_0055c850)[iVar9]) +
          (int)(short)(&DAT_0055c860)[iVar9] < 0) {
        msgSetBankruptcy(sVar4,1);
      }
      ccAdjustGold(sVar4,*(short *)((int)&DAT_0055c860 + local_d8[0]) -
                         *(short *)((int)&DAT_0055c850 + local_d8[0]));
    }
    recalcMana();
    recalcSpellFlags();
    DAT_00558bed = 0;
    if (!bVar2) {
      bVar11 = ((int)*(short *)(&DAT_0052f088 + iVar9 * 0x1f8) - (int)(short)(&DAT_0052ef88)[iVar9])
               + (int)(short)(&DAT_0055d170)[iVar9] < 0;
      if (bVar11) {
        ccAutoCloseSpells(sVar4,CONCAT22((short)(&DAT_0055d170)[iVar9] >> 0xf,
                                         ((&DAT_0052ef88)[iVar9] -
                                         *(short *)(&DAT_0052f088 + iVar9 * 0x1f8)) -
                                         (&DAT_0055d170)[iVar9]));
      }
      DAT_00558bed = bVar11;
      ccAddMana(sVar4,(&DAT_0055d170)[iVar9] - (&DAT_0052ef88)[iVar9],0);
    }
    setRedoInitMovement();
    initCheckHeroLevels(sVar4);
    if (*psVar1 == -1) {
LAB_00421ed9:
      if (!bVar2) {
        checkTurnDiplomacy(sVar4);
      }
    }
    else if (!bVar2) {
      compCheckHeroCastSpell(sVar4);
      goto LAB_00421ed9;
    }
    cInfoDisplay_SetMode(0,0);
    cInfoDisplay_Redraw();
    checkTalkingHead(sVar4);
    if ((sVar5 < 2) || (sVar10 != -1)) {
      sVar10 = (&DAT_0055a35c)[iVar9];
      if (0 < sVar10) {
        (&DAT_0055a35c)[iVar9] = sVar10 + -1;
      }
    }
    else {
      sVar10 = 0;
      do {
        if ((&DAT_0052f08a)[sVar10 * 0xfc] == -1) {
          sVar5 = (&DAT_0055a35c)[sVar10];
          if (0 < sVar5) {
            (&DAT_0055a35c)[sVar10] = sVar5 + -1;
          }
        }
        sVar10 = sVar10 + 1;
      } while (sVar10 < 8);
    }
  }
  if ((((param_1 < 5) && (!bVar2)) && (sVar10 = cTurn_GetCurrentTurn(), sVar10 == 1)) &&
     ((*psVar1 == -1 && (cVar3 = getIntroString(), cVar3 != '\0')))) {
    doIntro(1);
    return;
  }
  if (((param_1 < 10) && (!bVar2)) && ((DAT_00558bd1 != '\0' && (sVar4 == DAT_00558bd2)))) {
    openResoffr();
    DAT_00558bd1 = 0;
    DAT_00558bd4 = 1;
    return;
  }
  if (((param_1 < 0x14) && (!bVar2)) && (DAT_00558bd5 != '\0')) {
    openEOG();
    return;
  }
  if (((param_1 < 0x1e) && (!bVar2)) &&
     ((cVar3 = checkHero(local_d8), cVar3 != '\0' && (openNewhero(local_d8), *psVar1 == -1)))) {
    playMusic(3,0xffffffff,1);
    DAT_004f3070 = 1;
    return;
  }
  if (((param_1 < 0x26) && (!bVar2)) &&
     ((cVar3 = checkQuestBailOut(sVar4), cVar3 != '\0' && (*psVar1 == -1)))) {
    return;
  }
  if ((((param_1 < 0x2d) && (!bVar2)) && (cVar3 = checkNewMerc(local_d8), cVar3 != '\0')) &&
     (openNewmerc(local_d8), *psVar1 == -1)) {
    return;
  }
  if ((param_1 < 0x3d) && (!bVar2)) {
    cVar3 = checkHeroLevels();
    if (cVar3 == '\0') {
      if (DAT_004f3070 == '\0') {
        if (*psVar1 != -1) {
          uVar8 = 2;
        }
        else {
          uVar8 = 1;
        }
        playMusic(uVar8,0xffffffff,*psVar1 == -1);
      }
    }
    else {
      if (*psVar1 != -1) {
        uVar8 = 2;
      }
      else {
        uVar8 = 8;
      }
      playMusic(uVar8,0xffffffff,*psVar1 == -1);
      openNewlvl();
      if (*psVar1 == -1) {
        return;
      }
    }
  }
  if (((param_1 < 0x50) && (!bVar2)) &&
     ((cVar3 = checkMerchant(local_d8), cVar3 != '\0' && (openMerchnt(local_d8), *psVar1 == -1)))) {
    return;
  }
  if ((((param_1 < 100) && (!bVar2)) && (cVar3 = checkToExposeMap(sVar4), cVar3 != '\0')) &&
     (exposeMap(sVar4), *psVar1 == -1)) {
    openExpmap();
    return;
  }
  if (((param_1 < 0x97) && (!bVar2)) &&
     ((cVar3 = checkBribes(sVar4), cVar3 != '\0' && (*psVar1 == -1)))) {
    openBribrpt();
    return;
  }
  if (((param_1 < 200) && (!bVar2)) &&
     ((cVar3 = checkBankruptcy(sVar4), cVar3 != '\0' && (doBankruptcy(sVar4), *psVar1 == -1)))) {
    openBankrpt();
    return;
  }
  if (((param_1 < 400) && (!bVar2)) && (cVar3 = checkChangeTime(), cVar3 != '\0')) {
    return;
  }
  if ((param_1 < 1000) && (!bVar2)) {
    if (*psVar1 != -1) goto LAB_004222b8;
    sVar10 = cTurn_GetCurrentTurn();
    if (sVar10 == 1) {
      iVar9 = (int)(short)(&DAT_0052f09a)[iVar9 * 0xfc];
      openProdcty(CONCAT22((short)((uint)(iVar9 * 0xde) >> 0x10),(&DAT_005302a4)[iVar9 * 0x6f]),
                  CONCAT22((short)((uint)(iVar9 * 0x25) >> 0x10),(&DAT_005302a6)[iVar9 * 0x6f]),1);
      return;
    }
  }
  if (*psVar1 == -1) {
    sVar10 = xCommPlayerNumber();
    if (sVar10 < 2) {
      if ((DAT_00534804._3_1_ & 0xf8) != 0) {
        startTheCountdown(DAT_00534804._3_1_ >> 3);
      }
      cMapDisplay_Redraw();
      cStratDisplay_Redraw(1,0xffffffff,0xffffffff);
      xcDisplay_xLegalFn();
      xcDisplay_xRefresh();
    }
    else {
      openSync();
    }
  }
LAB_004222b8:
  if (DAT_0055909a != '\0') {
    if (((DAT_0055909b & 8) == 0) && (*psVar1 == -1)) {
      uVar14 = 0;
      uVar13 = 1;
      pcVar12 = s_T_SELECT_TXT_004f3080;
      uVar8 = xcText_xGet(0x144,0xd);
      openTute(uVar8,pcVar12,uVar13,uVar14);
      DAT_0055909b = DAT_0055909b | 8;
    }
    if ((((DAT_0055909a != '\0') && ((DAT_0055909c & 8) == 0)) && (*psVar1 == -1)) &&
       (sVar10 = cTurn_GetCurrentTurn(), 1 < sVar10)) {
      uVar14 = 0;
      uVar13 = 1;
      pcVar12 = s_T_TURN2_TXT_004f3074;
      uVar8 = xcText_xGet(0x144,0xf);
      openTute(uVar8,pcVar12,uVar13,uVar14);
      DAT_0055909c = DAT_0055909c | 8;
    }
  }
  return;
}

/* 00422360 | cTurn_GameElapsed | decompiled */
undefined4 __fastcall cTurn_GameElapsed(int param_1)

{
  short sVar1;
  int iVar2;
  short sVar3;
  short sVar4;
  
  sVar3 = 0;
  sVar4 = 0;
  do {
    iVar2 = sVar4 * 0x1f8;
    if ((((&DAT_0052efa9)[iVar2] != '\0') && ((&DAT_0052efa8)[iVar2] != '\0')) &&
       ((&DAT_0052f08a)[sVar4 * 0xfc] == -1)) {
      sVar3 = sVar3 + 1;
    }
    sVar4 = sVar4 + 1;
  } while (sVar4 < 8);
  if (((*(int *)(param_1 + 0x50) != -1) && (iVar2 = *(int *)(param_1 + 0x4c), iVar2 != -1)) &&
     (iVar2 < *(int *)(param_1 + 0x50))) {
    if (sVar3 < 1) {
      DAT_00558bd6 = 1;
      msgDeselect(CONCAT22((short)((uint)iVar2 >> 0x10),DAT_00530160));
    }
    return 1;
  }
  sVar4 = *(short *)(param_1 + 0x54);
  if (sVar4 != -1) {
    sVar1 = cTurn_GetCurrentTurn();
    if (sVar4 < sVar1) {
      if (sVar3 < 1) {
        DAT_00558bd6 = 1;
        msgDeselect(DAT_00530160);
      }
      return 2;
    }
  }
  return 0;
}

/* 00422420 | resetMovement | decompiled */
void resetMovement(undefined4 param_1)

{
  ccResetMovement(param_1);
  xcTimer_xWait(1,0,0);
  return;
}

/* 00422440 | msgResetMovement | decompiled */
void msgResetMovement(short param_1)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  ushort uVar8;
  short sVar9;
  short sVar10;
  uint uVar11;
  uint extraout_EDX;
  uint extraout_EDX_00;
  uint extraout_EDX_01;
  undefined2 extraout_var_02;
  undefined2 extraout_var_03;
  undefined2 extraout_var_04;
  int unaff_ESI;
  undefined2 uVar13;
  undefined4 uVar12;
  short asStackY_10020 [32750];
  short local_26;
  undefined4 local_24;
  short local_20 [8];
  undefined1 local_10 [16];
  
  sVar4 = DAT_005482c8;
  while (uVar13 = (undefined2)((uint)unaff_ESI >> 0x10), sVar4 != 0) {
    sVar4 = sVar4 + -1;
    iVar3 = (int)sVar4;
    unaff_ESI = iVar3 * 0x1c;
    if (((((&DAT_005482da)[iVar3 * 0xe] & 0x4000) != 0) &&
        ((uint)(((&DAT_005482d6)[iVar3 * 0xe] & 0x1e0) >> 5) == (int)param_1)) &&
       (-1 < *(short *)(&DAT_005482ca + unaff_ESI))) {
      uVar8 = (&DAT_005482d8)[iVar3 * 0xe];
      uVar2 = (uVar8 & 0x7f00) >> 8;
      if (1 < (byte)((uVar8 & 0x7f00) >> 8)) {
        uVar2 = 2;
      }
      if ((*(ushort *)(&DAT_005482dc + unaff_ESI) & 8) == 0) {
        (&DAT_005482d8)[iVar3 * 0xe] =
             ((uVar2 + (&DAT_005482da)[iVar3 * 0xe]) * 0x100 ^ uVar8) & 0x7f00 ^ uVar8;
      }
      else {
        (&DAT_005482d8)[iVar3 * 0xe] =
             (((byte)(&DAT_005357e7)[param_1 * 0xfc0] + uVar2) * 0x100 ^ uVar8) & 0x7f00 ^ uVar8;
      }
      if ((*(short *)(&DAT_005482ce + iVar3 * 7) == *(short *)(&DAT_005482ca + unaff_ESI)) &&
         (*(short *)(&DAT_005482cc + unaff_ESI) == *(short *)((int)&DAT_005482ce + unaff_ESI + 2)))
      {
        *(undefined2 *)(&DAT_005482ce + iVar3 * 7) = 0xffff;
        *(undefined2 *)((int)&DAT_005482ce + unaff_ESI + 2) = 0xffff;
      }
    }
  }
  local_26 = 0;
  if (0 < DAT_00554fea) {
    do {
      iVar3 = (int)local_26;
      uVar13 = (undefined2)((uint)(iVar3 * 0xd8) >> 0x10);
      if (((&DAT_0055509c)[iVar3 * 0xd8] & 3) == 1) {
        sVar5 = 1;
        sVar4 = -1;
        if (1 < DAT_005482c8) {
          do {
            if (((((byte)(&DAT_005482d6)[sVar5 * 0xe] & 0x1f) == 0x10) &&
                (((&DAT_005482da)[sVar5 * 0xe] & 0x4000) != 0)) &&
               (sVar4 = sVar5,
               (uint)(((&DAT_005482da)[sVar5 * 0xe] & 0x3f00) >> 8) ==
               (int)(short)(&DAT_0055509a)[iVar3 * 0x6c])) break;
            sVar5 = sVar5 + 1;
            sVar4 = -1;
          } while (sVar5 < DAT_005482c8);
        }
        iVar6 = (int)sVar4;
        local_24 = iVar6 * 0x1c;
        uVar11 = (uint)(((&DAT_005482d6)[iVar6 * 0xe] & 0x1e0) >> 5);
        if ((uVar11 == (int)param_1) && (-1 < *(short *)(&DAT_005482ca + local_24))) {
          if ((&DAT_005550a4)[iVar3 * 0x6c] == 0xf) {
            sVar4 = countArmy(CONCAT22(param_1 >> 0xf,*(short *)(&DAT_005482ca + local_24)),
                              *(undefined2 *)(&DAT_005482cc + local_24),local_20);
            uVar11 = extraout_EDX & 0xffff0000;
            if (0 < sVar4) {
              do {
                iVar7 = (int)local_20[(short)uVar11];
                uVar8 = (&DAT_005482d8)[iVar7 * 0xe];
                uVar2 = ((&DAT_005482da)[iVar7 * 0xe] & 0x7f) + ((uVar8 & 0x7f00) >> 8);
                if (0x62 < uVar2) {
                  uVar2 = 99;
                }
                sVar5 = (short)uVar11 + 1;
                uVar11 = CONCAT22((short)(uVar11 >> 0x10),sVar5);
                (&DAT_005482d8)[iVar7 * 0xe] = (uVar2 << 8 ^ uVar8) & 0x7f00 ^ uVar8;
              } while (sVar5 < sVar4);
            }
          }
          if ((&DAT_005550b4)[iVar3 * 0x6c] == 0xf) {
            sVar4 = countArmy(CONCAT22((short)((uint)local_20 >> 0x10),
                                       *(undefined2 *)(&DAT_005482ca + local_24)),
                              CONCAT22((short)(uVar11 >> 0x10),
                                       *(undefined2 *)(&DAT_005482cc + local_24)),local_20);
            uVar11 = extraout_EDX_00 & 0xffff0000;
            if (0 < sVar4) {
              do {
                iVar7 = (int)local_20[(short)uVar11];
                uVar8 = (&DAT_005482d8)[iVar7 * 0xe];
                uVar2 = ((uVar8 & 0x7f00) >> 8) + ((&DAT_005482da)[iVar7 * 0xe] & 0x7f);
                if (0x62 < uVar2) {
                  uVar2 = 99;
                }
                sVar5 = (short)uVar11 + 1;
                uVar11 = CONCAT22((short)(uVar11 >> 0x10),sVar5);
                (&DAT_005482d8)[iVar7 * 0xe] = (uVar2 << 8 ^ uVar8) & 0x7f00 ^ uVar8;
              } while (sVar5 < sVar4);
            }
          }
          if ((&DAT_005550a4)[iVar3 * 0x6c] == 7) {
            uVar8 = (&DAT_005482d8)[iVar6 * 0xe];
            iVar7 = (uint)((uVar8 & 0x7f00) >> 8) + (int)(short)(&DAT_005550a6)[iVar3 * 0x6c];
            if (0x62 < iVar7) {
              iVar7 = 99;
            }
            uVar11 = CONCAT22((short)((uint)iVar7 >> 0x10),(short)iVar7 << 8 ^ uVar8) & 0xffff7f00;
            uVar8 = (ushort)uVar11 ^ uVar8;
            uVar11 = CONCAT22((short)(uVar11 >> 0x10),uVar8);
            (&DAT_005482d8)[iVar6 * 0xe] = uVar8;
          }
          if ((&DAT_005550b4)[iVar3 * 0x6c] == 7) {
            uVar8 = (&DAT_005482d8)[iVar6 * 0xe];
            iVar7 = (uint)((uVar8 & 0x7f00) >> 8) + (int)(short)(&DAT_005550b6)[iVar3 * 0x6c];
            if (0x62 < iVar7) {
              iVar7 = 99;
            }
            uVar11 = CONCAT22((short)((uint)iVar7 >> 0x10),(short)iVar7 << 8 ^ uVar8) & 0xffff7f00;
            uVar8 = (ushort)uVar11 ^ uVar8;
            uVar11 = CONCAT22((short)(uVar11 >> 0x10),uVar8);
            (&DAT_005482d8)[iVar6 * 0xe] = uVar8;
          }
          if ((&DAT_005550a4)[iVar3 * 0x6c] == 0x11) {
            sVar4 = countArmy(CONCAT22((short)((uint)local_20 >> 0x10),
                                       *(undefined2 *)(&DAT_005482ca + local_24)),
                              CONCAT22((short)(uVar11 >> 0x10),
                                       *(undefined2 *)(&DAT_005482cc + local_24)),local_20);
            uVar11 = extraout_EDX_01 & 0xffff0000;
            if (0 < sVar4) {
              do {
                sVar5 = (short)uVar11;
                uVar8 = (&DAT_005482d8)[local_20[sVar5] * 0xe];
                iVar6 = (uint)((uVar8 & 0x7f00) >> 8) + (int)(short)(&DAT_005550a6)[iVar3 * 0x6c];
                if (0x62 < iVar6) {
                  iVar6 = 99;
                }
                sVar9 = sVar5 + 1;
                uVar11 = CONCAT22((short)(uVar11 >> 0x10),sVar9);
                (&DAT_005482d8)[local_20[sVar5] * 0xe] =
                     ((short)iVar6 << 8 ^ uVar8) & 0x7f00 ^ uVar8;
              } while (sVar9 < sVar4);
            }
          }
          if ((&DAT_005550b4)[iVar3 * 0x6c] == 0x11) {
            sVar4 = countArmy(CONCAT22((short)((uint)local_20 >> 0x10),
                                       *(undefined2 *)(&DAT_005482ca + local_24)),
                              CONCAT22((short)(uVar11 >> 0x10),
                                       *(undefined2 *)(&DAT_005482cc + local_24)),local_20);
            sVar5 = 0;
            if (0 < sVar4) {
              do {
                iVar6 = (int)sVar5;
                uVar8 = (&DAT_005482d8)[local_20[iVar6] * 0xe];
                iVar7 = (uint)((uVar8 & 0x7f00) >> 8) + (int)(short)(&DAT_005550b6)[iVar3 * 0x6c];
                if (0x62 < iVar7) {
                  iVar7 = 99;
                }
                sVar5 = sVar5 + 1;
                (&DAT_005482d8)[local_20[iVar6] * 0xe] =
                     ((short)iVar7 << 8 ^ uVar8) & 0x7f00 ^ uVar8;
              } while (sVar5 < sVar4);
            }
          }
        }
      }
      local_26 = local_26 + 1;
    } while (local_26 < DAT_00554fea);
  }
  local_24 = CONCAT22(local_24._2_2_,DAT_005482c8 + -1);
  sVar4 = DAT_005482c8;
  while (sVar4 != 0) {
    sVar4 = (short)local_24;
    iVar6 = (int)(short)local_24;
    iVar3 = iVar6 * 0x1c;
    if (((((*(byte *)((int)&DAT_005482da + iVar3 + 1) & 0x40) != 0) &&
         ((uint)(((&DAT_005482d6)[iVar6 * 0xe] & 0x1e0) >> 5) == (int)param_1)) &&
        (-1 < *(short *)(&DAT_005482ca + iVar3))) &&
       (((byte)(&DAT_005482d6)[iVar6 * 0xe] & 0x1f) == 0x10)) {
      cVar1 = isSpellActive(local_24,0xf);
      if (cVar1 != '\0') {
        sVar5 = countArmy(CONCAT22(extraout_var_02,*(undefined2 *)(&DAT_005482ca + iVar3)),
                          CONCAT22(extraout_var,*(undefined2 *)(&DAT_005482cc + iVar3)),local_20);
        sVar9 = 0;
        if (0 < sVar5) {
          do {
            iVar7 = (int)local_20[sVar9];
            uVar8 = (&DAT_005482d8)[iVar7 * 0xe];
            uVar2 = ((&DAT_005482da)[iVar7 * 0xe] & 0x7f) + ((uVar8 & 0x7f00) >> 8);
            if (0x62 < uVar2) {
              uVar2 = 99;
            }
            sVar9 = sVar9 + 1;
            (&DAT_005482d8)[iVar7 * 0xe] = (uVar2 << 8 ^ uVar8) & 0x7f00 ^ uVar8;
          } while (sVar9 < sVar5);
        }
      }
      sVar5 = getSpellPower(local_24,7);
      if (sVar5 != 0) {
        uVar8 = (&DAT_005482d8)[iVar6 * 0xe];
        iVar7 = (uint)((uVar8 & 0x7f00) >> 8) + (int)sVar5;
        if (0x62 < iVar7) {
          iVar7 = 99;
        }
        (&DAT_005482d8)[iVar6 * 0xe] = ((short)iVar7 << 8 ^ uVar8) & 0x7f00 ^ uVar8;
      }
      sVar5 = getSpellPower(local_24,0x11);
      if (sVar5 != 0) {
        sVar9 = countArmy(CONCAT22(extraout_var_03,*(undefined2 *)(&DAT_005482ca + iVar3)),
                          CONCAT22(extraout_var_00,*(undefined2 *)(&DAT_005482cc + iVar3)),local_20)
        ;
        sVar10 = 0;
        if (0 < sVar9) {
          iVar3 = (int)sVar5;
          do {
            iVar6 = (int)sVar10;
            uVar8 = (&DAT_005482d8)[local_20[iVar6] * 0xe];
            iVar7 = (uint)((uVar8 & 0x7f00) >> 8) + iVar3;
            if (0x62 < iVar7) {
              iVar7 = 99;
            }
            sVar10 = sVar10 + 1;
            (&DAT_005482d8)[local_20[iVar6] * 0xe] = ((short)iVar7 << 8 ^ uVar8) & 0x7f00 ^ uVar8;
          } while (sVar10 < sVar9);
        }
      }
    }
    uVar13 = (undefined2)((uint)iVar3 >> 0x10);
    local_24._2_2_ = (undefined2)((uint)local_24 >> 0x10);
    local_24 = CONCAT22(local_24._2_2_,(short)local_24 + -1);
  }
  uVar12 = CONCAT22(uVar13,DAT_005482c8 + -1);
  sVar4 = DAT_005482c8;
  while (sVar5 = DAT_005482c8, sVar4 != 0) {
    sVar4 = (short)uVar12;
    iVar3 = sVar4 * 0x1c;
    if ((((*(byte *)((int)&DAT_005482da + iVar3 + 1) & 0x40) != 0) &&
        ((uint)(((&DAT_005482d6)[sVar4 * 0xe] & 0x1e0) >> 5) == (int)param_1)) &&
       ((-1 < *(short *)(&DAT_005482ca + iVar3) &&
        ((((byte)(&DAT_005482d6)[sVar4 * 0xe] & 0x1f) == 0x10 &&
         (cVar1 = getHeroPower(uVar12,0xf,local_10), cVar1 != '\0')))))) {
      sVar5 = countArmy(CONCAT22(extraout_var_04,*(undefined2 *)(&DAT_005482ca + iVar3)),
                        CONCAT22(extraout_var_01,*(undefined2 *)(&DAT_005482cc + iVar3)),local_20);
      sVar9 = 0;
      if (0 < sVar5) {
        do {
          iVar3 = (int)local_20[sVar9];
          uVar8 = (&DAT_005482d8)[iVar3 * 0xe];
          uVar2 = ((uVar8 & 0x7f00) >> 8) + ((&DAT_005482da)[iVar3 * 0xe] & 0x7f);
          if (0x62 < uVar2) {
            uVar2 = 99;
          }
          sVar9 = sVar9 + 1;
          (&DAT_005482d8)[iVar3 * 0xe] = (uVar2 << 8 ^ uVar8) & 0x7f00 ^ uVar8;
        } while (sVar9 < sVar5);
      }
    }
    uVar12 = CONCAT22((short)((uint)uVar12 >> 0x10),sVar4 + -1);
  }
  while (sVar5 != 0) {
    sVar5 = sVar5 + -1;
    iVar3 = (int)sVar5;
    if (((((&DAT_005482da)[iVar3 * 0xe] & 0x4000) != 0) &&
        ((uint)(((&DAT_005482d6)[iVar3 * 0xe] & 0x1e0) >> 5) == (int)param_1)) &&
       (99 < ((byte)((ushort)(&DAT_005482d8)[iVar3 * 0xe] >> 8) & 0x7f))) {
      (&DAT_005482d8)[iVar3 * 0xe] = (&DAT_005482d8)[iVar3 * 0xe] & 0xe3ff | 0x6300;
    }
  }
  return;
}

/* 00422cd0 | calculateTurnType | decompiled */
void calculateTurnType(void)

{
  int iVar1;
  bool bVar2;
  short sVar3;
  ushort uVar4;
  int iVar5;
  short sVar6;
  bool bVar7;
  
  sVar6 = 0;
  sVar3 = cTurn_GetCurrentPlayer();
  iVar1 = sVar3 * 0x1f8;
  bVar7 = (&DAT_0052f08a)[sVar3 * 0xfc] == -1;
  sVar3 = xCommPlayerNumber();
  if (sVar3 < 2) {
    sVar3 = 0;
    do {
      iVar5 = sVar3 * 0x1f8;
      if ((((&DAT_0052efa8)[iVar5] != '\0') && ((&DAT_0052efa9)[iVar5] != '\0')) &&
         ((&DAT_0052f08a)[sVar3 * 0xfc] == -1)) {
        sVar6 = sVar6 + 1;
      }
      sVar3 = sVar3 + 1;
    } while (sVar3 < 8);
    if (1 < sVar6) {
      DAT_005592c4 = 1;
      if (bVar7) {
        DAT_005592c5 = 2;
        return;
      }
      if ((((DAT_00534804._2_1_ & 0x10) != 0) || ((DAT_00534804._2_1_ & 0x20) != 0)) &&
         (DAT_004fb771 == '\0')) {
        DAT_005592c5 = 0;
        return;
      }
      if (((DAT_00534804._2_1_ & 0x10) != 0) && ((&DAT_0052f194)[DAT_00558f98 * 0x1f8] == '\0')) {
        DAT_005592c5 = ((&DAT_0052efaa)[iVar1] == '\0') - 1U & 3;
        return;
      }
      if ((DAT_00534804._2_1_ & 0x20) != 0) {
        DAT_005592c5 = ((&DAT_0052efaa)[iVar1] == '\0') - 1U & 3;
        return;
      }
      DAT_005592c5 = ((&DAT_0052efaa)[iVar1] == '\0') - 1U & 4;
      return;
    }
    if (sVar6 == 0) {
      DAT_005592c4 = 2;
      if (((DAT_00534804._2_1_ & 0x10) != 0) && ((&DAT_0052f194)[DAT_00558f98 * 0x1f8] == '\0')) {
        DAT_005592c5 = 1;
        return;
      }
      DAT_005592c5 = 1;
      if ((DAT_00534804._2_1_ & 0x20) != 0) {
        return;
      }
      return;
    }
    DAT_005592c4 = 0;
    if (bVar7) {
      DAT_005592c5 = 2;
      return;
    }
    if (((DAT_00534804._2_1_ & 0x10) != 0) && ((&DAT_0052f194)[DAT_00558f98 * 0x1f8] == '\0')) {
      DAT_005592c5 = ((&DAT_0052efaa)[iVar1] == '\0') - 1U & 3;
      return;
    }
    if ((DAT_00534804._2_1_ & 0x20) != 0) {
      DAT_005592c5 = ((&DAT_0052efaa)[iVar1] == '\0') - 1U & 3;
      return;
    }
    DAT_005592c5 = ((&DAT_0052efaa)[iVar1] == '\0') - 1U & 4;
    return;
  }
  sVar3 = 0;
  bVar2 = false;
  DAT_005592c4 = 0;
  while (((iVar1 = sVar3 * 0x1f8, (&DAT_0052f08a)[sVar3 * 0xfc] != -1 ||
          ((&DAT_0052efa9)[iVar1] != '\0')) ||
         (uVar4 = xCommMyNumber(), uVar4 != (byte)(&DAT_0052efab)[iVar1]))) {
    sVar3 = sVar3 + 1;
    if (7 < sVar3) {
LAB_00422d6a:
      if (bVar2) {
        DAT_005592c5 = 0;
        return;
      }
      if (bVar7) {
        DAT_005592c5 = 2;
        return;
      }
      if (((DAT_00534804._2_1_ & 0x10) != 0) && ((&DAT_0052f194)[DAT_00558f98 * 0x1f8] == '\0')) {
        DAT_005592c5 = 3;
        return;
      }
      if ((DAT_00534804._2_1_ & 0x20) != 0) {
        DAT_005592c5 = 3;
        return;
      }
      DAT_005592c5 = 4;
      return;
    }
  }
  bVar2 = true;
  goto LAB_00422d6a;
}

/* 00422fe0 | openGetqst | decompiled */
void openGetqst(short param_1)

{
  DAT_004fb7d4 = 0;
  DAT_004fb7d0 = param_1;
  if (((*(byte *)((int)&DAT_005482da + param_1 * 0x1c + 1) & 0x40) != 0) &&
     ((uint)(((&DAT_005482d6)[param_1 * 0xe] & 0x1e0) >> 5) == (int)DAT_00530160)) {
    xcDisplay_xOpenDialog
              (0x27,getqstEvent,getqstLegal,getqstCursor,getqstPrePost,getqstDraw,0xffffffff,
               0xffffffff,0xffffffff,0);
    draw_getqst(1);
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
    return;
  }
  return;
}

/* 00423080 | getqstEvent | decompiled */
uint getqstEvent(short *param_1)

{
  uint uVar1;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined1 local_60 [32];
  undefined1 local_40 [64];
  
  uVar1 = (int)*param_1 - 3;
  switch(*param_1) {
  case 3:
    uVar1 = *(int *)(param_1 + 2) - 6;
    switch(uVar1) {
    case 0:
      uVar1 = xcDisplay_xCloseDialog();
      return uVar1 & 0xffff0000;
    case 1:
      xcDisplay_xCloseDialog();
      uVar1 = openChsqst(CONCAT22(extraout_var,DAT_004fb7d0),0);
      return uVar1 & 0xffff0000;
    case 2:
      xcDisplay_xCloseDialog();
      uVar1 = openChsqst(CONCAT22(extraout_var_00,DAT_004fb7d0),1);
      return uVar1 & 0xffff0000;
    case 3:
      xcDisplay_xCloseDialog();
      uVar1 = openChsqst(CONCAT22(extraout_var_01,DAT_004fb7d0),2);
      return uVar1 & 0xffff0000;
    }
    break;
  case 5:
    if (*(int *)(param_1 + 2) == 0x13) {
      uVar1 = xScreenCapture();
      return uVar1 & 0xffff0000;
    }
    break;
  case 10:
    uVar1 = checkCountdown();
    return uVar1 & 0xffff0000;
  case 0xe:
    xcDisplay_xGetViewObj(*(undefined4 *)(param_1 + 2));
    xcButton_xGetHelp(local_60,local_40);
    uVar1 = openHelp(local_60,local_40,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8));
  }
  return uVar1 & 0xffff0000;
}

/* 004231e0 | getqstLegal | decompiled */
void getqstLegal(void)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = DAT_004fb7d0 * 0x1c;
  sVar1 = getCityAt(CONCAT22((short)((uint)iVar2 >> 0x10),*(undefined2 *)(&DAT_005482ca + iVar2)),
                    CONCAT22(DAT_004fb7d0 >> 0xf,*(undefined2 *)(&DAT_005482cc + iVar2)));
  if (((sVar1 < 0) || ((&DAT_00530348)[sVar1 * 0xde] == '\0')) || (DAT_00560a87 == '\0')) {
    uVar3 = 2;
  }
  else {
    uVar3 = 0;
  }
  xSetButton(7,uVar3);
  if (((sVar1 < 0) || ((byte)(&DAT_00530348)[sVar1 * 0xde] < 2)) || (DAT_00560a88 == '\0')) {
    uVar3 = 2;
  }
  else {
    uVar3 = 0;
  }
  xSetButton(8,uVar3);
  if (((sVar1 < 0) || ((byte)(&DAT_00530348)[sVar1 * 0xde] < 3)) || (DAT_00560a89 == '\0')) {
    uVar3 = 2;
  }
  else {
    uVar3 = 0;
  }
  xSetButton(9,uVar3);
  xSetButton(6,0);
  xcDisplay_xRefresh();
  return;
}

/* 004232d0 | getqstCursor | decompiled */
void getqstCursor(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  
  cVar1 = checkCountdownCursor();
  if (cVar1 == '\0') {
    iVar2 = xGetButtonAt(param_1,param_2,2);
    if (iVar2 != 0) {
      if (DAT_004f4444 != '\0') {
        if (DAT_005805e8 != 0x72) {
          if ((DAT_005805ec != (HCURSOR)0x0) && (DAT_005805f0 != 0)) {
            DestroyCursor(DAT_005805ec);
          }
          DAT_005805ec = LoadCursorA(DAT_00580598,(LPCSTR)0x72);
          DAT_005805e8 = 0x72;
          DAT_005805f0 = 1;
        }
        SetCursor(DAT_005805ec);
        return;
      }
      xcAnimCursor_xSetType(3);
      return;
    }
    if (DAT_004f4444 != '\0') {
      if (DAT_005805e8 != 0x97) {
        if ((DAT_005805ec != (HCURSOR)0x0) && (DAT_005805f0 != 0)) {
          DestroyCursor(DAT_005805ec);
        }
        DAT_005805ec = LoadCursorA(DAT_00580598,(LPCSTR)0x97);
        DAT_005805e8 = 0x97;
        DAT_005805f0 = 1;
      }
      SetCursor(DAT_005805ec);
      return;
    }
    xcAnimCursor_xSetType(1);
  }
  return;
}

/* 004233e0 | getqstPrePost | decompiled */
void getqstPrePost(short param_1)

{
  if (param_1 == 2) {
    xcDisplay_xDropShadow();
    return;
  }
  if (param_1 != 4) {
    if (param_1 != 6) {
      return;
    }
    if (DAT_004fb7d4 != '\0') {
      msgNotifyGetqst(DAT_004fb7c8,DAT_004fb7cc);
    }
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
    return;
  }
  return;
}

/* 00423440 | getqstDraw | decompiled */
void getqstDraw(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 == 2) {
    drawFrame128_ImageId(0x72,param_2,param_3);
    return;
  }
  if (param_1 != 3) {
    if (param_1 != 4) {
      return;
    }
    drawFrame128_ImageId(0x74,param_2,param_3);
    return;
  }
  drawFrame128_ImageId(0x73,param_2,param_3);
  return;
}

/* 004234a0 | draw_getqst | decompiled */
void draw_getqst(int param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  char *_Format;
  uint uVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  undefined *puVar7;
  undefined1 *puVar8;
  char local_50 [80];
  
  iVar2 = (uint)((byte)(&DAT_0054f02a)
                       [(uint)(((&DAT_005482da)[DAT_004fb7d0 * 0xe] & 0x3f00) >> 8) * 0xb8] >> 6) +
          DAT_00530160 * 4;
  iVar2 = _stricmp(&DAT_0053d648 + iVar2 * 0x564,&DAT_0053d668 + iVar2 * 0x564);
  iVar3 = DAT_004fb7d0 * 0x1c;
  sVar1 = getCityAt(CONCAT22((short)((uint)iVar3 >> 0x10),*(undefined2 *)(&DAT_005482ca + iVar3)),
                    CONCAT22(DAT_004fb7d0 >> 0xf,*(undefined2 *)(&DAT_005482cc + iVar3)));
  if (param_1 == 0) {
    return;
  }
  if (iVar2 != 0) {
    uVar4 = (uint)(((&DAT_005482da)[DAT_004fb7d0 * 0xe] & 0x3f00) >> 8);
    iVar2 = uVar4 * 0xb8;
    if (((&DAT_0054f02a)[uVar4 * 0xb8] & 0x20) != 0) {
      puVar7 = &DAT_0053d668 +
               ((uint)((byte)(&DAT_0054f02a)[uVar4 * 0xb8] >> 6) + DAT_00530160 * 4) * 0x564;
      uVar5 = 1;
      goto LAB_00423656;
    }
  }
  iVar2 = (uint)(((&DAT_005482da)[DAT_004fb7d0 * 0xe] & 0x3f00) >> 8) * 0xb8;
  puVar7 = &DAT_0053d648 + ((uint)((byte)(&DAT_0054f02a)[iVar2] >> 6) + DAT_00530160 * 4) * 0x564;
  uVar5 = 0;
LAB_00423656:
  puVar8 = &DAT_005302a8 + sVar1 * 0xde;
  puVar6 = &DAT_0054f02c + iVar2;
  _Format = (char *)xcText_xGet(0x37,uVar5);
  sprintf(local_50,_Format,puVar6,puVar7,puVar8);
  xSetStrv(5,local_50);
  return;
}

/* 00423690 | msgSetQuest | decompiled */
void msgSetQuest(short param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined2 extraout_var;
  undefined4 uVar6;
  undefined2 extraout_var_00;
  undefined4 uVar7;
  int iVar8;
  undefined1 *puVar9;
  
  iVar8 = (int)param_1;
  iVar2 = iVar8 * 0x10;
  *(undefined4 *)(&DAT_0055723c + iVar2) = param_2;
  *(undefined4 *)(&DAT_00557240 + iVar2) = param_3;
  *(undefined4 *)(&DAT_00557244 + iVar2) = param_4;
  *(undefined4 *)(&DAT_00557248 + iVar2) = param_5;
  (&DAT_0055723c)[iVar2] = 1;
  (&DAT_005592cc)[iVar8] = 0;
  sVar1 = param_3._2_2_;
  if (((((short)param_3 == 9) && (((&DAT_0055509c)[param_3._2_2_ * 0xd8] & 3) == 2)) &&
      ((DAT_0053480b & 0x10) != 0)) &&
     (((DAT_0053480b & 0x20) == 0 &&
      ((1 << ((byte)param_1 & 0x1f) &
       (uint)(byte)(&DAT_00550d87)[(short)(&DAT_0055509a)[param_3._2_2_ * 0x6c] * 0xb8]) == 0)))) {
    msgExposeRuin(param_1,CONCAT22((short)((uint)&param_2 >> 0x10),
                                   (&DAT_0055509a)[param_3._2_2_ * 0x6c]),0,0);
  }
  iVar4 = (int)param_2._2_2_;
  iVar2 = iVar4 * 0x1c;
  uVar5 = (uint)(((&DAT_005482da)[iVar4 * 0xe] & 0x3f00) >> 8);
  uVar3 = getCityAt(*(undefined2 *)(&DAT_005482ca + iVar2),*(undefined2 *)(&DAT_005482cc + iVar2),
                    &DAT_0054f02c + uVar5 * 0xb8,*(undefined2 *)(&DAT_005482ca + iVar2),
                    *(undefined2 *)(&DAT_005482cc + iVar2),
                    CONCAT22(sVar1,*(undefined2 *)(&DAT_0054f0e0 + uVar5 * 0xb8)));
  addEventRecord(3,param_1,uVar3);
  uVar7 = CONCAT22(extraout_var_00,*(undefined2 *)(&DAT_005482cc + iVar2));
  uVar6 = CONCAT22(extraout_var,*(undefined2 *)(&DAT_005482ca + iVar2));
  puVar9 = &DAT_0054f02c + (uint)(((&DAT_005482da)[iVar4 * 0xe] & 0x3f00) >> 8) * 0xb8;
  uVar3 = getCityAt(uVar6,uVar7,puVar9,uVar6,uVar7);
  cMessageArea_AddMessage(3,param_1,uVar3,puVar9,uVar6,uVar7);
  if (((&DAT_0052f08a)[iVar8 * 0xfc] == -1) && (param_1 == DAT_00530160)) {
    openShowqst();
  }
  return;
}

/* 00423820 | msgCancelQuest | decompiled */
void msgCancelQuest(short param_1)

{
  int iVar1;
  
  iVar1 = param_1 * 0x10;
  (&DAT_0055723c)[iVar1] = 0;
  (&DAT_0055723d)[iVar1] = 0;
  *(undefined2 *)(&DAT_0055723e + iVar1) = 0;
  *(undefined2 *)(&DAT_0055724a + iVar1) = 0;
  *(undefined2 *)(&DAT_00557240 + iVar1) = 0;
  *(undefined2 *)(&DAT_00557242 + iVar1) = 0;
  *(undefined2 *)(&DAT_00557244 + iVar1) = 0;
  *(undefined2 *)(&DAT_00557246 + iVar1) = 0;
  *(undefined2 *)(&DAT_00557248 + iVar1) = 0;
  return;
}

/* 00423870 | msgNotifyGetqst | decompiled */
void msgNotifyGetqst(short param_1,short param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  DAT_004fb7d4 = 1;
  DAT_004fb7c8 = param_1;
  DAT_004fb7cc = param_2;
  iVar1 = xcDisplay_xGetCurrentView();
  if (iVar1 == 0x2a) {
    DAT_004fb7d4 = 0;
    if ((*(short *)(&DAT_005482ca + DAT_004fb7d0 * 0x1c) == param_1) &&
       (*(short *)(&DAT_005482cc + DAT_004fb7d0 * 0x1c) == param_2)) {
      xcDisplay_xCloseDialog();
      uVar3 = 0x28;
      uVar2 = xcText_xGet(0x17,0);
      writeScreenMessage(uVar2,uVar3);
      uVar3 = 0x32;
      uVar2 = xcText_xGet(0x17,1);
      writeScreenMessage(uVar2,uVar3);
    }
  }
  return;
}

/* 00423910 | openResoffr | decompiled */
void openResoffr(void)

{
  xcDisplay_xOpenDialog
            (99,resoffrEvent,resoffrLegal,resoffrCursor,resoffrPrePost,resoffrDraw,0xffffffff,
             0xffffffff,0xffffffff,0);
  draw_resoffr(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 00423960 | resoffrEvent | decompiled */
uint resoffrEvent(short *param_1)

{
  uint uVar1;
  int iVar2;
  short sVar3;
  undefined1 local_60 [32];
  undefined1 local_40 [64];
  
  uVar1 = (int)*param_1 - 3;
  switch(*param_1) {
  case 3:
    uVar1 = *(uint *)(param_1 + 2);
    if (uVar1 == 2) {
      sVar3 = 0;
      do {
        if (sVar3 != DAT_00530160) {
          iVar2 = sVar3 * 0x1f8;
          if ((((&DAT_0052efa9)[iVar2] != '\0') && ((&DAT_0052efa8)[iVar2] != '\0')) &&
             ((&DAT_005572c4)[DAT_00530160 * 0x38 + (int)sVar3] != '\0')) {
            ccResignComputerSide(sVar3,(int)DAT_00530160);
          }
        }
        sVar3 = sVar3 + 1;
      } while (sVar3 < 8);
      DAT_00558bd5 = 1;
      xcDisplay_xCloseDialog();
      uVar1 = continuePlayerSetup(10);
      return uVar1 & 0xffff0000;
    }
    if (uVar1 != 3) {
      return uVar1 & 0xffff0000;
    }
    xSetButton(2,2);
    xSetButton(3,2);
    xSetDocString(4,&DAT_005591c4);
    xcDisplay_xRefresh();
    xcTimer_xWaitOrEvent(0x32,0);
    xcDisplay_xCloseDialog();
    uVar1 = continuePlayerSetup(10);
    return uVar1 & 0xffff0000;
  case 5:
    if (*(int *)(param_1 + 2) == 0x13) {
      uVar1 = xScreenCapture();
      return uVar1 & 0xffff0000;
    }
    break;
  case 10:
    uVar1 = checkCountdown();
    return uVar1 & 0xffff0000;
  case 0xe:
    xcDisplay_xGetViewObj(*(undefined4 *)(param_1 + 2));
    xcButton_xGetHelp(local_60,local_40);
    uVar1 = openHelp(local_60,local_40,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8));
  }
  return uVar1 & 0xffff0000;
}

/* 00423b20 | resoffrLegal | decompiled */
void resoffrLegal(void)

{
  xSetButton(2,0);
  xSetButton(3,0);
  xcDisplay_xRefresh();
  return;
}

/* 00423b50 | resoffrCursor | decompiled */
void resoffrCursor(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  
  cVar1 = checkCountdownCursor();
  if (cVar1 == '\0') {
    iVar2 = xGetButtonAt(param_1,param_2,2);
    if (iVar2 != 0) {
      if (DAT_004f4444 != '\0') {
        if (DAT_005805e8 != 0x72) {
          if ((DAT_005805ec != (HCURSOR)0x0) && (DAT_005805f0 != 0)) {
            DestroyCursor(DAT_005805ec);
          }
          DAT_005805ec = LoadCursorA(DAT_00580598,(LPCSTR)0x72);
          DAT_005805e8 = 0x72;
          DAT_005805f0 = 1;
        }
        SetCursor(DAT_005805ec);
        return;
      }
      xcAnimCursor_xSetType(3);
      return;
    }
    if (DAT_004f4444 != '\0') {
      if (DAT_005805e8 != 0x97) {
        if ((DAT_005805ec != (HCURSOR)0x0) && (DAT_005805f0 != 0)) {
          DestroyCursor(DAT_005805ec);
        }
        DAT_005805ec = LoadCursorA(DAT_00580598,(LPCSTR)0x97);
        DAT_005805e8 = 0x97;
        DAT_005805f0 = 1;
      }
      SetCursor(DAT_005805ec);
      return;
    }
    xcAnimCursor_xSetType(1);
  }
  return;
}

/* 00423c60 | resoffrPrePost | decompiled */
void resoffrPrePost(short param_1)

{
  if (param_1 == 2) {
    xcDisplay_xDropShadow();
    return;
  }
  if (param_1 != 4) {
    if (param_1 != 6) {
      return;
    }
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
    return;
  }
  return;
}

/* 00423ca0 | resoffrDraw | decompiled */
void resoffrDraw(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 == 5) {
    drawFrame128_ImageId(0xba,param_2,param_3);
  }
  return;
}

/* 00423cc0 | draw_resoffr | decompiled */
void draw_resoffr(void)

{
  readResignationFile();
  xSetDocString(4,&DAT_005590c4);
  return;
}

/* 00423ce0 | readResignationFile | decompiled */
void readResignationFile(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_174 [276];
  char local_60 [80];
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00423dec;
  *unaff_FS_OFFSET = &local_10;
  xcTextFile_ctor(0,1,0,0x50);
  local_8 = 0;
  if (DAT_0055a344 == '\0') {
LAB_00423d89:
    uVar3 = 0xffffffff;
    pcVar5 = s_RESIGN_TXT_004f309c;
    do {
      pcVar6 = pcVar5;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar6 = pcVar5 + 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar6;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar5 = pcVar6 + -uVar3;
    pcVar6 = local_60;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar6 = pcVar6 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar6 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + 1;
    }
    iVar2 = xcFile_xOpen_char_Ptr_short_long(local_60,1,1);
    if (iVar2 == 0) {
      iVar2 = xcFile_xOpen_char_Ptr_short_long(local_60,1,0x10);
      if (iVar2 == 0) {
        readIt(0);
        goto LAB_00423d6e;
      }
    }
  }
  else {
    sprintf(local_60,s_RESIGN_d_TXT_004f30a8,(int)DAT_0055a352);
    iVar2 = xcFile_xOpen_char_Ptr_short_long(local_60,1,0x12);
    if (iVar2 == 0) goto LAB_00423d89;
  }
  readIt(local_174);
  xcFile_xClose();
LAB_00423d6e:
  local_8 = 0xffffffff;
  compiler_unwind_readResignationFile_xcTextFile_dtor_state0();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 00423df6 | compiler_unwind_readResignationFile_xcTextFile_dtor_state0 | decompiled */
void compiler_unwind_readResignationFile_xcTextFile_dtor_state0(void)

{
  xcTextFile_dtor();
  return;
}

/* 00423e10 | readIt | decompiled */
void readIt(int param_1)

{
  char cVar1;
  ushort uVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  short sVar8;
  char *pcVar9;
  char *pcVar10;
  undefined4 local_104;
  char local_100 [256];
  
  debugMsg_(2,s_readIt__entry_004f3148);
  DAT_005590a0 = 0;
  DAT_005590b2 = 0;
  DAT_0055909e = 1;
  pcVar3 = (char *)xcText_xGet(0x11f,0);
  uVar5 = 0xffffffff;
  do {
    pcVar9 = pcVar3;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar9 = pcVar3 + 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar9;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  pcVar3 = pcVar9 + -uVar5;
  pcVar9 = (char *)&DAT_005590c4;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar9 = *(undefined4 *)pcVar3;
    pcVar3 = pcVar3 + 4;
    pcVar9 = pcVar9 + 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar9 = *pcVar3;
    pcVar3 = pcVar3 + 1;
    pcVar9 = pcVar9 + 1;
  }
  pcVar3 = (char *)xcText_xGet(0x120,0);
  uVar5 = 0xffffffff;
  do {
    pcVar9 = pcVar3;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar9 = pcVar3 + 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar9;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  pcVar3 = pcVar9 + -uVar5;
  pcVar9 = (char *)&DAT_005591c4;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar9 = *(undefined4 *)pcVar3;
    pcVar3 = pcVar3 + 4;
    pcVar9 = pcVar9 + 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar9 = *pcVar3;
    pcVar3 = pcVar3 + 1;
    pcVar9 = pcVar9 + 1;
  }
  if ((param_1 != 0) && (cVar1 = seekSection(param_1,s__OPTION__004f313c), cVar1 != '\0')) {
    getEntry(param_1,0,local_100);
    iVar4 = _stricmp(local_100,s_DOMINATION_004f3130);
    if (iVar4 == 0) {
      DAT_0055909e = 0;
    }
    else {
      iVar4 = _stricmp(local_100,s_DIPLOMATIC_004f3124);
      if (iVar4 == 0) {
        DAT_0055909e = 1;
      }
      else {
        iVar4 = _stricmp(local_100,s_POWERFUL_004f3118);
        if (iVar4 == 0) {
          DAT_0055909e = 2;
        }
        else {
          iVar4 = _stricmp(local_100,s_OVERWHELMING_004f3108);
          if (iVar4 == 0) {
            DAT_0055909e = 3;
          }
          else {
            iVar4 = _stricmp(local_100,s_WARLORDS2_004f30fc);
            if (iVar4 == 0) {
              DAT_0055909e = 4;
            }
          }
        }
      }
    }
    cVar1 = seekSection(param_1,s__SIDES__004f30f4);
    if (cVar1 != '\0') {
      pcVar9 = (char *)((uint)pcVar9 & 0xffff0000);
      uVar2 = countEntries(param_1);
      local_104 = (uint)uVar2;
      if (0 < (short)uVar2) {
        do {
          seekSection(param_1,s__SIDES__004f30f4);
          sVar8 = 0;
          getEntry(param_1,pcVar9,local_100);
          do {
            iVar4 = sVar8 * 0x1f8;
            if ((((&DAT_0052efa8)[iVar4] != '\0') && ((&DAT_0052efa9)[iVar4] != '\0')) &&
               (iVar4 = _stricmp((char *)(&DAT_0052efac + sVar8 * 0x7e),local_100), iVar4 == 0)) {
              iVar4 = (int)local_104._2_2_;
              local_104 = CONCAT22(local_104._2_2_ + 1,(short)local_104);
              (&DAT_005590b4)[iVar4] = sVar8;
              break;
            }
            sVar8 = sVar8 + 1;
          } while (sVar8 < 8);
          DAT_005590b2 = local_104._2_2_;
          sVar8 = (short)pcVar9 + 1;
          pcVar9 = (char *)CONCAT22((short)((uint)pcVar9 >> 0x10),sVar8);
        } while (sVar8 < (short)local_104);
      }
    }
    cVar1 = seekSection(param_1,s__CITIES__004f30e8);
    if (cVar1 != '\0') {
      uVar5 = (uint)pcVar9 & 0xffff0000;
      uVar2 = countEntries(param_1);
      local_104 = (uint)uVar2;
      if (0 < (short)uVar2) {
        do {
          seekSection(param_1,s__CITIES__004f30e8);
          sVar8 = 0;
          getEntry(param_1,uVar5,local_100);
          if (0 < DAT_005302a2) {
            do {
              iVar4 = _stricmp(&DAT_005302a8 + sVar8 * 0xde,local_100);
              if (iVar4 == 0) {
                iVar4 = (int)local_104._2_2_;
                local_104 = CONCAT22(local_104._2_2_ + 1,(short)local_104);
                (&DAT_005590a2)[iVar4] = sVar8;
                break;
              }
              sVar8 = sVar8 + 1;
            } while (sVar8 < DAT_005302a2);
          }
          DAT_005590a0 = local_104._2_2_;
          sVar8 = (short)uVar5 + 1;
          uVar5 = CONCAT22((short)(uVar5 >> 0x10),sVar8);
        } while (sVar8 < (short)local_104);
      }
    }
    cVar1 = seekSection(param_1,s__RESIGNOFFER__004f30d8);
    if (cVar1 != '\0') {
      DAT_005590c4._0_1_ = 0;
      local_104 = local_104 & 0xffff0000;
      iVar4 = 0;
      do {
        seekSection(param_1,s__RESIGNOFFER__004f30d8);
        getEntry(param_1,local_104,local_100);
        if ((local_100[0] == '\0') || (local_100[0] == '[')) break;
        uVar5 = 0xffffffff;
        pcVar3 = local_100;
        do {
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          cVar1 = *pcVar3;
          pcVar3 = pcVar3 + 1;
        } while (cVar1 != '\0');
        pcVar3 = local_100;
        iVar4 = (~uVar5 - 1) + iVar4;
        iVar7 = -1;
        if ((short)iVar4 < 0xff) {
          do {
            if (iVar7 == 0) break;
            iVar7 = iVar7 + -1;
            cVar1 = *pcVar3;
            pcVar3 = pcVar3 + 1;
          } while (cVar1 != '\0');
          sVar8 = ~(ushort)iVar7 - 1;
        }
        else {
          do {
            if (iVar7 == 0) break;
            iVar7 = iVar7 + -1;
            cVar1 = *pcVar3;
            pcVar3 = pcVar3 + 1;
          } while (cVar1 != '\0');
          sVar8 = (~(ushort)iVar7 - (short)iVar4) + 0xff;
        }
        strncat((char *)&DAT_005590c4,local_100,(int)sVar8);
        uVar5 = 0xffffffff;
        pcVar3 = (char *)&DAT_005590c4;
        do {
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          cVar1 = *pcVar3;
          pcVar3 = pcVar3 + 1;
        } while (cVar1 != '\0');
        if (~uVar5 - 1 < 0xff) {
          uVar5 = 0xffffffff;
          pcVar3 = (char *)&DAT_004f20c8;
          do {
            pcVar9 = pcVar3;
            if (uVar5 == 0) break;
            uVar5 = uVar5 - 1;
            pcVar9 = pcVar3 + 1;
            cVar1 = *pcVar3;
            pcVar3 = pcVar9;
          } while (cVar1 != '\0');
          uVar5 = ~uVar5;
          iVar7 = -1;
          pcVar3 = (char *)&DAT_005590c4;
          do {
            pcVar10 = pcVar3;
            if (iVar7 == 0) break;
            iVar7 = iVar7 + -1;
            pcVar10 = pcVar3 + 1;
            cVar1 = *pcVar3;
            pcVar3 = pcVar10;
          } while (cVar1 != '\0');
          pcVar3 = pcVar9 + -uVar5;
          pcVar9 = pcVar10 + -1;
          for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
            *(undefined4 *)pcVar9 = *(undefined4 *)pcVar3;
            pcVar3 = pcVar3 + 4;
            pcVar9 = pcVar9 + 4;
          }
          for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
            *pcVar9 = *pcVar3;
            pcVar3 = pcVar3 + 1;
            pcVar9 = pcVar9 + 1;
          }
        }
        local_104 = CONCAT22(local_104._2_2_,(short)local_104 + 1);
      } while (local_100[0] != '\0');
      DAT_005591c3 = 0;
    }
    cVar1 = seekSection(param_1,s__RESIGNREFUSE__004f30c8);
    if (cVar1 != '\0') {
      DAT_005591c4._0_1_ = 0;
      local_104 = local_104 & 0xffff0000;
      iVar4 = 0;
      do {
        seekSection(param_1,s__RESIGNREFUSE__004f30c8);
        getEntry(param_1,local_104,local_100);
        if ((local_100[0] == '\0') || (local_100[0] == '[')) break;
        uVar5 = 0xffffffff;
        pcVar3 = local_100;
        do {
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          cVar1 = *pcVar3;
          pcVar3 = pcVar3 + 1;
        } while (cVar1 != '\0');
        pcVar3 = local_100;
        iVar4 = (~uVar5 - 1) + iVar4;
        iVar7 = -1;
        if ((short)iVar4 < 0xff) {
          do {
            if (iVar7 == 0) break;
            iVar7 = iVar7 + -1;
            cVar1 = *pcVar3;
            pcVar3 = pcVar3 + 1;
          } while (cVar1 != '\0');
          sVar8 = ~(ushort)iVar7 - 1;
        }
        else {
          do {
            if (iVar7 == 0) break;
            iVar7 = iVar7 + -1;
            cVar1 = *pcVar3;
            pcVar3 = pcVar3 + 1;
          } while (cVar1 != '\0');
          sVar8 = (~(ushort)iVar7 - (short)iVar4) + 0xfe;
        }
        strncat((char *)&DAT_005591c4,local_100,(int)sVar8);
        uVar5 = 0xffffffff;
        pcVar3 = (char *)&DAT_005591c4;
        do {
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          cVar1 = *pcVar3;
          pcVar3 = pcVar3 + 1;
        } while (cVar1 != '\0');
        if (~uVar5 - 1 < 0xff) {
          uVar5 = 0xffffffff;
          pcVar3 = (char *)&DAT_004f20c8;
          do {
            pcVar9 = pcVar3;
            if (uVar5 == 0) break;
            uVar5 = uVar5 - 1;
            pcVar9 = pcVar3 + 1;
            cVar1 = *pcVar3;
            pcVar3 = pcVar9;
          } while (cVar1 != '\0');
          uVar5 = ~uVar5;
          iVar7 = -1;
          pcVar3 = (char *)&DAT_005591c4;
          do {
            pcVar10 = pcVar3;
            if (iVar7 == 0) break;
            iVar7 = iVar7 + -1;
            pcVar10 = pcVar3 + 1;
            cVar1 = *pcVar3;
            pcVar3 = pcVar10;
          } while (cVar1 != '\0');
          pcVar3 = pcVar9 + -uVar5;
          pcVar9 = pcVar10 + -1;
          for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
            *(undefined4 *)pcVar9 = *(undefined4 *)pcVar3;
            pcVar3 = pcVar3 + 4;
            pcVar9 = pcVar9 + 4;
          }
          for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
            *pcVar9 = *pcVar3;
            pcVar3 = pcVar3 + 1;
            pcVar9 = pcVar9 + 1;
          }
        }
        local_104 = CONCAT22(local_104._2_2_,(short)local_104 + 1);
      } while (local_100[0] != '\0');
      DAT_005592c3 = 0;
    }
    debugMsg_(2,s_readIt__exit_004f30b8);
  }
  return;
}

/* 00424330 | msgResignComputerSide | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void msgResignComputerSide(short param_1,undefined2 param_2)

{
  int iVar1;
  uint unaff_EBX;
  uint uVar2;
  short sVar3;
  
  sVar3 = 1;
  if (1 < DAT_005482c8) {
    unaff_EBX = 0;
    do {
      if ((((&DAT_005482da)[sVar3 * 0xe] & 0x4000) != 0) &&
         ((uint)(((&DAT_005482d6)[sVar3 * 0xe] & 0x1e0) >> 5) == (int)param_1)) {
        msgDelArmy(sVar3,0);
      }
      sVar3 = sVar3 + 1;
    } while (sVar3 < DAT_005482c8);
  }
  uVar2 = unaff_EBX & 0xffff0000;
  (&DAT_0052efa9)[param_1 * 0x1f8] = 0;
  if (0 < DAT_005302a2) {
    do {
      iVar1 = (short)uVar2 * 0xde;
      if (((&DAT_00530348)[iVar1] != '\0') && ((uint)(byte)(&DAT_00530349)[iVar1] == (int)param_1))
      {
        setNewCityOwner(uVar2,param_2);
      }
      sVar3 = (short)uVar2 + 1;
      uVar2 = CONCAT22((short)(uVar2 >> 0x10),sVar3);
    } while (sVar3 < DAT_005302a2);
  }
  _DAT_004fa694 = 1;
  recalcMap();
  return;
}

/* 00424410 | compiler_startup_gCombatOptions | decompiled */
void compiler_startup_gCombatOptions(void)

{
  compiler_initialize_gCombatOptions();
  compiler_register_cleanup_gCombatOptions();
  return;
}

/* 00424420 | compiler_initialize_gCombatOptions | decompiled */
void compiler_initialize_gCombatOptions(void)

{
  cCombatOptions_ctor();
  return;
}

/* 00424430 | compiler_register_cleanup_gCombatOptions | decompiled */
void compiler_register_cleanup_gCombatOptions(void)

{
  _atexit(compiler_cleanup_gCombatOptions);
  return;
}

/* 00424440 | compiler_cleanup_gCombatOptions | decompiled */
void compiler_cleanup_gCombatOptions(void)

{
  return;
}

/* 00424450 | openCombopt | decompiled */
void openCombopt(void)

{
  xcDisplay_xOpenDialog
            (0x1a,comboptEvent,comboptLegal,comboptCursor,comboptPrePost,0,0xffffffff,0xffffffff,
             0xffffffff,0);
  draw_combopt(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 004244a0 | comboptEvent | decompiled */
uint comboptEvent(short *param_1)

{
  uint uVar1;
  ushort uVar2;
  undefined1 local_60 [32];
  undefined1 local_40 [64];
  
  uVar1 = (int)*param_1 - 3;
  switch(*param_1) {
  case 3:
    uVar1 = *(uint *)(param_1 + 2);
    if (uVar1 == 0x17) {
      cCombatOptions_Save();
      xcDisplay_xCloseDialog();
      uVar1 = doSetNetPrefs();
      return uVar1 & 0xffff0000;
    }
    if (uVar1 != 0x18) {
      return uVar1 & 0xffff0000;
    }
    cCombatOptions_Load();
    uVar1 = xcDisplay_xCloseDialog();
    return uVar1 & 0xffff0000;
  case 5:
    if (*(int *)(param_1 + 2) == 0x13) {
      uVar1 = xScreenCapture();
      return uVar1 & 0xffff0000;
    }
    break;
  case 8:
    if (*(int *)(param_1 + 2) == 0x14) {
      DAT_004fb7e4 = 10 - param_1[4];
      return uVar1 & 0xffff0000;
    }
    break;
  case 0xe:
    xcDisplay_xGetViewObj(*(undefined4 *)(param_1 + 2));
    xcButton_xGetHelp(local_60,local_40);
    uVar1 = openHelp(local_60,local_40,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8));
    return uVar1 & 0xffff0000;
  case 0x11:
    uVar1 = *(int *)(param_1 + 2) - 0xd;
    uVar2 = (ushort)(uVar1 >> 0x10);
    switch(uVar1) {
    case 0:
      DAT_004fb7d9 = (char)param_1[4];
      return (uint)uVar2 << 0x10;
    case 1:
      DAT_004fb7da = (char)param_1[4];
      return (uint)uVar2 << 0x10;
    case 2:
      DAT_004fb7db = (char)param_1[4];
      return (uint)uVar2 << 0x10;
    case 3:
      DAT_004fb7dc = (char)param_1[4];
      return (uint)uVar2 << 0x10;
    case 4:
      DAT_004fb7dd = (char)param_1[4];
      return (uint)uVar2 << 0x10;
    case 5:
      DAT_004fb7de = (char)param_1[4];
      return (uint)uVar2 << 0x10;
    case 6:
      DAT_004fb7d8 = (char)param_1[4];
      return (uint)uVar2 << 0x10;
    }
    break;
  case 0x12:
    uVar1 = *(uint *)(param_1 + 2);
    uVar2 = (ushort)(uVar1 >> 0x10);
    switch(uVar1) {
    case 2:
    case 3:
    case 4:
    case 5:
      DAT_004fb7e0 = (short)uVar1 + -2;
      return (uint)uVar2 << 0x10;
    case 8:
    case 9:
    case 10:
    case 0xb:
      DAT_004fb7e2 = (short)uVar1 + -8;
      uVar1 = CONCAT22(uVar2,DAT_004fb7e2);
    }
  }
  return uVar1 & 0xffff0000;
}

/* 004246c0 | comboptLegal | decompiled */
void comboptLegal(void)

{
  short sVar1;
  undefined4 uVar2;
  
  sVar1 = xCommMyNumber();
  if (sVar1 == 0) {
    xEnableScrollbar();
    xSetButton(2,0);
    xSetButton(3,0);
    xSetButton(4,0);
    xSetButton(5,0);
    xSetButton(8,0);
    xSetButton(9,0);
    xSetButton(10,0);
    xSetButton(0xb,0);
    xSetButton(0xd,0);
    xSetButton(0xe,0);
    xSetButton(0xf,0);
    xSetButton(0x10,0);
    xSetButton(0x11,0);
    uVar2 = 0;
  }
  else {
    xDisableScrollbar(0x14);
    xSetButton(2,2);
    xSetButton(3,2);
    xSetButton(4,2);
    xSetButton(5,2);
    xSetButton(8,2);
    xSetButton(9,2);
    xSetButton(10,2);
    xSetButton(0xb,2);
    xSetButton(0xd,2);
    xSetButton(0xe,2);
    xSetButton(0xf,2);
    xSetButton(0x10,2);
    xSetButton(0x11,2);
    uVar2 = 2;
  }
  xSetButton(0x12,uVar2);
  xSetButton(0x17,0);
  xSetButton(0x18,0);
  xcDisplay_xRefresh();
  return;
}

/* 00424850 | comboptCursor | decompiled */
void comboptCursor(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = xGetButtonAt(param_1,param_2,2);
  if (iVar1 == 0) {
    if (DAT_004f4444 != '\0') {
      if (DAT_005805e8 != 0x97) {
        if ((DAT_005805ec != (HCURSOR)0x0) && (DAT_005805f0 != 0)) {
          DestroyCursor(DAT_005805ec);
        }
        DAT_005805ec = LoadCursorA(DAT_00580598,(LPCSTR)0x97);
        DAT_005805e8 = 0x97;
        DAT_005805f0 = 1;
      }
      SetCursor(DAT_005805ec);
      return;
    }
    xcAnimCursor_xSetType(1);
    return;
  }
  if (DAT_004f4444 != '\0') {
    if (DAT_005805e8 != 0x72) {
      if ((DAT_005805ec != (HCURSOR)0x0) && (DAT_005805f0 != 0)) {
        DestroyCursor(DAT_005805ec);
      }
      DAT_005805ec = LoadCursorA(DAT_00580598,(LPCSTR)0x72);
      DAT_005805e8 = 0x72;
      DAT_005805f0 = 1;
    }
    SetCursor(DAT_005805ec);
    return;
  }
  xcAnimCursor_xSetType(3);
  return;
}

/* 00424960 | comboptPrePost | decompiled */
void comboptPrePost(short param_1)

{
  if (param_1 == 2) {
    xcDisplay_xDropShadow();
    return;
  }
  if (param_1 != 4) {
    if (param_1 != 6) {
      return;
    }
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
    return;
  }
  return;
}

/* 004249a0 | draw_combopt | decompiled */
void draw_combopt(int param_1)

{
  if (param_1 != 0) {
    xSetRadioGroup(DAT_004fb7e0 + 2);
    xSetRadioGroup(DAT_004fb7e2 + 8);
    xSetCheckbox(0xd,(int)DAT_004fb7d9);
    xSetCheckbox(0xe,(int)DAT_004fb7da);
    xSetCheckbox(0xf,(int)DAT_004fb7db);
    xSetCheckbox(0x10,(int)DAT_004fb7dc);
    xSetCheckbox(0x11,(int)DAT_004fb7dd);
    xSetCheckbox(0x12,(int)DAT_004fb7de);
    xSetScrollbar(0x14,10 - DAT_004fb7e4);
  }
  return;
}

/* 00424a60 | cCombatOptions_ctor | decompiled */
undefined1 * __fastcall cCombatOptions_ctor(undefined1 *param_1)

{
  *param_1 = 1;
  param_1[1] = 1;
  param_1[2] = 1;
  param_1[3] = 1;
  *(undefined2 *)(param_1 + 10) = 1;
  param_1[4] = 1;
  param_1[6] = 0;
  *(undefined2 *)(param_1 + 8) = 2;
  *(undefined2 *)(param_1 + 0xc) = 6;
  param_1[5] = 1;
  return param_1;
}

/* 00424aa0 | cCombatOptions_Save | decompiled */
undefined4 __fastcall cCombatOptions_Save(int param_1)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00424bd9;
  *unaff_FS_OFFSET = &local_10;
  xcFile_ctor_void();
  local_8 = 0;
  sVar1 = xCommMyNumber();
  if (sVar1 == 0) {
    iVar3 = xcFile_xOpen_char_Ptr_short_long(s_DATA_COMBAT_DAT_004f3158,2,0);
    if (iVar3 == 0) {
      local_8 = 0xffffffff;
      compiler_unwind_cCombatOptions_Save_xcFile_dtor_state0();
      uVar2 = 0;
      goto LAB_00424aeb;
    }
    xcFile_xWrite(param_1,1);
    xcFile_xWrite(param_1 + 1,1);
    xcFile_xWrite(param_1 + 2,1);
    xcFile_xWrite(param_1 + 3,1);
    xcFile_xWrite(param_1 + 4,1);
    xcFile_xWrite(param_1 + 5,1);
    xcFile_xWrite(param_1 + 6,1);
    xcFile_xWrite(param_1 + 8,2);
    xcFile_xWrite(param_1 + 10,2);
    xcFile_xWrite(param_1 + 0xc,2);
    xcFile_xClose();
  }
  local_8 = 0xffffffff;
  compiler_unwind_cCombatOptions_Save_xcFile_dtor_state0();
  uVar2 = 1;
LAB_00424aeb:
  *unaff_FS_OFFSET = local_10;
  return uVar2;
}

/* 00424be3 | compiler_unwind_cCombatOptions_Save_xcFile_dtor_state0 | decompiled */
void compiler_unwind_cCombatOptions_Save_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 00424bf0 | cCombatOptions_Load | decompiled */
undefined4 __fastcall cCombatOptions_Load(int param_1)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00424d29;
  *unaff_FS_OFFSET = &local_10;
  xcFile_ctor_void();
  local_8 = 0;
  sVar1 = xCommMyNumber();
  if (sVar1 == 0) {
    iVar3 = xcFile_xOpen_char_Ptr_short_long(s_DATA_COMBAT_DAT_004f3158,1,0);
    if (iVar3 == 0) {
      local_8 = 0xffffffff;
      compiler_unwind_cCombatOptions_Load_xcFile_dtor_state0();
      uVar2 = 0;
      goto LAB_00424c3b;
    }
    xcFile_xRead(param_1,1);
    xcFile_xRead(param_1 + 1,1);
    xcFile_xRead(param_1 + 2,1);
    xcFile_xRead(param_1 + 3,1);
    xcFile_xRead(param_1 + 4,1);
    xcFile_xRead(param_1 + 5,1);
    xcFile_xRead(param_1 + 6,1);
    xcFile_xRead(param_1 + 8,2);
    xcFile_xRead(param_1 + 10,2);
    xcFile_xRead(param_1 + 0xc,2);
    xcFile_xClose();
  }
  local_8 = 0xffffffff;
  compiler_unwind_cCombatOptions_Load_xcFile_dtor_state0();
  uVar2 = 1;
LAB_00424c3b:
  *unaff_FS_OFFSET = local_10;
  return uVar2;
}

/* 00424d33 | compiler_unwind_cCombatOptions_Load_xcFile_dtor_state0 | decompiled */
void compiler_unwind_cCombatOptions_Load_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 00424d40 | cCombatOptions_Display | decompiled */
undefined4 __thiscall cCombatOptions_Display(int param_1,short param_2,short param_3)

{
  undefined3 uVar2;
  int iVar1;
  
  if (7 < param_3) {
    uVar2 = (undefined3)((uint)(param_2 * 0x3f) >> 8);
    if ((&DAT_0052f08a)[param_2 * 0xfc] == -1) {
      return CONCAT31(uVar2,*(undefined1 *)(param_1 + 3));
    }
    return CONCAT31(uVar2,*(undefined1 *)(param_1 + 6));
  }
  iVar1 = (int)param_3;
  if ((&DAT_0052f08a)[param_2 * 0xfc] != -1) {
    uVar2 = (undefined3)((uint)(iVar1 * 0x3f) >> 8);
    if ((&DAT_0052f08a)[iVar1 * 0xfc] == -1) {
      return CONCAT31(uVar2,*(undefined1 *)(param_1 + 4));
    }
    return CONCAT31(uVar2,*(undefined1 *)(param_1 + 5));
  }
  uVar2 = (undefined3)((uint)(iVar1 * 0x3f) >> 8);
  if ((&DAT_0052f08a)[iVar1 * 0xfc] == -1) {
    return CONCAT31(uVar2,*(undefined1 *)(param_1 + 1));
  }
  return CONCAT31(uVar2,*(undefined1 *)(param_1 + 2));
}

/* 00424dd0 | openRandmap | decompiled */
void openRandmap(void)

{
  char cVar1;
  short sVar2;
  char *pcVar3;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined2 extraout_var_02;
  undefined2 extraout_var_03;
  undefined2 extraout_var_04;
  undefined2 extraout_var_05;
  undefined2 extraout_var_06;
  undefined2 extraout_var_07;
  undefined2 extraout_var_08;
  undefined2 extraout_var_09;
  undefined2 extraout_var_10;
  undefined2 extraout_var_11;
  undefined2 extraout_var_12;
  undefined2 extraout_var_13;
  undefined2 extraout_var_14;
  undefined2 extraout_var_15;
  undefined2 extraout_var_16;
  undefined2 extraout_var_17;
  undefined2 extraout_var_18;
  undefined2 extraout_var_19;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined2 extraout_var_20;
  undefined2 extraout_var_21;
  short sVar8;
  undefined2 uVar9;
  char *pcVar10;
  undefined4 uVar11;
  
  DAT_004fb814 = 0;
  DAT_004f31e0 = 0;
  pcVar3 = (char *)xcText_xGet(6,0);
  uVar6 = 0xffffffff;
  do {
    pcVar10 = pcVar3;
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    pcVar10 = pcVar3 + 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar10;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6;
  pcVar3 = pcVar10 + -uVar6;
  pcVar10 = (char *)&DAT_004fb7e8;
  for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(undefined4 *)pcVar10 = *(undefined4 *)pcVar3;
    pcVar3 = pcVar3 + 4;
    pcVar10 = pcVar10 + 4;
  }
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *pcVar10 = *pcVar3;
    pcVar3 = pcVar3 + 1;
    pcVar10 = pcVar10 + 1;
  }
  DAT_004fb7f2 = xDice(1,30000,0);
  DAT_004fb7f4 = 0;
  DAT_004fb7f6 = 3;
  DAT_004fb7fa = 0x14;
  DAT_004fb7f1 = '\0';
  DAT_004fb7f8 = 0x28;
  DAT_004fb7fe = 1;
  DAT_004fb7fc = 0x14;
  DAT_004fb806 = 2;
  DAT_004fb802 = 2;
  DAT_004fb804 = 2;
  DAT_004fb800 = 0;
  DAT_004f31e8 = 0;
  DAT_004fb808 = 0xffff;
  DAT_004fb80a = 0xffff;
  DAT_004fb80c = 0xffff;
  DAT_004fb80e = 0xffff;
  DAT_004fb810 = 0;
  if (DAT_004f9138 == 800) {
    xSetViewData(0x90,800,600);
    uVar11 = 0x3c;
    uVar4 = 0x50;
  }
  else {
    if (DAT_004f9138 != 0x400) goto LAB_00424f09;
    xSetViewData(0x91,0x400,0x300);
    uVar11 = 0x90;
    uVar4 = 0xc0;
  }
  xSetViewModOffset(uVar4,uVar11);
LAB_00424f09:
  xcDisplay_xOpenScreen
            (5,randmapEvent,randmapLegal,randmapCursor,randmapPrePost,randmapDraw,0xffffffff);
  draw_randmap(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  sVar2 = xCommMyNumber();
  uVar9 = extraout_var_20;
  if (sVar2 == 0) {
    ccRandomName(&DAT_004fb7e8);
    ccRandomSeed(CONCAT22(extraout_var,DAT_004fb7f2));
    ccRandomType(CONCAT22(extraout_var_00,DAT_004fb7f4));
    ccRandomSize(CONCAT22(extraout_var_01,DAT_004fb7f6));
    ccRandomCities(CONCAT22(extraout_var_02,DAT_004fb7f8));
    ccRandomRuins(CONCAT22(extraout_var_03,DAT_004fb7fa));
    ccRandomSites(CONCAT22(extraout_var_04,DAT_004fb7fc));
    ccRandomIslands(CONCAT22(extraout_var_05,DAT_004fb7fe));
    ccRandomView((short)DAT_004fb7f1);
    ccRandomMountains(CONCAT22(extraout_var_06,DAT_004fb806));
    ccRandomRivers(CONCAT22(extraout_var_07,DAT_004fb804));
    ccRandomForest(CONCAT22(extraout_var_08,DAT_004fb802));
    ccRandomGameType(CONCAT22(extraout_var_09,DAT_004fb800));
    ccRandomGameTypeSides(0,CONCAT22(extraout_var_10,DAT_004fb808));
    ccRandomGameTypeSides(1,CONCAT22(extraout_var_11,DAT_004fb80a));
    ccRandomGameTypeSides(2,CONCAT22(extraout_var_12,DAT_004fb80c));
    ccRandomGameTypeSides(3,CONCAT22(extraout_var_13,DAT_004fb80e));
    uVar9 = extraout_var_21;
  }
  xSetScrollbarRange(0x17,0,CONCAT22(uVar9,*(short *)(&DAT_004f3182 + DAT_004fb7f6 * 0x10) -
                                           *(short *)(&DAT_004f3180 + DAT_004fb7f6 * 0x10)));
  xSetScrollbarRange(0x18,0,*(short *)(&DAT_004f3186 + DAT_004fb7f6 * 0x10) -
                            *(short *)(&DAT_004f3184 + DAT_004fb7f6 * 0x10));
  xSetScrollbarRange(0x19,0,*(short *)(&DAT_004f318a + DAT_004fb7f6 * 0x10) -
                            *(short *)(&DAT_004f3188 + DAT_004fb7f6 * 0x10));
  xSetScrollbarRange(0x1a,0,*(short *)(&DAT_004f318e + DAT_004fb7f6 * 0x10) -
                            *(short *)(&DAT_004f318c + DAT_004fb7f6 * 0x10));
  xcDisplay_xRefresh();
  sVar2 = xCommMyNumber();
  if ((sVar2 == 0) && (DAT_00560958 != '\0')) {
    ccRandomSize(DAT_0056097c);
    xcTimer_xWait(1,0,1);
    uVar9 = extraout_var_14;
    if (DAT_00560989 == '\0') {
      ccRandomSeed(CONCAT22(extraout_var_14,DAT_00560984));
      xcTimer_xWait(1,0,1);
      ccRandomCities(CONCAT22(extraout_var_15,DAT_00560986));
      xcTimer_xWait(1,0,1);
      ccRandomRuins(CONCAT22(extraout_var_16,DAT_0056097e));
      xcTimer_xWait(1,0,1);
      ccRandomSites(CONCAT22(extraout_var_17,DAT_00560982));
      xcTimer_xWait(1,0,1);
      ccRandomIslands(CONCAT22(extraout_var_18,DAT_00560980));
      xcTimer_xWait(1,0,1);
      uVar9 = extraout_var_19;
    }
    ccRandomView(CONCAT22(uVar9,(short)DAT_00560988));
    xcTimer_xWait(1,0,1);
    ccRandomSurprise((short)DAT_00560989);
    xcTimer_xWait(1,0,1);
    if (DAT_00560989 != '\0') {
      uVar9 = (undefined2)((uint)pcVar3 >> 0x10);
      sVar8 = (*(short *)(&DAT_004f3182 + DAT_004fb7f6 * 0x10) -
              *(short *)(&DAT_004f3180 + DAT_004fb7f6 * 0x10)) + 1;
      sVar2 = sVar8 / 2;
      uVar4 = xDice(1,CONCAT22(uVar9,sVar8 - sVar2),
                    *(short *)(&DAT_004f3180 + DAT_004fb7f6 * 0x10) + sVar2 + -1);
      ccRandomCities(uVar4);
      sVar8 = (*(short *)(&DAT_004f3186 + DAT_004fb7f6 * 0x10) -
              *(short *)(&DAT_004f3184 + DAT_004fb7f6 * 0x10)) + 1;
      sVar2 = sVar8 / 2;
      uVar4 = xDice(1,CONCAT22(uVar9,sVar8 - sVar2),
                    *(short *)(&DAT_004f3184 + DAT_004fb7f6 * 0x10) + sVar2 + -1);
      ccRandomRuins(uVar4);
      sVar8 = (*(short *)(&DAT_004f318a + DAT_004fb7f6 * 0x10) -
              *(short *)(&DAT_004f3188 + DAT_004fb7f6 * 0x10)) + 1;
      sVar2 = sVar8 / 2;
      uVar4 = xDice(1,CONCAT22(uVar9,sVar8 - sVar2),
                    *(short *)(&DAT_004f3188 + DAT_004fb7f6 * 0x10) + sVar2 + -1);
      ccRandomSites(uVar4);
      iVar5 = DAT_004fb7f6 * 0x10;
      uVar4 = xDice(1,CONCAT22((short)((uint)iVar5 >> 0x10),
                               (*(short *)(&DAT_004f318e + iVar5) -
                               *(short *)(&DAT_004f318c + iVar5)) + 1),
                    *(short *)(&DAT_004f318c + iVar5) + -1);
      ccRandomIslands(uVar4);
      xcTimer_xWait(1,0,1);
      sVar2 = xDice(1,3,0xffffffff);
      sVar8 = xDice(1,3,0xffffffff);
      ccRandomMountains(CONCAT22(uVar9,sVar2 + sVar8));
      xcTimer_xWait(1,0,1);
      sVar2 = xDice(1,3,0xffffffff);
      sVar8 = xDice(1,3,0xffffffff);
      ccRandomRivers(CONCAT22(uVar9,sVar2 + sVar8));
      xcTimer_xWait(1,0,1);
      sVar2 = xDice(1,3,0xffffffff);
      sVar8 = xDice(1,3,0xffffffff);
      ccRandomForest(CONCAT22(uVar9,sVar2 + sVar8));
      xcTimer_xWait(1,0,1);
    }
    if (((DAT_00560958 != '\0') && (DAT_00560959 != '\0')) && (DAT_0056098a == '\0')) {
      ccRandomStart();
      xcTimer_xWait(1,0,1);
    }
  }
  return;
}

/* 00425430 | randmapEvent | decompiled */
uint randmapEvent(short *param_1)

{
  short sVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  short sVar5;
  undefined4 uStack_b2;
  char acStack_90 [80];
  undefined1 auStack_40 [64];
  
  uVar3 = (int)*param_1 - 3;
  switch(*param_1) {
  case 3:
    uVar3 = *(int *)(param_1 + 2) - 6;
    switch(*(int *)(param_1 + 2)) {
    case 6:
      uVar3 = ccRandomStart();
      return uVar3 & 0xffff0000;
    case 7:
      uVar3 = ccRandomClose();
      return uVar3 & 0xffff0000;
    case 0x1f:
      uVar2 = xDice(1,30000,0);
      uStack_b2 = CONCAT22(uStack_b2._2_2_,uVar2);
      ccRandomSeed(uStack_b2);
      uVar3 = xcDisplay_xLegalFn();
      return uVar3 & 0xffff0000;
    case 0x20:
      uVar3 = openSyschat();
      return uVar3 & 0xffff0000;
    case 0x23:
      uStack_b2 = CONCAT22(uStack_b2._2_2_,(short)((DAT_004fb800 + 1) % 10));
      ccRandomGameType(uStack_b2);
      uVar3 = xcDisplay_xLegalFn();
      return uVar3 & 0xffff0000;
    case 0x27:
      uStack_b2 = CONCAT22(uStack_b2._2_2_,(short)((DAT_004fb806 + 1) % 5));
      ccRandomMountains(uStack_b2);
      uVar3 = xcDisplay_xLegalFn();
      return uVar3 & 0xffff0000;
    case 0x28:
      uStack_b2 = CONCAT22(uStack_b2._2_2_,(short)((DAT_004fb804 + 1) % 5));
      ccRandomRivers(uStack_b2);
      uVar3 = xcDisplay_xLegalFn();
      return uVar3 & 0xffff0000;
    case 0x29:
      uStack_b2 = CONCAT22(uStack_b2._2_2_,(short)((DAT_004fb802 + 1) % 5));
      ccRandomForest(uStack_b2);
      uVar3 = xcDisplay_xLegalFn();
      return uVar3 & 0xffff0000;
    case 0x2a:
      uVar3 = openGtsetup(CONCAT22((short)(uVar3 >> 0x10),DAT_004fb800),&DAT_004fb808);
      return uVar3 & 0xffff0000;
    case 0x2d:
      uVar3 = openRandomMapSideSetDialog();
      return uVar3 & 0xffff0000;
    case 0x30:
      uVar3 = sendRandomMapTerrainSet((DAT_004fb810 + 1) % 3);
      return uVar3 & 0xffff0000;
    }
    break;
  case 5:
    uVar3 = *(uint *)(param_1 + 2);
    if (uVar3 == 0xb) {
      uVar3 = xCommPlayerNumber();
      if ((1 < (short)uVar3) && (uVar3 = xCommMyNumber(), (short)uVar3 == 0)) {
        uVar3 = openKick();
        return uVar3 & 0xffff0000;
      }
    }
    else {
      if (uVar3 == 0x13) {
        uVar3 = xScreenCapture();
        return uVar3 & 0xffff0000;
      }
      if (uVar3 != 0x18) {
        return uVar3 & 0xffff0000;
      }
      uVar3 = xCommPlayerNumber();
      if ((short)uVar3 == 1) {
        uVar3 = xcSage_xMinimize();
        return uVar3 & 0xffff0000;
      }
    }
    break;
  case 6:
    xGetStre(*(undefined4 *)(param_1 + 2),acStack_90);
    uVar3 = *(uint *)(param_1 + 2);
    if (uVar3 == 3) {
      ccRandomName(acStack_90);
      xcDisplay_xLegalFn();
      uVar3 = xcDisplay_xRefresh();
      return uVar3 & 0xffff0000;
    }
    if (uVar3 != 5) {
      return uVar3 & 0xffff0000;
    }
    uStack_b2 = (uint)uStack_b2._2_2_ << 0x10;
    sscanf(acStack_90,&DAT_004f2090,&uStack_b2);
    ccRandomSeed(uStack_b2);
    xcDisplay_xLegalFn();
    uVar3 = xcDisplay_xRefresh();
    return uVar3 & 0xffff0000;
  case 8:
    uVar3 = *(int *)(param_1 + 2) - 0x17;
    switch(uVar3) {
    case 0:
      uStack_b2 = CONCAT22(uStack_b2._2_2_,
                           *(short *)(&DAT_004f3180 + DAT_004fb7f6 * 0x10) + param_1[4]);
      uVar3 = ccRandomCities(uStack_b2);
      return uVar3 & 0xffff0000;
    case 1:
      uStack_b2 = CONCAT22(uStack_b2._2_2_,
                           *(short *)(&DAT_004f3184 + DAT_004fb7f6 * 0x10) + param_1[4]);
      uVar3 = ccRandomRuins(uStack_b2);
      return uVar3 & 0xffff0000;
    case 2:
      uStack_b2 = CONCAT22(uStack_b2._2_2_,
                           *(short *)(&DAT_004f3188 + DAT_004fb7f6 * 0x10) + param_1[4]);
      uVar3 = ccRandomSites(uStack_b2);
      return uVar3 & 0xffff0000;
    case 3:
      uStack_b2 = CONCAT22(uStack_b2._2_2_,
                           *(short *)(&DAT_004f318c + DAT_004fb7f6 * 0x10) + param_1[4]);
      uVar3 = ccRandomIslands(uStack_b2);
      return uVar3 & 0xffff0000;
    }
    break;
  case 0xe:
    xcDisplay_xGetViewObj(*(undefined4 *)(param_1 + 2));
    xcButton_xGetHelp((int)&uStack_b2 + 2,auStack_40);
    uVar3 = openHelp((int)&uStack_b2 + 2,auStack_40,*(undefined4 *)(param_1 + 6),
                     *(undefined4 *)(param_1 + 8));
    return uVar3 & 0xffff0000;
  case 0x11:
    uVar3 = *(uint *)(param_1 + 2);
    if (uVar3 == 0x1e) {
      uVar3 = ccRandomView((short)(char)param_1[4]);
      return uVar3 & 0xffff0000;
    }
    if (uVar3 != 0x21) {
      return uVar3 & 0xffff0000;
    }
    sVar1 = param_1[4];
    uVar3 = ccRandomSurprise(sVar1);
    if (sVar1 != 0) {
      uVar2 = xDice(1,30000,0);
      uStack_b2 = CONCAT22(uStack_b2._2_2_,uVar2);
      ccRandomSeed(uStack_b2);
      sVar5 = (*(short *)(&DAT_004f3182 + DAT_004fb7f6 * 0x10) -
              *(short *)(&DAT_004f3180 + DAT_004fb7f6 * 0x10)) + 1;
      sVar1 = sVar5 / 2;
      uVar2 = xDice(1,sVar5 - sVar1,*(short *)(&DAT_004f3180 + DAT_004fb7f6 * 0x10) + sVar1 + -1);
      uStack_b2 = CONCAT22(uStack_b2._2_2_,uVar2);
      ccRandomCities(uStack_b2);
      sVar5 = (*(short *)(&DAT_004f3186 + DAT_004fb7f6 * 0x10) -
              *(short *)(&DAT_004f3184 + DAT_004fb7f6 * 0x10)) + 1;
      sVar1 = sVar5 / 2;
      uVar2 = xDice(1,sVar5 - sVar1,*(short *)(&DAT_004f3184 + DAT_004fb7f6 * 0x10) + sVar1 + -1);
      uStack_b2 = CONCAT22(uStack_b2._2_2_,uVar2);
      ccRandomRuins(uStack_b2);
      sVar5 = (*(short *)(&DAT_004f318a + DAT_004fb7f6 * 0x10) -
              *(short *)(&DAT_004f3188 + DAT_004fb7f6 * 0x10)) + 1;
      sVar1 = sVar5 / 2;
      uVar2 = xDice(1,sVar5 - sVar1,*(short *)(&DAT_004f3188 + DAT_004fb7f6 * 0x10) + sVar1 + -1);
      uStack_b2 = CONCAT22(uStack_b2._2_2_,uVar2);
      ccRandomSites(uStack_b2);
      iVar4 = DAT_004fb7f6 * 0x10;
      uVar2 = xDice(1,CONCAT22((short)((uint)iVar4 >> 0x10),
                               (*(short *)(&DAT_004f318e + iVar4) -
                               *(short *)(&DAT_004f318c + iVar4)) + 1),
                    *(short *)(&DAT_004f318c + iVar4) + -1);
      uStack_b2 = CONCAT22(uStack_b2._2_2_,uVar2);
      ccRandomIslands(uStack_b2);
      sVar1 = xDice(1,3,0xffffffff);
      sVar5 = xDice(1,3,0xffffffff);
      uStack_b2 = CONCAT22(uStack_b2._2_2_,sVar1 + sVar5);
      ccRandomMountains(uStack_b2);
      sVar1 = xDice(1,3,0xffffffff);
      sVar5 = xDice(1,3,0xffffffff);
      uStack_b2 = CONCAT22(uStack_b2._2_2_,sVar1 + sVar5);
      ccRandomRivers(uStack_b2);
      sVar1 = xDice(1,3,0xffffffff);
      sVar5 = xDice(1,3,0xffffffff);
      uStack_b2 = CONCAT22(uStack_b2._2_2_,sVar1 + sVar5);
      uVar3 = ccRandomForest(uStack_b2);
      return uVar3 & 0xffff0000;
    }
    break;
  case 0x12:
    uVar3 = *(uint *)(param_1 + 2);
    if (((8 < (int)uVar3) && ((int)uVar3 < 0xf)) &&
       (uVar3 = ccRandomSize(CONCAT22((short)(uVar3 >> 0x10),(short)uVar3 + -9)),
       DAT_004f31e4 != '\0')) {
      sVar5 = (*(short *)(&DAT_004f3182 + DAT_004fb7f6 * 0x10) -
              *(short *)(&DAT_004f3180 + DAT_004fb7f6 * 0x10)) + 1;
      sVar1 = sVar5 / 2;
      uVar2 = xDice(1,sVar5 - sVar1,*(short *)(&DAT_004f3180 + DAT_004fb7f6 * 0x10) + sVar1 + -1);
      uStack_b2 = CONCAT22(uStack_b2._2_2_,uVar2);
      ccRandomCities(uStack_b2);
      sVar5 = (*(short *)(&DAT_004f3186 + DAT_004fb7f6 * 0x10) -
              *(short *)(&DAT_004f3184 + DAT_004fb7f6 * 0x10)) + 1;
      sVar1 = sVar5 / 2;
      uVar2 = xDice(1,sVar5 - sVar1,*(short *)(&DAT_004f3184 + DAT_004fb7f6 * 0x10) + sVar1 + -1);
      uStack_b2 = CONCAT22(uStack_b2._2_2_,uVar2);
      ccRandomRuins(uStack_b2);
      sVar5 = (*(short *)(&DAT_004f318a + DAT_004fb7f6 * 0x10) -
              *(short *)(&DAT_004f3188 + DAT_004fb7f6 * 0x10)) + 1;
      sVar1 = sVar5 / 2;
      uVar2 = xDice(1,sVar5 - sVar1,*(short *)(&DAT_004f3188 + DAT_004fb7f6 * 0x10) + sVar1 + -1);
      uStack_b2 = CONCAT22(uStack_b2._2_2_,uVar2);
      ccRandomSites(uStack_b2);
      iVar4 = DAT_004fb7f6 * 0x10;
      uVar2 = xDice(1,CONCAT22((short)((uint)iVar4 >> 0x10),
                               (*(short *)(&DAT_004f318e + iVar4) -
                               *(short *)(&DAT_004f318c + iVar4)) + 1),
                    *(short *)(&DAT_004f318c + iVar4) + -1);
      uStack_b2 = CONCAT22(uStack_b2._2_2_,uVar2);
      ccRandomIslands(uStack_b2);
      sVar1 = xDice(1,3,0xffffffff);
      sVar5 = xDice(1,3,0xffffffff);
      uStack_b2 = CONCAT22(uStack_b2._2_2_,sVar1 + sVar5);
      ccRandomMountains(uStack_b2);
      sVar1 = xDice(1,3,0xffffffff);
      sVar5 = xDice(1,3,0xffffffff);
      uStack_b2 = CONCAT22(uStack_b2._2_2_,sVar1 + sVar5);
      ccRandomRivers(uStack_b2);
      sVar1 = xDice(1,3,0xffffffff);
      sVar5 = xDice(1,3,0xffffffff);
      uStack_b2 = CONCAT22(uStack_b2._2_2_,sVar1 + sVar5);
      uVar3 = ccRandomForest(uStack_b2);
    }
  }
  return uVar3 & 0xffff0000;
}

/* 00425d30 | randmapLegal | decompiled */
void randmapLegal(void)

{
  short sVar1;
  undefined4 uVar2;
  
  sVar1 = xCommMyNumber();
  if ((sVar1 == 0) && (DAT_004f31e0 == '\0')) {
    if ((char)DAT_004fb7e8 == '\0') {
      uVar2 = 2;
    }
    else {
      uVar2 = 0;
    }
    xSetButton(6,uVar2);
    xSetButton(7,0);
    xSetButton(0x21,0);
    xSetButton(9,0);
    xSetButton(10,0);
    xSetButton(0xb,0);
    xSetButton(0xc,0);
    xSetButton(0xd,0);
    xSetButton(0xe,0);
    xSetButton(3,0);
    xSetButton(5,0);
    xSetButton(0x1f,0);
    xSetButton(0x1e,0);
    if (DAT_004f31e4 == '\0') {
      xEnableScrollbar(0x17);
      xEnableScrollbar(0x18);
      xEnableScrollbar(0x19);
      xEnableScrollbar(0x1a);
    }
    else {
      xDisableScrollbar();
      xDisableScrollbar(0x18);
      xDisableScrollbar(0x19);
      xDisableScrollbar(0x1a);
    }
    xSetButton(0x23,0);
    if ((((DAT_004fb800 == 2) || (DAT_004fb800 == 5)) || (DAT_004fb800 == 6)) ||
       ((DAT_004fb800 == 8 || (DAT_004fb800 == 9)))) {
      uVar2 = 0;
    }
    else {
      uVar2 = 2;
    }
    xSetButton(0x2a,uVar2);
    if (DAT_004f31e4 == '\0') {
      xSetButton(0x27,0);
      xSetButton(0x28,0);
      uVar2 = 0;
    }
    else {
      xSetButton(0x27,2);
      xSetButton(0x28,2);
      uVar2 = 2;
    }
    xSetButton(0x29,uVar2);
    xSetButton(0x2d,0);
    xSetButton(0x30,0);
  }
  else {
    xSetButton(6,2);
    xSetButton(7,2);
    xSetButton(0x21,2);
    xSetButton(9,2);
    xSetButton(10,2);
    xSetButton(0xb,2);
    xSetButton(0xc,2);
    xSetButton(0xd,2);
    xSetButton(0xe,2);
    xSetButton(3,2);
    xSetButton(5,2);
    xSetButton(0x1f,2);
    xSetButton(0x1e,2);
    xSetButton(0x23,2);
    xSetButton(0x27,2);
    xSetButton(0x28,2);
    xSetButton(0x29,2);
    xSetButton(0x2a,2);
    xSetButton(0x2d,2);
    xSetButton(0x30,2);
    if (((DAT_004f31e0 == '\0') || (sVar1 = xCommMyNumber(), sVar1 != 0)) || (DAT_004f31e4 != '\0'))
    {
      xDisableScrollbar(0x17);
      xDisableScrollbar(0x18);
      xDisableScrollbar(0x19);
      xDisableScrollbar(0x1a);
    }
    else {
      xEnableScrollbar(0x17);
      xEnableScrollbar(0x18);
      xEnableScrollbar(0x19);
      xEnableScrollbar(0x1a);
    }
  }
  sVar1 = xCommPlayerNumber();
  if ((1 < sVar1) && (DAT_004f31e0 == '\0')) {
    xSetButton(0x20,0);
    xcDisplay_xRefresh();
    return;
  }
  xSetButton(0x20,2);
  xcDisplay_xRefresh();
  return;
}

/* 004260a0 | randmapCursor | decompiled */
void randmapCursor(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = xGetButtonAt(param_1,param_2,2);
  if (iVar1 == 0) {
    if (DAT_004f4444 != '\0') {
      if (DAT_005805e8 != 0x97) {
        if ((DAT_005805ec != (HCURSOR)0x0) && (DAT_005805f0 != 0)) {
          DestroyCursor(DAT_005805ec);
        }
        DAT_005805ec = LoadCursorA(DAT_00580598,(LPCSTR)0x97);
        DAT_005805e8 = 0x97;
        DAT_005805f0 = 1;
      }
      SetCursor(DAT_005805ec);
      return;
    }
    xcAnimCursor_xSetType(1);
    return;
  }
  if (DAT_004f4444 != '\0') {
    if (DAT_005805e8 != 0x72) {
      if ((DAT_005805ec != (HCURSOR)0x0) && (DAT_005805f0 != 0)) {
        DestroyCursor(DAT_005805ec);
      }
      DAT_005805ec = LoadCursorA(DAT_00580598,(LPCSTR)0x72);
      DAT_005805e8 = 0x72;
      DAT_005805f0 = 1;
    }
    SetCursor(DAT_005805ec);
    return;
  }
  xcAnimCursor_xSetType(3);
  return;
}

/* 004261b0 | randmapPrePost | decompiled */
void randmapPrePost(short param_1)

{
  if (param_1 == 2) {
    xcDisplay_xDropShadow();
    return;
  }
  if (param_1 != 4) {
    if (param_1 != 6) {
      return;
    }
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
    return;
  }
  return;
}

/* 004261f0 | randmapDraw | decompiled */
void randmapDraw(int param_1,int param_2,undefined4 param_3)

{
  short sVar1;
  int iVar2;
  
  if (param_1 == 0x1b) {
    sVar1 = (short)((DAT_004fb814 * 300) / 100);
    if (sVar1 < 0) {
      sVar1 = 0;
    }
    if (300 < sVar1) {
      sVar1 = 300;
    }
    iVar2 = (int)sVar1;
    xTransScr(0x6d,0,0x50,iVar2,0x50,param_2,param_3);
    xTransScr(0x6d,iVar2,0,300 - iVar2,0x50,param_2 + iVar2,param_3);
  }
  return;
}

/* 00426270 | draw_randmap | decompiled */
void draw_randmap(void)

{
  char cVar1;
  short sVar2;
  short sVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined *puVar6;
  undefined2 extraout_var_02;
  undefined2 extraout_var_03;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  int iVar10;
  char *pcVar11;
  undefined4 *puVar12;
  char local_50 [80];
  
  xSetRadioGroup(DAT_004fb7f6 + 9);
  xSetStre(3,&DAT_004fb7e8);
  if (DAT_004f31e4 == '\0') {
    sprintf(local_50,&DAT_004f2090,(int)DAT_004fb7f2);
  }
  else {
    uVar7 = 0xffffffff;
    pcVar9 = (char *)&DAT_004f31f0;
    do {
      pcVar11 = pcVar9;
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      pcVar11 = pcVar9 + 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar11;
    } while (cVar1 != '\0');
    uVar7 = ~uVar7;
    pcVar9 = pcVar11 + -uVar7;
    pcVar11 = local_50;
    for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined4 *)pcVar11 = *(undefined4 *)pcVar9;
      pcVar9 = pcVar9 + 4;
      pcVar11 = pcVar11 + 4;
    }
    for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *pcVar11 = *pcVar9;
      pcVar9 = pcVar9 + 1;
      pcVar11 = pcVar11 + 1;
    }
  }
  xSetStre(5,local_50);
  if (DAT_004f31e4 == '\0') {
    xSetStrvf(0x13,&DAT_004f2090,(int)DAT_004fb7f8);
    xSetStrvf(0x14,&DAT_004f2090,(int)DAT_004fb7fa);
    xSetStrvf(0x15,&DAT_004f2090,(int)DAT_004fb7fc);
    if ((&DAT_004f3179)[DAT_004fb7f4 * 0xc] != '\0') {
      xSetStrvf(0x16,&DAT_004f2090,(int)DAT_004fb7fe);
      goto LAB_004263b0;
    }
    puVar12 = &DAT_004f2124;
  }
  else {
    xSetStrv(0x13,&DAT_004f31ec);
    xSetStrv(0x14,&DAT_004f31ec);
    xSetStrv(0x15,&DAT_004f31ec);
    puVar12 = (undefined4 *)&DAT_004f31ec;
  }
  xSetStrv(0x16,puVar12);
LAB_004263b0:
  xSetCheckbox(0x1e,(int)DAT_004fb7f1);
  xSetCheckbox(0x21,(int)DAT_004f31e4);
  if (DAT_004f31e4 == '\0') {
    iVar10 = (int)DAT_004fb7f8;
    sVar3 = *(short *)(&DAT_004f3180 + DAT_004fb7f6 * 0x10);
    sVar2 = xGetScrollbar(0x17);
    if (iVar10 - sVar3 != (int)sVar2) {
      xSetScrollbar(0x17,DAT_004fb7f8 - *(short *)(&DAT_004f3180 + DAT_004fb7f6 * 0x10));
    }
    iVar10 = (int)DAT_004fb7fa;
    sVar3 = *(short *)(&DAT_004f3184 + DAT_004fb7f6 * 0x10);
    sVar2 = xGetScrollbar(0x18);
    if (iVar10 - sVar3 != (int)sVar2) {
      xSetScrollbar(0x18,DAT_004fb7fa - *(short *)(&DAT_004f3184 + DAT_004fb7f6 * 0x10));
    }
    iVar10 = (int)DAT_004fb7fc;
    sVar3 = *(short *)(&DAT_004f3188 + DAT_004fb7f6 * 0x10);
    sVar2 = xGetScrollbar(0x19);
    if (iVar10 - sVar3 != (int)sVar2) {
      xSetScrollbar(0x19,CONCAT22(sVar2 >> 0xf,
                                  DAT_004fb7fc - *(short *)(&DAT_004f3188 + DAT_004fb7f6 * 0x10)));
    }
    iVar10 = (int)DAT_004fb7fe;
    sVar3 = xGetScrollbar(0x1a);
    if (iVar10 - sVar3 != (int)*(short *)(&DAT_004f318c + DAT_004fb7f6 * 0x10)) {
      xSetScrollbar(0x1a,CONCAT22((short)((uint)(DAT_004fb7f6 * 0x10) >> 0x10),
                                  DAT_004fb7fe - *(short *)(&DAT_004f318c + DAT_004fb7f6 * 0x10)));
    }
  }
  uVar4 = xcText_xGet(0x10e,DAT_004fb800);
  uVar5 = xcText_xGet(0x10d,0);
  xSetStrvf(0x22,uVar5,uVar4);
  if (DAT_004f31e4 == '\0') {
    uVar4 = xcText_xGet(0x10c,CONCAT22(extraout_var,DAT_004fb806));
    uVar5 = xcText_xGet(0x109,0);
    xSetStrvf(0x24,uVar5,uVar4);
    uVar4 = xcText_xGet(0x10c,CONCAT22(extraout_var_00,DAT_004fb804));
    uVar5 = xcText_xGet(0x10b,0);
    xSetStrvf(0x25,uVar5,uVar4);
    puVar6 = (undefined *)xcText_xGet(0x10c,CONCAT22(extraout_var_01,DAT_004fb802));
  }
  else {
    puVar6 = &DAT_004f31ec;
    uVar4 = xcText_xGet(0x109,0);
    xSetStrvf(0x24,uVar4,puVar6);
    puVar6 = &DAT_004f31ec;
    uVar4 = xcText_xGet(0x10b,0);
    xSetStrvf(0x25,uVar4,puVar6);
    puVar6 = &DAT_004f31ec;
  }
  uVar4 = xcText_xGet(0x10a,0);
  xSetStrvf(0x26,uVar4,puVar6);
  uVar4 = CONCAT22(extraout_var_02,DAT_004f3168);
  if (DAT_004f3168 < 0) {
    uVar4 = 0;
    uVar5 = 5;
  }
  else {
    uVar5 = 0x110;
  }
  uVar4 = xcText_xGet(uVar5,uVar4);
  xSetStrv(0x2c,uVar4);
  uVar4 = xcText_xGet(0x111,CONCAT22(extraout_var_03,DAT_004fb810));
  xSetStrv(0x2f,uVar4);
  return;
}

/* 00426690 | msgRandomOpen | decompiled */
void msgRandomOpen(void)

{
  char cVar1;
  short sVar2;
  char *pcVar3;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined2 extraout_var_02;
  undefined2 extraout_var_03;
  undefined2 extraout_var_04;
  undefined2 extraout_var_05;
  undefined2 extraout_var_06;
  undefined2 extraout_var_07;
  undefined2 extraout_var_08;
  undefined2 extraout_var_09;
  undefined2 extraout_var_10;
  undefined2 extraout_var_11;
  undefined2 extraout_var_12;
  undefined2 extraout_var_13;
  undefined2 extraout_var_14;
  undefined2 extraout_var_15;
  undefined2 extraout_var_16;
  undefined2 extraout_var_17;
  undefined2 extraout_var_18;
  undefined2 extraout_var_19;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined2 extraout_var_20;
  undefined2 extraout_var_21;
  short sVar8;
  undefined2 uVar9;
  char *pcVar10;
  undefined4 uVar11;
  
  DAT_004fb814 = 0;
  DAT_004f31e0 = 0;
  pcVar3 = (char *)xcText_xGet(6,0);
  uVar6 = 0xffffffff;
  do {
    pcVar10 = pcVar3;
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    pcVar10 = pcVar3 + 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar10;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6;
  pcVar3 = pcVar10 + -uVar6;
  pcVar10 = (char *)&DAT_004fb7e8;
  for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(undefined4 *)pcVar10 = *(undefined4 *)pcVar3;
    pcVar3 = pcVar3 + 4;
    pcVar10 = pcVar10 + 4;
  }
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *pcVar10 = *pcVar3;
    pcVar3 = pcVar3 + 1;
    pcVar10 = pcVar10 + 1;
  }
  DAT_004fb7f2 = xDice(1,30000,0);
  DAT_004fb7f4 = 0;
  DAT_004fb7f6 = 3;
  DAT_004fb7fa = 0x14;
  DAT_004fb7f1 = '\0';
  DAT_004fb7f8 = 0x28;
  DAT_004fb7fe = 1;
  DAT_004fb7fc = 0x14;
  DAT_004fb806 = 2;
  DAT_004fb802 = 2;
  DAT_004fb804 = 2;
  DAT_004fb800 = 0;
  DAT_004f31e8 = 0;
  DAT_004fb808 = 0xffff;
  DAT_004fb80a = 0xffff;
  DAT_004fb80c = 0xffff;
  DAT_004fb80e = 0xffff;
  DAT_004fb810 = 0;
  if (DAT_004f9138 == 800) {
    xSetViewData(0x90,800,600);
    uVar11 = 0x3c;
    uVar4 = 0x50;
  }
  else {
    if (DAT_004f9138 != 0x400) goto LAB_00424f09;
    xSetViewData(0x91,0x400,0x300);
    uVar11 = 0x90;
    uVar4 = 0xc0;
  }
  xSetViewModOffset(uVar4,uVar11);
LAB_00424f09:
  xcDisplay_xOpenScreen
            (5,randmapEvent,randmapLegal,randmapCursor,randmapPrePost,randmapDraw,0xffffffff);
  draw_randmap(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  sVar2 = xCommMyNumber();
  uVar9 = extraout_var_20;
  if (sVar2 == 0) {
    ccRandomName(&DAT_004fb7e8);
    ccRandomSeed(CONCAT22(extraout_var,DAT_004fb7f2));
    ccRandomType(CONCAT22(extraout_var_00,DAT_004fb7f4));
    ccRandomSize(CONCAT22(extraout_var_01,DAT_004fb7f6));
    ccRandomCities(CONCAT22(extraout_var_02,DAT_004fb7f8));
    ccRandomRuins(CONCAT22(extraout_var_03,DAT_004fb7fa));
    ccRandomSites(CONCAT22(extraout_var_04,DAT_004fb7fc));
    ccRandomIslands(CONCAT22(extraout_var_05,DAT_004fb7fe));
    ccRandomView((short)DAT_004fb7f1);
    ccRandomMountains(CONCAT22(extraout_var_06,DAT_004fb806));
    ccRandomRivers(CONCAT22(extraout_var_07,DAT_004fb804));
    ccRandomForest(CONCAT22(extraout_var_08,DAT_004fb802));
    ccRandomGameType(CONCAT22(extraout_var_09,DAT_004fb800));
    ccRandomGameTypeSides(0,CONCAT22(extraout_var_10,DAT_004fb808));
    ccRandomGameTypeSides(1,CONCAT22(extraout_var_11,DAT_004fb80a));
    ccRandomGameTypeSides(2,CONCAT22(extraout_var_12,DAT_004fb80c));
    ccRandomGameTypeSides(3,CONCAT22(extraout_var_13,DAT_004fb80e));
    uVar9 = extraout_var_21;
  }
  xSetScrollbarRange(0x17,0,CONCAT22(uVar9,*(short *)(&DAT_004f3182 + DAT_004fb7f6 * 0x10) -
                                           *(short *)(&DAT_004f3180 + DAT_004fb7f6 * 0x10)));
  xSetScrollbarRange(0x18,0,*(short *)(&DAT_004f3186 + DAT_004fb7f6 * 0x10) -
                            *(short *)(&DAT_004f3184 + DAT_004fb7f6 * 0x10));
  xSetScrollbarRange(0x19,0,*(short *)(&DAT_004f318a + DAT_004fb7f6 * 0x10) -
                            *(short *)(&DAT_004f3188 + DAT_004fb7f6 * 0x10));
  xSetScrollbarRange(0x1a,0,*(short *)(&DAT_004f318e + DAT_004fb7f6 * 0x10) -
                            *(short *)(&DAT_004f318c + DAT_004fb7f6 * 0x10));
  xcDisplay_xRefresh();
  sVar2 = xCommMyNumber();
  if ((sVar2 == 0) && (DAT_00560958 != '\0')) {
    ccRandomSize(DAT_0056097c);
    xcTimer_xWait(1,0,1);
    uVar9 = extraout_var_14;
    if (DAT_00560989 == '\0') {
      ccRandomSeed(CONCAT22(extraout_var_14,DAT_00560984));
      xcTimer_xWait(1,0,1);
      ccRandomCities(CONCAT22(extraout_var_15,DAT_00560986));
      xcTimer_xWait(1,0,1);
      ccRandomRuins(CONCAT22(extraout_var_16,DAT_0056097e));
      xcTimer_xWait(1,0,1);
      ccRandomSites(CONCAT22(extraout_var_17,DAT_00560982));
      xcTimer_xWait(1,0,1);
      ccRandomIslands(CONCAT22(extraout_var_18,DAT_00560980));
      xcTimer_xWait(1,0,1);
      uVar9 = extraout_var_19;
    }
    ccRandomView(CONCAT22(uVar9,(short)DAT_00560988));
    xcTimer_xWait(1,0,1);
    ccRandomSurprise((short)DAT_00560989);
    xcTimer_xWait(1,0,1);
    if (DAT_00560989 != '\0') {
      uVar9 = (undefined2)((uint)pcVar3 >> 0x10);
      sVar8 = (*(short *)(&DAT_004f3182 + DAT_004fb7f6 * 0x10) -
              *(short *)(&DAT_004f3180 + DAT_004fb7f6 * 0x10)) + 1;
      sVar2 = sVar8 / 2;
      uVar4 = xDice(1,CONCAT22(uVar9,sVar8 - sVar2),
                    *(short *)(&DAT_004f3180 + DAT_004fb7f6 * 0x10) + sVar2 + -1);
      ccRandomCities(uVar4);
      sVar8 = (*(short *)(&DAT_004f3186 + DAT_004fb7f6 * 0x10) -
              *(short *)(&DAT_004f3184 + DAT_004fb7f6 * 0x10)) + 1;
      sVar2 = sVar8 / 2;
      uVar4 = xDice(1,CONCAT22(uVar9,sVar8 - sVar2),
                    *(short *)(&DAT_004f3184 + DAT_004fb7f6 * 0x10) + sVar2 + -1);
      ccRandomRuins(uVar4);
      sVar8 = (*(short *)(&DAT_004f318a + DAT_004fb7f6 * 0x10) -
              *(short *)(&DAT_004f3188 + DAT_004fb7f6 * 0x10)) + 1;
      sVar2 = sVar8 / 2;
      uVar4 = xDice(1,CONCAT22(uVar9,sVar8 - sVar2),
                    *(short *)(&DAT_004f3188 + DAT_004fb7f6 * 0x10) + sVar2 + -1);
      ccRandomSites(uVar4);
      iVar5 = DAT_004fb7f6 * 0x10;
      uVar4 = xDice(1,CONCAT22((short)((uint)iVar5 >> 0x10),
                               (*(short *)(&DAT_004f318e + iVar5) -
                               *(short *)(&DAT_004f318c + iVar5)) + 1),
                    *(short *)(&DAT_004f318c + iVar5) + -1);
      ccRandomIslands(uVar4);
      xcTimer_xWait(1,0,1);
      sVar2 = xDice(1,3,0xffffffff);
      sVar8 = xDice(1,3,0xffffffff);
      ccRandomMountains(CONCAT22(uVar9,sVar2 + sVar8));
      xcTimer_xWait(1,0,1);
      sVar2 = xDice(1,3,0xffffffff);
      sVar8 = xDice(1,3,0xffffffff);
      ccRandomRivers(CONCAT22(uVar9,sVar2 + sVar8));
      xcTimer_xWait(1,0,1);
      sVar2 = xDice(1,3,0xffffffff);
      sVar8 = xDice(1,3,0xffffffff);
      ccRandomForest(CONCAT22(uVar9,sVar2 + sVar8));
      xcTimer_xWait(1,0,1);
    }
    if (((DAT_00560958 != '\0') && (DAT_00560959 != '\0')) && (DAT_0056098a == '\0')) {
      ccRandomStart();
      xcTimer_xWait(1,0,1);
    }
  }
  return;
}

/* 004266a0 | msgRandomClose | decompiled */
void msgRandomClose(void)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  if (((DAT_004f7630 != '\0') && (sVar1 = xCommPlayerNumber(), sVar1 < 2)) &&
     (iVar2 = xFileExists(s_INTRO_INI_004f7644), iVar2 == 0)) {
    DAT_004f7630 = '\0';
    playVideo(s_DLINTRO_SMK_004f7638,0x15,0x97,0xffffffff,0xffffffff,0);
  }
  DAT_004f31e8 = 0;
  xFlushEvents();
  DAT_004f4418._0_1_ = 0;
  DAT_004fc264 = 0;
  playMusic(0,0xffffffff,0);
  cCombatOptions_Load();
  initChat();
  initSyschat();
  initVerscen();
  if (DAT_004f9138 == 800) {
    xSetViewData(0x8a,800,600);
    uVar5 = 0x3c;
    uVar3 = 0x50;
  }
  else {
    if (DAT_004f9138 != 0x400) goto LAB_004a4eb7;
    xSetViewData(0x8b,0x400,0x300);
    uVar5 = 0x90;
    uVar3 = 0xc0;
  }
  xSetViewModOffset(uVar3,uVar5);
LAB_004a4eb7:
  xcDisplay_xOpenScreen(1,startupEvent,startupLegal,startupCursor,startupPrePost,0,0xffffffff);
  draw_startup(1,0,0);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  xSetCheckbox(0x11,(int)DAT_004f7620);
  uVar3 = xcText_xGet(1,0);
  xSetStrv(0x13,uVar3);
  iVar2 = xFileExists(s_INTRO_INI_004f7644);
  xSetCheckbox(0x14,iVar2 == 0);
  xSetScrollbar(0x19,DAT_004f7624);
  xSetCheckbox(0x16,(int)DAT_004f7628);
  xSetCheckbox(0x17,(int)DAT_004f762c);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  if (DAT_005609ca != '\0') {
    DAT_004f7634 = 1;
    startupScript();
    return;
  }
  if (DAT_004f7634 == '\0') {
    sVar1 = xCommPlayerNumber();
    if (1 < sVar1) {
      uVar8 = 0;
      uVar7 = 0;
      uVar4 = (uint)(ushort)(DAT_004f4440 * 10);
      uVar6 = 1;
      uVar3 = xcText_xGet(0x25,0);
      uVar5 = xcText_xGet(0x1b9,0);
      openMessage(uVar5,uVar3,uVar4,uVar6,uVar7,uVar8);
    }
    openVerify();
    DAT_004f7634 = 1;
    startupScript();
    return;
  }
  DAT_00560958 = 0;
  return;
}

/* 004266b0 | msgRandomStart | decompiled */
void msgRandomStart(void)

{
  int iVar1;
  
  xcDisplay_xCloseAllDialogs();
  iVar1 = xcDisplay_xGetCurrentView();
  if (iVar1 == 0x38) {
    if (DAT_004f4444 == '\0') {
      xcAnimCursor_xSetType(2);
    }
    else {
      if (DAT_005805e8 != 0x98) {
        if ((DAT_005805ec != (HCURSOR)0x0) && (DAT_005805f0 != 0)) {
          DestroyCursor(DAT_005805ec);
        }
        DAT_005805ec = LoadCursorA(DAT_00580598,(LPCSTR)0x98);
        DAT_005805e8 = 0x98;
        DAT_005805f0 = 1;
      }
      SetCursor(DAT_005805ec);
    }
    DAT_004f31e0 = 1;
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
  }
  iVar1 = DAT_004fb7f4 * 0xc;
  if ((&DAT_004f3179)[iVar1] == '\0') {
    DAT_004fb7fe = 0;
  }
  GenerateRandomMap(&DAT_004fb7e8,
                    CONCAT22((short)((uint)iVar1 >> 0x10),*(undefined2 *)(&DAT_004f317a + iVar1)),
                    s_GRASS_004f3170 + iVar1);
  DAT_004f31e0 = 0;
  openSetup();
  return;
}

/* 004267b0 | msgRandomName | decompiled */
void msgRandomName(char *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  
  uVar3 = 0xffffffff;
  do {
    pcVar5 = param_1;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar5 = param_1 + 1;
    cVar1 = *param_1;
    param_1 = pcVar5;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  pcVar5 = pcVar5 + -uVar3;
  pcVar6 = (char *)&DAT_004fb7e8;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar6 = pcVar6 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar6 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar6 = pcVar6 + 1;
  }
  iVar2 = xcDisplay_xGetCurrentView();
  if (iVar2 == 0x38) {
    draw_randmap(0);
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
  }
  return;
}

/* 00426810 | msgRandomSeed | decompiled */
void msgRandomSeed(short param_1)

{
  int iVar1;
  
  if (param_1 != DAT_004fb7f2) {
    DAT_004fb7f2 = param_1;
    iVar1 = xcDisplay_xGetCurrentView();
    if (iVar1 == 0x38) {
      draw_randmap(0);
      xcDisplay_xLegalFn();
      xcDisplay_xRefresh();
      return;
    }
  }
  return;
}

/* 00426860 | msgRandomType | decompiled */
void msgRandomType(short param_1)

{
  int iVar1;
  
  if (param_1 != DAT_004fb7f4) {
    DAT_004fb7f4 = param_1;
    iVar1 = xcDisplay_xGetCurrentView();
    if (iVar1 == 0x38) {
      draw_randmap(0);
      xcDisplay_xLegalFn();
      xcDisplay_xRefresh();
      return;
    }
  }
  return;
}

/* 004268b0 | msgRandomSize | decompiled */
void msgRandomSize(short param_1)

{
  int iVar1;
  short sVar2;
  int iVar3;
  
  if (param_1 != DAT_004fb7f6) {
    iVar3 = param_1 * 0x10;
    sVar2 = *(short *)(&DAT_004f3182 + iVar3);
    if (DAT_004fb7f8 <= *(short *)(&DAT_004f3182 + iVar3)) {
      sVar2 = DAT_004fb7f8;
    }
    DAT_004fb7f8 = *(short *)(&DAT_004f3180 + iVar3);
    if (*(short *)(&DAT_004f3180 + iVar3) <= sVar2) {
      DAT_004fb7f8 = sVar2;
    }
    sVar2 = *(short *)(&DAT_004f3186 + iVar3);
    if (DAT_004fb7fa <= *(short *)(&DAT_004f3186 + iVar3)) {
      sVar2 = DAT_004fb7fa;
    }
    DAT_004fb7fa = *(short *)(&DAT_004f3184 + iVar3);
    if (*(short *)(&DAT_004f3184 + iVar3) <= sVar2) {
      DAT_004fb7fa = sVar2;
    }
    sVar2 = *(short *)(&DAT_004f318a + iVar3);
    if (DAT_004fb7fc <= *(short *)(&DAT_004f318a + iVar3)) {
      sVar2 = DAT_004fb7fc;
    }
    DAT_004fb7fc = *(short *)(&DAT_004f3188 + iVar3);
    if (*(short *)(&DAT_004f3188 + iVar3) <= sVar2) {
      DAT_004fb7fc = sVar2;
    }
    sVar2 = *(short *)(&DAT_004f318e + iVar3);
    if (DAT_004fb7fe <= *(short *)(&DAT_004f318e + iVar3)) {
      sVar2 = DAT_004fb7fe;
    }
    DAT_004fb7fe = *(short *)(&DAT_004f318c + iVar3);
    if (*(short *)(&DAT_004f318c + iVar3) <= sVar2) {
      DAT_004fb7fe = sVar2;
    }
    DAT_004fb7f6 = param_1;
    iVar1 = xcDisplay_xGetCurrentView();
    if (iVar1 == 0x38) {
      xSetScrollbarRange(0x17,0,*(short *)(&DAT_004f3182 + iVar3) -
                                *(short *)(&DAT_004f3180 + iVar3));
      xSetScrollbarRange(0x18,0,*(short *)(&DAT_004f3186 + iVar3) -
                                *(short *)(&DAT_004f3184 + iVar3));
      xSetScrollbarRange(0x19,0,*(short *)(&DAT_004f318a + iVar3) -
                                *(short *)(&DAT_004f3188 + iVar3));
      xSetScrollbarRange(0x1a,0,*(short *)(&DAT_004f318e + iVar3) -
                                *(short *)(&DAT_004f318c + iVar3));
      draw_randmap(0);
      xcDisplay_xLegalFn();
      xcDisplay_xRefresh();
    }
  }
  return;
}

/* 00426a30 | msgRandomCities | decompiled */
void msgRandomCities(undefined2 param_1)

{
  int iVar1;
  
  DAT_004fb7f8 = param_1;
  iVar1 = xcDisplay_xGetCurrentView();
  if (iVar1 == 0x38) {
    draw_randmap(0);
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
    return;
  }
  return;
}

/* 00426a70 | msgRandomRuins | decompiled */
void msgRandomRuins(undefined2 param_1)

{
  int iVar1;
  
  DAT_004fb7fa = param_1;
  iVar1 = xcDisplay_xGetCurrentView();
  if (iVar1 == 0x38) {
    draw_randmap(0);
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
    return;
  }
  return;
}

/* 00426ab0 | msgRandomSites | decompiled */
void msgRandomSites(undefined2 param_1)

{
  int iVar1;
  
  DAT_004fb7fc = param_1;
  iVar1 = xcDisplay_xGetCurrentView();
  if (iVar1 == 0x38) {
    draw_randmap(0);
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
    return;
  }
  return;
}

/* 00426af0 | msgRandomIslands | decompiled */
void msgRandomIslands(undefined2 param_1)

{
  int iVar1;
  
  DAT_004fb7fe = param_1;
  iVar1 = xcDisplay_xGetCurrentView();
  if (iVar1 == 0x38) {
    draw_randmap(0);
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
    return;
  }
  return;
}

/* 00426b30 | msgRandomProgress | decompiled */
void msgRandomProgress(short param_1)

{
  int iVar1;
  
  DAT_004fb814 = param_1;
  iVar1 = xcDisplay_xGetCurrentView();
  if (iVar1 == 0x38) {
    xSetStrvf(0x1c,s__d____004f28a0,(int)param_1);
    xMarkIcon(0x1b);
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
  }
  return;
}

/* 00426b80 | msgRandomView | decompiled */
void msgRandomView(undefined1 param_1)

{
  int iVar1;
  
  DAT_004fb7f1 = param_1;
  iVar1 = xcDisplay_xGetCurrentView();
  if (iVar1 == 0x38) {
    draw_randmap(0);
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
    return;
  }
  return;
}

/* 00426bc0 | msgRandomSurprise | decompiled */
void msgRandomSurprise(undefined1 param_1)

{
  int iVar1;
  
  DAT_004f31e4 = param_1;
  iVar1 = xcDisplay_xGetCurrentView();
  if (iVar1 == 0x38) {
    draw_randmap(0);
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
    return;
  }
  return;
}

/* 00426c00 | msgRandomMountains | decompiled */
void msgRandomMountains(undefined2 param_1)

{
  int iVar1;
  
  DAT_004fb806 = param_1;
  iVar1 = xcDisplay_xGetCurrentView();
  if (iVar1 == 0x38) {
    draw_randmap(0);
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
    return;
  }
  return;
}

/* 00426c40 | msgRandomRivers | decompiled */
void msgRandomRivers(undefined2 param_1)

{
  int iVar1;
  
  DAT_004fb804 = param_1;
  iVar1 = xcDisplay_xGetCurrentView();
  if (iVar1 == 0x38) {
    draw_randmap(0);
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
    return;
  }
  return;
}

/* 00426c80 | msgRandomForest | decompiled */
void msgRandomForest(undefined2 param_1)

{
  int iVar1;
  
  DAT_004fb802 = param_1;
  iVar1 = xcDisplay_xGetCurrentView();
  if (iVar1 == 0x38) {
    draw_randmap(0);
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
    return;
  }
  return;
}

/* 00426cc0 | msgRandomGameType | decompiled */
void msgRandomGameType(short param_1)

{
  short sVar1;
  int iVar2;
  
  if (param_1 != DAT_004fb800) {
    DAT_004fb800 = param_1;
    DAT_004f31e8 = '\x01' - (param_1 == 0);
    sVar1 = 0;
    do {
      iVar2 = (int)sVar1;
      sVar1 = sVar1 + 1;
      (&DAT_004fb808)[iVar2] = 0xffff;
    } while (sVar1 < 4);
    switch(DAT_004fb800) {
    case 2:
      DAT_004fb808 = 7;
      break;
    case 5:
      DAT_004fb808 = 0;
      DAT_004fb80a = 2;
      DAT_004fb80c = 4;
      DAT_004fb80e = 6;
      break;
    case 6:
      DAT_004fb808 = 0;
      break;
    case 8:
      DAT_004fb808 = 3;
      DAT_004fb80a = 7;
      break;
    case 9:
      DAT_004fb808 = 5;
      DAT_004fb80a = 2;
    }
    iVar2 = xcDisplay_xGetCurrentView();
    if (iVar2 == 0x38) {
      draw_randmap(0);
      xcDisplay_xLegalFn();
      xcDisplay_xRefresh();
      return;
    }
  }
  return;
}

/* 00426dd0 | msgRandomGameTypeSides | decompiled */
void msgRandomGameTypeSides(short param_1,undefined2 param_2)

{
  int iVar1;
  
  (&DAT_004fb808)[param_1] = param_2;
  iVar1 = xcDisplay_xGetCurrentView();
  if (iVar1 == 0x85) {
    updateGTS();
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
    return;
  }
  return;
}

/* 00426e10 | setRandomMapSideSet | decompiled */
void setRandomMapSideSet(undefined2 param_1)

{
  int iVar1;
  
  DAT_004f3168 = param_1;
  iVar1 = xcDisplay_xGetCurrentView();
  if (iVar1 == 0x38) {
    draw_randmap(0);
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
    return;
  }
  return;
}

/* 00426e50 | setRandomMapTerrainSet | decompiled */
void setRandomMapTerrainSet(short param_1)

{
  int iVar1;
  
  if (2 < param_1) {
    param_1 = 0;
  }
  DAT_004fb810 = param_1;
  iVar1 = xcDisplay_xGetCurrentView();
  if (iVar1 == 0x38) {
    draw_randmap(0);
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
    return;
  }
  return;
}

/* 00426ea0 | setupPrintMatrix | decompiled */
void setupPrintMatrix(short param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  
  iVar2 = -1;
  pcVar5 = param_2;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  if ((DAT_004f3e78 != 0) && (param_1 < 0x1e)) {
    if (0x4f < (short)(~(ushort)iVar2 - 1)) {
      param_2[0x4f] = '\0';
    }
    uVar3 = 0xffffffff;
    do {
      pcVar5 = param_2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar5 = param_2 + 1;
      cVar1 = *param_2;
      param_2 = pcVar5;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar5 = pcVar5 + -uVar3;
    pcVar6 = &DAT_004fb818 + param_1 * 0x50;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar6 = pcVar6 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar6 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + 1;
    }
  }
  return;
}

/* 00426f10 | printMatrixOnMap | decompiled */
void printMatrixOnMap(void)

{
  bool bVar1;
  short sVar2;
  bool bVar3;
  
  bVar1 = false;
  if (DAT_004f3e78 != 0) {
    xSetFont(1,0xf,0,0,2);
    sVar2 = 0x1d;
    do {
      if ((&DAT_004fb818)[sVar2 * 0x50] != '\0') {
        bVar1 = true;
        xStringLBM(0x27,0x3c,sVar2 * 0xf + 0x50,&DAT_004fb818 + sVar2 * 0x50);
      }
      bVar3 = sVar2 != 0;
      sVar2 = sVar2 + -1;
    } while (bVar3);
    if (bVar1) {
      cMapDisplay_DirtyAll();
    }
  }
  return;
}

/* 00426f80 | clearPrintMatrix | decompiled */
void clearPrintMatrix(void)

{
  short sVar1;
  bool bVar2;
  
  sVar1 = 0x1d;
  do {
    (&DAT_004fb818)[sVar1 * 0x50] = 0;
    bVar2 = sVar1 != 0;
    sVar1 = sVar1 + -1;
  } while (bVar2);
  return;
}

/* 00426fa0 | printWaitOrEvent | decompiled */
void printWaitOrEvent(undefined4 param_1)

{
  if (DAT_004f3e78 != 0) {
    xcTimer_xWaitOrEvent(param_1,0);
  }
  return;
}

/* 00426fc0 | openOptions | decompiled */
void openOptions(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = (undefined4 *)&DAT_004f3bf0;
  puVar3 = &DAT_004fc1a8;
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar2 = &DAT_00534804;
  puVar3 = &DAT_004fc178;
  for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  *(undefined2 *)puVar3 = *(undefined2 *)puVar2;
  DAT_004fc178._0_1_ = 0xff;
  xcDisplay_xOpenDialog
            (7,optionsEvent,optionsLegal,optionsCursor,optionsPrePost,optionsDraw,0xffffffff,
             0xffffffff,0xffffffff,0);
  draw_options(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 00427040 | optionsEvent | decompiled */
uint optionsEvent(short *param_1)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  short sVar4;
  undefined1 local_60 [32];
  undefined1 local_40 [64];
  
  uVar2 = (int)*param_1 - 3;
  switch(*param_1) {
  case 3:
    uVar2 = *(int *)(param_1 + 2) - 0x2f;
    switch(uVar2) {
    case 0:
      ccSetupOptions(&DAT_004fc178);
      cc101Additions(&DAT_004fc1a8);
      uVar2 = xcDisplay_xCloseDialog();
      return uVar2 & 0xffff0000;
    case 1:
      uVar2 = xcDisplay_xCloseDialog();
      return uVar2 & 0xffff0000;
    case 2:
      uVar2 = openCustcit(&DAT_004fc178);
      return uVar2 & 0xffff0000;
    case 3:
      uVar2 = openCustarm(&DAT_004fc178);
      return uVar2 & 0xffff0000;
    case 4:
      uVar2 = openCombopt();
      return uVar2 & 0xffff0000;
    case 5:
      uVar2 = openPrefs();
      return uVar2 & 0xffff0000;
    }
    break;
  case 5:
    if (*(int *)(param_1 + 2) == 0x13) {
      uVar2 = xScreenCapture();
      return uVar2 & 0xffff0000;
    }
    break;
  case 8:
    uVar2 = *(int *)(param_1 + 2) - 0x13;
    switch(*(int *)(param_1 + 2)) {
    case 0x13:
      for (sVar4 = 0; sVar4 < 8; sVar4 = sVar4 + 1) {
        (&DAT_004fc181)[sVar4] = (char)*(undefined4 *)(param_1 + 4) + '\x01';
      }
      draw_options(0);
      uVar2 = xcDisplay_xLegalFn();
      return uVar2 & 0xffff0000;
    case 0x1b:
      for (sVar4 = 0; sVar4 < 8; sVar4 = sVar4 + 1) {
        (&DAT_004fc192)[sVar4] = (short)(*(int *)(param_1 + 4) / 5) * 5;
      }
      draw_options(0);
      uVar2 = xcDisplay_xLegalFn();
      return uVar2 & 0xffff0000;
    case 0x20:
      DAT_004fc17c._0_1_ =
           (byte)DAT_004fc17c & 7 ^ (char)*(undefined4 *)(param_1 + 4) * '\b' + 0x90U;
      draw_options(0);
      uVar2 = xcDisplay_xLegalFn();
      return uVar2 & 0xffff0000;
    case 0x37:
      DAT_004fc1a8._0_2_ = (undefined2)*(undefined4 *)(param_1 + 4);
      draw_options(0);
      uVar2 = xcDisplay_xLegalFn();
      return uVar2 & 0xffff0000;
    }
    break;
  case 0xe:
    xcDisplay_xGetViewObj(*(undefined4 *)(param_1 + 2));
    xcButton_xGetHelp(local_60,local_40);
    uVar2 = openHelp(local_60,local_40,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8));
    return uVar2 & 0xffff0000;
  case 0x11:
    uVar2 = *(int *)(param_1 + 2) - 2;
    switch(*(int *)(param_1 + 2)) {
    case 2:
      DAT_004fc178._2_1_ =
           DAT_004fc178._2_1_ ^ ((byte)*(undefined4 *)(param_1 + 4) ^ DAT_004fc178._2_1_) & 1;
      draw_options(0);
      uVar2 = xcDisplay_xLegalFn();
      return uVar2 & 0xffff0000;
    case 3:
      DAT_004fc178._2_1_ =
           DAT_004fc178._2_1_ ^ ((char)*(undefined4 *)(param_1 + 4) << 2 ^ DAT_004fc178._2_1_) & 4;
      draw_options(0);
      uVar2 = xcDisplay_xLegalFn();
      return uVar2 & 0xffff0000;
    case 4:
      DAT_004fc178._2_1_ =
           DAT_004fc178._2_1_ ^
           ((char)*(undefined4 *)(param_1 + 4) * '\x02' ^ DAT_004fc178._2_1_) & 2;
      draw_options(0);
      uVar2 = xcDisplay_xLegalFn();
      return uVar2 & 0xffff0000;
    case 5:
      DAT_004fc17f = DAT_004fc17f ^ ((char)*(undefined4 *)(param_1 + 4) << 5 ^ DAT_004fc17f) & 0x20;
      draw_options(0);
      uVar2 = xcDisplay_xLegalFn();
      return uVar2 & 0xffff0000;
    case 6:
      DAT_004fc178._2_1_ =
           DAT_004fc178._2_1_ ^
           ((char)*(undefined4 *)(param_1 + 4) << 4 ^ DAT_004fc178._2_1_) & 0x10;
      draw_options(0);
      uVar2 = xcDisplay_xLegalFn();
      return uVar2 & 0xffff0000;
    case 7:
      DAT_004fc178._2_1_ =
           DAT_004fc178._2_1_ ^
           ((char)*(undefined4 *)(param_1 + 4) << 5 ^ DAT_004fc178._2_1_) & 0x20;
      draw_options(0);
      uVar2 = xcDisplay_xLegalFn();
      return uVar2 & 0xffff0000;
    case 9:
      DAT_004fc17e = DAT_004fc17e ^ ((byte)*(undefined4 *)(param_1 + 4) ^ DAT_004fc17e) & 1;
      draw_options(0);
      uVar2 = xcDisplay_xLegalFn();
      return uVar2 & 0xffff0000;
    case 0x11:
      if (*(int *)(param_1 + 4) == 0) {
        DAT_004fc189 = 0;
        DAT_004fc18d = 0;
      }
      else {
        DAT_004fc189 = 0x1010101;
        DAT_004fc18d = 0x1010101;
      }
      DAT_004fc17c._1_1_ = DAT_004fc17c._1_1_ & 0xbf;
      draw_options(0);
      uVar2 = xcDisplay_xLegalFn();
      return uVar2 & 0xffff0000;
    case 0x1c:
      DAT_004fc17c._0_1_ =
           (byte)DAT_004fc17c ^
           ((char)*(undefined4 *)(param_1 + 4) * '\x02' ^ (byte)DAT_004fc17c) & 2;
      draw_options(0);
      uVar2 = xcDisplay_xLegalFn();
      return uVar2 & 0xffff0000;
    case 0x1d:
      DAT_004fc17c._0_1_ =
           (byte)DAT_004fc17c ^ ((byte)*(undefined4 *)(param_1 + 4) ^ (byte)DAT_004fc17c) & 1;
      draw_options(0);
      uVar2 = xcDisplay_xLegalFn();
      return uVar2 & 0xffff0000;
    case 0x23:
      DAT_004fc17f = DAT_004fc17f ^ ((char)*(undefined4 *)(param_1 + 4) << 3 ^ DAT_004fc17f) & 8;
      draw_options(0);
      uVar2 = xcDisplay_xLegalFn();
      return uVar2 & 0xffff0000;
    case 0x24:
      DAT_004fc17f = DAT_004fc17f ^ ((char)*(undefined4 *)(param_1 + 4) << 4 ^ DAT_004fc17f) & 0x10;
      draw_options(0);
      uVar2 = xcDisplay_xLegalFn();
      return uVar2 & 0xffff0000;
    case 0x25:
      DAT_004fc17f = DAT_004fc17f ^ ((char)*(undefined4 *)(param_1 + 4) << 6 ^ DAT_004fc17f) & 0x40;
      draw_options(0);
      uVar2 = xcDisplay_xLegalFn();
      return uVar2 & 0xffff0000;
    case 0x26:
      DAT_004fc17f = DAT_004fc17f & 0x7f ^ (char)*(undefined4 *)(param_1 + 4) << 7;
      draw_options(0);
      uVar2 = xcDisplay_xLegalFn();
      return uVar2 & 0xffff0000;
    case 0x27:
      DAT_004fc180 = DAT_004fc180 ^ ((byte)*(undefined4 *)(param_1 + 4) ^ DAT_004fc180) & 1;
      draw_options(0);
      uVar2 = xcDisplay_xLegalFn();
      return uVar2 & 0xffff0000;
    case 0x28:
      DAT_004fc180 = DAT_004fc180 ^ ((char)*(undefined4 *)(param_1 + 4) * '\x02' ^ DAT_004fc180) & 2
      ;
      draw_options(0);
      uVar2 = xcDisplay_xLegalFn();
      return uVar2 & 0xffff0000;
    case 0x2e:
      DAT_004fc178._3_1_ =
           DAT_004fc178._3_1_ ^
           ((char)*(undefined4 *)(param_1 + 4) * '\x02' ^ DAT_004fc178._3_1_) & 2;
      draw_options(0);
      uVar2 = xcDisplay_xLegalFn();
      return uVar2 & 0xffff0000;
    case 0x38:
      DAT_004fc1b0 = (undefined1)param_1[4];
      draw_options(0);
      uVar2 = xcDisplay_xLegalFn();
      return uVar2 & 0xffff0000;
    case 0x39:
      DAT_004fc1ba = (undefined1)param_1[4];
      draw_options(0);
      uVar2 = xcDisplay_xLegalFn();
      return uVar2 & 0xffff0000;
    case 0x3a:
      DAT_004fc17c._1_1_ =
           DAT_004fc17c._1_1_ ^
           ((char)*(undefined4 *)(param_1 + 4) << 6 ^ DAT_004fc17c._1_1_) & 0x40;
      DAT_004fc189 = 0;
      DAT_004fc18d = 0;
      draw_options(0);
      uVar2 = xcDisplay_xLegalFn();
      return uVar2 & 0xffff0000;
    }
    break;
  case 0x12:
    iVar1 = *(int *)(param_1 + 2);
    uVar2 = iVar1 - 10;
    cVar3 = (char)iVar1;
    switch(iVar1) {
    case 10:
    case 0xb:
      DAT_004fc17e = DAT_004fc17e ^ (cVar3 * '\x02' + 4U ^ DAT_004fc17e) & 6;
      draw_options(0);
      uVar2 = xcDisplay_xLegalFn();
      return uVar2 & 0xffff0000;
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x10:
      DAT_004fc17c._1_1_ = DAT_004fc17c._1_1_ ^ (cVar3 * '\b' + 0x18U ^ DAT_004fc17c._1_1_) & 0x38;
      draw_options(0);
      uVar2 = xcDisplay_xLegalFn();
      return uVar2 & 0xffff0000;
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x18:
      DAT_004fc17c._1_1_ = DAT_004fc17c._1_1_ ^ (cVar3 + 3U ^ DAT_004fc17c._1_1_) & 7;
      draw_options(0);
      uVar2 = xcDisplay_xLegalFn();
      return uVar2 & 0xffff0000;
    case 0x2a:
    case 0x2b:
    case 0x2c:
      DAT_004fc17f = DAT_004fc17f ^ (cVar3 * '\x02' + 4U ^ DAT_004fc17f) & 6;
      draw_options(0);
      uVar2 = xcDisplay_xLegalFn();
    }
  }
  return uVar2 & 0xffff0000;
}

/* 00427890 | optionsLegal | decompiled */
void optionsLegal(void)

{
  short sVar1;
  undefined4 uVar2;
  
  xSetRadioGroup(((DAT_004fc17c._1_1_ & 0x38) >> 3) + 0xd);
  if (DAT_004f31e8 == '\0') {
    xSetButton(0xd,0);
    xSetButton(0xe,0);
    xSetButton(0xf,0);
    uVar2 = 0;
  }
  else {
    xSetButton(0xd,2);
    xSetButton(0xe,2);
    xSetButton(0xf,2);
    uVar2 = 2;
  }
  xSetButton(0x10,uVar2);
  if ((DAT_004fc17c._1_1_ & 0x38) == 0x18) {
    xSetButton(0x31,0);
    xEnableScrollbar(0x13);
    xSetButton(0x11,0);
    uVar2 = 0;
  }
  else {
    xSetButton(0x11,2);
    xSetButton(0x31,2);
    xDisableScrollbar(0x13);
    uVar2 = 2;
  }
  xSetButton(0x3a,uVar2);
  xSetRadioGroup((DAT_004fc17c._1_1_ & 7) + 0x15);
  if (DAT_004f31e8 == '\0') {
    xSetButton(0x15,0);
    xSetButton(0x16,0);
    xSetButton(0x17,0);
    uVar2 = 0;
  }
  else {
    xSetButton(0x15,2);
    xSetButton(0x16,2);
    xSetButton(0x17,2);
    uVar2 = 2;
  }
  xSetButton(0x18,uVar2);
  if ((DAT_004fc17c._1_1_ & 7) == 3) {
    xSetButton(0x32,0);
    xEnableScrollbar(0x1b);
  }
  else {
    xSetButton(0x32,2);
    xDisableScrollbar(0x1b);
  }
  sVar1 = xCommPlayerNumber();
  xSetButton(2,(sVar1 == 1) - 1 & 0xffff0002);
  xSetButton(3,0);
  xSetButton(6,0);
  xSetButton(7,0);
  xSetButton(4,0);
  if ((DAT_004fc17f & 0x10) == 0) {
    uVar2 = 2;
  }
  else {
    uVar2 = 0;
  }
  xSetButton(5,uVar2);
  xSetRadioGroup(((DAT_004fc17e & 6) >> 1) + 10);
  xSetButton(10,0);
  xSetButton(0xb,0);
  xSetButton(9,0);
  sVar1 = xCommPlayerNumber();
  xSetButton(0x2e,(sVar1 == 1) - 1 & 0xffff0002);
  xSetButton(0x25,0);
  xSetButton(0x23,0);
  xSetButton(0x27,0);
  xSetButton(0x24,0);
  xSetButton(0x28,0);
  xSetButton(0x26,0);
  xSetRadioGroup(((DAT_004fc17f & 6) >> 1) + 0x2a);
  xSetButton(0x2a,0);
  xSetButton(0x2b,0);
  xSetButton(0x2c,0);
  xSetButton(0x33,0);
  xSetButton(0x1c,0);
  xSetButton(0x1d,0);
  xEnableScrollbar(0x20);
  xEnableScrollbar(0x37);
  xSetButton(0x38,0);
  xSetButton(0x39,0);
  xSetButton(0x34,0);
  xSetButton(0x2f,0);
  xSetButton(0x30,0);
  xcDisplay_xRefresh();
  return;
}

/* 00427bf0 | optionsCursor | decompiled */
void optionsCursor(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = xGetButtonAt(param_1,param_2,2);
  if (iVar1 == 0) {
    if (DAT_004f4444 != '\0') {
      if (DAT_005805e8 != 0x97) {
        if ((DAT_005805ec != (HCURSOR)0x0) && (DAT_005805f0 != 0)) {
          DestroyCursor(DAT_005805ec);
        }
        DAT_005805ec = LoadCursorA(DAT_00580598,(LPCSTR)0x97);
        DAT_005805e8 = 0x97;
        DAT_005805f0 = 1;
      }
      SetCursor(DAT_005805ec);
      return;
    }
    xcAnimCursor_xSetType(1);
    return;
  }
  if (DAT_004f4444 != '\0') {
    if (DAT_005805e8 != 0x72) {
      if ((DAT_005805ec != (HCURSOR)0x0) && (DAT_005805f0 != 0)) {
        DestroyCursor(DAT_005805ec);
      }
      DAT_005805ec = LoadCursorA(DAT_00580598,(LPCSTR)0x72);
      DAT_005805e8 = 0x72;
      DAT_005805f0 = 1;
    }
    SetCursor(DAT_005805ec);
    return;
  }
  xcAnimCursor_xSetType(3);
  return;
}

/* 00427d00 | optionsPrePost | decompiled */
void optionsPrePost(short param_1)

{
  if (param_1 == 2) {
    xcDisplay_xDropShadow();
    return;
  }
  if (param_1 != 4) {
    if (param_1 != 6) {
      return;
    }
    draw_options(0);
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
    return;
  }
  return;
}

/* 00427d40 | optionsDraw | decompiled */
void optionsDraw(void)

{
  return;
}

/* 00427d50 | draw_options | decompiled */
void draw_options(void)

{
  short sVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined2 uVar4;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  ushort uVar5;
  ushort uVar6;
  short sVar7;
  int iVar8;
  
  uVar2 = xSetCheckbox(0x3a,(DAT_004fc17c._1_1_ & 0x40) >> 6);
  uVar3 = CONCAT31((int3)((uint)uVar2 >> 8),DAT_004fc17c._1_1_) & 0xffffff38;
  if ((char)uVar3 != '\x18') {
    xSetStrv(0x12,&DAT_004f20bc);
    xSetScrollbar(0x13,0);
    goto LAB_00427e95;
  }
  uVar4 = (undefined2)(uVar3 >> 0x10);
  sVar1 = 1;
  uVar5 = (ushort)(byte)DAT_004fc189;
  uVar6 = (ushort)DAT_004fc181;
  do {
    iVar8 = (int)sVar1;
    if ((&DAT_0052efa8)[iVar8 * 0x1f8] != '\0') {
      if (*(byte *)((int)&DAT_004fc189 + iVar8) != uVar5) {
        uVar5 = 0xffff;
      }
      if ((&DAT_004fc181)[iVar8] != uVar6) {
        uVar6 = 0xffff;
      }
    }
    sVar1 = sVar1 + 1;
  } while (sVar1 < 8);
  if (uVar5 == 0xffff) {
    uVar2 = 0;
LAB_00427dee:
    xSetCheckbox(0x11,uVar2);
    uVar4 = extraout_var;
  }
  else {
    if (uVar5 == 0) {
      uVar2 = 0;
      goto LAB_00427dee;
    }
    if (uVar5 == 1) {
      uVar2 = 1;
      goto LAB_00427dee;
    }
  }
  if ((short)uVar6 < 1) {
    xSetScrollbar(0x13,0);
    uVar2 = xcText_xGet(0x158,2);
    xSetStrv(0x12,uVar2);
  }
  else {
    xSetScrollbar(0x13,CONCAT22(uVar4,uVar6 - 1));
    iVar8 = (int)(short)uVar6;
    if (uVar6 == 1) {
      uVar2 = xcText_xGet(0x158,0);
      xSetStrvf(0x12,uVar2,iVar8);
    }
    else {
      uVar2 = xcText_xGet(0x158,1);
      xSetStrvf(0x12,uVar2);
    }
  }
LAB_00427e95:
  if ((DAT_004fc17c._1_1_ & 7) == 3) {
    sVar7 = 1;
    sVar1 = DAT_004fc192;
    do {
      if (((&DAT_0052efa8)[sVar7 * 0x1f8] != '\0') &&
         ((uint)(ushort)(&DAT_004fc192)[sVar7] != (int)sVar1)) {
        sVar1 = -1;
      }
      sVar7 = sVar7 + 1;
    } while (sVar7 < 8);
    if (sVar1 < 0) {
      xSetScrollbar(0x1b,0);
      uVar2 = xcText_xGet(0x159,2);
      xSetStrv(0x1a,uVar2);
    }
    else {
      iVar8 = (int)sVar1;
      sVar7 = xGetScrollbar(0x1b);
      if ((sVar7 / 5) * 5 != iVar8) {
        xSetScrollbar(0x1b,sVar1);
      }
      if (sVar1 == 1) {
        uVar2 = xcText_xGet(0x159,0);
        xSetStrvf(0x1a,uVar2,iVar8);
      }
      else {
        uVar2 = xcText_xGet(0x159,1);
        xSetStrvf(0x1a,uVar2);
      }
    }
  }
  else {
    xSetStrv(0x1a,&DAT_004f20bc);
    xSetScrollbar(0x1b,0);
  }
  xSetCheckbox(2,DAT_004fc178._2_1_ & 1);
  xSetCheckbox(5,(DAT_004fc17f & 0x20) >> 5);
  xSetCheckbox(4,(DAT_004fc178._2_1_ & 2) >> 1);
  xSetCheckbox(3,(DAT_004fc178._2_1_ & 4) >> 2);
  xSetCheckbox(6,(DAT_004fc178._2_1_ & 0x10) >> 4);
  xSetCheckbox(7,(DAT_004fc178._2_1_ & 0x20) >> 5);
  xSetCheckbox(9,DAT_004fc17e & 1);
  xSetCheckbox(0x1d,(byte)DAT_004fc17c & 1);
  xSetCheckbox(0x1c,((byte)DAT_004fc17c & 2) >> 1);
  xSetScrollbar(0x20,((byte)DAT_004fc17c >> 3) - 0x12);
  xSetStrvf(0x1f,&DAT_004f2090,(byte)DAT_004fc17c >> 3);
  xSetCheckbox(0x2e,(DAT_004fc178._3_1_ & 2) >> 1);
  xSetCheckbox(0x25,(DAT_004fc17f & 0x40) >> 6);
  xSetCheckbox(0x23,(DAT_004fc17f & 8) >> 3);
  xSetCheckbox(0x27,DAT_004fc180 & 1);
  xSetCheckbox(0x24,(DAT_004fc17f & 0x10) >> 4);
  xSetCheckbox(0x28,(DAT_004fc180 & 2) >> 1);
  xSetCheckbox(0x26,DAT_004fc17f >> 7);
  xSetScrollbar(0x37,CONCAT22(extraout_var_00,(short)DAT_004fc1a8));
  xSetStrvf(0x36,&DAT_004f2090,(int)(short)DAT_004fc1a8);
  xSetCheckbox(0x38,(int)DAT_004fc1b0);
  xSetCheckbox(0x39,(int)DAT_004fc1ba);
  return;
}

/* 004281b0 | openRptsite | decompiled */
void openRptsite(short param_1,short param_2)

{
  undefined2 extraout_var;
  short local_8;
  short local_6;
  short local_4;
  short local_2;
  
  DAT_004fc1c0 = 0xffff;
  if ((param_1 < 0) || (param_2 < 0)) {
    cMapDisplay_WhereIsMap(&local_6,&local_2,&local_8,&local_4,0,0);
    param_1 = local_6 + local_8 / 2;
    param_2 = (short)((int)local_4 / 2) + local_2;
  }
  DAT_004fc1c0 = getNearestSiteAt(param_1,param_2,1);
  cBigStratDisplay_Init(0,0,200,0xfa,0,1);
  cBigStratDisplay_SetMode(0xf,CONCAT22(extraout_var,DAT_004fc1c0));
  xcDisplay_xOpenDialog
            (0x41,rptsiteEvent,rptsiteLegal,rptsiteCursor,rptsitePrePost,rptsiteDraw,0xffffffff,
             0xffffffff,0xffffffff,1);
  draw_rptsite(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 004282b0 | rptsiteEvent | decompiled */
uint rptsiteEvent(short *param_1)

{
  uint uVar1;
  undefined2 extraout_var;
  undefined2 local_64;
  undefined2 uStack_62;
  undefined2 local_60 [16];
  undefined1 local_40 [64];
  
  uVar1 = (int)*param_1 - 3;
  switch(*param_1) {
  case 3:
    uVar1 = *(uint *)(param_1 + 2);
    if (uVar1 == 7) {
      uVar1 = xcDisplay_xCloseDialog();
      return uVar1 & 0xffff0000;
    }
    if (uVar1 != 8) {
      return uVar1 & 0xffff0000;
    }
    uVar1 = openPoprpt(*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8),0);
    return uVar1 & 0xffff0000;
  case 4:
  case 0xb:
    if (*(int *)(param_1 + 2) == 9) {
      cStratDisplay_ConvertLocalXY
                (CONCAT22((short)((uint)&local_64 >> 0x10),param_1[10]),param_1[0xc],&uStack_62,
                 &local_64,0,0);
      uVar1 = getNearestSiteAt(CONCAT22(local_60[0],uStack_62),CONCAT22(uStack_62,local_64),1);
      if ((short)uVar1 != DAT_004fc1c0) {
        DAT_004fc1c0 = (short)uVar1;
        draw_rptsite(1);
        cBigStratDisplay_SetMode(0xf,CONCAT22(extraout_var,DAT_004fc1c0));
        xcDisplay_xLegalFn();
        uVar1 = xcDisplay_xRefresh();
        return uVar1 & 0xffff0000;
      }
    }
    break;
  case 5:
    if (*(int *)(param_1 + 2) == 0x13) {
      uVar1 = xScreenCapture();
      return uVar1 & 0xffff0000;
    }
    break;
  case 10:
    uVar1 = checkCountdown();
    return uVar1 & 0xffff0000;
  case 0xe:
    xcDisplay_xGetViewObj(*(undefined4 *)(param_1 + 2));
    xcButton_xGetHelp(local_60,local_40);
    uVar1 = openHelp(local_60,local_40,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8));
  }
  return uVar1 & 0xffff0000;
}

/* 00428440 | rptsiteLegal | decompiled */
void rptsiteLegal(void)

{
  xSetButton(9,0);
  xSetButton(8,0);
  xSetButton(7,0);
  xcDisplay_xRefresh();
  return;
}

/* 00428470 | rptsiteCursor | decompiled */
void rptsiteCursor(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  
  cVar1 = checkCountdownCursor();
  if (cVar1 == '\0') {
    iVar2 = xGetButtonAt(param_1,param_2,2);
    if (iVar2 != 0) {
      if (DAT_004f4444 != '\0') {
        if (DAT_005805e8 != 0x72) {
          if ((DAT_005805ec != (HCURSOR)0x0) && (DAT_005805f0 != 0)) {
            DestroyCursor(DAT_005805ec);
          }
          DAT_005805ec = LoadCursorA(DAT_00580598,(LPCSTR)0x72);
          DAT_005805e8 = 0x72;
          DAT_005805f0 = 1;
        }
        SetCursor(DAT_005805ec);
        return;
      }
      xcAnimCursor_xSetType(3);
      return;
    }
    if (DAT_004f4444 != '\0') {
      if (DAT_005805e8 != 0x97) {
        if ((DAT_005805ec != (HCURSOR)0x0) && (DAT_005805f0 != 0)) {
          DestroyCursor(DAT_005805ec);
        }
        DAT_005805ec = LoadCursorA(DAT_00580598,(LPCSTR)0x97);
        DAT_005805e8 = 0x97;
        DAT_005805f0 = 1;
      }
      SetCursor(DAT_005805ec);
      return;
    }
    xcAnimCursor_xSetType(1);
  }
  return;
}

/* 00428580 | rptsitePrePost | decompiled */
void rptsitePrePost(short param_1)

{
  if (param_1 == 2) {
    xcDisplay_xLightenBehind();
    return;
  }
  if (param_1 != 4) {
    if (param_1 != 6) {
      return;
    }
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
    return;
  }
  return;
}

/* 004285c0 | rptsiteDraw | decompiled */
void rptsiteDraw(int param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  char cVar2;
  
  if (param_1 == 2) {
    cBigStratDisplay_Redraw(0,param_2,param_3);
    return;
  }
  if (param_1 != 3) {
    return;
  }
  if (-1 < DAT_004fc1c0) {
    bVar1 = (&DAT_005531c2)[DAT_004fc1c0 * 0x96];
    cVar2 = (&DAT_005531c3)[DAT_004fc1c0 * 0x96];
    xcDisplay_xRedrawBackdrop_int_int_int_int(param_2,param_3,0x30,0x30);
    xTransScr(0x50,(short)(ushort)bVar1 * 0x30,(short)cVar2 * 0xc0,0x30,0x30,param_2,param_3);
  }
  return;
}

/* 00428660 | draw_rptsite | decompiled */
void draw_rptsite(void)

{
  short sVar1;
  undefined4 uVar2;
  undefined2 extraout_var;
  undefined1 uVar3;
  undefined1 local_50 [80];
  
  if (DAT_004fc1c0 < 0) {
    xSetStrv(4,&DAT_004f20bc);
    xSetStrv(5,&DAT_004f20bc);
    xSetStrv(10,&DAT_004f20bc);
    xSetStrv(0xc,&DAT_004f20bc);
    xSetDocString(6,&DAT_004f20bc);
    xMarkIcon(3);
    xMarkIcon(2);
    return;
  }
  uVar3 = (&DAT_005531c3)[DAT_004fc1c0 * 0x96] == '\0';
  if ((&DAT_00554ea4)[(uint)(byte)(&DAT_005531c2)[DAT_004fc1c0 * 0x96] * 0x2e] == '\0') {
    uVar3 = 2;
  }
  getPowerName(&DAT_00554e94 + (uint)(byte)(&DAT_005531c2)[DAT_004fc1c0 * 0x96] * 0x2e,1,local_50);
  xSetStrv(4,&DAT_00553132 + DAT_004fc1c0 * 0x96);
  xSetStrv(5,local_50);
  uVar2 = xcText_xGet(0xa6,uVar3);
  xSetStrv(10,uVar2);
  xSetDocString(6,(int)&DAT_00553142 + DAT_004fc1c0 * 0x96);
  xMarkIcon(3);
  xMarkIcon(2);
  sVar1 = getSiteCity(CONCAT22(extraout_var,DAT_004fc1c0));
  if (-1 < sVar1) {
    xSetStrv(0xc,&DAT_005302a8 + sVar1 * 0xde);
    return;
  }
  xSetStrv(0xc,s_Nowhere_004f31f8);
  return;
}

/* 00428800 | openStack | decompiled */
void openStack(void)

{
  int iVar1;
  short *psVar2;
  short sVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  if (0 < (short)(&DAT_005658d8)[DAT_00530160 * 0x278]) {
    DAT_004fc1c4 = (undefined4 *)xAllocMem(0x3c);
    if (DAT_004fc1c4 != (undefined4 *)0x0) {
      puVar4 = (undefined4 *)&DAT_005688e8;
      puVar5 = DAT_004fc1c4;
      for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
      sVar3 = 0;
      if (0 < *(short *)((int)DAT_004fc1c4 + 0x3a)) {
        do {
          iVar1 = (int)sVar3;
          sVar3 = sVar3 + 1;
          psVar2 = (short *)(iVar1 * 2 + (int)DAT_004fc1c4);
          psVar2[8] = (ushort)(byte)(&DAT_005482d2)[*psVar2 * 0x1c];
        } while (sVar3 < *(short *)((int)DAT_004fc1c4 + 0x3a));
      }
      DAT_004fc1d0 = 0;
      stackSortGroup();
      stackFindStackInfo();
      xcDisplay_xOpenDialog
                (0xe,stackEvent,stackLegal,stackCursor,stackPrePost,stackDraw,0xffffffff,0xffffffff,
                 0xffffffff,1);
      draw_stack(1);
      xcDisplay_xLegalFn();
      xcDisplay_xRefresh();
    }
  }
  return;
}

/* 004288f0 | stackEvent | decompiled */
uint stackEvent(short *param_1)

{
  uint uVar1;
  undefined2 uVar3;
  int iVar2;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 local_60 [16];
  undefined1 local_20 [32];
  
  uVar1 = (int)*param_1 - 3;
  switch(*param_1) {
  case 3:
    iVar2 = *(int *)(param_1 + 2);
    uVar1 = iVar2 - 0x41;
    uVar3 = (undefined2)((uint)iVar2 >> 0x10);
    switch(iVar2) {
    case 0x41:
    case 0x42:
    case 0x43:
    case 0x44:
    case 0x45:
    case 0x46:
    case 0x47:
    case 0x48:
      uVar1 = stackArmy(CONCAT22(uVar3,(short)iVar2 + -0x41));
      return uVar1 & 0xffff0000;
    case 0x49:
    case 0x4a:
    case 0x4b:
    case 0x4c:
    case 0x4d:
    case 0x4e:
    case 0x4f:
    case 0x50:
      uVar1 = stackGroup(CONCAT22(uVar3,(short)iVar2 + -0x49));
      return uVar1 & 0xffff0000;
    case 0x51:
      puVar4 = DAT_004fc1c4;
      puVar5 = local_60;
      for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
      xcDisplay_xCloseDialog();
      uVar1 = ccApplyStackInfo(local_60);
      return uVar1 & 0xffff0000;
    case 0x52:
      uVar1 = xcDisplay_xCloseDialog();
      return uVar1 & 0xffff0000;
    case 0x53:
      uVar1 = stackGroupAll();
      return uVar1 & 0xffff0000;
    }
    break;
  case 5:
    if (*(int *)(param_1 + 2) == 0x13) {
      uVar1 = xScreenCapture();
      return uVar1 & 0xffff0000;
    }
    break;
  case 10:
    uVar1 = checkCountdown();
    return uVar1 & 0xffff0000;
  case 0xe:
    xcDisplay_xGetViewObj(*(undefined4 *)(param_1 + 2));
    xcButton_xGetHelp(local_20,local_60);
    uVar1 = openHelp(local_20,local_60,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8));
  }
  return uVar1 & 0xffff0000;
}

/* 00428a70 | stackLegal | decompiled */
void stackLegal(void)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  
  sVar1 = 0;
  do {
    iVar2 = (int)sVar1;
    if (sVar1 < *(short *)(DAT_004fc1c4 + 0x3a)) {
      xSetButton(iVar2 + 0x49,0);
      uVar3 = 0;
    }
    else {
      xSetButton(iVar2 + 0x49,2);
      uVar3 = 2;
    }
    sVar1 = sVar1 + 1;
    xSetButton(iVar2 + 0x41,uVar3);
  } while (sVar1 < 8);
  if (*(short *)(DAT_004fc1c4 + 0x3a) < 2) {
    uVar3 = 2;
  }
  else {
    uVar3 = 0;
  }
  xSetButton(0x53,uVar3);
  xSetButton(0x51,0);
  xSetButton(0x52,0);
  xcDisplay_xRefresh();
  return;
}

/* 00428b00 | stackCursor | decompiled */
void stackCursor(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  
  cVar1 = checkCountdownCursor();
  if (cVar1 == '\0') {
    iVar2 = xGetButtonAt(param_1,param_2,2);
    if (iVar2 != 0) {
      if (DAT_004f4444 != '\0') {
        if (DAT_005805e8 != 0x72) {
          if ((DAT_005805ec != (HCURSOR)0x0) && (DAT_005805f0 != 0)) {
            DestroyCursor(DAT_005805ec);
          }
          DAT_005805ec = LoadCursorA(DAT_00580598,(LPCSTR)0x72);
          DAT_005805e8 = 0x72;
          DAT_005805f0 = 1;
        }
        SetCursor(DAT_005805ec);
        return;
      }
      xcAnimCursor_xSetType(3);
      return;
    }
    if (DAT_004f4444 != '\0') {
      if (DAT_005805e8 != 0x97) {
        if ((DAT_005805ec != (HCURSOR)0x0) && (DAT_005805f0 != 0)) {
          DestroyCursor(DAT_005805ec);
        }
        DAT_005805ec = LoadCursorA(DAT_00580598,(LPCSTR)0x97);
        DAT_005805e8 = 0x97;
        DAT_005805f0 = 1;
      }
      SetCursor(DAT_005805ec);
      return;
    }
    xcAnimCursor_xSetType(1);
  }
  return;
}

/* 00428c10 | stackPrePost | decompiled */
void stackPrePost(short param_1)

{
  if (param_1 == 2) {
    xMarkButton(0x53);
    xMarkButton(0x51);
    xMarkButton(0x52);
    xcDisplay_xLightenBehind();
    return;
  }
  if (param_1 != 4) {
    if (param_1 != 6) {
      return;
    }
    if (DAT_004fc1d0 != '\0') {
      msgNotifyStack(DAT_004fc1c8,DAT_004fc1cc);
    }
    checkStackDialog();
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
    return;
  }
  xFreeMem(DAT_004fc1c4);
  return;
}

/* 00428ca0 | stackDraw | decompiled */
void stackDraw(int param_1,undefined4 param_2,undefined4 param_3)

{
  short sVar1;
  int iVar2;
  int iVar3;
  
  if ((0 < param_1) && (param_1 < 9)) {
    sVar1 = (short)param_1 + -1;
    if (*(short *)(DAT_004fc1c4 + 0x3a) <= sVar1) {
      xDrawImageData(0x2a,param_2,param_3);
      return;
    }
    iVar3 = (int)sVar1;
    if (*(char *)(DAT_004fc1c4 + 0x20 + iVar3) == '\0') {
      iVar2 = *(short *)(DAT_004fc1c4 + 0x10 + iVar3 * 2) + 0x22;
    }
    else {
      iVar2 = DAT_00530160 + 0x2b;
    }
    drawArmy(param_2,param_3,
             CONCAT22((short)((uint)DAT_004fc1c4 >> 0x10),*(undefined2 *)(DAT_004fc1c4 + iVar3 * 2))
             ,0xffffffff,iVar2,0,0xffffffff,0,0,0,0,0,0);
  }
  return;
}

/* 00428d30 | draw_stack | decompiled */
void draw_stack(void)

{
  char cVar1;
  short sVar2;
  short sVar3;
  undefined1 uVar4;
  ushort uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined2 extraout_var;
  ushort uVar10;
  int iVar11;
  char *pcVar12;
  char *pcVar13;
  undefined4 uVar14;
  ushort local_9c;
  short local_98;
  undefined1 local_94 [3];
  char local_91;
  char local_90;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  char local_78 [40];
  undefined1 local_50 [80];
  
  local_9c = 0;
  local_98 = 0;
  do {
    iVar11 = (int)local_98;
    xMarkIcon(iVar11 + 1);
    sVar3 = DAT_00530160;
    if (local_98 < *(short *)(DAT_004fc1c4 + 0x3a)) {
      sVar2 = *(short *)(DAT_004fc1c4 + iVar11 * 2);
      iVar6 = (int)sVar2;
      uVar10 = (&DAT_005482d6)[iVar6 * 0xe] & 0x1f;
      uVar5 = ((&DAT_005482da)[iVar6 * 0xe] & 0x3f00) >> 8;
      findArmyStats(CONCAT22(extraout_var,sVar2),0,local_94);
      if (((byte)(&DAT_005482d6)[iVar6 * 0xe] & 0x1f) == 0x10) {
        xSetStrv(iVar11 + 9,&DAT_0054f02c + (short)uVar5 * 0xb8);
        local_9c = (ushort)((byte)(&DAT_0054f02a)[(short)uVar5 * 0xb8] >> 6);
      }
      else {
        xSetStrv(iVar11 + 9,&DAT_00534888 + (sVar3 * 0x10 + (int)(short)uVar10) * 0xfc);
      }
      uVar7 = (uint)(((&DAT_005482d6)[iVar6 * 0xe] & 0x1e00) >> 9);
      if ((uVar7 == (int)local_91) || (*(char *)(DAT_004fc1c4 + 0x20 + iVar11) == '\0')) {
        xSetStrvf(iVar11 + 0x11,&DAT_004f2090,uVar7);
      }
      else {
        xSetStrvf(iVar11 + 0x11,s__d___d__004f3200,uVar7,(int)local_91);
      }
      uVar7 = (uint)((ushort)(&DAT_005482d6)[iVar6 * 0xe] >> 0xd);
      if ((uVar7 == (int)local_90) || (*(char *)(DAT_004fc1c4 + 0x20 + iVar11) == '\0')) {
        xSetStrvf(iVar11 + 0x19,&DAT_004f2090,uVar7);
      }
      else {
        xSetStrvf(iVar11 + 0x19,s__d___d__004f3200,uVar7,(int)local_90);
      }
      xSetStrvf(iVar11 + 0x21,&DAT_004f2090,((&DAT_005482d8)[iVar6 * 0xe] & 0x7f00) >> 8);
      if (uVar10 == 0x10) {
        if (((&DAT_0054f02b)[(short)uVar5 * 0xb8] & 1) == 0) {
          uVar4 = (&DAT_0053d756)[((int)(short)local_9c + sVar3 * 4) * 0x564];
        }
        else {
          uVar4 = 4;
        }
      }
      else {
        uVar4 = (&DAT_00534968)[(sVar3 * 0x10 + (int)(short)uVar10) * 0xfc];
      }
      switch(uVar4) {
      case 0:
        uVar14 = 0;
        break;
      case 1:
        uVar14 = 0x37;
        break;
      case 2:
        uVar14 = 0x38;
        break;
      case 3:
        uVar14 = 0x39;
        break;
      case 4:
        uVar14 = 0x3a;
        break;
      default:
        goto switchD_00428fd4_default;
      }
      xSetImageData(iVar11 + 0x29,uVar14);
switchD_00428fd4_default:
      if (uVar10 == 0x10) {
        iVar6 = (int)(short)local_9c + sVar3 * 4;
        iVar8 = iVar6 * 0x564;
        getCombatBonus(&DAT_0053d74c + iVar8,
                       CONCAT22((short)((uint)(iVar6 * 5) >> 0x10),
                                (ushort)(byte)(&DAT_0053d755)[iVar8]),local_50,0);
        iVar6 = (int)(short)uVar5;
        local_84 = *(undefined4 *)(&DAT_0054f042 + iVar6 * 0xb8);
        local_80 = *(undefined4 *)(&DAT_0054f046 + iVar6 * 0xb8);
        local_88 = *(undefined4 *)(&DAT_0054f03e + iVar6 * 0xb8);
        local_7c = *(undefined4 *)(&DAT_0054f04a + iVar6 * 0xb8);
      }
      else {
        iVar8 = sVar3 * 0x10 + (int)(short)uVar10;
        iVar6 = iVar8 * 0xfc;
        getCombatBonus(&DAT_0053495e + iVar8 * 0xfc,
                       CONCAT22((short)((uint)(iVar8 * 0x3f) >> 0x10),
                                (ushort)(byte)(&DAT_00534967)[iVar6]),local_50,0);
        local_84 = *(undefined4 *)(&DAT_00534972 + iVar6);
        local_88 = *(undefined4 *)(&DAT_0053496e + iVar6);
        local_80 = *(undefined4 *)(&DAT_00534976 + iVar6);
        local_7c = *(undefined4 *)(&DAT_0053497a + iVar6);
      }
      xSetStrv(iVar11 * 2 + 0x31,local_50);
      if ((short)local_88 == 0) {
        pcVar13 = (char *)xcText_xGet(0xe,0);
        uVar7 = 0xffffffff;
        do {
          pcVar12 = pcVar13;
          if (uVar7 == 0) break;
          uVar7 = uVar7 - 1;
          pcVar12 = pcVar13 + 1;
          cVar1 = *pcVar13;
          pcVar13 = pcVar12;
        } while (cVar1 != '\0');
        uVar7 = ~uVar7;
        pcVar13 = pcVar12 + -uVar7;
        pcVar12 = local_78;
        for (uVar9 = uVar7 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
          *(undefined4 *)pcVar12 = *(undefined4 *)pcVar13;
          pcVar13 = pcVar13 + 4;
          pcVar12 = pcVar12 + 4;
        }
        for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
          *pcVar12 = *pcVar13;
          pcVar13 = pcVar13 + 1;
          pcVar12 = pcVar12 + 1;
        }
      }
      else {
        getPowerName(&local_88,1,local_78);
      }
      pcVar13 = local_78;
    }
    else {
      xSetImageData(iVar11 + 0x29,0);
      xSetStrv(iVar11 + 9,&DAT_004f20bc);
      xSetStrv(iVar11 + 0x11,&DAT_004f20bc);
      xSetStrv(iVar11 + 0x19,&DAT_004f20bc);
      xSetStrv(iVar11 + 0x21,&DAT_004f20bc);
      xSetStrv(iVar11 * 2 + 0x31,&DAT_004f20bc);
      pcVar13 = (char *)&DAT_004f20bc;
    }
    xSetStrv((iVar11 + 0x19) * 2,pcVar13);
    local_98 = local_98 + 1;
    if (7 < local_98) {
      xcDisplay_xRefresh();
      return;
    }
  } while( true );
}

/* 00429180 | stackSortGroup | decompiled */
void stackSortGroup(void)

{
  short *psVar1;
  undefined2 *puVar2;
  undefined1 uVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  undefined2 uVar7;
  short sVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined1 *puVar14;
  short local_16;
  
  iVar10 = GetDispPri(DAT_00530160);
  iVar9 = DAT_004fc1c4;
  sVar4 = *(short *)(DAT_004fc1c4 + 0x3a);
  local_16 = 1;
  iVar11 = DAT_004fc1c4 + 0x10;
  iVar12 = DAT_004fc1c4 + 0x20;
  if (1 < sVar4) {
    do {
      iVar13 = (int)local_16;
      sVar5 = *(short *)(iVar9 + 0xe + iVar13 * 2);
      sVar6 = *(short *)(iVar11 + iVar13 * 2);
      sVar8 = local_16;
      if ((((sVar6 < sVar5) && (*(char *)(iVar12 + iVar13) != '\0')) || (sVar5 < sVar6)) ||
         ((sVar5 == sVar6 &&
          (psVar1 = (short *)(iVar9 + iVar13 * 2),
          *(short *)(iVar10 + ((ushort)(&DAT_005482d6)[psVar1[-1] * 0xe] & 0x1f) * 2) <
          *(short *)(iVar10 + ((ushort)(&DAT_005482d6)[*psVar1 * 0xe] & 0x1f) * 2))))) {
        for (; 0 < sVar8; sVar8 = sVar8 + -1) {
          iVar13 = (int)sVar8;
          psVar1 = (short *)(iVar11 + iVar13 * 2);
          sVar5 = psVar1[-1];
          sVar6 = *psVar1;
          if (((sVar5 <= sVar6) || (*(char *)(iVar12 + iVar13) == '\0')) &&
             ((sVar6 <= sVar5 &&
              ((sVar5 != sVar6 ||
               (*(short *)(iVar10 + ((ushort)(&DAT_005482d6)[*(short *)(iVar9 + iVar13 * 2) * 0xe] &
                                    0x1f) * 2) <=
                *(short *)(iVar10 + ((ushort)(&DAT_005482d6)
                                             [*(short *)(iVar9 + -2 + iVar13 * 2) * 0xe] & 0x1f) * 2
                          ))))))) break;
          puVar2 = (undefined2 *)(iVar9 + iVar13 * 2);
          puVar14 = (undefined1 *)(iVar13 + iVar12);
          uVar7 = *puVar2;
          *puVar2 = puVar2[-1];
          puVar2[-1] = uVar7;
          sVar5 = *psVar1;
          *psVar1 = psVar1[-1];
          psVar1[-1] = sVar5;
          uVar3 = *puVar14;
          *puVar14 = puVar14[-1];
          puVar14[-1] = uVar3;
        }
      }
      local_16 = local_16 + 1;
    } while (local_16 < sVar4);
  }
  return;
}

/* 00429340 | stackFindStackInfo | decompiled */
void stackFindStackInfo(void)

{
  short sVar1;
  short sVar2;
  int iVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  
  sVar4 = -1;
  sVar6 = 0;
  *(undefined2 *)(DAT_004fc1c4 + 0x38) = 0xffff;
  sVar1 = *(short *)(DAT_004fc1c4 + 0x3a);
  sVar5 = -1;
  if (0 < sVar1) {
    do {
      if ((*(char *)(DAT_004fc1c4 + 0x20 + (int)sVar6) != '\0') &&
         (*(short *)(DAT_004fc1c4 + 0x38) < 0)) {
        *(short *)(DAT_004fc1c4 + 0x38) = sVar6;
      }
      iVar3 = sVar6 * 2 + DAT_004fc1c4;
      sVar2 = *(short *)(iVar3 + 0x10);
      if (((sVar5 == sVar2) && (sVar2 != 0)) && (-1 < sVar4)) {
        *(undefined2 *)(iVar3 + 0x28) = 0xffff;
      }
      else {
        *(undefined2 *)(iVar3 + 0x28) = 0;
        sVar4 = sVar4 + 1;
      }
      sVar6 = sVar6 + 1;
      sVar5 = sVar2;
    } while (sVar6 < sVar1);
  }
  if (-1 < *(short *)(DAT_004fc1c4 + 0x38)) {
    *(undefined2 *)(DAT_004fc1c4 + 0x28 + *(short *)(DAT_004fc1c4 + 0x38) * 2) = 1;
  }
  return;
}

/* 004293e0 | stackGroupAll | decompiled */
void stackGroupAll(void)

{
  short sVar1;
  int iVar2;
  short sVar3;
  bool bVar4;
  
  sVar1 = *(short *)(DAT_004fc1c4 + 0x3a);
  bVar4 = true;
  sVar3 = 0;
  if (0 < sVar1) {
    do {
      if (*(char *)(sVar3 + 0x20 + DAT_004fc1c4) == '\0') {
        bVar4 = false;
        break;
      }
      sVar3 = sVar3 + 1;
    } while (sVar3 < sVar1);
  }
  sVar3 = 0;
  if (bVar4) {
    if (0 < sVar1) {
      do {
        bVar4 = sVar3 == 0;
        iVar2 = (int)sVar3;
        *(undefined2 *)(DAT_004fc1c4 + 0x10 + iVar2 * 2) = 0;
        sVar3 = sVar3 + 1;
        *(bool *)(DAT_004fc1c4 + 0x20 + iVar2) = bVar4;
      } while (sVar3 < *(short *)(DAT_004fc1c4 + 0x3a));
    }
  }
  else {
    sVar1 = *(short *)(DAT_004fc1c4 + 0x10 + *(short *)(DAT_004fc1c4 + 0x38) * 2);
    if (sVar1 < 2) {
      sVar1 = stackFindUnusedGroup(CONCAT22((short)((uint)DAT_004fc1c4 >> 0x10),DAT_00530160));
    }
    sVar3 = 0;
    if (0 < *(short *)(DAT_004fc1c4 + 0x3a)) {
      do {
        iVar2 = (int)sVar3;
        sVar3 = sVar3 + 1;
        *(short *)(DAT_004fc1c4 + 0x10 + iVar2 * 2) = sVar1;
        *(undefined1 *)(DAT_004fc1c4 + 0x20 + iVar2) = 1;
      } while (sVar3 < *(short *)(DAT_004fc1c4 + 0x3a));
    }
  }
  stackSortGroup();
  stackFindStackInfo();
  draw_stack(0);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 004294e0 | stackFindUnusedGroup | decompiled */
int stackFindUnusedGroup(short param_1)

{
  ushort uVar1;
  int iVar2;
  short sVar3;
  short sVar4;
  undefined4 *puVar5;
  char acStack_100 [2];
  undefined4 local_fe [63];
  
  puVar5 = local_fe;
  for (iVar2 = 0x3f; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  *(undefined1 *)puVar5 = 0;
  if (DAT_005482c8 != 0) {
    sVar3 = DAT_005482c8;
    do {
      sVar3 = sVar3 + -1;
      iVar2 = sVar3 * 0x1c;
      if (((uint)(((&DAT_005482d6)[sVar3 * 0xe] & 0x1e0) >> 5) == (int)param_1) &&
         (-1 < *(short *)(&DAT_005482ca + iVar2))) {
        acStack_100[(byte)(&DAT_005482d2)[iVar2]] = '\x01';
      }
    } while (sVar3 != 0);
  }
  sVar4 = 0;
  sVar3 = *(short *)(DAT_004fc1c4 + 0x3a);
  iVar2 = DAT_004fc1c4;
  if (0 < sVar3) {
    do {
      iVar2 = (int)sVar4;
      sVar4 = sVar4 + 1;
      acStack_100[*(short *)(DAT_004fc1c4 + 0x10 + iVar2 * 2)] = '\x01';
    } while (sVar4 < sVar3);
  }
  iVar2 = CONCAT22((short)((uint)iVar2 >> 0x10),2);
  do {
    if (acStack_100[(short)iVar2] == '\0') {
      return iVar2;
    }
    uVar1 = (ushort)((uint)iVar2 >> 0x10);
    sVar3 = (short)iVar2 + 1;
    iVar2 = CONCAT22(uVar1,sVar3);
  } while (sVar3 < 0xff);
  return (uint)uVar1 << 0x10;
}

/* 004295c0 | stackGroup | decompiled */
void stackGroup(short param_1)

{
  short sVar1;
  short sVar2;
  int iVar3;
  
  sVar1 = *(short *)(DAT_004fc1c4 + 0x10 + param_1 * 2);
  sVar2 = *(short *)(DAT_004fc1c4 + 0x10 + *(short *)(DAT_004fc1c4 + 0x38) * 2);
  if ((sVar2 == 0) || (sVar1 != sVar2)) {
    sVar2 = 0;
    if (sVar1 == 0) {
      if (0 < *(short *)(DAT_004fc1c4 + 0x3a)) {
        do {
          iVar3 = (int)sVar2;
          sVar2 = sVar2 + 1;
          *(undefined1 *)(iVar3 + 0x20 + DAT_004fc1c4) = 0;
        } while (sVar2 < *(short *)(DAT_004fc1c4 + 0x3a));
      }
      *(undefined1 *)(DAT_004fc1c4 + 0x20 + (int)param_1) = 1;
    }
    else {
      sVar2 = 0;
      if (0 < *(short *)(DAT_004fc1c4 + 0x3a)) {
        do {
          iVar3 = (int)sVar2;
          if (*(short *)(DAT_004fc1c4 + 0x10 + iVar3 * 2) == sVar1) {
            *(undefined1 *)(DAT_004fc1c4 + 0x20 + iVar3) = 1;
          }
          else {
            *(undefined1 *)(DAT_004fc1c4 + 0x20 + iVar3) = 0;
          }
          sVar2 = sVar2 + 1;
        } while (sVar2 < *(short *)(DAT_004fc1c4 + 0x3a));
      }
    }
    stackFindStackInfo();
    draw_stack(0);
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
  }
  return;
}

/* 00429690 | stackArmy | decompiled */
void stackArmy(short param_1)

{
  char *pcVar1;
  short sVar2;
  int iVar3;
  short sVar4;
  
  sVar2 = 0;
  iVar3 = (int)param_1;
  pcVar1 = (char *)(DAT_004fc1c4 + 0x20 + iVar3);
  if (*pcVar1 == '\0') {
    sVar2 = *(short *)(DAT_004fc1c4 + 0x10 + *(short *)(DAT_004fc1c4 + 0x38) * 2);
    if (sVar2 < 2) {
      sVar2 = stackFindUnusedGroup(CONCAT22((short)((uint)DAT_004fc1c4 >> 0x10),DAT_00530160));
    }
    sVar4 = 0;
    if (0 < *(short *)(DAT_004fc1c4 + 0x3a)) {
      do {
        if (*(char *)(DAT_004fc1c4 + 0x20 + (int)sVar4) != '\0') {
          *(short *)(DAT_004fc1c4 + 0x10 + sVar4 * 2) = sVar2;
        }
        sVar4 = sVar4 + 1;
      } while (sVar4 < *(short *)(DAT_004fc1c4 + 0x3a));
    }
    *(undefined1 *)(DAT_004fc1c4 + 0x20 + iVar3) = 1;
    *(short *)(DAT_004fc1c4 + 0x10 + iVar3 * 2) = sVar2;
  }
  else {
    sVar4 = 0;
    if (0 < *(short *)(DAT_004fc1c4 + 0x3a)) {
      do {
        if (*(char *)(sVar4 + 0x20 + DAT_004fc1c4) != '\0') {
          sVar2 = sVar2 + 1;
        }
        sVar4 = sVar4 + 1;
      } while (sVar4 < *(short *)(DAT_004fc1c4 + 0x3a));
    }
    if (sVar2 < 2) {
      return;
    }
    *pcVar1 = '\0';
    *(undefined2 *)(DAT_004fc1c4 + 0x10 + iVar3 * 2) = 0;
  }
  stackSortGroup();
  stackFindStackInfo();
  draw_stack(0);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 00429780 | msgApplyStackInfo | decompiled */
void msgApplyStackInfo(int param_1)

{
  uint uVar1;
  short sVar2;
  int iVar3;
  uint unaff_EDI;
  uint uVar4;
  short local_2;
  
  sVar2 = 0;
  uVar4 = unaff_EDI & 0xffff0000;
  if (0 < *(short *)(param_1 + 0x3a)) {
    do {
      iVar3 = (int)sVar2;
      local_2 = *(short *)(param_1 + iVar3 * 2);
      if ((*(byte *)((int)&DAT_005482da + local_2 * 0x1c + 1) & 0x40) != 0) {
        if ((*(char *)(iVar3 + 0x20 + param_1) != '\0') && ((short)uVar4 == 0)) {
          uVar4 = CONCAT22((short)(uVar4 >> 0x10),local_2);
        }
        (&DAT_005482d2)[local_2 * 0x1c] = *(undefined1 *)(param_1 + 0x10 + iVar3 * 2);
      }
      sVar2 = sVar2 + 1;
    } while (sVar2 < *(short *)(param_1 + 0x3a));
  }
  uVar1 = CONCAT22((short)((uint)(local_2 * 7) >> 0x10),(&DAT_005482d6)[local_2 * 0xe]) & 0xffff01e0
  ;
  msgSelectForce(CONCAT22((short)(uVar1 >> 0x10),(ushort)uVar1 >> 5),uVar4,1,0,1,0);
  return;
}

/* 00429810 | checkStackDialog | decompiled */
void checkStackDialog(void)

{
  int iVar1;
  
  iVar1 = xcDisplay_xGetCurrentView();
  if ((iVar1 == 0x11) && (*(short *)(DAT_004fc1c4 + 0x3a) != DAT_00568922)) {
    xcDisplay_xCloseDialog();
    return;
  }
  return;
}

/* 00429840 | msgNotifyStack | decompiled */
void msgNotifyStack(short param_1,short param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  DAT_004fc1d0 = 1;
  DAT_004fc1c8 = param_1;
  DAT_004fc1cc = param_2;
  iVar1 = xcDisplay_xGetCurrentView();
  if (iVar1 == 0x11) {
    DAT_004fc1d0 = 0;
    if ((*(short *)(&DAT_005482ca + *DAT_004fc1c4 * 0x1c) == param_1) &&
       (*(short *)(&DAT_005482cc + *DAT_004fc1c4 * 0x1c) == param_2)) {
      xcDisplay_xCloseDialog();
      uVar3 = 0x28;
      uVar2 = xcText_xGet(0x17,0);
      writeScreenMessage(uVar2,uVar3);
      uVar3 = 0x32;
      uVar2 = xcText_xGet(0x17,1);
      writeScreenMessage(uVar2,uVar3);
    }
  }
  return;
}

/* 00429c80 | doComputerSage | decompiled */
void doComputerSage(short param_1,short param_2,undefined4 param_3,short *param_4,
                   undefined2 *param_5,short *param_6)

{
  short sVar1;
  short sVar2;
  int iVar3;
  undefined2 extraout_var;
  undefined4 uVar4;
  undefined2 extraout_var_00;
  short sVar5;
  short sVar6;
  bool bVar7;
  short asStackY_10014 [32746];
  char *_Format;
  short local_16;
  short local_14 [10];
  
  local_16 = -1;
  sVar6 = 0;
  local_14[0] = 0;
  *param_5 = 0;
  *param_6 = 0;
  sprintf(&DAT_0055d1d8,s_Army__d_at_SAGE__s___now_explore_004f3318,(int)param_1,
          &DAT_00550cf0 + param_2 * 0xb8);
  uVar4 = CONCAT22(extraout_var,DAT_004fc1d4);
  DAT_004fc1d4 = DAT_004fc1d4 + 1;
  setupPrintMatrix(uVar4,&DAT_0055d1d8);
  if ((DAT_0053480b & 0x10) != 0) {
    if (*param_4 != 0) {
      sprintf(&DAT_0055d1d8,s_Item_Choices__d_004f3308,(int)*param_4);
      sVar1 = DAT_004fc1d4;
      DAT_004fc1d4 = DAT_004fc1d4 + 1;
      setupPrintMatrix(sVar1,&DAT_0055d1d8);
      sVar1 = local_14[0];
      if (0 < *param_4) {
        do {
          switch(param_4[sVar6 + 1]) {
          case 1:
            sVar1 = 0;
            iVar3 = 0;
            _Format = s_A_Hoard_of_Treasure___d__004f32ec;
            break;
          case 2:
            sVar1 = 0;
            iVar3 = 0;
            _Format = s_Mana_Crystals___d__004f32d8;
            break;
          case 3:
            sVar1 = xDice(1,10,0);
            iVar3 = (int)sVar1;
            _Format = s_g_Item_l_psl_>nItem_k___szName___004f32b4;
            break;
          case 4:
            sVar1 = xDice(1,10,5);
            iVar3 = (int)sVar1;
            _Format = s_Some_Allies___d__004f32a0;
            break;
          case 5:
            sVar1 = xDice(1,0xc,0);
            iVar3 = (int)sVar1;
            _Format = s_Something_Unusual___d__004f3288;
            break;
          default:
            goto switchD_00429d58_default;
          }
          sprintf(&DAT_0055d1d8,_Format,iVar3);
switchD_00429d58_default:
          sVar5 = DAT_004fc1d4;
          if (local_14[0] < sVar1) {
            local_16 = sVar6;
            local_14[0] = sVar1;
          }
          sVar6 = sVar6 + 1;
          DAT_004fc1d4 = DAT_004fc1d4 + 1;
          setupPrintMatrix(sVar5,&DAT_0055d1d8);
        } while (sVar6 < *param_4);
      }
    }
    if (local_16 != -1) {
      *param_5 = 1;
      *param_6 = local_16;
    }
  }
  if ((DAT_00534804._2_1_ & 0x10) != 0) {
    sVar5 = -1;
    sVar6 = 0;
    sVar2 = xDice(1,10,4);
    exposeHiddenMap(local_14);
    sVar1 = 8;
    do {
      if (sVar6 < local_14[sVar1]) {
        sVar6 = local_14[sVar1];
        sVar5 = sVar1;
      }
      bVar7 = sVar1 != 0;
      sVar1 = sVar1 + -1;
    } while (bVar7);
    sprintf(&DAT_0055d1d8,s_Best_Hidden_Section__d__number___004f3258,(int)sVar5,(int)sVar6,
            (uint)(sVar2 < sVar6),(int)sVar2);
    uVar4 = CONCAT22(extraout_var_00,DAT_004fc1d4);
    DAT_004fc1d4 = DAT_004fc1d4 + 1;
    setupPrintMatrix(uVar4,&DAT_0055d1d8);
    if ((sVar5 != -1) && (sVar2 < sVar6)) {
      *param_5 = 2;
      *param_6 = sVar5;
    }
  }
  return;
}

/* 00429f00 | exposeHiddenMap | decompiled */
void exposeHiddenMap(short *param_1)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  undefined2 extraout_var;
  undefined4 uVar8;
  short sVar9;
  bool bVar10;
  
  sVar6 = DAT_004fc278 / 0xf;
  if (sVar6 < 5) {
    sVar6 = 4;
  }
  sVar1 = DAT_004fc27a / 0xf;
  if (sVar1 < 6) {
    sVar1 = 5;
  }
  sVar2 = 8;
  do {
    param_1[sVar2] = 0;
    bVar10 = sVar2 != 0;
    sVar2 = sVar2 + -1;
  } while (bVar10);
  sVar9 = -(sVar6 / 2);
  sVar2 = xDice(1,sVar6,sVar9);
  sVar3 = DAT_004fc278 / 2;
  sVar4 = -(sVar1 / 2);
  sVar5 = xDice(1,sVar1,sVar4);
  sVar2 = numberOfHiddenCities(sVar2 + sVar3,sVar5 + DAT_004fc27a / 2,sVar6,sVar1);
  *param_1 = sVar2;
  sVar2 = xDice(1,sVar6,sVar9);
  sVar3 = DAT_004fc278 / 2;
  sVar5 = xDice(1,sVar1,sVar4);
  sVar2 = numberOfHiddenCities
                    (sVar2 + sVar3,
                     sVar5 + (short)((int)((int)DAT_004fc27a + ((int)DAT_004fc27a >> 0x1f & 3U)) >>
                                    2),sVar6,sVar1);
  param_1[1] = sVar2;
  sVar2 = xDice(1,sVar6,sVar9);
  iVar7 = (int)DAT_004fc278;
  sVar3 = xDice(1,sVar1,sVar4);
  sVar2 = numberOfHiddenCities
                    (sVar2 + (short)((int)(iVar7 * 3 + (iVar7 * 3 >> 0x1f & 3U)) >> 2),
                     sVar3 + (short)((int)((int)DAT_004fc27a + ((int)DAT_004fc27a >> 0x1f & 3U)) >>
                                    2),sVar6,sVar1);
  param_1[2] = sVar2;
  sVar2 = xDice(1,sVar6,sVar9);
  iVar7 = (int)DAT_004fc278;
  sVar3 = xDice(1,sVar1,sVar4);
  sVar2 = numberOfHiddenCities
                    (sVar2 + (short)((int)(iVar7 * 3 + (iVar7 * 3 >> 0x1f & 3U)) >> 2),
                     sVar3 + DAT_004fc27a / 2,sVar6,sVar1);
  param_1[3] = sVar2;
  sVar2 = xDice(1,sVar6,sVar9);
  iVar7 = (int)DAT_004fc278;
  sVar3 = xDice(1,sVar1,sVar4);
  sVar2 = numberOfHiddenCities
                    (sVar2 + (short)((int)(iVar7 * 3 + (iVar7 * 3 >> 0x1f & 3U)) >> 2),
                     sVar3 + (short)((int)(DAT_004fc27a * 3 + (DAT_004fc27a * 3 >> 0x1f & 3U)) >> 2)
                     ,sVar6,sVar1);
  param_1[4] = sVar2;
  sVar2 = xDice(1,sVar6,sVar9);
  sVar3 = DAT_004fc278 / 2;
  sVar5 = xDice(1,sVar1,sVar4);
  sVar2 = numberOfHiddenCities
                    (sVar2 + sVar3,
                     sVar5 + (short)((int)(DAT_004fc27a * 3 + (DAT_004fc27a * 3 >> 0x1f & 3U)) >> 2)
                     ,sVar6,sVar1);
  param_1[5] = sVar2;
  sVar2 = xDice(1,sVar6,sVar9);
  iVar7 = (int)DAT_004fc278;
  sVar3 = xDice(1,sVar1,sVar4);
  sVar2 = numberOfHiddenCities
                    (sVar2 + (short)((int)(iVar7 + (iVar7 >> 0x1f & 3U)) >> 2),
                     sVar3 + (short)((int)(DAT_004fc27a * 3 + (DAT_004fc27a * 3 >> 0x1f & 3U)) >> 2)
                     ,sVar6,sVar1);
  param_1[6] = sVar2;
  sVar2 = xDice(1,sVar6,sVar9);
  iVar7 = (int)DAT_004fc278;
  sVar3 = xDice(1,sVar1,sVar4);
  sVar2 = numberOfHiddenCities
                    (sVar2 + (short)((int)(iVar7 + (iVar7 >> 0x1f & 3U)) >> 2),
                     sVar3 + DAT_004fc27a / 2,sVar6,sVar1);
  param_1[7] = sVar2;
  sVar2 = xDice(1,sVar6,sVar9);
  iVar7 = (int)DAT_004fc278;
  sVar3 = xDice(1,sVar1,sVar4);
  sVar6 = numberOfHiddenCities
                    (sVar2 + (short)((int)(iVar7 + (iVar7 >> 0x1f & 3U)) >> 2),
                     sVar3 + (short)((int)((int)DAT_004fc27a + ((int)DAT_004fc27a >> 0x1f & 3U)) >>
                                    2),sVar6,sVar1);
  param_1[8] = sVar6;
  sprintf(&DAT_0055d1d8,s_Hidden_Top__2d__2d__2d_Centre__2_004f333c,(int)param_1[8],(int)param_1[1],
          (int)param_1[2],(int)param_1[7],(int)*param_1,(int)param_1[3],(int)param_1[6],
          (int)param_1[5],(int)param_1[4]);
  uVar8 = CONCAT22(extraout_var,DAT_004fc1d4);
  DAT_004fc1d4 = DAT_004fc1d4 + 1;
  setupPrintMatrix(uVar8,&DAT_0055d1d8);
  return;
}

/* 0042a340 | numberOfHiddenCities | decompiled */
short numberOfHiddenCities(short param_1,short param_2,short param_3,short param_4)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  short sVar6;
  undefined4 unaff_ESI;
  undefined2 uVar7;
  undefined4 unaff_EDI;
  int iVar8;
  short local_2;
  undefined2 uVar9;
  
  local_2 = 0;
  uVar7 = (undefined2)((uint)unaff_ESI >> 0x10);
  uVar9 = (undefined2)((uint)unaff_EDI >> 0x10);
  iVar8 = CONCAT22(uVar9,param_3);
  sVar1 = xDice(1,iVar8,iVar8);
  iVar5 = CONCAT22(uVar7,param_4);
  sVar2 = xDice(1,iVar5,iVar5);
  sVar3 = xDice(1,CONCAT22(uVar9,param_3 * 2),iVar8 * 2);
  sVar4 = xDice(1,CONCAT22(uVar7,param_4 * 2),iVar5 * 2);
  if (DAT_005302a2 != 0) {
    sVar6 = DAT_005302a2;
    do {
      sVar6 = sVar6 + -1;
      iVar5 = (int)sVar6;
      if (((&DAT_0055a7b6)[DAT_004f3e74 * 0x49a + iVar5] & 1) != 0) {
        if (((((short)(param_1 - sVar1) <= (short)(&DAT_005302a4)[iVar5 * 0x6f]) &&
             ((short)(param_2 - sVar2) <= (short)(&DAT_005302a6)[iVar5 * 0x6f])) &&
            ((int)(short)(&DAT_005302a4)[iVar5 * 0x6f] <= (int)sVar3 + (int)(short)(param_1 - sVar1)
            )) && ((int)(short)(&DAT_005302a6)[iVar5 * 0x6f] <=
                   (int)sVar4 + (int)(short)(param_2 - sVar2))) {
          local_2 = local_2 + 1;
        }
      }
    } while (sVar6 != 0);
  }
  return local_2;
}

/* 0042a470 | openHerornk | decompiled */
void openHerornk(void)

{
  DAT_004f3384 = xAllocMem(0x5a0);
  if (DAT_004f3384 != 0) {
    DAT_004f3380 = 1;
    getInfo();
    DAT_004f337c = 0;
    xcDisplay_xOpenDialog
              (0x14,herornkEvent,herornkLegal,herornkCursor,herornkPrePost,herornkDraw,0xffffffff,
               0xffffffff,0xffffffff,1);
    draw_herornk(1);
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
    return;
  }
  return;
}

/* 0042a4f0 | herornkEvent | decompiled */
uint herornkEvent(short *param_1)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  undefined1 local_60 [32];
  undefined1 local_40 [64];
  
  uVar2 = (int)*param_1 - 3;
  switch(*param_1) {
  case 3:
    if (*(int *)(param_1 + 2) == 0x26) {
      uVar2 = xcDisplay_xCloseDialog();
      return uVar2 & 0xffff0000;
    }
    break;
  case 5:
    if (*(int *)(param_1 + 2) == 0x13) {
      uVar2 = xScreenCapture();
      return uVar2 & 0xffff0000;
    }
    break;
  case 8:
    if (*(int *)(param_1 + 2) == 0x27) {
      DAT_004f337c = (short)*(undefined4 *)(param_1 + 4);
      draw_herornk(0);
      xcDisplay_xLegalFn();
      uVar2 = xcDisplay_xRefresh();
      return uVar2 & 0xffff0000;
    }
    break;
  case 10:
    uVar2 = checkCountdown();
    return uVar2 & 0xffff0000;
  case 0xe:
    iVar3 = xcDisplay_xGetViewObj(*(undefined4 *)(param_1 + 2));
    if ((*(int *)(iVar3 + 4) < 0x28) || (0x2d < *(int *)(iVar3 + 4))) {
      xcButton_xGetHelp(local_60,local_40);
      uVar2 = openHelp(local_60,local_40,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8));
      return uVar2 & 0xffff0000;
    }
    iVar3 = (int)(short)((short)*(undefined4 *)(param_1 + 2) + DAT_004f337c + -0x28);
    sVar1 = *(short *)(iVar3 * 0x1e + 2 + DAT_004f3384);
    uVar2 = CONCAT22((short)((uint)(iVar3 * 6) >> 0x10),sVar1);
    if (sVar1 != 0) {
      uVar2 = popupArmy_Index(*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8),uVar2);
      return uVar2 & 0xffff0000;
    }
    break;
  case 0x12:
    iVar3 = *(int *)(param_1 + 2);
    uVar2 = iVar3 - 0xc;
    switch(iVar3) {
    case 0xc:
      DAT_004f3380 = 1;
      DAT_004f337c = 0;
      getInfo();
      draw_herornk(1);
      xcDisplay_xLegalFn();
      uVar2 = xcDisplay_xRefresh();
      return uVar2 & 0xffff0000;
    case 0xd:
      DAT_004f337c = 0;
      DAT_004f3380 = 0;
      getInfo();
      draw_herornk(1);
      xcDisplay_xLegalFn();
      uVar2 = xcDisplay_xRefresh();
      return uVar2 & 0xffff0000;
    case 0x28:
    case 0x29:
    case 0x2a:
    case 0x2b:
    case 0x2c:
    case 0x2d:
      iVar3 = (int)(short)(DAT_004f337c + (short)iVar3 + -0x28);
      uVar2 = popupArmy_Index(*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8),
                              CONCAT22((short)((uint)(iVar3 * 6) >> 0x10),
                                       *(undefined2 *)(iVar3 * 0x1e + 2 + DAT_004f3384)));
    }
  }
  return uVar2 & 0xffff0000;
}

/* 0042a760 | herornkLegal | decompiled */
void herornkLegal(void)

{
  short sVar1;
  int iVar2;
  short sVar3;
  undefined4 uVar4;
  
  sVar1 = 0;
  sVar3 = 0;
  do {
    if (*(short *)(sVar1 * 0x1e + 2 + DAT_004f3384) != 0) {
      sVar3 = sVar3 + 1;
    }
    sVar1 = sVar1 + 1;
  } while (sVar1 < 0x30);
  sVar1 = 0;
  do {
    iVar2 = (int)sVar1;
    if (DAT_004f337c + iVar2 < (int)sVar3) {
      uVar4 = 0;
    }
    else {
      uVar4 = 2;
    }
    sVar1 = sVar1 + 1;
    xSetButton(iVar2 + 0x28,uVar4);
  } while (sVar1 < 6);
  if (DAT_004f3380 == '\0') {
    if (sVar3 < 7) {
      xDisableScrollbar();
    }
    else {
      xEnableScrollbar(0x27);
    }
  }
  else {
    xDisableScrollbar(0x27);
  }
  xSetButton(0xc,0);
  xSetButton(0xd,0);
  xSetButton(0x26,0);
  xcDisplay_xRefresh();
  return;
}

/* 0042a820 | herornkCursor | decompiled */
void herornkCursor(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  
  cVar1 = checkCountdownCursor();
  if (cVar1 == '\0') {
    iVar2 = xGetButtonAt(param_1,param_2,2);
    if (iVar2 != 0) {
      if (DAT_004f4444 != '\0') {
        if (DAT_005805e8 != 0x72) {
          if ((DAT_005805ec != (HCURSOR)0x0) && (DAT_005805f0 != 0)) {
            DestroyCursor(DAT_005805ec);
          }
          DAT_005805ec = LoadCursorA(DAT_00580598,(LPCSTR)0x72);
          DAT_005805e8 = 0x72;
          DAT_005805f0 = 1;
        }
        SetCursor(DAT_005805ec);
        return;
      }
      xcAnimCursor_xSetType(3);
      return;
    }
    if (DAT_004f4444 != '\0') {
      if (DAT_005805e8 != 0x97) {
        if ((DAT_005805ec != (HCURSOR)0x0) && (DAT_005805f0 != 0)) {
          DestroyCursor(DAT_005805ec);
        }
        DAT_005805ec = LoadCursorA(DAT_00580598,(LPCSTR)0x97);
        DAT_005805e8 = 0x97;
        DAT_005805f0 = 1;
      }
      SetCursor(DAT_005805ec);
      return;
    }
    xcAnimCursor_xSetType(1);
  }
  return;
}

/* 0042a930 | herornkPrePost | decompiled */
void herornkPrePost(short param_1)

{
  if (param_1 == 2) {
    xcDisplay_xDropShadow();
    xcDisplay_xLightenBehind();
    return;
  }
  if (param_1 != 4) {
    if (param_1 != 6) {
      return;
    }
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
    return;
  }
  if (DAT_004f3384 != 0) {
    xFreeMem(DAT_004f3384);
  }
  DAT_004f3384 = 0;
  return;
}

/* 0042a990 | herornkDraw | decompiled */
void herornkDraw(int param_1,undefined4 param_2,undefined4 param_3)

{
  ushort uVar1;
  int iVar2;
  short *psVar3;
  
  if ((1 < param_1) && (param_1 < 8)) {
    iVar2 = (short)(DAT_004f337c + (short)param_1 + -2) * 0x1e;
    psVar3 = (short *)(DAT_004f3384 + iVar2);
    if (psVar3[1] != 0) {
      xDrawImageData(*psVar3 + 0x2b,param_2,param_3);
      psVar3 = (short *)(iVar2 + DAT_004f3384);
      uVar1 = (((&DAT_0054f02a)[psVar3[2] * 0xb8] & 0x20) >> 5) + 0x10 +
              (ushort)((byte)(&DAT_0054f02a)[psVar3[2] * 0xb8] >> 6) * 2;
      xTransScr(*psVar3 + 0x2f,(short)(uVar1 % 0xc) * 0x30,(short)(uVar1 / 0xc) * 0x30,0x30,0x30,
                param_2,param_3);
      return;
    }
    xDrawImageData(0x2a,param_2,param_3);
  }
  return;
}

/* 0042aa70 | draw_herornk | decompiled */
void draw_herornk(int param_1)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  short sVar5;
  short *psVar6;
  uint unaff_ESI;
  uint uVar7;
  int iVar8;
  short sVar9;
  undefined4 *puVar10;
  
  sVar5 = 0;
  sVar2 = 0;
  uVar7 = unaff_ESI & 0xffff0000;
  sVar9 = 0;
  do {
    if (*(short *)(sVar2 * 0x1e + 2 + DAT_004f3384) != 0) {
      uVar7 = CONCAT22((short)(uVar7 >> 0x10),(short)uVar7 + 1);
    }
    sVar2 = sVar2 + 1;
  } while (sVar2 < 0x30);
  sVar2 = 1;
  if (1 < DAT_005482c8) {
    do {
      if ((((&DAT_005482da)[sVar2 * 0xe] & 0x4000) != 0) &&
         (((byte)(&DAT_005482d6)[sVar2 * 0xe] & 0x1f) == 0x10)) {
        if ((uint)(((&DAT_005482d6)[sVar2 * 0xe] & 0x1e0) >> 5) == (int)DAT_00530160) {
          sVar5 = sVar5 + 1;
        }
        sVar9 = sVar9 + 1;
      }
      sVar2 = sVar2 + 1;
    } while (sVar2 < DAT_005482c8);
  }
  iVar3 = (int)sVar5;
  uVar4 = xcText_xGet(0x115,sVar5 != 1);
  xSetStrvf(0x2e,uVar4,iVar3);
  iVar3 = (int)sVar9;
  if (sVar9 == 1) {
    uVar4 = 2;
  }
  else {
    uVar4 = 3;
  }
  uVar4 = xcText_xGet(0x115,uVar4);
  xSetStrvf(0x2f,uVar4,iVar3);
  xSetRadioGroup((DAT_004f3380 == '\0') + '\f');
  if (((param_1 != 0) && (DAT_004f3380 == '\0')) && (6 < (short)uVar7)) {
    xSetScrollbarRange(0x27,0,CONCAT22((short)(uVar7 >> 0x10),(short)uVar7 + -6));
    xSetScrollbar(0x27,0);
  }
  sVar2 = 0;
  do {
    iVar8 = (int)sVar2;
    xMarkIcon(iVar8 + 2);
    iVar3 = (DAT_004f337c + iVar8) * 0x1e + DAT_004f3384;
    if (*(short *)(iVar3 + 2) == 0) {
      xSetStrv(iVar8 + 0xe,&DAT_004f20bc);
      xSetStrv(iVar8 + 0x14,&DAT_004f20bc);
      xSetStrv(iVar8 + 0x1a,&DAT_004f20bc);
      puVar10 = &DAT_004f20bc;
LAB_0042ad04:
      xSetStrv(iVar8 + 0x20,puVar10);
    }
    else {
      bVar1 = (&DAT_0054f02a)[*(short *)(iVar3 + 4) * 0xb8];
      xSetStrv(iVar8 + 0xe,iVar3 + 6);
      psVar6 = (short *)((DAT_004f337c + iVar8) * 0x1e + DAT_004f3384);
      xSetStrvf(iVar8 + 0x14,s__s___d__004f20dc,
                &DAT_0053d757 +
                (psVar6[0xe] * 0xb + (int)psVar6[0xb]) * 0x20 +
                ((uint)(bVar1 >> 6) + *psVar6 * 4) * 0x564,psVar6[0xb] + 1);
      xSetStrvf(iVar8 + 0x1a,&DAT_004f2090,
                (int)*(short *)((DAT_004f337c + iVar8) * 0x1e + 0x18 + DAT_004f3384));
      sVar5 = *(short *)((DAT_004f337c + iVar8) * 0x1e + 0x1a + DAT_004f3384);
      if (sVar5 < 0) {
        puVar10 = &DAT_004f2124;
        goto LAB_0042ad04;
      }
      xSetStrvf(iVar8 + 0x20,&DAT_004f2090,(int)sVar5);
    }
    sVar2 = sVar2 + 1;
    if (5 < sVar2) {
      return;
    }
  } while( true );
}

/* 0042ad30 | getInfo | decompiled */
void getInfo(void)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  uint *puVar4;
  short sVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  short sVar10;
  short sVar11;
  char *pcVar12;
  uint *puVar13;
  short *psVar14;
  char *pcVar15;
  uint *puVar16;
  short local_22;
  uint local_20 [8];
  
  sVar5 = 0;
  do {
    iVar9 = (int)sVar5;
    sVar5 = sVar5 + 1;
    *(undefined2 *)(iVar9 * 0x1e + 2 + DAT_004f3384) = 0;
  } while (sVar5 < 0x30);
  sVar5 = 1;
  if (DAT_004f3380 == '\0') {
    local_22 = 0;
    if (1 < DAT_005482c8) {
      do {
        if (local_22 < 0x30) {
          iVar8 = (int)sVar5;
          uVar2 = (&DAT_005482da)[iVar8 * 0xe];
          iVar9 = iVar8 * 0x1c;
          if (((uVar2 & 0x4000) != 0) && (((byte)(&DAT_005482d6)[iVar8 * 0xe] & 0x1f) == 0x10)) {
            sVar10 = *(short *)(&DAT_005482ca + iVar9);
            sVar11 = *(short *)(&DAT_005482cc + iVar9);
            if (sVar10 < 0) {
              sVar10 = (&DAT_005302a4)[(char)(&DAT_005482d4)[iVar9] * 0x6f];
              sVar11 = (&DAT_005302a6)[(char)(&DAT_005482d4)[iVar9] * 0x6f];
            }
            if ((((DAT_00534804._2_1_ & 0x10) == 0) ||
                (local_20[0] = (uint)(byte)(&DAT_004fc2d4)
                                           [sVar10 * 10 + (sVar11 * 10 << (DAT_004fc27e & 0x1f))],
                (local_20[0] & 1 << ((byte)DAT_00558f98 & 0x1f)) != 0)) &&
               (((DAT_00534804._2_1_ & 0x20) == 0 ||
                (((&DAT_004fc2d3)[sVar10 * 10 + (sVar11 * 10 << (DAT_004fc27e & 0x1f))] & 0x20) == 0
                )))) {
              iVar3 = (int)local_22;
              local_22 = local_22 + 1;
              iVar3 = iVar3 * 0x1e;
              *(short *)(DAT_004f3384 + 2 + iVar3) = sVar5;
              *(ushort *)(DAT_004f3384 + iVar3) = ((&DAT_005482d6)[iVar8 * 0xe] & 0x1e0) >> 5;
              *(ushort *)(DAT_004f3384 + 4 + iVar3) = ((&DAT_005482da)[iVar8 * 0xe] & 0x3f00) >> 8;
              iVar8 = (int)(short)((uVar2 & 0x3f00) >> 8);
              iVar9 = iVar8 * 0xb8;
              *(undefined2 *)(DAT_004f3384 + 0x18 + iVar3) =
                   *(undefined2 *)(&DAT_0054f03c + iVar8 * 0xb8);
              *(ushort *)(DAT_004f3384 + 0x16 + iVar3) = (byte)(&DAT_0054f02a)[iVar9] & 0xf;
              *(ushort *)(DAT_004f3384 + 0x1c + iVar3) =
                   (ushort)(((&DAT_0054f02a)[iVar9] & 0x20) >> 5);
              psVar14 = (short *)(DAT_004f3384 + iVar3);
              if (psVar14[0xb] < 9) {
                psVar14[0xd] = *(short *)(&DAT_0053da1a +
                                         (((uint)((byte)(&DAT_0054f02a)[iVar9] >> 6) + *psVar14 * 4)
                                          * 0x2b2 + (int)psVar14[0xb]) * 2);
              }
              else {
                psVar14[0xd] = -1;
              }
              uVar6 = 0xffffffff;
              pcVar12 = &DAT_0054f02c + iVar9;
              do {
                pcVar15 = pcVar12;
                if (uVar6 == 0) break;
                uVar6 = uVar6 - 1;
                pcVar15 = pcVar12 + 1;
                cVar1 = *pcVar12;
                pcVar12 = pcVar15;
              } while (cVar1 != '\0');
              uVar6 = ~uVar6;
              pcVar12 = pcVar15 + -uVar6;
              pcVar15 = (char *)(DAT_004f3384 + 6 + iVar3);
              for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
                *(undefined4 *)pcVar15 = *(undefined4 *)pcVar12;
                pcVar12 = pcVar12 + 4;
                pcVar15 = pcVar15 + 4;
              }
              for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
                *pcVar15 = *pcVar12;
                pcVar12 = pcVar12 + 1;
                pcVar15 = pcVar15 + 1;
              }
            }
          }
        }
        sVar5 = sVar5 + 1;
      } while (sVar5 < DAT_005482c8);
    }
  }
  else {
    sVar10 = 0;
    if (1 < DAT_005482c8) {
      do {
        if ((((sVar10 < 6) &&
             (iVar9 = (int)sVar5, (*(byte *)((int)&DAT_005482da + iVar9 * 0x1c + 1) & 0x40) != 0))
            && (((byte)(&DAT_005482d6)[iVar9 * 0xe] & 0x1f) == 0x10)) &&
           ((uint)(((&DAT_005482d6)[iVar9 * 0xe] & 0x1e0) >> 5) == (int)DAT_00530160)) {
          iVar8 = sVar10 * 0x1e;
          *(short *)(DAT_004f3384 + 2 + iVar8) = sVar5;
          *(short *)(DAT_004f3384 + iVar8) = DAT_00530160;
          *(ushort *)(DAT_004f3384 + 4 + iVar8) = ((&DAT_005482da)[iVar9 * 0xe] & 0x3f00) >> 8;
          *(undefined2 *)(DAT_004f3384 + iVar8 + 0x18) =
               *(undefined2 *)(&DAT_0054f03c + *(short *)(DAT_004f3384 + iVar8 + 4) * 0xb8);
          *(ushort *)(DAT_004f3384 + iVar8 + 0x16) =
               (byte)(&DAT_0054f02a)[*(short *)(DAT_004f3384 + 4 + iVar8) * 0xb8] & 0xf;
          *(ushort *)(DAT_004f3384 + iVar8 + 0x1c) =
               (ushort)(((&DAT_0054f02a)[*(short *)(DAT_004f3384 + 4 + iVar8) * 0xb8] & 0x20) >> 5);
          psVar14 = (short *)(DAT_004f3384 + iVar8);
          if (psVar14[0xb] < 9) {
            psVar14[0xd] = *(short *)(&DAT_0053da1a +
                                     (((uint)((byte)(&DAT_0054f02a)[psVar14[2] * 0xb8] >> 6) +
                                      *psVar14 * 4) * 0x2b2 + (int)psVar14[0xb]) * 2);
          }
          else {
            psVar14[0xd] = -1;
          }
          uVar6 = 0xffffffff;
          pcVar12 = &DAT_0054f02c + *(short *)(DAT_004f3384 + iVar8 + 4) * 0xb8;
          do {
            pcVar15 = pcVar12;
            if (uVar6 == 0) break;
            uVar6 = uVar6 - 1;
            pcVar15 = pcVar12 + 1;
            cVar1 = *pcVar12;
            pcVar12 = pcVar15;
          } while (cVar1 != '\0');
          sVar10 = sVar10 + 1;
          uVar6 = ~uVar6;
          pcVar12 = pcVar15 + -uVar6;
          pcVar15 = (char *)(DAT_004f3384 + iVar8 + 6);
          for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
            *(undefined4 *)pcVar15 = *(undefined4 *)pcVar12;
            pcVar12 = pcVar12 + 4;
            pcVar15 = pcVar15 + 4;
          }
          for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
            *pcVar15 = *pcVar12;
            pcVar12 = pcVar12 + 1;
            pcVar15 = pcVar15 + 1;
          }
        }
        sVar5 = sVar5 + 1;
      } while (sVar5 < DAT_005482c8);
    }
  }
  sVar5 = 1;
  do {
    sVar10 = sVar5;
    if (*(short *)(sVar5 * 0x1e + 2 + DAT_004f3384) == 0) {
      return;
    }
    while (0 < sVar10) {
      puVar4 = (uint *)(DAT_004f3384 + sVar10 * 0x1e);
      if ((*(short *)((int)puVar4 + 0x16) <= (short)puVar4[-2]) &&
         ((*(short *)((int)puVar4 + 0x16) != (short)puVar4[-2] ||
          ((short)puVar4[6] <= *(short *)((int)puVar4 + -6))))) break;
      puVar13 = puVar4;
      puVar16 = local_20;
      for (iVar9 = 7; iVar9 != 0; iVar9 = iVar9 + -1) {
        *puVar16 = *puVar13;
        puVar13 = puVar13 + 1;
        puVar16 = puVar16 + 1;
      }
      *(short *)puVar16 = (short)*puVar13;
      puVar13 = (uint *)((int)puVar4 + -0x1e);
      for (iVar9 = 7; iVar9 != 0; iVar9 = iVar9 + -1) {
        *puVar4 = *puVar13;
        puVar13 = puVar13 + 1;
        puVar4 = puVar4 + 1;
      }
      *(short *)puVar4 = (short)*puVar13;
      puVar4 = local_20;
      puVar13 = (uint *)(DAT_004f3384 + -0x1e + sVar10 * 0x1e);
      for (iVar9 = 7; iVar9 != 0; iVar9 = iVar9 + -1) {
        *puVar13 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar13 = puVar13 + 1;
      }
      *(short *)puVar13 = (short)*puVar4;
      sVar10 = sVar10 + -1;
    }
    sVar5 = sVar5 + 1;
    if (0x2f < sVar5) {
      return;
    }
  } while( true );
}

/* 0042b220 | openRandomMapSideSetDialog | decompiled */
void openRandomMapSideSetDialog(void)

{
  xcDisplay_xOpenDialog
            (0x83,randomMapSideSetEvent,&LAB_0042b3c0,randomMapSideSetCursor,randomMapSideSetPrePost
             ,0,0xffffffff,0xffffffff,0xffffffff,0);
  populateRandomMapSideSetList(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 0042b270 | randomMapSideSetEvent | decompiled */
uint randomMapSideSetEvent(short *param_1)

{
  short sVar1;
  uint uVar2;
  undefined1 local_60 [32];
  undefined1 local_40 [64];
  
  uVar2 = (int)*param_1 - 3;
  switch(*param_1) {
  case 3:
    uVar2 = *(uint *)(param_1 + 2);
    if (uVar2 == 2) {
      sVar1 = xGetListboxSelection(4);
      xcDisplay_xCloseDialog();
      uVar2 = sendRandomMapSideSet(sVar1 + -1);
      return uVar2 & 0xffff0000;
    }
    if (uVar2 != 3) {
      return uVar2 & 0xffff0000;
    }
    uVar2 = xcDisplay_xCloseDialog();
    return uVar2 & 0xffff0000;
  case 5:
    if (*(int *)(param_1 + 2) == 0x13) {
      uVar2 = xScreenCapture();
      return uVar2 & 0xffff0000;
    }
    break;
  case 7:
    xcDisplay_xLegalFn();
    uVar2 = xcDisplay_xRefresh();
    return uVar2 & 0xffff0000;
  case 9:
    sVar1 = xGetListboxSelection(4);
    xcDisplay_xCloseDialog();
    uVar2 = sendRandomMapSideSet(sVar1 + -1);
    return uVar2 & 0xffff0000;
  case 0xe:
    xcDisplay_xGetViewObj(*(undefined4 *)(param_1 + 2));
    xcButton_xGetHelp(local_60,local_40);
    uVar2 = openHelp(local_60,local_40,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8));
  }
  return uVar2 & 0xffff0000;
}

/* 0042b400 | randomMapSideSetCursor | decompiled */
void randomMapSideSetCursor(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = xGetButtonAt(param_1,param_2,2);
  if (iVar1 == 0) {
    if (DAT_004f4444 != '\0') {
      if (DAT_005805e8 != 0x97) {
        if ((DAT_005805ec != (HCURSOR)0x0) && (DAT_005805f0 != 0)) {
          DestroyCursor(DAT_005805ec);
        }
        DAT_005805ec = LoadCursorA(DAT_00580598,(LPCSTR)0x97);
        DAT_005805e8 = 0x97;
        DAT_005805f0 = 1;
      }
      SetCursor(DAT_005805ec);
      return;
    }
    xcAnimCursor_xSetType(1);
    return;
  }
  if (DAT_004f4444 != '\0') {
    if (DAT_005805e8 != 0x72) {
      if ((DAT_005805ec != (HCURSOR)0x0) && (DAT_005805f0 != 0)) {
        DestroyCursor(DAT_005805ec);
      }
      DAT_005805ec = LoadCursorA(DAT_00580598,(LPCSTR)0x72);
      DAT_005805e8 = 0x72;
      DAT_005805f0 = 1;
    }
    SetCursor(DAT_005805ec);
    return;
  }
  xcAnimCursor_xSetType(3);
  return;
}

/* 0042b510 | randomMapSideSetPrePost | decompiled */
void randomMapSideSetPrePost(short param_1)

{
  if (param_1 == 2) {
    xcDisplay_xDropShadow();
    return;
  }
  if (param_1 != 4) {
    if (param_1 != 6) {
      return;
    }
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
    return;
  }
  return;
}

/* 0042b550 | populateRandomMapSideSetList | decompiled */
void populateRandomMapSideSetList(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  short sVar3;
  uint unaff_ESI;
  uint uVar4;
  
  if (param_1 != 0) {
    xResetListboxData(4);
    uVar1 = xcText_xGet(5,0);
    xAddListboxData(4,uVar1);
    uVar4 = unaff_ESI & 0xffff0000;
    do {
      sVar3 = (short)uVar4 + 1;
      uVar1 = xcText_xGet(0x110,uVar4);
      xAddListboxData(4,uVar1);
      uVar4 = CONCAT22((short)(uVar4 >> 0x10),sVar3);
    } while (sVar3 < 8);
    iVar2 = xcDisplay_xGetViewObj(4);
    if (iVar2 != 0) {
      xcListbox_xSetCurrent(DAT_004f3168 + 1);
      xcListbox_xShowPosition(DAT_004f3168 + 1);
    }
  }
  return;
}

/* 0042b5e0 | openPopscen | decompiled */
void openPopscen(short param_1,short param_2)

{
  int local_8;
  int local_4;
  
  local_4 = -1;
  local_8 = -1;
  DAT_004fc1d8 = 0;
  DAT_004fc1dc = 0;
  if ((-1 < param_1) && (-1 < param_2)) {
    xGetDialogCentreCoords(0x58,(int)param_1,(int)param_2,&local_4,&local_8);
  }
  xcDisplay_xOpenDialog
            (0x58,popscenEvent,popscenLegal,popscenCursor,popscenPrePost,popscenDraw,local_4,local_8
             ,0xffffffff,0);
  local_4 = (int)param_1;
  local_8 = (int)param_2;
  xcDisplay_xModifyForOffsetNeg_int_Ptr_int_Ptr(&local_4,&local_8);
  xcDisplay_xLegalFn();
  draw_popscen(1,local_4,local_8);
  xcDisplay_xRefresh();
  return;
}

/* 0042b6c0 | popscenEvent | decompiled */
uint popscenEvent(short *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar1 = (int)*param_1 - 1;
  switch(*param_1) {
  case 1:
    if (1 < DAT_004fc1dc) {
      DAT_004fc1d8 = 1;
      uVar1 = draw_popscen(0,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8));
      return uVar1 & 0xffff0000;
    }
    break;
  case 4:
    if (1 < DAT_004fc1dc) {
      DAT_004fc1d8 = 1;
      return uVar1 & 0xffff0000;
    }
    break;
  case 5:
    if (*(int *)(param_1 + 2) != 0x13) {
      uVar1 = xcDisplay_xCloseDialog();
      return uVar1 & 0xffff0000;
    }
    uVar1 = xScreenCapture();
    return uVar1 & 0xffff0000;
  case 10:
    uVar1 = checkCountdown();
    if (((char)uVar1 == '\0') && (DAT_004fc1dc < 2)) {
      DAT_004fc1dc = DAT_004fc1dc + 1;
      return uVar1 & 0xffff0000;
    }
    break;
  case 0xc:
    uVar1 = Popscen_doAction(*(undefined4 *)(param_1 + 2));
    return uVar1 & 0xffff0000;
  case 0x13:
  case 0x14:
    local_4 = *(undefined4 *)(param_1 + 6);
    local_8 = *(undefined4 *)(param_1 + 8);
    xcDisplay_xModifyForOffsetNeg_int_Ptr_int_Ptr(&local_4,&local_8);
    uVar1 = xGetButtonAt(local_4,local_8,2);
    if (*(int *)(param_1 + 2) == 0) {
      if (DAT_004fc1d8 != '\0') {
        iVar2 = xcDisplay_xGetViewObj(uVar1);
        if (iVar2 == 0) {
          uVar1 = xcDisplay_xCloseDialog();
          return uVar1 & 0xffff0000;
        }
        if (*(short *)(iVar2 + 0x2c) == 2) {
          uVar1 = xcDisplay_xCloseDialog();
          return uVar1 & 0xffff0000;
        }
        uVar1 = Popscen_doAction(uVar1);
        return uVar1 & 0xffff0000;
      }
      DAT_004fc1d8 = '\x01';
    }
  }
  return uVar1 & 0xffff0000;
}

/* 0042b880 | popscenLegal | decompiled */
void popscenLegal(void)

{
  char cVar1;
  
  cTurn_GetLock();
  xSetButton(7,0);
  xSetButton(8,0);
  xSetButton(9,0);
  xSetButton(10,0);
  xSetButton(0x10,0);
  xSetButton(0xb,-(DAT_0055a344 == '\0') & 2);
  xSetButton(0xe,-(DAT_0055a344 == '\0') & 2);
  cVar1 = getIntroString();
  xSetButton(0xc,-(cVar1 == '\0') & 2);
  xcDisplay_xRefresh();
  return;
}

/* 0042b920 | popscenCursor | decompiled */
void popscenCursor(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  
  cVar1 = checkCountdownCursor();
  if (cVar1 == '\0') {
    iVar2 = xGetButtonAt(param_1,param_2,2);
    if (iVar2 != 0) {
      if (DAT_004f4444 != '\0') {
        if (DAT_005805e8 != 0x72) {
          if ((DAT_005805ec != (HCURSOR)0x0) && (DAT_005805f0 != 0)) {
            DestroyCursor(DAT_005805ec);
          }
          DAT_005805ec = LoadCursorA(DAT_00580598,(LPCSTR)0x72);
          DAT_005805e8 = 0x72;
          DAT_005805f0 = 1;
        }
        SetCursor(DAT_005805ec);
        return;
      }
      xcAnimCursor_xSetType(3);
      return;
    }
    if (DAT_004f4444 != '\0') {
      if (DAT_005805e8 != 0x97) {
        if ((DAT_005805ec != (HCURSOR)0x0) && (DAT_005805f0 != 0)) {
          DestroyCursor(DAT_005805ec);
        }
        DAT_005805ec = LoadCursorA(DAT_00580598,(LPCSTR)0x97);
        DAT_005805e8 = 0x97;
        DAT_005805f0 = 1;
      }
      SetCursor(DAT_005805ec);
      return;
    }
    xcAnimCursor_xSetType(1);
  }
  return;
}

/* 0042ba30 | popscenPrePost | decompiled */
void popscenPrePost(short param_1)

{
  if (param_1 == 2) {
    xcDisplay_xDropShadow();
    return;
  }
  if (param_1 != 4) {
    if (param_1 != 6) {
      return;
    }
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
    return;
  }
  return;
}

/* 0042ba70 | popscenDraw | decompiled */
void popscenDraw(void)

{
  return;
}

/* 0042ba80 | draw_popscen | decompiled */
void draw_popscen(int param_1,short param_2,short param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  
  cTurn_GetLock();
  if (param_1 != 0) {
    uVar2 = xcText_xGet(0x166,0);
    xSetStrv(1,uVar2);
    uVar2 = xcText_xGet(0x166,1);
    xSetStrv(2,uVar2);
    uVar2 = xcText_xGet(0x166,2);
    xSetStrv(3,uVar2);
    uVar2 = xcText_xGet(0x166,3);
    xSetStrv(4,uVar2);
    uVar2 = xcText_xGet(0x166,4);
    xSetStrv(5,uVar2);
    uVar2 = xcText_xGet(0x166,5);
    xSetStrv(6,uVar2);
    uVar2 = xcText_xGet(0x166,6);
    xSetStrv(0xd,uVar2);
    uVar2 = xcText_xGet(0x166,7);
    xSetStrv(0xf,uVar2);
  }
  iVar3 = xGetButtonAt((int)param_2,(int)param_3,2);
  if (iVar3 == 7) {
    uVar2 = 0xf;
  }
  else {
    uVar2 = 0x5c;
  }
  xSetStrvColor(1,uVar2,0,0);
  if (iVar3 == 8) {
    uVar2 = 0xf;
  }
  else {
    uVar2 = 0x5c;
  }
  xSetStrvColor(2,uVar2,0,0);
  if (iVar3 == 9) {
    uVar2 = 0xf;
  }
  else {
    uVar2 = 0x5c;
  }
  xSetStrvColor(3,uVar2,0,0);
  if (iVar3 == 10) {
    uVar2 = 0xf;
  }
  else {
    uVar2 = 0x5c;
  }
  xSetStrvColor(4,uVar2,0,0);
  if (iVar3 == 0x10) {
    uVar2 = 0xf;
  }
  else {
    uVar2 = 0x5c;
  }
  xSetStrvColor(0xf,uVar2,0,0);
  if (iVar3 == 0xb) {
    uVar2 = 0xf;
  }
  else if (DAT_0055a344 == '\0') {
    uVar2 = 0x56;
  }
  else {
    uVar2 = 0x5c;
  }
  xSetStrvColor(5,uVar2,0,0);
  if (iVar3 == 0xc) {
    uVar2 = 0xf;
  }
  else {
    cVar1 = getIntroString();
    if (cVar1 == '\0') {
      uVar2 = 0x56;
    }
    else {
      uVar2 = 0x5c;
    }
  }
  xSetStrvColor(6,uVar2,0,0);
  if (iVar3 == 0xe) {
    uVar2 = 0xf;
  }
  else if (DAT_0055a344 == '\0') {
    uVar2 = 0x56;
  }
  else {
    uVar2 = 0x5c;
  }
  xSetStrvColor(0xd,uVar2,0,0);
  xcDisplay_xRefresh();
  return;
}

/* 0042bca0 | Popscen_doAction | decompiled */
void Popscen_doAction(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  char *_Format;
  char acStackY_480c0 [294416];
  char local_29c [80];
  char local_24c [80];
  undefined1 local_1fc [9];
  undefined1 local_1f3 [307];
  char acStack_c0 [192];
  
  switch(param_1) {
  case 7:
    xcDisplay_xCloseDialog();
    openSceninf();
    return;
  case 8:
    xcDisplay_xCloseDialog();
    openScnarmy();
    return;
  case 9:
    xcDisplay_xCloseDialog();
    openScnhero();
    return;
  case 10:
    xcDisplay_xCloseDialog();
    openScnitem();
    return;
  case 0xb:
    xcDisplay_xCloseDialog();
    cVar1 = readCampaignData(local_1fc);
    if ((cVar1 != '\0') && (acStack_c0[DAT_0055a352 * 9] != '\0')) {
      sprintf(local_29c,s__s_txt_004f3398,acStack_c0 + DAT_0055a352 * 9);
      iVar2 = DAT_0055a352 + 1;
      _Format = (char *)xcText_xGet(0x81,0);
      sprintf(local_24c,_Format,iVar2);
      openCamptxt(local_24c,local_29c,0x12,0);
      return;
    }
    break;
  case 0xc:
    xcDisplay_xCloseDialog();
    cVar1 = getIntroString();
    if (cVar1 != '\0') {
      doIntro(0);
      return;
    }
    break;
  default:
    xcDisplay_xCloseDialog();
    return;
  case 0xe:
    xcDisplay_xCloseDialog();
    cVar1 = readCampaignData(local_1fc);
    if (cVar1 != '\0') {
      openCamptxt(local_1f3,s_CAMPN_TXT_004f338c,0x12,0);
      return;
    }
    break;
  case 0x10:
    xcDisplay_xCloseDialog();
    openSides();
  }
  return;
}

/* 0042be60 | getIntroString | decompiled */
bool getIntroString(void)

{
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_0042bedf;
  *unaff_FS_OFFSET = &local_10;
  xcFile_ctor_void();
  local_8 = 0;
  iVar1 = xcFile_xOpen_char_Ptr_short_long(s_INTRO_TXT_004f33a0,1,1);
  if (iVar1 != 0) {
    xcFile_xClose();
    local_8 = 0xffffffff;
    compiler_unwind_getIntroString_xcFile_dtor_state0();
  }
  else {
    local_8 = 0xffffffff;
    compiler_unwind_getIntroString_xcFile_dtor_state0();
  }
  *unaff_FS_OFFSET = local_10;
  return iVar1 != 0;
}

/* 0042bee9 | compiler_unwind_getIntroString_xcFile_dtor_state0 | decompiled */
void compiler_unwind_getIntroString_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 0042bf00 | doIntro | decompiled */
void doIntro(undefined1 param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  undefined4 uVar3;
  code *pcVar4;
  
  pcVar4 = doIntroCallback;
  uVar3 = 1;
  pcVar2 = s_INTRO_TXT_004f33a0;
  DAT_004f3388 = param_1;
  uVar1 = xcText_xGet(0x20,0);
  openText(uVar1,pcVar2,uVar3,pcVar4);
  return;
}

/* 0042bf30 | doIntroCallback | decompiled */
void doIntroCallback(void)

{
  if (DAT_004f3388 != '\0') {
    continuePlayerSetup(5);
  }
  return;
}

/* 0042bf50 | openLoadgm | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void openLoadgm(void)

{
  DAT_004fc1e0 = (ushort)(DAT_004f4424 != 0);
  if ((DAT_00534804._3_1_ & 1) != 0) {
    DAT_004fc1e0 = 2;
  }
  DAT_004f33ac = 0;
  _DAT_004fc210 = 0;
  DAT_004fc214 = 0;
  xcDisplay_xOpenDialog
            (0x2d,loadgmEvent,loadgmLegal,loadgmCursor,loadgmPrePost,0,0xffffffff,0xffffffff,
             0xffffffff,0);
  draw_loadgm(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 0042bfe0 | loadgmEvent | decompiled */
uint loadgmEvent(short *param_1)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  uint uVar4;
  char *pcVar5;
  char acStack_150 [80];
  char acStack_100 [80];
  char acStack_b0 [80];
  undefined1 auStack_60 [32];
  undefined1 auStack_40 [64];
  
  uVar2 = (int)*param_1 - 3;
  switch(*param_1) {
  case 3:
    uVar2 = *(uint *)(param_1 + 2);
    if (uVar2 == 8) {
      pcVar3 = (char *)xGetListboxText(4,0xffffffff);
      uVar2 = 0xffffffff;
      do {
        pcVar5 = pcVar3;
        if (uVar2 == 0) break;
        uVar2 = uVar2 - 1;
        pcVar5 = pcVar3 + 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar5;
      } while (cVar1 != '\0');
      uVar2 = ~uVar2;
      pcVar3 = pcVar5 + -uVar2;
      pcVar5 = acStack_150;
      for (uVar4 = uVar2 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined4 *)pcVar5 = *(undefined4 *)pcVar3;
        pcVar3 = pcVar3 + 4;
        pcVar5 = pcVar5 + 4;
      }
      for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
        *pcVar5 = *pcVar3;
        pcVar3 = pcVar3 + 1;
        pcVar5 = pcVar5 + 1;
      }
      xcDisplay_xCloseDialog();
      if (DAT_004fc1e0 == 0) {
        uVar2 = ccLoad(acStack_150,0);
      }
      else if (DAT_004fc1e0 == 1) {
        uVar2 = ccLoadRequest();
      }
      else {
        uVar2 = openEmlpwd(acStack_150);
      }
      break;
    }
    if (uVar2 == 9) {
      uVar2 = xcDisplay_xCloseDialog();
      break;
    }
    if (uVar2 != 10) break;
    pcVar3 = (char *)xGetListboxText(4,0xffffffff);
    uVar2 = 0xffffffff;
    do {
      pcVar5 = pcVar3;
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      pcVar5 = pcVar3 + 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar5;
    } while (cVar1 != '\0');
    uVar2 = ~uVar2;
    pcVar3 = pcVar5 + -uVar2;
    pcVar5 = acStack_150;
    for (uVar4 = uVar2 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar5 = *(undefined4 *)pcVar3;
      pcVar3 = pcVar3 + 4;
      pcVar5 = pcVar5 + 4;
    }
    for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
      *pcVar5 = *pcVar3;
      pcVar3 = pcVar3 + 1;
      pcVar5 = pcVar5 + 1;
    }
    if (DAT_004fc1e0 == 0) {
      uVar2 = 0xffffffff;
      pcVar3 = &DAT_004f33e8;
      do {
        pcVar5 = pcVar3;
        if (uVar2 == 0) break;
        uVar2 = uVar2 - 1;
        pcVar5 = pcVar3 + 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar5;
      } while (cVar1 != '\0');
      uVar2 = ~uVar2;
      pcVar3 = pcVar5 + -uVar2;
      pcVar5 = acStack_b0;
      for (uVar4 = uVar2 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined4 *)pcVar5 = *(undefined4 *)pcVar3;
        pcVar3 = pcVar3 + 4;
        pcVar5 = pcVar5 + 4;
      }
      for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
        *pcVar5 = *pcVar3;
        pcVar3 = pcVar3 + 1;
        pcVar5 = pcVar5 + 1;
      }
      sprintf(acStack_100,s__s_s_SAV_004f33dc,acStack_b0,acStack_150);
LAB_0042c20c:
      xFileDelete(acStack_100);
    }
    else {
      if (DAT_004fc1e0 == 1) {
        uVar2 = 0xffffffff;
        pcVar3 = s_NETSAVES__004f33d0;
        do {
          pcVar5 = pcVar3;
          if (uVar2 == 0) break;
          uVar2 = uVar2 - 1;
          pcVar5 = pcVar3 + 1;
          cVar1 = *pcVar3;
          pcVar3 = pcVar5;
        } while (cVar1 != '\0');
        uVar2 = ~uVar2;
        pcVar3 = pcVar5 + -uVar2;
        pcVar5 = acStack_b0;
        for (uVar4 = uVar2 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *(undefined4 *)pcVar5 = *(undefined4 *)pcVar3;
          pcVar3 = pcVar3 + 4;
          pcVar5 = pcVar5 + 4;
        }
        for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
          *pcVar5 = *pcVar3;
          pcVar3 = pcVar3 + 1;
          pcVar5 = pcVar5 + 1;
        }
        sprintf(acStack_100,s__s_s_SAV_004f33dc,acStack_b0,acStack_150);
        goto LAB_0042c20c;
      }
      if (DAT_004fc1e0 == 2) {
        uVar2 = 0xffffffff;
        pcVar3 = &DAT_004f33c8;
        do {
          pcVar5 = pcVar3;
          if (uVar2 == 0) break;
          uVar2 = uVar2 - 1;
          pcVar5 = pcVar3 + 1;
          cVar1 = *pcVar3;
          pcVar3 = pcVar5;
        } while (cVar1 != '\0');
        uVar2 = ~uVar2;
        pcVar3 = pcVar5 + -uVar2;
        pcVar5 = acStack_b0;
        for (uVar4 = uVar2 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *(undefined4 *)pcVar5 = *(undefined4 *)pcVar3;
          pcVar3 = pcVar3 + 4;
          pcVar5 = pcVar5 + 4;
        }
        for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
          *pcVar5 = *pcVar3;
          pcVar3 = pcVar3 + 1;
          pcVar5 = pcVar5 + 1;
        }
        sprintf(acStack_100,s__s_s_EML_004f33bc,acStack_b0,acStack_150);
        xFileDelete(acStack_100);
        sprintf(acStack_100,s__s_s_TXT_004f33b0,acStack_b0,acStack_150);
        goto LAB_0042c20c;
      }
    }
    xSetListboxSelection(4,0xffffffff);
    goto LAB_0042c31a;
  case 5:
    if (*(int *)(param_1 + 2) == 0x13) {
      uVar2 = xScreenCapture();
    }
    break;
  case 7:
    goto switchD_0042c006_caseD_7;
  case 9:
    pcVar3 = (char *)xGetListboxText(4,0xffffffff);
    uVar2 = 0xffffffff;
    do {
      pcVar5 = pcVar3;
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      pcVar5 = pcVar3 + 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar5;
    } while (cVar1 != '\0');
    uVar2 = ~uVar2;
    pcVar3 = pcVar5 + -uVar2;
    pcVar5 = acStack_150;
    for (uVar4 = uVar2 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar5 = *(undefined4 *)pcVar3;
      pcVar3 = pcVar3 + 4;
      pcVar5 = pcVar5 + 4;
    }
    for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
      *pcVar5 = *pcVar3;
      pcVar3 = pcVar3 + 1;
      pcVar5 = pcVar5 + 1;
    }
    xcDisplay_xCloseDialog();
    if (DAT_004fc1e0 == 0) {
      uVar2 = ccLoad(acStack_150,0);
    }
    else if (DAT_004fc1e0 == 1) {
      uVar2 = ccLoadRequest();
    }
    else {
      uVar2 = openEmlpwd(acStack_150);
    }
    break;
  case 0xe:
    xcDisplay_xGetViewObj(*(undefined4 *)(param_1 + 2));
    xcButton_xGetHelp(auStack_60,auStack_40);
    uVar2 = openHelp(auStack_60,auStack_40,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8)
                    );
    break;
  case 0x12:
    uVar2 = *(uint *)(param_1 + 2);
    if (((int)uVar2 < 1) || (3 < (int)uVar2)) break;
    DAT_004fc1e0 = (short)uVar2 + -1;
LAB_0042c31a:
    draw_loadgm(1);
switchD_0042c006_caseD_7:
    xcDisplay_xLegalFn();
    uVar2 = xcDisplay_xRefresh();
  }
  return uVar2 & 0xffff0000;
}

/* 0042c380 | loadgmLegal | decompiled */
void loadgmLegal(void)

{
  short sVar1;
  undefined4 uVar2;
  
  sVar1 = xGetListboxSelection(4);
  if ((sVar1 < 0) || (DAT_004f33ac != '\0')) {
    xSetButton(8,2);
    uVar2 = 2;
  }
  else {
    xSetButton(8,0);
    uVar2 = 0;
  }
  xSetButton(10,uVar2);
  if (DAT_004f33ac == '\0') {
    uVar2 = 0;
  }
  else {
    uVar2 = 2;
  }
  xSetButton(9,uVar2);
  if (DAT_004f4424 != 0) {
    if ((DAT_004f7d20 == '\0') && (DAT_004f33ac == '\0')) {
      xSetButton(2,0);
      xcDisplay_xRefresh();
      return;
    }
    xSetButton(2,2);
    xcDisplay_xRefresh();
    return;
  }
  xSetButton(1,0);
  xSetButton(2,2);
  xSetButton(3,0);
  xcDisplay_xRefresh();
  return;
}

/* 0042c450 | loadgmCursor | decompiled */
void loadgmCursor(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = xGetButtonAt(param_1,param_2,2);
  if (iVar1 == 0) {
    if (DAT_004f4444 != '\0') {
      if (DAT_005805e8 != 0x97) {
        if ((DAT_005805ec != (HCURSOR)0x0) && (DAT_005805f0 != 0)) {
          DestroyCursor(DAT_005805ec);
        }
        DAT_005805ec = LoadCursorA(DAT_00580598,(LPCSTR)0x97);
        DAT_005805e8 = 0x97;
        DAT_005805f0 = 1;
      }
      SetCursor(DAT_005805ec);
      return;
    }
    xcAnimCursor_xSetType(1);
    return;
  }
  if (DAT_004f4444 != '\0') {
    if (DAT_005805e8 != 0x72) {
      if ((DAT_005805ec != (HCURSOR)0x0) && (DAT_005805f0 != 0)) {
        DestroyCursor(DAT_005805ec);
      }
      DAT_005805ec = LoadCursorA(DAT_00580598,(LPCSTR)0x72);
      DAT_005805e8 = 0x72;
      DAT_005805f0 = 1;
    }
    SetCursor(DAT_005805ec);
    return;
  }
  xcAnimCursor_xSetType(3);
  return;
}

/* 0042c560 | loadgmPrePost | decompiled */
void loadgmPrePost(short param_1)

{
  if (param_1 == 2) {
    xcDisplay_xDropShadow();
    return;
  }
  if (param_1 != 4) {
    if (param_1 != 6) {
      return;
    }
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
    return;
  }
  return;
}

/* 0042c5a0 | draw_loadgm | decompiled */
void draw_loadgm(int param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  undefined4 *unaff_FS_OFFSET;
  char local_148 [88];
  char local_f0 [40];
  char local_c8 [75];
  undefined1 auStack_7d [5];
  char local_78 [40];
  char local_50 [40];
  char local_28 [20];
  short local_14;
  short local_12;
  undefined2 uStack_10;
  undefined2 uStack_e;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0042c86d;
  uStack_10 = (undefined2)*unaff_FS_OFFSET;
  uStack_e = (undefined2)((uint)*unaff_FS_OFFSET >> 0x10);
  *unaff_FS_OFFSET = &uStack_10;
  if (param_1 == 0) goto LAB_0042c85d;
  if (DAT_004f7d20 == '\0') {
    local_f0[0] = '\0';
  }
  else {
    uVar4 = 0xffffffff;
    pcVar3 = (char *)&DAT_004fc218;
    do {
      pcVar6 = pcVar3;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar6 = pcVar3 + 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar6;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    pcVar3 = pcVar6 + -uVar4;
    pcVar6 = local_f0;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pcVar6 = *(undefined4 *)pcVar3;
      pcVar3 = pcVar3 + 4;
      pcVar6 = pcVar6 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar6 = *pcVar3;
      pcVar3 = pcVar3 + 1;
      pcVar6 = pcVar6 + 1;
    }
  }
  xcFile_ctor_void();
  local_14 = 0;
  local_12 = -1;
  local_8 = 0;
  local_28[0] = '\0';
  xResetListboxData(4);
  iVar2 = xcDisplay_xGetViewObj(4);
  if (iVar2 != 0) {
    xcListbox_xSetTop(0);
  }
  if (DAT_004fc1e0 == 0) {
    uVar4 = 0xffffffff;
    pcVar3 = &DAT_004f33e8;
    do {
      pcVar6 = pcVar3;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar6 = pcVar3 + 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar6;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    pcVar3 = pcVar6 + -uVar4;
    pcVar6 = local_28;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pcVar6 = *(undefined4 *)pcVar3;
      pcVar3 = pcVar3 + 4;
      pcVar6 = pcVar6 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar6 = *pcVar3;
      pcVar3 = pcVar3 + 1;
      pcVar6 = pcVar6 + 1;
    }
    pcVar3 = s__s__SAV_004f33f8;
LAB_0042c6ec:
    sprintf(local_c8,pcVar3,local_28);
  }
  else {
    if (DAT_004fc1e0 == 1) {
      uVar4 = 0xffffffff;
      pcVar3 = s_NETSAVES__004f33d0;
      do {
        pcVar6 = pcVar3;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        pcVar6 = pcVar3 + 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar6;
      } while (cVar1 != '\0');
      uVar4 = ~uVar4;
      pcVar3 = pcVar6 + -uVar4;
      pcVar6 = local_28;
      for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)pcVar6 = *(undefined4 *)pcVar3;
        pcVar3 = pcVar3 + 4;
        pcVar6 = pcVar6 + 4;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar6 = *pcVar3;
        pcVar3 = pcVar3 + 1;
        pcVar6 = pcVar6 + 1;
      }
      pcVar3 = s__s__SAV_004f33f8;
      goto LAB_0042c6ec;
    }
    if (DAT_004fc1e0 == 2) {
      uVar4 = 0xffffffff;
      pcVar3 = &DAT_004f33c8;
      do {
        pcVar6 = pcVar3;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        pcVar6 = pcVar3 + 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar6;
      } while (cVar1 != '\0');
      uVar4 = ~uVar4;
      pcVar3 = pcVar6 + -uVar4;
      pcVar6 = local_28;
      for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)pcVar6 = *(undefined4 *)pcVar3;
        pcVar3 = pcVar3 + 4;
        pcVar6 = pcVar6 + 4;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar6 = *pcVar3;
        pcVar3 = pcVar3 + 1;
        pcVar6 = pcVar6 + 1;
      }
      pcVar3 = s__s__EML_004f33f0;
      goto LAB_0042c6ec;
    }
  }
  pcVar3 = (char *)xFileFindFirst(local_c8);
  while (pcVar3 != (char *)0x0) {
    sprintf(local_c8,&DAT_004f20e4,local_28,pcVar3);
    iVar2 = xcFile_xOpen_char_Ptr_short_long(local_c8,1,0);
    if (iVar2 != 0) {
      xcFile_xRead(local_148,0x58);
      uVar4 = 0xffffffff;
      pcVar6 = pcVar3;
      do {
        pcVar7 = pcVar6;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        pcVar7 = pcVar6 + 1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar7;
      } while (cVar1 != '\0');
      uVar4 = ~uVar4;
      pcVar6 = pcVar7 + -uVar4;
      pcVar7 = local_78;
      for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)pcVar7 = *(undefined4 *)pcVar6;
        pcVar6 = pcVar6 + 4;
        pcVar7 = pcVar7 + 4;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar7 = *pcVar6;
        pcVar6 = pcVar6 + 1;
        pcVar7 = pcVar7 + 1;
      }
      uVar4 = 0xffffffff;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      auStack_7d[~uVar4] = 0;
      iVar2 = _stricmp(local_78,local_148);
      if (iVar2 == 0) {
        pcVar3 = local_148;
      }
      else {
        pcVar3 = local_78;
      }
      uVar4 = 0xffffffff;
      do {
        pcVar6 = pcVar3;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        pcVar6 = pcVar3 + 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar6;
      } while (cVar1 != '\0');
      uVar4 = ~uVar4;
      pcVar3 = pcVar6 + -uVar4;
      pcVar6 = local_50;
      for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)pcVar6 = *(undefined4 *)pcVar3;
        pcVar3 = pcVar3 + 4;
        pcVar6 = pcVar6 + 4;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar6 = *pcVar3;
        pcVar3 = pcVar3 + 1;
        pcVar6 = pcVar6 + 1;
      }
      xAddListboxData(4,local_50);
      xcFile_xClose();
      iVar2 = _stricmp(local_50,local_f0);
      if ((iVar2 == 0) || (local_14 == 0)) {
        local_12 = local_14;
      }
      local_14 = local_14 + 1;
    }
    pcVar3 = (char *)xFileFindNext();
  }
  if (-1 < local_12) {
    xSetListboxSelection(4,CONCAT22(uStack_10,local_12));
  }
  xSetRadioGroup(DAT_004fc1e0 + 1);
  local_8 = 0xffffffff;
  compiler_unwind_draw_loadgm_xcFile_dtor_state0();
LAB_0042c85d:
  *unaff_FS_OFFSET = CONCAT22(uStack_e,uStack_10);
  return;
}

/* 0042c877 | compiler_unwind_draw_loadgm_xcFile_dtor_state0 | decompiled */
void compiler_unwind_draw_loadgm_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 0042c890 | msgLoadRequest | decompiled */
void msgLoadRequest(char *param_1)

{
  char cVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  undefined4 *unaff_FS_OFFSET;
  char local_60 [80];
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_0042c95f;
  *unaff_FS_OFFSET = &local_10;
  sprintf(local_60,s_NETSAVES__s_SAV_004f3400,param_1);
  uVar4 = 0xffffffff;
  do {
    pcVar6 = param_1;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar6 = param_1 + 1;
    cVar1 = *param_1;
    param_1 = pcVar6;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  pcVar6 = pcVar6 + -uVar4;
  pcVar7 = (char *)&DAT_004fc1e8;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar7 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar7 = pcVar7 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar7 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar7 = pcVar7 + 1;
  }
  sVar2 = xCommMyNumber();
  if (sVar2 == 0) {
    DAT_004f33ac = 1;
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
  }
  xcFile_ctor_void();
  local_8 = 0;
  iVar3 = xcFile_xOpen_char_Ptr_short_long(local_60,1,0);
  ccLoadReply(iVar3 != 0);
  local_8 = 0xffffffff;
  compiler_unwind_msgLoadRequest_xcFile_dtor_state0();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 0042c969 | compiler_unwind_msgLoadRequest_xcFile_dtor_state0 | decompiled */
void compiler_unwind_msgLoadRequest_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 0042c980 | msgLoadReply | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void msgLoadReply(short param_1,short param_2)

{
  bool bVar1;
  short sVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  short sVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
  sVar2 = xCommMyNumber();
  if ((sVar2 == 0) && (DAT_004f33ac != '\0')) {
    (&DAT_004fc210)[param_1] = (char)param_2;
    if (param_2 == 0) {
      uVar9 = 0;
      uVar8 = 0;
      uVar7 = 0;
      uVar6 = 0;
      uVar3 = xcText_xGet(0xe0,1);
      uVar4 = xcText_xGet(0xe0,0);
      openMessage(uVar4,uVar3,uVar6,uVar7,uVar8,uVar9);
      DAT_004f33ac = 0;
      xcDisplay_xLegalFn();
      xcDisplay_xRefresh();
      _DAT_004fc210 = 0;
      DAT_004fc214 = 0;
      return;
    }
    sVar5 = 0;
    sVar2 = xCommPlayerNumber();
    bVar1 = true;
    if (0 < sVar2) {
      do {
        if ((&DAT_004fc210)[sVar5] == '\0') {
          bVar1 = false;
          break;
        }
        sVar5 = sVar5 + 1;
        sVar2 = xCommPlayerNumber();
      } while (sVar5 < sVar2);
    }
    if (bVar1) {
      ccLoad(&DAT_004fc1e8,2);
    }
  }
  return;
}

/* 0042ca50 | msgLoadDropout | decompiled */
void msgLoadDropout(short param_1)

{
  int iVar1;
  char *_Format;
  char local_50 [80];
  
  iVar1 = xcDisplay_xGetCurrentView();
  if ((iVar1 == 0x30) && (DAT_004f33ac != '\0')) {
    iVar1 = param_1 + 1;
    _Format = (char *)xcText_xGet(0x149,0);
    sprintf(local_50,_Format,iVar1);
    openMessage(local_50,0,0,0,0,0);
    xcDisplay_xCloseDialog();
  }
  return;
}

/* 0042cac0 | modifyXYForNewCaps | decompiled */
void modifyXYForNewCaps(short *param_1,short *param_2)

{
  int iVar1;
  short sVar2;
  
  sVar2 = 0;
  do {
    iVar1 = (int)sVar2;
    if (*(char *)((int)&DAT_004fc270 + iVar1) == '\0') {
LAB_0042cb54:
      if (*(char *)((int)&DAT_004fc270 + iVar1) != '\0') {
        if ((((&DAT_004fc290)[iVar1 * 2] == *param_1) &&
            ((int)(short)(&DAT_004fc292)[iVar1 * 2] - (int)*param_2 == -1)) &&
           (((&DAT_004fc2b0)[iVar1 * 2] != -1 && ((&DAT_004fc2b2)[iVar1 * 2] != -1)))) {
          *param_1 = (&DAT_004fc2b0)[sVar2 * 2];
          *param_2 = (&DAT_004fc2b2)[sVar2 * 2] + 1;
          return;
        }
        goto LAB_0042cb93;
      }
    }
    else {
      if (((((&DAT_004fc290)[iVar1 * 2] == *param_1) && ((&DAT_004fc292)[iVar1 * 2] == *param_2)) &&
          ((&DAT_004fc2b0)[iVar1 * 2] != -1)) && ((&DAT_004fc2b2)[iVar1 * 2] != -1)) {
        *param_1 = (&DAT_004fc2b0)[sVar2 * 2];
        *param_2 = (&DAT_004fc2b2)[sVar2 * 2];
        return;
      }
      if (*(char *)((int)&DAT_004fc270 + iVar1) != '\0') {
        if ((((int)(short)(&DAT_004fc290)[iVar1 * 2] - (int)*param_1 == -1) &&
            ((&DAT_004fc292)[iVar1 * 2] == *param_2)) &&
           (((&DAT_004fc2b0)[iVar1 * 2] != -1 && ((&DAT_004fc2b2)[iVar1 * 2] != -1)))) {
          *param_1 = (&DAT_004fc2b0)[sVar2 * 2] + 1;
          *param_2 = (&DAT_004fc2b2)[sVar2 * 2];
          return;
        }
        goto LAB_0042cb54;
      }
LAB_0042cb93:
      if ((((*(char *)((int)&DAT_004fc270 + iVar1) != '\0') &&
           ((int)(short)(&DAT_004fc290)[iVar1 * 2] - (int)*param_1 == -1)) &&
          ((int)(short)(&DAT_004fc292)[iVar1 * 2] - (int)*param_2 == -1)) &&
         (((&DAT_004fc2b0)[iVar1 * 2] != -1 && ((&DAT_004fc2b2)[iVar1 * 2] != -1)))) {
        *param_1 = (&DAT_004fc2b0)[sVar2 * 2] + 1;
        *param_2 = (&DAT_004fc2b2)[sVar2 * 2] + 1;
        return;
      }
    }
    sVar2 = sVar2 + 1;
    if (7 < sVar2) {
      return;
    }
  } while( true );
}

/* 0042cc70 | loadScenario | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 loadScenario(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  short sVar4;
  short sVar5;
  undefined4 uVar6;
  
  sVar4 = 0;
  uVar2 = xcText_xGet(0xdf,0);
  openProgress(uVar2);
  DAT_004fc270 = 0;
  DAT_004fc274 = 0;
  do {
    iVar3 = (int)sVar4;
    sVar4 = sVar4 + 1;
    (&DAT_004fc290)[iVar3 * 2] = 0xffff;
    (&DAT_004fc292)[iVar3 * 2] = 0xffff;
    (&DAT_004fc2b0)[iVar3 * 2] = 0xffff;
    (&DAT_004fc2b2)[iVar3 * 2] = 0xffff;
  } while (sVar4 < 8);
  sVar4 = 0;
  do {
    sVar5 = 0;
    do {
      iVar3 = (int)sVar5;
      sVar5 = sVar5 + 1;
      (&DAT_0055a2a4)[iVar3 + sVar4 * 10] = 0;
    } while (sVar5 < 10);
    sVar4 = sVar4 + 1;
  } while (sVar4 < 8);
  DAT_004fc260 = 0;
  DAT_004fc218._0_1_ = 0;
  DAT_004fc238 = 0;
  sVar4 = xDice(1,10000,0);
  _DAT_004fc26a = 0;
  DAT_004fc264 = (int)sVar4;
  DAT_004fc26c = 0;
  DAT_004fc268 = 0;
  DAT_004fc269 = 0;
  if ((DAT_00534804._3_1_ & 1) == 0) {
    if (DAT_004f4424 != 0) {
      DAT_004fc260 = 2;
      setNetSaveGameStuff();
    }
  }
  else {
    DAT_004fc260 = 1;
  }
  if ((char)DAT_004f4418 != '\0') {
    DAT_004fc269 = 0;
    DAT_004fc260 = 3;
    _DAT_004fc26a = DAT_0055a352;
  }
  uVar6 = 5;
  uVar2 = xcText_xGet(0xdf,0xb);
  updateProgress(uVar2,uVar6);
  cCombatOptions_Load();
  cVar1 = adjustSides();
  if (cVar1 == '\0') {
    closeProgress();
    return 0;
  }
  cTurn_Init();
  initKills();
  initMedalMessage();
  initFrpt();
  initTalkingHead();
  uVar6 = 10;
  DAT_005482c8 = 0;
  uVar2 = xcText_xGet(0xdf,0xc);
  updateProgress(uVar2,uVar6);
  cVar1 = loadTerrain(1);
  if (cVar1 == '\0') {
    closeProgress();
    return 0;
  }
  uVar6 = 0xf;
  uVar2 = xcText_xGet(0xdf,0xd);
  updateProgress(uVar2,uVar6);
  iVar3 = loadMisc();
  if (iVar3 == 0) {
    closeProgress();
    return 0;
  }
  uVar6 = 0x14;
  uVar2 = xcText_xGet(0xdf,4);
  updateProgress(uVar2,uVar6);
  cVar1 = loadArmies(0);
  if (cVar1 == '\0') {
    closeProgress();
    return 0;
  }
  uVar6 = 0x28;
  uVar2 = xcText_xGet(0xdf,8);
  updateProgress(uVar2,uVar6);
  cVar1 = loadFlagPictures();
  if (cVar1 == '\0') {
    closeProgress();
    return 0;
  }
  uVar6 = 0x32;
  uVar2 = xcText_xGet(0xdf,5);
  updateProgress(uVar2,uVar6);
  iVar3 = loadCityData();
  if (iVar3 == 0) {
    closeProgress();
    return 0;
  }
  uVar6 = 0x37;
  uVar2 = xcText_xGet(0xdf,0xe);
  updateProgress(uVar2,uVar6);
  cVar1 = loadMap();
  if (cVar1 == '\0') {
    closeProgress();
    return 0;
  }
  uVar6 = 0x3c;
  uVar2 = xcText_xGet(0xdf,0xf);
  updateProgress(uVar2,uVar6);
  cVar1 = loadCities(0);
  if (cVar1 == '\0') {
    closeProgress();
    return 0;
  }
  iVar3 = initCities();
  if (iVar3 == 0) {
    closeProgress();
    return 0;
  }
  uVar6 = 0x41;
  uVar2 = xcText_xGet(0xdf,0x10);
  updateProgress(uVar2,uVar6);
  iVar3 = loadRuins();
  if (iVar3 == 0) {
    closeProgress();
    return 0;
  }
  iVar3 = load_initRuins();
  if (iVar3 == 0) {
    closeProgress();
    return 0;
  }
  uVar6 = 0x46;
  uVar2 = xcText_xGet(0xdf,0x11);
  updateProgress(uVar2,uVar6);
  iVar3 = loadSites();
  if (iVar3 == 0) {
    closeProgress();
    return 0;
  }
  iVar3 = initSites();
  if (iVar3 == 0) {
    closeProgress();
    return 0;
  }
  uVar6 = 0x4b;
  uVar2 = xcText_xGet(0xdf,0x12);
  updateProgress(uVar2,uVar6);
  iVar3 = adjustMapData();
  if (iVar3 == 0) {
    closeProgress();
    return 0;
  }
  uVar6 = 0x50;
  uVar2 = xcText_xGet(0xdf,0x13);
  updateProgress(uVar2,uVar6);
  iVar3 = initArmies();
  if (iVar3 == 0) {
    closeProgress();
    return 0;
  }
  uVar6 = 0x55;
  uVar2 = xcText_xGet(0xdf,0x14);
  updateProgress(uVar2,uVar6);
  iVar3 = initHeroes();
  if (iVar3 == 0) {
    closeProgress();
    return 0;
  }
  iVar3 = initQuests();
  if (iVar3 == 0) {
    closeProgress();
    return 0;
  }
  uVar6 = 0x5a;
  uVar2 = xcText_xGet(0xdf,0x15);
  updateProgress(uVar2,uVar6);
  initItemAndRuinData();
  initHiddenRuins();
  iVar3 = initDiplomacy();
  if (iVar3 == 0) {
    closeProgress();
    return 0;
  }
  uVar6 = 0x5f;
  uVar2 = xcText_xGet(0xdf,10);
  updateProgress(uVar2,uVar6);
  initSeen();
  initEventRecords();
  readResignationFile();
  if (DAT_004f9138 == 0x280) {
    xUnloadPic(0x5a);
    xUnloadPic(0x5b);
    xUnloadPic(0x5c);
    xUnloadPic(0x5d);
    xLoadPic(0x5a);
    xLoadPic(0x5b);
    xLoadPic(0x5c);
    uVar2 = 0x5d;
  }
  else if (DAT_004f9138 == 800) {
    xUnloadPic(0x94);
    xUnloadPic(0x96);
    xUnloadPic(0x97);
    xUnloadPic(0x95);
    xLoadPic(0x94);
    xLoadPic(0x96);
    xLoadPic(0x97);
    uVar2 = 0x95;
  }
  else {
    if (DAT_004f9138 != 0x400) goto LAB_0042d233;
    xUnloadPic(0x98);
    xUnloadPic(0x9a);
    xUnloadPic(0x9b);
    xUnloadPic(0x99);
    xLoadPic(0x98);
    xLoadPic(0x9a);
    xLoadPic(0x9b);
    uVar2 = 0x99;
  }
  xLoadPic(uVar2);
LAB_0042d233:
  setRedoInitMovement();
  initUndo();
  recalculateAIMatrix(1,1);
  resetTurnPercentage();
  if (DAT_00558bec != '\0') {
    testCityLink();
    adjustMapData();
  }
  if (DAT_005592ca == 4) {
    loadKingOfTheHill();
  }
  else if (DAT_005592ca == 5) {
    loadCaptureTheFlag();
  }
  else if (DAT_005592ca == 6) {
    loadFortress();
  }
  uVar6 = 100;
  uVar2 = xcText_xGet(0xdf,0x16);
  updateProgress(uVar2,uVar6);
  closeProgress();
  initCheckCountdown();
  cVar1 = initDisplay();
  if (cVar1 != '\0') {
    remapAll(0x280 < DAT_004f9138);
    setPreferences(&DAT_0055d160);
    openMainscr(0);
    return 1;
  }
  closeProgress();
  return 0;
}

/* 0042d310 | initDisplay | decompiled */
undefined4 initDisplay(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if (DAT_004f9138 == 0x280) {
    iVar1 = cMapDisplay_Init(0,0,0x210,0x1e0,drawMainFrame);
    if (iVar1 == 0) {
      return 0;
    }
    cMapDisplay_SetIgnore(1,2,1,1);
    iVar1 = cStratDisplay_Init(0x216,4,100,0x7d,0,drawStratFrame);
    if (iVar1 == 0) {
      return 0;
    }
    cStratDisplay_ForceMode(0x16,0xffffffff);
    uVar5 = 0xed;
    uVar4 = 0x6b;
    uVar3 = 0xf2;
    uVar2 = 0x212;
  }
  else if (DAT_004f9138 == 800) {
    iVar1 = cMapDisplay_Init(0,0,0x240,0x240,drawMainFrame);
    if (iVar1 == 0) {
      return 0;
    }
    cMapDisplay_SetIgnore(1,2,1,1);
    iVar1 = cStratDisplay_Init(0x248,0x14,200,0xfa,0,drawStratFrame);
    if (iVar1 == 0) {
      return 0;
    }
    cStratDisplay_ForceMode(0x16,0xffffffff);
    uVar5 = 0x83;
    uVar4 = 0xd1;
    uVar3 = 0x17f;
    uVar2 = 0x247;
  }
  else {
    if (DAT_004f9138 != 0x400) goto LAB_0042d4c7;
    iVar1 = cMapDisplay_Init(0,0,0x330,0x300,drawMainFrame);
    if (iVar1 == 0) {
      return 0;
    }
    cMapDisplay_SetIgnore(1,2,1,1);
    iVar1 = cStratDisplay_Init(0x330,0x14,200,0xfa,0,drawStratFrame);
    if (iVar1 == 0) {
      return 0;
    }
    cStratDisplay_ForceMode(0x16,0xffffffff);
    uVar5 = 0x83;
    uVar4 = 0xd1;
    uVar3 = 0x180;
    uVar2 = 0x32f;
  }
  cInfoDisplay_Init(uVar2,uVar3,uVar4,uVar5);
LAB_0042d4c7:
  initLockSquares();
  initMovementManager();
  return 1;
}

/* 0042d4e0 | adjustSides | decompiled */
undefined4 adjustSides(void)

{
  int iVar1;
  uint uVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  
  sVar3 = 0;
  do {
    if (sVar3 < 8) {
      iVar1 = (int)sVar3;
      iVar5 = iVar1 * 0x1f8;
      if ((&DAT_0052efa8)[iVar1 * 0x1f8] == '\0') {
        (&DAT_0052efa9)[iVar5] = 0;
      }
      else if ((&DAT_0052f08a)[iVar1 * 0xfc] == 3) {
        (&DAT_0052efa9)[iVar5] = 0;
        (&DAT_0052efa8)[iVar5] = 0;
      }
    }
    iVar5 = (int)sVar3;
    sVar4 = 0;
    do {
      (&DAT_0052f172)[(int)sVar4 + iVar5 * 0xfc] = sVar4;
      sVar4 = sVar4 + 1;
    } while (sVar4 < 0x11);
    iVar1 = iVar5 * 0x1f8;
    uVar2 = CONCAT31((int3)((uint)(iVar5 * 0x3f) >> 8),DAT_00534804._2_1_) & 0xffffff10;
    sVar3 = sVar3 + 1;
    (&DAT_0052f194)[iVar1] = (char)uVar2 == '\0';
    (&DAT_0052f094)[iVar1] = 0;
    (&DAT_0052f06c)[iVar1] = 0;
    (&DAT_0052f06e)[iVar5 * 0xfc] = 0;
  } while (sVar3 < 9);
  return CONCAT31((int3)(uVar2 >> 8),1);
}

/* 0042d5a0 | loadMisc | decompiled */
undefined4 loadMisc(void)

{
  char cVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  short sVar11;
  char *pcVar12;
  char *pcVar13;
  undefined4 *unaff_FS_OFFSET;
  char local_16c [6];
  char local_166 [8];
  char local_15e [72];
  char local_116 [72];
  undefined4 local_ce [4];
  undefined2 local_be [68];
  char local_35 [37];
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_0042d812;
  *unaff_FS_OFFSET = &local_10;
  xcFile_ctor_void();
  uVar9 = 0xffffffff;
  local_8 = 0;
  pcVar12 = (char *)&DAT_004f35c4;
  do {
    pcVar13 = pcVar12;
    if (uVar9 == 0) break;
    uVar9 = uVar9 - 1;
    pcVar13 = pcVar12 + 1;
    cVar1 = *pcVar12;
    pcVar12 = pcVar13;
  } while (cVar1 != '\0');
  uVar9 = ~uVar9;
  pcVar12 = pcVar13 + -uVar9;
  pcVar13 = (char *)&DAT_00558bdd;
  for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
    *(undefined4 *)pcVar13 = *(undefined4 *)pcVar12;
    pcVar12 = pcVar12 + 4;
    pcVar13 = pcVar13 + 4;
  }
  for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
    *pcVar13 = *pcVar12;
    pcVar12 = pcVar12 + 1;
    pcVar13 = pcVar13 + 1;
  }
  DAT_00558bd7._0_1_ = 0;
  iVar6 = xcFile_xOpen_char_Ptr_short_long(s_MISC_DAT_004f35b8,1,1);
  if (iVar6 != 0) {
    uVar9 = xcFile_xRead(local_16c,0x15c);
    if (0x15b < uVar9) {
      xcFile_xClose();
      uVar9 = 0xffffffff;
      pcVar12 = local_16c;
      do {
        pcVar13 = pcVar12;
        if (uVar9 == 0) break;
        uVar9 = uVar9 - 1;
        pcVar13 = pcVar12 + 1;
        cVar1 = *pcVar12;
        pcVar12 = pcVar13;
      } while (cVar1 != '\0');
      uVar9 = ~uVar9;
      pcVar12 = pcVar13 + -uVar9;
      pcVar13 = (char *)&DAT_00558bd7;
      for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
        *(undefined4 *)pcVar13 = *(undefined4 *)pcVar12;
        pcVar12 = pcVar12 + 4;
        pcVar13 = pcVar13 + 4;
      }
      for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
        *pcVar13 = *pcVar12;
        pcVar12 = pcVar12 + 1;
        pcVar13 = pcVar13 + 1;
      }
      uVar9 = 0xffffffff;
      pcVar12 = local_166;
      do {
        pcVar13 = pcVar12;
        if (uVar9 == 0) break;
        uVar9 = uVar9 - 1;
        pcVar13 = pcVar12 + 1;
        cVar1 = *pcVar12;
        pcVar12 = pcVar13;
      } while (cVar1 != '\0');
      uVar9 = ~uVar9;
      pcVar12 = pcVar13 + -uVar9;
      pcVar13 = (char *)&DAT_00558bdd;
      for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
        *(undefined4 *)pcVar13 = *(undefined4 *)pcVar12;
        pcVar12 = pcVar12 + 4;
        pcVar13 = pcVar13 + 4;
      }
      sVar11 = 0;
      for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
        *pcVar13 = *pcVar12;
        pcVar12 = pcVar12 + 1;
        pcVar13 = pcVar13 + 1;
      }
      DAT_00558bd4 = 0;
      DAT_00558be4 = DAT_00560a9c;
      DAT_00558bd1 = 0;
      DAT_00558bd6 = 0;
      DAT_00558bd5 = 0;
      DAT_00558bd2 = 0xffff;
      do {
        iVar6 = (int)sVar11;
        uVar9 = 0xffffffff;
        pcVar12 = local_15e + iVar6 * 9;
        do {
          pcVar13 = pcVar12;
          if (uVar9 == 0) break;
          uVar9 = uVar9 - 1;
          pcVar13 = pcVar12 + 1;
          cVar1 = *pcVar12;
          pcVar12 = pcVar13;
        } while (cVar1 != '\0');
        sVar11 = sVar11 + 1;
        uVar9 = ~uVar9;
        pcVar12 = pcVar13 + -uVar9;
        pcVar13 = &DAT_005530dc + iVar6 * 10;
        for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
          *(undefined4 *)pcVar13 = *(undefined4 *)pcVar12;
          pcVar12 = pcVar12 + 4;
          pcVar13 = pcVar13 + 4;
        }
        for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
          *pcVar13 = *pcVar12;
          pcVar12 = pcVar12 + 1;
          pcVar13 = pcVar13 + 1;
        }
      } while (sVar11 < 8);
      sVar11 = 0;
      do {
        iVar6 = (int)sVar11;
        uVar9 = 0xffffffff;
        pcVar12 = local_116 + iVar6 * 9;
        do {
          pcVar13 = pcVar12;
          if (uVar9 == 0) break;
          uVar9 = uVar9 - 1;
          pcVar13 = pcVar12 + 1;
          cVar1 = *pcVar12;
          pcVar12 = pcVar13;
        } while (cVar1 != '\0');
        uVar9 = ~uVar9;
        sVar11 = sVar11 + 1;
        pcVar12 = pcVar13 + -uVar9;
        pcVar13 = &DAT_00554e8a + iVar6 * 0x2e;
        for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
          *(undefined4 *)pcVar13 = *(undefined4 *)pcVar12;
          pcVar12 = pcVar12 + 4;
          pcVar13 = pcVar13 + 4;
        }
        for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
          *pcVar13 = *pcVar12;
          pcVar12 = pcVar12 + 1;
          pcVar13 = pcVar13 + 1;
        }
      } while (sVar11 < 8);
      sVar11 = 0;
      do {
        iVar6 = (int)sVar11;
        uVar9 = 0xffffffff;
        pcVar12 = local_35 + iVar6 * 9;
        do {
          pcVar13 = pcVar12;
          if (uVar9 == 0) break;
          uVar9 = uVar9 - 1;
          pcVar13 = pcVar12 + 1;
          cVar1 = *pcVar12;
          pcVar12 = pcVar13;
        } while (cVar1 != '\0');
        sVar11 = sVar11 + 1;
        uVar9 = ~uVar9;
        pcVar12 = pcVar13 + -uVar9;
        pcVar13 = &DAT_00557484 + iVar6 * 9;
        for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
          *(undefined4 *)pcVar13 = *(undefined4 *)pcVar12;
          pcVar12 = pcVar12 + 4;
          pcVar13 = pcVar13 + 4;
        }
        for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
          *pcVar13 = *pcVar12;
          pcVar12 = pcVar12 + 1;
          pcVar13 = pcVar13 + 1;
        }
      } while (sVar11 < 4);
      sVar11 = 0;
      do {
        iVar8 = (int)sVar11;
        sVar11 = sVar11 + 1;
        iVar6 = iVar8 * 0x12;
        iVar5 = iVar8 * 0x12;
        uVar7 = *(undefined4 *)((int)local_ce + iVar5 + 4);
        uVar3 = *(undefined4 *)((int)local_ce + iVar5 + 8);
        *(undefined4 *)((int)&DAT_005571ac + iVar6) = *(undefined4 *)((int)local_ce + iVar5);
        uVar4 = *(undefined4 *)((int)local_ce + iVar5 + 0xc);
        uVar2 = local_be[iVar8 * 9];
        *(undefined4 *)((int)&DAT_005571b0 + iVar6) = uVar7;
        *(undefined4 *)((int)&DAT_005571b4 + iVar6) = uVar3;
        *(undefined4 *)((int)&DAT_005571b8 + iVar6) = uVar4;
        (&DAT_005571bc)[iVar8 * 9] = uVar2;
      } while (sVar11 < 8);
      sVar11 = 0;
      do {
        iVar6 = (int)sVar11;
        sVar11 = sVar11 + 1;
        *(undefined1 *)((int)&DAT_005574a8 + iVar6 * 0x56) = 0;
      } while (sVar11 < 0x28);
      local_8 = 0xffffffff;
      compiler_unwind_loadMisc_xcFile_dtor_state0();
      uVar7 = 1;
      goto LAB_0042d624;
    }
  }
  local_8 = 0xffffffff;
  compiler_unwind_loadMisc_xcFile_dtor_state0();
  uVar7 = 0;
LAB_0042d624:
  *unaff_FS_OFFSET = local_10;
  return uVar7;
}

/* 0042d81c | compiler_unwind_loadMisc_xcFile_dtor_state0 | decompiled */
void compiler_unwind_loadMisc_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 0042d830 | actualLoadTerrain | decompiled */
undefined4 actualLoadTerrain(void)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  ushort uVar4;
  ushort uVar5;
  short sVar6;
  
  xLoadPic(0x38);
  uVar4 = 0;
  do {
    xSetBmapName(0x3f,&DAT_0052ed46 + (short)uVar4 * 9,9);
    xLoadPic(0x3f);
    uVar1 = (short)uVar4 >> 0xf;
    uVar5 = uVar4 + 1;
    xBlit(0x3f,0,0,0x20,10,0x38,((short)uVar4 / 2 + 1) * 0x20,
          (short)(((uVar4 ^ uVar1) - uVar1 & 1 ^ uVar1) - uVar1) * 10);
    uVar4 = uVar5;
  } while ((short)uVar5 < 3);
  xSetBmapName(0x3f,&DAT_0052edd3,9);
  xLoadPic(0x3f);
  xBlit(0x3f,0,0,0x20,10,0x38,0,0);
  xSetBmapName(0x3f,&DAT_0052edca,9);
  xLoadPic(0x3f);
  xBlit(0x3f,0,0,0x20,10,0x38,0,10);
  xSetBmapName(0x3f,&DAT_0052edc1,9);
  xLoadPic(0x3f);
  sVar6 = 0;
  xBlit(0x3f,0,0,0x30,0x18,0x38,0x60,0);
  if (0 < DAT_0052e348) {
    do {
      iVar2 = (int)sVar6;
      iVar3 = iVar2 + 0xb;
      sVar6 = sVar6 + 1;
      xSetBmapName(iVar3,&DAT_0052e35e + iVar2 * 0x58,7);
      xLoadPic(iVar3);
    } while (sVar6 < DAT_0052e348);
  }
  sVar6 = 0;
  if (0 < DAT_0052e34a) {
    do {
      iVar3 = sVar6 + 0x21;
      xSetBmapName(iVar3,&DAT_0052eaee + sVar6 * 0x58,7);
      if ((&DAT_0052eaee)[sVar6 * 0x58] != '\0') {
        xLoadPic(iVar3);
      }
      sVar6 = sVar6 + 1;
    } while (sVar6 < DAT_0052e34a);
  }
  if (DAT_0052eb9e != '\0') {
    xSetBmapName(0x77,&DAT_0052eb9e,7);
    if (DAT_0052eb9e != '\0') {
      xLoadPic(0x77);
    }
  }
  sVar6 = 0;
  do {
    if ((&DAT_0052ebf6)[sVar6 * 0x58] != '\0') {
      iVar3 = sVar6 + 0x73;
      xSetBmapName(iVar3,&DAT_0052ebf6 + sVar6 * 0x58,7);
      xLoadPic(iVar3);
    }
    sVar6 = sVar6 + 1;
  } while (sVar6 < 4);
  return 1;
}

/* 0042da30 | loadTerrain | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 loadTerrain(char param_1)

{
  char cVar1;
  short sVar2;
  undefined1 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  undefined4 *unaff_FS_OFFSET;
  char acStackY_4836e [294882];
  short local_374;
  short local_372;
  short local_370;
  char acStack_36e [198];
  short asStack_2a8 [22];
  char acStack_27c [18];
  char acStack_26a [36];
  char acStack_246 [27];
  char acStack_22b [96];
  char local_1cb [9];
  char local_1c2 [9];
  char local_1b9 [63];
  undefined2 local_17a;
  char local_68 [80];
  int local_18;
  undefined2 local_12;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_0042de8d;
  *unaff_FS_OFFSET = &local_10;
  xcFile_ctor_void();
  local_8 = 0;
  iVar4 = xcFile_xOpen_char_Ptr_short_long(s_TERRAIN_DAT_004f35d0,1,1);
  if (iVar4 != 0) {
    uVar5 = xcFile_xRead(&local_374,0x1fc);
    if (0x1fb < uVar5) {
      xcFile_xClose();
      local_12 = 0;
      do {
        uVar5 = 0xffffffff;
        iVar4 = local_12 * 9;
        pcVar8 = acStack_246 + iVar4;
        do {
          pcVar9 = pcVar8;
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          pcVar9 = pcVar8 + 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar9;
        } while (cVar1 != '\0');
        uVar5 = ~uVar5;
        iVar7 = local_12 * 0x20;
        pcVar8 = pcVar9 + -uVar5;
        pcVar9 = &DAT_0052ed46 + iVar4;
        for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
          pcVar8 = pcVar8 + 4;
          pcVar9 = pcVar9 + 4;
        }
        for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *pcVar9 = *pcVar8;
          pcVar8 = pcVar8 + 1;
          pcVar9 = pcVar9 + 1;
        }
        uVar5 = 0xffffffff;
        pcVar8 = acStack_22b + iVar7;
        do {
          pcVar9 = pcVar8;
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          pcVar9 = pcVar8 + 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar9;
        } while (cVar1 != '\0');
        uVar5 = ~uVar5;
        pcVar8 = pcVar9 + -uVar5;
        pcVar9 = &DAT_0052ed61 + iVar7;
        for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
          pcVar8 = pcVar8 + 4;
          pcVar9 = pcVar9 + 4;
        }
        for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *pcVar9 = *pcVar8;
          pcVar8 = pcVar8 + 1;
          pcVar9 = pcVar9 + 1;
        }
        local_12 = local_12 + 1;
      } while (local_12 < 3);
      _DAT_0052eddc = local_17a;
      uVar5 = 0xffffffff;
      pcVar8 = local_1b9;
      do {
        pcVar9 = pcVar8;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar9 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar9;
      } while (cVar1 != '\0');
      uVar5 = ~uVar5;
      pcVar8 = pcVar9 + -uVar5;
      pcVar9 = (char *)&DAT_0052edd3;
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
      uVar5 = 0xffffffff;
      pcVar8 = local_1c2;
      do {
        pcVar9 = pcVar8;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar9 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar9;
      } while (cVar1 != '\0');
      uVar5 = ~uVar5;
      pcVar8 = pcVar9 + -uVar5;
      pcVar9 = (char *)&DAT_0052edca;
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
      uVar5 = 0xffffffff;
      pcVar8 = local_1cb;
      do {
        pcVar9 = pcVar8;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar9 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar9;
      } while (cVar1 != '\0');
      uVar5 = ~uVar5;
      pcVar8 = pcVar9 + -uVar5;
      pcVar9 = (char *)&DAT_0052edc1;
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
      local_12 = 0;
      DAT_0052e348 = local_374;
      DAT_0052e34a = local_372;
      _DAT_0052e34c = local_370;
      if (0 < local_374) {
        do {
          local_18 = (int)local_12;
          pcVar8 = acStack_36e + local_12 * 9;
          if (*pcVar8 != '\0') {
            sprintf(local_68,s__s_TER_004f35c8,pcVar8);
            iVar7 = xcFile_xOpen_char_Ptr_short_long(local_68,1,7);
            iVar4 = local_18;
            if (iVar7 == 0) goto LAB_0042da7b;
            iVar7 = local_18 * 0x58;
            uVar5 = xcFile_xRead(&DAT_0052e34e + local_18 * 0x58,0x58);
            if (uVar5 < 0x58) goto LAB_0042da7b;
            uVar5 = 0xffffffff;
            do {
              pcVar9 = pcVar8;
              if (uVar5 == 0) break;
              uVar5 = uVar5 - 1;
              pcVar9 = pcVar8 + 1;
              cVar1 = *pcVar8;
              pcVar8 = pcVar9;
            } while (cVar1 != '\0');
            uVar5 = ~uVar5;
            pcVar8 = pcVar9 + -uVar5;
            pcVar9 = &DAT_0052e35e + iVar7;
            for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
              *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
              pcVar8 = pcVar8 + 4;
              pcVar9 = pcVar9 + 4;
            }
            for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
              *pcVar9 = *pcVar8;
              pcVar8 = pcVar8 + 1;
              pcVar9 = pcVar9 + 1;
            }
            xcFile_xClose();
            sVar2 = asStack_2a8[local_18];
            (&DAT_0052e384)[iVar4 * 0x2c] = sVar2;
            if (sVar2 == 4) {
              *(undefined2 *)(&DAT_0052e382 + iVar7) = 0;
            }
            if ((&DAT_0052e384)[iVar4 * 0x2c] == 5) {
              *(undefined2 *)(&DAT_0052e382 + iVar7) = 7;
            }
          }
          local_12 = local_12 + 1;
        } while (local_12 < local_374);
      }
      local_12 = 0;
      if (0 < local_372) {
        do {
          iVar7 = (int)local_12;
          sprintf(local_68,s__s_TER_004f35c8,acStack_27c + iVar7 * 9);
          iVar4 = xcFile_xOpen_char_Ptr_short_long(local_68,1,7);
          if (iVar4 == 0) goto LAB_0042da7b;
          uVar5 = xcFile_xRead(&DAT_0052eade + iVar7 * 0x58,0x58);
          if (uVar5 < 0x58) goto LAB_0042da7b;
          uVar5 = 0xffffffff;
          pcVar8 = acStack_27c + iVar7 * 9;
          do {
            pcVar9 = pcVar8;
            if (uVar5 == 0) break;
            uVar5 = uVar5 - 1;
            pcVar9 = pcVar8 + 1;
            cVar1 = *pcVar8;
            pcVar8 = pcVar9;
          } while (cVar1 != '\0');
          uVar5 = ~uVar5;
          pcVar8 = pcVar9 + -uVar5;
          pcVar9 = &DAT_0052eaee + iVar7 * 0x58;
          for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
            *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
            pcVar8 = pcVar8 + 4;
            pcVar9 = pcVar9 + 4;
          }
          for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
            *pcVar9 = *pcVar8;
            pcVar8 = pcVar8 + 1;
            pcVar9 = pcVar9 + 1;
          }
          xcFile_xClose();
          local_12 = local_12 + 1;
        } while (local_12 < local_372);
      }
      local_12 = 0;
      if (0 < local_370) {
        do {
          iVar7 = (int)local_12;
          sprintf(local_68,s__s_TER_004f35c8,acStack_26a + iVar7 * 9);
          iVar4 = xcFile_xOpen_char_Ptr_short_long(local_68,1,7);
          if (iVar4 == 0) goto LAB_0042da7b;
          uVar5 = xcFile_xRead(&DAT_0052ebe6 + iVar7 * 0x58,0x58);
          if (uVar5 < 0x58) goto LAB_0042da7b;
          uVar5 = 0xffffffff;
          pcVar8 = acStack_26a + iVar7 * 9;
          do {
            pcVar9 = pcVar8;
            if (uVar5 == 0) break;
            uVar5 = uVar5 - 1;
            pcVar9 = pcVar8 + 1;
            cVar1 = *pcVar8;
            pcVar8 = pcVar9;
          } while (cVar1 != '\0');
          uVar5 = ~uVar5;
          pcVar8 = pcVar9 + -uVar5;
          pcVar9 = &DAT_0052ebf6 + iVar7 * 0x58;
          for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
            *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
            pcVar8 = pcVar8 + 4;
            pcVar9 = pcVar9 + 4;
          }
          for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
            *pcVar9 = *pcVar8;
            pcVar8 = pcVar8 + 1;
            pcVar9 = pcVar9 + 1;
          }
          xcFile_xClose();
          local_12 = local_12 + 1;
        } while (local_12 < local_370);
      }
      if (param_1 == '\0') {
        local_8 = 0xffffffff;
        compiler_unwind_loadTerrain_xcFile_dtor_state0();
        local_12._1_1_ = 1;
      }
      else {
        uVar3 = actualLoadTerrain();
        local_8 = 0xffffffff;
        local_12._1_1_ = uVar3;
        compiler_unwind_loadTerrain_xcFile_dtor_state0();
      }
      goto LAB_0042da89;
    }
  }
LAB_0042da7b:
  local_8 = 0xffffffff;
  compiler_unwind_loadTerrain_xcFile_dtor_state0();
  local_12._1_1_ = 0;
LAB_0042da89:
  *unaff_FS_OFFSET = local_10;
  return local_12._1_1_;
}

/* 0042de97 | compiler_unwind_loadTerrain_xcFile_dtor_state0 | decompiled */
void compiler_unwind_loadTerrain_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 0042deb0 | loadMap | decompiled */
undefined4 loadMap(void)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  ushort uVar5;
  short sVar6;
  short sVar7;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_0042e012;
  *unaff_FS_OFFSET = &local_10;
  xcFile_ctor_void();
  local_8 = 0;
  iVar2 = xcFile_xOpen_char_Ptr_short_long(s_MAP_DAT_004f35dc,1,1);
  if (iVar2 != 0) {
    uVar4 = xcFile_xRead(&DAT_004fc278,0x12);
    if ((((0x11 < uVar4) && (DAT_004fc280 < 0x5001)) && (DAT_004fc278 < 0x81)) &&
       (DAT_004fc27a < 0xa1)) {
      iVar2 = (int)DAT_004fc280;
      uVar4 = xcFile_xRead(&DAT_004fc2d0,iVar2 * 10);
      if ((uint)(iVar2 * 10) <= uVar4) {
        sVar7 = 0;
        xcFile_xClose();
        if (0 < DAT_004fc27a) {
          do {
            sVar6 = 0;
            if (0 < DAT_004fc278) {
              do {
                iVar2 = sVar6 * 10 + (sVar7 * 10 << (DAT_004fc27e & 0x1f));
                uVar1 = *(ushort *)(&DAT_004fc2d0 + iVar2 + 2);
                uVar5 = uVar1 & 0x700;
                if (((uVar5 == 0x300) || (uVar5 == 0x200)) || (uVar5 == 0x400)) {
                  *(ushort *)(&DAT_004fc2d0 + iVar2 + 2) = uVar1 & 0xf8ff;
                }
                sVar6 = sVar6 + 1;
              } while (sVar6 < DAT_004fc278);
            }
            sVar7 = sVar7 + 1;
          } while (sVar7 < DAT_004fc27a);
        }
        local_8 = 0xffffffff;
        compiler_unwind_loadMap_xcFile_dtor_state0();
        uVar3 = 1;
        goto LAB_0042df09;
      }
    }
  }
  local_8 = 0xffffffff;
  compiler_unwind_loadMap_xcFile_dtor_state0();
  uVar3 = 0;
LAB_0042df09:
  *unaff_FS_OFFSET = local_10;
  return uVar3;
}

/* 0042e01c | compiler_unwind_loadMap_xcFile_dtor_state0 | decompiled */
void compiler_unwind_loadMap_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 0042e030 | loadArmies | decompiled */
undefined4 loadArmies(undefined1 param_1)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint unaff_EBP;
  short sVar6;
  uint unaff_ESI;
  uint uVar7;
  short sVar8;
  uint unaff_EDI;
  uint uVar9;
  ushort uVar10;
  
  uVar7 = unaff_ESI & 0xffff0000;
  do {
    sVar6 = (short)uVar7;
    iVar3 = (int)sVar6;
    (&DAT_00534830)[iVar3] = 0;
    (&DAT_00534842)[iVar3] = 0;
    (&DAT_00534854)[iVar3] = 0;
    (&DAT_00534866)[iVar3] = 0;
    if (sVar6 < 8) {
      (&DAT_00534878)[iVar3] = 0;
    }
    if (((&DAT_0052efa8)[iVar3 * 0x1f8] != '\0') || (sVar6 == 8)) {
      unaff_EBP = unaff_EBP & 0xffff0000;
      uVar9 = unaff_EDI & 0xffff0000;
      iVar4 = iVar3 * 0x38;
      do {
        pcVar1 = (char *)(((short)uVar9 + iVar4) * 9 + 0x52f0be);
        if (*pcVar1 == '\0') {
          (&DAT_00534918)[((int)(short)unaff_EBP + iVar3 * 0x10) * 0xfc] = 0;
        }
        else {
          iVar5 = loadAnArmy(uVar7,unaff_EBP,pcVar1,param_1);
          if (iVar5 == 0) {
            return 0;
          }
          (&DAT_00534830)[iVar3] = (&DAT_00534830)[iVar3] + 1;
        }
        uVar10 = (ushort)(uVar9 >> 0x10);
        sVar8 = (short)uVar9 + 1;
        uVar9 = CONCAT22(uVar10,sVar8);
        unaff_EBP = CONCAT22((short)(unaff_EBP >> 0x10),(short)unaff_EBP + 1);
      } while (sVar8 < 8);
      sVar8 = 0;
      addProgress(1);
      do {
        pcVar1 = (char *)((sVar8 + iVar4) * 9 + 0x52f106);
        if (*pcVar1 == '\0') {
          (&DAT_00534918)[((int)(short)unaff_EBP + iVar3 * 0x10) * 0xfc] = 0;
        }
        else {
          iVar5 = loadAnArmy(uVar7,unaff_EBP,pcVar1,param_1);
          if (iVar5 == 0) {
            return 0;
          }
          (&DAT_00534854)[iVar3] = (&DAT_00534854)[iVar3] + 1;
        }
        sVar8 = sVar8 + 1;
        unaff_EBP = CONCAT22((short)(unaff_EBP >> 0x10),(short)unaff_EBP + 1);
      } while (sVar8 < 4);
      sVar8 = 0;
      do {
        pcVar1 = (char *)((sVar8 + iVar4) * 9 + 0x52f12a);
        if (*pcVar1 == '\0') {
          (&DAT_00534918)[((int)(short)unaff_EBP + iVar3 * 0x10) * 0xfc] = 0;
        }
        else {
          iVar5 = loadAnArmy(uVar7,unaff_EBP,pcVar1,param_1);
          if (iVar5 == 0) {
            return 0;
          }
          (&DAT_00534842)[iVar3] = (&DAT_00534842)[iVar3] + 1;
        }
        sVar8 = sVar8 + 1;
        unaff_EBP = CONCAT22((short)(unaff_EBP >> 0x10),(short)unaff_EBP + 1);
      } while (sVar8 < 3);
      unaff_EDI = (uint)uVar10 << 0x10;
      addProgress(1);
      do {
        pcVar1 = (char *)(((short)unaff_EDI + iVar4) * 9 + 0x52f145);
        if (*pcVar1 != '\0') {
          iVar5 = loadAnArmy(uVar7,unaff_EBP,pcVar1,param_1);
          if (iVar5 == 0) {
            return 0;
          }
          (&DAT_00534866)[iVar3] = (&DAT_00534866)[iVar3] + 1;
        }
        uVar10 = (ushort)(unaff_EDI >> 0x10);
        sVar8 = (short)unaff_EDI + 1;
        unaff_EDI = CONCAT22(uVar10,sVar8);
        unaff_EBP = CONCAT22((short)(unaff_EBP >> 0x10),(short)unaff_EBP + 1);
      } while (sVar8 < 1);
      if (sVar6 < 8) {
        unaff_EDI = (uint)uVar10 << 0x10;
        do {
          pcVar1 = (char *)(((short)unaff_EDI + iVar4) * 9 + 0x52f14e);
          if (*pcVar1 != '\0') {
            iVar5 = loadAHero(uVar7,unaff_EDI,pcVar1,param_1);
            if (iVar5 == 0) {
              return 0;
            }
            (&DAT_00534878)[iVar3] = (&DAT_00534878)[iVar3] + 1;
          }
          sVar8 = (short)unaff_EDI + 1;
          unaff_EDI = CONCAT22((short)(unaff_EDI >> 0x10),sVar8);
        } while (sVar8 < 4);
      }
    }
    uVar7 = CONCAT22((short)(uVar7 >> 0x10),sVar6 + 1);
  } while ((short)(sVar6 + 1) < 9);
  cVar2 = load_campaign_army_additions();
  if (cVar2 == '\0') {
    return 0;
  }
  sVar6 = 0;
  readRulesFile();
  performArmyEnhancements();
  do {
    if (((&DAT_0052efa8)[sVar6 * 0x1f8] != '\0') || (sVar6 == 8)) {
      defaultFightOrder(sVar6);
    }
    sVar6 = sVar6 + 1;
  } while (sVar6 < 9);
  return 1;
}

/* 0042e2f0 | loadAnArmy | decompiled */
undefined4 loadAnArmy(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  char *_Str1;
  byte bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  undefined4 *unaff_FS_OFFSET;
  bool bVar8;
  char local_6c [80];
  int local_1c;
  int local_18;
  short local_12;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_0042e544;
  *unaff_FS_OFFSET = &local_10;
  xcFile_ctor_void();
  local_8 = 0;
  local_1c = 0;
  local_18 = 0;
  sprintf(local_6c,s__s_ARM_004f20cc,param_3);
  iVar3 = xcFile_xOpen_char_Ptr_short_long(local_6c,1,2);
  if (iVar3 != 0) {
    iVar3 = ((short)param_1 * 0x10 + (int)(short)param_2) * 0xfc;
    iVar5 = xcFile_xRead(&DAT_00534888 + iVar3,0xfc);
    if (iVar5 == 0xfc) {
      xcFile_xClose();
      local_12 = 0;
      do {
        _Str1 = &DAT_00534888 + iVar3 + local_12 * 9 + 0xb2;
        if (*_Str1 == '\0') {
LAB_0042e41a:
          if (*_Str1 == '\0') {
LAB_0042e454:
            if (*_Str1 != '\0') {
              iVar5 = _stricmp(_Str1,&DAT_0052ed46);
              if (iVar5 != 0) goto LAB_0042e471;
              local_1c = 1;
            }
          }
          else if (DAT_0052eddd == '\0') {
LAB_0042e437:
            if (*_Str1 != '\0') {
              if (DAT_0052eddd != '\0') {
                iVar5 = _stricmp(_Str1,s_FOREST_004f35e8);
                if (iVar5 == 0) goto LAB_0042e485;
              }
              goto LAB_0042e454;
            }
LAB_0042e471:
            if (*_Str1 != '\0') {
              iVar5 = _stricmp(_Str1,&DAT_0052ed4f);
              if (iVar5 == 0) goto LAB_0042e485;
            }
          }
          else {
            iVar5 = _stricmp(_Str1,s_WOODS_004f35f0);
            if (iVar5 != 0) goto LAB_0042e437;
LAB_0042e485:
            local_18 = 1;
          }
        }
        else {
          if (DAT_0052eddc == '\0') {
LAB_0042e3f4:
            if (*_Str1 != '\0') {
              if (DAT_0052eddc != '\0') {
                iVar5 = _stricmp(_Str1,s_FOREST_004f35e8);
                if (iVar5 == 0) {
                  local_1c = 1;
                  goto LAB_0042e48c;
                }
              }
              goto LAB_0042e41a;
            }
            goto LAB_0042e437;
          }
          iVar5 = _stricmp(_Str1,s_WOODS_004f35f0);
          if (iVar5 != 0) goto LAB_0042e3f4;
          local_1c = 1;
        }
LAB_0042e48c:
        local_12 = local_12 + 1;
      } while (local_12 < 4);
      pbVar6 = &DAT_0053493a + iVar3;
      pbVar7 = &DAT_004f35e4;
      do {
        bVar1 = *pbVar6;
        bVar8 = bVar1 < *pbVar7;
        if (bVar1 != *pbVar7) {
LAB_0042e4c6:
          iVar5 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
          goto LAB_0042e4cb;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar6[1];
        bVar8 = bVar1 < pbVar7[1];
        if (bVar1 != pbVar7[1]) goto LAB_0042e4c6;
        pbVar6 = pbVar6 + 2;
        pbVar7 = pbVar7 + 2;
      } while (bVar1 != 0);
      iVar5 = 0;
LAB_0042e4cb:
      if (iVar5 == 0) {
        (&DAT_00534968)[iVar3] = 4;
      }
      else if (local_1c == 0) {
LAB_0042e4fc:
        (&DAT_00534968)[iVar3] = 2;
        if (local_18 == 0) {
          (&DAT_00534968)[iVar3] = 0;
        }
      }
      else if (local_18 == 0) {
        if (local_1c == 0) goto LAB_0042e4fc;
        (&DAT_00534968)[iVar3] = 1;
      }
      else {
        (&DAT_00534968)[iVar3] = 3;
      }
      if (param_4 == '\0') {
        cVar2 = loadAnArmyPicture(param_1,param_2);
        if (cVar2 == '\0') goto LAB_0042e354;
      }
      local_8 = 0xffffffff;
      compiler_unwind_loadAnArmy_xcFile_dtor_state0();
      uVar4 = 1;
      goto LAB_0042e362;
    }
  }
LAB_0042e354:
  local_8 = 0xffffffff;
  compiler_unwind_loadAnArmy_xcFile_dtor_state0();
  uVar4 = 0;
LAB_0042e362:
  *unaff_FS_OFFSET = local_10;
  return uVar4;
}

/* 0042e54e | compiler_unwind_loadAnArmy_xcFile_dtor_state0 | decompiled */
void compiler_unwind_loadAnArmy_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 0042e560 | loadAnArmyPicture | decompiled */
undefined4 loadAnArmyPicture(short param_1,short param_2)

{
  int iVar1;
  
  xSetBmapName(0x2e,&DAT_00534918 + ((int)param_2 + param_1 * 0x10) * 0xfc,2);
  iVar1 = xLoadPic(0x2e);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = param_1 + 0x2f;
  xLoadPic(iVar1);
  xBlit(0x2e,1,0xa1,0x30,0x30,iVar1,(param_2 % 0xc) * 0x30,(param_2 / 0xc) * 0x30);
  return 1;
}

/* 0042e600 | loadAHero | decompiled */
undefined4 loadAHero(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  byte bVar1;
  char cVar2;
  short sVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  undefined4 *unaff_FS_OFFSET;
  bool bVar10;
  char local_68 [80];
  int local_18;
  int local_14;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_0042e801;
  *unaff_FS_OFFSET = &local_10;
  xcFile_ctor_void();
  local_8 = 0;
  local_18 = 0;
  local_14 = 0;
  sprintf(local_68,s__s_HER_004f20d4,param_3);
  iVar4 = xcFile_xOpen_char_Ptr_short_long(local_68,1,4);
  if (iVar4 != 0) {
    iVar4 = ((int)(short)param_2 + (short)param_1 * 4) * 0x564;
    iVar6 = xcFile_xRead(&DAT_0053d648 + iVar4,0x564);
    if (iVar6 == 0x564) {
      xcFile_xClose();
      sVar3 = 0;
      do {
        pbVar7 = &DAT_0053d648 + iVar4 + sVar3 * 9 + 0xe0;
        if (*pbVar7 != 0) {
          pbVar9 = &DAT_0052ed46;
          pbVar8 = pbVar7;
          do {
            bVar1 = *pbVar8;
            bVar10 = bVar1 < *pbVar9;
            if (bVar1 != *pbVar9) {
LAB_0042e702:
              iVar6 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
              goto LAB_0042e707;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar8[1];
            bVar10 = bVar1 < pbVar9[1];
            if (bVar1 != pbVar9[1]) goto LAB_0042e702;
            pbVar8 = pbVar8 + 2;
            pbVar9 = pbVar9 + 2;
          } while (bVar1 != 0);
          iVar6 = 0;
LAB_0042e707:
          if (iVar6 == 0) {
            local_18 = 1;
          }
          if (*pbVar7 != 0) {
            pbVar8 = &DAT_0052ed4f;
            do {
              bVar1 = *pbVar7;
              bVar10 = bVar1 < *pbVar8;
              if (bVar1 != *pbVar8) {
LAB_0042e73c:
                iVar6 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                goto LAB_0042e741;
              }
              if (bVar1 == 0) break;
              bVar1 = pbVar7[1];
              bVar10 = bVar1 < pbVar8[1];
              if (bVar1 != pbVar8[1]) goto LAB_0042e73c;
              pbVar7 = pbVar7 + 2;
              pbVar8 = pbVar8 + 2;
            } while (bVar1 != 0);
            iVar6 = 0;
LAB_0042e741:
            if (iVar6 == 0) {
              local_14 = 1;
            }
          }
        }
        sVar3 = sVar3 + 1;
      } while (sVar3 < 4);
      pbVar7 = &DAT_0053d728 + iVar4;
      pbVar8 = &DAT_004f35e4;
      do {
        bVar1 = *pbVar7;
        bVar10 = bVar1 < *pbVar8;
        if (bVar1 != *pbVar8) {
LAB_0042e783:
          iVar6 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
          goto LAB_0042e788;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar7[1];
        bVar10 = bVar1 < pbVar8[1];
        if (bVar1 != pbVar8[1]) goto LAB_0042e783;
        pbVar7 = pbVar7 + 2;
        pbVar8 = pbVar8 + 2;
      } while (bVar1 != 0);
      iVar6 = 0;
LAB_0042e788:
      if (iVar6 == 0) {
        (&DAT_0053d756)[iVar4] = 4;
      }
      else if (local_18 == 0) {
LAB_0042e7b9:
        (&DAT_0053d756)[iVar4] = 2;
        if (local_14 == 0) {
          (&DAT_0053d756)[iVar4] = 0;
        }
      }
      else if (local_14 == 0) {
        if (local_18 == 0) goto LAB_0042e7b9;
        (&DAT_0053d756)[iVar4] = 1;
      }
      else {
        (&DAT_0053d756)[iVar4] = 3;
      }
      if (param_4 == '\0') {
        cVar2 = loadAHeroPicture(param_1,param_2);
        if (cVar2 == '\0') goto LAB_0042e664;
      }
      local_8 = 0xffffffff;
      compiler_unwind_loadAHero_xcFile_dtor_state0();
      uVar5 = 1;
      goto LAB_0042e672;
    }
  }
LAB_0042e664:
  local_8 = 0xffffffff;
  compiler_unwind_loadAHero_xcFile_dtor_state0();
  uVar5 = 0;
LAB_0042e672:
  *unaff_FS_OFFSET = local_10;
  return uVar5;
}

/* 0042e80b | compiler_unwind_loadAHero_xcFile_dtor_state0 | decompiled */
void compiler_unwind_loadAHero_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 0042e820 | loadAHeroPicture | decompiled */
undefined4 loadAHeroPicture(short param_1,short param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  
  iVar3 = (int)param_2 + param_1 * 4;
  sVar1 = param_2 * 2 + 0x10;
  xSetBmapName(0x2e,&DAT_0053d711 + iVar3 * 0x564,4);
  iVar2 = xLoadPic(0x2e);
  if (iVar2 == 0) {
    return 0;
  }
  iVar2 = param_1 + 0x2f;
  xLoadPic(iVar2);
  sVar4 = param_2 * 2 + 0x11;
  xBlit(0x2e,1,0xa1,0x30,0x30,iVar2,(sVar1 % 0xc) * 0x30,(sVar1 / 0xc) * 0x30);
  xSetBmapName(0x2e,iVar3 * 0x564 + 0x53d71a,4);
  iVar3 = xLoadPic(0x2e);
  if (iVar3 == 0) {
    return 0;
  }
  xLoadPic(iVar2);
  xBlit(0x2e,1,0xa1,0x30,0x30,iVar2,(sVar4 % 0xc) * 0x30,(sVar4 / 0xc) * 0x30);
  return 1;
}

/* 0042e940 | loadCityData | decompiled */
int loadCityData(void)

{
  char *_Str1;
  char cVar1;
  int iVar2;
  uint uVar3;
  short sVar4;
  undefined4 *unaff_FS_OFFSET;
  char local_64 [80];
  int local_14;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_0042ea39;
  *unaff_FS_OFFSET = &local_10;
  sVar4 = 0;
  xcFile_ctor_void();
  local_8 = 0;
  do {
    _Str1 = &DAT_00557484 + sVar4 * 9;
    if (*_Str1 != '\0') {
      iVar2 = _stricmp(_Str1,&DAT_004f2240);
      if (iVar2 != 0) {
        sprintf(local_64,s__s_CIT_004f35f8,_Str1);
        iVar2 = xcFile_xOpen_char_Ptr_short_long(local_64,1,3);
        if (iVar2 == 0) {
          local_8 = 0xffffffff;
          compiler_unwind_loadCityData_xcFile_dtor_state0();
          local_14 = 0;
          goto LAB_0042ea08;
        }
        uVar3 = xcFile_xRead(&DAT_00530162 + sVar4 * 0x50,0x50);
        if (uVar3 < 0x50) {
          local_8 = 0xffffffff;
          compiler_unwind_loadCityData_xcFile_dtor_state0();
          local_14 = 0;
          goto LAB_0042ea08;
        }
        xcFile_xClose();
      }
    }
    sVar4 = sVar4 + 1;
  } while (sVar4 < 4);
  cVar1 = loadCityPictures();
  local_8 = 0xffffffff;
  local_14 = (int)cVar1;
  compiler_unwind_loadCityData_xcFile_dtor_state0();
LAB_0042ea08:
  *unaff_FS_OFFSET = local_10;
  return local_14;
}

/* 0042ea43 | compiler_unwind_loadCityData_xcFile_dtor_state0 | decompiled */
void compiler_unwind_loadCityData_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 0042ea50 | loadCityPictures | decompiled */
undefined4 loadCityPictures(void)

{
  int iVar1;
  short sVar2;
  
  sVar2 = 0;
  do {
    iVar1 = sVar2 + 0x29;
    xUnloadPic(iVar1);
    if ((&DAT_00557484)[sVar2 * 9] != '\0') {
      xSetBmapName(iVar1,&DAT_00557484 + sVar2 * 9,3);
      xLoadPic(iVar1);
    }
    sVar2 = sVar2 + 1;
  } while (sVar2 < 4);
  return 1;
}

/* 0042eaa0 | loadRuins | decompiled */
int loadRuins(void)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  short sVar5;
  undefined4 *unaff_FS_OFFSET;
  char local_64 [80];
  int local_14;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_0042eb80;
  *unaff_FS_OFFSET = &local_10;
  sVar5 = 0;
  xcFile_ctor_void();
  local_8 = 0;
  do {
    pcVar1 = &DAT_005530dc + sVar5 * 10;
    if (*pcVar1 != '\0') {
      sprintf(local_64,s__s_RUI_004f3600,pcVar1);
      iVar3 = xcFile_xOpen_char_Ptr_short_long(local_64,1,10);
      if (iVar3 == 0) {
        local_8 = 0xffffffff;
        compiler_unwind_loadRuins_xcFile_dtor_state0();
        local_14 = 0;
        goto LAB_0042eb4f;
      }
      uVar4 = xcFile_xRead(pcVar1,10);
      if (uVar4 < 10) {
        local_8 = 0xffffffff;
        compiler_unwind_loadRuins_xcFile_dtor_state0();
        local_14 = 0;
        goto LAB_0042eb4f;
      }
      xcFile_xClose();
    }
    sVar5 = sVar5 + 1;
  } while (sVar5 < 8);
  cVar2 = loadRuinPictures();
  local_8 = 0xffffffff;
  local_14 = (int)cVar2;
  compiler_unwind_loadRuins_xcFile_dtor_state0();
LAB_0042eb4f:
  *unaff_FS_OFFSET = local_10;
  return local_14;
}

/* 0042eb8a | compiler_unwind_loadRuins_xcFile_dtor_state0 | decompiled */
void compiler_unwind_loadRuins_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 0042eba0 | loadRuinPictures | decompiled */
undefined4 loadRuinPictures(void)

{
  int iVar1;
  short sVar2;
  
  sVar2 = 0;
  xUnloadPic(0x4f);
  xLoadPic(0x4f);
  do {
    if ((&DAT_005530dc)[sVar2 * 10] != '\0') {
      xSetBmapName(0x51,&DAT_005530dc + sVar2 * 10,10);
      xLoadPic(0x51);
      iVar1 = sVar2 * 0x57 + 1;
      xBlit(0x51,1,1,0x56,0x58,0x4f,iVar1,1);
      xBlit(0x51,0x58,1,0x56,0x58,0x4f,iVar1,0x5a);
      xBlit(0x51,0xaf,1,0x56,0x58,0x4f,iVar1,0xb3);
    }
    sVar2 = sVar2 + 1;
  } while (sVar2 < 8);
  return 1;
}

/* 0042ec50 | load_initRuins | decompiled */
undefined4 load_initRuins(void)

{
  char cVar1;
  byte bVar2;
  short sVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  byte *pbVar7;
  int iVar8;
  uint uVar9;
  short sVar10;
  byte *pbVar11;
  char *pcVar12;
  char *pcVar13;
  undefined4 *unaff_FS_OFFSET;
  bool bVar14;
  byte local_d8 [16];
  char local_c8 [128];
  undefined1 local_48;
  short local_46;
  undefined2 local_44;
  undefined2 local_42;
  short local_16;
  short local_14;
  char local_11;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_0042ee96;
  *unaff_FS_OFFSET = &local_10;
  xcFile_ctor_void();
  local_8 = 0;
  DAT_00550cea = 0;
  iVar4 = xcFile_xOpen_char_Ptr_short_long(s_RUIN_DAT_004f3608,1,1);
  if (iVar4 != 0) {
    uVar6 = xcFile_xRead(&local_16,2);
    if (uVar6 < 2) {
      local_8 = 0xffffffff;
      compiler_unwind_load_initRuins_xcFile_dtor_state0();
      uVar5 = 0;
      goto LAB_0042ecb0;
    }
    sVar10 = 0;
    local_14 = 0;
    if (0 < local_16) {
      do {
        uVar6 = xcFile_xRead(local_d8,0xc0);
        if (uVar6 < 0xc0) {
          local_8 = 0xffffffff;
          compiler_unwind_load_initRuins_xcFile_dtor_state0();
          uVar5 = 0;
          goto LAB_0042ecb0;
        }
        if ((99 < local_46) || (sVar3 = xDice(1,100,0), sVar3 <= local_46)) {
          sVar3 = 0;
          local_11 = '\0';
          if (0 < sVar10) {
            do {
              pbVar11 = local_d8;
              pbVar7 = &DAT_00550cf0 + sVar3 * 0xb8;
              do {
                bVar2 = *pbVar7;
                bVar14 = bVar2 < *pbVar11;
                if (bVar2 != *pbVar11) {
LAB_0042ed7c:
                  iVar4 = (1 - (uint)bVar14) - (uint)(bVar14 != 0);
                  goto LAB_0042ed81;
                }
                if (bVar2 == 0) break;
                bVar2 = pbVar7[1];
                bVar14 = bVar2 < pbVar11[1];
                if (bVar2 != pbVar11[1]) goto LAB_0042ed7c;
                pbVar7 = pbVar7 + 2;
                pbVar11 = pbVar11 + 2;
              } while (bVar2 != 0);
              iVar4 = 0;
LAB_0042ed81:
              if (iVar4 == 0) {
                local_11 = '\x01';
                break;
              }
              sVar3 = sVar3 + 1;
            } while (sVar3 < sVar10);
          }
          if (local_11 == '\0') {
            iVar8 = (int)sVar10;
            iVar4 = iVar8 * 0xb8;
            uVar6 = 0xffffffff;
            pbVar11 = local_d8;
            do {
              pbVar7 = pbVar11;
              if (uVar6 == 0) break;
              uVar6 = uVar6 - 1;
              pbVar7 = pbVar11 + 1;
              bVar2 = *pbVar11;
              pbVar11 = pbVar7;
            } while (bVar2 != 0);
            uVar6 = ~uVar6;
            pbVar11 = pbVar7 + -uVar6;
            pbVar7 = &DAT_00550cf0 + iVar4;
            for (uVar9 = uVar6 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
              *(undefined4 *)pbVar7 = *(undefined4 *)pbVar11;
              pbVar11 = pbVar11 + 4;
              pbVar7 = pbVar7 + 4;
            }
            for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
              *pbVar7 = *pbVar11;
              pbVar11 = pbVar11 + 1;
              pbVar7 = pbVar7 + 1;
            }
            uVar6 = 0xffffffff;
            pcVar12 = local_c8;
            do {
              pcVar13 = pcVar12;
              if (uVar6 == 0) break;
              uVar6 = uVar6 - 1;
              pcVar13 = pcVar12 + 1;
              cVar1 = *pcVar12;
              pcVar12 = pcVar13;
            } while (cVar1 != '\0');
            uVar6 = ~uVar6;
            pcVar12 = pcVar13 + -uVar6;
            pcVar13 = (char *)(&DAT_00550d00 + iVar8 * 0x2e);
            for (uVar9 = uVar6 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
              *(undefined4 *)pcVar13 = *(undefined4 *)pcVar12;
              pcVar12 = pcVar12 + 4;
              pcVar13 = pcVar13 + 4;
            }
            for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
              *pcVar13 = *pcVar12;
              pcVar12 = pcVar12 + 1;
              pcVar13 = pcVar13 + 1;
            }
            (&DAT_00550cec)[iVar8 * 0x5c] = local_44;
            (&DAT_00550cee)[iVar8 * 0x5c] = local_42;
            (&DAT_00550d80)[iVar4] = local_48;
            (&DAT_00550d81)[iVar4] = 0;
            (&DAT_00550d82)[iVar4] = 0;
            (&DAT_00550d84)[iVar8 * 0x5c] = 0xffff;
            (&DAT_00550d86)[iVar4] = 0;
            (&DAT_00550d87)[iVar4] = 0xff;
            (&DAT_00550d88)[iVar4] = 0;
            sVar10 = sVar10 + 1;
            (&DAT_00550da2)[iVar8 * 0x5c] = local_14;
          }
        }
        local_14 = local_14 + 1;
      } while (local_14 < local_16);
    }
    DAT_00550cea = sVar10;
    xcFile_xClose();
  }
  local_8 = 0xffffffff;
  compiler_unwind_load_initRuins_xcFile_dtor_state0();
  uVar5 = 1;
LAB_0042ecb0:
  *unaff_FS_OFFSET = local_10;
  return uVar5;
}

/* 0042eea0 | compiler_unwind_load_initRuins_xcFile_dtor_state0 | decompiled */
void compiler_unwind_load_initRuins_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 0042eeb0 | loadSites | decompiled */
int loadSites(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  short sVar4;
  undefined4 *unaff_FS_OFFSET;
  char local_64 [80];
  int local_14;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_0042ef9e;
  *unaff_FS_OFFSET = &local_10;
  sVar4 = 0;
  xcFile_ctor_void();
  local_8 = 0;
  do {
    if ((&DAT_00554e8a)[sVar4 * 0x2e] != '\0') {
      sprintf(local_64,s__s_SIT_004f3614,&DAT_00554e8a + sVar4 * 0x2e);
      iVar2 = xcFile_xOpen_char_Ptr_short_long(local_64,1,0xb);
      if (iVar2 == 0) {
        local_8 = 0xffffffff;
        compiler_unwind_loadSites_xcFile_dtor_state0();
        local_14 = 0;
        goto LAB_0042ef6d;
      }
      uVar3 = xcFile_xRead(&DAT_00554e7a + sVar4 * 0x2e,0x2e);
      if (uVar3 < 0x2e) {
        local_8 = 0xffffffff;
        compiler_unwind_loadSites_xcFile_dtor_state0();
        local_14 = 0;
        goto LAB_0042ef6d;
      }
      xcFile_xClose();
    }
    sVar4 = sVar4 + 1;
  } while (sVar4 < 8);
  cVar1 = loadSitePictures();
  local_8 = 0xffffffff;
  local_14 = (int)cVar1;
  compiler_unwind_loadSites_xcFile_dtor_state0();
LAB_0042ef6d:
  *unaff_FS_OFFSET = local_10;
  return local_14;
}

/* 0042efa8 | compiler_unwind_loadSites_xcFile_dtor_state0 | decompiled */
void compiler_unwind_loadSites_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 0042efc0 | loadSitePictures | decompiled */
undefined4 loadSitePictures(void)

{
  int iVar1;
  short sVar2;
  
  sVar2 = 0;
  xUnloadPic(0x50);
  xLoadPic(0x50);
  do {
    if ((&DAT_00554e8a)[sVar2 * 0x2e] != '\0') {
      iVar1 = sVar2 * 0x30;
      xSetBmapName(0x52,&DAT_00554e8a + sVar2 * 0x2e,0xb);
      xLoadPic(0x52);
      xBlit(0x52,0,0,0x30,0xc0,0x50,iVar1,0);
      xBlit(0x52,0x30,0,0x30,0xc0,0x50,iVar1,0xc0);
    }
    sVar2 = sVar2 + 1;
  } while (sVar2 < 8);
  return 1;
}

/* 0042f050 | initSites | decompiled */
undefined4 initSites(void)

{
  char cVar1;
  byte bVar2;
  short sVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  byte *pbVar7;
  int iVar8;
  uint uVar9;
  short sVar10;
  byte *pbVar11;
  char *pcVar12;
  char *pcVar13;
  undefined4 *unaff_FS_OFFSET;
  bool bVar14;
  byte local_b0 [16];
  char local_a0 [128];
  undefined1 local_20;
  short local_1e;
  undefined2 local_1c;
  undefined2 local_1a;
  undefined1 local_18;
  short local_16;
  short local_14;
  char local_11;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_0042f261;
  *unaff_FS_OFFSET = &local_10;
  xcFile_ctor_void();
  local_8 = 0;
  DAT_0055312c = 0;
  iVar4 = xcFile_xOpen_char_Ptr_short_long(s_SITE_DAT_004f361c,1,1);
  if (iVar4 != 0) {
    uVar6 = xcFile_xRead(&local_14,2);
    if (uVar6 < 2) {
      local_8 = 0xffffffff;
      compiler_unwind_initSites_xcFile_dtor_state0();
      uVar5 = 0;
      goto LAB_0042f0b0;
    }
    sVar10 = 0;
    local_16 = 0;
    if (0 < local_14) {
      do {
        uVar6 = xcFile_xRead(local_b0,0x9a);
        if (uVar6 < 0x9a) {
          local_8 = 0xffffffff;
          compiler_unwind_initSites_xcFile_dtor_state0();
          uVar5 = 0;
          goto LAB_0042f0b0;
        }
        if ((99 < local_1e) || (sVar3 = xDice(1,100,0), sVar3 <= local_1e)) {
          sVar3 = 0;
          local_11 = '\0';
          if (0 < sVar10) {
            do {
              pbVar11 = local_b0;
              pbVar7 = &DAT_00553132 + sVar3 * 0x96;
              do {
                bVar2 = *pbVar7;
                bVar14 = bVar2 < *pbVar11;
                if (bVar2 != *pbVar11) {
LAB_0042f17b:
                  iVar4 = (1 - (uint)bVar14) - (uint)(bVar14 != 0);
                  goto LAB_0042f180;
                }
                if (bVar2 == 0) break;
                bVar2 = pbVar7[1];
                bVar14 = bVar2 < pbVar11[1];
                if (bVar2 != pbVar11[1]) goto LAB_0042f17b;
                pbVar7 = pbVar7 + 2;
                pbVar11 = pbVar11 + 2;
              } while (bVar2 != 0);
              iVar4 = 0;
LAB_0042f180:
              if (iVar4 == 0) {
                local_11 = '\x01';
                break;
              }
              sVar3 = sVar3 + 1;
            } while (sVar3 < sVar10);
          }
          if (local_11 == '\0') {
            iVar8 = (int)sVar10;
            iVar4 = iVar8 * 0x96;
            uVar6 = 0xffffffff;
            pbVar11 = local_b0;
            do {
              pbVar7 = pbVar11;
              if (uVar6 == 0) break;
              uVar6 = uVar6 - 1;
              pbVar7 = pbVar11 + 1;
              bVar2 = *pbVar11;
              pbVar11 = pbVar7;
            } while (bVar2 != 0);
            uVar6 = ~uVar6;
            pbVar11 = pbVar7 + -uVar6;
            pbVar7 = &DAT_00553132 + iVar4;
            for (uVar9 = uVar6 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
              *(undefined4 *)pbVar7 = *(undefined4 *)pbVar11;
              pbVar11 = pbVar11 + 4;
              pbVar7 = pbVar7 + 4;
            }
            for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
              *pbVar7 = *pbVar11;
              pbVar11 = pbVar11 + 1;
              pbVar7 = pbVar7 + 1;
            }
            uVar6 = 0xffffffff;
            pcVar12 = local_a0;
            do {
              pcVar13 = pcVar12;
              if (uVar6 == 0) break;
              uVar6 = uVar6 - 1;
              pcVar13 = pcVar12 + 1;
              cVar1 = *pcVar12;
              pcVar12 = pcVar13;
            } while (cVar1 != '\0');
            uVar6 = ~uVar6;
            pcVar12 = pcVar13 + -uVar6;
            pcVar13 = (char *)((int)&DAT_00553142 + iVar4);
            for (uVar9 = uVar6 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
              *(undefined4 *)pcVar13 = *(undefined4 *)pcVar12;
              pcVar12 = pcVar12 + 4;
              pcVar13 = pcVar13 + 4;
            }
            for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
              *pcVar13 = *pcVar12;
              pcVar12 = pcVar12 + 1;
              pcVar13 = pcVar13 + 1;
            }
            sVar10 = sVar10 + 1;
            (&DAT_0055312e)[iVar8 * 0x4b] = local_1c;
            (&DAT_00553130)[iVar8 * 0x4b] = local_1a;
            (&DAT_005531c2)[iVar4] = local_20;
            (&DAT_005531c3)[iVar4] = local_18;
          }
        }
        local_16 = local_16 + 1;
      } while (local_16 < local_14);
    }
    DAT_0055312c = sVar10;
    xcFile_xClose();
  }
  local_8 = 0xffffffff;
  compiler_unwind_initSites_xcFile_dtor_state0();
  uVar5 = 1;
LAB_0042f0b0:
  *unaff_FS_OFFSET = local_10;
  return uVar5;
}

/* 0042f26b | compiler_unwind_initSites_xcFile_dtor_state0 | decompiled */
void compiler_unwind_initSites_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 0042f280 | loadCities | decompiled */
undefined4 loadCities(char param_1)

{
  char cVar1;
  byte bVar2;
  bool bVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  byte *pbVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  char *pcVar13;
  int iVar14;
  byte *pbVar15;
  char *pcVar16;
  undefined4 *unaff_FS_OFFSET;
  bool bVar17;
  char local_420 [256];
  char local_320 [256];
  char local_220 [272];
  byte local_110 [32];
  char local_f0 [128];
  short local_70;
  undefined2 local_6e;
  undefined2 local_6c;
  undefined1 local_6a;
  undefined1 local_69;
  undefined1 local_68;
  undefined1 local_67;
  undefined1 local_66 [36];
  undefined1 local_42;
  short local_40 [21];
  undefined4 local_16;
  short local_12;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_0042f670;
  *unaff_FS_OFFSET = &local_10;
  xcFile_ctor_void();
  local_8 = 0;
  if ((((DAT_00534808._1_1_ & 0x38) != 0x18) || ((DAT_00534808._1_1_ & 0x40) == 0)) ||
     (param_1 != '\0')) {
    iVar6 = xcFile_xOpen_char_Ptr_short_long(s_CITY_DAT_004f3634,1,1);
    if ((iVar6 == 0) || (uVar8 = xcFile_xRead(&local_12,2), uVar8 < 2)) {
LAB_0042f2e9:
      local_8 = 0xffffffff;
      compiler_unwind_loadCities_xcFile_dtor_state0();
      uVar7 = 0;
      goto LAB_0042f2f7;
    }
    local_16 = 0;
    if (0 < local_12) {
      do {
        uVar8 = xcFile_xRead(local_110,0xd0);
        if (uVar8 < 0xd0) goto LAB_0042f2e9;
        if ((99 < local_70) || (sVar4 = xDice(1,100,0), sVar4 <= local_70)) {
          sVar4 = 0;
          bVar3 = false;
          if (0 < (short)local_16) {
            do {
              pbVar15 = local_110;
              pbVar9 = &DAT_005302a8 + sVar4 * 0xde;
              do {
                bVar2 = *pbVar9;
                bVar17 = bVar2 < *pbVar15;
                if (bVar2 != *pbVar15) {
LAB_0042f3b3:
                  iVar6 = (1 - (uint)bVar17) - (uint)(bVar17 != 0);
                  goto LAB_0042f3b8;
                }
                if (bVar2 == 0) break;
                bVar2 = pbVar9[1];
                bVar17 = bVar2 < pbVar15[1];
                if (bVar2 != pbVar15[1]) goto LAB_0042f3b3;
                pbVar9 = pbVar9 + 2;
                pbVar15 = pbVar15 + 2;
              } while (bVar2 != 0);
              iVar6 = 0;
LAB_0042f3b8:
              if (iVar6 == 0) {
                bVar3 = true;
                break;
              }
              sVar4 = sVar4 + 1;
            } while (sVar4 < (short)local_16);
          }
          if (!bVar3) {
            iVar10 = (int)(short)local_16;
            uVar8 = 0xffffffff;
            iVar6 = iVar10 * 0xde;
            pbVar15 = local_110;
            do {
              pbVar9 = pbVar15;
              if (uVar8 == 0) break;
              uVar8 = uVar8 - 1;
              pbVar9 = pbVar15 + 1;
              bVar2 = *pbVar15;
              pbVar15 = pbVar9;
            } while (bVar2 != 0);
            uVar8 = ~uVar8;
            pbVar15 = pbVar9 + -uVar8;
            pbVar9 = &DAT_005302a8 + iVar6;
            for (uVar11 = uVar8 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
              *(undefined4 *)pbVar9 = *(undefined4 *)pbVar15;
              pbVar15 = pbVar15 + 4;
              pbVar9 = pbVar9 + 4;
            }
            for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
              *pbVar9 = *pbVar15;
              pbVar15 = pbVar15 + 1;
              pbVar9 = pbVar9 + 1;
            }
            uVar8 = 0xffffffff;
            pcVar13 = local_f0;
            do {
              pcVar16 = pcVar13;
              if (uVar8 == 0) break;
              uVar8 = uVar8 - 1;
              pcVar16 = pcVar13 + 1;
              cVar1 = *pcVar13;
              pcVar13 = pcVar16;
            } while (cVar1 != '\0');
            uVar8 = ~uVar8;
            pcVar13 = pcVar16 + -uVar8;
            pcVar16 = &DAT_005302c8 + iVar6;
            for (uVar11 = uVar8 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
              *(undefined4 *)pcVar16 = *(undefined4 *)pcVar13;
              pcVar13 = pcVar13 + 4;
              pcVar16 = pcVar16 + 4;
            }
            for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
              *pcVar16 = *pcVar13;
              pcVar13 = pcVar13 + 1;
              pcVar16 = pcVar16 + 1;
            }
            (&DAT_005302a4)[iVar10 * 0x6f] = local_6e;
            (&DAT_005302a6)[iVar10 * 0x6f] = local_6c;
            (&DAT_00530348)[iVar6] = local_6a;
            (&DAT_0053034b)[iVar6] = local_69;
            (&DAT_0053034c)[iVar6] = local_68;
            (&DAT_0053034d)[iVar6] = local_67;
            (&DAT_00530349)[iVar6] = 8;
            (&DAT_0053037c)[iVar6] = 0;
            (&DAT_0053037b)[iVar6] = 0;
            (&DAT_0053037e)[iVar6] = 0xff;
            (&DAT_0053037d)[iVar6] = 1;
            (&DAT_0053034a)[iVar6] = local_42;
            (&DAT_0053037f)[iVar6] = 0;
            (&DAT_00530380)[iVar6] = 0;
            sVar4 = 0;
            do {
              iVar10 = (int)sVar4;
              sVar4 = sVar4 + 1;
              codeCopy(&DAT_0053034e + iVar10 * 9 + iVar6,local_66 + iVar10 * 9);
            } while (sVar4 < 4);
            setCityProdForSide(local_16,8);
            local_16 = CONCAT22(local_16._2_2_,(short)local_16 + 1);
          }
        }
        sVar4 = local_16._2_2_ + 1;
        local_16 = CONCAT22(sVar4,(short)local_16);
      } while (sVar4 < local_12);
    }
    DAT_005302a2 = (short)local_16;
    xcFile_xClose();
  }
  sVar4 = 0;
  iVar6 = 0;
  if (0 < DAT_004fc27a) {
    do {
      sVar5 = 0;
      if (0 < DAT_004fc278) {
        do {
          if ((&DAT_004fc2d2)[sVar5 * 10 + (sVar4 * 10 << (DAT_004fc27e & 0x1f))] == '\0') {
            iVar6 = iVar6 + 1;
          }
          sVar5 = sVar5 + 1;
        } while (sVar5 < DAT_004fc278);
      }
      sVar4 = sVar4 + 1;
    } while (sVar4 < DAT_004fc27a);
  }
  uVar8 = 0xffffffff;
  pcVar13 = local_220;
  do {
    pcVar16 = pcVar13;
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    pcVar16 = pcVar13 + 1;
    cVar1 = *pcVar13;
    pcVar13 = pcVar16;
  } while (cVar1 != '\0');
  uVar8 = ~uVar8;
  pcVar13 = pcVar16 + -uVar8;
  pcVar16 = local_320;
  for (uVar11 = uVar8 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
    *(undefined4 *)pcVar16 = *(undefined4 *)pcVar13;
    pcVar13 = pcVar13 + 4;
    pcVar16 = pcVar16 + 4;
  }
  for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
    *pcVar16 = *pcVar13;
    pcVar13 = pcVar13 + 1;
    pcVar16 = pcVar16 + 1;
  }
  iVar10 = -1;
  pcVar13 = local_320;
  do {
    if (iVar10 == 0) break;
    iVar10 = iVar10 + -1;
    cVar1 = *pcVar13;
    pcVar13 = pcVar13 + 1;
  } while (cVar1 != '\0');
  for (sVar4 = ~(ushort)iVar10 - 2; 0 < sVar4; sVar4 = sVar4 + -1) {
    if (local_320[sVar4] == '\\') {
      local_320[sVar4] = '\0';
      break;
    }
  }
  sprintf(local_420,s__s_AREA_DAT_004f3628,local_320);
  iVar14 = (int)DAT_004fc27a;
  iVar12 = (int)DAT_004fc278;
  iVar10 = xFileExists(local_420);
  if ((iVar10 == 0) || ((DAT_00558bec == '\0' && (0x21 < (iVar6 * 100) / (iVar14 * iVar12))))) {
    sVar4 = 0;
    do {
      iVar6 = (int)sVar4;
      sVar4 = sVar4 + 1;
      local_40[iVar6] = 0;
    } while (sVar4 < 0x16);
    local_40[0] = 3;
    local_40[1] = 1;
    local_40[2] = 3;
    local_40[3] = 3;
    setupRandomAreas(local_320,local_40);
  }
  local_8 = 0xffffffff;
  compiler_unwind_loadCities_xcFile_dtor_state0();
  uVar7 = 1;
LAB_0042f2f7:
  *unaff_FS_OFFSET = local_10;
  return uVar7;
}

/* 0042f67a | compiler_unwind_loadCities_xcFile_dtor_state0 | decompiled */
void compiler_unwind_loadCities_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 0042f690 | codeCopy | decompiled */
void codeCopy(int param_1,int param_2)

{
  char *pcVar1;
  bool bVar2;
  short sVar3;
  
  bVar2 = false;
  sVar3 = 0;
  do {
    if (bVar2) {
      *(undefined1 *)(sVar3 + param_1) = 0;
    }
    else {
      pcVar1 = (char *)(sVar3 + param_2);
      *(char *)(sVar3 + param_1) = *pcVar1;
      if (*pcVar1 == '\0') {
        bVar2 = true;
      }
    }
    sVar3 = sVar3 + 1;
  } while (sVar3 < 9);
  return;
}

/* 0042f6d0 | initCities | decompiled */
undefined4 initCities(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  bool bVar3;
  undefined *puVar4;
  undefined1 uVar5;
  byte bVar6;
  short sVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  short sVar12;
  ushort uVar13;
  uint unaff_ESI;
  uint uVar14;
  undefined4 *unaff_FS_OFFSET;
  char acStackY_480b8 [294292];
  char acStack_30c [560];
  short local_dc;
  short local_da;
  undefined1 local_d8 [32];
  char local_b8 [36];
  short local_94 [8];
  short local_84;
  short local_82;
  undefined1 local_80 [32];
  undefined1 local_60 [36];
  ushort local_3c [8];
  short asStack_2c [6];
  undefined4 local_20;
  short local_1c;
  char cStack_1a;
  char cStack_19;
  undefined2 uStack_18;
  short local_16;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00430109;
  *unaff_FS_OFFSET = &local_10;
  xcFile_ctor_void();
  local_8 = 0;
  uVar5 = getChosenCapitols(local_94);
  local_14 = CONCAT13(uVar5,(undefined3)local_14);
  iVar8 = xcFile_xOpen_char_Ptr_short_long(s_CITY_INI_004f3640,1,1);
  if ((iVar8 != 0) || (local_14._3_1_ != '\0')) {
    sVar12 = 0;
    do {
      iVar8 = (int)sVar12;
      sVar12 = sVar12 + 1;
      asStack_2c[iVar8] = -1;
    } while (sVar12 < 8);
    if (local_14._3_1_ == '\0') {
      uVar14 = xcFile_xRead(&local_16,2);
      if (1 < uVar14) {
        local_14 = local_14 & 0xffff0000;
        if (0 < local_16) {
          do {
            cStack_19 = '\x01';
            uVar14 = xcFile_xRead(&local_84,0x48);
            if (uVar14 < 0x48) goto LAB_0042f817;
            iVar8 = (int)local_82;
            if (((&DAT_0052efa8)[iVar8 * 0x1f8] != '\0') && ((&DAT_0052efa9)[iVar8 * 0x1f8] != '\0')
               ) {
              if (((DAT_00534808._1_1_ & 0x38) == 0x18) && ((&DAT_00534815)[iVar8] != '\0')) {
                cStack_19 = '\0';
              }
              if (asStack_2c[iVar8] < 0) {
                sVar12 = getCityIndex(local_80);
                sVar7 = 0;
                bVar3 = false;
                do {
                  if (asStack_2c[sVar7] == sVar12) {
                    bVar3 = true;
                    break;
                  }
                  sVar7 = sVar7 + 1;
                } while (sVar7 < 8);
                if ((!bVar3) && ((99 < local_84 || (sVar7 = xDice(1,100,0), sVar7 <= local_84)))) {
                  if (cStack_19 != '\0') {
                    asStack_2c[iVar8] = sVar12;
                    sVar7 = 0;
                    do {
                      iVar11 = (int)sVar7;
                      sVar7 = sVar7 + 1;
                      codeCopy(acStack_30c + (iVar11 + iVar8 * 4) * 9,local_60 + iVar11 * 9);
                    } while (sVar7 < 4);
                  }
                  uVar1 = (&DAT_005302a4)[sVar12 * 0x6f];
                  uVar2 = (&DAT_005302a6)[sVar12 * 0x6f];
                  (&DAT_004fc290)[iVar8 * 2] = uVar1;
                  (&DAT_004fc292)[iVar8 * 2] = uVar2;
                  (&DAT_004fc2b0)[iVar8 * 2] = uVar1;
                  (&DAT_004fc2b2)[iVar8 * 2] = uVar2;
                }
              }
            }
            sVar12 = (short)local_14 + 1;
            local_14 = CONCAT22(local_14._2_2_,sVar12);
          } while (sVar12 < local_16);
        }
        goto LAB_0042f979;
      }
    }
    else {
      sVar12 = 0;
      DAT_004fc270 = 0x1010101;
      DAT_004fc274 = 0x1010101;
      do {
        iVar8 = (int)sVar12;
        sVar12 = sVar12 + 1;
        sVar7 = local_94[iVar8];
        asStack_2c[iVar8] = sVar7;
        uVar1 = (&DAT_005302a6)[sVar7 * 0x6f];
        (&DAT_004fc2b0)[iVar8 * 2] = (&DAT_005302a4)[sVar7 * 0x6f];
        (&DAT_004fc2b2)[iVar8 * 2] = uVar1;
      } while (sVar12 < 8);
      uVar14 = xcFile_xRead(&local_16,2);
      if (1 < uVar14) {
        local_14 = local_14 & 0xffff0000;
        if (0 < local_16) {
          do {
            cStack_19 = '\x01';
            uVar14 = xcFile_xRead(&local_84,0x48);
            if (uVar14 < 0x48) goto LAB_0042f817;
            iVar8 = (int)local_82;
            if (((&DAT_0052efa8)[iVar8 * 0x1f8] != '\0') && ((&DAT_0052efa9)[iVar8 * 0x1f8] != '\0')
               ) {
              if (((DAT_00534808._1_1_ & 0x38) == 0x18) && ((&DAT_00534815)[iVar8] != '\0')) {
                cStack_19 = '\0';
              }
              if (asStack_2c[iVar8] < 0) {
                sVar12 = getCityIndex(local_80);
                sVar7 = 0;
                bVar3 = false;
                do {
                  if (asStack_2c[sVar7] == sVar12) {
                    bVar3 = true;
                    break;
                  }
                  sVar7 = sVar7 + 1;
                } while (sVar7 < 8);
                if ((!bVar3) && ((99 < local_84 || (sVar7 = xDice(1,100,0), sVar7 <= local_84)))) {
                  if (cStack_19 != '\0') {
                    asStack_2c[iVar8] = sVar12;
                    sVar7 = 0;
                    do {
                      iVar11 = (int)sVar7;
                      sVar7 = sVar7 + 1;
                      codeCopy(acStack_30c + (iVar11 + iVar8 * 4) * 9,local_60 + iVar11 * 9);
                    } while (sVar7 < 4);
                  }
                  uVar1 = (&DAT_005302a6)[sVar12 * 0x6f];
                  (&DAT_004fc290)[iVar8 * 2] = (&DAT_005302a4)[sVar12 * 0x6f];
                  (&DAT_004fc292)[iVar8 * 2] = uVar1;
                }
              }
            }
            sVar12 = (short)local_14 + 1;
            local_14 = CONCAT22(local_14._2_2_,sVar12);
          } while (sVar12 < local_16);
        }
LAB_0042f979:
        local_14 = local_14 & 0xffff0000;
        do {
          uVar14 = (uint)(short)local_14;
          if (((&DAT_0052efa8)[uVar14 * 0x1f8] != '\0') && ((&DAT_0052efa9)[uVar14 * 0x1f8] != '\0')
             ) {
            if (asStack_2c[uVar14] < 0) {
              determineRandomCapitol(local_14);
              sVar12 = (&DAT_0052f09c)[uVar14 * 0xfc];
              *(undefined1 *)((int)&DAT_004fc270 + uVar14) = 1;
              uVar1 = (&DAT_005302a6)[sVar12 * 0x6f];
              (&DAT_004fc2b0)[uVar14 * 2] = (&DAT_005302a4)[sVar12 * 0x6f];
              (&DAT_004fc2b2)[uVar14 * 2] = uVar1;
            }
            else {
              sVar12 = 0;
              sVar7 = 0;
              setCapitol(local_14,*(undefined4 *)(asStack_2c + uVar14));
              do {
                if (acStack_30c[((int)sVar7 + uVar14 * 4) * 9] != '\0') {
                  codeCopy(&DAT_0053034e + sVar12 * 9 + asStack_2c[uVar14] * 0xde,
                           acStack_30c + ((int)sVar7 + uVar14 * 4) * 9);
                  sVar12 = sVar12 + 1;
                }
                sVar7 = sVar7 + 1;
              } while (sVar7 < 4);
              setCityProdForSide(*(undefined4 *)(asStack_2c + uVar14),local_14);
            }
          }
          sVar12 = (short)local_14 + 1;
          local_14 = CONCAT22(local_14._2_2_,sVar12);
        } while (sVar12 < 8);
        goto LAB_0042fc00;
      }
    }
LAB_0042f817:
    local_8 = 0xffffffff;
    compiler_unwind_initCities_xcFile_dtor_state0();
    uVar10 = 0;
    goto LAB_0042f825;
  }
  uVar14 = unaff_ESI & 0xffff0000;
  do {
    iVar8 = (short)uVar14 * 0x1f8;
    if (((&DAT_0052efa8)[iVar8] != '\0') && ((&DAT_0052efa9)[iVar8] != '\0')) {
      determineRandomCapitol(uVar14);
    }
    sVar12 = (short)uVar14 + 1;
    uVar14 = CONCAT22((short)(uVar14 >> 0x10),sVar12);
  } while (sVar12 < 8);
  if ((DAT_00534808._1_1_ & 0x38) == 0) {
    DAT_00534808._1_1_ = DAT_00534808._1_1_ & 0xd7 | 0x10;
  }
LAB_0042fc00:
  bVar6 = DAT_00534808._1_1_ & 0x38;
  if (bVar6 != 0x10) {
    if (bVar6 == 8) {
      uVar14 = 0;
      do {
        iVar8 = (int)(short)uVar14;
        if (((&DAT_0052efa8)[iVar8 * 0x1f8] == '\0') || ((&DAT_0052efa9)[iVar8 * 0x1f8] == '\0')) {
          local_3c[iVar8] = 0;
        }
        else {
          local_3c[iVar8] = DAT_005302a2;
        }
        uVar13 = (short)uVar14 + 1;
        uVar14 = (uint)uVar13;
      } while ((short)uVar13 < 8);
    }
    else {
      if (bVar6 != 0x18) {
        if (bVar6 == 0) {
          uVar9 = xcFile_xRead(&local_16,2);
          if (uVar9 < 2) {
            local_8 = 0xffffffff;
            compiler_unwind_initCities_xcFile_dtor_state0();
            uVar10 = 1;
            goto LAB_0042f825;
          }
          local_14 = local_14 & 0xffff0000;
          if (0 < local_16) {
            do {
              uVar9 = xcFile_xRead(&local_dc,0x48);
              if (uVar9 < 0x48) goto LAB_0042f817;
              local_20._2_2_ = local_da;
              sVar12 = getCityIndex(local_d8);
              cStack_1a = (char)sVar12;
              cStack_19 = (char)((ushort)sVar12 >> 8);
              if (((((&DAT_0052efa8)[local_20._2_2_ * 0x1f8] != '\0') &&
                   ((&DAT_0052efa9)[local_20._2_2_ * 0x1f8] != '\0')) &&
                  (uVar14 = sVar12 * 0xde, (&DAT_00530349)[uVar14] == '\b')) &&
                 ((99 < local_dc || (sVar12 = xDice(1,100,0), sVar12 <= local_dc)))) {
                sVar7 = 0;
                sVar12 = 0;
                setCityOwner(CONCAT22(local_1c,local_20._2_2_),
                             CONCAT22(uStack_18,CONCAT11(cStack_19,cStack_1a)));
                do {
                  if (local_b8[sVar12 * 9] != '\0') {
                    iVar8 = (int)sVar7;
                    sVar7 = sVar7 + 1;
                    codeCopy(&DAT_0053034e + iVar8 * 9 + uVar14,local_b8 + sVar12 * 9);
                  }
                  sVar12 = sVar12 + 1;
                } while (sVar12 < 4);
                setCityProdForSide(CONCAT22(uStack_18,CONCAT11(cStack_19,cStack_1a)),
                                   CONCAT22(local_1c,local_20._2_2_));
              }
              sVar12 = (short)local_14 + 1;
              local_14 = CONCAT22(local_14._2_2_,sVar12);
            } while (sVar12 < local_16);
          }
        }
        goto LAB_0042fc5a;
      }
      uVar14 = uVar14 & 0xffff0000;
      do {
        iVar8 = (int)(short)uVar14;
        if (((&DAT_0052efa8)[iVar8 * 0x1f8] == '\0') || ((&DAT_0052efa9)[iVar8 * 0x1f8] == '\0')) {
          local_3c[iVar8] = 0;
        }
        else {
          local_3c[iVar8] = (ushort)(byte)(&DAT_0053480d)[iVar8];
        }
        sVar12 = (short)uVar14 + 1;
        uVar14 = CONCAT22((short)(uVar14 >> 0x10),sVar12);
      } while (sVar12 < 8);
    }
    determineRandomCities(local_3c);
  }
LAB_0042fc5a:
  if ((DAT_00558bec != '\0') || (local_14._3_1_ != '\0')) {
    local_14 = local_14 & 0xffff0000;
    do {
      local_1c = (short)local_14;
      cStack_1a = (char)((short)local_14 >> 0xf);
      iVar8 = (short)local_14 * 0x40 - CONCAT13(cStack_1a,(int3)(short)local_14);
      local_20 = iVar8 * 8;
      cStack_19 = cStack_1a;
      if (((((&DAT_0052efa8)[local_20] != '\0') && ((&DAT_0052efa9)[local_20] != '\0')) &&
          ((&DAT_0052f08a)[iVar8 * 4] != 3)) &&
         ((((&DAT_00558f9a)[CONCAT13(cStack_1a,(int3)(short)local_14) * 0x20] != '\0' ||
           (local_14._3_1_ != '\0')) && (uVar14 = uVar14 & 0xffff0000, 0 < (short)DAT_005302a2)))) {
        do {
          sVar12 = (short)uVar14;
          iVar8 = sVar12 * 0xde;
          if ((uint)(byte)(&DAT_00530349)[sVar12 * 0xde] ==
              CONCAT13(cStack_19,CONCAT12(cStack_1a,local_1c))) {
            if (*(short *)((int)&DAT_0052f09c + local_20) == sVar12) {
              iVar11 = CONCAT13(cStack_19,CONCAT12(cStack_1a,local_1c)) * 0x10;
              (&DAT_00530348)[iVar8] = 3;
              sVar7 = xDice(1,10,0xffffffff);
              codeCopy(&DAT_0053034e + iVar8,
                       &DAT_00534918 + (*(short *)(&DAT_004f3530 + sVar7 * 2) + iVar11) * 0xfc);
              sVar7 = xDice(1,10,0xffffffff);
              codeCopy(&DAT_00530357 + iVar8,
                       &DAT_00534918 + (*(short *)(&DAT_004f3548 + sVar7 * 2) + iVar11) * 0xfc);
              sVar7 = xDice(1,10,0xffffffff);
              codeCopy(&DAT_00530360 + iVar8,
                       &DAT_00534918 + (*(short *)(&DAT_004f3560 + sVar7 * 2) + iVar11) * 0xfc);
              sVar7 = xDice(1,10,0xffffffff);
              iVar11 = *(short *)(&DAT_004f3578 + sVar7 * 2) + iVar11;
              puVar4 = &DAT_00530369;
            }
            else {
              sVar7 = xDice(1,100,0);
              if (sVar7 < 0x42) {
                sVar7 = xDice(1,10,0xffffffff);
                sVar7 = *(short *)(&DAT_004f3530 + sVar7 * 2);
              }
              else {
                sVar7 = xDice(1,10,0xffffffff);
                sVar7 = *(short *)(&DAT_004f3548 + sVar7 * 2);
              }
              puVar4 = &DAT_0053034e;
              iVar11 = (int)sVar7 + CONCAT13(cStack_19,CONCAT12(cStack_1a,local_1c)) * 0x10;
            }
            codeCopy(puVar4 + iVar8,&DAT_00534918 + iVar11 * 0xfc);
            setCityProdForSide(uVar14,local_14);
          }
          uVar14 = CONCAT22((short)(uVar14 >> 0x10),sVar12 + 1);
        } while ((short)(sVar12 + 1) < (short)DAT_005302a2);
      }
      sVar12 = (short)local_14 + 1;
      local_14 = CONCAT22(local_14._2_2_,sVar12);
    } while (sVar12 < 8);
    uVar14 = uVar14 & 0xffff0000;
    if (0 < (short)DAT_005302a2) {
      do {
        iVar8 = (short)uVar14 * 0xde;
        if (((byte)(&DAT_00530349)[iVar8] < 8) && ((&DAT_00530376)[iVar8] == '\0')) {
          sVar12 = xDice(1,100,0);
          if (sVar12 < 0x42) {
            sVar12 = xDice(1,10,0xffffffff);
            sVar12 = *(short *)(&DAT_004f3530 + sVar12 * 2);
          }
          else {
            sVar12 = xDice(1,10,0xffffffff);
            sVar12 = *(short *)(&DAT_004f3548 + sVar12 * 2);
          }
          codeCopy(&DAT_0053034e + iVar8,
                   &DAT_00534918 + ((int)sVar12 + (uint)(byte)(&DAT_00530349)[iVar8] * 0x10) * 0xfc)
          ;
          setCityProdForSide(uVar14,(&DAT_00530349)[iVar8]);
        }
        sVar12 = (short)uVar14 + 1;
        uVar14 = CONCAT22((short)(uVar14 >> 0x10),sVar12);
      } while (sVar12 < (short)DAT_005302a2);
    }
  }
  local_8 = 0xffffffff;
  compiler_unwind_initCities_xcFile_dtor_state0();
  uVar10 = 1;
LAB_0042f825:
  *unaff_FS_OFFSET = local_10;
  return uVar10;
}

