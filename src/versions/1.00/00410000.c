/* Ghidra decompiler listing, Darklords Rising 1.00. Function names and types may be inferred. See functions.tsv. */
/* 00410010 | printStackLeader | decompiled */
void printStackLeader(short param_1)

{
  ushort uVar1;
  short sVar2;
  int iVar3;
  short sVar4;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined4 uVar5;
  undefined2 extraout_var_02;
  int iVar6;
  int iVar7;
  char *_Format;
  undefined *puVar8;
  
  iVar6 = param_1 * 0x40;
  iVar7 = (int)*(short *)(&DAT_0055a384 + DAT_004f3e74 * 0x49a + iVar6);
  iVar3 = iVar7 * 0x1c;
  uVar1 = (&DAT_005482d6)[iVar7 * 0xe];
  sprintf(&DAT_0055d1d8,s_Current_Stack___d__004f2838,DAT_004fa628 + 1);
  uVar5 = CONCAT22(extraout_var_01,DAT_0055d290);
  DAT_0055d290 = DAT_0055d290 + 1;
  setupPrintMatrix(uVar5,&DAT_0055d1d8);
  iVar6 = iVar6 + DAT_004f3e74 * 0x49a;
  if ((uVar1 & 0x1f) == 0x10) {
    sVar4 = *(short *)(&DAT_0055a3a6 + iVar6);
    sVar2 = *(short *)(&DAT_0055a3a8 + iVar6);
    puVar8 = &DAT_0054f02c + (uint)(((&DAT_005482da)[iVar7 * 0xe] & 0x3f00) >> 8) * 0xb8;
    _Format = s_Hero_Stack___d__hero__d___s__max_004f2804;
  }
  else {
    sVar4 = *(short *)(&DAT_0055a3a6 + iVar6);
    sVar2 = *(short *)(&DAT_0055a3a8 + iVar6);
    puVar8 = &DAT_00534888 +
             ((uint)(((&DAT_005482d6)[iVar7 * 0xe] & 0x1e0) >> 5) * 0x10 +
             ((ushort)(&DAT_005482d6)[iVar7 * 0xe] & 0x1f)) * 0xfc;
    _Format = s_Non_Hero_Stack___d__leader__d____004f27cc;
  }
  sprintf(&DAT_0055d1d8,_Format,(int)param_1,iVar7,puVar8,(int)sVar2,(int)sVar4);
  sVar4 = DAT_0055d290;
  DAT_0055d290 = DAT_0055d290 + 1;
  setupPrintMatrix(sVar4,&DAT_0055d1d8);
  sVar4 = findClosestCity(CONCAT22(extraout_var_00,*(undefined2 *)(&DAT_005482ca + iVar3)),
                          CONCAT22(extraout_var,*(undefined2 *)(&DAT_005482cc + iVar3)),0,2);
  if (sVar4 != -1) {
    sprintf(&DAT_0055d1d8,s_Position___d___d__Closest_City___004f27a0,
            (int)*(short *)(&DAT_005482ca + iVar3),(int)*(short *)(&DAT_005482cc + iVar3),(int)sVar4
            ,&DAT_005302a8 + sVar4 * 0xde);
    uVar5 = CONCAT22(extraout_var_02,DAT_0055d290);
    DAT_0055d290 = DAT_0055d290 + 1;
    setupPrintMatrix(uVar5,&DAT_0055d1d8);
  }
  return;
}

/* 00410200 | printStackArmies | decompiled */
void printStackArmies(short param_1)

{
  short sVar1;
  undefined2 extraout_var;
  undefined4 uVar2;
  short sVar3;
  
  sVar3 = 1;
  do {
    sVar1 = *(short *)(&DAT_0055a384 + (DAT_004f3e74 * 0x24d + (int)sVar3 + param_1 * 0x20) * 2);
    if (sVar1 != 0) {
      sprintf(&DAT_0055d1d8,s_Stack_Army__d___s_004f284c,(int)sVar1,
              &DAT_00534888 +
              ((uint)(((&DAT_005482d6)[sVar1 * 0xe] & 0x1e0) >> 5) * 0x10 +
              ((ushort)(&DAT_005482d6)[sVar1 * 0xe] & 0x1f)) * 0xfc);
      uVar2 = CONCAT22(extraout_var,DAT_0055d290);
      DAT_0055d290 = DAT_0055d290 + 1;
      setupPrintMatrix(uVar2,&DAT_0055d1d8);
    }
    sVar3 = sVar3 + 1;
  } while (sVar3 < 8);
  return;
}

/* 004102c0 | checkFormCondition | decompiled */
bool checkFormCondition(undefined4 param_1,undefined4 param_2,short param_3)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  ushort uVar4;
  undefined4 uVar5;
  short sVar6;
  uint uVar7;
  undefined8 uVar8;
  
  sVar1 = findClosestCity(param_1,param_2,0,3);
  iVar2 = (int)sVar1;
  uVar4 = 1 << ((byte)DAT_004f3e74 & 0x1f);
  uVar8 = lordsDistance(param_1,param_2,
                        CONCAT22((short)((uint)(iVar2 * 0xde) >> 0x10),(&DAT_005302a4)[iVar2 * 0x6f]
                                ),CONCAT22(sVar1 >> 0xf,(&DAT_005302a6)[iVar2 * 0x6f]));
  uVar5 = (undefined4)((ulonglong)uVar8 >> 0x20);
  uVar7 = (uint)uVar8 & 0xffff;
  sVar1 = (short)uVar8;
  if (sVar1 < 0x10) {
    return true;
  }
  if (param_3 == 0) {
    return false;
  }
  sVar6 = 0;
  if (0 < DAT_00550cea) {
    do {
      iVar2 = (int)sVar6;
      uVar3 = CONCAT22(sVar6 >> 0xf,(&DAT_00550cec)[iVar2 * 0x5c]);
      uVar5 = CONCAT22((short)((uint)uVar5 >> 0x10),(&DAT_00550cee)[iVar2 * 0x5c]);
      uVar8 = CONCAT44(uVar5,uVar3);
      if ((((&DAT_00550d81)[iVar2 * 0xb8] == '\0') &&
          (((DAT_00534804._2_1_ & 0x10) == 0 ||
           (uVar8 = CONCAT44(uVar5,uVar3),
           (uVar4 & (byte)(&DAT_004fc2d4)
                          [((short)(&DAT_00550cee)[iVar2 * 0x5c] * 10 << (DAT_004fc27e & 0x1f)) +
                           (short)(&DAT_00550cec)[iVar2 * 0x5c] * 10]) != 0)))) &&
         (((DAT_0053480b & 0x10) == 0 ||
          (uVar8 = CONCAT44(uVar5,uVar3), (uVar4 & (byte)(&DAT_00550d87)[iVar2 * 0xb8]) != 0)))) {
        uVar8 = lordsDistance(param_1,param_2,uVar3,uVar5);
        if ((short)uVar8 <= (short)uVar7) {
          uVar7 = (uint)uVar8 & 0xffff;
        }
      }
      uVar5 = (undefined4)((ulonglong)uVar8 >> 0x20);
      sVar1 = (short)uVar7;
      sVar6 = sVar6 + 1;
    } while (sVar6 < DAT_00550cea);
  }
  return sVar1 < 0x10;
}

/* 00410420 | notAtSameLocation | decompiled */
uint notAtSameLocation(undefined4 param_1)

{
  undefined *puVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  undefined *puVar5;
  short sVar6;
  
  puVar1 = &DAT_0055a378 + DAT_004f3e74 * 0x49a + (short)param_1 * 0x40;
  sVar6 = 1;
  sVar2 = *(short *)(&DAT_005482ca + *(short *)(puVar1 + 0xc) * 0x1c);
  sVar3 = *(short *)(&DAT_005482cc + *(short *)(puVar1 + 0xc) * 0x1c);
  printWaitOrEvent(2000);
  do {
    sVar4 = *(short *)(puVar1 + sVar6 * 2 + 0xc);
    puVar5 = puVar1;
    if ((sVar4 != 0) &&
       ((puVar5 = (undefined *)(sVar4 * 0x1c), *(short *)(&DAT_005482ca + (int)puVar5) != sVar2 ||
        (*(short *)(&DAT_005482cc + (int)puVar5) != sVar3)))) {
      puVar5 = (undefined *)callInAbsentMember(CONCAT22(sVar6 >> 0xf,sVar4),sVar2,sVar3,param_1);
      if ((short)puVar5 == 0) {
        *(short *)(puVar1 + sVar6 * 2 + 0xc) = 0;
      }
    }
    sVar6 = sVar6 + 1;
  } while (sVar6 < 8);
  return (uint)puVar5 & 0xffff0000;
}

/* 004104e0 | openNetstat | decompiled */
void openNetstat(void)

{
  short sVar1;
  
  sVar1 = xCommPlayerNumber();
  if (1 < sVar1) {
    xcDisplay_xOpenDialog
              (0x7c,netstatEvent,netstatLegal,netstatCursor,netstatPrePost,netstatDraw,0xffffffff,
               0xffffffff,0xffffffff,0);
    draw_netstat(1);
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
    return;
  }
  return;
}

/* 00410540 | netstatEvent | decompiled */
uint netstatEvent(short *param_1)

{
  uint uVar1;
  undefined1 local_60 [32];
  undefined1 local_40 [64];
  
  uVar1 = (int)*param_1 - 3;
  switch(*param_1) {
  case 3:
    if (*(int *)(param_1 + 2) == 1) {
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
  case 0xe:
    xcDisplay_xGetViewObj(*(undefined4 *)(param_1 + 2));
    xcButton_xGetHelp(local_60,local_40);
    uVar1 = openHelp(local_60,local_40,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8));
  }
  return uVar1 & 0xffff0000;
}

/* 00410610 | netstatLegal | decompiled */
void netstatLegal(void)

{
  xSetButton(1,0);
  xcDisplay_xRefresh();
  return;
}

/* 00410630 | netstatCursor | decompiled */
void netstatCursor(undefined4 param_1,undefined4 param_2)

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

/* 00410740 | netstatPrePost | decompiled */
void netstatPrePost(short param_1)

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

/* 00410780 | netstatDraw | decompiled */
void netstatDraw(void)

{
  return;
}

/* 00410790 | draw_netstat | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void draw_netstat(int param_1)

{
  char cVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  short sVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  float afStackY_20220 [16364];
  short asStackY_10270 [8];
  short asStackY_10260 [8];
  short asStackY_10250 [32728];
  undefined8 uVar13;
  double dVar14;
  short local_280;
  float local_27c;
  short asStack_270 [8];
  short asStack_260 [8];
  short asStack_250 [8];
  int aiStack_240 [8];
  float afStack_220 [8];
  char local_200 [512];
  
  if (param_1 != 0) {
    xSetDocFile(3,s_DATA_NETSTAT_TXT_004f2860,0);
  }
  sVar9 = 0;
  sVar2 = xCommPlayerNumber();
  local_280 = 0;
  sVar3 = xCommPlayerNumber();
  if (0 < sVar3) {
    do {
      sVar3 = xCommMyNumber();
      if (sVar3 != sVar9) {
        iVar10 = (int)local_280;
        asStack_250[iVar10] = sVar9;
        uVar7 = 0xffffffff;
        pcVar11 = (char *)((int)&DAT_00568488 + sVar9 * 0x29);
        do {
          pcVar12 = pcVar11;
          if (uVar7 == 0) break;
          uVar7 = uVar7 - 1;
          pcVar12 = pcVar11 + 1;
          cVar1 = *pcVar11;
          pcVar11 = pcVar12;
        } while (cVar1 != '\0');
        uVar7 = ~uVar7;
        pcVar11 = pcVar12 + -uVar7;
        pcVar12 = local_200 + iVar10 * 0x40;
        for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
          *(undefined4 *)pcVar12 = *(undefined4 *)pcVar11;
          pcVar11 = pcVar11 + 4;
          pcVar12 = pcVar12 + 4;
        }
        for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
          *pcVar12 = *pcVar11;
          pcVar11 = pcVar11 + 1;
          pcVar12 = pcVar12 + 1;
        }
        iVar4 = xcReliableCommunications_xGetPingTime();
        aiStack_240[iVar10] = iVar4 / 2;
        iVar4 = xcReliableCommunications_xGetTotalPackets();
        iVar5 = xcReliableCommunications_xGetDroppedPackets();
        if (iVar4 == 0) {
          local_27c = 100.0;
        }
        else {
          local_27c = _DAT_004ee000 - ((float)iVar5 * (float)_DAT_004ee008) / (float)iVar4;
        }
        afStack_220[iVar10] = local_27c;
        iVar4 = aiStack_240[iVar10];
        if (iVar4 < 0xfa) {
          asStack_270[iVar10] = 0;
        }
        else if (iVar4 < 500) {
          asStack_270[iVar10] = 1;
        }
        else {
          asStack_270[iVar10] = 2;
          if (899 < iVar4) {
            asStack_270[iVar10] = 3;
          }
        }
        if ((int)local_27c < 0x42c70001) {
          if ((double)local_27c <= _DAT_004ee018) {
            asStack_260[iVar10] = 2;
            if ((double)local_27c <= _DAT_004ee020) {
              asStack_260[iVar10] = 3;
            }
          }
          else {
            asStack_260[iVar10] = 1;
          }
        }
        else {
          asStack_260[iVar10] = 0;
        }
        local_280 = local_280 + 1;
      }
      sVar9 = sVar9 + 1;
      sVar3 = xCommPlayerNumber();
    } while (sVar9 < sVar3);
  }
  sVar3 = 0;
  if (0 < (short)(sVar2 + -1)) {
    do {
      iVar10 = (int)sVar3;
      uVar13 = CONCAT44(local_200 + iVar10 * 0x40,asStack_250[iVar10] + 1);
      uVar6 = xcText_xGet(0x1cd,0);
      xSetStrvf(iVar10 + 8,uVar6,uVar13);
      sVar9 = asStack_270[iVar10];
      if (sVar9 == 0) {
        uVar6 = 0x3b;
      }
      else if (sVar9 == 1) {
        uVar6 = 0x2b;
      }
      else if (sVar9 == 2) {
        uVar6 = 0xd;
      }
      else {
        uVar6 = 0x46;
      }
      xSetStrvColor(iVar10 + 0xf,uVar6,0xffffffffffffffff);
      uVar6 = xcText_xGet(0x1ce,sVar9);
      xSetStrvf(iVar10 + 0xf,uVar6);
      sVar9 = asStack_260[iVar10];
      if (sVar9 == 0) {
        uVar6 = 0x3b;
      }
      else if (sVar9 == 1) {
        uVar6 = 0x2b;
      }
      else if (sVar9 == 2) {
        uVar6 = 0xd;
      }
      else {
        uVar6 = 0x46;
      }
      sVar3 = sVar3 + 1;
      xSetStrvColor(iVar10 + 0x16,uVar6,0xffffffffffffffff);
      dVar14 = (double)afStack_220[iVar10];
      uVar6 = xcText_xGet(0x1cf,sVar9);
      xSetStrvf(iVar10 + 0x16,uVar6,dVar14);
    } while (sVar3 < (short)(sVar2 + -1));
  }
  return;
}

/* 00410a50 | compiler_startup_gStratDisplay | decompiled */
void compiler_startup_gStratDisplay(void)

{
  compiler_initialize_gStratDisplay();
  compiler_register_cleanup_gStratDisplay();
  return;
}

/* 00410a60 | compiler_initialize_gStratDisplay | decompiled */
void compiler_initialize_gStratDisplay(void)

{
  cStratDisplay_ctor();
  return;
}

/* 00410a70 | compiler_register_cleanup_gStratDisplay | decompiled */
void compiler_register_cleanup_gStratDisplay(void)

{
  _atexit(compiler_cleanup_gStratDisplay);
  return;
}

/* 00410a80 | compiler_cleanup_gStratDisplay | decompiled */
void compiler_cleanup_gStratDisplay(void)

{
  cStratDisplay_dtor();
  return;
}

/* 00410a90 | compiler_startup_gBigStratDisplay | decompiled */
void compiler_startup_gBigStratDisplay(void)

{
  compiler_initialize_gBigStratDisplay();
  compiler_register_cleanup_gBigStratDisplay();
  return;
}

/* 00410aa0 | compiler_initialize_gBigStratDisplay | decompiled */
void compiler_initialize_gBigStratDisplay(void)

{
  cBigStratDisplay_ctor();
  return;
}

/* 00410ab0 | compiler_register_cleanup_gBigStratDisplay | decompiled */
void compiler_register_cleanup_gBigStratDisplay(void)

{
  _atexit(compiler_cleanup_gBigStratDisplay);
  return;
}

/* 00410ac0 | compiler_cleanup_gBigStratDisplay | decompiled */
void compiler_cleanup_gBigStratDisplay(void)

{
  cBigStratDisplay_dtor();
  return;
}

/* 00410ad0 | cStratDisplay_ctor | decompiled */
undefined4 * __fastcall cStratDisplay_ctor(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 5) = 0;
  *param_1 = &PTR_cStratDisplay_Init_004ee028;
  *(undefined2 *)((int)param_1 + 0x16) = 0xffff;
  param_1[2] = 0;
  *(undefined2 *)(param_1 + 6) = 0;
  param_1[4] = 0;
  *(undefined2 *)((int)param_1 + 0x1a) = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 0xc) = 0xffff;
  param_1[3] = 1;
  return param_1;
}

/* 00410b10 | cStratDisplay_dtor | decompiled */
void __fastcall cStratDisplay_dtor(undefined4 *param_1)

{
  *param_1 = &PTR_cStratDisplay_Init_004ee028;
  return;
}

/* 00410b20 | cStratDisplay_Init | decompiled */
undefined4 __thiscall
cStratDisplay_Init(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                  undefined2 param_5,int param_6,undefined4 param_7)

{
  char cVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  short local_8;
  short local_6 [3];
  
  if (*(int *)(param_1 + 8) != 0) {
    xUnloadPic(0x28);
    xUnloadPic(0x2d);
    *(undefined4 *)(param_1 + 8) = 0;
  }
  *(undefined4 *)(param_1 + 4) = param_7;
  *(int *)(param_1 + 0x2c) = param_6;
  if (param_6 == 0) {
    *(undefined **)(param_1 + 0x2c) = &DAT_00560b08;
  }
  *(undefined2 *)(param_1 + 0x14) = 0;
  *(undefined2 *)(param_1 + 0x16) = 0xffff;
  *(undefined2 *)(param_1 + 0x18) = 0;
  *(undefined2 *)(param_1 + 0x1a) = 0;
  *(undefined2 *)(param_1 + 0x30) = 0xffff;
  *(undefined2 *)(param_1 + 0x1c) = param_2;
  *(undefined2 *)(param_1 + 0x1e) = param_3;
  *(undefined2 *)(param_1 + 0x20) = param_4;
  *(undefined2 *)(param_1 + 0x22) = param_5;
  iVar3 = xcBmapList_xGetBmap(0x28);
  if (iVar3 != 0) {
    xcBmap_xUnload();
    sVar2 = *(short *)(param_1 + 0x20);
    *(undefined4 *)(iVar3 + 0x30) = 1;
    if (sVar2 == 100) {
      pcVar6 = s_STRAT_S_004f2884;
    }
    else {
      pcVar6 = s_STRAT_L_004f287c;
    }
    uVar4 = 0xffffffff;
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
    pcVar7 = (char *)(iVar3 + 0x10);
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
    xcBmap_xUnload();
    sVar2 = xcBmap_xLoad(0);
    if (sVar2 != 0) {
      return 0;
    }
  }
  iVar3 = xcBmapList_xGetBmap(0x2d);
  if (iVar3 != 0) {
    xcBmap_xUnload();
    sVar2 = *(short *)(param_1 + 0x20);
    *(undefined4 *)(iVar3 + 0x30) = 1;
    if (sVar2 == 100) {
      pcVar6 = s_STRAT_S_004f2884;
    }
    else {
      pcVar6 = s_STRAT_L_004f287c;
    }
    uVar4 = 0xffffffff;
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
    pcVar7 = (char *)(iVar3 + 0x10);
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
    xcBmap_xUnload();
    sVar2 = xcBmap_xLoad(0);
    if (sVar2 != 0) {
      return 0;
    }
  }
  cMapDisplay_Size(&local_8,local_6);
  *(short *)(param_1 + 0x28) =
       (short)(((int)*(short *)(param_1 + 0x20) * (int)local_8) / (int)DAT_004fc278);
  *(short *)(param_1 + 0x2a) =
       (short)(((int)*(short *)(param_1 + 0x22) * (int)local_6[0]) / (int)DAT_004fc27a);
  if (DAT_004fc278 < 0x19) {
    *(undefined2 *)(param_1 + 0x1a) = 2;
    *(undefined2 *)(param_1 + 0x18) = 2;
  }
  else if (DAT_004fc278 < 0x20) {
    *(undefined2 *)(param_1 + 0x1a) = 1;
    *(undefined2 *)(param_1 + 0x18) = 1;
  }
  else if (DAT_004fc278 < 0x26) {
    *(undefined2 *)(param_1 + 0x1a) = 1;
    *(undefined2 *)(param_1 + 0x18) = 1;
  }
  else if (DAT_004fc278 < 0x2c) {
    *(undefined2 *)(param_1 + 0x1a) = 0;
    *(undefined2 *)(param_1 + 0x18) = 0;
  }
  else if (DAT_004fc278 < 0x32) {
    *(undefined2 *)(param_1 + 0x1a) = 0;
    *(undefined2 *)(param_1 + 0x18) = 0;
  }
  else if (DAT_004fc278 < 0x46) {
    *(undefined2 *)(param_1 + 0x1a) = 0xffff;
    *(undefined2 *)(param_1 + 0x18) = 0xffff;
  }
  else if (DAT_004fc278 < 0xa0) {
    *(undefined2 *)(param_1 + 0x1a) = 0xffff;
    *(undefined2 *)(param_1 + 0x18) = 0xffff;
  }
  else {
    *(undefined2 *)(param_1 + 0x1a) = 0xfffe;
    *(undefined2 *)(param_1 + 0x18) = 0xfffe;
  }
  *(undefined4 *)(param_1 + 0xc) = 1;
  *(undefined4 *)(param_1 + 8) = 1;
  return 1;
}

/* 00410db0 | cStratDisplay_Save | decompiled */
void __fastcall cStratDisplay_Save(int param_1)

{
  xcFile_xWrite(param_1 + 0x1c,2);
  xcFile_xWrite(param_1 + 0x1e,2);
  xcFile_xWrite(param_1 + 0x20,2);
  xcFile_xWrite(param_1 + 0x22,2);
  xcFile_xWrite(param_1 + 0x24,2);
  xcFile_xWrite(param_1 + 0x26,2);
  xcFile_xWrite(param_1 + 0x28,2);
  xcFile_xWrite(param_1 + 0x2a,2);
  return;
}

/* 00410e30 | cStratDisplay_Load | decompiled */
void __fastcall cStratDisplay_Load(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 local_8 [2];
  undefined1 local_6 [2];
  short local_4;
  short local_2;
  
  xcFile_xRead(param_1 + 7,2);
  xcFile_xRead((int)param_1 + 0x1e,2);
  xcFile_xRead(param_1 + 8,2);
  xcFile_xRead((short *)((int)param_1 + 0x22),2);
  xcFile_xRead(param_1 + 9,2);
  xcFile_xRead((int)param_1 + 0x26,2);
  xcFile_xRead(param_1 + 10,2);
  xcFile_xRead((int)param_1 + 0x2a,2);
  if (DAT_004f9138 == 0x280) {
    uVar5 = 0x7d;
    uVar4 = 100;
    uVar3 = 4;
    uVar2 = 0x216;
  }
  else if (DAT_004f9138 == 800) {
    uVar5 = 0xfa;
    uVar4 = 200;
    uVar3 = 0x14;
    uVar2 = 0x24c;
  }
  else {
    if (DAT_004f9138 != 0x400) goto LAB_00410f0f;
    uVar5 = 0xfa;
    uVar4 = 200;
    uVar3 = 0x14;
    uVar2 = 0x334;
  }
  (**(code **)*param_1)(uVar2,uVar3,uVar4,uVar5,0,drawStratFrame);
LAB_00410f0f:
  if (param_1[0xb] != 0) {
    cMapDisplay_WhereIsMap(&local_2,&local_4,local_8,local_6,0,0);
    iVar1 = (int)DAT_004fc278;
    *(short *)((int)param_1 + 0x26) =
         (short)(((int)*(short *)((int)param_1 + 0x22) * (int)local_4) / (int)DAT_004fc27a);
    *(short *)(param_1 + 9) = (short)(((int)*(short *)(param_1 + 8) * (int)local_2) / iVar1);
  }
  xUnloadPic(0x28);
  xUnloadPic(0x2d);
  xLoadPic(0x28);
  xLoadPic(0x2d);
  return;
}

/* 00410fa0 | cStratDisplay_Redraw | decompiled */
void __thiscall cStratDisplay_Redraw(int param_1,char param_2,short param_3,short param_4)

{
  short sVar1;
  short sVar2;
  undefined1 local_8 [2];
  undefined1 local_6 [2];
  short local_4;
  short local_2;
  
  if (*(int *)(param_1 + 8) != 0) {
    if (*(int *)(param_1 + 0x10) != 0) {
      *(undefined4 *)(param_1 + 0x10) = 0;
      xFillRectBM_long_int_int_int_int_short
                (0x28,0,0,(int)*(short *)(param_1 + 0x20),(int)*(short *)(param_1 + 0x22),10);
      if (*(code **)(param_1 + 4) != (code *)0x0) {
        (**(code **)(param_1 + 4))(0x28,0,0,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
      }
      if ((param_3 < 0) || (param_4 < 0)) {
        param_4 = *(short *)(param_1 + 0x1e);
        param_3 = *(short *)(param_1 + 0x1c);
      }
      xBlitScr(0x28,0,0,(int)*(short *)(param_1 + 0x20),(int)*(short *)(param_1 + 0x22),(int)param_3
               ,(int)param_4);
      *(undefined4 *)(param_1 + 0xc) = 1;
      return;
    }
    cMapDisplay_WhereIsMap(&local_4,&local_2,local_8,local_6,0,0);
    sVar1 = (short)(((int)local_4 * (int)*(short *)(param_1 + 0x20)) / (int)DAT_004fc278);
    sVar2 = (short)(((int)local_2 * (int)*(short *)(param_1 + 0x22)) / (int)DAT_004fc27a);
    if (((*(short *)(param_1 + 0x24) != sVar1) || (*(short *)(param_1 + 0x26) != sVar2)) ||
       (*(int *)(param_1 + 0xc) != 0)) {
      *(short *)(param_1 + 0x24) = sVar1;
      *(short *)(param_1 + 0x26) = sVar2;
      if ((param_3 < 0) || (param_4 < 0)) {
        param_4 = *(short *)(param_1 + 0x1e);
        param_3 = *(short *)(param_1 + 0x1c);
      }
      xBlitScr(0x28,0,0,(int)*(short *)(param_1 + 0x20),(int)*(short *)(param_1 + 0x22),(int)param_3
               ,(int)param_4);
      if (param_2 != '\0') {
        xDrawRect_int_int_int_int_short
                  ((int)*(short *)(param_1 + 0x1c) + (int)*(short *)(param_1 + 0x24),
                   (int)*(short *)(param_1 + 0x1e) + (int)*(short *)(param_1 + 0x26),
                   (int)*(short *)(param_1 + 0x28),(int)*(short *)(param_1 + 0x2a),0xf);
      }
      *(undefined4 *)(param_1 + 0xc) = 0;
    }
  }
  return;
}

/* 00411130 | cStratDisplay_ConvertLocalXY | decompiled */
void __thiscall
cStratDisplay_ConvertLocalXY
          (int *param_1,short param_2,short param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6,undefined4 param_7)

{
  (**(code **)(*param_1 + 0x24))
            ((short)param_1[7] + param_2,*(short *)((int)param_1 + 0x1e) + param_3,param_4,param_5,
             param_6,param_7);
  return;
}

/* 00411160 | cStratDisplay_ConvertXY | decompiled */
void __thiscall
cStratDisplay_ConvertXY
          (int param_1,short param_2,short param_3,short *param_4,short *param_5,short *param_6,
          short *param_7)

{
  short sVar1;
  uint uVar2;
  uint uVar3;
  short sVar4;
  int iVar5;
  short sVar6;
  int iVar7;
  
  iVar7 = (int)(short)(param_2 - *(short *)(param_1 + 0x1c));
  iVar5 = (int)(short)(param_3 - *(short *)(param_1 + 0x1e));
  *param_4 = (short)((DAT_004fc278 * iVar7) / (int)*(short *)(param_1 + 0x20));
  *param_5 = (short)((DAT_004fc27a * iVar5) / (int)*(short *)(param_1 + 0x22));
  uVar2 = (((DAT_004fc278 * iVar7) % (int)*(short *)(param_1 + 0x20)) * 0x30) /
          (int)*(short *)(param_1 + 0x20);
  sVar6 = (short)uVar2;
  uVar3 = (((DAT_004fc27a * iVar5) % (int)*(short *)(param_1 + 0x22)) * 0x30) /
          (int)*(short *)(param_1 + 0x22);
  sVar4 = (short)uVar3;
  if (0x2f < sVar6) {
    sVar1 = (short)((uVar2 & 0xffff) / 0x30);
    *param_4 = *param_4 + sVar1;
    sVar6 = sVar6 + sVar1 * -0x30;
  }
  if (0x2f < sVar4) {
    sVar1 = (short)((uVar3 & 0xffff) / 0x30);
    *param_5 = *param_5 + sVar1;
    sVar4 = sVar4 + sVar1 * -0x30;
  }
  if (param_6 != (short *)0x0) {
    *param_6 = sVar6;
  }
  if (param_7 != (short *)0x0) {
    *param_7 = sVar4;
  }
  return;
}

/* 00411250 | cStratDisplay_StratXY | decompiled */
void __thiscall
cStratDisplay_StratXY
          (int param_1,short param_2,short param_3,undefined2 *param_4,undefined2 *param_5)

{
  *param_4 = (short)(((int)*(short *)(param_1 + 0x20) * (int)param_2) / (int)DAT_004fc278);
  *param_5 = (short)(((int)*(short *)(param_1 + 0x22) * (int)param_3) / (int)DAT_004fc27a);
  return;
}

/* 00411290 | cStratDisplay_SetMode | decompiled */
void __thiscall cStratDisplay_SetMode(int *param_1,short param_2,short param_3)

{
  if (((short)param_1[5] == param_2) && (*(short *)((int)param_1 + 0x16) == param_3)) {
    if (param_1[3] != 0) {
      (**(code **)(*param_1 + 0xc))(param_2,param_3);
      return;
    }
  }
  else {
    (**(code **)(*param_1 + 0xc))(param_2,param_3);
  }
  return;
}

/* 004112c0 | cStratDisplay_ForceMode | decompiled */
void __thiscall cStratDisplay_ForceMode(int *param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  
  xBlit(0x2d,0,0,(int)(short)param_1[8],(int)*(short *)((int)param_1 + 0x22),0x28,0,0);
  *(undefined2 *)(param_1 + 5) = param_2;
  *(undefined2 *)((int)param_1 + 0x16) = param_3;
  iVar1 = *param_1;
  (**(code **)(iVar1 + 0x10))(0x28);
  if (((DAT_00534804._2_1_ & 0x10) != 0) && ((short)param_1[5] != 0x18)) {
    xBlit(0x28,0,0,(int)(short)param_1[8],(int)*(short *)((int)param_1 + 0x22),0x49,0,0);
    (**(code **)(iVar1 + 0x30))(0);
  }
  if ((code *)param_1[1] != (code *)0x0) {
    (*(code *)param_1[1])(0x28,0,0,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
  }
  param_1[3] = 1;
  return;
}

/* 00411360 | cStratDisplay_DrawMode | decompiled */
void __thiscall cStratDisplay_DrawMode(int param_1,undefined4 param_2)

{
  short sVar1;
  int iVar2;
  undefined2 uVar4;
  undefined2 extraout_var;
  undefined4 uVar3;
  
  iVar2 = *(short *)(param_1 + 0x14) + -1;
  uVar4 = (undefined2)((uint)iVar2 >> 0x10);
  switch(iVar2) {
  case 0:
    cStratDisplay_drawCityOwners(param_2);
    sVar1 = *(short *)(param_1 + 0x16);
    if ((-1 < sVar1) && (sVar1 < DAT_005302a2)) {
      cStratDisplay_drawCityBox(param_2,CONCAT22(extraout_var,sVar1));
      return;
    }
    break;
  case 1:
    cStratDisplay_drawRuins(param_2);
    return;
  case 2:
    cStratDisplay_drawCityOwners(param_2);
    cStratDisplay_drawArmyPos(param_2);
    return;
  case 3:
  case 6:
    cStratDisplay_drawCityOwners(param_2);
    sVar1 = *(short *)(param_1 + 0x16);
    if (-1 < sVar1) {
      iVar2 = (int)sVar1;
      cStratDisplay_drawHeroIcon
                (param_2,CONCAT22((short)((uint)(iVar2 * 0xde) >> 0x10),
                                  (&DAT_005302a4)[iVar2 * 0x6f]),
                 CONCAT22(sVar1 >> 0xf,(&DAT_005302a6)[iVar2 * 0x6f]),1,0);
      return;
    }
    break;
  case 4:
  case 5:
    uVar3 = CONCAT22(uVar4,*(undefined2 *)(param_1 + 0x16));
    cStratDisplay_drawProduction
              (param_2,CONCAT31((int3)((uint)uVar3 >> 8),*(short *)(param_1 + 0x14) == 6),uVar3);
    return;
  case 7:
    cStratDisplay_drawCityOwners(param_2);
    cStratDisplay_drawQuest(param_2);
    return;
  case 8:
    sVar1 = *(short *)(param_1 + 0x16);
    if (-1 < sVar1) {
      iVar2 = (int)sVar1;
      cStratDisplay_drawExpRuinIcon
                (param_2,CONCAT22((short)((uint)(iVar2 * 0xb8) >> 0x10),
                                  (&DAT_00550cec)[iVar2 * 0x5c]),
                 CONCAT22(sVar1 >> 0xf,(&DAT_00550cee)[iVar2 * 0x5c]));
      return;
    }
    break;
  case 9:
    cStratDisplay_drawCityOwners(param_2);
    cStratDisplay_drawSpellData(param_2);
    return;
  case 10:
    cStratDisplay_drawCityOwners(param_2);
    cStratDisplay_drawSpellData(param_2);
    cStratDisplay_drawMana(param_2);
    return;
  case 0xb:
  case 0xc:
  case 0xd:
    if ((DAT_004f2874 != '\0') && (DAT_004f2878 != 0)) {
      cStratDisplay_drawCityOwnersTurn(param_2);
      return;
    }
    cStratDisplay_drawCityOwners(param_2);
    return;
  case 0xe:
    cStratDisplay_drawSites(param_2);
    return;
  case 0xf:
    cStratDisplay_drawCityOwners(param_2);
    cStratDisplay_drawArmies(param_2);
    return;
  case 0x10:
    if ((DAT_004f2874 != '\0') && (DAT_004f2878 != 0)) {
      cStratDisplay_drawCityOwnersTurn(param_2);
      return;
    }
    cStratDisplay_drawCityOwners(param_2);
    return;
  case 0x11:
    if ((DAT_004f2874 != '\0') && (DAT_004f2878 != 0)) {
      cStratDisplay_drawDeeds(param_2);
      return;
    }
    cStratDisplay_drawCityOwners(param_2);
    return;
  case 0x12:
    cStratDisplay_drawCityOwners(param_2);
    cStratDisplay_drawHeroes(param_2);
    return;
  case 0x13:
    cStratDisplay_drawCityOwners(param_2);
    sVar1 = *(short *)(param_1 + 0x16);
    if (-1 < sVar1) {
      iVar2 = sVar1 * 0x1c;
      if (-1 < *(short *)(&DAT_005482ca + iVar2)) {
        cStratDisplay_drawHeroIcon
                  (param_2,CONCAT22(sVar1 >> 0xf,*(short *)(&DAT_005482ca + iVar2)),
                   CONCAT22((short)((uint)iVar2 >> 0x10),*(undefined2 *)(&DAT_005482cc + iVar2)),1,0
                  );
        return;
      }
      if ((-1 < (char)(&DAT_005482d4)[iVar2]) &&
         (iVar2 = (int)(short)(char)(&DAT_005482d4)[iVar2], iVar2 <= DAT_005302a2 + -1)) {
        cStratDisplay_drawHeroIcon
                  (param_2,CONCAT22((short)((uint)(iVar2 * 0xde) >> 0x10),
                                    (&DAT_005302a4)[iVar2 * 0x6f]),
                   CONCAT22((short)((uint)(iVar2 * 0x25) >> 0x10),(&DAT_005302a6)[iVar2 * 0x6f]),0,1
                  );
        return;
      }
    }
    break;
  case 0x14:
    cStratDisplay_drawCityOwners(param_2);
    cStratDisplay_drawFrpt(param_2);
    return;
  case 0x15:
    cStratDisplay_drawStrat(param_2);
    return;
  case 0x16:
    cStratDisplay_drawVectorTo(param_2,CONCAT22(uVar4,*(undefined2 *)(param_1 + 0x16)));
    return;
  case 0x17:
    cStratDisplay_drawChooseCaps(param_2);
  }
  return;
}

/* 00411700 | cStratDisplay_PopMode | decompiled */
void __fastcall cStratDisplay_PopMode(int param_1)

{
  int iVar1;
  short sVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  
  sVar2 = *(short *)(param_1 + 0x30);
  if (-1 < sVar2) {
    iVar1 = param_1 + sVar2 * 2;
    uVar3 = *(undefined2 *)(iVar1 + 0x32);
    *(undefined2 *)(param_1 + 0x14) = uVar3;
    uVar4 = *(undefined2 *)(iVar1 + 0x42);
    *(undefined2 *)(param_1 + 0x16) = uVar4;
    *(short *)(param_1 + 0x30) = sVar2 + -1;
    cStratDisplay_ForceMode(uVar3,CONCAT22((short)((uint)iVar1 >> 0x10),uVar4));
  }
  return;
}

/* 00411740 | cStratDisplay_PushMode | decompiled */
void __fastcall cStratDisplay_PushMode(int param_1)

{
  short sVar1;
  
  if (*(short *)(param_1 + 0x30) < 7) {
    sVar1 = *(short *)(param_1 + 0x30) + 1;
    *(short *)(param_1 + 0x30) = sVar1;
    *(undefined2 *)(param_1 + 0x32 + sVar1 * 2) = *(undefined2 *)(param_1 + 0x14);
    *(undefined2 *)(param_1 + 0x42 + *(short *)(param_1 + 0x30) * 2) =
         *(undefined2 *)(param_1 + 0x16);
  }
  return;
}

/* 00411770 | cStratDisplay_GetMode | decompiled */
undefined2 __fastcall cStratDisplay_GetMode(int param_1)

{
  return *(undefined2 *)(param_1 + 0x14);
}

/* 00411780 | cStratDisplay_GetModeData | decompiled */
undefined2 __fastcall cStratDisplay_GetModeData(int param_1)

{
  return *(undefined2 *)(param_1 + 0x16);
}

/* 00411790 | cStratDisplay_DrawSeenMask | decompiled */
void __thiscall cStratDisplay_DrawSeenMask(int param_1,int param_2)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  undefined *puVar9;
  short sVar10;
  short sVar11;
  short local_16;
  short local_12;
  short local_e;
  short local_c;
  short local_a;
  short local_8;
  short local_6;
  short local_4;
  short local_2;
  
  sVar6 = DAT_004fc27a;
  if (param_2 == 0) {
    param_2 = 0x28;
  }
  sVar1 = *(short *)(param_1 + 0x20);
  sVar2 = *(short *)(param_1 + 0x22);
  sVar3 = sVar1 / DAT_004fc278;
  sVar4 = sVar2 / DAT_004fc27a;
  local_12 = 0;
  sVar7 = sVar3 * DAT_004fc278;
  local_a = 0;
  sVar8 = sVar4 * DAT_004fc27a;
  xSetColor(10);
  local_c = 0;
  if (0 < DAT_004fc27a) {
    do {
      sVar5 = DAT_004fc278;
      local_12 = local_12 + (sVar2 - sVar8);
      local_2 = sVar4;
      if (sVar6 <= local_12) {
        local_2 = sVar4 + 1;
        local_12 = local_12 - sVar6;
      }
      if (0 < local_2) {
        sVar11 = 0;
        local_e = 0;
        local_8 = 0;
        local_4 = 0;
        puVar9 = &DAT_004fc2d0 + (local_c * 10 << (DAT_004fc27e & 0x1f));
        local_6 = -1;
        local_16 = 0;
        if (0 < DAT_004fc278) {
          do {
            sVar11 = sVar11 + (sVar1 - sVar7);
            sVar10 = sVar3;
            if (sVar5 <= sVar11) {
              sVar10 = sVar3 + 1;
              sVar11 = sVar11 - sVar5;
            }
            if (0 < sVar10) {
              if ((puVar9[3] & 0x10) == 0) {
                if (local_6 == -1) {
                  local_6 = 1;
                  local_8 = local_e;
                  local_4 = sVar10;
                }
                else if (local_6 == 0) {
                  local_6 = 1;
                  local_8 = local_e;
                  local_4 = sVar10;
                }
                else if (local_6 == 1) {
                  local_4 = local_4 + sVar10;
                }
              }
              else if (local_6 == -1) {
                local_6 = 0;
              }
              else if (local_6 == 1) {
                local_6 = 0;
                if (local_2 == 1) {
                  xLineBM_long_int_int_int_int
                            (param_2,(int)local_8,(int)local_a,(int)local_4 + (int)local_8 + -1,
                             (int)local_a);
                }
                else {
                  xFillRectBM_long_int_int_int_int
                            (param_2,(int)local_8,(int)local_a,(int)local_4,(int)local_2);
                }
              }
            }
            local_16 = local_16 + 1;
            puVar9 = puVar9 + 10;
            local_e = local_e + sVar10;
          } while (local_16 < DAT_004fc278);
        }
        if (local_6 == 1) {
          if (local_2 == 1) {
            xLineBM_long_int_int_int_int
                      (param_2,(int)local_8,(int)local_a,(int)local_4 + (int)local_8 + -1,
                       (int)local_a);
          }
          else {
            xFillRectBM_long_int_int_int_int
                      (param_2,(int)local_8,(int)local_a,(int)local_4,(int)local_2);
          }
        }
      }
      local_c = local_c + 1;
      local_a = local_a + local_2;
    } while (local_c < DAT_004fc27a);
  }
  return;
}

/* 00411a30 | cStratDisplay_AddSeenSquare | decompiled */
void __thiscall cStratDisplay_AddSeenSquare(int param_1,short param_2,short param_3,short param_4)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  ushort uVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  int iVar11;
  short sVar12;
  short sVar13;
  int iVar14;
  short local_24;
  short local_20;
  short local_1c;
  short local_1a;
  short local_18;
  short sStack_16;
  short local_14;
  short local_12;
  short local_10;
  short local_e;
  
  sVar7 = DAT_004fc27a;
  sStack_16 = 1000;
  local_18 = 1000;
  sVar1 = *(short *)(param_1 + 0x20);
  local_1a = -1;
  local_1c = -1;
  sVar3 = sVar1 / DAT_004fc278;
  sVar2 = *(short *)(param_1 + 0x22);
  sVar4 = sVar2 / DAT_004fc27a;
  local_24 = 0;
  sVar8 = sVar3 * DAT_004fc278;
  local_e = 0;
  sVar9 = sVar4 * DAT_004fc27a;
  local_12 = 0;
  if (0 < DAT_004fc27a) {
    do {
      sVar6 = DAT_004fc278;
      local_24 = local_24 + (sVar2 - sVar9);
      local_14 = sVar4;
      if (sVar7 <= local_24) {
        local_14 = sVar4 + 1;
        local_24 = local_24 - sVar7;
      }
      if (local_14 < 1) {
        if ((param_4 == 0) && ((param_3 == local_12 && (param_2 == 0)))) break;
      }
      else {
        local_20 = 0;
        local_10 = 0;
        uVar5 = (ushort)((int)local_12 - (int)param_3 >> 0x1f);
        sVar10 = ((ushort)((int)local_12 - (int)param_3) ^ uVar5) - uVar5;
        if ((param_3 <= local_12) || ((int)sVar10 <= param_4 + 1)) {
          sVar13 = 0;
          if (0 < DAT_004fc278) {
            do {
              local_20 = local_20 + (sVar1 - sVar8);
              sVar12 = sVar3;
              if (sVar6 <= local_20) {
                sVar12 = sVar3 + 1;
                local_20 = local_20 - sVar6;
              }
              if (sVar12 < 1) {
                if (((param_4 == 0) && (param_3 == local_12)) && (param_2 == sVar13))
                goto LAB_00411db8;
              }
              else {
                uVar5 = (ushort)((int)sVar13 - (int)param_2 >> 0x1f);
                iVar11 = (int)sVar10 +
                         (int)(short)(((ushort)((int)sVar13 - (int)param_2) ^ uVar5) - uVar5);
                if (iVar11 <= param_4 + 1) {
                  if (((param_4 == 0) && (param_3 == local_12)) && (param_2 == sVar13)) {
                    iVar14 = (int)local_e;
                    iVar11 = (int)local_10;
                    xBlit(0x49,iVar11,iVar14,(int)sVar12,(int)local_14,0x28,iVar11,iVar14);
                    if (local_10 < sStack_16) {
                      sStack_16 = local_10;
                    }
                    if (local_e < local_18) {
                      local_18 = local_e;
                    }
                    if ((int)local_1a < sVar12 + iVar11 + -1) {
                      local_1a = local_10 + sVar12 + -1;
                    }
                    if ((int)local_1c < iVar14 + local_14 + -1) {
                      local_1c = local_14 + local_e + -1;
                    }
                    goto LAB_00411db8;
                  }
                  if ((0 < param_4) && (iVar11 <= param_4 + 1)) {
                    iVar14 = (int)local_e;
                    iVar11 = (int)local_10;
                    xBlit(0x49,iVar11,iVar14,(int)sVar12,(int)local_14,0x28,iVar11,iVar14);
                    if (local_10 < sStack_16) {
                      sStack_16 = local_10;
                    }
                    if (local_e < local_18) {
                      local_18 = local_e;
                    }
                    if ((int)local_1a < iVar11 + sVar12 + -1) {
                      local_1a = local_10 + sVar12 + -1;
                    }
                    if ((int)local_1c < iVar14 + local_14 + -1) {
                      local_1c = local_14 + local_e + -1;
                    }
                  }
                }
              }
              sVar13 = sVar13 + 1;
              local_10 = local_10 + sVar12;
            } while (sVar13 < DAT_004fc278);
          }
          if ((param_3 < local_12) && (param_4 + 1 < (int)sVar10)) break;
        }
      }
      local_12 = local_12 + 1;
      local_e = local_e + local_14;
    } while (local_12 < DAT_004fc27a);
  }
LAB_00411db8:
  if (((-1 < local_1a) && (-1 < local_1c)) && (*(code **)(param_1 + 4) != (code *)0x0)) {
    (**(code **)(param_1 + 4))
              (0x28,0,0,CONCAT22(local_14,sStack_16),CONCAT22(sStack_16,local_18),
               (local_1a - sStack_16) + 1,(local_1c - local_18) + 1);
  }
  return;
}

/* 00411e10 | cStratDisplay_drawChooseCaps | decompiled */
void cStratDisplay_drawChooseCaps(undefined4 param_1)

{
  byte bVar1;
  short sVar2;
  char cVar3;
  int iVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  short sVar11;
  int iVar12;
  short local_1a;
  short local_18;
  short local_16;
  short local_14;
  int *local_10;
  int local_c;
  int local_8;
  code *local_4;
  
  local_4 = (code *)chosenCapitolsArray();
  if ((DAT_00534804._2_1_ & 0x10) == 0) {
    local_1a = 0;
    if (0 < DAT_005302a2) {
      local_4 = *(code **)(*local_10 + 0x2c);
      do {
        iVar8 = (int)local_1a;
        iVar7 = iVar8 * 0xde;
        (*local_4)(CONCAT22((short)((uint)&local_18 >> 0x10),(&DAT_005302a4)[iVar8 * 0x6f]),
                   CONCAT22((short)((uint)(iVar8 * 9) >> 0x10),(&DAT_005302a6)[iVar8 * 0x6f]),
                   &local_16,&local_18);
        local_16 = local_16 + (short)local_10[6];
        local_18 = local_18 + *(short *)((int)local_10 + 0x1a);
        if ((&DAT_00530348)[iVar7] == '\0') {
          sVar11 = 0x96;
          sVar5 = 8;
          sVar6 = 0x20;
          uVar10 = 0x38;
          local_c = CONCAT22(local_c._2_2_,8);
        }
        else {
          bVar1 = (&DAT_00530349)[iVar7];
          sVar5 = 8;
          if (bVar1 < 8) {
            cVar3 = isCapitalChoiceDoneForSide(bVar1);
            if (cVar3 != '\0') {
              sVar5 = local_16 + -6;
              sVar6 = local_18 + -6;
              if (sVar5 < 0) {
                local_16 = 0;
              }
              if (sVar6 < 0) {
                local_18 = 0;
              }
              if ((short)local_10[8] + -0x13 < (int)sVar5) {
                sVar5 = (short)local_10[8] + -0x13;
              }
              if (*(short *)((int)local_10 + 0x22) + -0x13 < (int)sVar6) {
                sVar6 = *(short *)((int)local_10 + 0x22) + -0x13;
              }
              xTrans(0x38,0x1e2,0,0x13,0x13,param_1,(int)sVar5,(int)sVar6);
            }
            sVar5 = 0xb;
            local_c = CONCAT22(local_c._2_2_,0xe);
            local_16 = local_16 + -2;
            local_18 = local_18 + -3;
            bVar1 = (&DAT_00530349)[iVar7];
            sVar6 = ((byte)(&DAT_00530349)[iVar7] / 3) * 0x25 + 1;
          }
          else {
            local_c = CONCAT22(local_c._2_2_,8);
            sVar6 = (bVar1 / 3) * 0x25 + 0x1b;
          }
          sVar11 = ((ushort)bVar1 % 3) * 0x35 + 0x21;
          uVar10 = 7;
        }
        if (local_16 < 0) {
          local_16 = 0;
        }
        if (local_18 < 0) {
          local_18 = 0;
        }
        local_8 = (int)sVar5;
        if ((short)local_10[8] - local_8 < (int)local_16) {
          local_16 = (short)local_10[8] - sVar5;
        }
        if ((int)*(short *)((int)local_10 + 0x22) - (int)(short)local_c < (int)local_18) {
          local_18 = *(short *)((int)local_10 + 0x22) - (short)local_c;
        }
        xTrans(uVar10,sVar11,sVar6,local_8,(int)(short)local_c,param_1,(int)local_16,(int)local_18);
        local_1a = local_1a + 1;
      } while (local_1a < DAT_005302a2);
    }
    return;
  }
  sVar5 = (short)local_10[8];
  sVar11 = sVar5 / 3;
  local_14 = (short)((sVar5 * 2) / 3);
  sVar6 = *(short *)((int)local_10 + 0x22);
  sVar2 = sVar6 / 3;
  xFillRectBM_long_int_int_int_int_short(param_1,0,0,(int)sVar5,(int)sVar6,10);
  local_8 = (int)sVar11;
  local_c = (int)(short)(sVar6 + -1);
  xLineBM_long_int_int_int_int_short(param_1,local_8,0,local_8,local_c,0x17);
  iVar9 = (int)local_14;
  xLineBM_long_int_int_int_int_short(param_1,iVar9,0,iVar9,local_c,0x17);
  iVar8 = (int)sVar2;
  iVar7 = (int)(short)(sVar5 + -1);
  xLineBM_long_int_int_int_int_short(param_1,0,iVar8,iVar7,iVar8,0x17);
  iVar12 = (int)(short)((sVar6 * 2) / 3);
  xLineBM_long_int_int_int_int_short(param_1,0,iVar12,iVar7,iVar12,0x17);
  local_1a = 0;
  do {
    sVar5 = *(short *)((int)local_4 + local_1a * 2);
    if (sVar5 < 0) goto LAB_004120d6;
    switch(sVar5) {
    case 0:
      local_16 = sVar11 / 2;
      iVar4 = (int)sVar2;
      break;
    case 1:
      local_16 = (short)((local_8 + iVar9) / 2);
      iVar4 = (int)sVar2;
      break;
    case 2:
      local_16 = (short)((iVar9 + iVar7) / 2);
      iVar4 = (int)sVar2;
      break;
    case 3:
      local_16 = sVar11 / 2;
      iVar4 = iVar8 + iVar12;
      break;
    case 4:
      local_16 = (short)((local_8 + iVar9) / 2);
      iVar4 = iVar8 + iVar12;
      break;
    case 5:
      local_16 = (short)((iVar9 + iVar7) / 2);
      iVar4 = iVar8 + iVar12;
      break;
    case 6:
      iVar4 = (int)sVar11;
      goto LAB_00411fea;
    case 7:
      iVar4 = local_8 + iVar9;
      goto LAB_00411fea;
    case 8:
      iVar4 = iVar9 + iVar7;
LAB_00411fea:
      local_16 = (short)(iVar4 / 2);
      iVar4 = local_c + iVar12;
      break;
    default:
      goto switchD_00411f49_default;
    }
    local_18 = (short)(iVar4 / 2);
switchD_00411f49_default:
    local_18 = local_18 + -0x12;
    local_16 = local_16 + -0xf;
    if (local_16 < 0) {
      local_16 = 0;
    }
    if (local_18 < 0) {
      local_18 = 0;
    }
    if ((short)local_10[8] + -0x1f < (int)local_16) {
      local_16 = (short)local_10[8] + -0x1f;
    }
    local_14 = *(short *)((int)local_10 + 0x22);
    if (local_14 + -0x24 < (int)local_18) {
      local_18 = local_14 + -0x24;
    }
    xTrans(7,(int)(short)((local_1a % 3) * 0x35 + 1),(int)(short)((local_1a / 3) * 0x25 + 1),0x1f,
           0x24,param_1,(int)local_16,(int)local_18);
LAB_004120d6:
    local_1a = local_1a + 1;
    if (7 < local_1a) {
      return;
    }
  } while( true );
}

/* 00412380 | cStratDisplay_drawCityOwners | decompiled */
void __thiscall cStratDisplay_drawCityOwners(int *param_1,undefined4 param_2)

{
  int iVar1;
  bool bVar2;
  short sVar3;
  int iVar4;
  undefined4 uVar5;
  short sVar6;
  short sVar7;
  short local_8;
  short local_6;
  code *local_4;
  
  sVar7 = 0;
  if (0 < DAT_005302a2) {
    local_4 = *(code **)(*param_1 + 0x2c);
    do {
      iVar4 = (int)sVar7;
      iVar1 = iVar4 * 0xde;
      (*local_4)(CONCAT22((short)((uint)&local_8 >> 0x10),(&DAT_005302a4)[iVar4 * 0x6f]),
                 CONCAT22((short)((uint)(iVar4 * 9) >> 0x10),(&DAT_005302a6)[iVar4 * 0x6f]),&local_6
                 ,&local_8);
      local_6 = local_6 + (short)param_1[6];
      local_8 = local_8 + *(short *)((int)param_1 + 0x1a);
      if (DAT_005592ca == 4) {
        if (sVar7 == DAT_0055a35a) {
          sVar3 = local_6 + -3;
          sVar6 = local_8 + -4;
          if (sVar3 < 0) {
            sVar3 = 0;
          }
          if (sVar6 < 0) {
            sVar6 = 0;
          }
          if ((short)param_1[8] + -8 < (int)sVar3) {
            sVar3 = (short)param_1[8] + -0xe;
          }
          if (*(short *)((int)param_1 + 0x22) + -8 < (int)sVar6) {
LAB_004124d7:
            sVar6 = *(short *)((int)param_1 + 0x22) + -0xf;
          }
LAB_004124df:
          xTrans(0x38,0x1c8,0x10,0xe,0xf,param_2,(int)sVar3,(int)sVar6);
        }
      }
      else if (DAT_005592ca == 6) {
        sVar3 = 0;
        bVar2 = false;
        do {
          if (((&DAT_0052efa8)[sVar3 * 0x1f8] != '\0') && ((&DAT_0052f09c)[sVar3 * 0xfc] == sVar7))
          {
            bVar2 = true;
            break;
          }
          sVar3 = sVar3 + 1;
        } while (sVar3 < 8);
        if (bVar2) {
          sVar3 = local_6 + -3;
          sVar6 = local_8 + -4;
          if (sVar3 < 0) {
            sVar3 = 0;
          }
          if (sVar6 < 0) {
            sVar6 = 0;
          }
          if ((short)param_1[8] + -8 < (int)sVar3) {
            sVar3 = (short)param_1[8] + -0xe;
          }
          if (*(short *)((int)param_1 + 0x22) + -8 < (int)sVar6) goto LAB_004124d7;
          goto LAB_004124df;
        }
      }
      if (local_6 < 0) {
        local_6 = 0;
      }
      if (local_8 < 0) {
        local_8 = 0;
      }
      if ((short)param_1[8] + -8 < (int)local_6) {
        local_6 = (short)param_1[8] + -8;
      }
      if (*(short *)((int)param_1 + 0x22) + -8 < (int)local_8) {
        local_8 = *(short *)((int)param_1 + 0x22) + -8;
      }
      if ((&DAT_00530348)[iVar1] == '\0') {
        sVar3 = 0x96;
        uVar5 = 0x38;
        sVar6 = 0x20;
      }
      else {
        sVar3 = ((ushort)(byte)(&DAT_00530349)[iVar1] % 3) * 0x35 + 0x21;
        sVar6 = ((byte)(&DAT_00530349)[iVar1] / 3) * 0x25 + 0x1b;
        uVar5 = 7;
      }
      sVar7 = sVar7 + 1;
      xTrans(uVar5,sVar3,sVar6,8,8,param_2,(int)local_6,(int)local_8);
    } while (sVar7 < DAT_005302a2);
  }
  return;
}

/* 004125f0 | cStratDisplay_drawStrat | decompiled */
void __thiscall cStratDisplay_drawStrat(int *param_1,undefined4 param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  short sVar4;
  undefined4 uVar5;
  int iVar6;
  short sVar7;
  undefined2 uVar8;
  short sVar9;
  short local_4;
  short local_2;
  
  sVar9 = 0;
  if (0 < DAT_005302a2) {
    do {
      iVar3 = (int)sVar9;
      iVar6 = iVar3 * 0xde;
      cVar2 = DAT_0055d169;
      if ((byte)(&DAT_00530349)[iVar3 * 0xde] == DAT_00558f98) {
        cVar2 = DAT_0055d168;
      }
      if (cVar2 != '\0') {
        (**(code **)(*param_1 + 0x2c))
                  (CONCAT22((short)((uint)&local_4 >> 0x10),(&DAT_005302a4)[iVar3 * 0x6f]),
                   CONCAT22((short)((uint)(iVar3 * 9) >> 0x10),(&DAT_005302a6)[iVar3 * 0x6f]),
                   &local_2,&local_4);
        local_2 = local_2 + (short)param_1[6];
        local_4 = local_4 + *(short *)((int)param_1 + 0x1a);
        if (DAT_005592ca == 4) {
          if (sVar9 == DAT_0055a35a) {
            sVar4 = local_2 + -3;
            sVar7 = local_4 + -4;
            if (sVar4 < 0) {
              sVar4 = 0;
            }
            if (sVar7 < 0) {
              sVar7 = 0;
            }
            if ((short)param_1[8] + -8 < (int)sVar4) {
              sVar4 = (short)param_1[8] + -0xe;
            }
            if (*(short *)((int)param_1 + 0x22) + -8 < (int)sVar7) {
LAB_00412770:
              sVar7 = *(short *)((int)param_1 + 0x22) + -0xf;
            }
LAB_00412778:
            xTrans(0x38,0x1c8,0x10,0xe,0xf,param_2,(int)sVar4,(int)sVar7);
          }
        }
        else if (DAT_005592ca == 6) {
          sVar4 = 0;
          bVar1 = false;
          do {
            if (((&DAT_0052efa8)[sVar4 * 0x1f8] != '\0') && ((&DAT_0052f09c)[sVar4 * 0xfc] == sVar9)
               ) {
              bVar1 = true;
              break;
            }
            sVar4 = sVar4 + 1;
          } while (sVar4 < 8);
          if (bVar1) {
            sVar4 = local_2 + -3;
            sVar7 = local_4 + -4;
            if (sVar4 < 0) {
              sVar4 = 0;
            }
            if (sVar7 < 0) {
              sVar7 = 0;
            }
            if ((short)param_1[8] + -8 < (int)sVar4) {
              sVar4 = (short)param_1[8] + -0xe;
            }
            if (*(short *)((int)param_1 + 0x22) + -8 < (int)sVar7) goto LAB_00412770;
            goto LAB_00412778;
          }
        }
        if (local_2 < 0) {
          local_2 = 0;
        }
        if (local_4 < 0) {
          local_4 = 0;
        }
        if ((short)param_1[8] + -8 < (int)local_2) {
          local_2 = (short)param_1[8] + -8;
        }
        if (*(short *)((int)param_1 + 0x22) + -8 < (int)local_4) {
          local_4 = *(short *)((int)param_1 + 0x22) + -8;
        }
        if ((&DAT_00530348)[iVar6] == '\0') {
          sVar4 = 0x96;
          uVar5 = 0x38;
          sVar7 = 0x20;
        }
        else {
          sVar4 = ((ushort)(byte)(&DAT_00530349)[iVar6] % 3) * 0x35 + 0x21;
          sVar7 = ((byte)(&DAT_00530349)[iVar6] / 3) * 0x25 + 0x1b;
          uVar5 = 7;
        }
        xTrans(uVar5,sVar4,sVar7,8,8,param_2,(int)local_2,(int)local_4);
      }
      sVar9 = sVar9 + 1;
    } while (sVar9 < DAT_005302a2);
  }
  if ((DAT_0055d16a != '\0') && (sVar9 = 0, 0 < DAT_00550cea)) {
    do {
      iVar6 = (int)sVar9;
      if ((1 << ((byte)DAT_00558f98 & 0x1f) &
          *(ushort *)
           (&DAT_004fc2d8 +
           (short)(&DAT_00550cec)[iVar6 * 0x5c] * 10 +
           ((short)(&DAT_00550cee)[iVar6 * 0x5c] * 10 << (DAT_004fc27e & 0x1f))) & 0xff) != 0) {
        (**(code **)(*param_1 + 0x2c))
                  ((&DAT_00550cec)[iVar6 * 0x5c],(&DAT_00550cee)[iVar6 * 0x5c],&local_2,&local_4);
        local_2 = local_2 + -1;
        local_4 = local_4 + -1;
        if (local_2 < 0) {
          local_2 = 0;
        }
        if (local_4 < 0) {
          local_4 = 0;
        }
        if ((short)param_1[8] + -3 < (int)local_2) {
          local_2 = (short)param_1[8] + -3;
        }
        if (*(short *)((int)param_1 + 0x22) + -3 < (int)local_4) {
          local_4 = *(short *)((int)param_1 + 0x22) + -3;
        }
        if ((&DAT_00550d81)[iVar6 * 0xb8] == '\0') {
          uVar8 = 0x72;
        }
        else {
          uVar8 = 0x75;
        }
        xBlit(0x38,uVar8,0x2a,3,3,param_2,(int)local_2,(int)local_4);
      }
      sVar9 = sVar9 + 1;
    } while (sVar9 < DAT_00550cea);
  }
  return;
}

/* 004129c0 | cStratDisplay_drawVectorTo | decompiled */
void __thiscall cStratDisplay_drawVectorTo(int *param_1,undefined4 param_2,short param_3)

{
  int iVar1;
  int iVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  undefined2 local_1a;
  undefined2 local_18;
  short sStack_16;
  short sStack_14;
  short local_12;
  short local_10;
  short local_e;
  int iStack_c;
  undefined4 uStack_8;
  int iStack_4;
  
  local_12 = 0;
  if (0 < DAT_005302a2) {
    do {
      iVar2 = (int)local_12;
      iVar1 = iVar2 * 0xde;
      if ((byte)(&DAT_00530349)[iVar1] == DAT_00530160) {
        local_18 = 0xb;
        local_1a = 0xe;
        (**(code **)(*param_1 + 0x2c))
                  (CONCAT22((short)((uint)&local_10 >> 0x10),(&DAT_005302a4)[iVar2 * 0x6f]),
                   CONCAT22((short)((uint)(iVar2 * 9) >> 0x10),(&DAT_005302a6)[iVar2 * 0x6f]),
                   &local_e,&local_10);
        local_e = local_e + (short)param_1[6] + -2;
        local_10 = local_10 + *(short *)((int)param_1 + 0x1a) + -3;
        if (local_e < 0) {
          local_e = 0;
        }
        if (local_10 < 0) {
          local_10 = 0;
        }
        iStack_c = (int)(short)param_1[8];
        if (iStack_c + -0xb < (int)local_e) {
          local_e = (short)param_1[8] + -0xb;
        }
        iStack_4 = (int)*(short *)((int)param_1 + 0x22);
        if (iStack_4 + -0xe < (int)local_10) {
          local_10 = *(short *)((int)param_1 + 0x22) + -0xe;
        }
        uStack_8 = 7;
        sStack_14 = ((ushort)(byte)(&DAT_00530349)[iVar1] % 3) * 0x35 + 0x21;
        sStack_16 = ((byte)(&DAT_00530349)[iVar1] / 3) * 0x25 + 1;
        if (local_12 == param_3) {
          sVar3 = local_e + -1;
          sVar4 = local_10 + -1;
          sVar6 = 0xd;
          sVar5 = 0x10;
          if (sVar3 < 0) {
            sVar6 = local_e + 0xc;
            sVar3 = 0;
          }
          if (sVar4 < 0) {
            sVar5 = local_10 + 0xf;
            sVar4 = 0;
          }
          if (iStack_c - sVar6 < (int)sVar3) {
            sVar6 = (short)param_1[8] - sVar3;
            sVar3 = (short)param_1[8] - sVar6;
          }
          if (iStack_4 - sVar5 < (int)sVar4) {
            sVar5 = *(short *)((int)param_1 + 0x22) - sVar4;
            sVar4 = *(short *)((int)param_1 + 0x22) - sVar5;
          }
          xDrawRectBM_long_int_int_int_int_short
                    (param_2,(int)sVar3,(int)sVar4,(int)sVar6,(int)sVar5,0xf);
        }
      }
      else {
        local_18 = 8;
        local_1a = 8;
        (**(code **)(*param_1 + 0x2c))
                  (CONCAT22((short)((uint)&local_10 >> 0x10),(&DAT_005302a4)[iVar2 * 0x6f]),
                   (&DAT_005302a6)[iVar2 * 0x6f],&local_e,&local_10);
        local_e = local_e + (short)param_1[6];
        local_10 = local_10 + *(short *)((int)param_1 + 0x1a);
        if (local_e < 0) {
          local_e = 0;
        }
        if (local_10 < 0) {
          local_10 = 0;
        }
        if ((short)param_1[8] + -8 < (int)local_e) {
          local_e = (short)param_1[8] + -8;
        }
        if (*(short *)((int)param_1 + 0x22) + -8 < (int)local_10) {
          local_10 = *(short *)((int)param_1 + 0x22) + -8;
        }
        if ((&DAT_00530348)[iVar1] == '\0') {
          uStack_8 = 0x38;
          sStack_14 = 0x96;
          sStack_16 = 0x20;
        }
        else {
          uStack_8 = 7;
          sStack_14 = ((ushort)(byte)(&DAT_00530349)[iVar1] % 3) * 0x35 + 0x21;
          sStack_16 = ((byte)(&DAT_00530349)[iVar1] / 3) * 0x25 + 0x1b;
        }
      }
      xTrans(uStack_8,sStack_14,sStack_16,local_18,local_1a,param_2,(int)local_e,(int)local_10);
      local_12 = local_12 + 1;
    } while (local_12 < DAT_005302a2);
  }
  return;
}

/* 00412ce0 | cStratDisplay_drawCityBox | decompiled */
void __thiscall cStratDisplay_drawCityBox(int *param_1,undefined4 param_2,short param_3)

{
  short sVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  undefined4 unaff_ESI;
  short sVar5;
  short sStack_14;
  short sStack_12;
  undefined1 local_4 [2];
  undefined1 local_2 [2];
  
  sVar2 = 10;
  sVar5 = 10;
  if ((-1 < param_3) && (param_3 < DAT_005302a2)) {
    iVar4 = (int)param_3;
    sVar3 = (short)((uint)local_4 >> 0x10);
    (**(code **)(*param_1 + 0x2c))
              (CONCAT22((short)((uint)(iVar4 * 0xde) >> 0x10),(&DAT_005302a4)[iVar4 * 0x6f]),
               CONCAT22(sVar3,(&DAT_005302a6)[iVar4 * 0x6f]),local_2);
    sVar3 = sVar3 + (short)param_1[6] + -1;
    sStack_14 = (short)local_4;
    sVar1 = sStack_14 + *(short *)((int)param_1 + 0x1a) + -1;
    sStack_12 = sVar3;
    if (sVar3 < 0) {
      sStack_12 = 0;
      sVar2 = sVar3 + 10;
    }
    sStack_14 = sVar1;
    if (sVar1 < 0) {
      sStack_14 = 0;
      sVar5 = sVar1 + 10;
    }
    sVar3 = (short)param_1[8];
    if ((int)sVar3 - (int)sVar2 < (int)sStack_12) {
      sVar2 = sVar3 - sStack_12;
      sStack_12 = sVar3 - sVar2;
    }
    sVar3 = *(short *)((int)param_1 + 0x22);
    if ((int)sVar3 - (int)sVar5 < (int)sStack_14) {
      sVar5 = sVar3 - sStack_14;
      sStack_14 = sVar3 - sVar5;
    }
    xDrawRectBM_long_int_int_int_int_short
              (unaff_ESI,(int)sStack_12,(int)sStack_14,(int)sVar2,(int)sVar5,0xf);
  }
  return;
}

/* 00412e00 | cStratDisplay_drawCityOwnersTurn | decompiled */
void __thiscall cStratDisplay_drawCityOwnersTurn(int *param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  short sVar3;
  int iVar4;
  short sVar5;
  int iVar6;
  short sVar7;
  short local_8;
  short local_6;
  code *local_4;
  
  sVar7 = 0;
  iVar4 = (int)(short)(*(short *)((int)param_1 + 0x16) + -1) * (int)DAT_005302a2 + DAT_004f2878;
  if (0 < DAT_005302a2) {
    local_4 = *(code **)(*param_1 + 0x2c);
    do {
      iVar6 = (int)sVar7;
      (*local_4)(CONCAT22((short)((uint)(iVar6 * 0xde) >> 0x10),(&DAT_005302a4)[iVar6 * 0x6f]),
                 CONCAT22((short)((uint)&local_8 >> 0x10),(&DAT_005302a6)[iVar6 * 0x6f]),&local_6,
                 &local_8);
      local_6 = local_6 + (short)param_1[6];
      local_8 = local_8 + *(short *)((int)param_1 + 0x1a);
      if (local_6 < 0) {
        local_6 = 0;
      }
      if (local_8 < 0) {
        local_8 = 0;
      }
      if ((short)param_1[8] + -8 < (int)local_6) {
        local_6 = (short)param_1[8] + -8;
      }
      if (*(short *)((int)param_1 + 0x22) + -8 < (int)local_8) {
        local_8 = *(short *)((int)param_1 + 0x22) + -8;
      }
      cVar1 = *(char *)(iVar4 + iVar6);
      if (cVar1 < '\0') {
        sVar5 = 0x96;
        uVar2 = 0x38;
        sVar3 = 0x20;
      }
      else {
        sVar5 = (cVar1 % '\x03') * 0x35 + 0x21;
        sVar3 = (cVar1 / '\x03') * 0x25 + 0x1b;
        uVar2 = 7;
      }
      sVar7 = sVar7 + 1;
      xTrans(uVar2,(int)sVar5,(int)sVar3,8,8,param_2,(int)local_6,(int)local_8);
    } while (sVar7 < DAT_005302a2);
  }
  return;
}

/* 00412f60 | cStratDisplay_drawMana | decompiled */
void cStratDisplay_drawMana(undefined4 param_1)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  undefined2 uVar4;
  short sVar5;
  
  sVar5 = 0;
  if (0 < DAT_005302a2) {
    do {
      iVar3 = (int)sVar5;
      iVar1 = iVar3 * 0xde;
      if ((((&DAT_00530348)[iVar3 * 0xde] != '\0') && ((&DAT_0053034c)[iVar1] != 0)) &&
         (bVar2 = (&DAT_0053034d)[iVar1], bVar2 != 0)) {
        if (3 < bVar2) {
          bVar2 = 4;
        }
        uVar4 = (undefined2)((uint)(iVar3 * 0x25) >> 0x10);
        cStratDisplay_drawManaIcon
                  (param_1,CONCAT22((short)((uint)iVar1 >> 0x10),(&DAT_005302a4)[iVar3 * 0x6f]),
                   CONCAT22(uVar4,(&DAT_005302a6)[iVar3 * 0x6f]),
                   CONCAT22((short)((uint)(iVar3 * 0x6f) >> 0x10),(byte)(&DAT_0053034c)[iVar1] - 1),
                   CONCAT22(uVar4,bVar2 - 1));
      }
      sVar5 = sVar5 + 1;
    } while (sVar5 < DAT_005302a2);
  }
  return;
}

/* 00412ff0 | cStratDisplay_drawSpellData | decompiled */
void __thiscall cStratDisplay_drawSpellData(int param_1,undefined4 param_2)

{
  short sVar1;
  int iVar2;
  short sVar3;
  
  sVar3 = 0;
  if (0 < DAT_00568928) {
    do {
      iVar2 = (int)sVar3;
      sVar1 = *(short *)(param_1 + 0x16) - sVar3;
      sVar3 = sVar3 + 1;
      cStratDisplay_drawSpellIcon
                (param_2,CONCAT22((short)((uint)(iVar2 * 0x6a) >> 0x10),
                                  (&DAT_00568930)[iVar2 * 0x35]),
                 CONCAT22((short)((uint)(iVar2 * 0x69) >> 0x10),(&DAT_00568932)[iVar2 * 0x35]),
                 CONCAT31((int3)(CONCAT22((short)((uint)(iVar2 * 0x15) >> 0x10),sVar1) >> 8),
                          sVar1 == 0));
    } while (sVar3 < DAT_00568928);
  }
  return;
}

/* 00413050 | cStratDisplay_drawHeroIcon | decompiled */
void __thiscall
cStratDisplay_drawHeroIcon
          (int *param_1,char param_2,undefined2 param_3,undefined4 param_4,char param_5)

{
  undefined4 unaff_ESI;
  short sStack_14;
  short sStack_12;
  undefined1 local_4 [2];
  undefined1 local_2 [2];
  
  (**(code **)(*param_1 + 0x2c))(CONCAT22((short)((uint)local_4 >> 0x10),param_3),param_4,local_2);
  sStack_12 = (short)((uint)local_4 >> 0x10);
  sStack_12 = sStack_12 + (short)param_1[6] + -2;
  sStack_14 = (short)local_4;
  sStack_14 = sStack_14 + *(short *)((int)param_1 + 0x1a) + -2;
  if (sStack_12 < 0) {
    sStack_12 = 0;
  }
  if (sStack_14 < 0) {
    sStack_14 = 0;
  }
  if ((short)param_1[8] + -0xd < (int)sStack_12) {
    sStack_12 = (short)param_1[8] + -0xd;
  }
  if (*(short *)((int)param_1 + 0x22) + -0xf < (int)sStack_14) {
    sStack_14 = *(short *)((int)param_1 + 0x22) + -0xf;
  }
  xTrans(0x38,-(param_5 == '\0') & 0xd,0x20,0xd,0xf,unaff_ESI,(int)sStack_12,(int)sStack_14);
  if (param_2 != '\0') {
    sStack_12 = sStack_12 + -6;
    sStack_14 = sStack_14 + -4;
    if (sStack_12 < 0) {
      sStack_12 = 0;
    }
    if (sStack_14 < 0) {
      sStack_14 = 0;
    }
    if ((short)param_1[8] + -0xb < (int)sStack_12) {
      sStack_12 = (short)param_1[8] + -0xb;
    }
    if (*(short *)((int)param_1 + 0x22) + -0xf < (int)sStack_14) {
      sStack_14 = *(short *)((int)param_1 + 0x22) + -0xf;
    }
    xTrans(0x38,0x105,0,0xb,0xf,unaff_ESI,(int)sStack_12,(int)sStack_14);
  }
  return;
}

/* 004131b0 | cStratDisplay_drawExpRuinIcon | decompiled */
void __thiscall
cStratDisplay_drawExpRuinIcon(int *param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4)

{
  short sVar1;
  short sVar2;
  undefined1 *puVar3;
  undefined1 local_4 [2];
  undefined1 local_2 [2];
  
  puVar3 = local_4;
  (**(code **)(*param_1 + 0x2c))
            (CONCAT22((short)((uint)local_4 >> 0x10),param_3),param_4,local_2,local_4);
  sVar1 = (short)((uint)param_4 >> 0x10) + (short)param_1[6] + -7;
  sVar2 = (short)param_4 + *(short *)((int)param_1 + 0x1a) + -7;
  if (sVar1 < 0) {
    sVar1 = 0;
  }
  if (sVar2 < 0) {
    sVar2 = 0;
  }
  if ((short)param_1[8] + -0xe < (int)sVar1) {
    sVar1 = (short)param_1[8] + -0xe;
  }
  if (*(short *)((int)param_1 + 0x22) + -0xe < (int)sVar2) {
    sVar2 = *(short *)((int)param_1 + 0x22) + -0xe;
  }
  xTrans(0x38,0x1a,0x20,0xe,0xe,puVar3,(int)sVar1,(int)sVar2);
  return;
}

/* 00413270 | cStratDisplay_drawArmyPos | decompiled */
void __thiscall cStratDisplay_drawArmyPos(int *param_1,undefined4 param_2)

{
  short sVar1;
  uint unaff_ESI;
  uint unaff_EDI;
  uint uVar2;
  short local_4;
  short local_2;
  
  uVar2 = unaff_EDI & 0xffff0000;
  if (0 < *(short *)((int)param_1 + 0x22)) {
    do {
      unaff_ESI = unaff_ESI & 0xffff0000;
      if (0 < (short)param_1[8]) {
        do {
          if ((((uVar2 & 1) == 0) || ((unaff_ESI & 1) != 0)) &&
             (((unaff_ESI & 1) == 0 || ((uVar2 & 1) != 0)))) {
            (**(code **)(*param_1 + 0x28))(unaff_ESI,uVar2,&local_2,&local_4,0,0);
            if (*(char *)((*(ushort *)
                            (&DAT_004fc2d2 + local_2 * 10 + (local_4 * 10 << (DAT_004fc27e & 0x1f)))
                          & 0xff) + DAT_005698bc) == '\0') {
              xSetPixelBM_long_int_int_short(param_2,(int)(short)unaff_ESI,(int)(short)uVar2,10);
            }
          }
          sVar1 = (short)unaff_ESI + 1;
          unaff_ESI = CONCAT22((short)(unaff_ESI >> 0x10),sVar1);
        } while (sVar1 < (short)param_1[8]);
      }
      sVar1 = (short)uVar2 + 1;
      uVar2 = CONCAT22((short)(uVar2 >> 0x10),sVar1);
    } while (sVar1 < *(short *)((int)param_1 + 0x22));
  }
  return;
}

/* 00413340 | cStratDisplay_drawProduction | decompiled */
void __thiscall
cStratDisplay_drawProduction(int *param_1,undefined4 param_2,char param_3,short param_4)

{
  char cVar1;
  code *pcVar2;
  bool bVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  short sVar10;
  undefined2 uVar11;
  undefined2 extraout_var;
  int iVar12;
  short unaff_SI;
  short sVar13;
  uint *puVar14;
  short unaff_DI;
  char *pcVar15;
  char *pcVar16;
  uint *puVar17;
  undefined4 local_1e;
  short sStack_1a;
  short sStack_18;
  short sStack_16;
  short local_14;
  short local_12;
  uint local_10;
  uint local_c [3];
  
  local_10 = CONCAT22(local_10._2_2_,DAT_00530160);
  sVar13 = 0;
  if (0 < DAT_005302a2) {
    local_c[0] = (uint)DAT_00530160;
    do {
      iVar5 = (int)sVar13;
      if ((byte)(&DAT_00530349)[iVar5 * 0xde] == local_c[0]) {
        (**(code **)(*param_1 + 0x2c))
                  (CONCAT22((short)((uint)&local_14 >> 0x10),(&DAT_005302a4)[iVar5 * 0x6f]),
                   CONCAT22((short)((uint)(iVar5 * 9) >> 0x10),(&DAT_005302a6)[iVar5 * 0x6f]),
                   &local_12,&local_14);
        local_12 = local_12 + (short)param_1[6] + -1;
        local_14 = local_14 + *(short *)((int)param_1 + 0x1a) + -1;
        if (local_12 < 0) {
          local_12 = 0;
        }
        if (local_14 < 0) {
          local_14 = 0;
        }
        if ((short)param_1[8] + -10 < (int)local_12) {
          local_12 = (short)param_1[8] + -10;
        }
        if (*(short *)((int)param_1 + 0x22) + -10 < (int)local_14) {
          local_14 = *(short *)((int)param_1 + 0x22) + -10;
        }
        uVar8 = local_1e >> 8;
        local_1e = local_1e & 0xffffff00;
        bVar3 = false;
        if ((-1 < (char)(&DAT_0053037e)[iVar5 * 0xde]) && (param_3 != '\0')) {
          local_1e = CONCAT31((int3)uVar8,1);
        }
        if ((param_3 != '\0') && (sVar10 = 0, 0 < DAT_005302a2)) {
          do {
            if ((char)(&DAT_0053037e)[sVar10 * 0xde] == sVar13) {
              bVar3 = true;
              break;
            }
            sVar10 = sVar10 + 1;
          } while (sVar10 < DAT_005302a2);
        }
        if ((&DAT_0053037c)[iVar5 * 0xde] == '\0') {
          if (param_4 == sVar13) {
            if ((char)local_1e == '\0') {
              if (bVar3) {
                uVar4 = 0x8c;
              }
              else {
                uVar4 = 0x68;
              }
              goto LAB_00413511;
            }
            uVar4 = 0x68;
            uVar11 = 0x2a;
          }
          else {
            if ((char)local_1e == '\0') {
              if (bVar3) {
                uVar4 = 0x7a;
              }
              else {
                uVar4 = 0x56;
              }
              goto LAB_00413511;
            }
            uVar4 = 0x56;
            uVar11 = 0x2a;
          }
        }
        else if (param_4 == sVar13) {
          if ((char)local_1e == '\0') {
            if (bVar3) {
              uVar4 = 0x83;
            }
            else {
              uVar4 = 0x5f;
            }
LAB_00413511:
            uVar11 = 0x20;
          }
          else {
            uVar4 = 0x5f;
            uVar11 = 0x2a;
          }
        }
        else {
          if ((char)local_1e == '\0') {
            if (bVar3) {
              uVar4 = 0x71;
            }
            else {
              uVar4 = 0x4d;
            }
            goto LAB_00413511;
          }
          uVar4 = 0x4d;
          uVar11 = 0x2a;
        }
        xTrans(0x38,uVar4,uVar11,10,10,param_2,(int)local_12,(int)local_14);
      }
      sVar13 = sVar13 + 1;
    } while (sVar13 < DAT_005302a2);
  }
  if ((param_3 != '\0') && (local_1e = local_1e & 0xffff0000, 0 < DAT_005302a2)) {
    local_10 = (uint)(short)local_10;
    do {
      iVar6 = (int)(short)local_1e;
      iVar5 = iVar6 * 0xde;
      if (((byte)(&DAT_00530349)[iVar6 * 0xde] == local_10) && (-1 < (char)(&DAT_0053037e)[iVar5]))
      {
        iVar7 = (int)(char)(&DAT_0053037e)[iVar5];
        uVar4 = (undefined2)((uint)(iVar7 * 0x25) >> 0x10);
        cStratDisplay_drawLine
                  (param_2,CONCAT22(uVar4,(&DAT_005302a4)[iVar6 * 0x6f]),
                   CONCAT22((short)((uint)(iVar7 * 9) >> 0x10),(&DAT_005302a6)[iVar6 * 0x6f]),
                   CONCAT22((short)((uint)(iVar7 * 0xde) >> 0x10),(&DAT_005302a4)[iVar7 * 0x6f]),
                   CONCAT22(uVar4,(&DAT_005302a6)[iVar7 * 0x6f]),0x48);
        uVar4 = getVectoringDistance(local_1e,(short)(char)(&DAT_0053037e)[iVar5]);
        switch(uVar4) {
        case 0xfffb:
          pcVar15 = &DAT_004f288c;
          break;
        case 0xfffc:
          pcVar15 = &DAT_004f2890;
          break;
        case 0xfffd:
          pcVar15 = &DAT_004f2894;
          break;
        case 0xfffe:
          pcVar15 = &DAT_004f2898;
          break;
        case 0xffff:
          pcVar15 = (char *)&DAT_004f20f4;
          break;
        default:
          local_c[0] = local_c[0] & 0xffffff00;
          goto LAB_0041365d;
        }
        uVar8 = 0xffffffff;
        do {
          pcVar16 = pcVar15;
          if (uVar8 == 0) break;
          uVar8 = uVar8 - 1;
          pcVar16 = pcVar15 + 1;
          cVar1 = *pcVar15;
          pcVar15 = pcVar16;
        } while (cVar1 != '\0');
        uVar8 = ~uVar8;
        puVar14 = (uint *)(pcVar16 + -uVar8);
        puVar17 = local_c;
        for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
          *puVar17 = *puVar14;
          puVar14 = puVar14 + 1;
          puVar17 = puVar17 + 1;
        }
        for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
          *(char *)puVar17 = (char)*puVar14;
          puVar14 = (uint *)((int)puVar14 + 1);
          puVar17 = (uint *)((int)puVar17 + 1);
        }
LAB_0041365d:
        if ((char)local_c[0] != '\0') {
          pcVar2 = *(code **)(*param_1 + 0x2c);
          (*pcVar2)(CONCAT22((short)((uint)&sStack_18 >> 0x10),(&DAT_005302a4)[iVar6 * 0x6f]),
                    CONCAT22(extraout_var,(&DAT_005302a6)[iVar6 * 0x6f]),(int)&local_1e + 2,
                    &sStack_18);
          if (unaff_DI < 0) {
            unaff_DI = 0;
          }
          if (unaff_SI < 0) {
            unaff_SI = 0;
          }
          if ((short)param_1[8] <= unaff_DI) {
            unaff_DI = (short)param_1[8] + -1;
          }
          if (*(short *)((int)param_1 + 0x22) <= unaff_SI) {
            unaff_SI = *(short *)((int)param_1 + 0x22) + -1;
          }
          (*pcVar2)(CONCAT22((short)((uint)&stack0xffffffda >> 0x10),
                             (&DAT_005302a4)[(char)(&DAT_0053037e)[iVar5] * 0x6f]),
                    CONCAT22((short)((uint)iVar5 >> 0x10),
                             (&DAT_005302a6)[(char)(&DAT_0053037e)[iVar5] * 0x6f]),&stack0xffffffd6,
                    &stack0xffffffda);
          if (sStack_1a < 0) {
            sStack_1a = 0;
          }
          if (sStack_16 < 0) {
            sStack_16 = 0;
          }
          if ((short)param_1[8] <= sStack_1a) {
            sStack_1a = (short)param_1[8] + -1;
          }
          if (*(short *)((int)param_1 + 0x22) <= sStack_16) {
            sStack_16 = *(short *)((int)param_1 + 0x22) + -1;
          }
          iVar5 = (int)local_1e._2_2_;
          iVar7 = (int)sStack_1a;
          iVar12 = (int)sStack_18;
          iVar6 = (int)sStack_16;
          xSetFont(1,0xd,10,0,1);
          xStringCBM(param_2,(int)(short)((iVar5 + iVar7) / 2),
                     (int)(short)((short)((iVar6 + iVar12) / 2) + -8),local_c);
        }
      }
      sVar13 = (short)local_1e + 1;
      local_1e = CONCAT22(local_1e._2_2_,sVar13);
    } while (sVar13 < DAT_005302a2);
  }
  return;
}

/* 004137d0 | cStratDisplay_drawPointIcon | decompiled */
void __thiscall
cStratDisplay_drawPointIcon(int *param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4)

{
  short sVar1;
  short sVar2;
  undefined1 *puVar3;
  undefined1 local_4 [2];
  undefined1 local_2 [2];
  
  puVar3 = local_4;
  (**(code **)(*param_1 + 0x2c))
            (CONCAT22((short)((uint)local_4 >> 0x10),param_3),param_4,local_2,local_4);
  sVar1 = (short)((uint)param_4 >> 0x10) + (short)param_1[6] + -7;
  sVar2 = (short)param_4 + *(short *)((int)param_1 + 0x1a) + -7;
  if (sVar1 < 0) {
    sVar1 = 0;
  }
  if (sVar2 < 0) {
    sVar2 = 0;
  }
  if ((short)param_1[8] + -0xe < (int)sVar1) {
    sVar1 = (short)param_1[8] + -0xe;
  }
  if (*(short *)((int)param_1 + 0x22) + -0xe < (int)sVar2) {
    sVar2 = *(short *)((int)param_1 + 0x22) + -0xe;
  }
  xTrans(0x38,0x1a,0x20,0xe,0xe,puVar3,(int)sVar1,(int)sVar2);
  return;
}

/* 00413890 | cStratDisplay_drawLine | decompiled */
/* WARNING: Type propagation algorithm not settling */

void __thiscall cStratDisplay_drawLine(int *param_1)

{
  code *pcVar1;
  short sVar2;
  undefined2 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 uStack_28;
  short sStack_24;
  undefined1 auStack_18 [4];
  undefined4 uStack_14;
  undefined4 uStack_8;
  undefined4 local_4;
  
  uStack_14 = &local_4;
  pcVar1 = *(code **)(*param_1 + 0x2c);
  auStack_18 = (undefined1  [4])((int)&local_4 + 2);
  (*pcVar1)(CONCAT22((short)((uint)uStack_14 >> 0x10),in_stack_00000010),in_stack_00000014);
  if ((int)uStack_14 < 0) {
    uStack_14 = (undefined4 *)((uint)uStack_14 & 0xffff);
  }
  if ((short)uStack_14 < 0) {
    uStack_14 = (undefined4 *)((uint)uStack_14 & 0xffff0000);
  }
  if ((short)param_1[8] <= uStack_14._2_2_) {
    uStack_14 = (undefined4 *)CONCAT22((short)param_1[8] + -1,(short)uStack_14);
  }
  if (*(short *)((int)param_1 + 0x22) <= (short)uStack_14) {
    uStack_14 = (undefined4 *)CONCAT22(uStack_14._2_2_,*(short *)((int)param_1 + 0x22) + -1);
  }
  uStack_28 = (undefined4 *)((int)auStack_18 + 2);
  sVar2 = (short)((uint)auStack_18 >> 0x10);
  (*pcVar1)(CONCAT22(sVar2,(undefined2)uStack_8),local_4);
  if ((int)uStack_28 < 0) {
    uStack_28 = (undefined4 *)((uint)uStack_28 & 0xffff);
  }
  if ((short)uStack_28 < 0) {
    uStack_28 = (undefined4 *)((uint)uStack_28 & 0xffff0000);
  }
  if ((short)param_1[8] <= uStack_28._2_2_) {
    uStack_28 = (undefined4 *)CONCAT22((short)param_1[8] + -1,(short)uStack_28);
  }
  if (*(short *)((int)param_1 + 0x22) <= (short)uStack_28) {
    uStack_28 = (undefined4 *)CONCAT22(uStack_28._2_2_,*(short *)((int)param_1 + 0x22) + -1);
  }
  sStack_24 = (short)auStack_18;
  if ((undefined4 *)auStack_18 != uStack_28) {
    xLineBM_long_int_int_int_int_short
              (in_stack_00000014,(int)sVar2,(int)sStack_24,(int)uStack_28._2_2_,
               (int)(short)uStack_28,uStack_8);
  }
  return;
}

/* 004139a0 | cStratDisplay_drawArmy | decompiled */
void __thiscall
cStratDisplay_drawArmy(int *param_1,undefined4 param_2,short param_3,short param_4,char param_5)

{
  int iVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  short sVar5;
  short local_4;
  short local_2;
  
  sVar2 = DAT_00530160;
  sVar5 = 1;
  if (1 < DAT_005482c8) {
    do {
      iVar3 = (int)sVar5;
      iVar1 = iVar3 * 0x1c;
      if ((*(byte *)((int)&DAT_005482da + iVar1 + 1) & 0x40) != 0) {
        uVar4 = (uint)(((&DAT_005482d6)[iVar3 * 0xe] & 0x1e0) >> 5);
        if (((((int)param_3 == uVar4) || (param_3 < 0)) &&
            ((((ushort)(&DAT_005482d6)[iVar3 * 0xe] & 0x1f) == (int)param_4 || (param_4 < 0)))) &&
           ((((int)sVar2 != uVar4 || (param_5 != '\0')) && (((&DAT_005482dd)[iVar1] & 0x40) == 0))))
        {
          (**(code **)(*param_1 + 0x2c))
                    (CONCAT22((short)((uint)&local_4 >> 0x10),*(undefined2 *)(&DAT_005482ca + iVar1)
                             ),*(undefined2 *)(&DAT_005482cc + iVar1),&local_2,&local_4);
          if (local_2 < 0) {
            local_2 = 0;
          }
          if (local_4 < 0) {
            local_4 = 0;
          }
          if ((short)param_1[8] + -9 < (int)local_2) {
            local_2 = (short)param_1[8] + -9;
          }
          if (*(short *)((int)param_1 + 0x22) + -10 < (int)local_4) {
            local_4 = *(short *)((int)param_1 + 0x22) + -10;
          }
          xTrans(7,((((&DAT_005482d6)[iVar3 * 0xe] & 0x1e0) >> 5) % 3) * 0x35 + 0x21,
                 ((ushort)(((ushort)(&DAT_005482d6)[iVar3 * 0xe] & 0xffff01e0) / 3) >> 5) * 0x25 +
                 0x10,9,10,param_2,(int)local_2,(int)local_4);
        }
      }
      sVar5 = sVar5 + 1;
    } while (sVar5 < DAT_005482c8);
  }
  return;
}

/* 00413b40 | cStratDisplay_drawHeroes | decompiled */
void __thiscall cStratDisplay_drawHeroes(int param_1,undefined4 param_2)

{
  ushort uVar1;
  short sVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  short sVar7;
  uint uVar8;
  int iVar9;
  short sVar11;
  int iVar10;
  short sVar12;
  undefined4 uVar13;
  short local_2;
  
  sVar2 = DAT_00530160;
  local_2 = 1;
  sVar12 = 0;
  sVar11 = DAT_00530160 >> 0xf;
  if (1 < DAT_005482c8) {
    do {
      uVar3 = (uint)local_2;
      iVar10 = uVar3 * 0x1c;
      uVar8 = uVar3;
      if (((&DAT_005482da)[uVar3 * 0xe] & 0x4000) == 0) {
LAB_00413bf3:
        if (((&DAT_005482da)[uVar3 * 0xe] & 0x4000) != 0) {
          uVar8 = CONCAT22((short)(uVar8 >> 0x10),(&DAT_005482d6)[uVar3 * 0xe]) & 0xffff01e0;
          if (((((uVar8 >> 5 & 0x7ff) == (int)sVar2) && (*(short *)(&DAT_005482ca + iVar10) < 0)) &&
              ((*(short *)(&DAT_005482cc + iVar10) < 0 &&
               ((((byte)(&DAT_005482d6)[uVar3 * 0xe] & 0x1f) == 0x10 &&
                (-1 < (char)(&DAT_005482d4)[iVar10])))))) &&
             (iVar10 = (int)(char)(&DAT_005482d4)[iVar10], iVar10 <= DAT_005302a2 + -1)) {
            if (*(short *)(param_1 + 0x16) != sVar12) {
              sVar7 = *(short *)(param_1 + 0x16) - sVar12;
              uVar13 = 1;
              uVar4 = CONCAT22((short)((uint)(iVar10 * 0x25) >> 0x10),(&DAT_005302a6)[iVar10 * 0x6f]
                              );
              uVar5 = CONCAT22((short)((uint)(iVar10 * 0xde) >> 0x10),(&DAT_005302a4)[iVar10 * 0x6f]
                              );
              uVar6 = CONCAT31((int3)(CONCAT22((short)(uVar8 >> 0x10),sVar7) >> 8),sVar7 == 0);
              goto LAB_00413c85;
            }
            goto LAB_00413c8c;
          }
        }
      }
      else {
        uVar1 = (&DAT_005482d6)[uVar3 * 0xe];
        uVar8 = CONCAT22(local_2 >> 0xf,uVar1);
        if (((((uint)((uVar1 & 0x1e0) >> 5) != (int)sVar2) ||
             (uVar5 = CONCAT22(sVar11,*(short *)(&DAT_005482ca + iVar10)),
             *(short *)(&DAT_005482ca + iVar10) < 0)) ||
            (uVar4 = (uint)*(ushort *)(&DAT_005482cc + iVar10),
            (short)*(ushort *)(&DAT_005482cc + iVar10) < 0)) ||
           (uVar8 = CONCAT31((int3)(uVar8 >> 8),(char)uVar1) & 0xffffff1f, (char)uVar8 != '\x10'))
        goto LAB_00413bf3;
        if (*(short *)(param_1 + 0x16) != sVar12) {
          sVar7 = *(short *)(param_1 + 0x16) - sVar12;
          uVar13 = 0;
          uVar6 = CONCAT31((int3)(CONCAT22((short)(uVar8 >> 0x10),sVar7) >> 8),sVar7 == 0);
LAB_00413c85:
          cStratDisplay_drawHeroIcon(param_2,uVar5,uVar4,uVar6,uVar13);
        }
LAB_00413c8c:
        sVar12 = sVar12 + 1;
      }
      local_2 = local_2 + 1;
    } while (local_2 < DAT_005482c8);
  }
  local_2 = 1;
  sVar12 = 0;
  if (1 < DAT_005482c8) {
    do {
      iVar9 = (int)local_2;
      iVar10 = iVar9 * 0x1c;
      if (((&DAT_005482da)[iVar9 * 0xe] & 0x4000) == 0) {
LAB_00413d43:
        if ((((((&DAT_005482da)[iVar9 * 0xe] & 0x4000) != 0) &&
             ((uint)(((&DAT_005482d6)[iVar9 * 0xe] & 0x1e0) >> 5) == (int)sVar2)) &&
            ((*(short *)(&DAT_005482ca + iVar10) < 0 &&
             ((*(short *)(&DAT_005482cc + iVar10) < 0 &&
              (((byte)(&DAT_005482d6)[iVar9 * 0xe] & 0x1f) == 0x10)))))) &&
           (-1 < (char)(&DAT_005482d4)[iVar10])) {
          iVar10 = (int)(char)(&DAT_005482d4)[iVar10];
          if (iVar10 <= DAT_005302a2 + -1) {
            if (*(short *)(param_1 + 0x16) == sVar12) {
              sVar7 = *(short *)(param_1 + 0x16) - sVar12;
              uVar13 = 1;
              uVar8 = CONCAT22((short)((uint)(iVar10 * 0x25) >> 0x10),(&DAT_005302a6)[iVar10 * 0x6f]
                              );
              uVar5 = CONCAT22((short)((uint)(iVar10 * 0xde) >> 0x10),(&DAT_005302a4)[iVar10 * 0x6f]
                              );
              uVar6 = CONCAT31((int3)(CONCAT22((short)((uint)(DAT_005302a2 + -1) >> 0x10),sVar7) >>
                                     8),sVar7 == 0);
              goto LAB_00413dd5;
            }
            goto LAB_00413ddc;
          }
        }
      }
      else {
        uVar1 = (&DAT_005482d6)[iVar9 * 0xe];
        if (((((uint)((uVar1 & 0x1e0) >> 5) != (int)sVar2) ||
             (uVar5 = CONCAT22(sVar11,*(short *)(&DAT_005482ca + iVar10)),
             *(short *)(&DAT_005482ca + iVar10) < 0)) ||
            (uVar8 = (uint)*(ushort *)(&DAT_005482cc + iVar10),
            (short)*(ushort *)(&DAT_005482cc + iVar10) < 0)) ||
           (uVar3 = CONCAT31((int3)(CONCAT22(local_2 >> 0xf,uVar1) >> 8),(char)uVar1) & 0xffffff1f,
           (char)uVar3 != '\x10')) goto LAB_00413d43;
        if (*(short *)(param_1 + 0x16) == sVar12) {
          sVar7 = *(short *)(param_1 + 0x16) - sVar12;
          uVar13 = 0;
          uVar6 = CONCAT31((int3)(CONCAT22((short)(uVar3 >> 0x10),sVar7) >> 8),sVar7 == 0);
LAB_00413dd5:
          cStratDisplay_drawHeroIcon(param_2,uVar5,uVar8,uVar6,uVar13);
        }
LAB_00413ddc:
        sVar12 = sVar12 + 1;
      }
      local_2 = local_2 + 1;
    } while (local_2 < DAT_005482c8);
  }
  return;
}

/* 00413e00 | cStratDisplay_drawFrpt | decompiled */
void __thiscall cStratDisplay_drawFrpt(int param_1,undefined4 param_2)

{
  int iVar1;
  ushort uVar2;
  short sVar3;
  int iVar4;
  short sVar5;
  short sVar6;
  
  uVar2 = DAT_00530160;
  sVar5 = 0;
  sVar6 = 0;
  do {
    iVar4 = (int)sVar6;
    iVar1 = iVar4 * 0x32;
    if (((&DAT_00559304)[iVar1] != '\0') && ((byte)(&DAT_00559309)[iVar1] == uVar2)) {
      sVar3 = *(short *)(param_1 + 0x16) - sVar5;
      sVar5 = sVar5 + 1;
      cStratDisplay_drawFrptIcon
                (param_2,CONCAT22((short)((uint)iVar1 >> 0x10),(&DAT_0055931a)[iVar4 * 0x19]),
                 CONCAT22((short)uVar2 >> 0xf,(&DAT_0055931c)[iVar4 * 0x19]),
                 CONCAT11((char)((ushort)sVar3 >> 8),sVar3 == 0));
    }
    sVar6 = sVar6 + 1;
  } while (sVar6 < 0x50);
  return;
}

/* 00413e90 | cStratDisplay_drawQuest | decompiled */
void __thiscall cStratDisplay_drawQuest(undefined2 param_1,undefined4 param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  byte bVar3;
  short sVar4;
  undefined2 extraout_var;
  int iVar5;
  int iVar6;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  short sVar7;
  undefined2 uVar8;
  short sVar9;
  undefined2 uVar11;
  undefined4 uVar10;
  byte local_9;
  byte bStack_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  undefined1 uStack_5;
  
  bStack_8 = 0;
  uStack_7 = 0;
  uStack_6 = 0;
  uStack_5 = 0;
  iVar5 = DAT_00530160 * 0x10;
  if ((&DAT_0055723c)[iVar5] != '\0') {
    local_9 = 0;
    iVar6 = *(short *)(&DAT_0055723e + iVar5) * 0x1c;
    sVar7 = *(short *)(&DAT_005482ca + iVar6);
    uVar8 = *(undefined2 *)(&DAT_005482cc + iVar6);
    if (((sVar7 < 0) && (-1 < (char)(&DAT_005482d4)[iVar6])) &&
       (iVar6 = (int)(short)(char)(&DAT_005482d4)[iVar6], iVar6 <= DAT_005302a2 + -1)) {
      local_9 = 1;
      sVar7 = (&DAT_005302a4)[iVar6 * 0x6f];
      uVar8 = (&DAT_005302a6)[iVar6 * 0x6f];
    }
    uVar11 = (undefined2)((uint)(&DAT_0055723c + iVar5) >> 0x10);
    switch(*(undefined2 *)(&DAT_00557240 + iVar5)) {
    case 1:
    case 2:
    case 7:
    case 8:
      iVar5 = (int)*(short *)(&DAT_00557242 + iVar5);
      cStratDisplay_drawLine
                (param_2,sVar7,uVar8,
                 CONCAT22((short)((uint)(iVar5 * 0xde) >> 0x10),(&DAT_005302a4)[iVar5 * 0x6f]),
                 CONCAT22((short)((uint)(iVar5 * 0x25) >> 0x10),(&DAT_005302a6)[iVar5 * 0x6f]),0x48)
      ;
      cStratDisplay_drawHeroIcon(param_2,sVar7,uVar8,1,local_9);
      return;
    case 3:
      cStratDisplay_drawHeroIcon(param_2,sVar7,uVar8,1,local_9);
      return;
    case 4:
      uVar1 = (&DAT_00550cec)[*(short *)(&DAT_00557242 + iVar5) * 0x5c];
      uVar2 = (&DAT_00550cee)[*(short *)(&DAT_00557242 + iVar5) * 0x5c];
      uStack_6 = (undefined1)uVar2;
      cStratDisplay_drawLine
                (param_2,sVar7,uVar8,CONCAT22(uVar11,uVar1),CONCAT22(param_1,uVar2),0x48);
      cStratDisplay_drawHeroIcon(param_2,sVar7,uVar8,1,CONCAT13(uStack_6,(uint3)local_9));
      cStratDisplay_drawPointIcon(param_2,CONCAT22(uVar11,uVar1),CONCAT22(param_1,uVar2));
      return;
    case 5:
      cStratDisplay_drawHeroIcon(param_2,sVar7,uVar8,1,local_9);
      cStratDisplay_drawArmy
                (param_2,CONCAT22(extraout_var_00,*(undefined2 *)(&DAT_00557244 + iVar5)),0xffffffff
                 ,0);
      return;
    case 6:
    case 10:
      uVar1 = (&DAT_0055312e)[*(short *)(&DAT_00557242 + iVar5) * 0x4b];
      uVar2 = (&DAT_00553130)[*(short *)(&DAT_00557242 + iVar5) * 0x4b];
      uStack_6 = (undefined1)uVar2;
      cStratDisplay_drawLine
                (param_2,sVar7,uVar8,CONCAT22(uVar11,uVar1),CONCAT22(param_1,uVar2),0x48);
      cStratDisplay_drawHeroIcon(param_2,sVar7,uVar8,1,CONCAT13(uStack_6,(uint3)local_9));
      cStratDisplay_drawPointIcon(param_2,CONCAT22(uVar11,uVar1),CONCAT22(param_1,uVar2));
      return;
    case 9:
      iVar5 = (int)*(short *)(&DAT_00557242 + iVar5);
      bVar3 = (&DAT_0055509c)[iVar5 * 0xd8] & 3;
      if (bVar3 == 3) {
        bStack_8 = (byte)(&DAT_00555096)[iVar5 * 0x6c];
        uStack_7 = (undefined1)((ushort)(&DAT_00555096)[iVar5 * 0x6c] >> 8);
        uStack_6 = (undefined1)(&DAT_00555098)[iVar5 * 0x6c];
        uStack_5 = (undefined1)((ushort)(&DAT_00555098)[iVar5 * 0x6c] >> 8);
      }
      else {
        if (bVar3 == 1) {
          sVar9 = 1;
          sVar4 = -1;
          if (1 < DAT_005482c8) {
            do {
              if (((((&DAT_005482da)[sVar9 * 0xe] & 0x4000) != 0) &&
                  (((byte)(&DAT_005482d6)[sVar9 * 0xe] & 0x1f) == 0x10)) &&
                 (sVar4 = sVar9,
                 (int)(short)(&DAT_0055509a)[iVar5 * 0x6c] ==
                 (uint)(((&DAT_005482da)[sVar9 * 0xe] & 0x3f00) >> 8))) break;
              sVar9 = sVar9 + 1;
              sVar4 = -1;
            } while (sVar9 < DAT_005482c8);
          }
          if (sVar4 < 0) {
            return;
          }
          sVar9 = *(short *)(&DAT_005482ca + sVar4 * 0x1c);
          iVar5 = sVar4 * 0x1c;
          sVar4 = *(short *)(&DAT_005482cc + iVar5);
          bStack_8 = (byte)sVar9;
          uStack_7 = (undefined1)((ushort)sVar9 >> 8);
          uStack_6 = (undefined1)sVar4;
          uStack_5 = (undefined1)((ushort)sVar4 >> 8);
          if ((-1 < sVar9) && (-1 < sVar4)) goto LAB_004141e9;
          uVar11 = (&DAT_005302a6)[(char)(&DAT_005482d4)[iVar5] * 0x6f];
          bStack_8 = (byte)(&DAT_005302a4)[(char)(&DAT_005482d4)[iVar5] * 0x6f];
          uStack_7 = (undefined1)((ushort)(&DAT_005302a4)[(char)(&DAT_005482d4)[iVar5] * 0x6f] >> 8)
          ;
        }
        else {
          if (bVar3 != 2) goto LAB_004141e9;
          uVar11 = (&DAT_00550cee)[(short)(&DAT_0055509a)[iVar5 * 0x6c] * 0x5c];
          bStack_8 = (byte)(&DAT_00550cec)[(short)(&DAT_0055509a)[iVar5 * 0x6c] * 0x5c];
          uStack_7 = (undefined1)
                     ((ushort)(&DAT_00550cec)[(short)(&DAT_0055509a)[iVar5 * 0x6c] * 0x5c] >> 8);
        }
        uStack_6 = (undefined1)uVar11;
        uStack_5 = (undefined1)((ushort)uVar11 >> 8);
      }
LAB_004141e9:
      cStratDisplay_drawLine
                (param_2,sVar7,uVar8,
                 CONCAT13(uStack_5,CONCAT12(uStack_6,CONCAT11(uStack_7,bStack_8))),
                 CONCAT22(param_1,CONCAT11(uStack_5,uStack_6)),0x48);
      cStratDisplay_drawHeroIcon
                (param_2,sVar7,uVar8,1,
                 CONCAT13(uStack_6,CONCAT12(uStack_7,CONCAT11(bStack_8,local_9))));
      cStratDisplay_drawPointIcon
                (param_2,CONCAT13(uStack_5,CONCAT12(uStack_6,CONCAT11(uStack_7,bStack_8))),
                 CONCAT22(param_1,CONCAT11(uStack_5,uStack_6)));
      return;
    case 0xb:
      bStack_8 = 0;
      iVar5 = *(short *)(&DAT_00557242 + iVar5) * 0x1c;
      uVar10 = CONCAT22(uVar11,*(short *)(&DAT_005482ca + iVar5));
      uStack_6 = (undefined1)*(undefined2 *)(&DAT_005482cc + iVar5);
      uStack_5 = (undefined1)((ushort)*(undefined2 *)(&DAT_005482cc + iVar5) >> 8);
      if (((*(short *)(&DAT_005482ca + iVar5) < 0) && (-1 < (char)(&DAT_005482d4)[iVar5])) &&
         (iVar5 = (int)(short)(char)(&DAT_005482d4)[iVar5], iVar5 <= DAT_005302a2 + -1)) {
        bStack_8 = 1;
        uVar10 = CONCAT22(uVar11,(&DAT_005302a4)[iVar5 * 0x6f]);
        uStack_6 = (undefined1)(&DAT_005302a6)[iVar5 * 0x6f];
        uStack_5 = (undefined1)((ushort)(&DAT_005302a6)[iVar5 * 0x6f] >> 8);
      }
      cStratDisplay_drawLine
                (param_2,sVar7,uVar8,uVar10,CONCAT22(param_1,CONCAT11(uStack_5,uStack_6)),0x48);
      cStratDisplay_drawHeroIcon
                (param_2,sVar7,uVar8,1,CONCAT13(uStack_6,(uint3)CONCAT11(bStack_8,local_9)));
      cStratDisplay_drawHeroIcon
                (param_2,uVar10,CONCAT22(param_1,CONCAT11(uStack_5,uStack_6)),0,
                 CONCAT13(uStack_5,CONCAT12(uStack_6,(ushort)bStack_8)));
      return;
    case 0xc:
      cStratDisplay_drawHeroIcon(param_2,sVar7,uVar8,1,local_9);
      cStratDisplay_drawArmy
                (param_2,CONCAT22(extraout_var,*(undefined2 *)(&DAT_00557244 + iVar5)),
                 CONCAT22(extraout_var_01,*(undefined2 *)(&DAT_00557242 + iVar5)),0);
    }
  }
  return;
}

/* 00414360 | cStratDisplay_drawSpellIcon | decompiled */
void __thiscall
cStratDisplay_drawSpellIcon
          (int *param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4,char param_5)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  undefined4 unaff_EBX;
  undefined4 unaff_EBP;
  undefined4 unaff_EDI;
  undefined1 local_4 [2];
  undefined1 local_2 [2];
  
  if (param_5 == '\0') {
    sVar3 = 0xe;
    sVar4 = 0xe;
  }
  else {
    sVar3 = 0x14;
    sVar4 = 0x14;
  }
  (**(code **)(*param_1 + 0x2c))
            (CONCAT22((short)((uint)local_4 >> 0x10),param_3),param_4,local_2,local_4);
  sVar1 = (short)((uint)unaff_EDI >> 0x10) + ((short)param_1[6] - (short)((uint)(int)sVar3 / 2));
  sVar2 = (short)unaff_EDI + (*(short *)((int)param_1 + 0x1a) - (short)((uint)(int)sVar4 / 2));
  if (sVar1 < 0) {
    sVar1 = 0;
  }
  if (sVar2 < 0) {
    sVar2 = 0;
  }
  if ((int)(short)param_1[8] - (int)sVar3 < (int)sVar1) {
    sVar1 = (short)param_1[8] - sVar3;
  }
  if ((int)*(short *)((int)param_1 + 0x22) - (int)sVar4 < (int)sVar2) {
    sVar2 = *(short *)((int)param_1 + 0x22) - sVar4;
  }
  xTrans(0x38,(int)(short)((uint)unaff_EBP >> 0x10),(int)(short)unaff_EBP,(int)sVar3,(int)sVar4,
         unaff_EBX,(int)sVar1,(int)sVar2);
  return;
}

/* 00414470 | cStratDisplay_drawFrptIcon | decompiled */
void __thiscall
cStratDisplay_drawFrptIcon
          (int *param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4,char param_5)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  undefined4 unaff_EBX;
  undefined4 unaff_EBP;
  undefined4 unaff_EDI;
  undefined1 local_4 [2];
  undefined1 local_2 [2];
  
  if (param_5 == '\0') {
    sVar3 = 0xe;
    sVar4 = 0xe;
  }
  else {
    sVar3 = 0x14;
    sVar4 = 0x14;
  }
  (**(code **)(*param_1 + 0x2c))
            (CONCAT22((short)((uint)local_4 >> 0x10),param_3),param_4,local_2,local_4);
  sVar1 = (short)((uint)unaff_EDI >> 0x10) + ((short)param_1[6] - (short)((uint)(int)sVar3 / 2));
  sVar2 = (short)unaff_EDI + (*(short *)((int)param_1 + 0x1a) - (short)((uint)(int)sVar4 / 2));
  if (sVar1 < 0) {
    sVar1 = 0;
  }
  if (sVar2 < 0) {
    sVar2 = 0;
  }
  if ((int)(short)param_1[8] - (int)sVar3 < (int)sVar1) {
    sVar1 = (short)param_1[8] - sVar3;
  }
  if ((int)*(short *)((int)param_1 + 0x22) - (int)sVar4 < (int)sVar2) {
    sVar2 = *(short *)((int)param_1 + 0x22) - sVar4;
  }
  xTrans(0x38,(int)(short)((uint)unaff_EBP >> 0x10),(int)(short)unaff_EBP,(int)sVar3,(int)sVar4,
         unaff_EBX,(int)sVar1,(int)sVar2);
  return;
}

/* 00414580 | cStratDisplay_drawManaIcon | decompiled */
void __thiscall
cStratDisplay_drawManaIcon
          (int *param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4,short param_5,
          undefined2 param_6)

{
  short sVar1;
  short sVar2;
  bool bVar3;
  bool bVar4;
  undefined4 uVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  undefined4 unaff_EBX;
  short sVar10;
  undefined4 unaff_ESI;
  short sVar11;
  short sVar12;
  short sStack_1c;
  short sStack_1a;
  undefined4 local_14;
  undefined1 local_10 [2];
  undefined2 local_e;
  undefined4 uStack_c;
  short local_8;
  
  if (param_5 == 0) {
    local_14 = CONCAT22(local_14._2_2_,0xf);
  }
  if (param_5 == 1) {
    local_14 = CONCAT22(local_14._2_2_,0xf);
  }
  if (param_5 == 2) {
    local_14 = CONCAT22(local_14._2_2_,0x48);
  }
  sVar10 = local_8;
  switch(param_6) {
  case 0:
    local_e = 0x136;
    uStack_c = CONCAT22(0xb,(undefined2)uStack_c);
    sVar10 = 0xb;
    break;
  case 1:
    local_e = 0x141;
    uStack_c = CONCAT22(0xd,(undefined2)uStack_c);
    sVar10 = 0xd;
    break;
  case 2:
    local_e = 0x14e;
    uStack_c = CONCAT22(0xf,(undefined2)uStack_c);
    sVar10 = 0xf;
    break;
  case 3:
    local_e = 0x15d;
    uStack_c = CONCAT22(0x11,(undefined2)uStack_c);
    sVar10 = 0x11;
  }
  (**(code **)(*param_1 + 0x2c))
            (CONCAT22((short)((uint)((int)&local_14 + 2) >> 0x10),param_3),param_4,local_10,
             (int)&local_14 + 2);
  uVar5 = uStack_c;
  sVar1 = (short)unaff_EBX + (short)param_1[6];
  sVar2 = (short)((uint)unaff_ESI >> 0x10) + *(short *)((int)param_1 + 0x1a);
  sVar6 = (sVar1 - sVar10) + -4;
  sVar7 = sVar1 + 0xc;
  sVar8 = (sVar2 - sStack_1a) + -4;
  sVar9 = sVar2 + 0xc;
  local_14 = (int)sVar10;
  bVar3 = sVar7 + local_14 < (int)(short)param_1[8];
  sVar12 = -1;
  bVar4 = (int)sVar9 + (int)sStack_1a < (int)*(short *)((int)param_1 + 0x22);
  sStack_1c = -1;
  if (((((-1 < sVar6) && (sVar11 = sVar6, -1 < sVar8)) || ((bVar3 && (sVar11 = sVar7, -1 < sVar8))))
      || ((sVar8 = sVar9, -1 < sVar6 && (sVar11 = sVar6, bVar4)))) ||
     ((bVar3 && (sVar11 = sVar7, bVar4)))) {
    sVar12 = sVar11;
    sStack_1c = sVar8;
  }
  if ((-1 < sVar12) && (-1 < sStack_1c)) {
    xLineBM_long_int_int_int_int_short
              (uStack_c,(int)(sVar10 / 2) + (int)sVar12,(int)(sStack_1a / 2) + (int)sStack_1c,
               sVar1 + 4,sVar2 + 4,CONCAT22(sVar2,(short)unaff_ESI));
    xTrans(0x38,(int)(short)((uint)unaff_EBX >> 0x10),(int)(short)(param_5 * 0x11),local_14,
           (int)sStack_1a,uVar5,(int)sVar12,(int)sStack_1c);
  }
  return;
}

/* 004147c0 | cStratDisplay_drawRuins | decompiled */
void __thiscall cStratDisplay_drawRuins(int param_1,undefined4 param_2)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  short sVar5;
  
  sVar5 = 0;
  bVar2 = (byte)DAT_00530160 & 0x1f;
  if (0 < DAT_00550cea) {
    do {
      if (((DAT_0053480b & 0x10) == 0) ||
         ((ushort)(1 << bVar2 & (ushort)(byte)(&DAT_00550d87)[sVar5 * 0xb8]) != 0)) {
        iVar3 = (int)sVar5;
        iVar1 = iVar3 * 0xb8;
        if ((&DAT_00550d81)[iVar1] == '\0') {
          uVar4 = CONCAT22((short)(-(uint)((&DAT_00550d86)[iVar1] == '\0') >> 0x10),
                           (short)-(uint)((&DAT_00550d86)[iVar1] == '\0') + 2);
        }
        else {
          uVar4 = iVar3 * 0x17 & 0xffff0000;
        }
        cStratDisplay_drawRuinIcon
                  (param_2,CONCAT22((short)((uint)iVar1 >> 0x10),(&DAT_00550cec)[iVar3 * 0x5c]),
                   CONCAT22((short)(uVar4 >> 0x10),(&DAT_00550cee)[iVar3 * 0x5c]),uVar4,
                   *(short *)(param_1 + 0x16) == sVar5);
      }
      sVar5 = sVar5 + 1;
    } while (sVar5 < DAT_00550cea);
  }
  return;
}

/* 00414880 | cStratDisplay_drawRuinIcon | decompiled */
void __thiscall
cStratDisplay_drawRuinIcon(int *param_1,short param_2,undefined2 param_3,undefined4 param_4)

{
  short sVar1;
  short sVar2;
  short unaff_retaddr;
  undefined1 *puVar3;
  undefined1 local_4 [2];
  undefined1 local_2 [2];
  
  puVar3 = local_4;
  (**(code **)(*param_1 + 0x2c))
            (CONCAT22((short)((uint)local_4 >> 0x10),param_3),param_4,local_2,local_4);
  sVar1 = (short)((uint)param_4 >> 0x10) + (short)param_1[6] + -1;
  sVar2 = (short)param_4 + *(short *)((int)param_1 + 0x1a) + -1;
  if (sVar1 < 0) {
    sVar1 = 0;
  }
  if (sVar2 < 0) {
    sVar2 = 0;
  }
  if ((short)param_1[8] + -10 < (int)sVar1) {
    sVar1 = (short)param_1[8] + -10;
  }
  if (*(short *)((int)param_1 + 0x22) + -10 < (int)sVar2) {
    sVar2 = *(short *)((int)param_1 + 0x22) + -10;
  }
  xTrans(0x38,(int)(short)((param_2 + 4) * 10),(int)(short)(unaff_retaddr * 10 + 0x16),10,10,puVar3,
         (int)sVar1,(int)sVar2);
  return;
}

/* 00414960 | cStratDisplay_drawSites | decompiled */
void __thiscall cStratDisplay_drawSites(int param_1,undefined4 param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 uVar4;
  uint unaff_EBP;
  short sVar5;
  uint unaff_EDI;
  uint uVar6;
  
  uVar6 = unaff_EDI & 0xffff0000;
  if (0 < DAT_0055312c) {
    do {
      sVar5 = (short)uVar6;
      iVar2 = (int)sVar5;
      unaff_EBP = unaff_EBP & 0xffff0000;
      if (*(short *)(&DAT_00554e94 + (uint)(byte)(&DAT_005531c2)[iVar2 * 0x96] * 0x2e) != 0x13) {
        unaff_EBP = (*(short *)(&DAT_00554e94 + (uint)(byte)(&DAT_005531c2)[iVar2 * 0x96] * 0x2e) ==
                    10) + 1;
      }
      sVar1 = getSiteCity(uVar6);
      uVar4 = extraout_var;
      if (-1 < sVar1) {
        iVar3 = (int)sVar1;
        cStratDisplay_drawLine
                  (param_2,(&DAT_0055312e)[iVar2 * 0x4b],
                   CONCAT22((short)((uint)(iVar3 * 0xde) >> 0x10),(&DAT_00553130)[iVar2 * 0x4b]),
                   CONCAT22((short)((uint)(iVar3 * 0x6f) >> 0x10),(&DAT_005302a4)[iVar3 * 0x6f]),
                   (&DAT_005302a6)[iVar3 * 0x6f],(-(*(short *)(param_1 + 0x16) == sVar5) & 5U) + 10)
        ;
        uVar4 = extraout_var_00;
      }
      uVar6 = CONCAT22((short)(uVar6 >> 0x10),sVar5 + 1);
      cStratDisplay_drawSiteIcon
                (param_2,CONCAT22(uVar4,(&DAT_0055312e)[iVar2 * 0x4b]),(&DAT_00553130)[iVar2 * 0x4b]
                 ,unaff_EBP,*(short *)(param_1 + 0x16) == sVar5);
    } while ((short)(sVar5 + 1) < DAT_0055312c);
  }
  return;
}

/* 00414a70 | cStratDisplay_drawSiteIcon | decompiled */
void __thiscall
cStratDisplay_drawSiteIcon(int *param_1,short param_2,undefined2 param_3,undefined4 param_4)

{
  short sVar1;
  short sVar2;
  short unaff_retaddr;
  undefined1 *puVar3;
  undefined1 local_4 [2];
  undefined1 local_2 [2];
  
  puVar3 = local_4;
  (**(code **)(*param_1 + 0x2c))
            (CONCAT22((short)((uint)local_4 >> 0x10),param_3),param_4,local_2,local_4);
  sVar1 = (short)((uint)param_4 >> 0x10) + (short)param_1[6] + -1;
  sVar2 = (short)param_4 + *(short *)((int)param_1 + 0x1a) + -1;
  if (sVar1 < 0) {
    sVar1 = 0;
  }
  if (sVar2 < 0) {
    sVar2 = 0;
  }
  if ((short)param_1[8] + -10 < (int)sVar1) {
    sVar1 = (short)param_1[8] + -10;
  }
  if (*(short *)((int)param_1 + 0x22) + -10 < (int)sVar2) {
    sVar2 = *(short *)((int)param_1 + 0x22) + -10;
  }
  xTrans(0x38,(int)(short)(param_2 * 10 + 0x90),(int)(short)(unaff_retaddr * 10),10,10,puVar3,
         (int)sVar1,(int)sVar2);
  return;
}

/* 00414b50 | cStratDisplay_drawArmies | decompiled */
void cStratDisplay_drawArmies(undefined4 param_1)

{
  int iVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  uint unaff_EBX;
  short sVar5;
  
  sVar5 = 1;
  if (1 < DAT_005482c8) {
    do {
      iVar4 = (int)sVar5;
      iVar1 = iVar4 * 0x1c;
      if ((*(byte *)((int)&DAT_005482da + iVar1 + 1) & 0x40) != 0) {
        unaff_EBX = CONCAT22((short)(unaff_EBX >> 0x10),(&DAT_005482d6)[iVar4 * 0xe]) & 0xffff01e0;
        if (((ushort)unaff_EBX < 0x100) && (sVar2 = *(short *)(&DAT_005482ca + iVar1), -1 < sVar2))
        {
          sVar3 = *(short *)(&DAT_005482cc + iVar1);
          if ((((-1 < sVar3) &&
               ((((&DAT_005482dd)[iVar1] & 0x40) == 0 ||
                ((uint)(((&DAT_005482d6)[iVar4 * 0xe] & 0x1e0) >> 5) == (int)DAT_00558f98)))) &&
              ((iVar1 = sVar2 * 10 + (sVar3 * 10 << (DAT_004fc27e & 0x1f)),
               ((byte)((ushort)*(undefined2 *)(&DAT_004fc2d0 + iVar1 + 2) >> 8) & 7) != 3 ||
               (((&DAT_004fc2d0)[iVar1 + 8] & 0x80) != 0)))) &&
             (((DAT_00534804._2_1_ & 0x20) == 0 || (((&DAT_004fc2d0)[iVar1 + 3] & 0x20) == 0)))) {
            unaff_EBX = CONCAT22((short)(unaff_EBX >> 0x10),(ushort)unaff_EBX >> 5);
            cStratDisplay_drawArmyIcon
                      (param_1,sVar2,CONCAT22((short)((uint)(iVar4 * 7) >> 0x10),sVar3),unaff_EBX);
          }
        }
      }
      sVar5 = sVar5 + 1;
    } while (sVar5 < DAT_005482c8);
  }
  return;
}

/* 00414c50 | cStratDisplay_drawArmyIcon | decompiled */
void __thiscall
cStratDisplay_drawArmyIcon(int *param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4)

{
  short sVar1;
  short sVar2;
  undefined4 unaff_EDI;
  short unaff_retaddr;
  undefined1 *puVar3;
  undefined1 local_4 [2];
  undefined1 local_2 [2];
  
  puVar3 = local_2;
  (**(code **)(*param_1 + 0x2c))
            (CONCAT22((short)((uint)local_4 >> 0x10),param_3),param_4,puVar3,local_4);
  sVar1 = (short)((uint)puVar3 >> 0x10) + (short)param_1[6] + -1;
  sVar2 = (short)puVar3 + *(short *)((int)param_1 + 0x1a) + -1;
  if (sVar1 < 0) {
    sVar1 = 0;
  }
  if (sVar2 < 0) {
    sVar2 = 0;
  }
  if ((short)param_1[8] + -9 < (int)sVar1) {
    sVar1 = (short)param_1[8] + -9;
  }
  if (*(short *)((int)param_1 + 0x22) + -10 < (int)sVar2) {
    sVar2 = *(short *)((int)param_1 + 0x22) + -10;
  }
  xTrans(7,(int)(short)((unaff_retaddr % 3) * 0x35 + 0x21),
         (int)(short)((unaff_retaddr / 3) * 0x25 + 0x10),9,10,unaff_EDI,(int)sVar1,(int)sVar2);
  return;
}

/* 00414d40 | cStratDisplay_drawDeeds | decompiled */
void __thiscall cStratDisplay_drawDeeds(int param_1,undefined4 param_2)

{
  char cVar1;
  bool bVar2;
  short sVar3;
  int iVar4;
  short *psVar5;
  uint uVar6;
  uint uVar7;
  short sVar8;
  short *psVar9;
  undefined2 uVar10;
  short sVar11;
  char *pcVar12;
  short sVar13;
  short *psVar14;
  short *psVar15;
  char *pcVar16;
  short local_3a;
  short sStack_38;
  short local_34;
  undefined2 uStack_30;
  char local_28 [40];
  
  sVar3 = cTurn_GetCurrentTurn();
  if (*(short *)(param_1 + 0x16) == -1) {
    return;
  }
  sVar11 = -2;
  psVar5 = (short *)(DAT_00530160 * 5);
  sVar8 = 0;
  sVar13 = 0;
  do {
    if ((&DAT_005583ac)[((int)sVar13 + (int)psVar5) * 0x18] != '\0') {
      if (*(short *)(param_1 + 0x16) == sVar8) {
        uVar6 = 0xffffffff;
        pcVar12 = &DAT_005583ad + ((int)psVar5 + (int)sVar13) * 0x18;
        goto code_r0x00414dba;
      }
      sVar8 = sVar8 + 1;
    }
    sVar13 = sVar13 + 1;
  } while (sVar13 < 5);
  goto LAB_00414deb;
  while( true ) {
    uVar6 = uVar6 - 1;
    pcVar16 = pcVar12 + 1;
    cVar1 = *pcVar12;
    pcVar12 = pcVar16;
    if (cVar1 == '\0') break;
code_r0x00414dba:
    pcVar16 = pcVar12;
    if (uVar6 == 0) break;
  }
  psVar5 = (short *)~uVar6;
  pcVar12 = pcVar16 + -(int)psVar5;
  pcVar16 = local_28;
  for (uVar6 = (uint)psVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar16 = *(undefined4 *)pcVar12;
    pcVar12 = pcVar12 + 4;
    pcVar16 = pcVar16 + 4;
  }
  for (uVar6 = (uint)psVar5 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *pcVar16 = *pcVar12;
    pcVar12 = pcVar12 + 1;
    pcVar16 = pcVar16 + 1;
  }
  sVar11 = *(short *)(&DAT_005583be + (DAT_00530160 * 5 + (int)sVar13) * 0x18);
LAB_00414deb:
  if ((sVar11 == -2) && (local_34 = 0, psVar9 = DAT_004f2878, 0 < sVar3)) {
LAB_00414e0e:
    if (sVar11 == -2) {
      sVar13 = 0;
      if (0 < psVar9[1]) {
        do {
          psVar5 = (short *)CONCAT22((short)((uint)(sVar13 * 7) >> 0x10),DAT_00530160);
          if (((psVar9 + sVar13 * 0xe + 3)[1] == DAT_00530160) && (psVar9[sVar13 * 0xe + 3] == 0xe))
          {
            if (*(short *)(param_1 + 0x16) == sVar8) {
              uVar6 = 0xffffffff;
              psVar5 = psVar9 + sVar13 * 0xe + 3;
              psVar14 = psVar9 + sVar13 * 0xe + 6;
              goto code_r0x00414e7c;
            }
            sVar8 = sVar8 + 1;
          }
          sVar13 = sVar13 + 1;
        } while (sVar13 < psVar9[1]);
      }
      goto LAB_00414e9a;
    }
  }
LAB_00414ebb:
  bVar2 = true;
  sVar8 = 0;
  while (((iVar4 = (DAT_00530160 * 5 + (int)sVar8) * 0x18, (&DAT_005583ac)[iVar4] == '\0' ||
          (*(short *)(&DAT_005583be + iVar4) != sVar11)) ||
         (iVar4 = _stricmp(&DAT_005583ad + iVar4,local_28), iVar4 != 0))) {
    sVar8 = sVar8 + 1;
    if (4 < sVar8) {
LAB_00414f52:
      local_34 = 0;
      psVar9 = DAT_004f2878;
      if (sVar3 < 1) {
        return;
      }
      do {
        psVar5 = (short *)((uint)psVar5 & 0xffff0000);
        if (0 < psVar9[1]) {
          do {
            sVar8 = (short)psVar5;
            uVar10 = (undefined2)((uint)psVar5 >> 0x10);
            if ((psVar9[sVar8 * 0xe + 0x10] == sVar11) &&
               (iVar4 = _stricmp((char *)(psVar9 + sVar8 * 0xe + 6),local_28), iVar4 == 0)) {
              sVar13 = psVar9[sVar8 * 0xe + 0xe];
              psVar5 = (short *)CONCAT22(uVar10,sVar13);
              psVar14 = psVar9 + sVar8 * 0xe + 3;
              uStack_30 = SUB42(psVar14,0);
              sVar8 = psVar14[0xc];
              if (bVar2) {
                cStratDisplay_drawHeroIcon(param_2,psVar5,CONCAT22(uStack_30,sVar8),1,0);
                bVar2 = false;
                local_3a = sVar13;
                sStack_38 = sVar8;
              }
              else if ((-1 < sVar13) && (-1 < sVar8)) {
                cStratDisplay_drawLine
                          (param_2,CONCAT22(sStack_38,local_3a),CONCAT22(sVar3,sStack_38),psVar5,
                           CONCAT22(uStack_30,sVar8),0xf);
                if ((*psVar14 == 0xf) || (local_3a = sVar13, sStack_38 = sVar8, *psVar14 == 0x10)) {
                  cStratDisplay_drawPointIcon(param_2,psVar5,CONCAT22(uStack_30,sVar8));
                  return;
                }
              }
              break;
            }
            psVar5 = (short *)CONCAT22(uVar10,sVar8 + 1);
          } while ((short)(sVar8 + 1) < psVar9[1]);
        }
        local_34 = local_34 + 1;
        psVar9 = (short *)((int)psVar9 + (int)*psVar9);
        if (sVar3 <= local_34) {
          return;
        }
      } while( true );
    }
  }
  iVar4 = (DAT_00530160 * 5 + (int)sVar8) * 0x18;
  local_3a = *(short *)(&DAT_005583c0 + iVar4);
  sStack_38 = *(short *)(&DAT_005583c2 + iVar4);
  cStratDisplay_drawHeroIcon
            (param_2,CONCAT22(sVar8 >> 0xf,local_3a),
             CONCAT22((short)((uint)iVar4 >> 0x10),sStack_38),1,0);
  bVar2 = false;
  goto LAB_00414f52;
  while( true ) {
    uVar6 = uVar6 - 1;
    psVar15 = (short *)((int)psVar14 + 1);
    sVar11 = *psVar14;
    psVar14 = psVar15;
    if ((char)sVar11 == '\0') break;
code_r0x00414e7c:
    psVar15 = psVar14;
    if (uVar6 == 0) break;
  }
  uVar6 = ~uVar6;
  pcVar12 = (char *)((int)psVar15 - uVar6);
  pcVar16 = local_28;
  for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(undefined4 *)pcVar16 = *(undefined4 *)pcVar12;
    pcVar12 = pcVar12 + 4;
    pcVar16 = pcVar16 + 4;
  }
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *pcVar16 = *pcVar12;
    pcVar12 = pcVar12 + 1;
    pcVar16 = pcVar16 + 1;
  }
  sVar11 = psVar5[0xd];
LAB_00414e9a:
  local_34 = local_34 + 1;
  psVar9 = (short *)((int)psVar9 + (int)*psVar9);
  if (sVar3 <= local_34) goto LAB_00414ebb;
  goto LAB_00414e0e;
}

/* 004150a0 | cBigStratDisplay_ctor | decompiled */
undefined4 * __fastcall cBigStratDisplay_ctor(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004150ec;
  *unaff_FS_OFFSET = &local_10;
  cStratDisplay_ctor();
  *param_1 = &PTR_cStratDisplay_Init_004ee060;
  *(undefined1 *)(param_1 + 0x15) = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

/* 00415100 | cBigStratDisplay_dtor | decompiled */
void __fastcall cBigStratDisplay_dtor(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  puStack_c = &LAB_0041513d;
  *param_1 = &PTR_cStratDisplay_Init_004ee060;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  compiler_cBigStratDisplay_dtor_destroy_base_cStratDisplay(param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 00415147 | compiler_cBigStratDisplay_dtor_destroy_base_cStratDisplay | decompiled */
void compiler_cBigStratDisplay_dtor_destroy_base_cStratDisplay(void)

{
  cStratDisplay_dtor();
  return;
}

/* 00415150 | cBigStratDisplay_Init | decompiled */
undefined4 __thiscall
cBigStratDisplay_Init
          (int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,undefined2 param_5,
          int param_6,undefined1 param_7)

{
  int iVar1;
  
  if (*(int *)(param_1 + 8) != 0) {
    xUnloadPic(0x6a);
    *(undefined4 *)(param_1 + 8) = 0;
  }
  *(int *)(param_1 + 0x2c) = param_6;
  if (param_6 == 0) {
    *(undefined **)(param_1 + 0x2c) = &DAT_00560b08;
  }
  *(undefined2 *)(param_1 + 0x14) = 0;
  *(undefined2 *)(param_1 + 0x1c) = param_2;
  *(undefined2 *)(param_1 + 0x18) = 0;
  *(undefined2 *)(param_1 + 0x1a) = 0;
  *(undefined2 *)(param_1 + 0x1e) = param_3;
  *(undefined2 *)(param_1 + 0x20) = param_4;
  *(undefined2 *)(param_1 + 0x22) = param_5;
  *(undefined1 *)(param_1 + 0x55) = param_7;
  *(undefined2 *)(param_1 + 0x16) = 0xffff;
  *(undefined2 *)(param_1 + 0x30) = 0xffff;
  iVar1 = xLoadPic(0x6a);
  if (iVar1 == 0) {
    return 0;
  }
  *(undefined1 *)(param_1 + 0x54) = 1;
  *(undefined2 *)(param_1 + 0x28) = 0;
  *(undefined2 *)(param_1 + 0x2a) = 0;
  if (DAT_004fc278 < 0x19) {
    *(undefined2 *)(param_1 + 0x1a) = 4;
    *(undefined2 *)(param_1 + 0x18) = 4;
  }
  else if (DAT_004fc278 < 0x20) {
    *(undefined2 *)(param_1 + 0x1a) = 3;
    *(undefined2 *)(param_1 + 0x18) = 3;
  }
  else if (DAT_004fc278 < 0x26) {
    *(undefined2 *)(param_1 + 0x1a) = 2;
    *(undefined2 *)(param_1 + 0x18) = 2;
  }
  else if (DAT_004fc278 < 0x2c) {
    *(undefined2 *)(param_1 + 0x1a) = 1;
    *(undefined2 *)(param_1 + 0x18) = 1;
  }
  else if (DAT_004fc278 < 0x32) {
    *(undefined2 *)(param_1 + 0x1a) = 0;
    *(undefined2 *)(param_1 + 0x18) = 0;
  }
  else if (DAT_004fc278 < 0x46) {
    *(undefined2 *)(param_1 + 0x1a) = 0xffff;
    *(undefined2 *)(param_1 + 0x18) = 0xffff;
  }
  else if (DAT_004fc278 < 0xa0) {
    *(undefined2 *)(param_1 + 0x1a) = 0xfffe;
    *(undefined2 *)(param_1 + 0x18) = 0xfffe;
  }
  else {
    *(undefined2 *)(param_1 + 0x1a) = 0xfffd;
    *(undefined2 *)(param_1 + 0x18) = 0xfffd;
  }
  *(undefined4 *)(param_1 + 0xc) = 1;
  *(undefined4 *)(param_1 + 8) = 1;
  return 1;
}

/* 004152c0 | cBigStratDisplay_Redraw | decompiled */
void __thiscall cBigStratDisplay_Redraw(int param_1,undefined4 param_2,short param_3,short param_4)

{
  if ((*(int *)(param_1 + 8) != 0) && (*(int *)(param_1 + 0xc) != 0)) {
    if (*(char *)(param_1 + 0x55) != '\0') {
      if (-1 < param_3) {
        if (-1 < param_4) {
          drawFrame200_BitmapId
                    (0x6a,0,0,*(undefined2 *)(param_1 + 0x20),*(undefined2 *)(param_1 + 0x22),
                     param_3,param_4);
          *(undefined4 *)(param_1 + 0xc) = 0;
          return;
        }
      }
      drawFrame200_BitmapId
                (0x6a,0,0,*(undefined2 *)(param_1 + 0x20),*(undefined2 *)(param_1 + 0x22),
                 *(undefined2 *)(param_1 + 0x1c),*(undefined2 *)(param_1 + 0x1e));
      *(undefined4 *)(param_1 + 0xc) = 0;
      return;
    }
    if ((-1 < param_3) && (-1 < param_4)) {
      xBlitScr(0x6a,0,0,(int)*(short *)(param_1 + 0x20),(int)*(short *)(param_1 + 0x22),(int)param_3
               ,(int)param_4);
      *(undefined4 *)(param_1 + 0xc) = 0;
      return;
    }
    xBlitScr(0x6a,0,0,(int)*(short *)(param_1 + 0x20),(int)*(short *)(param_1 + 0x22),
             (int)*(short *)(param_1 + 0x1c),(int)*(short *)(param_1 + 0x1e));
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  return;
}

/* 004153b0 | cBigStratDisplay_SetMode | decompiled */
void __thiscall cBigStratDisplay_SetMode(int *param_1,short param_2,short param_3)

{
  if ((short)param_1[5] == param_2) {
    if (*(short *)((int)param_1 + 0x16) != param_3) {
      (**(code **)(*param_1 + 0xc))(param_2,param_3);
      return;
    }
  }
  else {
    (**(code **)(*param_1 + 0xc))(param_2,param_3);
  }
  return;
}

/* 004153e0 | cBigStratDisplay_ForceMode | decompiled */
void __thiscall cBigStratDisplay_ForceMode(int *param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  
  if ((char)param_1[0x15] == '\0') {
    xUnloadPic(0x6a);
    xLoadPic(0x6a);
  }
  *(undefined1 *)(param_1 + 0x15) = 0;
  *(undefined2 *)(param_1 + 5) = param_2;
  *(undefined2 *)((int)param_1 + 0x16) = param_3;
  iVar1 = *param_1;
  (**(code **)(iVar1 + 0x10))(0x6a);
  if (((DAT_00534804._2_1_ & 0x10) != 0) && ((short)param_1[5] != 0x18)) {
    (**(code **)(iVar1 + 0x30))(0x6a);
  }
  param_1[3] = 1;
  return;
}

/* 00415440 | openBankrpt | decompiled */
void openBankrpt(void)

{
  xcDisplay_xOpenDialog
            (0x36,bankrptEvent,bankrptLegal,bankrptCursor,bankrptPrePost,bankrptDraw,0xffffffff,
             0xffffffff,0xffffffff,0);
  draw_bankrpt(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 00415490 | bankrptEvent | decompiled */
uint bankrptEvent(undefined2 *param_1)

{
  uint uVar1;
  
  switch(*param_1) {
  case 3:
    if (*(int *)(param_1 + 2) == 2) {
      xcDisplay_xCloseDialog();
      uVar1 = continuePlayerSetup(200);
      return uVar1 & 0xffff0000;
    }
    break;
  case 5:
    if (*(int *)(param_1 + 2) == 0x13) {
      param_1 = (undefined2 *)xScreenCapture();
    }
  }
  return (uint)param_1 & 0xffff0000;
}

/* 00415510 | bankrptLegal | decompiled */
void bankrptLegal(void)

{
  xSetButton(2,0);
  xcDisplay_xRefresh();
  return;
}

/* 00415530 | bankrptCursor | decompiled */
void bankrptCursor(undefined4 param_1,undefined4 param_2)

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

/* 00415640 | bankrptPrePost | decompiled */
void bankrptPrePost(short param_1)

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

/* 00415680 | bankrptDraw | decompiled */
void bankrptDraw(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 == 3) {
    drawFrame128_ImageId(0x89,param_2,param_3);
  }
  return;
}

/* 004156a0 | draw_bankrpt | decompiled */
void draw_bankrpt(void)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = xcText_xGet(0x8f,0);
  xSetStrv(4,uVar1);
  if (DAT_004f289c == 1) {
    uVar1 = xcText_xGet(0x90,1);
    xSetStrv(5,uVar1);
    return;
  }
  iVar2 = (int)DAT_004f289c;
  uVar1 = xcText_xGet(0x90,0);
  xSetStrvf(5,uVar1,iVar2);
  return;
}

/* 00415710 | doBankruptcy | decompiled */
void doBankruptcy(short param_1)

{
  short sVar1;
  int iVar2;
  short sVar3;
  
  DAT_004f289c = 0;
  sVar3 = 1;
  if (1 < DAT_005482c8) {
    do {
      iVar2 = (int)sVar3;
      if ((((((&DAT_005482da)[iVar2 * 0xe] & 0x4000) != 0) &&
           ((uint)(((&DAT_005482d6)[iVar2 * 0xe] & 0x1e0) >> 5) == (int)param_1)) &&
          (((byte)(&DAT_005482d6)[iVar2 * 0xe] & 0x1f) != 0x10)) &&
         ((((&DAT_005482d8)[iVar2 * 0xe] & 0xf0) != 0 && (sVar1 = xDice(1,100,0), sVar1 < 0x15)))) {
        ccDeleteArmy(sVar3);
        DAT_004f289c = DAT_004f289c + 1;
        xcTimer_xWait(1,0,1);
      }
      sVar3 = sVar3 + 1;
    } while (sVar3 < DAT_005482c8);
  }
  recalcMap();
  return;
}

/* 004157d0 | checkBankruptcy | decompiled */
undefined4 checkBankruptcy(short param_1)

{
  if ((&DAT_0052f094)[param_1 * 0x1f8] != '\0') {
    msgSetBankruptcy(param_1,0);
    return 1;
  }
  return 0;
}

/* 00415800 | msgSetBankruptcy | decompiled */
void msgSetBankruptcy(short param_1,undefined1 param_2)

{
  (&DAT_0052f094)[param_1 * 0x1f8] = param_2;
  return;
}

/* 00415820 | openProgres | decompiled */
void openProgres(undefined4 param_1)

{
  DAT_004fa6dc = 0;
  xcDisplay_xOpenDialog
            (0x2f,progresEvent,progresLegal,progresCursor,progresPrePost,progresDraw,0xffffffff,
             0xffffffff,0xffffffff,0);
  xSetStrv(1,param_1);
  draw_progres(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 00415890 | progresEvent | decompiled */
uint progresEvent(undefined2 *param_1)

{
  switch(*param_1) {
  case 5:
    if (*(int *)(param_1 + 2) == 0x13) {
      param_1 = (undefined2 *)xScreenCapture();
    }
  }
  return (uint)param_1 & 0xffff0000;
}

/* 004158f0 | progresLegal | decompiled */
void progresLegal(void)

{
  xcDisplay_xRefresh();
  return;
}

/* 00415900 | progresCursor | decompiled */
void progresCursor(void)

{
  return;
}

/* 00415910 | progresPrePost | decompiled */
void progresPrePost(short param_1)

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

/* 00415950 | progresDraw | decompiled */
void progresDraw(int param_1,int param_2,undefined4 param_3)

{
  short sVar1;
  int iVar2;
  
  if (param_1 == 4) {
    sVar1 = (short)((DAT_004fa6dc * 300) / 100);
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

/* 004159d0 | draw_progres | decompiled */
void draw_progres(void)

{
  xSetStrvf(2,s__d____004f28a0,(int)DAT_004fa6dc);
  xMarkIcon(4);
  xcDisplay_xRefresh();
  return;
}

/* 00415a00 | openProgress | decompiled */
void openProgress(undefined4 param_1)

{
  openProgres(param_1);
  return;
}

/* 00415a10 | updateProgress | decompiled */
void updateProgress(int param_1,short param_2)

{
  int iVar1;
  
  iVar1 = xcDisplay_xGetCurrentView();
  if (iVar1 == 0x32) {
    if (-1 < param_2) {
      DAT_004fa6dc = param_2;
    }
    if (param_1 != 0) {
      xSetStrv(3,param_1);
    }
    draw_progres(0);
    xcSage_xSystemTask();
    return;
  }
  return;
}

/* 00415a60 | addProgress | decompiled */
void addProgress(short param_1)

{
  int iVar1;
  
  iVar1 = xcDisplay_xGetCurrentView();
  if (iVar1 == 0x32) {
    DAT_004fa6dc = DAT_004fa6dc + param_1;
    draw_progres(0);
    xcSage_xSystemTask();
    return;
  }
  return;
}

/* 00415a90 | closeProgress | decompiled */
void closeProgress(void)

{
  int iVar1;
  
  iVar1 = xcDisplay_xGetCurrentView();
  if (iVar1 == 0x32) {
    xcDisplay_xCloseDialog();
    return;
  }
  return;
}

/* 00415ab0 | openNewturn | decompiled */
void openNewturn(void)

{
  short sVar1;
  
  initCheckCountdown();
  xFlushEvents();
  playFX(10,0xffffffff);
  xcDisplay_xOpenDialog
            (0xb,newturnEvent,newturnLegal,newturnCursor,newturnPrePost,0,0xffffffff,0xffffffff,
             0xffffffff,0);
  draw_newturn(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  xFlushEvents();
  sVar1 = xCommPlayerNumber();
  if (1 < sVar1) {
    sVar1 = cTurn_GetCurrentTurn();
    if (sVar1 < 2) {
      sendNewTurnSyncReady();
      return;
    }
  }
  DAT_004f28a8 = 0;
  return;
}

/* 00415b40 | newturnEvent | decompiled */
uint newturnEvent(undefined2 *param_1)

{
  uint uVar1;
  
  switch(*param_1) {
  case 5:
    if (*(int *)(param_1 + 2) == 0x13) {
      uVar1 = xScreenCapture();
      return uVar1 & 0xffff0000;
    }
    if (DAT_004f28a8 == '\0') {
      DAT_004f28a8 = 1;
      xcDisplay_xCloseDialog();
      uVar1 = continuePlayerSetup(0);
      return uVar1 & 0xffff0000;
    }
    break;
  case 0x13:
  case 0x14:
    if ((*(int *)(param_1 + 2) != 0) && (DAT_004f28a8 == '\0')) {
      DAT_004f28a8 = '\x01';
      stopFX(10);
      xcDisplay_xCloseDialog();
      param_1 = (undefined2 *)continuePlayerSetup(0);
    }
  }
  return (uint)param_1 & 0xffff0000;
}

/* 00415c00 | newturnLegal | decompiled */
void newturnLegal(void)

{
  xcDisplay_xRefresh();
  return;
}

/* 00415c10 | newturnCursor | decompiled */
void newturnCursor(void)

{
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

/* 00415c90 | newturnPrePost | decompiled */
void newturnPrePost(short param_1)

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

/* 00415cd0 | draw_newturn | decompiled */
void draw_newturn(void)

{
  short sVar1;
  int iVar2;
  undefined2 extraout_var;
  undefined4 uVar3;
  
  sVar1 = cTurn_GetCurrentPlayer();
  iVar2 = (int)sVar1;
  xSetStrvColor(1,CONCAT22(sVar1 >> 0xf,*(undefined2 *)(&DAT_0052f096 + iVar2 * 0x1f8)),0x12,0x12);
  xSetStrvColor(3,CONCAT22(extraout_var,*(undefined2 *)(&DAT_0052f096 + iVar2 * 0x1f8)),0x12,0x12);
  xSetStrv(1,&DAT_0052efac + iVar2 * 0x7e);
  sVar1 = cTurn_GetCurrentTurn();
  iVar2 = (int)sVar1;
  uVar3 = xcText_xGet(0x1a,0);
  xSetStrvf(2,uVar3,iVar2);
  sVar1 = cTurn_GetCurrentTurn();
  if (sVar1 == 1) {
    sVar1 = xCommPlayerNumber();
    if ((1 < sVar1) && (DAT_004f28a8 != '\0')) {
      uVar3 = xcText_xGet(0x25,0);
      xSetStrv(3,uVar3);
      return;
    }
  }
  if (DAT_005592c8 == 0) {
    xSetStrv(3,&DAT_004f20bc);
    return;
  }
  if (DAT_005592c6 == 0) {
    sVar1 = cTurn_GetCurrentTurn((int)DAT_005592c8);
    iVar2 = (int)sVar1;
    uVar3 = xcText_xGet(0x1a,1);
    xSetStrvf(3,uVar3,iVar2);
    return;
  }
  iVar2 = cTurn_GetMinutesRemaining();
  if (iVar2 == 1) {
    sVar1 = cTurn_GetCurrentTurn(1);
    iVar2 = (int)sVar1;
    uVar3 = xcText_xGet(0x1a,2);
    xSetStrvf(3,uVar3,iVar2);
    return;
  }
  sVar1 = cTurn_GetCurrentTurn(iVar2);
  iVar2 = (int)sVar1;
  uVar3 = xcText_xGet(0x1a,3);
  xSetStrvf(3,uVar3,iVar2);
  return;
}

/* 00415e50 | dropNewTurnReadyPlayer | decompiled */
void dropNewTurnReadyPlayer(short param_1)

{
  int iVar1;
  
  if (-1 < param_1) {
    for (; param_1 < 7; param_1 = param_1 + 1) {
      *(undefined1 *)((int)&DAT_004f28b0 + (int)param_1) =
           *(undefined1 *)((int)&DAT_004f28b0 + param_1 + 1);
    }
    *(undefined1 *)((int)&DAT_004f28b0 + (int)param_1) = 0;
  }
  iVar1 = xcDisplay_xGetCurrentView();
  if (iVar1 == 0xe) {
    recordNewTurnReadyPlayer(0xffffffff);
  }
  return;
}

/* 00415ea0 | recordNewTurnReadyPlayer | decompiled */
void recordNewTurnReadyPlayer(short param_1)

{
  bool bVar1;
  short sVar2;
  short sVar3;
  
  if (-1 < param_1) {
    *(undefined1 *)((int)&DAT_004f28b0 + (int)param_1) = 1;
  }
  sVar3 = 0;
  sVar2 = xCommPlayerNumber();
  bVar1 = true;
  if (0 < sVar2) {
    do {
      if (*(char *)((int)&DAT_004f28b0 + (int)sVar3) == '\0') {
        bVar1 = false;
        break;
      }
      sVar3 = sVar3 + 1;
      sVar2 = xCommPlayerNumber();
    } while (sVar3 < sVar2);
  }
  if ((bVar1) && (sVar2 = xCommMyNumber(), sVar2 == 0)) {
    sendNewTurnSyncComplete();
  }
  return;
}

/* 00415f00 | completeNewTurnReadyCheck | decompiled */
void completeNewTurnReadyCheck(void)

{
  int iVar1;
  
  DAT_004f28a8 = 0;
  DAT_004f28b0 = 0;
  DAT_004f28b4 = 0;
  iVar1 = xcDisplay_xGetCurrentView();
  if (iVar1 == 0xe) {
    draw_newturn(1);
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
    return;
  }
  return;
}

/* 00415f40 | openExpruin | decompiled */
void openExpruin(short param_1,undefined4 param_2)

{
  xSetBmapName(0x51,&DAT_005530dc + (uint)(byte)(&DAT_00550d80)[param_1 * 0xb8] * 10,10);
  cBigStratDisplay_Init(0,0,200,0xfa,0,1);
  cBigStratDisplay_SetMode(9,param_1);
  xcDisplay_xOpenDialog
            (0x35,expruinEvent,expruinLegal,expruinCursor,expruinPrePost,expruinDraw,0xffffffff,
             0xffffffff,0xffffffff,0);
  xSetStrv(4,&DAT_00550cf0 + param_1 * 0xb8);
  xSetStrv(5,param_2);
  draw_expruin(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 00416020 | expruinEvent | decompiled */
uint expruinEvent(short *param_1)

{
  uint uVar1;
  undefined1 local_60 [32];
  undefined1 local_40 [64];
  
  uVar1 = (int)*param_1 - 3;
  switch(*param_1) {
  case 3:
    if (*(int *)(param_1 + 2) == 1) {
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

/* 00416100 | expruinLegal | decompiled */
void expruinLegal(void)

{
  xSetButton(1,0);
  xcDisplay_xRefresh();
  return;
}

/* 00416120 | expruinCursor | decompiled */
void expruinCursor(undefined4 param_1,undefined4 param_2)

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

/* 00416230 | expruinPrePost | decompiled */
void expruinPrePost(short param_1)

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

/* 00416270 | expruinDraw | decompiled */
void expruinDraw(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 == 2) {
    cBigStratDisplay_Redraw(0,param_2,param_3);
    return;
  }
  if (param_1 != 3) {
    return;
  }
  drawFrame128_ImageId(0x48,param_2,param_3);
  return;
}

/* 004162b0 | draw_expruin | decompiled */
void draw_expruin(void)

{
  return;
}

/* 004162c0 | openNewlvl | decompiled */
void openNewlvl(void)

{
  char cVar1;
  short sVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  char local_28 [40];
  
  sVar2 = cTurn_GetCurrentPlayer();
  if ((&DAT_0052f08a)[sVar2 * 0xfc] != -1) {
    compDoNewHeroLevel(&DAT_004fa6e0);
    return;
  }
  uVar4 = 0xffffffff;
  pcVar7 = &DAT_0053d711 +
           ((uint)((byte)(&DAT_0054f02a)[DAT_004fa6e4 * 0xb8] >> 6) + DAT_004fa6e2 * 4) * 0x564 +
           (uint)(((&DAT_0054f02a)[DAT_004fa6e4 * 0xb8] & 0x20) >> 5) * 9;
  do {
    pcVar6 = pcVar7;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar6 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar6;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  pcVar7 = pcVar6 + -uVar4;
  pcVar6 = local_28;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar6 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    pcVar6 = pcVar6 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar6 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar6 = pcVar6 + 1;
  }
  xSetBmapName(0x2e,local_28,4);
  xcDisplay_xOpenDialog
            (0x11,newlvlEvent,newlvlLegal,newlvlCursor,newlvlPrePost,newlvlDraw,0xffffffff,
             0xffffffff,0xffffffff,0);
  draw_newlvl(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  if ((DAT_0055909a != '\0') && ((DAT_0055909c & 0x10) == 0)) {
    uVar9 = 0;
    DAT_0055909c = DAT_0055909c | 0x10;
    uVar8 = 1;
    pcVar7 = s_T_HLEVEL_TXT_004f28b8;
    uVar3 = xcText_xGet(0x144,3);
    openTute(uVar3,pcVar7,uVar8,uVar9);
  }
  return;
}

/* 00416410 | newlvlEvent | decompiled */
uint newlvlEvent(short *param_1)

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
    if (*(int *)(param_1 + 2) == 9) {
      xcDisplay_xCloseDialog();
      uVar1 = ccHeroLevel(CONCAT22(extraout_var_01,DAT_004fa6e0),
                          CONCAT22(extraout_var_00,DAT_004fa6e6),CONCAT22(extraout_var,DAT_004fa6e8)
                         );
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

/* 004164f0 | newlvlLegal | decompiled */
void newlvlLegal(void)

{
  xSetButton(9,0);
  xcDisplay_xRefresh();
  return;
}

/* 00416510 | newlvlCursor | decompiled */
void newlvlCursor(undefined4 param_1,undefined4 param_2)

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

/* 00416620 | newlvlPrePost | decompiled */
void newlvlPrePost(short param_1)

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

/* 00416660 | newlvlDraw | decompiled */
void newlvlDraw(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 == 1) {
    drawFrame128_ImageId(0x3f,param_2,param_3);
  }
  return;
}

/* 00416680 | draw_newlvl | decompiled */
void draw_newlvl(void)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  undefined *puVar7;
  char *pcVar8;
  undefined4 uVar9;
  undefined1 *puVar10;
  char local_c [12];
  
  iVar3 = (uint)((byte)(&DAT_0054f02a)[DAT_004fa6e4 * 0xb8] >> 6) + DAT_004fa6e2 * 4;
  iVar3 = _stricmp(&DAT_0053d648 + iVar3 * 0x564,&DAT_0053d668 + iVar3 * 0x564);
  pcVar4 = (char *)xcText_xGet(0x14e,((&DAT_0054f02a)[DAT_004fa6e4 * 0xb8] & 0x20) != 0);
  uVar5 = 0xffffffff;
  do {
    pcVar8 = pcVar4;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar8 = pcVar4 + 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar8;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  pcVar4 = pcVar8 + -uVar5;
  pcVar8 = local_c;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar8 = *(undefined4 *)pcVar4;
    pcVar4 = pcVar4 + 4;
    pcVar8 = pcVar8 + 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar8 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    pcVar8 = pcVar8 + 1;
  }
  bVar2 = (&DAT_0054f02a)[DAT_004fa6e4 * 0xb8];
  if (((bVar2 & 0x20) == 0) || (iVar3 == 0)) {
    puVar7 = &DAT_0053d648 + ((uint)(bVar2 >> 6) + DAT_004fa6e2 * 4) * 0x564;
    uVar9 = 0;
  }
  else {
    puVar7 = &DAT_0053d668 + ((uint)(bVar2 >> 6) + DAT_004fa6e2 * 4) * 0x564;
    uVar9 = 7;
  }
  puVar10 = &DAT_0054f02c + DAT_004fa6e4 * 0xb8;
  uVar9 = xcText_xGet(0x14f,uVar9);
  xSetStrvf(3,uVar9,puVar10,puVar7);
  uVar9 = xcText_xGet(0x14f,1);
  xSetStrv(4,uVar9);
  iVar3 = DAT_004fa6e6 + 1;
  pcVar4 = local_c;
  puVar7 = &DAT_0053d757 +
           ((uint)(((&DAT_0054f02a)[DAT_004fa6e4 * 0xb8] & 0x20) >> 5) * 0xb + (int)DAT_004fa6e6) *
           0x20 + ((uint)((byte)(&DAT_0054f02a)[DAT_004fa6e4 * 0xb8] >> 6) + DAT_004fa6e2 * 4) *
                  0x564;
  uVar9 = xcText_xGet(0x14f,2);
  xSetStrvf(5,uVar9,pcVar4,iVar3,puVar7);
  if (DAT_004fa6ea < 10) {
    iVar3 = (int)DAT_004fa6ec - (int)*(short *)(&DAT_0054f03c + DAT_004fa6e4 * 0xb8);
    uVar9 = xcText_xGet(0x14f,3);
    xSetStrvf(6,uVar9,iVar3);
    iVar3 = DAT_004fa6ea + 1;
    uVar9 = xcText_xGet(0x14f,4);
    xSetStrvf(7,uVar9,iVar3);
  }
  else {
    uVar9 = xcText_xGet(0x14f,5);
    xSetStrv(6,uVar9);
    uVar9 = xcText_xGet(0x14f,6);
    xSetStrv(7,uVar9);
  }
  iVar3 = (int)DAT_004fa6e8;
  pcVar4 = local_c;
  if (DAT_004fa6e8 == 1) {
    uVar9 = xcText_xGet(0x150,0);
    xSetStrvf(8,uVar9,pcVar4,iVar3);
    return;
  }
  uVar9 = xcText_xGet(0x150,1);
  xSetStrvf(8,uVar9);
  return;
}

/* 00416980 | initCheckHeroLevels | decompiled */
void initCheckHeroLevels(undefined2 param_1)

{
  DAT_004fa6e0 = 1;
  DAT_004fa6e2 = param_1;
  return;
}

/* 004169a0 | checkHeroLevels | decompiled */
uint checkHeroLevels(void)

{
  short sVar1;
  ushort uVar2;
  uint in_EAX;
  int iVar3;
  short sVar4;
  ushort uVar5;
  int iVar6;
  ushort uVar7;
  
  sVar4 = DAT_004fa6e0;
  do {
    if (DAT_005482c8 <= sVar4) {
      return in_EAX & 0xffffff00;
    }
    iVar3 = (int)sVar4;
    in_EAX = iVar3 * 0x1c;
    if ((((byte)(&DAT_005482d6)[iVar3 * 0xe] & 0x1f) == 0x10) &&
       (((&DAT_005482da)[iVar3 * 0xe] & 0x4000) != 0)) {
      in_EAX = (uint)(((&DAT_005482d6)[iVar3 * 0xe] & 0x1e0) >> 5);
      if (in_EAX == (int)DAT_004fa6e2) {
        uVar7 = ((&DAT_005482da)[iVar3 * 0xe] & 0x3f00) >> 8;
        in_EAX = 0;
        uVar5 = (byte)(&DAT_0054f02a)[(short)uVar7 * 0xb8] & 0xf;
        if (uVar5 < 9) {
          uVar2 = (ushort)((byte)(&DAT_0054f02a)[(short)uVar7 * 0xb8] >> 6);
          iVar3 = (int)(short)uVar2 + DAT_004fa6e2 * 4;
          in_EAX = iVar3 * 0x8a;
          sVar1 = *(short *)(&DAT_0053da1a + (iVar3 * 0x2b2 + (int)(short)uVar5) * 2);
          if (sVar1 <= *(short *)(&DAT_0054f03c + (short)uVar7 * 0xb8)) {
            iVar3 = (short)uVar7 * 0x17;
            DAT_004fa6e8 = *(short *)(&DAT_0054f0de + (short)uVar7 * 0xb8);
            while ((sVar1 <= *(short *)(&DAT_0054f03c + (short)uVar7 * 0xb8) && ((short)uVar5 < 9)))
            {
              iVar3 = ((int)(short)uVar2 + DAT_004fa6e2 * 4) * 0x2b2;
              iVar6 = (int)(short)uVar5;
              uVar5 = uVar5 + 1;
              DAT_004fa6e8 = DAT_004fa6e8 + *(short *)(&DAT_0053da30 + (iVar6 + iVar3) * 2);
              sVar1 = *(short *)(&DAT_0053da1a + ((short)uVar5 + iVar3) * 2);
            }
            DAT_004fa6e0 = sVar4;
            DAT_004fa6e4 = uVar7;
            DAT_004fa6e6 = uVar5;
            DAT_004fa6ea = uVar5 + 1;
            DAT_004fa6ec = sVar1;
            return CONCAT31((int3)((uint)iVar3 >> 8),1);
          }
        }
      }
    }
    sVar4 = sVar4 + 1;
  } while( true );
}

/* 00416b30 | msgHeroLevel | decompiled */
void msgHeroLevel(undefined4 param_1,short param_2,undefined2 param_3)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar6;
  undefined2 extraout_var;
  uint uVar5;
  short sVar7;
  int iVar8;
  int iVar9;
  undefined2 extraout_var_00;
  byte bVar10;
  int iVar11;
  short sVar12;
  short local_a;
  uint local_4;
  
  iVar3 = (int)(short)param_1;
  iVar4 = iVar3 * 0x1c;
  if ((((&DAT_005482da)[iVar3 * 0xe] & 0x4000) != 0) &&
     (((byte)(&DAT_005482d6)[iVar3 * 0xe] & 0x1f) == 0x10)) {
    uVar5 = CONCAT22((short)((uint)iVar4 >> 0x10),(&DAT_005482da)[iVar3 * 0xe]) & 0xffff3f00;
    uVar6 = (undefined2)(uVar5 >> 0x10);
    iVar8 = (int)(short)((ushort)uVar5 >> 8);
    bVar1 = (&DAT_0054f02a)[iVar8 * 0xb8];
    iVar8 = iVar8 * 0xb8;
    bVar10 = bVar1 & 0xf;
    (&DAT_0054f02a)[iVar8] = ((byte)param_2 ^ bVar1) & 0xf ^ bVar1;
    *(undefined2 *)(&DAT_0054f0de + iVar8) = param_3;
    uVar5 = CONCAT22(uVar6,(&DAT_005482d6)[iVar3 * 0xe]) & 0xffff01e0;
    addEventRecord(10,CONCAT22((short)(uVar5 >> 0x10),(ushort)uVar5 >> 5),param_2,
                   &DAT_0054f02c + iVar8,*(undefined2 *)(&DAT_005482ca + iVar4),
                   CONCAT22(uVar6,*(undefined2 *)(&DAT_005482cc + iVar4)),
                   *(undefined2 *)(&DAT_0054f0e0 + iVar8));
    uVar5 = CONCAT22(extraout_var,(&DAT_005482d6)[iVar3 * 0xe]) & 0xffff01e0;
    cMessageArea_AddMessage
              (10,CONCAT22((short)(uVar5 >> 0x10),(ushort)uVar5 >> 5),param_2,&DAT_0054f02c + iVar8,
               CONCAT22(extraout_var,*(undefined2 *)(&DAT_005482ca + iVar4)),
               CONCAT22(extraout_var_00,*(undefined2 *)(&DAT_005482cc + iVar4)));
    if (((bVar10 < 6) && (5 < param_2)) || ((bVar10 < 9 && (8 < param_2)))) {
      local_a = 0;
      uVar5 = local_4 & 0xffff;
      do {
        iVar8 = (int)local_a;
        iVar4 = iVar8 * 0x56;
        if ((*(char *)((int)&DAT_005574a8 + iVar4) != '\0') &&
           (*(short *)((int)&DAT_005574a8 + iVar4 + 2) == (short)param_1)) {
          sVar12 = 0;
          do {
            iVar9 = (int)sVar12;
            iVar11 = iVar4 + iVar9 * 0x10;
            uVar2 = (&DAT_005574c0)[iVar9 * 8 + iVar8 * 0x2b];
            if (bVar10 < 9) {
              uVar5 = (int)(short)uVar2 / 2;
            }
            if (bVar10 < 6) {
              uVar5 = (uint)uVar2;
            }
            sVar7 = uVar2 + (short)uVar5;
            if ((bVar10 < 6) && (8 < param_2)) {
              sVar7 = sVar7 + (short)uVar5;
            }
            (&DAT_005574c0)[iVar9 * 8 + iVar8 * 0x2b] = sVar7;
            uVar2 = *(ushort *)((int)&DAT_005574c2 + iVar11);
            if (bVar10 < 9) {
              uVar5 = (int)(short)uVar2 / 2;
            }
            if (bVar10 < 6) {
              uVar5 = (uint)uVar2;
            }
            sVar7 = uVar2 + (short)uVar5;
            if ((bVar10 < 6) && (8 < param_2)) {
              sVar7 = sVar7 + (short)uVar5;
            }
            sVar12 = sVar12 + 1;
            *(short *)((int)&DAT_005574c2 + iVar11) = sVar7;
          } while (sVar12 < 4);
        }
        local_a = local_a + 1;
      } while (local_a < 0x28);
    }
    uVar5 = (uint)(((&DAT_005482d6)[iVar3 * 0xe] & 0x1e0) >> 5);
    if (((int)DAT_00530160 == uVar5) && ((&DAT_0052f08a)[uVar5 * 0xfc] == -1)) {
      openAbilpts(param_1,1);
    }
  }
  return;
}

/* 00416d80 | SmackGetInfo | decompiled */
undefined4 SmackGetInfo(char *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  long lVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  undefined8 uVar11;
  undefined1 local_200 [512];
  
  iVar1 = _open(param_1,0x8000);
  if (iVar1 == -1) {
    return 0;
  }
  _read(iVar1,param_2,4);
  iVar6 = *param_2;
  if ((iVar6 != 0x614b4d53) && (iVar6 != 0x624b4d53)) {
    if (iVar6 == 0x324b4d53) {
      _read(iVar1,param_2 + 1,4);
      _read(iVar1,param_2 + 2,4);
      _read(iVar1,param_2 + 3,4);
      _read(iVar1,param_2 + 6,4);
      iVar6 = param_2[6];
      if (iVar6 < 0) {
        uVar8 = -iVar6;
      }
      else {
        uVar8 = iVar6 * 100;
      }
      uVar9 = (int)(10000000 / (ulonglong)uVar8) + 5;
      param_2[4] = uVar9;
      uVar2 = uVar8 + 5;
      param_2[5] = (int)(((ulonglong)uVar9 / 10) % 10);
      param_2[6] = uVar2;
      param_2[4] = uVar9 / 100;
      param_2[7] = (int)(((ulonglong)uVar2 / 10) % 10);
      param_2[6] = uVar2 / 100;
      _read(iVar1,param_2 + 0xb,4);
      uVar9 = param_2[0xb];
      uVar5 = (uVar9 & 2) >> 1;
      uVar2 = (uVar9 & 4) >> 2;
      param_2[0xc] = uVar5;
      param_2[0xd] = uVar2;
      param_2[0xb] = uVar9 & 1;
      if ((uVar5 != 0) || (uVar2 != 0)) {
        param_2[2] = param_2[2] << 1;
      }
      _read(iVar1,param_2 + 0x16,0x1c);
      puVar3 = (uint *)(param_2 + 0xf);
      _read(iVar1,param_2 + 0x1d,0x14);
      _read(iVar1,puVar3,0x1c);
      _read(iVar1,param_2 + 0x1d,4);
      iVar6 = 7;
      do {
        if (puVar3[7] == 0) {
          *puVar3 = 0;
        }
        else if ((*puVar3 & 0x40000000) == 0) {
          *puVar3 = 0xffffffff;
        }
        else {
          puVar3[7] = (-(uint)((*puVar3 & 0x20000000) == 0) & 0xfffffff8) + 0x10;
          puVar3[0xe] = (*puVar3 & 0x10000000) >> 0x1c;
          *puVar3 = *puVar3 & 0xffffff;
        }
        puVar3 = puVar3 + 1;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
      iVar6 = param_2[3];
      if (param_2[0xb] != 0) {
        iVar6 = iVar6 + 1;
      }
      param_2[9] = 0;
      param_2[8] = 0;
      for (; 0 < iVar6; iVar6 = iVar6 + -0x80) {
        _read(iVar1,local_200,0x200);
        iVar7 = iVar6;
        if (0x7f < iVar6) {
          iVar7 = 0x80;
        }
        if (0 < iVar7) {
          puVar3 = (uint *)(local_200 + iVar7 * 4 + -4);
          do {
            uVar9 = *puVar3;
            param_2[8] = param_2[8] + uVar9;
            if ((uint)param_2[9] < uVar9) {
              param_2[9] = uVar9;
            }
            puVar3 = puVar3 + -1;
            iVar7 = iVar7 + -1;
          } while (iVar7 != 0);
        }
      }
      uVar9 = param_2[3];
      if (param_2[0xb] != 0) {
        uVar9 = uVar9 + 1;
      }
      uVar11 = __allmul(param_2[8],0,100000,0);
      iVar6 = __alldiv(uVar11,uVar8,0);
      param_2[10] = iVar6 * uVar9;
      param_2[8] = (uint)param_2[8] / uVar9;
      lVar4 = _lseek(iVar1,0,2);
      param_2[0xe] = lVar4;
      _close(iVar1);
      return 1;
    }
    _close(iVar1);
    return 0;
  }
  _close(iVar1);
  piVar10 = param_2;
  for (iVar1 = 0x24; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar10 = 0;
    piVar10 = piVar10 + 1;
  }
  *param_2 = 0x314b4d53;
  return 1;
}

/* 00417070 | playVideo | decompiled */
undefined4
playVideo(char *param_1,undefined4 param_2,uint param_3,short param_4,short param_5,int param_6)

{
  char cVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  undefined2 uVar8;
  char *pcVar9;
  undefined4 uVar10;
  uint *unaff_FS_OFFSET;
  char local_1c4 [272];
  char local_b4 [80];
  char local_64 [80];
  int local_14;
  uint local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  undefined2 uVar11;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_0041724a;
  *unaff_FS_OFFSET = (uint)&local_10;
  if ((DAT_004f9134 == '\0') && (DAT_004f4428 == 0)) {
    uVar5 = 0xffffffff;
    pcVar7 = param_1;
    do {
      pcVar9 = pcVar7;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar9 = pcVar7 + 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar9;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    pcVar7 = pcVar9 + -uVar5;
    pcVar9 = local_b4;
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pcVar9 = *(undefined4 *)pcVar7;
      pcVar7 = pcVar7 + 4;
      pcVar9 = pcVar9 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar9 = *pcVar7;
      pcVar7 = pcVar7 + 1;
      pcVar9 = pcVar9 + 1;
    }
    sVar2 = getVideoSetting();
    if (sVar2 != 0) {
      sVar2 = getVideoSetting();
      if (sVar2 == 1) {
        sprintf(local_b4,s_lo__s_004f28f0,param_1);
      }
      xcFile_ctor_char_Ptr_short_long(local_b4,1,param_2);
      local_8 = 0;
      iVar4 = xcFile_xExists();
      if (iVar4 == 0) {
        local_8 = 0xffffffff;
        compiler_unwind_playVideo_xcFile_dtor_state0();
      }
      else {
        uVar5 = 0xffffffff;
        pcVar7 = local_1c4;
        do {
          pcVar9 = pcVar7;
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          pcVar9 = pcVar7 + 1;
          cVar1 = *pcVar7;
          pcVar7 = pcVar9;
        } while (cVar1 != '\0');
        uVar5 = ~uVar5;
        pcVar7 = pcVar9 + -uVar5;
        pcVar9 = local_64;
        for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(undefined4 *)pcVar9 = *(undefined4 *)pcVar7;
          pcVar7 = pcVar7 + 4;
          pcVar9 = pcVar9 + 4;
        }
        for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *pcVar9 = *pcVar7;
          pcVar7 = pcVar7 + 1;
          pcVar9 = pcVar9 + 1;
        }
        SmackGetInfo(local_64,&DAT_004fa6f0);
        uVar8 = (undefined2)((uint)pcVar7 >> 0x10);
        uVar3 = CONCAT22(uVar8,param_4);
        uVar11 = (undefined2)((uint)pcVar9 >> 0x10);
        uVar10 = CONCAT22(uVar11,param_5);
        if ((param_4 < 0) || (param_5 < 0)) {
          if (param_4 < 0) {
            uVar3 = CONCAT22(uVar8,(short)DAT_005805d4 / 2 - (short)DAT_004fa6f4 / 2);
          }
          if (param_5 < 0) {
            uVar10 = CONCAT22(uVar11,(short)DAT_005805d8 / 2 - (short)DAT_004fa6f8 / 2);
          }
        }
        if (((param_3 & 8) == 0) || (param_6 == 0)) {
LAB_00417214:
          param_6 = 0;
        }
        else {
          local_14 = xcBmapList_xGetBmap(param_6);
          if (local_14 == 0) goto LAB_00417214;
          sVar2 = xcBmap_xLoad(0);
          if (sVar2 != 0) goto LAB_00417214;
          xcBmap_xCreateTransparency(0);
        }
        cVar1 = playSmack(local_64,param_3,uVar3,uVar10,param_6);
        local_8 = 0xffffffff;
        if (cVar1 != '\0') {
          compiler_unwind_playVideo_xcFile_dtor_state0();
          uVar3 = 1;
          goto LAB_0041709c;
        }
        compiler_unwind_playVideo_xcFile_dtor_state0();
      }
    }
  }
  uVar3 = 0;
LAB_0041709c:
  *unaff_FS_OFFSET = local_10;
  return uVar3;
}

/* 00417254 | compiler_unwind_playVideo_xcFile_dtor_state0 | decompiled */
void compiler_unwind_playVideo_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 00417260 | playSmack | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 playSmack(undefined4 param_1,ushort param_2,short param_3,short param_4,int param_5)

{
  short sVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  BOOL BVar5;
  int iVar6;
  short *psVar7;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_84 [72];
  tagMSG local_3c;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_0041756a;
  *unaff_FS_OFFSET = &local_10;
  _DAT_004fabec = param_2;
  DAT_004faef4 = param_4;
  DAT_004faef0 = param_3;
  _DAT_004f28cc = *(undefined4 *)(DAT_004f9630 + 4);
  DAT_004f28d4 = *(undefined4 *)(DAT_004f9630 + 0xc);
  DAT_004f28d8 = DAT_00580580;
  _SmackSoundUseDirectSound_4(DAT_0059dc08);
  DAT_004f28c8 = _SmackOpen_12(param_1,0xfe000,0xffffffff);
  if (DAT_004f28c8 == 0) {
    uVar3 = 0;
  }
  else {
    if ((_DAT_004fabec & 0x10) != 0) {
      savepal();
    }
    uVar3 = DAT_005805cc;
    InitPal(DAT_005805cc);
    if ((_DAT_004fabec & 4) == 0) {
      local_20 = (int)param_3;
      local_1c = (int)param_4;
      local_18 = DAT_004fa6f4 + local_20;
      local_14 = DAT_004fa6f8 + local_1c;
    }
    else {
      local_20 = 0;
      local_1c = 0;
      local_14 = DAT_005805d8;
      local_18 = DAT_005805d4;
    }
    local_18 = local_18 + -1;
    local_14 = local_14 + -1;
    xcDisplay_xModifyForOffsetNeg_int_Ptr_int_Ptr(&local_20,&local_1c);
    xcDisplay_xModifyForOffsetNeg_int_Ptr_int_Ptr(&local_18,&local_14);
    _DAT_004faf00 = local_20;
    _DAT_004faf04 = local_1c;
    _DAT_004faf08 = local_18;
    _DAT_004faf0c = local_14;
    if ((_DAT_004fabec & 4) != 0) {
      xFillRect_tagRECT_Ptr_short(&DAT_004faf00,0);
    }
    if (DAT_0058058c != 0) {
      xcAnimCursor_xHide();
    }
    if (param_5 == 0) {
      while( true ) {
        while (BVar5 = PeekMessageA(&local_3c,(HWND)0x0,0,0,1), BVar5 != 0) {
          if (local_3c.message == 0x12) goto LAB_004174d8;
          TranslateMessage(&local_3c);
          DispatchMessageA(&local_3c);
        }
        iVar6 = _SmackWait_4(DAT_004f28c8);
        if ((iVar6 == 0) && (cVar2 = DoAdvance(uVar3), cVar2 == '\0')) break;
        xcSage_xOneLoop(0);
        psVar7 = (short *)xGetNextEvent();
        while (psVar7 != (short *)0x0) {
          sVar1 = *psVar7;
          if ((((sVar1 == 5) && (*(int *)(psVar7 + 2) == 0x1b)) && ((_DAT_004fabec & 1) != 0)) ||
             ((((sVar1 == 0xb || (sVar1 == 0x13)) || (sVar1 == 0x14)) &&
              ((*(int *)(psVar7 + 2) != 0 && ((_DAT_004fabec & 2) != 0)))))) goto LAB_004174d8;
          psVar7 = (short *)xGetNextEvent();
        }
      }
    }
    else {
      xcBmap_ctor();
      local_8 = 0;
      xcBmap_xInit_long_char_Ptr_long_int_int_int_long
                (0,&DAT_004f20bc,0,1,DAT_004fa6f4,DAT_004fa6f8,0);
      xcBmap_xLoad(0);
      uVar4 = xcBmapList_xGetBmap(param_5);
      while( true ) {
        while (BVar5 = PeekMessageA(&local_3c,(HWND)0x0,0,0,1), BVar5 != 0) {
          if (local_3c.message == 0x12) goto LAB_004174cc;
          TranslateMessage(&local_3c);
          DispatchMessageA(&local_3c);
        }
        iVar6 = _SmackWait_4(DAT_004f28c8);
        if ((iVar6 == 0) && (cVar2 = DoAdvanceOSBM(uVar3,local_84,uVar4), cVar2 == '\0')) break;
        xcSage_xOneLoop(0);
        psVar7 = (short *)xGetNextEvent();
        while (psVar7 != (short *)0x0) {
          sVar1 = *psVar7;
          if ((((sVar1 == 5) && (*(int *)(psVar7 + 2) == 0x1b)) && ((_DAT_004fabec & 1) != 0)) ||
             ((((sVar1 == 0xb || (sVar1 == 0x13)) || (sVar1 == 0x14)) &&
              ((*(int *)(psVar7 + 2) != 0 && ((_DAT_004fabec & 2) != 0)))))) goto LAB_004174cc;
          psVar7 = (short *)xGetNextEvent();
        }
      }
LAB_004174cc:
      local_8 = 0xffffffff;
      compiler_unwind_playSmack_xcBmap_dtor_state0();
    }
LAB_004174d8:
    _SmackClose_4(DAT_004f28c8);
    if ((((_DAT_004fabec & 4) != 0) && ((_DAT_004fabec & 0x20) != 0)) ||
       ((_DAT_004fabec & 0x80) != 0)) {
      xFillRect_tagRECT_Ptr_short(&DAT_004faf00,0);
    }
    if ((_DAT_004fabec & 0x10) != 0) {
      resetpal();
    }
    if (DAT_0058058c != 0) {
      xcAnimCursor_xShow();
    }
    if ((_DAT_004fabec & 0x20) != 0) {
      xcDisplay_xRedrawBackdrop_tagRECT_Ptr(&DAT_004faf00);
      xcDisplay_xRedraw(&DAT_004faf00);
    }
    uVar3 = 1;
  }
  *unaff_FS_OFFSET = local_10;
  return uVar3;
}

/* 00417574 | compiler_unwind_playSmack_xcBmap_dtor_state0 | decompiled */
void compiler_unwind_playSmack_xcBmap_dtor_state0(void)

{
  xcBmap_dtor();
  return;
}

/* 00417640 | InitPal | decompiled */
void InitPal(HWND param_1)

{
  HDC hdc;
  undefined1 *puVar1;
  
  hdc = GetDC(param_1);
  GetSystemPaletteEntries(hdc,0,0x100,(LPPALETTEENTRY)&DAT_004fa780);
  puVar1 = &DAT_004fa783;
  do {
    *puVar1 = 0;
    puVar1 = puVar1 + 4;
  } while (puVar1 < &DAT_004fa7ab);
  puVar1 = &DAT_004fa7ab;
  do {
    *puVar1 = 4;
    puVar1 = puVar1 + 4;
  } while (puVar1 < &DAT_004fab5b);
  puVar1 = &DAT_004fab5b;
  do {
    *puVar1 = 0;
    puVar1 = puVar1 + 4;
  } while (puVar1 < (undefined1 *)((int)&DAT_004fab80 + 3));
  ReleaseDC(param_1,hdc);
  return;
}

/* 004176b0 | savepal | decompiled */
void savepal(void)

{
  xcPalette_xGetEntries(0,0x100,&DAT_004fabf0);
  return;
}

/* 004176d0 | resetpal | decompiled */
void resetpal(void)

{
  xcPalette_xSetEntries(0,0x100,&DAT_004fabf0);
  return;
}

/* 004176f0 | DoAdvance | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 DoAdvance(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (*(int *)(DAT_004f28c8 + 0x68) != 0) {
    dopal();
  }
  puVar2 = &DAT_004fab80;
  for (iVar1 = 0x1b; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  DAT_004fab80 = 0x6c;
  do {
    while (iVar1 = (**(code **)(*DAT_004f28d4 + 100))(DAT_004f28d4,0,&DAT_004fab80,1,0),
          iVar1 == -0x7789fe3e) {
      iVar1 = (**(code **)(*DAT_004f28d4 + 0x6c))(DAT_004f28d4);
      if (iVar1 != 0) goto LAB_004177fd;
    }
  } while (iVar1 == -0x7789fde4);
  if (iVar1 == 0) {
    _SmackToBuffer_28(DAT_004f28c8,(int)DAT_004faef0,(int)DAT_004faef4,DAT_004fab90,DAT_004fab88,
                      DAT_004faba4,0);
    _SmackDoFrame_4(DAT_004f28c8);
    (**(code **)(*DAT_004f28d4 + 0x80))(DAT_004f28d4,DAT_004faba4);
    iVar1 = _SmackToBufferRect_8(DAT_004f28c8,1);
    if ((((iVar1 != 0) && (*(int *)(DAT_004f28c8 + 0x380) == 0)) &&
        (*(int *)(DAT_004f28c8 + 900) == 0)) &&
       ((*(int *)(DAT_004f28c8 + 4) == *(int *)(DAT_004f28c8 + 0x388) &&
        (*(int *)(DAT_004f28c8 + 0x38c) == *(int *)(DAT_004f28c8 + 8))))) {
      _DAT_004f28ec = *(int *)(DAT_004f28c8 + 0x374) + 1;
    }
  }
LAB_004177fd:
  if (*(int *)(DAT_004f28c8 + 0xc) - *(int *)(DAT_004f28c8 + 0x374) != 1) {
    _SmackNextFrame_4(DAT_004f28c8);
    return 1;
  }
  if ((DAT_004fabec & 0x40) == 0) {
    return 0;
  }
  _SmackNextFrame_4(DAT_004f28c8);
  return 1;
}

/* 00417840 | dopal | decompiled */
void dopal(void)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  
  puVar1 = &DAT_004fa7a8;
  puVar3 = (undefined1 *)(DAT_004f28c8 + 0x8a);
  do {
    *puVar1 = *puVar3;
    puVar2 = puVar1 + 4;
    puVar1[1] = puVar3[1];
    puVar1[2] = puVar3[2];
    puVar1 = puVar2;
    puVar3 = puVar3 + 3;
  } while (puVar2 < &DAT_004fab58);
  (**(code **)(*DAT_004f28d8 + 0x18))(DAT_004f28d8,0,0,0x100,&DAT_004fa780);
  return;
}

/* 00417890 | DoAdvanceOSBM | decompiled */
undefined4 DoAdvanceOSBM(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_8;
  undefined1 local_4 [4];
  
  if (*(int *)(DAT_004f28c8 + 0x68) != 0) {
    dopal();
  }
  iVar1 = xcBmap_xLockForDirectAccess(&local_8,local_4,0);
  if (iVar1 == 0) {
    return 0;
  }
  _SmackToBuffer_28(DAT_004f28c8,0,0,local_8,DAT_004fa6f8,iVar1,0);
  _SmackDoFrame_4(DAT_004f28c8);
  xcBmap_xFreeForDirectAccess();
  xcBmap_xTrans(0,0,DAT_004fa6f4,DAT_004fa6f8,param_2,0,0);
  iVar1 = _SmackToBufferRect_8(DAT_004f28c8,0);
  while (iVar1 != 0) {
    xcBmap_xTransScr(*(int *)(DAT_004f28c8 + 0x380),*(int *)(DAT_004f28c8 + 900),
                     *(undefined4 *)(DAT_004f28c8 + 0x388),*(undefined4 *)(DAT_004f28c8 + 0x38c),
                     (int)DAT_004faef0 + *(int *)(DAT_004f28c8 + 0x380),
                     (int)DAT_004faef4 + *(int *)(DAT_004f28c8 + 900));
    iVar1 = _SmackToBufferRect_8(DAT_004f28c8,0);
  }
  if (*(int *)(DAT_004f28c8 + 0xc) - *(int *)(DAT_004f28c8 + 0x374) != 1) {
    _SmackNextFrame_4(DAT_004f28c8);
    return 1;
  }
  if ((DAT_004fabec & 0x40) == 0) {
    return 0;
  }
  _SmackNextFrame_4(DAT_004f28c8);
  return 1;
}

/* 004179e0 | openPopmap | decompiled */
void openPopmap(short param_1,short param_2,undefined2 param_3,undefined2 param_4)

{
  int local_8;
  int local_4;
  
  local_4 = -1;
  local_8 = -1;
  DAT_004faf10 = 0;
  DAT_004faf14 = 0;
  DAT_004faf1c = param_3;
  DAT_004faf18 = param_4;
  if ((-1 < param_1) && (-1 < param_2)) {
    xGetDialogCentreCoords(0x26,(int)param_1,(int)param_2,&local_4,&local_8);
  }
  xcDisplay_xOpenDialog
            (0x26,popmapEvent,popmapLegal,popmapCursor,popmapPrePost,popmapDraw,local_4,local_8,
             0xffffffff,0);
  local_4 = (int)param_1;
  local_8 = (int)param_2;
  xcDisplay_xModifyForOffsetNeg_int_Ptr_int_Ptr(&local_4,&local_8);
  xcDisplay_xLegalFn();
  draw_popmap(1,local_4,local_8);
  xcDisplay_xRefresh();
  return;
}

/* 00417ad0 | popmapEvent | decompiled */
uint popmapEvent(short *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar1 = (int)*param_1 - 1;
  switch(*param_1) {
  case 1:
    DAT_004faf10 = 1;
    uVar1 = draw_popmap(0,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8));
    return uVar1 & 0xffff0000;
  case 4:
    DAT_004faf10 = 1;
    return uVar1 & 0xffff0000;
  case 5:
    if (*(int *)(param_1 + 2) != 0x13) {
      uVar1 = xcDisplay_xCloseDialog();
      return uVar1 & 0xffff0000;
    }
    uVar1 = xScreenCapture();
    return uVar1 & 0xffff0000;
  case 10:
    uVar1 = checkCountdown();
    return uVar1 & 0xffff0000;
  case 0xc:
    uVar1 = Popmap_doAction(*(undefined4 *)(param_1 + 2));
    return uVar1 & 0xffff0000;
  case 0x13:
  case 0x14:
    local_4 = *(undefined4 *)(param_1 + 6);
    local_8 = *(undefined4 *)(param_1 + 8);
    xcDisplay_xModifyForOffsetNeg_int_Ptr_int_Ptr(&local_4,&local_8);
    uVar1 = xGetButtonAt(local_4,local_8,2);
    if (*(int *)(param_1 + 2) == 0) {
      if (DAT_004faf10 != '\0') {
        iVar2 = xcDisplay_xGetViewObj(uVar1);
        if (iVar2 == 0) {
          uVar1 = xcDisplay_xCloseDialog();
          return uVar1 & 0xffff0000;
        }
        if (*(short *)(iVar2 + 0x2c) == 2) {
          uVar1 = xcDisplay_xCloseDialog();
          return uVar1 & 0xffff0000;
        }
        uVar1 = Popmap_doAction(uVar1);
        return uVar1 & 0xffff0000;
      }
      DAT_004faf10 = '\x01';
    }
  }
  return uVar1 & 0xffff0000;
}

/* 00417c60 | popmapLegal | decompiled */
void popmapLegal(void)

{
  ushort *puVar1;
  undefined4 uVar2;
  ushort uVar3;
  char local_1c;
  char local_1b;
  char local_1a;
  char local_19;
  char local_18;
  undefined1 local_14 [20];
  
  getPossibleArmyCommands(local_14);
  getPossibleMapCommands(&local_1c);
  puVar1 = (ushort *)
           (&DAT_004fc2d0 + DAT_004faf1c * 10 + (DAT_004faf18 * 10 << (DAT_004fc27e & 0x1f)));
  uVar3 = (*puVar1 & 0x3c00) >> 10;
  if (((local_1c == '\0') || (((byte)(puVar1[1] >> 8) & 7) != 3)) ||
     (uVar2 = 0, uVar3 != DAT_00530160)) {
    uVar2 = 2;
  }
  xSetButton(3,uVar2);
  if (((local_1b == '\0') || (((byte)(puVar1[1] >> 8) & 7) != 3)) ||
     (uVar2 = 0, uVar3 != DAT_00530160)) {
    uVar2 = 2;
  }
  xSetButton(6,uVar2);
  if ((local_1a == '\0') || (uVar2 = 0, ((byte)(puVar1[1] >> 8) & 7) != 2)) {
    uVar2 = 2;
  }
  xSetButton(4,uVar2);
  if ((local_19 == '\0') || (uVar2 = 0, ((byte)(puVar1[1] >> 8) & 7) != 4)) {
    uVar2 = 2;
  }
  xSetButton(5,uVar2);
  if ((local_18 == '\0') ||
     ((((puVar1[1] & 0x700) != 0x300 || (uVar3 != DAT_00530160)) &&
      (((puVar1[1] & 0x700) != 0x400 || ((puVar1[4] & 8) == 0)))))) {
    uVar2 = 2;
  }
  else {
    uVar2 = 0;
  }
  xSetButton(2,uVar2);
  xcDisplay_xRefresh();
  return;
}

/* 00417db0 | popmapCursor | decompiled */
void popmapCursor(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 auStack_60 [16];
  undefined1 auStack_20 [32];
  
  cVar1 = checkCountdownCursor();
  if (cVar1 == '\0') {
    iVar2 = xGetButtonAt(param_1,param_2,2);
    if (iVar2 != 0) {
      if (iVar2 != DAT_004faf14) {
        if (DAT_004faf14 != 0) {
          xMarkButton(DAT_004faf14);
        }
        if ((iVar2 < 2) || (6 < iVar2)) {
          xMarkButton(DAT_004faf14);
          DAT_004faf14 = 0;
          puVar3 = &DAT_004f20bc;
        }
        else {
          DAT_004faf14 = iVar2;
          xMarkButton(iVar2);
          xcDisplay_xGetViewObj(DAT_004faf14);
          xcButton_xGetHelp(auStack_20,auStack_60);
          xSetStrvColor(8,0xf,10,0xffffffff);
          puVar3 = auStack_60;
        }
        xSetStrv(8,puVar3);
        xcDisplay_xRefresh();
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
    }
    iVar2 = xGetButtonAt(param_1,param_2,0);
    if (DAT_004faf14 != 0) {
      xMarkButton(DAT_004faf14);
      DAT_004faf14 = 0;
      xSetStrv(8,&DAT_004f20bc);
      xcDisplay_xRefresh();
    }
    if (iVar2 != 0) {
      xcDisplay_xGetViewObj(iVar2);
      xcButton_xGetHelp(auStack_20,auStack_60);
      xSetStrvColor(8,0x90,10,0xffffffff);
      xSetStrv(8,auStack_60);
      xcDisplay_xRefresh();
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

/* 00418020 | popmapPrePost | decompiled */
void popmapPrePost(short param_1)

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

/* 00418060 | popmapDraw | decompiled */
void popmapDraw(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint3 uVar1;
  bool bVar2;
  short sVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  
  bVar2 = false;
  switch(param_1) {
  case 1:
    break;
  case 2:
    drawIconicButton(0xb,param_2,param_3,param_1 == DAT_004faf14,param_1);
    return;
  case 3:
    drawIconicButton(10,param_2,param_3,param_1 == DAT_004faf14,param_1);
    return;
  case 4:
    drawIconicButton(0xd,param_2,param_3,param_1 == DAT_004faf14,param_1);
    return;
  case 5:
    drawIconicButton(8,param_2,param_3,param_1 == DAT_004faf14,param_1);
    return;
  case 6:
    drawIconicButton(0xc,param_2,param_3,param_1 == DAT_004faf14,param_1);
  default:
    return;
  }
  iVar5 = (int)DAT_004faf1c;
  iVar6 = DAT_004faf18 * 10 << (DAT_004fc27e & 0x1f);
  uVar1 = CONCAT21(DAT_004faf1c >> 0xf,
                   (char)((ushort)*(undefined2 *)(&DAT_004fc2d2 + iVar5 * 10 + iVar6) >> 8)) &
          0xffff07;
  if (((char)uVar1 == '\x02') &&
     (sVar3 = getRuinAt(CONCAT22((short)((uint)(iVar5 * 5) >> 0x10),DAT_004faf1c),
                        CONCAT22((short)(uVar1 >> 8),DAT_004faf18)),
     (1 << ((byte)DAT_00558f98 & 0x1f) & (uint)(byte)(&DAT_00550d87)[sVar3 * 0xb8]) != 0)) {
    bVar2 = true;
  }
  uVar4 = *(ushort *)(&DAT_004fc2d2 + iVar6 + iVar5 * 10) & 0x700;
  if (uVar4 != 0x300) {
    if ((uVar4 == 0x200) && (bVar2)) {
      drawPmRuin(param_2,param_3);
      return;
    }
    if (uVar4 != 0x400) {
      drawPmMap(param_2,param_3);
      return;
    }
    drawPmSite();
    return;
  }
  drawPmCity(param_2,param_3);
  return;
}

/* 00418230 | draw_popmap | decompiled */
void draw_popmap(void)

{
  xcDisplay_xRefresh();
  return;
}

/* 00418240 | Popmap_doAction | decompiled */
void Popmap_doAction(undefined4 param_1)

{
  ushort *puVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  uint uVar4;
  undefined2 extraout_var_02;
  undefined2 extraout_var_03;
  undefined2 extraout_var_04;
  
  switch(param_1) {
  case 2:
    xcDisplay_xCloseDialog();
    uVar2 = (uint)DAT_004faf1c;
    uVar4 = uVar2 * 5;
    puVar1 = (ushort *)(&DAT_004fc2d0 + uVar2 * 10 + (DAT_004faf18 * 10 << (DAT_004fc27e & 0x1f)));
    if ((puVar1[1] & 0x700) == 0x300) {
      uVar4 = (uint)DAT_00530160;
      uVar2 = (uint)((*puVar1 & 0x3c00) >> 10);
      if (uVar2 == uVar4) {
        openBuild(CONCAT22(DAT_00530160 >> 0xf,DAT_004faf1c),DAT_004faf18);
        return;
      }
    }
    if ((((puVar1[1] & 0x700) == 0x400) && ((puVar1[4] & 8) != 0)) &&
       (uVar3 = getSiteAt(CONCAT22((short)(uVar4 >> 0x10),DAT_004faf1c),
                          CONCAT22((short)(uVar2 >> 0x10),DAT_004faf18)), -1 < (short)uVar3)) {
      openBldsite(uVar3);
      return;
    }
    break;
  case 3:
    xcDisplay_xCloseDialog();
    openProdcty(CONCAT22(extraout_var_02,DAT_004faf1c),CONCAT22(extraout_var,DAT_004faf18),0);
    return;
  case 4:
    xcDisplay_xCloseDialog();
    openRptruin(CONCAT22(extraout_var_03,DAT_004faf1c),CONCAT22(extraout_var_00,DAT_004faf18));
    return;
  case 5:
    xcDisplay_xCloseDialog();
    openRptsite(CONCAT22(extraout_var_04,DAT_004faf1c),CONCAT22(extraout_var_01,DAT_004faf18));
    return;
  case 6:
    xcDisplay_xCloseDialog();
    openVector();
    break;
  default:
    xcDisplay_xCloseDialog();
    return;
  }
  return;
}

/* 004183b0 | getPossibleMapCommands | decompiled */
void getPossibleMapCommands(undefined1 *param_1)

{
  char cVar1;
  
  cVar1 = cTurn_GetLock();
  recalcNumCities();
  if ((cVar1 == '\0') && (0 < (short)(&DAT_0052ef98)[DAT_00530160])) {
    *param_1 = 1;
  }
  else {
    *param_1 = 0;
  }
  if ((cVar1 == '\0') && (1 < (short)(&DAT_0052ef98)[DAT_00530160])) {
    param_1[1] = 1;
  }
  else {
    param_1[1] = 0;
  }
  if ((cVar1 == '\0') && (0 < DAT_00550cea)) {
    param_1[2] = 1;
  }
  else {
    param_1[2] = 0;
  }
  if ((cVar1 == '\0') && (0 < DAT_0055312c)) {
    param_1[3] = 1;
  }
  else {
    param_1[3] = 0;
  }
  if ((cVar1 == '\0') && (0 < (short)(&DAT_0052ef98)[DAT_00530160])) {
    param_1[4] = 1;
    return;
  }
  param_1[4] = 0;
  return;
}

/* 00418460 | drawPmCity | decompiled */
void drawPmCity(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  bool bVar5;
  short sVar6;
  short sVar7;
  int iVar8;
  char *pcVar9;
  undefined *puVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  short sVar16;
  short sVar17;
  uint uVar18;
  int *piVar19;
  int *piVar20;
  char *pcVar21;
  undefined4 *puVar22;
  char local_a0 [80];
  int local_50 [20];
  
  bVar5 = false;
  sVar6 = getCityAt(DAT_004faf1c,DAT_004faf18);
  if (sVar6 < 0) {
    drawPmMap(param_1,param_2);
    return;
  }
  iVar4 = sVar6 * 0xde;
  bVar2 = (&DAT_0053034a)[iVar4];
  local_50[0] = CONCAT22(local_50[0]._2_2_,(ushort)(byte)(&DAT_00530349)[iVar4]);
  bVar3 = (&DAT_00530348)[iVar4];
  iVar8 = (int)(short)param_2;
  iVar12 = (int)(short)param_1;
  sVar16 = 0;
  xDrawImageData(bVar2 + 0x76,iVar12 + 0xc,iVar8 + 0x1a);
  do {
    iVar13 = sVar16 * 0x1f8;
    if ((((&DAT_0052efa8)[iVar13] != '\0') && ((&DAT_0052efa9)[iVar13] != '\0')) &&
       ((&DAT_0052f09c)[sVar16 * 0xfc] == sVar6)) {
      bVar5 = true;
      break;
    }
    sVar16 = sVar16 + 1;
  } while (sVar16 < 8);
  if (bVar5) {
    xDrawImageData(0xbd,iVar12 + 0x16,iVar8 + 0x3c);
    xDrawImageData(sVar16 + 0x69,iVar12 + 0x23,iVar8 + 0x54);
  }
  iVar13 = (int)(short)local_50[0];
  xSetFont(3,CONCAT22((short)((uint)(iVar13 * 0x3f) >> 0x10),
                      *(undefined2 *)(&DAT_0052f096 + iVar13 * 0x1f8)),
           *(undefined2 *)(&DAT_0052f098 + iVar13 * 0x1f8),0,1);
  uVar18 = iVar13 + 0x69;
  xStringC(iVar12 + 0x82,iVar8 + 2,&DAT_005302a8 + iVar4);
  local_50[0] = iVar8 + 6;
  xDrawImageData(uVar18,iVar12 + 2,local_50[0]);
  xDrawImageData(uVar18,iVar12 + 0xf7,local_50[0]);
  puVar22 = &DAT_0052efac + iVar13 * 0x7e;
  xSetFont(1,0x90,10,0,1);
  pcVar9 = (char *)xcText_xGet(0xae,0);
  sprintf(local_a0,pcVar9,puVar22);
  iVar13 = iVar12 + 0x78;
  xStringL(iVar13,iVar8 + 0x1e,local_a0);
  xSetFont(1,0x90,10,0,1);
  if (bVar3 == 0) {
    puVar10 = &DAT_00530162 + (short)(ushort)bVar2 * 0x50;
    pcVar9 = (char *)xcText_xGet(0xaf,0);
    sprintf(local_a0,pcVar9,puVar10);
  }
  else {
    iVar14 = (int)(short)(ushort)bVar3;
    puVar10 = &DAT_00530162 + (iVar14 + (short)(ushort)bVar2 * 4) * 0x14;
    pcVar9 = (char *)xcText_xGet(0xaf,1);
    sprintf(local_a0,pcVar9,puVar10,iVar14);
  }
  sVar16 = 0;
  uVar18 = uVar18 & 0xffff0000;
  xStringL(iVar13,iVar8 + 0x32,local_a0);
  if (0 < DAT_0055312c) {
    do {
      sVar17 = (short)uVar18;
      iVar14 = sVar17 * 0x96;
      if (((*(short *)(&DAT_00554e94 + (uint)(byte)(&DAT_005531c2)[sVar17 * 0x96] * 0x2e) == 10) &&
          (sVar7 = getSiteCity(uVar18), sVar7 == sVar6)) && ((&DAT_005531c3)[iVar14] == '\0')) {
        sVar16 = sVar16 + *(short *)(&DAT_00554e96 + (uint)(byte)(&DAT_005531c2)[iVar14] * 0x2e);
      }
      else if (((*(short *)(&DAT_00554e94 + (uint)(byte)(&DAT_005531c2)[iVar14] * 0x2e) == 0x13) &&
               (sVar7 = getSiteCity(uVar18), sVar7 == sVar6)) && ((&DAT_005531c3)[iVar14] == '\0'))
      {
        sVar16 = sVar16 + 2;
      }
      uVar18 = CONCAT22((short)(uVar18 >> 0x10),sVar17 + 1);
    } while ((short)(sVar17 + 1) < DAT_0055312c);
  }
  xSetFont(1,0x90,10,0,1);
  if (sVar16 < 1) {
    uVar11 = goldString((&DAT_0053034b)[iVar4]);
    pcVar9 = (char *)xcText_xGet(0xb0,0);
    sprintf(local_a0,pcVar9,uVar11);
  }
  else {
    pcVar9 = (char *)goldString((int)sVar16);
    uVar18 = 0xffffffff;
    do {
      pcVar21 = pcVar9;
      if (uVar18 == 0) break;
      uVar18 = uVar18 - 1;
      pcVar21 = pcVar9 + 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar21;
    } while (cVar1 != '\0');
    uVar18 = ~uVar18;
    piVar19 = (int *)(pcVar21 + -uVar18);
    piVar20 = local_50;
    for (uVar15 = uVar18 >> 2; uVar15 != 0; uVar15 = uVar15 - 1) {
      *piVar20 = *piVar19;
      piVar19 = piVar19 + 1;
      piVar20 = piVar20 + 1;
    }
    for (uVar18 = uVar18 & 3; uVar18 != 0; uVar18 = uVar18 - 1) {
      *(char *)piVar20 = (char)*piVar19;
      piVar19 = (int *)((int)piVar19 + 1);
      piVar20 = (int *)((int)piVar20 + 1);
    }
    uVar11 = goldString((&DAT_0053034b)[iVar4],local_50);
    pcVar9 = (char *)xcText_xGet(0xb0,1);
    sprintf(local_a0,pcVar9,uVar11);
  }
  xStringL(iVar13,iVar8 + 0x46,local_a0);
  if ((DAT_0053480b & 0x80) != 0) {
    xSetFont(1,0x90,10,0,1);
    bVar2 = (&DAT_0053034d)[iVar4];
    if (bVar2 == 0) {
      pcVar9 = (char *)xcText_xGet(0x9b,0);
      uVar18 = 0xffffffff;
      do {
        pcVar21 = pcVar9;
        if (uVar18 == 0) break;
        uVar18 = uVar18 - 1;
        pcVar21 = pcVar9 + 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar21;
      } while (cVar1 != '\0');
      uVar18 = ~uVar18;
      pcVar9 = pcVar21 + -uVar18;
      pcVar21 = local_a0;
      for (uVar15 = uVar18 >> 2; uVar15 != 0; uVar15 = uVar15 - 1) {
        *(undefined4 *)pcVar21 = *(undefined4 *)pcVar9;
        pcVar9 = pcVar9 + 4;
        pcVar21 = pcVar21 + 4;
      }
      for (uVar18 = uVar18 & 3; uVar18 != 0; uVar18 = uVar18 - 1) {
        *pcVar21 = *pcVar9;
        pcVar9 = pcVar9 + 1;
        pcVar21 = pcVar21 + 1;
      }
    }
    else {
      uVar11 = xcText_xGet(0x9a,(&DAT_0053034c)[iVar4]);
      uVar18 = (uint)bVar2;
      pcVar9 = (char *)xcText_xGet(0x9b,1);
      sprintf(local_a0,pcVar9,uVar18,uVar11);
    }
    xStringL(iVar13,iVar8 + 0x5a,local_a0);
  }
  xPrintDocString(iVar12 + 8,iVar8 + 0x6e,0xf4,0x32,&DAT_005302c8 + iVar4,1,0x90,10,0,0);
  return;
}

/* 004189b0 | drawPmRuin | decompiled */
void drawPmRuin(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  short sVar5;
  char *pcVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  char *pcVar13;
  undefined4 uVar14;
  uint local_58;
  char local_50 [80];
  
  sVar4 = getRuinAt(DAT_004faf1c,DAT_004faf18);
  if (sVar4 < 0) {
    drawPmMap(param_1,param_2);
    return;
  }
  iVar7 = sVar4 * 0xb8;
  iVar10 = (int)(short)param_1;
  sVar5 = (short)(char)(&DAT_00550d81)[iVar7];
  iVar11 = (int)(short)param_2;
  iVar3 = sVar5 * 0x59;
  local_58 = (uint)(byte)(&DAT_00550d80)[iVar7];
  iVar2 = local_58 * 0x57;
  xTransScr(0x4f,local_58 * 0x57 + 1,iVar3 + 1,0xc,0x12,iVar10 + 0x14,iVar11 + 0x1e);
  xTransScr(0x4f,iVar2 + 0xe,iVar3 + 1,0x30,0x12,iVar10 + 0x20,iVar11 + 0x1e);
  xTransScr(0x4f,iVar2 + 0x3f,iVar3 + 1,0x18,0x12,iVar10 + 0x50,iVar11 + 0x1e);
  xTransScr(0x4f,iVar2 + 1,iVar3 + 0x14,0xc,0x30,iVar10 + 0x14,iVar11 + 0x30);
  xTransScr(0x4f,iVar2 + 0xe,iVar3 + 0x14,0x30,0x30,iVar10 + 0x20,iVar11 + 0x30);
  iVar12 = iVar3 + 0x45;
  xTransScr(0x4f,iVar2 + 0x3f,iVar3 + 0x14,0x18,0x30,iVar10 + 0x50,iVar11 + 0x30);
  xTransScr(0x4f,iVar2 + 1,iVar12,0xc,0x14,iVar10 + 0x14,iVar11 + 0x60);
  xTransScr(0x4f,iVar2 + 0xe,iVar12,0x30,0x14,iVar10 + 0x20,iVar11 + 0x60);
  xTransScr(0x4f,iVar2 + 0x3f,iVar12,0x18,0x14,iVar10 + 0x50,iVar11 + 0x60);
  if ((sVar5 == 0) || ((&DAT_005530e5)[local_58 * 10] == '\0')) {
    xTransScr(0x4f,iVar2 + 1,0xb3,0xc,0x12,iVar10 + 0x14,iVar11 + 0x1e);
    xTransScr(0x4f,iVar2 + 0xe,0xb3,0x30,0x12,iVar10 + 0x20,iVar11 + 0x1e);
    xTransScr(0x4f,iVar2 + 0x3f,0xb3,0x18,0x12,iVar10 + 0x50,iVar11 + 0x1e);
    xTransScr(0x4f,iVar2 + 1,0xc6,0xc,0x30,iVar10 + 0x14,iVar11 + 0x30);
    xTransScr(0x4f,iVar2 + 0xe,0xc6,0x30,0x30,iVar10 + 0x20,iVar11 + 0x30);
    xTransScr(0x4f,iVar2 + 0x3f,0xc6,0x18,0x30,iVar10 + 0x50,iVar11 + 0x30);
    xTransScr(0x4f,iVar2 + 1,0xf7,0xc,0x14,iVar10 + 0x14,iVar11 + 0x60);
    xTransScr(0x4f,iVar2 + 0xe,0xf7,0x30,0x14,iVar10 + 0x20,iVar11 + 0x60);
    xTransScr(0x4f,iVar2 + 0x3f,0xf7,0x18,0x14,iVar10 + 0x50,iVar11 + 0x60);
  }
  xSetFont(2,0x90,10,0,1);
  xStringC(iVar10 + 0x82,iVar11 + 2,&DAT_00550cf0 + iVar7);
  xSetFont(1,0x90,10,0,1);
  if (sVar5 == 0) {
    uVar14 = 0xa5;
  }
  else {
    uVar14 = 0xa4;
  }
  pcVar6 = (char *)xcText_xGet(uVar14,0);
  uVar8 = 0xffffffff;
  do {
    pcVar13 = pcVar6;
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    pcVar13 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar13;
  } while (cVar1 != '\0');
  uVar8 = ~uVar8;
  pcVar6 = pcVar13 + -uVar8;
  pcVar13 = local_50;
  for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
    *(undefined4 *)pcVar13 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar13 = pcVar13 + 4;
  }
  for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
    *pcVar13 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar13 = pcVar13 + 1;
  }
  xStringL(iVar10 + 0x78,iVar11 + 0x32,local_50);
  xPrintDocString(iVar10 + 8,iVar11 + 0x6c,0xf4,0x32,&DAT_00550d00 + sVar4 * 0x2e,1,0x90,10,0,0);
  return;
}

/* 00418d70 | drawPmSite | decompiled */
void drawPmSite(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  char cVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  char *pcVar11;
  undefined4 uVar12;
  undefined2 uStack_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  char local_50 [80];
  
  sVar4 = getSiteAt(DAT_004faf1c,DAT_004faf18);
  if (sVar4 < 0) {
    drawPmMap(param_1,param_2);
    return;
  }
  iVar5 = (int)sVar4;
  cVar1 = (&DAT_005531c3)[iVar5 * 0x96];
  iVar3 = iVar5 * 0x96;
  uStack_64 = (undefined2)iVar3;
  iVar9 = (uint)(byte)(&DAT_005531c2)[iVar5 * 0x96] * 0x2e;
  local_5c = *(undefined4 *)(&DAT_00554e98 + iVar9);
  cVar2 = (&DAT_00554ea4)[iVar9];
  local_60 = *(undefined4 *)(&DAT_00554e94 + iVar9);
  local_58 = *(undefined4 *)(&DAT_00554e9c + iVar9);
  local_54 = *(undefined4 *)(&DAT_00554ea0 + iVar9);
  iVar10 = (int)(short)param_2;
  iVar9 = (int)(short)param_1;
  xTransScr(0x50,(uint)(byte)(&DAT_005531c2)[iVar5 * 0x96] * 0x30,(short)cVar1 * 0xc0,0x30,0x30,
            iVar9 + 0x20,iVar10 + 0x28);
  xSetFont(2,0x90,10,0,1);
  xStringC(iVar9 + 0x82,iVar10 + 2,&DAT_00553132 + iVar3);
  xSetFont(1,0x90,10,0,1);
  if (cVar1 == '\0') {
    if (cVar2 == '\0') {
      uVar12 = 2;
    }
    else {
      uVar12 = 1;
    }
  }
  else {
    uVar12 = 0;
  }
  pcVar6 = (char *)xcText_xGet(0xa6,uVar12);
  uVar7 = 0xffffffff;
  do {
    pcVar11 = pcVar6;
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    pcVar11 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar11;
  } while (cVar1 != '\0');
  uVar7 = ~uVar7;
  pcVar6 = pcVar11 + -uVar7;
  pcVar11 = local_50;
  for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *(undefined4 *)pcVar11 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar11 = pcVar11 + 4;
  }
  for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
    *pcVar11 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar11 = pcVar11 + 1;
  }
  xStringL(iVar9 + 0x78,iVar10 + 0x28,local_50);
  xSetFont(1,0x90,10,0,1);
  getPowerName(&local_60,1,local_50);
  xStringL(iVar9 + 0x78,iVar10 + 0x3c,local_50);
  sVar4 = getSiteCity(CONCAT22(uStack_64,sVar4));
  if (-1 < sVar4) {
    xDrawImageData(0xc9,iVar9 + 0x96,iVar10 + 0x50);
    xSetFont(1,0x8c,10,0,1);
    xStringL(iVar9 + 0xaa,iVar10 + 0x50,&DAT_005302a8 + sVar4 * 0xde);
  }
  xPrintDocString(iVar9 + 8,iVar10 + 100,0xf4,0x38,(int)&DAT_00553142 + iVar3,1,0x90,10,0,0);
  return;
}

/* 00418fc0 | drawPmMap | decompiled */
void drawPmMap(short param_1,short param_2)

{
  ushort *puVar1;
  char cVar2;
  short sVar3;
  char *pcVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined2 extraout_var_02;
  undefined2 extraout_var_03;
  undefined2 extraout_var_04;
  int iVar11;
  char *pcVar12;
  undefined4 uVar13;
  undefined *puVar14;
  char local_74 [80];
  undefined1 local_24 [36];
  
  puVar1 = (ushort *)
           (&DAT_004fc2d0 + DAT_004faf1c * 10 + (DAT_004faf18 * 10 << (DAT_004fc27e & 0x1f)));
  getArea(CONCAT22((short)((uint)local_24 >> 0x10),puVar1[1]) & 0xffff00ff,local_24);
  xSetFont(2,0x90,10,0,1);
  iVar7 = (int)param_2;
  iVar11 = param_1 + 0x82;
  xStringC(iVar11,iVar7 + 5,local_24);
  xSetFont(1,0x5c,0,0,0);
  sVar3 = getNearestCityAt(CONCAT22(extraout_var_02,DAT_004faf1c),
                           CONCAT22(extraout_var,DAT_004faf18),9,1);
  if (sVar3 < 0) {
    pcVar4 = (char *)xcText_xGet(0xaa,0);
    uVar8 = 0xffffffff;
    do {
      pcVar12 = pcVar4;
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      pcVar12 = pcVar4 + 1;
      cVar2 = *pcVar4;
      pcVar4 = pcVar12;
    } while (cVar2 != '\0');
    uVar8 = ~uVar8;
    pcVar4 = pcVar12 + -uVar8;
    pcVar12 = local_74;
    for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
      *(undefined4 *)pcVar12 = *(undefined4 *)pcVar4;
      pcVar4 = pcVar4 + 4;
      pcVar12 = pcVar12 + 4;
    }
    for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pcVar12 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      pcVar12 = pcVar12 + 1;
    }
  }
  else {
    puVar5 = &DAT_005302a8 + sVar3 * 0xde;
    pcVar4 = (char *)xcText_xGet(0xaa,1);
    sprintf(local_74,pcVar4,puVar5);
  }
  xStringC(iVar11,iVar7 + 0x32,local_74);
  sVar3 = getNearestRuinAt(CONCAT22(extraout_var_03,DAT_004faf1c),
                           CONCAT22(extraout_var_00,DAT_004faf18),1);
  if (sVar3 < 0) {
    pcVar4 = (char *)xcText_xGet(0xab,0);
    uVar8 = 0xffffffff;
    do {
      pcVar12 = pcVar4;
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      pcVar12 = pcVar4 + 1;
      cVar2 = *pcVar4;
      pcVar4 = pcVar12;
    } while (cVar2 != '\0');
    uVar8 = ~uVar8;
    pcVar4 = pcVar12 + -uVar8;
    pcVar12 = local_74;
    for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
      *(undefined4 *)pcVar12 = *(undefined4 *)pcVar4;
      pcVar4 = pcVar4 + 4;
      pcVar12 = pcVar12 + 4;
    }
    for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pcVar12 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      pcVar12 = pcVar12 + 1;
    }
  }
  else {
    puVar5 = &DAT_00550cf0 + sVar3 * 0xb8;
    pcVar4 = (char *)xcText_xGet(0xab,1);
    sprintf(local_74,pcVar4,puVar5);
  }
  xStringC(iVar11,iVar7 + 0x46,local_74);
  sVar3 = getNearestSiteAt(CONCAT22(extraout_var_04,DAT_004faf1c),
                           CONCAT22(extraout_var_01,DAT_004faf18),1);
  if (sVar3 < 0) {
    pcVar4 = (char *)xcText_xGet(0xac,0);
    uVar8 = 0xffffffff;
    do {
      pcVar12 = pcVar4;
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      pcVar12 = pcVar4 + 1;
      cVar2 = *pcVar4;
      pcVar4 = pcVar12;
    } while (cVar2 != '\0');
    uVar8 = ~uVar8;
    pcVar4 = pcVar12 + -uVar8;
    pcVar12 = local_74;
    for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
      *(undefined4 *)pcVar12 = *(undefined4 *)pcVar4;
      pcVar4 = pcVar4 + 4;
      pcVar12 = pcVar12 + 4;
    }
    for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pcVar12 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      pcVar12 = pcVar12 + 1;
    }
  }
  else {
    puVar5 = &DAT_00553132 + sVar3 * 0x96;
    pcVar4 = (char *)xcText_xGet(0xac,1);
    sprintf(local_74,pcVar4,puVar5);
  }
  xStringC(iVar11,iVar7 + 0x5a,local_74);
  if (((byte)(puVar1[1] >> 8) & 7) == 1) {
    xSetFont(4,0xf,10,0,1);
    pcVar4 = (char *)xcText_xGet(0xad,1);
    uVar8 = 0xffffffff;
    do {
      pcVar12 = pcVar4;
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      pcVar12 = pcVar4 + 1;
      cVar2 = *pcVar4;
      pcVar4 = pcVar12;
    } while (cVar2 != '\0');
    uVar8 = ~uVar8;
    pcVar4 = pcVar12 + -uVar8;
    pcVar12 = local_74;
    for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
      *(undefined4 *)pcVar12 = *(undefined4 *)pcVar4;
      pcVar4 = pcVar4 + 4;
      pcVar12 = pcVar12 + 4;
    }
    for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pcVar12 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      pcVar12 = pcVar12 + 1;
    }
  }
  else {
    sVar3 = (&DAT_0052e384)[(*puVar1 & 0x1f) * 0x2c];
    if (sVar3 == 1) {
      if (*(short *)(&DAT_0052e382 + (*puVar1 & 0x1f) * 0x58) < 4) {
        xSetFont(4,0x2b,10,0,1);
        iVar6 = (int)*(short *)(&DAT_0052e382 + (*puVar1 & 0x1f) * 0x58);
        pcVar4 = (char *)xcText_xGet(0xad,2);
        sprintf(local_74,pcVar4,iVar6);
      }
      else {
        xSetFont(4,0x46,10,0,1);
        iVar6 = (int)*(short *)(&DAT_0052e382 + (*puVar1 & 0x1f) * 0x58);
        pcVar4 = (char *)xcText_xGet(0xad,2);
        sprintf(local_74,pcVar4,iVar6);
      }
    }
    else if (sVar3 == 5) {
      xSetFont(4,0xd,10,0,1);
      pcVar4 = (char *)xcText_xGet(0xad,3);
      uVar8 = 0xffffffff;
      do {
        pcVar12 = pcVar4;
        if (uVar8 == 0) break;
        uVar8 = uVar8 - 1;
        pcVar12 = pcVar4 + 1;
        cVar2 = *pcVar4;
        pcVar4 = pcVar12;
      } while (cVar2 != '\0');
      uVar8 = ~uVar8;
      pcVar4 = pcVar12 + -uVar8;
      pcVar12 = local_74;
      for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
        *(undefined4 *)pcVar12 = *(undefined4 *)pcVar4;
        pcVar4 = pcVar4 + 4;
        pcVar12 = pcVar12 + 4;
      }
      for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
        *pcVar12 = *pcVar4;
        pcVar4 = pcVar4 + 1;
        pcVar12 = pcVar12 + 1;
      }
    }
    else if (sVar3 == 4) {
      xSetFont(4,0x48,10,0,1);
      pcVar4 = (char *)xcText_xGet(0xad,4);
      uVar8 = 0xffffffff;
      do {
        pcVar12 = pcVar4;
        if (uVar8 == 0) break;
        uVar8 = uVar8 - 1;
        pcVar12 = pcVar4 + 1;
        cVar2 = *pcVar4;
        pcVar4 = pcVar12;
      } while (cVar2 != '\0');
      uVar8 = ~uVar8;
      pcVar4 = pcVar12 + -uVar8;
      pcVar12 = local_74;
      for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
        *(undefined4 *)pcVar12 = *(undefined4 *)pcVar4;
        pcVar4 = pcVar4 + 4;
        pcVar12 = pcVar12 + 4;
      }
      for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
        *pcVar12 = *pcVar4;
        pcVar4 = pcVar4 + 1;
        pcVar12 = pcVar12 + 1;
      }
    }
    else {
      if ((puVar1[1] & 0x4000) == 0) {
        xSetFont(4,0xf,10,0,1);
        iVar10 = (int)*(short *)(&DAT_0052e382 + (*puVar1 & 0x1f) * 0x58);
        iVar6 = (*puVar1 & 0x1f) * 0x58;
        uVar13 = 0;
      }
      else {
        xSetFont(4,0x3b,10,0,1);
        iVar6 = (*puVar1 & 0x1f) * 0x58;
        iVar10 = *(short *)(&DAT_0052e382 + iVar6) + 1;
        uVar13 = 5;
      }
      puVar14 = &DAT_0052e34e + iVar6;
      pcVar4 = (char *)xcText_xGet(0xad,uVar13);
      sprintf(local_74,pcVar4,puVar14,iVar10);
    }
  }
  xStringC(iVar11,iVar7 + 0x78,local_74);
  return;
}

/* 004194b0 | remapAll | decompiled */
void remapAll(char param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  undefined4 *unaff_FS_OFFSET;
  char *pcVar6;
  char local_60 [80];
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004197ed;
  *unaff_FS_OFFSET = &local_10;
  if (DAT_00558bec == '\0') {
    if (param_1 == '\0') {
      xSetBmapName(0x28,s_STRAT_S_004f2884,1);
      xSetBmapName(0x6a,s_STRAT_L_004f287c,1);
      xSetBmapName(0x49,s_STRAT_L_004f287c,1);
      pcVar6 = s_STRAT_S_004f2884;
    }
    else {
      xSetBmapName(0x28,s_STRAT_L_004f287c,1);
      xSetBmapName(0x6a,s_STRAT_L_004f287c,1);
      xSetBmapName(0x49,s_STRAT_L_004f287c,1);
      pcVar6 = s_STRAT_L_004f287c;
    }
    xSetBmapName(0x2d,pcVar6,1);
    xLoadPic(0x28);
    xLoadPic(0x6a);
    xLoadPic(0x49);
    xLoadPic(0x2d);
LAB_004197da:
    cStratDisplay_ForceMode(0x16,0xffffffff);
  }
  else {
    xcFile_ctor_void();
    uVar3 = 0xffffffff;
    local_8 = 0;
    pcVar6 = s_RANDOM_GRASS_TERRCOL_DAT_004f2b10;
    do {
      pcVar5 = pcVar6;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar5 = pcVar6 + 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar5;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar6 = pcVar5 + -uVar3;
    pcVar5 = local_60;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar5 = *(undefined4 *)pcVar6;
      pcVar6 = pcVar6 + 4;
      pcVar5 = pcVar5 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar5 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      pcVar5 = pcVar5 + 1;
    }
    iVar2 = xcFile_xOpen_char_Ptr_short_long(local_60,1,0);
    if (iVar2 != 0) {
      xcFile_xRead(&DAT_004faf20,0x796);
      xcFile_xClose();
      DAT_004fb6b8 = xAllocMem(0x5000);
      if (DAT_004fb6b8 != 0) {
        setupFractal();
        xUnloadPic(0x28);
        xUnloadPic(0x6a);
        xSetBmapName(0x28,s_RANDOM_GRASS_STRAT_S_004f2af8,0);
        xSetBmapName(0x6a,s_RANDOM_GRASS_STRAT_L_004f2ae0,0);
        xLoadPic(0x28);
        xLoadPic(0x6a);
        actualRemap(0x28,100,0x7d);
        actualRemap(0x6a,200,0xfa);
        xFreeMem(DAT_004fb6b8);
        uVar3 = 0xffffffff;
        pcVar6 = s_STRAT_S_BMP_004f2ad4;
        do {
          pcVar5 = pcVar6;
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
          pcVar5 = pcVar6 + 1;
          cVar1 = *pcVar6;
          pcVar6 = pcVar5;
        } while (cVar1 != '\0');
        uVar3 = ~uVar3;
        pcVar6 = pcVar5 + -uVar3;
        pcVar5 = local_60;
        for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *(undefined4 *)pcVar5 = *(undefined4 *)pcVar6;
          pcVar6 = pcVar6 + 4;
          pcVar5 = pcVar5 + 4;
        }
        for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
          *pcVar5 = *pcVar6;
          pcVar6 = pcVar6 + 1;
          pcVar5 = pcVar5 + 1;
        }
        xWriteBMP(0x28,local_60,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
        uVar3 = 0xffffffff;
        pcVar6 = s_STRAT_L_BMP_004f2ac8;
        do {
          pcVar5 = pcVar6;
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
          pcVar5 = pcVar6 + 1;
          cVar1 = *pcVar6;
          pcVar6 = pcVar5;
        } while (cVar1 != '\0');
        uVar3 = ~uVar3;
        pcVar6 = pcVar5 + -uVar3;
        pcVar5 = local_60;
        for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *(undefined4 *)pcVar5 = *(undefined4 *)pcVar6;
          pcVar6 = pcVar6 + 4;
          pcVar5 = pcVar5 + 4;
        }
        for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
          *pcVar5 = *pcVar6;
          pcVar6 = pcVar6 + 1;
          pcVar5 = pcVar5 + 1;
        }
        xWriteBMP(0x6a,local_60,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
        if (param_1 == '\0') {
          xSetBmapName(0x28,s_STRAT_S_004f2884,1);
          xSetBmapName(0x6a,s_STRAT_L_004f287c,1);
          xSetBmapName(0x49,s_STRAT_L_004f287c,1);
          pcVar6 = s_STRAT_S_004f2884;
        }
        else {
          xSetBmapName(0x28,s_STRAT_L_004f287c,1);
          xSetBmapName(0x6a,s_STRAT_L_004f287c,1);
          xSetBmapName(0x49,s_STRAT_L_004f287c,1);
          pcVar6 = s_STRAT_L_004f287c;
        }
        xSetBmapName(0x2d,pcVar6,1);
        xLoadPic(0x28);
        xLoadPic(0x6a);
        xLoadPic(0x49);
        xLoadPic(0x2d);
        local_8 = 0xffffffff;
        compiler_unwind_remapAll_xcFile_dtor_state0();
        goto LAB_004197da;
      }
    }
    local_8 = 0xffffffff;
    compiler_unwind_remapAll_xcFile_dtor_state0();
  }
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004197f7 | compiler_unwind_remapAll_xcFile_dtor_state0 | decompiled */
void compiler_unwind_remapAll_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 00419810 | doRemap | decompiled */
void doRemap(undefined4 param_1,char param_2)

{
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  char local_60 [80];
  undefined4 local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004199ee;
  *unaff_FS_OFFSET = &local_10;
  xcFile_ctor_void();
  local_8 = 0;
  sprintf(local_60,s_RandScen__s_TERRCOL_DAT_004f2b5c,param_1);
  iVar1 = xcFile_xOpen_char_Ptr_short_long(local_60,1,0);
  if (iVar1 != 0) {
    xcFile_xRead(&DAT_004faf20,0x796);
    xcFile_xClose();
    DAT_004fb6b8 = xAllocMem(0x5000);
    if (DAT_004fb6b8 != 0) {
      setupFractal();
      xUnloadPic(0x28);
      xUnloadPic(0x6a);
      xLoadPic(0x28);
      xLoadPic(0x6a);
      actualRemap(0x28,100,0x7d);
      actualRemap(0x6a,200,0xfa);
      xFreeMem(DAT_004fb6b8);
      if (param_2 != '\0') {
        sprintf(local_60,s_RandScen__s_STRAT_S_BMP_004f2b44,param_1);
        xWriteBMP(0x28,local_60,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
        xcFile_ctor_char_Ptr_short_long(local_60,1,0);
        local_8._0_1_ = 1;
        xcFile_xCopy(s_STRAT_S_BMP_004f2ad4);
        sprintf(local_60,s_RandScen__s_STRAT_L_BMP_004f2b2c,param_1);
        xWriteBMP(0x6a,local_60,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
        xcFile_ctor_char_Ptr_short_long(local_60,1,0);
        local_8._0_1_ = 2;
        xcFile_xCopy(s_STRAT_L_BMP_004f2ac8);
        local_8._0_1_ = 1;
        compiler_unwind_doRemap_xcFile_dtor_state2();
        local_8 = (uint)local_8._1_3_ << 8;
        compiler_unwind_doRemap_xcFile_dtor_state1();
      }
    }
  }
  local_8 = 0xffffffff;
  compiler_unwind_doRemap_xcFile_dtor_state0();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004199d8 | compiler_unwind_doRemap_xcFile_dtor_state2 | decompiled */
void compiler_unwind_doRemap_xcFile_dtor_state2(void)

{
  xcFile_dtor();
  return;
}

/* 004199e3 | compiler_unwind_doRemap_xcFile_dtor_state1 | decompiled */
void compiler_unwind_doRemap_xcFile_dtor_state1(void)

{
  xcFile_dtor();
  return;
}

/* 004199f8 | compiler_unwind_doRemap_xcFile_dtor_state0 | decompiled */
void compiler_unwind_doRemap_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 00419a10 | actualRemap | decompiled */
void actualRemap(undefined4 param_1,short param_2,short param_3)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  uint unaff_EBX;
  short sVar8;
  short sVar9;
  undefined *puVar10;
  undefined2 unaff_retaddr;
  short local_e;
  short sStack_c;
  short local_8;
  short local_4;
  short sStack_2;
  
  sVar4 = DAT_004fc27a;
  sVar1 = param_2 / DAT_004fc278;
  sVar2 = param_3 / DAT_004fc27a;
  local_8 = 0;
  sVar5 = sVar1 * DAT_004fc278;
  sStack_c = 0;
  sVar6 = DAT_004fc27a * sVar2;
  sStack_2 = 0;
  if (0 < DAT_004fc27a) {
    do {
      sVar3 = DAT_004fc278;
      local_8 = local_8 + (param_3 - sVar6);
      local_4 = sVar2;
      if (sVar4 <= local_8) {
        local_4 = sVar2 + 1;
        local_8 = local_8 - sVar4;
      }
      if (0 < local_4) {
        sVar9 = 0;
        local_e = 0;
        unaff_EBX = unaff_EBX & 0xffff0000;
        puVar10 = &DAT_004fc2d0 + (sStack_2 * 10 << (DAT_004fc27e & 0x1f));
        if (0 < DAT_004fc278) {
          do {
            sVar9 = sVar9 + (param_2 - sVar5);
            sVar8 = sVar1;
            if (sVar3 <= sVar9) {
              sVar8 = sVar1 + 1;
              sVar9 = sVar9 - sVar3;
            }
            if (0 < sVar8) {
              remapSquare(param_1,puVar10,CONCAT22(sStack_c,local_e),CONCAT22(sVar2,sStack_c),sVar8,
                          CONCAT22(sStack_2,local_4),unaff_EBX,CONCAT22(unaff_retaddr,sStack_2));
            }
            sVar7 = (short)unaff_EBX + 1;
            unaff_EBX = CONCAT22((short)(unaff_EBX >> 0x10),sVar7);
            puVar10 = puVar10 + 10;
            local_e = local_e + sVar8;
          } while (sVar7 < DAT_004fc278);
        }
      }
      sStack_2 = sStack_2 + 1;
      sStack_c = sStack_c + local_4;
    } while (sStack_2 < DAT_004fc27a);
  }
  return;
}

/* 00419b90 | remapSquare | decompiled */
void remapSquare(undefined4 param_1,ushort *param_2,short param_3,short param_4,undefined4 param_5,
                undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  ushort uVar1;
  ushort uVar2;
  undefined2 uVar3;
  short sVar4;
  short sVar7;
  uint uVar5;
  undefined4 uVar6;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined2 extraout_var_02;
  undefined2 extraout_var_03;
  undefined2 extraout_var_04;
  undefined2 extraout_var_05;
  undefined2 extraout_var_06;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  short sVar12;
  undefined4 *puVar13;
  short *psVar14;
  undefined4 *puVar15;
  int *piVar16;
  int iVar17;
  int iVar18;
  byte abStackY_48081 [294781];
  undefined4 local_dc;
  short local_d8;
  short sStack_d6;
  short local_d4;
  short sStack_d2;
  short local_d0;
  undefined2 uStack_ce;
  int local_cc;
  int local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  int local_bc;
  int local_b8;
  undefined4 local_b4;
  short local_b0 [2];
  undefined4 auStack_ac [6];
  undefined4 local_94;
  short local_90;
  short local_8e;
  short local_8c;
  short local_8a;
  short local_88;
  undefined1 local_82;
  byte abStack_81 [65];
  int local_40 [4];
  short asStack_30 [8];
  short asStack_20 [8];
  short asStack_10 [8];
  
  if ((*(byte *)((int)param_2 + 3) & 0x40) == 0) {
    uVar2 = (*param_2 & 0x3e0) >> 5;
    puVar13 = (undefined4 *)(&DAT_004faf28 + (*param_2 & 0x1f) * 0x54);
    puVar15 = &local_94;
    for (iVar8 = 0x15; iVar8 != 0; iVar8 = iVar8 + -1) {
      *puVar15 = *puVar13;
      puVar13 = puVar13 + 1;
      puVar15 = puVar15 + 1;
    }
  }
  else {
    puVar13 = &DAT_004fb662;
    puVar15 = &local_94;
    for (iVar8 = 0x15; iVar8 != 0; iVar8 = iVar8 + -1) {
      *puVar15 = *puVar13;
      puVar13 = puVar13 + 1;
      puVar15 = puVar15 + 1;
    }
    uVar2 = (param_2[3] & 0xf8) >> 3;
  }
  local_c8 = CONCAT22(local_c8._2_2_,uVar2);
  switch(local_82) {
  case 0:
    iVar8 = (int)param_3;
    local_40[0] = (short)param_5 + iVar8;
    if (iVar8 < local_40[0]) {
      local_b4 = (int)param_4;
      iVar17 = (short)param_6 + local_b4;
      iVar11 = local_b4;
      do {
        for (; iVar11 < iVar17; iVar11 = iVar11 + 1) {
          if (9 < (short)(ushort)local_94) {
            xSetPixelBM_long_int_int_short(param_1,iVar8,iVar11,local_94);
          }
        }
        iVar18 = CONCAT22(local_dc._2_2_,(short)local_dc);
        iVar8 = iVar8 + 1;
        iVar11 = local_b4;
      } while (iVar8 < local_40[0]);
      goto LAB_0041a81d;
    }
    break;
  case 1:
    iVar8 = (int)param_3;
    local_dc._0_2_ = (ushort)local_94;
    local_dc._2_2_ = local_94._2_2_;
    local_d8 = local_90;
    sStack_d6 = local_8e;
    local_b4 = (short)param_5 + iVar8;
    if (iVar8 < local_b4) {
      local_c4 = (int)param_4;
      local_40[0] = local_c4 + (short)param_6;
      do {
        if (local_c4 < local_40[0]) {
          sVar4 = (short)((uint)iVar8 >> 0x10);
          iVar18 = local_c4;
          do {
            sVar7 = (short)((uint)iVar18 >> 0x10);
            sVar12 = getFeaturePixel(0,CONCAT22(sVar4,(ushort)iVar8 - param_3),
                                     CONCAT22(sVar7,(ushort)iVar18 - param_4),param_5,param_6,
                                     local_c8);
            if (sVar12 == 0) {
              if (9 < (short)local_dc) {
                uVar5 = CONCAT22(local_dc._2_2_,(short)local_dc);
                goto LAB_00419d91;
              }
            }
            else {
              uVar2 = sVar4 >> 0xf;
              sVar12 = (((ushort)iVar8 ^ uVar2) - uVar2 & 7 ^ uVar2) - uVar2;
              local_cc = CONCAT22(local_cc._2_2_,sVar12);
              uVar2 = sVar7 >> 0xf;
              uVar2 = *(ushort *)
                       ((int)&local_dc +
                       (uint)abStack_81
                             [(int)sVar12 +
                              (short)((((ushort)iVar18 ^ uVar2) - uVar2 & 7 ^ uVar2) - uVar2) * 8] *
                       2);
              uVar5 = (uint)uVar2;
              if (9 < (short)uVar2) {
LAB_00419d91:
                xSetPixelBM_long_int_int_short(param_1,iVar8,iVar18,uVar5);
              }
            }
            iVar18 = iVar18 + 1;
          } while (iVar18 < local_40[0]);
        }
        iVar18 = CONCAT22(local_dc._2_2_,(short)local_dc);
        iVar8 = iVar8 + 1;
      } while (iVar8 < local_b4);
      goto LAB_0041a81d;
    }
    break;
  case 2:
    local_dc._0_2_ = (ushort)local_94;
    local_dc._2_2_ = local_94._2_2_;
    local_d8 = local_90;
    sStack_d6 = local_8e;
    piVar16 = local_40;
    psVar14 = local_b0;
    local_d4 = local_8c;
    sStack_d2 = local_8a;
    local_d0 = local_88;
    local_cc = 0;
    local_c4 = 0;
    local_c0 = 0;
    do {
      sVar12 = getFractalIndex(param_7,param_8,local_cc);
      iVar8 = sVar12 * 2;
      sVar4 = *(short *)((int)&local_dc + iVar8);
      psVar14[-2] = sVar4;
      psVar14[-1] = sVar4;
      if (sVar12 == 0) {
        *psVar14 = sVar4;
      }
      else {
        *psVar14 = *(short *)(&stack0xffffff22 + iVar8);
      }
      if (sVar12 == 6) {
        psVar14[1] = sVar4;
      }
      else {
        psVar14[1] = *(short *)((int)&local_dc + iVar8 + 2);
      }
      *(undefined2 *)piVar16 = 0;
      iVar8 = 7;
      piVar10 = piVar16;
      do {
        piVar10 = (int *)((int)piVar10 + 2);
        uVar3 = xDice(1,4,0xffffffff);
        *(undefined2 *)piVar10 = uVar3;
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
      piVar16 = piVar16 + 4;
      psVar14 = psVar14 + 4;
      local_cc = local_cc + 1;
    } while (psVar14 < &local_90);
    iVar8 = (int)param_3;
    local_b8 = iVar8;
    local_cc = iVar8 + (short)param_5;
    if (iVar8 < iVar8 + (short)param_5) {
      iVar18 = (int)(short)param_6 + (int)param_4;
      local_bc = (int)param_4;
      local_dc._0_2_ = (short)iVar18;
      local_dc._2_2_ = (short)((uint)iVar18 >> 0x10);
      do {
        if (local_bc < iVar18) {
          iVar11 = iVar8 - local_b8;
          local_c8 = (int)((short)param_5 / 2);
          iVar17 = local_bc;
          local_dc = iVar18;
          do {
            if (local_c8 < iVar11) {
LAB_00419f72:
              if ((int)((short)param_6 / 2) < iVar17 - local_bc) {
                if (iVar11 <= local_c8) goto LAB_00419fba;
LAB_00419ffc:
                iVar9 = (int)local_c0._2_2_;
                iVar18 = iVar9 + 1;
                uVar2 = (ushort)(iVar18 >> 0x1f);
                local_c0 = CONCAT22((((ushort)iVar18 ^ uVar2) - uVar2 & 7 ^ uVar2) - uVar2,
                                    (short)local_c0);
                uVar6 = *(undefined4 *)((int)auStack_ac + asStack_10[iVar9] * 2 + 0x10);
              }
              else {
                iVar9 = (int)local_c4._2_2_;
                iVar18 = iVar9 + 1;
                uVar2 = (ushort)(iVar18 >> 0x1f);
                local_c4 = CONCAT22((((ushort)iVar18 ^ uVar2) - uVar2 & 7 ^ uVar2) - uVar2,
                                    (short)local_c4);
                uVar6 = *(undefined4 *)((int)auStack_ac + asStack_30[iVar9] * 2);
              }
            }
            else if ((int)((short)param_6 / 2) < iVar17 - local_bc) {
              if (local_c8 < iVar11) goto LAB_00419f72;
LAB_00419fba:
              if (iVar17 - local_bc <= (int)((short)param_6 / 2)) goto LAB_00419ffc;
              iVar9 = (int)(short)local_c0;
              iVar18 = iVar9 + 1;
              uVar2 = (ushort)(iVar18 >> 0x1f);
              local_c0 = CONCAT22(local_c0._2_2_,
                                  (((ushort)iVar18 ^ uVar2) - uVar2 & 7 ^ uVar2) - uVar2);
              uVar6 = *(undefined4 *)((int)auStack_ac + asStack_20[iVar9] * 2 + 8);
            }
            else {
              iVar9 = (int)(short)local_c4;
              iVar18 = iVar9 + 1;
              uVar2 = (ushort)(iVar18 >> 0x1f);
              local_c4 = CONCAT22(local_c4._2_2_,
                                  (((ushort)iVar18 ^ uVar2) - uVar2 & 7 ^ uVar2) - uVar2);
              uVar6 = *(undefined4 *)(local_b0 + *(short *)((int)local_40 + iVar9 * 2) + -2);
            }
            iVar9 = iVar17 + 1;
            xSetPixelBM_long_int_int_short(param_1,iVar8,iVar17,uVar6);
            iVar17 = iVar9;
            iVar18 = local_dc;
          } while (iVar9 < local_dc);
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < local_cc);
      goto LAB_0041a81d;
    }
    break;
  case 3:
    iVar8 = (int)param_3;
    local_dc._0_2_ = (ushort)local_94;
    local_dc._2_2_ = local_94._2_2_;
    local_d8 = local_90;
    sStack_d6 = local_8e;
    local_c4 = (short)param_5 + iVar8;
    if (iVar8 < local_c4) {
      local_cc = (int)param_4;
      local_b4 = local_cc + (short)param_6;
      do {
        if (local_cc < local_b4) {
          local_40[0] = CONCAT22(local_40[0]._2_2_,(short)iVar8 - param_3);
          iVar18 = local_cc;
          do {
            sVar12 = (short)iVar18 - param_4;
            sVar4 = getFeaturePixel(0,local_40[0],sVar12,param_5,param_6,local_c8);
            if (sVar4 == 0) {
joined_r0x0041a17a:
              if (9 < (short)local_dc) {
                uVar6 = CONCAT22(local_dc._2_2_,(short)local_dc);
LAB_0041a180:
                xSetPixelBM_long_int_int_short(param_1,iVar8,iVar18,uVar6);
              }
            }
            else {
              sVar4 = getRaisedPixel(local_40[0],sVar12,param_5,param_6,local_c8);
              if (sVar4 == 1) {
                if (9 < local_dc._2_2_) {
                  uVar6 = CONCAT22(local_d8,local_dc._2_2_);
                  goto LAB_0041a180;
                }
              }
              else if (sVar4 == 2) {
                if (9 < local_d8) {
                  uVar6 = CONCAT22(sStack_d6,local_d8);
                  goto LAB_0041a180;
                }
              }
              else {
                if (sVar4 != 3) goto joined_r0x0041a17a;
                if (9 < sStack_d6) {
                  uVar6 = CONCAT22(local_d4,sStack_d6);
                  goto LAB_0041a180;
                }
              }
            }
            iVar18 = iVar18 + 1;
          } while (iVar18 < local_b4);
        }
        iVar18 = CONCAT22(local_dc._2_2_,(short)local_dc);
        iVar8 = iVar8 + 1;
      } while (iVar8 < local_c4);
      goto LAB_0041a81d;
    }
    break;
  case 4:
    iVar8 = (int)param_3;
    local_dc._0_2_ = (ushort)local_94;
    local_dc._2_2_ = local_94._2_2_;
    local_c4 = (short)param_5 + iVar8;
    local_d8 = local_90;
    if (iVar8 < local_c4) {
      local_cc = (int)param_4;
      local_b4 = local_cc + (short)param_6;
      do {
        if (local_cc < local_b4) {
          local_40[0] = CONCAT22(local_40[0]._2_2_,(short)iVar8 - param_3);
          iVar18 = local_cc;
          do {
            sVar12 = (short)iVar18 - param_4;
            sVar4 = getFeaturePixel(0,local_40[0],sVar12,param_5,param_6,local_c8);
            if (sVar4 == 0) {
joined_r0x0041a2cf:
              if (9 < (short)local_dc) {
                uVar6 = CONCAT22(local_dc._2_2_,(short)local_dc);
LAB_0041a2d5:
                xSetPixelBM_long_int_int_short(param_1,iVar8,iVar18,uVar6);
              }
            }
            else {
              sVar4 = getRaisedPixel(local_40[0],sVar12,param_5,param_6,local_c8);
              if (sVar4 == 1) {
                if (9 < local_dc._2_2_) {
                  uVar6 = CONCAT22(local_d8,local_dc._2_2_);
                  goto LAB_0041a2d5;
                }
              }
              else if (sVar4 == 2) {
                if (9 < local_d8) {
                  uVar6 = CONCAT22(sStack_d6,local_d8);
                  goto LAB_0041a2d5;
                }
              }
              else {
                if (sVar4 != 3) goto joined_r0x0041a2cf;
                if (9 < local_dc._2_2_) {
                  uVar6 = CONCAT22(local_d8,local_dc._2_2_);
                  goto LAB_0041a2d5;
                }
              }
            }
            iVar18 = iVar18 + 1;
          } while (iVar18 < local_b4);
        }
        iVar18 = CONCAT22(local_dc._2_2_,(short)local_dc);
        iVar8 = iVar8 + 1;
      } while (iVar8 < local_c4);
      goto LAB_0041a81d;
    }
    break;
  case 5:
    iVar8 = (int)param_3;
    local_dc._0_2_ = (ushort)local_94;
    local_dc._2_2_ = local_94._2_2_;
    local_b4 = (short)param_5 + iVar8;
    if (iVar8 < local_b4) {
      local_c4 = (int)param_4;
      local_40[0] = local_c4 + (short)param_6;
      do {
        if (local_c4 < local_40[0]) {
          iVar18 = local_c4;
          do {
            sVar4 = getFeaturePixel(0,CONCAT22((short)((uint)iVar8 >> 0x10),(short)iVar8 - param_3),
                                    (short)iVar18 - param_4,param_5,param_6,local_c8);
            if (sVar4 == 0) {
              if (9 < (short)local_dc) {
                uVar6 = CONCAT22(local_dc._2_2_,(short)local_dc);
                goto LAB_0041a3b5;
              }
            }
            else if (9 < local_dc._2_2_) {
              uVar6 = CONCAT22(local_d8,local_dc._2_2_);
LAB_0041a3b5:
              xSetPixelBM_long_int_int_short(param_1,iVar8,iVar18,uVar6);
            }
            iVar18 = iVar18 + 1;
          } while (iVar18 < local_40[0]);
        }
        iVar18 = CONCAT22(local_dc._2_2_,(short)local_dc);
        iVar8 = iVar8 + 1;
      } while (iVar8 < local_b4);
      goto LAB_0041a81d;
    }
    break;
  case 6:
    local_dc._0_2_ = (ushort)local_94;
    iVar8 = (int)param_3;
    local_dc._2_2_ = local_94._2_2_;
    local_d8 = local_90;
    sStack_d6 = local_8e;
    local_d4 = local_8c;
    local_b4 = (short)param_5 + iVar8;
    if (iVar8 < local_b4) {
      local_c4 = (int)param_4;
      local_40[0] = local_c4 + (short)param_6;
      do {
        if (local_c4 < local_40[0]) {
          iVar18 = local_c4;
          do {
            sVar4 = getFeaturePixel(0,CONCAT22((short)((uint)iVar8 >> 0x10),(short)iVar8 - param_3),
                                    (short)iVar18 - param_4,param_5,param_6,local_c8);
            if (sVar4 == 0) {
              if (9 < (short)local_dc) {
                uVar6 = CONCAT22(local_dc._2_2_,(short)local_dc);
                goto LAB_0041a4c2;
              }
            }
            else {
              sVar12 = xDice(1,4,0);
              sVar4 = *(short *)((int)&local_dc + sVar12 * 2);
              uVar6 = CONCAT22(sVar12 >> 0xf,sVar4);
              if (9 < sVar4) {
LAB_0041a4c2:
                xSetPixelBM_long_int_int_short(param_1,iVar8,iVar18,uVar6);
              }
            }
            iVar18 = iVar18 + 1;
          } while (iVar18 < local_40[0]);
        }
        iVar18 = CONCAT22(local_dc._2_2_,(short)local_dc);
        iVar8 = iVar8 + 1;
      } while (iVar8 < local_b4);
      goto LAB_0041a81d;
    }
    break;
  case 7:
    local_dc._0_2_ = (ushort)local_94;
    local_dc._2_2_ = local_94._2_2_;
    local_d8 = local_90;
    iVar8 = (int)param_3;
    sStack_d6 = local_8e;
    local_d4 = local_8c;
    sStack_d2 = local_8a;
    local_d0 = local_88;
    local_c4 = (short)param_5 + iVar8;
    if (iVar8 < local_c4) {
      local_cc = (int)param_4;
      local_b4 = local_cc + (short)param_6;
      do {
        if (local_cc < local_b4) {
          local_40[0] = CONCAT22(local_40[0]._2_2_,(short)iVar8 - param_3);
          iVar18 = local_cc;
          do {
            sVar12 = (short)iVar18 - param_4;
            sVar4 = getFeaturePixel(0,local_40[0],sVar12,param_5,param_6,local_c8);
            if (sVar4 == 0) {
joined_r0x0041a648:
              if (9 < (short)local_dc) {
                uVar6 = CONCAT22(local_dc._2_2_,(short)local_dc);
LAB_0041a64e:
                xSetPixelBM_long_int_int_short(param_1,iVar8,iVar18,uVar6);
              }
            }
            else {
              sVar4 = getRaisedPixel(local_40[0],sVar12,param_5,param_6,local_c8);
              if (sVar4 == 1) {
                sVar12 = xDice(1,4,0);
                sVar4 = *(short *)((int)&local_dc + sVar12 * 2);
                uVar6 = CONCAT22(sVar12 >> 0xf,sVar4);
                if (9 < sVar4) goto LAB_0041a64e;
              }
              else if (sVar4 == 2) {
                if (9 < sStack_d2) {
                  uVar6 = CONCAT22(local_d0,sStack_d2);
                  goto LAB_0041a64e;
                }
              }
              else {
                if (sVar4 != 3) goto joined_r0x0041a648;
                if (9 < local_d0) {
                  uVar6 = CONCAT22(uStack_ce,local_d0);
                  goto LAB_0041a64e;
                }
              }
            }
            iVar18 = iVar18 + 1;
          } while (iVar18 < local_b4);
        }
        iVar18 = CONCAT22(local_dc._2_2_,(short)local_dc);
        iVar8 = iVar8 + 1;
      } while (iVar8 < local_c4);
      goto LAB_0041a81d;
    }
    break;
  case 8:
    local_dc._0_2_ = (ushort)local_94;
    local_dc._2_2_ = local_94._2_2_;
    iVar8 = (int)param_3;
    local_d8 = local_90;
    sStack_d6 = local_8e;
    local_d4 = local_8c;
    local_c4 = (short)param_5 + iVar8;
    sStack_d2 = local_8a;
    if (iVar8 < local_c4) {
      local_cc = (int)param_4;
      local_b4 = local_cc + (short)param_6;
      do {
        if (local_cc < local_b4) {
          local_40[0] = CONCAT22(local_40[0]._2_2_,(ushort)iVar8 - param_3);
          iVar18 = local_cc;
          do {
            sVar12 = (short)((uint)iVar18 >> 0x10);
            uVar6 = CONCAT22(sVar12,(ushort)iVar18 - param_4);
            sVar4 = getFeaturePixel(0,local_40[0],uVar6,param_5,param_6,local_c8);
            if (sVar4 == 0) {
joined_r0x0041a7ec:
              if (9 < (short)local_dc) {
                uVar5 = CONCAT22(local_dc._2_2_,(short)local_dc);
LAB_0041a7f2:
                xSetPixelBM_long_int_int_short(param_1,iVar8,iVar18,uVar5);
              }
            }
            else {
              sVar4 = getRaisedPixel(local_40[0],uVar6,param_5,param_6,local_c8);
              if (sVar4 == 1) {
                uVar2 = (ushort)(iVar8 >> 0x1f);
                uVar1 = sVar12 >> 0xf;
                uVar2 = *(ushort *)
                         ((int)&local_dc +
                         (uint)abStack_81
                               [(int)(short)((((ushort)iVar8 ^ uVar2) - uVar2 & 7 ^ uVar2) - uVar2)
                                + (short)((((ushort)iVar18 ^ uVar1) - uVar1 & 7 ^ uVar1) - uVar1) *
                                  8] * 2);
                uVar5 = (uint)uVar2;
                if (9 < (short)uVar2) goto LAB_0041a7f2;
              }
              else if (sVar4 == 2) {
                if (9 < local_d4) {
                  uVar5 = CONCAT22(sStack_d2,local_d4);
                  goto LAB_0041a7f2;
                }
              }
              else {
                if (sVar4 != 3) goto joined_r0x0041a7ec;
                if (9 < sStack_d2) {
                  uVar5 = CONCAT22(local_d0,sStack_d2);
                  goto LAB_0041a7f2;
                }
              }
            }
            iVar18 = iVar18 + 1;
          } while (iVar18 < local_b4);
        }
        iVar18 = CONCAT22(local_dc._2_2_,(short)local_dc);
        iVar8 = iVar8 + 1;
      } while (iVar8 < local_c4);
      goto LAB_0041a81d;
    }
  }
  iVar18 = CONCAT22(local_dc._2_2_,(short)local_dc);
LAB_0041a81d:
  if ((param_2[1] & 0x4000) == 0) {
    switch((param_2[1] & 0x700) >> 8) {
    case 0:
    case 3:
    case 4:
      local_dc = iVar18;
      sVar4 = getCityAt(param_7,param_8);
      if (sVar4 < 0) {
        sVar4 = getRuinAt(param_7,param_8);
        if (sVar4 < 0) {
          getSiteAt(param_7,param_8);
          return;
        }
      }
      else {
        iVar8 = (int)sVar4;
        sVar4 = (&DAT_005302a4)[iVar8 * 0x6f];
        if (((short)param_7 == sVar4) && ((&DAT_005302a6)[iVar8 * 0x6f] == (short)param_8)) {
          local_94._0_2_ = 0;
        }
        else if (((int)sVar4 - (int)(short)param_7 == -1) &&
                ((&DAT_005302a6)[iVar8 * 0x6f] == (short)param_8)) {
          local_94._0_2_ = 1;
        }
        else if (((short)param_7 == sVar4) &&
                ((int)(short)(&DAT_005302a6)[iVar8 * 0x6f] - (int)(short)param_8 == -1)) {
          local_94._0_2_ = 2;
        }
        else if (((int)sVar4 - (int)(short)param_7 == -1) &&
                ((int)(short)(&DAT_005302a6)[iVar8 * 0x6f] - (int)(short)param_8 == -1)) {
          local_94._0_2_ = 3;
        }
        if ((ushort)local_94 < 4) {
          switch((ushort)local_94) {
          case 0:
            iVar8 = (int)(short)param_6 + (int)param_4;
            iVar18 = (short)param_5 + -1 + (int)param_3;
            xSetPixelBM_long_int_int_short
                      (param_1,iVar18,iVar8 + -1,CONCAT22((short)param_5 >> 0xf,DAT_004faf22));
            uVar3 = extraout_var;
            if (1 < (short)param_5) {
              xSetPixelBM_long_int_int_short
                        (param_1,(int)(short)param_5 + (int)param_3 + -2,iVar8 + -1,
                         CONCAT22(extraout_var,DAT_004faf22));
              uVar3 = extraout_var_00;
            }
            if (1 < (short)param_6) {
              xSetPixelBM_long_int_int_short(param_1,iVar18,iVar8 + -2,CONCAT22(uVar3,DAT_004faf22))
              ;
              return;
            }
            break;
          case 1:
            iVar8 = (short)param_6 + -1 + (int)param_4;
            iVar18 = (int)param_3;
            xSetPixelBM_long_int_int_short
                      (param_1,iVar18,iVar8,CONCAT22((short)param_6 >> 0xf,DAT_004faf22));
            uVar3 = extraout_var_01;
            if (1 < (short)param_5) {
              xSetPixelBM_long_int_int_short
                        (param_1,iVar18 + 1,iVar8,CONCAT22(extraout_var_01,DAT_004faf22));
              uVar3 = extraout_var_02;
            }
            if (1 < (short)param_6) {
              xSetPixelBM_long_int_int_short
                        (param_1,iVar18,(int)(short)param_6 + (int)param_4 + -2,
                         CONCAT22(uVar3,DAT_004faf22));
              return;
            }
            break;
          case 2:
            iVar8 = (short)param_5 + -1 + (int)param_3;
            iVar18 = (int)param_4;
            xSetPixelBM_long_int_int_short
                      (param_1,iVar8,iVar18,CONCAT22((short)param_5 >> 0xf,DAT_004faf22));
            uVar3 = extraout_var_03;
            if (1 < (short)param_5) {
              xSetPixelBM_long_int_int_short
                        (param_1,(int)(short)param_5 + (int)param_3 + -2,iVar18,
                         CONCAT22(extraout_var_03,DAT_004faf22));
              uVar3 = extraout_var_04;
            }
            if (1 < (short)param_6) {
              xSetPixelBM_long_int_int_short(param_1,iVar8,iVar18 + 1,CONCAT22(uVar3,DAT_004faf22));
              return;
            }
            break;
          case 3:
            iVar8 = (int)param_4;
            iVar18 = (int)param_3;
            xSetPixelBM_long_int_int_short
                      (param_1,iVar18,iVar8,CONCAT22((short)(ushort)local_94 >> 0xf,DAT_004faf22));
            uVar3 = extraout_var_05;
            if (1 < (short)param_5) {
              xSetPixelBM_long_int_int_short
                        (param_1,iVar18 + 1,iVar8,CONCAT22(extraout_var_05,DAT_004faf22));
              uVar3 = extraout_var_06;
            }
            if (1 < (short)param_6) {
              xSetPixelBM_long_int_int_short(param_1,iVar18,iVar8 + 1,CONCAT22(uVar3,DAT_004faf22));
              return;
            }
          }
        }
      }
      break;
    case 1:
      iVar8 = (int)param_3;
      local_b4 = (short)param_5 + iVar8;
      if (iVar8 < local_b4) {
        local_dc._0_2_ = param_4;
        local_dc._2_2_ = param_4 >> 0xf;
        local_40[0] = (int)param_4 + (int)(short)param_6;
        do {
          iVar18 = CONCAT22(local_dc._2_2_,(short)local_dc);
          if (iVar18 < local_40[0]) {
            do {
              uVar5 = CONCAT22((short)((uint)param_2 >> 0x10),param_2[4]) & 0xffff03e0;
              sVar4 = getFeaturePixel(1,CONCAT22((short)((uint)iVar8 >> 0x10),(short)iVar8 - param_3
                                                ),
                                      CONCAT22((short)((uint)iVar18 >> 0x10),(short)iVar18 - param_4
                                              ),param_5,param_6,
                                      CONCAT22((short)(uVar5 >> 0x10),(ushort)uVar5 >> 5));
              if (sVar4 != 0) {
                xSetPixelBM_long_int_int_short(param_1,iVar8,iVar18,DAT_004faf20);
              }
              iVar18 = iVar18 + 1;
            } while (iVar18 < local_40[0]);
          }
          iVar8 = iVar8 + 1;
        } while (iVar8 < local_b4);
      }
    }
  }
  return;
}

/* 0041ac80 | getRaisedPixel | decompiled */
uint getRaisedPixel(short param_1,short param_2,undefined4 param_3,short param_4,undefined4 param_5)

{
  uint uVar1;
  short sVar4;
  int iVar2;
  int iVar3;
  int iVar5;
  undefined2 uVar6;
  
  uVar6 = 1;
  uVar1 = getFeaturePixel(0,param_1,param_2,param_3,param_4,param_5);
  if ((short)uVar1 == 0) {
    return uVar1 & 0xffff0000;
  }
  switch((short)param_5) {
  case 0:
  case 3:
    iVar2 = (int)(param_4 * 2 + (param_4 * 2 >> 0x1f & 3U)) >> 2;
    if ((param_2 <= iVar2) ||
       (iVar2 = (int)((short)param_3 * 2 + ((short)param_3 * 2 >> 0x1f & 3U)) >> 2, param_1 <= iVar2
       )) {
      return CONCAT22((short)((uint)iVar2 >> 0x10),2);
    }
    break;
  case 1:
  case 4:
    iVar3 = param_4 * 2 + (param_4 * 2 >> 0x1f & 3U);
    iVar2 = iVar3 >> 2;
    if (param_2 <= iVar2) {
      return CONCAT22((short)(iVar3 >> 0x12),2);
    }
    break;
  case 2:
  case 5:
    iVar2 = param_4 * 2;
    iVar2 = iVar2 + (iVar2 >> 0x1f & 3U);
    iVar5 = (int)param_2;
    iVar3 = iVar2 >> 2;
    if (iVar5 <= iVar3) {
      sVar4 = (short)(iVar2 >> 0x12);
      if (iVar5 < (int)param_4 - (int)param_1) {
        return CONCAT22(sVar4,2);
      }
      if (iVar5 <= iVar3) {
        return CONCAT22(sVar4,3);
      }
    }
    iVar3 = (short)param_3 * 2 + ((short)param_3 * 2 >> 0x1f & 3U);
    iVar2 = iVar3 >> 2;
    if (iVar2 <= param_1) {
      return CONCAT22((short)(iVar3 >> 0x12),3);
    }
    break;
  case 6:
  case 0x16:
    iVar2 = (int)(param_4 * 2 + (param_4 * 2 >> 0x1f & 3U)) >> 2;
    if (iVar2 <= param_2) {
      iVar3 = (short)param_3 * 2 + ((short)param_3 * 2 >> 0x1f & 3U);
      iVar2 = iVar3 >> 2;
      if (iVar2 <= param_1) {
        return CONCAT22((short)(iVar3 >> 0x12),3);
      }
    }
    break;
  case 7:
  case 0x17:
    iVar2 = param_4 * 2;
    iVar2 = (int)(iVar2 + (iVar2 >> 0x1f & 3U)) >> 2;
    if (iVar2 <= param_2) {
      iVar3 = (short)param_3 * 2 + ((short)param_3 * 2 >> 0x1f & 3U);
      iVar2 = iVar3 >> 2;
      if ((param_1 <= iVar2) && (uVar6 = 3, (int)param_4 - (int)param_1 <= (int)param_2)) {
        return CONCAT22((short)(iVar3 >> 0x12),2);
      }
    }
    break;
  case 8:
  case 0xb:
    iVar3 = (short)param_3 * 2 + ((short)param_3 * 2 >> 0x1f & 3U);
    iVar2 = iVar3 >> 2;
    if (param_1 <= iVar2) {
      return CONCAT22((short)(iVar3 >> 0x12),2);
    }
    break;
  default:
    return CONCAT22((short)param_5 >> 0xf,1);
  case 10:
  case 0xd:
    iVar3 = (short)param_3 * 2 + ((short)param_3 * 2 >> 0x1f & 3U);
    iVar2 = iVar3 >> 2;
    if (iVar2 <= param_1) {
      return CONCAT22((short)(iVar3 >> 0x12),3);
    }
    break;
  case 0xe:
  case 0x1e:
    iVar2 = param_4 * 2;
    iVar2 = (int)(iVar2 + (iVar2 >> 0x1f & 3U)) >> 2;
    if (param_2 <= iVar2) {
      iVar3 = (short)param_3 * 2 + ((short)param_3 * 2 >> 0x1f & 3U);
      iVar2 = iVar3 >> 2;
      if ((iVar2 <= param_1) && (uVar6 = 3, (int)param_4 - (int)param_1 <= (int)param_2)) {
        return CONCAT22((short)(iVar3 >> 0x12),2);
      }
    }
    break;
  case 0xf:
  case 0x1f:
    iVar2 = (int)(param_4 * 2 + (param_4 * 2 >> 0x1f & 3U)) >> 2;
    if (param_2 <= iVar2) {
      iVar3 = (short)param_3 * 2 + ((short)param_3 * 2 >> 0x1f & 3U);
      iVar2 = iVar3 >> 2;
      if (param_1 <= iVar2) {
        return CONCAT22((short)(iVar3 >> 0x12),2);
      }
    }
    break;
  case 0x10:
  case 0x13:
    iVar5 = (int)param_1;
    iVar2 = (short)param_3 * 2 + ((short)param_3 * 2 >> 0x1f & 3U);
    iVar3 = iVar2 >> 2;
    if (iVar5 <= iVar3) {
      sVar4 = (short)(iVar2 >> 0x12);
      if ((int)param_2 < param_4 - iVar5) {
        return CONCAT22(sVar4,2);
      }
      if (iVar5 <= iVar3) {
        return CONCAT22(sVar4,3);
      }
    }
    iVar3 = param_4 * 2 + (param_4 * 2 >> 0x1f & 3U);
    iVar2 = iVar3 >> 2;
    if (iVar2 <= param_2) {
      return CONCAT22((short)(iVar3 >> 0x12),3);
    }
    break;
  case 0x11:
  case 0x14:
    iVar3 = param_4 * 2 + (param_4 * 2 >> 0x1f & 3U);
    iVar2 = iVar3 >> 2;
    if (iVar2 <= param_2) {
      return CONCAT22((short)(iVar3 >> 0x12),3);
    }
    break;
  case 0x12:
  case 0x15:
    iVar2 = (int)((short)param_3 * 2 + ((short)param_3 * 2 >> 0x1f & 3U)) >> 2;
    if ((iVar2 <= param_1) ||
       (iVar2 = (int)(param_4 * 2 + (param_4 * 2 >> 0x1f & 3U)) >> 2, iVar2 <= param_2)) {
      uVar6 = 3;
    }
  }
  return CONCAT22((short)((uint)iVar2 >> 0x10),uVar6);
}

/* 0041b050 | getFeaturePixel | decompiled */
undefined2
getFeaturePixel(undefined2 param_1,short param_2,short param_3,short param_4,short param_5,
               short param_6)

{
  short sVar1;
  short sVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  short sVar5;
  
  uVar3 = 0xffff;
  uVar4 = 0xffff;
  if ((param_4 == 1) && (param_5 == 1)) {
    return 1;
  }
  switch(param_1) {
  case 0:
    if ((param_6 == 0) || (param_6 == 3)) {
      uVar3 = 0;
    }
    if ((param_6 == 2) || (param_6 == 5)) {
      uVar3 = 1;
    }
    if ((param_6 == 0x10) || (param_6 == 0x13)) {
      uVar3 = 2;
    }
    uVar4 = uVar3;
    if (param_6 != 0x12) {
joined_r0x0041b19c:
      if (param_6 != 0x15) goto switchD_0041b081_default;
    }
    break;
  case 1:
    if (((param_6 == 8) || (param_6 == 10)) || (param_6 == 0xc)) {
      uVar3 = 0;
    }
    if (((param_6 == 9) || (param_6 == 0xb)) || (param_6 == 0xd)) {
      uVar3 = 1;
    }
    if (((param_6 == 0x10) || (param_6 == 0x12)) || (param_6 == 0x14)) {
      uVar3 = 2;
    }
    if ((param_6 != 0x11) && (uVar4 = uVar3, param_6 != 0x13)) goto joined_r0x0041b19c;
    break;
  case 2:
    uVar4 = uVar3;
    if (param_6 == 1) {
      uVar4 = 0;
    }
    if (param_6 == 2) {
      uVar4 = 1;
    }
    if (param_6 == 3) {
      uVar4 = 2;
    }
    if (param_6 != 4) goto switchD_0041b081_default;
    break;
  case 3:
  case 4:
    return 1;
  default:
    goto switchD_0041b081_default;
  }
  uVar4 = 3;
switchD_0041b081_default:
  sVar1 = 0;
  sVar2 = 0;
  do {
    if ((short)(&DAT_004f2a98)[sVar1] <= param_4) {
      if (sVar2 == param_2) break;
      sVar2 = sVar2 + 1;
    }
    sVar1 = sVar1 + 1;
  } while (sVar1 < 7);
  if (5 < sVar1) {
    sVar1 = 6;
  }
  sVar5 = 0;
  sVar2 = 0;
  do {
    if ((short)(&DAT_004f2a98)[sVar2] <= param_5) {
      if (sVar5 == param_3) break;
      sVar5 = sVar5 + 1;
    }
    sVar2 = sVar2 + 1;
  } while (sVar2 < 7);
  if (5 < sVar2) {
    sVar2 = 6;
  }
  switch(uVar4) {
  case 0:
    return *(undefined2 *)((sVar2 * 7 + (int)sVar1) * 2 + 0x4f28f8);
  case 1:
    return *(undefined2 *)((sVar2 * 7 + (int)sVar1) * 2 + 0x4f2960);
  case 2:
    return *(undefined2 *)((sVar2 * 7 + (int)sVar1) * 2 + 0x4f29c8);
  case 3:
    return *(undefined2 *)((sVar2 * 7 + (int)sVar1) * 2 + 0x4f2a30);
  default:
    return 1;
  }
}

/* 0041b280 | setupFractal | decompiled */
void setupFractal(void)

{
  undefined1 uVar1;
  short sVar2;
  char cVar3;
  short sVar4;
  char *pcVar5;
  int iVar6;
  uint unaff_EBX;
  int iVar7;
  uint uVar8;
  short sVar9;
  short sVar10;
  uint unaff_ESI;
  uint uVar11;
  ushort uVar12;
  ushort uVar13;
  uint unaff_EDI;
  short local_112;
  short local_110;
  int local_100 [64];
  
  uVar11 = unaff_ESI & 0xffff0000;
  do {
    uVar1 = xDice(1,5,0xffffffff);
    sVar4 = (short)uVar11;
    uVar12 = (ushort)(uVar11 >> 0x10);
    sVar9 = sVar4 + 1;
    uVar11 = CONCAT22(uVar12,sVar9);
    *(undefined1 *)((int)local_100 + (int)sVar4) = uVar1;
  } while (sVar9 < 0xff);
  uVar11 = (uint)uVar12 << 0x10;
  sVar4 = 0;
  if (0 < DAT_004fc27a) {
    do {
      sVar9 = 0;
      if (0 < DAT_004fc278) {
        unaff_EDI = sVar4 * 0x80;
        do {
          iVar7 = (int)sVar9;
          sVar9 = sVar9 + 1;
          unaff_EBX = iVar7 + DAT_004fb6b8;
          *(undefined1 *)(unaff_EBX + unaff_EDI) = 9;
        } while (sVar9 < DAT_004fc278);
      }
      sVar4 = sVar4 + 1;
    } while (sVar4 < DAT_004fc27a);
  }
  local_112 = 0;
  if (0 < DAT_004fc27a) {
    do {
      unaff_EDI = unaff_EDI & 0xffff0000;
      if (0 < DAT_004fc278) {
        iVar7 = (int)local_112;
        do {
          iVar6 = (int)(short)unaff_EDI;
          uVar12 = *(ushort *)
                    ((int)(&DAT_004fc2d0 + iVar6 * 10 + (iVar7 * 10 << (DAT_004fc27e & 0x1f))) + 2);
          unaff_EBX = (*(ushort *)
                        (&DAT_004fc2d0 + iVar6 * 10 + (iVar7 * 10 << (DAT_004fc27e & 0x1f))) & 0x1f)
                      * 0x54;
          if ((&DAT_004faf3a)[unaff_EBX] == '\x02') {
            cVar3 = *(char *)((int)local_100 + (int)(short)uVar11);
            if (*(short *)(&DAT_004faf38 + unaff_EBX) != 0) {
              cVar3 = cVar3 << 2;
            }
            uVar13 = (ushort)(uVar11 >> 0x10);
            sVar4 = (short)uVar11 + 1;
            uVar11 = CONCAT22(uVar13,sVar4);
            pcVar5 = &DAT_004faf36 + unaff_EBX;
            unaff_EBX = iVar7 * 0x80 + DAT_004fb6b8;
            *(char *)(unaff_EBX + iVar6) = cVar3 + *pcVar5;
            if (0xfe < sVar4) {
              uVar11 = (uint)uVar13 << 0x10;
            }
          }
          if ((uVar12 & 0x700) == 0x100) {
            unaff_EBX = 0;
            pcVar5 = (char *)(iVar7 * 0x80 + DAT_004fb6b8 + iVar6);
            *pcVar5 = (char)((*pcVar5 * 2) / 3);
          }
          sVar4 = (short)unaff_EDI + 1;
          unaff_EDI = CONCAT22((short)(unaff_EDI >> 0x10),sVar4);
        } while (sVar4 < DAT_004fc278);
      }
      local_112 = local_112 + 1;
    } while (local_112 < DAT_004fc27a);
  }
  uVar8 = unaff_EBX & 0xffff0000;
  if (0 < DAT_004fc27a) {
    do {
      unaff_EDI = unaff_EDI & 0xffff0000;
      sVar4 = (short)uVar8;
      if (0 < DAT_004fc278) {
        do {
          sVar9 = (short)unaff_EDI;
          if ((&DAT_004faf3a)
              [(*(ushort *)(&DAT_004fc2d0 + sVar9 * 10 + (sVar4 * 10 << (DAT_004fc27e & 0x1f))) &
               0x1f) * 0x54] == '\x02') {
            sVar2 = getValue(unaff_EDI,uVar8,4);
            pcVar5 = (char *)(sVar4 * 0x80 + DAT_004fb6b8 + (int)sVar9);
            *pcVar5 = (char)(((int)sVar2 + (int)*pcVar5) / 2);
          }
          unaff_EDI = CONCAT22((short)(unaff_EDI >> 0x10),sVar9 + 2);
        } while ((short)(sVar9 + 2) < DAT_004fc278);
      }
      uVar8 = CONCAT22((short)(uVar8 >> 0x10),sVar4 + 2);
    } while ((short)(sVar4 + 2) < DAT_004fc27a);
  }
  local_112 = 0;
  do {
    unaff_EDI = unaff_EDI & 0xffff0000;
    do {
      sVar4 = (short)unaff_EDI;
      uVar12 = *(ushort *)
                ((int)(&DAT_004fc2d0 + sVar4 * 10 + (local_112 * 10 << (DAT_004fc27e & 0x1f))) + 2);
      iVar7 = (*(ushort *)(&DAT_004fc2d0 + sVar4 * 10 + (local_112 * 10 << (DAT_004fc27e & 0x1f))) &
              0x1f) * 0x54;
      if (((&DAT_004faf3a)[iVar7] == '\x02') && (*(short *)(&DAT_004faf38 + iVar7) != 0)) {
        iVar6 = local_112 * 0x80 + (int)sVar4;
        pcVar5 = (char *)(DAT_004fb6b8 + iVar6);
        sVar9 = (short)*pcVar5;
        if (*(short *)(&DAT_004faf36 + iVar7) <= sVar9) {
          sVar2 = (short)uVar11;
          sVar10 = sVar2 + 1;
          if (0xfe < sVar10) {
            sVar10 = 0;
          }
          uVar11 = CONCAT22((short)(uVar11 >> 0x10),sVar10);
          if ((short)*(char *)((int)local_100 + (int)sVar2) < *(short *)(&DAT_004faf38 + iVar7)) {
            *pcVar5 = (char)((sVar9 * 3) / 2);
          }
          if ((uVar12 & 0x700) == 0x100) {
            pcVar5 = (char *)(DAT_004fb6b8 + iVar6);
            *pcVar5 = *pcVar5 / '\x02';
          }
        }
      }
      unaff_EDI = CONCAT22((short)(unaff_EDI >> 0x10),sVar4 + 1);
    } while ((short)(sVar4 + 1) < 0x80);
    local_112 = local_112 + 1;
  } while (local_112 < 0xa0);
  local_110 = 2;
  do {
    unaff_EDI = unaff_EDI & 0xffff0000;
    if (0 < DAT_004fc27a) {
      do {
        uVar11 = uVar11 & 0xffff0000;
        sVar4 = (short)unaff_EDI;
        if (0 < DAT_004fc278) {
          local_100[0] = sVar4 * 10;
          do {
            sVar9 = (short)uVar11;
            iVar7 = (*(ushort *)
                      (&DAT_004fc2d0 + sVar9 * 10 + (local_100[0] << (DAT_004fc27e & 0x1f))) & 0x1f)
                    * 0x54;
            if (((&DAT_004faf3a)[iVar7] == '\x02') && (*(short *)(&DAT_004faf38 + iVar7) != 0)) {
              sVar2 = getValue(uVar11,unaff_EDI,4);
              pcVar5 = (char *)(sVar4 * 0x80 + DAT_004fb6b8 + (int)sVar9);
              *pcVar5 = (char)(((int)sVar2 + (int)*pcVar5) / 2);
            }
            uVar11 = CONCAT22((short)(uVar11 >> 0x10),sVar9 + 1);
          } while ((short)(sVar9 + 1) < DAT_004fc278);
        }
        unaff_EDI = CONCAT22((short)(unaff_EDI >> 0x10),sVar4 + 1);
      } while ((short)(sVar4 + 1) < DAT_004fc27a);
    }
    local_110 = local_110 + -1;
  } while (local_110 != 0);
  return;
}

/* 0041b670 | getValue | decompiled */
short getValue(short param_1,short param_2,undefined2 param_3)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short asStack_10010 [32760];
  short local_10 [8];
  
  sVar1 = 0;
  sVar5 = 0;
  sVar6 = local_10[0];
  switch(param_3) {
  case 0:
    local_10[0] = 6;
    local_10[1] = 7;
    local_10[2] = 0;
    sVar6 = 3;
    break;
  case 1:
    local_10[0] = 2;
    local_10[1] = 0;
    local_10[2] = 1;
    sVar6 = 3;
    break;
  case 2:
    local_10[0] = 4;
    local_10[1] = 5;
    local_10[2] = 6;
    sVar6 = 3;
    break;
  case 3:
    local_10[0] = 2;
    local_10[1] = 3;
    local_10[2] = 4;
    sVar6 = 3;
    break;
  case 4:
    sVar6 = 8;
    sVar3 = 0;
    do {
      local_10[sVar3] = sVar3;
      sVar3 = sVar3 + 1;
    } while (sVar3 < 8);
  }
  sVar3 = 0;
  if (0 < sVar6) {
    do {
      sVar2 = *(short *)(&DAT_004f2aa8 + local_10[sVar3] * 2) + param_1;
      sVar4 = *(short *)(&DAT_004f2ab8 + local_10[sVar3] * 2) + param_2;
      if ((((-1 < sVar2) && (-1 < sVar4)) && (sVar2 < DAT_004fc278)) && (sVar4 < DAT_004fc27a)) {
        sVar5 = sVar5 + 1;
        sVar1 = sVar1 + *(char *)(sVar4 * 0x80 + (int)sVar2 + DAT_004fb6b8);
      }
      sVar3 = sVar3 + 1;
    } while (sVar3 < sVar6);
  }
  if (((param_1 < 0) || (param_2 < 0)) || ((DAT_004fc278 <= param_1 || (DAT_004fc27a <= param_2))))
  {
    if (sVar5 != 0) goto LAB_0041b7d9;
    sVar1 = 0;
  }
  else {
    sVar5 = sVar5 + 1;
    sVar1 = sVar1 + *(char *)(param_2 * 0x80 + (int)param_1 + DAT_004fb6b8);
  }
  if (sVar5 == 0) {
    return sVar1;
  }
LAB_0041b7d9:
  return sVar1 / sVar5;
}

/* 0041b800 | getFractalIndex | decompiled */
int getFractalIndex(short param_1,short param_2,short param_3)

{
  short extraout_AX;
  short extraout_AX_00;
  short extraout_AX_01;
  short sVar1;
  short extraout_AX_02;
  ushort uVar2;
  undefined2 uVar3;
  ushort uVar4;
  ushort extraout_var;
  ushort extraout_var_00;
  ushort extraout_var_01;
  ushort extraout_var_02;
  short local_2;
  
  uVar4 = param_3 >> 0xf;
  sVar1 = local_2;
  switch(param_3) {
  case 0:
    sVar1 = getValue(CONCAT22(uVar4,param_1 + -1),CONCAT22(uVar4,param_2 + -1),4);
    getValue(param_1,param_2,4);
    local_2 = extraout_AX;
    uVar4 = extraout_var;
    break;
  case 1:
    sVar1 = getValue(param_1,CONCAT22(uVar4,param_2 + -1),4);
    getValue(param_1 + 1,param_2,4);
    local_2 = extraout_AX_00;
    uVar4 = extraout_var_00;
    break;
  case 2:
    sVar1 = getValue(CONCAT22(uVar4,param_1 + -1),param_2,4);
    getValue(param_1,param_2 + 1,4);
    local_2 = extraout_AX_01;
    uVar4 = extraout_var_01;
    break;
  case 3:
    sVar1 = getValue(param_1,param_2,4);
    getValue(param_1 + 1,param_2 + 1,4);
    local_2 = extraout_AX_02;
    uVar4 = extraout_var_02;
  }
  uVar2 = local_2 - sVar1;
  if ((short)uVar2 < -5) {
    return (uint)uVar4 << 0x10;
  }
  if ((short)uVar2 < -2) {
    return CONCAT22(uVar4,1);
  }
  if (uVar2 < 0x8000) {
    if ((short)uVar2 < 1) {
      return CONCAT22(uVar4,3);
    }
    if (2 < (short)uVar2) {
      uVar3 = 5;
      if (5 < (short)uVar2) {
        uVar3 = 6;
      }
      return CONCAT22(uVar4,uVar3);
    }
    return CONCAT22(uVar4,4);
  }
  return CONCAT22(uVar4,2);
}

/* 0041b960 | openPopstak | decompiled */
void openPopstak(short param_1,short param_2)

{
  int local_8;
  int local_4;
  
  local_4 = -1;
  local_8 = -1;
  DAT_004fb6bc = 0;
  DAT_004fb6c4 = param_1;
  DAT_004fb6c0 = 0;
  DAT_004fb6c8 = param_2;
  if ((-1 < param_1) && (-1 < param_2)) {
    xGetDialogCentreCoords(0x24,(int)param_1,(int)param_2,&local_4,&local_8);
  }
  xcDisplay_xOpenDialog
            (0x24,popstakEvent,popstakLegal,popstakCursor,popstakPrePost,popstakDraw,local_4,local_8
             ,0xffffffff,0);
  local_4 = (int)param_1;
  local_8 = (int)param_2;
  xcDisplay_xModifyForOffsetNeg_int_Ptr_int_Ptr(&local_4,&local_8);
  xcDisplay_xLegalFn();
  draw_popstak(1,local_4,local_8);
  xcDisplay_xRefresh();
  return;
}

/* 0041ba40 | popstakEvent | decompiled */
uint popstakEvent(short *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar1 = (int)*param_1 - 1;
  switch(*param_1) {
  case 1:
    DAT_004fb6bc = 1;
    uVar1 = draw_popstak(0,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8));
    return uVar1 & 0xffff0000;
  case 4:
    DAT_004fb6bc = 1;
    return uVar1 & 0xffff0000;
  case 5:
    if (*(int *)(param_1 + 2) != 0x13) {
      uVar1 = xcDisplay_xCloseDialog();
      return uVar1 & 0xffff0000;
    }
    uVar1 = xScreenCapture();
    return uVar1 & 0xffff0000;
  case 10:
    uVar1 = checkCountdown();
    return uVar1 & 0xffff0000;
  case 0xc:
    uVar1 = Popstak_doAction(*(undefined4 *)(param_1 + 2));
    return uVar1 & 0xffff0000;
  case 0x13:
  case 0x14:
    uStack_4 = *(undefined4 *)(param_1 + 6);
    uStack_8 = *(undefined4 *)(param_1 + 8);
    xcDisplay_xModifyForOffsetNeg_int_Ptr_int_Ptr(&uStack_4,&uStack_8);
    uVar1 = xGetButtonAt(uStack_4,uStack_8,2);
    if (*(int *)(param_1 + 2) == 0) {
      if (DAT_004fb6bc != '\0') {
        iVar2 = xcDisplay_xGetViewObj(uVar1);
        if (iVar2 == 0) {
          uVar1 = xcDisplay_xCloseDialog();
          return uVar1 & 0xffff0000;
        }
        if (*(short *)(iVar2 + 0x2c) == 2) {
          uVar1 = xcDisplay_xCloseDialog();
          return uVar1 & 0xffff0000;
        }
        uVar1 = Popstak_doAction(uVar1);
        return uVar1 & 0xffff0000;
      }
      DAT_004fb6bc = '\x01';
    }
  }
  return uVar1 & 0xffff0000;
}

/* 0041bbd0 | popstakLegal | decompiled */
void popstakLegal(void)

{
  char local_20;
  char local_1f;
  char local_1e;
  char local_1d;
  char local_18;
  undefined1 local_14 [7];
  char local_d;
  char local_c;
  char local_a;
  char local_8;
  
  getPossibleHeroCommands(&local_20);
  getPossibleArmyCommands(local_14);
  xSetButton(9,-(uint)(local_d == '\0') & 0xffff0002);
  xSetButton(10,-(uint)(local_c == '\0') & 0xffff0002);
  xSetButton(0xb,-(uint)(local_a == '\0') & 0xffff0002);
  xSetButton(0xc,-(uint)(local_20 == '\0') & 0xffff0002);
  xSetButton(0xd,-(uint)(local_1f == '\0') & 0xffff0002);
  xSetButton(0xe,-(uint)(local_1e == '\0') & 0xffff0002);
  xSetButton(0x14,-(uint)(local_18 == '\0') & 0xffff0002);
  xSetButton(0xf,-(uint)(local_1d == '\0') & 0xffff0002);
  xSetButton(0x13,-(uint)(local_8 == '\0') & 0xffff0002);
  xSetButton(0x10,0);
  xcDisplay_xRefresh();
  return;
}

/* 0041bcd0 | popstakCursor | decompiled */
void popstakCursor(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_60 [16];
  undefined1 local_20 [32];
  
  cVar1 = checkCountdownCursor();
  if (cVar1 == '\0') {
    iVar2 = xGetButtonAt(param_1,param_2,2);
    if (iVar2 != 0) {
      if (iVar2 != DAT_004fb6c0) {
        if (DAT_004fb6c0 != 0) {
          xMarkButton(DAT_004fb6c0);
        }
        if ((((iVar2 < 9) || (0x10 < iVar2)) && (iVar2 != 0x13)) && (iVar2 != 0x14)) {
          xMarkButton(DAT_004fb6c0);
          DAT_004fb6c0 = 0;
          puVar3 = &DAT_004f20bc;
        }
        else {
          DAT_004fb6c0 = iVar2;
          xMarkButton(iVar2);
          xcDisplay_xGetViewObj(DAT_004fb6c0);
          xcButton_xGetHelp(local_20,local_60);
          xSetStrvColor(0x12,0xf,10,0xffffffff);
          puVar3 = local_60;
        }
        xSetStrv(0x12,puVar3);
        xcDisplay_xRefresh();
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
    }
    iVar2 = xGetButtonAt(param_1,param_2,0);
    if (DAT_004fb6c0 != 0) {
      xMarkButton(DAT_004fb6c0);
      DAT_004fb6c0 = 0;
      xSetStrv(0x12,&DAT_004f20bc);
      xcDisplay_xRefresh();
    }
    if (iVar2 != 0) {
      xcDisplay_xGetViewObj(iVar2);
      xcButton_xGetHelp(local_20,local_60);
      xSetStrvColor(0x12,0x90,10,0xffffffff);
      xSetStrv(0x12,local_60);
      xcDisplay_xRefresh();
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

/* 0041bf40 | popstakPrePost | decompiled */
void popstakPrePost(short param_1)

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

/* 0041bf80 | popstakDraw | decompiled */
void popstakDraw(int param_1,undefined4 param_2,undefined4 param_3)

{
  short sVar1;
  short sVar2;
  
  sVar1 = cTurn_GetCurrentPlayer();
  switch(param_1) {
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
    break;
  case 9:
    drawIconicButton(0x12,param_2,param_3,DAT_004fb6c0 == param_1,param_1);
    return;
  case 10:
    drawIconicButton(0x13,param_2,param_3,DAT_004fb6c0 == param_1,param_1);
    return;
  case 0xb:
    drawIconicButton(0x14,param_2,param_3,DAT_004fb6c0 == param_1,param_1);
    return;
  case 0xc:
    drawIconicButton(0x15,param_2,param_3,DAT_004fb6c0 == param_1,param_1);
    return;
  case 0xd:
    drawIconicButton(0x16,param_2,param_3,DAT_004fb6c0 == param_1,param_1);
    return;
  case 0xe:
    drawIconicButton(0x17,param_2,param_3,DAT_004fb6c0 == param_1,param_1);
    return;
  case 0xf:
    drawIconicButton(0xe,param_2,param_3,DAT_004fb6c0 == param_1,param_1);
    return;
  case 0x10:
    drawIconicButton(0xf,param_2,param_3,DAT_004fb6c0 == param_1,param_1);
    return;
  default:
    return;
  case 0x13:
    drawIconicButton(0xb,param_2,param_3,DAT_004fb6c0 == param_1,param_1);
    return;
  case 0x14:
    drawIconicButton(0x18,param_2,param_3,DAT_004fb6c0 == param_1,param_1);
    return;
  }
  sVar2 = (short)param_1 + -1;
  if (DAT_00568922 <= sVar2) {
    drawArmy(param_2,param_3,0xffffffff,0xffffffff,sVar1 + 0x22,0,0xffffffff,0,0,0,0,0,0);
    return;
  }
  if ((&DAT_00568908)[sVar2] == '\0') {
    drawArmy(param_2,param_3,CONCAT22(sVar2 >> 0xf,(&DAT_005688e8)[sVar2]),0xffffffff,sVar1 + 0x22,0
             ,0xffffffff,0,0,0,0,0,0);
    return;
  }
  drawArmy(param_2,param_3,CONCAT22(sVar2 >> 0xf,(&DAT_005688e8)[sVar2]),0xffffffff,sVar1 + 0x2b,0,
           0xffffffff,0,0,0,0,0,0);
  return;
}

/* 0041c210 | draw_popstak | decompiled */
void draw_popstak(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 != 0) {
    iVar2 = (int)*(short *)(&DAT_005658d6 + DAT_00530160 * 0x4f0);
    uVar1 = xcText_xGet(0x1e,0);
    xSetStrvf(0x15,uVar1,iVar2);
  }
  xcDisplay_xRefresh();
  return;
}

/* 0041c260 | Popstak_doAction | decompiled */
void Popstak_doAction(undefined4 param_1)

{
  undefined2 uVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  undefined2 extraout_var;
  int iVar5;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  
  sVar2 = cTurn_GetCurrentPlayer();
  uVar1 = *(undefined2 *)(&DAT_005658c2 + sVar2 * 0x4f0);
  sVar2 = (&DAT_005658c0)[sVar2 * 0x278];
  switch(param_1) {
  case 9:
    xcDisplay_xCloseDialog();
    openStack();
    return;
  case 10:
    xcDisplay_xCloseDialog();
    if (sVar2 != 0) {
      iVar4 = (int)sVar2;
      iVar5 = iVar4 * 0x1c;
      uVar3 = getCityAt(CONCAT22((short)((uint)(iVar4 * 7) >> 0x10),
                                 *(undefined2 *)(&DAT_005482ca + iVar5)),
                        CONCAT22(sVar2 >> 0xf,*(undefined2 *)(&DAT_005482cc + iVar4 * 0x1c)));
      if (-1 < (short)uVar3) {
        openChkraze(0,uVar3);
        return;
      }
      uVar3 = getSiteAt(CONCAT22(extraout_var,*(undefined2 *)(&DAT_005482ca + iVar5)),
                        *(undefined2 *)(&DAT_005482cc + iVar5));
      if (-1 < (short)uVar3) {
        openChkraze(1,uVar3);
        return;
      }
    }
    break;
  case 0xb:
    xcDisplay_xCloseDialog();
    openVectmap(0xffffffff,0xffffffff);
    return;
  case 0xc:
    xcDisplay_xCloseDialog();
    openSearch();
    return;
  case 0xd:
    xcDisplay_xCloseDialog();
    openGetqst(uVar1);
    return;
  case 0xe:
    xcDisplay_xCloseDialog();
    openCastspl(uVar1);
    return;
  case 0xf:
    xcDisplay_xCloseDialog();
    openHerolst();
    return;
  case 0x10:
    xcDisplay_xCloseDialog();
    iVar5 = DAT_005688e8 * 0x1c;
    openPopmap(CONCAT22(DAT_005688e8 >> 0xf,DAT_004fb6c4),CONCAT22(extraout_var_01,DAT_004fb6c8),
               CONCAT22((short)((uint)iVar5 >> 0x10),*(undefined2 *)(&DAT_005482ca + iVar5)),
               CONCAT22(DAT_005688e8 >> 0xf,*(undefined2 *)(&DAT_005482cc + iVar5)));
    return;
  default:
    xcDisplay_xCloseDialog();
    return;
  case 0x13:
    xcDisplay_xCloseDialog();
    iVar5 = (int)sVar2;
    sVar2 = getCityAt(CONCAT22((short)((uint)(iVar5 * 7) >> 0x10),
                               *(undefined2 *)(&DAT_005482ca + iVar5 * 0x1c)),
                      CONCAT22((short)((uint)(iVar5 * 0x1c) >> 0x10),
                               *(undefined2 *)(&DAT_005482cc + iVar5 * 0x1c)));
    if (-1 < sVar2) {
      openBuild();
      return;
    }
    uVar3 = getSiteAt(CONCAT22(extraout_var_00,*(undefined2 *)(&DAT_005482ca + iVar5 * 0x1c)),
                      *(undefined2 *)(&DAT_005482cc + iVar5 * 0x1c));
    if (-1 < (short)uVar3) {
      openBldsite(uVar3);
      return;
    }
    break;
  case 0x14:
    xcDisplay_xCloseDialog();
    openViewspl();
  }
  return;
}

/* 0041c4a0 | evaluateAGradeTask | decompiled */
void evaluateAGradeTask(short param_1)

{
  int iVar1;
  undefined2 uVar2;
  ushort uVar3;
  short sVar4;
  short sVar5;
  uint uVar6;
  undefined *puVar7;
  undefined2 extraout_var;
  undefined4 uVar8;
  short sVar9;
  int iVar10;
  undefined4 uVar11;
  ushort uVar12;
  uint uVar13;
  undefined2 uVar14;
  undefined2 uStack_8;
  
  uVar6 = param_1 * 0x40;
  DAT_004fb6d0 = param_1;
  iVar10 = uVar6 + DAT_004f3e74 * 0x49a;
  DAT_004fb710 = &DAT_0055a378 + iVar10;
  sVar9 = *(short *)(&DAT_0055a384 + iVar10);
  iVar10 = sVar9 * 0x1c;
  uVar2 = *(undefined2 *)(&DAT_005482ca + iVar10);
  uStack_8 = (undefined2)iVar10;
  uVar11 = CONCAT22(sVar9 >> 0xf,*(undefined2 *)(&DAT_005482cc + iVar10));
  uVar3 = (ushort)(((&DAT_005482d6)[sVar9 * 0xe] & 0x1f) == 0x10);
  uVar13 = uVar6 & 0xffff0000;
  sVar9 = 0;
  if (0 < DAT_005302a2) {
    do {
      if (((&DAT_00530348)[sVar9 * 0xde] != '\0') &&
         ((uint)(byte)(&DAT_00530349)[sVar9 * 0xde] == (int)DAT_004f3e74)) {
        uVar13 = CONCAT22((short)(uVar13 >> 0x10),(short)uVar13 + 1);
      }
      sVar9 = sVar9 + 1;
    } while (sVar9 < DAT_005302a2);
  }
  sVar9 = (short)uVar13;
  if (sVar9 == 1) {
    DAT_004fb6d4 = 1000;
  }
  else {
    DAT_004fb6d4 = 10;
    if (sVar9 != 2) {
      DAT_004fb6d4 = 0;
    }
  }
  clearAData();
  iVar1 = uVar6 + DAT_004f3e74 * 0x49a;
  if ((((&DAT_0055a378)[iVar1] & 4) != 0) && (*(short *)(&DAT_0055a3a0 + iVar1) != -1)) {
    DAT_004fb720 = *(undefined2 *)(&DAT_0055a3a2 + iVar1);
    DAT_004fb71e = *(short *)(&DAT_0055a3a0 + iVar1);
  }
  DAT_004fb71a = *(undefined2 *)(&DAT_005482ca + iVar10);
  DAT_004fb71c = *(undefined2 *)(&DAT_005482cc + iVar10);
  DAT_004fb718 = uVar3;
  clearPrintMatrix();
  DAT_0055d290 = 2;
  sVar4 = findClosestCity(uVar2,uVar11,0,3);
  sVar5 = 0;
  if (sVar4 != -1) {
    iVar10 = (int)sVar4;
    sVar5 = lordsDistance(uVar2,uVar11,
                          CONCAT22((short)((uint)(iVar10 * 0xde) >> 0x10),
                                   (&DAT_005302a4)[iVar10 * 0x6f]),
                          CONCAT22(sVar4 >> 0xf,(&DAT_005302a6)[iVar10 * 0x6f]));
  }
  puVar7 = &DAT_004f2c44;
  if (sVar4 != -1) {
    puVar7 = &DAT_005302a8 + sVar4 * 0xde;
  }
  sprintf(&DAT_0055d1d8,s_My_Cities__d_Enemy_City_Dist__d___004f2c18,(int)sVar9,(int)sVar5,
          (int)sVar4,puVar7);
  uVar8 = CONCAT22(extraout_var,DAT_0055d290);
  DAT_0055d290 = DAT_0055d290 + 1;
  setupPrintMatrix(uVar8,&DAT_0055d1d8);
  setTestGroup(DAT_004fb710 + 0xc);
  uVar14 = (undefined2)(uVar13 >> 0x10);
  sVar9 = (*(short *)(&DAT_0055a3a6 + DAT_004f3e74 * 0x49a + DAT_004fb6d0 * 0x40) + 8) * 5;
  if (((&DAT_0055a378)[DAT_004fb6d0 * 0x40 + DAT_004f3e74 * 0x49a] & 0x20) != 0) {
    sVar9 = sVar9 + 0x14;
  }
  doCurrentBurst(CONCAT22(uVar14,sVar9));
  sVar4 = 1;
  do {
    if (*(short *)(DAT_004fb710 + sVar4 * 2 + 0xc) != 0) {
      DAT_004fb764 = DAT_004fb764 + 1;
    }
    sVar4 = sVar4 + 1;
  } while (sVar4 < 8);
  sVar4 = aScanForFormCity(uVar2,uVar11);
  if (sVar4 == 0) {
    doCurrentBurst(CONCAT22(uVar14,sVar9 + 0x50));
    aScanForFormCity(uVar2,uVar11);
  }
  if (uVar3 != 0) {
    aScanForRuin(uVar2,uVar11);
    if (uVar3 != 0) {
      aScanForSite(uVar2,uVar11);
    }
  }
  aScanForKing(uVar2,uVar11);
  aScanForEnemyHeros(CONCAT22(uStack_8,uVar3),uVar2,uVar11);
  aScanForNeutrals(CONCAT22(uStack_8,uVar3),uVar2,uVar11);
  aScanForRaze(uVar2,uVar11);
  aScanForEnemyCities(CONCAT22(uStack_8,uVar3),uVar2,uVar11);
  if (uVar3 != 0) {
    aScanForQuest(uVar2,uVar11);
    if (uVar3 != 0) {
      aScanForItems(uVar2,uVar11);
    }
  }
  sprintf(&DAT_0055d1d8,s__d_Armies_in__A__grade_stack_004f2bf8,(int)DAT_004fb764);
  sVar9 = DAT_0055d290;
  DAT_0055d290 = DAT_0055d290 + 1;
  setupPrintMatrix(sVar9,&DAT_0055d1d8);
  uVar12 = (ushort)(uVar3 != 0);
  if ((uVar3 != 0) < 8) {
    do {
      sVar9 = *(short *)(DAT_004fb710 + (short)uVar12 * 2 + 0xc);
      if (sVar9 != 0) {
        sprintf(&DAT_0055d1d8,s_Army__d___d___s_004f2be8,(int)(short)uVar12,(int)sVar9,
                &DAT_00534888 +
                ((uint)(((&DAT_005482d6)[sVar9 * 0xe] & 0x1e0) >> 5) * 0x10 +
                ((ushort)(&DAT_005482d6)[sVar9 * 0xe] & 0x1f)) * 0xfc);
        sVar9 = DAT_0055d290;
        DAT_0055d290 = DAT_0055d290 + 1;
        setupPrintMatrix(sVar9,&DAT_0055d1d8);
      }
      uVar12 = uVar12 + 1;
    } while ((short)uVar12 < 8);
  }
  return;
}

/* 0041c8c0 | clearAData | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void clearAData(void)

{
  DAT_004fb718 = 0xffff;
  DAT_004fb71c = 0xffff;
  DAT_004fb71a = 0xffff;
  DAT_004fb720 = 0xffff;
  DAT_004fb71e = 0xffff;
  DAT_004fb728 = 0xffff;
  _DAT_004fb72c = 0;
  DAT_004fb72a = 0;
  DAT_004fb722 = 0xffff;
  DAT_004fb726 = 0;
  _DAT_004fb724 = 0;
  DAT_004fb72e = 0xffff;
  DAT_004fb732 = 0;
  DAT_004fb730 = 0;
  DAT_004fb752 = 0xffff;
  DAT_004fb756 = 0;
  DAT_004fb754 = 0;
  _DAT_004fb758 = 0xffff;
  _DAT_004fb75c = 0;
  _DAT_004fb75a = 0;
  DAT_004fb75e = 0xffff;
  DAT_004fb762 = 0;
  DAT_004fb760 = 0;
  DAT_004fb73a = 0xffff;
  DAT_004fb734 = 0xffff;
  DAT_004fb738 = 0;
  DAT_004fb736 = 0;
  DAT_004fb73c = 0xffff;
  _DAT_004fb740 = 0;
  _DAT_004fb73e = 0;
  DAT_004fb764 = 0;
  _DAT_004fb746 = 0xffff;
  _DAT_004fb744 = 0xffff;
  DAT_004fb742 = 0xffff;
  DAT_004fb74a = 0;
  DAT_004fb748 = 0;
  DAT_004fb74c = 0xffff;
  DAT_004fb74e = 0;
  _DAT_004fb750 = 0;
  return;
}

/* 0041c9d0 | aScanForRuin | decompiled */
void aScanForRuin(void)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  uint uVar6;
  int iVar7;
  undefined2 extraout_var;
  undefined4 uVar8;
  short sVar9;
  short local_e;
  short local_a;
  short local_8;
  short local_4;
  short local_2;
  
  sVar1 = 1 << ((byte)DAT_004f3e74 & 0x1f);
  local_2 = -1;
  local_4 = 0;
  if ((*(short *)(&DAT_00557240 + DAT_004f3e74 * 0x10) == 4) && ((*DAT_004fb710 & 4) == 0)) {
    local_e = *(short *)(&DAT_00557242 + DAT_004f3e74 * 0x10);
  }
  else {
    local_e = -1;
  }
  sVar9 = 0;
  if (0 < DAT_00550cea) {
    do {
      iVar7 = (int)sVar9;
      sVar4 = (&DAT_00550cec)[iVar7 * 0x5c];
      sVar5 = (&DAT_00550cee)[iVar7 * 0x5c];
      uVar6 = sVar4 * 5;
      if ((((sVar9 != local_e) && ((&DAT_00550d81)[iVar7 * 0xb8] == '\0')) &&
          (((DAT_00534804._2_1_ & 0x10) == 0 ||
           (uVar6 = (uint)(byte)(&DAT_004fc2d4)[(sVar5 * 10 << (DAT_004fc27e & 0x1f)) + sVar4 * 10],
           ((int)sVar1 & uVar6) != 0)))) &&
         (((DAT_0053480b & 0x10) == 0 ||
          (uVar6 = (uint)(byte)(&DAT_00550d87)[iVar7 * 0xb8], ((int)sVar1 & uVar6) != 0)))) {
        sVar2 = getMapCost(CONCAT22((short)(uVar6 >> 0x10),DAT_004f3e74),sVar4,sVar5);
        if (sVar2 != 0) {
          sVar3 = weAreBlockingAccess(sVar4,sVar5,DAT_004fb764 + 1);
          if (sVar3 == 0) {
            sVar3 = aValueAroundPoint(sVar4,sVar5);
            sVar4 = checkQuestZone(sVar4,sVar5);
            iVar7 = DAT_004fb6d0 * 0x40 + DAT_004f3e74 * 0x49a;
            if ((*(short *)(&DAT_0055a37e + iVar7) == 2) &&
               (*(short *)(&DAT_0055a380 + iVar7) == sVar9)) {
              sVar2 = sVar2 + -0xf;
            }
            iVar7 = 0x32 - sVar2;
            if (iVar7 < 1) {
              iVar7 = 0;
            }
            sVar5 = xDice(1,6,0);
            sVar5 = sVar5 + (short)iVar7 + sVar3 + sVar4;
            if (local_4 < sVar5) {
              local_a = sVar2 + -10;
              local_8 = sVar3 + sVar4;
              local_4 = sVar5;
              local_2 = sVar9;
            }
          }
        }
      }
      sVar9 = sVar9 + 1;
    } while (sVar9 < DAT_00550cea);
  }
  if (local_2 != -1) {
    DAT_004fb72e = local_2;
    DAT_004fb730 = local_a;
    DAT_004fb732 = local_8;
    sprintf(&DAT_0055d1d8,s_Value__2d_Index__d_Cost__d_Ruin___004f2c48,(int)local_4,(int)local_8,
            (int)local_a,&DAT_00550cf0 + local_2 * 0xb8);
    uVar8 = CONCAT22(extraout_var,DAT_0055d290);
    DAT_0055d290 = DAT_0055d290 + 1;
    setupPrintMatrix(uVar8,&DAT_0055d1d8);
  }
  return;
}

/* 0041cc40 | aScanForSite | decompiled */
void aScanForSite(void)

{
  short sVar1;
  short sVar2;
  byte bVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  int iVar8;
  uint uVar9;
  undefined2 extraout_var;
  undefined4 uVar10;
  short sVar11;
  short local_1e;
  short local_1c;
  short local_1a;
  short local_16;
  short local_14;
  short local_12;
  short local_10;
  
  bVar3 = (byte)DAT_004f3e74 & 0x1f;
  local_14 = 0;
  sVar1 = *(short *)(&DAT_005482ca + *(short *)(DAT_004fb710 + 0xc) * 0x1c);
  sVar2 = *(short *)(&DAT_005482cc + *(short *)(DAT_004fb710 + 0xc) * 0x1c);
  if (((*(short *)(&DAT_00557240 + DAT_004f3e74 * 0x10) == 10) ||
      (*(short *)(&DAT_00557240 + DAT_004f3e74 * 0x10) == 6)) && ((*DAT_004fb710 & 4) == 0)) {
    local_1e = *(short *)(&DAT_00557242 + DAT_004f3e74 * 0x10);
  }
  else {
    local_1e = -1;
  }
  sVar11 = 0;
  do {
    if ((*(short *)(DAT_004fb710 + sVar11 * 2 + 0xc) != 0) &&
       ((*(ushort *)(&DAT_005482dc + *(short *)(DAT_004fb710 + sVar11 * 2 + 0xc) * 0x1c) & 0x2000)
        == 0)) {
      local_14 = local_14 + 1;
    }
    sVar11 = sVar11 + 1;
  } while (sVar11 < 8);
  if (3 < local_14) {
    local_12 = -1;
    local_16 = 0;
    sVar11 = 0;
    if (0 < DAT_0055312c) {
      do {
        iVar8 = (int)sVar11;
        sVar6 = (&DAT_0055312e)[iVar8 * 0x4b];
        sVar7 = (&DAT_00553130)[iVar8 * 0x4b];
        if (((sVar11 != local_1e) && ((&DAT_005531c3)[iVar8 * 0x96] == '\0')) &&
           ((sVar6 != sVar1 || (sVar7 != sVar2)))) {
          uVar9 = *(uint *)(&DAT_00554ea0 + (uint)(byte)(&DAT_005531c2)[iVar8 * 0x96] * 0x2e);
          local_10 = (short)*(undefined4 *)
                             (&DAT_00554e94 + (uint)(byte)(&DAT_005531c2)[iVar8 * 0x96] * 0x2e);
          if ((local_10 == 0x19) &&
             (((DAT_00534804._2_1_ & 0x10) == 0 ||
              (uVar9 = (uint)(byte)(&DAT_004fc2d4)
                                   [(sVar7 * 10 << (DAT_004fc27e & 0x1f)) + sVar6 * 10],
              ((int)(short)(1 << bVar3) & uVar9) != 0)))) {
            sVar4 = getMapCost(CONCAT22((short)(uVar9 >> 0x10),DAT_004f3e74),sVar6,sVar7);
            if (sVar4 != 0) {
              sVar5 = aValueAroundPoint(sVar6,sVar7);
              sVar6 = checkQuestZone(sVar6,sVar7);
              iVar8 = DAT_004fb6d0 * 0x40 + DAT_004f3e74 * 0x49a;
              if ((*(short *)(&DAT_0055a37e + iVar8) == 8) &&
                 (*(short *)(&DAT_0055a380 + iVar8) == sVar11)) {
                sVar4 = sVar4 + -0xf;
              }
              iVar8 = 0x32 - sVar4;
              if (iVar8 < 1) {
                iVar8 = 0;
              }
              sVar7 = xDice(1,6,0);
              sVar7 = sVar7 + (short)iVar8 + sVar5 + sVar6;
              if (local_16 < sVar7) {
                local_1c = sVar4 + -10;
                local_1a = sVar5 + sVar6;
                local_16 = sVar7;
                local_12 = sVar11;
              }
            }
          }
        }
        sVar11 = sVar11 + 1;
      } while (sVar11 < DAT_0055312c);
    }
    if (local_12 != -1) {
      DAT_004fb752 = local_12;
      DAT_004fb754 = local_1c;
      DAT_004fb756 = local_1a;
      sprintf(&DAT_0055d1d8,s_Unblessed__d_Value__2d_Index__d_C_004f2c80,(int)local_14,(int)local_16
              ,(int)local_1a,(int)local_1c,&DAT_00553132 + local_12 * 0x96);
      uVar10 = CONCAT22(extraout_var,DAT_0055d290);
      DAT_0055d290 = DAT_0055d290 + 1;
      setupPrintMatrix(uVar10,&DAT_0055d1d8);
    }
  }
  return;
}

/* 0041cf50 | aScanForKing | decompiled */
void aScanForKing(void)

{
  undefined2 extraout_var;
  undefined4 uVar1;
  
  if (((DAT_005592ca == 4) && (-1 < DAT_0055a35a)) && ((&DAT_00530348)[DAT_0055a35a * 0xde] != '\0')
     ) {
    sprintf(&DAT_0055d1d8,s_King_of_the_Hill_is_best_________004f2cc4);
    uVar1 = CONCAT22(extraout_var,DAT_0055d290);
    DAT_0055d290 = DAT_0055d290 + 1;
    setupPrintMatrix(uVar1,&DAT_0055d1d8);
  }
  return;
}

/* 0041cfc0 | aValueAroundPoint | decompiled */
undefined4 aValueAroundPoint(undefined4 param_1,undefined4 param_2)

{
  short sVar1;
  undefined2 extraout_var;
  int iVar2;
  uint uVar3;
  undefined2 uVar5;
  int iVar4;
  undefined2 extraout_var_00;
  short sVar6;
  short sVar7;
  short local_8;
  short local_6;
  undefined1 local_4 [2];
  undefined1 local_2 [2];
  
  sVar6 = 0;
  getMapCost(DAT_004f3e74,param_1,param_2);
  local_6 = 0;
  local_8 = 1 << ((byte)DAT_004f3e74 & 0x1f);
  uVar5 = extraout_var;
  sVar7 = DAT_005302a2;
  if (0 < DAT_00550cea) {
    do {
      iVar2 = (int)local_6;
      uVar3 = iVar2 * 0x17;
      sVar7 = (&DAT_00550cec)[iVar2 * 0x5c];
      sVar1 = (&DAT_00550cee)[iVar2 * 0x5c];
      if ((((short)param_1 != sVar7) || ((short)param_2 != sVar1)) &&
         (uVar3 = getMapCost(CONCAT22((short)(uVar3 >> 0x10),DAT_004f3e74),sVar7,sVar1),
         (short)uVar3 != 0)) {
        uVar3 = sVar7 * 5;
        if ((((&DAT_00550d81)[iVar2 * 0xb8] == '\0') &&
            (((DAT_00534804._2_1_ & 0x10) == 0 ||
             (uVar3 = (uint)(byte)(&DAT_004fc2d4)
                                  [(sVar1 * 10 << (DAT_004fc27e & 0x1f)) + sVar7 * 10],
             ((int)local_8 & uVar3) != 0)))) &&
           (((DAT_0053480b & 0x10) == 0 ||
            (uVar3 = (uint)(byte)(&DAT_00550d87)[iVar2 * 0xb8], ((int)local_8 & uVar3) != 0)))) {
          uVar3 = lordsDistance(param_1,param_2,sVar7,sVar1);
          if ((short)uVar3 < 0x1a) {
            sVar6 = sVar6 + 1;
          }
          if ((short)uVar3 < 0x10) {
            sVar6 = sVar6 + 1;
          }
        }
      }
      local_6 = local_6 + 1;
      uVar5 = (undefined2)(uVar3 >> 0x10);
      sVar7 = DAT_005302a2;
    } while (local_6 < DAT_00550cea);
  }
  while (sVar7 != 0) {
    sVar7 = sVar7 + -1;
    iVar4 = (int)sVar7;
    iVar2 = iVar4 * 0x25;
    if (((((&DAT_00530349)[iVar4 * 0xde] == '\b') && ((&DAT_00530348)[iVar4 * 0xde] != '\0')) &&
        ((uVar5 = (undefined2)((uint)iVar2 >> 0x10), (&DAT_005302a4)[iVar4 * 0x6f] != (short)param_1
         || (iVar2 = CONCAT22(uVar5,(short)param_2), (&DAT_005302a6)[iVar4 * 0x6f] != (short)param_2
            )))) &&
       (iVar2 = lowestMpAroundCity(sVar7,&local_8,&local_6,local_4,local_2,
                                   CONCAT22(uVar5,DAT_004f3e74)), (short)iVar2 != 0)) {
      iVar2 = lordsDistance((&DAT_005302a4)[iVar4 * 0x6f],
                            CONCAT22(extraout_var_00,(&DAT_005302a6)[iVar4 * 0x6f]),param_1,param_2)
      ;
      if ((short)iVar2 < 0x1a) {
        sVar6 = sVar6 + 1;
      }
      if ((short)iVar2 < 0x10) {
        sVar6 = sVar6 + 1;
      }
    }
    uVar5 = (undefined2)((uint)iVar2 >> 0x10);
  }
  return CONCAT22(uVar5,sVar6);
}

/* 0041d1c0 | aScanForEnemyHeros | decompiled */
void aScanForEnemyHeros(short param_1)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  char *pcVar9;
  int iVar10;
  undefined2 extraout_var;
  undefined1 local_22 [2];
  undefined1 local_20 [2];
  undefined1 local_1e [2];
  ushort local_1c;
  short local_1a;
  short local_18;
  short local_16;
  short local_14;
  short local_12;
  short local_10;
  short local_e;
  undefined4 local_c;
  short local_8;
  short local_6;
  short local_4;
  short local_2;
  
  local_1c = 1 << ((byte)DAT_004f3e74 & 0x1f);
  local_4 = 0;
  local_8 = 0;
  uVar7 = local_c;
  sVar4 = DAT_005482c8;
joined_r0x0041d1f8:
  do {
    do {
      do {
        sVar3 = sVar4 + -1;
        local_c = uVar7;
        if (sVar4 == 0) {
          if (local_4 != 0) {
            local_c._2_2_ = (short)((uint)uVar7 >> 0x10);
            DAT_004fb73a = local_c._2_2_;
            pcVar9 = s__out__004f2d20;
            if (local_c._2_2_ != -1) {
              pcVar9 = &DAT_005302a8 + local_c._2_2_ * 0xde;
            }
            DAT_004fb734 = local_4;
            DAT_004fb736 = local_18;
            DAT_004fb738 = local_16;
            sprintf(&DAT_0055d1d8,s_Value__2d_Hero__d___d___d__in_Ci_004f2ce8,(int)local_8,
                    (int)local_4,(int)local_12,(int)local_14,pcVar9);
            uVar7 = CONCAT22(extraout_var,DAT_0055d290);
            DAT_0055d290 = DAT_0055d290 + 1;
            setupPrintMatrix(uVar7,&DAT_0055d1d8);
          }
          return;
        }
        iVar6 = (int)sVar3;
        iVar10 = iVar6 * 0x1c;
        sVar4 = sVar3;
      } while (((((*(byte *)((int)&DAT_005482da + iVar10 + 1) & 0x40) == 0) ||
                ((uint)(((&DAT_005482d6)[iVar6 * 0xe] & 0x1e0) >> 5) == (int)DAT_004f3e74)) ||
               (((byte)(&DAT_005482d6)[iVar6 * 0xe] & 0x1f) != 0x10)) ||
              ((((&DAT_005482dd)[iVar10] & 0x40) != 0 ||
               (sVar1 = *(short *)(&DAT_005482ca + iVar10), sVar1 < 0))));
      sVar2 = *(short *)(&DAT_005482cc + iVar10);
    } while (((DAT_00534804._2_1_ & 0x10) != 0) &&
            ((local_1c & (byte)(&DAT_004fc2d4)[(sVar2 * 10 << (DAT_004fc27e & 0x1f)) + sVar1 * 10])
             == 0));
    sVar5 = findCityAt(sVar1,sVar2,0);
    local_c = CONCAT22(local_c._2_2_,sVar5);
    if (sVar5 != -1) goto LAB_0041d2e6;
    local_2 = getMapCost(DAT_004f3e74,sVar1,sVar2);
    uVar7 = local_c;
  } while (local_2 == 0);
  local_2 = local_2 + -10;
  goto LAB_0041d317;
LAB_0041d2e6:
  sVar5 = lowestMpAroundCity(local_c,local_22,local_20,local_1e,&local_2,DAT_004f3e74);
  uVar7 = local_c;
  if (sVar5 == 0) goto joined_r0x0041d1f8;
LAB_0041d317:
  local_10 = 0;
  if (DAT_005592ca == 5) {
    local_10 = aCountItemsHeroCarrying(sVar3);
  }
  uVar7 = testThisCombat(sVar1,sVar2);
  local_6 = (short)uVar7;
  uVar8 = CONCAT22((short)((uint)uVar7 >> 0x10),(&DAT_005482d6)[iVar6 * 0xe]) & 0xffff01e0;
  local_e = amIAtWarWith(CONCAT22((short)(uVar8 >> 0x10),(ushort)uVar8 >> 5));
  local_1a = testForTreachory(sVar3,1);
  if (local_10 != 0) {
    local_e = 1;
    local_6 = local_6 + 0x14;
  }
  sVar5 = xDice(1,6,0);
  iVar10 = 0x1e - local_2;
  if (iVar10 < 1) {
    iVar10 = 0;
  }
  sVar5 = sVar5 + (short)iVar10;
  if ((&DAT_0052f08a)[(uint)(((&DAT_005482d6)[iVar6 * 0xe] & 0x1e0) >> 5) * 0xfc] == -1) {
    sVar5 = sVar5 + 0x14;
  }
  uVar7 = local_c;
  if ((local_e == 0) && (local_1a == 0)) goto joined_r0x0041d1f8;
  if (param_1 != 0) {
    if (local_6 < 0x5f) goto joined_r0x0041d1f8;
    if (param_1 != 0) goto LAB_0041d40b;
  }
  if (local_6 < 0x32) goto joined_r0x0041d1f8;
LAB_0041d40b:
  iVar10 = DAT_004fb6d0 * 0x40 + DAT_004f3e74 * 0x49a;
  if ((*(short *)(&DAT_0055a37e + iVar10) == 5) && (*(short *)(&DAT_0055a380 + iVar10) == sVar3)) {
    local_2 = local_2 + -0xf;
  }
  if (local_8 < sVar5) {
    local_c = CONCAT22((undefined2)local_c,(undefined2)local_c);
    local_4 = sVar3;
    local_8 = sVar5;
    uVar7 = local_c;
    local_12 = sVar1;
    local_14 = sVar2;
    local_16 = local_6;
    local_18 = local_2;
  }
  goto joined_r0x0041d1f8;
}

/* 0041d540 | aCountItemsHeroCarrying | decompiled */
short aCountItemsHeroCarrying(short param_1)

{
  int iVar1;
  int iVar2;
  short sVar3;
  short sVar4;
  short local_2;
  
  sVar4 = 0;
  local_2 = 0;
  do {
    if (((&DAT_0052efa8)[local_2 * 0x1f8] != '\0') && (sVar3 = 0, 0 < DAT_00554fea)) {
      do {
        iVar1 = (int)sVar3;
        iVar2 = _stricmp((char *)(&DAT_0055508c + iVar1 * 0x36),(&PTR_s_artwhite_004f2bc8)[local_2])
        ;
        if ((iVar2 == 0) &&
           ((((&DAT_0055509c)[iVar1 * 0xd8] & 3) == 1 &&
            ((uint)(((&DAT_005482da)[param_1 * 0xe] & 0x3f00) >> 8) ==
             (int)(short)(&DAT_0055509a)[iVar1 * 0x6c])))) {
          sVar4 = sVar4 + 1;
        }
        sVar3 = sVar3 + 1;
      } while (sVar3 < DAT_00554fea);
    }
    local_2 = local_2 + 1;
  } while (local_2 < 8);
  return sVar4;
}

/* 0041d600 | aScanForNeutrals | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void aScanForNeutrals(short param_1)

{
  undefined2 uVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  undefined2 extraout_var;
  undefined4 uVar7;
  int iVar8;
  undefined1 local_14 [2];
  undefined1 local_12 [2];
  undefined1 local_10 [2];
  short local_e;
  short local_c;
  short local_a;
  short local_8;
  short local_6;
  short local_4;
  short local_2;
  
  local_e = closeToHumanPlayer(DAT_004f3e74);
  if (((*(short *)(&DAT_00557240 + DAT_004f3e74 * 0x10) == 7) ||
      (*(short *)(&DAT_00557240 + DAT_004f3e74 * 0x10) == 8)) && ((*DAT_004fb710 & 4) == 0)) {
    local_a = *(short *)(&DAT_00557242 + DAT_004f3e74 * 0x10);
  }
  else {
    local_a = -1;
  }
  local_2 = -1;
  local_8 = 0;
  local_6 = 0;
  sVar3 = DAT_005302a2;
joined_r0x0041d67d:
  do {
    do {
      do {
        sVar2 = sVar3 + -1;
        if (sVar3 == 0) {
          if (local_2 != -1) {
            DAT_004fb728 = local_2;
            DAT_004fb72a = local_8;
            _DAT_004fb72c = local_c;
            sprintf(&DAT_0055d1d8,s_Value__2d_Cost__d_Neutral_City___004f2d28,(int)local_6,
                    (int)local_8,&DAT_005302a8 + local_2 * 0xde);
            uVar7 = CONCAT22(extraout_var,DAT_0055d290);
            DAT_0055d290 = DAT_0055d290 + 1;
            setupPrintMatrix(uVar7,&DAT_0055d1d8);
          }
          return;
        }
        sVar3 = sVar2;
      } while (local_a == sVar2);
      iVar6 = (int)sVar2;
      iVar8 = iVar6 * 0xde;
    } while (((&DAT_00530349)[iVar8] != '\b') || ((&DAT_00530348)[iVar8] == '\0'));
    uVar7 = CONCAT22((short)((uint)(iVar6 * 0x6f) >> 0x10),(&DAT_005302a4)[iVar6 * 0x6f]);
    uVar1 = (&DAT_005302a6)[iVar6 * 0x6f];
    sVar4 = lowestMpAroundCity(sVar2,local_14,local_12,local_10,&local_4,
                               CONCAT22((short)((uint)iVar8 >> 0x10),DAT_004f3e74));
  } while (sVar4 == 0);
  sVar4 = 0x5f;
  iVar8 = DAT_004fb6d0 * 0x40 + DAT_004f3e74 * 0x49a;
  if ((*(short *)(&DAT_0055a37e + iVar8) == 3) && (*(short *)(&DAT_0055a380 + iVar8) == sVar2)) {
    local_4 = local_4 + -0xf;
    sVar4 = 0x50;
  }
  sVar5 = testThisCombat(uVar7,uVar1);
  if (param_1 != 0) goto code_r0x0041d74b;
  goto LAB_0041d75c;
code_r0x0041d74b:
  if (sVar4 <= sVar5) {
    if (param_1 == 0) {
LAB_0041d75c:
      if ((int)sVar5 < sVar4 + -0x28) goto joined_r0x0041d67d;
    }
    sVar4 = aValueAroundPoint(uVar7,uVar1);
    sVar5 = checkQuestZone(uVar7,uVar1);
    sVar4 = sVar4 + sVar5;
    if ((local_e != 0) && (local_4 < 0x1e)) {
      sVar5 = closeHumanPoints(uVar7,uVar1);
      sVar4 = sVar4 + sVar5;
    }
    iVar8 = 0x32 - local_4;
    if (iVar8 < 1) {
      iVar8 = 0;
    }
    sVar5 = xDice(1,6,0);
    sVar5 = sVar5 + (short)iVar8 + sVar4 * 2;
    if (local_6 < sVar5) {
      local_2 = sVar2;
      local_8 = local_4;
      local_6 = sVar5;
      local_c = sVar4;
    }
  }
  goto joined_r0x0041d67d;
}

/* 0041d880 | aScanForEnemyCities | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void aScanForEnemyCities(short param_1)

{
  int iVar1;
  undefined2 uVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  undefined2 extraout_var;
  undefined4 uVar6;
  undefined2 extraout_var_00;
  short sVar7;
  short sVar8;
  short sVar9;
  undefined4 unaff_EDI;
  undefined1 local_24 [2];
  undefined1 local_22 [2];
  undefined1 local_20 [2];
  short local_1e;
  short local_1c;
  short local_1a;
  short local_18;
  short local_16;
  short local_14;
  short local_12;
  short asStack_10 [8];
  
  iVar5 = (short)DAT_004f3e74 * 0x10;
  if (((*(short *)(&DAT_00557240 + iVar5) == 7) || (*(short *)(&DAT_00557240 + iVar5) == 8)) &&
     ((*DAT_004fb710 & 4) == 0)) {
    sVar8 = *(short *)(&DAT_00557242 + iVar5);
  }
  else {
    sVar8 = -1;
  }
  iVar5 = CONCAT22((short)((uint)unaff_EDI >> 0x10),7);
  local_12 = -1;
  local_16 = 0;
  local_1a = 0;
  do {
    sVar9 = (short)iVar5;
    iVar5 = CONCAT22((short)((uint)iVar5 >> 0x10),sVar9 + -1);
    asStack_10[sVar9] = 0;
  } while (sVar9 != 0);
  sVar7 = 0;
  sVar3 = local_1e;
  sVar9 = DAT_005302a2;
  if (0 < DAT_005302a2) {
    do {
      if (((sVar7 != sVar8) && (iVar5 = sVar7 * 0xde, (&DAT_00530348)[sVar7 * 0xde] != '\0')) &&
         (((&DAT_00530349)[iVar5] != '\b' &&
          ((uint)(byte)(&DAT_00530349)[iVar5] != (int)(short)DAT_004f3e74)))) {
        asStack_10[(byte)(&DAT_00530349)[iVar5]] = asStack_10[(byte)(&DAT_00530349)[iVar5]] + 1;
      }
      sVar7 = sVar7 + 1;
    } while (sVar7 < DAT_005302a2);
  }
joined_r0x0041d94b:
  do {
    do {
      local_1e = sVar3;
      sVar8 = sVar9 + -1;
      if (sVar9 == 0) {
        if (local_12 != -1) {
          DAT_004fb726 = 1;
          if ((&DAT_00530349)[local_12 * 0xde] != 8) {
            if (asStack_10[(byte)(&DAT_00530349)[local_12 * 0xde]] == 2) {
              DAT_004fb726 = 0x14;
            }
            if (asStack_10[(byte)(&DAT_00530349)[local_12 * 0xde]] == 1) {
              DAT_004fb726 = 0x32;
            }
          }
          DAT_004fb722 = local_12;
          _DAT_004fb724 = local_16;
          sprintf(&DAT_0055d1d8,s_Value__2d_Cost__d_Enemy_City__s_i_004f2d5c,(int)DAT_004fb726,
                  (int)local_16,&DAT_005302a8 + local_12 * 0xde);
          uVar6 = CONCAT22(extraout_var_00,DAT_0055d290);
          DAT_0055d290 = DAT_0055d290 + 1;
          setupPrintMatrix(uVar6,&DAT_0055d1d8);
        }
        return;
      }
      iVar4 = (int)sVar8;
      iVar1 = iVar4 * 0xde;
      sVar3 = local_1e;
      sVar9 = sVar8;
    } while ((((&DAT_00530349)[iVar4 * 0xde] == 8) ||
             ((byte)(&DAT_00530349)[iVar4 * 0xde] == DAT_004f3e74)) ||
            ((&DAT_00530348)[iVar1] == '\0'));
    iVar5 = CONCAT22((short)((uint)iVar5 >> 0x10),(&DAT_005302a4)[iVar4 * 0x6f]);
    uVar2 = (&DAT_005302a6)[iVar4 * 0x6f];
    sVar7 = lowestMpAroundCity(sVar8,local_24,local_22,local_20,&local_18,(int)(short)DAT_004f3e74);
    sVar3 = local_1e;
  } while (sVar7 == 0);
  local_14 = testThisCombat(iVar5,uVar2);
  local_1c = 0;
  if ((DAT_005592ca == 4) && (sVar8 == DAT_0055a35a)) {
    local_1c = 1000;
    local_14 = local_14 + (DAT_0055a356 + 1) * 5;
  }
  sVar3 = local_1e;
  if (param_1 != 0) goto code_r0x0041da17;
  goto LAB_0041da2b;
code_r0x0041da17:
  if (0x59 < local_14) {
    if (param_1 == 0) {
LAB_0041da2b:
      if (local_14 < 0x3c) goto joined_r0x0041d94b;
    }
    local_1e = amIAtWarWith((&DAT_00530349)[iVar1]);
    sVar7 = testForTreachory(sVar8,2);
    if ((local_1e != 0) || (sVar3 = 0, sVar7 != 0)) {
      local_1e = aValueAroundPoint(iVar5,uVar2);
      sVar3 = checkQuestZone(iVar5,uVar2);
      local_1e = local_1e + sVar3;
      iVar5 = 0x32 - local_18;
      if (iVar5 < 1) {
        iVar5 = 0;
      }
      iVar5 = iVar5 + CONCAT22(local_18 >> 0xf,local_1e) * 2;
      sVar3 = (short)iVar5 + local_1c;
      if (asStack_10[(byte)(&DAT_00530349)[iVar1]] == 2) {
        sVar3 = sVar3 + 10;
      }
      if (asStack_10[(byte)(&DAT_00530349)[iVar1]] == 1) {
        sVar3 = sVar3 + 0x1e;
      }
      sVar7 = xDice(1,6,0);
      sVar3 = sVar3 + sVar7;
      iVar5 = CONCAT22((short)((uint)iVar5 >> 0x10),sVar3);
      if (local_1a < sVar3) {
        local_16 = local_18;
        local_1a = sVar3;
        local_12 = sVar8;
      }
      sprintf(&DAT_0055d1d8,s_Value__2d_Combat__3d_Cost__3d_Pn_004f2d8c,(int)sVar3,(int)local_14,
              (int)local_18,(int)local_1e,&DAT_005302a8 + iVar1);
      uVar6 = CONCAT22(extraout_var,DAT_0055d290);
      DAT_0055d290 = DAT_0055d290 + 1;
      setupPrintMatrix(uVar6,&DAT_0055d1d8);
      sVar3 = local_1e;
    }
  }
  goto joined_r0x0041d94b;
}

/* 0041dc10 | aScanForRaze | decompiled */
void aScanForRaze(void)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  int iVar6;
  byte bVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  undefined2 extraout_var;
  undefined4 uVar12;
  undefined2 extraout_var_00;
  short sVar13;
  int iVar14;
  short local_14;
  short local_10;
  undefined4 local_e;
  short local_a;
  undefined2 uStack_8;
  undefined2 uStack_6;
  
  cVar3 = (&DAT_0055a371)[DAT_004f3e74 * 0x49a];
  local_10 = -1;
  local_14 = -1;
  local_e = 0xffff0000;
  uVar12 = local_e;
  local_a = DAT_005302a2;
  while (local_e._2_2_ = (short)((uint)uVar12 >> 0x10), local_a != 0) {
    local_a = local_a + -1;
    iVar14 = (int)local_a;
    iVar6 = iVar14 * 0xde;
    uStack_8 = (undefined2)iVar6;
    uStack_6 = (undefined2)((uint)iVar6 >> 0x10);
    if (((&DAT_00530348)[iVar6] == '\0') &&
       (sVar8 = checkRazedSite(CONCAT22(uStack_8,local_a),CONCAT22(uStack_6,DAT_004f3e74)),
       sVar8 != 0)) {
      uVar4 = (&DAT_005302a4)[iVar14 * 0x6f];
      uVar5 = (&DAT_005302a6)[iVar14 * 0x6f];
      local_e = CONCAT22(local_e._2_2_,uVar4);
      sVar8 = getMapCost(CONCAT22(uStack_6,DAT_004f3e74),local_e,uVar5);
      uVar12 = local_e;
      if (sVar8 != 0) {
        sVar13 = 0;
        do {
          iVar1 = ((int)sVar13 + iVar14 * 0xc) * 0xe;
          if (((((byte)(&DAT_0055d2ee)[iVar1] != 0x50) &&
               (iVar2 = (short)(ushort)(byte)(&DAT_0055d2ee)[iVar1] * 0xde,
               (&DAT_00530348)[iVar2] != '\0')) &&
              ((int)DAT_004f3e74 != (uint)(byte)(&DAT_00530349)[iVar2])) &&
             ((&DAT_00530349)[iVar2] != '\b')) {
            bVar7 = (&DAT_0055d2f2)[iVar1];
            if (99 < bVar7) {
              bVar7 = 100;
            }
            if (bVar7 != 0) {
              amIAtWarWith((uint)(byte)(&DAT_00530349)[iVar2]);
            }
          }
          sVar13 = sVar13 + 1;
        } while (sVar13 < 0xc);
        sVar13 = closestEnemyArmy(local_e,uVar5,0);
        if ((short)((-(ushort)(cVar3 == '\0') & 0xfff1) + 0x1e) <= sVar13) {
          sVar9 = aValueAroundPoint(local_e,uVar5);
          sVar10 = checkQuestZone(local_e,uVar5);
          iVar14 = 0x32 - sVar8;
          if (iVar14 < 1) {
            iVar14 = 0;
          }
          sVar11 = xDice(1,6,0);
          sVar11 = sVar11 + (short)iVar14 + (sVar9 + sVar10) * 2;
          if (local_14 < sVar11) {
            local_e = CONCAT22(local_a,uVar4);
            local_14 = sVar11;
            local_10 = sVar8;
          }
          sprintf(&DAT_0055d1d8,s_Value__2d_Cost__3d_Pnum__3d_Dist_004f2dbc,(int)sVar11,(int)sVar8,
                  (int)(short)(sVar9 + sVar10),(int)sVar13,&DAT_005302a8 + iVar6);
          uVar12 = CONCAT22(extraout_var,DAT_0055d290);
          DAT_0055d290 = DAT_0055d290 + 1;
          setupPrintMatrix(uVar12,&DAT_0055d1d8);
          uVar12 = local_e;
        }
      }
    }
  }
  if (local_e._2_2_ != -1) {
    DAT_004fb75e = local_e._2_2_;
    DAT_004fb762 = 1;
    DAT_004fb760 = local_10;
    sprintf(&DAT_0055d1d8,s_Value__2d_Cost__d_Enemy_City__s_i_004f2d5c,1,(int)local_10,
            &DAT_005302a8 + local_e._2_2_ * 0xde);
    uVar12 = CONCAT22(extraout_var_00,DAT_0055d290);
    DAT_0055d290 = DAT_0055d290 + 1;
    setupPrintMatrix(uVar12,&DAT_0055d1d8);
  }
  printWaitOrEvent(2000);
  return;
}

/* 0041df00 | checkRazedSite | decompiled */
bool checkRazedSite(short param_1,short param_2)

{
  int iVar1;
  short sVar2;
  
  sVar2 = 1;
  if (1 < DAT_005482c8) {
    do {
      iVar1 = (int)sVar2;
      if (((&DAT_005482da)[iVar1 * 0xe] & 0x4000) != 0) {
        if (((short)(&DAT_005302a4)[param_1 * 0x6f] <= *(short *)(&DAT_005482ca + iVar1 * 0x1c)) &&
           ((int)*(short *)(&DAT_005482ca + iVar1 * 0x1c) <=
            (short)(&DAT_005302a4)[param_1 * 0x6f] + 1)) {
          if (((short)(&DAT_005302a6)[param_1 * 0x6f] <= *(short *)(&DAT_005482cc + iVar1 * 0x1c))
             && (((int)*(short *)(&DAT_005482cc + iVar1 * 0x1c) <=
                  (short)(&DAT_005302a6)[param_1 * 0x6f] + 1 &&
                 (((ushort)(&DAT_005482d6)[iVar1 * 0xe] & 0xffff01e0) >> 5 != (int)param_2)))) {
            return false;
          }
        }
      }
      sVar2 = sVar2 + 1;
    } while (sVar2 < DAT_005482c8);
  }
  iVar1 = (&DAT_0052f08c)[DAT_004f3e74 * 0x7e];
  sVar2 = buildingCosts(param_1,1);
  return sVar2 <= iVar1;
}

/* 0041e000 | aScanForFormCity | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool aScanForFormCity(undefined4 param_1,undefined4 param_2)

{
  undefined2 uVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 uVar9;
  undefined4 uVar8;
  int iVar10;
  short sVar11;
  short local_a;
  short local_6;
  short local_4;
  short local_2;
  
  sVar2 = findCityAt(param_1,param_2,0);
  local_2 = -1;
  local_6 = 0;
  local_4 = 0;
  sVar11 = DAT_005302a2;
  while (sVar11 != 0) {
    sVar11 = sVar11 + -1;
    iVar7 = (int)sVar11;
    iVar10 = iVar7 * 0xde;
    if (((byte)(&DAT_00530349)[iVar10] == DAT_004f3e74) && ((&DAT_00530348)[iVar10] != '\0')) {
      uVar9 = (&DAT_005302a4)[iVar7 * 0x6f];
      uVar1 = (&DAT_005302a6)[iVar7 * 0x6f];
      sVar3 = getMapCost(CONCAT22((short)((uint)iVar10 >> 0x10),DAT_004f3e74),uVar9,uVar1);
      if (sVar3 != 0) {
        sVar4 = aValueAroundPoint(uVar9,uVar1);
        sVar5 = checkQuestZone(uVar9,uVar1);
        iVar10 = 0x32 - sVar3;
        if (iVar10 < 1) {
          iVar10 = 0;
        }
        sVar6 = xDice(1,6,0);
        sVar6 = sVar6 + (short)iVar10 + (sVar4 + sVar5) * 2;
        if ((DAT_005592ca == 4) && (sVar11 == DAT_0055a35a)) {
          sVar6 = sVar6 + 10000;
        }
        if (local_4 < sVar6) {
          local_6 = sVar3 + -10;
          local_2 = sVar11;
          local_4 = sVar6;
          local_a = sVar4 + sVar5;
        }
      }
    }
  }
  if (local_2 != -1) {
    if (sVar2 == local_2) {
      sprintf(&DAT_0055d1d8,s_Already_in_Form_City__s_________004f2e24,
              &DAT_005302a8 + local_2 * 0xde);
      uVar9 = extraout_var;
    }
    else {
      if (local_2 == -1) goto LAB_0041e214;
      DAT_004fb73c = local_2;
      _DAT_004fb73e = local_6;
      _DAT_004fb740 = local_a;
      sprintf(&DAT_0055d1d8,s_Value__2d_Index__2d_Cost__d_Form_004f2de8,(int)local_4,(int)local_a,
              (int)local_6,&DAT_005302a8 + local_2 * 0xde);
      uVar9 = extraout_var_00;
    }
    uVar8 = CONCAT22(uVar9,DAT_0055d290);
    DAT_0055d290 = DAT_0055d290 + 1;
    setupPrintMatrix(uVar8,&DAT_0055d1d8);
  }
LAB_0041e214:
  return local_2 != -1;
}

/* 0041e230 | aScanForQuest | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void aScanForQuest(void)

{
  short sVar1;
  short sVar2;
  int iVar3;
  undefined2 extraout_var;
  undefined4 uVar4;
  undefined2 extraout_var_00;
  short sVar5;
  undefined2 local_2;
  
  sVar2 = *(short *)(DAT_004fb710 + 0xc);
  if (((((DAT_0053480b & 0x40) != 0) &&
       (iVar3 = DAT_004f3e74 * 0x10, (&DAT_0055723c)[iVar3] != '\0')) &&
      (*(short *)(&DAT_0055723e + iVar3) == sVar2)) &&
     ((DAT_004fb71e != -1 && (DAT_004fb720 != -1)))) {
    sVar1 = getMapCost(DAT_004f3e74,DAT_004fb71e,CONCAT22((short)((uint)iVar3 >> 0x10),DAT_004fb720)
                      );
    if (sVar1 != 0) {
      sVar1 = sVar1 + -10;
      sVar5 = (short)((int)sVar1 / (int)((ushort)(&DAT_005482da)[sVar2 * 0xe] & 0x7f)) + 1;
      sprintf(&DAT_0055d1d8,s_Questing_hero_to___d___d__cost___004f2e44,(int)DAT_004fb71e,
              (int)DAT_004fb720,(int)sVar1,(int)sVar5);
      uVar4 = CONCAT22(extraout_var,DAT_0055d290);
      DAT_0055d290 = DAT_0055d290 + 1;
      setupPrintMatrix(uVar4,&DAT_0055d1d8);
      sVar2 = checkHeroQuest(CONCAT22(extraout_var_00,DAT_004fb6d0),&local_2);
      if (sVar2 != 0) {
        _DAT_004fb750 = local_2;
        DAT_004fb74c = sVar5;
        DAT_004fb74e = sVar1;
      }
    }
  }
  return;
}

/* 0041e360 | aScanForItems | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void aScanForItems(void)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  int iVar8;
  undefined4 *puVar9;
  short local_10;
  short local_e;
  short local_a;
  short sStack_8;
  short local_6;
  short local_4;
  short local_2;
  
  local_6 = 0;
  local_10 = 0;
  local_2 = 0;
  local_4 = -1;
  sVar7 = DAT_004f3e74;
  if (0 < DAT_00554fea) {
    do {
      iVar8 = (int)local_2;
      if (((&DAT_0055509c)[iVar8 * 0xd8] & 3) == 3) {
        sVar1 = (&DAT_00555096)[iVar8 * 0x6c];
        sVar2 = (&DAT_00555098)[iVar8 * 0x6c];
        if (((-1 < sVar1) && (-1 < sVar2)) &&
           (sVar3 = getMapCost(sVar7,sVar1,sVar2), sVar7 = DAT_004f3e74, sVar3 != 0)) {
          iVar8 = DAT_004fb6d0 * 0x40 + DAT_004f3e74 * 0x49a;
          if ((*(short *)(&DAT_0055a37e + iVar8) == 4) &&
             (*(short *)(&DAT_0055a380 + iVar8) == local_2)) {
            sVar3 = sVar3 + -0xf;
          }
          sVar4 = aValueAroundPoint(sVar1,sVar2);
          sVar5 = checkQuestZone(sVar1,sVar2);
          iVar8 = 0x32 - sVar3;
          if (iVar8 < 1) {
            iVar8 = 0;
          }
          sVar6 = xDice(1,6,0);
          sVar6 = sVar6 + (short)iVar8 + (sVar4 + sVar5) * 2;
          sVar7 = DAT_004f3e74;
          if (local_10 < sVar6) {
            local_6 = sVar3 + -10;
            local_4 = local_2;
            local_10 = sVar6;
            local_e = sVar4 + sVar5;
            local_a = sVar2;
            sStack_8 = sVar1;
          }
        }
      }
      local_2 = local_2 + 1;
    } while (local_2 < DAT_00554fea);
  }
  if (local_4 != -1) {
    sVar7 = findCityAt(CONCAT22(local_6,sStack_8),CONCAT22(sStack_8,local_a),0);
    DAT_004fb742 = local_4;
    _DAT_004fb744 = sStack_8;
    _DAT_004fb746 = local_a;
    DAT_004fb748 = local_6;
    DAT_004fb74a = local_e;
    if (sVar7 == -1) {
      puVar9 = &DAT_004f20bc;
    }
    else {
      puVar9 = (undefined4 *)(&DAT_005302a8 + sVar7 * 0xde);
    }
    sprintf(&DAT_0055d1d8,s_Index__d_Cost__d___d___d___s_Bes_004f2e70,(int)local_e,(int)local_6,
            (int)sStack_8,(int)local_a,puVar9,&DAT_00554fec + local_4 * 0xd8);
    sVar7 = DAT_0055d290;
    DAT_0055d290 = DAT_0055d290 + 1;
    setupPrintMatrix(sVar7,&DAT_0055d1d8);
  }
  return;
}

/* 0041e5b0 | checkQuestZone | decompiled */
uint checkQuestZone(undefined2 param_1,undefined2 param_2)

{
  short sVar1;
  short sVar2;
  short sVar3;
  uint in_EAX;
  int iVar4;
  uint uVar5;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  ushort uVar6;
  
  if ((DAT_0053480b & 0x40) == 0) {
    return in_EAX & 0xffff0000;
  }
  iVar4 = DAT_004f3e74 * 0x10;
  if ((&DAT_0055723c)[iVar4] == '\0') {
    return (((int)DAT_004f3e74 & 0xfffffffU) >> 0xc) << 0x10;
  }
  uVar6 = (ushort)((uint)iVar4 >> 0x10);
  if ((DAT_004fb71e == -1) || (DAT_004fb720 == -1)) {
    uVar5 = (uint)uVar6 << 0x10;
  }
  else {
    sVar1 = lordsDistance(DAT_004fb71a,CONCAT22(uVar6,DAT_004fb71c),param_1,param_2);
    sVar2 = lordsDistance(param_1,param_2,DAT_004fb71e,CONCAT22(extraout_var,DAT_004fb720));
    sVar3 = lordsDistance(CONCAT22(extraout_var_00,DAT_004fb71a),
                          CONCAT22(extraout_var_01,DAT_004fb71c),DAT_004fb71e,
                          CONCAT22(extraout_var_00,DAT_004fb720));
    if ((int)sVar2 + (int)sVar1 <= sVar3 + 2) {
      return CONCAT22(sVar3 >> 0xf,0x14);
    }
    iVar4 = sVar3 + 4;
    uVar6 = (ushort)((uint)iVar4 >> 0x10);
    uVar5 = CONCAT22(uVar6,10);
    if (iVar4 < (int)sVar2 + (int)sVar1) {
      return (uint)uVar6 << 0x10;
    }
  }
  return uVar5;
}

/* 0041e6a0 | weAreBlockingAccess | decompiled */
int weAreBlockingAccess(undefined4 param_1,undefined4 param_2,short param_3)

{
  undefined4 uVar1;
  ushort uVar2;
  uint uVar3;
  short local_10 [8];
  
  uVar1 = countArmy(param_1,param_2,local_10);
  uVar2 = (ushort)((uint)uVar1 >> 0x10);
  if ((short)uVar1 == 0) {
    return (uint)uVar2 << 0x10;
  }
  uVar3 = (uint)DAT_004f3e74;
  if (((&DAT_005482d6)[local_10[0] * 0xe] & 0x1e0) >> 5 != uVar3) {
    return (uint)uVar2 << 0x10;
  }
  return CONCAT22((short)(uVar3 * 0x3f >> 0x10),
                  (ushort)((int)*(short *)(&DAT_0052f080 + uVar3 * 0x1f8) <
                          (int)(short)uVar1 + (int)param_3));
}

/* 0041e730 | chooseAGradeTask | decompiled */
void chooseAGradeTask(short *param_1,short *param_2)

{
  bool bVar1;
  bool bVar2;
  short sVar3;
  int iVar4;
  undefined2 extraout_var;
  undefined4 uVar5;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined2 extraout_var_02;
  undefined2 extraout_var_03;
  undefined2 extraout_var_04;
  undefined2 extraout_var_05;
  undefined2 extraout_var_06;
  undefined2 extraout_var_07;
  undefined2 extraout_var_08;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short local_6;
  
  sVar6 = DAT_004fb764 + 1;
  sVar9 = -1;
  sVar8 = 0;
  local_6 = 0;
  bVar1 = false;
  bVar2 = false;
  if (DAT_004fb718 == 0) {
    if (sVar6 < 5) {
      sVar6 = 4;
    }
  }
  else if (DAT_005592ca == 5) {
    bVar1 = true;
  }
  else if (DAT_005592ca == 4) {
    bVar2 = true;
  }
  if (1 < sVar6) {
    if (0 < DAT_004fb734) {
      sVar7 = 4;
      if (DAT_004fb736 < 0xb) {
        if (DAT_004fb738 == 100) {
          sVar7 = 0x9a;
        }
        if (DAT_004fb736 < 0xb) {
          sVar7 = sVar7 + 0x14;
        }
      }
      if (DAT_004fb736 < 0x15) {
        sVar7 = sVar7 + 2;
      }
      if (DAT_004fb73a != -1) {
        sVar7 = sVar7 + DAT_004fb6d4;
      }
      if (bVar1) {
        sVar3 = aCountItemsHeroCarrying(DAT_004fb734);
        if (sVar3 != 0) {
          sVar7 = sVar7 + 20000;
        }
      }
      sVar3 = DAT_004fb734;
      if (0 < sVar7) {
        sVar9 = 5;
        sprintf(&DAT_0055d1d8,s_Evaluate_hero__d_Value__d________004f3020,(int)DAT_004fb734,
                (int)sVar7);
        uVar5 = CONCAT22(extraout_var,DAT_0055d290);
        DAT_0055d290 = DAT_0055d290 + 1;
        setupPrintMatrix(uVar5,&DAT_0055d1d8);
        sVar8 = sVar3;
        local_6 = sVar7;
      }
    }
    sVar7 = DAT_004fb728;
    if ((1 < sVar6) && (DAT_004fb728 != -1)) {
      sVar3 = 2;
      if (DAT_004fb72a < 0xb) {
        sVar3 = 3;
      }
      if (DAT_004fb72a < 0x15) {
        sVar3 = sVar3 + 1;
      }
      sVar3 = sVar3 + DAT_004fb6d4;
      if (local_6 < sVar3) {
        sVar9 = 3;
        sprintf(&DAT_0055d1d8,s_Evaluate_neutral__s_Value__d_____004f2ff8,
                &DAT_005302a8 + DAT_004fb728 * 0xde,(int)sVar3);
        uVar5 = CONCAT22(extraout_var_00,DAT_0055d290);
        DAT_0055d290 = DAT_0055d290 + 1;
        setupPrintMatrix(uVar5,&DAT_0055d1d8);
        sVar8 = sVar7;
        local_6 = sVar3;
      }
    }
  }
  sVar7 = DAT_004fb722;
  if ((3 < sVar6) && (DAT_004fb722 != -1)) {
    sVar3 = DAT_004fb6d4 + DAT_004fb726;
    if ((bVar2) && (DAT_0055a35a == DAT_004fb722)) {
      sVar3 = sVar3 + 10000;
    }
    if (local_6 < sVar3) {
      sVar9 = 7;
      sprintf(&DAT_0055d1d8,s_Evaluate_enemy__s_Value__d_______004f2fd4,
              &DAT_005302a8 + DAT_004fb722 * 0xde,(int)sVar3);
      uVar5 = CONCAT22(extraout_var_01,DAT_0055d290);
      DAT_0055d290 = DAT_0055d290 + 1;
      setupPrintMatrix(uVar5,&DAT_0055d1d8);
      sVar8 = sVar7;
      local_6 = sVar3;
    }
  }
  sVar7 = DAT_004fb742;
  if (((bVar1) || (1 < sVar6)) && (DAT_004fb742 != -1)) {
    iVar4 = (DAT_004fb74a + -4) / 2;
    if (iVar4 < 1) {
      iVar4 = 0;
    }
    sVar3 = (short)iVar4 + 3;
    if (DAT_004fb748 < 0xb) {
      sVar3 = (short)iVar4 + 4;
    }
    if (DAT_004fb748 < 0x15) {
      sVar3 = sVar3 + 1;
    }
    if (bVar1) {
      sVar3 = sVar3 + 10000;
    }
    if (local_6 < sVar3) {
      sVar9 = 4;
      sprintf(&DAT_0055d1d8,s_Evaluate_item__s_Value__d________004f2fb0,
              &DAT_00554fec + DAT_004fb742 * 0xd8,(int)sVar3);
      uVar5 = CONCAT22(extraout_var_02,DAT_0055d290);
      DAT_0055d290 = DAT_0055d290 + 1;
      setupPrintMatrix(uVar5,&DAT_0055d1d8);
      sVar8 = sVar7;
      local_6 = sVar3;
    }
  }
  if (DAT_004fb74c != -1) {
    sVar7 = 4;
    if (DAT_004fb74c < 3) {
      sVar7 = 6;
    }
    if (DAT_004fb74c < 2) {
      sVar7 = sVar7 + 100;
    }
    sVar7 = sVar7 + DAT_004fb6d4;
    sprintf(&DAT_0055d1d8,s____Evaluate_Quest_Cost__d_Turns___004f2f7c,(int)DAT_004fb74e,
            (int)DAT_004fb74c,(int)sVar7);
    uVar5 = CONCAT22(extraout_var_03,DAT_0055d290);
    DAT_0055d290 = DAT_0055d290 + 1;
    setupPrintMatrix(uVar5,&DAT_0055d1d8);
    if (local_6 < sVar7) {
      sVar9 = 6;
      sprintf(&DAT_0055d1d8,s_Evaluate_Quest_Cost__d_Turns__d_V_004f2f48,(int)DAT_004fb74e,
              (int)DAT_004fb74c,(int)sVar7);
      uVar5 = CONCAT22(extraout_var_04,DAT_0055d290);
      DAT_0055d290 = DAT_0055d290 + 1;
      setupPrintMatrix(uVar5,&DAT_0055d1d8);
      local_6 = sVar7;
    }
  }
  sVar7 = DAT_004fb72e;
  if (1 < sVar6) {
    if (DAT_004fb72e != -1) {
      sVar3 = DAT_004fb732 + 4;
      if (DAT_004fb730 < 0xb) {
        sVar3 = DAT_004fb732 + 0x68;
      }
      if (DAT_004fb730 < 0x15) {
        sVar3 = sVar3 + 1;
      }
      if (local_6 < sVar3) {
        sVar9 = 2;
        sprintf(&DAT_0055d1d8,s_Evaluate_ruin__s_Value__d________004f2f24,
                &DAT_00550cf0 + DAT_004fb72e * 0xb8,(int)sVar3);
        uVar5 = CONCAT22(extraout_var_05,DAT_0055d290);
        DAT_0055d290 = DAT_0055d290 + 1;
        setupPrintMatrix(uVar5,&DAT_0055d1d8);
        sVar8 = sVar7;
        local_6 = sVar3;
      }
    }
    sVar7 = DAT_004fb752;
    if (sVar6 < 2) goto LAB_0041ece6;
    if (DAT_004fb752 != -1) {
      sVar3 = DAT_004fb756 + 1;
      if (DAT_004fb754 < 0xb) {
        sVar3 = DAT_004fb756 + 5;
      }
      if (DAT_004fb754 < 0x15) {
        sVar3 = sVar3 + 2;
      }
      if (local_6 < sVar3) {
        sVar9 = 8;
        sprintf(&DAT_0055d1d8,s_Evaluate_site__s_Value__d________004f2f00,
                &DAT_00553132 + DAT_004fb752 * 0x96,(int)sVar3);
        uVar5 = CONCAT22(extraout_var_06,DAT_0055d290);
        DAT_0055d290 = DAT_0055d290 + 1;
        setupPrintMatrix(uVar5,&DAT_0055d1d8);
        sVar8 = sVar7;
        local_6 = sVar3;
      }
    }
  }
  sVar7 = DAT_004fb75e;
  if ((1 < sVar6) && (DAT_004fb75e != -1)) {
    sVar6 = DAT_004fb762 + 1;
    if (DAT_004fb760 < 0xb) {
      sVar6 = DAT_004fb762 + 5;
    }
    if (DAT_004fb760 < 0x15) {
      sVar6 = sVar6 + 2;
    }
    if (local_6 < sVar6) {
      sVar9 = 9;
      sprintf(&DAT_0055d1d8,s_Evaluate_rebuild__s_Value__d_____004f2ed8,
              &DAT_005302a8 + DAT_004fb75e * 0xde,(int)sVar6);
      uVar5 = CONCAT22(extraout_var_07,DAT_0055d290);
      DAT_0055d290 = DAT_0055d290 + 1;
      setupPrintMatrix(uVar5,&DAT_0055d1d8);
      sVar8 = sVar7;
    }
  }
LAB_0041ece6:
  sVar6 = DAT_004fb73c;
  if (sVar9 == -1) {
    if (DAT_004fb73c != -1) {
      sVar9 = 1;
      sprintf(&DAT_0055d1d8,s_Evaluate_form__s__________004f2ebc,&DAT_005302a8 + DAT_004fb73c * 0xde
             );
      uVar5 = CONCAT22(extraout_var_08,DAT_0055d290);
      DAT_0055d290 = DAT_0055d290 + 1;
      setupPrintMatrix(uVar5,&DAT_0055d1d8);
      sVar8 = sVar6;
    }
    if (sVar9 == -1) {
      sVar9 = 0;
      sVar8 = 0;
      sprintf(&DAT_0055d1d8,s_Evaluate_NULL__________004f2ea4);
      sVar6 = DAT_0055d290;
      DAT_0055d290 = DAT_0055d290 + 1;
      setupPrintMatrix(sVar6,&DAT_0055d1d8);
    }
  }
  if (param_1 != (short *)0x0) {
    *param_1 = sVar9;
  }
  if (param_2 != (short *)0x0) {
    *param_2 = sVar8;
  }
  return;
}

/* 0041eda0 | arsonistPhase | decompiled */
void arsonistPhase(void)

{
  short sVar1;
  
  if (((DAT_0053480b & 6) != 0) && (sVar1 = 0, (&DAT_0055a371)[DAT_004f3e74 * 0x49a] == '\0')) {
    do {
      if (((&DAT_0052efa9)[sVar1 * 0x1f8] != '\0') && ((&DAT_0055a371)[sVar1 * 0x49a] != '\0')) {
        return;
      }
      sVar1 = sVar1 + 1;
    } while (sVar1 < 8);
    sVar1 = xDice(1,0x14,0);
    if (sVar1 == 1) {
      (&DAT_0055a371)[DAT_004f3e74 * 0x49a] = 1;
    }
  }
  return;
}

/* 0041ee40 | razeThisCity | decompiled */
uint razeThisCity(short param_1,short param_2)

{
  int iVar1;
  byte *pbVar2;
  byte bVar3;
  short sVar4;
  ushort uVar5;
  short sVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  ushort uVar11;
  short sVar12;
  short local_a;
  short local_8;
  undefined3 uVar10;
  
  uVar7 = xDice(1,0x14,0);
  if ((DAT_0053480b & 6) == 0) {
    return uVar7 & 0xffff0000;
  }
  iVar8 = (int)(short)DAT_004f3e74;
  if (((&DAT_0055a371)[iVar8 * 0x49a] == '\0') && (param_2 == 0)) {
    return iVar8 * 0x49 & 0xffff0000;
  }
  uVar11 = -(ushort)((&DAT_0055a371)[iVar8 * 0x49a] == '\0') & 0xfffe;
  if ((param_2 != 0) && ((&DAT_00530349)[param_1 * 0xde] != '\b')) {
    uVar11 = uVar11 + 1;
  }
  sVar4 = findPillageAmount(CONCAT22((short)((uint)(iVar8 * 0x93) >> 0x10),param_1));
  if (sVar4 < 0x96) {
    uVar11 = uVar11 + 1;
  }
  local_a = 0;
  sVar4 = 0;
  local_8 = 0;
  do {
    uVar5 = (ushort)(byte)(&DAT_0055d2ee)[(param_1 * 0xc + (int)sVar4) * 0xe];
    if (uVar5 != 0x50) {
      iVar8 = (short)uVar5 * 0xde;
      if ((&DAT_00530348)[iVar8] != '\0') {
        iVar1 = (int)sVar4 + (short)uVar5 * 0xc;
        bVar3 = (&DAT_0055d2f2)[iVar1 * 0xe];
        if ((bVar3 != 0) && (bVar3 < 0x1f)) {
          sVar12 = 1;
          if (bVar3 < 0xf) {
            sVar12 = 2;
          }
          if ((int)(short)DAT_004f3e74 == (uint)(ushort)(byte)(&DAT_00530349)[iVar8]) {
            local_a = local_a + sVar12;
          }
          else if ((&DAT_00530349)[iVar8] != '\b') {
            sVar6 = amIAtWarWith(CONCAT22((short)((uint)iVar1 >> 0x10),
                                          (ushort)(byte)(&DAT_00530349)[iVar8]));
            if (sVar6 != 0) {
              local_8 = local_8 + sVar12;
            }
          }
        }
      }
    }
    sVar4 = sVar4 + 1;
  } while (sVar4 < 0xc);
  sVar4 = 0;
  local_8 = (uVar11 - local_a) + local_8;
  sVar12 = 0;
  if (0 < DAT_005302a2) {
    do {
      if (((&DAT_00530348)[sVar12 * 0xde] != '\0') &&
         ((byte)(&DAT_00530349)[sVar12 * 0xde] == DAT_004f3e74)) {
        sVar4 = sVar4 + 1;
      }
      sVar12 = sVar12 + 1;
    } while (sVar12 < DAT_005302a2);
  }
  if (5 < sVar4) {
    local_8 = local_8 + 1;
  }
  if (0xf < sVar4) {
    local_8 = local_8 + 1;
  }
  pbVar2 = &DAT_0055a371 + (short)DAT_004f3e74 * 0x49a;
  bVar3 = *pbVar2;
  uVar10 = (undefined3)((uint)((short)DAT_004f3e74 * 0x49) >> 8);
  uVar9 = CONCAT31(uVar10,bVar3);
  if (((bVar3 != 0) && (bVar3 < 4)) && ((short)uVar7 == 1)) {
    uVar9 = CONCAT31(uVar10,bVar3 + 1);
    *pbVar2 = bVar3 + 1;
  }
  if (0x12 < (short)uVar7) {
    return uVar9 & 0xffff0000;
  }
  return (uint)(4 < (int)((uint)*pbVar2 + (int)local_8));
}

/* 0041f070 | openExpmap | decompiled */
void openExpmap(void)

{
  xcDisplay_xOpenDialog
            (0xf,expmapEvent,expmapLegal,expmapCursor,expmapPrePost,expmapDraw,0xffffffff,0xffffffff
             ,0xffffffff,0);
  draw_expmap(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 0041f0c0 | expmapEvent | decompiled */
uint expmapEvent(undefined2 *param_1)

{
  uint uVar1;
  
  switch(*param_1) {
  case 3:
    if (*(int *)(param_1 + 2) == 6) {
      xcDisplay_xCloseDialog();
      uVar1 = continuePlayerSetup(100);
      return uVar1 & 0xffff0000;
    }
    break;
  case 5:
    if (*(int *)(param_1 + 2) != 0x13) {
      xcDisplay_xCloseDialog();
      uVar1 = continuePlayerSetup(100);
      return uVar1 & 0xffff0000;
    }
    param_1 = (undefined2 *)xScreenCapture();
  }
  return (uint)param_1 & 0xffff0000;
}

/* 0041f150 | expmapLegal | decompiled */
void expmapLegal(void)

{
  xSetButton(6,0);
  xcDisplay_xRefresh();
  return;
}

/* 0041f170 | expmapCursor | decompiled */
void expmapCursor(undefined4 param_1,undefined4 param_2)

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

/* 0041f280 | expmapPrePost | decompiled */
void expmapPrePost(short param_1)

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

/* 0041f2c0 | expmapDraw | decompiled */
void expmapDraw(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 == 1) {
    drawFrame128_ImageId(0x3e,param_2,param_3);
  }
  return;
}

/* 0041f2e0 | draw_expmap | decompiled */
void draw_expmap(void)

{
  return;
}

/* 0041f2f0 | checkToExposeMap | decompiled */
undefined1 checkToExposeMap(short param_1)

{
  int iVar1;
  undefined1 uVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  short sVar6;
  
  uVar2 = 1;
  if ((DAT_00534804._2_1_ & 0x10) == 0) {
    return 0;
  }
  if ((&DAT_0052f194)[param_1 * 0x1f8] == '\0') {
    uVar3 = 1 << ((byte)param_1 & 0x1f);
    sVar6 = 0;
    if (0 < DAT_005302a2) {
      while( true ) {
        iVar1 = (short)(&DAT_005302a4)[sVar6 * 0x6f] * 10;
        iVar4 = (short)(&DAT_005302a6)[sVar6 * 0x6f] * 10 << (DAT_004fc27e & 0x1f);
        iVar5 = (((short)(&DAT_005302a6)[sVar6 * 0x6f] * 5 + 5) * 2 << (DAT_004fc27e & 0x1f)) +
                iVar1;
        if (((((uVar3 & (byte)(&DAT_004fc2d4)[iVar4 + iVar1]) == 0) &&
             ((uVar3 & (byte)(&DAT_004fc2de)[iVar4 + iVar1]) == 0)) &&
            ((uVar3 & (byte)(&DAT_004fc2d4)[iVar5]) == 0)) &&
           ((uVar3 & (byte)(&DAT_004fc2de)[iVar5]) == 0)) break;
        sVar6 = sVar6 + 1;
        if (DAT_005302a2 <= sVar6) {
          return uVar2;
        }
      }
      uVar2 = 0;
    }
    return uVar2;
  }
  return 0;
}

/* 0041f410 | exposeMap | decompiled */
void exposeMap(undefined4 param_1)

{
  ccExposeMap(param_1,0,0,DAT_004fc278,DAT_004fc27a);
  return;
}

/* 0041f440 | msgExposeMap | decompiled */
void msgExposeMap(undefined4 param_1,short param_2,short param_3,short param_4,short param_5)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  short local_a;
  
  sVar1 = param_3;
  sVar5 = param_2;
  if (param_2 < 0) {
    param_2 = 0;
    param_4 = param_4 + sVar5;
  }
  if (param_3 < 0) {
    param_3 = 0;
    param_5 = param_5 + sVar1;
  }
  iVar2 = (int)param_2;
  if ((int)DAT_004fc278 <= param_4 + iVar2) {
    param_4 = DAT_004fc278 - param_2;
  }
  iVar4 = (int)param_3;
  if ((int)DAT_004fc27a <= param_5 + iVar4) {
    param_5 = DAT_004fc27a - param_3;
  }
  local_a = param_3;
  if (iVar4 < param_5 + iVar4) {
    do {
      if (iVar2 < iVar2 + param_4) {
        sVar5 = param_2;
        do {
          iVar3 = (int)sVar5;
          sVar5 = sVar5 + 1;
          (&DAT_004fc2d4)[iVar3 * 10 + (local_a * 10 << (DAT_004fc27e & 0x1f))] =
               (&DAT_004fc2d4)[iVar3 * 10 + (local_a * 10 << (DAT_004fc27e & 0x1f))] |
               (byte)(1 << ((byte)param_1 & 0x1f));
        } while ((int)sVar5 < iVar2 + param_4);
      }
      local_a = local_a + 1;
    } while ((int)local_a < param_5 + iVar4);
  }
  if ((((param_2 == 0) && (param_3 == 0)) && (DAT_004fc278 == param_4)) && (DAT_004fc27a == param_5)
     ) {
    (&DAT_0052f194)[(short)param_1 * 0x1f8] = 1;
  }
  if (DAT_00530160 == (short)param_1) {
    initSeenTurn(param_1,0);
    iVar2 = xcDisplay_xGetCurrentView();
    if (iVar2 == 10) {
      cStratDisplay_ForceMode(0x16,0xffffffff);
      cMapDisplay_Redraw();
      cStratDisplay_Redraw(1,0xffffffff,0xffffffff);
      xcDisplay_xLegalFn();
      xcDisplay_xRefresh();
    }
  }
  return;
}

/* 0041f600 | openPopstru | decompiled */
void openPopstru(short param_1,short param_2)

{
  int local_8;
  int local_4;
  
  local_4 = -1;
  local_8 = -1;
  recalcNumCities();
  DAT_004fb768 = 0;
  DAT_004fb76c = 0;
  if ((-1 < param_1) && (-1 < param_2)) {
    xGetDialogCentreCoords(0x4f,(int)param_1,(int)param_2,&local_4,&local_8);
  }
  xcDisplay_xOpenDialog
            (0x4f,popstruEvent,popstruLegal,popstruCursor,popstruPrePost,popstruDraw,local_4,local_8
             ,0xffffffff,0);
  local_4 = (int)param_1;
  local_8 = (int)param_2;
  xcDisplay_xModifyForOffsetNeg_int_Ptr_int_Ptr(&local_4,&local_8);
  xcDisplay_xLegalFn();
  draw_popstru(1,local_4,local_8);
  xcDisplay_xRefresh();
  return;
}

/* 0041f6e0 | popstruEvent | decompiled */
uint popstruEvent(short *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar1 = (int)*param_1 - 1;
  switch(*param_1) {
  case 1:
    if (1 < DAT_004fb76c) {
      DAT_004fb768 = 1;
      uVar1 = draw_popstru(0,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8));
      return uVar1 & 0xffff0000;
    }
    break;
  case 4:
    if (1 < DAT_004fb76c) {
      DAT_004fb768 = 1;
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
    if (((char)uVar1 == '\0') && (DAT_004fb76c < 2)) {
      DAT_004fb76c = DAT_004fb76c + 1;
      return uVar1 & 0xffff0000;
    }
    break;
  case 0xc:
    uVar1 = Popstru_doAction(*(undefined4 *)(param_1 + 2));
    return uVar1 & 0xffff0000;
  case 0x13:
  case 0x14:
    local_4 = *(undefined4 *)(param_1 + 6);
    local_8 = *(undefined4 *)(param_1 + 8);
    xcDisplay_xModifyForOffsetNeg_int_Ptr_int_Ptr(&local_4,&local_8);
    uVar1 = xGetButtonAt(local_4,local_8,2);
    if (*(int *)(param_1 + 2) == 0) {
      if (DAT_004fb768 != '\0') {
        iVar2 = xcDisplay_xGetViewObj(uVar1);
        if (iVar2 == 0) {
          uVar1 = xcDisplay_xCloseDialog();
          return uVar1 & 0xffff0000;
        }
        if (*(short *)(iVar2 + 0x2c) == 2) {
          uVar1 = xcDisplay_xCloseDialog();
          return uVar1 & 0xffff0000;
        }
        uVar1 = Popstru_doAction(uVar1);
        return uVar1 & 0xffff0000;
      }
      DAT_004fb768 = '\x01';
    }
  }
  return uVar1 & 0xffff0000;
}

/* 0041f8a0 | popstruLegal | decompiled */
void popstruLegal(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 auStack_14 [8];
  char cStack_c;
  
  cVar1 = cTurn_GetLock();
  getPossibleArmyCommands(auStack_14);
  if ((cVar1 == '\0') && (0 < (short)(&DAT_0052ef98)[DAT_00530160])) {
    xSetButton(9,0);
    xSetButton(10,0);
    xSetButton(0xb,0);
    xSetButton(0x10,0);
    uVar2 = 0;
  }
  else {
    xSetButton(9,2);
    xSetButton(10,2);
    xSetButton(0xb,2);
    xSetButton(0x10,2);
    uVar2 = 2;
  }
  xSetButton(0x12,uVar2);
  xSetButton(0xc,-(uint)(cStack_c == '\0') & 0xffff0002);
  xSetButton(0xd,0);
  uVar2 = 0;
  if (DAT_00550cea < 1) {
    uVar2 = 2;
  }
  xSetButton(0xe,uVar2);
  uVar2 = 0;
  if (DAT_0055312c < 1) {
    uVar2 = 2;
  }
  xSetButton(0xf,uVar2);
  xcDisplay_xRefresh();
  return;
}

/* 0041f9c0 | popstruCursor | decompiled */
void popstruCursor(undefined4 param_1,undefined4 param_2)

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

/* 0041fad0 | popstruPrePost | decompiled */
void popstruPrePost(short param_1)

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

/* 0041fb10 | popstruDraw | decompiled */
void popstruDraw(void)

{
  return;
}

/* 0041fb20 | draw_popstru | decompiled */
void draw_popstru(int param_1,short param_2,short param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 local_14 [8];
  char local_c;
  
  cVar1 = cTurn_GetLock();
  getPossibleArmyCommands(local_14);
  if (param_1 != 0) {
    uVar2 = xcText_xGet(0x167,0);
    xSetStrv(1,uVar2);
    uVar2 = xcText_xGet(0x167,1);
    xSetStrv(2,uVar2);
    uVar2 = xcText_xGet(0x167,2);
    xSetStrv(3,uVar2);
    uVar2 = xcText_xGet(0x167,3);
    xSetStrv(4,uVar2);
    uVar2 = xcText_xGet(0x167,4);
    xSetStrv(5,uVar2);
    uVar2 = xcText_xGet(0x167,5);
    xSetStrv(6,uVar2);
    uVar2 = xcText_xGet(0x167,6);
    xSetStrv(7,uVar2);
    uVar2 = xcText_xGet(0x167,7);
    xSetStrv(8,uVar2);
    uVar2 = xcText_xGet(0x167,8);
    xSetStrv(0x11,uVar2);
  }
  iVar3 = xGetButtonAt((int)param_2,(int)param_3,2);
  if (iVar3 == 9) {
    uVar2 = 0xf;
  }
  else if ((cVar1 == '\0') && (0 < (short)(&DAT_0052ef98)[DAT_00530160])) {
    uVar2 = 0x5c;
  }
  else {
    uVar2 = 0x56;
  }
  xSetStrvColor(1,uVar2,0,0);
  if (iVar3 == 10) {
    uVar2 = 0xf;
  }
  else if ((cVar1 == '\0') && (0 < (short)(&DAT_0052ef98)[DAT_00530160])) {
    uVar2 = 0x5c;
  }
  else {
    uVar2 = 0x56;
  }
  xSetStrvColor(2,uVar2,0,0);
  if (iVar3 == 0xb) {
    uVar2 = 0xf;
  }
  else if ((cVar1 == '\0') && (0 < (short)(&DAT_0052ef98)[DAT_00530160])) {
    uVar2 = 0x5c;
  }
  else {
    uVar2 = 0x56;
  }
  xSetStrvColor(3,uVar2,0,0);
  if (iVar3 == 0xc) {
    uVar2 = 0xf;
  }
  else if (local_c == '\0') {
    uVar2 = 0x56;
  }
  else {
    uVar2 = 0x5c;
  }
  xSetStrvColor(4,uVar2,0,0);
  if (iVar3 == 0xd) {
    uVar2 = 0xf;
  }
  else {
    uVar2 = 0x5c;
  }
  xSetStrvColor(5,uVar2,0,0);
  if (iVar3 == 0xe) {
    uVar2 = 0xf;
  }
  else if (DAT_00550cea < 1) {
    uVar2 = 0x56;
  }
  else {
    uVar2 = 0x5c;
  }
  xSetStrvColor(6,uVar2,0,0);
  if (iVar3 == 0xf) {
    uVar2 = 0xf;
  }
  else if (DAT_0055312c < 1) {
    uVar2 = 0x56;
  }
  else {
    uVar2 = 0x5c;
  }
  xSetStrvColor(7,uVar2,0,0);
  if (iVar3 == 0x10) {
    uVar2 = 0xf;
  }
  else if ((cVar1 == '\0') && (0 < (short)(&DAT_0052ef98)[DAT_00530160])) {
    uVar2 = 0x5c;
  }
  else {
    uVar2 = 0x56;
  }
  xSetStrvColor(8,uVar2,0,0);
  if (iVar3 == 0x12) {
    uVar2 = 0xf;
  }
  else if ((cVar1 == '\0') && (0 < (short)(&DAT_0052ef98)[DAT_00530160])) {
    uVar2 = 0x5c;
  }
  else {
    uVar2 = 0x56;
  }
  xSetStrvColor(0x11,uVar2,0,0);
  xcDisplay_xRefresh();
  return;
}

/* 0041fe30 | Popstru_doAction | decompiled */
void Popstru_doAction(undefined4 param_1)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  
  sVar2 = cTurn_GetCurrentPlayer();
  sVar1 = (&DAT_005658c0)[sVar2 * 0x278];
  switch(param_1) {
  case 9:
    xcDisplay_xCloseDialog();
    openProdcty(0xffffffff,0xffffffff,0);
    return;
  case 10:
    xcDisplay_xCloseDialog();
    openVector();
    return;
  case 0xb:
    xcDisplay_xCloseDialog();
    if ((sVar1 != 0) &&
       (iVar4 = sVar1 * 0x1c,
       uVar3 = getSiteAt(CONCAT22((short)((uint)iVar4 >> 0x10),
                                  *(undefined2 *)(&DAT_005482ca + iVar4)),
                         CONCAT22(extraout_var_01,*(undefined2 *)(&DAT_005482cc + sVar1 * 0x1c))),
       -1 < (short)uVar3)) {
      openBldsite(uVar3);
    }
    openBuild(0xffffffff,0xffffffff);
    return;
  case 0xc:
    xcDisplay_xCloseDialog();
    if (sVar1 != 0) {
      iVar4 = (int)sVar1;
      uVar3 = getCityAt(CONCAT22((short)((uint)(iVar4 * 7) >> 0x10),
                                 *(undefined2 *)(&DAT_005482ca + iVar4 * 0x1c)),
                        CONCAT22((short)((uint)(iVar4 * 0x1c) >> 0x10),
                                 *(undefined2 *)(&DAT_005482cc + iVar4 * 0x1c)));
      if (-1 < (short)uVar3) {
        openChkraze(0,uVar3);
        return;
      }
      uVar3 = getSiteAt(CONCAT22(extraout_var_00,*(undefined2 *)(&DAT_005482ca + iVar4 * 0x1c)),
                        *(undefined2 *)(&DAT_005482cc + iVar4 * 0x1c));
      if (-1 < (short)uVar3) {
        openChkraze(1,uVar3);
        return;
      }
    }
    break;
  case 0xd:
    xcDisplay_xCloseDialog();
    openRptcity();
    return;
  case 0xe:
    xcDisplay_xCloseDialog();
    openRptruin(0xffffffff,0xffffffff);
    return;
  case 0xf:
    xcDisplay_xCloseDialog();
    openRptsite(0xffffffff,0xffffffff);
    return;
  case 0x10:
    xcDisplay_xCloseDialog();
    sVar1 = (&DAT_0052f09a)[sVar2 * 0xfc];
    if (-1 < sVar1) {
      iVar4 = (int)sVar1;
      cMapDisplay_Centre(CONCAT22((short)((uint)(iVar4 * 0xde) >> 0x10),
                                  (&DAT_005302a4)[iVar4 * 0x6f]),
                         CONCAT22(sVar1 >> 0xf,(&DAT_005302a6)[iVar4 * 0x6f]),0,0);
      cStratDisplay_Redraw(1,0xffffffff,0xffffffff);
      return;
    }
    break;
  default:
    xcDisplay_xCloseDialog();
    return;
  case 0x12:
    xcDisplay_xCloseDialog();
    sendAutoCleanOwnedCities(CONCAT22(extraout_var,DAT_00530160));
  }
  return;
}

