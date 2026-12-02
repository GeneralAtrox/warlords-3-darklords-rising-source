/* Ghidra decompiler listing, Darklords Rising 1.00. Function names and types may be inferred. See functions.tsv. */
/* 00470100 | chatbarLegal | decompiled */
void chatbarLegal(void)

{
  xcDisplay_xRefresh();
  return;
}

/* 00470110 | chatbarCursor | decompiled */
void chatbarCursor(undefined4 param_1,undefined4 param_2)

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

/* 00470220 | chatbarPrePost | decompiled */
void chatbarPrePost(short param_1)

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

/* 00470260 | draw_chatbar | decompiled */
void draw_chatbar(void)

{
  if (DAT_00568340 == '\0') {
    xSetStrv(1,&DAT_004f2124);
    return;
  }
  xSetStrv(1,&DAT_00568340);
  return;
}

/* 00470290 | stratType | decompiled */
undefined4 stratType(undefined2 param_1,undefined2 param_2,short param_3,undefined2 *param_4)

{
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  undefined2 local_2;
  
  cStratDisplay_ConvertXY
            (CONCAT22((short)((uint)&local_6 >> 0x10),param_1),
             CONCAT22((short)((uint)&local_4 >> 0x10),param_2),&local_8,&local_6,&local_4,&local_2);
  if (param_3 == 0) {
    *param_4 = local_8;
    param_4[1] = local_6;
    param_4[2] = local_4;
    param_4[3] = local_2;
    return 1;
  }
  return 0x1a;
}

/* 00470300 | tacType | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int tacType(undefined4 param_1,undefined4 param_2,short param_3,short *param_4,char param_5,
           uint param_6,char param_7)

{
  ushort uVar1;
  short sVar2;
  ushort uVar3;
  undefined4 uVar4;
  char cVar5;
  short sVar6;
  int iVar7;
  int iVar8;
  DWORD DVar9;
  ushort uVar10;
  undefined1 local_22 [2];
  ushort local_20;
  short local_1e;
  undefined2 local_1c;
  undefined2 uStack_1a;
  ushort local_18;
  short local_16;
  ushort local_14;
  short local_12;
  short local_10;
  short local_e;
  short local_c;
  short local_a;
  short local_8;
  short sStack_6;
  ushort *puStack_4;
  
  local_e = 0;
  sVar6 = -1;
  local_c = 0;
  local_20 = 1 << ((byte)DAT_00530160 & 0x1f);
  local_a = -1;
  local_16 = -1;
  cVar5 = cTurn_GetLock();
  if ((DAT_004f58c4 == '\0') && (DAT_004f58b8 == '\0')) {
    if ((*(short *)(&DAT_004f58a8 + (uint)DAT_004f7d24 * 2) <= (short)param_1) &&
       (((((int)(short)param_1 <= *(short *)(&DAT_004f58a8 + (uint)DAT_004f7d24 * 2) + 0x1b &&
          (*(short *)(&DAT_004f58b0 + (uint)DAT_004f7d24 * 2) <= (short)param_2)) &&
         ((int)(short)param_2 <= *(short *)(&DAT_004f58b0 + (uint)DAT_004f7d24 * 2) + 0x1b)) &&
        ((&DAT_0052f08a)[(short)DAT_00530160 * 0xfc] == -1)))) {
      return 0x17;
    }
  }
  if ((cVar5 != '\0') && (param_3 == 0)) {
    *param_4 = (short)param_1;
    param_4[1] = (short)param_2;
    return 3;
  }
  if (DAT_004f58b8 != '\0') {
    *param_4 = (short)param_1;
    param_4[1] = (short)param_2;
    return 3;
  }
  if ((DAT_004f58c4 == '\0') && ((DAT_0053480b & 8) != 0)) {
    if (((*(short *)(&DAT_004f5898 + (uint)DAT_004f7d24 * 2) <= (short)param_1) &&
        ((((int)(short)param_1 <= *(short *)(&DAT_004f5898 + (uint)DAT_004f7d24 * 2) + 0x11 &&
          (*(short *)(&DAT_004f58a0 + (uint)DAT_004f7d24 * 2) <= (short)param_2)) &&
         ((int)(short)param_2 <= *(short *)(&DAT_004f58a0 + (uint)DAT_004f7d24 * 2) + 0x11)))) &&
       ((&DAT_0052f08a)[(short)DAT_00530160 * 0xfc] == -1)) {
      return 0x16;
    }
  }
  cMapDisplay_ConvertXY(param_1,param_2,&local_8,&sStack_6);
  uVar4 = CONCAT22(puStack_4._0_2_,sStack_6);
  puStack_4 = (ushort *)(&DAT_004fc2d0 + local_8 * 10 + (sStack_6 * 10 << (DAT_004fc27e & 0x1f)));
  cVar5 = cMapDisplay_HaveSeen(CONCAT22(sStack_6,local_8),uVar4);
  if ((DAT_00534804._2_1_ & 0x10) == 0) {
    cVar5 = '\x01';
  }
  if ((cVar5 == '\0') && (DAT_004f58c4 == '\0')) {
    *param_4 = (short)param_1;
    param_4[1] = (short)param_2;
    return 3;
  }
  local_14 = cTurn_GetCurrentPlayer();
  uVar1 = *puStack_4;
  uVar10 = (uVar1 & 0x3c00) >> 10;
  sVar2 = (&DAT_005658c0)[(short)local_14 * 0x278];
  local_1e = *(short *)(&DAT_005658c2 + (short)local_14 * 0x4f0);
  if (sVar2 != 0) {
    local_e = *(short *)(&DAT_005482ca + sVar2 * 0x1c);
    local_c = *(short *)(&DAT_005482cc + sVar2 * 0x1c);
    uVar3 = (ushort)((int)local_8 - (int)local_e >> 0x1f);
    local_12 = ((ushort)((int)local_8 - (int)local_e) ^ uVar3) - uVar3;
    uVar3 = (ushort)((int)sStack_6 - (int)local_c >> 0x1f);
    local_10 = ((ushort)((int)sStack_6 - (int)local_c) ^ uVar3) - uVar3;
  }
  if (((byte)(puStack_4[1] >> 8) & 7) == 3) {
    sVar6 = getCityAt(CONCAT22(sStack_6,local_8),CONCAT22(puStack_4._0_2_,sStack_6));
    local_18 = (ushort)(byte)(&DAT_00530348)[sVar6 * 0xde];
  }
  if (((byte)(puStack_4[1] >> 8) & 7) == 2) {
    local_a = getRuinAt(CONCAT22(sStack_6,local_8),CONCAT22(puStack_4._0_2_,sStack_6));
    if ((-1 < local_a) && ((local_20 & (byte)(&DAT_00550d87)[local_a * 0xb8]) == 0)) {
      local_a = -1;
    }
  }
  if (((byte)(puStack_4[1] >> 8) & 7) == 4) {
    local_16 = getSiteAt(CONCAT22(sStack_6,local_8),CONCAT22(puStack_4._0_2_,sStack_6));
  }
  if (DAT_004f58c4 != '\0') {
    sVar6 = (&DAT_005658c0)[(short)DAT_00530160 * 0x278];
    if (sVar6 == 0) {
      return 0;
    }
    uStack_1a = 0;
    local_1c = 0;
    sVar2 = *(short *)(&DAT_005482ce + sVar6 * 7);
    sVar6 = *(short *)((int)&DAT_005482ce + sVar6 * 0x1c + 2);
    if (param_5 == '\0') {
      cVar5 = cMapDisplay_ScrollableArea(param_1,param_2,&uStack_1a,&local_1c);
      if (cVar5 != '\0') {
        cMapDisplay_Slide(CONCAT22(local_18,uStack_1a),CONCAT22(uStack_1a,local_1c),0,0);
        cStratDisplay_Redraw(1,0xffffffff,0xffffffff);
      }
    }
    iVar7 = DAT_004fc278 + -1;
    if ((int)local_8 <= DAT_004fc278 + -1) {
      iVar7 = (int)local_8;
    }
    if (iVar7 < 1) {
      iVar7 = 0;
    }
    iVar8 = DAT_004fc27a + -1;
    if ((int)sStack_6 <= DAT_004fc27a + -1) {
      iVar8 = (int)sStack_6;
    }
    if (iVar8 < 1) {
      iVar8 = 0;
    }
    if ((sVar2 == (short)iVar7) && (sVar6 == (short)iVar8)) {
      return 8;
    }
    *param_4 = (short)iVar7;
    param_4[1] = (short)iVar8;
    return 7;
  }
  if (param_3 != 0) {
    if (param_3 != 1) {
      return 0;
    }
    if ((short)uVar1 < 0) {
      if ((((sVar2 != 0) && (uVar10 == DAT_00530160)) && (local_12 == 0)) && (local_10 == 0)) {
        return 0x11;
      }
      if ((short)uVar1 < 0) {
        *param_4 = local_8;
        param_4[1] = sStack_6;
        return 0x12;
      }
    }
    *param_4 = local_8;
    param_4[1] = sStack_6;
    return 0x13;
  }
  if (((uVar10 == local_14) && (-1 < sVar6)) &&
     ((0 < (short)local_18 && (((param_6 & 4) != 0 && (DAT_00558bd6 == '\0')))))) {
    *param_4 = local_8;
    param_4[1] = sStack_6;
    return 0xc;
  }
  if ((short)uVar1 < 0) {
    if ((((((uVar10 == local_14) && (-1 < local_a)) && (local_1e != 0)) &&
         (((&DAT_00550d81)[local_a * 0xb8] == '\0' && (local_e == local_8)))) &&
        (sStack_6 == local_c)) && (DAT_00558bd6 == '\0')) {
      return 0x10;
    }
    if (((((short)uVar1 < 0) && (uVar10 == local_14)) &&
        ((sVar2 == 0 || (((local_12 == 0 && (local_10 == 0)) || ((param_6 & 2) != 0)))))) &&
       (DAT_00558bd6 == '\0')) {
      if (param_4 != (short *)0x0) {
        sVar6 = findArmy(CONCAT22(sStack_6,local_8),CONCAT22(puStack_4._0_2_,sStack_6),local_22);
        *param_4 = sVar6;
      }
      if (param_5 == '\0') {
        DVar9 = xcTimer_xGetTimer();
        if (((local_e == DAT_004f58cc) && (DAT_004f58d0 == local_c)) &&
           ((int)(DVar9 - _DAT_004f58c8) < 600)) {
          return 5;
        }
        DAT_004f58cc = local_e;
        DAT_004f58d0 = local_c;
        _DAT_004f58c8 = DVar9;
      }
      if (((sVar2 != 0) && (local_12 == 0)) && (local_10 == 0)) {
        return 5;
      }
      return 2;
    }
  }
  if (sVar2 != 0) {
    if ((uVar10 == DAT_00530160) ||
       ((-1 < (short)uVar1 &&
        ((sVar6 < 0 || (((-1 < (short)uVar1 && (-1 < sVar6)) && (local_18 == 0)))))))) {
      if (param_7 == '\0') {
        return 0;
      }
      if (param_5 == '\0') {
        *param_4 = local_8;
        param_4[1] = sStack_6;
        DAT_004f58c4 = '\x01';
      }
      return 7;
    }
    if (((sVar2 != 0) && (local_12 < 2)) &&
       (((local_10 < 2 && (uVar10 != DAT_00530160)) &&
        (((-1 < sVar6 || ((short)uVar1 < 0)) && (DAT_00558bd6 == '\0')))))) {
      *param_4 = local_8;
      param_4[1] = sStack_6;
      if (((param_6 & 4) != 0) && (((byte)DAT_00534808 & 2) != 0)) {
        return 0xb;
      }
      if ((&DAT_005572c4)[(short)DAT_00530160 * 0x38 + (int)(short)uVar10] == '\x02') {
        return 9;
      }
      return (-(uint)((&DAT_005572c4)[(short)DAT_00530160 * 0x38 + (int)(short)uVar10] == '\x01') &
             0xfffffff2) + 0x18;
    }
  }
  if (-1 < sVar6) {
    *param_4 = local_8;
    param_4[1] = sStack_6;
    if ((uVar10 == DAT_00530160) && (DAT_00558bd6 == '\0')) {
      return 0xc;
    }
    return 0xd;
  }
  if (-1 < local_a) {
    *param_4 = local_8;
    param_4[1] = sStack_6;
    return 0x14;
  }
  if (-1 < local_16) {
    *param_4 = local_8;
    param_4[1] = sStack_6;
    return 0x15;
  }
  *param_4 = (short)param_1;
  param_4[1] = (short)param_2;
  return 3;
}

/* 00470bc0 | performAction | decompiled */
void performAction(short param_1,undefined4 param_2,undefined4 param_3,undefined2 *param_4)

{
  char cVar1;
  undefined2 uVar2;
  undefined2 uVar7;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined2 extraout_var_02;
  undefined2 extraout_var_03;
  undefined2 extraout_var_04;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined2 extraout_var_05;
  undefined2 extraout_var_06;
  undefined2 extraout_var_07;
  undefined2 extraout_var_08;
  undefined2 extraout_var_09;
  undefined2 extraout_var_10;
  undefined4 uVar8;
  code *pcVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  
  uVar2 = cTurn_GetCurrentPlayer();
  uVar7 = (undefined2)((uint)(param_1 + -1) >> 0x10);
  switch(param_1 + -1) {
  case 0:
    cMapDisplay_Centre(CONCAT22(uVar7,*param_4),param_4[1],CONCAT22(extraout_var_05,param_4[2]),
                       CONCAT22(uVar7,param_4[3]));
    cStratDisplay_Redraw(1,0xffffffff,0xffffffff);
    return;
  case 1:
    invalidateUndo();
    uVar3 = cTurn_GetCurrentPlayer(CONCAT22(extraout_var,*param_4));
    ccSelectGroup(uVar3);
    return;
  case 2:
    if (DAT_004f58b8 != '\0') {
      cMapDisplay_Slide((short)(DAT_004f58bc - (short)param_2) / 0x30,
                        CONCAT22(uVar7,(short)(DAT_004f58c0 - (short)param_3) / 0x30),
                        CONCAT22(extraout_var_05,(short)(DAT_004f58bc - (short)param_2) % 0x30),
                        (short)(DAT_004f58c0 - (short)param_3) % 0x30);
      cStratDisplay_Redraw(1,0xffffffff,0xffffffff);
      DAT_004f58bc = (short)param_2;
      DAT_004f58c0 = (short)param_3;
      return;
    }
    DAT_004f58b8 = 1;
    DAT_004f58bc = (short)param_2;
    DAT_004f58c0 = (short)param_3;
    return;
  case 3:
    invalidateUndo();
    ccDeselect(uVar2);
    return;
  case 4:
    invalidateUndo();
    doGroup(1,0);
    return;
  case 5:
    invalidateUndo();
    uVar3 = cTurn_GetCurrentPlayer();
    doMove(uVar3);
    return;
  case 6:
    invalidateUndo();
    uVar3 = cTurn_GetCurrentPlayer
                      (CONCAT22(extraout_var_06,*param_4),CONCAT22(extraout_var_00,param_4[1]));
    ccMovePath(uVar3);
    return;
  default:
    return;
  case 8:
    invalidateUndo();
    doFight(DAT_00530160,CONCAT22(extraout_var_07,*param_4),CONCAT22(extraout_var_01,param_4[1]));
    return;
  case 9:
    invalidateUndo();
    uVar11 = 0;
    DAT_00568384 = *param_4;
    uVar10 = 0;
    pcVar9 = doTreachery;
    DAT_00568380 = param_4[1];
    uVar8 = 0;
    uVar3 = xcText_xGet(0x125,2);
    uVar4 = xcText_xGet(0x125,1);
    uVar5 = xcText_xGet(0x125,0);
    uVar6 = xcText_xGet(0x123,0);
    openYesno(uVar6,uVar5,uVar4,uVar3,uVar8,pcVar9,uVar10,uVar11);
    return;
  case 10:
    openAdvisor(CONCAT22(extraout_var_05,*param_4),CONCAT22(uVar7,param_4[1]));
    return;
  case 0xb:
    invalidateUndo();
    openProdcty(CONCAT22(extraout_var_08,*param_4),CONCAT22(extraout_var_02,param_4[1]),0);
    return;
  case 0xf:
    invalidateUndo();
    openSearch();
    return;
  case 0x10:
    openPopstak(param_2,param_3);
    return;
  case 0x11:
  case 0x12:
    openPopnstk(param_2,param_3,CONCAT22(extraout_var_05,*param_4),CONCAT22(uVar7,param_4[1]));
    return;
  case 0x13:
    invalidateUndo();
    openRptruin(CONCAT22(extraout_var_09,*param_4),CONCAT22(extraout_var_03,param_4[1]));
    return;
  case 0x14:
    invalidateUndo();
    openRptsite(CONCAT22(extraout_var_10,*param_4),CONCAT22(extraout_var_04,param_4[1]));
    return;
  case 0x15:
    break;
  case 0x16:
    invalidateUndo();
    openFrpt();
    return;
  case 0x17:
    invalidateUndo();
    uVar11 = 0;
    DAT_00568384 = *param_4;
    uVar10 = 0;
    pcVar9 = doTreachery;
    DAT_00568380 = param_4[1];
    uVar8 = 0;
    uVar3 = xcText_xGet(0x124,2);
    uVar4 = xcText_xGet(0x124,1);
    uVar5 = xcText_xGet(0x124,0);
    uVar6 = xcText_xGet(0x123,0);
    openYesno(uVar6,uVar5,uVar4,uVar3,uVar8,pcVar9,uVar10,uVar11);
    return;
  case 0x18:
    openPopmap(param_2,param_3,CONCAT22(extraout_var_05,*param_4),CONCAT22(uVar7,param_4[1]));
    return;
  case 0x19:
    openOptstrt(param_2,param_3);
    return;
  }
  invalidateUndo();
  cVar1 = cTurn_GetLock();
  if ((cVar1 == '\0') && ((&DAT_0052efa9)[DAT_00530160 * 0x1f8] != '\0')) {
    openDipact();
    return;
  }
  openDiprpt();
  return;
}

/* 00471080 | doTreachery | decompiled */
void doTreachery(char param_1)

{
  int iVar1;
  ushort uVar2;
  undefined2 uVar3;
  short sVar4;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  ushort uVar5;
  uint uVar6;
  undefined4 uVar7;
  
  uVar3 = DAT_00530160;
  if (param_1 != '\0') {
    iVar1 = (DAT_00568380 * 10 << (DAT_004fc27e & 0x1f)) + DAT_00568384 * 10;
    uVar6 = CONCAT22((short)((uint)(DAT_00568384 * 5) >> 0x10),
                     *(undefined2 *)(&DAT_004fc2d0 + iVar1)) & 0xffff3c00;
    uVar5 = (ushort)uVar6 >> 10;
    uVar7 = CONCAT22((short)(uVar6 >> 0x10),uVar5);
    uVar2 = *(ushort *)(&DAT_004fc2d2 + iVar1);
    sVar4 = countArmy(DAT_00568384,DAT_00568380,0);
    if ((uVar5 < 9) && ((0 < sVar4 || ((uVar2 & 0x700) == 0x300)))) {
      ccTreachery(uVar3,uVar7);
      ccDiplomacyStanding(uVar3,uVar7,2,1);
      ccDiplomacyStanding(uVar7,uVar3,2,0);
      doFight(CONCAT22(extraout_var_01,DAT_00530160),CONCAT22(extraout_var_00,DAT_00568384),
              CONCAT22(extraout_var,DAT_00568380));
    }
  }
  return;
}

/* 00471150 | openSidePersonalitySelection | decompiled */
void openSidePersonalitySelection(short param_1)

{
  DAT_0056838c = param_1;
  DAT_00568388 = (&DAT_0052f068)[param_1 * 0x7e];
  DAT_00568390 = DAT_00568388;
  xcDisplay_xOpenDialog
            (0x81,sidePersonalitySelectionEvent,&LAB_00471380,sidePersonalitySelectionCursor,
             sidePersonalitySelectionPrePost,drawSidePersonalityTraitListRow,0xffffffff,0xffffffff,
             0xffffffff,0);
  drawSidePersonalitySelection(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 004711d0 | sidePersonalitySelectionEvent | decompiled */
uint sidePersonalitySelectionEvent(short *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined2 extraout_var;
  undefined1 local_60 [32];
  undefined1 local_40 [64];
  
  uVar1 = (int)*param_1 - 3;
  switch(*param_1) {
  case 3:
    uVar1 = *(int *)(param_1 + 2) - 1;
    switch(*(int *)(param_1 + 2)) {
    case 1:
      uVar1 = xcDisplay_xCloseDialog();
      return uVar1 & 0xffff0000;
    case 4:
      xcDisplay_xCloseDialog();
      uVar1 = DAT_00568388;
      if (DAT_00568390 != DAT_00568388) {
        uVar1 = sendSidePersonalityTraitMask(CONCAT22(extraout_var,DAT_0056838c),DAT_00568388);
        return uVar1 & 0xffff0000;
      }
      break;
    case 9:
      uVar2 = xGetListboxSelection(5);
      uVar1 = selectSidePersonalityTrait(uVar2);
      return uVar1 & 0xffff0000;
    case 10:
      DAT_00568388 = 0;
      drawSidePersonalitySelection(0);
      xcDisplay_xLegalFn();
      uVar1 = xcDisplay_xRefresh();
      return uVar1 & 0xffff0000;
    }
    break;
  case 5:
    if (*(int *)(param_1 + 2) == 0x13) {
      uVar1 = xScreenCapture();
      return uVar1 & 0xffff0000;
    }
    break;
  case 7:
    xcDisplay_xLegalFn();
    uVar1 = xcDisplay_xRefresh();
    return uVar1 & 0xffff0000;
  case 9:
    uVar1 = selectSidePersonalityTrait(*(undefined4 *)(param_1 + 4));
    return uVar1 & 0xffff0000;
  case 0xe:
    xcDisplay_xGetViewObj(*(undefined4 *)(param_1 + 2));
    xcButton_xGetHelp(local_60,local_40);
    uVar1 = openHelp(local_60,local_40,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8));
  }
  return uVar1 & 0xffff0000;
}

/* 00471400 | sidePersonalitySelectionCursor | decompiled */
void sidePersonalitySelectionCursor(undefined4 param_1,undefined4 param_2)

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

/* 00471510 | sidePersonalitySelectionPrePost | decompiled */
void sidePersonalitySelectionPrePost(short param_1)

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

/* 00471550 | drawSidePersonalityTraitListRow | decompiled */
void drawSidePersonalityTraitListRow(int param_1,int param_2,undefined4 param_3,int param_4)

{
  short sVar1;
  undefined4 uVar2;
  
  uVar2 = 0x90;
  if (param_1 == 5) {
    sVar1 = xGetListboxSelection(5);
    if (sVar1 == param_4) {
      uVar2 = 10;
    }
    xSetFont(1,uVar2,10,10,0);
    uVar2 = xcText_xGet(0x34,param_4);
    xStringL(param_2,param_3,uVar2);
    uVar2 = xcText_xGet(0x35,param_4);
    xStringL(param_2 + 0x4b,param_3,uVar2);
    uVar2 = xcText_xGet(0x36,param_4);
    xStringL(param_2 + 200,param_3,uVar2);
  }
  return;
}

/* 004715f0 | drawSidePersonalitySelection | decompiled */
void drawSidePersonalitySelection(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  short sVar6;
  uint unaff_EBX;
  short sVar7;
  undefined4 *puVar8;
  uint uVar9;
  
  if (param_1 != 0) {
    iVar1 = (int)DAT_0056838c;
    xSetStrvColor(3,CONCAT22((short)((uint)(iVar1 * 0x3f) >> 0x10),
                             *(undefined2 *)(&DAT_0052f096 + iVar1 * 0x1f8)),
                  *(undefined2 *)(&DAT_0052f098 + iVar1 * 0x1f8),
                  *(undefined2 *)(&DAT_0052f098 + iVar1 * 0x1f8));
    puVar8 = &DAT_0052efac + DAT_0056838c * 0x7e;
    uVar2 = xcText_xGet(0x32,0);
    xSetStrvf(3,uVar2,puVar8);
    piVar3 = (int *)xcDisplay_xGetViewObj(5);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))();
      xcListboxGfx_xAddDataList(0x16);
    }
  }
  if (DAT_004f7624 < 0x22) {
    if (DAT_004f7624 == 1) {
      uVar2 = 1;
    }
    else {
      uVar2 = 2;
    }
    uVar9 = (uint)DAT_004f7624;
    uVar2 = xcText_xGet(0x33,uVar2);
    xSetStrvf(0x17,uVar2,uVar9);
  }
  else {
    uVar2 = xcText_xGet(0x33,0);
    xSetStrv(0x17,uVar2);
  }
  uVar9 = unaff_EBX & 0xffff0000;
  sVar7 = 0;
  do {
    if ((DAT_00568388 & 1 << ((byte)uVar9 & 0x1f)) != 0) {
      iVar1 = (int)sVar7;
      sVar7 = sVar7 + 1;
      uVar2 = xcText_xGet(0x36,uVar9);
      uVar4 = xcText_xGet(0x35,uVar9);
      uVar5 = xcText_xGet(0x34,uVar9);
      xSetStrvf(iVar1 + 0xb,s__d___s___s___s__004f59c0,iVar1 + 1,uVar5,uVar4,uVar2);
    }
    sVar6 = (short)uVar9 + 1;
    uVar9 = CONCAT22((short)(uVar9 >> 0x10),sVar6);
  } while (sVar6 < 0x16);
  for (; sVar7 < 0xc; sVar7 = sVar7 + 1) {
    xSetStrv(sVar7 + 0xb,&DAT_004f20bc);
  }
  sVar7 = sumSidePersonalityTraitPoints(DAT_00568388);
  xSetStrvf(7,&DAT_004f2090,(int)sVar7);
  return;
}

/* 00471790 | applySidePersonalityTraitMask | decompiled */
void applySidePersonalityTraitMask(short param_1,undefined4 param_2)

{
  (&DAT_0052f068)[param_1 * 0x7e] = param_2;
  refreshOrDeferSetupAfterTraitChange(param_1,param_2);
  return;
}

/* 004717c0 | sumSidePersonalityTraitPoints | decompiled */
undefined4 sumSidePersonalityTraitPoints(uint param_1)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  uint uVar4;
  short sVar5;
  short sVar6;
  char *pcVar7;
  char local_80 [128];
  
  sVar5 = 0;
  sVar6 = 0;
  do {
    uVar2 = 1 << ((byte)sVar5 & 0x1f);
    if ((param_1 & uVar2) != 0) {
      pcVar3 = (char *)xcText_xGet(0x36,sVar5);
      uVar2 = 0xffffffff;
      do {
        pcVar7 = pcVar3;
        if (uVar2 == 0) break;
        uVar2 = uVar2 - 1;
        pcVar7 = pcVar3 + 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar7;
      } while (cVar1 != '\0');
      uVar2 = ~uVar2;
      pcVar3 = pcVar7 + -uVar2;
      pcVar7 = local_80;
      for (uVar4 = uVar2 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined4 *)pcVar7 = *(undefined4 *)pcVar3;
        pcVar3 = pcVar3 + 4;
        pcVar7 = pcVar7 + 4;
      }
      for (uVar4 = uVar2 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar7 = *pcVar3;
        pcVar3 = pcVar3 + 1;
        pcVar7 = pcVar7 + 1;
      }
      uVar2 = CONCAT22((short)(uVar2 >> 0x10),local_80[0] + -0x30);
      sVar6 = sVar6 + local_80[0] + -0x30;
    }
    sVar5 = sVar5 + 1;
    if (0x15 < sVar5) {
      return CONCAT22((short)(uVar2 >> 0x10),sVar6);
    }
  } while( true );
}

/* 00471840 | selectSidePersonalityTrait | decompiled */
void selectSidePersonalityTrait(short param_1)

{
  if ((param_1 < 0) || (2 < param_1)) {
    if ((param_1 < 3) || (5 < param_1)) {
      if ((param_1 < 6) || (7 < param_1)) {
        if ((param_1 < 8) || (9 < param_1)) {
          if ((param_1 < 0xb) || (0xc < param_1)) {
            if ((param_1 < 0xe) || (0xf < param_1)) {
              if ((param_1 < 0x10) || (0x11 < param_1)) {
                if ((0x11 < param_1) && (param_1 < 0x14)) {
                  DAT_00568388 = DAT_00568388 & 0xff3ffff;
                }
              }
              else {
                DAT_00568388 = DAT_00568388 & 0xffcffff;
              }
            }
            else {
              DAT_00568388 = DAT_00568388 & 0xfff3fff;
            }
          }
          else {
            DAT_00568388 = DAT_00568388 & 0xfffe7ff;
          }
        }
        else {
          DAT_00568388 = DAT_00568388 & 0xffffcff;
        }
      }
      else {
        DAT_00568388 = DAT_00568388 & 0xfffff3f;
      }
    }
    else {
      DAT_00568388 = DAT_00568388 & 0xfffffc7;
    }
  }
  else {
    DAT_00568388 = DAT_00568388 & 0xffffff8;
  }
  DAT_00568388 = DAT_00568388 | 1 << ((byte)param_1 & 0x1f);
  drawSidePersonalitySelection(0);
  xSetListboxSelection(5,0xffffffff);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 00471920 | selectPersonalityMaskForPointTotal | decompiled */
undefined4 selectPersonalityMaskForPointTotal(undefined2 param_1)

{
  short sVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  switch(param_1) {
  case 0:
    goto switchD_0047192c_caseD_0;
  case 1:
    sVar1 = xDice(1,4,0xffffffff);
    return *(undefined4 *)(&DAT_004f58d8 + sVar1 * 4);
  case 2:
    sVar1 = xDice(1,6,0xffffffff);
    return *(undefined4 *)(&DAT_004f58e8 + sVar1 * 4);
  case 3:
    sVar1 = xDice(1,8,0xffffffff);
    return *(undefined4 *)(&DAT_004f5900 + sVar1 * 4);
  case 4:
    sVar1 = xDice(1,8,0xffffffff);
    return *(undefined4 *)(&DAT_004f5920 + sVar1 * 4);
  case 5:
    sVar1 = xDice(1,8,0xffffffff);
    return *(undefined4 *)(&DAT_004f5940 + sVar1 * 4);
  case 6:
    sVar1 = xDice(1,8,0xffffffff);
    return *(undefined4 *)(&DAT_004f5960 + sVar1 * 4);
  case 7:
    sVar1 = xDice(1,8,0xffffffff);
    return *(undefined4 *)(&DAT_004f5980 + sVar1 * 4);
  case 8:
    sVar1 = xDice(1,8,0xffffffff);
    return *(undefined4 *)(&DAT_004f59a0 + sVar1 * 4);
  case 9:
    return 0x6009;
  case 10:
    return 0x6002;
  case 0xb:
    return 0x206009;
  case 0xc:
    return 0x46021;
  case 0xd:
    return 0x20a010;
  case 0xe:
    return 0x10a011;
  case 0xf:
    return 0xa00c;
  case 0x10:
    return 0xa014;
  case 0x11:
    return 0xa024;
  case 0x12:
    return 0x4a024;
  case 0x13:
    return 0x10a024;
  case 0x14:
    return 0x8a024;
  case 0x15:
    return 0x9a024;
  case 0x16:
    return 0x28a024;
  case 0x17:
    return 0x29a024;
  case 0x18:
    return 0x38a024;
  case 0x19:
    return 0x39a024;
  case 0x1a:
    return 0x39a124;
  case 0x1b:
    return 0x3aa024;
  case 0x1c:
    return 0x3aa124;
  case 0x1d:
    return 0x3aa224;
  case 0x1e:
    return 0x3aaa24;
  case 0x1f:
    return 0x3ab224;
  case 0x20:
    return 0x3ab264;
  case 0x21:
    return 0x3ab2a4;
  case 0x22:
    uVar2 = 0x3ab6a4;
switchD_0047192c_caseD_0:
    return uVar2;
  default:
    return 0x3ab6a4;
  }
}

/* 00471b30 | openMerchnt | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void openMerchnt(undefined4 *param_1)

{
  undefined2 extraout_var;
  
  if (param_1 != (undefined4 *)0x0) {
    _DAT_00568394 = *param_1;
    DAT_00568398 = *(undefined2 *)(param_1 + 1);
    if ((&DAT_0052f08a)
        [(short)(((&DAT_005482d6)[*(short *)(param_1 + 1) * 0xe] & 0x1e0) >> 5) * 0xfc] != -1) {
      ccBuyItem(CONCAT22(0x56,*(short *)(param_1 + 1)),*(undefined2 *)param_1,
                *(undefined2 *)((int)param_1 + 2));
      return;
    }
    cBigStratDisplay_Init(0,0,200,0xfa,0,1);
    cBigStratDisplay_SetMode(0x14,CONCAT22(extraout_var,*(undefined2 *)(param_1 + 1)));
    xcDisplay_xOpenDialog
              (0x48,merchntEvent,merchntLegal,merchntCursor,merchntPrePost,merchntDraw,0xffffffff,
               0xffffffff,0xffffffff,1);
    draw_merchnt(1);
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
  }
  return;
}

/* 00471c10 | merchntEvent | decompiled */
uint merchntEvent(short *param_1)

{
  uint uVar1;
  undefined1 auStack_60 [32];
  undefined1 auStack_40 [64];
  
  uVar1 = (int)*param_1 - 3;
  switch(*param_1) {
  case 3:
    uVar1 = *(uint *)(param_1 + 2);
    if (uVar1 == 2) {
      ccBuyItem(DAT_00568398,DAT_00568394,DAT_00568396);
      xcDisplay_xCloseDialog();
      uVar1 = continuePlayerSetup(0x50);
      return uVar1 & 0xffff0000;
    }
    if (uVar1 != 3) {
      return uVar1 & 0xffff0000;
    }
    xcDisplay_xCloseDialog();
    uVar1 = continuePlayerSetup(0x50);
    return uVar1 & 0xffff0000;
  case 5:
    if (*(int *)(param_1 + 2) == 0x13) {
      uVar1 = xScreenCapture();
      return uVar1 & 0xffff0000;
    }
    break;
  case 0xe:
    if (*(int *)(param_1 + 2) == 0xc) {
      uVar1 = openIteminf(DAT_00568394,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8));
      return uVar1 & 0xffff0000;
    }
    xcDisplay_xGetViewObj(*(int *)(param_1 + 2));
    xcButton_xGetHelp(auStack_60,auStack_40);
    uVar1 = openHelp(auStack_60,auStack_40,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8)
                    );
  }
  return uVar1 & 0xffff0000;
}

/* 00471d50 | merchntLegal | decompiled */
void merchntLegal(void)

{
  xSetButton(0xc,0);
  xSetButton(2,0);
  xSetButton(3,0);
  xcDisplay_xRefresh();
  return;
}

/* 00471d80 | merchntCursor | decompiled */
void merchntCursor(undefined4 param_1,undefined4 param_2)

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

/* 00471e90 | merchntPrePost | decompiled */
void merchntPrePost(short param_1)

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

/* 00471ed0 | merchntDraw | decompiled */
void merchntDraw(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 == 4) {
    cBigStratDisplay_Redraw(0,param_2,param_3);
    return;
  }
  if (param_1 != 8) {
    if (param_1 != 9) {
      return;
    }
    xTransScr(0x53,(int)(short)((byte)(&DAT_0055509c)[DAT_00568394 * 0xd8] >> 2 & 7) << 5,
              (int)((short)(ushort)((byte)(&DAT_0055509c)[DAT_00568394 * 0xd8] >> 2) >> 3) << 5,0x20
              ,0x20,param_2,param_3);
    return;
  }
  drawFrame128_ImageId(0xaa,param_2,param_3);
  return;
}

/* 00471f70 | draw_merchnt | decompiled */
void draw_merchnt(void)

{
  short sVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  
  uVar2 = xcText_xGet(0xcc,0);
  xSetStrvf(5,uVar2);
  puVar5 = &DAT_0054f02c + (uint)(((&DAT_005482da)[DAT_00568398 * 0xe] & 0x3f00) >> 8) * 0xb8;
  uVar2 = xcText_xGet(0xcc,1);
  xSetStrvf(6,uVar2,puVar5);
  puVar3 = &DAT_00554fec + DAT_00568394 * 0xd8;
  uVar2 = xcText_xGet(0xcc,2);
  xSetStrvf(7,uVar2,puVar3);
  uVar2 = goldString((int)DAT_00568396);
  uVar4 = xcText_xGet(0xcc,3);
  xSetStrvf(10,uVar4,uVar2);
  sVar1 = cTurn_GetCurrentPlayer();
  uVar2 = goldString((&DAT_0052f08c)[sVar1 * 0x7e]);
  uVar4 = xcText_xGet(0xcd,0);
  xSetStrvf(0xb,uVar4,uVar2);
  return;
}

/* 00472080 | checkMerchant | decompiled */
undefined4 checkMerchant(short *param_1)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint extraout_EDX;
  short asStack_50 [40];
  
  sVar1 = cTurn_GetCurrentPlayer();
  iVar6 = sVar1 * 0x40 - (int)sVar1;
  sVar5 = (&DAT_0052f08a)[iVar6 * 4];
  if (DAT_004f4424 != 0) {
    sVar2 = xCommPlayerNumber();
    sVar3 = xDice(1,100,0);
    if (sVar2 * 6 < (int)sVar3) {
      return 0;
    }
    if (DAT_004f4424 != 0) goto LAB_00472113;
  }
  sVar2 = xDice(1,100,0);
  if (8 < sVar2) {
    return 0;
  }
LAB_00472113:
  sVar2 = xCommPlayerNumber();
  sVar3 = xCommMyNumber();
  sVar4 = cTurn_GetCurrentTurn();
  if ((1 < sVar2) && (((int)sVar4 + (int)sVar3) % (int)sVar2 != 0)) {
    return 0;
  }
  sVar2 = 0;
  sVar3 = 0;
  if (0 < DAT_00554fea) {
    do {
      if (((&DAT_0055509c)[sVar2 * 0xd8] & 3) == 0) {
        iVar7 = (int)sVar3;
        sVar3 = sVar3 + 1;
        asStack_50[iVar7] = sVar2;
      }
      sVar2 = sVar2 + 1;
    } while (sVar2 < DAT_00554fea);
  }
  if (sVar3 < 1) {
    return 0;
  }
  sVar2 = xDice(1,sVar3,0xffffffff);
  sVar2 = asStack_50[sVar2];
  if (sVar5 == -1) {
    sVar5 = getItemValue(CONCAT22(sVar1,sVar2));
    sVar3 = xDice(1,0x21,0);
    sVar4 = getItemValue(CONCAT22(sVar1,sVar2));
    sVar4 = (short)(((int)sVar5 * (int)sVar3) / 100) + sVar4;
    uVar8 = extraout_EDX;
  }
  else {
    sVar5 = getItemValue(CONCAT22(sVar1,sVar2));
    uVar8 = (sVar5 * 2) % 3;
    sVar4 = (short)((sVar5 * 2) / 3);
  }
  if ((*(byte *)((int)&DAT_0052f068 + iVar6 * 8 + 1) & 4) != 0) {
    sVar4 = sVar4 / 5;
    uVar8 = uVar8 & 0xffff0000;
    if (sVar4 < 2) {
      sVar4 = 1;
    }
  }
  if ((int)(&DAT_0052f08c)[iVar6 * 2] < (int)sVar4) {
    return 0;
  }
  uVar8 = uVar8 & 0xffff0000;
  sVar5 = 1;
  if (1 < DAT_005482c8) {
    do {
      iVar6 = sVar5 * 0x1c;
      if ((((((byte)(&DAT_005482d6)[sVar5 * 0xe] & 0x1f) == 0x10) &&
           ((uint)(((&DAT_005482d6)[sVar5 * 0xe] & 0x1e0) >> 5) == (int)sVar1)) &&
          (-1 < *(short *)(&DAT_005482ca + iVar6))) &&
         ((-1 < *(short *)(&DAT_005482cc + iVar6) &&
          ((*(byte *)((int)&DAT_005482da + iVar6 + 1) & 0x40) != 0)))) {
        sVar3 = (short)uVar8;
        uVar8 = CONCAT22((short)(uVar8 >> 0x10),sVar3 + 1);
        asStack_50[sVar3] = sVar5;
      }
      sVar5 = sVar5 + 1;
    } while (sVar5 < DAT_005482c8);
  }
  if (0 < (short)uVar8) {
    sVar5 = xDice(1,uVar8,0xffffffff);
    param_1[2] = asStack_50[sVar5];
    param_1[1] = sVar4;
    *param_1 = sVar2;
    return 1;
  }
  return 0;
}

/* 00472300 | msgBuyItem | decompiled */
void msgBuyItem(short param_1,short param_2,short param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar1 = (int)param_1;
  uVar2 = CONCAT22((short)((uint)(iVar1 * 7) >> 0x10),(&DAT_005482d6)[iVar1 * 0xe]) & 0xffff01e0;
  msgAdjustGold(CONCAT22((short)(uVar2 >> 0x10),(ushort)uVar2 >> 5),
                CONCAT22(param_1 >> 0xf,-param_3));
  iVar3 = (int)param_2;
  (&DAT_0055509c)[iVar3 * 0xd8] = (&DAT_0055509c)[iVar3 * 0xd8] & 0xfd | 1;
  (&DAT_0055509a)[iVar3 * 0x6c] = ((&DAT_005482da)[iVar1 * 0xe] & 0x3f00) >> 8;
  return;
}

/* 00472370 | openFrpt | decompiled */
void openFrpt(void)

{
  short sVar1;
  undefined2 extraout_var;
  uint uVar2;
  short sVar3;
  short sVar4;
  
  DAT_005683a0 = DAT_00530160;
  uVar2 = (uint)DAT_00530160;
  DAT_0056839c = 0;
  sVar4 = (&DAT_005592d6)[uVar2 * 3];
  if (sVar4 < 1) {
    DAT_0056839c = -1;
  }
  sVar3 = 0;
  DAT_005683a4 = sVar4;
  (&DAT_005592d5)[uVar2 * 6] = 0;
  sVar1 = DAT_0056839c;
  if (0 < sVar4) {
    sVar4 = 0;
    do {
      if (((&DAT_00559304)[sVar3 * 0x32] != '\0') && ((byte)(&DAT_00559309)[sVar3 * 0x32] == uVar2))
      {
        sVar1 = sVar4;
        if ((&DAT_005592d8)[uVar2 * 3] == sVar3) break;
        sVar4 = sVar4 + 1;
      }
      sVar3 = sVar3 + 1;
      sVar1 = DAT_0056839c;
    } while (sVar3 < 0x50);
  }
  DAT_0056839c = sVar1;
  cBigStratDisplay_Init(0,0,200,0xfa,0,1);
  cBigStratDisplay_SetMode(0x15,CONCAT22(extraout_var,DAT_0056839c));
  xcDisplay_xOpenDialog
            (0x5e,frptEvent,frptLegal,frptCursor,frptPrePost,frptDraw,0xffffffff,0xffffffff,
             0xffffffff,1);
  draw_frpt(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 00472490 | frptEvent | decompiled */
uint frptEvent(short *param_1)

{
  uint uVar1;
  ushort uVar2;
  undefined2 extraout_var;
  int iVar3;
  undefined2 local_64;
  undefined2 uStack_62;
  undefined2 local_60 [16];
  undefined1 local_40 [64];
  
  uVar1 = (int)*param_1 - 3;
  switch(uVar1) {
  case 0:
    uVar1 = *(uint *)(param_1 + 2);
    if (uVar1 == 2) {
      uVar1 = xcDisplay_xCloseDialog();
      return uVar1 & 0xffff0000;
    }
    if (uVar1 != 5) {
      if (uVar1 != 6) {
        return uVar1 & 0xffff0000;
      }
      iVar3 = (DAT_0056839c + 1) % (int)DAT_005683a4;
      DAT_0056839c = (short)iVar3;
      cBigStratDisplay_SetMode(0x15,iVar3);
      xMarkIcon(3);
      draw_frpt(0);
      xcDisplay_xLegalFn();
      uVar1 = xcDisplay_xRefresh();
      return uVar1 & 0xffff0000;
    }
    DAT_0056839c = DAT_0056839c + -1;
    if (DAT_0056839c < 0) {
      DAT_0056839c = DAT_005683a4 + -1;
    }
    cBigStratDisplay_SetMode(0x15,DAT_0056839c);
    xMarkIcon(3);
    draw_frpt(0);
    xcDisplay_xLegalFn();
    uVar1 = xcDisplay_xRefresh();
    return uVar1 & 0xffff0000;
  case 1:
  case 8:
    if (*(int *)(param_1 + 2) == 4) {
      cStratDisplay_ConvertLocalXY
                (CONCAT22((short)((uint)&local_64 >> 0x10),param_1[10]),param_1[0xc],&uStack_62,
                 &local_64,0,0);
      DAT_0056839c = findClosestFight(CONCAT22(local_60[0],uStack_62),CONCAT22(uStack_62,local_64));
      draw_frpt(1);
      cBigStratDisplay_SetMode(0x15,CONCAT22(extraout_var,DAT_0056839c));
      xMarkIcon(3);
      xcDisplay_xLegalFn();
      uVar1 = xcDisplay_xRefresh();
      return uVar1 & 0xffff0000;
    }
    break;
  case 2:
    if (*(int *)(param_1 + 2) == 0x13) {
      uVar1 = xScreenCapture();
      return uVar1 & 0xffff0000;
    }
    break;
  case 7:
    uVar1 = checkCountdown();
    return uVar1 & 0xffff0000;
  case 0xb:
    xcDisplay_xGetViewObj(*(undefined4 *)(param_1 + 2));
    xcButton_xGetHelp(local_60,local_40);
    uVar1 = openHelp(local_60,local_40,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8));
    return uVar1 & 0xffff0000;
  case 0xe:
    uVar1 = *(uint *)(param_1 + 2);
    uVar2 = DAT_005683a0 >> 0xf;
    if (uVar1 == 0x18) {
      if (*(int *)(param_1 + 4) != 0) {
        (&DAT_005592d4)[DAT_005683a0 * 6] = (&DAT_005592d4)[DAT_005683a0 * 6] | 1;
        return (uint)uVar2 << 0x10;
      }
      (&DAT_005592d4)[DAT_005683a0 * 6] = (&DAT_005592d4)[DAT_005683a0 * 6] & 0xfe;
      return (uint)uVar2 << 0x10;
    }
    if (uVar1 == 0x19) {
      if (*(int *)(param_1 + 4) != 0) {
        (&DAT_005592d4)[DAT_005683a0 * 6] = (&DAT_005592d4)[DAT_005683a0 * 6] | 2;
        return (uint)uVar2 << 0x10;
      }
      (&DAT_005592d4)[DAT_005683a0 * 6] = (&DAT_005592d4)[DAT_005683a0 * 6] & 0xfd;
      return (uint)uVar2 << 0x10;
    }
    if (uVar1 != 0x1a) {
      return uVar1 & 0xffff0000;
    }
    uVar1 = (uint)DAT_005683a0;
    if (*(int *)(param_1 + 4) != 0) {
      (&DAT_005592d4)[uVar1 * 6] = (&DAT_005592d4)[uVar1 * 6] | 4;
      return uVar1 & 0xffff0000;
    }
    (&DAT_005592d4)[uVar1 * 6] = (&DAT_005592d4)[uVar1 * 6] & 0xfb;
  }
  return uVar1 & 0xffff0000;
}

/* 00472760 | frptLegal | decompiled */
void frptLegal(void)

{
  undefined4 uVar1;
  
  xSetButton(4,0);
  xSetButton(0x18,0);
  xSetButton(0x19,0);
  xSetButton(0x1a,0);
  if (DAT_005683a4 < 2) {
    xSetButton(5,2);
    uVar1 = 2;
  }
  else {
    xSetButton(5,0);
    uVar1 = 0;
  }
  xSetButton(6,uVar1);
  xSetButton(2,0);
  xcDisplay_xRefresh();
  return;
}

/* 004727e0 | frptCursor | decompiled */
void frptCursor(undefined4 param_1,undefined4 param_2)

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

/* 004728f0 | frptPrePost | decompiled */
void frptPrePost(short param_1)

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

/* 00472930 | frptDraw | decompiled */
void frptDraw(int param_1,undefined4 param_2,undefined4 param_3)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  undefined2 uVar4;
  undefined1 *puVar5;
  short sVar6;
  short sVar7;
  
  if (param_1 == 3) {
    cBigStratDisplay_Redraw(0,param_2,param_3);
    return;
  }
  if (10 < param_1) {
    if (0x12 < param_1) {
      return;
    }
    sVar6 = (short)param_1 + -0xb;
    puVar5 = (undefined1 *)0x0;
    sVar1 = 0;
    sVar7 = 0;
    do {
      iVar2 = (int)sVar1;
      uVar3 = iVar2 * 0x19;
      if (((&DAT_00559304)[iVar2 * 0x32] != '\0') &&
         (uVar3 = (uint)(byte)(&DAT_00559309)[iVar2 * 0x32], uVar3 == (int)DAT_005683a0)) {
        if (sVar7 == DAT_0056839c) {
          uVar4 = (undefined2)((uint)(sVar1 * 5) >> 0x10);
          puVar5 = &DAT_00559304 + sVar1 * 0x32;
          break;
        }
        sVar7 = sVar7 + 1;
      }
      uVar4 = (undefined2)(uVar3 >> 0x10);
      sVar1 = sVar1 + 1;
    } while (sVar1 < 0x50);
    if (puVar5 != (undefined1 *)0x0) {
      if (*(short *)(puVar5 + sVar6 * 2 + 6) < 0) {
        drawArmy(param_2,param_3,0xffffffff,0xffffffff,(byte)puVar5[4] + 0x22,0,0xffffffff,0,0,0,0,0
                 ,0);
        return;
      }
      drawArmy(param_2,param_3,CONCAT22(uVar4,*(short *)(puVar5 + sVar6 * 2 + 6)),
               CONCAT22(sVar6 >> 0xf,(ushort)(byte)puVar5[4]),(byte)puVar5[4] + 0x22,0,0xffffffff,0,
               0,0,0,0,0);
    }
  }
  return;
}

/* 00472a50 | draw_frpt | decompiled */
void draw_frpt(int param_1)

{
  byte *pbVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  char *pcVar7;
  undefined2 uVar9;
  uint uVar8;
  undefined1 *puVar10;
  code *pcVar11;
  short sVar12;
  short sVar13;
  undefined1 **ppuVar14;
  char *pcVar15;
  char *pcVar16;
  undefined1 *puVar17;
  undefined4 uVar18;
  char local_e4 [64];
  char local_a4 [64];
  char local_64 [36];
  undefined1 *local_40 [16];
  
  if (param_1 != 0) {
    xSetCheckbox(0x18,(&DAT_005592d4)[DAT_005683a0 * 6] & 1);
    xSetCheckbox(0x19,((&DAT_005592d4)[DAT_005683a0 * 6] & 2) != 0);
    xSetCheckbox(0x1a,((&DAT_005592d4)[DAT_005683a0 * 6] & 4) != 0);
  }
  iVar3 = (int)DAT_005683a4;
  iVar4 = DAT_0056839c + 1;
  uVar5 = xcText_xGet(0xf3,0);
  xSetStrvf(7,uVar5,iVar4,iVar3);
  if (DAT_005683a4 < 1) {
    uVar5 = xcText_xGet(0xf0,0);
    xSetStrv(8,uVar5);
    return;
  }
  sVar13 = 0;
  sVar12 = 0;
  uVar9 = 0;
  do {
    uVar6 = sVar12 * 0x32;
    if (((&DAT_00559304)[uVar6] != '\0') &&
       (pbVar1 = &DAT_00559309 + uVar6, uVar6 = (uint)DAT_005683a0, *pbVar1 == uVar6)) {
      if (sVar13 == DAT_0056839c) {
        uVar6 = (uint)sVar12;
        uVar9 = (undefined2)(uVar6 * 5 >> 0x10);
        puVar10 = &DAT_00559304 + uVar6 * 0x32;
        break;
      }
      sVar13 = sVar13 + 1;
    }
    sVar12 = sVar12 + 1;
    puVar10 = local_40[0];
  } while (sVar12 < 0x50);
  sVar12 = getCityAt(CONCAT22(uVar9,*(undefined2 *)(puVar10 + 0x16)),
                     CONCAT22((short)(uVar6 >> 0x10),*(undefined2 *)(puVar10 + 0x18)));
  if (sVar12 < 0) {
    iVar3 = *(short *)(puVar10 + 0x16) * 10 +
            (*(short *)(puVar10 + 0x18) * 10 << (DAT_004fc27e & 0x1f));
    getArea(CONCAT22((short)((uint)local_64 >> 0x10),*(undefined2 *)(&DAT_004fc2d0 + iVar3 + 2)) &
            0xffff00ff,local_64);
    uVar6 = 0xffffffff;
    pcVar7 = local_64;
    do {
      pcVar16 = pcVar7;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar16 = pcVar7 + 1;
      cVar2 = *pcVar7;
      pcVar7 = pcVar16;
    } while (cVar2 != '\0');
    uVar6 = ~uVar6;
    pcVar7 = pcVar16 + -uVar6;
    ppuVar14 = local_40;
    for (uVar8 = uVar6 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *ppuVar14 = *(undefined1 **)pcVar7;
      pcVar7 = pcVar7 + 4;
      ppuVar14 = ppuVar14 + 1;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(char *)ppuVar14 = *pcVar7;
      pcVar7 = pcVar7 + 1;
      ppuVar14 = (undefined1 **)((int)ppuVar14 + 1);
    }
    if ((&DAT_004fc2d0)[iVar3 + 2] == '\0') {
      uVar5 = xcText_xGet(0xf1,0);
      xSetStrv(8,uVar5);
    }
    else {
      pcVar7 = local_64;
      uVar5 = xcText_xGet(0xf2,0);
      xSetStrvf(8,uVar5,pcVar7);
    }
  }
  else {
    pcVar7 = &DAT_005302a8 + sVar12 * 0xde;
    uVar5 = xcText_xGet(0xf2,0);
    xSetStrvf(8,uVar5,pcVar7);
    uVar6 = 0xffffffff;
    pcVar7 = &DAT_005302a8 + sVar12 * 0xde;
    do {
      pcVar16 = pcVar7;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar16 = pcVar7 + 1;
      cVar2 = *pcVar7;
      pcVar7 = pcVar16;
    } while (cVar2 != '\0');
    uVar6 = ~uVar6;
    pcVar7 = pcVar16 + -uVar6;
    ppuVar14 = local_40;
    for (uVar8 = uVar6 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *ppuVar14 = *(undefined1 **)pcVar7;
      pcVar7 = pcVar7 + 4;
      ppuVar14 = ppuVar14 + 1;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(char *)ppuVar14 = *pcVar7;
      pcVar7 = pcVar7 + 1;
      ppuVar14 = (undefined1 **)((int)ppuVar14 + 1);
    }
  }
  xSetImageData(9,(byte)puVar10[4] + 0x11);
  xSetImageData(10,(byte)puVar10[4] + 0x11);
  ppuVar14 = local_40;
  puVar17 = puVar10 + 0x22;
  uVar5 = xcText_xGet(0xf4,0);
  xSetStrvf(0x13,uVar5,puVar17,ppuVar14);
  if (puVar10[1] == '\0') {
    uVar5 = 1;
  }
  else {
    uVar5 = 2;
  }
  uVar5 = xcText_xGet(0xf4,uVar5);
  xSetStrv(0x14,uVar5);
  iVar3 = (int)*(short *)(puVar10 + 0x1a);
  uVar5 = xcText_xGet(0xf5,*(short *)(puVar10 + 0x1a) != 1);
  xSetStrvf(0x15,uVar5,iVar3);
  iVar3 = (int)*(short *)(puVar10 + 0x1c);
  sVar12 = 0;
  uVar5 = xcText_xGet(0xf6,*(short *)(puVar10 + 0x1c) != 1);
  xSetStrvf(0x16,uVar5,iVar3);
  do {
    iVar3 = (int)sVar12;
    sVar12 = sVar12 + 1;
    xMarkIcon(iVar3 + 0xb);
  } while (sVar12 < 8);
  local_a4[0] = '\0';
  sVar12 = *(short *)(puVar10 + 0x1e);
  if (sVar12 == 1) {
    uVar5 = 1;
    pcVar7 = (char *)xcText_xGet(0xf7,0);
    pcVar11 = sprintf_exref;
    sprintf(local_e4,pcVar7,uVar5);
    uVar6 = 0xffffffff;
    pcVar7 = local_e4;
    do {
      pcVar16 = pcVar7;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar16 = pcVar7 + 1;
      cVar2 = *pcVar7;
      pcVar7 = pcVar16;
    } while (cVar2 != '\0');
    uVar6 = ~uVar6;
    iVar3 = -1;
    pcVar7 = local_a4;
    do {
      pcVar15 = pcVar7;
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      pcVar15 = pcVar7 + 1;
      cVar2 = *pcVar7;
      pcVar7 = pcVar15;
    } while (cVar2 != '\0');
    pcVar7 = pcVar16 + -uVar6;
    pcVar16 = pcVar15 + -1;
    for (uVar8 = uVar6 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined4 *)pcVar16 = *(undefined4 *)pcVar7;
      pcVar7 = pcVar7 + 4;
      pcVar16 = pcVar16 + 4;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar16 = *pcVar7;
      pcVar7 = pcVar7 + 1;
      pcVar16 = pcVar16 + 1;
    }
  }
  else {
    pcVar11 = sprintf_exref;
    if (1 < sVar12) {
      iVar3 = (int)sVar12;
      pcVar7 = (char *)xcText_xGet(0xf7,1);
      pcVar11 = sprintf_exref;
      sprintf(local_e4,pcVar7,iVar3);
      uVar6 = 0xffffffff;
      pcVar7 = local_e4;
      do {
        pcVar16 = pcVar7;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar16 = pcVar7 + 1;
        cVar2 = *pcVar7;
        pcVar7 = pcVar16;
      } while (cVar2 != '\0');
      uVar6 = ~uVar6;
      iVar3 = -1;
      pcVar7 = local_a4;
      do {
        pcVar15 = pcVar7;
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        pcVar15 = pcVar7 + 1;
        cVar2 = *pcVar7;
        pcVar7 = pcVar15;
      } while (cVar2 != '\0');
      pcVar7 = pcVar16 + -uVar6;
      pcVar16 = pcVar15 + -1;
      for (uVar8 = uVar6 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)pcVar16 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        pcVar16 = pcVar16 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar16 = *pcVar7;
        pcVar7 = pcVar7 + 1;
        pcVar16 = pcVar16 + 1;
      }
    }
  }
  sVar12 = *(short *)(puVar10 + 0x20);
  if (sVar12 == 1) {
    uVar18 = 1;
    uVar5 = xcText_xGet(0xf8,0);
    (*pcVar11)(local_e4,uVar5,uVar18);
    sVar12 = *(short *)(puVar10 + 0x1e);
  }
  else {
    if (sVar12 < 2) goto LAB_00472f13;
    iVar3 = (int)sVar12;
    uVar5 = xcText_xGet(0xf8,1);
    (*pcVar11)(local_e4,uVar5,iVar3);
    sVar12 = *(short *)(puVar10 + 0x1e);
  }
  if (sVar12 != 0) {
    uVar6 = 0xffffffff;
    pcVar7 = &DAT_004f59d4;
    do {
      pcVar16 = pcVar7;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar16 = pcVar7 + 1;
      cVar2 = *pcVar7;
      pcVar7 = pcVar16;
    } while (cVar2 != '\0');
    uVar6 = ~uVar6;
    iVar3 = -1;
    pcVar7 = local_e4;
    do {
      pcVar15 = pcVar7;
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      pcVar15 = pcVar7 + 1;
      cVar2 = *pcVar7;
      pcVar7 = pcVar15;
    } while (cVar2 != '\0');
    pcVar7 = pcVar16 + -uVar6;
    pcVar16 = pcVar15 + -1;
    for (uVar8 = uVar6 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined4 *)pcVar16 = *(undefined4 *)pcVar7;
      pcVar7 = pcVar7 + 4;
      pcVar16 = pcVar16 + 4;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar16 = *pcVar7;
      pcVar7 = pcVar7 + 1;
      pcVar16 = pcVar16 + 1;
    }
  }
  uVar6 = 0xffffffff;
  pcVar7 = local_e4;
  do {
    pcVar16 = pcVar7;
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    pcVar16 = pcVar7 + 1;
    cVar2 = *pcVar7;
    pcVar7 = pcVar16;
  } while (cVar2 != '\0');
  uVar6 = ~uVar6;
  iVar3 = -1;
  pcVar7 = local_a4;
  do {
    pcVar15 = pcVar7;
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    pcVar15 = pcVar7 + 1;
    cVar2 = *pcVar7;
    pcVar7 = pcVar15;
  } while (cVar2 != '\0');
  pcVar7 = pcVar16 + -uVar6;
  pcVar16 = pcVar15 + -1;
  for (uVar8 = uVar6 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *(undefined4 *)pcVar16 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    pcVar16 = pcVar16 + 4;
  }
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *pcVar16 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar16 = pcVar16 + 1;
  }
LAB_00472f13:
  xSetStrv(0x1b,local_a4);
  return;
}

/* 00472f30 | findClosestFight | decompiled */
undefined4 findClosestFight(short param_1,short param_2)

{
  uint uVar1;
  short sVar2;
  uint uVar3;
  uint uVar4;
  short sVar5;
  short sVar6;
  short local_2;
  
  sVar2 = 0;
  local_2 = -1;
  sVar6 = 10000;
  sVar5 = 0;
  do {
    uVar1 = (uint)sVar2;
    uVar4 = uVar1;
    if (((&DAT_00559304)[uVar1 * 0x32] != '\0') &&
       (uVar4 = (uint)(byte)(&DAT_00559309)[uVar1 * 0x32], uVar4 == (int)DAT_005683a0)) {
      uVar3 = (int)(short)(&DAT_0055931c)[uVar1 * 0x19] - (int)param_2 >> 0x1f;
      uVar3 = ((int)(short)(&DAT_0055931c)[uVar1 * 0x19] - (int)param_2 ^ uVar3) - uVar3;
      uVar4 = (int)(short)(&DAT_0055931a)[uVar1 * 0x19] - (int)param_1 >> 0x1f;
      uVar4 = ((int)(short)(&DAT_0055931a)[uVar1 * 0x19] - (int)param_1 ^ uVar4) - uVar4;
      if ((int)uVar3 <= (int)uVar4) {
        uVar3 = uVar4;
      }
      if ((short)uVar3 < sVar6) {
        sVar6 = (short)uVar3;
        local_2 = sVar5;
      }
      sVar5 = sVar5 + 1;
    }
    sVar2 = sVar2 + 1;
  } while (sVar2 < 0x50);
  return CONCAT22((short)(uVar4 >> 0x10),local_2);
}

/* 00472fd0 | initFrpt | decompiled */
void initFrpt(void)

{
  int iVar1;
  short sVar2;
  
  sVar2 = 0;
  do {
    iVar1 = (int)sVar2;
    sVar2 = sVar2 + 1;
    (&DAT_005592d5)[iVar1 * 6] = 0;
    (&DAT_005592d4)[iVar1 * 6] = 7;
    (&DAT_005592d6)[iVar1 * 3] = 0;
    (&DAT_005592d8)[iVar1 * 3] = 0;
  } while (sVar2 < 8);
  sVar2 = 0;
  do {
    iVar1 = (int)sVar2;
    sVar2 = sVar2 + 1;
    (&DAT_00559304)[iVar1 * 0x32] = 0;
  } while (sVar2 < 0x50);
  return;
}

/* 00473030 | endTurnFrpt | decompiled */
void endTurnFrpt(ushort param_1)

{
  short sVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  
  sVar1 = xCommPlayerNumber();
  if (1 < sVar1) {
    sVar1 = 0;
    do {
      iVar4 = (int)sVar1;
      sVar1 = sVar1 + 1;
      (&DAT_00559304)[iVar4 * 0x32] = 0;
    } while (sVar1 < 0x50);
    sVar1 = 0;
    do {
      iVar4 = (int)sVar1;
      sVar1 = sVar1 + 1;
      (&DAT_005592d6)[iVar4 * 3] = 0;
      (&DAT_005592d5)[iVar4 * 6] = 0;
    } while (sVar1 < 8);
    return;
  }
  sVar1 = 0;
  (&DAT_005592d6)[(short)param_1 * 3] = 0;
  (&DAT_005592d5)[(short)param_1 * 6] = 0;
  do {
    iVar4 = sVar1 * 0x32;
    if (((&DAT_00559304)[sVar1 * 0x32] != '\0') &&
       ((((uVar2 = (ushort)(byte)(&DAT_00559309)[iVar4], uVar2 == param_1 ||
          (iVar3 = (short)uVar2 * 0x1f8, (&DAT_0052efa9)[iVar3] == '\0')) ||
         ((&DAT_0052efa8)[iVar3] == '\0')) || ((&DAT_0052f08a)[(short)uVar2 * 0xfc] != -1)))) {
      (&DAT_00559304)[iVar4] = 0;
    }
    sVar1 = sVar1 + 1;
  } while (sVar1 < 0x50);
  return;
}

/* 00473110 | updateFrpt | decompiled */
void updateFrpt(char *param_1,short *param_2)

{
  char cVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  short sVar8;
  uint uVar9;
  uint uVar10;
  short sVar11;
  char *pcVar12;
  undefined4 *puVar13;
  char *pcVar14;
  undefined4 *puVar15;
  undefined4 local_54;
  char local_50;
  char local_4f;
  short local_4e [8];
  undefined2 local_3e;
  undefined2 local_3c;
  short local_3a;
  short local_38;
  short local_36;
  short local_34;
  char local_32 [18];
  char local_20 [32];
  
  local_4f = param_1[1];
  local_50 = *param_1;
  uVar9 = 0xffffffff;
  pcVar12 = (char *)(&DAT_0052efac + (short)local_50 * 0x7e);
  do {
    pcVar14 = pcVar12;
    if (uVar9 == 0) break;
    uVar9 = uVar9 - 1;
    pcVar14 = pcVar12 + 1;
    cVar1 = *pcVar12;
    pcVar12 = pcVar14;
  } while (cVar1 != '\0');
  uVar9 = ~uVar9;
  pcVar12 = pcVar14 + -uVar9;
  pcVar14 = local_20;
  for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
    *(undefined4 *)pcVar14 = *(undefined4 *)pcVar12;
    pcVar12 = pcVar12 + 4;
    pcVar14 = pcVar14 + 4;
  }
  for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
    *pcVar14 = *pcVar12;
    pcVar12 = pcVar12 + 1;
    pcVar14 = pcVar14 + 1;
  }
  if ((local_4f < 8) && (iVar6 = (int)(short)local_4f, (&DAT_0052f08a)[iVar6 * 0xfc] == -1)) {
    local_54._0_1_ = 1;
    bVar2 = (&DAT_005592d4)[iVar6 * 6];
    local_54._1_1_ = '\x01' - (*param_2 == 1);
    sVar11 = 0;
    local_54._2_1_ = 0;
    bVar4 = false;
    local_54._3_1_ = 0;
    bVar5 = false;
    do {
      iVar7 = (int)sVar11;
      if (sVar11 < param_1[0xc]) {
        cVar1 = param_1[iVar7 * 0x20 + 0x10];
        local_4e[iVar7] = (short)cVar1;
        if (cVar1 == 0x10) {
          sVar8 = *(short *)(param_1 + iVar7 * 0x20 + 0xe);
          local_4e[iVar7] = param_1[iVar7 * 0x20 + 0x15] + 0x10;
          local_54._3_1_ = 1;
          bVar5 = true;
          uVar9 = 0xffffffff;
          pcVar12 = &DAT_0054f02c + (uint)(((&DAT_005482da)[sVar8 * 0xe] & 0x3f00) >> 8) * 0xb8;
          do {
            pcVar14 = pcVar12;
            if (uVar9 == 0) break;
            uVar9 = uVar9 - 1;
            pcVar14 = pcVar12 + 1;
            cVar1 = *pcVar12;
            pcVar12 = pcVar14;
          } while (cVar1 != '\0');
          uVar9 = ~uVar9;
          pcVar12 = pcVar14 + -uVar9;
          pcVar14 = local_20;
          for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
            *(undefined4 *)pcVar14 = *(undefined4 *)pcVar12;
            pcVar12 = pcVar12 + 4;
            pcVar14 = pcVar14 + 4;
          }
          for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
            *pcVar14 = *pcVar12;
            pcVar12 = pcVar12 + 1;
            pcVar14 = pcVar14 + 1;
          }
        }
      }
      else {
        local_4e[iVar7] = -1;
      }
      sVar11 = sVar11 + 1;
    } while (sVar11 < 8);
    sVar11 = 0;
    local_3e = *(undefined2 *)(param_1 + 4);
    local_3c = *(undefined2 *)(param_1 + 6);
    local_3a = 0;
    uVar9 = 0xffffffff;
    local_38 = 0;
    local_36 = 0;
    local_34 = 0;
    pcVar12 = local_20;
    do {
      pcVar14 = pcVar12;
      if (uVar9 == 0) break;
      uVar9 = uVar9 - 1;
      pcVar14 = pcVar12 + 1;
      cVar1 = *pcVar12;
      pcVar12 = pcVar14;
    } while (cVar1 != '\0');
    uVar9 = ~uVar9;
    pcVar12 = pcVar14 + -uVar9;
    pcVar14 = local_32;
    for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
      *(undefined4 *)pcVar14 = *(undefined4 *)pcVar12;
      pcVar12 = pcVar12 + 4;
      pcVar14 = pcVar14 + 4;
    }
    for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
      *pcVar14 = *pcVar12;
      pcVar12 = pcVar12 + 1;
      pcVar14 = pcVar14 + 1;
    }
    sVar8 = 0;
    cVar1 = (char)param_2[3];
    while ((cVar1 != '\x06' && (cVar1 = *(char *)(sVar11 + 6 + (int)param_2), cVar1 != '\a'))) {
      if ((cVar1 == '\x05') || ((cVar1 == '\b' || (cVar1 == '\n')))) {
        if (param_1[sVar8 * 0x20 + 0x110] < '\x10') {
          local_3a = local_3a + 1;
        }
        else {
          local_54._2_1_ = 1;
          bVar4 = true;
          local_38 = local_38 + 1;
        }
        sVar8 = sVar8 + 1;
      }
      sVar11 = sVar11 + 1;
      cVar1 = *(char *)(sVar11 + 6 + (int)param_2);
    }
    local_36 = param_2[0x203];
    bVar3 = false;
    local_34 = param_2[0x204];
    if (((bVar2 & 1) != 0) && (local_54._1_1_ != '\0')) {
      bVar3 = true;
    }
    if (((bVar2 & 2) != 0) && (local_54._1_1_ == '\0')) {
      bVar3 = true;
    }
    if (((bVar2 & 4) != 0) && (bVar4)) {
      bVar3 = true;
    }
    if (((bVar2 & 4) != 0) && (bVar5)) {
      bVar3 = true;
    }
    if (bVar3) {
      sVar11 = 0;
      while ((&DAT_00559304)[sVar11 * 0x32] != '\0') {
        sVar11 = sVar11 + 1;
        if (0x4f < sVar11) {
          return;
        }
      }
      puVar13 = &local_54;
      puVar15 = (undefined4 *)(&DAT_00559304 + sVar11 * 0x32);
      for (iVar7 = 0xc; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar15 = *puVar13;
        puVar13 = puVar13 + 1;
        puVar15 = puVar15 + 1;
      }
      *(undefined2 *)puVar15 = *(undefined2 *)puVar13;
      (&DAT_005592d5)[iVar6 * 6] = 1;
      (&DAT_005592d6)[iVar6 * 3] = (&DAT_005592d6)[iVar6 * 3] + 1;
      (&DAT_005592d8)[iVar6 * 3] = sVar11;
    }
  }
  return;
}

/* 004733d0 | neutralCityScan | decompiled */
undefined4 neutralCityScan(void)

{
  short sVar1;
  undefined4 unaff_ESI;
  ushort uVar2;
  int iVar3;
  bool bVar4;
  undefined1 auStackY_80a0 [80];
  char acStackY_8050 [32668];
  undefined1 local_a0 [80];
  char local_50 [80];
  
  DAT_0055d28c = '\0';
  sVar1 = 0x4f;
  do {
    uVar2 = (ushort)((uint)unaff_ESI >> 0x10);
    unaff_ESI = CONCAT22(uVar2,sVar1);
    local_a0[sVar1] = 0;
    local_50[sVar1] = '\0';
    bVar4 = sVar1 != 0;
    sVar1 = sVar1 + -1;
  } while (bVar4);
  sVar1 = 1;
  assignCityToNeutralArmies(local_a0);
  if (1 < DAT_005482c8) {
    do {
      iVar3 = sVar1 * 0x1c;
      if ((((uint)(((&DAT_005482d6)[sVar1 * 0xe] & 0x1e0) >> 5) == (int)DAT_004f3e74) &&
          ((&DAT_005482df)[iVar3] == '\x03')) && ((char)(&DAT_005482e0)[iVar3] < DAT_005302a2)) {
        local_50[(short)(char)(&DAT_005482e0)[iVar3]] =
             local_50[(short)(char)(&DAT_005482e0)[iVar3]] + '\x01';
      }
      sVar1 = sVar1 + 1;
    } while (sVar1 < DAT_005482c8);
  }
  iVar3 = (uint)uVar2 << 0x10;
  while( true ) {
    updateHiddenStatus();
    determineCityStatus(0);
    sVar1 = neutralPhase(iVar3,local_50,local_a0);
    if (sVar1 == 0) {
      return 1;
    }
    if (DAT_0055d28c != '\0') break;
    sVar1 = (short)iVar3 + 1;
    iVar3 = CONCAT22((short)((uint)iVar3 >> 0x10),sVar1);
    if (9 < sVar1) {
      return 1;
    }
  }
  return 0;
}

/* 004734c0 | assignCityToNeutralArmies | decompiled */
void assignCityToNeutralArmies(int param_1)

{
  int iVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  short sVar5;
  
  sVar5 = DAT_005482c8;
joined_r0x004734d5:
  do {
    if (sVar5 == 0) {
      return;
    }
    sVar5 = sVar5 + -1;
    iVar3 = (int)sVar5;
    iVar1 = iVar3 * 0x1c;
  } while ((((&DAT_005482da)[iVar3 * 0xe] & 0x4000) == 0) ||
          (uVar4 = CONCAT22((short)((uint)(iVar3 * 7) >> 0x10),(&DAT_005482d6)[iVar3 * 0xe]) &
                   0xffff01e0, (short)uVar4 != 0x100));
  if (((&DAT_005482e4)[iVar1] & 2) == 0) goto code_r0x00473519;
  goto LAB_00473548;
code_r0x00473519:
  sVar2 = findClosestCity(CONCAT22(sVar5 >> 0xf,*(undefined2 *)(&DAT_005482ca + iVar1)),
                          CONCAT22((short)(uVar4 >> 0x10),*(undefined2 *)(&DAT_005482cc + iVar1)),0,
                          2);
  if (sVar2 != -1) {
    (&DAT_005482de)[iVar1] = (char)sVar2;
    (&DAT_005482e4)[iVar1] = (&DAT_005482e4)[iVar1] | 2;
LAB_00473548:
    *(char *)((char)(&DAT_005482de)[iVar1] + param_1) =
         *(char *)((char)(&DAT_005482de)[iVar1] + param_1) +
         ((byte)((ushort)(&DAT_005482d6)[iVar3 * 0xe] >> 9) & 0xf);
  }
  goto joined_r0x004734d5;
}

/* 00473580 | neutralPhase | decompiled */
uint neutralPhase(short param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  short sVar2;
  undefined4 in_EAX;
  undefined2 uVar4;
  byte *pbVar3;
  byte *pbVar5;
  undefined2 extraout_var;
  int iVar6;
  short local_10;
  undefined4 local_e;
  short local_a;
  undefined2 uStack_8;
  undefined2 uStack_6;
  int local_4;
  
  uVar4 = (undefined2)((uint)in_EAX >> 0x10);
  local_e = (uint)(ushort)local_e;
  local_a = DAT_005302a2;
  do {
    if (local_a == 0) {
      local_e._2_2_ = (short)(local_e >> 0x10);
      return CONCAT22(uVar4,local_e._2_2_);
    }
    local_a = local_a + -1;
    iVar6 = (int)local_a;
    pbVar5 = (byte *)(int)DAT_004f3e74;
    pbVar3 = (byte *)(uint)(byte)(&DAT_00530349)[iVar6 * 0xde];
    if ((pbVar3 == pbVar5) &&
       ((param_1 == 0 ||
        (pbVar3 = (byte *)((int)pbVar5 * 0x24d),
        (byte)(&DAT_0055a626)[(int)pbVar5 * 0x49a + iVar6] < 2)))) {
      uVar1 = (int)pbVar5 * 0x24d;
      if ((&DAT_0055a626)[(int)pbVar5 * 0x49a + iVar6] == '\x01') {
        cleanUpCity(CONCAT22(uStack_8,local_a),1);
        uVar1 = DAT_004f3e74 * 0x49;
        (&DAT_0055a626)[DAT_004f3e74 * 0x49a + iVar6] = 3;
      }
      if (DAT_0055d28c != '\0') {
        return uVar1 & 0xffff0000;
      }
      pbVar3 = (byte *)testForArmies(CONCAT22(uStack_8,local_a),&local_e,&local_10);
      if ((short)pbVar3 != 0) {
        clearPrintMatrix();
        sprintf(&DAT_0055d1d8,s_neutral_City_Phase__2d___s__Armi_004f5a2c,iVar6,
                &DAT_005302a8 + iVar6 * 0xde,(int)(short)(ushort)local_e,(int)local_10);
        setupPrintMatrix(0,&DAT_0055d1d8);
        local_4 = (int)DAT_005683e0;
        uStack_8 = (undefined2)((ushort)(&DAT_005482da)[DAT_005683ea * 0xe] & 0x7f);
        uStack_6 = 0;
        sprintf(&DAT_0055d1d8,s_neutralPhase__Armies__2d__2d_____004f59dc,local_4,
                (ushort)(&DAT_005482da)[local_4 * 0xe] & 0x7f,(int)DAT_005683e2,
                (ushort)(&DAT_005482da)[DAT_005683e2 * 0xe] & 0x7f,(int)DAT_005683e4,
                (ushort)(&DAT_005482da)[DAT_005683e4 * 0xe] & 0x7f,(int)DAT_005683e6,
                (ushort)(&DAT_005482da)[DAT_005683e6 * 0xe] & 0x7f,(int)DAT_005683e8,
                (ushort)(&DAT_005482da)[DAT_005683e8 * 0xe] & 0x7f,(int)DAT_005683ea,
                (ushort)(&DAT_005482da)[DAT_005683ea * 0xe] & 0x7f);
        setupPrintMatrix(1,&DAT_0055d1d8);
        setTestArmy(CONCAT22(extraout_var,DAT_005683e0));
        sVar2 = testForLinkedCities(CONCAT22(uStack_8,local_a),local_e,param_3);
        if (sVar2 == 0) {
          pbVar3 = &DAT_0055a626 + DAT_004f3e74 * 0x49a + iVar6;
          if (*pbVar3 < 5) {
            *pbVar3 = 5;
          }
        }
        else {
          local_e = CONCAT22(local_e._2_2_ + 1,(ushort)local_e);
          goForNeutralCities(CONCAT22(uStack_8,local_a),param_2);
          pbVar3 = (byte *)printWaitOrEvent(2000);
        }
      }
    }
    uVar4 = (undefined2)((uint)pbVar3 >> 0x10);
  } while( true );
}

/* 00473840 | testForLinkedCities | decompiled */
short testForLinkedCities(undefined4 param_1,short param_2,int param_3)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  short sVar6;
  ushort uVar7;
  int iVar8;
  char *pcVar9;
  char *pcVar10;
  undefined2 extraout_var;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  bool bVar14;
  short local_14;
  short local_12;
  short local_c;
  short local_a;
  
  local_c = 0;
  local_12 = 0;
  local_14 = 0;
  DAT_005683b8 = 4;
  sVar6 = 0xb;
  do {
    iVar8 = (int)sVar6;
    (&DAT_005683d0)[iVar8] = 0;
    *(undefined2 *)(&DAT_00568408 + iVar8 * 2) = 0xffff;
    (&DAT_005683c0)[iVar8] = 0;
    *(undefined2 *)(&DAT_00568430 + iVar8 * 2) = 0;
    (&DAT_00568420)[iVar8] = 0;
    *(undefined2 *)(&DAT_00568448 + iVar8 * 2) = 0;
    *(undefined2 *)(&DAT_005683f0 + iVar8 * 2) = 0;
    bVar14 = sVar6 != 0;
    sVar6 = sVar6 + -1;
  } while (bVar14);
  local_a = 0;
  do {
    iVar8 = (int)local_a + (short)param_1 * 0xc;
    bVar3 = (&DAT_0055d2ee)[iVar8 * 0xe];
    iVar8 = iVar8 * 0xe;
    if (bVar3 != 0x50) {
      iVar13 = (int)(short)(ushort)bVar3;
      iVar1 = iVar13 * 0xde;
      if (((&DAT_00530348)[iVar1] != '\0') && ((byte)(&DAT_00530349)[iVar1] != DAT_004f3e74)) {
        sVar6 = myNeutralLinkCity(param_1,CONCAT22((short)param_1,local_a),0);
        if (sVar6 != 0) {
          uVar7 = (ushort)(byte)(&DAT_0055d2f2)[iVar8];
          bVar4 = (&DAT_0055d2fb)[iVar8];
          if ((param_2 != 0) || ((&DAT_0055d2f2)[iVar8] != 0)) {
            if (((&DAT_0055a7b6)[(short)DAT_004f3e74 * 0x49a + iVar13] & 1) != 0) {
              local_14 = local_14 + 1;
              (&DAT_005683c0)[local_c] = 1;
            }
            if (((&DAT_00530349)[iVar1] == '\b') && (*(char *)(iVar13 + param_3) < '\b')) {
              local_12 = local_12 + 1;
              (&DAT_005683d0)[local_c] = 1;
            }
            iVar12 = (int)local_c;
            *(ushort *)(&DAT_00568430 + iVar12 * 2) = (ushort)(byte)(&DAT_0055d2f0)[iVar8];
            iVar2 = iVar12 * 2;
            bVar5 = (&DAT_0055d2f1)[iVar8];
            *(ushort *)(&DAT_00568408 + iVar2) = (ushort)bVar3;
            *(ushort *)(&DAT_00568448 + iVar2) = (ushort)bVar5;
            *(ushort *)(&DAT_005683f0 + iVar2) = uVar7;
            if (uVar7 == 0) {
              (&DAT_00568420)[iVar12] = 1;
            }
            sVar6 = testThisCombat(CONCAT22((short)((uint)iVar2 >> 0x10),
                                            (&DAT_005302a4)[iVar13 * 0x6f]),
                                   (&DAT_005302a6)[iVar13 * 0x6f]);
            pcVar9 = s_Neutral__004f5aa8;
            if ((&DAT_005683d0)[iVar12] == '\0') {
              pcVar9 = s_Player__004f5aa0;
            }
            pcVar10 = s___Hidden___004f5a94;
            if ((&DAT_005683c0)[iVar12] == '\0') {
              pcVar10 = &DAT_004f5a90;
            }
            sprintf(&DAT_0055d1d8,s___s___>__d___s___N__d___F__d__op_004f5a60,
                    &DAT_005302a8 + (short)param_1 * 0xde,iVar13,&DAT_005302a8 + iVar1,
                    (int)(short)uVar7,(int)(short)(ushort)bVar4,(int)sVar6,pcVar10,pcVar9);
            uVar11 = CONCAT22(extraout_var,DAT_005683b8);
            DAT_005683b8 = DAT_005683b8 + 1;
            setupPrintMatrix(uVar11,&DAT_0055d1d8);
            local_c = local_c + 1;
          }
        }
      }
    }
    local_a = local_a + 1;
  } while (local_a < 0xc);
  return local_14 + local_12;
}

/* 00473ae0 | testForArmies | decompiled */
short testForArmies(undefined4 param_1,short *param_2,short *param_3)

{
  short sVar1;
  short sVar2;
  bool bVar3;
  
  *param_3 = 0;
  *param_2 = 0;
  sVar1 = getCityAttackStack(param_1,&DAT_005683a8,&DAT_005683e0);
  if (sVar1 == 0) {
    return 0;
  }
  sVar2 = 7;
  do {
    if ((&DAT_005683e0)[sVar2] != 0) {
      *param_3 = *param_3 + 1;
    }
    if ((&DAT_005683a8)[sVar2] != 0) {
      *param_2 = *param_2 + 1;
    }
    bVar3 = sVar2 != 0;
    sVar2 = sVar2 + -1;
  } while (bVar3);
  sortNeutralArmies();
  return sVar1;
}

/* 00473b60 | sortNeutralArmies | decompiled */
void sortNeutralArmies(void)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  ushort uVar6;
  short local_20 [8];
  short local_10 [8];
  
  sVar3 = 0;
  do {
    sVar2 = sVar3 + 1;
    sVar4 = (&DAT_005683e0)[sVar3];
    (&DAT_005683e0)[sVar3] = 0;
    sVar1 = (&DAT_005683a8)[sVar3];
    (&DAT_005683a8)[sVar3] = 0;
    local_20[sVar3] = sVar4;
    local_10[sVar3] = sVar1;
    sVar3 = sVar2;
  } while (sVar2 < 8);
  sVar3 = 0;
  while( true ) {
    sVar4 = -1;
    uVar6 = 0;
    sVar1 = 0;
    do {
      if ((local_20[sVar1] != 0) && (uVar6 < ((&DAT_005482da)[local_20[sVar1] * 0xe] & 0x7f))) {
        uVar6 = (&DAT_005482da)[local_20[sVar1] * 0xe] & 0x7f;
        sVar4 = sVar1;
      }
      sVar1 = sVar1 + 1;
    } while (sVar1 < 8);
    if (sVar4 == -1) break;
    iVar5 = (int)sVar3;
    sVar3 = sVar3 + 1;
    (&DAT_005683e0)[iVar5] = local_20[sVar4];
    local_20[sVar4] = 0;
  }
  sVar3 = 0;
  while( true ) {
    sVar4 = -1;
    sVar1 = 0;
    uVar6 = 0;
    do {
      if ((local_10[sVar1] != 0) && (uVar6 < ((&DAT_005482da)[local_10[sVar1] * 0xe] & 0x7f))) {
        uVar6 = (&DAT_005482da)[local_10[sVar1] * 0xe] & 0x7f;
        sVar4 = sVar1;
      }
      sVar1 = sVar1 + 1;
    } while (sVar1 < 8);
    if (sVar4 == -1) break;
    iVar5 = (int)sVar3;
    sVar3 = sVar3 + 1;
    (&DAT_005683a8)[iVar5] = local_10[sVar4];
    local_10[sVar4] = 0;
  }
  return;
}

/* 00473c90 | myNeutralLinkCity | decompiled */
int myNeutralLinkCity(short param_1,short param_2)

{
  int iVar1;
  byte bVar2;
  ushort uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  iVar1 = (int)param_2 + uVar4 * 0xc;
  bVar2 = (&DAT_0055d2f2)[iVar1 * 0xe];
  uVar3 = DAT_004f3e74 >> 0xf;
  if ((byte)(&DAT_0055a376)[DAT_004f3e74 * 0x49a] == uVar4) {
    return (uint)uVar3 << 0x10;
  }
  if ((uint)(byte)(&DAT_0055d29e)[uVar4] == (int)DAT_004f3e74) {
    return CONCAT22(uVar3,1);
  }
  if (param_2 < 4) {
    if (bVar2 != 0) {
      return CONCAT22(uVar3,1);
    }
LAB_00473d2c:
    if (bVar2 != 0) goto LAB_00473d45;
  }
  else if (bVar2 != 0) {
    if (bVar2 < 0x19) {
      return CONCAT22(uVar3,1);
    }
    goto LAB_00473d2c;
  }
  if (((&DAT_0055d2fb)[iVar1 * 0xe] != 0) && ((byte)(&DAT_0055d2fb)[iVar1 * 0xe] < 0x19)) {
    return CONCAT22(uVar3,1);
  }
LAB_00473d45:
  return (uint)uVar3 << 0x10;
}

/* 00473d50 | goForNeutralCities | decompiled */
void goForNeutralCities(undefined4 param_1,int param_2)

{
  short sVar1;
  short sVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  int iVar9;
  short sVar10;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined2 extraout_var_02;
  undefined4 uVar11;
  int iVar12;
  undefined4 uVar13;
  bool bVar14;
  short asStackY_10020 [8];
  short asStackY_10010 [32712];
  short local_38;
  short local_36;
  short local_34;
  undefined4 local_32;
  short local_2e;
  undefined4 local_24;
  short local_20 [8];
  short local_10 [8];
  
  sVar1 = *(short *)(&DAT_0052f080 + DAT_004f3e74 * 0x1f8);
  local_38 = sVar1;
  if (2 < sVar1) {
    local_38 = 3;
  }
  if ((DAT_0053480a & 6) == 2) {
    local_38 = sVar1;
  }
  sVar1 = 0;
  do {
    iVar3 = (int)sVar1;
    sVar7 = *(short *)(&DAT_00568408 + iVar3 * 2);
    local_32 = CONCAT22(sVar1,sVar7);
    if (((sVar7 != -1) && ((&DAT_005683c0)[iVar3] == '\0')) && ((&DAT_005683d0)[iVar3] != '\0')) {
      iVar12 = (int)sVar7;
      pcVar4 = (char *)(param_2 + iVar12);
      if (*pcVar4 < '\x03') {
        sVar7 = *(short *)(&DAT_005683f0 + iVar3 * 2);
        sVar10 = 7;
        sVar8 = 0;
        do {
          if (sVar7 == 0) {
            sVar6 = (&DAT_005683a8)[sVar10];
          }
          else {
            sVar6 = (&DAT_005683e0)[sVar10];
          }
          local_20[sVar10] = sVar6;
          sVar6 = sVar8 + 1;
          if ((&DAT_005683e0)[sVar10] != 0) {
            sVar6 = sVar8 + 2;
          }
          bVar14 = sVar10 != 0;
          sVar10 = sVar10 + -1;
          sVar8 = sVar6;
        } while (bVar14);
        if (sVar6 != 0) {
          sVar10 = 0;
          bVar14 = true;
          sVar7 = 0;
          do {
            sVar8 = local_20[sVar7];
            local_10[sVar7] = sVar8;
            local_20[sVar7] = 0;
            if ((sVar8 != 0) && (((byte)(&DAT_005482d6)[sVar8 * 0xe] & 0x1f) != 0x10)) {
              bVar14 = false;
              iVar5 = (int)sVar10;
              sVar10 = sVar10 + 1;
              local_20[iVar5] = sVar8;
            }
            sVar7 = sVar7 + 1;
          } while (sVar7 < 8);
          if (!bVar14) {
            sVar7 = 0;
            do {
              iVar5 = (int)sVar7;
              sVar8 = local_10[iVar5];
              if ((sVar8 != 0) && (((byte)(&DAT_005482d6)[sVar8 * 0xe] & 0x1f) == 0x10)) {
                iVar9 = (int)sVar10;
                sVar10 = sVar10 + 1;
                local_20[iVar9] = sVar8;
              }
              sVar7 = sVar7 + 1;
              local_10[iVar5] = 0;
            } while (sVar7 < 8);
            local_36 = 0;
            bVar14 = false;
            sVar7 = 0;
            do {
              if (local_20[sVar7] != 0) {
                local_36 = local_36 + 1;
              }
              if (((byte)(&DAT_005482d6)[local_20[sVar7] * 0xe] & 0x1f) == 0x10) {
                bVar14 = true;
              }
              sVar7 = sVar7 + 1;
            } while (sVar7 < 8);
            local_2e = 0;
            sVar7 = 0;
            do {
              do {
                sVar8 = sVar7;
                sVar10 = 0;
                sVar7 = 0;
                do {
                  sVar6 = sVar7;
                  if (local_20[sVar6] != 0) {
                    sVar10 = local_20[sVar6];
                    local_20[sVar6] = 0;
                    break;
                  }
                  sVar7 = sVar6 + 1;
                } while ((short)(sVar6 + 1) < 8);
                if (sVar10 == 0) goto LAB_0047421c;
                sVar7 = sVar8 + 1;
                local_10[sVar8] = sVar10;
              } while ((bVar14) && ((int)sVar7 - (int)local_36 == -1));
              if (((byte)(&DAT_005482d6)[sVar10 * 0xe] & 0x1f) == 0x10) {
                local_2e = 1;
              }
              setTestGroup(local_10);
              sVar10 = testThisCombat(CONCAT22((short)((uint)(iVar12 * 0x25) >> 0x10),
                                               (&DAT_005302a4)[iVar12 * 0x6f]),
                                      CONCAT22((short)((uint)(iVar12 * 9) >> 0x10),
                                               (&DAT_005302a6)[iVar12 * 0x6f]));
              if ((&DAT_0052f08a)[DAT_004f3e74 * 0xfc] == 0) {
                sVar10 = 0;
              }
              if ((local_36 == sVar7) && (local_38 <= sVar7)) {
                local_34 = 1;
              }
              else {
                local_34 = 0;
              }
              if ((sVar10 < 0x4b) || ((sVar10 < 0x5f && (local_2e != 0)))) {
                local_24 = 0;
              }
              else {
                local_24 = 1;
              }
              sVar2 = testThisCombat(CONCAT22(DAT_004f3e74 >> 0xf,(&DAT_005302a4)[iVar12 * 0x6f]),
                                     CONCAT22((short)((uint)(DAT_004f3e74 * 0x3f) >> 0x10),
                                              (&DAT_005302a6)[iVar12 * 0x6f]));
              sVar2 = testThisCombat((&DAT_005302a4)[iVar12 * 0x6f],
                                     CONCAT22(extraout_var,(&DAT_005302a6)[iVar12 * 0x6f]),
                                     (int)sVar2);
              sVar2 = testThisCombat((&DAT_005302a4)[iVar12 * 0x6f],
                                     CONCAT22(extraout_var_00,(&DAT_005302a6)[iVar12 * 0x6f]),
                                     (int)sVar2);
              sVar2 = testThisCombat((&DAT_005302a4)[iVar12 * 0x6f],
                                     CONCAT22(extraout_var_01,(&DAT_005302a6)[iVar12 * 0x6f]),
                                     (int)sVar2);
              sVar2 = testThisCombat((&DAT_005302a4)[iVar12 * 0x6f],
                                     CONCAT22(extraout_var_02,(&DAT_005302a6)[iVar12 * 0x6f]),
                                     (int)sVar2);
              sprintf(&DAT_0055d1d8,s_Test____d_Combat__d_Hero__d___>___004f5ae0,(int)sVar7,
                      (int)sVar10,(int)local_2e,&DAT_005302a8 + iVar12 * 0xde,(int)local_34,local_24
                      ,(int)sVar2);
              setupPrintMatrix(sVar8 + 0x10,&DAT_0055d1d8);
              printWaitOrEvent(2000);
            } while ((local_34 == 0) && ((sVar10 < 0x4b || ((sVar10 < 0x5b && (local_2e != 0))))));
            sVar10 = *(short *)(&DAT_005683f0 + iVar3 * 2);
            sVar8 = 7;
            do {
              if (sVar10 == 0) {
                (&DAT_005683a8)[sVar8] = local_20[sVar8];
              }
              else {
                (&DAT_005683e0)[sVar8] = local_20[sVar8];
              }
              bVar14 = sVar8 != 0;
              sVar8 = sVar8 + -1;
            } while (bVar14);
            *pcVar4 = *pcVar4 + (char)sVar7;
            sVar10 = *(short *)(&DAT_00568430 + iVar3 * 2);
            uVar13 = CONCAT22(sVar6 >> 0xf,sVar10);
            sVar8 = *(short *)(&DAT_00568448 + iVar3 * 2);
            uVar11 = CONCAT22((short)((uint)(&DAT_005302a8 + iVar12 * 0xde) >> 0x10),sVar8);
            setGroupTask(3,local_32,uVar13,uVar11);
            sprintf(&DAT_0055d1d8,s_Sending__d_army_s__to__d___s_____004f5ab4,(int)sVar7,iVar12,
                    &DAT_005302a8 + iVar12 * 0xde,(int)sVar10,(int)sVar8,(int)*pcVar4);
            setupPrintMatrix(0x14,&DAT_0055d1d8);
            printWaitOrEvent(2000);
            moveArmy(uVar13,uVar11,0);
          }
        }
      }
    }
LAB_0047421c:
    sVar1 = sVar1 + 1;
    if (0xb < sVar1) {
      return;
    }
  } while( true );
}

/* 00474240 | setProductionArmies | decompiled */
void setProductionArmies(void)

{
  creatArmyIds();
  if ((&DAT_0055a36e)[DAT_004f3e74 * 0x49a] == -0x80) {
    defineSearchingArmy();
    return;
  }
  return;
}

/* 00474270 | doProduction | decompiled */
void doProduction(void)

{
  int iVar1;
  undefined1 uVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  short local_a;
  undefined1 local_8 [3];
  undefined1 local_5;
  
  DAT_00568464 = 1;
  sVar4 = DAT_005302a2;
  if (DAT_004f3e74 != DAT_00568478) {
    creatArmyIds();
    sVar4 = DAT_005302a2;
  }
  while (sVar3 = sVar4 + -1, sVar4 != 0) {
    iVar6 = (int)sVar3;
    iVar1 = iVar6 * 0xde;
    sVar4 = sVar3;
    if (((byte)(&DAT_00530349)[iVar6 * 0xde] == DAT_004f3e74) &&
       ((((&DAT_00530376)[iVar1] != '\0' || (sVar5 = rebuildThisCity(sVar3,4,0x80), sVar5 != 0)) &&
        (sVar5 = isCityProducing(sVar3), sVar5 == 0)))) {
      (&DAT_0053037d)[iVar1] = 0;
      (&DAT_0053037e)[iVar1] = 0xff;
      sVar5 = goGetAnArmyToProd(sVar3,&local_a);
      if (sVar5 == 0) {
        local_a = (byte)(&DAT_00530376)[iVar1] - 1;
      }
      uVar2 = (&DAT_00530377)[iVar1 + local_a];
      findProdStats(sVar3,CONCAT22(local_a >> 0xf,(ushort)(byte)(&DAT_00530349)[iVar1]),uVar2,
                    local_8);
      (&DAT_0053037b)[iVar1] = uVar2;
      (&DAT_0053037c)[iVar1] = local_5;
      doUpdateCity(sVar3);
      sprintf(&DAT_0055d1d8,s_prodCity__d____s__max__d_Armies___004f5b24,iVar6,&DAT_005302a8 + iVar1
              ,(uint)(byte)(&DAT_00530376)[iVar1],(uint)(byte)(&DAT_00530377)[iVar1],
              (uint)(byte)(&DAT_00530378)[iVar1],(uint)(byte)(&DAT_00530379)[iVar1],
              (uint)(byte)(&DAT_0053037a)[iVar1],(uint)(byte)(&DAT_0053037b)[iVar1],
              (uint)(byte)(&DAT_0053037c)[iVar1]);
      sVar3 = DAT_00568464;
      DAT_00568464 = DAT_00568464 + 1;
      setupPrintMatrix(sVar3,&DAT_0055d1d8);
    }
  }
  return;
}

/* 00474410 | rebuildThisCity | decompiled */
undefined4 rebuildThisCity(short param_1,undefined4 param_2,short param_3)

{
  short sVar1;
  int iVar2;
  undefined1 local_2 [2];
  
  if (param_3 == 0x80) {
    param_3 = adviseBestArmy(param_2);
  }
  if (param_3 == -1) {
    return 0;
  }
  iVar2 = DAT_004f3e74 * 0x10 + (int)param_3;
  sVar1 = canISpendMoney(CONCAT22((short)((uint)(iVar2 * 0x3f) >> 0x10),
                                  *(undefined2 *)(&DAT_0053496a + iVar2 * 0xfc)),param_1,0,local_2);
  if (sVar1 == 0) {
    return 0;
  }
  sprintf(&DAT_0055d1d8,s_Lets_rebuild_this__d_city__s__ad_004f5b68,(int)param_1,
          &DAT_005302a8 + param_1 * 0xde,(int)param_3);
  sVar1 = DAT_00568464;
  DAT_00568464 = DAT_00568464 + 1;
  setupPrintMatrix(sVar1,&DAT_0055d1d8);
  buildUpThisCity(param_1,param_3);
  return 1;
}

/* 004744f0 | canISpendMoney | decompiled */
uint canISpendMoney(short param_1,short param_2,short param_3,ushort *param_4)

{
  char cVar1;
  byte bVar2;
  short sVar3;
  int iVar4;
  short sVar5;
  ushort local_2;
  
  cVar1 = (&DAT_00530376)[param_2 * 0xde];
  iVar4 = (int)DAT_004f3e74;
  local_2 = 0;
  bVar2 = (&DAT_0055a766)[iVar4 * 0x49a + (int)param_2];
  param_1 = (short)(&DAT_0052f08c)[iVar4 * 0x7e] - param_1;
  if (param_4 != (ushort *)0x0) {
    *param_4 = 0;
  }
  if (0 < param_1) {
    sVar5 = 0;
    sVar3 = DAT_005482c8;
    while (sVar3 != 0) {
      sVar3 = sVar3 + -1;
      if ((((*(byte *)((int)&DAT_005482da + sVar3 * 0x1c + 1) & 0x40) != 0) &&
          ((uint)(((&DAT_005482d6)[sVar3 * 0xe] & 0x1e0) >> 5) == (int)DAT_004f3e74)) &&
         (((byte)(&DAT_005482d6)[sVar3 * 0xe] & 0x1f) == 0x10)) {
        sVar5 = sVar5 + 1;
      }
    }
    if (((sVar5 == 0) && (local_2 = (ushort)(param_1 < 1000), cVar1 == '\0')) && (param_1 < 0x5dc))
    {
      local_2 = 2;
    }
    if (((param_3 == 0) && (bVar2 < 5)) && (cVar1 != '\0')) {
      local_2 = 3;
    }
    if (((DAT_005592ca == 2) && (DAT_005592c6 == 0)) &&
       (sVar5 = cTurn_GetCurrentTurn(), (int)DAT_005592c8 < sVar5 + 3)) {
      local_2 = 4;
    }
    if ((DAT_005592ca == 3) && (cVar1 != '\0')) {
      local_2 = 5;
    }
    if (param_4 != (ushort *)0x0) {
      *param_4 = local_2;
    }
    return (uint)(local_2 == 0);
  }
  if (param_4 != (ushort *)0x0) {
    *param_4 = 1;
  }
  return iVar4 * 0x3f & 0xffff0000;
}

/* 00474690 | adviseBestArmy | decompiled */
undefined4 adviseBestArmy(ushort param_1)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  int unaff_EBP;
  short sVar6;
  short local_8;
  short local_6;
  
  iVar5 = DAT_004f3e74 * 0x3f;
  iVar3 = (&DAT_0052f08c)[DAT_004f3e74 * 0x7e];
  if (iVar3 < 100) {
    return CONCAT22((short)((uint)iVar5 >> 0x10),0xffff);
  }
  local_6 = -1;
  sVar6 = 0;
  local_8 = 0;
  do {
    if (sVar6 < (short)(&DAT_00534830)[DAT_004f3e74]) {
      iVar5 = (int)sVar6;
      uVar2 = (&DAT_00568468)[iVar5];
      if ((uVar2 & param_1) != 0) {
        iVar5 = DAT_004f3e74 * 0x10 + iVar5;
        bVar1 = (&DAT_00534922)[iVar5 * 0xfc];
        unaff_EBP = CONCAT22((short)((uint)unaff_EBP >> 0x10),
                             (ushort)(byte)(&DAT_00534924)[iVar5 * 0xfc]);
        iVar5 = (int)*(short *)(&DAT_0053496a + iVar5 * 0xfc);
        if (iVar5 <= iVar3) {
          iVar5 = xDice(1,4,0);
          iVar5 = iVar5 + unaff_EBP * 2;
          sVar4 = (short)iVar5 +
                  (((-(ushort)((uVar2 & 0x10) == 0) - (ushort)((uVar2 & 0x20) == 0)) -
                   (ushort)((uVar2 & 0x100) == 0)) - (ushort)((uVar2 & 0x80) == 0)) +
                  (5 - (ushort)((uVar2 & 0x40) == 0)) + (ushort)bVar1;
          iVar5 = CONCAT22((short)((uint)iVar5 >> 0x10),sVar4);
          if (local_8 < sVar4) {
            local_8 = sVar4;
            local_6 = sVar6;
          }
        }
      }
    }
    sVar6 = sVar6 + 1;
  } while (sVar6 < 8);
  return CONCAT22((short)((uint)iVar5 >> 0x10),local_6);
}

/* 004747d0 | getArmyValue | decompiled */
short getArmyValue(short param_1,short param_2)

{
  int iVar1;
  ushort uVar2;
  short sVar3;
  short sVar4;
  
  if (DAT_004f3e74 != DAT_00568478) {
    creatArmyIds();
  }
  uVar2 = (&DAT_00568468)[param_1];
  iVar1 = (DAT_004f3e74 * 0x10 + (int)param_1) * 0xfc;
  sVar4 = ((ushort)(byte)(&DAT_00534924)[iVar1] * 2 - (ushort)((uVar2 & 0x20) == 0)) +
          (ushort)((uVar2 & 0x10) != 0) + (ushort)((uVar2 & 0x100) != 0) +
          (2 - (ushort)((uVar2 & 0x80) == 0)) + (ushort)((uVar2 & 0x40) != 0) +
          (ushort)(byte)(&DAT_00534922)[iVar1];
  if (param_2 != 0) {
    sVar3 = xDice(1,4,0);
    sVar4 = sVar4 + sVar3;
  }
  return sVar4;
}

/* 00474890 | buildUpThisCity | decompiled */
void buildUpThisCity(short param_1,undefined4 param_2)

{
  undefined2 uVar1;
  
  if ((byte)(&DAT_00530376)[param_1 * 0xde] < 4) {
    uVar1 = (undefined2)((uint)(param_1 * 0x6f) >> 0x10);
    ccBuyProduction(param_1,CONCAT22(uVar1,DAT_004f3e74),param_2,
                    CONCAT22(uVar1,(ushort)(byte)(&DAT_00530376)[param_1 * 0xde]),0);
  }
  return;
}

/* 004748d0 | creatArmyIds | decompiled */
void creatArmyIds(void)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  int iVar8;
  ushort uVar9;
  int iVar10;
  short local_a;
  
  DAT_00568478 = DAT_004f3e74;
  DAT_00568460 = 0;
  local_a = 0;
  iVar7 = (int)DAT_004f3e74;
  sVar5 = (&DAT_00534830)[iVar7];
  do {
    iVar10 = (int)local_a;
    (&DAT_00568468)[iVar10] = 0;
    if (local_a < sVar5) {
      iVar8 = iVar7 * 0x10 + iVar10;
      bVar2 = (&DAT_00534923)[iVar8 * 0xfc];
      bVar3 = (&DAT_00534925)[iVar8 * 0xfc];
      cVar4 = (&DAT_00534968)[iVar8 * 0xfc];
      uVar9 = (ushort)(byte)(&DAT_00534922)[iVar8 * 0xfc];
      sVar6 = *(short *)(&DAT_0053496e + iVar8 * 0xfc);
      if (sVar6 != 0) {
        uVar9 = (byte)(&DAT_00534922)[iVar8 * 0xfc] + 1;
      }
      if (cVar4 == '\x04') {
        if (bVar3 < 3) {
          (&DAT_00568468)[iVar10] = 1;
        }
        if (3 < uVar9) {
          *(byte *)(&DAT_00568468 + iVar10) = *(byte *)(&DAT_00568468 + iVar10) | 2;
        }
      }
      if (bVar3 < 3) {
        *(byte *)(&DAT_00568468 + iVar10) = *(byte *)(&DAT_00568468 + iVar10) | 4;
      }
      if (3 < uVar9) {
        *(byte *)(&DAT_00568468 + iVar10) = *(byte *)(&DAT_00568468 + iVar10) | 8;
      }
      if (sVar6 == 5) {
        *(byte *)(&DAT_00568468 + iVar10) = *(byte *)(&DAT_00568468 + iVar10) | 0x10;
      }
      if (sVar6 != 0) {
        *(byte *)(&DAT_00568468 + iVar10) = *(byte *)(&DAT_00568468 + iVar10) | 0x40;
      }
      if (cVar4 == '\x03') {
        *(byte *)(&DAT_00568468 + iVar10) = *(byte *)(&DAT_00568468 + iVar10) | 0x20;
      }
      if (0xf < bVar2) {
        *(byte *)(&DAT_00568468 + iVar10) = *(byte *)(&DAT_00568468 + iVar10) | 0x80;
      }
      if (0x17 < bVar2) {
        pbVar1 = (byte *)((int)&DAT_00568468 + iVar10 * 2 + 1);
        *pbVar1 = *pbVar1 | 1;
      }
      DAT_00568460 = DAT_00568460 | (&DAT_00568468)[iVar10];
    }
    local_a = local_a + 1;
  } while (local_a < 8);
  return;
}

/* 00474a40 | goGetAnArmyToProd | decompiled */
bool goGetAnArmyToProd(undefined4 param_1,ushort *param_2)

{
  char cVar1;
  int iVar2;
  bool bVar3;
  short sVar4;
  ushort uVar5;
  ushort uVar6;
  undefined2 extraout_var;
  undefined4 uVar7;
  undefined2 extraout_var_00;
  ushort uVar8;
  bool bVar9;
  short local_10;
  short local_c;
  ushort uStack_8;
  ushort local_6;
  ushort uStack_4;
  
  uVar8 = 0;
  cVar1 = (&DAT_0055a626)[DAT_004f3e74 * 0x49a + (int)(short)param_1];
  iVar2 = (short)param_1 * 0xde;
  uStack_4 = (ushort)(byte)(&DAT_00530376)[iVar2];
  sVar4 = 3;
  do {
    if ((int)sVar4 < (int)(uint)uStack_4) {
      uVar8 = uVar8 | (&DAT_00568468)[(byte)(&DAT_00530377)[iVar2 + sVar4]];
    }
    bVar9 = sVar4 != 0;
    sVar4 = sVar4 + -1;
  } while (bVar9);
  local_6 = 0;
  uStack_8 = 0x80;
  bVar9 = true;
  if (cVar1 == '\x02') {
    if ((uVar8 & 1) == 0) {
      if ((uVar8 & 2) == 0) {
        if ((&DAT_0055a36e)[DAT_004f3e74 * 0x49a] != 0x80) {
          uStack_8 = (ushort)(byte)(&DAT_0055a36e)[DAT_004f3e74 * 0x49a];
        }
      }
      else {
        local_6 = 2;
      }
    }
    else {
      local_6 = 1;
    }
    goto LAB_00474b48;
  }
  if (cVar1 == '\x03') {
    if ((uVar8 & 4) != 0) {
      local_6 = 4;
      goto LAB_00474b48;
    }
joined_r0x00474b3f:
    if ((uVar8 & 8) == 0) goto LAB_00474b48;
  }
  else {
    if ((cVar1 == '\x01') || (cVar1 == '\0')) {
      if ((uVar8 & 4) != 0) {
        local_6 = 4;
        goto LAB_00474b48;
      }
      goto joined_r0x00474b3f;
    }
    if (cVar1 != '\x05') goto LAB_00474b48;
  }
  local_6 = 8;
LAB_00474b48:
  uVar8 = uStack_8;
  if (local_6 == 0) {
    if (uStack_8 == 0x80) {
      return false;
    }
  }
  else if (uStack_8 == 0x80) {
    uVar8 = adviseBestArmy((uint)CONCAT12((&DAT_00530376)[iVar2],local_6));
  }
  if (uStack_8 != 0x80) {
    bVar9 = true;
    uVar5 = (ushort)(byte)(&DAT_00530376)[iVar2];
    while (uVar5 != 0) {
      uVar5 = uVar5 - 1;
      if ((byte)(&DAT_00530377)[iVar2 + (short)uVar5] == uStack_8) {
        bVar9 = false;
      }
    }
    if (bVar9) {
      rebuildThisCity(param_1,0,CONCAT22(local_6,uStack_8));
    }
    bVar9 = false;
  }
  if (uVar8 == 0xffff) {
    local_10 = 0;
  }
  else {
    local_10 = getArmyValue(CONCAT22(uStack_8,uVar8),1);
  }
  bVar3 = false;
  while( true ) {
    local_c = 0;
    *param_2 = 0xffff;
    uVar5 = (ushort)(byte)(&DAT_00530376)[iVar2];
    if (uVar5 != 0) {
      uStack_4 = uStack_8;
      do {
        uVar5 = uVar5 - 1;
        uVar6 = (ushort)(byte)(&DAT_00530377)[iVar2 + (short)uVar5];
        if (uVar6 == uStack_8) {
          *param_2 = uVar5;
        }
        else if ((local_6 & (&DAT_00568468)[(short)uVar6]) != 0) {
          sVar4 = getArmyValue(uVar6,1);
          sprintf(&DAT_0055d1d8,s_k__d__City___s__Army___d__Value___004f5bcc,(int)(short)uVar5,
                  &DAT_005302a8 + iVar2,(int)(short)uVar6,(int)sVar4);
          uVar7 = CONCAT22(extraout_var,DAT_00568464);
          DAT_00568464 = DAT_00568464 + 1;
          setupPrintMatrix(uVar7,&DAT_0055d1d8);
          if (local_c < sVar4) {
            *param_2 = uVar5;
            local_c = sVar4;
          }
        }
      } while (uVar5 != 0);
    }
    if ((bVar3) || (!bVar9)) break;
    if (((int)local_10 <= local_c + 4) || ((int)(&DAT_0052f08c)[DAT_004f3e74 * 0x7e] < 500)) break;
    sprintf(&DAT_0055d1d8,s_City___s__Needs_To_Build_an_new_A_004f5b98,&DAT_005302a8 + iVar2,
            (int)local_c,(int)local_10,(int)(short)uVar8);
    uVar7 = CONCAT22(extraout_var_00,DAT_00568464);
    DAT_00568464 = DAT_00568464 + 1;
    setupPrintMatrix(uVar7,&DAT_0055d1d8);
    rebuildThisCity(param_1,CONCAT22(uStack_4,local_6),0x80);
    bVar3 = true;
  }
  return *param_2 != 0xffff;
}

/* 00474db0 | defineSearchingArmy | decompiled */
void defineSearchingArmy(void)

{
  char cVar1;
  byte bVar2;
  bool bVar3;
  short sVar4;
  int iVar5;
  undefined2 extraout_var;
  undefined4 uVar6;
  undefined2 extraout_var_00;
  short sVar7;
  ushort uVar8;
  short local_6;
  ushort local_4;
  short local_2;
  
  local_2 = -1;
  DAT_00568464 = 1;
  sVar7 = 0;
  local_6 = 0;
  clearPrintMatrix();
  do {
    if (sVar7 < (short)(&DAT_00534830)[DAT_004f3e74]) {
      bVar3 = false;
      iVar5 = ((int)sVar7 + DAT_004f3e74 * 0x10) * 0xfc;
      cVar1 = (&DAT_00534968)[iVar5];
      uVar8 = (ushort)(cVar1 == '\x03');
      if ((uVar8 == 0) && ((cVar1 == '\x01' || (cVar1 == '\x02')))) {
        bVar3 = true;
      }
      local_4 = (ushort)(byte)(&DAT_00534922)[iVar5];
      bVar2 = (&DAT_00534925)[iVar5];
      if (*(short *)(&DAT_0053496e + iVar5) != 0) {
        local_4 = local_4 + 1;
      }
      sVar4 = 0;
      if (bVar2 < 3) {
        sVar4 = 1000;
      }
      sVar4 = sVar4 + (((cVar1 == '\x04') == 0) - 1 & 200) + ((uVar8 == 0) - 1 & 100) +
              ((ushort)(byte)(&DAT_00534924)[iVar5] + (ushort)(byte)(&DAT_00534923)[iVar5]) * 2 +
              (!bVar3 - 1 & 0x32) + (-(ushort)(bVar2 == 1) & 300) + local_4;
      if (local_6 < sVar4) {
        local_6 = sVar4;
        local_2 = sVar7;
      }
      sprintf(&DAT_0055d1d8,s___20s_value___tim__d__fly__d_sct_004f5c14,&DAT_00534888 + iVar5,
              (int)(short)(ushort)bVar2,(int)(short)(ushort)(cVar1 == '\x04'),(int)(short)uVar8,
              (int)(short)local_4,(int)(short)(ushort)(byte)(&DAT_00534924)[iVar5],
              (int)*(short *)(&DAT_0053496e + iVar5),
              (int)(short)(ushort)(byte)(&DAT_00534923)[iVar5],(int)sVar4,(int)local_6,(int)local_2)
      ;
      uVar6 = CONCAT22(extraout_var,DAT_00568464);
      DAT_00568464 = DAT_00568464 + 1;
      setupPrintMatrix(uVar6,&DAT_0055d1d8);
    }
    sVar7 = sVar7 + 1;
  } while (sVar7 < 8);
  if (local_2 != -1) {
    (&DAT_0055a36e)[DAT_004f3e74 * 0x49a] = (undefined1)local_2;
    sprintf(&DAT_0055d1d8,s_Searching_Army_defined_as__d_004f5bf4,(int)local_2);
    uVar6 = CONCAT22(extraout_var_00,DAT_00568464);
    DAT_00568464 = DAT_00568464 + 1;
    setupPrintMatrix(uVar6,&DAT_0055d1d8);
    printWaitOrEvent(2000);
  }
  return;
}

/* 00474ff0 | resetBuild | decompiled */
void resetBuild(void)

{
  DAT_0056847c = 0;
  return;
}

/* 00475000 | buildUpCity | decompiled */
undefined4 buildUpCity(short param_1,short param_2,short param_3)

{
  int iVar1;
  short sVar2;
  short sVar3;
  undefined4 uVar4;
  short local_2;
  
  iVar1 = param_1 * 0xde;
  if (param_2 <= (short)(ushort)(byte)(&DAT_00530348)[param_1 * 0xde]) {
    return 1;
  }
  if ((DAT_0056847c != 0) && (param_3 == 0)) {
    return 0;
  }
  uVar4 = buildingCosts(param_1,param_2);
  if ((int)(&DAT_0052f08c)[DAT_004f3e74 * 0x7e] <= (int)(short)uVar4) {
    return 0;
  }
  sVar2 = canISpendMoney(uVar4,param_1,param_3 != 0,&local_2);
  sprintf(&DAT_0055d1d8,s_Try_to_get_a_quest_at__s_004f5c98,&DAT_005302a8 + iVar1);
  setupPrintMatrix(2,&DAT_0055d1d8);
  sVar3 = buildingCosts(param_1,param_2,(&DAT_0052f08c)[DAT_004f3e74 * 0x7e],(int)sVar2,(int)local_2
                       );
  sprintf(&DAT_0055d1d8,s______level__d_cost__d_gold__d_sp_004f5c64,
          (uint)(byte)(&DAT_00530348)[iVar1],(int)sVar3);
  setupPrintMatrix(3,&DAT_0055d1d8);
  if (sVar2 != 0) {
    uVar4 = buildingCosts(param_1,param_2);
    ccBuild(param_1,param_2,uVar4);
    DAT_0056847c = 1;
    return 1;
  }
  return 0;
}

/* 00475170 | buildACityPhase | decompiled */
void buildACityPhase(void)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  undefined4 uVar8;
  int iVar9;
  undefined2 extraout_var;
  undefined4 uVar10;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  int iVar11;
  int iVar12;
  short sVar13;
  int unaff_ESI;
  undefined2 uVar14;
  short local_1a;
  short local_18;
  ushort local_16;
  short local_14;
  ushort uStack_10;
  short local_e;
  uint local_4;
  
  uVar14 = (undefined2)((uint)unaff_ESI >> 0x10);
  DAT_00568464 = 2;
  iVar4 = (&DAT_0052f08c)[(short)DAT_004f3e74 * 0x7e];
  clearPrintMatrix();
  sprintf(&DAT_0055d1d8,s_____Build_up_a_city_phase_lgl____004f5d34,(int)DAT_0056847c,iVar4);
  uVar10 = CONCAT22(extraout_var,DAT_00568464);
  DAT_00568464 = DAT_00568464 + 1;
  setupPrintMatrix(uVar10,&DAT_0055d1d8);
  if ((DAT_0056847c == 0) && (199 < iVar4)) {
    sVar5 = -1;
    local_18 = 0;
    local_e = DAT_005302a2;
    while (local_e != 0) {
      local_e = local_e + -1;
      iVar9 = (int)local_e;
      iVar1 = iVar9 * 0xde;
      if ((byte)(&DAT_00530349)[iVar9 * 0xde] == DAT_004f3e74) {
        bVar2 = (&DAT_00530348)[iVar1];
        sVar6 = (short)DAT_004f3e74 >> 0xf;
        if (bVar2 != 3) {
          local_14 = 0;
          sVar13 = DAT_005482c8;
          while (sVar13 != 0) {
            sVar13 = sVar13 + -1;
            iVar11 = (int)sVar13;
            iVar12 = iVar11 * 0x1c;
            if ((*(byte *)((int)&DAT_005482da + iVar12 + 1) & 0x40) != 0) {
              sVar6 = *(short *)(&DAT_005482ca + iVar12);
              iVar11 = CONCAT22(sVar13 >> 0xf,sVar6);
              if (((short)(&DAT_005302a4)[iVar9 * 0x6f] <= sVar6) &&
                 (iVar11 = (int)sVar6, iVar11 <= (short)(&DAT_005302a4)[iVar9 * 0x6f] + 1)) {
                sVar7 = *(short *)(&DAT_005482cc + iVar12);
                iVar11 = CONCAT22(sVar6 >> 0xf,sVar7);
                if (((short)(&DAT_005302a6)[iVar9 * 0x6f] <= sVar7) &&
                   ((iVar11 = (int)sVar7, iVar11 <= (short)(&DAT_005302a6)[iVar9 * 0x6f] + 1 &&
                    (((&DAT_005482e5)[iVar12] & 0x3c) == 0)))) {
                  local_14 = local_14 + 1;
                }
              }
            }
            sVar6 = (short)((uint)iVar11 >> 0x10);
          }
          local_1a = 0;
          uStack_10 = (ushort)bVar2;
          if (uStack_10 == 1) {
            sVar6 = buildingCosts(CONCAT22(local_e,local_e),CONCAT22(sVar6,2));
            uStack_10 = (ushort)bVar2;
            local_1a = buildingCosts(CONCAT22(local_e,local_e),uStack_10 + 2);
          }
          else {
            sVar6 = buildingCosts(CONCAT22(local_e,local_e),CONCAT22(sVar6,uStack_10 + 1));
          }
          sVar13 = 0;
          bVar3 = (&DAT_0055a626)[(short)DAT_004f3e74 * 0x49a + (int)local_e];
          if ((10 < bVar3) && (bVar3 < 0xf)) {
            sVar13 = 5;
          }
          if (7 < (byte)(&DAT_0055a766)[(int)local_e + (short)DAT_004f3e74 * 0x49a]) {
            sVar13 = sVar13 + 2;
          }
          if (0xb < (byte)(&DAT_0055a766)[(int)local_e + (short)DAT_004f3e74 * 0x49a]) {
            sVar13 = sVar13 + 2;
          }
          if (bVar2 == 1) {
            sVar13 = sVar13 + 2;
          }
          sVar7 = xDice(1,4,0);
          sVar7 = sVar13 + local_14 + sVar7;
          if ((bVar3 < 0xb) || (uVar10 = 1, 0xe < bVar3)) {
            uVar10 = 0;
          }
          unaff_ESI = (int)sVar6;
          local_4 = (uint)(byte)(&DAT_0055a766)[(short)DAT_004f3e74 * 0x49a + (int)local_e];
          sprintf(&DAT_0055d1d8,s_Level__d_Cost1__3d_Cost2__3d_Att_004f5ce8,
                  (uint)(byte)(&DAT_00530348)[iVar1],unaff_ESI,(int)local_1a,uVar10,local_4,
                  (int)sVar7,(int)local_14,&DAT_005302a8 + iVar1);
          uVar10 = CONCAT22(extraout_var_00,DAT_00568464);
          DAT_00568464 = DAT_00568464 + 1;
          setupPrintMatrix(uVar10,&DAT_0055d1d8);
          if ((((sVar6 != 0) && (unaff_ESI < iVar4)) && (local_14 != 0)) &&
             ((5 < (byte)(&DAT_0055a766)[(short)DAT_004f3e74 * 0x49a + (int)local_e] &&
              (local_18 < sVar7)))) {
            uStack_10 = (ushort)bVar2;
            local_16 = uStack_10;
            local_18 = sVar7;
            sVar5 = local_e;
          }
        }
      }
      uVar14 = (undefined2)((uint)unaff_ESI >> 0x10);
    }
    if (sVar5 != -1) {
      uVar10 = CONCAT22(uVar14,2);
      if ((local_16 == 1) && (sVar6 = buildingCosts(sVar5,3), sVar6 < iVar4)) {
        uVar10 = CONCAT22(uVar14,3);
      }
      if (local_16 == 2) {
        uVar10 = CONCAT22((short)((uint)uVar10 >> 0x10),3);
      }
      sprintf(&DAT_0055d1d8,s_Improve_City__s_from_level__d_to_004f5cb4,&DAT_005302a8 + sVar5 * 0xde
              ,(int)(short)local_16,(int)(short)uVar10,
              (uint)(byte)(&DAT_0055a766)[(short)DAT_004f3e74 * 0x49a + (int)sVar5]);
      uVar8 = CONCAT22(extraout_var_01,DAT_00568464);
      DAT_00568464 = DAT_00568464 + 1;
      setupPrintMatrix(uVar8,&DAT_0055d1d8);
      uVar8 = buildingCosts(sVar5,uVar10);
      ccBuild(sVar5,uVar10,uVar8);
      DAT_0056847c = 1;
    }
  }
  return;
}

/* 004755a0 | openBreak | decompiled */
void openBreak(void)

{
  xcDisplay_xOpenDialog
            (100,breakEvent,breakLegal,breakCursor,breakPrePost,breakDraw,0xffffffff,0xffffffff,
             0xffffffff,0);
  draw_break(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 004755f0 | breakEvent | decompiled */
uint breakEvent(short *param_1)

{
  int iVar1;
  uint uVar2;
  undefined1 local_60 [32];
  undefined1 local_40 [64];
  
  uVar2 = (int)*param_1 - 3;
  switch(*param_1) {
  case 3:
    uVar2 = *(uint *)(param_1 + 2);
    if (uVar2 == 2) {
      xcDisplay_xCloseDialog();
      uVar2 = ccNewGame();
      return uVar2 & 0xffff0000;
    }
    if (uVar2 != 3) {
      if (uVar2 != 4) {
        return uVar2 & 0xffff0000;
      }
      xcDisplay_xCloseDialog();
      uVar2 = ccQuit();
      return uVar2 & 0xffff0000;
    }
    xcDisplay_xCloseDialog();
    uVar2 = doNextPlayer();
    return uVar2 & 0xffff0000;
  case 5:
    if (*(int *)(param_1 + 2) == 0x13) {
      uVar2 = xScreenCapture();
      return uVar2 & 0xffff0000;
    }
    break;
  case 0xe:
    xcDisplay_xGetViewObj(*(undefined4 *)(param_1 + 2));
    xcButton_xGetHelp(local_60,local_40);
    uVar2 = openHelp(local_60,local_40,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8));
    return uVar2 & 0xffff0000;
  case 0x11:
    iVar1 = *(int *)(param_1 + 2);
    if ((0x14 < iVar1) && (iVar1 < 0x1d)) {
      uVar2 = ccSetHuman(CONCAT22((short)((uint)iVar1 >> 0x10),(short)iVar1 + -0x15),
                         CONCAT22((short)(uVar2 >> 0x10),param_1[4]));
    }
  }
  return uVar2 & 0xffff0000;
}

/* 00475730 | breakLegal | decompiled */
void breakLegal(void)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  sVar1 = xCommPlayerNumber();
  if (sVar1 < 2) {
    sVar1 = 0;
    do {
      iVar3 = (int)sVar1;
      iVar2 = iVar3 * 0x1f8;
      if (((&DAT_0052efa8)[iVar2] == '\0') || ((&DAT_0052efa9)[iVar2] == '\0')) {
        uVar4 = 2;
      }
      else {
        uVar4 = 0;
      }
      sVar1 = sVar1 + 1;
      xSetButton(iVar3 + 0x15,uVar4);
    } while (sVar1 < 8);
  }
  else {
    sVar1 = 0;
    do {
      iVar2 = (int)sVar1;
      sVar1 = sVar1 + 1;
      xSetButton(iVar2 + 0x15,2);
    } while (sVar1 < 8);
  }
  xSetButton(3,0);
  xSetButton(4,0);
  xSetButton(2,0);
  xcDisplay_xRefresh();
  return;
}

/* 004757d0 | breakCursor | decompiled */
void breakCursor(undefined4 param_1,undefined4 param_2)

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

/* 004758e0 | breakPrePost | decompiled */
void breakPrePost(short param_1)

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

/* 00475920 | breakDraw | decompiled */
void breakDraw(void)

{
  return;
}

/* 00475930 | draw_break | decompiled */
void draw_break(void)

{
  undefined4 *puVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  
  sVar2 = 0;
  do {
    iVar3 = (int)sVar2;
    if ((&DAT_0052efa8)[iVar3 * 0x1f8] == '\0') {
      xSetImageData(iVar3 + 5,0x9f);
      uVar4 = 3;
LAB_0047598c:
      puVar1 = (undefined4 *)xcText_xGet(uVar4,0);
    }
    else {
      xSetImageData(iVar3 + 5,iVar3 + 0x11);
      if ((&DAT_0052efa9)[iVar3 * 0x1f8] == '\0') {
        uVar4 = 8;
        goto LAB_0047598c;
      }
      puVar1 = &DAT_0052efac + iVar3 * 0x7e;
    }
    sVar2 = sVar2 + 1;
    xSetStrv(iVar3 + 0xd,puVar1);
    if (7 < sVar2) {
      return;
    }
  } while( true );
}

/* 004759b0 | msgSetHuman | decompiled */
void msgSetHuman(short param_1,short param_2)

{
  int iVar1;
  short sVar2;
  
  sVar2 = 0;
  (&DAT_0052f08a)[param_1 * 0xfc] = (-(ushort)(param_2 == 0) & 3) - 1;
  if (0 < DAT_005302a2) {
    do {
      iVar1 = sVar2 * 0xde;
      if (((&DAT_00530348)[sVar2 * 0xde] != '\0') &&
         ((uint)(byte)(&DAT_00530349)[iVar1] == (int)param_1)) {
        (&DAT_0053037d)[iVar1] = '\x01' - (param_2 == 0);
      }
      sVar2 = sVar2 + 1;
    } while (sVar2 < DAT_005302a2);
  }
  return;
}

/* 00475a30 | openConnectionWindow | decompiled */
undefined4 openConnectionWindow(char *param_1,char *param_2)

{
  char cVar1;
  ATOM AVar2;
  int iVar3;
  int iVar4;
  HWND pHVar5;
  UINT_PTR UVar6;
  BOOL BVar7;
  uint uVar8;
  uint uVar9;
  char *pcVar10;
  char *pcVar11;
  undefined4 uStack_6c;
  WNDCLASSA WStack_68;
  tagMSG tStack_40;
  undefined4 uStack_24;
  char acStack_20 [32];
  
  iVar3 = Ordinal_1035();
  DAT_00568750 = *(HINSTANCE *)(iVar3 + 8);
  uVar8 = 0xffffffff;
  uStack_6c = 5;
  do {
    pcVar10 = param_1;
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    pcVar10 = param_1 + 1;
    cVar1 = *param_1;
    param_1 = pcVar10;
  } while (cVar1 != '\0');
  uVar8 = ~uVar8;
  pcVar10 = pcVar10 + -uVar8;
  pcVar11 = (char *)&DAT_00568790;
  for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
    *(undefined4 *)pcVar11 = *(undefined4 *)pcVar10;
    pcVar10 = pcVar10 + 4;
    pcVar11 = pcVar11 + 4;
  }
  for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
    *pcVar11 = *pcVar10;
    pcVar10 = pcVar10 + 1;
    pcVar11 = pcVar11 + 1;
  }
  uVar8 = 0xffffffff;
  do {
    pcVar10 = param_2;
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    pcVar10 = param_2 + 1;
    cVar1 = *param_2;
    param_2 = pcVar10;
  } while (cVar1 != '\0');
  uVar8 = ~uVar8;
  pcVar10 = pcVar10 + -uVar8;
  pcVar11 = (char *)&DAT_005687e0;
  for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
    *(undefined4 *)pcVar11 = *(undefined4 *)pcVar10;
    pcVar10 = pcVar10 + 4;
    pcVar11 = pcVar11 + 4;
  }
  for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
    *pcVar11 = *pcVar10;
    pcVar10 = pcVar10 + 1;
    pcVar11 = pcVar11 + 1;
  }
  DAT_005807e4 = myPlayerMsg;
  DAT_00580828 = &DAT_004ee320;
  if ((DAT_00560958 != '\0') && (DAT_005609a9 != '\0')) {
    uVar8 = 0xffffffff;
    pcVar10 = &DAT_005609aa;
    do {
      pcVar11 = pcVar10;
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      pcVar11 = pcVar10 + 1;
      cVar1 = *pcVar10;
      pcVar10 = pcVar11;
    } while (cVar1 != '\0');
    uVar8 = ~uVar8;
    pcVar10 = pcVar11 + -uVar8;
    pcVar11 = (char *)&DAT_005687e0;
    for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
      *(undefined4 *)pcVar11 = *(undefined4 *)pcVar10;
      pcVar10 = pcVar10 + 4;
      pcVar11 = pcVar11 + 4;
    }
    for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pcVar11 = *pcVar10;
      pcVar10 = pcVar10 + 1;
      pcVar11 = pcVar11 + 1;
    }
    writeNames();
  }
  DAT_004f5dd8 = CreateFontA(-0xe,0,0,0,0,0,0,0,0,0,0,0,0,s_Arial_004f5e24);
  WStack_68.style = 0;
  WStack_68.cbClsExtra = 0;
  WStack_68.cbWndExtra = 0;
  WStack_68.hInstance = DAT_00568750;
  WStack_68.lpfnWndProc = WndProc;
  WStack_68.hIcon = LoadIconA(DAT_00568750,(LPCSTR)0x94);
  WStack_68.hCursor = LoadCursorA((HINSTANCE)0x0,&DAT_00007f00);
  WStack_68.hbrBackground = (HBRUSH)0x0;
  WStack_68.lpszMenuName = (LPCSTR)0x0;
  WStack_68.lpszClassName = s_Warlords_III__Darklords_Rising_004f5e04;
  AVar2 = RegisterClassA(&WStack_68);
  if (AVar2 == 0) {
    return 0x11;
  }
  openConnectionSound();
  iVar3 = GetSystemMetrics(0);
  iVar4 = GetSystemMetrics(1);
  pHVar5 = CreateWindowExA(0,s_Warlords_III__Darklords_Rising_004f5e04,
                           s_Warlords_III__Darklords_Rising_004f5e04,0x2ca0000,iVar3 / 2 + -300,
                           iVar4 / 2 + -200,600,400,(HWND)0x0,(HMENU)0x0,DAT_00568750,&uStack_6c);
  if (pHVar5 == (HWND)0x0) {
    return 0x11;
  }
  DAT_00568784 = pHVar5;
  playConnectionSound();
  UVar6 = SetTimer(DAT_00568784,9,200,(TIMERPROC)0x0);
  if (UVar6 == 0) {
    return 0x11;
  }
  readResolution();
  readVideo();
  readNames();
  iVar3 = xLaunchedByLobby();
  if (iVar3 == 0) {
    ChangeMode(0);
    ChangeMode(1);
  }
  else {
    DAT_004f5dd4 = (char)DAT_004f91b8;
    if ((DAT_00560958 == '\0') || (DAT_005609a9 == '\0')) {
      uVar8 = 0xffffffff;
      pcVar10 = (char *)&DAT_004f9810;
      do {
        pcVar11 = pcVar10;
        if (uVar8 == 0) break;
        uVar8 = uVar8 - 1;
        pcVar11 = pcVar10 + 1;
        cVar1 = *pcVar10;
        pcVar10 = pcVar11;
      } while (cVar1 != '\0');
      uVar8 = ~uVar8;
      pcVar10 = pcVar11 + -uVar8;
      pcVar11 = (char *)&DAT_005687e0;
      for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
        *(undefined4 *)pcVar11 = *(undefined4 *)pcVar10;
        pcVar10 = pcVar10 + 4;
        pcVar11 = pcVar11 + 4;
      }
      for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
        *pcVar11 = *pcVar10;
        pcVar10 = pcVar10 + 1;
        pcVar11 = pcVar11 + 1;
      }
      writeNames();
    }
    ChangeMode(0);
    ChangeMode(5);
    if (DAT_004f5dd4 == '\0') {
      uVar8 = 0xffffffff;
      uStack_24 = DAT_004f91b4;
      pcVar10 = (char *)&DAT_005687e0;
      do {
        pcVar11 = pcVar10;
        if (uVar8 == 0) break;
        uVar8 = uVar8 - 1;
        pcVar11 = pcVar10 + 1;
        cVar1 = *pcVar10;
        pcVar10 = pcVar11;
      } while (cVar1 != '\0');
      uVar8 = ~uVar8;
      pcVar10 = pcVar11 + -uVar8;
      pcVar11 = acStack_20;
      for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
        *(undefined4 *)pcVar11 = *(undefined4 *)pcVar10;
        pcVar10 = pcVar10 + 4;
        pcVar11 = pcVar11 + 4;
      }
      for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
        *pcVar11 = *pcVar10;
        pcVar10 = pcVar10 + 1;
        pcVar11 = pcVar11 + 1;
      }
      SendGameMessage(0xffffffff,&uStack_24,0x24,1);
    }
    else {
      myPlayerMsg(0,1,&DAT_005687e0,DAT_004f91b4);
    }
  }
  while ((DAT_004f91bc == 0 && (BVar7 = GetMessageA(&tStack_40,(HWND)0x0,0,0), BVar7 != 0))) {
    TranslateMessage(&tStack_40);
    DispatchMessageA(&tStack_40);
  }
  closeConnectionSound();
  if (DAT_004f5dd8 != (HFONT)0x0) {
    DeleteObject(DAT_004f5dd8);
  }
  if (DAT_004f5d64 != 0) {
    BNetBIC_ShutDown();
    iVar3 = DAT_004f5d64;
    if (DAT_004f5d64 != 0) {
      BNetBIC_dtor();
      Ordinal_731(iVar3);
    }
    DAT_004f5d64 = 0;
  }
  KillTimer(DAT_00568784,9);
  DestroyWindow(DAT_00568784);
  return 0;
}

/* 00475dc0 | WndProc | decompiled */
LRESULT WndProc(HWND param_1,uint param_2,HWND param_3,LPARAM param_4)

{
  char cVar1;
  short sVar2;
  LRESULT LVar3;
  HWND hWnd;
  LPCSTR lpCaption;
  LPCSTR lpText;
  int iVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  undefined4 *unaff_FS_OFFSET;
  UINT uType;
  char acStack_e4 [128];
  char acStack_64 [76];
  LPCSTR pCStack_18;
  LPCSTR pCStack_14;
  undefined4 uStack_10;
  undefined1 *puStack_c;
  uint uStack_8;
  
  uStack_10 = *unaff_FS_OFFSET;
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_004765f1;
  *unaff_FS_OFFSET = &uStack_10;
  if (param_2 < 0x10) {
    if (param_2 == 0xf) {
      if (DAT_004f5d64 != 0) {
        BNetBIC_osMessage(0x6003,1,0);
      }
      MyConnect_OnPaint(param_1);
      LVar3 = 0;
      goto LAB_004766fe;
    }
    if (param_2 == 1) {
      ShowWindow(param_1,5);
      LVar3 = 0;
      goto LAB_004766fe;
    }
    if (param_2 == 2) {
      if (DAT_004f91bc == 0) {
        PostQuitMessage(0);
        Cleanup();
                    /* WARNING: Subroutine does not return */
        exit(0);
      }
      LVar3 = 0;
      goto LAB_004766fe;
    }
LAB_00475e78:
    LVar3 = DefWindowProcA(param_1,param_2,(WPARAM)param_3,param_4);
    goto LAB_004766fe;
  }
  if (param_2 < 0x103) {
    if (param_2 != 0x102) {
      if (param_2 == 0x1c) {
        if ((DAT_004f5d64 != 0) && (param_3 == (HWND)0x0)) {
          BNetBIC_osMessage(0x6003,0,0);
        }
        LVar3 = DefWindowProcA(param_1,0x1c,(WPARAM)param_3,param_4);
        goto LAB_004766fe;
      }
      goto LAB_00475e78;
    }
    if (param_3 != (HWND)0xd) {
      if (param_3 == (HWND)0x1b) {
        switch(DAT_004f5dd0) {
        case 1:
          PostQuitMessage(0);
          Cleanup();
                    /* WARNING: Subroutine does not return */
          exit(0);
        case 2:
        case 3:
        case 4:
        case 5:
          hWnd = DAT_0056883c;
          goto LAB_00475ff1;
        }
      }
      goto switchD_00475f4d_default;
    }
    switch(DAT_004f5dd0) {
    case 1:
      hWnd = DAT_00568838;
      break;
    case 2:
      hWnd = DAT_00568874;
      break;
    case 3:
      hWnd = DAT_00568870;
      break;
    case 4:
      hWnd = DAT_0056871c;
      break;
    case 5:
      hWnd = DAT_00568830;
      if (DAT_004f5dd4 != '\0') break;
    default:
      goto switchD_00475f4d_default;
    }
LAB_00475ff1:
    SendMessageA(hWnd,0xf5,0,0);
switchD_00475f4d_default:
    LVar3 = DefWindowProcA(param_1,0x102,(WPARAM)param_3,param_4);
    goto LAB_004766fe;
  }
  if (0x30f < param_2) {
    if (param_2 < 0x6001) {
      if (param_2 == 0x6000) {
        pCStack_18 = (LPCSTR)Ordinal_729(0x3e0);
        iVar4 = 0;
        uStack_8 = 2;
        if (pCStack_18 != (LPCSTR)0x0) {
          iVar4 = BNetBIC_ctor();
        }
        uStack_8 = 0xffffffff;
        DAT_004f5d64 = iVar4;
        iVar4 = BNetBIC_StartUp(DAT_004f5d60,0x17,s_Warlords_III__Darklords_Rising_004f5e04,
                                s_Warlords_III__Darklords_Rising_004f5e04,BNetSetupDPSession,
                                s_Warlords_III__Darklords_Rising_004f5e04,1,0,0);
        if (iVar4 != 0) {
          BNetBIC_ShutDown();
          iVar4 = DAT_004f5d64;
          if (DAT_004f5d64 != 0) {
            BNetBIC_dtor();
            Ordinal_731(iVar4);
          }
          DAT_004f5d64 = 0;
        }
        LVar3 = 0;
        goto LAB_004766fe;
      }
      if (param_2 == 0x311) {
        if (param_3 == param_1) {
          LVar3 = 0;
          goto LAB_004766fe;
        }
        goto LAB_004766f5;
      }
    }
    else if ((param_2 == 0x6010) || (param_2 == 0x6020)) {
      if ((DAT_004f5d64 != 0) && (sVar2 = BNetBIC_osMessage(param_2,param_3,param_4), sVar2 != 0)) {
        if (sVar2 == 1) {
          ChangeMode(1);
        }
        else if ((1 < sVar2) && (sVar2 < 4)) {
          DAT_004f5dd4 = sVar2 == 2;
          DAT_004f91b8 = (uint)(byte)DAT_004f5dd4;
          uVar5 = 0xffffffff;
          pcVar7 = *(char **)(*(int *)(DAT_004f5d64 + 0x3b4) + 8);
          do {
            pcVar8 = pcVar7;
            if (uVar5 == 0) break;
            uVar5 = uVar5 - 1;
            pcVar8 = pcVar7 + 1;
            cVar1 = *pcVar7;
            pcVar7 = pcVar8;
          } while (cVar1 != '\0');
          uVar5 = ~uVar5;
          pcVar7 = pcVar8 + -uVar5;
          pcVar8 = (char *)&DAT_005687e0;
          for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
            *(undefined4 *)pcVar8 = *(undefined4 *)pcVar7;
            pcVar7 = pcVar7 + 4;
            pcVar8 = pcVar8 + 4;
          }
          for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
            *pcVar8 = *pcVar7;
            pcVar7 = pcVar7 + 1;
            pcVar8 = pcVar8 + 1;
          }
          BNetStartDPGame(*(undefined4 *)(DAT_004f5d64 + 0x3ac),
                          *(undefined4 *)(DAT_004f5d64 + 0x3b4));
        }
        if (DAT_004f5d64 != 0) {
          BNetBIC_ShutDown();
          iVar4 = DAT_004f5d64;
          if (DAT_004f5d64 != 0) {
            BNetBIC_dtor();
            Ordinal_731(iVar4);
          }
          DAT_004f5d64 = 0;
        }
      }
      LVar3 = 0;
      goto LAB_004766fe;
    }
    goto LAB_00475e78;
  }
  if (param_2 == 0x30f) {
LAB_004766f5:
    LVar3 = realizeConnectionWindowPalette(param_1);
    goto LAB_004766fe;
  }
  if (param_2 != 0x111) {
    if (param_2 == 0x113) {
      if (DAT_004f5d64 != 0) {
        BNetBIC_osMessage(0x113,param_3,param_4);
      }
      OnTimer(param_1);
      LVar3 = 0;
      goto LAB_004766fe;
    }
    goto LAB_00475e78;
  }
  sVar2 = (short)((uint)param_3 >> 0x10);
  if (sVar2 != 0) {
    if (sVar2 == 2) {
      if (((uint)param_3 & 0xffff) == 0x3f8) {
        SendMessageA(DAT_00568870,0xf5,0,0);
        LVar3 = 0;
        goto LAB_004766fe;
      }
      if (((uint)param_3 & 0xffff) != 0x3fa) {
        LVar3 = 0;
        goto LAB_004766fe;
      }
      SendMessageA(DAT_0056871c,0xf5,0,0);
    }
    goto switchD_0047602f_caseD_3f5;
  }
  switch((uint)param_3 & 0xffff) {
  case 0x3e9:
    DAT_00580772 = 1;
    DAT_004f91bc = 1;
    LVar3 = 0;
    break;
  case 0x3ea:
    ChangeMode(2);
    LVar3 = 0;
    break;
  case 0x3eb:
    DAT_004f5d80 = 0;
    ChangeMode(6);
    cVar1 = StartupBNet(s_Warlords_III__Darklords_Rising_004f5e04,
                        s_Warlords_III__Darklords_Rising_004f5e04);
    if (cVar1 == '\0') {
      uType = 0;
      lpCaption = (LPCSTR)myString(1);
      lpText = (LPCSTR)myString(0x13);
      MessageBoxA(DAT_00568784,lpText,lpCaption,uType);
      ChangeMode(1);
      LVar3 = 0;
      break;
    }
  default:
switchD_0047602f_caseD_3f5:
    LVar3 = 0;
    break;
  case 0x3ec:
    DAT_004f5dc8 = 0;
    writeResolution();
    LVar3 = 0;
    break;
  case 0x3ed:
    DAT_004f5dc8 = 1;
    writeResolution();
    LVar3 = 0;
    break;
  case 0x3ee:
    DAT_004f5dc8 = 2;
    writeResolution();
    LVar3 = 0;
    break;
  case 0x3ef:
    DAT_004f5dcc = 0;
    writeVideo();
    LVar3 = 0;
    break;
  case 0x3f0:
    DAT_004f5dcc = 1;
    writeVideo();
    LVar3 = 0;
    break;
  case 0x3f1:
    DAT_004f5dcc = 2;
    writeVideo();
    LVar3 = 0;
    break;
  case 0x3f2:
    SendMessageA(DAT_00568764,0xd,0x4f,(LPARAM)acStack_e4);
    uVar5 = 0xffffffff;
    pcVar7 = acStack_e4;
    do {
      pcVar8 = pcVar7;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar8 = pcVar7 + 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar8;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    pcVar7 = pcVar8 + -uVar5;
    pcVar8 = (char *)&DAT_005687e0;
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar7;
      pcVar7 = pcVar7 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar8 = *pcVar7;
      pcVar7 = pcVar7 + 1;
      pcVar8 = pcVar8 + 1;
    }
    writeNames();
    DAT_004f5dd4 = '\x01';
    ChangeMode(3);
    LVar3 = 0;
    break;
  case 0x3f3:
    SendMessageA(DAT_00568764,0xd,0x4f,(LPARAM)acStack_e4);
    uVar5 = 0xffffffff;
    pcVar7 = acStack_e4;
    do {
      pcVar8 = pcVar7;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar8 = pcVar7 + 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar8;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    pcVar7 = pcVar8 + -uVar5;
    pcVar8 = (char *)&DAT_005687e0;
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar7;
      pcVar7 = pcVar7 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar8 = *pcVar7;
      pcVar7 = pcVar7 + 1;
      pcVar8 = pcVar8 + 1;
    }
    writeNames();
    DAT_004f5dd4 = '\0';
    ChangeMode(3);
    LVar3 = 0;
    break;
  case 0x3f4:
    if (DAT_004f5dd0 == 2) {
      SendMessageA(DAT_00568764,0xd,0x4f,(LPARAM)acStack_e4);
      uVar5 = 0xffffffff;
      pcVar7 = acStack_e4;
      do {
        pcVar8 = pcVar7;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar8 = pcVar7 + 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar8;
      } while (cVar1 != '\0');
      uVar5 = ~uVar5;
      pcVar7 = pcVar8 + -uVar5;
      pcVar8 = (char *)&DAT_005687e0;
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar8 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        pcVar8 = pcVar8 + 4;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar8 = *pcVar7;
        pcVar7 = pcVar7 + 1;
        pcVar8 = pcVar8 + 1;
      }
      writeNames();
      ChangeMode(1);
      LVar3 = 0;
      break;
    }
    if (DAT_004f5dd0 == 3) {
      if (DAT_004f5dd4 != '\0') {
        SendMessageA(DAT_0056887c,0xd,0x4f,(LPARAM)acStack_e4);
        uVar5 = 0xffffffff;
        pcVar7 = acStack_e4;
        do {
          pcVar8 = pcVar7;
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          pcVar8 = pcVar7 + 1;
          cVar1 = *pcVar7;
          pcVar7 = pcVar8;
        } while (cVar1 != '\0');
        uVar5 = ~uVar5;
        pcVar7 = pcVar8 + -uVar5;
        pcVar8 = (char *)&DAT_00568790;
        for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(undefined4 *)pcVar8 = *(undefined4 *)pcVar7;
          pcVar7 = pcVar7 + 4;
          pcVar8 = pcVar8 + 4;
        }
        for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *pcVar8 = *pcVar7;
          pcVar7 = pcVar7 + 1;
          pcVar8 = pcVar8 + 1;
        }
        writeNames();
      }
      ChangeMode(2);
      LVar3 = 0;
      break;
    }
    if (DAT_004f5dd0 == 4) {
      MyDirectPlayDestroy();
      ChangeMode(3);
      LVar3 = 0;
      break;
    }
    if (DAT_004f5dd0 == 5) {
      LeaveGame();
      MyDirectPlayDestroy();
      ChangeMode(1);
      LVar3 = 0;
      break;
    }
    goto switchD_0047602f_caseD_3f5;
  case 0x3f6:
    if (DAT_004f5dd4 != '\0') {
      SendMessageA(DAT_0056887c,0xd,0x4f,(LPARAM)acStack_e4);
      uVar5 = 0xffffffff;
      pcVar7 = acStack_e4;
      do {
        pcVar8 = pcVar7;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar8 = pcVar7 + 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar8;
      } while (cVar1 != '\0');
      uVar5 = ~uVar5;
      pcVar7 = pcVar8 + -uVar5;
      pcVar8 = (char *)&DAT_00568790;
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar8 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        pcVar8 = pcVar8 + 4;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar8 = *pcVar7;
        pcVar7 = pcVar7 + 1;
        pcVar8 = pcVar8 + 1;
      }
      writeNames();
    }
    CreateOrConnect(0xffffffff);
    LVar3 = 0;
    break;
  case 0x3f9:
    JoinGame(0xffffffff);
    LVar3 = 0;
    break;
  case 0x3fb:
    if ((DAT_004f3de0 == '\0') && (sVar2 = xCommPlayerNumber(), sVar2 < 2)) {
      Ordinal_486();
      uStack_8 = 0;
      Ordinal_486();
      uStack_8 = CONCAT31(uStack_8._1_3_,1);
      iVar4 = 4;
      Ordinal_3656(0xd);
      Ordinal_3656(0xe);
      do {
        if ((iVar4 != 4) || (iVar4 = MessageBoxA((HWND)0x0,pCStack_18,pCStack_14,0x15), iVar4 == 2))
        break;
        detectCD();
      } while (DAT_004f3de0 == '\0');
      uStack_8 = uStack_8 & 0xffffff00;
      if (DAT_004f3de0 == '\0') {
        cleanupConnectionWndProcSecondCString();
        uStack_8 = 0xffffffff;
        cleanupConnectionWndProcFirstCString();
        LVar3 = 0;
        break;
      }
      cleanupConnectionWndProcSecondCString();
      uStack_8 = 0xffffffff;
      cleanupConnectionWndProcFirstCString();
    }
    StartGame();
    LVar3 = 0;
    break;
  case 0x3fc:
    iVar4 = xFileExists(s_MPlayNow_exe_004f5e48);
    if (iVar4 != 0) {
      sprintf(acStack_64,s_MPlayNow_exe_004f5e48);
LAB_00476494:
      PostQuitMessage(0);
      Cleanup();
      WinExec(acStack_64,5);
                    /* WARNING: Subroutine does not return */
      exit(0);
    }
    sprintf(acStack_64,s__c__MPlayNow_MPlayNow_exe_004f5e2c,(int)DAT_004f3de4);
    iVar4 = xFileExists(acStack_64);
    if (iVar4 != 0) goto LAB_00476494;
    goto switchD_0047602f_caseD_3f5;
  }
LAB_004766fe:
  *unaff_FS_OFFSET = uStack_10;
  return LVar3;
}

/* 00476435 | cleanupConnectionWndProcSecondCString | decompiled */
void cleanupConnectionWndProcSecondCString(void)

{
  Ordinal_706();
  return;
}

/* 0047643d | cleanupConnectionWndProcFirstCString | decompiled */
void cleanupConnectionWndProcFirstCString(void)

{
  Ordinal_706();
  return;
}

/* 00476790 | realizeConnectionWindowPalette | decompiled */
bool realizeConnectionWindowPalette(HWND param_1)

{
  HDC hdc;
  HPALETTE hPal;
  UINT UVar1;
  
  hdc = GetDC(param_1);
  hPal = SelectPalette(hdc,DAT_004f5df4,0);
  UVar1 = RealizePalette(hdc);
  if (UVar1 != 0) {
    InvalidateRect(param_1,(RECT *)0x0,1);
  }
  SelectPalette(hdc,hPal,1);
  RealizePalette(hdc);
  ReleaseDC(param_1,hdc);
  return UVar1 != 0;
}

/* 004767f0 | MyConnect_OnPaint | decompiled */
void MyConnect_OnPaint(HWND param_1)

{
  HDC pHVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  char *pcVar7;
  undefined4 uVar8;
  tagPAINTSTRUCT local_c0;
  char local_80 [128];
  
  pHVar1 = BeginPaint(param_1,&local_c0);
  paintConnectionWindowBitmap(pHVar1);
  uVar2 = myString(0x14,s_Uncial_ATT_004f5f48,0x22,1,0xc8ffff);
  myDrawText(pHVar1,0x128,10,uVar2);
  myDrawText(pHVar1,0x1e2,100,s_Screen_Resolution_004f5f34,s_Uncial_ATT_004f5f48,0xe,1,0xc8ffff);
  switch(DAT_004f5dd0) {
  case 2:
    uVar8 = 0;
    pcVar7 = s_Player_Name__004f5f24;
    uVar2 = 0x6e;
    uVar6 = 0x34;
    goto LAB_004769fd;
  case 3:
    if (DAT_004f5dd4 == '\0') {
      pcVar7 = s_Select_a_Connection_Method_004f5efc;
      uVar2 = 100;
    }
    else {
      myDrawText(pHVar1,0x34,0x65,s_Game_Name__004f5f18,s_Uncial_ATT_004f5f48,0x10,0,0xc8ffff);
      pcVar7 = s_Select_a_Connection_Method_004f5efc;
      uVar2 = 0x88;
    }
    break;
  case 4:
    if (DAT_004f5ddc == '\0') {
      pcVar7 = s_Choose_a_game_to_connect_to_004f5ec8;
      uVar2 = 100;
    }
    else {
      pcVar7 = s_Searching_for_games____004f5ee4;
      uVar2 = 100;
    }
    break;
  case 5:
    if (DAT_004f5dd4 == '\0') {
      pcVar7 = s_Waiting_for_host_to_start_game_004f5e84;
    }
    else {
      pcVar7 = s_Waiting_for_other_players_to_joi_004f5ea4;
    }
    iVar3 = 0;
    myDrawText(pHVar1,0xb6,100,pcVar7,s_Uncial_ATT_004f5f48,0x10,1,0xc8ffff);
    if (0 < DAT_004f5d80) {
      iVar4 = 0x82;
      puVar5 = &DAT_00568488;
      do {
        iVar3 = iVar3 + 1;
        sprintf(local_80,s__s_has_joined_004f5e74,puVar5);
        myDrawText(pHVar1,0xb6,iVar4,local_80,s_Uncial_ATT_004f5f48,0xe,1,0xc8c8c8);
        iVar4 = iVar4 + 0x15;
        puVar5 = (undefined4 *)((int)puVar5 + 0x29);
      } while (iVar3 < DAT_004f5d80);
    }
    goto switchD_00476877_default;
  case 6:
    myDrawText(pHVar1,0xb6,0xb4,s_Waiting_for_004f5e68,s_Uncial_ATT_004f5f48,0x10,1,0xc8ffff);
    pcVar7 = s_Red_Orb_Zone____004f5e58;
    uVar2 = 0xcd;
    break;
  default:
    goto switchD_00476877_default;
  }
  uVar8 = 1;
  uVar6 = 0xb6;
LAB_004769fd:
  myDrawText(pHVar1,uVar6,uVar2,pcVar7,s_Uncial_ATT_004f5f48,0x10,uVar8,0xc8ffff);
switchD_00476877_default:
  EndPaint(param_1,&local_c0);
  return;
}

/* 00476a40 | OnTimer | decompiled */
void OnTimer(void)

{
  if ((DAT_004f5dd0 == 5) && (DAT_004f5df8 == '\0')) {
    DAT_004f5df8 = 1;
    ReceiveGameMessages();
    DAT_004f5df8 = '\0';
  }
  if ((DAT_004f5df0 != '\0') && (DAT_004f91b0 != 0)) {
    DAT_004f5df0 = 0;
    MyDirectPlayDestroy();
    return;
  }
  return;
}

/* 00476a90 | ChangeMode | decompiled */
void ChangeMode(short param_1)

{
  HWND hWnd;
  LRESULT LVar1;
  DWORD dwStyle;
  undefined4 local_4;
  
  local_4 = 5;
  if (DAT_004f5dd0 == param_1) {
    return;
  }
  switch(DAT_004f5dd0) {
  case 1:
    DestroyWindow(DAT_00568838);
    DestroyWindow(DAT_00568880);
    DestroyWindow(DAT_00568758);
    hWnd = DAT_00568780;
    break;
  case 2:
    DestroyWindow(DAT_00568874);
    DestroyWindow(DAT_00568884);
    DestroyWindow(DAT_0056883c);
    hWnd = DAT_00568764;
    break;
  case 3:
    DestroyWindow(DAT_0056883c);
    DestroyWindow(DAT_00568870);
    DestroyWindow(DAT_00568718);
    hWnd = DAT_0056887c;
    goto joined_r0x00476b78;
  case 4:
    DestroyWindow(DAT_0056883c);
    DestroyWindow(DAT_0056871c);
    hWnd = DAT_00568480;
    break;
  case 5:
    DestroyWindow(DAT_0056883c);
    hWnd = DAT_00568830;
joined_r0x00476b78:
    if (DAT_004f5dd4 == '\0') goto switchD_00476ac0_default;
    break;
  default:
    goto switchD_00476ac0_default;
  }
  DestroyWindow(hWnd);
switchD_00476ac0_default:
  DAT_004f5dd0 = 0;
  InvalidateRect(DAT_00568784,(RECT *)0x0,1);
  UpdateWindow(DAT_00568784);
  DAT_004f5dd0 = param_1;
  switch(param_1) {
  case 0:
    DAT_00568760 = CreateWindowExA(0,s_Button_004f6034,s_640_x_480_004f603c,0x50021009,0x1a6,0x78,
                                   0x78,0x19,DAT_00568784,(HMENU)0x3ec,DAT_00568750,&local_4);
    DAT_0056875c = CreateWindowExA(0,s_Button_004f6034,s_800_x_600_004f6028,0x50001009,0x1a6,0x96,
                                   0x78,0x19,DAT_00568784,(HMENU)0x3ed,DAT_00568750,&local_4);
    DAT_00568768 = CreateWindowExA(0,s_Button_004f6034,s_1024_x_768_004f601c,0x50001009,0x1a6,0xb4,
                                   0x78,0x19,DAT_00568784,(HMENU)0x3ee,DAT_00568750,&local_4);
    if (DAT_004f5dc8 == 0) {
      SendMessageA(DAT_00568760,0xf1,1,0);
    }
    else if (DAT_004f5dc8 == 1) {
      SendMessageA(DAT_0056875c,0xf1,1,0);
    }
    else {
      SendMessageA(DAT_00568768,0xf1,1,0);
    }
    break;
  case 1:
    dwStyle = 0x50020000;
    if (DAT_004f3de0 == '\0') {
      dwStyle = 0x58020000;
    }
    DAT_00568838 = CreateWindowExA(0,s_Button_004f6034,s_Single_Player_004f600c,dwStyle,0x52,0x78,
                                   200,0x28,DAT_00568784,(HMENU)0x3e9,DAT_00568750,&local_4);
    DAT_00568880 = CreateWindowExA(0,s_Button_004f6034,s_Multi_Player_004f5ffc,0x50020000,0x52,0xaa,
                                   200,0x28,DAT_00568784,(HMENU)0x3ea,DAT_00568750,&local_4);
    DAT_00568758 = CreateWindowExA(0,s_Button_004f6034,s_Red_Orb_Zone_004f5fec,dwStyle,0x52,0xdc,200
                                   ,0x28,DAT_00568784,(HMENU)0x3eb,DAT_00568750,&local_4);
    DAT_00568780 = CreateWindowExA(0,s_Button_004f6034,s_Play_on_Mplayer_004f5fdc,0x50020000,0x52,
                                   0x10e,200,0x28,DAT_00568784,(HMENU)0x3fc,DAT_00568750,&local_4);
    break;
  case 2:
    DAT_00568874 = CreateWindowExA(0,s_Button_004f6034,s_Create_a_Game_004f5fcc,0x50020001,0x52,0x96
                                   ,200,0x28,DAT_00568784,(HMENU)0x3f2,DAT_00568750,&local_4);
    DAT_00568884 = CreateWindowExA(0,s_Button_004f6034,s_Connect_to_a_Game_004f5fb8,0x50020000,0x52,
                                   200,200,0x28,DAT_00568784,(HMENU)0x3f3,DAT_00568750,&local_4);
    DAT_0056883c = CreateWindowExA(0,s_Button_004f6034,s_Cancel_004f5fb0,0x50020000,0x7a,0x127,0x78,
                                   0x23,DAT_00568784,(HMENU)0x3f4,DAT_00568750,&local_4);
    DAT_00568764 = CreateWindowExA(0,&DAT_004f5fa8,(LPCSTR)&DAT_005687e0,0x50020000,0xac,0x6d,0x8c,
                                   0x16,DAT_00568784,(HMENU)0x3f5,DAT_00568750,&local_4);
    SendMessageA(DAT_00568764,0x443,0,0xff);
    break;
  case 3:
    DAT_0056883c = CreateWindowExA(0,s_Button_004f6034,s_Cancel_004f5fb0,0x50020000,0x23,0x136,100,
                                   0x1a,DAT_00568784,(HMENU)0x3f4,DAT_00568750,&local_4);
    DAT_00568870 = CreateWindowExA(0,s_Button_004f6034,s_Select_004f5fa0,0x50020001,0xed,0x136,100,
                                   0x1a,DAT_00568784,(HMENU)0x3f6,DAT_00568750,&local_4);
    if (DAT_004f5dd4 == '\0') {
      DAT_00568718 = CreateWindowExA(0,s_Listbox_004f5f98,(LPCSTR)&DAT_004f20bc,0x50a20003,0x1a,0x82
                                     ,0x140,0xab,DAT_00568784,(HMENU)0x3f8,DAT_00568750,&local_4);
    }
    else {
      DAT_00568718 = CreateWindowExA(0,s_Listbox_004f5f98,(LPCSTR)&DAT_004f20bc,0x50a20003,0x1a,0xa4
                                     ,0x140,0x90,DAT_00568784,(HMENU)0x3f8,DAT_00568750,&local_4);
      DAT_0056887c = CreateWindowExA(0,&DAT_004f5fa8,(LPCSTR)&DAT_00568790,0x50020000,0xac,100,0x8c,
                                     0x16,DAT_00568784,(HMENU)0x3f7,DAT_00568750,&local_4);
      SendMessageA(DAT_0056887c,0x443,0,0xff);
    }
    SendMessageA(DAT_00568718,0x30,DAT_004f5dd8,1);
    break;
  case 4:
    DAT_0056883c = CreateWindowExA(0,s_Button_004f6034,s_Cancel_004f5fb0,0x50020000,0x23,0x136,100,
                                   0x1a,DAT_00568784,(HMENU)0x3f4,DAT_00568750,&local_4);
    DAT_0056871c = CreateWindowExA(0,s_Button_004f6034,&DAT_004f5f90,0x50020001,0xed,0x136,100,0x1a,
                                   DAT_00568784,(HMENU)0x3f9,DAT_00568750,&local_4);
    DAT_00568480 = CreateWindowExA(0,s_Listbox_004f5f98,(LPCSTR)&DAT_004f20bc,0x50a20003,0x1a,0x82,
                                   0x140,0xab,DAT_00568784,(HMENU)0x3fa,DAT_00568750,&local_4);
    SendMessageA(DAT_00568480,0x30,DAT_004f5dd8,1);
    break;
  case 5:
    if (DAT_004f5dd4 == '\0') {
      DAT_0056883c = CreateWindowExA(0,s_Button_004f6034,s_Cancel_004f5fb0,0x50020000,0x84,0x136,100
                                     ,0x1a,DAT_00568784,(HMENU)0x3f4,DAT_00568750,&local_4);
    }
    else {
      DAT_0056883c = CreateWindowExA(0,s_Button_004f6034,s_Cancel_004f5fb0,0x50020000,0x23,0x136,100
                                     ,0x1a,DAT_00568784,(HMENU)0x3f4,DAT_00568750,&local_4);
      DAT_00568830 = CreateWindowExA(0,s_Button_004f6034,s_Start_Game_004f5f84,0x50020001,0xed,0x136
                                     ,100,0x1a,DAT_00568784,(HMENU)0x3fb,DAT_00568750,&local_4);
    }
  }
  InvalidateRect(DAT_00568784,(RECT *)0x0,1);
  UpdateWindow(DAT_00568784);
  if (DAT_004f5dd0 == 3) {
    DirectPlayEnumerateA(EnumSP,DAT_00568718);
    SendMessageA(DAT_00568718,7,0,0);
    SendMessageA(DAT_00568718,0x185,1,0);
    LVar1 = SendMessageA(DAT_00568718,0x18b,0,0);
    if (LVar1 < 1) {
      MessageBoxA(DAT_00568784,s_No_legal_connection_methods_were_004f5f54,s_Error_004f5f7c,0);
      ChangeMode(1);
    }
  }
  InvalidateRect(DAT_00568784,(RECT *)0x0,1);
  UpdateWindow(DAT_00568784);
  return;
}

/* 004772b0 | Cleanup | decompiled */
void Cleanup(void)

{
  int iVar1;
  
  closeConnectionSound();
  LeaveGame();
  if (DAT_004f5dd8 != (HGDIOBJ)0x0) {
    DeleteObject(DAT_004f5dd8);
  }
  if (DAT_004f5d64 != 0) {
    BNetBIC_ShutDown();
    iVar1 = DAT_004f5d64;
    if (DAT_004f5d64 != 0) {
      BNetBIC_dtor();
      Ordinal_731(iVar1);
    }
    DAT_004f5d64 = 0;
  }
  KillTimer(DAT_00568784,9);
  return;
}

/* 00477310 | StartupBNet | decompiled */
uint StartupBNet(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004773d8;
  *unaff_FS_OFFSET = &local_10;
  iVar1 = Ordinal_729(0x3e0);
  local_8 = 0;
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = BNetBIC_ctor();
  }
  local_8 = 0xffffffff;
  uVar3 = 0;
  DAT_004f5d64 = iVar2;
  if (iVar2 != 0) {
    uVar3 = BNetBIC_StartUp(1,0x17,s_Warlords_III__Darklords_Rising_004f5e04,
                            s_Warlords_III__Darklords_Rising_004f5e04,BNetSetupDPSession,
                            s_Warlords_III__Darklords_Rising_004f5e04,1,0,0);
    if (uVar3 == 0) {
      uVar3 = 1;
      goto LAB_00477367;
    }
    if (DAT_004f5d64 != 0) {
      uVar3 = BNetBIC_ShutDown();
      iVar1 = DAT_004f5d64;
      if (DAT_004f5d64 != 0) {
        BNetBIC_dtor();
        uVar3 = Ordinal_731(iVar1);
      }
      DAT_004f5d64 = 0;
    }
  }
  uVar3 = uVar3 & 0xffffff00;
LAB_00477367:
  *unaff_FS_OFFSET = local_10;
  return uVar3;
}

/* 004773f0 | BNetSetupDPSession | decompiled */
void BNetSetupDPSession(int param_1)

{
  undefined4 *puVar1;
  
  *(undefined4 *)(param_1 + 0x28) = 8;
  *(undefined4 *)(param_1 + 4) = 0x44;
  puVar1 = DAT_00580828;
  *(undefined4 *)(param_1 + 0x18) = *DAT_00580828;
  *(undefined4 *)(param_1 + 0x1c) = puVar1[1];
  *(undefined4 *)(param_1 + 0x20) = puVar1[2];
  *(undefined4 *)(param_1 + 0x24) = puVar1[3];
  return;
}

/* 00477430 | BNetStartDPGame | decompiled */
undefined4 BNetStartDPGame(int *param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  undefined4 uStack_9c;
  undefined4 local_90;
  undefined4 local_8c;
  char *local_88;
  undefined4 local_84;
  char local_80 [128];
  
  DAT_004f91b0 = param_1;
  local_90 = *param_2;
  local_8c = param_2[1];
  local_88 = (char *)param_2[2];
  local_84 = param_2[3];
  uVar3 = 0xffffffff;
  pcVar5 = local_88;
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
  pcVar6 = local_80;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar6 = pcVar6 + 4;
  }
  uStack_9c = 0;
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar6 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar6 = pcVar6 + 1;
  }
  iVar2 = (**(code **)(*param_1 + 0x18))(param_1,&DAT_004f91b4,&local_90,DAT_004f5d7c,0,0);
  if (iVar2 != 0) {
    (**(code **)(*DAT_004f91b0 + 0x10))(DAT_004f91b0);
    (**(code **)(*DAT_004f91b0 + 8))(DAT_004f91b0);
    DAT_004f91b0 = (int *)0x0;
    if (DAT_004f5d64 != 0) {
      BNetBIC_ShutDown();
      iVar2 = DAT_004f5d64;
      if (DAT_004f5d64 != 0) {
        BNetBIC_dtor();
        Ordinal_731(iVar2);
      }
      DAT_004f5d64 = 0;
    }
    MessageBoxA(DAT_00568784,s_Error_creating_a_local_player_004f6048,s_Error_004f5f7c,0);
    return 0;
  }
  if (DAT_004f5d64 != 0) {
    BNetBIC_ShutDown();
    iVar2 = DAT_004f5d64;
    if (DAT_004f5d64 != 0) {
      BNetBIC_dtor();
      Ordinal_731(iVar2);
    }
    DAT_004f5d64 = 0;
  }
  ChangeMode(5);
  if (DAT_004f5dd4 != '\0') {
    myPlayerMsg(0,1,&uStack_9c,DAT_004f91b4);
  }
  return 1;
}

/* 004775a0 | EnumSP | decompiled */
undefined4
EnumSP(undefined4 *param_1,LPARAM param_2,undefined4 param_3,undefined4 param_4,HWND param_5)

{
  int iVar1;
  WPARAM wParam;
  HGLOBAL hMem;
  undefined4 *unaff_FS_OFFSET;
  int *piStack_20;
  LPCSTR pCStack_1c;
  LPCSTR pCStack_18;
  undefined4 *puStack_14;
  undefined4 uStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_10 = *unaff_FS_OFFSET;
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_004776f3;
  *unaff_FS_OFFSET = &uStack_10;
  piStack_20 = (int *)0x0;
  iVar1 = DirectPlayCreate(param_1,&piStack_20,0);
  if (iVar1 == 0) {
    (**(code **)(*piStack_20 + 8))(piStack_20);
    wParam = SendMessageA(param_5,0x180,0,param_2);
    if (wParam != 0xffffffff) {
      hMem = GlobalAlloc(0x42,0x10);
      puStack_14 = GlobalLock(hMem);
      if (puStack_14 == (undefined4 *)0x0) {
        Ordinal_486();
        uStack_8 = 0;
        Ordinal_486();
        uStack_8 = CONCAT31(uStack_8._1_3_,1);
        Ordinal_762(s_Error_004f5f7c);
        Ordinal_762(s_Memory_Allocation_Error_004f6068);
        MessageBoxA(DAT_00568784,pCStack_1c,pCStack_18,0x30);
        Cleanup();
                    /* WARNING: Subroutine does not return */
        exit(0);
      }
      *puStack_14 = *param_1;
      puStack_14[1] = param_1[1];
      puStack_14[2] = param_1[2];
      puStack_14[3] = param_1[3];
      SendMessageA(param_5,0x19a,wParam,(LPARAM)puStack_14);
    }
    SetFocus(param_5);
    SendMessageA(param_5,0x186,0,0);
  }
  *unaff_FS_OFFSET = uStack_10;
  return 1;
}

/* 00477710 | CreateOrConnect | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 CreateOrConnect(WPARAM param_1)

{
  HWND pHVar1;
  LRESULT LVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 local_50 [6];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 *local_20;
  
  if ((int)param_1 < 0) {
    param_1 = SendMessageA(DAT_00568718,0x188,0,0);
  }
  if ((int)param_1 < 0) {
    return 0;
  }
  DAT_004f5d80 = 0;
  if (DAT_004f5dd4 == '\0') {
    DAT_004f91b8 = 0;
    LVar2 = SendMessageA(DAT_00568718,0x199,param_1,0);
    iVar3 = MyDirectPlayCreate(LVar2);
    if (iVar3 != 0) {
      MessageBoxA(DAT_00568784,s_Error_initializing_DirectPlay_004f60c4,s_Error_004f5f7c,0);
      return 0;
    }
    ChangeMode(4);
    pHVar1 = DAT_00568480;
    if ((DAT_00568878 & 2) == 0) {
      DAT_00568720 = DAT_004ee320;
      DAT_00568724 = DAT_004ee324;
      DAT_00568728 = DAT_004ee328;
      DAT_0056872c = DAT_004ee32c;
      DAT_00568878 = DAT_00568878 | 2;
    }
    DAT_004f91b8 = 0;
    _DAT_00568778 = &DAT_00568720;
    puVar4 = local_50;
    for (iVar3 = 0x14; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    local_50[0] = 0x50;
    local_38 = DAT_00568720;
    local_34 = DAT_00568724;
    local_30 = DAT_00568728;
    local_2c = DAT_0056872c;
    WaitCursor();
    DAT_004f5ddc = 1;
    InvalidateRect(DAT_00568784,(RECT *)&DAT_004f5de0,1);
    UpdateWindow(DAT_00568784);
    (**(code **)(*DAT_004f91b0 + 0x34))(DAT_004f91b0,local_50,5000,&LAB_00477b50,pHVar1,1);
    DAT_004f5ddc = 0;
    InvalidateRect(DAT_00568784,(RECT *)&DAT_004f5de0,1);
    UpdateWindow(DAT_00568784);
    ArrowCursor();
    LVar2 = SendMessageA(DAT_00568480,0x18b,0,0);
    if (LVar2 < 1) {
      MyDirectPlayDestroy();
      MessageBoxA(DAT_00568784,s_No_sessions_were_found_to_connec_004f6080,s_Error_004f5f7c,0x30);
      ChangeMode(3);
      return 0;
    }
  }
  else {
    DAT_004f91b8 = 1;
    LVar2 = SendMessageA(DAT_00568718,0x199,param_1,0);
    iVar3 = MyDirectPlayCreate(LVar2);
    if (iVar3 != 0) {
      MessageBoxA(DAT_00568784,s_Error_initializing_DirectPlay_004f60c4,s_Error_004f5f7c,0);
      return 0;
    }
    if ((DAT_00568878 & 1) == 0) {
      DAT_00568888 = DAT_004ee320;
      DAT_0056888c = DAT_004ee324;
      DAT_00568890 = DAT_004ee328;
      DAT_00568894 = DAT_004ee32c;
      DAT_00568878 = DAT_00568878 | 1;
    }
    puVar4 = local_50;
    for (iVar3 = 0x14; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    local_50[0] = 0x50;
    local_28 = 8;
    local_50[1] = 0x44;
    local_38 = DAT_00568888;
    local_34 = DAT_0056888c;
    local_30 = DAT_00568890;
    local_2c = DAT_00568894;
    local_20 = &DAT_00568790;
    iVar3 = (**(code **)(*DAT_004f91b0 + 0x60))(DAT_004f91b0,local_50,2);
    if (iVar3 != 0) {
      (**(code **)(*DAT_004f91b0 + 8))(DAT_004f91b0);
      DAT_004f91b0 = (int *)0x0;
      MessageBoxA(DAT_00568784,s_Error_creating_a_session_004f60a8,s_Error_004f5f7c,0);
      ChangeMode(2);
      return 0;
    }
    iVar3 = (**(code **)(*DAT_004f91b0 + 0x18))
                      (DAT_004f91b0,&DAT_004f91b4,&stack0xffffff94,DAT_004f5d7c,0,0,0);
    if (iVar3 != 0) {
      (**(code **)(*DAT_004f91b0 + 0x10))(DAT_004f91b0);
      (**(code **)(*DAT_004f91b0 + 8))(DAT_004f91b0);
      DAT_004f91b0 = (int *)0x0;
      MessageBoxA(DAT_00568784,s_Error_creating_a_local_player_004f6048,s_Error_004f5f7c,0);
      ChangeMode(2);
      return 0;
    }
    ChangeMode(5);
    myPlayerMsg(0,1,&DAT_005687e0,DAT_004f91b4);
  }
  return 1;
}

/* 00477b00 | MyDirectPlayCreate | decompiled */
int MyDirectPlayCreate(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *local_4;
  
  local_4 = (undefined4 *)0x0;
  iVar1 = DirectPlayCreate(param_1,&local_4,0);
  if ((iVar1 == 0) && (local_4 != (undefined4 *)0x0)) {
    piVar2 = (int *)&DAT_004ee150;
    iVar1 = (**(code **)*local_4)(local_4,&DAT_004ee150,&DAT_004f91b0);
    (**(code **)(*piVar2 + 8))(piVar2);
  }
  return iVar1;
}

/* 00477c10 | MyDirectPlayDestroy | decompiled */
undefined4 MyDirectPlayDestroy(void)

{
  (**(code **)(*DAT_004f91b0 + 0x10))(DAT_004f91b0);
  (**(code **)(*DAT_004f91b0 + 8))(DAT_004f91b0);
  DAT_004f91b0 = (int *)0x0;
  return 0;
}

/* 00477c40 | JoinGame | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 JoinGame(WPARAM param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  undefined4 *puVar6;
  char *pcVar7;
  undefined4 **ppuVar8;
  undefined4 auStack_80 [7];
  undefined4 *local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 *local_58;
  undefined4 local_54;
  undefined4 *local_50;
  undefined4 local_4c;
  undefined4 *apuStack_48 [18];
  
  if ((DAT_00568754 & 1) == 0) {
    DAT_00568860 = DAT_004ee320;
    DAT_00568864 = DAT_004ee324;
    DAT_00568868 = DAT_004ee328;
    DAT_0056886c = DAT_004ee32c;
    DAT_00568754 = DAT_00568754 | 1;
  }
  if ((int)param_1 < 0) {
    param_1 = SendMessageA(DAT_00568480,0x188,0,0);
  }
  if ((int)param_1 < 0) {
    return 0;
  }
  puVar6 = auStack_80 + 3;
  for (iVar2 = 0x14; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar6 = 0;
    puVar6 = puVar6 + 1;
  }
  auStack_80[3] = 0x50;
  local_4c = 8;
  auStack_80[4] = 0x44;
  local_5c = DAT_00568860;
  local_58 = DAT_00568864;
  local_54 = DAT_00568868;
  local_50 = (undefined4 *)DAT_0056886c;
  _DAT_00568834 = (undefined4 *)SendMessageA(DAT_00568480,0x199,param_1,0);
  auStack_80[5] = *_DAT_00568834;
  auStack_80[6] = _DAT_00568834[1];
  local_64 = (undefined4 *)_DAT_00568834[2];
  local_60 = _DAT_00568834[3];
  apuStack_48[1] = &DAT_00568790;
  iVar2 = (**(code **)(*DAT_004f91b0 + 0x60))(DAT_004f91b0,auStack_80 + 3);
  if (iVar2 != 0) {
    (**(code **)(*DAT_004f91b0 + 0x10))(DAT_004f91b0);
    (**(code **)(*DAT_004f91b0 + 8))(DAT_004f91b0);
    DAT_004f91b0 = (int *)0x0;
    MessageBoxA(DAT_00568784,s_Error_opening_session_004f6114,s_Error_004f5f7c,0x30);
    ChangeMode(2);
    return 0;
  }
  puVar6 = auStack_80;
  for (iVar2 = 0x14; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar6 = 0;
    puVar6 = puVar6 + 1;
  }
  auStack_80[0] = 0x50;
  auStack_80[6] = DAT_00568860;
  local_64 = DAT_00568864;
  local_58 = (undefined4 *)0x8;
  local_60 = DAT_00568868;
  local_5c = DAT_0056886c;
  auStack_80[1] = 0x44;
  local_50 = &DAT_00568790;
  iVar2 = (**(code **)(*DAT_004f91b0 + 0x18))
                    (DAT_004f91b0,&DAT_004f91b4,&stack0xffffff70,DAT_004f5d7c,0,0,0);
  if (iVar2 != 0) {
    (**(code **)(*DAT_004f91b0 + 0x10))(DAT_004f91b0);
    (**(code **)(*DAT_004f91b0 + 8))(DAT_004f91b0);
    DAT_004f91b0 = (int *)0x0;
    MessageBoxA(DAT_00568784,s_Error_creating_a_player_004f60fc,s_Error_004f5f7c,0x30);
    ChangeMode(2);
    return 0;
  }
  uVar3 = 0xffffffff;
  local_4c = DAT_004f91b4;
  pcVar5 = (char *)&DAT_005687e0;
  do {
    pcVar7 = pcVar5;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar7 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar7;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  pcVar5 = pcVar7 + -uVar3;
  ppuVar8 = apuStack_48;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *ppuVar8 = *(undefined4 **)pcVar5;
    pcVar5 = pcVar5 + 4;
    ppuVar8 = ppuVar8 + 1;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(char *)ppuVar8 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    ppuVar8 = (undefined4 **)((int)ppuVar8 + 1);
  }
  SendGameMessage(0xffffffff,&local_4c,0x24,1);
  ChangeMode(5);
  return 1;
}

/* 00477ee0 | LeaveGame | decompiled */
undefined4 LeaveGame(void)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  undefined4 local_24;
  char local_20 [32];
  
  if (DAT_004f5dd0 != 5) {
    return 1;
  }
  if (DAT_004f5dd4 != '\0') {
    SendGameMessage(0xfffffffd,0,0,1);
    return 1;
  }
  uVar2 = 0xffffffff;
  local_24 = DAT_004f91b4;
  pcVar4 = (char *)&DAT_005687e0;
  do {
    pcVar5 = pcVar4;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar5 = pcVar4 + 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar5;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  pcVar4 = pcVar5 + -uVar2;
  pcVar5 = local_20;
  for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined4 *)pcVar5 = *(undefined4 *)pcVar4;
    pcVar4 = pcVar4 + 4;
    pcVar5 = pcVar5 + 4;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *pcVar5 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    pcVar5 = pcVar5 + 1;
  }
  SendGameMessage(0xfffffffc,&local_24,0x24,1);
  return 1;
}

/* 00477f70 | StartGame | decompiled */
undefined4 StartGame(void)

{
  if (DAT_004f5dd4 != '\0') {
    SendGameMessage(0xfffffffe,&DAT_004f5d88,0x40,1);
  }
  DAT_004f91bc = 1;
  return 1;
}

/* 00477fa0 | myDrawText | decompiled */
void myDrawText(HDC param_1,int param_2,int param_3,LPCSTR param_4,LPCSTR param_5,int param_6,
               int param_7,COLORREF param_8)

{
  HFONT h;
  HGDIOBJ h_00;
  int mode;
  COLORREF color;
  int iVar1;
  tagSIZE *lpsz;
  tagSIZE local_8;
  
  h = CreateFontA(-param_6,0,0,0,0,0,0,0,0,0,0,0,0,param_5);
  if (h != (HFONT)0x0) {
    h_00 = SelectObject(param_1,h);
    mode = SetBkMode(param_1,1);
    color = SetTextColor(param_1,param_8);
    lpsz = &local_8;
    iVar1 = lstrlenA(param_4);
    GetTextExtentPointA(param_1,param_4,iVar1,lpsz);
    if (param_7 != 0) {
      param_2 = param_2 - local_8.cx / 2;
    }
    SetTextColor(param_1,0);
    iVar1 = lstrlenA(param_4);
    TextOutA(param_1,param_2 + 1,param_3 + 1,param_4,iVar1);
    SetTextColor(param_1,param_8);
    iVar1 = lstrlenA(param_4);
    TextOutA(param_1,param_2,param_3,param_4,iVar1);
    SetTextColor(param_1,color);
    SetBkMode(param_1,mode);
    SelectObject(param_1,h_00);
    DeleteObject(h);
  }
  return;
}

/* 004780c0 | readResolution | decompiled */
void readResolution(void)

{
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  char local_74 [100];
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00478191;
  *unaff_FS_OFFSET = &local_10;
  Ordinal_479();
  local_8 = 0;
  iVar1 = Ordinal_4623(s_SCREEN_INI_004f613c,0x20,0);
  if (iVar1 != 0) {
    Ordinal_4840(local_74,0x28);
    Ordinal_1733();
    iVar1 = strncmp(local_74,&DAT_004f6138,3);
    if (iVar1 != 0) {
      iVar1 = strncmp(local_74,&DAT_004f6134,3);
      if (iVar1 == 0) {
        DAT_004f5dc8 = 1;
        goto LAB_00478177;
      }
      iVar1 = strncmp(local_74,&DAT_004f612c,4);
      if (iVar1 == 0) {
        DAT_004f5dc8 = 2;
        goto LAB_00478177;
      }
    }
  }
  DAT_004f5dc8 = 0;
LAB_00478177:
  local_8 = 0xffffffff;
  cleanupReadResolutionStdioFile();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 0047819b | cleanupReadResolutionStdioFile | decompiled */
void cleanupReadResolutionStdioFile(void)

{
  Ordinal_704();
  return;
}

/* 004781b0 | writeResolution | decompiled */
void writeResolution(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  undefined4 *unaff_FS_OFFSET;
  char local_74 [100];
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_0047826d;
  *unaff_FS_OFFSET = &local_10;
  Ordinal_479();
  local_8 = 0;
  iVar2 = Ordinal_4623(s_SCREEN_INI_004f613c,0x1021,0);
  if (iVar2 != 0) {
    if (DAT_004f5dc8 == 1) {
      pcVar5 = &DAT_004f6160;
    }
    else if (DAT_004f5dc8 == 2) {
      pcVar5 = s_1024_768_8_004f6154;
    }
    else {
      pcVar5 = s_640_480_8_004f6148;
    }
    uVar3 = 0xffffffff;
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
    pcVar6 = local_74;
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
    Ordinal_5676(local_74);
    Ordinal_1733();
  }
  xInitResolution();
  local_8 = 0xffffffff;
  cleanupWriteResolutionStdioFile();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 00478277 | cleanupWriteResolutionStdioFile | decompiled */
void cleanupWriteResolutionStdioFile(void)

{
  Ordinal_704();
  return;
}

/* 00478280 | readVideo | decompiled */
void readVideo(void)

{
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  char local_74 [100];
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_0047835a;
  *unaff_FS_OFFSET = &local_10;
  Ordinal_479();
  local_8 = 0;
  iVar1 = Ordinal_4623(s_VIDEO_INI_004f3c9c,0x20,0);
  if (iVar1 == 0) {
    DAT_004f5dcc = 2;
  }
  else {
    Ordinal_4840(local_74,0x28);
    Ordinal_1733();
    iVar1 = strncmp(local_74,&DAT_004f20f0,1);
    if (iVar1 == 0) {
      DAT_004f5dcc = 0;
    }
    else {
      iVar1 = strncmp(local_74,(char *)&DAT_004f20f4,1);
      if (iVar1 == 0) {
        DAT_004f5dcc = 1;
      }
      else {
        strncmp(local_74,&DAT_004f2898,1);
        DAT_004f5dcc = 2;
      }
    }
  }
  local_8 = 0xffffffff;
  compiler_readVideo_destroy_settings_file();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 00478364 | compiler_readVideo_destroy_settings_file | decompiled */
void compiler_readVideo_destroy_settings_file(void)

{
  Ordinal_704();
  return;
}

/* 00478370 | writeVideo | decompiled */
void writeVideo(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  undefined4 *unaff_FS_OFFSET;
  char local_74 [100];
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00478428;
  *unaff_FS_OFFSET = &local_10;
  Ordinal_479();
  local_8 = 0;
  iVar2 = Ordinal_4623(s_VIDEO_INI_004f3c9c,0x1021,0);
  if (iVar2 != 0) {
    if (DAT_004f5dcc == 1) {
      pcVar5 = &DAT_004f6174;
    }
    else if (DAT_004f5dcc == 2) {
      pcVar5 = (char *)&DAT_004f6170;
    }
    else {
      pcVar5 = &DAT_004f616c;
    }
    uVar3 = 0xffffffff;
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
    pcVar6 = local_74;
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
    Ordinal_5676(local_74);
    Ordinal_1733();
  }
  local_8 = 0xffffffff;
  compiler_writeVideo_destroy_settings_file();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 00478432 | compiler_writeVideo_destroy_settings_file | decompiled */
void compiler_writeVideo_destroy_settings_file(void)

{
  Ordinal_704();
  return;
}

/* 00478440 | readNames | decompiled */
void readNames(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  undefined4 *unaff_FS_OFFSET;
  char local_124 [276];
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004785d1;
  *unaff_FS_OFFSET = &local_10;
  Ordinal_479();
  local_8 = 0;
  iVar2 = Ordinal_4623(s_NET_INI_004f444c,0x20,0);
  if (iVar2 == 0) {
    uVar3 = 0xffffffff;
    pcVar5 = s_Your_Name_004f6184;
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
    pcVar6 = (char *)&DAT_005687e0;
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
    uVar3 = 0xffffffff;
    pcVar5 = s_Your_Game_004f6178;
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
    pcVar6 = (char *)&DAT_00568790;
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
  else {
    Ordinal_4840(local_124,0xff);
    uVar3 = 0xffffffff;
    pcVar5 = local_124;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    local_124[~uVar3 - 2] = '\0';
    Ordinal_4840(local_124,0xff);
    uVar3 = 0xffffffff;
    pcVar5 = local_124;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    local_124[~uVar3 - 2] = '\0';
    uVar3 = 0xffffffff;
    pcVar5 = local_124;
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
    pcVar6 = (char *)&DAT_00568790;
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
    Ordinal_4840(local_124,0xff);
    uVar3 = 0xffffffff;
    pcVar5 = local_124;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    local_124[~uVar3 - 2] = '\0';
    uVar3 = 0xffffffff;
    pcVar5 = local_124;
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
    pcVar6 = (char *)&DAT_005687e0;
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
    Ordinal_1733();
  }
  local_8 = 0xffffffff;
  cleanupReadNamesStdioFile();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004785db | cleanupReadNamesStdioFile | decompiled */
void cleanupReadNamesStdioFile(void)

{
  Ordinal_704();
  return;
}

/* 004785f0 | writeNames | decompiled */
void writeNames(void)

{
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00478694;
  *unaff_FS_OFFSET = &local_10;
  Ordinal_479();
  local_8 = 0;
  iVar1 = Ordinal_4623(s_NET_INI_004f444c,0x1021,0);
  if (iVar1 != 0) {
    Ordinal_5676(&DAT_004f6194);
    Ordinal_5676(&DAT_00568790);
    Ordinal_5676(&DAT_004f6190);
    Ordinal_5676(&DAT_005687e0);
    Ordinal_5676(&DAT_004f6190);
    Ordinal_1733();
  }
  local_8 = 0xffffffff;
  cleanupWriteNamesStdioFile();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 0047869e | cleanupWriteNamesStdioFile | decompiled */
void cleanupWriteNamesStdioFile(void)

{
  Ordinal_704();
  return;
}

/* 004786b0 | WaitCursor | decompiled */
void WaitCursor(void)

{
  HCURSOR hCursor;
  
  hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f02);
  SetCursor(hCursor);
  return;
}

/* 004786d0 | ArrowCursor | decompiled */
void ArrowCursor(void)

{
  HCURSOR hCursor;
  
  hCursor = LoadCursorA((HINSTANCE)0x0,&DAT_00007f00);
  SetCursor(hCursor);
  return;
}

/* 004786f0 | myPlayerMsg | decompiled */
void myPlayerMsg(short param_1,int param_2,char *param_3,int param_4)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  undefined4 *puVar7;
  int iVar8;
  char *pcVar9;
  char *pcVar10;
  char *local_38;
  RECT local_34;
  char *local_24;
  char local_20 [32];
  
  local_34.left = 0x32;
  local_34.top = 0x7d;
  local_34.right = 0x15e;
  local_34.bottom = 300;
  if (param_1 == 0) {
    iVar3 = 0;
    if (0 < DAT_004f5d80) {
      piVar2 = &DAT_004f5d88;
      do {
        if (*piVar2 == param_4) {
          return;
        }
        piVar2 = piVar2 + 1;
        iVar3 = iVar3 + 1;
      } while (iVar3 < DAT_004f5d80);
    }
    if (param_2 != 0) {
      if (param_4 != -1) {
        strncpy((char *)((int)&DAT_00568488 + DAT_004f5d80 * 0x29),param_3,0x28);
        iVar3 = (int)DAT_004f5d80;
        (&DAT_004f5d88)[iVar3] = param_4;
        DAT_004f5d80 = DAT_004f5d80 + 1;
        (&DAT_005684b0)[iVar3 * 0x29] = 0;
      }
      if (param_2 != 0) {
        InvalidateRect(DAT_00568784,&local_34,1);
        UpdateWindow(DAT_00568784);
      }
    }
    if (((DAT_004f5dd4 != '\0') && (1 < DAT_004f5d80)) && (local_38 = (char *)0x0, 0 < DAT_004f5d80)
       ) {
      pcVar9 = (char *)&DAT_00568488;
      puVar7 = &DAT_004f5d88;
      do {
        local_24 = (char *)*puVar7;
        uVar4 = 0xffffffff;
        pcVar6 = pcVar9;
        do {
          pcVar10 = pcVar6;
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
          pcVar10 = pcVar6 + 1;
          cVar1 = *pcVar6;
          pcVar6 = pcVar10;
        } while (cVar1 != '\0');
        pcVar9 = pcVar9 + 0x29;
        puVar7 = puVar7 + 1;
        uVar4 = ~uVar4;
        pcVar6 = pcVar10 + -uVar4;
        pcVar10 = local_20;
        for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
          *(undefined4 *)pcVar10 = *(undefined4 *)pcVar6;
          pcVar6 = pcVar6 + 4;
          pcVar10 = pcVar10 + 4;
        }
        for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
          *pcVar10 = *pcVar6;
          pcVar6 = pcVar6 + 1;
          pcVar10 = pcVar10 + 1;
        }
        SendGameMessage(0xffffffff,&local_24,0x24,1);
        local_38 = (char *)((int)local_38 + 1);
        if ((int)DAT_004f5d80 <= (int)local_38) {
          return;
        }
      } while( true );
    }
  }
  else {
    if (param_1 == 2) {
      MessageBoxA(DAT_00568784,s_The_host_has_cancelled_this_game_004f619c,s_Error_004f5f7c,0);
      ChangeMode(1);
      DAT_004f5df0 = 1;
      return;
    }
    if (param_1 == 1) {
      pcVar6 = (char *)0x0;
      pcVar9 = local_24;
      if (0 < DAT_004f5d80) {
        piVar2 = &DAT_004f5d88;
        do {
          pcVar9 = pcVar6;
          if (*piVar2 == param_4) break;
          piVar2 = piVar2 + 1;
          pcVar6 = pcVar6 + 1;
          pcVar9 = local_24;
        } while ((int)pcVar6 < (int)DAT_004f5d80);
      }
      if ((int)pcVar9 < DAT_004f5d80 + -1) {
        puVar7 = &DAT_004f5d88 + (int)pcVar9;
        iVar3 = (int)pcVar9 * 0x29;
        iVar8 = ((int)DAT_004f5d80 - (int)pcVar9) + -1;
        pcVar9 = pcVar9 + iVar8;
        local_38 = (char *)((int)&DAT_00568488 + iVar3);
        do {
          uVar4 = 0xffffffff;
          local_24 = local_38 + 0x29;
          pcVar6 = local_24;
          do {
            pcVar10 = pcVar6;
            if (uVar4 == 0) break;
            uVar4 = uVar4 - 1;
            pcVar10 = pcVar6 + 1;
            cVar1 = *pcVar6;
            pcVar6 = pcVar10;
          } while (cVar1 != '\0');
          uVar4 = ~uVar4;
          pcVar6 = pcVar10 + -uVar4;
          for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
            *(undefined4 *)local_38 = *(undefined4 *)pcVar6;
            pcVar6 = pcVar6 + 4;
            local_38 = local_38 + 4;
          }
          for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
            *local_38 = *pcVar6;
            pcVar6 = pcVar6 + 1;
            local_38 = local_38 + 1;
          }
          iVar8 = iVar8 + -1;
          *puVar7 = puVar7[1];
          puVar7 = puVar7 + 1;
          local_38 = local_24;
        } while (iVar8 != 0);
      }
      DAT_004f5d80 = DAT_004f5d80 + -1;
      *(undefined1 *)((int)&DAT_00568488 + (int)pcVar9 * 0x29) = 0;
      (&DAT_004f5d88)[(int)pcVar9] = 0xffffffff;
      InvalidateRect(DAT_00568784,&local_34,1);
      UpdateWindow(DAT_00568784);
      return;
    }
    if (param_1 == 3) {
      DAT_004f91bc = 1;
    }
  }
  return;
}

/* 004789a0 | myString | decompiled */
undefined4 myString(undefined4 param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  
  if ((DAT_00568484 & 1) == 0) {
    DAT_00568484 = DAT_00568484 | 1;
    _eh_vector_constructor_iterator_(&DAT_00568840,4,8,Ordinal_486,Ordinal_706);
    _atexit(compiler_myString_destroy_cached_strings);
  }
  iVar2 = Ordinal_3656(param_1);
  if (iVar2 == 0) {
    Ordinal_762(&DAT_004f20bc);
  }
  iVar3 = (int)DAT_004f5dfc;
  iVar2 = iVar3 + 1;
  uVar1 = (ushort)(iVar2 >> 0x1f);
  DAT_004f5dfc = (((ushort)iVar2 ^ uVar1) - uVar1 & 7 ^ uVar1) - uVar1;
  return *(undefined4 *)(&DAT_00568840 + iVar3 * 4);
}

/* 00478a30 | compiler_myString_destroy_cached_strings | decompiled */
void compiler_myString_destroy_cached_strings(void)

{
  _eh_vector_destructor_iterator_(&DAT_00568840,4,8,Ordinal_706);
  return;
}

/* 00478a50 | paintConnectionWindowBitmap | decompiled */
void paintConnectionWindowBitmap(HDC param_1)

{
  short sVar1;
  HRSRC hResInfo;
  HGLOBAL hResData;
  BITMAPINFO *lpbmi;
  HPALETTE pHVar2;
  DWORD DVar3;
  
  if (DAT_004f5e00 != 0) {
    sVar1 = xDice(1,DAT_004f5d78,0xffffffff);
    DAT_0056877c = *(LPCSTR *)(&DAT_004f5d68 + sVar1 * 4);
  }
  hResInfo = FindResourceA(DAT_00568750,DAT_0056877c,(LPCSTR)0x2);
  hResData = LoadResource(DAT_00568750,hResInfo);
  lpbmi = LockResource(hResData);
  if (lpbmi != (BITMAPINFO *)0x0) {
    if (DAT_004f5e00 == 0) {
      pHVar2 = SelectPalette(param_1,DAT_004f5df4,0);
      RealizePalette(param_1);
      DVar3 = (lpbmi->bmiHeader).biClrUsed;
      if (DVar3 == 0) {
        DVar3 = 1 << ((byte)(lpbmi->bmiHeader).biBitCount & 0x1f);
      }
      StretchDIBits(param_1,0,0,600,400,0,0,600,400,lpbmi->bmiColors + DVar3,lpbmi,1,0xcc0020);
      SelectPalette(param_1,pHVar2,0);
    }
    else {
      DAT_004f5e00 = 0;
      pHVar2 = (HPALETTE)createConnectionBitmapPalette(lpbmi->bmiColors,0x100);
      if (pHVar2 != (HPALETTE)0x0) {
        DAT_004f5df4 = pHVar2;
        remapConnectionBitmapToPalette(pHVar2,lpbmi);
        realizeBlackConnectionPalette();
        pHVar2 = SelectPalette(param_1,pHVar2,0);
        RealizePalette(param_1);
        DVar3 = (lpbmi->bmiHeader).biClrUsed;
        if (DVar3 == 0) {
          DVar3 = 1 << ((byte)(lpbmi->bmiHeader).biBitCount & 0x1f);
        }
        StretchDIBits(param_1,0,0,600,400,0,0,600,400,lpbmi->bmiColors + DVar3,lpbmi,1,0xcc0020);
        SelectPalette(param_1,pHVar2,0);
        return;
      }
    }
  }
  return;
}

/* 00478bd0 | createConnectionBitmapPalette | decompiled */
/* WARNING: Type propagation algorithm not settling */

void createConnectionBitmapPalette(int param_1,int param_2)

{
  BYTE BVar1;
  BYTE BVar2;
  bool bVar3;
  HDC hdc;
  undefined1 *puVar4;
  int iVar5;
  BYTE *pBVar6;
  BYTE *pBVar7;
  int iVar8;
  int iVar9;
  PALETTEENTRY *pPVar10;
  BYTE *pBVar11;
  int local_414;
  LOGPALETTE local_404 [128];
  
  local_404[0].palVersion = 0x300;
  local_404[0].palNumEntries = 0x100;
  pPVar10 = local_404[0].palPalEntry;
  for (iVar5 = 0x100; iVar5 != 0; iVar5 = iVar5 + -1) {
    pPVar10->peRed = '\0';
    pPVar10->peGreen = '\0';
    pPVar10->peBlue = '\0';
    pPVar10->peFlags = '\0';
    pPVar10 = pPVar10 + 1;
  }
  hdc = GetDC((HWND)0x0);
  iVar5 = GetDeviceCaps(hdc,0x18);
  GetSystemPaletteEntries(hdc,0,0x100,local_404[0].palPalEntry);
  local_414 = 0;
  iVar5 = iVar5 / 2;
  if (0 < iVar5) {
    pBVar6 = &local_404[0].palPalEntry[0].peFlags;
    iVar8 = iVar5;
    do {
      *pBVar6 = '\0';
      pBVar6 = pBVar6 + 4;
      iVar8 = iVar8 + -1;
      local_414 = iVar5;
    } while (iVar8 != 0);
  }
  if (local_414 < param_2 - iVar5) {
    iVar9 = (param_2 - iVar5) - local_414;
    pBVar6 = &local_404[0].palPalEntry[local_414].peFlags;
    iVar8 = local_414 - iVar5;
    local_414 = local_414 + iVar9;
    pBVar7 = (BYTE *)(param_1 + 2 + iVar8 * 4);
    do {
      BVar1 = *pBVar7;
      BVar2 = pBVar7[-1];
      bVar3 = false;
      ((PALETTEENTRY *)(pBVar6 + -3))->peRed = BVar1;
      pBVar6[-2] = BVar2;
      pBVar6[-1] = pBVar7[-2];
      if (0x100 - iVar5 < 0x100) {
        pBVar11 = (BYTE *)((int)local_404 + (0x100 - iVar5) * 4 + 4);
        do {
          if (((*pBVar11 == BVar1) && (pBVar11[1] == pBVar7[-1])) && (pBVar11[2] == pBVar7[-2])) {
            bVar3 = true;
            *pBVar6 = '\x01';
            break;
          }
          pBVar11 = pBVar11 + 4;
        } while (pBVar11 < &stack0x00000000);
      }
      if (!bVar3) {
        *pBVar6 = '\x04';
      }
      pBVar6 = pBVar6 + 4;
      pBVar7 = pBVar7 + 4;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
  }
  iVar8 = 0x100 - iVar5;
  if (local_414 < iVar8) {
    pBVar6 = &local_404[0].palPalEntry[local_414].peFlags;
    local_414 = (0x100 - iVar5) - local_414;
    do {
      *pBVar6 = '\x04';
      pBVar6 = pBVar6 + 4;
      local_414 = local_414 + -1;
    } while (local_414 != 0);
  }
  if (iVar8 < 0x100) {
    puVar4 = (undefined1 *)((int)local_404 + iVar8 * 4 + 7);
    do {
      *puVar4 = 0;
      puVar4 = puVar4 + 4;
    } while (puVar4 < &stack0x00000003);
  }
  ReleaseDC((HWND)0x0,hdc);
  CreatePalette(local_404);
  return;
}

/* 00478d60 | remapConnectionBitmapToPalette | decompiled */
void remapConnectionBitmapToPalette(HPALETTE param_1,int param_2)

{
  byte *pbVar1;
  UINT UVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  int iVar6;
  byte local_100 [256];
  
  puVar4 = (undefined2 *)(param_2 + 0x28);
  puVar5 = puVar4;
  iVar3 = 0;
  do {
    iVar6 = iVar3 + 1;
    UVar2 = GetNearestPaletteIndex
                      (param_1,(uint)CONCAT12(*(undefined1 *)puVar5,
                                              CONCAT11(*(undefined1 *)((int)puVar5 + 1),
                                                       *(undefined1 *)(puVar5 + 1))));
    local_100[iVar3] = (byte)UVar2;
    puVar5 = puVar5 + 2;
    iVar3 = iVar6;
  } while (iVar6 < 0x100);
  iVar3 = *(int *)(param_2 + 0x20);
  if (iVar3 == 0) {
    iVar3 = 1 << (*(byte *)(param_2 + 0xe) & 0x1f);
  }
  pbVar1 = (byte *)(param_2 + 0x28 + iVar3 * 4);
  for (iVar6 = (*(int *)(param_2 + 4) + 3U & 0xfffffffc) * *(int *)(param_2 + 8); iVar6 != 0;
      iVar6 = iVar6 + -1) {
    *pbVar1 = local_100[*pbVar1];
    pbVar1 = pbVar1 + 1;
  }
  iVar3 = 0;
  do {
    *puVar4 = (short)iVar3;
    puVar4 = puVar4 + 1;
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x100);
  return;
}

/* 00478e10 | realizeBlackConnectionPalette | decompiled */
void realizeBlackConnectionPalette(void)

{
  PALETTEENTRY *pPVar1;
  HDC hdc;
  HPALETTE hPal;
  HPALETTE hPal_00;
  int iVar2;
  LOGPALETTE local_404 [128];
  
  local_404[0].palVersion = 0x300;
  local_404[0].palNumEntries = 0x100;
  pPVar1 = local_404[0].palPalEntry;
  for (iVar2 = 0x100; iVar2 != 0; iVar2 = iVar2 + -1) {
    pPVar1->peRed = '\0';
    pPVar1->peGreen = '\0';
    pPVar1->peBlue = '\0';
    pPVar1->peFlags = '\0';
    pPVar1 = pPVar1 + 1;
  }
  pPVar1 = local_404[0].palPalEntry;
  do {
    pPVar1->peRed = '\0';
    pPVar1->peGreen = '\0';
    pPVar1->peBlue = '\0';
    pPVar1->peFlags = '\x04';
    pPVar1 = pPVar1 + 1;
  } while (pPVar1 < &stack0x00000000);
  hdc = GetDC((HWND)0x0);
  hPal = CreatePalette(local_404);
  if (hPal != (HPALETTE)0x0) {
    hPal_00 = SelectPalette(hdc,hPal,0);
    RealizePalette(hdc);
    SelectPalette(hdc,hPal_00,0);
    DeleteObject(hPal);
  }
  ReleaseDC((HWND)0x0,hdc);
  return;
}

/* 00478eb0 | openConnectionSound | decompiled */
void openConnectionSound(void)

{
  mciSendStringA(s_open_waveaudio_connect_wav_alias_004f61c0,(LPSTR)0x0,0,(HWND)0x0);
  return;
}

/* 00478ed0 | playConnectionSound | decompiled */
void playConnectionSound(void)

{
  mciSendStringA(s_play_connectsound_004f61fc,(LPSTR)0x0,0,(HWND)0x0);
  return;
}

/* 00478ef0 | closeConnectionSound | decompiled */
void closeConnectionSound(void)

{
  mciSendStringA(s_stop_connectsound_wait_004f6228,(LPSTR)0x0,0,(HWND)0x0);
  mciSendStringA(s_close_connectsound_wait_004f6210,(LPSTR)0x0,0,(HWND)0x0);
  return;
}

/* 00478f20 | generateOutdoorTerrain | decompiled */
undefined4 generateOutdoorTerrain(int param_1,undefined2 *param_2,char *param_3)

{
  ushort *puVar1;
  char cVar2;
  undefined2 uVar3;
  ushort uVar4;
  char *pcVar5;
  short sVar6;
  short sVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined2 extraout_var_02;
  char *pcVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  short local_6;
  
  sVar7 = 0;
  do {
    iVar10 = (int)sVar7;
    sVar7 = sVar7 + 1;
    param_2[iVar10] = 0;
  } while (sVar7 < 0x16);
  param_2[1] = 1;
  param_2[2] = 2;
  *param_2 = 3;
  param_2[3] = 3;
  param_2[4] = 0;
  param_2[5] = 3;
  pcVar5 = (char *)xcText_xGet(0x107,0);
  uVar8 = 0xffffffff;
  do {
    pcVar11 = pcVar5;
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    pcVar11 = pcVar5 + 1;
    cVar2 = *pcVar5;
    pcVar5 = pcVar11;
  } while (cVar2 != '\0');
  uVar8 = ~uVar8;
  pcVar5 = pcVar11 + -uVar8;
  pcVar11 = param_3;
  for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
    *(undefined4 *)pcVar11 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar11 = pcVar11 + 4;
  }
  for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
    *pcVar11 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar11 = pcVar11 + 1;
  }
  pcVar5 = (char *)xcText_xGet(0x107,1);
  uVar8 = 0xffffffff;
  do {
    pcVar11 = pcVar5;
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    pcVar11 = pcVar5 + 1;
    cVar2 = *pcVar5;
    pcVar5 = pcVar11;
  } while (cVar2 != '\0');
  uVar8 = ~uVar8;
  pcVar5 = pcVar11 + -uVar8;
  pcVar11 = param_3 + 0x10;
  for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
    *(undefined4 *)pcVar11 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar11 = pcVar11 + 4;
  }
  for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
    *pcVar11 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar11 = pcVar11 + 1;
  }
  pcVar5 = (char *)xcText_xGet(0x107,2);
  uVar8 = 0xffffffff;
  do {
    pcVar11 = pcVar5;
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    pcVar11 = pcVar5 + 1;
    cVar2 = *pcVar5;
    pcVar5 = pcVar11;
  } while (cVar2 != '\0');
  uVar8 = ~uVar8;
  pcVar5 = pcVar11 + -uVar8;
  pcVar11 = param_3 + 0x20;
  for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
    *(undefined4 *)pcVar11 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar11 = pcVar11 + 4;
  }
  for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
    *pcVar11 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar11 = pcVar11 + 1;
  }
  pcVar5 = (char *)xcText_xGet(0x107,3);
  uVar8 = 0xffffffff;
  do {
    pcVar11 = pcVar5;
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    pcVar11 = pcVar5 + 1;
    cVar2 = *pcVar5;
    pcVar5 = pcVar11;
  } while (cVar2 != '\0');
  uVar8 = ~uVar8;
  pcVar5 = pcVar11 + -uVar8;
  pcVar11 = param_3 + 0x30;
  for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
    *(undefined4 *)pcVar11 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar11 = pcVar11 + 4;
  }
  for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
    *pcVar11 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar11 = pcVar11 + 1;
  }
  pcVar5 = (char *)xcText_xGet(0x107,4);
  uVar8 = 0xffffffff;
  do {
    pcVar11 = pcVar5;
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    pcVar11 = pcVar5 + 1;
    cVar2 = *pcVar5;
    pcVar5 = pcVar11;
  } while (cVar2 != '\0');
  uVar8 = ~uVar8;
  pcVar5 = pcVar11 + -uVar8;
  pcVar11 = param_3 + 0x40;
  for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
    *(undefined4 *)pcVar11 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar11 = pcVar11 + 4;
  }
  for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
    *pcVar11 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar11 = pcVar11 + 1;
  }
  pcVar5 = (char *)xcText_xGet(0x107,5);
  uVar8 = 0xffffffff;
  do {
    pcVar11 = pcVar5;
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    pcVar11 = pcVar5 + 1;
    cVar2 = *pcVar5;
    pcVar5 = pcVar11;
  } while (cVar2 != '\0');
  uVar8 = ~uVar8;
  pcVar5 = pcVar11 + -uVar8;
  pcVar11 = param_3 + 0x50;
  for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
    *(undefined4 *)pcVar11 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar11 = pcVar11 + 4;
  }
  for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
    *pcVar11 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar11 = pcVar11 + 1;
  }
  pcVar5 = (char *)xcText_xGet(0x107,6);
  uVar8 = 0xffffffff;
  do {
    pcVar11 = pcVar5;
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    pcVar11 = pcVar5 + 1;
    cVar2 = *pcVar5;
    pcVar5 = pcVar11;
  } while (cVar2 != '\0');
  uVar8 = ~uVar8;
  pcVar5 = pcVar11 + -uVar8;
  pcVar11 = param_3 + 0x60;
  for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
    *(undefined4 *)pcVar11 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar11 = pcVar11 + 4;
  }
  for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
    *pcVar11 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar11 = pcVar11 + 1;
  }
  pcVar5 = (char *)xcText_xGet(0x107,7);
  uVar8 = 0xffffffff;
  do {
    pcVar11 = pcVar5;
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    pcVar11 = pcVar5 + 1;
    cVar2 = *pcVar5;
    pcVar5 = pcVar11;
  } while (cVar2 != '\0');
  uVar8 = ~uVar8;
  pcVar5 = pcVar11 + -uVar8;
  pcVar11 = param_3 + 0x70;
  for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
    *(undefined4 *)pcVar11 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar11 = pcVar11 + 4;
  }
  for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
    *pcVar11 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar11 = pcVar11 + 1;
  }
  DAT_005688a4 = xAllocMem(0xfa5a);
  if (DAT_005688a4 == 0) {
    return 0;
  }
  *(undefined2 *)(DAT_005688a4 + 0x2a) = *(undefined2 *)(param_1 + 0x10);
  *(undefined2 *)(DAT_005688a4 + 0x2c) = *(undefined2 *)(param_1 + 0x12);
  *(undefined2 *)(DAT_005688a4 + 0x2e) = *(undefined2 *)(param_1 + 0x14);
  *(undefined2 *)(DAT_005688a4 + 0x30) = *(undefined2 *)(param_1 + 0x16);
  switch(*(undefined2 *)(param_1 + 0x1a)) {
  case 0:
    uVar13 = 5;
    uVar12 = 1;
    break;
  case 1:
    uVar13 = 10;
    uVar12 = 1;
    break;
  case 2:
    uVar13 = 0x14;
    uVar12 = 1;
    break;
  case 3:
    uVar13 = 0x14;
    uVar12 = 2;
    break;
  case 4:
    uVar13 = 0x14;
    uVar12 = 3;
    break;
  default:
    goto switchD_00479158_default;
  }
  uVar3 = xDice(uVar12,uVar13,2);
  *(undefined2 *)(DAT_005688a4 + 0x42) = uVar3;
switchD_00479158_default:
  uVar4 = *(ushort *)(param_1 + 0x1e);
  if (uVar4 < 5) {
    sVar7 = (short)uVar4 >> 0xf;
    switch(uVar4) {
    case 0:
      uVar3 = xDice(2,(int)*(short *)(param_1 + 0xe) / 2,1);
      *(undefined2 *)(DAT_005688a4 + 0x3c) = uVar3;
      uVar8 = (int)*(short *)(param_1 + 0xe) / 2;
      uVar12 = 2;
      break;
    case 1:
      uVar3 = xDice(1,CONCAT22(sVar7,*(undefined2 *)(param_1 + 0xe)),1);
      *(undefined2 *)(DAT_005688a4 + 0x3c) = uVar3;
      uVar8 = (uint)*(ushort *)(param_1 + 0xe);
      uVar12 = 1;
      break;
    case 2:
      uVar3 = xDice(2,CONCAT22(sVar7,*(undefined2 *)(param_1 + 0xe)),1);
      *(undefined2 *)(DAT_005688a4 + 0x3c) = uVar3;
      uVar8 = (uint)*(ushort *)(param_1 + 0xe);
      uVar12 = 2;
      break;
    case 3:
      uVar3 = xDice(3,CONCAT22(sVar7,*(undefined2 *)(param_1 + 0xe)),1);
      *(undefined2 *)(DAT_005688a4 + 0x3c) = uVar3;
      uVar8 = (uint)*(ushort *)(param_1 + 0xe);
      uVar12 = 3;
      break;
    case 4:
      uVar3 = xDice(4,CONCAT22(sVar7,*(undefined2 *)(param_1 + 0xe)),1);
      *(undefined2 *)(DAT_005688a4 + 0x3c) = uVar3;
      uVar8 = (uint)*(ushort *)(param_1 + 0xe);
      uVar12 = 4;
    }
    uVar3 = xDice(uVar12,uVar8,3);
    *(undefined2 *)(DAT_005688a4 + 0x3a) = uVar3;
  }
  sVar7 = *(short *)(param_1 + 0x1c);
  if ((uint)(int)sVar7 < 5) {
    sVar6 = sVar7 >> 0xf;
    switch((int)sVar7) {
    case 0:
      uVar3 = xDice(1,CONCAT22(sVar6,*(short *)(param_1 + 0xe) / 3),0);
      *(undefined2 *)(DAT_005688a4 + 0x3e) = uVar3;
      uVar13 = 1;
      uVar8 = (uint)(ushort)(*(short *)(param_1 + 0xe) / 3);
      uVar12 = 1;
      break;
    case 1:
      uVar3 = xDice(1,(int)*(short *)(param_1 + 0xe) / 2,0);
      *(undefined2 *)(DAT_005688a4 + 0x3e) = uVar3;
      uVar13 = 2;
      uVar8 = (int)*(short *)(param_1 + 0xe) / 2;
      uVar12 = 1;
      break;
    case 2:
      uVar3 = xDice(1,CONCAT22(sVar6,*(undefined2 *)(param_1 + 0xe)),0);
      *(undefined2 *)(DAT_005688a4 + 0x3e) = uVar3;
      uVar13 = 2;
      uVar8 = (uint)*(ushort *)(param_1 + 0xe);
      uVar12 = 1;
      break;
    case 3:
      uVar3 = xDice(1,CONCAT22(sVar6,*(short *)(param_1 + 0xe) + 2),1);
      *(undefined2 *)(DAT_005688a4 + 0x3e) = uVar3;
      uVar13 = 3;
      uVar8 = (uint)(ushort)(*(short *)(param_1 + 0xe) + 2);
      uVar12 = 1;
      break;
    case 4:
      uVar3 = xDice(2,CONCAT22(sVar6,*(undefined2 *)(param_1 + 0xe)),1);
      *(undefined2 *)(DAT_005688a4 + 0x3e) = uVar3;
      uVar13 = 3;
      uVar8 = (uint)*(ushort *)(param_1 + 0xe);
      uVar12 = 2;
    }
    uVar3 = xDice(uVar12,uVar8,uVar13);
    *(undefined2 *)(DAT_005688a4 + 0x40) = uVar3;
  }
  uVar3 = xDice(2,*(undefined2 *)(param_1 + 0xe),1);
  *(undefined2 *)(DAT_005688a4 + 0x46) = uVar3;
  uVar3 = xDice(2,*(undefined2 *)(param_1 + 0xe),1);
  *(undefined2 *)(DAT_005688a4 + 0x44) = uVar3;
  uVar3 = xDice(2,CONCAT22(extraout_var,*(undefined2 *)(param_1 + 0xe)),4);
  *(undefined2 *)(DAT_005688a4 + 0x32) = uVar3;
  uVar3 = xDice(2,CONCAT22(extraout_var_00,*(undefined2 *)(param_1 + 0xe)),4);
  *(undefined2 *)(DAT_005688a4 + 0x34) = uVar3;
  uVar3 = xDice(2,CONCAT22(extraout_var_01,*(undefined2 *)(param_1 + 0xe)),4);
  *(undefined2 *)(DAT_005688a4 + 0x36) = uVar3;
  uVar3 = xDice(2,CONCAT22(extraout_var_02,*(undefined2 *)(param_1 + 0xe)),4);
  *(undefined2 *)(DAT_005688a4 + 0x38) = uVar3;
  *(undefined1 *)(DAT_005688a4 + 0x4a) = *(undefined1 *)(param_1 + 9);
  *(undefined2 *)(DAT_005688a4 + 0xfa58) = *(undefined2 *)(param_1 + 0x18);
  createRandomMap();
  local_6 = 0;
  if (0 < DAT_004fc27a) {
    do {
      sVar7 = 0;
      if (0 < DAT_004fc278) {
        do {
          puVar1 = (ushort *)(&DAT_004fc2d0 + sVar7 * 10 + (local_6 * 10 << (DAT_004fc27e & 0x1f)));
          puVar1[1] = puVar1[1] & 0xf8ff;
          iVar10 = sVar7 * 0xa0 + (int)local_6;
          uVar4 = (*(ushort *)(&DAT_004f6250 + *(char *)(DAT_005688a4 + 0x5a58 + iVar10) * 2) ^
                  *puVar1) & 0x1f ^ *puVar1;
          *puVar1 = uVar4;
          *puVar1 = ((((uVar4 & 0x1f) == 0) - 1 & 9) << 5 ^ uVar4) & 0x3e0 ^ uVar4;
          uVar4 = puVar1[1];
          puVar1[1] = uVar4 & 0xbfff;
          if (*(char *)(DAT_005688a4 + 0xaa58 + iVar10) != '\0') {
            puVar1[1] = uVar4 & 0xbfff | 0x4000;
            uVar4 = puVar1[3];
            puVar1[3] = uVar4 & 0xfff8;
            puVar1[3] = (ushort)CONCAT31((uint3)(byte)((uVar4 & 0xfff8) >> 8),0x48);
          }
          sVar7 = sVar7 + 1;
        } while (sVar7 < DAT_004fc278);
      }
      local_6 = local_6 + 1;
    } while (local_6 < DAT_004fc27a);
  }
  xFreeMem(DAT_005688a4);
  DAT_005688a4 = 0;
  return 1;
}

/* 004795c0 | createRandomMap | decompiled */
void createRandomMap(void)

{
  ushort uVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  undefined2 extraout_var;
  int iVar5;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined4 uVar6;
  undefined2 extraout_var_02;
  undefined2 extraout_var_03;
  undefined2 extraout_var_04;
  undefined2 extraout_var_05;
  undefined2 extraout_var_06;
  undefined2 extraout_var_07;
  undefined2 extraout_var_08;
  int iVar7;
  
  ccRandomProgress(0);
  rm_initMap();
  uVar1 = *(ushort *)(DAT_005688a4 + 0x30);
  if (uVar1 < 5) {
    switch(uVar1) {
    case 0:
      iVar3 = CONCAT22((short)uVar1 >> 0xf,DAT_004fc27a);
      iVar5 = CONCAT22(extraout_var,DAT_004fc278);
      iVar7 = 0;
      iVar4 = 0;
      break;
    case 1:
      iVar3 = CONCAT22((short)uVar1 >> 0xf,DAT_004fc27a);
      iVar5 = CONCAT22(extraout_var,DAT_004fc278);
      iVar7 = 0;
      iVar4 = 0;
      break;
    case 2:
      createCoast(0,0,CONCAT22((short)((uint)((int)DAT_004fc27a / 2) >> 0x10),DAT_004fc278),
                  (int)DAT_004fc27a / 2);
      iVar5 = CONCAT22(extraout_var_00,DAT_004fc278);
      iVar7 = (int)DAT_004fc27a / 2;
      iVar4 = 0;
      iVar3 = iVar7;
      break;
    case 3:
      sVar2 = xDice(1,100,0);
      if (sVar2 < 0x32) {
        uVar6 = CONCAT22(extraout_var_01,DAT_004fc27a / 2);
        createCoast(0,uVar6,(int)DAT_004fc278 / 2,uVar6);
        uVar6 = CONCAT22(extraout_var_02,DAT_004fc27a / 2);
        createCoast((int)DAT_004fc278 / 2,uVar6,(int)DAT_004fc278 / 2,uVar6);
        iVar5 = CONCAT22(extraout_var_03,DAT_004fc278);
        iVar7 = 0;
        iVar4 = 0;
        iVar3 = (int)DAT_004fc27a / 2;
      }
      else {
        createCoast(0,0,(int)DAT_004fc278 / 2,(int)DAT_004fc27a / 2);
        uVar6 = CONCAT22(extraout_var_04,DAT_004fc278 / 2);
        createCoast(uVar6,0,uVar6,(int)DAT_004fc27a / 2);
        iVar5 = CONCAT22(extraout_var_05,DAT_004fc278);
        iVar7 = (int)DAT_004fc27a / 2;
        iVar4 = 0;
        iVar3 = iVar7;
      }
      break;
    case 4:
      createCoast(0,0,(int)DAT_004fc278 / 2,(int)DAT_004fc27a / 2);
      uVar6 = CONCAT22(extraout_var_06,DAT_004fc278 / 2);
      createCoast(uVar6,0,uVar6,(int)DAT_004fc27a / 2);
      uVar6 = CONCAT22(extraout_var_07,DAT_004fc27a / 2);
      createCoast(0,uVar6,(int)DAT_004fc278 / 2,uVar6);
      iVar7 = CONCAT22(extraout_var_08,DAT_004fc27a / 2);
      iVar4 = (int)DAT_004fc278 / 2;
      iVar5 = iVar4;
      iVar3 = iVar7;
    }
    createCoast(iVar4,iVar7,iVar5,iVar3);
  }
  ccRandomProgress(10);
  createHills();
  ccRandomProgress(0x14);
  createValleys();
  ccRandomProgress(0x1e);
  createRivers();
  ccRandomProgress(0x28);
  createForest();
  ccRandomProgress(0x32);
  createMarsh();
  ccRandomProgress(0x3c);
  return;
}

/* 00479860 | rm_initMap | decompiled */
void rm_initMap(void)

{
  int iVar1;
  int iVar2;
  short sVar3;
  undefined2 local_6;
  
  local_6 = 0;
  if (0 < DAT_004fc278) {
    do {
      sVar3 = 0;
      if (0 < DAT_004fc27a) {
        iVar1 = local_6 * 0xa0;
        do {
          iVar2 = (int)sVar3;
          *(undefined1 *)(DAT_005688a4 + 0x5a58 + iVar2 + iVar1) = 1;
          if ((*(char *)(DAT_005688a4 + 0x4a) != '\0') && (-1 < DAT_004f6242)) {
            xSetPixel((int)DAT_0057f8d8 + (int)local_6 + 0x30,DAT_0057f8dc + iVar2 + 0xad,
                      CONCAT22((short)((uint)DAT_005688a4 >> 0x10),DAT_004f6242));
          }
          sVar3 = sVar3 + 1;
          *(undefined1 *)(DAT_005688a4 + 0xaa58 + iVar2 + iVar1) = 0;
        } while (sVar3 < DAT_004fc27a);
      }
      local_6 = local_6 + 1;
    } while (local_6 < DAT_004fc278);
  }
  *(undefined2 *)(DAT_005688a4 + 0xc4) = 0;
  *(undefined2 *)(DAT_005688a4 + 0xc6) = 0xffff;
  *(undefined2 *)(DAT_005688a4 + 200) = 1;
  *(undefined2 *)(DAT_005688a4 + 0xca) = 0xffff;
  *(undefined2 *)(DAT_005688a4 + 0xcc) = 1;
  *(undefined2 *)(DAT_005688a4 + 0xce) = 0;
  *(undefined2 *)(DAT_005688a4 + 0xd0) = 1;
  *(undefined2 *)(DAT_005688a4 + 0xd2) = 1;
  *(undefined2 *)(DAT_005688a4 + 0xd4) = 0;
  *(undefined2 *)(DAT_005688a4 + 0xd6) = 1;
  *(undefined2 *)(DAT_005688a4 + 0xd8) = 0xffff;
  *(undefined2 *)(DAT_005688a4 + 0xda) = 1;
  *(undefined2 *)(DAT_005688a4 + 0xdc) = 0xffff;
  *(undefined2 *)(DAT_005688a4 + 0xde) = 0;
  *(undefined2 *)(DAT_005688a4 + 0xe0) = 0xffff;
  *(undefined2 *)(DAT_005688a4 + 0xe2) = 0xffff;
  return;
}

/* 004799f0 | createCoast | decompiled */
void createCoast(short param_1,short param_2,short param_3,short param_4)

{
  DAT_005688ac = param_1;
  DAT_005688b0 = param_2;
  DAT_005688b4 = param_3;
  DAT_005688a8 = param_4;
  if (*(short *)(DAT_005688a4 + 0x30) != 0) {
    DAT_005688ac = param_1 + 3;
    DAT_005688b0 = param_2 + 3;
    DAT_005688b4 = param_3 + -6;
    DAT_005688a8 = param_4 + -6;
  }
  setupMapEdges(param_1,param_2,param_3,param_4);
  generateCoastCorner(0);
  generateCoastCorner(1);
  generateCoastCorner(2);
  generateCoastCorner(3);
  checkCoastCorners();
  generateCoastEdge(0);
  generateCoastEdge(1);
  generateCoastEdge(2);
  generateCoastEdge(3);
  joinUpCoast();
  fillInLand(param_1,param_2,param_3,param_4);
  createShore();
  createShore();
  return;
}

/* 00479ae0 | setupMapEdges | decompiled */
void setupMapEdges(short param_1,short param_2,short param_3,short param_4)

{
  int iVar1;
  short sVar2;
  uint uVar3;
  short sVar4;
  int iVar5;
  
  if (*(short *)(DAT_005688a4 + 0x30) == 0) {
    sVar4 = 6;
  }
  else {
    sVar4 = 5;
  }
  DAT_004f625c = DAT_004fc278 / 10;
  DAT_004f6260 = DAT_004fc278 / sVar4;
  sVar4 = param_3 + param_1 + -1;
  *(short *)(DAT_005688a4 + 0x84) = param_1;
  *(short *)(DAT_005688a4 + 0x86) = param_2;
  *(short *)(DAT_005688a4 + 0x88) = sVar4;
  *(short *)(DAT_005688a4 + 0x8a) = param_2;
  sVar2 = param_2 + param_4 + -1;
  *(short *)(DAT_005688a4 + 0x8c) = sVar4;
  *(short *)(DAT_005688a4 + 0x8e) = sVar2;
  *(short *)(DAT_005688a4 + 0x90) = param_1;
  sVar4 = 0;
  *(short *)(DAT_005688a4 + 0x92) = sVar2;
  do {
    iVar5 = (int)sVar4;
    sVar4 = sVar4 + 1;
    *(undefined2 *)(DAT_005688a4 + 0x94 + iVar5 * 8) =
         *(undefined2 *)(DAT_005688a4 + 0x84 + iVar5 * 4);
    *(undefined2 *)(DAT_005688a4 + 0x96 + iVar5 * 8) =
         *(undefined2 *)(DAT_005688a4 + 0x86 + iVar5 * 4);
    uVar3 = (int)(iVar5 + 1U) >> 0x1f;
    iVar1 = (((iVar5 + 1U ^ uVar3) - uVar3 & 3 ^ uVar3) - uVar3) * 4;
    *(undefined2 *)(DAT_005688a4 + 0x98 + iVar5 * 8) = *(undefined2 *)(DAT_005688a4 + 0x84 + iVar1);
    *(undefined2 *)(DAT_005688a4 + 0x9a + iVar5 * 8) = *(undefined2 *)(DAT_005688a4 + 0x86 + iVar1);
  } while (sVar4 < 4);
  *(undefined2 *)(DAT_005688a4 + 0xb4) = 1;
  *(undefined2 *)(DAT_005688a4 + 0xb6) = 1;
  *(undefined2 *)(DAT_005688a4 + 0xb8) = 0xffff;
  *(undefined2 *)(DAT_005688a4 + 0xba) = 1;
  *(undefined2 *)(DAT_005688a4 + 0xbc) = 0xffff;
  *(undefined2 *)(DAT_005688a4 + 0xbe) = 0xffff;
  *(undefined2 *)(DAT_005688a4 + 0xc0) = 1;
  *(undefined2 *)(DAT_005688a4 + 0xc2) = 0xffff;
  return;
}

/* 00479ca0 | generateCoastCorner | decompiled */
void generateCoastCorner(short param_1)

{
  short sVar1;
  undefined4 uVar2;
  ushort uVar3;
  undefined2 uVar5;
  int iVar4;
  short sVar6;
  int iVar7;
  undefined4 local_4;
  
  iVar7 = (int)param_1;
  uVar3 = (ushort)(iVar7 + 1 >> 0x1f);
  sVar1 = *(short *)(DAT_005688a4 + 0x30);
  if ((*(short *)(DAT_005688a4 + 0x32 + iVar7 * 2) < 3) && (sVar1 == 0)) {
    *(undefined4 *)(DAT_005688a4 + 0x24c + iVar7 * 4) =
         *(undefined4 *)(DAT_005688a4 + 0x94 + iVar7 * 8);
    *(undefined4 *)(DAT_005688a4 + 0x25c + iVar7 * 4) =
         *(undefined4 *)(DAT_005688a4 + 0x98 + iVar7 * 8);
    return;
  }
  uVar2 = *(undefined4 *)(DAT_005688a4 + 0x94 + iVar7 * 8);
  iVar4 = DAT_005688a4 + iVar7 * 4;
  sVar6 = (short)((uint)uVar2 >> 0x10);
  local_4._0_2_ = (short)uVar2;
  uVar5 = (undefined2)((uint)iVar4 >> 0x10);
  local_4 = CONCAT22(sVar6 + *(short *)(iVar4 + 0xb6) * DAT_004f625c,
                     (short)local_4 + *(short *)(iVar4 + 0xb4) * DAT_004f625c);
  randomPointAround(&local_4,(int)&local_4 + 2,CONCAT22(uVar5,DAT_004f6260),sVar1 == 0,DAT_005688ac,
                    CONCAT22(sVar6,DAT_005688b0),CONCAT22(uVar5,DAT_005688b4),DAT_005688a8);
  *(undefined1 *)((short)local_4 * 0xa0 + (int)local_4._2_2_ + 0x5a58 + DAT_005688a4) = 0;
  if ((*(char *)(DAT_005688a4 + 0x4a) != '\0') && (-1 < DAT_004f6240)) {
    xSetPixel((int)(short)local_4 + (int)DAT_0057f8d8 + 0x30,
              (int)local_4._2_2_ + (int)DAT_0057f8dc + 0xad,
              CONCAT22(local_4._2_2_ >> 0xf,DAT_004f6240));
  }
  *(undefined4 *)(DAT_005688a4 + 0x24c + iVar7 * 4) = local_4;
  uVar2 = *(undefined4 *)(DAT_005688a4 + 0x98 + iVar7 * 8);
  iVar4 = (short)((((ushort)(iVar7 + 1) ^ uVar3) - uVar3 & 3 ^ uVar3) - uVar3) * 4 + DAT_005688a4;
  sVar6 = (short)((uint)uVar2 >> 0x10);
  local_4._0_2_ = (short)uVar2;
  local_4 = CONCAT22(sVar6 + *(short *)(iVar4 + 0xb6) * DAT_004f625c,
                     (short)local_4 + *(short *)(iVar4 + 0xb4) * DAT_004f625c);
  randomPointAround(&local_4,(int)&local_4 + 2,DAT_004f6260,sVar1 == 0,CONCAT22(sVar6,DAT_005688ac),
                    CONCAT22((short)((uint)iVar4 >> 0x10),DAT_005688b0),DAT_005688b4,
                    CONCAT22(sVar6,DAT_005688a8));
  *(undefined1 *)((short)local_4 * 0xa0 + (int)local_4._2_2_ + 0x5a58 + DAT_005688a4) = 0;
  if ((*(char *)(DAT_005688a4 + 0x4a) != '\0') && (-1 < DAT_004f6240)) {
    xSetPixel((int)(short)local_4 + (int)DAT_0057f8d8 + 0x30,
              (int)local_4._2_2_ + (int)DAT_0057f8dc + 0xad,
              CONCAT22(local_4._2_2_ >> 0xf,DAT_004f6240));
  }
  *(undefined4 *)(DAT_005688a4 + 0x25c + iVar7 * 4) = local_4;
  return;
}

/* 00479f00 | randomPointAround | decompiled */
void randomPointAround(short *param_1,short *param_2,undefined2 param_3,short param_4,
                      undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  
  sVar1 = xDice(1,3,0xfffffffe);
  sVar2 = xDice(1,param_3,0);
  *param_1 = *param_1 + sVar1 * sVar2;
  sVar1 = xDice(1,3,0xfffffffe);
  sVar2 = xDice(1,param_3,0);
  *param_2 = *param_2 + sVar1 * sVar2;
  sVar1 = xDice(1,100,0);
  if ((sVar1 < 0x1e) && (param_4 != 0)) {
    sVar1 = *param_1;
    sVar2 = *param_2;
    sVar3 = (DAT_004fc278 - sVar1) + -1;
    sVar4 = (DAT_004fc27a - sVar2) + -1;
    if ((sVar1 <= sVar2) && ((sVar1 <= sVar3 && (sVar1 <= sVar4)))) {
      *param_1 = 0;
    }
    if (((sVar2 <= sVar1) && (sVar2 <= sVar3)) && (sVar2 <= sVar4)) {
      *param_2 = 0;
    }
    if (((sVar3 <= sVar2) && (sVar3 <= sVar1)) && (sVar3 <= sVar4)) {
      *param_1 = DAT_004fc278 + -1;
    }
    if (((sVar4 <= sVar2) && (sVar4 <= sVar1)) && (sVar4 <= sVar3)) {
      *param_2 = DAT_004fc27a + -1;
    }
  }
  convertPoint(param_1,param_2,param_5,param_6,param_7,param_8);
  return;
}

/* 0047a020 | convertPoint | decompiled */
void convertPoint(short *param_1,short *param_2,short param_3,short param_4,short param_5,
                 short param_6)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  
  sVar4 = param_3;
  if (param_3 < 1) {
    sVar4 = 0;
  }
  sVar3 = param_4;
  if (param_4 < 1) {
    sVar3 = 0;
  }
  sVar2 = DAT_004fc278;
  if (-1 < param_5) {
    sVar2 = param_3 + param_5;
  }
  sVar1 = DAT_004fc27a;
  if (-1 < param_6) {
    sVar1 = param_4 + param_6;
  }
  if (*param_1 <= sVar4) {
    *param_1 = sVar4;
  }
  if (*param_2 <= sVar3) {
    *param_2 = sVar3;
  }
  if (sVar2 <= *param_1) {
    *param_1 = sVar2 + -1;
  }
  if (sVar1 <= *param_2) {
    *param_2 = sVar1 + -1;
  }
  return;
}

/* 0047a0a0 | checkCoastCorners | decompiled */
void checkCoastCorners(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  ushort uVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  
  sVar6 = DAT_004fc278 / 2;
  sVar8 = 0;
  sVar7 = DAT_004fc27a / 2;
  do {
    iVar1 = sVar8 + 1;
    uVar5 = (ushort)(iVar1 >> 0x1f);
    iVar2 = DAT_005688a4 + sVar8 * 4;
    iVar1 = (short)((((ushort)iVar1 ^ uVar5) - uVar5 & 3 ^ uVar5) - uVar5) * 4;
    iVar3 = DAT_005688a4 + iVar1;
    if ((float10)((int)sVar6 - (int)*(short *)(iVar2 + 0x25c)) /
        (float10)((int)sVar7 - (int)*(short *)(iVar2 + 0x25e)) <
        (float10)((int)sVar6 - (int)*(short *)(iVar3 + 0x24c)) /
        (float10)((int)sVar7 - (int)*(short *)(iVar3 + 0x24e))) {
      uVar4 = *(undefined4 *)(iVar2 + 0x25c);
      *(undefined4 *)(iVar2 + 0x25c) = *(undefined4 *)(iVar3 + 0x24c);
      *(undefined4 *)(DAT_005688a4 + 0x24c + iVar1) = uVar4;
    }
    sVar8 = sVar8 + 1;
  } while (sVar8 < 4);
  return;
}

/* 0047a190 | generateCoastEdge | decompiled */
void generateCoastEdge(short param_1)

{
  int iVar1;
  int iVar2;
  short *psVar3;
  bool bVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  short sVar8;
  short local_e;
  short sStack_c;
  short local_a;
  short local_8;
  short local_6;
  undefined4 local_4;
  
  iVar7 = (int)param_1;
  bVar4 = false;
  iVar6 = iVar7 * 0x50;
  *(undefined4 *)(DAT_005688a4 + 0x10c + iVar6) = *(undefined4 *)(DAT_005688a4 + 0x24c + iVar7 * 4);
  *(undefined2 *)(DAT_005688a4 + 0x104 + iVar7 * 2) = 1;
  iVar1 = DAT_005688a4 + iVar7 * 2;
  if (*(short *)(iVar1 + 0x32) < 3) {
    *(short *)(iVar1 + 0x104) = *(short *)(iVar1 + 0x104) + 1;
    *(undefined4 *)(DAT_005688a4 + 0x110 + iVar6) =
         *(undefined4 *)(DAT_005688a4 + 0x25c + iVar7 * 4);
    return;
  }
  iVar2 = DAT_005688a4 + iVar7 * 4;
  if (((((*(short *)(iVar2 + 0x24c) == 0) || (*(short *)(iVar2 + 0x24e) == 0)) ||
       ((int)*(short *)(iVar2 + 0x24c) - (int)DAT_004fc278 == -1)) ||
      ((int)*(short *)(iVar2 + 0x24e) - (int)DAT_004fc27a == -1)) &&
     (((*(short *)(iVar2 + 0x25c) == 0 || (*(short *)(iVar2 + 0x25e) == 0)) ||
      (((int)*(short *)(iVar2 + 0x25c) - (int)DAT_004fc278 == -1 ||
       ((int)*(short *)(iVar2 + 0x25e) - (int)DAT_004fc27a == -1)))))) {
    *(short *)(iVar1 + 0x104) = *(short *)(iVar1 + 0x104) + 1;
    *(undefined4 *)(DAT_005688a4 + 0x110 + iVar6) =
         *(undefined4 *)(DAT_005688a4 + 0x25c + iVar7 * 4);
    return;
  }
  sVar5 = distancePoints(*(undefined4 *)(iVar2 + 0x25c),*(undefined4 *)(iVar2 + 0x24c));
  local_a = (short)((int)sVar5 / (*(short *)(DAT_005688a4 + 0x32 + iVar7 * 2) + -1));
  iVar1 = iVar7 * 0x14;
  local_4 = CONCAT22(local_4._2_2_,local_a / 2);
  sVar5 = 0;
  do {
    sVar8 = sVar5;
    iVar6 = (sVar8 + iVar1) * 4;
    giveDirection(*(undefined4 *)(DAT_005688a4 + 0x10c + iVar6),
                  *(undefined4 *)(DAT_005688a4 + 0x25c + iVar7 * 4),&local_8);
    iVar6 = DAT_005688a4 + iVar6;
    sStack_c = local_a * local_8 + *(short *)(iVar6 + 0x10c);
    local_e = local_a * local_6 + *(short *)(iVar6 + 0x10e);
    randomPointAround(&sStack_c,&local_e,local_4,0,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
    *(undefined1 *)(sStack_c * 0xa0 + (int)local_e + 0x5a58 + DAT_005688a4) = 0;
    if ((*(char *)(DAT_005688a4 + 0x4a) != '\0') && (-1 < DAT_004f6240)) {
      xSetPixel((int)sStack_c + (int)DAT_0057f8d8 + 0x30,(int)local_e + (int)DAT_0057f8dc + 0xad,
                CONCAT22(local_e >> 0xf,DAT_004f6240));
    }
    iVar6 = ((short)(sVar8 + 1) + iVar1) * 4;
    makePoint(DAT_005688a4 + iVar6 + 0x10c,CONCAT22(local_a,sStack_c),CONCAT22(sStack_c,local_e));
    psVar3 = (short *)(DAT_005688a4 + 0x104 + iVar7 * 2);
    *psVar3 = *psVar3 + 1;
    sVar5 = distancePoints(*(undefined4 *)(DAT_005688a4 + 0x25c + iVar7 * 4),
                           *(undefined4 *)(DAT_005688a4 + 0x10c + iVar6));
    if ((sVar5 < local_a) ||
       (*(short *)(DAT_005688a4 + 0x32 + iVar7 * 2) + -1 <=
        (int)*(short *)(DAT_005688a4 + iVar7 * 2 + 0x104))) {
      bVar4 = true;
    }
    sVar5 = sVar8 + 1;
  } while (!bVar4);
  *(undefined4 *)(DAT_005688a4 + 0x10c + ((short)(sVar8 + 2) + iVar1) * 4) =
       *(undefined4 *)(DAT_005688a4 + 0x25c + iVar7 * 4);
  psVar3 = (short *)(DAT_005688a4 + 0x104 + iVar7 * 2);
  *psVar3 = *psVar3 + 1;
  return;
}

/* 0047a4a0 | makePoint | decompiled */
void makePoint(undefined2 *param_1,undefined2 param_2,undefined2 param_3)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  return;
}

/* 0047a4c0 | joinUpCoast | decompiled */
void joinUpCoast(void)

{
  short *psVar1;
  short *psVar2;
  short sVar3;
  ushort uVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  short sVar8;
  undefined2 local_6;
  
  local_6 = 0;
  do {
    iVar7 = (int)local_6;
    sVar8 = 0;
    iVar6 = (int)*(short *)(DAT_005688a4 + 0x104 + iVar7 * 2);
    if (iVar6 != 1 && -1 < iVar6 + -1) {
      do {
        iVar6 = ((int)sVar8 + iVar7 * 0x14) * 4 + DAT_005688a4;
        psVar1 = (short *)(iVar6 + 0x10c);
        if ((((*psVar1 == 0) || (*(short *)(iVar6 + 0x10e) == 0)) ||
            ((int)*psVar1 - (int)DAT_004fc278 == -1)) ||
           ((int)*(short *)(iVar6 + 0x10e) - (int)DAT_004fc27a == -1)) {
          sVar5 = *(short *)(iVar6 + 0x110);
          if (((sVar5 != 0) && (*(short *)(iVar6 + 0x112) != 0)) &&
             (((int)sVar5 - (int)DAT_004fc278 != -1 &&
              ((int)*(short *)(iVar6 + 0x112) - (int)DAT_004fc27a != -1)))) goto LAB_0047a584;
          joinWithStraightLine(*(undefined4 *)psVar1,*(undefined4 *)(iVar6 + 0x110));
        }
        else {
LAB_0047a584:
          joinWithCrookedLine(*(undefined4 *)psVar1,*(undefined4 *)(iVar6 + 0x110));
        }
        sVar8 = sVar8 + 1;
      } while ((int)sVar8 < *(short *)(DAT_005688a4 + 0x104 + iVar7 * 2) + -1);
    }
    uVar4 = (ushort)(iVar7 + 1 >> 0x1f);
    sVar5 = (((ushort)(iVar7 + 1) ^ uVar4) - uVar4 & 3 ^ uVar4) - uVar4;
    iVar6 = (iVar7 * 0x14 + (int)sVar8) * 4 + DAT_005688a4;
    psVar1 = (short *)(iVar6 + 0x10c);
    if (((*psVar1 == 0) || (sVar8 = *(short *)(iVar6 + 0x10e), sVar8 == 0)) ||
       (((int)*psVar1 - (int)DAT_004fc278 == -1 || ((int)sVar8 - (int)DAT_004fc27a == -1)))) {
      iVar6 = sVar5 * 0x50 + DAT_005688a4;
      psVar2 = (short *)(iVar6 + 0x10c);
      sVar8 = *psVar2;
      if ((((sVar8 != 0) && (sVar3 = *(short *)(iVar6 + 0x10e), sVar3 != 0)) &&
          ((int)sVar8 - (int)DAT_004fc278 != -1)) && ((int)sVar3 - (int)DAT_004fc27a != -1))
      goto LAB_0047a668;
      joinWithStraightLine(*(undefined4 *)psVar1,*(undefined4 *)psVar2);
    }
    else {
LAB_0047a668:
      joinWithCrookedLine(*(undefined4 *)psVar1,*(undefined4 *)(sVar5 * 0x50 + 0x10c + DAT_005688a4)
                         );
    }
    local_6 = local_6 + 1;
    if (3 < local_6) {
      return;
    }
  } while( true );
}

/* 0047a6b0 | fillInLand | decompiled */
void fillInLand(short param_1,short param_2,short param_3,short param_4)

{
  int iVar1;
  char *pcVar2;
  char cVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  short sVar11;
  int unaff_EBX;
  undefined2 uVar12;
  undefined2 uVar13;
  int unaff_EBP;
  short local_4;
  
  iVar6 = (int)param_1;
  iVar7 = iVar6 + param_3;
  if (iVar6 < iVar7) {
    unaff_EBX = (int)param_4 + (int)param_2;
    sVar11 = param_1;
    do {
      if (param_2 < unaff_EBX) {
        sVar4 = param_2;
        do {
          pcVar2 = (char *)(sVar4 + DAT_005688a4 + 0x5a58 + sVar11 * 0xa0);
          cVar3 = *pcVar2;
          *pcVar2 = '\x03';
          if (cVar3 != '\0') {
            *pcVar2 = '\0';
          }
          sVar4 = sVar4 + 1;
          unaff_EBP = (int)sVar4;
        } while (unaff_EBP < unaff_EBX);
      }
      sVar11 = sVar11 + 1;
    } while (sVar11 < iVar7);
  }
  iVar8 = (int)param_2;
  iVar1 = param_4 + iVar8;
  local_4 = 2;
  sVar11 = param_3 + param_1 + -1;
  sVar4 = param_4 + param_2 + -1;
  do {
    uVar10 = CONCAT22((short)((uint)unaff_EBX >> 0x10),param_1);
    iVar9 = iVar6;
    while (uVar12 = (undefined2)((uint)uVar10 >> 0x10), iVar9 < iVar7) {
      unaff_EBP = CONCAT22((short)((uint)unaff_EBP >> 0x10),param_2);
      iVar9 = iVar8;
      while (iVar9 < iVar1) {
        sVar5 = outsideAdjoins(uVar10,unaff_EBP);
        if (sVar5 != 0) {
          *(undefined1 *)((short)uVar10 * 0xa0 + (int)(short)unaff_EBP + 0x5a58 + DAT_005688a4) = 2;
        }
        sVar5 = (short)unaff_EBP + 1;
        unaff_EBP = CONCAT22((short)((uint)unaff_EBP >> 0x10),sVar5);
        iVar9 = (int)sVar5;
      }
      sVar5 = (short)uVar10 + 1;
      uVar10 = CONCAT22(uVar12,sVar5);
      iVar9 = (int)sVar5;
    }
    uVar10 = CONCAT22(uVar12,param_2);
    iVar9 = iVar8;
    while( true ) {
      uVar12 = (undefined2)((uint)unaff_EBP >> 0x10);
      uVar13 = (undefined2)((uint)uVar10 >> 0x10);
      if (iVar1 <= iVar9) break;
      unaff_EBP = CONCAT22(uVar12,param_1);
      iVar9 = iVar6;
      while (iVar9 < iVar7) {
        sVar5 = outsideAdjoins(unaff_EBP,uVar10);
        if (sVar5 != 0) {
          *(undefined1 *)((short)unaff_EBP * 0xa0 + (int)(short)uVar10 + 0x5a58 + DAT_005688a4) = 2;
        }
        sVar5 = (short)unaff_EBP + 1;
        unaff_EBP = CONCAT22((short)((uint)unaff_EBP >> 0x10),sVar5);
        iVar9 = (int)sVar5;
      }
      sVar5 = (short)uVar10 + 1;
      uVar10 = CONCAT22(uVar13,sVar5);
      iVar9 = (int)sVar5;
    }
    unaff_EBX = CONCAT22(uVar13,sVar11);
    sVar5 = sVar11;
    while (param_1 <= sVar5) {
      unaff_EBP = CONCAT22((short)((uint)unaff_EBP >> 0x10),sVar4);
      sVar5 = sVar4;
      while (uVar12 = (undefined2)((uint)unaff_EBP >> 0x10), param_2 <= sVar5) {
        sVar5 = outsideAdjoins(unaff_EBX,unaff_EBP);
        if (sVar5 != 0) {
          *(undefined1 *)((short)unaff_EBX * 0xa0 + (int)(short)unaff_EBP + 0x5a58 + DAT_005688a4) =
               2;
        }
        sVar5 = (short)unaff_EBP + -1;
        unaff_EBP = CONCAT22(uVar12,sVar5);
      }
      sVar5 = (short)unaff_EBX + -1;
      unaff_EBX = CONCAT22((short)((uint)unaff_EBX >> 0x10),sVar5);
    }
    unaff_EBP = CONCAT22(uVar12,sVar4);
    sVar5 = sVar4;
    while (param_2 <= sVar5) {
      unaff_EBX = CONCAT22((short)((uint)unaff_EBX >> 0x10),sVar11);
      sVar5 = sVar11;
      while (param_1 <= sVar5) {
        sVar5 = outsideAdjoins(unaff_EBX,unaff_EBP);
        if (sVar5 != 0) {
          *(undefined1 *)((short)unaff_EBX * 0xa0 + (int)(short)unaff_EBP + 0x5a58 + DAT_005688a4) =
               2;
        }
        sVar5 = (short)unaff_EBX + -1;
        unaff_EBX = CONCAT22((short)((uint)unaff_EBX >> 0x10),sVar5);
      }
      sVar5 = (short)unaff_EBP + -1;
      unaff_EBP = CONCAT22((short)((uint)unaff_EBP >> 0x10),sVar5);
    }
    local_4 = local_4 + -1;
  } while (local_4 != 0);
  do {
    if (iVar7 <= iVar6) {
      return;
    }
    if (iVar8 < iVar1) {
      sVar11 = param_2;
      do {
        pcVar2 = (char *)(DAT_005688a4 + param_1 * 0xa0 + 0x5a58 + (int)sVar11);
        if (*pcVar2 == '\x02') {
          *pcVar2 = '\x01';
          if ((*(char *)(DAT_005688a4 + 0x4a) != '\0') && (-1 < DAT_004f6242)) {
            uVar10 = CONCAT22((short)((uint)DAT_005688a4 >> 0x10),DAT_004f6242);
LAB_0047a93c:
            xSetPixel((int)DAT_0057f8d8 + (int)param_1 + 0x30,(int)DAT_0057f8dc + (int)sVar11 + 0xad
                      ,uVar10);
          }
        }
        else {
          *pcVar2 = '\0';
          if ((*(char *)(DAT_005688a4 + 0x4a) != '\0') && (-1 < DAT_004f6240)) {
            uVar10 = CONCAT22((short)((uint)DAT_005688a4 >> 0x10),DAT_004f6240);
            goto LAB_0047a93c;
          }
        }
        sVar11 = sVar11 + 1;
      } while (sVar11 < iVar1);
    }
    param_1 = param_1 + 1;
    iVar6 = (int)param_1;
  } while( true );
}

/* 0047a990 | joinWithCrookedLine | decompiled */
void joinWithCrookedLine(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  short sVar2;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  bVar1 = false;
  local_c = param_1;
  giveDirection(param_1,param_2,&local_4);
  do {
    giveDirection(local_c,param_2,&local_8);
    sVar2 = distancePoints(local_c,param_2);
    if (sVar2 < 3) {
      local_c = CONCAT22(local_c._2_2_ + local_8._2_2_,(short)local_c + (short)local_8);
    }
    else {
      sVar2 = xDice(1,3,0);
      if (sVar2 == 1) {
        local_c = CONCAT22(local_c._2_2_ + local_8._2_2_,(short)local_c + (short)local_8);
      }
      else if (sVar2 == 2) {
        local_c = CONCAT22(local_c._2_2_ + local_4._2_2_,(short)local_c + (short)local_4);
      }
      else if (sVar2 == 3) {
        getRandomPoint5(&local_8);
        local_c = CONCAT22(local_c._2_2_ + local_8._2_2_,(short)local_c + (short)local_8);
        local_4 = local_8;
      }
    }
    convertPoint(&local_c,(int)&local_c + 2,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
    *(undefined1 *)((short)local_c * 0xa0 + (int)local_c._2_2_ + 0x5a58 + DAT_005688a4) = 0;
    if ((*(char *)(DAT_005688a4 + 0x4a) != '\0') && (-1 < DAT_004f6240)) {
      xSetPixel((int)(short)local_c + (int)DAT_0057f8d8 + 0x30,
                (int)local_c._2_2_ + (int)DAT_0057f8dc + 0xad,
                CONCAT22(local_c._2_2_ >> 0xf,DAT_004f6240));
    }
    if (((short)local_c == (short)param_2) && (local_c._2_2_ == param_2._2_2_)) {
      bVar1 = true;
    }
  } while (!bVar1);
  return;
}

/* 0047ab20 | joinWithStraightLine | decompiled */
void joinWithStraightLine(undefined4 param_1,undefined4 param_2)

{
  short sVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_c;
  short local_8;
  short local_6;
  undefined4 local_4;
  
  sVar1 = giveEdge(param_1);
  sVar2 = giveEdge(param_2);
  if (sVar2 == sVar1) {
    giveDirection(param_1,param_2,&local_8);
    local_c = param_1;
    while( true ) {
      if (((short)local_c == (short)param_2) && (local_c._2_2_ == param_2._2_2_)) break;
      local_c = CONCAT22(local_c._2_2_ + local_6,(short)local_c + local_8);
      convertPoint(&local_c,(int)&local_c + 2,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
      *(undefined1 *)((short)local_c * 0xa0 + (int)local_c._2_2_ + 0x5a58 + DAT_005688a4) = 0;
      if ((*(char *)(DAT_005688a4 + 0x4a) != '\0') && (-1 < DAT_004f6240)) {
        xSetPixel((int)(short)local_c + (int)DAT_0057f8d8 + 0x30,
                  (int)local_c._2_2_ + (int)DAT_0057f8dc + 0xad,
                  CONCAT22(local_c._2_2_ >> 0xf,DAT_004f6240));
      }
    }
  }
  else {
    uVar4 = (int)sVar1 - (int)sVar2 >> 0x1f;
    iVar3 = ((int)sVar1 - (int)sVar2 ^ uVar4) - uVar4;
    if (iVar3 == 2) {
      joinWithCrookedLine(param_1,param_2);
    }
    else {
      if (iVar3 == 3) {
        local_4._0_2_ = 0;
      }
      else if ((iVar3 == 1) && (local_4._0_2_ = sVar2, sVar2 <= sVar1)) {
        local_4._0_2_ = sVar1;
      }
      local_4 = *(undefined4 *)(DAT_005688a4 + 0x84 + (short)local_4 * 4);
      giveDirection(param_1,local_4,&local_8);
      sVar2 = local_4._2_2_;
      sVar1 = (short)local_4;
      local_c = param_1;
      while( true ) {
        if ((sVar1 == (short)local_c) && (sVar2 == local_c._2_2_)) break;
        local_c = CONCAT22(local_c._2_2_ + local_6,(short)local_c + local_8);
        convertPoint(&local_c,(int)&local_c + 2,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
        *(undefined1 *)((short)local_c * 0xa0 + (int)local_c._2_2_ + 0x5a58 + DAT_005688a4) = 0;
        if ((*(char *)(DAT_005688a4 + 0x4a) != '\0') && (-1 < DAT_004f6240)) {
          xSetPixel((int)(short)local_c + (int)DAT_0057f8d8 + 0x30,
                    (int)local_c._2_2_ + (int)DAT_0057f8dc + 0xad,
                    CONCAT22(local_c._2_2_ >> 0xf,DAT_004f6240));
        }
      }
      giveDirection(param_2,local_4,&local_8);
      local_c = param_2;
      while( true ) {
        if ((sVar1 == (short)local_c) && (sVar2 == local_c._2_2_)) break;
        local_c = CONCAT22(local_c._2_2_ + local_6,(short)local_c + local_8);
        convertPoint(&local_c,(int)&local_c + 2,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
        *(undefined1 *)((short)local_c * 0xa0 + (int)local_c._2_2_ + 0x5a58 + DAT_005688a4) = 0;
        if ((*(char *)(DAT_005688a4 + 0x4a) != '\0') && (-1 < DAT_004f6240)) {
          xSetPixel((int)(short)local_c + (int)DAT_0057f8d8 + 0x30,
                    (int)local_c._2_2_ + (int)DAT_0057f8dc + 0xad,
                    CONCAT22(local_c._2_2_ >> 0xf,DAT_004f6240));
        }
      }
    }
  }
  return;
}

/* 0047ae30 | createShore | decompiled */
void createShore(void)

{
  short sVar1;
  int iVar2;
  uint unaff_EBX;
  int iVar3;
  int iVar4;
  uint unaff_EDI;
  uint uVar5;
  
  uVar5 = unaff_EDI & 0xffff0000;
  if (0 < DAT_004fc278) {
    do {
      unaff_EBX = unaff_EBX & 0xffff0000;
      if (0 < DAT_004fc27a) {
        iVar4 = (int)(short)uVar5;
        do {
          iVar3 = (int)(short)unaff_EBX;
          iVar2 = iVar4 * 0xa0 + iVar3;
          if (*(char *)(DAT_005688a4 + 0x5a58 + iVar2) == '\x01') {
            sVar1 = plainAdjoins(uVar5,unaff_EBX);
            if (sVar1 != 0) {
              *(undefined1 *)(DAT_005688a4 + 0x5a58 + iVar2) = 1;
              if ((*(char *)(DAT_005688a4 + 0x4a) != '\0') && (-1 < DAT_004f6242)) {
                xSetPixel(DAT_0057f8d8 + iVar4 + 0x30,DAT_0057f8dc + iVar3 + 0xad,
                          CONCAT22((short)((uint)DAT_005688a4 >> 0x10),DAT_004f6242));
              }
            }
            sVar1 = typeAdjoins(uVar5,unaff_EBX,3);
            if (sVar1 != 0) {
              *(undefined1 *)(DAT_005688a4 + 0x5a58 + iVar2) = 1;
              if ((*(char *)(DAT_005688a4 + 0x4a) != '\0') && (-1 < DAT_004f6242)) {
                xSetPixel(DAT_0057f8d8 + iVar4 + 0x30,DAT_0057f8dc + iVar3 + 0xad,
                          CONCAT22((short)((uint)DAT_005688a4 >> 0x10),DAT_004f6242));
              }
            }
            sVar1 = typeAdjoins(uVar5,unaff_EBX,4);
            if (sVar1 != 0) {
              *(undefined1 *)(DAT_005688a4 + 0x5a58 + iVar2) = 1;
              if ((*(char *)(DAT_005688a4 + 0x4a) != '\0') && (-1 < DAT_004f6242)) {
                xSetPixel(DAT_0057f8d8 + iVar4 + 0x30,DAT_0057f8dc + iVar3 + 0xad,
                          CONCAT22((short)((uint)DAT_005688a4 >> 0x10),DAT_004f6242));
              }
            }
          }
          sVar1 = (short)unaff_EBX + 1;
          unaff_EBX = CONCAT22((short)(unaff_EBX >> 0x10),sVar1);
        } while (sVar1 < DAT_004fc27a);
      }
      sVar1 = (short)uVar5 + 1;
      uVar5 = CONCAT22((short)(uVar5 >> 0x10),sVar1);
    } while (sVar1 < DAT_004fc278);
  }
  return;
}

/* 0047afd0 | giveDirection | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void giveDirection(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  double dVar1;
  
  if ((short)param_2 == (short)param_1) {
    if (param_2._2_2_ == param_1._2_2_) {
      makePoint(param_3,0,0);
      return;
    }
    if (param_2._2_2_ < param_1._2_2_) {
      makePoint(param_3,0,0xffffffff);
      return;
    }
    if (param_1._2_2_ < param_2._2_2_) {
      makePoint(param_3,0,1);
      return;
    }
  }
  else if (param_2._2_2_ == param_1._2_2_) {
    if ((short)param_2 == (short)param_1) {
      makePoint(param_3,0,0);
      return;
    }
    if ((short)param_2 < (short)param_1) {
      makePoint(param_3,0xffffffff,0);
      return;
    }
    if ((short)param_1 < (short)param_2) {
      makePoint(param_3,1,0);
      return;
    }
  }
  else {
    dVar1 = (double)((int)param_2._2_2_ - (int)param_1._2_2_) /
            (double)((int)(short)param_2 - (int)(short)param_1);
    if ((short)param_2 < (short)param_1) {
      if (_DAT_004ee330 <= dVar1) {
        makePoint(param_3,0,0xffffffff);
        return;
      }
      if ((dVar1 < _DAT_004ee330) && (_DAT_004ee338 <= dVar1)) {
        makePoint(param_3,0xffffffff,0xffffffff);
        return;
      }
      if ((dVar1 < _DAT_004ee338) && (_DAT_004ee340 <= dVar1)) {
        makePoint(param_3,0xffffffff,0);
        return;
      }
      if ((dVar1 < _DAT_004ee340) && (_DAT_004ee348 <= dVar1)) {
        makePoint(param_3,0xffffffff,1);
        return;
      }
      if (dVar1 < _DAT_004ee348) {
        makePoint(param_3,0,1);
        return;
      }
    }
    else {
      if (_DAT_004ee330 <= dVar1) {
        makePoint(param_3,0,1);
        return;
      }
      if ((dVar1 < _DAT_004ee330) && (_DAT_004ee338 <= dVar1)) {
        makePoint(param_3,1,1);
        return;
      }
      if ((dVar1 < _DAT_004ee338) && (_DAT_004ee340 <= dVar1)) {
        makePoint(param_3,1,0);
        return;
      }
      if ((dVar1 < _DAT_004ee340) && (_DAT_004ee348 <= dVar1)) {
        makePoint(param_3,1,0xffffffff);
        return;
      }
      if (dVar1 < _DAT_004ee348) {
        makePoint(param_3,0,0xffffffff);
      }
    }
  }
  return;
}

/* 0047b2b0 | distancePoints | decompiled */
undefined4 distancePoints(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  short sVar5;
  
  uVar1 = (ushort)((int)param_1._2_2_ - (int)param_2._2_2_ >> 0x1f);
  sVar5 = ((ushort)((int)param_1._2_2_ - (int)param_2._2_2_) ^ uVar1) - uVar1;
  uVar4 = (int)(short)param_1 - (int)(short)param_2 >> 0x1f;
  iVar3 = ((int)(short)param_1 - (int)(short)param_2 ^ uVar4) - uVar4;
  sVar2 = (short)iVar3;
  if (sVar5 <= sVar2) {
    sVar5 = sVar2;
  }
  return CONCAT22((short)((uint)iVar3 >> 0x10),sVar5);
}

/* 0047b2f0 | giveEdge | decompiled */
int giveEdge(undefined4 param_1)

{
  if ((short)param_1 == 0) {
    return 3;
  }
  if (param_1._2_2_ == 0) {
    return 0;
  }
  if ((int)DAT_004fc278 - (int)(short)param_1 == 1) {
    return 1;
  }
  return (-(uint)((int)DAT_004fc27a - (int)param_1._2_2_ == 1) & 3) - 1;
}

/* 0047b340 | getRandomPoint5 | decompiled */
void getRandomPoint5(short *param_1)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  short sVar4;
  
  sVar4 = 0;
  do {
    iVar3 = sVar4 * 4 + DAT_005688a4;
    if ((*(short *)(iVar3 + 0xc4) == *param_1) && (param_1[1] == *(short *)(iVar3 + 0xc6))) break;
    sVar4 = sVar4 + 1;
  } while (sVar4 < 8);
  uVar2 = xDice(1,5,sVar4 + -2);
  uVar1 = (short)uVar2 >> 0xf;
  *(undefined4 *)param_1 =
       *(undefined4 *)
        (DAT_005688a4 + 0xc4 + (short)(((uVar2 ^ uVar1) - uVar1 & 7 ^ uVar1) - uVar1) * 4);
  return;
}

/* 0047b3b0 | outsideAdjoins | decompiled */
bool outsideAdjoins(short param_1,short param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = (int)param_2;
  iVar3 = param_1 * 0xa0 + DAT_005688a4;
  iVar1 = iVar3 + iVar4;
  cVar2 = *(char *)(iVar3 + 0x5a58 + iVar4);
  if (cVar2 == '\x03') {
    return false;
  }
  if (cVar2 == '\x01') {
    return false;
  }
  if (((((param_1 == 0) || (param_2 == 0)) || ((int)DAT_004fc278 - (int)param_1 == 1)) ||
      (DAT_004fc27a - iVar4 == 1)) && (cVar2 == '\0')) {
    return true;
  }
  if (*(char *)(iVar1 + 0x5af8) == '\x02') {
    return true;
  }
  if (*(char *)(iVar1 + 0x59b8) == '\x02') {
    return true;
  }
  if (*(char *)(iVar1 + 0x5a59) == '\x02') {
    return true;
  }
  return *(char *)(iVar1 + 0x5a57) == '\x02';
}

/* 0047b470 | plainAdjoins | decompiled */
uint plainAdjoins(short param_1,short param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  
  sVar4 = 0;
  do {
    uVar2 = sVar4 * 4 + DAT_005688a4;
    iVar1 = (int)*(short *)(uVar2 + 0xc4) + (int)param_1;
    if (-1 < iVar1) {
      iVar3 = (int)param_2;
      iVar5 = (int)*(short *)(uVar2 + 0xc6);
      uVar2 = iVar3 + iVar5;
      if ((((-1 < (int)uVar2) && (uVar2 = (int)DAT_004fc278 - 1, iVar1 <= (int)uVar2)) &&
          (uVar2 = iVar3 + iVar5, (int)uVar2 <= DAT_004fc27a + -1)) &&
         (uVar2 = iVar1 * 0xa0 + DAT_005688a4 + iVar5, *(char *)(uVar2 + 0x5a58 + iVar3) == '\0')) {
        return CONCAT22((short)(uVar2 >> 0x10),1);
      }
    }
    sVar4 = sVar4 + 1;
    if (7 < sVar4) {
      return uVar2 & 0xffff0000;
    }
  } while( true );
}

/* 0047b500 | typeAdjoins | decompiled */
uint typeAdjoins(short param_1,short param_2,short param_3)

{
  short *psVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  undefined2 uVar5;
  short sVar6;
  
  sVar6 = 0;
  do {
    uVar3 = sVar6 * 4 + DAT_005688a4;
    iVar4 = (int)*(short *)(uVar3 + 0xc4) + (int)param_1;
    if (-1 < iVar4) {
      psVar1 = (short *)(uVar3 + 0xc6);
      uVar3 = (int)param_2 + (int)*psVar1;
      if (((-1 < (int)uVar3) && (iVar4 <= DAT_004fc278 + -1)) && ((int)uVar3 <= DAT_004fc27a + -1))
      {
        iVar4 = iVar4 * 0xa0 + DAT_005688a4 + (int)*psVar1;
        uVar5 = (undefined2)((uint)iVar4 >> 0x10);
        sVar2 = (short)*(char *)(iVar4 + 0x5a58 + (int)param_2);
        uVar3 = CONCAT22(uVar5,sVar2);
        if (sVar2 == param_3) {
          return CONCAT22(uVar5,1);
        }
      }
    }
    sVar6 = sVar6 + 1;
  } while (sVar6 < 8);
  return uVar3 & 0xffff0000;
}

/* 0047b590 | createHills | decompiled */
void createHills(void)

{
  *(undefined2 *)(DAT_005688a4 + 0x5a56) = 0;
  createMountainPoints();
  createHillPoints();
  joinMountainsAndHills();
  applyJoins();
  tidyMountains();
  putHillsAroundMountains();
  return;
}

/* 0047b5c0 | tidyMountains | decompiled */
void tidyMountains(void)

{
  short sVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  uint unaff_EBX;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined2 local_8;
  undefined2 local_6;
  undefined2 uStack_4;
  
  local_6 = 0;
  if (0 < DAT_004fc278) {
    do {
      unaff_EBX = unaff_EBX & 0xffff0000;
      if (0 < DAT_004fc27a) {
        iVar7 = (int)local_6;
        iVar6 = iVar7 * 0xa0;
        do {
          sVar2 = (short)unaff_EBX;
          if ((((local_6 != 0) && (sVar2 != 0)) && (DAT_004fc278 - iVar7 != 1)) &&
             ((iVar5 = (int)sVar2, DAT_004fc27a - iVar5 != 1 &&
              (iVar3 = DAT_005688a4 + iVar5 + iVar6, *(char *)(iVar3 + 0x5a58) == '\0')))) {
            if (((*(char *)(iVar3 + 0x5a59) == '\x04') &&
                ((*(char *)(iVar3 + 0x5af8) == '\x04' && (*(char *)(iVar3 + 0x59b8) == '\x04')))) &&
               (*(char *)(iVar3 + 0x5a57) == '\x04')) {
              *(undefined1 *)(iVar3 + 0x5a58) = 4;
              if ((*(char *)(DAT_005688a4 + 0x4a) != '\0') && (-1 < DAT_004f6248)) {
                xSetPixel(DAT_0057f8d8 + iVar7 + 0x30,DAT_0057f8dc + iVar5 + 0xad,
                          CONCAT22((short)((uint)DAT_005688a4 >> 0x10),DAT_004f6248));
              }
            }
            iVar3 = DAT_005688a4 + iVar5 + iVar6;
            if ((((*(char *)(iVar3 + 0x5a59) == '\x03') && (*(char *)(iVar3 + 0x5af8) == '\x03')) &&
                (*(char *)(iVar3 + 0x59b8) == '\x03')) && (*(char *)(iVar3 + 0x5a57) == '\x03')) {
              *(undefined1 *)(iVar3 + 0x5a58) = 3;
              if ((*(char *)(DAT_005688a4 + 0x4a) != '\0') && (-1 < DAT_004f6246)) {
                xSetPixel(DAT_0057f8d8 + iVar7 + 0x30,DAT_0057f8dc + iVar5 + 0xad,
                          CONCAT22((short)((uint)DAT_005688a4 >> 0x10),DAT_004f6246));
              }
            }
          }
          iVar5 = (int)sVar2;
          if (*(char *)(DAT_005688a4 + 0x5a58 + iVar5 + iVar6) == '\x04') {
            sVar1 = typeAdjoins(CONCAT22(uStack_4,local_6),unaff_EBX,1);
            if (sVar1 != 0) {
              *(undefined1 *)(DAT_005688a4 + 0x5a58 + iVar5 + iVar6) = 0;
              if ((*(char *)(DAT_005688a4 + 0x4a) != '\0') && (-1 < DAT_004f6240)) {
                xSetPixel(DAT_0057f8d8 + iVar7 + 0x30,DAT_0057f8dc + iVar5 + 0xad,
                          CONCAT22((short)((uint)DAT_005688a4 >> 0x10),DAT_004f6240));
              }
            }
          }
          unaff_EBX = CONCAT22((short)(unaff_EBX >> 0x10),sVar2 + 1);
        } while ((short)(sVar2 + 1) < DAT_004fc27a);
      }
      local_6 = local_6 + 1;
    } while (local_6 < DAT_004fc278);
  }
  local_6 = 1;
  if (1 < DAT_004fc278 + -1) {
    do {
      local_8 = 1;
      if (1 < DAT_004fc27a + -1) {
        iVar6 = (int)local_6;
        do {
          iVar5 = (int)local_8;
          iVar3 = iVar6 * 0xa0 + iVar5;
          iVar7 = DAT_005688a4 + iVar3;
          if (*(char *)(iVar7 + 0x5a58) == '\x04') {
            if (((*(char *)(iVar7 + 0x5af9) == '\x04') && (*(char *)(iVar7 + 0x59b7) == '\x04')) &&
               (*(char *)(iVar7 + 0x5af7) != '\x04')) {
              if (*(char *)(iVar7 + 0x59b9) == '\x04') {
LAB_0047b911:
                if (((*(char *)(iVar7 + 0x5af7) == '\x04') && (*(char *)(iVar7 + 0x59b7) != '\x04'))
                   && (*(char *)(iVar7 + 0x5af9) != '\x04')) {
                  sVar2 = xDice(1,10,0);
                  if (sVar2 < 6) {
                    *(undefined1 *)(DAT_005688a4 + 0x59b7 + iVar3) = 4;
                    if ((*(char *)(DAT_005688a4 + 0x4a) != '\0') && (-1 < DAT_004f6248)) {
                      uVar4 = CONCAT22((short)((uint)DAT_005688a4 >> 0x10),DAT_004f6248);
                      iVar7 = DAT_0057f8dc + iVar5 + 0xac;
                      iVar5 = DAT_0057f8d8 + iVar6 + 0x2f;
                      goto LAB_0047b9c8;
                    }
                  }
                  else {
                    *(undefined1 *)(DAT_005688a4 + 0x5af9 + iVar3) = 4;
                    if ((*(char *)(DAT_005688a4 + 0x4a) != '\0') && (-1 < DAT_004f6248)) {
                      uVar4 = CONCAT22((short)((uint)DAT_005688a4 >> 0x10),DAT_004f6248);
                      iVar7 = DAT_0057f8dc + iVar5 + 0xae;
                      goto LAB_0047b9bb;
                    }
                  }
                }
              }
              else {
                sVar2 = xDice(1,10,0);
                if (sVar2 < 6) {
                  *(undefined1 *)(DAT_005688a4 + 0x5af7 + iVar3) = 4;
                  if ((*(char *)(DAT_005688a4 + 0x4a) == '\0') || (DAT_004f6248 < 0))
                  goto LAB_0047b9d1;
                  uVar4 = CONCAT22((short)((uint)DAT_005688a4 >> 0x10),DAT_004f6248);
                  iVar7 = DAT_0057f8dc + iVar5 + 0xac;
LAB_0047b9bb:
                  iVar5 = DAT_0057f8d8 + iVar6 + 0x31;
                }
                else {
                  *(undefined1 *)(DAT_005688a4 + 0x59b9 + iVar3) = 4;
                  if ((*(char *)(DAT_005688a4 + 0x4a) == '\0') || (DAT_004f6248 < 0))
                  goto LAB_0047b9d1;
                  uVar4 = CONCAT22((short)((uint)DAT_005688a4 >> 0x10),DAT_004f6248);
                  iVar7 = DAT_0057f8dc + iVar5 + 0xae;
                  iVar5 = DAT_0057f8d8 + iVar6 + 0x2f;
                }
LAB_0047b9c8:
                xSetPixel(iVar5,iVar7,uVar4);
              }
            }
            else if (*(char *)(iVar7 + 0x59b9) == '\x04') goto LAB_0047b911;
          }
LAB_0047b9d1:
          local_8 = local_8 + 1;
        } while ((int)local_8 < DAT_004fc27a + -1);
      }
      local_6 = local_6 + 1;
    } while ((int)local_6 < DAT_004fc278 + -1);
  }
  return;
}

/* 0047ba10 | putHillsAroundMountains | decompiled */
void putHillsAroundMountains(void)

{
  char cVar1;
  short sVar2;
  uint unaff_EBX;
  short sVar3;
  uint unaff_EBP;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  uVar4 = unaff_EBP & 0xffff0000;
  if (0 < DAT_004fc278) {
    do {
      unaff_EBX = unaff_EBX & 0xffff0000;
      sVar3 = (short)uVar4;
      if (0 < DAT_004fc27a) {
        iVar6 = sVar3 * 0xa0;
        do {
          iVar5 = (int)(short)unaff_EBX;
          cVar1 = *(char *)(DAT_005688a4 + 0x5a58 + iVar5 + iVar6);
          if ((cVar1 != '\x04') && (cVar1 != '\x03')) {
            sVar2 = typeAdjoins(uVar4,unaff_EBX,4);
            if (sVar2 != 0) {
              *(undefined1 *)(DAT_005688a4 + 0x5a58 + iVar5 + iVar6) = 3;
              if ((*(char *)(DAT_005688a4 + 0x4a) != '\0') && (-1 < DAT_004f6246)) {
                xSetPixel((int)DAT_0057f8d8 + (int)sVar3 + 0x30,DAT_0057f8dc + iVar5 + 0xad,
                          CONCAT22((short)((uint)DAT_005688a4 >> 0x10),DAT_004f6246));
              }
            }
          }
          sVar2 = (short)unaff_EBX + 1;
          unaff_EBX = CONCAT22((short)(unaff_EBX >> 0x10),sVar2);
        } while (sVar2 < DAT_004fc27a);
      }
      uVar4 = CONCAT22((short)(uVar4 >> 0x10),sVar3 + 1);
    } while ((short)(sVar3 + 1) < DAT_004fc278);
  }
  return;
}

/* 0047baf0 | createHillPoints | decompiled */
void createHillPoints(void)

{
  bool bVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  short local_2;
  
  local_2 = 0;
  iVar4 = DAT_005688a4;
  if (0 < *(short *)(DAT_005688a4 + 0x3c)) {
    do {
      bVar1 = false;
      do {
        sVar2 = xDice(1,CONCAT22((short)((uint)iVar4 >> 0x10),DAT_004fc278),0xffffffff);
        sVar3 = xDice(1,DAT_004fc27a,0xffffffff);
        iVar4 = (int)sVar3;
        if (*(char *)(sVar2 * 0xa0 + iVar4 + 0x5a58 + DAT_005688a4) == '\0') {
          bVar1 = true;
        }
      } while (!bVar1);
      iVar4 = sVar2 * 0xa0 + DAT_005688a4;
      *(undefined1 *)(iVar4 + 0x5a58 + (int)sVar3) = 3;
      if ((*(char *)(DAT_005688a4 + 0x4a) != '\0') && (-1 < DAT_004f6246)) {
        xSetPixel((int)DAT_0057f8d8 + (int)sVar2 + 0x30,(int)DAT_0057f8dc + (int)sVar3 + 0xad,
                  CONCAT22((short)((uint)iVar4 >> 0x10),DAT_004f6246));
      }
      *(short *)(DAT_005688a4 + 0x570e + *(short *)(DAT_005688a4 + 0x5a56) * 0xe) = sVar2;
      *(short *)(DAT_005688a4 + 0x5710 + *(short *)(DAT_005688a4 + 0x5a56) * 0xe) = sVar3;
      *(undefined2 *)(DAT_005688a4 + 0x5712 + *(short *)(DAT_005688a4 + 0x5a56) * 0xe) = 1;
      local_2 = local_2 + 1;
      *(undefined2 *)(DAT_005688a4 + 0x5714 + *(short *)(DAT_005688a4 + 0x5a56) * 0xe) = 0;
      iVar4 = DAT_005688a4;
      *(short *)(DAT_005688a4 + 0x5a56) = *(short *)(DAT_005688a4 + 0x5a56) + 1;
    } while (local_2 < *(short *)(DAT_005688a4 + 0x3c));
  }
  return;
}

/* 0047bc60 | createMountainPoints | decompiled */
void createMountainPoints(void)

{
  bool bVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  short local_2;
  
  local_2 = 0;
  iVar4 = DAT_005688a4;
  if (0 < *(short *)(DAT_005688a4 + 0x3a)) {
    do {
      bVar1 = false;
      do {
        sVar2 = xDice(1,CONCAT22((short)((uint)iVar4 >> 0x10),DAT_004fc278),0xffffffff);
        sVar3 = xDice(1,DAT_004fc27a,0xffffffff);
        iVar4 = (int)sVar3;
        if (*(char *)(sVar2 * 0xa0 + iVar4 + 0x5a58 + DAT_005688a4) == '\0') {
          bVar1 = true;
        }
      } while (!bVar1);
      iVar4 = sVar2 * 0xa0 + DAT_005688a4;
      *(undefined1 *)(iVar4 + 0x5a58 + (int)sVar3) = 4;
      if ((*(char *)(DAT_005688a4 + 0x4a) != '\0') && (-1 < DAT_004f6248)) {
        xSetPixel((int)DAT_0057f8d8 + (int)sVar2 + 0x30,(int)DAT_0057f8dc + (int)sVar3 + 0xad,
                  CONCAT22((short)((uint)iVar4 >> 0x10),DAT_004f6248));
      }
      *(short *)(DAT_005688a4 + 0x570e + *(short *)(DAT_005688a4 + 0x5a56) * 0xe) = sVar2;
      *(short *)(DAT_005688a4 + 0x5710 + *(short *)(DAT_005688a4 + 0x5a56) * 0xe) = sVar3;
      *(undefined2 *)(DAT_005688a4 + 0x5712 + *(short *)(DAT_005688a4 + 0x5a56) * 0xe) = 2;
      local_2 = local_2 + 1;
      *(undefined2 *)(DAT_005688a4 + 0x5714 + *(short *)(DAT_005688a4 + 0x5a56) * 0xe) = 0;
      iVar4 = DAT_005688a4;
      *(short *)(DAT_005688a4 + 0x5a56) = *(short *)(DAT_005688a4 + 0x5a56) + 1;
    } while (local_2 < *(short *)(DAT_005688a4 + 0x3a));
  }
  return;
}

/* 0047bdd0 | joinMountainsAndHills | decompiled */
void joinMountainsAndHills(void)

{
  int iVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  short sVar6;
  short sVar7;
  short local_8;
  short local_6;
  
  if ((1 < *(short *)(DAT_005688a4 + 0x5a56)) &&
     (local_6 = 0, 0 < *(short *)(DAT_005688a4 + 0x5a56))) {
    do {
      iVar1 = local_6 * 0xe;
      if (*(short *)(DAT_005688a4 + 0x5712 + iVar1) == 1) {
        sVar2 = xDice(1,2,0xffffffff);
        iVar4 = (int)sVar2;
        iVar5 = *(short *)(DAT_005688a4 + 0x5a56) + -1;
        if (iVar4 <= iVar5) {
LAB_0047be69:
          iVar5 = iVar4;
        }
      }
      else {
        sVar2 = xDice(1,4,0xffffffff);
        iVar4 = (int)sVar2;
        iVar5 = *(short *)(DAT_005688a4 + 0x5a56) + -1;
        if (iVar4 <= iVar5) goto LAB_0047be69;
      }
      sVar2 = 0;
      *(short *)(DAT_005688a4 + 0x5714 + iVar1) = (short)iVar5;
      if (0 < *(short *)(DAT_005688a4 + 0x5714 + iVar1)) {
        iVar5 = local_6 * 7;
        do {
          sVar7 = 10000;
          local_8 = -1;
          sVar6 = 0;
          if (0 < *(short *)(DAT_005688a4 + 0x5a56)) {
            do {
              if (sVar6 != local_6) {
                sVar3 = 0;
                if (0 < sVar2) {
                  do {
                    if (*(short *)(DAT_005688a4 + 0x5716 + (sVar3 + iVar5) * 2) == sVar6) break;
                    sVar3 = sVar3 + 1;
                  } while (sVar3 < sVar2);
                }
                if ((sVar3 == sVar2) &&
                   (sVar3 = distancePoints(*(undefined4 *)(DAT_005688a4 + 0x570e + sVar6 * 0xe),
                                           *(undefined4 *)(DAT_005688a4 + 0x570e + iVar1)),
                   sVar3 < sVar7)) {
                  sVar7 = sVar3;
                  local_8 = sVar6;
                }
              }
              sVar6 = sVar6 + 1;
            } while (sVar6 < *(short *)(DAT_005688a4 + 0x5a56));
          }
          iVar4 = (int)sVar2;
          sVar2 = sVar2 + 1;
          *(short *)(DAT_005688a4 + 0x5716 + (iVar4 + iVar5) * 2) = local_8;
        } while (sVar2 < *(short *)(DAT_005688a4 + 0x5714 + iVar1));
      }
      local_6 = local_6 + 1;
    } while (local_6 < *(short *)(DAT_005688a4 + 0x5a56));
  }
  return;
}

/* 0047bf90 | applyJoins | decompiled */
void applyJoins(void)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  short local_2;
  
  if ((1 < *(short *)(DAT_005688a4 + 0x5a56)) &&
     (local_2 = 0, 0 < *(short *)(DAT_005688a4 + 0x5a56))) {
    do {
      iVar3 = (int)local_2;
      iVar2 = iVar3 * 0xe;
      sVar1 = *(short *)(DAT_005688a4 + 0x5714 + iVar2);
      iVar4 = DAT_005688a4 + iVar2;
      if (*(short *)(iVar4 + 0x5712) == 1) {
        if (sVar1 == 0) {
          singleHill(*(undefined4 *)(iVar4 + 0x570e));
        }
        else {
          sVar5 = 0;
          if (0 < sVar1) {
            do {
              iVar4 = (int)*(short *)(DAT_005688a4 + 0x5716 + ((int)sVar5 + iVar3 * 7) * 2);
              if (*(short *)(DAT_005688a4 + 0x5712 + iVar4 * 0xe) == 1) {
                rangeHill(*(undefined4 *)(DAT_005688a4 + 0x570e + iVar2));
              }
              else {
                rangeMountain(*(undefined4 *)(DAT_005688a4 + 0x570e + iVar2),
                              *(undefined4 *)(DAT_005688a4 + iVar4 * 0xe + 0x570e));
              }
              sVar5 = sVar5 + 1;
            } while (sVar5 < *(short *)(DAT_005688a4 + 0x5714 + iVar2));
          }
        }
      }
      else if (sVar1 == 0) {
        singleMountain(*(undefined4 *)(iVar4 + 0x570e));
      }
      else {
        sVar5 = 0;
        if (0 < sVar1) {
          do {
            iVar4 = (int)sVar5;
            sVar5 = sVar5 + 1;
            rangeMountain(*(undefined4 *)(DAT_005688a4 + 0x570e + iVar2),
                          *(undefined4 *)
                           (DAT_005688a4 + 0x570e +
                           *(short *)(DAT_005688a4 + 0x5716 + (iVar4 + iVar3 * 7) * 2) * 0xe));
          } while (sVar5 < *(short *)(DAT_005688a4 + 0x5714 + iVar2));
        }
      }
      local_2 = local_2 + 1;
    } while (local_2 < *(short *)(DAT_005688a4 + 0x5a56));
  }
  return;
}

/* 0047c120 | singleMountain | decompiled */
void singleMountain(undefined4 param_1)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 local_4;
  
  sVar1 = xDice(1,5,0xfffffff6);
  local_4 = CONCAT22(local_4._2_2_,sVar1 + (short)param_1);
  sVar1 = xDice(1,5,0xfffffff6);
  local_4 = CONCAT22(sVar1 + param_1._2_2_,(undefined2)local_4);
  convertPoint(&local_4,(int)&local_4 + 2,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
  uVar2 = xDice(1,2,1,4);
  joinHillsWithCrookedLine(param_1,local_4,uVar2);
  return;
}

/* 0047c1a0 | singleHill | decompiled */
void singleHill(undefined4 param_1)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 local_4;
  
  sVar1 = xDice(1,5,0xfffffff6);
  local_4 = CONCAT22(local_4._2_2_,sVar1 + (short)param_1);
  sVar1 = xDice(1,5,0xfffffff6);
  local_4 = CONCAT22(sVar1 + param_1._2_2_,(undefined2)local_4);
  convertPoint(&local_4,(int)&local_4 + 2,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
  uVar2 = xDice(1,2,1,3);
  joinHillsWithCrookedLine(param_1,local_4,uVar2);
  return;
}

/* 0047c220 | rangeMountain | decompiled */
void rangeMountain(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = xDice(1,2,1,4);
  joinHillsWithCrookedLine(param_1,param_2,uVar1);
  return;
}

/* 0047c250 | rangeHill | decompiled */
void rangeHill(undefined4 param_1,undefined4 param_2)

{
  joinHillsWithCrookedLine(param_1,param_2,3,3);
  return;
}

/* 0047c270 | joinHillsWithCrookedLine | decompiled */
void joinHillsWithCrookedLine(undefined4 param_1,undefined4 param_2,short param_3,short param_4)

{
  char *pcVar1;
  char cVar2;
  ushort uVar3;
  ushort uVar4;
  bool bVar5;
  short sVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  char cVar10;
  short sVar11;
  short sVar12;
  short sVar13;
  short local_20;
  undefined4 local_1c;
  undefined4 local_18;
  short local_14;
  short local_12;
  short local_10;
  short local_e;
  undefined4 local_c;
  undefined4 local_8;
  short local_2;
  
  bVar5 = false;
  local_1c = param_1;
  giveDirection(param_1,param_2,&local_8);
  do {
    giveDirection(local_1c,param_2,&local_18);
    sVar6 = distancePoints(local_1c,param_2);
    if (sVar6 < 3) {
      local_1c = CONCAT22(local_1c._2_2_ + local_18._2_2_,(short)local_1c + (short)local_18);
      local_c = local_18;
    }
    else {
      sVar6 = xDice(1,3,0);
      if (sVar6 == 1) {
        local_1c = CONCAT22(local_1c._2_2_ + local_18._2_2_,(short)local_1c + (short)local_18);
        local_c = local_18;
      }
      else if (sVar6 == 2) {
        local_1c = CONCAT22(local_1c._2_2_ + local_8._2_2_,(short)local_1c + (short)local_8);
        local_c = local_8;
      }
      else if (sVar6 == 3) {
        getRandomPoint5(&local_18);
        local_1c = CONCAT22(local_1c._2_2_ + local_18._2_2_,(short)local_1c + (short)local_18);
        local_8 = local_18;
        local_c = local_18;
      }
    }
    sVar6 = 0;
    do {
      iVar7 = sVar6 * 4 + DAT_005688a4;
      if ((*(short *)(iVar7 + 0xc4) == (short)local_c) &&
         (*(short *)(iVar7 + 0xc6) == local_c._2_2_)) {
        local_20 = sVar6;
      }
      sVar6 = sVar6 + 1;
    } while (sVar6 < 8);
    iVar7 = local_20 + 2;
    uVar3 = (ushort)(iVar7 >> 0x1f);
    iVar9 = local_20 + 6;
    uVar4 = (ushort)(iVar9 >> 0x1f);
    iVar8 = (short)((((ushort)iVar7 ^ uVar3) - uVar3 & 7 ^ uVar3) - uVar3) * 4 + DAT_005688a4;
    local_14 = *(short *)(iVar8 + 0xc4) + (short)local_1c;
    local_12 = *(short *)(iVar8 + 0xc6) + local_1c._2_2_;
    iVar7 = (short)((((ushort)iVar9 ^ uVar4) - uVar4 & 7 ^ uVar4) - uVar4) * 4 + DAT_005688a4;
    local_10 = *(short *)(iVar8 + 0xc4) * 2 + (short)local_1c;
    sVar12 = *(short *)(iVar7 + 0xc4) + (short)local_1c;
    sVar13 = *(short *)(iVar7 + 0xc6) + local_1c._2_2_;
    local_e = *(short *)(iVar8 + 0xc6) * 2 + local_1c._2_2_;
    sVar11 = *(short *)(iVar7 + 0xc4) * 2 + (short)local_1c;
    local_2 = *(short *)(iVar7 + 0xc6) * 2 + local_1c._2_2_;
    convertPoint(&local_1c,(int)&local_1c + 2,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
    pcVar1 = (char *)((short)local_1c * 0xa0 + (int)local_1c._2_2_ + 0x5a58 + DAT_005688a4);
    cVar2 = *pcVar1;
    cVar10 = (char)param_4;
    sVar6 = param_4 >> 0xf;
    if ((((cVar2 == '\0') || (cVar2 == '\x03')) &&
        (*pcVar1 = cVar10, *(char *)(DAT_005688a4 + 0x4a) != '\0')) &&
       (-1 < (short)(&DAT_004f6240)[param_4])) {
      xSetPixel((int)(short)local_1c + (int)DAT_0057f8d8 + 0x30,
                (int)local_1c._2_2_ + (int)DAT_0057f8dc + 0xad,
                CONCAT22(sVar6,(&DAT_004f6240)[param_4]));
    }
    if ((short)local_1c == (short)param_2) {
      if (local_1c._2_2_ == param_2._2_2_) {
        bVar5 = true;
      }
    }
    if (param_3 == 2) {
      convertPoint(&local_14,&local_12,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
      pcVar1 = (char *)(local_14 * 0xa0 + (int)local_12 + 0x5a58 + DAT_005688a4);
      cVar2 = *pcVar1;
      if (((cVar2 == '\0') || (cVar2 == '\x03')) &&
         ((*pcVar1 = cVar10, *(char *)(DAT_005688a4 + 0x4a) != '\0' &&
          (-1 < (short)(&DAT_004f6240)[param_4])))) {
        xSetPixel((int)local_14 + (int)DAT_0057f8d8 + 0x30,(int)local_12 + (int)DAT_0057f8dc + 0xad,
                  CONCAT22(sVar6,(&DAT_004f6240)[param_4]));
      }
      iVar7 = (int)sVar12;
      iVar9 = (int)sVar13;
      pcVar1 = (char *)(iVar7 * 0xa0 + DAT_005688a4 + 0x5a58 + iVar9);
      cVar2 = *pcVar1;
      if (((cVar2 == '\0') || (cVar2 == '\x03')) &&
         ((*pcVar1 = cVar10, *(char *)(DAT_005688a4 + 0x4a) != '\0' &&
          (-1 < (short)(&DAT_004f6240)[param_4])))) {
        xSetPixel(DAT_0057f8d8 + iVar7 + 0x30,DAT_0057f8dc + iVar9 + 0xad,
                  CONCAT22(sVar6,(&DAT_004f6240)[param_4]));
      }
    }
    if (param_3 == 3) {
      convertPoint(&local_10,&local_e,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
      pcVar1 = (char *)(local_10 * 0xa0 + (int)local_e + 0x5a58 + DAT_005688a4);
      cVar2 = *pcVar1;
      if ((((cVar2 == '\0') || (cVar2 == '\x03')) &&
          (*pcVar1 = cVar10, *(char *)(DAT_005688a4 + 0x4a) != '\0')) &&
         (-1 < (short)(&DAT_004f6240)[param_4])) {
        xSetPixel((int)local_10 + (int)DAT_0057f8d8 + 0x30,(int)local_e + (int)DAT_0057f8dc + 0xad,
                  CONCAT22(sVar6,(&DAT_004f6240)[param_4]));
      }
      iVar7 = (int)sVar11;
      pcVar1 = (char *)(iVar7 * 0xa0 + DAT_005688a4 + 0x5a58 + (int)local_2);
      cVar2 = *pcVar1;
      if (((cVar2 == '\0') || (cVar2 == '\x03')) &&
         ((*pcVar1 = cVar10, *(char *)(DAT_005688a4 + 0x4a) != '\0' &&
          (-1 < (short)(&DAT_004f6240)[param_4])))) {
        xSetPixel(DAT_0057f8d8 + iVar7 + 0x30,(int)DAT_0057f8dc + (int)local_2 + 0xad,
                  CONCAT22(sVar6,(&DAT_004f6240)[param_4]));
      }
    }
  } while (!bVar5);
  return;
}

/* 0047c730 | createValleys | decompiled */
void createValleys(void)

{
  short sVar1;
  
  sVar1 = 0;
  if (0 < *(short *)(DAT_005688a4 + 0x46)) {
    do {
      sVar1 = sVar1 + 1;
      createRandomValley(0);
    } while (sVar1 < *(short *)(DAT_005688a4 + 0x46));
  }
  sVar1 = 0;
  if (0 < *(short *)(DAT_005688a4 + 0x44)) {
    do {
      sVar1 = sVar1 + 1;
      createRandomValley(1);
    } while (sVar1 < *(short *)(DAT_005688a4 + 0x44));
  }
  valleyTidyMountains();
  valleyTidyHills();
  putHillsAroundMountains();
  return;
}

/* 0047c790 | createRandomValley | decompiled */
void createRandomValley(short param_1)

{
  char cVar1;
  ushort uVar2;
  bool bVar3;
  undefined2 uVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  int iVar8;
  short sVar9;
  uint uVar10;
  short sVar11;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  short local_4;
  short local_2;
  
  uVar4 = xDice(1,DAT_004fc278,0xffffffff);
  local_c = CONCAT22(local_c._2_2_,uVar4);
  uVar4 = xDice(1,DAT_004fc27a,0xffffffff);
  local_c = CONCAT22(uVar4,(undefined2)local_c);
  uVar4 = xDice(1,DAT_004fc278,0xffffffff);
  local_8 = CONCAT22(local_8._2_2_,uVar4);
  sVar5 = xDice(1,DAT_004fc27a,0xffffffff);
  local_8 = CONCAT22(sVar5,(ushort)local_8);
  uVar10 = local_c & 0xffff;
  local_10._2_2_ = (short)(local_c >> 0x10);
  sVar11 = local_10._2_2_;
  if (((short)local_c == (ushort)local_8) && (local_10._2_2_ == sVar5)) {
    bVar3 = true;
  }
  else {
    bVar3 = false;
  }
  do {
    if (bVar3) {
      return;
    }
    sVar9 = (short)uVar10;
    local_10 = CONCAT22(sVar11,sVar9);
    giveDirection(local_10,local_8,&local_4);
    sVar6 = 0;
    sVar5 = -1;
    do {
      iVar8 = sVar6 * 4 + DAT_005688a4;
      if ((*(short *)(iVar8 + 0xc4) == local_4) && (*(short *)(iVar8 + 0xc6) == local_2)) {
        sVar5 = sVar6;
      }
      sVar6 = sVar6 + 1;
    } while (sVar6 < 8);
    iVar8 = sVar5 + 1;
    uVar2 = (ushort)(iVar8 >> 0x1f);
    sVar6 = (((ushort)iVar8 ^ uVar2) - uVar2 & 7 ^ uVar2) - uVar2;
    iVar8 = sVar5 + 7;
    uVar2 = (ushort)(iVar8 >> 0x1f);
    sVar5 = (((ushort)iVar8 ^ uVar2) - uVar2 & 7 ^ uVar2) - uVar2;
    if (param_1 == 0) {
LAB_0047cc4c:
      if (*(char *)(sVar9 * 0xa0 + (int)sVar11 + 0x5a58 + DAT_005688a4) == '\x04') {
        local_10 = CONCAT22(sVar11,sVar9);
        local_14 = local_10;
        convertPoint(&local_14,(int)&local_14 + 2,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
        *(undefined1 *)((short)local_14 * 0xa0 + (int)local_14._2_2_ + 0x5a58 + DAT_005688a4) = 3;
        if ((*(char *)(DAT_005688a4 + 0x4a) != '\0') && (-1 < DAT_004f6246)) {
          xSetPixel((int)(short)local_14 + (int)DAT_0057f8d8 + 0x30,
                    (int)local_14._2_2_ + (int)DAT_0057f8dc + 0xad,
                    CONCAT22(local_14._2_2_ >> 0xf,DAT_004f6246));
        }
        local_c = sVar6 * 4;
        local_14._0_2_ = *(short *)(DAT_005688a4 + local_c + 0xc4) + sVar9;
        local_14._2_2_ = *(short *)(DAT_005688a4 + local_c + 0xc6) + sVar11;
        convertPoint(&local_14,(int)&local_14 + 2,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
        *(undefined1 *)((short)local_14 * 0xa0 + (int)local_14._2_2_ + 0x5a58 + DAT_005688a4) = 3;
        if ((*(char *)(DAT_005688a4 + 0x4a) != '\0') && (-1 < DAT_004f6246)) {
          xSetPixel((int)(short)local_14 + (int)DAT_0057f8d8 + 0x30,
                    (int)local_14._2_2_ + (int)DAT_0057f8dc + 0xad,
                    CONCAT22(local_14._2_2_ >> 0xf,DAT_004f6246));
        }
        iVar8 = sVar5 * 4;
        iVar7 = DAT_005688a4 + iVar8;
        local_14._0_2_ = *(short *)(iVar7 + 0xc4) + sVar9;
        local_14._2_2_ = *(short *)(iVar7 + 0xc6) + sVar11;
        convertPoint(&local_14,(int)&local_14 + 2,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
        *(undefined1 *)((short)local_14 * 0xa0 + (int)local_14._2_2_ + 0x5a58 + DAT_005688a4) = 3;
        if ((*(char *)(DAT_005688a4 + 0x4a) != '\0') && (-1 < DAT_004f6246)) {
          xSetPixel((int)(short)local_14 + (int)DAT_0057f8d8 + 0x30,
                    (int)local_14._2_2_ + (int)DAT_0057f8dc + 0xad,
                    CONCAT22(local_14._2_2_ >> 0xf,DAT_004f6246));
        }
        local_14._0_2_ = sVar9 + *(short *)(DAT_005688a4 + local_c + 0xc4) * 2;
        local_14._2_2_ = sVar11 + *(short *)(DAT_005688a4 + local_c + 0xc6) * 2;
        convertPoint(&local_14,(int)&local_14 + 2,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
        *(undefined1 *)((short)local_14 * 0xa0 + (int)local_14._2_2_ + 0x5a58 + DAT_005688a4) = 3;
        if ((*(char *)(DAT_005688a4 + 0x4a) != '\0') && (-1 < DAT_004f6246)) {
          xSetPixel((int)(short)local_14 + (int)DAT_0057f8d8 + 0x30,
                    (int)local_14._2_2_ + (int)DAT_0057f8dc + 0xad,
                    CONCAT22(local_14._2_2_ >> 0xf,DAT_004f6246));
        }
        iVar8 = DAT_005688a4 + iVar8;
        local_14 = CONCAT22(sVar11 + *(short *)(iVar8 + 0xc6) * 2,
                            sVar9 + *(short *)(iVar8 + 0xc4) * 2);
        convertPoint(&local_14,(int)&local_14 + 2,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
        *(undefined1 *)((short)local_14 * 0xa0 + (int)local_14._2_2_ + 0x5a58 + DAT_005688a4) = 3;
        if ((*(char *)(DAT_005688a4 + 0x4a) != '\0') && (-1 < DAT_004f6246)) {
          xSetPixel((int)(short)local_14 + (int)DAT_0057f8d8 + 0x30,
                    (int)local_14._2_2_ + (int)DAT_0057f8dc + 0xad,
                    CONCAT22(local_14._2_2_ >> 0xf,DAT_004f6246));
        }
      }
    }
    else {
      cVar1 = *(char *)(sVar9 * 0xa0 + (int)sVar11 + 0x5a58 + DAT_005688a4);
      if ((cVar1 == '\x04') || (cVar1 == '\x03')) {
        local_10 = CONCAT22(sVar11,sVar9);
        local_14 = local_10;
        convertPoint(&local_14,(int)&local_14 + 2,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
        *(undefined1 *)((short)local_14 * 0xa0 + (int)local_14._2_2_ + 0x5a58 + DAT_005688a4) = 0;
        if ((*(char *)(DAT_005688a4 + 0x4a) != '\0') && (-1 < DAT_004f6240)) {
          xSetPixel((int)(short)local_14 + (int)DAT_0057f8d8 + 0x30,
                    (int)local_14._2_2_ + (int)DAT_0057f8dc + 0xad,
                    CONCAT22(local_14._2_2_ >> 0xf,DAT_004f6240));
        }
        local_c = sVar6 * 4;
        local_14._0_2_ = *(short *)(DAT_005688a4 + local_c + 0xc4) + sVar9;
        local_14._2_2_ = *(short *)(DAT_005688a4 + local_c + 0xc6) + sVar11;
        convertPoint(&local_14,(int)&local_14 + 2,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
        *(undefined1 *)((short)local_14 * 0xa0 + (int)local_14._2_2_ + 0x5a58 + DAT_005688a4) = 0;
        if ((*(char *)(DAT_005688a4 + 0x4a) != '\0') && (-1 < DAT_004f6240)) {
          xSetPixel((int)(short)local_14 + (int)DAT_0057f8d8 + 0x30,
                    (int)local_14._2_2_ + (int)DAT_0057f8dc + 0xad,
                    CONCAT22(local_14._2_2_ >> 0xf,DAT_004f6240));
        }
        iVar8 = sVar5 * 4;
        iVar7 = DAT_005688a4 + iVar8;
        local_14._0_2_ = *(short *)(iVar7 + 0xc4) + sVar9;
        local_14._2_2_ = *(short *)(iVar7 + 0xc6) + sVar11;
        convertPoint(&local_14,(int)&local_14 + 2,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
        *(undefined1 *)((short)local_14 * 0xa0 + (int)local_14._2_2_ + 0x5a58 + DAT_005688a4) = 0;
        if ((*(char *)(DAT_005688a4 + 0x4a) != '\0') && (-1 < DAT_004f6240)) {
          xSetPixel((int)(short)local_14 + (int)DAT_0057f8d8 + 0x30,
                    (int)local_14._2_2_ + (int)DAT_0057f8dc + 0xad,
                    CONCAT22(local_14._2_2_ >> 0xf,DAT_004f6240));
        }
        local_14._0_2_ = sVar9 + *(short *)(DAT_005688a4 + local_c + 0xc4) * 2;
        local_14._2_2_ = sVar11 + *(short *)(DAT_005688a4 + local_c + 0xc6) * 2;
        convertPoint(&local_14,(int)&local_14 + 2,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
        *(undefined1 *)((short)local_14 * 0xa0 + (int)local_14._2_2_ + 0x5a58 + DAT_005688a4) = 0;
        if ((*(char *)(DAT_005688a4 + 0x4a) != '\0') && (-1 < DAT_004f6240)) {
          xSetPixel((int)(short)local_14 + (int)DAT_0057f8d8 + 0x30,
                    (int)local_14._2_2_ + (int)DAT_0057f8dc + 0xad,
                    CONCAT22(local_14._2_2_ >> 0xf,DAT_004f6240));
        }
        iVar8 = DAT_005688a4 + iVar8;
        local_14 = CONCAT22(sVar11 + *(short *)(iVar8 + 0xc6) * 2,
                            sVar9 + *(short *)(iVar8 + 0xc4) * 2);
        convertPoint(&local_14,(int)&local_14 + 2,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
        *(undefined1 *)((short)local_14 * 0xa0 + (int)local_14._2_2_ + 0x5a58 + DAT_005688a4) = 0;
        if ((*(char *)(DAT_005688a4 + 0x4a) != '\0') && (-1 < DAT_004f6240)) {
          xSetPixel((int)(short)local_14 + (int)DAT_0057f8d8 + 0x30,
                    (int)local_14._2_2_ + (int)DAT_0057f8dc + 0xad,
                    CONCAT22(local_14._2_2_ >> 0xf,DAT_004f6240));
        }
      }
      if (param_1 == 0) goto LAB_0047cc4c;
    }
    uVar10 = (uint)(ushort)(sVar9 + local_4);
    sVar11 = sVar11 + local_2;
    if (((ushort)(sVar9 + local_4) == (ushort)local_8) && (sVar11 == local_8._2_2_)) {
      bVar3 = true;
    }
  } while( true );
}

/* 0047d000 | valleyTidyMountains | decompiled */
void valleyTidyMountains(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  short sVar5;
  byte bVar6;
  
  sVar4 = 0;
  if (0 < DAT_004fc278) {
    do {
      sVar5 = 0;
      if (0 < DAT_004fc27a) {
        do {
          if ((((sVar4 != 0) && (sVar5 != 0)) && (iVar2 = (int)sVar4, DAT_004fc278 - iVar2 != 1)) &&
             ((iVar3 = (int)sVar5, DAT_004fc27a - iVar3 != 1 &&
              (iVar1 = iVar2 * 0xa0 + DAT_005688a4 + iVar3, *(char *)(iVar1 + 0x5a58) == '\x03'))))
          {
            bVar6 = *(char *)(iVar1 + 0x5a59) == '\x04';
            if (*(char *)(iVar1 + 0x5a57) == '\x04') {
              bVar6 = bVar6 + 1;
            }
            if (*(char *)(iVar1 + 0x5af8) == '\x04') {
              bVar6 = bVar6 + 1;
            }
            if (*(char *)(iVar1 + 0x59b8) == '\x04') {
              bVar6 = bVar6 + 1;
            }
            if (((2 < bVar6) &&
                (*(undefined1 *)(iVar1 + 0x5a58) = 4, *(char *)(DAT_005688a4 + 0x4a) != '\0')) &&
               (-1 < DAT_004f6248)) {
              xSetPixel(DAT_0057f8d8 + iVar2 + 0x30,DAT_0057f8dc + iVar3 + 0xad,
                        CONCAT22((short)((uint)DAT_005688a4 >> 0x10),DAT_004f6248));
            }
          }
          sVar5 = sVar5 + 1;
        } while (sVar5 < DAT_004fc27a);
      }
      sVar4 = sVar4 + 1;
    } while (sVar4 < DAT_004fc278);
  }
  return;
}

/* 0047d120 | valleyTidyHills | decompiled */
void valleyTidyHills(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  short sVar5;
  byte bVar6;
  
  sVar4 = 0;
  if (0 < DAT_004fc278) {
    do {
      sVar5 = 0;
      if (0 < DAT_004fc27a) {
        do {
          if ((((sVar4 != 0) && (sVar5 != 0)) && (iVar2 = (int)sVar4, DAT_004fc278 - iVar2 != 1)) &&
             ((iVar3 = (int)sVar5, DAT_004fc27a - iVar3 != 1 &&
              (iVar1 = iVar2 * 0xa0 + DAT_005688a4 + iVar3, *(char *)(iVar1 + 0x5a58) == '\0')))) {
            bVar6 = *(char *)(iVar1 + 0x5a59) == '\x03';
            if (*(char *)(iVar1 + 0x5a57) == '\x03') {
              bVar6 = bVar6 + 1;
            }
            if (*(char *)(iVar1 + 0x5af8) == '\x03') {
              bVar6 = bVar6 + 1;
            }
            if (*(char *)(iVar1 + 0x59b8) == '\x03') {
              bVar6 = bVar6 + 1;
            }
            if (((2 < bVar6) &&
                (*(undefined1 *)(iVar1 + 0x5a58) = 3, *(char *)(DAT_005688a4 + 0x4a) != '\0')) &&
               (-1 < DAT_004f6246)) {
              xSetPixel(DAT_0057f8d8 + iVar2 + 0x30,DAT_0057f8dc + iVar3 + 0xad,
                        CONCAT22((short)((uint)DAT_005688a4 >> 0x10),DAT_004f6246));
            }
          }
          sVar5 = sVar5 + 1;
        } while (sVar5 < DAT_004fc27a);
      }
      sVar4 = sVar4 + 1;
    } while (sVar4 < DAT_004fc278);
  }
  return;
}

/* 0047d240 | createRivers | decompiled */
void createRivers(void)

{
  short sVar1;
  
  sVar1 = 0;
  if (0 < *(short *)(DAT_005688a4 + 0x40)) {
    do {
      sVar1 = sVar1 + 1;
      createRandomRiver(0,1,0);
    } while (sVar1 < *(short *)(DAT_005688a4 + 0x40));
  }
  sVar1 = 0;
  if (0 < *(short *)(DAT_005688a4 + 0x3e)) {
    do {
      sVar1 = sVar1 + 1;
      createRandomRiver(1,1,0);
    } while (sVar1 < *(short *)(DAT_005688a4 + 0x3e));
  }
  tidyRivers();
  createShore();
  tidyMountains();
  putHillsAroundMountains();
  tidyRivers();
  createShore();
  return;
}

/* 0047d2c0 | createRandomRiver | decompiled */
void createRandomRiver(short param_1,short param_2,short param_3)

{
  char cVar1;
  ushort uVar2;
  ushort uVar3;
  bool bVar4;
  bool bVar5;
  undefined4 uVar6;
  short sVar7;
  undefined2 uVar8;
  short sVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  short sVar13;
  undefined2 extraout_var;
  int iVar14;
  short sVar15;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  short local_4;
  short local_2;
  
  sVar15 = 0;
  bVar5 = false;
  if (param_3 == 0) {
    sVar9 = 0;
    do {
      sVar15 = xDice(1,DAT_004fc278,0xffffffff);
      sVar7 = xDice(1,DAT_004fc27a,0xffffffff);
      cVar1 = *(char *)(sVar15 * 0xa0 + (int)sVar7 + 0x5a58 + DAT_005688a4);
      iVar10 = CONCAT31((int3)(char)((ushort)sVar7 >> 8),cVar1);
      if ((cVar1 == '\x03') || (cVar1 == '\x04')) break;
      sVar9 = sVar9 + 1;
    } while (sVar9 < 200);
    sVar9 = 0;
    do {
      uVar8 = xDice(1,CONCAT22((short)((uint)iVar10 >> 0x10),DAT_004fc278),0xffffffff);
      local_c = CONCAT22(local_c._2_2_,uVar8);
      sVar13 = xDice(1,DAT_004fc27a,0xffffffff);
      local_c = CONCAT22(sVar13,(short)local_c);
      iVar10 = (int)sVar13;
      if (*(char *)((short)local_c * 0xa0 + iVar10 + 0x5a58 + DAT_005688a4) == '\x01') break;
      sVar9 = sVar9 + 1;
    } while (sVar9 < 200);
  }
  else {
    sVar7 = xDice(1,DAT_004fc27a,0xffffffff);
    local_c = CONCAT22(local_c._2_2_,DAT_004fc278 + -1);
    uVar8 = xDice(1,CONCAT22(extraout_var,DAT_004fc27a),0xffffffff);
    local_c = CONCAT22(uVar8,(short)local_c);
  }
  local_8 = CONCAT22(sVar7,sVar15);
  if (((short)local_c == sVar15) && (local_c._2_2_ == sVar7)) {
    bVar4 = true;
  }
  else {
    bVar4 = false;
  }
  do {
    if (bVar4) {
      return;
    }
    local_10 = CONCAT22(sVar7,sVar15);
    giveDirection(local_10,local_c,&local_4);
    sVar13 = 0;
    sVar9 = -1;
    do {
      iVar10 = sVar13 * 4 + DAT_005688a4;
      if ((*(short *)(iVar10 + 0xc4) == local_4) && (*(short *)(iVar10 + 0xc6) == local_2)) {
        sVar9 = sVar13;
      }
      sVar13 = sVar13 + 1;
    } while (sVar13 < 8);
    iVar10 = (int)sVar9;
    uVar2 = (ushort)(iVar10 + 1 >> 0x1f);
    sVar9 = (((ushort)(iVar10 + 1) ^ uVar2) - uVar2 & 7 ^ uVar2) - uVar2;
    uVar2 = (ushort)(iVar10 + 7 >> 0x1f);
    sVar13 = (((ushort)(iVar10 + 7) ^ uVar2) - uVar2 & 7 ^ uVar2) - uVar2;
    uVar2 = (ushort)(iVar10 + 2 >> 0x1f);
    uVar3 = (ushort)(iVar10 + 6 >> 0x1f);
    if ((param_2 != 0) &&
       (iVar11 = iVar10 * 4 + DAT_005688a4,
       *(char *)(((int)*(short *)(iVar11 + 0xc4) + (int)sVar15) * 0xa0 +
                 (int)*(short *)(iVar11 + 0xc6) + (int)sVar7 + 0x5a58 + DAT_005688a4) == '\x01')) {
      if (bVar5) {
        bVar4 = true;
      }
      else {
        bVar5 = true;
      }
    }
    if (param_1 == 0) {
      local_10 = CONCAT22(sVar7,sVar15);
      local_14 = local_10;
      convertPoint(&local_14,(int)&local_14 + 2,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
      *(undefined1 *)((short)local_14 * 0xa0 + (int)local_14._2_2_ + 0x5a58 + DAT_005688a4) = 1;
      if ((*(char *)(DAT_005688a4 + 0x4a) != '\0') && (-1 < DAT_004f6242)) {
        xSetPixel((int)(short)local_14 + (int)DAT_0057f8d8 + 0x30,
                  (int)local_14._2_2_ + (int)DAT_0057f8dc + 0xad,
                  CONCAT22(local_14._2_2_ >> 0xf,DAT_004f6242));
      }
      iVar11 = sVar9 * 4 + DAT_005688a4;
      local_14._0_2_ = *(short *)(iVar11 + 0xc4) + sVar15;
      local_14._2_2_ = *(short *)(iVar11 + 0xc6) + sVar7;
      convertPoint(&local_14,(int)&local_14 + 2,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
      *(undefined1 *)((short)local_14 * 0xa0 + (int)local_14._2_2_ + 0x5a58 + DAT_005688a4) = 1;
      if ((*(char *)(DAT_005688a4 + 0x4a) != '\0') && (-1 < DAT_004f6242)) {
        xSetPixel((int)(short)local_14 + (int)DAT_0057f8d8 + 0x30,
                  (int)local_14._2_2_ + (int)DAT_0057f8dc + 0xad,
                  CONCAT22(local_14._2_2_ >> 0xf,DAT_004f6242));
      }
      iVar11 = sVar13 * 4 + DAT_005688a4;
      local_14 = CONCAT22(*(short *)(iVar11 + 0xc6) + sVar7,*(short *)(iVar11 + 0xc4) + sVar15);
      convertPoint(&local_14,(int)&local_14 + 2,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
      iVar11 = (int)local_14._2_2_;
      *(undefined1 *)((short)local_14 * 0xa0 + iVar11 + 0x5a58 + DAT_005688a4) = 1;
      cVar1 = *(char *)(DAT_005688a4 + 0x4a);
      uVar6 = local_14;
joined_r0x0047db78:
      local_14 = uVar6;
      if ((cVar1 != '\0') && (-1 < DAT_004f6242)) {
        local_14._2_2_ = (short)((uint)uVar6 >> 0x10);
        iVar14 = (int)local_14._2_2_;
        local_14._0_2_ = (short)uVar6;
        iVar12 = (int)(short)local_14;
        xSetPixel(iVar12 + DAT_0057f8d8 + 0x30,iVar14 + DAT_0057f8dc + 0xad,
                  CONCAT22((short)((uint)iVar11 >> 0x10),DAT_004f6242));
      }
    }
    else {
      local_10 = CONCAT22(sVar7,sVar15);
      local_14 = local_10;
      convertPoint(&local_14,(int)&local_14 + 2,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
      *(undefined1 *)((short)local_14 * 0xa0 + (int)local_14._2_2_ + 0x5a58 + DAT_005688a4) = 1;
      if ((*(char *)(DAT_005688a4 + 0x4a) != '\0') && (-1 < DAT_004f6242)) {
        xSetPixel((int)(short)local_14 + (int)DAT_0057f8d8 + 0x30,
                  (int)local_14._2_2_ + (int)DAT_0057f8dc + 0xad,
                  CONCAT22(local_14._2_2_ >> 0xf,DAT_004f6242));
      }
      local_8 = sVar9 * 4;
      local_14._0_2_ = *(short *)(DAT_005688a4 + local_8 + 0xc4) + sVar15;
      local_14._2_2_ = *(short *)(DAT_005688a4 + local_8 + 0xc6) + sVar7;
      convertPoint(&local_14,(int)&local_14 + 2,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
      *(undefined1 *)((short)local_14 * 0xa0 + (int)local_14._2_2_ + 0x5a58 + DAT_005688a4) = 1;
      if ((*(char *)(DAT_005688a4 + 0x4a) != '\0') && (-1 < DAT_004f6242)) {
        xSetPixel((int)(short)local_14 + (int)DAT_0057f8d8 + 0x30,
                  (int)local_14._2_2_ + (int)DAT_0057f8dc + 0xad,
                  CONCAT22(local_14._2_2_ >> 0xf,DAT_004f6242));
      }
      iVar11 = sVar13 * 4;
      local_14._0_2_ = *(short *)(DAT_005688a4 + iVar11 + 0xc4) + sVar15;
      local_14._2_2_ = *(short *)(DAT_005688a4 + iVar11 + 0xc6) + sVar7;
      convertPoint(&local_14,(int)&local_14 + 2,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
      *(undefined1 *)((short)local_14 * 0xa0 + (int)local_14._2_2_ + 0x5a58 + DAT_005688a4) = 1;
      if ((*(char *)(DAT_005688a4 + 0x4a) != '\0') && (-1 < DAT_004f6242)) {
        xSetPixel((int)(short)local_14 + (int)DAT_0057f8d8 + 0x30,
                  (int)local_14._2_2_ + (int)DAT_0057f8dc + 0xad,
                  CONCAT22(local_14._2_2_ >> 0xf,DAT_004f6242));
      }
      local_14._0_2_ = sVar15 + *(short *)(DAT_005688a4 + local_8 + 0xc4) * 2;
      local_14._2_2_ = sVar7 + *(short *)(DAT_005688a4 + local_8 + 0xc6) * 2;
      convertPoint(&local_14,(int)&local_14 + 2,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
      *(undefined1 *)((short)local_14 * 0xa0 + (int)local_14._2_2_ + 0x5a58 + DAT_005688a4) = 1;
      if ((*(char *)(DAT_005688a4 + 0x4a) != '\0') && (-1 < DAT_004f6242)) {
        xSetPixel((int)(short)local_14 + (int)DAT_0057f8d8 + 0x30,
                  (int)local_14._2_2_ + (int)DAT_0057f8dc + 0xad,
                  CONCAT22(local_14._2_2_ >> 0xf,DAT_004f6242));
      }
      local_14 = CONCAT22(sVar7 + *(short *)(DAT_005688a4 + iVar11 + 0xc6) * 2,
                          sVar15 + *(short *)(DAT_005688a4 + iVar11 + 0xc4) * 2);
      convertPoint(&local_14,(int)&local_14 + 2,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
      *(undefined1 *)((short)local_14 * 0xa0 + (int)local_14._2_2_ + 0x5a58 + DAT_005688a4) = 1;
      if ((*(char *)(DAT_005688a4 + 0x4a) != '\0') && (-1 < DAT_004f6242)) {
        xSetPixel((int)(short)local_14 + (int)DAT_0057f8d8 + 0x30,
                  (int)local_14._2_2_ + (int)DAT_0057f8dc + 0xad,
                  CONCAT22(local_14._2_2_ >> 0xf,DAT_004f6242));
      }
      if (param_3 != 0) {
        local_14._0_2_ = *(short *)(DAT_005688a4 + local_8 + 0xc4) * 3 + sVar15;
        local_14._2_2_ = *(short *)(DAT_005688a4 + local_8 + 0xc6) * 3 + sVar7;
        convertPoint(&local_14,(int)&local_14 + 2,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
        *(undefined1 *)((short)local_14 * 0xa0 + (int)local_14._2_2_ + 0x5a58 + DAT_005688a4) = 1;
        if ((*(char *)(DAT_005688a4 + 0x4a) != '\0') && (-1 < DAT_004f6242)) {
          xSetPixel((int)(short)local_14 + (int)DAT_0057f8d8 + 0x30,
                    (int)local_14._2_2_ + (int)DAT_0057f8dc + 0xad,
                    CONCAT22(local_14._2_2_ >> 0xf,DAT_004f6242));
        }
        local_14 = CONCAT22(*(short *)(DAT_005688a4 + iVar11 + 0xc6) * 3 + sVar7,
                            *(short *)(DAT_005688a4 + iVar11 + 0xc4) * 3 + sVar15);
        convertPoint(&local_14,(int)&local_14 + 2,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
        iVar11 = (int)local_14._2_2_;
        *(undefined1 *)((short)local_14 * 0xa0 + iVar11 + 0x5a58 + DAT_005688a4) = 1;
        cVar1 = *(char *)(DAT_005688a4 + 0x4a);
        uVar6 = local_14;
        goto joined_r0x0047db78;
      }
    }
    sVar15 = sVar15 + local_4;
    sVar7 = sVar7 + local_2;
    if ((sVar15 == (short)local_c) && (sVar7 == local_c._2_2_)) {
      bVar4 = true;
    }
    sVar13 = xDice(1,4,0);
    sVar9 = (((ushort)(iVar10 + 2) ^ uVar2) - uVar2 & 7 ^ uVar2) - uVar2;
    if ((sVar13 == 2) ||
       (sVar9 = (((ushort)(iVar10 + 6) ^ uVar3) - uVar3 & 7 ^ uVar3) - uVar3, sVar13 == 3)) {
      iVar10 = sVar9 * 4 + DAT_005688a4;
      sVar15 = sVar15 + *(short *)(iVar10 + 0xc4);
      sVar7 = sVar7 + *(short *)(iVar10 + 0xc6);
    }
  } while( true );
}

/* 0047dc30 | tidyRivers | decompiled */
void tidyRivers(void)

{
  char cVar1;
  char cVar2;
  short sVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  short sVar8;
  int iVar9;
  byte bVar10;
  short local_6;
  
  local_6 = 1;
  if (1 < DAT_004fc278 + -1) {
    do {
      sVar8 = 1;
      if (1 < DAT_004fc27a + -1) {
        do {
          iVar4 = DAT_005688a4 + local_6 * 0xa0;
          iVar6 = (int)sVar8;
          iVar7 = iVar4 + iVar6;
          cVar1 = *(char *)(iVar4 + 0x5a58 + iVar6);
          if (((cVar1 == '\0') || (cVar1 == '\x03')) || (cVar1 == '\x04')) {
            bVar10 = *(char *)(iVar7 + 0x5a59) == '\x01';
            if (*(char *)(iVar7 + 0x5a57) == '\x01') {
              bVar10 = bVar10 + 1;
            }
            if (*(char *)(iVar7 + 0x5af8) == '\x01') {
              bVar10 = bVar10 + 1;
            }
            if (*(char *)(iVar7 + 0x59b8) == '\x01') {
              bVar10 = bVar10 + 1;
            }
            if (((2 < bVar10) &&
                (*(undefined1 *)(iVar7 + 0x5a58) = 1, *(char *)(DAT_005688a4 + 0x4a) != '\0')) &&
               (-1 < DAT_004f6242)) {
              xSetPixel((int)DAT_0057f8d8 + (int)local_6 + 0x30,DAT_0057f8dc + iVar6 + 0xad,
                        CONCAT22((short)((uint)DAT_005688a4 >> 0x10),DAT_004f6242));
            }
          }
          sVar8 = sVar8 + 1;
        } while ((int)sVar8 < DAT_004fc27a + -1);
      }
      local_6 = local_6 + 1;
    } while ((int)local_6 < DAT_004fc278 + -1);
  }
  local_6 = 1;
  if (1 < DAT_004fc278 + -1) {
    do {
      sVar8 = 1;
      if (1 < DAT_004fc27a + -1) {
        iVar7 = (int)local_6;
        do {
          iVar9 = (int)sVar8;
          iVar6 = iVar7 * 0xa0 + iVar9;
          iVar4 = DAT_005688a4 + iVar6;
          if (*(char *)(iVar4 + 0x5a58) == '\x01') {
            cVar1 = *(char *)(iVar4 + 0x5af9);
            if ((((cVar1 == '\x01') && (*(char *)(iVar4 + 0x59b7) == '\x01')) &&
                ((cVar2 = *(char *)(iVar4 + 0x5af7), cVar2 == '\x03' ||
                 ((cVar2 == '\x02' || (cVar2 == '\0')))))) &&
               ((cVar2 = *(char *)(iVar4 + 0x59b9), cVar2 == '\x03' ||
                ((cVar2 == '\x02' || (cVar2 == '\0')))))) {
              sVar3 = xDice(1,10,0);
              if (sVar3 < 5) {
                *(undefined1 *)(DAT_005688a4 + 0x5af7 + iVar6) = 1;
                if ((*(char *)(DAT_005688a4 + 0x4a) != '\0') && (-1 < DAT_004f6242)) {
                  uVar5 = CONCAT22((short)((uint)DAT_005688a4 >> 0x10),DAT_004f6242);
                  iVar4 = DAT_0057f8dc + iVar9 + 0xac;
LAB_0047df55:
                  iVar6 = DAT_0057f8d8 + iVar7 + 0x31;
LAB_0047df62:
                  xSetPixel(iVar6,iVar4,uVar5);
                }
              }
              else {
                *(undefined1 *)(DAT_005688a4 + 0x59b9 + iVar6) = 1;
                if ((*(char *)(DAT_005688a4 + 0x4a) != '\0') && (-1 < DAT_004f6242)) {
                  uVar5 = CONCAT22((short)((uint)DAT_005688a4 >> 0x10),DAT_004f6242);
                  iVar4 = DAT_0057f8dc + iVar9 + 0xae;
                  iVar6 = DAT_0057f8d8 + iVar7 + 0x2f;
                  goto LAB_0047df62;
                }
              }
            }
            else if (((*(char *)(iVar4 + 0x59b9) == '\x01') && (*(char *)(iVar4 + 0x5af7) == '\x01')
                     ) && ((((cVar2 = *(char *)(iVar4 + 0x59b7), cVar2 == '\x03' ||
                             (cVar2 == '\x02')) || (cVar2 == '\0')) &&
                           (((cVar1 == '\x03' || (cVar1 == '\x02')) || (cVar1 == '\0')))))) {
              sVar3 = xDice(1,10,0);
              if (sVar3 < 5) {
                *(undefined1 *)(DAT_005688a4 + 0x59b7 + iVar6) = 1;
                if ((*(char *)(DAT_005688a4 + 0x4a) != '\0') && (-1 < DAT_004f6242)) {
                  uVar5 = CONCAT22((short)((uint)DAT_005688a4 >> 0x10),DAT_004f6242);
                  iVar4 = DAT_0057f8dc + iVar9 + 0xac;
                  iVar6 = DAT_0057f8d8 + iVar7 + 0x2f;
                  goto LAB_0047df62;
                }
              }
              else {
                *(undefined1 *)(DAT_005688a4 + 0x5af9 + iVar6) = 1;
                if ((*(char *)(DAT_005688a4 + 0x4a) != '\0') && (-1 < DAT_004f6242)) {
                  uVar5 = CONCAT22((short)((uint)DAT_005688a4 >> 0x10),DAT_004f6242);
                  iVar4 = DAT_0057f8dc + iVar9 + 0xae;
                  goto LAB_0047df55;
                }
              }
            }
          }
          sVar8 = sVar8 + 1;
        } while ((int)sVar8 < DAT_004fc27a + -1);
      }
      local_6 = local_6 + 1;
    } while ((int)local_6 < DAT_004fc278 + -1);
  }
  return;
}

/* 0047dfb0 | createForest | decompiled */
void createForest(void)

{
  short sVar1;
  
  howMuchForest();
  sVar1 = enoughForest();
  while (sVar1 == 0) {
    generateNewForest();
    tidyForest();
    sVar1 = enoughForest();
  }
  return;
}

/* 0047dfe0 | howMuchForest | decompiled */
void howMuchForest(void)

{
  char cVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  
  sVar2 = 0;
  sVar3 = 0;
  if (0 < DAT_004fc278) {
    do {
      sVar4 = 0;
      if (0 < DAT_004fc27a) {
        do {
          cVar1 = *(char *)(sVar4 + DAT_005688a4 + 0x5a58 + sVar3 * 0xa0);
          if (((cVar1 == '\0') || (cVar1 == '\x03')) || (cVar1 == '\x04')) {
            sVar2 = sVar2 + 1;
          }
          sVar4 = sVar4 + 1;
        } while (sVar4 < DAT_004fc27a);
      }
      sVar3 = sVar3 + 1;
    } while (sVar3 < DAT_004fc278);
  }
  *(short *)(DAT_005688a4 + 0x188c) = *(short *)(DAT_005688a4 + 0x42) * (sVar2 / 100);
  *(undefined2 *)(DAT_005688a4 + 0x188a) = 0;
  return;
}

/* 0047e070 | enoughForest | decompiled */
undefined4 enoughForest(void)

{
  return CONCAT22((short)((uint)DAT_005688a4 >> 0x10),
                  (ushort)(*(short *)(DAT_005688a4 + 0x188c) <= *(short *)(DAT_005688a4 + 0x188a)));
}

/* 0047e090 | generateNewForest | decompiled */
void generateNewForest(void)

{
  char cVar1;
  ushort uVar2;
  bool bVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  short extraout_var;
  short sVar11;
  uint unaff_ESI;
  uint uVar12;
  ushort uVar14;
  int iVar13;
  short local_30;
  short local_2a;
  short local_28;
  short local_26;
  short local_24;
  short local_22;
  short local_20;
  short local_1e;
  short local_1c;
  short local_1a;
  int local_18;
  short local_14;
  short asStack_10 [8];
  
  uVar12 = unaff_ESI & 0xffff0000;
  bVar3 = false;
  do {
    sVar4 = xDice(1,DAT_004fc278,0xffffffff);
    sVar5 = xDice(1,DAT_004fc27a,0xffffffff);
    cVar1 = *(char *)(sVar4 * 0xa0 + (int)sVar5 + 0x5a58 + DAT_005688a4);
    if ((cVar1 == '\0') || ((cVar1 == '\x03' && (sVar6 = xDice(1,4,0), sVar6 == 0)))) {
      uVar12 = CONCAT22((short)(uVar12 >> 0x10),1);
      bVar3 = true;
    }
  } while (!bVar3);
  sVar6 = xDice(1,100,0);
  uVar14 = (ushort)(uVar12 >> 0x10);
  if (sVar6 < 0x41) {
    local_30 = 4;
    local_2a = 2;
    iVar13 = (uint)uVar14 << 0x10;
    do {
      sVar6 = xDice(1,8,2);
      sVar7 = (short)iVar13;
      sVar11 = sVar7 + 1;
      iVar13 = CONCAT22((short)((uint)iVar13 >> 0x10),sVar11);
      asStack_10[sVar7] = sVar6;
    } while (sVar11 < 8);
  }
  else {
    local_30 = 6;
    local_2a = 4;
    iVar13 = (uint)uVar14 << 0x10;
    do {
      sVar6 = xDice(1,10,5);
      sVar7 = (short)iVar13;
      sVar11 = sVar7 + 1;
      iVar13 = CONCAT22((short)((uint)iVar13 >> 0x10),sVar11);
      asStack_10[sVar7] = sVar6;
    } while (sVar11 < 8);
  }
  iVar8 = sVar4 * 0xa0 + DAT_005688a4;
  *(undefined1 *)(iVar8 + 0xaa58 + (int)sVar5) = 1;
  if ((*(char *)(DAT_005688a4 + 0x4a) != '\0') && (-1 < DAT_004f6244)) {
    xSetPixel((int)DAT_0057f8d8 + (int)sVar4 + 0x30,(int)DAT_0057f8dc + (int)sVar5 + 0xad,
              CONCAT22((short)((uint)iVar8 >> 0x10),DAT_004f6244));
  }
  local_28 = 0;
  *(short *)(DAT_005688a4 + 0x188a) = *(short *)(DAT_005688a4 + 0x188a) + 1;
  do {
    local_26 = 0;
    local_18 = (int)local_28;
    local_14 = asStack_10[local_18];
    if (0 < local_14) {
      iVar8 = local_18 + 2;
      uVar14 = (ushort)(iVar8 >> 0x1f);
      iVar9 = local_18 + 6;
      uVar2 = (ushort)(iVar9 >> 0x1f);
      local_1c = sVar4;
      local_1a = sVar5;
      do {
        iVar10 = DAT_005688a4 + local_18 * 4;
        local_1c = local_1c + *(short *)(iVar10 + 0xc4);
        local_1a = local_1a + *(short *)(iVar10 + 0xc6);
        convertPoint(&local_1c,&local_1a,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
        iVar10 = local_1c * 0xa0 + (int)local_1a + DAT_005688a4;
        cVar1 = *(char *)(iVar10 + 0x5a58);
        sVar6 = (short)(local_1a >> 0xf);
        if ((cVar1 == '\0') || (cVar1 == '\x03')) {
          *(undefined1 *)(iVar10 + 0xaa58) = 1;
          if ((*(char *)(DAT_005688a4 + 0x4a) != '\0') && (-1 < DAT_004f6244)) {
            xSetPixel((int)local_1c + (int)DAT_0057f8d8 + 0x30,
                      (int)local_1a + (int)DAT_0057f8dc + 0xad,
                      CONCAT22((short)((uint)DAT_005688a4 >> 0x10),DAT_004f6244));
            sVar6 = extraout_var;
          }
          *(short *)(DAT_005688a4 + 0x188a) = *(short *)(DAT_005688a4 + 0x188a) + 1;
        }
        local_26 = local_26 + 1;
        iVar13 = CONCAT22((short)((uint)iVar13 >> 0x10),local_30 - local_26 / 2);
        sVar7 = xDice(1,iVar13,CONCAT22(sVar6,local_2a -
                                              (short)((int)((int)local_26 +
                                                           ((int)local_26 >> 0x1f & 3U)) >> 2)));
        sVar6 = xDice(1,iVar13,local_26 / -3 + local_2a);
        local_22 = local_1c;
        local_24 = local_1a;
        if (0 < sVar7) {
          iVar13 = (short)((((ushort)iVar8 ^ uVar14) - uVar14 & 7 ^ uVar14) - uVar14) * 4;
          do {
            local_22 = local_22 + *(short *)(DAT_005688a4 + iVar13 + 0xc4);
            local_24 = local_24 + *(short *)(DAT_005688a4 + iVar13 + 0xc6);
            convertPoint(&local_22,&local_24,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
            iVar10 = local_22 * 0xa0 + (int)local_24 + DAT_005688a4;
            cVar1 = *(char *)(iVar10 + 0x5a58);
            if ((cVar1 == '\0') || (cVar1 == '\x03')) {
              *(undefined1 *)(iVar10 + 0xaa58) = 1;
              if ((*(char *)(DAT_005688a4 + 0x4a) != '\0') && (-1 < DAT_004f6244)) {
                xSetPixel((int)local_22 + (int)DAT_0057f8d8 + 0x30,
                          (int)local_24 + (int)DAT_0057f8dc + 0xad,
                          CONCAT22((short)((uint)DAT_005688a4 >> 0x10),DAT_004f6244));
              }
              *(short *)(DAT_005688a4 + 0x188a) = *(short *)(DAT_005688a4 + 0x188a) + 1;
            }
            sVar7 = sVar7 + -1;
          } while (sVar7 != 0);
        }
        local_1e = local_1c;
        local_20 = local_1a;
        if (0 < sVar6) {
          iVar13 = (short)((((ushort)iVar9 ^ uVar2) - uVar2 & 7 ^ uVar2) - uVar2) * 4;
          do {
            local_1e = local_1e + *(short *)(DAT_005688a4 + iVar13 + 0xc4);
            local_20 = local_20 + *(short *)(DAT_005688a4 + iVar13 + 0xc6);
            convertPoint(&local_1e,&local_20,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
            iVar10 = local_1e * 0xa0 + (int)local_20 + DAT_005688a4;
            cVar1 = *(char *)(iVar10 + 0x5a58);
            if ((cVar1 == '\0') || (cVar1 == '\x03')) {
              *(undefined1 *)(iVar10 + 0xaa58) = 1;
              if ((*(char *)(DAT_005688a4 + 0x4a) != '\0') && (-1 < DAT_004f6244)) {
                xSetPixel((int)local_1e + (int)DAT_0057f8d8 + 0x30,
                          (int)local_20 + (int)DAT_0057f8dc + 0xad,
                          CONCAT22((short)((uint)DAT_005688a4 >> 0x10),DAT_004f6244));
              }
              *(short *)(DAT_005688a4 + 0x188a) = *(short *)(DAT_005688a4 + 0x188a) + 1;
            }
            sVar6 = sVar6 + -1;
          } while (sVar6 != 0);
        }
        local_14 = local_14 + -1;
      } while (local_14 != 0);
    }
    local_28 = local_28 + 1;
  } while (local_28 < 8);
  return;
}

/* 0047e570 | tidyForest | decompiled */
void tidyForest(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  short sVar6;
  short sVar7;
  int iVar8;
  byte bVar9;
  short local_8;
  short local_6;
  
  local_6 = 1;
  if (1 < DAT_004fc278 + -1) {
    do {
      sVar6 = 1;
      if (1 < DAT_004fc27a + -1) {
        do {
          iVar4 = DAT_005688a4 + local_6 * 0xa0 + (int)sVar6;
          if ((*(char *)(iVar4 + 0x5a58) == '\0') || (*(char *)(iVar4 + 0x5a58) == '\x03')) {
            bVar9 = *(char *)(iVar4 + 0xaa59) != '\0';
            if (*(char *)(iVar4 + 0xaa57) != '\0') {
              bVar9 = bVar9 + 1;
            }
            if (*(char *)(iVar4 + 0xaaf8) != '\0') {
              bVar9 = bVar9 + 1;
            }
            if (*(char *)(iVar4 + 0xa9b8) != '\0') {
              bVar9 = bVar9 + 1;
            }
            if (2 < bVar9) {
              *(undefined1 *)(iVar4 + 0xaa58) = 1;
              if ((*(char *)(DAT_005688a4 + 0x4a) != '\0') && (-1 < DAT_004f6244)) {
                xSetPixel((int)DAT_0057f8d8 + (int)local_6 + 0x30,
                          (int)DAT_0057f8dc + (int)sVar6 + 0xad,
                          CONCAT22((short)((uint)DAT_005688a4 >> 0x10),DAT_004f6244));
              }
              *(short *)(DAT_005688a4 + 0x188a) = *(short *)(DAT_005688a4 + 0x188a) + 1;
            }
          }
          sVar6 = sVar6 + 1;
        } while ((int)sVar6 < DAT_004fc27a + -1);
      }
      local_6 = local_6 + 1;
    } while ((int)local_6 < DAT_004fc278 + -1);
  }
  local_6 = 1;
  if (1 < DAT_004fc278 + -1) {
    do {
      local_8 = 1;
      if (1 < DAT_004fc27a + -1) {
        iVar4 = (int)local_6;
        do {
          iVar8 = (int)local_8;
          iVar5 = iVar4 * 0xa0 + iVar8;
          iVar3 = DAT_005688a4 + iVar5;
          if (*(char *)(iVar3 + 0xaa58) != '\0') {
            if ((((*(char *)(iVar3 + 0xaaf9) == '\0') || (*(char *)(iVar3 + 0xa9b7) == '\0')) ||
                ((cVar1 = *(char *)(iVar3 + 0x5af7), cVar1 != '\x03' &&
                 ((cVar1 != '\x01' && (cVar1 != '\0')))))) ||
               ((cVar1 = *(char *)(iVar3 + 0x59b9), cVar1 != '\x03' &&
                ((cVar1 != '\x01' && (cVar1 != '\0')))))) {
              if (((*(char *)(iVar3 + 0xa9b9) != '\0') && (*(char *)(iVar3 + 0xaaf7) != '\0')) &&
                 ((((cVar1 = *(char *)(iVar3 + 0x59b7), cVar1 == '\x03' || (cVar1 == '\x01')) ||
                   (cVar1 == '\0')) &&
                  (((cVar1 = *(char *)(iVar3 + 0x5af9), cVar1 == '\x03' || (cVar1 == '\x01')) ||
                   (cVar1 == '\0')))))) {
                sVar6 = xDice(1,10,0);
                if (sVar6 < 5) {
                  *(undefined1 *)(DAT_005688a4 + 0xa9b7 + iVar5) = 1;
                  if ((*(char *)(DAT_005688a4 + 0x4a) != '\0') && (-1 < DAT_004f6244)) {
                    uVar2 = CONCAT22((short)((uint)DAT_005688a4 >> 0x10),DAT_004f6244);
                    iVar3 = DAT_0057f8dc + iVar8 + 0xac;
                    iVar5 = DAT_0057f8d8 + iVar4 + 0x2f;
                    goto LAB_0047e8a3;
                  }
                }
                else {
                  *(undefined1 *)(DAT_005688a4 + 0xaaf9 + iVar5) = 1;
                  if ((*(char *)(DAT_005688a4 + 0x4a) != '\0') && (-1 < DAT_004f6244)) {
                    uVar2 = CONCAT22((short)((uint)DAT_005688a4 >> 0x10),DAT_004f6244);
                    iVar3 = DAT_0057f8dc + iVar8 + 0xae;
                    goto LAB_0047e896;
                  }
                }
              }
            }
            else {
              sVar6 = xDice(1,10,0);
              if (sVar6 < 5) {
                *(undefined1 *)(DAT_005688a4 + 0xaaf7 + iVar5) = 1;
                if ((*(char *)(DAT_005688a4 + 0x4a) != '\0') && (-1 < DAT_004f6244)) {
                  uVar2 = CONCAT22((short)((uint)DAT_005688a4 >> 0x10),DAT_004f6244);
                  iVar3 = DAT_0057f8dc + iVar8 + 0xac;
LAB_0047e896:
                  iVar5 = DAT_0057f8d8 + iVar4 + 0x31;
LAB_0047e8a3:
                  xSetPixel(iVar5,iVar3,uVar2);
                }
              }
              else {
                *(undefined1 *)(DAT_005688a4 + 0xa9b9 + iVar5) = 1;
                if ((*(char *)(DAT_005688a4 + 0x4a) != '\0') && (-1 < DAT_004f6244)) {
                  uVar2 = CONCAT22((short)((uint)DAT_005688a4 >> 0x10),DAT_004f6244);
                  iVar3 = DAT_0057f8dc + iVar8 + 0xae;
                  iVar5 = DAT_0057f8d8 + iVar4 + 0x2f;
                  goto LAB_0047e8a3;
                }
              }
            }
          }
          local_8 = local_8 + 1;
        } while ((int)local_8 < DAT_004fc27a + -1);
      }
      local_6 = local_6 + 1;
    } while ((int)local_6 < DAT_004fc278 + -1);
  }
  sVar6 = 1;
  if (1 < DAT_004fc278 + -1) {
    do {
      sVar7 = 1;
      if (1 < DAT_004fc27a + -1) {
        do {
          iVar4 = sVar7 + DAT_005688a4 + sVar6 * 0xa0;
          if ((*(char *)(iVar4 + 0xaa58) != '\0') && (*(char *)(iVar4 + 0x5a58) == '\x01')) {
            *(undefined1 *)(iVar4 + 0xaa58) = 0;
          }
          sVar7 = sVar7 + 1;
        } while ((int)sVar7 < DAT_004fc27a + -1);
      }
      sVar6 = sVar6 + 1;
    } while ((int)sVar6 < DAT_004fc278 + -1);
  }
  return;
}

/* 0047e960 | createMarsh | decompiled */
void createMarsh(void)

{
  short sVar1;
  
  sVar1 = xDice(1,3,0);
  if (0 < sVar1) {
    do {
      newMarsh();
      sVar1 = sVar1 + -1;
    } while (sVar1 != 0);
  }
  return;
}

/* 0047e990 | newMarsh | decompiled */
void newMarsh(void)

{
  bool bVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  short sVar5;
  undefined4 unaff_EBP;
  int iVar6;
  undefined4 uVar7;
  undefined4 unaff_ESI;
  int iVar8;
  undefined4 uVar9;
  undefined2 local_4;
  short local_2;
  
  bVar1 = false;
  iVar8 = CONCAT22((short)((uint)unaff_ESI >> 0x10),local_4);
  iVar6 = CONCAT22((short)((uint)unaff_EBP >> 0x10),local_4);
  local_2 = 0;
  sVar5 = 0;
  do {
    if ((20000 < sVar5) && (0 < local_2)) break;
    if (20000 < sVar5) {
      return;
    }
    sVar2 = xDice(1,DAT_004fc278 + -8,4);
    iVar8 = CONCAT22((short)((uint)iVar8 >> 0x10),sVar2);
    sVar3 = xDice(1,DAT_004fc27a + -8,4);
    iVar6 = CONCAT22((short)((uint)iVar6 >> 0x10),sVar3);
    if (*(char *)(sVar2 * 0xa0 + (int)sVar3 + 0x5a58 + DAT_005688a4) == '\0') {
      if (local_2 < 4) {
        sVar2 = typeAdjoins(iVar8,iVar6,1);
        if (sVar2 != 0) {
          bVar1 = true;
        }
        sVar2 = typeAdjoins(iVar8 + 1,iVar6,1);
        if (sVar2 != 0) {
          bVar1 = true;
        }
        sVar2 = typeAdjoins(iVar8,iVar6 + 1,1);
        if (sVar2 != 0) {
          bVar1 = true;
        }
        sVar2 = typeAdjoins(iVar8 + 1,iVar6 + 1,1);
        if (sVar2 != 0) {
          bVar1 = true;
        }
        local_2 = local_2 + 1;
      }
      else {
        bVar1 = true;
      }
    }
    sVar5 = sVar5 + 1;
  } while (!bVar1);
  sVar2 = (short)iVar8;
  iVar4 = sVar2 * 0xa0 + DAT_005688a4;
  sVar5 = (short)iVar6;
  *(undefined1 *)(iVar4 + 0x5a58 + (int)sVar5) = 5;
  if ((*(char *)(DAT_005688a4 + 0x4a) != '\0') && (-1 < DAT_004f624a)) {
    xSetPixel((int)DAT_0057f8d8 + (int)sVar2 + 0x30,(int)DAT_0057f8dc + (int)sVar5 + 0xad,
              CONCAT22((short)((uint)iVar4 >> 0x10),DAT_004f624a));
  }
  uVar7 = CONCAT22((short)((uint)iVar6 >> 0x10),sVar5 + -1);
  growMarsh(iVar8,iVar6);
  uVar9 = CONCAT22((short)((uint)iVar8 >> 0x10),sVar2 + -1);
  growMarsh(iVar8 + 1,iVar6 + 1);
  growMarsh(uVar9,uVar7);
  growMarsh(uVar9,iVar6 + 1);
  growMarsh(iVar8 + 1,uVar7);
  return;
}

/* 0047eb60 | growMarsh | decompiled */
void growMarsh(short param_1,short param_2)

{
  char *pcVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short local_4;
  short local_2;
  
  sVar2 = xDice(1,5,3);
  if (0 < sVar2) {
    do {
      sVar3 = xDice(1,8,0xffffffff);
      sVar3 = *(short *)(DAT_005688a4 + 0xc4 + sVar3 * 4);
      sVar4 = xDice(1,3,0);
      local_2 = sVar3 * sVar4 + param_1;
      sVar3 = xDice(1,8,0xffffffff);
      sVar3 = *(short *)(DAT_005688a4 + 0xc6 + sVar3 * 4);
      sVar4 = xDice(1,3,0);
      local_4 = sVar3 * sVar4 + param_2;
      convertPoint(&local_2,&local_4,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
      pcVar1 = (char *)(local_2 * 0xa0 + (int)local_4 + 0x5a58 + DAT_005688a4);
      if (((*pcVar1 == '\0') && (*pcVar1 = '\x05', *(char *)(DAT_005688a4 + 0x4a) != '\0')) &&
         (-1 < DAT_004f624a)) {
        xSetPixel((int)local_2 + (int)DAT_0057f8d8 + 0x30,(int)local_4 + (int)DAT_0057f8dc + 0xad,
                  CONCAT22((short)((uint)DAT_005688a4 >> 0x10),DAT_004f624a));
      }
      sVar2 = sVar2 + -1;
    } while (sVar2 != 0);
  }
  return;
}

/* 0047eca0 | openEmlmsg | decompiled */
void openEmlmsg(short param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uVar3;
  char local_214 [80];
  char local_1c4 [80];
  char local_174 [356];
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_0047eef2;
  *unaff_FS_OFFSET = &local_10;
  xcTextFile_ctor(0,1,0,0x50);
  local_8 = 0;
  sprintf(local_174,s_EMail____s_s_004f6278,param_2,&DAT_004f6288);
  sprintf(local_1c4,s_EMail____s_s_004f6278,param_2,&DAT_004f6270);
  sprintf(local_214,s_EMail__s_s_004f6264,param_2,&DAT_004f6270);
  iVar1 = xcFile_xOpen_char_Ptr_short_long(local_214,2,0);
  if (iVar1 != 0) {
    uVar3 = 0xffffffff;
    uVar2 = xcText_xGet(0xce,0);
    xcTextFile_xWriteLineNL(uVar2,uVar3);
    xcTextFile_xWriteNL();
    uVar3 = 0xffffffff;
    uVar2 = xcText_xGet(0xce,1);
    xcTextFile_xWriteLineNL(uVar2,uVar3);
    uVar3 = 0xffffffff;
    uVar2 = xcText_xGet(0xce,2);
    xcTextFile_xWriteLineNL(uVar2,uVar3);
    xcTextFile_xWriteNL();
    xcTextFile_xWriteLineNL(&DAT_00558bf7 + param_1 * 0x20,0xffffffff);
    xcTextFile_xWriteLineNL(&DAT_00558cf7 + param_1 * 0x40,0xffffffff);
    xcTextFile_xWriteNL();
    uVar3 = 0xffffffff;
    uVar2 = xcText_xGet(0xce,3);
    xcTextFile_xWriteLineNL(uVar2,uVar3);
    xcTextFile_xWriteNL();
    xcTextFile_xWriteLineNL(local_174,0xffffffff);
    xcFile_xClose();
  }
  xcDisplay_xOpenDialog
            (0x4b,emlmsgEvent,emlmsgLegal,emlmsgCursor,emlmsgPrePost,0,0xffffffff,0xffffffff,
             0xffffffff,0);
  xSetStrv(5,&DAT_00558bf7 + param_1 * 0x20);
  xSetStrv(6,&DAT_00558cf7 + param_1 * 0x40);
  xSetStrv(8,local_174);
  xSetStrv(10,local_1c4);
  draw_emlmsg(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  local_8 = 0xffffffff;
  compiler_unwind_openEmlmsg_xcTextFile_dtor_state0();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 0047eefc | compiler_unwind_openEmlmsg_xcTextFile_dtor_state0 | decompiled */
void compiler_unwind_openEmlmsg_xcTextFile_dtor_state0(void)

{
  xcTextFile_dtor();
  return;
}

/* 0047ef10 | emlmsgEvent | decompiled */
uint emlmsgEvent(short *param_1)

{
  uint uVar1;
  undefined1 local_60 [32];
  undefined1 local_40 [64];
  
  uVar1 = (int)*param_1 - 3;
  switch(*param_1) {
  case 3:
    if (*(int *)(param_1 + 2) == 2) {
      xcDisplay_xCloseDialog();
      uVar1 = openStartup();
      return uVar1 & 0xffff0000;
    }
    break;
  case 5:
    if (*(int *)(param_1 + 2) == 0x13) {
      uVar1 = xScreenCapture();
      return uVar1 & 0xffff0000;
    }
    break;
  case 0xe:
    xcDisplay_xGetViewObj(*(undefined4 *)(param_1 + 2));
    xcButton_xGetHelp(local_60,local_40);
    uVar1 = openHelp(local_60,local_40,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8));
  }
  return uVar1 & 0xffff0000;
}

/* 0047efe0 | emlmsgLegal | decompiled */
void emlmsgLegal(void)

{
  xSetButton(2,0);
  xcDisplay_xRefresh();
  return;
}

/* 0047f000 | emlmsgCursor | decompiled */
void emlmsgCursor(undefined4 param_1,undefined4 param_2)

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

/* 0047f110 | emlmsgPrePost | decompiled */
void emlmsgPrePost(short param_1)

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

/* 0047f150 | draw_emlmsg | decompiled */
void draw_emlmsg(void)

{
  return;
}

/* 0047f160 | makeEmailFilename | decompiled */
void makeEmailFilename(short param_1,short param_2,char *param_3)

{
  sprintf(param_3,s__s_P_d_T_d_004f6290,&DAT_00558bee,param_1 + 1,(int)param_2);
  return;
}

/* 0047f190 | openEOG | decompiled */
void openEOG(void)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  short sVar4;
  ushort uVar5;
  int iVar6;
  undefined4 uVar7;
  short sVar8;
  short sVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  short local_2;
  
  sVar8 = 0;
  local_2 = 0;
  sVar9 = 0;
  DAT_005688b8 = 0;
  DAT_005688c0 = '\x01';
  DAT_00534804._2_1_ = DAT_00534804._2_1_ | 6;
  DAT_005688bc = '\0';
  sVar4 = xCommPlayerNumber();
  if (1 < sVar4) {
    sVar4 = 0;
    bVar2 = false;
    bVar3 = false;
    do {
      iVar6 = (int)sVar4;
      iVar10 = iVar6 * 0x1f8;
      if ((&DAT_0052efa9)[iVar10] != '\0') {
        if (((&DAT_0052f08a)[iVar6 * 0xfc] == -1) &&
           (uVar5 = xCommMyNumber(), uVar5 == (byte)(&DAT_0052efab)[iVar10])) {
          bVar2 = true;
        }
        if ((((&DAT_0052efa9)[iVar10] != '\0') && ((&DAT_0052f08a)[iVar6 * 0xfc] == -1)) &&
           (uVar5 = xCommMyNumber(), uVar5 != (byte)(&DAT_0052efab)[iVar10])) {
          bVar3 = true;
        }
      }
      sVar4 = sVar4 + 1;
    } while (sVar4 < 8);
    if ((!bVar2) && (bVar3)) {
      return;
    }
  }
  sVar4 = 0;
  do {
    iVar10 = (int)sVar4;
    iVar6 = iVar10 * 0x1f8;
    cVar1 = (&DAT_0052efa8)[iVar6];
    if (cVar1 == '\0') {
LAB_0047f2a9:
      if ((cVar1 != '\0') && ((&DAT_0052f08a)[iVar10 * 0xfc] == -1)) {
        local_2 = local_2 + 1;
      }
    }
    else {
      if ((&DAT_0052efa9)[iVar6] != '\0') {
        sVar8 = sVar8 + 1;
      }
      if (cVar1 != '\0') {
        if (((&DAT_0052efa9)[iVar6] != '\0') && ((&DAT_0052f08a)[iVar10 * 0xfc] == -1)) {
          sVar9 = sVar9 + 1;
        }
        goto LAB_0047f2a9;
      }
    }
    sVar4 = sVar4 + 1;
  } while (sVar4 < 8);
  if (1 < sVar8) {
    DAT_005688b8 = 1;
  }
  if ((sVar9 < 1) && (0 < local_2)) {
    DAT_005688c0 = '\0';
  }
  sVar4 = cTurn_GameElapsed();
  if (sVar4 != 0) {
    DAT_005688bc = '\x01';
  }
  if ((((&DAT_0052f08a)[DAT_00530160 * 0xfc] != -1) && (0 < sVar9)) && (DAT_005688bc == '\0')) {
    return;
  }
  DAT_00558bd5 = 0;
  DAT_00558bd6 = 1;
  stopMusic();
  if (((DAT_005688c0 == '\0') || (DAT_005688bc != '\0')) || (sVar9 < 1)) {
    if (DAT_005688c0 == '\0') {
LAB_0047f365:
      if (DAT_005688bc != '\0') goto LAB_0047f373;
    }
    else if ((DAT_005688bc != '\0') || (0 < sVar9)) {
      if (DAT_005688c0 != '\0') goto LAB_0047f373;
      goto LAB_0047f365;
    }
    uVar14 = 0x11;
  }
  else {
    uVar14 = 0x10;
  }
  openTalkingHead(uVar14);
LAB_0047f373:
  playMusic(4,0xffffffff,0);
  xcDisplay_xOpenDialog
            (0x2b,eogEvent,eogLegal,eogCursor,eogPrePost,eogDraw,0xffffffff,0xffffffff,0xffffffff,0)
  ;
  draw_eog(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  if (((DAT_00534804._3_1_ & 1) != 0) && (DAT_005688bc != '\0')) {
    uVar15 = 0;
    uVar13 = 0;
    uVar12 = 0;
    uVar11 = 0;
    uVar14 = xcText_xGet(0xd7,0);
    uVar7 = xcText_xGet(0xd6,0);
    openMessage(uVar7,uVar14,uVar11,uVar12,uVar13,uVar15);
  }
  return;
}

/* 0047f420 | eogEvent | decompiled */
uint eogEvent(short *param_1)

{
  uint uVar1;
  undefined1 local_60 [32];
  undefined1 local_40 [64];
  
  uVar1 = (int)*param_1 - 3;
  switch(*param_1) {
  case 3:
    if (*(int *)(param_1 + 2) == 3) {
      xcDisplay_xCloseDialog();
      uVar1 = xCommPlayerNumber();
      if (1 < (short)uVar1) {
        ccTurnSyncDone();
        uVar1 = ccNewGame();
        return uVar1 & 0xffff0000;
      }
      if (DAT_005688bc != '\0') {
        uVar1 = ccNewGame();
        return uVar1 & 0xffff0000;
      }
      if (DAT_005688c0 == '\0') {
        if (DAT_0055a344 == '\0') {
          cTurn_SetLock(1);
          uVar1 = doNewGame();
          return uVar1 & 0xffff0000;
        }
        if (DAT_0055a344 != '\0') {
          uVar1 = openCampn(6);
          return uVar1 & 0xffff0000;
        }
      }
      if (DAT_005688c0 != '\0') {
        if (DAT_0055a344 == '\0') {
          uVar1 = cTurn_SetLock(1);
          return uVar1 & 0xffff0000;
        }
        if ((DAT_005688c0 != '\0') && (DAT_0055a344 != '\0')) {
          uVar1 = openCampn(5);
          return uVar1 & 0xffff0000;
        }
      }
    }
    break;
  case 5:
    if (*(int *)(param_1 + 2) == 0x13) {
      uVar1 = xScreenCapture();
      return uVar1 & 0xffff0000;
    }
    break;
  case 0xe:
    xcDisplay_xGetViewObj(*(undefined4 *)(param_1 + 2));
    xcButton_xGetHelp(local_60,local_40);
    uVar1 = openHelp(local_60,local_40,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8));
  }
  return uVar1 & 0xffff0000;
}

/* 0047f5c0 | eogLegal | decompiled */
void eogLegal(void)

{
  bool bVar1;
  bool bVar2;
  ushort uVar3;
  int iVar4;
  short sVar5;
  undefined4 uVar6;
  
  bVar1 = false;
  sVar5 = 0;
  bVar2 = false;
  do {
    iVar4 = (int)sVar5;
    if ((&DAT_0052efa9)[iVar4 * 0x1f8] != '\0') {
      if (((&DAT_0052f08a)[iVar4 * 0xfc] == -1) && ((&DAT_0052efab)[iVar4 * 0x1f8] == '\0')) {
        bVar1 = true;
      }
      if (((&DAT_0052efa9)[iVar4 * 0x1f8] != '\0') && ((&DAT_0052f08a)[iVar4 * 0xfc] == -1)) {
        uVar3 = xCommMyNumber();
        if (uVar3 == (byte)(&DAT_0052efab)[iVar4 * 0x1f8]) {
          bVar2 = true;
        }
      }
    }
    sVar5 = sVar5 + 1;
  } while (sVar5 < 8);
  sVar5 = xCommMyNumber();
  if ((sVar5 == 0) || ((!bVar1 && (bVar2)))) {
    uVar6 = 0;
  }
  else {
    uVar6 = 2;
  }
  xSetButton(3,uVar6);
  xcDisplay_xRefresh();
  return;
}

/* 0047f670 | eogCursor | decompiled */
void eogCursor(undefined4 param_1,undefined4 param_2)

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

/* 0047f780 | eogPrePost | decompiled */
void eogPrePost(short param_1)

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

/* 0047f7c0 | eogDraw | decompiled */
void eogDraw(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 == 4) {
    if (DAT_005688bc != '\0') {
      drawSideList(param_2,param_3);
      return;
    }
    if (DAT_005688c0 != '\0') {
      drawFrame200_ImageId(0xc5,(short)param_2 + 0x15,(short)param_3 + 3);
      return;
    }
    drawFrame200_ImageId(0xc6,(short)param_2 + 0x15,(short)param_3 + 3);
  }
  return;
}

/* 0047f830 | draw_eog | decompiled */
void draw_eog(void)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (DAT_005688bc == '\0') {
    if (DAT_005688c0 == '\0') {
      uVar2 = xcText_xGet(0xd4,0);
      xSetStrv(1,uVar2);
      uVar2 = xcText_xGet(0xd4,1);
      xSetStrv(2,uVar2);
      return;
    }
    uVar2 = xcText_xGet(0xd3,0);
    xSetStrv(1,uVar2);
    if (DAT_005688b8 != '\0') {
      uVar2 = xcText_xGet(0xd3,1);
      xSetStrv(2,uVar2);
      return;
    }
    uVar2 = xcText_xGet(0xd3,2);
    xSetStrv(2,uVar2);
    return;
  }
  uVar2 = xcText_xGet(0xd5,0);
  xSetStrv(1,uVar2);
  if (DAT_005592c6 == 1) {
    iVar3 = DAT_005592c8 * 10;
    uVar2 = xcText_xGet(0xd5,1);
    xSetStrvf(2,uVar2,iVar3);
    return;
  }
  sVar1 = cTurn_GetCurrentTurn();
  if (sVar1 == 2) {
    sVar1 = cTurn_GetCurrentTurn();
    iVar3 = sVar1 + -1;
    uVar2 = xcText_xGet(0xd5,2);
    xSetStrvf(2,uVar2,iVar3);
    return;
  }
  sVar1 = cTurn_GetCurrentTurn();
  iVar3 = sVar1 + -1;
  uVar2 = xcText_xGet(0xd5,3);
  xSetStrvf(2,uVar2,iVar3);
  return;
}

/* 0047f990 | drawSideList | decompiled */
void drawSideList(short param_1,short param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  char *pcVar5;
  undefined2 extraout_var;
  undefined1 *puVar6;
  uint uVar7;
  uint uVar8;
  short sVar9;
  short sVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  short sVar14;
  int iVar15;
  undefined4 *unaff_FS_OFFSET;
  int aiStackY_20084 [16393];
  short asStackY_10060 [7];
  short asStackY_10052 [8];
  short asStackY_10042 [13];
  short asStackY_10028 [32396];
  undefined4 uVar16;
  undefined4 uVar17;
  char local_1d0 [256];
  char local_d0 [76];
  int local_84 [9];
  short asStack_60 [7];
  short asStack_52 [8];
  short asStack_42 [9];
  int local_30;
  int local_2c;
  short asStack_28 [8];
  undefined4 local_18;
  short local_14;
  short local_12;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004801b1;
  *unaff_FS_OFFSET = &local_10;
  sVar14 = 0;
  recalcNumCities();
  recalcWinning();
  local_12 = 0;
  do {
    if (((&DAT_0052efa9)[sVar14 * 0x1f8] != '\0') && ((&DAT_0052efa8)[sVar14 * 0x1f8] != '\0')) {
      iVar2 = (int)local_12;
      local_12 = local_12 + 1;
      asStack_28[iVar2] = sVar14;
    }
    sVar14 = sVar14 + 1;
  } while (sVar14 < 8);
  local_18 = (int)DAT_005592ca;
  switch((int)DAT_005592ca) {
  case 0:
  case 2:
    sVar14 = 1;
    sVar9 = sVar14;
    if (1 < local_12) {
joined_r0x0047fa23:
      do {
        if (0 < sVar14) {
          sVar10 = asStack_28[sVar14];
          if ((short)(&DAT_0055c840)[asStack_28[sVar14 + -1]] < (short)(&DAT_0055c840)[sVar10]) {
            asStack_28[sVar14] = asStack_28[sVar14 + -1];
            asStack_28[sVar14 + -1] = sVar10;
            sVar14 = sVar14 + -1;
            goto joined_r0x0047fa23;
          }
        }
        sVar14 = sVar9 + 1;
        sVar9 = sVar14;
      } while (sVar14 < local_12);
    }
    break;
  case 1:
    sVar14 = 1;
    sVar9 = sVar14;
    if (1 < local_12) {
joined_r0x0047fa85:
      do {
        if (0 < sVar14) {
          sVar10 = asStack_28[sVar14];
          if ((short)(&DAT_0052ef98)[asStack_28[sVar14 + -1]] < (short)(&DAT_0052ef98)[sVar10]) {
            asStack_28[sVar14] = asStack_28[sVar14 + -1];
            asStack_28[sVar14 + -1] = sVar10;
            sVar14 = sVar14 + -1;
            goto joined_r0x0047fa85;
          }
        }
        sVar14 = sVar9 + 1;
        sVar9 = sVar14;
      } while (sVar14 < local_12);
    }
    break;
  case 3:
    local_14 = 1;
    sVar14 = local_14;
    if (1 < local_12) {
joined_r0x0047fae4:
      do {
        if (0 < sVar14) {
          sVar9 = asStack_28[sVar14];
          if ((int)(&DAT_0052f08c)[asStack_28[sVar14 + -1] * 0x7e] <
              (int)(&DAT_0052f08c)[sVar9 * 0x7e]) {
            asStack_28[sVar14] = asStack_28[sVar14 + -1];
            asStack_28[sVar14 + -1] = sVar9;
            sVar14 = sVar14 + -1;
            goto joined_r0x0047fae4;
          }
        }
        local_14 = local_14 + 1;
        sVar14 = local_14;
      } while (local_14 < local_12);
    }
  }
  sVar14 = 0;
  if (0 < local_12) {
    do {
      sVar10 = sVar14 + 1;
      iVar2 = (int)asStack_28[sVar14];
      asStack_60[sVar14] = sVar10;
      sVar9 = (&DAT_0052ef98)[iVar2];
      asStack_42[sVar14 + 1] = (&DAT_0055c840)[iVar2];
      asStack_52[sVar14 + 1] = sVar9;
      sVar9 = local_12;
      local_84[sVar14 + 1] = (&DAT_0052f08c)[iVar2 * 0x7e];
      sVar14 = sVar10;
    } while (sVar10 < sVar9);
  }
  sVar14 = 1;
  if (1 < local_12) {
    do {
      switch(local_18) {
      case 0:
      case 2:
        if (asStack_42[sVar14] == asStack_42[sVar14 + 1]) {
          asStack_60[sVar14] = -1;
        }
        break;
      case 1:
        if (asStack_52[sVar14] == asStack_52[sVar14 + 1]) {
          asStack_60[sVar14] = -1;
        }
        break;
      case 3:
        if (local_84[sVar14] == local_84[sVar14 + 1]) {
          asStack_60[sVar14] = -1;
        }
      }
      sVar14 = sVar14 + 1;
    } while (sVar14 < local_12);
  }
  xSetFont(1,0xf,10,0,1);
  iVar2 = (int)(short)(param_2 + 5);
  local_30 = (int)(short)(param_1 + 0x1e);
  uVar3 = xcText_xGet(0xd8,0);
  xStringL(local_30,iVar2,uVar3);
  local_2c = (int)(short)(param_1 + 0x8c);
  uVar3 = xcText_xGet(0xd8,1);
  xStringC(local_2c,iVar2,uVar3);
  uVar3 = xcText_xGet(0xd8,2);
  xStringC((int)(short)(param_1 + 0xb9),iVar2,uVar3);
  local_84[0] = (int)(short)(param_1 + 0xe6);
  uVar3 = xcText_xGet(0xd8,3);
  xStringC(local_84[0],iVar2,uVar3);
  local_18 = CONCAT22(param_2 + 0x23,(undefined2)local_18);
  local_14 = 0;
  if (0 < local_12) {
    do {
      iVar2 = (int)local_14;
      sVar14 = asStack_60[iVar2];
      if (0 < sVar14) {
        xSetFont(1,0xf,10,0,1);
        sprintf(local_1d0,&DAT_004f2090,(int)sVar14);
        xStringC((int)(short)(param_1 + 10),(int)local_18._2_2_,local_1d0);
      }
      iVar15 = (int)local_18._2_2_;
      iVar12 = (int)asStack_28[iVar2];
      xDrawImageData(iVar12 + 0x69,local_30,iVar15);
      xSetFont(1,CONCAT22((short)((uint)(iVar12 * 0x3f) >> 0x10),
                          *(undefined2 *)(&DAT_0052f096 + iVar12 * 0x1f8)),
               CONCAT22(extraout_var,*(undefined2 *)(&DAT_0052f098 + iVar12 * 0x1f8)),0,1);
      xStringL((int)(short)(param_1 + 0x32),iVar15,&DAT_0052efac + iVar12 * 0x7e);
      xSetFont(1,0xf,10,0,1);
      sprintf(local_1d0,&DAT_004f2090,(int)asStack_42[iVar2 + 1]);
      xStringC(local_2c,iVar15,local_1d0);
      xSetFont(1,0xf,10,0,1);
      sprintf(local_1d0,&DAT_004f2090,(int)asStack_52[iVar2 + 1]);
      xStringC((int)(short)(param_1 + 0xb9),iVar15,local_1d0);
      xSetFont(1,0xf,10,0,1);
      sprintf(local_1d0,&DAT_004f20ec,local_84[iVar2 + 1]);
      xStringC(local_84[0],iVar15,local_1d0);
      local_14 = local_14 + 1;
      local_18 = CONCAT22(local_18._2_2_ + 0x1e,(undefined2)local_18);
    } while (local_14 < local_12);
  }
  if ((DAT_00534804._3_1_ & 1) != 0) {
    sVar14 = 0;
    xcTextFile_ctor(0,1,0,0x50);
    uVar17 = 0;
    uVar16 = 2;
    local_8 = 0;
    uVar3 = xcText_xGet(0xd7,0);
    iVar2 = xcFile_xOpen_char_Ptr_short_long(uVar3,uVar16,uVar17);
    if (iVar2 != 0) {
      uVar16 = 0xffffffff;
      uVar3 = xcText_xGet(0xd9,0);
      xcTextFile_xWriteLineNL(uVar3,uVar16);
      uVar16 = 0xffffffff;
      uVar3 = xcText_xGet(0xd9,1);
      xcTextFile_xWriteLineNL(uVar3,uVar16);
      uVar16 = 0xffffffff;
      uVar3 = xcText_xGet(0xd9,2);
      xcTextFile_xWriteLineNL(uVar3,uVar16);
      xcTextFile_xWriteLineNL(&DAT_004f20bc,0xffffffff);
      if (0 < local_12) {
        do {
          pcVar4 = &DAT_00558cf7 + asStack_28[sVar14] * 0x40;
          if (*pcVar4 != '\0') {
            puVar6 = &DAT_00558bf7 + asStack_28[sVar14] * 0x20;
            pcVar5 = (char *)xcText_xGet(0xd9,3);
            sprintf(local_1d0,pcVar5,puVar6,pcVar4);
            xcTextFile_xWriteLineNL(local_1d0,0xffffffff);
          }
          sVar14 = sVar14 + 1;
        } while (sVar14 < local_12);
      }
      xcTextFile_xWriteLineNL(&DAT_004f20bc,0xffffffff);
      xcTextFile_xWriteLineNL(&DAT_004f20bc,0xffffffff);
      if (DAT_005592c6 == 1) {
        iVar2 = DAT_005592c8 * 10;
        pcVar4 = (char *)xcText_xGet(0xd5,1);
      }
      else {
        iVar2 = (int)DAT_005592c8;
        if (DAT_005592c8 == 1) {
          uVar3 = 2;
        }
        else {
          uVar3 = 3;
        }
        pcVar4 = (char *)xcText_xGet(0xd5,uVar3);
      }
      sprintf(local_1d0,pcVar4,iVar2);
      xcTextFile_xWriteLineNL(local_1d0,0xffffffff);
      xcTextFile_xWriteLineNL(&DAT_004f20bc,0xffffffff);
      local_14 = 0;
      if (0 < local_12) {
        do {
          iVar12 = (int)local_14;
          iVar2 = (int)asStack_28[iVar12];
          local_18 = iVar2 * 0x1f8;
          if ((&DAT_0052f08a)[iVar2 * 0xfc] == -1) {
            pcVar4 = &DAT_00558bf7 + iVar2 * 0x20;
          }
          else {
            pcVar4 = (char *)xcText_xGet(0xdb,0);
          }
          uVar7 = 0xffffffff;
          do {
            pcVar5 = pcVar4;
            if (uVar7 == 0) break;
            uVar7 = uVar7 - 1;
            pcVar5 = pcVar4 + 1;
            cVar1 = *pcVar4;
            pcVar4 = pcVar5;
          } while (cVar1 != '\0');
          uVar7 = ~uVar7;
          pcVar4 = pcVar5 + -uVar7;
          pcVar5 = local_d0;
          for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
            *(undefined4 *)pcVar5 = *(undefined4 *)pcVar4;
            pcVar4 = pcVar4 + 4;
            pcVar5 = pcVar5 + 4;
          }
          for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
            *pcVar5 = *pcVar4;
            pcVar4 = pcVar4 + 1;
            pcVar5 = pcVar5 + 1;
          }
          iVar2 = local_84[iVar12 + 1];
          if (asStack_60[iVar12] < 1) {
            iVar15 = (int)asStack_52[iVar12 + 1];
            iVar12 = (int)asStack_42[iVar12 + 1];
            pcVar4 = local_d0;
            iVar2 = (int)&DAT_0052efac + local_18;
            pcVar5 = (char *)xcText_xGet(0xda,1);
            sprintf(local_1d0,pcVar5,iVar2,pcVar4,iVar12,iVar15);
          }
          else {
            iVar11 = (int)asStack_52[iVar12 + 1];
            iVar13 = (int)asStack_42[iVar12 + 1];
            iVar15 = (int)asStack_60[iVar12];
            pcVar4 = local_d0;
            iVar12 = (int)&DAT_0052efac + local_18;
            pcVar5 = (char *)xcText_xGet(0xda,0);
            sprintf(local_1d0,pcVar5,iVar15,iVar12,pcVar4,iVar13,iVar11,iVar2);
          }
          xcTextFile_xWriteLineNL(local_1d0,0xffffffff);
          local_14 = local_14 + 1;
        } while (local_14 < local_12);
      }
      xcTextFile_xWriteLineNL(&DAT_004f20bc,0xffffffff);
      xcFile_xClose();
    }
    local_8 = 0xffffffff;
    compiler_unwind_drawSideList_xcTextFile_dtor_state0();
  }
  *unaff_FS_OFFSET = local_10;
  return;
}

