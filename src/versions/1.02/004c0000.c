/* Ghidra decompiler listing, Darklords Rising 1.02. Function names and types may be inferred. See functions.tsv. */
/* 004c0110 | xcCursor_xSet | decompiled */
void __thiscall xcCursor_xSet(uint *param_1,uint param_2)

{
  HCURSOR pHVar1;
  
  if (*param_1 != param_2) {
    if (((HCURSOR)param_1[1] != (HCURSOR)0x0) && (param_1[2] != 0)) {
      DestroyCursor((HCURSOR)param_1[1]);
    }
    pHVar1 = LoadCursorA(DAT_00589820,(LPCSTR)(param_2 & 0xffff));
    param_1[1] = (uint)pHVar1;
    *param_1 = param_2;
    param_1[2] = 1;
  }
  SetCursor((HCURSOR)param_1[1]);
  return;
}

/* 004c0160 | mainscrPrePost | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void mainscrPrePost(undefined2 param_1)

{
  switch(param_1) {
  case 1:
    DAT_004ff7a0 = 1;
    return;
  case 4:
    DAT_004ff7a0 = 0;
    return;
  case 6:
    cMessageArea_Refresh();
    cInfoDisplay_Redraw();
    cStratDisplay_ForceMode(0x16,0xffffffff);
    if (((DAT_00560e4c == '\x01') && (DAT_005032f9 == '\0')) && ((DAT_0053c38c._2_1_ & 0x30) != 0))
    {
      _DAT_00502148 = 1;
    }
    cStratDisplay_Redraw(1,0xffffffff,0xffffffff);
    drawMainButt(0xffffffff);
    draw_mainscr(0);
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
    return;
  case 7:
    DAT_004ff7d8 = 1;
    cStratDisplay_ForceMode(0x16,0xffffffff);
    cMapDisplay_DirtyAll();
    cInfoDisplay_ForceRedraw();
    cInfoDisplay_Redraw();
    cMessageArea_Redraw();
    drawMainButt(0xfffffffe);
  }
  return;
}

/* 004c0270 | mainscrDraw | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void mainscrDraw(int param_1)

{
  int iVar1;
  
  if (param_1 == 1) {
    if (((DAT_00560e4c == '\x01') && (DAT_005032f9 == '\0')) && ((DAT_0053c38c._2_1_ & 0x30) != 0))
    {
      _DAT_00569594 = 1;
    }
    cMapDisplay_Redraw();
    return;
  }
  if (param_1 != 2) {
    return;
  }
  if (((DAT_00560e4c == '\x01') && (DAT_005032f9 == '\0')) && ((DAT_0053c38c._2_1_ & 0x30) != 0)) {
    _DAT_00502148 = 1;
  }
  iVar1 = xcDisplay_xGetCurrentView();
  if (iVar1 == 10) {
    cStratDisplay_Redraw(1,0xffffffff,0xffffffff);
  }
  return;
}

/* 004c0300 | draw_mainscr | decompiled */
void draw_mainscr(void)

{
  undefined2 extraout_var;
  
  cInfoDisplay_Redraw();
  xMarkIcon(1);
  xMarkIcon(2);
  cTurn_DrawShields(*(undefined2 *)(&DAT_004ff7e8 + (uint)DAT_004ff7a4 * 2),
                    CONCAT22(extraout_var,*(undefined2 *)(&DAT_004ff7f0 + (uint)DAT_004ff7a4 * 2)),0
                   );
  xcDisplay_xRefresh();
  return;
}

/* 004c0350 | draw_sidebar | decompiled */
void draw_sidebar(void)

{
  return;
}

/* 004c0360 | timeUpdateMainscr | decompiled */
void timeUpdateMainscr(undefined4 param_1)

{
  if ((((DAT_0053c38c._3_1_ & 0xf8) != 0) && (-1 < DAT_00537ce8)) &&
     ((&DAT_00536c12)[DAT_00537ce8 * 0xfc] == -1)) {
    continueTheCountdown(param_1);
    return;
  }
  xcTimer_xGetTime(&DAT_004ff7b0);
  return;
}

/* 004c03b0 | drawCurrTurnInfo | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void drawCurrTurnInfo(short param_1,char *param_2,int param_3,short param_4,short param_5)

{
  char cVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  byte bVar9;
  char *pcVar10;
  short local_6;
  undefined4 local_4;
  
  sVar2 = DAT_00537ce8;
  local_4 = 0x5a;
  if ((-1 < param_1) || (param_2 != (char *)0x0)) {
    _DAT_004ffca0 = param_1;
    if (param_2 != (char *)0x0) {
      uVar7 = 0xffffffff;
      pcVar6 = param_2;
      do {
        pcVar10 = pcVar6;
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        pcVar10 = pcVar6 + 1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar10;
      } while (cVar1 != '\0');
      uVar7 = ~uVar7;
      pcVar6 = pcVar10 + -uVar7;
      pcVar10 = (char *)&DAT_004ffca8;
      for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)pcVar10 = *(undefined4 *)pcVar6;
        pcVar6 = pcVar6 + 4;
        pcVar10 = pcVar10 + 4;
      }
      for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *pcVar10 = *pcVar6;
        pcVar6 = pcVar6 + 1;
        pcVar10 = pcVar10 + 1;
      }
    }
    DAT_004ffcc8 = '\x01' - (param_2 == (char *)0x0);
  }
  bVar9 = DAT_004ff7a4;
  _DAT_005885d0 = param_3;
  if (param_4 < 0) {
    local_6 = *(short *)(&DAT_004ff7f8 + (uint)DAT_004ff7a4 * 2);
  }
  else {
    local_6 = param_4;
  }
  if (param_5 < 0) {
    param_5 = *(short *)(&DAT_004ff800 + (uint)DAT_004ff7a4 * 2);
  }
  if (DAT_004ffcc8 == '\0') {
    uVar7 = 0xffffffff;
    pcVar6 = &DAT_004ff7b0;
    do {
      pcVar10 = pcVar6;
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      pcVar10 = pcVar6 + 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar10;
    } while (cVar1 != '\0');
    uVar7 = ~uVar7;
    pcVar6 = pcVar10 + -uVar7;
    pcVar10 = (char *)&DAT_004ffca8;
    for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined4 *)pcVar10 = *(undefined4 *)pcVar6;
      pcVar6 = pcVar6 + 4;
      pcVar10 = pcVar10 + 4;
    }
    for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *pcVar10 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      pcVar10 = pcVar10 + 1;
    }
  }
  if (DAT_00561ecc == '\0') {
LAB_004c04dc:
    if ((DAT_0053c38c._3_1_ & 0xf8) == 0) goto LAB_004c050f;
  }
  else if ((DAT_0053c38c._3_1_ & 0xf8) == 0) {
    iVar4 = (int)DAT_00561edc;
    iVar5 = DAT_00561eda + 1;
    pcVar6 = (char *)xcText_xGet(0x2c,0);
    sprintf((char *)&DAT_004ffca8,pcVar6,iVar5,iVar4);
    bVar9 = DAT_004ff7a4;
    goto LAB_004c04dc;
  }
  if ((DAT_00537ce8 < 0) || ((&DAT_00536c12)[DAT_00537ce8 * 0xfc] != -1)) {
    DAT_004ffca8._0_1_ = 0;
  }
LAB_004c050f:
  if (bVar9 == 1) {
    local_4 = 0x94;
  }
  if (bVar9 == 2) {
    local_4 = 0x98;
  }
  if (param_3 == 0) {
    xBlitScr(local_4,(int)*(short *)(&DAT_004ff7f8 + (uint)bVar9 * 2),
             (int)*(short *)(&DAT_004ff800 + (uint)bVar9 * 2),0x8c,0x10,
             (int)*(short *)(&DAT_004ff7f8 + (uint)bVar9 * 2),
             (int)*(short *)(&DAT_004ff800 + (uint)bVar9 * 2));
  }
  xSetFont(1,10,0,0,0);
  if (DAT_004ff7a4 == 0) {
    uVar7 = 0xffffffff;
    pcVar6 = (char *)&DAT_004ffca8;
    do {
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    if (6 < ~uVar7 - 1) {
      uVar7 = 0xffffffff;
      pcVar6 = (char *)&DAT_004ffca8;
      do {
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      *(undefined1 *)(~uVar7 + 0x4ffca4) = 0;
    }
  }
  if (param_3 == 0) {
    xStringL(local_6 + 0x5f,param_5 + 2);
  }
  else {
    xStringLBM(param_3,local_6 + 0x5f,param_5 + 2,&DAT_004ffca8);
  }
  if ((-1 < sVar2) && (sVar2 < 8)) {
    iVar4 = (int)sVar2;
    sVar3 = *(short *)(&DAT_00536c1e + iVar4 * 0x1f8);
    if ((sVar3 == 0) || (sVar3 == 10)) {
      sVar3 = 0x67;
    }
    xSetFont(1,CONCAT22((short)((uint)(iVar4 * 0x3f) >> 0x10),sVar3),
             CONCAT22(sVar2 >> 0xf,*(undefined2 *)(&DAT_00536c20 + iVar4 * 0x1f8)),0,1);
    if (param_3 == 0) {
      xStringL(local_6 + 2,param_5 + 1,&DAT_00536b34 + iVar4 * 0x7e);
      return;
    }
    xStringLBM(param_3,local_6 + 2,param_5 + 1,&DAT_00536b34 + iVar4 * 0x7e);
  }
  return;
}

/* 004c0690 | doNextPlayer | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 doNextPlayer(void)

{
  char cVar1;
  byte bVar2;
  short sVar3;
  undefined2 uVar4;
  ushort uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined2 extraout_var;
  short sVar9;
  undefined4 uVar10;
  char *pcVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 local_7a;
  int local_50 [20];
  
  local_50[0] = 0;
  do {
    if (DAT_0056075e != '\0') {
      if (((&DAT_00536b31)[DAT_00537ce8 * 0x1f8] != '\0') &&
         ((&DAT_00536c12)[DAT_00537ce8 * 0xfc] == -1)) {
        return 0;
      }
      if ((((DAT_0056075e != '\0') && ((&DAT_00536b31)[DAT_00537ce8 * 0x1f8] != '\0')) &&
          ((&DAT_00536c12)[DAT_00537ce8 * 0xfc] != -1)) && (sVar3 = xCommPlayerNumber(), sVar3 == 1)
         ) {
        return 0;
      }
    }
    sVar9 = 0;
    sVar3 = 0;
    do {
      iVar6 = sVar3 * 0x1f8;
      if ((((&DAT_00536b30)[iVar6] != '\0') && ((&DAT_00536b31)[iVar6] != '\0')) &&
         ((&DAT_00536c12)[sVar3 * 0xfc] == -1)) {
        sVar9 = sVar9 + 1;
      }
      sVar3 = sVar3 + 1;
    } while (sVar3 < 8);
    if (((DAT_0056075e != '\0') && (sVar9 < 1)) && (sVar3 = xCommPlayerNumber(), 1 < sVar3)) {
      return 0;
    }
    cVar1 = cTurn_CheckDeaths();
    if (cVar1 != '\0') {
      cTurn_DrawShields(*(undefined2 *)(&DAT_004ff7e8 + (uint)DAT_004ff7a4 * 2),
                        CONCAT22(extraout_var,
                                 *(undefined2 *)(&DAT_004ff7f0 + (uint)DAT_004ff7a4 * 2)),0);
      xcDisplay_xRefresh();
    }
    cVar1 = human_dead_in_campaign();
    if (cVar1 != '\0') {
      openCampn(6);
      return 0;
    }
    cTurn_NextTurn();
    cVar1 = cTurn_CheckWinners();
    if (cVar1 != '\0') {
      sVar3 = 0;
      do {
        if ((&DAT_00536b31)[sVar3 * 0x1f8] != '\0') {
          openEOG();
          return 0;
        }
        sVar3 = sVar3 + 1;
      } while (sVar3 < 8);
      return 0;
    }
    cTurn_CheckResign();
    uVar4 = cTurn_GetCurrentPlayer();
    local_7a = CONCAT22(local_7a._2_2_,uVar4);
    cVar1 = cTurn_GetLock();
    if (cVar1 == '\0') {
      iVar6 = (int)(short)local_7a;
      if ((&DAT_00536b31)[iVar6 * 0x1f8] == '\0') {
        if (((&DAT_00536c12)[iVar6 * 0xfc] == -1) && (sVar3 = xCommPlayerNumber(), 1 < sVar3)) {
          local_50[0] = 1;
        }
      }
      else if ((&DAT_00536c12)[iVar6 * 0xfc] == -1) {
        local_50[0] = 1;
      }
      else {
        draw_mainscr(0);
        calculateTurnType();
        if (DAT_00560e4d == '\x01') {
          recalcFog(local_7a);
          initSeenTurn(local_7a,0);
          cStratDisplay_ForceMode(0x16,0xffffffff);
        }
        doComputerTurn();
        cVar1 = checkForBreak();
        if (cVar1 != '\0') {
          return 1;
        }
      }
    }
    else {
      local_50[0] = 1;
      if ((short)local_7a == -1) {
        sVar3 = 0;
        do {
          iVar6 = (int)sVar3;
          if (((((&DAT_00536b30)[iVar6 * 0x1f8] != '\0') && ((&DAT_00536b31)[iVar6 * 0x1f8] == '\0')
               ) && ((&DAT_00536c12)[iVar6 * 0xfc] == -1)) &&
             ((uVar5 = xCommMyNumber(), uVar5 == (byte)(&DAT_00536b33)[iVar6 * 0x1f8] &&
              (sVar9 = xCommPlayerNumber(), 1 < sVar9)))) {
            local_7a = CONCAT22(local_7a._2_2_,sVar3);
            break;
          }
          sVar3 = sVar3 + 1;
        } while (sVar3 < 8);
      }
    }
  } while (local_50[0] == 0);
  iVar6 = (int)(short)local_7a;
  if ((&DAT_00536c12)[iVar6 * 0xfc] != -1) {
LAB_004c0bbd:
    if (((&DAT_00536c12)[iVar6 * 0xfc] == -1) && (cVar1 = cTurn_GetLock(), cVar1 != '\0')) {
      DAT_0056075e = '\x01';
      continuePlayerSetup(0);
      openSync();
    }
    return 1;
  }
  if (((DAT_0053c38c._3_1_ & 1) != 0) &&
     ((DAT_005032f9 == '\0' || ((short)local_7a != DAT_00560b20)))) {
    uVar7 = cTurn_GetCurrentTurn(local_50);
    makeEmailFilename(local_7a,uVar7);
    msgSave(local_50,0);
    openEmlmsg(local_7a,local_50);
    return 1;
  }
  cVar1 = cTurn_GetLock();
  if (cVar1 != '\0') goto LAB_004c0bbd;
  bVar2 = DAT_0053c38c._3_1_ >> 3;
  draw_mainscr(0);
  sVar3 = xCommPlayerNumber();
  if (sVar3 == 1) {
    if (bVar2 != 0) {
      if ((bVar2 & 1) == 0) {
        sVar3 = (short)((uint)(int)(short)(ushort)bVar2 / 2);
        pcVar11 = s__d_00_004ffd30;
      }
      else {
        sVar3 = (short)((uint)(int)(short)(ushort)bVar2 / 2);
        pcVar11 = s__d_30_004ffd38;
      }
      sprintf((char *)((int)&local_7a + 2),pcVar11,(int)sVar3);
      iVar8 = (int)&local_7a + 2;
      uVar13 = 0xffffffff;
      uVar12 = 0xffffffff;
      uVar10 = 0;
      uVar7 = 0;
      goto LAB_004c0b00;
    }
  }
  else {
    uVar5 = (ushort)bVar2;
    if (uVar5 != 0) {
      if ((bVar2 & 1) == 0) {
        sVar3 = (short)((uint)(int)(short)uVar5 / 2);
        pcVar11 = s__d_00_004ffd30;
      }
      else {
        sVar3 = (short)((uint)(int)(short)uVar5 / 2);
        pcVar11 = s__d_30_004ffd38;
      }
      sprintf((char *)((int)&local_7a + 2),pcVar11,(int)sVar3);
      iVar8 = (int)&local_7a + 2;
      uVar13 = 0xffffffff;
      uVar12 = 0xffffffff;
      uVar10 = 0;
      uVar7 = 0;
      goto LAB_004c0b00;
    }
  }
  uVar13 = 0xffffffff;
  uVar12 = 0xffffffff;
  uVar10 = 0;
  iVar8 = xcTimer_xGetTime((int)&local_7a + 2);
  uVar7 = 100;
LAB_004c0b00:
  drawCurrTurnInfo(uVar7,iVar8,uVar10,uVar12,uVar13);
  calculateTurnType();
  recalcFog(local_7a);
  initSeenTurn(local_7a,0);
  if ((DAT_00560e4c == '\x01') && ((DAT_0053c38c._2_1_ & 0x30) != 0)) {
    _DAT_00569594 = 1;
    _DAT_00502148 = 1;
  }
  cStratDisplay_ForceMode(0x16,0xffffffff);
  if ((-1 < (short)local_7a) && (sVar3 = (&DAT_00536c22)[iVar6 * 0xfc], -1 < sVar3)) {
    iVar6 = (int)sVar3;
    cMapDisplay_Centre(CONCAT22((short)((uint)(iVar6 * 0xde) >> 0x10),(&DAT_00537e2c)[iVar6 * 0x6f])
                       ,CONCAT22(sVar3 >> 0xf,(&DAT_00537e2e)[iVar6 * 0x6f]),0,0);
    cMapDisplay_WaitForRedraw(0xffffffff);
    cStratDisplay_Redraw(1,0xffffffff,0xffffffff);
  }
  openNewturn();
  return 1;
}

/* 004c0c00 | doEndTurn | decompiled */
undefined4 doEndTurn(char param_1)

{
  undefined2 uVar1;
  char cVar2;
  short sVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  uVar1 = DAT_00537ce8;
  cTurn_SetLock(1);
  sVar3 = xCommPlayerNumber();
  if (1 < sVar3) {
    ccEndTurnRequest();
    xcDisplay_xLegalFn();
    return 1;
  }
  endSeenTurn(uVar1);
  endTurnFrpt(uVar1);
  if (param_1 != '\0') {
    uVar5 = 0x14;
    uVar4 = xcText_xGet(0x146,0);
    writeScreenMessage(uVar4,uVar5);
  }
  if ((DAT_0053c38c._3_1_ & 1) != 0) {
    cVar2 = detectSwitches();
    if (cVar2 != '\0') {
      w3AddEMailRegistry(&DAT_00560776,DAT_00560770,uVar1,1);
    }
  }
  uVar4 = doEndTurn1();
  return uVar4;
}

/* 004c0ca0 | doEndTurn1 | decompiled */
void doEndTurn1(void)

{
  undefined4 uVar1;
  
  uVar1 = cTurn_GetCurrentPlayer();
  msgCommandDeselect(uVar1);
  doNextPlayer();
  return;
}

/* 004c0cc0 | msgEndTurnRequest | decompiled */
void msgEndTurnRequest(ushort param_1)

{
  bool bVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  short sVar5;
  undefined4 uVar6;
  
  uVar4 = 0xffffffff;
  sVar5 = 0;
  bVar1 = true;
  do {
    iVar3 = (int)sVar5;
    if ((((&DAT_00536b30)[iVar3 * 0x1f8] != '\0') &&
        ((byte)(&DAT_00536b33)[iVar3 * 0x1f8] == param_1)) && ((&DAT_00536c12)[iVar3 * 0xfc] == -1))
    {
      uVar4 = CONCAT22(0xffff,sVar5);
      break;
    }
    sVar5 = sVar5 + 1;
  } while (sVar5 < 8);
  if (-1 < (short)uVar4) {
    sVar5 = 1;
    if (1 < DAT_0054fe50) {
      do {
        iVar3 = (int)sVar5;
        if ((((&DAT_0054fe62)[iVar3 * 0xe] & 0x4000) != 0) &&
           ((uint)(((&DAT_0054fe5e)[iVar3 * 0xe] & 0x1e0) >> 5) == (int)(short)uVar4)) {
          (&DAT_0054fe60)[iVar3 * 0xe] = (&DAT_0054fe60)[iVar3 * 0xe] & 0xfffe;
        }
        sVar5 = sVar5 + 1;
      } while (sVar5 < DAT_0054fe50);
    }
    msgTidyGroups(uVar4);
  }
  if (-1 < (short)param_1) {
    *(undefined1 *)((int)&DAT_004ff7d0 + (int)(short)param_1) = 1;
  }
  uVar2 = xCommMyNumber();
  if (uVar2 == param_1) {
    uVar6 = 0x28;
    uVar4 = xcText_xGet(0x146,0);
    writeScreenMessage(uVar4,uVar6);
    uVar6 = 0x32;
    uVar4 = xcText_xGet(0x146,1);
    writeScreenMessage(uVar4,uVar6);
  }
  sVar5 = xCommMyNumber();
  if (sVar5 == 0) {
    uVar2 = 0;
    sVar5 = xCommPlayerNumber();
    if (0 < sVar5) {
      do {
        sVar5 = 0;
        do {
          iVar3 = sVar5 * 0x1f8;
          if ((((&DAT_00536b30)[iVar3] != '\0') && ((byte)(&DAT_00536b33)[iVar3] == uVar2)) &&
             ((&DAT_00536c12)[sVar5 * 0xfc] == -1)) break;
          sVar5 = sVar5 + 1;
        } while (sVar5 < 8);
        if (((sVar5 < 8) && (*(char *)((int)&DAT_004ff7d0 + (int)(short)uVar2) == '\0')) &&
           ((&DAT_00536b31)[sVar5 * 0x1f8] != '\0')) {
          bVar1 = false;
          break;
        }
        uVar2 = uVar2 + 1;
        sVar5 = xCommPlayerNumber();
      } while ((short)uVar2 < sVar5);
    }
    if (bVar1) {
      ccEndTurn();
    }
  }
  return;
}

/* 004c0e80 | msgEndTurnDropout | decompiled */
void msgEndTurnDropout(short param_1)

{
  if (DAT_004ff7a0 != '\0') {
    for (; param_1 < 7; param_1 = param_1 + 1) {
      *(undefined1 *)((int)&DAT_004ff7d0 + (int)param_1) =
           *(undefined1 *)((int)&DAT_004ff7d0 + param_1 + 1);
    }
    *(undefined1 *)((int)&DAT_004ff7d0 + (int)param_1) = 0;
    msgEndTurnRequest(0xffffffff);
  }
  return;
}

/* 004c0ec0 | msgEndTurn | decompiled */
void msgEndTurn(void)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar1 = DAT_00537ce8;
  playFX(0xe,0xffffffff);
  if (DAT_004fcbec != '\0') {
    msgMovePath(uVar1,0xffffffff,0xffffffff);
    DAT_004fcbec = '\0';
  }
  msgCommandDeselect(uVar1);
  endSeenTurn(uVar1);
  endTurnFrpt(uVar1);
  uVar3 = 0x14;
  uVar2 = xcText_xGet(0x146,0);
  writeScreenMessage(uVar2,uVar3);
  DAT_004ff7d0 = 0;
  DAT_004ff7d4 = 0;
  xcDisplay_xCloseAllDialogs();
  uVar2 = calculateSyncdatCrc();
  uVar2 = xCommMyNumber(uVar2,1);
  ccSyncdatCrc(uVar2);
  return;
}

/* 004c0f60 | msgEndTurnFlag | decompiled */
void msgEndTurnFlag(undefined1 param_1)

{
  DAT_004ff7e4 = param_1;
  return;
}

/* 004c0f70 | startTheCountdown | decompiled */
void startTheCountdown(void)

{
  byte bVar1;
  DWORD DVar2;
  
  bVar1 = DAT_0053c38c._3_1_ >> 3;
  DAT_004ffccc = 0;
  DVar2 = xcTimer_xGetTimer();
  DAT_004ff7a8 = DVar2 + (uint)bVar1 * 30000;
  return;
}

/* 004c0fb0 | startTheCountdownTarget | decompiled */
void startTheCountdownTarget(int param_1)

{
  DWORD DVar1;
  
  DAT_004ffccc = 0;
  DVar1 = xcTimer_xGetTimer();
  DAT_004ff7a8 = DVar1 + param_1;
  return;
}

/* 004c0fd0 | getTheCountdownTarget | decompiled */
undefined4 getTheCountdownTarget(void)

{
  return DAT_004ff7a8;
}

/* 004c0fe0 | continueTheCountdown | decompiled */
void continueTheCountdown(char param_1)

{
  int iVar1;
  char cVar2;
  short sVar3;
  DWORD DVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  
  if ((DAT_0053c38c._3_1_ & 0xf8) != 0) {
    DVar4 = xcTimer_xGetTimer();
    if ((int)(DAT_004ff7a8 - DVar4) < 0) {
      uVar6 = 0xffffffff;
      pcVar8 = (char *)&DAT_004ffd40;
      do {
        pcVar9 = pcVar8;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar9 = pcVar8 + 1;
        cVar2 = *pcVar8;
        pcVar8 = pcVar9;
      } while (cVar2 != '\0');
      uVar6 = ~uVar6;
      pcVar8 = pcVar9 + -uVar6;
      pcVar9 = &DAT_004ff7b0;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
      if (param_1 != '\0') {
        sVar3 = xCommMyNumber();
        if (*(char *)((int)&DAT_004ff7d0 + (int)sVar3) == '\0') {
          cVar2 = cTurn_GetLock();
          if (cVar2 == '\0') {
            sVar3 = xCommPlayerNumber();
            if (sVar3 == 1) {
              playFX(0xe,0xffffffff);
            }
            doEndTurn(1);
            return;
          }
        }
      }
    }
    else {
      iVar5 = (int)(DAT_004ff7a8 - DVar4) / 1000;
      iVar1 = (uint)(DAT_0053c38c._3_1_ >> 3) * 0x1e;
      if (iVar1 < iVar5) {
        iVar5 = iVar1;
      }
      if (iVar5 < 0) {
        iVar5 = 0;
      }
      xcTimer_xFormatTime(iVar5,&DAT_004ff7b0);
    }
  }
  return;
}

/* 004c10c0 | checkCountdownCursor | decompiled */
undefined4 checkCountdownCursor(void)

{
  short sVar1;
  DWORD DVar2;
  
  if (DAT_004ff7a0 == '\0') {
    return 0;
  }
  if (DAT_004ffccc == '\0') {
    return 0;
  }
  if (DAT_0056075e != '\0') {
    return 0;
  }
  if ((DAT_0053c38c._3_1_ & 0xf8) == 0) {
    return 0;
  }
  if ((DAT_00537ce8 < 0) || ((&DAT_00536c12)[DAT_00537ce8 * 0xfc] != -1)) {
    return 0;
  }
  if (DAT_00537ce8 == DAT_005886f0) {
    sVar1 = cTurn_GetCurrentTurn();
    if (sVar1 == DAT_005886f4) {
      DVar2 = xcTimer_xGetTimer();
      if (-1 < (int)(DAT_005885cc - DVar2)) {
        sVar1 = (short)((int)(DAT_005885cc - DVar2) / 1000);
        if (0x13 < sVar1) {
          sVar1 = 0x14;
        }
        if (sVar1 < 2) {
          sVar1 = 1;
        }
        if (DAT_005886e8 != sVar1) {
          playFX(0x14,0xffffffff);
        }
        if (DAT_004fb6c4 == '\0') {
          xcAnimCursor_xSetType(sVar1 + 0x10);
        }
        DAT_005886e8 = sVar1;
        return 1;
      }
      if (DAT_004fb6c4 != '\0') {
        if (DAT_00589870 != 0x98) {
          if ((DAT_00589874 != (HCURSOR)0x0) && (DAT_00589878 != 0)) {
            DestroyCursor(DAT_00589874);
          }
          DAT_00589874 = LoadCursorA(DAT_00589820,(LPCSTR)0x98);
          DAT_00589870 = 0x98;
          DAT_00589878 = 1;
        }
        SetCursor(DAT_00589874);
        return 1;
      }
      xcAnimCursor_xSetType(2);
      return 1;
    }
  }
  DAT_004ffccc = 0;
  return 0;
}

/* 004c1250 | checkCountdown | decompiled */
undefined4 checkCountdown(void)

{
  short sVar1;
  DWORD DVar2;
  int iVar3;
  
  if (DAT_004ff7a0 == '\0') {
    return 0;
  }
  if (DAT_0056075e != '\0') {
    return 0;
  }
  if ((DAT_0053c38c._3_1_ & 0xf8) == 0) {
    return 0;
  }
  if ((-1 < DAT_00537ce8) && ((&DAT_00536c12)[DAT_00537ce8 * 0xfc] == -1)) {
    if (DAT_004ffccc != '\0') {
      DVar2 = xcTimer_xGetTimer();
      iVar3 = DAT_005885cc - DVar2;
      if (DAT_00537ce8 == DAT_005886f0) {
        sVar1 = cTurn_GetCurrentTurn();
        if (sVar1 == DAT_005886f4) {
          if (iVar3 < 0) {
            DAT_004ffccc = 0;
            xcDisplay_xCloseAllDialogs();
            sVar1 = xCommPlayerNumber();
            if (sVar1 == 1) {
              playFX(0xe,0xffffffff);
            }
            doEndTurn(1);
            return 1;
          }
          return 0;
        }
      }
      DAT_004ffccc = 0;
      return 0;
    }
    DVar2 = xcTimer_xGetTimer();
    if ((int)(DAT_004ff7a8 - DVar2) < 0) {
      DAT_005885cc = DVar2 + 20000;
      DAT_004ffccc = 1;
      DAT_005886f0 = DAT_00537ce8;
      DAT_005886f4 = cTurn_GetCurrentTurn();
      DAT_005886e8 = 0x14;
      return 0;
    }
    return 0;
  }
  return 0;
}

/* 004c1380 | initCheckCountdown | decompiled */
void initCheckCountdown(void)

{
  DWORD DVar1;
  
  DAT_004ffccc = 0;
  DVar1 = xcTimer_xGetTimer();
  DAT_004ff7a8 = DVar1 + 10000000;
  return;
}

/* 004c13a0 | doArmy | decompiled */
void doArmy(short param_1)

{
  short sVar1;
  short sVar2;
  ushort uVar3;
  int iVar4;
  undefined4 uVar5;
  short sVar6;
  short sVar7;
  ushort auStackY_10020 [8];
  short asStackY_10010 [32742];
  short local_24;
  short local_22;
  ushort local_20 [8];
  short local_10 [8];
  
  sVar2 = cTurn_GetCurrentPlayer();
  sVar6 = 0;
  if (0 < DAT_005717c2) {
    do {
      sVar7 = sVar6 + 1;
      sVar1 = (&DAT_00571788)[sVar6];
      local_10[sVar6] = sVar1;
      local_20[sVar6] = (ushort)(byte)(&DAT_0054fe5a)[sVar1 * 0x1c];
      sVar6 = sVar7;
    } while (sVar7 < DAT_005717c2);
  }
  iVar4 = (int)param_1;
  if ((&DAT_00571798)[iVar4] == (&DAT_00571798)[DAT_005717c0]) {
    if ((short)(&DAT_0056eaa8)[sVar2 * 0x278] < 2) {
      return;
    }
    sVar6 = 0;
    if (0 < DAT_005717c2) {
      do {
        if ((&DAT_00571798)[sVar6] == (&DAT_00571798)[DAT_005717c0]) {
          local_22 = sVar6 + 1;
          local_24 = sVar6;
          break;
        }
        sVar6 = sVar6 + 1;
      } while (sVar6 < DAT_005717c2);
    }
    local_20[iVar4] = 0;
    if (param_1 != local_24) {
      local_22 = local_24;
    }
    uVar5 = CONCAT22(local_22 >> 0xf,(&DAT_00571788)[local_22]);
  }
  else {
    uVar3 = local_20[DAT_005717c0];
    if ((short)uVar3 < 2) {
      uVar3 = findUnusedGroup(sVar2);
      local_20[DAT_005717c0] = uVar3;
    }
    local_20[iVar4] = uVar3;
    uVar5 = CONCAT22(sVar2 >> 0xf,(&DAT_0056ea90)[sVar2 * 0x278]);
  }
  ccApplyGroups(sVar2,CONCAT22((short)((uint)uVar5 >> 0x10),DAT_005717c2),local_10,local_20,uVar5);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 004c1510 | doArmyGroup | decompiled */
void doArmyGroup(short param_1)

{
  undefined2 uVar1;
  undefined2 extraout_var;
  
  uVar1 = cTurn_GetCurrentPlayer();
  if ((&DAT_00571798)[DAT_005717c0] == (&DAT_00571798)[param_1]) {
    doArmy(CONCAT22(extraout_var,param_1));
  }
  ccSelectGroup(uVar1,(&DAT_00571788)[param_1]);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 004c1580 | disableGroupButtons | decompiled */
void disableGroupButtons(void)

{
  int iVar1;
  short sVar2;
  
  sVar2 = 0;
  do {
    iVar1 = (int)sVar2;
    sVar2 = sVar2 + 1;
    xDisableButton(iVar1 + 5);
  } while (sVar2 < 8);
  xcDisplay_xRefresh();
  return;
}

/* 004c15b0 | doGroup | decompiled */
void doGroup(char param_1,char param_2)

{
  undefined2 uVar1;
  bool bVar2;
  short sVar3;
  short sVar4;
  ushort uVar5;
  ushort extraout_AX;
  undefined2 uVar8;
  undefined2 extraout_var;
  undefined4 uVar6;
  undefined4 uVar7;
  short sVar9;
  undefined2 extraout_var_00;
  ushort auStackY_10020 [8];
  undefined2 auStackY_10010 [32742];
  ushort local_20 [8];
  undefined2 local_10 [8];
  
  bVar2 = true;
  sVar3 = cTurn_GetCurrentPlayer();
  sVar9 = (&DAT_0056ea90)[sVar3 * 0x278];
  uVar6 = CONCAT22(extraout_var_00,sVar9);
  if ((sVar9 != 0) && (1 < DAT_005717c2)) {
    sVar4 = 0;
    if (0 < DAT_005717c2) {
      do {
        if ((&DAT_00571798)[sVar4] != DAT_00571798) {
          bVar2 = false;
          break;
        }
        sVar4 = sVar4 + 1;
      } while (sVar4 < DAT_005717c2);
    }
    if ((param_1 == '\0') || (!bVar2)) {
      if (param_2 != '\0') {
        bVar2 = true;
      }
      if (param_1 != '\0') {
        bVar2 = false;
      }
      sVar4 = 0;
      if (bVar2) {
        if (0 < DAT_005717c2) {
          do {
            sVar9 = sVar4 + 1;
            uVar8 = (&DAT_00571788)[sVar4];
            local_20[sVar4] = 0;
            local_10[sVar4] = uVar8;
            sVar4 = sVar9;
          } while (sVar9 < DAT_005717c2);
        }
        uVar7 = CONCAT22(extraout_var_00,DAT_005717c2);
      }
      else {
        uVar8 = (undefined2)((uint)(sVar9 * 7) >> 0x10);
        uVar5 = (ushort)(byte)(&DAT_0054fe5a)[sVar9 * 0x1c];
        if (uVar5 < 2) {
          findUnusedGroup(sVar3);
          uVar5 = extraout_AX;
          uVar8 = extraout_var;
        }
        sVar9 = 0;
        if (0 < DAT_005717c2) {
          do {
            sVar4 = sVar9 + 1;
            uVar1 = (&DAT_00571788)[sVar9];
            local_20[sVar9] = uVar5;
            local_10[sVar9] = uVar1;
            sVar9 = sVar4;
          } while (sVar4 < DAT_005717c2);
        }
        uVar6 = CONCAT22(uVar8,(&DAT_0056ea90)[sVar3 * 0x278]);
        uVar7 = CONCAT22(uVar8,DAT_005717c2);
      }
      ccApplyGroups(sVar3,uVar7,local_10,local_20,uVar6);
      xcDisplay_xLegalFn();
      xcDisplay_xRefresh();
    }
  }
  return;
}

/* 004c1720 | msgMoveAllDropout | decompiled */
void msgMoveAllDropout(short param_1)

{
  if (param_1 == 0) {
    DAT_004ff794 = 1;
  }
  return;
}

/* 004c1740 | doMoveAll | decompiled */
void doMoveAll(void)

{
  bool bVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  short sVar6;
  uint uVar7;
  undefined2 unaff_retaddr;
  short local_4;
  
  sVar6 = 0;
  sVar2 = cTurn_GetCurrentPlayer();
  uVar7 = (uint)sVar2;
  DAT_004ff794 = 0;
  if (0 < (short)(&DAT_0056eaa8)[uVar7 * 0x278]) {
    sVar6 = (&DAT_0056ea90)[uVar7 * 0x278];
  }
  sVar5 = DAT_0054fe50;
  if (((sVar6 == 0) || (*(short *)(&DAT_0054fe56 + sVar6 * 7) < 0)) ||
     (*(short *)((int)&DAT_0054fe56 + sVar6 * 0x1c + 2) < 0)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  while (sVar5 != 0) {
    sVar5 = sVar5 + -1;
    iVar3 = sVar5 * 0x1c;
    if (((*(byte *)((int)&DAT_0054fe62 + iVar3 + 1) & 0x40) != 0) &&
       (((&DAT_0054fe5e)[sVar5 * 0xe] & 0x1e0) >> 5 == uVar7)) {
      *(ushort *)(&DAT_0054fe64 + iVar3) = *(ushort *)(&DAT_0054fe64 + iVar3) & 0xfbff;
    }
  }
  if ((sVar6 != 0) && (bVar1)) {
    sVar5 = 0;
    if (0 < (short)(&DAT_0056eaa8)[uVar7 * 0x278]) {
      do {
        iVar3 = (int)sVar5;
        sVar5 = sVar5 + 1;
        (&DAT_0054fe65)[*(short *)(&DAT_0056ea94 + (iVar3 + uVar7 * 0x278) * 2) * 0x1c] =
             (&DAT_0054fe65)[*(short *)(&DAT_0056ea94 + (iVar3 + uVar7 * 0x278) * 2) * 0x1c] | 4;
      } while (sVar5 < (short)(&DAT_0056eaa8)[uVar7 * 0x278]);
    }
    doMove(CONCAT22(unaff_retaddr,sVar2));
  }
  if (DAT_004ff794 != 0) {
    xFlushEvents();
    return;
  }
  timeUpdateMainscr(0);
  local_4 = DAT_0054fe50;
  while( true ) {
    do {
      if (local_4 == 0) {
        xcDisplay_xLegalFn();
        xcDisplay_xRefresh();
        xFlushEvents();
        return;
      }
      local_4 = local_4 + -1;
      iVar4 = (int)local_4;
      iVar3 = iVar4 * 0x1c;
    } while ((((((*(byte *)((int)&DAT_0054fe62 + iVar3 + 1) & 0x40) == 0) ||
               (((&DAT_0054fe5e)[iVar4 * 0xe] & 0x1e0) >> 5 != uVar7)) ||
              (*(short *)(&DAT_0054fe52 + iVar3) < 0)) ||
             ((*(short *)(&DAT_0054fe54 + iVar3) < 0 ||
              (((byte)((ushort)(&DAT_0054fe60)[iVar4 * 0xe] >> 8) & 0x7f) < 6)))) ||
            ((*(short *)(&DAT_0054fe56 + iVar4 * 7) < 0 ||
             ((*(short *)((int)&DAT_0054fe56 + iVar3 + 2) < 0 || (((&DAT_0054fe65)[iVar3] & 4) != 0)
              )))));
    ccSelectGroup(CONCAT22(unaff_retaddr,sVar2),CONCAT22(sVar2,local_4));
    sVar5 = (&DAT_0056ea90)[uVar7 * 0x278];
    while (sVar5 == sVar6) {
      if (DAT_004ff794 != 0) goto LAB_004c1a1a;
      xcSage_xOneLoop(0);
      sVar5 = (&DAT_0056ea90)[uVar7 * 0x278];
    }
    if (DAT_004ff794 != 0) break;
    sVar5 = 0;
    sVar6 = (&DAT_0056eaa8)[uVar7 * 0x278];
    if (0 < sVar6) {
      do {
        iVar3 = (int)sVar5;
        sVar5 = sVar5 + 1;
        (&DAT_0054fe65)[*(short *)(&DAT_0056ea94 + (iVar3 + uVar7 * 0x278) * 2) * 0x1c] =
             (&DAT_0054fe65)[*(short *)(&DAT_0056ea94 + (iVar3 + uVar7 * 0x278) * 2) * 0x1c] | 4;
      } while (sVar5 < sVar6);
    }
    doMove(CONCAT22(unaff_retaddr,sVar2));
    if (DAT_004ff794 != 0) {
      xFlushEvents();
      return;
    }
    timeUpdateMainscr(0);
    sVar6 = (&DAT_0056ea90)[uVar7 * 0x278];
  }
LAB_004c1a1a:
  xFlushEvents();
  return;
}

/* 004c1a40 | doVectorGroup | decompiled */
void doVectorGroup(void)

{
  short sVar1;
  short sVar2;
  int iVar3;
  
  sVar1 = cTurn_GetCurrentPlayer();
  sVar2 = (&DAT_0056ea90)[sVar1 * 0x278];
  if (sVar2 != 0) {
    iVar3 = sVar2 * 0x1c;
    sVar2 = getCityAt(CONCAT22((short)((uint)iVar3 >> 0x10),*(undefined2 *)(&DAT_0054fe52 + iVar3)),
                      CONCAT22(sVar2 >> 0xf,*(undefined2 *)(&DAT_0054fe54 + iVar3)));
    if ((-1 < sVar2) && (-1 < (char)(&DAT_00537f06)[sVar2 * 0xde])) {
      ccVectorGroup(sVar1);
    }
  }
  return;
}

/* 004c1ac0 | drawMainFrame | decompiled */
void drawMainFrame(undefined4 param_1,short param_2,undefined4 param_3)

{
  ushort uVar1;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 uVar2;
  undefined2 extraout_var_01;
  undefined2 extraout_var_02;
  undefined2 extraout_var_03;
  undefined2 extraout_var_04;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (DAT_004ff7a4 == 0) {
    updateScreenMessage(param_1,param_2,param_3,0x108,0x122);
    updateScreenChatMessage(param_1,param_2,param_3,0x1e,100);
    iVar4 = (int)param_2;
    iVar5 = (int)(short)param_3;
    xTrans(0x5a,0,0,0x210,0x54,param_1,iVar4,iVar5);
    xTrans(0x5b,0,0,0x24,0x164,param_1,iVar4,iVar5 + 0x54);
    xTrans(0x5c,0,0,0x24,0x164,param_1,iVar4 + 0x1ec,iVar5 + 0x54);
    xTrans(0x5d,0,0,0x210,0x28,param_1,iVar4,iVar5 + 0x1b8);
    uVar2 = extraout_var;
    if ((DAT_0053c393 & 8) != 0) {
      iVar3 = (int)DAT_00537ce8;
      uVar2 = (undefined2)((uint)(iVar3 * 7) >> 0x10);
      if ((((&DAT_0055ee82)[iVar3 * 0x38] != '\0') &&
          (uVar2 = (undefined2)((uint)(iVar3 * 0x3f) >> 0x10), (&DAT_00536c12)[iVar3 * 0xfc] == -1))
         && (DAT_0056075e == '\0')) {
        xBlit(0x88,DAT_004ffce8 * 0x11,0,0x11,0x11,param_1,iVar4 + 0x100,iVar5 + 0x1c1);
        uVar2 = extraout_var_00;
      }
    }
    drawTopBeacon(param_1,CONCAT22(uVar2,param_2 + 0xf9),CONCAT22(uVar2,(short)param_3 + 0x17));
    cTurn_DrawShields(*(short *)(&DAT_004ff7e8 + (uint)DAT_004ff7a4 * 2) + param_2,
                      *(short *)(&DAT_004ff7f0 + (uint)DAT_004ff7a4 * 2) + (short)param_3,param_1);
    drawCurrTurnInfo(0xffffffff,&DAT_004ff7b0,param_1,
                     *(short *)(&DAT_004ff7f8 + (uint)DAT_004ff7a4 * 2) + param_2,
                     *(short *)(&DAT_004ff800 + (uint)DAT_004ff7a4 * 2) + (short)param_3);
    param_3._0_2_ = (short)param_3 + 0x1d2;
  }
  else if (DAT_004ff7a4 == 1) {
    updateScreenMessage(param_1,param_2,param_3,0x120,0x15e);
    updateScreenChatMessage(param_1,param_2,param_3,0x1e,100);
    iVar4 = (int)param_2;
    iVar5 = (int)(short)param_3;
    xTrans(0x94,0,0,0x240,0x54,param_1,iVar4,iVar5);
    xTrans(0x96,0,0,0x24,0x1c4,param_1,iVar4,iVar5 + 0x54);
    xTrans(0x97,0,0,0x24,0x1c4,param_1,iVar4 + 0x21c,iVar5 + 0x54);
    xTrans(0x95,0,0,0x240,0x28,param_1,iVar4,iVar5 + 0x218);
    uVar2 = extraout_var_01;
    if ((DAT_0053c393 & 8) != 0) {
      iVar3 = (int)DAT_00537ce8;
      uVar2 = (undefined2)((uint)(iVar3 * 7) >> 0x10);
      if ((((&DAT_0055ee82)[iVar3 * 0x38] != '\0') &&
          (uVar2 = (undefined2)((uint)(iVar3 * 0x3f) >> 0x10), (&DAT_00536c12)[iVar3 * 0xfc] == -1))
         && (DAT_0056075e == '\0')) {
        xBlit(0x88,DAT_004ffce8 * 0x11,0,0x11,0x11,param_1,iVar4 + 0x119,iVar5 + 0x22f);
        uVar2 = extraout_var_02;
      }
    }
    drawTopBeacon(param_1,CONCAT22(uVar2,param_2 + 0x112),CONCAT22(uVar2,(short)param_3 + 0x17));
    cTurn_DrawShields(*(short *)(&DAT_004ff7e8 + (uint)DAT_004ff7a4 * 2) + param_2,
                      *(short *)(&DAT_004ff7f0 + (uint)DAT_004ff7a4 * 2) + (short)param_3,param_1);
    drawCurrTurnInfo(0xffffffff,&DAT_004ff7b0,param_1,
                     *(short *)(&DAT_004ff7f8 + (uint)DAT_004ff7a4 * 2) + param_2,
                     *(short *)(&DAT_004ff800 + (uint)DAT_004ff7a4 * 2) + (short)param_3);
    param_3._0_2_ = (short)param_3 + 0x232;
  }
  else {
    if (DAT_004ff7a4 != 2) goto LAB_004c1ff4;
    updateScreenMessage(param_1,param_2,param_3,0x198,0x1a4);
    updateScreenChatMessage(param_1,param_2,param_3,0x1e,100);
    iVar4 = (int)param_2;
    iVar5 = (int)(short)param_3;
    xTrans(0x98,0,0,0x330,0x54,param_1,iVar4,iVar5);
    xTrans(0x9a,0,0,0x24,0x284,param_1,iVar4,iVar5 + 0x54);
    xTrans(0x9b,0,0,0x24,0x284,param_1,iVar4 + 0x30c,iVar5 + 0x54);
    xTrans(0x99,0,0,0x330,0x28,param_1,iVar4,iVar5 + 0x2d8);
    uVar2 = extraout_var_03;
    if ((DAT_0053c393 & 8) != 0) {
      iVar3 = (int)DAT_00537ce8;
      uVar2 = (undefined2)((uint)(iVar3 * 7) >> 0x10);
      if ((((&DAT_0055ee82)[iVar3 * 0x38] != '\0') &&
          (uVar2 = (undefined2)((uint)(iVar3 * 0x3f) >> 0x10), (&DAT_00536c12)[iVar3 * 0xfc] == -1))
         && (DAT_0056075e == '\0')) {
        xBlit(0x88,DAT_004ffce8 * 0x11,0,0x11,0x11,param_1,iVar4 + 400,iVar5 + 0x2e1);
        uVar2 = extraout_var_04;
      }
    }
    drawTopBeacon(param_1,CONCAT22(uVar2,param_2 + 0x189),CONCAT22(uVar2,(short)param_3 + 0x17));
    cTurn_DrawShields(*(short *)(&DAT_004ff7e8 + (uint)DAT_004ff7a4 * 2) + param_2,
                      *(short *)(&DAT_004ff7f0 + (uint)DAT_004ff7a4 * 2) + (short)param_3,param_1);
    drawCurrTurnInfo(0xffffffff,&DAT_004ff7b0,param_1,
                     *(short *)(&DAT_004ff7f8 + (uint)DAT_004ff7a4 * 2) + param_2,
                     *(short *)(&DAT_004ff800 + (uint)DAT_004ff7a4 * 2) + (short)param_3);
    param_3._0_2_ = (short)param_3 + 0x2f2;
  }
  drawEndTurnShields(param_1,param_2 + 0x2d,(short)param_3);
LAB_004c1ff4:
  uVar1 = (ushort)(DAT_004ffce8 + 1 >> 0x1f);
  DAT_004ffce8 = (((ushort)(DAT_004ffce8 + 1) ^ uVar1) - uVar1 & 3 ^ uVar1) - uVar1;
  return;
}

/* 004c2020 | drawTopBeacon | decompiled */
void drawTopBeacon(undefined4 param_1,short param_2,short param_3)

{
  ushort uVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  undefined2 extraout_var;
  short sVar5;
  char local_20 [32];
  
  sVar2 = DAT_004ff810;
  if (-1 < DAT_00537ce8) {
    iVar4 = (int)DAT_00537ce8;
    if (((&DAT_00560e5d)[iVar4 * 6] == '\0') || ((&DAT_00536c12)[iVar4 * 0xfc] != -1)) {
      if ((&DAT_00536c12)[iVar4 * 0xfc] == -1) {
        xBlit(0x87,0,(int)(short)(DAT_00537ce8 * 0x1b),0x1b,0x1b,param_1,(int)param_2,(int)param_3);
      }
      else {
        sVar3 = (short)((DAT_004ff80c * 0x1b) / 100);
        if (0x1a < sVar3) {
          sVar3 = 0x1b;
        }
        if (sVar3 < 1) {
          sVar3 = 0;
        }
        sVar5 = DAT_004ff810 * 0x1b;
        if (sVar3 < 0x1b) {
          xBlit(0x87,0x6c,(int)sVar5,0x1b,0x1b - sVar3,param_1,(int)param_2,(int)param_3);
        }
        if (0 < sVar3) {
          iVar4 = (int)sVar3;
          xBlit(0x87,0,(sVar5 - iVar4) + 0x1b,0x1b,iVar4,param_1,(int)param_2,
                (param_3 - iVar4) + 0x1b);
        }
        DAT_004ff80c = getTurnPercentage();
        sprintf(local_20,&DAT_004ffd48,(int)DAT_004ff80c);
        xSetFont(1,CONCAT22(extraout_var,*(undefined2 *)(&DAT_004ffcd8 + sVar2 * 2)),0,0,0);
        xStringCBM(param_1,param_2 + 0xe,param_3 + 6,local_20);
      }
    }
    else {
      xBlit(0x87,DAT_004ffcd0 * 0x1b,(int)(short)(DAT_00537ce8 * 0x1b),0x1b,0x1b,param_1,
            (int)param_2,(int)param_3);
    }
    uVar1 = (ushort)(DAT_004ffcd0 + 1 >> 0x1f);
    DAT_004ffcd0 = (((ushort)(DAT_004ffcd0 + 1) ^ uVar1) - uVar1 & 3 ^ uVar1) - uVar1;
  }
  return;
}

/* 004c2220 | drawStratFrame | decompiled */
void drawStratFrame(int param_1,short param_2,short param_3,short param_4,short param_5,
                   short param_6,short param_7)

{
  if (DAT_004ff7a4 == 0) {
    if (param_4 < 0) {
      param_4 = 0;
      param_6 = 100;
      param_7 = 0x7d;
      param_5 = 0;
    }
    if (param_1 == 0) {
      xTransScr(0x6b,(int)param_4,(int)param_5,(int)param_6,(int)param_7,(int)param_2 + (int)param_4
                ,(int)param_3 + (int)param_5);
      return;
    }
    xTrans(0x6b,(int)param_4,(int)param_5,(int)param_6,(int)param_7,param_1,
           (int)param_2 + (int)param_4,(int)param_3 + (int)param_5);
    return;
  }
  if (DAT_004ff7a4 != 0) {
    if (2 < DAT_004ff7a4) {
      return;
    }
    if (param_4 < 0) {
      param_4 = 0;
      param_6 = 200;
      param_7 = 0xfa;
      param_5 = 0;
    }
    if (param_1 != 0) {
      xTrans(0x7e,param_4 + 4,param_5 + 0x14,(int)param_6,(int)param_7,param_1,
             (int)param_2 + (int)param_4,(int)param_3 + (int)param_5);
      return;
    }
    xTransScr(0x7e,param_4 + 4,param_5 + 0x14,(int)param_6,(int)param_7,(int)param_2 + (int)param_4,
              (int)param_3 + (int)param_5);
  }
  return;
}

/* 004c2370 | drawEndTurnShields | decompiled */
void drawEndTurnShields(undefined4 param_1,short param_2,short param_3)

{
  int iVar1;
  short sVar2;
  short sVar3;
  
  sVar3 = 0;
  sVar2 = xCommPlayerNumber();
  if (1 < sVar2) {
    sVar2 = 0;
    do {
      iVar1 = sVar2 * 0x1f8;
      if (((&DAT_00536b31)[iVar1] != '\0') && ((&DAT_00536c12)[sVar2 * 0xfc] == -1)) {
        if (*(char *)((int)&DAT_004ff7d0 + (uint)(byte)(&DAT_00536b33)[iVar1]) == '\0') {
          xTrans();
        }
        else {
          xTransDarken(7,(int)(short)((sVar2 % 3) * 0x35 + 0x21),
                       (int)(short)((sVar2 / 3) * 0x25 + 1),0xb,0xe,param_1,
                       (int)param_2 + sVar3 * 0xc,(int)param_3);
        }
        sVar3 = sVar3 + 1;
      }
      sVar2 = sVar2 + 1;
    } while (sVar2 < 8);
  }
  return;
}

/* 004c2440 | doQuit | decompiled */
void doQuit(void)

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
  pcVar6 = doActualQuit;
  uVar5 = 0;
  uVar1 = xcText_xGet(0x147,3);
  uVar2 = xcText_xGet(0x147,2);
  uVar3 = xcText_xGet(0x147,1);
  uVar4 = xcText_xGet(0x147,0);
  openYesno(uVar4,uVar3,uVar2,uVar1,uVar5,pcVar6,uVar7,uVar8);
  return;
}

/* 004c24a0 | doActualQuit | decompiled */
void doActualQuit(char param_1)

{
  if (param_1 != '\0') {
    xcComm_xClose();
    if (DAT_004ff7a0 != '\0') {
      openTalkingHead(0x12);
    }
    xcSage_xForceExit(0);
  }
  return;
}

/* 004c24e0 | doNewGame | decompiled */
void doNewGame(void)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  code *pcVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
  sVar1 = xCommMyNumber();
  if (sVar1 != 0) {
    uVar8 = 0x14;
    uVar2 = xcText_xGet(0x149,0);
    writeScreenMessage(uVar2,uVar8);
    return;
  }
  uVar9 = 0;
  uVar7 = 0;
  pcVar6 = doActualNewGame;
  uVar5 = 0;
  uVar2 = xcText_xGet(0x148,3);
  uVar8 = xcText_xGet(0x148,2);
  uVar3 = xcText_xGet(0x148,1);
  uVar4 = xcText_xGet(0x148,0);
  openYesno(uVar4,uVar3,uVar8,uVar2,uVar5,pcVar6,uVar7,uVar9);
  return;
}

/* 004c2570 | doActualNewGame | decompiled */
void doActualNewGame(char param_1)

{
  if (param_1 != '\0') {
    ccNewGame();
    return;
  }
  return;
}

/* 004c2580 | callbackDrawScreen | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void callbackDrawScreen(void)

{
  int iVar1;
  
  if (DAT_004ffcec != '\0') {
    iVar1 = xcDisplay_xGetCurrentView();
    if (iVar1 == 10) {
      if (((DAT_00560e4c == '\x01') && (DAT_005032f9 == '\0')) && ((DAT_0053c38c._2_1_ & 0x30) != 0)
         ) {
        _DAT_00569594 = 1;
      }
      cMapDisplay_Redraw();
      return;
    }
  }
  return;
}

/* 004c25d0 | drawNumberBox | decompiled */
void drawNumberBox(short param_1,short param_2,short param_3,char param_4,char param_5,char param_6)

{
  int iVar1;
  undefined2 uVar2;
  short sVar3;
  ushort uVar4;
  short sVar5;
  uint uVar6;
  int iVar7;
  short sVar8;
  short asStackY_10010 [32744];
  short local_14;
  short local_10 [6];
  int local_4;
  
  uVar2 = 0x88;
  sVar8 = 0;
  local_14 = 0;
  if (param_4 != '\0') {
    local_14 = 0x11;
    uVar2 = 0x99;
  }
  xTransScr(0x4e,0,uVar2,0x20,0x11,(int)param_1,(int)param_2);
  if (param_6 == '\0') {
    return;
  }
  if (99 < param_3) {
    return;
  }
  if (param_5 != '\0') {
    if (9 < param_3) {
      return;
    }
    if (param_5 == '\0') goto LAB_004c2670;
    if (param_3 < -9) {
      return;
    }
  }
  if (param_5 != '\0') {
    if (param_3 < 0) {
      local_10[0] = 0xb;
    }
    else {
      local_10[0] = 10;
    }
    sVar8 = 1;
  }
LAB_004c2670:
  uVar6 = (int)param_3 >> 0x1f;
  uVar6 = ((int)param_3 ^ uVar6) - uVar6;
  uVar4 = (short)uVar6 >> 0xf;
  if (9 < (short)uVar6) {
    iVar7 = (int)sVar8;
    sVar8 = sVar8 + 1;
    local_10[iVar7] = (short)((int)((uint)uVar4 << 0x10 | uVar6 & 0xffff) / 10);
  }
  sVar3 = 0;
  local_10[sVar8] = (short)((int)((uint)uVar4 << 0x10 | uVar6 & 0xffff) % 10);
  sVar5 = 0;
  if (sVar8 != -1) {
    do {
      iVar7 = (int)sVar5;
      sVar5 = sVar5 + 1;
      sVar3 = sVar3 + *(short *)(&DAT_004ffd08 + local_10[iVar7] * 2);
    } while (sVar5 < (short)(sVar8 + 1));
  }
  sVar3 = param_1 + (short)((-1 - sVar3) / 2) + 0x10;
  sVar5 = 0;
  if (sVar8 != -1) {
    local_4 = (int)(short)(param_2 + 3);
    do {
      iVar1 = (int)sVar5;
      sVar5 = sVar5 + 1;
      iVar7 = local_10[iVar1] * 2;
      xTransScr(0x4e,(int)*(short *)(&DAT_004ffcf0 + iVar7),local_14 + 0x88,
                (int)*(short *)(&DAT_004ffd08 + local_10[iVar1] * 2),0xb,(int)sVar3,local_4);
      sVar3 = sVar3 + *(short *)(&DAT_004ffd08 + iVar7);
    } while (sVar5 < (short)(sVar8 + 1));
  }
  return;
}

/* 004c2760 | initScreenMessage | decompiled */
void initScreenMessage(void)

{
  short sVar1;
  int iVar2;
  
  sVar1 = 0;
  do {
    iVar2 = (int)sVar1;
    sVar1 = sVar1 + 1;
    (&DAT_005885d8)[iVar2] = 0;
    (&DAT_005885e8)[iVar2 * 0x40] = 0;
  } while (sVar1 < 4);
  cMapDisplay_DirtyAll();
  return;
}

/* 004c2790 | writeScreenMessage | decompiled */
void writeScreenMessage(char *param_1,short param_2)

{
  char cVar1;
  short sVar2;
  DWORD DVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  
  sVar2 = 0;
  while ((&DAT_005885e8)[sVar2 * 0x40] != '\0') {
    sVar2 = sVar2 + 1;
    if (3 < sVar2) {
      return;
    }
  }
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
  pcVar7 = &DAT_005885e8 + sVar2 * 0x40;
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
  DVar3 = xcTimer_xGetTimer();
  (&DAT_005885d8)[sVar2] = DVar3 + param_2 * 100;
  cMapDisplay_DirtyAll();
  return;
}

/* 004c2810 | updateScreenMessage | decompiled */
void updateScreenMessage(undefined4 param_1,short param_2,short param_3,short param_4,short param_5)

{
  char *pcVar1;
  DWORD DVar2;
  int iVar3;
  short sVar4;
  
  sVar4 = 0;
  do {
    iVar3 = (int)sVar4;
    pcVar1 = &DAT_005885e8 + iVar3 * 0x40;
    if (*pcVar1 != '\0') {
      DVar2 = xcTimer_xGetTimer();
      if ((int)(&DAT_005885d8)[iVar3] < (int)DVar2) {
        xSetFont(3,0x90,10,10,0x20);
        xStringCBM(param_1,(int)param_4 + (int)param_2,(int)param_5 + iVar3 * 0x16 + (int)param_3,
                   pcVar1);
        (&DAT_005885d8)[iVar3] = 0;
        *pcVar1 = '\0';
        cMapDisplay_DirtyAll();
      }
      else {
        xSetFont(3,0x90,10,10,0x20);
        xStringCBM(param_1,(int)param_4 + (int)param_2,(int)param_5 + iVar3 * 0x16 + (int)param_3,
                   pcVar1);
      }
    }
    sVar4 = sVar4 + 1;
  } while (sVar4 < 4);
  return;
}

/* 004c28f0 | clickAwayScreenMessages | decompiled */
void clickAwayScreenMessages(void)

{
  bool bVar1;
  short sVar2;
  
  bVar1 = false;
  sVar2 = 0;
  do {
    if ((&DAT_005885e8)[sVar2 * 0x40] != '\0') {
      bVar1 = true;
      (&DAT_005885e8)[sVar2 * 0x40] = '\0';
      (&DAT_005885d8)[sVar2] = 0;
    }
    sVar2 = sVar2 + 1;
  } while (sVar2 < 4);
  if (bVar1) {
    cMapDisplay_DirtyAll();
  }
  return;
}

/* 004c2930 | notifyDrowning | decompiled */
void notifyDrowning(short param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if ((DAT_00560b20 != param_1) && (DAT_00537ce8 != param_1)) {
    cMessageArea_AddMessage(0x19,param_1,param_2,&DAT_004f90bc,param_3,param_4);
    return;
  }
  DAT_004ff7dc = 1;
  DAT_0058829c = (undefined2)param_3;
  DAT_00588298 = (undefined2)param_4;
  DAT_005885c8 = param_1;
  DAT_005886ec = (undefined2)param_2;
  return;
}

/* 004c29a0 | notifyOfItemPickup | decompiled */
void notifyOfItemPickup(void)

{
  DAT_004ff7e0 = 1;
  return;
}

/* 004c29b0 | initScreenChatMessage | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void initScreenChatMessage(void)

{
  int iVar1;
  short sVar2;
  
  sVar2 = 0;
  _DAT_005885c0 = 0;
  DAT_005885c4 = 0;
  do {
    iVar1 = (int)sVar2;
    sVar2 = sVar2 + 1;
    (&DAT_005885a0)[iVar1] = 0;
    (&DAT_005882a0)[iVar1 * 0x60] = 0;
  } while (sVar2 < 8);
  cMapDisplay_DirtyAll();
  return;
}

/* 004c29f0 | writeScreenChatMessage | decompiled */
void writeScreenChatMessage(short param_1,undefined4 param_2,short param_3)

{
  int iVar1;
  DWORD DVar2;
  int iVar3;
  
  iVar3 = (int)param_1;
  sprintf(&DAT_005882a0 + iVar3 * 0x60,s__s___s_004ffd50,&DAT_00536b34 + iVar3 * 0x7e,param_2);
  iVar1 = xcDisplay_xGetCurrentView();
  if (iVar1 == 10) {
    DVar2 = xcTimer_xGetTimer();
    (&DAT_005885a0)[iVar3] = DVar2 + param_3 * 100;
    cMapDisplay_DirtyAll();
    (&DAT_005885c0)[iVar3] = 0;
    return;
  }
  (&DAT_005885a0)[iVar3] = param_3 * 100;
  cMapDisplay_DirtyAll();
  (&DAT_005885c0)[iVar3] = 1;
  return;
}

/* 004c2aa0 | updateScreenChatMessage | decompiled */
void updateScreenChatMessage
               (undefined4 param_1,short param_2,short param_3,short param_4,short param_5)

{
  DWORD DVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined2 extraout_var;
  int iVar4;
  short local_50 [40];
  
  local_50[0] = 0;
  do {
    iVar4 = (int)local_50[0];
    pcVar2 = &DAT_005882a0 + iVar4 * 0x60;
    if (*pcVar2 != '\0') {
      DVar1 = xcTimer_xGetTimer();
      if ((&DAT_005885c0)[iVar4] == '\0') {
        if ((int)(&DAT_005885a0)[iVar4] < (int)DVar1) {
          xSetFont(3,CONCAT22((short)((uint)(iVar4 * 0x3f) >> 0x10),
                              *(undefined2 *)(&DAT_00536c1e + iVar4 * 0x1f8)),
                   CONCAT22(extraout_var,*(undefined2 *)(&DAT_00536c20 + iVar4 * 0x1f8)),
                   CONCAT22(extraout_var,*(undefined2 *)(&DAT_00536c20 + iVar4 * 0x1f8)),0x20);
          xStringLBM(param_1,(int)param_4 + (int)param_2,
                     (iVar4 * 4 + 4) * 5 + (int)param_5 + (int)param_3,pcVar2);
          (&DAT_005885a0)[iVar4] = 0;
          *pcVar2 = '\0';
          cMapDisplay_DirtyAll();
        }
        else {
          xSetFont(3,CONCAT22((short)((uint)(iVar4 * 0x3f) >> 0x10),
                              *(undefined2 *)(&DAT_00536c1e + iVar4 * 0x1f8)),
                   CONCAT22(extraout_var,*(undefined2 *)(&DAT_00536c20 + iVar4 * 0x1f8)),
                   CONCAT22(extraout_var,*(undefined2 *)(&DAT_00536c20 + iVar4 * 0x1f8)),0x20);
          xStringLBM(param_1,(int)param_4 + (int)param_2,
                     (iVar4 * 4 + 4) * 5 + (int)param_5 + (int)param_3,pcVar2);
        }
      }
      else {
        (&DAT_005885a0)[iVar4] = (&DAT_005885a0)[iVar4] + DVar1;
        xSetFont(3,CONCAT22((short)((uint)(iVar4 * 0x3f) >> 0x10),
                            *(undefined2 *)(&DAT_00536c1e + iVar4 * 0x1f8)),
                 CONCAT22(extraout_var,*(undefined2 *)(&DAT_00536c20 + iVar4 * 0x1f8)),
                 CONCAT22(extraout_var,*(undefined2 *)(&DAT_00536c20 + iVar4 * 0x1f8)),0x20);
        xStringLBM(param_1,(int)param_4 + (int)param_2,
                   (iVar4 * 4 + 4) * 5 + (int)param_5 + (int)param_3,pcVar2);
        (&DAT_005885c0)[iVar4] = 0;
      }
    }
    local_50[0] = local_50[0] + 1;
  } while (local_50[0] < 8);
  if (((DAT_00560e52 == 4) && (-1 < DAT_00561ee0)) && (DAT_00561ee0 < 8)) {
    iVar4 = 0xb - DAT_00561ede;
    if (iVar4 < 1) {
      iVar4 = 0;
    }
    iVar4 = (int)(short)iVar4;
    pcVar2 = (char *)xcText_xGet(0x2b,0);
    sprintf((char *)local_50,pcVar2,iVar4);
    iVar4 = DAT_00561ee0 * 0x1f8;
    uVar3 = CONCAT22(DAT_00561ee0 >> 0xf,*(undefined2 *)(&DAT_00536c20 + iVar4));
    xSetFont(3,CONCAT22((short)((uint)iVar4 >> 0x10),*(undefined2 *)(&DAT_00536c1e + iVar4)),uVar3,
             uVar3,0x20);
    xStringLBM(param_1,(int)param_4 + (int)param_2,(int)param_5 + (int)param_3,local_50);
  }
  return;
}

/* 004c2d00 | notifyOfAutoCentre | decompiled */
void notifyOfAutoCentre(int param_1)

{
  DWORD DVar1;
  int iVar2;
  undefined2 extraout_var;
  undefined2 uVar3;
  
  DVar1 = xcTimer_xGetTimer();
  uVar3 = extraout_var;
  if ((0 < param_1) &&
     (uVar3 = (undefined2)((uint)(DAT_00537ce8 * 0x3f) >> 0x10),
     (&DAT_00536c12)[DAT_00537ce8 * 0xfc] == -1)) {
    DAT_004ff798 = 1;
    DAT_004ff79c = DVar1 + param_1 * 100;
    return;
  }
  if ((&DAT_0056ea90)[DAT_00537ce8 * 0x278] != 0) {
    iVar2 = (int)(short)(&DAT_0056ea90)[DAT_00537ce8 * 0x278];
    requestCentre(CONCAT22((short)((uint)(iVar2 * 7) >> 0x10),DAT_00537ce8),
                  CONCAT22((short)((uint)(iVar2 * 0x1c) >> 0x10),
                           *(undefined2 *)(&DAT_0054fe52 + iVar2 * 0x1c)),
                  CONCAT22(uVar3,*(undefined2 *)(&DAT_0054fe54 + iVar2 * 0x1c)),0);
  }
  return;
}

/* 004c2da0 | drawMainButt | decompiled */
void drawMainButt(short param_1)

{
  short sVar1;
  short sVar2;
  short sVar3;
  
  if (param_1 != DAT_004ff788) {
    if (param_1 == -2) {
      sVar3 = 0;
      do {
        sVar1 = sVar3 % 3;
        sVar2 = sVar3 / 3;
        sVar3 = sVar3 + 1;
        xTransScr(0x3b,(int)(short)(sVar1 * 0x21 + 0x68),(int)(short)(sVar2 << 6),0x21,0x20,
                  (int)(short)(sVar1 * 0x24 + DAT_004ff78c),
                  (int)(short)(sVar2 * 0x23 + DAT_004ff790));
      } while (sVar3 < 6);
      return;
    }
    if (((param_1 != DAT_004ff788) && (-1 < DAT_004ff788)) && (DAT_004ff788 < 6)) {
      xTransScr(0x3b,(int)(short)((DAT_004ff788 % 3) * 0x21 + 0x68),
                (int)(short)(DAT_004ff788 / 3 << 6),0x21,0x20,
                (int)(short)((DAT_004ff788 % 3) * 0x24 + DAT_004ff78c),
                (int)(short)((DAT_004ff788 / 3) * 0x23 + DAT_004ff790));
    }
    DAT_004ff788 = param_1;
    if ((-1 < param_1) && (param_1 < 6)) {
      xTransScr(0x3b,(int)(short)((param_1 % 3) * 0x21 + 0x68),
                (int)(short)((param_1 / 3) * 0x40 + 0x20),0x21,0x20,
                (int)(short)((param_1 % 3) * 0x24 + DAT_004ff78c),
                (int)(short)((param_1 / 3) * 0x23 + DAT_004ff790));
    }
  }
  return;
}

/* 004c2f20 | checkForBreak | decompiled */
undefined4 checkForBreak(void)

{
  short sVar1;
  int iVar2;
  short *psVar3;
  short sVar4;
  
  sVar4 = 0;
  sVar1 = xCommMyNumber();
  if (sVar1 != 0) {
    return 0;
  }
  sVar1 = 0;
  do {
    iVar2 = sVar1 * 0x1f8;
    if ((((&DAT_00536b31)[iVar2] != '\0') && ((&DAT_00536b30)[iVar2] != '\0')) &&
       ((&DAT_00536c12)[sVar1 * 0xfc] == -1)) {
      sVar4 = sVar4 + 1;
    }
    sVar1 = sVar1 + 1;
  } while (sVar1 < 8);
  if (sVar4 < 1) {
    xcSage_xOneLoop(0);
    do {
      psVar3 = (short *)xGetNextEvent();
      if (psVar3 == (short *)0x0) {
        return 0;
      }
    } while (*psVar3 != 5);
    openBreak();
    return 1;
  }
  return 0;
}

/* 004c2fb0 | doSystemMessage | decompiled */
void doSystemMessage(short param_1,short param_2)

{
  char cVar1;
  byte bVar2;
  short sVar3;
  char *pcVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  char *pcVar10;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uVar11;
  char local_68 [80];
  LPCSTR local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004c30e3;
  *unaff_FS_OFFSET = &local_10;
  if (param_1 == -7) {
    if (DAT_00500cc4 != '\0') {
      Ordinal_486();
      local_8 = 2;
      Ordinal_486();
      local_8 = CONCAT31(local_8._1_3_,3);
      Ordinal_3656(0x10);
      xcComm_xClose();
      openMessage(local_14,0,0,0,0,0);
                    /* WARNING: Subroutine does not return */
      exit(0);
    }
    Ordinal_486();
    local_8 = 0;
    Ordinal_486();
    local_8 = CONCAT31(local_8._1_3_,1);
    Ordinal_3656(1);
    Ordinal_3656(0xf);
    xcComm_xClose();
    MessageBoxA((HWND)0x0,local_18,local_14,0x30);
                    /* WARNING: Subroutine does not return */
    exit(0);
  }
  if (param_1 == -5) {
    uVar11 = 0x32;
    uVar5 = xcText_xGet(0x14b,0);
    writeScreenMessage(uVar5,uVar11);
    initMovementManager();
  }
  else if (param_1 == -4) {
    uVar7 = (uint)param_2;
    iVar8 = uVar7 + 1;
    pcVar4 = (char *)xcText_xGet(0x14a,0);
    sprintf(local_68,pcVar4,iVar8);
    writeScreenMessage(local_68,0x32);
    if ((param_2 == 0) && (sVar3 = xCommMyNumber(), sVar3 == 0)) {
      uVar11 = 0x32;
      uVar5 = xcText_xGet(0x14b,0);
      writeScreenMessage(uVar5,uVar11);
      initMovementManager();
    }
    sVar3 = 0;
    do {
      iVar8 = (int)sVar3;
      iVar9 = iVar8 * 0x1f8;
      if ((byte)(&DAT_00536b33)[iVar9] == uVar7) {
        if ((((&DAT_00536b30)[iVar9] != '\0') && ((&DAT_00536c12)[iVar8 * 0xfc] == -1)) &&
           ((&DAT_00536b31)[iVar9] != '\0')) {
          (&DAT_00536c12)[sVar3 * 0xfc] = 2;
          break;
        }
        if ((((byte)(&DAT_00536b33)[iVar9] == uVar7) && ((&DAT_00536b30)[iVar9] != '\0')) &&
           (((&DAT_00536c12)[iVar8 * 0xfc] == -1 && ((&DAT_00536b31)[iVar9] == '\0')))) {
          (&DAT_00536c12)[sVar3 * 0xfc] = 2;
          (&DAT_00536b33)[sVar3 * 0x1f8] = 0xff;
          break;
        }
      }
      sVar3 = sVar3 + 1;
    } while (sVar3 < 8);
    sVar3 = 0;
    do {
      bVar2 = (&DAT_00536b33)[sVar3 * 0x1f8];
      if ((int)uVar7 < (int)(uint)bVar2) {
        (&DAT_00536b33)[sVar3 * 0x1f8] = bVar2 - 1;
      }
      sVar3 = sVar3 + 1;
      local_14._2_2_ = param_2;
    } while (sVar3 < 8);
    for (; local_14._2_2_ < 7; local_14._2_2_ = local_14._2_2_ + 1) {
      iVar8 = (int)local_14._2_2_;
      local_18 = (LPCSTR)(iVar8 * 0x29);
      uVar7 = 0xffffffff;
      pcVar4 = (char *)((int)&DAT_004fd171 + iVar8 * 0x29);
      do {
        pcVar10 = pcVar4;
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        pcVar10 = pcVar4 + 1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar10;
      } while (cVar1 != '\0');
      uVar7 = ~uVar7;
      pcVar4 = pcVar10 + -uVar7;
      pcVar10 = local_18 + 0x4fd148;
      for (uVar6 = uVar7 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar10 = *(undefined4 *)pcVar4;
        pcVar4 = pcVar4 + 4;
        pcVar10 = pcVar10 + 4;
      }
      for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *pcVar10 = *pcVar4;
        pcVar4 = pcVar4 + 1;
        pcVar10 = pcVar10 + 1;
      }
      (&DAT_004fb6b8)[iVar8] = (&DAT_004fb6b9)[iVar8];
    }
    sVar3 = xCommPlayerNumber();
    DAT_004fb6a4 = (uint)(1 < sVar3);
    if (sVar3 < 2) {
      DAT_00503de8 = 0;
    }
    cTurn_ReSortTurnOrder(0);
    msgEndTurnDropout(param_2);
    msgTurnSyncDropout(param_2);
    msgSyncdatDropout(param_2);
    msgSideProductionDropout(param_2);
    dropNewTurnReadyPlayer(param_2);
    removeArmyPositionSyncPeer(param_2);
    dropCapitalSetupReadyPlayer(param_2);
    msgVerifyDropout(param_2);
    msgVerscenDropout(param_2);
    msgSetupDropout(param_2);
    msgInSetupDropout(param_2);
    msgChooseCapsDropout(param_2);
    msgLoadDropout(param_2);
    msgLoadChooseDropout(param_2);
    msgMoveDropout(param_2);
    msgFightDropout(param_2);
    msgMoveAllDropout(param_2);
    msgSyncAIDropout(param_2);
  }
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004c3380 | openIteminf | decompiled */
void openIteminf(undefined2 param_1,int param_2,int param_3)

{
  undefined4 local_8;
  undefined4 local_4;
  
  DAT_005886f8 = param_1;
  local_4 = 0xffffffff;
  local_8 = 0xffffffff;
  if ((-1 < param_2) && (-1 < param_3)) {
    xGetDialogCentreCoords(0x49,param_2,param_3,&local_4,&local_8);
  }
  xcDisplay_xOpenDialog
            (0x49,iteminfEvent,iteminfLegal,iteminfCursor,iteminfPrePost,iteminfDraw,local_4,local_8
             ,0xffffffff,0);
  draw_iteminf(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 004c3420 | iteminfEvent | decompiled */
uint iteminfEvent(short *param_1)

{
  uint uVar1;
  
  uVar1 = (int)*param_1 - 5;
  switch(*param_1) {
  case 5:
    uVar1 = xcDisplay_xCloseDialog();
    return uVar1 & 0xffff0000;
  case 10:
    uVar1 = checkCountdown();
    return uVar1 & 0xffff0000;
  case 0xf:
    uVar1 = xcDisplay_xCloseDialog();
    return uVar1 & 0xffff0000;
  case 0x13:
  case 0x14:
    uVar1 = xcDisplay_xCloseDialog();
  }
  return uVar1 & 0xffff0000;
}

/* 004c34b0 | iteminfLegal | decompiled */
void iteminfLegal(void)

{
  xcDisplay_xRefresh();
  return;
}

/* 004c34c0 | iteminfCursor | decompiled */
void iteminfCursor(void)

{
  char cVar1;
  
  cVar1 = checkCountdownCursor();
  if (cVar1 == '\0') {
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

/* 004c3550 | iteminfPrePost | decompiled */
void iteminfPrePost(short param_1)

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

/* 004c3590 | iteminfDraw | decompiled */
void iteminfDraw(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 == 2) {
    xTransScr(0x53,(int)(short)((byte)(&DAT_0055cc24)[DAT_005886f8 * 0xd8] >> 2 & 7) << 5,
              (int)((short)(ushort)((byte)(&DAT_0055cc24)[DAT_005886f8 * 0xd8] >> 2) >> 3) << 5,0x20
              ,0x20,param_2,param_3);
  }
  return;
}

/* 004c3600 | draw_iteminf | decompiled */
void draw_iteminf(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_50 [80];
  
  xSetStrv(1,&DAT_0055cb74 + DAT_005886f8 * 0xd8);
  iVar1 = (int)DAT_005886f8;
  if ((short)(&DAT_0055cc3c)[iVar1 * 0x6c] < 1) {
    getPowerName(&DAT_0055cc2c + iVar1 * 0x6c,1,local_50);
    uVar2 = 6;
  }
  else {
    getPowerName(&DAT_0055cc2c + iVar1 * 0x6c,1,local_50);
    xSetStrv(3,local_50);
    getPowerName(&DAT_0055cc3c + DAT_005886f8 * 0x6c,1,local_50);
    uVar2 = 4;
  }
  xSetStrv(uVar2,local_50);
  xSetDocString(5,&DAT_0055cb94 + DAT_005886f8 * 0xd8);
  return;
}

/* 004c36d0 | openCampn | decompiled */
void openCampn(short param_1)

{
  char cVar1;
  char acStackY_4811a [180];
  char acStackY_48066 [294398];
  undefined4 uVar2;
  undefined4 uVar3;
  char local_24c [80];
  undefined1 local_1fc [44];
  short local_1d0;
  char acStack_11a [180];
  char acStack_66 [102];
  
  DAT_00588700 = 0xffff;
  DAT_005886fc = param_1;
  if (((param_1 == 5) &&
      (cVar1 = readCampaignData(local_1fc), param_1 = DAT_005886fc, cVar1 != '\0')) &&
     ((int)local_1d0 <= DAT_00561eda + 1)) {
    param_1 = 2;
  }
  DAT_005886fc = param_1;
  if ((param_1 == 5) || (param_1 == 2)) {
    cVar1 = readCampaignData(local_1fc);
    if ((cVar1 != '\0') && (acStack_11a[DAT_00561eda * 9] != '\0')) {
      stopMusic();
      sprintf(local_24c,s__s_SMK_004ffd58,acStack_11a + DAT_00561eda * 9);
      DAT_004ffcec = 0;
      playVideo(local_24c,0x12,0x95,0xffffffff,0xffffffff,0);
      DAT_004ffcec = 1;
    }
    if ((DAT_005886fc == 2) && (acStack_66[DAT_00561eda * 9] == '\0')) {
      openStartup();
      return;
    }
  }
  if (DAT_00500be8 == 800) {
    xSetViewData(0x8c,800,600);
    uVar3 = 0x3c;
    uVar2 = 0x50;
  }
  else {
    if (DAT_00500be8 != 0x400) goto LAB_004c3833;
    xSetViewData(0x8d,0x400,0x300);
    uVar3 = 0x90;
    uVar2 = 0xc0;
  }
  xSetViewModOffset(uVar2,uVar3);
LAB_004c3833:
  xcDisplay_xOpenScreen(4,campnEvent,campnLegal,campnCursor,campnPrePost,campnDraw,0xffffffff);
  draw_campn(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  nextCampaignStage();
  return;
}

/* 004c3890 | campnEvent | decompiled */
uint campnEvent(undefined2 *param_1)

{
  switch(*param_1) {
  case 5:
    if (*(int *)(param_1 + 2) == 0x13) {
      param_1 = (undefined2 *)xScreenCapture();
    }
  }
  return (uint)param_1 & 0xffff0000;
}

/* 004c38f0 | campnLegal | decompiled */
void campnLegal(void)

{
  xcDisplay_xRefresh();
  return;
}

/* 004c3900 | campnCursor | decompiled */
void campnCursor(undefined4 param_1,undefined4 param_2)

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

/* 004c3a10 | campnPrePost | decompiled */
void campnPrePost(short param_1)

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

/* 004c3a50 | campnDraw | decompiled */
void campnDraw(void)

{
  return;
}

/* 004c3a60 | draw_campn | decompiled */
void draw_campn(void)

{
  return;
}

/* 004c3a70 | nextCampaignStage | decompiled */
void nextCampaignStage(void)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined2 extraout_var;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined2 extraout_var_00;
  uint uVar6;
  uint uVar7;
  short sVar8;
  short sVar9;
  char *pcVar10;
  undefined4 *unaff_FS_OFFSET;
  char acStackY_48238 [180];
  char acStackY_48184 [90];
  char acStackY_4812a [294194];
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined1 local_2c0 [9];
  undefined1 local_2b7 [35];
  undefined2 local_294;
  char local_292 [90];
  char local_238 [180];
  char local_184 [90];
  char acStack_12a [90];
  undefined1 local_d0 [12];
  undefined1 local_c4 [20];
  char local_b0 [80];
  char local_60 [80];
  undefined4 uStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  uStack_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004c42dc;
  *unaff_FS_OFFSET = &uStack_10;
LAB_004c3a97:
  DAT_00588700 = DAT_00588700 + 1;
  switch(DAT_005886fc) {
  case 0:
    if (DAT_00588700 == 0) {
      playMusic(0,0xffffffff,0);
      cVar1 = readCampaignData(local_2c0);
      if (cVar1 == '\0') {
        uVar14 = 0;
        uVar13 = 0;
        uVar12 = 0;
        uVar11 = 0;
        uVar4 = xcText_xGet(0x80,1);
        uVar5 = xcText_xGet(0x80,0);
        openMessage(uVar5,uVar4,uVar11,uVar12,uVar13,uVar14);
        xcSage_xForceExit(0);
      }
      else {
        openCamptxt(local_2b7,s_CAMPN_TXT_004fa4ac,0x12,nextCampaignStage);
      }
      goto switchD_004c3aae_caseD_3;
    }
    if (DAT_00588700 == 1) {
      cVar1 = readCampaignData(local_2c0);
      if (cVar1 == '\0') {
        uVar14 = 0;
        uVar13 = 0;
        uVar12 = 0;
        uVar11 = 0;
        uVar4 = xcText_xGet(0x80,1);
        uVar5 = xcText_xGet(0x80,0);
        openMessage(uVar5,uVar4,uVar11,uVar12,uVar13,uVar14);
        xcSage_xForceExit(0);
        goto switchD_004c3aae_caseD_3;
      }
      uVar6 = 0xffffffff;
      DAT_00561ecc = 1;
      pcVar3 = (char *)&DAT_004fb698;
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
      pcVar10 = (char *)&DAT_00561ecd;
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
      DAT_00561eda = 0;
      DAT_00561edc = local_294;
      uVar6 = 0xffffffff;
      pcVar3 = local_292;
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
      pcVar10 = (char *)&DAT_004fb688;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar10 = *(undefined4 *)pcVar3;
        pcVar3 = pcVar3 + 4;
        pcVar10 = pcVar10 + 4;
      }
      sVar8 = 0;
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar10 = *pcVar3;
        pcVar3 = pcVar3 + 1;
        pcVar10 = pcVar10 + 1;
      }
      DAT_00564430 = 0;
      do {
        sVar9 = 0;
        (&DAT_00564c60)[sVar8 * 9] = 0;
        do {
          iVar2 = (int)sVar9;
          sVar9 = sVar9 + 1;
          (&DAT_00564ca8)[iVar2 + sVar8 * 6] = 0;
        } while (sVar9 < 6);
        sVar8 = sVar8 + 1;
      } while (sVar8 < 8);
      if (local_238[0] != '\0') {
        stopMusic();
        sprintf(local_60,s__s_SMK_004ffd58,local_238);
        playVideo(local_60,0x12,0xb5,0xffffffff,0xffffffff,0);
        playMusic(0,0xffffffff,0);
      }
      if (local_184[0] != '\0') {
        sprintf(local_60,s__s_txt_004fa4b8,local_184);
        iVar2 = DAT_00561eda + 1;
        pcVar3 = (char *)xcText_xGet(0x81,0);
        sprintf(local_b0,pcVar3,iVar2);
        openCamptxt(local_b0,local_60,0x12,nextCampaignStage);
        goto switchD_004c3aae_caseD_3;
      }
      goto LAB_004c3a97;
    }
    if (DAT_00588700 != 2) goto switchD_004c3aae_caseD_3;
    DAT_00560c22 = 0;
    load_sides();
    DAT_00560e52 = 0;
    load_campaign_options(0);
    DAT_00560e4e = 0;
    DAT_00560e50 = 0;
    initSetupFlags();
    break;
  case 1:
    if (DAT_00588700 == 0) {
      cVar1 = readCampaignData(local_2c0);
      if (cVar1 == '\0') {
LAB_004c44b5:
        uVar14 = 0;
        uVar13 = 0;
        uVar12 = 0;
        uVar11 = 0;
        uVar4 = xcText_xGet(0x80,1);
        uVar5 = xcText_xGet(0x80,0);
        openMessage(uVar5,uVar4,uVar11,uVar12,uVar13,uVar14);
        xcSage_xForceExit(0);
        goto switchD_004c3aae_caseD_3;
      }
      if (local_238[DAT_00561eda * 9] != '\0') {
        stopMusic();
        sprintf(local_60,s__s_SMK_004ffd58,local_238 + DAT_00561eda * 9);
        playVideo(local_60,0x12,0xb5,0xffffffff,0xffffffff,0);
        playMusic(0,0xffffffff,0);
      }
      if (local_184[DAT_00561eda * 9] != '\0') {
        sprintf(local_60,s__s_txt_004fa4b8,local_184 + DAT_00561eda * 9);
        iVar2 = DAT_00561eda + 1;
        pcVar3 = (char *)xcText_xGet(0x81,0);
        sprintf(local_b0,pcVar3,iVar2);
        openCamptxt(local_b0,local_60,0x12,nextCampaignStage);
        goto switchD_004c3aae_caseD_3;
      }
      goto LAB_004c3a97;
    }
    if (DAT_00588700 != 1) goto switchD_004c3aae_caseD_3;
LAB_004c44f7:
    DAT_00560c22 = 0;
    load_sides();
    DAT_00560e52 = 0;
    load_campaign_options(CONCAT22(extraout_var_00,DAT_00561eda));
    initSetupFlags();
    DAT_00560e4e = 0;
    DAT_00560e50 = 0;
    break;
  case 2:
    if (DAT_00588700 == 0) {
      cVar1 = readCampaignData(local_2c0);
      if (cVar1 == '\0') {
        uVar14 = 0;
        uVar13 = 0;
        uVar12 = 0;
        uVar11 = 0;
        uVar4 = xcText_xGet(0x80,1);
        uVar5 = xcText_xGet(0x80,0);
        openMessage(uVar5,uVar4,uVar11,uVar12,uVar13,uVar14);
        xcSage_xForceExit(0);
      }
      else {
        xcFile_ctor_void();
        local_8 = 0;
        iVar2 = xcFile_xOpen_char_Ptr_short_long(s_WORLD_DAT_004ffd6c,2,1);
        if (iVar2 != 0) {
          xcFile_xWrite(local_d0,9);
          xcFile_xClose();
        }
        if (acStack_12a[DAT_00561eda * 9] == '\0') {
          nextCampaignStage();
        }
        else {
          sprintf(local_60,s__s_txt_004fa4b8,acStack_12a + DAT_00561eda * 9);
          pcVar3 = (char *)xcText_xGet(0x82,0);
          sprintf(local_b0,pcVar3);
          openText(local_b0,local_60,0x12,nextCampaignStage);
        }
        local_8 = 0xffffffff;
        compiler_unwind_nextCampaignStage_xcFile_dtor_state0();
      }
    }
    else if (DAT_00588700 == 1) {
      openStartup();
    }
  default:
    goto switchD_004c3aae_caseD_3;
  case 5:
    switch(DAT_00588700) {
    case 0:
      cVar1 = readCampaignData(local_2c0);
      if (cVar1 == '\0') {
        uVar14 = 0;
        uVar13 = 0;
        uVar12 = 0;
        uVar11 = 0;
        uVar4 = xcText_xGet(0x80,1);
        uVar5 = xcText_xGet(0x80,0);
        openMessage(uVar5,uVar4,uVar11,uVar12,uVar13,uVar14);
        xcSage_xForceExit(0);
      }
      else {
        xcFile_ctor_void();
        local_8 = 1;
        iVar2 = xcFile_xOpen_char_Ptr_short_long(s_WORLD_DAT_004ffd6c,2,1);
        if (iVar2 != 0) {
          xcFile_xWrite(local_d0,9);
          xcFile_xClose();
        }
        playMusic(0,0xffffffff,0);
        if (acStack_12a[DAT_00561eda * 9] == '\0') {
          nextCampaignStage();
        }
        else {
          sprintf(local_60,s__s_txt_004fa4b8,acStack_12a + DAT_00561eda * 9);
          pcVar3 = (char *)xcText_xGet(0x82,0);
          sprintf(local_b0,pcVar3);
          openText(local_b0,local_60,0x12,nextCampaignStage);
        }
        local_8 = 0xffffffff;
        compiler_unwind_nextCampaignStage_xcFile_dtor_state1();
      }
      goto switchD_004c3aae_caseD_3;
    case 1:
      cVar1 = readRewardData(local_c4);
      if (cVar1 != '\0') {
        openArmyimp(local_c4);
        goto switchD_004c3aae_caseD_3;
      }
      goto LAB_004c3a97;
    case 2:
      cVar1 = readCampaignData(local_2c0);
      if (cVar1 != '\0') {
        calculate_hero_carryover();
        DAT_00561eda = DAT_00561eda + 1;
        uVar6 = 0xffffffff;
        pcVar3 = local_292 + DAT_00561eda * 9;
        goto code_r0x004c436d;
      }
      uVar14 = 0;
      uVar13 = 0;
      uVar12 = 0;
      uVar11 = 0;
      uVar4 = xcText_xGet(0x80,1);
      uVar5 = xcText_xGet(0x80,0);
      openMessage(uVar5,uVar4,uVar11,uVar12,uVar13,uVar14);
      xcSage_xForceExit(0);
      goto switchD_004c3aae_caseD_3;
    case 3:
      cVar1 = readCampaignData(local_2c0);
      if (cVar1 == '\0') {
        uVar14 = 0;
        uVar13 = 0;
        uVar12 = 0;
        uVar11 = 0;
        uVar4 = xcText_xGet(0x80,1);
        uVar5 = xcText_xGet(0x80,0);
        openMessage(uVar5,uVar4,uVar11,uVar12,uVar13,uVar14);
        xcSage_xForceExit(0);
        goto switchD_004c3aae_caseD_3;
      }
      if (local_238[DAT_00561eda * 9] != '\0') {
        stopMusic();
        sprintf(local_60,s__s_SMK_004ffd58,local_238 + DAT_00561eda * 9);
        playVideo(local_60,0x12,0xb5,0xffffffff,0xffffffff,0);
        playMusic(0,0xffffffff,0);
      }
      if (local_184[DAT_00561eda * 9] != '\0') {
        sprintf(local_60,s__s_txt_004fa4b8,local_184 + DAT_00561eda * 9);
        iVar2 = DAT_00561eda + 1;
        pcVar3 = (char *)xcText_xGet(0x81,0);
        sprintf(local_b0,pcVar3,iVar2);
        openCamptxt(local_b0,local_60,0x12,nextCampaignStage);
        goto switchD_004c3aae_caseD_3;
      }
      goto LAB_004c3a97;
    case 4:
      DAT_00560c22 = 0;
      load_sides();
      DAT_00560e52 = 0;
      load_campaign_options(CONCAT22(extraout_var,DAT_00561eda));
      DAT_00560e4e = 0;
      DAT_00560e50 = 0;
      initSetupFlags();
      break;
    default:
      goto switchD_004c3aae_caseD_3;
    }
    break;
  case 6:
    if (DAT_00588700 == 0) {
      playMusic(0,0xffffffff,0);
      sprintf(local_60,s_LOSS_d_TXT_004ffd60,(int)DAT_00561eda);
      pcVar3 = (char *)xcText_xGet(0x83,0);
      sprintf(local_b0,pcVar3);
      openText(local_b0,local_60,0x12,nextCampaignStage);
      goto switchD_004c3aae_caseD_3;
    }
    if (DAT_00588700 != 1) {
      if (DAT_00588700 == 2) goto LAB_004c44f7;
      goto switchD_004c3aae_caseD_3;
    }
    cVar1 = readCampaignData(local_2c0);
    if (cVar1 == '\0') goto LAB_004c44b5;
    iVar2 = (int)DAT_00561eda;
    uVar6 = 0xffffffff;
    pcVar3 = local_292 + iVar2 * 9;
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
    pcVar10 = (char *)&DAT_004fb688;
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
    if (local_238[iVar2 * 9] != '\0') {
      stopMusic();
      sprintf(local_60,s__s_SMK_004ffd58,local_238 + DAT_00561eda * 9);
      playVideo(local_60,0x12,0xb5,0xffffffff,0xffffffff,0);
      playMusic(0,0xffffffff,0);
    }
    if (local_184[DAT_00561eda * 9] != '\0') goto code_r0x004c3f4b;
    goto LAB_004c3a97;
  }
  ccSetupBegin();
  goto switchD_004c3aae_caseD_3;
code_r0x004c3f4b:
  sprintf(local_60,s__s_txt_004fa4b8,local_184 + DAT_00561eda * 9);
  iVar2 = DAT_00561eda + 1;
  pcVar3 = (char *)xcText_xGet(0x81,0);
  sprintf(local_b0,pcVar3,iVar2);
  openCamptxt(local_b0,local_60,0x12,nextCampaignStage);
  goto switchD_004c3aae_caseD_3;
  while( true ) {
    uVar6 = uVar6 - 1;
    pcVar10 = pcVar3 + 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar10;
    if (cVar1 == '\0') break;
code_r0x004c436d:
    pcVar10 = pcVar3;
    if (uVar6 == 0) break;
  }
  uVar6 = ~uVar6;
  pcVar3 = pcVar10 + -uVar6;
  pcVar10 = (char *)&DAT_004fb688;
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
  openCampint();
switchD_004c3aae_caseD_3:
  *unaff_FS_OFFSET = uStack_10;
  return;
}

/* 004c419f | compiler_unwind_nextCampaignStage_xcFile_dtor_state0 | decompiled */
void compiler_unwind_nextCampaignStage_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 004c41f9 | switchD_004c3d59::caseD_0 | decompiled */
void switchD_004c3d59::caseD_0(void)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  code *unaff_EBX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
  cVar2 = readCampaignData(unaff_EBP + -700);
  if (cVar2 == '\0') {
    uVar9 = 0;
    uVar8 = 0;
    uVar7 = 0;
    uVar6 = 0;
    uVar4 = xcText_xGet(0x80,1);
    uVar5 = xcText_xGet(0x80,0);
    openMessage(uVar5,uVar4,uVar6,uVar7,uVar8,uVar9);
    xcSage_xForceExit(0);
  }
  else {
    xcFile_ctor_void();
    *(undefined4 *)(unaff_EBP + -4) = 1;
    iVar3 = xcFile_xOpen_char_Ptr_short_long(s_WORLD_DAT_004ffd6c,2,1);
    if (iVar3 != 0) {
      xcFile_xWrite(unaff_EBP + -0xcc,9);
      xcFile_xClose();
    }
    playMusic(0,0xffffffff,0);
    pcVar1 = (char *)(unaff_EBP + -0x126 + DAT_00561eda * 9);
    if (*pcVar1 == '\0') {
      nextCampaignStage();
    }
    else {
      (*unaff_EBX)(unaff_EBP + -0x5c,s__s_txt_004fa4b8,pcVar1);
      uVar4 = xcText_xGet(0x82,0);
      (*unaff_EBX)(unaff_EBP + -0xac,uVar4);
      openText(unaff_EBP + -0xac,unaff_EBP + -0x5c,0x12,nextCampaignStage);
    }
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    compiler_unwind_nextCampaignStage_xcFile_dtor_state1();
  }
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}

/* 004c42e6 | compiler_unwind_nextCampaignStage_xcFile_dtor_state1 | decompiled */
void compiler_unwind_nextCampaignStage_xcFile_dtor_state1(void)

{
  xcFile_dtor();
  return;
}

/* 004c4580 | readCampaignData | decompiled */
bool readCampaignData(undefined4 param_1)

{
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004c4613;
  *unaff_FS_OFFSET = &local_10;
  xcFile_ctor_void();
  local_8 = 0;
  iVar1 = xcFile_xOpen_char_Ptr_short_long(s_CAMPAIGN_DAT_004ffd78,1,0x12);
  if (iVar1 == 0) {
    local_8 = 0xffffffff;
    compiler_unwind_readCampaignData_xcFile_dtor_state0();
  }
  else {
    xcFile_xRead(param_1,0x1fa);
    xcFile_xClose();
    local_8 = 0xffffffff;
    compiler_unwind_readCampaignData_xcFile_dtor_state0();
  }
  *unaff_FS_OFFSET = local_10;
  return iVar1 != 0;
}

/* 004c461d | compiler_unwind_readCampaignData_xcFile_dtor_state0 | decompiled */
void compiler_unwind_readCampaignData_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 004c4630 | readRewardData | decompiled */
bool readRewardData(undefined4 param_1)

{
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  char local_60 [80];
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004c46d9;
  *unaff_FS_OFFSET = &local_10;
  xcFile_ctor_void();
  local_8 = 0;
  sprintf(local_60,s_REWARD_d_DAT_004ffd88,(int)DAT_00561eda);
  iVar1 = xcFile_xOpen_char_Ptr_short_long(local_60,1,0x12);
  if (iVar1 == 0) {
    local_8 = 0xffffffff;
    compiler_unwind_readRewardData_xcFile_dtor_state0();
  }
  else {
    xcFile_xRead(param_1,0x12);
    xcFile_xClose();
    local_8 = 0xffffffff;
    compiler_unwind_readRewardData_xcFile_dtor_state0();
  }
  *unaff_FS_OFFSET = local_10;
  return iVar1 != 0;
}

/* 004c46e3 | compiler_unwind_readRewardData_xcFile_dtor_state0 | decompiled */
void compiler_unwind_readRewardData_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 004c46f0 | load_campaign_options | decompiled */
undefined4 load_campaign_options(short param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *unaff_FS_OFFSET;
  char local_60 [80];
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004c47e0;
  *unaff_FS_OFFSET = &local_10;
  xcFile_ctor_void();
  local_8 = 0;
  sprintf(local_60,s_OPT_d_DAT_004ffd98,(int)param_1);
  iVar1 = xcFile_xOpen_char_Ptr_short_long(local_60,1,0x12);
  if (iVar1 == 0) {
    local_8 = 0xffffffff;
    compiler_unwind_load_campaign_options_xcFile_dtor_state0();
    uVar2 = 0;
  }
  else {
    xcFile_xRead(&DAT_0053c38c,0x2a);
    switch((DAT_0053c38c._1_1_ & 0x60) >> 5) {
    case 0:
      DAT_00560e52 = 0;
      break;
    case 1:
      DAT_00560e52 = 5;
      break;
    case 2:
      DAT_00560e52 = 6;
      break;
    case 3:
      DAT_00560e52 = 4;
    }
    xcFile_xClose();
    local_8 = 0xffffffff;
    compiler_unwind_load_campaign_options_xcFile_dtor_state0();
    uVar2 = 1;
  }
  *unaff_FS_OFFSET = local_10;
  return uVar2;
}

/* 004c47ea | compiler_unwind_load_campaign_options_xcFile_dtor_state0 | decompiled */
void compiler_unwind_load_campaign_options_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 004c4810 | load_campaign_army_additions | decompiled */
undefined4 load_campaign_army_additions(void)

{
  char cVar1;
  short sVar2;
  char cVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  short sVar8;
  short local_8;
  short local_6;
  
  if ((char)DAT_004fb698 != '\0') {
    sVar8 = 0;
    do {
      if (((&DAT_00536b31)[sVar8 * 0x1f8] != '\0') &&
         (sVar2 = sVar8, (&DAT_00536c12)[sVar8 * 0xfc] == -1)) break;
      sVar8 = sVar8 + 1;
      sVar2 = local_8;
    } while (sVar8 < 8);
    local_8 = sVar2;
    local_6 = 0;
    do {
      iVar5 = (int)local_6;
      if ((&DAT_00564c60)[iVar5 * 9] != '\0') {
        sVar8 = 0;
        iVar7 = (int)local_8;
        if (0 < (short)(&DAT_0053c3b8)[iVar7]) {
          do {
            iVar6 = _stricmp(&DAT_0053c4a0 + ((int)sVar8 + iVar7 * 0x10) * 0xfc,
                             &DAT_00564c60 + iVar5 * 9);
            if (iVar6 == 0) {
              iVar7 = ((int)sVar8 + iVar7 * 0x10) * 0xfc;
              iVar6 = iVar5 * 0xc;
              cVar1 = (&DAT_00564cae)[iVar6];
              (&DAT_0053c4aa)[iVar7] =
                   (&DAT_0053c4aa)[iVar7] +
                   *(char *)(&DAT_00564caa + iVar5 * 6) * (char)DAT_004fdec8;
              (&DAT_0053c4ab)[iVar7] =
                   (&DAT_0053c4ab)[iVar7] + (&DAT_00564cac)[iVar6] * (char)DAT_004fdecc;
              cVar3 = (&DAT_00564cb0)[iVar6] * (char)DAT_004fded0;
              (&DAT_0053c4ac)[iVar7] = (&DAT_0053c4ac)[iVar7] + cVar1;
              (&DAT_0053c4af)[iVar7] = (&DAT_0053c4af)[iVar7] + cVar3;
              (&DAT_0053c4ad)[iVar7] = (&DAT_0053c4ad)[iVar7] - (&DAT_00564cb2)[iVar6];
              bVar4 = (&DAT_0053c4aa)[iVar7];
              if (8 < bVar4) {
                bVar4 = 9;
              }
              if (bVar4 < 2) {
                bVar4 = 1;
              }
              (&DAT_0053c4aa)[iVar7] = bVar4;
              bVar4 = (&DAT_0053c4ab)[iVar7];
              if (0x31 < bVar4) {
                bVar4 = 0x32;
              }
              if (bVar4 < 2) {
                bVar4 = 1;
              }
              (&DAT_0053c4ab)[iVar7] = bVar4;
              bVar4 = (&DAT_0053c4ac)[iVar7];
              if (3 < bVar4) {
                bVar4 = 4;
              }
              if (bVar4 < 2) {
                bVar4 = 1;
              }
              (&DAT_0053c4ac)[iVar7] = bVar4;
              bVar4 = (&DAT_0053c4af)[iVar7];
              if (6 < bVar4) {
                bVar4 = 7;
              }
              if (bVar4 < 2) {
                bVar4 = 1;
              }
              (&DAT_0053c4af)[iVar7] = bVar4;
              break;
            }
            sVar8 = sVar8 + 1;
          } while (sVar8 < (short)(&DAT_0053c3b8)[iVar7]);
        }
      }
      local_6 = local_6 + 1;
    } while (local_6 < 8);
  }
  return 1;
}

/* 004c49c0 | human_dead_in_campaign | decompiled */
uint human_dead_in_campaign(void)

{
  uint in_EAX;
  int iVar1;
  uint3 uVar2;
  short sVar3;
  
  if ((char)DAT_004fb698 == '\0') {
    return in_EAX & 0xffffff00;
  }
  sVar3 = 0;
  while( true ) {
    iVar1 = sVar3 * 0x1f8;
    uVar2 = (uint3)((uint)iVar1 >> 8);
    if (((&DAT_00536b31)[iVar1] != '\0') && ((&DAT_00536c12)[sVar3 * 0xfc] == -1)) break;
    sVar3 = sVar3 + 1;
    if (7 < sVar3) {
      return CONCAT31(uVar2,1);
    }
  }
  return (uint)uVar2 << 8;
}

/* 004c4a10 | moveArmy | decompiled */
undefined4 moveArmy(short param_1,short param_2)

{
  short sVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  int iVar6;
  short sVar7;
  short local_24;
  short local_22;
  short local_10 [8];
  
  sVar2 = cTurn_GetCurrentPlayer();
  if ((((param_1 < 0) || (param_2 < 0)) || (DAT_00503e00 <= param_1)) || (DAT_00503e02 <= param_2))
  {
    return 0;
  }
  if (DAT_004fb0f0 != 0) {
    DAT_00560b20 = DAT_004fb0ec;
    DAT_00537ce8 = DAT_004fb0ec;
  }
  do {
    local_24 = 0;
    iVar4 = (int)(short)(&DAT_0056ea90)[DAT_004fb0ec * 0x278];
    local_22 = (short)(char)(&DAT_0054fe67)[iVar4 * 0x1c];
    iVar5 = iVar4 * 0x1c;
    sVar3 = getCityAt(CONCAT22((short)((uint)iVar5 >> 0x10),*(undefined2 *)(&DAT_0054fe52 + iVar5)),
                      CONCAT22((short)((uint)(iVar4 * 7) >> 0x10),
                               *(undefined2 *)(&DAT_0054fe54 + iVar5)));
    if ((local_22 < 0) || (7 < local_22)) {
      local_22 = 0;
    }
    sVar7 = 0;
    do {
      iVar6 = (int)sVar7;
      iVar5 = (int)DAT_004fb0ec;
      local_10[iVar6] = 0;
      sVar1 = *(short *)(&DAT_0056ea94 + (iVar6 + iVar5 * 0x278) * 2);
      if (sVar1 != 0) {
        local_10[iVar6] = sVar1;
        iVar6 = sVar1 * 0x1c;
        *(short *)(&DAT_0054fe56 + sVar1 * 7) = param_1;
        *(short *)((int)&DAT_0054fe56 + iVar6 + 2) = param_2;
        if (-1 < sVar3) {
          (&DAT_0054fe66)[iVar6] = (char)sVar3;
        }
        doUpdateArmy(CONCAT22((short)((uint)(iVar5 * 0x4f) >> 0x10),sVar1));
      }
      sVar7 = sVar7 + 1;
    } while (sVar7 < 8);
    sprintf(&DAT_00564d90,s_play__d_army__d___s___>___d___d__004ffe90,(int)DAT_004fb0ec,iVar4,
            (&PTR_DAT_004ffde8)[local_22],(int)param_1,(int)param_2,(int)sVar2);
    setupPrintMatrix(10,&DAT_00564d90);
    ccMovePath(CONCAT22(extraout_var,DAT_004fb0ec),param_1,param_2);
    sVar3 = doMove(CONCAT22(extraout_var_00,DAT_004fb0ec));
    iVar6 = (int)sVar3;
    iVar4 = (int)(short)(&DAT_0056ea90)[DAT_004fb0ec * 0x278];
    iVar5 = iVar4 * 0x1c;
    sprintf(&DAT_00564d90,s_Move_message__ar__d_to___d___d__a_004ffe4c,iVar4,
            (int)*(short *)(&DAT_0054fe56 + iVar4 * 7),
            (int)*(short *)((int)&DAT_0054fe56 + iVar5 + 2),(int)*(short *)(&DAT_0054fe52 + iVar5),
            (int)*(short *)(&DAT_0054fe54 + iVar5),
            (uint)((&DAT_0056ea90)[DAT_004fb0ec * 0x278] == 0),
            (uint)(*(short *)(&DAT_0054fe56 + iVar4 * 7) < 0),
            (uint)(*(short *)((int)&DAT_0054fe56 + iVar5 + 2) < 0),iVar6);
    setupPrintMatrix(0xb,&DAT_00564d90);
    switch(iVar6) {
    case 1:
    case 3:
      iVar5 = (short)(&DAT_0056ea90)[DAT_004fb0ec * 0x278] * 0x1c;
      sprintf(&DAT_00564d90,s_Combat_City___d____d___d__Task___004ffe28,iVar6,
              (int)*(short *)(&DAT_0054fe52 + iVar5),(int)*(short *)(&DAT_0054fe54 + iVar5),
              (int)(char)(&DAT_0054fe67)[iVar5]);
      setupPrintMatrix(0xf,&DAT_00564d90);
LAB_004c4d29:
      checkAttackCity();
      break;
    case 2:
      local_24 = dealWithEnemyArmy(local_10);
      break;
    case 5:
      if (((&DAT_0056ea90)[DAT_004fb0ec * 0x278] != 0) &&
         (*(short *)(&DAT_0056eaa6 + DAT_004fb0ec * 0x4f0) != 0)) goto LAB_004c4d29;
    }
    if (local_24 == 0) {
      if ((&DAT_0056ea90)[DAT_004fb0ec * 0x278] != 0) {
        ccDeselect((int)DAT_004fb0ec);
      }
      doCleanCityCheck();
      return 1;
    }
  } while( true );
}

/* 004c4da0 | dealWithEnemyArmy | decompiled */
undefined4 dealWithEnemyArmy(int param_1)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  undefined2 extraout_var;
  undefined2 unaff_retaddr;
  short local_4;
  short sStack_2;
  
  getEnemyArmySquare(DAT_004fb0ec,&sStack_2,&local_4);
  sVar2 = testThisCombat(CONCAT22(unaff_retaddr,sStack_2),CONCAT22(sStack_2,local_4));
  sVar3 = doFight(CONCAT22(extraout_var,DAT_004fb0ec),CONCAT22(unaff_retaddr,sStack_2),
                  CONCAT22(sStack_2,local_4));
  sprintf(&DAT_00564d90,s_Stopped_at_enemy_square___d___d__004ffebc,(int)sStack_2,(int)local_4,
          (int)sVar2,(int)sVar3,(int)*(short *)(&DAT_0056eaa6 + DAT_004fb0ec * 0x4f0),
          (uint)(sVar3 == 1));
  setupPrintMatrix(0x11,&DAT_00564d90);
  if (sVar3 != 1) {
    return 0;
  }
  sVar2 = 0;
  do {
    psVar1 = (short *)(param_1 + sVar2 * 2);
    sVar3 = *psVar1;
    if ((sVar3 != 0) && (((&DAT_0054fe62)[sVar3 * 0xe] & 0x4000) == 0)) {
      *psVar1 = 0;
    }
    sVar2 = sVar2 + 1;
  } while (sVar2 < 8);
  setTestGroup(param_1);
  return 1;
}

/* 004c4eb0 | checkAttackCity | decompiled */
void checkAttackCity(void)

{
  int iVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  
  sVar2 = *(short *)(&DAT_0056ea92 + DAT_00537ce8 * 0x4f0);
  if (0 < (short)(&DAT_0056ea90)[(short)DAT_004fb0ec * 0x278]) {
    iVar4 = (int)(short)(&DAT_0056ea90)[(short)DAT_004fb0ec * 0x278];
    iVar1 = iVar4 * 0x1c;
    sVar5 = (short)(char)(&DAT_0054fe68)[iVar1];
    iVar3 = (int)sVar5;
    if (((uint)(byte)(&DAT_00537ed1)[iVar3 * 0xde] != (int)(short)DAT_004fb0ec) &&
       (((&DAT_0054fe67)[iVar1] == '\x04' || ((&DAT_0054fe67)[iVar1] == '\x03')))) {
      nowAttackCity(sVar5,CONCAT22((short)((uint)(iVar4 * 7) >> 0x10),
                                   *(undefined2 *)(&DAT_0054fe52 + iVar1)),
                    *(undefined2 *)(&DAT_0054fe54 + iVar4 * 0x1c));
      if ((byte)(&DAT_00537ed1)[iVar3 * 0xde] == DAT_004fb0ec) {
        if (sVar2 != 0) {
          checkQuests(3,sVar2,(&DAT_00537e2c)[iVar3 * 0x6f],
                      CONCAT22((short)DAT_004fb0ec >> 0xf,(&DAT_00537e2e)[iVar3 * 0x6f]),sVar5,1);
        }
        setGroupTask(0,0,0,0);
        deselectGroup();
      }
    }
  }
  return;
}

/* 004c4fc0 | nowAttackCity | decompiled */
void nowAttackCity(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  byte bVar2;
  ushort uVar3;
  ushort uVar4;
  bool bVar5;
  short sVar6;
  short sVar7;
  short extraout_AX;
  undefined2 extraout_var;
  int iVar8;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined2 uVar9;
  uint uVar10;
  undefined2 extraout_var_02;
  undefined2 extraout_var_03;
  undefined2 uVar11;
  int iVar12;
  short sVar13;
  short sVar14;
  short sVar15;
  undefined4 local_10;
  short local_c;
  ushort local_a;
  
  uVar10 = (uint)(short)param_1;
  sVar13 = 0;
  bVar5 = false;
  bVar2 = (&DAT_00537ed1)[uVar10 * 0xde];
  iVar1 = uVar10 * 0xde;
  uVar3 = *(ushort *)(&DAT_0056ea92 + DAT_004fb0ec * 0x4f0);
  uVar4 = *(ushort *)(&DAT_0054fe6c + (short)uVar3 * 0x1c);
  do {
    sVar14 = (&DAT_004ffe08)[sVar13] + (&DAT_00537e2c)[uVar10 * 0x6f];
    sVar15 = (&DAT_004ffe10)[sVar13] + (&DAT_00537e2e)[uVar10 * 0x6f];
    sVar6 = lordsDistance(sVar14,sVar15,param_2,param_3);
    if (sVar6 == 1) {
      bVar5 = true;
      break;
    }
    sVar13 = sVar13 + 1;
  } while (sVar13 < 4);
  if ((bVar5) && ((&DAT_00537ed0)[iVar1] != '\0')) {
    sVar6 = testThisCombat(sVar14,sVar15);
    checkTreacheryEnemy((&DAT_00537ed1)[iVar1]);
    sVar7 = doFight(CONCAT22(extraout_var,DAT_004fb0ec),sVar14,sVar15);
    if (sVar7 == 1) {
      local_c = findPillageAmount(param_1);
      iVar12 = (int)DAT_004fb0ec;
      if ((byte)(&DAT_00561efe)[iVar12 * 0x49a] == uVar10) {
        local_c = 0;
      }
      if ((&DAT_00536c12)[iVar12 * 0xfc] == 0) {
        local_c = 0;
      }
      local_10 = CONCAT22(1,uVar3);
      if (((DAT_0053c393 & 0x40) == 0) || ((&DAT_0055edc4)[iVar12 * 0x10] == '\0')) {
        local_10 = (uint)uVar3;
      }
      iVar12 = iVar12 * 0x10;
      if ((short)param_1 != *(short *)(&DAT_0055edca + iVar12)) {
        local_10 = local_10 & 0xffff;
      }
      if ((short)local_10 != *(short *)(&DAT_0055edc6 + iVar12)) {
        local_10 = local_10 & 0xffff;
      }
      if ((local_10._2_2_ != 0) && (*(short *)(&DAT_0055edc8 + iVar12) == 7)) {
        local_c = 0;
      }
      local_a = (ushort)(local_10._2_2_ != 0);
      if (*(short *)(&DAT_0055edc8 + iVar12) != 8) {
        local_a = 0;
      }
      iVar8 = *(short *)(&DAT_0055edc6 + iVar12) * 0x1c;
      if ((*(short *)(&DAT_0054fe52 + iVar8) != sVar14) ||
         (*(short *)(&DAT_0054fe54 + iVar8) != sVar15)) {
        local_a = 0;
      }
      if ((short)param_1 != *(short *)(&DAT_0055edca + iVar12)) {
        local_a = 0;
      }
      sprintf(&DAT_00564d90,s_Attack_City__d___s___k__d__Com___004fff1c,uVar10,&DAT_00537e30 + iVar1
              ,(int)sVar13,(int)sVar6,1,(int)local_c,(int)(short)local_a);
      setupPrintMatrix(0x10,&DAT_00564d90);
      sprintf(&DAT_00564d90,s_Hero__d_grp_hero__d_004fff08,
              (int)*(short *)(&DAT_0056ea92 + DAT_004fb0ec * 0x4f0),(int)(short)uVar3);
      setupPrintMatrix(0x11,&DAT_00564d90);
      uVar11 = extraout_var_02;
      uVar9 = extraout_var_00;
      if ((local_10._2_2_ == 0) &&
         (razeThisCity(param_1,(uint)CONCAT12(bVar2,(uVar4 & 0x3c00) >> 10)),
         uVar11 = extraout_var_03, uVar9 = extraout_var_01, extraout_AX != 0)) {
        local_a = 1;
      }
      if ((DAT_00560e52 == 4) && ((short)param_1 == DAT_00561ee2)) {
        local_a = 0;
      }
      if (local_a == 0) {
        if (0x13 < local_c) {
          bVar5 = true;
          if (((&DAT_00537ed0)[iVar1] == '\x02') && (local_c < 0x51)) {
            bVar5 = false;
          }
          if (((&DAT_00537ed0)[iVar1] == '\x03') && (local_c < 0xa1)) {
            bVar5 = false;
          }
          if (bVar5) {
            ccPillage(param_1,CONCAT22(uVar9,DAT_004fb0ec));
          }
        }
      }
      else {
        ccRaze(param_1,CONCAT22(uVar11,DAT_004fb0ec),CONCAT22(1,(ushort)bVar2));
        if ((short)local_10 != 0) {
          checkQuests(4,local_10,0,0,param_1,1);
          return;
        }
      }
    }
  }
  return;
}

/* 004c5370 | moveCurrentArmies | decompiled */
void moveCurrentArmies(short param_1)

{
  int iVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  undefined2 extraout_var;
  int iVar6;
  uint uVar7;
  ushort local_14;
  ushort uStack_12;
  undefined2 local_10 [8];
  
  sVar5 = 1;
  if (1 < DAT_0054fe50) {
    uVar7 = (uint)DAT_004fb0ec;
    do {
      if (((&DAT_0054fe5e)[sVar5 * 0xe] & 0x1e0) >> 5 == uVar7) {
        *(ushort *)(&DAT_0054fe6c + sVar5 * 0x1c) =
             *(ushort *)(&DAT_0054fe6c + sVar5 * 0x1c) & 0xfffd;
      }
      sVar5 = sVar5 + 1;
    } while (sVar5 < DAT_0054fe50);
  }
  sVar5 = 1;
  if (1 < DAT_0054fe50) {
    do {
      iVar6 = (int)sVar5;
      iVar1 = iVar6 * 0x1c;
      if (((((((uint)(((&DAT_0054fe5e)[iVar6 * 0xe] & 0x1e0) >> 5) != (int)DAT_004fb0ec) ||
             ((&DAT_0054fe67)[iVar1] == '\0')) || ((*(ushort *)(&DAT_0054fe6c + iVar1) & 2) != 0))
           || (((short)*(ushort *)(&DAT_0054fe52 + iVar1) < 0 ||
               ((short)*(ushort *)(&DAT_0054fe54 + iVar1) < 0)))) ||
          ((8 < ((byte)(&DAT_0054fe62)[iVar6 * 0xe] & 0x7f) &&
           (((byte)((ushort)(&DAT_0054fe60)[iVar6 * 0xe] >> 8) & 0x7f) < 5)))) ||
         ((*(ushort *)(&DAT_0054fe6c + iVar1) & 0x3c00) != 0)) goto LAB_004c572c;
      sVar2 = -1;
      switch((&DAT_0054fe67)[iVar1]) {
      case 3:
        sVar2 = checkEnemyCity(sVar5,3,&uStack_12,&local_14);
        break;
      case 4:
        sVar2 = checkEnemyCity(sVar5,4,&uStack_12,&local_14);
        break;
      case 5:
        sVar2 = checkFriendlyCity(sVar5,&uStack_12,&local_14);
        break;
      case 6:
        setTestArmy(sVar5);
        setGroupTask(0,0,0,0);
        deselectGroup();
        goto LAB_004c572c;
      case 7:
        if (((ushort)(byte)(&DAT_0054fe69)[iVar1] == *(ushort *)(&DAT_0054fe52 + iVar1)) &&
           ((ushort)(byte)(&DAT_0054fe6a)[iVar1] == *(ushort *)(&DAT_0054fe54 + iVar1))) {
          sVar2 = 2;
        }
        else {
          uStack_12 = (ushort)(byte)(&DAT_0054fe69)[iVar1];
          sVar2 = 0;
          local_14 = (ushort)(byte)(&DAT_0054fe6a)[iVar1];
        }
      }
      if ((*(short *)(&DAT_0054fe52 + iVar1) == -0x3415) &&
         (*(short *)(&DAT_0054fe54 + iVar1) == 0x4b)) {
        sprintf(&DAT_00564d90,s___1_Move_army__d_at___d___d__ord_004fffd4,iVar6,0xffffcbeb,0x4b,
                (int)(char)(&DAT_0054fe67)[iVar1],(int)(short)uStack_12,(int)(short)local_14,
                (int)(char)(&DAT_0054fe66)[iVar1],(int)sVar2);
        setupPrintMatrix(5,&DAT_00564d90);
        printWaitOrEvent(2000);
      }
      if (sVar2 == -1) goto LAB_004c572c;
      sVar3 = armyStartAndEnd(sVar5,CONCAT22(local_10[0],uStack_12),CONCAT22(uStack_12,local_14),
                              local_10);
      if ((sVar3 != 0) && (sVar2 == 0)) {
        sVar4 = lordsDistance(CONCAT22(uStack_12,*(undefined2 *)(&DAT_0054fe52 + iVar1)),
                              CONCAT22(extraout_var,*(undefined2 *)(&DAT_0054fe54 + iVar1)),
                              CONCAT22(local_10[0],uStack_12),CONCAT22(uStack_12,local_14));
        sprintf(&DAT_00564d90,s_Overstacked__d__and_delayed_Dist_004fffa4,(int)sVar3,(int)sVar4,
                (int)param_1);
        setupPrintMatrix(5,&DAT_00564d90);
        printWaitOrEvent(2000);
        if ((param_1 == 0) || (sVar4 < 5)) goto LAB_004c572c;
      }
      setTestGroup(local_10);
      switch(sVar2) {
      case 1:
      case 2:
        setGroupTask(0,0,0,0);
        deselectGroup();
        goto LAB_004c572c;
      case 3:
        changeGroupToFriendlyCity(sVar5,&uStack_12,&local_14);
        break;
      case 4:
        changeGroupToEnemyCity(sVar5,&uStack_12,&local_14);
        break;
      case 5:
        checkAttackCity();
        goto LAB_004c572c;
      }
      if (sVar5 == -0x535) {
        sprintf(&DAT_00564d90,s____Move_army__d_at___d___d__orde_004fff64,0xfffffacb,
                (int)sRam00546c86,(int)sRam00546c88,(int)cRam00546c9b,(int)(short)uStack_12,
                (int)(short)local_14,(int)cRam00546c9a);
        setupPrintMatrix(5,&DAT_00564d90);
        printWaitOrEvent(2000);
      }
      moveArmy(CONCAT22(local_10[0],uStack_12),CONCAT22(uStack_12,local_14),0);
LAB_004c572c:
      sVar5 = sVar5 + 1;
    } while (sVar5 < DAT_0054fe50);
  }
  return;
}

/* 004c5790 | changeGroupToFriendlyCity | decompiled */
void changeGroupToFriendlyCity(short param_1,undefined4 param_2,undefined4 param_3)

{
  setGroupTask(5,CONCAT22((short)((uint)(param_1 * 7) >> 0x10),
                          (short)(char)(&DAT_0054fe68)[param_1 * 0x1c]),0,0);
  checkFriendlyCity(param_1,param_2,param_3);
  return;
}

/* 004c57d0 | checkFriendlyCity | decompiled */
uint checkFriendlyCity(short param_1,short *param_2,short *param_3)

{
  short sVar1;
  int iVar2;
  short sVar3;
  
  iVar2 = (int)param_1;
  sVar1 = findCityAt(CONCAT22((short)((uint)(iVar2 * 7) >> 0x10),
                              *(undefined2 *)(&DAT_0054fe52 + iVar2 * 0x1c)),
                     CONCAT22(param_1 >> 0xf,*(undefined2 *)(&DAT_0054fe54 + iVar2 * 0x1c)),1);
  sVar3 = (short)(char)(&DAT_0054fe68)[iVar2 * 0x1c];
  iVar2 = (int)sVar3;
  *param_2 = (&DAT_00537e2c)[iVar2 * 0x6f] + 1;
  *param_3 = (&DAT_00537e2e)[iVar2 * 0x6f] + 1;
  if (DAT_00537e2a <= sVar3) {
    return 2;
  }
  if ((&DAT_00537ed0)[iVar2 * 0xde] == '\0') {
    return 2;
  }
  if ((sVar1 != -1) && (sVar3 == sVar1)) {
    return 1;
  }
  return ((byte)(&DAT_00537ed1)[iVar2 * 0xde] == DAT_004fb0ec) - 1 & 0xffff0004;
}

/* 004c58a0 | changeGroupToEnemyCity | decompiled */
void changeGroupToEnemyCity(short param_1,undefined4 param_2,undefined4 param_3)

{
  setGroupTask(4,CONCAT22((short)((uint)(param_1 * 7) >> 0x10),
                          (short)(char)(&DAT_0054fe68)[param_1 * 0x1c]),0,0);
  checkEnemyCity(param_1,4,param_2,param_3);
  return;
}

/* 004c58e0 | checkEnemyCity | decompiled */
uint checkEnemyCity(short param_1,short param_2,ushort *param_3,ushort *param_4)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  ushort uVar5;
  ushort uVar6;
  short sVar7;
  short sVar8;
  int iVar9;
  short sVar10;
  
  uVar5 = *(ushort *)(&DAT_0054fe52 + param_1 * 0x1c);
  iVar1 = param_1 * 0x1c;
  uVar6 = *(ushort *)(&DAT_0054fe54 + iVar1);
  sVar7 = findCityAt(uVar5,uVar6,1);
  sVar10 = (short)(char)(&DAT_0054fe68)[iVar1];
  bVar2 = (&DAT_0054fe69)[iVar1];
  bVar3 = (&DAT_0054fe6a)[iVar1];
  iVar9 = (int)sVar10;
  bVar4 = (&DAT_00537ed1)[iVar9 * 0xde];
  iVar1 = iVar9 * 0xde;
  if (param_2 == 3) {
    *param_3 = (ushort)bVar2;
    *param_4 = (ushort)bVar3;
  }
  else {
    *param_3 = (&DAT_00537e2c)[iVar9 * 0x6f];
    *param_4 = (&DAT_00537e2e)[iVar9 * 0x6f];
    modifyCityXY(uVar5,uVar6,param_3,param_4);
  }
  if ((&DAT_00537ed0)[iVar1] == '\0') {
    return 2;
  }
  if ((bVar4 != 8) &&
     ((&DAT_0055ee4c)[(short)DAT_004fb0ec * 0x38 + (int)(short)(ushort)bVar4] == '\0')) {
    return 2;
  }
  if ((byte)(&DAT_00537ed1)[iVar1] == DAT_004fb0ec) {
    return 2;
  }
  if (param_2 == 4) {
    sVar8 = nextToCity(sVar10,uVar5,uVar6);
    if (sVar8 != 0) {
      return 5;
    }
  }
  if (((param_2 == 3) && (bVar2 == uVar5)) && (bVar3 == uVar6)) {
    return 5;
  }
  if ((sVar7 != -1) && (sVar10 == sVar7)) {
    return 1;
  }
  sVar7 = testEnemyStatus((&DAT_00537ed1)[iVar1]);
  if (sVar7 == 0) {
    return 2;
  }
  return -(uint)((byte)(&DAT_00537ed1)[iVar1] == DAT_004fb0ec) & 0xffff0003;
}

/* 004c5ac0 | nextToCity | decompiled */
undefined4 nextToCity(short param_1,undefined2 param_2,undefined2 param_3)

{
  short sVar1;
  int iVar2;
  short sVar3;
  
  sVar3 = 0;
  do {
    iVar2 = (int)sVar3;
    sVar1 = lordsDistance((&DAT_004ffe18)[iVar2] + (&DAT_00537e2c)[param_1 * 0x6f],
                          CONCAT22((short)((uint)(iVar2 * 2) >> 0x10),
                                   (&DAT_004ffe20)[iVar2] + (&DAT_00537e2e)[param_1 * 0x6f]),param_2
                          ,param_3);
    if (sVar1 == 1) {
      return 1;
    }
    sVar3 = sVar3 + 1;
  } while (sVar3 < 4);
  return 0;
}

/* 004c5b40 | armyStartAndEnd | decompiled */
uint armyStartAndEnd(short param_1,short param_2,short param_3,short *param_4)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  short sVar5;
  ushort uVar6;
  uint uVar7;
  ushort uVar8;
  short sVar9;
  int iVar10;
  int iVar11;
  short sVar12;
  short sVar13;
  int iVar14;
  bool bVar15;
  bool bVar16;
  short local_a;
  short local_8;
  ushort local_6;
  
  uVar7 = 10000;
  local_6 = 10000;
  if (param_1 != 0) {
    iVar10 = (int)param_1;
    iVar11 = iVar10 * 0x1c;
    cVar1 = (&DAT_0054fe67)[iVar11];
    cVar2 = (&DAT_0054fe68)[iVar11];
    cVar3 = (&DAT_0054fe69)[iVar11];
    cVar4 = (&DAT_0054fe6a)[iVar11];
    sVar13 = *(short *)(&DAT_0054fe52 + iVar11);
    sVar5 = *(short *)(&DAT_0054fe54 + iVar11);
    sVar9 = 7;
    do {
      param_4[sVar9] = 0;
      bVar15 = sVar9 != 0;
      sVar9 = sVar9 + -1;
    } while (bVar15);
    sVar9 = 1;
    if ((param_2 == sVar13) && (sVar5 == param_3)) {
      param_3 = -1;
      param_2 = -1;
    }
    local_a = 0;
    local_8 = 0;
    sVar12 = DAT_0054fe50;
    while (uVar6 = (ushort)uVar7, sVar12 != 0) {
      sVar12 = sVar12 + -1;
      iVar14 = (int)sVar12;
      iVar11 = iVar14 * 0x1c;
      if ((((*(byte *)((int)&DAT_0054fe62 + iVar11 + 1) & 0x40) != 0) &&
          (((ushort)(&DAT_0054fe5e)[iVar14 * 0xe] & 0xffff01e0) >> 5 == (int)DAT_004fb0ec)) &&
         (param_1 != sVar12)) {
        if ((param_2 == *(short *)(&DAT_0054fe52 + iVar11)) &&
           (*(short *)(&DAT_0054fe54 + iVar11) == param_3)) {
          local_a = local_a + 1;
        }
        else if ((((sVar13 == *(short *)(&DAT_0054fe52 + iVar11)) &&
                  ((*(short *)(&DAT_0054fe54 + iVar11) == sVar5 &&
                   ((&DAT_0054fe67)[iVar11] == cVar1)))) && ((&DAT_0054fe68)[iVar11] == cVar2)) &&
                (((&DAT_0054fe69)[iVar11] == cVar3 && ((&DAT_0054fe6a)[iVar11] == cVar4)))) {
          if (sVar9 < 8) {
            iVar11 = (int)sVar9;
            sVar9 = sVar9 + 1;
            param_4[iVar11] = sVar12;
          }
          uVar8 = ((&DAT_0054fe60)[iVar14 * 0xe] & 0x7f00) >> 8;
          if (uVar8 <= uVar6) {
            uVar7 = (uint)uVar8;
          }
          if (((&DAT_0054fe62)[iVar14 * 0xe] & 0x7f) <= local_6) {
            local_6 = (&DAT_0054fe62)[iVar14 * 0xe] & 0x7f;
          }
          local_8 = local_8 + 1;
        }
      }
    }
    *param_4 = param_1;
    uVar8 = ((&DAT_0054fe60)[iVar10 * 0xe] & 0x7f00) >> 8;
    if (uVar8 <= uVar6) {
      uVar6 = uVar8;
    }
    if (((&DAT_0054fe62)[iVar10 * 0xe] & 0x7f) <= local_6) {
      local_6 = (&DAT_0054fe62)[iVar10 * 0xe] & 0x7f;
    }
    if ((local_6 < 9) || (bVar15 = false, 4 < uVar6)) {
      bVar15 = true;
    }
    sVar13 = 7;
    do {
      sVar5 = param_4[sVar13];
      sVar9 = sVar13 >> 0xf;
      if (sVar5 != 0) {
        sVar9 = (short)((uint)(sVar5 * 7) >> 0x10);
        *(ushort *)(&DAT_0054fe6c + sVar5 * 0x1c) = *(ushort *)(&DAT_0054fe6c + sVar5 * 0x1c) | 2;
      }
      uVar7 = CONCAT22(sVar9,sVar13);
      bVar16 = sVar13 != 0;
      sVar13 = sVar13 + -1;
    } while (bVar16);
    if ((bVar15) &&
       (uVar7 = DAT_004fb0ec * 0x3f,
       (int)*(short *)(&DAT_00536c08 + DAT_004fb0ec * 0x1f8) <
       (int)(short)(local_8 + 1) + (int)local_a)) {
      return CONCAT22((short)(uVar7 >> 0x10),local_8 + 1 + local_a);
    }
    uVar7 = uVar7 & 0xffff0000;
  }
  return uVar7;
}

/* 004c5e40 | openCampint | decompiled */
void openCampint(void)

{
  xcDisplay_xOpenDialog
            (0x32,campintEvent,campintLegal,campintCursor,campintPrePost,campintDraw,0xffffffff,
             0xffffffff,0xffffffff,0);
  draw_campint(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 004c5e90 | campintEvent | decompiled */
uint campintEvent(short *param_1)

{
  uint uVar1;
  int iVar2;
  undefined1 local_60 [32];
  undefined1 local_40 [64];
  
  uVar1 = (int)*param_1 - 3;
  switch(*param_1) {
  case 3:
    uVar1 = *(int *)(param_1 + 2) - 6;
    switch(uVar1) {
    case 0:
      xcDisplay_xCloseDialog();
      uVar1 = nextCampaignStage();
      return uVar1 & 0xffff0000;
    case 1:
      iVar2 = myQuitFn();
      uVar1 = 0;
      if (iVar2 != 0) {
        uVar1 = xcSage_xForceExit(0);
        return uVar1 & 0xffff0000;
      }
      break;
    case 2:
      xcDisplay_xCloseDialog();
      uVar1 = openStartup();
      return uVar1 & 0xffff0000;
    case 3:
      uVar1 = doSaveAs(1);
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

/* 004c5fd0 | campintLegal | decompiled */
void campintLegal(void)

{
  xSetButton(7,0);
  xSetButton(8,0);
  xSetButton(9,0);
  xSetButton(6,0);
  xcDisplay_xRefresh();
  return;
}

/* 004c6010 | campintCursor | decompiled */
void campintCursor(undefined4 param_1,undefined4 param_2)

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

/* 004c6120 | campintPrePost | decompiled */
void campintPrePost(short param_1)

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

/* 004c6160 | campintDraw | decompiled */
void campintDraw(int param_1,undefined4 param_2,undefined4 param_3)

{
  short sVar1;
  short sVar2;
  short local_2;
  
  sVar1 = 0;
  do {
    if (((&DAT_00536b31)[sVar1 * 0x1f8] != '\0') &&
       (sVar2 = sVar1, (&DAT_00536c12)[sVar1 * 0xfc] == -1)) break;
    sVar1 = sVar1 + 1;
    sVar2 = local_2;
  } while (sVar1 < 8);
  if ((2 < param_1) && (param_1 < 6)) {
    sVar1 = (short)param_1 + -3;
    if (sVar1 < DAT_00564430) {
      drawArmy(param_2,param_3,
               CONCAT22((short)((uint)(sVar1 * 5) >> 0x10),
                        *(undefined2 *)(&DAT_00564432 + sVar1 * 0xca)),0xffffffff,sVar2 + 0x22,0,
               0xffffffff,0,0,0,0,0,0);
      return;
    }
    drawArmy(param_2,param_3,0xfffffd66,0xffffffff,sVar2 + 0x22,0,0xffffffff,0,0,0,0,0,0);
  }
  return;
}

/* 004c6230 | draw_campint | decompiled */
void draw_campint(void)

{
  int iVar1;
  undefined4 uVar2;
  short sVar3;
  short sVar4;
  short local_2;
  
  sVar3 = 0;
  do {
    if (((&DAT_00536b31)[sVar3 * 0x1f8] != '\0') &&
       (sVar4 = sVar3, (&DAT_00536c12)[sVar3 * 0xfc] == -1)) break;
    sVar3 = sVar3 + 1;
    sVar4 = local_2;
  } while (sVar3 < 8);
  iVar1 = (int)DAT_00564430;
  sVar3 = 0;
  uVar2 = xcText_xGet(0x7f,DAT_00564430 != 1);
  xSetStrvf(2,uVar2,iVar1);
  if (0 < DAT_00564430) {
    do {
      iVar1 = (int)sVar3;
      sVar3 = sVar3 + 1;
      xSetStrv(iVar1 + 10,&DAT_0056443a + iVar1 * 0xca);
      xSetStrvf(iVar1 + 0xd,s__s___d__004f90dc,
                &DAT_005451d0 + ((int)(short)(&DAT_0056444c)[iVar1 * 0x65] + sVar4 * 4) * 0x564,
                (short)(&DAT_0056444e)[iVar1 * 0x65] + 1);
    } while (sVar3 < DAT_00564430);
  }
  return;
}

/* 004c6330 | calculate_hero_carryover | decompiled */
void calculate_hero_carryover(void)

{
  int iVar1;
  char cVar2;
  byte bVar3;
  ushort uVar4;
  ushort uVar5;
  undefined2 uVar6;
  undefined4 uVar7;
  ushort uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  short sVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  short sVar17;
  short sVar18;
  char *pcVar19;
  char *pcVar20;
  short asStack_1000e [32757];
  short local_12;
  short local_c [6];
  
  sVar12 = 0;
  do {
    if (((&DAT_00536b31)[sVar12 * 0x1f8] != '\0') &&
       (sVar17 = sVar12, (&DAT_00536c12)[sVar12 * 0xfc] == -1)) break;
    sVar12 = sVar12 + 1;
    sVar17 = local_c[0];
  } while (sVar12 < 8);
  DAT_00564430 = 0;
  sVar12 = 1;
  if (1 < DAT_0054fe50) {
    do {
      if ((((DAT_00564430 < 6) && (((&DAT_0054fe62)[sVar12 * 0xe] & 0x4000) != 0)) &&
          (((byte)(&DAT_0054fe5e)[sVar12 * 0xe] & 0x1f) == 0x10)) &&
         ((uint)(((&DAT_0054fe5e)[sVar12 * 0xe] & 0x1e0) >> 5) == (int)sVar17)) {
        iVar9 = (int)DAT_00564430;
        DAT_00564430 = DAT_00564430 + 1;
        local_c[iVar9] = sVar12;
      }
      sVar12 = sVar12 + 1;
    } while (sVar12 < DAT_0054fe50);
  }
  local_12 = 1;
  if (1 < DAT_00564430) {
    do {
      sVar12 = local_c[local_12 + -1];
      uVar8 = (&DAT_0054fe62)[local_c[local_12] * 0xe];
      sVar17 = local_12;
      while( true ) {
        iVar15 = (int)(short)(((&DAT_0054fe62)[sVar12 * 0xe] & 0x3f00) >> 8);
        iVar9 = (short)((uVar8 & 0x3f00) >> 8) * 0xb8;
        if ((((&DAT_00556bb2)[iVar9] & 0xf) <= ((&DAT_00556bb2)[iVar15 * 0xb8] & 0xf)) &&
           (((((&DAT_00556bb2)[iVar15 * 0xb8] ^ (&DAT_00556bb2)[iVar9]) & 0xf) != 0 ||
            (*(short *)(&DAT_00556bc4 + iVar9) <= *(short *)(&DAT_00556bc4 + iVar15 * 0xb8)))))
        break;
        sVar18 = sVar17 + -1;
        sVar12 = local_c[sVar17];
        local_c[sVar17] = local_c[sVar17 + -1];
        local_c[sVar17 + -1] = sVar12;
        if (sVar18 < 1) break;
        uVar8 = (&DAT_0054fe62)[local_c[sVar18] * 0xe];
        sVar12 = local_c[sVar18 + -1];
        sVar17 = sVar18;
      }
      local_12 = local_12 + 1;
    } while (local_12 < DAT_00564430);
  }
  if (2 < DAT_00564430) {
    DAT_00564430 = 3;
  }
  local_12 = 0;
  if (0 < DAT_00564430) {
    do {
      iVar16 = (int)local_12;
      iVar10 = (int)local_c[iVar16];
      uVar8 = ((&DAT_0054fe62)[iVar10 * 0xe] & 0x3f00) >> 8;
      *(short *)(&DAT_00564432 + iVar16 * 0xca) = local_c[iVar16];
      iVar9 = iVar16 * 0xca;
      *(undefined2 *)((int)&DAT_00564434 + iVar9) = 0xffff;
      *(undefined2 *)((int)&DAT_00564434 + iVar9 + 2) = 0xffff;
      *(undefined2 *)(&DAT_00564438 + iVar9) = 0xffff;
      (&DAT_005648ee)[iVar16] = 0;
      (&DAT_005648f4)[iVar16] = 0;
      uVar13 = 0xffffffff;
      (&DAT_005648fa)[iVar16] = 0;
      iVar15 = (short)uVar8 * 0xb8;
      pcVar19 = &DAT_00556bb4 + (short)uVar8 * 0xb8;
      do {
        pcVar20 = pcVar19;
        if (uVar13 == 0) break;
        uVar13 = uVar13 - 1;
        pcVar20 = pcVar19 + 1;
        cVar2 = *pcVar19;
        pcVar19 = pcVar20;
      } while (cVar2 != '\0');
      uVar13 = ~uVar13;
      pcVar19 = pcVar20 + -uVar13;
      pcVar20 = &DAT_0056443a + iVar9;
      for (uVar14 = uVar13 >> 2; uVar14 != 0; uVar14 = uVar14 - 1) {
        *(undefined4 *)pcVar20 = *(undefined4 *)pcVar19;
        pcVar19 = pcVar19 + 4;
        pcVar20 = pcVar20 + 4;
      }
      for (uVar13 = uVar13 & 3; uVar13 != 0; uVar13 = uVar13 - 1) {
        *pcVar20 = *pcVar19;
        pcVar19 = pcVar19 + 1;
        pcVar20 = pcVar20 + 1;
      }
      bVar3 = (&DAT_00556bb2)[iVar15];
      *(ushort *)(&DAT_0056444a + iVar9) = (ushort)((bVar3 & 0x20) >> 5);
      (&DAT_0056444c)[iVar16 * 0x65] = (ushort)(bVar3 >> 6);
      (&DAT_0056444e)[iVar16 * 0x65] = bVar3 & 0xf;
      *(undefined2 *)(&DAT_00564450 + iVar9) = *(undefined2 *)(&DAT_00556bc4 + iVar15);
      bVar3 = (&DAT_00556bb3)[iVar15];
      sVar12 = 0;
      (&DAT_00564452)[iVar9] = bVar3 & 1;
      (&DAT_00564453)[iVar9] = (bVar3 & 2) >> 1;
      do {
        iVar11 = (int)sVar12;
        sVar12 = sVar12 + 1;
        iVar1 = iVar11 * 0x10 + iVar15;
        iVar11 = iVar11 * 0x10 + iVar9;
        *(undefined4 *)(&DAT_00564454 + iVar11) = *(undefined4 *)(&DAT_00556bc6 + iVar1);
        *(undefined4 *)(&DAT_00564458 + iVar11) = *(undefined4 *)(&DAT_00556bca + iVar1);
        uVar7 = *(undefined4 *)(&DAT_00556bd2 + iVar1);
        *(undefined4 *)(&DAT_0056445c + iVar11) = *(undefined4 *)(&DAT_00556bce + iVar1);
        *(undefined4 *)(&DAT_00564460 + iVar11) = uVar7;
      } while (sVar12 < 10);
      uVar4 = (&DAT_0054fe5e)[iVar10 * 0xe];
      *(ushort *)(&DAT_005644f4 + iVar9) = (uVar4 & 0x1e00) >> 9;
      *(ushort *)(&DAT_005644f6 + iVar9) = (&DAT_0054fe62)[iVar10 * 0xe] & 0x7f;
      uVar5 = (&DAT_0054fe60)[iVar10 * 0xe];
      *(ushort *)(&DAT_005644f8 + iVar9) = uVar4 >> 0xd;
      uVar6 = *(undefined2 *)(&DAT_0054fe64 + iVar10 * 0x1c);
      *(ushort *)(&DAT_005644fa + iVar9) = (uVar5 & 0xe) >> 1;
      bVar3 = (byte)((ushort)uVar6 >> 8);
      (&DAT_005648ee)[iVar16] = bVar3 >> 3 & 1;
      (&DAT_005648f4)[iVar16] = bVar3 >> 4 & 1;
      sVar12 = 0;
      (&DAT_005648fa)[iVar16] = bVar3 >> 5 & 1;
      do {
        iVar9 = (int)sVar12;
        sVar12 = sVar12 + 1;
        (&DAT_00564900)[(iVar9 + iVar16 * 0x10) * 9] = 0;
      } while (sVar12 < 0x10);
      sVar17 = 0;
      sVar12 = 0;
      if (0 < DAT_0055cb72) {
        do {
          if (0xf < sVar17) break;
          iVar9 = (int)sVar12;
          if ((((&DAT_0055cc24)[iVar9 * 0xd8] & 3) == 1) && ((&DAT_0055cc22)[iVar9 * 0x6c] == uVar8)
             ) {
            uVar13 = 0xffffffff;
            pcVar19 = (char *)(&DAT_0055cc14 + iVar9 * 0x36);
            do {
              pcVar20 = pcVar19;
              if (uVar13 == 0) break;
              uVar13 = uVar13 - 1;
              pcVar20 = pcVar19 + 1;
              cVar2 = *pcVar19;
              pcVar19 = pcVar20;
            } while (cVar2 != '\0');
            uVar13 = ~uVar13;
            iVar9 = (int)sVar17;
            sVar17 = sVar17 + 1;
            pcVar19 = pcVar20 + -uVar13;
            pcVar20 = &DAT_00564900 + (iVar9 + iVar16 * 0x10) * 9;
            for (uVar14 = uVar13 >> 2; uVar14 != 0; uVar14 = uVar14 - 1) {
              *(undefined4 *)pcVar20 = *(undefined4 *)pcVar19;
              pcVar19 = pcVar19 + 4;
              pcVar20 = pcVar20 + 4;
            }
            for (uVar13 = uVar13 & 3; uVar13 != 0; uVar13 = uVar13 - 1) {
              *pcVar20 = *pcVar19;
              pcVar19 = pcVar19 + 1;
              pcVar20 = pcVar20 + 1;
            }
          }
          sVar12 = sVar12 + 1;
        } while (sVar12 < DAT_0055cb72);
      }
      local_12 = local_12 + 1;
    } while (local_12 < DAT_00564430);
  }
  return;
}

/* 004c67b0 | add_hero_carryover | decompiled */
void add_hero_carryover(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  short sVar7;
  short sVar8;
  int iVar9;
  char *pcVar10;
  char *pcVar11;
  short local_de;
  short local_d8;
  undefined2 local_d6;
  undefined2 local_d4;
  undefined2 local_d2;
  char local_d0 [16];
  undefined2 local_c0;
  undefined2 local_be;
  undefined2 local_bc;
  undefined2 local_ba;
  undefined2 local_b8;
  undefined2 local_b6;
  undefined2 local_b4;
  undefined1 local_b2;
  undefined1 local_b1;
  undefined4 local_b0 [40];
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  undefined2 local_4;
  
  sVar7 = 0;
  if ((char)DAT_004fb698 != '\0') {
    do {
      if (((&DAT_00536b31)[sVar7 * 0x1f8] != '\0') &&
         (sVar8 = sVar7, (&DAT_00536c12)[sVar7 * 0xfc] == -1)) break;
      sVar7 = sVar7 + 1;
      sVar8 = local_d8;
    } while (sVar7 < 8);
    local_de = 0;
    if (0 < DAT_00564430) {
      do {
        iVar9 = (int)local_de;
        local_d6 = (&DAT_00536c22)[sVar8 * 0xfc];
        iVar2 = iVar9 * 0xca;
        local_d4 = 0xffff;
        local_d2 = 0xffff;
        local_c0 = *(undefined2 *)(&DAT_0056444a + iVar2);
        uVar5 = 0xffffffff;
        local_be = (&DAT_0056444c)[iVar9 * 0x65];
        local_bc = 0;
        local_ba = 0;
        local_b8 = 0;
        pcVar10 = &DAT_0056443a + iVar2;
        do {
          pcVar11 = pcVar10;
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          pcVar11 = pcVar10 + 1;
          cVar1 = *pcVar10;
          pcVar10 = pcVar11;
        } while (cVar1 != '\0');
        uVar5 = ~uVar5;
        pcVar10 = pcVar11 + -uVar5;
        pcVar11 = local_d0;
        for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(undefined4 *)pcVar11 = *(undefined4 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar11 = pcVar11 + 4;
        }
        for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *pcVar11 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar11 = pcVar11 + 1;
        }
        local_b6 = (&DAT_0056444e)[iVar9 * 0x65];
        local_b4 = *(undefined2 *)(&DAT_00564450 + iVar2);
        sVar7 = 0;
        local_b2 = (&DAT_00564452)[iVar2];
        local_b1 = (&DAT_00564453)[iVar2];
        do {
          iVar4 = (int)sVar7;
          sVar7 = sVar7 + 1;
          iVar3 = iVar4 * 0x10 + iVar2;
          local_b0[iVar4 * 4] = *(undefined4 *)(&DAT_00564432 + iVar3 + 0x22);
          local_b0[iVar4 * 4 + 1] = *(undefined4 *)(&DAT_00564432 + iVar3 + 0x26);
          local_b0[iVar4 * 4 + 2] = *(undefined4 *)(&DAT_00564432 + iVar3 + 0x2a);
          local_b0[iVar4 * 4 + 3] = *(undefined4 *)(&DAT_00564432 + iVar3 + 0x2e);
        } while (sVar7 < 10);
        local_10 = *(undefined2 *)(&DAT_005644f4 + iVar2);
        local_e = *(undefined2 *)(&DAT_005644f6 + iVar2);
        local_c = *(undefined2 *)(&DAT_005644f8 + iVar2);
        local_a = *(undefined2 *)(&DAT_005644fa + iVar2);
        local_d8 = sVar8;
        local_4 = xDice(1,30000,0);
        local_8 = (&DAT_005648ee)[iVar9];
        local_7 = (&DAT_005648f4)[iVar9];
        local_6 = (&DAT_005648fa)[iVar9];
        msgAddHero(&local_d8);
        local_de = local_de + 1;
      } while (local_de < DAT_00564430);
    }
  }
  return;
}

/* 004c69b0 | add_item_carryover | decompiled */
undefined1 add_item_carryover(short param_1)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  short sVar8;
  short sVar9;
  ushort uVar10;
  undefined1 local_7;
  short local_6;
  short local_4;
  short local_2;
  
  local_2 = -1;
  local_4 = -1;
  local_7 = 0;
  if ((char)DAT_004fb698 == '\0') {
    return 0;
  }
  sVar8 = 0;
  do {
    if (((&DAT_00536b31)[sVar8 * 0x1f8] != '\0') &&
       (sVar9 = sVar8, (&DAT_00536c12)[sVar8 * 0xfc] == -1)) break;
    sVar8 = sVar8 + 1;
    sVar9 = local_6;
  } while (sVar8 < 8);
  local_6 = sVar9;
  sVar8 = 0;
  if (0 < DAT_00564430) {
    do {
      sVar9 = 0;
      do {
        iVar4 = _stricmp(&DAT_00564900 + ((int)sVar9 + sVar8 * 0x10) * 9,
                         (char *)(&DAT_0055cc14 + param_1 * 0x36));
        sVar2 = sVar9;
        sVar3 = sVar8;
        if (iVar4 == 0) break;
        sVar9 = sVar9 + 1;
        sVar2 = local_4;
        sVar3 = local_2;
      } while (sVar9 < 0x10);
      local_2 = sVar3;
      local_4 = sVar2;
      sVar8 = sVar8 + 1;
    } while (sVar8 < DAT_00564430);
  }
  if ((-1 < local_2) && (-1 < local_4)) {
    iVar5 = (int)local_2;
    sVar8 = 1;
    iVar4 = iVar5 * 0xca;
    if (1 < DAT_0054fe50) {
      do {
        if (((((&DAT_0054fe62)[sVar8 * 0xe] & 0x4000) != 0) &&
            (((byte)(&DAT_0054fe5e)[sVar8 * 0xe] & 0x1f) == 0x10)) &&
           ((uint)(((&DAT_0054fe5e)[sVar8 * 0xe] & 0x1e0) >> 5) == (int)local_6)) {
          uVar10 = ((&DAT_0054fe62)[sVar8 * 0xe] & 0x3f00) >> 8;
          iVar7 = (short)uVar10 * 0xb8;
          iVar6 = _stricmp(&DAT_00556bb4 + (short)uVar10 * 0xb8,&DAT_0056443a + iVar4);
          if (((iVar6 == 0) &&
              (bVar1 = (&DAT_00556bb2)[iVar7],
              *(byte *)(&DAT_0056444e + iVar5 * 0x65) == (bVar1 & 0xf))) &&
             ((*(byte *)(&DAT_0056444c + iVar5 * 0x65) == bVar1 >> 6 &&
              (((bVar1 & 0x20) >> 5 == (&DAT_0056444a)[iVar4] &&
               (*(short *)(&DAT_00556bc4 + iVar7) == *(short *)(&DAT_00564450 + iVar4))))))) {
            iVar7 = (int)param_1;
            local_7 = 1;
            (&DAT_0055cc24)[iVar7 * 0xd8] = (&DAT_0055cc24)[iVar7 * 0xd8] & 0xfd | 1;
            (&DAT_0055cc22)[iVar7 * 0x6c] = uVar10;
          }
        }
        sVar8 = sVar8 + 1;
      } while (sVar8 < DAT_0054fe50);
    }
    return local_7;
  }
  return 0;
}

/* 004c6bc0 | openGtsetup | decompiled */
void openGtsetup(undefined2 param_1,int param_2)

{
  int iVar1;
  short sVar2;
  
  sVar2 = 0;
  DAT_00588708 = param_1;
  do {
    iVar1 = (int)sVar2;
    sVar2 = sVar2 + 1;
    (&DAT_00588710)[iVar1] = *(undefined2 *)(param_2 + iVar1 * 2);
  } while (sVar2 < 4);
  xcDisplay_xOpenDialog
            (0x80,gtsetupEvent,gtsetupLegal,gtsetupCursor,gtsetupPrePost,gtsetupDraw,0xffffffff,
             0xffffffff,0xffffffff,0);
  draw_gtsetup(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 004c6c40 | gtsetupEvent | decompiled */
uint gtsetupEvent(short *param_1)

{
  bool bVar1;
  ushort uVar2;
  uint uVar3;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined2 extraout_var_02;
  uint uVar4;
  short sVar5;
  int iVar6;
  short sVar7;
  undefined1 local_60 [32];
  undefined1 local_40 [64];
  
  uVar3 = (int)*param_1 - 3;
  switch(*param_1) {
  case 3:
    iVar6 = *(int *)(param_1 + 2);
    uVar3 = iVar6 - 2;
    switch(iVar6) {
    case 2:
      xcDisplay_xCloseDialog();
      ccRandomGameTypeSides(0,CONCAT22(extraout_var,DAT_00588710));
      ccRandomGameTypeSides(1,CONCAT22(extraout_var_00,DAT_00588712));
      ccRandomGameTypeSides(2,CONCAT22(extraout_var_01,DAT_00588714));
      uVar3 = ccRandomGameTypeSides(3,CONCAT22(extraout_var_02,DAT_00588716));
      return uVar3 & 0xffff0000;
    case 3:
      uVar3 = xcDisplay_xCloseDialog();
      return uVar3 & 0xffff0000;
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x10:
      sVar7 = (short)iVar6 + -0xd;
      iVar6 = (int)sVar7;
      uVar3 = (uint)(ushort)(&DAT_00588710)[iVar6];
      do {
        uVar4 = (int)(short)uVar3 + 1;
        uVar3 = (int)uVar4 >> 0x1f;
        uVar3 = ((uVar4 ^ uVar3) - uVar3 & 7 ^ uVar3) - uVar3;
        uVar2 = (ushort)uVar3;
        if (uVar2 == (&DAT_00588710)[iVar6]) break;
        sVar5 = 0;
        bVar1 = true;
        do {
          if ((sVar5 != sVar7) && ((&DAT_00588710)[sVar5] == uVar2)) {
            bVar1 = false;
            break;
          }
          sVar5 = sVar5 + 1;
        } while (sVar5 < 4);
      } while (!bVar1);
      (&DAT_00588710)[iVar6] = uVar2;
      xMarkIcon(iVar6 + 9);
      draw_gtsetup(0);
      xcDisplay_xLegalFn();
      uVar3 = xcDisplay_xRefresh();
      return uVar3 & 0xffff0000;
    }
    break;
  case 5:
    if (*(int *)(param_1 + 2) == 0x13) {
      uVar3 = xScreenCapture();
      return uVar3 & 0xffff0000;
    }
    break;
  case 0xe:
    xcDisplay_xGetViewObj(*(undefined4 *)(param_1 + 2));
    xcButton_xGetHelp(local_60,local_40);
    uVar3 = openHelp(local_60,local_40,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8));
  }
  return uVar3 & 0xffff0000;
}

/* 004c6e30 | gtsetupLegal | decompiled */
void gtsetupLegal(void)

{
  int iVar1;
  short sVar2;
  undefined4 uVar3;
  
  sVar2 = 0;
  do {
    iVar1 = (int)sVar2;
    if ((short)(&DAT_00588710)[iVar1] < 0) {
      uVar3 = 2;
    }
    else {
      uVar3 = 0;
    }
    sVar2 = sVar2 + 1;
    xSetButton(iVar1 + 0xd,uVar3);
  } while (sVar2 < 4);
  xSetButton(2,0);
  xSetButton(3,0);
  xcDisplay_xRefresh();
  return;
}

/* 004c6e90 | gtsetupCursor | decompiled */
void gtsetupCursor(undefined4 param_1,undefined4 param_2)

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

/* 004c6fa0 | gtsetupPrePost | decompiled */
void gtsetupPrePost(short param_1)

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

/* 004c6fe0 | gtsetupDraw | decompiled */
void gtsetupDraw(int param_1,int param_2,int param_3)

{
  undefined2 extraout_var;
  
  if ((8 < param_1) && (param_1 < 0xd)) {
    if ((short)(&DAT_00588710)[(short)((short)param_1 + -9)] < 0) {
      xDrawRect_int_int_int_int_short(param_2,param_3,0x1f,0x24,199);
      xDrawRect_int_int_int_int_short(param_2 + 1,param_3 + 1,0x1d,0x22,10);
      return;
    }
    xDrawRect_int_int_int_int_short(param_2,param_3,0x1f,0x24,199);
    xDrawRect_int_int_int_int_short(param_2 + 1,param_3 + 1,0x1d,0x22,10);
    xFillRect_int_int_int_int_short
              (param_2 + 2,param_3 + 2,0x1b,0x20,
               CONCAT22(extraout_var,
                        *(undefined2 *)
                         (&DAT_00500020 + (short)(&DAT_00588710)[(short)((short)param_1 + -9)] * 2))
              );
  }
  return;
}

/* 004c7080 | draw_gtsetup | decompiled */
void draw_gtsetup(void)

{
  short sVar1;
  undefined4 uVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  short sVar6;
  
  sVar3 = 0;
  sVar6 = 0;
  switch(DAT_00588708 + -2) {
  case 0:
    sVar3 = 1;
    break;
  case 3:
    sVar3 = 2;
    break;
  case 4:
    sVar3 = 6;
    break;
  case 6:
    sVar3 = 7;
    break;
  case 7:
    sVar3 = 9;
  }
  sVar4 = 0;
  do {
    iVar5 = (int)sVar4;
    if ((short)(&DAT_00588710)[iVar5] < 0) {
      uVar2 = xcText_xGet(0x110,0);
      xSetStrv(iVar5 + 5,uVar2);
      xSetStrvColor(iVar5 + 5,0x17,10,0);
    }
    else {
      sVar1 = sVar3 + sVar6;
      sVar6 = sVar6 + 1;
      uVar2 = xcText_xGet(0x110,sVar1);
      xSetStrv(iVar5 + 5,uVar2);
    }
    sVar4 = sVar4 + 1;
  } while (sVar4 < 4);
  return;
}

/* 004c7150 | updateGTS | decompiled */
void updateGTS(void)

{
  return;
}

/* 004c7160 | openShowqst | decompiled */
void openShowqst(void)

{
  DAT_00500030 = xcTimer_xGetTimer();
  if ((&DAT_0055edc4)[DAT_00537ce8 * 0x10] != '\0') {
    cBigStratDisplay_Init(0,0,200,0xfa,0,1);
    cBigStratDisplay_SetMode(8,0xffffffff);
    xcDisplay_xOpenDialog
              (0x29,showqstEvent,showqstLegal,showqstCursor,showqstPrePost,showqstDraw,0xffffffff,
               0xffffffff,0xffffffff,0);
    draw_showqst(1);
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
    return;
  }
  return;
}

/* 004c7200 | showqstEvent | decompiled */
uint showqstEvent(short *param_1)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  char *pcVar9;
  code *pcVar10;
  undefined1 auStack_b0 [32];
  undefined1 auStack_90 [64];
  char acStack_50 [80];
  
  uVar2 = (int)*param_1 - 3;
  switch(*param_1) {
  case 3:
    uVar2 = *(uint *)(param_1 + 2);
    if (uVar2 == 5) {
      uVar2 = xcDisplay_xCloseDialog();
    }
    else if ((uVar2 == 6) && (uVar2 = xcTimer_xGetTimer(), DAT_00500030 + 500 <= (int)uVar2)) {
      pcVar3 = (char *)xcText_xGet(0x29,CONCAT22((short)((uint)(DAT_00537ce8 * 0x10) >> 0x10),
                                                 *(short *)(&DAT_0055edd2 + DAT_00537ce8 * 0x10) + 4
                                                ));
      uVar2 = 0xffffffff;
      do {
        pcVar9 = pcVar3;
        if (uVar2 == 0) break;
        uVar2 = uVar2 - 1;
        pcVar9 = pcVar3 + 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar9;
      } while (cVar1 != '\0');
      uVar2 = ~uVar2;
      pcVar3 = pcVar9 + -uVar2;
      pcVar9 = acStack_50;
      for (uVar8 = uVar2 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar3;
        pcVar3 = pcVar3 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
        *pcVar9 = *pcVar3;
        pcVar3 = pcVar3 + 1;
        pcVar9 = pcVar9 + 1;
      }
      pcVar3 = acStack_50;
      pcVar10 = saqCallback;
      uVar4 = xcText_xGet(0x29,3);
      uVar5 = xcText_xGet(0x29,2);
      uVar6 = xcText_xGet(0x29,1);
      uVar7 = xcText_xGet(0x29,0);
      uVar2 = openYesno(uVar7,uVar6,uVar5,uVar4,pcVar3,pcVar10);
    }
    break;
  case 5:
    if (*(int *)(param_1 + 2) == 0x13) {
      uVar2 = xScreenCapture();
    }
    break;
  case 10:
    uVar2 = checkCountdown();
    break;
  case 0xe:
    xcDisplay_xGetViewObj(*(undefined4 *)(param_1 + 2));
    xcButton_xGetHelp(auStack_b0,auStack_90);
    uVar2 = openHelp(auStack_b0,auStack_90,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8)
                    );
  }
  return uVar2 & 0xffff0000;
}

/* 004c73a0 | showqstLegal | decompiled */
void showqstLegal(void)

{
  xSetButton(6,0);
  xSetButton(5,0);
  xcDisplay_xRefresh();
  return;
}

/* 004c73d0 | showqstCursor | decompiled */
void showqstCursor(undefined4 param_1,undefined4 param_2)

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

/* 004c74e0 | showqstPrePost | decompiled */
void showqstPrePost(short param_1)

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

/* 004c7520 | showqstDraw | decompiled */
void showqstDraw(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 == 3) {
    cBigStratDisplay_Redraw(0,param_2,param_3);
  }
  return;
}

/* 004c7540 | draw_showqst | decompiled */
void draw_showqst(int param_1)

{
  undefined4 uVar1;
  undefined1 local_200 [512];
  
  if (param_1 != 0) {
    getQuestLongName(&DAT_0055edc4 + DAT_00537ce8 * 0x10,local_200);
    xSetDocString(2,local_200);
    uVar1 = xcText_xGet(0x38,CONCAT22((short)((uint)(DAT_00537ce8 * 0x10) >> 0x10),
                                      *(undefined2 *)(&DAT_0055edd2 + DAT_00537ce8 * 0x10)));
    xSetStrv(4,uVar1);
  }
  return;
}

/* 004c75b0 | msgSetAsideQuest | decompiled */
void msgSetAsideQuest(undefined4 param_1)

{
  char cVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  char *pcVar11;
  undefined4 uVar12;
  char acStack_78 [40];
  char local_50 [80];
  
  iVar10 = (int)(short)param_1;
  iVar9 = iVar10 * 0x10;
  iVar6 = *(short *)(&DAT_0055edc6 + iVar9) * 0x1c;
  uVar2 = *(undefined2 *)(&DAT_0054fe52 + iVar6);
  uVar3 = *(undefined2 *)(&DAT_0054fe54 + iVar6);
  uVar7 = 0xffffffff;
  pcVar5 = &DAT_00556bb4 +
           (uint)(((&DAT_0054fe62)[*(short *)(&DAT_0055edc6 + iVar9) * 0xe] & 0x3f00) >> 8) * 0xb8;
  do {
    pcVar11 = pcVar5;
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    pcVar11 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar11;
  } while (cVar1 != '\0');
  uVar7 = ~uVar7;
  pcVar5 = pcVar11 + -uVar7;
  pcVar11 = acStack_78;
  for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *(undefined4 *)pcVar11 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar11 = pcVar11 + 4;
  }
  for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
    *pcVar11 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar11 = pcVar11 + 1;
  }
  (&DAT_0055edc4)[iVar9] = 0;
  switch(*(undefined2 *)(&DAT_0055edd2 + iVar9)) {
  case 0:
  case 3:
    (&DAT_00561ee4)[iVar10] = 2;
    break;
  case 1:
  case 4:
    (&DAT_00561ee4)[iVar10] = 3;
    break;
  case 2:
  case 5:
    (&DAT_00561ee4)[iVar10] = 4;
  }
  if (DAT_00537ce8 == (short)param_1) {
    uVar12 = 0x28;
    uVar4 = xcText_xGet(0x28,0);
    writeScreenMessage(uVar4,uVar12);
    iVar6 = (int)(short)(&DAT_00561ee4)[iVar10];
    pcVar5 = (char *)xcText_xGet(0x28,1);
    sprintf(local_50,pcVar5,iVar6);
    writeScreenMessage(local_50,0x32);
  }
  cMessageArea_AddMessage(0x1a,param_1,param_1,acStack_78,uVar2,uVar3);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 004c7720 | saqCallback | decompiled */
void saqCallback(char param_1)

{
  undefined2 extraout_var;
  
  if (param_1 != '\0') {
    xcDisplay_xCloseDialog();
    ccSetAsideQuest(CONCAT22(extraout_var,DAT_00537ce8));
  }
  return;
}

/* 004c7750 | openTextinf | decompiled */
void openTextinf(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 local_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  local_8 = 0xffffffff;
  if ((-1 < param_3) && (-1 < param_4)) {
    xGetDialogCentreCoords(0x49,param_3,param_4,&local_4,&local_8);
  }
  xcDisplay_xOpenDialog
            (0x6b,textinfEvent,textinfLegal,textinfCursor,textinfPrePost,textinfDraw,local_4,local_8
             ,0xffffffff,0);
  xSetStrv(1,param_1);
  xSetDocString(2,param_2);
  draw_textinf(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 004c7800 | textinfEvent | decompiled */
uint textinfEvent(short *param_1)

{
  uint uVar1;
  
  uVar1 = (int)*param_1 - 5;
  switch(*param_1) {
  case 5:
    uVar1 = xcDisplay_xCloseDialog();
    return uVar1 & 0xffff0000;
  case 10:
    uVar1 = checkCountdown();
    return uVar1 & 0xffff0000;
  case 0xf:
    uVar1 = xcDisplay_xCloseDialog();
    return uVar1 & 0xffff0000;
  case 0x13:
  case 0x14:
    uVar1 = xcDisplay_xCloseDialog();
  }
  return uVar1 & 0xffff0000;
}

/* 004c7890 | textinfLegal | decompiled */
void textinfLegal(void)

{
  xcDisplay_xRefresh();
  return;
}

/* 004c78a0 | textinfCursor | decompiled */
void textinfCursor(undefined4 param_1,undefined4 param_2)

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

/* 004c79b0 | textinfPrePost | decompiled */
void textinfPrePost(short param_1)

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

/* 004c79f0 | textinfDraw | decompiled */
void textinfDraw(void)

{
  return;
}

/* 004c7a00 | draw_textinf | decompiled */
void draw_textinf(void)

{
  return;
}

/* 004c7a10 | openHelp | decompiled */
void openHelp(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 local_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  local_8 = 0xffffffff;
  if ((-1 < param_3) && (-1 < param_4)) {
    xGetDialogCentreCoords(1,param_3,param_4,&local_4,&local_8);
  }
  xcDisplay_xOpenDialog(1,helpEvent,helpLegal,helpCursor,helpPrePost,0,local_4,local_8,0xffffffff,0)
  ;
  xSetStrv(1,param_1);
  iVar1 = xcFontList_xGetStringLength(param_2,1);
  if (iVar1 < 0xa0) {
    xSetStrv(3);
  }
  else {
    xSetDocString(2,param_2);
  }
  draw_help(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 004c7ae0 | helpEvent | decompiled */
uint helpEvent(short *param_1)

{
  uint uVar1;
  
  uVar1 = (int)*param_1 - 5;
  switch(*param_1) {
  case 5:
    uVar1 = xcDisplay_xCloseDialog();
    return uVar1 & 0xffff0000;
  case 10:
    uVar1 = checkCountdown();
    return uVar1 & 0xffff0000;
  case 0xf:
    uVar1 = xcDisplay_xCloseDialog();
    return uVar1 & 0xffff0000;
  case 0x13:
  case 0x14:
    uVar1 = xcDisplay_xCloseDialog();
  }
  return uVar1 & 0xffff0000;
}

/* 004c7b60 | helpLegal | decompiled */
void helpLegal(void)

{
  xcDisplay_xRefresh();
  return;
}

/* 004c7b70 | helpCursor | decompiled */
void helpCursor(void)

{
  char cVar1;
  
  cVar1 = checkCountdownCursor();
  if (cVar1 == '\0') {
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

/* 004c7c00 | helpPrePost | decompiled */
void helpPrePost(short param_1)

{
  if (param_1 == 2) {
    xcDisplay_xDropShadow();
    return;
  }
  return;
}

/* 004c7c20 | draw_help | decompiled */
void draw_help(void)

{
  return;
}

/* 004c7c30 | openNetsave | decompiled */
void openNetsave(void)

{
  undefined2 extraout_var;
  
  xcDisplay_xOpenDialog
            (0x65,netsaveEvent,netsaveLegal,netsaveCursor,netsavePrePost,netsaveDraw,0xffffffff,
             0xffffffff,0xffffffff,0);
  xSetScrollbar(6,CONCAT22(extraout_var,DAT_00500038));
  xSetScrollbarPage(6,2);
  xSetStre(5,&DAT_00500040);
  xActivateStre(5);
  draw_netsave(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 004c7cc0 | netsaveEvent | decompiled */
uint netsaveEvent(short *param_1)

{
  uint uVar1;
  undefined2 extraout_var;
  undefined1 local_60 [32];
  undefined1 local_40 [64];
  
  uVar1 = (int)*param_1 - 3;
  switch(*param_1) {
  case 3:
    if (*(int *)(param_1 + 2) == 2) {
      xGetStre(5,&DAT_00500040);
      legalizeFilename(&DAT_00500040);
      xcDisplay_xCloseDialog();
      ccNetsaveSettings(&DAT_00500040,CONCAT22(extraout_var,DAT_00500038));
      uVar1 = ccSetupDoneNetsave();
      return uVar1 & 0xffff0000;
    }
    break;
  case 5:
    if (*(int *)(param_1 + 2) == 0x13) {
      uVar1 = xScreenCapture();
      return uVar1 & 0xffff0000;
    }
    break;
  case 6:
    xGetStre(5,&DAT_00500040);
    draw_netsave(0);
    xcDisplay_xLegalFn();
    uVar1 = xcDisplay_xRefresh();
    return uVar1 & 0xffff0000;
  case 8:
    DAT_00500038 = (undefined2)*(undefined4 *)(param_1 + 4);
    draw_netsave(0);
    xcDisplay_xLegalFn();
    uVar1 = xcDisplay_xRefresh();
    return uVar1 & 0xffff0000;
  case 0xe:
    xcDisplay_xGetViewObj(*(undefined4 *)(param_1 + 2));
    xcButton_xGetHelp(local_60,local_40);
    uVar1 = openHelp(local_60,local_40,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8));
  }
  return uVar1 & 0xffff0000;
}

/* 004c7e30 | netsaveLegal | decompiled */
void netsaveLegal(void)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  short sVar4;
  char *pcVar5;
  undefined4 uVar6;
  
  bVar2 = true;
  xEnableScrollbar(6);
  sVar4 = 0;
  xSetButton(5,0);
  iVar3 = -1;
  pcVar5 = (char *)&DAT_00500040;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  if (0 < (short)(~(ushort)iVar3 - 1)) {
    do {
      if (*(char *)((int)&DAT_00500040 + (int)sVar4) != ' ') {
        bVar2 = false;
        break;
      }
      sVar4 = sVar4 + 1;
      iVar3 = -1;
      pcVar5 = (char *)&DAT_00500040;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
    } while (sVar4 < (short)(~(ushort)iVar3 - 1));
  }
  if (((char)DAT_00500040 == '\0') || (bVar2)) {
    uVar6 = 2;
  }
  else {
    uVar6 = 0;
  }
  xSetButton(2,uVar6);
  xcDisplay_xRefresh();
  return;
}

/* 004c7ec0 | netsaveCursor | decompiled */
void netsaveCursor(undefined4 param_1,undefined4 param_2)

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

/* 004c7fd0 | netsavePrePost | decompiled */
void netsavePrePost(short param_1)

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

/* 004c8010 | netsaveDraw | decompiled */
void netsaveDraw(void)

{
  return;
}

/* 004c8020 | draw_netsave | decompiled */
void draw_netsave(void)

{
  xSetStrvf(7,&DAT_004f9090,(int)DAT_00500038);
  return;
}

/* 004c8040 | setNetSaveGameStuff | decompiled */
void setNetSaveGameStuff(void)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  
  DAT_00503df4 = DAT_00500038;
  uVar2 = 0xffffffff;
  pcVar4 = (char *)&DAT_00500040;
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
  pcVar5 = (char *)&DAT_00503da0;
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
  return;
}

/* 004c8080 | msgNetsaveSettings | decompiled */
void msgNetsaveSettings(char *param_1,undefined2 param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  
  DAT_00500038 = param_2;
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
  pcVar5 = (char *)&DAT_00500040;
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
  setNetSaveGameStuff();
  return;
}

/* 004c80c0 | singleHumanPlayerGame | decompiled */
bool singleHumanPlayerGame(short *param_1)

{
  int iVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  
  sVar2 = 0;
  sVar3 = 0;
  sVar4 = 0;
  do {
    iVar1 = sVar2 * 0x1f8;
    if ((((&DAT_00536b31)[iVar1] != '\0') && ((&DAT_00536b30)[iVar1] != '\0')) &&
       ((&DAT_00536c12)[sVar2 * 0xfc] == -1)) {
      sVar3 = sVar3 + 1;
      sVar4 = sVar2;
    }
    sVar2 = sVar2 + 1;
  } while (sVar2 < 8);
  if (param_1 != (short *)0x0) {
    *param_1 = sVar4;
  }
  return sVar3 == 1;
}

/* 004c8120 | closeToHumanPlayer | decompiled */
bool closeToHumanPlayer(short param_1)

{
  undefined2 uVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  short sVar7;
  short local_4;
  short local_2;
  
  sVar7 = 0;
  sVar2 = singleHumanPlayerGame(&local_4);
  if (sVar2 == 0) {
    return false;
  }
  iVar4 = (int)(short)(&DAT_00536c22)[param_1 * 0xfc];
  iVar5 = (int)(short)(&DAT_00536c22)[local_4 * 0xfc];
  uVar1 = (&DAT_00537e2c)[iVar5 * 0x6f];
  uVar6 = CONCAT22((short)((uint)(iVar5 * 9) >> 0x10),(&DAT_00537e2e)[iVar5 * 0x6f]);
  sVar2 = 0;
  local_2 = lordsDistance(CONCAT22((short)((uint)(iVar4 * 0xde) >> 0x10),
                                   (&DAT_00537e2c)[iVar4 * 0x6f]),
                          CONCAT22((short)((uint)(iVar5 * 0xde) >> 0x10),
                                   (&DAT_00537e2e)[iVar4 * 0x6f]),uVar1,uVar6);
  do {
    if (sVar2 != param_1) {
      iVar4 = (int)sVar2;
      if ((((&DAT_00536b31)[iVar4 * 0x1f8] != '\0') && ((&DAT_00536b30)[iVar4 * 0x1f8] != '\0')) &&
         ((&DAT_00536c12)[iVar4 * 0xfc] != -1)) {
        iVar5 = (int)(short)(&DAT_00536c22)[iVar4 * 0xfc];
        sVar3 = lordsDistance(CONCAT22((short)((uint)(iVar5 * 0xde) >> 0x10),
                                       (&DAT_00537e2c)[iVar5 * 0x6f]),
                              CONCAT22((short)(&DAT_00536c22)[iVar4 * 0xfc] >> 0xf,
                                       (&DAT_00537e2e)[iVar5 * 0x6f]),uVar1,uVar6);
        if (sVar3 < local_2) {
          sVar7 = sVar7 + 1;
        }
      }
    }
    sVar2 = sVar2 + 1;
  } while (sVar2 < 8);
  return sVar7 < 2;
}

/* 004c8240 | closeHumanPoints | decompiled */
undefined4 closeHumanPoints(undefined4 param_1,undefined2 param_2)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  short local_2;
  
  sVar1 = singleHumanPlayerGame(&local_2);
  if (sVar1 == 0) {
    return 0;
  }
  iVar2 = (int)(short)(&DAT_00536c22)[local_2 * 0xfc];
  sVar1 = lordsDistance(param_1,CONCAT22((short)((uint)(iVar2 * 9) >> 0x10),param_2),
                        CONCAT22((short)((uint)(iVar2 * 0xde) >> 0x10),(&DAT_00537e2c)[iVar2 * 0x6f]
                                ),
                        CONCAT22((short)(&DAT_00536c22)[local_2 * 0xfc] >> 0xf,
                                 (&DAT_00537e2e)[iVar2 * 0x6f]));
  if (sVar1 < 10) {
    return 0x14;
  }
  if (sVar1 < 0xf) {
    return 0xf;
  }
  uVar3 = 10;
  if (0x13 < sVar1) {
    uVar3 = 0;
  }
  return uVar3;
}

/* 004c82d0 | testForTreachory | decompiled */
undefined4 testForTreachory(short param_1,short param_2)

{
  int iVar1;
  short sVar2;
  int iVar3;
  ushort uVar4;
  
  sVar2 = closeToHumanPlayer(DAT_004fb0ec);
  if (sVar2 == 0) {
    return 0;
  }
  if (param_2 != 1) {
    if (param_2 == 2) {
      uVar4 = (ushort)(byte)(&DAT_00537ed1)[param_1 * 0xde];
      if ((&DAT_00536c12)[(short)uVar4 * 0xfc] != -1) {
        return 0;
      }
      if ((&DAT_0055ee4c)[DAT_004fb0ec * 0x38 + (int)(short)uVar4] == '\0') {
        return 0;
      }
      sVar2 = currentCities(uVar4);
      if (sVar2 < 3) {
        return 1;
      }
    }
    return 0;
  }
  iVar1 = param_1 * 0x1c;
  iVar3 = (int)(short)(((&DAT_0054fe5e)[param_1 * 0xe] & 0x1e0) >> 5);
  if ((&DAT_00536c12)[iVar3 * 0xfc] != -1) {
    return 0;
  }
  if ((&DAT_0055ee4c)[DAT_004fb0ec * 0x38 + iVar3] != '\0') {
    findCityAt(CONCAT22(DAT_004fb0ec >> 0xf,*(undefined2 *)(&DAT_0054fe52 + iVar1)),
               CONCAT22((short)((uint)(DAT_004fb0ec * 7) >> 0x10),
                        *(undefined2 *)(&DAT_0054fe54 + iVar1)),0);
    return 1;
  }
  return 0;
}

/* 004c83e0 | currentCities | decompiled */
short currentCities(ushort param_1)

{
  short sVar1;
  short sVar2;
  
  sVar2 = 0;
  sVar1 = 0;
  if (0 < DAT_00537e2a) {
    do {
      if ((byte)(&DAT_00537ed1)[sVar2 * 0xde] == param_1) {
        sVar1 = sVar1 + 1;
      }
      sVar2 = sVar2 + 1;
    } while (sVar2 < DAT_00537e2a);
  }
  return sVar1;
}

/* 004c8420 | openDipside | decompiled */
void openDipside(undefined2 param_1,short param_2,short param_3)

{
  undefined4 local_8;
  undefined4 local_4;
  
  DAT_00588718 = param_1;
  local_4 = 0xffffffff;
  local_8 = 0xffffffff;
  if ((-1 < param_2) && (-1 < param_3)) {
    xGetDialogCentreCoords(0x54,(int)param_2,(int)param_3,&local_4,&local_8);
  }
  xcDisplay_xOpenDialog
            (0x54,dipsideEvent,dipsideLegal,dipsideCursor,dipsidePrePost,dipsideDraw,local_4,local_8
             ,0xffffffff,0);
  draw_dipside(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 004c84d0 | dipsideEvent | decompiled */
uint dipsideEvent(short *param_1)

{
  uint uVar1;
  
  uVar1 = (int)*param_1 - 5;
  switch(*param_1) {
  case 5:
    if (*(int *)(param_1 + 2) == 0x13) {
      uVar1 = xScreenCapture();
      return uVar1 & 0xffff0000;
    }
    break;
  case 10:
    uVar1 = checkCountdown();
    return uVar1 & 0xffff0000;
  case 0x13:
  case 0x14:
    if (*(int *)(param_1 + 2) != 0) {
      uVar1 = xcDisplay_xCloseDialog();
    }
  }
  return uVar1 & 0xffff0000;
}

/* 004c8550 | dipsideLegal | decompiled */
void dipsideLegal(void)

{
  xcDisplay_xRefresh();
  return;
}

/* 004c8560 | dipsideCursor | decompiled */
void dipsideCursor(undefined4 param_1,undefined4 param_2)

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

/* 004c8670 | dipsidePrePost | decompiled */
void dipsidePrePost(short param_1)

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

/* 004c86b0 | dipsideDraw | decompiled */
void dipsideDraw(void)

{
  return;
}

/* 004c86c0 | draw_dipside | decompiled */
void draw_dipside(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 extraout_var;
  short sVar3;
  short asStackY_10038 [32752];
  undefined1 local_3c [2];
  short local_3a;
  short asStack_38 [14];
  undefined4 auStack_1c [3];
  undefined4 auStack_e [3];
  
  xSetStrv(1,&DAT_00536b34 + DAT_00588718 * 0x7e);
  iVar1 = DAT_00588718 * 0x1f8;
  xSetStrvColor(1,CONCAT22((short)((uint)iVar1 >> 0x10),*(undefined2 *)(&DAT_00536c1e + iVar1)),
                CONCAT22(DAT_00588718 >> 0xf,*(undefined2 *)(&DAT_00536c20 + iVar1)),0xffffffff);
  sVar3 = 0;
  getDipRptInfo(CONCAT22(extraout_var,DAT_00588718),local_3c,0);
  if (0 < local_3a) {
    do {
      iVar1 = (int)sVar3;
      sVar3 = sVar3 + 1;
      xSetImageData(iVar1 + 2,asStack_38[iVar1] + 0x69);
      uVar2 = xcText_xGet(0xe2,*(undefined4 *)((int)auStack_1c + iVar1 * 2));
      xSetStrv(iVar1 + 9,uVar2);
      xSetStrvColor(iVar1 + 9,*(undefined4 *)((int)auStack_e + iVar1 * 2),10,0xffffffff);
    } while (sVar3 < local_3a);
  }
  return;
}

/* 004c8790 | openEmail | decompiled */
int openEmail(undefined1 param_1)

{
  short sVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  DAT_00588720 = param_1;
  puVar3 = &DAT_00560776;
  puVar4 = &DAT_00588728;
  for (iVar2 = 0xea; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  *(undefined2 *)puVar4 = *(undefined2 *)puVar3;
  sVar1 = 0;
  DAT_00560776._0_1_ = 0;
  do {
    iVar2 = (int)sVar1;
    sVar1 = sVar1 + 1;
    (&DAT_0056077f)[iVar2 * 0x20] = 0;
    (&DAT_0056087f)[iVar2 * 0x40] = 0;
    (&DAT_00560aa0)[iVar2 * 0x10] = 0;
    (&DAT_00560a80)[iVar2] = 0;
    (&DAT_00560a90)[iVar2] = 0;
  } while (sVar1 < 8);
  xcDisplay_xOpenDialog
            (0x4a,emailEvent,emailLegal,emailCursor,emailPrePost,emailDraw,0xffffffff,0xffffffff,
             0xffffffff,0);
  draw_email(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  sVar1 = xcSage_xMainLoop();
  return (int)sVar1;
}

/* 004c8860 | emailEvent | decompiled */
undefined4 emailEvent(undefined2 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined1 local_60 [32];
  undefined1 local_40 [64];
  
  switch(*param_1) {
  case 3:
    if (*(int *)(param_1 + 2) == 2) {
      if (DAT_00588720 == '\0') {
        legalizeFilename(&DAT_00560776);
      }
      xcDisplay_xCloseDialog();
      return 0xfffe;
    }
    if (*(int *)(param_1 + 2) != 3) {
      return 0;
    }
    if (DAT_00588720 != '\0') {
      puVar3 = &DAT_00588728;
      puVar4 = &DAT_00560776;
      for (iVar2 = 0xea; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar4 = puVar4 + 1;
      }
      *(undefined2 *)puVar4 = *(undefined2 *)puVar3;
    }
    xcDisplay_xCloseDialog();
    return 0xfffd;
  case 5:
    if (*(int *)(param_1 + 2) == 0x13) {
      xScreenCapture();
      return 0;
    }
    break;
  case 6:
    uVar1 = *(undefined4 *)(param_1 + 2);
    switch(uVar1) {
    case 0x17:
    case 0x18:
    case 0x19:
    case 0x1a:
    case 0x1b:
    case 0x1c:
    case 0x1d:
    case 0x1e:
      xGetStre(uVar1,&DAT_0056077f + (short)((short)uVar1 + -0x17) * 0x20);
      xcDisplay_xLegalFn();
      xcDisplay_xRefresh();
      return 0;
    case 0x1f:
    case 0x20:
    case 0x21:
    case 0x22:
    case 0x23:
    case 0x24:
    case 0x25:
    case 0x26:
      xGetStre(uVar1,&DAT_0056087f + (short)((short)uVar1 + -0x1f) * 0x40);
      xcDisplay_xLegalFn();
      xcDisplay_xRefresh();
      return 0;
    case 0x27:
      xGetStre(uVar1,&DAT_00560776);
      xcDisplay_xLegalFn();
      xcDisplay_xRefresh();
      return 0;
    }
    break;
  case 0xe:
    xcDisplay_xGetViewObj(*(undefined4 *)(param_1 + 2));
    xcButton_xGetHelp(local_60,local_40);
    openHelp(local_60,local_40,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8));
  }
  return 0;
}

/* 004c8a60 | emailLegal | decompiled */
void emailLegal(void)

{
  short sVar1;
  int iVar2;
  bool bVar3;
  undefined4 uVar4;
  
  if (DAT_00588720 == '\0') {
    uVar4 = 0;
  }
  else {
    uVar4 = 2;
  }
  xSetButton(0x27,uVar4);
  bVar3 = (char)DAT_00560776 != '\0';
  sVar1 = 0;
  do {
    iVar2 = (int)sVar1;
    if (((&DAT_00536b30)[iVar2 * 0x1f8] == '\0') || ((&DAT_00536c12)[iVar2 * 0xfc] != -1)) {
      xSetButton(iVar2 + 0x17,2);
      xSetButton(iVar2 + 0x1f,2);
    }
    else {
      xSetButton(iVar2 + 0x17,0);
      xSetButton(iVar2 + 0x1f,0);
      if ((&DAT_0056077f)[iVar2 * 0x20] == '\0') {
        bVar3 = false;
      }
      if ((&DAT_0056087f)[iVar2 * 0x40] == '\0') {
        bVar3 = false;
      }
    }
    sVar1 = sVar1 + 1;
  } while (sVar1 < 8);
  if (bVar3) {
    uVar4 = 0;
  }
  else {
    uVar4 = 2;
  }
  xSetButton(2,uVar4);
  xSetButton(3,0);
  xcDisplay_xRefresh();
  return;
}

/* 004c8b50 | emailCursor | decompiled */
void emailCursor(undefined4 param_1,undefined4 param_2)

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

/* 004c8c60 | emailPrePost | decompiled */
void emailPrePost(short param_1)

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

/* 004c8ca0 | emailDraw | decompiled */
void emailDraw(void)

{
  return;
}

/* 004c8cb0 | draw_email | decompiled */
void draw_email(void)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  
  sVar1 = 0;
  do {
    iVar2 = (int)sVar1;
    if (((&DAT_00536b30)[iVar2 * 0x1f8] == '\0') || ((&DAT_00536b31)[iVar2 * 0x1f8] == '\0')) {
      uVar3 = 0xd1;
LAB_004c8d0b:
      uVar3 = xcText_xGet(uVar3,0);
      xSetStrv(iVar2 + 0xc,uVar3);
      xSetStrvColor(iVar2 + 0xc,0x56,10,0);
    }
    else {
      if ((&DAT_00536c12)[iVar2 * 0xfc] != -1) {
        uVar3 = 0xd0;
        goto LAB_004c8d0b;
      }
      xSetStrv(iVar2 + 0xc,&DAT_00536b34 + iVar2 * 0x7e);
    }
    sVar1 = sVar1 + 1;
    if (7 < sVar1) {
      return;
    }
  } while( true );
}

/* 004c8d40 | initDetectSwitches | decompiled */
void initDetectSwitches(void)

{
  short sVar1;
  
  DAT_00500068 = 0;
  sVar1 = 0;
  do {
    if (((&DAT_00536b30)[sVar1 * 0x1f8] != '\0') && ((&DAT_00536c12)[sVar1 * 0xfc] == -1)) {
      DAT_00500068 = DAT_00500068 + 1;
    }
    sVar1 = sVar1 + 1;
  } while (sVar1 < 8);
  return;
}

/* 004c8d80 | detectSwitches | decompiled */
undefined4 detectSwitches(void)

{
  short sVar1;
  short sVar2;
  
  sVar1 = 0;
  sVar2 = 0;
  do {
    if (((&DAT_00536b30)[sVar1 * 0x1f8] != '\0') && ((&DAT_00536c12)[sVar1 * 0xfc] == -1)) {
      sVar2 = sVar2 + 1;
    }
    sVar1 = sVar1 + 1;
  } while (sVar1 < 8);
  return CONCAT31((int3)((uint)DAT_00500068 >> 8),'\x01' - (sVar2 == DAT_00500068));
}

/* 004c8dd0 | w3AddEMailRegistry | decompiled */
void w3AddEMailRegistry(byte *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  byte bVar2;
  short sVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  char *pcVar9;
  char *pcVar10;
  undefined4 *unaff_FS_OFFSET;
  bool bVar11;
  char local_6c [40];
  byte local_44 [12];
  int local_38;
  short asStack_34 [8];
  short asStack_24 [8];
  short local_14;
  char local_11;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004c9027;
  *unaff_FS_OFFSET = &local_10;
  xcFile_ctor_void();
  local_8 = 0;
  sVar3 = w3GetEMailRegistry(param_1,param_2,param_3,param_4);
  sVar3 = sVar3 + 1;
  if ((short)param_4 == 0) {
    (&DAT_00560a80)[(short)param_3] = sVar3;
  }
  else if ((short)param_4 == 1) {
    (&DAT_00560a90)[(short)param_3] = sVar3;
  }
  local_14 = 0;
  do {
    if (local_14 == 0) {
      pcVar9 = s_DATA_WAR3_REG_0050007c;
    }
    else {
      pcVar9 = s_PICTS_PICTS_DAT_0050006c;
    }
    uVar6 = 0xffffffff;
    do {
      pcVar10 = pcVar9;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar10 = pcVar9 + 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar10;
    } while (cVar1 != '\0');
    uVar6 = ~uVar6;
    pcVar9 = pcVar10 + -uVar6;
    pcVar10 = local_6c;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar10 = *(undefined4 *)pcVar9;
      pcVar9 = pcVar9 + 4;
      pcVar10 = pcVar10 + 4;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar10 = *pcVar9;
      pcVar9 = pcVar9 + 1;
      pcVar10 = pcVar10 + 1;
    }
    iVar4 = xcFile_xOpen_char_Ptr_short_long(local_6c,0,0);
    if (iVar4 == 0) {
      xFileDelete(local_6c);
      iVar4 = xcFile_xOpen_char_Ptr_short_long(local_6c,2,0);
      if (iVar4 != 0) {
        initRegistryEntry(param_1,param_2,local_44);
        if ((short)param_4 == 0) {
          asStack_34[(short)param_3] = sVar3;
        }
        else if ((short)param_4 == 1) {
          asStack_24[(short)param_3] = sVar3;
        }
        xcFile_xWrite(local_44,0x30);
        goto LAB_004c8ff1;
      }
    }
    else {
      xcFile_xRewind();
      local_11 = '\0';
      do {
        uVar6 = xcFile_xRead(local_44,0x30);
        if (uVar6 < 0x30) {
          local_11 = '\x01';
          initRegistryEntry(param_1,param_2,local_44);
          if ((short)param_4 == 0) {
            asStack_34[(short)param_3] = sVar3;
          }
          else if ((short)param_4 == 1) {
            asStack_24[(short)param_3] = sVar3;
          }
LAB_004c8fd6:
          xcFile_xWrite(local_44,0x30);
        }
        else {
          pbVar5 = local_44;
          pbVar8 = param_1;
          do {
            bVar2 = *pbVar5;
            bVar11 = bVar2 < *pbVar8;
            if (bVar2 != *pbVar8) {
LAB_004c8f90:
              iVar4 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
              goto LAB_004c8f95;
            }
            if (bVar2 == 0) break;
            bVar2 = pbVar5[1];
            bVar11 = bVar2 < pbVar8[1];
            if (bVar2 != pbVar8[1]) goto LAB_004c8f90;
            pbVar5 = pbVar5 + 2;
            pbVar8 = pbVar8 + 2;
          } while (bVar2 != 0);
          iVar4 = 0;
LAB_004c8f95:
          if ((iVar4 == 0) && (local_38 == param_2)) {
            local_11 = '\x01';
            if ((short)param_4 == 0) {
              asStack_34[(short)param_3] = sVar3;
            }
            else if ((short)param_4 == 1) {
              asStack_24[(short)param_3] = sVar3;
            }
            xcFile_xSeek(0xffffffd0,1);
            goto LAB_004c8fd6;
          }
        }
      } while (local_11 == '\0');
LAB_004c8ff1:
      xcFile_xClose();
    }
    local_14 = local_14 + 1;
    if (1 < local_14) {
      local_8 = 0xffffffff;
      compiler_unwind_w3AddEMailRegistry_xcFile_dtor_state0();
      *unaff_FS_OFFSET = local_10;
      return;
    }
  } while( true );
}

/* 004c9031 | compiler_unwind_w3AddEMailRegistry_xcFile_dtor_state0 | decompiled */
void compiler_unwind_w3AddEMailRegistry_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 004c9040 | initRegistryEntry | decompiled */
void initRegistryEntry(char *param_1,undefined4 param_2,char *param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  short sVar6;
  char *pcVar7;
  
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
  pcVar7 = param_3;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar7 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar7 = pcVar7 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar7 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar7 = pcVar7 + 1;
  }
  sVar6 = 0;
  *(undefined4 *)(param_3 + 0xc) = param_2;
  do {
    iVar2 = (int)sVar6;
    sVar6 = sVar6 + 1;
    *(undefined2 *)(param_3 + iVar2 * 2 + 0x10) = (&DAT_00560a80)[iVar2];
    *(undefined2 *)(param_3 + iVar2 * 2 + 0x20) = (&DAT_00560a90)[iVar2];
  } while (sVar6 < 8);
  return;
}

/* 004c90a0 | w3GetEMailRegistry | decompiled */
short w3GetEMailRegistry(byte *param_1,int param_2,short param_3,short param_4)

{
  char cVar1;
  byte bVar2;
  bool bVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  char *pcVar11;
  char *pcVar12;
  undefined4 *unaff_FS_OFFSET;
  bool bVar13;
  char local_70 [40];
  byte local_48 [12];
  int local_3c;
  short asStack_38 [8];
  short asStack_28 [8];
  short local_18 [4];
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004c91f8;
  *unaff_FS_OFFSET = &local_10;
  xcFile_ctor_void();
  local_18[3] = 0;
  local_8 = 0;
  do {
    if (local_18[3] == 0) {
      pcVar11 = s_DATA_WAR3_REG_0050007c;
    }
    else {
      pcVar11 = s_PICTS_PICTS_DAT_0050006c;
    }
    uVar8 = 0xffffffff;
    do {
      pcVar12 = pcVar11;
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      pcVar12 = pcVar11 + 1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar12;
    } while (cVar1 != '\0');
    uVar8 = ~uVar8;
    pcVar11 = pcVar12 + -uVar8;
    pcVar12 = local_70;
    for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
      *(undefined4 *)pcVar12 = *(undefined4 *)pcVar11;
      pcVar11 = pcVar11 + 4;
      pcVar12 = pcVar12 + 4;
    }
    for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pcVar12 = *pcVar11;
      pcVar11 = pcVar11 + 1;
      pcVar12 = pcVar12 + 1;
    }
    iVar5 = (int)local_18[3];
    local_18[iVar5] = 0;
    iVar6 = xcFile_xOpen_char_Ptr_short_long(local_70,1,0);
    if (iVar6 != 0) {
      bVar3 = false;
      do {
        uVar8 = xcFile_xRead(local_48,0x30);
        if (uVar8 < 0x30) {
          bVar3 = true;
        }
        else {
          pbVar7 = local_48;
          pbVar10 = param_1;
          do {
            bVar2 = *pbVar7;
            bVar13 = bVar2 < *pbVar10;
            if (bVar2 != *pbVar10) {
LAB_004c9172:
              iVar6 = (1 - (uint)bVar13) - (uint)(bVar13 != 0);
              goto LAB_004c9177;
            }
            if (bVar2 == 0) break;
            bVar2 = pbVar7[1];
            bVar13 = bVar2 < pbVar10[1];
            if (bVar2 != pbVar10[1]) goto LAB_004c9172;
            pbVar7 = pbVar7 + 2;
            pbVar10 = pbVar10 + 2;
          } while (bVar2 != 0);
          iVar6 = 0;
LAB_004c9177:
          if ((iVar6 == 0) && (param_2 == local_3c)) {
            bVar3 = true;
            if (param_4 == 0) {
              sVar4 = asStack_38[param_3];
            }
            else {
              if (param_4 != 1) goto LAB_004c91aa;
              sVar4 = asStack_28[param_3];
            }
            local_18[iVar5] = sVar4;
          }
        }
LAB_004c91aa:
      } while (!bVar3);
      xcFile_xClose();
    }
    local_18[3] = local_18[3] + 1;
    if (1 < local_18[3]) {
      local_8 = 0xffffffff;
      compiler_unwind_w3GetEMailRegistry_xcFile_dtor_state0();
      if (local_18[1] <= local_18[0]) {
        local_18[1] = local_18[0];
      }
      *unaff_FS_OFFSET = local_10;
      return local_18[1];
    }
  } while( true );
}

/* 004c9202 | compiler_unwind_w3GetEMailRegistry_xcFile_dtor_state0 | decompiled */
void compiler_unwind_w3GetEMailRegistry_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 004c9210 | openChsqst | decompiled */
void __thiscall openChsqst(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  char cVar1;
  undefined4 uVar2;
  undefined2 extraout_var;
  short sVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined2 local_8 [4];
  
  uVar2 = CONCAT22((short)((uint)param_1 >> 0x10),param_3);
  DAT_00588ae4 = param_2;
  sVar3 = 0;
  DAT_00588ad8 = 0;
  do {
    DAT_00588ae8 = (undefined2)uVar2;
    iVar4 = (int)sVar3;
    cVar1 = getPossibleQuest(CONCAT22((short)((uint)uVar2 >> 0x10),DAT_00588ae4),uVar2,
                             &DAT_00588af0 + iVar4 * 0x10,local_8,sVar3);
    uVar2 = CONCAT22(extraout_var,DAT_00588ae8);
    if (cVar1 == '\0') break;
    DAT_00588ad8 = DAT_00588ad8 + 1;
    sVar3 = sVar3 + 1;
    local_8[iVar4] = (&DAT_00588af4)[iVar4 * 8];
  } while (sVar3 < 3);
  if (DAT_00588ad8 < 1) {
    uVar9 = 0;
    uVar8 = 0;
    uVar7 = 0;
    uVar6 = 0;
    uVar5 = 0;
    uVar2 = xcText_xGet(0x67,uVar2);
    openMessage(uVar2,uVar5,uVar6,uVar7,uVar8,uVar9);
    return;
  }
  DAT_00588b20 = 0;
  xcDisplay_xOpenDialog
            (0x28,chsqstEvent,chsqstLegal,chsqstCursor,chsqstPrePost,chsqstDraw,0xffffffff,
             0xffffffff,0xffffffff,0);
  draw_chsqst(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 004c9320 | chsqstEvent | decompiled */
uint chsqstEvent(short *param_1)

{
  int iVar1;
  uint uVar2;
  undefined2 extraout_var;
  undefined1 local_60 [32];
  undefined1 local_40 [64];
  
  uVar2 = (int)*param_1 - 3;
  switch(*param_1) {
  case 3:
    iVar1 = *(int *)(param_1 + 2);
    if ((8 < iVar1) && (iVar1 < 0xc)) {
      xcDisplay_xCloseDialog();
      uVar2 = ccSetQuest(CONCAT22(extraout_var,DAT_00537ce8),
                         &DAT_00588af0 + (short)((short)iVar1 + -9) * 0x10);
      return uVar2 & 0xffff0000;
    }
    break;
  case 5:
    if (*(int *)(param_1 + 2) == 0x13) {
      uVar2 = xScreenCapture();
      return uVar2 & 0xffff0000;
    }
    break;
  case 10:
    uVar2 = checkCountdown();
    return uVar2 & 0xffff0000;
  case 0xe:
    xcDisplay_xGetViewObj(*(undefined4 *)(param_1 + 2));
    xcButton_xGetHelp(local_60,local_40);
    uVar2 = openHelp(local_60,local_40,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8));
  }
  return uVar2 & 0xffff0000;
}

/* 004c9430 | chsqstLegal | decompiled */
void chsqstLegal(void)

{
  int iVar1;
  short sVar2;
  undefined4 uVar3;
  
  sVar2 = 0;
  do {
    if (sVar2 < DAT_00588ad8) {
      uVar3 = 0;
    }
    else {
      uVar3 = 2;
    }
    iVar1 = (int)sVar2;
    sVar2 = sVar2 + 1;
    xSetButton(iVar1 + 9,uVar3);
  } while (sVar2 < 3);
  xcDisplay_xRefresh();
  return;
}

/* 004c9470 | chsqstCursor | decompiled */
void chsqstCursor(undefined4 param_1,undefined4 param_2)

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

/* 004c9580 | chsqstPrePost | decompiled */
void chsqstPrePost(short param_1)

{
  if (param_1 == 2) {
    xcDisplay_xDropShadow();
    return;
  }
  if (param_1 != 4) {
    if (param_1 != 6) {
      return;
    }
    if (DAT_00588b20 != '\0') {
      msgNotifyChsqst(DAT_00588adc,DAT_00588ae0);
    }
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
    return;
  }
  return;
}

/* 004c95e0 | chsqstDraw | decompiled */
void chsqstDraw(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 == 2) {
    drawFrame128_ImageId(DAT_00588ae8 + 0x72,param_2,param_3);
  }
  return;
}

/* 004c9610 | draw_chsqst | decompiled */
void draw_chsqst(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  short sVar6;
  char *pcVar7;
  char *pcVar8;
  undefined1 *puVar9;
  char local_50 [80];
  
  if (param_1 != 0) {
    sVar6 = 0;
    do {
      if (sVar6 < DAT_00588ad8) {
        getQuestShortName(&DAT_00588af0 + sVar6 * 0x10,local_50);
      }
      else {
        uVar4 = 0xffffffff;
        pcVar7 = (char *)&DAT_004f9124;
        do {
          pcVar8 = pcVar7;
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
          pcVar8 = pcVar7 + 1;
          cVar1 = *pcVar7;
          pcVar7 = pcVar8;
        } while (cVar1 != '\0');
        uVar4 = ~uVar4;
        pcVar7 = pcVar8 + -uVar4;
        pcVar8 = local_50;
        for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
          *(undefined4 *)pcVar8 = *(undefined4 *)pcVar7;
          pcVar7 = pcVar7 + 4;
          pcVar8 = pcVar8 + 4;
        }
        for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
          *pcVar8 = *pcVar7;
          pcVar7 = pcVar7 + 1;
          pcVar8 = pcVar8 + 1;
        }
      }
      iVar2 = (int)sVar6;
      sVar6 = sVar6 + 1;
      xSetStrv(iVar2 + 3,local_50);
    } while (sVar6 < 3);
    if (DAT_00588ae8 == 0) {
      puVar9 = &DAT_00556bb4 + (uint)(((&DAT_0054fe62)[DAT_00588ae4 * 0xe] & 0x3f00) >> 8) * 0xb8;
      uVar3 = xcText_xGet(0x68,0);
      xSetStrvf(0xd,uVar3,puVar9);
      return;
    }
    if (DAT_00588ae8 == 1) {
      puVar9 = &DAT_00556bb4 + (uint)(((&DAT_0054fe62)[DAT_00588ae4 * 0xe] & 0x3f00) >> 8) * 0xb8;
      uVar3 = xcText_xGet(0x68,1);
      xSetStrvf(0xd,uVar3,puVar9);
      return;
    }
    if (DAT_00588ae8 != 2) {
      return;
    }
    puVar9 = &DAT_00556bb4 + (uint)(((&DAT_0054fe62)[DAT_00588ae4 * 0xe] & 0x3f00) >> 8) * 0xb8;
    uVar3 = xcText_xGet(0x68,2);
    xSetStrvf(0xd,uVar3,puVar9);
  }
  return;
}

/* 004c97b0 | msgNotifyChsqst | decompiled */
void msgNotifyChsqst(short param_1,short param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  DAT_00588b20 = 1;
  DAT_00588adc = param_1;
  DAT_00588ae0 = param_2;
  iVar1 = xcDisplay_xGetCurrentView();
  if (iVar1 == 0x2b) {
    DAT_00588b20 = 0;
    if ((*(short *)(&DAT_0054fe52 + DAT_00588ae4 * 0x1c) == param_1) &&
       (*(short *)(&DAT_0054fe54 + DAT_00588ae4 * 0x1c) == param_2)) {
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

/* 004c9850 | openIncomng | decompiled */
void openIncomng(undefined2 param_1)

{
  DAT_00588b24 = param_1;
  xcDisplay_xOpenDialog
            (0x78,incomngEvent,incomngLegal,incomngCursor,incomngPrePost,incomngDraw,0xffffffff,
             0xffffffff,0xffffffff,0);
  draw_incomng(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 004c98b0 | incomngEvent | decompiled */
uint incomngEvent(short *param_1)

{
  uint uVar1;
  undefined1 local_60 [32];
  undefined1 local_40 [64];
  
  uVar1 = (int)*param_1 - 3;
  switch(*param_1) {
  case 3:
    if (*(int *)(param_1 + 2) == 3) {
      uVar1 = xcDisplay_xCloseDialog();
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

/* 004c9990 | incomngLegal | decompiled */
void incomngLegal(void)

{
  xSetButton(3,0);
  xcDisplay_xRefresh();
  return;
}

/* 004c99b0 | incomngCursor | decompiled */
void incomngCursor(undefined4 param_1,undefined4 param_2)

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

/* 004c9ac0 | incomngPrePost | decompiled */
void incomngPrePost(short param_1)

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

/* 004c9b00 | incomngDraw | decompiled */
void incomngDraw(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  short sVar2;
  short sVar3;
  uint uVar4;
  ushort uVar5;
  ushort uVar6;
  short sVar7;
  int local_60 [12];
  int aiStack_30 [12];
  
  sVar2 = 1;
  uVar6 = 0;
  uVar5 = 0;
  if (1 < DAT_0054fe50) {
    do {
      iVar1 = sVar2 * 0x1c;
      if (((((*(byte *)((int)&DAT_0054fe62 + iVar1 + 1) & 0x40) != 0) &&
           ((ushort)(byte)(&DAT_00537ed1)[DAT_00588b24 * 0xde] ==
            ((&DAT_0054fe5e)[sVar2 * 0xe] & 0x1e0) >> 5)) &&
          ((char)(&DAT_0054fe5c)[iVar1] == DAT_00588b24)) &&
         (sVar3 = *(short *)(&DAT_0054fe52 + iVar1), sVar3 < 0)) {
        if ((sVar3 == -2) && ((short)uVar6 < 0x18)) {
          iVar1 = (int)(short)uVar6;
          uVar6 = uVar6 + 1;
          *(short *)((int)aiStack_30 + iVar1 * 2) = sVar2;
        }
        else if ((sVar3 == -1) && ((short)uVar5 < 0x18)) {
          iVar1 = (int)(short)uVar5;
          uVar5 = uVar5 + 1;
          *(short *)((int)local_60 + iVar1 * 2) = sVar2;
        }
      }
      sVar2 = sVar2 + 1;
    } while (sVar2 < DAT_0054fe50);
  }
  sVar2 = (short)param_2;
  if (param_1 == 2) {
    xFillRect_int_int_int_int_short(param_2,param_3,300,0x32,10);
    if (0 < (short)uVar5) {
      if ((short)uVar5 < 7) {
        if ((uVar5 & 1) == 0) {
          sVar2 = ((short)uVar5 / 2) * -0x30 + sVar2 + 0x96;
        }
        else {
          sVar2 = ((short)uVar5 / 2) * -0x30 + sVar2 + 0x7e;
        }
      }
      else {
        sVar2 = sVar2 + 1;
      }
      sVar3 = 0x30;
      if (6 < (short)uVar5) {
        sVar3 = (short)(0xfc / (longlong)((short)uVar5 + -1));
      }
      sVar7 = 0;
      if (0 < (short)uVar5) {
        aiStack_30[0] = (int)sVar3;
        do {
          iVar1 = (int)sVar7;
          sVar7 = sVar7 + 1;
          drawArmy(sVar2,(short)param_3 + 1,*(undefined4 *)((int)local_60 + iVar1 * 2),0xffffffff,
                   0xffffffff,0,0xffffffff,0,0,0,0,0,0);
          sVar2 = (short)aiStack_30[0] + sVar2;
        } while (sVar7 < (short)uVar5);
        return;
      }
    }
  }
  else {
    if (param_1 != 4) {
      return;
    }
    xFillRect_int_int_int_int_short(param_2,param_3,300,0x32,10);
    if (0 < (short)uVar6) {
      if ((short)uVar6 < 7) {
        if ((uVar6 & 1) == 0) {
          uVar4 = (uint)(ushort)(((short)uVar6 / 2) * -0x30 + sVar2 + 0x96);
        }
        else {
          uVar4 = (uint)(ushort)(((short)uVar6 / 2) * -0x30 + sVar2 + 0x7e);
        }
      }
      else {
        uVar4 = param_2 + 1;
      }
      sVar2 = 0x30;
      if (6 < (short)uVar6) {
        sVar2 = (short)(0xfc / (longlong)((short)uVar6 + -1));
      }
      sVar3 = 0;
      if (0 < (short)uVar6) {
        local_60[0] = (int)sVar2;
        do {
          iVar1 = (int)sVar3;
          sVar3 = sVar3 + 1;
          drawArmy(uVar4,(short)param_3 + 1,*(undefined4 *)((int)aiStack_30 + iVar1 * 2),0xffffffff,
                   0xffffffff,0,0xffffffff,0,0,0,0,0,0);
          uVar4 = (uint)(ushort)((short)local_60[0] + (short)uVar4);
        } while (sVar3 < (short)uVar6);
      }
    }
  }
  return;
}

/* 004c9d80 | draw_incomng | decompiled */
void draw_incomng(void)

{
  return;
}

/* 004c9d90 | GenerateRandomMap | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 GenerateRandomMap(char *param_1,short param_2,undefined4 param_3)

{
  char cVar1;
  undefined1 uVar2;
  char *pcVar3;
  int iVar4;
  undefined2 extraout_var;
  undefined2 uVar6;
  undefined4 uVar5;
  uint uVar7;
  uint uVar8;
  short sVar9;
  char *pcVar10;
  undefined4 *unaff_FS_OFFSET;
  char local_780 [528];
  undefined1 local_570 [12];
  undefined1 local_564;
  char local_544 [12];
  char local_538 [32];
  char local_518 [32];
  char local_4f8 [256];
  char local_3f8 [64];
  undefined1 local_3b8 [64];
  undefined1 local_378 [64];
  undefined1 local_338 [64];
  undefined1 local_2f8 [64];
  undefined1 local_2b8 [64];
  char local_278 [40];
  char local_250 [80];
  char local_200 [80];
  char local_1b0 [16];
  char local_1a0 [16];
  char local_190 [16];
  char local_180 [16];
  char local_170 [16];
  char local_160 [16];
  char local_150 [16];
  char local_140 [16];
  undefined1 local_130 [44];
  char local_104 [80];
  char local_b4 [80];
  char local_64 [80];
  ushort local_14;
  undefined2 local_12;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004caafb;
  *unaff_FS_OFFSET = &local_10;
  xcFile_ctor_void();
  local_12 = 0;
  local_14 = 0;
  uVar7 = 0xffffffff;
  local_8 = 0;
  pcVar3 = param_1;
  do {
    pcVar10 = pcVar3;
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    pcVar10 = pcVar3 + 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar10;
  } while (cVar1 != '\0');
  uVar7 = ~uVar7;
  pcVar3 = pcVar10 + -uVar7;
  pcVar10 = (char *)&DAT_004fb688;
  for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *(undefined4 *)pcVar10 = *(undefined4 *)pcVar3;
    pcVar3 = pcVar3 + 4;
    pcVar10 = pcVar10 + 4;
  }
  for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
    *pcVar10 = *pcVar3;
    pcVar3 = pcVar3 + 1;
    pcVar10 = pcVar10 + 1;
  }
  sprintf(local_104,s_RandScen__s_00500760,param_1);
  xFileMakeDir(s_RandScen_00500754);
  xFileMakeDir(local_104);
  DAT_00560774 = 1;
  sprintf(local_64,s__s_SCENARIO_DAT_004fb3e4,local_104);
  uVar7 = 0xffffffff;
  local_570[0] = 0;
  local_564 = 0;
  pcVar3 = param_1;
  do {
    pcVar10 = pcVar3;
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    pcVar10 = pcVar3 + 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar10;
  } while (cVar1 != '\0');
  uVar7 = ~uVar7;
  pcVar3 = pcVar10 + -uVar7;
  pcVar10 = local_544;
  for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *(undefined4 *)pcVar10 = *(undefined4 *)pcVar3;
    pcVar3 = pcVar3 + 4;
    pcVar10 = pcVar10 + 4;
  }
  for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
    *pcVar10 = *pcVar3;
    pcVar3 = pcVar3 + 1;
    pcVar10 = pcVar10 + 1;
  }
  uVar7 = 0xffffffff;
  pcVar3 = param_1;
  do {
    pcVar10 = pcVar3;
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    pcVar10 = pcVar3 + 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar10;
  } while (cVar1 != '\0');
  uVar7 = ~uVar7;
  pcVar3 = pcVar10 + -uVar7;
  pcVar10 = local_544 + 0xc;
  for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *(undefined4 *)pcVar10 = *(undefined4 *)pcVar3;
    pcVar3 = pcVar3 + 4;
    pcVar10 = pcVar10 + 4;
  }
  for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
    *pcVar10 = *pcVar3;
    pcVar3 = pcVar3 + 1;
    pcVar10 = pcVar10 + 1;
  }
  pcVar3 = (char *)xcText_xGet(0x105,0);
  uVar7 = 0xffffffff;
  do {
    pcVar10 = pcVar3;
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    pcVar10 = pcVar3 + 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar10;
  } while (cVar1 != '\0');
  uVar7 = ~uVar7;
  pcVar3 = pcVar10 + -uVar7;
  pcVar10 = local_518;
  for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *(undefined4 *)pcVar10 = *(undefined4 *)pcVar3;
    pcVar3 = pcVar3 + 4;
    pcVar10 = pcVar10 + 4;
  }
  for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
    *pcVar10 = *pcVar3;
    pcVar3 = pcVar3 + 1;
    pcVar10 = pcVar10 + 1;
  }
  xSeedDice((int)*(short *)(param_1 + 10) << 0x10 | (int)*(short *)(param_1 + 10));
  switch(*(undefined2 *)(param_1 + 0xe)) {
  case 0:
    local_12 = 0x20;
    local_14 = 0x28;
    break;
  case 1:
    local_12 = 0x28;
    local_14 = 0x32;
    break;
  case 2:
    local_12 = 0x3c;
    local_14 = 0x4b;
    break;
  case 3:
    local_12 = 0x50;
    local_14 = 100;
    break;
  case 4:
    local_12 = 100;
    local_14 = 0x7d;
    break;
  case 5:
    local_12 = 0x80;
    local_14 = 0xa0;
  }
  sVar9 = 0;
  do {
    pcVar3 = (char *)xcText_xGet(0x106,sVar9);
    uVar7 = 0xffffffff;
    do {
      pcVar10 = pcVar3;
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      pcVar10 = pcVar3 + 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar10;
    } while (cVar1 != '\0');
    iVar4 = (int)sVar9;
    sVar9 = sVar9 + 1;
    uVar7 = ~uVar7;
    pcVar3 = pcVar10 + -uVar7;
    pcVar10 = local_3f8 + iVar4 * 0x40;
    for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined4 *)pcVar10 = *(undefined4 *)pcVar3;
      pcVar3 = pcVar3 + 4;
      pcVar10 = pcVar10 + 4;
    }
    for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *pcVar10 = *pcVar3;
      pcVar3 = pcVar3 + 1;
      pcVar10 = pcVar10 + 1;
    }
  } while (sVar9 < 6);
  sprintf(local_780,s__s__s___d______s___d______s___d___00500708,local_3f8,local_3b8,
          (int)*(short *)(param_1 + 10),local_378,(int)*(short *)(param_1 + 0x16),local_338,
          (int)*(short *)(param_1 + 0x10),local_2f8,(int)*(short *)(param_1 + 0x12),local_2b8,
          (int)*(short *)(param_1 + 0x14),(int)local_12,(int)(short)local_14);
  uVar7 = 0xffffffff;
  pcVar3 = local_780;
  do {
    pcVar10 = pcVar3;
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    pcVar10 = pcVar3 + 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar10;
  } while (cVar1 != '\0');
  uVar7 = ~uVar7;
  pcVar3 = pcVar10 + -uVar7;
  pcVar10 = local_4f8;
  for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *(undefined4 *)pcVar10 = *(undefined4 *)pcVar3;
    pcVar3 = pcVar3 + 4;
    pcVar10 = pcVar10 + 4;
  }
  for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
    *pcVar10 = *pcVar3;
    pcVar3 = pcVar3 + 1;
    pcVar10 = pcVar10 + 1;
  }
  iVar4 = xcFile_xOpen_char_Ptr_short_long(local_64,2,0);
  uVar6 = 0;
  if (iVar4 != 0) {
    xcFile_xWrite(local_570,0x178);
    xcFile_xClose();
    uVar6 = extraout_var;
  }
  sVar9 = xDice(1,CONCAT22(uVar6,DAT_00500238),0xffffffff);
  sprintf(local_b4,s_Random__s__s_005006f8,param_3,(&PTR_s_ITEM_DAT_00500228)[sVar9]);
  sprintf(local_64,s__s_ITEM_DAT_005006ec,local_104);
  CopyFileA(local_b4,local_64,0);
  sVar9 = xDice(1,100,0);
  if (0x31 < sVar9) {
    sprintf(local_b4,s_Random__s_MISC2_DAT_005006c4,param_3);
  }
  else {
    sprintf(local_b4,s_Random__s_MISC_DAT_005006d8,param_3);
  }
  local_14 = (ushort)(0x31 < sVar9);
  sprintf(local_64,s__s_MISC_DAT_005006b8,local_104);
  CopyFileA(local_b4,local_64,0);
  uVar7 = 0xffffffff;
  pcVar3 = (&PTR_s_TERRAIN_DAT_00500240)[*(short *)(param_1 + 0x28)];
  do {
    pcVar10 = pcVar3;
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    pcVar10 = pcVar3 + 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar10;
  } while (cVar1 != '\0');
  uVar7 = ~uVar7;
  pcVar3 = pcVar10 + -uVar7;
  pcVar10 = local_250;
  for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *(undefined4 *)pcVar10 = *(undefined4 *)pcVar3;
    pcVar3 = pcVar3 + 4;
    pcVar10 = pcVar10 + 4;
  }
  for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
    *pcVar10 = *pcVar3;
    pcVar3 = pcVar3 + 1;
    pcVar10 = pcVar10 + 1;
  }
  sprintf(local_b4,s_Random__s__s_005006f8,param_3,local_250);
  sprintf(local_64,s__s_TERRAIN_DAT_005006a8,local_104);
  CopyFileA(local_b4,local_64,0);
  uVar7 = 0xffffffff;
  pcVar3 = (&PTR_s_TERRCOL_DAT_00500250)[*(short *)(param_1 + 0x28)];
  do {
    pcVar10 = pcVar3;
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    pcVar10 = pcVar3 + 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar10;
  } while (cVar1 != '\0');
  uVar7 = ~uVar7;
  pcVar3 = pcVar10 + -uVar7;
  pcVar10 = local_250;
  for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *(undefined4 *)pcVar10 = *(undefined4 *)pcVar3;
    pcVar3 = pcVar3 + 4;
    pcVar10 = pcVar10 + 4;
  }
  for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
    *pcVar10 = *pcVar3;
    pcVar3 = pcVar3 + 1;
    pcVar10 = pcVar10 + 1;
  }
  sprintf(local_b4,s_Random__s__s_005006f8,param_3,local_250);
  sprintf(local_64,s__s_TERRCOL_DAT_00500698,local_104);
  CopyFileA(local_b4,local_64,0);
  sprintf(local_b4,s_Random__s_STRAT_L_BMP_00500680,param_3);
  sprintf(local_64,s__s_STRAT_L_BMP_00500670,local_104);
  CopyFileA(local_b4,local_64,0);
  sprintf(local_b4,s_Random__s_STRAT_S_BMP_00500658,param_3);
  sprintf(local_64,s__s_STRAT_S_BMP_00500648,local_104);
  CopyFileA(local_b4,local_64,0);
  sprintf(local_b4,s_Random__s_HeroNmM_Dat_00500630,param_3);
  sprintf(local_64,s__s_HeroNmM_Dat_00500620,local_104);
  CopyFileA(local_b4,local_64,0);
  sprintf(local_b4,s_Random__s_HeroNmF_Dat_00500608,param_3);
  sprintf(local_64,s__s_HeroNmF_Dat_005005f8,local_104);
  CopyFileA(local_b4,local_64,0);
  sVar9 = DAT_004fa288;
  if (DAT_004fa288 < 0) {
    sVar9 = xDice(1,DAT_00500220,0xffffffff);
  }
  uVar7 = 0xffffffff;
  pcVar3 = (&PTR_s_SIDES_DAT_00500200)[sVar9];
  do {
    pcVar10 = pcVar3;
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    pcVar10 = pcVar3 + 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar10;
  } while (cVar1 != '\0');
  uVar7 = ~uVar7;
  pcVar3 = pcVar10 + -uVar7;
  pcVar10 = local_278;
  for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *(undefined4 *)pcVar10 = *(undefined4 *)pcVar3;
    pcVar3 = pcVar3 + 4;
    pcVar10 = pcVar10 + 4;
  }
  for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
    *pcVar10 = *pcVar3;
    pcVar3 = pcVar3 + 1;
    pcVar10 = pcVar10 + 1;
  }
  sprintf(local_b4,s_Random__s__s_005006f8,param_3,local_278);
  sprintf(local_64,s__s_SIDES_DAT_004fb394,local_104);
  CopyFileA(local_b4,local_64,0);
  sprintf(local_b4,s__s_DIPLOM_INI_005005e8,local_104);
  DeleteFileA(local_b4);
  sprintf(local_b4,s__s_HERO_INI_005005dc,local_104);
  DeleteFileA(local_b4);
  sprintf(local_b4,s__s_ARMY_INI_005005d0,local_104);
  DeleteFileA(local_b4);
  sprintf(local_b4,s__s_ITEM_INI_005005c4,local_104);
  DeleteFileA(local_b4);
  sprintf(local_b4,s__s_CITY_INI_004fb358,local_104);
  DeleteFileA(local_b4);
  switch(*(undefined2 *)(param_1 + 0xe)) {
  case 0:
    DAT_00503e02 = 0x28;
    _DAT_00503e06 = 5;
    DAT_00503e08 = 0x500;
    _DAT_00503e0a = 100;
    _DAT_00503e0c = 0x7d;
    DAT_00588b30 = 0x30;
    DAT_00588b34 = 0x3c;
    DAT_00503e00 = 0x20;
    DAT_00503e04 = 0x20;
    _DAT_00503e0e = 0;
    _DAT_00503e10 = 0;
    break;
  case 1:
    DAT_00503e00 = 0x28;
    DAT_00503e02 = 0x32;
    DAT_00503e04 = 0x40;
    _DAT_00503e06 = 6;
    DAT_00503e08 = 0xc80;
    _DAT_00503e0a = 100;
    _DAT_00503e0c = 0x7d;
    DAT_00588b30 = 0x2c;
    DAT_00588b34 = 0x37;
    _DAT_00503e0e = 0;
    _DAT_00503e10 = 0;
    break;
  case 2:
    DAT_00503e00 = 0x3c;
    DAT_00503e02 = 0x4b;
    DAT_00503e04 = 0x40;
    _DAT_00503e06 = 6;
    DAT_00503e08 = 0x12c0;
    _DAT_00503e0a = 100;
    _DAT_00503e0c = 0x7d;
    DAT_00588b30 = 0x22;
    DAT_00588b34 = 0x2a;
    _DAT_00503e0e = 0;
    _DAT_00503e10 = 0;
    break;
  case 3:
    DAT_00503e00 = 0x50;
    DAT_00503e04 = 0x80;
    _DAT_00503e06 = 7;
    DAT_00503e08 = 0x3200;
    _DAT_00503e0c = 0x7d;
    DAT_00588b30 = 0x18;
    DAT_00588b34 = 0x1e;
    DAT_00503e02 = 100;
    _DAT_00503e0a = 100;
    _DAT_00503e0e = 0;
    _DAT_00503e10 = 0;
    break;
  case 4:
    DAT_00503e04 = 0x80;
    _DAT_00503e06 = 7;
    DAT_00503e08 = 16000;
    DAT_00503e00 = 100;
    DAT_00588b30 = 0xe;
    DAT_00588b34 = 0x11;
    DAT_00503e02 = 0x7d;
    _DAT_00503e0a = 100;
    _DAT_00503e0c = 0x7d;
    _DAT_00503e0e = 0;
    _DAT_00503e10 = 0;
    break;
  case 5:
    DAT_00503e02 = 0xa0;
    _DAT_00503e06 = 7;
    DAT_00503e08 = 0x5000;
    _DAT_00503e0a = 100;
    _DAT_00503e0c = 0x7d;
    DAT_00503e00 = 0x80;
    DAT_00503e04 = 0x80;
    _DAT_00503e0e = 0;
    _DAT_00503e10 = 0;
    DAT_00588b30 = 0;
    DAT_00588b34 = 0;
  }
  DAT_00588b30 = DAT_00588b30 + (short)((DAT_00500be8 + -0x280) / 2);
  DAT_00588b34 = DAT_00588b34 + (short)((DAT_00500bec + -0x1e0) / 2);
  DAT_0055acb4 = 0;
  DAT_00558872 = 0;
  DAT_00537e2a = 0;
  if (param_2 == 0) {
    uVar2 = generateOutdoorTerrain(param_1,local_130,local_1b0);
    local_12 = CONCAT11(uVar2,(undefined1)local_12);
    if (local_14 == 1) {
      pcVar3 = (char *)xcText_xGet(0x108,0);
      uVar7 = 0xffffffff;
      do {
        pcVar10 = pcVar3;
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        pcVar10 = pcVar3 + 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar10;
      } while (cVar1 != '\0');
      uVar7 = ~uVar7;
      pcVar3 = pcVar10 + -uVar7;
      pcVar10 = local_1b0;
      for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)pcVar10 = *(undefined4 *)pcVar3;
        pcVar3 = pcVar3 + 4;
        pcVar10 = pcVar10 + 4;
      }
      for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *pcVar10 = *pcVar3;
        pcVar3 = pcVar3 + 1;
        pcVar10 = pcVar10 + 1;
      }
      pcVar3 = (char *)xcText_xGet(0x108,1);
      uVar7 = 0xffffffff;
      do {
        pcVar10 = pcVar3;
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        pcVar10 = pcVar3 + 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar10;
      } while (cVar1 != '\0');
      uVar7 = ~uVar7;
      pcVar3 = pcVar10 + -uVar7;
      pcVar10 = local_1a0;
      for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)pcVar10 = *(undefined4 *)pcVar3;
        pcVar3 = pcVar3 + 4;
        pcVar10 = pcVar10 + 4;
      }
      for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *pcVar10 = *pcVar3;
        pcVar3 = pcVar3 + 1;
        pcVar10 = pcVar10 + 1;
      }
      pcVar3 = (char *)xcText_xGet(0x108,2);
      uVar7 = 0xffffffff;
      do {
        pcVar10 = pcVar3;
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        pcVar10 = pcVar3 + 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar10;
      } while (cVar1 != '\0');
      uVar7 = ~uVar7;
      pcVar3 = pcVar10 + -uVar7;
      pcVar10 = local_190;
      for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)pcVar10 = *(undefined4 *)pcVar3;
        pcVar3 = pcVar3 + 4;
        pcVar10 = pcVar10 + 4;
      }
      for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *pcVar10 = *pcVar3;
        pcVar3 = pcVar3 + 1;
        pcVar10 = pcVar10 + 1;
      }
      pcVar3 = (char *)xcText_xGet(0x108,3);
      uVar7 = 0xffffffff;
      do {
        pcVar10 = pcVar3;
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        pcVar10 = pcVar3 + 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar10;
      } while (cVar1 != '\0');
      uVar7 = ~uVar7;
      pcVar3 = pcVar10 + -uVar7;
      pcVar10 = local_180;
      for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)pcVar10 = *(undefined4 *)pcVar3;
        pcVar3 = pcVar3 + 4;
        pcVar10 = pcVar10 + 4;
      }
      for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *pcVar10 = *pcVar3;
        pcVar3 = pcVar3 + 1;
        pcVar10 = pcVar10 + 1;
      }
      pcVar3 = (char *)xcText_xGet(0x108,4);
      uVar7 = 0xffffffff;
      do {
        pcVar10 = pcVar3;
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        pcVar10 = pcVar3 + 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar10;
      } while (cVar1 != '\0');
      uVar7 = ~uVar7;
      pcVar3 = pcVar10 + -uVar7;
      pcVar10 = local_170;
      for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)pcVar10 = *(undefined4 *)pcVar3;
        pcVar3 = pcVar3 + 4;
        pcVar10 = pcVar10 + 4;
      }
      for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *pcVar10 = *pcVar3;
        pcVar3 = pcVar3 + 1;
        pcVar10 = pcVar10 + 1;
      }
      pcVar3 = (char *)xcText_xGet(0x108,5);
      uVar7 = 0xffffffff;
      do {
        pcVar10 = pcVar3;
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        pcVar10 = pcVar3 + 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar10;
      } while (cVar1 != '\0');
      uVar7 = ~uVar7;
      pcVar3 = pcVar10 + -uVar7;
      pcVar10 = local_160;
      for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)pcVar10 = *(undefined4 *)pcVar3;
        pcVar3 = pcVar3 + 4;
        pcVar10 = pcVar10 + 4;
      }
      for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *pcVar10 = *pcVar3;
        pcVar3 = pcVar3 + 1;
        pcVar10 = pcVar10 + 1;
      }
      pcVar3 = (char *)xcText_xGet(0x108,6);
      uVar7 = 0xffffffff;
      do {
        pcVar10 = pcVar3;
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        pcVar10 = pcVar3 + 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar10;
      } while (cVar1 != '\0');
      uVar7 = ~uVar7;
      pcVar3 = pcVar10 + -uVar7;
      pcVar10 = local_150;
      for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)pcVar10 = *(undefined4 *)pcVar3;
        pcVar3 = pcVar3 + 4;
        pcVar10 = pcVar10 + 4;
      }
      for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *pcVar10 = *pcVar3;
        pcVar3 = pcVar3 + 1;
        pcVar10 = pcVar10 + 1;
      }
      pcVar3 = (char *)xcText_xGet(0x108,7);
      uVar7 = 0xffffffff;
      do {
        pcVar10 = pcVar3;
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        pcVar10 = pcVar3 + 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar10;
      } while (cVar1 != '\0');
      uVar7 = ~uVar7;
      pcVar3 = pcVar10 + -uVar7;
      pcVar10 = local_140;
      for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)pcVar10 = *(undefined4 *)pcVar3;
        pcVar3 = pcVar3 + 4;
        pcVar10 = pcVar10 + 4;
      }
      for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *pcVar10 = *pcVar3;
        pcVar3 = pcVar3 + 1;
        pcVar10 = pcVar10 + 1;
      }
    }
  }
  if (local_12._1_1_ == '\0') {
    local_8 = 0xffffffff;
    compiler_unwind_GenerateRandomMap_xcFile_dtor_state0();
    uVar5 = 0;
  }
  else {
    setupRandomSides();
    ccRandomProgress(0x41);
    sprintf(local_200,s_Random__s_CITYNAME_TXT_005005ac,param_3);
    setupRandomCities(CONCAT22((short)((uint)local_200 >> 0x10),*(undefined2 *)(param_1 + 0x10)),
                      local_130,local_104,local_200);
    ccRandomProgress(0x46);
    sprintf(local_200,s_Random__s_RUINNAME_TXT_00500594,param_3);
    setupRandomRuins(CONCAT22((short)((uint)local_200 >> 0x10),*(undefined2 *)(param_1 + 0x12)),
                     local_130,local_104,local_200);
    ccRandomProgress(0x49);
    sprintf(local_200,s_Random__s_SITENAME_TXT_0050057c,param_3);
    setupRandomSites(CONCAT22((short)((uint)local_200 >> 0x10),*(undefined2 *)(param_1 + 0x14)),
                     local_130,local_104,local_200,local_1b0);
    ccRandomProgress(0x4c);
    setupRandomAreas(local_104,local_130);
    ccRandomProgress(0x50);
    createRoads(local_130);
    ccRandomProgress(0x55);
    doSmooth(0,0,(int)DAT_00503e00,(int)DAT_00503e02);
    PostProcessRoads();
    ccRandomProgress(0x5a);
    generateMapFile(local_104);
    if (*(short *)(param_1 + 0x18) != 0) {
      generateSpecialMap(param_1,local_104);
    }
    ccRandomProgress(0x5f);
    doRemap(param_1,1);
    ccRandomProgress(100);
    local_8 = 0xffffffff;
    compiler_unwind_GenerateRandomMap_xcFile_dtor_state0();
    uVar5 = 1;
  }
  *unaff_FS_OFFSET = local_10;
  return uVar5;
}

/* 004cab05 | compiler_unwind_GenerateRandomMap_xcFile_dtor_state0 | decompiled */
void compiler_unwind_GenerateRandomMap_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 004cab40 | generateSpecialMap | decompiled */
void generateSpecialMap(int param_1,undefined4 param_2)

{
  DAT_00588b28 = *(undefined2 *)(param_1 + 0x20);
  DAT_00588b2a = *(undefined2 *)(param_1 + 0x22);
  DAT_00588b2c = *(undefined2 *)(param_1 + 0x24);
  DAT_00588b2e = *(undefined2 *)(param_1 + 0x26);
  switch(*(undefined2 *)(param_1 + 0x18)) {
  case 1:
    doKOTH(param_2);
    return;
  case 2:
    doATH(param_2);
    return;
  case 3:
    doBOTT(param_2);
    return;
  case 4:
    doHTAAP(param_2);
    return;
  case 5:
    doNVS(param_2);
    return;
  case 6:
    doC(param_2);
    return;
  case 7:
    doIC(param_2);
    return;
  case 8:
    doTATW(param_2);
    return;
  case 9:
    doHAA(param_2);
  }
  return;
}

/* 004cac30 | doKOTH | decompiled */
void doKOTH(undefined4 param_1)

{
  bool bVar1;
  ushort uVar2;
  ushort uVar3;
  char cVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  short sVar9;
  uint uVar10;
  char *pcVar11;
  uint uVar12;
  char *pcVar13;
  short *psVar14;
  undefined4 *unaff_FS_OFFSET;
  short asStackY_a015c [295056];
  short asStackY_1003c [32034];
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined1 local_5e0 [260];
  char acStack_4dc [464];
  char local_30c [352];
  char local_1ac [80];
  short local_15c [40];
  char local_10c [32];
  undefined1 local_ec;
  undefined2 local_84;
  short local_82;
  char local_80 [20];
  undefined2 local_6c;
  undefined2 local_6a;
  undefined2 local_68;
  undefined1 local_66;
  undefined1 local_65;
  undefined1 local_64;
  undefined1 local_63;
  char acStack_62 [36];
  short local_3e;
  short asStack_3c [8];
  int local_2c;
  int local_28;
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  short local_14;
  short local_12;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_004cb4b2;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  sVar9 = 0;
  local_12 = -1;
  sVar5 = 1000;
  if (0 < DAT_00537e2a) {
    local_1c = (int)(DAT_00503e02 / 2);
    local_18 = (uint)(DAT_00503e00 / 2);
    do {
      uVar12 = (int)(DAT_00503e02 / 2) - (int)(short)(&DAT_00537e2e)[sVar9 * 0x6f];
      uVar10 = (int)uVar12 >> 0x1f;
      iVar6 = (uVar12 ^ uVar10) - uVar10;
      uVar10 = (int)(local_18 - (int)(short)(&DAT_00537e2c)[sVar9 * 0x6f]) >> 0x1f;
      iVar7 = (local_18 - (int)(short)(&DAT_00537e2c)[sVar9 * 0x6f] ^ uVar10) - uVar10;
      if (iVar6 <= iVar7) {
        iVar6 = iVar7;
      }
      if (iVar6 < sVar5) {
        sVar5 = (short)iVar6;
        local_12 = sVar9;
      }
      sVar9 = sVar9 + 1;
    } while (sVar9 < DAT_00537e2a);
  }
  if (-1 < local_12) {
    local_24 = local_12 * 0xde;
    uVar10 = 0xffffffff;
    pcVar11 = s_Utopia_004fa90c;
    do {
      pcVar13 = pcVar11;
      if (uVar10 == 0) break;
      uVar10 = uVar10 - 1;
      pcVar13 = pcVar11 + 1;
      cVar4 = *pcVar11;
      pcVar11 = pcVar13;
    } while (cVar4 != '\0');
    uVar10 = ~uVar10;
    pcVar11 = pcVar13 + -uVar10;
    pcVar13 = &DAT_00537e30 + local_24;
    for (uVar12 = uVar10 >> 2; uVar12 != 0; uVar12 = uVar12 - 1) {
      *(undefined4 *)pcVar13 = *(undefined4 *)pcVar11;
      pcVar11 = pcVar11 + 4;
      pcVar13 = pcVar13 + 4;
    }
    for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
      *pcVar13 = *pcVar11;
      pcVar11 = pcVar11 + 1;
      pcVar13 = pcVar13 + 1;
    }
    sVar9 = 0;
    (&DAT_00537ed3)[local_24] = 100;
    (&DAT_00537ed4)[local_24] = 2;
    (&DAT_00537ed5)[local_24] = 10;
    (&DAT_00537ed0)[local_24] = 3;
    do {
      iVar6 = (int)sVar9;
      sVar9 = sVar9 + 1;
      asStack_3c[iVar6] = -1;
    } while (sVar9 < 8);
    local_18 = local_18 & 0xffff;
    do {
      local_3e = -1;
      local_14 = -1;
      sVar9 = 0;
      if (0 < DAT_00537e2a) {
        do {
          if (sVar9 != local_12) {
            sVar5 = 0;
            bVar1 = true;
            if (0 < (short)local_18._2_2_) {
              do {
                if (asStack_3c[sVar5] == sVar9) {
                  bVar1 = false;
                  break;
                }
                sVar5 = sVar5 + 1;
              } while (sVar5 < (short)local_18._2_2_);
            }
            if (bVar1) {
              local_20 = CONCAT22(1000,(undefined2)local_20);
              sVar5 = 0;
              if (0 < (short)local_18._2_2_) {
                local_2c = (int)(short)(&DAT_00537e2c)[sVar9 * 0x6f];
                local_28 = (int)(short)(&DAT_00537e2e)[sVar9 * 0x6f];
                do {
                  uVar12 = (int)(short)(&DAT_00537e2c)[asStack_3c[sVar5] * 0x6f] -
                           (int)(short)(&DAT_00537e2c)[sVar9 * 0x6f];
                  uVar10 = (int)uVar12 >> 0x1f;
                  iVar6 = (uVar12 ^ uVar10) - uVar10;
                  uVar10 = (int)(short)(&DAT_00537e2e)[asStack_3c[sVar5] * 0x6f] -
                           (int)(short)(&DAT_00537e2e)[sVar9 * 0x6f];
                  uVar12 = (int)uVar10 >> 0x1f;
                  iVar7 = (uVar10 ^ uVar12) - uVar12;
                  if (iVar6 <= iVar7) {
                    iVar6 = iVar7;
                  }
                  if ((short)iVar6 < local_20._2_2_) {
                    local_20 = CONCAT22((short)iVar6,(undefined2)local_20);
                  }
                  sVar5 = sVar5 + 1;
                } while (sVar5 < (short)local_18._2_2_);
              }
              uVar12 = (int)*(short *)((int)&DAT_00537e2c + local_24) -
                       (int)(short)(&DAT_00537e2c)[sVar9 * 0x6f];
              uVar10 = (int)uVar12 >> 0x1f;
              iVar6 = (uVar12 ^ uVar10) - uVar10;
              uVar10 = (int)*(short *)((int)&DAT_00537e2e + local_24) -
                       (int)(short)(&DAT_00537e2e)[sVar9 * 0x6f];
              uVar12 = (int)uVar10 >> 0x1f;
              iVar7 = (uVar10 ^ uVar12) - uVar12;
              if (iVar6 <= iVar7) {
                iVar6 = iVar7;
              }
              if ((short)iVar6 < local_20._2_2_) {
                local_20 = CONCAT22((short)iVar6,(undefined2)local_20);
              }
              if (local_14 < local_20._2_2_) {
                local_14 = local_20._2_2_;
                local_3e = sVar9;
              }
            }
          }
          sVar9 = sVar9 + 1;
        } while (sVar9 < DAT_00537e2a);
      }
      iVar6 = (int)(short)local_18._2_2_;
      asStack_3c[iVar6] = local_3e;
      if (-1 < local_3e) {
        iVar7 = local_3e * 0xde;
        (&DAT_00537ed0)[iVar7] = 3;
        cVar4 = xDice(2,8,0);
        (&DAT_00537ed3)[iVar7] = cVar4 + '\x14';
        xcFile_ctor_void();
        local_8 = 0;
        sprintf(local_30c,s__s_SIDES_DAT_004fb394,param_1);
        iVar8 = xcFile_xOpen_char_Ptr_short_long(local_30c,1,0);
        if (iVar8 != 0) {
          xcFile_xSeek(iVar6 * 0x1c4,0);
          xcFile_xRead(local_5e0,0x1c4);
          xcFile_xClose();
          sVar9 = xDice(1,10,0xffffffff);
          uVar10 = 0xffffffff;
          pcVar11 = acStack_4dc + *(short *)(&DAT_00500260 + sVar9 * 2) * 9;
          do {
            pcVar13 = pcVar11;
            if (uVar10 == 0) break;
            uVar10 = uVar10 - 1;
            pcVar13 = pcVar11 + 1;
            cVar4 = *pcVar11;
            pcVar11 = pcVar13;
          } while (cVar4 != '\0');
          uVar10 = ~uVar10;
          pcVar11 = pcVar13 + -uVar10;
          pcVar13 = &DAT_00537ed6 + iVar7;
          for (uVar12 = uVar10 >> 2; uVar12 != 0; uVar12 = uVar12 - 1) {
            *(undefined4 *)pcVar13 = *(undefined4 *)pcVar11;
            pcVar11 = pcVar11 + 4;
            pcVar13 = pcVar13 + 4;
          }
          for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
            *pcVar13 = *pcVar11;
            pcVar11 = pcVar11 + 1;
            pcVar13 = pcVar13 + 1;
          }
          sVar9 = xDice(1,10,0xffffffff);
          uVar10 = 0xffffffff;
          pcVar11 = acStack_4dc + *(short *)(&DAT_00500278 + sVar9 * 2) * 9;
          do {
            pcVar13 = pcVar11;
            if (uVar10 == 0) break;
            uVar10 = uVar10 - 1;
            pcVar13 = pcVar11 + 1;
            cVar4 = *pcVar11;
            pcVar11 = pcVar13;
          } while (cVar4 != '\0');
          uVar10 = ~uVar10;
          pcVar11 = pcVar13 + -uVar10;
          pcVar13 = &DAT_00537edf + iVar7;
          for (uVar12 = uVar10 >> 2; uVar12 != 0; uVar12 = uVar12 - 1) {
            *(undefined4 *)pcVar13 = *(undefined4 *)pcVar11;
            pcVar11 = pcVar11 + 4;
            pcVar13 = pcVar13 + 4;
          }
          for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
            *pcVar13 = *pcVar11;
            pcVar11 = pcVar11 + 1;
            pcVar13 = pcVar13 + 1;
          }
          sVar9 = xDice(1,10,0xffffffff);
          uVar10 = 0xffffffff;
          pcVar11 = acStack_4dc + *(short *)(&DAT_00500290 + sVar9 * 2) * 9;
          do {
            pcVar13 = pcVar11;
            if (uVar10 == 0) break;
            uVar10 = uVar10 - 1;
            pcVar13 = pcVar11 + 1;
            cVar4 = *pcVar11;
            pcVar11 = pcVar13;
          } while (cVar4 != '\0');
          uVar10 = ~uVar10;
          pcVar11 = pcVar13 + -uVar10;
          pcVar13 = &DAT_00537ee8 + iVar7;
          for (uVar12 = uVar10 >> 2; uVar12 != 0; uVar12 = uVar12 - 1) {
            *(undefined4 *)pcVar13 = *(undefined4 *)pcVar11;
            pcVar11 = pcVar11 + 4;
            pcVar13 = pcVar13 + 4;
          }
          for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
            *pcVar13 = *pcVar11;
            pcVar11 = pcVar11 + 1;
            pcVar13 = pcVar13 + 1;
          }
          sVar9 = xDice(1,10,0xffffffff);
          uVar10 = 0xffffffff;
          pcVar11 = acStack_4dc + *(short *)(&DAT_005002a8 + sVar9 * 2) * 9;
          do {
            pcVar13 = pcVar11;
            if (uVar10 == 0) break;
            uVar10 = uVar10 - 1;
            pcVar13 = pcVar11 + 1;
            cVar4 = *pcVar11;
            pcVar11 = pcVar13;
          } while (cVar4 != '\0');
          uVar10 = ~uVar10;
          pcVar11 = pcVar13 + -uVar10;
          pcVar13 = &DAT_00537ef1 + iVar7;
          for (uVar12 = uVar10 >> 2; uVar12 != 0; uVar12 = uVar12 - 1) {
            *(undefined4 *)pcVar13 = *(undefined4 *)pcVar11;
            pcVar11 = pcVar11 + 4;
            pcVar13 = pcVar13 + 4;
          }
          for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
            *pcVar13 = *pcVar11;
            pcVar11 = pcVar11 + 1;
            pcVar13 = pcVar13 + 1;
          }
        }
        local_8 = 0xffffffff;
        compiler_unwind_doKOTH_xcFile_dtor_state0();
      }
      sVar9 = local_18._2_2_ + 1;
      local_18 = CONCAT22(sVar9,(undefined2)local_18);
    } while (sVar9 < 8);
    xcFile_ctor_void();
    local_8 = 1;
    local_1c._2_2_ = DAT_00537e2a;
    sprintf(local_1ac,s__s_CITY_DAT_004fb364,param_1);
    iVar6 = xcFile_xOpen_char_Ptr_short_long(local_1ac,2,0);
    if (iVar6 != 0) {
      xcFile_xWrite((int)&local_1c + 2,2);
      local_18 = local_18 & 0xffff;
      if (0 < local_1c._2_2_) {
        do {
          iVar7 = (int)(short)local_18._2_2_;
          iVar6 = iVar7 * 0xde;
          uVar10 = 0xffffffff;
          pcVar11 = &DAT_00537e30 + iVar7 * 0xde;
          do {
            pcVar13 = pcVar11;
            if (uVar10 == 0) break;
            uVar10 = uVar10 - 1;
            pcVar13 = pcVar11 + 1;
            cVar4 = *pcVar11;
            pcVar11 = pcVar13;
          } while (cVar4 != '\0');
          uVar10 = ~uVar10;
          pcVar11 = pcVar13 + -uVar10;
          pcVar13 = local_10c;
          for (uVar12 = uVar10 >> 2; uVar12 != 0; uVar12 = uVar12 - 1) {
            *(undefined4 *)pcVar13 = *(undefined4 *)pcVar11;
            pcVar11 = pcVar11 + 4;
            pcVar13 = pcVar13 + 4;
          }
          for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
            *pcVar13 = *pcVar11;
            pcVar11 = pcVar11 + 1;
            pcVar13 = pcVar13 + 1;
          }
          local_6a = (&DAT_00537e2c)[iVar7 * 0x6f];
          local_66 = (&DAT_00537ed0)[iVar6];
          local_ec = 0;
          local_6c = 100;
          local_68 = (&DAT_00537e2e)[iVar7 * 0x6f];
          local_65 = (&DAT_00537ed3)[iVar6];
          local_64 = (&DAT_00537ed4)[iVar6];
          local_63 = (&DAT_00537ed5)[iVar6];
          local_20 = local_20 & 0xffff;
          local_3e = CONCAT11(local_3e._1_1_,(&DAT_00537ed2)[iVar6]);
          do {
            uVar10 = 0xffffffff;
            pcVar11 = &DAT_00537ed6 + local_20._2_2_ * 9 + iVar6;
            do {
              pcVar13 = pcVar11;
              if (uVar10 == 0) break;
              uVar10 = uVar10 - 1;
              pcVar13 = pcVar11 + 1;
              cVar4 = *pcVar11;
              pcVar11 = pcVar13;
            } while (cVar4 != '\0');
            uVar10 = ~uVar10;
            pcVar11 = pcVar13 + -uVar10;
            pcVar13 = acStack_62 + local_20._2_2_ * 9;
            for (uVar12 = uVar10 >> 2; uVar12 != 0; uVar12 = uVar12 - 1) {
              *(undefined4 *)pcVar13 = *(undefined4 *)pcVar11;
              pcVar11 = pcVar11 + 4;
              pcVar13 = pcVar13 + 4;
            }
            for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
              *pcVar13 = *pcVar11;
              pcVar11 = pcVar11 + 1;
              pcVar13 = pcVar13 + 1;
            }
            sVar9 = local_20._2_2_ + 1;
            local_20 = CONCAT22(sVar9,(undefined2)local_20);
          } while (sVar9 < 4);
          xcFile_xWrite(local_10c,0xd0);
          sVar9 = local_18._2_2_ + 1;
          local_18 = CONCAT22(sVar9,(undefined2)local_18);
        } while (sVar9 < local_1c._2_2_);
      }
      xcFile_xClose();
    }
    local_1c._2_2_ = 8;
    sprintf(local_1ac,s__s_CITY_INI_004fb358,param_1);
    iVar6 = xcFile_xOpen_char_Ptr_short_long(local_1ac,2,0);
    if (iVar6 != 0) {
      xcFile_xWrite((int)&local_1c + 2,2);
      local_18 = local_18 & 0xffff;
      if (0 < local_1c._2_2_) {
        do {
          local_84 = 100;
          local_82 = local_18._2_2_;
          if (asStack_3c[(short)local_18._2_2_] < 0) {
            local_84 = 0;
          }
          else {
            uVar10 = 0xffffffff;
            local_20 = asStack_3c[(short)local_18._2_2_] * 0xde;
            pcVar11 = &DAT_00537e30 + local_20;
            do {
              pcVar13 = pcVar11;
              if (uVar10 == 0) break;
              uVar10 = uVar10 - 1;
              pcVar13 = pcVar11 + 1;
              cVar4 = *pcVar11;
              pcVar11 = pcVar13;
            } while (cVar4 != '\0');
            uVar10 = ~uVar10;
            pcVar11 = pcVar13 + -uVar10;
            pcVar13 = local_80;
            for (uVar12 = uVar10 >> 2; uVar12 != 0; uVar12 = uVar12 - 1) {
              *(undefined4 *)pcVar13 = *(undefined4 *)pcVar11;
              pcVar11 = pcVar11 + 4;
              pcVar13 = pcVar13 + 4;
            }
            sVar9 = 0;
            for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
              *pcVar13 = *pcVar11;
              pcVar11 = pcVar11 + 1;
              pcVar13 = pcVar13 + 1;
            }
            do {
              iVar6 = (int)sVar9;
              uVar10 = 0xffffffff;
              pcVar11 = &DAT_00537ed6 + local_20 + iVar6 * 9;
              do {
                pcVar13 = pcVar11;
                if (uVar10 == 0) break;
                uVar10 = uVar10 - 1;
                pcVar13 = pcVar11 + 1;
                cVar4 = *pcVar11;
                pcVar11 = pcVar13;
              } while (cVar4 != '\0');
              sVar9 = sVar9 + 1;
              uVar10 = ~uVar10;
              pcVar11 = pcVar13 + -uVar10;
              pcVar13 = acStack_62 + iVar6 * 9 + 2;
              for (uVar12 = uVar10 >> 2; uVar12 != 0; uVar12 = uVar12 - 1) {
                *(undefined4 *)pcVar13 = *(undefined4 *)pcVar11;
                pcVar11 = pcVar11 + 4;
                pcVar13 = pcVar13 + 4;
              }
              for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
                *pcVar13 = *pcVar11;
                pcVar11 = pcVar11 + 1;
                pcVar13 = pcVar13 + 1;
              }
            } while (sVar9 < 4);
          }
          xcFile_xWrite(&local_84,0x48);
          sVar9 = local_18._2_2_ + 1;
          local_18 = CONCAT22(sVar9,(undefined2)local_18);
        } while (sVar9 < local_1c._2_2_);
      }
      local_1c._2_2_ = 0;
      xcFile_xWrite((int)&local_1c + 2,2);
      xcFile_xClose();
    }
    local_1c._2_2_ = 4;
    local_18 = local_18 & 0xffff;
    do {
      uVar17 = 0;
      uVar3 = local_18._2_2_;
      iVar6 = (int)(short)local_18._2_2_;
      uVar16 = 4;
      uVar15 = 2;
      local_15c[iVar6 * 10] = 100;
      uVar2 = (short)uVar3 >> 0xf;
      sVar9 = local_18._2_2_;
      local_15c[iVar6 * 10 + 1] =
           *(short *)((int)&DAT_00537e2c + local_24) +
           (((uVar3 ^ uVar2) - uVar2 & 1 ^ uVar2) - uVar2);
      local_15c[iVar6 * 10 + 2] = *(short *)((int)&DAT_00537e2e + local_24) + sVar9 / 2;
      sVar9 = xDice(uVar15,uVar16,uVar17);
      local_15c[iVar6 * 10 + 3] = sVar9;
      uVar10 = 0xffffffff;
      local_15c[iVar6 * 10 + 4] = 8;
      pcVar11 = s_skeleton_004fa93c;
      do {
        pcVar13 = pcVar11;
        if (uVar10 == 0) break;
        uVar10 = uVar10 - 1;
        pcVar13 = pcVar11 + 1;
        cVar4 = *pcVar11;
        pcVar11 = pcVar13;
      } while (cVar4 != '\0');
      uVar10 = ~uVar10;
      pcVar11 = pcVar13 + -uVar10;
      psVar14 = local_15c + iVar6 * 10 + 5;
      for (uVar12 = uVar10 >> 2; uVar12 != 0; uVar12 = uVar12 - 1) {
        *(undefined4 *)psVar14 = *(undefined4 *)pcVar11;
        pcVar11 = pcVar11 + 4;
        psVar14 = psVar14 + 2;
      }
      for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
        *(char *)psVar14 = *pcVar11;
        pcVar11 = pcVar11 + 1;
        psVar14 = (short *)((int)psVar14 + 1);
      }
      sVar9 = local_18._2_2_ + 1;
      local_18 = CONCAT22(sVar9,(undefined2)local_18);
    } while (sVar9 < local_1c._2_2_);
    sprintf(local_1ac,s__s_ARMY_INI_005005d0,param_1);
    iVar6 = xcFile_xOpen_char_Ptr_short_long(local_1ac,2,0);
    if (iVar6 != 0) {
      xcFile_xWrite((int)&local_1c + 2,2);
      xcFile_xWrite(local_15c,0x50);
      xcFile_xClose();
    }
    local_8 = 0xffffffff;
    compiler_unwind_doKOTH_xcFile_dtor_state1();
  }
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004cb2b1 | compiler_unwind_doKOTH_xcFile_dtor_state0 | decompiled */
void compiler_unwind_doKOTH_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 004cb4bc | compiler_unwind_doKOTH_xcFile_dtor_state1 | decompiled */
void compiler_unwind_doKOTH_xcFile_dtor_state1(void)

{
  xcFile_dtor();
  return;
}

/* 004cb4d0 | doATH | decompiled */
void doATH(undefined4 param_1)

{
  bool bVar1;
  ushort uVar2;
  char cVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  short sVar10;
  char *pcVar11;
  short sVar12;
  short sVar13;
  char *pcVar14;
  undefined4 *unaff_FS_OFFSET;
  short asStackY_50424 [131524];
  short asStackY_1009c [58];
  short asStackY_10028 [32020];
  undefined1 local_5e8 [260];
  char acStack_4e4 [192];
  short local_424 [138];
  int local_310;
  int local_200;
  char local_1fc [76];
  short *local_1b0;
  char local_16c [32];
  undefined1 local_14c;
  undefined2 local_e4;
  short local_e2;
  char local_e0 [20];
  undefined2 local_cc;
  undefined2 local_ca;
  undefined2 local_c8;
  undefined1 local_c6;
  undefined1 local_c5;
  undefined1 local_c4;
  undefined1 local_c3;
  char local_c2 [36];
  short local_9e;
  short local_9c [18];
  char local_78 [76];
  undefined4 local_2c;
  short asStack_28 [9];
  short local_16;
  short local_14;
  short local_12;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_004cc1d4;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  sVar4 = 0;
  do {
    iVar7 = (int)sVar4;
    sVar4 = sVar4 + 1;
    asStack_28[iVar7] = -1;
  } while (sVar4 < 8);
  sVar4 = 0;
  do {
    iVar7 = (int)sVar4;
    sVar4 = sVar4 + 1;
    local_9c[iVar7] = -1;
  } while (sVar4 < 0x12);
  sVar4 = 1000;
  local_9c[0] = 0;
  sVar12 = 0;
  sVar10 = 0;
  if (0 < DAT_00537e2a) {
    do {
      local_9c[0] = sVar10;
      if ((short)(&DAT_00537e2e)[sVar12 * 0x6f] < sVar4) {
        sVar4 = (&DAT_00537e2e)[sVar12 * 0x6f];
        local_9c[0] = sVar12;
      }
      sVar12 = sVar12 + 1;
      sVar10 = local_9c[0];
    } while (sVar12 < DAT_00537e2a);
  }
  asStack_28[DAT_00588b28] = local_9c[0];
  local_1b0 = asStack_28 + DAT_00588b28;
  iVar7 = DAT_00537e2a + -7;
  if (0x11 < iVar7) {
    iVar7 = 0x12;
  }
  sVar4 = 1;
  local_16 = (short)iVar7;
  if (1 < (short)iVar7) {
    do {
      local_2c = CONCAT22(0xffff,(undefined2)local_2c);
      sVar10 = 1000;
      sVar12 = 0;
      if (0 < DAT_00537e2a) {
        do {
          sVar13 = 0;
          bVar1 = true;
          if (0 < sVar4) {
            do {
              if (local_9c[sVar13] == sVar12) {
                bVar1 = false;
                break;
              }
              sVar13 = sVar13 + 1;
            } while (sVar13 < sVar4);
          }
          if ((bVar1) && ((short)(&DAT_00537e2e)[sVar12 * 0x6f] < sVar10)) {
            local_2c = CONCAT22(sVar12,(undefined2)local_2c);
            sVar10 = (&DAT_00537e2e)[sVar12 * 0x6f];
          }
          sVar12 = sVar12 + 1;
        } while (sVar12 < DAT_00537e2a);
      }
      if (local_2c < 0) break;
      iVar7 = (int)sVar4;
      sVar4 = sVar4 + 1;
      local_9c[iVar7] = local_2c._2_2_;
    } while (sVar4 < local_16);
  }
  local_12 = 0;
  do {
    if (DAT_00588b28 != local_12) {
      local_14 = 0;
      local_2c = CONCAT22(0xffff,(undefined2)local_2c);
      local_9e = -1;
      if (0 < DAT_00537e2a) {
        do {
          sVar4 = 0;
          bVar1 = true;
          if (0 < local_12) {
            do {
              if (asStack_28[sVar4] == local_14) {
                bVar1 = false;
                break;
              }
              sVar4 = sVar4 + 1;
            } while (sVar4 < local_12);
          }
          if (bVar1) {
            sVar4 = 0;
            do {
              if (local_9c[sVar4] == local_14) {
                bVar1 = false;
                goto LAB_004cb6b1;
              }
              sVar4 = sVar4 + 1;
            } while (sVar4 < 0x12);
            bVar1 = true;
LAB_004cb6b1:
            if (bVar1) {
              sVar10 = 0;
              sVar4 = 1000;
              if (0 < local_12) {
                local_310 = (int)(short)(&DAT_00537e2c)[local_14 * 0x6f];
                local_200 = (int)(short)(&DAT_00537e2e)[local_14 * 0x6f];
                do {
                  uVar9 = (int)(short)(&DAT_00537e2c)[asStack_28[sVar10] * 0x6f] -
                          (int)(short)(&DAT_00537e2c)[local_14 * 0x6f];
                  uVar8 = (int)uVar9 >> 0x1f;
                  iVar7 = (uVar9 ^ uVar8) - uVar8;
                  uVar8 = (int)(short)(&DAT_00537e2e)[asStack_28[sVar10] * 0x6f] -
                          (int)(short)(&DAT_00537e2e)[local_14 * 0x6f];
                  uVar9 = (int)uVar8 >> 0x1f;
                  iVar5 = (uVar8 ^ uVar9) - uVar9;
                  if (iVar7 <= iVar5) {
                    iVar7 = iVar5;
                  }
                  if ((short)iVar7 < sVar4) {
                    sVar4 = (short)iVar7;
                  }
                  sVar10 = sVar10 + 1;
                } while (sVar10 < local_12);
              }
              sVar10 = 0;
              if (0 < local_16) {
                local_310 = (int)(short)(&DAT_00537e2c)[local_14 * 0x6f];
                local_200 = (int)(short)(&DAT_00537e2e)[local_14 * 0x6f];
                do {
                  uVar9 = (int)(short)(&DAT_00537e2c)[local_9c[sVar10] * 0x6f] -
                          (int)(short)(&DAT_00537e2c)[local_14 * 0x6f];
                  uVar8 = (int)uVar9 >> 0x1f;
                  iVar7 = (uVar9 ^ uVar8) - uVar8;
                  uVar8 = (int)(short)(&DAT_00537e2e)[local_9c[sVar10] * 0x6f] -
                          (int)(short)(&DAT_00537e2e)[local_14 * 0x6f];
                  uVar9 = (int)uVar8 >> 0x1f;
                  iVar5 = (uVar8 ^ uVar9) - uVar9;
                  if (iVar7 <= iVar5) {
                    iVar7 = iVar5;
                  }
                  if ((short)iVar7 < sVar4) {
                    sVar4 = (short)iVar7;
                  }
                  sVar10 = sVar10 + 1;
                } while (sVar10 < local_16);
              }
              sVar10 = (&DAT_00537e2e)[local_14 * 0x6f];
              iVar7 = (int)sVar10 - (int)(short)(&DAT_00537e2e)[*local_1b0 * 0x6f];
              uVar2 = (ushort)(iVar7 >> 0x1f);
              sVar4 = sVar4 + (((ushort)iVar7 ^ uVar2) - uVar2);
              if ((DAT_00503e02 * 2) / 3 < (int)sVar10) {
                sVar4 = sVar4 + 0x32;
              }
              else if (DAT_00503e02 / 2 < sVar10) {
                sVar4 = sVar4 + 0x19;
              }
              if (local_9e < sVar4) {
                local_9e = sVar4;
                local_2c = CONCAT22(local_14,(undefined2)local_2c);
              }
            }
          }
          local_14 = local_14 + 1;
        } while (local_14 < DAT_00537e2a);
      }
      if (-1 < local_2c) {
        asStack_28[local_12] = local_2c._2_2_;
      }
    }
    local_12 = local_12 + 1;
  } while (local_12 < 8);
  local_12 = 0;
  do {
    iVar7 = (int)local_12;
    if (-1 < asStack_28[iVar7]) {
      iVar5 = asStack_28[iVar7] * 0xde;
      (&DAT_00537ed0)[iVar5] = 3;
      cVar3 = xDice(2,8,0);
      (&DAT_00537ed3)[iVar5] = cVar3 + '\x14';
      xcFile_ctor_void();
      local_8 = 0;
      sprintf(local_78,s__s_SIDES_DAT_004fb394,param_1);
      iVar6 = xcFile_xOpen_char_Ptr_short_long(local_78,1,0);
      if (iVar6 != 0) {
        xcFile_xSeek(iVar7 * 0x1c4,0);
        xcFile_xRead(local_5e8,0x1c4);
        xcFile_xClose();
        sVar4 = xDice(1,10,0xffffffff);
        uVar8 = 0xffffffff;
        pcVar11 = acStack_4e4 + *(short *)(&DAT_005002c0 + sVar4 * 2) * 9;
        do {
          pcVar14 = pcVar11;
          if (uVar8 == 0) break;
          uVar8 = uVar8 - 1;
          pcVar14 = pcVar11 + 1;
          cVar3 = *pcVar11;
          pcVar11 = pcVar14;
        } while (cVar3 != '\0');
        uVar8 = ~uVar8;
        pcVar11 = pcVar14 + -uVar8;
        pcVar14 = &DAT_00537ed6 + iVar5;
        for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
          *(undefined4 *)pcVar14 = *(undefined4 *)pcVar11;
          pcVar11 = pcVar11 + 4;
          pcVar14 = pcVar14 + 4;
        }
        for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
          *pcVar14 = *pcVar11;
          pcVar11 = pcVar11 + 1;
          pcVar14 = pcVar14 + 1;
        }
        sVar4 = xDice(1,10,0xffffffff);
        uVar8 = 0xffffffff;
        pcVar11 = acStack_4e4 + *(short *)(&DAT_005002d8 + sVar4 * 2) * 9;
        do {
          pcVar14 = pcVar11;
          if (uVar8 == 0) break;
          uVar8 = uVar8 - 1;
          pcVar14 = pcVar11 + 1;
          cVar3 = *pcVar11;
          pcVar11 = pcVar14;
        } while (cVar3 != '\0');
        uVar8 = ~uVar8;
        pcVar11 = pcVar14 + -uVar8;
        pcVar14 = &DAT_00537edf + iVar5;
        for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
          *(undefined4 *)pcVar14 = *(undefined4 *)pcVar11;
          pcVar11 = pcVar11 + 4;
          pcVar14 = pcVar14 + 4;
        }
        for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
          *pcVar14 = *pcVar11;
          pcVar11 = pcVar11 + 1;
          pcVar14 = pcVar14 + 1;
        }
        sVar4 = xDice(1,10,0xffffffff);
        uVar8 = 0xffffffff;
        pcVar11 = acStack_4e4 + *(short *)(&DAT_005002f0 + sVar4 * 2) * 9;
        do {
          pcVar14 = pcVar11;
          if (uVar8 == 0) break;
          uVar8 = uVar8 - 1;
          pcVar14 = pcVar11 + 1;
          cVar3 = *pcVar11;
          pcVar11 = pcVar14;
        } while (cVar3 != '\0');
        uVar8 = ~uVar8;
        pcVar11 = pcVar14 + -uVar8;
        pcVar14 = &DAT_00537ee8 + iVar5;
        for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
          *(undefined4 *)pcVar14 = *(undefined4 *)pcVar11;
          pcVar11 = pcVar11 + 4;
          pcVar14 = pcVar14 + 4;
        }
        for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
          *pcVar14 = *pcVar11;
          pcVar11 = pcVar11 + 1;
          pcVar14 = pcVar14 + 1;
        }
        sVar4 = xDice(1,10,0xffffffff);
        uVar8 = 0xffffffff;
        pcVar11 = acStack_4e4 + *(short *)(&DAT_00500308 + sVar4 * 2) * 9;
        do {
          pcVar14 = pcVar11;
          if (uVar8 == 0) break;
          uVar8 = uVar8 - 1;
          pcVar14 = pcVar11 + 1;
          cVar3 = *pcVar11;
          pcVar11 = pcVar14;
        } while (cVar3 != '\0');
        uVar8 = ~uVar8;
        pcVar11 = pcVar14 + -uVar8;
        pcVar14 = &DAT_00537ef1 + iVar5;
        for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
          *(undefined4 *)pcVar14 = *(undefined4 *)pcVar11;
          pcVar11 = pcVar11 + 4;
          pcVar14 = pcVar14 + 4;
        }
        for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
          *pcVar14 = *pcVar11;
          pcVar11 = pcVar11 + 1;
          pcVar14 = pcVar14 + 1;
        }
      }
      local_8 = 0xffffffff;
      compiler_unwind_doATH_xcFile_dtor_state0();
    }
    local_12 = local_12 + 1;
  } while (local_12 < 8);
  local_12 = 1;
  do {
    if (-1 < local_9c[local_12]) {
      iVar7 = local_9c[local_12] * 0xde;
      (&DAT_00537ed0)[iVar7] = 2;
      cVar3 = xDice(2,5,0);
      (&DAT_00537ed3)[iVar7] = cVar3 + '\x14';
      xcFile_ctor_void();
      local_8 = 1;
      sprintf(local_78,s__s_SIDES_DAT_004fb394,param_1);
      iVar5 = xcFile_xOpen_char_Ptr_short_long(local_78,1,0);
      if (iVar5 != 0) {
        xcFile_xSeek(DAT_00588b28 * 0x1c4,0);
        xcFile_xRead(local_5e8,0x1c4);
        xcFile_xClose();
        sVar4 = xDice(1,10,0xffffffff);
        uVar8 = 0xffffffff;
        pcVar11 = acStack_4e4 + *(short *)(&DAT_005002c0 + sVar4 * 2) * 9;
        do {
          pcVar14 = pcVar11;
          if (uVar8 == 0) break;
          uVar8 = uVar8 - 1;
          pcVar14 = pcVar11 + 1;
          cVar3 = *pcVar11;
          pcVar11 = pcVar14;
        } while (cVar3 != '\0');
        uVar8 = ~uVar8;
        pcVar11 = pcVar14 + -uVar8;
        pcVar14 = &DAT_00537ed6 + iVar7;
        for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
          *(undefined4 *)pcVar14 = *(undefined4 *)pcVar11;
          pcVar11 = pcVar11 + 4;
          pcVar14 = pcVar14 + 4;
        }
        for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
          *pcVar14 = *pcVar11;
          pcVar11 = pcVar11 + 1;
          pcVar14 = pcVar14 + 1;
        }
        sVar4 = xDice(1,10,0xffffffff);
        uVar8 = 0xffffffff;
        pcVar11 = acStack_4e4 + *(short *)(&DAT_005002d8 + sVar4 * 2) * 9;
        do {
          pcVar14 = pcVar11;
          if (uVar8 == 0) break;
          uVar8 = uVar8 - 1;
          pcVar14 = pcVar11 + 1;
          cVar3 = *pcVar11;
          pcVar11 = pcVar14;
        } while (cVar3 != '\0');
        uVar8 = ~uVar8;
        pcVar11 = pcVar14 + -uVar8;
        pcVar14 = &DAT_00537edf + iVar7;
        for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
          *(undefined4 *)pcVar14 = *(undefined4 *)pcVar11;
          pcVar11 = pcVar11 + 4;
          pcVar14 = pcVar14 + 4;
        }
        for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
          *pcVar14 = *pcVar11;
          pcVar11 = pcVar11 + 1;
          pcVar14 = pcVar14 + 1;
        }
        sVar4 = xDice(1,10,0xffffffff);
        uVar8 = 0xffffffff;
        pcVar11 = acStack_4e4 + *(short *)(&DAT_005002f0 + sVar4 * 2) * 9;
        do {
          pcVar14 = pcVar11;
          if (uVar8 == 0) break;
          uVar8 = uVar8 - 1;
          pcVar14 = pcVar11 + 1;
          cVar3 = *pcVar11;
          pcVar11 = pcVar14;
        } while (cVar3 != '\0');
        uVar8 = ~uVar8;
        pcVar11 = pcVar14 + -uVar8;
        pcVar14 = &DAT_00537ee8 + iVar7;
        for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
          *(undefined4 *)pcVar14 = *(undefined4 *)pcVar11;
          pcVar11 = pcVar11 + 4;
          pcVar14 = pcVar14 + 4;
        }
        for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
          *pcVar14 = *pcVar11;
          pcVar11 = pcVar11 + 1;
          pcVar14 = pcVar14 + 1;
        }
        sVar4 = xDice(1,100,0);
        if (sVar4 < 0x21) {
          sVar4 = xDice(1,10,0xffffffff);
          uVar8 = 0xffffffff;
          pcVar11 = acStack_4e4 + *(short *)(&DAT_00500308 + sVar4 * 2) * 9;
          do {
            pcVar14 = pcVar11;
            if (uVar8 == 0) break;
            uVar8 = uVar8 - 1;
            pcVar14 = pcVar11 + 1;
            cVar3 = *pcVar11;
            pcVar11 = pcVar14;
          } while (cVar3 != '\0');
          uVar8 = ~uVar8;
          pcVar11 = pcVar14 + -uVar8;
          pcVar14 = &DAT_00537ef1 + iVar7;
          for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
            *(undefined4 *)pcVar14 = *(undefined4 *)pcVar11;
            pcVar11 = pcVar11 + 4;
            pcVar14 = pcVar14 + 4;
          }
          for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
            *pcVar14 = *pcVar11;
            pcVar11 = pcVar11 + 1;
            pcVar14 = pcVar14 + 1;
          }
        }
      }
      local_8 = 0xffffffff;
      compiler_unwind_doATH_xcFile_dtor_state1();
    }
    local_12 = local_12 + 1;
  } while (local_12 < 0x12);
  xcFile_ctor_void();
  local_8 = 2;
  local_14 = DAT_00537e2a;
  sprintf(local_1fc,s__s_CITY_DAT_004fb364,param_1);
  iVar7 = xcFile_xOpen_char_Ptr_short_long(local_1fc,2,0);
  if (iVar7 != 0) {
    xcFile_xWrite(&local_14,2);
    local_12 = 0;
    if (0 < local_14) {
      do {
        uVar8 = 0xffffffff;
        local_2c = local_12 * 0xde;
        pcVar11 = &DAT_00537e30 + local_2c;
        do {
          pcVar14 = pcVar11;
          if (uVar8 == 0) break;
          uVar8 = uVar8 - 1;
          pcVar14 = pcVar11 + 1;
          cVar3 = *pcVar11;
          pcVar11 = pcVar14;
        } while (cVar3 != '\0');
        uVar8 = ~uVar8;
        pcVar11 = pcVar14 + -uVar8;
        pcVar14 = local_16c;
        for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
          *(undefined4 *)pcVar14 = *(undefined4 *)pcVar11;
          pcVar11 = pcVar11 + 4;
          pcVar14 = pcVar14 + 4;
        }
        for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
          *pcVar14 = *pcVar11;
          pcVar11 = pcVar11 + 1;
          pcVar14 = pcVar14 + 1;
        }
        local_14c = 0;
        local_cc = 100;
        local_ca = *(undefined2 *)((int)&DAT_00537e2c + local_2c);
        local_c8 = *(undefined2 *)((int)&DAT_00537e2e + local_2c);
        local_c6 = (&DAT_00537ed0)[local_2c];
        local_c5 = (&DAT_00537ed3)[local_2c];
        local_c4 = (&DAT_00537ed4)[local_2c];
        local_c3 = (&DAT_00537ed5)[local_2c];
        sVar4 = 0;
        local_9e = CONCAT11(local_9e._1_1_,(&DAT_00537ed2)[local_2c]);
        do {
          iVar7 = (int)sVar4;
          uVar8 = 0xffffffff;
          pcVar11 = &DAT_00537ed6 + local_2c + iVar7 * 9;
          do {
            pcVar14 = pcVar11;
            if (uVar8 == 0) break;
            uVar8 = uVar8 - 1;
            pcVar14 = pcVar11 + 1;
            cVar3 = *pcVar11;
            pcVar11 = pcVar14;
          } while (cVar3 != '\0');
          sVar4 = sVar4 + 1;
          uVar8 = ~uVar8;
          pcVar11 = pcVar14 + -uVar8;
          pcVar14 = local_c2 + iVar7 * 9;
          for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
            *(undefined4 *)pcVar14 = *(undefined4 *)pcVar11;
            pcVar11 = pcVar11 + 4;
            pcVar14 = pcVar14 + 4;
          }
          for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
            *pcVar14 = *pcVar11;
            pcVar11 = pcVar11 + 1;
            pcVar14 = pcVar14 + 1;
          }
        } while (sVar4 < 4);
        xcFile_xWrite(local_16c,0xd0);
        local_12 = local_12 + 1;
      } while (local_12 < local_14);
    }
    xcFile_xClose();
  }
  local_14 = 8;
  sprintf(local_1fc,s__s_CITY_INI_004fb358,param_1);
  iVar7 = xcFile_xOpen_char_Ptr_short_long(local_1fc,2,0);
  if (iVar7 != 0) {
    xcFile_xWrite(&local_14,2);
    local_12 = 0;
    if (0 < local_14) {
      do {
        local_e4 = 100;
        local_e2 = local_12;
        if (asStack_28[local_12] < 0) {
          local_e4 = 0;
        }
        else {
          uVar8 = 0xffffffff;
          local_2c = asStack_28[local_12] * 0xde;
          pcVar11 = &DAT_00537e30 + local_2c;
          do {
            pcVar14 = pcVar11;
            if (uVar8 == 0) break;
            uVar8 = uVar8 - 1;
            pcVar14 = pcVar11 + 1;
            cVar3 = *pcVar11;
            pcVar11 = pcVar14;
          } while (cVar3 != '\0');
          uVar8 = ~uVar8;
          pcVar11 = pcVar14 + -uVar8;
          pcVar14 = local_e0;
          for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
            *(undefined4 *)pcVar14 = *(undefined4 *)pcVar11;
            pcVar11 = pcVar11 + 4;
            pcVar14 = pcVar14 + 4;
          }
          sVar4 = 0;
          for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
            *pcVar14 = *pcVar11;
            pcVar11 = pcVar11 + 1;
            pcVar14 = pcVar14 + 1;
          }
          do {
            iVar7 = (int)sVar4;
            uVar8 = 0xffffffff;
            pcVar11 = &DAT_00537ed6 + local_2c + iVar7 * 9;
            do {
              pcVar14 = pcVar11;
              if (uVar8 == 0) break;
              uVar8 = uVar8 - 1;
              pcVar14 = pcVar11 + 1;
              cVar3 = *pcVar11;
              pcVar11 = pcVar14;
            } while (cVar3 != '\0');
            sVar4 = sVar4 + 1;
            uVar8 = ~uVar8;
            pcVar11 = pcVar14 + -uVar8;
            pcVar14 = local_c2 + iVar7 * 9 + 2;
            for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
              *(undefined4 *)pcVar14 = *(undefined4 *)pcVar11;
              pcVar11 = pcVar11 + 4;
              pcVar14 = pcVar14 + 4;
            }
            for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
              *pcVar14 = *pcVar11;
              pcVar11 = pcVar11 + 1;
              pcVar14 = pcVar14 + 1;
            }
          } while (sVar4 < 4);
        }
        xcFile_xWrite(&local_e4,0x48);
        local_12 = local_12 + 1;
      } while (local_12 < local_14);
    }
    local_14 = local_16 + -1;
    xcFile_xWrite(&local_14,2);
    local_12 = 1;
    if (1 < local_16) {
      do {
        local_e4 = 100;
        local_e2 = DAT_00588b28;
        if (local_9c[local_12] < 0) {
          local_e4 = 0;
        }
        else {
          uVar8 = 0xffffffff;
          local_2c = local_9c[local_12] * 0xde;
          pcVar11 = &DAT_00537e30 + local_2c;
          do {
            pcVar14 = pcVar11;
            if (uVar8 == 0) break;
            uVar8 = uVar8 - 1;
            pcVar14 = pcVar11 + 1;
            cVar3 = *pcVar11;
            pcVar11 = pcVar14;
          } while (cVar3 != '\0');
          uVar8 = ~uVar8;
          pcVar11 = pcVar14 + -uVar8;
          pcVar14 = local_e0;
          for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
            *(undefined4 *)pcVar14 = *(undefined4 *)pcVar11;
            pcVar11 = pcVar11 + 4;
            pcVar14 = pcVar14 + 4;
          }
          sVar4 = 0;
          for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
            *pcVar14 = *pcVar11;
            pcVar11 = pcVar11 + 1;
            pcVar14 = pcVar14 + 1;
          }
          do {
            iVar7 = (int)sVar4;
            uVar8 = 0xffffffff;
            pcVar11 = &DAT_00537ed6 + local_2c + iVar7 * 9;
            do {
              pcVar14 = pcVar11;
              if (uVar8 == 0) break;
              uVar8 = uVar8 - 1;
              pcVar14 = pcVar11 + 1;
              cVar3 = *pcVar11;
              pcVar11 = pcVar14;
            } while (cVar3 != '\0');
            sVar4 = sVar4 + 1;
            uVar8 = ~uVar8;
            pcVar11 = pcVar14 + -uVar8;
            pcVar14 = local_c2 + iVar7 * 9 + 2;
            for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
              *(undefined4 *)pcVar14 = *(undefined4 *)pcVar11;
              pcVar11 = pcVar11 + 4;
              pcVar14 = pcVar14 + 4;
            }
            for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
              *pcVar14 = *pcVar11;
              pcVar11 = pcVar11 + 1;
              pcVar14 = pcVar14 + 1;
            }
          } while (sVar4 < 4);
        }
        xcFile_xWrite(&local_e4,0x48);
        local_12 = local_12 + 1;
      } while (local_12 < local_16);
    }
    xcFile_xClose();
  }
  sVar4 = 0;
  sVar10 = 0;
  local_14 = 0x1c;
  do {
    if (DAT_00588b28 != sVar10) {
      iVar7 = (int)sVar4;
      sVar4 = sVar4 + 1;
      local_424[iVar7 * 5] = 100;
      local_424[iVar7 * 5 + 1] = sVar10;
      local_424[iVar7 * 5 + 2] = DAT_00588b28;
      local_424[iVar7 * 5 + 3] = 0;
      local_424[iVar7 * 5 + 4] = 3;
    }
    sVar10 = sVar10 + 1;
  } while (sVar10 < 8);
  sVar10 = 0;
  do {
    sVar12 = sVar10;
    if (DAT_00588b28 != sVar10) {
      while (sVar12 = sVar12 + 1, sVar12 < 8) {
        if (DAT_00588b28 != sVar12) {
          iVar7 = (int)sVar4;
          sVar4 = sVar4 + 1;
          local_424[iVar7 * 5] = 100;
          local_424[iVar7 * 5 + 1] = sVar10;
          local_424[iVar7 * 5 + 2] = sVar12;
          local_424[iVar7 * 5 + 3] = 0;
          local_424[iVar7 * 5 + 4] = 0;
        }
      }
    }
    sVar10 = sVar10 + 1;
  } while (sVar10 < 8);
  sprintf(local_1fc,s__s_DIPLOM_INI_005005e8,param_1);
  iVar7 = xcFile_xOpen_char_Ptr_short_long(local_1fc,2,0);
  if (iVar7 != 0) {
    xcFile_xWrite(&local_14,2);
    xcFile_xWrite(local_424,0x118);
    xcFile_xClose();
  }
  local_8 = 0xffffffff;
  compiler_unwind_doATH_xcFile_dtor_state2();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004cbecf | compiler_unwind_doATH_xcFile_dtor_state0 | decompiled */
void compiler_unwind_doATH_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 004cbeda | compiler_unwind_doATH_xcFile_dtor_state1 | decompiled */
void compiler_unwind_doATH_xcFile_dtor_state1(void)

{
  xcFile_dtor();
  return;
}

/* 004cc1de | compiler_unwind_doATH_xcFile_dtor_state2 | decompiled */
void compiler_unwind_doATH_xcFile_dtor_state2(void)

{
  xcFile_dtor();
  return;
}

/* 004cc1f0 | doBOTT | decompiled */
void doBOTT(void)

{
  char cVar1;
  short sVar2;
  undefined2 uVar3;
  short sVar4;
  int iVar5;
  short sVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  char *pcVar10;
  short *psVar11;
  char *pcVar12;
  undefined4 *unaff_FS_OFFSET;
  undefined1 auStackY_1c32 [4862];
  short asStackY_934 [3];
  char acStackY_92e [354];
  short local_7cc [12];
  short asStackY_7b4 [4];
  undefined1 auStackY_7ab [7];
  char acStackY_7a4 [154];
  undefined2 auStackY_70a [847];
  char local_6c [64];
  undefined4 uStackY_2c;
  short sVar13;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004cc68e;
  *unaff_FS_OFFSET = &local_10;
  compiler_probe_and_allocate_stack_pages();
  xcFile_ctor_void();
  local_8 = 0;
  uStackY_2c = 0x4cc23a;
  sprintf(local_6c,s__s_SIDES_DAT_004fb394);
  uStackY_2c = 0x4cc250;
  iVar5 = xcFile_xOpen_char_Ptr_short_long();
  if (iVar5 != 0) {
    xcFile_xRead();
    xcFile_xClose();
    sVar13 = 0;
    do {
      iVar5 = (int)sVar13;
      sVar2 = (&DAT_00536c24)[iVar5 * 0xfc];
      local_7cc[iVar5 * 0x65] = 100;
      pcVar10 = (&PTR_s_Lord_Argent_00500320)[iVar5];
      sVar6 = (&DAT_00537e2e)[sVar2 * 0x6f];
      local_7cc[iVar5 * 0x65 + 1] = (&DAT_00537e2c)[sVar2 * 0x6f];
      local_7cc[iVar5 * 0x65 + 2] = sVar6;
      local_7cc[iVar5 * 0x65 + 3] = sVar13;
      uVar7 = 0xffffffff;
      do {
        pcVar12 = pcVar10;
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        pcVar12 = pcVar10 + 1;
        cVar1 = *pcVar10;
        pcVar10 = pcVar12;
      } while (cVar1 != '\0');
      uVar7 = ~uVar7;
      pcVar10 = pcVar12 + -uVar7;
      psVar11 = local_7cc + iVar5 * 0x65 + 4;
      for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)psVar11 = *(undefined4 *)pcVar10;
        pcVar10 = pcVar10 + 4;
        psVar11 = psVar11 + 2;
      }
      for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(char *)psVar11 = *pcVar10;
        pcVar10 = pcVar10 + 1;
        psVar11 = (short *)((int)psVar11 + 1);
      }
      asStackY_7b4[iVar5 * 0x65] = 0;
      asStackY_7b4[iVar5 * 0x65 + 1] = 0;
      asStackY_7b4[iVar5 * 0x65 + 2] = 9;
      uStackY_2c = 0x4cc35d;
      sVar2 = xDice();
      asStackY_7b4[iVar5 * 0x65 + 3] = sVar2;
      *(undefined1 *)(asStackY_7b4 + iVar5 * 0x65 + 4) = 0;
      *(undefined1 *)((int)asStackY_7b4 + iVar5 * 0xca + 9) = 0;
      uStackY_2c = 0x4cc386;
      uVar3 = xDice();
      auStackY_70a[iVar5 * 0x65] = uVar3;
      uStackY_2c = 0x4cc39f;
      uVar3 = xDice();
      auStackY_70a[iVar5 * 0x65 + 1] = uVar3;
      uStackY_2c = 0x4cc3b8;
      uVar3 = xDice();
      auStackY_70a[iVar5 * 0x65 + 2] = uVar3;
      uStackY_2c = 0x4cc3d1;
      uVar3 = xDice();
      auStackY_70a[iVar5 * 0x65 + 3] = uVar3;
      sVar2 = 0;
      auStackY_1c32[iVar5 * 0x1c4] = 0;
      do {
        iVar9 = (int)sVar2;
        sVar2 = sVar2 + 1;
        asStackY_7b4[iVar5 * 0x65 + iVar9 * 8 + 5] = 0;
      } while (sVar2 < 10);
      sVar2 = 1;
      asStackY_7b4[iVar5 * 0x65 + 5] = 1;
      asStackY_7b4[iVar5 * 0x65 + 6] = 5;
      uStackY_2c = 0x4cc44b;
      sprintf(local_6c,s__s_HER_004f90d4);
      uStackY_2c = 0x4cc460;
      iVar9 = xcFile_xOpen_char_Ptr_short_long();
      if (iVar9 != 0) {
        xcFile_xRead();
        xcFile_xClose();
        sVar6 = 0;
        do {
          if (2 < sVar2) break;
          sVar4 = asStackY_934[sVar6 * 8];
          if ((1 < sVar4) && (sVar4 < 7)) {
            iVar9 = (int)sVar2;
            sVar2 = sVar2 + 1;
            asStackY_7b4[iVar5 * 0x65 + iVar9 * 8 + 5] = sVar4;
            asStackY_7b4[iVar5 * 0x65 + iVar9 * 8 + 6] = 5;
          }
          sVar6 = sVar6 + 1;
        } while (sVar6 < 10);
        sVar6 = 9;
        do {
          if (4 < sVar2) break;
          psVar11 = asStackY_934 + sVar6 * 8;
          switch(*psVar11) {
          case 0xb:
          case 0xc:
          case 0x1c:
            uStackY_2c = 0x4cc520;
            sVar4 = xDice();
            if (0x41 < sVar4) {
              asStackY_7b4[sVar2 * 8 + iVar5 * 0x65 + 5] = *psVar11;
              asStackY_7b4[sVar2 * 8 + iVar5 * 0x65 + 6] = 5;
              goto LAB_004cc5b7;
            }
            break;
          case 0xf:
            asStackY_7b4[iVar5 * 0x65 + sVar2 * 8 + 5] = *psVar11;
LAB_004cc5b7:
            sVar2 = sVar2 + 1;
            break;
          case 0x14:
            uStackY_2c = 0x4cc56d;
            sVar4 = xDice();
            if (0x31 < sVar4) {
              uVar7 = 0xffffffff;
              asStackY_7b4[sVar2 * 8 + iVar5 * 0x65 + 5] = *psVar11;
              pcVar10 = acStackY_92e + sVar6 * 0x10;
              do {
                pcVar12 = pcVar10;
                if (uVar7 == 0) break;
                uVar7 = uVar7 - 1;
                pcVar12 = pcVar10 + 1;
                cVar1 = *pcVar10;
                pcVar10 = pcVar12;
              } while (cVar1 != '\0');
              uVar7 = ~uVar7;
              pcVar10 = pcVar12 + -uVar7;
              pcVar12 = acStackY_7a4 + iVar5 * 0xca + sVar2 * 0x10;
              for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
                *(undefined4 *)pcVar12 = *(undefined4 *)pcVar10;
                pcVar10 = pcVar10 + 4;
                pcVar12 = pcVar12 + 4;
              }
              for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
                *pcVar12 = *pcVar10;
                pcVar10 = pcVar10 + 1;
                pcVar12 = pcVar12 + 1;
              }
              goto LAB_004cc5b7;
            }
          }
          sVar6 = sVar6 + -1;
        } while (-1 < sVar6);
      }
      sVar13 = sVar13 + 1;
    } while (sVar13 < 8);
    uStackY_2c = 0x4cc5e5;
    sprintf(local_6c,s__s_HERO_INI_005005dc);
    uStackY_2c = 0x4cc5fb;
    iVar5 = xcFile_xOpen_char_Ptr_short_long();
    if (iVar5 != 0) {
      xcFile_xWrite();
      xcFile_xWrite();
      xcFile_xClose();
      uStackY_2c = 0x4cc649;
      sprintf(local_6c,s__s_SIDES_DAT_004fb394);
      uStackY_2c = 0x4cc65f;
      iVar5 = xcFile_xOpen_char_Ptr_short_long();
      if (iVar5 != 0) {
        xcFile_xWrite();
        xcFile_xClose();
      }
    }
  }
  local_8 = 0xffffffff;
  compiler_unwind_doBOTT_xcFile_dtor_state0();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004cc698 | compiler_unwind_doBOTT_xcFile_dtor_state0 | decompiled */
void compiler_unwind_doBOTT_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 004cc6d0 | doHTAAP | decompiled */
void doHTAAP(void)

{
  char cVar1;
  short sVar2;
  ushort uVar3;
  short sVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  short sVar8;
  int iVar9;
  char *pcVar10;
  char *pcVar11;
  short *psVar12;
  undefined4 *unaff_FS_OFFSET;
  undefined1 auStackY_1eaa [4062];
  byte local_ecc;
  byte local_ecb;
  byte local_eca;
  byte local_ec9;
  char local_a42 [362];
  short local_8d8 [12];
  undefined2 auStackY_8c0 [4];
  undefined1 auStackY_8b7 [161];
  ushort auStackY_816 [711];
  char local_288 [9];
  undefined1 auStackY_27f [3];
  undefined2 auStackY_27c [3];
  char acStackY_276 [526];
  char local_68 [60];
  undefined4 uStackY_2c;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004ccc62;
  *unaff_FS_OFFSET = &local_10;
  compiler_probe_and_allocate_stack_pages();
  xcFile_ctor_void();
  local_8 = 0;
  uStackY_2c = 0x4cc71a;
  sprintf(local_68,s__s_ITEM_DAT_005006ec);
  uStackY_2c = 0x4cc730;
  iVar5 = xcFile_xOpen_char_Ptr_short_long();
  if (iVar5 != 0) {
    xcFile_xRead();
    xcFile_xClose();
    sVar8 = 0;
    do {
      iVar5 = (int)sVar8;
      uVar6 = 0xffffffff;
      pcVar10 = (&PTR_s_artwhite_00500340)[iVar5];
      do {
        pcVar11 = pcVar10;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar11 = pcVar10 + 1;
        cVar1 = *pcVar10;
        pcVar10 = pcVar11;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      sVar8 = sVar8 + 1;
      pcVar10 = pcVar11 + -uVar6;
      pcVar11 = local_a42 + iVar5 * 9;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar11 = *(undefined4 *)pcVar10;
        pcVar10 = pcVar10 + 4;
        pcVar11 = pcVar11 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar11 = *pcVar10;
        pcVar10 = pcVar10 + 1;
        pcVar11 = pcVar11 + 1;
      }
    } while (sVar8 < 8);
    uStackY_2c = 0x4cc7c1;
    sprintf(local_68,s__s_ITEM_DAT_005006ec);
    uStackY_2c = 0x4cc7d7;
    iVar5 = xcFile_xOpen_char_Ptr_short_long();
    if (iVar5 != 0) {
      xcFile_xWrite();
      xcFile_xClose();
      sVar8 = 0;
      do {
        iVar9 = (int)sVar8;
        uVar6 = 0xffffffff;
        iVar5 = iVar9 * 0x22;
        pcVar10 = (&PTR_s_artwhite_00500340)[iVar9];
        do {
          pcVar11 = pcVar10;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          pcVar11 = pcVar10 + 1;
          cVar1 = *pcVar10;
          pcVar10 = pcVar11;
        } while (cVar1 != '\0');
        uVar6 = ~uVar6;
        pcVar10 = pcVar11 + -uVar6;
        pcVar11 = local_288 + iVar5;
        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(undefined4 *)pcVar11 = *(undefined4 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar11 = pcVar11 + 4;
        }
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pcVar11 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar11 = pcVar11 + 1;
        }
        *(undefined2 *)(auStackY_27f + iVar5 + 3) = 100;
        pcVar10 = (&PTR_s_Paladis_00500360)[iVar9];
        uVar6 = 0xffffffff;
        auStackY_27f[iVar5] = 0;
        auStackY_27f[iVar5 + 1] = 1;
        auStackY_27f[iVar5 + 2] = 0;
        do {
          pcVar11 = pcVar10;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          pcVar11 = pcVar10 + 1;
          cVar1 = *pcVar10;
          pcVar10 = pcVar11;
        } while (cVar1 != '\0');
        uVar6 = ~uVar6;
        pcVar10 = pcVar11 + -uVar6;
        pcVar11 = auStackY_27f + iVar5 + 9;
        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(undefined4 *)pcVar11 = *(undefined4 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar11 = pcVar11 + 4;
        }
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pcVar11 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar11 = pcVar11 + 1;
        }
        *(undefined2 *)(auStackY_27f + iVar5 + 5) = 0xffff;
        *(undefined2 *)(auStackY_27f + iVar5 + 7) = 0xffff;
        sVar8 = sVar8 + 1;
      } while (sVar8 < 8);
      uStackY_2c = 0x4cc8cc;
      sprintf(local_68,s__s_ITEM_DAT_005006ec);
      uStackY_2c = 0x4cc8e2;
      iVar5 = xcFile_xOpen_char_Ptr_short_long();
      if (iVar5 != 0) {
        xcFile_xWrite();
        xcFile_xClose();
        uStackY_2c = 0x4cc91f;
        sprintf(local_68,s__s_ITEM_INI_005005c4);
        uStackY_2c = 0x4cc935;
        iVar5 = xcFile_xOpen_char_Ptr_short_long();
        if (iVar5 != 0) {
          xcFile_xWrite();
          xcFile_xWrite();
          xcFile_xClose();
          uStackY_2c = 0x4cc983;
          sprintf(local_68,s__s_SIDES_DAT_004fb394);
          uStackY_2c = 0x4cc999;
          iVar5 = xcFile_xOpen_char_Ptr_short_long();
          if (iVar5 != 0) {
            xcFile_xRead();
            xcFile_xClose();
            sVar8 = 0;
            do {
              iVar9 = (int)sVar8;
              uStackY_2c = 0x4cc9fe;
              sprintf(local_68,s__s_HER_004f90d4);
              uStackY_2c = 0x4cca14;
              iVar5 = xcFile_xOpen_char_Ptr_short_long();
              if (iVar5 != 0) {
                xcFile_xRead();
                xcFile_xClose();
                sVar4 = (&DAT_00536c24)[iVar9 * 0xfc];
                local_8d8[iVar9 * 0x65] = 100;
                sVar2 = (&DAT_00537e2e)[sVar4 * 0x6f];
                local_8d8[iVar9 * 0x65 + 1] = (&DAT_00537e2c)[sVar4 * 0x6f];
                uVar6 = 0xffffffff;
                local_8d8[iVar9 * 0x65 + 2] = sVar2;
                local_8d8[iVar9 * 0x65 + 3] = sVar8;
                pcVar10 = (&PTR_s_Paladis_00500360)[iVar9];
                do {
                  pcVar11 = pcVar10;
                  if (uVar6 == 0) break;
                  uVar6 = uVar6 - 1;
                  pcVar11 = pcVar10 + 1;
                  cVar1 = *pcVar10;
                  pcVar10 = pcVar11;
                } while (cVar1 != '\0');
                uVar6 = ~uVar6;
                pcVar10 = pcVar11 + -uVar6;
                psVar12 = local_8d8 + iVar9 * 0x65 + 4;
                for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
                  *(undefined4 *)psVar12 = *(undefined4 *)pcVar10;
                  pcVar10 = pcVar10 + 4;
                  psVar12 = psVar12 + 2;
                }
                for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
                  *(char *)psVar12 = *pcVar10;
                  pcVar10 = pcVar10 + 1;
                  psVar12 = (short *)((int)psVar12 + 1);
                }
                auStackY_8c0[iVar9 * 0x65] = 0;
                auStackY_8c0[iVar9 * 0x65 + 1] = 0;
                uVar3 = (ushort)local_ecc;
                auStackY_8c0[iVar9 * 0x65 + 2] = 0;
                uVar3 = uVar3 + 1;
                auStackY_8c0[iVar9 * 0x65 + 3] = 0;
                *(undefined1 *)(auStackY_8c0 + iVar9 * 0x65 + 4) = 0;
                *(undefined1 *)((int)auStackY_8c0 + iVar9 * 0xca + 9) = 0;
                if (8 < uVar3) {
                  uVar3 = 9;
                }
                auStackY_816[iVar9 * 0x65] = uVar3;
                uVar3 = local_ecb + 2;
                if (0x13 < uVar3) {
                  uVar3 = 0x14;
                }
                auStackY_816[iVar9 * 0x65 + 1] = uVar3;
                uVar3 = local_eca + 1;
                if (3 < uVar3) {
                  uVar3 = 4;
                }
                auStackY_816[iVar9 * 0x65 + 2] = uVar3;
                auStackY_816[iVar9 * 0x65 + 3] = (ushort)local_ec9;
                auStackY_1eaa[iVar9 * 0x1c4] = 0;
                sVar4 = 0;
                do {
                  iVar5 = (int)sVar4;
                  sVar4 = sVar4 + 1;
                  auStackY_8c0[iVar9 * 0x65 + iVar5 * 8 + 5] = 0;
                } while (sVar4 < 10);
                auStackY_8c0[iVar9 * 0x65 + 5] = 1;
                auStackY_8c0[iVar9 * 0x65 + 6] = 2;
              }
              sVar8 = sVar8 + 1;
            } while (sVar8 < 8);
            uStackY_2c = 0x4ccbb9;
            sprintf(local_68,s__s_HERO_INI_005005dc);
            uStackY_2c = 0x4ccbcf;
            iVar5 = xcFile_xOpen_char_Ptr_short_long();
            if (iVar5 != 0) {
              xcFile_xWrite();
              xcFile_xWrite();
              xcFile_xClose();
              uStackY_2c = 0x4ccc1d;
              sprintf(local_68,s__s_SIDES_DAT_004fb394);
              uStackY_2c = 0x4ccc33;
              iVar5 = xcFile_xOpen_char_Ptr_short_long();
              if (iVar5 != 0) {
                xcFile_xWrite();
                xcFile_xClose();
              }
            }
          }
        }
      }
    }
  }
  local_8 = 0xffffffff;
  compiler_unwind_doHTAAP_xcFile_dtor_state0();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004ccc6c | compiler_unwind_doHTAAP_xcFile_dtor_state0 | decompiled */
void compiler_unwind_doHTAAP_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 004ccc80 | doNVS | decompiled */
void doNVS(void)

{
  ushort uVar1;
  short *psVar2;
  char cVar3;
  short sVar4;
  int iVar5;
  ushort uVar6;
  short sVar7;
  uint uVar8;
  bool bVar9;
  short sVar10;
  uint uVar11;
  short sVar12;
  ushort uVar13;
  char *pcVar14;
  int iVar15;
  char *pcVar16;
  short *psVar17;
  undefined4 *unaff_FS_OFFSET;
  short asStackY_a2088 [167040];
  short asStackY_50788 [131656];
  short asStackY_102f8 [28984];
  short local_2088 [3200];
  short local_788 [270];
  char acStackY_56c [188];
  undefined4 local_4b0;
  char acStackY_3a8 [176];
  short local_2f8 [144];
  char local_1d8 [144];
  char local_148 [32];
  undefined1 local_128;
  undefined2 local_c0;
  short local_be;
  char local_bc [20];
  undefined2 local_a8;
  undefined2 local_a6;
  undefined2 local_a4;
  undefined1 local_a2;
  undefined1 local_a1;
  undefined1 local_a0;
  undefined1 local_9f;
  char local_9e [34];
  undefined4 local_7c;
  char local_78 [76];
  undefined4 local_2c;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004cdaa9;
  *unaff_FS_OFFSET = &local_10;
  compiler_probe_and_allocate_stack_pages();
  sVar12 = 1;
  local_2f8[0] = DAT_00588b28;
  local_2f8[2] = DAT_00588b2a;
  local_2f8[4] = DAT_00588b2c;
  sVar7 = 0;
  local_2f8[6] = DAT_00588b2e;
  do {
    sVar4 = 0;
    bVar9 = true;
    do {
      if ((&DAT_00588b28)[sVar4] == sVar7) {
        bVar9 = false;
        break;
      }
      sVar4 = sVar4 + 1;
    } while (sVar4 < 4);
    if (bVar9) {
      iVar5 = (int)sVar12;
      sVar12 = sVar12 + 2;
      local_2f8[iVar5] = sVar7;
    }
    sVar7 = sVar7 + 1;
  } while (sVar7 < 8);
  sVar7 = 0;
  do {
    iVar5 = (int)sVar7;
    sVar7 = sVar7 + 1;
    *(undefined2 *)(&stack0xffffffd8 + iVar5 * 2) = 0xffff;
  } while (sVar7 < 8);
  sVar12 = -1;
  sVar7 = 1000;
  sVar4 = 0;
  if (0 < DAT_00537e2a) {
    do {
      uVar11 = (int)(DAT_00503e00 / 2) - (int)(short)(&DAT_00537e2c)[sVar4 * 0x6f];
      uVar8 = (int)uVar11 >> 0x1f;
      uVar6 = (short)(&DAT_00537e2e)[sVar4 * 0x6f] >> 0xf;
      sVar10 = (short)((uVar11 ^ uVar8) - uVar8) +
               (((&DAT_00537e2e)[sVar4 * 0x6f] ^ uVar6) - uVar6) * 5;
      if (sVar10 < sVar7) {
        sVar7 = sVar10;
        sVar12 = sVar4;
      }
      sVar4 = sVar4 + 1;
    } while (sVar4 < DAT_00537e2a);
  }
  if (-1 < sVar12) {
    sVar4 = -1;
    sVar10 = 0;
    *(short *)(&stack0xffffffd8 + local_2f8[0] * 2) = sVar12;
    sVar7 = 1000;
    if (0 < DAT_00537e2a) {
      local_2c = (int)DAT_00503e02;
      do {
        iVar15 = (int)(short)(&DAT_00537e2e)[sVar10 * 0x6f] - (int)DAT_00503e02;
        uVar1 = (ushort)(iVar15 >> 0x1f);
        iVar5 = (int)(DAT_00503e00 / 2) - (int)(short)(&DAT_00537e2c)[sVar10 * 0x6f];
        uVar6 = (ushort)(iVar5 >> 0x1f);
        sVar12 = (((ushort)iVar15 ^ uVar1) - uVar1) * 5 + (((ushort)iVar5 ^ uVar6) - uVar6);
        if (sVar12 < sVar7) {
          sVar7 = sVar12;
          sVar4 = sVar10;
        }
        sVar10 = sVar10 + 1;
      } while (sVar10 < DAT_00537e2a);
    }
    if (-1 < sVar4) {
      local_7c._2_2_ = 2;
      *(short *)(&stack0xffffffd8 + local_2f8[1] * 2) = sVar4;
      do {
        local_4b0 = (short *)((uint)local_4b0 & 0xffff);
        sVar12 = -1;
        sVar7 = 0;
        if (0 < DAT_00537e2a) {
          do {
            sVar4 = 0;
            bVar9 = true;
            do {
              if (*(short *)(&stack0xffffffd8 + sVar4 * 2) == sVar7) {
                bVar9 = false;
                break;
              }
              sVar4 = sVar4 + 1;
            } while (sVar4 < 8);
            if (bVar9) {
              local_2c = local_2c & 0xffff;
              sVar4 = 0;
              do {
                if (-1 < *(short *)(&stack0xffffffd8 + local_2f8[sVar4] * 2)) {
                  uVar8 = (int)(short)(&DAT_00537e2c)
                                      [*(short *)(&stack0xffffffd8 + sVar4 * 2) * 0x6f] -
                          (int)(short)(&DAT_00537e2c)[sVar7 * 0x6f] >> 0x1f;
                  iVar5 = ((int)(short)(&DAT_00537e2c)
                                       [*(short *)(&stack0xffffffd8 + sVar4 * 2) * 0x6f] -
                           (int)(short)(&DAT_00537e2c)[sVar7 * 0x6f] ^ uVar8) - uVar8;
                  uVar8 = (int)(short)(&DAT_00537e2e)
                                      [*(short *)(&stack0xffffffd8 + sVar4 * 2) * 0x6f] -
                          (int)(short)(&DAT_00537e2e)[sVar7 * 0x6f] >> 0x1f;
                  iVar15 = ((int)(short)(&DAT_00537e2e)
                                        [*(short *)(&stack0xffffffd8 + sVar4 * 2) * 0x6f] -
                            (int)(short)(&DAT_00537e2e)[sVar7 * 0x6f] ^ uVar8) - uVar8;
                  if (iVar5 <= iVar15) {
                    iVar5 = iVar15;
                  }
                  local_2c = CONCAT22(local_2c._2_2_ + (short)iVar5,(short)local_2c);
                }
                sVar4 = sVar4 + 2;
              } while (sVar4 < 7);
              sVar4 = 1;
              do {
                if (-1 < *(short *)(&stack0xffffffd8 + local_2f8[sVar4] * 2)) {
                  uVar8 = (int)(short)(&DAT_00537e2c)
                                      [*(short *)(&stack0xffffffd8 + sVar4 * 2) * 0x6f] -
                          (int)(short)(&DAT_00537e2c)[sVar7 * 0x6f] >> 0x1f;
                  iVar5 = ((int)(short)(&DAT_00537e2c)
                                       [*(short *)(&stack0xffffffd8 + sVar4 * 2) * 0x6f] -
                           (int)(short)(&DAT_00537e2c)[sVar7 * 0x6f] ^ uVar8) - uVar8;
                  uVar8 = (int)(short)(&DAT_00537e2e)
                                      [*(short *)(&stack0xffffffd8 + sVar4 * 2) * 0x6f] -
                          (int)(short)(&DAT_00537e2e)[sVar7 * 0x6f] >> 0x1f;
                  iVar15 = ((int)(short)(&DAT_00537e2e)
                                        [*(short *)(&stack0xffffffd8 + sVar4 * 2) * 0x6f] -
                            (int)(short)(&DAT_00537e2e)[sVar7 * 0x6f] ^ uVar8) - uVar8;
                  if (iVar5 <= iVar15) {
                    iVar5 = iVar15;
                  }
                  local_2c = CONCAT22(local_2c._2_2_ + (short)iVar5 * 5,(short)local_2c);
                }
                sVar4 = sVar4 + 2;
              } while (sVar4 < 8);
              if ((short)(&DAT_00537e2e)[sVar7 * 0x6f] < DAT_00503e02 / 3) {
                local_2c = CONCAT22(local_2c._2_2_ + 700,(short)local_2c);
              }
              else if ((short)(&DAT_00537e2e)[sVar7 * 0x6f] < DAT_00503e02 / 2) {
                local_2c = CONCAT22(local_2c._2_2_ + 0x1c2,(short)local_2c);
              }
              if (local_4b0._2_2_ <= local_2c._2_2_) {
                local_4b0 = (short *)CONCAT22(local_2c._2_2_,(undefined2)local_4b0);
                sVar12 = sVar7;
              }
            }
            sVar7 = sVar7 + 1;
          } while (sVar7 < DAT_00537e2a);
        }
        if (sVar12 < 0) goto LAB_004cda99;
        iVar5 = (int)local_7c._2_2_;
        local_7c._2_2_ = local_7c._2_2_ + 2;
        *(short *)(&stack0xffffffd8 + local_2f8[iVar5] * 2) = sVar12;
      } while (local_7c._2_2_ < 7);
      local_7c = (short *)CONCAT22(3,(undefined2)local_7c);
      do {
        local_4b0 = (short *)((uint)local_4b0 & 0xffff);
        sVar12 = -1;
        sVar7 = 0;
        if (0 < DAT_00537e2a) {
          do {
            sVar4 = 0;
            bVar9 = true;
            do {
              if (*(short *)(&stack0xffffffd8 + sVar4 * 2) == sVar7) {
                bVar9 = false;
                break;
              }
              sVar4 = sVar4 + 1;
            } while (sVar4 < 8);
            if (bVar9) {
              local_2c = local_2c & 0xffff;
              sVar4 = 0;
              do {
                if (-1 < *(short *)(&stack0xffffffd8 + local_2f8[sVar4] * 2)) {
                  uVar8 = (int)(short)(&DAT_00537e2c)
                                      [*(short *)(&stack0xffffffd8 + sVar4 * 2) * 0x6f] -
                          (int)(short)(&DAT_00537e2c)[sVar7 * 0x6f] >> 0x1f;
                  iVar5 = ((int)(short)(&DAT_00537e2c)
                                       [*(short *)(&stack0xffffffd8 + sVar4 * 2) * 0x6f] -
                           (int)(short)(&DAT_00537e2c)[sVar7 * 0x6f] ^ uVar8) - uVar8;
                  uVar8 = (int)(short)(&DAT_00537e2e)
                                      [*(short *)(&stack0xffffffd8 + sVar4 * 2) * 0x6f] -
                          (int)(short)(&DAT_00537e2e)[sVar7 * 0x6f] >> 0x1f;
                  iVar15 = ((int)(short)(&DAT_00537e2e)
                                        [*(short *)(&stack0xffffffd8 + sVar4 * 2) * 0x6f] -
                            (int)(short)(&DAT_00537e2e)[sVar7 * 0x6f] ^ uVar8) - uVar8;
                  if (iVar5 <= iVar15) {
                    iVar5 = iVar15;
                  }
                  local_2c = CONCAT22(local_2c._2_2_ + (short)iVar5 * 5,(short)local_2c);
                }
                sVar4 = sVar4 + 2;
              } while (sVar4 < 7);
              sVar4 = 1;
              do {
                if (-1 < *(short *)(&stack0xffffffd8 + local_2f8[sVar4] * 2)) {
                  uVar8 = (int)(short)(&DAT_00537e2c)
                                      [*(short *)(&stack0xffffffd8 + sVar4 * 2) * 0x6f] -
                          (int)(short)(&DAT_00537e2c)[sVar7 * 0x6f] >> 0x1f;
                  iVar5 = ((int)(short)(&DAT_00537e2c)
                                       [*(short *)(&stack0xffffffd8 + sVar4 * 2) * 0x6f] -
                           (int)(short)(&DAT_00537e2c)[sVar7 * 0x6f] ^ uVar8) - uVar8;
                  uVar8 = (int)(short)(&DAT_00537e2e)
                                      [*(short *)(&stack0xffffffd8 + sVar4 * 2) * 0x6f] -
                          (int)(short)(&DAT_00537e2e)[sVar7 * 0x6f] >> 0x1f;
                  iVar15 = ((int)(short)(&DAT_00537e2e)
                                        [*(short *)(&stack0xffffffd8 + sVar4 * 2) * 0x6f] -
                            (int)(short)(&DAT_00537e2e)[sVar7 * 0x6f] ^ uVar8) - uVar8;
                  if (iVar5 <= iVar15) {
                    iVar5 = iVar15;
                  }
                  local_2c = CONCAT22(local_2c._2_2_ + (short)iVar5,(short)local_2c);
                }
                sVar4 = sVar4 + 2;
              } while (sVar4 < 8);
              if ((DAT_00503e02 * 2) / 3 < (int)(short)(&DAT_00537e2e)[sVar7 * 0x6f]) {
                local_2c = CONCAT22(local_2c._2_2_ + 700,(short)local_2c);
              }
              else if (DAT_00503e02 / 2 < (short)(&DAT_00537e2e)[sVar7 * 0x6f]) {
                local_2c = CONCAT22(local_2c._2_2_ + 0x1c2,(short)local_2c);
              }
              if (local_4b0._2_2_ <= local_2c._2_2_) {
                local_4b0 = (short *)CONCAT22(local_2c._2_2_,(undefined2)local_4b0);
                sVar12 = sVar7;
              }
            }
            sVar7 = sVar7 + 1;
          } while (sVar7 < DAT_00537e2a);
        }
        if (sVar12 < 0) goto LAB_004cda99;
        iVar5 = (int)local_7c._2_2_;
        sVar7 = local_7c._2_2_ + 2;
        local_7c = (short *)CONCAT22(sVar7,(undefined2)local_7c);
        *(short *)(&stack0xffffffd8 + local_2f8[iVar5] * 2) = sVar12;
      } while (sVar7 < 8);
      sVar7 = 0;
      do {
        if (-1 < *(short *)(&stack0xffffffd8 + sVar7 * 2)) {
          iVar5 = *(short *)(&stack0xffffffd8 + sVar7 * 2) * 0xde;
          (&DAT_00537ed0)[iVar5] = 3;
          local_2c = 0x4cd2dc;
          cVar3 = xDice();
          (&DAT_00537ed3)[iVar5] = cVar3 + '\x14';
          xcFile_ctor_void();
          local_8 = 0;
          local_2c = 0x4cd30c;
          sprintf(local_78,s__s_SIDES_DAT_004fb394);
          local_2c = 0x4cd322;
          iVar15 = xcFile_xOpen_char_Ptr_short_long();
          if (iVar15 != 0) {
            xcFile_xSeek();
            xcFile_xRead();
            xcFile_xClose();
            local_2c = 0x4cd376;
            sVar12 = xDice();
            uVar8 = 0xffffffff;
            pcVar14 = acStackY_56c + *(short *)(&DAT_00500380 + sVar12 * 2) * 9;
            do {
              pcVar16 = pcVar14;
              if (uVar8 == 0) break;
              uVar8 = uVar8 - 1;
              pcVar16 = pcVar14 + 1;
              cVar3 = *pcVar14;
              pcVar14 = pcVar16;
            } while (cVar3 != '\0');
            uVar8 = ~uVar8;
            pcVar14 = pcVar16 + -uVar8;
            pcVar16 = &DAT_00537ed6 + iVar5;
            for (uVar11 = uVar8 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
              *(undefined4 *)pcVar16 = *(undefined4 *)pcVar14;
              pcVar14 = pcVar14 + 4;
              pcVar16 = pcVar16 + 4;
            }
            for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
              *pcVar16 = *pcVar14;
              pcVar14 = pcVar14 + 1;
              pcVar16 = pcVar16 + 1;
            }
            local_2c = 0x4cd3bc;
            sVar12 = xDice();
            uVar8 = 0xffffffff;
            pcVar14 = acStackY_56c + *(short *)(&DAT_00500398 + sVar12 * 2) * 9;
            do {
              pcVar16 = pcVar14;
              if (uVar8 == 0) break;
              uVar8 = uVar8 - 1;
              pcVar16 = pcVar14 + 1;
              cVar3 = *pcVar14;
              pcVar14 = pcVar16;
            } while (cVar3 != '\0');
            uVar8 = ~uVar8;
            pcVar14 = pcVar16 + -uVar8;
            pcVar16 = &DAT_00537edf + iVar5;
            for (uVar11 = uVar8 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
              *(undefined4 *)pcVar16 = *(undefined4 *)pcVar14;
              pcVar14 = pcVar14 + 4;
              pcVar16 = pcVar16 + 4;
            }
            for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
              *pcVar16 = *pcVar14;
              pcVar14 = pcVar14 + 1;
              pcVar16 = pcVar16 + 1;
            }
            local_2c = 0x4cd402;
            sVar12 = xDice();
            uVar8 = 0xffffffff;
            pcVar14 = acStackY_56c + *(short *)(&DAT_005003b0 + sVar12 * 2) * 9;
            do {
              pcVar16 = pcVar14;
              if (uVar8 == 0) break;
              uVar8 = uVar8 - 1;
              pcVar16 = pcVar14 + 1;
              cVar3 = *pcVar14;
              pcVar14 = pcVar16;
            } while (cVar3 != '\0');
            uVar8 = ~uVar8;
            pcVar14 = pcVar16 + -uVar8;
            pcVar16 = &DAT_00537ee8 + iVar5;
            for (uVar11 = uVar8 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
              *(undefined4 *)pcVar16 = *(undefined4 *)pcVar14;
              pcVar14 = pcVar14 + 4;
              pcVar16 = pcVar16 + 4;
            }
            for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
              *pcVar16 = *pcVar14;
              pcVar14 = pcVar14 + 1;
              pcVar16 = pcVar16 + 1;
            }
            local_2c = 0x4cd448;
            sVar12 = xDice();
            uVar8 = 0xffffffff;
            pcVar14 = acStackY_56c + *(short *)(&DAT_005003c8 + sVar12 * 2) * 9;
            do {
              pcVar16 = pcVar14;
              if (uVar8 == 0) break;
              uVar8 = uVar8 - 1;
              pcVar16 = pcVar14 + 1;
              cVar3 = *pcVar14;
              pcVar14 = pcVar16;
            } while (cVar3 != '\0');
            uVar8 = ~uVar8;
            pcVar14 = pcVar16 + -uVar8;
            pcVar16 = &DAT_00537ef1 + iVar5;
            for (uVar11 = uVar8 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
              *(undefined4 *)pcVar16 = *(undefined4 *)pcVar14;
              pcVar14 = pcVar14 + 4;
              pcVar16 = pcVar16 + 4;
            }
            for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
              *pcVar16 = *pcVar14;
              pcVar14 = pcVar14 + 1;
              pcVar16 = pcVar16 + 1;
            }
          }
          local_8 = 0xffffffff;
          compiler_doNVS_destroy_capital_roster_file();
        }
        sVar7 = sVar7 + 1;
      } while (sVar7 < 8);
      xcFile_ctor_void();
      sVar7 = DAT_00537e2a;
      local_8 = 1;
      local_2c = 0x4cd4d0;
      sprintf(local_1d8,s__s_CITY_DAT_004fb364);
      local_2c = 0x4cd4e9;
      iVar5 = xcFile_xOpen_char_Ptr_short_long();
      if (iVar5 != 0) {
        xcFile_xWrite();
        sVar12 = 0;
        if (0 < sVar7) {
          do {
            uVar8 = 0xffffffff;
            local_2c = sVar12 * 0xde;
            pcVar14 = &DAT_00537e30 + local_2c;
            do {
              pcVar16 = pcVar14;
              if (uVar8 == 0) break;
              uVar8 = uVar8 - 1;
              pcVar16 = pcVar14 + 1;
              cVar3 = *pcVar14;
              pcVar14 = pcVar16;
            } while (cVar3 != '\0');
            uVar8 = ~uVar8;
            pcVar14 = pcVar16 + -uVar8;
            pcVar16 = local_148;
            for (uVar11 = uVar8 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
              *(undefined4 *)pcVar16 = *(undefined4 *)pcVar14;
              pcVar14 = pcVar14 + 4;
              pcVar16 = pcVar16 + 4;
            }
            for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
              *pcVar16 = *pcVar14;
              pcVar14 = pcVar14 + 1;
              pcVar16 = pcVar16 + 1;
            }
            local_128 = 0;
            local_a8 = 100;
            local_a6 = *(undefined2 *)((int)&DAT_00537e2c + local_2c);
            local_a4 = *(undefined2 *)((int)&DAT_00537e2e + local_2c);
            local_a2 = (&DAT_00537ed0)[local_2c];
            local_a1 = (&DAT_00537ed3)[local_2c];
            local_a0 = (&DAT_00537ed4)[local_2c];
            local_9f = (&DAT_00537ed5)[local_2c];
            sVar4 = 0;
            local_7c._0_3_ = CONCAT12((&DAT_00537ed2)[local_2c],(undefined2)local_7c);
            do {
              iVar5 = (int)sVar4;
              uVar8 = 0xffffffff;
              pcVar14 = &DAT_00537ed6 + iVar5 * 9 + local_2c;
              do {
                pcVar16 = pcVar14;
                if (uVar8 == 0) break;
                uVar8 = uVar8 - 1;
                pcVar16 = pcVar14 + 1;
                cVar3 = *pcVar14;
                pcVar14 = pcVar16;
              } while (cVar3 != '\0');
              sVar4 = sVar4 + 1;
              uVar8 = ~uVar8;
              pcVar14 = pcVar16 + -uVar8;
              pcVar16 = local_9e + iVar5 * 9;
              for (uVar11 = uVar8 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
                *(undefined4 *)pcVar16 = *(undefined4 *)pcVar14;
                pcVar14 = pcVar14 + 4;
                pcVar16 = pcVar16 + 4;
              }
              for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
                *pcVar16 = *pcVar14;
                pcVar14 = pcVar14 + 1;
                pcVar16 = pcVar16 + 1;
              }
            } while (sVar4 < 4);
            xcFile_xWrite();
            sVar12 = sVar12 + 1;
          } while (sVar12 < sVar7);
        }
        xcFile_xClose();
      }
      local_2c = 0x4cd648;
      sprintf(local_1d8,s__s_CITY_INI_004fb358);
      local_2c = 0x4cd661;
      iVar5 = xcFile_xOpen_char_Ptr_short_long();
      if (iVar5 != 0) {
        xcFile_xWrite();
        sVar7 = 0;
        do {
          local_c0 = 100;
          local_be = sVar7;
          if (*(short *)(&stack0xffffffd8 + sVar7 * 2) < 0) {
            local_c0 = 0;
          }
          else {
            uVar8 = 0xffffffff;
            local_2c = *(short *)(&stack0xffffffd8 + sVar7 * 2) * 0xde;
            pcVar14 = &DAT_00537e30 + local_2c;
            do {
              pcVar16 = pcVar14;
              if (uVar8 == 0) break;
              uVar8 = uVar8 - 1;
              pcVar16 = pcVar14 + 1;
              cVar3 = *pcVar14;
              pcVar14 = pcVar16;
            } while (cVar3 != '\0');
            uVar8 = ~uVar8;
            pcVar14 = pcVar16 + -uVar8;
            pcVar16 = local_bc;
            for (uVar11 = uVar8 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
              *(undefined4 *)pcVar16 = *(undefined4 *)pcVar14;
              pcVar14 = pcVar14 + 4;
              pcVar16 = pcVar16 + 4;
            }
            sVar12 = 0;
            for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
              *pcVar16 = *pcVar14;
              pcVar14 = pcVar14 + 1;
              pcVar16 = pcVar16 + 1;
            }
            do {
              iVar5 = (int)sVar12;
              uVar8 = 0xffffffff;
              pcVar14 = &DAT_00537ed6 + local_2c + iVar5 * 9;
              do {
                pcVar16 = pcVar14;
                if (uVar8 == 0) break;
                uVar8 = uVar8 - 1;
                pcVar16 = pcVar14 + 1;
                cVar3 = *pcVar14;
                pcVar14 = pcVar16;
              } while (cVar3 != '\0');
              sVar12 = sVar12 + 1;
              uVar8 = ~uVar8;
              pcVar14 = pcVar16 + -uVar8;
              pcVar16 = local_9e + iVar5 * 9 + 2;
              for (uVar11 = uVar8 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
                *(undefined4 *)pcVar16 = *(undefined4 *)pcVar14;
                pcVar14 = pcVar14 + 4;
                pcVar16 = pcVar16 + 4;
              }
              for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
                *pcVar16 = *pcVar14;
                pcVar14 = pcVar14 + 1;
                pcVar16 = pcVar16 + 1;
              }
            } while (sVar12 < 4);
          }
          xcFile_xWrite();
          sVar7 = sVar7 + 1;
        } while (sVar7 < 8);
        xcFile_xWrite();
        xcFile_xClose();
      }
      sVar7 = 0;
      uVar6 = 0;
      do {
        uVar1 = uVar6 + 1;
        if ((short)uVar1 < 8) {
          sVar12 = local_2f8[(short)uVar6];
          uVar13 = uVar1;
          do {
            iVar5 = (int)sVar7;
            sVar4 = local_2f8[(short)uVar13];
            local_788[iVar5 * 5] = 100;
            local_788[iVar5 * 5 + 1] = sVar12;
            local_788[iVar5 * 5 + 2] = sVar4;
            local_788[iVar5 * 5 + 3] = 0;
            if ((((uVar6 & 1) == 0) || ((uVar13 & 1) != 0)) &&
               (((uVar13 & 1) == 0 || ((uVar6 & 1) != 0)))) {
              local_788[iVar5 * 5 + 4] = 0;
            }
            else {
              local_788[iVar5 * 5 + 4] = 3;
            }
            sVar7 = sVar7 + 1;
            uVar13 = uVar13 + 1;
          } while ((short)uVar13 < 8);
        }
        uVar6 = uVar1;
      } while ((short)uVar1 < 7);
      local_2c = 0x4cd844;
      sprintf(local_1d8,s__s_DIPLOM_INI_005005e8);
      local_2c = 0x4cd85d;
      iVar5 = xcFile_xOpen_char_Ptr_short_long();
      if (iVar5 != 0) {
        xcFile_xWrite();
        xcFile_xWrite();
        xcFile_xClose();
      }
      sVar7 = 0;
      sVar12 = 0;
      do {
        sVar4 = 0;
        local_2c = 0x4cd8b9;
        sprintf(local_1d8,s__s_SIDES_DAT_004fb394);
        local_2c = 0x4cd8d2;
        iVar5 = xcFile_xOpen_char_Ptr_short_long();
        if (iVar5 != 0) {
          xcFile_xSeek();
          xcFile_xRead();
          xcFile_xClose();
          sVar10 = 0;
          do {
            if (acStackY_3a8[sVar10 * 9] == '\0') break;
            sVar4 = sVar4 + 1;
            sVar10 = sVar10 + 1;
          } while (sVar10 < 8);
          if (0 < sVar4) {
            local_4b0 = &DAT_00537e2c + *(short *)(&stack0xffffffd8 + sVar12 * 2) * 0x6f;
            local_7c = &DAT_00537e2e + *(short *)(&stack0xffffffd8 + sVar12 * 2) * 0x6f;
            do {
              psVar2 = local_7c;
              psVar17 = local_4b0;
              iVar5 = (int)sVar7;
              local_2088[iVar5 * 10] = 100;
              sVar4 = *psVar2;
              local_2088[iVar5 * 10 + 1] = *psVar17;
              local_2088[iVar5 * 10 + 2] = sVar4;
              local_2088[iVar5 * 10 + 3] = 1;
              local_2088[iVar5 * 10 + 4] = sVar12;
              local_2c = 0x4cd9c6;
              sVar4 = xDice();
              uVar8 = 0xffffffff;
              pcVar14 = acStackY_3a8 + sVar4 * 9;
              do {
                pcVar16 = pcVar14;
                if (uVar8 == 0) break;
                uVar8 = uVar8 - 1;
                pcVar16 = pcVar14 + 1;
                cVar3 = *pcVar14;
                pcVar14 = pcVar16;
              } while (cVar3 != '\0');
              uVar8 = ~uVar8;
              pcVar14 = pcVar16 + -uVar8;
              psVar17 = local_2088 + sVar7 * 10 + 5;
              for (uVar11 = uVar8 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
                *(undefined4 *)psVar17 = *(undefined4 *)pcVar14;
                pcVar14 = pcVar14 + 4;
                psVar17 = psVar17 + 2;
              }
              for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
                *(char *)psVar17 = *pcVar14;
                pcVar14 = pcVar14 + 1;
                psVar17 = (short *)((int)psVar17 + 1);
              }
              sVar7 = sVar7 + 1;
            } while ((short)local_2c != 1);
          }
        }
        sVar12 = sVar12 + 1;
      } while (sVar12 < 8);
      local_2c = 0x4cda37;
      sprintf(local_1d8,s__s_ARMY_INI_005005d0);
      local_2c = 0x4cda50;
      iVar5 = xcFile_xOpen_char_Ptr_short_long();
      if (iVar5 != 0) {
        xcFile_xWrite();
        xcFile_xWrite();
        xcFile_xClose();
      }
      local_8 = 0xffffffff;
      compiler_doNVS_destroy_output_file();
    }
  }
LAB_004cda99:
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004cd6ba | compiler_doNVS_destroy_capital_roster_file | decompiled */
void compiler_doNVS_destroy_capital_roster_file(void)

{
  xcFile_dtor();
  return;
}

/* 004cdab3 | compiler_doNVS_destroy_output_file | decompiled */
void compiler_doNVS_destroy_output_file(void)

{
  xcFile_dtor();
  return;
}

/* 004cdac0 | doC | decompiled */
void doC(undefined4 param_1)

{
  bool bVar1;
  ushort uVar2;
  ushort uVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  short sVar7;
  short sVar8;
  int iVar9;
  uint uVar10;
  short sVar11;
  char *pcVar12;
  short sVar13;
  uint uVar14;
  char *pcVar15;
  short *psVar16;
  undefined4 *unaff_FS_OFFSET;
  short asStackY_a03fc [163700];
  short asStackY_50514 [131644];
  short asStackY_1009c [58];
  short asStackY_10028 [31674];
  undefined4 uVar17;
  undefined1 local_89c [206];
  short local_7ce;
  char acStack_798 [192];
  undefined1 local_6d8 [260];
  char acStack_5d4 [188];
  short *local_518;
  short local_514 [140];
  short local_3fc [118];
  int local_310;
  char local_1bc [32];
  undefined1 local_19c;
  undefined2 local_134;
  short local_132;
  char local_130 [20];
  undefined2 local_11c;
  undefined2 local_11a;
  undefined2 local_118;
  undefined1 local_116;
  undefined1 local_115;
  undefined1 local_114;
  undefined1 local_113;
  char local_112 [34];
  undefined4 local_f0;
  char local_ec [76];
  int local_a0;
  short local_9c [18];
  char local_78 [76];
  undefined4 local_2c;
  short asStack_28 [9];
  undefined4 local_16;
  short local_12;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_004cea0b;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  sVar7 = 0;
  do {
    iVar9 = (int)sVar7;
    sVar7 = sVar7 + 1;
    asStack_28[iVar9] = -1;
  } while (sVar7 < 8);
  sVar7 = 0;
  do {
    iVar9 = (int)sVar7;
    sVar7 = sVar7 + 1;
    local_9c[iVar9] = -1;
  } while (sVar7 < 4);
  sVar7 = 1000;
  local_9c[0] = 0;
  sVar8 = 0;
  sVar11 = 0;
  if (0 < DAT_00537e2a) {
    do {
      local_9c[0] = sVar11;
      if ((short)(&DAT_00537e2e)[sVar8 * 0x6f] < sVar7) {
        sVar7 = (&DAT_00537e2e)[sVar8 * 0x6f];
        local_9c[0] = sVar8;
      }
      sVar8 = sVar8 + 1;
      sVar11 = local_9c[0];
    } while (sVar8 < DAT_00537e2a);
  }
  asStack_28[DAT_00588b28] = local_9c[0];
  local_518 = asStack_28 + DAT_00588b28;
  iVar9 = DAT_00537e2a + -7;
  if (3 < iVar9) {
    iVar9 = 4;
  }
  sVar7 = 1;
  local_16._0_2_ = (short)iVar9;
  if (1 < (short)iVar9) {
    do {
      local_16._2_2_ = -1;
      sVar11 = 1000;
      sVar8 = 0;
      if (0 < DAT_00537e2a) {
        do {
          sVar13 = 0;
          bVar1 = true;
          if (0 < sVar7) {
            do {
              if (local_9c[sVar13] == sVar8) {
                bVar1 = false;
                break;
              }
              sVar13 = sVar13 + 1;
            } while (sVar13 < sVar7);
          }
          if ((bVar1) && ((short)(&DAT_00537e2e)[sVar8 * 0x6f] < sVar11)) {
            local_16._2_2_ = sVar8;
            sVar11 = (&DAT_00537e2e)[sVar8 * 0x6f];
          }
          sVar8 = sVar8 + 1;
        } while (sVar8 < DAT_00537e2a);
      }
      if (local_16._2_2_ < 0) break;
      iVar9 = (int)sVar7;
      sVar7 = sVar7 + 1;
      local_9c[iVar9] = local_16._2_2_;
    } while (sVar7 < (short)local_16);
  }
  local_12 = 0;
  do {
    if (DAT_00588b28 != local_12) {
      local_2c = local_2c & 0xffff;
      local_16._2_2_ = -1;
      local_f0 = CONCAT22(0xffff,(undefined2)local_f0);
      if (0 < DAT_00537e2a) {
        do {
          sVar7 = 0;
          bVar1 = true;
          if (0 < local_12) {
            do {
              if (asStack_28[sVar7] == local_2c._2_2_) {
                bVar1 = false;
                break;
              }
              sVar7 = sVar7 + 1;
            } while (sVar7 < local_12);
          }
          if (bVar1) {
            sVar7 = 0;
            do {
              if (local_9c[sVar7] == local_2c._2_2_) {
                bVar1 = false;
                goto LAB_004cdca1;
              }
              sVar7 = sVar7 + 1;
            } while (sVar7 < 4);
            bVar1 = true;
LAB_004cdca1:
            if (bVar1) {
              sVar11 = 0;
              sVar7 = 1000;
              if (0 < local_12) {
                local_310 = (int)(short)(&DAT_00537e2c)[(short)local_2c._2_2_ * 0x6f];
                local_a0 = (int)(short)(&DAT_00537e2e)[(short)local_2c._2_2_ * 0x6f];
                do {
                  uVar14 = (int)(short)(&DAT_00537e2c)[asStack_28[sVar11] * 0x6f] -
                           (int)(short)(&DAT_00537e2c)[(short)local_2c._2_2_ * 0x6f];
                  uVar10 = (int)uVar14 >> 0x1f;
                  iVar9 = (uVar14 ^ uVar10) - uVar10;
                  uVar10 = (int)(short)(&DAT_00537e2e)[asStack_28[sVar11] * 0x6f] -
                           (int)(short)(&DAT_00537e2e)[(short)local_2c._2_2_ * 0x6f];
                  uVar14 = (int)uVar10 >> 0x1f;
                  iVar5 = (uVar10 ^ uVar14) - uVar14;
                  if (iVar9 <= iVar5) {
                    iVar9 = iVar5;
                  }
                  if ((short)iVar9 < sVar7) {
                    sVar7 = (short)iVar9;
                  }
                  sVar11 = sVar11 + 1;
                } while (sVar11 < local_12);
              }
              sVar11 = 0;
              if (0 < (short)local_16) {
                local_310 = (int)(short)(&DAT_00537e2c)[(short)local_2c._2_2_ * 0x6f];
                local_a0 = (int)(short)(&DAT_00537e2e)[(short)local_2c._2_2_ * 0x6f];
                do {
                  uVar14 = (int)(short)(&DAT_00537e2c)[local_9c[sVar11] * 0x6f] -
                           (int)(short)(&DAT_00537e2c)[(short)local_2c._2_2_ * 0x6f];
                  uVar10 = (int)uVar14 >> 0x1f;
                  iVar9 = (uVar14 ^ uVar10) - uVar10;
                  uVar10 = (int)(short)(&DAT_00537e2e)[local_9c[sVar11] * 0x6f] -
                           (int)(short)(&DAT_00537e2e)[(short)local_2c._2_2_ * 0x6f];
                  uVar14 = (int)uVar10 >> 0x1f;
                  iVar5 = (uVar10 ^ uVar14) - uVar14;
                  if (iVar9 <= iVar5) {
                    iVar9 = iVar5;
                  }
                  if ((short)iVar9 < sVar7) {
                    sVar7 = (short)iVar9;
                  }
                  sVar11 = sVar11 + 1;
                } while (sVar11 < (short)local_16);
              }
              sVar11 = (&DAT_00537e2e)[(short)local_2c._2_2_ * 0x6f];
              iVar9 = (int)sVar11 - (int)(short)(&DAT_00537e2e)[*local_518 * 0x6f];
              uVar2 = (ushort)(iVar9 >> 0x1f);
              sVar7 = sVar7 + (((ushort)iVar9 ^ uVar2) - uVar2);
              if ((DAT_00503e02 * 2) / 3 < (int)sVar11) {
                sVar7 = sVar7 + 0x32;
              }
              else if (DAT_00503e02 / 2 < sVar11) {
                sVar7 = sVar7 + 0x19;
              }
              if (local_f0._2_2_ < sVar7) {
                local_f0 = CONCAT22(sVar7,(undefined2)local_f0);
                local_16._2_2_ = local_2c._2_2_;
              }
            }
          }
          sVar7 = local_2c._2_2_ + 1;
          local_2c = CONCAT22(sVar7,(undefined2)local_2c);
        } while (sVar7 < DAT_00537e2a);
      }
      if (-1 < local_16._2_2_) {
        asStack_28[local_12] = local_16._2_2_;
      }
    }
    local_12 = local_12 + 1;
  } while (local_12 < 8);
  local_12 = 0;
  do {
    iVar9 = (int)local_12;
    if (-1 < asStack_28[iVar9]) {
      iVar5 = asStack_28[iVar9] * 0xde;
      (&DAT_00537ed0)[iVar5] = 3;
      cVar4 = xDice(2,8,0);
      (&DAT_00537ed3)[iVar5] = cVar4 + '\x14';
      xcFile_ctor_void();
      local_8 = 0;
      sprintf(local_78,s__s_SIDES_DAT_004fb394,param_1);
      iVar6 = xcFile_xOpen_char_Ptr_short_long(local_78,1,0);
      if (iVar6 != 0) {
        xcFile_xSeek(iVar9 * 0x1c4,0);
        xcFile_xRead(local_6d8,0x1c4);
        xcFile_xClose();
        sVar7 = xDice(1,10,0xffffffff);
        uVar10 = 0xffffffff;
        pcVar12 = acStack_5d4 + *(short *)(&DAT_005003e0 + sVar7 * 2) * 9;
        do {
          pcVar15 = pcVar12;
          if (uVar10 == 0) break;
          uVar10 = uVar10 - 1;
          pcVar15 = pcVar12 + 1;
          cVar4 = *pcVar12;
          pcVar12 = pcVar15;
        } while (cVar4 != '\0');
        uVar10 = ~uVar10;
        pcVar12 = pcVar15 + -uVar10;
        pcVar15 = &DAT_00537ed6 + iVar5;
        for (uVar14 = uVar10 >> 2; uVar14 != 0; uVar14 = uVar14 - 1) {
          *(undefined4 *)pcVar15 = *(undefined4 *)pcVar12;
          pcVar12 = pcVar12 + 4;
          pcVar15 = pcVar15 + 4;
        }
        for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
          *pcVar15 = *pcVar12;
          pcVar12 = pcVar12 + 1;
          pcVar15 = pcVar15 + 1;
        }
        sVar7 = xDice(1,10,0xffffffff);
        uVar10 = 0xffffffff;
        pcVar12 = acStack_5d4 + *(short *)(&DAT_005003f8 + sVar7 * 2) * 9;
        do {
          pcVar15 = pcVar12;
          if (uVar10 == 0) break;
          uVar10 = uVar10 - 1;
          pcVar15 = pcVar12 + 1;
          cVar4 = *pcVar12;
          pcVar12 = pcVar15;
        } while (cVar4 != '\0');
        uVar10 = ~uVar10;
        pcVar12 = pcVar15 + -uVar10;
        pcVar15 = &DAT_00537edf + iVar5;
        for (uVar14 = uVar10 >> 2; uVar14 != 0; uVar14 = uVar14 - 1) {
          *(undefined4 *)pcVar15 = *(undefined4 *)pcVar12;
          pcVar12 = pcVar12 + 4;
          pcVar15 = pcVar15 + 4;
        }
        for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
          *pcVar15 = *pcVar12;
          pcVar12 = pcVar12 + 1;
          pcVar15 = pcVar15 + 1;
        }
        sVar7 = xDice(1,10,0xffffffff);
        uVar10 = 0xffffffff;
        pcVar12 = acStack_5d4 + *(short *)(&DAT_00500410 + sVar7 * 2) * 9;
        do {
          pcVar15 = pcVar12;
          if (uVar10 == 0) break;
          uVar10 = uVar10 - 1;
          pcVar15 = pcVar12 + 1;
          cVar4 = *pcVar12;
          pcVar12 = pcVar15;
        } while (cVar4 != '\0');
        uVar10 = ~uVar10;
        pcVar12 = pcVar15 + -uVar10;
        pcVar15 = &DAT_00537ee8 + iVar5;
        for (uVar14 = uVar10 >> 2; uVar14 != 0; uVar14 = uVar14 - 1) {
          *(undefined4 *)pcVar15 = *(undefined4 *)pcVar12;
          pcVar12 = pcVar12 + 4;
          pcVar15 = pcVar15 + 4;
        }
        for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
          *pcVar15 = *pcVar12;
          pcVar12 = pcVar12 + 1;
          pcVar15 = pcVar15 + 1;
        }
        sVar7 = xDice(1,10,0xffffffff);
        uVar10 = 0xffffffff;
        pcVar12 = acStack_5d4 + *(short *)(&DAT_00500428 + sVar7 * 2) * 9;
        do {
          pcVar15 = pcVar12;
          if (uVar10 == 0) break;
          uVar10 = uVar10 - 1;
          pcVar15 = pcVar12 + 1;
          cVar4 = *pcVar12;
          pcVar12 = pcVar15;
        } while (cVar4 != '\0');
        uVar10 = ~uVar10;
        pcVar12 = pcVar15 + -uVar10;
        pcVar15 = &DAT_00537ef1 + iVar5;
        for (uVar14 = uVar10 >> 2; uVar14 != 0; uVar14 = uVar14 - 1) {
          *(undefined4 *)pcVar15 = *(undefined4 *)pcVar12;
          pcVar12 = pcVar12 + 4;
          pcVar15 = pcVar15 + 4;
        }
        for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
          *pcVar15 = *pcVar12;
          pcVar12 = pcVar12 + 1;
          pcVar15 = pcVar15 + 1;
        }
      }
      local_8 = 0xffffffff;
      compiler_doC_destroy_capital_roster_file();
    }
    local_12 = local_12 + 1;
  } while (local_12 < 8);
  local_12 = 1;
  do {
    if (-1 < local_9c[local_12]) {
      iVar9 = local_9c[local_12] * 0xde;
      (&DAT_00537ed0)[iVar9] = 2;
      cVar4 = xDice(2,5,0);
      (&DAT_00537ed3)[iVar9] = cVar4 + '\x14';
      xcFile_ctor_void();
      local_8 = 1;
      sprintf(local_78,s__s_SIDES_DAT_004fb394,param_1);
      iVar5 = xcFile_xOpen_char_Ptr_short_long(local_78,1,0);
      if (iVar5 != 0) {
        xcFile_xSeek(DAT_00588b28 * 0x1c4,0);
        xcFile_xRead(local_6d8,0x1c4);
        xcFile_xClose();
        sVar7 = xDice(1,10,0xffffffff);
        uVar10 = 0xffffffff;
        pcVar12 = acStack_5d4 + *(short *)(&DAT_005003e0 + sVar7 * 2) * 9;
        do {
          pcVar15 = pcVar12;
          if (uVar10 == 0) break;
          uVar10 = uVar10 - 1;
          pcVar15 = pcVar12 + 1;
          cVar4 = *pcVar12;
          pcVar12 = pcVar15;
        } while (cVar4 != '\0');
        uVar10 = ~uVar10;
        pcVar12 = pcVar15 + -uVar10;
        pcVar15 = &DAT_00537ed6 + iVar9;
        for (uVar14 = uVar10 >> 2; uVar14 != 0; uVar14 = uVar14 - 1) {
          *(undefined4 *)pcVar15 = *(undefined4 *)pcVar12;
          pcVar12 = pcVar12 + 4;
          pcVar15 = pcVar15 + 4;
        }
        for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
          *pcVar15 = *pcVar12;
          pcVar12 = pcVar12 + 1;
          pcVar15 = pcVar15 + 1;
        }
        sVar7 = xDice(1,10,0xffffffff);
        uVar10 = 0xffffffff;
        pcVar12 = acStack_5d4 + *(short *)(&DAT_005003f8 + sVar7 * 2) * 9;
        do {
          pcVar15 = pcVar12;
          if (uVar10 == 0) break;
          uVar10 = uVar10 - 1;
          pcVar15 = pcVar12 + 1;
          cVar4 = *pcVar12;
          pcVar12 = pcVar15;
        } while (cVar4 != '\0');
        uVar10 = ~uVar10;
        pcVar12 = pcVar15 + -uVar10;
        pcVar15 = &DAT_00537edf + iVar9;
        for (uVar14 = uVar10 >> 2; uVar14 != 0; uVar14 = uVar14 - 1) {
          *(undefined4 *)pcVar15 = *(undefined4 *)pcVar12;
          pcVar12 = pcVar12 + 4;
          pcVar15 = pcVar15 + 4;
        }
        for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
          *pcVar15 = *pcVar12;
          pcVar12 = pcVar12 + 1;
          pcVar15 = pcVar15 + 1;
        }
        sVar7 = xDice(1,10,0xffffffff);
        uVar10 = 0xffffffff;
        pcVar12 = acStack_5d4 + *(short *)(&DAT_00500410 + sVar7 * 2) * 9;
        do {
          pcVar15 = pcVar12;
          if (uVar10 == 0) break;
          uVar10 = uVar10 - 1;
          pcVar15 = pcVar12 + 1;
          cVar4 = *pcVar12;
          pcVar12 = pcVar15;
        } while (cVar4 != '\0');
        uVar10 = ~uVar10;
        pcVar12 = pcVar15 + -uVar10;
        pcVar15 = &DAT_00537ee8 + iVar9;
        for (uVar14 = uVar10 >> 2; uVar14 != 0; uVar14 = uVar14 - 1) {
          *(undefined4 *)pcVar15 = *(undefined4 *)pcVar12;
          pcVar12 = pcVar12 + 4;
          pcVar15 = pcVar15 + 4;
        }
        for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
          *pcVar15 = *pcVar12;
          pcVar12 = pcVar12 + 1;
          pcVar15 = pcVar15 + 1;
        }
        sVar7 = xDice(1,100,0);
        if (sVar7 < 0x21) {
          sVar7 = xDice(1,10,0xffffffff);
          uVar10 = 0xffffffff;
          pcVar12 = acStack_5d4 + *(short *)(&DAT_00500428 + sVar7 * 2) * 9;
          do {
            pcVar15 = pcVar12;
            if (uVar10 == 0) break;
            uVar10 = uVar10 - 1;
            pcVar15 = pcVar12 + 1;
            cVar4 = *pcVar12;
            pcVar12 = pcVar15;
          } while (cVar4 != '\0');
          uVar10 = ~uVar10;
          pcVar12 = pcVar15 + -uVar10;
          pcVar15 = &DAT_00537ef1 + iVar9;
          for (uVar14 = uVar10 >> 2; uVar14 != 0; uVar14 = uVar14 - 1) {
            *(undefined4 *)pcVar15 = *(undefined4 *)pcVar12;
            pcVar12 = pcVar12 + 4;
            pcVar15 = pcVar15 + 4;
          }
          for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
            *pcVar15 = *pcVar12;
            pcVar12 = pcVar12 + 1;
            pcVar15 = pcVar15 + 1;
          }
        }
      }
      local_8 = 0xffffffff;
      compiler_doC_destroy_crusade_city_roster_file();
    }
    local_12 = local_12 + 1;
  } while (local_12 < 4);
  xcFile_ctor_void();
  local_8 = 2;
  local_16._2_2_ = DAT_00537e2a;
  sprintf(local_ec,s__s_CITY_DAT_004fb364,param_1);
  iVar9 = xcFile_xOpen_char_Ptr_short_long(local_ec,2,0);
  if (iVar9 != 0) {
    xcFile_xWrite((int)&local_16 + 2,2);
    local_12 = 0;
    if (0 < local_16._2_2_) {
      do {
        uVar10 = 0xffffffff;
        local_2c = local_12 * 0xde;
        pcVar12 = &DAT_00537e30 + local_2c;
        do {
          pcVar15 = pcVar12;
          if (uVar10 == 0) break;
          uVar10 = uVar10 - 1;
          pcVar15 = pcVar12 + 1;
          cVar4 = *pcVar12;
          pcVar12 = pcVar15;
        } while (cVar4 != '\0');
        uVar10 = ~uVar10;
        pcVar12 = pcVar15 + -uVar10;
        pcVar15 = local_1bc;
        for (uVar14 = uVar10 >> 2; uVar14 != 0; uVar14 = uVar14 - 1) {
          *(undefined4 *)pcVar15 = *(undefined4 *)pcVar12;
          pcVar12 = pcVar12 + 4;
          pcVar15 = pcVar15 + 4;
        }
        for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
          *pcVar15 = *pcVar12;
          pcVar12 = pcVar12 + 1;
          pcVar15 = pcVar15 + 1;
        }
        local_19c = 0;
        local_11c = 100;
        local_11a = *(undefined2 *)((int)&DAT_00537e2c + local_2c);
        local_118 = *(undefined2 *)((int)&DAT_00537e2e + local_2c);
        local_116 = (&DAT_00537ed0)[local_2c];
        local_115 = (&DAT_00537ed3)[local_2c];
        local_114 = (&DAT_00537ed4)[local_2c];
        local_113 = (&DAT_00537ed5)[local_2c];
        sVar7 = 0;
        local_f0._0_3_ = CONCAT12((&DAT_00537ed2)[local_2c],(undefined2)local_f0);
        do {
          iVar9 = (int)sVar7;
          uVar10 = 0xffffffff;
          pcVar12 = &DAT_00537ed6 + iVar9 * 9 + local_2c;
          do {
            pcVar15 = pcVar12;
            if (uVar10 == 0) break;
            uVar10 = uVar10 - 1;
            pcVar15 = pcVar12 + 1;
            cVar4 = *pcVar12;
            pcVar12 = pcVar15;
          } while (cVar4 != '\0');
          sVar7 = sVar7 + 1;
          uVar10 = ~uVar10;
          pcVar12 = pcVar15 + -uVar10;
          pcVar15 = local_112 + iVar9 * 9;
          for (uVar14 = uVar10 >> 2; uVar14 != 0; uVar14 = uVar14 - 1) {
            *(undefined4 *)pcVar15 = *(undefined4 *)pcVar12;
            pcVar12 = pcVar12 + 4;
            pcVar15 = pcVar15 + 4;
          }
          for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
            *pcVar15 = *pcVar12;
            pcVar12 = pcVar12 + 1;
            pcVar15 = pcVar15 + 1;
          }
        } while (sVar7 < 4);
        xcFile_xWrite(local_1bc,0xd0);
        local_12 = local_12 + 1;
      } while (local_12 < local_16._2_2_);
    }
    xcFile_xClose();
  }
  local_16._2_2_ = 8;
  sprintf(local_ec,s__s_CITY_INI_004fb358,param_1);
  iVar9 = xcFile_xOpen_char_Ptr_short_long(local_ec,2,0);
  if (iVar9 != 0) {
    xcFile_xWrite((int)&local_16 + 2,2);
    local_12 = 0;
    if (0 < local_16._2_2_) {
      do {
        local_134 = 100;
        local_132 = local_12;
        if (asStack_28[local_12] < 0) {
          local_134 = 0;
        }
        else {
          uVar10 = 0xffffffff;
          local_2c = asStack_28[local_12] * 0xde;
          pcVar12 = &DAT_00537e30 + local_2c;
          do {
            pcVar15 = pcVar12;
            if (uVar10 == 0) break;
            uVar10 = uVar10 - 1;
            pcVar15 = pcVar12 + 1;
            cVar4 = *pcVar12;
            pcVar12 = pcVar15;
          } while (cVar4 != '\0');
          uVar10 = ~uVar10;
          pcVar12 = pcVar15 + -uVar10;
          pcVar15 = local_130;
          for (uVar14 = uVar10 >> 2; uVar14 != 0; uVar14 = uVar14 - 1) {
            *(undefined4 *)pcVar15 = *(undefined4 *)pcVar12;
            pcVar12 = pcVar12 + 4;
            pcVar15 = pcVar15 + 4;
          }
          sVar7 = 0;
          for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
            *pcVar15 = *pcVar12;
            pcVar12 = pcVar12 + 1;
            pcVar15 = pcVar15 + 1;
          }
          do {
            iVar9 = (int)sVar7;
            uVar10 = 0xffffffff;
            pcVar12 = &DAT_00537ed6 + local_2c + iVar9 * 9;
            do {
              pcVar15 = pcVar12;
              if (uVar10 == 0) break;
              uVar10 = uVar10 - 1;
              pcVar15 = pcVar12 + 1;
              cVar4 = *pcVar12;
              pcVar12 = pcVar15;
            } while (cVar4 != '\0');
            sVar7 = sVar7 + 1;
            uVar10 = ~uVar10;
            pcVar12 = pcVar15 + -uVar10;
            pcVar15 = local_112 + iVar9 * 9 + 2;
            for (uVar14 = uVar10 >> 2; uVar14 != 0; uVar14 = uVar14 - 1) {
              *(undefined4 *)pcVar15 = *(undefined4 *)pcVar12;
              pcVar12 = pcVar12 + 4;
              pcVar15 = pcVar15 + 4;
            }
            for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
              *pcVar15 = *pcVar12;
              pcVar12 = pcVar12 + 1;
              pcVar15 = pcVar15 + 1;
            }
          } while (sVar7 < 4);
        }
        xcFile_xWrite(&local_134,0x48);
        local_12 = local_12 + 1;
      } while (local_12 < local_16._2_2_);
    }
    local_16._2_2_ = (short)local_16 + -1;
    xcFile_xWrite((int)&local_16 + 2,2);
    local_12 = 1;
    if (1 < (short)local_16) {
      do {
        local_134 = 100;
        local_132 = DAT_00588b28;
        if (local_9c[local_12] < 0) {
          local_134 = 0;
        }
        else {
          uVar10 = 0xffffffff;
          local_2c = local_9c[local_12] * 0xde;
          pcVar12 = &DAT_00537e30 + local_2c;
          do {
            pcVar15 = pcVar12;
            if (uVar10 == 0) break;
            uVar10 = uVar10 - 1;
            pcVar15 = pcVar12 + 1;
            cVar4 = *pcVar12;
            pcVar12 = pcVar15;
          } while (cVar4 != '\0');
          uVar10 = ~uVar10;
          pcVar12 = pcVar15 + -uVar10;
          pcVar15 = local_130;
          for (uVar14 = uVar10 >> 2; uVar14 != 0; uVar14 = uVar14 - 1) {
            *(undefined4 *)pcVar15 = *(undefined4 *)pcVar12;
            pcVar12 = pcVar12 + 4;
            pcVar15 = pcVar15 + 4;
          }
          sVar7 = 0;
          for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
            *pcVar15 = *pcVar12;
            pcVar12 = pcVar12 + 1;
            pcVar15 = pcVar15 + 1;
          }
          do {
            iVar9 = (int)sVar7;
            uVar10 = 0xffffffff;
            pcVar12 = &DAT_00537ed6 + local_2c + iVar9 * 9;
            do {
              pcVar15 = pcVar12;
              if (uVar10 == 0) break;
              uVar10 = uVar10 - 1;
              pcVar15 = pcVar12 + 1;
              cVar4 = *pcVar12;
              pcVar12 = pcVar15;
            } while (cVar4 != '\0');
            sVar7 = sVar7 + 1;
            uVar10 = ~uVar10;
            pcVar12 = pcVar15 + -uVar10;
            pcVar15 = local_112 + iVar9 * 9 + 2;
            for (uVar14 = uVar10 >> 2; uVar14 != 0; uVar14 = uVar14 - 1) {
              *(undefined4 *)pcVar15 = *(undefined4 *)pcVar12;
              pcVar12 = pcVar12 + 4;
              pcVar15 = pcVar15 + 4;
            }
            for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
              *pcVar15 = *pcVar12;
              pcVar12 = pcVar12 + 1;
              pcVar15 = pcVar15 + 1;
            }
          } while (sVar7 < 4);
        }
        xcFile_xWrite(&local_134,0x48);
        local_12 = local_12 + 1;
      } while (local_12 < (short)local_16);
    }
    xcFile_xClose();
  }
  sVar11 = 0;
  sVar7 = 0;
  local_16 = CONCAT22(0x1c,(short)local_16);
  do {
    if (DAT_00588b28 != sVar11) {
      iVar9 = (int)sVar7;
      sVar7 = sVar7 + 1;
      local_514[iVar9 * 5] = 100;
      local_514[iVar9 * 5 + 1] = sVar11;
      local_514[iVar9 * 5 + 2] = DAT_00588b28;
      local_514[iVar9 * 5 + 3] = 0;
      local_514[iVar9 * 5 + 4] = 2;
    }
    sVar11 = sVar11 + 1;
  } while (sVar11 < 8);
  sVar11 = 0;
  do {
    sVar8 = sVar11;
    if (DAT_00588b28 != sVar11) {
      while (sVar8 = sVar8 + 1, sVar8 < 8) {
        if (DAT_00588b28 != sVar8) {
          iVar9 = (int)sVar7;
          sVar7 = sVar7 + 1;
          local_514[iVar9 * 5] = 100;
          local_514[iVar9 * 5 + 1] = sVar11;
          local_514[iVar9 * 5 + 2] = sVar8;
          local_514[iVar9 * 5 + 3] = 0;
          local_514[iVar9 * 5 + 4] = 0;
        }
      }
    }
    sVar11 = sVar11 + 1;
  } while (sVar11 < 8);
  sprintf(local_ec,s__s_DIPLOM_INI_005005e8,param_1);
  iVar9 = xcFile_xOpen_char_Ptr_short_long(local_ec,2,0);
  if (iVar9 != 0) {
    xcFile_xWrite((int)&local_16 + 2,2);
    xcFile_xWrite(local_514,0x118);
    xcFile_xClose();
  }
  local_16 = 0;
  sprintf(local_ec,s__s_SIDES_DAT_004fb394,param_1);
  iVar9 = xcFile_xOpen_char_Ptr_short_long(local_ec,1,0);
  if (iVar9 != 0) {
    xcFile_xSeek(DAT_00588b28 * 0x1c4,0);
    xcFile_xRead(local_89c,0x1c4);
    xcFile_xClose();
    sVar7 = 0;
    do {
      if (acStack_798[sVar7 * 9] == '\0') break;
      sVar7 = sVar7 + 1;
      local_16 = CONCAT22(local_16._2_2_,(short)local_16 + 1);
    } while (sVar7 < 8);
    if (0 < (short)local_16) {
      local_12 = 0;
      do {
        sVar7 = local_9c[local_12];
        if (-1 < sVar7) {
          local_2c = CONCAT22(1,(undefined2)local_2c);
          local_f0 = sVar7 * 0xde;
          local_518 = &DAT_00537e2c + sVar7 * 0x6f;
          do {
            iVar9 = (int)local_16._2_2_;
            sVar7 = *local_518;
            uVar3 = local_2c._2_2_;
            local_3fc[iVar9 * 10] = 100;
            uVar2 = (short)uVar3 >> 0xf;
            sVar11 = local_2c._2_2_;
            local_3fc[iVar9 * 10 + 1] = sVar7 + (((uVar3 ^ uVar2) - uVar2 & 1 ^ uVar2) - uVar2);
            sVar7 = local_7ce;
            local_3fc[iVar9 * 10 + 2] = *(short *)((int)&DAT_00537e2e + local_f0) + sVar11 / 2;
            uVar17 = local_16;
            local_3fc[iVar9 * 10 + 3] = sVar7;
            local_3fc[iVar9 * 10 + 4] = DAT_00588b28;
            sVar7 = xDice(1,uVar17);
            uVar10 = 0xffffffff;
            pcVar12 = acStack_798 + sVar7 * 9;
            do {
              pcVar15 = pcVar12;
              if (uVar10 == 0) break;
              uVar10 = uVar10 - 1;
              pcVar15 = pcVar12 + 1;
              cVar4 = *pcVar12;
              pcVar12 = pcVar15;
            } while (cVar4 != '\0');
            uVar10 = ~uVar10;
            pcVar12 = pcVar15 + -uVar10;
            psVar16 = local_3fc + iVar9 * 10 + 5;
            for (uVar14 = uVar10 >> 2; uVar14 != 0; uVar14 = uVar14 - 1) {
              *(undefined4 *)psVar16 = *(undefined4 *)pcVar12;
              pcVar12 = pcVar12 + 4;
              psVar16 = psVar16 + 2;
            }
            for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
              *(char *)psVar16 = *pcVar12;
              pcVar12 = pcVar12 + 1;
              psVar16 = (short *)((int)psVar16 + 1);
            }
            local_16 = CONCAT22(local_16._2_2_ + 1,(short)local_16);
            sVar7 = local_2c._2_2_ + 1;
            local_2c = CONCAT22(sVar7,(undefined2)local_2c);
          } while (sVar7 < 4);
        }
        local_12 = local_12 + 1;
      } while (local_12 < 4);
      sprintf(local_ec,s__s_ARMY_INI_005005d0,param_1);
      iVar9 = xcFile_xOpen_char_Ptr_short_long(local_ec,2,0);
      if (iVar9 != 0) {
        xcFile_xWrite((int)&local_16 + 2,2);
        xcFile_xWrite(local_3fc,local_16._2_2_ * 0x14);
        xcFile_xClose();
      }
    }
  }
  local_8 = 0xffffffff;
  compiler_doC_destroy_output_file();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004ce4d1 | compiler_doC_destroy_capital_roster_file | decompiled */
void compiler_doC_destroy_capital_roster_file(void)

{
  xcFile_dtor();
  return;
}

/* 004ce4dc | compiler_doC_destroy_crusade_city_roster_file | decompiled */
void compiler_doC_destroy_crusade_city_roster_file(void)

{
  xcFile_dtor();
  return;
}

/* 004cea15 | compiler_doC_destroy_output_file | decompiled */
void compiler_doC_destroy_output_file(void)

{
  xcFile_dtor();
  return;
}

/* 004cea20 | doIC | decompiled */
void doIC(void)

{
  bool bVar1;
  ushort uVar2;
  short *psVar3;
  char cVar4;
  short sVar5;
  short sVar6;
  ushort uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  short sVar12;
  char *pcVar13;
  short sVar14;
  char *pcVar15;
  short *psVar16;
  undefined4 *unaff_FS_OFFSET;
  short asStackY_a2a14 [300278];
  short asStackY_10028 [25481];
  undefined1 auStackY_3916 [3842];
  short local_2a14 [3330];
  char acStackY_1010 [192];
  short local_f50 [12];
  undefined2 auStackY_f38 [4];
  undefined1 auStackY_f2f [17];
  undefined2 auStackY_f1e [72];
  ushort auStackY_e8e [841];
  char acStackY_7fc [188];
  undefined4 local_740;
  byte local_660;
  byte local_65f;
  byte local_65e;
  byte local_65d;
  char local_2a8 [32];
  undefined1 local_288;
  undefined2 local_220;
  short local_21e;
  char local_21c [20];
  undefined2 local_208;
  undefined2 local_206;
  undefined2 local_204;
  undefined1 local_202;
  undefined1 local_201;
  undefined1 local_200;
  undefined1 local_1ff;
  char acStackY_1fe [34];
  undefined4 local_1dc;
  char local_c8 [80];
  char local_78 [76];
  undefined4 local_2c;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004cf6c7;
  *unaff_FS_OFFSET = &local_10;
  compiler_probe_and_allocate_stack_pages();
  sVar5 = 0;
  do {
    iVar11 = (int)sVar5;
    sVar5 = sVar5 + 1;
    *(undefined2 *)(&stack0xffffffd8 + iVar11 * 2) = 0xffff;
  } while (sVar5 < 8);
  sVar6 = -1;
  sVar5 = 1000;
  sVar12 = 0;
  if (0 < DAT_00537e2a) {
    local_2c._0_2_ = DAT_00503e02 / 2;
    do {
      uVar2 = (ushort)((int)(short)local_2c - (int)(short)(&DAT_00537e2e)[sVar12 * 0x6f] >> 0x1f);
      iVar11 = (int)(DAT_00503e00 / 2) - (int)(short)(&DAT_00537e2c)[sVar12 * 0x6f];
      uVar7 = (ushort)(iVar11 >> 0x1f);
      sVar14 = (((ushort)((int)(short)local_2c - (int)(short)(&DAT_00537e2e)[sVar12 * 0x6f]) ^ uVar2
                ) - uVar2) + (((ushort)iVar11 ^ uVar7) - uVar7);
      if (sVar14 < sVar5) {
        sVar5 = sVar14;
        sVar6 = sVar12;
      }
      sVar12 = sVar12 + 1;
    } while (sVar12 < DAT_00537e2a);
  }
  if (-1 < sVar6) {
    sVar5 = 1;
    local_1dc = (short *)CONCAT22((&DAT_00537e2c)[sVar6 * 0x6f],(undefined2)local_1dc);
    local_2c._2_2_ = (&DAT_00537e2e)[sVar6 * 0x6f];
    do {
      local_740 = (short *)CONCAT22(1000,(undefined2)local_740);
      sVar6 = -1;
      sVar12 = 0;
      if (0 < DAT_00537e2a) {
        do {
          sVar14 = 0;
          bVar1 = true;
          if (0 < sVar5) {
            do {
              if (*(short *)(&stack0xffffffd8 + sVar14 * 2) == sVar12) {
                bVar1 = false;
                break;
              }
              sVar14 = sVar14 + 1;
            } while (sVar14 < sVar5);
          }
          if (bVar1) {
            uVar2 = (ushort)((int)local_1dc._2_2_ - (int)(short)(&DAT_00537e2c)[sVar12 * 0x6f] >>
                            0x1f);
            uVar7 = (ushort)((int)local_2c._2_2_ - (int)(short)(&DAT_00537e2e)[sVar12 * 0x6f] >>
                            0x1f);
            sVar14 = (((ushort)((int)local_1dc._2_2_ - (int)(short)(&DAT_00537e2c)[sVar12 * 0x6f]) ^
                      uVar2) - uVar2) +
                     (((ushort)((int)local_2c._2_2_ - (int)(short)(&DAT_00537e2e)[sVar12 * 0x6f]) ^
                      uVar7) - uVar7);
            if (sVar14 < local_740._2_2_) {
              local_740 = (short *)CONCAT22(sVar14,(undefined2)local_740);
              sVar6 = sVar12;
            }
          }
          sVar12 = sVar12 + 1;
        } while (sVar12 < DAT_00537e2a);
      }
      if (sVar6 < 0) goto LAB_004cf1cd;
      *(short *)(&stack0xffffffd8 + sVar5 * 2) = sVar6;
      local_2c._0_2_ = 0xebf4;
      local_2c._2_2_ = 0x4c;
      sVar12 = xDice();
      if (sVar12 < 0x19) {
        local_1dc = (short *)CONCAT22(DAT_00503e00 / 2,(undefined2)local_1dc);
        local_2c._2_2_ = DAT_00503e02 / 2;
LAB_004cec84:
      }
      else {
        sVar12 = 1;
        local_2c._0_2_ = 0xec2b;
        local_2c._2_2_ = 0x4c;
        sVar14 = xDice();
        if (sVar14 < 0x19) {
LAB_004cec6f:
          local_2c._2_2_ = (&DAT_00537e2e)[sVar12 * 0x6f];
          local_1dc = (short *)CONCAT22((&DAT_00537e2c)[sVar12 * 0x6f],(undefined2)local_1dc);
          goto LAB_004cec84;
        }
        local_2c._0_2_ = 0xec55;
        local_2c._2_2_ = 0x4c;
        sVar14 = xDice();
        sVar12 = sVar6;
        if (sVar14 < 0x19) goto LAB_004cec6f;
      }
      sVar5 = sVar5 + 1;
    } while (sVar5 < 8);
    sVar5 = 0;
    do {
      sVar6 = *(short *)(&stack0xffffffd8 + sVar5 * 2);
      if (-1 < sVar6) {
        iVar11 = sVar6 * 0xde;
        (&DAT_00537ed0)[iVar11] = 3;
        local_2c = 0x4cecd1;
        cVar4 = xDice();
        (&DAT_00537ed3)[iVar11] = cVar4 + '\x14';
        (&DAT_00536c24)[sVar5 * 0xfc] = sVar6;
        xcFile_ctor_void();
        local_8 = 0;
        local_2c = 0x4ced10;
        sprintf(local_78,s__s_SIDES_DAT_004fb394);
        local_2c._0_2_ = 0xed26;
        local_2c._2_2_ = 0x4c;
        iVar8 = xcFile_xOpen_char_Ptr_short_long();
        if (iVar8 != 0) {
          xcFile_xSeek();
          xcFile_xRead();
          xcFile_xClose();
          local_2c = 0x4ced7a;
          sVar6 = xDice();
          uVar9 = 0xffffffff;
          pcVar13 = acStackY_7fc + *(short *)(&DAT_00500440 + sVar6 * 2) * 9;
          do {
            pcVar15 = pcVar13;
            if (uVar9 == 0) break;
            uVar9 = uVar9 - 1;
            pcVar15 = pcVar13 + 1;
            cVar4 = *pcVar13;
            pcVar13 = pcVar15;
          } while (cVar4 != '\0');
          uVar9 = ~uVar9;
          pcVar13 = pcVar15 + -uVar9;
          pcVar15 = &DAT_00537ed6 + iVar11;
          for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
            *(undefined4 *)pcVar15 = *(undefined4 *)pcVar13;
            pcVar13 = pcVar13 + 4;
            pcVar15 = pcVar15 + 4;
          }
          for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
            *pcVar15 = *pcVar13;
            pcVar13 = pcVar13 + 1;
            pcVar15 = pcVar15 + 1;
          }
          local_2c = 0x4cedc0;
          sVar6 = xDice();
          uVar9 = 0xffffffff;
          pcVar13 = acStackY_7fc + *(short *)(&DAT_00500458 + sVar6 * 2) * 9;
          do {
            pcVar15 = pcVar13;
            if (uVar9 == 0) break;
            uVar9 = uVar9 - 1;
            pcVar15 = pcVar13 + 1;
            cVar4 = *pcVar13;
            pcVar13 = pcVar15;
          } while (cVar4 != '\0');
          uVar9 = ~uVar9;
          pcVar13 = pcVar15 + -uVar9;
          pcVar15 = &DAT_00537edf + iVar11;
          for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
            *(undefined4 *)pcVar15 = *(undefined4 *)pcVar13;
            pcVar13 = pcVar13 + 4;
            pcVar15 = pcVar15 + 4;
          }
          for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
            *pcVar15 = *pcVar13;
            pcVar13 = pcVar13 + 1;
            pcVar15 = pcVar15 + 1;
          }
          local_2c = 0x4cee06;
          sVar6 = xDice();
          uVar9 = 0xffffffff;
          pcVar13 = acStackY_7fc + *(short *)(&DAT_00500470 + sVar6 * 2) * 9;
          do {
            pcVar15 = pcVar13;
            if (uVar9 == 0) break;
            uVar9 = uVar9 - 1;
            pcVar15 = pcVar13 + 1;
            cVar4 = *pcVar13;
            pcVar13 = pcVar15;
          } while (cVar4 != '\0');
          uVar9 = ~uVar9;
          pcVar13 = pcVar15 + -uVar9;
          pcVar15 = &DAT_00537ee8 + iVar11;
          for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
            *(undefined4 *)pcVar15 = *(undefined4 *)pcVar13;
            pcVar13 = pcVar13 + 4;
            pcVar15 = pcVar15 + 4;
          }
          for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
            *pcVar15 = *pcVar13;
            pcVar13 = pcVar13 + 1;
            pcVar15 = pcVar15 + 1;
          }
          local_2c._0_2_ = 0xee4c;
          local_2c._2_2_ = 0x4c;
          sVar6 = xDice();
          uVar9 = 0xffffffff;
          pcVar13 = acStackY_7fc + *(short *)(&DAT_00500488 + sVar6 * 2) * 9;
          do {
            pcVar15 = pcVar13;
            if (uVar9 == 0) break;
            uVar9 = uVar9 - 1;
            pcVar15 = pcVar13 + 1;
            cVar4 = *pcVar13;
            pcVar13 = pcVar15;
          } while (cVar4 != '\0');
          uVar9 = ~uVar9;
          pcVar13 = pcVar15 + -uVar9;
          pcVar15 = &DAT_00537ef1 + iVar11;
          for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
            *(undefined4 *)pcVar15 = *(undefined4 *)pcVar13;
            pcVar13 = pcVar13 + 4;
            pcVar15 = pcVar15 + 4;
          }
          for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
            *pcVar15 = *pcVar13;
            pcVar13 = pcVar13 + 1;
            pcVar15 = pcVar15 + 1;
          }
        }
        local_8 = 0xffffffff;
        compiler_unwind_doIC_xcFile_dtor_state0();
      }
      sVar5 = sVar5 + 1;
    } while (sVar5 < 8);
    xcFile_ctor_void();
    sVar5 = DAT_00537e2a;
    local_8 = 1;
    local_2c = 0x4ceed4;
    sprintf(local_c8,s__s_CITY_DAT_004fb364);
    local_2c._0_2_ = 0xeeed;
    local_2c._2_2_ = 0x4c;
    iVar11 = xcFile_xOpen_char_Ptr_short_long();
    if (iVar11 != 0) {
      xcFile_xWrite();
      sVar6 = 0;
      if (0 < sVar5) {
        do {
          iVar8 = (int)sVar6;
          iVar11 = iVar8 * 0xde;
          uVar9 = 0xffffffff;
          pcVar13 = &DAT_00537e30 + iVar8 * 0xde;
          do {
            pcVar15 = pcVar13;
            if (uVar9 == 0) break;
            uVar9 = uVar9 - 1;
            pcVar15 = pcVar13 + 1;
            cVar4 = *pcVar13;
            pcVar13 = pcVar15;
          } while (cVar4 != '\0');
          uVar9 = ~uVar9;
          pcVar13 = pcVar15 + -uVar9;
          pcVar15 = local_2a8;
          for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
            *(undefined4 *)pcVar15 = *(undefined4 *)pcVar13;
            pcVar13 = pcVar13 + 4;
            pcVar15 = pcVar15 + 4;
          }
          for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
            *pcVar15 = *pcVar13;
            pcVar13 = pcVar13 + 1;
            pcVar15 = pcVar15 + 1;
          }
          local_206 = (&DAT_00537e2c)[iVar8 * 0x6f];
          local_202 = (&DAT_00537ed0)[iVar11];
          local_288 = 0;
          local_208 = 100;
          local_204 = (&DAT_00537e2e)[iVar8 * 0x6f];
          local_201 = (&DAT_00537ed3)[iVar11];
          local_200 = (&DAT_00537ed4)[iVar11];
          local_1ff = (&DAT_00537ed5)[iVar11];
          local_2c._2_2_ = 0;
          local_1dc._0_3_ = CONCAT12((&DAT_00537ed2)[iVar11],(undefined2)local_1dc);
          do {
            uVar9 = 0xffffffff;
            pcVar13 = &DAT_00537ed6 + local_2c._2_2_ * 9 + iVar11;
            do {
              pcVar15 = pcVar13;
              if (uVar9 == 0) break;
              uVar9 = uVar9 - 1;
              pcVar15 = pcVar13 + 1;
              cVar4 = *pcVar13;
              pcVar13 = pcVar15;
            } while (cVar4 != '\0');
            uVar9 = ~uVar9;
            pcVar13 = pcVar15 + -uVar9;
            pcVar15 = acStackY_1fe + local_2c._2_2_ * 9;
            for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
              *(undefined4 *)pcVar15 = *(undefined4 *)pcVar13;
              pcVar13 = pcVar13 + 4;
              pcVar15 = pcVar15 + 4;
            }
            for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
              *pcVar15 = *pcVar13;
              pcVar13 = pcVar13 + 1;
              pcVar15 = pcVar15 + 1;
            }
            local_2c._2_2_ = local_2c._2_2_ + 1;
          } while (local_2c._2_2_ < 4);
          xcFile_xWrite();
          sVar6 = sVar6 + 1;
        } while (sVar6 < sVar5);
      }
      xcFile_xClose();
    }
    local_2c = 0x4cf050;
    sprintf(local_c8,s__s_CITY_INI_004fb358);
    local_2c = 0x4cf069;
    iVar11 = xcFile_xOpen_char_Ptr_short_long();
    if (iVar11 != 0) {
      xcFile_xWrite();
      sVar5 = 0;
      do {
        local_220 = 100;
        local_21e = sVar5;
        if (*(short *)(&stack0xffffffd8 + sVar5 * 2) < 0) {
          local_220 = 0;
        }
        else {
          uVar9 = 0xffffffff;
          local_2c = *(short *)(&stack0xffffffd8 + sVar5 * 2) * 0xde;
          pcVar13 = &DAT_00537e30 + local_2c;
          do {
            pcVar15 = pcVar13;
            if (uVar9 == 0) break;
            uVar9 = uVar9 - 1;
            pcVar15 = pcVar13 + 1;
            cVar4 = *pcVar13;
            pcVar13 = pcVar15;
          } while (cVar4 != '\0');
          uVar9 = ~uVar9;
          pcVar13 = pcVar15 + -uVar9;
          pcVar15 = local_21c;
          for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
            *(undefined4 *)pcVar15 = *(undefined4 *)pcVar13;
            pcVar13 = pcVar13 + 4;
            pcVar15 = pcVar15 + 4;
          }
          sVar6 = 0;
          for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
            *pcVar15 = *pcVar13;
            pcVar13 = pcVar13 + 1;
            pcVar15 = pcVar15 + 1;
          }
          do {
            iVar11 = (int)sVar6;
            uVar9 = 0xffffffff;
            pcVar13 = &DAT_00537ed6 + local_2c + iVar11 * 9;
            do {
              pcVar15 = pcVar13;
              if (uVar9 == 0) break;
              uVar9 = uVar9 - 1;
              pcVar15 = pcVar13 + 1;
              cVar4 = *pcVar13;
              pcVar13 = pcVar15;
            } while (cVar4 != '\0');
            sVar6 = sVar6 + 1;
            uVar9 = ~uVar9;
            pcVar13 = pcVar15 + -uVar9;
            pcVar15 = acStackY_1fe + iVar11 * 9 + 2;
            for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
              *(undefined4 *)pcVar15 = *(undefined4 *)pcVar13;
              pcVar13 = pcVar13 + 4;
              pcVar15 = pcVar15 + 4;
            }
            for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
              *pcVar15 = *pcVar13;
              pcVar13 = pcVar13 + 1;
              pcVar15 = pcVar15 + 1;
            }
          } while (sVar6 < 4);
        }
        xcFile_xWrite();
        sVar5 = sVar5 + 1;
      } while (sVar5 < 8);
      xcFile_xWrite();
      xcFile_xClose();
    }
    local_2c = 0x4cf1a4;
    sprintf(local_c8,s__s_SIDES_DAT_004fb394);
    local_2c = 0x4cf1bd;
    iVar11 = xcFile_xOpen_char_Ptr_short_long();
    if (iVar11 != 0) {
      xcFile_xRead();
      xcFile_xClose();
      sVar5 = 0;
      do {
        iVar8 = (int)sVar5;
        local_2c = 0x4cf23d;
        sprintf(local_c8,s__s_HER_004f90d4);
        local_2c = 0x4cf256;
        iVar11 = xcFile_xOpen_char_Ptr_short_long();
        if (iVar11 != 0) {
          xcFile_xRead();
          xcFile_xClose();
          sVar6 = (&DAT_00536c24)[iVar8 * 0xfc];
          local_f50[iVar8 * 0x65] = 100;
          sVar12 = (&DAT_00537e2e)[sVar6 * 0x6f];
          local_f50[iVar8 * 0x65 + 1] = (&DAT_00537e2c)[sVar6 * 0x6f];
          uVar9 = 0xffffffff;
          local_f50[iVar8 * 0x65 + 2] = sVar12;
          local_f50[iVar8 * 0x65 + 3] = sVar5;
          pcVar13 = (&PTR_s_Paladis_005004a0)[iVar8];
          do {
            pcVar15 = pcVar13;
            if (uVar9 == 0) break;
            uVar9 = uVar9 - 1;
            pcVar15 = pcVar13 + 1;
            cVar4 = *pcVar13;
            pcVar13 = pcVar15;
          } while (cVar4 != '\0');
          uVar9 = ~uVar9;
          pcVar13 = pcVar15 + -uVar9;
          psVar16 = local_f50 + iVar8 * 0x65 + 4;
          for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
            *(undefined4 *)psVar16 = *(undefined4 *)pcVar13;
            pcVar13 = pcVar13 + 4;
            psVar16 = psVar16 + 2;
          }
          for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
            *(char *)psVar16 = *pcVar13;
            pcVar13 = pcVar13 + 1;
            psVar16 = (short *)((int)psVar16 + 1);
          }
          auStackY_f38[iVar8 * 0x65] = 0;
          auStackY_f38[iVar8 * 0x65 + 1] = 0;
          uVar7 = (ushort)local_660;
          auStackY_f38[iVar8 * 0x65 + 2] = 0;
          uVar7 = uVar7 + 1;
          auStackY_f38[iVar8 * 0x65 + 3] = 0;
          *(undefined1 *)(auStackY_f38 + iVar8 * 0x65 + 4) = 0;
          *(undefined1 *)((int)auStackY_f38 + iVar8 * 0xca + 9) = 0;
          if (8 < uVar7) {
            uVar7 = 9;
          }
          auStackY_e8e[iVar8 * 0x65] = uVar7;
          uVar7 = local_65f + 2;
          if (0x13 < uVar7) {
            uVar7 = 0x14;
          }
          auStackY_e8e[iVar8 * 0x65 + 1] = uVar7;
          uVar7 = local_65e + 1;
          if (3 < uVar7) {
            uVar7 = 4;
          }
          auStackY_e8e[iVar8 * 0x65 + 2] = uVar7;
          auStackY_e8e[iVar8 * 0x65 + 3] = (ushort)local_65d;
          auStackY_3916[local_2c] = 0;
          sVar6 = 0;
          do {
            iVar11 = (int)sVar6;
            sVar6 = sVar6 + 1;
            auStackY_f38[iVar8 * 0x65 + iVar11 * 8 + 5] = 0;
          } while (sVar6 < 10);
          auStackY_f38[iVar8 * 0x65 + 5] = 1;
          auStackY_f38[iVar8 * 0x65 + 6] = 1;
          auStackY_f1e[iVar8 * 0x65] = 2;
          auStackY_f1e[iVar8 * 0x65 + 1] = 1;
        }
        sVar5 = sVar5 + 1;
      } while (sVar5 < 8);
      local_2c = 0x4cf412;
      sprintf(local_c8,s__s_HERO_INI_005005dc);
      local_2c = 0x4cf42b;
      iVar11 = xcFile_xOpen_char_Ptr_short_long();
      if (iVar11 != 0) {
        xcFile_xWrite();
        xcFile_xWrite();
        xcFile_xClose();
        local_2c = 0x4cf47c;
        sprintf(local_c8,s__s_SIDES_DAT_004fb394);
        local_2c = 0x4cf495;
        iVar11 = xcFile_xOpen_char_Ptr_short_long();
        if (iVar11 != 0) {
          xcFile_xWrite();
          xcFile_xClose();
          sVar5 = 0;
          sVar6 = 0;
          do {
            sVar12 = 0;
            local_2c = 0x4cf4e4;
            sprintf(local_c8,s__s_SIDES_DAT_004fb394);
            local_2c = 0x4cf4fd;
            iVar11 = xcFile_xOpen_char_Ptr_short_long();
            if (iVar11 != 0) {
              xcFile_xSeek();
              xcFile_xRead();
              xcFile_xClose();
              sVar14 = 0;
              do {
                if (acStackY_1010[sVar14 * 9] == '\0') break;
                sVar12 = sVar12 + 1;
                sVar14 = sVar14 + 1;
              } while (sVar14 < 8);
              if (0 < sVar12) {
                local_740 = &DAT_00537e2c + *(short *)(&stack0xffffffd8 + sVar6 * 2) * 0x6f;
                local_1dc = &DAT_00537e2e + *(short *)(&stack0xffffffd8 + sVar6 * 2) * 0x6f;
                do {
                  psVar3 = local_1dc;
                  psVar16 = local_740;
                  iVar11 = (int)sVar5;
                  local_2a14[iVar11 * 10] = 100;
                  sVar12 = *psVar3;
                  local_2a14[iVar11 * 10 + 1] = *psVar16;
                  local_2a14[iVar11 * 10 + 2] = sVar12;
                  local_2a14[iVar11 * 10 + 3] = 1;
                  local_2a14[iVar11 * 10 + 4] = sVar6;
                  local_2c = 0x4cf5f7;
                  sVar12 = xDice();
                  uVar9 = 0xffffffff;
                  pcVar13 = acStackY_1010 + sVar12 * 9;
                  do {
                    pcVar15 = pcVar13;
                    if (uVar9 == 0) break;
                    uVar9 = uVar9 - 1;
                    pcVar15 = pcVar13 + 1;
                    cVar4 = *pcVar13;
                    pcVar13 = pcVar15;
                  } while (cVar4 != '\0');
                  uVar9 = ~uVar9;
                  pcVar13 = pcVar15 + -uVar9;
                  psVar16 = local_2a14 + sVar5 * 10 + 5;
                  for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
                    *(undefined4 *)psVar16 = *(undefined4 *)pcVar13;
                    pcVar13 = pcVar13 + 4;
                    psVar16 = psVar16 + 2;
                  }
                  for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
                    *(char *)psVar16 = *pcVar13;
                    pcVar13 = pcVar13 + 1;
                    psVar16 = (short *)((int)psVar16 + 1);
                  }
                  sVar5 = sVar5 + 1;
                } while ((short)local_2c != 1);
              }
            }
            sVar6 = sVar6 + 1;
          } while (sVar6 < 8);
          local_2c = 0x4cf668;
          sprintf(local_c8,s__s_ARMY_INI_005005d0);
          local_2c = 0x4cf681;
          iVar11 = xcFile_xOpen_char_Ptr_short_long();
          if (iVar11 != 0) {
            xcFile_xWrite();
            xcFile_xWrite();
            xcFile_xClose();
          }
        }
      }
    }
    local_8 = 0xffffffff;
    compiler_unwind_doIC_xcFile_dtor_state1();
  }
LAB_004cf1cd:
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004cf0c2 | compiler_unwind_doIC_xcFile_dtor_state0 | decompiled */
void compiler_unwind_doIC_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 004cf6d1 | compiler_unwind_doIC_xcFile_dtor_state1 | decompiled */
void compiler_unwind_doIC_xcFile_dtor_state1(void)

{
  xcFile_dtor();
  return;
}

/* 004cf6e0 | doTATW | decompiled */
void doTATW(void)

{
  bool bVar1;
  short *psVar2;
  ushort uVar3;
  char cVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  int iVar8;
  int iVar9;
  ushort uVar10;
  uint uVar11;
  ushort uVar12;
  short sVar13;
  int iVar14;
  char *pcVar15;
  ushort uVar16;
  uint uVar17;
  char *pcVar18;
  short *psVar19;
  undefined4 *unaff_FS_OFFSET;
  short asStackY_a2360 [167040];
  short asStackY_50a60 [132380];
  ushort auStackY_10028 [28260];
  short local_2360 [3199];
  ushort local_a62;
  short local_a60 [499];
  ushort local_67a;
  char acStackY_574 [188];
  undefined4 local_4b8;
  char acStackY_3b0 [184];
  ushort local_2f8 [138];
  undefined4 local_1e4;
  char local_1a0 [32];
  undefined1 local_180;
  undefined2 local_118;
  short local_116;
  char local_114 [20];
  undefined2 local_100;
  undefined2 local_fe;
  undefined2 local_fc;
  undefined1 local_fa;
  undefined1 local_f9;
  undefined1 local_f8;
  undefined1 local_f7;
  char acStackY_f6 [34];
  undefined4 local_d4;
  char local_d0 [76];
  undefined4 local_84;
  int local_80;
  int local_7c;
  char local_78 [76];
  undefined4 local_2c;
  ushort uVar20;
  ushort uVar21;
  ushort uVar22;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004d0c04;
  *unaff_FS_OFFSET = &local_10;
  compiler_probe_and_allocate_stack_pages();
  local_a62 = 0xffff;
  local_2f8[3] = 0xffff;
  local_4b8 = (short *)CONCAT22(0xffff,(undefined2)local_4b8);
  uVar10 = 1000;
  local_2f8[2] = 0xffff;
  uVar22 = 0xffff;
  local_d4 = (short *)CONCAT22(0xffff,(undefined2)local_d4);
  uVar20 = 1000;
  sVar5 = 0;
  local_67a = 1000;
  local_1e4 = (ushort *)0x3e80000;
  local_2c._2_2_ = 1000;
  local_84 = (ushort *)0x3e80000;
  do {
    iVar14 = (int)sVar5;
    sVar5 = sVar5 + 1;
    *(undefined2 *)(&stack0xffffffd8 + iVar14 * 2) = 0xffff;
  } while (sVar5 < 8);
  uVar12 = 0;
  if (0 < DAT_00537e2a) {
    local_80 = (int)(DAT_00503e02 / 2);
    local_7c = (int)(DAT_00503e00 / 2);
    uVar21 = local_2f8[2];
    do {
      uVar3 = local_2c._2_2_;
      uVar17 = (int)(DAT_00503e02 / 2) - (int)(short)(&DAT_00537e2e)[(short)uVar12 * 0x6f];
      uVar11 = (int)uVar17 >> 0x1f;
      iVar14 = (uVar17 ^ uVar11) - uVar11;
      uVar11 = (int)(DAT_00503e00 / 2) - (int)(short)(&DAT_00537e2c)[(short)uVar12 * 0x6f];
      uVar17 = (int)uVar11 >> 0x1f;
      iVar8 = (uVar11 ^ uVar17) - uVar17;
      if (iVar14 <= iVar8) {
        iVar14 = iVar8;
      }
      uVar16 = (ushort)iVar14;
      local_2f8[2] = local_4b8._2_2_;
      if ((short)uVar16 < (short)uVar20) {
        local_d4 = (short *)CONCAT22(uVar22,(undefined2)local_d4);
        local_4b8 = (short *)CONCAT22(local_2f8[3],(undefined2)local_4b8);
        local_2f8[3] = local_a62;
        local_a62 = uVar12;
        local_84 = (ushort *)((uint)uVar10 << 0x10);
        local_2c._2_2_ = local_1e4._2_2_;
        local_1e4 = (ushort *)((uint)local_67a << 0x10);
        local_67a = uVar20;
        uVar10 = uVar3;
        uVar22 = uVar21;
        uVar20 = uVar16;
      }
      else if ((short)uVar16 < (short)local_67a) {
        local_d4 = (short *)CONCAT22(uVar22,(undefined2)local_d4);
        local_4b8 = (short *)CONCAT22(local_2f8[3],(undefined2)local_4b8);
        local_84 = (ushort *)((uint)uVar10 << 0x10);
        local_2c._2_2_ = local_1e4._2_2_;
        local_1e4 = (ushort *)((uint)local_67a << 0x10);
        local_67a = uVar16;
        uVar10 = uVar3;
        local_2f8[3] = uVar12;
        uVar22 = uVar21;
      }
      else if ((short)uVar16 < (short)local_1e4._2_2_) {
        local_d4 = (short *)CONCAT22(uVar22,(undefined2)local_d4);
        local_4b8 = (short *)CONCAT22(uVar12,(undefined2)local_4b8);
        local_84 = (ushort *)((uint)uVar10 << 0x10);
        local_2c._2_2_ = local_1e4._2_2_;
        local_1e4 = (ushort *)(iVar14 << 0x10);
        uVar10 = uVar3;
        uVar22 = uVar21;
      }
      else if ((short)uVar16 < (short)local_2c._2_2_) {
        local_d4 = (short *)CONCAT22(uVar22,(undefined2)local_d4);
        local_84 = (ushort *)((uint)uVar10 << 0x10);
        local_2c._2_2_ = uVar16;
        uVar10 = uVar3;
        local_2f8[2] = uVar12;
        uVar22 = uVar21;
      }
      else {
        local_2f8[2] = uVar21;
        if ((short)uVar16 < (short)uVar10) {
          local_d4 = (short *)CONCAT22(uVar22,(undefined2)local_d4);
          local_84 = (ushort *)((uint)uVar10 << 0x10);
          uVar10 = uVar16;
          uVar22 = uVar12;
        }
        else if ((short)uVar16 < local_84._2_2_) {
          local_d4 = (short *)CONCAT22(uVar12,(undefined2)local_d4);
          local_84 = (ushort *)(iVar14 << 0x10);
        }
      }
      uVar12 = uVar12 + 1;
      uVar21 = local_2f8[2];
    } while ((short)uVar12 < DAT_00537e2a);
  }
  local_1e4 = (ushort *)(&stack0xffffffd8 + DAT_00588b28 * 2);
  *local_1e4 = local_a62;
  local_84 = (ushort *)(&stack0xffffffd8 + DAT_00588b2a * 2);
  *local_84 = local_4b8._2_2_;
  local_2f8[0] = local_2f8[3];
  local_2f8[1] = local_d4._2_2_;
  local_2f8[3] = uVar22;
  if (DAT_00537e2a < 0xc) {
    local_2f8[3] = 0xffff;
  }
  if (DAT_00537e2a < 0xb) {
    local_2f8[3] = 0xffff;
    local_2f8[2] = 0xffff;
  }
  if (DAT_00537e2a < 10) {
    local_2f8[3] = 0xffff;
    local_2f8[2] = 0xffff;
    local_2f8[1] = 0xffff;
  }
  if (DAT_00537e2a < 9) {
    local_2f8[3] = 0xffff;
    local_2f8[2] = 0xffff;
    local_2f8[1] = 0xffff;
    local_2f8[0] = 0xffff;
  }
  sVar5 = 0;
  do {
    if ((DAT_00588b28 != sVar5) && (DAT_00588b2a != sVar5)) {
      uVar10 = 0xffff;
      local_2c._2_2_ = 0;
      if (0 < DAT_00537e2a) {
        do {
          sVar6 = 0;
          bVar1 = true;
          if (0 < sVar5) {
            do {
              if (*(ushort *)(&stack0xffffffd8 + sVar6 * 2) == local_2c._2_2_) {
                bVar1 = false;
              }
              sVar6 = sVar6 + 1;
            } while (sVar6 < sVar5);
          }
          if (((((bVar1) && (uVar22 = *local_1e4, local_2c._2_2_ != uVar22)) &&
               (uVar20 = *local_84, local_2c._2_2_ != uVar20)) &&
              ((local_2f8[0] != local_2c._2_2_ && (local_2f8[1] != local_2c._2_2_)))) &&
             ((local_2f8[2] != local_2c._2_2_ && (local_2f8[3] != local_2c._2_2_)))) {
            local_d4 = (short *)(int)(short)(&DAT_00537e2e)[(short)local_2c._2_2_ * 0x6f];
            local_4b8 = (short *)(int)(short)(&DAT_00537e2c)[(short)local_2c._2_2_ * 0x6f];
            uVar11 = (int)local_d4 - (int)(short)(&DAT_00537e2e)[(short)uVar22 * 0x6f] >> 0x1f;
            iVar14 = ((int)local_d4 - (int)(short)(&DAT_00537e2e)[(short)uVar22 * 0x6f] ^ uVar11) -
                     uVar11;
            uVar11 = (int)local_4b8 - (int)(short)(&DAT_00537e2c)[(short)uVar22 * 0x6f] >> 0x1f;
            iVar8 = ((int)local_4b8 - (int)(short)(&DAT_00537e2c)[(short)uVar22 * 0x6f] ^ uVar11) -
                    uVar11;
            if (iVar14 <= iVar8) {
              iVar14 = iVar8;
            }
            uVar11 = (int)local_d4 - (int)(short)(&DAT_00537e2e)[(short)uVar20 * 0x6f] >> 0x1f;
            iVar8 = ((int)local_d4 - (int)(short)(&DAT_00537e2e)[(short)uVar20 * 0x6f] ^ uVar11) -
                    uVar11;
            uVar11 = (int)local_4b8 - (int)(short)(&DAT_00537e2c)[(short)uVar20 * 0x6f] >> 0x1f;
            iVar9 = ((int)local_4b8 - (int)(short)(&DAT_00537e2c)[(short)uVar20 * 0x6f] ^ uVar11) -
                    uVar11;
            if (iVar8 <= iVar9) {
              iVar8 = iVar9;
            }
            sVar6 = (short)iVar14;
            if ((short)iVar8 < (short)iVar14) {
              sVar6 = (short)iVar8;
            }
            uVar11 = (int)local_4b8 - (int)(short)(&DAT_00537e2c)[(short)local_2f8[0] * 0x6f] >>
                     0x1f;
            iVar14 = ((int)local_4b8 - (int)(short)(&DAT_00537e2c)[(short)local_2f8[0] * 0x6f] ^
                     uVar11) - uVar11;
            uVar11 = (int)local_d4 - (int)(short)(&DAT_00537e2e)[(short)local_2f8[0] * 0x6f] >> 0x1f
            ;
            iVar8 = ((int)local_d4 - (int)(short)(&DAT_00537e2e)[(short)local_2f8[0] * 0x6f] ^
                    uVar11) - uVar11;
            if (iVar14 <= iVar8) {
              iVar14 = iVar8;
            }
            if ((short)iVar14 < sVar6) {
              sVar6 = (short)iVar14;
            }
            uVar11 = (int)local_d4 - (int)(short)(&DAT_00537e2e)[(short)local_2f8[1] * 0x6f] >> 0x1f
            ;
            iVar14 = ((int)local_d4 - (int)(short)(&DAT_00537e2e)[(short)local_2f8[1] * 0x6f] ^
                     uVar11) - uVar11;
            uVar11 = (int)local_4b8 - (int)(short)(&DAT_00537e2c)[(short)local_2f8[1] * 0x6f] >>
                     0x1f;
            iVar8 = ((int)local_4b8 - (int)(short)(&DAT_00537e2c)[(short)local_2f8[1] * 0x6f] ^
                    uVar11) - uVar11;
            if (iVar14 <= iVar8) {
              iVar14 = iVar8;
            }
            if ((short)iVar14 < sVar6) {
              sVar6 = (short)iVar14;
            }
            uVar11 = (int)local_d4 - (int)(short)(&DAT_00537e2e)[(short)local_2f8[2] * 0x6f] >> 0x1f
            ;
            iVar14 = ((int)local_d4 - (int)(short)(&DAT_00537e2e)[(short)local_2f8[2] * 0x6f] ^
                     uVar11) - uVar11;
            uVar11 = (int)local_4b8 - (int)(short)(&DAT_00537e2c)[(short)local_2f8[2] * 0x6f] >>
                     0x1f;
            iVar8 = ((int)local_4b8 - (int)(short)(&DAT_00537e2c)[(short)local_2f8[2] * 0x6f] ^
                    uVar11) - uVar11;
            if (iVar14 <= iVar8) {
              iVar14 = iVar8;
            }
            if ((short)iVar14 < sVar6) {
              sVar6 = (short)iVar14;
            }
            uVar11 = (int)local_4b8 - (int)(short)(&DAT_00537e2c)[(short)local_2f8[3] * 0x6f] >>
                     0x1f;
            iVar14 = ((int)local_4b8 - (int)(short)(&DAT_00537e2c)[(short)local_2f8[3] * 0x6f] ^
                     uVar11) - uVar11;
            uVar11 = (int)local_d4 - (int)(short)(&DAT_00537e2e)[(short)local_2f8[3] * 0x6f] >> 0x1f
            ;
            iVar8 = ((int)local_d4 - (int)(short)(&DAT_00537e2e)[(short)local_2f8[3] * 0x6f] ^
                    uVar11) - uVar11;
            if (iVar14 <= iVar8) {
              iVar14 = iVar8;
            }
            if ((short)iVar14 < sVar6) {
              sVar6 = (short)iVar14;
            }
            if (sVar6 < 0xb) {
              sVar6 = -sVar6;
            }
            sVar13 = 0;
            sVar6 = sVar6 * 6;
            if (0 < sVar5) {
              do {
                if ((DAT_00588b28 != sVar13) && (DAT_00588b2a != sVar13)) {
                  uVar11 = (int)local_4b8 -
                           (int)(short)(&DAT_00537e2c)
                                       [*(short *)(&stack0xffffffd8 + sVar13 * 2) * 0x6f] >> 0x1f;
                  iVar14 = ((int)local_4b8 -
                            (int)(short)(&DAT_00537e2c)
                                        [*(short *)(&stack0xffffffd8 + sVar13 * 2) * 0x6f] ^ uVar11)
                           - uVar11;
                  uVar11 = (int)local_d4 -
                           (int)(short)(&DAT_00537e2e)
                                       [*(short *)(&stack0xffffffd8 + sVar13 * 2) * 0x6f] >> 0x1f;
                  iVar8 = ((int)local_d4 -
                           (int)(short)(&DAT_00537e2e)
                                       [*(short *)(&stack0xffffffd8 + sVar13 * 2) * 0x6f] ^ uVar11)
                          - uVar11;
                  if (iVar14 <= iVar8) {
                    iVar14 = iVar8;
                  }
                  sVar6 = sVar6 + (short)iVar14;
                }
                sVar13 = sVar13 + 1;
              } while (sVar13 < sVar5);
            }
            if (-1000 < sVar6) {
              uVar10 = local_2c._2_2_;
            }
          }
          local_2c._2_2_ = local_2c._2_2_ + 1;
        } while ((short)local_2c._2_2_ < DAT_00537e2a);
      }
      *(ushort *)(&stack0xffffffd8 + sVar5 * 2) = uVar10;
    }
    sVar5 = sVar5 + 1;
  } while (sVar5 < 8);
  sVar5 = 0;
  do {
    if (-1 < *(short *)(&stack0xffffffd8 + sVar5 * 2)) {
      iVar14 = *(short *)(&stack0xffffffd8 + sVar5 * 2) * 0xde;
      (&DAT_00537ed0)[iVar14] = 3;
      local_2c = 0x4cfe16;
      cVar4 = xDice();
      (&DAT_00537ed3)[iVar14] = cVar4 + '\x14';
      xcFile_ctor_void();
      local_8 = 0;
      local_2c = 0x4cfe46;
      sprintf(local_78,s__s_SIDES_DAT_004fb394);
      local_2c._0_2_ = 0xfe5c;
      local_2c._2_2_ = 0x4c;
      iVar8 = xcFile_xOpen_char_Ptr_short_long();
      if (iVar8 != 0) {
        xcFile_xSeek();
        xcFile_xRead();
        xcFile_xClose();
        local_2c = 0x4cfeb0;
        sVar6 = xDice();
        uVar11 = 0xffffffff;
        pcVar15 = acStackY_574 + *(short *)(&DAT_005004c0 + sVar6 * 2) * 9;
        do {
          pcVar18 = pcVar15;
          if (uVar11 == 0) break;
          uVar11 = uVar11 - 1;
          pcVar18 = pcVar15 + 1;
          cVar4 = *pcVar15;
          pcVar15 = pcVar18;
        } while (cVar4 != '\0');
        uVar11 = ~uVar11;
        pcVar15 = pcVar18 + -uVar11;
        pcVar18 = &DAT_00537ed6 + iVar14;
        for (uVar17 = uVar11 >> 2; uVar17 != 0; uVar17 = uVar17 - 1) {
          *(undefined4 *)pcVar18 = *(undefined4 *)pcVar15;
          pcVar15 = pcVar15 + 4;
          pcVar18 = pcVar18 + 4;
        }
        for (uVar11 = uVar11 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
          *pcVar18 = *pcVar15;
          pcVar15 = pcVar15 + 1;
          pcVar18 = pcVar18 + 1;
        }
        local_2c = 0x4cfef6;
        sVar6 = xDice();
        uVar11 = 0xffffffff;
        pcVar15 = acStackY_574 + *(short *)(&DAT_005004d8 + sVar6 * 2) * 9;
        do {
          pcVar18 = pcVar15;
          if (uVar11 == 0) break;
          uVar11 = uVar11 - 1;
          pcVar18 = pcVar15 + 1;
          cVar4 = *pcVar15;
          pcVar15 = pcVar18;
        } while (cVar4 != '\0');
        uVar11 = ~uVar11;
        pcVar15 = pcVar18 + -uVar11;
        pcVar18 = &DAT_00537edf + iVar14;
        for (uVar17 = uVar11 >> 2; uVar17 != 0; uVar17 = uVar17 - 1) {
          *(undefined4 *)pcVar18 = *(undefined4 *)pcVar15;
          pcVar15 = pcVar15 + 4;
          pcVar18 = pcVar18 + 4;
        }
        for (uVar11 = uVar11 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
          *pcVar18 = *pcVar15;
          pcVar15 = pcVar15 + 1;
          pcVar18 = pcVar18 + 1;
        }
        local_2c = 0x4cff3c;
        sVar6 = xDice();
        uVar11 = 0xffffffff;
        pcVar15 = acStackY_574 + *(short *)(&DAT_005004f0 + sVar6 * 2) * 9;
        do {
          pcVar18 = pcVar15;
          if (uVar11 == 0) break;
          uVar11 = uVar11 - 1;
          pcVar18 = pcVar15 + 1;
          cVar4 = *pcVar15;
          pcVar15 = pcVar18;
        } while (cVar4 != '\0');
        uVar11 = ~uVar11;
        pcVar15 = pcVar18 + -uVar11;
        pcVar18 = &DAT_00537ee8 + iVar14;
        for (uVar17 = uVar11 >> 2; uVar17 != 0; uVar17 = uVar17 - 1) {
          *(undefined4 *)pcVar18 = *(undefined4 *)pcVar15;
          pcVar15 = pcVar15 + 4;
          pcVar18 = pcVar18 + 4;
        }
        for (uVar11 = uVar11 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
          *pcVar18 = *pcVar15;
          pcVar15 = pcVar15 + 1;
          pcVar18 = pcVar18 + 1;
        }
        local_2c._0_2_ = 0xff82;
        local_2c._2_2_ = 0x4c;
        sVar6 = xDice();
        uVar11 = 0xffffffff;
        pcVar15 = acStackY_574 + *(short *)(&DAT_00500508 + sVar6 * 2) * 9;
        do {
          pcVar18 = pcVar15;
          if (uVar11 == 0) break;
          uVar11 = uVar11 - 1;
          pcVar18 = pcVar15 + 1;
          cVar4 = *pcVar15;
          pcVar15 = pcVar18;
        } while (cVar4 != '\0');
        uVar11 = ~uVar11;
        pcVar15 = pcVar18 + -uVar11;
        pcVar18 = &DAT_00537ef1 + iVar14;
        for (uVar17 = uVar11 >> 2; uVar17 != 0; uVar17 = uVar17 - 1) {
          *(undefined4 *)pcVar18 = *(undefined4 *)pcVar15;
          pcVar15 = pcVar15 + 4;
          pcVar18 = pcVar18 + 4;
        }
        for (uVar11 = uVar11 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
          *pcVar18 = *pcVar15;
          pcVar15 = pcVar15 + 1;
          pcVar18 = pcVar18 + 1;
        }
      }
      local_8 = 0xffffffff;
      compiler_doTATW_destroy_capital_roster_file();
    }
    sVar5 = sVar5 + 1;
  } while (sVar5 < 8);
  sVar5 = 0;
  do {
    if (-1 < (short)local_2f8[sVar5]) {
      iVar14 = (short)local_2f8[sVar5] * 0xde;
      (&DAT_00537ed0)[iVar14] = 2;
      local_2c = 0x4d0018;
      cVar4 = xDice();
      (&DAT_00537ed3)[iVar14] = cVar4 + '\x14';
      xcFile_ctor_void();
      local_8 = 1;
      local_2c = 0x4d0048;
      sprintf(local_78,s__s_SIDES_DAT_004fb394);
      local_2c._0_2_ = 0x5e;
      local_2c._2_2_ = 0x4d;
      iVar8 = xcFile_xOpen_char_Ptr_short_long();
      if (iVar8 != 0) {
        xcFile_xSeek();
        xcFile_xRead();
        xcFile_xClose();
        local_2c = 0x4d00b7;
        sVar6 = xDice();
        uVar11 = 0xffffffff;
        pcVar15 = acStackY_574 + *(short *)(&DAT_005004c0 + sVar6 * 2) * 9;
        do {
          pcVar18 = pcVar15;
          if (uVar11 == 0) break;
          uVar11 = uVar11 - 1;
          pcVar18 = pcVar15 + 1;
          cVar4 = *pcVar15;
          pcVar15 = pcVar18;
        } while (cVar4 != '\0');
        uVar11 = ~uVar11;
        pcVar15 = pcVar18 + -uVar11;
        pcVar18 = &DAT_00537ed6 + iVar14;
        for (uVar17 = uVar11 >> 2; uVar17 != 0; uVar17 = uVar17 - 1) {
          *(undefined4 *)pcVar18 = *(undefined4 *)pcVar15;
          pcVar15 = pcVar15 + 4;
          pcVar18 = pcVar18 + 4;
        }
        for (uVar11 = uVar11 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
          *pcVar18 = *pcVar15;
          pcVar15 = pcVar15 + 1;
          pcVar18 = pcVar18 + 1;
        }
        local_2c = 0x4d00fd;
        sVar6 = xDice();
        uVar11 = 0xffffffff;
        pcVar15 = acStackY_574 + *(short *)(&DAT_005004d8 + sVar6 * 2) * 9;
        do {
          pcVar18 = pcVar15;
          if (uVar11 == 0) break;
          uVar11 = uVar11 - 1;
          pcVar18 = pcVar15 + 1;
          cVar4 = *pcVar15;
          pcVar15 = pcVar18;
        } while (cVar4 != '\0');
        uVar11 = ~uVar11;
        pcVar15 = pcVar18 + -uVar11;
        pcVar18 = &DAT_00537edf + iVar14;
        for (uVar17 = uVar11 >> 2; uVar17 != 0; uVar17 = uVar17 - 1) {
          *(undefined4 *)pcVar18 = *(undefined4 *)pcVar15;
          pcVar15 = pcVar15 + 4;
          pcVar18 = pcVar18 + 4;
        }
        for (uVar11 = uVar11 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
          *pcVar18 = *pcVar15;
          pcVar15 = pcVar15 + 1;
          pcVar18 = pcVar18 + 1;
        }
        local_2c = 0x4d0143;
        sVar6 = xDice();
        uVar11 = 0xffffffff;
        pcVar15 = acStackY_574 + *(short *)(&DAT_005004f0 + sVar6 * 2) * 9;
        do {
          pcVar18 = pcVar15;
          if (uVar11 == 0) break;
          uVar11 = uVar11 - 1;
          pcVar18 = pcVar15 + 1;
          cVar4 = *pcVar15;
          pcVar15 = pcVar18;
        } while (cVar4 != '\0');
        uVar11 = ~uVar11;
        pcVar15 = pcVar18 + -uVar11;
        pcVar18 = &DAT_00537ee8 + iVar14;
        for (uVar17 = uVar11 >> 2; uVar17 != 0; uVar17 = uVar17 - 1) {
          *(undefined4 *)pcVar18 = *(undefined4 *)pcVar15;
          pcVar15 = pcVar15 + 4;
          pcVar18 = pcVar18 + 4;
        }
        for (uVar11 = uVar11 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
          *pcVar18 = *pcVar15;
          pcVar15 = pcVar15 + 1;
          pcVar18 = pcVar18 + 1;
        }
        local_2c._0_2_ = 0x189;
        local_2c._2_2_ = 0x4d;
        sVar6 = xDice();
        if (sVar6 < 0x21) {
          local_2c._0_2_ = 0x19d;
          local_2c._2_2_ = 0x4d;
          sVar6 = xDice();
          uVar11 = 0xffffffff;
          pcVar15 = acStackY_574 + *(short *)(&DAT_00500508 + sVar6 * 2) * 9;
          do {
            pcVar18 = pcVar15;
            if (uVar11 == 0) break;
            uVar11 = uVar11 - 1;
            pcVar18 = pcVar15 + 1;
            cVar4 = *pcVar15;
            pcVar15 = pcVar18;
          } while (cVar4 != '\0');
          uVar11 = ~uVar11;
          pcVar15 = pcVar18 + -uVar11;
          pcVar18 = &DAT_00537ef1 + iVar14;
          for (uVar17 = uVar11 >> 2; uVar17 != 0; uVar17 = uVar17 - 1) {
            *(undefined4 *)pcVar18 = *(undefined4 *)pcVar15;
            pcVar15 = pcVar15 + 4;
            pcVar18 = pcVar18 + 4;
          }
          for (uVar11 = uVar11 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
            *pcVar18 = *pcVar15;
            pcVar15 = pcVar15 + 1;
            pcVar18 = pcVar18 + 1;
          }
        }
      }
      local_8 = 0xffffffff;
      compiler_doTATW_destroy_first_extra_city_roster_file();
    }
    sVar5 = sVar5 + 1;
  } while (sVar5 < 2);
  sVar5 = 2;
  do {
    if (-1 < (short)local_2f8[sVar5]) {
      iVar14 = (short)local_2f8[sVar5] * 0xde;
      (&DAT_00537ed0)[iVar14] = 2;
      local_2c = 0x4d0233;
      cVar4 = xDice();
      (&DAT_00537ed3)[iVar14] = cVar4 + '\x14';
      xcFile_ctor_void();
      local_8 = 2;
      local_2c = 0x4d0263;
      sprintf(local_78,s__s_SIDES_DAT_004fb394);
      local_2c._0_2_ = 0x279;
      local_2c._2_2_ = 0x4d;
      iVar8 = xcFile_xOpen_char_Ptr_short_long();
      if (iVar8 != 0) {
        xcFile_xSeek();
        xcFile_xRead();
        xcFile_xClose();
        local_2c = 0x4d02d2;
        sVar6 = xDice();
        uVar11 = 0xffffffff;
        pcVar15 = acStackY_574 + *(short *)(&DAT_005004c0 + sVar6 * 2) * 9;
        do {
          pcVar18 = pcVar15;
          if (uVar11 == 0) break;
          uVar11 = uVar11 - 1;
          pcVar18 = pcVar15 + 1;
          cVar4 = *pcVar15;
          pcVar15 = pcVar18;
        } while (cVar4 != '\0');
        uVar11 = ~uVar11;
        pcVar15 = pcVar18 + -uVar11;
        pcVar18 = &DAT_00537ed6 + iVar14;
        for (uVar17 = uVar11 >> 2; uVar17 != 0; uVar17 = uVar17 - 1) {
          *(undefined4 *)pcVar18 = *(undefined4 *)pcVar15;
          pcVar15 = pcVar15 + 4;
          pcVar18 = pcVar18 + 4;
        }
        for (uVar11 = uVar11 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
          *pcVar18 = *pcVar15;
          pcVar15 = pcVar15 + 1;
          pcVar18 = pcVar18 + 1;
        }
        local_2c = 0x4d0318;
        sVar6 = xDice();
        uVar11 = 0xffffffff;
        pcVar15 = acStackY_574 + *(short *)(&DAT_005004d8 + sVar6 * 2) * 9;
        do {
          pcVar18 = pcVar15;
          if (uVar11 == 0) break;
          uVar11 = uVar11 - 1;
          pcVar18 = pcVar15 + 1;
          cVar4 = *pcVar15;
          pcVar15 = pcVar18;
        } while (cVar4 != '\0');
        uVar11 = ~uVar11;
        pcVar15 = pcVar18 + -uVar11;
        pcVar18 = &DAT_00537edf + iVar14;
        for (uVar17 = uVar11 >> 2; uVar17 != 0; uVar17 = uVar17 - 1) {
          *(undefined4 *)pcVar18 = *(undefined4 *)pcVar15;
          pcVar15 = pcVar15 + 4;
          pcVar18 = pcVar18 + 4;
        }
        for (uVar11 = uVar11 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
          *pcVar18 = *pcVar15;
          pcVar15 = pcVar15 + 1;
          pcVar18 = pcVar18 + 1;
        }
        local_2c = 0x4d035e;
        sVar6 = xDice();
        uVar11 = 0xffffffff;
        pcVar15 = acStackY_574 + *(short *)(&DAT_005004f0 + sVar6 * 2) * 9;
        do {
          pcVar18 = pcVar15;
          if (uVar11 == 0) break;
          uVar11 = uVar11 - 1;
          pcVar18 = pcVar15 + 1;
          cVar4 = *pcVar15;
          pcVar15 = pcVar18;
        } while (cVar4 != '\0');
        uVar11 = ~uVar11;
        pcVar15 = pcVar18 + -uVar11;
        pcVar18 = &DAT_00537ee8 + iVar14;
        for (uVar17 = uVar11 >> 2; uVar17 != 0; uVar17 = uVar17 - 1) {
          *(undefined4 *)pcVar18 = *(undefined4 *)pcVar15;
          pcVar15 = pcVar15 + 4;
          pcVar18 = pcVar18 + 4;
        }
        for (uVar11 = uVar11 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
          *pcVar18 = *pcVar15;
          pcVar15 = pcVar15 + 1;
          pcVar18 = pcVar18 + 1;
        }
        local_2c._0_2_ = 0x3a4;
        local_2c._2_2_ = 0x4d;
        sVar6 = xDice();
        if (sVar6 < 0x21) {
          local_2c._0_2_ = 0x3b8;
          local_2c._2_2_ = 0x4d;
          sVar6 = xDice();
          uVar11 = 0xffffffff;
          pcVar15 = acStackY_574 + *(short *)(&DAT_00500508 + sVar6 * 2) * 9;
          do {
            pcVar18 = pcVar15;
            if (uVar11 == 0) break;
            uVar11 = uVar11 - 1;
            pcVar18 = pcVar15 + 1;
            cVar4 = *pcVar15;
            pcVar15 = pcVar18;
          } while (cVar4 != '\0');
          uVar11 = ~uVar11;
          pcVar15 = pcVar18 + -uVar11;
          pcVar18 = &DAT_00537ef1 + iVar14;
          for (uVar17 = uVar11 >> 2; uVar17 != 0; uVar17 = uVar17 - 1) {
            *(undefined4 *)pcVar18 = *(undefined4 *)pcVar15;
            pcVar15 = pcVar15 + 4;
            pcVar18 = pcVar18 + 4;
          }
          for (uVar11 = uVar11 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
            *pcVar18 = *pcVar15;
            pcVar15 = pcVar15 + 1;
            pcVar18 = pcVar18 + 1;
          }
        }
      }
      local_8 = 0xffffffff;
      compiler_doTATW_destroy_second_extra_city_roster_file();
    }
    sVar5 = sVar5 + 1;
  } while (sVar5 < 4);
  xcFile_ctor_void();
  sVar5 = DAT_00537e2a;
  local_8 = 3;
  local_2c = 0x4d0440;
  sprintf(local_d0,s__s_CITY_DAT_004fb364);
  local_2c._0_2_ = 0x459;
  local_2c._2_2_ = 0x4d;
  iVar14 = xcFile_xOpen_char_Ptr_short_long();
  if (iVar14 != 0) {
    xcFile_xWrite();
    sVar6 = 0;
    if (0 < sVar5) {
      do {
        iVar8 = (int)sVar6;
        iVar14 = iVar8 * 0xde;
        uVar11 = 0xffffffff;
        pcVar15 = &DAT_00537e30 + iVar8 * 0xde;
        do {
          pcVar18 = pcVar15;
          if (uVar11 == 0) break;
          uVar11 = uVar11 - 1;
          pcVar18 = pcVar15 + 1;
          cVar4 = *pcVar15;
          pcVar15 = pcVar18;
        } while (cVar4 != '\0');
        uVar11 = ~uVar11;
        pcVar15 = pcVar18 + -uVar11;
        pcVar18 = local_1a0;
        for (uVar17 = uVar11 >> 2; uVar17 != 0; uVar17 = uVar17 - 1) {
          *(undefined4 *)pcVar18 = *(undefined4 *)pcVar15;
          pcVar15 = pcVar15 + 4;
          pcVar18 = pcVar18 + 4;
        }
        for (uVar11 = uVar11 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
          *pcVar18 = *pcVar15;
          pcVar15 = pcVar15 + 1;
          pcVar18 = pcVar18 + 1;
        }
        local_fe = (&DAT_00537e2c)[iVar8 * 0x6f];
        local_fa = (&DAT_00537ed0)[iVar14];
        local_180 = 0;
        local_100 = 100;
        local_fc = (&DAT_00537e2e)[iVar8 * 0x6f];
        local_f9 = (&DAT_00537ed3)[iVar14];
        local_f8 = (&DAT_00537ed4)[iVar14];
        local_f7 = (&DAT_00537ed5)[iVar14];
        local_2c._2_2_ = 0;
        local_d4._0_3_ = CONCAT12((&DAT_00537ed2)[iVar14],(undefined2)local_d4);
        do {
          uVar11 = 0xffffffff;
          pcVar15 = &DAT_00537ed6 + iVar14 + (short)local_2c._2_2_ * 9;
          do {
            pcVar18 = pcVar15;
            if (uVar11 == 0) break;
            uVar11 = uVar11 - 1;
            pcVar18 = pcVar15 + 1;
            cVar4 = *pcVar15;
            pcVar15 = pcVar18;
          } while (cVar4 != '\0');
          uVar11 = ~uVar11;
          pcVar15 = pcVar18 + -uVar11;
          pcVar18 = acStackY_f6 + (short)local_2c._2_2_ * 9;
          for (uVar17 = uVar11 >> 2; uVar17 != 0; uVar17 = uVar17 - 1) {
            *(undefined4 *)pcVar18 = *(undefined4 *)pcVar15;
            pcVar15 = pcVar15 + 4;
            pcVar18 = pcVar18 + 4;
          }
          for (uVar11 = uVar11 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
            *pcVar18 = *pcVar15;
            pcVar15 = pcVar15 + 1;
            pcVar18 = pcVar18 + 1;
          }
          local_2c._2_2_ = local_2c._2_2_ + 1;
        } while ((short)local_2c._2_2_ < 4);
        xcFile_xWrite();
        sVar6 = sVar6 + 1;
      } while (sVar6 < sVar5);
    }
    xcFile_xClose();
  }
  local_2c = 0x4d05bc;
  sprintf(local_d0,s__s_CITY_INI_004fb358);
  local_2c = 0x4d05d5;
  iVar14 = xcFile_xOpen_char_Ptr_short_long();
  if (iVar14 != 0) {
    xcFile_xWrite();
    sVar5 = 0;
    do {
      local_118 = 100;
      local_116 = sVar5;
      if (*(short *)(&stack0xffffffd8 + sVar5 * 2) < 0) {
        local_118 = 0;
      }
      else {
        uVar11 = 0xffffffff;
        local_2c = *(short *)(&stack0xffffffd8 + sVar5 * 2) * 0xde;
        pcVar15 = &DAT_00537e30 + local_2c;
        do {
          pcVar18 = pcVar15;
          if (uVar11 == 0) break;
          uVar11 = uVar11 - 1;
          pcVar18 = pcVar15 + 1;
          cVar4 = *pcVar15;
          pcVar15 = pcVar18;
        } while (cVar4 != '\0');
        uVar11 = ~uVar11;
        pcVar15 = pcVar18 + -uVar11;
        pcVar18 = local_114;
        for (uVar17 = uVar11 >> 2; uVar17 != 0; uVar17 = uVar17 - 1) {
          *(undefined4 *)pcVar18 = *(undefined4 *)pcVar15;
          pcVar15 = pcVar15 + 4;
          pcVar18 = pcVar18 + 4;
        }
        sVar6 = 0;
        for (uVar11 = uVar11 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
          *pcVar18 = *pcVar15;
          pcVar15 = pcVar15 + 1;
          pcVar18 = pcVar18 + 1;
        }
        do {
          iVar14 = (int)sVar6;
          uVar11 = 0xffffffff;
          pcVar15 = &DAT_00537ed6 + local_2c + iVar14 * 9;
          do {
            pcVar18 = pcVar15;
            if (uVar11 == 0) break;
            uVar11 = uVar11 - 1;
            pcVar18 = pcVar15 + 1;
            cVar4 = *pcVar15;
            pcVar15 = pcVar18;
          } while (cVar4 != '\0');
          sVar6 = sVar6 + 1;
          uVar11 = ~uVar11;
          pcVar15 = pcVar18 + -uVar11;
          pcVar18 = acStackY_f6 + iVar14 * 9 + 2;
          for (uVar17 = uVar11 >> 2; uVar17 != 0; uVar17 = uVar17 - 1) {
            *(undefined4 *)pcVar18 = *(undefined4 *)pcVar15;
            pcVar15 = pcVar15 + 4;
            pcVar18 = pcVar18 + 4;
          }
          for (uVar11 = uVar11 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
            *pcVar18 = *pcVar15;
            pcVar15 = pcVar15 + 1;
            pcVar18 = pcVar18 + 1;
          }
        } while (sVar6 < 4);
      }
      xcFile_xWrite();
      sVar5 = sVar5 + 1;
    } while (sVar5 < 8);
    uVar10 = (ushort)(-1 < (short)local_2f8[0]);
    if (-1 < (short)local_2f8[1]) {
      uVar10 = uVar10 + 1;
    }
    if (-1 < (short)local_2f8[2]) {
      uVar10 = uVar10 + 1;
    }
    if (-1 < (short)local_2f8[3]) {
      uVar10 = uVar10 + 1;
    }
    xcFile_xWrite();
    sVar5 = 0;
    if (uVar10 != 0) {
      do {
        local_118 = 100;
        local_116 = DAT_00588b28;
        if (1 < sVar5) {
          local_116 = DAT_00588b2a;
        }
        uVar11 = 0xffffffff;
        local_2c = (short)local_2f8[sVar5] * 0xde;
        pcVar15 = &DAT_00537e30 + local_2c;
        do {
          pcVar18 = pcVar15;
          if (uVar11 == 0) break;
          uVar11 = uVar11 - 1;
          pcVar18 = pcVar15 + 1;
          cVar4 = *pcVar15;
          pcVar15 = pcVar18;
        } while (cVar4 != '\0');
        uVar11 = ~uVar11;
        pcVar15 = pcVar18 + -uVar11;
        pcVar18 = local_114;
        for (uVar17 = uVar11 >> 2; uVar17 != 0; uVar17 = uVar17 - 1) {
          *(undefined4 *)pcVar18 = *(undefined4 *)pcVar15;
          pcVar15 = pcVar15 + 4;
          pcVar18 = pcVar18 + 4;
        }
        sVar6 = 0;
        for (uVar11 = uVar11 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
          *pcVar18 = *pcVar15;
          pcVar15 = pcVar15 + 1;
          pcVar18 = pcVar18 + 1;
        }
        do {
          iVar14 = (int)sVar6;
          uVar11 = 0xffffffff;
          pcVar15 = &DAT_00537ed6 + local_2c + iVar14 * 9;
          do {
            pcVar18 = pcVar15;
            if (uVar11 == 0) break;
            uVar11 = uVar11 - 1;
            pcVar18 = pcVar15 + 1;
            cVar4 = *pcVar15;
            pcVar15 = pcVar18;
          } while (cVar4 != '\0');
          sVar6 = sVar6 + 1;
          uVar11 = ~uVar11;
          pcVar15 = pcVar18 + -uVar11;
          pcVar18 = acStackY_f6 + iVar14 * 9 + 2;
          for (uVar17 = uVar11 >> 2; uVar17 != 0; uVar17 = uVar17 - 1) {
            *(undefined4 *)pcVar18 = *(undefined4 *)pcVar15;
            pcVar15 = pcVar15 + 4;
            pcVar18 = pcVar18 + 4;
          }
          for (uVar11 = uVar11 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
            *pcVar18 = *pcVar15;
            pcVar15 = pcVar15 + 1;
            pcVar18 = pcVar18 + 1;
          }
        } while (sVar6 < 4);
        xcFile_xWrite();
        sVar5 = sVar5 + 1;
      } while (sVar5 < (short)uVar10);
    }
    xcFile_xClose();
  }
  sVar5 = 1;
  local_a60[0] = 100;
  local_a60[1] = DAT_00588b28;
  local_a60[2] = DAT_00588b2a;
  sVar6 = 0;
  local_a60[3] = 0;
  local_a60[4] = 0;
  do {
    if ((DAT_00588b28 != sVar6) && (DAT_00588b2a != sVar6)) {
      iVar14 = (int)sVar5;
      local_a60[iVar14 * 5] = 100;
      local_a60[iVar14 * 5 + 1] = sVar6;
      local_a60[iVar14 * 5 + 2] = DAT_00588b28;
      local_a60[iVar14 * 5 + 3] = 0;
      local_a60[iVar14 * 5 + 4] = 2;
      iVar14 = (int)(short)(sVar5 + 1);
      sVar5 = sVar5 + 2;
      local_a60[iVar14 * 5] = 100;
      local_a60[iVar14 * 5 + 1] = sVar6;
      local_a60[iVar14 * 5 + 2] = DAT_00588b2a;
      local_a60[iVar14 * 5 + 3] = 0;
      local_a60[iVar14 * 5 + 4] = 2;
    }
    sVar6 = sVar6 + 1;
  } while (sVar6 < 8);
  sVar6 = 0;
  do {
    if ((DAT_00588b28 != sVar6) && (sVar13 = sVar6, DAT_00588b2a != sVar6)) {
      while (sVar13 = sVar13 + 1, sVar13 < 8) {
        if ((DAT_00588b28 != sVar13) && (DAT_00588b2a != sVar13)) {
          iVar14 = (int)sVar5;
          sVar5 = sVar5 + 1;
          local_a60[iVar14 * 5] = 100;
          local_a60[iVar14 * 5 + 1] = sVar6;
          local_a60[iVar14 * 5 + 2] = sVar13;
          local_a60[iVar14 * 5 + 3] = 0;
          local_a60[iVar14 * 5 + 4] = 0;
        }
      }
    }
    sVar6 = sVar6 + 1;
  } while (sVar6 < 8);
  local_2c = 0x4d0999;
  sprintf(local_d0,s__s_DIPLOM_INI_005005e8);
  local_2c = 0x4d09b2;
  iVar14 = xcFile_xOpen_char_Ptr_short_long();
  if (iVar14 != 0) {
    xcFile_xWrite();
    xcFile_xWrite();
    xcFile_xClose();
  }
  sVar5 = 0;
  sVar6 = 0;
  do {
    sVar13 = 0;
    local_2c = 0x4d0a0e;
    sprintf(local_d0,s__s_SIDES_DAT_004fb394);
    local_2c = 0x4d0a27;
    iVar14 = xcFile_xOpen_char_Ptr_short_long();
    if (iVar14 != 0) {
      xcFile_xSeek();
      xcFile_xRead();
      xcFile_xClose();
      sVar7 = 0;
      do {
        if (acStackY_3b0[sVar7 * 9] == '\0') break;
        sVar13 = sVar13 + 1;
        sVar7 = sVar7 + 1;
      } while (sVar7 < 8);
      if (0 < sVar13) {
        local_4b8 = &DAT_00537e2c + *(short *)(&stack0xffffffd8 + sVar6 * 2) * 0x6f;
        local_d4 = &DAT_00537e2e + *(short *)(&stack0xffffffd8 + sVar6 * 2) * 0x6f;
        do {
          psVar2 = local_d4;
          psVar19 = local_4b8;
          iVar14 = (int)sVar5;
          local_2360[iVar14 * 10] = 100;
          sVar13 = *psVar2;
          local_2360[iVar14 * 10 + 1] = *psVar19;
          local_2360[iVar14 * 10 + 2] = sVar13;
          local_2360[iVar14 * 10 + 3] = 1;
          local_2360[iVar14 * 10 + 4] = sVar6;
          local_2c = 0x4d0b21;
          sVar13 = xDice();
          uVar11 = 0xffffffff;
          pcVar15 = acStackY_3b0 + sVar13 * 9;
          do {
            pcVar18 = pcVar15;
            if (uVar11 == 0) break;
            uVar11 = uVar11 - 1;
            pcVar18 = pcVar15 + 1;
            cVar4 = *pcVar15;
            pcVar15 = pcVar18;
          } while (cVar4 != '\0');
          uVar11 = ~uVar11;
          pcVar15 = pcVar18 + -uVar11;
          psVar19 = local_2360 + sVar5 * 10 + 5;
          for (uVar17 = uVar11 >> 2; uVar17 != 0; uVar17 = uVar17 - 1) {
            *(undefined4 *)psVar19 = *(undefined4 *)pcVar15;
            pcVar15 = pcVar15 + 4;
            psVar19 = psVar19 + 2;
          }
          for (uVar11 = uVar11 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
            *(char *)psVar19 = *pcVar15;
            pcVar15 = pcVar15 + 1;
            psVar19 = (short *)((int)psVar19 + 1);
          }
          sVar5 = sVar5 + 1;
        } while ((short)local_2c != 1);
      }
    }
    sVar6 = sVar6 + 1;
    if (7 < sVar6) {
      local_2c = 0x4d0b92;
      sprintf(local_d0,s__s_ARMY_INI_005005d0);
      local_2c = 0x4d0bab;
      iVar14 = xcFile_xOpen_char_Ptr_short_long();
      if (iVar14 != 0) {
        xcFile_xWrite();
        xcFile_xWrite();
        xcFile_xClose();
      }
      local_8 = 0xffffffff;
      compiler_doTATW_destroy_output_file();
      *unaff_FS_OFFSET = local_10;
      return;
    }
  } while( true );
}

