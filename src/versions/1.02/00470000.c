/* Ghidra decompiler listing, Darklords Rising 1.02. Function names and types may be inferred. See functions.tsv. */
/* 0047014f | compiler_unwind_load_sides_xcFile_dtor_state0 | decompiled */
void compiler_unwind_load_sides_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 00470160 | msgSetupPGS | decompiled */
void msgSetupPGS(short param_1,undefined2 *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  undefined4 *puVar8;
  char *pcVar9;
  
  iVar6 = (int)param_1;
  iVar2 = iVar6 * 0x1f8;
  pcVar7 = (char *)(param_2 + 7);
  puVar8 = (undefined4 *)(&DAT_00536c26 + iVar6 * 0x1f8);
  for (iVar3 = 0x35; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar8 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    puVar8 = puVar8 + 1;
  }
  *(undefined2 *)(&DAT_00536c08 + iVar2) = *param_2;
  (&DAT_00536c18)[iVar2] = *(undefined1 *)(param_2 + 1);
  (&DAT_00536c19)[iVar2] = *(undefined1 *)((int)param_2 + 3);
  (&DAT_00536c14)[iVar6 * 0x7e] = *(undefined4 *)(param_2 + 2);
  *(undefined2 *)(&DAT_00536c0c + iVar2) = param_2[4];
  *(undefined2 *)(&DAT_00536c0e + iVar2) = param_2[5];
  uVar4 = 0xffffffff;
  *(undefined2 *)(&DAT_00536c10 + iVar2) = param_2[6];
  pcVar7 = (char *)(param_2 + 7);
  do {
    pcVar9 = pcVar7;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar9 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar9;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  pcVar7 = pcVar9 + -uVar4;
  pcVar9 = &DAT_00560b22 + iVar6 * 0x20;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar9 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    pcVar9 = pcVar9 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar9 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar9 = pcVar9 + 1;
  }
  iVar2 = xcDisplay_xGetCurrentView();
  if (iVar2 == 7) {
    xMarkIcon(iVar6 + 0x19);
    draw_setup(0);
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
    return;
  }
  DAT_004fc8b8 = 1;
  return;
}

/* 00470250 | msgSetupName | decompiled */
void msgSetupName(short param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  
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
  pcVar6 = (char *)(&DAT_00536b34 + param_1 * 0x7e);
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
  if (iVar2 == 7) {
    draw_setup(0);
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
    return;
  }
  DAT_004fc8b8 = 1;
  return;
}

/* 004702d0 | msgSetupLevel | decompiled */
void msgSetupLevel(short param_1,undefined4 param_2,short param_3)

{
  short sVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar3 = (int)(short)param_2;
  uVar4 = 0xffff;
  sVar2 = (&DAT_00536c12)[iVar3 * 0xfc];
  if (param_3 == sVar2) {
    return;
  }
  (&DAT_00536c12)[iVar3 * 0xfc] = param_3;
  (&DAT_00536b33)[iVar3 * 0x1f8] = (char)param_1;
  iVar3 = xcDisplay_xGetCurrentView();
  if (iVar3 != 7) {
    DAT_004fc8b8 = 1;
    return;
  }
  if ((sVar2 == 0) && (param_3 == 1)) {
    uVar4 = 0;
    goto LAB_00470435;
  }
  if ((sVar2 == 1) && (param_3 == 2)) {
    uVar4 = 1;
    goto LAB_00470435;
  }
  if ((sVar2 == 2) && (param_3 == 3)) {
    uVar4 = 2;
    goto LAB_00470435;
  }
  if (sVar2 == 3) {
    if ((param_3 == -1) && (sVar1 = xCommMyNumber(), sVar1 == param_1)) {
      uVar4 = 3;
      goto LAB_00470435;
    }
    if ((param_3 == -1) && (sVar1 = xCommMyNumber(), sVar1 != param_1)) {
      uVar4 = 4;
      goto LAB_00470435;
    }
  }
  if ((sVar2 == 3) && (param_3 == 0)) {
    uVar4 = 5;
    goto LAB_00470435;
  }
  if (sVar2 == -1) {
    if ((param_3 == 0) && (sVar2 = xCommMyNumber(), sVar2 == param_1)) {
      uVar4 = 6;
      goto LAB_00470435;
    }
    if (param_3 == 0) {
      sVar2 = xCommMyNumber();
      if (sVar2 != param_1) {
        uVar4 = 7;
        goto LAB_00470435;
      }
      goto LAB_004703e6;
    }
  }
  else {
LAB_004703e6:
    if (param_3 == 0) {
      uVar4 = 0xd;
      goto LAB_00470435;
    }
  }
  if (param_3 == 1) {
    uVar4 = 8;
  }
  else if (param_3 == 2) {
    uVar4 = 9;
  }
  else if (param_3 == 3) {
    uVar4 = 10;
  }
  else if (param_3 == -1) {
    sVar2 = xCommMyNumber();
    if (sVar2 == param_1) {
      uVar4 = 0xb;
    }
    else {
      uVar4 = 0xc;
    }
  }
LAB_00470435:
  runAnimation(param_2,uVar4);
  draw_setup(0);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 00470480 | msgSetupEnhance | decompiled */
void msgSetupEnhance(short param_1,undefined1 param_2)

{
  int iVar1;
  
  (&DAT_00536c1b)[param_1 * 0x1f8] = param_2;
  iVar1 = xcDisplay_xGetCurrentView();
  if (iVar1 == 7) {
    draw_setup(0);
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
    return;
  }
  DAT_004fc8b8 = 1;
  return;
}

/* 004704d0 | msgSetupNewShield | decompiled */
void msgSetupNewShield(short param_1,char *param_2,char *param_3,char *param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  
  uVar3 = 0xffffffff;
  iVar2 = param_1 * 0x1f8;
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
  pcVar6 = &DAT_00536bd4 + iVar2;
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
  do {
    pcVar5 = param_3;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar5 = param_3 + 1;
    cVar1 = *param_3;
    param_3 = pcVar5;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  pcVar5 = pcVar5 + -uVar3;
  pcVar6 = &DAT_00536bdd + iVar2;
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
  do {
    pcVar5 = param_4;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar5 = param_4 + 1;
    cVar1 = *param_4;
    param_4 = pcVar5;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  pcVar5 = pcVar5 + -uVar3;
  pcVar6 = &DAT_00536be6 + iVar2;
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
  buildShield(param_1);
  iVar2 = xcDisplay_xGetCurrentView();
  if (iVar2 == 7) {
    xMarkIcon(param_1 + 0x21);
    draw_setup(0);
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
    return;
  }
  DAT_004fc8b8 = 1;
  return;
}

/* 004705c0 | msgSetupVictoryConditions | decompiled */
void msgSetupVictoryConditions(undefined2 param_1)

{
  int iVar1;
  
  DAT_00560e52 = param_1;
  iVar1 = xcDisplay_xGetCurrentView();
  if (iVar1 == 7) {
    draw_setup(0);
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
    return;
  }
  DAT_004fc8b8 = 1;
  return;
}

/* 00470600 | msgSetupDuration | decompiled */
void msgSetupDuration(undefined2 param_1,undefined2 param_2)

{
  int iVar1;
  
  DAT_00560e4e = param_1;
  DAT_00560e50 = param_2;
  iVar1 = xcDisplay_xGetCurrentView();
  if (iVar1 == 7) {
    draw_setup(0);
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
    return;
  }
  DAT_004fc8b8 = 1;
  return;
}

/* 00470650 | msgSetupDropout | decompiled */
void msgSetupDropout(short param_1)

{
  short sVar1;
  short sVar2;
  short sVar3;
  
  if (DAT_004fc8ec != '\0') {
    sVar1 = xCommPlayerNumber();
    sVar2 = param_1;
    if (param_1 < sVar1) {
      do {
        sVar3 = sVar2 + 1;
        (&DAT_005713b8)[sVar2] = (&DAT_005713b9)[sVar2];
        sVar1 = xCommPlayerNumber();
        sVar2 = sVar3;
      } while (sVar3 < sVar1);
    }
    if (param_1 == 0) {
      xcDisplay_xLegalFn();
      xcDisplay_xRefresh();
    }
    sVar2 = xCommPlayerNumber();
    msgSetupBegin(sVar2 + 1);
  }
  return;
}

/* 004706c0 | msgSetupBegin | decompiled */
void msgSetupBegin(short param_1)

{
  bool bVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  short sVar5;
  
  if ((DAT_0053c38c._3_1_ & 1) == 0) {
    if (-1 < param_1) {
      (&DAT_005713b8)[param_1] = 1;
    }
    sVar2 = xCommMyNumber();
    if (sVar2 == param_1) {
      DAT_00571390 = 1;
      sVar2 = xCommPlayerNumber();
      if (1 < sVar2) {
        uVar4 = xcText_xGet(0x1c2,0);
        xSetStrv(0x41,uVar4);
      }
    }
    iVar3 = xcDisplay_xGetCurrentView();
    if (iVar3 == 7) {
      draw_setup(0);
    }
    sVar5 = 0;
    bVar1 = true;
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
    sVar2 = xCommPlayerNumber();
    if (0 < sVar2) {
      do {
        if ((&DAT_005713b8)[sVar5] == '\0') {
          bVar1 = false;
        }
        sVar5 = sVar5 + 1;
        sVar2 = xCommPlayerNumber();
      } while (sVar5 < sVar2);
    }
    if (bVar1) {
      xcDisplay_xCloseAllDialogs();
      if (DAT_00561ecc == '\0') {
        save_options();
      }
      assignPregeneratedSidesToComputerPlayers();
      matchComputerPersonalityPointTotals();
      sVar2 = xCommPlayerNumber();
      if ((1 < sVar2) && (DAT_004fc8f0 == '\0')) {
        sVar2 = xCommMyNumber();
        if (sVar2 == 0) {
          openNetsave();
        }
        DAT_004fc8f0 = 1;
        return;
      }
      if ((DAT_004fc8f4 == '\0') &&
         (((DAT_0053c391 & 0x38) == 0x18 && ((DAT_0053c391 & 0x40) != 0)))) {
        DAT_004fc8f4 = 1;
        openChscaps();
        return;
      }
      iVar3 = loadScenario();
      if (iVar3 == 0) {
        DAT_00571390 = 0;
        xcDisplay_xLegalFn();
        xcDisplay_xRefresh();
      }
    }
  }
  else {
    assignPregeneratedSidesToComputerPlayers();
    matchComputerPersonalityPointTotals();
    iVar3 = openEmail(0);
    if (iVar3 == -2) {
      if (((DAT_004fc8f4 == '\0') && ((DAT_0053c391 & 0x38) == 0x18)) &&
         ((DAT_0053c391 & 0x40) != 0)) {
        DAT_004fc8f4 = 1;
        openChscaps();
        return;
      }
      iVar3 = loadScenario();
      if (iVar3 == 0) {
        xcDisplay_xLegalFn();
        xcDisplay_xRefresh();
        return;
      }
    }
  }
  return;
}

/* 00470890 | msgSetupReturn | decompiled */
void msgSetupReturn(void)

{
  xcDisplay_xCloseAllDialogs();
  openStartup();
  return;
}

/* 004708a0 | msgSetupOptions | decompiled */
void msgSetupOptions(undefined4 *param_1)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  undefined4 *puVar4;
  
  puVar4 = &DAT_0053c38c;
  for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = *param_1;
    param_1 = param_1 + 1;
    puVar4 = puVar4 + 1;
  }
  *(undefined2 *)puVar4 = *(undefined2 *)param_1;
  sVar2 = xCommPlayerNumber();
  if (1 < sVar2) {
    DAT_0053c38c._3_1_ = DAT_0053c38c._3_1_ & 0xfd;
  }
  sVar2 = xCommPlayerNumber();
  bVar1 = DAT_0053c391;
  if (1 < sVar2) {
    DAT_0053c38c._2_1_ = DAT_0053c38c._2_1_ & 0xfe;
  }
  if ((DAT_004fa308 != '\0') && (DAT_0053c391 = DAT_0053c391 & 199, DAT_004fa308 != '\0')) {
    DAT_0053c391 = bVar1 & 0xc0;
  }
  msgNotifyViewopt();
  iVar3 = xcDisplay_xGetCurrentView();
  if (iVar3 == 7) {
    draw_setup(0);
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
    return;
  }
  DAT_004fc8b8 = 1;
  return;
}

/* 00470940 | msgSetupOptionId | decompiled */
void msgSetupOptionId(undefined4 param_1)

{
  short sVar1;
  int iVar2;
  
  set_options(param_1);
  sVar1 = xCommPlayerNumber();
  if (1 < sVar1) {
    DAT_0053c38c._3_1_ = DAT_0053c38c._3_1_ & 0xfd;
  }
  sVar1 = xCommPlayerNumber();
  if (1 < sVar1) {
    DAT_0053c38c._2_1_ = DAT_0053c38c._2_1_ & 0xfe;
  }
  msgNotifyViewopt();
  iVar2 = xcDisplay_xGetCurrentView();
  if (iVar2 == 7) {
    draw_setup(0);
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
    return;
  }
  DAT_004fc8b8 = 1;
  return;
}

/* 004709b0 | msgSetupTimeLimit | decompiled */
void msgSetupTimeLimit(char param_1)

{
  int iVar1;
  
  DAT_0053c38c._3_1_ = DAT_0053c38c._3_1_ & 7 ^ param_1 << 3;
  iVar1 = xcDisplay_xGetCurrentView();
  if (iVar1 == 7) {
    draw_setup(0);
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
    return;
  }
  DAT_004fc8b8 = 1;
  return;
}

/* 00470a00 | load_options | decompiled */
void load_options(void)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00470c26;
  *unaff_FS_OFFSET = &local_10;
  sVar1 = xCommPlayerNumber();
  if (1 < sVar1) {
    xcFile_ctor_void();
    local_8 = 0;
    sVar1 = xCommMyNumber();
    if (sVar1 == 0) {
      iVar2 = xcFile_xOpen_char_Ptr_short_long(s_DATA_OPTIONS_NET_004fcb38,1,0);
      if (iVar2 == 0) {
        set_options(1);
      }
      else {
        uVar3 = xcFile_xRead(&DAT_0053c38c,0x2a);
        if (uVar3 < 0x2a) {
          xcFile_xClose();
          set_options(1);
        }
        else {
          xcFile_xClose();
          if (DAT_004fa308 != '\0') {
            DAT_0053c391 = DAT_0053c391 & 199;
          }
        }
      }
      ccSetupOptions(&DAT_0053c38c);
      iVar2 = xcFile_xOpen_char_Ptr_short_long(s_DATA_OPT101_NET_004fcb28,1,0);
      if (iVar2 != 0) {
        xcFile_xRead(&DAT_004fae68,0x18);
        xcFile_xClose();
      }
      cc101Additions(&DAT_004fae68);
    }
    local_8 = 0xffffffff;
    compiler_unwind_load_options_xcFile_dtor_state0();
    goto LAB_00470c07;
  }
  iVar2 = xFileExists(s_DATA_OPTIONS_DAT_004fcb14);
  if (iVar2 == 0) {
    set_options(0);
    goto LAB_00470c07;
  }
  xcFile_ctor_void();
  local_8 = 1;
  iVar2 = xcFile_xOpen_char_Ptr_short_long(s_DATA_OPTIONS_DAT_004fcb14,1,0);
  if (iVar2 == 0) {
LAB_00470b8d:
    set_options(0);
    xSetRadioGroup(0x3b);
  }
  else {
    uVar3 = xcFile_xRead(&DAT_0053c38c,0x2a);
    if (uVar3 < 0x2a) goto LAB_00470b8d;
  }
  xcFile_xClose();
  if (DAT_004fa308 != '\0') {
    DAT_0053c391 = DAT_0053c391 & 199;
  }
  iVar2 = xcFile_xOpen_char_Ptr_short_long(s_DATA_OPT101_DAT_004fcb04,1,0);
  if (iVar2 != 0) {
    xcFile_xRead(&DAT_004fae68,0x18);
  }
  xcFile_xClose();
  local_8 = 0xffffffff;
  compiler_unwind_load_options_xcFile_dtor_state1();
LAB_00470c07:
  sVar1 = xCommPlayerNumber();
  if (1 < sVar1) {
    DAT_0053c38c._3_1_ = DAT_0053c38c._3_1_ & 0xfe;
  }
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 00470b21 | compiler_unwind_load_options_xcFile_dtor_state0 | decompiled */
void compiler_unwind_load_options_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 00470c30 | compiler_unwind_load_options_xcFile_dtor_state1 | decompiled */
void compiler_unwind_load_options_xcFile_dtor_state1(void)

{
  xcFile_dtor();
  return;
}

/* 00470c40 | save_options | decompiled */
void save_options(void)

{
  short sVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00470d95;
  *unaff_FS_OFFSET = &local_10;
  xcFile_ctor_void();
  local_8 = 0;
  sVar1 = xCommPlayerNumber();
  if (sVar1 == 1) {
    iVar2 = xcFile_xOpen_char_Ptr_short_long(s_DATA_OPTIONS_DAT_004fcb14,2,0);
    if (iVar2 == 0) {
      local_8 = 0xffffffff;
      compiler_unwind_save_options_xcFile_dtor_state0();
      *unaff_FS_OFFSET = local_10;
      return;
    }
  }
  else {
    iVar2 = xcFile_xOpen_char_Ptr_short_long(s_DATA_OPTIONS_NET_004fcb38,2,0);
    if (iVar2 == 0) {
      local_8 = 0xffffffff;
      compiler_unwind_save_options_xcFile_dtor_state0();
      *unaff_FS_OFFSET = local_10;
      return;
    }
  }
  xcFile_xWrite(&DAT_0053c38c,0x2a);
  xcFile_xClose();
  sVar1 = xCommPlayerNumber();
  if (sVar1 == 1) {
    iVar2 = xcFile_xOpen_char_Ptr_short_long(s_DATA_OPT101_DAT_004fcb04,2,0);
    if (iVar2 == 0) {
      local_8 = 0xffffffff;
      compiler_unwind_save_options_xcFile_dtor_state0();
      *unaff_FS_OFFSET = local_10;
      return;
    }
  }
  else {
    iVar2 = xcFile_xOpen_char_Ptr_short_long(s_DATA_OPT101_NET_004fcb28,2,0);
    if (iVar2 == 0) {
      local_8 = 0xffffffff;
      compiler_unwind_save_options_xcFile_dtor_state0();
      *unaff_FS_OFFSET = local_10;
      return;
    }
  }
  xcFile_xWrite(&DAT_004fae68,0x18);
  xcFile_xClose();
  local_8 = 0xffffffff;
  compiler_unwind_save_options_xcFile_dtor_state0();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 00470d9f | compiler_unwind_save_options_xcFile_dtor_state0 | decompiled */
void compiler_unwind_save_options_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 00470db0 | set_options | decompiled */
void set_options(short param_1)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;
  short sVar4;
  
  DAT_0053c38c._0_1_ = (undefined1)param_1;
  iVar1 = param_1 * 0x58;
  puVar2 = (undefined2 *)(&DAT_004fc910 + iVar1);
  DAT_0053c38c._2_1_ = DAT_0053c38c._2_1_ ^ ((byte)*puVar2 ^ DAT_0053c38c._2_1_) & 1;
  DAT_0053c38c._2_1_ =
       DAT_0053c38c._2_1_ ^
       ((char)*(undefined2 *)(&DAT_004fc912 + iVar1) * '\x02' ^ DAT_0053c38c._2_1_) & 2;
  DAT_0053c38c._2_1_ =
       DAT_0053c38c._2_1_ ^
       ((char)*(undefined2 *)(&DAT_004fc914 + iVar1) << 2 ^ DAT_0053c38c._2_1_) & 4;
  DAT_0053c38c._2_1_ =
       DAT_0053c38c._2_1_ ^
       ((char)*(undefined2 *)(&DAT_004fc916 + iVar1) << 4 ^ DAT_0053c38c._2_1_) & 0x10;
  DAT_0053c38c._2_1_ =
       DAT_0053c38c._2_1_ ^
       ((char)*(undefined2 *)(&DAT_004fc918 + iVar1) << 5 ^ DAT_0053c38c._2_1_) & 0x20;
  DAT_0053c38c._3_1_ =
       DAT_0053c38c._3_1_ ^
       ((char)*(undefined2 *)(&DAT_004fc91a + iVar1) * '\x02' ^ DAT_0053c38c._3_1_) & 2;
  DAT_0053c390 = DAT_0053c390 ^ ((byte)*(undefined2 *)(&DAT_004fc91c + iVar1) ^ DAT_0053c390) & 1;
  DAT_0053c390 = DAT_0053c390 & 7 ^ (char)*(undefined2 *)(&DAT_004fc91e + iVar1) << 3;
  DAT_0053c391 = DAT_0053c391 ^ ((byte)*(undefined2 *)(&DAT_004fc920 + iVar1) ^ DAT_0053c391) & 7;
  DAT_0053c391 = DAT_0053c391 ^
                 ((char)*(undefined2 *)(&DAT_004fc922 + iVar1) << 3 ^ DAT_0053c391) & 0x38;
  DAT_0053c392 = DAT_0053c392 ^ ((byte)*(undefined2 *)(&DAT_004fc924 + iVar1) ^ DAT_0053c392) & 1;
  DAT_0053c392 = DAT_0053c392 ^
                 ((char)*(undefined2 *)(&DAT_004fc926 + iVar1) * '\x02' ^ DAT_0053c392) & 6;
  DAT_0053c393 = DAT_0053c393 ^
                 ((char)*(undefined2 *)(&DAT_004fc928 + iVar1) * '\x02' ^ DAT_0053c393) & 6;
  DAT_0053c393 = DAT_0053c393 ^
                 ((char)*(undefined2 *)(&DAT_004fc92a + iVar1) << 3 ^ DAT_0053c393) & 8;
  DAT_0053c393 = DAT_0053c393 ^
                 ((char)*(undefined2 *)(&DAT_004fc92c + iVar1) << 4 ^ DAT_0053c393) & 0x10;
  DAT_0053c393 = DAT_0053c393 ^
                 ((char)*(undefined2 *)(&DAT_004fc92e + iVar1) << 5 ^ DAT_0053c393) & 0x20;
  DAT_0053c393 = DAT_0053c393 ^
                 ((char)*(undefined2 *)(&DAT_004fc930 + iVar1) << 6 ^ DAT_0053c393) & 0x40;
  DAT_0053c393 = DAT_0053c393 & 0x7f ^ (char)*(undefined2 *)(&DAT_004fc932 + iVar1) << 7;
  DAT_0053c394 = DAT_0053c394 ^ ((byte)*(undefined2 *)(&DAT_004fc934 + iVar1) ^ DAT_0053c394) & 1;
  DAT_0053c391 = DAT_0053c391 & 0xbf;
  sVar4 = 0;
  DAT_0053c394 = DAT_0053c394 ^
                 ((char)*(undefined2 *)(&DAT_004fc936 + iVar1) * '\x02' ^ DAT_0053c394) & 2;
  do {
    iVar3 = (int)sVar4;
    sVar4 = sVar4 + 1;
    (&DAT_0053c395)[iVar3] = (&DAT_004fc938)[iVar3 * 2 + iVar1];
    (&DAT_0053c39d)[iVar3] = *(undefined1 *)(puVar2 + iVar3 + 0x1c);
    (&DAT_0053c3a6)[iVar3] = puVar2[iVar3 + 0x24];
  } while (sVar4 < 8);
  sVar4 = xCommPlayerNumber();
  if (1 < sVar4) {
    DAT_0053c38c._3_1_ = DAT_0053c38c._3_1_ & 0xfd;
  }
  sVar4 = xCommPlayerNumber();
  if (1 < sVar4) {
    DAT_0053c38c._2_1_ = DAT_0053c38c._2_1_ & 0xfe;
  }
  return;
}

/* 00470fd0 | match_options | decompiled */
short match_options(void)

{
  int iVar1;
  int iVar2;
  short sVar3;
  
  sVar3 = 0;
  while ((((((((iVar2 = (int)sVar3, iVar1 = iVar2 * 0x58,
               (&DAT_004fc910)[iVar1] != (DAT_0053c38c._2_1_ & 1) ||
               ((DAT_0053c38c._2_1_ & 2) >> 1 != (&DAT_004fc912)[iVar1])) ||
              ((DAT_0053c38c._2_1_ & 4) >> 2 != (&DAT_004fc914)[iVar1])) ||
             (((&DAT_004fc916)[iVar1] != (DAT_0053c38c._2_1_ & 0x10) >> 4 ||
              ((&DAT_004fc918)[iVar1] != (DAT_0053c38c._2_1_ & 0x20) >> 5)))) ||
            (((DAT_0053c38c._3_1_ & 2) >> 1 != (&DAT_004fc91a)[iVar1] ||
             (((&DAT_004fc91c)[iVar1] != (DAT_0053c390 & 1) ||
              (DAT_0053c390 >> 3 != (&DAT_004fc91e)[iVar1])))))) ||
           ((&DAT_004fc920)[iVar1] != (DAT_0053c391 & 7))) ||
          (((((DAT_0053c391 & 0x38) >> 3 != (&DAT_004fc922)[iVar1] ||
             ((&DAT_004fc924)[iVar1] != (DAT_0053c392 & 1))) ||
            ((DAT_0053c392 & 6) >> 1 != (&DAT_004fc926)[iVar1])) ||
           ((((DAT_0053c393 & 6) >> 1 != (&DAT_004fc928)[iVar1] ||
             ((DAT_0053c393 & 8) >> 3 != (&DAT_004fc92a)[iVar1])) ||
            (((DAT_0053c393 & 0x10) >> 4 != (&DAT_004fc92c)[iVar1] ||
             (((DAT_0053c393 & 0x20) >> 5 != (&DAT_004fc92e)[iVar1] ||
              ((DAT_0053c393 & 0x40) >> 6 != (&DAT_004fc930)[iVar1])))))))))) ||
         (((((&DAT_004fc932)[iVar1] != DAT_0053c393 >> 7 ||
            ((((&DAT_004fc934)[iVar1] != (DAT_0053c394 & 1) ||
              ((DAT_0053c394 & 2) >> 1 != (&DAT_004fc936)[iVar1])) ||
             ((&DAT_004fc938)[iVar1] != DAT_0053c395)))) ||
           ((((&DAT_004fc948)[iVar1] != DAT_0053c39d ||
             ((&DAT_004fc958)[iVar2 * 0x2c] != DAT_0053c3a6)) ||
            ((((&DAT_004fc93a)[iVar1] != DAT_0053c396 ||
              (((&DAT_004fc94a)[iVar1] != DAT_0053c39e ||
               ((&DAT_004fc95a)[iVar2 * 0x2c] != DAT_0053c3a8)))) ||
             ((&DAT_004fc93c)[iVar1] != DAT_0053c397)))))) ||
          ((((((((&DAT_004fc94c)[iVar1] != DAT_0053c39f ||
                ((&DAT_004fc95c)[iVar2 * 0x2c] != DAT_0053c3aa)) ||
               ((&DAT_004fc93e)[iVar1] != DAT_0053c398)) ||
              (((&DAT_004fc94e)[iVar1] != DAT_0053c3a0 ||
               ((&DAT_004fc95e)[iVar2 * 0x2c] != DAT_0053c3ac)))) ||
             ((&DAT_004fc940)[iVar1] != DAT_0053c399)) ||
            ((((((&DAT_004fc950)[iVar1] != DAT_0053c3a1 ||
                ((&DAT_004fc960)[iVar2 * 0x2c] != DAT_0053c3ae)) ||
               (((&DAT_004fc942)[iVar1] != DAT_0053c39a ||
                ((((&DAT_004fc952)[iVar1] != DAT_0053c3a2 ||
                  ((&DAT_004fc962)[iVar2 * 0x2c] != DAT_0053c3b0)) ||
                 ((&DAT_004fc944)[iVar1] != DAT_0053c39b)))))) ||
              (((&DAT_004fc954)[iVar1] != DAT_0053c3a3 ||
               ((&DAT_004fc964)[iVar2 * 0x2c] != DAT_0053c3b2)))) ||
             ((&DAT_004fc946)[iVar1] != DAT_0053c39c)))) ||
           ((((&DAT_004fc956)[iVar1] != DAT_0053c3a4 ||
             ((&DAT_004fc966)[iVar2 * 0x2c] != DAT_0053c3b4)) || ((DAT_0053c391 & 0x40) != 0))))))))
        ) {
    sVar3 = sVar3 + 1;
    if (4 < sVar3) {
      return -1;
    }
  }
  return sVar3;
}

/* 00471300 | runAnimation | decompiled */
void runAnimation(short param_1,byte param_2)

{
  short sVar1;
  short sVar2;
  
  sVar1 = (&DAT_00571280)[param_1 * 0x13];
  sVar2 = 0xf;
  if (sVar1 < 0x10) {
    (&DAT_00571280)[param_1 * 0x13] = sVar1 + 1;
    sVar2 = sVar1;
  }
  *(ushort *)(&DAT_00571260 + (param_1 * 0x13 + (int)sVar2) * 2) = (ushort)param_2;
  return;
}

/* 00471350 | updateAnimation | decompiled */
void updateAnimation(void)

{
  short sVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  short sVar5;
  
  sVar5 = 0;
  do {
    iVar2 = (int)sVar5;
    if ((0 < (short)(&DAT_00571280)[iVar2 * 0x13]) && ((&DAT_00571282)[iVar2 * 0x26] == '\0')) {
      (&DAT_00571282)[iVar2 * 0x26] = 1;
      (&DAT_00571284)[iVar2 * 0x13] = 0xffff;
    }
    sVar5 = sVar5 + 1;
  } while (sVar5 < 8);
  sVar5 = 0;
  do {
    iVar2 = (int)sVar5;
    if ((&DAT_00571282)[iVar2 * 0x26] != '\0') {
      sVar4 = (&DAT_00571284)[iVar2 * 0x13];
      if (sVar4 < 7) {
LAB_00471433:
        (&DAT_00571284)[iVar2 * 0x13] = sVar4 + 2;
      }
      else {
        if ((short)(&DAT_00571280)[iVar2 * 0x13] < 2) {
          (&DAT_00571282)[iVar2 * 0x26] = 0;
          (&DAT_00571280)[iVar2 * 0x13] = 0;
          goto LAB_00471447;
        }
        if ((sVar4 < 7) || (sVar1 = (&DAT_00571280)[iVar2 * 0x13], sVar1 < 2)) goto LAB_00471433;
        sVar4 = 0;
        if (sVar1 != 1 && -1 < sVar1 + -1) {
          do {
            iVar3 = (int)sVar4;
            sVar4 = sVar4 + 1;
            iVar3 = (iVar3 + iVar2 * 0x13) * 2;
            *(undefined2 *)(&DAT_00571260 + iVar3) = *(undefined2 *)(iVar3 + 0x571262);
          } while ((int)sVar4 < (short)(&DAT_00571280)[iVar2 * 0x13] + -1);
        }
        (&DAT_00571280)[iVar2 * 0x13] = (&DAT_00571280)[iVar2 * 0x13] + -1;
        (&DAT_00571284)[iVar2 * 0x13] = 1;
      }
      drawAnimation_short(sVar5);
    }
LAB_00471447:
    sVar5 = sVar5 + 1;
    if (7 < sVar5) {
      return;
    }
  } while( true );
}

/* 00471460 | drawAnimation_short | decompiled */
void drawAnimation_short(short param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  int iVar6;
  
  iVar6 = (int)param_1;
  iVar2 = xcDisplay_xGetViewObj(iVar6 + 0x19);
  if (iVar2 != 0) {
    iVar4 = *(int *)(iVar2 + 8);
    if (*(int *)(iVar2 + 0x10) <= *(int *)(iVar2 + 8)) {
      iVar4 = *(int *)(iVar2 + 0x10);
    }
    iVar3 = *(int *)(iVar2 + 0x14);
    if (*(int *)(iVar2 + 0xc) <= *(int *)(iVar2 + 0x14)) {
      iVar3 = *(int *)(iVar2 + 0xc);
    }
    sVar5 = *(short *)(&DAT_00571260 + iVar6 * 0x26);
    if ((sVar5 < 0) || (7 < sVar5)) {
      if (sVar5 < 8) {
        return;
      }
      if (0xd < sVar5) {
        return;
      }
      sVar5 = sVar5 + -8;
      sVar1 = 0x118;
    }
    else {
      sVar1 = (&DAT_00571284)[iVar6 * 0x13] * 0x28;
    }
    xcBmap_xBlitScr((int)(short)(sVar5 * 0x28),(int)sVar1,0x28,0x28,(int)(short)iVar4,
                    (int)(short)iVar3);
    if ((&DAT_00560b22)[iVar6 * 0x20] != '\0') {
      xDrawImageData(0x9b,(int)(short)iVar4,(int)(short)iVar3);
    }
  }
  return;
}

/* 00471520 | msgInSetup | decompiled */
void msgInSetup(short param_1)

{
  bool bVar1;
  int iVar2;
  short sVar3;
  short sVar4;
  
  if ((DAT_004fc8fc != '\0') && (DAT_004fc908 == '\0')) {
    sVar3 = 0;
    do {
      iVar2 = (int)sVar3;
      sVar3 = sVar3 + 1;
      xMarkIcon(iVar2 + 0x19);
    } while (sVar3 < 8);
    draw_setup(0);
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
    return;
  }
  if (-1 < param_1) {
    *(undefined1 *)((int)&DAT_004fc900 + (int)param_1) = 1;
  }
  sVar4 = 0;
  sVar3 = xCommPlayerNumber();
  bVar1 = true;
  if (0 < sVar3) {
    do {
      if (*(char *)((int)&DAT_004fc900 + (int)sVar4) == '\0') {
        bVar1 = false;
        break;
      }
      sVar4 = sVar4 + 1;
      sVar3 = xCommPlayerNumber();
    } while (sVar4 < sVar3);
  }
  if ((bVar1) && (sVar3 = xCommMyNumber(), sVar3 == 0)) {
    ccAllInSetup();
  }
  return;
}

/* 004715d0 | msgAllInSetup | decompiled */
void msgAllInSetup(void)

{
  short sVar1;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  int iVar2;
  byte bVar3;
  undefined2 extraout_var_02;
  
  DAT_004fc8fc = 1;
  DAT_004fc908 = 0;
  sVar1 = xCommMyNumber();
  if (sVar1 == 0) {
    if (DAT_005693d8 == '\0') goto LAB_004717f9;
    ccSetupVictoryConditions(DAT_00569420);
    xcTimer_xWait(1,0,1);
    ccSetupTimeLimit(CONCAT22(extraout_var,DAT_00569422));
    xcTimer_xWait(1,0,1);
    ccSetupDuration(CONCAT22(extraout_var_02,DAT_00569424),CONCAT22(extraout_var_00,DAT_00569426));
    xcTimer_xWait(1,0,1);
    if (DAT_0056940e < 0) {
      DAT_0053c38c._2_1_ = DAT_0053c38c._2_1_ ^ (DAT_00569410 << 4 ^ DAT_0053c38c._2_1_) & 0x10;
      DAT_0053c38c._2_1_ = DAT_0053c38c._2_1_ ^ (DAT_00569411 << 5 ^ DAT_0053c38c._2_1_) & 0x20;
      bVar3 = DAT_0053c393 & 0x7f ^ DAT_00569412 << 7;
      DAT_0053c393 = bVar3 ^ (DAT_00569413 << 3 ^ bVar3) & 8;
      DAT_0053c393 = DAT_0053c393 ^ (DAT_00569414 << 4 ^ DAT_0053c393) & 0x10;
      DAT_0053c393 = DAT_0053c393 ^ (DAT_00569415 << 5 ^ DAT_0053c393) & 0x20;
      DAT_0053c38c._2_1_ = DAT_0053c38c._2_1_ ^ (DAT_00569416 * '\x02' ^ DAT_0053c38c._2_1_) & 2;
      DAT_0053c38c._2_1_ = DAT_0053c38c._2_1_ ^ (DAT_00569417 << 2 ^ DAT_0053c38c._2_1_) & 4;
      DAT_0053c392 = DAT_0053c392 ^ (DAT_00569418 * '\x02' ^ DAT_0053c392) & 6;
      DAT_0053c392 = DAT_0053c392 ^ (DAT_0053c392 ^ DAT_00569419) & 1;
      DAT_0053c394 = DAT_0053c394 ^ (DAT_0053c394 ^ DAT_0056941a) & 1;
      DAT_0053c394 = DAT_0053c394 ^ (DAT_0056941b * '\x02' ^ DAT_0053c394) & 2;
      DAT_0053c391 = DAT_0053c391 & 0xbf;
      DAT_0053c393 = DAT_0053c393 ^ (DAT_0056941c << 6 ^ DAT_0053c393) & 0x40;
      DAT_0053c393 = DAT_0053c393 ^ ((char)DAT_0056941e * '\x02' ^ DAT_0053c393) & 6;
      ccSetupOptions(&DAT_0053c38c);
    }
    else {
      ccSetupOptionId(CONCAT22(extraout_var_01,DAT_0056940e));
    }
  }
  if ((DAT_005693d8 != '\0') && (-1 < DAT_0056944c)) {
    ccSetupLevel(DAT_0056944c,0xffffffff);
    DAT_0056944c = -1;
    sVar1 = xCommMyNumber();
    DAT_004fc8f8 = sVar1 == 0;
  }
LAB_004717f9:
  sVar1 = 0;
  do {
    iVar2 = (int)sVar1;
    sVar1 = sVar1 + 1;
    xMarkIcon(iVar2 + 0x19);
  } while (sVar1 < 8);
  draw_setup(0);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 00471840 | msgInSetupDropout | decompiled */
void msgInSetupDropout(short param_1)

{
  short sVar1;
  
  if ((DAT_004fc8ec != '\0') && (sVar1 = param_1, DAT_004fc908 != '\0')) {
    for (; sVar1 < 7; sVar1 = sVar1 + 1) {
      *(undefined1 *)((int)&DAT_004fc900 + (int)sVar1) =
           *(undefined1 *)((int)&DAT_004fc900 + sVar1 + 1);
    }
    *(undefined1 *)((int)&DAT_004fc900 + (int)sVar1) = 0;
    if (param_1 == 0) {
      xcDisplay_xLegalFn();
      xcDisplay_xRefresh();
    }
    msgInSetup(0xffffffff);
  }
  return;
}

/* 004718b0 | refreshOrDeferSetupAfterTraitChange | decompiled */
void refreshOrDeferSetupAfterTraitChange(void)

{
  int iVar1;
  
  iVar1 = xcDisplay_xGetCurrentView();
  if (iVar1 == 7) {
    draw_setup(0);
    return;
  }
  DAT_004fc8b8 = 1;
  return;
}

/* 004718e0 | assignPregeneratedSidesToComputerPlayers | decompiled */
void assignPregeneratedSidesToComputerPlayers(void)

{
  char *pcVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  short sVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_208 [502];
  short local_12;
  undefined2 uStack_10;
  undefined2 uStack_e;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00471a5f;
  uStack_10 = (undefined2)*unaff_FS_OFFSET;
  uStack_e = (undefined2)((uint)*unaff_FS_OFFSET >> 0x10);
  *unaff_FS_OFFSET = &uStack_10;
  sVar5 = 0;
  bVar3 = false;
  while( true ) {
    iVar4 = (int)sVar5;
    if ((((&DAT_00536b30)[iVar4 * 0x1f8] != '\0') && ((&DAT_00536c12)[iVar4 * 0xfc] == -1)) &&
       ((&DAT_00560b22)[iVar4 * 0x20] != '\0')) break;
    sVar5 = sVar5 + 1;
    if (7 < sVar5) {
LAB_00471942:
      if (bVar3) {
        local_12 = 0;
        do {
          iVar4 = (int)local_12;
          if ((((&DAT_00536b30)[iVar4 * 0x1f8] != '\0') && ((&DAT_00536c12)[iVar4 * 0xfc] == 2)) &&
             (pcVar1 = &DAT_00560b22 + iVar4 * 0x20, *pcVar1 == '\0')) {
            uVar6 = 0xffffffff;
            pcVar8 = (&PTR_s_Sirian_PGS_004fcac8)[iVar4];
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
            pcVar9 = pcVar1;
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
            xMarkIcon(iVar4 + 0x19);
            xcDisplay_xRefresh();
            xcFile_ctor_void();
            local_8 = 0;
            iVar4 = xcFile_xOpen_char_Ptr_short_long(pcVar1,1,0x14);
            if (iVar4 != 0) {
              xcFile_xRead(local_208,0xe4);
              xcFile_xClose();
              msgSetupPGS(CONCAT22(uStack_10,local_12),local_208);
            }
            xcTimer_xWait(10,0,1);
            local_8 = 0xffffffff;
            compiler_assignPregeneratedSidesToComputerPlayers_destroy_local_xcFile();
          }
          local_12 = local_12 + 1;
        } while (local_12 < 8);
      }
      *unaff_FS_OFFSET = CONCAT22(uStack_e,uStack_10);
      return;
    }
  }
  bVar3 = true;
  goto LAB_00471942;
}

/* 00471a69 | compiler_assignPregeneratedSidesToComputerPlayers_destroy_local_xcFile | decompiled */
void compiler_assignPregeneratedSidesToComputerPlayers_destroy_local_xcFile(void)

{
  xcFile_dtor();
  return;
}

/* 00471a80 | matchComputerPersonalityPointTotals | decompiled */
void matchComputerPersonalityPointTotals(void)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint unaff_ESI;
  uint uVar5;
  uint unaff_EDI;
  uint uVar6;
  ushort uVar7;
  
  if (DAT_004ff04c != '\0') {
    uVar5 = unaff_ESI & 0xffff0000;
    uVar6 = unaff_EDI & 0xffff0000;
    do {
      iVar2 = (int)(short)uVar6;
      if (((&DAT_00536b30)[iVar2 * 0x1f8] != '\0') && ((&DAT_00536c12)[iVar2 * 0xfc] != 3)) {
        sVar1 = sumSidePersonalityTraitPoints((&DAT_00536bf0)[iVar2 * 0x7e]);
        if ((short)uVar5 < sVar1) {
          uVar5 = CONCAT22((short)(uVar5 >> 0x10),sVar1);
        }
      }
      uVar7 = (ushort)(uVar6 >> 0x10);
      sVar1 = (short)uVar6 + 1;
      uVar6 = CONCAT22(uVar7,sVar1);
    } while (sVar1 < 8);
    if (0 < (short)uVar5) {
      iVar2 = (uint)uVar7 << 0x10;
      do {
        iVar4 = (int)(short)iVar2;
        if ((((&DAT_00536b30)[iVar4 * 0x1f8] != '\0') && ((&DAT_00536c12)[iVar4 * 0xfc] != 3)) &&
           ((&DAT_00536c12)[iVar4 * 0xfc] == 2)) {
          sVar1 = sumSidePersonalityTraitPoints((&DAT_00536bf0)[iVar4 * 0x7e]);
          if (sVar1 < (short)uVar5) {
            uVar3 = selectPersonalityMaskForPointTotal(uVar5);
            applySidePersonalityTraitMask(iVar2,uVar3);
            xcTimer_xWait(10,0,1);
          }
        }
        sVar1 = (short)iVar2 + 1;
        iVar2 = CONCAT22((short)((uint)iVar2 >> 0x10),sVar1);
      } while (sVar1 < 8);
    }
  }
  return;
}

/* 00471b50 | initMapMatrix | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void initMapMatrix(void)

{
  short sVar1;
  undefined2 extraout_var;
  int iVar2;
  undefined2 extraout_var_00;
  undefined4 unaff_ESI;
  undefined4 uVar3;
  short sVar4;
  short sVar5;
  undefined4 unaff_EDI;
  ushort uVar7;
  int iVar6;
  
  _DAT_00564e52 = 0;
  _DAT_00564e54 = 0;
  uVar3 = CONCAT22((short)((uint)unaff_ESI >> 0x10),0x4f);
  DAT_00564e50 = 1;
  setNoHiddenEffect(1);
  do {
    sVar5 = (short)uVar3;
    unaff_EDI = CONCAT22((short)((uint)unaff_EDI >> 0x10),0xb);
    do {
      sVar4 = (short)unaff_EDI;
      (&DAT_00564ea6)[((int)sVar4 + sVar5 * 0xc) * 0xe] = 0x50;
      uVar7 = (ushort)((uint)unaff_EDI >> 0x10);
      unaff_EDI = CONCAT22(uVar7,sVar4 + -1);
    } while (sVar4 != 0);
    uVar3 = CONCAT22((short)((uint)uVar3 >> 0x10),sVar5 + -1);
  } while (sVar5 != 0);
  iVar6 = (uint)uVar7 << 0x10;
  if (0 < DAT_00537e2a) {
    do {
      iVar2 = (int)(short)iVar6;
      sVar5 = (&DAT_00537e2c)[iVar2 * 0x6f];
      sVar4 = (&DAT_00537e2e)[iVar2 * 0x6f];
      uVar3 = CONCAT22((short)((uint)uVar3 >> 0x10),sVar4);
      clearTempLinks();
      assignTemporaryCityValues(sVar5,uVar3,0);
      doBurst(CONCAT22(extraout_var,DAT_004fcb60),sVar5,uVar3,0x32,0,1);
      sVar1 = buildConnectCities(iVar6,0);
      if (sVar1 < 3) {
        sprintf(&DAT_00564d90,s_Extended__2d_Check_City__2d___2d_004fcb64,(int)DAT_00537e2a,iVar2,
                (int)sVar5,(int)sVar4,&DAT_00537e30 + iVar2 * 0xde);
        setupPrintMatrix(1,&DAT_00564d90);
        printWaitOrEvent(2000);
        doBurst(CONCAT22(extraout_var_00,DAT_004fcb60),sVar5,uVar3,100,0,1);
        buildConnectCities(iVar6,0);
      }
      doBurst(DAT_004fcb60,sVar5,uVar3,0x32,0,2);
      buildConnectCities(iVar6,3);
      assignTemporaryCityValues(sVar5,uVar3,1);
      evaluateTempLinks();
      buildLinksForCity(iVar6);
      sVar5 = (short)iVar6 + 1;
      iVar6 = CONCAT22((short)((uint)iVar6 >> 0x10),sVar5);
    } while (sVar5 < DAT_00537e2a);
  }
  printLinksToDebug();
  checkLinkUpForAllCities();
  setupPrintMatrix(0,&DAT_004f90bc);
  allocateInitialClaimCities();
  initPlayerData();
  Aimatrix_initRuins();
  setNoHiddenEffect(0);
  return;
}

/* 00471d30 | printLinksToDebug | decompiled */
void printLinksToDebug(void)

{
  return;
}

/* 00471d40 | buildConnectCities | decompiled */
undefined4 buildConnectCities(short param_1,short param_2)

{
  short sVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar7;
  undefined4 uVar6;
  undefined1 uVar8;
  short sVar9;
  undefined1 local_e [2];
  undefined1 local_c [2];
  undefined1 local_a [2];
  undefined1 local_8 [2];
  short local_6;
  short local_4;
  short local_2;
  
  iVar5 = (int)param_1;
  sVar9 = 0;
  local_4 = 0;
  sVar1 = (&DAT_00537e2c)[iVar5 * 0x6f];
  local_2 = (&DAT_00537e2e)[iVar5 * 0x6f];
  uVar7 = (undefined2)((uint)(iVar5 * 0xde) >> 0x10);
  iVar5 = CONCAT22(uVar7,local_2);
  if (0 < DAT_00537e2a) {
    do {
      if (sVar9 != param_1) {
        sVar2 = (&DAT_00537e2c)[sVar9 * 0x6f];
        sVar3 = (&DAT_00537e2e)[sVar9 * 0x6f];
        uVar6 = getTempLinkIndex(sVar9);
        local_6 = (short)uVar6;
        iVar5 = CONCAT22((short)((uint)uVar6 >> 0x10),DAT_004fcb60);
        if (local_6 != -1) {
          iVar5 = lowestMpAroundCity(sVar9,local_c,local_a,local_e,local_8,iVar5);
          if ((short)iVar5 != 0) {
            if (sVar1 < sVar2) {
LAB_00471e00:
              if (local_2 < sVar3) {
                if (sVar2 <= sVar1) goto LAB_00471e24;
                if (sVar3 <= local_2) goto LAB_00471e1f;
                uVar8 = 2;
              }
              else {
                uVar8 = 1;
              }
            }
            else if (local_2 < sVar3) {
              if (sVar1 < sVar2) goto LAB_00471e00;
LAB_00471e1f:
              if (sVar2 <= sVar1) {
LAB_00471e24:
                uVar8 = 3;
                if (local_2 < sVar3) goto LAB_00471e33;
              }
              uVar8 = 4;
            }
            else {
              uVar8 = 0;
            }
LAB_00471e33:
            local_4 = local_4 + 1;
            iVar4 = local_6 * 0xe;
            iVar5 = param_2 * 3 + iVar4;
            (&DAT_005713c8)[iVar4] = (char)sVar9;
            (&DAT_005713c9)[iVar4] = uVar8;
            (&DAT_005713ca)[iVar5] = local_c[0];
            (&DAT_005713cb)[iVar5] = local_a[0];
            (&DAT_005713cc)[iVar5] = local_8[0];
          }
        }
      }
      uVar7 = (undefined2)((uint)iVar5 >> 0x10);
      sVar9 = sVar9 + 1;
    } while (sVar9 < DAT_00537e2a);
  }
  return CONCAT22(uVar7,local_4);
}

/* 00471ea0 | getTempLinkIndex | decompiled */
short getTempLinkIndex(ushort param_1)

{
  short sVar1;
  short sVar2;
  short sVar3;
  
  sVar1 = 0;
  sVar3 = -1;
  do {
    if (((&DAT_005713c8)[sVar1 * 0xe] == 0x50) && (sVar3 == -1)) {
      sVar3 = sVar1;
    }
    sVar2 = sVar1;
  } while (((byte)(&DAT_005713c8)[sVar1 * 0xe] != param_1) &&
          (sVar1 = sVar1 + 1, sVar2 = sVar3, sVar1 < 0x14));
  return sVar2;
}

/* 00471ef0 | assignTemporaryCityValues | decompiled */
void assignTemporaryCityValues(short param_1,short param_2,short param_3)

{
  int iVar1;
  byte bVar2;
  ushort uVar3;
  short sVar4;
  short local_a;
  
  if (param_3 == 0) {
    DAT_005714e0 = (*(ushort *)
                     (&DAT_00503e58 + param_1 * 10 + (param_2 * 10 << (DAT_00503e06 & 0x1f))) &
                   0x3c00) >> 10;
  }
  local_a = param_1 + -1;
  if ((int)local_a <= param_1 + 1) {
    do {
      bVar2 = DAT_00503e06;
      sVar4 = param_2 + -1;
      if ((int)(short)(param_2 + -1) <= param_2 + 1) {
        do {
          iVar1 = (sVar4 * 10 << (bVar2 & 0x1f)) + local_a * 10;
          if (((byte)((ushort)*(undefined2 *)(&DAT_00503e5a + iVar1) >> 8) & 7) == 3) {
            uVar3 = DAT_004fcb60;
            if (param_3 != 0) {
              uVar3 = DAT_005714e0;
            }
            *(ushort *)(&DAT_00503e58 + iVar1) =
                 (uVar3 << 10 ^ *(ushort *)(&DAT_00503e58 + iVar1)) & 0x3c00 ^
                 *(ushort *)(&DAT_00503e58 + iVar1);
          }
          sVar4 = sVar4 + 1;
        } while ((int)sVar4 <= param_2 + 1);
      }
      local_a = local_a + 1;
    } while ((int)local_a <= param_1 + 1);
  }
  return;
}

/* 00472010 | clearTempLinks | decompiled */
void clearTempLinks(void)

{
  int iVar1;
  undefined2 uVar2;
  short sVar3;
  bool bVar4;
  
  sVar3 = 0x13;
  do {
    (&DAT_005714e8)[sVar3] = 0;
    iVar1 = sVar3 * 0xe;
    *(undefined4 *)(&DAT_005713c8 + iVar1) = DAT_004fcb50;
    *(undefined4 *)(&DAT_005713cc + iVar1) = DAT_004fcb54;
    uVar2 = DAT_004fcb5c;
    *(undefined4 *)(iVar1 + 0x5713d0) = DAT_004fcb58;
    *(undefined2 *)(iVar1 + 0x5713d4) = uVar2;
    bVar4 = sVar3 != 0;
    sVar3 = sVar3 + -1;
  } while (bVar4);
  return;
}

/* 00472060 | evaluateTempLinks | decompiled */
void evaluateTempLinks(void)

{
  byte bVar1;
  int iVar2;
  short sVar3;
  int iVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  bool bVar8;
  short asStack_1000c [32760];
  short asStack_c [6];
  
  sVar5 = 4;
  do {
    asStack_c[sVar5] = 0;
    bVar8 = sVar5 != 0;
    sVar5 = sVar5 + -1;
  } while (bVar8);
  while( true ) {
    sVar7 = -1;
    sVar5 = 0;
    sVar6 = 0;
    do {
      iVar2 = sVar6 * 0xe;
      if (((&DAT_005713c8)[iVar2] != 'P') && ((&DAT_005714e8)[sVar6] == 0)) {
        bVar1 = (&DAT_005713cc)[iVar2];
        if (bVar1 == 0) {
          bVar1 = (&DAT_005713d5)[iVar2];
        }
        iVar4 = 100 - (short)(ushort)bVar1;
        if (iVar4 < 1) {
          iVar4 = 0;
        }
        sVar3 = (short)iVar4;
        if (asStack_c[(byte)(&DAT_005713c9)[iVar2]] == 0) {
          sVar3 = sVar3 + 100;
        }
        if (sVar5 < sVar3) {
          sVar5 = sVar3;
          sVar7 = sVar6;
        }
      }
      sVar6 = sVar6 + 1;
    } while (sVar6 < 0x14);
    if (sVar7 == -1) break;
    (&DAT_005714e8)[sVar7] = sVar5;
    asStack_c[(byte)(&DAT_005713c9)[sVar7 * 0xe]] =
         asStack_c[(byte)(&DAT_005713c9)[sVar7 * 0xe]] + 1;
  }
  return;
}

/* 00472140 | buildLinksForCity | decompiled */
void buildLinksForCity(short param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  bool bVar11;
  short asStack_10028 [32760];
  short asStack_28 [20];
  
  sVar6 = 0x13;
  do {
    asStack_28[sVar6] = 0;
    bVar11 = sVar6 != 0;
    sVar6 = sVar6 + -1;
  } while (bVar11);
  sVar7 = 0;
  sVar6 = 1;
  while( true ) {
    sVar8 = 0;
    sVar10 = -1;
    sVar9 = 0;
    do {
      iVar5 = (int)sVar9;
      if ((((&DAT_005713c8)[iVar5 * 0xe] != 'P') && (asStack_28[iVar5] == 0)) &&
         (sVar8 < (short)(&DAT_005714e8)[iVar5])) {
        sVar10 = sVar9;
        sVar8 = (&DAT_005714e8)[iVar5];
      }
      sVar9 = sVar9 + 1;
    } while (sVar9 < 0x14);
    if (sVar10 == -1) break;
    asStack_28[sVar10] = 1;
    if (sVar7 < 0xc) {
      iVar5 = (int)sVar7;
      iVar4 = sVar10 * 0xe;
      uVar2 = *(undefined4 *)(iVar4 + 0x5713d0);
      uVar3 = *(undefined4 *)(&DAT_005713cc + iVar4);
      sVar7 = sVar7 + 1;
      iVar5 = (iVar5 + param_1 * 0xc) * 0xe;
      *(undefined4 *)(&DAT_00564ea6 + iVar5) = *(undefined4 *)(&DAT_005713c8 + iVar4);
      uVar1 = *(undefined2 *)(iVar4 + 0x5713d4);
      *(undefined4 *)(&DAT_00564eaa + iVar5) = uVar3;
      *(undefined4 *)(&DAT_00564eae + iVar5) = uVar2;
      *(undefined2 *)(&DAT_00564eb2 + iVar5) = uVar1;
    }
    sVar6 = sVar6 + 1;
    if (9999 < sVar6) {
      return;
    }
  }
  return;
}

/* 00472230 | allocateInitialClaimCities | decompiled */
void allocateInitialClaimCities(void)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint extraout_EDX;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  bool bVar8;
  short asStackY_10020 [8];
  short asStackY_10010 [32746];
  short asStack_20 [8];
  short asStack_10 [8];
  
  sVar5 = 7;
  do {
    asStack_10[sVar5] = 1;
    bVar8 = sVar5 != 0;
    sVar5 = sVar5 + -1;
  } while (bVar8);
  sVar5 = 0x4f;
  do {
    (&DAT_00564e56)[sVar5] = 8;
    bVar8 = sVar5 != 0;
    sVar5 = sVar5 + -1;
  } while (bVar8);
  sVar5 = 0;
  if (0 < DAT_00537e2a) {
    do {
      iVar2 = sVar5 * 0xde;
      if (((&DAT_00537ed0)[iVar2] != '\0') && (bVar1 = (&DAT_00537ed1)[iVar2], bVar1 != 8)) {
        (&DAT_00564e56)[sVar5] = bVar1;
        asStack_10[bVar1] = 0;
      }
      sVar5 = sVar5 + 1;
    } while (sVar5 < DAT_00537e2a);
  }
  uVar3 = 0;
  sVar5 = 0;
  do {
    uVar3 = CONCAT22((short)(uVar3 >> 0x10),7);
    do {
      sVar4 = (short)uVar3;
      uVar3 = CONCAT22((short)(uVar3 >> 0x10),sVar4 + -1);
      asStack_20[sVar4] = asStack_10[sVar4];
    } while (sVar4 != 0);
    sVar4 = 0;
    sVar6 = 0;
    if (0 < DAT_00537e2a) {
      do {
        uVar3 = (uint)sVar6;
        if ((((&DAT_00537ed0)[uVar3 * 0xde] != '\0') && ((&DAT_00537ed1)[uVar3 * 0xde] == '\b')) &&
           ((&DAT_00564e56)[uVar3] == '\b')) {
          sVar4 = sVar4 + 1;
        }
        sVar6 = sVar6 + 1;
      } while (sVar6 < DAT_00537e2a);
    }
    if (sVar4 == 0) {
      return;
    }
    while( true ) {
      uVar3 = uVar3 & 0xffff0000;
      sVar4 = 7;
      do {
        if (asStack_20[sVar4] == 0) {
          uVar3 = CONCAT22((short)(uVar3 >> 0x10),(short)uVar3 + 1);
        }
        bVar8 = sVar4 != 0;
        sVar4 = sVar4 + -1;
      } while (bVar8);
      if ((short)uVar3 == 0) break;
      sVar4 = xDice(1,uVar3,0);
      sVar6 = 0;
      uVar3 = 0;
      do {
        if ((asStack_20[sVar6] == 0) && (sVar4 = sVar4 + -1, sVar7 = sVar6, sVar4 == 0)) break;
        sVar6 = sVar6 + 1;
        sVar7 = -1;
      } while (sVar6 < 8);
      if (sVar7 == -1) break;
      chooseClaimCity(sVar7);
      asStack_20[sVar7] = 1;
      uVar3 = extraout_EDX;
    }
    sVar5 = sVar5 + 1;
    if (0x27 < sVar5) {
      return;
    }
  } while( true );
}

/* 004723b0 | chooseClaimCity | decompiled */
void chooseClaimCity(ushort param_1)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  ushort uVar4;
  short sVar5;
  int iVar6;
  ushort uVar7;
  bool bVar8;
  short local_4;
  ushort local_2;
  
  uVar4 = 10000;
  local_2 = 0xffff;
  local_4 = 0;
  if (0 < DAT_00537e2a) {
    do {
      iVar6 = (int)local_4;
      if (((&DAT_00537ed0)[iVar6 * 0xde] != '\0') &&
         (((byte)(&DAT_00537ed1)[iVar6 * 0xde] == param_1 ||
          ((byte)(&DAT_00564e56)[iVar6] == param_1)))) {
        sVar5 = 0xb;
        do {
          iVar1 = ((int)sVar5 + iVar6 * 0xc) * 0xe;
          bVar2 = (&DAT_00564ea6)[iVar1];
          uVar7 = (ushort)bVar2;
          if (((uVar7 != 0x50) && ((&DAT_00537ed1)[(short)uVar7 * 0xde] == '\b')) &&
             ((&DAT_00564e56)[(short)uVar7] == '\b')) {
            bVar3 = (&DAT_00564eaa)[iVar1];
            if (bVar3 == 0) {
              bVar3 = (&DAT_00564eb3)[iVar1];
            }
            uVar7 = (ushort)bVar3;
            if ((uVar7 != 0) && (uVar7 < uVar4)) {
              local_2 = (ushort)bVar2;
              uVar4 = uVar7;
            }
          }
          bVar8 = sVar5 != 0;
          sVar5 = sVar5 + -1;
        } while (bVar8);
      }
      local_4 = local_4 + 1;
    } while (local_4 < DAT_00537e2a);
  }
  if (local_2 != 0xffff) {
    iVar6 = (int)(short)local_2;
    (&DAT_00564e56)[iVar6] = (undefined1)param_1;
    sprintf(&DAT_00564d90,s__d__s_claimed_by_player__d_004fcb94,iVar6,&DAT_00537e30 + iVar6 * 0xde,
            (int)(short)param_1);
  }
  return;
}

/* 00472500 | initPlayerData | decompiled */
void initPlayerData(void)

{
  int iVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  short sVar5;
  short sVar6;
  
  sVar6 = 0;
  do {
    iVar1 = sVar6 * 0x49a;
    if ((&DAT_00561ef4)[iVar1] == '\0') {
      (&DAT_00561ef4)[iVar1] = 1;
      (&DAT_0056219c)[iVar1] = 0;
      (&DAT_00561efc)[iVar1] = 0;
      (&DAT_00561ef6)[iVar1] = 0x80;
      (&DAT_00561efc)[iVar1] = 0;
      (&DAT_00561efb)[iVar1] = 0;
      (&DAT_00561ef5)[iVar1] = 0;
      (&DAT_00561ef7)[iVar1] = 0;
      (&DAT_00561ef8)[iVar1] = 0;
      (&DAT_00561ef9)[iVar1] = 0;
      (&DAT_00561efa)[iVar1] = 0;
      (&DAT_00561efd)[iVar1] = 0;
      (&DAT_00561efe)[iVar1] = 0;
      sVar2 = 0;
      do {
        sVar3 = sVar2 + 1;
        (&DAT_00562194)[iVar1 + sVar2] = 0;
        (&DAT_0056219e)[(int)sVar2 + sVar6 * 0x24d] = 0;
        sVar2 = sVar3;
        sVar5 = DAT_00537e2a;
      } while (sVar3 < 8);
      while (sVar5 != 0) {
        sVar5 = sVar5 + -1;
        iVar4 = sVar5 + iVar1;
        (&DAT_005621ae)[iVar4] = 0;
        (&DAT_005622ee)[iVar4] = 0;
        (&DAT_005621fe)[iVar4] = 0;
        (&DAT_0056224e)[iVar4] = 0;
        (&DAT_0056229e)[iVar4] = 0;
        (&DAT_0056233e)[iVar4] = 0;
        if ((DAT_0053c38c._2_1_ & 0x10) != 0) {
          (&DAT_0056233e)[iVar4] = 1;
        }
      }
    }
    sVar6 = sVar6 + 1;
  } while (sVar6 < 8);
  return;
}

/* 00472610 | checkLinkUpForAllCities | decompiled */
void checkLinkUpForAllCities(void)

{
  short sVar1;
  short sVar2;
  undefined2 uVar3;
  undefined2 extraout_var;
  undefined4 uVar4;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined2 extraout_var_02;
  int iVar5;
  int iVar6;
  uint unaff_EBP;
  uint uVar7;
  uint unaff_ESI;
  undefined4 uVar8;
  short sVar9;
  uint unaff_EDI;
  undefined2 uVar11;
  undefined4 uVar10;
  bool bVar12;
  short asStackY_100a0 [32732];
  undefined1 local_c0 [2];
  undefined1 local_be [2];
  undefined2 local_bc;
  undefined2 local_ba;
  undefined2 local_b8;
  undefined2 uStack_b6;
  undefined2 local_b4;
  undefined2 local_b2;
  undefined2 local_b0;
  undefined2 uStack_ae;
  short local_ac;
  short local_aa;
  short local_a8;
  short local_a6;
  short local_a4;
  short sStack_a2;
  short asStack_a0 [80];
  
  local_a8 = 0;
  do {
    sVar1 = 0x4f;
    do {
      asStack_a0[sVar1] = 0;
      bVar12 = sVar1 != 0;
      sVar1 = sVar1 + -1;
    } while (bVar12);
    sVar1 = 0;
    if (0 < DAT_00537e2a) {
      do {
        unaff_EBP = sVar1 * 9;
        if ((&DAT_00537ed0)[sVar1 * 0xde] != '\0') {
          asStack_a0[sVar1] = -1;
          break;
        }
        sVar1 = sVar1 + 1;
      } while (sVar1 < DAT_00537e2a);
    }
    do {
      unaff_ESI = CONCAT22((short)(unaff_ESI >> 0x10),1);
      sVar1 = 0;
      if (0 < DAT_00537e2a) {
        do {
          iVar6 = (int)sVar1;
          unaff_EBP = iVar6 * 0x25;
          unaff_EDI = iVar6 * 0x6f;
          if (((&DAT_00537ed0)[iVar6 * 0xde] != '\0') && (asStack_a0[iVar6] == -1)) {
            unaff_ESI = unaff_ESI & 0xffff0000;
            asStack_a0[iVar6] = 1;
            unaff_EDI = unaff_EDI & 0xffff0000;
            do {
              unaff_EBP = ((int)(short)unaff_EDI + iVar6 * 0xc) * 0xe;
              if ((((byte)(&DAT_00564ea6)[unaff_EBP] != 0x50) &&
                  ((&DAT_00564eaa)[unaff_EBP] != '\0')) &&
                 (asStack_a0[(short)(ushort)(byte)(&DAT_00564ea6)[unaff_EBP]] != 1)) {
                asStack_a0[(short)(ushort)(byte)(&DAT_00564ea6)[unaff_EBP]] = -1;
              }
              sVar9 = (short)unaff_EDI + 1;
              unaff_EDI = CONCAT22((short)(unaff_EDI >> 0x10),sVar9);
            } while (sVar9 < 0xc);
          }
          sVar1 = sVar1 + 1;
        } while (sVar1 < DAT_00537e2a);
      }
      uVar11 = (undefined2)(unaff_EDI >> 0x10);
    } while ((short)unaff_ESI == 0);
    bVar12 = false;
    sVar1 = 0;
    if (0 < DAT_00537e2a) {
      do {
        iVar6 = (int)sVar1;
        unaff_ESI = iVar6 * 9;
        unaff_EBP = iVar6 * 0x25;
        uVar11 = (undefined2)((uint)(iVar6 * 0x6f) >> 0x10);
        if (((&DAT_00537ed0)[iVar6 * 0xde] != '\0') && (asStack_a0[iVar6] == 0)) {
          bVar12 = true;
          break;
        }
        sVar1 = sVar1 + 1;
      } while (sVar1 < DAT_00537e2a);
    }
    if (!bVar12) {
      return;
    }
    local_a4 = -1;
    sStack_a2 = -1;
    local_a6 = 0;
    sVar1 = 10000;
    if (0 < DAT_00537e2a) {
      do {
        iVar6 = (int)local_a6;
        unaff_EBP = iVar6 * 0x6f;
        uVar11 = (undefined2)((uint)(iVar6 * 0xde) >> 0x10);
        if ((((&DAT_00537ed0)[iVar6 * 0xde] != '\0') && (asStack_a0[iVar6] != 0)) &&
           (unaff_EBP = unaff_EBP & 0xffff0000, 0 < DAT_00537e2a)) {
          do {
            sVar9 = (short)unaff_EBP;
            iVar5 = (int)sVar9;
            if ((((&DAT_00537ed0)[iVar5 * 0xde] != '\0') && (asStack_a0[iVar5] == 0)) &&
               (uVar3 = (undefined2)((uint)(iVar5 * 0x6f) >> 0x10),
               sVar2 = lordsDistance(CONCAT22((short)((uint)(iVar5 * 0xde) >> 0x10),
                                              (&DAT_00537e2c)[iVar5 * 0x6f]),
                                     CONCAT22(uVar3,(&DAT_00537e2e)[iVar5 * 0x6f]),
                                     CONCAT22(sVar9 >> 0xf,(&DAT_00537e2c)[iVar6 * 0x6f]),
                                     CONCAT22(uVar3,(&DAT_00537e2e)[iVar6 * 0x6f])), sVar2 < sVar1))
            {
              sStack_a2 = local_a6;
              local_a4 = sVar9;
              sVar1 = sVar2;
            }
            unaff_EBP = CONCAT22((short)(unaff_EBP >> 0x10),sVar9 + 1);
          } while ((short)(sVar9 + 1) < DAT_00537e2a);
        }
        local_a6 = local_a6 + 1;
      } while (local_a6 < DAT_00537e2a);
    }
    if (sStack_a2 == -1) {
      return;
    }
    iVar6 = (int)sStack_a2;
    uVar8 = CONCAT22((short)(unaff_ESI >> 0x10),1000);
    uVar10 = CONCAT22(uVar11,0xffff);
    uVar7 = unaff_EBP & 0xffff0000;
    doBurst(CONCAT22((short)((uint)(iVar6 * 9) >> 0x10),DAT_004fcb60),
            CONCAT22((short)((uint)(iVar6 * 0xde) >> 0x10),(&DAT_00537e2c)[iVar6 * 0x6f]),
            CONCAT22(sStack_a2 >> 0xf,(&DAT_00537e2e)[iVar6 * 0x6f]),400,0,1);
    uVar4 = CONCAT22(extraout_var,DAT_004fcb60);
    if (0 < DAT_00537e2a) {
      do {
        sVar1 = (short)uVar7;
        if ((((&DAT_00537ed0)[sVar1 * 0xde] != '\0') && (sStack_a2 != sVar1)) &&
           (asStack_a0[sVar1] == 0)) {
          sVar9 = lowestMpAroundCity(uVar7,&local_bc,&local_ba,local_be,&local_ac,uVar4);
          uVar4 = CONCAT22(extraout_var_00,DAT_004fcb60);
          if ((sVar9 != 0) && (local_ac < (short)uVar8)) {
            uVar8 = CONCAT22((short)((uint)uVar8 >> 0x10),local_ac);
            uVar10 = CONCAT22((short)((uint)uVar10 >> 0x10),sVar1);
            uStack_b6 = local_bc;
            local_b8 = local_ba;
          }
        }
        uVar7 = CONCAT22((short)(uVar7 >> 0x10),sVar1 + 1);
      } while ((short)(sVar1 + 1) < DAT_00537e2a);
    }
    if ((short)uVar10 == -1) {
      return;
    }
    joinCityWithCity(CONCAT22(asStack_a0[0],sStack_a2),uVar10,CONCAT22(local_b4,uStack_b6),
                     CONCAT22(uStack_b6,local_b8),uVar8);
    iVar6 = (int)local_a4;
    unaff_ESI = CONCAT22((short)((uint)uVar8 >> 0x10),1000);
    unaff_EDI = CONCAT22((short)((uint)uVar10 >> 0x10),0xffff);
    unaff_EBP = uVar7 & 0xffff0000;
    doBurst(CONCAT22((short)((uint)(iVar6 * 9) >> 0x10),DAT_004fcb60),
            CONCAT22((short)((uint)(iVar6 * 0xde) >> 0x10),(&DAT_00537e2c)[iVar6 * 0x6f]),
            CONCAT22(local_a4 >> 0xf,(&DAT_00537e2e)[iVar6 * 0x6f]),400,0,1);
    uVar4 = CONCAT22(extraout_var_01,DAT_004fcb60);
    if (0 < DAT_00537e2a) {
      do {
        sVar1 = (short)unaff_EBP;
        if ((((&DAT_00537ed0)[sVar1 * 0xde] != '\0') && (sVar1 != local_a4)) &&
           (asStack_a0[sVar1] != 0)) {
          sVar9 = lowestMpAroundCity(unaff_EBP,&local_b4,&local_b2,local_c0,&local_aa,uVar4);
          uVar4 = CONCAT22(extraout_var_02,DAT_004fcb60);
          if ((sVar9 != 0) && (local_aa < (short)unaff_ESI)) {
            unaff_ESI = CONCAT22((short)(unaff_ESI >> 0x10),local_aa);
            unaff_EDI = CONCAT22((short)(unaff_EDI >> 0x10),sVar1);
            uStack_ae = local_b4;
            local_b0 = local_b2;
          }
        }
        unaff_EBP = CONCAT22((short)(unaff_EBP >> 0x10),sVar1 + 1);
      } while ((short)(sVar1 + 1) < DAT_00537e2a);
    }
    if ((short)unaff_EDI == -1) {
      return;
    }
    joinCityWithCity(CONCAT22(sStack_a2,local_a4),unaff_EDI,CONCAT22(local_ac,uStack_ae),
                     CONCAT22(uStack_ae,local_b0),unaff_ESI);
    local_a8 = local_a8 + 1;
    if (9 < local_a8) {
      return;
    }
  } while( true );
}

/* 00472a60 | joinCityWithCity | decompiled */
void joinCityWithCity(short param_1,short param_2,undefined1 param_3,undefined1 param_4,
                     undefined1 param_5)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined2 uVar5;
  undefined1 uVar6;
  int iVar7;
  short sVar8;
  short sVar9;
  
  uVar3 = DAT_004fcb54;
  iVar7 = (int)param_1;
  sVar8 = 0;
  sVar1 = (&DAT_00537e2c)[iVar7 * 0x6f];
  sVar2 = (&DAT_00537e2e)[iVar7 * 0x6f];
  do {
    sVar9 = sVar8;
    if ((&DAT_00564ea6)[((int)sVar8 + iVar7 * 0xc) * 0xe] == 'P') break;
    sVar8 = sVar8 + 1;
    sVar9 = -1;
  } while (sVar8 < 0xc);
  if (sVar9 == -1) {
    sVar9 = 0xb;
  }
  iVar7 = ((int)sVar9 + iVar7 * 0xc) * 0xe;
  *(undefined4 *)(&DAT_00564ea6 + iVar7) = DAT_004fcb50;
  uVar5 = DAT_004fcb5c;
  uVar4 = DAT_004fcb58;
  *(undefined4 *)(&DAT_00564eaa + iVar7) = uVar3;
  *(undefined4 *)(&DAT_00564eae + iVar7) = uVar4;
  *(undefined2 *)(&DAT_00564eb2 + iVar7) = uVar5;
  sVar8 = (&DAT_00537e2c)[param_2 * 0x6f];
  sVar9 = (&DAT_00537e2e)[param_2 * 0x6f];
  if (sVar1 < sVar8) {
LAB_00472b2a:
    if (sVar9 <= sVar2) {
      uVar6 = 1;
      goto LAB_00472b57;
    }
    if (sVar1 < sVar8) {
      if (sVar2 < sVar9) {
        uVar6 = 2;
        goto LAB_00472b57;
      }
      goto LAB_00472b45;
    }
LAB_00472b4a:
    uVar6 = 3;
    if (sVar2 < sVar9) goto LAB_00472b57;
  }
  else {
    if (sVar9 <= sVar2) {
      uVar6 = 0;
      goto LAB_00472b57;
    }
    if (sVar1 < sVar8) goto LAB_00472b2a;
LAB_00472b45:
    if (sVar8 <= sVar1) goto LAB_00472b4a;
  }
  uVar6 = 4;
LAB_00472b57:
  (&DAT_00564ea6)[iVar7] = (char)param_2;
  (&DAT_00564ea7)[iVar7] = uVar6;
  (&DAT_00564ea8)[iVar7] = param_3;
  (&DAT_00564ea9)[iVar7] = param_4;
  (&DAT_00564eaa)[iVar7] = param_5;
  return;
}

/* 00472b90 | Aimatrix_initRuins | decompiled */
void Aimatrix_initRuins(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  short sVar3;
  uint uVar4;
  undefined2 extraout_var;
  int iVar5;
  short sVar6;
  bool bVar7;
  undefined2 local_4;
  undefined1 local_2 [2];
  
  local_4 = 0x50;
  sVar6 = 0x31;
  do {
    *(undefined2 *)(&DAT_00568326 + sVar6 * 2) = 0x50;
    bVar7 = sVar6 != 0;
    sVar6 = sVar6 + -1;
  } while (bVar7);
  sVar6 = 0;
  if (0 < DAT_00558872) {
    uVar4 = (uint)DAT_004fcb60;
    do {
      iVar5 = (int)sVar6;
      uVar1 = (&DAT_00558874)[iVar5 * 0x5c];
      uVar2 = (&DAT_00558876)[iVar5 * 0x5c];
      doBurst(uVar4,uVar1,uVar2,0x32,0,1);
      sVar3 = nearestCityToRuins(uVar1,uVar2,&local_4,local_2);
      uVar4 = CONCAT22(extraout_var,DAT_004fcb60);
      if (sVar3 != 0) {
        (&DAT_00568326)[iVar5 * 2] = (undefined1)local_4;
        (&DAT_00568327)[iVar5 * 2] = local_2[0];
      }
      sVar6 = sVar6 + 1;
    } while (sVar6 < DAT_00558872);
  }
  return;
}

/* 00472c50 | nearestCityToRuins | decompiled */
undefined2
nearestCityToRuins(undefined4 param_1,undefined4 param_2,undefined2 *param_3,short *param_4)

{
  short sVar1;
  undefined2 uVar2;
  short sVar4;
  uint unaff_EBP;
  uint uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  short sVar8;
  undefined1 local_8 [2];
  undefined1 local_6 [2];
  undefined1 local_4 [2];
  short local_2;
  uint uVar3;
  
  uVar6 = 0;
  sVar8 = 10000;
  uVar3 = 0xffff;
  uVar2 = 0xffff;
  uVar5 = unaff_EBP & 0xffff0000;
  uVar7 = 0;
  if (0 < DAT_00537e2a) {
    do {
      sVar4 = (short)uVar5;
      uVar6 = uVar7;
      if ((&DAT_00537ed0)[sVar4 * 0xde] != '\0') {
        sVar1 = lowestMpAroundCity(uVar5,local_8,local_6,local_4,&local_2,
                                   CONCAT22((short)((uint)(sVar4 * 0x25) >> 0x10),DAT_004fcb60));
        if ((sVar1 != 0) && (local_2 < sVar8)) {
          uVar3 = uVar5 & 0xffff;
          uVar6 = 1;
          sVar8 = local_2;
        }
      }
      uVar2 = (undefined2)uVar3;
      uVar5 = CONCAT22((short)(uVar5 >> 0x10),sVar4 + 1);
      uVar7 = uVar6;
    } while ((short)(sVar4 + 1) < DAT_00537e2a);
  }
  *param_3 = uVar2;
  *param_4 = sVar8;
  return uVar6;
}

/* 00472cf0 | testCityLink | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void testCityLink(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  byte bVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  short sVar7;
  uint unaff_ESI;
  uint uVar8;
  char *unaff_EDI;
  undefined2 uVar9;
  short asStackY_100a0 [32736];
  undefined1 local_b6 [2];
  undefined1 local_b4 [2];
  undefined1 local_b2 [2];
  short local_b0;
  short local_ae;
  short local_ac;
  short local_aa;
  short local_a8;
  short local_a6;
  int local_a4;
  short local_a0 [80];
  
  doInitMapScan();
  clearPrintMatrix();
  _DAT_005713c0 = 2;
  sVar7 = 0;
  if (0 < DAT_00537e2a) {
    do {
      iVar5 = (int)sVar7;
      unaff_ESI = iVar5 * 9;
      unaff_EDI = (char *)(iVar5 * 0x6f);
      if ((&DAT_00537ed0)[iVar5 * 0xde] == '\0') {
        local_a0[iVar5] = 1;
      }
      sVar7 = sVar7 + 1;
      local_a0[iVar5] = 0;
    } while (sVar7 < DAT_00537e2a);
  }
  local_a0[0] = 1;
  sVar7 = 0;
  if (DAT_0055acb4 < 0x32) {
    while( true ) {
      uVar9 = (undefined2)((uint)unaff_EDI >> 0x10);
      iVar5 = (int)sVar7;
      uVar8 = unaff_ESI & 0xffff0000;
      doBurst(CONCAT22((short)((uint)(iVar5 * 9) >> 0x10),DAT_004fcb60),
              CONCAT22((short)((uint)(iVar5 * 0xde) >> 0x10),(&DAT_00537e2c)[iVar5 * 0x6f]),
              CONCAT22((short)((uint)(iVar5 * 0x25) >> 0x10),(&DAT_00537e2e)[iVar5 * 0x6f]),200,0,1)
      ;
      local_a8 = -1;
      if (0 < DAT_00537e2a) {
        uVar9 = 0;
        do {
          sVar7 = lowestMpAroundCity(uVar8,local_b6,local_b4,&local_b0,local_b2,DAT_004fcb60);
          sVar4 = (short)uVar8;
          if ((sVar7 == 0) || (local_b0 != 0)) {
            if (local_a8 == -1) {
              local_a8 = sVar4;
            }
          }
          else {
            local_a0[sVar4] = 1;
          }
          uVar8 = CONCAT22((short)(uVar8 >> 0x10),sVar4 + 1);
        } while ((short)(sVar4 + 1) < DAT_00537e2a);
      }
      if (local_a8 == -1) break;
      local_a6 = -1;
      iVar6 = (int)local_a8;
      sVar7 = 0;
      local_ae = 10000;
      uVar1 = (&DAT_00537e2c)[iVar6 * 0x6f];
      local_a4 = iVar6 * 0xde;
      uVar2 = (&DAT_00537e2e)[iVar6 * 0x6f];
      if (0 < DAT_00537e2a) {
        do {
          iVar6 = (int)sVar7;
          if ((local_a0[iVar6] != 0) &&
             (sVar4 = lordsDistance(CONCAT22(uVar9,uVar1),
                                    CONCAT22((short)((uint)(iVar5 * 0x6f) >> 0x10),uVar2),
                                    CONCAT22((short)((uint)(iVar6 * 0xde) >> 0x10),
                                             (&DAT_00537e2c)[iVar6 * 0x6f]),
                                    CONCAT22((short)((uint)(iVar6 * 9) >> 0x10),
                                             (&DAT_00537e2e)[iVar6 * 0x6f])), sVar4 < local_ae)) {
            local_ae = sVar4;
            local_a6 = sVar7;
          }
          sVar7 = sVar7 + 1;
        } while (sVar7 < DAT_00537e2a);
      }
      if (local_a6 == -1) {
        return;
      }
      if (local_a8 == local_a6) {
        return;
      }
      local_aa = *(short *)((int)&DAT_00537e2c + local_a4);
      local_ac = *(short *)((int)&DAT_00537e2e + local_a4);
      iVar5 = (int)local_a6;
      testPathway(&local_aa,&local_ac,
                  CONCAT22((short)((uint)(iVar5 * 0xde) >> 0x10),(&DAT_00537e2c)[iVar5 * 0x6f]),
                  CONCAT22((short)((uint)(iVar5 * 0x25) >> 0x10),(&DAT_00537e2e)[iVar5 * 0x6f]));
      if (local_aa == -1) {
        return;
      }
      if (local_ac == -1) {
        return;
      }
      iVar5 = (int)DAT_0055acb4;
      DAT_0055acb4 = DAT_0055acb4 + 1;
      unaff_ESI = iVar5 * 0x96;
      (&DAT_0055acb6)[iVar5 * 0x4b] = local_aa;
      (&DAT_0055acb8)[iVar5 * 0x4b] = local_ac;
      bVar3 = DAT_00503e06;
      unaff_EDI = &DAT_0055acba + unaff_ESI;
      (&DAT_0055ad4a)[unaff_ESI] = 0;
      (&DAT_00503e59)[local_aa * 10 + (local_ac * 10 << (bVar3 & 0x1f))] =
           (&DAT_00503e59)[local_aa * 10 + (local_ac * 10 << (bVar3 & 0x1f))] | 0x40;
      strncpy(unaff_EDI,&DAT_00564d90,0xf);
      (&DAT_0055acc9)[unaff_ESI] = 0;
      debugMsg_(0,s_TruncName_<_s>_004fcbb0,unaff_EDI);
      doInitMapScan();
      sVar7 = local_a6;
      if (0x31 < DAT_0055acb4) {
        return;
      }
    }
  }
  return;
}

/* 00472fe0 | testPathway | decompiled */
void testPathway(short *param_1,short *param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  bool bVar2;
  bool bVar3;
  short sVar4;
  short sVar5;
  ushort uVar6;
  short sVar7;
  bool bVar8;
  short local_8;
  short local_6;
  short local_4;
  
  sVar7 = *param_1;
  sVar5 = *param_2;
  *param_2 = -1;
  *param_1 = -1;
  bVar3 = false;
  local_4 = 0x32;
  bVar2 = false;
  while( true ) {
    sVar4 = lordsDirection(sVar7,sVar5,param_3,param_4);
    sVar7 = *(short *)(&DAT_004fe658 + sVar4 * 2) + sVar7;
    sVar5 = *(short *)(&DAT_004fe640 + sVar4 * 2) + sVar5;
    uVar1 = *(ushort *)(&DAT_00503e58 + sVar7 * 10 + (sVar5 * 10 << (DAT_00503e06 & 0x1f)));
    bVar8 = (*(ushort *)
              ((int)(&DAT_00503e58 + sVar7 * 10 + (sVar5 * 10 << (DAT_00503e06 & 0x1f))) + 2) &
            0x700) == 0x100;
    uVar6 = uVar1 & 0x4000;
    if ((((bVar2) && ((&DAT_00535f0c)[(uVar1 & 0x1f) * 0x2c] == 1)) && (!bVar8)) && (uVar6 == 0)) {
      *param_1 = local_8;
      *param_2 = local_6;
      return;
    }
    if ((&DAT_00535f0c)[(uVar1 & 0x1f) * 0x2c] == 1) {
      if (((!bVar3) || (bVar8)) || (uVar6 != 0)) {
        bVar3 = false;
        bVar2 = false;
      }
      else {
        bVar2 = true;
        bVar3 = false;
        local_8 = sVar7;
        local_6 = sVar5;
      }
    }
    else {
      bVar2 = false;
      bVar3 = true;
    }
    if ((sVar7 == (short)param_3) && (sVar5 == (short)param_4)) break;
    local_4 = local_4 + -1;
    if (local_4 < 1) {
      return;
    }
  }
  return;
}

/* 00473150 | openChatbar | decompiled */
void openChatbar(void)

{
  DAT_00571510 = 0;
  xcDisplay_xOpenDialog
            (0x73,chatbarEvent,chatbarLegal,chatbarCursor,chatbarPrePost,0,0xffffffff,0xffffffff,
             0xffffffff,0);
  draw_chatbar(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 004731a0 | chatbarEvent | decompiled */
uint chatbarEvent(undefined2 *param_1)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  char cVar5;
  char *pcVar6;
  
  switch(*param_1) {
  case 5:
    iVar4 = *(int *)(param_1 + 2);
    param_1 = (undefined2 *)(iVar4 + -8);
    switch(iVar4) {
    case 8:
      if (DAT_00571510 != '\0') {
        uVar3 = 0xffffffff;
        pcVar6 = &DAT_00571510;
        do {
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
          cVar5 = *pcVar6;
          pcVar6 = pcVar6 + 1;
        } while (cVar5 != '\0');
        *(undefined1 *)((int)&DAT_0057150e + ~uVar3) = 0;
        draw_chatbar(0);
        uVar3 = xcDisplay_xLegalFn();
        return uVar3 & 0xffff0000;
      }
      break;
    default:
      piVar2 = (int *)__p___mb_cur_max();
      cVar5 = (char)iVar4;
      if (*piVar2 < 2) {
        piVar2 = (int *)__p__pctype();
        uVar3 = *(ushort *)(*piVar2 + cVar5 * 2) & 0x157;
      }
      else {
        uVar3 = _isctype((int)cVar5,0x157);
      }
      param_1 = (undefined2 *)0x0;
      if (uVar3 != 0) {
        uVar3 = 0xffffffff;
        param_1 = (undefined2 *)0x0;
        pcVar6 = &DAT_00571510;
        do {
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
          cVar1 = *pcVar6;
          pcVar6 = pcVar6 + 1;
        } while (cVar1 != '\0');
        if (~uVar3 - 1 < 0x3f) {
          uVar3 = 0xffffffff;
          pcVar6 = &DAT_00571510;
          do {
            if (uVar3 == 0) break;
            uVar3 = uVar3 - 1;
            cVar1 = *pcVar6;
            pcVar6 = pcVar6 + 1;
          } while (cVar1 != '\0');
          (&DAT_00571510)[~uVar3] = '\0';
          uVar3 = 0xffffffff;
          pcVar6 = &DAT_00571510;
          do {
            if (uVar3 == 0) break;
            uVar3 = uVar3 - 1;
            cVar1 = *pcVar6;
            pcVar6 = pcVar6 + 1;
          } while (cVar1 != '\0');
          *(char *)((int)&DAT_0057150e + ~uVar3 + 1) = cVar5;
          iVar4 = xcFontList_xGetStringLength(&DAT_00571510,3);
          if (0x1d6 < iVar4) {
            uVar3 = 0xffffffff;
            pcVar6 = &DAT_00571510;
            do {
              if (uVar3 == 0) break;
              uVar3 = uVar3 - 1;
              cVar5 = *pcVar6;
              pcVar6 = pcVar6 + 1;
            } while (cVar5 != '\0');
            *(undefined1 *)((int)&DAT_0057150e + ~uVar3) = 0;
          }
          draw_chatbar(0);
          uVar3 = xcDisplay_xLegalFn();
          return uVar3 & 0xffff0000;
        }
      }
      break;
    case 0xd:
      xcDisplay_xCloseDialog();
      param_1 = (undefined2 *)xCommPlayerNumber();
      if ((short)param_1 == 1) {
        param_1 = (undefined2 *)handleChatCheatPhrase(&DAT_00571510);
        if (DAT_00571510 != '\0') {
          uVar3 = sendChatMessage(&DAT_00571510);
          return uVar3 & 0xffff0000;
        }
      }
      else if (DAT_00571510 != '\0') {
        uVar3 = sendChatMessage(&DAT_00571510);
        return uVar3 & 0xffff0000;
      }
      break;
    case 0x13:
      uVar3 = xScreenCapture();
      return uVar3 & 0xffff0000;
    case 0x1b:
      uVar3 = xcDisplay_xCloseDialog();
      return uVar3 & 0xffff0000;
    }
    break;
  case 10:
    param_1 = (undefined2 *)checkCountdown();
  }
  return (uint)param_1 & 0xffff0000;
}

/* 004733c0 | chatbarLegal | decompiled */
void chatbarLegal(void)

{
  xcDisplay_xRefresh();
  return;
}

/* 004733d0 | chatbarCursor | decompiled */
void chatbarCursor(undefined4 param_1,undefined4 param_2)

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

/* 004734e0 | chatbarPrePost | decompiled */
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

/* 00473520 | draw_chatbar | decompiled */
void draw_chatbar(void)

{
  if (DAT_00571510 == '\0') {
    xSetStrv(1,&DAT_004f9124);
    return;
  }
  xSetStrv(1,&DAT_00571510);
  return;
}

/* 00473550 | stratType | decompiled */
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

/* 004735c0 | tacType | decompiled */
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
  local_20 = 1 << ((byte)DAT_00537ce8 & 0x1f);
  local_a = -1;
  local_16 = -1;
  cVar5 = cTurn_GetLock();
  if ((DAT_004fcbec == '\0') && (DAT_004fcbe0 == '\0')) {
    if ((*(short *)(&DAT_004fcbd0 + (uint)DAT_004ff7a4 * 2) <= (short)param_1) &&
       (((((int)(short)param_1 <= *(short *)(&DAT_004fcbd0 + (uint)DAT_004ff7a4 * 2) + 0x1b &&
          (*(short *)(&DAT_004fcbd8 + (uint)DAT_004ff7a4 * 2) <= (short)param_2)) &&
         ((int)(short)param_2 <= *(short *)(&DAT_004fcbd8 + (uint)DAT_004ff7a4 * 2) + 0x1b)) &&
        ((&DAT_00536c12)[(short)DAT_00537ce8 * 0xfc] == -1)))) {
      return 0x17;
    }
  }
  if ((cVar5 != '\0') && (param_3 == 0)) {
    *param_4 = (short)param_1;
    param_4[1] = (short)param_2;
    return 3;
  }
  if (DAT_004fcbe0 != '\0') {
    *param_4 = (short)param_1;
    param_4[1] = (short)param_2;
    return 3;
  }
  if ((DAT_004fcbec == '\0') && ((DAT_0053c393 & 8) != 0)) {
    if (((*(short *)(&DAT_004fcbc0 + (uint)DAT_004ff7a4 * 2) <= (short)param_1) &&
        ((((int)(short)param_1 <= *(short *)(&DAT_004fcbc0 + (uint)DAT_004ff7a4 * 2) + 0x11 &&
          (*(short *)(&DAT_004fcbc8 + (uint)DAT_004ff7a4 * 2) <= (short)param_2)) &&
         ((int)(short)param_2 <= *(short *)(&DAT_004fcbc8 + (uint)DAT_004ff7a4 * 2) + 0x11)))) &&
       ((&DAT_00536c12)[(short)DAT_00537ce8 * 0xfc] == -1)) {
      return 0x16;
    }
  }
  cMapDisplay_ConvertXY(param_1,param_2,&local_8,&sStack_6);
  uVar4 = CONCAT22(puStack_4._0_2_,sStack_6);
  puStack_4 = (ushort *)(&DAT_00503e58 + local_8 * 10 + (sStack_6 * 10 << (DAT_00503e06 & 0x1f)));
  cVar5 = cMapDisplay_HaveSeen(CONCAT22(sStack_6,local_8),uVar4);
  if ((DAT_0053c38c._2_1_ & 0x10) == 0) {
    cVar5 = '\x01';
  }
  if ((cVar5 == '\0') && (DAT_004fcbec == '\0')) {
    *param_4 = (short)param_1;
    param_4[1] = (short)param_2;
    return 3;
  }
  local_14 = cTurn_GetCurrentPlayer();
  uVar1 = *puStack_4;
  uVar10 = (uVar1 & 0x3c00) >> 10;
  sVar2 = (&DAT_0056ea90)[(short)local_14 * 0x278];
  local_1e = *(short *)(&DAT_0056ea92 + (short)local_14 * 0x4f0);
  if (sVar2 != 0) {
    local_e = *(short *)(&DAT_0054fe52 + sVar2 * 0x1c);
    local_c = *(short *)(&DAT_0054fe54 + sVar2 * 0x1c);
    uVar3 = (ushort)((int)local_8 - (int)local_e >> 0x1f);
    local_12 = ((ushort)((int)local_8 - (int)local_e) ^ uVar3) - uVar3;
    uVar3 = (ushort)((int)sStack_6 - (int)local_c >> 0x1f);
    local_10 = ((ushort)((int)sStack_6 - (int)local_c) ^ uVar3) - uVar3;
  }
  if (((byte)(puStack_4[1] >> 8) & 7) == 3) {
    sVar6 = getCityAt(CONCAT22(sStack_6,local_8),CONCAT22(puStack_4._0_2_,sStack_6));
    local_18 = (ushort)(byte)(&DAT_00537ed0)[sVar6 * 0xde];
  }
  if (((byte)(puStack_4[1] >> 8) & 7) == 2) {
    local_a = getRuinAt(CONCAT22(sStack_6,local_8),CONCAT22(puStack_4._0_2_,sStack_6));
    if ((-1 < local_a) && ((local_20 & (byte)(&DAT_0055890f)[local_a * 0xb8]) == 0)) {
      local_a = -1;
    }
  }
  if (((byte)(puStack_4[1] >> 8) & 7) == 4) {
    local_16 = getSiteAt(CONCAT22(sStack_6,local_8),CONCAT22(puStack_4._0_2_,sStack_6));
  }
  if (DAT_004fcbec != '\0') {
    sVar6 = (&DAT_0056ea90)[(short)DAT_00537ce8 * 0x278];
    if (sVar6 == 0) {
      return 0;
    }
    uStack_1a = 0;
    local_1c = 0;
    sVar2 = *(short *)(&DAT_0054fe56 + sVar6 * 7);
    sVar6 = *(short *)((int)&DAT_0054fe56 + sVar6 * 0x1c + 2);
    if (param_5 == '\0') {
      cVar5 = cMapDisplay_ScrollableArea(param_1,param_2,&uStack_1a,&local_1c);
      if (cVar5 != '\0') {
        cMapDisplay_Slide(CONCAT22(local_18,uStack_1a),CONCAT22(uStack_1a,local_1c),0,0);
        cStratDisplay_Redraw(1,0xffffffff,0xffffffff);
      }
    }
    iVar7 = DAT_00503e00 + -1;
    if ((int)local_8 <= DAT_00503e00 + -1) {
      iVar7 = (int)local_8;
    }
    if (iVar7 < 1) {
      iVar7 = 0;
    }
    iVar8 = DAT_00503e02 + -1;
    if ((int)sStack_6 <= DAT_00503e02 + -1) {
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
      if ((((sVar2 != 0) && (DAT_00537ce8 == uVar10)) && (local_12 == 0)) && (local_10 == 0)) {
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
  if (((local_14 == uVar10) && (-1 < sVar6)) &&
     ((0 < (short)local_18 && (((param_6 & 4) != 0 && (DAT_0056075e == '\0')))))) {
    *param_4 = local_8;
    param_4[1] = sStack_6;
    return 0xc;
  }
  if ((short)uVar1 < 0) {
    if ((((((local_14 == uVar10) && (-1 < local_a)) && (local_1e != 0)) &&
         (((&DAT_00558909)[local_a * 0xb8] == '\0' && (local_8 == local_e)))) &&
        (sStack_6 == local_c)) && (DAT_0056075e == '\0')) {
      return 0x10;
    }
    if (((((short)uVar1 < 0) && (local_14 == uVar10)) &&
        ((sVar2 == 0 || (((local_12 == 0 && (local_10 == 0)) || ((param_6 & 2) != 0)))))) &&
       (DAT_0056075e == '\0')) {
      if (param_4 != (short *)0x0) {
        sVar6 = findArmy(CONCAT22(sStack_6,local_8),CONCAT22(puStack_4._0_2_,sStack_6),local_22);
        *param_4 = sVar6;
      }
      if (param_5 == '\0') {
        DVar9 = xcTimer_xGetTimer();
        if (((DAT_004fcbf4 == local_e) && (DAT_004fcbf8 == local_c)) &&
           ((int)(DVar9 - _DAT_004fcbf0) < 600)) {
          return 5;
        }
        DAT_004fcbf4 = local_e;
        DAT_004fcbf8 = local_c;
        _DAT_004fcbf0 = DVar9;
      }
      if (((sVar2 != 0) && (local_12 == 0)) && (local_10 == 0)) {
        return 5;
      }
      return 2;
    }
  }
  if (sVar2 != 0) {
    if ((DAT_00537ce8 == uVar10) ||
       ((-1 < (short)uVar1 &&
        ((sVar6 < 0 || (((-1 < (short)uVar1 && (-1 < sVar6)) && (local_18 == 0)))))))) {
      if (param_7 == '\0') {
        return 0;
      }
      if (param_5 == '\0') {
        *param_4 = local_8;
        param_4[1] = sStack_6;
        DAT_004fcbec = '\x01';
      }
      return 7;
    }
    if (((sVar2 != 0) && (local_12 < 2)) &&
       (((local_10 < 2 && (DAT_00537ce8 != uVar10)) &&
        (((-1 < sVar6 || ((short)uVar1 < 0)) && (DAT_0056075e == '\0')))))) {
      *param_4 = local_8;
      param_4[1] = sStack_6;
      if (((param_6 & 4) != 0) && ((DAT_0053c390 & 2) != 0)) {
        return 0xb;
      }
      if ((&DAT_0055ee4c)[(short)DAT_00537ce8 * 0x38 + (int)(short)uVar10] == '\x02') {
        return 9;
      }
      return (-(uint)((&DAT_0055ee4c)[(short)DAT_00537ce8 * 0x38 + (int)(short)uVar10] == '\x01') &
             0xfffffff2) + 0x18;
    }
  }
  if (-1 < sVar6) {
    *param_4 = local_8;
    param_4[1] = sStack_6;
    if ((DAT_00537ce8 == uVar10) && (DAT_0056075e == '\0')) {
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

/* 00473e80 | performAction | decompiled */
void performAction(short param_1,undefined4 param_2,undefined4 param_3,undefined2 *param_4)

{
  char cVar1;
  undefined2 uVar2;
  undefined2 uVar6;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined2 extraout_var_02;
  undefined2 extraout_var_03;
  undefined2 extraout_var_04;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined2 extraout_var_05;
  undefined2 extraout_var_06;
  undefined2 extraout_var_07;
  undefined2 extraout_var_08;
  undefined2 extraout_var_09;
  undefined2 extraout_var_10;
  undefined4 uVar7;
  code *pcVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  
  uVar2 = cTurn_GetCurrentPlayer();
  uVar6 = (undefined2)((uint)(param_1 + -1) >> 0x10);
  switch(param_1 + -1) {
  case 0:
    cMapDisplay_Centre(CONCAT22(uVar6,*param_4),param_4[1],CONCAT22(extraout_var_05,param_4[2]),
                       CONCAT22(uVar6,param_4[3]));
    cStratDisplay_Redraw(1,0xffffffff,0xffffffff);
    return;
  case 1:
    invalidateUndo();
    uVar3 = cTurn_GetCurrentPlayer(CONCAT22(extraout_var,*param_4));
    ccSelectGroup(uVar3);
    return;
  case 2:
    if (DAT_004fcbe0 != '\0') {
      cMapDisplay_Slide((short)(DAT_004fcbe4 - (short)param_2) / 0x30,
                        CONCAT22(uVar6,(short)(DAT_004fcbe8 - (short)param_3) / 0x30),
                        CONCAT22(extraout_var_05,(short)(DAT_004fcbe4 - (short)param_2) % 0x30),
                        (short)(DAT_004fcbe8 - (short)param_3) % 0x30);
      cStratDisplay_Redraw(1,0xffffffff,0xffffffff);
      DAT_004fcbe4 = (short)param_2;
      DAT_004fcbe8 = (short)param_3;
      return;
    }
    DAT_004fcbe0 = 1;
    DAT_004fcbe4 = (short)param_2;
    DAT_004fcbe8 = (short)param_3;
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
    doFight(DAT_00537ce8,CONCAT22(extraout_var_07,*param_4),CONCAT22(extraout_var_01,param_4[1]));
    return;
  case 9:
    invalidateUndo();
    if (0 < *(short *)(&DAT_0056eaa6 + DAT_00537ce8 * 0x4f0)) {
      uVar11 = 0;
      DAT_00571554 = *param_4;
      uVar9 = 0;
      pcVar8 = doTreachery;
      DAT_00571550 = param_4[1];
      uVar7 = 0;
      uVar3 = xcText_xGet(0x126,2);
      uVar10 = xcText_xGet(0x126,1);
      uVar4 = xcText_xGet(0x126,0);
      uVar5 = xcText_xGet(0x124,0);
      openYesno(uVar5,uVar4,uVar10,uVar3,uVar7,pcVar8,uVar9,uVar11);
      return;
    }
    uVar10 = 0x19;
    uVar3 = xcText_xGet(0xf9,0);
    writeScreenMessage(uVar3,uVar10);
    uVar10 = 0x1e;
    uVar3 = xcText_xGet(0xf9,1);
    writeScreenMessage(uVar3,uVar10);
    return;
  case 10:
    openAdvisor(CONCAT22(extraout_var_05,*param_4),CONCAT22(uVar6,param_4[1]));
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
    openPopnstk(param_2,param_3,CONCAT22(extraout_var_05,*param_4),CONCAT22(uVar6,param_4[1]));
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
    if (0 < *(short *)(&DAT_0056eaa6 + DAT_00537ce8 * 0x4f0)) {
      uVar11 = 0;
      DAT_00571554 = *param_4;
      uVar9 = 0;
      pcVar8 = doTreachery;
      DAT_00571550 = param_4[1];
      uVar7 = 0;
      uVar3 = xcText_xGet(0x125,2);
      uVar10 = xcText_xGet(0x125,1);
      uVar4 = xcText_xGet(0x125,0);
      uVar5 = xcText_xGet(0x124,0);
      openYesno(uVar5,uVar4,uVar10,uVar3,uVar7,pcVar8,uVar9,uVar11);
      return;
    }
    uVar10 = 0x19;
    uVar3 = xcText_xGet(0xf9,0);
    writeScreenMessage(uVar3,uVar10);
    uVar10 = 0x1e;
    uVar3 = xcText_xGet(0xf9,1);
    writeScreenMessage(uVar3,uVar10);
    return;
  case 0x18:
    openPopmap(param_2,param_3,CONCAT22(extraout_var_05,*param_4),CONCAT22(uVar6,param_4[1]));
    return;
  case 0x19:
    openOptstrt(param_2,param_3);
    return;
  }
  invalidateUndo();
  cVar1 = cTurn_GetLock();
  if ((cVar1 == '\0') && ((&DAT_00536b31)[DAT_00537ce8 * 0x1f8] != '\0')) {
    openDipact();
    return;
  }
  openDiprpt();
  return;
}

/* 00474400 | doTreachery | decompiled */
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
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  
  uVar3 = DAT_00537ce8;
  if (param_1 != '\0') {
    iVar6 = DAT_00571550 * 10 << (DAT_00503e06 & 0x1f);
    iVar1 = iVar6 + DAT_00571554 * 10;
    uVar7 = CONCAT22((short)((uint)iVar6 >> 0x10),*(undefined2 *)(&DAT_00503e58 + iVar1)) &
            0xffff3c00;
    uVar5 = (ushort)uVar7 >> 10;
    uVar8 = CONCAT22((short)(uVar7 >> 0x10),uVar5);
    uVar2 = *(ushort *)(&DAT_00503e5a + iVar1);
    sVar4 = countArmy(DAT_00571554,DAT_00571550,0);
    if ((uVar5 < 9) && ((0 < sVar4 || ((uVar2 & 0x700) == 0x300)))) {
      ccTreachery(uVar3,uVar8);
      ccDiplomacyStanding(uVar3,uVar8,2,1);
      ccDiplomacyStanding(uVar8,uVar3,2,0);
      doFight(CONCAT22(extraout_var_01,DAT_00537ce8),CONCAT22(extraout_var_00,DAT_00571554),
              CONCAT22(extraout_var,DAT_00571550));
    }
  }
  return;
}

/* 004744d0 | openSidePersonalitySelection | decompiled */
void openSidePersonalitySelection(short param_1)

{
  DAT_0057155c = param_1;
  DAT_00571558 = (&DAT_00536bf0)[param_1 * 0x7e];
  DAT_00571560 = DAT_00571558;
  xcDisplay_xOpenDialog
            (0x81,sidePersonalitySelectionEvent,&LAB_00474700,sidePersonalitySelectionCursor,
             sidePersonalitySelectionPrePost,drawSidePersonalityTraitListRow,0xffffffff,0xffffffff,
             0xffffffff,0);
  drawSidePersonalitySelection(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 00474550 | sidePersonalitySelectionEvent | decompiled */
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
      uVar1 = DAT_00571558;
      if (DAT_00571560 != DAT_00571558) {
        uVar1 = sendSidePersonalityTraitMask(CONCAT22(extraout_var,DAT_0057155c),DAT_00571558);
        return uVar1 & 0xffff0000;
      }
      break;
    case 9:
      uVar2 = xGetListboxSelection(5);
      uVar1 = selectSidePersonalityTrait(uVar2);
      return uVar1 & 0xffff0000;
    case 10:
      DAT_00571558 = 0;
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

/* 00474780 | sidePersonalitySelectionCursor | decompiled */
void sidePersonalitySelectionCursor(undefined4 param_1,undefined4 param_2)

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

/* 00474890 | sidePersonalitySelectionPrePost | decompiled */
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

/* 004748d0 | drawSidePersonalityTraitListRow | decompiled */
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

/* 00474970 | drawSidePersonalitySelection | decompiled */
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
    iVar1 = (int)DAT_0057155c;
    xSetStrvColor(3,CONCAT22((short)((uint)(iVar1 * 0x3f) >> 0x10),
                             *(undefined2 *)(&DAT_00536c1e + iVar1 * 0x1f8)),
                  *(undefined2 *)(&DAT_00536c20 + iVar1 * 0x1f8),
                  *(undefined2 *)(&DAT_00536c20 + iVar1 * 0x1f8));
    puVar8 = &DAT_00536b34 + DAT_0057155c * 0x7e;
    uVar2 = xcText_xGet(0x32,0);
    xSetStrvf(3,uVar2,puVar8);
    piVar3 = (int *)xcDisplay_xGetViewObj(5);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))();
      xcListboxGfx_xAddDataList(0x16);
    }
  }
  if (DAT_004ff044 < 0x22) {
    if (DAT_004ff044 == 1) {
      uVar2 = 1;
    }
    else {
      uVar2 = 2;
    }
    uVar9 = (uint)DAT_004ff044;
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
    if ((DAT_00571558 & 1 << ((byte)uVar9 & 0x1f)) != 0) {
      iVar1 = (int)sVar7;
      sVar7 = sVar7 + 1;
      uVar2 = xcText_xGet(0x36,uVar9);
      uVar4 = xcText_xGet(0x35,uVar9);
      uVar5 = xcText_xGet(0x34,uVar9);
      xSetStrvf(iVar1 + 0xb,s__d___s___s___s__004fcce8,iVar1 + 1,uVar5,uVar4,uVar2);
    }
    sVar6 = (short)uVar9 + 1;
    uVar9 = CONCAT22((short)(uVar9 >> 0x10),sVar6);
  } while (sVar6 < 0x16);
  for (; sVar7 < 0xc; sVar7 = sVar7 + 1) {
    xSetStrv(sVar7 + 0xb,&DAT_004f90bc);
  }
  sVar7 = sumSidePersonalityTraitPoints(DAT_00571558);
  xSetStrvf(7,&DAT_004f9090,(int)sVar7);
  return;
}

/* 00474b10 | applySidePersonalityTraitMask | decompiled */
void applySidePersonalityTraitMask(short param_1,undefined4 param_2)

{
  (&DAT_00536bf0)[param_1 * 0x7e] = param_2;
  refreshOrDeferSetupAfterTraitChange(param_1,param_2);
  return;
}

/* 00474b40 | sumSidePersonalityTraitPoints | decompiled */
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

/* 00474bc0 | selectSidePersonalityTrait | decompiled */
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
                  DAT_00571558 = DAT_00571558 & 0xff3ffff;
                }
              }
              else {
                DAT_00571558 = DAT_00571558 & 0xffcffff;
              }
            }
            else {
              DAT_00571558 = DAT_00571558 & 0xfff3fff;
            }
          }
          else {
            DAT_00571558 = DAT_00571558 & 0xfffe7ff;
          }
        }
        else {
          DAT_00571558 = DAT_00571558 & 0xffffcff;
        }
      }
      else {
        DAT_00571558 = DAT_00571558 & 0xfffff3f;
      }
    }
    else {
      DAT_00571558 = DAT_00571558 & 0xfffffc7;
    }
  }
  else {
    DAT_00571558 = DAT_00571558 & 0xffffff8;
  }
  DAT_00571558 = DAT_00571558 | 1 << ((byte)param_1 & 0x1f);
  drawSidePersonalitySelection(0);
  xSetListboxSelection(5,0xffffffff);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 00474ca0 | selectPersonalityMaskForPointTotal | decompiled */
undefined4 selectPersonalityMaskForPointTotal(undefined2 param_1)

{
  short sVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  switch(param_1) {
  case 0:
    goto switchD_00474cac_caseD_0;
  case 1:
    sVar1 = xDice(1,4,0xffffffff);
    return *(undefined4 *)(&DAT_004fcc00 + sVar1 * 4);
  case 2:
    sVar1 = xDice(1,6,0xffffffff);
    return *(undefined4 *)(&DAT_004fcc10 + sVar1 * 4);
  case 3:
    sVar1 = xDice(1,8,0xffffffff);
    return *(undefined4 *)(&DAT_004fcc28 + sVar1 * 4);
  case 4:
    sVar1 = xDice(1,8,0xffffffff);
    return *(undefined4 *)(&DAT_004fcc48 + sVar1 * 4);
  case 5:
    sVar1 = xDice(1,8,0xffffffff);
    return *(undefined4 *)(&DAT_004fcc68 + sVar1 * 4);
  case 6:
    sVar1 = xDice(1,8,0xffffffff);
    return *(undefined4 *)(&DAT_004fcc88 + sVar1 * 4);
  case 7:
    sVar1 = xDice(1,8,0xffffffff);
    return *(undefined4 *)(&DAT_004fcca8 + sVar1 * 4);
  case 8:
    sVar1 = xDice(1,8,0xffffffff);
    return *(undefined4 *)(&DAT_004fccc8 + sVar1 * 4);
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
switchD_00474cac_caseD_0:
    return uVar2;
  default:
    return 0x3ab6a4;
  }
}

/* 00474eb0 | openMerchnt | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void openMerchnt(undefined4 *param_1)

{
  undefined2 extraout_var;
  
  if (param_1 != (undefined4 *)0x0) {
    _DAT_00571564 = *param_1;
    DAT_00571568 = *(undefined2 *)(param_1 + 1);
    if ((&DAT_00536c12)
        [(short)(((&DAT_0054fe5e)[*(short *)(param_1 + 1) * 0xe] & 0x1e0) >> 5) * 0xfc] != -1) {
      ccBuyItem(CONCAT22(0x57,*(short *)(param_1 + 1)),*(undefined2 *)param_1,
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

/* 00474f90 | merchntEvent | decompiled */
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
      ccBuyItem(DAT_00571568,DAT_00571564,DAT_00571566);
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
      uVar1 = openIteminf(DAT_00571564,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8));
      return uVar1 & 0xffff0000;
    }
    xcDisplay_xGetViewObj(*(int *)(param_1 + 2));
    xcButton_xGetHelp(auStack_60,auStack_40);
    uVar1 = openHelp(auStack_60,auStack_40,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8)
                    );
  }
  return uVar1 & 0xffff0000;
}

/* 004750d0 | merchntLegal | decompiled */
void merchntLegal(void)

{
  xSetButton(0xc,0);
  xSetButton(2,0);
  xSetButton(3,0);
  xcDisplay_xRefresh();
  return;
}

/* 00475100 | merchntCursor | decompiled */
void merchntCursor(undefined4 param_1,undefined4 param_2)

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

/* 00475210 | merchntPrePost | decompiled */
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

/* 00475250 | merchntDraw | decompiled */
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
    xTransScr(0x53,(int)(short)((byte)(&DAT_0055cc24)[DAT_00571564 * 0xd8] >> 2 & 7) << 5,
              (int)((short)(ushort)((byte)(&DAT_0055cc24)[DAT_00571564 * 0xd8] >> 2) >> 3) << 5,0x20
              ,0x20,param_2,param_3);
    return;
  }
  drawFrame128_ImageId(0xaa,param_2,param_3);
  return;
}

/* 004752f0 | draw_merchnt | decompiled */
void draw_merchnt(void)

{
  short sVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  
  uVar2 = xcText_xGet(0xcc,0);
  xSetStrvf(5,uVar2);
  puVar5 = &DAT_00556bb4 + (uint)(((&DAT_0054fe62)[DAT_00571568 * 0xe] & 0x3f00) >> 8) * 0xb8;
  uVar2 = xcText_xGet(0xcc,1);
  xSetStrvf(6,uVar2,puVar5);
  puVar3 = &DAT_0055cb74 + DAT_00571564 * 0xd8;
  uVar2 = xcText_xGet(0xcc,2);
  xSetStrvf(7,uVar2,puVar3);
  uVar2 = goldString((int)DAT_00571566);
  uVar4 = xcText_xGet(0xcc,3);
  xSetStrvf(10,uVar4,uVar2);
  sVar1 = cTurn_GetCurrentPlayer();
  uVar2 = goldString((&DAT_00536c14)[sVar1 * 0x7e]);
  uVar4 = xcText_xGet(0xcd,0);
  xSetStrvf(0xb,uVar4,uVar2);
  return;
}

/* 00475400 | checkMerchant | decompiled */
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
  sVar5 = (&DAT_00536c12)[iVar6 * 4];
  if (DAT_004fb6a4 != 0) {
    sVar2 = xCommPlayerNumber();
    sVar3 = xDice(1,100,0);
    if (sVar2 * 6 < (int)sVar3) {
      return 0;
    }
    if (DAT_004fb6a4 != 0) goto LAB_00475493;
  }
  sVar2 = xDice(1,100,0);
  if (8 < sVar2) {
    return 0;
  }
LAB_00475493:
  sVar2 = xCommPlayerNumber();
  sVar3 = xCommMyNumber();
  sVar4 = cTurn_GetCurrentTurn();
  if ((1 < sVar2) && (((int)sVar3 + (int)sVar4) % (int)sVar2 != 0)) {
    return 0;
  }
  sVar2 = 0;
  sVar3 = 0;
  if (0 < DAT_0055cb72) {
    do {
      if (((&DAT_0055cc24)[sVar2 * 0xd8] & 3) == 0) {
        iVar7 = (int)sVar3;
        sVar3 = sVar3 + 1;
        asStack_50[iVar7] = sVar2;
      }
      sVar2 = sVar2 + 1;
    } while (sVar2 < DAT_0055cb72);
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
  if ((*(byte *)((int)&DAT_00536bf0 + iVar6 * 8 + 1) & 4) != 0) {
    sVar4 = sVar4 / 5;
    uVar8 = uVar8 & 0xffff0000;
    if (sVar4 < 2) {
      sVar4 = 1;
    }
  }
  if ((int)(&DAT_00536c14)[iVar6 * 2] < (int)sVar4) {
    return 0;
  }
  uVar8 = uVar8 & 0xffff0000;
  sVar5 = 1;
  if (1 < DAT_0054fe50) {
    do {
      iVar6 = sVar5 * 0x1c;
      if ((((((byte)(&DAT_0054fe5e)[sVar5 * 0xe] & 0x1f) == 0x10) &&
           ((uint)(((&DAT_0054fe5e)[sVar5 * 0xe] & 0x1e0) >> 5) == (int)sVar1)) &&
          (-1 < *(short *)(&DAT_0054fe52 + iVar6))) &&
         ((-1 < *(short *)(&DAT_0054fe54 + iVar6) &&
          ((*(byte *)((int)&DAT_0054fe62 + iVar6 + 1) & 0x40) != 0)))) {
        sVar3 = (short)uVar8;
        uVar8 = CONCAT22((short)(uVar8 >> 0x10),sVar3 + 1);
        asStack_50[sVar3] = sVar5;
      }
      sVar5 = sVar5 + 1;
    } while (sVar5 < DAT_0054fe50);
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

/* 00475680 | msgBuyItem | decompiled */
void msgBuyItem(short param_1,short param_2,short param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar1 = (int)param_1;
  uVar2 = CONCAT22((short)((uint)(iVar1 * 7) >> 0x10),(&DAT_0054fe5e)[iVar1 * 0xe]) & 0xffff01e0;
  msgAdjustGold(CONCAT22((short)(uVar2 >> 0x10),(ushort)uVar2 >> 5),
                CONCAT22(param_1 >> 0xf,-param_3));
  iVar3 = (int)param_2;
  (&DAT_0055cc24)[iVar3 * 0xd8] = (&DAT_0055cc24)[iVar3 * 0xd8] & 0xfd | 1;
  (&DAT_0055cc22)[iVar3 * 0x6c] = ((&DAT_0054fe62)[iVar1 * 0xe] & 0x3f00) >> 8;
  return;
}

/* 004756f0 | openFrpt | decompiled */
void openFrpt(void)

{
  short sVar1;
  undefined2 extraout_var;
  uint uVar2;
  short sVar3;
  short sVar4;
  
  DAT_00571570 = DAT_00537ce8;
  uVar2 = (uint)DAT_00537ce8;
  DAT_0057156c = 0;
  sVar4 = (&DAT_00560e5e)[uVar2 * 3];
  if (sVar4 < 1) {
    DAT_0057156c = -1;
  }
  sVar3 = 0;
  DAT_00571574 = sVar4;
  (&DAT_00560e5d)[uVar2 * 6] = 0;
  sVar1 = DAT_0057156c;
  if (0 < sVar4) {
    sVar4 = 0;
    do {
      if (((&DAT_00560e8c)[sVar3 * 0x32] != '\0') && ((byte)(&DAT_00560e91)[sVar3 * 0x32] == uVar2))
      {
        sVar1 = sVar4;
        if ((&DAT_00560e60)[uVar2 * 3] == sVar3) break;
        sVar4 = sVar4 + 1;
      }
      sVar3 = sVar3 + 1;
      sVar1 = DAT_0057156c;
    } while (sVar3 < 0x50);
  }
  DAT_0057156c = sVar1;
  cBigStratDisplay_Init(0,0,200,0xfa,0,1);
  cBigStratDisplay_SetMode(0x15,CONCAT22(extraout_var,DAT_0057156c));
  xcDisplay_xOpenDialog
            (0x5e,frptEvent,frptLegal,frptCursor,frptPrePost,frptDraw,0xffffffff,0xffffffff,
             0xffffffff,1);
  draw_frpt(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 00475810 | frptEvent | decompiled */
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
      iVar3 = (DAT_0057156c + 1) % (int)DAT_00571574;
      DAT_0057156c = (short)iVar3;
      cBigStratDisplay_SetMode(0x15,iVar3);
      xMarkIcon(3);
      draw_frpt(0);
      xcDisplay_xLegalFn();
      uVar1 = xcDisplay_xRefresh();
      return uVar1 & 0xffff0000;
    }
    DAT_0057156c = DAT_0057156c + -1;
    if (DAT_0057156c < 0) {
      DAT_0057156c = DAT_00571574 + -1;
    }
    cBigStratDisplay_SetMode(0x15,DAT_0057156c);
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
      DAT_0057156c = findClosestFight(CONCAT22(local_60[0],uStack_62),CONCAT22(uStack_62,local_64));
      draw_frpt(1);
      cBigStratDisplay_SetMode(0x15,CONCAT22(extraout_var,DAT_0057156c));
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
    uVar2 = DAT_00571570 >> 0xf;
    if (uVar1 == 0x18) {
      if (*(int *)(param_1 + 4) != 0) {
        (&DAT_00560e5c)[DAT_00571570 * 6] = (&DAT_00560e5c)[DAT_00571570 * 6] | 1;
        return (uint)uVar2 << 0x10;
      }
      (&DAT_00560e5c)[DAT_00571570 * 6] = (&DAT_00560e5c)[DAT_00571570 * 6] & 0xfe;
      return (uint)uVar2 << 0x10;
    }
    if (uVar1 == 0x19) {
      if (*(int *)(param_1 + 4) != 0) {
        (&DAT_00560e5c)[DAT_00571570 * 6] = (&DAT_00560e5c)[DAT_00571570 * 6] | 2;
        return (uint)uVar2 << 0x10;
      }
      (&DAT_00560e5c)[DAT_00571570 * 6] = (&DAT_00560e5c)[DAT_00571570 * 6] & 0xfd;
      return (uint)uVar2 << 0x10;
    }
    if (uVar1 != 0x1a) {
      return uVar1 & 0xffff0000;
    }
    uVar1 = (uint)DAT_00571570;
    if (*(int *)(param_1 + 4) != 0) {
      (&DAT_00560e5c)[uVar1 * 6] = (&DAT_00560e5c)[uVar1 * 6] | 4;
      return uVar1 & 0xffff0000;
    }
    (&DAT_00560e5c)[uVar1 * 6] = (&DAT_00560e5c)[uVar1 * 6] & 0xfb;
  }
  return uVar1 & 0xffff0000;
}

/* 00475ae0 | frptLegal | decompiled */
void frptLegal(void)

{
  undefined4 uVar1;
  
  xSetButton(4,0);
  xSetButton(0x18,0);
  xSetButton(0x19,0);
  xSetButton(0x1a,0);
  if (DAT_00571574 < 2) {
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

/* 00475b60 | frptCursor | decompiled */
void frptCursor(undefined4 param_1,undefined4 param_2)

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

/* 00475c70 | frptPrePost | decompiled */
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

/* 00475cb0 | frptDraw | decompiled */
void frptDraw(int param_1,undefined4 param_2,undefined4 param_3)

{
  short sVar1;
  ushort uVar2;
  undefined1 *puVar4;
  short sVar5;
  short sVar6;
  undefined4 uVar3;
  
  if (param_1 == 3) {
    cBigStratDisplay_Redraw(0,param_2,param_3);
    return;
  }
  if (10 < param_1) {
    if (0x12 < param_1) {
      return;
    }
    sVar5 = (short)param_1 + -0xb;
    puVar4 = (undefined1 *)0x0;
    sVar1 = 0;
    sVar6 = 0;
    do {
      if (((&DAT_00560e8c)[sVar1 * 0x32] != '\0') &&
         ((byte)(&DAT_00560e91)[sVar1 * 0x32] == DAT_00571570)) {
        if (DAT_0057156c == sVar6) {
          puVar4 = &DAT_00560e8c + sVar1 * 0x32;
          break;
        }
        sVar6 = sVar6 + 1;
      }
      sVar1 = sVar1 + 1;
    } while (sVar1 < 0x50);
    if (puVar4 != (undefined1 *)0x0) {
      sVar1 = *(short *)(puVar4 + sVar5 * 2 + 6);
      if (sVar1 == -0xea) {
        drawArmy(param_2,param_3,0xfffffd66,0xffffffff,(byte)puVar4[4] + 0x22,0,0xffffffff,0,0,0,0,0
                 ,0);
        return;
      }
      uVar2 = (ushort)(byte)puVar4[4];
      uVar3 = CONCAT22(sVar5 >> 0xf,uVar2);
      if (sVar1 < 0) {
        drawArmy(param_2,param_3,sVar1,uVar3,uVar2 + 0x22,0,0xffffffff,0,0,0,0,0,0);
        return;
      }
      drawArmy(param_2,param_3,sVar1,uVar3,uVar2 + 0x22,0,0xffffffff,0,0,0,0,0,0);
    }
  }
  return;
}

/* 00475df0 | draw_frpt | decompiled */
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
    xSetCheckbox(0x18,(&DAT_00560e5c)[DAT_00571570 * 6] & 1);
    xSetCheckbox(0x19,((&DAT_00560e5c)[DAT_00571570 * 6] & 2) != 0);
    xSetCheckbox(0x1a,((&DAT_00560e5c)[DAT_00571570 * 6] & 4) != 0);
  }
  iVar3 = (int)DAT_00571574;
  iVar4 = DAT_0057156c + 1;
  uVar5 = xcText_xGet(0xf3,0);
  xSetStrvf(7,uVar5,iVar4,iVar3);
  if (DAT_00571574 < 1) {
    uVar5 = xcText_xGet(0xf0,0);
    xSetStrv(8,uVar5);
    return;
  }
  sVar13 = 0;
  sVar12 = 0;
  uVar9 = 0;
  do {
    uVar6 = sVar12 * 0x32;
    if (((&DAT_00560e8c)[uVar6] != '\0') &&
       (pbVar1 = &DAT_00560e91 + uVar6, uVar6 = (uint)DAT_00571570, *pbVar1 == uVar6)) {
      if (sVar13 == DAT_0057156c) {
        uVar6 = (uint)sVar12;
        uVar9 = (undefined2)(uVar6 * 5 >> 0x10);
        puVar10 = &DAT_00560e8c + uVar6 * 0x32;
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
            (*(short *)(puVar10 + 0x18) * 10 << (DAT_00503e06 & 0x1f));
    getArea(CONCAT22((short)((uint)local_64 >> 0x10),*(undefined2 *)(&DAT_00503e58 + iVar3 + 2)) &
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
    if ((&DAT_00503e58)[iVar3 + 2] == '\0') {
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
    pcVar7 = &DAT_00537e30 + sVar12 * 0xde;
    uVar5 = xcText_xGet(0xf2,0);
    xSetStrvf(8,uVar5,pcVar7);
    uVar6 = 0xffffffff;
    pcVar7 = &DAT_00537e30 + sVar12 * 0xde;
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
    if (sVar12 < 2) goto LAB_004762b3;
    iVar3 = (int)sVar12;
    uVar5 = xcText_xGet(0xf8,1);
    (*pcVar11)(local_e4,uVar5,iVar3);
    sVar12 = *(short *)(puVar10 + 0x1e);
  }
  if (sVar12 != 0) {
    uVar6 = 0xffffffff;
    pcVar7 = &DAT_004fccfc;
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
LAB_004762b3:
  xSetStrv(0x1b,local_a4);
  return;
}

/* 004762d0 | findClosestFight | decompiled */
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
    if (((&DAT_00560e8c)[uVar1 * 0x32] != '\0') &&
       (uVar4 = (uint)(byte)(&DAT_00560e91)[uVar1 * 0x32], uVar4 == (int)DAT_00571570)) {
      uVar3 = (int)(short)(&DAT_00560ea4)[uVar1 * 0x19] - (int)param_2 >> 0x1f;
      uVar3 = ((int)(short)(&DAT_00560ea4)[uVar1 * 0x19] - (int)param_2 ^ uVar3) - uVar3;
      uVar4 = (int)(short)(&DAT_00560ea2)[uVar1 * 0x19] - (int)param_1 >> 0x1f;
      uVar4 = ((int)(short)(&DAT_00560ea2)[uVar1 * 0x19] - (int)param_1 ^ uVar4) - uVar4;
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

/* 00476370 | initFrpt | decompiled */
void initFrpt(void)

{
  int iVar1;
  short sVar2;
  
  sVar2 = 0;
  do {
    iVar1 = (int)sVar2;
    sVar2 = sVar2 + 1;
    (&DAT_00560e5d)[iVar1 * 6] = 0;
    (&DAT_00560e5c)[iVar1 * 6] = 7;
    (&DAT_00560e5e)[iVar1 * 3] = 0;
    (&DAT_00560e60)[iVar1 * 3] = 0;
  } while (sVar2 < 8);
  sVar2 = 0;
  do {
    iVar1 = (int)sVar2;
    sVar2 = sVar2 + 1;
    (&DAT_00560e8c)[iVar1 * 0x32] = 0;
  } while (sVar2 < 0x50);
  return;
}

/* 004763d0 | endTurnFrpt | decompiled */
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
      (&DAT_00560e8c)[iVar4 * 0x32] = 0;
    } while (sVar1 < 0x50);
    sVar1 = 0;
    do {
      iVar4 = (int)sVar1;
      sVar1 = sVar1 + 1;
      (&DAT_00560e5e)[iVar4 * 3] = 0;
      (&DAT_00560e5d)[iVar4 * 6] = 0;
    } while (sVar1 < 8);
    return;
  }
  sVar1 = 0;
  (&DAT_00560e5e)[(short)param_1 * 3] = 0;
  (&DAT_00560e5d)[(short)param_1 * 6] = 0;
  do {
    iVar4 = sVar1 * 0x32;
    if (((&DAT_00560e8c)[sVar1 * 0x32] != '\0') &&
       ((((uVar2 = (ushort)(byte)(&DAT_00560e91)[iVar4], uVar2 == param_1 ||
          (iVar3 = (short)uVar2 * 0x1f8, (&DAT_00536b31)[iVar3] == '\0')) ||
         ((&DAT_00536b30)[iVar3] == '\0')) || ((&DAT_00536c12)[(short)uVar2 * 0xfc] != -1)))) {
      (&DAT_00560e8c)[iVar4] = 0;
    }
    sVar1 = sVar1 + 1;
  } while (sVar1 < 0x50);
  return;
}

/* 004764b0 | updateFrpt | decompiled */
void updateFrpt(char *param_1,short *param_2)

{
  short *psVar1;
  char cVar2;
  byte bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  short sVar11;
  short sVar12;
  char *pcVar13;
  undefined4 *puVar14;
  char *pcVar15;
  undefined4 *puVar16;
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
  pcVar13 = (char *)(&DAT_00536b34 + (short)local_50 * 0x7e);
  do {
    pcVar15 = pcVar13;
    if (uVar9 == 0) break;
    uVar9 = uVar9 - 1;
    pcVar15 = pcVar13 + 1;
    cVar2 = *pcVar13;
    pcVar13 = pcVar15;
  } while (cVar2 != '\0');
  uVar9 = ~uVar9;
  pcVar13 = pcVar15 + -uVar9;
  pcVar15 = local_20;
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
  if ((local_4f < 8) && (iVar7 = (int)(short)local_4f, (&DAT_00536c12)[iVar7 * 0xfc] == -1)) {
    local_54._0_1_ = 1;
    bVar3 = (&DAT_00560e5c)[iVar7 * 6];
    local_54._2_1_ = 0;
    bVar5 = false;
    local_54._3_1_ = 0;
    bVar6 = false;
    sVar11 = 0;
    local_54._1_1_ = '\x01' - (*param_2 == 1);
    do {
      iVar8 = (int)sVar11;
      if (sVar11 < param_1[0xc]) {
        psVar1 = local_4e + iVar8;
        sVar12 = (short)param_1[iVar8 * 0x24 + 0x10];
        *psVar1 = sVar12;
        if (sVar12 == 0x10) {
          sVar12 = *(short *)(param_1 + iVar8 * 0x24 + 0xe);
          *psVar1 = param_1[iVar8 * 0x24 + 0x15] + 0x10;
          local_54._3_1_ = 1;
          bVar6 = true;
          uVar9 = 0xffffffff;
          pcVar13 = &DAT_00556bb4 + (uint)(((&DAT_0054fe62)[sVar12 * 0xe] & 0x3f00) >> 8) * 0xb8;
          do {
            pcVar15 = pcVar13;
            if (uVar9 == 0) break;
            uVar9 = uVar9 - 1;
            pcVar15 = pcVar13 + 1;
            cVar2 = *pcVar13;
            pcVar13 = pcVar15;
          } while (cVar2 != '\0');
          uVar9 = ~uVar9;
          pcVar13 = pcVar15 + -uVar9;
          pcVar15 = local_20;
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
        else if (param_1[iVar8 * 0x24 + 0x31] != '\0') {
          *psVar1 = -1 - sVar12;
        }
      }
      else {
        local_4e[iVar8] = -0xea;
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
    pcVar13 = local_20;
    do {
      pcVar15 = pcVar13;
      if (uVar9 == 0) break;
      uVar9 = uVar9 - 1;
      pcVar15 = pcVar13 + 1;
      cVar2 = *pcVar13;
      pcVar13 = pcVar15;
    } while (cVar2 != '\0');
    uVar9 = ~uVar9;
    pcVar13 = pcVar15 + -uVar9;
    pcVar15 = local_32;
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
    sVar12 = 0;
    cVar2 = (char)param_2[3];
    while ((cVar2 != '\x06' && (cVar2 = *(char *)(sVar11 + 6 + (int)param_2), cVar2 != '\a'))) {
      if ((cVar2 == '\x05') || ((cVar2 == '\b' || (cVar2 == '\n')))) {
        if (param_1[sVar12 * 0x24 + 0x130] < '\x10') {
          local_3a = local_3a + 1;
        }
        else {
          local_54._2_1_ = 1;
          bVar5 = true;
          local_38 = local_38 + 1;
        }
        sVar12 = sVar12 + 1;
      }
      sVar11 = sVar11 + 1;
      cVar2 = *(char *)(sVar11 + 6 + (int)param_2);
    }
    local_36 = param_2[0x203];
    bVar4 = false;
    local_34 = param_2[0x204];
    if (((bVar3 & 1) != 0) && (local_54._1_1_ != '\0')) {
      bVar4 = true;
    }
    if (((bVar3 & 2) != 0) && (local_54._1_1_ == '\0')) {
      bVar4 = true;
    }
    if (((bVar3 & 4) != 0) && (bVar5)) {
      bVar4 = true;
    }
    if (((bVar3 & 4) != 0) && (bVar6)) {
      bVar4 = true;
    }
    if (bVar4) {
      sVar11 = 0;
      while ((&DAT_00560e8c)[sVar11 * 0x32] != '\0') {
        sVar11 = sVar11 + 1;
        if (0x4f < sVar11) {
          return;
        }
      }
      puVar14 = &local_54;
      puVar16 = (undefined4 *)(&DAT_00560e8c + sVar11 * 0x32);
      for (iVar8 = 0xc; iVar8 != 0; iVar8 = iVar8 + -1) {
        *puVar16 = *puVar14;
        puVar14 = puVar14 + 1;
        puVar16 = puVar16 + 1;
      }
      *(undefined2 *)puVar16 = *(undefined2 *)puVar14;
      (&DAT_00560e5d)[iVar7 * 6] = 1;
      (&DAT_00560e5e)[iVar7 * 3] = (&DAT_00560e5e)[iVar7 * 3] + 1;
      (&DAT_00560e60)[iVar7 * 3] = sVar11;
    }
  }
  return;
}

/* 00476790 | neutralCityScan | decompiled */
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
  
  DAT_00564e44 = '\0';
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
  if (1 < DAT_0054fe50) {
    do {
      iVar3 = sVar1 * 0x1c;
      if ((((uint)(((&DAT_0054fe5e)[sVar1 * 0xe] & 0x1e0) >> 5) == (int)DAT_004fb0ec) &&
          ((&DAT_0054fe67)[iVar3] == '\x03')) && ((char)(&DAT_0054fe68)[iVar3] < DAT_00537e2a)) {
        local_50[(short)(char)(&DAT_0054fe68)[iVar3]] =
             local_50[(short)(char)(&DAT_0054fe68)[iVar3]] + '\x01';
      }
      sVar1 = sVar1 + 1;
    } while (sVar1 < DAT_0054fe50);
  }
  iVar3 = (uint)uVar2 << 0x10;
  while( true ) {
    updateHiddenStatus();
    determineCityStatus(0);
    sVar1 = neutralPhase(iVar3,local_50,local_a0);
    if (sVar1 == 0) {
      return 1;
    }
    if (DAT_00564e44 != '\0') break;
    sVar1 = (short)iVar3 + 1;
    iVar3 = CONCAT22((short)((uint)iVar3 >> 0x10),sVar1);
    if (9 < sVar1) {
      return 1;
    }
  }
  return 0;
}

/* 00476880 | assignCityToNeutralArmies | decompiled */
void assignCityToNeutralArmies(int param_1)

{
  int iVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  short sVar5;
  
  sVar5 = DAT_0054fe50;
joined_r0x00476895:
  do {
    if (sVar5 == 0) {
      return;
    }
    sVar5 = sVar5 + -1;
    iVar3 = (int)sVar5;
    iVar1 = iVar3 * 0x1c;
  } while ((((&DAT_0054fe62)[iVar3 * 0xe] & 0x4000) == 0) ||
          (uVar4 = CONCAT22((short)((uint)(iVar3 * 7) >> 0x10),(&DAT_0054fe5e)[iVar3 * 0xe]) &
                   0xffff01e0, (short)uVar4 != 0x100));
  if (((&DAT_0054fe6c)[iVar1] & 2) == 0) goto code_r0x004768d9;
  goto LAB_00476908;
code_r0x004768d9:
  sVar2 = findClosestCity(CONCAT22(sVar5 >> 0xf,*(undefined2 *)(&DAT_0054fe52 + iVar1)),
                          CONCAT22((short)(uVar4 >> 0x10),*(undefined2 *)(&DAT_0054fe54 + iVar1)),0,
                          2);
  if (sVar2 != -1) {
    (&DAT_0054fe66)[iVar1] = (char)sVar2;
    (&DAT_0054fe6c)[iVar1] = (&DAT_0054fe6c)[iVar1] | 2;
LAB_00476908:
    *(char *)((char)(&DAT_0054fe66)[iVar1] + param_1) =
         *(char *)((char)(&DAT_0054fe66)[iVar1] + param_1) +
         ((byte)((ushort)(&DAT_0054fe5e)[iVar3 * 0xe] >> 9) & 0xf);
  }
  goto joined_r0x00476895;
}

/* 00476940 | neutralPhase | decompiled */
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
  local_a = DAT_00537e2a;
  do {
    if (local_a == 0) {
      local_e._2_2_ = (short)(local_e >> 0x10);
      return CONCAT22(uVar4,local_e._2_2_);
    }
    local_a = local_a + -1;
    iVar6 = (int)local_a;
    pbVar5 = (byte *)(int)DAT_004fb0ec;
    pbVar3 = (byte *)(uint)(byte)(&DAT_00537ed1)[iVar6 * 0xde];
    if ((pbVar3 == pbVar5) &&
       ((param_1 == 0 ||
        (pbVar3 = (byte *)((int)pbVar5 * 0x24d),
        (byte)(&DAT_005621ae)[(int)pbVar5 * 0x49a + iVar6] < 2)))) {
      uVar1 = (int)pbVar5 * 0x24d;
      if ((&DAT_005621ae)[(int)pbVar5 * 0x49a + iVar6] == '\x01') {
        cleanUpCity(CONCAT22(uStack_8,local_a),1);
        uVar1 = DAT_004fb0ec * 0x49;
        (&DAT_005621ae)[DAT_004fb0ec * 0x49a + iVar6] = 3;
      }
      if (DAT_00564e44 != '\0') {
        return uVar1 & 0xffff0000;
      }
      pbVar3 = (byte *)testForArmies(CONCAT22(uStack_8,local_a),&local_e,&local_10);
      if ((short)pbVar3 != 0) {
        clearPrintMatrix();
        sprintf(&DAT_00564d90,s_neutral_City_Phase__2d___s__Armi_004fcd54,iVar6,
                &DAT_00537e30 + iVar6 * 0xde,(int)(short)(ushort)local_e,(int)local_10);
        setupPrintMatrix(0,&DAT_00564d90);
        local_4 = (int)DAT_005715b0;
        uStack_8 = (undefined2)((ushort)(&DAT_0054fe62)[DAT_005715ba * 0xe] & 0x7f);
        uStack_6 = 0;
        sprintf(&DAT_00564d90,s_neutralPhase__Armies__2d__2d_____004fcd04,local_4,
                (ushort)(&DAT_0054fe62)[local_4 * 0xe] & 0x7f,(int)DAT_005715b2,
                (ushort)(&DAT_0054fe62)[DAT_005715b2 * 0xe] & 0x7f,(int)DAT_005715b4,
                (ushort)(&DAT_0054fe62)[DAT_005715b4 * 0xe] & 0x7f,(int)DAT_005715b6,
                (ushort)(&DAT_0054fe62)[DAT_005715b6 * 0xe] & 0x7f,(int)DAT_005715b8,
                (ushort)(&DAT_0054fe62)[DAT_005715b8 * 0xe] & 0x7f,(int)DAT_005715ba,
                (ushort)(&DAT_0054fe62)[DAT_005715ba * 0xe] & 0x7f);
        setupPrintMatrix(1,&DAT_00564d90);
        setTestArmy(CONCAT22(extraout_var,DAT_005715b0));
        sVar2 = testForLinkedCities(CONCAT22(uStack_8,local_a),local_e,param_3);
        if (sVar2 == 0) {
          pbVar3 = &DAT_005621ae + DAT_004fb0ec * 0x49a + iVar6;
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

/* 00476c00 | testForLinkedCities | decompiled */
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
  DAT_00571588 = 4;
  sVar6 = 0xb;
  do {
    iVar8 = (int)sVar6;
    (&DAT_005715a0)[iVar8] = 0;
    *(undefined2 *)(&DAT_005715d8 + iVar8 * 2) = 0xffff;
    (&DAT_00571590)[iVar8] = 0;
    *(undefined2 *)(&DAT_00571600 + iVar8 * 2) = 0;
    (&DAT_005715f0)[iVar8] = 0;
    *(undefined2 *)(&DAT_00571618 + iVar8 * 2) = 0;
    *(undefined2 *)(&DAT_005715c0 + iVar8 * 2) = 0;
    bVar14 = sVar6 != 0;
    sVar6 = sVar6 + -1;
  } while (bVar14);
  local_a = 0;
  do {
    iVar8 = (int)local_a + (short)param_1 * 0xc;
    bVar3 = (&DAT_00564ea6)[iVar8 * 0xe];
    iVar8 = iVar8 * 0xe;
    if (bVar3 != 0x50) {
      iVar13 = (int)(short)(ushort)bVar3;
      iVar1 = iVar13 * 0xde;
      if (((&DAT_00537ed0)[iVar1] != '\0') && ((byte)(&DAT_00537ed1)[iVar1] != DAT_004fb0ec)) {
        sVar6 = myNeutralLinkCity(param_1,CONCAT22((short)param_1,local_a),0);
        if (sVar6 != 0) {
          uVar7 = (ushort)(byte)(&DAT_00564eaa)[iVar8];
          bVar4 = (&DAT_00564eb3)[iVar8];
          if ((param_2 != 0) || ((&DAT_00564eaa)[iVar8] != 0)) {
            if (((&DAT_0056233e)[(short)DAT_004fb0ec * 0x49a + iVar13] & 1) != 0) {
              local_14 = local_14 + 1;
              (&DAT_00571590)[local_c] = 1;
            }
            if (((&DAT_00537ed1)[iVar1] == '\b') && (*(char *)(iVar13 + param_3) < '\b')) {
              local_12 = local_12 + 1;
              (&DAT_005715a0)[local_c] = 1;
            }
            iVar12 = (int)local_c;
            *(ushort *)(&DAT_00571600 + iVar12 * 2) = (ushort)(byte)(&DAT_00564ea8)[iVar8];
            iVar2 = iVar12 * 2;
            bVar5 = (&DAT_00564ea9)[iVar8];
            *(ushort *)(&DAT_005715d8 + iVar2) = (ushort)bVar3;
            *(ushort *)(&DAT_00571618 + iVar2) = (ushort)bVar5;
            *(ushort *)(&DAT_005715c0 + iVar2) = uVar7;
            if (uVar7 == 0) {
              (&DAT_005715f0)[iVar12] = 1;
            }
            sVar6 = testThisCombat(CONCAT22((short)((uint)iVar2 >> 0x10),
                                            (&DAT_00537e2c)[iVar13 * 0x6f]),
                                   (&DAT_00537e2e)[iVar13 * 0x6f]);
            pcVar9 = s_Neutral__004fcdd0;
            if ((&DAT_005715a0)[iVar12] == '\0') {
              pcVar9 = s_Player__004fcdc8;
            }
            pcVar10 = s___Hidden___004fcdbc;
            if ((&DAT_00571590)[iVar12] == '\0') {
              pcVar10 = &DAT_004fcdb8;
            }
            sprintf(&DAT_00564d90,s___s___>__d___s___N__d___F__d__op_004fcd88,
                    &DAT_00537e30 + (short)param_1 * 0xde,iVar13,&DAT_00537e30 + iVar1,
                    (int)(short)uVar7,(int)(short)(ushort)bVar4,(int)sVar6,pcVar10,pcVar9);
            uVar11 = CONCAT22(extraout_var,DAT_00571588);
            DAT_00571588 = DAT_00571588 + 1;
            setupPrintMatrix(uVar11,&DAT_00564d90);
            local_c = local_c + 1;
          }
        }
      }
    }
    local_a = local_a + 1;
  } while (local_a < 0xc);
  return local_14 + local_12;
}

/* 00476ea0 | testForArmies | decompiled */
short testForArmies(undefined4 param_1,short *param_2,short *param_3)

{
  short sVar1;
  short sVar2;
  bool bVar3;
  
  *param_3 = 0;
  *param_2 = 0;
  sVar1 = getCityAttackStack(param_1,&DAT_00571578,&DAT_005715b0);
  if (sVar1 == 0) {
    return 0;
  }
  sVar2 = 7;
  do {
    if ((&DAT_005715b0)[sVar2] != 0) {
      *param_3 = *param_3 + 1;
    }
    if ((&DAT_00571578)[sVar2] != 0) {
      *param_2 = *param_2 + 1;
    }
    bVar3 = sVar2 != 0;
    sVar2 = sVar2 + -1;
  } while (bVar3);
  sortNeutralArmies();
  return sVar1;
}

/* 00476f20 | sortNeutralArmies | decompiled */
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
    sVar4 = (&DAT_005715b0)[sVar3];
    (&DAT_005715b0)[sVar3] = 0;
    sVar1 = (&DAT_00571578)[sVar3];
    (&DAT_00571578)[sVar3] = 0;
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
      if ((local_20[sVar1] != 0) && (uVar6 < ((&DAT_0054fe62)[local_20[sVar1] * 0xe] & 0x7f))) {
        uVar6 = (&DAT_0054fe62)[local_20[sVar1] * 0xe] & 0x7f;
        sVar4 = sVar1;
      }
      sVar1 = sVar1 + 1;
    } while (sVar1 < 8);
    if (sVar4 == -1) break;
    iVar5 = (int)sVar3;
    sVar3 = sVar3 + 1;
    (&DAT_005715b0)[iVar5] = local_20[sVar4];
    local_20[sVar4] = 0;
  }
  sVar3 = 0;
  while( true ) {
    sVar4 = -1;
    sVar1 = 0;
    uVar6 = 0;
    do {
      if ((local_10[sVar1] != 0) && (uVar6 < ((&DAT_0054fe62)[local_10[sVar1] * 0xe] & 0x7f))) {
        uVar6 = (&DAT_0054fe62)[local_10[sVar1] * 0xe] & 0x7f;
        sVar4 = sVar1;
      }
      sVar1 = sVar1 + 1;
    } while (sVar1 < 8);
    if (sVar4 == -1) break;
    iVar5 = (int)sVar3;
    sVar3 = sVar3 + 1;
    (&DAT_00571578)[iVar5] = local_10[sVar4];
    local_10[sVar4] = 0;
  }
  return;
}

/* 00477050 | myNeutralLinkCity | decompiled */
int myNeutralLinkCity(short param_1,short param_2)

{
  int iVar1;
  byte bVar2;
  ushort uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  iVar1 = (int)param_2 + uVar4 * 0xc;
  bVar2 = (&DAT_00564eaa)[iVar1 * 0xe];
  uVar3 = DAT_004fb0ec >> 0xf;
  if ((byte)(&DAT_00561efe)[DAT_004fb0ec * 0x49a] == uVar4) {
    return (uint)uVar3 << 0x10;
  }
  if ((uint)(byte)(&DAT_00564e56)[uVar4] == (int)DAT_004fb0ec) {
    return CONCAT22(uVar3,1);
  }
  if (param_2 < 4) {
    if (bVar2 != 0) {
      return CONCAT22(uVar3,1);
    }
LAB_004770ec:
    if (bVar2 != 0) goto LAB_00477105;
  }
  else if (bVar2 != 0) {
    if (bVar2 < 0x19) {
      return CONCAT22(uVar3,1);
    }
    goto LAB_004770ec;
  }
  if (((&DAT_00564eb3)[iVar1 * 0xe] != 0) && ((byte)(&DAT_00564eb3)[iVar1 * 0xe] < 0x19)) {
    return CONCAT22(uVar3,1);
  }
LAB_00477105:
  return (uint)uVar3 << 0x10;
}

/* 00477110 | goForNeutralCities | decompiled */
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
  
  sVar1 = *(short *)(&DAT_00536c08 + DAT_004fb0ec * 0x1f8);
  local_38 = sVar1;
  if (2 < sVar1) {
    local_38 = 3;
  }
  if ((DAT_0053c392 & 6) == 2) {
    local_38 = sVar1;
  }
  sVar1 = 0;
  do {
    iVar3 = (int)sVar1;
    sVar7 = *(short *)(&DAT_005715d8 + iVar3 * 2);
    local_32 = CONCAT22(sVar1,sVar7);
    if (((sVar7 != -1) && ((&DAT_00571590)[iVar3] == '\0')) && ((&DAT_005715a0)[iVar3] != '\0')) {
      iVar12 = (int)sVar7;
      pcVar4 = (char *)(param_2 + iVar12);
      if (*pcVar4 < '\x03') {
        sVar7 = *(short *)(&DAT_005715c0 + iVar3 * 2);
        sVar10 = 7;
        sVar8 = 0;
        do {
          if (sVar7 == 0) {
            sVar6 = (&DAT_00571578)[sVar10];
          }
          else {
            sVar6 = (&DAT_005715b0)[sVar10];
          }
          local_20[sVar10] = sVar6;
          sVar6 = sVar8 + 1;
          if ((&DAT_005715b0)[sVar10] != 0) {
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
            if ((sVar8 != 0) && (((byte)(&DAT_0054fe5e)[sVar8 * 0xe] & 0x1f) != 0x10)) {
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
              if ((sVar8 != 0) && (((byte)(&DAT_0054fe5e)[sVar8 * 0xe] & 0x1f) == 0x10)) {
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
              if (((byte)(&DAT_0054fe5e)[local_20[sVar7] * 0xe] & 0x1f) == 0x10) {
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
                if (sVar10 == 0) goto LAB_004775dc;
                sVar7 = sVar8 + 1;
                local_10[sVar8] = sVar10;
              } while ((bVar14) && ((int)sVar7 - (int)local_36 == -1));
              if (((byte)(&DAT_0054fe5e)[sVar10 * 0xe] & 0x1f) == 0x10) {
                local_2e = 1;
              }
              setTestGroup(local_10);
              sVar10 = testThisCombat(CONCAT22((short)((uint)(iVar12 * 0x25) >> 0x10),
                                               (&DAT_00537e2c)[iVar12 * 0x6f]),
                                      CONCAT22((short)((uint)(iVar12 * 9) >> 0x10),
                                               (&DAT_00537e2e)[iVar12 * 0x6f]));
              if ((&DAT_00536c12)[DAT_004fb0ec * 0xfc] == 0) {
                sVar10 = 0;
              }
              if ((sVar7 == local_36) && (local_38 <= sVar7)) {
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
              sVar2 = testThisCombat(CONCAT22(DAT_004fb0ec >> 0xf,(&DAT_00537e2c)[iVar12 * 0x6f]),
                                     CONCAT22((short)((uint)(DAT_004fb0ec * 0x3f) >> 0x10),
                                              (&DAT_00537e2e)[iVar12 * 0x6f]));
              sVar2 = testThisCombat((&DAT_00537e2c)[iVar12 * 0x6f],
                                     CONCAT22(extraout_var,(&DAT_00537e2e)[iVar12 * 0x6f]),
                                     (int)sVar2);
              sVar2 = testThisCombat((&DAT_00537e2c)[iVar12 * 0x6f],
                                     CONCAT22(extraout_var_00,(&DAT_00537e2e)[iVar12 * 0x6f]),
                                     (int)sVar2);
              sVar2 = testThisCombat((&DAT_00537e2c)[iVar12 * 0x6f],
                                     CONCAT22(extraout_var_01,(&DAT_00537e2e)[iVar12 * 0x6f]),
                                     (int)sVar2);
              sVar2 = testThisCombat((&DAT_00537e2c)[iVar12 * 0x6f],
                                     CONCAT22(extraout_var_02,(&DAT_00537e2e)[iVar12 * 0x6f]),
                                     (int)sVar2);
              sprintf(&DAT_00564d90,s_Test____d_Combat__d_Hero__d___>___004fce08,(int)sVar7,
                      (int)sVar10,(int)local_2e,&DAT_00537e30 + iVar12 * 0xde,(int)local_34,local_24
                      ,(int)sVar2);
              setupPrintMatrix(sVar8 + 0x10,&DAT_00564d90);
              printWaitOrEvent(2000);
            } while ((local_34 == 0) && ((sVar10 < 0x4b || ((sVar10 < 0x5b && (local_2e != 0))))));
            sVar10 = *(short *)(&DAT_005715c0 + iVar3 * 2);
            sVar8 = 7;
            do {
              if (sVar10 == 0) {
                (&DAT_00571578)[sVar8] = local_20[sVar8];
              }
              else {
                (&DAT_005715b0)[sVar8] = local_20[sVar8];
              }
              bVar14 = sVar8 != 0;
              sVar8 = sVar8 + -1;
            } while (bVar14);
            *pcVar4 = *pcVar4 + (char)sVar7;
            sVar10 = *(short *)(&DAT_00571600 + iVar3 * 2);
            uVar13 = CONCAT22(sVar6 >> 0xf,sVar10);
            sVar8 = *(short *)(&DAT_00571618 + iVar3 * 2);
            uVar11 = CONCAT22((short)((uint)(&DAT_00537e30 + iVar12 * 0xde) >> 0x10),sVar8);
            setGroupTask(3,local_32,uVar13,uVar11);
            sprintf(&DAT_00564d90,s_Sending__d_army_s__to__d___s_____004fcddc,(int)sVar7,iVar12,
                    &DAT_00537e30 + iVar12 * 0xde,(int)sVar10,(int)sVar8,(int)*pcVar4);
            setupPrintMatrix(0x14,&DAT_00564d90);
            printWaitOrEvent(2000);
            moveArmy(uVar13,uVar11,0);
          }
        }
      }
    }
LAB_004775dc:
    sVar1 = sVar1 + 1;
    if (0xb < sVar1) {
      return;
    }
  } while( true );
}

/* 00477600 | setProductionArmies | decompiled */
void setProductionArmies(void)

{
  creatArmyIds();
  if ((&DAT_00561ef6)[DAT_004fb0ec * 0x49a] == -0x80) {
    defineSearchingArmy();
    return;
  }
  return;
}

/* 00477630 | doProduction | decompiled */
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
  
  DAT_00571634 = 1;
  sVar4 = DAT_00537e2a;
  if (DAT_004fb0ec != DAT_00571648) {
    creatArmyIds();
    sVar4 = DAT_00537e2a;
  }
  while (sVar3 = sVar4 + -1, sVar4 != 0) {
    iVar6 = (int)sVar3;
    iVar1 = iVar6 * 0xde;
    sVar4 = sVar3;
    if (((byte)(&DAT_00537ed1)[iVar6 * 0xde] == DAT_004fb0ec) &&
       ((((&DAT_00537efe)[iVar1] != '\0' || (sVar5 = rebuildThisCity(sVar3,4,0x80), sVar5 != 0)) &&
        (sVar5 = isCityProducing(sVar3), sVar5 == 0)))) {
      (&DAT_00537f05)[iVar1] = 0;
      (&DAT_00537f06)[iVar1] = 0xff;
      sVar5 = goGetAnArmyToProd(sVar3,&local_a);
      if (sVar5 == 0) {
        local_a = (byte)(&DAT_00537efe)[iVar1] - 1;
      }
      uVar2 = (&DAT_00537eff)[iVar1 + local_a];
      findProdStats(sVar3,CONCAT22(local_a >> 0xf,(ushort)(byte)(&DAT_00537ed1)[iVar1]),uVar2,
                    local_8);
      (&DAT_00537f03)[iVar1] = uVar2;
      (&DAT_00537f04)[iVar1] = local_5;
      doUpdateCity(sVar3);
      sprintf(&DAT_00564d90,s_prodCity__d____s__max__d_Armies___004fce4c,iVar6,&DAT_00537e30 + iVar1
              ,(uint)(byte)(&DAT_00537efe)[iVar1],(uint)(byte)(&DAT_00537eff)[iVar1],
              (uint)(byte)(&DAT_00537f00)[iVar1],(uint)(byte)(&DAT_00537f01)[iVar1],
              (uint)(byte)(&DAT_00537f02)[iVar1],(uint)(byte)(&DAT_00537f03)[iVar1],
              (uint)(byte)(&DAT_00537f04)[iVar1]);
      sVar3 = DAT_00571634;
      DAT_00571634 = DAT_00571634 + 1;
      setupPrintMatrix(sVar3,&DAT_00564d90);
    }
  }
  return;
}

/* 004777d0 | rebuildThisCity | decompiled */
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
  iVar2 = DAT_004fb0ec * 0x10 + (int)param_3;
  sVar1 = canISpendMoney(CONCAT22((short)((uint)(iVar2 * 0x3f) >> 0x10),
                                  *(undefined2 *)(&DAT_0053c4f2 + iVar2 * 0xfc)),param_1,0,local_2);
  if (sVar1 == 0) {
    return 0;
  }
  sprintf(&DAT_00564d90,s_Lets_rebuild_this__d_city__s__ad_004fce90,(int)param_1,
          &DAT_00537e30 + param_1 * 0xde,(int)param_3);
  sVar1 = DAT_00571634;
  DAT_00571634 = DAT_00571634 + 1;
  setupPrintMatrix(sVar1,&DAT_00564d90);
  buildUpThisCity(param_1,param_3);
  return 1;
}

/* 004778b0 | canISpendMoney | decompiled */
uint canISpendMoney(short param_1,short param_2,short param_3,ushort *param_4)

{
  char cVar1;
  byte bVar2;
  short sVar3;
  int iVar4;
  short sVar5;
  ushort local_2;
  
  cVar1 = (&DAT_00537efe)[param_2 * 0xde];
  iVar4 = (int)DAT_004fb0ec;
  local_2 = 0;
  bVar2 = (&DAT_005622ee)[iVar4 * 0x49a + (int)param_2];
  param_1 = (short)(&DAT_00536c14)[iVar4 * 0x7e] - param_1;
  if (param_4 != (ushort *)0x0) {
    *param_4 = 0;
  }
  if (0 < param_1) {
    sVar5 = 0;
    sVar3 = DAT_0054fe50;
    while (sVar3 != 0) {
      sVar3 = sVar3 + -1;
      if ((((*(byte *)((int)&DAT_0054fe62 + sVar3 * 0x1c + 1) & 0x40) != 0) &&
          ((uint)(((&DAT_0054fe5e)[sVar3 * 0xe] & 0x1e0) >> 5) == (int)DAT_004fb0ec)) &&
         (((byte)(&DAT_0054fe5e)[sVar3 * 0xe] & 0x1f) == 0x10)) {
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
    if (((DAT_00560e52 == 2) && (DAT_00560e4e == 0)) &&
       (sVar5 = cTurn_GetCurrentTurn(), (int)DAT_00560e50 < sVar5 + 3)) {
      local_2 = 4;
    }
    if ((DAT_00560e52 == 3) && (cVar1 != '\0')) {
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

/* 00477a50 | adviseBestArmy | decompiled */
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
  
  iVar5 = DAT_004fb0ec * 0x3f;
  iVar3 = (&DAT_00536c14)[DAT_004fb0ec * 0x7e];
  if (iVar3 < 100) {
    return CONCAT22((short)((uint)iVar5 >> 0x10),0xffff);
  }
  local_6 = -1;
  sVar6 = 0;
  local_8 = 0;
  do {
    if (sVar6 < (short)(&DAT_0053c3b8)[DAT_004fb0ec]) {
      iVar5 = (int)sVar6;
      uVar2 = *(ushort *)(&DAT_00571638 + iVar5 * 2);
      if ((uVar2 & param_1) != 0) {
        iVar5 = DAT_004fb0ec * 0x10 + iVar5;
        bVar1 = (&DAT_0053c4aa)[iVar5 * 0xfc];
        unaff_EBP = CONCAT22((short)((uint)unaff_EBP >> 0x10),
                             (ushort)(byte)(&DAT_0053c4ac)[iVar5 * 0xfc]);
        iVar5 = (int)*(short *)(&DAT_0053c4f2 + iVar5 * 0xfc);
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

/* 00477b90 | getArmyValue | decompiled */
short getArmyValue(short param_1,short param_2)

{
  ushort uVar1;
  short sVar2;
  int iVar3;
  short sVar4;
  
  if (DAT_004fb0ec != DAT_00571648) {
    creatArmyIds();
  }
  iVar3 = DAT_004fb0ec * 0x10 + (int)param_1;
  uVar1 = *(ushort *)(&DAT_00571638 + param_1 * 2);
  sVar4 = ((ushort)(byte)(&DAT_0053c4ac)[iVar3 * 0xfc] * 2 - (ushort)((uVar1 & 0x20) == 0)) +
          (ushort)((uVar1 & 0x10) != 0) + (ushort)((uVar1 & 0x100) != 0) +
          (2 - (ushort)((uVar1 & 0x80) == 0)) + (ushort)((uVar1 & 0x40) != 0) +
          (ushort)(byte)(&DAT_0053c4aa)[iVar3 * 0xfc];
  if (param_2 != 0) {
    sVar2 = xDice(1,4,0);
    sVar4 = sVar4 + sVar2;
  }
  return sVar4;
}

/* 00477c50 | buildUpThisCity | decompiled */
void buildUpThisCity(short param_1,undefined4 param_2)

{
  undefined2 uVar1;
  
  if ((byte)(&DAT_00537efe)[param_1 * 0xde] < 4) {
    uVar1 = (undefined2)((uint)(param_1 * 0x6f) >> 0x10);
    ccBuyProduction(param_1,CONCAT22(uVar1,DAT_004fb0ec),param_2,
                    CONCAT22(uVar1,(ushort)(byte)(&DAT_00537efe)[param_1 * 0xde]),0);
  }
  return;
}

/* 00477c90 | creatArmyIds | decompiled */
void creatArmyIds(void)

{
  int iVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  int iVar8;
  short sVar9;
  ushort uVar10;
  int iVar11;
  
  DAT_00571648 = DAT_004fb0ec;
  sVar9 = 0;
  DAT_00571630 = 0;
  iVar7 = (int)DAT_004fb0ec;
  sVar5 = (&DAT_0053c3b8)[iVar7];
  do {
    iVar11 = (int)sVar9;
    *(undefined2 *)(&DAT_00571638 + iVar11 * 2) = 0;
    if (sVar9 < sVar5) {
      iVar8 = iVar7 * 0x10 + iVar11;
      uVar10 = (ushort)(byte)(&DAT_0053c4aa)[iVar8 * 0xfc];
      iVar1 = iVar8 * 0xfc;
      cVar2 = (&DAT_0053c4f0)[iVar8 * 0xfc];
      bVar3 = (&DAT_0053c4ab)[iVar1];
      bVar4 = (&DAT_0053c4ad)[iVar1];
      sVar6 = *(short *)(&DAT_0053c4f6 + iVar1);
      if (sVar6 != 0) {
        uVar10 = (byte)(&DAT_0053c4aa)[iVar8 * 0xfc] + 1;
      }
      if (cVar2 == '\x04') {
        if (bVar4 < 3) {
          *(undefined2 *)(&DAT_00571638 + iVar11 * 2) = 1;
        }
        if (3 < uVar10) {
          (&DAT_00571638)[iVar11 * 2] = (&DAT_00571638)[iVar11 * 2] | 2;
        }
      }
      if (bVar4 < 3) {
        (&DAT_00571638)[iVar11 * 2] = (&DAT_00571638)[iVar11 * 2] | 4;
      }
      if (3 < uVar10) {
        (&DAT_00571638)[iVar11 * 2] = (&DAT_00571638)[iVar11 * 2] | 8;
      }
      if (sVar6 == 5) {
        (&DAT_00571638)[iVar11 * 2] = (&DAT_00571638)[iVar11 * 2] | 0x10;
      }
      if (sVar6 != 0) {
        (&DAT_00571638)[iVar11 * 2] = (&DAT_00571638)[iVar11 * 2] | 0x40;
      }
      if (cVar2 == '\x03') {
        (&DAT_00571638)[iVar11 * 2] = (&DAT_00571638)[iVar11 * 2] | 0x20;
      }
      if (0xf < bVar3) {
        (&DAT_00571638)[iVar11 * 2] = (&DAT_00571638)[iVar11 * 2] | 0x80;
      }
      if (0x17 < bVar3) {
        (&DAT_00571639)[iVar11 * 2] = (&DAT_00571639)[iVar11 * 2] | 1;
      }
      DAT_00571630 = DAT_00571630 | *(ushort *)(&DAT_00571638 + iVar11 * 2);
    }
    sVar9 = sVar9 + 1;
  } while (sVar9 < 8);
  return;
}

/* 00477df0 | goGetAnArmyToProd | decompiled */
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
  cVar1 = (&DAT_005621ae)[DAT_004fb0ec * 0x49a + (int)(short)param_1];
  iVar2 = (short)param_1 * 0xde;
  uStack_4 = (ushort)(byte)(&DAT_00537efe)[iVar2];
  sVar4 = 3;
  do {
    if ((int)sVar4 < (int)(uint)uStack_4) {
      uVar8 = uVar8 | *(ushort *)(&DAT_00571638 + (uint)(byte)(&DAT_00537eff)[iVar2 + sVar4] * 2);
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
        if ((&DAT_00561ef6)[DAT_004fb0ec * 0x49a] != 0x80) {
          uStack_8 = (ushort)(byte)(&DAT_00561ef6)[DAT_004fb0ec * 0x49a];
        }
      }
      else {
        local_6 = 2;
      }
    }
    else {
      local_6 = 1;
    }
    goto LAB_00477f02;
  }
  if (cVar1 == '\x03') {
    if ((uVar8 & 4) != 0) {
      local_6 = 4;
      goto LAB_00477f02;
    }
joined_r0x00477ef9:
    if ((uVar8 & 8) == 0) goto LAB_00477f02;
  }
  else {
    if ((cVar1 == '\x01') || (cVar1 == '\0')) {
      if ((uVar8 & 4) != 0) {
        local_6 = 4;
        goto LAB_00477f02;
      }
      goto joined_r0x00477ef9;
    }
    if (cVar1 != '\x05') goto LAB_00477f02;
  }
  local_6 = 8;
LAB_00477f02:
  uVar8 = uStack_8;
  if (local_6 == 0) {
    if (uStack_8 == 0x80) {
      return false;
    }
  }
  else if (uStack_8 == 0x80) {
    uVar8 = adviseBestArmy((uint)CONCAT12((&DAT_00537efe)[iVar2],local_6));
  }
  if (uStack_8 != 0x80) {
    bVar9 = true;
    uVar5 = (ushort)(byte)(&DAT_00537efe)[iVar2];
    while (uVar5 != 0) {
      uVar5 = uVar5 - 1;
      if ((byte)(&DAT_00537eff)[iVar2 + (short)uVar5] == uStack_8) {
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
    uVar5 = (ushort)(byte)(&DAT_00537efe)[iVar2];
    if (uVar5 != 0) {
      uStack_4 = uStack_8;
      do {
        uVar5 = uVar5 - 1;
        uVar6 = (ushort)(byte)(&DAT_00537eff)[iVar2 + (short)uVar5];
        if (uVar6 == uStack_8) {
          *param_2 = uVar5;
        }
        else if ((local_6 & *(ushort *)(&DAT_00571638 + (short)uVar6 * 2)) != 0) {
          sVar4 = getArmyValue(uVar6,1);
          sprintf(&DAT_00564d90,s_k__d__City___s__Army___d__Value___004fcef4,(int)(short)uVar5,
                  &DAT_00537e30 + iVar2,(int)(short)uVar6,(int)sVar4);
          uVar7 = CONCAT22(extraout_var,DAT_00571634);
          DAT_00571634 = DAT_00571634 + 1;
          setupPrintMatrix(uVar7,&DAT_00564d90);
          if (local_c < sVar4) {
            *param_2 = uVar5;
            local_c = sVar4;
          }
        }
      } while (uVar5 != 0);
    }
    if ((bVar3) || (!bVar9)) break;
    if (((int)local_10 <= local_c + 4) || ((int)(&DAT_00536c14)[DAT_004fb0ec * 0x7e] < 500)) break;
    sprintf(&DAT_00564d90,s_City___s__Needs_To_Build_an_new_A_004fcec0,&DAT_00537e30 + iVar2,
            (int)local_c,(int)local_10,(int)(short)uVar8);
    uVar7 = CONCAT22(extraout_var_00,DAT_00571634);
    DAT_00571634 = DAT_00571634 + 1;
    setupPrintMatrix(uVar7,&DAT_00564d90);
    rebuildThisCity(param_1,CONCAT22(uStack_4,local_6),0x80);
    bVar3 = true;
  }
  return *param_2 != 0xffff;
}

/* 00478160 | defineSearchingArmy | decompiled */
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
  DAT_00571634 = 1;
  sVar7 = 0;
  local_6 = 0;
  clearPrintMatrix();
  do {
    if (sVar7 < (short)(&DAT_0053c3b8)[DAT_004fb0ec]) {
      bVar3 = false;
      iVar5 = ((int)sVar7 + DAT_004fb0ec * 0x10) * 0xfc;
      cVar1 = (&DAT_0053c4f0)[iVar5];
      uVar8 = (ushort)(cVar1 == '\x03');
      if ((uVar8 == 0) && ((cVar1 == '\x01' || (cVar1 == '\x02')))) {
        bVar3 = true;
      }
      local_4 = (ushort)(byte)(&DAT_0053c4aa)[iVar5];
      bVar2 = (&DAT_0053c4ad)[iVar5];
      if (*(short *)(&DAT_0053c4f6 + iVar5) != 0) {
        local_4 = local_4 + 1;
      }
      sVar4 = 0;
      if (bVar2 < 3) {
        sVar4 = 1000;
      }
      sVar4 = sVar4 + ((ushort)(byte)(&DAT_0053c4ac)[iVar5] + (ushort)(byte)(&DAT_0053c4ab)[iVar5])
                      * 2 + (((cVar1 == '\x04') == 0) - 1 & 200) + ((uVar8 == 0) - 1 & 100) +
              (!bVar3 - 1 & 0x32) + (-(ushort)(bVar2 == 1) & 300) + local_4;
      if (local_6 < sVar4) {
        local_6 = sVar4;
        local_2 = sVar7;
      }
      sprintf(&DAT_00564d90,s___20s_value___tim__d__fly__d_sct_004fcf3c,&DAT_0053c410 + iVar5,
              (int)(short)(ushort)bVar2,(int)(short)(ushort)(cVar1 == '\x04'),(int)(short)uVar8,
              (int)(short)local_4,(int)(short)(ushort)(byte)(&DAT_0053c4ac)[iVar5],
              (int)*(short *)(&DAT_0053c4f6 + iVar5),
              (int)(short)(ushort)(byte)(&DAT_0053c4ab)[iVar5],(int)sVar4,(int)local_6,(int)local_2)
      ;
      uVar6 = CONCAT22(extraout_var,DAT_00571634);
      DAT_00571634 = DAT_00571634 + 1;
      setupPrintMatrix(uVar6,&DAT_00564d90);
    }
    sVar7 = sVar7 + 1;
  } while (sVar7 < 8);
  if (local_2 != -1) {
    (&DAT_00561ef6)[DAT_004fb0ec * 0x49a] = (undefined1)local_2;
    sprintf(&DAT_00564d90,s_Searching_Army_defined_as__d_004fcf1c,(int)local_2);
    uVar6 = CONCAT22(extraout_var_00,DAT_00571634);
    DAT_00571634 = DAT_00571634 + 1;
    setupPrintMatrix(uVar6,&DAT_00564d90);
    printWaitOrEvent(2000);
  }
  return;
}

/* 004783a0 | resetBuild | decompiled */
void resetBuild(void)

{
  DAT_0057164c = 0;
  return;
}

/* 004783b0 | buildUpCity | decompiled */
undefined4 buildUpCity(short param_1,short param_2,short param_3)

{
  int iVar1;
  short sVar2;
  short sVar3;
  undefined4 uVar4;
  short local_2;
  
  iVar1 = param_1 * 0xde;
  if (param_2 <= (short)(ushort)(byte)(&DAT_00537ed0)[param_1 * 0xde]) {
    return 1;
  }
  if ((DAT_0057164c != 0) && (param_3 == 0)) {
    return 0;
  }
  uVar4 = buildingCosts(param_1,param_2);
  if ((int)(&DAT_00536c14)[DAT_004fb0ec * 0x7e] <= (int)(short)uVar4) {
    return 0;
  }
  sVar2 = canISpendMoney(uVar4,param_1,param_3 != 0,&local_2);
  sprintf(&DAT_00564d90,s_Try_to_get_a_quest_at__s_004fcfc0,&DAT_00537e30 + iVar1);
  setupPrintMatrix(2,&DAT_00564d90);
  sVar3 = buildingCosts(param_1,param_2,(&DAT_00536c14)[DAT_004fb0ec * 0x7e],(int)sVar2,(int)local_2
                       );
  sprintf(&DAT_00564d90,s______level__d_cost__d_gold__d_sp_004fcf8c,
          (uint)(byte)(&DAT_00537ed0)[iVar1],(int)sVar3);
  setupPrintMatrix(3,&DAT_00564d90);
  if (sVar2 != 0) {
    uVar4 = buildingCosts(param_1,param_2);
    ccBuild(param_1,param_2,uVar4);
    DAT_0057164c = 1;
    return 1;
  }
  return 0;
}

/* 00478520 | buildACityPhase | decompiled */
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
  short sVar11;
  int unaff_ESI;
  undefined2 uVar12;
  int iVar13;
  int iVar14;
  short local_1a;
  short local_18;
  ushort local_16;
  short local_14;
  ushort uStack_10;
  short local_e;
  uint local_4;
  
  uVar12 = (undefined2)((uint)unaff_ESI >> 0x10);
  DAT_00571634 = 2;
  iVar4 = (&DAT_00536c14)[(short)DAT_004fb0ec * 0x7e];
  clearPrintMatrix();
  sprintf(&DAT_00564d90,s_____Build_up_a_city_phase_lgl____004fd05c,(int)DAT_0057164c,iVar4);
  uVar10 = CONCAT22(extraout_var,DAT_00571634);
  DAT_00571634 = DAT_00571634 + 1;
  setupPrintMatrix(uVar10,&DAT_00564d90);
  if ((DAT_0057164c == 0) && (199 < iVar4)) {
    sVar5 = -1;
    local_18 = 0;
    local_e = DAT_00537e2a;
    while (local_e != 0) {
      local_e = local_e + -1;
      iVar9 = (int)local_e;
      iVar1 = iVar9 * 0xde;
      if ((byte)(&DAT_00537ed1)[iVar9 * 0xde] == DAT_004fb0ec) {
        bVar2 = (&DAT_00537ed0)[iVar1];
        sVar6 = (short)DAT_004fb0ec >> 0xf;
        if (bVar2 != 3) {
          local_14 = 0;
          sVar11 = DAT_0054fe50;
          while (sVar11 != 0) {
            sVar11 = sVar11 + -1;
            iVar13 = (int)sVar11;
            iVar14 = iVar13 * 0x1c;
            if ((*(byte *)((int)&DAT_0054fe62 + iVar14 + 1) & 0x40) != 0) {
              sVar6 = *(short *)(&DAT_0054fe52 + iVar14);
              iVar13 = CONCAT22(sVar11 >> 0xf,sVar6);
              if (((short)(&DAT_00537e2c)[iVar9 * 0x6f] <= sVar6) &&
                 (iVar13 = (int)sVar6, iVar13 <= (short)(&DAT_00537e2c)[iVar9 * 0x6f] + 1)) {
                sVar7 = *(short *)(&DAT_0054fe54 + iVar14);
                iVar13 = CONCAT22(sVar6 >> 0xf,sVar7);
                if (((short)(&DAT_00537e2e)[iVar9 * 0x6f] <= sVar7) &&
                   ((iVar13 = (int)sVar7, iVar13 <= (short)(&DAT_00537e2e)[iVar9 * 0x6f] + 1 &&
                    (((&DAT_0054fe6d)[iVar14] & 0x3c) == 0)))) {
                  local_14 = local_14 + 1;
                }
              }
            }
            sVar6 = (short)((uint)iVar13 >> 0x10);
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
          sVar11 = 0;
          bVar3 = (&DAT_005621ae)[(short)DAT_004fb0ec * 0x49a + (int)local_e];
          if ((10 < bVar3) && (bVar3 < 0xf)) {
            sVar11 = 5;
          }
          if (7 < (byte)(&DAT_005622ee)[(int)local_e + (short)DAT_004fb0ec * 0x49a]) {
            sVar11 = sVar11 + 2;
          }
          if (0xb < (byte)(&DAT_005622ee)[(int)local_e + (short)DAT_004fb0ec * 0x49a]) {
            sVar11 = sVar11 + 2;
          }
          if (bVar2 == 1) {
            sVar11 = sVar11 + 2;
          }
          sVar7 = xDice(1,4,0);
          sVar7 = sVar11 + local_14 + sVar7;
          if ((bVar3 < 0xb) || (uVar10 = 1, 0xe < bVar3)) {
            uVar10 = 0;
          }
          unaff_ESI = (int)sVar6;
          local_4 = (uint)(byte)(&DAT_005622ee)[(short)DAT_004fb0ec * 0x49a + (int)local_e];
          sprintf(&DAT_00564d90,s_Level__d_Cost1__3d_Cost2__3d_Att_004fd010,
                  (uint)(byte)(&DAT_00537ed0)[iVar1],unaff_ESI,(int)local_1a,uVar10,local_4,
                  (int)sVar7,(int)local_14,&DAT_00537e30 + iVar1);
          uVar10 = CONCAT22(extraout_var_00,DAT_00571634);
          DAT_00571634 = DAT_00571634 + 1;
          setupPrintMatrix(uVar10,&DAT_00564d90);
          if ((((sVar6 != 0) && (unaff_ESI < iVar4)) && (local_14 != 0)) &&
             ((5 < (byte)(&DAT_005622ee)[(short)DAT_004fb0ec * 0x49a + (int)local_e] &&
              (local_18 < sVar7)))) {
            uStack_10 = (ushort)bVar2;
            local_16 = uStack_10;
            local_18 = sVar7;
            sVar5 = local_e;
          }
        }
      }
      uVar12 = (undefined2)((uint)unaff_ESI >> 0x10);
    }
    if (sVar5 != -1) {
      uVar10 = CONCAT22(uVar12,2);
      if ((local_16 == 1) && (sVar6 = buildingCosts(sVar5,3), sVar6 < iVar4)) {
        uVar10 = CONCAT22(uVar12,3);
      }
      if (local_16 == 2) {
        uVar10 = CONCAT22((short)((uint)uVar10 >> 0x10),3);
      }
      sprintf(&DAT_00564d90,s_Improve_City__s_from_level__d_to_004fcfdc,&DAT_00537e30 + sVar5 * 0xde
              ,(int)(short)local_16,(int)(short)uVar10,
              (uint)(byte)(&DAT_005622ee)[(short)DAT_004fb0ec * 0x49a + (int)sVar5]);
      uVar8 = CONCAT22(extraout_var_01,DAT_00571634);
      DAT_00571634 = DAT_00571634 + 1;
      setupPrintMatrix(uVar8,&DAT_00564d90);
      uVar8 = buildingCosts(sVar5,uVar10);
      ccBuild(sVar5,uVar10,uVar8);
      DAT_0057164c = 1;
    }
  }
  return;
}

/* 00478950 | openBreak | decompiled */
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

/* 004789a0 | breakEvent | decompiled */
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

/* 00478ae0 | breakLegal | decompiled */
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
      if (((&DAT_00536b30)[iVar2] == '\0') || ((&DAT_00536b31)[iVar2] == '\0')) {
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

/* 00478b80 | breakCursor | decompiled */
void breakCursor(undefined4 param_1,undefined4 param_2)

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

/* 00478c90 | breakPrePost | decompiled */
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

/* 00478cd0 | breakDraw | decompiled */
void breakDraw(void)

{
  return;
}

/* 00478ce0 | draw_break | decompiled */
void draw_break(void)

{
  undefined4 *puVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  
  sVar2 = 0;
  do {
    iVar3 = (int)sVar2;
    if ((&DAT_00536b30)[iVar3 * 0x1f8] == '\0') {
      xSetImageData(iVar3 + 5,0x9f);
      uVar4 = 3;
LAB_00478d3c:
      puVar1 = (undefined4 *)xcText_xGet(uVar4,0);
    }
    else {
      xSetImageData(iVar3 + 5,iVar3 + 0x11);
      if ((&DAT_00536b31)[iVar3 * 0x1f8] == '\0') {
        uVar4 = 8;
        goto LAB_00478d3c;
      }
      puVar1 = &DAT_00536b34 + iVar3 * 0x7e;
    }
    sVar2 = sVar2 + 1;
    xSetStrv(iVar3 + 0xd,puVar1);
    if (7 < sVar2) {
      return;
    }
  } while( true );
}

/* 00478d60 | msgSetHuman | decompiled */
void msgSetHuman(short param_1,short param_2)

{
  int iVar1;
  short sVar2;
  
  sVar2 = 0;
  (&DAT_00536c12)[param_1 * 0xfc] = (-(ushort)(param_2 == 0) & 3) - 1;
  if (0 < DAT_00537e2a) {
    do {
      iVar1 = sVar2 * 0xde;
      if (((&DAT_00537ed0)[sVar2 * 0xde] != '\0') &&
         ((uint)(byte)(&DAT_00537ed1)[iVar1] == (int)param_1)) {
        (&DAT_00537f05)[iVar1] = '\x01' - (param_2 == 0);
      }
      sVar2 = sVar2 + 1;
    } while (sVar2 < DAT_00537e2a);
  }
  return;
}

/* 00478de0 | openConnectionWindow | decompiled */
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
  DAT_00571690 = *(HINSTANCE *)(iVar3 + 8);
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
  pcVar11 = (char *)&DAT_004fd0f8;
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
  pcVar11 = (char *)&DAT_004fd0a8;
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
  DAT_00589a6c = myPlayerMsg;
  DAT_00589ab0 = &DAT_004f5320;
  if ((DAT_005693d8 != '\0') && (DAT_00569429 != '\0')) {
    uVar8 = 0xffffffff;
    pcVar10 = &DAT_0056942a;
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
    pcVar11 = (char *)&DAT_004fd0a8;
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
  DAT_004fd430 = CreateFontA(-0xe,0,0,0,0,0,0,0,0,0,0,0,0,s_Arial_004fd47c);
  WStack_68.style = 0;
  WStack_68.cbClsExtra = 0;
  WStack_68.cbWndExtra = 0;
  WStack_68.hInstance = DAT_00571690;
  WStack_68.lpfnWndProc = WndProc;
  WStack_68.hIcon = LoadIconA(DAT_00571690,(LPCSTR)0x94);
  WStack_68.hCursor = LoadCursorA((HINSTANCE)0x0,&DAT_00007f00);
  WStack_68.hbrBackground = (HBRUSH)0x0;
  WStack_68.lpszMenuName = (LPCSTR)0x0;
  WStack_68.lpszClassName = s_Warlords_III__Darklords_Rising_004fd45c;
  AVar2 = RegisterClassA(&WStack_68);
  if (AVar2 == 0) {
    return 0x11;
  }
  openConnectionSound();
  iVar3 = GetSystemMetrics(0);
  iVar4 = GetSystemMetrics(1);
  pHVar5 = CreateWindowExA(0,s_Warlords_III__Darklords_Rising_004fd45c,
                           s_Warlords_III__Darklords_Rising_004fd45c,0x2ca0000,iVar3 / 2 + -300,
                           iVar4 / 2 + -200,600,400,(HWND)0x0,(HMENU)0x0,DAT_00571690,&uStack_6c);
  if (pHVar5 == (HWND)0x0) {
    return 0x11;
  }
  DAT_005716c4 = pHVar5;
  playConnectionSound();
  UVar6 = SetTimer(DAT_005716c4,9,200,(TIMERPROC)0x0);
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
    DAT_004fd42c = (char)DAT_00500c68;
    if ((DAT_005693d8 == '\0') || (DAT_00569429 == '\0')) {
      uVar8 = 0xffffffff;
      pcVar10 = (char *)&DAT_005012c0;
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
      pcVar11 = (char *)&DAT_004fd0a8;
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
    if (DAT_004fd42c == '\0') {
      uVar8 = 0xffffffff;
      uStack_24 = DAT_00500c64;
      pcVar10 = (char *)&DAT_004fd0a8;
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
      myPlayerMsg(0,1,&DAT_004fd0a8,DAT_00500c64);
    }
  }
  while ((DAT_00500c6c == 0 && (BVar7 = GetMessageA(&tStack_40,(HWND)0x0,0,0), BVar7 != 0))) {
    TranslateMessage(&tStack_40);
    DispatchMessageA(&tStack_40);
  }
  closeConnectionSound();
  if (DAT_004fd430 != (HFONT)0x0) {
    DeleteObject(DAT_004fd430);
  }
  if (DAT_004fd08c != 0) {
    BNetBIC_ShutDown();
    iVar3 = DAT_004fd08c;
    if (DAT_004fd08c != 0) {
      BNetBIC_dtor();
      Ordinal_731(iVar3);
    }
    DAT_004fd08c = 0;
  }
  KillTimer(DAT_005716c4,9);
  DestroyWindow(DAT_005716c4);
  return 0;
}

/* 00479170 | WndProc | decompiled */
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
  puStack_c = &LAB_004799ae;
  *unaff_FS_OFFSET = &uStack_10;
  if (param_2 < 0x10) {
    if (param_2 == 0xf) {
      if (DAT_004fd08c != 0) {
        BNetBIC_osMessage(0x6003,1,0);
      }
      MyConnect_OnPaint(param_1);
      LVar3 = 0;
      goto LAB_00479abb;
    }
    if (param_2 == 1) {
      ShowWindow(param_1,5);
      LVar3 = 0;
      goto LAB_00479abb;
    }
    if (param_2 == 2) {
      if (DAT_00500c6c == 0) {
        PostQuitMessage(0);
        Cleanup();
                    /* WARNING: Subroutine does not return */
        exit(0);
      }
      LVar3 = 0;
      goto LAB_00479abb;
    }
LAB_00479228:
    LVar3 = DefWindowProcA(param_1,param_2,(WPARAM)param_3,param_4);
    goto LAB_00479abb;
  }
  if (param_2 < 0x103) {
    if (param_2 != 0x102) {
      if (param_2 == 0x1c) {
        if ((DAT_004fd08c != 0) && (param_3 == (HWND)0x0)) {
          BNetBIC_osMessage(0x6003,0,0);
        }
        LVar3 = DefWindowProcA(param_1,0x1c,(WPARAM)param_3,param_4);
        goto LAB_00479abb;
      }
      goto LAB_00479228;
    }
    if (param_3 != (HWND)0xd) {
      if (param_3 == (HWND)0x1b) {
        switch(DAT_004fd428) {
        case 1:
          PostQuitMessage(0);
          Cleanup();
                    /* WARNING: Subroutine does not return */
          exit(0);
        case 2:
        case 3:
        case 4:
        case 5:
          hWnd = DAT_005716d8;
          goto LAB_004793a1;
        }
      }
      goto switchD_004792fd_default;
    }
    switch(DAT_004fd428) {
    case 1:
      hWnd = DAT_005716d4;
      break;
    case 2:
      hWnd = DAT_00571714;
      break;
    case 3:
      hWnd = DAT_00571710;
      break;
    case 4:
      hWnd = DAT_0057165c;
      break;
    case 5:
      hWnd = DAT_005716cc;
      if (DAT_004fd42c != '\0') break;
    default:
      goto switchD_004792fd_default;
    }
LAB_004793a1:
    SendMessageA(hWnd,0xf5,0,0);
switchD_004792fd_default:
    LVar3 = DefWindowProcA(param_1,0x102,(WPARAM)param_3,param_4);
    goto LAB_00479abb;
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
        DAT_004fd08c = iVar4;
        iVar4 = BNetBIC_StartUp(DAT_004fd088,0x14,s_Warlords_III__Darklords_Rising_004fd45c,
                                s_Warlords_III__Darklords_Rising_004fd45c,BNetSetupDPSession,
                                s_Warlords_III__Darklords_Rising_004fd45c,1,0,0);
        if (iVar4 != 0) {
          BNetBIC_ShutDown();
          iVar4 = DAT_004fd08c;
          if (DAT_004fd08c != 0) {
            BNetBIC_dtor();
            Ordinal_731(iVar4);
          }
          DAT_004fd08c = 0;
        }
        LVar3 = 0;
        goto LAB_00479abb;
      }
      if (param_2 == 0x311) {
        if (param_3 == param_1) {
          LVar3 = 0;
          goto LAB_00479abb;
        }
        goto LAB_00479ab2;
      }
    }
    else if ((param_2 == 0x6010) || (param_2 == 0x6020)) {
      if ((DAT_004fd08c != 0) && (sVar2 = BNetBIC_osMessage(param_2,param_3,param_4), sVar2 != 0)) {
        if (sVar2 == 1) {
          ChangeMode(1);
        }
        else if ((1 < sVar2) && (sVar2 < 4)) {
          DAT_004fd42c = sVar2 == 2;
          DAT_00500c68 = (uint)(byte)DAT_004fd42c;
          uVar5 = 0xffffffff;
          pcVar7 = *(char **)(*(int *)(DAT_004fd08c + 0x3b4) + 8);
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
          pcVar8 = (char *)&DAT_004fd0a8;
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
          BNetStartDPGame(*(undefined4 *)(DAT_004fd08c + 0x3ac),
                          *(undefined4 *)(DAT_004fd08c + 0x3b4));
        }
        if (DAT_004fd08c != 0) {
          BNetBIC_ShutDown();
          iVar4 = DAT_004fd08c;
          if (DAT_004fd08c != 0) {
            BNetBIC_dtor();
            Ordinal_731(iVar4);
          }
          DAT_004fd08c = 0;
        }
      }
      LVar3 = 0;
      goto LAB_00479abb;
    }
    goto LAB_00479228;
  }
  if (param_2 == 0x30f) {
LAB_00479ab2:
    LVar3 = realizeConnectionWindowPalette(param_1);
    goto LAB_00479abb;
  }
  if (param_2 != 0x111) {
    if (param_2 == 0x113) {
      if (DAT_004fd08c != 0) {
        BNetBIC_osMessage(0x113,param_3,param_4);
      }
      OnTimer(param_1);
      LVar3 = 0;
      goto LAB_00479abb;
    }
    goto LAB_00479228;
  }
  sVar2 = (short)((uint)param_3 >> 0x10);
  if (sVar2 != 0) {
    if (sVar2 == 2) {
      if (((uint)param_3 & 0xffff) == 0x3f8) {
        SendMessageA(DAT_00571710,0xf5,0,0);
        LVar3 = 0;
        goto LAB_00479abb;
      }
      if (((uint)param_3 & 0xffff) != 0x3fa) {
        LVar3 = 0;
        goto LAB_00479abb;
      }
      SendMessageA(DAT_0057165c,0xf5,0,0);
    }
    goto switchD_004793df_caseD_3f5;
  }
  switch((uint)param_3 & 0xffff) {
  case 0x3e9:
    if (DAT_004fb058 != '\0') {
      DAT_005899fa = 1;
      DAT_00500c6c = 1;
      LVar3 = 0;
      break;
    }
  default:
switchD_004793df_caseD_3f5:
    LVar3 = 0;
    break;
  case 0x3ea:
    ChangeMode(2);
    LVar3 = 0;
    break;
  case 0x3eb:
    DAT_004fd3d8 = 0;
    ChangeMode(6);
    cVar1 = StartupBNet(s_Warlords_III__Darklords_Rising_004fd45c,
                        s_Warlords_III__Darklords_Rising_004fd45c);
    if (cVar1 == '\0') {
      uType = 0;
      lpCaption = (LPCSTR)myString(1);
      lpText = (LPCSTR)myString(0x13);
      MessageBoxA(DAT_005716c4,lpText,lpCaption,uType);
      ChangeMode(1);
      LVar3 = 0;
      break;
    }
    goto switchD_004793df_caseD_3f5;
  case 0x3ec:
    DAT_004fd420 = 0;
    writeResolution();
    LVar3 = 0;
    break;
  case 0x3ed:
    DAT_004fd420 = 1;
    writeResolution();
    LVar3 = 0;
    break;
  case 0x3ee:
    DAT_004fd420 = 2;
    writeResolution();
    LVar3 = 0;
    break;
  case 0x3ef:
    DAT_004fd424 = 0;
    writeVideo();
    LVar3 = 0;
    break;
  case 0x3f0:
    DAT_004fd424 = 1;
    writeVideo();
    LVar3 = 0;
    break;
  case 0x3f1:
    DAT_004fd424 = 2;
    writeVideo();
    LVar3 = 0;
    break;
  case 0x3f2:
    SendMessageA(DAT_005716a4,0xd,0x4f,(LPARAM)acStack_e4);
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
    pcVar8 = (char *)&DAT_004fd0a8;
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
    DAT_004fd42c = '\x01';
    ChangeMode(3);
    LVar3 = 0;
    break;
  case 0x3f3:
    SendMessageA(DAT_005716a4,0xd,0x4f,(LPARAM)acStack_e4);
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
    pcVar8 = (char *)&DAT_004fd0a8;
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
    DAT_004fd42c = '\0';
    ChangeMode(3);
    LVar3 = 0;
    break;
  case 0x3f4:
    if (DAT_004fd428 == 2) {
      SendMessageA(DAT_005716a4,0xd,0x4f,(LPARAM)acStack_e4);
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
      pcVar8 = (char *)&DAT_004fd0a8;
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
    if (DAT_004fd428 == 3) {
      if (DAT_004fd42c != '\0') {
        SendMessageA(DAT_0057171c,0xd,0x4f,(LPARAM)acStack_e4);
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
        pcVar8 = (char *)&DAT_004fd0f8;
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
    if (DAT_004fd428 == 4) {
      MyDirectPlayDestroy();
      ChangeMode(3);
      LVar3 = 0;
      break;
    }
    if (DAT_004fd428 == 5) {
      LeaveGame();
      MyDirectPlayDestroy();
      ChangeMode(1);
      LVar3 = 0;
      break;
    }
    goto switchD_004793df_caseD_3f5;
  case 0x3f6:
    if (DAT_004fd42c != '\0') {
      SendMessageA(DAT_0057171c,0xd,0x4f,(LPARAM)acStack_e4);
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
      pcVar8 = (char *)&DAT_004fd0f8;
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
    if ((DAT_004fb058 == '\0') && (sVar2 = xCommPlayerNumber(), sVar2 < 2)) {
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
      } while (DAT_004fb058 == '\0');
      uStack_8 = uStack_8 & 0xffffff00;
      if (DAT_004fb058 == '\0') {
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
    iVar4 = xFileExists(s_MPlayNow_exe_004fd4a0);
    if (iVar4 != 0) {
      sprintf(acStack_64,s_MPlayNow_exe_004fd4a0);
LAB_00479851:
      PostQuitMessage(0);
      Cleanup();
      WinExec(acStack_64,5);
                    /* WARNING: Subroutine does not return */
      exit(0);
    }
    sprintf(acStack_64,s__c__MPlayNow_MPlayNow_exe_004fd484,(int)DAT_004fb05c);
    iVar4 = xFileExists(acStack_64);
    if (iVar4 != 0) goto LAB_00479851;
    goto switchD_004793df_caseD_3f5;
  }
LAB_00479abb:
  *unaff_FS_OFFSET = uStack_10;
  return LVar3;
}

/* 004797f2 | cleanupConnectionWndProcSecondCString | decompiled */
void cleanupConnectionWndProcSecondCString(void)

{
  Ordinal_706();
  return;
}

/* 004797fa | cleanupConnectionWndProcFirstCString | decompiled */
void cleanupConnectionWndProcFirstCString(void)

{
  Ordinal_706();
  return;
}

/* 00479b50 | realizeConnectionWindowPalette | decompiled */
bool realizeConnectionWindowPalette(HWND param_1)

{
  HDC hdc;
  HPALETTE hPal;
  UINT UVar1;
  
  hdc = GetDC(param_1);
  hPal = SelectPalette(hdc,DAT_004fd44c,0);
  UVar1 = RealizePalette(hdc);
  if (UVar1 != 0) {
    InvalidateRect(param_1,(RECT *)0x0,1);
  }
  SelectPalette(hdc,hPal,1);
  RealizePalette(hdc);
  ReleaseDC(param_1,hdc);
  return UVar1 != 0;
}

/* 00479bb0 | MyConnect_OnPaint | decompiled */
void MyConnect_OnPaint(HWND param_1)

{
  HDC pHVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  char *pcVar7;
  undefined4 uVar8;
  tagPAINTSTRUCT local_c0;
  char local_80 [128];
  
  pHVar1 = BeginPaint(param_1,&local_c0);
  paintConnectionWindowBitmap(pHVar1);
  uVar2 = myString(0x14,s_Uncial_ATT_004fd5a0,0x22,1,0xc8ffff);
  myDrawText(pHVar1,0x128,10,uVar2);
  myDrawText(pHVar1,0x1e2,100,s_Screen_Resolution_004fd58c,s_Uncial_ATT_004fd5a0,0xe,1,0xc8ffff);
  switch(DAT_004fd428) {
  case 2:
    uVar8 = 0;
    pcVar7 = s_Player_Name__004fd57c;
    uVar2 = 0x6e;
    uVar6 = 0x34;
    goto LAB_00479dbd;
  case 3:
    if (DAT_004fd42c == '\0') {
      pcVar7 = s_Select_a_Connection_Method_004fd554;
      uVar2 = 100;
    }
    else {
      myDrawText(pHVar1,0x34,0x65,s_Game_Name__004fd570,s_Uncial_ATT_004fd5a0,0x10,0,0xc8ffff);
      pcVar7 = s_Select_a_Connection_Method_004fd554;
      uVar2 = 0x88;
    }
    break;
  case 4:
    if (DAT_004fd434 == '\0') {
      pcVar7 = s_Choose_a_game_to_connect_to_004fd520;
      uVar2 = 100;
    }
    else {
      pcVar7 = s_Searching_for_games____004fd53c;
      uVar2 = 100;
    }
    break;
  case 5:
    if (DAT_004fd42c == '\0') {
      pcVar7 = s_Waiting_for_host_to_start_game_004fd4dc;
    }
    else {
      pcVar7 = s_Waiting_for_other_players_to_joi_004fd4fc;
    }
    iVar3 = 0;
    myDrawText(pHVar1,0xb6,100,pcVar7,s_Uncial_ATT_004fd5a0,0x10,1,0xc8ffff);
    if (0 < DAT_004fd3d8) {
      iVar4 = 0x82;
      puVar5 = &DAT_004fd148;
      do {
        iVar3 = iVar3 + 1;
        sprintf(local_80,s__s_has_joined_004fd4cc,puVar5);
        myDrawText(pHVar1,0xb6,iVar4,local_80,s_Uncial_ATT_004fd5a0,0xe,1,0xc8c8c8);
        iVar4 = iVar4 + 0x15;
        puVar5 = puVar5 + 0x29;
      } while (iVar3 < DAT_004fd3d8);
    }
    goto switchD_00479c37_default;
  case 6:
    myDrawText(pHVar1,0xb6,0xb4,s_Waiting_for_004fd4c0,s_Uncial_ATT_004fd5a0,0x10,1,0xc8ffff);
    pcVar7 = s_Red_Orb_Zone____004fd4b0;
    uVar2 = 0xcd;
    break;
  default:
    goto switchD_00479c37_default;
  }
  uVar8 = 1;
  uVar6 = 0xb6;
LAB_00479dbd:
  myDrawText(pHVar1,uVar6,uVar2,pcVar7,s_Uncial_ATT_004fd5a0,0x10,uVar8,0xc8ffff);
switchD_00479c37_default:
  EndPaint(param_1,&local_c0);
  return;
}

/* 00479e00 | OnTimer | decompiled */
void OnTimer(void)

{
  if ((DAT_004fd428 == 5) && (DAT_004fd450 == '\0')) {
    DAT_004fd450 = 1;
    ReceiveGameMessages();
    DAT_004fd450 = '\0';
  }
  if ((DAT_004fd448 != '\0') && (DAT_00500c60 != 0)) {
    DAT_004fd448 = 0;
    MyDirectPlayDestroy();
    return;
  }
  return;
}

/* 00479e50 | ChangeMode | decompiled */
void ChangeMode(short param_1)

{
  HWND hWnd;
  LRESULT LVar1;
  DWORD dwStyle;
  undefined4 local_4;
  
  local_4 = 5;
  if (param_1 == DAT_004fd428) {
    return;
  }
  switch(DAT_004fd428) {
  case 1:
    DestroyWindow(DAT_005716d4);
    DestroyWindow(DAT_00571720);
    DestroyWindow(DAT_00571698);
    hWnd = DAT_005716c0;
    break;
  case 2:
    DestroyWindow(DAT_00571714);
    DestroyWindow(DAT_00571724);
    DestroyWindow(DAT_005716d8);
    hWnd = DAT_005716a4;
    break;
  case 3:
    DestroyWindow(DAT_005716d8);
    DestroyWindow(DAT_00571710);
    DestroyWindow(DAT_00571658);
    hWnd = DAT_0057171c;
    goto joined_r0x00479f38;
  case 4:
    DestroyWindow(DAT_005716d8);
    DestroyWindow(DAT_0057165c);
    hWnd = DAT_00571650;
    break;
  case 5:
    DestroyWindow(DAT_005716d8);
    hWnd = DAT_005716cc;
joined_r0x00479f38:
    if (DAT_004fd42c == '\0') goto switchD_00479e80_default;
    break;
  default:
    goto switchD_00479e80_default;
  }
  DestroyWindow(hWnd);
switchD_00479e80_default:
  DAT_004fd428 = 0;
  InvalidateRect(DAT_005716c4,(RECT *)0x0,1);
  UpdateWindow(DAT_005716c4);
  DAT_004fd428 = param_1;
  switch(param_1) {
  case 0:
    DAT_005716a0 = CreateWindowExA(0,s_Button_004fd68c,s_640_x_480_004fd694,0x50021009,0x1a6,0x78,
                                   0x78,0x19,DAT_005716c4,(HMENU)0x3ec,DAT_00571690,&local_4);
    DAT_0057169c = CreateWindowExA(0,s_Button_004fd68c,s_800_x_600_004fd680,0x50001009,0x1a6,0x96,
                                   0x78,0x19,DAT_005716c4,(HMENU)0x3ed,DAT_00571690,&local_4);
    DAT_005716a8 = CreateWindowExA(0,s_Button_004fd68c,s_1024_x_768_004fd674,0x50001009,0x1a6,0xb4,
                                   0x78,0x19,DAT_005716c4,(HMENU)0x3ee,DAT_00571690,&local_4);
    if (DAT_004fd420 == 0) {
      SendMessageA(DAT_005716a0,0xf1,1,0);
    }
    else if (DAT_004fd420 == 1) {
      SendMessageA(DAT_0057169c,0xf1,1,0);
    }
    else {
      SendMessageA(DAT_005716a8,0xf1,1,0);
    }
    break;
  case 1:
    dwStyle = 0x50020000;
    if (DAT_004fb058 == '\0') {
      dwStyle = 0x58020000;
    }
    DAT_005716d4 = CreateWindowExA(0,s_Button_004fd68c,s_Single_Player_004fd664,dwStyle,0x52,0x78,
                                   200,0x28,DAT_005716c4,(HMENU)0x3e9,DAT_00571690,&local_4);
    DAT_00571720 = CreateWindowExA(0,s_Button_004fd68c,s_Multi_Player_004fd654,0x50020000,0x52,0xaa,
                                   200,0x28,DAT_005716c4,(HMENU)0x3ea,DAT_00571690,&local_4);
    DAT_00571698 = CreateWindowExA(0,s_Button_004fd68c,s_Red_Orb_Zone_004fd644,dwStyle,0x52,0xdc,200
                                   ,0x28,DAT_005716c4,(HMENU)0x3eb,DAT_00571690,&local_4);
    DAT_005716c0 = CreateWindowExA(0,s_Button_004fd68c,s_Play_on_Mplayer_004fd634,0x50020000,0x52,
                                   0x10e,200,0x28,DAT_005716c4,(HMENU)0x3fc,DAT_00571690,&local_4);
    break;
  case 2:
    DAT_00571714 = CreateWindowExA(0,s_Button_004fd68c,s_Create_a_Game_004fd624,0x50020001,0x52,0x96
                                   ,200,0x28,DAT_005716c4,(HMENU)0x3f2,DAT_00571690,&local_4);
    DAT_00571724 = CreateWindowExA(0,s_Button_004fd68c,s_Connect_to_a_Game_004fd610,0x50020000,0x52,
                                   200,200,0x28,DAT_005716c4,(HMENU)0x3f3,DAT_00571690,&local_4);
    DAT_005716d8 = CreateWindowExA(0,s_Button_004fd68c,s_Cancel_004fd608,0x50020000,0x7a,0x127,0x78,
                                   0x23,DAT_005716c4,(HMENU)0x3f4,DAT_00571690,&local_4);
    DAT_005716a4 = CreateWindowExA(0,&DAT_004fd600,(LPCSTR)&DAT_004fd0a8,0x50020000,0xac,0x6d,0x8c,
                                   0x16,DAT_005716c4,(HMENU)0x3f5,DAT_00571690,&local_4);
    SendMessageA(DAT_005716a4,0x443,0,0xff);
    break;
  case 3:
    DAT_005716d8 = CreateWindowExA(0,s_Button_004fd68c,s_Cancel_004fd608,0x50020000,0x23,0x136,100,
                                   0x1a,DAT_005716c4,(HMENU)0x3f4,DAT_00571690,&local_4);
    DAT_00571710 = CreateWindowExA(0,s_Button_004fd68c,s_Select_004fd5f8,0x50020001,0xed,0x136,100,
                                   0x1a,DAT_005716c4,(HMENU)0x3f6,DAT_00571690,&local_4);
    if (DAT_004fd42c == '\0') {
      DAT_00571658 = CreateWindowExA(0,s_Listbox_004fd5f0,(LPCSTR)&DAT_004f90bc,0x50a20003,0x1a,0x82
                                     ,0x140,0xab,DAT_005716c4,(HMENU)0x3f8,DAT_00571690,&local_4);
    }
    else {
      DAT_00571658 = CreateWindowExA(0,s_Listbox_004fd5f0,(LPCSTR)&DAT_004f90bc,0x50a20003,0x1a,0xa4
                                     ,0x140,0x90,DAT_005716c4,(HMENU)0x3f8,DAT_00571690,&local_4);
      DAT_0057171c = CreateWindowExA(0,&DAT_004fd600,(LPCSTR)&DAT_004fd0f8,0x50020000,0xac,100,0x8c,
                                     0x16,DAT_005716c4,(HMENU)0x3f7,DAT_00571690,&local_4);
      SendMessageA(DAT_0057171c,0x443,0,0xff);
    }
    SendMessageA(DAT_00571658,0x30,DAT_004fd430,1);
    break;
  case 4:
    DAT_005716d8 = CreateWindowExA(0,s_Button_004fd68c,s_Cancel_004fd608,0x50020000,0x23,0x136,100,
                                   0x1a,DAT_005716c4,(HMENU)0x3f4,DAT_00571690,&local_4);
    DAT_0057165c = CreateWindowExA(0,s_Button_004fd68c,&DAT_004fd5e8,0x50020001,0xed,0x136,100,0x1a,
                                   DAT_005716c4,(HMENU)0x3f9,DAT_00571690,&local_4);
    DAT_00571650 = CreateWindowExA(0,s_Listbox_004fd5f0,(LPCSTR)&DAT_004f90bc,0x50a20003,0x1a,0x82,
                                   0x140,0xab,DAT_005716c4,(HMENU)0x3fa,DAT_00571690,&local_4);
    SendMessageA(DAT_00571650,0x30,DAT_004fd430,1);
    break;
  case 5:
    if (DAT_004fd42c == '\0') {
      DAT_005716d8 = CreateWindowExA(0,s_Button_004fd68c,s_Cancel_004fd608,0x50020000,0x84,0x136,100
                                     ,0x1a,DAT_005716c4,(HMENU)0x3f4,DAT_00571690,&local_4);
    }
    else {
      DAT_005716d8 = CreateWindowExA(0,s_Button_004fd68c,s_Cancel_004fd608,0x50020000,0x23,0x136,100
                                     ,0x1a,DAT_005716c4,(HMENU)0x3f4,DAT_00571690,&local_4);
      DAT_005716cc = CreateWindowExA(0,s_Button_004fd68c,s_Start_Game_004fd5dc,0x50020001,0xed,0x136
                                     ,100,0x1a,DAT_005716c4,(HMENU)0x3fb,DAT_00571690,&local_4);
    }
  }
  InvalidateRect(DAT_005716c4,(RECT *)0x0,1);
  UpdateWindow(DAT_005716c4);
  if (DAT_004fd428 == 3) {
    DirectPlayEnumerateA(EnumSP,DAT_00571658);
    SendMessageA(DAT_00571658,7,0,0);
    SendMessageA(DAT_00571658,0x185,1,0);
    LVar1 = SendMessageA(DAT_00571658,0x18b,0,0);
    if (LVar1 < 1) {
      MessageBoxA(DAT_005716c4,s_No_legal_connection_methods_were_004fd5ac,s_Error_004fd5d4,0);
      ChangeMode(1);
    }
  }
  InvalidateRect(DAT_005716c4,(RECT *)0x0,1);
  UpdateWindow(DAT_005716c4);
  return;
}

/* 0047a670 | Cleanup | decompiled */
void Cleanup(void)

{
  int iVar1;
  
  closeConnectionSound();
  LeaveGame();
  if (DAT_004fd430 != (HGDIOBJ)0x0) {
    DeleteObject(DAT_004fd430);
  }
  if (DAT_004fd08c != 0) {
    BNetBIC_ShutDown();
    iVar1 = DAT_004fd08c;
    if (DAT_004fd08c != 0) {
      BNetBIC_dtor();
      Ordinal_731(iVar1);
    }
    DAT_004fd08c = 0;
  }
  KillTimer(DAT_005716c4,9);
  return;
}

/* 0047a6d0 | StartupBNet | decompiled */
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
  puStack_c = &LAB_0047a798;
  *unaff_FS_OFFSET = &local_10;
  iVar1 = Ordinal_729(0x3e0);
  local_8 = 0;
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = BNetBIC_ctor();
  }
  local_8 = 0xffffffff;
  uVar3 = 0;
  DAT_004fd08c = iVar2;
  if (iVar2 != 0) {
    uVar3 = BNetBIC_StartUp(1,0x14,s_Warlords_III__Darklords_Rising_004fd45c,
                            s_Warlords_III__Darklords_Rising_004fd45c,BNetSetupDPSession,
                            s_Warlords_III__Darklords_Rising_004fd45c,1,0,0);
    if (uVar3 == 0) {
      uVar3 = 1;
      goto LAB_0047a727;
    }
    if (DAT_004fd08c != 0) {
      uVar3 = BNetBIC_ShutDown();
      iVar1 = DAT_004fd08c;
      if (DAT_004fd08c != 0) {
        BNetBIC_dtor();
        uVar3 = Ordinal_731(iVar1);
      }
      DAT_004fd08c = 0;
    }
  }
  uVar3 = uVar3 & 0xffffff00;
LAB_0047a727:
  *unaff_FS_OFFSET = local_10;
  return uVar3;
}

/* 0047a7b0 | BNetSetupDPSession | decompiled */
void BNetSetupDPSession(int param_1)

{
  undefined4 *puVar1;
  
  *(undefined4 *)(param_1 + 0x28) = 8;
  *(undefined4 *)(param_1 + 4) = 0x44;
  puVar1 = DAT_00589ab0;
  *(undefined4 *)(param_1 + 0x18) = *DAT_00589ab0;
  *(undefined4 *)(param_1 + 0x1c) = puVar1[1];
  *(undefined4 *)(param_1 + 0x20) = puVar1[2];
  *(undefined4 *)(param_1 + 0x24) = puVar1[3];
  return;
}

/* 0047a7f0 | BNetStartDPGame | decompiled */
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
  
  DAT_00500c60 = param_1;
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
  iVar2 = (**(code **)(*param_1 + 0x18))(param_1,&DAT_00500c64,&local_90,DAT_004fd0a4,0,0);
  if (iVar2 != 0) {
    (**(code **)(*DAT_00500c60 + 0x10))(DAT_00500c60);
    (**(code **)(*DAT_00500c60 + 8))(DAT_00500c60);
    DAT_00500c60 = (int *)0x0;
    if (DAT_004fd08c != 0) {
      BNetBIC_ShutDown();
      iVar2 = DAT_004fd08c;
      if (DAT_004fd08c != 0) {
        BNetBIC_dtor();
        Ordinal_731(iVar2);
      }
      DAT_004fd08c = 0;
    }
    MessageBoxA(DAT_005716c4,s_Error_creating_a_local_player_004fd6a0,s_Error_004fd5d4,0);
    return 0;
  }
  if (DAT_004fd08c != 0) {
    BNetBIC_ShutDown();
    iVar2 = DAT_004fd08c;
    if (DAT_004fd08c != 0) {
      BNetBIC_dtor();
      Ordinal_731(iVar2);
    }
    DAT_004fd08c = 0;
  }
  ChangeMode(5);
  if (DAT_004fd42c != '\0') {
    myPlayerMsg(0,1,&uStack_9c,DAT_00500c64);
  }
  return 1;
}

/* 0047a960 | EnumSP | decompiled */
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
  puStack_c = &LAB_0047aab3;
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
        Ordinal_762(s_Error_004fd5d4);
        Ordinal_762(s_Memory_Allocation_Error_004fd6c0);
        MessageBoxA(DAT_005716c4,pCStack_1c,pCStack_18,0x30);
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

/* 0047aad0 | CreateOrConnect | decompiled */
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
    param_1 = SendMessageA(DAT_00571658,0x188,0,0);
  }
  if ((int)param_1 < 0) {
    return 0;
  }
  DAT_004fd3d8 = 0;
  if (DAT_004fd42c == '\0') {
    DAT_00500c68 = 0;
    LVar2 = SendMessageA(DAT_00571658,0x199,param_1,0);
    iVar3 = MyDirectPlayCreate(LVar2);
    if (iVar3 != 0) {
      MessageBoxA(DAT_005716c4,s_Error_initializing_DirectPlay_004fd71c,s_Error_004fd5d4,0);
      return 0;
    }
    ChangeMode(4);
    pHVar1 = DAT_00571650;
    if ((DAT_00571718 & 2) == 0) {
      DAT_00571660 = DAT_004f5320;
      DAT_00571664 = DAT_004f5324;
      DAT_00571668 = DAT_004f5328;
      DAT_0057166c = DAT_004f532c;
      DAT_00571718 = DAT_00571718 | 2;
    }
    DAT_00500c68 = 0;
    _DAT_005716b8 = &DAT_00571660;
    puVar4 = local_50;
    for (iVar3 = 0x14; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    local_50[0] = 0x50;
    local_38 = DAT_00571660;
    local_34 = DAT_00571664;
    local_30 = DAT_00571668;
    local_2c = DAT_0057166c;
    WaitCursor();
    DAT_004fd434 = 1;
    InvalidateRect(DAT_005716c4,(RECT *)&DAT_004fd438,1);
    UpdateWindow(DAT_005716c4);
    (**(code **)(*DAT_00500c60 + 0x34))(DAT_00500c60,local_50,5000,&LAB_0047af10,pHVar1,1);
    DAT_004fd434 = 0;
    InvalidateRect(DAT_005716c4,(RECT *)&DAT_004fd438,1);
    UpdateWindow(DAT_005716c4);
    ArrowCursor();
    LVar2 = SendMessageA(DAT_00571650,0x18b,0,0);
    if (LVar2 < 1) {
      MyDirectPlayDestroy();
      MessageBoxA(DAT_005716c4,s_No_sessions_were_found_to_connec_004fd6d8,s_Error_004fd5d4,0x30);
      ChangeMode(3);
      return 0;
    }
  }
  else {
    DAT_00500c68 = 1;
    LVar2 = SendMessageA(DAT_00571658,0x199,param_1,0);
    iVar3 = MyDirectPlayCreate(LVar2);
    if (iVar3 != 0) {
      MessageBoxA(DAT_005716c4,s_Error_initializing_DirectPlay_004fd71c,s_Error_004fd5d4,0);
      return 0;
    }
    if ((DAT_00571718 & 1) == 0) {
      DAT_00571728 = DAT_004f5320;
      DAT_0057172c = DAT_004f5324;
      DAT_00571730 = DAT_004f5328;
      DAT_00571734 = DAT_004f532c;
      DAT_00571718 = DAT_00571718 | 1;
    }
    puVar4 = local_50;
    for (iVar3 = 0x14; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    local_50[0] = 0x50;
    local_28 = 8;
    local_50[1] = 0x44;
    local_38 = DAT_00571728;
    local_34 = DAT_0057172c;
    local_30 = DAT_00571730;
    local_2c = DAT_00571734;
    local_20 = &DAT_004fd0f8;
    iVar3 = (**(code **)(*DAT_00500c60 + 0x60))(DAT_00500c60,local_50,2);
    if (iVar3 != 0) {
      (**(code **)(*DAT_00500c60 + 8))(DAT_00500c60);
      DAT_00500c60 = (int *)0x0;
      MessageBoxA(DAT_005716c4,s_Error_creating_a_session_004fd700,s_Error_004fd5d4,0);
      ChangeMode(2);
      return 0;
    }
    iVar3 = (**(code **)(*DAT_00500c60 + 0x18))
                      (DAT_00500c60,&DAT_00500c64,&stack0xffffff94,DAT_004fd0a4,0,0,0);
    if (iVar3 != 0) {
      (**(code **)(*DAT_00500c60 + 0x10))(DAT_00500c60);
      (**(code **)(*DAT_00500c60 + 8))(DAT_00500c60);
      DAT_00500c60 = (int *)0x0;
      MessageBoxA(DAT_005716c4,s_Error_creating_a_local_player_004fd6a0,s_Error_004fd5d4,0);
      ChangeMode(2);
      return 0;
    }
    ChangeMode(5);
    myPlayerMsg(0,1,&DAT_004fd0a8,DAT_00500c64);
  }
  return 1;
}

/* 0047aec0 | MyDirectPlayCreate | decompiled */
int MyDirectPlayCreate(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *local_4;
  
  local_4 = (undefined4 *)0x0;
  iVar1 = DirectPlayCreate(param_1,&local_4,0);
  if ((iVar1 == 0) && (local_4 != (undefined4 *)0x0)) {
    piVar2 = (int *)&DAT_004f5150;
    iVar1 = (**(code **)*local_4)(local_4,&DAT_004f5150,&DAT_00500c60);
    (**(code **)(*piVar2 + 8))(piVar2);
  }
  return iVar1;
}

/* 0047afd0 | MyDirectPlayDestroy | decompiled */
undefined4 MyDirectPlayDestroy(void)

{
  (**(code **)(*DAT_00500c60 + 0x10))(DAT_00500c60);
  (**(code **)(*DAT_00500c60 + 8))(DAT_00500c60);
  DAT_00500c60 = (int *)0x0;
  return 0;
}

/* 0047b000 | JoinGame | decompiled */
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
  
  if ((DAT_00571694 & 1) == 0) {
    DAT_00571700 = DAT_004f5320;
    DAT_00571704 = DAT_004f5324;
    DAT_00571708 = DAT_004f5328;
    DAT_0057170c = DAT_004f532c;
    DAT_00571694 = DAT_00571694 | 1;
  }
  if ((int)param_1 < 0) {
    param_1 = SendMessageA(DAT_00571650,0x188,0,0);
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
  local_5c = DAT_00571700;
  local_58 = DAT_00571704;
  local_54 = DAT_00571708;
  local_50 = (undefined4 *)DAT_0057170c;
  _DAT_005716d0 = (undefined4 *)SendMessageA(DAT_00571650,0x199,param_1,0);
  auStack_80[5] = *_DAT_005716d0;
  auStack_80[6] = _DAT_005716d0[1];
  local_64 = (undefined4 *)_DAT_005716d0[2];
  local_60 = _DAT_005716d0[3];
  apuStack_48[1] = &DAT_004fd0f8;
  iVar2 = (**(code **)(*DAT_00500c60 + 0x60))(DAT_00500c60,auStack_80 + 3);
  if (iVar2 != 0) {
    (**(code **)(*DAT_00500c60 + 0x10))(DAT_00500c60);
    (**(code **)(*DAT_00500c60 + 8))(DAT_00500c60);
    DAT_00500c60 = (int *)0x0;
    MessageBoxA(DAT_005716c4,s_Error_opening_session_004fd76c,s_Error_004fd5d4,0x30);
    ChangeMode(2);
    return 0;
  }
  puVar6 = auStack_80;
  for (iVar2 = 0x14; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar6 = 0;
    puVar6 = puVar6 + 1;
  }
  auStack_80[0] = 0x50;
  auStack_80[6] = DAT_00571700;
  local_64 = DAT_00571704;
  local_58 = (undefined4 *)0x8;
  local_60 = DAT_00571708;
  local_5c = DAT_0057170c;
  auStack_80[1] = 0x44;
  local_50 = &DAT_004fd0f8;
  iVar2 = (**(code **)(*DAT_00500c60 + 0x18))
                    (DAT_00500c60,&DAT_00500c64,&stack0xffffff70,DAT_004fd0a4,0,0,0);
  if (iVar2 != 0) {
    (**(code **)(*DAT_00500c60 + 0x10))(DAT_00500c60);
    (**(code **)(*DAT_00500c60 + 8))(DAT_00500c60);
    DAT_00500c60 = (int *)0x0;
    MessageBoxA(DAT_005716c4,s_Error_creating_a_player_004fd754,s_Error_004fd5d4,0x30);
    ChangeMode(2);
    return 0;
  }
  uVar3 = 0xffffffff;
  local_4c = DAT_00500c64;
  pcVar5 = (char *)&DAT_004fd0a8;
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

/* 0047b2a0 | LeaveGame | decompiled */
undefined4 LeaveGame(void)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  undefined4 local_24;
  char local_20 [32];
  
  if (DAT_004fd428 != 5) {
    return 1;
  }
  if (DAT_004fd42c != '\0') {
    SendGameMessage(0xfffffffd,0,0,1);
    return 1;
  }
  uVar2 = 0xffffffff;
  local_24 = DAT_00500c64;
  pcVar4 = (char *)&DAT_004fd0a8;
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

/* 0047b330 | StartGame | decompiled */
undefined4 StartGame(void)

{
  if (DAT_004fd42c != '\0') {
    SendGameMessage(0xfffffffe,&DAT_004fd3e0,0x40,1);
  }
  DAT_00500c6c = 1;
  return 1;
}

/* 0047b360 | myDrawText | decompiled */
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

/* 0047b480 | readResolution | decompiled */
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
  puStack_c = &LAB_0047b551;
  *unaff_FS_OFFSET = &local_10;
  Ordinal_479();
  local_8 = 0;
  iVar1 = Ordinal_4623(s_SCREEN_INI_004fd794,0x20,0);
  if (iVar1 != 0) {
    Ordinal_4840(local_74,0x28);
    Ordinal_1733();
    iVar1 = strncmp(local_74,&DAT_004fd790,3);
    if (iVar1 != 0) {
      iVar1 = strncmp(local_74,&DAT_004fd78c,3);
      if (iVar1 == 0) {
        DAT_004fd420 = 1;
        goto LAB_0047b537;
      }
      iVar1 = strncmp(local_74,&DAT_004fd784,4);
      if (iVar1 == 0) {
        DAT_004fd420 = 2;
        goto LAB_0047b537;
      }
    }
  }
  DAT_004fd420 = 0;
LAB_0047b537:
  local_8 = 0xffffffff;
  cleanupReadResolutionStdioFile();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 0047b55b | cleanupReadResolutionStdioFile | decompiled */
void cleanupReadResolutionStdioFile(void)

{
  Ordinal_704();
  return;
}

/* 0047b570 | writeResolution | decompiled */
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
  puStack_c = &LAB_0047b62d;
  *unaff_FS_OFFSET = &local_10;
  Ordinal_479();
  local_8 = 0;
  iVar2 = Ordinal_4623(s_SCREEN_INI_004fd794,0x1021,0);
  if (iVar2 != 0) {
    if (DAT_004fd420 == 1) {
      pcVar5 = &DAT_004fd7b8;
    }
    else if (DAT_004fd420 == 2) {
      pcVar5 = s_1024_768_8_004fd7ac;
    }
    else {
      pcVar5 = s_640_480_8_004fd7a0;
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

/* 0047b637 | cleanupWriteResolutionStdioFile | decompiled */
void cleanupWriteResolutionStdioFile(void)

{
  Ordinal_704();
  return;
}

/* 0047b640 | readVideo | decompiled */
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
  puStack_c = &LAB_0047b71a;
  *unaff_FS_OFFSET = &local_10;
  Ordinal_479();
  local_8 = 0;
  iVar1 = Ordinal_4623(s_VIDEO_INI_004faf14,0x20,0);
  if (iVar1 == 0) {
    DAT_004fd424 = 2;
  }
  else {
    Ordinal_4840(local_74,0x28);
    Ordinal_1733();
    iVar1 = strncmp(local_74,&DAT_004f90f0,1);
    if (iVar1 == 0) {
      DAT_004fd424 = 0;
    }
    else {
      iVar1 = strncmp(local_74,(char *)&DAT_004f90f4,1);
      if (iVar1 == 0) {
        DAT_004fd424 = 1;
      }
      else {
        strncmp(local_74,&DAT_004f9890,1);
        DAT_004fd424 = 2;
      }
    }
  }
  local_8 = 0xffffffff;
  compiler_readVideo_destroy_settings_file();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 0047b724 | compiler_readVideo_destroy_settings_file | decompiled */
void compiler_readVideo_destroy_settings_file(void)

{
  Ordinal_704();
  return;
}

/* 0047b730 | writeVideo | decompiled */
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
  puStack_c = &LAB_0047b7e8;
  *unaff_FS_OFFSET = &local_10;
  Ordinal_479();
  local_8 = 0;
  iVar2 = Ordinal_4623(s_VIDEO_INI_004faf14,0x1021,0);
  if (iVar2 != 0) {
    if (DAT_004fd424 == 1) {
      pcVar5 = &DAT_004fd7cc;
    }
    else if (DAT_004fd424 == 2) {
      pcVar5 = (char *)&DAT_004fd7c8;
    }
    else {
      pcVar5 = &DAT_004fd7c4;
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

/* 0047b7f2 | compiler_writeVideo_destroy_settings_file | decompiled */
void compiler_writeVideo_destroy_settings_file(void)

{
  Ordinal_704();
  return;
}

/* 0047b800 | readNames | decompiled */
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
  puStack_c = &LAB_0047b991;
  *unaff_FS_OFFSET = &local_10;
  Ordinal_479();
  local_8 = 0;
  iVar2 = Ordinal_4623(s_NET_INI_004fb6cc,0x20,0);
  if (iVar2 == 0) {
    uVar3 = 0xffffffff;
    pcVar5 = s_Your_Name_004fd7dc;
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
    pcVar6 = (char *)&DAT_004fd0a8;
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
    pcVar5 = s_Your_Game_004fd7d0;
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
    pcVar6 = (char *)&DAT_004fd0f8;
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
    pcVar6 = (char *)&DAT_004fd0f8;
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
    pcVar6 = (char *)&DAT_004fd0a8;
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

/* 0047b99b | cleanupReadNamesStdioFile | decompiled */
void cleanupReadNamesStdioFile(void)

{
  Ordinal_704();
  return;
}

/* 0047b9b0 | writeNames | decompiled */
void writeNames(void)

{
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_0047ba54;
  *unaff_FS_OFFSET = &local_10;
  Ordinal_479();
  local_8 = 0;
  iVar1 = Ordinal_4623(s_NET_INI_004fb6cc,0x1021,0);
  if (iVar1 != 0) {
    Ordinal_5676(&DAT_004fd7ec);
    Ordinal_5676(&DAT_004fd0f8);
    Ordinal_5676(&DAT_004fd7e8);
    Ordinal_5676(&DAT_004fd0a8);
    Ordinal_5676(&DAT_004fd7e8);
    Ordinal_1733();
  }
  local_8 = 0xffffffff;
  cleanupWriteNamesStdioFile();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 0047ba5e | cleanupWriteNamesStdioFile | decompiled */
void cleanupWriteNamesStdioFile(void)

{
  Ordinal_704();
  return;
}

/* 0047ba70 | WaitCursor | decompiled */
void WaitCursor(void)

{
  HCURSOR hCursor;
  
  hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f02);
  SetCursor(hCursor);
  return;
}

/* 0047ba90 | ArrowCursor | decompiled */
void ArrowCursor(void)

{
  HCURSOR hCursor;
  
  hCursor = LoadCursorA((HINSTANCE)0x0,&DAT_00007f00);
  SetCursor(hCursor);
  return;
}

/* 0047bab0 | myPlayerMsg | decompiled */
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
    if (0 < DAT_004fd3d8) {
      piVar2 = &DAT_004fd3e0;
      do {
        if (*piVar2 == param_4) {
          return;
        }
        piVar2 = piVar2 + 1;
        iVar3 = iVar3 + 1;
      } while (iVar3 < DAT_004fd3d8);
    }
    if (param_2 != 0) {
      if (param_4 != -1) {
        strncpy(&DAT_004fd148 + DAT_004fd3d8 * 0x29,param_3,0x28);
        iVar3 = (int)DAT_004fd3d8;
        (&DAT_004fd3e0)[iVar3] = param_4;
        DAT_004fd3d8 = DAT_004fd3d8 + 1;
        (&DAT_004fd170)[iVar3 * 0x29] = 0;
      }
      if (param_2 != 0) {
        InvalidateRect(DAT_005716c4,&local_34,1);
        UpdateWindow(DAT_005716c4);
      }
    }
    if (((DAT_004fd42c != '\0') && (1 < DAT_004fd3d8)) && (local_38 = (char *)0x0, 0 < DAT_004fd3d8)
       ) {
      pcVar9 = &DAT_004fd148;
      puVar7 = &DAT_004fd3e0;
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
        if ((int)DAT_004fd3d8 <= (int)local_38) {
          return;
        }
      } while( true );
    }
  }
  else {
    if (param_1 == 2) {
      MessageBoxA(DAT_005716c4,s_The_host_has_cancelled_this_game_004fd7f4,s_Error_004fd5d4,0);
      ChangeMode(1);
      DAT_004fd448 = 1;
      return;
    }
    if (param_1 == 1) {
      pcVar6 = (char *)0x0;
      pcVar9 = local_24;
      if (0 < DAT_004fd3d8) {
        piVar2 = &DAT_004fd3e0;
        do {
          pcVar9 = pcVar6;
          if (*piVar2 == param_4) break;
          piVar2 = piVar2 + 1;
          pcVar6 = pcVar6 + 1;
          pcVar9 = local_24;
        } while ((int)pcVar6 < (int)DAT_004fd3d8);
      }
      if ((int)pcVar9 < DAT_004fd3d8 + -1) {
        puVar7 = &DAT_004fd3e0 + (int)pcVar9;
        iVar3 = (int)pcVar9 * 0x29;
        iVar8 = ((int)DAT_004fd3d8 - (int)pcVar9) + -1;
        pcVar9 = pcVar9 + iVar8;
        local_38 = &DAT_004fd148 + iVar3;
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
      DAT_004fd3d8 = DAT_004fd3d8 + -1;
      (&DAT_004fd148)[(int)pcVar9 * 0x29] = 0;
      (&DAT_004fd3e0)[(int)pcVar9] = 0xffffffff;
      InvalidateRect(DAT_005716c4,&local_34,1);
      UpdateWindow(DAT_005716c4);
      return;
    }
    if (param_1 == 3) {
      DAT_00500c6c = 1;
      return;
    }
    if (param_1 == -0x32) {
      xSendData(0x209,0,0);
    }
  }
  return;
}

/* 0047bd80 | myString | decompiled */
undefined4 myString(undefined4 param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  
  if ((DAT_00571654 & 1) == 0) {
    DAT_00571654 = DAT_00571654 | 1;
    _eh_vector_constructor_iterator_(&DAT_005716e0,4,8,Ordinal_486,Ordinal_706);
    _atexit(compiler_myString_destroy_cached_strings);
  }
  iVar2 = Ordinal_3656(param_1);
  if (iVar2 == 0) {
    Ordinal_762(&DAT_004f90bc);
  }
  iVar3 = (int)DAT_004fd454;
  iVar2 = iVar3 + 1;
  uVar1 = (ushort)(iVar2 >> 0x1f);
  DAT_004fd454 = (((ushort)iVar2 ^ uVar1) - uVar1 & 7 ^ uVar1) - uVar1;
  return *(undefined4 *)(&DAT_005716e0 + iVar3 * 4);
}

/* 0047be10 | compiler_myString_destroy_cached_strings | decompiled */
void compiler_myString_destroy_cached_strings(void)

{
  _eh_vector_destructor_iterator_(&DAT_005716e0,4,8,Ordinal_706);
  return;
}

/* 0047be30 | paintConnectionWindowBitmap | decompiled */
void paintConnectionWindowBitmap(HDC param_1)

{
  short sVar1;
  HRSRC hResInfo;
  HGLOBAL hResData;
  BITMAPINFO *lpbmi;
  HPALETTE pHVar2;
  DWORD DVar3;
  
  if (DAT_004fd458 != 0) {
    sVar1 = xDice(1,DAT_004fd0a0,0xffffffff);
    DAT_005716bc = *(LPCSTR *)(&DAT_004fd090 + sVar1 * 4);
  }
  hResInfo = FindResourceA(DAT_00571690,DAT_005716bc,(LPCSTR)0x2);
  hResData = LoadResource(DAT_00571690,hResInfo);
  lpbmi = LockResource(hResData);
  if (lpbmi != (BITMAPINFO *)0x0) {
    if (DAT_004fd458 == 0) {
      pHVar2 = SelectPalette(param_1,DAT_004fd44c,0);
      RealizePalette(param_1);
      DVar3 = (lpbmi->bmiHeader).biClrUsed;
      if (DVar3 == 0) {
        DVar3 = 1 << ((byte)(lpbmi->bmiHeader).biBitCount & 0x1f);
      }
      StretchDIBits(param_1,0,0,600,400,0,0,600,400,lpbmi->bmiColors + DVar3,lpbmi,1,0xcc0020);
      SelectPalette(param_1,pHVar2,0);
    }
    else {
      DAT_004fd458 = 0;
      pHVar2 = (HPALETTE)createConnectionBitmapPalette(lpbmi->bmiColors,0x100);
      if (pHVar2 != (HPALETTE)0x0) {
        DAT_004fd44c = pHVar2;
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

/* 0047bfb0 | createConnectionBitmapPalette | decompiled */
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

/* 0047c140 | remapConnectionBitmapToPalette | decompiled */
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

/* 0047c1f0 | realizeBlackConnectionPalette | decompiled */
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

/* 0047c290 | openConnectionSound | decompiled */
void openConnectionSound(void)

{
  mciSendStringA(s_open_waveaudio_connect_wav_alias_004fd818,(LPSTR)0x0,0,(HWND)0x0);
  return;
}

/* 0047c2b0 | playConnectionSound | decompiled */
void playConnectionSound(void)

{
  mciSendStringA(s_play_connectsound_004fd854,(LPSTR)0x0,0,(HWND)0x0);
  return;
}

/* 0047c2d0 | closeConnectionSound | decompiled */
void closeConnectionSound(void)

{
  mciSendStringA(s_stop_connectsound_wait_004fd880,(LPSTR)0x0,0,(HWND)0x0);
  mciSendStringA(s_close_connectsound_wait_004fd868,(LPSTR)0x0,0,(HWND)0x0);
  return;
}

/* 0047c300 | generateOutdoorTerrain | decompiled */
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
  DAT_00571744 = xAllocMem(0xfa5a);
  if (DAT_00571744 == 0) {
    return 0;
  }
  *(undefined2 *)(DAT_00571744 + 0x2a) = *(undefined2 *)(param_1 + 0x10);
  *(undefined2 *)(DAT_00571744 + 0x2c) = *(undefined2 *)(param_1 + 0x12);
  *(undefined2 *)(DAT_00571744 + 0x2e) = *(undefined2 *)(param_1 + 0x14);
  *(undefined2 *)(DAT_00571744 + 0x30) = *(undefined2 *)(param_1 + 0x16);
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
    goto switchD_0047c538_default;
  }
  uVar3 = xDice(uVar12,uVar13,2);
  *(undefined2 *)(DAT_00571744 + 0x42) = uVar3;
switchD_0047c538_default:
  uVar4 = *(ushort *)(param_1 + 0x1e);
  if (uVar4 < 5) {
    sVar7 = (short)uVar4 >> 0xf;
    switch(uVar4) {
    case 0:
      uVar3 = xDice(2,(int)*(short *)(param_1 + 0xe) / 2,1);
      *(undefined2 *)(DAT_00571744 + 0x3c) = uVar3;
      uVar8 = (int)*(short *)(param_1 + 0xe) / 2;
      uVar12 = 2;
      break;
    case 1:
      uVar3 = xDice(1,CONCAT22(sVar7,*(undefined2 *)(param_1 + 0xe)),1);
      *(undefined2 *)(DAT_00571744 + 0x3c) = uVar3;
      uVar8 = (uint)*(ushort *)(param_1 + 0xe);
      uVar12 = 1;
      break;
    case 2:
      uVar3 = xDice(2,CONCAT22(sVar7,*(undefined2 *)(param_1 + 0xe)),1);
      *(undefined2 *)(DAT_00571744 + 0x3c) = uVar3;
      uVar8 = (uint)*(ushort *)(param_1 + 0xe);
      uVar12 = 2;
      break;
    case 3:
      uVar3 = xDice(3,CONCAT22(sVar7,*(undefined2 *)(param_1 + 0xe)),1);
      *(undefined2 *)(DAT_00571744 + 0x3c) = uVar3;
      uVar8 = (uint)*(ushort *)(param_1 + 0xe);
      uVar12 = 3;
      break;
    case 4:
      uVar3 = xDice(4,CONCAT22(sVar7,*(undefined2 *)(param_1 + 0xe)),1);
      *(undefined2 *)(DAT_00571744 + 0x3c) = uVar3;
      uVar8 = (uint)*(ushort *)(param_1 + 0xe);
      uVar12 = 4;
    }
    uVar3 = xDice(uVar12,uVar8,3);
    *(undefined2 *)(DAT_00571744 + 0x3a) = uVar3;
  }
  sVar7 = *(short *)(param_1 + 0x1c);
  if ((uint)(int)sVar7 < 5) {
    sVar6 = sVar7 >> 0xf;
    switch((int)sVar7) {
    case 0:
      uVar3 = xDice(1,CONCAT22(sVar6,*(short *)(param_1 + 0xe) / 3),0);
      *(undefined2 *)(DAT_00571744 + 0x3e) = uVar3;
      uVar13 = 1;
      uVar8 = (uint)(ushort)(*(short *)(param_1 + 0xe) / 3);
      uVar12 = 1;
      break;
    case 1:
      uVar3 = xDice(1,(int)*(short *)(param_1 + 0xe) / 2,0);
      *(undefined2 *)(DAT_00571744 + 0x3e) = uVar3;
      uVar13 = 2;
      uVar8 = (int)*(short *)(param_1 + 0xe) / 2;
      uVar12 = 1;
      break;
    case 2:
      uVar3 = xDice(1,CONCAT22(sVar6,*(undefined2 *)(param_1 + 0xe)),0);
      *(undefined2 *)(DAT_00571744 + 0x3e) = uVar3;
      uVar13 = 2;
      uVar8 = (uint)*(ushort *)(param_1 + 0xe);
      uVar12 = 1;
      break;
    case 3:
      uVar3 = xDice(1,CONCAT22(sVar6,*(short *)(param_1 + 0xe) + 2),1);
      *(undefined2 *)(DAT_00571744 + 0x3e) = uVar3;
      uVar13 = 3;
      uVar8 = (uint)(ushort)(*(short *)(param_1 + 0xe) + 2);
      uVar12 = 1;
      break;
    case 4:
      uVar3 = xDice(2,CONCAT22(sVar6,*(undefined2 *)(param_1 + 0xe)),1);
      *(undefined2 *)(DAT_00571744 + 0x3e) = uVar3;
      uVar13 = 3;
      uVar8 = (uint)*(ushort *)(param_1 + 0xe);
      uVar12 = 2;
    }
    uVar3 = xDice(uVar12,uVar8,uVar13);
    *(undefined2 *)(DAT_00571744 + 0x40) = uVar3;
  }
  uVar3 = xDice(2,*(undefined2 *)(param_1 + 0xe),1);
  *(undefined2 *)(DAT_00571744 + 0x46) = uVar3;
  uVar3 = xDice(2,*(undefined2 *)(param_1 + 0xe),1);
  *(undefined2 *)(DAT_00571744 + 0x44) = uVar3;
  uVar3 = xDice(2,CONCAT22(extraout_var,*(undefined2 *)(param_1 + 0xe)),4);
  *(undefined2 *)(DAT_00571744 + 0x32) = uVar3;
  uVar3 = xDice(2,CONCAT22(extraout_var_00,*(undefined2 *)(param_1 + 0xe)),4);
  *(undefined2 *)(DAT_00571744 + 0x34) = uVar3;
  uVar3 = xDice(2,CONCAT22(extraout_var_01,*(undefined2 *)(param_1 + 0xe)),4);
  *(undefined2 *)(DAT_00571744 + 0x36) = uVar3;
  uVar3 = xDice(2,CONCAT22(extraout_var_02,*(undefined2 *)(param_1 + 0xe)),4);
  *(undefined2 *)(DAT_00571744 + 0x38) = uVar3;
  *(undefined1 *)(DAT_00571744 + 0x4a) = *(undefined1 *)(param_1 + 9);
  *(undefined2 *)(DAT_00571744 + 0xfa58) = *(undefined2 *)(param_1 + 0x18);
  createRandomMap();
  local_6 = 0;
  if (0 < DAT_00503e02) {
    do {
      sVar7 = 0;
      if (0 < DAT_00503e00) {
        do {
          puVar1 = (ushort *)(&DAT_00503e58 + sVar7 * 10 + (local_6 * 10 << (DAT_00503e06 & 0x1f)));
          puVar1[1] = puVar1[1] & 0xf8ff;
          iVar10 = sVar7 * 0xa0 + (int)local_6;
          uVar4 = (*(ushort *)(&DAT_004fd8a8 + *(char *)(DAT_00571744 + 0x5a58 + iVar10) * 2) ^
                  *puVar1) & 0x1f ^ *puVar1;
          *puVar1 = uVar4;
          *puVar1 = ((((uVar4 & 0x1f) == 0) - 1 & 9) << 5 ^ uVar4) & 0x3e0 ^ uVar4;
          uVar4 = puVar1[1];
          puVar1[1] = uVar4 & 0xbfff;
          if (*(char *)(DAT_00571744 + 0xaa58 + iVar10) != '\0') {
            puVar1[1] = uVar4 & 0xbfff | 0x4000;
            uVar4 = puVar1[3];
            puVar1[3] = uVar4 & 0xfff8;
            puVar1[3] = (ushort)CONCAT31((uint3)(byte)((uVar4 & 0xfff8) >> 8),0x48);
          }
          sVar7 = sVar7 + 1;
        } while (sVar7 < DAT_00503e00);
      }
      local_6 = local_6 + 1;
    } while (local_6 < DAT_00503e02);
  }
  xFreeMem(DAT_00571744);
  DAT_00571744 = 0;
  return 1;
}

/* 0047c9a0 | createRandomMap | decompiled */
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
  uVar1 = *(ushort *)(DAT_00571744 + 0x30);
  if (uVar1 < 5) {
    switch(uVar1) {
    case 0:
      iVar3 = CONCAT22((short)uVar1 >> 0xf,DAT_00503e02);
      iVar5 = CONCAT22(extraout_var,DAT_00503e00);
      iVar7 = 0;
      iVar4 = 0;
      break;
    case 1:
      iVar3 = CONCAT22((short)uVar1 >> 0xf,DAT_00503e02);
      iVar5 = CONCAT22(extraout_var,DAT_00503e00);
      iVar7 = 0;
      iVar4 = 0;
      break;
    case 2:
      createCoast(0,0,CONCAT22((short)((uint)((int)DAT_00503e02 / 2) >> 0x10),DAT_00503e00),
                  (int)DAT_00503e02 / 2);
      iVar5 = CONCAT22(extraout_var_00,DAT_00503e00);
      iVar7 = (int)DAT_00503e02 / 2;
      iVar4 = 0;
      iVar3 = iVar7;
      break;
    case 3:
      sVar2 = xDice(1,100,0);
      if (sVar2 < 0x32) {
        uVar6 = CONCAT22(extraout_var_01,DAT_00503e02 / 2);
        createCoast(0,uVar6,(int)DAT_00503e00 / 2,uVar6);
        uVar6 = CONCAT22(extraout_var_02,DAT_00503e02 / 2);
        createCoast((int)DAT_00503e00 / 2,uVar6,(int)DAT_00503e00 / 2,uVar6);
        iVar5 = CONCAT22(extraout_var_03,DAT_00503e00);
        iVar7 = 0;
        iVar4 = 0;
        iVar3 = (int)DAT_00503e02 / 2;
      }
      else {
        createCoast(0,0,(int)DAT_00503e00 / 2,(int)DAT_00503e02 / 2);
        uVar6 = CONCAT22(extraout_var_04,DAT_00503e00 / 2);
        createCoast(uVar6,0,uVar6,(int)DAT_00503e02 / 2);
        iVar5 = CONCAT22(extraout_var_05,DAT_00503e00);
        iVar7 = (int)DAT_00503e02 / 2;
        iVar4 = 0;
        iVar3 = iVar7;
      }
      break;
    case 4:
      createCoast(0,0,(int)DAT_00503e00 / 2,(int)DAT_00503e02 / 2);
      uVar6 = CONCAT22(extraout_var_06,DAT_00503e00 / 2);
      createCoast(uVar6,0,uVar6,(int)DAT_00503e02 / 2);
      uVar6 = CONCAT22(extraout_var_07,DAT_00503e02 / 2);
      createCoast(0,uVar6,(int)DAT_00503e00 / 2,uVar6);
      iVar7 = CONCAT22(extraout_var_08,DAT_00503e02 / 2);
      iVar4 = (int)DAT_00503e00 / 2;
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

/* 0047cc40 | rm_initMap | decompiled */
void rm_initMap(void)

{
  int iVar1;
  int iVar2;
  short sVar3;
  undefined2 local_6;
  
  local_6 = 0;
  if (0 < DAT_00503e00) {
    do {
      sVar3 = 0;
      if (0 < DAT_00503e02) {
        iVar1 = local_6 * 0xa0;
        do {
          iVar2 = (int)sVar3;
          *(undefined1 *)(DAT_00571744 + 0x5a58 + iVar2 + iVar1) = 1;
          if ((*(char *)(DAT_00571744 + 0x4a) != '\0') && (-1 < DAT_004fd89a)) {
            xSetPixel((int)DAT_00588b30 + (int)local_6 + 0x30,DAT_00588b34 + iVar2 + 0xad,
                      CONCAT22((short)((uint)DAT_00571744 >> 0x10),DAT_004fd89a));
          }
          sVar3 = sVar3 + 1;
          *(undefined1 *)(DAT_00571744 + 0xaa58 + iVar2 + iVar1) = 0;
        } while (sVar3 < DAT_00503e02);
      }
      local_6 = local_6 + 1;
    } while (local_6 < DAT_00503e00);
  }
  *(undefined2 *)(DAT_00571744 + 0xc4) = 0;
  *(undefined2 *)(DAT_00571744 + 0xc6) = 0xffff;
  *(undefined2 *)(DAT_00571744 + 200) = 1;
  *(undefined2 *)(DAT_00571744 + 0xca) = 0xffff;
  *(undefined2 *)(DAT_00571744 + 0xcc) = 1;
  *(undefined2 *)(DAT_00571744 + 0xce) = 0;
  *(undefined2 *)(DAT_00571744 + 0xd0) = 1;
  *(undefined2 *)(DAT_00571744 + 0xd2) = 1;
  *(undefined2 *)(DAT_00571744 + 0xd4) = 0;
  *(undefined2 *)(DAT_00571744 + 0xd6) = 1;
  *(undefined2 *)(DAT_00571744 + 0xd8) = 0xffff;
  *(undefined2 *)(DAT_00571744 + 0xda) = 1;
  *(undefined2 *)(DAT_00571744 + 0xdc) = 0xffff;
  *(undefined2 *)(DAT_00571744 + 0xde) = 0;
  *(undefined2 *)(DAT_00571744 + 0xe0) = 0xffff;
  *(undefined2 *)(DAT_00571744 + 0xe2) = 0xffff;
  return;
}

/* 0047cdd0 | createCoast | decompiled */
void createCoast(short param_1,short param_2,short param_3,short param_4)

{
  DAT_0057174c = param_1;
  DAT_00571750 = param_2;
  DAT_00571754 = param_3;
  DAT_00571748 = param_4;
  if (*(short *)(DAT_00571744 + 0x30) != 0) {
    DAT_0057174c = param_1 + 3;
    DAT_00571750 = param_2 + 3;
    DAT_00571754 = param_3 + -6;
    DAT_00571748 = param_4 + -6;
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

/* 0047cec0 | setupMapEdges | decompiled */
void setupMapEdges(short param_1,short param_2,short param_3,short param_4)

{
  int iVar1;
  short sVar2;
  uint uVar3;
  short sVar4;
  int iVar5;
  
  if (*(short *)(DAT_00571744 + 0x30) == 0) {
    sVar4 = 6;
  }
  else {
    sVar4 = 5;
  }
  DAT_004fd8b4 = DAT_00503e00 / 10;
  DAT_004fd8b8 = DAT_00503e00 / sVar4;
  sVar4 = param_3 + param_1 + -1;
  *(short *)(DAT_00571744 + 0x84) = param_1;
  *(short *)(DAT_00571744 + 0x86) = param_2;
  *(short *)(DAT_00571744 + 0x88) = sVar4;
  *(short *)(DAT_00571744 + 0x8a) = param_2;
  sVar2 = param_2 + param_4 + -1;
  *(short *)(DAT_00571744 + 0x8c) = sVar4;
  *(short *)(DAT_00571744 + 0x8e) = sVar2;
  *(short *)(DAT_00571744 + 0x90) = param_1;
  sVar4 = 0;
  *(short *)(DAT_00571744 + 0x92) = sVar2;
  do {
    iVar5 = (int)sVar4;
    sVar4 = sVar4 + 1;
    *(undefined2 *)(DAT_00571744 + 0x94 + iVar5 * 8) =
         *(undefined2 *)(DAT_00571744 + 0x84 + iVar5 * 4);
    *(undefined2 *)(DAT_00571744 + 0x96 + iVar5 * 8) =
         *(undefined2 *)(DAT_00571744 + 0x86 + iVar5 * 4);
    uVar3 = (int)(iVar5 + 1U) >> 0x1f;
    iVar1 = (((iVar5 + 1U ^ uVar3) - uVar3 & 3 ^ uVar3) - uVar3) * 4;
    *(undefined2 *)(DAT_00571744 + 0x98 + iVar5 * 8) = *(undefined2 *)(DAT_00571744 + 0x84 + iVar1);
    *(undefined2 *)(DAT_00571744 + 0x9a + iVar5 * 8) = *(undefined2 *)(DAT_00571744 + 0x86 + iVar1);
  } while (sVar4 < 4);
  *(undefined2 *)(DAT_00571744 + 0xb4) = 1;
  *(undefined2 *)(DAT_00571744 + 0xb6) = 1;
  *(undefined2 *)(DAT_00571744 + 0xb8) = 0xffff;
  *(undefined2 *)(DAT_00571744 + 0xba) = 1;
  *(undefined2 *)(DAT_00571744 + 0xbc) = 0xffff;
  *(undefined2 *)(DAT_00571744 + 0xbe) = 0xffff;
  *(undefined2 *)(DAT_00571744 + 0xc0) = 1;
  *(undefined2 *)(DAT_00571744 + 0xc2) = 0xffff;
  return;
}

/* 0047d080 | generateCoastCorner | decompiled */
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
  sVar1 = *(short *)(DAT_00571744 + 0x30);
  if ((*(short *)(DAT_00571744 + 0x32 + iVar7 * 2) < 3) && (sVar1 == 0)) {
    *(undefined4 *)(DAT_00571744 + 0x24c + iVar7 * 4) =
         *(undefined4 *)(DAT_00571744 + 0x94 + iVar7 * 8);
    *(undefined4 *)(DAT_00571744 + 0x25c + iVar7 * 4) =
         *(undefined4 *)(DAT_00571744 + 0x98 + iVar7 * 8);
    return;
  }
  uVar2 = *(undefined4 *)(DAT_00571744 + 0x94 + iVar7 * 8);
  iVar4 = DAT_00571744 + iVar7 * 4;
  sVar6 = (short)((uint)uVar2 >> 0x10);
  local_4._0_2_ = (short)uVar2;
  uVar5 = (undefined2)((uint)iVar4 >> 0x10);
  local_4 = CONCAT22(sVar6 + *(short *)(iVar4 + 0xb6) * DAT_004fd8b4,
                     (short)local_4 + *(short *)(iVar4 + 0xb4) * DAT_004fd8b4);
  randomPointAround(&local_4,(int)&local_4 + 2,CONCAT22(uVar5,DAT_004fd8b8),sVar1 == 0,DAT_0057174c,
                    CONCAT22(sVar6,DAT_00571750),CONCAT22(uVar5,DAT_00571754),DAT_00571748);
  *(undefined1 *)((short)local_4 * 0xa0 + (int)local_4._2_2_ + 0x5a58 + DAT_00571744) = 0;
  if ((*(char *)(DAT_00571744 + 0x4a) != '\0') && (-1 < DAT_004fd898)) {
    xSetPixel((int)(short)local_4 + (int)DAT_00588b30 + 0x30,
              (int)local_4._2_2_ + (int)DAT_00588b34 + 0xad,
              CONCAT22(local_4._2_2_ >> 0xf,DAT_004fd898));
  }
  *(undefined4 *)(DAT_00571744 + 0x24c + iVar7 * 4) = local_4;
  uVar2 = *(undefined4 *)(DAT_00571744 + 0x98 + iVar7 * 8);
  iVar4 = (short)((((ushort)(iVar7 + 1) ^ uVar3) - uVar3 & 3 ^ uVar3) - uVar3) * 4 + DAT_00571744;
  sVar6 = (short)((uint)uVar2 >> 0x10);
  local_4._0_2_ = (short)uVar2;
  local_4 = CONCAT22(sVar6 + *(short *)(iVar4 + 0xb6) * DAT_004fd8b4,
                     (short)local_4 + *(short *)(iVar4 + 0xb4) * DAT_004fd8b4);
  randomPointAround(&local_4,(int)&local_4 + 2,DAT_004fd8b8,sVar1 == 0,CONCAT22(sVar6,DAT_0057174c),
                    CONCAT22((short)((uint)iVar4 >> 0x10),DAT_00571750),DAT_00571754,
                    CONCAT22(sVar6,DAT_00571748));
  *(undefined1 *)((short)local_4 * 0xa0 + (int)local_4._2_2_ + 0x5a58 + DAT_00571744) = 0;
  if ((*(char *)(DAT_00571744 + 0x4a) != '\0') && (-1 < DAT_004fd898)) {
    xSetPixel((int)(short)local_4 + (int)DAT_00588b30 + 0x30,
              (int)local_4._2_2_ + (int)DAT_00588b34 + 0xad,
              CONCAT22(local_4._2_2_ >> 0xf,DAT_004fd898));
  }
  *(undefined4 *)(DAT_00571744 + 0x25c + iVar7 * 4) = local_4;
  return;
}

/* 0047d2e0 | randomPointAround | decompiled */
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
    sVar3 = (DAT_00503e00 - sVar1) + -1;
    sVar4 = (DAT_00503e02 - sVar2) + -1;
    if ((sVar1 <= sVar2) && ((sVar1 <= sVar3 && (sVar1 <= sVar4)))) {
      *param_1 = 0;
    }
    if (((sVar2 <= sVar1) && (sVar2 <= sVar3)) && (sVar2 <= sVar4)) {
      *param_2 = 0;
    }
    if (((sVar3 <= sVar2) && (sVar3 <= sVar1)) && (sVar3 <= sVar4)) {
      *param_1 = DAT_00503e00 + -1;
    }
    if (((sVar4 <= sVar2) && (sVar4 <= sVar1)) && (sVar4 <= sVar3)) {
      *param_2 = DAT_00503e02 + -1;
    }
  }
  convertPoint(param_1,param_2,param_5,param_6,param_7,param_8);
  return;
}

/* 0047d400 | convertPoint | decompiled */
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
  sVar2 = DAT_00503e00;
  if (-1 < param_5) {
    sVar2 = param_3 + param_5;
  }
  sVar1 = DAT_00503e02;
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

/* 0047d480 | checkCoastCorners | decompiled */
void checkCoastCorners(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  ushort uVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  int iVar8;
  
  sVar5 = DAT_00503e00 / 2;
  sVar7 = 0;
  sVar6 = DAT_00503e02 / 2;
  do {
    iVar1 = sVar7 + 1;
    uVar4 = (ushort)(iVar1 >> 0x1f);
    iVar8 = sVar7 * 4 + DAT_00571744;
    iVar1 = (short)((((ushort)iVar1 ^ uVar4) - uVar4 & 3 ^ uVar4) - uVar4) * 4;
    iVar2 = DAT_00571744 + iVar1;
    if ((float10)((int)sVar5 - (int)*(short *)(iVar8 + 0x25c)) /
        (float10)((int)sVar6 - (int)*(short *)(iVar8 + 0x25e)) <
        (float10)((int)sVar5 - (int)*(short *)(iVar2 + 0x24c)) /
        (float10)((int)sVar6 - (int)*(short *)(iVar2 + 0x24e))) {
      uVar3 = *(undefined4 *)(iVar8 + 0x25c);
      *(undefined4 *)(iVar8 + 0x25c) = *(undefined4 *)(iVar2 + 0x24c);
      *(undefined4 *)(DAT_00571744 + 0x24c + iVar1) = uVar3;
    }
    sVar7 = sVar7 + 1;
  } while (sVar7 < 4);
  return;
}

/* 0047d570 | generateCoastEdge | decompiled */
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
  *(undefined4 *)(DAT_00571744 + 0x10c + iVar6) = *(undefined4 *)(DAT_00571744 + 0x24c + iVar7 * 4);
  *(undefined2 *)(DAT_00571744 + 0x104 + iVar7 * 2) = 1;
  iVar1 = DAT_00571744 + iVar7 * 2;
  if (*(short *)(iVar1 + 0x32) < 3) {
    *(short *)(iVar1 + 0x104) = *(short *)(iVar1 + 0x104) + 1;
    *(undefined4 *)(DAT_00571744 + 0x110 + iVar6) =
         *(undefined4 *)(DAT_00571744 + 0x25c + iVar7 * 4);
    return;
  }
  iVar2 = DAT_00571744 + iVar7 * 4;
  if (((((*(short *)(iVar2 + 0x24c) == 0) || (*(short *)(iVar2 + 0x24e) == 0)) ||
       ((int)*(short *)(iVar2 + 0x24c) - (int)DAT_00503e00 == -1)) ||
      ((int)*(short *)(iVar2 + 0x24e) - (int)DAT_00503e02 == -1)) &&
     (((*(short *)(iVar2 + 0x25c) == 0 || (*(short *)(iVar2 + 0x25e) == 0)) ||
      (((int)*(short *)(iVar2 + 0x25c) - (int)DAT_00503e00 == -1 ||
       ((int)*(short *)(iVar2 + 0x25e) - (int)DAT_00503e02 == -1)))))) {
    *(short *)(iVar1 + 0x104) = *(short *)(iVar1 + 0x104) + 1;
    *(undefined4 *)(DAT_00571744 + 0x110 + iVar6) =
         *(undefined4 *)(DAT_00571744 + 0x25c + iVar7 * 4);
    return;
  }
  sVar5 = distancePoints(*(undefined4 *)(iVar2 + 0x25c),*(undefined4 *)(iVar2 + 0x24c));
  local_a = (short)((int)sVar5 / (*(short *)(DAT_00571744 + 0x32 + iVar7 * 2) + -1));
  iVar1 = iVar7 * 0x14;
  local_4 = CONCAT22(local_4._2_2_,local_a / 2);
  sVar5 = 0;
  do {
    sVar8 = sVar5;
    iVar6 = (sVar8 + iVar1) * 4;
    giveDirection(*(undefined4 *)(DAT_00571744 + 0x10c + iVar6),
                  *(undefined4 *)(DAT_00571744 + 0x25c + iVar7 * 4),&local_8);
    iVar6 = DAT_00571744 + iVar6;
    sStack_c = local_a * local_8 + *(short *)(iVar6 + 0x10c);
    local_e = local_a * local_6 + *(short *)(iVar6 + 0x10e);
    randomPointAround(&sStack_c,&local_e,local_4,0,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
    *(undefined1 *)(sStack_c * 0xa0 + (int)local_e + 0x5a58 + DAT_00571744) = 0;
    if ((*(char *)(DAT_00571744 + 0x4a) != '\0') && (-1 < DAT_004fd898)) {
      xSetPixel((int)sStack_c + (int)DAT_00588b30 + 0x30,(int)local_e + (int)DAT_00588b34 + 0xad,
                CONCAT22(local_e >> 0xf,DAT_004fd898));
    }
    iVar6 = ((short)(sVar8 + 1) + iVar1) * 4;
    makePoint(DAT_00571744 + iVar6 + 0x10c,CONCAT22(local_a,sStack_c),CONCAT22(sStack_c,local_e));
    psVar3 = (short *)(DAT_00571744 + 0x104 + iVar7 * 2);
    *psVar3 = *psVar3 + 1;
    sVar5 = distancePoints(*(undefined4 *)(DAT_00571744 + 0x25c + iVar7 * 4),
                           *(undefined4 *)(DAT_00571744 + 0x10c + iVar6));
    if ((sVar5 < local_a) ||
       (*(short *)(DAT_00571744 + 0x32 + iVar7 * 2) + -1 <=
        (int)*(short *)(DAT_00571744 + iVar7 * 2 + 0x104))) {
      bVar4 = true;
    }
    sVar5 = sVar8 + 1;
  } while (!bVar4);
  *(undefined4 *)(DAT_00571744 + 0x10c + ((short)(sVar8 + 2) + iVar1) * 4) =
       *(undefined4 *)(DAT_00571744 + 0x25c + iVar7 * 4);
  psVar3 = (short *)(DAT_00571744 + 0x104 + iVar7 * 2);
  *psVar3 = *psVar3 + 1;
  return;
}

/* 0047d880 | makePoint | decompiled */
void makePoint(undefined2 *param_1,undefined2 param_2,undefined2 param_3)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  return;
}

/* 0047d8a0 | joinUpCoast | decompiled */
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
    iVar6 = (int)*(short *)(DAT_00571744 + 0x104 + iVar7 * 2);
    if (iVar6 != 1 && -1 < iVar6 + -1) {
      do {
        iVar6 = ((int)sVar8 + iVar7 * 0x14) * 4 + DAT_00571744;
        psVar1 = (short *)(iVar6 + 0x10c);
        if ((((*psVar1 == 0) || (*(short *)(iVar6 + 0x10e) == 0)) ||
            ((int)*psVar1 - (int)DAT_00503e00 == -1)) ||
           ((int)*(short *)(iVar6 + 0x10e) - (int)DAT_00503e02 == -1)) {
          sVar5 = *(short *)(iVar6 + 0x110);
          if (((sVar5 != 0) && (*(short *)(iVar6 + 0x112) != 0)) &&
             (((int)sVar5 - (int)DAT_00503e00 != -1 &&
              ((int)*(short *)(iVar6 + 0x112) - (int)DAT_00503e02 != -1)))) goto LAB_0047d964;
          joinWithStraightLine(*(undefined4 *)psVar1,*(undefined4 *)(iVar6 + 0x110));
        }
        else {
LAB_0047d964:
          joinWithCrookedLine(*(undefined4 *)psVar1,*(undefined4 *)(iVar6 + 0x110));
        }
        sVar8 = sVar8 + 1;
      } while ((int)sVar8 < *(short *)(DAT_00571744 + 0x104 + iVar7 * 2) + -1);
    }
    uVar4 = (ushort)(iVar7 + 1 >> 0x1f);
    sVar5 = (((ushort)(iVar7 + 1) ^ uVar4) - uVar4 & 3 ^ uVar4) - uVar4;
    iVar6 = (iVar7 * 0x14 + (int)sVar8) * 4 + DAT_00571744;
    psVar1 = (short *)(iVar6 + 0x10c);
    if (((*psVar1 == 0) || (sVar8 = *(short *)(iVar6 + 0x10e), sVar8 == 0)) ||
       (((int)*psVar1 - (int)DAT_00503e00 == -1 || ((int)sVar8 - (int)DAT_00503e02 == -1)))) {
      iVar6 = sVar5 * 0x50 + DAT_00571744;
      psVar2 = (short *)(iVar6 + 0x10c);
      sVar8 = *psVar2;
      if ((((sVar8 != 0) && (sVar3 = *(short *)(iVar6 + 0x10e), sVar3 != 0)) &&
          ((int)sVar8 - (int)DAT_00503e00 != -1)) && ((int)sVar3 - (int)DAT_00503e02 != -1))
      goto LAB_0047da48;
      joinWithStraightLine(*(undefined4 *)psVar1,*(undefined4 *)psVar2);
    }
    else {
LAB_0047da48:
      joinWithCrookedLine(*(undefined4 *)psVar1,*(undefined4 *)(sVar5 * 0x50 + 0x10c + DAT_00571744)
                         );
    }
    local_6 = local_6 + 1;
    if (3 < local_6) {
      return;
    }
  } while( true );
}

/* 0047da90 | fillInLand | decompiled */
void fillInLand(short param_1,short param_2,short param_3,short param_4)

{
  int iVar1;
  char *pcVar2;
  char cVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  short sVar10;
  int unaff_EBX;
  undefined2 uVar11;
  undefined2 uVar12;
  short sVar13;
  undefined4 unaff_EBP;
  short local_4;
  
  iVar5 = (int)param_1;
  iVar6 = iVar5 + param_3;
  if (iVar5 < iVar6) {
    unaff_EBX = (int)param_4 + (int)param_2;
    sVar10 = param_1;
    do {
      unaff_EBP = CONCAT22((short)((uint)unaff_EBP >> 0x10),param_2);
      if (param_2 < unaff_EBX) {
        do {
          pcVar2 = (char *)((short)unaff_EBP + DAT_00571744 + 0x5a58 + sVar10 * 0xa0);
          cVar3 = *pcVar2;
          *pcVar2 = '\x03';
          if (cVar3 != '\0') {
            *pcVar2 = '\0';
          }
          sVar13 = (short)unaff_EBP + 1;
          unaff_EBP = CONCAT22((short)((uint)unaff_EBP >> 0x10),sVar13);
        } while (sVar13 < unaff_EBX);
      }
      sVar10 = sVar10 + 1;
    } while (sVar10 < iVar6);
  }
  iVar7 = (int)param_2;
  iVar1 = param_4 + iVar7;
  local_4 = 2;
  sVar10 = param_3 + param_1 + -1;
  sVar13 = param_4 + param_2 + -1;
  do {
    uVar9 = CONCAT22((short)((uint)unaff_EBX >> 0x10),param_1);
    iVar8 = iVar5;
    while (uVar11 = (undefined2)((uint)uVar9 >> 0x10), iVar8 < iVar6) {
      unaff_EBP = CONCAT22((short)((uint)unaff_EBP >> 0x10),param_2);
      iVar8 = iVar7;
      while (iVar8 < iVar1) {
        sVar4 = outsideAdjoins(uVar9,unaff_EBP);
        if (sVar4 != 0) {
          *(undefined1 *)((short)uVar9 * 0xa0 + (int)(short)unaff_EBP + 0x5a58 + DAT_00571744) = 2;
        }
        sVar4 = (short)unaff_EBP + 1;
        unaff_EBP = CONCAT22((short)((uint)unaff_EBP >> 0x10),sVar4);
        iVar8 = (int)sVar4;
      }
      sVar4 = (short)uVar9 + 1;
      uVar9 = CONCAT22(uVar11,sVar4);
      iVar8 = (int)sVar4;
    }
    uVar9 = CONCAT22(uVar11,param_2);
    iVar8 = iVar7;
    while( true ) {
      uVar11 = (undefined2)((uint)unaff_EBP >> 0x10);
      uVar12 = (undefined2)((uint)uVar9 >> 0x10);
      if (iVar1 <= iVar8) break;
      unaff_EBP = CONCAT22(uVar11,param_1);
      iVar8 = iVar5;
      while (iVar8 < iVar6) {
        sVar4 = outsideAdjoins(unaff_EBP,uVar9);
        if (sVar4 != 0) {
          *(undefined1 *)((short)unaff_EBP * 0xa0 + (int)(short)uVar9 + 0x5a58 + DAT_00571744) = 2;
        }
        sVar4 = (short)unaff_EBP + 1;
        unaff_EBP = CONCAT22((short)((uint)unaff_EBP >> 0x10),sVar4);
        iVar8 = (int)sVar4;
      }
      sVar4 = (short)uVar9 + 1;
      uVar9 = CONCAT22(uVar12,sVar4);
      iVar8 = (int)sVar4;
    }
    unaff_EBX = CONCAT22(uVar12,sVar10);
    sVar4 = sVar10;
    while (param_1 <= sVar4) {
      unaff_EBP = CONCAT22((short)((uint)unaff_EBP >> 0x10),sVar13);
      sVar4 = sVar13;
      while (uVar11 = (undefined2)((uint)unaff_EBP >> 0x10), param_2 <= sVar4) {
        sVar4 = outsideAdjoins(unaff_EBX,unaff_EBP);
        if (sVar4 != 0) {
          *(undefined1 *)((short)unaff_EBX * 0xa0 + (int)(short)unaff_EBP + 0x5a58 + DAT_00571744) =
               2;
        }
        sVar4 = (short)unaff_EBP + -1;
        unaff_EBP = CONCAT22(uVar11,sVar4);
      }
      sVar4 = (short)unaff_EBX + -1;
      unaff_EBX = CONCAT22((short)((uint)unaff_EBX >> 0x10),sVar4);
    }
    unaff_EBP = CONCAT22(uVar11,sVar13);
    sVar4 = sVar13;
    while (param_2 <= sVar4) {
      unaff_EBX = CONCAT22((short)((uint)unaff_EBX >> 0x10),sVar10);
      sVar4 = sVar10;
      while (param_1 <= sVar4) {
        sVar4 = outsideAdjoins(unaff_EBX,unaff_EBP);
        if (sVar4 != 0) {
          *(undefined1 *)((short)unaff_EBX * 0xa0 + (int)(short)unaff_EBP + 0x5a58 + DAT_00571744) =
               2;
        }
        sVar4 = (short)unaff_EBX + -1;
        unaff_EBX = CONCAT22((short)((uint)unaff_EBX >> 0x10),sVar4);
      }
      sVar4 = (short)unaff_EBP + -1;
      unaff_EBP = CONCAT22((short)((uint)unaff_EBP >> 0x10),sVar4);
    }
    local_4 = local_4 + -1;
  } while (local_4 != 0);
  do {
    if (iVar6 <= iVar5) {
      return;
    }
    if (iVar7 < iVar1) {
      sVar10 = param_2;
      do {
        pcVar2 = (char *)(DAT_00571744 + param_1 * 0xa0 + 0x5a58 + (int)sVar10);
        if (*pcVar2 == '\x02') {
          *pcVar2 = '\x01';
          if ((*(char *)(DAT_00571744 + 0x4a) != '\0') && (-1 < DAT_004fd89a)) {
            uVar9 = CONCAT22((short)((uint)DAT_00571744 >> 0x10),DAT_004fd89a);
LAB_0047dd19:
            xSetPixel((int)DAT_00588b30 + (int)param_1 + 0x30,(int)DAT_00588b34 + (int)sVar10 + 0xad
                      ,uVar9);
          }
        }
        else {
          *pcVar2 = '\0';
          if ((*(char *)(DAT_00571744 + 0x4a) != '\0') && (-1 < DAT_004fd898)) {
            uVar9 = CONCAT22((short)((uint)DAT_00571744 >> 0x10),DAT_004fd898);
            goto LAB_0047dd19;
          }
        }
        sVar10 = sVar10 + 1;
      } while (sVar10 < iVar1);
    }
    param_1 = param_1 + 1;
    iVar5 = (int)param_1;
  } while( true );
}

/* 0047dd70 | joinWithCrookedLine | decompiled */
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
    *(undefined1 *)((short)local_c * 0xa0 + (int)local_c._2_2_ + 0x5a58 + DAT_00571744) = 0;
    if ((*(char *)(DAT_00571744 + 0x4a) != '\0') && (-1 < DAT_004fd898)) {
      xSetPixel((int)(short)local_c + (int)DAT_00588b30 + 0x30,
                (int)local_c._2_2_ + (int)DAT_00588b34 + 0xad,
                CONCAT22(local_c._2_2_ >> 0xf,DAT_004fd898));
    }
    if (((short)local_c == (short)param_2) && (local_c._2_2_ == param_2._2_2_)) {
      bVar1 = true;
    }
  } while (!bVar1);
  return;
}

/* 0047df00 | joinWithStraightLine | decompiled */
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
      *(undefined1 *)((short)local_c * 0xa0 + (int)local_c._2_2_ + 0x5a58 + DAT_00571744) = 0;
      if ((*(char *)(DAT_00571744 + 0x4a) != '\0') && (-1 < DAT_004fd898)) {
        xSetPixel((int)(short)local_c + (int)DAT_00588b30 + 0x30,
                  (int)local_c._2_2_ + (int)DAT_00588b34 + 0xad,
                  CONCAT22(local_c._2_2_ >> 0xf,DAT_004fd898));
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
      local_4 = *(undefined4 *)(DAT_00571744 + 0x84 + (short)local_4 * 4);
      giveDirection(param_1,local_4,&local_8);
      sVar2 = local_4._2_2_;
      sVar1 = (short)local_4;
      local_c = param_1;
      while( true ) {
        if ((sVar1 == (short)local_c) && (sVar2 == local_c._2_2_)) break;
        local_c = CONCAT22(local_c._2_2_ + local_6,(short)local_c + local_8);
        convertPoint(&local_c,(int)&local_c + 2,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
        *(undefined1 *)((short)local_c * 0xa0 + (int)local_c._2_2_ + 0x5a58 + DAT_00571744) = 0;
        if ((*(char *)(DAT_00571744 + 0x4a) != '\0') && (-1 < DAT_004fd898)) {
          xSetPixel((int)(short)local_c + (int)DAT_00588b30 + 0x30,
                    (int)local_c._2_2_ + (int)DAT_00588b34 + 0xad,
                    CONCAT22(local_c._2_2_ >> 0xf,DAT_004fd898));
        }
      }
      giveDirection(param_2,local_4,&local_8);
      local_c = param_2;
      while( true ) {
        if ((sVar1 == (short)local_c) && (sVar2 == local_c._2_2_)) break;
        local_c = CONCAT22(local_c._2_2_ + local_6,(short)local_c + local_8);
        convertPoint(&local_c,(int)&local_c + 2,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
        *(undefined1 *)((short)local_c * 0xa0 + (int)local_c._2_2_ + 0x5a58 + DAT_00571744) = 0;
        if ((*(char *)(DAT_00571744 + 0x4a) != '\0') && (-1 < DAT_004fd898)) {
          xSetPixel((int)(short)local_c + (int)DAT_00588b30 + 0x30,
                    (int)local_c._2_2_ + (int)DAT_00588b34 + 0xad,
                    CONCAT22(local_c._2_2_ >> 0xf,DAT_004fd898));
        }
      }
    }
  }
  return;
}

/* 0047e210 | createShore | decompiled */
void createShore(void)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint unaff_ESI;
  uint uVar5;
  uint unaff_EDI;
  
  uVar5 = unaff_ESI & 0xffff0000;
  if (0 < DAT_00503e00) {
    do {
      unaff_EDI = unaff_EDI & 0xffff0000;
      if (0 < DAT_00503e02) {
        iVar3 = (int)(short)uVar5;
        do {
          iVar4 = (int)(short)unaff_EDI;
          iVar2 = iVar3 * 0xa0 + iVar4;
          if (*(char *)(DAT_00571744 + 0x5a58 + iVar2) == '\x01') {
            sVar1 = plainAdjoins(uVar5,unaff_EDI);
            if (sVar1 != 0) {
              *(undefined1 *)(DAT_00571744 + 0x5a58 + iVar2) = 1;
              if ((*(char *)(DAT_00571744 + 0x4a) != '\0') && (-1 < DAT_004fd89a)) {
                xSetPixel(DAT_00588b30 + iVar3 + 0x30,DAT_00588b34 + iVar4 + 0xad,
                          CONCAT22((short)((uint)DAT_00571744 >> 0x10),DAT_004fd89a));
              }
            }
            sVar1 = typeAdjoins(uVar5,unaff_EDI,3);
            if (sVar1 != 0) {
              *(undefined1 *)(DAT_00571744 + 0x5a58 + iVar2) = 1;
              if ((*(char *)(DAT_00571744 + 0x4a) != '\0') && (-1 < DAT_004fd89a)) {
                xSetPixel(DAT_00588b30 + iVar3 + 0x30,DAT_00588b34 + iVar4 + 0xad,
                          CONCAT22((short)((uint)DAT_00571744 >> 0x10),DAT_004fd89a));
              }
            }
            sVar1 = typeAdjoins(uVar5,unaff_EDI,4);
            if (sVar1 != 0) {
              *(undefined1 *)(DAT_00571744 + 0x5a58 + iVar2) = 1;
              if ((*(char *)(DAT_00571744 + 0x4a) != '\0') && (-1 < DAT_004fd89a)) {
                xSetPixel(DAT_00588b30 + iVar3 + 0x30,DAT_00588b34 + iVar4 + 0xad,
                          CONCAT22((short)((uint)DAT_00571744 >> 0x10),DAT_004fd89a));
              }
            }
          }
          sVar1 = (short)unaff_EDI + 1;
          unaff_EDI = CONCAT22((short)(unaff_EDI >> 0x10),sVar1);
        } while (sVar1 < DAT_00503e02);
      }
      sVar1 = (short)uVar5 + 1;
      uVar5 = CONCAT22((short)(uVar5 >> 0x10),sVar1);
    } while (sVar1 < DAT_00503e00);
  }
  return;
}

/* 0047e3b0 | giveDirection | decompiled */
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
      if (_DAT_004f5330 <= dVar1) {
        makePoint(param_3,0,0xffffffff);
        return;
      }
      if ((dVar1 < _DAT_004f5330) && (_DAT_004f5338 <= dVar1)) {
        makePoint(param_3,0xffffffff,0xffffffff);
        return;
      }
      if ((dVar1 < _DAT_004f5338) && (_DAT_004f5340 <= dVar1)) {
        makePoint(param_3,0xffffffff,0);
        return;
      }
      if ((dVar1 < _DAT_004f5340) && (_DAT_004f5348 <= dVar1)) {
        makePoint(param_3,0xffffffff,1);
        return;
      }
      if (dVar1 < _DAT_004f5348) {
        makePoint(param_3,0,1);
        return;
      }
    }
    else {
      if (_DAT_004f5330 <= dVar1) {
        makePoint(param_3,0,1);
        return;
      }
      if ((dVar1 < _DAT_004f5330) && (_DAT_004f5338 <= dVar1)) {
        makePoint(param_3,1,1);
        return;
      }
      if ((dVar1 < _DAT_004f5338) && (_DAT_004f5340 <= dVar1)) {
        makePoint(param_3,1,0);
        return;
      }
      if ((dVar1 < _DAT_004f5340) && (_DAT_004f5348 <= dVar1)) {
        makePoint(param_3,1,0xffffffff);
        return;
      }
      if (dVar1 < _DAT_004f5348) {
        makePoint(param_3,0,0xffffffff);
      }
    }
  }
  return;
}

/* 0047e690 | distancePoints | decompiled */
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

/* 0047e6d0 | giveEdge | decompiled */
int giveEdge(undefined4 param_1)

{
  if ((short)param_1 == 0) {
    return 3;
  }
  if (param_1._2_2_ == 0) {
    return 0;
  }
  if ((int)DAT_00503e00 - (int)(short)param_1 == 1) {
    return 1;
  }
  return (-(uint)((int)DAT_00503e02 - (int)param_1._2_2_ == 1) & 3) - 1;
}

/* 0047e720 | getRandomPoint5 | decompiled */
void getRandomPoint5(short *param_1)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  short sVar4;
  
  sVar4 = 0;
  do {
    iVar3 = sVar4 * 4 + DAT_00571744;
    if ((*(short *)(iVar3 + 0xc4) == *param_1) && (param_1[1] == *(short *)(iVar3 + 0xc6))) break;
    sVar4 = sVar4 + 1;
  } while (sVar4 < 8);
  uVar2 = xDice(1,5,sVar4 + -2);
  uVar1 = (short)uVar2 >> 0xf;
  *(undefined4 *)param_1 =
       *(undefined4 *)
        (DAT_00571744 + 0xc4 + (short)(((uVar2 ^ uVar1) - uVar1 & 7 ^ uVar1) - uVar1) * 4);
  return;
}

/* 0047e790 | outsideAdjoins | decompiled */
bool outsideAdjoins(short param_1,short param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = (int)param_2;
  iVar3 = param_1 * 0xa0 + DAT_00571744;
  iVar1 = iVar3 + iVar4;
  cVar2 = *(char *)(iVar3 + 0x5a58 + iVar4);
  if (cVar2 == '\x03') {
    return false;
  }
  if (cVar2 == '\x01') {
    return false;
  }
  if (((((param_1 == 0) || (param_2 == 0)) || ((int)DAT_00503e00 - (int)param_1 == 1)) ||
      (DAT_00503e02 - iVar4 == 1)) && (cVar2 == '\0')) {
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

/* 0047e850 | plainAdjoins | decompiled */
uint plainAdjoins(short param_1,short param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  
  sVar4 = 0;
  do {
    uVar2 = sVar4 * 4 + DAT_00571744;
    iVar1 = (int)*(short *)(uVar2 + 0xc4) + (int)param_1;
    if (-1 < iVar1) {
      iVar3 = (int)param_2;
      iVar5 = (int)*(short *)(uVar2 + 0xc6);
      uVar2 = iVar3 + iVar5;
      if ((((-1 < (int)uVar2) && (uVar2 = (int)DAT_00503e00 - 1, iVar1 <= (int)uVar2)) &&
          (uVar2 = iVar3 + iVar5, (int)uVar2 <= DAT_00503e02 + -1)) &&
         (uVar2 = iVar1 * 0xa0 + DAT_00571744 + iVar5, *(char *)(uVar2 + 0x5a58 + iVar3) == '\0')) {
        return CONCAT22((short)(uVar2 >> 0x10),1);
      }
    }
    sVar4 = sVar4 + 1;
    if (7 < sVar4) {
      return uVar2 & 0xffff0000;
    }
  } while( true );
}

/* 0047e8e0 | typeAdjoins | decompiled */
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
    uVar3 = sVar6 * 4 + DAT_00571744;
    iVar4 = (int)*(short *)(uVar3 + 0xc4) + (int)param_1;
    if (-1 < iVar4) {
      psVar1 = (short *)(uVar3 + 0xc6);
      uVar3 = (int)param_2 + (int)*psVar1;
      if (((-1 < (int)uVar3) && (iVar4 <= DAT_00503e00 + -1)) && ((int)uVar3 <= DAT_00503e02 + -1))
      {
        iVar4 = iVar4 * 0xa0 + DAT_00571744 + (int)*psVar1;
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

/* 0047e970 | createHills | decompiled */
void createHills(void)

{
  *(undefined2 *)(DAT_00571744 + 0x5a56) = 0;
  createMountainPoints();
  createHillPoints();
  joinMountainsAndHills();
  applyJoins();
  tidyMountains();
  putHillsAroundMountains();
  return;
}

/* 0047e9a0 | tidyMountains | decompiled */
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
  if (0 < DAT_00503e00) {
    do {
      unaff_EBX = unaff_EBX & 0xffff0000;
      if (0 < DAT_00503e02) {
        iVar7 = (int)local_6;
        iVar6 = iVar7 * 0xa0;
        do {
          sVar2 = (short)unaff_EBX;
          if ((((local_6 != 0) && (sVar2 != 0)) && (DAT_00503e00 - iVar7 != 1)) &&
             ((iVar5 = (int)sVar2, DAT_00503e02 - iVar5 != 1 &&
              (iVar3 = DAT_00571744 + iVar5 + iVar6, *(char *)(iVar3 + 0x5a58) == '\0')))) {
            if (((*(char *)(iVar3 + 0x5a59) == '\x04') &&
                ((*(char *)(iVar3 + 0x5af8) == '\x04' && (*(char *)(iVar3 + 0x59b8) == '\x04')))) &&
               (*(char *)(iVar3 + 0x5a57) == '\x04')) {
              *(undefined1 *)(iVar3 + 0x5a58) = 4;
              if ((*(char *)(DAT_00571744 + 0x4a) != '\0') && (-1 < DAT_004fd8a0)) {
                xSetPixel(DAT_00588b30 + iVar7 + 0x30,DAT_00588b34 + iVar5 + 0xad,
                          CONCAT22((short)((uint)DAT_00571744 >> 0x10),DAT_004fd8a0));
              }
            }
            iVar3 = DAT_00571744 + iVar5 + iVar6;
            if ((((*(char *)(iVar3 + 0x5a59) == '\x03') && (*(char *)(iVar3 + 0x5af8) == '\x03')) &&
                (*(char *)(iVar3 + 0x59b8) == '\x03')) && (*(char *)(iVar3 + 0x5a57) == '\x03')) {
              *(undefined1 *)(iVar3 + 0x5a58) = 3;
              if ((*(char *)(DAT_00571744 + 0x4a) != '\0') && (-1 < DAT_004fd89e)) {
                xSetPixel(DAT_00588b30 + iVar7 + 0x30,DAT_00588b34 + iVar5 + 0xad,
                          CONCAT22((short)((uint)DAT_00571744 >> 0x10),DAT_004fd89e));
              }
            }
          }
          iVar5 = (int)sVar2;
          if (*(char *)(DAT_00571744 + 0x5a58 + iVar5 + iVar6) == '\x04') {
            sVar1 = typeAdjoins(CONCAT22(uStack_4,local_6),unaff_EBX,1);
            if (sVar1 != 0) {
              *(undefined1 *)(DAT_00571744 + 0x5a58 + iVar5 + iVar6) = 0;
              if ((*(char *)(DAT_00571744 + 0x4a) != '\0') && (-1 < DAT_004fd898)) {
                xSetPixel(DAT_00588b30 + iVar7 + 0x30,DAT_00588b34 + iVar5 + 0xad,
                          CONCAT22((short)((uint)DAT_00571744 >> 0x10),DAT_004fd898));
              }
            }
          }
          unaff_EBX = CONCAT22((short)(unaff_EBX >> 0x10),sVar2 + 1);
        } while ((short)(sVar2 + 1) < DAT_00503e02);
      }
      local_6 = local_6 + 1;
    } while (local_6 < DAT_00503e00);
  }
  local_6 = 1;
  if (1 < DAT_00503e00 + -1) {
    do {
      local_8 = 1;
      if (1 < DAT_00503e02 + -1) {
        iVar6 = (int)local_6;
        do {
          iVar5 = (int)local_8;
          iVar3 = iVar6 * 0xa0 + iVar5;
          iVar7 = DAT_00571744 + iVar3;
          if (*(char *)(iVar7 + 0x5a58) == '\x04') {
            if (((*(char *)(iVar7 + 0x5af9) == '\x04') && (*(char *)(iVar7 + 0x59b7) == '\x04')) &&
               (*(char *)(iVar7 + 0x5af7) != '\x04')) {
              if (*(char *)(iVar7 + 0x59b9) == '\x04') {
LAB_0047ecf1:
                if (((*(char *)(iVar7 + 0x5af7) == '\x04') && (*(char *)(iVar7 + 0x59b7) != '\x04'))
                   && (*(char *)(iVar7 + 0x5af9) != '\x04')) {
                  sVar2 = xDice(1,10,0);
                  if (sVar2 < 6) {
                    *(undefined1 *)(DAT_00571744 + 0x59b7 + iVar3) = 4;
                    if ((*(char *)(DAT_00571744 + 0x4a) != '\0') && (-1 < DAT_004fd8a0)) {
                      uVar4 = CONCAT22((short)((uint)DAT_00571744 >> 0x10),DAT_004fd8a0);
                      iVar7 = DAT_00588b34 + iVar5 + 0xac;
                      iVar5 = DAT_00588b30 + iVar6 + 0x2f;
                      goto LAB_0047eda8;
                    }
                  }
                  else {
                    *(undefined1 *)(DAT_00571744 + 0x5af9 + iVar3) = 4;
                    if ((*(char *)(DAT_00571744 + 0x4a) != '\0') && (-1 < DAT_004fd8a0)) {
                      uVar4 = CONCAT22((short)((uint)DAT_00571744 >> 0x10),DAT_004fd8a0);
                      iVar7 = DAT_00588b34 + iVar5 + 0xae;
                      goto LAB_0047ed9b;
                    }
                  }
                }
              }
              else {
                sVar2 = xDice(1,10,0);
                if (sVar2 < 6) {
                  *(undefined1 *)(DAT_00571744 + 0x5af7 + iVar3) = 4;
                  if ((*(char *)(DAT_00571744 + 0x4a) == '\0') || (DAT_004fd8a0 < 0))
                  goto LAB_0047edb1;
                  uVar4 = CONCAT22((short)((uint)DAT_00571744 >> 0x10),DAT_004fd8a0);
                  iVar7 = DAT_00588b34 + iVar5 + 0xac;
LAB_0047ed9b:
                  iVar5 = DAT_00588b30 + iVar6 + 0x31;
                }
                else {
                  *(undefined1 *)(DAT_00571744 + 0x59b9 + iVar3) = 4;
                  if ((*(char *)(DAT_00571744 + 0x4a) == '\0') || (DAT_004fd8a0 < 0))
                  goto LAB_0047edb1;
                  uVar4 = CONCAT22((short)((uint)DAT_00571744 >> 0x10),DAT_004fd8a0);
                  iVar7 = DAT_00588b34 + iVar5 + 0xae;
                  iVar5 = DAT_00588b30 + iVar6 + 0x2f;
                }
LAB_0047eda8:
                xSetPixel(iVar5,iVar7,uVar4);
              }
            }
            else if (*(char *)(iVar7 + 0x59b9) == '\x04') goto LAB_0047ecf1;
          }
LAB_0047edb1:
          local_8 = local_8 + 1;
        } while ((int)local_8 < DAT_00503e02 + -1);
      }
      local_6 = local_6 + 1;
    } while ((int)local_6 < DAT_00503e00 + -1);
  }
  return;
}

/* 0047edf0 | putHillsAroundMountains | decompiled */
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
  if (0 < DAT_00503e00) {
    do {
      unaff_EBX = unaff_EBX & 0xffff0000;
      sVar3 = (short)uVar4;
      if (0 < DAT_00503e02) {
        iVar6 = sVar3 * 0xa0;
        do {
          iVar5 = (int)(short)unaff_EBX;
          cVar1 = *(char *)(DAT_00571744 + 0x5a58 + iVar5 + iVar6);
          if ((cVar1 != '\x04') && (cVar1 != '\x03')) {
            sVar2 = typeAdjoins(uVar4,unaff_EBX,4);
            if (sVar2 != 0) {
              *(undefined1 *)(DAT_00571744 + 0x5a58 + iVar5 + iVar6) = 3;
              if ((*(char *)(DAT_00571744 + 0x4a) != '\0') && (-1 < DAT_004fd89e)) {
                xSetPixel((int)DAT_00588b30 + (int)sVar3 + 0x30,DAT_00588b34 + iVar5 + 0xad,
                          CONCAT22((short)((uint)DAT_00571744 >> 0x10),DAT_004fd89e));
              }
            }
          }
          sVar2 = (short)unaff_EBX + 1;
          unaff_EBX = CONCAT22((short)(unaff_EBX >> 0x10),sVar2);
        } while (sVar2 < DAT_00503e02);
      }
      uVar4 = CONCAT22((short)(uVar4 >> 0x10),sVar3 + 1);
    } while ((short)(sVar3 + 1) < DAT_00503e00);
  }
  return;
}

/* 0047eed0 | createHillPoints | decompiled */
void createHillPoints(void)

{
  bool bVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  short local_2;
  
  local_2 = 0;
  iVar4 = DAT_00571744;
  if (0 < *(short *)(DAT_00571744 + 0x3c)) {
    do {
      bVar1 = false;
      do {
        sVar2 = xDice(1,CONCAT22((short)((uint)iVar4 >> 0x10),DAT_00503e00),0xffffffff);
        sVar3 = xDice(1,DAT_00503e02,0xffffffff);
        iVar4 = (int)sVar3;
        if (*(char *)(sVar2 * 0xa0 + iVar4 + 0x5a58 + DAT_00571744) == '\0') {
          bVar1 = true;
        }
      } while (!bVar1);
      iVar4 = sVar2 * 0xa0 + DAT_00571744;
      *(undefined1 *)(iVar4 + 0x5a58 + (int)sVar3) = 3;
      if ((*(char *)(DAT_00571744 + 0x4a) != '\0') && (-1 < DAT_004fd89e)) {
        xSetPixel((int)DAT_00588b30 + (int)sVar2 + 0x30,(int)DAT_00588b34 + (int)sVar3 + 0xad,
                  CONCAT22((short)((uint)iVar4 >> 0x10),DAT_004fd89e));
      }
      *(short *)(DAT_00571744 + 0x570e + *(short *)(DAT_00571744 + 0x5a56) * 0xe) = sVar2;
      *(short *)(DAT_00571744 + 0x5710 + *(short *)(DAT_00571744 + 0x5a56) * 0xe) = sVar3;
      *(undefined2 *)(DAT_00571744 + 0x5712 + *(short *)(DAT_00571744 + 0x5a56) * 0xe) = 1;
      local_2 = local_2 + 1;
      *(undefined2 *)(DAT_00571744 + 0x5714 + *(short *)(DAT_00571744 + 0x5a56) * 0xe) = 0;
      iVar4 = DAT_00571744;
      *(short *)(DAT_00571744 + 0x5a56) = *(short *)(DAT_00571744 + 0x5a56) + 1;
    } while (local_2 < *(short *)(DAT_00571744 + 0x3c));
  }
  return;
}

/* 0047f040 | createMountainPoints | decompiled */
void createMountainPoints(void)

{
  bool bVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  short local_2;
  
  local_2 = 0;
  iVar4 = DAT_00571744;
  if (0 < *(short *)(DAT_00571744 + 0x3a)) {
    do {
      bVar1 = false;
      do {
        sVar2 = xDice(1,CONCAT22((short)((uint)iVar4 >> 0x10),DAT_00503e00),0xffffffff);
        sVar3 = xDice(1,DAT_00503e02,0xffffffff);
        iVar4 = (int)sVar3;
        if (*(char *)(sVar2 * 0xa0 + iVar4 + 0x5a58 + DAT_00571744) == '\0') {
          bVar1 = true;
        }
      } while (!bVar1);
      iVar4 = sVar2 * 0xa0 + DAT_00571744;
      *(undefined1 *)(iVar4 + 0x5a58 + (int)sVar3) = 4;
      if ((*(char *)(DAT_00571744 + 0x4a) != '\0') && (-1 < DAT_004fd8a0)) {
        xSetPixel((int)DAT_00588b30 + (int)sVar2 + 0x30,(int)DAT_00588b34 + (int)sVar3 + 0xad,
                  CONCAT22((short)((uint)iVar4 >> 0x10),DAT_004fd8a0));
      }
      *(short *)(DAT_00571744 + 0x570e + *(short *)(DAT_00571744 + 0x5a56) * 0xe) = sVar2;
      *(short *)(DAT_00571744 + 0x5710 + *(short *)(DAT_00571744 + 0x5a56) * 0xe) = sVar3;
      *(undefined2 *)(DAT_00571744 + 0x5712 + *(short *)(DAT_00571744 + 0x5a56) * 0xe) = 2;
      local_2 = local_2 + 1;
      *(undefined2 *)(DAT_00571744 + 0x5714 + *(short *)(DAT_00571744 + 0x5a56) * 0xe) = 0;
      iVar4 = DAT_00571744;
      *(short *)(DAT_00571744 + 0x5a56) = *(short *)(DAT_00571744 + 0x5a56) + 1;
    } while (local_2 < *(short *)(DAT_00571744 + 0x3a));
  }
  return;
}

/* 0047f1b0 | joinMountainsAndHills | decompiled */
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
  
  if ((1 < *(short *)(DAT_00571744 + 0x5a56)) &&
     (local_6 = 0, 0 < *(short *)(DAT_00571744 + 0x5a56))) {
    do {
      iVar1 = local_6 * 0xe;
      if (*(short *)(DAT_00571744 + 0x5712 + iVar1) == 1) {
        sVar2 = xDice(1,2,0xffffffff);
        iVar4 = (int)sVar2;
        iVar5 = *(short *)(DAT_00571744 + 0x5a56) + -1;
        if (iVar4 <= iVar5) {
LAB_0047f249:
          iVar5 = iVar4;
        }
      }
      else {
        sVar2 = xDice(1,4,0xffffffff);
        iVar4 = (int)sVar2;
        iVar5 = *(short *)(DAT_00571744 + 0x5a56) + -1;
        if (iVar4 <= iVar5) goto LAB_0047f249;
      }
      sVar2 = 0;
      *(short *)(DAT_00571744 + 0x5714 + iVar1) = (short)iVar5;
      if (0 < *(short *)(DAT_00571744 + 0x5714 + iVar1)) {
        iVar5 = local_6 * 7;
        do {
          sVar6 = 10000;
          local_8 = -1;
          sVar7 = 0;
          if (0 < *(short *)(DAT_00571744 + 0x5a56)) {
            do {
              if (sVar7 != local_6) {
                sVar3 = 0;
                if (0 < sVar2) {
                  do {
                    if (*(short *)(DAT_00571744 + 0x5716 + (sVar3 + iVar5) * 2) == sVar7) break;
                    sVar3 = sVar3 + 1;
                  } while (sVar3 < sVar2);
                }
                if ((sVar3 == sVar2) &&
                   (sVar3 = distancePoints(*(undefined4 *)(DAT_00571744 + 0x570e + sVar7 * 0xe),
                                           *(undefined4 *)(DAT_00571744 + 0x570e + iVar1)),
                   sVar3 < sVar6)) {
                  sVar6 = sVar3;
                  local_8 = sVar7;
                }
              }
              sVar7 = sVar7 + 1;
            } while (sVar7 < *(short *)(DAT_00571744 + 0x5a56));
          }
          iVar4 = (int)sVar2;
          sVar2 = sVar2 + 1;
          *(short *)(DAT_00571744 + 0x5716 + (iVar4 + iVar5) * 2) = local_8;
        } while (sVar2 < *(short *)(DAT_00571744 + 0x5714 + iVar1));
      }
      local_6 = local_6 + 1;
    } while (local_6 < *(short *)(DAT_00571744 + 0x5a56));
  }
  return;
}

/* 0047f370 | applyJoins | decompiled */
void applyJoins(void)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  short local_2;
  
  if ((1 < *(short *)(DAT_00571744 + 0x5a56)) &&
     (local_2 = 0, 0 < *(short *)(DAT_00571744 + 0x5a56))) {
    do {
      iVar3 = (int)local_2;
      iVar2 = iVar3 * 0xe;
      sVar1 = *(short *)(DAT_00571744 + 0x5714 + iVar2);
      iVar4 = DAT_00571744 + iVar2;
      if (*(short *)(iVar4 + 0x5712) == 1) {
        if (sVar1 == 0) {
          singleHill(*(undefined4 *)(iVar4 + 0x570e));
        }
        else {
          sVar5 = 0;
          if (0 < sVar1) {
            do {
              iVar4 = (int)*(short *)(DAT_00571744 + 0x5716 + ((int)sVar5 + iVar3 * 7) * 2);
              if (*(short *)(DAT_00571744 + 0x5712 + iVar4 * 0xe) == 1) {
                rangeHill(*(undefined4 *)(DAT_00571744 + 0x570e + iVar2));
              }
              else {
                rangeMountain(*(undefined4 *)(DAT_00571744 + 0x570e + iVar2),
                              *(undefined4 *)(DAT_00571744 + iVar4 * 0xe + 0x570e));
              }
              sVar5 = sVar5 + 1;
            } while (sVar5 < *(short *)(DAT_00571744 + 0x5714 + iVar2));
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
            rangeMountain(*(undefined4 *)(DAT_00571744 + 0x570e + iVar2),
                          *(undefined4 *)
                           (DAT_00571744 + 0x570e +
                           *(short *)(DAT_00571744 + 0x5716 + (iVar4 + iVar3 * 7) * 2) * 0xe));
          } while (sVar5 < *(short *)(DAT_00571744 + 0x5714 + iVar2));
        }
      }
      local_2 = local_2 + 1;
    } while (local_2 < *(short *)(DAT_00571744 + 0x5a56));
  }
  return;
}

/* 0047f500 | singleMountain | decompiled */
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

/* 0047f580 | singleHill | decompiled */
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

/* 0047f600 | rangeMountain | decompiled */
void rangeMountain(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = xDice(1,2,1,4);
  joinHillsWithCrookedLine(param_1,param_2,uVar1);
  return;
}

/* 0047f630 | rangeHill | decompiled */
void rangeHill(undefined4 param_1,undefined4 param_2)

{
  joinHillsWithCrookedLine(param_1,param_2,3,3);
  return;
}

/* 0047f650 | joinHillsWithCrookedLine | decompiled */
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
      iVar7 = sVar6 * 4 + DAT_00571744;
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
    iVar8 = (short)((((ushort)iVar7 ^ uVar3) - uVar3 & 7 ^ uVar3) - uVar3) * 4 + DAT_00571744;
    local_14 = *(short *)(iVar8 + 0xc4) + (short)local_1c;
    local_12 = *(short *)(iVar8 + 0xc6) + local_1c._2_2_;
    iVar7 = (short)((((ushort)iVar9 ^ uVar4) - uVar4 & 7 ^ uVar4) - uVar4) * 4 + DAT_00571744;
    local_10 = *(short *)(iVar8 + 0xc4) * 2 + (short)local_1c;
    sVar12 = *(short *)(iVar7 + 0xc4) + (short)local_1c;
    sVar13 = *(short *)(iVar7 + 0xc6) + local_1c._2_2_;
    local_e = *(short *)(iVar8 + 0xc6) * 2 + local_1c._2_2_;
    sVar11 = *(short *)(iVar7 + 0xc4) * 2 + (short)local_1c;
    local_2 = *(short *)(iVar7 + 0xc6) * 2 + local_1c._2_2_;
    convertPoint(&local_1c,(int)&local_1c + 2,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
    pcVar1 = (char *)((short)local_1c * 0xa0 + (int)local_1c._2_2_ + 0x5a58 + DAT_00571744);
    cVar2 = *pcVar1;
    cVar10 = (char)param_4;
    sVar6 = param_4 >> 0xf;
    if ((((cVar2 == '\0') || (cVar2 == '\x03')) &&
        (*pcVar1 = cVar10, *(char *)(DAT_00571744 + 0x4a) != '\0')) &&
       (-1 < (short)(&DAT_004fd898)[param_4])) {
      xSetPixel((int)(short)local_1c + (int)DAT_00588b30 + 0x30,
                (int)local_1c._2_2_ + (int)DAT_00588b34 + 0xad,
                CONCAT22(sVar6,(&DAT_004fd898)[param_4]));
    }
    if ((short)local_1c == (short)param_2) {
      if (local_1c._2_2_ == param_2._2_2_) {
        bVar5 = true;
      }
    }
    if (param_3 == 2) {
      convertPoint(&local_14,&local_12,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
      pcVar1 = (char *)(local_14 * 0xa0 + (int)local_12 + 0x5a58 + DAT_00571744);
      cVar2 = *pcVar1;
      if (((cVar2 == '\0') || (cVar2 == '\x03')) &&
         ((*pcVar1 = cVar10, *(char *)(DAT_00571744 + 0x4a) != '\0' &&
          (-1 < (short)(&DAT_004fd898)[param_4])))) {
        xSetPixel((int)local_14 + (int)DAT_00588b30 + 0x30,(int)local_12 + (int)DAT_00588b34 + 0xad,
                  CONCAT22(sVar6,(&DAT_004fd898)[param_4]));
      }
      iVar7 = (int)sVar12;
      iVar9 = (int)sVar13;
      pcVar1 = (char *)(iVar7 * 0xa0 + DAT_00571744 + 0x5a58 + iVar9);
      cVar2 = *pcVar1;
      if (((cVar2 == '\0') || (cVar2 == '\x03')) &&
         ((*pcVar1 = cVar10, *(char *)(DAT_00571744 + 0x4a) != '\0' &&
          (-1 < (short)(&DAT_004fd898)[param_4])))) {
        xSetPixel(DAT_00588b30 + iVar7 + 0x30,DAT_00588b34 + iVar9 + 0xad,
                  CONCAT22(sVar6,(&DAT_004fd898)[param_4]));
      }
    }
    if (param_3 == 3) {
      convertPoint(&local_10,&local_e,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
      pcVar1 = (char *)(local_10 * 0xa0 + (int)local_e + 0x5a58 + DAT_00571744);
      cVar2 = *pcVar1;
      if ((((cVar2 == '\0') || (cVar2 == '\x03')) &&
          (*pcVar1 = cVar10, *(char *)(DAT_00571744 + 0x4a) != '\0')) &&
         (-1 < (short)(&DAT_004fd898)[param_4])) {
        xSetPixel((int)local_10 + (int)DAT_00588b30 + 0x30,(int)local_e + (int)DAT_00588b34 + 0xad,
                  CONCAT22(sVar6,(&DAT_004fd898)[param_4]));
      }
      iVar7 = (int)sVar11;
      pcVar1 = (char *)(iVar7 * 0xa0 + DAT_00571744 + 0x5a58 + (int)local_2);
      cVar2 = *pcVar1;
      if (((cVar2 == '\0') || (cVar2 == '\x03')) &&
         ((*pcVar1 = cVar10, *(char *)(DAT_00571744 + 0x4a) != '\0' &&
          (-1 < (short)(&DAT_004fd898)[param_4])))) {
        xSetPixel(DAT_00588b30 + iVar7 + 0x30,(int)DAT_00588b34 + (int)local_2 + 0xad,
                  CONCAT22(sVar6,(&DAT_004fd898)[param_4]));
      }
    }
  } while (!bVar5);
  return;
}

/* 0047fb10 | createValleys | decompiled */
void createValleys(void)

{
  short sVar1;
  
  sVar1 = 0;
  if (0 < *(short *)(DAT_00571744 + 0x46)) {
    do {
      sVar1 = sVar1 + 1;
      createRandomValley(0);
    } while (sVar1 < *(short *)(DAT_00571744 + 0x46));
  }
  sVar1 = 0;
  if (0 < *(short *)(DAT_00571744 + 0x44)) {
    do {
      sVar1 = sVar1 + 1;
      createRandomValley(1);
    } while (sVar1 < *(short *)(DAT_00571744 + 0x44));
  }
  valleyTidyMountains();
  valleyTidyHills();
  putHillsAroundMountains();
  return;
}

/* 0047fb70 | createRandomValley | decompiled */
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
  
  uVar4 = xDice(1,DAT_00503e00,0xffffffff);
  local_c = CONCAT22(local_c._2_2_,uVar4);
  uVar4 = xDice(1,DAT_00503e02,0xffffffff);
  local_c = CONCAT22(uVar4,(undefined2)local_c);
  uVar4 = xDice(1,DAT_00503e00,0xffffffff);
  local_8 = CONCAT22(local_8._2_2_,uVar4);
  sVar5 = xDice(1,DAT_00503e02,0xffffffff);
  local_8 = CONCAT22(sVar5,(ushort)local_8);
  uVar10 = local_c & 0xffff;
  local_10._2_2_ = (short)(local_c >> 0x10);
  sVar11 = local_10._2_2_;
  if (((ushort)local_8 == (short)local_c) && (sVar5 == local_10._2_2_)) {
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
      iVar8 = sVar6 * 4 + DAT_00571744;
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
LAB_0048002c:
      if (*(char *)(sVar9 * 0xa0 + (int)sVar11 + 0x5a58 + DAT_00571744) == '\x04') {
        local_10 = CONCAT22(sVar11,sVar9);
        local_14 = local_10;
        convertPoint(&local_14,(int)&local_14 + 2,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
        *(undefined1 *)((short)local_14 * 0xa0 + (int)local_14._2_2_ + 0x5a58 + DAT_00571744) = 3;
        if ((*(char *)(DAT_00571744 + 0x4a) != '\0') && (-1 < DAT_004fd89e)) {
          xSetPixel((int)(short)local_14 + (int)DAT_00588b30 + 0x30,
                    (int)local_14._2_2_ + (int)DAT_00588b34 + 0xad,
                    CONCAT22(local_14._2_2_ >> 0xf,DAT_004fd89e));
        }
        local_c = sVar6 * 4;
        local_14._0_2_ = *(short *)(DAT_00571744 + local_c + 0xc4) + sVar9;
        local_14._2_2_ = *(short *)(DAT_00571744 + local_c + 0xc6) + sVar11;
        convertPoint(&local_14,(int)&local_14 + 2,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
        *(undefined1 *)((short)local_14 * 0xa0 + (int)local_14._2_2_ + 0x5a58 + DAT_00571744) = 3;
        if ((*(char *)(DAT_00571744 + 0x4a) != '\0') && (-1 < DAT_004fd89e)) {
          xSetPixel((int)(short)local_14 + (int)DAT_00588b30 + 0x30,
                    (int)local_14._2_2_ + (int)DAT_00588b34 + 0xad,
                    CONCAT22(local_14._2_2_ >> 0xf,DAT_004fd89e));
        }
        iVar8 = sVar5 * 4;
        iVar7 = DAT_00571744 + iVar8;
        local_14._0_2_ = *(short *)(iVar7 + 0xc4) + sVar9;
        local_14._2_2_ = *(short *)(iVar7 + 0xc6) + sVar11;
        convertPoint(&local_14,(int)&local_14 + 2,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
        *(undefined1 *)((short)local_14 * 0xa0 + (int)local_14._2_2_ + 0x5a58 + DAT_00571744) = 3;
        if ((*(char *)(DAT_00571744 + 0x4a) != '\0') && (-1 < DAT_004fd89e)) {
          xSetPixel((int)(short)local_14 + (int)DAT_00588b30 + 0x30,
                    (int)local_14._2_2_ + (int)DAT_00588b34 + 0xad,
                    CONCAT22(local_14._2_2_ >> 0xf,DAT_004fd89e));
        }
        local_14._0_2_ = sVar9 + *(short *)(DAT_00571744 + local_c + 0xc4) * 2;
        local_14._2_2_ = sVar11 + *(short *)(DAT_00571744 + local_c + 0xc6) * 2;
        convertPoint(&local_14,(int)&local_14 + 2,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
        *(undefined1 *)((short)local_14 * 0xa0 + (int)local_14._2_2_ + 0x5a58 + DAT_00571744) = 3;
        if ((*(char *)(DAT_00571744 + 0x4a) != '\0') && (-1 < DAT_004fd89e)) {
          xSetPixel((int)(short)local_14 + (int)DAT_00588b30 + 0x30,
                    (int)local_14._2_2_ + (int)DAT_00588b34 + 0xad,
                    CONCAT22(local_14._2_2_ >> 0xf,DAT_004fd89e));
        }
        iVar8 = DAT_00571744 + iVar8;
        local_14 = CONCAT22(sVar11 + *(short *)(iVar8 + 0xc6) * 2,
                            sVar9 + *(short *)(iVar8 + 0xc4) * 2);
        convertPoint(&local_14,(int)&local_14 + 2,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
        *(undefined1 *)((short)local_14 * 0xa0 + (int)local_14._2_2_ + 0x5a58 + DAT_00571744) = 3;
        if ((*(char *)(DAT_00571744 + 0x4a) != '\0') && (-1 < DAT_004fd89e)) {
          xSetPixel((int)(short)local_14 + (int)DAT_00588b30 + 0x30,
                    (int)local_14._2_2_ + (int)DAT_00588b34 + 0xad,
                    CONCAT22(local_14._2_2_ >> 0xf,DAT_004fd89e));
        }
      }
    }
    else {
      cVar1 = *(char *)(sVar9 * 0xa0 + (int)sVar11 + 0x5a58 + DAT_00571744);
      if ((cVar1 == '\x04') || (cVar1 == '\x03')) {
        local_10 = CONCAT22(sVar11,sVar9);
        local_14 = local_10;
        convertPoint(&local_14,(int)&local_14 + 2,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
        *(undefined1 *)((short)local_14 * 0xa0 + (int)local_14._2_2_ + 0x5a58 + DAT_00571744) = 0;
        if ((*(char *)(DAT_00571744 + 0x4a) != '\0') && (-1 < DAT_004fd898)) {
          xSetPixel((int)(short)local_14 + (int)DAT_00588b30 + 0x30,
                    (int)local_14._2_2_ + (int)DAT_00588b34 + 0xad,
                    CONCAT22(local_14._2_2_ >> 0xf,DAT_004fd898));
        }
        local_c = sVar6 * 4;
        local_14._0_2_ = *(short *)(DAT_00571744 + local_c + 0xc4) + sVar9;
        local_14._2_2_ = *(short *)(DAT_00571744 + local_c + 0xc6) + sVar11;
        convertPoint(&local_14,(int)&local_14 + 2,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
        *(undefined1 *)((short)local_14 * 0xa0 + (int)local_14._2_2_ + 0x5a58 + DAT_00571744) = 0;
        if ((*(char *)(DAT_00571744 + 0x4a) != '\0') && (-1 < DAT_004fd898)) {
          xSetPixel((int)(short)local_14 + (int)DAT_00588b30 + 0x30,
                    (int)local_14._2_2_ + (int)DAT_00588b34 + 0xad,
                    CONCAT22(local_14._2_2_ >> 0xf,DAT_004fd898));
        }
        iVar8 = sVar5 * 4;
        iVar7 = DAT_00571744 + iVar8;
        local_14._0_2_ = *(short *)(iVar7 + 0xc4) + sVar9;
        local_14._2_2_ = *(short *)(iVar7 + 0xc6) + sVar11;
        convertPoint(&local_14,(int)&local_14 + 2,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
        *(undefined1 *)((short)local_14 * 0xa0 + (int)local_14._2_2_ + 0x5a58 + DAT_00571744) = 0;
        if ((*(char *)(DAT_00571744 + 0x4a) != '\0') && (-1 < DAT_004fd898)) {
          xSetPixel((int)(short)local_14 + (int)DAT_00588b30 + 0x30,
                    (int)local_14._2_2_ + (int)DAT_00588b34 + 0xad,
                    CONCAT22(local_14._2_2_ >> 0xf,DAT_004fd898));
        }
        local_14._0_2_ = sVar9 + *(short *)(DAT_00571744 + local_c + 0xc4) * 2;
        local_14._2_2_ = sVar11 + *(short *)(DAT_00571744 + local_c + 0xc6) * 2;
        convertPoint(&local_14,(int)&local_14 + 2,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
        *(undefined1 *)((short)local_14 * 0xa0 + (int)local_14._2_2_ + 0x5a58 + DAT_00571744) = 0;
        if ((*(char *)(DAT_00571744 + 0x4a) != '\0') && (-1 < DAT_004fd898)) {
          xSetPixel((int)(short)local_14 + (int)DAT_00588b30 + 0x30,
                    (int)local_14._2_2_ + (int)DAT_00588b34 + 0xad,
                    CONCAT22(local_14._2_2_ >> 0xf,DAT_004fd898));
        }
        iVar8 = DAT_00571744 + iVar8;
        local_14 = CONCAT22(sVar11 + *(short *)(iVar8 + 0xc6) * 2,
                            sVar9 + *(short *)(iVar8 + 0xc4) * 2);
        convertPoint(&local_14,(int)&local_14 + 2,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
        *(undefined1 *)((short)local_14 * 0xa0 + (int)local_14._2_2_ + 0x5a58 + DAT_00571744) = 0;
        if ((*(char *)(DAT_00571744 + 0x4a) != '\0') && (-1 < DAT_004fd898)) {
          xSetPixel((int)(short)local_14 + (int)DAT_00588b30 + 0x30,
                    (int)local_14._2_2_ + (int)DAT_00588b34 + 0xad,
                    CONCAT22(local_14._2_2_ >> 0xf,DAT_004fd898));
        }
      }
      if (param_1 == 0) goto LAB_0048002c;
    }
    uVar10 = (uint)(ushort)(sVar9 + local_4);
    sVar11 = sVar11 + local_2;
    if (((ushort)(sVar9 + local_4) == (ushort)local_8) && (sVar11 == local_8._2_2_)) {
      bVar3 = true;
    }
  } while( true );
}

