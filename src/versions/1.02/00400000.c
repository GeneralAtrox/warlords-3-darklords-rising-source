/* Ghidra decompiler listing, Darklords Rising 1.02. Function names and types may be inferred. See functions.tsv. */
/* 00401000 | openEmlstat | decompiled */
void openEmlstat(void)

{
  xcDisplay_xOpenDialog
            (0x4d,emlstatEvent,emlstatLegal,emlstatCursor,emlstatPrePost,0,0xffffffff,0xffffffff,
             0xffffffff,0);
  draw_emlstat(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 00401050 | emlstatEvent | decompiled */
uint emlstatEvent(short *param_1)

{
  uint uVar1;
  int iVar2;
  undefined1 local_60 [32];
  undefined1 local_40 [64];
  
  uVar1 = (int)*param_1 - 3;
  switch(*param_1) {
  case 3:
    uVar1 = *(uint *)(param_1 + 2);
    switch(uVar1) {
    case 2:
      uVar1 = xcDisplay_xCloseDialog();
      return uVar1 & 0xffff0000;
    case 0x26:
    case 0x27:
    case 0x28:
    case 0x29:
    case 0x2a:
    case 0x2b:
    case 0x2c:
    case 0x2d:
      iVar2 = (int)(short)((short)uVar1 + -0x26);
      uVar1 = openMessage(&DAT_0056077f + iVar2 * 0x20,&DAT_0056087f + iVar2 * 0x40,0,0,0,0);
      return uVar1 & 0xffff0000;
    case 0x2e:
      uVar1 = openEmail(1);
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
    iVar2 = xcDisplay_xGetViewObj(*(undefined4 *)(param_1 + 2));
    iVar2 = *(int *)(iVar2 + 4);
    if ((iVar2 < 0x26) || (0x2d < iVar2)) {
      xcButton_xGetHelp(local_60,local_40);
      uVar1 = openHelp(local_60,local_40,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8));
    }
    else {
      iVar2 = (int)(short)((short)iVar2 + -0x26);
      uVar1 = iVar2 * 0x1f8;
      if (((&DAT_00536b30)[uVar1] != '\0') && ((&DAT_00536c12)[iVar2 * 0xfc] == -1)) {
        uVar1 = openMessage(&DAT_0056077f + iVar2 * 0x20,&DAT_0056087f + iVar2 * 0x40,0,0,0,0);
        return uVar1 & 0xffff0000;
      }
    }
  }
  return uVar1 & 0xffff0000;
}

/* 00401230 | emlstatLegal | decompiled */
void emlstatLegal(void)

{
  int iVar1;
  short sVar2;
  undefined4 uVar3;
  
  sVar2 = 0;
  do {
    iVar1 = (int)sVar2;
    if (((&DAT_00536b30)[iVar1 * 0x1f8] == '\0') || ((&DAT_00536c12)[iVar1 * 0xfc] != -1)) {
      uVar3 = 2;
    }
    else {
      uVar3 = 0;
    }
    sVar2 = sVar2 + 1;
    xSetButton(iVar1 + 0x26,uVar3);
  } while (sVar2 < 8);
  xSetButton(0x2e,0);
  xSetButton(2,0);
  xcDisplay_xRefresh();
  return;
}

/* 004012a0 | emlstatCursor | decompiled */
void emlstatCursor(undefined4 param_1,undefined4 param_2)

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

/* 004013b0 | emlstatPrePost | decompiled */
void emlstatPrePost(short param_1)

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

/* 004013f0 | draw_emlstat | decompiled */
void draw_emlstat(void)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  
  sVar1 = cTurn_GetCurrentTurn();
  iVar2 = (int)sVar1;
  sVar1 = 0;
  uVar3 = xcText_xGet(0xcf,0);
  xSetStrvf(3,uVar3,iVar2);
  do {
    iVar2 = (int)sVar1;
    if ((&DAT_00536b30)[iVar2 * 0x1f8] == '\0') {
LAB_004014a6:
      uVar3 = 0xd1;
LAB_004014ad:
      uVar3 = xcText_xGet(uVar3,0);
      xSetStrv(iVar2 + 0xe,uVar3);
    }
    else {
      if ((&DAT_00536c12)[iVar2 * 0xfc] != -1) {
        if ((&DAT_00536b30)[iVar2 * 0x1f8] == '\0') goto LAB_004014a6;
        uVar3 = 0xd0;
        goto LAB_004014ad;
      }
      xSetStrv(iVar2 + 0xe,&DAT_00536b34 + iVar2 * 0x7e);
      xSetStrvf(iVar2 + 0x16,&DAT_004f9090,(int)(short)(&DAT_00560a80)[iVar2]);
      xSetStrvf(iVar2 + 0x1e,&DAT_004f9090,(int)(short)(&DAT_00560a90)[iVar2]);
    }
    sVar1 = sVar1 + 1;
    if (7 < sVar1) {
      return;
    }
  } while( true );
}

/* 004014e0 | openRptcity | decompiled */
void openRptcity(void)

{
  short sVar1;
  
  recalcNumCities();
  DAT_004f986c = 0;
  DAT_00501678 = 1;
  sVar1 = cTurn_GetCurrentTurn();
  DAT_00501680 = xAllocMem((int)sVar1 * (int)DAT_00537e2a);
  if (DAT_00501680 != 0) {
    getCityHistory(DAT_00501680);
  }
  DAT_004f9870 = DAT_00501680;
  sVar1 = cTurn_GetCurrentTurn();
  DAT_0050167c = xAllocMem((int)sVar1 << 5);
  if (DAT_0050167c != 0) {
    getNumCitiesHistory(DAT_0050167c);
  }
  DAT_00501684 = 0;
  cBigStratDisplay_Init(0,0,200,0xfa,0,1);
  cBigStratDisplay_SetMode(0xd,0xffffffff);
  xcDisplay_xOpenDialog
            (0x3f,rptcityEvent,rptcityLegal,rptcityCursor,rptcityPrePost,rptcityDraw,0xffffffff,
             0xffffffff,0xffffffff,1);
  xSetRadioGroup(4);
  draw_rptcity(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 004015f0 | rptcityEvent | decompiled */
uint rptcityEvent(short *param_1)

{
  short sVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  ushort uVar6;
  int iVar7;
  undefined1 local_60 [32];
  undefined1 local_40 [64];
  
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
    if (*(int *)(param_1 + 2) == 9) {
      sVar1 = cTurn_GetCurrentTurn();
      sVar1 = (short)(((int)sVar1 * *(int *)(param_1 + 10)) / 0xeb);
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
      uVar3 = (int)(short)iVar5 - (int)DAT_00501678;
      if (uVar3 != 0xffffffff) {
        DAT_00501678 = (short)iVar5 + 1;
        cBigStratDisplay_SetMode(0xd,CONCAT22((short)((uint)iVar5 >> 0x10),DAT_00501678));
        xMarkIcon(6);
        draw_rptcity(1);
        xcDisplay_xLegalFn();
        xcDisplay_xRefresh();
        iVar5 = xcDisplay_xGetViewObj(7);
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
          uVar3 = drawHistory(iVar7,iVar4,DAT_0050167c,1,CONCAT22(extraout_var_00,DAT_00501678));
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
    if (*(int *)(uVar3 + 4) != 9) {
      xcButton_xGetHelp(local_60,local_40);
      uVar3 = openHelp(local_60,local_40,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8));
      return uVar3 & 0xffff0000;
    }
    break;
  case 0x12:
    uVar3 = *(uint *)(param_1 + 2);
    if (uVar3 == 4) {
      DAT_004f986c = 0;
      xMarkIcon(7);
      cBigStratDisplay_ForceMode(0xd,0xffffffff);
      xMarkIcon(6);
      draw_rptcity(1);
      xcDisplay_xLegalFn();
      uVar3 = xcDisplay_xRefresh();
      return uVar3 & 0xffff0000;
    }
    if (uVar3 != 5) {
      return uVar3 & 0xffff0000;
    }
    DAT_004f986c = 1;
    xMarkIcon(7);
    cBigStratDisplay_ForceMode(0xd,CONCAT22(extraout_var,DAT_00501678));
    xMarkIcon(6);
    draw_rptcity(1);
    xcDisplay_xLegalFn();
    uVar3 = xcDisplay_xRefresh();
  }
  return uVar3 & 0xffff0000;
}

/* 004018e0 | rptcityLegal | decompiled */
void rptcityLegal(void)

{
  short sVar1;
  undefined4 uVar2;
  
  xSetButton(4,0);
  sVar1 = cTurn_GetCurrentTurn();
  if ((sVar1 == 1) || (DAT_0050167c == 0)) {
    uVar2 = 2;
  }
  else {
    uVar2 = 0;
  }
  xSetButton(5,uVar2);
  if (DAT_004f986c == '\0') {
    uVar2 = 2;
  }
  else {
    uVar2 = 0;
  }
  xSetButton(9,uVar2);
  xSetButton(3,0);
  xSetButton(2,0);
  xcDisplay_xRefresh();
  return;
}

/* 00401950 | rptcityCursor | decompiled */
void rptcityCursor(undefined4 param_1,undefined4 param_2)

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

/* 00401a60 | rptcityPrePost | decompiled */
void rptcityPrePost(short param_1)

{
  if (param_1 == 2) {
    xcDisplay_xLightenBehind();
    return;
  }
  if (param_1 != 4) {
    if (param_1 != 6) {
      return;
    }
    if (DAT_00501684 != '\0') {
      msgNotifyRptcity(0);
    }
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
    return;
  }
  if (DAT_0050167c != 0) {
    xFreeMem(DAT_0050167c);
  }
  if (DAT_00501680 != 0) {
    xFreeMem(DAT_00501680);
    return;
  }
  return;
}

/* 00401ad0 | rptcityDraw | decompiled */
void rptcityDraw(int param_1,undefined4 param_2,undefined4 param_3)

{
  short sVar1;
  short sVar2;
  int aiStack_20 [8];
  
  if (param_1 == 6) {
    cBigStratDisplay_Redraw(0,param_2,param_3);
    return;
  }
  if (param_1 != 7) {
    return;
  }
  if (DAT_004f986c != '\0') {
    drawHistory(param_2,param_3,DAT_0050167c,0,DAT_00501678);
    return;
  }
  sVar1 = 0;
  do {
    sVar2 = sVar1 + 1;
    aiStack_20[sVar1] = (int)(short)(&DAT_00536b20)[sVar1];
    sVar1 = sVar2;
  } while (sVar2 < 8);
  drawReport(param_2,param_3,aiStack_20);
  return;
}

/* 00401b60 | draw_rptcity | decompiled */
void draw_rptcity(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (DAT_004f986c != '\0') {
    iVar3 = (int)DAT_00501678;
    iVar1 = *(int *)(DAT_0050167c + -0x20 + ((int)DAT_00537ce8 + iVar3 * 8) * 4);
    if (iVar1 == 1) {
      uVar2 = xcText_xGet(0xa1,0);
      xSetStrvf(8,uVar2,iVar3,iVar1);
      return;
    }
    uVar2 = xcText_xGet(0xa1,1);
    xSetStrvf(8,uVar2);
    return;
  }
  iVar1 = (int)(short)(&DAT_00536b20)[DAT_00537ce8];
  if ((&DAT_00536b20)[DAT_00537ce8] == 1) {
    uVar2 = xcText_xGet(0xa0,0);
    xSetStrvf(8,uVar2,iVar1);
    return;
  }
  uVar2 = xcText_xGet(0xa0,1);
  xSetStrvf(8,uVar2);
  return;
}

/* 00401c20 | msgNotifyRptcity | decompiled */
void msgNotifyRptcity(void)

{
  int iVar1;
  
  DAT_00501684 = 1;
  iVar1 = xcDisplay_xGetCurrentView();
  if (iVar1 == 0x44) {
    DAT_00501684 = 0;
    recalcNumCities();
    if (DAT_00501680 != 0) {
      getCityHistory(DAT_00501680);
    }
    if (DAT_0050167c != 0) {
      getNumCitiesHistory(DAT_0050167c);
    }
    cBigStratDisplay_ForceMode(0xd,0xffffffff);
    xMarkIcon(6);
    xMarkIcon(7);
    draw_rptcity(1);
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
    return;
  }
  return;
}

/* 00401cb0 | openVerify | decompiled */
void openVerify(void)

{
  char cVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  short sVar6;
  char *pcVar7;
  char *pcVar8;
  
  sVar2 = xCommPlayerNumber();
  DAT_004f90a4 = sVar2 * 10;
  sVar2 = xCommMyNumber();
  DAT_004f90a8 = sVar2 * 10;
  sVar2 = xCommPlayerNumber();
  if (1 < sVar2) {
    uVar4 = 0xffffffff;
    pcVar7 = (char *)&DAT_004f90b4;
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
    pcVar8 = (char *)&DAT_005016c0;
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
    sVar6 = 0;
    sVar2 = xCommPlayerNumber();
    if (0 < sVar2) {
      do {
        iVar3 = (int)sVar6;
        sVar6 = sVar6 + 1;
        (&DAT_005016c8)[iVar3] = 0;
        (&DAT_00501688)[iVar3 * 6] = 0;
        sVar2 = xCommPlayerNumber();
      } while (sVar6 < sVar2);
    }
    xcDisplay_xOpenDialog
              (6,verifyEvent,verifyLegal,verifyCursor,verifyPrePost,verifyDraw,0xffffffff,0xffffffff
               ,0xffffffff,0);
    draw_verify(1);
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
    ccVerifyGameData(&DAT_005016c0,(short)DAT_004fb058,(short)DAT_004fb6b4);
  }
  return;
}

/* 00401db0 | verifyEvent | decompiled */
uint verifyEvent(short *param_1)

{
  char cVar1;
  int iVar2;
  short sVar3;
  uint uVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined2 uVar9;
  uint uVar10;
  char *pcVar11;
  undefined4 uVar12;
  code *pcVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  char acStack_80 [32];
  undefined1 auStack_60 [32];
  undefined1 auStack_40 [64];
  
  sVar3 = DAT_004f90a8;
  uVar4 = (int)*param_1 - 3;
  switch(*param_1) {
  case 3:
    iVar2 = *(int *)(param_1 + 2);
    uVar4 = iVar2 - 0x22;
    switch(iVar2) {
    case 0x22:
      xcDisplay_xCloseDialog();
      uVar4 = ccQuit();
      break;
    case 0x23:
      uVar4 = ccVerifyGameOkay();
      break;
    case 0x2c:
    case 0x2d:
    case 0x2e:
    case 0x2f:
    case 0x30:
    case 0x31:
    case 0x32:
      DAT_005016b8 = (short)iVar2 + -0x2b;
      pcVar5 = (char *)xcText_xGet(0x1de,0);
      uVar4 = 0xffffffff;
      do {
        pcVar11 = pcVar5;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        pcVar11 = pcVar5 + 1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar11;
      } while (cVar1 != '\0');
      uVar4 = ~uVar4;
      pcVar5 = pcVar11 + -uVar4;
      pcVar11 = acStack_80;
      for (uVar10 = uVar4 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
        *(undefined4 *)pcVar11 = *(undefined4 *)pcVar5;
        pcVar5 = pcVar5 + 4;
        pcVar11 = pcVar11 + 4;
      }
      uVar15 = 0;
      uVar14 = 0;
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar11 = *pcVar5;
        pcVar5 = pcVar5 + 1;
        pcVar11 = pcVar11 + 1;
      }
      pcVar13 = kickCallback;
      uVar12 = 0;
      uVar6 = xcText_xGet(0x1de,3);
      uVar7 = xcText_xGet(0x1de,2);
      uVar8 = xcText_xGet(0x1de,1);
      uVar4 = openYesno(acStack_80,uVar8,uVar7,uVar6,uVar12,pcVar13,uVar14,uVar15);
    }
    break;
  case 5:
    if (*(int *)(param_1 + 2) == 0x13) {
      uVar4 = xScreenCapture();
    }
    break;
  case 10:
    uVar9 = (undefined2)(uVar4 >> 0x10);
    uVar4 = CONCAT22(uVar9,DAT_004f90a8);
    DAT_004f90a8 = DAT_004f90a8 + 1;
    if (DAT_004f90a4 < sVar3) {
      DAT_004f90a8 = 0;
    }
    if (DAT_004f90a8 == 0) {
      uVar4 = ccVerifyGameData(&DAT_005016c0,(short)DAT_004fb058,CONCAT22(uVar9,(short)DAT_004fb6b4)
                              );
    }
    break;
  case 0xe:
    xcDisplay_xGetViewObj(*(undefined4 *)(param_1 + 2));
    xcButton_xGetHelp(auStack_60,auStack_40);
    uVar4 = openHelp(auStack_60,auStack_40,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8)
                    );
  }
  return uVar4 & 0xffff0000;
}

/* 00401fa0 | verifyLegal | decompiled */
void verifyLegal(void)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  
  if ((DAT_004f9094 != '\0') && (DAT_004f9098 != '\0')) {
    sVar1 = xCommMyNumber();
    if (sVar1 == 0) {
      uVar3 = 0;
      goto LAB_00401fc3;
    }
  }
  uVar3 = 2;
LAB_00401fc3:
  xSetButton(0x23,uVar3);
  sVar2 = 0;
  xSetButton(0x22,0);
  sVar1 = xCommPlayerNumber();
  if (0 < sVar1) {
    do {
      if (sVar2 != 0) {
        sVar1 = xCommMyNumber();
        if (sVar1 == 0) {
          xSetButton(sVar2 + 0x2b,0);
        }
      }
      sVar2 = sVar2 + 1;
      sVar1 = xCommPlayerNumber();
    } while (sVar2 < sVar1);
  }
  xcDisplay_xRefresh();
  return;
}

/* 00402020 | verifyCursor | decompiled */
void verifyCursor(undefined4 param_1,undefined4 param_2)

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

/* 00402130 | verifyPrePost | decompiled */
void verifyPrePost(undefined2 param_1)

{
  switch(param_1) {
  case 1:
    DAT_004f909c = 1;
    return;
  case 2:
    xcDisplay_xDropShadow();
    return;
  default:
    return;
  case 4:
    DAT_004f909c = 0;
    return;
  case 6:
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
    return;
  }
}

/* 00402190 | verifyDraw | decompiled */
void verifyDraw(void)

{
  return;
}

/* 004021a0 | draw_verify | decompiled */
void draw_verify(int param_1)

{
  char *_Str1;
  bool bVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  bool bVar5;
  undefined4 uVar6;
  int iVar7;
  undefined1 *puVar8;
  
  bVar1 = true;
  if (param_1 != 0) {
    sVar2 = xCommMyNumber();
    if (sVar2 == 0) {
      sVar2 = 0;
      sVar3 = xCommPlayerNumber();
      if (0 < sVar3) {
        do {
          sVar3 = xCommMyNumber();
          iVar4 = (int)sVar2;
          if (sVar3 == sVar2) {
            uVar6 = 3;
          }
          else {
            uVar6 = 2;
          }
          puVar8 = &DAT_004fd148 + iVar4 * 0x29;
          iVar7 = iVar4 + 1;
          sVar2 = sVar2 + 1;
          uVar6 = xcText_xGet(0x1dc,uVar6);
          xSetStrvf(iVar4 + 0x10,uVar6,iVar7,puVar8);
          sVar3 = xCommPlayerNumber();
        } while (sVar2 < sVar3);
      }
    }
    else {
      sVar2 = 0;
      sVar3 = xCommPlayerNumber();
      if (0 < sVar3) {
        do {
          sVar3 = xCommMyNumber();
          iVar7 = (int)sVar2;
          bVar5 = sVar3 == sVar2;
          iVar4 = iVar7 + 1;
          sVar2 = sVar2 + 1;
          uVar6 = xcText_xGet(0x1dc,bVar5);
          xSetStrvf(iVar7 + 0x10,uVar6,iVar4);
          sVar3 = xCommPlayerNumber();
        } while (sVar2 < sVar3);
      }
    }
    for (; sVar2 < 8; sVar2 = sVar2 + 1) {
      xSetStrv(sVar2 + 0x10,&DAT_004f90bc);
    }
    sVar2 = xCommPlayerNumber();
    sVar2 = xCommMyNumber((int)sVar2);
    iVar4 = sVar2 + 1;
    uVar6 = xcText_xGet(0x14,0);
    xSetStrvf(0x21,uVar6,iVar4);
  }
  sVar2 = 0;
  sVar3 = xCommPlayerNumber();
  if (0 < sVar3) {
    do {
      iVar4 = (int)sVar2;
      _Str1 = &DAT_00501688 + iVar4 * 6;
      if (*_Str1 == '\0') {
        bVar1 = false;
      }
      else {
        xSetStrv(iVar4 + 0x19,_Str1);
        iVar7 = strncmp(_Str1,(char *)&DAT_005016c0,4);
        if (iVar7 == 0) {
          uVar6 = 0x1c;
        }
        else {
          uVar6 = 0x1e;
        }
        xSetImageData(iVar4 + 1,uVar6);
        if ((&DAT_005016c8)[iVar4] == '\0') {
          xSetImageData(iVar4 + 0x24,0);
        }
        else {
          xSetImageData(iVar4 + 0x24,199);
        }
      }
      sVar2 = sVar2 + 1;
      sVar3 = xCommPlayerNumber();
    } while (sVar2 < sVar3);
  }
  for (; sVar2 < 8; sVar2 = sVar2 + 1) {
    iVar4 = (int)sVar2;
    xSetImageData(iVar4 + 0x24,0);
    xSetImageData(iVar4 + 1,0);
    xSetStrv(iVar4 + 0x19,&DAT_004f90bc);
  }
  if (bVar1) {
    if ((DAT_004f9094 == '\0') || (DAT_004f9098 == '\0')) {
      if ((DAT_004f9094 == '\0') || (DAT_004f9098 != '\0')) {
        uVar6 = 3;
      }
      else {
        uVar6 = 2;
      }
    }
    else {
      uVar6 = 1;
    }
  }
  else {
    uVar6 = 0;
  }
  uVar6 = xcText_xGet(0x1dd,uVar6);
  xSetStrv(0x18,uVar6);
  xcDisplay_xRefresh();
  return;
}

/* 004023f0 | msgVergameData | decompiled */
void msgVergameData(short param_1,char *param_2,undefined1 param_3,undefined1 param_4)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  short sVar8;
  short sVar9;
  char *pcVar10;
  short sVar11;
  char *pcVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined1 local_8;
  
  iVar3 = xcDisplay_xGetCurrentView();
  if (iVar3 == 8) {
    if (param_2 != (char *)0x0) {
      uVar6 = 0xffffffff;
      iVar3 = (int)param_1;
      pcVar10 = param_2;
      do {
        pcVar12 = pcVar10;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar12 = pcVar10 + 1;
        cVar2 = *pcVar10;
        pcVar10 = pcVar12;
      } while (cVar2 != '\0');
      uVar6 = ~uVar6;
      pcVar10 = pcVar12 + -uVar6;
      pcVar12 = &DAT_00501688 + iVar3 * 6;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar12 = *(undefined4 *)pcVar10;
        pcVar10 = pcVar10 + 4;
        pcVar12 = pcVar12 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar12 = *pcVar10;
        pcVar10 = pcVar10 + 1;
        pcVar12 = pcVar12 + 1;
      }
      (&DAT_005016c8)[iVar3] = param_3;
      (&DAT_004fb6b8)[iVar3] = param_4;
    }
    sVar9 = 0;
    bVar1 = true;
    sVar8 = 0;
    local_8 = 1;
    if (param_2 != (char *)0x0) {
      iVar3 = -1;
      pcVar10 = param_2;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        cVar2 = *pcVar10;
        pcVar10 = pcVar10 + 1;
      } while (cVar2 != '\0');
      if (0 < (short)(~(ushort)iVar3 - 1)) {
        do {
          if (param_2[sVar8] == 'd') {
            DAT_004f90ac = 1;
            break;
          }
          sVar8 = sVar8 + 1;
          iVar3 = -1;
          pcVar10 = param_2;
          do {
            if (iVar3 == 0) break;
            iVar3 = iVar3 + -1;
            cVar2 = *pcVar10;
            pcVar10 = pcVar10 + 1;
          } while (cVar2 != '\0');
        } while (sVar8 < (short)(~(ushort)iVar3 - 1));
      }
    }
    sVar11 = 0;
    sVar8 = xCommPlayerNumber();
    if (0 < sVar8) {
      do {
        if ((&DAT_00501688)[sVar11 * 6] == '\0') {
          bVar1 = false;
          break;
        }
        if ((&DAT_005016c8)[sVar11] != '\0') {
          sVar9 = sVar9 + 1;
        }
        sVar11 = sVar11 + 1;
        sVar8 = xCommPlayerNumber();
      } while (sVar11 < sVar8);
    }
    if (bVar1) {
      sVar11 = 0;
      sVar8 = xCommPlayerNumber();
      if (0 < sVar8) {
        do {
          iVar3 = strncmp(&DAT_00501688 + sVar11 * 6,(char *)&DAT_005016c0,4);
          if (iVar3 != 0) {
            local_8 = 0;
            break;
          }
          sVar11 = sVar11 + 1;
          sVar8 = xCommPlayerNumber();
        } while (sVar11 < sVar8);
      }
      DAT_004f9094 = local_8;
    }
    sVar8 = xCommPlayerNumber();
    DAT_004f9098 = (sVar8 + 1) / 2 <= (int)sVar9;
    draw_verify(0);
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
    cVar2 = verifyError();
    if ((cVar2 != '\0') && (DAT_004f90b0 != '\0')) {
      DAT_004f90b0 = '\0';
      uVar16 = 0;
      uVar15 = 0;
      uVar14 = 0;
      uVar13 = 0;
      uVar4 = xcText_xGet(0x1e0,1);
      uVar5 = xcText_xGet(0x1e0,0);
      openMessage(uVar5,uVar4,uVar13,uVar14,uVar15,uVar16);
    }
  }
  return;
}

/* 004025d0 | msgVerifyDropout | decompiled */
void msgVerifyDropout(short param_1)

{
  char cVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  
  iVar3 = xcDisplay_xGetCurrentView();
  if (iVar3 == 8) {
    sVar2 = xCommPlayerNumber();
    if (param_1 < sVar2) {
      do {
        iVar3 = (int)param_1;
        uVar4 = 0xffffffff;
        pcVar6 = &DAT_0050168e + iVar3 * 6;
        do {
          pcVar7 = pcVar6;
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
          pcVar7 = pcVar6 + 1;
          cVar1 = *pcVar6;
          pcVar6 = pcVar7;
        } while (cVar1 != '\0');
        param_1 = param_1 + 1;
        uVar4 = ~uVar4;
        pcVar6 = pcVar7 + -uVar4;
        pcVar7 = &DAT_00501688 + iVar3 * 6;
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
        (&DAT_005016c8)[iVar3] = (&DAT_005016c9)[iVar3];
        sVar2 = xCommPlayerNumber();
      } while (param_1 < sVar2);
    }
    draw_verify(1);
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
    msgVergameData(0,0,0,0);
  }
  return;
}

/* 00402680 | kickCallback | decompiled */
void kickCallback(char param_1)

{
  if (param_1 != '\0') {
    xcComm_xKickPlayer(DAT_005016b8);
  }
  return;
}

/* 004026a0 | verifyError | decompiled */
undefined1 verifyError(void)

{
  return DAT_004f90a0;
}

/* 004026b0 | buildShield | decompiled */
void buildShield(short param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  short sVar5;
  char *pcVar6;
  char *pcVar7;
  char local_50 [80];
  
  xLoadPic(7);
  sVar5 = 0;
  do {
    pcVar6 = &DAT_00536bd4 + ((int)sVar5 + param_1 * 0x38) * 9;
    if ((*pcVar6 != '\0') && (iVar2 = _stricmp(pcVar6,s_EMPTY_004f90c0), iVar2 != 0)) {
      uVar3 = 0xffffffff;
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
      xSetBmapName(8,local_50,5);
      xLoadPic(8);
      if (sVar5 == 0) {
        xBlit();
      }
      else {
        xTrans(8,1,1,0x34,0x24,7,(int)(short)((param_1 % 3) * 0x35 + 1),
               (int)(short)((param_1 / 3) * 0x25 + 1));
      }
    }
    sVar5 = sVar5 + 1;
    if (2 < sVar5) {
      return;
    }
  } while( true );
}

/* 004027b0 | openSelist | decompiled */
void openSelist(undefined4 param_1,undefined2 param_2,undefined1 param_3,undefined2 param_4,
               undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 *param_8,
               char *param_9,undefined2 param_10,undefined2 param_11)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  
  DAT_005016e4 = param_2;
  DAT_005016ec = param_4;
  DAT_005016d4 = param_1;
  DAT_0050170c = param_3;
  DAT_005016f0 = param_5;
  DAT_005016d8 = param_8;
  DAT_005016d0 = *param_8;
  DAT_00501708 = param_9;
  DAT_005016e8 = param_6;
  uVar2 = 0xffffffff;
  DAT_005016e0 = param_7;
  do {
    pcVar4 = param_9;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar4 = param_9 + 1;
    cVar1 = *param_9;
    param_9 = pcVar4;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  pcVar4 = pcVar4 + -uVar2;
  pcVar5 = (char *)&DAT_005016f8;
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
  DAT_005016dc = param_10;
  DAT_00501704 = param_11;
  xcDisplay_xOpenDialog
            (0x52,selistEvent,selistLegal,selistCursor,selistPrePost,selistDraw,0xffffffff,
             0xffffffff,0xffffffff,0);
  draw_selist(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 004028b0 | selistEvent | decompiled */
uint selistEvent(short *param_1)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  undefined1 local_60 [32];
  undefined1 local_40 [64];
  
  uVar2 = (int)*param_1 - 3;
  switch(*param_1) {
  case 3:
    if (*(int *)(param_1 + 2) == 1) {
      if (DAT_005016d0 == DAT_005016e4) {
        pcVar4 = (char *)&DAT_004f90bc;
        *DAT_005016d8 = -1;
      }
      else {
        *DAT_005016d8 = DAT_005016d0;
        pcVar4 = (char *)&DAT_005016f8;
      }
      uVar2 = 0xffffffff;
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
      pcVar5 = DAT_00501708;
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
  case 7:
    uVar2 = 0xffffffff;
    DAT_005016d0 = (short)*(undefined4 *)(param_1 + 4);
    pcVar4 = (char *)(DAT_005016d0 * 0x30 + DAT_005016d4);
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
    pcVar5 = (char *)&DAT_005016f8;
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
    draw_selist(0);
    uVar2 = xcDisplay_xRefresh();
    return uVar2 & 0xffff0000;
  case 9:
    if (*(int *)(param_1 + 2) == 2) {
      if (DAT_005016d0 == DAT_005016e4) {
        pcVar4 = (char *)&DAT_004f90bc;
        *DAT_005016d8 = -1;
      }
      else {
        *DAT_005016d8 = DAT_005016d0;
        pcVar4 = (char *)&DAT_005016f8;
      }
      uVar2 = 0xffffffff;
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
      pcVar5 = DAT_00501708;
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
      uVar2 = xcDisplay_xCloseDialog();
      return uVar2 & 0xffff0000;
    }
    break;
  case 0xe:
    xcDisplay_xGetViewObj(*(undefined4 *)(param_1 + 2));
    xcButton_xGetHelp(local_60,local_40);
    uVar2 = openHelp(local_60,local_40,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8));
    return uVar2 & 0xffff0000;
  case 0x13:
  case 0x14:
    if (*(int *)(param_1 + 2) != 0) {
      uVar2 = xcDisplay_xCloseDialog();
    }
  }
  return uVar2 & 0xffff0000;
}

/* 00402ad0 | selistLegal | decompiled */
void selistLegal(void)

{
  xSetButton(1,0);
  xcDisplay_xRefresh();
  return;
}

/* 00402af0 | selistCursor | decompiled */
void selistCursor(undefined4 param_1,undefined4 param_2)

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

/* 00402c00 | selistPrePost | decompiled */
void selistPrePost(short param_1)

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

/* 00402c40 | selistDraw | decompiled */
void selistDraw(void)

{
  return;
}

/* 00402c50 | draw_selist | decompiled */
void draw_selist(int param_1)

{
  char cVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  short sVar10;
  uint unaff_ESI;
  undefined4 *unaff_FS_OFFSET;
  char *_Format;
  undefined4 *puVar11;
  undefined1 local_920 [220];
  byte local_844;
  byte local_843;
  byte local_842;
  char local_3bc [528];
  char local_1ac [80];
  undefined4 local_15c [20];
  undefined1 local_10c [154];
  byte local_72;
  byte local_71;
  byte local_70;
  byte local_6f;
  undefined1 local_26 [22];
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_0040311a;
  *unaff_FS_OFFSET = &local_10;
  if (param_1 != 0) {
    uVar7 = unaff_ESI & 0xffff0000;
    xResetListboxData(2);
    if (0 < DAT_005016e4) {
      do {
        iVar6 = (short)uVar7 * 0x30;
        iVar9 = DAT_005016d4 + iVar6;
        iVar3 = (int)*(short *)(iVar9 + 0x2a) * (int)DAT_005016ec;
        iVar4 = iVar3 / (int)DAT_005016f0;
        sVar10 = (short)((uint)(iVar3 % (int)DAT_005016f0) >> 0x10);
        iVar3 = iVar4;
        if (iVar4 < 2) {
          iVar3 = 1;
        }
        sVar2 = (short)iVar3;
        if (DAT_005016e8 <= sVar2) {
          sVar2 = DAT_005016e0 * sVar2;
          iVar4 = CONCAT22((short)((uint)iVar4 >> 0x10),sVar2);
        }
        if (((DAT_00569518 != '\0') && (DAT_005016dc == 1)) && (*(char *)(iVar9 + 0x2e) != '\0')) {
          sVar10 = sVar2 >> 0xf;
          iVar4 = (int)sVar2 / 2;
          sVar2 = sVar2 + (short)iVar4;
        }
        cVar1 = haveIGotOne(iVar9,CONCAT22(sVar10,DAT_005016dc),
                            CONCAT22((short)((uint)iVar4 >> 0x10),DAT_00501704),0);
        sVar2 = sVar2 + cVar1 * 100;
        if (DAT_00569518 != '\0') {
          if (DAT_005016dc == 2) {
            if ((DAT_00501704 == 1) && (2 < *(short *)(DAT_005016d4 + 0x2c + iVar6))) {
              sVar2 = sVar2 * 9;
            }
            else {
              if ((DAT_00501704 != 0) || (*(short *)(DAT_005016d4 + 0x2c + iVar6) < 2))
              goto LAB_00402d85;
              sVar2 = sVar2 * 6;
            }
LAB_00402daa:
            if ((DAT_005016dc == 2) && (*(char *)(DAT_005016d4 + 0x2e + iVar6) != '\0')) {
              sVar2 = sVar2 + 1000;
            }
          }
          else {
LAB_00402d85:
            if (DAT_005016dc == 2) {
              if ((DAT_00501704 == 2) && (3 < *(short *)(DAT_005016d4 + 0x2c + iVar6))) {
                sVar2 = sVar2 * 0xc;
              }
              goto LAB_00402daa;
            }
          }
          if (DAT_005016dc == 3) {
            if ((DAT_00501704 == 1) && (4 < *(short *)(DAT_005016d4 + 0x2c + iVar6))) {
              sVar2 = sVar2 * 5;
            }
            else if ((DAT_00501704 == 0) && (3 < *(short *)(DAT_005016d4 + 0x2c + iVar6))) {
              sVar2 = sVar2 * 3;
            }
          }
          if (DAT_005016dc == 3) {
            if ((DAT_00501704 == 2) && (*(char *)(DAT_005016d4 + 0x2e + iVar6) != '\0')) {
              sVar2 = sVar2 + 0x15e;
            }
            if ((DAT_00501704 < 2) && (*(char *)(DAT_005016d4 + 0x2e + iVar6) != '\0')) {
              sVar2 = sVar2 + 1000;
            }
          }
        }
        sVar10 = (short)uVar7 + 1;
        uVar7 = CONCAT22((short)(uVar7 >> 0x10),sVar10);
        sprintf(local_1ac,s__s___d__004f90dc,DAT_005016d4 + iVar6 + 9,(int)sVar2);
        xAddListboxData(2,local_1ac);
      } while (sVar10 < DAT_005016e4);
    }
    if (DAT_0050170c != '\0') {
      uVar5 = xcText_xGet(0x23,0);
      xAddListboxData(2,uVar5);
    }
    sVar10 = DAT_005016d0;
    if (DAT_005016d0 < 0) {
      sVar10 = DAT_005016e4;
    }
    uVar5 = CONCAT22((short)(uVar7 >> 0x10),sVar10);
    xSetListboxSelection(2,uVar5);
    iVar6 = xcDisplay_xGetViewObj(2);
    if ((iVar6 != 0) && (-1 < sVar10)) {
      xcListbox_xShowPosition(uVar5);
    }
  }
  if ((DAT_005016d0 < DAT_005016e4) && (-1 < DAT_005016d0)) {
    uVar5 = 2;
    xcFile_ctor_void();
    local_8 = 0;
    if (DAT_005016dc == 5) {
      uVar5 = 4;
    }
    xSetStrv(6,DAT_005016d0 * 0x30 + DAT_005016d4 + 9);
    if (DAT_005016dc == 5) {
      _Format = s__s_HER_004f90d4;
    }
    else {
      _Format = s__s_ARM_004f90cc;
    }
    sprintf(local_3bc,_Format,DAT_005016d0 * 0x30 + DAT_005016d4);
    iVar6 = xcFile_xOpen_char_Ptr_short_long(local_3bc,1,uVar5);
    if (iVar6 != 0) {
      if (DAT_005016dc == 5) {
        xcFile_xRead(local_920,0x564);
        uVar7 = (uint)local_842;
        uVar8 = (uint)local_844;
        uVar5 = xcText_xGet(0x1c6,0);
        xSetStrvf(7,uVar5,uVar8,uVar7);
        uVar7 = (uint)local_843;
        uVar5 = xcText_xGet(0x1c6,2);
        xSetStrvf(8,uVar5,uVar7);
        puVar11 = &DAT_004f90bc;
      }
      else {
        xcFile_xRead(local_10c,0xfc);
        uVar7 = (uint)local_70;
        uVar8 = (uint)local_72;
        uVar5 = xcText_xGet(0x1c6,0);
        xSetStrvf(7,uVar5,uVar8,uVar7);
        if (DAT_005016dc == 4) {
          uVar7 = (uint)local_71;
          uVar5 = xcText_xGet(0x1c6,2);
          xSetStrvf(8,uVar5,uVar7);
        }
        else {
          uVar7 = (uint)local_6f;
          uVar8 = (uint)local_71;
          uVar5 = xcText_xGet(0x1c6,1);
          xSetStrvf(8,uVar5,uVar8,uVar7);
        }
        getPowerName(local_26,1,local_15c);
        puVar11 = local_15c;
      }
      xSetStrv(9,puVar11);
      xcFile_xClose();
    }
    local_8 = 0xffffffff;
    compiler_unwind_draw_selist_xcFile_dtor_state0();
  }
  else {
    xSetStrv(6,&DAT_004f90bc);
    xSetStrv(7,&DAT_004f90bc);
    xSetStrv(8,&DAT_004f90bc);
    xSetStrv(9,&DAT_004f90bc);
  }
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 00403124 | compiler_unwind_draw_selist_xcFile_dtor_state0 | decompiled */
void compiler_unwind_draw_selist_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 00403180 | openRptkill | decompiled */
void openRptkill(void)

{
  DAT_00501710 = DAT_00537ce8;
  xcDisplay_xOpenDialog
            (0x45,rptkillEvent,rptkillLegal,rptkillCursor,rptkillPrePost,rptkillDraw,0xffffffff,
             0xffffffff,0xffffffff,1);
  draw_rptkill(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 004031e0 | rptkillEvent | decompiled */
uint rptkillEvent(short *param_1)

{
  int iVar1;
  uint uVar2;
  short sVar3;
  undefined1 local_60 [32];
  undefined1 local_40 [64];
  
  uVar2 = (int)*param_1 - 3;
  switch(*param_1) {
  case 3:
    iVar1 = *(int *)(param_1 + 2);
    uVar2 = iVar1 - 2;
    switch(iVar1) {
    case 2:
      uVar2 = xcDisplay_xCloseDialog();
      return uVar2 & 0xffff0000;
    case 3:
      uVar2 = openPoprpt(*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8),0);
      return uVar2 & 0xffff0000;
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
    case 0x1a:
      sVar3 = (short)iVar1 + -0x13;
      if (sVar3 != DAT_00501710) {
        if (-1 < DAT_00501710) {
          xMarkIcon(DAT_00501710 + 10);
        }
        DAT_00501710 = sVar3;
        if (-1 < sVar3) {
          xMarkIcon(sVar3 + 10);
        }
        draw_rptkill(0);
        xcDisplay_xLegalFn();
        uVar2 = xcDisplay_xRefresh();
        return uVar2 & 0xffff0000;
      }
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

/* 00403390 | rptkillLegal | decompiled */
void rptkillLegal(void)

{
  int iVar1;
  short sVar2;
  undefined4 uVar3;
  
  sVar2 = 0;
  do {
    iVar1 = (int)sVar2;
    if ((sVar2 == DAT_00501710) || ((&DAT_00536b30)[iVar1 * 0x1f8] == '\0')) {
      uVar3 = 2;
    }
    else {
      uVar3 = 0;
    }
    sVar2 = sVar2 + 1;
    xSetButton(iVar1 + 0x13,uVar3);
  } while (sVar2 < 8);
  xSetButton(3,0);
  xSetButton(2,0);
  xcDisplay_xRefresh();
  return;
}

/* 004033f0 | rptkillCursor | decompiled */
void rptkillCursor(undefined4 param_1,undefined4 param_2)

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

/* 00403500 | rptkillPrePost | decompiled */
void rptkillPrePost(short param_1)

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

/* 00403540 | rptkillDraw | decompiled */
void rptkillDraw(int param_1,int param_2,int param_3)

{
  short sVar1;
  
  if ((9 < param_1) && (param_1 < 0x12)) {
    sVar1 = (short)param_1 + -10;
    xDrawImageData(sVar1 + 0x11,param_2 + 7,param_3 + 9);
    if (sVar1 == DAT_00501710) {
      xDrawRect_int_int_int_int_short(param_2,param_3,0x31,0x32,0xf);
    }
  }
  return;
}

/* 004035a0 | draw_rptkill | decompiled */
void draw_rptkill(void)

{
  int iVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  undefined4 *puVar6;
  char local_a0 [80];
  char local_50 [80];
  
  sVar2 = DAT_00537ce8;
  if (DAT_00537ce8 == DAT_00501710) {
    puVar6 = &DAT_00536b34 + DAT_00501710 * 0x7e;
    uVar3 = xcText_xGet(0xc5,1);
    xSetStrvf(9,uVar3,puVar6);
    iVar1 = sVar2 * 0x36;
    iVar4 = (int)(short)(&DAT_005602f4)[DAT_00501710 + iVar1];
    if ((&DAT_005602f4)[DAT_00501710 + iVar1] == 1) {
      uVar3 = 2;
    }
    else {
      uVar3 = 3;
    }
    uVar3 = xcText_xGet(0xc6,uVar3);
    xSetStrvf(0x1b,uVar3,iVar4);
    iVar4 = (int)(short)(&DAT_00560306)[DAT_00501710 + iVar1];
    if ((&DAT_00560306)[DAT_00501710 + iVar1] == 1) {
      uVar3 = 2;
    }
    else {
      uVar3 = 3;
    }
    uVar3 = xcText_xGet(199,uVar3);
    xSetStrvf(0x1c,uVar3,iVar4);
    iVar4 = (int)(short)(&DAT_00560318)[DAT_00501710 + iVar1];
    if ((&DAT_00560318)[DAT_00501710 + iVar1] == 1) {
      uVar3 = 2;
    }
    else {
      uVar3 = 3;
    }
    uVar3 = xcText_xGet(200,uVar3);
    xSetStrvf(0x1d,uVar3,iVar4);
    iVar4 = (int)(short)(&DAT_0056032a)[DAT_00501710 + iVar1];
    if ((&DAT_0056032a)[DAT_00501710 + iVar1] == 1) {
      uVar3 = 2;
    }
    else {
      uVar3 = 3;
    }
    uVar3 = xcText_xGet(0xc9,uVar3);
    xSetStrvf(0x1e,uVar3,iVar4);
    iVar4 = (int)(short)(&DAT_0056033c)[DAT_00501710 + iVar1];
    if ((&DAT_0056033c)[DAT_00501710 + iVar1] == 1) {
      uVar3 = 2;
    }
    else {
      uVar3 = 3;
    }
    pcVar5 = (char *)xcText_xGet(0xca,uVar3);
    sprintf(local_50,pcVar5,iVar4);
    iVar4 = (int)(short)(&DAT_0056034e)[DAT_00501710 + iVar1];
    if ((&DAT_0056034e)[DAT_00501710 + iVar1] == 1) {
      uVar3 = 2;
    }
    else {
      uVar3 = 3;
    }
    pcVar5 = (char *)xcText_xGet(0xcb,uVar3);
    sprintf(local_a0,pcVar5,iVar4);
    xSetStrvf(0x1f,&DAT_004f90e4,local_50,local_a0);
    return;
  }
  puVar6 = &DAT_00536b34 + DAT_00501710 * 0x7e;
  uVar3 = xcText_xGet(0xc5,0);
  xSetStrvf(9,uVar3,puVar6);
  iVar1 = sVar2 * 0x36;
  iVar4 = (int)(short)(&DAT_005602f4)[DAT_00501710 + iVar1];
  uVar3 = xcText_xGet(0xc6,(&DAT_005602f4)[DAT_00501710 + iVar1] != 1);
  xSetStrvf(0x1b,uVar3,iVar4);
  iVar4 = (int)(short)(&DAT_00560306)[DAT_00501710 + iVar1];
  uVar3 = xcText_xGet(199,(&DAT_00560306)[DAT_00501710 + iVar1] != 1);
  xSetStrvf(0x1c,uVar3,iVar4);
  iVar4 = (int)(short)(&DAT_00560318)[DAT_00501710 + iVar1];
  uVar3 = xcText_xGet(200,(&DAT_00560318)[DAT_00501710 + iVar1] != 1);
  xSetStrvf(0x1d,uVar3,iVar4);
  iVar4 = (int)(short)(&DAT_0056032a)[DAT_00501710 + iVar1];
  uVar3 = xcText_xGet(0xc9,(&DAT_0056032a)[DAT_00501710 + iVar1] != 1);
  xSetStrvf(0x1e,uVar3,iVar4);
  iVar4 = (int)(short)(&DAT_0056033c)[DAT_00501710 + iVar1];
  pcVar5 = (char *)xcText_xGet(0xca,(&DAT_0056033c)[DAT_00501710 + iVar1] != 1);
  sprintf(local_50,pcVar5,iVar4);
  iVar4 = (int)(short)(&DAT_0056034e)[DAT_00501710 + iVar1];
  pcVar5 = (char *)xcText_xGet(0xcb,(&DAT_0056034e)[DAT_00501710 + iVar1] != 1);
  sprintf(local_a0,pcVar5,iVar4);
  xSetStrvf(0x1f,&DAT_004f90e4,local_50,local_a0);
  return;
}

/* 00403940 | initKills | decompiled */
void initKills(void)

{
  int iVar1;
  short sVar2;
  short sVar3;
  
  sVar2 = 0;
  do {
    sVar3 = 0;
    do {
      iVar1 = (int)sVar3;
      sVar3 = sVar3 + 1;
      iVar1 = iVar1 + sVar2 * 0x36;
      (&DAT_005602f4)[iVar1] = 0;
      (&DAT_00560318)[iVar1] = 0;
      (&DAT_00560306)[iVar1] = 0;
      (&DAT_0056032a)[iVar1] = 0;
      (&DAT_0056033c)[iVar1] = 0;
      (&DAT_0056034e)[iVar1] = 0;
    } while (sVar3 < 9);
    sVar2 = sVar2 + 1;
  } while (sVar2 < 9);
  return;
}

/* 004039a0 | addKills | decompiled */
void addKills(undefined2 param_1,short param_2,short param_3,short param_4)

{
  switch(param_1) {
  case 0:
    (&DAT_005602f4)[param_2 * 0x36 + (int)param_3] =
         (&DAT_005602f4)[param_2 * 0x36 + (int)param_3] + param_4;
    return;
  case 1:
    (&DAT_00560318)[param_2 * 0x36 + (int)param_3] =
         (&DAT_00560318)[param_2 * 0x36 + (int)param_3] + param_4;
    return;
  case 2:
    (&DAT_00560306)[param_2 * 0x36 + (int)param_3] =
         (&DAT_00560306)[param_2 * 0x36 + (int)param_3] + param_4;
    return;
  case 3:
    (&DAT_0056032a)[param_2 * 0x36 + (int)param_3] =
         (&DAT_0056032a)[param_2 * 0x36 + (int)param_3] + param_4;
    return;
  case 4:
    (&DAT_0056033c)[param_2 * 0x36 + (int)param_3] =
         (&DAT_0056033c)[param_2 * 0x36 + (int)param_3] + param_4;
    return;
  case 5:
    (&DAT_0056034e)[param_2 * 0x36 + (int)param_3] =
         (&DAT_0056034e)[param_2 * 0x36 + (int)param_3] + param_4;
  }
  return;
}

/* 00403aa0 | openRptgold | decompiled */
void openRptgold(void)

{
  short sVar1;
  
  DAT_004f986c = 0;
  DAT_00501714 = 1;
  sVar1 = cTurn_GetCurrentTurn();
  DAT_00501718 = xAllocMem((int)sVar1 * (int)DAT_00537e2a);
  if (DAT_00501718 != 0) {
    getCityHistory(DAT_00501718);
  }
  DAT_004f9870 = DAT_00501718;
  sVar1 = cTurn_GetCurrentTurn();
  DAT_0050171c = xAllocMem((int)sVar1 << 5);
  if (DAT_0050171c != 0) {
    getGoldHistory(DAT_0050171c);
  }
  cBigStratDisplay_Init(0,0,200,0xfa,0,1);
  cBigStratDisplay_SetMode(0xc,0xffffffff);
  xcDisplay_xOpenDialog
            (0x3d,rptgoldEvent,rptgoldLegal,rptgoldCursor,rptgoldPrePost,rptgoldDraw,0xffffffff,
             0xffffffff,0xffffffff,1);
  xSetRadioGroup(5);
  draw_rptgold(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 00403ba0 | rptgoldEvent | decompiled */
uint rptgoldEvent(short *param_1)

{
  short sVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  ushort uVar6;
  int iVar7;
  undefined1 local_60 [32];
  undefined1 local_40 [64];
  
  uVar3 = (int)*param_1 - 3;
  switch(*param_1) {
  case 3:
    uVar3 = *(uint *)(param_1 + 2);
    if (uVar3 == 2) {
      uVar3 = xcDisplay_xCloseDialog();
      return uVar3 & 0xffff0000;
    }
    if (uVar3 != 4) {
      return uVar3 & 0xffff0000;
    }
    uVar3 = openPoprpt(*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8),0);
    return uVar3 & 0xffff0000;
  case 4:
  case 0xb:
    if (*(int *)(param_1 + 2) == 9) {
      sVar1 = cTurn_GetCurrentTurn();
      sVar1 = (short)(((int)sVar1 * *(int *)(param_1 + 10)) / 0xeb);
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
      uVar3 = (int)(short)iVar5 - (int)DAT_00501714;
      if (uVar3 != 0xffffffff) {
        DAT_00501714 = (short)iVar5 + 1;
        cBigStratDisplay_SetMode(0xc,CONCAT22((short)((uint)iVar5 >> 0x10),DAT_00501714));
        xMarkIcon(3);
        draw_rptgold(1);
        xcDisplay_xLegalFn();
        xcDisplay_xRefresh();
        iVar5 = xcDisplay_xGetViewObj(8);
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
          uVar3 = drawHistory(iVar7,iVar4,DAT_0050171c,1,CONCAT22(extraout_var_00,DAT_00501714));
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
    if (*(int *)(uVar3 + 4) != 9) {
      xcButton_xGetHelp(local_60,local_40);
      uVar3 = openHelp(local_60,local_40,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8));
      return uVar3 & 0xffff0000;
    }
    break;
  case 0x12:
    uVar3 = *(uint *)(param_1 + 2);
    if (uVar3 == 5) {
      DAT_004f986c = 0;
      xMarkIcon(8);
      cBigStratDisplay_ForceMode(0xc,0xffffffff);
      xMarkIcon(3);
      draw_rptgold(1);
      xcDisplay_xLegalFn();
      uVar3 = xcDisplay_xRefresh();
      return uVar3 & 0xffff0000;
    }
    if (uVar3 != 6) {
      return uVar3 & 0xffff0000;
    }
    DAT_004f986c = 1;
    xMarkIcon(8);
    cBigStratDisplay_ForceMode(0xc,CONCAT22(extraout_var,DAT_00501714));
    xMarkIcon(3);
    draw_rptgold(1);
    xcDisplay_xLegalFn();
    uVar3 = xcDisplay_xRefresh();
  }
  return uVar3 & 0xffff0000;
}

/* 00403e90 | rptgoldLegal | decompiled */
void rptgoldLegal(void)

{
  short sVar1;
  undefined4 uVar2;
  
  xSetButton(5,0);
  sVar1 = cTurn_GetCurrentTurn();
  if ((sVar1 == 1) || (DAT_0050171c == 0)) {
    uVar2 = 2;
  }
  else {
    uVar2 = 0;
  }
  xSetButton(6,uVar2);
  if (DAT_004f986c == '\0') {
    uVar2 = 2;
  }
  else {
    uVar2 = 0;
  }
  xSetButton(9,uVar2);
  xSetButton(4,0);
  xSetButton(2,0);
  xcDisplay_xRefresh();
  return;
}

/* 00403f00 | rptgoldCursor | decompiled */
void rptgoldCursor(undefined4 param_1,undefined4 param_2)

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

/* 00404010 | rptgoldPrePost | decompiled */
void rptgoldPrePost(short param_1)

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
  if (DAT_0050171c != 0) {
    xFreeMem(DAT_0050171c);
  }
  if (DAT_00501718 != 0) {
    xFreeMem(DAT_00501718);
    return;
  }
  return;
}

/* 00404070 | rptgoldDraw | decompiled */
void rptgoldDraw(int param_1,undefined4 param_2,undefined4 param_3)

{
  short sVar1;
  int iVar2;
  undefined4 auStack_20 [8];
  
  if (param_1 == 3) {
    cBigStratDisplay_Redraw(0,param_2,param_3);
    return;
  }
  if (param_1 != 8) {
    return;
  }
  if (DAT_004f986c != '\0') {
    drawHistory(param_2,param_3,DAT_0050171c,0,DAT_00501714);
    return;
  }
  sVar1 = 0;
  do {
    iVar2 = (int)sVar1;
    sVar1 = sVar1 + 1;
    auStack_20[iVar2] = (&DAT_00536c14)[iVar2 * 0x7e];
  } while (sVar1 < 8);
  drawReport(param_2,param_3,auStack_20);
  return;
}

/* 00404110 | draw_rptgold | decompiled */
void draw_rptgold(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (DAT_004f986c == '\0') {
    uVar1 = goldString((&DAT_00536c14)[DAT_00537ce8 * 0x7e]);
    uVar2 = xcText_xGet(0x9c,0);
    xSetStrvf(7,uVar2,uVar1);
    return;
  }
  iVar3 = (int)DAT_00501714;
  uVar1 = goldString(*(undefined4 *)(DAT_0050171c + -0x20 + ((int)DAT_00537ce8 + iVar3 * 8) * 4));
  uVar2 = xcText_xGet(0x9d,0);
  xSetStrvf(7,uVar2,iVar3,uVar1);
  return;
}

/* 004041a0 | drawReport | decompiled */
void drawReport(short param_1,short param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  short sVar6;
  int iVar7;
  short local_22;
  uint local_20;
  short local_1c;
  char local_c [12];
  
  sVar4 = 0;
  local_20 = 2;
  do {
    uVar1 = *(uint *)(param_3 + sVar4 * 4);
    if ((int)local_20 < (int)uVar1) {
      local_20 = uVar1;
    }
    sVar4 = sVar4 + 1;
  } while (sVar4 < 8);
  if ((local_20 & 1) != 0) {
    local_20 = local_20 + 1;
  }
  xSetFont(1,0x90,10,10,1);
  iVar5 = (int)param_2;
  iVar7 = (int)param_1;
  iVar2 = iVar5 + 0xf0;
  iVar3 = iVar7 + 0x14;
  xLine_int_int_int_int_short(iVar3,iVar2,iVar7 + 0x10e,iVar2,0xf);
  xLine_int_int_int_int_short(iVar3,iVar2,iVar3,iVar5 + 0xf4,0xf);
  xLine_int_int_int_int_short(iVar7 + 0x91,iVar2,iVar7 + 0x91,iVar5 + 0xf4,0xf);
  xLine_int_int_int_int_short(iVar7 + 0x10e,iVar2,iVar7 + 0x10e,iVar5 + 0xf4,0xf);
  xStringC(iVar3,iVar5 + 0xf6,&DAT_004f90f0);
  sprintf(local_c,&DAT_004f90ec,(int)local_20 / 2);
  xStringC(iVar7 + 0x91,iVar5 + 0xf6,local_c);
  sprintf(local_c,&DAT_004f90ec,local_20);
  xStringC(iVar7 + 0x104,iVar5 + 0xf6,local_c);
  sVar4 = 0;
  xLine_int_int_int_int_short(iVar3,iVar5 + 10,iVar3,iVar2,0xf);
  do {
    iVar3 = (int)sVar4;
    if (((&DAT_00536b30)[iVar3 * 0x1f8] != '\0') && ((&DAT_00536b31)[iVar3 * 0x1f8] != '\0')) {
      xDrawImageData(iVar3 + 0x69,iVar7 + 1,iVar3 * 0x1d + iVar5 + 10);
    }
    sVar4 = sVar4 + 1;
  } while (sVar4 < 8);
  local_22 = 0;
  local_1c = param_2 + 0xd;
  do {
    iVar3 = local_22 * 0x1f8;
    if (((&DAT_00536b30)[iVar3] != '\0') && ((&DAT_00536b31)[iVar3] != '\0')) {
      iVar3 = (*(int *)(param_3 + local_22 * 4) * 0xf8) / (int)local_20;
      sVar4 = param_1 + 0x16;
      if (0 < iVar3) {
        do {
          iVar2 = iVar3;
          if (7 < (short)iVar3) {
            iVar2 = 8;
          }
          sVar6 = (short)iVar2;
          iVar2 = (int)sVar4;
          sVar4 = sVar4 + sVar6;
          iVar3 = iVar3 - sVar6;
          xBlitScr(7,(int)(short)((local_22 % 3) * 0x35 + 0x2d),
                   (int)(short)((local_22 / 3) * 0x25 + 1),(int)sVar6,8,iVar2,(int)local_1c);
        } while (0 < iVar3);
      }
    }
    local_1c = local_1c + 0x1d;
    local_22 = local_22 + 1;
  } while (local_22 < 8);
  return;
}

/* 00404440 | drawHistory | decompiled */
undefined4 drawHistory(short param_1,short param_2,int param_3,char param_4,short param_5)

{
  uint uVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  short local_22;
  short local_20;
  short local_1e;
  uint local_1c;
  char local_10 [12];
  int local_4;
  
  local_1c = 2;
  sVar2 = cTurn_GetCurrentTurn();
  if (sVar2 != 1) {
    xSetFont(1,0x90,10,10,1);
    sVar2 = cTurn_GetCurrentTurn();
    iVar4 = sVar2 + -1;
    sVar3 = (short)iVar4;
    if (param_4 == '\0') {
      sVar6 = 0;
      if (-1 < sVar3) {
        do {
          sVar5 = 0;
          do {
            uVar1 = *(uint *)(param_3 + ((int)sVar5 + sVar6 * 8) * 4);
            if ((int)local_1c < (int)uVar1) {
              local_1c = uVar1;
            }
            sVar5 = sVar5 + 1;
          } while (sVar5 < 8);
          sVar6 = sVar6 + 1;
        } while (sVar6 <= sVar3);
      }
      if ((local_1c & 1) != 0) {
        local_1c = local_1c + 1;
      }
      iVar7 = (int)param_2;
      iVar9 = (int)param_1;
      iVar8 = iVar9 + 0x28;
      xLine_int_int_int_int_short(iVar8,iVar7 + 10,iVar8,iVar7 + 0xf0,0xf);
      xLine_int_int_int_int_short(iVar9 + 0x26,iVar7 + 10,iVar8,iVar7 + 10,0xf);
      xLine_int_int_int_int_short(iVar9 + 0x26,iVar7 + 0x7d,iVar8,iVar7 + 0x7d,0xf);
      xLine_int_int_int_int_short(iVar9 + 0x26,iVar7 + 0xf0,iVar8,iVar7 + 0xf0,0xf);
      iVar9 = iVar9 + 0x24;
      sprintf(local_10,&DAT_004f90ec,local_1c);
      xStringR(iVar9,iVar7 + 3,local_10);
      sprintf(local_10,&DAT_004f90ec,(int)local_1c / 2);
      xStringR(iVar9,iVar7 + 0x76,local_10);
      xStringR(iVar9,iVar7 + 0xe9,&DAT_004f90f0);
    }
    if (param_4 != '\0') {
      xcDisplay_xRedrawBackdrop_int_int_int_int((int)param_1,param_2 + 0xf4,0x118,0x10);
    }
    iVar7 = (int)param_2;
    iVar9 = (int)param_1;
    iVar8 = iVar7 + 0xf0;
    xLine_int_int_int_int_short(iVar9 + 0x28,iVar8,iVar9 + 0x10e,iVar8,0xf);
    xLine_int_int_int_int_short(iVar9 + 0x28,iVar8,iVar9 + 0x28,iVar7 + 0xf2,0xf);
    xLine_int_int_int_int_short(iVar9 + 0x99,iVar8,iVar9 + 0x99,iVar7 + 0xf2,0xf);
    xLine_int_int_int_int_short(iVar9 + 0x109,iVar8,iVar9 + 0x109,iVar7 + 0xf2,0xf);
    xStringC(iVar9 + 0x28,iVar7 + 0xf4,&DAT_004f90f4);
    sprintf(local_10,&DAT_004f90ec,(int)sVar2);
    xStringC(iVar9 + 0x104,iVar7 + 0xf4,local_10);
    iVar8 = (int)(short)(param_1 + (short)(((short)(param_5 + -1) * 0xe1) / iVar4) + 0x1c);
    xTransScr(0x79,0x80,0x60,0x18,0x10,iVar8,(int)(short)(param_2 + 0xf4));
    xSetFont(4,10,10,10,0);
    sprintf(local_10,&DAT_004f9090,(short)(param_5 + -1) + 1);
    xStringC(iVar8 + 0xc,(short)(param_2 + 0xf4) + 5,local_10);
    if (param_4 == '\0') {
      local_1e = 0;
      do {
        local_4 = local_1e * 0x1f8;
        if (((&DAT_00536b30)[local_4] != '\0') && (sVar2 = 0, -1 < sVar3)) {
          do {
            sVar6 = param_1 + (short)((sVar2 * 0xe1) / iVar4) + 0x28;
            sVar5 = param_2 + (short)((*(int *)(param_3 + ((int)local_1e + sVar2 * 8) * 4) * -0xe6)
                                     / (int)local_1c) + 0xef;
            if (sVar2 != 0) {
              xLine_int_int_int_int_short
                        ((int)local_22,(int)local_20,(int)sVar6,(int)sVar5,
                         *(undefined2 *)(&DAT_00536c1e + local_4));
            }
            sVar2 = sVar2 + 1;
            local_22 = sVar6;
            local_20 = sVar5;
          } while (sVar2 <= sVar3);
        }
        local_1e = local_1e + 1;
      } while (local_1e < 8);
    }
    return 0;
  }
  return 0;
}

/* 00404810 | openBuild | decompiled */
void openBuild(short param_1,short param_2)

{
  short sVar1;
  int in_EAX;
  undefined2 uVar6;
  int iVar2;
  undefined2 extraout_var;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar7;
  short sVar8;
  uint unaff_ESI;
  uint uVar9;
  short *psVar10;
  short *psVar11;
  undefined4 uVar12;
  code *pcVar13;
  undefined4 uVar14;
  undefined1 *puVar15;
  undefined4 uVar16;
  short local_54;
  short local_52;
  short local_50 [20];
  short local_28 [20];
  
  if ((param_1 < 0) || (param_2 < 0)) {
    cMapDisplay_WhereIsMap(local_28,&local_52,local_50,&local_54,0,0);
    param_1 = local_28[0] + local_50[0] / 2;
    in_EAX = (int)local_54 / 2;
    param_2 = local_52 + (short)in_EAX;
  }
  uVar6 = (undefined2)((uint)in_EAX >> 0x10);
  uVar9 = unaff_ESI & 0xffff0000;
  if (0 < DAT_00537e2a) {
    do {
      sVar8 = (short)uVar9;
      iVar7 = (int)sVar8;
      sVar1 = (&DAT_00537e2c)[iVar7 * 0x6f];
      iVar2 = CONCAT22(sVar8 >> 0xf,sVar1);
      if ((((param_1 + -1 <= (int)sVar1) && (sVar1 <= param_1)) &&
          (iVar2 = param_2 + -1, iVar2 <= (short)(&DAT_00537e2e)[iVar7 * 0x6f])) &&
         (((short)(&DAT_00537e2e)[iVar7 * 0x6f] <= param_2 &&
          ((&DAT_00537ed0)[iVar7 * 0xde] == '\0')))) {
        sVar1 = buildingCosts(uVar9,1);
        if (sVar1 < 1) {
          return;
        }
        puVar15 = &DAT_00537e30 + sVar8 * 0xde;
        pcVar3 = (char *)xcText_xGet(0x76,0);
        sprintf((char *)local_28,pcVar3,puVar15);
        uVar4 = goldString((int)sVar1);
        pcVar3 = (char *)xcText_xGet(0x77,0);
        sprintf((char *)local_50,pcVar3,uVar4);
        psVar11 = local_50;
        psVar10 = local_28;
        uVar16 = 0;
        uVar14 = 0;
        pcVar13 = rebuildCallback;
        uVar12 = 0;
        DAT_00501720 = sVar8;
        uVar4 = xcText_xGet(0x75,0);
        uVar5 = xcText_xGet(0x74,0);
        openYesno(uVar5,uVar4,psVar10,psVar11,uVar12,pcVar13,uVar14,uVar16);
        return;
      }
      uVar6 = (undefined2)((uint)iVar2 >> 0x10);
      uVar9 = CONCAT22((short)(uVar9 >> 0x10),sVar8 + 1);
    } while ((short)(sVar8 + 1) < DAT_00537e2a);
  }
  DAT_00501720 = getNearestCityAt(param_1,param_2,CONCAT22(uVar6,DAT_00537ce8),1);
  if (-1 < DAT_00501720) {
    DAT_00501728 = 0;
    DAT_00501724 = 0;
    cBigStratDisplay_Init(0,0,200,0xfa,0,1);
    cBigStratDisplay_SetMode(1,CONCAT22(extraout_var,DAT_00501720));
    xcDisplay_xOpenDialog
              (0x33,buildEvent,buildLegal,buildCursor,buildPrePost,buildDraw,0xffffffff,0xffffffff,
               0xffffffff,0);
    draw_build(1);
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
  }
  return;
}

/* 00404a40 | buildEvent | decompiled */
uint buildEvent(short *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 local_64;
  undefined2 uStack_62;
  undefined2 local_60 [16];
  undefined1 local_40 [64];
  
  uVar1 = (int)*param_1 - 3;
  switch(*param_1) {
  case 3:
    uVar1 = *(uint *)(param_1 + 2);
    if (uVar1 == 2) {
      uVar1 = xcDisplay_xCloseDialog();
      return uVar1 & 0xffff0000;
    }
    if (uVar1 != 9) {
      if (uVar1 != 10) {
        return uVar1 & 0xffff0000;
      }
      uVar2 = buildingCosts(DAT_00501720,3);
      uVar1 = ccBuild(DAT_00501720,3,uVar2);
      return uVar1 & 0xffff0000;
    }
    uVar2 = buildingCosts(DAT_00501720,2);
    uVar1 = ccBuild(DAT_00501720,2,uVar2);
    return uVar1 & 0xffff0000;
  case 4:
    if (*(int *)(param_1 + 2) == 8) {
      cStratDisplay_ConvertLocalXY
                (CONCAT22((short)((uint)&local_64 >> 0x10),param_1[10]),param_1[0xc],&uStack_62,
                 &local_64,0,0);
      uVar1 = getNearestCityAt(CONCAT22(local_60[0],uStack_62),CONCAT22(uStack_62,local_64),
                               CONCAT22(extraout_var,DAT_00537ce8),1);
      if (DAT_00501720 != (short)uVar1) {
        DAT_00501720 = (short)uVar1;
        cBigStratDisplay_SetMode(1,uVar1);
        xMarkIcon(4);
        draw_build(1);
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
  case 0xb:
    if (*(int *)(param_1 + 2) == 8) {
      cStratDisplay_ConvertLocalXY
                (CONCAT22((short)((uint)&local_64 >> 0x10),param_1[10]),param_1[0xc],&uStack_62,
                 &local_64,0,0);
      uVar1 = getNearestCityAt(CONCAT22(local_60[0],uStack_62),CONCAT22(uStack_62,local_64),
                               CONCAT22(extraout_var_00,DAT_00537ce8),1);
      if (DAT_00501720 != (short)uVar1) {
        DAT_00501720 = (short)uVar1;
        cBigStratDisplay_SetMode(1,uVar1);
        xMarkIcon(4);
        draw_build(1);
        xcDisplay_xLegalFn();
        uVar1 = xcDisplay_xRefresh();
        return uVar1 & 0xffff0000;
      }
    }
    break;
  case 0xe:
    xcDisplay_xGetViewObj(*(undefined4 *)(param_1 + 2));
    xcButton_xGetHelp(local_60,local_40);
    uVar1 = openHelp(local_60,local_40,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8));
  }
  return uVar1 & 0xffff0000;
}

/* 00404cc0 | buildLegal | decompiled */
void buildLegal(void)

{
  int iVar1;
  short sVar2;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined4 uVar3;
  
  xEnableButton(8);
  xSetButton(8,0);
  sVar2 = buildingCosts(CONCAT22(extraout_var,DAT_00501720),2);
  if (sVar2 < 1) {
LAB_00404d25:
    uVar3 = 2;
  }
  else {
    sVar2 = cTurn_GetCurrentPlayer();
    iVar1 = (&DAT_00536c14)[sVar2 * 0x7e];
    sVar2 = buildingCosts(CONCAT22(sVar2 >> 0xf,DAT_00501720),2);
    if (iVar1 < sVar2) goto LAB_00404d25;
    uVar3 = 0;
  }
  xSetButton(9,uVar3);
  sVar2 = buildingCosts(CONCAT22(extraout_var_00,DAT_00501720),3);
  if (0 < sVar2) {
    sVar2 = cTurn_GetCurrentPlayer();
    iVar1 = (&DAT_00536c14)[sVar2 * 0x7e];
    sVar2 = buildingCosts(CONCAT22(sVar2 >> 0xf,DAT_00501720),3);
    if (sVar2 <= iVar1) {
      uVar3 = 0;
      goto LAB_00404d81;
    }
  }
  uVar3 = 2;
LAB_00404d81:
  xSetButton(10,uVar3);
  xSetButton(2,0);
  xcDisplay_xRefresh();
  return;
}

/* 00404db0 | buildCursor | decompiled */
void buildCursor(undefined4 param_1,undefined4 param_2)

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

/* 00404ec0 | buildPrePost | decompiled */
void buildPrePost(short param_1)

{
  if (param_1 == 2) {
    xcDisplay_xDropShadow();
    return;
  }
  if (param_1 != 4) {
    if (param_1 != 6) {
      return;
    }
    if (DAT_00501724 != '\0') {
      msgNotifyBuild(DAT_00501728);
    }
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
    return;
  }
  return;
}

/* 00404f10 | buildDraw | decompiled */
void buildDraw(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 == 4) {
    cBigStratDisplay_Redraw(0,param_2,param_3);
  }
  return;
}

/* 00404f30 | draw_build | decompiled */
void draw_build(int param_1)

{
  char cVar1;
  short sVar2;
  short sVar3;
  undefined4 in_EAX;
  undefined2 uVar8;
  undefined1 *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined4 uVar7;
  uint uVar9;
  undefined2 extraout_var_02;
  undefined2 extraout_var_03;
  undefined *puVar10;
  
  uVar8 = (undefined2)((uint)in_EAX >> 0x10);
  if (param_1 == 0) goto LAB_00405132;
  iVar6 = DAT_00501720 * 0xde;
  uVar9 = (uint)(byte)(&DAT_00537ed0)[iVar6];
  puVar4 = &DAT_00537e30 + iVar6;
  puVar10 = &DAT_00537cea + (uVar9 + (uint)(byte)(&DAT_00537ed2)[iVar6] * 4) * 0x14;
  uVar5 = xcText_xGet(0x6b,0);
  xSetStrvf(5,uVar5,puVar4,puVar10,uVar9);
  sVar2 = buildingCosts(CONCAT22(extraout_var_02,DAT_00501720),2);
  sVar3 = buildingCosts(CONCAT22(extraout_var_03,DAT_00501720),3);
  iVar6 = (int)DAT_00501720;
  cVar1 = (&DAT_00537ed0)[iVar6 * 0xde];
  uVar8 = (undefined2)((uint)(iVar6 * 0x25) >> 0x10);
  if (cVar1 == '\0') {
    uVar5 = xcText_xGet(0x6c,0);
    xSetStrv(6,uVar5);
    uVar5 = 0x6c;
  }
  else {
    if (cVar1 == '\x01') {
      uVar5 = goldString((int)sVar2);
      puVar10 = &DAT_00537d12 + (uint)(byte)(&DAT_00537ed2)[iVar6 * 0xde] * 0x50;
      uVar7 = xcText_xGet(0x6d,0);
      xSetStrvf(6,uVar7,puVar10,uVar5);
      uVar5 = goldString((int)sVar3);
      puVar10 = &DAT_00537d26 + (uint)(byte)(&DAT_00537ed2)[DAT_00501720 * 0xde] * 0x50;
      uVar7 = xcText_xGet(0x6d,0);
      xSetStrvf(7,uVar7,puVar10,uVar5);
      uVar8 = extraout_var;
      goto LAB_00405132;
    }
    if (cVar1 == '\x02') {
      uVar5 = xcText_xGet(0x6e,0);
      xSetStrv(6,uVar5);
      uVar5 = goldString((int)sVar3);
      puVar10 = &DAT_00537d26 + (uint)(byte)(&DAT_00537ed2)[DAT_00501720 * 0xde] * 0x50;
      uVar7 = xcText_xGet(0x6d,0);
      xSetStrvf(7,uVar7,puVar10,uVar5);
      uVar8 = extraout_var_00;
      goto LAB_00405132;
    }
    if (cVar1 != '\x03') goto LAB_00405132;
    uVar5 = xcText_xGet(0x6e,0);
    xSetStrv(6,uVar5);
    uVar5 = 0x6e;
  }
  uVar5 = xcText_xGet(uVar5,0);
  xSetStrv(7,uVar5);
  uVar8 = extraout_var_01;
LAB_00405132:
  sVar2 = getEngineeringSkill(CONCAT22(uVar8,DAT_00537ce8));
  if (0 < sVar2) {
    iVar6 = (int)sVar2;
    uVar5 = xcText_xGet(0x1c,0);
    xSetStrvf(0xb,uVar5,iVar6);
  }
  uVar5 = goldString((&DAT_00536c14)[DAT_00537ce8 * 0x7e]);
  uVar7 = xcText_xGet(0x6f,0);
  xSetStrvf(1,uVar7,uVar5);
  return;
}

/* 004051a0 | buildingCosts | decompiled */
uint buildingCosts(short param_1,ushort param_2)

{
  byte bVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  short sVar5;
  ushort uVar6;
  
  sVar5 = 0;
  uVar3 = param_1 * 0xde;
  uVar6 = (ushort)(byte)(&DAT_00537ed1)[uVar3];
  bVar1 = (&DAT_00537ed0)[uVar3];
  if (bVar1 == 0) {
    uVar3 = (short)DAT_00537ce8 * 0x3f;
    sVar5 = DAT_0056950e;
    sVar2 = DAT_0056950e;
    uVar6 = DAT_00537ce8;
    if ((&DAT_00536c12)[(short)DAT_00537ce8 * 0xfc] == -1) goto LAB_004052d6;
  }
  else {
    if (7 < uVar6) {
      return uVar3 & 0xffff0000;
    }
    if (bVar1 == param_2) {
      return 0;
    }
    if ((short)param_2 <= (short)(ushort)bVar1) {
      return 0;
    }
    uVar3 = 0;
    if ((&DAT_00536c12)[(short)uVar6 * 0xfc] == -1) {
      if (bVar1 == 1) {
        if (param_2 == 2) {
          sVar5 = DAT_00569512;
        }
        if (param_2 == 3) {
          sVar5 = DAT_00569512 + DAT_00569514;
        }
      }
      if ((bVar1 == 2) && (param_2 == 3)) {
        sVar5 = DAT_00569514;
      }
      goto LAB_004052d6;
    }
    if (bVar1 == 1) {
      if (param_2 == 2) {
        uVar3 = (int)DAT_00569512 / 2;
        sVar5 = (short)uVar3;
      }
      if (param_2 == 3) {
        uVar3 = (int)DAT_00569514 / 2;
        sVar5 = DAT_00569512 / 2 + (short)uVar3;
      }
    }
    if ((bVar1 != 2) || (sVar2 = DAT_00569514, param_2 != 3)) goto LAB_004052d6;
  }
  uVar3 = (int)sVar2 / 2;
  sVar5 = (short)uVar3;
LAB_004052d6:
  if (0 < sVar5) {
    sVar2 = getEngineeringSkill(uVar6);
    iVar4 = ((int)sVar5 * (int)sVar2) / -10;
    return CONCAT22((short)((uint)iVar4 >> 0x10),sVar5 + (short)iVar4);
  }
  return uVar3 & 0xffff0000;
}

/* 00405310 | msgBuild | decompiled */
void msgBuild(undefined4 param_1,short param_2,short param_3)

{
  ushort *puVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  short sVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  ushort uVar9;
  undefined2 extraout_var;
  undefined4 uVar10;
  ushort uVar11;
  int iVar12;
  char *pcVar13;
  ushort uVar14;
  char *pcVar15;
  short local_6;
  
  invalidateUndo();
  if (param_2 == 1) {
    uVar10 = CONCAT22(extraout_var,0xffff);
    sVar5 = 1;
    if (1 < DAT_0054fe50) {
      do {
        iVar4 = (int)sVar5;
        iVar8 = iVar4 * 0x1c;
        if ((*(byte *)((int)&DAT_0054fe62 + iVar8 + 1) & 0x40) != 0) {
          if (((short)(&DAT_00537e2c)[(short)param_1 * 0x6f] <= *(short *)(&DAT_0054fe52 + iVar8))
             && ((int)*(short *)(&DAT_0054fe52 + iVar8) <=
                 (short)(&DAT_00537e2c)[(short)param_1 * 0x6f] + 1)) {
            if (((short)(&DAT_00537e2e)[(short)param_1 * 0x6f] <= *(short *)(&DAT_0054fe54 + iVar8))
               && ((int)*(short *)(&DAT_0054fe54 + iVar8) <=
                   (short)(&DAT_00537e2e)[(short)param_1 * 0x6f] + 1)) {
              if ((short)uVar10 == -1) {
                uVar6 = CONCAT22((short)((uint)uVar10 >> 0x10),(&DAT_0054fe5e)[iVar4 * 0xe]) &
                        0xffff01e0;
                uVar10 = CONCAT22((short)(uVar6 >> 0x10),(ushort)uVar6 >> 5);
              }
              else if ((uint)(((&DAT_0054fe5e)[iVar4 * 0xe] & 0x1e0) >> 5) != (int)(short)uVar10) {
                return;
              }
            }
          }
        }
        sVar5 = sVar5 + 1;
      } while (sVar5 < DAT_0054fe50);
    }
    if ((short)uVar10 == -1) {
      return;
    }
    iVar4 = (int)(short)param_1;
    local_6 = 0;
    (&DAT_00537ed1)[iVar4 * 0xde] = (char)uVar10;
    iVar8 = iVar4 * 0xde;
    do {
      uVar6 = 0xffffffff;
      iVar12 = (int)local_6;
      pcVar13 = (char *)&DAT_004f90bc;
      do {
        pcVar15 = pcVar13;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar15 = pcVar13 + 1;
        cVar2 = *pcVar13;
        pcVar13 = pcVar15;
      } while (cVar2 != '\0');
      uVar6 = ~uVar6;
      pcVar13 = pcVar15 + -uVar6;
      pcVar15 = &DAT_00537ed6 + iVar8 + iVar12 * 9;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar15 = *(undefined4 *)pcVar13;
        pcVar13 = pcVar13 + 4;
        pcVar15 = pcVar15 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar15 = *pcVar13;
        pcVar13 = pcVar13 + 1;
        pcVar15 = pcVar15 + 1;
      }
      local_6 = local_6 + 1;
      iVar12 = iVar12 + iVar8;
      (&DAT_00537efa)[iVar12] = 0;
      (&DAT_00537eff)[iVar12] = 0;
    } while (local_6 < 4);
    (&DAT_00537efe)[iVar8] = 0;
    (&DAT_00537f03)[iVar8] = 0;
    (&DAT_00537f04)[iVar8] = 0;
    (&DAT_00537f05)[iVar8] = 0;
    cMessageArea_AddMessage
              (0x1b,uVar10,param_1,&DAT_00536b34 + (short)uVar10 * 0x7e,
               CONCAT22((short)((uint)iVar8 >> 0x10),(&DAT_00537e2c)[iVar4 * 0x6f]),
               (&DAT_00537e2e)[iVar4 * 0x6f]);
  }
  iVar8 = (int)(short)param_1;
  uVar11 = (ushort)(byte)(&DAT_00537ed1)[iVar8 * 0xde];
  msgAdjustGold(uVar11,CONCAT22((short)((uint)(iVar8 * 0x6f) >> 0x10),-param_3));
  bVar3 = DAT_00503e06;
  (&DAT_00537ed0)[iVar8 * 0xde] = (undefined1)param_2;
  iVar8 = (short)(&DAT_00537e2c)[iVar8 * 0x6f] * 10 +
          ((short)(&DAT_00537e2e)[iVar8 * 0x6f] * 10 << (bVar3 & 0x1f));
  uVar9 = param_2 << 8;
  uVar14 = *(ushort *)(&DAT_00503e58 + iVar8 + 8);
  *(ushort *)(&DAT_00503e58 + iVar8 + 8) = (uVar14 ^ uVar9) & 0x300 ^ uVar14;
  uVar14 = *(ushort *)(&DAT_00503e58 + iVar8 + 0x12);
  *(ushort *)(&DAT_00503e58 + iVar8 + 0x12) = (uVar14 ^ uVar9) & 0x300 ^ uVar14;
  puVar1 = (ushort *)(&DAT_00503e58 + DAT_00503e04 * 10 + iVar8 + 8);
  uVar14 = *puVar1;
  *puVar1 = (uVar14 ^ uVar9) & 0x300 ^ uVar14;
  puVar1 = (ushort *)(&DAT_00503e58 + DAT_00503e04 * 10 + iVar8 + 0x12);
  uVar14 = *puVar1;
  *puVar1 = (uVar14 ^ uVar9) & 0x300 ^ uVar14;
  if (param_2 == 1) {
    uVar9 = uVar11 * 8;
    uVar14 = *(ushort *)(&DAT_00503e58 + iVar8 + 8);
    uVar14 = (uVar14 ^ uVar9) & 0x78 ^ uVar14;
    *(ushort *)(&DAT_00503e58 + iVar8 + 8) = uVar14;
    *(ushort *)(&DAT_00503e58 + iVar8 + 8) = uVar14 & 0xff7f;
    uVar14 = *(ushort *)(&DAT_00503e58 + iVar8 + 0x12);
    uVar14 = (uVar14 ^ uVar9) & 0x78 ^ uVar14;
    *(ushort *)(&DAT_00503e58 + iVar8 + 0x12) = uVar14;
    *(ushort *)(&DAT_00503e58 + iVar8 + 0x12) = uVar14 & 0xff7f;
    puVar1 = (ushort *)(&DAT_00503e58 + DAT_00503e04 * 10 + iVar8 + 8);
    uVar14 = *puVar1;
    *puVar1 = (uVar14 ^ uVar9) & 0x78 ^ uVar14;
    puVar1 = (ushort *)(&DAT_00503e58 + DAT_00503e04 * 10 + iVar8 + 8);
    *puVar1 = *puVar1 & 0xff7f;
    puVar1 = (ushort *)(&DAT_00503e58 + DAT_00503e04 * 10 + iVar8 + 0x12);
    uVar14 = *puVar1;
    *puVar1 = (uVar14 ^ uVar9) & 0x78 ^ uVar14;
    puVar1 = (ushort *)(&DAT_00503e58 + DAT_00503e04 * 10 + iVar8 + 0x12);
    *puVar1 = *puVar1 & 0xff7f;
    setCityProdForSide(param_1,uVar11);
    iVar8 = xcDisplay_xGetCurrentView();
    if (iVar8 == 10) {
      cStratDisplay_ForceMode(0x16,0xffffffff);
      cStratDisplay_Redraw(1,0xffffffff,0xffffffff);
    }
  }
  recalcMap();
  iVar8 = xcDisplay_xGetCurrentView();
  if ((iVar8 == 0x37) && (DAT_00501720 == (short)param_1)) {
    draw_build(1);
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
  }
  return;
}

/* 004056e0 | msgNotifyBuild | decompiled */
void msgNotifyBuild(short param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  DAT_00501724 = 1;
  DAT_00501728 = param_1;
  iVar1 = xcDisplay_xGetCurrentView();
  if ((iVar1 == 0x37) && (DAT_00501720 == param_1)) {
    DAT_00501724 = 0;
    xcDisplay_xCloseDialog();
    uVar3 = 0x14;
    uVar2 = xcText_xGet(0x16,0);
    writeScreenMessage(uVar2,uVar3);
    uVar3 = 0x14;
    uVar2 = xcText_xGet(0x16,1);
    writeScreenMessage(uVar2,uVar3);
    return;
  }
  iVar1 = xcDisplay_xGetCurrentView();
  if (iVar1 == 0x37) {
    cBigStratDisplay_ForceMode(1,DAT_00501720);
    xMarkIcon(4);
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
  }
  return;
}

/* 004057a0 | getEngineeringSkill | decompiled */
undefined4 getEngineeringSkill(short param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  uint uVar4;
  char cVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short local_12;
  undefined1 local_10 [2];
  short local_e;
  
  local_12 = 0;
  sVar8 = 1;
  if (1 < DAT_0054fe50) {
    do {
      iVar1 = sVar8 * 0x1c;
      if ((((*(byte *)((int)&DAT_0054fe62 + iVar1 + 1) & 0x40) != 0) &&
          ((uint)(((&DAT_0054fe5e)[sVar8 * 0xe] & 0x1e0) >> 5) == (int)param_1)) &&
         (((byte)(&DAT_0054fe5e)[sVar8 * 0xe] & 0x1f) == 0x10)) {
        uVar2 = *(undefined2 *)(&DAT_0054fe52 + iVar1);
        uVar3 = *(undefined2 *)(&DAT_0054fe54 + iVar1);
        cVar5 = getHeroPower(sVar8,0xc,local_10);
        sVar9 = 0;
        if (cVar5 != '\0') {
          sVar9 = local_e;
        }
        sVar6 = getBestSpellPower(sVar8,uVar2,uVar3,0xc);
        sVar7 = getBestItemPower(sVar8,uVar2,uVar3,0xc);
        sVar7 = sVar9 + sVar6 + sVar7;
        if (local_12 < sVar7) {
          local_12 = sVar7;
        }
      }
      sVar8 = sVar8 + 1;
    } while (sVar8 < DAT_0054fe50);
  }
  uVar4 = (&DAT_00536bf0)[param_1 * 0x7e];
  if ((uVar4 & 0x80000) == 0) {
    if ((uVar4 & 0x40000) != 0) {
      local_12 = local_12 + 2;
    }
  }
  else {
    local_12 = local_12 + 6;
  }
  if (8 < local_12) {
    local_12 = 9;
  }
  return CONCAT22((short)(uVar4 >> 0x10),local_12);
}

/* 004058b0 | rebuildCallback | decompiled */
void rebuildCallback(char param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  short sVar4;
  ushort uVar5;
  undefined4 unaff_ESI;
  undefined2 uVar7;
  uint uVar6;
  undefined4 uVar8;
  
  if (param_1 != '\0') {
    uVar7 = (undefined2)((uint)unaff_ESI >> 0x10);
    uVar5 = 0xffff;
    sVar4 = 1;
    if (1 < DAT_0054fe50) {
      do {
        iVar2 = (int)sVar4;
        iVar1 = iVar2 * 0x1c;
        if ((*(byte *)((int)&DAT_0054fe62 + iVar1 + 1) & 0x40) != 0) {
          if (((short)(&DAT_00537e2c)[DAT_00501720 * 0x6f] <= *(short *)(&DAT_0054fe52 + iVar1)) &&
             ((int)*(short *)(&DAT_0054fe52 + iVar1) <=
              (short)(&DAT_00537e2c)[DAT_00501720 * 0x6f] + 1)) {
            if (((short)(&DAT_00537e2e)[DAT_00501720 * 0x6f] <= *(short *)(&DAT_0054fe54 + iVar1))
               && ((int)*(short *)(&DAT_0054fe54 + iVar1) <=
                   (short)(&DAT_00537e2e)[DAT_00501720 * 0x6f] + 1)) {
              if (uVar5 == 0xffff) {
                uVar6 = CONCAT22(uVar7,(&DAT_0054fe5e)[iVar2 * 0xe]) & 0xffff01e0;
                uVar7 = (undefined2)(uVar6 >> 0x10);
                uVar5 = (ushort)uVar6 >> 5;
              }
              else if ((uint)(((&DAT_0054fe5e)[iVar2 * 0xe] & 0x1e0) >> 5) != (int)(short)uVar5) {
                uVar8 = 0x14;
                uVar3 = xcText_xGet(0x72,0);
                writeScreenMessage(uVar3,uVar8);
                return;
              }
            }
          }
        }
        sVar4 = sVar4 + 1;
      } while (sVar4 < DAT_0054fe50);
    }
    if (-1 < (short)uVar5) {
      sVar4 = buildingCosts(DAT_00501720,1);
      if ((int)(&DAT_00536c14)[(short)uVar5 * 0x7e] < (int)sVar4) {
        uVar8 = 0x14;
        uVar3 = xcText_xGet(0x73,0);
        writeScreenMessage(uVar3,uVar8);
        return;
      }
      uVar8 = CONCAT22(uVar7,DAT_00501720);
      uVar3 = buildingCosts(uVar8,1);
      ccBuild(uVar8,1,uVar3);
    }
  }
  return;
}

/* 00405a10 | openCombat | decompiled */
void openCombat(undefined2 param_1,char *param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  short sVar2;
  undefined2 extraout_var;
  int iVar3;
  undefined4 uVar4;
  
  DAT_00501758 = param_1;
  DAT_00501738 = param_2;
  DAT_00501744 = param_3;
  DAT_0050173c = param_4;
  DAT_00501740 = param_5;
  DAT_00501730 = 0;
  DAT_00501754 = param_6;
  DAT_0050174c = 0;
  DAT_00501764 = 0;
  DAT_00501750 = 0;
  DAT_0050175c = 0;
  DAT_00501760 = DAT_0050336c;
  start_of_combat();
  cVar1 = cCombatOptions_Display((short)*DAT_00501738,(short)DAT_00501738[1]);
  if (cVar1 == '\0') {
    end_of_combat();
    return;
  }
  sVar2 = *(short *)(DAT_00501738 + 4);
  iVar3 = *(short *)(DAT_00501738 + 6) * 10 << (DAT_00503e06 & 0x1f);
  if (((DAT_0053c38c._2_1_ & 0x10) != 0) &&
     (((int)(short)(ushort)(byte)(&DAT_00503e5c)[sVar2 * 10 + iVar3] &
      1 << ((byte)DAT_00560b20 & 0x1f)) == 0)) {
    end_of_combat();
    return;
  }
  if (((DAT_0053c38c._2_1_ & 0x20) != 0) &&
     ((*(ushort *)(&DAT_00503e5a + iVar3 + sVar2 * 10) & 0x2000) != 0)) {
    end_of_combat();
    return;
  }
  cMapDisplay_Centre(sVar2,CONCAT22(extraout_var,*(short *)(DAT_00501738 + 6)),0,0);
  iVar3 = xcDisplay_xGetCurrentView();
  if (iVar3 == 10) {
    cStratDisplay_Redraw(1,0xffffffff,0xffffffff);
  }
  playFX(0,0xffffffff);
  xcDisplay_xOpenDialog
            (0x19,combatEvent,combatLegal,combatCursor,combatPrePost,combatDraw,0xffffffff,
             0xffffffff,0xffffffff,0);
  draw_combat(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  switch(DAT_00503368) {
  case 0:
    break;
  case 1:
    sVar2 = xCommPlayerNumber();
    if ((sVar2 < 2) && ((&DAT_00536c12)[DAT_00537ce8 * 0xfc] == -1)) {
      uVar4 = 0x1e;
    }
    else {
      sVar2 = xCommPlayerNumber();
      if (sVar2 != 1) {
        DAT_00501734 = 1;
        return;
      }
      uVar4 = 10;
    }
    xcTimer_xWaitOrEvent(uVar4,0);
    DAT_00501734 = 1;
    return;
  case 2:
    sVar2 = xCommPlayerNumber();
    if ((sVar2 < 2) && ((&DAT_00536c12)[DAT_00537ce8 * 0xfc] == -1)) {
      uVar4 = 0xf;
    }
    else {
      sVar2 = xCommPlayerNumber();
      if (sVar2 != 1) {
        DAT_00501734 = 1;
        return;
      }
      uVar4 = 5;
    }
    xcTimer_xWaitOrEvent(uVar4,0);
    DAT_00501734 = 1;
    return;
  case 3:
    DAT_00501734 = 1;
  default:
    return;
  }
  sVar2 = xCommPlayerNumber();
  if ((sVar2 < 2) && ((&DAT_00536c12)[DAT_00537ce8 * 0xfc] == -1)) {
    DAT_00501734 = 0;
    return;
  }
  sVar2 = xCommPlayerNumber();
  if (sVar2 == 1) {
    xcTimer_xWaitOrEvent(10,0);
  }
  DAT_00501734 = 1;
  return;
}

/* 00405cd0 | combatEvent | decompiled */
uint combatEvent(short *param_1)

{
  char cVar1;
  char cVar2;
  bool bVar3;
  uint uVar4;
  short sVar5;
  undefined2 auStack_138 [8];
  char acStack_128 [40];
  undefined1 auStack_100 [256];
  short sVar6;
  
  sVar5 = DAT_0050175c;
  uVar4 = (int)*param_1 - 5;
  switch(*param_1) {
  case 5:
    uVar4 = *(uint *)(param_1 + 2);
    if (uVar4 == 0x13) {
      uVar4 = xScreenCapture();
    }
    else if (uVar4 == 0x1b) {
      xcDisplay_xCloseDialog();
      uVar4 = end_of_combat();
    }
    else if ((uVar4 == 0x20) && (DAT_00501760 = 0, DAT_00501764 != '\0')) {
      xcDisplay_xCloseDialog();
      uVar4 = end_of_combat();
    }
    break;
  case 10:
    if ((DAT_00501734 != '\0') && (DAT_00501764 == '\0')) {
      uVar4 = CONCAT22((short)(uVar4 >> 0x10),DAT_0050175c);
      DAT_0050175c = DAT_0050175c + 1;
      if (DAT_00501760 <= sVar5) {
        bVar3 = false;
        DAT_0050175c = 0;
        do {
          cVar1 = *(char *)(DAT_00501730 + 6 + DAT_00501744);
          sVar5 = DAT_00501730;
          if (cVar1 == '\0') {
            do {
              sVar6 = sVar5;
              sVar5 = sVar6 + 1;
            } while (*(char *)(sVar5 + 6 + DAT_00501744) == '\0');
            if ((*(char *)(sVar5 + 6 + DAT_00501744) == '\x0e') &&
               (sVar5 = sVar6 + 2, *(char *)(sVar5 + 6 + DAT_00501744) == '\x05')) {
              *(undefined1 *)(sVar5 + 6 + DAT_00501744) = 0xe;
              break;
            }
            cVar2 = *(char *)(sVar5 + 6 + DAT_00501744);
            if (((cVar2 == '\x16') || (cVar2 == '\x17')) || (cVar2 == '\x18')) break;
          }
          sVar5 = DAT_00501730;
          if (cVar1 == '\x01') {
            do {
              sVar6 = sVar5;
              sVar5 = sVar6 + 1;
            } while (*(char *)(sVar5 + 6 + DAT_00501744) == '\x01');
            if ((*(char *)(sVar5 + 6 + DAT_00501744) == '\x11') &&
               (sVar5 = sVar6 + 2, *(char *)(sVar5 + 6 + DAT_00501744) == '\x04')) {
              *(undefined1 *)(sVar5 + 6 + DAT_00501744) = 0x11;
              break;
            }
            cVar2 = *(char *)(sVar5 + 6 + DAT_00501744);
            if (((cVar2 == '\x19') || (cVar2 == '\x1a')) || (cVar2 == '\x1b')) break;
          }
          if (((cVar1 == '\x0e') || (cVar1 == '\x11')) ||
             (((cVar1 == '\0' && (DAT_00501748 < 2)) || ((cVar1 == '\x01' && (DAT_0050172c < 2))))))
          {
            DAT_00501730 = DAT_00501730 + 1;
          }
          else {
            if ((cVar1 == '\f') && (DAT_00501748 < 2)) {
              DAT_00501730 = DAT_00501730 + 1;
              *(undefined1 *)(DAT_00501730 + 6 + DAT_00501744) = 0xc;
            }
            else if ((cVar1 == '\x0f') && (DAT_0050172c < 2)) {
              DAT_00501730 = DAT_00501730 + 1;
              *(undefined1 *)(DAT_00501730 + 6 + DAT_00501744) = 0xf;
            }
            cVar1 = *(char *)(DAT_00501730 + 6 + DAT_00501744);
            if ((cVar1 == '\r') && (DAT_004f90fc < 2)) {
              DAT_00501730 = DAT_00501730 + 1;
              *(undefined1 *)(DAT_00501730 + 6 + DAT_00501744) = 0x1c;
              bVar3 = true;
            }
            else {
              if ((cVar1 == '\x10') && (DAT_004f90f8 < 2)) {
                DAT_00501730 = DAT_00501730 + 1;
                *(undefined1 *)(DAT_00501730 + 6 + DAT_00501744) = 0x1d;
              }
              bVar3 = true;
            }
          }
          sVar5 = DAT_00501730;
        } while (!bVar3);
        DAT_00501730 = sVar5;
        uVar4 = do_command(CONCAT22(DAT_00501730 >> 0xf,
                                    (short)*(char *)(DAT_00501730 + 6 + DAT_00501744)));
        DAT_00501730 = DAT_00501730 + 1;
      }
    }
    break;
  case 0xb:
    if ((*(int *)(param_1 + 2) != 5) ||
       ((((uVar4 = *(uint *)(param_1 + 6), (int)uVar4 < 0x14 || (0x77 < (int)uVar4)) &&
         (((int)uVar4 < 500 || (599 < (int)uVar4)))) ||
        ((uVar4 = *(uint *)(param_1 + 8), (int)uVar4 < 0xbe || (0x1ad < (int)uVar4)))))) break;
    sVar5 = (short)((int)(uVar4 - 0xbe) / 0x28);
    if (4 < sVar5) {
      sVar5 = 5;
    }
    if (sVar5 < 1) {
      sVar5 = 0;
    }
    switch(sVar5) {
    case 0:
      auStack_138[0] = 1;
      break;
    case 1:
      auStack_138[0] = 2;
      break;
    case 2:
      auStack_138[0] = 3;
      break;
    case 3:
      auStack_138[0] = 4;
      break;
    case 4:
      auStack_138[0] = 6;
      break;
    case 5:
      auStack_138[0] = 5;
      break;
    default:
      uVar4 = 0;
      auStack_100[0] = 0;
      acStack_128[0] = '\0';
      goto LAB_0040607b;
    }
    uVar4 = getPowerDescription(auStack_138,acStack_128,auStack_100);
LAB_0040607b:
    if (acStack_128[0] != '\0') {
      uVar4 = openTextinf(acStack_128,auStack_100,*(undefined4 *)(param_1 + 6),
                          *(undefined4 *)(param_1 + 8));
    }
    break;
  case 0xc:
    if (*(int *)(param_1 + 2) == 5) {
      if (*(int *)(param_1 + 4) == 0) {
        if (DAT_00501734 == '\0') {
          DAT_00501734 = '\x01';
        }
        else {
          xcDisplay_xCloseDialog();
          uVar4 = end_of_combat();
        }
      }
      else {
        uVar4 = openCombopt();
      }
    }
  }
  return uVar4 & 0xffff0000;
}

/* 00406130 | combatLegal | decompiled */
void combatLegal(void)

{
  xEnableButton(5);
  xSetButton(5,0);
  xcDisplay_xRefresh();
  return;
}

/* 00406150 | combatCursor | decompiled */
void combatCursor(undefined4 param_1,undefined4 param_2)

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

/* 00406260 | combatPrePost | decompiled */
void combatPrePost(undefined2 param_1)

{
  switch(param_1) {
  case 2:
    xcDisplay_xDropShadow();
    return;
  case 3:
    stopFX(0);
    return;
  default:
    return;
  case 6:
    DAT_00501760 = DAT_0050336c;
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
    return;
  }
}

/* 004062c0 | combatDraw | decompiled */
void combatDraw(int param_1,short param_2,short param_3)

{
  char *pcVar1;
  char cVar2;
  ushort uVar3;
  int iVar4;
  undefined2 uVar6;
  undefined3 uVar5;
  short sVar7;
  short sVar8;
  int iVar9;
  short sVar10;
  undefined4 uVar11;
  ushort uStack_4;
  short sStack_2;
  
  if (param_1 == 0x12) {
    uStack_4 = 0;
    sStack_2 = (short)((int)((int)DAT_00501750 + ((int)DAT_00501750 >> 0x1f & 3U)) >> 2) << 2;
    while (sStack_2 < DAT_00501738[0xc]) {
      uVar3 = (short)uStack_4 >> 0xf;
      sVar10 = (1 - (short)((int)((int)(short)uStack_4 + ((int)(short)uStack_4 >> 0x1f & 3U)) >> 2))
               * 0x31 + param_2;
      sVar8 = (((uStack_4 ^ uVar3) - uVar3 & 3 ^ uVar3) - uVar3) * 0x36 + param_3;
      if (DAT_00501750 <= sStack_2) {
        iVar4 = sStack_2 * 0x24;
        pcVar1 = DAT_00501738 + iVar4;
        sVar7 = (short)pcVar1[0x10];
        uVar6 = (undefined2)((uint)(sStack_2 * 4) >> 0x10);
        if (sVar7 == 0x10) {
          sVar7 = pcVar1[0x15] + 0x10;
        }
        else if (pcVar1[0x31] != '\0') {
          sVar7 = -1 - sVar7;
        }
        uVar5 = (undefined3)(CONCAT22(uVar6,sStack_2) >> 8);
        if (DAT_00501750 == sStack_2) {
          uVar11 = 0x59;
        }
        else {
          uVar11 = 0;
        }
        drawArmy(sVar10,sVar8,sVar7,CONCAT22(uVar6,(short)*DAT_00501738),uVar11,0,0xffffffff,
                 CONCAT31((int3)((uint)pcVar1 >> 8),pcVar1[0x23]),CONCAT31(uVar5,pcVar1[0x2e]),
                 CONCAT31(uVar5,pcVar1[0x2d]),CONCAT31(uVar5,pcVar1[0x2c]),0,
                 CONCAT31(uVar5,pcVar1[0x2f]));
        iVar9 = (int)(short)(sVar8 + 0x31);
        cVar2 = DAT_00501738[iVar4 + 0x16];
        xDrawImageData((short)((short)cVar2 / 10) + 0x7d,(int)(short)(sVar10 + 8),iVar9);
        xDrawImageData((short)((short)cVar2 % 10) + 0x7d,(short)(sVar10 + 8) + 6,iVar9);
        xDrawImageData(DAT_00501738[iVar4 + 0x17] % '\n' + 0x7d,(int)(short)(sVar10 + 0x22),iVar9);
      }
      uStack_4 = uStack_4 + 1;
      sStack_2 = sStack_2 + 1;
      if (7 < (short)uStack_4) {
        return;
      }
    }
  }
  else {
    if (param_1 != 0x13) {
      return;
    }
    uStack_4 = 0;
    sStack_2 = (short)((int)((int)DAT_0050174c + ((int)DAT_0050174c >> 0x1f & 3U)) >> 2) << 2;
    do {
      if (DAT_00501738[0xd] <= sStack_2) {
        return;
      }
      uVar3 = (short)uStack_4 >> 0xf;
      sVar10 = (short)((int)((int)(short)uStack_4 + ((int)(short)uStack_4 >> 0x1f & 3U)) >> 2) *
               0x31 + param_2;
      sVar8 = (((uStack_4 ^ uVar3) - uVar3 & 3 ^ uVar3) - uVar3) * 0x36 + param_3;
      if (DAT_0050174c <= sStack_2) {
        iVar4 = sStack_2 * 0x24;
        pcVar1 = DAT_00501738 + iVar4;
        sVar7 = (short)pcVar1[0x130];
        uVar6 = (undefined2)((uint)(sStack_2 * 4) >> 0x10);
        if (sVar7 == 0x10) {
          sVar7 = pcVar1[0x135] + 0x10;
        }
        else if (pcVar1[0x151] != '\0') {
          sVar7 = -1 - sVar7;
        }
        uVar5 = (undefined3)(CONCAT22(uVar6,sStack_2) >> 8);
        if (sStack_2 == DAT_0050174c) {
          uVar11 = 0x59;
        }
        else {
          uVar11 = 0;
        }
        drawArmy(sVar10,sVar8,sVar7,CONCAT22(uVar6,(short)DAT_00501738[1]),uVar11,0,0xffffffff,
                 CONCAT31((int3)((uint)pcVar1 >> 8),pcVar1[0x143]),CONCAT31(uVar5,pcVar1[0x14e]),
                 CONCAT31(uVar5,pcVar1[0x14d]),CONCAT31(uVar5,pcVar1[0x14c]),0,
                 CONCAT31(uVar5,pcVar1[0x14f]));
        iVar9 = (int)(short)(sVar8 + 0x31);
        cVar2 = DAT_00501738[iVar4 + 0x136];
        xDrawImageData((short)((short)cVar2 / 10) + 0x7d,(int)(short)(sVar10 + 8),iVar9);
        xDrawImageData((short)((short)cVar2 % 10) + 0x7d,(short)(sVar10 + 8) + 6,iVar9);
        xDrawImageData(DAT_00501738[iVar4 + 0x137] % '\n' + 0x7d,(int)(short)(sVar10 + 0x22),iVar9);
      }
      uStack_4 = uStack_4 + 1;
      sStack_2 = sStack_2 + 1;
    } while ((short)uStack_4 < 8);
  }
  return;
}

/* 00406650 | draw_combat | decompiled */
void draw_combat(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (param_1 != 0) {
    xSetStrv(1,&DAT_00536b34 + *DAT_00501738 * 0x7e);
    xSetStrv(2,&DAT_00536b34 + DAT_00501738[1] * 0x7e);
    xSetImageData(3,*DAT_00501738 + 0x11);
    xSetImageData(4,DAT_00501738[1] + 0x11);
    xSetStrv(0x24,&DAT_004f90bc);
    xSetStrv(0x25,&DAT_004f90bc);
    xSetStrv(0x26,&DAT_004f90bc);
    xSetStrv(0x28,&DAT_004f90bc);
    xSetStrv(0x27,&DAT_004f90bc);
    xSetStrv(0x29,&DAT_004f90bc);
    xSetStrv(0x2a,&DAT_004f90bc);
    xSetStrv(0x2b,&DAT_004f90bc);
    xSetStrv(0x2c,&DAT_004f90bc);
    xSetStrv(0x2e,&DAT_004f90bc);
    xSetStrv(0x2d,&DAT_004f90bc);
    xSetStrv(0x2f,&DAT_004f90bc);
    cVar1 = *DAT_00501754;
    if (cVar1 < '\x01') {
      if (cVar1 < '\0') {
        xSetStrvf(0x14,&DAT_004f9090,(int)cVar1);
      }
      else {
        xSetStrv(0x14,&DAT_004f90bc);
      }
    }
    else {
      xSetStrvf(0x14,&DAT_004f9128,(int)cVar1);
    }
    cVar1 = DAT_00501754[1];
    if (cVar1 < '\x01') {
      if (cVar1 < '\0') {
        xSetStrvf(0x15,&DAT_004f9090,(int)cVar1);
      }
      else {
        xSetStrv(0x15,&DAT_004f90bc);
      }
    }
    else {
      xSetStrvf(0x15,&DAT_004f9128,(int)cVar1);
    }
    if (*DAT_0050173c < '\x01') {
      xSetStrv(0x16,&DAT_004f9124);
    }
    else {
      xSetStrvf(0x16,&DAT_004f9128,(int)*DAT_0050173c);
    }
    if (DAT_0050173c[2] < '\x01') {
      xSetStrv(0x17,&DAT_004f9124);
    }
    else {
      xSetStrvf(0x17,&DAT_004f9128,(int)DAT_0050173c[2]);
    }
    if (DAT_0050173c[4] < '\x01') {
      xSetStrv(0x18,&DAT_004f9124);
    }
    else {
      xSetStrvf(0x18,&DAT_004f9128,(int)DAT_0050173c[4]);
    }
    iVar4 = (int)DAT_00569522;
    iVar3 = -iVar4;
    iVar2 = (int)DAT_00501740[1];
    if (iVar3 < iVar2) {
      if (iVar3 < iVar2 - *DAT_0050173c) {
        xSetStrvf(0x19,&DAT_004f9120,*DAT_0050173c - iVar4);
        xSetStrvf(0x27,s____d__004f9118,(int)DAT_00501740[1]);
      }
      else {
        xSetStrvf(0x19,&DAT_004f9120,iVar2);
      }
    }
    else if (iVar4 + iVar2 == 0) {
      xSetStrvf(0x19,&DAT_004f9120,iVar2);
    }
    else if ((iVar2 < iVar3) && ('\0' < DAT_00501740[1])) {
      xSetStrvf(0x19,&DAT_004f9120,iVar2);
    }
    else {
      xSetStrv(0x19,&DAT_004f9124);
    }
    iVar2 = (int)DAT_0056951e;
    iVar3 = (int)DAT_00501740[3];
    if (-iVar2 < iVar3) {
      if (-iVar2 < iVar3 - DAT_0050173c[2]) {
        xSetStrvf(0x1a,&DAT_004f9120,DAT_0050173c[2] - iVar2);
        xSetStrvf(0x28,s____d__004f9118,(int)DAT_00501740[3]);
      }
      else {
        xSetStrvf(0x1a,&DAT_004f9120,iVar3);
      }
    }
    else if (iVar2 + iVar3 == 0) {
      xSetStrvf(0x1a,&DAT_004f9120,iVar3);
    }
    else {
      xSetStrv(0x1a,&DAT_004f9124);
    }
    iVar2 = (int)DAT_00569526;
    iVar3 = (int)DAT_00501740[5];
    if (-iVar2 < iVar3) {
      if (-iVar2 < iVar3 - DAT_0050173c[4]) {
        xSetStrvf(0x1b,&DAT_004f9120,DAT_0050173c[4] - iVar2);
        xSetStrvf(0x29,s____d__004f9118,(int)DAT_00501740[5]);
      }
      else {
        xSetStrvf(0x1b,&DAT_004f9120,iVar3);
      }
    }
    else if (iVar2 + iVar3 == 0) {
      xSetStrvf(0x1b,&DAT_004f9120,iVar3);
    }
    else {
      xSetStrv(0x1b,&DAT_004f9124);
    }
    if (*DAT_00501740 < '\x01') {
      xSetStrv(0x1c,&DAT_004f9124);
    }
    else {
      xSetStrvf(0x1c,&DAT_004f9128,(int)*DAT_00501740);
    }
    if (DAT_00501740[2] < '\x01') {
      xSetStrv(0x1d,&DAT_004f9124);
    }
    else {
      xSetStrvf(0x1d,&DAT_004f9128,(int)DAT_00501740[2]);
    }
    if (DAT_00501740[4] < '\x01') {
      xSetStrv(0x1e,&DAT_004f9124);
    }
    else {
      xSetStrvf(0x1e,&DAT_004f9128,(int)DAT_00501740[4]);
    }
    iVar2 = (int)DAT_00569522;
    iVar3 = (int)DAT_0050173c[1];
    if (-iVar2 < iVar3) {
      if (-iVar2 < iVar3 - *DAT_00501740) {
        xSetStrvf(0x1f,&DAT_004f9120,*DAT_00501740 - iVar2);
        xSetStrvf(0x2d,s____d__004f9118,(int)DAT_0050173c[1]);
      }
      else {
        xSetStrvf(0x1f,&DAT_004f9120,iVar3);
      }
    }
    else if (iVar2 + iVar3 == 0) {
      xSetStrvf(0x1f,&DAT_004f9120,iVar3);
    }
    else {
      xSetStrv(0x1f,&DAT_004f9124);
    }
    iVar2 = (int)DAT_0056951e;
    iVar3 = (int)DAT_0050173c[3];
    if (-iVar2 < iVar3) {
      if (-iVar2 < iVar3 - DAT_00501740[2]) {
        xSetStrvf(0x20,&DAT_004f9120,DAT_00501740[2] - iVar2);
        xSetStrvf(0x2e,s____d__004f9118,(int)DAT_0050173c[3]);
      }
      else {
        xSetStrvf(0x20,&DAT_004f9120,iVar3);
      }
    }
    else if (iVar2 + iVar3 == 0) {
      xSetStrvf(0x20,&DAT_004f9120,iVar3);
    }
    else {
      xSetStrv(0x20,&DAT_004f9124);
    }
    iVar2 = (int)DAT_00569526;
    iVar3 = (int)DAT_0050173c[5];
    if (-iVar2 < iVar3) {
      if (-iVar2 < iVar3 - DAT_00501740[4]) {
        xSetStrvf(0x21,&DAT_004f9120,DAT_00501740[4] - iVar2);
        xSetStrvf(0x2f,s____d__004f9118,(int)DAT_0050173c[5]);
        return;
      }
      xSetStrvf(0x21,&DAT_004f9120,iVar3);
      return;
    }
    if (iVar2 + iVar3 == 0) {
      xSetStrvf(0x21,&DAT_004f9120,iVar3);
      return;
    }
    xSetStrv(0x21,&DAT_004f9124);
  }
  return;
}

/* 00406cb0 | start_of_combat | decompiled */
void start_of_combat(void)

{
  short sVar1;
  
  DAT_004ffcec = 0;
  sVar1 = xCommPlayerNumber();
  if ((1 < sVar1) && ((&DAT_00536c12)[DAT_00537ce8 * 0xfc] != -1)) {
    ccSyncStartCombat();
    while (DAT_004f9110 != '\0') {
      xcSage_xOneLoop(0);
    }
    DAT_004f9110 = '\x01';
  }
  DAT_004ffcec = 1;
  return;
}

/* 00406d10 | end_of_combat | decompiled */
void end_of_combat(void)

{
  bool bVar1;
  short sVar2;
  
  sVar2 = xCommPlayerNumber();
  if ((1 < sVar2) && ((&DAT_00536c12)[DAT_00537ce8 * 0xfc] != -1)) {
    ccSyncEndCombat();
    while (DAT_004f9114 != '\0') {
      xcSage_xOneLoop(0);
    }
    DAT_004f9114 = '\x01';
  }
  bVar1 = false;
  if (((&DAT_00536c12)[DAT_00537ce8 * 0xfc] != -1) && (sVar2 = xCommMyNumber(), sVar2 != 0)) {
    bVar1 = true;
  }
  DAT_004fdf8c = 0;
  cMessageArea_Refresh();
  if (((*DAT_00501744 == 1) && (-1 < DAT_00501744[1])) &&
     ((&DAT_00536c12)[DAT_00537ce8 * 0xfc] == -1)) {
    openVictory(DAT_00501738,DAT_00501744);
    return;
  }
  if (!bVar1) {
    ccFightDone(DAT_00501758);
  }
  return;
}

/* 00406df0 | msgSyncStartCombat | decompiled */
void msgSyncStartCombat(short param_1)

{
  short sVar1;
  int iVar2;
  short sVar3;
  
  if (-1 < param_1) {
    (&DAT_004f9100)[param_1] = 1;
  }
  sVar3 = 0;
  sVar1 = xCommPlayerNumber();
  if (0 < sVar1) {
    do {
      if ((&DAT_004f9100)[sVar3] == '\0') {
        return;
      }
      sVar3 = sVar3 + 1;
      sVar1 = xCommPlayerNumber();
    } while (sVar3 < sVar1);
  }
  sVar3 = 0;
  DAT_004f9110 = 0;
  sVar1 = xCommPlayerNumber();
  if (0 < sVar1) {
    do {
      iVar2 = (int)sVar3;
      sVar3 = sVar3 + 1;
      (&DAT_004f9100)[iVar2] = 0;
      sVar1 = xCommPlayerNumber();
    } while (sVar3 < sVar1);
  }
  return;
}

/* 00406e60 | msgSyncEndCombat | decompiled */
void msgSyncEndCombat(short param_1)

{
  short sVar1;
  int iVar2;
  short sVar3;
  
  if (-1 < param_1) {
    (&DAT_004f9108)[param_1] = 1;
  }
  sVar3 = 0;
  sVar1 = xCommPlayerNumber();
  if (0 < sVar1) {
    do {
      if ((&DAT_004f9108)[sVar3] == '\0') {
        return;
      }
      sVar3 = sVar3 + 1;
      sVar1 = xCommPlayerNumber();
    } while (sVar3 < sVar1);
  }
  sVar3 = 0;
  DAT_004f9114 = 0;
  sVar1 = xCommPlayerNumber();
  if (0 < sVar1) {
    do {
      iVar2 = (int)sVar3;
      sVar3 = sVar3 + 1;
      (&DAT_004f9108)[iVar2] = 0;
      sVar1 = xCommPlayerNumber();
    } while (sVar3 < sVar1);
  }
  return;
}

/* 00406ed0 | do_command | decompiled */
void do_command(ushort param_1)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar7;
  undefined3 uVar6;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined4 uVar5;
  short sVar8;
  char *pcVar9;
  int iVar10;
  undefined2 extraout_var_01;
  undefined2 extraout_var_02;
  uint uVar11;
  short sVar12;
  short sVar13;
  short sVar14;
  undefined2 unaff_retaddr;
  undefined4 uVar15;
  undefined2 uStack_4;
  
  iVar3 = xcDisplay_xGetViewObj(0x12);
  iVar4 = xcDisplay_xGetViewObj(0x13);
  if (iVar3 == 0) {
    return;
  }
  if (iVar4 == 0) {
    return;
  }
  if ((param_1 == 0xc) && (1 < DAT_00501748)) {
    param_1 = 0x13;
  }
  if ((param_1 == 0xf) && (1 < DAT_0050172c)) {
    param_1 = 0x12;
  }
  if ((param_1 == 0xd) && (DAT_004f90fc < 2)) {
    param_1 = 0x1c;
  }
  if ((param_1 == 0x10) && (DAT_004f90f8 < 2)) {
    param_1 = 0x1d;
  }
  if (0x1d < param_1) {
    return;
  }
  uVar1 = (short)DAT_0050174c >> 0xf;
  uVar2 = (short)DAT_00501750 >> 0xf;
  switch(param_1) {
  case 0:
  case 0x13:
  case 0x16:
  case 0x17:
  case 0x18:
    uVar11 = *(uint *)(iVar4 + 8);
    if ((int)*(uint *)(iVar4 + 0x10) <= (int)*(uint *)(iVar4 + 8)) {
      uVar11 = *(uint *)(iVar4 + 0x10);
    }
    iVar3 = *(int *)(iVar4 + 0xc);
    if (*(int *)(iVar4 + 0x14) <= *(int *)(iVar4 + 0xc)) {
      iVar3 = *(int *)(iVar4 + 0x14);
    }
    iVar4 = (int)(short)((short)uVar11 + 0x22);
    sVar8 = (short)iVar3 + (((DAT_0050174c ^ uVar1) - uVar1 & 3 ^ uVar1) - uVar1) * 0x36;
    xcDisplay_xRedrawBackdrop_int_int_int_int(iVar4,(int)(short)(sVar8 + 0x31),6,6);
    if (param_1 == 0x13) {
      DAT_00501748 = DAT_00501748 / 2;
    }
    else if (param_1 == 0x16) {
      DAT_00501748 = DAT_00501748 + -2;
    }
    else if (param_1 == 0x17) {
      DAT_00501748 = DAT_00501748 + -3;
    }
    else if (param_1 == 0x18) {
      DAT_00501748 = DAT_00501748 + -4;
    }
    else {
      DAT_00501748 = DAT_00501748 + -1;
    }
    xDrawImageData(DAT_00501748 + 0x7d,iVar4,(int)(short)(sVar8 + 0x31));
    if (0 < DAT_00501760) {
      playFX(1,0xffffffff);
    }
    if (param_1 != 0x13) {
      if (0 < DAT_00501760) {
        playFX(1,0xffffffff);
      }
      Combat_drawAnimation(0,uVar11 & 0xffff,CONCAT22(uStack_4,sVar8));
      return;
    }
    if (0 < DAT_00501760) {
      playFX(0x17,0xffffffff);
    }
    Combat_drawAnimation(10,uVar11 & 0xffff,CONCAT22(uStack_4,sVar8));
    return;
  case 1:
  case 0x12:
  case 0x19:
  case 0x1a:
  case 0x1b:
    iVar4 = *(int *)(iVar3 + 8);
    if (*(int *)(iVar3 + 0x10) <= *(int *)(iVar3 + 8)) {
      iVar4 = *(int *)(iVar3 + 0x10);
    }
    sVar8 = (short)iVar4 + 0x31;
    iVar10 = *(int *)(iVar3 + 0x14);
    if (*(int *)(iVar3 + 0xc) <= *(int *)(iVar3 + 0x14)) {
      iVar10 = *(int *)(iVar3 + 0xc);
    }
    sVar13 = (short)iVar10 + (((DAT_00501750 ^ uVar2) - uVar2 & 3 ^ uVar2) - uVar2) * 0x36;
    iVar3 = (int)(short)((short)iVar4 + 0x53);
    xcDisplay_xRedrawBackdrop_int_int_int_int(iVar3,(int)(short)(sVar13 + 0x31),6,6);
    if (param_1 == 0x12) {
      DAT_0050172c = DAT_0050172c / 2;
    }
    else if (param_1 == 0x19) {
      DAT_0050172c = DAT_0050172c + -2;
    }
    else if (param_1 == 0x1a) {
      DAT_0050172c = DAT_0050172c + -3;
    }
    else if (param_1 == 0x1b) {
      DAT_0050172c = DAT_0050172c + -4;
    }
    else {
      DAT_0050172c = DAT_0050172c + -1;
    }
    xDrawImageData(DAT_0050172c + 0x7d,iVar3,(int)(short)(sVar13 + 0x31));
    if (param_1 != 0x12) {
      if (0 < DAT_00501760) {
        playFX(2,0xffffffff);
      }
      Combat_drawAnimation(0,sVar8,CONCAT22(uStack_4,sVar13));
      return;
    }
    if (0 < DAT_00501760) {
      playFX(0x1c,0xffffffff);
    }
    Combat_drawAnimation(10,sVar8,CONCAT22(uStack_4,sVar13));
    return;
  case 2:
    pcVar9 = DAT_00501738 + (short)DAT_00501750 * 0x24;
    DAT_0050172c = (short)pcVar9[0x17];
    DAT_004f90f8 = (short)pcVar9[0x16];
    iVar4 = *(int *)(iVar3 + 8);
    if (*(int *)(iVar3 + 0x10) <= *(int *)(iVar3 + 8)) {
      iVar4 = *(int *)(iVar3 + 0x10);
    }
    iVar10 = *(int *)(iVar3 + 0x14);
    if (*(int *)(iVar3 + 0xc) <= *(int *)(iVar3 + 0x14)) {
      iVar10 = *(int *)(iVar3 + 0xc);
    }
    uVar11 = (int)(short)DAT_00501750 >> 0x1f;
    iVar3 = (((int)(short)DAT_00501750 ^ uVar11) - uVar11 & 3 ^ uVar11) - uVar11;
    sVar8 = (short)iVar3 * 0x36;
    uVar7 = (undefined2)((uint)iVar3 >> 0x10);
    uVar15 = CONCAT22(uVar7,sVar8);
    sVar13 = (short)pcVar9[0x10];
    uVar5 = CONCAT22(uVar2,sVar13);
    if (sVar13 == 0x10) {
      uVar15 = CONCAT22(uVar7,(short)pcVar9[0x15]);
      uVar5 = CONCAT22(uVar2,pcVar9[0x15] + 0x10);
    }
    else if (pcVar9[0x31] != '\0') {
      uVar15 = CONCAT22(uVar7,-1 - sVar13);
      uVar5 = CONCAT22(uVar2,-1 - sVar13);
    }
    uVar6 = (undefined3)((uint)uVar15 >> 8);
    drawArmy(CONCAT22((short)((uint)iVar4 >> 0x10),(short)iVar4 + 0x31),
             CONCAT22((short)((uint)iVar10 >> 0x10),(short)iVar10 + sVar8),uVar5,
             (short)*DAT_00501738,0x59,0,0xffffffff,CONCAT31((int3)((uint)pcVar9 >> 8),pcVar9[0x23])
             ,pcVar9[0x2e],CONCAT31(uVar6,pcVar9[0x2d]),pcVar9[0x2c],0,CONCAT31(uVar6,pcVar9[0x2f]))
    ;
    return;
  case 3:
    pcVar9 = DAT_00501738 + (short)DAT_0050174c * 0x24;
    DAT_00501748 = (short)pcVar9[0x137];
    DAT_004f90fc = (short)pcVar9[0x136];
    iVar3 = *(int *)(iVar4 + 8);
    if (*(int *)(iVar4 + 0x10) <= *(int *)(iVar4 + 8)) {
      iVar3 = *(int *)(iVar4 + 0x10);
    }
    iVar10 = *(int *)(iVar4 + 0xc);
    if (*(int *)(iVar4 + 0x14) <= *(int *)(iVar4 + 0xc)) {
      iVar10 = *(int *)(iVar4 + 0x14);
    }
    uVar11 = (int)(short)DAT_0050174c >> 0x1f;
    iVar4 = (((int)(short)DAT_0050174c ^ uVar11) - uVar11 & 3 ^ uVar11) - uVar11;
    sVar8 = (short)iVar4 * 0x36;
    uVar7 = (undefined2)((uint)iVar4 >> 0x10);
    uVar15 = CONCAT22(uVar7,sVar8);
    sVar13 = (short)pcVar9[0x130];
    uVar5 = CONCAT22(uVar1,sVar13);
    if (sVar13 == 0x10) {
      uVar15 = CONCAT22(uVar7,(short)pcVar9[0x135]);
      uVar5 = CONCAT22(uVar1,pcVar9[0x135] + 0x10);
    }
    else if (pcVar9[0x151] != '\0') {
      uVar15 = CONCAT22(uVar7,-1 - sVar13);
      uVar5 = CONCAT22(uVar1,-1 - sVar13);
    }
    uVar6 = (undefined3)((uint)uVar15 >> 8);
    drawArmy(iVar3,CONCAT22((short)((uint)iVar10 >> 0x10),(short)iVar10 + sVar8),uVar5,
             (short)DAT_00501738[1],0x59,0,0xffffffff,
             CONCAT31((int3)((uint)pcVar9 >> 8),pcVar9[0x143]),pcVar9[0x14e],
             CONCAT31(uVar6,pcVar9[0x14d]),pcVar9[0x14c],0,CONCAT31(uVar6,pcVar9[0x14f]));
    return;
  default:
    iVar4 = *(int *)(iVar3 + 8);
    if (*(int *)(iVar3 + 0x10) <= *(int *)(iVar3 + 8)) {
      iVar4 = *(int *)(iVar3 + 0x10);
    }
    uVar7 = (undefined2)iVar4;
    iVar10 = *(int *)(iVar3 + 0x14);
    if (*(int *)(iVar3 + 0xc) <= *(int *)(iVar3 + 0x14)) {
      iVar10 = *(int *)(iVar3 + 0xc);
    }
    sVar8 = (short)iVar10;
    iVar3 = iVar4 + 0x31;
    uVar1 = DAT_00501750 ^ uVar2;
    if (param_1 == 4) {
      if (0 < DAT_00501760) {
        playFX(3,0xffffffff);
      }
      uVar15 = 1;
    }
    else if (param_1 == 0xb) {
      if (0 < DAT_00501760) {
        playFX(0x10,0xffffffff);
      }
      uVar15 = 3;
    }
    else if (param_1 == 0x11) {
      if (0 < DAT_00501760) {
        playFX(0x1f,0xffffffff);
      }
      uVar15 = 6;
    }
    else if (param_1 == 9) {
      if (0 < DAT_00501760) {
        playFX(0xf,0xffffffff);
      }
      uVar15 = 2;
    }
    else if (param_1 == 0xf) {
      if (0 < DAT_00501760) {
        playFX(0x1b,0xffffffff);
      }
      uVar15 = 5;
    }
    else if (param_1 == 0x1d) {
      if (0 < DAT_00501760) {
        playFX(0x1a,0xffffffff);
      }
      uVar15 = 8;
    }
    else {
      if (param_1 != 0x15) goto LAB_0040749e;
      if (0 < DAT_00501760) {
        playFX(0x1d,0xffffffff);
      }
      uVar15 = 4;
    }
    Combat_drawAnimation
              (uVar15,iVar3,
               CONCAT22((short)((uint)iVar10 >> 0x10),
                        sVar8 + ((uVar1 - uVar2 & 3 ^ uVar2) - uVar2) * 0x36));
LAB_0040749e:
    DAT_00501750 = DAT_00501750 + 1;
    DAT_0050172c = (short)DAT_00501738[(short)DAT_00501750 * 0x24 + 0x17];
    uVar1 = (short)DAT_00501750 >> 0xf;
    if ((((DAT_00501750 ^ uVar1) - uVar1 & 3 ^ uVar1) == uVar1) &&
       ((short)DAT_00501750 < (short)DAT_00501738[0xc])) {
      sVar13 = DAT_00501760 << 2;
      iVar10 = (int)sVar13;
      if (0 < (short)(DAT_00501760 << 2)) {
        do {
          xcDisplay_xRedrawBackdrop_int_int_int_int((int)(short)iVar4,(int)sVar8,0x30,0xd9);
          iVar4 = CONCAT22((short)((uint)iVar4 >> 0x10),
                           (short)iVar4 + (short)(0x31 / (longlong)(iVar10 + 1)));
          draw_from(1,iVar4,CONCAT22(unaff_retaddr,sVar8),CONCAT22(extraout_var,DAT_00501750));
          sVar13 = sVar13 + -1;
        } while (sVar13 != 0);
      }
      xcDisplay_xRedrawBackdrop_int_int_int_int((int)(short)iVar4,(int)sVar8,0x30,0xd9);
      draw_from(1,iVar3,CONCAT22(unaff_retaddr,sVar8),CONCAT22(extraout_var_01,DAT_00501750));
      draw_from(1,CONCAT22(sVar8,uVar7),CONCAT22(unaff_retaddr,sVar8),DAT_00501750 + 4);
      return;
    }
    return;
  case 5:
  case 8:
  case 10:
  case 0xc:
  case 0xe:
  case 0x14:
  case 0x1c:
    iVar3 = *(int *)(iVar4 + 8);
    if (*(int *)(iVar4 + 0x10) <= *(int *)(iVar4 + 8)) {
      iVar3 = *(int *)(iVar4 + 0x10);
    }
    iVar10 = *(int *)(iVar4 + 0xc);
    if (*(int *)(iVar4 + 0x14) <= *(int *)(iVar4 + 0xc)) {
      iVar10 = *(int *)(iVar4 + 0x14);
    }
    sVar8 = (short)iVar10;
    uVar2 = DAT_0050174c ^ uVar1;
    iVar4 = iVar3 + 0x31;
    sVar13 = (short)iVar4;
    if (param_1 == 5) {
      if (0 < DAT_00501760) {
        playFX(4,0xffffffff);
      }
      uVar15 = 1;
    }
    else if (param_1 == 10) {
      if (0 < DAT_00501760) {
        playFX(0x12,0xffffffff);
      }
      uVar15 = 3;
    }
    else if (param_1 == 0xe) {
      if (0 < DAT_00501760) {
        playFX(0x20,0xffffffff);
      }
      uVar15 = 6;
    }
    else if (param_1 == 8) {
      if (0 < DAT_00501760) {
        playFX(0x11,0xffffffff);
      }
      uVar15 = 2;
    }
    else if (param_1 == 0xc) {
      if (0 < DAT_00501760) {
        playFX(0x16,0xffffffff);
      }
      uVar15 = 5;
    }
    else if (param_1 == 0x1c) {
      if (0 < DAT_00501760) {
        playFX(0x15,0xffffffff);
      }
      uVar15 = 8;
    }
    else {
      if (param_1 != 0x14) goto LAB_004076e6;
      if (0 < DAT_00501760) {
        playFX(0x18,0xffffffff);
      }
      uVar15 = 4;
    }
    Combat_drawAnimation
              (uVar15,iVar3,
               CONCAT22((short)((uint)iVar10 >> 0x10),
                        sVar8 + ((uVar2 - uVar1 & 3 ^ uVar1) - uVar1) * 0x36));
LAB_004076e6:
    DAT_0050174c = DAT_0050174c + 1;
    DAT_00501748 = (short)DAT_00501738[(short)DAT_0050174c * 0x24 + 0x137];
    uVar1 = (short)DAT_0050174c >> 0xf;
    if (((DAT_0050174c ^ uVar1) - uVar1 & 3 ^ uVar1) != uVar1) {
      return;
    }
    if ((short)DAT_0050174c < (short)DAT_00501738[0xd]) {
      sVar14 = DAT_00501760 << 2;
      iVar3 = (int)sVar14;
      if (0 < (short)(DAT_00501760 << 2)) {
        do {
          sVar12 = (short)iVar4;
          iVar4 = CONCAT22((short)((uint)iVar4 >> 0x10),
                           sVar12 - (short)(0x31 / (longlong)(iVar3 + 1)));
          xcDisplay_xRedrawBackdrop_int_int_int_int((int)sVar12,(int)sVar8,0x30,0xd9);
          draw_from(0,iVar4,CONCAT22(unaff_retaddr,sVar8),CONCAT22(extraout_var_00,DAT_0050174c));
          sVar14 = sVar14 + -1;
        } while (sVar14 != 0);
      }
      xcDisplay_xRedrawBackdrop_int_int_int_int((int)(short)iVar4,(int)sVar8,0x30,0xd9);
      draw_from(0,sVar13 + -0x31,CONCAT22(unaff_retaddr,sVar8),
                CONCAT22(extraout_var_02,DAT_0050174c));
      draw_from(0,CONCAT22(sVar8,sVar13),CONCAT22(unaff_retaddr,sVar8),DAT_0050174c + 4);
      return;
    }
    return;
  case 6:
  case 7:
    if (param_1 == 6) {
      if (DAT_00501738[0xd] == '\0') {
        uVar15 = 0x86;
      }
      else {
        uVar15 = 0x87;
      }
      uVar15 = xcText_xGet(uVar15,0);
      xSetStrv(0x22,uVar15);
      if (*(short *)(DAT_00501744 + 4) != 0) {
        uVar15 = goldString((int)*(short *)(DAT_00501744 + 4));
        uVar5 = xcText_xGet(0x89,0);
        xSetStrvf(0x23,uVar5,uVar15);
      }
    }
    else {
      uVar15 = xcText_xGet(0x88,0);
      xSetStrv(0x22,uVar15);
    }
    break;
  case 0xd:
    DAT_004f90fc = DAT_004f90fc / 2;
    iVar3 = *(int *)(iVar4 + 8);
    if (*(int *)(iVar4 + 0x10) <= *(int *)(iVar4 + 8)) {
      iVar3 = *(int *)(iVar4 + 0x10);
    }
    iVar10 = *(int *)(iVar4 + 0xc);
    if (*(int *)(iVar4 + 0x14) <= *(int *)(iVar4 + 0xc)) {
      iVar10 = *(int *)(iVar4 + 0x14);
    }
    sVar8 = (short)iVar10 + (((DAT_0050174c ^ uVar1) - uVar1 & 3 ^ uVar1) - uVar1) * 0x36;
    if (0 < DAT_00501760) {
      playFX(0x15,0xffffffff);
    }
    Combat_drawAnimation(0xc,iVar3,CONCAT22((short)((uint)iVar10 >> 0x10),sVar8));
    sVar13 = DAT_004f90fc / 10;
    iVar10 = (int)(short)(sVar8 + 0x31);
    iVar4 = (int)(short)((short)iVar3 + 8);
    sVar8 = DAT_004f90fc % 10;
    xcDisplay_xRedrawBackdrop_int_int_int_int(iVar4,iVar10,0xc,6);
    xDrawImageData(sVar13 + 0x7d,iVar4,iVar10);
    xDrawImageData(sVar8 + 0x7d,iVar4 + 6,iVar10);
    sVar8 = DAT_00501748 % 10;
    iVar3 = (int)(short)((short)iVar3 + 0x22);
    xcDisplay_xRedrawBackdrop_int_int_int_int(iVar3,iVar10,6,6);
    xDrawImageData(sVar8 + 0x7d,iVar3,iVar10);
    return;
  case 0x10:
    DAT_004f90f8 = DAT_004f90f8 / 2;
    iVar4 = *(int *)(iVar3 + 8);
    if (*(int *)(iVar3 + 0x10) <= *(int *)(iVar3 + 8)) {
      iVar4 = *(int *)(iVar3 + 0x10);
    }
    sVar8 = (short)iVar4;
    iVar10 = *(int *)(iVar3 + 0x14);
    if (*(int *)(iVar3 + 0xc) <= *(int *)(iVar3 + 0x14)) {
      iVar10 = *(int *)(iVar3 + 0xc);
    }
    sVar13 = (short)iVar10 + (((DAT_00501750 ^ uVar2) - uVar2 & 3 ^ uVar2) - uVar2) * 0x36;
    if (0 < DAT_00501760) {
      playFX(0x1a,0xffffffff);
    }
    Combat_drawAnimation
              (0xc,CONCAT22((short)((uint)iVar4 >> 0x10),sVar8 + 0x31),
               CONCAT22((short)((uint)iVar10 >> 0x10),sVar13));
    sVar14 = DAT_004f90f8 / 10;
    iVar4 = (int)(short)(sVar13 + 0x31);
    sVar13 = DAT_004f90f8 % 10;
    iVar3 = (int)(short)(sVar8 + 0x39);
    xcDisplay_xRedrawBackdrop_int_int_int_int(iVar3,iVar4,0xc,6);
    xDrawImageData(sVar14 + 0x7d,iVar3,iVar4);
    xDrawImageData(sVar13 + 0x7d,iVar3 + 6,iVar4);
    sVar13 = DAT_0050172c % 10;
    xcDisplay_xRedrawBackdrop_int_int_int_int((int)(short)(sVar8 + 0x53),iVar4,6,6);
    xDrawImageData(sVar13 + 0x7d,(int)(short)(sVar8 + 0x53),iVar4);
    return;
  }
  xcDisplay_xRefresh();
  switch(DAT_0050336a) {
  case 0:
    sVar8 = xCommPlayerNumber();
    if ((sVar8 < 2) && ((&DAT_00536c12)[DAT_00537ce8 * 0xfc] == -1)) {
      DAT_00501764 = 1;
      return;
    }
    sVar8 = xCommPlayerNumber();
    if (sVar8 == 1) {
      xcTimer_xWaitOrEvent(10,0);
    }
    xcDisplay_xCloseDialog();
    end_of_combat();
    return;
  case 1:
    break;
  case 2:
    sVar8 = xCommPlayerNumber();
    if ((sVar8 < 2) && ((&DAT_00536c12)[DAT_00537ce8 * 0xfc] == -1)) {
      uVar15 = 0xf;
    }
    else {
      sVar8 = xCommPlayerNumber();
      if (sVar8 != 1) goto LAB_004079a4;
      uVar15 = 5;
    }
    xcTimer_xWaitOrEvent(uVar15,0);
LAB_004079a4:
    xcDisplay_xCloseDialog();
    end_of_combat();
    return;
  case 3:
    xcDisplay_xCloseDialog();
    end_of_combat();
    return;
  default:
    return;
  }
  sVar8 = xCommPlayerNumber();
  if ((sVar8 < 2) && ((&DAT_00536c12)[DAT_00537ce8 * 0xfc] == -1)) {
    uVar15 = 0x1e;
  }
  else {
    sVar8 = xCommPlayerNumber();
    if (sVar8 != 1) goto LAB_0040794a;
    uVar15 = 10;
  }
  xcTimer_xWaitOrEvent(uVar15,0);
LAB_0040794a:
  xcDisplay_xCloseDialog();
  end_of_combat();
  return;
}

/* 00407c90 | draw_from | decompiled */
void draw_from(char param_1,uint param_2,short param_3,short param_4)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar8;
  undefined3 uVar7;
  short sVar9;
  undefined2 uVar11;
  short local_e;
  undefined4 uVar10;
  
  if (param_1 == '\0') {
    cVar2 = DAT_00501738[0xd];
  }
  else {
    cVar2 = DAT_00501738[0xc];
  }
  if (param_1 == '\0') {
    pcVar4 = DAT_00501738 + 0x12e;
    cVar3 = DAT_00501738[1];
  }
  else {
    pcVar4 = DAT_00501738 + 0xe;
    cVar3 = *DAT_00501738;
  }
  if (param_4 < cVar2) {
    local_e = 0;
    do {
      iVar5 = (int)param_4 + (int)local_e;
      if ((short)cVar2 <= iVar5) {
        return;
      }
      iVar6 = iVar5 * 4;
      iVar5 = iVar5 * 0x24;
      uVar11 = (undefined2)((uint)iVar5 >> 0x10);
      sVar9 = (short)pcVar4[iVar5 + 2];
      uVar10 = CONCAT22(uVar11,sVar9);
      uVar8 = (undefined2)((uint)iVar6 >> 0x10);
      if (sVar9 == 0x10) {
        iVar6 = CONCAT22(uVar8,(short)pcVar4[iVar5 + 7]);
        uVar10 = CONCAT22(uVar11,pcVar4[iVar5 + 7] + 0x10);
      }
      else if (pcVar4[iVar5 + 0x23] != '\0') {
        iVar6 = CONCAT22(uVar8,-1 - sVar9);
        uVar10 = CONCAT22(uVar11,-1 - sVar9);
      }
      uVar7 = (undefined3)((uint)iVar6 >> 8);
      drawArmy(param_2,param_3,uVar10,(short)cVar3,0,0,0xffffffff,pcVar4[iVar5 + 0x15],
               CONCAT31(uVar7,pcVar4[iVar5 + 0x20]),pcVar4[iVar5 + 0x1f],pcVar4[iVar5 + 0x1e],0,
               CONCAT31(uVar7,pcVar4[iVar5 + 0x21]));
      iVar6 = param_3 + 0x31;
      sVar9 = (short)((param_2 & 0xffff) + 8);
      cVar1 = pcVar4[iVar5 + 8];
      xDrawImageData((short)(pcVar4[iVar5 + 8] / '\n') + 0x7d,(int)sVar9,iVar6);
      xDrawImageData((short)(cVar1 % '\n') + 0x7d,sVar9 + 6,iVar6);
      xDrawImageData(pcVar4[iVar5 + 9] % '\n' + 0x7d,(int)(short)(sVar9 + 0x1a),iVar6);
      param_3 = param_3 + 0x36;
      local_e = local_e + 1;
    } while (local_e < 4);
  }
  return;
}

/* 00407e20 | Combat_drawAnimation | decompiled */
void Combat_drawAnimation(short param_1,short param_2,short param_3)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  ushort uVar4;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_bc [144];
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  short local_14;
  ushort local_12;
  undefined4 local_10;
  undefined1 *puStack_c;
  uint local_8;
  int iVar5;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00408254;
  local_2c = (int)param_1;
  *unaff_FS_OFFSET = &local_10;
  switch(local_2c) {
  case 0:
    uVar4 = 0x30;
    local_1c = local_1c & 0xffff;
    local_12 = (DAT_00501760 == 0) - 1 & 5;
    uVar2 = 0x30;
    uVar1 = 3;
    local_18 = CONCAT22(0x30,(undefined2)local_18);
    break;
  case 1:
    if (DAT_00501760 == 0) {
      local_12 = 1;
      local_18 = CONCAT22(0x188,(undefined2)local_18);
    }
    else {
      local_12 = 0xc;
      local_18 = local_18 & 0xffff;
    }
    local_1c = CONCAT22(0x30,(undefined2)local_1c);
    uVar2 = 0x31;
    uVar4 = 0x36;
    uVar1 = DAT_00501760 + 4;
    break;
  case 2:
    if (DAT_00501760 == 0) {
      local_12 = 1;
      local_18 = CONCAT22(0x21b,(undefined2)local_18);
    }
    else {
      local_12 = 0xc;
      local_18 = local_18 & 0xffff;
    }
    local_1c = CONCAT22(0x66,(undefined2)local_1c);
    uVar2 = 0x31;
    uVar4 = 0x36;
    uVar1 = DAT_00501760 + 4;
    break;
  case 3:
    if (DAT_00501760 == 0) {
      local_12 = 1;
      local_18 = CONCAT22(0x21b,(undefined2)local_18);
    }
    else {
      local_12 = 0xc;
      local_18 = local_18 & 0xffff;
    }
    local_1c = CONCAT22(0x9c,(undefined2)local_1c);
    uVar2 = 0x31;
    uVar4 = 0x36;
    uVar1 = DAT_00501760 + 4;
    break;
  case 4:
    if (DAT_00501760 == 0) {
      local_12 = 1;
      local_18 = CONCAT22(0x1b9,(undefined2)local_18);
    }
    else {
      local_12 = 0xc;
      local_18 = local_18 & 0xffff;
    }
    local_1c = CONCAT22(0x108,(undefined2)local_1c);
    uVar2 = 0x31;
    uVar4 = 0x36;
    uVar1 = DAT_00501760 + 4;
    break;
  case 5:
    if (DAT_00501760 == 0) {
      local_12 = 1;
      local_18 = CONCAT22(0x1b9,(undefined2)local_18);
    }
    else {
      local_12 = 0xc;
      local_18 = local_18 & 0xffff;
    }
    local_1c = CONCAT22(0xd2,(undefined2)local_1c);
    uVar2 = 0x31;
    uVar4 = 0x36;
    uVar1 = DAT_00501760 + 4;
    break;
  case 6:
    if (DAT_00501760 == 0) {
      local_12 = 1;
      local_18 = CONCAT22(0xc4,(undefined2)local_18);
    }
    else {
      local_12 = 0xc;
      local_18 = local_18 & 0xffff;
    }
    local_1c = CONCAT22(0x13e,(undefined2)local_1c);
    uVar2 = 0x31;
    uVar4 = 0x36;
    uVar1 = DAT_00501760 + 5;
    break;
  default:
    uVar2 = local_12;
    uVar4 = local_12;
    uVar1 = local_12;
    break;
  case 8:
  case 0xc:
    if (DAT_00501760 == 0) {
      local_12 = 1;
      local_18 = CONCAT22(0x1b9,(undefined2)local_18);
    }
    else {
      local_12 = 0xc;
      local_18 = local_18 & 0xffff;
    }
    local_1c = CONCAT22(0x1aa,(undefined2)local_1c);
    uVar2 = 0x31;
    uVar4 = 0x36;
    uVar1 = DAT_00501760 + 4;
    break;
  case 9:
    if (DAT_00501760 == 0) {
      local_12 = 1;
      local_18 = CONCAT22(0x62,(undefined2)local_18);
    }
    else {
      local_12 = 3;
      local_18 = local_18 & 0xffff;
    }
    local_1c = CONCAT22(0x108,(undefined2)local_1c);
    uVar2 = 0x31;
    uVar4 = 0x30;
    uVar1 = 3;
    break;
  case 10:
    if (DAT_00501760 == 0) {
      local_12 = 1;
      local_18 = CONCAT22(0x93,(undefined2)local_18);
    }
    else {
      local_12 = 5;
      local_18 = local_18 & 0xffff;
    }
    local_1c = CONCAT22(0xd2,(undefined2)local_1c);
    uVar2 = 0x31;
    uVar4 = 0x30;
    uVar1 = 3;
  }
  iVar5 = (int)(short)uVar4;
  iVar3 = (int)(short)uVar2;
  xcBmap_ctor();
  local_8 = 0;
  xcBmap_xInit_int_int(iVar3,iVar5);
  local_24 = (int)param_3;
  local_20 = (int)param_2;
  xcBmap_xBlitFromScr(local_20,local_24,iVar3,iVar5,0,0);
  xcBmap_xLoad(0);
  xcBmap_ctor();
  local_8 = CONCAT31(local_8._1_3_,1);
  xcBmap_xInit_int_int(iVar3,iVar5);
  xcBmap_xLoad(0);
  local_28 = xcBmapList_xGetBmap(0x56);
  if (local_28 != 0) {
    xcBmap_xLoad(0);
    local_14 = 0;
    if (0 < (short)local_12) {
      local_1c = (uint)local_1c._2_2_;
      local_18 = (uint)local_18._2_2_;
      do {
        xcTimer_xSetFutureWait(uVar1,2);
        xcBmap_xBlit(0,0,iVar3,iVar5,local_bc,0,0);
        xcBmap_xTrans(local_14 * iVar3 + local_18,local_1c,iVar3,iVar5,local_bc,0,0);
        xcBmap_xBlitScr(0,0,iVar3,iVar5,local_20,local_24);
        xcTimer_xFutureWait(1);
        local_14 = local_14 + 1;
      } while (local_14 < (short)local_12);
    }
    switch(local_2c) {
    case 0:
    case 9:
    case 10:
    case 0xc:
      xcBmap_xBlitScr(0,0,iVar3,iVar5,local_20,local_24);
      break;
    default:
      xcDisplay_xRedrawBackdrop_int_int_int_int(local_20,local_24,iVar3,iVar5 + 1);
    }
  }
  local_8 = local_8 & 0xffffff00;
  compiler_unwind_Combat_drawAnimation_xcBmap_dtor_state1();
  local_8 = 0xffffffff;
  compiler_unwind_Combat_drawAnimation_xcBmap_dtor_state0();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 00408249 | compiler_unwind_Combat_drawAnimation_xcBmap_dtor_state1 | decompiled */
void compiler_unwind_Combat_drawAnimation_xcBmap_dtor_state1(void)

{
  xcBmap_dtor();
  return;
}

/* 0040825e | compiler_unwind_Combat_drawAnimation_xcBmap_dtor_state0 | decompiled */
void compiler_unwind_Combat_drawAnimation_xcBmap_dtor_state0(void)

{
  xcBmap_dtor();
  return;
}

/* 004082c0 | doAIVectoring | decompiled */
void doAIVectoring(void)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short local_2;
  
  sVar3 = 0;
  sVar4 = 0;
  local_2 = 0;
  if (DAT_00537e2a != 0) {
    sVar2 = DAT_00537e2a;
    do {
      sVar2 = sVar2 + -1;
      if ((uint)(byte)(&DAT_00537ed1)[sVar2 * 0xde] == (int)DAT_004fb0ec) {
        bVar1 = (&DAT_005621ae)[DAT_004fb0ec * 0x49a + (int)sVar2];
        if (bVar1 == 3) {
          sVar4 = sVar4 + 1;
        }
        else if (bVar1 == 2) {
          local_2 = local_2 + 1;
        }
        else if ((((bVar1 < 5) || (10 < bVar1)) && (10 < bVar1)) && (bVar1 < 0xf)) {
          sVar3 = sVar3 + 1;
        }
      }
    } while (sVar2 != 0);
  }
  if (sVar3 == 0) {
    if ((sVar4 != 0) || (local_2 != 0)) {
      doAttackVectoring(0,1);
    }
  }
  else {
    doAttackVectoring(0,0);
    if ((&DAT_00536c12)[DAT_004fb0ec * 0xfc] != 0) {
      doAttackVectoring(1,0);
      return;
    }
  }
  return;
}

/* 004083c0 | doAttackVectoring | decompiled */
void doAttackVectoring(undefined4 param_1,short param_2)

{
  short sVar1;
  short sVar2;
  int iVar3;
  undefined2 extraout_var;
  undefined4 uVar4;
  uint uVar5;
  short sVar6;
  short local_54;
  short sStack_52;
  undefined2 auStack_50 [40];
  
  sStack_52 = *(short *)(&DAT_00536c08 + DAT_004fb0ec * 0x1f8);
  if ((short)param_1 == 0) {
    if (((DAT_00560e52 == 4) && (iVar3 = DAT_00561ee2 * 0xde, (&DAT_00537ed0)[iVar3] != '\0')) &&
       ((uint)(byte)(&DAT_00537ed1)[iVar3] == (int)DAT_004fb0ec)) {
      selectVectorArmies((sStack_52 + 1) / 2,CONCAT22((short)((uint)iVar3 >> 0x10),DAT_00561ee2),0);
    }
    sStack_52 = (short)((sStack_52 + 1) / 2);
  }
  else {
    sStack_52 = (short)((-1 - sStack_52) / 2) + sStack_52;
  }
  sVar1 = DAT_00537e2a;
  if (((&DAT_00536c12)[DAT_004fb0ec * 0xfc] == 0) && (2 < sStack_52)) {
    sStack_52 = 2;
  }
  while (sVar1 != 0) {
    *(undefined1 *)((int)auStack_50 + (int)(short)(sVar1 + -1)) = 0;
    sVar1 = sVar1 + -1;
  }
  do {
    local_54 = -1;
    sVar1 = 10000;
    sVar6 = DAT_00537e2a;
joined_r0x004084c9:
    if (sVar6 != 0) {
      sVar6 = sVar6 + -1;
      iVar3 = (int)sVar6;
      if ((((&DAT_00537ed0)[iVar3 * 0xde] != '\0') &&
          (uVar5 = (uint)DAT_004fb0ec, (byte)(&DAT_00537ed1)[iVar3 * 0xde] == uVar5)) &&
         (*(char *)((int)auStack_50 + iVar3) == '\0')) {
        if (param_2 == 0) {
          if (((byte)(&DAT_005621ae)[uVar5 * 0x49a + iVar3] < 0xb) ||
             (0xe < (byte)(&DAT_005621ae)[uVar5 * 0x49a + iVar3])) goto joined_r0x004084c9;
          sVar2 = xDice(1,4,0);
          sVar2 = sVar2 + (ushort)(byte)(&DAT_0056229e)[iVar3 + uVar5 * 0x49a];
        }
        else {
          if (((&DAT_005621ae)[uVar5 * 0x49a + iVar3] != '\x03') &&
             ((&DAT_005621ae)[uVar5 * 0x49a + iVar3] != '\x02')) goto joined_r0x004084c9;
          sVar2 = xDice(1,10,0);
        }
        if (sVar2 < sVar1) {
          sVar1 = sVar2;
          local_54 = sVar6;
        }
      }
      goto joined_r0x004084c9;
    }
    if (local_54 == -1) {
      return;
    }
    iVar3 = (int)local_54;
    *(undefined1 *)((int)auStack_50 + iVar3) = 1;
    clearPrintMatrix();
    DAT_00501768 = 2;
    sprintf(&DAT_00564d90,s_Select_Vector__d_City___20s_Numb_004f912c,iVar3,
            &DAT_00537e30 + iVar3 * 0xde,(int)sStack_52);
    uVar4 = CONCAT22(extraout_var,DAT_00501768);
    DAT_00501768 = DAT_00501768 + 1;
    setupPrintMatrix(uVar4,&DAT_00564d90);
    selectVectorArmies(CONCAT22(auStack_50[0],sStack_52),CONCAT22(sStack_52,local_54),param_1);
    printWaitOrEvent(2000);
  } while( true );
}

/* 00408620 | selectVectorArmies | decompiled */
void selectVectorArmies(short param_1,undefined4 param_2,short param_3)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  undefined2 extraout_var;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  short local_8;
  short local_6;
  short local_4;
  short local_2;
  
  local_6 = 0;
  local_4 = isHeroAtOrGoingTo(param_2);
  while( true ) {
    local_8 = 0;
    _local_2 = _local_2 & 0xffff0000;
    sVar2 = DAT_0054fe50;
    while (sVar1 = sVar2 + -1, sVar2 != 0) {
      iVar5 = sVar1 * 0x1c;
      sVar2 = sVar1;
      if ((*(byte *)((int)&DAT_0054fe62 + iVar5 + 1) & 0x40) != 0) {
        uVar7 = (uint)DAT_004fb0ec;
        if (((((((&DAT_0054fe5e)[sVar1 * 0xe] & 0x1e0) >> 5 == uVar7) &&
              ((&DAT_0054fe67)[iVar5] == '\0')) &&
             (iVar8 = (int)(char)(&DAT_0054fe66)[iVar5],
             (byte)(&DAT_00537ed1)[iVar8 * 0xde] == uVar7)) &&
            ((4 < (byte)(&DAT_005621ae)[uVar7 * 0x49a + iVar8] &&
             ((byte)(&DAT_005621ae)[uVar7 * 0x49a + iVar8] < 0xb)))) &&
           (((&DAT_00537e2c)[iVar8 * 0x6f] == *(short *)(&DAT_0054fe52 + iVar5) &&
            (((&DAT_00537e2e)[iVar8 * 0x6f] == *(short *)(&DAT_0054fe54 + iVar5) &&
             (((&DAT_0054fe6d)[iVar5] & 0x3c) == 0)))))) {
          uVar7 = CONCAT22(sVar1 >> 0xf,(&DAT_0054fe5e)[sVar1 * 0xe]) & 0xffff001f;
          sVar4 = (short)uVar7;
          if ((local_4 == 0) || (sVar4 != 0x10)) {
            sVar3 = 100;
            if (sVar4 != 0x10) {
              sVar3 = getArmyValue(uVar7,1);
            }
            sVar4 = getVectorTime(sVar1,param_2);
            if ((param_3 != 0) || (sVar4 < 3)) {
              sVar3 = sVar3 + (5 - sVar4) * 0x14;
              if (local_8 < sVar3) {
                _local_2 = CONCAT22((short)(_local_2 >> 0x10),sVar1);
                local_8 = sVar3;
              }
              local_6 = local_6 + 1;
            }
          }
        }
      }
    }
    if (local_2 == 0) break;
    iVar5 = (int)local_2;
    if (((byte)(&DAT_0054fe5e)[iVar5 * 0xe] & 0x1f) == 0x10) {
      local_4 = 1;
    }
    sprintf(&DAT_00564d90,s___d_herotaken__d_Armies__d_strn___004f9154,(int)param_1,(int)local_4,
            (int)local_6,(uint)(((&DAT_0054fe5e)[iVar5 * 0xe] & 0x1e00) >> 9),
            (uint)(((&DAT_0054fe60)[iVar5 * 0xe] & 0x7f00) >> 8),
            &DAT_00537e30 + (char)(&DAT_0054fe66)[iVar5 * 0x1c] * 0xde,
            &DAT_00537e30 + (short)param_2 * 0xde);
    uVar6 = CONCAT22(extraout_var,DAT_00501768);
    DAT_00501768 = DAT_00501768 + 1;
    setupPrintMatrix(uVar6,&DAT_00564d90);
    doVectorThisArmy(_local_2,param_2);
    param_1 = param_1 + -1;
    if (param_1 < 1) {
      return;
    }
  }
  return;
}

/* 004088a0 | isHeroAtOrGoingTo | decompiled */
undefined4 isHeroAtOrGoingTo(short param_1)

{
  int iVar1;
  int iVar2;
  short sVar3;
  short sVar4;
  
  sVar3 = DAT_0054fe50;
  while( true ) {
    do {
      do {
        sVar4 = sVar3 + -1;
        if (sVar3 == 0) {
          return 0;
        }
        iVar2 = (int)sVar4;
        iVar1 = iVar2 * 0x1c;
        sVar3 = sVar4;
      } while (((&DAT_0054fe62)[iVar2 * 0xe] & 0x4000) == 0);
    } while (((uint)(((&DAT_0054fe5e)[iVar2 * 0xe] & 0x1e0) >> 5) != (int)DAT_004fb0ec) ||
            (((byte)(&DAT_0054fe5e)[iVar2 * 0xe] & 0x1f) != 0x10));
    if ((char)(&DAT_0054fe66)[iVar1] == param_1) break;
    if ((*(short *)(&DAT_0054fe52 + iVar1) < 0) && ((char)(&DAT_0054fe5c)[iVar1] == param_1)) {
      return 1;
    }
  }
  return 1;
}

/* 00408940 | doVectorThisArmy | decompiled */
void doVectorThisArmy(short param_1,short param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  if (param_2 == -1) {
    sprintf(&DAT_00564d90,s_BUG__Attempted_to_Vector_to_City_004f918c);
    debugMsg_(0,&DAT_00564d90);
    return;
  }
  uVar2 = getVectorTime(param_1,param_2);
  iVar1 = param_1 * 0x1c;
  (&DAT_0054fe67)[iVar1] = 0;
  (&DAT_0054fe5c)[iVar1] = (char)param_2;
  *(undefined2 *)(&DAT_0054fe52 + iVar1) = uVar2;
  *(undefined2 *)(&DAT_0054fe54 + iVar1) = uVar2;
  (&DAT_0054fe5b)[iVar1] = (&DAT_0054fe66)[iVar1];
  doUpdateArmy(param_1);
  return;
}

/* 004089d0 | getVectorTime | decompiled */
short getVectorTime(short param_1,undefined4 param_2)

{
  short sVar1;
  
  sVar1 = getVectoringDistance
                    (CONCAT22((short)((uint)(param_1 * 7) >> 0x10),
                              (short)(char)(&DAT_0054fe66)[param_1 * 0x1c]),param_2);
  if (sVar1 == 0) {
    sVar1 = -2;
  }
  return sVar1;
}

/* 00408a00 | openChat | decompiled */
void openChat(void)

{
  undefined1 uVar1;
  int iVar2;
  short sVar3;
  short sVar4;
  
  sVar3 = 0;
  sVar4 = 0;
  do {
    if (sVar3 != DAT_00537ce8) {
      iVar2 = sVar3 * 0x1f8;
      if ((((&DAT_00536b31)[iVar2] == '\0') || ((&DAT_00536b30)[iVar2] == '\0')) ||
         ((&DAT_00536c12)[sVar3 * 0xfc] != -1)) {
        (&DAT_00501770)[sVar4] = 8;
        (&DAT_005019d0)[sVar4] = 8;
      }
      else {
        uVar1 = (&DAT_00536b33)[iVar2];
        (&DAT_00501770)[sVar4] = (char)sVar3;
        (&DAT_005019d0)[sVar4] = uVar1;
      }
      sVar4 = sVar4 + 1;
    }
    sVar3 = sVar3 + 1;
  } while (sVar3 < 8);
  xcDisplay_xOpenDialog
            (0x67,chatEvent,chatLegal,chatCursor,chatPrePost,chatDraw,0xffffffff,0xffffffff,
             0xffffffff,1);
  xActivateStre(4);
  xSetCheckbox(3,(int)DAT_004f91b4);
  draw_chat(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 00408ae0 | chatEvent | decompiled */
uint chatEvent(short *param_1)

{
  uint uVar1;
  undefined2 extraout_var;
  char acStack_70 [80];
  undefined1 auStack_20 [32];
  
  uVar1 = (int)*param_1 - 3;
  switch(*param_1) {
  case 3:
    uVar1 = *(uint *)(param_1 + 2);
    if (uVar1 == 2) {
      uVar1 = xcDisplay_xCloseDialog();
      return uVar1 & 0xffff0000;
    }
    if (0x12 < (int)uVar1) {
      if (0x19 < (int)uVar1) {
        return uVar1 & 0xffff0000;
      }
      *(char *)((int)&DAT_005019c8 + (uint)(byte)(&DAT_005019d0)[(short)((short)uVar1 + -0x13)]) =
           *(char *)((int)&DAT_005019c8 + (uint)(byte)(&DAT_005019d0)[(short)((short)uVar1 + -0x13)]
                    ) == '\0';
      draw_chat(0);
      xcDisplay_xLegalFn();
      uVar1 = xcDisplay_xRefresh();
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
    uVar1 = xGetStre(4,acStack_70);
    if (acStack_70[0] != '\0') {
      ccChat(CONCAT22(extraout_var,DAT_00537ce8),&DAT_005019c8,acStack_70);
      xSetStre(4,&DAT_004f90bc);
      xActivateStre(4);
      xcDisplay_xLegalFn();
      uVar1 = xcDisplay_xRefresh();
      return uVar1 & 0xffff0000;
    }
    break;
  case 10:
    uVar1 = checkCountdown();
    return uVar1 & 0xffff0000;
  case 0xe:
    xcDisplay_xGetViewObj(*(undefined4 *)(param_1 + 2));
    xcButton_xGetHelp(auStack_20,acStack_70);
    uVar1 = openHelp(auStack_20,acStack_70,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8)
                    );
    return uVar1 & 0xffff0000;
  case 0x11:
    if (*(int *)(param_1 + 2) == 3) {
      DAT_004f91b4 = (undefined1)param_1[4];
      uVar1 = CONCAT31((int3)(uVar1 >> 8),DAT_004f91b4);
    }
  }
  return uVar1 & 0xffff0000;
}

/* 00408ca0 | chatLegal | decompiled */
void chatLegal(void)

{
  int iVar1;
  short sVar2;
  undefined4 uVar3;
  
  sVar2 = 0;
  do {
    iVar1 = (int)sVar2;
    if ((byte)(&DAT_00501770)[iVar1] < 8) {
      uVar3 = 0;
    }
    else {
      uVar3 = 2;
    }
    sVar2 = sVar2 + 1;
    xSetButton(iVar1 + 0x13,uVar3);
  } while (sVar2 < 7);
  xSetButton(4,0);
  xSetButton(3,0);
  xSetButton(2,0);
  xcDisplay_xRefresh();
  return;
}

/* 00408d00 | chatCursor | decompiled */
void chatCursor(undefined4 param_1,undefined4 param_2)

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

/* 00408e10 | chatPrePost | decompiled */
void chatPrePost(undefined2 param_1)

{
  switch(param_1) {
  case 1:
    DAT_004f91b8 = 1;
    return;
  case 2:
    break;
  default:
    return;
  case 4:
    DAT_004f91b8 = 0;
    return;
  case 6:
    draw_chat(0);
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
    return;
  }
  if (DAT_004ff7a0 != '\0') {
    xcDisplay_xLightenBehind();
    return;
  }
  xcDisplay_xDropShadow();
  return;
}

/* 00408e90 | chatDraw | decompiled */
void chatDraw(void)

{
  return;
}

/* 00408ea0 | draw_chat | decompiled */
void draw_chat(int param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  short sVar6;
  char *pcVar7;
  char *pcVar8;
  undefined4 uVar9;
  short local_52;
  char local_50 [80];
  
  if (param_1 != 0) {
    sVar6 = 0;
    do {
      iVar2 = (int)sVar6;
      if ((byte)(&DAT_00501770)[iVar2] < 8) {
        iVar5 = (byte)(&DAT_00501770)[iVar2] + 0x11;
      }
      else {
        iVar5 = 0x9f;
      }
      sVar6 = sVar6 + 1;
      xSetImageData(iVar2 + 5,iVar5);
    } while (sVar6 < 7);
  }
  sVar6 = 0;
  do {
    iVar2 = (int)sVar6;
    if (((byte)(&DAT_00501770)[iVar2] < 8) &&
       (*(char *)((int)&DAT_005019c8 + (uint)(byte)(&DAT_005019d0)[iVar2]) != '\0')) {
      uVar9 = 0x1c;
    }
    else {
      uVar9 = 0;
    }
    sVar6 = sVar6 + 1;
    xSetImageData(iVar2 + 0xc,uVar9);
  } while (sVar6 < 7);
  local_52 = 0;
  do {
    iVar2 = (int)local_52;
    uVar3 = 0xffffffff;
    pcVar7 = &DAT_00501788 + iVar2 * 0x40;
    do {
      pcVar8 = pcVar7;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar7 + 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar7 = pcVar8 + -uVar3;
    pcVar8 = local_50;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar7;
      pcVar7 = pcVar7 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar7;
      pcVar7 = pcVar7 + 1;
      pcVar8 = pcVar8 + 1;
    }
    do {
      iVar5 = xcFontList_xGetStringLength(local_50,5);
      if (iVar5 < 0x105) break;
      uVar3 = 0xffffffff;
      pcVar7 = local_50;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (cVar1 != '\0');
      local_50[~uVar3 - 2] = '\0';
    } while (0x104 < iVar5);
    if (local_50[0] == '\0') {
      xSetStrv(iVar2 + 0x24,&DAT_004f90bc);
      iVar5 = 0;
    }
    else {
      xSetStrv(iVar2 + 0x24,local_50);
      iVar5 = (byte)(&DAT_00501778)[iVar2] + 0x69;
    }
    xSetImageData(iVar2 + 0x1b,iVar5);
    local_52 = local_52 + 1;
    if (8 < local_52) {
      return;
    }
  } while( true );
}

/* 00408ff0 | initChat | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void initChat(void)

{
  int iVar1;
  short sVar2;
  
  sVar2 = 0;
  _DAT_00501778 = 0x8080808;
  DAT_0050177c = 0x8080808;
  DAT_00501780 = 8;
  do {
    iVar1 = (int)sVar2;
    sVar2 = sVar2 + 1;
    (&DAT_00501788)[iVar1 * 0x40] = 0;
  } while (sVar2 < 9);
  DAT_004f91b4 = 0;
  DAT_005019c8 = 0x1010101;
  DAT_005019cc = 0x1010101;
  return;
}

/* 00409040 | msgChat | decompiled */
void msgChat(byte param_1,int param_2,char *param_3)

{
  char cVar1;
  short sVar2;
  uint uVar3;
  uint uVar4;
  short sVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  bool bVar9;
  short local_2;
  
  sVar5 = 0;
  if ((DAT_004f91b4 == '\0') && (sVar2 = xCommMyNumber(), *(char *)(sVar2 + param_2) != '\0')) {
    local_2 = -1;
    do {
      sVar2 = sVar5;
      if ((&DAT_00501788)[sVar5 * 0x40] == '\0') break;
      sVar5 = sVar5 + 1;
      sVar2 = local_2;
    } while (sVar5 < 9);
    local_2 = sVar2;
    if (local_2 < 0) {
      local_2 = 8;
      sVar5 = 0;
      do {
        iVar6 = (int)sVar5;
        uVar3 = 0xffffffff;
        pcVar7 = &DAT_005017c8 + iVar6 * 0x40;
        do {
          pcVar8 = pcVar7;
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
          pcVar8 = pcVar7 + 1;
          cVar1 = *pcVar7;
          pcVar7 = pcVar8;
        } while (cVar1 != '\0');
        sVar5 = sVar5 + 1;
        uVar3 = ~uVar3;
        pcVar7 = pcVar8 + -uVar3;
        pcVar8 = &DAT_00501788 + iVar6 * 0x40;
        for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *(undefined4 *)pcVar8 = *(undefined4 *)pcVar7;
          pcVar7 = pcVar7 + 4;
          pcVar8 = pcVar8 + 4;
        }
        for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
          *pcVar8 = *pcVar7;
          pcVar7 = pcVar7 + 1;
          pcVar8 = pcVar8 + 1;
        }
        (&DAT_00501778)[iVar6] = (&DAT_00501779)[iVar6];
      } while (sVar5 < 8);
    }
    uVar3 = 0xffffffff;
    pcVar7 = param_3;
    do {
      pcVar8 = pcVar7;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar7 + 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    iVar6 = local_2 * 0x40;
    pcVar7 = pcVar8 + -uVar3;
    pcVar8 = &DAT_00501788 + iVar6;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar7;
      pcVar7 = pcVar7 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar7;
      pcVar7 = pcVar7 + 1;
      pcVar8 = pcVar8 + 1;
    }
    bVar9 = DAT_004f91b8 == '\0';
    (&DAT_00501778)[local_2] = param_1;
    if (bVar9) {
      writeScreenChatMessage(CONCAT22((short)((uint)iVar6 >> 0x10),(ushort)param_1),param_3,0x50);
      return;
    }
    draw_chat(0);
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
  }
  return;
}

/* 00409170 | sendChatMessage | decompiled */
void sendChatMessage(char *param_1)

{
  char cVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  undefined2 extraout_var;
  undefined2 uVar5;
  undefined2 extraout_var_00;
  short sVar6;
  char *pcVar7;
  char acStackY_8080 [32728];
  short local_8a;
  undefined4 local_88;
  undefined4 local_84;
  char local_80 [128];
  
  if (*param_1 == '#') {
    local_88 = 0;
    local_84 = 0;
    sVar2 = xCommMyNumber();
    *(undefined1 *)((int)&local_88 + (int)sVar2) = 1;
    cVar1 = param_1[1];
    if (cVar1 != ' ') {
      if ((cVar1 < '1') || ('8' < cVar1)) {
        sVar6 = 0;
        sVar2 = 1;
        iVar3 = -1;
        local_8a = 0;
        local_80[0] = '\0';
        pcVar7 = param_1;
        do {
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          cVar1 = *pcVar7;
          pcVar7 = pcVar7 + 1;
        } while (cVar1 != '\0');
        if (1 < (short)(~(ushort)iVar3 - 1)) {
          do {
            iVar3 = (int)sVar2;
            if (param_1[iVar3] == ' ') break;
            sVar2 = sVar2 + 1;
            iVar4 = (int)sVar6;
            sVar6 = sVar6 + 1;
            local_80[iVar4] = param_1[iVar3];
            iVar3 = -1;
            local_80[sVar6] = '\0';
            pcVar7 = param_1;
            do {
              if (iVar3 == 0) break;
              iVar3 = iVar3 + -1;
              cVar1 = *pcVar7;
              pcVar7 = pcVar7 + 1;
            } while (cVar1 != '\0');
          } while (sVar2 < (short)(~(ushort)iVar3 - 1));
        }
        sVar2 = 0;
        uVar5 = extraout_var;
        do {
          iVar3 = (int)sVar2;
          if (((&DAT_00536b30)[iVar3 * 0x1f8] != '\0') && ((&DAT_00536c12)[iVar3 * 0xfc] == -1)) {
            iVar4 = _strnicmp(local_80,(char *)(&DAT_00536b34 + iVar3 * 0x7e),(int)sVar6);
            uVar5 = extraout_var_00;
            if (iVar4 == 0) {
              local_8a = local_8a + 1;
              *(undefined1 *)((int)&local_88 + (uint)(byte)(&DAT_00536b33)[iVar3 * 0x1f8]) = 1;
            }
          }
          sVar2 = sVar2 + 1;
        } while (sVar2 < 8);
        if (0 < local_8a) {
          ccChat(CONCAT22(uVar5,DAT_00537ce8),&local_88,param_1 + sVar6 + 2);
          return;
        }
      }
      else {
        iVar3 = (short)(cVar1 + -0x31) * 0x1f8;
        if (((&DAT_00536b30)[iVar3] != '\0') &&
           ((&DAT_00536c12)[(short)(cVar1 + -0x31) * 0xfc] == -1)) {
          *(undefined1 *)((int)&local_88 + (uint)(byte)(&DAT_00536b33)[iVar3]) = 1;
          ccChat(DAT_00537ce8,&local_88,param_1 + 2);
          return;
        }
      }
    }
  }
  else {
    ccChat(DAT_00537ce8,&DAT_005019c8,param_1);
  }
  return;
}

/* 00409330 | openCastspl | decompiled */
void openCastspl(undefined2 param_1)

{
  recalcMana();
  DAT_005019ec = 0;
  DAT_00502088 = 0;
  DAT_005019e0 = 0;
  DAT_005019e4 = 0;
  DAT_005019f0 = param_1;
  DAT_004f91bc = 0;
  DAT_0050208c = 0xffff;
  xcDisplay_xOpenDialog
            (0x39,castsplEvent,castsplLegal,castsplCursor,castsplPrePost,castsplDraw,0xffffffff,
             0xffffffff,0xffffffff,0);
  draw_castspl(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 004093c0 | castsplEvent | decompiled */
uint castsplEvent(short *param_1)

{
  int iVar1;
  uint uVar2;
  undefined1 local_60 [32];
  undefined1 local_40 [64];
  
  uVar2 = (int)*param_1 - 3;
  switch(*param_1) {
  case 3:
    iVar1 = *(int *)(param_1 + 2);
    uVar2 = iVar1 - 2;
    switch(iVar1) {
    case 2:
      xcDisplay_xCloseDialog();
      if (DAT_004f91bc != '\0') {
        doGroup(1,0);
      }
      ccCastSpell(CONCAT22((short)((uint)(DAT_0050208c * 0x15) >> 0x10),DAT_005019f0),
                  &DAT_005019f8 + DAT_0050208c * 0xd2,DAT_004f91bc);
      uVar2 = playFX(8,0xffffffff);
      return uVar2 & 0xffff0000;
    case 3:
      uVar2 = xcDisplay_xCloseDialog();
      return uVar2 & 0xffff0000;
    case 0x18:
    case 0x19:
    case 0x1a:
    case 0x1b:
    case 0x1c:
    case 0x1d:
    case 0x1e:
    case 0x1f:
      DAT_0050208c = (short)iVar1 + -0x18;
      draw_castspl(0);
      xcDisplay_xLegalFn();
      uVar2 = xcDisplay_xRefresh();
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
    return uVar2 & 0xffff0000;
  case 0x11:
    if (*(int *)(param_1 + 2) == 0x2e) {
      DAT_004f91bc = (char)param_1[4];
      uVar2 = CONCAT31((int3)(uVar2 >> 8),DAT_004f91bc);
    }
  }
  return uVar2 & 0xffff0000;
}

/* 00409590 | castsplLegal | decompiled */
void castsplLegal(void)

{
  int iVar1;
  short sVar2;
  undefined4 uVar3;
  
  sVar2 = 0;
  do {
    if ((sVar2 < DAT_005019ec) &&
       ((short)(&DAT_00501a88)[sVar2 * 0x69] <= *(short *)(&DAT_00536c10 + DAT_00537ce8 * 0x1f8))) {
      uVar3 = 0;
    }
    else {
      uVar3 = 2;
    }
    iVar1 = (int)sVar2;
    sVar2 = sVar2 + 1;
    xSetButton(iVar1 + 0x18,uVar3);
  } while (sVar2 < 8);
  if ((DAT_0050208c < 0) || (*(char *)((int)&DAT_005019e0 + (int)DAT_0050208c) != '\0')) {
    uVar3 = 2;
  }
  else {
    uVar3 = 0;
  }
  xSetButton(2,uVar3);
  xSetButton(3,0);
  xSetButton(0x2e,0);
  xcDisplay_xRefresh();
  return;
}

/* 00409640 | castsplCursor | decompiled */
void castsplCursor(undefined4 param_1,undefined4 param_2)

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

/* 00409750 | castsplPrePost | decompiled */
void castsplPrePost(short param_1)

{
  if (param_1 == 2) {
    xcDisplay_xDropShadow();
    return;
  }
  if (param_1 != 4) {
    if (param_1 != 6) {
      return;
    }
    if (DAT_00502088 != '\0') {
      msgNotifyCastspl(DAT_005019d8,DAT_005019e8);
    }
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
    return;
  }
  return;
}

/* 004097b0 | castsplDraw | decompiled */
void castsplDraw(int param_1,undefined4 param_2,undefined4 param_3)

{
  short sVar1;
  
  sVar1 = cTurn_GetCurrentPlayer();
  if (param_1 == 0x2b) {
    drawNumberBox(param_2,param_3,
                  CONCAT22((short)((uint)(sVar1 * 0x3f) >> 0x10),
                           *(undefined2 *)(&DAT_00536c10 + sVar1 * 0x1f8)),0,0,1);
    return;
  }
  if (param_1 != 0x2c) {
    if (param_1 != 0x2d) {
      return;
    }
    drawNumberBox(param_2,param_3,CONCAT22(sVar1 >> 0xf,(&DAT_00536b10)[sVar1]),0,0,1);
    return;
  }
  drawNumberBox(param_2,param_3,CONCAT22(sVar1 >> 0xf,(&DAT_00564d18)[sVar1]),0,0,1);
  return;
}

/* 00409850 | draw_castspl | decompiled */
void draw_castspl(int param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined1 *puVar12;
  undefined4 local_d4 [36];
  short local_44;
  
  sVar9 = DAT_005019f0;
  uVar4 = ((&DAT_0054fe62)[DAT_005019f0 * 0xe] & 0x3f00) >> 8;
  uVar1 = (&DAT_0054fe5e)[DAT_005019f0 * 0xe];
  if (param_1 != 0) {
    xSetCheckbox(0x2e,(int)DAT_004f91bc);
    if (((DAT_0053c393 & 0x80) != 0) && (sVar9 != 0)) {
      sVar7 = 0;
      iVar3 = (short)uVar4 * 0xb8;
      do {
        if (*(short *)(&DAT_00556bc6 + sVar7 * 0x10 + iVar3) == 0x14) {
          getSpell(&DAT_00556bcc + sVar7 * 0x10 + iVar3,local_d4);
          xSetStrv(DAT_005019ec + 8,local_d4);
          iVar5 = (int)local_44;
          uVar2 = xcText_xGet(0x94,0);
          xSetStrvf(DAT_005019ec + 0x10,uVar2,iVar5);
          iVar5 = (int)DAT_005019ec;
          DAT_005019ec = DAT_005019ec + 1;
          puVar10 = local_d4;
          puVar11 = (undefined4 *)(&DAT_005019f8 + iVar5 * 0xd2);
          for (iVar6 = 0x34; iVar6 != 0; iVar6 = iVar6 + -1) {
            *puVar11 = *puVar10;
            puVar10 = puVar10 + 1;
            puVar11 = puVar11 + 1;
          }
          *(undefined2 *)puVar11 = *(undefined2 *)puVar10;
        }
        sVar7 = sVar7 + 1;
      } while (sVar7 < 10);
    }
    xMarkIcon(0x2b);
    xMarkIcon(0x2c);
    xMarkIcon(0x2d);
    iVar3 = (int)DAT_005019ec;
    puVar12 = &DAT_00556bb4 + (short)uVar4 * 0xb8;
    sVar7 = 0;
    uVar2 = xcText_xGet(0x95,DAT_005019ec != 1);
    xSetStrvf(7,uVar2,puVar12,iVar3);
    do {
      iVar3 = sVar7 * 0x56;
      if ((((&DAT_0055f030)[iVar3] != '\0') && ((&DAT_0055f032)[sVar7 * 0x2b] == sVar9)) &&
         (sVar8 = 0, 0 < DAT_005019ec)) {
        do {
          iVar5 = _stricmp(&DAT_0055f036 + iVar3,&DAT_005019f8 + sVar8 * 0xd2);
          if (iVar5 == 0) {
            *(undefined1 *)((int)&DAT_005019e0 + (int)sVar8) = 1;
            xSetImageData(sVar8 + 0x20,0x9b);
            break;
          }
          sVar8 = sVar8 + 1;
        } while (sVar8 < DAT_005019ec);
      }
      sVar7 = sVar7 + 1;
    } while (sVar7 < 0x28);
  }
  if (-1 < DAT_0050208c) {
    xSetStrv(6,&DAT_005019f8 + DAT_0050208c * 0xd2);
    xSetDocString(5,&DAT_00501a08 + DAT_0050208c * 0xd2);
  }
  sVar9 = 0;
  if (0 < DAT_005019ec) {
    do {
      iVar3 = (int)sVar9;
      if (DAT_0050208c == sVar9) {
        xSetStrvColor(iVar3 + 8,0xd,10,0);
        uVar2 = 0xd;
      }
      else if (*(char *)((int)&DAT_005019e0 + iVar3) == '\0') {
        if (*(short *)(&DAT_00536c10 + (short)((uVar1 & 0x1e0) >> 5) * 0x1f8) <
            (short)(&DAT_00501a88)[iVar3 * 0x69]) {
          xSetStrvColor(iVar3 + 8,0x17,10,0);
          uVar2 = 0x17;
        }
        else {
          xSetStrvColor(iVar3 + 8,0x1b,10,0);
          uVar2 = 0x1b;
        }
      }
      else {
        xSetStrvColor(iVar3 + 8,0x1b,10,0);
        uVar2 = 0x1b;
      }
      sVar9 = sVar9 + 1;
      xSetStrvColor(iVar3 + 0x10,uVar2,10,0);
    } while (sVar9 < DAT_005019ec);
  }
  xcDisplay_xRefresh();
  return;
}

/* 00409bd0 | msgCastSpell | decompiled */
void msgCastSpell(short param_1,int param_2)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  iVar2 = param_1 * 0x1c;
  if ((*(byte *)((int)&DAT_0054fe62 + iVar2 + 1) & 0x40) != 0) {
    uVar1 = (&DAT_0054fe5e)[param_1 * 0xe];
    uVar4 = CONCAT31((int3)(CONCAT22(param_1 >> 0xf,uVar1) >> 8),(char)uVar1) & 0xffffff1f;
    if ((char)uVar4 == '\x10') {
      uVar3 = CONCAT22((short)((uint)iVar2 >> 0x10),uVar1) & 0xffff01e0;
      msgAddMana(CONCAT22((short)(uVar3 >> 0x10),(ushort)uVar3 >> 5),
                 CONCAT22((short)(uVar4 >> 0x10),-*(short *)(param_2 + 0x10)),0);
      performSpellPower(param_1,param_2);
      recalcSpellFlags();
    }
  }
  return;
}

/* 00409c30 | msgForceSpellExpiry | decompiled */
void msgForceSpellExpiry(short param_1)

{
  short sVar1;
  
  sVar1 = 0;
  do {
    if (((&DAT_0055f030)[sVar1 * 0x56] != '\0') && ((&DAT_0055f032)[sVar1 * 0x2b] == param_1)) {
      msgCloseSpell(sVar1);
    }
    sVar1 = sVar1 + 1;
  } while (sVar1 < 0x28);
  return;
}

/* 00409c80 | msgCloseSpell | decompiled */
void msgCloseSpell(short param_1)

{
  (&DAT_0055f030)[param_1 * 0x56] = 0;
  recalcSpellFlags();
  return;
}

/* 00409ca0 | msgAutoCloseSpells | decompiled */
void msgAutoCloseSpells(short param_1,short param_2)

{
  int iVar1;
  short sVar2;
  short sVar3;
  uint unaff_EDI;
  uint uVar4;
  
  uVar4 = unaff_EDI & 0xffff0000;
  sVar2 = 0;
  do {
    iVar1 = (int)(short)uVar4;
    if (((&DAT_0055f030)[iVar1 * 0x56] != '\0') &&
       ((uint)(((&DAT_0054fe5e)[(short)(&DAT_0055f032)[iVar1 * 0x2b] * 0xe] & 0x1e0) >> 5) ==
        (int)param_1)) {
      sVar2 = sVar2 + (&DAT_0055f034)[iVar1 * 0x2b];
      msgCloseSpell(uVar4);
      if (param_2 <= sVar2) {
        return;
      }
    }
    sVar3 = (short)uVar4 + 1;
    uVar4 = CONCAT22((short)(uVar4 >> 0x10),sVar3);
  } while (sVar3 < 0x28);
  return;
}

/* 00409d20 | getSpellPower | decompiled */
void getSpellPower(short param_1,short param_2)

{
  short sVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  short sVar5;
  
  sVar1 = 0;
  if (((byte)(&DAT_0054fe5e)[param_1 * 0xe] & 0x1f) == 0x10) {
    sVar5 = 0;
    do {
      iVar4 = (int)sVar5;
      if (((&DAT_0055f030)[iVar4 * 0x56] != '\0') && ((&DAT_0055f032)[iVar4 * 0x2b] == param_1)) {
        sVar3 = 0;
        sVar2 = sVar1;
        do {
          sVar1 = sVar2;
          if (((&DAT_0055f046)[iVar4 * 0x2b + sVar3 * 8] == param_2) &&
             (sVar1 = (&DAT_0055f048)[iVar4 * 0x2b + sVar3 * 8],
             (short)(&DAT_0055f048)[iVar4 * 0x2b + sVar3 * 8] <= sVar2)) {
            sVar1 = sVar2;
          }
          sVar3 = sVar3 + 1;
          sVar2 = sVar1;
        } while (sVar3 < 4);
      }
      sVar5 = sVar5 + 1;
    } while (sVar5 < 0x28);
  }
  return;
}

/* 00409db0 | isSpellActive | decompiled */
uint isSpellActive(short param_1,short param_2)

{
  int iVar1;
  uint3 uVar2;
  short sVar3;
  short sVar4;
  
  if (((byte)(&DAT_0054fe5e)[param_1 * 0xe] & 0x1f) != 0x10) {
    return CONCAT22((short)((uint)(param_1 * 7) >> 0x10),(&DAT_0054fe5e)[param_1 * 0xe]) &
           0xffffff00;
  }
  sVar4 = 0;
  do {
    iVar1 = (int)sVar4;
    uVar2 = (uint3)((uint)(iVar1 * 0x56) >> 8);
    if (((&DAT_0055f030)[iVar1 * 0x56] != '\0') && ((&DAT_0055f032)[iVar1 * 0x2b] == param_1)) {
      sVar3 = 0;
      do {
        if ((&DAT_0055f046)[sVar3 * 8 + iVar1 * 0x2b] == param_2) {
          return CONCAT31(uVar2,1);
        }
        sVar3 = sVar3 + 1;
      } while (sVar3 < 4);
    }
    sVar4 = sVar4 + 1;
  } while (sVar4 < 0x28);
  return (uint)uVar2 << 8;
}

/* 00409e40 | getBestSpellPower | decompiled */
void getBestSpellPower(short param_1,short param_2,short param_3,short param_4)

{
  bool bVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  short sVar7;
  
  sVar2 = 0;
  bVar1 = false;
  if ((param_4 == 0x12) || (param_4 == 0x18)) {
    bVar1 = true;
  }
  if (bVar1) {
    sVar7 = 0;
    do {
      iVar5 = (int)sVar7;
      if ((&DAT_0055f030)[iVar5 * 0x56] != '\0') {
        sVar3 = (&DAT_0055f032)[iVar5 * 0x2b];
        iVar6 = sVar3 * 0x1c;
        if (((((&DAT_0054fe5e)[param_1 * 0xe] ^ (&DAT_0054fe5e)[sVar3 * 0xe]) & 0x1e0) == 0) &&
           ((sVar3 == param_1 ||
            ((*(short *)(&DAT_0054fe52 + iVar6) == param_2 &&
             (*(short *)(&DAT_0054fe54 + iVar6) == param_3)))))) {
          sVar4 = 0;
          sVar3 = sVar2;
          do {
            sVar2 = sVar3;
            if (((&DAT_0055f046)[iVar5 * 0x2b + sVar4 * 8] == param_4) &&
               (sVar2 = (&DAT_0055f048)[iVar5 * 0x2b + sVar4 * 8],
               (short)(&DAT_0055f048)[iVar5 * 0x2b + sVar4 * 8] <= sVar3)) {
              sVar2 = sVar3;
            }
            sVar4 = sVar4 + 1;
            sVar3 = sVar2;
          } while (sVar4 < 4);
        }
      }
      sVar7 = sVar7 + 1;
    } while (sVar7 < 0x28);
    return;
  }
  sVar7 = 0;
  do {
    iVar5 = (int)sVar7;
    if (((&DAT_0055f030)[iVar5 * 0x56] != '\0') && ((&DAT_0055f032)[iVar5 * 0x2b] == param_1)) {
      sVar4 = 0;
      sVar3 = sVar2;
      do {
        sVar2 = sVar3;
        if (((&DAT_0055f046)[iVar5 * 0x2b + sVar4 * 8] == param_4) &&
           (sVar2 = (&DAT_0055f048)[iVar5 * 0x2b + sVar4 * 8],
           (short)(&DAT_0055f048)[iVar5 * 0x2b + sVar4 * 8] <= sVar3)) {
          sVar2 = sVar3;
        }
        sVar4 = sVar4 + 1;
        sVar3 = sVar2;
      } while (sVar4 < 4);
    }
    sVar7 = sVar7 + 1;
  } while (sVar7 < 0x28);
  return;
}

/* 00409fb0 | getBestItemPower | decompiled */
void getBestItemPower(short param_1,short param_2,short param_3,short param_4)

{
  bool bVar1;
  short sVar2;
  int iVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  short local_a;
  short local_8;
  short local_6;
  
  sVar2 = 0;
  bVar1 = false;
  if ((((param_4 == 0x12) || (param_4 == 0x18)) || (param_4 == 0x2b)) ||
     ((param_4 == 0x2a || (param_4 == 0x1f)))) {
    bVar1 = true;
  }
  if (bVar1) {
    local_8 = 0;
    if (0 < DAT_0055cb72) {
      do {
        iVar3 = (int)local_8;
        sVar5 = sVar2;
        if (((&DAT_0055cc24)[iVar3 * 0xd8] & 3) == 1) {
          local_a = -1;
          sVar6 = 0;
          do {
            sVar4 = sVar6;
            if ((&DAT_0055cc2c)[sVar6 * 8 + iVar3 * 0x6c] == param_4) break;
            sVar6 = sVar6 + 1;
            sVar4 = local_a;
          } while (sVar6 < 2);
          local_a = sVar4;
          if (-1 < local_a) {
            local_6 = -1;
            sVar4 = 1;
            sVar6 = local_6;
            if (1 < DAT_0054fe50) {
              do {
                if (((((&DAT_0054fe62)[sVar4 * 0xe] & 0x4000) != 0) &&
                    (((byte)(&DAT_0054fe5e)[sVar4 * 0xe] & 0x1f) == 0x10)) &&
                   (sVar6 = sVar4,
                   (uint)(((&DAT_0054fe62)[sVar4 * 0xe] & 0x3f00) >> 8) ==
                   (int)(short)(&DAT_0055cc22)[iVar3 * 0x6c])) break;
                sVar4 = sVar4 + 1;
                sVar6 = local_6;
              } while (sVar4 < DAT_0054fe50);
            }
            local_6 = sVar6;
            if (-1 < local_6) {
              iVar7 = (int)local_6;
              if (((((&DAT_0054fe5e)[param_1 * 0xe] ^ (&DAT_0054fe5e)[iVar7 * 0xe]) & 0x1e0) == 0)
                 && (((local_6 == param_1 ||
                      ((*(short *)(&DAT_0054fe52 + iVar7 * 0x1c) == param_2 &&
                       (param_3 == *(short *)(&DAT_0054fe54 + iVar7 * 0x1c))))) &&
                     (sVar5 = (&DAT_0055cc2e)[local_a * 8 + iVar3 * 0x6c],
                     (short)(&DAT_0055cc2e)[local_a * 8 + iVar3 * 0x6c] <= sVar2)))) {
                sVar5 = sVar2;
              }
            }
          }
        }
        local_8 = local_8 + 1;
        sVar2 = sVar5;
      } while (local_8 < DAT_0055cb72);
    }
  }
  else {
    sVar5 = 0;
    if (0 < DAT_0055cb72) {
      do {
        iVar3 = (int)sVar5;
        if ((((&DAT_0055cc24)[iVar3 * 0xd8] & 3) == 1) &&
           ((uint)(((&DAT_0054fe62)[param_1 * 0xe] & 0x3f00) >> 8) ==
            (int)(short)(&DAT_0055cc22)[iVar3 * 0x6c])) {
          sVar4 = 0;
          sVar6 = sVar2;
          do {
            sVar2 = sVar6;
            if ((&DAT_0055cc2c)[iVar3 * 0x6c + sVar4 * 8] == param_4) {
              if (param_4 == 0x2c) {
                if (sVar6 < 3) {
                  sVar2 = 2;
                }
              }
              else if (param_4 == 0x2d) {
                if (sVar6 < 3) {
                  sVar2 = 2;
                }
              }
              else if (param_4 == 0x2e) {
                if (sVar6 < 3) {
                  sVar2 = 2;
                }
              }
              else if (param_4 == 0x2f) {
                if (sVar6 < 3) {
                  sVar2 = 2;
                }
              }
              else if (param_4 == 0x30) {
                if (sVar6 < 3) {
                  sVar2 = 2;
                }
              }
              else if (param_4 == 0x31) {
                if (sVar6 < 3) {
                  sVar2 = 2;
                }
              }
              else if (param_4 == 0x32) {
                if (sVar6 < 3) {
                  sVar2 = 2;
                }
              }
              else if (param_4 == 0x33) {
                if (sVar6 < 3) {
                  sVar2 = 2;
                }
              }
              else if (param_4 == 0x39) {
                if (sVar6 < 2) {
                  sVar2 = 1;
                }
              }
              else {
                sVar2 = (&DAT_0055cc2e)[iVar3 * 0x6c + sVar4 * 8];
                if ((short)(&DAT_0055cc2e)[iVar3 * 0x6c + sVar4 * 8] <= sVar6) {
                  sVar2 = sVar6;
                }
              }
            }
            sVar4 = sVar4 + 1;
            sVar6 = sVar2;
          } while (sVar4 < 2);
        }
        sVar5 = sVar5 + 1;
      } while (sVar5 < DAT_0055cb72);
      return;
    }
  }
  return;
}

/* 0040a2d0 | getTotalItemPower | decompiled */
short getTotalItemPower(short param_1,short param_2)

{
  short sVar1;
  short sVar2;
  int iVar3;
  short sVar4;
  
  sVar1 = 0;
  sVar4 = 0;
  if (0 < DAT_0055cb72) {
    do {
      iVar3 = (int)sVar4;
      if ((((&DAT_0055cc24)[iVar3 * 0xd8] & 3) == 1) &&
         ((uint)(((&DAT_0054fe62)[param_1 * 0xe] & 0x3f00) >> 8) ==
          (int)(short)(&DAT_0055cc22)[iVar3 * 0x6c])) {
        sVar2 = 0;
        do {
          if ((&DAT_0055cc2c)[iVar3 * 0x6c + sVar2 * 8] == param_2) {
            sVar1 = sVar1 + (&DAT_0055cc2e)[sVar2 * 8 + iVar3 * 0x6c];
          }
          sVar2 = sVar2 + 1;
        } while (sVar2 < 2);
      }
      sVar4 = sVar4 + 1;
    } while (sVar4 < DAT_0055cb72);
  }
  return sVar1;
}

/* 0040a370 | msgNotifyCastspl | decompiled */
void msgNotifyCastspl(short param_1,short param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  DAT_00502088 = 1;
  DAT_005019d8 = param_1;
  DAT_005019e8 = param_2;
  iVar1 = xcDisplay_xGetCurrentView();
  if (iVar1 == 0x3e) {
    DAT_00502088 = 0;
    if ((*(short *)(&DAT_0054fe52 + DAT_005019f0 * 0x1c) == param_1) &&
       (*(short *)(&DAT_0054fe54 + DAT_005019f0 * 0x1c) == param_2)) {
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

/* 0040a410 | openSides | decompiled */
void openSides(void)

{
  int iVar1;
  char cVar2;
  short sVar3;
  int iVar4;
  
  sVar3 = 0;
  do {
    iVar4 = (int)sVar3;
    iVar1 = iVar4 * 0x1f8;
    cVar2 = (&DAT_00536b31)[iVar4 * 0x1f8];
    if (((cVar2 == '\0') || ((&DAT_00536b30)[iVar1] == '\0')) ||
       ((&DAT_00536c12)[iVar4 * 0xfc] != -1)) {
      (&DAT_00502098)[iVar4] = 0;
    }
    else {
      (&DAT_00502098)[iVar4] = 1;
    }
    if (((cVar2 == '\0') || ((&DAT_00536b30)[iVar1] == '\0')) || ((&DAT_00536b32)[iVar1] == '\0')) {
      (&DAT_00502090)[iVar4] = 0;
    }
    else {
      (&DAT_00502090)[iVar4] = 1;
    }
    sVar3 = sVar3 + 1;
  } while (sVar3 < 8);
  xcDisplay_xOpenDialog
            (0x6d,sidesEvent,sidesLegal,sidesCursor,sidesPrePost,sidesDraw,0xffffffff,0xffffffff,
             0xffffffff,0);
  draw_sides(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 0040a4e0 | sidesEvent | decompiled */
uint sidesEvent(short *param_1)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  ushort uVar5;
  char local_60 [32];
  uint local_40 [16];
  
  uVar2 = (int)*param_1 - 3;
  switch(*param_1) {
  case 3:
    uVar2 = *(uint *)(param_1 + 2);
    switch(uVar2) {
    case 2:
      local_40[0] = local_40[0] & 0xffff0000;
      local_60[0] = '\0';
      do {
        uVar2 = (uint)(short)local_40[0];
        if ((&DAT_00536b32)[uVar2 * 0x1f8] != (&DAT_00502090)[uVar2]) {
          ccObserve(local_40[0],
                    CONCAT22((short)(uVar2 * 0x3f >> 0x10),(short)(char)(&DAT_00502090)[uVar2]));
        }
        if ((&DAT_00502098)[uVar2] == '\0') {
          if ((&DAT_00536c12)[uVar2 * 0xfc] == -1) {
            (&DAT_00536c12)[uVar2 * 0xfc] = 2;
            if ((short)local_40[0] == DAT_00537ce8) {
              local_60[0] = '\x01';
            }
            sVar1 = 0;
            if (0 < DAT_00537e2a) {
              do {
                iVar4 = sVar1 * 0xde;
                if (((&DAT_00537ed0)[iVar4] != '\0') && ((byte)(&DAT_00537ed1)[iVar4] == uVar2)) {
                  (&DAT_00537f05)[iVar4] = 0;
                }
                sVar1 = sVar1 + 1;
              } while (sVar1 < DAT_00537e2a);
            }
          }
        }
        else if ((&DAT_00536c12)[uVar2 * 0xfc] != -1) {
          (&DAT_00536c12)[uVar2 * 0xfc] = 0xffff;
          sVar1 = 0;
          if (0 < DAT_00537e2a) {
            do {
              iVar4 = sVar1 * 0xde;
              if (((&DAT_00537ed0)[sVar1 * 0xde] != '\0') && ((byte)(&DAT_00537ed1)[iVar4] == uVar2)
                 ) {
                (&DAT_00537f05)[iVar4] = 1;
              }
              sVar1 = sVar1 + 1;
            } while (sVar1 < DAT_00537e2a);
          }
        }
        sVar1 = (short)local_40[0] + 1;
        local_40[0] = CONCAT22(local_40[0]._2_2_,sVar1);
      } while (sVar1 < 8);
      uVar2 = xcDisplay_xCloseDialog();
      if (local_60[0] != '\0') {
        uVar2 = doEndTurn(0);
        return uVar2 & 0xffff0000;
      }
      break;
    case 3:
      uVar2 = xcDisplay_xCloseDialog();
      return uVar2 & 0xffff0000;
    case 0x26:
    case 0x27:
    case 0x28:
    case 0x29:
    case 0x2a:
    case 0x2b:
    case 0x2c:
    case 0x2d:
      iVar3 = (int)(short)((short)uVar2 + -0x26);
      uVar2 = iVar3 * 0x3f;
      iVar4 = iVar3 * 0x1f8;
      if (((&DAT_00536b30)[iVar4] != '\0') && ((&DAT_00536b31)[iVar4] != '\0')) {
        uVar2 = openTextinf(&DAT_00536b34 + iVar3 * 0x7e,&DAT_00536b54 + iVar4,
                            *(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8));
        return uVar2 & 0xffff0000;
      }
    }
    break;
  case 5:
    if (*(int *)(param_1 + 2) == 0x13) {
      uVar2 = xScreenCapture();
      return uVar2 & 0xffff0000;
    }
    break;
  case 0xe:
    iVar4 = xcDisplay_xGetViewObj(*(undefined4 *)(param_1 + 2));
    iVar4 = *(int *)(iVar4 + 4);
    if ((iVar4 < 0x26) || (0x2d < iVar4)) {
      xcButton_xGetHelp(local_60,local_40);
      uVar2 = openHelp(local_60,local_40,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8));
      return uVar2 & 0xffff0000;
    }
    sVar1 = (short)iVar4 + -0x26;
    uVar2 = CONCAT22((short)((uint)iVar4 >> 0x10),sVar1);
    iVar4 = sVar1 * 0x1f8;
    if (((&DAT_00536b30)[iVar4] != '\0') && ((&DAT_00536b31)[iVar4] != '\0')) {
      uVar2 = openTextinf(&DAT_00536b34 + sVar1 * 0x7e,&DAT_00536b54 + iVar4,
                          *(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8));
      return uVar2 & 0xffff0000;
    }
    break;
  case 0x11:
    uVar2 = *(uint *)(param_1 + 2);
    uVar5 = (ushort)(uVar2 >> 0x10);
    switch(uVar2) {
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
    case 0x1a:
    case 0x1b:
    case 0x1c:
    case 0x1d:
      (&DAT_00502090)[(short)((short)uVar2 + -0x16)] = (char)param_1[4];
      return (uint)uVar5 << 0x10;
    case 0x1e:
    case 0x1f:
    case 0x20:
    case 0x21:
    case 0x22:
    case 0x23:
    case 0x24:
    case 0x25:
      sVar1 = (short)uVar2 + -0x1e;
      uVar2 = CONCAT22(uVar5,sVar1);
      (&DAT_00502098)[sVar1] = (char)param_1[4];
    }
  }
  return uVar2 & 0xffff0000;
}

/* 0040a880 | sidesLegal | decompiled */
void sidesLegal(void)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  sVar2 = 0;
  do {
    iVar3 = (int)sVar2;
    if (((&DAT_00536b30)[iVar3 * 0x1f8] == '\0') || ((&DAT_00536b31)[iVar3 * 0x1f8] == '\0')) {
      iVar4 = iVar3 + 0x1e;
      xSetButton(iVar3 + 0x26,2);
      xSetButton(iVar3 + 0x16,2);
      uVar5 = 2;
    }
    else {
      xSetButton(iVar3 + 0x26,0);
      if (DAT_00561ecc == '\0') {
        sVar1 = xCommPlayerNumber();
        if (1 < sVar1) goto LAB_0040a8cd;
        uVar5 = 0;
      }
      else {
LAB_0040a8cd:
        uVar5 = 2;
      }
      xSetButton(iVar3 + 0x1e,uVar5);
      sVar1 = xCommMyNumber();
      if (sVar1 < 1) {
        sVar1 = xCommMyNumber();
        if (sVar1 == 0) {
          sVar1 = xCommPlayerNumber();
          if ((1 < sVar1) && ((&DAT_00536c12)[iVar3 * 0xfc] == -1)) goto LAB_0040a90b;
        }
        uVar5 = 0;
        iVar4 = iVar3 + 0x16;
      }
      else {
LAB_0040a90b:
        uVar5 = 2;
        iVar4 = iVar3 + 0x16;
      }
    }
    sVar2 = sVar2 + 1;
    xSetButton(iVar4,uVar5);
    if (7 < sVar2) {
      xSetButton(2,0);
      xSetButton(3,0);
      xcDisplay_xRefresh();
      return;
    }
  } while( true );
}

/* 0040a970 | sidesCursor | decompiled */
void sidesCursor(undefined4 param_1,undefined4 param_2)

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

/* 0040aa80 | sidesPrePost | decompiled */
void sidesPrePost(short param_1)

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

/* 0040aac0 | sidesDraw | decompiled */
void sidesDraw(void)

{
  return;
}

/* 0040aad0 | draw_sides | decompiled */
void draw_sides(int param_1)

{
  short sVar1;
  int iVar2;
  undefined4 *puVar3;
  
  sVar1 = 0;
  if (param_1 != 0) {
    do {
      iVar2 = (int)sVar1;
      if (((&DAT_00536b31)[iVar2 * 0x1f8] == '\0') || ((&DAT_00536b30)[iVar2 * 0x1f8] == '\0')) {
        xSetImageData(iVar2 + 4,0x9f);
        puVar3 = &DAT_004f90bc;
      }
      else {
        puVar3 = &DAT_00536b34 + iVar2 * 0x7e;
        xSetImageData(iVar2 + 4,iVar2 + 0x11);
      }
      sVar1 = sVar1 + 1;
      xSetStrv(iVar2 + 0xc,puVar3);
      xSetCheckbox(iVar2 + 0x1e,(int)(char)(&DAT_00502098)[iVar2]);
      xSetCheckbox(iVar2 + 0x16,(int)(char)(&DAT_00502090)[iVar2]);
    } while (sVar1 < 8);
  }
  return;
}

/* 0040ab80 | msgObserve | decompiled */
void msgObserve(short param_1,undefined1 param_2)

{
  (&DAT_00536b32)[param_1 * 0x1f8] = param_2;
  return;
}

/* 0040aba0 | openThesage | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void openThesage(short param_1,undefined2 param_2)

{
  uint uVar1;
  
  DAT_005020a4 = 0;
  DAT_005020ac = 0xffff;
  uVar1 = CONCAT22((short)((uint)(param_1 * 7) >> 0x10),(&DAT_0054fe5e)[param_1 * 0xe]) & 0xffff01e0
  ;
  DAT_005020b0 = (ushort)uVar1 >> 5;
  _DAT_005020b4 = param_1;
  DAT_005020b8 = param_2;
  DAT_005020a0 = xDice(DAT_00569572,CONCAT22((short)(uVar1 >> 0x10),DAT_00569574),
                       CONCAT22(param_1 >> 0xf,DAT_00569576));
  DAT_005020a8 = xAllocMem(0x62);
  if (DAT_005020a8 != 0) {
    findSageList();
    if ((&DAT_00536c12)[DAT_00537ce8 * 0xfc] != -1) {
      doComputerSage(param_1,param_2,CONCAT22(DAT_00537ce8 >> 0xf,DAT_005020a0),DAT_005020a8,
                     &DAT_005020a4,&DAT_005020ac);
      doSage();
      if (DAT_005020a4 == 2) {
        updateHiddenStatus();
      }
      xFreeMem(DAT_005020a8);
      return;
    }
    xcDisplay_xOpenDialog
              (0x34,thesageEvent,thesageLegal,thesageCursor,thesagePrePost,thesageDraw,0xffffffff,
               0xffffffff,0xffffffff,0);
    draw_thesage(1);
    xSetRadioGroup(DAT_005020a4 + 9);
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
  }
  return;
}

/* 0040acf0 | thesageEvent | decompiled */
uint thesageEvent(short *param_1)

{
  uint uVar1;
  undefined1 local_60 [32];
  undefined1 local_40 [64];
  
  uVar1 = (int)*param_1 - 3;
  switch(*param_1) {
  case 3:
    if (*(int *)(param_1 + 2) == 1) {
      uVar1 = doSage();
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
    DAT_005020ac = (undefined2)*(undefined4 *)(param_1 + 4);
    xcDisplay_xLegalFn();
    uVar1 = xcDisplay_xRefresh();
    return uVar1 & 0xffff0000;
  case 9:
    DAT_005020ac = (undefined2)*(undefined4 *)(param_1 + 4);
    uVar1 = doSage();
    return uVar1 & 0xffff0000;
  case 10:
    uVar1 = checkCountdown();
    return uVar1 & 0xffff0000;
  case 0xe:
    xcDisplay_xGetViewObj(*(undefined4 *)(param_1 + 2));
    xcButton_xGetHelp(local_60,local_40);
    uVar1 = openHelp(local_60,local_40,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8));
    return uVar1 & 0xffff0000;
  case 0x12:
    uVar1 = *(uint *)(param_1 + 2);
    if ((8 < (int)uVar1) && ((int)uVar1 < 0xc)) {
      DAT_005020a4 = (short)uVar1 + -9;
      draw_thesage(1);
      xcDisplay_xLegalFn();
      uVar1 = xcDisplay_xRefresh();
      return uVar1 & 0xffff0000;
    }
    break;
  case 0x15:
    uVar1 = doSageInfo(*(undefined4 *)(param_1 + 4));
  }
  return uVar1 & 0xffff0000;
}

/* 0040ae60 | thesageLegal | decompiled */
void thesageLegal(void)

{
  undefined4 uVar1;
  
  xSetButton(9,0);
  if (*DAT_005020a8 == 0) {
    uVar1 = 2;
  }
  else {
    uVar1 = 0;
  }
  xSetButton(10,uVar1);
  if ((DAT_0053c38c._2_1_ & 0x10) == 0) {
    uVar1 = 2;
  }
  else {
    uVar1 = 0;
  }
  xSetButton(0xb,uVar1);
  if (-1 < DAT_005020ac) {
    xSetButton(1,0);
    xcDisplay_xRefresh();
    return;
  }
  xSetButton(1,2);
  xcDisplay_xRefresh();
  return;
}

/* 0040aee0 | thesageCursor | decompiled */
void thesageCursor(undefined4 param_1,undefined4 param_2)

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

/* 0040aff0 | thesagePrePost | decompiled */
void thesagePrePost(short param_1)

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
  if (DAT_005020a8 != 0) {
    xFreeMem(DAT_005020a8);
    return;
  }
  return;
}

/* 0040b040 | thesageDraw | decompiled */
void thesageDraw(void)

{
  return;
}

/* 0040b050 | draw_thesage | decompiled */
void draw_thesage(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  char *pcVar3;
  short sVar4;
  char local_50 [80];
  
  if (param_1 == 0) {
    return;
  }
  xResetListboxData(0xc);
  if (DAT_005020a4 == 0) {
    uVar2 = goldString((int)DAT_005020a0);
    pcVar3 = (char *)xcText_xGet(0x1b1,0);
    sprintf(local_50,pcVar3,uVar2);
    pcVar3 = local_50;
  }
  else {
    if (DAT_005020a4 == 1) {
      sVar4 = 0;
      if (0 < *DAT_005020a8) {
        do {
          switch(DAT_005020a8[sVar4 + 1]) {
          case 1:
            uVar2 = 0x1b2;
            break;
          case 2:
            uVar2 = 0x1b3;
            break;
          case 3:
            puVar1 = &DAT_0055cb74 + DAT_005020a8[sVar4 + 0x21] * 0xd8;
            goto LAB_0040b12b;
          case 4:
            uVar2 = 0x1b5;
            break;
          case 5:
            uVar2 = 0x1b6;
            break;
          default:
            goto switchD_0040b0e4_default;
          }
          puVar1 = (undefined *)xcText_xGet(uVar2,0);
LAB_0040b12b:
          xAddListboxData(0xc,puVar1);
switchD_0040b0e4_default:
          sVar4 = sVar4 + 1;
        } while (sVar4 < *DAT_005020a8);
      }
      DAT_005020ac = 0xffff;
      goto LAB_0040b255;
    }
    if (DAT_005020a4 != 2) goto LAB_0040b255;
    uVar2 = xcText_xGet(0x1b8,0);
    xAddListboxData(0xc,uVar2);
    uVar2 = xcText_xGet(0x1b8,1);
    xAddListboxData(0xc,uVar2);
    uVar2 = xcText_xGet(0x1b8,2);
    xAddListboxData(0xc,uVar2);
    uVar2 = xcText_xGet(0x1b8,3);
    xAddListboxData(0xc,uVar2);
    uVar2 = xcText_xGet(0x1b8,4);
    xAddListboxData(0xc,uVar2);
    uVar2 = xcText_xGet(0x1b8,5);
    xAddListboxData(0xc,uVar2);
    uVar2 = xcText_xGet(0x1b8,6);
    xAddListboxData(0xc,uVar2);
    uVar2 = xcText_xGet(0x1b8,7);
    xAddListboxData(0xc,uVar2);
    pcVar3 = (char *)xcText_xGet(0x1b8,8);
  }
  xAddListboxData(0xc,pcVar3);
  DAT_005020ac = 0;
LAB_0040b255:
  xSetListboxSelection(0xc,DAT_005020ac);
  return;
}

/* 0040b280 | findSageList | decompiled */
void findSageList(void)

{
  int iVar1;
  byte bVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  short sVar8;
  
  *DAT_005020a8 = 0;
  sVar8 = 0;
  sVar3 = (&DAT_00558874)[DAT_005020b8 * 0x5c];
  sVar4 = (&DAT_00558876)[DAT_005020b8 * 0x5c];
  if (0 < DAT_00558872) {
    do {
      if ((((DAT_005020b8 != sVar8) &&
           (iVar5 = (int)sVar8, iVar1 = iVar5 * 0xb8, (&DAT_0055890e)[iVar5 * 0xb8] != '\0')) &&
          ((&DAT_00558909)[iVar1] == '\0')) &&
         ((bVar2 = (&DAT_0055890a)[iVar1], bVar2 != 0 && (bVar2 != 6)))) {
        uVar7 = (int)sVar4 - (int)(short)(&DAT_00558876)[iVar5 * 0x5c] >> 0x1f;
        iVar6 = ((int)sVar4 - (int)(short)(&DAT_00558876)[iVar5 * 0x5c] ^ uVar7) - uVar7;
        uVar7 = (int)sVar3 - (int)(short)(&DAT_00558874)[iVar5 * 0x5c] >> 0x1f;
        iVar5 = ((int)sVar3 - (int)(short)(&DAT_00558874)[iVar5 * 0x5c] ^ uVar7) - uVar7;
        if (iVar6 <= iVar5) {
          iVar6 = iVar5;
        }
        if ((short)iVar6 < 0x19) {
          iVar5 = (int)*DAT_005020a8;
          DAT_005020a8[iVar5 + 1] = (ushort)bVar2;
          DAT_005020a8[iVar5 + 0x11] = sVar8;
          DAT_005020a8[iVar5 + 0x21] = (ushort)(byte)(&DAT_00558910)[iVar1];
          *DAT_005020a8 = *DAT_005020a8 + 1;
          if (0xf < *DAT_005020a8) {
            return;
          }
        }
      }
      sVar8 = sVar8 + 1;
    } while (sVar8 < DAT_00558872);
  }
  return;
}

/* 0040b3c0 | doSage | decompiled */
void doSage(void)

{
  undefined2 uVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  int iVar8;
  undefined *puVar9;
  char *pcVar10;
  int iVar11;
  int iVar12;
  int extraout_ECX;
  undefined2 uVar13;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined4 unaff_EBX;
  undefined2 uVar14;
  undefined4 unaff_EDI;
  undefined2 uVar15;
  undefined4 uVar16;
  undefined1 *puVar17;
  short local_50 [40];
  
  iVar8 = xcDisplay_xGetCurrentView();
  iVar12 = DAT_005020ac * 2 + DAT_005020a8;
  sVar6 = *(short *)(iVar12 + 0x22);
  sVar7 = *(short *)(iVar12 + 0x42);
  uVar15 = (undefined2)((uint)unaff_EDI >> 0x10);
  uVar1 = *(undefined2 *)(iVar12 + 2);
  uVar14 = (undefined2)((uint)unaff_EBX >> 0x10);
  if (iVar8 == 0x39) {
    xcDisplay_xCloseDialog();
    iVar12 = extraout_ECX;
  }
  uVar13 = (undefined2)((uint)iVar12 >> 0x10);
  if (DAT_005020a4 == 0) {
    ccAdjustGold(CONCAT22(uVar13,DAT_005020b0),DAT_005020a0);
    return;
  }
  if (DAT_005020a4 != 1) {
    if (DAT_005020a4 == 2) {
      sVar6 = DAT_00503e00 / 0xf;
      if (sVar6 < 5) {
        sVar6 = 4;
      }
      iVar12 = CONCAT22(uVar15,sVar6);
      sVar7 = DAT_00503e02 / 0xf;
      if (sVar7 < 6) {
        sVar7 = 5;
      }
      iVar8 = CONCAT22(uVar14,sVar7);
      sVar2 = local_50[0];
      switch(DAT_005020ac) {
      case 0:
        sVar2 = xDice(1,iVar12,CONCAT22((short)((uint)((int)sVar6 / 2) >> 0x10),
                                        -(short)((int)sVar6 / 2)));
        sVar3 = DAT_00503e00 / 2;
        sVar4 = xDice(1,iVar8,CONCAT22((short)((uint)((int)sVar7 / 2) >> 0x10),
                                       -(short)((int)sVar7 / 2)));
        local_50[0] = sVar2 + sVar3;
        sVar2 = sVar4 + DAT_00503e02 / 2;
        break;
      case 1:
        sVar2 = xDice(1,iVar12,CONCAT22((short)((uint)((int)sVar6 / 2) >> 0x10),
                                        -(short)((int)sVar6 / 2)));
        sVar3 = DAT_00503e00 / 2;
        sVar4 = xDice(1,iVar8,CONCAT22((short)((uint)((int)sVar7 / 2) >> 0x10),
                                       -(short)((int)sVar7 / 2)));
        local_50[0] = sVar2 + sVar3;
        sVar2 = sVar4 + (short)((int)((int)DAT_00503e02 + ((int)DAT_00503e02 >> 0x1f & 3U)) >> 2);
        break;
      case 2:
        sVar2 = xDice(1,iVar12,CONCAT22((short)((uint)((int)sVar6 / 2) >> 0x10),
                                        -(short)((int)sVar6 / 2)));
        iVar11 = (int)DAT_00503e00;
        sVar3 = xDice(1,iVar8,CONCAT22((short)((uint)((int)sVar7 / 2) >> 0x10),
                                       -(short)((int)sVar7 / 2)));
        local_50[0] = sVar2 + (short)((int)(iVar11 * 3 + (iVar11 * 3 >> 0x1f & 3U)) >> 2);
        sVar2 = sVar3 + (short)((int)((int)DAT_00503e02 + ((int)DAT_00503e02 >> 0x1f & 3U)) >> 2);
        break;
      case 3:
        sVar2 = xDice(1,iVar12,CONCAT22((short)((uint)((int)sVar6 / 2) >> 0x10),
                                        -(short)((int)sVar6 / 2)));
        iVar11 = (int)DAT_00503e00;
        sVar3 = xDice(1,iVar8,CONCAT22((short)((uint)((int)sVar7 / 2) >> 0x10),
                                       -(short)((int)sVar7 / 2)));
        local_50[0] = sVar2 + (short)((int)(iVar11 * 3 + (iVar11 * 3 >> 0x1f & 3U)) >> 2);
        sVar2 = sVar3 + DAT_00503e02 / 2;
        break;
      case 4:
        sVar2 = xDice(1,iVar12,CONCAT22((short)((uint)((int)sVar6 / 2) >> 0x10),
                                        -(short)((int)sVar6 / 2)));
        iVar11 = (int)DAT_00503e00;
        sVar3 = xDice(1,iVar8,CONCAT22((short)((uint)((int)sVar7 / 2) >> 0x10),
                                       -(short)((int)sVar7 / 2)));
        local_50[0] = sVar2 + (short)((int)(iVar11 * 3 + (iVar11 * 3 >> 0x1f & 3U)) >> 2);
        sVar2 = sVar3 + (short)((int)(DAT_00503e02 * 3 + (DAT_00503e02 * 3 >> 0x1f & 3U)) >> 2);
        break;
      case 5:
        sVar2 = xDice(1,iVar12,CONCAT22((short)((uint)((int)sVar6 / 2) >> 0x10),
                                        -(short)((int)sVar6 / 2)));
        sVar3 = DAT_00503e00 / 2;
        sVar4 = xDice(1,iVar8,CONCAT22((short)((uint)((int)sVar7 / 2) >> 0x10),
                                       -(short)((int)sVar7 / 2)));
        local_50[0] = sVar2 + sVar3;
        sVar2 = sVar4 + (short)((int)(DAT_00503e02 * 3 + (DAT_00503e02 * 3 >> 0x1f & 3U)) >> 2);
        break;
      case 6:
        sVar2 = xDice(1,iVar12,CONCAT22((short)((uint)((int)sVar6 / 2) >> 0x10),
                                        -(short)((int)sVar6 / 2)));
        iVar11 = (int)DAT_00503e00;
        sVar3 = xDice(1,iVar8,CONCAT22((short)((uint)((int)sVar7 / 2) >> 0x10),
                                       -(short)((int)sVar7 / 2)));
        local_50[0] = sVar2 + (short)((int)(iVar11 + (iVar11 >> 0x1f & 3U)) >> 2);
        sVar2 = sVar3 + (short)((int)(DAT_00503e02 * 3 + (DAT_00503e02 * 3 >> 0x1f & 3U)) >> 2);
        break;
      case 7:
        sVar2 = xDice(1,iVar12,CONCAT22((short)((uint)((int)sVar6 / 2) >> 0x10),
                                        -(short)((int)sVar6 / 2)));
        iVar11 = (int)DAT_00503e00;
        sVar3 = xDice(1,iVar8,CONCAT22((short)((uint)((int)sVar7 / 2) >> 0x10),
                                       -(short)((int)sVar7 / 2)));
        local_50[0] = sVar2 + (short)((int)(iVar11 + (iVar11 >> 0x1f & 3U)) >> 2);
        sVar2 = sVar3 + DAT_00503e02 / 2;
        break;
      case 8:
        sVar2 = xDice(1,iVar12,CONCAT22((short)((uint)((int)sVar6 / 2) >> 0x10),
                                        -(short)((int)sVar6 / 2)));
        iVar11 = (int)DAT_00503e00;
        sVar3 = xDice(1,iVar8,CONCAT22((short)((uint)((int)sVar7 / 2) >> 0x10),
                                       -(short)((int)sVar7 / 2)));
        local_50[0] = sVar2 + (short)((int)(iVar11 + (iVar11 >> 0x1f & 3U)) >> 2);
        sVar2 = sVar3 + (short)((int)((int)DAT_00503e02 + ((int)DAT_00503e02 >> 0x1f & 3U)) >> 2);
      }
      sVar3 = *(short *)(&DAT_004f91c0 + DAT_00569578 * 2);
      sVar4 = xDice(1,iVar12,iVar12);
      sVar5 = xDice(1,iVar8,iVar8);
      sVar6 = xDice(1,CONCAT22(uVar15,sVar6 * 2),iVar12 * 2);
      sVar7 = xDice(1,CONCAT22(uVar14,sVar7 * 2),iVar8 * 2);
      ccExposeMap(CONCAT22(extraout_var_01,DAT_005020b0),(local_50[0] - sVar4) - sVar3 / 2,
                  (sVar2 - sVar5) - sVar3 / 2,CONCAT22(uVar15,sVar3 + sVar6),sVar7 + sVar3);
      return;
    }
    return;
  }
  switch(uVar1) {
  case 1:
    puVar17 = &DAT_00558878 + sVar6 * 0xb8;
    uVar16 = 0x1b2;
    break;
  case 2:
    goto LAB_0040b50c;
  case 3:
    puVar17 = &DAT_00558878 + sVar6 * 0xb8;
    puVar9 = &DAT_0055cb74 + sVar7 * 0xd8;
    pcVar10 = (char *)xcText_xGet(0x1b4,3);
    sprintf((char *)local_50,pcVar10,puVar9,puVar17);
    uVar13 = extraout_var;
    goto switchD_0040b451_default;
  case 4:
    puVar17 = &DAT_00558878 + sVar6 * 0xb8;
    uVar16 = 0x1b5;
    break;
  case 5:
LAB_0040b50c:
    puVar17 = &DAT_00558878 + sVar6 * 0xb8;
    uVar16 = 0x1b3;
    break;
  default:
    goto switchD_0040b451_default;
  }
  pcVar10 = (char *)xcText_xGet(uVar16,3);
  sprintf((char *)local_50,pcVar10,puVar17);
  uVar13 = extraout_var_00;
switchD_0040b451_default:
  ccExposeRuin(CONCAT22(uVar13,DAT_005020b0),sVar6,1,local_50);
  return;
}

/* 0040b9e0 | doSageInfo | decompiled */
void doSageInfo(short param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  undefined2 extraout_var;
  char *pcVar7;
  int local_160;
  int local_15c;
  tagPOINT local_158;
  char local_150 [80];
  char local_100 [256];
  
  GetCursorPos(&local_158);
  local_15c = (int)(short)local_158.x;
  local_160 = (int)(short)local_158.y;
  xcDisplay_xModifyForOffsetNeg_int_Ptr_int_Ptr(&local_15c,&local_160);
  iVar2 = param_1 * 2 + DAT_005020a8;
  if (DAT_005020a4 == 0) {
    pcVar4 = (char *)xcText_xGet(0x1b1,1);
    uVar5 = 0xffffffff;
    do {
      pcVar7 = pcVar4;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar7 = pcVar4 + 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar7;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    pcVar4 = pcVar7 + -uVar5;
    pcVar7 = local_150;
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pcVar7 = *(undefined4 *)pcVar4;
      pcVar4 = pcVar4 + 4;
      pcVar7 = pcVar7 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar7 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      pcVar7 = pcVar7 + 1;
    }
    uVar3 = goldString((int)DAT_005020a0);
    pcVar4 = (char *)xcText_xGet(0x1b1,2);
    sprintf(local_100,pcVar4,uVar3);
    openTextinf(local_150,local_100,local_15c,local_160);
    return;
  }
  if (DAT_005020a4 == 1) {
    switch(*(undefined2 *)(iVar2 + 2)) {
    case 1:
      pcVar4 = (char *)xcText_xGet(0x1b2,1);
      uVar5 = 0xffffffff;
      do {
        pcVar7 = pcVar4;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar7 = pcVar4 + 1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar7;
      } while (cVar1 != '\0');
      uVar5 = ~uVar5;
      pcVar4 = pcVar7 + -uVar5;
      pcVar7 = local_150;
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar7 = *(undefined4 *)pcVar4;
        pcVar4 = pcVar4 + 4;
        pcVar7 = pcVar7 + 4;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar7 = *pcVar4;
        pcVar4 = pcVar4 + 1;
        pcVar7 = pcVar7 + 1;
      }
      pcVar4 = (char *)xcText_xGet(0x1b2,2);
      sprintf(local_100,pcVar4);
      openTextinf(local_150,local_100,local_15c,local_160);
      return;
    case 2:
      pcVar4 = (char *)xcText_xGet(0x1b3,1);
      uVar5 = 0xffffffff;
      do {
        pcVar7 = pcVar4;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar7 = pcVar4 + 1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar7;
      } while (cVar1 != '\0');
      uVar5 = ~uVar5;
      pcVar4 = pcVar7 + -uVar5;
      pcVar7 = local_150;
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar7 = *(undefined4 *)pcVar4;
        pcVar4 = pcVar4 + 4;
        pcVar7 = pcVar7 + 4;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar7 = *pcVar4;
        pcVar4 = pcVar4 + 1;
        pcVar7 = pcVar7 + 1;
      }
      pcVar4 = (char *)xcText_xGet(0x1b3,2);
      sprintf(local_100,pcVar4);
      openTextinf(local_150,local_100,local_15c,local_160);
      return;
    case 3:
      openIteminf(CONCAT22(extraout_var,*(undefined2 *)(iVar2 + 0x42)),local_15c,local_160);
      return;
    case 4:
      pcVar4 = (char *)xcText_xGet(0x1b5,1);
      uVar5 = 0xffffffff;
      do {
        pcVar7 = pcVar4;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar7 = pcVar4 + 1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar7;
      } while (cVar1 != '\0');
      uVar5 = ~uVar5;
      pcVar4 = pcVar7 + -uVar5;
      pcVar7 = local_150;
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar7 = *(undefined4 *)pcVar4;
        pcVar4 = pcVar4 + 4;
        pcVar7 = pcVar7 + 4;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar7 = *pcVar4;
        pcVar4 = pcVar4 + 1;
        pcVar7 = pcVar7 + 1;
      }
      pcVar4 = (char *)xcText_xGet(0x1b5,2);
      sprintf(local_100,pcVar4);
      openTextinf(local_150,local_100,local_15c,local_160);
      return;
    case 5:
      pcVar4 = (char *)xcText_xGet(0x1b6,1);
      uVar5 = 0xffffffff;
      do {
        pcVar7 = pcVar4;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar7 = pcVar4 + 1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar7;
      } while (cVar1 != '\0');
      uVar5 = ~uVar5;
      pcVar4 = pcVar7 + -uVar5;
      pcVar7 = local_150;
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar7 = *(undefined4 *)pcVar4;
        pcVar4 = pcVar4 + 4;
        pcVar7 = pcVar7 + 4;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar7 = *pcVar4;
        pcVar4 = pcVar4 + 1;
        pcVar7 = pcVar7 + 1;
      }
      pcVar4 = (char *)xcText_xGet(0x1b6,2);
      sprintf(local_100,pcVar4);
      openTextinf(local_150,local_100,local_15c,local_160);
      return;
    }
  }
  else {
    if (DAT_005020a4 != 2) {
      return;
    }
    pcVar4 = (char *)xcText_xGet(0x1b7,0);
    uVar5 = 0xffffffff;
    do {
      pcVar7 = pcVar4;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar7 = pcVar4 + 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar7;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    pcVar4 = pcVar7 + -uVar5;
    pcVar7 = local_150;
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pcVar7 = *(undefined4 *)pcVar4;
      pcVar4 = pcVar4 + 4;
      pcVar7 = pcVar7 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar7 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      pcVar7 = pcVar7 + 1;
    }
    pcVar4 = (char *)xcText_xGet(0x1b7,1);
    sprintf(local_100,pcVar4);
    openTextinf(local_150,local_100,local_15c,local_160);
  }
  return;
}

/* 0040bd90 | openAbilpts | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void openAbilpts(short param_1,char param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  DAT_005020c8 = 0;
  DAT_005020cc = param_2;
  _DAT_004f91cc = xcTimer_xGetTimer();
  iVar1 = (int)param_1;
  if (((*(byte *)((int)&DAT_0054fe62 + iVar1 * 0x1c + 1) & 0x40) == 0) ||
     (((byte)(&DAT_0054fe5e)[iVar1 * 0xe] & 0x1f) != 0x10)) {
    if (DAT_005020cc != '\0') {
      continuePlayerSetup(0x3c);
    }
  }
  else {
    DAT_005020bc = (short *)xAllocMem(0xd0);
    if (DAT_005020bc == (short *)0x0) {
      if (DAT_005020cc != '\0') {
        continuePlayerSetup(0x3c);
        return;
      }
    }
    else {
      *DAT_005020bc = param_1;
      DAT_005020bc[1] = ((&DAT_0054fe62)[iVar1 * 0xe] & 0x3f00) >> 8;
      DAT_005020bc[2] = *(short *)(&DAT_00556c66 + DAT_005020bc[1] * 0xb8);
      findLegalAbilities();
      xcDisplay_xOpenDialog
                (0x12,abilptsEvent,abilptsLegal,abilptsCursor,abilptsPrePost,abilptsDraw,0xffffffff,
                 0xffffffff,0xffffffff,0);
      draw_abilpts(1);
      xcDisplay_xLegalFn();
      xcDisplay_xRefresh();
      xFlushEvents();
      if (((DAT_00560c22 != '\0') && ((DAT_00560c24 & 0x20) == 0)) && (DAT_005020bc[2] != 0)) {
        uVar5 = 0;
        DAT_00560c24 = DAT_00560c24 | 0x20;
        uVar4 = 1;
        pcVar3 = s_T_HABIL_TXT_004f91d0;
        uVar2 = xcText_xGet(0x145,1);
        openTute(uVar2,pcVar3,uVar4,uVar5);
        return;
      }
    }
  }
  return;
}

/* 0040bf20 | abilptsEvent | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint abilptsEvent(short *param_1)

{
  undefined2 *puVar1;
  DWORD DVar2;
  int iVar3;
  uint uVar4;
  short sVar5;
  undefined1 auStack_2b0 [32];
  undefined1 auStack_290 [64];
  undefined1 auStack_250 [80];
  undefined1 auStack_200 [512];
  
  puVar1 = (undefined2 *)(*param_1 + -3);
  switch(*param_1) {
  case 3:
    puVar1 = *(undefined2 **)(param_1 + 2);
    if (0x1f < (int)puVar1) {
      if ((int)puVar1 < 0x2a) {
        DVar2 = xcTimer_xGetTimer();
        puVar1 = (undefined2 *)(DVar2 - _DAT_004f91cc);
        if (499 < (int)puVar1) {
          sVar5 = (short)*(undefined4 *)(param_1 + 2) + -0x20;
          uVar4 = ccBuyHeroAbility(CONCAT22(sVar5 >> 0xf,*DAT_005020bc),
                                   CONCAT22((short)((uint)*(undefined4 *)(param_1 + 2) >> 0x10),
                                            DAT_005020bc[sVar5 + 0x5e]));
          return uVar4 & 0xffff0000;
        }
      }
      else {
        if (puVar1 != (undefined2 *)0x2a) {
          return (uint)puVar1 & 0xffff0000;
        }
        DVar2 = xcTimer_xGetTimer();
        puVar1 = (undefined2 *)(DVar2 - _DAT_004f91cc);
        if ((499 < (int)puVar1) &&
           (puVar1 = (undefined2 *)xcDisplay_xCloseDialog(), DAT_005020cc != '\0')) {
          uVar4 = continuePlayerSetup(0x3c);
          return uVar4 & 0xffff0000;
        }
      }
    }
    break;
  case 5:
    if (*(int *)(param_1 + 2) == 0x13) {
      uVar4 = xScreenCapture();
      return uVar4 & 0xffff0000;
    }
    break;
  case 10:
    uVar4 = checkCountdown();
    return uVar4 & 0xffff0000;
  case 0xe:
    iVar3 = xcDisplay_xGetViewObj(*(undefined4 *)(param_1 + 2));
    iVar3 = *(int *)(iVar3 + 4);
    if ((iVar3 < 0x20) || (0x29 < iVar3)) {
      xcButton_xGetHelp(auStack_2b0,auStack_290);
      puVar1 = (undefined2 *)
               openHelp(auStack_2b0,auStack_290,*(undefined4 *)(param_1 + 6),
                        *(undefined4 *)(param_1 + 8));
    }
    else {
      sVar5 = (short)iVar3 + -0x20;
      puVar1 = DAT_005020bc;
      if (sVar5 < (short)DAT_005020bc[3]) {
        puVar1 = (undefined2 *)(sVar5 * 0x10);
        if (*(short *)((int)(puVar1 + 4) + (int)DAT_005020bc) != 0) {
          getPowerDescription((short *)((int)(puVar1 + 4) + (int)DAT_005020bc),auStack_250,
                              auStack_200);
          uVar4 = openTextinf(auStack_250,auStack_200,*(undefined4 *)(param_1 + 6),
                              *(undefined4 *)(param_1 + 8));
          return uVar4 & 0xffff0000;
        }
      }
    }
  }
  return (uint)puVar1 & 0xffff0000;
}

/* 0040c110 | abilptsLegal | decompiled */
void abilptsLegal(void)

{
  int iVar1;
  short sVar2;
  undefined4 uVar3;
  
  sVar2 = 0;
  do {
    if (sVar2 < *(short *)(DAT_005020bc + 6)) {
      uVar3 = 0;
    }
    else {
      uVar3 = 2;
    }
    iVar1 = (int)sVar2;
    sVar2 = sVar2 + 1;
    xSetButton(iVar1 + 0x20,uVar3);
  } while (sVar2 < 10);
  xSetButton(0x2a,0);
  xcDisplay_xRefresh();
  return;
}

/* 0040c160 | abilptsCursor | decompiled */
void abilptsCursor(undefined4 param_1,undefined4 param_2)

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

/* 0040c270 | abilptsPrePost | decompiled */
void abilptsPrePost(short param_1)

{
  if (param_1 == 2) {
    xcDisplay_xDropShadow();
    return;
  }
  if (param_1 != 4) {
    if (param_1 != 6) {
      return;
    }
    if (DAT_005020c8 != '\0') {
      msgNotifyAbilpts(DAT_005020c0,DAT_005020c4);
    }
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
    return;
  }
  xFreeMem(DAT_005020bc);
  return;
}

/* 0040c2e0 | abilptsDraw | decompiled */
void abilptsDraw(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  uint uVar2;
  undefined2 uVar3;
  undefined1 auStack_10 [2];
  undefined2 uStack_e;
  
  uVar3 = 0;
  switch(param_1) {
  case 0x2b:
    uVar2 = CONCAT22((short)((uint)(*DAT_005020bc * 7) >> 0x10),(&DAT_0054fe5e)[*DAT_005020bc * 0xe]
                    ) & 0xffff1e00;
    drawNumberBox(param_2,param_3,CONCAT22((short)(uVar2 >> 0x10),(ushort)uVar2 >> 9),0,0,1);
    return;
  case 0x2c:
    drawNumberBox(param_2,param_3,
                  CONCAT22((short)((uint)DAT_005020bc >> 0x10),
                           (ushort)(&DAT_0054fe5e)[*DAT_005020bc * 0xe] >> 0xd),0,0,1);
    return;
  case 0x2d:
    drawNumberBox(param_2,param_3,
                  CONCAT22((short)((uint)(*DAT_005020bc * 7) >> 0x10),
                           (&DAT_0054fe62)[*DAT_005020bc * 0xe]) & 0xffff007f,0,0,1);
    return;
  case 0x2e:
    uVar2 = CONCAT22((short)((uint)(*DAT_005020bc * 7) >> 0x10),(&DAT_0054fe60)[*DAT_005020bc * 0xe]
                    ) & 0xffff000e;
    drawNumberBox(param_2,param_3,CONCAT22((short)(uVar2 >> 0x10),(ushort)uVar2 >> 1),0,0,1);
    return;
  case 0x33:
    cVar1 = getHeroPower(*DAT_005020bc,1,auStack_10);
    if (cVar1 != '\0') {
      uVar3 = uStack_e;
    }
    drawNumberBox(param_2,param_3,uVar3,0,1,1);
    return;
  case 0x34:
    cVar1 = getHeroPower(*DAT_005020bc,3,auStack_10);
    if (cVar1 != '\0') {
      uVar3 = uStack_e;
    }
    drawNumberBox(param_2,param_3,uVar3,0,1,1);
    return;
  case 0x35:
    cVar1 = getHeroPower(*DAT_005020bc,2,auStack_10);
    if (cVar1 != '\0') {
      uVar3 = uStack_e;
    }
    drawNumberBox(param_2,param_3,uVar3,0,1,1);
    return;
  case 0x36:
    cVar1 = getHeroPower(*DAT_005020bc,4,auStack_10);
    if (cVar1 != '\0') {
      uVar3 = uStack_e;
    }
    drawNumberBox(param_2,param_3,uVar3,0,1,1);
  }
  return;
}

/* 0040c520 | draw_abilpts | decompiled */
void draw_abilpts(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  undefined1 local_50 [80];
  
  xSetStrv(1,&DAT_00556bb4 + *(short *)(DAT_005020bc + 2) * 0xb8);
  xMarkIcon(0x2b);
  xMarkIcon(0x2c);
  xMarkIcon(0x2d);
  xMarkIcon(0x2e);
  xMarkIcon(0x33);
  xMarkIcon(0x34);
  xMarkIcon(0x36);
  xMarkIcon(0x35);
  iVar2 = (int)*(short *)(DAT_005020bc + 4);
  sVar4 = 0;
  uVar1 = xcText_xGet(0x78,0);
  xSetStrvf(2,uVar1,iVar2);
  do {
    if (sVar4 < *(short *)(DAT_005020bc + 6)) {
      iVar3 = (int)sVar4;
      iVar2 = iVar3 + 0x12;
      getPowerName(DAT_005020bc + iVar3 * 0x10 + 8,1,local_50);
      xSetStrv(iVar3 + 8,local_50);
      xSetStrvf(iVar2,&DAT_004f9090,(int)*(short *)(DAT_005020bc + 0xa8 + iVar3 * 2));
      if (*(short *)(DAT_005020bc + 8 + iVar3 * 0x10) == 0x14) {
        xSetStrvColor(iVar3 + 8,0x67,10,0);
        xSetStrvColor(iVar2,0x67,10,0);
      }
      else {
        xSetStrvColor(iVar3 + 8,0x2b,10,0);
        xSetStrvColor(iVar2,0x2b,10,0);
      }
    }
    else {
      xSetStrv(sVar4 + 8,&DAT_004f90bc);
      xSetStrv(sVar4 + 0x12,&DAT_004f90bc);
    }
    sVar4 = sVar4 + 1;
  } while (sVar4 < 10);
  return;
}

/* 0040c6b0 | findLegalAbilities | decompiled */
void findLegalAbilities(void)

{
  int iVar1;
  undefined4 *puVar2;
  byte bVar3;
  ushort uVar4;
  short sVar5;
  short *psVar6;
  char cVar7;
  short sVar8;
  
  uVar4 = (&DAT_0054fe5e)[*DAT_005020bc * 0xe];
  bVar3 = (&DAT_00556bb2)[DAT_005020bc[1] * 0xb8];
  sVar8 = 0;
  DAT_005020bc[3] = 0;
  iVar1 = ((uint)(bVar3 >> 6) + (uint)((uVar4 & 0x1e0) >> 5) * 4) * 0x564;
  do {
    puVar2 = (undefined4 *)(&DAT_005455cc + sVar8 * 0x10 + iVar1);
    cVar7 = isLegalHeroAbility(*DAT_005020bc,puVar2,*(short *)(&DAT_0054566c + sVar8 * 2 + iVar1));
    if (cVar7 != '\0') {
      DAT_005020bc[DAT_005020bc[3] + 0x54] = *(short *)(&DAT_0054566c + sVar8 * 2 + iVar1);
      DAT_005020bc[DAT_005020bc[3] + 0x5e] = sVar8;
      psVar6 = DAT_005020bc;
      sVar5 = DAT_005020bc[3];
      *(undefined4 *)(DAT_005020bc + sVar5 * 8 + 4) = *puVar2;
      *(undefined4 *)(psVar6 + sVar5 * 8 + 6) = puVar2[1];
      *(undefined4 *)(psVar6 + sVar5 * 8 + 8) = puVar2[2];
      *(undefined4 *)(psVar6 + sVar5 * 8 + 10) = puVar2[3];
      DAT_005020bc[3] = DAT_005020bc[3] + 1;
    }
    sVar8 = sVar8 + 1;
  } while (sVar8 < 10);
  return;
}

/* 0040c7c0 | msgBuyHeroAbility | decompiled */
void __fastcall msgBuyHeroAbility(undefined4 param_1,undefined4 param_2,short param_3,short param_4)

{
  int iVar1;
  int iVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  
  if (((&DAT_0054fe62)[param_3 * 0xe] & 0x4000) != 0) {
    if (((byte)(&DAT_0054fe5e)[param_3 * 0xe] & 0x1f) == 0x10) {
      iVar2 = (int)(short)(((&DAT_0054fe62)[param_3 * 0xe] & 0x3f00) >> 8);
      uVar4 = CONCAT22((short)((uint)param_2 >> 0x10),(&DAT_0054fe5e)[param_3 * 0xe]) & 0xffff01e0;
      uVar3 = (ushort)uVar4 >> 5;
      iVar1 = iVar2 * 0xb8;
      iVar2 = ((uint)((byte)(&DAT_00556bb2)[iVar2 * 0xb8] >> 6) + (uint)uVar3 * 4) * 0x564;
      iVar5 = (int)param_4;
      War3Log_AccumulateEvent
                (CONCAT22((short)(uVar4 >> 0x10),uVar3),3,
                 *(undefined2 *)(&DAT_0054566c + iVar5 * 2 + iVar2));
      if (*(short *)(&DAT_0054566c + iVar5 * 2 + iVar2) <= *(short *)(&DAT_00556c66 + iVar1)) {
        *(short *)(&DAT_00556c66 + iVar1) =
             *(short *)(&DAT_00556c66 + iVar1) - *(short *)(&DAT_0054566c + iVar5 * 2 + iVar2);
        addHeroPower(param_3,&DAT_005455cc + iVar5 * 0x10 + iVar2);
        iVar2 = xcDisplay_xGetCurrentView();
        if ((iVar2 == 0x15) && (*DAT_005020bc == param_3)) {
          DAT_005020bc[2] = *(short *)(&DAT_00556c66 + iVar1);
          findLegalAbilities();
          draw_abilpts(0);
          xcDisplay_xLegalFn();
          xcDisplay_xRefresh();
        }
      }
    }
  }
  return;
}

/* 0040c8f0 | msgNotifyAbilpts | decompiled */
void msgNotifyAbilpts(short param_1,short param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  DAT_005020c8 = 1;
  DAT_005020c0 = param_1;
  DAT_005020c4 = param_2;
  iVar1 = xcDisplay_xGetCurrentView();
  if (iVar1 == 0x15) {
    DAT_005020c8 = 0;
    if ((*(short *)(&DAT_0054fe52 + *DAT_005020bc * 0x1c) == param_1) &&
       (*(short *)(&DAT_0054fe54 + *DAT_005020bc * 0x1c) == param_2)) {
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

/* 0040c990 | doAGradePhase | decompiled */
void doAGradePhase(short param_1,undefined2 param_2)

{
  short sVar1;
  undefined2 extraout_var;
  undefined4 uVar2;
  undefined2 extraout_var_00;
  int iVar3;
  
  iVar3 = param_1 * 0x40;
  sVar1 = *(short *)(&DAT_00561f0c + DAT_004fb0ec * 0x49a + iVar3);
  clearPrintMatrix();
  DAT_00564e48 = 2;
  sprintf(&DAT_00564d90,s_A_Grade_stack__d_leader__d___con_004f91dc,(int)param_1,(int)sVar1);
  uVar2 = CONCAT22(extraout_var,DAT_00564e48);
  DAT_00564e48 = DAT_00564e48 + 1;
  setupPrintMatrix(uVar2,&DAT_00564d90);
  doContinuedAGradeSweep(param_1,CONCAT22(extraout_var_00,param_2));
  iVar3 = iVar3 + DAT_004fb0ec * 0x49a;
  if ((((&DAT_00561f00)[iVar3] & 4) != 0) &&
     (sVar1 = *(short *)(&DAT_00561f32 + iVar3), *(short *)(&DAT_00561f32 + iVar3) = sVar1 + 1,
     5 < (short)(sVar1 + 1))) {
    *(undefined2 *)(&DAT_00561f32 + iVar3) = 0;
    *(ushort *)(&DAT_00561f00 + iVar3) = *(ushort *)(&DAT_00561f00 + iVar3) & 0xfffb;
    ccCancelQuest(CONCAT22((short)((uint)iVar3 >> 0x10),DAT_004fb0ec),0);
  }
  return;
}

/* 0040ca70 | doContinuedAGradeSweep | decompiled */
void doContinuedAGradeSweep(short param_1,short param_2)

{
  bool bVar1;
  short sVar2;
  short sVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  undefined *puVar8;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  short sVar9;
  bool bVar10;
  char *_Format;
  short local_12;
  short local_e;
  short local_a;
  short local_8;
  short local_6;
  short sStack_4;
  short sStack_2;
  
  local_e = 3;
  bVar1 = true;
  DAT_005020d0 = param_1;
  sStack_4 = param_1;
  sStack_2 = param_1 >> 0xf;
  iVar7 = param_1 * 0x40 + DAT_004fb0ec * 0x49a;
  DAT_005020d4 = &DAT_00561f00 + iVar7;
  sVar9 = *(short *)(&DAT_00561f0c + iVar7);
  do {
    if ((DAT_00560e52 == 4) && ((&DAT_00537ed0)[DAT_00561ee2 * 0xde] != '\0')) {
      iVar7 = sVar9 * 0x1c;
      uVar4 = findCityAt(CONCAT22((short)((uint)iVar7 >> 0x10),
                                  *(undefined2 *)(&DAT_0054fe52 + iVar7)),
                         CONCAT22((short)((uint)(DAT_00561ee2 * 9) >> 0x10),
                                  *(undefined2 *)(&DAT_0054fe54 + sVar9 * 0x1c)),0);
      if (((short)uVar4 != -1) && ((short)uVar4 == DAT_00561ee2)) {
        hireInCity(param_1,uVar4,1);
        return;
      }
    }
    tryToAllocateAQuest(param_1);
    checkItemsOnGround(param_1);
    setTestGroup(DAT_005020d4 + 0xc);
    if (param_2 == 0) {
      evaluateAGradeTask(param_1);
      chooseAGradeTask(&local_a,&local_6);
    }
    else {
      local_a = param_2 / 1000;
      local_6 = param_2 % 1000;
    }
    param_2 = 0;
    if ((bVar1) && (local_a == 0)) {
      sprintf(&DAT_00564d90,s_Stack__d_Nothing_to_do___we_coul_004f92f8,CONCAT22(sStack_2,sStack_4))
      ;
      sVar2 = DAT_00564e48;
      DAT_00564e48 = DAT_00564e48 + 1;
      setupPrintMatrix(sVar2,&DAT_00564d90);
      iVar7 = sVar9 * 0x1c;
      sVar2 = checkFormCondition(CONCAT22((short)((uint)iVar7 >> 0x10),
                                          *(undefined2 *)(&DAT_0054fe52 + iVar7)),
                                 CONCAT22(extraout_var_00,*(undefined2 *)(&DAT_0054fe54 + iVar7)),
                                 ((&DAT_0054fe5e)[sVar9 * 0xe] & 0x1f) == 0x10);
      if (sVar2 == 0) {
        sprintf(&DAT_00564d90,s_Stack__d_Nothing_to_do___we_coul_004f92f8,
                CONCAT22(sStack_2,sStack_4));
        sVar9 = DAT_00564e48;
        DAT_00564e48 = DAT_00564e48 + 1;
        setupPrintMatrix(sVar9,&DAT_00564d90);
        clearStack(param_1);
        performLegalCheckOnStacks();
        return;
      }
    }
    bVar1 = false;
    switch(local_a + -1) {
    case 0:
      local_8 = aGotoFormCity(CONCAT22(sStack_4,local_6));
      puVar5 = &DAT_00537e30 + local_6 * 0xde;
      _Format = s_Ctd___Form_to_City__s_004f92cc;
      break;
    case 1:
      local_8 = aGotoRuin(CONCAT22(sStack_4,local_6));
      puVar5 = &DAT_00558878 + local_6 * 0xb8;
      _Format = s_Ctd___Ruin__s_004f92ac;
      break;
    case 2:
      local_8 = aGotoEnemyCity(CONCAT22(sStack_4,local_6),3);
      puVar5 = &DAT_00537e30 + local_6 * 0xde;
      _Format = s_Ctd___Neutral__s_004f9240;
      break;
    case 3:
      local_8 = aGotoItem(CONCAT22(sStack_4,local_6));
      puVar5 = &DAT_0055cb74 + local_6 * 0xd8;
      _Format = s_Ctd___Item__s_004f92bc;
      break;
    case 4:
      local_8 = aGotoEnemyHero(CONCAT22(sStack_4,local_6));
      sprintf(&DAT_00564d90,s_Ctd___Hero__d_004f9254,(int)local_6);
      sVar2 = DAT_00564e48;
      goto LAB_0040ce5d;
    case 5:
      local_8 = aGotoQuest();
      sprintf(&DAT_00564d90,s________New_Quest_Stuff___d_______004f9264,(int)local_6);
      sVar2 = DAT_00564e48;
      DAT_00564e48 = DAT_00564e48 + 1;
      setupPrintMatrix(sVar2,&DAT_00564d90);
      printWaitOrEvent(2000);
      goto switchD_0040cc55_default;
    case 6:
      local_8 = aGotoEnemyCity(CONCAT22(sStack_4,local_6),7);
      puVar5 = &DAT_00537e30 + local_6 * 0xde;
      _Format = s_Ctd___Enemy_City__s_004f92e4;
      break;
    case 7:
      local_8 = aGotoSite(CONCAT22(sStack_4,local_6),0);
      puVar5 = &DAT_0055acba + local_6 * 0x96;
      _Format = s_Ctd___Site__s_004f929c;
      break;
    case 8:
      local_8 = aGotoRebuild(CONCAT22(sStack_4,local_6));
      puVar5 = &DAT_00537e30 + local_6 * 0xde;
      _Format = s_Ctd___Rebuild__s_004f9288;
      break;
    default:
      goto switchD_0040cc55_default;
    }
    sprintf(&DAT_00564d90,_Format,puVar5);
    sVar2 = DAT_00564e48;
LAB_0040ce5d:
    DAT_00564e48 = sVar2 + 1;
    setupPrintMatrix(sVar2,&DAT_00564d90);
switchD_0040cc55_default:
    sVar2 = performLegalCheckOnThisStack(DAT_005020d0);
    if (sVar2 == 0) {
LAB_0040cf7d:
      sVar9 = 0;
      do {
        sVar2 = *(short *)(DAT_005020d4 + sVar9 * 2 + 0xc);
        if (sVar2 != 0) {
          *(undefined2 *)(&DAT_0054fe56 + sVar2 * 7) = 0xffff;
          *(undefined2 *)((int)&DAT_0054fe56 + sVar2 * 0x1c + 2) = 0xffff;
          doUpdateArmy(sVar2);
        }
        sVar9 = sVar9 + 1;
      } while (sVar9 < 8);
      return;
    }
    iVar7 = (int)DAT_004fb0ec;
    sVar2 = *(short *)(&DAT_0056eaa6 + iVar7 * 0x4f0);
    if (local_8 == 0) goto LAB_0040cf7d;
    local_12 = 1;
    if (((DAT_0053c393 & 0x40) == 0) || (iVar7 = iVar7 * 0x10, (&DAT_0055edc4)[iVar7] != '\0')) {
      local_12 = 0;
    }
    iVar6 = sVar9 * 0x1c;
    sVar3 = findCityAt(CONCAT22((short)((uint)iVar6 >> 0x10),*(undefined2 *)(&DAT_0054fe52 + iVar6))
                       ,CONCAT22((short)((uint)iVar7 >> 0x10),*(undefined2 *)(&DAT_0054fe54 + iVar6)
                                ),0);
    if ((sVar3 == -1) || (cleanUpCity(sVar3,0), sVar3 == -1)) {
      puVar8 = &DAT_004f9238;
    }
    else {
      puVar8 = &DAT_00537e30 + sVar3 * 0xde;
    }
    sprintf(&DAT_00564d90,s_Leader__d_is_at_City__s_Quest__d_004f9208,(int)sVar9,puVar8,
            (int)local_12,(int)sVar2);
    uVar4 = CONCAT22(extraout_var,DAT_00564e48);
    DAT_00564e48 = DAT_00564e48 + 1;
    setupPrintMatrix(uVar4,&DAT_00564d90);
    if ((sVar2 < 8) || (bVar10 = local_e < 0, local_e = local_e + -1, bVar10)) goto LAB_0040cf7d;
  } while( true );
}

/* 0040d050 | aGotoRuin | decompiled */
undefined4 aGotoRuin(undefined4 param_1)

{
  int iVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  undefined2 extraout_var;
  
  sVar2 = *(short *)(DAT_005020d4 + 0xc);
  iVar6 = (int)(short)param_1;
  sVar3 = (&DAT_00558874)[iVar6 * 0x5c];
  sVar4 = (&DAT_00558876)[iVar6 * 0x5c];
  setGroupTask(8,param_1,0,0);
  *(undefined2 *)(DAT_005020d4 + 6) = 2;
  *(short *)(DAT_005020d4 + 8) = (short)param_1;
  sVar5 = moveAStack(sVar3,sVar4);
  if (sVar5 == 0) {
    return 0;
  }
  iVar1 = sVar2 * 0x1c;
  if ((*(byte *)((int)&DAT_0054fe60 + iVar1 + 1) & 0x7f) == 0) {
    return 0;
  }
  sVar5 = killHumanOnSquare(CONCAT22((short)((uint)(sVar2 * 7) >> 0x10),
                                     *(undefined2 *)(&DAT_0054fe52 + iVar1)),
                            CONCAT22(sVar2 >> 0xf,*(undefined2 *)(&DAT_0054fe54 + iVar1)),sVar3,
                            sVar4);
  if (sVar5 == 0) {
    return 0;
  }
  if ((*(short *)(&DAT_0054fe52 + iVar1) == sVar3) && (*(short *)(&DAT_0054fe54 + iVar1) == sVar4))
  {
    if ((*(byte *)((int)&DAT_0054fe60 + iVar1 + 1) & 0x7f) == 0) {
      return 0;
    }
    setTestArmy(sVar2);
    clearPrintMatrix();
    DAT_00564e48 = 2;
    sprintf(&DAT_00564d90,s_Hero_at_ruin__s___now_explore_004f9324,&DAT_00558878 + iVar6 * 0xb8);
    sVar2 = DAT_00564e48;
    DAT_00564e48 = DAT_00564e48 + 1;
    setupPrintMatrix(sVar2,&DAT_00564d90);
    printWaitOrEvent(2000);
    aiSearch(param_1);
    deselectGroup();
    if ((*(byte *)((int)&DAT_0054fe62 + iVar1 + 1) & 0x40) == 0) {
      clearAGradeTask();
      clearStack(CONCAT22(extraout_var,DAT_005020d0));
      return 0;
    }
    *(undefined2 *)(DAT_005020d4 + 6) = 0;
    *(undefined2 *)(DAT_005020d4 + 8) = 0;
    clearAGradeTask();
    anotherAGrade(sVar3,sVar4);
    return 1;
  }
  return 0;
}

/* 0040d230 | clearAGradeTask | decompiled */
void clearAGradeTask(void)

{
  short sVar1;
  short sVar2;
  
  sVar2 = 0;
  do {
    sVar1 = *(short *)(DAT_005020d4 + 0xc + sVar2 * 2);
    if ((((sVar1 != 0) && (((&DAT_0054fe62)[sVar1 * 0xe] & 0x4000) != 0)) &&
        ((uint)(((&DAT_0054fe5e)[sVar1 * 0xe] & 0x1e0) >> 5) == (int)DAT_004fb0ec)) &&
       ((sVar2 != 0 || (((byte)(&DAT_0054fe5e)[sVar1 * 0xe] & 0x1f) == 0x10)))) {
      clearArmyTask(sVar1);
    }
    sVar2 = sVar2 + 1;
  } while (sVar2 < 8);
  return;
}

/* 0040d2b0 | moveAStack | decompiled */
uint moveAStack(undefined2 param_1,undefined4 param_2)

{
  undefined2 extraout_var;
  uint uVar1;
  undefined2 extraout_var_00;
  undefined4 uVar2;
  short sVar3;
  
  sVar3 = *(short *)(DAT_005020d4 + 0xc);
  moveArmy(CONCAT22((short)((uint)DAT_005020d4 >> 0x10),param_1),param_2,0);
  if (((*(byte *)((int)&DAT_0054fe62 + sVar3 * 0x1c + 1) & 0x40) == 0) && ((*DAT_005020d4 & 8) == 0)
     ) {
    performLegalCheckOnThisStack(DAT_005020d0);
    sVar3 = *(short *)(DAT_005020d4 + 0xc);
    sprintf(&DAT_00564d90,s_Leader_KIAd_Now__d_004f9344,(int)sVar3);
    uVar2 = CONCAT22(extraout_var_00,DAT_00564e48);
    DAT_00564e48 = DAT_00564e48 + 1;
    setupPrintMatrix(uVar2,&DAT_00564d90);
    printWaitOrEvent(2000);
  }
  if ((*(byte *)((int)&DAT_0054fe62 + sVar3 * 0x1c + 1) & 0x40) == 0) {
    clearAGradeTask();
    uVar1 = clearStack(CONCAT22(extraout_var,DAT_005020d0));
    return uVar1 & 0xffff0000;
  }
  return CONCAT22((short)((uint)(sVar3 * 7) >> 0x10),1);
}

/* 0040d380 | anotherAGrade | decompiled */
undefined4 anotherAGrade(undefined2 param_1,undefined2 param_2)

{
  short sVar1;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined4 uVar2;
  undefined4 local_10;
  short local_c;
  short local_a;
  short local_8;
  short local_6;
  short local_4;
  short local_2;
  
  recruitForAGradeStack(DAT_005020d0);
  sVar1 = checkNewAGradeArmies
                    (CONCAT22(extraout_var_00,param_1),CONCAT22(extraout_var,param_2),&local_10);
  sprintf(&DAT_00564d90,s_New_Armies__Should_we_now_reinfo_004f9358,(int)sVar1,(int)(short)local_10,
          (int)local_10._2_2_,(int)local_c,(int)local_a,(int)local_8,(int)local_6,(int)local_4,
          (int)local_2);
  uVar2 = CONCAT22(extraout_var_01,DAT_00564e48);
  DAT_00564e48 = DAT_00564e48 + 1;
  setupPrintMatrix(uVar2,&DAT_00564d90);
  printWaitOrEvent(2000);
  if (1 < sVar1) {
    createAGradeStack(local_10,&local_10);
    return 1;
  }
  return 0;
}

/* 0040d450 | aGotoSite | decompiled */
undefined4 aGotoSite(short param_1,short param_2)

{
  int iVar1;
  undefined2 uVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  undefined2 extraout_var;
  
  sVar6 = *(short *)(DAT_005020d4 + 0xc);
  uVar2 = *(undefined2 *)(&DAT_0056ea92 + DAT_00537ce8 * 0x4f0);
  sVar3 = (&DAT_0055acb6)[param_1 * 0x4b];
  sVar4 = (&DAT_0055acb8)[param_1 * 0x4b];
  setGroupTask(7,0,sVar3,sVar4);
  *(undefined2 *)(DAT_005020d4 + 6) = 8;
  *(short *)(DAT_005020d4 + 8) = param_1;
  sVar5 = moveAStack(sVar3,sVar4);
  if (sVar5 == 0) {
    return 0;
  }
  iVar1 = sVar6 * 0x1c;
  if ((*(byte *)((int)&DAT_0054fe60 + iVar1 + 1) & 0x7f) == 0) {
    return 0;
  }
  sVar6 = killHumanOnSquare(CONCAT22(sVar6 >> 0xf,*(undefined2 *)(&DAT_0054fe52 + iVar1)),
                            CONCAT22((short)((uint)(sVar6 * 7) >> 0x10),
                                     *(undefined2 *)(&DAT_0054fe54 + iVar1)),sVar3,sVar4);
  if (sVar6 == 0) {
    return 0;
  }
  if ((*(short *)(&DAT_0054fe52 + iVar1) == sVar3) && (*(short *)(&DAT_0054fe54 + iVar1) == sVar4))
  {
    if (param_2 == 10) {
      checkQuests(6,uVar2,0,0,param_1,1);
      ccRazeSite(param_1,CONCAT22(extraout_var,DAT_00537ce8));
    }
    printWaitOrEvent(2000);
    *(undefined2 *)(DAT_005020d4 + 6) = 0;
    *(undefined2 *)(DAT_005020d4 + 8) = 0;
    clearAGradeTask();
    return 1;
  }
  return 0;
}

/* 0040d5b0 | aGotoItem | decompiled */
undefined4 aGotoItem(short param_1)

{
  int iVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  undefined2 extraout_var;
  
  sVar4 = *(short *)(DAT_005020d4 + 0xc);
  sVar2 = (&DAT_0055cc1e)[param_1 * 0x6c];
  sVar3 = (&DAT_0055cc20)[param_1 * 0x6c];
  iVar5 = (int)sVar4;
  iVar1 = iVar5 * 0x1c;
  if ((*(short *)(&DAT_0054fe52 + iVar1) == sVar2) &&
     (*(short *)(&DAT_0054fe54 + iVar5 * 0x1c) == sVar3)) {
    pickUpItemsInOpen(sVar4,CONCAT22((short)((uint)(iVar5 * 7) >> 0x10),
                                     *(short *)(&DAT_0054fe52 + iVar1)),
                      CONCAT22(sVar4 >> 0xf,*(short *)(&DAT_0054fe54 + iVar5 * 0x1c)));
    return 1;
  }
  setGroupTask(7,0,sVar2,sVar3);
  *(undefined2 *)(DAT_005020d4 + 6) = 4;
  *(short *)(DAT_005020d4 + 8) = param_1;
  sVar4 = moveAStack(sVar2,sVar3);
  if (sVar4 == 0) {
    return 0;
  }
  sVar4 = killHumanOnSquare(CONCAT22(extraout_var,*(undefined2 *)(&DAT_0054fe52 + iVar1)),
                            *(undefined2 *)(&DAT_0054fe54 + iVar1),sVar2,sVar3);
  if (sVar4 == 0) {
    return 0;
  }
  if ((*(short *)(&DAT_0054fe52 + iVar1) == sVar2) && (*(short *)(&DAT_0054fe54 + iVar1) == sVar3))
  {
    if ((*(byte *)((int)&DAT_0054fe60 + iVar1 + 1) & 0x7f) == 0) {
      return 0;
    }
    *(undefined2 *)(DAT_005020d4 + 6) = 0;
    *(undefined2 *)(DAT_005020d4 + 8) = 0;
    clearAGradeTask();
    return 1;
  }
  return 0;
}

/* 0040d6d0 | aGotoQuest | decompiled */
undefined4 aGotoQuest(void)

{
  int iVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  undefined4 uVar5;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined2 extraout_var_02;
  undefined2 extraout_var_03;
  undefined2 unaff_retaddr;
  short local_6;
  short sStack_4;
  short sStack_2;
  
  sVar4 = *(short *)(&DAT_00561f28 + DAT_004fb0ec * 0x49a + DAT_005020d0 * 0x40);
  iVar1 = DAT_005020d0 * 0x40 + DAT_004fb0ec * 0x49a;
  sVar2 = *(short *)(&DAT_00561f2a + iVar1);
  *(undefined2 *)(&DAT_00561f32 + iVar1) = 0;
  if ((sVar4 != -1) && (sVar2 != -1)) {
    sVar3 = whatCurrentQuest(&sStack_4,&local_6,&sStack_2);
    if (sVar3 != 0) {
      sprintf(&DAT_00564d90,s________New_Quest_Stuff___d___d____004f945c,(int)sVar4,(int)sVar2);
      sVar4 = DAT_00564e48;
      DAT_00564e48 = DAT_00564e48 + 1;
      setupPrintMatrix(sVar4,&DAT_00564d90);
      sprintf(&DAT_00564d90,s________Goto___d___d__________004f943c,(int)sStack_4,(int)local_6);
      uVar5 = CONCAT22(extraout_var,DAT_00564e48);
      DAT_00564e48 = DAT_00564e48 + 1;
      setupPrintMatrix(uVar5,&DAT_00564d90);
      sprintf(&DAT_00564d90,s_Check_Army_69__d_004f9428,(uint)((DAT_005505f8 & 0x3c00) >> 10));
      uVar5 = CONCAT22(extraout_var_00,DAT_00564e48);
      DAT_00564e48 = DAT_00564e48 + 1;
      setupPrintMatrix(uVar5,&DAT_00564d90);
      switch(sVar3) {
      case 1:
      case 2:
      case 7:
      case 8:
        goto switchD_0040d817_caseD_1;
      default:
        return 1;
      case 4:
        sprintf(&DAT_00564d90,s________Goto_Ruin__s_________004f93c0,&DAT_00558878 + sStack_2 * 0xb8
               );
        uVar5 = CONCAT22(extraout_var_02,DAT_00564e48);
        DAT_00564e48 = DAT_00564e48 + 1;
        setupPrintMatrix(uVar5,&DAT_00564d90);
        uVar5 = aGotoRuin(CONCAT22(unaff_retaddr,sStack_2));
        return uVar5;
      case 6:
      case 10:
        sprintf(&DAT_00564d90,s________Goto_Site__s_________004f93a4,&DAT_0055acba + sStack_2 * 0x96
               );
        uVar5 = CONCAT22(extraout_var_03,DAT_00564e48);
        DAT_00564e48 = DAT_00564e48 + 1;
        setupPrintMatrix(uVar5,&DAT_00564d90);
        uVar5 = aGotoSite(CONCAT22(unaff_retaddr,sStack_2),sVar3);
        return uVar5;
      }
    }
    return 1;
  }
  return 1;
switchD_0040d817_caseD_1:
  sprintf(&DAT_00564d90,s________Goto_City__s_________004f940c,&DAT_00537e30 + sStack_2 * 0xde);
  uVar5 = CONCAT22(extraout_var_01,DAT_00564e48);
  DAT_00564e48 = DAT_00564e48 + 1;
  setupPrintMatrix(uVar5,&DAT_00564d90);
  sVar4 = aGotoEnemyCity(CONCAT22(unaff_retaddr,sStack_2),6);
  if (sVar4 != 0) {
    sprintf(&DAT_00564d90,s_Check_A_Grade_Stack_004f93f8);
    sVar4 = DAT_00564e48;
    DAT_00564e48 = DAT_00564e48 + 1;
    setupPrintMatrix(sVar4,&DAT_00564d90);
    anotherAGrade(CONCAT22(sStack_2,sStack_4),CONCAT22(sStack_4,local_6));
    return 1;
  }
  sprintf(&DAT_00564d90,s_Don_t_check_A_Grade_Stack_004f93dc);
  sVar4 = DAT_00564e48;
  DAT_00564e48 = DAT_00564e48 + 1;
  setupPrintMatrix(sVar4,&DAT_00564d90);
  return 0;
}

/* 0040d9f0 | aGotoEnemyCity | decompiled */
undefined4 aGotoEnemyCity(short param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  short sVar4;
  int iVar5;
  undefined2 unaff_retaddr;
  short local_4;
  short sStack_2;
  
  sVar4 = *(short *)(DAT_005020d4 + 0xc);
  setGroupTask(4,param_1,0,0);
  *(undefined2 *)(DAT_005020d4 + 6) = param_2;
  *(short *)(DAT_005020d4 + 8) = param_1;
  iVar5 = (int)param_1;
  sStack_2 = (&DAT_00537e2c)[iVar5 * 0x6f];
  iVar1 = iVar5 * 0xde;
  local_4 = (&DAT_00537e2e)[iVar5 * 0x6f];
  uVar2 = *(undefined2 *)(&DAT_0054fe52 + sVar4 * 0x1c);
  uVar3 = *(undefined2 *)(&DAT_0054fe54 + sVar4 * 0x1c);
  if ((byte)(&DAT_00537ed1)[iVar1] == DAT_004fb0ec) {
    sStack_2 = sStack_2 + 1;
    local_4 = local_4 + 1;
  }
  else {
    modifyCityXY(uVar2,uVar3,&sStack_2,&local_4);
  }
  sVar4 = findCityAt(uVar2,uVar3,0);
  if (param_1 == sVar4) {
    return 1;
  }
  sVar4 = moveAStack(CONCAT22(unaff_retaddr,sStack_2),CONCAT22(sStack_2,local_4));
  if (sVar4 == 0) {
    return 0;
  }
  if (((&DAT_00537ed0)[iVar1] != '\0') && ((byte)(&DAT_00537ed1)[iVar1] != DAT_004fb0ec)) {
    return 0;
  }
  *(undefined2 *)(DAT_005020d4 + 6) = 0;
  *(undefined2 *)(DAT_005020d4 + 8) = 0;
  clearAGradeTask();
  return 1;
}

/* 0040db40 | aGotoFormCity | decompiled */
uint aGotoFormCity(short param_1)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  
  sVar1 = *(short *)(DAT_005020d4 + 0xc);
  setGroupTask(5,param_1,0,0);
  *(undefined2 *)(DAT_005020d4 + 6) = 0;
  *(undefined2 *)(DAT_005020d4 + 8) = 0;
  iVar2 = (int)param_1;
  uVar3 = moveAStack(CONCAT22(param_1 >> 0xf,(&DAT_00537e2c)[iVar2 * 0x6f] + 1),
                     CONCAT22((short)((uint)(iVar2 * 0xde) >> 0x10),
                              (&DAT_00537e2e)[iVar2 * 0x6f] + 1));
  if ((short)uVar3 == 0) {
    return uVar3 & 0xffff0000;
  }
  iVar2 = sVar1 * 0x1c;
  uVar3 = findCityAt(CONCAT22((short)((uint)iVar2 >> 0x10),*(undefined2 *)(&DAT_0054fe52 + iVar2)),
                     CONCAT22(sVar1 >> 0xf,*(undefined2 *)(&DAT_0054fe54 + iVar2)),0);
  if ((short)uVar3 == param_1) {
    cleanUpCity(param_1,0);
    uVar3 = clearAGradeTask();
  }
  return uVar3 & 0xffff0000;
}

/* 0040dbf0 | aGotoRebuild | decompiled */
uint aGotoRebuild(short param_1)

{
  int iVar1;
  short sVar2;
  undefined4 uVar3;
  ushort uVar5;
  uint uVar4;
  undefined2 extraout_var;
  undefined2 unaff_retaddr;
  undefined2 local_4;
  undefined2 uStack_2;
  
  sVar2 = *(short *)(DAT_005020d4 + 0xc);
  setGroupTask(5,param_1,0,0);
  *(undefined2 *)(DAT_005020d4 + 6) = 9;
  *(undefined2 *)(DAT_005020d4 + 8) = 0;
  uStack_2 = (&DAT_00537e2c)[param_1 * 0x6f];
  local_4 = (&DAT_00537e2e)[param_1 * 0x6f];
  iVar1 = sVar2 * 0x1c;
  modifyCityXY(CONCAT22((short)((uint)&local_4 >> 0x10),*(undefined2 *)(&DAT_0054fe52 + iVar1)),
               CONCAT22(sVar2 >> 0xf,*(undefined2 *)(&DAT_0054fe54 + sVar2 * 0x1c)),&uStack_2,
               &local_4);
  uVar3 = moveAStack(CONCAT22(unaff_retaddr,uStack_2),CONCAT22(uStack_2,local_4));
  uVar5 = (ushort)((uint)uVar3 >> 0x10);
  if ((short)uVar3 == 0) {
    return (uint)uVar5 << 0x10;
  }
  uVar4 = findCityAt(CONCAT22(extraout_var,*(undefined2 *)(&DAT_0054fe52 + iVar1)),
                     CONCAT22(uVar5,*(undefined2 *)(&DAT_0054fe54 + iVar1)),1);
  if (param_1 == (short)uVar4) {
    uVar3 = buildingCosts(param_1,1);
    ccBuild(param_1,1,uVar3);
    cleanUpCity(param_1,0);
    uVar4 = clearAGradeTask();
  }
  return uVar4 & 0xffff0000;
}

/* 0040dd00 | aGotoEnemyHero | decompiled */
undefined4 aGotoEnemyHero(short param_1)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined2 unaff_retaddr;
  undefined2 local_4;
  undefined2 uStack_2;
  
  sVar2 = *(short *)(DAT_005020d4 + 0xc);
  *(undefined2 *)(DAT_005020d4 + 6) = 5;
  *(short *)(DAT_005020d4 + 8) = param_1;
  iVar3 = (int)param_1;
  uStack_2 = *(undefined2 *)(&DAT_0054fe52 + iVar3 * 0x1c);
  local_4 = *(undefined2 *)(&DAT_0054fe54 + iVar3 * 0x1c);
  sVar1 = findCityAt(CONCAT22(unaff_retaddr,uStack_2),CONCAT22(uStack_2,local_4),0);
  if (sVar1 == -1) {
    setGroupTask(6,0,CONCAT22(unaff_retaddr,uStack_2),CONCAT22(uStack_2,local_4));
    uVar5 = moveAStack(CONCAT22(unaff_retaddr,uStack_2),CONCAT22(uStack_2,local_4));
    if ((short)uVar5 == 0) {
      return 0;
    }
    uVar6 = CONCAT22((short)((uint)uVar5 >> 0x10),(&DAT_0054fe5e)[iVar3 * 0xe]) & 0xffff01e0;
    sVar1 = amIAtWarWith(CONCAT22((short)(uVar6 >> 0x10),(ushort)uVar6 >> 5));
    if (sVar1 == 0) {
      iVar4 = sVar2 * 0x1c;
      if ((*(byte *)((int)&DAT_0054fe62 + iVar4 + 1) & 0x40) != 0) {
        sVar2 = killHumanOnSquare(CONCAT22(uStack_2,*(undefined2 *)(&DAT_0054fe52 + iVar4)),
                                  *(undefined2 *)(&DAT_0054fe54 + iVar4),
                                  CONCAT22(unaff_retaddr,uStack_2),CONCAT22(uStack_2,local_4));
        if (sVar2 == 0) {
          return 0;
        }
      }
    }
    if ((*(byte *)((int)&DAT_0054fe62 + iVar3 * 0x1c + 1) & 0x40) != 0) {
      if (((byte)(&DAT_0054fe5e)[iVar3 * 0xe] & 0x1f) == 0x10) {
        return 0;
      }
    }
    return 1;
  }
  setGroupTask(4,sVar1,0,0);
  iVar4 = (int)sVar1;
  uStack_2 = (&DAT_00537e2c)[iVar4 * 0x6f];
  local_4 = (&DAT_00537e2e)[iVar4 * 0x6f];
  iVar3 = sVar2 * 0x1c;
  modifyCityXY(CONCAT22((short)((uint)iVar3 >> 0x10),*(undefined2 *)(&DAT_0054fe52 + iVar3)),
               *(undefined2 *)(&DAT_0054fe54 + sVar2 * 0x1c),&uStack_2,&local_4);
  sVar2 = moveAStack(CONCAT22(unaff_retaddr,uStack_2),CONCAT22(uStack_2,local_4));
  if (sVar2 == 0) {
    return 0;
  }
  if ((byte)(&DAT_00537ed1)[iVar4 * 0xde] != DAT_004fb0ec) {
    return 0;
  }
  *(undefined2 *)(DAT_005020d4 + 6) = 0;
  *(undefined2 *)(DAT_005020d4 + 8) = 0;
  clearAGradeTask();
  return 1;
}

/* 0040df10 | checkItemsOnGround | decompiled */
void checkItemsOnGround(short param_1)

{
  short sVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  sVar1 = *(short *)(DAT_005020d4 + 0xc);
  if (((&DAT_00561f00)[DAT_004fb0ec * 0x49a + param_1 * 0x40] & 8) != 0) {
    uVar4 = CONCAT22((short)((uint)(DAT_004fb0ec * 0x93) >> 0x10),
                     *(undefined2 *)(&DAT_0054fe52 + sVar1 * 0x1c));
    uVar2 = *(undefined2 *)(&DAT_0054fe54 + sVar1 * 0x1c);
    uVar3 = findCityAt(uVar4,uVar2,0);
    if ((short)uVar3 != -1) {
      pickUpItemsInCity(uVar3,sVar1);
      return;
    }
    pickUpItemsInOpen(sVar1,uVar4,uVar2);
  }
  return;
}

/* 0040df90 | pickUpItemsInOpen | decompiled */
void pickUpItemsInOpen(short param_1,short param_2,short param_3)

{
  int iVar1;
  uint uVar2;
  short sVar3;
  uint unaff_EBX;
  uint uVar4;
  
  uVar4 = unaff_EBX & 0xffff0000;
  if (0 < DAT_0055cb72) {
    do {
      iVar1 = (int)(short)uVar4;
      if (((((&DAT_0055cc24)[iVar1 * 0xd8] & 3) == 3) && ((&DAT_0055cc1e)[iVar1 * 0x6c] == param_2))
         && (param_3 == (&DAT_0055cc20)[iVar1 * 0x6c])) {
        uVar2 = CONCAT22((short)((uint)(param_1 * 7) >> 0x10),(&DAT_0054fe62)[param_1 * 0xe]) &
                0xffff3f00;
        ccTakeItem(CONCAT22((short)(uVar2 >> 0x10),(ushort)uVar2 >> 8),uVar4);
      }
      sVar3 = (short)uVar4 + 1;
      uVar4 = CONCAT22((short)(uVar4 >> 0x10),sVar3);
    } while (sVar3 < DAT_0055cb72);
  }
  return;
}

/* 0040e020 | checkNewAGradeArmies | decompiled */
void checkNewAGradeArmies(undefined4 param_1,undefined4 param_2,int param_3)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  uint uVar6;
  undefined2 extraout_var;
  undefined4 uVar7;
  undefined2 extraout_var_00;
  short sVar8;
  ushort uVar9;
  undefined2 extraout_var_01;
  int iVar10;
  short sVar11;
  short sVar12;
  short local_14;
  ushort local_12;
  short local_10 [8];
  
  sVar12 = (&DAT_0053c3ca)[DAT_004fb0ec];
  sVar4 = (&DAT_0053c3dc)[DAT_004fb0ec];
  sVar8 = 0;
  sVar11 = 0;
  local_14 = 0;
  do {
    iVar5 = (int)sVar8;
    sVar8 = sVar8 + 1;
    local_10[iVar5] = 0;
    *(undefined2 *)(iVar5 * 2 + param_3) = 0;
  } while (sVar8 < 8);
  local_12 = 0;
  sVar8 = DAT_0054fe50;
  while (sVar2 = sVar8 + -1, sVar8 != 0) {
    iVar10 = (int)sVar2;
    iVar5 = iVar10 * 0x1c;
    sVar8 = sVar2;
    if ((((*(byte *)((int)&DAT_0054fe62 + iVar5 + 1) & 0x40) != 0) &&
        ((uint)(((&DAT_0054fe5e)[iVar10 * 0xe] & 0x1e0) >> 5) == (int)DAT_004fb0ec)) &&
       (((byte)(&DAT_0054fe5e)[iVar10 * 0xe] & 0x1f) != 0x10)) {
      if (((-1 < *(short *)(&DAT_0054fe52 + iVar5)) && (-1 < *(short *)(&DAT_0054fe54 + iVar5))) &&
         (sVar3 = lordsDistance(*(short *)(&DAT_0054fe52 + iVar5),
                                CONCAT22(DAT_004fb0ec >> 0xf,*(short *)(&DAT_0054fe54 + iVar5)),
                                param_1,param_2), sVar3 < 3)) {
        if (((*(ushort *)(&DAT_0054fe6c + iVar5) & 0x3c00) == 0) && ((&DAT_0054fe67)[iVar5] == '\0')
           ) {
          sprintf(&DAT_00564d90,s_Adding_Form_Army__d__s_004f9484,iVar10,
                  &DAT_0053c410 +
                  ((uint)(((&DAT_0054fe5e)[iVar10 * 0xe] & 0x1e0) >> 5) * 0x10 +
                  ((ushort)(&DAT_0054fe5e)[iVar10 * 0xe] & 0x1f)) * 0xfc);
          uVar7 = CONCAT22(extraout_var,DAT_00564e48);
          DAT_00564e48 = DAT_00564e48 + 1;
          setupPrintMatrix(uVar7,&DAT_00564d90);
          uVar6 = CONCAT22(extraout_var_01,(&DAT_0054fe5e)[iVar10 * 0xe]) & 0xffff001f;
          uVar9 = (ushort)uVar6;
          if ((uVar9 < 0xc) || (sVar12 + 0xc <= (int)(short)uVar9)) {
            if ((uVar9 < 8) || (sVar4 + 8 <= (int)(short)uVar9)) {
              sVar3 = getArmyValue(uVar6,0);
              if ((9 < sVar3) && (sVar11 < 8)) {
                sVar3 = isArmyFlying(sVar2,DAT_004fb0ec);
                if (sVar3 != 0) {
                  local_14 = local_14 + 1;
                }
                if (local_12 <= ((&DAT_0054fe62)[iVar10 * 0xe] & 0x7f)) {
                  local_12 = (&DAT_0054fe62)[iVar10 * 0xe] & 0x7f;
                }
                iVar5 = (int)sVar11;
                sVar11 = sVar11 + 1;
                local_10[iVar5] = sVar2;
              }
            }
            else if (sVar11 < 8) {
              sVar3 = isArmyFlying(sVar2,CONCAT22((short)((uint)(sVar4 + 8) >> 0x10),DAT_004fb0ec));
              if (sVar3 != 0) {
                local_14 = local_14 + 1;
              }
              if (local_12 <= ((&DAT_0054fe62)[iVar10 * 0xe] & 0x7f)) {
                local_12 = (&DAT_0054fe62)[iVar10 * 0xe] & 0x7f;
              }
              iVar5 = (int)sVar11;
              sVar11 = sVar11 + 1;
              local_10[iVar5] = sVar2;
            }
          }
          else if (sVar11 < 8) {
            uVar6 = CONCAT22((short)((uint)(sVar12 + 0xc) >> 0x10),(&DAT_0054fe62)[iVar10 * 0xe]) &
                    0xffff007f;
            if (local_12 <= ((&DAT_0054fe62)[iVar10 * 0xe] & 0x7f)) {
              local_12 = (ushort)uVar6;
            }
            sVar3 = isArmyFlying(sVar2,CONCAT22((short)(uVar6 >> 0x10),DAT_004fb0ec));
            if (sVar3 != 0) {
              local_14 = local_14 + 1;
            }
            iVar5 = (int)sVar11;
            sVar11 = sVar11 + 1;
            local_10[iVar5] = sVar2;
          }
        }
        else {
          sprintf(&DAT_00564d90,s___NO_Form_Army__d__s_grade__d_ta_004f949c,iVar10,
                  &DAT_0053c410 +
                  ((uint)(((&DAT_0054fe5e)[iVar10 * 0xe] & 0x1e0) >> 5) * 0x10 +
                  ((ushort)(&DAT_0054fe5e)[iVar10 * 0xe] & 0x1f)) * 0xfc,
                  (uint)((*(ushort *)(&DAT_0054fe6c + iVar5) & 0x3c00) >> 10),
                  (int)(char)(&DAT_0054fe67)[iVar5]);
          uVar7 = CONCAT22(extraout_var_00,DAT_00564e48);
          DAT_00564e48 = DAT_00564e48 + 1;
          setupPrintMatrix(uVar7,&DAT_00564d90);
        }
      }
    }
  }
  sVar12 = 0;
  do {
    psVar1 = local_10 + sVar12;
    sVar4 = *psVar1;
    if (sVar4 != 0) {
      if ((ushort)(((&DAT_0054fe62)[sVar4 * 0xe] & 0x7f) + 5) < local_12) {
        *psVar1 = 0;
      }
      if (((int)sVar11 < local_14 * 2) && (sVar4 = isArmyFlying(sVar4,DAT_004fb0ec), sVar4 == 0)) {
        *psVar1 = 0;
      }
    }
    sVar12 = sVar12 + 1;
  } while (sVar12 < 8);
  sVar4 = 0;
  sVar12 = 0;
  do {
    if (local_10[sVar4] != 0) {
      iVar5 = (int)sVar12;
      sVar12 = sVar12 + 1;
      *(short *)(param_3 + iVar5 * 2) = local_10[sVar4];
    }
    sVar4 = sVar4 + 1;
  } while (sVar4 < 8);
  return;
}

/* 0040e400 | killHumanOnSquare | decompiled */
undefined4 killHumanOnSquare(undefined4 param_1,undefined4 param_2,short param_3,short param_4)

{
  short sVar1;
  undefined2 extraout_var;
  undefined4 uVar2;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined2 extraout_var_02;
  undefined2 extraout_var_03;
  ushort uVar3;
  undefined4 unaff_EBX;
  uint uVar4;
  short local_10 [8];
  undefined4 uVar5;
  
  sVar1 = lordsDistance(param_1,param_2,param_3,param_4);
  if (sVar1 == 1) {
    sVar1 = countArmy(param_3,param_4,local_10);
    if ((sVar1 == 0) || (local_10[0] == 0)) {
      return 0;
    }
    uVar4 = CONCAT22((short)((uint)unaff_EBX >> 0x10),(&DAT_0054fe5e)[local_10[0] * 0xe]) &
            0xffff01e0;
    uVar3 = (ushort)uVar4 >> 5;
    uVar5 = CONCAT22((short)(uVar4 >> 0x10),uVar3);
    if (DAT_004fb0ec == uVar3) {
      return 0;
    }
    if ((DAT_00560e52 != 5) && ((&DAT_00536c12)[(short)uVar3 * 0xfc] != -1)) {
      return 0;
    }
    sVar1 = testThisCombat(param_3,param_4);
    sprintf(&DAT_00564d90,s_Player__d_occupies_ruin___cause_f_004f94c4,(int)(short)uVar3,(int)sVar1,
            (int)param_3,(int)param_4);
    uVar2 = CONCAT22(extraout_var,DAT_00564e48);
    DAT_00564e48 = DAT_00564e48 + 1;
    setupPrintMatrix(uVar2,&DAT_00564d90);
    ccTreachery(CONCAT22(extraout_var_00,DAT_004fb0ec),uVar5);
    ccDiplomacyStanding(CONCAT22(extraout_var_01,DAT_004fb0ec),uVar5,2,1);
    ccDiplomacyStanding(uVar5,CONCAT22(extraout_var_02,DAT_004fb0ec),2,0);
    setTestGroup(DAT_005020d4 + 0xc);
    doFight(CONCAT22(extraout_var_03,DAT_004fb0ec),param_3,param_4);
  }
  return 1;
}

/* 0040e570 | openRptarmy | decompiled */
void openRptarmy(void)

{
  cBigStratDisplay_Init(0,0,200,0xfa,0,1);
  cBigStratDisplay_SetMode(0x10,0xffffffff);
  xcDisplay_xOpenDialog
            (0x42,rptarmyEvent,rptarmyLegal,rptarmyCursor,rptarmyPrePost,rptarmyDraw,0xffffffff,
             0xffffffff,0xffffffff,1);
  draw_rptarmy(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 0040e5f0 | rptarmyEvent | decompiled */
uint rptarmyEvent(short *param_1)

{
  uint uVar1;
  undefined1 local_60 [32];
  undefined1 local_40 [64];
  
  uVar1 = (int)*param_1 - 3;
  switch(*param_1) {
  case 3:
    uVar1 = *(uint *)(param_1 + 2);
    if (uVar1 == 4) {
      uVar1 = openPoprpt(*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8),0);
      return uVar1 & 0xffff0000;
    }
    if (uVar1 != 5) {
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

/* 0040e6f0 | rptarmyLegal | decompiled */
void rptarmyLegal(void)

{
  xSetButton(4,0);
  xSetButton(5,0);
  xcDisplay_xRefresh();
  return;
}

/* 0040e720 | rptarmyCursor | decompiled */
void rptarmyCursor(undefined4 param_1,undefined4 param_2)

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

/* 0040e830 | rptarmyPrePost | decompiled */
void rptarmyPrePost(short param_1)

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

/* 0040e870 | rptarmyDraw | decompiled */
void rptarmyDraw(int param_1,undefined4 param_2,undefined4 param_3)

{
  short sVar1;
  int iVar2;
  int aiStack_20 [8];
  
  if (param_1 == 3) {
    cBigStratDisplay_Redraw(0,param_2,param_3);
    return;
  }
  if (param_1 == 6) {
    sVar1 = 0;
    do {
      iVar2 = (int)sVar1;
      sVar1 = sVar1 + 1;
      aiStack_20[iVar2] = 0;
    } while (sVar1 < 8);
    sVar1 = 1;
    if (1 < DAT_0054fe50) {
      do {
        iVar2 = (int)sVar1;
        if ((((((&DAT_0054fe62)[iVar2 * 0xe] & 0x4000) != 0) &&
             (((&DAT_0054fe5e)[iVar2 * 0xe] & 0x1e0) < 0x100)) &&
            (-1 < *(short *)(&DAT_0054fe52 + iVar2 * 0x1c))) &&
           (-1 < *(short *)(&DAT_0054fe54 + iVar2 * 0x1c))) {
          aiStack_20[((&DAT_0054fe5e)[iVar2 * 0xe] & 0x1e0) >> 5] =
               aiStack_20[((&DAT_0054fe5e)[iVar2 * 0xe] & 0x1e0) >> 5] + 1;
        }
        sVar1 = sVar1 + 1;
      } while (sVar1 < DAT_0054fe50);
    }
    drawReport(param_2,param_3,aiStack_20);
    return;
  }
  return;
}

/* 0040e940 | draw_rptarmy | decompiled */
void draw_rptarmy(void)

{
  int iVar1;
  undefined4 uVar2;
  short sVar3;
  short sVar4;
  
  sVar4 = 1;
  sVar3 = 0;
  if (1 < DAT_0054fe50) {
    do {
      iVar1 = (int)sVar4;
      if ((((((&DAT_0054fe62)[iVar1 * 0xe] & 0x4000) != 0) &&
           ((uint)(((&DAT_0054fe5e)[iVar1 * 0xe] & 0x1e0) >> 5) == (int)DAT_00537ce8)) &&
          (-1 < *(short *)(&DAT_0054fe52 + iVar1 * 0x1c))) &&
         (-1 < *(short *)(&DAT_0054fe54 + iVar1 * 0x1c))) {
        sVar3 = sVar3 + 1;
      }
      sVar4 = sVar4 + 1;
    } while (sVar4 < DAT_0054fe50);
  }
  iVar1 = (int)sVar3;
  if (sVar3 != 1) {
    uVar2 = xcText_xGet(0xa2,1);
    xSetStrvf(2,uVar2);
    return;
  }
  uVar2 = xcText_xGet(0xa2,0);
  xSetStrvf(2,uVar2,iVar1);
  return;
}

/* 0040ea00 | doStacks | decompiled */
void doStacks(void)

{
  undefined2 extraout_var;
  undefined4 uVar1;
  undefined2 extraout_var_00;
  
  if ((&DAT_00536c12)[DAT_004fb0ec * 0xfc] == 2) {
    clearPrintMatrix();
    DAT_00564e48 = 2;
    performLegalCheckOnStacks();
    sprintf(&DAT_00564d90,s_Do_New_Stack_Procedures_004f958c);
    uVar1 = CONCAT22(extraout_var,DAT_00564e48);
    DAT_00564e48 = DAT_00564e48 + 1;
    setupPrintMatrix(uVar1,&DAT_00564d90);
    formFreeHeroStacks();
    sprintf(&DAT_00564d90,s_Continue_New_Stack_Procedures_004f956c);
    uVar1 = CONCAT22(extraout_var_00,DAT_00564e48);
    DAT_00564e48 = DAT_00564e48 + 1;
    setupPrintMatrix(uVar1,&DAT_00564d90);
    continueStacks();
  }
  return;
}

/* 0040eab0 | continueStacks | decompiled */
void continueStacks(void)

{
  bool bVar1;
  int iVar2;
  short sVar3;
  undefined2 extraout_var;
  undefined4 uVar4;
  undefined2 extraout_var_00;
  int iVar5;
  undefined2 extraout_var_01;
  undefined2 extraout_var_02;
  undefined2 extraout_var_03;
  undefined2 extraout_var_04;
  short sVar6;
  int iVar7;
  short sVar8;
  short local_6;
  
  iVar2 = (int)DAT_004fb0ec;
  sVar8 = 0;
  do {
    iVar5 = (int)sVar8;
    sVar8 = sVar8 + 1;
    *(ushort *)(&DAT_00561f00 + iVar2 * 0x49a + iVar5 * 0x40) =
         *(ushort *)(&DAT_00561f00 + iVar2 * 0x49a + iVar5 * 0x40) & 0xffef;
  } while (sVar8 < 10);
  while( true ) {
    sVar8 = -1;
    sVar6 = 0;
    local_6 = 0;
    do {
      iVar5 = sVar6 * 0x40;
      iVar2 = iVar5 + DAT_004fb0ec * 0x49a;
      sprintf(&DAT_00564d90,s_stk__d_active__d_done__d_leader___004f9654,(int)sVar6,
              *(ushort *)(&DAT_00561f00 + iVar2) & 1,
              (uint)((*(ushort *)(&DAT_00561f00 + iVar2) & 0x10) >> 4),
              (int)*(short *)(&DAT_00561f0c + iVar2),(int)*(short *)(iVar2 + 0x561f0e),
              (int)*(short *)(iVar2 + 0x561f10),(int)*(short *)(iVar2 + 0x561f12),
              (int)*(short *)(iVar2 + 0x561f14),(int)*(short *)(iVar2 + 0x561f16),
              (int)*(short *)(iVar2 + 0x561f18),(int)*(short *)(iVar2 + 0x561f1a));
      uVar4 = CONCAT22(extraout_var,DAT_00564e48);
      DAT_00564e48 = DAT_00564e48 + 1;
      setupPrintMatrix(uVar4,&DAT_00564d90);
      iVar2 = iVar5 + DAT_004fb0ec * 0x49a;
      if (((*(ushort *)(&DAT_00561f00 + iVar2) & 1) != 0) &&
         ((*(ushort *)(&DAT_00561f00 + iVar2) & 0x10) == 0)) {
        sprintf(&DAT_00564d90,s_New_Stack_priority__d_004f963c,
                (int)*(short *)(&DAT_00561f04 + iVar2));
        uVar4 = CONCAT22(extraout_var_00,DAT_00564e48);
        DAT_00564e48 = DAT_00564e48 + 1;
        setupPrintMatrix(uVar4,&DAT_00564d90);
        iVar5 = iVar5 + DAT_004fb0ec * 0x49a;
        sVar3 = *(short *)(&DAT_00561f04 + iVar5);
        if (((&DAT_00561f00)[iVar5] & 4) != 0) {
          sVar3 = sVar3 + 10000;
        }
        if (local_6 < sVar3) {
          local_6 = sVar3;
          sVar8 = sVar6;
        }
      }
      sVar6 = sVar6 + 1;
    } while (sVar6 < 10);
    if (sVar8 == -1) break;
    iVar7 = (int)sVar8;
    clearPrintMatrix();
    iVar5 = iVar7 * 0x40;
    DAT_00564e48 = 2;
    iVar2 = iVar5 + DAT_004fb0ec * 0x49a;
    sprintf(&DAT_00564d90,s_Continue__d_Stack__d__d__d__d_____004f9610,iVar7,
            (int)*(short *)(&DAT_00561f0c + iVar2),(int)*(short *)(iVar2 + 0x561f0e),
            (int)*(short *)(iVar2 + 0x561f10),(int)*(short *)(iVar2 + 0x561f12),
            (int)*(short *)(iVar2 + 0x561f14),(int)*(short *)(iVar2 + 0x561f16),
            (int)*(short *)(iVar2 + 0x561f18),
            (int)*(short *)(iVar5 + 0x561f1a + DAT_004fb0ec * 0x49a));
    uVar4 = CONCAT22(extraout_var_01,DAT_00564e48);
    DAT_00564e48 = DAT_00564e48 + 1;
    setupPrintMatrix(uVar4,&DAT_00564d90);
    (&DAT_00561f00)[DAT_004fb0ec * 0x49a + iVar5] =
         (&DAT_00561f00)[DAT_004fb0ec * 0x49a + iVar5] | 0x10;
    sprintf(&DAT_00564d90,s_Stack__d_is_Active_check___d___d_004f95ec,iVar7,(int)DAT_0055064e,
            (int)DAT_00550650);
    uVar4 = CONCAT22(extraout_var_02,DAT_00564e48);
    DAT_00564e48 = DAT_00564e48 + 1;
    setupPrintMatrix(uVar4,&DAT_00564d90);
    iVar5 = iVar5 + DAT_004fb0ec * 0x49a;
    if (((&DAT_00561f00)[iVar5] & 4) != 0) {
      sprintf(&DAT_00564d90,s_Questing___d___d__hero__d_004f95d0,
              (int)*(short *)(&DAT_00561f28 + iVar5),(int)*(short *)(&DAT_00561f2a + iVar5),
              (int)*(short *)(&DAT_00561f2c + iVar5));
      uVar4 = CONCAT22(extraout_var_03,DAT_00564e48);
      DAT_00564e48 = DAT_00564e48 + 1;
      setupPrintMatrix(uVar4,&DAT_00564d90);
    }
    printWaitOrEvent(2000);
    sVar6 = notAtSameLocation(sVar8);
    if (sVar6 == 0) {
      sVar6 = checkStackIntegrity();
      if (sVar6 != 0) {
        doAGradePhase(sVar8,0);
      }
      recruitForAGradeStack(sVar8);
      iVar2 = (int)DAT_004fb0ec;
      bVar1 = true;
      (&DAT_00561efe)[iVar2 * 0x49a] = 0x50;
      if (((DAT_0053c393 & 0x40) == 0) || ((&DAT_0055edc4)[iVar2 * 0x10] == '\0')) {
        bVar1 = false;
      }
      if ((*(short *)(&DAT_0055edc8 + iVar2 * 0x10) != 7) &&
         (*(short *)(&DAT_0055edc8 + iVar2 * 0x10) != 8)) {
        bVar1 = false;
      }
      if (bVar1) {
        sprintf(&DAT_00564d90,s_Quest_City_set_as__s_004f95b8,
                &DAT_00537e30 + *(short *)(&DAT_0055edca + iVar2 * 0x10) * 0xde);
        uVar4 = CONCAT22(extraout_var_04,DAT_00564e48);
        DAT_00564e48 = DAT_00564e48 + 1;
        setupPrintMatrix(uVar4,&DAT_00564d90);
        (&DAT_00561efe)[DAT_004fb0ec * 0x49a] = (&DAT_0055edca)[DAT_004fb0ec * 0x10];
      }
      else {
        sprintf(&DAT_00564d90,s_No_Quest_City_Set_004f95a4);
        sVar8 = DAT_00564e48;
        DAT_00564e48 = DAT_00564e48 + 1;
        setupPrintMatrix(sVar8,&DAT_00564d90);
        (&DAT_00561efe)[DAT_004fb0ec * 0x49a] = (&DAT_0055edca)[DAT_004fb0ec * 0x10];
      }
    }
  }
  return;
}

/* 0040ef30 | tryToAllocateAQuest | decompiled */
void tryToAllocateAQuest(short param_1)

{
  int iVar1;
  int iVar2;
  short sVar3;
  int iVar4;
  
  iVar1 = param_1 * 0x40 + DAT_004fb0ec * 0x49a;
  if (((((&DAT_00561f00)[iVar1] & 8) != 0) && ((DAT_0053c393 & 0x40) != 0)) &&
     (iVar4 = DAT_004fb0ec * 0x10, (&DAT_0055edc4)[iVar4] == '\0')) {
    iVar2 = *(short *)(&DAT_00561f0c + iVar1) * 0x1c;
    sVar3 = findCityAt(CONCAT22((short)((uint)iVar2 >> 0x10),*(undefined2 *)(&DAT_0054fe52 + iVar2))
                       ,CONCAT22((short)((uint)iVar4 >> 0x10),
                                 *(undefined2 *)
                                  (&DAT_0054fe54 + *(short *)(&DAT_00561f0c + iVar1) * 0x1c)),0);
    if (sVar3 != -1) {
      doCheckOnQuests(param_1);
    }
  }
  return;
}

/* 0040efc0 | formFreeHeroStacks | decompiled */
void formFreeHeroStacks(void)

{
  int iVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  undefined2 extraout_var;
  undefined4 uVar7;
  short sStack_6;
  
  sprintf(&DAT_00564d90,s_Starting_new_stack_procedures_004f96c4);
  sVar5 = DAT_00564e48;
  DAT_00564e48 = DAT_00564e48 + 1;
  setupPrintMatrix(sVar5,&DAT_00564d90);
  sStack_6 = 1;
  if (1 < DAT_0054fe50) {
    do {
      iVar6 = sStack_6 * 8 - (int)sStack_6;
      iVar1 = iVar6 * 4;
      if ((((uint)(((&DAT_0054fe5e)[iVar6 * 2] & 0x1e0) >> 5) == (int)DAT_004fb0ec) &&
          ((&DAT_0054fe67)[iVar1] == '\0')) && (((&DAT_0054fe6d)[iVar1] & 0x3c) == 0)) {
        sVar5 = *(short *)(&DAT_0054fe52 + iVar1);
        if (((-1 < sVar5) && (sVar2 = *(short *)(&DAT_0054fe54 + iVar1), -1 < sVar2)) &&
           (((byte)(&DAT_0054fe5e)[iVar6 * 2] & 0x1f) == 0x10)) {
          sVar3 = findCityAt(sVar5,sVar2,0);
          if (sVar3 != -1) {
            sVar4 = checkFormCondition(sVar5,sVar2,1);
            sprintf(&DAT_00564d90,s_Hero__d_aiTask__d_in_city__2d____004f9690,(int)sStack_6,
                    (int)(char)(&DAT_0054fe67)[iVar1],(int)sVar3,&DAT_00537e30 + sVar3 * 0xde,
                    (int)sVar4);
            uVar7 = CONCAT22(extraout_var,DAT_00564e48);
            DAT_00564e48 = DAT_00564e48 + 1;
            setupPrintMatrix(uVar7,&DAT_00564d90);
            sVar5 = checkFormCondition(sVar5,sVar2,1);
            if (sVar5 != 0) {
              sVar5 = createAGradeStack(CONCAT22(sStack_6,sStack_6),0);
              if (sVar5 != -1) {
                hireInCity(sVar5,CONCAT22(sStack_6,sVar3),1);
              }
              printStackArmies(sVar5);
              printWaitOrEvent(2000);
              doCheckOnQuests(sVar5);
            }
          }
        }
      }
      sStack_6 = sStack_6 + 1;
    } while (sStack_6 < DAT_0054fe50);
  }
  return;
}

/* 0040f190 | checkStackIntegrity | decompiled */
undefined2 checkStackIntegrity(void)

{
  return 1;
}

/* 0040f1a0 | createAGradeStack | decompiled */
short createAGradeStack(short param_1,int param_2)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  ushort uVar4;
  short sVar5;
  int iVar6;
  byte bVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  
  iVar6 = (int)param_1;
  bVar10 = ((&DAT_0054fe5e)[iVar6 * 0xe] & 0x1f) == 0x10;
  sVar3 = getFreeStack();
  if (sVar3 != -1) {
    iVar9 = sVar3 * 0x40 + DAT_004fb0ec * 0x49a;
    uVar4 = *(ushort *)(&DAT_00561f00 + iVar9);
    *(ushort *)(&DAT_00561f00 + iVar9) = uVar4;
    *(ushort *)(&DAT_00561f00 + iVar9) = ((ushort)bVar10 * 8 ^ uVar4) & 8 ^ uVar4;
    uVar4 = (&DAT_0054fe62)[iVar6 * 0xe] & 0x7f;
    if (0x1d < (byte)uVar4) {
      uVar4 = 0x1e;
    }
    *(ushort *)(&DAT_00561f30 + iVar9) = uVar4;
    uVar4 = (ushort)bVar10;
    if (uVar4 == 0) {
      bVar7 = 0;
    }
    else {
      bVar7 = (&DAT_00556bb2)[(uint)(((&DAT_0054fe62)[iVar6 * 0xe] & 0x3f00) >> 8) * 0xb8] & 0xf;
    }
    *(ushort *)(&DAT_00561f2e + iVar9) = (ushort)bVar7;
    *(ushort *)(&DAT_0054fe6c + iVar6 * 0x1c) =
         *(ushort *)(&DAT_0054fe6c + iVar6 * 0x1c) & 0xc7ff | 0x400;
    sVar5 = xDice(1,100,0);
    iVar8 = (int)DAT_004fb0ec;
    *(ushort *)(&DAT_00561f04 + iVar9) = ((int)sVar5 + (int)(short)uVar4 == 0) - 1 & 100;
    iVar6 = sVar3 * 0x40 + iVar8 * 0x49a;
    *(undefined2 *)(&DAT_00561f06 + iVar6) = 0;
    *(undefined2 *)(&DAT_00561f08 + iVar6) = 0;
    *(undefined2 *)(&DAT_00561f20 + iVar6) = 0;
    *(undefined2 *)(&DAT_00561f22 + iVar6) = 0;
    *(undefined2 *)(&DAT_00561f24 + iVar6) = 0;
    *(undefined2 *)(&DAT_00561f26 + iVar6) = 0;
    sVar5 = 0;
    do {
      iVar9 = (int)sVar5;
      if (param_2 == 0) {
        *(undefined2 *)(&DAT_00561f0c + (iVar9 + iVar8 * 0x24d + sVar3 * 0x20) * 2) = 0;
      }
      else {
        psVar1 = (short *)(param_2 + iVar9 * 2);
        *(short *)(&DAT_00561f0c + (iVar8 * 0x24d + sVar3 * 0x20 + iVar9) * 2) = *psVar1;
        sVar2 = *psVar1;
        if (sVar2 != 0) {
          *(ushort *)(&DAT_0054fe6c + sVar2 * 0x1c) =
               *(ushort *)(&DAT_0054fe6c + sVar2 * 0x1c) & 0xc7ff | 0x400;
        }
      }
      sVar5 = sVar5 + 1;
    } while (sVar5 < 8);
    *(short *)(&DAT_00561f0c + iVar6) = param_1;
    uVar4 = *(ushort *)(&DAT_00561f00 + iVar6);
    *(ushort *)(&DAT_00561f00 + iVar6) = uVar4 & 0xfffd;
    *(ushort *)(&DAT_00561f00 + iVar6) = uVar4 & 0xffed;
    *(ushort *)(&DAT_00561f00 + iVar6) = uVar4 & 0xfe2d;
    *(ushort *)(&DAT_00561f00 + iVar6) = uVar4 & 0xe02d;
    *(ushort *)(&DAT_00561f00 + iVar6) = uVar4 & 0xc02d;
    *(ushort *)(&DAT_00561f00 + iVar6) = uVar4 & 0x802d;
    *(ushort *)(&DAT_00561f00 + iVar6) = uVar4 & 0x2d;
    *(undefined2 *)(&DAT_00561f02 + iVar6) = 0;
    uVar4 = *(ushort *)(&DAT_00561f00 + iVar6);
    *(ushort *)(&DAT_00561f00 + iVar6) = uVar4 & 0xffdf;
    *(ushort *)(&DAT_00561f00 + iVar6) = uVar4 & 0xffdb;
    *(undefined2 *)(&DAT_00561f0a + iVar6) = 0xffff;
    *(undefined2 *)(&DAT_00561f1c + iVar6) = 0;
    *(undefined2 *)(&DAT_00561f1e + iVar6) = 0;
    *(undefined2 *)(&DAT_00561f32 + iVar6) = 0;
    printStackLeader(CONCAT22(sVar3,sVar3));
  }
  return sVar3;
}

/* 0040f480 | doCheckOnQuests | decompiled */
void doCheckOnQuests(short param_1)

{
  int iVar1;
  ushort uVar2;
  short sVar3;
  undefined2 extraout_var;
  uint uVar4;
  undefined4 uVar5;
  undefined2 local_c;
  undefined4 local_a;
  undefined4 local_6;
  
  local_c = 0;
  sVar3 = *(short *)(&DAT_00561f0c + DAT_004fb0ec * 0x49a + param_1 * 0x40);
  local_a = 0;
  local_6 = 0;
  if (((byte)(&DAT_0054fe5e)[sVar3 * 0xe] & 0x1f) == 0x10) {
    setTestGroup(&DAT_00561f0c + DAT_004fb0ec * 0x49a + param_1 * 0x40);
    uVar2 = (&DAT_0054fe62)[sVar3 * 0xe];
    if (((&DAT_00556bb2)[(uint)((uVar2 & 0x3f00) >> 8) * 0xb8] & 0xf) < 2) {
      uVar4 = CONCAT22(extraout_var,uVar2) & 0xffff007f;
      uVar5 = CONCAT22((short)(uVar4 >> 0x10),(short)uVar4 * 2);
    }
    else if (((&DAT_00556bb2)[(uint)((uVar2 & 0x3f00) >> 8) * 0xb8] & 0xf) < 5) {
      uVar4 = CONCAT22(extraout_var,uVar2) & 0xffff007f;
      uVar5 = CONCAT22((short)(uVar4 >> 0x10),(short)uVar4 * 3);
    }
    else {
      uVar4 = CONCAT22(extraout_var,uVar2) & 0xffff007f;
      uVar5 = CONCAT22((short)(uVar4 >> 0x10),(short)uVar4 * 5);
    }
    doCurrentBurst(uVar5);
    sVar3 = doHeroQuest(sVar3,&local_c);
    if (sVar3 != 0) {
      iVar1 = param_1 * 0x40 + DAT_004fb0ec * 0x49a;
      (&DAT_00561f00)[iVar1] = (&DAT_00561f00)[iVar1] | 4;
      *(undefined2 *)(&DAT_00561f28 + iVar1) = (undefined2)local_a;
      *(undefined2 *)(&DAT_00561f2a + iVar1) = local_a._2_2_;
      *(undefined2 *)(&DAT_00561f2c + iVar1) = local_6._2_2_;
    }
  }
  return;
}

/* 0040f5a0 | performLegalCheckOnStacks | decompiled */
void performLegalCheckOnStacks(void)

{
  short sVar1;
  uint unaff_ESI;
  uint uVar2;
  
  sVar1 = 1;
  if (1 < DAT_0054fe50) {
    do {
      unaff_ESI = (uint)sVar1;
      sVar1 = sVar1 + 1;
      *(ushort *)(&DAT_0054fe6c + unaff_ESI * 0x1c) =
           *(ushort *)(&DAT_0054fe6c + unaff_ESI * 0x1c) & 0xc3ff;
    } while (sVar1 < DAT_0054fe50);
  }
  uVar2 = unaff_ESI & 0xffff0000;
  do {
    if ((*(ushort *)(&DAT_00561f00 + DAT_004fb0ec * 0x49a + (short)uVar2 * 0x40) & 1) != 0) {
      performLegalCheckOnThisStack(uVar2);
    }
    sVar1 = (short)uVar2 + 1;
    uVar2 = CONCAT22((short)(uVar2 >> 0x10),sVar1);
  } while (sVar1 < 10);
  return;
}

/* 0040f620 | performLegalCheckOnThisStack | decompiled */
uint performLegalCheckOnThisStack(undefined4 param_1)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  short sVar4;
  ushort uVar5;
  short sVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  ushort *puVar12;
  byte bVar13;
  ushort uVar14;
  uint uVar15;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  int iVar16;
  short sVar17;
  int iVar18;
  short sVar19;
  int iVar20;
  bool bVar21;
  bool bVar22;
  bool bVar23;
  short local_36;
  short local_34;
  undefined4 local_30;
  short local_26;
  undefined2 uStack_24;
  short local_20;
  short local_18;
  short local_10 [8];
  
  iVar7 = (int)(short)param_1;
  bVar3 = false;
  iVar8 = iVar7 * 0x40;
  uStack_24 = (undefined2)iVar8;
  uVar15 = iVar8 + DAT_004fb0ec * 0x49a;
  if ((*(ushort *)(&DAT_00561f00 + uVar15) & 1) == 0) {
    return uVar15 & 0xffff0000;
  }
  local_26 = *(short *)(&DAT_00561f0c + uVar15);
  bVar21 = ((&DAT_0054fe5e)[local_26 * 0xe] & 0x1f) == 0x10;
  if (((*(byte *)((int)&DAT_0054fe62 + local_26 * 0x1c + 1) & 0x40) == 0) ||
     (bVar1 = false, (uint)(((&DAT_0054fe5e)[local_26 * 0xe] & 0x1e0) >> 5) != (int)DAT_004fb0ec)) {
    bVar1 = true;
  }
  if (((*(ushort *)(&DAT_00561f00 + uVar15) & 8) == 0) && (sVar19 = 0, bVar1)) {
    sVar17 = 0;
    local_20 = -1;
    local_10[0] = -1;
    do {
      iVar20 = DAT_004fb0ec * 0x24d;
      sVar6 = *(short *)(&DAT_00561f0c + (sVar17 + iVar20 + iVar7 * 0x20) * 2);
      if (sVar6 != 0) {
        iVar9 = sVar6 * 0x1c;
        if ((((*(byte *)((int)&DAT_0054fe62 + iVar9 + 1) & 0x40) != 0) &&
            (uVar15 = CONCAT22((short)((uint)iVar9 >> 0x10),(&DAT_0054fe5e)[sVar6 * 0xe]) &
                      0xffff01e0, (uVar15 >> 5 & 0x7ff) == (int)DAT_004fb0ec)) &&
           (sVar4 = isArmyFlying(CONCAT22((short)((uint)iVar20 >> 0x10),sVar6),
                                 CONCAT22((short)(uVar15 >> 0x10),DAT_004fb0ec)), sVar4 != 0)) {
          sVar19 = sVar19 + 1;
          local_10[0] = sVar17;
          local_20 = sVar6;
        }
      }
      sVar17 = sVar17 + 1;
    } while (sVar17 < 8);
    if ((1 < sVar19) && (local_10[0] != -1)) {
      iVar20 = (int)DAT_004fb0ec;
      *(short *)(&DAT_00561f0c + iVar20 * 0x49a + iVar8) = local_20;
      *(undefined2 *)(&DAT_00561f0c + ((int)local_10[0] + iVar20 * 0x24d + iVar7 * 0x20) * 2) = 0;
      local_26 = local_20;
      bVar21 = ((&DAT_0054fe5e)[local_20 * 0xe] & 0x1f) == 0x10;
    }
  }
  iVar20 = iVar8 + DAT_004fb0ec * 0x49a;
  uVar5 = *(ushort *)(&DAT_00561f00 + iVar20);
  *(ushort *)(&DAT_00561f00 + iVar20) = uVar5 & 0xe1ff;
  iVar16 = (int)local_26;
  *(ushort *)(&DAT_00561f00 + iVar20) = uVar5 & 0xe1df;
  *(ushort *)(&DAT_00561f00 + iVar20) = uVar5 & 0xc1df;
  *(ushort *)(&DAT_00561f00 + iVar20) = uVar5 & 0x81df;
  iVar9 = iVar16 * 0x1c;
  uVar15 = CONCAT22((short)((uint)iVar9 >> 0x10),(&DAT_0054fe62)[iVar16 * 0xe]) & 0xffff007f;
  if (0x1d < (byte)uVar15) {
    uVar15 = CONCAT22((short)(uVar15 >> 0x10),0x1e);
  }
  *(short *)(&DAT_00561f30 + iVar20) = (short)uVar15;
  uVar5 = findCityAt(CONCAT22((short)((uint)iVar20 >> 0x10),*(undefined2 *)(&DAT_0054fe52 + iVar9)),
                     CONCAT22((short)(uVar15 >> 0x10),*(undefined2 *)(&DAT_0054fe54 + iVar9)),0);
  if ((bVar21) && (sVar19 = findHeroFly(CONCAT22(uStack_24,local_26)), sVar19 != 0)) {
    (&DAT_00561f01)[DAT_004fb0ec * 0x49a + iVar8] =
         (&DAT_00561f01)[DAT_004fb0ec * 0x49a + iVar8] | 0x40;
  }
  bVar1 = false;
  local_30 = (uint)uVar5;
  local_34 = 0;
  local_36 = 0;
  if (bVar21) {
    bVar13 = (&DAT_00556bb2)[(uint)(((&DAT_0054fe62)[iVar16 * 0xe] & 0x3f00) >> 8) * 0xb8] & 0xf;
  }
  else {
    bVar13 = 0;
  }
  uVar15 = (uint)DAT_004fb0ec;
  *(ushort *)(&DAT_00561f2e + uVar15 * 0x49a + iVar8) = (ushort)bVar13;
  sVar19 = 0;
  iVar20 = iVar7 * 0x20;
  do {
    iVar18 = (int)sVar19;
    sVar19 = sVar19 + 1;
    local_10[iVar18] = *(short *)(&DAT_00561f0c + (uVar15 * 0x24d + iVar20 + iVar18) * 2);
    *(short *)(&DAT_00561f0c + (uVar15 * 0x24d + iVar20 + iVar18) * 2) = 0;
  } while (sVar19 < 8);
  sVar19 = 0;
  do {
    sVar17 = sVar19 >> 0xf;
    if (local_10[sVar19] != 0) {
      iVar18 = (int)local_10[sVar19];
      sVar17 = (short)((uint)(iVar18 * 7) >> 0x10);
      if ((((&DAT_0054fe62)[iVar18 * 0xe] & 0x4000) != 0) &&
         (uVar10 = CONCAT22(sVar17,(&DAT_0054fe5e)[iVar18 * 0xe]) & 0xffff01e0,
         sVar17 = (short)(uVar10 >> 0x10), (uVar10 >> 5 & 0x7ff) == uVar15)) {
        *(ushort *)(&DAT_0054fe6c + iVar18 * 0x1c) =
             *(ushort *)(&DAT_0054fe6c + iVar18 * 0x1c) & 0xc3ff;
      }
    }
    sVar19 = sVar19 + 1;
  } while (sVar19 < 8);
  *(ushort *)(&DAT_00561f00 + iVar8 + uVar15 * 0x49a) =
       *(ushort *)(&DAT_00561f00 + iVar8 + uVar15 * 0x49a) & 0xfffb;
  bVar22 = (*(byte *)((int)&DAT_0054fe62 + iVar9 + 1) & 0x40) == 0;
  uVar10 = CONCAT22(sVar17,(&DAT_0054fe5e)[iVar16 * 0xe]) & 0xffff01e0;
  bVar23 = (uVar10 >> 5 & 0x7ff) != uVar15;
  if (bVar23 || bVar22) {
    sprintf(&DAT_00564d90,s_Leader__d_of_Stack__d_KIA_d_so_d_004f9724,iVar16,iVar7);
    uVar11 = CONCAT22(extraout_var,DAT_00564e48);
    DAT_00564e48 = DAT_00564e48 + 1;
    setupPrintMatrix(uVar11,&DAT_00564d90);
  }
  else if (!bVar21) {
    sVar19 = isArmyFlying(CONCAT22(uStack_24,local_26),
                          CONCAT22((short)(uVar10 >> 0x10),DAT_004fb0ec));
    if (sVar19 == 0) {
      bVar1 = true;
    }
    else {
      local_30 = CONCAT22(1,uVar5);
    }
  }
  if (!bVar23 && !bVar22) {
    iVar7 = (int)DAT_004fb0ec;
    if (((&DAT_0055edc4)[iVar7 * 0x10] != '\0') &&
       (*(short *)(&DAT_0055edc6 + iVar7 * 0x10) == local_26)) {
      (&DAT_00561f00)[iVar7 * 0x49a + iVar8] = (&DAT_00561f00)[iVar7 * 0x49a + iVar8] | 4;
    }
    *(short *)(&DAT_00561f0c + iVar7 * 0x49a + iVar8) = local_26;
    local_20 = 1;
    *(ushort *)(&DAT_0054fe6c + iVar9) = *(ushort *)(&DAT_0054fe6c + iVar9) & 0xc7ff | 0x400;
    uVar5 = *(ushort *)(&DAT_00561f00 + iVar8 + iVar7 * 0x49a);
    local_18 = 1;
    *(ushort *)(&DAT_00561f00 + iVar8 + iVar7 * 0x49a) = (uVar5 + 0x200 ^ uVar5) & 0x1e00 ^ uVar5;
    do {
      iVar7 = (int)local_18;
      sVar19 = local_10[iVar7];
      if (sVar19 != 0) {
        iVar18 = (int)sVar19;
        iVar16 = iVar18 * 0x1c;
        if (((*(byte *)((int)&DAT_0054fe62 + iVar16 + 1) & 0x40) == 0) ||
           (uVar15 = (uint)DAT_004fb0ec, ((&DAT_0054fe5e)[iVar18 * 0xe] & 0x1e0) >> 5 != uVar15)) {
          sprintf(&DAT_00564d90,s__d_Army__d_has_been_KIA_d_004f9708,iVar7,iVar18);
          sVar19 = DAT_00564e48;
          DAT_00564e48 = DAT_00564e48 + 1;
          setupPrintMatrix(sVar19,&DAT_00564d90);
        }
        else if (((short)local_30 == -1) ||
                ((int)*(short *)(&DAT_00561f30 + uVar15 * 0x49a + iVar8) <=
                 (int)(((ushort)(&DAT_0054fe62)[iVar18 * 0xe] & 0x7f) + 4))) {
          iVar7 = (int)local_20;
          local_20 = local_20 + 1;
          *(short *)(&DAT_00561f0c + (uVar15 * 0x24d + iVar7 + iVar20) * 2) = sVar19;
          *(ushort *)(&DAT_0054fe6c + iVar16) = *(ushort *)(&DAT_0054fe6c + iVar16) & 0xc7ff | 0x400
          ;
          uVar5 = *(ushort *)(&DAT_00561f00 + uVar15 * 0x49a + iVar8);
          uVar11 = CONCAT22((short)(uVar15 * 0x93 >> 0x10),DAT_004fb0ec);
          *(ushort *)(&DAT_00561f00 + uVar15 * 0x49a + iVar8) =
               (uVar5 + 0x200 ^ uVar5) & 0x1e00 ^ uVar5;
          sVar19 = isArmyFlying(sVar19,uVar11);
          if (sVar19 == 0) {
            bVar1 = true;
            local_34 = local_34 + 1;
          }
          else {
            local_30 = CONCAT22(1,(short)local_30);
            local_36 = local_36 + 1;
          }
        }
        else {
          sprintf(&DAT_00564d90,s__d_Army__d_has_been_removed_as_S_004f96e4,iVar7,iVar18);
          uVar11 = CONCAT22(extraout_var_00,DAT_00564e48);
          DAT_00564e48 = DAT_00564e48 + 1;
          setupPrintMatrix(uVar11,&DAT_00564d90);
          bVar3 = true;
        }
      }
      local_18 = local_18 + 1;
    } while (local_18 < 8);
  }
  bVar2 = false;
  if ((((bVar21) && (2 < local_36)) && (local_34 != 0)) &&
     ((((&DAT_0054fe64)[iVar9] & 8) == 0 &&
      (((&DAT_00561f01)[DAT_004fb0ec * 0x49a + iVar8] & 0x40) == 0)))) {
    sVar19 = 1;
    do {
      sVar17 = *(short *)(&DAT_00561f0c + (DAT_004fb0ec * 0x24d + iVar20 + (int)sVar19) * 2);
      if ((sVar17 != 0) &&
         (sVar6 = isArmyFlying(CONCAT22((short)((uint)(DAT_004fb0ec * 0x93) >> 0x10),sVar17),
                               (int)DAT_004fb0ec), sVar6 == 0)) {
        *(undefined2 *)(&DAT_00561f0c + (DAT_004fb0ec * 0x24d + iVar20 + (int)sVar19) * 2) = 0;
        *(ushort *)(&DAT_0054fe6c + sVar17 * 0x1c) =
             *(ushort *)(&DAT_0054fe6c + sVar17 * 0x1c) & 0xc3ff;
      }
      sVar19 = sVar19 + 1;
    } while (sVar19 < 8);
    bVar2 = true;
  }
  if (bVar2) {
LAB_0040fe39:
    puVar12 = (ushort *)(&DAT_00561f00 + DAT_004fb0ec * 0x49a + iVar8);
    uVar5 = *puVar12;
    uVar14 = uVar5 | 0x20;
    *puVar12 = uVar14;
    uVar5 = CONCAT11((char)(uVar5 >> 8),(char)uVar14) | 0x2000;
  }
  else {
    puVar12 = (ushort *)(&DAT_00561f00 + DAT_004fb0ec * 0x49a + iVar8);
    uVar5 = *puVar12;
    if ((uVar5 & 0x4000) != 0) goto LAB_0040fe39;
    if (local_30._2_2_ == 0) goto LAB_0040fe68;
    if (bVar21) {
      *puVar12 = uVar5 | 0x2000;
      if (bVar1) goto LAB_0040fe68;
      uVar5 = uVar5 | 0x2020;
    }
    else {
      if ((local_30._2_2_ == 0) || (bVar1)) goto LAB_0040fe68;
      uVar5 = uVar5 | 0x20;
    }
  }
  *puVar12 = uVar5;
LAB_0040fe68:
  if (bVar23 || bVar22) {
    clearStack(param_1);
  }
  if (bVar3) {
    cleanUpCity(local_30,1);
  }
  return (uint)(!bVar23 && !bVar22);
}

/* 0040feb0 | clearStack | decompiled */
void clearStack(short param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  
  iVar3 = (int)DAT_004fb0ec;
  iVar2 = param_1 * 0x40 + iVar3 * 0x49a;
  uVar1 = *(ushort *)(&DAT_00561f00 + iVar2);
  *(ushort *)(&DAT_00561f00 + iVar2) = uVar1 & 0xfffe;
  *(ushort *)(&DAT_00561f00 + iVar2) = uVar1 & 0xfffc;
  *(ushort *)(&DAT_00561f00 + iVar2) = uVar1 & 0xfff8;
  *(ushort *)(&DAT_00561f00 + iVar2) = uVar1 & 0xfff0;
  *(ushort *)(&DAT_00561f00 + iVar2) = uVar1 & 0xffe0;
  *(ushort *)(&DAT_00561f00 + iVar2) = uVar1 & 0xffc0;
  *(ushort *)(&DAT_00561f00 + iVar2) = uVar1 & 0xfe00;
  *(ushort *)(&DAT_00561f00 + iVar2) = uVar1 & 0xe000;
  *(ushort *)(&DAT_00561f00 + iVar2) = uVar1 & 0xc000;
  *(ushort *)(&DAT_00561f00 + iVar2) = uVar1 & 0x8000;
  *(undefined2 *)(&DAT_00561f00 + iVar2) = 0;
  *(undefined2 *)(&DAT_00561f02 + iVar2) = 0;
  *(undefined2 *)(&DAT_00561f04 + iVar2) = 0;
  *(undefined2 *)(&DAT_00561f06 + iVar2) = 0;
  *(undefined2 *)(&DAT_00561f08 + iVar2) = 0;
  *(undefined2 *)(&DAT_00561f0a + iVar2) = 0;
  *(undefined2 *)(&DAT_00561f1c + iVar2) = 0;
  *(undefined2 *)(&DAT_00561f20 + iVar2) = 0;
  *(undefined2 *)(&DAT_00561f22 + iVar2) = 0;
  *(undefined2 *)(&DAT_00561f24 + iVar2) = 0;
  *(undefined2 *)(&DAT_00561f26 + iVar2) = 0;
  *(undefined2 *)(&DAT_00561f1e + iVar2) = 0;
  sVar4 = 0;
  *(undefined2 *)(&DAT_00561f32 + iVar2) = 0;
  *(undefined2 *)(&DAT_00561f2e + iVar2) = 0;
  *(undefined2 *)(&DAT_00561f30 + iVar2) = 0;
  *(undefined2 *)(&DAT_00561f28 + iVar2) = 0;
  *(undefined2 *)(&DAT_00561f2a + iVar2) = 0;
  *(undefined2 *)(&DAT_00561f2c + iVar2) = 0;
  do {
    iVar2 = (int)sVar4;
    sVar4 = sVar4 + 1;
    *(undefined2 *)(&DAT_00561f0c + (iVar2 + iVar3 * 0x24d + param_1 * 0x20) * 2) = 0;
  } while (sVar4 < 8);
  return;
}

