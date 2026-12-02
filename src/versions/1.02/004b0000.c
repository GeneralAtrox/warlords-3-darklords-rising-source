/* Ghidra decompiler listing, Darklords Rising 1.02. Function names and types may be inferred. See functions.tsv. */
/* 004b00e0 | poparmyPrePost | decompiled */
void poparmyPrePost(short param_1)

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

/* 004b0120 | poparmyDraw | decompiled */
void poparmyDraw(void)

{
  return;
}

/* 004b0130 | draw_poparmy | decompiled */
void draw_poparmy(int param_1,short param_2,short param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_14 [5];
  char local_f;
  char local_e;
  char local_d;
  char local_c;
  char local_b;
  char local_a;
  char local_9;
  char local_7;
  char local_6;
  char local_5;
  char local_4;
  
  getPossibleArmyCommands(local_14);
  if (param_1 != 0) {
    uVar1 = xcText_xGet(0x163,0);
    xSetStrv(1,uVar1);
    uVar1 = xcText_xGet(0x163,1);
    xSetStrv(2,uVar1);
    uVar1 = xcText_xGet(0x163,2);
    xSetStrv(3,uVar1);
    uVar1 = xcText_xGet(0x163,3);
    xSetStrv(4,uVar1);
    uVar1 = xcText_xGet(0x163,4);
    xSetStrv(5,uVar1);
    uVar1 = xcText_xGet(0x163,5);
    xSetStrv(6,uVar1);
    uVar1 = xcText_xGet(0x163,6);
    xSetStrv(7,uVar1);
    uVar1 = xcText_xGet(0x163,7);
    xSetStrv(8,uVar1);
    uVar1 = xcText_xGet(0x163,8);
    xSetStrv(9,uVar1);
    uVar1 = xcText_xGet(0x163,9);
    xSetStrv(10,uVar1);
    uVar1 = xcText_xGet(0x163,10);
    xSetStrv(0x15,uVar1);
  }
  iVar2 = xGetButtonAt((int)param_2,(int)param_3,2);
  if (iVar2 == 0xb) {
    uVar1 = 0xf;
  }
  else if (local_6 == '\0') {
    uVar1 = 0x56;
  }
  else {
    uVar1 = 0x5c;
  }
  xSetStrvColor(1,uVar1,0,0);
  if (iVar2 == 0xc) {
    uVar1 = 0xf;
  }
  else if (local_4 == '\0') {
    uVar1 = 0x56;
  }
  else {
    uVar1 = 0x5c;
  }
  xSetStrvColor(2,uVar1,0,0);
  if (iVar2 == 0xd) {
    uVar1 = 0xf;
  }
  else if (local_5 == '\0') {
    uVar1 = 0x56;
  }
  else {
    uVar1 = 0x5c;
  }
  xSetStrvColor(3,uVar1,0,0);
  if (iVar2 == 0xe) {
    uVar1 = 0xf;
  }
  else if (local_7 == '\0') {
    uVar1 = 0x56;
  }
  else {
    uVar1 = 0x5c;
  }
  xSetStrvColor(4,uVar1,0,0);
  if (iVar2 == 0xf) {
    uVar1 = 0xf;
  }
  else if (local_f == '\0') {
    uVar1 = 0x56;
  }
  else {
    uVar1 = 0x5c;
  }
  xSetStrvColor(5,uVar1,0,0);
  if (iVar2 == 0x10) {
    uVar1 = 0xf;
  }
  else if (local_e == '\0') {
    uVar1 = 0x56;
  }
  else {
    uVar1 = 0x5c;
  }
  xSetStrvColor(6,uVar1,0,0);
  if (iVar2 == 0x11) {
    uVar1 = 0xf;
  }
  else if (local_d == '\0') {
    uVar1 = 0x56;
  }
  else {
    uVar1 = 0x5c;
  }
  xSetStrvColor(7,uVar1,0,0);
  if (iVar2 == 0x12) {
    uVar1 = 0xf;
  }
  else if (local_c == '\0') {
    uVar1 = 0x56;
  }
  else {
    uVar1 = 0x5c;
  }
  xSetStrvColor(8,uVar1,0,0);
  if (iVar2 == 0x13) {
    uVar1 = 0xf;
  }
  else if (local_b == '\0') {
    uVar1 = 0x56;
  }
  else {
    uVar1 = 0x5c;
  }
  xSetStrvColor(9,uVar1,0,0);
  if (iVar2 == 0x14) {
    uVar1 = 0xf;
  }
  else if (local_a == '\0') {
    uVar1 = 0x56;
  }
  else {
    uVar1 = 0x5c;
  }
  xSetStrvColor(10,uVar1,0,0);
  if (iVar2 == 0x16) {
    uVar1 = 0xf;
  }
  else if (local_9 == '\0') {
    uVar1 = 0x56;
  }
  else {
    uVar1 = 0x5c;
  }
  xSetStrvColor(0x15,uVar1,0,0);
  xcDisplay_xRefresh();
  return;
}

/* 004b0460 | Poparmy_doAction | decompiled */
void Poparmy_doAction(undefined4 param_1)

{
  short sVar1;
  undefined2 extraout_var;
  int iVar2;
  undefined4 uVar3;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  
  sVar1 = cTurn_GetCurrentPlayer();
  sVar1 = (&DAT_0056ea90)[sVar1 * 0x278];
  switch(param_1) {
  case 0xb:
    xcDisplay_xCloseDialog();
    doMoveAll();
    return;
  case 0xc:
    xcDisplay_xCloseDialog();
    if (sVar1 != 0) {
      iVar2 = sVar1 * 0x1c;
      cMapDisplay_Centre(CONCAT22((short)((uint)iVar2 >> 0x10),
                                  *(undefined2 *)(&DAT_0054fe52 + iVar2)),
                         CONCAT22(extraout_var_01,*(undefined2 *)(&DAT_0054fe54 + sVar1 * 0x1c)),0,0
                        );
      cStratDisplay_Redraw(1,0xffffffff,0xffffffff);
      return;
    }
    break;
  case 0xd:
    xcDisplay_xCloseDialog();
    openFtorder();
    return;
  case 0xe:
    xcDisplay_xCloseDialog();
    doDisband();
    return;
  case 0xf:
    xcDisplay_xCloseDialog();
    ccMovePath(CONCAT22(extraout_var,DAT_00537ce8),0xffffffff,0xffffffff);
    return;
  case 0x10:
    xcDisplay_xCloseDialog();
    doGroup(1,0);
    return;
  case 0x11:
    xcDisplay_xCloseDialog();
    openStack();
    return;
  case 0x12:
    xcDisplay_xCloseDialog();
    if (sVar1 != 0) {
      iVar2 = sVar1 * 0x1c;
      uVar3 = getCityAt(CONCAT22(sVar1 >> 0xf,*(undefined2 *)(&DAT_0054fe52 + iVar2)),
                        CONCAT22((short)((uint)iVar2 >> 0x10),*(undefined2 *)(&DAT_0054fe54 + iVar2)
                                ));
      if (-1 < (short)uVar3) {
        openChkraze(0,uVar3);
        return;
      }
      uVar3 = getSiteAt(CONCAT22(extraout_var_00,*(undefined2 *)(&DAT_0054fe52 + iVar2)),
                        *(undefined2 *)(&DAT_0054fe54 + iVar2));
      if (-1 < (short)uVar3) {
        openChkraze(1,uVar3);
        return;
      }
    }
    break;
  case 0x13:
    xcDisplay_xCloseDialog();
    doGroup(0,1);
    return;
  case 0x14:
    xcDisplay_xCloseDialog();
    openVectmap(0xffffffff,0xffffffff);
    return;
  default:
    xcDisplay_xCloseDialog();
    return;
  case 0x16:
    xcDisplay_xCloseDialog();
    doUndo();
  }
  return;
}

/* 004b0660 | getPossibleArmyCommands | decompiled */
void getPossibleArmyCommands(undefined1 *param_1)

{
  short sVar1;
  short sVar2;
  bool bVar3;
  char cVar4;
  undefined1 uVar5;
  short sVar6;
  short sVar7;
  undefined4 uVar8;
  short sVar9;
  bool bVar10;
  short sStack_e;
  short sStack_c;
  short local_8;
  short local_4;
  short local_2;
  
  sVar6 = cTurn_GetCurrentPlayer();
  sVar1 = (&DAT_0056ea90)[sVar6 * 0x278];
  if (((sVar1 == 0) || (*(short *)(&DAT_0054fe56 + sVar1 * 7) < 0)) ||
     (*(short *)((int)&DAT_0054fe56 + sVar1 * 0x1c + 2) < 0)) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  sVar9 = 0;
  sStack_c = 0;
  bVar10 = false;
  local_8 = 0;
  local_2 = -1;
  local_4 = -1;
  cVar4 = cTurn_GetLock();
  sVar2 = (&DAT_00536c12)[sVar6 * 0xfc];
  if (sVar1 != 0) {
    sStack_c = 1;
    if (0 < DAT_005717c2) {
      do {
        if ((&DAT_00571798)[sVar9] != DAT_00571798) {
          sStack_c = 0;
          break;
        }
        sVar9 = sVar9 + 1;
      } while (sVar9 < DAT_005717c2);
    }
    sVar7 = 1;
    sVar9 = 1;
    if (1 < DAT_005717c2) {
      do {
        if (*(short *)(sVar7 * 2 + 0x571796) == (&DAT_00571798)[sVar7]) {
          sVar9 = 0;
          break;
        }
        sVar7 = sVar7 + 1;
        sVar9 = 1;
      } while (sVar7 < DAT_005717c2);
    }
    sStack_e = *(short *)(&DAT_0054fe52 + sVar1 * 0x1c);
    uVar8 = CONCAT22(sVar6 >> 0xf,*(short *)(&DAT_0054fe54 + sVar1 * 0x1c));
    bVar10 = (*(ushort *)
               (&DAT_00503e5a +
               sStack_e * 10 +
               (*(short *)(&DAT_0054fe54 + sVar1 * 0x1c) * 10 << (DAT_00503e06 & 0x1f))) & 0x700) ==
             0x300;
    local_8 = -(((ushort)bVar10 - (ushort)bVar10) -
               (ushort)((*(ushort *)
                          (&DAT_00503e5a +
                          sStack_e * 10 +
                          (*(short *)(&DAT_0054fe54 + sVar1 * 0x1c) * 10 << (DAT_00503e06 & 0x1f)))
                        & 0x700) == 0x400));
    if (bVar10) {
      local_2 = getCityAt(CONCAT22(sStack_c,sStack_e),uVar8);
    }
    if (local_8 != 0) {
      local_4 = getSiteAt(CONCAT22(sStack_c,sStack_e),uVar8);
    }
  }
  if ((cVar4 == '\0') && (sVar6 = findNextGroup(CONCAT22(sStack_e,sVar6),1), sVar6 != 0)) {
    *param_1 = 1;
  }
  else {
    *param_1 = 0;
  }
  if ((cVar4 == '\0') && (sVar1 != 0)) {
    param_1[1] = 1;
  }
  else {
    param_1[1] = 0;
  }
  if ((cVar4 == '\0') && (sVar1 != 0)) {
    param_1[2] = 1;
  }
  else {
    param_1[2] = 0;
  }
  if ((cVar4 == '\0') && (sVar1 != 0)) {
    param_1[3] = 1;
  }
  else {
    param_1[3] = 0;
  }
  if ((cVar4 == '\0') && (sVar1 != 0)) {
    param_1[7] = 1;
  }
  else {
    param_1[7] = 0;
  }
  if (((cVar4 == '\0') && (sVar1 != 0)) && (bVar3)) {
    param_1[4] = 1;
  }
  else {
    param_1[4] = 0;
  }
  if (((cVar4 == '\0') && (sVar1 != 0)) && (bVar3)) {
    param_1[5] = 1;
  }
  else {
    param_1[5] = 0;
  }
  if (((cVar4 == '\0') && (sVar1 != 0)) && (sStack_c == 0)) {
    param_1[6] = 1;
  }
  else {
    param_1[6] = 0;
  }
  if (((cVar4 == '\0') && (sVar1 != 0)) &&
     (((-1 < local_2 && ((3 < (DAT_0053c393 & 6) && ((&DAT_00537ed0)[local_2 * 0xde] != '\0')))) ||
      ((-1 < local_4 && ((1 < (DAT_0053c393 & 6) && ((&DAT_0055ad4b)[local_4 * 0x96] == '\0'))))))))
  {
    param_1[8] = 1;
  }
  else {
    param_1[8] = 0;
  }
  if ((((cVar4 == '\0') && (sVar1 != 0)) && (-1 < local_2)) &&
     ((&DAT_00537ed0)[local_2 * 0xde] != '\0')) {
    param_1[10] = 1;
  }
  else {
    param_1[10] = 0;
  }
  if ((sVar2 == -1) && (DAT_004fae7a != '\0')) {
    param_1[10] = 0;
  }
  uVar5 = canUndo();
  param_1[0xb] = uVar5;
  if (((cVar4 == '\0') && (sVar1 != 0)) && (sVar9 == 0)) {
    param_1[9] = 1;
  }
  else {
    param_1[9] = 0;
  }
  if ((cVar4 == '\0') && ((bVar10 || ((local_8 != 0 && ((&DAT_0055ad4b)[local_4 * 0x96] != '\0')))))
     ) {
    param_1[0xc] = 1;
  }
  else {
    param_1[0xc] = 0;
  }
  if ((cVar4 == '\0') && (sVar1 != 0)) {
    param_1[0xd] = 1;
  }
  else {
    param_1[0xd] = 0;
  }
  param_1[0xe] = cVar4 == '\0';
  param_1[0xf] = cVar4 == '\0';
  if ((cVar4 == '\0') && (sVar1 != 0)) {
    param_1[0x10] = 1;
    return;
  }
  param_1[0x10] = 0;
  return;
}

/* 004b0a30 | openNewmerc | decompiled */
void openNewmerc(short *param_1)

{
  short sVar1;
  undefined4 *puVar2;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  
  if (param_1 != (short *)0x0) {
    sVar1 = *param_1;
    if ((&DAT_00536c12)[sVar1 * 0xfc] == -1) {
      puVar2 = (undefined4 *)xAllocMem(10);
      DAT_004ff0c8 = puVar2;
      if (puVar2 == (undefined4 *)0x0) {
        if ((&DAT_00536c12)[*param_1 * 0xfc] == -1) {
          continuePlayerSetup(0x2d);
          return;
        }
      }
      else {
        *puVar2 = *(undefined4 *)param_1;
        puVar2[1] = *(undefined4 *)(param_1 + 2);
        *(short *)(puVar2 + 2) = param_1[4];
        cBigStratDisplay_Init(0,0,200,0xfa,0,1);
        cBigStratDisplay_SetMode(7,CONCAT22(extraout_var,*(undefined2 *)((int)DAT_004ff0c8 + 2)));
        xSetBmapName(0x2e,&DAT_0053c4a0 +
                          ((int)*(short *)(DAT_004ff0c8 + 1) + DAT_00537ce8 * 0x10) * 0xfc,2);
        xcDisplay_xOpenDialog
                  (0x1e,newmercEvent,newmercLegal,newmercCursor,newmercPrePost,newmercDraw,
                   0xffffffff,0xffffffff,0xffffffff,1);
        draw_newmerc(1);
        xcDisplay_xLegalFn();
        xcDisplay_xRefresh();
      }
    }
    else if (param_1 != (short *)0x0) {
      ccProdArmy(param_1[1],CONCAT22(sVar1 >> 0xf,param_1[2]),
                 CONCAT22((short)((uint)(sVar1 * 0x3f) >> 0x10),param_1[3]),0);
      if (0 < param_1[4]) {
        ccAdjustGold(CONCAT22(extraout_var_00,*param_1),-param_1[4]);
        return;
      }
    }
  }
  return;
}

/* 004b0ba0 | newmercEvent | decompiled */
uint newmercEvent(short *param_1)

{
  uint uVar1;
  undefined2 uVar3;
  int iVar2;
  undefined2 extraout_var;
  undefined1 local_60 [32];
  undefined1 local_40 [64];
  
  uVar1 = (int)*param_1 - 3;
  switch(*param_1) {
  case 3:
    uVar1 = *(uint *)(param_1 + 2);
    uVar3 = (undefined2)((uint)DAT_004ff0c8 >> 0x10);
    if (uVar1 == 0x11) {
      ccProdArmy(CONCAT22(uVar3,DAT_004ff0c8[1]),DAT_004ff0c8[2],CONCAT22(uVar3,DAT_004ff0c8[3]),0);
      if (0 < (short)DAT_004ff0c8[4]) {
        ccAdjustGold(CONCAT22(extraout_var,*DAT_004ff0c8),-DAT_004ff0c8[4]);
      }
      xcDisplay_xCloseDialog();
      uVar1 = continuePlayerSetup(0x2d);
      return uVar1 & 0xffff0000;
    }
    if (uVar1 != 0x12) {
      if (uVar1 != 0x13) {
        return uVar1 & 0xffff0000;
      }
      uVar1 = popupArmy_SideType(*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8),
                                 DAT_00537ce8,CONCAT22(uVar3,DAT_004ff0c8[2]));
      return uVar1 & 0xffff0000;
    }
    xcDisplay_xCloseDialog();
    uVar1 = continuePlayerSetup(0x2d);
    return uVar1 & 0xffff0000;
  case 5:
    if (*(int *)(param_1 + 2) == 0x13) {
      uVar1 = xScreenCapture();
      return uVar1 & 0xffff0000;
    }
    break;
  case 0xe:
    iVar2 = xcDisplay_xGetViewObj(*(undefined4 *)(param_1 + 2));
    if (*(int *)(iVar2 + 4) == 0x13) {
      uVar1 = popupArmy_SideType(*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8),
                                 DAT_00537ce8,DAT_004ff0c8[2]);
      return uVar1 & 0xffff0000;
    }
    xcButton_xGetHelp(local_60,local_40);
    uVar1 = openHelp(local_60,local_40,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8));
  }
  return uVar1 & 0xffff0000;
}

/* 004b0d50 | newmercLegal | decompiled */
void newmercLegal(void)

{
  xSetButton(0x13,0);
  xSetButton(0x11,0);
  xSetButton(0x12,0);
  xcDisplay_xRefresh();
  return;
}

/* 004b0d80 | newmercCursor | decompiled */
void newmercCursor(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = xGetButtonAt(param_1,param_2,2);
  if (iVar1 == 0) {
    if (DAT_004fb6c4 != '\0') {
      if (DAT_00589870 != 0x97) {
        if ((DAT_00589874 != (HCURSOR)0x0) && (DAT_00589878 != 0)) {
          DestroyCursor(DAT_00589874);
        }
        DAT_00589874 = LoadCursorA(DAT_00589820,(LPCSTR)0x97);
        DAT_00589870 = 0x97;
        DAT_00589878 = 1;
      }
      SetCursor(DAT_00589874);
      return;
    }
    xcAnimCursor_xSetType(1);
    return;
  }
  if (DAT_004fb6c4 != '\0') {
    if (DAT_00589870 != 0x72) {
      if ((DAT_00589874 != (HCURSOR)0x0) && (DAT_00589878 != 0)) {
        DestroyCursor(DAT_00589874);
      }
      DAT_00589874 = LoadCursorA(DAT_00589820,(LPCSTR)0x72);
      DAT_00589870 = 0x72;
      DAT_00589878 = 1;
    }
    SetCursor(DAT_00589874);
    return;
  }
  xcAnimCursor_xSetType(3);
  return;
}

/* 004b0e90 | newmercPrePost | decompiled */
void newmercPrePost(short param_1)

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
  if (DAT_004ff0c8 != 0) {
    xFreeMem(DAT_004ff0c8);
    DAT_004ff0c8 = 0;
    return;
  }
  return;
}

/* 004b0ef0 | newmercDraw | decompiled */
void newmercDraw(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined2 uVar1;
  
  switch(param_1) {
  case 1:
    cBigStratDisplay_Redraw(0,param_2,param_3);
    return;
  default:
    return;
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
    break;
  case 0xf:
    drawFrame128_ImageId(0x3f,param_2,param_3);
    return;
  }
  if ((short)((short)param_1 + -3) < DAT_004ff0c8[3]) {
    uVar1 = (undefined2)((uint)DAT_004ff0c8 >> 0x10);
    drawArmy(param_2,param_3,CONCAT22(uVar1,DAT_004ff0c8[2]),CONCAT22(uVar1,*DAT_004ff0c8),
             *DAT_004ff0c8 + 0x22,0,0xffffffff,0,0,0,0,0,0);
    return;
  }
  drawArmy(param_2,param_3,0xfffffd66,0xffffffff,*DAT_004ff0c8 + 0x22,0,0xffffffff,0,0,0,0,0,0);
  return;
}

/* 004b0fe0 | draw_newmerc | decompiled */
void draw_newmerc(void)

{
  char cVar1;
  short sVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 *puVar6;
  char *pcVar7;
  
  pcVar7 = &DAT_0053c410 + ((int)DAT_004ff0c8[2] + *DAT_004ff0c8 * 0x10) * 0xfc;
  if (DAT_004ff0c8[4] < 1) {
    uVar3 = xcText_xGet(0x152,0);
    xSetStrv(0xb,uVar3);
    cVar1 = *pcVar7;
    if (((((cVar1 == 'a') || (cVar1 == 'e')) || (cVar1 == 'i')) ||
        (((cVar1 == 'o' || (cVar1 == 'u')) || ((cVar1 == 'A' || ((cVar1 == 'E' || (cVar1 == 'I')))))
         ))) || ((cVar1 == 'O' || (cVar1 == 'U')))) {
      sVar2 = DAT_004ff0c8[3];
      uVar3 = 4;
    }
    else {
      sVar2 = DAT_004ff0c8[3];
      uVar3 = 1;
    }
    iVar5 = (int)sVar2;
    uVar3 = xcText_xGet(0x152,uVar3);
    xSetStrvf(0xc,uVar3,iVar5,pcVar7);
    puVar6 = &DAT_00537e30 + DAT_004ff0c8[1] * 0xde;
    uVar3 = xcText_xGet(0x152,2);
    xSetStrvf(0xd,uVar3,puVar6);
    uVar3 = xcText_xGet(0x152,3);
    xSetStrv(0xe,uVar3);
  }
  else {
    cVar1 = *pcVar7;
    if (((((((cVar1 == 'a') || (cVar1 == 'e')) || (cVar1 == 'i')) ||
          ((cVar1 == 'o' || (cVar1 == 'u')))) ||
         ((cVar1 == 'A' || ((cVar1 == 'E' || (cVar1 == 'I')))))) || (cVar1 == 'O')) ||
       (cVar1 == 'U')) {
      sVar2 = DAT_004ff0c8[3];
      uVar3 = 3;
    }
    else {
      sVar2 = DAT_004ff0c8[3];
      uVar3 = 0;
    }
    iVar5 = (int)sVar2;
    uVar3 = xcText_xGet(0x153,uVar3);
    xSetStrvf(0xb,uVar3,iVar5,pcVar7);
    xSetStrv(0xc,&DAT_00537e30 + DAT_004ff0c8[1] * 0xde);
    uVar3 = xcText_xGet(0x153,1);
    xSetStrv(0xd,uVar3);
    uVar3 = goldString((int)DAT_004ff0c8[4]);
    uVar4 = xcText_xGet(0x153,2);
    xSetStrvf(0xe,uVar4,uVar3);
    uVar3 = goldString((&DAT_00536c14)[*DAT_004ff0c8 * 0x7e]);
    uVar4 = xcText_xGet(0x154,0);
    xSetStrvf(0x10,uVar4,uVar3);
  }
  xcDisplay_xRefresh();
  return;
}

/* 004b1200 | checkNewMerc | decompiled */
uint checkNewMerc(short *param_1)

{
  char cVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  uint in_EAX;
  uint uVar5;
  undefined4 uVar6;
  uint3 uVar8;
  uint uVar7;
  undefined2 extraout_var;
  int iVar9;
  undefined2 extraout_var_00;
  int iVar10;
  short sVar11;
  uint unaff_EBX;
  short sVar12;
  int iVar13;
  bool bVar14;
  short local_52;
  undefined1 local_4c [2];
  short local_4a;
  short local_3c [10];
  short asStack_28 [10];
  short asStack_14 [10];
  
  local_52 = -1;
  if ((DAT_0053c394 & 2) == 0) {
    return in_EAX & 0xffffff00;
  }
  uVar5 = cTurn_GetCurrentTurn();
  if ((short)uVar5 < 2) {
    return uVar5 & 0xffffff00;
  }
  uVar5 = cTurn_GetCurrentTurn();
  if (((short)uVar5 < 3) && (DAT_00560c22 != '\0')) {
    return uVar5 & 0xffffff00;
  }
  uVar6 = cTurn_GetCurrentPlayer();
  uVar5 = (uint)(short)uVar6;
  iVar9 = uVar5 * 0x1f8;
  uVar8 = (uint3)((uint)uVar6 >> 8);
  if ((&DAT_00536b31)[iVar9] == '\0') {
    return (uint)uVar8 << 8;
  }
  if ((&DAT_00536b30)[iVar9] == '\0') {
    return (uint)uVar8 << 8;
  }
  if ((&DAT_00536c18)[iVar9] == '\0') {
    return (uint)uVar8 << 8;
  }
  *param_1 = (short)uVar6;
  if ((short)(&DAT_0053c3ca)[uVar5] < 1) {
    return (uint)uVar8 << 8;
  }
  uVar7 = unaff_EBX & 0xffff0000;
  sVar12 = 1;
  if (1 < DAT_0054fe50) {
    do {
      iVar9 = sVar12 * 0x1c;
      if ((((((*(byte *)((int)&DAT_0054fe62 + iVar9 + 1) & 0x40) != 0) &&
            (((&DAT_0054fe5e)[sVar12 * 0xe] & 0x1e0) >> 5 == uVar5)) &&
           (((byte)(&DAT_0054fe5e)[sVar12 * 0xe] & 0x1f) == 0x10)) &&
          ((cVar1 = getHeroPower(sVar12,0x37,local_4c), cVar1 != '\0' &&
           (sVar2 = getCityAt(CONCAT22(extraout_var_00,*(undefined2 *)(&DAT_0054fe52 + iVar9)),
                              *(undefined2 *)(&DAT_0054fe54 + iVar9)), -1 < sVar2)))) &&
         ((&DAT_00537ed0)[sVar2 * 0xde] != '\0')) {
        sVar11 = (short)uVar7;
        uVar7 = CONCAT22((short)(uVar7 >> 0x10),sVar11 + 1);
        asStack_28[sVar11] = sVar2;
        local_3c[sVar11] = sVar12;
        asStack_14[sVar11] = local_4a;
      }
      sVar12 = sVar12 + 1;
    } while (sVar12 < DAT_0054fe50);
  }
  if (0 < (short)uVar7) {
    sVar2 = xDice(1,uVar7,0xffffffff);
    sVar12 = asStack_28[sVar2];
    iVar13 = (int)asStack_14[sVar2];
    sVar2 = xDice(1,100,0);
    iVar9 = iVar13 * 8;
    iVar10 = (int)DAT_0056957a;
    if (iVar9 - iVar10 == 0 || iVar9 < iVar10) {
      iVar9 = iVar10;
    }
    if (iVar9 < sVar2) {
      return (uint)(uint3)(int3)(char)((ushort)sVar2 >> 8) << 8;
    }
    sVar2 = xDice(1,10,0xffffffff);
    iVar9 = (int)sVar2 + DAT_00569584 * 0xf + iVar13;
    sVar11 = *(short *)(&DAT_004ff0d0 + iVar9 * 2) + 0xc;
    sVar2 = sVar11;
    if ((short)(&DAT_0053c3ca)[uVar5] + 0xc <= (int)sVar11) {
      sVar2 = (&DAT_0053c3ca)[uVar5] + 0xb;
    }
    param_1[2] = sVar2;
    sVar11 = xDice(DAT_0056957e,CONCAT22(sVar11 >> 0xf,DAT_00569580),
                   CONCAT22((short)((uint)iVar9 >> 0x10),DAT_00569582));
    param_1[3] = sVar11;
    if (8 < sVar11) {
      sVar11 = 8;
      param_1[3] = 8;
    }
    sVar3 = xDice(1,100,0);
    sVar4 = 0;
    if ((int)DAT_0056957c + iVar13 * 2 < (int)sVar3) {
      sVar4 = *(short *)(&DAT_004ff16e +
                        (((uint)(byte)(&DAT_0053c4aa)[(uVar5 * 0x10 + (int)sVar2) * 0xfc] -
                         (int)*(short *)(&DAT_004ff1f0 + iVar13 * 2)) + DAT_00569586 * 0xd) * 2) *
              sVar11;
    }
    if (((&DAT_00536bf0)[uVar5 * 0x7e] & 0x1000) == 0) {
      if (((&DAT_00536bf0)[uVar5 * 0x7e] & 0x800) != 0) {
        sVar4 = (short)((sVar4 * 3) / 5);
      }
    }
    else {
      sVar4 = sVar4 / 5;
    }
    param_1[4] = sVar4;
    uVar8 = (uint3)(char)((ushort)sVar4 >> 8);
    if ((int)(&DAT_00536c14)[uVar5 * 0x7e] < (int)sVar4) {
      return (uint)uVar8 << 8;
    }
    param_1[1] = sVar12;
    return CONCAT31(uVar8,1);
  }
  uVar7 = xDice(1,100,0);
  if (DAT_0056957a < (short)uVar7) {
    return uVar7 & 0xffffff00;
  }
  sVar12 = xDice(1,10,0xffffffff);
  iVar9 = (int)sVar12 + DAT_00569584 * 0xf;
  sVar2 = *(short *)(&DAT_004ff0d0 + iVar9 * 2) + 0xc;
  sVar12 = sVar2;
  if ((short)(&DAT_0053c3ca)[uVar5] + 0xc <= (int)sVar2) {
    sVar12 = (&DAT_0053c3ca)[uVar5] + 0xb;
  }
  param_1[2] = sVar12;
  sVar2 = xDice(DAT_0056957e,CONCAT22(sVar2 >> 0xf,DAT_00569580),
                CONCAT22((short)((uint)iVar9 >> 0x10),DAT_00569582));
  param_1[3] = sVar2;
  if (8 < sVar2) {
    sVar2 = 8;
    param_1[3] = 8;
  }
  sVar11 = xDice(1,100,0);
  sVar3 = 0;
  if (DAT_0056957c < sVar11) {
    sVar3 = *(short *)(&DAT_004ff16c +
                      ((uint)(byte)(&DAT_0053c4aa)[((int)sVar12 + uVar5 * 0x10) * 0xfc] +
                      DAT_00569586 * 0xd) * 2) * sVar2;
  }
  if (((&DAT_00536bf0)[uVar5 * 0x7e] & 0x1000) == 0) {
    if (((&DAT_00536bf0)[uVar5 * 0x7e] & 0x800) != 0) {
      sVar3 = (short)((sVar3 * 3) / 5);
    }
  }
  else {
    sVar3 = sVar3 / 5;
  }
  param_1[4] = sVar3;
  if ((int)(&DAT_00536c14)[uVar5 * 0x7e] < (int)sVar3) {
    return (uint)(uint3)(int3)(char)((ushort)sVar3 >> 8) << 8;
  }
  recalcNumCities();
  sVar2 = 0;
  uVar7 = xDice(1,CONCAT22(extraout_var,(&DAT_00536b20)[uVar5]),0);
  sVar12 = 1;
  if (0 < DAT_00537e2a) {
    do {
      if (((byte)(&DAT_00537ed1)[sVar2 * 0xde] == uVar5) &&
         (bVar14 = sVar12 == (short)uVar7, sVar12 = sVar12 + 1, local_52 = sVar2, bVar14)) break;
      sVar2 = sVar2 + 1;
    } while (sVar2 < DAT_00537e2a);
  }
  if (local_52 < 0) {
    return uVar7 & 0xffffff00;
  }
  param_1[1] = local_52;
  return CONCAT31((int3)(CONCAT22((short)(uVar7 >> 0x10),local_52) >> 8),1);
}

/* 004b1730 | currentAttackStatus | decompiled */
void currentAttackStatus(void)

{
  byte bVar1;
  int iVar2;
  short sVar3;
  undefined2 extraout_var;
  undefined4 uVar4;
  short sVar5;
  short sVar6;
  short local_a;
  short local_8;
  short local_6;
  
  DAT_00587ab4 = 2;
  sVar5 = 0;
  checkAlliedAttack();
  checkOverwhelmingAttack();
  sVar3 = 0;
  local_6 = 1;
  local_a = 0;
  local_8 = 0;
  if (DAT_00537e2a != 0) {
    sVar6 = DAT_00537e2a;
    do {
      sVar6 = sVar6 + -1;
      if ((uint)(byte)(&DAT_00537ed1)[sVar6 * 0xde] == (int)DAT_004fb0ec) {
        bVar1 = (&DAT_005621ae)[DAT_004fb0ec * 0x49a + (int)sVar6];
        if (bVar1 == 3) {
          local_6 = 0;
          sVar3 = sVar3 + 1;
        }
        else if (bVar1 == 2) {
          local_6 = 0;
          local_a = local_a + 1;
        }
        else if ((bVar1 < 5) || (10 < bVar1)) {
          if ((10 < bVar1) && (bVar1 < 0xf)) {
            sVar5 = sVar5 + 1;
          }
        }
        else {
          local_8 = local_8 + 1;
        }
      }
    } while (sVar6 != 0);
  }
  iVar2 = ((int)sVar3 + (int)local_a) / 2 + (int)local_8 + (int)sVar5;
  sVar6 = (short)((int)(iVar2 + (iVar2 >> 0x1f & 3U)) >> 2);
  if ((local_6 != 0) && (sVar6 == 0)) {
    sVar6 = 1;
  }
  sprintf(&DAT_00564d90,s_Attack__d__Neut__d__Sear__d_Acti_004ff1fc,(int)sVar5,(int)sVar3,
          (int)local_a,(int)local_8,(int)sVar6,(int)local_6);
  uVar4 = CONCAT22(extraout_var,DAT_00587ab4);
  DAT_00587ab4 = DAT_00587ab4 + 1;
  setupPrintMatrix(uVar4,&DAT_00564d90);
  while ((sVar5 < sVar6 &&
         ((sVar3 = setupNewAttack(), sVar3 != 0 || (sVar3 = setupLongNewAttack(), sVar3 != 0))))) {
    sVar5 = sVar5 + 1;
  }
  if (sVar6 < sVar5) {
    sVar5 = sVar5 - sVar6;
    do {
      deleteAnAttack();
      sVar5 = sVar5 + -1;
    } while (sVar5 != 0);
  }
  return;
}

/* 004b18c0 | deleteAnAttack | decompiled */
void deleteAnAttack(void)

{
  short sVar1;
  ushort uVar2;
  short sVar3;
  undefined2 extraout_var;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  
  uVar2 = 10000;
  sVar1 = -1;
  sVar3 = DAT_00537e2a;
  while (sVar3 != 0) {
    sVar3 = sVar3 + -1;
    iVar6 = (int)sVar3;
    if (((&DAT_00537ed0)[iVar6 * 0xde] != '\0') &&
       (uVar5 = (uint)DAT_004fb0ec, (byte)(&DAT_00537ed1)[iVar6 * 0xde] == uVar5)) {
      if ((10 < (byte)(&DAT_005621ae)[uVar5 * 0x49a + iVar6]) &&
         (((byte)(&DAT_005621ae)[uVar5 * 0x49a + iVar6] < 0xf &&
          ((byte)(&DAT_0056229e)[iVar6 + uVar5 * 0x49a] < uVar2)))) {
        uVar2 = (ushort)(byte)(&DAT_0056229e)[iVar6 + uVar5 * 0x49a];
        sVar1 = sVar3;
      }
    }
  }
  if (sVar1 != -1) {
    iVar6 = (int)sVar1 + DAT_004fb0ec * 0x49a;
    (&DAT_005621ae)[iVar6] = 5;
    (&DAT_0056224e)[iVar6] = 0;
    (&DAT_0056229e)[iVar6] = 0;
    sprintf(&DAT_00564d90,s_Delete_Attack_City__s_004ff238,&DAT_00537e30 + sVar1 * 0xde);
    uVar4 = CONCAT22(extraout_var,DAT_00587ab4);
    DAT_00587ab4 = DAT_00587ab4 + 1;
    setupPrintMatrix(uVar4,&DAT_00564d90);
  }
  return;
}

/* 004b19d0 | checkAlliedAttack | decompiled */
void checkAlliedAttack(void)

{
  int iVar1;
  uint uVar2;
  short sVar3;
  int iVar4;
  
  sVar3 = DAT_00537e2a;
  while (sVar3 != 0) {
    sVar3 = sVar3 + -1;
    iVar4 = (int)sVar3;
    if (((&DAT_00537ed0)[iVar4 * 0xde] != '\0') &&
       (uVar2 = (uint)DAT_004fb0ec, (byte)(&DAT_00537ed1)[iVar4 * 0xde] == uVar2)) {
      iVar1 = iVar4 + uVar2 * 0x49a;
      if ((10 < (byte)(&DAT_005621ae)[uVar2 * 0x49a + iVar4]) &&
         ((((byte)(&DAT_005621ae)[uVar2 * 0x49a + iVar4] < 0xf &&
           ((byte)(&DAT_00537ed1)[(uint)(byte)(&DAT_0056224e)[iVar1] * 0xde] != 8)) &&
          ((&DAT_0055ee4c)
           [(short)(ushort)(byte)(&DAT_00537ed1)[(uint)(byte)(&DAT_0056224e)[iVar1] * 0xde] * 0x38 +
            uVar2] == '\0')))) {
        (&DAT_005621ae)[iVar1] = 5;
        (&DAT_0056224e)[iVar1] = 0;
        (&DAT_0056229e)[iVar1] = 0;
        sprintf(&DAT_00564d90,s_Delete_Allied_Attack_City__s_004ff250,&DAT_00537e30 + iVar4 * 0xde);
        debugMsg_(0,&DAT_00564d90);
      }
    }
  }
  return;
}

/* 004b1ad0 | checkOverwhelmingAttack | decompiled */
void checkOverwhelmingAttack(void)

{
  int iVar1;
  byte bVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  ushort uVar6;
  uint uVar7;
  int iVar8;
  short sVar9;
  bool bVar10;
  short asStackY_10010 [32744];
  short asStack_10 [8];
  
  uVar6 = mostHatedPlayer();
  if (uVar6 != 0xffff) {
    sVar9 = 7;
    do {
      asStack_10[sVar9] = 0;
      bVar10 = sVar9 != 0;
      sVar9 = sVar9 + -1;
    } while (bVar10);
    sVar4 = DAT_00537e2a + -1;
    sVar9 = DAT_00537e2a;
    while (sVar5 = sVar4, sVar9 != 0) {
      if (((&DAT_00537ed0)[sVar5 * 0xde] != '\0') && ((&DAT_00537ed1)[sVar5 * 0xde] != 8)) {
        asStack_10[(byte)(&DAT_00537ed1)[sVar5 * 0xde]] =
             asStack_10[(byte)(&DAT_00537ed1)[sVar5 * 0xde]] + 1;
      }
      sVar4 = sVar5 + -1;
      sVar9 = sVar5;
    }
    sVar9 = asStack_10[DAT_004fb0ec] * 3;
    if (sVar9 < 10) {
      sVar9 = 10;
    }
    sVar5 = DAT_00537e2a + -1;
    sVar4 = DAT_00537e2a;
    if (sVar9 < asStack_10[(short)uVar6]) {
      while (sVar3 = sVar5, sVar4 != 0) {
        iVar8 = (int)sVar3;
        iVar1 = iVar8 * 0xde;
        if (((&DAT_00537ed0)[iVar1] != '\0') &&
           (uVar7 = (uint)DAT_004fb0ec, (byte)(&DAT_00537ed1)[iVar1] == uVar7)) {
          if ((10 < (byte)(&DAT_005621ae)[uVar7 * 0x49a + iVar8]) &&
             ((byte)(&DAT_005621ae)[uVar7 * 0x49a + iVar8] < 0xf)) {
            bVar2 = (&DAT_00537ed1)[(uint)(byte)(&DAT_0056224e)[iVar8 + uVar7 * 0x49a] * 0xde];
            if (((bVar2 != uVar6) && (bVar2 != 8)) && (asStack_10[(short)(ushort)bVar2] <= sVar9)) {
              sprintf(&DAT_00564d90,s_Player__d_Deletes_Overwhelm_City_004ff270,uVar7,
                      &DAT_00537e30 + iVar1,(int)(short)(ushort)bVar2,(int)(short)uVar6);
              debugMsg_(0,&DAT_00564d90);
              iVar8 = iVar8 + DAT_004fb0ec * 0x49a;
              (&DAT_005621ae)[iVar8] = 5;
              (&DAT_0056224e)[iVar8] = 0;
              (&DAT_0056229e)[iVar8] = 0;
            }
          }
        }
        sVar5 = sVar3 + -1;
        sVar4 = sVar3;
      }
    }
  }
  return;
}

/* 004b1c90 | setupNewAttack | decompiled */
undefined4 setupNewAttack(void)

{
  int iVar1;
  byte bVar2;
  short sVar3;
  int iVar4;
  undefined2 extraout_var;
  undefined4 uVar5;
  short local_4;
  short local_2;
  
  sVar3 = determineNewAttackCity(&local_4,&local_2);
  if (sVar3 == 0) {
    return 0;
  }
  iVar4 = (int)DAT_004fb0ec;
  iVar1 = (int)local_4 + iVar4 * 0x49a;
  (&DAT_005621ae)[iVar1] = 0xb;
  (&DAT_0056224e)[iVar1] = (undefined1)local_2;
  if ((&DAT_00536c12)[iVar4 * 0xfc] == 0) {
    uVar5 = 10;
  }
  else {
    uVar5 = 0x14;
  }
  bVar2 = xDice(1,uVar5,5);
  (&DAT_0056229e)[DAT_004fb0ec * 0x49a + (int)local_4] = bVar2;
  sprintf(&DAT_00564d90,s_Form_NEW_Attack_from__s_to__s_Co_004ff2a4,&DAT_00537e30 + local_4 * 0xde,
          &DAT_00537e30 + local_2 * 0xde,(uint)bVar2);
  uVar5 = CONCAT22(extraout_var,DAT_00587ab4);
  DAT_00587ab4 = DAT_00587ab4 + 1;
  setupPrintMatrix(uVar5,&DAT_00564d90);
  printWaitOrEvent(2000);
  clearPrintMatrix();
  DAT_00587ab4 = 2;
  return 1;
}

/* 004b1db0 | determineNewAttackCity | decompiled */
bool determineNewAttackCity(short *param_1,ushort *param_2)

{
  int iVar1;
  bool bVar2;
  byte bVar3;
  short sVar4;
  short sVar5;
  undefined1 *puVar6;
  ushort uVar7;
  undefined2 extraout_var;
  undefined4 uVar8;
  int iVar9;
  undefined2 extraout_var_00;
  short sVar10;
  ushort uVar11;
  short local_26;
  short local_24;
  short local_22;
  short local_20;
  short local_1e;
  short local_1c;
  short local_1a;
  short local_18;
  short local_16;
  ushort local_14;
  ushort local_12;
  short sStack_10;
  short sStack_e;
  int local_c;
  uint local_8;
  int local_4;
  
  clearPrintMatrix();
  DAT_00587ab4 = 0;
  sVar4 = mostHatedPlayer();
  if (sVar4 == -1) {
    return false;
  }
  local_8 = (uint)sVar4;
  sprintf(&DAT_00564d90,s____Nastiest_person_currently_ali_004ff33c,local_8);
  uVar8 = CONCAT22(extraout_var,DAT_00587ab4);
  DAT_00587ab4 = DAT_00587ab4 + 1;
  setupPrintMatrix(uVar8,&DAT_00564d90);
  local_1a = 0;
  local_12 = 0xffff;
  local_16 = -1;
  local_18 = DAT_00537e2a;
  while (local_18 != 0) {
    local_18 = local_18 + -1;
    sStack_10 = local_18;
    sStack_e = local_18 >> 0xf;
    local_c = local_18 * 0xde;
    if ((((&DAT_00537ed0)[local_c] != '\0') &&
        ((uint)(byte)(&DAT_00537ed1)[local_c] == (int)DAT_004fb0ec)) &&
       (((byte)(&DAT_005621ae)[DAT_004fb0ec * 0x49a + (int)local_18] < 0xb ||
        (0xe < (byte)(&DAT_005621ae)[DAT_004fb0ec * 0x49a + (int)local_18])))) {
      bVar2 = false;
      local_26 = 0;
      local_22 = 0;
      local_20 = 0;
      local_1e = 0;
      local_1c = 0;
      local_14 = 0xffff;
      local_24 = 0;
      local_4 = local_18 * 0xc;
      do {
        iVar9 = local_24 + local_4;
        uVar11 = (ushort)(byte)(&DAT_00564ea6)[iVar9 * 0xe];
        if (uVar11 != 0x50) {
          iVar1 = (short)uVar11 * 0xde;
          if (((&DAT_00537ed0)[iVar1] != '\0') && (sVar4 = isCityHidden(uVar11), sVar4 == 0)) {
            bVar3 = (&DAT_00564eaa)[iVar9 * 0xe];
            if (99 < bVar3) {
              bVar3 = 100;
            }
            if (bVar3 != 0) {
              iVar9 = (100 - (short)(ushort)bVar3) / 10;
              sVar4 = (short)iVar9;
              if (iVar9 < 2) {
                sVar4 = 1;
              }
              sVar5 = amIAnAttackedCity(uVar11);
              sVar10 = sVar4 + 100;
              if (sVar5 != 0) {
                local_26 = local_26 + 1;
                sVar10 = sVar4;
              }
              uVar7 = (ushort)(byte)(&DAT_00537ed1)[iVar1];
              if ((int)DAT_004fb0ec == (uint)uVar7) {
                local_1e = local_1e + sVar10;
              }
              else if ((&DAT_00537ed1)[iVar1] == '\b') {
                local_20 = local_20 + sVar10;
              }
              else if ((uVar7 == local_8) || (sVar4 = amIAtWarWith(uVar7), sVar4 != 0)) {
                if ((uint)(byte)(&DAT_00561efe)[DAT_004fb0ec * 0x49a] == (int)(short)uVar11) {
                  sVar10 = 1;
                }
                local_1c = local_1c + sVar10;
                if (local_22 < sVar10) {
                  local_22 = sVar10;
                  local_14 = uVar11;
                  bVar2 = sVar5 != 0;
                }
              }
              else {
                local_1e = local_1e + sVar10;
              }
            }
          }
        }
        local_24 = local_24 + 1;
      } while (local_24 < 0xc);
      puVar6 = &DAT_004fb4c0;
      sVar4 = (-(ushort)!bVar2 & 100) + local_26 * -5 + local_20 / 2 + local_1c;
      if (local_14 != 0xffff) {
        puVar6 = &DAT_00537e30 + (short)local_14 * 0xde;
      }
      sprintf(&DAT_00564d90,s_city___20s___s_war__d__pea__d_ne_004ff300,&DAT_00537e30 + local_c,
              (&PTR_DAT_004fe040)
              [(byte)(&DAT_005621ae)[DAT_004fb0ec * 0x49a + CONCAT22(sStack_e,sStack_10)]],
              (int)local_1c,(int)local_1e,(int)local_20,(int)sVar4,(int)local_22,puVar6);
      uVar8 = CONCAT22(extraout_var_00,DAT_00587ab4);
      DAT_00587ab4 = DAT_00587ab4 + 1;
      setupPrintMatrix(uVar8,&DAT_00564d90);
      if ((local_14 != 0xffff) && (local_1a < sVar4)) {
        local_1a = sVar4;
        local_12 = local_14;
        local_16 = local_18;
      }
    }
  }
  if ((local_12 == 0xffff) || (sVar4 = amIAnAttackedCity(CONCAT22(sStack_10,local_12)), sVar4 != 0))
  {
    tryReverseLinking(&local_12,&local_16);
  }
  sprintf(&DAT_00564d90,s_Attack__d_City___20s_Target__d_C_004ff2cc,(int)local_16,
          &DAT_00537e30 + local_16 * 0xde,(int)(short)local_12,
          &DAT_00537e30 + (short)local_12 * 0xde,(int)local_1a);
  sVar4 = DAT_00587ab4;
  DAT_00587ab4 = DAT_00587ab4 + 1;
  setupPrintMatrix(sVar4,&DAT_00564d90);
  *param_1 = local_16;
  *param_2 = local_12;
  return local_12 != 0xffff;
}

/* 004b2210 | attackPhase | decompiled */
void attackPhase(void)

{
  byte bVar1;
  int iVar2;
  ushort uVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  uint uVar8;
  short sVar10;
  uint uVar11;
  bool bVar12;
  undefined4 uVar9;
  
  uVar3 = DAT_004fb0ec;
  sVar4 = DAT_00537e2a;
  sVar10 = 1;
  do {
    while (sVar7 = sVar4 + -1, sVar4 != 0) {
      iVar2 = sVar7 * 0xde;
      sVar4 = sVar7;
      if (((&DAT_00537ed0)[iVar2] != '\0') &&
         (uVar11 = (uint)(short)uVar3, (byte)(&DAT_00537ed1)[iVar2] == uVar11)) {
        bVar1 = (&DAT_005621ae)[uVar11 * 0x49a + (int)sVar7];
        if ((10 < bVar1) && ((bVar1 < 0xf && (bVar1 != 0xd)))) {
          uVar8 = uVar11 * 0x93 & 0xffff0000;
          DAT_004fb0ec = uVar3;
          sVar5 = andDoWeAttack(sVar7,sVar10,1);
          if (sVar5 != 0) {
            cleanUpCity(sVar7,1);
            sVar6 = andDoWeAttack(sVar7,sVar10,1);
            uVar8 = CONCAT22((short)(uVar11 * 0x93 >> 0x10),sVar6);
            if (sVar6 != 0) {
              cleanUpCity(sVar7,1);
            }
          }
          if (sVar5 != 0) {
            uVar9 = CONCAT22((short)uVar3 >> 0xf,sVar5 + -100);
            iVar2 = (short)(sVar5 + -100) * 0xde;
            if (((byte)(&DAT_00537ed1)[iVar2] == DAT_004fb0ec) && ((&DAT_00537ed0)[iVar2] != '\0'))
            {
              cleanUpCity(uVar9,1);
              andDoWeAttack(uVar9,sVar10,1);
            }
          }
          uVar3 = DAT_004fb0ec;
          if ((short)uVar8 != 0) {
            sVar7 = (short)uVar8 + -100;
            uVar9 = CONCAT22((short)(uVar8 >> 0x10),sVar7);
            if (((byte)(&DAT_00537ed1)[sVar7 * 0xde] == DAT_004fb0ec) &&
               ((&DAT_00537ed0)[sVar7 * 0xde] != '\0')) {
              cleanUpCity(uVar9,1);
              andDoWeAttack(uVar9,sVar10,1);
              uVar3 = DAT_004fb0ec;
            }
          }
        }
      }
    }
    DAT_004fb0ec = uVar3;
    bVar12 = sVar10 != 0;
    sVar4 = DAT_00537e2a;
    sVar10 = sVar10 + -1;
  } while (bVar12);
  return;
}

/* 004b2390 | andDoWeAttack | decompiled */
short andDoWeAttack(short param_1,short param_2)

{
  bool bVar1;
  bool bVar2;
  byte bVar3;
  short sVar4;
  short sVar5;
  undefined2 extraout_var;
  undefined4 uVar6;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined2 extraout_var_02;
  undefined2 extraout_var_03;
  int iVar7;
  uint uVar8;
  int iVar9;
  bool bVar10;
  short local_4a;
  ushort local_48;
  ushort uStack_46;
  ushort uStack_44;
  short local_42;
  ushort local_40;
  ushort local_3e;
  short local_3c;
  undefined4 local_3a;
  short local_36;
  short sStack_34;
  short sStack_32;
  int local_30;
  int local_2c;
  uint local_28;
  int local_24;
  undefined1 local_20 [16];
  undefined1 local_10 [16];
  
  local_36 = -1;
  local_3c = 0;
  local_4a = 0;
  sVar4 = getCityAttackStack(param_1,local_10,local_20);
  if (sVar4 == 0) {
    return 0;
  }
  iVar7 = (int)DAT_004fb0ec;
  local_3e = (ushort)((*(short *)(&DAT_00536c08 + iVar7 * 0x1f8) + 1) / 2 <= (int)sVar4);
  if (param_2 == 0) {
    local_40 = (ushort)(sVar4 == *(short *)(&DAT_00536c08 + iVar7 * 0x1f8));
    if ((local_3e != 0) && ((short)(&DAT_005643f0)[iVar7] < (short)(&DAT_005643d8)[iVar7])) {
      local_40 = 1;
    }
  }
  else {
    local_40 = 0;
  }
  clearPrintMatrix();
  sStack_34 = param_1;
  sStack_32 = param_1 >> 0xf;
  DAT_00587ab4 = 2;
  iVar7 = (int)param_1 + DAT_004fb0ec * 0x49a;
  local_30 = param_1 * 0xde;
  local_28 = (uint)(param_2 == 0);
  sprintf(&DAT_00564d90,s_Phase__d_Checking__d_City__s_for_004ff440,local_28,(int)param_1,
          &DAT_00537e30 + local_30,&DAT_00537e30 + (uint)(byte)(&DAT_0056224e)[iVar7] * 0xde,
          (uint)(byte)(&DAT_0056229e)[iVar7]);
  uVar6 = CONCAT22(extraout_var_02,DAT_00587ab4);
  DAT_00587ab4 = DAT_00587ab4 + 1;
  setupPrintMatrix(uVar6,&DAT_00564d90);
  setTestGroup(local_20);
  sprintf(&DAT_00564d90,s_Attackers__d_MP_s_left__d_Stack___004ff408,(int)sVar4,
          (int)*(short *)(&DAT_0056eaa6 + DAT_004fb0ec * 0x4f0),
          (int)*(short *)(&DAT_00536c08 + DAT_004fb0ec * 0x1f8),(int)(short)local_3e,
          (int)(short)local_40);
  uVar6 = CONCAT22(extraout_var,DAT_00587ab4);
  DAT_00587ab4 = DAT_00587ab4 + 1;
  setupPrintMatrix(uVar6,&DAT_00564d90);
  bVar10 = false;
  local_42 = 0;
  local_24 = CONCAT22(sStack_32,sStack_34) * 0xc;
  do {
    iVar7 = local_42 + local_24;
    bVar3 = (&DAT_00564ea6)[iVar7 * 0xe];
    local_3a = CONCAT22(local_3a._2_2_,(ushort)bVar3);
    if (bVar3 != 0x50) {
      uVar8 = (uint)(short)(ushort)bVar3;
      iVar9 = uVar8 * 0xde;
      if (((((&DAT_00537ed0)[iVar9] != '\0') &&
           ((byte)(&DAT_00561efe)[DAT_004fb0ec * 0x49a] != uVar8)) &&
          (sVar4 = amIAtWarWith((&DAT_00537ed1)[iVar9]), sVar4 != 0)) &&
         (sVar4 = isCityHidden(local_3a), sVar4 == 0)) {
        bVar3 = (&DAT_00564eaa)[iVar7 * 0xe];
        if (99 < bVar3) {
          bVar3 = 100;
        }
        if (bVar3 != 0) {
          if ((byte)(&DAT_0056224e)[DAT_004fb0ec * 0x49a + CONCAT22(sStack_32,sStack_34)] == uVar8)
          {
            bVar10 = true;
          }
          bVar1 = local_42 < 4;
          local_2c = (int)(short)(ushort)bVar3;
          iVar7 = DAT_004fb0ec * 0x4f0;
          bVar2 = local_2c + 2 <= (int)*(short *)(&DAT_0056eaa6 + iVar7);
          sVar4 = testThisCombat((&DAT_00537e2c)[uVar8 * 0x6f],
                                 CONCAT22((short)((uint)iVar7 >> 0x10),(&DAT_00537e2e)[uVar8 * 0x6f]
                                         ));
          if ((param_2 == 0) || (bVar2)) {
            uStack_44 = (ushort)(local_40 != 0);
            if (((0x4a < sVar4) && (local_3e != 0)) && ((bVar1 || (bVar2)))) {
              uStack_44 = 1;
            }
            if ((0x59 < sVar4) && (bVar2)) {
              uStack_44 = 1;
            }
            if ((0x5e < sVar4) && (local_3e != 0)) {
              uStack_44 = 1;
            }
            local_3a._2_2_ = sVar4;
            if (bVar2) {
              local_3a._2_2_ = sVar4 + 0x19;
            }
            sVar5 = xDice(1,0x14,0);
            local_3a._2_2_ = local_3a._2_2_ + sVar5;
            sVar4 = amIAtWarWith(CONCAT22(local_3a._2_2_ >> 0xf,(ushort)(byte)(&DAT_00537ed1)[iVar9]
                                         ),(int)sVar4,local_2c,(int)local_3a._2_2_,bVar1,bVar2,
                                 (int)(short)uStack_44);
            sprintf(&DAT_00564d90,s__d_Cy___20s_War__d_Com__d_Ops__d_004ff3c8,uVar8,
                    &DAT_00537e30 + iVar9,(int)sVar4);
            uVar6 = CONCAT22(extraout_var_00,DAT_00587ab4);
            DAT_00587ab4 = DAT_00587ab4 + 1;
            setupPrintMatrix(uVar6,&DAT_00564d90);
            if ((uStack_44 != 0) && (local_3c < local_3a._2_2_)) {
              local_3c = local_3a._2_2_;
              local_36 = (short)local_3a;
              local_4a = local_42;
            }
          }
        }
      }
    }
    local_42 = local_42 + 1;
  } while (local_42 < 0xc);
  if ((param_2 == 0) && (!bVar10)) {
    iVar9 = (int)(short)(ushort)(byte)(&DAT_0056224e)
                                      [DAT_004fb0ec * 0x49a + CONCAT22(sStack_32,sStack_34)];
    local_3a = CONCAT22(local_3a._2_2_,
                        (ushort)(byte)(&DAT_0056224e)
                                      [DAT_004fb0ec * 0x49a + CONCAT22(sStack_32,sStack_34)]);
    iVar7 = iVar9 * 0xde;
    if (((&DAT_00537ed0)[iVar7] != '\0') &&
       (sVar4 = amIAtWarWith((&DAT_00537ed1)[iVar7]), sVar4 != 0)) {
      sVar4 = testThisCombat(CONCAT22(extraout_var_01,(&DAT_00537e2c)[iVar9 * 0x6f]),
                             (&DAT_00537e2e)[iVar9 * 0x6f]);
      bVar10 = local_40 != 0;
      if ((0x4f < sVar4) && (local_3e != 0)) {
        bVar10 = true;
      }
      if (0x5e < sVar4) {
        bVar10 = true;
      }
      sVar5 = xDice(1,0x14,0);
      local_3a = CONCAT22(sVar5 + sVar4,(short)local_3a);
      sVar4 = amIAtWarWith((&DAT_00537ed1)[iVar7],(int)sVar4,(int)(short)(sVar5 + sVar4),bVar10);
      sprintf(&DAT_00564d90,s_Extended__d_Cy___20s_War__d_Com___004ff394,iVar9,&DAT_00537e30 + iVar7
              ,(int)sVar4);
      sVar4 = DAT_00587ab4;
      DAT_00587ab4 = DAT_00587ab4 + 1;
      setupPrintMatrix(sVar4,&DAT_00564d90);
      if ((bVar10 != false) && (local_3c < local_3a._2_2_)) {
        local_4a = -1;
        local_3c = local_3a._2_2_;
        local_36 = (short)local_3a;
      }
    }
  }
  if (local_36 != -1) {
    sprintf(&DAT_00564d90,s_Phase__d_Target_City__s_Best_Val_004ff36c,local_28,
            &DAT_00537e30 + local_36 * 0xde,(int)local_3c);
    uVar6 = CONCAT22(extraout_var_03,DAT_00587ab4);
    DAT_00587ab4 = DAT_00587ab4 + 1;
    setupPrintMatrix(uVar6,&DAT_00564d90);
  }
  printWaitOrEvent(2000);
  if (local_36 != -1) {
    if (local_4a == -1) {
      setGroupTask(4,CONCAT22(sStack_34,local_36),0,0);
      uStack_46 = (&DAT_00537e2c)[local_36 * 0x6f];
      local_48 = (&DAT_00537e2e)[local_36 * 0x6f];
      modifyCityXY(CONCAT22((short)((uint)&uStack_46 >> 0x10),
                            *(undefined2 *)((int)&DAT_00537e2c + local_30)),
                   CONCAT22((short)((uint)&local_48 >> 0x10),
                            *(undefined2 *)((int)&DAT_00537e2e + local_30)),&uStack_46,&local_48);
    }
    else {
      uStack_46 = (ushort)(byte)(&DAT_00564ea8)[(local_4a + local_24) * 0xe];
      local_48 = (ushort)(byte)(&DAT_00564ea9)[(local_4a + local_24) * 0xe];
      setGroupTask(3,CONCAT22(sStack_34,local_36),CONCAT22(uStack_44,uStack_46),
                   (uint)CONCAT12((&DAT_00564ea8)[(local_4a + local_24) * 0xe],local_48));
    }
    moveArmy(CONCAT22(uStack_44,uStack_46),CONCAT22(uStack_46,local_48),0);
    return local_36 + 100;
  }
  return 0;
}

/* 004b2ad0 | decrementAndCheckAttacks | decompiled */
void decrementAndCheckAttacks(void)

{
  int iVar1;
  int iVar2;
  short sVar3;
  uint uVar4;
  short sVar5;
  uint uVar6;
  char *_Format;
  
  clearPrintMatrix();
  DAT_00587ab4 = 2;
  sprintf(&DAT_00564d90,s_decrement_and_check_attacks_004ff4e0);
  sVar5 = DAT_00587ab4;
  DAT_00587ab4 = DAT_00587ab4 + 1;
  setupPrintMatrix(sVar5,&DAT_00564d90);
  sVar5 = DAT_00537e2a;
joined_r0x004b2b27:
  do {
    do {
      if (sVar5 == 0) {
        printWaitOrEvent(2000);
        currentAttackStatus();
        return;
      }
      sVar5 = sVar5 + -1;
      uVar6 = (uint)sVar5;
      uVar4 = (uint)DAT_004fb0ec;
    } while (((byte)(&DAT_00537ed1)[uVar6 * 0xde] != uVar4) ||
            ((&DAT_00537ed0)[uVar6 * 0xde] == '\0'));
    iVar1 = uVar4 * 0x49a;
  } while (((byte)(&DAT_005621ae)[iVar1 + uVar6] < 0xb) ||
          (0xe < (byte)(&DAT_005621ae)[iVar1 + uVar6]));
  iVar2 = (uint)(byte)(&DAT_0056224e)[iVar1 + uVar6] * 0xde;
  if ((((&DAT_00537ed0)[iVar2] != '\0') && (1 < (byte)(&DAT_0056229e)[iVar1 + uVar6])) &&
     ((byte)(&DAT_00561efe)[iVar1] != uVar6)) goto code_r0x004b2bca;
  _Format = s_Time_out_for__s__>__s__or_razed_t_004ff4ac;
  goto LAB_004b2c07;
code_r0x004b2bca:
  (&DAT_0056229e)[iVar1 + uVar6] = (&DAT_0056229e)[iVar1 + uVar6] + -1;
  if ((byte)(&DAT_00537ed1)[iVar2] == uVar4) {
    _Format = s_Target_taken_in_attack__s__>__s___004ff47c;
LAB_004b2c07:
    sprintf(&DAT_00564d90,_Format,&DAT_00537e30 + uVar6 * 0xde,&DAT_00537e30 + iVar2);
    sVar3 = DAT_00587ab4;
    DAT_00587ab4 = DAT_00587ab4 + 1;
    setupPrintMatrix(sVar3,&DAT_00564d90);
    iVar1 = uVar6 + DAT_004fb0ec * 0x49a;
    (&DAT_005621ae)[iVar1] = 5;
    (&DAT_0056224e)[iVar1] = 0;
    (&DAT_0056229e)[iVar1] = 0;
  }
  goto joined_r0x004b2b27;
}

/* 004b2c90 | tryReverseLinking | decompiled */
void tryReverseLinking(short *param_1,ushort *param_2)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  short sVar7;
  undefined4 *puVar8;
  undefined2 extraout_var;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  ushort uVar13;
  uint uVar14;
  short local_14;
  ushort local_12;
  short local_10;
  short local_e;
  short sStack_c;
  ushort local_a;
  int local_8;
  
  clearPrintMatrix();
  DAT_00587ab4 = 2;
  local_14 = 0;
  sStack_c = -1;
  local_a = 0xffff;
  local_e = DAT_00537e2a;
  while (local_e != 0) {
    local_e = local_e + -1;
    uVar14 = (uint)local_e;
    iVar6 = uVar14 * 0xde;
    if ((((((&DAT_00537ed0)[iVar6] != '\0') && ((byte)(&DAT_00537ed1)[iVar6] != DAT_004fb0ec)) &&
         (sVar4 = isCityHidden(CONCAT22(sStack_c,local_e)), sVar4 == 0)) &&
        ((byte)(&DAT_00561efe)[(short)DAT_004fb0ec * 0x49a] != uVar14)) &&
       (((&DAT_00537ed1)[iVar6] == 8 ||
        ((&DAT_0055ee4c)[(uint)(byte)(&DAT_00537ed1)[iVar6] * 0x38 + (int)(short)DAT_004fb0ec] !=
         '\0')))) {
      sVar4 = amIAnAttackedCity(CONCAT22(sStack_c,local_e));
      local_12 = 0xffff;
      local_10 = 0;
      sVar7 = 0;
      do {
        iVar6 = ((int)sVar7 + uVar14 * 0xc) * 0xe;
        bVar2 = (&DAT_00564ea6)[iVar6];
        uVar13 = (ushort)bVar2;
        if (uVar13 != 0x50) {
          iVar1 = (short)uVar13 * 0xde;
          if ((((&DAT_00537ed0)[iVar1] != '\0') &&
              ((uint)(byte)(&DAT_00537ed1)[iVar1] == (int)(short)DAT_004fb0ec)) &&
             (((byte)(&DAT_005621ae)[(short)DAT_004fb0ec * 0x49a + (int)(short)uVar13] < 0xb ||
              (0xe < (byte)(&DAT_005621ae)[(short)DAT_004fb0ec * 0x49a + (int)(short)uVar13])))) {
            bVar3 = (&DAT_00564eaa)[iVar6];
            if (99 < bVar3) {
              bVar3 = 100;
            }
            if (bVar3 != 0) {
              iVar6 = (100 - (short)(ushort)bVar3) / 10;
              if (iVar6 < 2) {
                iVar6 = 1;
              }
              sVar5 = (short)iVar6 + (-(ushort)(sVar4 == 0) & 400) + 100;
              if (local_10 < sVar5) {
                local_12 = (ushort)bVar2;
                local_10 = sVar5;
              }
            }
          }
        }
        sVar7 = sVar7 + 1;
      } while (sVar7 < 0xc);
      if ((local_12 != 0xffff) && (local_14 < local_10)) {
        local_14 = local_10;
        sStack_c = local_e;
        local_a = local_12;
      }
    }
  }
  uVar13 = *param_2;
  sVar4 = *param_1;
  if (local_a == 0xffff) {
    local_8 = 0;
  }
  else {
    sVar7 = amIAnAttackedCity(CONCAT22(local_a,sStack_c));
    local_8 = (int)sVar7;
  }
  puVar10 = &DAT_004f90bc;
  if (sStack_c != -1) {
    puVar10 = (undefined4 *)(&DAT_00537e30 + sStack_c * 0xde);
  }
  puVar11 = &DAT_004f90bc;
  if (local_a != 0xffff) {
    puVar11 = (undefined4 *)(&DAT_00537e30 + (short)local_a * 0xde);
  }
  puVar12 = &DAT_004f90bc;
  if (sVar4 != -1) {
    puVar12 = (undefined4 *)(&DAT_00537e30 + sVar4 * 0xde);
  }
  puVar8 = &DAT_004f90bc;
  if (uVar13 != 0xffff) {
    puVar8 = (undefined4 *)(&DAT_00537e30 + (short)uVar13 * 0xde);
  }
  sprintf(&DAT_00564d90,s_Reverse_attack__d__s___>__d__s___004ff4fc,(int)(short)uVar13,puVar8,
          (int)sVar4,puVar12,(int)(short)local_a,puVar11,(int)sStack_c,puVar10,local_8);
  uVar9 = CONCAT22(extraout_var,DAT_00587ab4);
  DAT_00587ab4 = DAT_00587ab4 + 1;
  setupPrintMatrix(uVar9,&DAT_00564d90);
  printWaitOrEvent(2000);
  if (local_a != 0xffff) {
    if (*param_1 == -1) {
      *param_1 = sStack_c;
      *param_2 = local_a;
      return;
    }
    sVar4 = amIAnAttackedCity(CONCAT22(local_a,sStack_c));
    if (sVar4 == 0) {
      *param_1 = sStack_c;
      *param_2 = local_a;
    }
  }
  return;
}

/* 004b3030 | setupLongNewAttack | decompiled */
uint setupLongNewAttack(void)

{
  short sVar1;
  undefined1 uVar2;
  ushort uVar3;
  short sVar4;
  short sVar5;
  uint in_EAX;
  int iVar6;
  undefined2 extraout_var;
  undefined2 uVar8;
  uint uVar7;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  short sVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  short local_a;
  short local_8;
  short local_6;
  short local_4;
  short local_2;
  
  local_4 = 0;
  sVar9 = DAT_00537e2a + -1;
  sVar5 = DAT_00537e2a;
  while (sVar1 = sVar9, sVar5 != 0) {
    iVar12 = (int)sVar1;
    uVar7 = iVar12 * 0x6f;
    if ((&DAT_00537ed0)[iVar12 * 0xde] != '\0') {
      uVar10 = (uint)DAT_004fb0ec;
      uVar7 = (uint)(byte)(&DAT_00537ed1)[iVar12 * 0xde];
      if (uVar7 == uVar10) {
        uVar3 = (ushort)(byte)(&DAT_005621ae)[uVar10 * 0x49a + iVar12];
        uVar7 = CONCAT22((short)(uVar10 * 0x93 >> 0x10),uVar3);
        if ((10 < uVar3) && (uVar3 < 0xf)) {
          local_4 = local_4 + 1;
        }
      }
    }
    in_EAX = CONCAT22((short)(uVar7 >> 0x10),sVar1);
    sVar9 = sVar1 + -1;
    sVar5 = sVar1;
  }
  if (2 < local_4) {
    return in_EAX & 0xffff0000;
  }
  local_a = 10000;
  uVar3 = 0xffff;
  local_2 = -1;
  local_6 = -1;
  sVar9 = DAT_00537e2a + -1;
  sVar5 = DAT_00537e2a;
  while (sVar1 = sVar9, sVar5 != 0) {
    iVar6 = (int)sVar1;
    iVar12 = iVar6 * 0x25;
    if ((((&DAT_00537ed0)[iVar6 * 0xde] != '\0') &&
        (iVar12 = CONCAT22((short)((uint)iVar12 >> 0x10),(ushort)(byte)(&DAT_00537ed1)[iVar6 * 0xde]
                          ), (int)DAT_004fb0ec != (uint)(ushort)(byte)(&DAT_00537ed1)[iVar6 * 0xde])
        ) && (iVar12 = amIAtWarWith(iVar12), (short)iVar12 != 0)) {
      cMapDisplay_Redraw();
      sVar5 = 10000;
      iVar12 = doBurst(CONCAT22(extraout_var_01,DAT_004fb0ec),
                       CONCAT22(extraout_var_00,(&DAT_00537e2c)[iVar6 * 0x6f]),
                       CONCAT22(extraout_var,(&DAT_00537e2e)[iVar6 * 0x6f]),0xfa,0,1);
      local_8 = -1;
      sVar9 = DAT_00537e2a;
      while (sVar9 != 0) {
        sVar9 = sVar9 + -1;
        iVar6 = (int)sVar9;
        uVar7 = iVar6 * 9;
        iVar12 = iVar6 * 0xde;
        if ((&DAT_00537ed0)[iVar12] != '\0') {
          uVar10 = (uint)DAT_004fb0ec;
          uVar7 = (uint)(byte)(&DAT_00537ed1)[iVar12];
          if (uVar7 == uVar10) {
            uVar8 = (undefined2)(uVar10 * 0x93 >> 0x10);
            uVar3 = (ushort)(byte)(&DAT_005621ae)[uVar10 * 0x49a + iVar6];
            uVar7 = CONCAT22(uVar8,uVar3);
            if ((uVar3 < 0xb) || (0xe < uVar3)) {
              uVar7 = getMapCost(CONCAT22((short)(iVar6 + uVar10 * 0x49a >> 0x10),DAT_004fb0ec),
                                 CONCAT22((short)((uint)iVar12 >> 0x10),
                                          (&DAT_00537e2c)[iVar6 * 0x6f]),
                                 CONCAT22(uVar8,(&DAT_00537e2e)[iVar6 * 0x6f]));
              sVar4 = (short)uVar7;
              if ((sVar4 != 0) && (sVar4 < sVar5)) {
                sVar5 = sVar4;
                local_8 = sVar9;
              }
            }
          }
        }
        iVar12 = CONCAT22((short)(uVar7 >> 0x10),sVar9);
      }
      if ((local_8 != -1) && (sVar5 < local_a)) {
        iVar12 = CONCAT22((short)((uint)iVar12 >> 0x10),local_8);
        local_a = sVar5;
        local_6 = local_8;
        local_2 = sVar1;
      }
    }
    uVar3 = (ushort)((uint)iVar12 >> 0x10);
    sVar9 = sVar1 + -1;
    sVar5 = sVar1;
  }
  if ((local_2 != -1) && (local_6 != -1)) {
    iVar6 = (int)DAT_004fb0ec;
    iVar11 = (int)local_6;
    iVar12 = iVar11 + iVar6 * 0x49a;
    (&DAT_005621ae)[iVar12] = 0xb;
    (&DAT_0056224e)[iVar12] = (undefined1)local_2;
    if ((&DAT_00536c12)[iVar6 * 0xfc] == 0) {
      uVar13 = 10;
    }
    else {
      uVar13 = 0x14;
    }
    uVar2 = xDice(1,uVar13,5);
    iVar12 = (int)DAT_004fb0ec;
    (&DAT_0056229e)[iVar12 * 0x49a + iVar11] = uVar2;
    sVar5 = cTurn_GetCurrentTurn
                      (iVar12,(int)local_4,&DAT_00537e30 + iVar11 * 0xde,
                       &DAT_00537e30 + local_2 * 0xde);
    sprintf(&DAT_00564d90,s_Turn__2d__Player__d__Attacks__d_L_004ff530,(int)sVar5);
    uVar7 = debugMsg_(0,&DAT_00564d90);
    return uVar7 & 0xffff0000;
  }
  return (uint)uVar3 << 0x10;
}

/* 004b3350 | openSyschat | decompiled */
void openSyschat(void)

{
  xcDisplay_xOpenDialog
            (0x71,syschatEvent,syschatLegal,syschatCursor,syschatPrePost,syschatDraw,0xffffffff,
             0xffffffff,0xffffffff,0);
  xActivateStre(3);
  xSetCheckbox(4,(int)DAT_004ff570);
  draw_syschat(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 004b33c0 | syschatEvent | decompiled */
uint syschatEvent(short *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  char local_70 [80];
  undefined1 local_20 [32];
  
  uVar1 = (int)*param_1 - 3;
  switch(*param_1) {
  case 3:
    if (*(int *)(param_1 + 2) == 2) {
      uVar1 = xcDisplay_xCloseDialog();
      return uVar1 & 0xffff0000;
    }
    break;
  case 5:
    uVar1 = *(uint *)(param_1 + 2);
    if (uVar1 != 0xd) {
      if (uVar1 != 0x13) {
        return uVar1 & 0xffff0000;
      }
      uVar1 = xScreenCapture();
      return uVar1 & 0xffff0000;
    }
    uVar1 = xGetStre(3,local_70);
    if (local_70[0] != '\0') {
      uVar2 = xCommMyNumber();
      ccSyschat(local_70,&DAT_004fd0a8,uVar2);
      xSetStre(3,&DAT_004f90bc);
      xActivateStre(3);
      xcDisplay_xLegalFn();
      uVar1 = xcDisplay_xRefresh();
      return uVar1 & 0xffff0000;
    }
    break;
  case 0xe:
    xcDisplay_xGetViewObj(*(undefined4 *)(param_1 + 2));
    xcButton_xGetHelp(local_20,local_70);
    uVar1 = openHelp(local_20,local_70,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8));
    return uVar1 & 0xffff0000;
  case 0x11:
    if (*(int *)(param_1 + 2) == 4) {
      DAT_004ff570 = (undefined1)param_1[4];
      uVar1 = CONCAT31((int3)(uVar1 >> 8),DAT_004ff570);
    }
  }
  return uVar1 & 0xffff0000;
}

/* 004b3520 | syschatLegal | decompiled */
void syschatLegal(void)

{
  xSetButton(3,0);
  xSetButton(4,0);
  xSetButton(2,0);
  xcDisplay_xRefresh();
  return;
}

/* 004b3550 | syschatCursor | decompiled */
void syschatCursor(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = xGetButtonAt(param_1,param_2,2);
  if (iVar1 == 0) {
    if (DAT_004fb6c4 != '\0') {
      if (DAT_00589870 != 0x97) {
        if ((DAT_00589874 != (HCURSOR)0x0) && (DAT_00589878 != 0)) {
          DestroyCursor(DAT_00589874);
        }
        DAT_00589874 = LoadCursorA(DAT_00589820,(LPCSTR)0x97);
        DAT_00589870 = 0x97;
        DAT_00589878 = 1;
      }
      SetCursor(DAT_00589874);
      return;
    }
    xcAnimCursor_xSetType(1);
    return;
  }
  if (DAT_004fb6c4 != '\0') {
    if (DAT_00589870 != 0x72) {
      if ((DAT_00589874 != (HCURSOR)0x0) && (DAT_00589878 != 0)) {
        DestroyCursor(DAT_00589874);
      }
      DAT_00589874 = LoadCursorA(DAT_00589820,(LPCSTR)0x72);
      DAT_00589870 = 0x72;
      DAT_00589878 = 1;
    }
    SetCursor(DAT_00589874);
    return;
  }
  xcAnimCursor_xSetType(3);
  return;
}

/* 004b3660 | syschatPrePost | decompiled */
void syschatPrePost(undefined2 param_1)

{
  switch(param_1) {
  case 1:
    DAT_004ff574 = 1;
    return;
  case 2:
    xcDisplay_xDropShadow();
    return;
  default:
    return;
  case 4:
    DAT_004ff574 = 0;
    return;
  case 6:
    draw_syschat(0);
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
    return;
  }
}

/* 004b36d0 | syschatDraw | decompiled */
void syschatDraw(void)

{
  return;
}

/* 004b36e0 | draw_syschat | decompiled */
void draw_syschat(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  short local_52;
  char local_50 [80];
  
  local_52 = 0;
  do {
    iVar5 = (int)local_52;
    uVar3 = 0xffffffff;
    pcVar6 = &DAT_00587c78 + iVar5 * 0x40;
    do {
      pcVar7 = pcVar6;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar7 = pcVar6 + 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar7;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar6 = pcVar7 + -uVar3;
    pcVar7 = local_50;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar7 = *(undefined4 *)pcVar6;
      pcVar6 = pcVar6 + 4;
      pcVar7 = pcVar7 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar7 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      pcVar7 = pcVar7 + 1;
    }
    do {
      iVar2 = xcFontList_xGetStringLength(local_50,5);
      if (iVar2 < 0x14b) break;
      uVar3 = 0xffffffff;
      pcVar6 = local_50;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      local_50[~uVar3 - 2] = '\0';
    } while (0x14a < iVar2);
    if (local_50[0] == '\0') {
      xSetStrv(iVar5 + 5,&DAT_004f90bc);
      xSetStrv(iVar5 + 0xd,&DAT_004f90bc);
    }
    else {
      xSetStrv(iVar5 + 5,local_50);
      xSetStrvf(iVar5 + 0xd,&DAT_004ff588,&DAT_00587ab8 + iVar5 * 0x40);
      xSetStrvColor(iVar5 + 0xd,
                    *(undefined2 *)(&DAT_004ff578 + (uint)(byte)(&DAT_00587e38)[iVar5] * 2),10,0);
    }
    local_52 = local_52 + 1;
    if (6 < local_52) {
      return;
    }
  } while( true );
}

/* 004b37e0 | initSyschat | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void initSyschat(void)

{
  int iVar1;
  short sVar2;
  
  sVar2 = 0;
  _DAT_00587e38 = 0;
  DAT_00587e3c = 0;
  DAT_00587e3e = 0;
  do {
    iVar1 = (int)sVar2;
    sVar2 = sVar2 + 1;
    (&DAT_00587c78)[iVar1 * 0x40] = 0;
    (&DAT_00587ab8)[iVar1 * 0x40] = 0;
  } while (sVar2 < 7);
  DAT_004ff570 = 0;
  return;
}

/* 004b3820 | msgSyschat | decompiled */
void msgSyschat(char *param_1,char *param_2,undefined1 param_3)

{
  char cVar1;
  short sVar2;
  uint uVar3;
  uint uVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  bool bVar10;
  short local_2;
  
  sVar5 = 0;
  if (DAT_004ff570 == '\0') {
    local_2 = -1;
    do {
      sVar2 = sVar5;
      if ((&DAT_00587c78)[sVar5 * 0x40] == '\0') break;
      sVar5 = sVar5 + 1;
      sVar2 = local_2;
    } while (sVar5 < 7);
    local_2 = sVar2;
    if (local_2 < 0) {
      local_2 = 6;
      sVar5 = 0;
      do {
        iVar6 = (int)sVar5;
        uVar3 = 0xffffffff;
        iVar7 = iVar6 * 0x40;
        pcVar8 = &DAT_00587cb8 + iVar7;
        do {
          pcVar9 = pcVar8;
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
          pcVar9 = pcVar8 + 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar9;
        } while (cVar1 != '\0');
        uVar3 = ~uVar3;
        pcVar8 = pcVar9 + -uVar3;
        pcVar9 = &DAT_00587c78 + iVar7;
        for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
          pcVar8 = pcVar8 + 4;
          pcVar9 = pcVar9 + 4;
        }
        for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
          *pcVar9 = *pcVar8;
          pcVar8 = pcVar8 + 1;
          pcVar9 = pcVar9 + 1;
        }
        uVar3 = 0xffffffff;
        pcVar8 = &DAT_00587af8 + iVar7;
        do {
          pcVar9 = pcVar8;
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
          pcVar9 = pcVar8 + 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar9;
        } while (cVar1 != '\0');
        sVar5 = sVar5 + 1;
        uVar3 = ~uVar3;
        pcVar8 = pcVar9 + -uVar3;
        pcVar9 = &DAT_00587ab8 + iVar7;
        for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
          pcVar8 = pcVar8 + 4;
          pcVar9 = pcVar9 + 4;
        }
        for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
          *pcVar9 = *pcVar8;
          pcVar8 = pcVar8 + 1;
          pcVar9 = pcVar9 + 1;
        }
        (&DAT_00587e38)[iVar6] = (&DAT_00587e39)[iVar6];
      } while (sVar5 < 6);
    }
    uVar3 = 0xffffffff;
    iVar6 = local_2 * 0x40;
    do {
      pcVar8 = param_1;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = param_1 + 1;
      cVar1 = *param_1;
      param_1 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar8 = pcVar8 + -uVar3;
    pcVar9 = &DAT_00587c78 + iVar6;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar9 = pcVar9 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar9 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar9 = pcVar9 + 1;
    }
    uVar3 = 0xffffffff;
    do {
      pcVar8 = param_2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = param_2 + 1;
      cVar1 = *param_2;
      param_2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar8 = pcVar8 + -uVar3;
    pcVar9 = &DAT_00587ab8 + iVar6;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar9 = pcVar9 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar9 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar9 = pcVar9 + 1;
    }
    bVar10 = DAT_004ff574 == '\0';
    (&DAT_00587e38)[local_2] = param_3;
    if (bVar10) {
      openSyschat();
      return;
    }
    draw_syschat(0);
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
  }
  return;
}

/* 004b3980 | openRptevt | decompiled */
void openRptevt(void)

{
  short sVar1;
  undefined2 extraout_var;
  
  DAT_004f986c = 1;
  DAT_00587e40 = cTurn_GetCurrentTurn();
  sVar1 = cTurn_GetCurrentTurn();
  DAT_00587e48 = xAllocMem((int)sVar1 * (int)DAT_00537e2a);
  if (DAT_00587e48 != 0) {
    getCityHistory(DAT_00587e48);
  }
  DAT_004f9870 = DAT_00587e48;
  DAT_00587e44 = getEventHistory();
  if (DAT_00587e44 == 0) {
    xFreeMem(DAT_00587e48);
    return;
  }
  cBigStratDisplay_Init(0,0,200,0xfa,0,1);
  cBigStratDisplay_SetMode(0x11,CONCAT22(extraout_var,DAT_00587e40));
  xcDisplay_xOpenDialog
            (0x44,rptevtEvent,rptevtLegal,rptevtCursor,rptevtPrePost,rptevtDraw,0xffffffff,
             0xffffffff,0xffffffff,1);
  draw_rptevt(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 004b3a70 | rptevtEvent | decompiled */
uint rptevtEvent(short *param_1)

{
  short sVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined2 extraout_var;
  ushort uVar6;
  int iVar7;
  undefined1 auStack_60 [32];
  undefined1 auStack_40 [64];
  
  uVar3 = (int)*param_1 - 3;
  switch(*param_1) {
  case 3:
    uVar3 = *(uint *)(param_1 + 2);
    if (uVar3 == 2) {
      uVar3 = xcDisplay_xCloseDialog();
      return uVar3 & 0xffff0000;
    }
    if (uVar3 != 3) {
      return uVar3 & 0xffff0000;
    }
    uVar3 = openPoprpt(*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8),0);
    return uVar3 & 0xffff0000;
  case 4:
  case 0xb:
    if (*(int *)(param_1 + 2) == 7) {
      sVar1 = cTurn_GetCurrentTurn();
      sVar1 = (short)(((int)sVar1 * *(int *)(param_1 + 10)) / 0xff);
      uVar6 = (ushort)((uint)param_1 >> 0x10);
      iVar5 = CONCAT22(uVar6,sVar1);
      sVar2 = cTurn_GetCurrentTurn();
      iVar7 = (int)sVar1;
      iVar4 = iVar7;
      if (sVar2 + -1 < iVar7) {
        sVar1 = cTurn_GetCurrentTurn();
        iVar4 = sVar1 + -1;
      }
      if (iVar4 < 0) {
        iVar5 = (uint)uVar6 << 0x10;
      }
      else {
        sVar1 = cTurn_GetCurrentTurn();
        if (sVar1 + -1 < iVar7) {
          iVar5 = cTurn_GetCurrentTurn();
          iVar5 = iVar5 + -1;
        }
      }
      uVar3 = (int)(short)iVar5 - (int)DAT_00587e40;
      if (uVar3 != 0xffffffff) {
        DAT_00587e40 = (short)iVar5 + 1;
        cBigStratDisplay_SetMode(0x11,CONCAT22((short)((uint)iVar5 >> 0x10),DAT_00587e40));
        xMarkIcon(4);
        draw_rptevt(1);
        xcDisplay_xLegalFn();
        xcDisplay_xRefresh();
        iVar5 = xcDisplay_xGetViewObj(5);
        uVar3 = 0;
        if (iVar5 != 0) {
          iVar4 = *(int *)(iVar5 + 0x14);
          if (*(int *)(iVar5 + 0xc) <= *(int *)(iVar5 + 0x14)) {
            iVar4 = *(int *)(iVar5 + 0xc);
          }
          iVar7 = *(int *)(iVar5 + 8);
          if (*(int *)(iVar5 + 0x10) <= *(int *)(iVar5 + 8)) {
            iVar7 = *(int *)(iVar5 + 0x10);
          }
          uVar3 = drawEvents(iVar7,iVar4,DAT_00587e44,CONCAT22(extraout_var,DAT_00587e40));
          return uVar3 & 0xffff0000;
        }
      }
    }
    break;
  case 5:
    if (*(int *)(param_1 + 2) == 0x13) {
      uVar3 = xScreenCapture();
      return uVar3 & 0xffff0000;
    }
    break;
  case 10:
    uVar3 = checkCountdown();
    return uVar3 & 0xffff0000;
  case 0xe:
    uVar3 = xcDisplay_xGetViewObj(*(undefined4 *)(param_1 + 2));
    if (*(int *)(uVar3 + 4) != 7) {
      xcButton_xGetHelp(auStack_60,auStack_40);
      uVar3 = openHelp(auStack_60,auStack_40,*(undefined4 *)(param_1 + 6),
                       *(undefined4 *)(param_1 + 8));
    }
  }
  return uVar3 & 0xffff0000;
}

/* 004b3ca0 | rptevtLegal | decompiled */
void rptevtLegal(void)

{
  xSetButton(7,0);
  xSetButton(3,0);
  xSetButton(2,0);
  xcDisplay_xRefresh();
  return;
}

/* 004b3cd0 | rptevtCursor | decompiled */
void rptevtCursor(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  
  cVar1 = checkCountdownCursor();
  if (cVar1 == '\0') {
    iVar2 = xGetButtonAt(param_1,param_2,2);
    if (iVar2 != 0) {
      if (DAT_004fb6c4 != '\0') {
        if (DAT_00589870 != 0x72) {
          if ((DAT_00589874 != (HCURSOR)0x0) && (DAT_00589878 != 0)) {
            DestroyCursor(DAT_00589874);
          }
          DAT_00589874 = LoadCursorA(DAT_00589820,(LPCSTR)0x72);
          DAT_00589870 = 0x72;
          DAT_00589878 = 1;
        }
        SetCursor(DAT_00589874);
        return;
      }
      xcAnimCursor_xSetType(3);
      return;
    }
    if (DAT_004fb6c4 != '\0') {
      if (DAT_00589870 != 0x97) {
        if ((DAT_00589874 != (HCURSOR)0x0) && (DAT_00589878 != 0)) {
          DestroyCursor(DAT_00589874);
        }
        DAT_00589874 = LoadCursorA(DAT_00589820,(LPCSTR)0x97);
        DAT_00589870 = 0x97;
        DAT_00589878 = 1;
      }
      SetCursor(DAT_00589874);
      return;
    }
    xcAnimCursor_xSetType(1);
  }
  return;
}

/* 004b3de0 | rptevtPrePost | decompiled */
void rptevtPrePost(short param_1)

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
  if (DAT_00587e44 != 0) {
    xFreeMem(DAT_00587e44);
  }
  if (DAT_00587e48 != 0) {
    xFreeMem(DAT_00587e48);
    return;
  }
  return;
}

/* 004b3e40 | rptevtDraw | decompiled */
void rptevtDraw(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 == 4) {
    cBigStratDisplay_Redraw(0,param_2,param_3);
    return;
  }
  if (param_1 != 5) {
    return;
  }
  drawEvents(param_2,param_3,DAT_00587e44,DAT_00587e40);
  return;
}

/* 004b3e90 | draw_rptevt | decompiled */
void draw_rptevt(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (int)DAT_00587e40;
  uVar2 = xcText_xGet(0xb1,0);
  xSetStrvf(6,uVar2,iVar1);
  return;
}

/* 004b3ec0 | drawEvents | decompiled */
void drawEvents(short param_1,short param_2,short *param_3,short param_4)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  int iVar6;
  short sVar7;
  char local_50 [80];
  
  if (param_3 != (short *)0x0) {
    sVar1 = cTurn_GetCurrentTurn();
    if (sVar1 != 1) {
      xSetFont(1,0x90,10,10,1);
      sVar1 = cTurn_GetCurrentTurn();
      param_4 = param_4 + -1;
      iVar2 = (int)param_2;
      iVar6 = (int)param_1;
      xcDisplay_xRedrawBackdrop_int_int_int_int(iVar6,iVar2,0x118,0x10e);
      iVar3 = iVar2 + 0xf0;
      xLine_int_int_int_int_short(iVar6 + 0xc,iVar3,iVar6 + 0x10e,iVar3,0xf);
      iVar4 = iVar2 + 0xf2;
      xLine_int_int_int_int_short(iVar6 + 0xc,iVar3,iVar6 + 0xc,iVar4,0xf);
      xLine_int_int_int_int_short(iVar6 + 0x8b,iVar3,iVar6 + 0x8b,iVar4,0xf);
      xLine_int_int_int_int_short(iVar6 + 0x109,iVar3,iVar6 + 0x109,iVar4,0xf);
      xStringC(iVar6 + 0xc,iVar2 + 0xf4,&DAT_004f90f4);
      sprintf(local_50,&DAT_004f90ec,(int)sVar1);
      xStringC(iVar6 + 0x104,iVar2 + 0xf4,local_50);
      iVar2 = (int)(short)(param_1 + (short)((param_4 * 0xff) / (sVar1 + -1)));
      xTransScr(0x79,0x80,0x60,0x18,0x10,iVar2,(int)(short)(param_2 + 0xf4));
      xSetFont(4,10,10,10,0);
      iVar3 = param_4 + 1;
      sprintf(local_50,&DAT_004f9090,iVar3);
      xStringC(iVar2 + 0xc,(short)(param_2 + 0xf4) + 5,local_50);
      if (0 < param_4) {
        do {
          param_3 = (short *)((int)param_3 + (int)*param_3);
          param_4 = param_4 + -1;
        } while (param_4 != 0);
      }
      sVar1 = param_3[1];
      if (10 < sVar1) {
        sVar1 = 0xb;
      }
      sVar5 = 0;
      if (0 < sVar1) {
        sVar7 = param_2 + 8;
        do {
          iVar2 = (int)sVar5;
          sVar5 = sVar5 + 1;
          drawEventString(CONCAT22((short)((uint)iVar3 >> 0x10),param_1 + 4),sVar7,
                          param_3 + iVar2 * 0xe + 3);
          sVar7 = sVar7 + 0x14;
        } while (sVar5 < sVar1);
      }
    }
  }
  return;
}

/* 004b4110 | drawEventString | decompiled */
void drawEventString(short param_1,short param_2,short *param_3)

{
  short sVar1;
  undefined4 uVar2;
  undefined *puVar3;
  int iVar4;
  char *pcVar5;
  undefined2 extraout_var;
  int iVar6;
  short sVar7;
  short *psVar8;
  undefined1 *puVar9;
  undefined4 *puVar10;
  char local_74 [80];
  undefined1 local_24 [36];
  
  xSetFont(1,0x90,10,10,1);
  iVar6 = (int)param_2;
  sVar7 = param_1 + 0x14;
  xDrawImageData(param_3[1] + 0x69,(int)param_1,iVar6);
  switch(*param_3) {
  case 0:
    pcVar5 = (char *)xcText_xGet(0xb2,0);
    sprintf(local_74,pcVar5);
    xStringL((int)sVar7,iVar6,local_74);
    return;
  case 1:
    psVar8 = param_3 + 3;
    getArea(CONCAT22(extraout_var,param_3[2]),local_24);
    puVar9 = local_24;
    if ((char)*psVar8 == '\0') {
      pcVar5 = (char *)xcText_xGet(0xb3,0);
      sprintf(local_74,pcVar5);
    }
    else {
      pcVar5 = (char *)xcText_xGet(0xb3,1);
      sprintf(local_74,pcVar5,psVar8,puVar9);
    }
    xStringL((int)sVar7,iVar6,local_74);
    return;
  case 2:
    psVar8 = param_3 + 3;
    if ((char)*psVar8 == '\0') {
      puVar9 = &DAT_00537e30 + param_3[2] * 0xde;
      pcVar5 = (char *)xcText_xGet(0xb4,0);
      sprintf(local_74,pcVar5,puVar9);
    }
    else {
      puVar9 = &DAT_00537e30 + param_3[2] * 0xde;
      pcVar5 = (char *)xcText_xGet(0xb4,1);
      sprintf(local_74,pcVar5,psVar8,puVar9);
    }
    xStringL((int)sVar7,iVar6,local_74);
    return;
  case 3:
    psVar8 = param_3 + 3;
    puVar9 = &DAT_00537e30 + param_3[2] * 0xde;
    pcVar5 = (char *)xcText_xGet(0xb5,0);
    sprintf(local_74,pcVar5,psVar8,puVar9);
    xStringL((int)sVar7,iVar6,local_74);
    return;
  case 4:
    param_3 = param_3 + 3;
    pcVar5 = (char *)xcText_xGet(0xb6,0);
    sprintf(local_74,pcVar5,param_3);
    xStringL((int)sVar7,iVar6,local_74);
    return;
  case 5:
    iVar4 = (int)param_3[2];
    psVar8 = param_3 + 3;
    pcVar5 = (char *)xcText_xGet(0xb7,param_3[2] != 1);
    sprintf(local_74,pcVar5,psVar8,iVar4);
    xStringL((int)sVar7,iVar6,local_74);
    return;
  case 6:
    psVar8 = param_3 + 3;
    uVar2 = goldString((int)param_3[2]);
    pcVar5 = (char *)xcText_xGet(0xb8,0);
    sprintf(local_74,pcVar5,psVar8,uVar2);
    xStringL((int)sVar7,iVar6,local_74);
    return;
  case 7:
    param_3 = param_3 + 3;
    pcVar5 = (char *)xcText_xGet(0xb9,0);
    sprintf(local_74,pcVar5,param_3);
    xStringL((int)sVar7,iVar6,local_74);
    return;
  case 8:
    iVar4 = (int)param_3[2];
    psVar8 = param_3 + 3;
    pcVar5 = (char *)xcText_xGet(0xba,param_3[2] != 1);
    sprintf(local_74,pcVar5,psVar8,iVar4);
    xStringL((int)sVar7,iVar6,local_74);
    return;
  case 9:
    psVar8 = param_3 + 3;
    puVar3 = &DAT_0055cb74 + param_3[2] * 0xd8;
    pcVar5 = (char *)xcText_xGet(0xbb,0);
    sprintf(local_74,pcVar5,psVar8,puVar3);
    xStringL((int)sVar7,iVar6,local_74);
    return;
  case 10:
    iVar4 = param_3[2] + 1;
    param_3 = param_3 + 3;
    pcVar5 = (char *)xcText_xGet(0xbc,0);
    sprintf(local_74,pcVar5,param_3,iVar4);
    xStringL((int)sVar7,iVar6,local_74);
    return;
  case 0xb:
    puVar10 = &DAT_00536b34 + param_3[2] * 0x7e;
    pcVar5 = (char *)xcText_xGet(0xbd,0);
    sprintf(local_74,pcVar5,puVar10);
    xStringL((int)sVar7,iVar6,local_74);
    return;
  case 0xc:
    puVar10 = &DAT_00536b34 + param_3[2] * 0x7e;
    pcVar5 = (char *)xcText_xGet(0xbe,0);
    sprintf(local_74,pcVar5,puVar10);
    xStringL((int)sVar7,iVar6,local_74);
    return;
  case 0xd:
    puVar10 = &DAT_00536b34 + param_3[2] * 0x7e;
    pcVar5 = (char *)xcText_xGet(0xbf,0);
    sprintf(local_74,pcVar5,puVar10);
    xStringL((int)sVar7,iVar6,local_74);
    return;
  case 0xe:
    sVar1 = getCityAt(CONCAT22(extraout_var,param_3[0xb]),CONCAT22(*param_3 >> 0xf,param_3[0xc]));
    if (sVar1 < 0) {
      param_3 = param_3 + 3;
      pcVar5 = (char *)xcText_xGet(0xc0,0);
      sprintf(local_74,pcVar5,param_3);
    }
    else {
      param_3 = param_3 + 3;
      puVar9 = &DAT_00537e30 + sVar1 * 0xde;
      pcVar5 = (char *)xcText_xGet(0xc0,1);
      sprintf(local_74,pcVar5,param_3,puVar9);
    }
    xStringL((int)sVar7,iVar6,local_74);
    return;
  case 0xf:
    psVar8 = param_3 + 3;
    pcVar5 = (char *)xcText_xGet(0xc1,param_3[2] != 0);
    sprintf(local_74,pcVar5,psVar8);
    xStringL((int)sVar7,iVar6,local_74);
    return;
  case 0x10:
    param_3 = param_3 + 3;
    pcVar5 = (char *)xcText_xGet(0xc2,0);
    sprintf(local_74,pcVar5,param_3);
    xStringL((int)sVar7,iVar6,local_74);
    return;
  case 0x11:
    puVar10 = &DAT_00536b34 + param_3[1] * 0x7e;
    pcVar5 = (char *)xcText_xGet(0xc3,0);
    sprintf(local_74,pcVar5,puVar10);
    xStringL((int)sVar7,iVar6,local_74);
    return;
  case 0x12:
    psVar8 = param_3 + 3;
    puVar10 = &DAT_00536b34 + param_3[1] * 0x7e;
    pcVar5 = (char *)xcText_xGet(0xc4,0);
    sprintf(local_74,pcVar5,psVar8,puVar10);
    xStringL((int)sVar7,iVar6,local_74);
  }
  return;
}

/* 004b47f0 | openPoprpt | decompiled */
void openPoprpt(short param_1,short param_2,undefined1 param_3)

{
  int local_8;
  int local_4;
  
  DAT_00587e50 = 0;
  local_4 = -1;
  local_8 = -1;
  DAT_00587e4c = 0;
  DAT_00587e54 = param_3;
  if ((-1 < param_1) && (-1 < param_2)) {
    xGetDialogCentreCoords(0x3b,(int)param_1,(int)param_2,&local_4,&local_8);
  }
  xcDisplay_xOpenDialog
            (0x3b,poprptEvent,poprptLegal,poprptCursor,poprptPrePost,poprptDraw,local_4,local_8,
             0xffffffff,0);
  local_4 = (int)param_1;
  local_8 = (int)param_2;
  xcDisplay_xModifyForOffsetNeg_int_Ptr_int_Ptr(&local_4,&local_8);
  xcDisplay_xLegalFn();
  draw_poprpt(1,local_4,local_8);
  xcDisplay_xRefresh();
  return;
}

/* 004b48d0 | poprptEvent | decompiled */
uint poprptEvent(short *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar1 = (int)*param_1 - 1;
  switch(*param_1) {
  case 1:
    if (1 < DAT_00587e50) {
      DAT_00587e4c = 1;
      uVar1 = draw_poprpt(0,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8));
      return uVar1 & 0xffff0000;
    }
    break;
  case 4:
    if (1 < DAT_00587e50) {
      DAT_00587e4c = 1;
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
    if (((char)uVar1 == '\0') && (DAT_00587e50 < 2)) {
      DAT_00587e50 = DAT_00587e50 + 1;
      return uVar1 & 0xffff0000;
    }
    break;
  case 0xc:
    uVar1 = Poprpt_doAction(*(undefined4 *)(param_1 + 2));
    return uVar1 & 0xffff0000;
  case 0x13:
  case 0x14:
    local_4 = *(undefined4 *)(param_1 + 6);
    local_8 = *(undefined4 *)(param_1 + 8);
    xcDisplay_xModifyForOffsetNeg_int_Ptr_int_Ptr(&local_4,&local_8);
    uVar1 = xGetButtonAt(local_4,local_8,2);
    if (*(int *)(param_1 + 2) == 0) {
      if (DAT_00587e4c != '\0') {
        iVar2 = xcDisplay_xGetViewObj(uVar1);
        if (iVar2 == 0) {
          uVar1 = xcDisplay_xCloseDialog();
          return uVar1 & 0xffff0000;
        }
        if (*(short *)(iVar2 + 0x2c) == 2) {
          uVar1 = xcDisplay_xCloseDialog();
          return uVar1 & 0xffff0000;
        }
        uVar1 = Poprpt_doAction(uVar1);
        return uVar1 & 0xffff0000;
      }
      DAT_00587e4c = '\x01';
    }
  }
  return uVar1 & 0xffff0000;
}

/* 004b4a90 | poprptLegal | decompiled */
void poprptLegal(void)

{
  char cStack_c;
  char cStack_b;
  char cStack_a;
  char cStack_9;
  char cStack_8;
  char cStack_7;
  char cStack_6;
  char cStack_5;
  char cStack_4;
  char cStack_3;
  char cStack_2;
  char cStack_1;
  
  getPossibleReportCommands(&cStack_c);
  xSetButton(0xc,-(uint)(cStack_c == '\0') & 0xffff0002);
  xSetButton(0xd,-(uint)(cStack_b == '\0') & 0xffff0002);
  xSetButton(0xe,-(uint)(cStack_a == '\0') & 0xffff0002);
  xSetButton(0x18,-(uint)(cStack_1 == '\0') & 0xffff0002);
  xSetButton(0xf,-(uint)(cStack_9 == '\0') & 0xffff0002);
  xSetButton(0x10,-(uint)(cStack_8 == '\0') & 0xffff0002);
  xSetButton(0x11,-(uint)(cStack_7 == '\0') & 0xffff0002);
  xSetButton(0x12,-(uint)(cStack_6 == '\0') & 0xffff0002);
  xSetButton(0x13,-(uint)(cStack_5 == '\0') & 0xffff0002);
  xSetButton(0x14,-(uint)(cStack_4 == '\0') & 0xffff0002);
  xSetButton(0x15,-(uint)(cStack_3 == '\0') & 0xffff0002);
  xSetButton(0x16,-(uint)(cStack_2 == '\0') & 0xffff0002);
  xcDisplay_xRefresh();
  return;
}

/* 004b4bc0 | poprptCursor | decompiled */
void poprptCursor(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  
  cVar1 = checkCountdownCursor();
  if (cVar1 == '\0') {
    iVar2 = xGetButtonAt(param_1,param_2,2);
    if (iVar2 != 0) {
      if (DAT_004fb6c4 != '\0') {
        if (DAT_00589870 != 0x72) {
          if ((DAT_00589874 != (HCURSOR)0x0) && (DAT_00589878 != 0)) {
            DestroyCursor(DAT_00589874);
          }
          DAT_00589874 = LoadCursorA(DAT_00589820,(LPCSTR)0x72);
          DAT_00589870 = 0x72;
          DAT_00589878 = 1;
        }
        SetCursor(DAT_00589874);
        return;
      }
      xcAnimCursor_xSetType(3);
      return;
    }
    if (DAT_004fb6c4 != '\0') {
      if (DAT_00589870 != 0x97) {
        if ((DAT_00589874 != (HCURSOR)0x0) && (DAT_00589878 != 0)) {
          DestroyCursor(DAT_00589874);
        }
        DAT_00589874 = LoadCursorA(DAT_00589820,(LPCSTR)0x97);
        DAT_00589870 = 0x97;
        DAT_00589878 = 1;
      }
      SetCursor(DAT_00589874);
      return;
    }
    xcAnimCursor_xSetType(1);
  }
  return;
}

/* 004b4cd0 | poprptPrePost | decompiled */
void poprptPrePost(short param_1)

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

/* 004b4d10 | poprptDraw | decompiled */
void poprptDraw(void)

{
  return;
}

/* 004b4d20 | draw_poprpt | decompiled */
void draw_poprpt(int param_1,short param_2,short param_3)

{
  undefined4 uVar1;
  int iVar2;
  char local_c;
  char local_b;
  char local_a;
  char local_9;
  char local_8;
  char local_7;
  char local_6;
  char local_5;
  char local_4;
  char local_3;
  char local_2;
  char local_1;
  
  getPossibleReportCommands(&local_c);
  if (param_1 != 0) {
    uVar1 = xcText_xGet(0x166,0);
    xSetStrv(1,uVar1);
    uVar1 = xcText_xGet(0x166,1);
    xSetStrv(2,uVar1);
    uVar1 = xcText_xGet(0x166,2);
    xSetStrv(3,uVar1);
    uVar1 = xcText_xGet(0x166,3);
    xSetStrv(0x17,uVar1);
    uVar1 = xcText_xGet(0x166,4);
    xSetStrv(4,uVar1);
    uVar1 = xcText_xGet(0x166,5);
    xSetStrv(5,uVar1);
    uVar1 = xcText_xGet(0x166,6);
    xSetStrv(6,uVar1);
    uVar1 = xcText_xGet(0x166,7);
    xSetStrv(7,uVar1);
    uVar1 = xcText_xGet(0x166,8);
    xSetStrv(8,uVar1);
    uVar1 = xcText_xGet(0x166,9);
    xSetStrv(9,uVar1);
    uVar1 = xcText_xGet(0x166,10);
    xSetStrv(10,uVar1);
    uVar1 = xcText_xGet(0x166,0xb);
    xSetStrv(0xb,uVar1);
  }
  iVar2 = xGetButtonAt((int)param_2,(int)param_3,2);
  if (iVar2 == 0xc) {
    uVar1 = 0xf;
  }
  else if (local_c == '\0') {
    uVar1 = 0x56;
  }
  else {
    uVar1 = 0x5c;
  }
  xSetStrvColor(1,uVar1,0,0);
  if (iVar2 == 0xd) {
    uVar1 = 0xf;
  }
  else if (local_b == '\0') {
    uVar1 = 0x56;
  }
  else {
    uVar1 = 0x5c;
  }
  xSetStrvColor(2,uVar1,0,0);
  if (iVar2 == 0xe) {
    uVar1 = 0xf;
  }
  else if (local_a == '\0') {
    uVar1 = 0x56;
  }
  else {
    uVar1 = 0x5c;
  }
  xSetStrvColor(3,uVar1,0,0);
  if (iVar2 == 0x18) {
    uVar1 = 0xf;
  }
  else if (local_1 == '\0') {
    uVar1 = 0x56;
  }
  else {
    uVar1 = 0x5c;
  }
  xSetStrvColor(0x17,uVar1,0,0);
  if (iVar2 == 0xf) {
    uVar1 = 0xf;
  }
  else if (local_9 == '\0') {
    uVar1 = 0x56;
  }
  else {
    uVar1 = 0x5c;
  }
  xSetStrvColor(4,uVar1,0,0);
  if (iVar2 == 0x10) {
    uVar1 = 0xf;
  }
  else if (local_8 == '\0') {
    uVar1 = 0x56;
  }
  else {
    uVar1 = 0x5c;
  }
  xSetStrvColor(5,uVar1,0,0);
  if (iVar2 == 0x11) {
    uVar1 = 0xf;
  }
  else if (local_7 == '\0') {
    uVar1 = 0x56;
  }
  else {
    uVar1 = 0x5c;
  }
  xSetStrvColor(6,uVar1,0,0);
  if (iVar2 == 0x12) {
    uVar1 = 0xf;
  }
  else if (local_6 == '\0') {
    uVar1 = 0x56;
  }
  else {
    uVar1 = 0x5c;
  }
  xSetStrvColor(7,uVar1,0,0);
  if (iVar2 == 0x13) {
    uVar1 = 0xf;
  }
  else if (local_5 == '\0') {
    uVar1 = 0x56;
  }
  else {
    uVar1 = 0x5c;
  }
  xSetStrvColor(8,uVar1,0,0);
  if (iVar2 == 0x14) {
    uVar1 = 0xf;
  }
  else if (local_4 == '\0') {
    uVar1 = 0x56;
  }
  else {
    uVar1 = 0x5c;
  }
  xSetStrvColor(9,uVar1,0,0);
  if (iVar2 == 0x15) {
    uVar1 = 0xf;
  }
  else if (local_3 == '\0') {
    uVar1 = 0x56;
  }
  else {
    uVar1 = 0x5c;
  }
  xSetStrvColor(10,uVar1,0,0);
  if (iVar2 == 0x16) {
    uVar1 = 0xf;
  }
  else if (local_2 == '\0') {
    uVar1 = 0x56;
  }
  else {
    uVar1 = 0x5c;
  }
  xSetStrvColor(0xb,uVar1,0,0);
  xcDisplay_xRefresh();
  return;
}

/* 004b50a0 | Poprpt_doAction | decompiled */
void Poprpt_doAction(undefined4 param_1)

{
  switch(param_1) {
  case 0xc:
    xcDisplay_xCloseDialog();
    if (DAT_00587e54 == '\0') {
      xcDisplay_xCloseDialog();
    }
    break;
  case 0xd:
    xcDisplay_xCloseDialog();
    if (DAT_00587e54 == '\0') {
      xcDisplay_xCloseDialog();
    }
    openRptcity();
    return;
  case 0xe:
    xcDisplay_xCloseDialog();
    if (DAT_00587e54 == '\0') {
      xcDisplay_xCloseDialog();
    }
    openDiprpt();
    return;
  case 0xf:
    xcDisplay_xCloseDialog();
    if (DAT_00587e54 == '\0') {
      xcDisplay_xCloseDialog();
    }
    openRptgold();
    return;
  case 0x10:
    xcDisplay_xCloseDialog();
    if (DAT_00587e54 == '\0') {
      xcDisplay_xCloseDialog();
    }
    openRptkill();
    return;
  case 0x11:
    xcDisplay_xCloseDialog();
    if (DAT_00587e54 == '\0') {
      xcDisplay_xCloseDialog();
    }
    openRptmana();
    return;
  case 0x12:
    xcDisplay_xCloseDialog();
    if (DAT_00587e54 == '\0') {
      xcDisplay_xCloseDialog();
    }
    openRptprod();
    return;
  case 0x13:
    xcDisplay_xCloseDialog();
    if (DAT_00587e54 == '\0') {
      xcDisplay_xCloseDialog();
    }
    openRptruin(0xffffffff,0xffffffff);
    return;
  case 0x14:
    xcDisplay_xCloseDialog();
    if (DAT_00587e54 == '\0') {
      xcDisplay_xCloseDialog();
    }
    openRptsite(0xffffffff,0xffffffff);
    return;
  case 0x15:
    xcDisplay_xCloseDialog();
    if (DAT_00587e54 == '\0') {
      xcDisplay_xCloseDialog();
    }
    openViewspl();
    return;
  case 0x16:
    xcDisplay_xCloseDialog();
    if (DAT_00587e54 == '\0') {
      xcDisplay_xCloseDialog();
    }
    openRptwin();
    return;
  default:
    xcDisplay_xCloseDialog();
    return;
  case 0x18:
    xcDisplay_xCloseDialog();
    if (DAT_00587e54 == '\0') {
      xcDisplay_xCloseDialog();
    }
    openRptevt();
    return;
  }
  openRptarmy();
  return;
}

/* 004b52a0 | getPossibleReportCommands | decompiled */
void getPossibleReportCommands(undefined1 *param_1)

{
  short sVar1;
  byte bVar2;
  
  cTurn_GetLock();
  *param_1 = 1;
  param_1[1] = 1;
  bVar2 = DAT_0053c393 & 8;
  param_1[3] = 1;
  param_1[4] = 1;
  param_1[2] = bVar2 >> 3;
  bVar2 = DAT_0053c393 >> 7;
  param_1[6] = 1;
  param_1[5] = bVar2;
  sVar1 = DAT_00558872;
  param_1[7] = 1;
  if (sVar1 < 1) {
    param_1[7] = 0;
  }
  sVar1 = DAT_0055acb4;
  param_1[8] = 1;
  if (sVar1 < 1) {
    param_1[8] = 0;
  }
  bVar2 = DAT_0053c393;
  param_1[10] = 1;
  param_1[9] = bVar2 >> 7;
  sVar1 = cTurn_GetCurrentTurn();
  if (1 < sVar1) {
    param_1[0xb] = 1;
    return;
  }
  param_1[0xb] = 0;
  return;
}

/* 004b5330 | openSidchos | decompiled */
void openSidchos(undefined2 param_1)

{
  DAT_00587e58 = param_1;
  xcDisplay_xOpenDialog
            (0x50,sidchosEvent,sidchosLegal,sidchosCursor,sidchosPrePost,sidchosDraw,0xffffffff,
             0xffffffff,0xffffffff,0);
  draw_sidchos(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 004b5390 | sidchosEvent | decompiled */
uint sidchosEvent(short *param_1)

{
  byte bVar1;
  char cVar2;
  ushort uVar3;
  uint uVar4;
  byte *pbVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  char *pcVar9;
  int iVar10;
  byte *pbVar11;
  undefined2 extraout_var;
  short sVar12;
  short sVar13;
  char *pcVar14;
  undefined4 *unaff_FS_OFFSET;
  bool bVar15;
  undefined4 uVar16;
  undefined4 *puVar17;
  undefined4 uVar18;
  undefined1 auStack_2a4 [164];
  undefined1 auStack_200 [336];
  byte abStack_b0 [80];
  char acStack_60 [48];
  undefined1 auStack_30 [32];
  undefined4 uStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_10 = *unaff_FS_OFFSET;
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_004b55c3;
  *unaff_FS_OFFSET = &uStack_10;
  uVar4 = (int)*param_1 - 3;
  switch(*param_1) {
  case 3:
    uVar4 = *(int *)(param_1 + 2) - 2;
    switch(*(int *)(param_1 + 2)) {
    case 2:
      bVar1 = (&DAT_00536b33)[DAT_00587e58 * 0x1f8];
      uVar3 = xCommMyNumber();
      if ((bVar1 == uVar3) || ((&DAT_00536c12)[DAT_00587e58 * 0xfc] != -1)) {
        sVar13 = xGetListboxSelection(7);
        xGetStre(5,abStack_b0);
        uVar4 = xcDisplay_xCloseDialog();
        if (abStack_b0[0] != 0) {
          pbVar5 = abStack_b0;
          pbVar11 = (byte *)(&DAT_00536b34 + DAT_00587e58 * 0x7e);
          do {
            bVar1 = *pbVar5;
            bVar15 = bVar1 < *pbVar11;
            if (bVar1 != *pbVar11) {
LAB_004b54a7:
              iVar10 = (1 - (uint)bVar15) - (uint)(bVar15 != 0);
              goto LAB_004b54ac;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar5[1];
            bVar15 = bVar1 < pbVar11[1];
            if (bVar1 != pbVar11[1]) goto LAB_004b54a7;
            pbVar5 = pbVar5 + 2;
            pbVar11 = pbVar11 + 2;
          } while (bVar1 != 0);
          iVar10 = 0;
LAB_004b54ac:
          uVar4 = 0;
          if (iVar10 != 0) {
            uVar4 = ccSetupName(CONCAT22((short)((uint)pbVar11 >> 0x10),DAT_00587e58),abStack_b0);
          }
        }
        sVar12 = 0;
        if (-1 < sVar13) {
          xcFile_ctor_void();
          uStack_8 = 0;
          iVar10 = xFileFindFirst(s_PGS___PGS_004ff594);
          while (iVar10 != 0) {
            sprintf(acStack_60,s_PGS__s_004ff58c,iVar10);
            iVar10 = xFileFindNext();
            if (sVar12 == sVar13) {
              cVar2 = isLegalPGS(acStack_60);
              if (cVar2 == '\0') {
                uVar16 = 0;
                uVar18 = 0;
                uVar8 = 0;
                uVar6 = xcText_xGet(0x2a,1);
                uVar7 = xcText_xGet(0x2a,0);
                openMessage(uVar7,uVar6,uVar8,uVar18,uVar16);
              }
              else {
                iVar10 = xcFile_xOpen_char_Ptr_short_long(acStack_60,1,0);
                if (iVar10 != 0) {
                  xcFile_xRead(auStack_2a4,0xe4);
                  xcFile_xClose();
                  ccSetupPGS(CONCAT22(extraout_var,DAT_00587e58),auStack_2a4);
                }
              }
              break;
            }
            sVar12 = sVar12 + 1;
          }
          xFileFindClose();
          uStack_8 = 0xffffffff;
          uVar4 = compiler_unwind_sidchosEvent_xcFile_dtor_state0();
        }
      }
      else {
        uVar4 = xcDisplay_xCloseDialog();
      }
      break;
    case 3:
      uVar4 = xcDisplay_xCloseDialog();
      break;
    case 9:
      uVar18 = 0x1f;
      puVar17 = &DAT_004f90bc;
      uVar6 = xcText_xGet(0x1c3,2);
      sVar13 = 0;
      uVar7 = xcText_xGet(0x1c3,1);
      uVar8 = xcText_xGet(0x1c3,0);
      pcVar9 = (char *)openString(uVar8,uVar7,uVar6,puVar17,uVar18);
      uVar4 = 0;
      if (pcVar9 != (char *)0x0) {
        bVar15 = false;
        iVar10 = -1;
        uVar4 = 0;
        pcVar14 = pcVar9;
        do {
          if (iVar10 == 0) break;
          iVar10 = iVar10 + -1;
          cVar2 = *pcVar14;
          pcVar14 = pcVar14 + 1;
        } while (cVar2 != '\0');
        if (0 < (short)(~(ushort)iVar10 - 1)) {
          do {
            uVar4 = (uint)sVar13;
            if (pcVar9[uVar4] != ' ') {
              bVar15 = true;
              break;
            }
            sVar13 = sVar13 + 1;
            iVar10 = -1;
            uVar4 = 0;
            pcVar14 = pcVar9;
            do {
              if (iVar10 == 0) break;
              iVar10 = iVar10 + -1;
              cVar2 = *pcVar14;
              pcVar14 = pcVar14 + 1;
            } while (cVar2 != '\0');
          } while (sVar13 < (short)(~(ushort)iVar10 - 1));
        }
        if (bVar15) {
          createNewPGS(pcVar9);
          draw_sidchos(0);
          xcDisplay_xLegalFn();
          xcDisplay_xRefresh();
          uVar4 = notifyNewPGS(pcVar9);
        }
      }
      break;
    case 10:
      uVar4 = xGetListboxSelection(7);
      if (-1 < (short)uVar4) {
        sVar13 = 0;
        iVar10 = xFileFindFirst(s_PGS___PGS_004ff594);
        if (iVar10 == 0) {
LAB_004b5710:
          uVar4 = xFileFindClose();
        }
        else {
          do {
            sprintf(acStack_60,s_PGS__s_004ff58c,iVar10);
            iVar10 = xFileFindNext();
            if (sVar13 == (short)uVar4) {
              openSidedit(acStack_60);
              goto LAB_004b5710;
            }
            sVar13 = sVar13 + 1;
          } while (iVar10 != 0);
          uVar4 = xFileFindClose();
        }
      }
      break;
    case 0xd:
      sVar13 = xGetListboxSelection(7);
      if (-1 < sVar13) {
        sVar12 = 0;
        iVar10 = xFileFindFirst(s_PGS___PGS_004ff594);
        while (iVar10 != 0) {
          sprintf(acStack_60,s_PGS__s_004ff58c,iVar10);
          if (sVar12 == sVar13) {
            xSetListboxSelection(7,0xffffffff);
            xFileDelete(acStack_60);
            break;
          }
          sVar12 = sVar12 + 1;
          iVar10 = xFileFindNext();
        }
        xFileFindClose();
      }
      draw_sidchos(0);
      xSetListboxSelection(7,0xffffffff);
      iVar10 = xcDisplay_xGetViewObj(7);
      if (iVar10 != 0) {
        xcListbox_xSetTop(0);
      }
      xcDisplay_xLegalFn();
      uVar4 = xcDisplay_xRefresh();
    }
    break;
  case 5:
    if (*(int *)(param_1 + 2) == 0x13) {
      uVar4 = xScreenCapture();
    }
    break;
  case 7:
    xcDisplay_xLegalFn();
    uVar4 = xcDisplay_xRefresh();
    break;
  case 9:
    uVar4 = xGetListboxSelection(7);
    if (-1 < (short)uVar4) {
      sVar13 = 0;
      iVar10 = xFileFindFirst(s_PGS___PGS_004ff594);
      if (iVar10 == 0) {
LAB_004b585b:
        uVar4 = xFileFindClose();
      }
      else {
        do {
          sprintf(acStack_60,s_PGS__s_004ff58c,iVar10);
          iVar10 = xFileFindNext();
          if (sVar13 == (short)uVar4) {
            openSidedit(acStack_60);
            goto LAB_004b585b;
          }
          sVar13 = sVar13 + 1;
        } while (iVar10 != 0);
        uVar4 = xFileFindClose();
      }
    }
    break;
  case 0xe:
    xcDisplay_xGetViewObj(*(undefined4 *)(param_1 + 2));
    xcButton_xGetHelp(auStack_30,auStack_200);
    uVar4 = openHelp(auStack_30,auStack_200,*(undefined4 *)(param_1 + 6),
                     *(undefined4 *)(param_1 + 8));
  }
  *unaff_FS_OFFSET = uStack_10;
  return uVar4 & 0xffff0000;
}

/* 004b55cd | compiler_unwind_sidchosEvent_xcFile_dtor_state0 | decompiled */
void compiler_unwind_sidchosEvent_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 004b5910 | sidchosLegal | decompiled */
void sidchosLegal(void)

{
  short sVar1;
  undefined4 uVar2;
  
  sVar1 = xGetListboxSelection(7);
  if (sVar1 < 0) {
    xSetButton(10,2);
    uVar2 = 2;
  }
  else {
    xSetButton(10,0);
    uVar2 = 0;
  }
  xSetButton(0xd,uVar2);
  xSetButton(5,0);
  xSetButton(9,0);
  xSetButton(2,0);
  xSetButton(3,0);
  xcDisplay_xRefresh();
  return;
}

/* 004b5990 | sidchosCursor | decompiled */
void sidchosCursor(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = xGetButtonAt(param_1,param_2,2);
  if (iVar1 == 0) {
    if (DAT_004fb6c4 != '\0') {
      if (DAT_00589870 != 0x97) {
        if ((DAT_00589874 != (HCURSOR)0x0) && (DAT_00589878 != 0)) {
          DestroyCursor(DAT_00589874);
        }
        DAT_00589874 = LoadCursorA(DAT_00589820,(LPCSTR)0x97);
        DAT_00589870 = 0x97;
        DAT_00589878 = 1;
      }
      SetCursor(DAT_00589874);
      return;
    }
    xcAnimCursor_xSetType(1);
    return;
  }
  if (DAT_004fb6c4 != '\0') {
    if (DAT_00589870 != 0x72) {
      if ((DAT_00589874 != (HCURSOR)0x0) && (DAT_00589878 != 0)) {
        DestroyCursor(DAT_00589874);
      }
      DAT_00589874 = LoadCursorA(DAT_00589820,(LPCSTR)0x72);
      DAT_00589870 = 0x72;
      DAT_00589878 = 1;
    }
    SetCursor(DAT_00589874);
    return;
  }
  xcAnimCursor_xSetType(3);
  return;
}

/* 004b5aa0 | sidchosPrePost | decompiled */
void sidchosPrePost(short param_1)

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

/* 004b5ae0 | sidchosDraw | decompiled */
void sidchosDraw(void)

{
  return;
}

/* 004b5af0 | draw_sidchos | decompiled */
void draw_sidchos(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  short sVar6;
  short sVar7;
  undefined4 *unaff_FS_OFFSET;
  bool bVar8;
  undefined1 local_254 [14];
  byte local_246 [486];
  char local_60 [80];
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004b5c8f;
  *unaff_FS_OFFSET = &local_10;
  if (param_1 != 0) {
    xSetImageData(0xb,DAT_00587e58 + 0x11);
    xSetImageData(0xc,DAT_00587e58 + 0x11);
    xSetStre(5,&DAT_00536b34 + DAT_00587e58 * 0x7e);
  }
  sVar6 = -1;
  sVar7 = 0;
  xcFile_ctor_void();
  local_8 = 0;
  xResetListboxData(7);
  iVar2 = xFileFindFirst(s_PGS___PGS_004ff594);
  do {
    do {
      if (iVar2 == 0) {
        xFileFindClose();
        xSetListboxSelection(7,sVar6);
        iVar2 = xcDisplay_xGetViewObj(7);
        if ((iVar2 != 0) && (-1 < sVar6)) {
          xcListbox_xShowPosition(sVar6);
        }
        local_8 = 0xffffffff;
        compiler_unwind_draw_sidchos_xcFile_dtor_state0();
        *unaff_FS_OFFSET = local_10;
        return;
      }
      sprintf(local_60,s_PGS__s_004ff58c,iVar2);
      iVar2 = xFileFindNext();
      iVar3 = xcFile_xOpen_char_Ptr_short_long(local_60,1,0);
    } while (iVar3 == 0);
    xcFile_xRead(local_254,0xe4);
    xcFile_xClose();
    xAddListboxData(7,local_246);
    pbVar4 = local_246;
    pbVar5 = &DAT_00560b22 + DAT_00587e58 * 0x20;
    do {
      bVar1 = *pbVar4;
      bVar8 = bVar1 < *pbVar5;
      if (bVar1 != *pbVar5) {
LAB_004b5c30:
        iVar3 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
        goto LAB_004b5c35;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar4[1];
      bVar8 = bVar1 < pbVar5[1];
      if (bVar1 != pbVar5[1]) goto LAB_004b5c30;
      pbVar4 = pbVar4 + 2;
      pbVar5 = pbVar5 + 2;
    } while (bVar1 != 0);
    iVar3 = 0;
LAB_004b5c35:
    if (iVar3 == 0) {
      sVar6 = sVar7;
    }
    sVar7 = sVar7 + 1;
  } while( true );
}

/* 004b5c99 | compiler_unwind_draw_sidchos_xcFile_dtor_state0 | decompiled */
void compiler_unwind_draw_sidchos_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 004b5cb0 | createNewPGS | decompiled */
void createNewPGS(char *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  undefined4 *unaff_FS_OFFSET;
  char local_144 [80];
  undefined2 local_f4;
  undefined1 local_f2;
  undefined1 local_f1;
  undefined4 local_f0;
  undefined2 local_ec;
  undefined2 local_ea;
  undefined2 local_e8;
  char local_e6 [32];
  char local_c6 [9];
  char local_bd [9];
  char local_b4 [9];
  char local_ab [9];
  char local_a2 [9];
  char local_99 [9];
  char local_90 [9];
  char local_87 [9];
  char local_7e [9];
  char local_75 [9];
  char local_6c [9];
  char local_63 [9];
  char local_5a [9];
  char local_51 [9];
  char local_48 [9];
  char local_3f [9];
  char local_36 [9];
  char local_2d [9];
  char local_24 [9];
  char local_1b [11];
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004b60b2;
  *unaff_FS_OFFSET = &local_10;
  xcFile_ctor_void();
  uVar3 = 0xffffffff;
  local_8 = 0;
  pcVar5 = param_1;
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
  pcVar6 = local_e6;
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
  sprintf(local_144,s_PGS__s_PGS_004fb574,param_1);
  local_f4 = 8;
  local_f2 = 1;
  local_f1 = 1;
  local_f0 = 0x81;
  uVar3 = 0xffffffff;
  local_ec = 2;
  local_ea = 0xc;
  local_e8 = 0;
  pcVar5 = s_SCOUTS_004ff660;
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
  pcVar6 = local_c6;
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
  pcVar5 = s_LIGHTINF_004ff654;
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
  pcVar6 = local_bd;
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
  pcVar5 = s_HEAVYINF_004ff648;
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
  pcVar6 = local_b4;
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
  pcVar5 = s_LIGHTCAV_004ff63c;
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
  pcVar6 = local_ab;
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
  pcVar5 = s_HEAVYCAV_004ff630;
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
  pcVar6 = local_a2;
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
  pcVar5 = s_CATAPULT_004ff624;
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
  pcVar6 = local_99;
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
  pcVar5 = s_GRIFFONS_004ff618;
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
  pcVar6 = local_90;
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
  pcVar5 = s_ELEPHANT_004ff60c;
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
  pcVar6 = local_87;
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
  pcVar5 = s_DWARFINF_004ff600;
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
  pcVar6 = local_5a;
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
  pcVar5 = s_CENTAUR_004ff5f8;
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
  pcVar6 = local_51;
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
  pcVar5 = s_OGRES_004ff5f0;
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
  pcVar6 = local_48;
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
  pcVar5 = s_PEGASI_004ff5e8;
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
  pcVar6 = local_7e;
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
  pcVar5 = s_ELEM_AIR_004ff5dc;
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
  pcVar6 = local_75;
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
  pcVar5 = s_FDEMON_004ff5d4;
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
  pcVar6 = local_6c;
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
  pcVar5 = s_DRAGON_004ff5cc;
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
  pcVar6 = local_63;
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
  pcVar5 = s_GREATSHP_004ff5c0;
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
  pcVar6 = local_3f;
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
  pcVar5 = s_WARRIOR_004ff5b8;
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
  pcVar6 = local_36;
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
  pcVar5 = s_GENERAL_004ff5b0;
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
  pcVar6 = local_2d;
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
  pcVar5 = s_PRIEST_004ff5a8;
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
  pcVar6 = local_24;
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
  pcVar5 = s_WIZARD_004ff5a0;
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
  pcVar6 = local_1b;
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
  iVar2 = xcFile_xOpen_char_Ptr_short_long(local_144,2,0);
  if (iVar2 != 0) {
    xcFile_xWrite(&local_f4,0xe4);
    xcFile_xClose();
  }
  local_8 = 0xffffffff;
  compiler_unwind_createNewPGS_xcFile_dtor_state0();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004b60bc | compiler_unwind_createNewPGS_xcFile_dtor_state0 | decompiled */
void compiler_unwind_createNewPGS_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 004b60d0 | notifyNewPGS | decompiled */
void notifyNewPGS(char *param_1)

{
  int iVar1;
  char *_Str1;
  int iVar2;
  uint uVar3;
  short sVar4;
  uint unaff_EDI;
  uint uVar5;
  
  uVar3 = 0xffff;
  draw_sidchos(0);
  iVar1 = xcDisplay_xGetViewObj(7);
  if (iVar1 != 0) {
    uVar5 = unaff_EDI & 0xffff0000;
    if (0 < *(short *)(iVar1 + 0x50)) {
      do {
        _Str1 = (char *)xGetListboxText(7,uVar5);
        if (((_Str1 != (char *)0x0) && (*_Str1 != '\0')) &&
           (iVar2 = _stricmp(_Str1,param_1), iVar2 == 0)) {
          uVar3 = uVar5 & 0xffff;
          break;
        }
        sVar4 = (short)uVar5 + 1;
        uVar5 = CONCAT22((short)(uVar5 >> 0x10),sVar4);
      } while (sVar4 < *(short *)(iVar1 + 0x50));
    }
    if (-1 < (short)uVar3) {
      xcListbox_xSetCurrent(uVar3);
      xcListbox_xShowPosition(uVar3);
    }
  }
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 004b6160 | openBldsite | decompiled */
void openBldsite(short param_1)

{
  DAT_00587e5c = param_1;
  if ((&DAT_0055ad4b)[param_1 * 0x96] != '\0') {
    xcDisplay_xOpenDialog
              (0x38,bldsiteEvent,bldsiteLegal,bldsiteCursor,bldsitePrePost,bldsiteDraw,0xffffffff,
               0xffffffff,0xffffffff,0);
    draw_bldsite(1);
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
    return;
  }
  return;
}

/* 004b61d0 | bldsiteEvent | decompiled */
uint bldsiteEvent(short *param_1)

{
  uint uVar1;
  undefined2 extraout_var;
  undefined4 uVar2;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined1 local_60 [32];
  undefined1 local_40 [64];
  
  uVar1 = (int)*param_1 - 3;
  switch(*param_1) {
  case 3:
    uVar1 = *(uint *)(param_1 + 2);
    if (uVar1 == 2) {
      xcDisplay_xCloseDialog();
      uVar2 = buildingSiteCosts(CONCAT22(extraout_var_00,DAT_00587e5c),
                                CONCAT22(extraout_var,DAT_00537ce8),
                                CONCAT22(extraout_var,DAT_00537ce8));
      uVar1 = ccBuildSite(CONCAT22(extraout_var_01,DAT_00587e5c),uVar2);
      return uVar1 & 0xffff0000;
    }
    if (uVar1 != 3) {
      return uVar1 & 0xffff0000;
    }
    uVar1 = xcDisplay_xCloseDialog();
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

/* 004b62f0 | bldsiteLegal | decompiled */
void bldsiteLegal(void)

{
  short sVar1;
  undefined4 uVar2;
  
  sVar1 = buildingSiteCosts(DAT_00587e5c,DAT_00537ce8);
  if ((int)(&DAT_00536c14)[DAT_00537ce8 * 0x7e] < (int)sVar1) {
    uVar2 = 2;
  }
  else {
    uVar2 = 0;
  }
  xSetButton(2,uVar2);
  xSetButton(3,0);
  xcDisplay_xRefresh();
  return;
}

/* 004b6350 | bldsiteCursor | decompiled */
void bldsiteCursor(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  
  cVar1 = checkCountdownCursor();
  if (cVar1 == '\0') {
    iVar2 = xGetButtonAt(param_1,param_2,2);
    if (iVar2 != 0) {
      if (DAT_004fb6c4 != '\0') {
        if (DAT_00589870 != 0x72) {
          if ((DAT_00589874 != (HCURSOR)0x0) && (DAT_00589878 != 0)) {
            DestroyCursor(DAT_00589874);
          }
          DAT_00589874 = LoadCursorA(DAT_00589820,(LPCSTR)0x72);
          DAT_00589870 = 0x72;
          DAT_00589878 = 1;
        }
        SetCursor(DAT_00589874);
        return;
      }
      xcAnimCursor_xSetType(3);
      return;
    }
    if (DAT_004fb6c4 != '\0') {
      if (DAT_00589870 != 0x97) {
        if ((DAT_00589874 != (HCURSOR)0x0) && (DAT_00589878 != 0)) {
          DestroyCursor(DAT_00589874);
        }
        DAT_00589874 = LoadCursorA(DAT_00589820,(LPCSTR)0x97);
        DAT_00589870 = 0x97;
        DAT_00589878 = 1;
      }
      SetCursor(DAT_00589874);
      return;
    }
    xcAnimCursor_xSetType(1);
  }
  return;
}

/* 004b6460 | bldsitePrePost | decompiled */
void bldsitePrePost(short param_1)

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

/* 004b64a0 | bldsiteDraw | decompiled */
void bldsiteDraw(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 == 4) {
    xTransScr(0x50,(uint)(byte)(&DAT_0055ad4a)[DAT_00587e5c * 0x96] * 0x30,0xc0,0x30,0x30,param_2,
              param_3);
  }
  return;
}

/* 004b64f0 | draw_bldsite | decompiled */
void draw_bldsite(void)

{
  short sVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  
  puVar2 = &DAT_0055acba + DAT_00587e5c * 0x96;
  uVar3 = xcText_xGet(0x70,0);
  xSetStrvf(5,uVar3,puVar2);
  sVar1 = buildingSiteCosts(CONCAT22(extraout_var_01,DAT_00587e5c),
                            CONCAT22(extraout_var,DAT_00537ce8));
  uVar3 = goldString((int)sVar1);
  uVar4 = xcText_xGet(0x71,0);
  xSetStrvf(6,uVar4,uVar3);
  uVar3 = goldString((&DAT_00536c14)[DAT_00537ce8 * 0x7e]);
  uVar4 = xcText_xGet(0x6f,0);
  xSetStrvf(7,uVar4,uVar3);
  sVar1 = getEngineeringSkill(CONCAT22(extraout_var_00,DAT_00537ce8));
  if (0 < sVar1) {
    iVar5 = (int)sVar1;
    uVar3 = xcText_xGet(0x1c,0);
    xSetStrvf(8,uVar3,iVar5);
  }
  xcDisplay_xRefresh();
  return;
}

/* 004b65e0 | buildingSiteCosts | decompiled */
undefined4 buildingSiteCosts(undefined4 param_1,undefined4 param_2)

{
  short sVar1;
  short sVar2;
  int iVar3;
  
  sVar1 = DAT_00569510;
  sVar2 = getEngineeringSkill(param_2);
  iVar3 = ((int)sVar2 * (int)sVar1) / -10;
  return CONCAT22((short)((uint)iVar3 >> 0x10),sVar1 + (short)iVar3);
}

/* 004b6610 | msgBuildSite | decompiled */
void msgBuildSite(short param_1,short param_2,undefined2 param_3)

{
  undefined2 extraout_var;
  int iVar1;
  
  invalidateUndo();
  msgAdjustGold(CONCAT22(extraout_var,param_3),-param_2);
  iVar1 = (int)param_1;
  (&DAT_0055ad4b)[iVar1 * 0x96] = 0;
  recalcMap();
  recalcIncome();
  *(ushort *)
   (&DAT_00503e60 +
   (short)(&DAT_0055acb6)[iVar1 * 0x4b] * 10 +
   ((short)(&DAT_0055acb8)[iVar1 * 0x4b] * 10 << (DAT_00503e06 & 0x1f))) =
       *(ushort *)
        (&DAT_00503e60 +
        (short)(&DAT_0055acb6)[iVar1 * 0x4b] * 10 +
        ((short)(&DAT_0055acb8)[iVar1 * 0x4b] * 10 << (DAT_00503e06 & 0x1f))) & 0xfff7;
  return;
}

/* 004b6680 | openSidePersonalityDetails | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void openSidePersonalityDetails(short param_1,short param_2,undefined2 param_3,undefined4 param_4)

{
  undefined4 local_8;
  undefined4 local_4;
  
  DAT_00587e64 = param_3;
  _DAT_00587e60 = param_4;
  local_4 = 0xffffffff;
  local_8 = 0xffffffff;
  if ((-1 < param_1) && (-1 < param_2)) {
    xGetDialogCentreCoords(0x82,(int)param_1,(int)param_2,&local_4,&local_8);
  }
  xcDisplay_xOpenDialog
            (0x82,sidePersonalityDetailsEvent,&LAB_004b67d0,sidePersonalityDetailsCursor,
             sidePersonalityDetailsPrePost,0,local_4,local_8,0xffffffff,0);
  drawSidePersonalityDetails(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 004b6730 | sidePersonalityDetailsEvent | decompiled */
uint sidePersonalityDetailsEvent(undefined2 *param_1)

{
  uint uVar1;
  
  switch(*param_1) {
  case 5:
    break;
  case 0xf:
    uVar1 = xcDisplay_xCloseDialog();
    return uVar1 & 0xffff0000;
  case 0x13:
  case 0x14:
    if (*(int *)(param_1 + 2) == 0) {
      param_1 = (undefined2 *)xcDisplay_xCloseDialog();
    }
  default:
    return (uint)param_1 & 0xffff0000;
  }
  if (*(int *)(param_1 + 2) != 0x13) {
    uVar1 = xcDisplay_xCloseDialog();
    return uVar1 & 0xffff0000;
  }
  uVar1 = xScreenCapture();
  return uVar1 & 0xffff0000;
}

/* 004b67e0 | sidePersonalityDetailsCursor | decompiled */
void sidePersonalityDetailsCursor(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = xGetButtonAt(param_1,param_2,2);
  if (iVar1 == 0) {
    if (DAT_004fb6c4 != '\0') {
      if (DAT_00589870 != 0x97) {
        if ((DAT_00589874 != (HCURSOR)0x0) && (DAT_00589878 != 0)) {
          DestroyCursor(DAT_00589874);
        }
        DAT_00589874 = LoadCursorA(DAT_00589820,(LPCSTR)0x97);
        DAT_00589870 = 0x97;
        DAT_00589878 = 1;
      }
      SetCursor(DAT_00589874);
      return;
    }
    xcAnimCursor_xSetType(1);
    return;
  }
  if (DAT_004fb6c4 != '\0') {
    if (DAT_00589870 != 0x72) {
      if ((DAT_00589874 != (HCURSOR)0x0) && (DAT_00589878 != 0)) {
        DestroyCursor(DAT_00589874);
      }
      DAT_00589874 = LoadCursorA(DAT_00589820,(LPCSTR)0x72);
      DAT_00589870 = 0x72;
      DAT_00589878 = 1;
    }
    SetCursor(DAT_00589874);
    return;
  }
  xcAnimCursor_xSetType(3);
  return;
}

/* 004b68f0 | sidePersonalityDetailsPrePost | decompiled */
void sidePersonalityDetailsPrePost(short param_1)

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

/* 004b6930 | drawSidePersonalityDetails | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void drawSidePersonalityDetails(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  short sVar4;
  uint unaff_EBX;
  uint uVar5;
  short sVar6;
  
  iVar1 = (int)DAT_00587e64;
  xSetStrvColor(1,CONCAT22((short)((uint)(iVar1 * 0x3f) >> 0x10),
                           *(undefined2 *)(&DAT_00536c1e + iVar1 * 0x1f8)),
                *(undefined2 *)(&DAT_00536c20 + iVar1 * 0x1f8),
                *(undefined2 *)(&DAT_00536c20 + iVar1 * 0x1f8));
  sVar6 = 0;
  uVar5 = unaff_EBX & 0xffff0000;
  xSetStrv(1,&DAT_00536b34 + DAT_00587e64 * 0x7e);
  do {
    if ((_DAT_00587e60 & 1 << ((byte)uVar5 & 0x1f)) != 0) {
      uVar2 = xcText_xGet(0x36,uVar5);
      uVar3 = xcText_xGet(0x35,uVar5);
      iVar1 = (int)sVar6;
      sVar6 = sVar6 + 1;
      xSetStrvf(iVar1 + 2,s__s__s_004ff668,uVar3,uVar2);
    }
    sVar4 = (short)uVar5 + 1;
    uVar5 = CONCAT22((short)(uVar5 >> 0x10),sVar4);
  } while (sVar4 < 0x16);
  return;
}

/* 004b69e0 | UpdateComms | decompiled */
/* WARNING: Type propagation algorithm not settling */

void __fastcall UpdateComms(undefined4 param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  short sVar2;
  uint uVar3;
  undefined2 uVar5;
  undefined4 uVar4;
  uint uVar6;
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
  undefined2 extraout_var_20;
  undefined2 extraout_var_21;
  int iVar7;
  short sVar8;
  undefined2 uVar9;
  undefined2 extraout_var_22;
  undefined2 extraout_var_23;
  undefined2 extraout_var_24;
  undefined2 extraout_var_25;
  undefined2 extraout_var_26;
  undefined2 extraout_var_27;
  undefined2 extraout_var_28;
  undefined2 extraout_var_29;
  undefined2 extraout_var_30;
  undefined2 extraout_var_31;
  undefined2 extraout_var_32;
  char *pcVar10;
  undefined4 *puVar11;
  ushort *puVar12;
  char *pcVar13;
  ushort *puVar14;
  undefined4 *puVar15;
  ushort auStackY_10108 [32740];
  undefined4 auStackY_140 [5];
  undefined4 uStackY_12c;
  uint uStackY_128;
  uint uStackY_124;
  undefined4 uStackY_120;
  uint uStackY_11c;
  ushort *puStackY_118;
  ushort uStack_108;
  undefined2 uStack_106;
  undefined2 uStack_104;
  undefined2 uStack_102;
  undefined2 uStack_100;
  undefined2 uStack_fe;
  undefined2 uStack_fc;
  undefined2 uStack_fa;
  undefined2 uStack_f8;
  undefined1 auStack_f4 [46];
  undefined1 auStack_c6 [198];
  
  uVar9 = (undefined2)((uint)param_2 >> 0x10);
  if ((DAT_00587f78 & 1) == 0) {
    DAT_00587f78 = DAT_00587f78 | 1;
    xcFile_ctor_void();
    puStackY_118 = (ushort *)0x4b6a0c;
    _atexit((_func_4879 *)&LAB_004b8b40);
    uVar9 = extraout_var_22;
  }
  uVar3 = (int)*(short *)(param_3 + 4) + 8;
  if (uVar3 < 0x212) {
    uVar5 = (undefined2)(uVar3 >> 0x10);
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
    switch((&DAT_004b8934)[*(short *)(param_3 + 4)]) {
    case 0:
      puStackY_118 = (ushort *)0xfffffff8;
      uStackY_11c = 0x4b6a43;
      doSystemMessage();
      return;
    case 1:
      puStackY_118 = (ushort *)0xfffffff9;
      uStackY_11c = 0x4b6a58;
      doSystemMessage();
      return;
    case 2:
      puStackY_118 = (ushort *)0xfffffffa;
      uStackY_11c = 0x4b6a6d;
      doSystemMessage();
      return;
    case 3:
      puStackY_118 = (ushort *)0xfffffffa;
      uStackY_11c = 0x4b6a82;
      doSystemMessage();
      return;
    case 4:
      puStackY_118 = (ushort *)0xfffffffc;
      uStackY_11c = 0x4b6a9a;
      doSystemMessage();
      return;
    case 5:
      puStackY_118 = (ushort *)0x4b6ab0;
      msgQuitGame();
      return;
    case 6:
      uStackY_11c = param_3 + 0xc;
      puStackY_118 = (ushort *)CONCAT22(uVar9,*(undefined2 *)(param_3 + 0x2c));
      uStackY_120 = CONCAT22((short)(uStackY_11c >> 0x10),*(undefined2 *)(param_3 + 6));
      uStackY_124 = 0x4b6ad4;
      msgVergameData();
      return;
    case 7:
      xCloseDialog();
      DAT_004ff808 = 1;
      startupScript();
      return;
    case 8:
      uVar3 = 0xffffffff;
      pcVar10 = (char *)(param_3 + 0xe);
      do {
        pcVar13 = pcVar10;
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        pcVar13 = pcVar10 + 1;
        cVar1 = *pcVar10;
        pcVar10 = pcVar13;
      } while (cVar1 != '\0');
      uVar3 = ~uVar3;
      pcVar10 = pcVar13 + -uVar3;
      pcVar13 = (char *)&DAT_004fb688;
      for (uVar6 = uVar3 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar13 = *(undefined4 *)pcVar10;
        pcVar10 = pcVar10 + 4;
        pcVar13 = pcVar13 + 4;
      }
      for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *pcVar13 = *pcVar10;
        pcVar10 = pcVar10 + 1;
        pcVar13 = pcVar13 + 1;
      }
      DAT_00560774 = *(undefined1 *)(param_3 + 0xc);
      DAT_00560c22 = 0;
      sVar2 = xCommPlayerNumber();
      if (1 < sVar2) {
        openVerscen();
        return;
      }
      openSetup();
      return;
    case 9:
      openStartup();
      return;
    case 10:
      sVar2 = xCommMyNumber();
      if (sVar2 == 0) {
        puStackY_118 = (ushort *)
                       CONCAT22((short)((uint)(param_3 + 0xc) >> 0x10),
                                *(undefined2 *)(param_3 + 0xc));
        uStackY_11c = CONCAT22(extraout_var_23,*(undefined2 *)(param_3 + 6));
        uStackY_120 = 0x4b6b8a;
        ccSetupLevelReply();
        return;
      }
      break;
    case 0xb:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xc);
      uStackY_11c = 0x4b6ba7;
      msgSetupEnhance();
      return;
    case 0xc:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xc);
      uStackY_11c = 0x4b6bc4;
      msgSetupName();
      return;
    case 0xd:
      if (*(short *)(param_3 + 6) == 0) {
        puStackY_118 = (ushort *)0x4b6be0;
        xSeedDice();
      }
      puStackY_118 = (ushort *)0x4b6bed;
      msgSetupBegin();
      return;
    case 0xe:
      puStackY_118 = (ushort *)0x4b6c00;
      msgSetupBegin();
      return;
    case 0xf:
      msgSetupReturn();
      return;
    case 0x10:
      puStackY_118 = (ushort *)0x4b6c23;
      xSeedDice();
      msgEndTurn();
      return;
    case 0x11:
      puStackY_118 = (ushort *)(param_3 + 0x17);
      uStackY_11c = param_3 + 0xe;
      uStackY_120 = CONCAT22((short)((uint)(param_3 + 0x20) >> 0x10),*(undefined2 *)(param_3 + 0xc))
      ;
      uStackY_124 = 0x4b6c4c;
      msgSetupNewShield();
      return;
    case 0x12:
      puVar12 = (ushort *)(param_3 + 0xc);
      puVar14 = &uStack_108;
      for (iVar7 = 10; iVar7 != 0; iVar7 = iVar7 + -1) {
        *(undefined4 *)puVar14 = *(undefined4 *)puVar12;
        puVar12 = puVar12 + 2;
        puVar14 = puVar14 + 2;
      }
      *puVar14 = *puVar12;
      puStackY_118 = (ushort *)0x4b6c72;
      msgSetupOptions();
      return;
    case 0x13:
      puStackY_118 = (ushort *)0x4b6c88;
      msgSetupOptionId();
      return;
    case 0x14:
      sVar2 = xCommMyNumber();
      if (sVar2 == 0) {
        puStackY_118 = (ushort *)0x4b6cac;
        ccNextGroupReply();
        return;
      }
      break;
    case 0x15:
      sVar2 = xCommMyNumber();
      if (sVar2 == 0) {
        puStackY_118 = (ushort *)0x4b6cd0;
        ccQuitGroupReply();
        return;
      }
      break;
    case 0x16:
      sVar2 = xCommMyNumber();
      if (sVar2 == 0) {
        puStackY_118 = (ushort *)0x4b6cf4;
        ccDefendGroupReply();
        return;
      }
      break;
    case 0x17:
      puStackY_118 = (ushort *)0x4b6d0a;
      msgNextGroup();
      return;
    case 0x18:
      puStackY_118 = (ushort *)0x4b6d20;
      msgCommandQuitGroup();
      return;
    case 0x19:
      puStackY_118 = (ushort *)0x4b6d36;
      msgDefendGroup();
      return;
    case 0x1a:
      puStackY_118 = (ushort *)0x4b6d4c;
      msgCommandDeselect();
      return;
    case 0x1b:
      sVar2 = xCommMyNumber();
      if (sVar2 == 0) {
        puStackY_118 = (ushort *)CONCAT22(extraout_var,*(undefined2 *)(param_3 + 0xc));
        uStackY_11c = 0x4b6d77;
        ccSelectGroupReply();
        return;
      }
      break;
    case 0x1c:
      sVar2 = xCommMyNumber();
      if (sVar2 == 0) {
        puVar12 = (ushort *)(param_3 + 0xc);
        puVar14 = &uStack_108;
        for (iVar7 = 0x35; iVar7 != 0; iVar7 = iVar7 + -1) {
          *(undefined4 *)puVar14 = *(undefined4 *)puVar12;
          puVar12 = puVar12 + 2;
          puVar14 = puVar14 + 2;
        }
        *puVar14 = *puVar12;
        puStackY_118 = (ushort *)0x4b6dab;
        ccAddHeroReply();
        return;
      }
      break;
    case 0x1d:
      sVar2 = xCommMyNumber();
      if (sVar2 == 0) {
        puVar12 = (ushort *)(param_3 + 0xc);
        puVar14 = &uStack_108;
        for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
          *(undefined4 *)puVar14 = *(undefined4 *)puVar12;
          puVar12 = puVar12 + 2;
          puVar14 = puVar14 + 2;
        }
        *puVar14 = *puVar12;
        puStackY_118 = (ushort *)auStack_f4;
        uStackY_11c = (uint)&uStack_104;
        uStackY_128 = 0x4b6df3;
        ccApplyGroupsReply();
        return;
      }
      break;
    case 0x1e:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xe);
      uStackY_11c = CONCAT22(uVar9,*(undefined2 *)(param_3 + 0xc));
      uStackY_120 = 0x4b6e15;
      msgMovePath();
      return;
    case 0x1f:
      puStackY_118 = (ushort *)0x4b6e2b;
      msgMove();
      return;
    case 0x20:
      sVar2 = xCommMyNumber();
      if (sVar2 == 0) {
        puStackY_118 = (ushort *)CONCAT22(extraout_var_00,*(undefined2 *)(param_3 + 0xc));
        uStackY_11c = 0x4b6e56;
        ccMoveDoneReply();
        return;
      }
      break;
    case 0x21:
      puVar12 = (ushort *)(param_3 + 0xc);
      puVar14 = &uStack_108;
      for (iVar7 = 0x18; iVar7 != 0; iVar7 = iVar7 + -1) {
        *(undefined4 *)puVar14 = *(undefined4 *)puVar12;
        puVar12 = puVar12 + 2;
        puVar14 = puVar14 + 2;
      }
      *puVar14 = *puVar12;
      sVar2 = 0;
      msgMoveGroupInit();
      if (0 < (short)uStack_108) {
        do {
          sVar2 = sVar2 + 1;
          puStackY_118 = (ushort *)0x4b6e93;
          msgMoveGroup();
        } while (sVar2 < (short)uStack_108);
      }
      msgMoveGroupEnd();
      return;
    case 0x22:
      puStackY_118 = (ushort *)0x4b6eb5;
      msgResetMovement();
      return;
    case 0x23:
      uStackY_11c = *(undefined4 *)(param_3 + 0xc);
      uStackY_120 = *(undefined4 *)(param_3 + 0x10);
      uStack_108 = (ushort)uStackY_11c;
      uStack_106 = (undefined2)(uStackY_11c >> 0x10);
      uStack_104 = (undefined2)uStackY_120;
      uStack_102 = (undefined2)((uint)uStackY_120 >> 0x10);
      uStack_100 = (undefined2)*(undefined4 *)(param_3 + 0x14);
      uStack_fe = (undefined2)((uint)*(undefined4 *)(param_3 + 0x14) >> 0x10);
      puStackY_118 = (ushort *)CONCAT22(uStack_104,uStack_106);
      uStackY_124 = 0x4b6ef2;
      msgFightRequest();
      return;
    case 0x24:
      puStackY_118 = (ushort *)0x4b6f08;
      msgFightDone();
      return;
    case 0x25:
      sVar2 = xCommMyNumber();
      if (sVar2 == 0) {
        puStackY_118 = (ushort *)CONCAT22(extraout_var_01,*(undefined2 *)(param_3 + 0xc));
        uStackY_11c = 0x4b6f33;
        ccAdjustGoldReply();
        return;
      }
      break;
    case 0x26:
      uVar4 = xCommMyNumber();
      if ((short)uVar4 == 0) {
        puStackY_118 = (ushort *)CONCAT22(extraout_var_02,*(undefined2 *)(param_3 + 0x10));
        uStackY_11c = CONCAT22(extraout_var_24,*(undefined2 *)(param_3 + 0xe));
        uStackY_120 = CONCAT22((short)((uint)uVar4 >> 0x10),*(undefined2 *)(param_3 + 0xc));
        uStackY_124 = 0x4b6f69;
        ccProdArmyReply();
        return;
      }
      break;
    case 0x27:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xc);
      uStackY_11c = 0x4b6f86;
      msgCityProduction();
      return;
    case 0x28:
      sVar2 = xCommMyNumber();
      if (sVar2 == 0) {
        puStackY_118 = (ushort *)0x4b6faa;
        ccSideProductionReply();
        return;
      }
      break;
    case 0x29:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xc);
      uStackY_11c = 0x4b6fc7;
      msgCityVector();
      return;
    case 0x2a:
      sVar2 = xCommMyNumber();
      if (sVar2 == 0) {
        puStackY_118 = (ushort *)CONCAT22(extraout_var_03,*(undefined2 *)(param_3 + 0xe));
        uStackY_11c = CONCAT22(extraout_var_25,*(undefined2 *)(param_3 + 0xc));
        uStackY_120 = 0x4b6ff7;
        ccRazeReply();
        return;
      }
      break;
    case 0x2b:
      sVar2 = xCommMyNumber();
      if (sVar2 == 0) {
        puStackY_118 = (ushort *)CONCAT22(extraout_var_04,*(undefined2 *)(param_3 + 0xc));
        uStackY_11c = 0x4b7022;
        ccSackReply();
        return;
      }
      break;
    case 0x2c:
      sVar2 = xCommMyNumber();
      if (sVar2 == 0) {
        puStackY_118 = (ushort *)CONCAT22(extraout_var_05,*(undefined2 *)(param_3 + 0xc));
        uStackY_11c = 0x4b704d;
        ccPillageReply();
        return;
      }
      break;
    case 0x2d:
      sVar2 = xCommMyNumber();
      if (sVar2 == 0) {
        puStackY_118 = (ushort *)CONCAT22(extraout_var_06,*(undefined2 *)(param_3 + 0xc));
        uStackY_11c = 0x4b7078;
        ccTakeItemReply();
        return;
      }
      break;
    case 0x2e:
      uVar4 = xCommMyNumber();
      if ((short)uVar4 == 0) {
        puStackY_118 = (ushort *)CONCAT22(extraout_var_07,*(undefined2 *)(param_3 + 0x10));
        uStackY_11c = CONCAT22(extraout_var_26,*(undefined2 *)(param_3 + 0xe));
        uStackY_120 = CONCAT22((short)((uint)uVar4 >> 0x10),*(undefined2 *)(param_3 + 0xc));
        uStackY_124 = 0x4b70ad;
        ccDropItemReply();
        return;
      }
      break;
    case 0x2f:
      sVar2 = xCommMyNumber();
      if (sVar2 == 0) {
        puVar11 = (undefined4 *)(param_3 + 0xc);
        puVar12 = &uStack_108;
        for (iVar7 = 10; iVar7 != 0; iVar7 = iVar7 + -1) {
          *(undefined4 *)puVar12 = *puVar11;
          puVar11 = puVar11 + 1;
          puVar12 = puVar12 + 2;
        }
        puStackY_118 = (ushort *)0x4b70df;
        ccApplyRuinResultsReply();
        return;
      }
      break;
    case 0x30:
      sVar2 = xCommMyNumber();
      if (sVar2 == 0) {
        puStackY_118 = (ushort *)CONCAT22(extraout_var_08,*(undefined2 *)(param_3 + 0xe));
        uStackY_11c = CONCAT22(extraout_var_27,*(undefined2 *)(param_3 + 0xc));
        uStackY_120 = 0x4b710f;
        ccHeroLevelReply();
        return;
      }
      break;
    case 0x31:
      sVar2 = xCommMyNumber();
      if (sVar2 == 0) {
        puStackY_118 = (ushort *)CONCAT22(extraout_var_09,*(undefined2 *)(param_3 + 0xc));
        uStackY_11c = 0x4b713a;
        ccBuyHeroAbilityReply();
        return;
      }
      break;
    case 0x32:
      sVar2 = xCommMyNumber();
      if (sVar2 == 0) {
        puVar11 = (undefined4 *)(param_3 + 0xc);
        puVar12 = &uStack_108;
        for (iVar7 = 0x17; iVar7 != 0; iVar7 = iVar7 + -1) {
          *(undefined4 *)puVar12 = *puVar11;
          puVar11 = puVar11 + 1;
          puVar12 = puVar12 + 2;
        }
        puStackY_118 = &uStack_106;
        uStackY_120 = 0x4b7176;
        ccCastSpellReply();
        return;
      }
      break;
    case 0x33:
      puVar11 = (undefined4 *)(param_3 + 0xc);
      puVar12 = &uStack_108;
      for (iVar7 = 0xf; iVar7 != 0; iVar7 = iVar7 + -1) {
        *(undefined4 *)puVar12 = *puVar11;
        puVar11 = puVar11 + 1;
        puVar12 = puVar12 + 2;
      }
      puStackY_118 = (ushort *)0x4b719a;
      msgApplyStackInfo();
      return;
    case 0x34:
      puStackY_118 = (ushort *)0x4b71b0;
      msgTidyGroups();
      return;
    case 0x36:
      sVar2 = xCommMyNumber();
      if (sVar2 == *(short *)(param_3 + 6)) {
        puStackY_118 = (ushort *)0x4b71d7;
        msgDoneArmyPos();
        return;
      }
      break;
    case 0x37:
      uVar4 = xCommMyNumber();
      if ((short)uVar4 == 0) {
        puStackY_118 = (ushort *)CONCAT22(extraout_var_10,*(undefined2 *)(param_3 + 0x10));
        uStackY_11c = CONCAT22(extraout_var_28,*(undefined2 *)(param_3 + 0xe));
        uStackY_120 = CONCAT22((short)((uint)uVar4 >> 0x10),*(undefined2 *)(param_3 + 0xc));
        uStackY_124 = 0x4b720c;
        ccAddArmyPosReply();
        return;
      }
      break;
    case 0x38:
      sVar2 = xCommMyNumber();
      if (sVar2 == 0) {
        puStackY_118 = (ushort *)CONCAT22(extraout_var_11,*(undefined2 *)(param_3 + 0xe));
        uStackY_11c = CONCAT22(extraout_var_29,*(undefined2 *)(param_3 + 0xc));
        uStackY_120 = 0x4b723c;
        ccDelArmyPosReply();
        return;
      }
      break;
    case 0x39:
      puStackY_118 = (ushort *)0x4b7252;
      msgSetupTimeLimit();
      return;
    case 0x3a:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xc);
      uStackY_11c = 0x4b726f;
      msgSetupDuration();
      return;
    case 0x3b:
      puStackY_118 = (ushort *)0x4b7285;
      msgSetupVictoryConditions();
      return;
    case 0x3c:
      sVar2 = xCommMyNumber();
      if (sVar2 == 0) {
        puStackY_118 = (ushort *)CONCAT22(extraout_var_12,*(undefined2 *)(param_3 + 0xc));
        uStackY_11c = 0x4b72ae;
        ccEndTurnRequestReply();
        return;
      }
      break;
    case 0x3d:
      puStackY_118 = (ushort *)0x4b72c4;
      msgTurnSync();
      return;
    case 0x3e:
      msgTurnSyncDone();
      return;
    case 0x3f:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0x12);
      uStackY_11c = CONCAT22(uVar9,*(undefined2 *)(param_3 + 0x10));
      uStackY_120 = CONCAT22(uVar5,*(undefined2 *)(param_3 + 0xe));
      uStackY_124 = (uint)*(ushort *)(param_3 + 0xc);
      uStackY_128 = 0x4b72fe;
      msgBuyProduction();
      return;
    case 0x40:
      puStackY_118 = (ushort *)0x4b7314;
      msgVectorGroup();
      return;
    case 0x41:
      sVar2 = xCommMyNumber();
      if (sVar2 == 0) {
        puStackY_118 = *(ushort **)(param_3 + 0xc);
        uStack_108 = (ushort)puStackY_118;
        uStack_106 = (undefined2)((uint)puStackY_118 >> 0x10);
        uStack_104 = (undefined2)*(undefined4 *)(param_3 + 0x10);
        uStack_102 = (undefined2)((uint)*(undefined4 *)(param_3 + 0x10) >> 0x10);
        uStack_100 = (undefined2)*(undefined4 *)(param_3 + 0x14);
        uStack_fe = (undefined2)((uint)*(undefined4 *)(param_3 + 0x14) >> 0x10);
        uStack_fc = (undefined2)*(undefined4 *)(param_3 + 0x18);
        uStack_fa = (undefined2)((uint)*(undefined4 *)(param_3 + 0x18) >> 0x10);
        uStack_f8 = *(undefined2 *)(param_3 + 0x1c);
        uStackY_11c = 0x4b7363;
        ccSetQuestReply();
        return;
      }
      break;
    case 0x42:
      sVar2 = xCommMyNumber();
      if (sVar2 == 0) {
        puStackY_118 = (ushort *)CONCAT22(extraout_var_13,*(undefined2 *)(param_3 + 0xc));
        uStackY_11c = 0x4b738e;
        ccCancelQuestReply();
        return;
      }
      break;
    case 0x43:
      sVar2 = xCommMyNumber();
      if (sVar2 == 0) {
        puStackY_118 = *(ushort **)(param_3 + 0xc);
        uStack_108 = (ushort)puStackY_118;
        uStack_106 = (undefined2)((uint)puStackY_118 >> 0x10);
        uStack_104 = (undefined2)*(undefined4 *)(param_3 + 0x10);
        uStack_102 = (undefined2)((uint)*(undefined4 *)(param_3 + 0x10) >> 0x10);
        uStack_100 = *(undefined2 *)(param_3 + 0x14);
        uStackY_11c = 0x4b73d1;
        ccQuestRewardReply();
        return;
      }
      break;
    case 0x44:
      puVar11 = (undefined4 *)(param_3 + 0xc);
      puVar12 = &uStack_108;
      for (iVar7 = 10; iVar7 != 0; iVar7 = iVar7 + -1) {
        *(undefined4 *)puVar12 = *puVar11;
        puVar11 = puVar11 + 1;
        puVar12 = puVar12 + 2;
      }
      *(undefined1 *)puVar12 = *(undefined1 *)puVar11;
      puStackY_118 = &uStack_108;
      uStackY_11c = 0x4b73fb;
      msgSave();
      return;
    case 0x45:
      puVar12 = (ushort *)(param_3 + 0xc);
      puVar14 = &uStack_108;
      for (iVar7 = 10; iVar7 != 0; iVar7 = iVar7 + -1) {
        *(undefined4 *)puVar14 = *(undefined4 *)puVar12;
        puVar12 = puVar12 + 2;
        puVar14 = puVar14 + 2;
      }
      *puVar14 = *puVar12;
      puStackY_118 = &uStack_108;
      uStackY_11c = 0x4b7426;
      msgLoad();
      return;
    case 0x46:
      sVar2 = xCommMyNumber();
      if (sVar2 == 0) {
        puStackY_118 = (ushort *)CONCAT22(extraout_var_14,*(undefined2 *)(param_3 + 0xe));
        uStackY_11c = CONCAT22(extraout_var_30,*(undefined2 *)(param_3 + 0xc));
        uStackY_120 = 0x4b7456;
        ccBuildReply();
        return;
      }
      break;
    case 0x47:
      msgRandomOpen();
      return;
    case 0x48:
      msgRandomClose();
      return;
    case 0x49:
      msgRandomStart();
      return;
    case 0x4a:
      puStackY_118 = (ushort *)0x4b7495;
      msgRandomName();
      return;
    case 0x4b:
      puStackY_118 = (ushort *)0x4b74ab;
      msgRandomSeed();
      return;
    case 0x4c:
      puStackY_118 = (ushort *)0x4b74c1;
      msgRandomType();
      return;
    case 0x4d:
      puStackY_118 = (ushort *)0x4b74d7;
      msgRandomSize();
      return;
    case 0x4e:
      puStackY_118 = (ushort *)0x4b74ed;
      msgRandomCities();
      return;
    case 0x4f:
      puStackY_118 = (ushort *)0x4b7503;
      msgRandomRuins();
      return;
    case 0x50:
      puStackY_118 = (ushort *)0x4b7519;
      msgRandomSites();
      return;
    case 0x51:
      puStackY_118 = (ushort *)0x4b752f;
      msgRandomIslands();
      return;
    case 0x52:
      puStackY_118 = (ushort *)0x4b7545;
      msgRandomProgress();
      return;
    case 0x53:
      puStackY_118 = (ushort *)0x4b755b;
      msgRandomView();
      return;
    case 0x54:
      puStackY_118 = (ushort *)0x4b7571;
      msgRandomMountains();
      return;
    case 0x55:
      puStackY_118 = (ushort *)0x4b7587;
      msgRandomRivers();
      return;
    case 0x56:
      puStackY_118 = (ushort *)0x4b759d;
      msgRandomForest();
      return;
    case 0x57:
      puStackY_118 = (ushort *)0x4b75b3;
      msgRandomGameType();
      return;
    case 0x58:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xc);
      uStackY_11c = 0x4b75d0;
      msgRandomGameTypeSides();
      return;
    case 0x59:
      uVar4 = xCommMyNumber();
      if ((short)uVar4 == 0) {
        puStackY_118 = (ushort *)CONCAT22(extraout_var_15,*(undefined2 *)(param_3 + 0x12));
        uStackY_11c = CONCAT22(extraout_var_31,*(undefined2 *)(param_3 + 0x10));
        uStackY_120 = CONCAT22((short)((uint)uVar4 >> 0x10),*(undefined2 *)(param_3 + 0xe));
        uStackY_124 = CONCAT22(extraout_var_15,*(undefined2 *)(param_3 + 0xc));
        uStackY_128 = 0x4b760a;
        ccExposeMapReply();
        return;
      }
      break;
    case 0x5a:
      puVar12 = (ushort *)(param_3 + 0xc);
      puVar14 = &uStack_108;
      for (iVar7 = 0x11; iVar7 != 0; iVar7 = iVar7 + -1) {
        *(undefined4 *)puVar14 = *(undefined4 *)puVar12;
        puVar12 = puVar12 + 2;
        puVar14 = puVar14 + 2;
      }
      *puVar14 = *puVar12;
      uStackY_124 = 0x4b763f;
      msgExposeRuin();
      return;
    case 0x5b:
      sVar2 = xCommMyNumber();
      if (sVar2 == 0) {
        puStackY_118 = (ushort *)0x4b7663;
        ccDeleteArmyReply();
        return;
      }
      break;
    case 0x5c:
      sVar2 = xCommMyNumber();
      if (sVar2 == 0) {
        puStackY_118 = (ushort *)CONCAT22(extraout_var_16,*(undefined2 *)(param_3 + 0xc));
        uStackY_11c = 0x4b768e;
        ccRazeSiteReply();
        return;
      }
      break;
    case 0x5d:
      sVar2 = xCommMyNumber();
      if (sVar2 == 0) {
        puStackY_118 = (ushort *)CONCAT22(extraout_var_17,*(undefined2 *)(param_3 + 0xe));
        uStackY_11c = CONCAT22(extraout_var_32,*(undefined2 *)(param_3 + 0xc));
        uStackY_120 = 0x4b76be;
        ccBuildSiteReply();
        return;
      }
      break;
    case 0x5e:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xe);
      uStackY_11c = CONCAT22(uVar9,*(undefined2 *)(param_3 + 0xc));
      uStackY_120 = 0x4b76e0;
      msgAddMana();
      return;
    case 0x5f:
      puStackY_118 = (ushort *)0x4b76f6;
      msgCloseSpell();
      return;
    case 0x60:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xc);
      uStackY_11c = 0x4b7713;
      msgAutoCloseSpells();
      return;
    case 0x61:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xe);
      uStackY_11c = CONCAT22(uVar9,*(undefined2 *)(param_3 + 0xc));
      uStackY_120 = 0x4b7735;
      msgSellItem();
      return;
    case 0x62:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xe);
      uStackY_11c = CONCAT22(uVar9,*(undefined2 *)(param_3 + 0xc));
      uStackY_120 = 0x4b7757;
      msgBuyItem();
      return;
    case 99:
      puVar11 = (undefined4 *)(param_3 + 0xc);
      puVar12 = &uStack_108;
      for (iVar7 = 0x3a; iVar7 != 0; iVar7 = iVar7 + -1) {
        *(undefined4 *)puVar12 = *puVar11;
        puVar11 = puVar11 + 1;
        puVar12 = puVar12 + 2;
      }
      uStackY_11c = 0x4b7780;
      msgSetupPGS();
      return;
    case 100:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xe);
      uStackY_11c = CONCAT22(uVar9,*(undefined2 *)(param_3 + 0xc));
      uStackY_120 = 0x4b77a2;
      msgDiplomacyOffer();
      return;
    case 0x65:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0x10);
      uStackY_11c = CONCAT22(uVar9,*(undefined2 *)(param_3 + 0xe));
      uStackY_120 = CONCAT22(uVar5,*(undefined2 *)(param_3 + 0xc));
      uStackY_124 = 0x4b77c9;
      msgDiplomacyStanding();
      return;
    case 0x66:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xe);
      uStackY_11c = CONCAT22(uVar9,*(undefined2 *)(param_3 + 0xc));
      uStackY_120 = 0x4b77eb;
      msgBribe();
      return;
    case 0x67:
      puStackY_118 = (ushort *)0x4b7801;
      msgMedal();
      return;
    case 0x68:
      sVar2 = xCommMyNumber();
      if (sVar2 == 0) {
        puStackY_118 = (ushort *)0x4b7825;
        ccDisbandReply();
        return;
      }
      break;
    case 0x69:
      sVar2 = xCommMyNumber();
      if (sVar2 == 0) {
        puStackY_118 = (ushort *)0x4b7849;
        ccBailOutQuestReply();
        return;
      }
      break;
    case 0x6a:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xc);
      uStackY_11c = 0x4b7866;
      msgResignComputerSide();
      return;
    case 0x6b:
      sVar2 = xCommMyNumber();
      if (sVar2 == 0) {
        puStackY_118 = (ushort *)CONCAT22(extraout_var_18,*(undefined2 *)(param_3 + 0xc));
        uStackY_11c = 0x4b7891;
        ccResignSideReply();
        return;
      }
      break;
    case 0x6c:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xc);
      uStackY_11c = 0x4b78ae;
      msgSetHuman();
      return;
    case 0x6d:
      uStack_108 = (ushort)*(undefined4 *)(param_3 + 0xc);
      uStack_106 = (undefined2)((uint)*(undefined4 *)(param_3 + 0xc) >> 0x10);
      uStack_104 = (undefined2)*(undefined4 *)(param_3 + 0x10);
      uStack_102 = (undefined2)((uint)*(undefined4 *)(param_3 + 0x10) >> 0x10);
      uStack_100 = (undefined2)*(undefined4 *)(param_3 + 0x14);
      uStack_fe = (undefined2)((uint)*(undefined4 *)(param_3 + 0x14) >> 0x10);
      uStack_fc = *(undefined2 *)(param_3 + 0x18);
      puStackY_118 = (ushort *)0x4b78e0;
      msgSetNetPrefs();
      return;
    case 0x6e:
      puVar12 = (ushort *)(param_3 + 0xc);
      puVar14 = &uStack_108;
      for (iVar7 = 10; iVar7 != 0; iVar7 = iVar7 + -1) {
        *(undefined4 *)puVar14 = *(undefined4 *)puVar12;
        puVar12 = puVar12 + 2;
        puVar14 = puVar14 + 2;
      }
      *puVar14 = *puVar12;
      puStackY_118 = &uStack_106;
      uStackY_11c = 0x4b790b;
      msgNetsaveSettings();
      return;
    case 0x6f:
      puStackY_118 = (ushort *)0x4b7920;
      msgLoadRequest();
      return;
    case 0x70:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 6);
      uStackY_11c = 0x4b793b;
      msgLoadReply();
      return;
    case 0x71:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xe);
      uStackY_11c = CONCAT22(uVar9,*(undefined2 *)(param_3 + 0xc));
      uStackY_120 = 0x4b795d;
      msgLoadChooseRequest();
      return;
    case 0x72:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xe);
      uStackY_11c = CONCAT22(uVar9,*(undefined2 *)(param_3 + 0xc));
      uStackY_120 = 0x4b797f;
      msgLoadChooseReply();
      return;
    case 0x73:
      uStack_108 = (ushort)*(undefined4 *)(param_3 + 0xc);
      uStack_106 = (undefined2)((uint)*(undefined4 *)(param_3 + 0xc) >> 0x10);
      uStack_104 = (undefined2)*(undefined4 *)(param_3 + 0x10);
      uStack_102 = (undefined2)((uint)*(undefined4 *)(param_3 + 0x10) >> 0x10);
      puStackY_118 = &uStack_108;
      uStack_100 = (undefined2)*(undefined4 *)(param_3 + 0x14);
      uStack_fe = (undefined2)((uint)*(undefined4 *)(param_3 + 0x14) >> 0x10);
      uStack_fc = (undefined2)*(undefined4 *)(param_3 + 0x18);
      uStack_fa = (undefined2)((uint)*(undefined4 *)(param_3 + 0x18) >> 0x10);
      uStackY_11c = 0x4b79b8;
      msgLoadChoose();
      return;
    case 0x74:
      msgLoadChooseCancel();
      return;
    case 0x75:
      sVar2 = xCommMyNumber();
      if (sVar2 != 0) {
        puVar11 = (undefined4 *)(param_3 + 0xe);
        puVar15 = (undefined4 *)(&DAT_0054fe52 + *(short *)(param_3 + 0xc) * 0x1c);
        for (iVar7 = 7; iVar7 != 0; iVar7 = iVar7 + -1) {
          *puVar15 = *puVar11;
          puVar11 = puVar11 + 1;
          puVar15 = puVar15 + 1;
        }
        return;
      }
      break;
    case 0x76:
      sVar2 = xCommMyNumber();
      if (sVar2 != 0) {
        puVar11 = (undefined4 *)(param_3 + 0xe);
        puVar15 = (undefined4 *)(&DAT_00537e2c + *(short *)(param_3 + 0xc) * 0x6f);
        for (iVar7 = 0x37; iVar7 != 0; iVar7 = iVar7 + -1) {
          *puVar15 = *puVar11;
          puVar11 = puVar11 + 1;
          puVar15 = puVar15 + 1;
        }
        *(undefined2 *)puVar15 = *(undefined2 *)puVar11;
        return;
      }
      break;
    case 0x77:
      msgDoneAI();
      return;
    case 0x78:
      msgDoneAI2();
      return;
    case 0x79:
      puStackY_118 = (ushort *)0x4b7a66;
      msgSyncAI();
      return;
    case 0x7a:
      puStackY_118 = (ushort *)0x4b7a7c;
      msgSyncAI2();
      return;
    case 0x7b:
      puVar12 = (ushort *)(param_3 + 0xc);
      puVar14 = &uStack_108;
      for (iVar7 = 0x12; iVar7 != 0; iVar7 = iVar7 + -1) {
        *(undefined4 *)puVar14 = *(undefined4 *)puVar12;
        puVar12 = puVar12 + 2;
        puVar14 = puVar14 + 2;
      }
      *puVar14 = *puVar12;
      puStackY_118 = &uStack_106;
      uStackY_120 = 0x4b7aac;
      msgChat();
      return;
    case 0x7c:
      puStackY_118 = (ushort *)0x4b7ac2;
      msgSyncStartCombat();
      return;
    case 0x7d:
      puStackY_118 = (ushort *)0x4b7ad8;
      msgSyncEndCombat();
      return;
    case 0x7e:
      puStackY_118 = (ushort *)CONCAT22(uVar5,*(undefined2 *)(param_3 + 0x12));
      uStackY_11c = (uint)*(ushort *)(param_3 + 0x10);
      uStackY_120 = CONCAT22(uVar9,*(undefined2 *)(param_3 + 0xe));
      uStackY_124 = CONCAT22(uVar5,*(undefined2 *)(param_3 + 0xc));
      uStackY_128 = 0x4b7b02;
      msgProdArmy();
      return;
    case 0x7f:
      puVar12 = (ushort *)(param_3 + 0xc);
      puVar14 = &uStack_108;
      for (iVar7 = 0x35; iVar7 != 0; iVar7 = iVar7 + -1) {
        *(undefined4 *)puVar14 = *(undefined4 *)puVar12;
        puVar12 = puVar12 + 2;
        puVar14 = puVar14 + 2;
      }
      *puVar14 = *puVar12;
      puStackY_118 = (ushort *)0x4b7b28;
      msgAddHero();
      return;
    case 0x80:
      puVar11 = (undefined4 *)(param_3 + 0xc);
      puVar12 = &uStack_108;
      for (iVar7 = 10; iVar7 != 0; iVar7 = iVar7 + -1) {
        *(undefined4 *)puVar12 = *puVar11;
        puVar11 = puVar11 + 1;
        puVar12 = puVar12 + 2;
      }
      puStackY_118 = (ushort *)0x4b7b4c;
      msgApplyRuinResults();
      return;
    case 0x81:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0x10);
      uStackY_11c = CONCAT22(uVar9,*(undefined2 *)(param_3 + 0xe));
      uStackY_120 = CONCAT22(uVar5,*(undefined2 *)(param_3 + 0xc));
      uStackY_124 = 0x4b7b73;
      msgAddArmyPos();
      return;
    case 0x82:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xe);
      uStackY_11c = CONCAT22(uVar9,*(undefined2 *)(param_3 + 0xc));
      uStackY_120 = 0x4b7b95;
      msgDelArmyPos();
      return;
    case 0x83:
      uStackY_11c = *(undefined4 *)(param_3 + 0xc);
      uStack_100 = *(undefined2 *)(param_3 + 0x14);
      uStack_108 = (ushort)uStackY_11c;
      uStack_106 = (undefined2)(uStackY_11c >> 0x10);
      uStack_104 = (undefined2)*(undefined4 *)(param_3 + 0x10);
      uStack_102 = (undefined2)((uint)*(undefined4 *)(param_3 + 0x10) >> 0x10);
      puStackY_118 = (ushort *)CONCAT22(uStack_104,uStack_106);
      uStackY_120 = 0x4b7bcf;
      msgQuestReward();
      return;
    case 0x84:
      puVar11 = (undefined4 *)(param_3 + 0xc);
      puVar12 = &uStack_108;
      for (iVar7 = 0x17; iVar7 != 0; iVar7 = iVar7 + -1) {
        *(undefined4 *)puVar12 = *puVar11;
        puVar11 = puVar11 + 1;
        puVar12 = puVar12 + 2;
      }
      puStackY_118 = (ushort *)0x4b7bf3;
      xSeedDice();
      puStackY_118 = &uStack_106;
      uStackY_120 = 0x4b7c0a;
      msgCastSpell();
      return;
    case 0x85:
      puStackY_118 = (ushort *)0x4b7c20;
      msgSideProduction();
      return;
    case 0x86:
      puStackY_118 = (ushort *)CONCAT22(uVar5,*(undefined2 *)(param_3 + 0xc));
      uStackY_11c = 0x4b7c38;
      msgDelArmy();
      return;
    case 0x87:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xc);
      uStackY_11c = 0x4b7c55;
      msgResignSide();
      return;
    case 0x88:
      puVar11 = (undefined4 *)(param_3 + 0xc);
      puVar12 = &uStack_108;
      for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
        *(undefined4 *)puVar12 = *puVar11;
        puVar11 = puVar11 + 1;
        puVar12 = puVar12 + 2;
      }
      uStackY_11c = 0x4b7c7e;
      msgFightOrder();
      return;
    case 0x89:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xc);
      uStackY_11c = 0x4b7c9b;
      msgTreachery();
      return;
    case 0x8a:
      puVar12 = (ushort *)(param_3 + 0xc);
      puVar14 = &uStack_108;
      for (iVar7 = 0x1a; iVar7 != 0; iVar7 = iVar7 + -1) {
        *(undefined4 *)puVar14 = *(undefined4 *)puVar12;
        puVar12 = puVar12 + 2;
        puVar14 = puVar14 + 2;
      }
      *puVar14 = *puVar12;
      puStackY_118 = (ushort *)auStack_c6;
      uStackY_11c = (uint)&uStack_106;
      uStackY_120 = 0x4b7ccb;
      msgSyschat();
      return;
    case 0x8b:
      uStackY_11c = CONCAT22(uVar9,*(undefined2 *)(param_3 + 6));
      puStackY_118 = (ushort *)
                     CONCAT22((short)((uint)(param_3 + 0xc) >> 0x10),*(undefined2 *)(param_3 + 0xc))
      ;
      uStackY_120 = 0x4b7cec;
      msgVerscenCRC();
      return;
    case 0x8c:
      msgVerscenOkay();
      return;
    case 0x8d:
      msgVerscenCancel();
      return;
    case 0x8e:
      puStackY_118 = (ushort *)0x4b7d1e;
      msgStandardSidesOnly();
      return;
    case 0x8f:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xc);
      uStackY_11c = 0x4b7d3b;
      msgVectorGroupToCity();
      return;
    case 0x90:
      sVar2 = xCommMyNumber();
      if (sVar2 != 0) {
        puVar11 = (undefined4 *)(param_3 + 0xe);
        puVar15 = auStackY_140;
        for (iVar7 = 10; iVar7 != 0; iVar7 = iVar7 + -1) {
          *puVar15 = *puVar11;
          puVar11 = puVar11 + 1;
          puVar15 = puVar15 + 1;
        }
        *(undefined2 *)puVar15 = *(undefined2 *)puVar11;
        msgUpdateGroup();
        return;
      }
      break;
    case 0x91:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xc);
      uStackY_11c = 0x4b7d90;
      msgDelArmy();
      return;
    case 0x92:
      puStackY_118 = (ushort *)0x4b7da6;
      msgChangeTimeLimit();
      return;
    case 0x93:
      sVar2 = xCommMyNumber();
      if (sVar2 == 0) {
        puStackY_118 = (ushort *)CONCAT22(extraout_var_19,*(undefined2 *)(param_3 + 0xc));
        uStackY_11c = 0x4b7dd1;
        ccNewHomeCityReply();
        return;
      }
      break;
    case 0x94:
      return;
    case 0x95:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xe);
      uStackY_11c = CONCAT22(uVar9,*(undefined2 *)(param_3 + 0xc));
      uStackY_120 = 0x4b7dfc;
      msgSetPercent();
      return;
    case 0x96:
      puStackY_118 = (ushort *)0x4b7e12;
      msgRandomSurprise();
      return;
    case 0x97:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xe);
      uStackY_11c = CONCAT22(uVar9,*(undefined2 *)(param_3 + 0xc));
      uStackY_120 = 0x4b7e34;
      msgBuild();
      return;
    case 0x98:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xe);
      uStackY_11c = CONCAT22(uVar9,*(undefined2 *)(param_3 + 0xc));
      uStackY_120 = 0x4b7e56;
      msgBuildSite();
      return;
    case 0x99:
      puStackY_118 = (ushort *)0x4b7e6c;
      msgDisband();
      return;
    case 0x9a:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xc);
      uStackY_11c = 0x4b7e89;
      msgTakeItem();
      return;
    case 0x9b:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0x10);
      uStackY_11c = CONCAT22(uVar9,*(undefined2 *)(param_3 + 0xe));
      uStackY_120 = CONCAT22(uVar5,*(undefined2 *)(param_3 + 0xc));
      uStackY_124 = 0x4b7eb0;
      msgDropItem();
      return;
    case 0x9c:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xc);
      uStackY_11c = 0x4b7ecd;
      msgAdjustGold();
      return;
    case 0x9d:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xc);
      uStackY_11c = 0x4b7eea;
      msgBuyHeroAbility();
      return;
    case 0x9e:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xc);
      uStackY_11c = 0x4b7f07;
      msgRazeSite();
      return;
    case 0x9f:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xe);
      uStackY_11c = CONCAT22(uVar9,*(undefined2 *)(param_3 + 0xc));
      uStackY_120 = 0x4b7f29;
      msgRaze();
      return;
    case 0xa0:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xc);
      uStackY_11c = 0x4b7f46;
      msgSack();
      return;
    case 0xa1:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xc);
      uStackY_11c = 0x4b7f63;
      msgPillage();
      return;
    case 0xa2:
      puStackY_118 = (ushort *)0x4b7f79;
      msgNoEnhancements();
      return;
    case 0xa3:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xc);
      uStackY_11c = 0x4b7f96;
      msgMoveDone();
      return;
    case 0xa4:
      uStackY_11c = *(undefined4 *)(param_3 + 0xc);
      puStackY_118 = *(ushort **)(param_3 + 0x10);
      uStack_108 = (ushort)uStackY_11c;
      uStack_106 = (undefined2)(uStackY_11c >> 0x10);
      uStack_104 = SUB42(puStackY_118,0);
      uStack_102 = (undefined2)((uint)puStackY_118 >> 0x10);
      uStack_100 = (undefined2)*(undefined4 *)(param_3 + 0x14);
      uStack_fe = (undefined2)((uint)*(undefined4 *)(param_3 + 0x14) >> 0x10);
      uStackY_120 = 0x4b7fce;
      msgSyncdatCrc();
      return;
    case 0xa5:
      msgSyncdatCrcOK();
      return;
    case 0xa6:
      puVar12 = (ushort *)(param_3 + 0xc);
      sVar2 = 0;
      if (0 < (short)*puVar12) {
        do {
          sVar8 = sVar2 + 1;
          (&uStack_108)[sVar2] = puVar12[sVar2 + 1];
          sVar2 = sVar8;
        } while (sVar8 < (short)*puVar12);
      }
      puStackY_118 = (ushort *)(uint)*puVar12;
      uStackY_11c = 0x4b8017;
      msgSyncdatCrcBad();
      return;
    case 0xa7:
      msgSyncdatClose();
      return;
    case 0xa8:
      puVar12 = (ushort *)(param_3 + 0xc);
      puVar14 = &uStack_108;
      for (iVar7 = 0x41; iVar7 != 0; iVar7 = iVar7 + -1) {
        *(undefined4 *)puVar14 = *(undefined4 *)puVar12;
        puVar12 = puVar12 + 2;
        puVar14 = puVar14 + 2;
      }
      *puVar14 = *puVar12;
      uStackY_124 = 0x4b805a;
      msgSyncdatChunk();
      return;
    case 0xa9:
      puStackY_118 = (ushort *)calculateSyncdatCrc();
      uStackY_11c = 0x4b8073;
      uStackY_11c = xCommMyNumber();
      uStackY_120 = 0x4b8079;
      ccSyncdatCrc();
      return;
    case 0xaa:
      sVar2 = xCommMyNumber();
      if (sVar2 == 0) {
        puStackY_118 = (ushort *)CONCAT22(extraout_var_20,*(undefined2 *)(param_3 + 0xc));
        uStackY_11c = 0x4b80a4;
        ccSetBankruptcyReply();
        return;
      }
      break;
    case 0xab:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0x12);
      uStackY_11c = CONCAT22(uVar9,*(undefined2 *)(param_3 + 0x10));
      uStackY_120 = CONCAT22(uVar5,*(undefined2 *)(param_3 + 0xe));
      uStackY_124 = (uint)*(ushort *)(param_3 + 0xc);
      uStackY_128 = 0x4b80d0;
      msgExposeMap();
      return;
    case 0xac:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xc);
      uStackY_11c = 0x4b80ed;
      msgNewHomeCity();
      return;
    case 0xad:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xc);
      uStackY_11c = 0x4b810a;
      msgSetBankruptcy();
      return;
    case 0xae:
      uStackY_124 = *(undefined4 *)(param_3 + 0xc);
      uStack_108 = (ushort)uStackY_124;
      uStack_106 = (undefined2)(uStackY_124 >> 0x10);
      uStack_104 = (undefined2)*(undefined4 *)(param_3 + 0x10);
      uStack_102 = (undefined2)((uint)*(undefined4 *)(param_3 + 0x10) >> 0x10);
      uStack_f8 = *(undefined2 *)(param_3 + 0x1c);
      uStack_100 = (undefined2)*(undefined4 *)(param_3 + 0x14);
      uStack_fe = (undefined2)((uint)*(undefined4 *)(param_3 + 0x14) >> 0x10);
      uStack_fc = (undefined2)*(undefined4 *)(param_3 + 0x18);
      uStack_fa = (undefined2)((uint)*(undefined4 *)(param_3 + 0x18) >> 0x10);
      puStackY_118 = (ushort *)CONCAT22(uStack_fc,uStack_fe);
      uStackY_11c = CONCAT22(uStack_100,uStack_102);
      uStackY_120 = CONCAT22(uStack_104,uStack_106);
      uStackY_128 = 0x4b815a;
      msgSetQuest();
      return;
    case 0xaf:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xc);
      uStackY_11c = 0x4b8177;
      msgCancelQuest();
      return;
    case 0xb0:
      puStackY_118 = (ushort *)0x4b818d;
      msgBailOutQuest();
      return;
    case 0xb1:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xc);
      uStackY_11c = 0x4b81aa;
      msgObserve();
      return;
    case 0xb2:
      puVar12 = (ushort *)(param_3 + 0xc);
      puVar14 = &uStack_108;
      for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
        *(undefined4 *)puVar14 = *(undefined4 *)puVar12;
        puVar12 = puVar12 + 2;
        puVar14 = puVar14 + 2;
      }
      *puVar14 = *puVar12;
      puStackY_118 = (ushort *)auStack_f4;
      uStackY_11c = (uint)&uStack_104;
      uStackY_128 = 0x4b81e4;
      msgApplyGroups();
      return;
    case 0xb3:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xe);
      uStackY_11c = CONCAT22(uVar9,*(undefined2 *)(param_3 + 0xc));
      uStackY_120 = 0x4b8206;
      msgSetupLevel();
      return;
    case 0xb4:
      puStackY_118 = (ushort *)0x4b821c;
      msgInSetup();
      return;
    case 0xb5:
      msgAllInSetup();
      return;
    case 0xb6:
      puVar11 = (undefined4 *)(param_3 + 0xc);
      puVar15 = (undefined4 *)&DAT_004fae68;
      for (iVar7 = 6; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar15 = *puVar11;
        puVar11 = puVar11 + 1;
        puVar15 = puVar15 + 1;
      }
      return;
    case 0xb7:
      uStackY_11c = CONCAT22(uVar5,*(undefined2 *)(param_3 + 0xc));
      puStackY_118 = (ushort *)0xffffffff;
      uStackY_120 = 0x4b825f;
      msgMovePath();
      puStackY_118 = (ushort *)0x4b826b;
      msgCommandDeselect();
      puStackY_118 = (ushort *)0x4b8278;
      msgEndTurnRequest();
      return;
    case 0xb8:
      uStackY_124 = CONCAT22(uVar5,*(undefined2 *)(param_3 + 0xe));
      uStackY_128 = (uint)*(ushort *)(param_3 + 0xc);
      puStackY_118 = (ushort *)0x1;
      uStackY_11c = 1;
      uStackY_120 = 1;
      uStackY_12c = 0x4b829d;
      msgSelectForce();
      return;
    case 0xb9:
      sVar2 = xCommMyNumber();
      if (sVar2 == 0) {
        puStackY_118 = (ushort *)CONCAT22(extraout_var_21,*(undefined2 *)(param_3 + 0xc));
        uStackY_11c = 0x4b82c8;
        ccTeleportReply();
        return;
      }
      break;
    case 0xba:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xc);
      uStackY_11c = 0x4b82e5;
      msgTeleport();
      return;
    case 0xbb:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xe);
      uStackY_11c = CONCAT22(uVar9,*(undefined2 *)(param_3 + 0xc));
      uStackY_120 = 0x4b8307;
      msgHeroLevel();
      return;
    case 0xbc:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xc);
      uStackY_11c = 0x4b8324;
      msgChooseCapsRequest();
      return;
    case 0xbd:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xc);
      uStackY_11c = 0x4b8341;
      msgChooseCapsReply();
      return;
    case 0xbe:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xc);
      uStackY_11c = 0x4b835e;
      msgChooseCapsAI();
      return;
    case 0xbf:
      puStackY_118 = (ushort *)0x4b8374;
      msgChooseCapsDone();
      return;
    case 0xc0:
      msgChooseCapsAllDone();
      return;
    case 0xc1:
      sVar2 = xCommMyNumber();
      if (sVar2 == 0) {
        puStackY_118 = (ushort *)0x4b83a6;
        ccSetAsideQuestReply();
        return;
      }
      break;
    case 0xc2:
      puStackY_118 = (ushort *)0x4b83bc;
      msgSetAsideQuest();
      return;
    case 0xc3:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xc);
      uStackY_11c = 0x4b83d9;
      setCityAutoClean();
      return;
    case 0xc4:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xc);
      uStackY_11c = 0x4b83f6;
      setCityAutoDefendProducedArmies();
      return;
    case 0xc5:
      puStackY_118 = (ushort *)0x4b840c;
      autoCleanOwnedCities();
      return;
    case 0xc6:
      puStackY_118 = (ushort *)0x4b8422;
      receiveAiChoosesPersonalitiesOption();
      return;
    case 199:
      puStackY_118 = (ushort *)0x4b8438;
      receiveStandardDataOption();
      return;
    case 200:
      puStackY_118 = *(ushort **)(param_3 + 0xc);
      uStackY_11c = 0x4b8454;
      applySidePersonalityTraitMask();
      return;
    case 0xc9:
      puStackY_118 = (ushort *)0x4b846a;
      setRandomMapSideSet();
      return;
    case 0xca:
      puStackY_118 = (ushort *)0x4b8480;
      recordNewTurnReadyPlayer();
      return;
    case 0xcb:
      completeNewTurnReadyCheck();
      return;
    case 0xcc:
      puStackY_118 = (ushort *)0x4b84a4;
      acknowledgeArmyPositionSync();
      return;
    case 0xcd:
      finishArmyPositionSync();
      return;
    case 0xce:
      puStackY_118 = (ushort *)0x4b84c8;
      recordCapitalSetupReadyPlayer();
      return;
    case 0xcf:
      completeCapitalSetupReadyCheck();
      return;
    case 0xd0:
      puVar11 = (undefined4 *)(param_3 + 0xc);
      puVar12 = &uStack_108;
      for (iVar7 = 0x2e; iVar7 != 0; iVar7 = iVar7 + -1) {
        *(undefined4 *)puVar12 = *puVar11;
        puVar11 = puVar11 + 1;
        puVar12 = puVar12 + 2;
      }
      puStackY_118 = (ushort *)0x4b84fa;
      receiveStartupGameRules();
      return;
    case 0xd1:
      puStackY_118 = (ushort *)0x4b8510;
      setRandomMapTerrainSet();
      return;
    case 0xd2:
      promptClientsToReceiveScenarioUpdate();
      return;
    case 0xd3:
      puStackY_118 = (ushort *)0x4b8534;
      acknowledgeScenarioUpdateConsent();
      return;
    case 0xd4:
      puStackY_118 = (ushort *)0x4b854a;
      cancelScenarioUpdateOnRefusal();
      return;
    case 0xd5:
      puVar11 = (undefined4 *)(param_3 + 0xc);
      puVar12 = &uStack_108;
      for (iVar7 = 0x3e; iVar7 != 0; iVar7 = iVar7 + -1) {
        *(undefined4 *)puVar12 = *puVar11;
        puVar11 = puVar11 + 1;
        puVar12 = puVar12 + 2;
      }
      uStackY_120 = 0x4b8578;
      receiveScenarioUpdateFileBlock();
      return;
    case 0xd6:
      puStackY_118 = (ushort *)0x4b858e;
      acknowledgeNetworkChoiceSync();
      return;
    case 0xd7:
      finishNetworkChoiceSync();
      return;
    case 0xd8:
      uStackY_11c = CONCAT22(uVar5,*(undefined2 *)(param_3 + 6));
      puStackY_118 = (ushort *)0x1;
      uStackY_120 = 0x4b85bb;
      War3Log_AccumulateEvent();
    }
  }
  return;
}

/* 004b8b50 | ccQuit | decompiled */
void ccQuit(void)

{
  xSendData(0x12d,0,0);
  xSendData(0x130,0,0);
  xCommUpdateAll();
  return;
}

/* 004b8b80 | ccNewGame | decompiled */
void ccNewGame(void)

{
  xSendData(0x132,0,0);
  xSendData(0x130,0,0);
  xCommUpdateAll();
  return;
}

/* 004b8bb0 | ccVerifyGameData | decompiled */
void ccVerifyGameData(char *param_1,undefined2 param_2,undefined2 param_3)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  char local_24 [32];
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_2;
  local_2 = param_3;
  uVar2 = 0xffffffff;
  do {
    pcVar4 = param_1;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar4 = param_1 + 1;
    cVar1 = *param_1;
    param_1 = pcVar4;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  pcVar4 = pcVar4 + -uVar2;
  pcVar5 = local_24;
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
  xSendData(0x12e,local_24,0x24);
  return;
}

/* 004b8c10 | ccVerifyGameOkay | decompiled */
void ccVerifyGameOkay(void)

{
  xSendData(0x12f,0,0);
  return;
}

/* 004b8c30 | ccEndTurn | decompiled */
void ccEndTurn(void)

{
  undefined4 local_4;
  
  local_4 = xGetDiceSeed();
  xSendData(0x13b,&local_4,4);
  return;
}

/* 004b8c60 | ccEndTurnRequest | decompiled */
void ccEndTurnRequest(void)

{
  xSendData(0x16d,&stack0x00000004,2);
  return;
}

/* 004b8c80 | ccEndTurnRequestReply | decompiled */
void ccEndTurnRequestReply(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  xSendData(0x1e8,&local_4,4);
  return;
}

/* 004b8cb0 | ccTurnSync | decompiled */
void ccTurnSync(void)

{
  xSendData(0x16e,0,0);
  return;
}

/* 004b8cd0 | ccTurnSyncDone | decompiled */
void ccTurnSyncDone(void)

{
  xSendData(0x16f,0,0);
  return;
}

/* 004b8cf0 | ccSetupLevel | decompiled */
void ccSetupLevel(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  xSendData(0x133,&local_4,4);
  return;
}

/* 004b8d20 | ccSetupLevelReply | decompiled */
void ccSetupLevelReply(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  local_8 = param_1;
  local_6 = param_2;
  local_4 = param_3;
  xSendData(0x1e4,&local_8,6);
  return;
}

/* 004b8d60 | ccSetupVictoryConditions | decompiled */
void ccSetupVictoryConditions(undefined2 param_1)

{
  undefined2 local_2;
  
  local_2 = param_1;
  xSendData(0x16c,&local_2,2);
  return;
}

/* 004b8d90 | ccSetupDuration | decompiled */
void ccSetupDuration(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  xSendData(0x16b,&local_4,4);
  return;
}

/* 004b8dc0 | ccSetupNewShield | decompiled */
void ccSetupNewShield(undefined2 param_1,char *param_2,char *param_3,char *param_4)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  undefined2 local_20;
  char local_1e [9];
  char local_15 [9];
  char local_c [12];
  
  local_20 = param_1;
  uVar2 = 0xffffffff;
  do {
    pcVar4 = param_2;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar4 = param_2 + 1;
    cVar1 = *param_2;
    param_2 = pcVar4;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  pcVar4 = pcVar4 + -uVar2;
  pcVar5 = local_1e;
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
  uVar2 = 0xffffffff;
  do {
    pcVar4 = param_3;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar4 = param_3 + 1;
    cVar1 = *param_3;
    param_3 = pcVar4;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  pcVar4 = pcVar4 + -uVar2;
  pcVar5 = local_15;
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
  uVar2 = 0xffffffff;
  do {
    pcVar4 = param_4;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar4 = param_4 + 1;
    cVar1 = *param_4;
    param_4 = pcVar4;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  pcVar4 = pcVar4 + -uVar2;
  pcVar5 = local_c;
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
  xSendData(0x13c,&local_20,0x1e);
  return;
}

/* 004b8e60 | ccSetupBegin | decompiled */
void ccSetupBegin(void)

{
  undefined4 local_4;
  
  local_4 = xGetDiceSeed();
  xSendData(0x136,&local_4,4);
  return;
}

/* 004b8e90 | ccSetupDoneNetsave | decompiled */
void ccSetupDoneNetsave(void)

{
  xSendData(0x137,0,0);
  return;
}

/* 004b8eb0 | ccSetupPGS | decompiled */
void ccSetupPGS(undefined2 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined2 local_e8 [2];
  undefined4 local_e4 [57];
  
  local_e8[0] = param_1;
  puVar2 = local_e4;
  for (iVar1 = 0x39; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_2;
    param_2 = param_2 + 1;
    puVar2 = puVar2 + 1;
  }
  xSendData(0x194,local_e8,0xe8);
  return;
}

/* 004b8f00 | ccSetupOptions | decompiled */
void ccSetupOptions(undefined4 param_1)

{
  xSendData(0x13e,param_1,0x2a);
  return;
}

/* 004b8f20 | ccSetupOptionId | decompiled */
void ccSetupOptionId(void)

{
  xSendData(0x13f,&stack0x00000004,2);
  return;
}

/* 004b8f40 | ccNextGroup | decompiled */
void ccNextGroup(void)

{
  xSendData(0x140,&stack0x00000004,2);
  return;
}

/* 004b8f60 | ccQuitGroup | decompiled */
void ccQuitGroup(void)

{
  xSendData(0x141,&stack0x00000004,2);
  return;
}

/* 004b8f80 | ccNextGroupReply | decompiled */
void ccNextGroupReply(void)

{
  xSendData(0x143,&stack0x00000004,2);
  return;
}

/* 004b8fa0 | ccQuitGroupReply | decompiled */
void ccQuitGroupReply(void)

{
  xSendData(0x144,&stack0x00000004,2);
  return;
}

/* 004b8fc0 | ccResetMovement | decompiled */
void ccResetMovement(void)

{
  xSendData(0x14e,&stack0x00000004,2);
  return;
}

/* 004b8fe0 | ccDefendGroup | decompiled */
void ccDefendGroup(void)

{
  xSendData(0x142,&stack0x00000004,2);
  return;
}

/* 004b9000 | ccDefendGroupReply | decompiled */
void ccDefendGroupReply(void)

{
  xSendData(0x145,&stack0x00000004,2);
  return;
}

/* 004b9020 | ccDeselect | decompiled */
void ccDeselect(void)

{
  xSendData(0x146,&stack0x00000004,2);
  return;
}

/* 004b9040 | ccSelectGroup | decompiled */
void ccSelectGroup(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  xSendData(0x147,&local_4,4);
  return;
}

/* 004b9070 | ccSelectGroupReply | decompiled */
void ccSelectGroupReply(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  xSendData(0x1e9,&local_4,4);
  return;
}

/* 004b90a0 | ccAddHero | decompiled */
void ccAddHero(undefined4 param_1)

{
  xSendData(0x148,param_1,0xd6);
  return;
}

/* 004b90c0 | ccAddHeroReply | decompiled */
void ccAddHeroReply(undefined4 param_1)

{
  xSendData(0x1b0,param_1,0xd6);
  return;
}

/* 004b90e0 | ccApplyGroups | decompiled */
void ccApplyGroups(undefined2 param_1,short param_2,int param_3,int param_4,undefined2 param_5)

{
  int iVar1;
  short sVar2;
  undefined2 auStackY_10024 [8];
  undefined2 auStackY_10014 [32746];
  undefined2 local_28;
  short local_26;
  undefined2 auStack_24 [8];
  undefined2 auStack_14 [8];
  undefined2 local_4;
  
  local_28 = param_1;
  local_4 = param_5;
  sVar2 = 0;
  local_26 = param_2;
  if (0 < param_2) {
    do {
      iVar1 = (int)sVar2;
      sVar2 = sVar2 + 1;
      auStack_14[iVar1] = *(undefined2 *)(iVar1 * 2 + param_4);
      auStack_24[iVar1] = *(undefined2 *)(iVar1 * 2 + param_3);
    } while (sVar2 < param_2);
  }
  xSendData(0x149,&local_28,0x26);
  return;
}

/* 004b9160 | ccApplyGroupsReply | decompiled */
void ccApplyGroupsReply(undefined2 param_1,short param_2,int param_3,int param_4,undefined2 param_5)

{
  int iVar1;
  short sVar2;
  undefined2 auStackY_10024 [8];
  undefined2 auStackY_10014 [32746];
  undefined2 local_28;
  short local_26;
  undefined2 auStack_24 [8];
  undefined2 auStack_14 [8];
  undefined2 local_4;
  
  local_28 = param_1;
  local_4 = param_5;
  sVar2 = 0;
  local_26 = param_2;
  if (0 < param_2) {
    do {
      iVar1 = (int)sVar2;
      sVar2 = sVar2 + 1;
      auStack_14[iVar1] = *(undefined2 *)(param_4 + iVar1 * 2);
      auStack_24[iVar1] = *(undefined2 *)(iVar1 * 2 + param_3);
    } while (sVar2 < param_2);
  }
  xSendData(0x1e3,&local_28,0x26);
  return;
}

/* 004b91e0 | ccMovePath | decompiled */
void ccMovePath(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  local_8 = param_1;
  local_6 = param_2;
  local_4 = param_3;
  xSendData(0x14a,&local_8,6);
  return;
}

/* 004b9220 | ccMove | decompiled */
void ccMove(void)

{
  xSendData(0x14b,&stack0x00000004,2);
  return;
}

/* 004b9240 | ccVectorGroup | decompiled */
void ccVectorGroup(void)

{
  xSendData(0x171,&stack0x00000004,2);
  return;
}

/* 004b9260 | ccMoveDone | decompiled */
void ccMoveDone(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  xSendData(0x14c,&local_4,4);
  return;
}

/* 004b9290 | ccMoveDoneReply | decompiled */
void ccMoveDoneReply(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  xSendData(0x1d4,&local_4,4);
  return;
}

/* 004b92c0 | ccMoveGroup | decompiled */
void ccMoveGroup(short param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  short sVar4;
  short sVar5;
  undefined4 auStackY_60062 [98296];
  short local_64;
  undefined4 local_62 [24];
  
  local_64 = param_1;
  sVar5 = 2;
  sVar4 = 0;
  if (0 < param_1) {
    sVar5 = param_1 * 0xc + 2;
    do {
      iVar3 = (int)sVar4;
      sVar4 = sVar4 + 1;
      puVar1 = (undefined4 *)(iVar3 * 0xc + param_2);
      local_62[iVar3 * 3] = *puVar1;
      uVar2 = puVar1[2];
      local_62[iVar3 * 3 + 1] = puVar1[1];
      local_62[iVar3 * 3 + 2] = uVar2;
    } while (sVar4 < param_1);
  }
  xSendData(0x14d,&local_64,sVar5);
  return;
}

/* 004b9330 | ccFightRequest | decompiled */
void ccFightRequest(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined4 local_4;
  
  local_4 = xGetDiceSeed();
  local_8 = param_1;
  local_c = param_2;
  local_a = param_3;
  xSendData(0x14f,&local_c,0xc);
  return;
}

/* 004b9370 | ccFightDone | decompiled */
void ccFightDone(void)

{
  xSendData(0x150,&stack0x00000004,2);
  return;
}

/* 004b9390 | ccAdjustGold | decompiled */
void ccAdjustGold(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  xSendData(0x151,&local_4,4);
  return;
}

/* 004b93c0 | ccAdjustGoldReply | decompiled */
void ccAdjustGoldReply(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  xSendData(0x1cd,&local_4,4);
  return;
}

/* 004b93f0 | ccProdArmy | decompiled */
void ccProdArmy(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  undefined2 local_2;
  
  local_8 = param_1;
  local_6 = param_2;
  local_4 = param_3;
  local_2 = param_4;
  xSendData(0x153,&local_8,8);
  return;
}

/* 004b9430 | ccProdArmyReply | decompiled */
void ccProdArmyReply(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  undefined2 local_2;
  
  local_8 = param_1;
  local_6 = param_2;
  local_4 = param_3;
  local_2 = param_4;
  xSendData(0x1af,&local_8,8);
  return;
}

/* 004b9470 | ccCityProduction | decompiled */
void ccCityProduction(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  xSendData(0x154,&local_4,4);
  return;
}

/* 004b94a0 | ccSideProduction | decompiled */
void ccSideProduction(void)

{
  xSendData(0x155,&stack0x00000004,2);
  return;
}

/* 004b94c0 | ccSideProductionReply | decompiled */
void ccSideProductionReply(void)

{
  xSendData(0x1b6,&stack0x00000004,2);
  return;
}

/* 004b94e0 | ccCityVector | decompiled */
void ccCityVector(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  xSendData(0x156,&local_4,4);
  return;
}

/* 004b9510 | ccRaze | decompiled */
void ccRaze(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  local_8 = param_1;
  local_6 = param_2;
  local_4 = param_3;
  xSendData(0x157,&local_8,6);
  return;
}

/* 004b9550 | ccRazeSite | decompiled */
void ccRazeSite(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  xSendData(0x18d,&local_4,4);
  return;
}

/* 004b9580 | ccPillage | decompiled */
void ccPillage(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  xSendData(0x159,&local_4,4);
  return;
}

/* 004b95b0 | ccSack | decompiled */
void ccSack(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  xSendData(0x158,&local_4,4);
  return;
}

/* 004b95e0 | ccRazeReply | decompiled */
void ccRazeReply(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  local_8 = param_1;
  local_6 = param_2;
  local_4 = param_3;
  xSendData(0x1d0,&local_8,6);
  return;
}

/* 004b9620 | ccRazeSiteReply | decompiled */
void ccRazeSiteReply(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  xSendData(0x1cf,&local_4,4);
  return;
}

/* 004b9650 | ccPillageReply | decompiled */
void ccPillageReply(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  xSendData(0x1d2,&local_4,4);
  return;
}

/* 004b9680 | ccSackReply | decompiled */
void ccSackReply(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  xSendData(0x1d1,&local_4,4);
  return;
}

/* 004b96b0 | ccTakeItem | decompiled */
void ccTakeItem(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  xSendData(0x15a,&local_4,4);
  return;
}

/* 004b96e0 | ccTakeItemReply | decompiled */
void ccTakeItemReply(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  xSendData(0x1cb,&local_4,4);
  return;
}

/* 004b9710 | ccDropItem | decompiled */
void ccDropItem(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  undefined2 local_2;
  
  local_8 = param_1;
  local_6 = param_2;
  local_4 = param_3;
  local_2 = param_4;
  xSendData(0x15b,&local_8,8);
  return;
}

/* 004b9750 | ccDropItemReply | decompiled */
void ccDropItemReply(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  undefined2 local_2;
  
  local_8 = param_1;
  local_6 = param_2;
  local_4 = param_3;
  local_2 = param_4;
  xSendData(0x1cc,&local_8,8);
  return;
}

/* 004b9790 | ccApplyRuinResults | decompiled */
void ccApplyRuinResults(undefined4 param_1)

{
  xSendData(0x15c,param_1,0x28);
  return;
}

/* 004b97b0 | ccApplyRuinResultsReply | decompiled */
void ccApplyRuinResultsReply(undefined4 param_1)

{
  xSendData(0x1b1,param_1,0x28);
  return;
}

/* 004b97d0 | ccHeroLevel | decompiled */
void ccHeroLevel(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  local_8 = param_1;
  local_6 = param_2;
  local_4 = param_3;
  xSendData(0x15d,&local_8,6);
  return;
}

/* 004b9810 | ccHeroLevelReply | decompiled */
void ccHeroLevelReply(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  local_8 = param_1;
  local_6 = param_2;
  local_4 = param_3;
  xSendData(0x1ec,&local_8,6);
  return;
}

/* 004b9850 | ccBuyHeroAbility | decompiled */
void ccBuyHeroAbility(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  xSendData(0x15e,&local_4,4);
  return;
}

/* 004b9880 | ccBuyHeroAbilityReply | decompiled */
void ccBuyHeroAbilityReply(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  xSendData(0x1ce,&local_4,4);
  return;
}

/* 004b98b0 | ccApplyStackInfo | decompiled */
void ccApplyStackInfo(undefined4 param_1)

{
  xSendData(0x161,param_1,0x3c);
  return;
}

/* 004b98d0 | ccTidyGroups | decompiled */
void ccTidyGroups(void)

{
  xSendData(0x162,&stack0x00000004,2);
  xSendData(0x130,0,0);
  xCommUpdateAll();
  return;
}

/* 004b9900 | ccSetupName | decompiled */
void ccSetupName(undefined2 param_1,char *param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  undefined2 local_18;
  char local_16 [22];
  
  local_18 = param_1;
  uVar2 = 0xffffffff;
  do {
    pcVar4 = param_2;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar4 = param_2 + 1;
    cVar1 = *param_2;
    param_2 = pcVar4;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  pcVar4 = pcVar4 + -uVar2;
  pcVar5 = local_16;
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
  xSendData(0x135,&local_18,0x16);
  return;
}

/* 004b9950 | ccDoneArmyPos | decompiled */
void ccDoneArmyPos(undefined4 param_1)

{
  msgDoneArmyPos(param_1);
  return;
}

/* 004b9960 | ccAddArmyPos | decompiled */
void ccAddArmyPos(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  undefined2 local_2;
  
  local_8 = param_1;
  local_6 = param_2;
  local_4 = param_3;
  local_2 = param_4;
  xSendData(0x168,&local_8,8);
  return;
}

/* 004b99a0 | ccDelArmyPos | decompiled */
void ccDelArmyPos(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  local_8 = param_1;
  local_6 = param_2;
  local_4 = param_3;
  xSendData(0x169,&local_8,6);
  return;
}

/* 004b99e0 | ccAddArmyPosReply | decompiled */
void ccAddArmyPosReply(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  undefined2 local_2;
  
  local_8 = param_1;
  local_6 = param_2;
  local_4 = param_3;
  local_2 = param_4;
  xSendData(0x1b2,&local_8,8);
  return;
}

/* 004b9a20 | ccDelArmyPosReply | decompiled */
void ccDelArmyPosReply(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  local_8 = param_1;
  local_6 = param_2;
  local_4 = param_3;
  xSendData(0x1b3,&local_8,6);
  return;
}

/* 004b9a60 | ccSetupTimeLimit | decompiled */
void ccSetupTimeLimit(void)

{
  xSendData(0x16a,&stack0x00000004,2);
  return;
}

/* 004b9a80 | ccBuyProduction | decompiled */
void ccBuyProduction(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                    undefined2 param_5)

{
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  local_c = param_1;
  local_a = param_2;
  local_8 = param_3;
  local_6 = param_4;
  local_4 = param_5;
  xSendData(0x170,&local_c,10);
  return;
}

/* 004b9ad0 | ccSetQuest | decompiled */
void ccSetQuest(undefined2 param_1,undefined4 *param_2)

{
  undefined2 local_14;
  undefined4 local_12;
  undefined4 local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  local_14 = param_1;
  local_12 = *param_2;
  local_e = param_2[1];
  local_a = param_2[2];
  local_6 = param_2[3];
  xSendData(0x172,&local_14,0x12);
  return;
}

/* 004b9b10 | ccCancelQuest | decompiled */
void ccCancelQuest(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  xSendData(0x173,&local_4,4);
  return;
}

/* 004b9b40 | ccQuestReward | decompiled */
void ccQuestReward(undefined2 param_1,undefined4 *param_2)

{
  undefined2 local_c;
  undefined4 local_a;
  undefined4 local_6;
  
  local_c = param_1;
  local_a = *param_2;
  local_6 = param_2[1];
  xSendData(0x174,&local_c,10);
  return;
}

/* 004b9b80 | ccQuestRewardReply | decompiled */
void ccQuestRewardReply(undefined2 param_1,undefined4 *param_2)

{
  undefined2 local_c;
  undefined4 local_a;
  undefined4 local_6;
  
  local_c = param_1;
  local_a = *param_2;
  local_6 = param_2[1];
  xSendData(0x1b4,&local_c,10);
  return;
}

/* 004b9bc0 | ccSave | decompiled */
void ccSave(char *param_1,undefined1 param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  char local_2c [40];
  undefined1 local_4;
  
  uVar2 = 0xffffffff;
  local_4 = param_2;
  do {
    pcVar4 = param_1;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar4 = param_1 + 1;
    cVar1 = *param_1;
    param_1 = pcVar4;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  pcVar4 = pcVar4 + -uVar2;
  pcVar5 = local_2c;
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
  xSendData(0x175,local_2c,0x29);
  return;
}

/* 004b9c10 | ccLoad | decompiled */
void ccLoad(char *param_1,undefined2 param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  char local_2c [40];
  undefined2 local_4;
  
  local_4 = param_2;
  uVar2 = 0xffffffff;
  do {
    pcVar4 = param_1;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar4 = param_1 + 1;
    cVar1 = *param_1;
    param_1 = pcVar4;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  pcVar4 = pcVar4 + -uVar2;
  pcVar5 = local_2c;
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
  xSendData(0x176,local_2c,0x2a);
  return;
}

/* 004b9c60 | ccBuild | decompiled */
void ccBuild(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  local_8 = param_1;
  local_6 = param_2;
  local_4 = param_3;
  xSendData(0x177,&local_8,6);
  return;
}

/* 004b9ca0 | ccBuildReply | decompiled */
void ccBuildReply(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  local_8 = param_1;
  local_6 = param_2;
  local_4 = param_3;
  xSendData(0x1c8,&local_8,6);
  return;
}

/* 004b9ce0 | ccBuildSite | decompiled */
void ccBuildSite(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  local_8 = param_1;
  local_6 = param_2;
  local_4 = param_3;
  xSendData(0x18e,&local_8,6);
  return;
}

/* 004b9d20 | ccBuildSiteReply | decompiled */
void ccBuildSiteReply(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  local_8 = param_1;
  local_6 = param_2;
  local_4 = param_3;
  xSendData(0x1c9,&local_8,6);
  return;
}

/* 004b9d60 | ccExposeMap | decompiled */
void ccExposeMap(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                undefined2 param_5)

{
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  local_c = param_1;
  local_a = param_2;
  local_8 = param_3;
  local_6 = param_4;
  local_4 = param_5;
  xSendData(0x18a,&local_c,10);
  return;
}

/* 004b9db0 | ccExposeRuin | decompiled */
void ccExposeRuin(undefined2 param_1,undefined2 param_2,undefined1 param_3,char *param_4)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  undefined2 local_48;
  undefined2 local_46;
  undefined1 local_44;
  char local_43 [63];
  undefined1 local_4;
  
  local_48 = param_1;
  local_46 = param_2;
  local_44 = param_3;
  if (param_4 == (char *)0x0) {
    local_43[0] = '\0';
  }
  else {
    uVar2 = 0xffffffff;
    do {
      pcVar4 = param_4;
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      pcVar4 = param_4 + 1;
      cVar1 = *param_4;
      param_4 = pcVar4;
    } while (cVar1 != '\0');
    uVar2 = ~uVar2;
    pcVar4 = pcVar4 + -uVar2;
    pcVar5 = local_43;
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
  }
  local_4 = 0;
  xSendData(0x18b,&local_48,0x46);
  return;
}

/* 004b9e20 | ccDeleteArmy | decompiled */
void ccDeleteArmy(undefined2 param_1)

{
  undefined2 local_2;
  
  local_2 = param_1;
  xSendData(0x18c,&local_2,2);
  return;
}

/* 004b9e50 | ccDeleteArmyReply | decompiled */
void ccDeleteArmyReply(undefined2 param_1)

{
  undefined2 local_2;
  
  local_2 = param_1;
  xSendData(0x1b7,&local_2,2);
  return;
}

/* 004b9e80 | ccAddMana | decompiled */
void ccAddMana(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  local_8 = param_1;
  local_6 = param_2;
  local_4 = param_3;
  xSendData(399,&local_8,6);
  return;
}

/* 004b9ec0 | ccRandomOpen | decompiled */
void ccRandomOpen(void)

{
  xSendData(0x178,0,0);
  return;
}

/* 004b9ee0 | ccRandomClose | decompiled */
void ccRandomClose(void)

{
  xSendData(0x179,0,0);
  return;
}

/* 004b9f00 | ccRandomStart | decompiled */
void ccRandomStart(void)

{
  xSendData(0x17a,0,0);
  return;
}

/* 004b9f20 | ccRandomName | decompiled */
void ccRandomName(undefined4 param_1)

{
  xSendData(0x17b,param_1,9);
  return;
}

/* 004b9f40 | ccRandomSeed | decompiled */
void ccRandomSeed(undefined2 param_1)

{
  undefined2 local_2;
  
  local_2 = param_1;
  xSendData(0x17c,&local_2,2);
  return;
}

/* 004b9f70 | ccRandomType | decompiled */
void ccRandomType(undefined2 param_1)

{
  undefined2 local_2;
  
  local_2 = param_1;
  xSendData(0x17d,&local_2,2);
  return;
}

/* 004b9fa0 | ccRandomSize | decompiled */
void ccRandomSize(undefined2 param_1)

{
  undefined2 local_2;
  
  local_2 = param_1;
  xSendData(0x17e,&local_2,2);
  return;
}

/* 004b9fd0 | ccRandomCities | decompiled */
void ccRandomCities(undefined2 param_1)

{
  undefined2 local_2;
  
  local_2 = param_1;
  xSendData(0x17f,&local_2,2);
  return;
}

/* 004ba000 | ccRandomRuins | decompiled */
void ccRandomRuins(undefined2 param_1)

{
  undefined2 local_2;
  
  local_2 = param_1;
  xSendData(0x180,&local_2,2);
  return;
}

/* 004ba030 | ccRandomSites | decompiled */
void ccRandomSites(undefined2 param_1)

{
  undefined2 local_2;
  
  local_2 = param_1;
  xSendData(0x181,&local_2,2);
  return;
}

/* 004ba060 | ccRandomIslands | decompiled */
void ccRandomIslands(undefined2 param_1)

{
  undefined2 local_2;
  
  local_2 = param_1;
  xSendData(0x182,&local_2,2);
  return;
}

/* 004ba090 | ccRandomProgress | decompiled */
void ccRandomProgress(undefined2 param_1)

{
  undefined2 local_2;
  
  local_2 = param_1;
  xSendData(0x183,&local_2,2);
  return;
}

/* 004ba0c0 | ccRandomMountains | decompiled */
void ccRandomMountains(undefined2 param_1)

{
  undefined2 local_2;
  
  local_2 = param_1;
  xSendData(0x185,&local_2,2);
  return;
}

/* 004ba0f0 | ccRandomRivers | decompiled */
void ccRandomRivers(undefined2 param_1)

{
  undefined2 local_2;
  
  local_2 = param_1;
  xSendData(0x186,&local_2,2);
  return;
}

/* 004ba120 | ccRandomForest | decompiled */
void ccRandomForest(undefined2 param_1)

{
  undefined2 local_2;
  
  local_2 = param_1;
  xSendData(0x187,&local_2,2);
  return;
}

/* 004ba150 | ccRandomGameType | decompiled */
void ccRandomGameType(undefined2 param_1)

{
  undefined2 local_2;
  
  local_2 = param_1;
  xSendData(0x188,&local_2,2);
  return;
}

/* 004ba180 | ccRandomGameTypeSides | decompiled */
void ccRandomGameTypeSides(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  xSendData(0x189,&local_4,4);
  return;
}

/* 004ba1b0 | sendRandomMapTerrainSet | decompiled */
void sendRandomMapTerrainSet(undefined2 param_1)

{
  undefined2 local_2;
  
  local_2 = param_1;
  xSendData(0x202,&local_2,2);
  return;
}

/* 004ba1e0 | ccRandomView | decompiled */
void ccRandomView(undefined2 param_1)

{
  undefined2 local_2;
  
  local_2 = param_1;
  xSendData(0x184,&local_2,2);
  return;
}

/* 004ba210 | ccCastSpell | decompiled */
void ccCastSpell(undefined2 param_1,char *param_2,undefined1 param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  short sVar7;
  char *pcVar8;
  char *pcVar9;
  undefined2 local_5c;
  char local_5a [16];
  undefined2 local_4a;
  undefined4 local_48 [17];
  undefined1 local_4;
  
  uVar5 = 0xffffffff;
  local_5c = param_1;
  pcVar8 = param_2;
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
  pcVar9 = local_5a;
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
  local_4a = *(undefined2 *)(param_2 + 0x90);
  sVar7 = 0;
  do {
    iVar3 = (int)sVar7;
    iVar4 = iVar3 * 0x10;
    sVar7 = sVar7 + 1;
    local_48[iVar3 * 4] = *(undefined4 *)(param_2 + iVar4 + 0x92);
    local_48[iVar3 * 4 + 1] = *(undefined4 *)(param_2 + iVar4 + 0x96);
    uVar2 = *(undefined4 *)(param_2 + iVar4 + 0x9e);
    local_48[iVar3 * 4 + 2] = *(undefined4 *)(param_2 + iVar4 + 0x9a);
    local_48[iVar3 * 4 + 3] = uVar2;
  } while (sVar7 < 4);
  local_48[0x10] = xGetDiceSeed();
  local_4 = param_3;
  xSendData(0x160,&local_5c,0x5c);
  return;
}

/* 004ba2c0 | ccCastSpellReply | decompiled */
void ccCastSpellReply(undefined2 param_1,undefined4 *param_2,undefined1 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined2 local_5c;
  undefined4 local_5a [21];
  undefined1 local_4;
  
  local_5c = param_1;
  puVar2 = local_5a;
  for (iVar1 = 0x14; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_2;
    param_2 = param_2 + 1;
    puVar2 = puVar2 + 1;
  }
  *(undefined2 *)puVar2 = *(undefined2 *)param_2;
  local_4 = param_3;
  xSendData(0x1b5,&local_5c,0x5c);
  return;
}

/* 004ba310 | ccCloseSpell | decompiled */
void ccCloseSpell(undefined2 param_1)

{
  undefined2 local_2;
  
  local_2 = param_1;
  xSendData(400,&local_2,2);
  return;
}

/* 004ba340 | ccAutoCloseSpells | decompiled */
void ccAutoCloseSpells(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  xSendData(0x191,&local_4,4);
  return;
}

/* 004ba370 | ccSellItem | decompiled */
void ccSellItem(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  local_8 = param_1;
  local_6 = param_2;
  local_4 = param_3;
  xSendData(0x192,&local_8,6);
  return;
}

/* 004ba3b0 | ccBuyItem | decompiled */
void ccBuyItem(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  local_8 = param_1;
  local_6 = param_2;
  local_4 = param_3;
  xSendData(0x193,&local_8,6);
  return;
}

/* 004ba3f0 | ccDoneStartup | decompiled */
void ccDoneStartup(char *param_1,undefined2 param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  undefined2 local_14;
  char local_12 [18];
  
  uVar2 = 0xffffffff;
  do {
    pcVar4 = param_1;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar4 = param_1 + 1;
    cVar1 = *param_1;
    param_1 = pcVar4;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  pcVar4 = pcVar4 + -uVar2;
  pcVar5 = local_12;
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
  local_14 = param_2;
  xSendData(0x131,&local_14,0x12);
  return;
}

/* 004ba440 | ccDiplomacyOffer | decompiled */
void ccDiplomacyOffer(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  local_8 = param_1;
  local_6 = param_2;
  local_4 = param_3;
  xSendData(0x195,&local_8,6);
  return;
}

/* 004ba480 | ccDiplomacyStanding | decompiled */
void ccDiplomacyStanding(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4
                        )

{
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  undefined2 local_2;
  
  local_8 = param_1;
  local_6 = param_2;
  local_4 = param_3;
  local_2 = param_4;
  xSendData(0x196,&local_8,8);
  return;
}

/* 004ba4c0 | ccBribe | decompiled */
void ccBribe(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  local_8 = param_1;
  local_6 = param_2;
  local_4 = param_3;
  xSendData(0x197,&local_8,6);
  return;
}

/* 004ba500 | ccMedal | decompiled */
void ccMedal(undefined2 param_1)

{
  undefined2 local_2;
  
  local_2 = param_1;
  xSendData(0x198,&local_2,2);
  return;
}

/* 004ba530 | ccDisband | decompiled */
void ccDisband(undefined2 param_1)

{
  undefined2 local_2;
  
  local_2 = param_1;
  xSendData(0x199,&local_2,2);
  return;
}

/* 004ba560 | ccDisbandReply | decompiled */
void ccDisbandReply(undefined2 param_1)

{
  undefined2 local_2;
  
  local_2 = param_1;
  xSendData(0x1ca,&local_2,2);
  return;
}

/* 004ba590 | ccBailOutQuest | decompiled */
void ccBailOutQuest(undefined2 param_1)

{
  undefined2 local_2;
  
  local_2 = param_1;
  xSendData(0x19a,&local_2,2);
  return;
}

/* 004ba5c0 | ccResignComputerSide | decompiled */
void ccResignComputerSide(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  xSendData(0x19b,&local_4,4);
  return;
}

/* 004ba5f0 | ccResignSide | decompiled */
void ccResignSide(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  xSendData(0x19c,&local_4,4);
  return;
}

/* 004ba620 | ccResignSideReply | decompiled */
void ccResignSideReply(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  xSendData(0x1b8,&local_4,4);
  return;
}

/* 004ba650 | ccSetHuman | decompiled */
void ccSetHuman(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  xSendData(0x19d,&local_4,4);
  return;
}

/* 004ba680 | ccSetNetPrefs | decompiled */
void ccSetNetPrefs(undefined4 param_1)

{
  xSendData(0x19e,param_1,0xe);
  return;
}

/* 004ba6a0 | ccNetsaveSettings | decompiled */
void ccNetsaveSettings(char *param_1,undefined2 param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  undefined2 local_2c;
  char local_2a [42];
  
  uVar2 = 0xffffffff;
  do {
    pcVar4 = param_1;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar4 = param_1 + 1;
    cVar1 = *param_1;
    param_1 = pcVar4;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  pcVar4 = pcVar4 + -uVar2;
  pcVar5 = local_2a;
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
  local_2c = param_2;
  xSendData(0x19f,&local_2c,0x2a);
  return;
}

/* 004ba6f0 | ccLoadRequest | decompiled */
void ccLoadRequest(char *param_1)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  
  uVar2 = 0xffffffff;
  pcVar3 = param_1;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  xSendData(0x1a0,param_1,~uVar2);
  return;
}

/* 004ba720 | ccLoadReply | decompiled */
void ccLoadReply(undefined2 param_1)

{
  undefined2 local_2;
  
  local_2 = param_1;
  xSendData(0x1a1,&local_2,2);
  return;
}

/* 004ba750 | ccLoadChooseRequest | decompiled */
void ccLoadChooseRequest(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  local_8 = param_1;
  local_6 = param_2;
  local_4 = param_3;
  xSendData(0x1a2,&local_8,6);
  return;
}

/* 004ba790 | ccLoadChooseReply | decompiled */
void ccLoadChooseReply(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  local_8 = param_1;
  local_6 = param_2;
  local_4 = param_3;
  xSendData(0x1a3,&local_8,6);
  return;
}

/* 004ba7d0 | ccLoadChoose | decompiled */
void ccLoadChoose(int param_1,int param_2)

{
  int iVar1;
  short sVar2;
  undefined1 local_10 [8];
  undefined1 auStack_8 [8];
  
  sVar2 = 0;
  do {
    iVar1 = (int)sVar2;
    sVar2 = sVar2 + 1;
    local_10[iVar1] = *(undefined1 *)(iVar1 + param_1);
    auStack_8[iVar1] = *(undefined1 *)(iVar1 + param_2);
  } while (sVar2 < 8);
  xSendData(0x1a4,local_10,0x10);
  return;
}

/* 004ba820 | ccLoadChooseCancel | decompiled */
void ccLoadChooseCancel(void)

{
  xSendData(0x1a5,0,0);
  return;
}

/* 004ba840 | ccUpdateArmy | decompiled */
void ccUpdateArmy(undefined2 param_1,undefined4 *param_2)

{
  short sVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 local_20;
  undefined4 local_1e [7];
  
  sVar1 = xCommPlayerNumber();
  if (1 < sVar1) {
    local_20 = param_1;
    puVar3 = local_1e;
    for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = *param_2;
      param_2 = param_2 + 1;
      puVar3 = puVar3 + 1;
    }
    xSendData(0x1a6,&local_20,0x1e);
  }
  return;
}

/* 004ba890 | ccUpdateCity | decompiled */
void ccUpdateCity(undefined2 param_1,undefined4 *param_2)

{
  short sVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 local_e0;
  undefined4 local_de [55];
  
  sVar1 = xCommPlayerNumber();
  if (1 < sVar1) {
    local_e0 = param_1;
    puVar3 = local_de;
    for (iVar2 = 0x37; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = *param_2;
      param_2 = param_2 + 1;
      puVar3 = puVar3 + 1;
    }
    *(undefined2 *)puVar3 = *(undefined2 *)param_2;
    xSendData(0x1a7,&local_e0,0xe0);
  }
  return;
}

/* 004ba8f0 | ccDoneAI | decompiled */
void ccDoneAI(void)

{
  xSendData(0x1a8,0,0);
  return;
}

/* 004ba910 | ccSyncAI | decompiled */
void ccSyncAI(void)

{
  xSendData(0x1aa,0,0);
  return;
}

/* 004ba930 | ccSyncAI2 | decompiled */
void ccSyncAI2(void)

{
  xSendData(0x1ab,0,0);
  return;
}

/* 004ba950 | ccSyncStartCombat | decompiled */
void ccSyncStartCombat(void)

{
  xSendData(0x1ad,0,0);
  return;
}

/* 004ba970 | ccSyncEndCombat | decompiled */
void ccSyncEndCombat(void)

{
  xSendData(0x1ae,0,0);
  return;
}

/* 004ba990 | ccChat | decompiled */
void ccChat(byte param_1,undefined4 *param_2,char *param_3)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  ushort local_4c;
  undefined4 local_4a;
  undefined4 local_46;
  char local_42 [66];
  
  local_4c = (ushort)param_1;
  local_4a = *param_2;
  local_46 = param_2[1];
  uVar2 = 0xffffffff;
  do {
    pcVar4 = param_3;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar4 = param_3 + 1;
    cVar1 = *param_3;
    param_3 = pcVar4;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  pcVar4 = pcVar4 + -uVar2;
  pcVar5 = local_42;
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
  xSendData(0x1ac,&local_4c,0x4a);
  return;
}

/* 004baa00 | ccFightOrder | decompiled */
void ccFightOrder(undefined2 param_1,int param_2)

{
  int iVar1;
  short sVar2;
  undefined2 local_20;
  undefined2 auStack_1e [15];
  
  local_20 = param_1;
  sVar2 = 0;
  do {
    iVar1 = (int)sVar2;
    sVar2 = sVar2 + 1;
    auStack_1e[iVar1] = *(undefined2 *)(iVar1 * 2 + param_2);
  } while (sVar2 < 0xf);
  xSendData(0x1b9,&local_20,0x20);
  return;
}

/* 004baa50 | ccTreachery | decompiled */
void ccTreachery(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  xSendData(0x1ba,&local_4,4);
  return;
}

/* 004baa80 | ccVerscenCRC | decompiled */
void ccVerscenCRC(undefined2 param_1,undefined4 param_2)

{
  undefined2 local_8 [2];
  undefined4 local_4;
  
  local_8[0] = param_1;
  local_4 = param_2;
  xSendData(0x1bc,local_8,8);
  return;
}

/* 004baab0 | ccVerscenOkay | decompiled */
void ccVerscenOkay(void)

{
  xSendData(0x1bd,0,0);
  return;
}

/* 004baad0 | ccVerscenCancel | decompiled */
void ccVerscenCancel(void)

{
  xSendData(0x1be,0,0);
  return;
}

/* 004baaf0 | requestScenarioUpdateConsent | decompiled */
void requestScenarioUpdateConsent(void)

{
  xSendData(0x203,0,0);
  return;
}

/* 004bab10 | sendScenarioUpdateConsentAccepted | decompiled */
void sendScenarioUpdateConsentAccepted(void)

{
  xSendData(0x204,0,0);
  return;
}

/* 004bab50 | ccSyschat | decompiled */
void ccSyschat(char *param_1,char *param_2,undefined2 param_3)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  undefined2 local_6c;
  char local_6a [64];
  char local_2a [42];
  
  local_6c = param_3;
  uVar2 = 0xffffffff;
  do {
    pcVar4 = param_1;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar4 = param_1 + 1;
    cVar1 = *param_1;
    param_1 = pcVar4;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  pcVar4 = pcVar4 + -uVar2;
  pcVar5 = local_6a;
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
  uVar2 = 0xffffffff;
  do {
    pcVar4 = param_2;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar4 = param_2 + 1;
    cVar1 = *param_2;
    param_2 = pcVar4;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  pcVar4 = pcVar4 + -uVar2;
  pcVar5 = local_2a;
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
  xSendData(0x1bb,&local_6c,0x6a);
  return;
}

/* 004babd0 | ccStandardSidesOnly | decompiled */
void ccStandardSidesOnly(undefined2 param_1)

{
  undefined2 local_2;
  
  local_2 = param_1;
  xSendData(0x1bf,&local_2,2);
  return;
}

/* 004bac00 | ccNoEnhancements | decompiled */
void ccNoEnhancements(undefined2 param_1)

{
  undefined2 local_2;
  
  local_2 = param_1;
  xSendData(0x1d3,&local_2,2);
  return;
}

/* 004bac30 | ccVectorGroupToCity | decompiled */
void ccVectorGroupToCity(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  xSendData(0x1c0,&local_4,4);
  return;
}

/* 004bac60 | ccUpdateGroup | decompiled */
void ccUpdateGroup(undefined2 *param_1,undefined2 param_2)

{
  short sVar1;
  short sVar2;
  undefined2 local_2c;
  undefined2 local_2a;
  undefined2 local_28;
  undefined2 auStack_26 [8];
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined4 local_a;
  undefined4 local_6;
  undefined1 local_2;
  
  local_2a = *param_1;
  local_28 = param_1[1];
  sVar1 = 0;
  do {
    sVar2 = sVar1 + 1;
    auStack_26[sVar1] = param_1[sVar1 + 2];
    sVar1 = sVar2;
  } while (sVar2 < 8);
  local_16 = param_1[10];
  local_14 = param_1[0xb];
  local_12 = param_1[0xc];
  local_10 = param_1[0xd];
  local_e = param_1[0xe];
  local_c = param_1[0xf];
  local_a = *(undefined4 *)(param_1 + 0x10);
  local_6 = *(undefined4 *)(param_1 + 0x12);
  local_2 = *(undefined1 *)(param_1 + 0x14);
  local_2c = param_2;
  xSendData(0x1c1,&local_2c,0x2c);
  return;
}

/* 004bad10 | ccDelArmy | decompiled */
void ccDelArmy(undefined2 param_1,char param_2)

{
  undefined2 local_4;
  short local_2;
  
  local_4 = param_1;
  local_2 = (short)param_2;
  xSendData(0x1c2,&local_4,4);
  return;
}

/* 004bad40 | ccChangeTimeLimit | decompiled */
void ccChangeTimeLimit(undefined2 param_1)

{
  undefined2 local_2;
  
  local_2 = param_1;
  xSendData(0x1c3,&local_2,2);
  return;
}

/* 004bad70 | ccNewHomeCity | decompiled */
void ccNewHomeCity(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  xSendData(0x1c4,&local_4,4);
  return;
}

/* 004bada0 | ccSetPercent | decompiled */
void ccSetPercent(short param_1,short param_2,short param_3)

{
  short sVar1;
  short local_8;
  short local_6;
  short local_4;
  
  if ((((param_2 != 0) || (DAT_004ff80c <= param_1)) || (param_1 == 0)) &&
     ((param_2 == 0 || (param_3 < DAT_004ff80c)))) {
    local_8 = param_1;
    local_6 = param_2;
    local_4 = param_3;
    xSendData(0x1c6,&local_8,6);
    sVar1 = xCommPlayerNumber();
    if (1 < sVar1) {
      xcTimer_xWait(1,0,0);
    }
  }
  return;
}

/* 004bae30 | ccRandomSurprise | decompiled */
void ccRandomSurprise(undefined2 param_1)

{
  undefined2 local_2;
  
  local_2 = param_1;
  xSendData(0x1c7,&local_2,2);
  return;
}

/* 004bae60 | ccSyncdatCrc | decompiled */
void ccSyncdatCrc(undefined2 param_1,undefined4 param_2,undefined2 param_3)

{
  undefined2 local_c [2];
  undefined4 local_8;
  undefined2 local_4;
  
  local_c[0] = param_1;
  local_4 = param_3;
  local_8 = param_2;
  xSendData(0x1d5,local_c,0xc);
  return;
}

/* 004baea0 | ccSyncdatCrcOK | decompiled */
void ccSyncdatCrcOK(void)

{
  xSendData(0x1d6,0,0);
  return;
}

/* 004baec0 | ccSyncdatCrcBad | decompiled */
void ccSyncdatCrcBad(short param_1,int param_2)

{
  int iVar1;
  short sVar2;
  undefined2 auStackY_10012 [32755];
  short local_14;
  undefined2 auStack_12 [9];
  
  sVar2 = 0;
  local_14 = param_1;
  if (0 < param_1) {
    do {
      iVar1 = (int)sVar2;
      sVar2 = sVar2 + 1;
      auStack_12[iVar1] = *(undefined2 *)(iVar1 * 2 + param_2);
    } while (sVar2 < param_1);
  }
  xSendData(0x1d7,&local_14,param_1 * 2 + 2);
  return;
}

/* 004baf20 | ccSyncdatClose | decompiled */
void ccSyncdatClose(void)

{
  xSendData(0x1d8,0,0);
  return;
}

/* 004baf40 | ccSyncdatChunk | decompiled */
void ccSyncdatChunk(undefined2 param_1,short param_2,undefined2 param_3,undefined4 *param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined2 local_108;
  short local_106;
  undefined2 local_104;
  undefined4 local_102 [64];
  
  local_108 = param_1;
  local_106 = param_2;
  local_104 = param_3;
  puVar2 = local_102;
  for (uVar1 = (uint)(int)param_2 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
    *puVar2 = *param_4;
    param_4 = param_4 + 1;
    puVar2 = puVar2 + 1;
  }
  for (uVar1 = (int)param_2 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
    *(undefined1 *)puVar2 = *(undefined1 *)param_4;
    param_4 = (undefined4 *)((int)param_4 + 1);
    puVar2 = (undefined4 *)((int)puVar2 + 1);
  }
  xSendData(0x1d9,&local_108,0x106);
  return;
}

/* 004bafb0 | ccSetBankruptcyReply | decompiled */
void ccSetBankruptcyReply(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  xSendData(0x1de,&local_4,4);
  return;
}

/* 004bafe0 | ccNewHomeCityReply | decompiled */
void ccNewHomeCityReply(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  xSendData(0x1dd,&local_4,4);
  return;
}

/* 004bb010 | ccExposeMapReply | decompiled */
void ccExposeMapReply(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                     undefined2 param_5)

{
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  local_c = param_1;
  local_a = param_2;
  local_8 = param_3;
  local_6 = param_4;
  local_4 = param_5;
  xSendData(0x1dc,&local_c,10);
  return;
}

/* 004bb060 | ccSetQuestReply | decompiled */
void ccSetQuestReply(undefined2 param_1,undefined4 *param_2)

{
  undefined2 local_14;
  undefined4 local_12;
  undefined4 local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  local_14 = param_1;
  local_12 = *param_2;
  local_e = param_2[1];
  local_a = param_2[2];
  local_6 = param_2[3];
  xSendData(0x1df,&local_14,0x12);
  return;
}

/* 004bb0a0 | ccCancelQuestReply | decompiled */
void ccCancelQuestReply(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  xSendData(0x1e0,&local_4,4);
  return;
}

/* 004bb0d0 | ccBailOutQuestReply | decompiled */
void ccBailOutQuestReply(undefined2 param_1)

{
  undefined2 local_2;
  
  local_2 = param_1;
  xSendData(0x1e1,&local_2,2);
  return;
}

/* 004bb100 | ccObserve | decompiled */
void ccObserve(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  xSendData(0x1e2,&local_4,4);
  return;
}

/* 004bb130 | ccTeleport | decompiled */
void ccTeleport(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  xSendData(0x1ea,&local_4,4);
  return;
}

/* 004bb160 | ccTeleportReply | decompiled */
void ccTeleportReply(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  xSendData(0x1eb,&local_4,4);
  return;
}

/* 004bb190 | ccSetAsideQuest | decompiled */
void ccSetAsideQuest(undefined2 param_1)

{
  undefined2 local_2;
  
  local_2 = param_1;
  xSendData(0x1f2,&local_2,2);
  return;
}

/* 004bb1c0 | ccSetAsideQuestReply | decompiled */
void ccSetAsideQuestReply(undefined2 param_1)

{
  undefined2 local_2;
  
  local_2 = param_1;
  xSendData(499,&local_2,2);
  return;
}

/* 004bb1f0 | ccInSetup | decompiled */
void ccInSetup(undefined2 param_1)

{
  undefined2 local_2;
  
  local_2 = param_1;
  xSendData(0x1e5,&local_2,2);
  return;
}

/* 004bb220 | ccAllInSetup | decompiled */
void ccAllInSetup(void)

{
  xSendData(0x1e6,0,0);
  return;
}

/* 004bb240 | cc101Additions | decompiled */
void cc101Additions(undefined4 param_1)

{
  xSendData(0x1e7,param_1,0x18);
  return;
}

/* 004bb260 | ccChooseCapsRequest | decompiled */
void ccChooseCapsRequest(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  xSendData(0x1ed,&local_4,4);
  return;
}

/* 004bb290 | ccChooseCapsReply | decompiled */
void ccChooseCapsReply(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  xSendData(0x1ee,&local_4,4);
  return;
}

/* 004bb2c0 | ccChooseCapsAI | decompiled */
void ccChooseCapsAI(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  xSendData(0x1ef,&local_4,4);
  return;
}

/* 004bb2f0 | ccChooseCapsDone | decompiled */
void ccChooseCapsDone(undefined2 param_1)

{
  undefined2 local_2;
  
  local_2 = param_1;
  xSendData(0x1f0,&local_2,2);
  return;
}

/* 004bb320 | ccChooseCapsAllDone | decompiled */
void ccChooseCapsAllDone(void)

{
  xSendData(0x1f1,0,0);
  return;
}

/* 004bb340 | sendCityAutoClean | decompiled */
void sendCityAutoClean(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  xSendData(500,&local_4,4);
  return;
}

/* 004bb370 | sendCityAutoDefendProducedArmies | decompiled */
void sendCityAutoDefendProducedArmies(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  xSendData(0x1f5,&local_4,4);
  return;
}

/* 004bb3a0 | sendAutoCleanOwnedCities | decompiled */
void sendAutoCleanOwnedCities(undefined2 param_1)

{
  undefined2 local_2;
  
  local_2 = param_1;
  xSendData(0x1f6,&local_2,2);
  return;
}

/* 004bb3d0 | sendAiChoosesPersonalitiesOption | decompiled */
void sendAiChoosesPersonalitiesOption(undefined2 param_1)

{
  undefined2 local_2;
  
  local_2 = param_1;
  xSendData(0x1f7,&local_2,2);
  return;
}

/* 004bb400 | sendSidePersonalityTraitMask | decompiled */
void sendSidePersonalityTraitMask(undefined2 param_1,undefined4 param_2)

{
  undefined2 local_8 [2];
  undefined4 local_4;
  
  local_8[0] = param_1;
  local_4 = param_2;
  xSendData(0x1f9,local_8,8);
  return;
}

/* 004bb430 | sendRandomMapSideSet | decompiled */
void sendRandomMapSideSet(undefined2 param_1)

{
  undefined2 local_2;
  
  local_2 = param_1;
  xSendData(0x1fa,&local_2,2);
  return;
}

/* 004bb460 | sendNewTurnSyncReady | decompiled */
void sendNewTurnSyncReady(void)

{
  xSendData(0x1fb,0,0);
  return;
}

/* 004bb480 | sendNewTurnSyncComplete | decompiled */
void sendNewTurnSyncComplete(void)

{
  xSendData(0x1fc,0,0);
  return;
}

/* 004bb4a0 | sendArmyPositionSyncReady | decompiled */
void sendArmyPositionSyncReady(void)

{
  xSendData(0x1fd,0,0);
  return;
}

/* 004bb4c0 | sendArmyPositionSyncComplete | decompiled */
void sendArmyPositionSyncComplete(void)

{
  xSendData(0x1fe,0,0);
  return;
}

/* 004bb4e0 | sendChooseCapitalsSyncReady | decompiled */
void sendChooseCapitalsSyncReady(void)

{
  xSendData(0x1ff,0,0);
  return;
}

/* 004bb500 | sendChooseCapitalsSyncComplete | decompiled */
void sendChooseCapitalsSyncComplete(void)

{
  xSendData(0x200,0,0);
  return;
}

/* 004bb520 | sendNetworkChoiceSyncReady | decompiled */
void sendNetworkChoiceSyncReady(void)

{
  xSendData(0x207,0,0);
  return;
}

/* 004bb540 | sendNetworkChoiceSyncComplete | decompiled */
void sendNetworkChoiceSyncComplete(void)

{
  xSendData(0x208,0,0);
  return;
}

/* 004bb560 | sendStartupGameRules | decompiled */
void sendStartupGameRules(undefined4 param_1)

{
  xSendData(0x201,param_1,0xb8);
  return;
}

/* 004bb580 | sendScenarioUpdateBlock | decompiled */
void sendScenarioUpdateBlock(int param_1,uint param_2,char *param_3)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  int local_f8;
  uint local_f4;
  char local_f0 [240];
  
  local_f8 = param_1;
  local_f4 = param_2;
  if (param_1 == 3) {
    pcVar3 = local_f0;
    for (uVar2 = param_2 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(undefined4 *)pcVar3 = *(undefined4 *)param_3;
      param_3 = param_3 + 4;
      pcVar3 = pcVar3 + 4;
    }
  }
  else {
    if (param_3 == (char *)0x0) goto LAB_004bb5e1;
    param_2 = 0xffffffff;
    do {
      pcVar3 = param_3;
      if (param_2 == 0) break;
      param_2 = param_2 - 1;
      pcVar3 = param_3 + 1;
      cVar1 = *param_3;
      param_3 = pcVar3;
    } while (cVar1 != '\0');
    param_2 = ~param_2;
    param_3 = pcVar3 + -param_2;
    pcVar3 = local_f0;
    for (uVar2 = param_2 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(undefined4 *)pcVar3 = *(undefined4 *)param_3;
      param_3 = param_3 + 4;
      pcVar3 = pcVar3 + 4;
    }
  }
  for (param_2 = param_2 & 3; param_2 != 0; param_2 = param_2 - 1) {
    *pcVar3 = *param_3;
    param_3 = param_3 + 1;
    pcVar3 = pcVar3 + 1;
  }
LAB_004bb5e1:
  xSendData(0x206,&local_f8,0xf8);
  return;
}

/* 004bb610 | runCredits | decompiled */
void runCredits(void)

{
  undefined1 uVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *unaff_FS_OFFSET;
  char local_11c [3];
  undefined1 local_119 [253];
  undefined4 local_1c;
  short local_18;
  short local_16;
  short local_14;
  char local_11;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004bbd18;
  *unaff_FS_OFFSET = &local_10;
  xcTextFile_ctor(0,1,0,0x50);
  local_8._0_1_ = 0;
  local_8._1_3_ = 0;
  local_11 = '\0';
  uVar3 = dtable();
  sVar2 = xCommPlayerNumber();
  if (sVar2 < 2) {
    iVar4 = xcFile_xOpen_char_Ptr_short_long(s_DATA_CREDITS_TXT_004ff6c8,1,0);
    if (iVar4 != 0) {
      sVar2 = 0;
      desc_set_cursor_and_mouse_processing_enabled(0);
      do {
        local_1c = Ordinal_729(0x48);
        local_8._0_1_ = 1;
        if (local_1c == 0) {
          iVar4 = 0;
        }
        else {
          iVar4 = xcBmap_ctor();
        }
        local_8._0_1_ = 0;
        uVar1 = (undefined1)local_8;
        local_8._0_1_ = 0;
        (&DAT_004ff678)[sVar2] = iVar4;
        if (iVar4 == 0) goto LAB_004bbcb3;
        sVar2 = sVar2 + 1;
        xcBmap_xInit_int_int(0x280,0x32);
        xcBmap_xLoad(0);
      } while (sVar2 < 9);
      local_1c = Ordinal_729(0x48);
      local_8._0_1_ = 2;
      if (local_1c == 0) {
        DAT_004ff69c = 0;
      }
      else {
        DAT_004ff69c = xcBmap_ctor();
      }
      local_8._0_1_ = 0;
      uVar1 = (undefined1)local_8;
      if (DAT_004ff69c != 0) {
        xcBmap_xInit_long_char_Ptr_long_int_int_int_long
                  (0,s_PICTS_CHEADING_004ff6b8,0,0,0xffffffff,0xffffffff,0);
        xcBmap_xLoad(0);
        xFillRect_int_int_int_int_short(0,0,(int)DAT_00500be8,(int)DAT_00500bec,10);
        iVar4 = xcTimer_xWaitOrEvent(1,0);
        uVar1 = (undefined1)local_8;
        if (iVar4 == 0) {
          local_18 = (short)((DAT_00500bec + -0x1e0) / 2) + 10;
          local_16 = DAT_00500be8 / 2 + -0x140;
          local_14 = local_18;
          do {
            xcTextFile_xReadLineNL(local_11c,0xff);
            iVar4 = _strnicmp(local_11c,&DAT_004ff6b4,3);
            if (iVar4 == 0) {
              iVar4 = xcTimer_xWaitOrEvent(10,0);
              uVar1 = (undefined1)local_8;
              if (iVar4 != 0) break;
              local_11 = '\x01';
            }
            else {
              iVar4 = _strnicmp(local_11c,&DAT_004ff6b0,3);
              if (iVar4 == 0) {
                iVar4 = xcTimer_xWaitOrEvent(0x14,0);
                uVar1 = (undefined1)local_8;
                if (iVar4 != 0) break;
                xFillRect_int_int_int_int_short(0,0,(int)DAT_00500be8,(int)DAT_00500bec,10);
                local_14 = local_18;
              }
              else {
                iVar4 = _strnicmp(local_11c,&DAT_004ff6ac,3);
                if (iVar4 == 0) {
                  if (10 < local_14) {
                    local_14 = local_14 + 10;
                  }
                  xcBmap_xBlit(0,0,0x280,0x1e,DAT_004ff678,0,0);
                  xSetFont(2,0x90,10,0,1);
                  xcBmap_xBlit(0,0,300,0x32,DAT_004ff678,0xaa,0);
                  sVar2 = 1;
                  xcFontList_xDrawC(0x140,0xd,local_119,DAT_004ff678);
                  do {
                    iVar4 = (int)sVar2;
                    sVar2 = sVar2 + 1;
                    xcBmap_xBlit(0,0,0x280,0x32,(&DAT_004ff678)[iVar4],0,0);
                  } while (sVar2 < 8);
                  local_1c = CONCAT22(1,(undefined2)local_1c);
                  do {
                    if (0 < local_1c._2_2_) {
                      iVar4 = (int)local_1c._2_2_;
                      sVar2 = local_1c._2_2_;
                      do {
                        shade((&DAT_004ff678)[iVar4],0,0,0x280,0x32,uVar3);
                        sVar2 = sVar2 + -1;
                      } while (sVar2 != 0);
                    }
                    sVar2 = local_1c._2_2_ + 1;
                    local_1c = CONCAT22(sVar2,(undefined2)local_1c);
                  } while (sVar2 < 8);
                  sVar2 = 8;
                  while (sVar2 != 0) {
                    xcBmap_xBlitScr(0,0,0x280,0x32,(int)local_16,(int)local_14);
                    iVar4 = xcTimer_xWaitOrEvent(1,0);
                    uVar1 = (undefined1)local_8;
                    sVar2 = sVar2 + -1;
                    if (iVar4 != 0) goto LAB_004bbcb3;
                  }
                  iVar4 = xcTimer_xWaitOrEvent(2,0);
                  uVar1 = (undefined1)local_8;
                  if (iVar4 != 0) break;
                  local_14 = local_14 + 0x3c;
                }
                else {
                  iVar4 = _strnicmp(local_11c,&DAT_004ff6a8,3);
                  if (iVar4 == 0) {
                    xcBmap_xBlit(0,0,0x280,0x1e,DAT_004ff678,0,0);
                    xSetFont(2,0x90,0,0,0);
                    sVar2 = 1;
                    xcFontList_xDrawC(0x140,1,local_119,DAT_004ff678);
                    do {
                      iVar4 = (int)sVar2;
                      sVar2 = sVar2 + 1;
                      xcBmap_xBlit(0,0,0x280,0x1e,(&DAT_004ff678)[iVar4],0,0);
                    } while (sVar2 < 8);
                    local_1c = CONCAT22(1,(undefined2)local_1c);
                    do {
                      if (0 < local_1c._2_2_) {
                        iVar4 = (int)local_1c._2_2_;
                        sVar2 = local_1c._2_2_;
                        do {
                          shade((&DAT_004ff678)[iVar4],0,0,0x280,0x1e,uVar3);
                          sVar2 = sVar2 + -1;
                        } while (sVar2 != 0);
                      }
                      sVar2 = local_1c._2_2_ + 1;
                      local_1c = CONCAT22(sVar2,(undefined2)local_1c);
                    } while (sVar2 < 8);
                    sVar2 = 8;
                    while (sVar2 != 0) {
                      xcBmap_xBlitScr(0,0,0x280,0x1e,(int)local_16,(int)local_14);
                      iVar4 = xcTimer_xWaitOrEvent(1,0);
                      uVar1 = (undefined1)local_8;
                      sVar2 = sVar2 + -1;
                      if (iVar4 != 0) goto LAB_004bbcb3;
                    }
                    iVar4 = xcTimer_xWaitOrEvent(2,0);
                    uVar1 = (undefined1)local_8;
                    if (iVar4 != 0) break;
LAB_004bbca4:
                    local_14 = local_14 + 0x1e;
                  }
                  else {
                    iVar4 = _strnicmp(local_11c,&DAT_004ff6a4,3);
                    if (iVar4 == 0) {
                      xcBmap_xBlit(0,0,0x280,0x1e,DAT_004ff678,0,0);
                      xSetFont(3,0x90,0,0,0);
                      sVar2 = 1;
                      xcFontList_xDrawC(0x140,1,local_119,DAT_004ff678);
                      do {
                        iVar4 = (int)sVar2;
                        sVar2 = sVar2 + 1;
                        xcBmap_xBlit(0,0,0x280,0x1e,(&DAT_004ff678)[iVar4],0,0);
                      } while (sVar2 < 8);
                      local_1c = CONCAT22(1,(undefined2)local_1c);
                      do {
                        if (0 < local_1c._2_2_) {
                          iVar4 = (int)local_1c._2_2_;
                          sVar2 = local_1c._2_2_;
                          do {
                            shade((&DAT_004ff678)[iVar4],0,0,0x280,0x1e,uVar3);
                            sVar2 = sVar2 + -1;
                          } while (sVar2 != 0);
                        }
                        sVar2 = local_1c._2_2_ + 1;
                        local_1c = CONCAT22(sVar2,(undefined2)local_1c);
                      } while (sVar2 < 8);
                      sVar2 = 8;
                      while (sVar2 != 0) {
                        xcBmap_xBlitScr(0,0,0x280,0x1e,(int)local_16,(int)local_14);
                        iVar4 = xcTimer_xWaitOrEvent(1,0);
                        uVar1 = (undefined1)local_8;
                        sVar2 = sVar2 + -1;
                        if (iVar4 != 0) goto LAB_004bbcb3;
                      }
                      iVar4 = xcTimer_xWaitOrEvent(2,0);
                      uVar1 = (undefined1)local_8;
                      if (iVar4 != 0) break;
                      local_14 = local_14 + 0x14;
                    }
                    else {
                      iVar4 = _strnicmp(local_11c,&DAT_004ff6a0,3);
                      if (iVar4 == 0) goto LAB_004bbca4;
                    }
                  }
                }
              }
            }
            uVar1 = (undefined1)local_8;
          } while (local_11 == '\0');
        }
      }
LAB_004bbcb3:
      local_8._0_1_ = uVar1;
      sVar2 = 0;
      desc_set_cursor_and_mouse_processing_enabled(1);
      do {
        iVar5 = (int)sVar2;
        iVar4 = (&DAT_004ff678)[iVar5];
        if (iVar4 != 0) {
          xcBmap_dtor();
          Ordinal_731(iVar4);
        }
        sVar2 = sVar2 + 1;
        (&DAT_004ff678)[iVar5] = 0;
      } while (sVar2 < 9);
      xcDisplay_xRedrawBackdrop_tagRECT_Ptr(0);
      xcDisplay_xRedraw(0);
    }
  }
  else {
    openMessage(s_Not_available_in_Multiplayer_Mod_004ff6dc,0,0,0,0,0);
  }
  local_8 = 0xffffffff;
  compiler_unwind_runCredits_xcTextFile_dtor_state0();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004bbd22 | compiler_unwind_runCredits_xcTextFile_dtor_state0 | decompiled */
void compiler_unwind_runCredits_xcTextFile_dtor_state0(void)

{
  xcTextFile_dtor();
  return;
}

/* 004bbd30 | shade | decompiled */
void shade(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  iVar3 = 0;
  if (param_1 != 0) {
    local_10 = param_2;
    local_8 = param_4 + param_2 + -1;
    local_c = param_3;
    local_4 = param_5 + param_3 + -1;
    iVar1 = xcBmap_xLockForDirectAccess(&local_18,&local_14,&local_10);
    if (iVar1 != 0) {
      if (local_14 != 0) {
        iVar3 = param_3 * local_18 + param_2;
      }
      if (0 < param_5) {
        do {
          pbVar4 = (byte *)(iVar1 + iVar3);
          iVar2 = param_4;
          if (0 < param_4) {
            do {
              iVar2 = iVar2 + -1;
              *pbVar4 = *(byte *)((uint)*pbVar4 + param_6);
              pbVar4 = pbVar4 + 1;
            } while (iVar2 != 0);
          }
          iVar3 = iVar3 + local_18;
          param_5 = param_5 + -1;
        } while (param_5 != 0);
      }
      xcBmap_xFreeForDirectAccess();
    }
  }
  return;
}

/* 004bbde0 | dtable | decompiled */
undefined * dtable(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  char cVar9;
  byte *pbVar10;
  byte *local_31c;
  int local_318;
  int local_310;
  byte local_300 [30];
  byte local_2e2 [708];
  byte local_1e [30];
  
  xcPalette_xGetEntries(0,0x100,local_300);
  local_310 = 0;
  local_31c = local_300;
  do {
    cVar1 = '\0';
    cVar9 = '\n';
    local_318 = 30000;
    pbVar10 = local_2e2;
    do {
      uVar2 = (uint)pbVar10[1] - ((int)((uint)local_31c[1] * 3) >> 2);
      uVar6 = (uint)*pbVar10 - ((int)((uint)*local_31c * 3) >> 2);
      uVar7 = (int)uVar2 >> 0x1f;
      uVar8 = (uint)pbVar10[2] - ((int)((uint)local_31c[2] * 3) >> 2);
      iVar3 = (uVar2 ^ uVar7) - uVar7;
      uVar2 = (int)uVar8 >> 0x1f;
      iVar4 = (uVar8 ^ uVar2) - uVar2;
      uVar2 = (int)uVar6 >> 0x1f;
      iVar5 = (uVar6 ^ uVar2) - uVar2;
      iVar3 = iVar5 * iVar5 * 3 + (iVar4 * iVar4 + iVar3 * iVar3 * 2) * 2;
      if (iVar3 < local_318) {
        local_318 = iVar3;
        cVar1 = cVar9;
      }
      pbVar10 = pbVar10 + 3;
      cVar9 = cVar9 + '\x01';
    } while (pbVar10 < local_1e);
    local_31c = local_31c + 3;
    (&DAT_00587f80)[local_310] = cVar1;
    local_310 = local_310 + 1;
  } while (local_31c < &stack0x00000000);
  return &DAT_00587f80;
}

/* 004bbf20 | drawFrame128_ImageId | decompiled */
void drawFrame128_ImageId(undefined4 param_1,short param_2,short param_3)

{
  undefined4 uVar1;
  short sVar2;
  int iVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_68 [72];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004bc066;
  *unaff_FS_OFFSET = &local_10;
  xcBmap_ctor();
  local_8 = 0;
  iVar3 = xcImageList_xGetImage(param_1);
  if (iVar3 != 0) {
    uVar1 = *(undefined4 *)(iVar3 + 0x1c);
    xcImage_xWhere_int_Ptr_int_Ptr_int_Ptr_int_Ptr(&local_14,&local_18,&local_1c,&local_20);
    iVar3 = xcBmapList_xGetBmap(uVar1);
    if (iVar3 != 0) {
      iVar3 = xcBmapList_xGetBmap(0x7d);
      if (iVar3 != 0) {
        xcBmap_xInit_long_char_Ptr_long_int_int_int_long(0,&DAT_004f90bc,0,1,0x8e,0xa8,0);
        sVar2 = xcBmap_xLoad(0);
        if (sVar2 == 0) {
          xcBmap_xBlit(0,0,0x8e,0xa8,local_68,0,0);
          xcBmap_xBlit(local_14,local_18,local_1c,local_20,local_68,7,4);
          xcBmap_xTrans(0,0,0x8e,0xa8,local_68,0,0);
          xcBmap_xTransScr(0,0,0x8e,0xa8,(int)param_2,(int)param_3);
        }
      }
    }
  }
  local_8 = 0xffffffff;
  compiler_unwind_drawFrame128_ImageId_xcBmap_dtor_state0();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004bc070 | compiler_unwind_drawFrame128_ImageId_xcBmap_dtor_state0 | decompiled */
void compiler_unwind_drawFrame128_ImageId_xcBmap_dtor_state0(void)

{
  xcBmap_dtor();
  return;
}

/* 004bc080 | drawFrame128_File | decompiled */
void drawFrame128_File(undefined4 param_1,short param_2,short param_3,short param_4,short param_5,
                      short param_6,short param_7,undefined4 param_8)

{
  short sVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_58 [72];
  undefined4 local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004bc1e0;
  *unaff_FS_OFFSET = &local_10;
  xcBmap_ctor();
  local_8 = 0;
  xcBmap_ctor();
  local_8 = CONCAT31(local_8._1_3_,1);
  xcBmap_xInit_long_char_Ptr_long_int_int_int_long(0,param_1,param_8,0,0,0,0);
  sVar1 = xcBmap_xLoad(0);
  if (sVar1 == 0) {
    iVar2 = xcBmapList_xGetBmap(0x7d);
    if (iVar2 != 0) {
      xcBmap_xInit_long_char_Ptr_long_int_int_int_long(0,&DAT_004f90bc,0,1,0x8e,0xa8,0);
      sVar1 = xcBmap_xLoad(0);
      if (sVar1 == 0) {
        xcBmap_xBlit(0,0,0x8e,0xa8,local_58,0,0);
        xcBmap_xBlit((int)param_2,(int)param_3,(int)param_4,(int)param_5,local_58,7,4);
        xcBmap_xTrans(0,0,0x8e,0xa8,local_58,0,0);
        xcBmap_xTransScr(0,0,0x8e,0xa8,(int)param_6,(int)param_7);
      }
    }
  }
  local_8 = local_8 & 0xffffff00;
  compiler_unwind_drawFrame128_File_xcBmap_dtor_state1();
  local_8 = 0xffffffff;
  compiler_unwind_drawFrame128_File_xcBmap_dtor_state0();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004bc1d5 | compiler_unwind_drawFrame128_File_xcBmap_dtor_state1 | decompiled */
void compiler_unwind_drawFrame128_File_xcBmap_dtor_state1(void)

{
  xcBmap_dtor();
  return;
}

/* 004bc1ea | compiler_unwind_drawFrame128_File_xcBmap_dtor_state0 | decompiled */
void compiler_unwind_drawFrame128_File_xcBmap_dtor_state0(void)

{
  xcBmap_dtor();
  return;
}

/* 004bc200 | drawFrame200_ImageId | decompiled */
void drawFrame200_ImageId(undefined4 param_1,short param_2,short param_3)

{
  undefined4 uVar1;
  short sVar2;
  int iVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_68 [72];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004bc346;
  *unaff_FS_OFFSET = &local_10;
  xcBmap_ctor();
  local_8 = 0;
  iVar3 = xcImageList_xGetImage(param_1);
  if (iVar3 != 0) {
    uVar1 = *(undefined4 *)(iVar3 + 0x1c);
    xcImage_xWhere_int_Ptr_int_Ptr_int_Ptr_int_Ptr(&local_14,&local_18,&local_1c,&local_20);
    iVar3 = xcBmapList_xGetBmap(uVar1);
    if (iVar3 != 0) {
      iVar3 = xcBmapList_xGetBmap(0x7e);
      if (iVar3 != 0) {
        xcBmap_xInit_long_char_Ptr_long_int_int_int_long(0,&DAT_004f90bc,0,1,0xd0,0x112,0);
        sVar2 = xcBmap_xLoad(0);
        if (sVar2 == 0) {
          xcBmap_xBlit(0,0,0xd0,0x112,local_68,0,0);
          xcBmap_xBlit(local_14,local_18,local_1c,local_20,local_68,4,0x14);
          xcBmap_xTrans(0,0,0xd0,0x112,local_68,0,0);
          xcBmap_xTransScr(0,0,0xd0,0x112,(int)param_2,(int)param_3);
        }
      }
    }
  }
  local_8 = 0xffffffff;
  compiler_unwind_drawFrame200_ImageId_xcBmap_dtor_state0();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004bc350 | compiler_unwind_drawFrame200_ImageId_xcBmap_dtor_state0 | decompiled */
void compiler_unwind_drawFrame200_ImageId_xcBmap_dtor_state0(void)

{
  xcBmap_dtor();
  return;
}

/* 004bc360 | drawFrame200_BitmapId | decompiled */
void drawFrame200_BitmapId
               (undefined4 param_1,short param_2,short param_3,short param_4,short param_5,
               short param_6,short param_7)

{
  short sVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_58 [72];
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004bc47d;
  *unaff_FS_OFFSET = &local_10;
  xcBmap_ctor();
  local_8 = 0;
  iVar2 = xcBmapList_xGetBmap(param_1);
  if (iVar2 != 0) {
    iVar2 = xcBmapList_xGetBmap(0x7e);
    if (iVar2 != 0) {
      xcBmap_xInit_long_char_Ptr_long_int_int_int_long(0,&DAT_004f90bc,0,1,0xd0,0x112,0);
      sVar1 = xcBmap_xLoad(0);
      if (sVar1 == 0) {
        xcBmap_xBlit(0,0,0xd0,0x112,local_58,0,0);
        xcBmap_xBlit((int)param_2,(int)param_3,(int)param_4,(int)param_5,local_58,4,0x14);
        xcBmap_xTrans(0,0,0xd0,0x112,local_58,0,0);
        xcBmap_xTransScr(0,0,0xd0,0x112,(int)param_6,(int)param_7);
      }
    }
  }
  local_8 = 0xffffffff;
  compiler_unwind_drawFrame200_BitmapId_xcBmap_dtor_state0();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004bc487 | compiler_unwind_drawFrame200_BitmapId_xcBmap_dtor_state0 | decompiled */
void compiler_unwind_drawFrame200_BitmapId_xcBmap_dtor_state0(void)

{
  xcBmap_dtor();
  return;
}

/* 004bc490 | drawIconicButton | decompiled */
void drawIconicButton(undefined2 param_1,short param_2,short param_3,short param_4,int param_5)

{
  int iVar1;
  
  if (((param_5 != 0) && (iVar1 = xcDisplay_xGetViewObj(param_5), iVar1 != 0)) &&
     ((*(int *)(iVar1 + 0x30) == 0 || (*(short *)(iVar1 + 0x2c) == 2)))) {
    param_4 = 2;
  }
  switch(param_1) {
  case 0:
    xTransScr(0x80,0,param_4 * 0x18,0x18,0x18,(int)param_2,(int)param_3);
    return;
  case 1:
    xTransScr(0x80,0x18,param_4 * 0x18,0x18,0x18,(int)param_2,(int)param_3);
    return;
  case 2:
    xTransScr(0x80,0x30,param_4 * 0x18,0x18,0x18,(int)param_2,(int)param_3);
    return;
  case 3:
    xTransScr(0x80,0x48,param_4 * 0x18,0x18,0x18,(int)param_2,(int)param_3);
    return;
  case 4:
    xTransScr(0x80,0x60,param_4 * 0x18,0x18,0x18,(int)param_2,(int)param_3);
    return;
  case 5:
    xTransScr(0x80,0x78,param_4 * 0x18,0x18,0x18,(int)param_2,(int)param_3);
    return;
  case 6:
    xTransScr(0x80,0xa8,param_4 * 0x18,0x18,0x18,(int)param_2,(int)param_3);
    return;
  case 7:
    xTransScr(0x80,0xc0,param_4 * 0x18,0x18,0x18,(int)param_2,(int)param_3);
    return;
  case 8:
    xTransScr(0x80,0x138,param_4 * 0x18,0x18,0x18,(int)param_2,(int)param_3);
    return;
  case 9:
    xTransScr(0x80,0xd8,param_4 * 0x18,0x18,0x18,(int)param_2,(int)param_3);
    return;
  case 10:
    xTransScr(0x80,0xf0,param_4 * 0x18,0x18,0x18,(int)param_2,(int)param_3);
    return;
  case 0xb:
    xTransScr(0x80,0x90,param_4 * 0x18,0x18,0x18,(int)param_2,(int)param_3);
    return;
  case 0xc:
    xTransScr(0x80,0x108,param_4 * 0x18,0x18,0x18,(int)param_2,(int)param_3);
    return;
  case 0xd:
    xTransScr(0x80,0x120,param_4 * 0x18,0x18,0x18,(int)param_2,(int)param_3);
    return;
  case 0xe:
    xTransScr(0x80,0x150,param_4 * 0x18,0x18,0x18,(int)param_2,(int)param_3);
    return;
  case 0xf:
    xTransScr(0x80,0x168,param_4 * 0x18,0x18,0x18,(int)param_2,(int)param_3);
    return;
  case 0x10:
    xTransScr(0x80,0x180,param_4 * 0x18,0x18,0x18,(int)param_2,(int)param_3);
    return;
  case 0x11:
    xTransScr(0x80,0x198,param_4 * 0x18,0x18,0x18,(int)param_2,(int)param_3);
    return;
  case 0x12:
    xTransScr(0x80,0x1b0,param_4 * 0x18,0x18,0x18,(int)param_2,(int)param_3);
    return;
  case 0x13:
    xTransScr(0x80,0x1c8,param_4 * 0x18,0x18,0x18,(int)param_2,(int)param_3);
    return;
  case 0x14:
    xTransScr(0x80,0x1e0,param_4 * 0x18,0x18,0x18,(int)param_2,(int)param_3);
    return;
  case 0x15:
    xTransScr(0x80,0x1f8,param_4 * 0x18,0x18,0x18,(int)param_2,(int)param_3);
    return;
  case 0x16:
    xTransScr(0x80,0x210,param_4 * 0x18,0x18,0x18,(int)param_2,(int)param_3);
    return;
  case 0x17:
    xTransScr(0x80,0x228,param_4 * 0x18,0x18,0x18,(int)param_2,(int)param_3);
    return;
  case 0x18:
    xTransScr(0x80,0x240,param_4 * 0x18,0x18,0x18,(int)param_2,(int)param_3);
  }
  return;
}

/* 004bc990 | doResign | decompiled */
void doResign(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  code *pcVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  uVar8 = 0;
  uVar7 = 0;
  pcVar6 = actualResign;
  uVar5 = 0;
  uVar1 = xcText_xGet(0x123,2);
  uVar2 = xcText_xGet(0x123,1);
  uVar3 = xcText_xGet(0x123,0);
  uVar4 = xcText_xGet(0x122,0);
  openYesno(uVar4,uVar3,uVar2,uVar1,uVar5,pcVar6,uVar7,uVar8);
  return;
}

/* 004bc9f0 | actualResign | decompiled */
void actualResign(char param_1)

{
  short sVar1;
  
  if (param_1 != '\0') {
    ccResignSide(DAT_00537ce8,0);
    sVar1 = xCommPlayerNumber();
    if (sVar1 < 2) {
      doEndTurn(0);
    }
  }
  return;
}

/* 004bca20 | msgResignSide | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void msgResignSide(short param_1,short param_2)

{
  int iVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  short sVar5;
  uint unaff_EDI;
  uint uVar6;
  
  uVar4 = (uint)param_1;
  iVar1 = uVar4 * 0x1f8;
  if ((((&DAT_00536b31)[iVar1] != '\0') && ((&DAT_00536b30)[iVar1] != '\0')) &&
     ((&DAT_00536c12)[uVar4 * 0xfc] == -1)) {
    msgCommandDeselect(param_1);
    if ((param_2 == 0) && (uVar6 = unaff_EDI & 0xffff0000, 0 < DAT_00537e2a)) {
      do {
        iVar3 = (short)uVar6 * 0xde;
        if ((byte)(&DAT_00537ed1)[iVar3] == uVar4) {
          (&DAT_00537ed0)[iVar3] = 0;
          setNewCityOwner(uVar6,8);
        }
        sVar5 = (short)uVar6 + 1;
        uVar6 = CONCAT22((short)(uVar6 >> 0x10),sVar5);
      } while (sVar5 < DAT_00537e2a);
    }
    sVar5 = 1;
    if (1 < DAT_0054fe50) {
      do {
        if (((*(byte *)((int)&DAT_0054fe62 + sVar5 * 0x1c + 1) & 0x40) != 0) &&
           (((&DAT_0054fe5e)[sVar5 * 0xe] & 0x1e0) >> 5 == uVar4)) {
          msgDelArmy(sVar5,0);
        }
        sVar5 = sVar5 + 1;
      } while (sVar5 < DAT_0054fe50);
    }
    cMessageArea_AddMessage(0x17,param_1,0,&DAT_004f90bc,0xffffffff,0xffffffff);
    _DAT_00502144 = 1;
    iVar3 = xcDisplay_xGetCurrentView();
    if (iVar3 == 10) {
      cStratDisplay_SetMode(0x16,0xffffffff);
      cStratDisplay_Redraw(1,0xffffffff,0xffffffff);
    }
    recalcMap();
    sVar5 = xCommPlayerNumber();
    if (sVar5 != 1) {
      uVar2 = xCommMyNumber();
      if (uVar2 == (byte)(&DAT_00536b33)[iVar1]) {
        doActualQuit(1);
      }
    }
  }
  return;
}

/* 004bcb90 | openPopgame | decompiled */
void openPopgame(short param_1,short param_2)

{
  int local_8;
  int local_4;
  
  local_4 = -1;
  local_8 = -1;
  DAT_00588280 = 0;
  DAT_00588284 = 0;
  if ((-1 < param_1) && (-1 < param_2)) {
    xGetDialogCentreCoords(0x1f,(int)param_1,(int)param_2,&local_4,&local_8);
  }
  xcDisplay_xOpenDialog
            (0x20,popgameEvent,popgameLegal,popgameCursor,popgamePrePost,0,local_4,local_8,
             0xffffffff,0);
  local_4 = (int)param_1;
  local_8 = (int)param_2;
  xcDisplay_xModifyForOffsetNeg_int_Ptr_int_Ptr(&local_4,&local_8);
  xcDisplay_xLegalFn();
  draw_popgame(1,local_4,local_8);
  xcDisplay_xRefresh();
  return;
}

/* 004bcc60 | popgameEvent | decompiled */
uint popgameEvent(short *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar1 = (int)*param_1 - 1;
  switch(*param_1) {
  case 1:
    if (1 < DAT_00588284) {
      DAT_00588280 = 1;
      uVar1 = draw_popgame(0,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8));
      return uVar1 & 0xffff0000;
    }
    break;
  case 4:
    if (1 < DAT_00588284) {
      DAT_00588280 = 1;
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
    if (((char)uVar1 == '\0') && (DAT_00588284 < 2)) {
      DAT_00588284 = DAT_00588284 + 1;
      return uVar1 & 0xffff0000;
    }
    break;
  case 0xc:
    uVar1 = Popgame_doAction(*(undefined4 *)(param_1 + 2));
    return uVar1 & 0xffff0000;
  case 0x13:
  case 0x14:
    uStack_4 = *(undefined4 *)(param_1 + 6);
    uStack_8 = *(undefined4 *)(param_1 + 8);
    xcDisplay_xModifyForOffsetNeg_int_Ptr_int_Ptr(&uStack_4,&uStack_8);
    uVar1 = xGetButtonAt(uStack_4,uStack_8,2);
    if (*(int *)(param_1 + 2) == 0) {
      if (DAT_00588280 != '\0') {
        iVar2 = xcDisplay_xGetViewObj(uVar1);
        if (iVar2 == 0) {
          uVar1 = xcDisplay_xCloseDialog();
          return uVar1 & 0xffff0000;
        }
        if (*(short *)(iVar2 + 0x2c) == 2) {
          uVar1 = xcDisplay_xCloseDialog();
          return uVar1 & 0xffff0000;
        }
        uVar1 = Popgame_doAction(uVar1);
        return uVar1 & 0xffff0000;
      }
      DAT_00588280 = '\x01';
    }
  }
  return uVar1 & 0xffff0000;
}

/* 004bce20 | popgameLegal | decompiled */
void popgameLegal(void)

{
  char cVar1;
  short sVar2;
  undefined4 uVar3;
  
  cVar1 = cTurn_GetLock();
  if (cVar1 == '\0') {
    if (DAT_004fb6a4 == 0) {
      xSetButton(0xc,2);
      if ((DAT_0053c38c._3_1_ & 1) == 0) {
        xSetButton(0x16,2);
        uVar3 = 0;
      }
      else {
        xSetButton(0x16,0);
        uVar3 = 2;
      }
      xSetButton(0x11,uVar3);
      xSetButton(0x12,0);
      xSetButton(0x13,0);
      uVar3 = 0;
    }
    else {
      xSetButton(0xc,0);
      xSetButton(0x11,2);
      xSetButton(0x12,2);
      sVar2 = xCommMyNumber();
      if ((sVar2 == 0) || ((sVar2 = xCommMyNumber(), sVar2 == 0 && (DAT_0056075e != '\0')))) {
        uVar3 = 0;
      }
      else {
        uVar3 = 2;
      }
      xSetButton(0x13,uVar3);
      xSetButton(0x16,2);
      uVar3 = 2;
    }
    xSetButton(0x18,uVar3);
    xSetButton(0xb,0);
    xSetButton(0xd,0);
    xSetButton(0xe,0);
    xSetButton(0xf,0);
    xSetButton(0x10,0);
    xSetButton(0x14,0);
    xcDisplay_xRefresh();
    return;
  }
  xSetButton(0xc,-(uint)(DAT_004fb6a4 == 0) & 0xffff0002);
  xSetButton(0x11,2);
  xSetButton(0x12,(DAT_004fb6a4 == 0) - 1 & 0xffff0002);
  if ((DAT_004fb6a4 == 0) || ((sVar2 = xCommMyNumber(), sVar2 == 0 && (DAT_0056075e != '\0')))) {
    uVar3 = 0;
  }
  else {
    uVar3 = 2;
  }
  xSetButton(0x13,uVar3);
  xSetButton(0x16,2);
  xSetButton(0xb,0);
  xSetButton(0xd,0);
  xSetButton(0xe,2);
  xSetButton(0xf,2);
  xSetButton(0x10,0);
  xSetButton(0x14,0);
  xSetButton(0x18,2);
  return;
}

/* 004bd030 | popgameCursor | decompiled */
void popgameCursor(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  
  cVar1 = checkCountdownCursor();
  if (cVar1 == '\0') {
    iVar2 = xGetButtonAt(param_1,param_2,2);
    if (iVar2 != 0) {
      if (DAT_004fb6c4 != '\0') {
        if (DAT_00589870 != 0x72) {
          if ((DAT_00589874 != (HCURSOR)0x0) && (DAT_00589878 != 0)) {
            DestroyCursor(DAT_00589874);
          }
          DAT_00589874 = LoadCursorA(DAT_00589820,(LPCSTR)0x72);
          DAT_00589870 = 0x72;
          DAT_00589878 = 1;
        }
        SetCursor(DAT_00589874);
        return;
      }
      xcAnimCursor_xSetType(3);
      return;
    }
    if (DAT_004fb6c4 != '\0') {
      if (DAT_00589870 != 0x97) {
        if ((DAT_00589874 != (HCURSOR)0x0) && (DAT_00589878 != 0)) {
          DestroyCursor(DAT_00589874);
        }
        DAT_00589874 = LoadCursorA(DAT_00589820,(LPCSTR)0x97);
        DAT_00589870 = 0x97;
        DAT_00589878 = 1;
      }
      SetCursor(DAT_00589874);
      return;
    }
    xcAnimCursor_xSetType(1);
  }
  return;
}

/* 004bd140 | popgamePrePost | decompiled */
void popgamePrePost(short param_1)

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

/* 004bd180 | draw_popgame | decompiled */
void draw_popgame(int param_1,short param_2,short param_3)

{
  char cVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  
  cVar1 = cTurn_GetLock();
  if (param_1 != 0) {
    uVar3 = xcText_xGet(0x164,0);
    xSetStrv(1,uVar3);
    uVar3 = xcText_xGet(0x164,1);
    xSetStrv(2,uVar3);
    uVar3 = xcText_xGet(0x164,2);
    xSetStrv(3,uVar3);
    uVar3 = xcText_xGet(0x164,3);
    xSetStrv(4,uVar3);
    uVar3 = xcText_xGet(0x164,4);
    xSetStrv(5,uVar3);
    uVar3 = xcText_xGet(0x164,5);
    xSetStrv(6,uVar3);
    uVar3 = xcText_xGet(0x164,6);
    xSetStrv(7,uVar3);
    uVar3 = xcText_xGet(0x164,7);
    xSetStrv(8,uVar3);
    uVar3 = xcText_xGet(0x164,8);
    xSetStrv(9,uVar3);
    uVar3 = xcText_xGet(0x164,9);
    xSetStrv(10,uVar3);
    uVar3 = xcText_xGet(0x164,10);
    xSetStrv(0x15,uVar3);
    uVar3 = xcText_xGet(0x164,0xb);
    xSetStrv(0x17,uVar3);
  }
  iVar4 = xGetButtonAt((int)param_2,(int)param_3,2);
  if (iVar4 == 0xb) {
    uVar3 = 0xf;
  }
  else {
    uVar3 = 0x5c;
  }
  xSetStrvColor(1,uVar3,0,0);
  if (iVar4 == 0xc) {
    uVar3 = 0xf;
  }
  else if (DAT_004fb6a4 == 0) {
    uVar3 = 0x56;
  }
  else {
    uVar3 = 0x5c;
  }
  xSetStrvColor(2,uVar3,0,0);
  if (iVar4 == 0xd) {
    uVar3 = 0xf;
  }
  else {
    uVar3 = 0x5c;
  }
  xSetStrvColor(3,uVar3,0,0);
  if (iVar4 == 0xe) {
    uVar3 = 0xf;
  }
  else if (cVar1 == '\0') {
    uVar3 = 0x5c;
  }
  else {
    uVar3 = 0x56;
  }
  xSetStrvColor(4,uVar3,0,0);
  if (iVar4 == 0xf) {
    uVar3 = 0xf;
  }
  else if (cVar1 == '\0') {
    uVar3 = 0x5c;
  }
  else {
    uVar3 = 0x56;
  }
  xSetStrvColor(5,uVar3,0,0);
  if (iVar4 == 0x10) {
    uVar3 = 0xf;
  }
  else {
    uVar3 = 0x5c;
  }
  xSetStrvColor(6,uVar3,0,0);
  if (iVar4 == 0x11) {
    uVar3 = 0xf;
  }
  else {
    if (cVar1 == '\0') {
      sVar2 = xCommPlayerNumber();
      if ((sVar2 < 2) && ((DAT_0053c38c._3_1_ & 1) == 0)) {
        uVar3 = 0x5c;
        goto LAB_004bd3f3;
      }
    }
    uVar3 = 0x56;
  }
LAB_004bd3f3:
  xSetStrvColor(7,uVar3,0,0);
  if (iVar4 == 0x12) {
    uVar3 = 0xf;
  }
  else {
    if ((cVar1 == '\0') || (DAT_004fb6a4 == 0)) {
      sVar2 = xCommPlayerNumber();
      if (sVar2 < 2) {
        uVar3 = 0x5c;
        goto LAB_004bd430;
      }
    }
    uVar3 = 0x56;
  }
LAB_004bd430:
  xSetStrvColor(8,uVar3,0,0);
  if (iVar4 == 0x13) {
    uVar3 = 0xf;
  }
  else {
    if (DAT_004fb6a4 != 0) {
      sVar2 = xCommMyNumber();
      if ((sVar2 != 0) || (cVar1 != '\0')) {
        sVar2 = xCommMyNumber();
        if ((sVar2 != 0) || (DAT_0056075e == '\0')) {
          uVar3 = 0x56;
          goto LAB_004bd47f;
        }
      }
    }
    uVar3 = 0x5c;
  }
LAB_004bd47f:
  xSetStrvColor(9,uVar3,0,0);
  if (iVar4 == 0x14) {
    uVar3 = 0xf;
  }
  else {
    uVar3 = 0x5c;
  }
  xSetStrvColor(10,uVar3,0,0);
  if (iVar4 == 0x16) {
    uVar3 = 0xf;
  }
  else {
    if (cVar1 == '\0') {
      sVar2 = xCommMyNumber();
      if ((sVar2 == 0) && ((DAT_0053c38c._3_1_ & 1) != 0)) {
        uVar3 = 0x5c;
        goto LAB_004bd4d4;
      }
    }
    uVar3 = 0x56;
  }
LAB_004bd4d4:
  xSetStrvColor(0x15,uVar3,0,0);
  if (iVar4 == 0x18) {
    uVar3 = 0xf;
  }
  else {
    if (cVar1 == '\0') {
      sVar2 = xCommPlayerNumber();
      if (sVar2 == 1) {
        uVar3 = 0x5c;
        goto LAB_004bd508;
      }
    }
    uVar3 = 0x56;
  }
LAB_004bd508:
  xSetStrvColor(0x17,uVar3,0,0);
  xcDisplay_xRefresh();
  return;
}

/* 004bd520 | Popgame_doAction | decompiled */
void Popgame_doAction(undefined4 param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  switch(param_1) {
  case 0xb:
    xcDisplay_xCloseDialog();
    uVar4 = 0;
    uVar3 = 0;
    pcVar2 = s_HELP_TXT_004fb40c;
    uVar1 = xcText_xGet(0x1d,0);
    openText(uVar1,pcVar2,uVar3,uVar4);
    return;
  case 0xc:
    xcDisplay_xCloseDialog();
    openChat();
    return;
  case 0xd:
    xcDisplay_xCloseDialog();
    openViewopt();
    return;
  case 0xe:
    xcDisplay_xCloseDialog();
    openPrefs();
    return;
  case 0xf:
    xcDisplay_xCloseDialog();
    doResign();
    return;
  case 0x10:
    xcDisplay_xCloseDialog();
    openAbout();
    return;
  case 0x11:
    xcDisplay_xCloseDialog();
    doSaveAs(0);
    return;
  case 0x12:
    xcDisplay_xCloseDialog();
    doLoad();
    return;
  case 0x13:
    xcDisplay_xCloseDialog();
    doNewGame();
    return;
  case 0x14:
    xcDisplay_xCloseDialog();
    doQuit();
    return;
  default:
    xcDisplay_xCloseDialog();
    return;
  case 0x16:
    xcDisplay_xCloseDialog();
    openEmlstat();
    return;
  case 0x18:
    xcDisplay_xCloseDialog();
    xcSage_xMinimize();
    return;
  }
}

/* 004bd650 | updateHiddenStatus | decompiled */
void updateHiddenStatus(void)

{
  short sVar1;
  short sVar2;
  
  sVar2 = DAT_00537e2a;
  sVar1 = DAT_004fb0ec;
  if ((DAT_0053c38c._2_1_ & 0x10) != 0) {
    while (sVar2 != 0) {
      sVar2 = sVar2 + -1;
      if (((&DAT_0056233e)[sVar1 * 0x49a + (int)sVar2] & 1) != 0) {
        updateHiddenCityFlag(sVar2,sVar1);
        sVar1 = DAT_004fb0ec;
      }
    }
  }
  return;
}

/* 004bd6c0 | updateHiddenCityFlag | decompiled */
void updateHiddenCityFlag(short param_1,short param_2)

{
  short sVar1;
  int iVar2;
  
  sVar1 = isCityObserved(param_1,param_2);
  if (sVar1 != 0) {
    iVar2 = (int)param_1;
    (&DAT_0056233e)[DAT_004fb0ec * 0x49a + iVar2] =
         (&DAT_0056233e)[DAT_004fb0ec * 0x49a + iVar2] & 0xfe;
    sprintf(&DAT_00564d90,s_City__d___s__has_been_exposed_to_004ff704,iVar2,
            &DAT_00537e30 + iVar2 * 0xde,(int)param_2);
    setupPrintMatrix(0,&DAT_00564d90);
    printWaitOrEvent(2000);
  }
  return;
}

/* 004bd750 | isCityObserved | decompiled */
undefined2 isCityObserved(short param_1,byte param_2)

{
  short sVar1;
  undefined2 uVar2;
  int iVar3;
  short sVar4;
  short local_6;
  
  uVar2 = 0;
  if ((DAT_0053c38c._2_1_ & 0x10) == 0) {
    return 1;
  }
  sVar1 = (&DAT_00537e2e)[param_1 * 0x6f];
  local_6 = (&DAT_00537e2c)[param_1 * 0x6f] + -1;
  iVar3 = (short)(&DAT_00537e2c)[param_1 * 0x6f] + 2;
  if (local_6 <= iVar3) {
    do {
      sVar4 = sVar1 + -1;
      if ((int)(short)(sVar1 + -1) <= sVar1 + 2) {
        do {
          if ((1 << (param_2 & 0x1f) &
              (uint)(byte)(&DAT_00503e5c)[local_6 * 10 + (sVar4 * 10 << (DAT_00503e06 & 0x1f))]) !=
              0) {
            uVar2 = 1;
          }
          sVar4 = sVar4 + 1;
        } while ((int)sVar4 <= sVar1 + 2);
      }
      local_6 = local_6 + 1;
    } while (local_6 <= iVar3);
  }
  return uVar2;
}

/* 004bd830 | updateCityStatus | decompiled */
void updateCityStatus(void)

{
  int iVar1;
  int iVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  undefined2 extraout_var;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  uint unaff_EDI;
  short local_12;
  short local_10;
  short local_e;
  short local_c;
  undefined2 uStack_8;
  
  if ((DAT_0053c38c._2_1_ & 0x10) != 0) {
    updateHiddenStatus();
  }
  local_12 = 0;
  local_c = 0;
  sVar6 = DAT_00537e2a + -1;
  sVar4 = DAT_00537e2a;
  while (sVar3 = sVar6, sVar5 = DAT_00537e2a + -1, sVar6 = DAT_00537e2a, sVar4 != 0) {
    if ((&DAT_00537ed0)[sVar3 * 0xde] != '\0') {
      if ((&DAT_00537ed1)[sVar3 * 0xde] == 8) {
        local_12 = local_12 + 1;
      }
      if ((byte)(&DAT_00537ed1)[sVar3 * 0xde] == DAT_004fb0ec) {
        local_c = local_c + 1;
      }
    }
    sVar6 = sVar3 + -1;
    sVar4 = sVar3;
  }
  while (sVar4 = sVar5, sVar6 != 0) {
    iVar9 = (int)sVar4;
    iVar2 = iVar9 * 0xde;
    if (((uint)(byte)(&DAT_00537ed1)[iVar2] == (int)(short)DAT_004fb0ec) &&
       ((byte)(&DAT_005621ae)[(short)DAT_004fb0ec * 0x49a + iVar9] < 6)) {
      unaff_EDI = unaff_EDI & 0xffff0000;
      local_e = 0;
      local_10 = 0;
      do {
        uStack_8 = (undefined2)iVar2;
        if ((byte)(&DAT_00564ea6)[((int)(short)unaff_EDI + iVar9 * 0xc) * 0xe] != 0x50) {
          iVar8 = (int)(short)(ushort)(byte)(&DAT_00564ea6)
                                            [((int)(short)unaff_EDI + iVar9 * 0xc) * 0xe];
          iVar1 = iVar8 * 0xde;
          if (((&DAT_00537ed0)[iVar1] != '\0') &&
             (sVar6 = myNeutralLinkCity(CONCAT22(uStack_8,sVar4),unaff_EDI,1), sVar6 != 0)) {
            if (((DAT_0053c38c._2_1_ & 0x10) == 0) ||
               (((&DAT_0056233e)[(short)DAT_004fb0ec * 0x49a + iVar8] & 1) == 0)) {
              if ((&DAT_00537ed1)[iVar1] == '\b') {
                sprintf(&DAT_00564d90,s_City__d___s__is_neutral___d___d__004ff760,iVar8,
                        &DAT_00537e30 + iVar1,(int)local_12,(int)local_c);
                sVar6 = DAT_004ff700;
                DAT_004ff700 = DAT_004ff700 + 1;
                setupPrintMatrix(sVar6,&DAT_00564d90);
                if ((5 < local_c) || (local_c < local_12)) {
                  local_10 = local_10 + 1;
                }
              }
            }
            else {
              local_e = local_e + 1;
            }
          }
        }
        sVar6 = (short)unaff_EDI + 1;
        unaff_EDI = CONCAT22((short)(unaff_EDI >> 0x10),sVar6);
      } while (sVar6 < 0xc);
      if (local_e == 0) {
        if ((local_10 != 0) && ((byte)(&DAT_005621ae)[(short)DAT_004fb0ec * 0x49a + iVar9] < 5)) {
          (&DAT_005621ae)[(short)DAT_004fb0ec * 0x49a + iVar9] = 3;
        }
      }
      else {
        (&DAT_005621ae)[(short)DAT_004fb0ec * 0x49a + iVar9] = 2;
      }
      sprintf(&DAT_00564d90,s_City__d___s__has_staus__d_hidden_004ff730,iVar9,&DAT_00537e30 + iVar2,
              (uint)(byte)(&DAT_005621ae)[(short)DAT_004fb0ec * 0x49a + iVar9],(int)local_e,
              (int)local_10);
      uVar7 = CONCAT22(extraout_var,DAT_004ff700);
      DAT_004ff700 = DAT_004ff700 + 1;
      setupPrintMatrix(uVar7,&DAT_00564d90);
    }
    sVar5 = sVar4 + -1;
    sVar6 = sVar4;
  }
  return;
}

/* 004bdb00 | openCustarm | decompiled */
void openCustarm(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  DAT_00588288 = param_1;
  DAT_0058828c = (undefined4 *)xAllocMem(0x2a);
  if (DAT_0058828c != (undefined4 *)0x0) {
    puVar2 = DAT_0058828c;
    for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = *param_1;
      param_1 = param_1 + 1;
      puVar2 = puVar2 + 1;
    }
    *(undefined2 *)puVar2 = *(undefined2 *)param_1;
    xcDisplay_xOpenDialog
              (9,custarmEvent,custarmLegal,custarmCursor,custarmPrePost,0,0xffffffff,0xffffffff,
               0xffffffff,0);
    draw_custarm(1);
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
  }
  return;
}

/* 004bdb80 | custarmEvent | decompiled */
uint custarmEvent(short *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined1 local_60 [32];
  undefined1 local_40 [64];
  
  uVar1 = (int)*param_1 - 3;
  switch(*param_1) {
  case 3:
    uVar1 = *(uint *)(param_1 + 2);
    if (uVar1 == 0x1a) {
      uVar1 = xcDisplay_xCloseDialog();
      return uVar1 & 0xffff0000;
    }
    if (uVar1 != 0x1b) {
      return uVar1 & 0xffff0000;
    }
    puVar3 = DAT_0058828c;
    puVar4 = DAT_00588288;
    for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    *(undefined2 *)puVar4 = *(undefined2 *)puVar3;
    uVar1 = xcDisplay_xCloseDialog();
    return uVar1 & 0xffff0000;
  case 5:
    if (*(int *)(param_1 + 2) == 0x13) {
      uVar1 = xScreenCapture();
      return uVar1 & 0xffff0000;
    }
    break;
  case 8:
    iVar2 = *(int *)(param_1 + 2);
    if ((0x11 < iVar2) && (iVar2 < 0x1a)) {
      *(short *)((int)DAT_00588288 + iVar2 * 2 + -10) = (short)(*(int *)(param_1 + 4) / 5) * 5;
      draw_custarm(0);
      uVar1 = xcDisplay_xLegalFn();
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

/* 004bdcd0 | custarmLegal | decompiled */
void custarmLegal(void)

{
  int iVar1;
  short sVar2;
  
  sVar2 = 0;
  do {
    iVar1 = (int)sVar2;
    if (((&DAT_00536b30)[iVar1 * 0x1f8] == '\0') || ((&DAT_00536c12)[iVar1 * 0xfc] == 3)) {
      xDisableScrollbar(iVar1 + 0x12);
    }
    else {
      xEnableScrollbar(iVar1 + 0x12);
    }
    sVar2 = sVar2 + 1;
  } while (sVar2 < 8);
  xSetButton(0x1a,0);
  xSetButton(0x1b,0);
  xcDisplay_xRefresh();
  return;
}

/* 004bdd40 | custarmCursor | decompiled */
void custarmCursor(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = xGetButtonAt(param_1,param_2,2);
  if (iVar1 == 0) {
    if (DAT_004fb6c4 != '\0') {
      if (DAT_00589870 != 0x97) {
        if ((DAT_00589874 != (HCURSOR)0x0) && (DAT_00589878 != 0)) {
          DestroyCursor(DAT_00589874);
        }
        DAT_00589874 = LoadCursorA(DAT_00589820,(LPCSTR)0x97);
        DAT_00589870 = 0x97;
        DAT_00589878 = 1;
      }
      SetCursor(DAT_00589874);
      return;
    }
    xcAnimCursor_xSetType(1);
    return;
  }
  if (DAT_004fb6c4 != '\0') {
    if (DAT_00589870 != 0x72) {
      if ((DAT_00589874 != (HCURSOR)0x0) && (DAT_00589878 != 0)) {
        DestroyCursor(DAT_00589874);
      }
      DAT_00589874 = LoadCursorA(DAT_00589820,(LPCSTR)0x72);
      DAT_00589870 = 0x72;
      DAT_00589878 = 1;
    }
    SetCursor(DAT_00589874);
    return;
  }
  xcAnimCursor_xSetType(3);
  return;
}

/* 004bde50 | custarmPrePost | decompiled */
void custarmPrePost(short param_1)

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
  xFreeMem(DAT_0058828c);
  return;
}

/* 004bdea0 | draw_custarm | decompiled */
void draw_custarm(int param_1)

{
  ushort uVar1;
  short sVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  short sVar7;
  
  sVar7 = 0;
  if (param_1 != 0) {
    do {
      iVar6 = (int)sVar7;
      if (((&DAT_00536b30)[iVar6 * 0x1f8] == '\0') || ((&DAT_00536c12)[iVar6 * 0xfc] == 3)) {
        xSetStrvColor(iVar6 + 2,0x17,10,10);
        puVar3 = (undefined4 *)xcText_xGet(3,0);
      }
      else {
        puVar3 = &DAT_00536b34 + iVar6 * 0x7e;
      }
      sVar7 = sVar7 + 1;
      xSetStrv(iVar6 + 2,puVar3);
    } while (sVar7 < 8);
  }
  sVar7 = 0;
  do {
    iVar6 = (int)sVar7;
    if (((&DAT_00536b30)[iVar6 * 0x1f8] == '\0') || ((&DAT_00536c12)[iVar6 * 0xfc] == 3)) {
      xSetStrv(iVar6 + 10,&DAT_004f90bc);
    }
    else {
      uVar1 = *(ushort *)(DAT_00588288 + 0x1a + iVar6 * 2);
      uVar4 = (uint)uVar1;
      uVar5 = xcText_xGet(0x84,uVar1 != 1);
      xSetStrvf(iVar6 + 10,uVar5,uVar4);
      sVar2 = xGetScrollbar(iVar6 + 0x12);
      if ((sVar2 / 5) * 5 != (uint)*(ushort *)(DAT_00588288 + 0x1a + iVar6 * 2)) {
        xSetScrollbar(iVar6 + 0x12,*(undefined2 *)(DAT_00588288 + 0x1a + iVar6 * 2));
      }
    }
    sVar7 = sVar7 + 1;
  } while (sVar7 < 8);
  return;
}

/* 004bdfd0 | openBribrpt | decompiled */
void openBribrpt(void)

{
  xcDisplay_xOpenDialog
            (0x57,bribrptEvent,bribrptLegal,bribrptCursor,bribrptPrePost,bribrptDraw,0xffffffff,
             0xffffffff,0xffffffff,0);
  draw_bribrpt(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 004be020 | bribrptEvent | decompiled */
uint bribrptEvent(short *param_1)

{
  uint uVar1;
  undefined1 local_60 [32];
  undefined1 local_40 [64];
  
  uVar1 = (int)*param_1 - 3;
  switch(*param_1) {
  case 3:
    if (*(int *)(param_1 + 2) == 1) {
      xcDisplay_xCloseDialog();
      uVar1 = continuePlayerSetup(0x96);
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

/* 004be100 | bribrptLegal | decompiled */
void bribrptLegal(void)

{
  xSetButton(1,0);
  xcDisplay_xRefresh();
  return;
}

/* 004be120 | bribrptCursor | decompiled */
void bribrptCursor(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = xGetButtonAt(param_1,param_2,2);
  if (iVar1 == 0) {
    if (DAT_004fb6c4 != '\0') {
      if (DAT_00589870 != 0x97) {
        if ((DAT_00589874 != (HCURSOR)0x0) && (DAT_00589878 != 0)) {
          DestroyCursor(DAT_00589874);
        }
        DAT_00589874 = LoadCursorA(DAT_00589820,(LPCSTR)0x97);
        DAT_00589870 = 0x97;
        DAT_00589878 = 1;
      }
      SetCursor(DAT_00589874);
      return;
    }
    xcAnimCursor_xSetType(1);
    return;
  }
  if (DAT_004fb6c4 != '\0') {
    if (DAT_00589870 != 0x72) {
      if ((DAT_00589874 != (HCURSOR)0x0) && (DAT_00589878 != 0)) {
        DestroyCursor(DAT_00589874);
      }
      DAT_00589874 = LoadCursorA(DAT_00589820,(LPCSTR)0x72);
      DAT_00589870 = 0x72;
      DAT_00589878 = 1;
    }
    SetCursor(DAT_00589874);
    return;
  }
  xcAnimCursor_xSetType(3);
  return;
}

/* 004be230 | bribrptPrePost | decompiled */
void bribrptPrePost(short param_1)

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

/* 004be270 | bribrptDraw | decompiled */
void bribrptDraw(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 == 6) {
    drawFrame128_ImageId(0xaf,param_2,param_3);
  }
  return;
}

/* 004be290 | draw_bribrpt | decompiled */
void draw_bribrpt(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  iVar1 = DAT_00588294 * 0x1f8;
  xSetStrvColor(3,CONCAT22((short)((uint)iVar1 >> 0x10),*(undefined2 *)(&DAT_00536c1e + iVar1)),
                CONCAT22(DAT_00588294 >> 0xf,*(undefined2 *)(&DAT_00536c20 + iVar1)),0xffffffff);
  iVar1 = DAT_00588294 * 0x1f8;
  xSetStrvColor(4,CONCAT22((short)((uint)iVar1 >> 0x10),*(undefined2 *)(&DAT_00536c1e + iVar1)),
                CONCAT22(DAT_00588294 >> 0xf,*(undefined2 *)(&DAT_00536c20 + DAT_00588294 * 0x1f8)),
                0xffffffff);
  iVar1 = DAT_00588294 * 0x1f8;
  xSetStrvColor(5,CONCAT22((short)((uint)iVar1 >> 0x10),*(undefined2 *)(&DAT_00536c1e + iVar1)),
                CONCAT22(DAT_00588294 >> 0xf,*(undefined2 *)(&DAT_00536c20 + DAT_00588294 * 0x1f8)),
                0xffffffff);
  uVar2 = xcText_xGet(0xe9,0);
  xSetStrv(3,uVar2);
  puVar4 = &DAT_00536b34 + DAT_00588294 * 0x7e;
  uVar2 = xcText_xGet(0xe9,1);
  xSetStrvf(4,uVar2,puVar4);
  uVar2 = goldString((int)DAT_00588290);
  uVar3 = xcText_xGet(0xe9,2);
  xSetStrvf(5,uVar3,uVar2);
  xSetImageData(8,DAT_00588294 + 0x11);
  xSetImageData(7,DAT_00588294 + 0x11);
  return;
}

/* 004be3d0 | checkBribes | decompiled */
uint checkBribes(short param_1)

{
  short sVar1;
  uint in_EAX;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  uint unaff_EDI;
  uint uVar6;
  
  uVar6 = unaff_EDI & 0xffff0000;
  do {
    sVar5 = (short)uVar6;
    if (sVar5 != param_1) {
      iVar3 = (int)sVar5;
      in_EAX = iVar3 * 0x3f;
      if ((&DAT_00536b30)[iVar3 * 0x1f8] != '\0') {
        iVar4 = (int)param_1;
        iVar3 = iVar4 + iVar3 * 8;
        sVar1 = *(short *)(&DAT_005606c0 + iVar3 * 2);
        in_EAX = CONCAT22((short)((uint)iVar3 >> 0x10),sVar1);
        if (0 < sVar1) {
          DAT_00588290 = sVar1;
          DAT_00588294 = sVar5;
          ccAdjustGold(param_1,in_EAX);
          ccBribe(uVar6,param_1,0xffffffff);
          uVar2 = CONCAT22((short)((uint)(iVar4 * 0x3f) >> 0x10),DAT_00588290);
          if ((&DAT_00536c12)[iVar4 * 0xfc] == -1) {
            return CONCAT31((int3)((uint)uVar2 >> 8),1);
          }
          in_EAX = compHandleBribe(uVar6,param_1,uVar2);
        }
      }
    }
    uVar6 = CONCAT22((short)(uVar6 >> 0x10),sVar5 + 1);
  } while ((short)(sVar5 + 1) < 8);
  return in_EAX & 0xffffff00;
}

/* 004be470 | openMainscr | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void openMainscr(char param_1)

{
  short *psVar1;
  short sVar2;
  int iVar3;
  
  DAT_004ff7b0 = 0;
  DAT_004ff7d0 = 0;
  DAT_004ff7d4 = 0;
  DAT_00560e4c = 0;
  DAT_00560e4d = '\0';
  xcTimer_xSetTimerCallbackFn(1,callbackDrawScreen,1);
  if (((param_1 == '\0') && ((DAT_0053c391 & 7) == 3)) && (DAT_0053c3b6 == '\0')) {
    openArmyPositionAfterNetworkSync(0);
    return;
  }
  initMainscr();
  sVar2 = DAT_00560b20;
  DAT_004ff788 = 0xffff;
  if (param_1 == '\0') {
    if ((-1 < DAT_00560b20) && (psVar1 = &DAT_00536c22 + DAT_00560b20 * 0xfc, -1 < *psVar1)) {
      calculateTurnType();
      if ((DAT_00560e4d == '\x01') && ((DAT_005032f9 == '\0' && ((DAT_0053c38c._2_1_ & 0x30) != 0)))
         ) {
        iVar3 = (int)*psVar1;
        cMapDisplay_MoveCentre
                  (CONCAT22((short)((uint)(iVar3 * 0xde) >> 0x10),(&DAT_00537e2c)[iVar3 * 0x6f]),
                   CONCAT22((short)((uint)(iVar3 * 0x25) >> 0x10),(&DAT_00537e2e)[iVar3 * 0x6f]),0,0
                  );
        recalcFog(sVar2);
        initSeenTurn(sVar2,0);
        _DAT_00569594 = 1;
        _DAT_00502148 = 1;
      }
      else {
        iVar3 = (int)*psVar1;
        cMapDisplay_MoveCentre
                  (CONCAT22((short)((uint)(iVar3 * 0xde) >> 0x10),(&DAT_00537e2c)[iVar3 * 0x6f]),
                   CONCAT22(*psVar1 >> 0xf,(&DAT_00537e2e)[iVar3 * 0x6f]),0,0);
        recalcFog(sVar2);
        initSeenTurn(sVar2,0);
      }
    }
  }
  cStratDisplay_ForceMode(0x16,0xffffffff);
  draw_sidebar(0xffffffff,0xffffffff);
  xcDisplay_xOpenScreen
            (3,mainscrEvent,mainscrLegal,mainscrCursor,mainscrPrePost,mainscrDraw,0xffffffff);
  if (param_1 != '\0') {
    cInfoDisplay_Redraw();
  }
  drawMainButt(0xfffffffe);
  draw_mainscr(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  if (param_1 == '\0') {
    doNextPlayer();
  }
  return;
}

/* 004be660 | initMainscr | decompiled */
void initMainscr(void)

{
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  
  readShortcutFile();
  if (DAT_00500be8 == 0x280) {
    xSetViewData(10,0x280,0x1e0);
    xSetViewModList(CONCAT22(extraout_var,DAT_004ff830),&DAT_004ff818);
    DAT_004ff7a4 = 0;
    DAT_004ff78c = 0x213;
    DAT_004ff790 = 0xad;
    return;
  }
  if (DAT_00500be8 != 800) {
    if (DAT_00500be8 != 0x400) {
      return;
    }
    xSetViewData(0x93,0x400,0x300);
    xSetViewModList(CONCAT22(extraout_var_01,DAT_004ffc90),&DAT_004ffa68);
    DAT_004ff7a4 = 2;
    DAT_004ff78c = 0x363;
    DAT_004ff790 = 0x13b;
    cMessageArea_Init(0x338,0x20c,0xc0,0xec);
    return;
  }
  xSetViewData(0x92,800,600);
  xSetViewModList(CONCAT22(extraout_var_00,DAT_004ffa60),&DAT_004ff838);
  DAT_004ff7a4 = 1;
  DAT_004ff78c = 0x27b;
  DAT_004ff790 = 0x13a;
  cMessageArea_Init(0x24b,0x20b,0xc9,0x44);
  return;
}

/* 004be790 | mainscrEvent | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall mainscrEvent(undefined4 param_1,short *param_2)

{
  short sVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  ushort extraout_var;
  undefined2 extraout_var_00;
  undefined4 uVar6;
  DWORD DVar7;
  undefined2 uVar8;
  undefined2 extraout_var_01;
  undefined2 uVar9;
  undefined2 extraout_var_02;
  undefined2 extraout_var_03;
  uint uVar10;
  short sVar11;
  ushort uVar12;
  bool bVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined1 local_78 [8];
  char local_70 [80];
  undefined1 local_20 [32];
  
  sVar11 = *param_2;
  uVar8 = (undefined2)((uint)param_1 >> 0x10);
  uVar3 = (int)sVar11 - 1;
  uVar9 = 0;
  uVar12 = (ushort)(uVar3 >> 0x10);
  DVar7 = _DAT_004ffc9c;
  switch(sVar11) {
  case 1:
    sVar11 = param_2[8];
    sVar1 = param_2[6];
    iVar4 = xGetButtonAt((int)sVar1,(int)sVar11,2);
    if (iVar4 == 0xd) {
      iVar4 = ((int)sVar11 - (int)DAT_004ff790) / 0x23;
      uVar12 = (ushort)((uint)iVar4 >> 0x10);
      sVar11 = (short)iVar4 * 3 + (short)(((int)sVar1 - (int)DAT_004ff78c) / 0x24);
      if (4 < sVar11) {
        sVar11 = 5;
      }
      iVar4 = CONCAT22(uVar12,sVar11);
      if (sVar11 < 1) {
        iVar4 = (uint)uVar12 << 0x10;
      }
    }
    else {
      iVar4 = CONCAT22(sVar11 >> 0xf,0xffff);
    }
    uVar3 = drawMainButt(iVar4);
    return uVar3 & 0xffff0000;
  case 3:
    uVar3 = *(int *)(param_2 + 2) - 5;
    switch(*(int *)(param_2 + 2)) {
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xc:
      uVar3 = cTurn_GetLock();
      DVar7 = _DAT_004ffc9c;
      if ((char)uVar3 == '\0') {
        if ((0x24 < *(int *)(param_2 + 0xc)) &&
           ((*(int *)(param_2 + 10) < 0x14 || (0x1c < *(int *)(param_2 + 10))))) {
          uVar3 = doArmyGroup(CONCAT22((short)((uint)*(undefined4 *)(param_2 + 2) >> 0x10),
                                       (short)*(undefined4 *)(param_2 + 2) + -5));
          return uVar3 & 0xffff0000;
        }
        uVar3 = doArmy(CONCAT22((short)((uint)*(undefined4 *)(param_2 + 2) >> 0x10),
                                (short)*(undefined4 *)(param_2 + 2) + -5));
        return uVar3 & 0xffff0000;
      }
      break;
    case 0xe:
      uVar3 = cTurn_GetLock();
      DVar7 = _DAT_004ffc9c;
      if ((char)uVar3 == '\0') {
        uVar6 = cTurn_GetCurrentPlayer();
        uVar3 = ccNextGroup(uVar6);
        return uVar3 & 0xffff0000;
      }
      break;
    case 0xf:
      uVar3 = cTurn_GetLock();
      DVar7 = _DAT_004ffc9c;
      if ((char)uVar3 == '\0') {
        uVar6 = cTurn_GetCurrentPlayer();
        uVar3 = ccDefendGroup(uVar6);
        return uVar3 & 0xffff0000;
      }
      break;
    case 0x10:
      uVar3 = cTurn_GetLock();
      DVar7 = _DAT_004ffc9c;
      if ((char)uVar3 == '\0') {
        uVar6 = cTurn_GetCurrentPlayer();
        uVar3 = doMove(uVar6);
        return uVar3 & 0xffff0000;
      }
      break;
    case 0x11:
      uVar3 = cTurn_GetLock();
      DVar7 = _DAT_004ffc9c;
      if ((char)uVar3 == '\0') {
        uVar6 = cTurn_GetCurrentPlayer();
        uVar3 = ccQuitGroup(uVar6);
        return uVar3 & 0xffff0000;
      }
      break;
    case 0x12:
      uVar3 = cTurn_GetLock();
      DVar7 = _DAT_004ffc9c;
      if ((char)uVar3 == '\0') {
        uVar6 = cTurn_GetCurrentPlayer();
        uVar3 = ccDeselect(uVar6);
        return uVar3 & 0xffff0000;
      }
      break;
    case 0x13:
      uVar3 = cTurn_GetLock();
      DVar7 = _DAT_004ffc9c;
      if ((char)uVar3 == '\0') {
        uVar3 = doGroup(0,0);
        return uVar3 & 0xffff0000;
      }
      break;
    case 0x14:
      uVar3 = cTurn_GetLock();
      DVar7 = _DAT_004ffc9c;
      if ((char)uVar3 == '\0') {
        uVar3 = doEndTurn(0);
        return uVar3 & 0xffff0000;
      }
    }
    break;
  case 4:
    clickAwayScreenMessages();
    uVar3 = *(uint *)(param_2 + 2);
    if (uVar3 == 3) {
      uVar3 = stratType(*(undefined4 *)(param_2 + 6),*(undefined4 *)(param_2 + 8),
                        *(uint *)(param_2 + 4) & 1,local_78,0,0);
      DVar7 = _DAT_004ffc9c;
      if ((short)uVar3 != 0) {
        uVar3 = performAction(uVar3,*(undefined4 *)(param_2 + 6),*(undefined4 *)(param_2 + 8),
                              local_78);
        return uVar3 & 0xffff0000;
      }
    }
    else {
      if (uVar3 != 4) {
        return uVar3 & 0xffff0000;
      }
      uVar3 = tacType(*(undefined4 *)(param_2 + 6),*(undefined4 *)(param_2 + 8),
                      *(uint *)(param_2 + 4) & 1,local_78,0,0,0);
      DVar7 = _DAT_004ffc9c;
      if ((short)uVar3 != 0) {
        uVar3 = performAction(uVar3,*(undefined4 *)(param_2 + 6),*(undefined4 *)(param_2 + 8),
                              local_78);
        return uVar3 & 0xffff0000;
      }
    }
    break;
  case 5:
    uVar3 = doShortcut(*(undefined4 *)(param_2 + 2));
    DVar7 = _DAT_004ffc9c;
    if ((char)uVar3 == '\0') {
      uVar3 = *(uint *)(param_2 + 2);
      if (uVar3 == 0x12) {
        uVar3 = openGameRulesDialog();
        return uVar3 & 0xffff0000;
      }
      if (uVar3 != 0x13) {
        if (uVar3 != 0x7f) {
          return uVar3 & 0xffff0000;
        }
        uVar3 = openNetstat();
        return uVar3 & 0xffff0000;
      }
      uVar3 = xScreenCapture();
      return uVar3 & 0xffff0000;
    }
    break;
  case 10:
    if (DAT_004ff7e4 != '\0') {
      DAT_004ff7e4 = '\0';
      xFlushEvents();
      xcDisplay_xCloseAllDialogs();
      uVar3 = doNextPlayer();
      return uVar3 & 0xffff0000;
    }
    if (DAT_004ff7dc != '\0') {
      DAT_004ff7dc = '\0';
      if ((DAT_00537ce8 == DAT_005885c8) || (DAT_00560b20 == DAT_005885c8)) {
        iVar4 = (int)DAT_005886ec;
        pcVar5 = (char *)xcText_xGet(0x142,DAT_005886ec != 1);
        sprintf(local_70,pcVar5,iVar4);
        writeScreenMessage(local_70,0x14);
        playFX(0xd,0xffffffff);
        uVar12 = extraout_var;
        uVar8 = extraout_var_01;
        uVar9 = extraout_var_02;
      }
      cMessageArea_AddMessage
                (0x19,CONCAT22(uVar12,DAT_005885c8),CONCAT22(uVar9,DAT_005886ec),&DAT_004f90bc,
                 CONCAT22(uVar8,DAT_0058829c),CONCAT22(uVar12,DAT_00588298));
    }
    if (DAT_004ff7e0 != '\0') {
      DAT_004ff7e0 = '\0';
      playFX(8,0xffffffff);
    }
    if ((DAT_004ff798 != '\0') && (DVar7 = xcTimer_xGetTimer(), DAT_004ff79c <= (int)DVar7)) {
      DAT_004ff798 = '\0';
      sVar11 = (&DAT_0056ea90)[DAT_00537ce8 * 0x278];
      if (sVar11 != 0) {
        iVar4 = sVar11 * 0x1c;
        requestCentre(CONCAT22(extraout_var_03,DAT_00537ce8),
                      CONCAT22((short)((uint)iVar4 >> 0x10),*(undefined2 *)(&DAT_0054fe52 + iVar4)),
                      CONCAT22(sVar11 >> 0xf,*(undefined2 *)(&DAT_0054fe54 + iVar4)),0);
      }
    }
    showNecromancyRaisedCreatureCount();
    sVar11 = param_2[6];
    iVar4 = CONCAT22(extraout_var_00,sVar11);
    if (((DAT_00564d0f == '\0') || (DAT_004fcbe0 != '\0')) || (DAT_004fcbec != '\0')) {
      iVar4 = 0;
      DAT_004ffc98 = 0;
      DAT_004ffc94 = 0;
    }
    else {
      if (sVar11 < 2) {
        if (-1 < DAT_004ffc98) {
          DAT_004ffc98 = -1;
        }
      }
      else {
        iVar4 = (int)sVar11;
        if (iVar4 < DAT_00500be8 + -8) {
          DAT_004ffc98 = 0;
        }
        else if (DAT_004ffc98 < 1) {
          DAT_004ffc98 = 1;
        }
      }
      if (param_2[8] < 2) {
        if (-1 < DAT_004ffc94) {
          DAT_004ffc94 = -1;
        }
      }
      else {
        iVar4 = DAT_00500bec + -8;
        if (param_2[8] < iVar4) {
          DAT_004ffc94 = 0;
        }
        else if (DAT_004ffc94 < 1) {
          DAT_004ffc94 = 1;
        }
      }
    }
    if (((DAT_00564d0f == '\0') || (DAT_004fcbe0 != '\0')) ||
       ((DAT_004fcbec != '\0' || ((DAT_004ffc98 == 0 && (DAT_004ffc94 == 0)))))) {
      DAT_004ffc98 = 0;
      DAT_004ffc94 = 0;
    }
    else {
      if (DAT_00564d16 == '\0') {
        bVar13 = false;
        if (DAT_004ffc98 < 0) {
          iVar4 = DAT_004ffc98 + -3;
          if (iVar4 < -0x2f) {
            iVar4 = -0x30;
          }
          DAT_004ffc98 = (short)iVar4;
          bVar13 = DAT_004ffc98 < 0;
        }
        if (DAT_004ffc98 != 0 && !bVar13) {
          iVar4 = DAT_004ffc98 + 3;
          if (0x2f < iVar4) {
            iVar4 = 0x30;
          }
          DAT_004ffc98 = (short)iVar4;
        }
        bVar13 = false;
        if (DAT_004ffc94 < 0) {
          iVar4 = DAT_004ffc94 + -3;
          if (iVar4 < -0x2f) {
            iVar4 = -0x30;
          }
          DAT_004ffc94 = (short)iVar4;
          bVar13 = DAT_004ffc94 < 0;
        }
        if (DAT_004ffc94 != 0 && !bVar13) {
          iVar4 = DAT_004ffc94 + 3;
          if (0x2f < iVar4) {
            iVar4 = 0x30;
          }
          DAT_004ffc94 = (short)iVar4;
        }
      }
      else {
        bVar13 = DAT_004ffc98 < 0;
        if (bVar13) {
          DAT_004ffc98 = -0x30;
        }
        if (DAT_004ffc98 != 0 && !bVar13) {
          DAT_004ffc98 = 0x30;
        }
        bVar13 = DAT_004ffc94 < 0;
        if (bVar13) {
          DAT_004ffc94 = -0x30;
        }
        if (DAT_004ffc94 != 0 && !bVar13) {
          DAT_004ffc94 = 0x30;
        }
      }
      cMapDisplay_MoveSlide(0,0,DAT_004ffc98,CONCAT22((short)((uint)iVar4 >> 0x10),DAT_004ffc94));
      cStratDisplay_Redraw(1,0xffffffff,0xffffffff);
    }
    uVar3 = checkQuestMessage();
    DVar7 = _DAT_004ffc9c;
    if (((char)uVar3 == '\0') &&
       (uVar3 = checkMedalMessage(), DVar7 = _DAT_004ffc9c, (char)uVar3 == '\0')) {
      if ((DAT_00560c22 != '\0') &&
         ((((DAT_00560c24 & 1) != 0 && ((DAT_00560c23 & 0x20) != 0)) && ((DAT_00560c24 & 4) == 0))))
      {
        uVar15 = 0;
        DAT_00560c24 = DAT_00560c24 | 4;
        uVar14 = 1;
        pcVar5 = s_T_ENDTRN_TXT_004ffd20;
        uVar6 = xcText_xGet(0x145,0);
        openTute(uVar6,pcVar5,uVar14,uVar15);
      }
      timeUpdateMainscr(1);
      uVar3 = cMessageArea_Refresh();
      return uVar3 & 0xffff0000;
    }
    break;
  case 0xb:
    uVar3 = *(uint *)(param_2 + 4);
    switch(*(undefined4 *)(param_2 + 2)) {
    case 3:
      uVar3 = stratType(*(undefined4 *)(param_2 + 6),*(undefined4 *)(param_2 + 8),uVar3 & 1,local_78
                        ,0,uVar3);
      DVar7 = _DAT_004ffc9c;
      if ((short)uVar3 != 0) {
        uVar3 = performAction(uVar3,*(undefined4 *)(param_2 + 6),*(undefined4 *)(param_2 + 8),
                              local_78);
        return uVar3 & 0xffff0000;
      }
      break;
    case 4:
      clickAwayScreenMessages();
      uVar3 = tacType(*(undefined4 *)(param_2 + 6),*(undefined4 *)(param_2 + 8),uVar3 & 1,local_78,0
                      ,*(undefined4 *)(param_2 + 4),1);
      DVar7 = _DAT_004ffc9c;
      if ((short)uVar3 != 0) {
        uVar3 = performAction(uVar3,*(undefined4 *)(param_2 + 6),*(undefined4 *)(param_2 + 8),
                              local_78);
        return uVar3 & 0xffff0000;
      }
      break;
    case 0xd:
      sVar11 = param_2[6];
      sVar1 = param_2[8];
      uVar3 = (uint)(short)((short)(((int)sVar1 - (int)DAT_004ff790) / 0x23) * 3 +
                           (short)(((int)sVar11 - (int)DAT_004ff78c) / 0x24));
      switch(uVar3) {
      case 0:
        uVar3 = openPoparmy(sVar11,sVar1);
        return uVar3 & 0xffff0000;
      case 1:
        uVar3 = openPoprpt(sVar11,sVar1,1);
        return uVar3 & 0xffff0000;
      case 2:
        uVar3 = openPopstru(sVar11,sVar1);
        return uVar3 & 0xffff0000;
      case 3:
        uVar3 = openPophero(sVar11,sVar1);
        return uVar3 & 0xffff0000;
      case 4:
        uVar3 = openPopscen(sVar11,sVar1);
        return uVar3 & 0xffff0000;
      case 5:
        uVar3 = openPopgame(sVar11,sVar1);
        return uVar3 & 0xffff0000;
      }
      break;
    case 0x15:
      uVar3 = openPopgold(*(undefined4 *)(param_2 + 6),*(undefined4 *)(param_2 + 8));
      return uVar3 & 0xffff0000;
    case 0x16:
      uVar3 = openPopmana(*(undefined4 *)(param_2 + 6),*(undefined4 *)(param_2 + 8));
      return uVar3 & 0xffff0000;
    case 0x17:
      uVar3 = openPopbon(*(undefined4 *)(param_2 + 6),*(undefined4 *)(param_2 + 8));
      return uVar3 & 0xffff0000;
    }
    break;
  case 0xc:
    if (*(int *)(param_2 + 2) == 4) {
      if (DAT_004fcbe0 != '\0') {
        DAT_004fcbe0 = '\0';
        return (uint)uVar12 << 0x10;
      }
      if ((DAT_004fcbec != '\0') && (DAT_004fcbec = '\0', (*(byte *)(param_2 + 4) & 2) == 0)) {
        uVar3 = doMove(CONCAT22(uVar12,DAT_00537ce8));
        return uVar3 & 0xffff0000;
      }
    }
    break;
  case 0xe:
    uVar3 = (uint)DAT_00537ce8;
    if ((&DAT_00536c12)[uVar3 * 0xfc] == -1) {
      uVar3 = *(uint *)(param_2 + 2);
      if (((int)uVar3 < 5) || (0xc < (int)uVar3)) {
        xcDisplay_xGetViewObj(uVar3);
        xcButton_xGetHelp(local_20,local_70);
        uVar3 = openHelp(local_20,local_70,*(undefined4 *)(param_2 + 6),*(undefined4 *)(param_2 + 8)
                        );
        return uVar3 & 0xffff0000;
      }
      if ((int)(uVar3 - 5) < (int)DAT_005717c2) {
        uVar3 = openStakinf(*(undefined4 *)(param_2 + 6),*(undefined4 *)(param_2 + 8),
                            CONCAT22((short)(uVar3 >> 0x10),(short)uVar3 + -5));
        return uVar3 & 0xffff0000;
      }
    }
    break;
  case 0x13:
  case 0x14:
    if (*(int *)(param_2 + 2) == 0) {
      DAT_004fcbe0 = '\0';
      return (uint)uVar12 << 0x10;
    }
    if ((DAT_004fcbe0 == '\0') && (DAT_004fcbec == '\0')) {
      if ((sVar11 == 0x14) &&
         (cVar2 = cMessageArea_Contains(*(undefined4 *)(param_2 + 6),*(undefined4 *)(param_2 + 8)),
         cVar2 != '\0')) {
        uVar3 = openOptmsg(*(undefined4 *)(param_2 + 6),*(undefined4 *)(param_2 + 8));
        return uVar3 & 0xffff0000;
      }
      uVar3 = cMessageArea_GetMessageAt(*(undefined4 *)(param_2 + 6),*(undefined4 *)(param_2 + 8));
      uVar10 = uVar3 & 0xffff;
      DVar7 = _DAT_004ffc9c;
      if (-1 < (short)uVar3) {
        DVar7 = xcTimer_xGetTimer();
        uVar3 = DVar7 - _DAT_004ffc9c;
        if ((int)uVar3 < 0x1f5) {
          uVar3 = cMessageArea_ActOnMessage(uVar10);
        }
      }
    }
  }
  _DAT_004ffc9c = DVar7;
  return uVar3 & 0xffff0000;
}

/* 004bf360 | mainscrLegal | decompiled */
void mainscrLegal(void)

{
  char cVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  short sVar5;
  uint uVar6;
  char cStack_14;
  char cStack_13;
  char cStack_12;
  char cStack_11;
  char cStack_10;
  char cStack_e;
  char cStack_b;
  
  sVar5 = DAT_00537ce8;
  cVar1 = cTurn_GetLock();
  if (((&DAT_00536c12)[sVar5 * 0xfc] != -1) && (sVar2 = xCommMyNumber(), 0 < sVar2)) {
    xSetButton(0x16,2);
    xSetButton(0x15,2);
    xSetButton(3,2);
    xSetButton(0xe,2);
    xSetButton(0xf,2);
    xSetButton(0x11,2);
    xSetButton(0x12,2);
    xSetButton(0x13,2);
    xSetButton(0x10,2);
    xSetButton(0x14,2);
    xSetButton(0x17,2);
    xSetButton(4,2);
    xSetButton(0xd,2);
    disableGroupButtons();
    return;
  }
  xSetButton(0x16,0);
  xSetButton(0x15,0);
  xSetButton(3,0);
  if ((-1 < sVar5) && ((&DAT_00536c12)[sVar5 * 0xfc] == -1)) {
    xSetButton(4,0);
    xSetButton(0xd,0);
    uVar6 = (cVar1 == '\0') - 1 & 0xffff0002;
    xSetButton(0x17,uVar6);
    getPossibleArmyCommands(&cStack_14);
    if ((cStack_14 == '\0') || (uVar3 = 0, cVar1 != '\0')) {
      uVar3 = 2;
    }
    xSetButton(0xe,uVar3);
    if ((cStack_12 == '\0') || (uVar3 = 0, cVar1 != '\0')) {
      uVar3 = 2;
    }
    xSetButton(0xf,uVar3);
    if ((cStack_13 == '\0') || (uVar3 = 0, cVar1 != '\0')) {
      uVar3 = 2;
    }
    xSetButton(0x11,uVar3);
    if ((cStack_11 == '\0') || (uVar3 = 0, cVar1 != '\0')) {
      uVar3 = 2;
    }
    xSetButton(0x12,uVar3);
    if (((cStack_e == '\0') && (cStack_b == '\0')) || (uVar3 = 0, cVar1 != '\0')) {
      uVar3 = 2;
    }
    xSetButton(0x13,uVar3);
    if ((cStack_10 == '\0') || (uVar3 = 0, cVar1 != '\0')) {
      uVar3 = 2;
    }
    xSetButton(0x10,uVar3);
    xSetButton(0x14,uVar6);
    if ((DAT_00536a6a == 1) && (cVar1 == '\0')) {
      sVar5 = 0;
      do {
        if (sVar5 < DAT_005717c2) {
          uVar3 = 0;
        }
        else {
          uVar3 = 2;
        }
        iVar4 = (int)sVar5;
        sVar5 = sVar5 + 1;
        xSetButton(iVar4 + 5,uVar3);
      } while (sVar5 < 8);
    }
    else {
      disableGroupButtons();
    }
    xcDisplay_xRefresh();
    return;
  }
  xSetButton(0xe,2);
  xSetButton(0xf,2);
  xSetButton(0x11,2);
  xSetButton(0x12,2);
  xSetButton(0x13,2);
  xSetButton(0x10,2);
  xSetButton(0x14,2);
  xSetButton(0x17,2);
  xSetButton(4,-(uint)(DAT_0056075e == '\0') & 0xffff0002);
  xSetButton(0xd,-(uint)(DAT_0056075e == '\0') & 0xffff0002);
  disableGroupButtons();
  return;
}

/* 004bf680 | mainscrCursor | decompiled */
void mainscrCursor(undefined4 param_1,undefined4 param_2,short param_3)

{
  short sVar1;
  undefined2 uVar2;
  int iVar3;
  undefined1 local_8 [8];
  
  iVar3 = xGetButtonAt(param_1,param_2,2);
  if (((&DAT_00536c12)[DAT_00537ce8 * 0xfc] != -1) && (DAT_0056075e == '\0')) {
    if (DAT_004fb6c4 == '\0') {
      xcAnimCursor_xSetType(2);
      return;
    }
    if (DAT_00589870 != 0x98) {
      if ((DAT_00589874 != (HCURSOR)0x0) && (DAT_00589878 != 0)) {
        DestroyCursor(DAT_00589874);
      }
      DAT_00589874 = LoadCursorA(DAT_00589820,(LPCSTR)0x98);
      DAT_00589870 = 0x98;
      DAT_00589878 = 1;
    }
    SetCursor(DAT_00589874);
    return;
  }
  if (iVar3 == 3) {
    sVar1 = stratType(param_1,param_2,0,local_8,1,(int)param_3);
    if (sVar1 == 1) {
      if (DAT_004fb6c4 == '\0') {
        xcAnimCursor_xSetType(8);
        return;
      }
      if (DAT_00589870 != 0x74) {
        if ((DAT_00589874 != (HCURSOR)0x0) && (DAT_00589878 != 0)) {
          DestroyCursor(DAT_00589874);
        }
        DAT_00589874 = LoadCursorA(DAT_00589820,(LPCSTR)0x74);
        DAT_00589870 = 0x74;
        DAT_00589878 = 1;
      }
      SetCursor(DAT_00589874);
      return;
    }
    if (DAT_004fb6c4 == '\0') {
      xcAnimCursor_xSetType(1);
      return;
    }
    if (DAT_00589870 != 0x97) {
      if ((DAT_00589874 != (HCURSOR)0x0) && (DAT_00589878 != 0)) {
        DestroyCursor(DAT_00589874);
      }
      DAT_00589874 = LoadCursorA(DAT_00589820,(LPCSTR)0x97);
      DAT_00589870 = 0x97;
      DAT_00589878 = 1;
    }
    SetCursor(DAT_00589874);
    return;
  }
  if (iVar3 == 4) {
    uVar2 = tacType(param_1,param_2,0,local_8,1,(int)param_3,1);
    switch(uVar2) {
    case 2:
    case 5:
      if (DAT_004fb6c4 == '\0') {
        xcAnimCursor_xSetType(0xb);
        return;
      }
      if (DAT_00589870 != 0x75) {
        if ((DAT_00589874 != (HCURSOR)0x0) && (DAT_00589878 != 0)) {
          DestroyCursor(DAT_00589874);
        }
        DAT_00589874 = LoadCursorA(DAT_00589820,(LPCSTR)0x75);
        DAT_00589870 = 0x75;
        DAT_00589878 = 1;
      }
      SetCursor(DAT_00589874);
      return;
    case 3:
      if (DAT_004fb6c4 == '\0') {
        xcAnimCursor_xSetType(0xd);
        return;
      }
      if (DAT_00589870 != 0x97) {
        if ((DAT_00589874 != (HCURSOR)0x0) && (DAT_00589878 != 0)) {
          DestroyCursor(DAT_00589874);
        }
        DAT_00589874 = LoadCursorA(DAT_00589820,(LPCSTR)0x97);
        DAT_00589870 = 0x97;
        DAT_00589878 = 1;
      }
      SetCursor(DAT_00589874);
      return;
    default:
      if (DAT_004fb6c4 == '\0') {
        xcAnimCursor_xSetType(1);
        return;
      }
      if (DAT_00589870 != 0x97) {
        if ((DAT_00589874 != (HCURSOR)0x0) && (DAT_00589878 != 0)) {
          DestroyCursor(DAT_00589874);
        }
        DAT_00589874 = LoadCursorA(DAT_00589820,(LPCSTR)0x97);
        DAT_00589870 = 0x97;
        DAT_00589878 = 1;
      }
      SetCursor(DAT_00589874);
      return;
    case 7:
    case 8:
      goto switchD_004bf8a8_caseD_7;
    case 9:
      if (DAT_004fb6c4 == '\0') {
        xcAnimCursor_xSetType(6);
        return;
      }
      if (DAT_00589870 != 0x84) {
        if ((DAT_00589874 != (HCURSOR)0x0) && (DAT_00589878 != 0)) {
          DestroyCursor(DAT_00589874);
        }
        DAT_00589874 = LoadCursorA(DAT_00589820,(LPCSTR)0x84);
        DAT_00589870 = 0x84;
        DAT_00589878 = 1;
      }
      SetCursor(DAT_00589874);
      return;
    case 10:
      if (DAT_004fb6c4 == '\0') {
        xcAnimCursor_xSetType(0xe);
        return;
      }
      if (DAT_00589870 != 0x84) {
        if ((DAT_00589874 != (HCURSOR)0x0) && (DAT_00589878 != 0)) {
          DestroyCursor(DAT_00589874);
        }
        DAT_00589874 = LoadCursorA(DAT_00589820,(LPCSTR)0x84);
        DAT_00589870 = 0x84;
        DAT_00589878 = 1;
      }
      SetCursor(DAT_00589874);
      return;
    case 0xb:
    case 0x17:
      if (DAT_004fb6c4 == '\0') {
        xcAnimCursor_xSetType(7);
        return;
      }
      if (DAT_00589870 != 0x85) {
        if ((DAT_00589874 != (HCURSOR)0x0) && (DAT_00589878 != 0)) {
          DestroyCursor(DAT_00589874);
        }
        DAT_00589874 = LoadCursorA(DAT_00589820,(LPCSTR)0x85);
        DAT_00589870 = 0x85;
        DAT_00589878 = 1;
      }
      SetCursor(DAT_00589874);
      return;
    case 0xc:
      if (DAT_004fb6c4 == '\0') {
        xcAnimCursor_xSetType(9);
        return;
      }
      if (DAT_00589870 != 0x83) {
        if ((DAT_00589874 != (HCURSOR)0x0) && (DAT_00589878 != 0)) {
          DestroyCursor(DAT_00589874);
        }
        DAT_00589874 = LoadCursorA(DAT_00589820,(LPCSTR)0x83);
        DAT_00589870 = 0x83;
        DAT_00589878 = 1;
      }
      SetCursor(DAT_00589874);
      return;
    case 0x10:
      if (DAT_004fb6c4 == '\0') {
        xcAnimCursor_xSetType(4);
        return;
      }
      if (DAT_00589870 != 0x82) {
        if ((DAT_00589874 != (HCURSOR)0x0) && (DAT_00589878 != 0)) {
          DestroyCursor(DAT_00589874);
        }
        DAT_00589874 = LoadCursorA(DAT_00589820,(LPCSTR)0x82);
        DAT_00589870 = 0x82;
        DAT_00589878 = 1;
      }
      SetCursor(DAT_00589874);
      return;
    case 0x14:
    case 0x15:
      if (DAT_004fb6c4 == '\0') {
        xcAnimCursor_xSetType(10);
        return;
      }
      if (DAT_00589870 != 0x86) {
        if ((DAT_00589874 != (HCURSOR)0x0) && (DAT_00589878 != 0)) {
          DestroyCursor(DAT_00589874);
        }
        DAT_00589874 = LoadCursorA(DAT_00589820,(LPCSTR)0x86);
        DAT_00589870 = 0x86;
        DAT_00589878 = 1;
      }
      SetCursor(DAT_00589874);
      return;
    case 0x16:
      if (DAT_004fb6c4 == '\0') {
        xcAnimCursor_xSetType(0xc);
        return;
      }
      if (DAT_00589870 != 0x72) {
        if ((DAT_00589874 != (HCURSOR)0x0) && (DAT_00589878 != 0)) {
          DestroyCursor(DAT_00589874);
        }
        DAT_00589874 = LoadCursorA(DAT_00589820,(LPCSTR)0x72);
        DAT_00589870 = 0x72;
        DAT_00589878 = 1;
      }
      SetCursor(DAT_00589874);
      return;
    case 0x18:
      if (DAT_004fb6c4 == '\0') {
        xcAnimCursor_xSetType(0xf);
        return;
      }
      if (DAT_00589870 != 0x84) {
        if ((DAT_00589874 != (HCURSOR)0x0) && (DAT_00589878 != 0)) {
          DestroyCursor(DAT_00589874);
        }
        DAT_00589874 = LoadCursorA(DAT_00589820,(LPCSTR)0x84);
        DAT_00589870 = 0x84;
        DAT_00589878 = 1;
      }
      SetCursor(DAT_00589874);
      return;
    }
  }
  if (iVar3 == 0xd) {
    if (DAT_004fb6c4 == '\0') {
      xcAnimCursor_xSetType(3);
      return;
    }
    if (DAT_00589870 != 0x72) {
      if ((DAT_00589874 != (HCURSOR)0x0) && (DAT_00589878 != 0)) {
        DestroyCursor(DAT_00589874);
      }
      DAT_00589874 = LoadCursorA(DAT_00589820,(LPCSTR)0x72);
      DAT_00589870 = 0x72;
      DAT_00589878 = 1;
    }
    SetCursor(DAT_00589874);
    return;
  }
  if (iVar3 != 0) {
    if (DAT_004fb6c4 == '\0') {
      xcAnimCursor_xSetType(3);
      return;
    }
    if (DAT_00589870 != 0x72) {
      if ((DAT_00589874 != (HCURSOR)0x0) && (DAT_00589878 != 0)) {
        DestroyCursor(DAT_00589874);
      }
      DAT_00589874 = LoadCursorA(DAT_00589820,(LPCSTR)0x72);
      DAT_00589870 = 0x72;
      DAT_00589878 = 1;
    }
    SetCursor(DAT_00589874);
    return;
  }
  sVar1 = cMessageArea_GetMessageAt(param_1,param_2);
  if (sVar1 < 0) {
    if (DAT_004fb6c4 == '\0') {
      xcAnimCursor_xSetType(1);
      return;
    }
    xcCursor_xSet(0x97);
    return;
  }
  if (DAT_004fb6c4 == '\0') {
    xcAnimCursor_xSetType(3);
    return;
  }
  if (DAT_00589870 != 0x72) {
    if ((DAT_00589874 != (HCURSOR)0x0) && (DAT_00589878 != 0)) {
      DestroyCursor(DAT_00589874);
    }
    DAT_00589874 = LoadCursorA(DAT_00589820,(LPCSTR)0x72);
    DAT_00589870 = 0x72;
    DAT_00589878 = 1;
  }
  SetCursor(DAT_00589874);
  return;
switchD_004bf8a8_caseD_7:
  if (DAT_004fb6c4 != '\0') {
    if (DAT_00589870 != 0x76) {
      if ((DAT_00589874 != (HCURSOR)0x0) && (DAT_00589878 != 0)) {
        DestroyCursor(DAT_00589874);
      }
      DAT_00589874 = LoadCursorA(DAT_00589820,(LPCSTR)0x76);
      DAT_00589870 = 0x76;
      DAT_00589878 = 1;
    }
    SetCursor(DAT_00589874);
    return;
  }
  if (*(short *)(&DAT_0056eaac + DAT_00537ce8 * 0x4f0) == 2) {
    xcAnimCursor_xSetType(0x10);
    return;
  }
  xcAnimCursor_xSetType(5);
  return;
}

