/* Ghidra decompiler listing, Darklords Rising 1.00. Function names and types may be inferred. See functions.tsv. */
/* 004b00ac | compiler_unwind_createNewPGS_xcFile_dtor_state0 | decompiled */
void compiler_unwind_createNewPGS_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 004b00c0 | notifyNewPGS | decompiled */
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

/* 004b0150 | openBldsite | decompiled */
void openBldsite(short param_1)

{
  DAT_0057efbc = param_1;
  if ((&DAT_005531c3)[param_1 * 0x96] != '\0') {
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

/* 004b01c0 | bldsiteEvent | decompiled */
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
      uVar2 = buildingSiteCosts(CONCAT22(extraout_var_00,DAT_0057efbc),
                                CONCAT22(extraout_var,DAT_00530160),
                                CONCAT22(extraout_var,DAT_00530160));
      uVar1 = ccBuildSite(CONCAT22(extraout_var_01,DAT_0057efbc),uVar2);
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

/* 004b02e0 | bldsiteLegal | decompiled */
void bldsiteLegal(void)

{
  short sVar1;
  undefined4 uVar2;
  
  sVar1 = buildingSiteCosts(DAT_0057efbc,DAT_00530160);
  if ((int)(&DAT_0052f08c)[DAT_00530160 * 0x7e] < (int)sVar1) {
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

/* 004b0340 | bldsiteCursor | decompiled */
void bldsiteCursor(undefined4 param_1,undefined4 param_2)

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

/* 004b0450 | bldsitePrePost | decompiled */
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

/* 004b0490 | bldsiteDraw | decompiled */
void bldsiteDraw(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 == 4) {
    xTransScr(0x50,(uint)(byte)(&DAT_005531c2)[DAT_0057efbc * 0x96] * 0x30,0xc0,0x30,0x30,param_2,
              param_3);
  }
  return;
}

/* 004b04e0 | draw_bldsite | decompiled */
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
  
  puVar2 = &DAT_00553132 + DAT_0057efbc * 0x96;
  uVar3 = xcText_xGet(0x70,0);
  xSetStrvf(5,uVar3,puVar2);
  sVar1 = buildingSiteCosts(CONCAT22(extraout_var_01,DAT_0057efbc),
                            CONCAT22(extraout_var,DAT_00530160));
  uVar3 = goldString((int)sVar1);
  uVar4 = xcText_xGet(0x71,0);
  xSetStrvf(6,uVar4,uVar3);
  uVar3 = goldString((&DAT_0052f08c)[DAT_00530160 * 0x7e]);
  uVar4 = xcText_xGet(0x6f,0);
  xSetStrvf(7,uVar4,uVar3);
  sVar1 = getEngineeringSkill(CONCAT22(extraout_var_00,DAT_00530160));
  if (0 < sVar1) {
    iVar5 = (int)sVar1;
    uVar3 = xcText_xGet(0x1c,0);
    xSetStrvf(8,uVar3,iVar5);
  }
  xcDisplay_xRefresh();
  return;
}

/* 004b05d0 | buildingSiteCosts | decompiled */
undefined4 buildingSiteCosts(undefined4 param_1,undefined4 param_2)

{
  short sVar1;
  short sVar2;
  int iVar3;
  
  sVar1 = DAT_00560a90;
  sVar2 = getEngineeringSkill(param_2);
  iVar3 = ((int)sVar2 * (int)sVar1) / -10;
  return CONCAT22((short)((uint)iVar3 >> 0x10),sVar1 + (short)iVar3);
}

/* 004b0600 | msgBuildSite | decompiled */
void msgBuildSite(short param_1,short param_2,undefined2 param_3)

{
  undefined2 extraout_var;
  int iVar1;
  
  invalidateUndo();
  msgAdjustGold(CONCAT22(extraout_var,param_3),-param_2);
  iVar1 = (int)param_1;
  (&DAT_005531c3)[iVar1 * 0x96] = 0;
  recalcMap();
  recalcIncome();
  *(ushort *)
   (&DAT_004fc2d8 +
   (short)(&DAT_0055312e)[iVar1 * 0x4b] * 10 +
   ((short)(&DAT_00553130)[iVar1 * 0x4b] * 10 << (DAT_004fc27e & 0x1f))) =
       *(ushort *)
        (&DAT_004fc2d8 +
        (short)(&DAT_0055312e)[iVar1 * 0x4b] * 10 +
        ((short)(&DAT_00553130)[iVar1 * 0x4b] * 10 << (DAT_004fc27e & 0x1f))) & 0xfff7;
  return;
}

/* 004b0670 | openSidePersonalityDetails | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void openSidePersonalityDetails(short param_1,short param_2,undefined2 param_3,undefined4 param_4)

{
  undefined4 local_8;
  undefined4 local_4;
  
  DAT_0057efc4 = param_3;
  _DAT_0057efc0 = param_4;
  local_4 = 0xffffffff;
  local_8 = 0xffffffff;
  if ((-1 < param_1) && (-1 < param_2)) {
    xGetDialogCentreCoords(0x82,(int)param_1,(int)param_2,&local_4,&local_8);
  }
  xcDisplay_xOpenDialog
            (0x82,sidePersonalityDetailsEvent,&LAB_004b07c0,sidePersonalityDetailsCursor,
             sidePersonalityDetailsPrePost,0,local_4,local_8,0xffffffff,0);
  drawSidePersonalityDetails(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 004b0720 | sidePersonalityDetailsEvent | decompiled */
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

/* 004b07d0 | sidePersonalityDetailsCursor | decompiled */
void sidePersonalityDetailsCursor(undefined4 param_1,undefined4 param_2)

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

/* 004b08e0 | sidePersonalityDetailsPrePost | decompiled */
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

/* 004b0920 | drawSidePersonalityDetails | decompiled */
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
  
  iVar1 = (int)DAT_0057efc4;
  xSetStrvColor(1,CONCAT22((short)((uint)(iVar1 * 0x3f) >> 0x10),
                           *(undefined2 *)(&DAT_0052f096 + iVar1 * 0x1f8)),
                *(undefined2 *)(&DAT_0052f098 + iVar1 * 0x1f8),
                *(undefined2 *)(&DAT_0052f098 + iVar1 * 0x1f8));
  sVar6 = 0;
  uVar5 = unaff_EBX & 0xffff0000;
  xSetStrv(1,&DAT_0052efac + DAT_0057efc4 * 0x7e);
  do {
    if ((_DAT_0057efc0 & 1 << ((byte)uVar5 & 0x1f)) != 0) {
      uVar2 = xcText_xGet(0x36,uVar5);
      uVar3 = xcText_xGet(0x35,uVar5);
      iVar1 = (int)sVar6;
      sVar6 = sVar6 + 1;
      xSetStrvf(iVar1 + 2,s__s__s_004f7be8,uVar3,uVar2);
    }
    sVar4 = (short)uVar5 + 1;
    uVar5 = CONCAT22((short)(uVar5 >> 0x10),sVar4);
  } while (sVar4 < 0x16);
  return;
}

/* 004b09d0 | UpdateComms | decompiled */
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
  if ((DAT_0057f0d8 & 1) == 0) {
    DAT_0057f0d8 = DAT_0057f0d8 | 1;
    xcFile_ctor_void();
    puStackY_118 = (ushort *)0x4b09fc;
    _atexit((_func_4879 *)&LAB_004b2b10);
    uVar9 = extraout_var_22;
  }
  uVar3 = (int)*(short *)(param_3 + 4) + 8;
  if (uVar3 < 0x211) {
    uVar5 = (undefined2)(uVar3 >> 0x10);
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
    switch((&DAT_004b28fc)[*(short *)(param_3 + 4)]) {
    case 0:
      puStackY_118 = (ushort *)0xfffffff8;
      uStackY_11c = 0x4b0a33;
      doSystemMessage();
      return;
    case 1:
      puStackY_118 = (ushort *)0xfffffff9;
      uStackY_11c = 0x4b0a48;
      doSystemMessage();
      return;
    case 2:
      puStackY_118 = (ushort *)0xfffffffa;
      uStackY_11c = 0x4b0a5d;
      doSystemMessage();
      return;
    case 3:
      puStackY_118 = (ushort *)0xfffffffa;
      uStackY_11c = 0x4b0a72;
      doSystemMessage();
      return;
    case 4:
      puStackY_118 = (ushort *)0xfffffffc;
      uStackY_11c = 0x4b0a8a;
      doSystemMessage();
      return;
    case 5:
      puStackY_118 = (ushort *)0x4b0aa0;
      msgQuitGame();
      return;
    case 6:
      uStackY_11c = param_3 + 0xc;
      puStackY_118 = (ushort *)CONCAT22(uVar9,*(undefined2 *)(param_3 + 0x2c));
      uStackY_120 = CONCAT22((short)(uStackY_11c >> 0x10),*(undefined2 *)(param_3 + 6));
      uStackY_124 = 0x4b0ac4;
      msgVergameData();
      return;
    case 7:
      xCloseDialog();
      DAT_004f7d88 = 1;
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
      pcVar13 = (char *)&DAT_004f4408;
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
      DAT_00558bec = *(undefined1 *)(param_3 + 0xc);
      DAT_0055909a = 0;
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
        uStackY_120 = 0x4b0b7a;
        ccSetupLevelReply();
        return;
      }
      break;
    case 0xb:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xc);
      uStackY_11c = 0x4b0b97;
      msgSetupEnhance();
      return;
    case 0xc:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xc);
      uStackY_11c = 0x4b0bb4;
      msgSetupName();
      return;
    case 0xd:
      if (*(short *)(param_3 + 6) == 0) {
        puStackY_118 = (ushort *)0x4b0bd0;
        xSeedDice();
      }
      puStackY_118 = (ushort *)0x4b0bdd;
      msgSetupBegin();
      return;
    case 0xe:
      puStackY_118 = (ushort *)0x4b0bf0;
      msgSetupBegin();
      return;
    case 0xf:
      msgSetupReturn();
      return;
    case 0x10:
      puStackY_118 = (ushort *)0x4b0c13;
      xSeedDice();
      msgEndTurn();
      return;
    case 0x11:
      puStackY_118 = (ushort *)(param_3 + 0x17);
      uStackY_11c = param_3 + 0xe;
      uStackY_120 = CONCAT22((short)((uint)(param_3 + 0x20) >> 0x10),*(undefined2 *)(param_3 + 0xc))
      ;
      uStackY_124 = 0x4b0c3c;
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
      puStackY_118 = (ushort *)0x4b0c62;
      msgSetupOptions();
      return;
    case 0x13:
      puStackY_118 = (ushort *)0x4b0c78;
      msgSetupOptionId();
      return;
    case 0x14:
      sVar2 = xCommMyNumber();
      if (sVar2 == 0) {
        puStackY_118 = (ushort *)0x4b0c9c;
        ccNextGroupReply();
        return;
      }
      break;
    case 0x15:
      sVar2 = xCommMyNumber();
      if (sVar2 == 0) {
        puStackY_118 = (ushort *)0x4b0cc0;
        ccQuitGroupReply();
        return;
      }
      break;
    case 0x16:
      sVar2 = xCommMyNumber();
      if (sVar2 == 0) {
        puStackY_118 = (ushort *)0x4b0ce4;
        ccDefendGroupReply();
        return;
      }
      break;
    case 0x17:
      puStackY_118 = (ushort *)0x4b0cfa;
      msgNextGroup();
      return;
    case 0x18:
      puStackY_118 = (ushort *)0x4b0d10;
      msgCommandQuitGroup();
      return;
    case 0x19:
      puStackY_118 = (ushort *)0x4b0d26;
      msgDefendGroup();
      return;
    case 0x1a:
      puStackY_118 = (ushort *)0x4b0d3c;
      msgCommandDeselect();
      return;
    case 0x1b:
      sVar2 = xCommMyNumber();
      if (sVar2 == 0) {
        puStackY_118 = (ushort *)CONCAT22(extraout_var,*(undefined2 *)(param_3 + 0xc));
        uStackY_11c = 0x4b0d67;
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
        puStackY_118 = (ushort *)0x4b0d9b;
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
        uStackY_128 = 0x4b0de3;
        ccApplyGroupsReply();
        return;
      }
      break;
    case 0x1e:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xe);
      uStackY_11c = CONCAT22(uVar9,*(undefined2 *)(param_3 + 0xc));
      uStackY_120 = 0x4b0e05;
      msgMovePath();
      return;
    case 0x1f:
      puStackY_118 = (ushort *)0x4b0e1b;
      msgMove();
      return;
    case 0x20:
      sVar2 = xCommMyNumber();
      if (sVar2 == 0) {
        puStackY_118 = (ushort *)CONCAT22(extraout_var_00,*(undefined2 *)(param_3 + 0xc));
        uStackY_11c = 0x4b0e46;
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
          puStackY_118 = (ushort *)0x4b0e83;
          msgMoveGroup();
        } while (sVar2 < (short)uStack_108);
      }
      msgMoveGroupEnd();
      return;
    case 0x22:
      puStackY_118 = (ushort *)0x4b0ea5;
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
      uStackY_124 = 0x4b0ee2;
      msgFightRequest();
      return;
    case 0x24:
      puStackY_118 = (ushort *)0x4b0ef8;
      msgFightDone();
      return;
    case 0x25:
      sVar2 = xCommMyNumber();
      if (sVar2 == 0) {
        puStackY_118 = (ushort *)CONCAT22(extraout_var_01,*(undefined2 *)(param_3 + 0xc));
        uStackY_11c = 0x4b0f23;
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
        uStackY_124 = 0x4b0f59;
        ccProdArmyReply();
        return;
      }
      break;
    case 0x27:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xc);
      uStackY_11c = 0x4b0f76;
      msgCityProduction();
      return;
    case 0x28:
      sVar2 = xCommMyNumber();
      if (sVar2 == 0) {
        puStackY_118 = (ushort *)0x4b0f9a;
        ccSideProductionReply();
        return;
      }
      break;
    case 0x29:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xc);
      uStackY_11c = 0x4b0fb7;
      msgCityVector();
      return;
    case 0x2a:
      sVar2 = xCommMyNumber();
      if (sVar2 == 0) {
        puStackY_118 = (ushort *)CONCAT22(extraout_var_03,*(undefined2 *)(param_3 + 0xe));
        uStackY_11c = CONCAT22(extraout_var_25,*(undefined2 *)(param_3 + 0xc));
        uStackY_120 = 0x4b0fe7;
        ccRazeReply();
        return;
      }
      break;
    case 0x2b:
      sVar2 = xCommMyNumber();
      if (sVar2 == 0) {
        puStackY_118 = (ushort *)CONCAT22(extraout_var_04,*(undefined2 *)(param_3 + 0xc));
        uStackY_11c = 0x4b1012;
        ccSackReply();
        return;
      }
      break;
    case 0x2c:
      sVar2 = xCommMyNumber();
      if (sVar2 == 0) {
        puStackY_118 = (ushort *)CONCAT22(extraout_var_05,*(undefined2 *)(param_3 + 0xc));
        uStackY_11c = 0x4b103d;
        ccPillageReply();
        return;
      }
      break;
    case 0x2d:
      sVar2 = xCommMyNumber();
      if (sVar2 == 0) {
        puStackY_118 = (ushort *)CONCAT22(extraout_var_06,*(undefined2 *)(param_3 + 0xc));
        uStackY_11c = 0x4b1068;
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
        uStackY_124 = 0x4b109d;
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
        puStackY_118 = (ushort *)0x4b10cf;
        ccApplyRuinResultsReply();
        return;
      }
      break;
    case 0x30:
      sVar2 = xCommMyNumber();
      if (sVar2 == 0) {
        puStackY_118 = (ushort *)CONCAT22(extraout_var_08,*(undefined2 *)(param_3 + 0xe));
        uStackY_11c = CONCAT22(extraout_var_27,*(undefined2 *)(param_3 + 0xc));
        uStackY_120 = 0x4b10ff;
        ccHeroLevelReply();
        return;
      }
      break;
    case 0x31:
      sVar2 = xCommMyNumber();
      if (sVar2 == 0) {
        puStackY_118 = (ushort *)CONCAT22(extraout_var_09,*(undefined2 *)(param_3 + 0xc));
        uStackY_11c = 0x4b112a;
        ccBuyHeroAbilityReply();
        return;
      }
      break;
    case 0x32:
      sVar2 = xCommMyNumber();
      if (sVar2 == 0) {
        puVar11 = (undefined4 *)(param_3 + 0xc);
        puVar12 = &uStack_108;
        for (iVar7 = 0x16; iVar7 != 0; iVar7 = iVar7 + -1) {
          *(undefined4 *)puVar12 = *puVar11;
          puVar11 = puVar11 + 1;
          puVar12 = puVar12 + 2;
        }
        uStackY_11c = 0x4b1161;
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
      puStackY_118 = (ushort *)0x4b1185;
      msgApplyStackInfo();
      return;
    case 0x34:
      puStackY_118 = (ushort *)0x4b119b;
      msgTidyGroups();
      return;
    case 0x36:
      sVar2 = xCommMyNumber();
      if (sVar2 == *(short *)(param_3 + 6)) {
        puStackY_118 = (ushort *)0x4b11c2;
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
        uStackY_124 = 0x4b11f7;
        ccAddArmyPosReply();
        return;
      }
      break;
    case 0x38:
      sVar2 = xCommMyNumber();
      if (sVar2 == 0) {
        puStackY_118 = (ushort *)CONCAT22(extraout_var_11,*(undefined2 *)(param_3 + 0xe));
        uStackY_11c = CONCAT22(extraout_var_29,*(undefined2 *)(param_3 + 0xc));
        uStackY_120 = 0x4b1227;
        ccDelArmyPosReply();
        return;
      }
      break;
    case 0x39:
      puStackY_118 = (ushort *)0x4b123d;
      msgSetupTimeLimit();
      return;
    case 0x3a:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xc);
      uStackY_11c = 0x4b125a;
      msgSetupDuration();
      return;
    case 0x3b:
      puStackY_118 = (ushort *)0x4b1270;
      msgSetupVictoryConditions();
      return;
    case 0x3c:
      sVar2 = xCommMyNumber();
      if (sVar2 == 0) {
        puStackY_118 = (ushort *)CONCAT22(extraout_var_12,*(undefined2 *)(param_3 + 0xc));
        uStackY_11c = 0x4b1299;
        ccEndTurnRequestReply();
        return;
      }
      break;
    case 0x3d:
      puStackY_118 = (ushort *)0x4b12af;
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
      uStackY_128 = 0x4b12e9;
      msgBuyProduction();
      return;
    case 0x40:
      puStackY_118 = (ushort *)0x4b12ff;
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
        uStackY_11c = 0x4b134e;
        ccSetQuestReply();
        return;
      }
      break;
    case 0x42:
      sVar2 = xCommMyNumber();
      if (sVar2 == 0) {
        puStackY_118 = (ushort *)CONCAT22(extraout_var_13,*(undefined2 *)(param_3 + 0xc));
        uStackY_11c = 0x4b1379;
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
        uStackY_11c = 0x4b13bc;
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
      uStackY_11c = 0x4b13e6;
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
      uStackY_11c = 0x4b1411;
      msgLoad();
      return;
    case 0x46:
      sVar2 = xCommMyNumber();
      if (sVar2 == 0) {
        puStackY_118 = (ushort *)CONCAT22(extraout_var_14,*(undefined2 *)(param_3 + 0xe));
        uStackY_11c = CONCAT22(extraout_var_30,*(undefined2 *)(param_3 + 0xc));
        uStackY_120 = 0x4b1441;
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
      puStackY_118 = (ushort *)0x4b1480;
      msgRandomName();
      return;
    case 0x4b:
      puStackY_118 = (ushort *)0x4b1496;
      msgRandomSeed();
      return;
    case 0x4c:
      puStackY_118 = (ushort *)0x4b14ac;
      msgRandomType();
      return;
    case 0x4d:
      puStackY_118 = (ushort *)0x4b14c2;
      msgRandomSize();
      return;
    case 0x4e:
      puStackY_118 = (ushort *)0x4b14d8;
      msgRandomCities();
      return;
    case 0x4f:
      puStackY_118 = (ushort *)0x4b14ee;
      msgRandomRuins();
      return;
    case 0x50:
      puStackY_118 = (ushort *)0x4b1504;
      msgRandomSites();
      return;
    case 0x51:
      puStackY_118 = (ushort *)0x4b151a;
      msgRandomIslands();
      return;
    case 0x52:
      puStackY_118 = (ushort *)0x4b1530;
      msgRandomProgress();
      return;
    case 0x53:
      puStackY_118 = (ushort *)0x4b1546;
      msgRandomView();
      return;
    case 0x54:
      puStackY_118 = (ushort *)0x4b155c;
      msgRandomMountains();
      return;
    case 0x55:
      puStackY_118 = (ushort *)0x4b1572;
      msgRandomRivers();
      return;
    case 0x56:
      puStackY_118 = (ushort *)0x4b1588;
      msgRandomForest();
      return;
    case 0x57:
      puStackY_118 = (ushort *)0x4b159e;
      msgRandomGameType();
      return;
    case 0x58:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xc);
      uStackY_11c = 0x4b15bb;
      msgRandomGameTypeSides();
      return;
    case 0x59:
      uVar4 = xCommMyNumber();
      if ((short)uVar4 == 0) {
        puStackY_118 = (ushort *)CONCAT22(extraout_var_15,*(undefined2 *)(param_3 + 0x12));
        uStackY_11c = CONCAT22(extraout_var_31,*(undefined2 *)(param_3 + 0x10));
        uStackY_120 = CONCAT22((short)((uint)uVar4 >> 0x10),*(undefined2 *)(param_3 + 0xe));
        uStackY_124 = CONCAT22(extraout_var_15,*(undefined2 *)(param_3 + 0xc));
        uStackY_128 = 0x4b15f5;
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
      uStackY_124 = 0x4b162a;
      msgExposeRuin();
      return;
    case 0x5b:
      sVar2 = xCommMyNumber();
      if (sVar2 == 0) {
        puStackY_118 = (ushort *)0x4b164e;
        ccDeleteArmyReply();
        return;
      }
      break;
    case 0x5c:
      sVar2 = xCommMyNumber();
      if (sVar2 == 0) {
        puStackY_118 = (ushort *)CONCAT22(extraout_var_16,*(undefined2 *)(param_3 + 0xc));
        uStackY_11c = 0x4b1679;
        ccRazeSiteReply();
        return;
      }
      break;
    case 0x5d:
      sVar2 = xCommMyNumber();
      if (sVar2 == 0) {
        puStackY_118 = (ushort *)CONCAT22(extraout_var_17,*(undefined2 *)(param_3 + 0xe));
        uStackY_11c = CONCAT22(extraout_var_32,*(undefined2 *)(param_3 + 0xc));
        uStackY_120 = 0x4b16a9;
        ccBuildSiteReply();
        return;
      }
      break;
    case 0x5e:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xe);
      uStackY_11c = CONCAT22(uVar9,*(undefined2 *)(param_3 + 0xc));
      uStackY_120 = 0x4b16cb;
      msgAddMana();
      return;
    case 0x5f:
      puStackY_118 = (ushort *)0x4b16e1;
      msgCloseSpell();
      return;
    case 0x60:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xc);
      uStackY_11c = 0x4b16fe;
      msgAutoCloseSpells();
      return;
    case 0x61:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xe);
      uStackY_11c = CONCAT22(uVar9,*(undefined2 *)(param_3 + 0xc));
      uStackY_120 = 0x4b1720;
      msgSellItem();
      return;
    case 0x62:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xe);
      uStackY_11c = CONCAT22(uVar9,*(undefined2 *)(param_3 + 0xc));
      uStackY_120 = 0x4b1742;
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
      uStackY_11c = 0x4b176b;
      msgSetupPGS();
      return;
    case 100:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xe);
      uStackY_11c = CONCAT22(uVar9,*(undefined2 *)(param_3 + 0xc));
      uStackY_120 = 0x4b178d;
      msgDiplomacyOffer();
      return;
    case 0x65:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0x10);
      uStackY_11c = CONCAT22(uVar9,*(undefined2 *)(param_3 + 0xe));
      uStackY_120 = CONCAT22(uVar5,*(undefined2 *)(param_3 + 0xc));
      uStackY_124 = 0x4b17b4;
      msgDiplomacyStanding();
      return;
    case 0x66:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xe);
      uStackY_11c = CONCAT22(uVar9,*(undefined2 *)(param_3 + 0xc));
      uStackY_120 = 0x4b17d6;
      msgBribe();
      return;
    case 0x67:
      puStackY_118 = (ushort *)0x4b17ec;
      msgMedal();
      return;
    case 0x68:
      sVar2 = xCommMyNumber();
      if (sVar2 == 0) {
        puStackY_118 = (ushort *)0x4b1810;
        ccDisbandReply();
        return;
      }
      break;
    case 0x69:
      sVar2 = xCommMyNumber();
      if (sVar2 == 0) {
        puStackY_118 = (ushort *)0x4b1834;
        ccBailOutQuestReply();
        return;
      }
      break;
    case 0x6a:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xc);
      uStackY_11c = 0x4b1851;
      msgResignComputerSide();
      return;
    case 0x6b:
      sVar2 = xCommMyNumber();
      if (sVar2 == 0) {
        puStackY_118 = (ushort *)CONCAT22(extraout_var_18,*(undefined2 *)(param_3 + 0xc));
        uStackY_11c = 0x4b187c;
        ccResignSideReply();
        return;
      }
      break;
    case 0x6c:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xc);
      uStackY_11c = 0x4b1899;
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
      puStackY_118 = (ushort *)0x4b18cb;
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
      uStackY_11c = 0x4b18f6;
      msgNetsaveSettings();
      return;
    case 0x6f:
      puStackY_118 = (ushort *)0x4b190b;
      msgLoadRequest();
      return;
    case 0x70:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 6);
      uStackY_11c = 0x4b1926;
      msgLoadReply();
      return;
    case 0x71:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xe);
      uStackY_11c = CONCAT22(uVar9,*(undefined2 *)(param_3 + 0xc));
      uStackY_120 = 0x4b1948;
      msgLoadChooseRequest();
      return;
    case 0x72:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xe);
      uStackY_11c = CONCAT22(uVar9,*(undefined2 *)(param_3 + 0xc));
      uStackY_120 = 0x4b196a;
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
      uStackY_11c = 0x4b19a3;
      msgLoadChoose();
      return;
    case 0x74:
      msgLoadChooseCancel();
      return;
    case 0x75:
      sVar2 = xCommMyNumber();
      if (sVar2 != 0) {
        puVar11 = (undefined4 *)(param_3 + 0xe);
        puVar15 = (undefined4 *)(&DAT_005482ca + *(short *)(param_3 + 0xc) * 0x1c);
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
        puVar15 = (undefined4 *)(&DAT_005302a4 + *(short *)(param_3 + 0xc) * 0x6f);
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
      puStackY_118 = (ushort *)0x4b1a51;
      msgSyncAI();
      return;
    case 0x7a:
      puStackY_118 = (ushort *)0x4b1a67;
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
      uStackY_120 = 0x4b1a97;
      msgChat();
      return;
    case 0x7c:
      puStackY_118 = (ushort *)0x4b1aad;
      msgSyncStartCombat();
      return;
    case 0x7d:
      puStackY_118 = (ushort *)0x4b1ac3;
      msgSyncEndCombat();
      return;
    case 0x7e:
      puStackY_118 = (ushort *)CONCAT22(uVar5,*(undefined2 *)(param_3 + 0x12));
      uStackY_11c = (uint)*(ushort *)(param_3 + 0x10);
      uStackY_120 = CONCAT22(uVar9,*(undefined2 *)(param_3 + 0xe));
      uStackY_124 = CONCAT22(uVar5,*(undefined2 *)(param_3 + 0xc));
      uStackY_128 = 0x4b1aed;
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
      puStackY_118 = (ushort *)0x4b1b13;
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
      puStackY_118 = (ushort *)0x4b1b37;
      msgApplyRuinResults();
      return;
    case 0x81:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0x10);
      uStackY_11c = CONCAT22(uVar9,*(undefined2 *)(param_3 + 0xe));
      uStackY_120 = CONCAT22(uVar5,*(undefined2 *)(param_3 + 0xc));
      uStackY_124 = 0x4b1b5e;
      msgAddArmyPos();
      return;
    case 0x82:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xe);
      uStackY_11c = CONCAT22(uVar9,*(undefined2 *)(param_3 + 0xc));
      uStackY_120 = 0x4b1b80;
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
      uStackY_120 = 0x4b1bba;
      msgQuestReward();
      return;
    case 0x84:
      puVar11 = (undefined4 *)(param_3 + 0xc);
      puVar12 = &uStack_108;
      for (iVar7 = 0x16; iVar7 != 0; iVar7 = iVar7 + -1) {
        *(undefined4 *)puVar12 = *puVar11;
        puVar11 = puVar11 + 1;
        puVar12 = puVar12 + 2;
      }
      puStackY_118 = (ushort *)0x4b1bde;
      xSeedDice();
      uStackY_11c = 0x4b1bf0;
      msgCastSpell();
      return;
    case 0x85:
      puStackY_118 = (ushort *)0x4b1c06;
      msgSideProduction();
      return;
    case 0x86:
      puStackY_118 = (ushort *)CONCAT22(uVar5,*(undefined2 *)(param_3 + 0xc));
      uStackY_11c = 0x4b1c1e;
      msgDelArmy();
      return;
    case 0x87:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xc);
      uStackY_11c = 0x4b1c3b;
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
      uStackY_11c = 0x4b1c64;
      msgFightOrder();
      return;
    case 0x89:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xc);
      uStackY_11c = 0x4b1c81;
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
      uStackY_120 = 0x4b1cb1;
      msgSyschat();
      return;
    case 0x8b:
      uStackY_11c = CONCAT22(uVar9,*(undefined2 *)(param_3 + 6));
      puStackY_118 = (ushort *)
                     CONCAT22((short)((uint)(param_3 + 0xc) >> 0x10),*(undefined2 *)(param_3 + 0xc))
      ;
      uStackY_120 = 0x4b1cd2;
      msgVerscenCRC();
      return;
    case 0x8c:
      msgVerscenOkay();
      return;
    case 0x8d:
      msgVerscenCancel();
      return;
    case 0x8e:
      puStackY_118 = (ushort *)0x4b1d04;
      msgStandardSidesOnly();
      return;
    case 0x8f:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xc);
      uStackY_11c = 0x4b1d21;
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
      uStackY_11c = 0x4b1d76;
      msgDelArmy();
      return;
    case 0x92:
      puStackY_118 = (ushort *)0x4b1d8c;
      msgChangeTimeLimit();
      return;
    case 0x93:
      sVar2 = xCommMyNumber();
      if (sVar2 == 0) {
        puStackY_118 = (ushort *)CONCAT22(extraout_var_19,*(undefined2 *)(param_3 + 0xc));
        uStackY_11c = 0x4b1db7;
        ccNewHomeCityReply();
        return;
      }
      break;
    case 0x94:
      return;
    case 0x95:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xe);
      uStackY_11c = CONCAT22(uVar9,*(undefined2 *)(param_3 + 0xc));
      uStackY_120 = 0x4b1de2;
      msgSetPercent();
      return;
    case 0x96:
      puStackY_118 = (ushort *)0x4b1df8;
      msgRandomSurprise();
      return;
    case 0x97:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xe);
      uStackY_11c = CONCAT22(uVar9,*(undefined2 *)(param_3 + 0xc));
      uStackY_120 = 0x4b1e1a;
      msgBuild();
      return;
    case 0x98:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xe);
      uStackY_11c = CONCAT22(uVar9,*(undefined2 *)(param_3 + 0xc));
      uStackY_120 = 0x4b1e3c;
      msgBuildSite();
      return;
    case 0x99:
      puStackY_118 = (ushort *)0x4b1e52;
      msgDisband();
      return;
    case 0x9a:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xc);
      uStackY_11c = 0x4b1e6f;
      msgTakeItem();
      return;
    case 0x9b:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0x10);
      uStackY_11c = CONCAT22(uVar9,*(undefined2 *)(param_3 + 0xe));
      uStackY_120 = CONCAT22(uVar5,*(undefined2 *)(param_3 + 0xc));
      uStackY_124 = 0x4b1e96;
      msgDropItem();
      return;
    case 0x9c:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xc);
      uStackY_11c = 0x4b1eb3;
      msgAdjustGold();
      return;
    case 0x9d:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xc);
      uStackY_11c = 0x4b1ed0;
      msgBuyHeroAbility();
      return;
    case 0x9e:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xc);
      uStackY_11c = 0x4b1eed;
      msgRazeSite();
      return;
    case 0x9f:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xe);
      uStackY_11c = CONCAT22(uVar9,*(undefined2 *)(param_3 + 0xc));
      uStackY_120 = 0x4b1f0f;
      msgRaze();
      return;
    case 0xa0:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xc);
      uStackY_11c = 0x4b1f2c;
      msgSack();
      return;
    case 0xa1:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xc);
      uStackY_11c = 0x4b1f49;
      msgPillage();
      return;
    case 0xa2:
      puStackY_118 = (ushort *)0x4b1f5f;
      msgNoEnhancements();
      return;
    case 0xa3:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xc);
      uStackY_11c = 0x4b1f7c;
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
      uStackY_120 = 0x4b1fb4;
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
      uStackY_11c = 0x4b1ffd;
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
      uStackY_124 = 0x4b2040;
      msgSyncdatChunk();
      return;
    case 0xa9:
      puStackY_118 = (ushort *)calculateSyncdatCrc();
      uStackY_11c = 0x4b2059;
      uStackY_11c = xCommMyNumber();
      uStackY_120 = 0x4b205f;
      ccSyncdatCrc();
      return;
    case 0xaa:
      sVar2 = xCommMyNumber();
      if (sVar2 == 0) {
        puStackY_118 = (ushort *)CONCAT22(extraout_var_20,*(undefined2 *)(param_3 + 0xc));
        uStackY_11c = 0x4b208a;
        ccSetBankruptcyReply();
        return;
      }
      break;
    case 0xab:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0x12);
      uStackY_11c = CONCAT22(uVar9,*(undefined2 *)(param_3 + 0x10));
      uStackY_120 = CONCAT22(uVar5,*(undefined2 *)(param_3 + 0xe));
      uStackY_124 = (uint)*(ushort *)(param_3 + 0xc);
      uStackY_128 = 0x4b20b6;
      msgExposeMap();
      return;
    case 0xac:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xc);
      uStackY_11c = 0x4b20d3;
      msgNewHomeCity();
      return;
    case 0xad:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xc);
      uStackY_11c = 0x4b20f0;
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
      uStackY_128 = 0x4b2140;
      msgSetQuest();
      return;
    case 0xaf:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xc);
      uStackY_11c = 0x4b215d;
      msgCancelQuest();
      return;
    case 0xb0:
      puStackY_118 = (ushort *)0x4b2173;
      msgBailOutQuest();
      return;
    case 0xb1:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xc);
      uStackY_11c = 0x4b2190;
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
      uStackY_128 = 0x4b21ca;
      msgApplyGroups();
      return;
    case 0xb3:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xe);
      uStackY_11c = CONCAT22(uVar9,*(undefined2 *)(param_3 + 0xc));
      uStackY_120 = 0x4b21ec;
      msgSetupLevel();
      return;
    case 0xb4:
      puStackY_118 = (ushort *)0x4b2202;
      msgInSetup();
      return;
    case 0xb5:
      msgAllInSetup();
      return;
    case 0xb6:
      puVar11 = (undefined4 *)(param_3 + 0xc);
      puVar15 = (undefined4 *)&DAT_004f3bf0;
      for (iVar7 = 6; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar15 = *puVar11;
        puVar11 = puVar11 + 1;
        puVar15 = puVar15 + 1;
      }
      return;
    case 0xb7:
      uStackY_11c = CONCAT22(uVar5,*(undefined2 *)(param_3 + 0xc));
      puStackY_118 = (ushort *)0xffffffff;
      uStackY_120 = 0x4b2245;
      msgMovePath();
      puStackY_118 = (ushort *)0x4b2251;
      msgCommandDeselect();
      puStackY_118 = (ushort *)0x4b225e;
      msgEndTurnRequest();
      return;
    case 0xb8:
      uStackY_124 = CONCAT22(uVar5,*(undefined2 *)(param_3 + 0xe));
      uStackY_128 = (uint)*(ushort *)(param_3 + 0xc);
      puStackY_118 = (ushort *)0x1;
      uStackY_11c = 1;
      uStackY_120 = 1;
      uStackY_12c = 0x4b2283;
      msgSelectForce();
      return;
    case 0xb9:
      sVar2 = xCommMyNumber();
      if (sVar2 == 0) {
        puStackY_118 = (ushort *)CONCAT22(extraout_var_21,*(undefined2 *)(param_3 + 0xc));
        uStackY_11c = 0x4b22ae;
        ccTeleportReply();
        return;
      }
      break;
    case 0xba:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xc);
      uStackY_11c = 0x4b22cb;
      msgTeleport();
      return;
    case 0xbb:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xe);
      uStackY_11c = CONCAT22(uVar9,*(undefined2 *)(param_3 + 0xc));
      uStackY_120 = 0x4b22ed;
      msgHeroLevel();
      return;
    case 0xbc:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xc);
      uStackY_11c = 0x4b230a;
      msgChooseCapsRequest();
      return;
    case 0xbd:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xc);
      uStackY_11c = 0x4b2327;
      msgChooseCapsReply();
      return;
    case 0xbe:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xc);
      uStackY_11c = 0x4b2344;
      msgChooseCapsAI();
      return;
    case 0xbf:
      puStackY_118 = (ushort *)0x4b235a;
      msgChooseCapsDone();
      return;
    case 0xc0:
      msgChooseCapsAllDone();
      return;
    case 0xc1:
      sVar2 = xCommMyNumber();
      if (sVar2 == 0) {
        puStackY_118 = (ushort *)0x4b238c;
        ccSetAsideQuestReply();
        return;
      }
      break;
    case 0xc2:
      puStackY_118 = (ushort *)0x4b23a2;
      msgSetAsideQuest();
      return;
    case 0xc3:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xc);
      uStackY_11c = 0x4b23bf;
      setCityAutoClean();
      return;
    case 0xc4:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xc);
      uStackY_11c = 0x4b23dc;
      setCityAutoDefendProducedArmies();
      return;
    case 0xc5:
      puStackY_118 = (ushort *)0x4b23f2;
      autoCleanOwnedCities();
      return;
    case 0xc6:
      puStackY_118 = (ushort *)0x4b2408;
      receiveAiChoosesPersonalitiesOption();
      return;
    case 199:
      puStackY_118 = (ushort *)0x4b241e;
      receiveStandardDataOption();
      return;
    case 200:
      puStackY_118 = *(ushort **)(param_3 + 0xc);
      uStackY_11c = 0x4b243a;
      applySidePersonalityTraitMask();
      return;
    case 0xc9:
      puStackY_118 = (ushort *)0x4b2450;
      setRandomMapSideSet();
      return;
    case 0xca:
      puStackY_118 = (ushort *)0x4b2466;
      recordNewTurnReadyPlayer();
      return;
    case 0xcb:
      completeNewTurnReadyCheck();
      return;
    case 0xcc:
      puStackY_118 = (ushort *)0x4b248a;
      acknowledgeArmyPositionSync();
      return;
    case 0xcd:
      finishArmyPositionSync();
      return;
    case 0xce:
      puStackY_118 = (ushort *)0x4b24ae;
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
      puStackY_118 = (ushort *)0x4b24e0;
      receiveStartupGameRules();
      return;
    case 0xd1:
      puStackY_118 = (ushort *)0x4b24f6;
      setRandomMapTerrainSet();
      return;
    case 0xd2:
      promptClientsToReceiveScenarioUpdate();
      return;
    case 0xd3:
      puStackY_118 = (ushort *)0x4b251a;
      acknowledgeScenarioUpdateConsent();
      return;
    case 0xd4:
      puStackY_118 = (ushort *)0x4b2530;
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
      uStackY_120 = 0x4b255e;
      receiveScenarioUpdateFileBlock();
      return;
    case 0xd6:
      puStackY_118 = (ushort *)0x4b2574;
      acknowledgeNetworkChoiceSync();
      return;
    case 0xd7:
      finishNetworkChoiceSync();
    }
  }
  return;
}

/* 004b2b20 | ccQuit | decompiled */
void ccQuit(void)

{
  xSendData(0x12d,0,0);
  xSendData(0x130,0,0);
  xCommUpdateAll();
  return;
}

/* 004b2b50 | ccNewGame | decompiled */
void ccNewGame(void)

{
  xSendData(0x132,0,0);
  xSendData(0x130,0,0);
  xCommUpdateAll();
  return;
}

/* 004b2b80 | ccVerifyGameData | decompiled */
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

/* 004b2be0 | ccVerifyGameOkay | decompiled */
void ccVerifyGameOkay(void)

{
  xSendData(0x12f,0,0);
  return;
}

/* 004b2c00 | ccEndTurn | decompiled */
void ccEndTurn(void)

{
  undefined4 local_4;
  
  local_4 = xGetDiceSeed();
  xSendData(0x13b,&local_4,4);
  return;
}

/* 004b2c30 | ccEndTurnRequest | decompiled */
void ccEndTurnRequest(void)

{
  xSendData(0x16d,&stack0x00000004,2);
  return;
}

/* 004b2c50 | ccEndTurnRequestReply | decompiled */
void ccEndTurnRequestReply(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  xSendData(0x1e8,&local_4,4);
  return;
}

/* 004b2c80 | ccTurnSync | decompiled */
void ccTurnSync(void)

{
  xSendData(0x16e,0,0);
  return;
}

/* 004b2ca0 | ccTurnSyncDone | decompiled */
void ccTurnSyncDone(void)

{
  xSendData(0x16f,0,0);
  return;
}

/* 004b2cc0 | ccSetupLevel | decompiled */
void ccSetupLevel(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  xSendData(0x133,&local_4,4);
  return;
}

/* 004b2cf0 | ccSetupLevelReply | decompiled */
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

/* 004b2d30 | ccSetupVictoryConditions | decompiled */
void ccSetupVictoryConditions(undefined2 param_1)

{
  undefined2 local_2;
  
  local_2 = param_1;
  xSendData(0x16c,&local_2,2);
  return;
}

/* 004b2d60 | ccSetupDuration | decompiled */
void ccSetupDuration(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  xSendData(0x16b,&local_4,4);
  return;
}

/* 004b2d90 | ccSetupNewShield | decompiled */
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

/* 004b2e30 | ccSetupBegin | decompiled */
void ccSetupBegin(void)

{
  undefined4 local_4;
  
  local_4 = xGetDiceSeed();
  xSendData(0x136,&local_4,4);
  return;
}

/* 004b2e60 | ccSetupDoneNetsave | decompiled */
void ccSetupDoneNetsave(void)

{
  xSendData(0x137,0,0);
  return;
}

/* 004b2e80 | ccSetupPGS | decompiled */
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

/* 004b2ed0 | ccSetupOptions | decompiled */
void ccSetupOptions(undefined4 param_1)

{
  xSendData(0x13e,param_1,0x2a);
  return;
}

/* 004b2ef0 | ccSetupOptionId | decompiled */
void ccSetupOptionId(void)

{
  xSendData(0x13f,&stack0x00000004,2);
  return;
}

/* 004b2f10 | ccNextGroup | decompiled */
void ccNextGroup(void)

{
  xSendData(0x140,&stack0x00000004,2);
  return;
}

/* 004b2f30 | ccQuitGroup | decompiled */
void ccQuitGroup(void)

{
  xSendData(0x141,&stack0x00000004,2);
  return;
}

/* 004b2f50 | ccNextGroupReply | decompiled */
void ccNextGroupReply(void)

{
  xSendData(0x143,&stack0x00000004,2);
  return;
}

/* 004b2f70 | ccQuitGroupReply | decompiled */
void ccQuitGroupReply(void)

{
  xSendData(0x144,&stack0x00000004,2);
  return;
}

/* 004b2f90 | ccResetMovement | decompiled */
void ccResetMovement(void)

{
  xSendData(0x14e,&stack0x00000004,2);
  return;
}

/* 004b2fb0 | ccDefendGroup | decompiled */
void ccDefendGroup(void)

{
  xSendData(0x142,&stack0x00000004,2);
  return;
}

/* 004b2fd0 | ccDefendGroupReply | decompiled */
void ccDefendGroupReply(void)

{
  xSendData(0x145,&stack0x00000004,2);
  return;
}

/* 004b2ff0 | ccDeselect | decompiled */
void ccDeselect(void)

{
  xSendData(0x146,&stack0x00000004,2);
  return;
}

/* 004b3010 | ccSelectGroup | decompiled */
void ccSelectGroup(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  xSendData(0x147,&local_4,4);
  return;
}

/* 004b3040 | ccSelectGroupReply | decompiled */
void ccSelectGroupReply(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  xSendData(0x1e9,&local_4,4);
  return;
}

/* 004b3070 | ccAddHero | decompiled */
void ccAddHero(undefined4 param_1)

{
  xSendData(0x148,param_1,0xd6);
  return;
}

/* 004b3090 | ccAddHeroReply | decompiled */
void ccAddHeroReply(undefined4 param_1)

{
  xSendData(0x1b0,param_1,0xd6);
  return;
}

/* 004b30b0 | ccApplyGroups | decompiled */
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
      auStack_14[iVar1] = *(undefined2 *)(param_4 + iVar1 * 2);
      auStack_24[iVar1] = *(undefined2 *)(param_3 + iVar1 * 2);
    } while (sVar2 < param_2);
  }
  xSendData(0x149,&local_28,0x26);
  return;
}

/* 004b3130 | ccApplyGroupsReply | decompiled */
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
      auStack_14[iVar1] = *(undefined2 *)(iVar1 * 2 + param_4);
      auStack_24[iVar1] = *(undefined2 *)(iVar1 * 2 + param_3);
    } while (sVar2 < param_2);
  }
  xSendData(0x1e3,&local_28,0x26);
  return;
}

/* 004b31b0 | ccMovePath | decompiled */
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

/* 004b31f0 | ccMove | decompiled */
void ccMove(void)

{
  xSendData(0x14b,&stack0x00000004,2);
  return;
}

/* 004b3210 | ccVectorGroup | decompiled */
void ccVectorGroup(void)

{
  xSendData(0x171,&stack0x00000004,2);
  return;
}

/* 004b3230 | ccMoveDone | decompiled */
void ccMoveDone(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  xSendData(0x14c,&local_4,4);
  return;
}

/* 004b3260 | ccMoveDoneReply | decompiled */
void ccMoveDoneReply(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  xSendData(0x1d4,&local_4,4);
  return;
}

/* 004b3290 | ccMoveGroup | decompiled */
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

/* 004b3300 | ccFightRequest | decompiled */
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

/* 004b3340 | ccFightDone | decompiled */
void ccFightDone(void)

{
  xSendData(0x150,&stack0x00000004,2);
  return;
}

/* 004b3360 | ccAdjustGold | decompiled */
void ccAdjustGold(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  xSendData(0x151,&local_4,4);
  return;
}

/* 004b3390 | ccAdjustGoldReply | decompiled */
void ccAdjustGoldReply(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  xSendData(0x1cd,&local_4,4);
  return;
}

/* 004b33c0 | ccProdArmy | decompiled */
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

/* 004b3400 | ccProdArmyReply | decompiled */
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

/* 004b3440 | ccCityProduction | decompiled */
void ccCityProduction(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  xSendData(0x154,&local_4,4);
  return;
}

/* 004b3470 | ccSideProduction | decompiled */
void ccSideProduction(void)

{
  xSendData(0x155,&stack0x00000004,2);
  return;
}

/* 004b3490 | ccSideProductionReply | decompiled */
void ccSideProductionReply(void)

{
  xSendData(0x1b6,&stack0x00000004,2);
  return;
}

/* 004b34b0 | ccCityVector | decompiled */
void ccCityVector(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  xSendData(0x156,&local_4,4);
  return;
}

/* 004b34e0 | ccRaze | decompiled */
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

/* 004b3520 | ccRazeSite | decompiled */
void ccRazeSite(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  xSendData(0x18d,&local_4,4);
  return;
}

/* 004b3550 | ccPillage | decompiled */
void ccPillage(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  xSendData(0x159,&local_4,4);
  return;
}

/* 004b3580 | ccSack | decompiled */
void ccSack(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  xSendData(0x158,&local_4,4);
  return;
}

/* 004b35b0 | ccRazeReply | decompiled */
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

/* 004b35f0 | ccRazeSiteReply | decompiled */
void ccRazeSiteReply(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  xSendData(0x1cf,&local_4,4);
  return;
}

/* 004b3620 | ccPillageReply | decompiled */
void ccPillageReply(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  xSendData(0x1d2,&local_4,4);
  return;
}

/* 004b3650 | ccSackReply | decompiled */
void ccSackReply(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  xSendData(0x1d1,&local_4,4);
  return;
}

/* 004b3680 | ccTakeItem | decompiled */
void ccTakeItem(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  xSendData(0x15a,&local_4,4);
  return;
}

/* 004b36b0 | ccTakeItemReply | decompiled */
void ccTakeItemReply(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  xSendData(0x1cb,&local_4,4);
  return;
}

/* 004b36e0 | ccDropItem | decompiled */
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

/* 004b3720 | ccDropItemReply | decompiled */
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

/* 004b3760 | ccApplyRuinResults | decompiled */
void ccApplyRuinResults(undefined4 param_1)

{
  xSendData(0x15c,param_1,0x28);
  return;
}

/* 004b3780 | ccApplyRuinResultsReply | decompiled */
void ccApplyRuinResultsReply(undefined4 param_1)

{
  xSendData(0x1b1,param_1,0x28);
  return;
}

/* 004b37a0 | ccHeroLevel | decompiled */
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

/* 004b37e0 | ccHeroLevelReply | decompiled */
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

/* 004b3820 | ccBuyHeroAbility | decompiled */
void ccBuyHeroAbility(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  xSendData(0x15e,&local_4,4);
  return;
}

/* 004b3850 | ccBuyHeroAbilityReply | decompiled */
void ccBuyHeroAbilityReply(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  xSendData(0x1ce,&local_4,4);
  return;
}

/* 004b3880 | ccApplyStackInfo | decompiled */
void ccApplyStackInfo(undefined4 param_1)

{
  xSendData(0x161,param_1,0x3c);
  return;
}

/* 004b38a0 | ccTidyGroups | decompiled */
void ccTidyGroups(void)

{
  xSendData(0x162,&stack0x00000004,2);
  xSendData(0x130,0,0);
  xCommUpdateAll();
  return;
}

/* 004b38d0 | ccSetupName | decompiled */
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

/* 004b3920 | ccDoneArmyPos | decompiled */
void ccDoneArmyPos(undefined4 param_1)

{
  msgDoneArmyPos(param_1);
  return;
}

/* 004b3930 | ccAddArmyPos | decompiled */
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

/* 004b3970 | ccDelArmyPos | decompiled */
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

/* 004b39b0 | ccAddArmyPosReply | decompiled */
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

/* 004b39f0 | ccDelArmyPosReply | decompiled */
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

/* 004b3a30 | ccSetupTimeLimit | decompiled */
void ccSetupTimeLimit(void)

{
  xSendData(0x16a,&stack0x00000004,2);
  return;
}

/* 004b3a50 | ccBuyProduction | decompiled */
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

/* 004b3aa0 | ccSetQuest | decompiled */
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

/* 004b3ae0 | ccCancelQuest | decompiled */
void ccCancelQuest(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  xSendData(0x173,&local_4,4);
  return;
}

/* 004b3b10 | ccQuestReward | decompiled */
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

/* 004b3b50 | ccQuestRewardReply | decompiled */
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

/* 004b3b90 | ccSave | decompiled */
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

/* 004b3be0 | ccLoad | decompiled */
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

/* 004b3c30 | ccBuild | decompiled */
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

/* 004b3c70 | ccBuildReply | decompiled */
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

/* 004b3cb0 | ccBuildSite | decompiled */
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

/* 004b3cf0 | ccBuildSiteReply | decompiled */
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

/* 004b3d30 | ccExposeMap | decompiled */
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

/* 004b3d80 | ccExposeRuin | decompiled */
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

/* 004b3df0 | ccDeleteArmy | decompiled */
void ccDeleteArmy(undefined2 param_1)

{
  undefined2 local_2;
  
  local_2 = param_1;
  xSendData(0x18c,&local_2,2);
  return;
}

/* 004b3e20 | ccDeleteArmyReply | decompiled */
void ccDeleteArmyReply(undefined2 param_1)

{
  undefined2 local_2;
  
  local_2 = param_1;
  xSendData(0x1b7,&local_2,2);
  return;
}

/* 004b3e50 | ccAddMana | decompiled */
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

/* 004b3e90 | ccRandomOpen | decompiled */
void ccRandomOpen(void)

{
  xSendData(0x178,0,0);
  return;
}

/* 004b3eb0 | ccRandomClose | decompiled */
void ccRandomClose(void)

{
  xSendData(0x179,0,0);
  return;
}

/* 004b3ed0 | ccRandomStart | decompiled */
void ccRandomStart(void)

{
  xSendData(0x17a,0,0);
  return;
}

/* 004b3ef0 | ccRandomName | decompiled */
void ccRandomName(undefined4 param_1)

{
  xSendData(0x17b,param_1,9);
  return;
}

/* 004b3f10 | ccRandomSeed | decompiled */
void ccRandomSeed(undefined2 param_1)

{
  undefined2 local_2;
  
  local_2 = param_1;
  xSendData(0x17c,&local_2,2);
  return;
}

/* 004b3f40 | ccRandomType | decompiled */
void ccRandomType(undefined2 param_1)

{
  undefined2 local_2;
  
  local_2 = param_1;
  xSendData(0x17d,&local_2,2);
  return;
}

/* 004b3f70 | ccRandomSize | decompiled */
void ccRandomSize(undefined2 param_1)

{
  undefined2 local_2;
  
  local_2 = param_1;
  xSendData(0x17e,&local_2,2);
  return;
}

/* 004b3fa0 | ccRandomCities | decompiled */
void ccRandomCities(undefined2 param_1)

{
  undefined2 local_2;
  
  local_2 = param_1;
  xSendData(0x17f,&local_2,2);
  return;
}

/* 004b3fd0 | ccRandomRuins | decompiled */
void ccRandomRuins(undefined2 param_1)

{
  undefined2 local_2;
  
  local_2 = param_1;
  xSendData(0x180,&local_2,2);
  return;
}

/* 004b4000 | ccRandomSites | decompiled */
void ccRandomSites(undefined2 param_1)

{
  undefined2 local_2;
  
  local_2 = param_1;
  xSendData(0x181,&local_2,2);
  return;
}

/* 004b4030 | ccRandomIslands | decompiled */
void ccRandomIslands(undefined2 param_1)

{
  undefined2 local_2;
  
  local_2 = param_1;
  xSendData(0x182,&local_2,2);
  return;
}

/* 004b4060 | ccRandomProgress | decompiled */
void ccRandomProgress(undefined2 param_1)

{
  undefined2 local_2;
  
  local_2 = param_1;
  xSendData(0x183,&local_2,2);
  return;
}

/* 004b4090 | ccRandomMountains | decompiled */
void ccRandomMountains(undefined2 param_1)

{
  undefined2 local_2;
  
  local_2 = param_1;
  xSendData(0x185,&local_2,2);
  return;
}

/* 004b40c0 | ccRandomRivers | decompiled */
void ccRandomRivers(undefined2 param_1)

{
  undefined2 local_2;
  
  local_2 = param_1;
  xSendData(0x186,&local_2,2);
  return;
}

/* 004b40f0 | ccRandomForest | decompiled */
void ccRandomForest(undefined2 param_1)

{
  undefined2 local_2;
  
  local_2 = param_1;
  xSendData(0x187,&local_2,2);
  return;
}

/* 004b4120 | ccRandomGameType | decompiled */
void ccRandomGameType(undefined2 param_1)

{
  undefined2 local_2;
  
  local_2 = param_1;
  xSendData(0x188,&local_2,2);
  return;
}

/* 004b4150 | ccRandomGameTypeSides | decompiled */
void ccRandomGameTypeSides(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  xSendData(0x189,&local_4,4);
  return;
}

/* 004b4180 | sendRandomMapTerrainSet | decompiled */
void sendRandomMapTerrainSet(undefined2 param_1)

{
  undefined2 local_2;
  
  local_2 = param_1;
  xSendData(0x202,&local_2,2);
  return;
}

/* 004b41b0 | ccRandomView | decompiled */
void ccRandomView(undefined2 param_1)

{
  undefined2 local_2;
  
  local_2 = param_1;
  xSendData(0x184,&local_2,2);
  return;
}

/* 004b41e0 | ccCastSpell | decompiled */
void ccCastSpell(undefined2 param_1,char *param_2)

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
  undefined2 local_58;
  char local_56 [16];
  undefined2 local_46;
  undefined4 local_44 [17];
  
  uVar5 = 0xffffffff;
  local_58 = param_1;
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
  pcVar9 = local_56;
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
  local_46 = *(undefined2 *)(param_2 + 0x90);
  sVar7 = 0;
  do {
    iVar3 = (int)sVar7;
    iVar4 = iVar3 * 0x10;
    sVar7 = sVar7 + 1;
    local_44[iVar3 * 4] = *(undefined4 *)(param_2 + iVar4 + 0x92);
    local_44[iVar3 * 4 + 1] = *(undefined4 *)(param_2 + iVar4 + 0x96);
    uVar2 = *(undefined4 *)(param_2 + iVar4 + 0x9e);
    local_44[iVar3 * 4 + 2] = *(undefined4 *)(param_2 + iVar4 + 0x9a);
    local_44[iVar3 * 4 + 3] = uVar2;
  } while (sVar7 < 4);
  local_44[0x10] = xGetDiceSeed();
  xSendData(0x160,&local_58,0x58);
  return;
}

/* 004b4280 | ccCastSpellReply | decompiled */
void ccCastSpellReply(undefined2 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined2 local_58;
  undefined4 local_56 [21];
  
  local_58 = param_1;
  puVar2 = local_56;
  for (iVar1 = 0x14; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_2;
    param_2 = param_2 + 1;
    puVar2 = puVar2 + 1;
  }
  *(undefined2 *)puVar2 = *(undefined2 *)param_2;
  xSendData(0x1b5,&local_58,0x58);
  return;
}

/* 004b42c0 | ccCloseSpell | decompiled */
void ccCloseSpell(undefined2 param_1)

{
  undefined2 local_2;
  
  local_2 = param_1;
  xSendData(400,&local_2,2);
  return;
}

/* 004b42f0 | ccAutoCloseSpells | decompiled */
void ccAutoCloseSpells(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  xSendData(0x191,&local_4,4);
  return;
}

/* 004b4320 | ccSellItem | decompiled */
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

/* 004b4360 | ccBuyItem | decompiled */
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

/* 004b43a0 | ccDoneStartup | decompiled */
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

/* 004b43f0 | ccDiplomacyOffer | decompiled */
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

/* 004b4430 | ccDiplomacyStanding | decompiled */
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

/* 004b4470 | ccBribe | decompiled */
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

/* 004b44b0 | ccMedal | decompiled */
void ccMedal(undefined2 param_1)

{
  undefined2 local_2;
  
  local_2 = param_1;
  xSendData(0x198,&local_2,2);
  return;
}

/* 004b44e0 | ccDisband | decompiled */
void ccDisband(undefined2 param_1)

{
  undefined2 local_2;
  
  local_2 = param_1;
  xSendData(0x199,&local_2,2);
  return;
}

/* 004b4510 | ccDisbandReply | decompiled */
void ccDisbandReply(undefined2 param_1)

{
  undefined2 local_2;
  
  local_2 = param_1;
  xSendData(0x1ca,&local_2,2);
  return;
}

/* 004b4540 | ccBailOutQuest | decompiled */
void ccBailOutQuest(undefined2 param_1)

{
  undefined2 local_2;
  
  local_2 = param_1;
  xSendData(0x19a,&local_2,2);
  return;
}

/* 004b4570 | ccResignComputerSide | decompiled */
void ccResignComputerSide(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  xSendData(0x19b,&local_4,4);
  return;
}

/* 004b45a0 | ccResignSide | decompiled */
void ccResignSide(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  xSendData(0x19c,&local_4,4);
  return;
}

/* 004b45d0 | ccResignSideReply | decompiled */
void ccResignSideReply(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  xSendData(0x1b8,&local_4,4);
  return;
}

/* 004b4600 | ccSetHuman | decompiled */
void ccSetHuman(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  xSendData(0x19d,&local_4,4);
  return;
}

/* 004b4630 | ccSetNetPrefs | decompiled */
void ccSetNetPrefs(undefined4 param_1)

{
  xSendData(0x19e,param_1,0xe);
  return;
}

/* 004b4650 | ccNetsaveSettings | decompiled */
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

/* 004b46a0 | ccLoadRequest | decompiled */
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

/* 004b46d0 | ccLoadReply | decompiled */
void ccLoadReply(undefined2 param_1)

{
  undefined2 local_2;
  
  local_2 = param_1;
  xSendData(0x1a1,&local_2,2);
  return;
}

/* 004b4700 | ccLoadChooseRequest | decompiled */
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

/* 004b4740 | ccLoadChooseReply | decompiled */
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

/* 004b4780 | ccLoadChoose | decompiled */
void ccLoadChoose(int param_1,int param_2)

{
  short sVar1;
  int iVar2;
  undefined1 local_10 [8];
  undefined1 auStack_8 [8];
  
  sVar1 = 0;
  do {
    iVar2 = (int)sVar1;
    sVar1 = sVar1 + 1;
    local_10[iVar2] = *(undefined1 *)(iVar2 + param_1);
    auStack_8[iVar2] = *(undefined1 *)(param_2 + iVar2);
  } while (sVar1 < 8);
  xSendData(0x1a4,local_10,0x10);
  return;
}

/* 004b47d0 | ccLoadChooseCancel | decompiled */
void ccLoadChooseCancel(void)

{
  xSendData(0x1a5,0,0);
  return;
}

/* 004b47f0 | ccUpdateArmy | decompiled */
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

/* 004b4840 | ccUpdateCity | decompiled */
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

/* 004b48a0 | ccDoneAI | decompiled */
void ccDoneAI(void)

{
  xSendData(0x1a8,0,0);
  return;
}

/* 004b48c0 | ccSyncAI | decompiled */
void ccSyncAI(void)

{
  xSendData(0x1aa,0,0);
  return;
}

/* 004b48e0 | ccSyncAI2 | decompiled */
void ccSyncAI2(void)

{
  xSendData(0x1ab,0,0);
  return;
}

/* 004b4900 | ccSyncStartCombat | decompiled */
void ccSyncStartCombat(void)

{
  xSendData(0x1ad,0,0);
  return;
}

/* 004b4920 | ccSyncEndCombat | decompiled */
void ccSyncEndCombat(void)

{
  xSendData(0x1ae,0,0);
  return;
}

/* 004b4940 | ccChat | decompiled */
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

/* 004b49b0 | ccFightOrder | decompiled */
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

/* 004b4a00 | ccTreachery | decompiled */
void ccTreachery(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  xSendData(0x1ba,&local_4,4);
  return;
}

/* 004b4a30 | ccVerscenCRC | decompiled */
void ccVerscenCRC(undefined2 param_1,undefined4 param_2)

{
  undefined2 local_8 [2];
  undefined4 local_4;
  
  local_8[0] = param_1;
  local_4 = param_2;
  xSendData(0x1bc,local_8,8);
  return;
}

/* 004b4a60 | ccVerscenOkay | decompiled */
void ccVerscenOkay(void)

{
  xSendData(0x1bd,0,0);
  return;
}

/* 004b4a80 | ccVerscenCancel | decompiled */
void ccVerscenCancel(void)

{
  xSendData(0x1be,0,0);
  return;
}

/* 004b4aa0 | requestScenarioUpdateConsent | decompiled */
void requestScenarioUpdateConsent(void)

{
  xSendData(0x203,0,0);
  return;
}

/* 004b4ac0 | sendScenarioUpdateConsentAccepted | decompiled */
void sendScenarioUpdateConsentAccepted(void)

{
  xSendData(0x204,0,0);
  return;
}

/* 004b4b00 | ccSyschat | decompiled */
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

/* 004b4b80 | ccStandardSidesOnly | decompiled */
void ccStandardSidesOnly(undefined2 param_1)

{
  undefined2 local_2;
  
  local_2 = param_1;
  xSendData(0x1bf,&local_2,2);
  return;
}

/* 004b4bb0 | ccNoEnhancements | decompiled */
void ccNoEnhancements(undefined2 param_1)

{
  undefined2 local_2;
  
  local_2 = param_1;
  xSendData(0x1d3,&local_2,2);
  return;
}

/* 004b4be0 | ccVectorGroupToCity | decompiled */
void ccVectorGroupToCity(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  xSendData(0x1c0,&local_4,4);
  return;
}

/* 004b4c10 | ccUpdateGroup | decompiled */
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

/* 004b4cc0 | ccDelArmy | decompiled */
void ccDelArmy(undefined2 param_1,char param_2)

{
  undefined2 local_4;
  short local_2;
  
  local_4 = param_1;
  local_2 = (short)param_2;
  xSendData(0x1c2,&local_4,4);
  return;
}

/* 004b4cf0 | ccChangeTimeLimit | decompiled */
void ccChangeTimeLimit(undefined2 param_1)

{
  undefined2 local_2;
  
  local_2 = param_1;
  xSendData(0x1c3,&local_2,2);
  return;
}

/* 004b4d20 | ccNewHomeCity | decompiled */
void ccNewHomeCity(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  xSendData(0x1c4,&local_4,4);
  return;
}

/* 004b4d50 | ccSetPercent | decompiled */
void ccSetPercent(short param_1,short param_2,short param_3)

{
  short sVar1;
  short local_8;
  short local_6;
  short local_4;
  
  if ((((param_2 != 0) || (DAT_004f7d8c <= param_1)) || (param_1 == 0)) &&
     ((param_2 == 0 || (param_3 < DAT_004f7d8c)))) {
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

/* 004b4de0 | ccRandomSurprise | decompiled */
void ccRandomSurprise(undefined2 param_1)

{
  undefined2 local_2;
  
  local_2 = param_1;
  xSendData(0x1c7,&local_2,2);
  return;
}

/* 004b4e10 | ccSyncdatCrc | decompiled */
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

/* 004b4e50 | ccSyncdatCrcOK | decompiled */
void ccSyncdatCrcOK(void)

{
  xSendData(0x1d6,0,0);
  return;
}

/* 004b4e70 | ccSyncdatCrcBad | decompiled */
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

/* 004b4ed0 | ccSyncdatClose | decompiled */
void ccSyncdatClose(void)

{
  xSendData(0x1d8,0,0);
  return;
}

/* 004b4ef0 | ccSyncdatChunk | decompiled */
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

/* 004b4f60 | ccSetBankruptcyReply | decompiled */
void ccSetBankruptcyReply(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  xSendData(0x1de,&local_4,4);
  return;
}

/* 004b4f90 | ccNewHomeCityReply | decompiled */
void ccNewHomeCityReply(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  xSendData(0x1dd,&local_4,4);
  return;
}

/* 004b4fc0 | ccExposeMapReply | decompiled */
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

/* 004b5010 | ccSetQuestReply | decompiled */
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

/* 004b5050 | ccCancelQuestReply | decompiled */
void ccCancelQuestReply(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  xSendData(0x1e0,&local_4,4);
  return;
}

/* 004b5080 | ccBailOutQuestReply | decompiled */
void ccBailOutQuestReply(undefined2 param_1)

{
  undefined2 local_2;
  
  local_2 = param_1;
  xSendData(0x1e1,&local_2,2);
  return;
}

/* 004b50b0 | ccObserve | decompiled */
void ccObserve(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  xSendData(0x1e2,&local_4,4);
  return;
}

/* 004b50e0 | ccTeleport | decompiled */
void ccTeleport(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  xSendData(0x1ea,&local_4,4);
  return;
}

/* 004b5110 | ccTeleportReply | decompiled */
void ccTeleportReply(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  xSendData(0x1eb,&local_4,4);
  return;
}

/* 004b5140 | ccSetAsideQuest | decompiled */
void ccSetAsideQuest(undefined2 param_1)

{
  undefined2 local_2;
  
  local_2 = param_1;
  xSendData(0x1f2,&local_2,2);
  return;
}

/* 004b5170 | ccSetAsideQuestReply | decompiled */
void ccSetAsideQuestReply(undefined2 param_1)

{
  undefined2 local_2;
  
  local_2 = param_1;
  xSendData(499,&local_2,2);
  return;
}

/* 004b51a0 | ccInSetup | decompiled */
void ccInSetup(undefined2 param_1)

{
  undefined2 local_2;
  
  local_2 = param_1;
  xSendData(0x1e5,&local_2,2);
  return;
}

/* 004b51d0 | ccAllInSetup | decompiled */
void ccAllInSetup(void)

{
  xSendData(0x1e6,0,0);
  return;
}

/* 004b51f0 | cc101Additions | decompiled */
void cc101Additions(undefined4 param_1)

{
  xSendData(0x1e7,param_1,0x18);
  return;
}

/* 004b5210 | ccChooseCapsRequest | decompiled */
void ccChooseCapsRequest(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  xSendData(0x1ed,&local_4,4);
  return;
}

/* 004b5240 | ccChooseCapsReply | decompiled */
void ccChooseCapsReply(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  xSendData(0x1ee,&local_4,4);
  return;
}

/* 004b5270 | ccChooseCapsAI | decompiled */
void ccChooseCapsAI(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  xSendData(0x1ef,&local_4,4);
  return;
}

/* 004b52a0 | ccChooseCapsDone | decompiled */
void ccChooseCapsDone(undefined2 param_1)

{
  undefined2 local_2;
  
  local_2 = param_1;
  xSendData(0x1f0,&local_2,2);
  return;
}

/* 004b52d0 | ccChooseCapsAllDone | decompiled */
void ccChooseCapsAllDone(void)

{
  xSendData(0x1f1,0,0);
  return;
}

/* 004b52f0 | sendCityAutoClean | decompiled */
void sendCityAutoClean(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  xSendData(500,&local_4,4);
  return;
}

/* 004b5320 | sendCityAutoDefendProducedArmies | decompiled */
void sendCityAutoDefendProducedArmies(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  xSendData(0x1f5,&local_4,4);
  return;
}

/* 004b5350 | sendAutoCleanOwnedCities | decompiled */
void sendAutoCleanOwnedCities(undefined2 param_1)

{
  undefined2 local_2;
  
  local_2 = param_1;
  xSendData(0x1f6,&local_2,2);
  return;
}

/* 004b5380 | sendAiChoosesPersonalitiesOption | decompiled */
void sendAiChoosesPersonalitiesOption(undefined2 param_1)

{
  undefined2 local_2;
  
  local_2 = param_1;
  xSendData(0x1f7,&local_2,2);
  return;
}

/* 004b53b0 | sendSidePersonalityTraitMask | decompiled */
void sendSidePersonalityTraitMask(undefined2 param_1,undefined4 param_2)

{
  undefined2 local_8 [2];
  undefined4 local_4;
  
  local_8[0] = param_1;
  local_4 = param_2;
  xSendData(0x1f9,local_8,8);
  return;
}

/* 004b53e0 | sendRandomMapSideSet | decompiled */
void sendRandomMapSideSet(undefined2 param_1)

{
  undefined2 local_2;
  
  local_2 = param_1;
  xSendData(0x1fa,&local_2,2);
  return;
}

/* 004b5410 | sendNewTurnSyncReady | decompiled */
void sendNewTurnSyncReady(void)

{
  xSendData(0x1fb,0,0);
  return;
}

/* 004b5430 | sendNewTurnSyncComplete | decompiled */
void sendNewTurnSyncComplete(void)

{
  xSendData(0x1fc,0,0);
  return;
}

/* 004b5450 | sendArmyPositionSyncReady | decompiled */
void sendArmyPositionSyncReady(void)

{
  xSendData(0x1fd,0,0);
  return;
}

/* 004b5470 | sendArmyPositionSyncComplete | decompiled */
void sendArmyPositionSyncComplete(void)

{
  xSendData(0x1fe,0,0);
  return;
}

/* 004b5490 | sendChooseCapitalsSyncReady | decompiled */
void sendChooseCapitalsSyncReady(void)

{
  xSendData(0x1ff,0,0);
  return;
}

/* 004b54b0 | sendChooseCapitalsSyncComplete | decompiled */
void sendChooseCapitalsSyncComplete(void)

{
  xSendData(0x200,0,0);
  return;
}

/* 004b54d0 | sendNetworkChoiceSyncReady | decompiled */
void sendNetworkChoiceSyncReady(void)

{
  xSendData(0x207,0,0);
  return;
}

/* 004b54f0 | sendNetworkChoiceSyncComplete | decompiled */
void sendNetworkChoiceSyncComplete(void)

{
  xSendData(0x208,0,0);
  return;
}

/* 004b5510 | sendStartupGameRules | decompiled */
void sendStartupGameRules(undefined4 param_1)

{
  xSendData(0x201,param_1,0xb8);
  return;
}

/* 004b5530 | sendScenarioUpdateBlock | decompiled */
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
    if (param_3 == (char *)0x0) goto LAB_004b5591;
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
LAB_004b5591:
  xSendData(0x206,&local_f8,0xf8);
  return;
}

/* 004b55c0 | runCredits | decompiled */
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
  puStack_c = &LAB_004b5cc8;
  *unaff_FS_OFFSET = &local_10;
  xcTextFile_ctor(0,1,0,0x50);
  local_8._0_1_ = 0;
  local_8._1_3_ = 0;
  local_11 = '\0';
  uVar3 = dtable();
  sVar2 = xCommPlayerNumber();
  if (sVar2 < 2) {
    iVar4 = xcFile_xOpen_char_Ptr_short_long(s_DATA_CREDITS_TXT_004f7c48,1,0);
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
        (&DAT_004f7bf8)[sVar2] = iVar4;
        if (iVar4 == 0) goto LAB_004b5c63;
        sVar2 = sVar2 + 1;
        xcBmap_xInit_int_int(0x280,0x32);
        xcBmap_xLoad(0);
      } while (sVar2 < 9);
      local_1c = Ordinal_729(0x48);
      local_8._0_1_ = 2;
      if (local_1c == 0) {
        DAT_004f7c1c = 0;
      }
      else {
        DAT_004f7c1c = xcBmap_ctor();
      }
      local_8._0_1_ = 0;
      uVar1 = (undefined1)local_8;
      if (DAT_004f7c1c != 0) {
        xcBmap_xInit_long_char_Ptr_long_int_int_int_long
                  (0,s_PICTS_CHEADING_004f7c38,0,0,0xffffffff,0xffffffff,0);
        xcBmap_xLoad(0);
        xFillRect_int_int_int_int_short(0,0,(int)DAT_004f9138,(int)DAT_004f913c,10);
        iVar4 = xcTimer_xWaitOrEvent(1,0);
        uVar1 = (undefined1)local_8;
        if (iVar4 == 0) {
          local_18 = (short)((DAT_004f913c + -0x1e0) / 2) + 10;
          local_16 = DAT_004f9138 / 2 + -0x140;
          local_14 = local_18;
          do {
            xcTextFile_xReadLineNL(local_11c,0xff);
            iVar4 = _strnicmp(local_11c,&DAT_004f7c34,3);
            if (iVar4 == 0) {
              iVar4 = xcTimer_xWaitOrEvent(10,0);
              uVar1 = (undefined1)local_8;
              if (iVar4 != 0) break;
              local_11 = '\x01';
            }
            else {
              iVar4 = _strnicmp(local_11c,&DAT_004f7c30,3);
              if (iVar4 == 0) {
                iVar4 = xcTimer_xWaitOrEvent(0x14,0);
                uVar1 = (undefined1)local_8;
                if (iVar4 != 0) break;
                xFillRect_int_int_int_int_short(0,0,(int)DAT_004f9138,(int)DAT_004f913c,10);
                local_14 = local_18;
              }
              else {
                iVar4 = _strnicmp(local_11c,&DAT_004f7c2c,3);
                if (iVar4 == 0) {
                  if (10 < local_14) {
                    local_14 = local_14 + 10;
                  }
                  xcBmap_xBlit(0,0,0x280,0x1e,DAT_004f7bf8,0,0);
                  xSetFont(2,0x90,10,0,1);
                  xcBmap_xBlit(0,0,300,0x32,DAT_004f7bf8,0xaa,0);
                  sVar2 = 1;
                  xcFontList_xDrawC(0x140,0xd,local_119,DAT_004f7bf8);
                  do {
                    iVar4 = (int)sVar2;
                    sVar2 = sVar2 + 1;
                    xcBmap_xBlit(0,0,0x280,0x32,(&DAT_004f7bf8)[iVar4],0,0);
                  } while (sVar2 < 8);
                  local_1c = CONCAT22(1,(undefined2)local_1c);
                  do {
                    if (0 < local_1c._2_2_) {
                      iVar4 = (int)local_1c._2_2_;
                      sVar2 = local_1c._2_2_;
                      do {
                        shade((&DAT_004f7bf8)[iVar4],0,0,0x280,0x32,uVar3);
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
                    if (iVar4 != 0) goto LAB_004b5c63;
                  }
                  iVar4 = xcTimer_xWaitOrEvent(2,0);
                  uVar1 = (undefined1)local_8;
                  if (iVar4 != 0) break;
                  local_14 = local_14 + 0x3c;
                }
                else {
                  iVar4 = _strnicmp(local_11c,&DAT_004f7c28,3);
                  if (iVar4 == 0) {
                    xcBmap_xBlit(0,0,0x280,0x1e,DAT_004f7bf8,0,0);
                    xSetFont(2,0x90,0,0,0);
                    sVar2 = 1;
                    xcFontList_xDrawC(0x140,1,local_119,DAT_004f7bf8);
                    do {
                      iVar4 = (int)sVar2;
                      sVar2 = sVar2 + 1;
                      xcBmap_xBlit(0,0,0x280,0x1e,(&DAT_004f7bf8)[iVar4],0,0);
                    } while (sVar2 < 8);
                    local_1c = CONCAT22(1,(undefined2)local_1c);
                    do {
                      if (0 < local_1c._2_2_) {
                        iVar4 = (int)local_1c._2_2_;
                        sVar2 = local_1c._2_2_;
                        do {
                          shade((&DAT_004f7bf8)[iVar4],0,0,0x280,0x1e,uVar3);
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
                      if (iVar4 != 0) goto LAB_004b5c63;
                    }
                    iVar4 = xcTimer_xWaitOrEvent(2,0);
                    uVar1 = (undefined1)local_8;
                    if (iVar4 != 0) break;
LAB_004b5c54:
                    local_14 = local_14 + 0x1e;
                  }
                  else {
                    iVar4 = _strnicmp(local_11c,&DAT_004f7c24,3);
                    if (iVar4 == 0) {
                      xcBmap_xBlit(0,0,0x280,0x1e,DAT_004f7bf8,0,0);
                      xSetFont(3,0x90,0,0,0);
                      sVar2 = 1;
                      xcFontList_xDrawC(0x140,1,local_119,DAT_004f7bf8);
                      do {
                        iVar4 = (int)sVar2;
                        sVar2 = sVar2 + 1;
                        xcBmap_xBlit(0,0,0x280,0x1e,(&DAT_004f7bf8)[iVar4],0,0);
                      } while (sVar2 < 8);
                      local_1c = CONCAT22(1,(undefined2)local_1c);
                      do {
                        if (0 < local_1c._2_2_) {
                          iVar4 = (int)local_1c._2_2_;
                          sVar2 = local_1c._2_2_;
                          do {
                            shade((&DAT_004f7bf8)[iVar4],0,0,0x280,0x1e,uVar3);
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
                        if (iVar4 != 0) goto LAB_004b5c63;
                      }
                      iVar4 = xcTimer_xWaitOrEvent(2,0);
                      uVar1 = (undefined1)local_8;
                      if (iVar4 != 0) break;
                      local_14 = local_14 + 0x14;
                    }
                    else {
                      iVar4 = _strnicmp(local_11c,&DAT_004f7c20,3);
                      if (iVar4 == 0) goto LAB_004b5c54;
                    }
                  }
                }
              }
            }
            uVar1 = (undefined1)local_8;
          } while (local_11 == '\0');
        }
      }
LAB_004b5c63:
      local_8._0_1_ = uVar1;
      sVar2 = 0;
      desc_set_cursor_and_mouse_processing_enabled(1);
      do {
        iVar5 = (int)sVar2;
        iVar4 = (&DAT_004f7bf8)[iVar5];
        if (iVar4 != 0) {
          xcBmap_dtor();
          Ordinal_731(iVar4);
        }
        sVar2 = sVar2 + 1;
        (&DAT_004f7bf8)[iVar5] = 0;
      } while (sVar2 < 9);
      xcDisplay_xRedrawBackdrop_tagRECT_Ptr(0);
      xcDisplay_xRedraw(0);
    }
  }
  else {
    openMessage(s_Not_available_in_Multiplayer_Mod_004f7c5c,0,0,0,0,0);
  }
  local_8 = 0xffffffff;
  compiler_unwind_runCredits_xcTextFile_dtor_state0();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004b5cd2 | compiler_unwind_runCredits_xcTextFile_dtor_state0 | decompiled */
void compiler_unwind_runCredits_xcTextFile_dtor_state0(void)

{
  xcTextFile_dtor();
  return;
}

/* 004b5ce0 | shade | decompiled */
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

/* 004b5d90 | dtable | decompiled */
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
    (&DAT_0057f0e0)[local_310] = cVar1;
    local_310 = local_310 + 1;
  } while (local_31c < &stack0x00000000);
  return &DAT_0057f0e0;
}

/* 004b5ed0 | drawFrame128_ImageId | decompiled */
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
  puStack_c = &LAB_004b6016;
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
        xcBmap_xInit_long_char_Ptr_long_int_int_int_long(0,&DAT_004f20bc,0,1,0x8e,0xa8,0);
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

/* 004b6020 | compiler_unwind_drawFrame128_ImageId_xcBmap_dtor_state0 | decompiled */
void compiler_unwind_drawFrame128_ImageId_xcBmap_dtor_state0(void)

{
  xcBmap_dtor();
  return;
}

/* 004b6030 | drawFrame128_File | decompiled */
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
  puStack_c = &LAB_004b6190;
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
      xcBmap_xInit_long_char_Ptr_long_int_int_int_long(0,&DAT_004f20bc,0,1,0x8e,0xa8,0);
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

/* 004b6185 | compiler_unwind_drawFrame128_File_xcBmap_dtor_state1 | decompiled */
void compiler_unwind_drawFrame128_File_xcBmap_dtor_state1(void)

{
  xcBmap_dtor();
  return;
}

/* 004b619a | compiler_unwind_drawFrame128_File_xcBmap_dtor_state0 | decompiled */
void compiler_unwind_drawFrame128_File_xcBmap_dtor_state0(void)

{
  xcBmap_dtor();
  return;
}

/* 004b61b0 | drawFrame200_ImageId | decompiled */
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
  puStack_c = &LAB_004b62f6;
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
        xcBmap_xInit_long_char_Ptr_long_int_int_int_long(0,&DAT_004f20bc,0,1,0xd0,0x112,0);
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

/* 004b6300 | compiler_unwind_drawFrame200_ImageId_xcBmap_dtor_state0 | decompiled */
void compiler_unwind_drawFrame200_ImageId_xcBmap_dtor_state0(void)

{
  xcBmap_dtor();
  return;
}

/* 004b6310 | drawFrame200_BitmapId | decompiled */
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
  puStack_c = &LAB_004b642d;
  *unaff_FS_OFFSET = &local_10;
  xcBmap_ctor();
  local_8 = 0;
  iVar2 = xcBmapList_xGetBmap(param_1);
  if (iVar2 != 0) {
    iVar2 = xcBmapList_xGetBmap(0x7e);
    if (iVar2 != 0) {
      xcBmap_xInit_long_char_Ptr_long_int_int_int_long(0,&DAT_004f20bc,0,1,0xd0,0x112,0);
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

/* 004b6437 | compiler_unwind_drawFrame200_BitmapId_xcBmap_dtor_state0 | decompiled */
void compiler_unwind_drawFrame200_BitmapId_xcBmap_dtor_state0(void)

{
  xcBmap_dtor();
  return;
}

/* 004b6440 | drawIconicButton | decompiled */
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

/* 004b6940 | doResign | decompiled */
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
  uVar1 = xcText_xGet(0x122,2);
  uVar2 = xcText_xGet(0x122,1);
  uVar3 = xcText_xGet(0x122,0);
  uVar4 = xcText_xGet(0x121,0);
  openYesno(uVar4,uVar3,uVar2,uVar1,uVar5,pcVar6,uVar7,uVar8);
  return;
}

/* 004b69a0 | actualResign | decompiled */
void actualResign(char param_1)

{
  short sVar1;
  
  if (param_1 != '\0') {
    ccResignSide(DAT_00530160,0);
    sVar1 = xCommPlayerNumber();
    if (sVar1 < 2) {
      doEndTurn(0);
    }
  }
  return;
}

/* 004b69d0 | msgResignSide | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void msgResignSide(short param_1,short param_2)

{
  int iVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  short sVar5;
  uint unaff_ESI;
  uint uVar6;
  
  uVar4 = (uint)param_1;
  iVar1 = uVar4 * 0x1f8;
  if ((((&DAT_0052efa9)[iVar1] != '\0') && ((&DAT_0052efa8)[iVar1] != '\0')) &&
     ((&DAT_0052f08a)[uVar4 * 0xfc] == -1)) {
    msgCommandDeselect(param_1);
    if ((param_2 == 0) && (uVar6 = unaff_ESI & 0xffff0000, 0 < DAT_005302a2)) {
      do {
        iVar3 = (short)uVar6 * 0xde;
        if ((byte)(&DAT_00530349)[iVar3] == uVar4) {
          (&DAT_00530348)[iVar3] = 0;
          setNewCityOwner(uVar6,8);
        }
        sVar5 = (short)uVar6 + 1;
        uVar6 = CONCAT22((short)(uVar6 >> 0x10),sVar5);
      } while (sVar5 < DAT_005302a2);
    }
    sVar5 = 1;
    if (1 < DAT_005482c8) {
      do {
        if (((*(byte *)((int)&DAT_005482da + sVar5 * 0x1c + 1) & 0x40) != 0) &&
           (((&DAT_005482d6)[sVar5 * 0xe] & 0x1e0) >> 5 == uVar4)) {
          msgDelArmy(sVar5,0);
        }
        sVar5 = sVar5 + 1;
      } while (sVar5 < DAT_005482c8);
    }
    cMessageArea_AddMessage(0x17,param_1,0,&DAT_004f20bc,0xffffffff,0xffffffff);
    _DAT_004fa694 = 1;
    iVar3 = xcDisplay_xGetCurrentView();
    if (iVar3 == 10) {
      cStratDisplay_SetMode(0x16,0xffffffff);
      cStratDisplay_Redraw(1,0xffffffff,0xffffffff);
    }
    recalcMap();
    sVar5 = xCommPlayerNumber();
    if (sVar5 != 1) {
      uVar2 = xCommMyNumber();
      if (uVar2 == (byte)(&DAT_0052efab)[iVar1]) {
        doActualQuit(1);
      }
    }
  }
  return;
}

/* 004b6b40 | openPopgame | decompiled */
void openPopgame(short param_1,short param_2)

{
  int local_8;
  int local_4;
  
  local_4 = -1;
  local_8 = -1;
  DAT_0057f3e0 = 0;
  DAT_0057f3e4 = 0;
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

/* 004b6c10 | popgameEvent | decompiled */
uint popgameEvent(short *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar1 = (int)*param_1 - 1;
  switch(*param_1) {
  case 1:
    if (1 < DAT_0057f3e4) {
      DAT_0057f3e0 = 1;
      uVar1 = draw_popgame(0,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8));
      return uVar1 & 0xffff0000;
    }
    break;
  case 4:
    if (1 < DAT_0057f3e4) {
      DAT_0057f3e0 = 1;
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
    if (((char)uVar1 == '\0') && (DAT_0057f3e4 < 2)) {
      DAT_0057f3e4 = DAT_0057f3e4 + 1;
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
      if (DAT_0057f3e0 != '\0') {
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
      DAT_0057f3e0 = '\x01';
    }
  }
  return uVar1 & 0xffff0000;
}

/* 004b6dd0 | popgameLegal | decompiled */
void popgameLegal(void)

{
  char cVar1;
  short sVar2;
  undefined4 uVar3;
  
  cVar1 = cTurn_GetLock();
  if (cVar1 == '\0') {
    if (DAT_004f4424 == 0) {
      xSetButton(0xc,2);
      if ((DAT_00534804._3_1_ & 1) == 0) {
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
      if ((sVar2 == 0) || ((sVar2 = xCommMyNumber(), sVar2 == 0 && (DAT_00558bd6 != '\0')))) {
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
  xSetButton(0xc,-(uint)(DAT_004f4424 == 0) & 0xffff0002);
  xSetButton(0x11,2);
  xSetButton(0x12,(DAT_004f4424 == 0) - 1 & 0xffff0002);
  if ((DAT_004f4424 == 0) || ((sVar2 = xCommMyNumber(), sVar2 == 0 && (DAT_00558bd6 != '\0')))) {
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

/* 004b6fe0 | popgameCursor | decompiled */
void popgameCursor(undefined4 param_1,undefined4 param_2)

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

/* 004b70f0 | popgamePrePost | decompiled */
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

/* 004b7130 | draw_popgame | decompiled */
void draw_popgame(int param_1,short param_2,short param_3)

{
  char cVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  
  cVar1 = cTurn_GetLock();
  if (param_1 != 0) {
    uVar3 = xcText_xGet(0x163,0);
    xSetStrv(1,uVar3);
    uVar3 = xcText_xGet(0x163,1);
    xSetStrv(2,uVar3);
    uVar3 = xcText_xGet(0x163,2);
    xSetStrv(3,uVar3);
    uVar3 = xcText_xGet(0x163,3);
    xSetStrv(4,uVar3);
    uVar3 = xcText_xGet(0x163,4);
    xSetStrv(5,uVar3);
    uVar3 = xcText_xGet(0x163,5);
    xSetStrv(6,uVar3);
    uVar3 = xcText_xGet(0x163,6);
    xSetStrv(7,uVar3);
    uVar3 = xcText_xGet(0x163,7);
    xSetStrv(8,uVar3);
    uVar3 = xcText_xGet(0x163,8);
    xSetStrv(9,uVar3);
    uVar3 = xcText_xGet(0x163,9);
    xSetStrv(10,uVar3);
    uVar3 = xcText_xGet(0x163,10);
    xSetStrv(0x15,uVar3);
    uVar3 = xcText_xGet(0x163,0xb);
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
  else if (DAT_004f4424 == 0) {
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
      if ((sVar2 < 2) && ((DAT_00534804._3_1_ & 1) == 0)) {
        uVar3 = 0x5c;
        goto LAB_004b73a3;
      }
    }
    uVar3 = 0x56;
  }
LAB_004b73a3:
  xSetStrvColor(7,uVar3,0,0);
  if (iVar4 == 0x12) {
    uVar3 = 0xf;
  }
  else {
    if ((cVar1 == '\0') || (DAT_004f4424 == 0)) {
      sVar2 = xCommPlayerNumber();
      if (sVar2 < 2) {
        uVar3 = 0x5c;
        goto LAB_004b73e0;
      }
    }
    uVar3 = 0x56;
  }
LAB_004b73e0:
  xSetStrvColor(8,uVar3,0,0);
  if (iVar4 == 0x13) {
    uVar3 = 0xf;
  }
  else {
    if (DAT_004f4424 != 0) {
      sVar2 = xCommMyNumber();
      if ((sVar2 != 0) || (cVar1 != '\0')) {
        sVar2 = xCommMyNumber();
        if ((sVar2 != 0) || (DAT_00558bd6 == '\0')) {
          uVar3 = 0x56;
          goto LAB_004b742f;
        }
      }
    }
    uVar3 = 0x5c;
  }
LAB_004b742f:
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
      if ((sVar2 == 0) && ((DAT_00534804._3_1_ & 1) != 0)) {
        uVar3 = 0x5c;
        goto LAB_004b7484;
      }
    }
    uVar3 = 0x56;
  }
LAB_004b7484:
  xSetStrvColor(0x15,uVar3,0,0);
  if (iVar4 == 0x18) {
    uVar3 = 0xf;
  }
  else {
    if (cVar1 == '\0') {
      sVar2 = xCommPlayerNumber();
      if (sVar2 == 1) {
        uVar3 = 0x5c;
        goto LAB_004b74b8;
      }
    }
    uVar3 = 0x56;
  }
LAB_004b74b8:
  xSetStrvColor(0x17,uVar3,0,0);
  xcDisplay_xRefresh();
  return;
}

/* 004b74d0 | Popgame_doAction | decompiled */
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
    pcVar2 = s_HELP_TXT_004f4194;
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

/* 004b7600 | updateHiddenStatus | decompiled */
void updateHiddenStatus(void)

{
  short sVar1;
  short sVar2;
  
  sVar2 = DAT_005302a2;
  sVar1 = DAT_004f3e74;
  if ((DAT_00534804._2_1_ & 0x10) != 0) {
    while (sVar2 != 0) {
      sVar2 = sVar2 + -1;
      if (((&DAT_0055a7b6)[sVar1 * 0x49a + (int)sVar2] & 1) != 0) {
        updateHiddenCityFlag(sVar2,sVar1);
        sVar1 = DAT_004f3e74;
      }
    }
  }
  return;
}

/* 004b7670 | updateHiddenCityFlag | decompiled */
void updateHiddenCityFlag(short param_1,short param_2)

{
  short sVar1;
  int iVar2;
  
  sVar1 = isCityObserved(param_1,param_2);
  if (sVar1 != 0) {
    iVar2 = (int)param_1;
    (&DAT_0055a7b6)[DAT_004f3e74 * 0x49a + iVar2] =
         (&DAT_0055a7b6)[DAT_004f3e74 * 0x49a + iVar2] & 0xfe;
    sprintf(&DAT_0055d1d8,s_City__d___s__has_been_exposed_to_004f7c84,iVar2,
            &DAT_005302a8 + iVar2 * 0xde,(int)param_2);
    setupPrintMatrix(0,&DAT_0055d1d8);
    printWaitOrEvent(2000);
  }
  return;
}

/* 004b7700 | isCityObserved | decompiled */
undefined2 isCityObserved(short param_1,byte param_2)

{
  short sVar1;
  undefined2 uVar2;
  int iVar3;
  short sVar4;
  short local_6;
  
  uVar2 = 0;
  if ((DAT_00534804._2_1_ & 0x10) == 0) {
    return 1;
  }
  sVar1 = (&DAT_005302a6)[param_1 * 0x6f];
  local_6 = (&DAT_005302a4)[param_1 * 0x6f] + -1;
  iVar3 = (short)(&DAT_005302a4)[param_1 * 0x6f] + 2;
  if (local_6 <= iVar3) {
    do {
      sVar4 = sVar1 + -1;
      if ((int)(short)(sVar1 + -1) <= sVar1 + 2) {
        do {
          if ((1 << (param_2 & 0x1f) &
              (uint)(byte)(&DAT_004fc2d4)[local_6 * 10 + (sVar4 * 10 << (DAT_004fc27e & 0x1f))]) !=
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

/* 004b77e0 | updateCityStatus | decompiled */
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
  undefined2 extraout_var_00;
  int iVar8;
  int iVar9;
  uint unaff_EDI;
  short local_12;
  short local_10;
  short local_e;
  short local_c;
  undefined2 uStack_8;
  
  if ((DAT_00534804._2_1_ & 0x10) != 0) {
    updateHiddenStatus();
  }
  local_12 = 0;
  local_c = 0;
  sVar6 = DAT_005302a2 + -1;
  sVar4 = DAT_005302a2;
  while (sVar3 = sVar6, sVar5 = DAT_005302a2 + -1, sVar6 = DAT_005302a2, sVar4 != 0) {
    if ((&DAT_00530348)[sVar3 * 0xde] != '\0') {
      if ((&DAT_00530349)[sVar3 * 0xde] == 8) {
        local_12 = local_12 + 1;
      }
      if ((byte)(&DAT_00530349)[sVar3 * 0xde] == DAT_004f3e74) {
        local_c = local_c + 1;
      }
    }
    sVar6 = sVar3 + -1;
    sVar4 = sVar3;
  }
  while (sVar4 = sVar5, sVar6 != 0) {
    iVar9 = (int)sVar4;
    iVar2 = iVar9 * 0xde;
    if (((uint)(byte)(&DAT_00530349)[iVar2] == (int)(short)DAT_004f3e74) &&
       ((byte)(&DAT_0055a626)[(short)DAT_004f3e74 * 0x49a + iVar9] < 6)) {
      unaff_EDI = unaff_EDI & 0xffff0000;
      local_e = 0;
      local_10 = 0;
      do {
        uStack_8 = (undefined2)iVar2;
        if ((byte)(&DAT_0055d2ee)[((int)(short)unaff_EDI + iVar9 * 0xc) * 0xe] != 0x50) {
          iVar8 = (int)(short)(ushort)(byte)(&DAT_0055d2ee)
                                            [((int)(short)unaff_EDI + iVar9 * 0xc) * 0xe];
          iVar1 = iVar8 * 0xde;
          if (((&DAT_00530348)[iVar1] != '\0') &&
             (sVar6 = myNeutralLinkCity(CONCAT22(uStack_8,sVar4),unaff_EDI,1), sVar6 != 0)) {
            if (((DAT_00534804._2_1_ & 0x10) == 0) ||
               (((&DAT_0055a7b6)[(short)DAT_004f3e74 * 0x49a + iVar8] & 1) == 0)) {
              if ((&DAT_00530349)[iVar1] == '\b') {
                sprintf(&DAT_0055d1d8,s_City__d___s__is_neutral___d___d__004f7ce0,iVar8,
                        &DAT_005302a8 + iVar1,(int)local_12,(int)local_c);
                uVar7 = CONCAT22(extraout_var,DAT_004f7c80);
                DAT_004f7c80 = DAT_004f7c80 + 1;
                setupPrintMatrix(uVar7,&DAT_0055d1d8);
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
        if ((local_10 != 0) && ((byte)(&DAT_0055a626)[(short)DAT_004f3e74 * 0x49a + iVar9] < 5)) {
          (&DAT_0055a626)[(short)DAT_004f3e74 * 0x49a + iVar9] = 3;
        }
      }
      else {
        (&DAT_0055a626)[(short)DAT_004f3e74 * 0x49a + iVar9] = 2;
      }
      sprintf(&DAT_0055d1d8,s_City__d___s__has_staus__d_hidden_004f7cb0,iVar9,&DAT_005302a8 + iVar2,
              (uint)(byte)(&DAT_0055a626)[(short)DAT_004f3e74 * 0x49a + iVar9],(int)local_e,
              (int)local_10);
      uVar7 = CONCAT22(extraout_var_00,DAT_004f7c80);
      DAT_004f7c80 = DAT_004f7c80 + 1;
      setupPrintMatrix(uVar7,&DAT_0055d1d8);
    }
    sVar5 = sVar4 + -1;
    sVar6 = sVar4;
  }
  return;
}

/* 004b7ab0 | openCustarm | decompiled */
void openCustarm(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  DAT_0057f3e8 = param_1;
  DAT_0057f3ec = (undefined4 *)xAllocMem(0x2a);
  if (DAT_0057f3ec != (undefined4 *)0x0) {
    puVar2 = DAT_0057f3ec;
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

/* 004b7b30 | custarmEvent | decompiled */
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
    puVar3 = DAT_0057f3ec;
    puVar4 = DAT_0057f3e8;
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
      *(short *)((int)DAT_0057f3e8 + iVar2 * 2 + -10) = (short)(*(int *)(param_1 + 4) / 5) * 5;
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

/* 004b7c80 | custarmLegal | decompiled */
void custarmLegal(void)

{
  int iVar1;
  short sVar2;
  
  sVar2 = 0;
  do {
    iVar1 = (int)sVar2;
    if (((&DAT_0052efa8)[iVar1 * 0x1f8] == '\0') || ((&DAT_0052f08a)[iVar1 * 0xfc] == 3)) {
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

/* 004b7cf0 | custarmCursor | decompiled */
void custarmCursor(undefined4 param_1,undefined4 param_2)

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

/* 004b7e00 | custarmPrePost | decompiled */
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
  xFreeMem(DAT_0057f3ec);
  return;
}

/* 004b7e50 | draw_custarm | decompiled */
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
      if (((&DAT_0052efa8)[iVar6 * 0x1f8] == '\0') || ((&DAT_0052f08a)[iVar6 * 0xfc] == 3)) {
        xSetStrvColor(iVar6 + 2,0x17,10,10);
        puVar3 = (undefined4 *)xcText_xGet(3,0);
      }
      else {
        puVar3 = &DAT_0052efac + iVar6 * 0x7e;
      }
      sVar7 = sVar7 + 1;
      xSetStrv(iVar6 + 2,puVar3);
    } while (sVar7 < 8);
  }
  sVar7 = 0;
  do {
    iVar6 = (int)sVar7;
    if (((&DAT_0052efa8)[iVar6 * 0x1f8] == '\0') || ((&DAT_0052f08a)[iVar6 * 0xfc] == 3)) {
      xSetStrv(iVar6 + 10,&DAT_004f20bc);
    }
    else {
      uVar1 = *(ushort *)(DAT_0057f3e8 + 0x1a + iVar6 * 2);
      uVar4 = (uint)uVar1;
      uVar5 = xcText_xGet(0x84,uVar1 != 1);
      xSetStrvf(iVar6 + 10,uVar5,uVar4);
      sVar2 = xGetScrollbar(iVar6 + 0x12);
      if ((sVar2 / 5) * 5 != (uint)*(ushort *)(DAT_0057f3e8 + 0x1a + iVar6 * 2)) {
        xSetScrollbar(iVar6 + 0x12,*(undefined2 *)(DAT_0057f3e8 + 0x1a + iVar6 * 2));
      }
    }
    sVar7 = sVar7 + 1;
  } while (sVar7 < 8);
  return;
}

/* 004b7f80 | openBribrpt | decompiled */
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

/* 004b7fd0 | bribrptEvent | decompiled */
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

/* 004b80b0 | bribrptLegal | decompiled */
void bribrptLegal(void)

{
  xSetButton(1,0);
  xcDisplay_xRefresh();
  return;
}

/* 004b80d0 | bribrptCursor | decompiled */
void bribrptCursor(undefined4 param_1,undefined4 param_2)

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

/* 004b81e0 | bribrptPrePost | decompiled */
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

/* 004b8220 | bribrptDraw | decompiled */
void bribrptDraw(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 == 6) {
    drawFrame128_ImageId(0xaf,param_2,param_3);
  }
  return;
}

/* 004b8240 | draw_bribrpt | decompiled */
void draw_bribrpt(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  iVar1 = DAT_0057f3f4 * 0x1f8;
  xSetStrvColor(3,CONCAT22((short)((uint)iVar1 >> 0x10),*(undefined2 *)(&DAT_0052f096 + iVar1)),
                CONCAT22(DAT_0057f3f4 >> 0xf,*(undefined2 *)(&DAT_0052f098 + iVar1)),0xffffffff);
  iVar1 = DAT_0057f3f4 * 0x1f8;
  xSetStrvColor(4,CONCAT22((short)((uint)iVar1 >> 0x10),*(undefined2 *)(&DAT_0052f096 + iVar1)),
                CONCAT22(DAT_0057f3f4 >> 0xf,*(undefined2 *)(&DAT_0052f098 + DAT_0057f3f4 * 0x1f8)),
                0xffffffff);
  iVar1 = DAT_0057f3f4 * 0x1f8;
  xSetStrvColor(5,CONCAT22((short)((uint)iVar1 >> 0x10),*(undefined2 *)(&DAT_0052f096 + iVar1)),
                CONCAT22(DAT_0057f3f4 >> 0xf,*(undefined2 *)(&DAT_0052f098 + DAT_0057f3f4 * 0x1f8)),
                0xffffffff);
  uVar2 = xcText_xGet(0xe9,0);
  xSetStrv(3,uVar2);
  puVar4 = &DAT_0052efac + DAT_0057f3f4 * 0x7e;
  uVar2 = xcText_xGet(0xe9,1);
  xSetStrvf(4,uVar2,puVar4);
  uVar2 = goldString((int)DAT_0057f3f0);
  uVar3 = xcText_xGet(0xe9,2);
  xSetStrvf(5,uVar3,uVar2);
  xSetImageData(8,DAT_0057f3f4 + 0x11);
  xSetImageData(7,DAT_0057f3f4 + 0x11);
  return;
}

/* 004b8380 | checkBribes | decompiled */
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
      if ((&DAT_0052efa8)[iVar3 * 0x1f8] != '\0') {
        iVar4 = (int)param_1;
        iVar3 = iVar4 + iVar3 * 8;
        sVar1 = *(short *)(&DAT_00558b38 + iVar3 * 2);
        in_EAX = CONCAT22((short)((uint)iVar3 >> 0x10),sVar1);
        if (0 < sVar1) {
          DAT_0057f3f0 = sVar1;
          DAT_0057f3f4 = sVar5;
          ccAdjustGold(param_1,in_EAX);
          ccBribe(uVar6,param_1,0xffffffff);
          uVar2 = CONCAT22((short)((uint)(iVar4 * 0x3f) >> 0x10),DAT_0057f3f0);
          if ((&DAT_0052f08a)[iVar4 * 0xfc] == -1) {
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

/* 004b8420 | openMainscr | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void openMainscr(char param_1)

{
  short *psVar1;
  short sVar2;
  int iVar3;
  
  DAT_004f7d30 = 0;
  DAT_004f7d50 = 0;
  DAT_004f7d54 = 0;
  DAT_005592c4 = 0;
  DAT_005592c5 = '\0';
  xcTimer_xSetTimerCallbackFn(1,callbackDrawScreen,1);
  if (((param_1 == '\0') && ((DAT_00534808._1_1_ & 7) == 3)) && ((char)DAT_0053482e == '\0')) {
    openArmyPositionAfterNetworkSync(0);
    return;
  }
  initMainscr();
  sVar2 = DAT_00558f98;
  DAT_004f7d08 = 0xffff;
  if (param_1 == '\0') {
    if ((-1 < DAT_00558f98) && (psVar1 = &DAT_0052f09a + DAT_00558f98 * 0xfc, -1 < *psVar1)) {
      calculateTurnType();
      if ((DAT_005592c5 == '\x01') && ((DAT_004fb771 == '\0' && ((DAT_00534804._2_1_ & 0x30) != 0)))
         ) {
        iVar3 = (int)*psVar1;
        cMapDisplay_MoveCentre
                  (CONCAT22((short)((uint)(iVar3 * 0xde) >> 0x10),(&DAT_005302a4)[iVar3 * 0x6f]),
                   CONCAT22((short)((uint)(iVar3 * 0x25) >> 0x10),(&DAT_005302a6)[iVar3 * 0x6f]),0,0
                  );
        recalcFog(sVar2);
        initSeenTurn(sVar2,0);
        _DAT_00560b14 = 1;
        _DAT_004fa698 = 1;
      }
      else {
        iVar3 = (int)*psVar1;
        cMapDisplay_MoveCentre
                  (CONCAT22((short)((uint)(iVar3 * 0xde) >> 0x10),(&DAT_005302a4)[iVar3 * 0x6f]),
                   CONCAT22(*psVar1 >> 0xf,(&DAT_005302a6)[iVar3 * 0x6f]),0,0);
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

/* 004b8610 | initMainscr | decompiled */
void initMainscr(void)

{
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  
  readShortcutFile();
  if (DAT_004f9138 == 0x280) {
    xSetViewData(10,0x280,0x1e0);
    xSetViewModList(CONCAT22(extraout_var,DAT_004f7db0),&DAT_004f7d98);
    DAT_004f7d24 = 0;
    DAT_004f7d0c = 0x213;
    DAT_004f7d10 = 0xad;
    return;
  }
  if (DAT_004f9138 != 800) {
    if (DAT_004f9138 != 0x400) {
      return;
    }
    xSetViewData(0x93,0x400,0x300);
    xSetViewModList(CONCAT22(extraout_var_01,DAT_004f8210),&DAT_004f7fe8);
    DAT_004f7d24 = 2;
    DAT_004f7d0c = 0x363;
    DAT_004f7d10 = 0x13b;
    cMessageArea_Init(0x338,0x20c,0xc0,0xec);
    return;
  }
  xSetViewData(0x92,800,600);
  xSetViewModList(CONCAT22(extraout_var_00,DAT_004f7fe0),&DAT_004f7db8);
  DAT_004f7d24 = 1;
  DAT_004f7d0c = 0x27b;
  DAT_004f7d10 = 0x13a;
  cMessageArea_Init(0x24b,0x20b,0xc9,0x44);
  return;
}

/* 004b8740 | mainscrEvent | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall mainscrEvent(undefined4 param_1,short *param_2)

{
  short sVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  ushort extraout_var;
  undefined4 uVar6;
  DWORD DVar7;
  undefined2 uVar8;
  undefined2 extraout_var_00;
  undefined2 uVar9;
  undefined2 extraout_var_01;
  undefined2 extraout_var_02;
  short sVar10;
  ushort uVar12;
  uint uVar11;
  bool bVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined1 local_78 [8];
  char local_70 [80];
  undefined1 local_20 [32];
  
  sVar10 = *param_2;
  uVar8 = (undefined2)((uint)param_1 >> 0x10);
  uVar3 = (int)sVar10 - 1;
  uVar9 = 0;
  uVar12 = (ushort)(uVar3 >> 0x10);
  DVar7 = _DAT_004f821c;
  switch(sVar10) {
  case 1:
    sVar10 = param_2[8];
    sVar1 = param_2[6];
    iVar4 = xGetButtonAt((int)sVar1,(int)sVar10,2);
    if (iVar4 == 0xd) {
      iVar4 = ((int)sVar10 - (int)DAT_004f7d10) / 0x23;
      uVar12 = (ushort)((uint)iVar4 >> 0x10);
      sVar10 = (short)iVar4 * 3 + (short)(((int)sVar1 - (int)DAT_004f7d0c) / 0x24);
      if (4 < sVar10) {
        sVar10 = 5;
      }
      iVar4 = CONCAT22(uVar12,sVar10);
      if (sVar10 < 1) {
        iVar4 = (uint)uVar12 << 0x10;
      }
    }
    else {
      iVar4 = CONCAT22(sVar10 >> 0xf,0xffff);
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
      DVar7 = _DAT_004f821c;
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
      DVar7 = _DAT_004f821c;
      if ((char)uVar3 == '\0') {
        uVar6 = cTurn_GetCurrentPlayer();
        uVar3 = ccNextGroup(uVar6);
        return uVar3 & 0xffff0000;
      }
      break;
    case 0xf:
      uVar3 = cTurn_GetLock();
      DVar7 = _DAT_004f821c;
      if ((char)uVar3 == '\0') {
        uVar6 = cTurn_GetCurrentPlayer();
        uVar3 = ccDefendGroup(uVar6);
        return uVar3 & 0xffff0000;
      }
      break;
    case 0x10:
      uVar3 = cTurn_GetLock();
      DVar7 = _DAT_004f821c;
      if ((char)uVar3 == '\0') {
        uVar6 = cTurn_GetCurrentPlayer();
        uVar3 = doMove(uVar6);
        return uVar3 & 0xffff0000;
      }
      break;
    case 0x11:
      uVar3 = cTurn_GetLock();
      DVar7 = _DAT_004f821c;
      if ((char)uVar3 == '\0') {
        uVar6 = cTurn_GetCurrentPlayer();
        uVar3 = ccQuitGroup(uVar6);
        return uVar3 & 0xffff0000;
      }
      break;
    case 0x12:
      uVar3 = cTurn_GetLock();
      DVar7 = _DAT_004f821c;
      if ((char)uVar3 == '\0') {
        uVar6 = cTurn_GetCurrentPlayer();
        uVar3 = ccDeselect(uVar6);
        return uVar3 & 0xffff0000;
      }
      break;
    case 0x13:
      uVar3 = cTurn_GetLock();
      DVar7 = _DAT_004f821c;
      if ((char)uVar3 == '\0') {
        uVar3 = doGroup(0,0);
        return uVar3 & 0xffff0000;
      }
      break;
    case 0x14:
      uVar3 = cTurn_GetLock();
      DVar7 = _DAT_004f821c;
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
      DVar7 = _DAT_004f821c;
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
      DVar7 = _DAT_004f821c;
      if ((short)uVar3 != 0) {
        uVar3 = performAction(uVar3,*(undefined4 *)(param_2 + 6),*(undefined4 *)(param_2 + 8),
                              local_78);
        return uVar3 & 0xffff0000;
      }
    }
    break;
  case 5:
    uVar3 = doShortcut(*(undefined4 *)(param_2 + 2));
    DVar7 = _DAT_004f821c;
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
    if (DAT_004f7d64 != '\0') {
      DAT_004f7d64 = '\0';
      xFlushEvents();
      xcDisplay_xCloseAllDialogs();
      uVar3 = doNextPlayer();
      return uVar3 & 0xffff0000;
    }
    if (DAT_004f7d5c != '\0') {
      DAT_004f7d5c = '\0';
      if ((DAT_00530160 == DAT_0057f728) || (DAT_00558f98 == DAT_0057f728)) {
        iVar4 = (int)DAT_0057f84c;
        pcVar5 = (char *)xcText_xGet(0x141,DAT_0057f84c != 1);
        sprintf(local_70,pcVar5,iVar4);
        writeScreenMessage(local_70,0x14);
        playFX(0xd,0xffffffff);
        uVar12 = extraout_var;
        uVar8 = extraout_var_00;
        uVar9 = extraout_var_01;
      }
      uVar3 = cMessageArea_AddMessage
                        (0x19,CONCAT22(uVar12,DAT_0057f728),CONCAT22(uVar9,DAT_0057f84c),
                         &DAT_004f20bc,CONCAT22(uVar8,DAT_0057f3fc),CONCAT22(uVar12,DAT_0057f3f8));
    }
    if (DAT_004f7d60 != '\0') {
      DAT_004f7d60 = '\0';
      uVar3 = playFX(8,0xffffffff);
    }
    if ((DAT_004f7d18 != '\0') && (uVar3 = xcTimer_xGetTimer(), DAT_004f7d1c <= (int)uVar3)) {
      DAT_004f7d18 = '\0';
      sVar10 = (&DAT_005658c0)[DAT_00530160 * 0x278];
      uVar3 = CONCAT22((short)((uint)(DAT_00530160 * 0x4f0) >> 0x10),sVar10);
      if (sVar10 != 0) {
        iVar4 = sVar10 * 0x1c;
        uVar3 = requestCentre(CONCAT22(extraout_var_02,DAT_00530160),
                              CONCAT22((short)((uint)iVar4 >> 0x10),
                                       *(undefined2 *)(&DAT_005482ca + iVar4)),
                              CONCAT22(sVar10 >> 0xf,*(undefined2 *)(&DAT_005482cc + iVar4)),0);
      }
    }
    sVar10 = param_2[6];
    iVar4 = CONCAT22((short)(uVar3 >> 0x10),sVar10);
    if (((DAT_0055d164._3_1_ == '\0') || (DAT_004f58b8 != '\0')) || (DAT_004f58c4 != '\0')) {
      iVar4 = 0;
      DAT_004f8218 = 0;
      DAT_004f8214 = 0;
    }
    else {
      if (sVar10 < 2) {
        if (-1 < DAT_004f8218) {
          DAT_004f8218 = -1;
        }
      }
      else {
        iVar4 = (int)sVar10;
        if (iVar4 < DAT_004f9138 + -8) {
          DAT_004f8218 = 0;
        }
        else if (DAT_004f8218 < 1) {
          DAT_004f8218 = 1;
        }
      }
      if (param_2[8] < 2) {
        if (-1 < DAT_004f8214) {
          DAT_004f8214 = -1;
        }
      }
      else {
        iVar4 = DAT_004f913c + -8;
        if (param_2[8] < iVar4) {
          DAT_004f8214 = 0;
        }
        else if (DAT_004f8214 < 1) {
          DAT_004f8214 = 1;
        }
      }
    }
    if (((DAT_0055d164._3_1_ == '\0') || (DAT_004f58b8 != '\0')) ||
       ((DAT_004f58c4 != '\0' || ((DAT_004f8218 == 0 && (DAT_004f8214 == 0)))))) {
      DAT_004f8218 = 0;
      DAT_004f8214 = 0;
    }
    else {
      if (DAT_0055d16e == '\0') {
        bVar13 = false;
        if (DAT_004f8218 < 0) {
          iVar4 = DAT_004f8218 + -3;
          if (iVar4 < -0x2f) {
            iVar4 = -0x30;
          }
          DAT_004f8218 = (short)iVar4;
          bVar13 = DAT_004f8218 < 0;
        }
        if (DAT_004f8218 != 0 && !bVar13) {
          iVar4 = DAT_004f8218 + 3;
          if (0x2f < iVar4) {
            iVar4 = 0x30;
          }
          DAT_004f8218 = (short)iVar4;
        }
        bVar13 = false;
        if (DAT_004f8214 < 0) {
          iVar4 = DAT_004f8214 + -3;
          if (iVar4 < -0x2f) {
            iVar4 = -0x30;
          }
          DAT_004f8214 = (short)iVar4;
          bVar13 = DAT_004f8214 < 0;
        }
        if (DAT_004f8214 != 0 && !bVar13) {
          iVar4 = DAT_004f8214 + 3;
          if (0x2f < iVar4) {
            iVar4 = 0x30;
          }
          DAT_004f8214 = (short)iVar4;
        }
      }
      else {
        bVar13 = DAT_004f8218 < 0;
        if (bVar13) {
          DAT_004f8218 = -0x30;
        }
        if (DAT_004f8218 != 0 && !bVar13) {
          DAT_004f8218 = 0x30;
        }
        bVar13 = DAT_004f8214 < 0;
        if (bVar13) {
          DAT_004f8214 = -0x30;
        }
        if (DAT_004f8214 != 0 && !bVar13) {
          DAT_004f8214 = 0x30;
        }
      }
      cMapDisplay_MoveSlide(0,0,DAT_004f8218,CONCAT22((short)((uint)iVar4 >> 0x10),DAT_004f8214));
      cStratDisplay_Redraw(1,0xffffffff,0xffffffff);
    }
    uVar3 = checkQuestMessage();
    DVar7 = _DAT_004f821c;
    if (((char)uVar3 == '\0') &&
       (uVar3 = checkMedalMessage(), DVar7 = _DAT_004f821c, (char)uVar3 == '\0')) {
      if ((DAT_0055909a != '\0') &&
         ((((DAT_0055909c & 1) != 0 && ((DAT_0055909b & 0x20) != 0)) && ((DAT_0055909c & 4) == 0))))
      {
        uVar15 = 0;
        DAT_0055909c = DAT_0055909c | 4;
        uVar14 = 1;
        pcVar5 = s_T_ENDTRN_TXT_004f82a0;
        uVar6 = xcText_xGet(0x144,0);
        openTute(uVar6,pcVar5,uVar14,uVar15);
      }
      timeUpdateMainscr(1);
      uVar3 = cMessageArea_Refresh();
      return uVar3 & 0xffff0000;
    }
    break;
  case 0xb:
    uVar3 = *(int *)(param_2 + 2) - 3;
    uVar11 = *(uint *)(param_2 + 4) & 1;
    switch(*(int *)(param_2 + 2)) {
    case 3:
      uVar3 = stratType(*(undefined4 *)(param_2 + 6),*(undefined4 *)(param_2 + 8),uVar11,local_78,0,
                        *(uint *)(param_2 + 4));
      DVar7 = _DAT_004f821c;
      if ((short)uVar3 != 0) {
        uVar3 = performAction(uVar3,*(undefined4 *)(param_2 + 6),*(undefined4 *)(param_2 + 8),
                              local_78);
        return uVar3 & 0xffff0000;
      }
      break;
    case 4:
      clickAwayScreenMessages();
      uVar3 = tacType(*(undefined4 *)(param_2 + 6),*(undefined4 *)(param_2 + 8),uVar11,local_78,0,
                      *(undefined4 *)(param_2 + 4),1);
      DVar7 = _DAT_004f821c;
      if ((short)uVar3 != 0) {
        uVar3 = performAction(uVar3,*(undefined4 *)(param_2 + 6),*(undefined4 *)(param_2 + 8),
                              local_78);
        return uVar3 & 0xffff0000;
      }
      break;
    case 0xd:
      sVar10 = param_2[6];
      sVar1 = param_2[8];
      uVar3 = (uint)(short)((short)(((int)sVar1 - (int)DAT_004f7d10) / 0x23) * 3 +
                           (short)(((int)sVar10 - (int)DAT_004f7d0c) / 0x24));
      switch(uVar3) {
      case 0:
        uVar3 = openPoparmy(sVar10,sVar1);
        return uVar3 & 0xffff0000;
      case 1:
        uVar3 = openPoprpt(sVar10,sVar1,1);
        return uVar3 & 0xffff0000;
      case 2:
        uVar3 = openPopstru(sVar10,sVar1);
        return uVar3 & 0xffff0000;
      case 3:
        uVar3 = openPophero(sVar10,sVar1);
        return uVar3 & 0xffff0000;
      case 4:
        uVar3 = openPopscen(sVar10,sVar1);
        return uVar3 & 0xffff0000;
      case 5:
        uVar3 = openPopgame(sVar10,sVar1);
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
      if (DAT_004f58b8 != '\0') {
        DAT_004f58b8 = '\0';
        return (uint)uVar12 << 0x10;
      }
      if ((DAT_004f58c4 != '\0') && (DAT_004f58c4 = '\0', (*(byte *)(param_2 + 4) & 2) == 0)) {
        uVar3 = doMove(CONCAT22(uVar12,DAT_00530160));
        return uVar3 & 0xffff0000;
      }
    }
    break;
  case 0xe:
    uVar3 = DAT_00530160 * 0x3f;
    if ((&DAT_0052f08a)[DAT_00530160 * 0xfc] == -1) {
      uVar3 = *(uint *)(param_2 + 2);
      if (((int)uVar3 < 5) || (0xc < (int)uVar3)) {
        xcDisplay_xGetViewObj(uVar3);
        xcButton_xGetHelp(local_20,local_70);
        uVar3 = openHelp(local_20,local_70,*(undefined4 *)(param_2 + 6),*(undefined4 *)(param_2 + 8)
                        );
        return uVar3 & 0xffff0000;
      }
      if ((int)(uVar3 - 5) < (int)DAT_00568922) {
        uVar3 = openStakinf(*(undefined4 *)(param_2 + 6),*(undefined4 *)(param_2 + 8),
                            CONCAT22((short)(uVar3 >> 0x10),(short)uVar3 + -5));
        return uVar3 & 0xffff0000;
      }
    }
    break;
  case 0x13:
  case 0x14:
    if (*(int *)(param_2 + 2) == 0) {
      DAT_004f58b8 = '\0';
      return (uint)uVar12 << 0x10;
    }
    if ((DAT_004f58b8 == '\0') && (DAT_004f58c4 == '\0')) {
      if ((sVar10 == 0x14) &&
         (cVar2 = cMessageArea_Contains(*(undefined4 *)(param_2 + 6),*(undefined4 *)(param_2 + 8)),
         cVar2 != '\0')) {
        uVar3 = openOptmsg(*(undefined4 *)(param_2 + 6),*(undefined4 *)(param_2 + 8));
        return uVar3 & 0xffff0000;
      }
      uVar3 = cMessageArea_GetMessageAt(*(undefined4 *)(param_2 + 6),*(undefined4 *)(param_2 + 8));
      uVar11 = uVar3 & 0xffff;
      DVar7 = _DAT_004f821c;
      if (-1 < (short)uVar3) {
        DVar7 = xcTimer_xGetTimer();
        uVar3 = DVar7 - _DAT_004f821c;
        if ((int)uVar3 < 0x1f5) {
          uVar3 = cMessageArea_ActOnMessage(uVar11);
        }
      }
    }
  }
  _DAT_004f821c = DVar7;
  return uVar3 & 0xffff0000;
}

/* 004b9310 | mainscrLegal | decompiled */
void mainscrLegal(void)

{
  char cVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  short sVar5;
  uint uVar6;
  char local_14;
  char local_13;
  char local_12;
  char local_11;
  char local_10;
  char local_e;
  char local_b;
  
  sVar5 = DAT_00530160;
  cVar1 = cTurn_GetLock();
  if (((&DAT_0052f08a)[sVar5 * 0xfc] != -1) && (sVar2 = xCommMyNumber(), 0 < sVar2)) {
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
  if ((-1 < sVar5) && ((&DAT_0052f08a)[sVar5 * 0xfc] == -1)) {
    xSetButton(4,0);
    xSetButton(0xd,0);
    uVar6 = (cVar1 == '\0') - 1 & 0xffff0002;
    xSetButton(0x17,uVar6);
    getPossibleArmyCommands(&local_14);
    if ((local_14 == '\0') || (uVar3 = 0, cVar1 != '\0')) {
      uVar3 = 2;
    }
    xSetButton(0xe,uVar3);
    if ((local_12 == '\0') || (uVar3 = 0, cVar1 != '\0')) {
      uVar3 = 2;
    }
    xSetButton(0xf,uVar3);
    if ((local_13 == '\0') || (uVar3 = 0, cVar1 != '\0')) {
      uVar3 = 2;
    }
    xSetButton(0x11,uVar3);
    if ((local_11 == '\0') || (uVar3 = 0, cVar1 != '\0')) {
      uVar3 = 2;
    }
    xSetButton(0x12,uVar3);
    if (((local_e == '\0') && (local_b == '\0')) || (uVar3 = 0, cVar1 != '\0')) {
      uVar3 = 2;
    }
    xSetButton(0x13,uVar3);
    if ((local_10 == '\0') || (uVar3 = 0, cVar1 != '\0')) {
      uVar3 = 2;
    }
    xSetButton(0x10,uVar3);
    xSetButton(0x14,uVar6);
    if ((DAT_0052eee2 == 1) && (cVar1 == '\0')) {
      sVar5 = 0;
      do {
        if (sVar5 < DAT_00568922) {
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
  xSetButton(4,-(uint)(DAT_00558bd6 == '\0') & 0xffff0002);
  xSetButton(0xd,-(uint)(DAT_00558bd6 == '\0') & 0xffff0002);
  disableGroupButtons();
  return;
}

/* 004b9630 | mainscrCursor | decompiled */
void mainscrCursor(undefined4 param_1,undefined4 param_2,short param_3)

{
  short sVar1;
  undefined2 uVar2;
  int iVar3;
  undefined1 local_8 [8];
  
  iVar3 = xGetButtonAt(param_1,param_2,2);
  if (((&DAT_0052f08a)[DAT_00530160 * 0xfc] != -1) && (DAT_00558bd6 == '\0')) {
    if (DAT_004f4444 == '\0') {
      xcAnimCursor_xSetType(2);
      return;
    }
    if (DAT_005805e8 != 0x98) {
      if ((DAT_005805ec != (HCURSOR)0x0) && (DAT_005805f0 != 0)) {
        DestroyCursor(DAT_005805ec);
      }
      DAT_005805ec = LoadCursorA(DAT_00580598,(LPCSTR)0x98);
      DAT_005805e8 = 0x98;
      DAT_005805f0 = 1;
    }
    SetCursor(DAT_005805ec);
    return;
  }
  if (iVar3 == 3) {
    sVar1 = stratType(param_1,param_2,0,local_8,1,(int)param_3);
    if (sVar1 == 1) {
      if (DAT_004f4444 == '\0') {
        xcAnimCursor_xSetType(8);
        return;
      }
      if (DAT_005805e8 != 0x74) {
        if ((DAT_005805ec != (HCURSOR)0x0) && (DAT_005805f0 != 0)) {
          DestroyCursor(DAT_005805ec);
        }
        DAT_005805ec = LoadCursorA(DAT_00580598,(LPCSTR)0x74);
        DAT_005805e8 = 0x74;
        DAT_005805f0 = 1;
      }
      SetCursor(DAT_005805ec);
      return;
    }
    if (DAT_004f4444 == '\0') {
      xcAnimCursor_xSetType(1);
      return;
    }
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
  if (iVar3 == 4) {
    uVar2 = tacType(param_1,param_2,0,local_8,1,(int)param_3,1);
    switch(uVar2) {
    case 2:
    case 5:
      if (DAT_004f4444 == '\0') {
        xcAnimCursor_xSetType(0xb);
        return;
      }
      if (DAT_005805e8 != 0x75) {
        if ((DAT_005805ec != (HCURSOR)0x0) && (DAT_005805f0 != 0)) {
          DestroyCursor(DAT_005805ec);
        }
        DAT_005805ec = LoadCursorA(DAT_00580598,(LPCSTR)0x75);
        DAT_005805e8 = 0x75;
        DAT_005805f0 = 1;
      }
      SetCursor(DAT_005805ec);
      return;
    case 3:
      if (DAT_004f4444 == '\0') {
        xcAnimCursor_xSetType(0xd);
        return;
      }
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
    default:
      if (DAT_004f4444 == '\0') {
        xcAnimCursor_xSetType(1);
        return;
      }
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
    case 7:
    case 8:
      goto switchD_004b9858_caseD_7;
    case 9:
      if (DAT_004f4444 == '\0') {
        xcAnimCursor_xSetType(6);
        return;
      }
      if (DAT_005805e8 != 0x84) {
        if ((DAT_005805ec != (HCURSOR)0x0) && (DAT_005805f0 != 0)) {
          DestroyCursor(DAT_005805ec);
        }
        DAT_005805ec = LoadCursorA(DAT_00580598,(LPCSTR)0x84);
        DAT_005805e8 = 0x84;
        DAT_005805f0 = 1;
      }
      SetCursor(DAT_005805ec);
      return;
    case 10:
      if (DAT_004f4444 == '\0') {
        xcAnimCursor_xSetType(0xe);
        return;
      }
      if (DAT_005805e8 != 0x84) {
        if ((DAT_005805ec != (HCURSOR)0x0) && (DAT_005805f0 != 0)) {
          DestroyCursor(DAT_005805ec);
        }
        DAT_005805ec = LoadCursorA(DAT_00580598,(LPCSTR)0x84);
        DAT_005805e8 = 0x84;
        DAT_005805f0 = 1;
      }
      SetCursor(DAT_005805ec);
      return;
    case 0xb:
    case 0x17:
      if (DAT_004f4444 == '\0') {
        xcAnimCursor_xSetType(7);
        return;
      }
      if (DAT_005805e8 != 0x85) {
        if ((DAT_005805ec != (HCURSOR)0x0) && (DAT_005805f0 != 0)) {
          DestroyCursor(DAT_005805ec);
        }
        DAT_005805ec = LoadCursorA(DAT_00580598,(LPCSTR)0x85);
        DAT_005805e8 = 0x85;
        DAT_005805f0 = 1;
      }
      SetCursor(DAT_005805ec);
      return;
    case 0xc:
      if (DAT_004f4444 == '\0') {
        xcAnimCursor_xSetType(9);
        return;
      }
      if (DAT_005805e8 != 0x83) {
        if ((DAT_005805ec != (HCURSOR)0x0) && (DAT_005805f0 != 0)) {
          DestroyCursor(DAT_005805ec);
        }
        DAT_005805ec = LoadCursorA(DAT_00580598,(LPCSTR)0x83);
        DAT_005805e8 = 0x83;
        DAT_005805f0 = 1;
      }
      SetCursor(DAT_005805ec);
      return;
    case 0x10:
      if (DAT_004f4444 == '\0') {
        xcAnimCursor_xSetType(4);
        return;
      }
      if (DAT_005805e8 != 0x82) {
        if ((DAT_005805ec != (HCURSOR)0x0) && (DAT_005805f0 != 0)) {
          DestroyCursor(DAT_005805ec);
        }
        DAT_005805ec = LoadCursorA(DAT_00580598,(LPCSTR)0x82);
        DAT_005805e8 = 0x82;
        DAT_005805f0 = 1;
      }
      SetCursor(DAT_005805ec);
      return;
    case 0x14:
    case 0x15:
      if (DAT_004f4444 == '\0') {
        xcAnimCursor_xSetType(10);
        return;
      }
      if (DAT_005805e8 != 0x86) {
        if ((DAT_005805ec != (HCURSOR)0x0) && (DAT_005805f0 != 0)) {
          DestroyCursor(DAT_005805ec);
        }
        DAT_005805ec = LoadCursorA(DAT_00580598,(LPCSTR)0x86);
        DAT_005805e8 = 0x86;
        DAT_005805f0 = 1;
      }
      SetCursor(DAT_005805ec);
      return;
    case 0x16:
      if (DAT_004f4444 == '\0') {
        xcAnimCursor_xSetType(0xc);
        return;
      }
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
    case 0x18:
      if (DAT_004f4444 == '\0') {
        xcAnimCursor_xSetType(0xf);
        return;
      }
      if (DAT_005805e8 != 0x84) {
        if ((DAT_005805ec != (HCURSOR)0x0) && (DAT_005805f0 != 0)) {
          DestroyCursor(DAT_005805ec);
        }
        DAT_005805ec = LoadCursorA(DAT_00580598,(LPCSTR)0x84);
        DAT_005805e8 = 0x84;
        DAT_005805f0 = 1;
      }
      SetCursor(DAT_005805ec);
      return;
    }
  }
  if (iVar3 == 0xd) {
    if (DAT_004f4444 == '\0') {
      xcAnimCursor_xSetType(3);
      return;
    }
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
  if (iVar3 != 0) {
    if (DAT_004f4444 == '\0') {
      xcAnimCursor_xSetType(3);
      return;
    }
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
  sVar1 = cMessageArea_GetMessageAt(param_1,param_2);
  if (sVar1 < 0) {
    if (DAT_004f4444 == '\0') {
      xcAnimCursor_xSetType(1);
      return;
    }
    xcCursor_xSet(0x97);
    return;
  }
  if (DAT_004f4444 == '\0') {
    xcAnimCursor_xSetType(3);
    return;
  }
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
switchD_004b9858_caseD_7:
  if (DAT_004f4444 != '\0') {
    if (DAT_005805e8 != 0x76) {
      if ((DAT_005805ec != (HCURSOR)0x0) && (DAT_005805f0 != 0)) {
        DestroyCursor(DAT_005805ec);
      }
      DAT_005805ec = LoadCursorA(DAT_00580598,(LPCSTR)0x76);
      DAT_005805e8 = 0x76;
      DAT_005805f0 = 1;
    }
    SetCursor(DAT_005805ec);
    return;
  }
  if (*(short *)(&DAT_005658dc + DAT_00530160 * 0x4f0) == 2) {
    xcAnimCursor_xSetType(0x10);
    return;
  }
  xcAnimCursor_xSetType(5);
  return;
}

/* 004ba0c0 | xcCursor_xSet | decompiled */
void __thiscall xcCursor_xSet(uint *param_1,uint param_2)

{
  HCURSOR pHVar1;
  
  if (*param_1 != param_2) {
    if (((HCURSOR)param_1[1] != (HCURSOR)0x0) && (param_1[2] != 0)) {
      DestroyCursor((HCURSOR)param_1[1]);
    }
    pHVar1 = LoadCursorA(DAT_00580598,(LPCSTR)(param_2 & 0xffff));
    param_1[1] = (uint)pHVar1;
    *param_1 = param_2;
    param_1[2] = 1;
  }
  SetCursor((HCURSOR)param_1[1]);
  return;
}

/* 004ba110 | mainscrPrePost | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void mainscrPrePost(undefined2 param_1)

{
  switch(param_1) {
  case 1:
    DAT_004f7d20 = 1;
    return;
  case 4:
    DAT_004f7d20 = 0;
    return;
  case 6:
    cMessageArea_Refresh();
    cInfoDisplay_Redraw();
    cStratDisplay_ForceMode(0x16,0xffffffff);
    if (((DAT_005592c4 == '\x01') && (DAT_004fb771 == '\0')) && ((DAT_00534804._2_1_ & 0x30) != 0))
    {
      _DAT_004fa698 = 1;
    }
    cStratDisplay_Redraw(1,0xffffffff,0xffffffff);
    drawMainButt(0xffffffff);
    draw_mainscr(0);
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
    return;
  case 7:
    DAT_004f7d58 = 1;
    cStratDisplay_ForceMode(0x16,0xffffffff);
    cMapDisplay_DirtyAll();
    cInfoDisplay_ForceRedraw();
    cInfoDisplay_Redraw();
    cMessageArea_Redraw();
    drawMainButt(0xfffffffe);
  }
  return;
}

/* 004ba220 | mainscrDraw | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void mainscrDraw(int param_1)

{
  int iVar1;
  
  if (param_1 == 1) {
    if (((DAT_005592c4 == '\x01') && (DAT_004fb771 == '\0')) && ((DAT_00534804._2_1_ & 0x30) != 0))
    {
      _DAT_00560b14 = 1;
    }
    cMapDisplay_Redraw();
    return;
  }
  if (param_1 != 2) {
    return;
  }
  if (((DAT_005592c4 == '\x01') && (DAT_004fb771 == '\0')) && ((DAT_00534804._2_1_ & 0x30) != 0)) {
    _DAT_004fa698 = 1;
  }
  iVar1 = xcDisplay_xGetCurrentView();
  if (iVar1 == 10) {
    cStratDisplay_Redraw(1,0xffffffff,0xffffffff);
  }
  return;
}

/* 004ba2b0 | draw_mainscr | decompiled */
void draw_mainscr(void)

{
  undefined2 extraout_var;
  
  cInfoDisplay_Redraw();
  xMarkIcon(1);
  xMarkIcon(2);
  cTurn_DrawShields(*(undefined2 *)(&DAT_004f7d68 + (uint)DAT_004f7d24 * 2),
                    CONCAT22(extraout_var,*(undefined2 *)(&DAT_004f7d70 + (uint)DAT_004f7d24 * 2)),0
                   );
  xcDisplay_xRefresh();
  return;
}

/* 004ba300 | draw_sidebar | decompiled */
void draw_sidebar(void)

{
  return;
}

/* 004ba310 | timeUpdateMainscr | decompiled */
void timeUpdateMainscr(undefined4 param_1)

{
  if ((((DAT_00534804._3_1_ & 0xf8) != 0) && (-1 < DAT_00530160)) &&
     ((&DAT_0052f08a)[DAT_00530160 * 0xfc] == -1)) {
    continueTheCountdown(param_1);
    return;
  }
  xcTimer_xGetTime(&DAT_004f7d30);
  return;
}

/* 004ba360 | drawCurrTurnInfo | decompiled */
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
  
  sVar2 = DAT_00530160;
  local_4 = 0x5a;
  if ((-1 < param_1) || (param_2 != (char *)0x0)) {
    _DAT_004f8220 = param_1;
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
      pcVar10 = (char *)&DAT_004f8228;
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
    DAT_004f8248 = '\x01' - (param_2 == (char *)0x0);
  }
  bVar9 = DAT_004f7d24;
  _DAT_0057f730 = param_3;
  if (param_4 < 0) {
    local_6 = *(short *)(&DAT_004f7d78 + (uint)DAT_004f7d24 * 2);
  }
  else {
    local_6 = param_4;
  }
  if (param_5 < 0) {
    param_5 = *(short *)(&DAT_004f7d80 + (uint)DAT_004f7d24 * 2);
  }
  if (DAT_004f8248 == '\0') {
    uVar7 = 0xffffffff;
    pcVar6 = &DAT_004f7d30;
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
    pcVar10 = (char *)&DAT_004f8228;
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
  if (DAT_0055a344 == '\0') {
LAB_004ba48c:
    if ((DAT_00534804._3_1_ & 0xf8) == 0) goto LAB_004ba4bf;
  }
  else if ((DAT_00534804._3_1_ & 0xf8) == 0) {
    iVar4 = (int)DAT_0055a354;
    iVar5 = DAT_0055a352 + 1;
    pcVar6 = (char *)xcText_xGet(0x2c,0);
    sprintf((char *)&DAT_004f8228,pcVar6,iVar5,iVar4);
    bVar9 = DAT_004f7d24;
    goto LAB_004ba48c;
  }
  if ((DAT_00530160 < 0) || ((&DAT_0052f08a)[DAT_00530160 * 0xfc] != -1)) {
    DAT_004f8228._0_1_ = 0;
  }
LAB_004ba4bf:
  if (bVar9 == 1) {
    local_4 = 0x94;
  }
  if (bVar9 == 2) {
    local_4 = 0x98;
  }
  if (param_3 == 0) {
    xBlitScr(local_4,(int)*(short *)(&DAT_004f7d78 + (uint)bVar9 * 2),
             (int)*(short *)(&DAT_004f7d80 + (uint)bVar9 * 2),0x8c,0x10,
             (int)*(short *)(&DAT_004f7d78 + (uint)bVar9 * 2),
             (int)*(short *)(&DAT_004f7d80 + (uint)bVar9 * 2));
  }
  xSetFont(1,10,0,0,0);
  if (DAT_004f7d24 == 0) {
    uVar7 = 0xffffffff;
    pcVar6 = (char *)&DAT_004f8228;
    do {
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    if (6 < ~uVar7 - 1) {
      uVar7 = 0xffffffff;
      pcVar6 = (char *)&DAT_004f8228;
      do {
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      *(undefined1 *)(~uVar7 + 0x4f8224) = 0;
    }
  }
  if (param_3 == 0) {
    xStringL(local_6 + 0x5f,param_5 + 2);
  }
  else {
    xStringLBM(param_3,local_6 + 0x5f,param_5 + 2,&DAT_004f8228);
  }
  if ((-1 < sVar2) && (sVar2 < 8)) {
    iVar4 = (int)sVar2;
    sVar3 = *(short *)(&DAT_0052f096 + iVar4 * 0x1f8);
    if ((sVar3 == 0) || (sVar3 == 10)) {
      sVar3 = 0x67;
    }
    xSetFont(1,CONCAT22((short)((uint)(iVar4 * 0x3f) >> 0x10),sVar3),
             CONCAT22(sVar2 >> 0xf,*(undefined2 *)(&DAT_0052f098 + iVar4 * 0x1f8)),0,1);
    if (param_3 == 0) {
      xStringL(local_6 + 2,param_5 + 1,&DAT_0052efac + iVar4 * 0x7e);
      return;
    }
    xStringLBM(param_3,local_6 + 2,param_5 + 1,&DAT_0052efac + iVar4 * 0x7e);
  }
  return;
}

/* 004ba640 | doNextPlayer | decompiled */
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
    if (DAT_00558bd6 != '\0') {
      if (((&DAT_0052efa9)[DAT_00530160 * 0x1f8] != '\0') &&
         ((&DAT_0052f08a)[DAT_00530160 * 0xfc] == -1)) {
        return 0;
      }
      if ((((DAT_00558bd6 != '\0') && ((&DAT_0052efa9)[DAT_00530160 * 0x1f8] != '\0')) &&
          ((&DAT_0052f08a)[DAT_00530160 * 0xfc] != -1)) && (sVar3 = xCommPlayerNumber(), sVar3 == 1)
         ) {
        return 0;
      }
    }
    sVar9 = 0;
    sVar3 = 0;
    do {
      iVar6 = sVar3 * 0x1f8;
      if ((((&DAT_0052efa8)[iVar6] != '\0') && ((&DAT_0052efa9)[iVar6] != '\0')) &&
         ((&DAT_0052f08a)[sVar3 * 0xfc] == -1)) {
        sVar9 = sVar9 + 1;
      }
      sVar3 = sVar3 + 1;
    } while (sVar3 < 8);
    if (((DAT_00558bd6 != '\0') && (sVar9 < 1)) && (sVar3 = xCommPlayerNumber(), 1 < sVar3)) {
      return 0;
    }
    cVar1 = cTurn_CheckDeaths();
    if (cVar1 != '\0') {
      cTurn_DrawShields(*(undefined2 *)(&DAT_004f7d68 + (uint)DAT_004f7d24 * 2),
                        CONCAT22(extraout_var,
                                 *(undefined2 *)(&DAT_004f7d70 + (uint)DAT_004f7d24 * 2)),0);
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
        if ((&DAT_0052efa9)[sVar3 * 0x1f8] != '\0') {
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
      if ((&DAT_0052efa9)[iVar6 * 0x1f8] == '\0') {
        if (((&DAT_0052f08a)[iVar6 * 0xfc] == -1) && (sVar3 = xCommPlayerNumber(), 1 < sVar3)) {
          local_50[0] = 1;
        }
      }
      else if ((&DAT_0052f08a)[iVar6 * 0xfc] == -1) {
        local_50[0] = 1;
      }
      else {
        draw_mainscr(0);
        calculateTurnType();
        if (DAT_005592c5 == '\x01') {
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
          if (((((&DAT_0052efa8)[iVar6 * 0x1f8] != '\0') && ((&DAT_0052efa9)[iVar6 * 0x1f8] == '\0')
               ) && ((&DAT_0052f08a)[iVar6 * 0xfc] == -1)) &&
             ((uVar5 = xCommMyNumber(), uVar5 == (byte)(&DAT_0052efab)[iVar6 * 0x1f8] &&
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
  if ((&DAT_0052f08a)[iVar6 * 0xfc] != -1) {
LAB_004bab6d:
    if (((&DAT_0052f08a)[iVar6 * 0xfc] == -1) && (cVar1 = cTurn_GetLock(), cVar1 != '\0')) {
      DAT_00558bd6 = '\x01';
      continuePlayerSetup(0);
      openSync();
    }
    return 1;
  }
  if (((DAT_00534804._3_1_ & 1) != 0) &&
     ((DAT_004fb771 == '\0' || ((short)local_7a != DAT_00558f98)))) {
    uVar7 = cTurn_GetCurrentTurn(local_50);
    makeEmailFilename(local_7a,uVar7);
    msgSave(local_50,0);
    openEmlmsg(local_7a,local_50);
    return 1;
  }
  cVar1 = cTurn_GetLock();
  if (cVar1 != '\0') goto LAB_004bab6d;
  bVar2 = DAT_00534804._3_1_ >> 3;
  draw_mainscr(0);
  sVar3 = xCommPlayerNumber();
  if (sVar3 == 1) {
    if (bVar2 != 0) {
      if ((bVar2 & 1) == 0) {
        sVar3 = (short)((uint)(int)(short)(ushort)bVar2 / 2);
        pcVar11 = s__d_00_004f82b0;
      }
      else {
        sVar3 = (short)((uint)(int)(short)(ushort)bVar2 / 2);
        pcVar11 = s__d_30_004f82b8;
      }
      sprintf((char *)((int)&local_7a + 2),pcVar11,(int)sVar3);
      iVar8 = (int)&local_7a + 2;
      uVar13 = 0xffffffff;
      uVar12 = 0xffffffff;
      uVar10 = 0;
      uVar7 = 0;
      goto LAB_004baab0;
    }
  }
  else {
    uVar5 = (ushort)bVar2;
    if (uVar5 != 0) {
      if ((bVar2 & 1) == 0) {
        sVar3 = (short)((uint)(int)(short)uVar5 / 2);
        pcVar11 = s__d_00_004f82b0;
      }
      else {
        sVar3 = (short)((uint)(int)(short)uVar5 / 2);
        pcVar11 = s__d_30_004f82b8;
      }
      sprintf((char *)((int)&local_7a + 2),pcVar11,(int)sVar3);
      iVar8 = (int)&local_7a + 2;
      uVar13 = 0xffffffff;
      uVar12 = 0xffffffff;
      uVar10 = 0;
      uVar7 = 0;
      goto LAB_004baab0;
    }
  }
  uVar13 = 0xffffffff;
  uVar12 = 0xffffffff;
  uVar10 = 0;
  iVar8 = xcTimer_xGetTime((int)&local_7a + 2);
  uVar7 = 100;
LAB_004baab0:
  drawCurrTurnInfo(uVar7,iVar8,uVar10,uVar12,uVar13);
  calculateTurnType();
  recalcFog(local_7a);
  initSeenTurn(local_7a,0);
  if ((DAT_005592c4 == '\x01') && ((DAT_00534804._2_1_ & 0x30) != 0)) {
    _DAT_00560b14 = 1;
    _DAT_004fa698 = 1;
  }
  cStratDisplay_ForceMode(0x16,0xffffffff);
  if ((-1 < (short)local_7a) && (sVar3 = (&DAT_0052f09a)[iVar6 * 0xfc], -1 < sVar3)) {
    iVar6 = (int)sVar3;
    cMapDisplay_Centre(CONCAT22((short)((uint)(iVar6 * 0xde) >> 0x10),(&DAT_005302a4)[iVar6 * 0x6f])
                       ,CONCAT22(sVar3 >> 0xf,(&DAT_005302a6)[iVar6 * 0x6f]),0,0);
    cMapDisplay_WaitForRedraw(0xffffffff);
    cStratDisplay_Redraw(1,0xffffffff,0xffffffff);
  }
  openNewturn();
  return 1;
}

/* 004babb0 | doEndTurn | decompiled */
undefined4 doEndTurn(char param_1)

{
  undefined2 uVar1;
  char cVar2;
  short sVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  uVar1 = DAT_00530160;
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
    uVar4 = xcText_xGet(0x145,0);
    writeScreenMessage(uVar4,uVar5);
  }
  if ((DAT_00534804._3_1_ & 1) != 0) {
    cVar2 = detectSwitches();
    if (cVar2 != '\0') {
      w3AddEMailRegistry(&DAT_00558bee,DAT_00558be8,uVar1,1);
    }
  }
  uVar4 = doEndTurn1();
  return uVar4;
}

/* 004bac50 | doEndTurn1 | decompiled */
void doEndTurn1(void)

{
  undefined4 uVar1;
  
  uVar1 = cTurn_GetCurrentPlayer();
  msgCommandDeselect(uVar1);
  doNextPlayer();
  return;
}

/* 004bac70 | msgEndTurnRequest | decompiled */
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
    if ((((&DAT_0052efa8)[iVar3 * 0x1f8] != '\0') &&
        ((byte)(&DAT_0052efab)[iVar3 * 0x1f8] == param_1)) && ((&DAT_0052f08a)[iVar3 * 0xfc] == -1))
    {
      uVar4 = CONCAT22(0xffff,sVar5);
      break;
    }
    sVar5 = sVar5 + 1;
  } while (sVar5 < 8);
  if (-1 < (short)uVar4) {
    sVar5 = 1;
    if (1 < DAT_005482c8) {
      do {
        iVar3 = (int)sVar5;
        if ((((&DAT_005482da)[iVar3 * 0xe] & 0x4000) != 0) &&
           ((uint)(((&DAT_005482d6)[iVar3 * 0xe] & 0x1e0) >> 5) == (int)(short)uVar4)) {
          (&DAT_005482d8)[iVar3 * 0xe] = (&DAT_005482d8)[iVar3 * 0xe] & 0xfffe;
        }
        sVar5 = sVar5 + 1;
      } while (sVar5 < DAT_005482c8);
    }
    msgTidyGroups(uVar4);
  }
  if (-1 < (short)param_1) {
    *(undefined1 *)((int)&DAT_004f7d50 + (int)(short)param_1) = 1;
  }
  uVar2 = xCommMyNumber();
  if (uVar2 == param_1) {
    uVar6 = 0x28;
    uVar4 = xcText_xGet(0x145,0);
    writeScreenMessage(uVar4,uVar6);
    uVar6 = 0x32;
    uVar4 = xcText_xGet(0x145,1);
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
          if ((((&DAT_0052efa8)[iVar3] != '\0') && ((byte)(&DAT_0052efab)[iVar3] == uVar2)) &&
             ((&DAT_0052f08a)[sVar5 * 0xfc] == -1)) break;
          sVar5 = sVar5 + 1;
        } while (sVar5 < 8);
        if (((sVar5 < 8) && (*(char *)((int)&DAT_004f7d50 + (int)(short)uVar2) == '\0')) &&
           ((&DAT_0052efa9)[sVar5 * 0x1f8] != '\0')) {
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

/* 004bae30 | msgEndTurnDropout | decompiled */
void msgEndTurnDropout(short param_1)

{
  if (DAT_004f7d20 != '\0') {
    for (; param_1 < 7; param_1 = param_1 + 1) {
      *(undefined1 *)((int)&DAT_004f7d50 + (int)param_1) =
           *(undefined1 *)((int)&DAT_004f7d50 + param_1 + 1);
    }
    *(undefined1 *)((int)&DAT_004f7d50 + (int)param_1) = 0;
    msgEndTurnRequest(0xffffffff);
  }
  return;
}

/* 004bae70 | msgEndTurn | decompiled */
void msgEndTurn(void)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar1 = DAT_00530160;
  playFX(0xe,0xffffffff);
  if (DAT_004f58c4 != '\0') {
    msgMovePath(uVar1,0xffffffff,0xffffffff);
    DAT_004f58c4 = '\0';
  }
  msgCommandDeselect(uVar1);
  endSeenTurn(uVar1);
  endTurnFrpt(uVar1);
  uVar3 = 0x14;
  uVar2 = xcText_xGet(0x145,0);
  writeScreenMessage(uVar2,uVar3);
  DAT_004f7d50 = 0;
  DAT_004f7d54 = 0;
  xcDisplay_xCloseAllDialogs();
  uVar2 = calculateSyncdatCrc();
  uVar2 = xCommMyNumber(uVar2,1);
  ccSyncdatCrc(uVar2);
  return;
}

/* 004baf10 | msgEndTurnFlag | decompiled */
void msgEndTurnFlag(undefined1 param_1)

{
  DAT_004f7d64 = param_1;
  return;
}

/* 004baf20 | startTheCountdown | decompiled */
void startTheCountdown(void)

{
  byte bVar1;
  DWORD DVar2;
  
  bVar1 = DAT_00534804._3_1_ >> 3;
  DAT_004f824c = 0;
  DVar2 = xcTimer_xGetTimer();
  DAT_004f7d28 = DVar2 + (uint)bVar1 * 30000;
  return;
}

/* 004baf60 | startTheCountdownTarget | decompiled */
void startTheCountdownTarget(int param_1)

{
  DWORD DVar1;
  
  DAT_004f824c = 0;
  DVar1 = xcTimer_xGetTimer();
  DAT_004f7d28 = DVar1 + param_1;
  return;
}

/* 004baf80 | getTheCountdownTarget | decompiled */
undefined4 getTheCountdownTarget(void)

{
  return DAT_004f7d28;
}

/* 004baf90 | continueTheCountdown | decompiled */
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
  
  if ((DAT_00534804._3_1_ & 0xf8) != 0) {
    DVar4 = xcTimer_xGetTimer();
    if ((int)(DAT_004f7d28 - DVar4) < 0) {
      uVar6 = 0xffffffff;
      pcVar8 = (char *)&DAT_004f82c0;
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
      pcVar9 = &DAT_004f7d30;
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
        if (*(char *)((int)&DAT_004f7d50 + (int)sVar3) == '\0') {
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
      iVar5 = (int)(DAT_004f7d28 - DVar4) / 1000;
      iVar1 = (uint)(DAT_00534804._3_1_ >> 3) * 0x1e;
      if (iVar1 < iVar5) {
        iVar5 = iVar1;
      }
      if (iVar5 < 0) {
        iVar5 = 0;
      }
      xcTimer_xFormatTime(iVar5,&DAT_004f7d30);
    }
  }
  return;
}

/* 004bb070 | checkCountdownCursor | decompiled */
undefined4 checkCountdownCursor(void)

{
  short sVar1;
  DWORD DVar2;
  
  if (DAT_004f7d20 == '\0') {
    return 0;
  }
  if (DAT_004f824c == '\0') {
    return 0;
  }
  if (DAT_00558bd6 != '\0') {
    return 0;
  }
  if ((DAT_00534804._3_1_ & 0xf8) == 0) {
    return 0;
  }
  if ((DAT_00530160 < 0) || ((&DAT_0052f08a)[DAT_00530160 * 0xfc] != -1)) {
    return 0;
  }
  if (DAT_0057f850 == DAT_00530160) {
    sVar1 = cTurn_GetCurrentTurn();
    if (sVar1 == DAT_0057f854) {
      DVar2 = xcTimer_xGetTimer();
      if (-1 < (int)(DAT_0057f72c - DVar2)) {
        sVar1 = (short)((int)(DAT_0057f72c - DVar2) / 1000);
        if (0x13 < sVar1) {
          sVar1 = 0x14;
        }
        if (sVar1 < 2) {
          sVar1 = 1;
        }
        if (DAT_0057f848 != sVar1) {
          playFX(0x14,0xffffffff);
        }
        if (DAT_004f4444 == '\0') {
          xcAnimCursor_xSetType(sVar1 + 0x10);
        }
        DAT_0057f848 = sVar1;
        return 1;
      }
      if (DAT_004f4444 != '\0') {
        if (DAT_005805e8 != 0x98) {
          if ((DAT_005805ec != (HCURSOR)0x0) && (DAT_005805f0 != 0)) {
            DestroyCursor(DAT_005805ec);
          }
          DAT_005805ec = LoadCursorA(DAT_00580598,(LPCSTR)0x98);
          DAT_005805e8 = 0x98;
          DAT_005805f0 = 1;
        }
        SetCursor(DAT_005805ec);
        return 1;
      }
      xcAnimCursor_xSetType(2);
      return 1;
    }
  }
  DAT_004f824c = 0;
  return 0;
}

/* 004bb200 | checkCountdown | decompiled */
undefined4 checkCountdown(void)

{
  short sVar1;
  DWORD DVar2;
  int iVar3;
  
  if (DAT_004f7d20 == '\0') {
    return 0;
  }
  if (DAT_00558bd6 != '\0') {
    return 0;
  }
  if ((DAT_00534804._3_1_ & 0xf8) == 0) {
    return 0;
  }
  if ((-1 < DAT_00530160) && ((&DAT_0052f08a)[DAT_00530160 * 0xfc] == -1)) {
    if (DAT_004f824c != '\0') {
      DVar2 = xcTimer_xGetTimer();
      iVar3 = DAT_0057f72c - DVar2;
      if (DAT_0057f850 == DAT_00530160) {
        sVar1 = cTurn_GetCurrentTurn();
        if (sVar1 == DAT_0057f854) {
          if (iVar3 < 0) {
            DAT_004f824c = 0;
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
      DAT_004f824c = 0;
      return 0;
    }
    DVar2 = xcTimer_xGetTimer();
    if ((int)(DAT_004f7d28 - DVar2) < 0) {
      DAT_0057f72c = DVar2 + 20000;
      DAT_004f824c = 1;
      DAT_0057f850 = DAT_00530160;
      DAT_0057f854 = cTurn_GetCurrentTurn();
      DAT_0057f848 = 0x14;
      return 0;
    }
    return 0;
  }
  return 0;
}

/* 004bb330 | initCheckCountdown | decompiled */
void initCheckCountdown(void)

{
  DWORD DVar1;
  
  DAT_004f824c = 0;
  DVar1 = xcTimer_xGetTimer();
  DAT_004f7d28 = DVar1 + 10000000;
  return;
}

/* 004bb350 | doArmy | decompiled */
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
  if (0 < DAT_00568922) {
    do {
      sVar7 = sVar6 + 1;
      sVar1 = (&DAT_005688e8)[sVar6];
      local_10[sVar6] = sVar1;
      local_20[sVar6] = (ushort)(byte)(&DAT_005482d2)[sVar1 * 0x1c];
      sVar6 = sVar7;
    } while (sVar7 < DAT_00568922);
  }
  iVar4 = (int)param_1;
  if ((&DAT_005688f8)[iVar4] == (&DAT_005688f8)[DAT_00568920]) {
    if ((short)(&DAT_005658d8)[sVar2 * 0x278] < 2) {
      return;
    }
    sVar6 = 0;
    if (0 < DAT_00568922) {
      do {
        if ((&DAT_005688f8)[sVar6] == (&DAT_005688f8)[DAT_00568920]) {
          local_22 = sVar6 + 1;
          local_24 = sVar6;
          break;
        }
        sVar6 = sVar6 + 1;
      } while (sVar6 < DAT_00568922);
    }
    local_20[iVar4] = 0;
    if (param_1 != local_24) {
      local_22 = local_24;
    }
    uVar5 = CONCAT22(local_22 >> 0xf,(&DAT_005688e8)[local_22]);
  }
  else {
    uVar3 = local_20[DAT_00568920];
    if ((short)uVar3 < 2) {
      uVar3 = findUnusedGroup(sVar2);
      local_20[DAT_00568920] = uVar3;
    }
    local_20[iVar4] = uVar3;
    uVar5 = CONCAT22(sVar2 >> 0xf,(&DAT_005658c0)[sVar2 * 0x278]);
  }
  ccApplyGroups(sVar2,CONCAT22((short)((uint)uVar5 >> 0x10),DAT_00568922),local_10,local_20,uVar5);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 004bb4c0 | doArmyGroup | decompiled */
void doArmyGroup(short param_1)

{
  undefined2 uVar1;
  undefined2 extraout_var;
  
  uVar1 = cTurn_GetCurrentPlayer();
  if ((&DAT_005688f8)[DAT_00568920] == (&DAT_005688f8)[param_1]) {
    doArmy(CONCAT22(extraout_var,param_1));
  }
  ccSelectGroup(uVar1,(&DAT_005688e8)[param_1]);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 004bb530 | disableGroupButtons | decompiled */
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

/* 004bb560 | doGroup | decompiled */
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
  sVar9 = (&DAT_005658c0)[sVar3 * 0x278];
  uVar6 = CONCAT22(extraout_var_00,sVar9);
  if ((sVar9 != 0) && (1 < DAT_00568922)) {
    sVar4 = 0;
    if (0 < DAT_00568922) {
      do {
        if ((&DAT_005688f8)[sVar4] != DAT_005688f8) {
          bVar2 = false;
          break;
        }
        sVar4 = sVar4 + 1;
      } while (sVar4 < DAT_00568922);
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
        if (0 < DAT_00568922) {
          do {
            sVar9 = sVar4 + 1;
            uVar8 = (&DAT_005688e8)[sVar4];
            local_20[sVar4] = 0;
            local_10[sVar4] = uVar8;
            sVar4 = sVar9;
          } while (sVar9 < DAT_00568922);
        }
        uVar7 = CONCAT22(extraout_var_00,DAT_00568922);
      }
      else {
        uVar8 = (undefined2)((uint)(sVar9 * 7) >> 0x10);
        uVar5 = (ushort)(byte)(&DAT_005482d2)[sVar9 * 0x1c];
        if (uVar5 < 2) {
          findUnusedGroup(sVar3);
          uVar5 = extraout_AX;
          uVar8 = extraout_var;
        }
        sVar9 = 0;
        if (0 < DAT_00568922) {
          do {
            sVar4 = sVar9 + 1;
            uVar1 = (&DAT_005688e8)[sVar9];
            local_20[sVar9] = uVar5;
            local_10[sVar9] = uVar1;
            sVar9 = sVar4;
          } while (sVar4 < DAT_00568922);
        }
        uVar6 = CONCAT22(uVar8,(&DAT_005658c0)[sVar3 * 0x278]);
        uVar7 = CONCAT22(uVar8,DAT_00568922);
      }
      ccApplyGroups(sVar3,uVar7,local_10,local_20,uVar6);
      xcDisplay_xLegalFn();
      xcDisplay_xRefresh();
    }
  }
  return;
}

/* 004bb6d0 | msgMoveAllDropout | decompiled */
void msgMoveAllDropout(short param_1)

{
  if (param_1 == 0) {
    DAT_004f7d14 = 1;
  }
  return;
}

/* 004bb6f0 | doMoveAll | decompiled */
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
  DAT_004f7d14 = 0;
  if (0 < (short)(&DAT_005658d8)[uVar7 * 0x278]) {
    sVar6 = (&DAT_005658c0)[uVar7 * 0x278];
  }
  sVar5 = DAT_005482c8;
  if (((sVar6 == 0) || (*(short *)(&DAT_005482ce + sVar6 * 7) < 0)) ||
     (*(short *)((int)&DAT_005482ce + sVar6 * 0x1c + 2) < 0)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  while (sVar5 != 0) {
    sVar5 = sVar5 + -1;
    iVar3 = sVar5 * 0x1c;
    if (((*(byte *)((int)&DAT_005482da + iVar3 + 1) & 0x40) != 0) &&
       (((&DAT_005482d6)[sVar5 * 0xe] & 0x1e0) >> 5 == uVar7)) {
      *(ushort *)(&DAT_005482dc + iVar3) = *(ushort *)(&DAT_005482dc + iVar3) & 0xfbff;
    }
  }
  if ((sVar6 != 0) && (bVar1)) {
    sVar5 = 0;
    if (0 < (short)(&DAT_005658d8)[uVar7 * 0x278]) {
      do {
        iVar3 = (int)sVar5;
        sVar5 = sVar5 + 1;
        (&DAT_005482dd)[*(short *)(&DAT_005658c4 + (iVar3 + uVar7 * 0x278) * 2) * 0x1c] =
             (&DAT_005482dd)[*(short *)(&DAT_005658c4 + (iVar3 + uVar7 * 0x278) * 2) * 0x1c] | 4;
      } while (sVar5 < (short)(&DAT_005658d8)[uVar7 * 0x278]);
    }
    doMove(CONCAT22(unaff_retaddr,sVar2));
  }
  if (DAT_004f7d14 != 0) {
    xFlushEvents();
    return;
  }
  timeUpdateMainscr(0);
  local_4 = DAT_005482c8;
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
    } while ((((((*(byte *)((int)&DAT_005482da + iVar3 + 1) & 0x40) == 0) ||
               (((&DAT_005482d6)[iVar4 * 0xe] & 0x1e0) >> 5 != uVar7)) ||
              (*(short *)(&DAT_005482ca + iVar3) < 0)) ||
             ((*(short *)(&DAT_005482cc + iVar3) < 0 ||
              (((byte)((ushort)(&DAT_005482d8)[iVar4 * 0xe] >> 8) & 0x7f) < 6)))) ||
            ((*(short *)(&DAT_005482ce + iVar4 * 7) < 0 ||
             ((*(short *)((int)&DAT_005482ce + iVar3 + 2) < 0 || (((&DAT_005482dd)[iVar3] & 4) != 0)
              )))));
    ccSelectGroup(CONCAT22(unaff_retaddr,sVar2),CONCAT22(sVar2,local_4));
    sVar5 = (&DAT_005658c0)[uVar7 * 0x278];
    while (sVar5 == sVar6) {
      if (DAT_004f7d14 != 0) goto LAB_004bb9ca;
      xcSage_xOneLoop(0);
      sVar5 = (&DAT_005658c0)[uVar7 * 0x278];
    }
    if (DAT_004f7d14 != 0) break;
    sVar5 = 0;
    sVar6 = (&DAT_005658d8)[uVar7 * 0x278];
    if (0 < sVar6) {
      do {
        iVar3 = (int)sVar5;
        sVar5 = sVar5 + 1;
        (&DAT_005482dd)[*(short *)(&DAT_005658c4 + (iVar3 + uVar7 * 0x278) * 2) * 0x1c] =
             (&DAT_005482dd)[*(short *)(&DAT_005658c4 + (iVar3 + uVar7 * 0x278) * 2) * 0x1c] | 4;
      } while (sVar5 < sVar6);
    }
    doMove(CONCAT22(unaff_retaddr,sVar2));
    if (DAT_004f7d14 != 0) {
      xFlushEvents();
      return;
    }
    timeUpdateMainscr(0);
    sVar6 = (&DAT_005658c0)[uVar7 * 0x278];
  }
LAB_004bb9ca:
  xFlushEvents();
  return;
}

/* 004bb9f0 | doVectorGroup | decompiled */
void doVectorGroup(void)

{
  short sVar1;
  short sVar2;
  int iVar3;
  
  sVar1 = cTurn_GetCurrentPlayer();
  sVar2 = (&DAT_005658c0)[sVar1 * 0x278];
  if (sVar2 != 0) {
    iVar3 = sVar2 * 0x1c;
    sVar2 = getCityAt(CONCAT22((short)((uint)iVar3 >> 0x10),*(undefined2 *)(&DAT_005482ca + iVar3)),
                      CONCAT22(sVar2 >> 0xf,*(undefined2 *)(&DAT_005482cc + iVar3)));
    if ((-1 < sVar2) && (-1 < (char)(&DAT_0053037e)[sVar2 * 0xde])) {
      ccVectorGroup(sVar1);
    }
  }
  return;
}

/* 004bba70 | drawMainFrame | decompiled */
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
  
  if (DAT_004f7d24 == 0) {
    updateScreenMessage(param_1,param_2,param_3,0x108,0x122);
    updateScreenChatMessage(param_1,param_2,param_3,0x1e,100);
    iVar4 = (int)param_2;
    iVar5 = (int)(short)param_3;
    xTrans(0x5a,0,0,0x210,0x54,param_1,iVar4,iVar5);
    xTrans(0x5b,0,0,0x24,0x164,param_1,iVar4,iVar5 + 0x54);
    xTrans(0x5c,0,0,0x24,0x164,param_1,iVar4 + 0x1ec,iVar5 + 0x54);
    xTrans(0x5d,0,0,0x210,0x28,param_1,iVar4,iVar5 + 0x1b8);
    uVar2 = extraout_var;
    if ((DAT_0053480b & 8) != 0) {
      iVar3 = (int)DAT_00530160;
      uVar2 = (undefined2)((uint)(iVar3 * 7) >> 0x10);
      if ((((&DAT_005572fa)[iVar3 * 0x38] != '\0') &&
          (uVar2 = (undefined2)((uint)(iVar3 * 0x3f) >> 0x10), (&DAT_0052f08a)[iVar3 * 0xfc] == -1))
         && (DAT_00558bd6 == '\0')) {
        xBlit(0x88,DAT_004f8268 * 0x11,0,0x11,0x11,param_1,iVar4 + 0x100,iVar5 + 0x1c1);
        uVar2 = extraout_var_00;
      }
    }
    drawTopBeacon(param_1,CONCAT22(uVar2,param_2 + 0xf9),CONCAT22(uVar2,(short)param_3 + 0x17));
    cTurn_DrawShields(*(short *)(&DAT_004f7d68 + (uint)DAT_004f7d24 * 2) + param_2,
                      *(short *)(&DAT_004f7d70 + (uint)DAT_004f7d24 * 2) + (short)param_3,param_1);
    drawCurrTurnInfo(0xffffffff,&DAT_004f7d30,param_1,
                     *(short *)(&DAT_004f7d78 + (uint)DAT_004f7d24 * 2) + param_2,
                     *(short *)(&DAT_004f7d80 + (uint)DAT_004f7d24 * 2) + (short)param_3);
    param_3._0_2_ = (short)param_3 + 0x1d2;
  }
  else if (DAT_004f7d24 == 1) {
    updateScreenMessage(param_1,param_2,param_3,0x120,0x15e);
    updateScreenChatMessage(param_1,param_2,param_3,0x1e,100);
    iVar4 = (int)param_2;
    iVar5 = (int)(short)param_3;
    xTrans(0x94,0,0,0x240,0x54,param_1,iVar4,iVar5);
    xTrans(0x96,0,0,0x24,0x1c4,param_1,iVar4,iVar5 + 0x54);
    xTrans(0x97,0,0,0x24,0x1c4,param_1,iVar4 + 0x21c,iVar5 + 0x54);
    xTrans(0x95,0,0,0x240,0x28,param_1,iVar4,iVar5 + 0x218);
    uVar2 = extraout_var_01;
    if ((DAT_0053480b & 8) != 0) {
      iVar3 = (int)DAT_00530160;
      uVar2 = (undefined2)((uint)(iVar3 * 7) >> 0x10);
      if ((((&DAT_005572fa)[iVar3 * 0x38] != '\0') &&
          (uVar2 = (undefined2)((uint)(iVar3 * 0x3f) >> 0x10), (&DAT_0052f08a)[iVar3 * 0xfc] == -1))
         && (DAT_00558bd6 == '\0')) {
        xBlit(0x88,DAT_004f8268 * 0x11,0,0x11,0x11,param_1,iVar4 + 0x119,iVar5 + 0x22f);
        uVar2 = extraout_var_02;
      }
    }
    drawTopBeacon(param_1,CONCAT22(uVar2,param_2 + 0x112),CONCAT22(uVar2,(short)param_3 + 0x17));
    cTurn_DrawShields(*(short *)(&DAT_004f7d68 + (uint)DAT_004f7d24 * 2) + param_2,
                      *(short *)(&DAT_004f7d70 + (uint)DAT_004f7d24 * 2) + (short)param_3,param_1);
    drawCurrTurnInfo(0xffffffff,&DAT_004f7d30,param_1,
                     *(short *)(&DAT_004f7d78 + (uint)DAT_004f7d24 * 2) + param_2,
                     *(short *)(&DAT_004f7d80 + (uint)DAT_004f7d24 * 2) + (short)param_3);
    param_3._0_2_ = (short)param_3 + 0x232;
  }
  else {
    if (DAT_004f7d24 != 2) goto LAB_004bbfa4;
    updateScreenMessage(param_1,param_2,param_3,0x198,0x1a4);
    updateScreenChatMessage(param_1,param_2,param_3,0x1e,100);
    iVar4 = (int)param_2;
    iVar5 = (int)(short)param_3;
    xTrans(0x98,0,0,0x330,0x54,param_1,iVar4,iVar5);
    xTrans(0x9a,0,0,0x24,0x284,param_1,iVar4,iVar5 + 0x54);
    xTrans(0x9b,0,0,0x24,0x284,param_1,iVar4 + 0x30c,iVar5 + 0x54);
    xTrans(0x99,0,0,0x330,0x28,param_1,iVar4,iVar5 + 0x2d8);
    uVar2 = extraout_var_03;
    if ((DAT_0053480b & 8) != 0) {
      iVar3 = (int)DAT_00530160;
      uVar2 = (undefined2)((uint)(iVar3 * 7) >> 0x10);
      if ((((&DAT_005572fa)[iVar3 * 0x38] != '\0') &&
          (uVar2 = (undefined2)((uint)(iVar3 * 0x3f) >> 0x10), (&DAT_0052f08a)[iVar3 * 0xfc] == -1))
         && (DAT_00558bd6 == '\0')) {
        xBlit(0x88,DAT_004f8268 * 0x11,0,0x11,0x11,param_1,iVar4 + 400,iVar5 + 0x2e1);
        uVar2 = extraout_var_04;
      }
    }
    drawTopBeacon(param_1,CONCAT22(uVar2,param_2 + 0x189),CONCAT22(uVar2,(short)param_3 + 0x17));
    cTurn_DrawShields(*(short *)(&DAT_004f7d68 + (uint)DAT_004f7d24 * 2) + param_2,
                      *(short *)(&DAT_004f7d70 + (uint)DAT_004f7d24 * 2) + (short)param_3,param_1);
    drawCurrTurnInfo(0xffffffff,&DAT_004f7d30,param_1,
                     *(short *)(&DAT_004f7d78 + (uint)DAT_004f7d24 * 2) + param_2,
                     *(short *)(&DAT_004f7d80 + (uint)DAT_004f7d24 * 2) + (short)param_3);
    param_3._0_2_ = (short)param_3 + 0x2f2;
  }
  drawEndTurnShields(param_1,param_2 + 0x2d,(short)param_3);
LAB_004bbfa4:
  uVar1 = (ushort)(DAT_004f8268 + 1 >> 0x1f);
  DAT_004f8268 = (((ushort)(DAT_004f8268 + 1) ^ uVar1) - uVar1 & 3 ^ uVar1) - uVar1;
  return;
}

/* 004bbfd0 | drawTopBeacon | decompiled */
void drawTopBeacon(undefined4 param_1,short param_2,short param_3)

{
  ushort uVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  undefined2 extraout_var;
  short sVar5;
  char local_20 [32];
  
  sVar2 = DAT_004f7d90;
  if (-1 < DAT_00530160) {
    iVar4 = (int)DAT_00530160;
    if (((&DAT_005592d5)[iVar4 * 6] == '\0') || ((&DAT_0052f08a)[iVar4 * 0xfc] != -1)) {
      if ((&DAT_0052f08a)[iVar4 * 0xfc] == -1) {
        xBlit(0x87,0,(int)(short)(DAT_00530160 * 0x1b),0x1b,0x1b,param_1,(int)param_2,(int)param_3);
      }
      else {
        sVar3 = (short)((DAT_004f7d8c * 0x1b) / 100);
        if (0x1a < sVar3) {
          sVar3 = 0x1b;
        }
        if (sVar3 < 1) {
          sVar3 = 0;
        }
        sVar5 = DAT_004f7d90 * 0x1b;
        if (sVar3 < 0x1b) {
          xBlit(0x87,0x6c,(int)sVar5,0x1b,0x1b - sVar3,param_1,(int)param_2,(int)param_3);
        }
        if (0 < sVar3) {
          iVar4 = (int)sVar3;
          xBlit(0x87,0,(sVar5 - iVar4) + 0x1b,0x1b,iVar4,param_1,(int)param_2,
                (param_3 - iVar4) + 0x1b);
        }
        DAT_004f7d8c = getTurnPercentage();
        sprintf(local_20,&DAT_004f82c8,(int)DAT_004f7d8c);
        xSetFont(1,CONCAT22(extraout_var,*(undefined2 *)(&DAT_004f8258 + sVar2 * 2)),0,0,0);
        xStringCBM(param_1,param_2 + 0xe,param_3 + 6,local_20);
      }
    }
    else {
      xBlit(0x87,DAT_004f8250 * 0x1b,(int)(short)(DAT_00530160 * 0x1b),0x1b,0x1b,param_1,
            (int)param_2,(int)param_3);
    }
    uVar1 = (ushort)(DAT_004f8250 + 1 >> 0x1f);
    DAT_004f8250 = (((ushort)(DAT_004f8250 + 1) ^ uVar1) - uVar1 & 3 ^ uVar1) - uVar1;
  }
  return;
}

/* 004bc1d0 | drawStratFrame | decompiled */
void drawStratFrame(int param_1,short param_2,short param_3,short param_4,short param_5,
                   short param_6,short param_7)

{
  int iVar1;
  int iVar2;
  
  if (DAT_004f7d24 == 0) {
    if (param_4 < 0) {
      param_4 = 0;
      param_6 = 100;
      param_7 = 0x7d;
      param_5 = 0;
    }
    iVar2 = (int)param_5;
    iVar1 = (int)param_4;
    if (param_1 == 0) {
      xTransScr(0x6b,iVar1,iVar2,(int)param_6,(int)param_7,param_2 + iVar1,param_3 + iVar2);
      return;
    }
    xTrans(0x6b,iVar1,iVar2,(int)param_6,(int)param_7,param_1,param_2 + iVar1,param_3 + iVar2);
    return;
  }
  if (DAT_004f7d24 != 0) {
    if (2 < DAT_004f7d24) {
      return;
    }
    if (param_4 < 0) {
      param_4 = 0;
      param_6 = 200;
      param_7 = 0xfa;
      param_5 = 0;
    }
    iVar2 = (int)param_5;
    iVar1 = (int)param_4;
    if (param_1 != 0) {
      xTrans(0x7e,iVar1 + 4,iVar2 + 0x14,(int)param_6,(int)param_7,param_1,param_2 + iVar1,
             param_3 + iVar2);
      return;
    }
    xTransScr(0x7e,iVar1 + 4,iVar2 + 0x14,(int)param_6,(int)param_7,param_2 + iVar1,param_3 + iVar2)
    ;
  }
  return;
}

/* 004bc310 | drawEndTurnShields | decompiled */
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
      if (((&DAT_0052efa9)[iVar1] != '\0') && ((&DAT_0052f08a)[sVar2 * 0xfc] == -1)) {
        if (*(char *)((int)&DAT_004f7d50 + (uint)(byte)(&DAT_0052efab)[iVar1]) == '\0') {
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

/* 004bc3e0 | doQuit | decompiled */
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
  uVar1 = xcText_xGet(0x146,3);
  uVar2 = xcText_xGet(0x146,2);
  uVar3 = xcText_xGet(0x146,1);
  uVar4 = xcText_xGet(0x146,0);
  openYesno(uVar4,uVar3,uVar2,uVar1,uVar5,pcVar6,uVar7,uVar8);
  return;
}

/* 004bc440 | doActualQuit | decompiled */
void doActualQuit(char param_1)

{
  if (param_1 != '\0') {
    xcComm_xClose();
    if (DAT_004f7d20 != '\0') {
      openTalkingHead(0x12);
    }
    xcSage_xForceExit(0);
  }
  return;
}

/* 004bc480 | doNewGame | decompiled */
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
    uVar2 = xcText_xGet(0x148,0);
    writeScreenMessage(uVar2,uVar8);
    return;
  }
  uVar9 = 0;
  uVar7 = 0;
  pcVar6 = doActualNewGame;
  uVar5 = 0;
  uVar2 = xcText_xGet(0x147,3);
  uVar8 = xcText_xGet(0x147,2);
  uVar3 = xcText_xGet(0x147,1);
  uVar4 = xcText_xGet(0x147,0);
  openYesno(uVar4,uVar3,uVar8,uVar2,uVar5,pcVar6,uVar7,uVar9);
  return;
}

/* 004bc510 | doActualNewGame | decompiled */
void doActualNewGame(char param_1)

{
  if (param_1 != '\0') {
    ccNewGame();
    return;
  }
  return;
}

/* 004bc520 | callbackDrawScreen | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void callbackDrawScreen(void)

{
  int iVar1;
  
  if (DAT_004f826c != '\0') {
    iVar1 = xcDisplay_xGetCurrentView();
    if (iVar1 == 10) {
      if (((DAT_005592c4 == '\x01') && (DAT_004fb771 == '\0')) && ((DAT_00534804._2_1_ & 0x30) != 0)
         ) {
        _DAT_00560b14 = 1;
      }
      cMapDisplay_Redraw();
      return;
    }
  }
  return;
}

/* 004bc570 | drawNumberBox | decompiled */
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
    if (param_5 == '\0') goto LAB_004bc610;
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
LAB_004bc610:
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
      sVar3 = sVar3 + *(short *)(&DAT_004f8288 + local_10[iVar7] * 2);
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
      xTransScr(0x4e,(int)*(short *)(&DAT_004f8270 + iVar7),local_14 + 0x88,
                (int)*(short *)(&DAT_004f8288 + local_10[iVar1] * 2),0xb,(int)sVar3,local_4);
      sVar3 = sVar3 + *(short *)(&DAT_004f8288 + iVar7);
    } while (sVar5 < (short)(sVar8 + 1));
  }
  return;
}

/* 004bc700 | initScreenMessage | decompiled */
void initScreenMessage(void)

{
  int iVar1;
  short sVar2;
  
  sVar2 = 0;
  do {
    iVar1 = (int)sVar2;
    sVar2 = sVar2 + 1;
    (&DAT_0057f738)[iVar1] = 0;
    (&DAT_0057f748)[iVar1 * 0x40] = 0;
  } while (sVar2 < 4);
  cMapDisplay_DirtyAll();
  return;
}

/* 004bc730 | writeScreenMessage | decompiled */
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
  while ((&DAT_0057f748)[sVar2 * 0x40] != '\0') {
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
  pcVar7 = &DAT_0057f748 + sVar2 * 0x40;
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
  (&DAT_0057f738)[sVar2] = DVar3 + param_2 * 100;
  cMapDisplay_DirtyAll();
  return;
}

/* 004bc7b0 | updateScreenMessage | decompiled */
void updateScreenMessage(undefined4 param_1,short param_2,short param_3,short param_4,short param_5)

{
  char *pcVar1;
  DWORD DVar2;
  int iVar3;
  short sVar4;
  
  sVar4 = 0;
  do {
    iVar3 = (int)sVar4;
    pcVar1 = &DAT_0057f748 + iVar3 * 0x40;
    if (*pcVar1 != '\0') {
      DVar2 = xcTimer_xGetTimer();
      if ((int)(&DAT_0057f738)[iVar3] < (int)DVar2) {
        xSetFont(3,0x90,10,10,0x20);
        xStringCBM(param_1,(int)param_4 + (int)param_2,(int)param_5 + iVar3 * 0x16 + (int)param_3,
                   pcVar1);
        (&DAT_0057f738)[iVar3] = 0;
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

/* 004bc890 | clickAwayScreenMessages | decompiled */
void clickAwayScreenMessages(void)

{
  bool bVar1;
  short sVar2;
  
  bVar1 = false;
  sVar2 = 0;
  do {
    if ((&DAT_0057f748)[sVar2 * 0x40] != '\0') {
      bVar1 = true;
      (&DAT_0057f748)[sVar2 * 0x40] = '\0';
      (&DAT_0057f738)[sVar2] = 0;
    }
    sVar2 = sVar2 + 1;
  } while (sVar2 < 4);
  if (bVar1) {
    cMapDisplay_DirtyAll();
  }
  return;
}

/* 004bc8d0 | notifyDrowning | decompiled */
void notifyDrowning(short param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if ((param_1 != DAT_00558f98) && (param_1 != DAT_00530160)) {
    cMessageArea_AddMessage(0x19,param_1,param_2,&DAT_004f20bc,param_3,param_4);
    return;
  }
  DAT_004f7d5c = 1;
  DAT_0057f3fc = (undefined2)param_3;
  DAT_0057f3f8 = (undefined2)param_4;
  DAT_0057f728 = param_1;
  DAT_0057f84c = (undefined2)param_2;
  return;
}

/* 004bc940 | notifyOfItemPickup | decompiled */
void notifyOfItemPickup(void)

{
  DAT_004f7d60 = 1;
  return;
}

/* 004bc950 | initScreenChatMessage | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void initScreenChatMessage(void)

{
  int iVar1;
  short sVar2;
  
  sVar2 = 0;
  _DAT_0057f720 = 0;
  DAT_0057f724 = 0;
  do {
    iVar1 = (int)sVar2;
    sVar2 = sVar2 + 1;
    (&DAT_0057f700)[iVar1] = 0;
    (&DAT_0057f400)[iVar1 * 0x60] = 0;
  } while (sVar2 < 8);
  cMapDisplay_DirtyAll();
  return;
}

/* 004bc990 | writeScreenChatMessage | decompiled */
void writeScreenChatMessage(short param_1,undefined4 param_2,short param_3)

{
  int iVar1;
  DWORD DVar2;
  int iVar3;
  
  iVar3 = (int)param_1;
  sprintf(&DAT_0057f400 + iVar3 * 0x60,s__s___s_004f82d0,&DAT_0052efac + iVar3 * 0x7e,param_2);
  iVar1 = xcDisplay_xGetCurrentView();
  if (iVar1 == 10) {
    DVar2 = xcTimer_xGetTimer();
    (&DAT_0057f700)[iVar3] = DVar2 + param_3 * 100;
    cMapDisplay_DirtyAll();
    (&DAT_0057f720)[iVar3] = 0;
    return;
  }
  (&DAT_0057f700)[iVar3] = param_3 * 100;
  cMapDisplay_DirtyAll();
  (&DAT_0057f720)[iVar3] = 1;
  return;
}

/* 004bca40 | updateScreenChatMessage | decompiled */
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
    pcVar2 = &DAT_0057f400 + iVar4 * 0x60;
    if (*pcVar2 != '\0') {
      DVar1 = xcTimer_xGetTimer();
      if ((&DAT_0057f720)[iVar4] == '\0') {
        if ((int)(&DAT_0057f700)[iVar4] < (int)DVar1) {
          xSetFont(3,CONCAT22((short)((uint)(iVar4 * 0x3f) >> 0x10),
                              *(undefined2 *)(&DAT_0052f096 + iVar4 * 0x1f8)),
                   CONCAT22(extraout_var,*(undefined2 *)(&DAT_0052f098 + iVar4 * 0x1f8)),
                   CONCAT22(extraout_var,*(undefined2 *)(&DAT_0052f098 + iVar4 * 0x1f8)),0x20);
          xStringLBM(param_1,(int)param_4 + (int)param_2,
                     (iVar4 * 4 + 4) * 5 + (int)param_5 + (int)param_3,pcVar2);
          (&DAT_0057f700)[iVar4] = 0;
          *pcVar2 = '\0';
          cMapDisplay_DirtyAll();
        }
        else {
          xSetFont(3,CONCAT22((short)((uint)(iVar4 * 0x3f) >> 0x10),
                              *(undefined2 *)(&DAT_0052f096 + iVar4 * 0x1f8)),
                   CONCAT22(extraout_var,*(undefined2 *)(&DAT_0052f098 + iVar4 * 0x1f8)),
                   CONCAT22(extraout_var,*(undefined2 *)(&DAT_0052f098 + iVar4 * 0x1f8)),0x20);
          xStringLBM(param_1,(int)param_4 + (int)param_2,
                     (iVar4 * 4 + 4) * 5 + (int)param_5 + (int)param_3,pcVar2);
        }
      }
      else {
        (&DAT_0057f700)[iVar4] = (&DAT_0057f700)[iVar4] + DVar1;
        xSetFont(3,CONCAT22((short)((uint)(iVar4 * 0x3f) >> 0x10),
                            *(undefined2 *)(&DAT_0052f096 + iVar4 * 0x1f8)),
                 CONCAT22(extraout_var,*(undefined2 *)(&DAT_0052f098 + iVar4 * 0x1f8)),
                 CONCAT22(extraout_var,*(undefined2 *)(&DAT_0052f098 + iVar4 * 0x1f8)),0x20);
        xStringLBM(param_1,(int)param_4 + (int)param_2,
                   (iVar4 * 4 + 4) * 5 + (int)param_5 + (int)param_3,pcVar2);
        (&DAT_0057f720)[iVar4] = 0;
      }
    }
    local_50[0] = local_50[0] + 1;
  } while (local_50[0] < 8);
  if (((DAT_005592ca == 4) && (-1 < DAT_0055a358)) && (DAT_0055a358 < 8)) {
    iVar4 = 0xb - DAT_0055a356;
    if (iVar4 < 1) {
      iVar4 = 0;
    }
    iVar4 = (int)(short)iVar4;
    pcVar2 = (char *)xcText_xGet(0x2b,0);
    sprintf((char *)local_50,pcVar2,iVar4);
    iVar4 = DAT_0055a358 * 0x1f8;
    uVar3 = CONCAT22(DAT_0055a358 >> 0xf,*(undefined2 *)(&DAT_0052f098 + iVar4));
    xSetFont(3,CONCAT22((short)((uint)iVar4 >> 0x10),*(undefined2 *)(&DAT_0052f096 + iVar4)),uVar3,
             uVar3,0x20);
    xStringLBM(param_1,(int)param_4 + (int)param_2,(int)param_5 + (int)param_3,local_50);
  }
  return;
}

/* 004bcca0 | notifyOfAutoCentre | decompiled */
void notifyOfAutoCentre(int param_1)

{
  DWORD DVar1;
  int iVar2;
  undefined2 extraout_var;
  undefined2 uVar3;
  
  DVar1 = xcTimer_xGetTimer();
  uVar3 = extraout_var;
  if ((0 < param_1) &&
     (uVar3 = (undefined2)((uint)(DAT_00530160 * 0x3f) >> 0x10),
     (&DAT_0052f08a)[DAT_00530160 * 0xfc] == -1)) {
    DAT_004f7d18 = 1;
    DAT_004f7d1c = DVar1 + param_1 * 100;
    return;
  }
  if ((&DAT_005658c0)[DAT_00530160 * 0x278] != 0) {
    iVar2 = (int)(short)(&DAT_005658c0)[DAT_00530160 * 0x278];
    requestCentre(CONCAT22((short)((uint)(iVar2 * 7) >> 0x10),DAT_00530160),
                  CONCAT22((short)((uint)(iVar2 * 0x1c) >> 0x10),
                           *(undefined2 *)(&DAT_005482ca + iVar2 * 0x1c)),
                  CONCAT22(uVar3,*(undefined2 *)(&DAT_005482cc + iVar2 * 0x1c)),0);
  }
  return;
}

/* 004bcd40 | drawMainButt | decompiled */
void drawMainButt(short param_1)

{
  short sVar1;
  short sVar2;
  short sVar3;
  
  if (param_1 != DAT_004f7d08) {
    if (param_1 == -2) {
      sVar3 = 0;
      do {
        sVar1 = sVar3 % 3;
        sVar2 = sVar3 / 3;
        sVar3 = sVar3 + 1;
        xTransScr(0x3b,(int)(short)(sVar1 * 0x21 + 0x68),(int)(short)(sVar2 << 6),0x21,0x20,
                  (int)(short)(sVar1 * 0x24 + DAT_004f7d0c),
                  (int)(short)(sVar2 * 0x23 + DAT_004f7d10));
      } while (sVar3 < 6);
      return;
    }
    if (((param_1 != DAT_004f7d08) && (-1 < DAT_004f7d08)) && (DAT_004f7d08 < 6)) {
      xTransScr(0x3b,(int)(short)((DAT_004f7d08 % 3) * 0x21 + 0x68),
                (int)(short)(DAT_004f7d08 / 3 << 6),0x21,0x20,
                (int)(short)((DAT_004f7d08 % 3) * 0x24 + DAT_004f7d0c),
                (int)(short)((DAT_004f7d08 / 3) * 0x23 + DAT_004f7d10));
    }
    DAT_004f7d08 = param_1;
    if ((-1 < param_1) && (param_1 < 6)) {
      xTransScr(0x3b,(int)(short)((param_1 % 3) * 0x21 + 0x68),
                (int)(short)((param_1 / 3) * 0x40 + 0x20),0x21,0x20,
                (int)(short)((param_1 % 3) * 0x24 + DAT_004f7d0c),
                (int)(short)((param_1 / 3) * 0x23 + DAT_004f7d10));
    }
  }
  return;
}

/* 004bcec0 | checkForBreak | decompiled */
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
    if ((((&DAT_0052efa9)[iVar2] != '\0') && ((&DAT_0052efa8)[iVar2] != '\0')) &&
       ((&DAT_0052f08a)[sVar1 * 0xfc] == -1)) {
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

/* 004bcf50 | doSystemMessage | decompiled */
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
  puStack_c = &LAB_004bd083;
  *unaff_FS_OFFSET = &local_10;
  if (param_1 == -7) {
    if (DAT_004f9214 != '\0') {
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
    uVar5 = xcText_xGet(0x14a,0);
    writeScreenMessage(uVar5,uVar11);
    initMovementManager();
  }
  else if (param_1 == -4) {
    uVar7 = (uint)param_2;
    iVar8 = uVar7 + 1;
    pcVar4 = (char *)xcText_xGet(0x149,0);
    sprintf(local_68,pcVar4,iVar8);
    writeScreenMessage(local_68,0x32);
    if ((param_2 == 0) && (sVar3 = xCommMyNumber(), sVar3 == 0)) {
      uVar11 = 0x32;
      uVar5 = xcText_xGet(0x14a,0);
      writeScreenMessage(uVar5,uVar11);
      initMovementManager();
    }
    sVar3 = 0;
    do {
      iVar8 = (int)sVar3;
      iVar9 = iVar8 * 0x1f8;
      if ((byte)(&DAT_0052efab)[iVar9] == uVar7) {
        if ((((&DAT_0052efa8)[iVar9] != '\0') && ((&DAT_0052f08a)[iVar8 * 0xfc] == -1)) &&
           ((&DAT_0052efa9)[iVar9] != '\0')) {
          (&DAT_0052f08a)[sVar3 * 0xfc] = 2;
          break;
        }
        if ((((byte)(&DAT_0052efab)[iVar9] == uVar7) && ((&DAT_0052efa8)[iVar9] != '\0')) &&
           (((&DAT_0052f08a)[iVar8 * 0xfc] == -1 && ((&DAT_0052efa9)[iVar9] == '\0')))) {
          (&DAT_0052f08a)[sVar3 * 0xfc] = 2;
          (&DAT_0052efab)[sVar3 * 0x1f8] = 0xff;
          break;
        }
      }
      sVar3 = sVar3 + 1;
    } while (sVar3 < 8);
    sVar3 = 0;
    do {
      bVar2 = (&DAT_0052efab)[sVar3 * 0x1f8];
      if ((int)uVar7 < (int)(uint)bVar2) {
        (&DAT_0052efab)[sVar3 * 0x1f8] = bVar2 - 1;
      }
      sVar3 = sVar3 + 1;
      local_14._2_2_ = param_2;
    } while (sVar3 < 8);
    for (; local_14._2_2_ < 7; local_14._2_2_ = local_14._2_2_ + 1) {
      iVar8 = (int)local_14._2_2_;
      local_18 = (LPCSTR)(iVar8 * 0x29);
      uVar7 = 0xffffffff;
      pcVar4 = &DAT_005684b1 + iVar8 * 0x29;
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
      pcVar10 = local_18 + 0x568488;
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
      (&DAT_004f4438)[iVar8] = (&DAT_004f4439)[iVar8];
    }
    sVar3 = xCommPlayerNumber();
    DAT_004f4424 = (uint)(1 < sVar3);
    if (sVar3 < 2) {
      DAT_004fc260 = 0;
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

/* 004bd320 | openIteminf | decompiled */
void openIteminf(undefined2 param_1,int param_2,int param_3)

{
  undefined4 local_8;
  undefined4 local_4;
  
  DAT_0057f858 = param_1;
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

/* 004bd3c0 | iteminfEvent | decompiled */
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

/* 004bd450 | iteminfLegal | decompiled */
void iteminfLegal(void)

{
  xcDisplay_xRefresh();
  return;
}

/* 004bd460 | iteminfCursor | decompiled */
void iteminfCursor(void)

{
  char cVar1;
  
  cVar1 = checkCountdownCursor();
  if (cVar1 == '\0') {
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

/* 004bd4f0 | iteminfPrePost | decompiled */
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

/* 004bd530 | iteminfDraw | decompiled */
void iteminfDraw(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 == 2) {
    xTransScr(0x53,(int)(short)((byte)(&DAT_0055509c)[DAT_0057f858 * 0xd8] >> 2 & 7) << 5,
              (int)((short)(ushort)((byte)(&DAT_0055509c)[DAT_0057f858 * 0xd8] >> 2) >> 3) << 5,0x20
              ,0x20,param_2,param_3);
  }
  return;
}

/* 004bd5a0 | draw_iteminf | decompiled */
void draw_iteminf(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_50 [80];
  
  xSetStrv(1,&DAT_00554fec + DAT_0057f858 * 0xd8);
  iVar1 = (int)DAT_0057f858;
  if ((short)(&DAT_005550b4)[iVar1 * 0x6c] < 1) {
    getPowerName(&DAT_005550a4 + iVar1 * 0x6c,1,local_50);
    uVar2 = 6;
  }
  else {
    getPowerName(&DAT_005550a4 + iVar1 * 0x6c,1,local_50);
    xSetStrv(3,local_50);
    getPowerName(&DAT_005550b4 + DAT_0057f858 * 0x6c,1,local_50);
    uVar2 = 4;
  }
  xSetStrv(uVar2,local_50);
  xSetDocString(5,&DAT_0055500c + DAT_0057f858 * 0xd8);
  return;
}

/* 004bd670 | openCampn | decompiled */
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
  
  DAT_0057f860 = 0xffff;
  DAT_0057f85c = param_1;
  if (((param_1 == 5) &&
      (cVar1 = readCampaignData(local_1fc), param_1 = DAT_0057f85c, cVar1 != '\0')) &&
     ((int)local_1d0 <= DAT_0055a352 + 1)) {
    param_1 = 2;
  }
  DAT_0057f85c = param_1;
  if ((param_1 == 5) || (param_1 == 2)) {
    cVar1 = readCampaignData(local_1fc);
    if ((cVar1 != '\0') && (acStack_11a[DAT_0055a352 * 9] != '\0')) {
      stopMusic();
      sprintf(local_24c,s__s_SMK_004f82d8,acStack_11a + DAT_0055a352 * 9);
      DAT_004f826c = 0;
      playVideo(local_24c,0x12,0x95,0xffffffff,0xffffffff,0);
      DAT_004f826c = 1;
    }
    if ((DAT_0057f85c == 2) && (acStack_66[DAT_0055a352 * 9] == '\0')) {
      openStartup();
      return;
    }
  }
  if (DAT_004f9138 == 800) {
    xSetViewData(0x8c,800,600);
    uVar3 = 0x3c;
    uVar2 = 0x50;
  }
  else {
    if (DAT_004f9138 != 0x400) goto LAB_004bd7d3;
    xSetViewData(0x8d,0x400,0x300);
    uVar3 = 0x90;
    uVar2 = 0xc0;
  }
  xSetViewModOffset(uVar2,uVar3);
LAB_004bd7d3:
  xcDisplay_xOpenScreen(4,campnEvent,campnLegal,campnCursor,campnPrePost,campnDraw,0xffffffff);
  draw_campn(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  nextCampaignStage();
  return;
}

/* 004bd830 | campnEvent | decompiled */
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

/* 004bd890 | campnLegal | decompiled */
void campnLegal(void)

{
  xcDisplay_xRefresh();
  return;
}

/* 004bd8a0 | campnCursor | decompiled */
void campnCursor(undefined4 param_1,undefined4 param_2)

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

/* 004bd9b0 | campnPrePost | decompiled */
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

/* 004bd9f0 | campnDraw | decompiled */
void campnDraw(void)

{
  return;
}

/* 004bda00 | draw_campn | decompiled */
void draw_campn(void)

{
  return;
}

/* 004bda10 | nextCampaignStage | decompiled */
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
  puStack_c = &LAB_004be27c;
  *unaff_FS_OFFSET = &uStack_10;
LAB_004bda37:
  DAT_0057f860 = DAT_0057f860 + 1;
  switch(DAT_0057f85c) {
  case 0:
    if (DAT_0057f860 == 0) {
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
        openCamptxt(local_2b7,s_CAMPN_TXT_004f338c,0x12,nextCampaignStage);
      }
      goto switchD_004bda4e_caseD_3;
    }
    if (DAT_0057f860 == 1) {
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
        goto switchD_004bda4e_caseD_3;
      }
      uVar6 = 0xffffffff;
      DAT_0055a344 = 1;
      pcVar3 = (char *)&DAT_004f4418;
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
      pcVar10 = (char *)&DAT_0055a345;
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
      DAT_0055a352 = 0;
      DAT_0055a354 = local_294;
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
      pcVar10 = (char *)&DAT_004f4408;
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
      DAT_0055c888 = 0;
      do {
        sVar9 = 0;
        (&DAT_0055d0b8)[sVar8 * 9] = 0;
        do {
          iVar2 = (int)sVar9;
          sVar9 = sVar9 + 1;
          (&DAT_0055d100)[iVar2 + sVar8 * 6] = 0;
        } while (sVar9 < 6);
        sVar8 = sVar8 + 1;
      } while (sVar8 < 8);
      if (local_238[0] != '\0') {
        stopMusic();
        sprintf(local_60,s__s_SMK_004f82d8,local_238);
        playVideo(local_60,0x12,0xb5,0xffffffff,0xffffffff,0);
        playMusic(0,0xffffffff,0);
      }
      if (local_184[0] != '\0') {
        sprintf(local_60,s__s_txt_004f3398,local_184);
        iVar2 = DAT_0055a352 + 1;
        pcVar3 = (char *)xcText_xGet(0x81,0);
        sprintf(local_b0,pcVar3,iVar2);
        openCamptxt(local_b0,local_60,0x12,nextCampaignStage);
        goto switchD_004bda4e_caseD_3;
      }
      goto LAB_004bda37;
    }
    if (DAT_0057f860 != 2) goto switchD_004bda4e_caseD_3;
    DAT_0055909a = 0;
    load_sides();
    DAT_005592ca = 0;
    load_campaign_options(0);
    DAT_005592c6 = 0;
    DAT_005592c8 = 0;
    initSetupFlags();
    break;
  case 1:
    if (DAT_0057f860 == 0) {
      cVar1 = readCampaignData(local_2c0);
      if (cVar1 == '\0') {
LAB_004be455:
        uVar14 = 0;
        uVar13 = 0;
        uVar12 = 0;
        uVar11 = 0;
        uVar4 = xcText_xGet(0x80,1);
        uVar5 = xcText_xGet(0x80,0);
        openMessage(uVar5,uVar4,uVar11,uVar12,uVar13,uVar14);
        xcSage_xForceExit(0);
        goto switchD_004bda4e_caseD_3;
      }
      if (local_238[DAT_0055a352 * 9] != '\0') {
        stopMusic();
        sprintf(local_60,s__s_SMK_004f82d8,local_238 + DAT_0055a352 * 9);
        playVideo(local_60,0x12,0xb5,0xffffffff,0xffffffff,0);
        playMusic(0,0xffffffff,0);
      }
      if (local_184[DAT_0055a352 * 9] != '\0') {
        sprintf(local_60,s__s_txt_004f3398,local_184 + DAT_0055a352 * 9);
        iVar2 = DAT_0055a352 + 1;
        pcVar3 = (char *)xcText_xGet(0x81,0);
        sprintf(local_b0,pcVar3,iVar2);
        openCamptxt(local_b0,local_60,0x12,nextCampaignStage);
        goto switchD_004bda4e_caseD_3;
      }
      goto LAB_004bda37;
    }
    if (DAT_0057f860 != 1) goto switchD_004bda4e_caseD_3;
LAB_004be497:
    DAT_0055909a = 0;
    load_sides();
    DAT_005592ca = 0;
    load_campaign_options(CONCAT22(extraout_var_00,DAT_0055a352));
    initSetupFlags();
    DAT_005592c6 = 0;
    DAT_005592c8 = 0;
    break;
  case 2:
    if (DAT_0057f860 == 0) {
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
        iVar2 = xcFile_xOpen_char_Ptr_short_long(s_WORLD_DAT_004f82ec,2,1);
        if (iVar2 != 0) {
          xcFile_xWrite(local_d0,9);
          xcFile_xClose();
        }
        if (acStack_12a[DAT_0055a352 * 9] == '\0') {
          nextCampaignStage();
        }
        else {
          sprintf(local_60,s__s_txt_004f3398,acStack_12a + DAT_0055a352 * 9);
          pcVar3 = (char *)xcText_xGet(0x82,0);
          sprintf(local_b0,pcVar3);
          openText(local_b0,local_60,0x12,nextCampaignStage);
        }
        local_8 = 0xffffffff;
        compiler_unwind_nextCampaignStage_xcFile_dtor_state0();
      }
    }
    else if (DAT_0057f860 == 1) {
      openStartup();
    }
  default:
    goto switchD_004bda4e_caseD_3;
  case 5:
    switch(DAT_0057f860) {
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
        iVar2 = xcFile_xOpen_char_Ptr_short_long(s_WORLD_DAT_004f82ec,2,1);
        if (iVar2 != 0) {
          xcFile_xWrite(local_d0,9);
          xcFile_xClose();
        }
        playMusic(0,0xffffffff,0);
        if (acStack_12a[DAT_0055a352 * 9] == '\0') {
          nextCampaignStage();
        }
        else {
          sprintf(local_60,s__s_txt_004f3398,acStack_12a + DAT_0055a352 * 9);
          pcVar3 = (char *)xcText_xGet(0x82,0);
          sprintf(local_b0,pcVar3);
          openText(local_b0,local_60,0x12,nextCampaignStage);
        }
        local_8 = 0xffffffff;
        compiler_unwind_nextCampaignStage_xcFile_dtor_state1();
      }
      goto switchD_004bda4e_caseD_3;
    case 1:
      cVar1 = readRewardData(local_c4);
      if (cVar1 != '\0') {
        openArmyimp(local_c4);
        goto switchD_004bda4e_caseD_3;
      }
      goto LAB_004bda37;
    case 2:
      cVar1 = readCampaignData(local_2c0);
      if (cVar1 != '\0') {
        calculate_hero_carryover();
        DAT_0055a352 = DAT_0055a352 + 1;
        uVar6 = 0xffffffff;
        pcVar3 = local_292 + DAT_0055a352 * 9;
        goto code_r0x004be30d;
      }
      uVar14 = 0;
      uVar13 = 0;
      uVar12 = 0;
      uVar11 = 0;
      uVar4 = xcText_xGet(0x80,1);
      uVar5 = xcText_xGet(0x80,0);
      openMessage(uVar5,uVar4,uVar11,uVar12,uVar13,uVar14);
      xcSage_xForceExit(0);
      goto switchD_004bda4e_caseD_3;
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
        goto switchD_004bda4e_caseD_3;
      }
      if (local_238[DAT_0055a352 * 9] != '\0') {
        stopMusic();
        sprintf(local_60,s__s_SMK_004f82d8,local_238 + DAT_0055a352 * 9);
        playVideo(local_60,0x12,0xb5,0xffffffff,0xffffffff,0);
        playMusic(0,0xffffffff,0);
      }
      if (local_184[DAT_0055a352 * 9] != '\0') {
        sprintf(local_60,s__s_txt_004f3398,local_184 + DAT_0055a352 * 9);
        iVar2 = DAT_0055a352 + 1;
        pcVar3 = (char *)xcText_xGet(0x81,0);
        sprintf(local_b0,pcVar3,iVar2);
        openCamptxt(local_b0,local_60,0x12,nextCampaignStage);
        goto switchD_004bda4e_caseD_3;
      }
      goto LAB_004bda37;
    case 4:
      DAT_0055909a = 0;
      load_sides();
      DAT_005592ca = 0;
      load_campaign_options(CONCAT22(extraout_var,DAT_0055a352));
      DAT_005592c6 = 0;
      DAT_005592c8 = 0;
      initSetupFlags();
      break;
    default:
      goto switchD_004bda4e_caseD_3;
    }
    break;
  case 6:
    if (DAT_0057f860 == 0) {
      playMusic(0,0xffffffff,0);
      sprintf(local_60,s_LOSS_d_TXT_004f82e0,(int)DAT_0055a352);
      pcVar3 = (char *)xcText_xGet(0x83,0);
      sprintf(local_b0,pcVar3);
      openText(local_b0,local_60,0x12,nextCampaignStage);
      goto switchD_004bda4e_caseD_3;
    }
    if (DAT_0057f860 != 1) {
      if (DAT_0057f860 == 2) goto LAB_004be497;
      goto switchD_004bda4e_caseD_3;
    }
    cVar1 = readCampaignData(local_2c0);
    if (cVar1 == '\0') goto LAB_004be455;
    iVar2 = (int)DAT_0055a352;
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
    pcVar10 = (char *)&DAT_004f4408;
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
      sprintf(local_60,s__s_SMK_004f82d8,local_238 + DAT_0055a352 * 9);
      playVideo(local_60,0x12,0xb5,0xffffffff,0xffffffff,0);
      playMusic(0,0xffffffff,0);
    }
    if (local_184[DAT_0055a352 * 9] != '\0') goto code_r0x004bdeeb;
    goto LAB_004bda37;
  }
  ccSetupBegin();
  goto switchD_004bda4e_caseD_3;
code_r0x004bdeeb:
  sprintf(local_60,s__s_txt_004f3398,local_184 + DAT_0055a352 * 9);
  iVar2 = DAT_0055a352 + 1;
  pcVar3 = (char *)xcText_xGet(0x81,0);
  sprintf(local_b0,pcVar3,iVar2);
  openCamptxt(local_b0,local_60,0x12,nextCampaignStage);
  goto switchD_004bda4e_caseD_3;
  while( true ) {
    uVar6 = uVar6 - 1;
    pcVar10 = pcVar3 + 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar10;
    if (cVar1 == '\0') break;
code_r0x004be30d:
    pcVar10 = pcVar3;
    if (uVar6 == 0) break;
  }
  uVar6 = ~uVar6;
  pcVar3 = pcVar10 + -uVar6;
  pcVar10 = (char *)&DAT_004f4408;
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
switchD_004bda4e_caseD_3:
  *unaff_FS_OFFSET = uStack_10;
  return;
}

/* 004be13f | compiler_unwind_nextCampaignStage_xcFile_dtor_state0 | decompiled */
void compiler_unwind_nextCampaignStage_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 004be199 | switchD_004bdcf9::caseD_0 | decompiled */
void switchD_004bdcf9::caseD_0(void)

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
    iVar3 = xcFile_xOpen_char_Ptr_short_long(s_WORLD_DAT_004f82ec,2,1);
    if (iVar3 != 0) {
      xcFile_xWrite(unaff_EBP + -0xcc,9);
      xcFile_xClose();
    }
    playMusic(0,0xffffffff,0);
    pcVar1 = (char *)(unaff_EBP + -0x126 + DAT_0055a352 * 9);
    if (*pcVar1 == '\0') {
      nextCampaignStage();
    }
    else {
      (*unaff_EBX)(unaff_EBP + -0x5c,s__s_txt_004f3398,pcVar1);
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

/* 004be286 | compiler_unwind_nextCampaignStage_xcFile_dtor_state1 | decompiled */
void compiler_unwind_nextCampaignStage_xcFile_dtor_state1(void)

{
  xcFile_dtor();
  return;
}

/* 004be520 | readCampaignData | decompiled */
bool readCampaignData(undefined4 param_1)

{
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004be5b3;
  *unaff_FS_OFFSET = &local_10;
  xcFile_ctor_void();
  local_8 = 0;
  iVar1 = xcFile_xOpen_char_Ptr_short_long(s_CAMPAIGN_DAT_004f82f8,1,0x12);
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

/* 004be5bd | compiler_unwind_readCampaignData_xcFile_dtor_state0 | decompiled */
void compiler_unwind_readCampaignData_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 004be5d0 | readRewardData | decompiled */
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
  puStack_c = &LAB_004be679;
  *unaff_FS_OFFSET = &local_10;
  xcFile_ctor_void();
  local_8 = 0;
  sprintf(local_60,s_REWARD_d_DAT_004f8308,(int)DAT_0055a352);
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

/* 004be683 | compiler_unwind_readRewardData_xcFile_dtor_state0 | decompiled */
void compiler_unwind_readRewardData_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 004be690 | load_campaign_options | decompiled */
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
  puStack_c = &LAB_004be780;
  *unaff_FS_OFFSET = &local_10;
  xcFile_ctor_void();
  local_8 = 0;
  sprintf(local_60,s_OPT_d_DAT_004f8318,(int)param_1);
  iVar1 = xcFile_xOpen_char_Ptr_short_long(local_60,1,0x12);
  if (iVar1 == 0) {
    local_8 = 0xffffffff;
    compiler_unwind_load_campaign_options_xcFile_dtor_state0();
    uVar2 = 0;
  }
  else {
    xcFile_xRead(&DAT_00534804,0x2a);
    switch((DAT_00534804._1_1_ & 0x60) >> 5) {
    case 0:
      DAT_005592ca = 0;
      break;
    case 1:
      DAT_005592ca = 5;
      break;
    case 2:
      DAT_005592ca = 6;
      break;
    case 3:
      DAT_005592ca = 4;
    }
    xcFile_xClose();
    local_8 = 0xffffffff;
    compiler_unwind_load_campaign_options_xcFile_dtor_state0();
    uVar2 = 1;
  }
  *unaff_FS_OFFSET = local_10;
  return uVar2;
}

/* 004be78a | compiler_unwind_load_campaign_options_xcFile_dtor_state0 | decompiled */
void compiler_unwind_load_campaign_options_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 004be7b0 | load_campaign_army_additions | decompiled */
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
  
  if ((char)DAT_004f4418 != '\0') {
    sVar8 = 0;
    do {
      if (((&DAT_0052efa9)[sVar8 * 0x1f8] != '\0') &&
         (sVar2 = sVar8, (&DAT_0052f08a)[sVar8 * 0xfc] == -1)) break;
      sVar8 = sVar8 + 1;
      sVar2 = local_8;
    } while (sVar8 < 8);
    local_8 = sVar2;
    local_6 = 0;
    do {
      iVar5 = (int)local_6;
      if ((&DAT_0055d0b8)[iVar5 * 9] != '\0') {
        sVar8 = 0;
        iVar7 = (int)local_8;
        if (0 < (short)(&DAT_00534830)[iVar7]) {
          do {
            iVar6 = _stricmp(&DAT_00534918 + ((int)sVar8 + iVar7 * 0x10) * 0xfc,
                             &DAT_0055d0b8 + iVar5 * 9);
            if (iVar6 == 0) {
              iVar7 = ((int)sVar8 + iVar7 * 0x10) * 0xfc;
              iVar6 = iVar5 * 0xc;
              cVar1 = (&DAT_0055d106)[iVar6];
              (&DAT_00534922)[iVar7] =
                   (&DAT_00534922)[iVar7] + *(char *)(&DAT_0055d102 + iVar5 * 6) * DAT_004f64a8;
              (&DAT_00534923)[iVar7] =
                   (&DAT_00534923)[iVar7] + (&DAT_0055d104)[iVar6] * DAT_004f64ac;
              cVar3 = (&DAT_0055d108)[iVar6] * DAT_004f64b0;
              (&DAT_00534924)[iVar7] = (&DAT_00534924)[iVar7] + cVar1;
              (&DAT_00534927)[iVar7] = (&DAT_00534927)[iVar7] + cVar3;
              (&DAT_00534925)[iVar7] = (&DAT_00534925)[iVar7] - (&DAT_0055d10a)[iVar6];
              bVar4 = (&DAT_00534922)[iVar7];
              if (8 < bVar4) {
                bVar4 = 9;
              }
              if (bVar4 < 2) {
                bVar4 = 1;
              }
              (&DAT_00534922)[iVar7] = bVar4;
              bVar4 = (&DAT_00534923)[iVar7];
              if (0x31 < bVar4) {
                bVar4 = 0x32;
              }
              if (bVar4 < 2) {
                bVar4 = 1;
              }
              (&DAT_00534923)[iVar7] = bVar4;
              bVar4 = (&DAT_00534924)[iVar7];
              if (3 < bVar4) {
                bVar4 = 4;
              }
              if (bVar4 < 2) {
                bVar4 = 1;
              }
              (&DAT_00534924)[iVar7] = bVar4;
              bVar4 = (&DAT_00534927)[iVar7];
              if (6 < bVar4) {
                bVar4 = 7;
              }
              if (bVar4 < 2) {
                bVar4 = 1;
              }
              (&DAT_00534927)[iVar7] = bVar4;
              break;
            }
            sVar8 = sVar8 + 1;
          } while (sVar8 < (short)(&DAT_00534830)[iVar7]);
        }
      }
      local_6 = local_6 + 1;
    } while (local_6 < 8);
  }
  return 1;
}

/* 004be960 | human_dead_in_campaign | decompiled */
uint human_dead_in_campaign(void)

{
  uint in_EAX;
  int iVar1;
  uint3 uVar2;
  short sVar3;
  
  if ((char)DAT_004f4418 == '\0') {
    return in_EAX & 0xffffff00;
  }
  sVar3 = 0;
  while( true ) {
    iVar1 = sVar3 * 0x1f8;
    uVar2 = (uint3)((uint)iVar1 >> 8);
    if (((&DAT_0052efa9)[iVar1] != '\0') && ((&DAT_0052f08a)[sVar3 * 0xfc] == -1)) break;
    sVar3 = sVar3 + 1;
    if (7 < sVar3) {
      return CONCAT31(uVar2,1);
    }
  }
  return (uint)uVar2 << 8;
}

/* 004be9b0 | moveArmy | decompiled */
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
  if ((((param_1 < 0) || (param_2 < 0)) || (DAT_004fc278 <= param_1)) || (DAT_004fc27a <= param_2))
  {
    return 0;
  }
  if (DAT_004f3e78 != 0) {
    DAT_00558f98 = DAT_004f3e74;
    DAT_00530160 = DAT_004f3e74;
  }
  do {
    local_24 = 0;
    iVar4 = (int)(short)(&DAT_005658c0)[DAT_004f3e74 * 0x278];
    local_22 = (short)(char)(&DAT_005482df)[iVar4 * 0x1c];
    iVar5 = iVar4 * 0x1c;
    sVar3 = getCityAt(CONCAT22((short)((uint)iVar5 >> 0x10),*(undefined2 *)(&DAT_005482ca + iVar5)),
                      CONCAT22((short)((uint)(iVar4 * 7) >> 0x10),
                               *(undefined2 *)(&DAT_005482cc + iVar5)));
    if ((local_22 < 0) || (7 < local_22)) {
      local_22 = 0;
    }
    sVar7 = 0;
    do {
      iVar6 = (int)sVar7;
      iVar5 = (int)DAT_004f3e74;
      local_10[iVar6] = 0;
      sVar1 = *(short *)(&DAT_005658c4 + (iVar6 + iVar5 * 0x278) * 2);
      if (sVar1 != 0) {
        local_10[iVar6] = sVar1;
        iVar6 = sVar1 * 0x1c;
        *(short *)(&DAT_005482ce + sVar1 * 7) = param_1;
        *(short *)((int)&DAT_005482ce + iVar6 + 2) = param_2;
        if (-1 < sVar3) {
          (&DAT_005482de)[iVar6] = (char)sVar3;
        }
        doUpdateArmy(CONCAT22((short)((uint)(iVar5 * 0x4f) >> 0x10),sVar1));
      }
      sVar7 = sVar7 + 1;
    } while (sVar7 < 8);
    sprintf(&DAT_0055d1d8,s_play__d_army__d___s___>___d___d__004f8410,(int)DAT_004f3e74,iVar4,
            (&PTR_DAT_004f8368)[local_22],(int)param_1,(int)param_2,(int)sVar2);
    setupPrintMatrix(10,&DAT_0055d1d8);
    ccMovePath(CONCAT22(extraout_var,DAT_004f3e74),param_1,param_2);
    sVar3 = doMove(CONCAT22(extraout_var_00,DAT_004f3e74));
    iVar6 = (int)sVar3;
    iVar4 = (int)(short)(&DAT_005658c0)[DAT_004f3e74 * 0x278];
    iVar5 = iVar4 * 0x1c;
    sprintf(&DAT_0055d1d8,s_Move_message__ar__d_to___d___d__a_004f83cc,iVar4,
            (int)*(short *)(&DAT_005482ce + iVar4 * 7),
            (int)*(short *)((int)&DAT_005482ce + iVar5 + 2),(int)*(short *)(&DAT_005482ca + iVar5),
            (int)*(short *)(&DAT_005482cc + iVar5),
            (uint)((&DAT_005658c0)[DAT_004f3e74 * 0x278] == 0),
            (uint)(*(short *)(&DAT_005482ce + iVar4 * 7) < 0),
            (uint)(*(short *)((int)&DAT_005482ce + iVar5 + 2) < 0),iVar6);
    setupPrintMatrix(0xb,&DAT_0055d1d8);
    switch(iVar6) {
    case 1:
    case 3:
      iVar5 = (short)(&DAT_005658c0)[DAT_004f3e74 * 0x278] * 0x1c;
      sprintf(&DAT_0055d1d8,s_Combat_City___d____d___d__Task___004f83a8,iVar6,
              (int)*(short *)(&DAT_005482ca + iVar5),(int)*(short *)(&DAT_005482cc + iVar5),
              (int)(char)(&DAT_005482df)[iVar5]);
      setupPrintMatrix(0xf,&DAT_0055d1d8);
LAB_004becc9:
      checkAttackCity();
      break;
    case 2:
      local_24 = dealWithEnemyArmy(local_10);
      break;
    case 5:
      if (((&DAT_005658c0)[DAT_004f3e74 * 0x278] != 0) &&
         (*(short *)(&DAT_005658d6 + DAT_004f3e74 * 0x4f0) != 0)) goto LAB_004becc9;
    }
    if (local_24 == 0) {
      if ((&DAT_005658c0)[DAT_004f3e74 * 0x278] != 0) {
        ccDeselect((int)DAT_004f3e74);
      }
      doCleanCityCheck();
      return 1;
    }
  } while( true );
}

/* 004bed40 | dealWithEnemyArmy | decompiled */
undefined4 dealWithEnemyArmy(int param_1)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  undefined2 extraout_var;
  undefined2 unaff_retaddr;
  short local_4;
  short sStack_2;
  
  getEnemyArmySquare(DAT_004f3e74,&sStack_2,&local_4);
  sVar2 = testThisCombat(CONCAT22(unaff_retaddr,sStack_2),CONCAT22(sStack_2,local_4));
  sVar3 = doFight(CONCAT22(extraout_var,DAT_004f3e74),CONCAT22(unaff_retaddr,sStack_2),
                  CONCAT22(sStack_2,local_4));
  sprintf(&DAT_0055d1d8,s_Stopped_at_enemy_square___d___d__004f843c,(int)sStack_2,(int)local_4,
          (int)sVar2,(int)sVar3,(int)*(short *)(&DAT_005658d6 + DAT_004f3e74 * 0x4f0),
          (uint)(sVar3 == 1));
  setupPrintMatrix(0x11,&DAT_0055d1d8);
  if (sVar3 != 1) {
    return 0;
  }
  sVar2 = 0;
  do {
    psVar1 = (short *)(param_1 + sVar2 * 2);
    sVar3 = *psVar1;
    if ((sVar3 != 0) && (((&DAT_005482da)[sVar3 * 0xe] & 0x4000) == 0)) {
      *psVar1 = 0;
    }
    sVar2 = sVar2 + 1;
  } while (sVar2 < 8);
  setTestGroup(param_1);
  return 1;
}

/* 004bee50 | checkAttackCity | decompiled */
void checkAttackCity(void)

{
  int iVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  
  sVar2 = *(short *)(&DAT_005658c2 + DAT_00530160 * 0x4f0);
  if (0 < (short)(&DAT_005658c0)[(short)DAT_004f3e74 * 0x278]) {
    iVar4 = (int)(short)(&DAT_005658c0)[(short)DAT_004f3e74 * 0x278];
    iVar1 = iVar4 * 0x1c;
    sVar5 = (short)(char)(&DAT_005482e0)[iVar1];
    iVar3 = (int)sVar5;
    if (((uint)(byte)(&DAT_00530349)[iVar3 * 0xde] != (int)(short)DAT_004f3e74) &&
       (((&DAT_005482df)[iVar1] == '\x04' || ((&DAT_005482df)[iVar1] == '\x03')))) {
      nowAttackCity(sVar5,CONCAT22((short)((uint)(iVar4 * 7) >> 0x10),
                                   *(undefined2 *)(&DAT_005482ca + iVar1)),
                    *(undefined2 *)(&DAT_005482cc + iVar4 * 0x1c));
      if ((byte)(&DAT_00530349)[iVar3 * 0xde] == DAT_004f3e74) {
        if (sVar2 != 0) {
          checkQuests(3,sVar2,(&DAT_005302a4)[iVar3 * 0x6f],
                      CONCAT22((short)DAT_004f3e74 >> 0xf,(&DAT_005302a6)[iVar3 * 0x6f]),sVar5,1);
        }
        setGroupTask(0,0,0,0);
        deselectGroup();
      }
    }
  }
  return;
}

/* 004bef60 | nowAttackCity | decompiled */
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
  sVar15 = 0;
  bVar5 = false;
  bVar2 = (&DAT_00530349)[uVar10 * 0xde];
  iVar1 = uVar10 * 0xde;
  uVar3 = *(ushort *)(&DAT_005658c2 + DAT_004f3e74 * 0x4f0);
  uVar4 = *(ushort *)(&DAT_005482e4 + (short)uVar3 * 0x1c);
  do {
    sVar13 = (&DAT_004f8388)[sVar15] + (&DAT_005302a4)[uVar10 * 0x6f];
    sVar14 = (&DAT_004f8390)[sVar15] + (&DAT_005302a6)[uVar10 * 0x6f];
    sVar6 = lordsDistance(sVar13,sVar14,param_2,param_3);
    if (sVar6 == 1) {
      bVar5 = true;
      break;
    }
    sVar15 = sVar15 + 1;
  } while (sVar15 < 4);
  if ((bVar5) && ((&DAT_00530348)[iVar1] != '\0')) {
    sVar6 = testThisCombat(sVar13,sVar14);
    checkTreacheryEnemy((&DAT_00530349)[iVar1]);
    sVar7 = doFight(CONCAT22(extraout_var,DAT_004f3e74),sVar13,sVar14);
    if (sVar7 == 1) {
      local_c = findPillageAmount(param_1);
      iVar12 = (int)DAT_004f3e74;
      if ((byte)(&DAT_0055a376)[iVar12 * 0x49a] == uVar10) {
        local_c = 0;
      }
      if ((&DAT_0052f08a)[iVar12 * 0xfc] == 0) {
        local_c = 0;
      }
      local_10 = CONCAT22(1,uVar3);
      if (((DAT_0053480b & 0x40) == 0) || ((&DAT_0055723c)[iVar12 * 0x10] == '\0')) {
        local_10 = (uint)uVar3;
      }
      iVar12 = iVar12 * 0x10;
      if (*(short *)(&DAT_00557242 + iVar12) != (short)param_1) {
        local_10 = local_10 & 0xffff;
      }
      if (*(short *)(&DAT_0055723e + iVar12) != (short)local_10) {
        local_10 = local_10 & 0xffff;
      }
      if ((local_10._2_2_ != 0) && (*(short *)(&DAT_00557240 + iVar12) == 7)) {
        local_c = 0;
      }
      local_a = (ushort)(local_10._2_2_ != 0);
      if (*(short *)(&DAT_00557240 + iVar12) != 8) {
        local_a = 0;
      }
      iVar8 = *(short *)(&DAT_0055723e + iVar12) * 0x1c;
      if ((*(short *)(&DAT_005482ca + iVar8) != sVar13) ||
         (*(short *)(&DAT_005482cc + iVar8) != sVar14)) {
        local_a = 0;
      }
      if (*(short *)(&DAT_00557242 + iVar12) != (short)param_1) {
        local_a = 0;
      }
      sprintf(&DAT_0055d1d8,s_Attack_City__d___s___k__d__Com___004f849c,uVar10,&DAT_005302a8 + iVar1
              ,(int)sVar15,(int)sVar6,1,(int)local_c,(int)(short)local_a);
      setupPrintMatrix(0x10,&DAT_0055d1d8);
      sprintf(&DAT_0055d1d8,s_Hero__d_grp_hero__d_004f8488,
              (int)*(short *)(&DAT_005658c2 + DAT_004f3e74 * 0x4f0),(int)(short)uVar3);
      setupPrintMatrix(0x11,&DAT_0055d1d8);
      uVar11 = extraout_var_02;
      uVar9 = extraout_var_00;
      if ((local_10._2_2_ == 0) &&
         (razeThisCity(param_1,(uint)CONCAT12(bVar2,(uVar4 & 0x3c00) >> 10)),
         uVar11 = extraout_var_03, uVar9 = extraout_var_01, extraout_AX != 0)) {
        local_a = 1;
      }
      if ((DAT_005592ca == 4) && (DAT_0055a35a == (short)param_1)) {
        local_a = 0;
      }
      if (local_a == 0) {
        if (0x13 < local_c) {
          bVar5 = true;
          if (((&DAT_00530348)[iVar1] == '\x02') && (local_c < 0x51)) {
            bVar5 = false;
          }
          if (((&DAT_00530348)[iVar1] == '\x03') && (local_c < 0xa1)) {
            bVar5 = false;
          }
          if (bVar5) {
            ccPillage(param_1,CONCAT22(uVar9,DAT_004f3e74));
          }
        }
      }
      else {
        ccRaze(param_1,CONCAT22(uVar11,DAT_004f3e74),CONCAT22(1,(ushort)bVar2));
        if ((short)local_10 != 0) {
          checkQuests(4,local_10,0,0,param_1,1);
          return;
        }
      }
    }
  }
  return;
}

/* 004bf310 | moveCurrentArmies | decompiled */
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
  if (1 < DAT_005482c8) {
    uVar7 = (uint)DAT_004f3e74;
    do {
      if (((&DAT_005482d6)[sVar5 * 0xe] & 0x1e0) >> 5 == uVar7) {
        *(ushort *)(&DAT_005482e4 + sVar5 * 0x1c) =
             *(ushort *)(&DAT_005482e4 + sVar5 * 0x1c) & 0xfffd;
      }
      sVar5 = sVar5 + 1;
    } while (sVar5 < DAT_005482c8);
  }
  sVar5 = 1;
  if (1 < DAT_005482c8) {
    do {
      iVar6 = (int)sVar5;
      iVar1 = iVar6 * 0x1c;
      if (((((((uint)(((&DAT_005482d6)[iVar6 * 0xe] & 0x1e0) >> 5) != (int)DAT_004f3e74) ||
             ((&DAT_005482df)[iVar1] == '\0')) || ((*(ushort *)(&DAT_005482e4 + iVar1) & 2) != 0))
           || (((short)*(ushort *)(&DAT_005482ca + iVar1) < 0 ||
               ((short)*(ushort *)(&DAT_005482cc + iVar1) < 0)))) ||
          ((8 < ((byte)(&DAT_005482da)[iVar6 * 0xe] & 0x7f) &&
           (((byte)((ushort)(&DAT_005482d8)[iVar6 * 0xe] >> 8) & 0x7f) < 5)))) ||
         ((*(ushort *)(&DAT_005482e4 + iVar1) & 0x3c00) != 0)) goto LAB_004bf6cc;
      sVar2 = -1;
      switch((&DAT_005482df)[iVar1]) {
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
        goto LAB_004bf6cc;
      case 7:
        if (((ushort)(byte)(&DAT_005482e1)[iVar1] == *(ushort *)(&DAT_005482ca + iVar1)) &&
           ((ushort)(byte)(&DAT_005482e2)[iVar1] == *(ushort *)(&DAT_005482cc + iVar1))) {
          sVar2 = 2;
        }
        else {
          uStack_12 = (ushort)(byte)(&DAT_005482e1)[iVar1];
          sVar2 = 0;
          local_14 = (ushort)(byte)(&DAT_005482e2)[iVar1];
        }
      }
      if ((*(short *)(&DAT_005482ca + iVar1) == -0x3415) &&
         (*(short *)(&DAT_005482cc + iVar1) == 0x4b)) {
        sprintf(&DAT_0055d1d8,s___1_Move_army__d_at___d___d__ord_004f8554,iVar6,0xffffcbeb,0x4b,
                (int)(char)(&DAT_005482df)[iVar1],(int)(short)uStack_12,(int)(short)local_14,
                (int)(char)(&DAT_005482de)[iVar1],(int)sVar2);
        setupPrintMatrix(5,&DAT_0055d1d8);
        printWaitOrEvent(2000);
      }
      if (sVar2 == -1) goto LAB_004bf6cc;
      sVar3 = armyStartAndEnd(sVar5,CONCAT22(local_10[0],uStack_12),CONCAT22(uStack_12,local_14),
                              local_10);
      if ((sVar3 != 0) && (sVar2 == 0)) {
        sVar4 = lordsDistance(CONCAT22(uStack_12,*(undefined2 *)(&DAT_005482ca + iVar1)),
                              CONCAT22(extraout_var,*(undefined2 *)(&DAT_005482cc + iVar1)),
                              CONCAT22(local_10[0],uStack_12),CONCAT22(uStack_12,local_14));
        sprintf(&DAT_0055d1d8,s_Overstacked__d__and_delayed_Dist_004f8524,(int)sVar3,(int)sVar4,
                (int)param_1);
        setupPrintMatrix(5,&DAT_0055d1d8);
        printWaitOrEvent(2000);
        if ((param_1 == 0) || (sVar4 < 5)) goto LAB_004bf6cc;
      }
      setTestGroup(local_10);
      switch(sVar2) {
      case 1:
      case 2:
        setGroupTask(0,0,0,0);
        deselectGroup();
        goto LAB_004bf6cc;
      case 3:
        changeGroupToFriendlyCity(sVar5,&uStack_12,&local_14);
        break;
      case 4:
        changeGroupToEnemyCity(sVar5,&uStack_12,&local_14);
        break;
      case 5:
        checkAttackCity();
        goto LAB_004bf6cc;
      }
      if (sVar5 == -0x535) {
        sprintf(&DAT_0055d1d8,s____Move_army__d_at___d___d__orde_004f84e4,0xfffffacb,
                (int)sRam0053f0fe,(int)sRam0053f100,(int)cRam0053f113,(int)(short)uStack_12,
                (int)(short)local_14,(int)cRam0053f112);
        setupPrintMatrix(5,&DAT_0055d1d8);
        printWaitOrEvent(2000);
      }
      moveArmy(CONCAT22(local_10[0],uStack_12),CONCAT22(uStack_12,local_14),0);
LAB_004bf6cc:
      sVar5 = sVar5 + 1;
    } while (sVar5 < DAT_005482c8);
  }
  return;
}

/* 004bf730 | changeGroupToFriendlyCity | decompiled */
void changeGroupToFriendlyCity(short param_1,undefined4 param_2,undefined4 param_3)

{
  setGroupTask(5,CONCAT22((short)((uint)(param_1 * 7) >> 0x10),
                          (short)(char)(&DAT_005482e0)[param_1 * 0x1c]),0,0);
  checkFriendlyCity(param_1,param_2,param_3);
  return;
}

/* 004bf770 | checkFriendlyCity | decompiled */
uint checkFriendlyCity(short param_1,short *param_2,short *param_3)

{
  short sVar1;
  int iVar2;
  short sVar3;
  
  iVar2 = (int)param_1;
  sVar1 = findCityAt(CONCAT22((short)((uint)(iVar2 * 7) >> 0x10),
                              *(undefined2 *)(&DAT_005482ca + iVar2 * 0x1c)),
                     CONCAT22(param_1 >> 0xf,*(undefined2 *)(&DAT_005482cc + iVar2 * 0x1c)),1);
  sVar3 = (short)(char)(&DAT_005482e0)[iVar2 * 0x1c];
  iVar2 = (int)sVar3;
  *param_2 = (&DAT_005302a4)[iVar2 * 0x6f] + 1;
  *param_3 = (&DAT_005302a6)[iVar2 * 0x6f] + 1;
  if (DAT_005302a2 <= sVar3) {
    return 2;
  }
  if ((&DAT_00530348)[iVar2 * 0xde] == '\0') {
    return 2;
  }
  if ((sVar1 != -1) && (sVar1 == sVar3)) {
    return 1;
  }
  return ((byte)(&DAT_00530349)[iVar2 * 0xde] == DAT_004f3e74) - 1 & 0xffff0004;
}

/* 004bf840 | changeGroupToEnemyCity | decompiled */
void changeGroupToEnemyCity(short param_1,undefined4 param_2,undefined4 param_3)

{
  setGroupTask(4,CONCAT22((short)((uint)(param_1 * 7) >> 0x10),
                          (short)(char)(&DAT_005482e0)[param_1 * 0x1c]),0,0);
  checkEnemyCity(param_1,4,param_2,param_3);
  return;
}

/* 004bf880 | checkEnemyCity | decompiled */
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
  
  uVar5 = *(ushort *)(&DAT_005482ca + param_1 * 0x1c);
  iVar1 = param_1 * 0x1c;
  uVar6 = *(ushort *)(&DAT_005482cc + iVar1);
  sVar7 = findCityAt(uVar5,uVar6,1);
  sVar10 = (short)(char)(&DAT_005482e0)[iVar1];
  bVar2 = (&DAT_005482e1)[iVar1];
  bVar3 = (&DAT_005482e2)[iVar1];
  iVar9 = (int)sVar10;
  bVar4 = (&DAT_00530349)[iVar9 * 0xde];
  iVar1 = iVar9 * 0xde;
  if (param_2 == 3) {
    *param_3 = (ushort)bVar2;
    *param_4 = (ushort)bVar3;
  }
  else {
    *param_3 = (&DAT_005302a4)[iVar9 * 0x6f];
    *param_4 = (&DAT_005302a6)[iVar9 * 0x6f];
    modifyCityXY(uVar5,uVar6,param_3,param_4);
  }
  if ((&DAT_00530348)[iVar1] == '\0') {
    return 2;
  }
  if ((bVar4 != 8) &&
     ((&DAT_005572c4)[(short)DAT_004f3e74 * 0x38 + (int)(short)(ushort)bVar4] == '\0')) {
    return 2;
  }
  if ((byte)(&DAT_00530349)[iVar1] == DAT_004f3e74) {
    return 2;
  }
  if (param_2 == 4) {
    sVar8 = nextToCity(sVar10,uVar5,uVar6);
    if (sVar8 != 0) {
      return 5;
    }
  }
  if (((param_2 == 3) && (uVar5 == bVar2)) && (uVar6 == bVar3)) {
    return 5;
  }
  if ((sVar7 != -1) && (sVar10 == sVar7)) {
    return 1;
  }
  sVar7 = testEnemyStatus((&DAT_00530349)[iVar1]);
  if (sVar7 == 0) {
    return 2;
  }
  return -(uint)((byte)(&DAT_00530349)[iVar1] == DAT_004f3e74) & 0xffff0003;
}

/* 004bfa60 | nextToCity | decompiled */
undefined4 nextToCity(short param_1,undefined2 param_2,undefined2 param_3)

{
  short sVar1;
  int iVar2;
  short sVar3;
  
  sVar3 = 0;
  do {
    iVar2 = (int)sVar3;
    sVar1 = lordsDistance((&DAT_004f8398)[iVar2] + (&DAT_005302a4)[param_1 * 0x6f],
                          CONCAT22((short)((uint)(iVar2 * 2) >> 0x10),
                                   (&DAT_004f83a0)[iVar2] + (&DAT_005302a6)[param_1 * 0x6f]),param_2
                          ,param_3);
    if (sVar1 == 1) {
      return 1;
    }
    sVar3 = sVar3 + 1;
  } while (sVar3 < 4);
  return 0;
}

/* 004bfae0 | armyStartAndEnd | decompiled */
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
    cVar1 = (&DAT_005482df)[iVar11];
    cVar2 = (&DAT_005482e0)[iVar11];
    cVar3 = (&DAT_005482e1)[iVar11];
    cVar4 = (&DAT_005482e2)[iVar11];
    sVar13 = *(short *)(&DAT_005482ca + iVar11);
    sVar5 = *(short *)(&DAT_005482cc + iVar11);
    sVar9 = 7;
    do {
      param_4[sVar9] = 0;
      bVar15 = sVar9 != 0;
      sVar9 = sVar9 + -1;
    } while (bVar15);
    sVar9 = 1;
    if ((param_2 == sVar13) && (param_3 == sVar5)) {
      param_3 = -1;
      param_2 = -1;
    }
    local_a = 0;
    local_8 = 0;
    sVar12 = DAT_005482c8;
    while (uVar6 = (ushort)uVar7, sVar12 != 0) {
      sVar12 = sVar12 + -1;
      iVar14 = (int)sVar12;
      iVar11 = iVar14 * 0x1c;
      if ((((*(byte *)((int)&DAT_005482da + iVar11 + 1) & 0x40) != 0) &&
          (((ushort)(&DAT_005482d6)[iVar14 * 0xe] & 0xffff01e0) >> 5 == (int)DAT_004f3e74)) &&
         (param_1 != sVar12)) {
        if ((param_2 == *(short *)(&DAT_005482ca + iVar11)) &&
           (*(short *)(&DAT_005482cc + iVar11) == param_3)) {
          local_a = local_a + 1;
        }
        else if ((((sVar13 == *(short *)(&DAT_005482ca + iVar11)) &&
                  ((*(short *)(&DAT_005482cc + iVar11) == sVar5 &&
                   ((&DAT_005482df)[iVar11] == cVar1)))) && ((&DAT_005482e0)[iVar11] == cVar2)) &&
                (((&DAT_005482e1)[iVar11] == cVar3 && ((&DAT_005482e2)[iVar11] == cVar4)))) {
          if (sVar9 < 8) {
            iVar11 = (int)sVar9;
            sVar9 = sVar9 + 1;
            param_4[iVar11] = sVar12;
          }
          uVar8 = ((&DAT_005482d8)[iVar14 * 0xe] & 0x7f00) >> 8;
          if (uVar8 <= uVar6) {
            uVar7 = (uint)uVar8;
          }
          if (((&DAT_005482da)[iVar14 * 0xe] & 0x7f) <= local_6) {
            local_6 = (&DAT_005482da)[iVar14 * 0xe] & 0x7f;
          }
          local_8 = local_8 + 1;
        }
      }
    }
    *param_4 = param_1;
    uVar8 = ((&DAT_005482d8)[iVar10 * 0xe] & 0x7f00) >> 8;
    if (uVar8 <= uVar6) {
      uVar6 = uVar8;
    }
    if (((&DAT_005482da)[iVar10 * 0xe] & 0x7f) <= local_6) {
      local_6 = (&DAT_005482da)[iVar10 * 0xe] & 0x7f;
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
        *(ushort *)(&DAT_005482e4 + sVar5 * 0x1c) = *(ushort *)(&DAT_005482e4 + sVar5 * 0x1c) | 2;
      }
      uVar7 = CONCAT22(sVar9,sVar13);
      bVar16 = sVar13 != 0;
      sVar13 = sVar13 + -1;
    } while (bVar16);
    if ((bVar15) &&
       (uVar7 = DAT_004f3e74 * 0x3f,
       (int)*(short *)(&DAT_0052f080 + DAT_004f3e74 * 0x1f8) <
       (int)local_a + (int)(short)(local_8 + 1))) {
      return CONCAT22((short)(uVar7 >> 0x10),local_8 + 1 + local_a);
    }
    uVar7 = uVar7 & 0xffff0000;
  }
  return uVar7;
}

/* 004bfde0 | openCampint | decompiled */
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

/* 004bfe30 | campintEvent | decompiled */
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

/* 004bff70 | campintLegal | decompiled */
void campintLegal(void)

{
  xSetButton(7,0);
  xSetButton(8,0);
  xSetButton(9,0);
  xSetButton(6,0);
  xcDisplay_xRefresh();
  return;
}

/* 004bffb0 | campintCursor | decompiled */
void campintCursor(undefined4 param_1,undefined4 param_2)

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

