/* Ghidra decompiler listing, Darklords Rising 1.02. Function names and types may be inferred. See functions.tsv. */
/* 00410000 | getFreeStack | decompiled */
short getFreeStack(void)

{
  short sVar1;
  
  sVar1 = 0;
  do {
    if ((*(ushort *)(&DAT_00561f00 + DAT_004fb0ec * 0x49a + sVar1 * 0x40) & 1) == 0) {
      return sVar1;
    }
    sVar1 = sVar1 + 1;
  } while (sVar1 < 10);
  return -1;
}

/* 00410040 | showStackDetails | decompiled */
void showStackDetails(void)

{
  bool bVar1;
  short sVar2;
  int iVar3;
  undefined2 extraout_var;
  undefined2 uVar5;
  undefined4 uVar4;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined2 extraout_var_02;
  short sVar6;
  short sVar7;
  short local_14 [10];
  
  sVar2 = DAT_005020d8;
  sVar6 = -1;
  sVar7 = 0;
  bVar1 = false;
  do {
    iVar3 = (int)sVar7;
    local_14[iVar3] = 0;
    if (((&DAT_00561f00)[DAT_004fb0ec * 0x49a + iVar3 * 0x40] & 1) != 0) {
      local_14[iVar3] = sVar7 + 1;
      if (sVar6 == -1) {
        sVar6 = sVar7;
      }
      if ((!bVar1) && (sVar2 < sVar7)) {
        bVar1 = true;
        DAT_005020d8 = sVar7;
      }
    }
    sVar7 = sVar7 + 1;
  } while (sVar7 < 10);
  if (!bVar1) {
    if (sVar6 == -1) {
      return;
    }
    bVar1 = true;
    DAT_005020d8 = sVar6;
  }
  clearPrintMatrix();
  DAT_00564e48 = 2;
  uVar5 = extraout_var;
  if (bVar1) {
    iVar3 = sprintf(&DAT_00564d90,s_Active_Stacks__d__d__d__d__d__d___004f9750,(int)local_14[0],
                    (int)local_14[1],(int)local_14[2],(int)local_14[3],(int)local_14[4],
                    (int)local_14[5],(int)local_14[6],(int)local_14[7],(int)local_14[8],
                    (int)local_14[9]);
    uVar5 = (undefined2)((uint)iVar3 >> 0x10);
  }
  uVar4 = CONCAT22(uVar5,DAT_00564e48);
  DAT_00564e48 = DAT_00564e48 + 1;
  setupPrintMatrix(uVar4,&DAT_00564d90);
  if (bVar1) {
    performLegalCheckOnStacks();
    printStackLeader(CONCAT22(extraout_var_00,DAT_005020d8));
    printStackArmies(CONCAT22(extraout_var_01,DAT_005020d8));
    performLegalCheckOnThisStack(CONCAT22(extraout_var_02,DAT_005020d8));
  }
  return;
}

/* 00410190 | showStackEvents | decompiled */
void showStackEvents(void)

{
  undefined2 extraout_var;
  undefined4 uVar1;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined2 extraout_var_02;
  
  clearPrintMatrix();
  DAT_00564e48 = 2;
  sprintf(&DAT_00564d90,s_Current_Stack__d_Events_004f977c,(int)DAT_005020d8);
  uVar1 = CONCAT22(extraout_var,DAT_00564e48);
  DAT_00564e48 = DAT_00564e48 + 1;
  setupPrintMatrix(uVar1,&DAT_00564d90);
  printStackLeader(CONCAT22(extraout_var_00,DAT_005020d8));
  printStackArmies(CONCAT22(extraout_var_01,DAT_005020d8));
  printWaitOrEvent(2000);
  evaluateAGradeTask(CONCAT22(extraout_var_02,DAT_005020d8));
  return;
}

/* 00410220 | printStackLeader | decompiled */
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
  iVar7 = (int)*(short *)(&DAT_00561f0c + DAT_004fb0ec * 0x49a + iVar6);
  iVar3 = iVar7 * 0x1c;
  uVar1 = (&DAT_0054fe5e)[iVar7 * 0xe];
  sprintf(&DAT_00564d90,s_Current_Stack___d__004f9830,DAT_005020d8 + 1);
  uVar5 = CONCAT22(extraout_var_01,DAT_00564e48);
  DAT_00564e48 = DAT_00564e48 + 1;
  setupPrintMatrix(uVar5,&DAT_00564d90);
  iVar6 = iVar6 + DAT_004fb0ec * 0x49a;
  if ((uVar1 & 0x1f) == 0x10) {
    sVar4 = *(short *)(&DAT_00561f2e + iVar6);
    sVar2 = *(short *)(&DAT_00561f30 + iVar6);
    puVar8 = &DAT_00556bb4 + (uint)(((&DAT_0054fe62)[iVar7 * 0xe] & 0x3f00) >> 8) * 0xb8;
    _Format = s_Hero_Stack___d__hero__d___s__max_004f97fc;
  }
  else {
    sVar4 = *(short *)(&DAT_00561f2e + iVar6);
    sVar2 = *(short *)(&DAT_00561f30 + iVar6);
    puVar8 = &DAT_0053c410 +
             ((uint)(((&DAT_0054fe5e)[iVar7 * 0xe] & 0x1e0) >> 5) * 0x10 +
             ((ushort)(&DAT_0054fe5e)[iVar7 * 0xe] & 0x1f)) * 0xfc;
    _Format = s_Non_Hero_Stack___d__leader__d____004f97c4;
  }
  sprintf(&DAT_00564d90,_Format,(int)param_1,iVar7,puVar8,(int)sVar2,(int)sVar4);
  sVar4 = DAT_00564e48;
  DAT_00564e48 = DAT_00564e48 + 1;
  setupPrintMatrix(sVar4,&DAT_00564d90);
  sVar4 = findClosestCity(CONCAT22(extraout_var_00,*(undefined2 *)(&DAT_0054fe52 + iVar3)),
                          CONCAT22(extraout_var,*(undefined2 *)(&DAT_0054fe54 + iVar3)),0,2);
  if (sVar4 != -1) {
    sprintf(&DAT_00564d90,s_Position___d___d__Closest_City___004f9798,
            (int)*(short *)(&DAT_0054fe52 + iVar3),(int)*(short *)(&DAT_0054fe54 + iVar3),(int)sVar4
            ,&DAT_00537e30 + sVar4 * 0xde);
    uVar5 = CONCAT22(extraout_var_02,DAT_00564e48);
    DAT_00564e48 = DAT_00564e48 + 1;
    setupPrintMatrix(uVar5,&DAT_00564d90);
  }
  return;
}

/* 00410410 | printStackArmies | decompiled */
void printStackArmies(short param_1)

{
  short sVar1;
  undefined2 extraout_var;
  undefined4 uVar2;
  short sVar3;
  
  sVar3 = 1;
  do {
    sVar1 = *(short *)(&DAT_00561f0c + (DAT_004fb0ec * 0x24d + (int)sVar3 + param_1 * 0x20) * 2);
    if (sVar1 != 0) {
      sprintf(&DAT_00564d90,s_Stack_Army__d___s_004f9844,(int)sVar1,
              &DAT_0053c410 +
              ((uint)(((&DAT_0054fe5e)[sVar1 * 0xe] & 0x1e0) >> 5) * 0x10 +
              ((ushort)(&DAT_0054fe5e)[sVar1 * 0xe] & 0x1f)) * 0xfc);
      uVar2 = CONCAT22(extraout_var,DAT_00564e48);
      DAT_00564e48 = DAT_00564e48 + 1;
      setupPrintMatrix(uVar2,&DAT_00564d90);
    }
    sVar3 = sVar3 + 1;
  } while (sVar3 < 8);
  return;
}

/* 004104d0 | checkFormCondition | decompiled */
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
  uVar4 = 1 << ((byte)DAT_004fb0ec & 0x1f);
  uVar8 = lordsDistance(param_1,param_2,
                        CONCAT22((short)((uint)(iVar2 * 0xde) >> 0x10),(&DAT_00537e2c)[iVar2 * 0x6f]
                                ),CONCAT22(sVar1 >> 0xf,(&DAT_00537e2e)[iVar2 * 0x6f]));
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
  if (0 < DAT_00558872) {
    do {
      iVar2 = (int)sVar6;
      uVar3 = CONCAT22(sVar6 >> 0xf,(&DAT_00558874)[iVar2 * 0x5c]);
      uVar5 = CONCAT22((short)((uint)uVar5 >> 0x10),(&DAT_00558876)[iVar2 * 0x5c]);
      uVar8 = CONCAT44(uVar5,uVar3);
      if ((((&DAT_00558909)[iVar2 * 0xb8] == '\0') &&
          (((DAT_0053c38c._2_1_ & 0x10) == 0 ||
           (uVar8 = CONCAT44(uVar5,uVar3),
           (uVar4 & (byte)(&DAT_00503e5c)
                          [((short)(&DAT_00558876)[iVar2 * 0x5c] * 10 << (DAT_00503e06 & 0x1f)) +
                           (short)(&DAT_00558874)[iVar2 * 0x5c] * 10]) != 0)))) &&
         (((DAT_0053c393 & 0x10) == 0 ||
          (uVar8 = CONCAT44(uVar5,uVar3), (uVar4 & (byte)(&DAT_0055890f)[iVar2 * 0xb8]) != 0)))) {
        uVar8 = lordsDistance(param_1,param_2,uVar3,uVar5);
        if ((short)uVar8 <= (short)uVar7) {
          uVar7 = (uint)uVar8 & 0xffff;
        }
      }
      uVar5 = (undefined4)((ulonglong)uVar8 >> 0x20);
      sVar1 = (short)uVar7;
      sVar6 = sVar6 + 1;
    } while (sVar6 < DAT_00558872);
  }
  return sVar1 < 0x10;
}

/* 00410630 | notAtSameLocation | decompiled */
uint notAtSameLocation(undefined4 param_1)

{
  undefined *puVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  undefined *puVar5;
  short sVar6;
  
  puVar1 = &DAT_00561f00 + DAT_004fb0ec * 0x49a + (short)param_1 * 0x40;
  sVar6 = 1;
  sVar2 = *(short *)(&DAT_0054fe52 + *(short *)(puVar1 + 0xc) * 0x1c);
  sVar3 = *(short *)(&DAT_0054fe54 + *(short *)(puVar1 + 0xc) * 0x1c);
  printWaitOrEvent(2000);
  do {
    sVar4 = *(short *)(puVar1 + sVar6 * 2 + 0xc);
    puVar5 = puVar1;
    if ((sVar4 != 0) &&
       ((puVar5 = (undefined *)(sVar4 * 0x1c), *(short *)(&DAT_0054fe52 + (int)puVar5) != sVar2 ||
        (*(short *)(&DAT_0054fe54 + (int)puVar5) != sVar3)))) {
      puVar5 = (undefined *)callInAbsentMember(CONCAT22(sVar6 >> 0xf,sVar4),sVar2,sVar3,param_1);
      if ((short)puVar5 == 0) {
        *(short *)(puVar1 + sVar6 * 2 + 0xc) = 0;
      }
    }
    sVar6 = sVar6 + 1;
  } while (sVar6 < 8);
  return (uint)puVar5 & 0xffff0000;
}

/* 004106f0 | openNetstat | decompiled */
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

/* 00410750 | netstatEvent | decompiled */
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

/* 00410820 | netstatLegal | decompiled */
void netstatLegal(void)

{
  xSetButton(1,0);
  xcDisplay_xRefresh();
  return;
}

/* 00410840 | netstatCursor | decompiled */
void netstatCursor(undefined4 param_1,undefined4 param_2)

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

/* 00410950 | netstatPrePost | decompiled */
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

/* 00410990 | netstatDraw | decompiled */
void netstatDraw(void)

{
  return;
}

/* 004109a0 | draw_netstat | decompiled */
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
  int iVar9;
  short sVar10;
  uint unaff_EBP;
  uint uVar11;
  undefined2 uVar12;
  char *pcVar13;
  char *pcVar14;
  float afStackY_20220 [16364];
  short asStackY_10270 [8];
  short asStackY_10260 [8];
  short asStackY_10250 [32728];
  undefined8 uVar15;
  double dVar16;
  short local_280;
  float local_27c;
  short asStack_270 [8];
  short asStack_260 [8];
  short asStack_250 [8];
  int aiStack_240 [8];
  float afStack_220 [8];
  char local_200 [512];
  
  if (param_1 != 0) {
    xSetDocFile(3,s_DATA_NETSTAT_TXT_004f9858,0);
  }
  uVar11 = unaff_EBP & 0xffff0000;
  sVar2 = xCommPlayerNumber();
  local_280 = 0;
  sVar3 = xCommPlayerNumber();
  if (0 < sVar3) {
    do {
      sVar3 = xCommMyNumber();
      sVar10 = (short)uVar11;
      if (sVar3 != sVar10) {
        iVar9 = (int)local_280;
        asStack_250[iVar9] = sVar10;
        uVar7 = 0xffffffff;
        pcVar13 = &DAT_004fd148 + sVar10 * 0x29;
        do {
          pcVar14 = pcVar13;
          if (uVar7 == 0) break;
          uVar7 = uVar7 - 1;
          pcVar14 = pcVar13 + 1;
          cVar1 = *pcVar13;
          pcVar13 = pcVar14;
        } while (cVar1 != '\0');
        uVar7 = ~uVar7;
        pcVar13 = pcVar14 + -uVar7;
        pcVar14 = local_200 + iVar9 * 0x40;
        for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
          *(undefined4 *)pcVar14 = *(undefined4 *)pcVar13;
          pcVar13 = pcVar13 + 4;
          pcVar14 = pcVar14 + 4;
        }
        for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
          *pcVar14 = *pcVar13;
          pcVar13 = pcVar13 + 1;
          pcVar14 = pcVar14 + 1;
        }
        iVar4 = xcReliableCommunications_xGetPingTime();
        aiStack_240[iVar9] = iVar4 / 2;
        iVar4 = xcReliableCommunications_xGetTotalPackets();
        iVar5 = xcReliableCommunications_xGetDroppedPackets();
        if (iVar4 == 0) {
          local_27c = 100.0;
        }
        else {
          local_27c = _DAT_004f5000 - ((float)iVar5 * (float)_DAT_004f5008) / (float)iVar4;
        }
        afStack_220[iVar9] = local_27c;
        iVar4 = aiStack_240[iVar9];
        if (iVar4 < 0xfa) {
          asStack_270[iVar9] = 0;
        }
        else if (iVar4 < 500) {
          asStack_270[iVar9] = 1;
        }
        else {
          asStack_270[iVar9] = 2;
          if (899 < iVar4) {
            asStack_270[iVar9] = 3;
          }
        }
        if ((int)local_27c < 0x42c70001) {
          if ((double)local_27c <= _DAT_004f5018) {
            asStack_260[iVar9] = 2;
            if ((double)local_27c <= _DAT_004f5020) {
              asStack_260[iVar9] = 3;
            }
          }
          else {
            asStack_260[iVar9] = 1;
          }
        }
        else {
          asStack_260[iVar9] = 0;
        }
        local_280 = local_280 + 1;
      }
      uVar11 = CONCAT22((short)(uVar11 >> 0x10),sVar10 + 1);
      sVar3 = xCommPlayerNumber();
    } while ((short)(sVar10 + 1) < sVar3);
  }
  sVar3 = 0;
  if (0 < (short)(sVar2 + -1)) {
    do {
      iVar9 = (int)sVar3;
      uVar15 = CONCAT44(local_200 + iVar9 * 0x40,asStack_250[iVar9] + 1);
      uVar6 = xcText_xGet(0x1e1,0);
      xSetStrvf(iVar9 + 8,uVar6,uVar15);
      sVar10 = asStack_270[iVar9];
      uVar12 = (undefined2)(uVar11 >> 0x10);
      if (sVar10 == 0) {
        uVar6 = 0x3b;
      }
      else if (sVar10 == 1) {
        uVar6 = 0x2b;
      }
      else if (sVar10 == 2) {
        uVar6 = 0xd;
      }
      else {
        uVar6 = 0x46;
      }
      xSetStrvColor(iVar9 + 0xf,uVar6,0xffffffffffffffff);
      uVar6 = xcText_xGet(0x1e2,CONCAT22(uVar12,sVar10));
      xSetStrvf(iVar9 + 0xf,uVar6);
      sVar10 = asStack_260[iVar9];
      uVar11 = CONCAT22(uVar12,sVar10);
      if (sVar10 == 0) {
        uVar6 = 0x3b;
      }
      else if (sVar10 == 1) {
        uVar6 = 0x2b;
      }
      else if (sVar10 == 2) {
        uVar6 = 0xd;
      }
      else {
        uVar6 = 0x46;
      }
      sVar3 = sVar3 + 1;
      xSetStrvColor(iVar9 + 0x16,uVar6,0xffffffffffffffff);
      dVar16 = (double)afStack_220[iVar9];
      uVar6 = xcText_xGet(0x1e3,uVar11);
      xSetStrvf(iVar9 + 0x16,uVar6,dVar16);
    } while (sVar3 < (short)(sVar2 + -1));
  }
  return;
}

/* 00410c60 | compiler_startup_gStratDisplay | decompiled */
void compiler_startup_gStratDisplay(void)

{
  compiler_initialize_gStratDisplay();
  compiler_register_cleanup_gStratDisplay();
  return;
}

/* 00410c70 | compiler_initialize_gStratDisplay | decompiled */
void compiler_initialize_gStratDisplay(void)

{
  cStratDisplay_ctor();
  return;
}

/* 00410c80 | compiler_register_cleanup_gStratDisplay | decompiled */
void compiler_register_cleanup_gStratDisplay(void)

{
  _atexit(compiler_cleanup_gStratDisplay);
  return;
}

/* 00410c90 | compiler_cleanup_gStratDisplay | decompiled */
void compiler_cleanup_gStratDisplay(void)

{
  cStratDisplay_dtor();
  return;
}

/* 00410ca0 | compiler_startup_gBigStratDisplay | decompiled */
void compiler_startup_gBigStratDisplay(void)

{
  compiler_initialize_gBigStratDisplay();
  compiler_register_cleanup_gBigStratDisplay();
  return;
}

/* 00410cb0 | compiler_initialize_gBigStratDisplay | decompiled */
void compiler_initialize_gBigStratDisplay(void)

{
  cBigStratDisplay_ctor();
  return;
}

/* 00410cc0 | compiler_register_cleanup_gBigStratDisplay | decompiled */
void compiler_register_cleanup_gBigStratDisplay(void)

{
  _atexit(compiler_cleanup_gBigStratDisplay);
  return;
}

/* 00410cd0 | compiler_cleanup_gBigStratDisplay | decompiled */
void compiler_cleanup_gBigStratDisplay(void)

{
  cBigStratDisplay_dtor();
  return;
}

/* 00410ce0 | cStratDisplay_ctor | decompiled */
undefined4 * __fastcall cStratDisplay_ctor(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 5) = 0;
  *param_1 = &PTR_cStratDisplay_Init_004f5028;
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

/* 00410d20 | cStratDisplay_dtor | decompiled */
void __fastcall cStratDisplay_dtor(undefined4 *param_1)

{
  *param_1 = &PTR_cStratDisplay_Init_004f5028;
  return;
}

/* 00410d30 | cStratDisplay_Init | decompiled */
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
    *(undefined **)(param_1 + 0x2c) = &DAT_00569588;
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
      pcVar6 = s_STRAT_S_004f987c;
    }
    else {
      pcVar6 = s_STRAT_L_004f9874;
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
      pcVar6 = s_STRAT_S_004f987c;
    }
    else {
      pcVar6 = s_STRAT_L_004f9874;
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
       (short)(((int)*(short *)(param_1 + 0x20) * (int)local_8) / (int)DAT_00503e00);
  *(short *)(param_1 + 0x2a) =
       (short)(((int)*(short *)(param_1 + 0x22) * (int)local_6[0]) / (int)DAT_00503e02);
  if (DAT_00503e00 < 0x19) {
    *(undefined2 *)(param_1 + 0x1a) = 2;
    *(undefined2 *)(param_1 + 0x18) = 2;
  }
  else if (DAT_00503e00 < 0x20) {
    *(undefined2 *)(param_1 + 0x1a) = 1;
    *(undefined2 *)(param_1 + 0x18) = 1;
  }
  else if (DAT_00503e00 < 0x26) {
    *(undefined2 *)(param_1 + 0x1a) = 1;
    *(undefined2 *)(param_1 + 0x18) = 1;
  }
  else if (DAT_00503e00 < 0x2c) {
    *(undefined2 *)(param_1 + 0x1a) = 0;
    *(undefined2 *)(param_1 + 0x18) = 0;
  }
  else if (DAT_00503e00 < 0x32) {
    *(undefined2 *)(param_1 + 0x1a) = 0;
    *(undefined2 *)(param_1 + 0x18) = 0;
  }
  else if (DAT_00503e00 < 0x46) {
    *(undefined2 *)(param_1 + 0x1a) = 0xffff;
    *(undefined2 *)(param_1 + 0x18) = 0xffff;
  }
  else if (DAT_00503e00 < 0xa0) {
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

/* 00410fc0 | cStratDisplay_Save | decompiled */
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

/* 00411040 | cStratDisplay_Load | decompiled */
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
  if (DAT_00500be8 == 0x280) {
    uVar5 = 0x7d;
    uVar4 = 100;
    uVar3 = 4;
    uVar2 = 0x216;
  }
  else if (DAT_00500be8 == 800) {
    uVar5 = 0xfa;
    uVar4 = 200;
    uVar3 = 0x14;
    uVar2 = 0x24c;
  }
  else {
    if (DAT_00500be8 != 0x400) goto LAB_0041111f;
    uVar5 = 0xfa;
    uVar4 = 200;
    uVar3 = 0x14;
    uVar2 = 0x334;
  }
  (**(code **)*param_1)(uVar2,uVar3,uVar4,uVar5,0,drawStratFrame);
LAB_0041111f:
  if (param_1[0xb] != 0) {
    cMapDisplay_WhereIsMap(&local_2,&local_4,local_8,local_6,0,0);
    iVar1 = (int)DAT_00503e00;
    *(short *)((int)param_1 + 0x26) =
         (short)(((int)*(short *)((int)param_1 + 0x22) * (int)local_4) / (int)DAT_00503e02);
    *(short *)(param_1 + 9) = (short)(((int)*(short *)(param_1 + 8) * (int)local_2) / iVar1);
  }
  xUnloadPic(0x28);
  xUnloadPic(0x2d);
  xLoadPic(0x28);
  xLoadPic(0x2d);
  return;
}

/* 004111b0 | cStratDisplay_Redraw | decompiled */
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
    sVar1 = (short)(((int)local_4 * (int)*(short *)(param_1 + 0x20)) / (int)DAT_00503e00);
    sVar2 = (short)(((int)local_2 * (int)*(short *)(param_1 + 0x22)) / (int)DAT_00503e02);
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

/* 00411340 | cStratDisplay_ConvertLocalXY | decompiled */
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

/* 00411370 | cStratDisplay_ConvertXY | decompiled */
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
  *param_4 = (short)((DAT_00503e00 * iVar7) / (int)*(short *)(param_1 + 0x20));
  *param_5 = (short)((DAT_00503e02 * iVar5) / (int)*(short *)(param_1 + 0x22));
  uVar2 = (((DAT_00503e00 * iVar7) % (int)*(short *)(param_1 + 0x20)) * 0x30) /
          (int)*(short *)(param_1 + 0x20);
  sVar6 = (short)uVar2;
  uVar3 = (((DAT_00503e02 * iVar5) % (int)*(short *)(param_1 + 0x22)) * 0x30) /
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

/* 00411460 | cStratDisplay_StratXY | decompiled */
void __thiscall
cStratDisplay_StratXY
          (int param_1,short param_2,short param_3,undefined2 *param_4,undefined2 *param_5)

{
  *param_4 = (short)(((int)*(short *)(param_1 + 0x20) * (int)param_2) / (int)DAT_00503e00);
  *param_5 = (short)(((int)*(short *)(param_1 + 0x22) * (int)param_3) / (int)DAT_00503e02);
  return;
}

/* 004114a0 | cStratDisplay_SetMode | decompiled */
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

/* 004114d0 | cStratDisplay_ForceMode | decompiled */
void __thiscall cStratDisplay_ForceMode(int *param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  
  xBlit(0x2d,0,0,(int)(short)param_1[8],(int)*(short *)((int)param_1 + 0x22),0x28,0,0);
  *(undefined2 *)(param_1 + 5) = param_2;
  *(undefined2 *)((int)param_1 + 0x16) = param_3;
  iVar1 = *param_1;
  (**(code **)(iVar1 + 0x10))(0x28);
  if (((DAT_0053c38c._2_1_ & 0x10) != 0) && ((short)param_1[5] != 0x18)) {
    xBlit(0x28,0,0,(int)(short)param_1[8],(int)*(short *)((int)param_1 + 0x22),0x49,0,0);
    (**(code **)(iVar1 + 0x30))(0);
  }
  if ((code *)param_1[1] != (code *)0x0) {
    (*(code *)param_1[1])(0x28,0,0,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
  }
  param_1[3] = 1;
  return;
}

/* 00411570 | cStratDisplay_DrawMode | decompiled */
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
    if ((-1 < sVar1) && (sVar1 < DAT_00537e2a)) {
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
                                  (&DAT_00537e2c)[iVar2 * 0x6f]),
                 CONCAT22(sVar1 >> 0xf,(&DAT_00537e2e)[iVar2 * 0x6f]),1,0);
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
                                  (&DAT_00558874)[iVar2 * 0x5c]),
                 CONCAT22(sVar1 >> 0xf,(&DAT_00558876)[iVar2 * 0x5c]));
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
    if ((DAT_004f986c != '\0') && (DAT_004f9870 != 0)) {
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
    if ((DAT_004f986c != '\0') && (DAT_004f9870 != 0)) {
      cStratDisplay_drawCityOwnersTurn(param_2);
      return;
    }
    cStratDisplay_drawCityOwners(param_2);
    return;
  case 0x11:
    if ((DAT_004f986c != '\0') && (DAT_004f9870 != 0)) {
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
      if (-1 < *(short *)(&DAT_0054fe52 + iVar2)) {
        cStratDisplay_drawHeroIcon
                  (param_2,CONCAT22(sVar1 >> 0xf,*(short *)(&DAT_0054fe52 + iVar2)),
                   CONCAT22((short)((uint)iVar2 >> 0x10),*(undefined2 *)(&DAT_0054fe54 + iVar2)),1,0
                  );
        return;
      }
      if ((-1 < (char)(&DAT_0054fe5c)[iVar2]) &&
         (iVar2 = (int)(short)(char)(&DAT_0054fe5c)[iVar2], iVar2 <= DAT_00537e2a + -1)) {
        cStratDisplay_drawHeroIcon
                  (param_2,CONCAT22((short)((uint)(iVar2 * 0xde) >> 0x10),
                                    (&DAT_00537e2c)[iVar2 * 0x6f]),
                   CONCAT22((short)((uint)(iVar2 * 0x25) >> 0x10),(&DAT_00537e2e)[iVar2 * 0x6f]),0,1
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

/* 00411910 | cStratDisplay_PopMode | decompiled */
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

/* 00411950 | cStratDisplay_PushMode | decompiled */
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

/* 00411980 | cStratDisplay_GetMode | decompiled */
undefined2 __fastcall cStratDisplay_GetMode(int param_1)

{
  return *(undefined2 *)(param_1 + 0x14);
}

/* 00411990 | cStratDisplay_GetModeData | decompiled */
undefined2 __fastcall cStratDisplay_GetModeData(int param_1)

{
  return *(undefined2 *)(param_1 + 0x16);
}

/* 004119a0 | cStratDisplay_DrawSeenMask | decompiled */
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
  
  sVar6 = DAT_00503e02;
  if (param_2 == 0) {
    param_2 = 0x28;
  }
  sVar1 = *(short *)(param_1 + 0x20);
  sVar2 = *(short *)(param_1 + 0x22);
  sVar3 = sVar1 / DAT_00503e00;
  sVar4 = sVar2 / DAT_00503e02;
  local_12 = 0;
  sVar7 = DAT_00503e00 * sVar3;
  local_a = 0;
  sVar8 = DAT_00503e02 * sVar4;
  xSetColor(10);
  local_c = 0;
  if (0 < DAT_00503e02) {
    do {
      sVar5 = DAT_00503e00;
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
        puVar9 = &DAT_00503e58 + (local_c * 10 << (DAT_00503e06 & 0x1f));
        local_6 = -1;
        local_16 = 0;
        if (0 < DAT_00503e00) {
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
          } while (local_16 < DAT_00503e00);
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
    } while (local_c < DAT_00503e02);
  }
  return;
}

/* 00411c40 | cStratDisplay_AddSeenSquare | decompiled */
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
  
  sVar7 = DAT_00503e02;
  sStack_16 = 1000;
  local_18 = 1000;
  sVar1 = *(short *)(param_1 + 0x20);
  local_1a = -1;
  local_1c = -1;
  sVar3 = sVar1 / DAT_00503e00;
  sVar2 = *(short *)(param_1 + 0x22);
  sVar4 = sVar2 / DAT_00503e02;
  local_24 = 0;
  sVar8 = DAT_00503e00 * sVar3;
  local_e = 0;
  sVar9 = sVar4 * DAT_00503e02;
  local_12 = 0;
  if (0 < DAT_00503e02) {
    do {
      sVar6 = DAT_00503e00;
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
          if (0 < DAT_00503e00) {
            do {
              local_20 = local_20 + (sVar1 - sVar8);
              sVar12 = sVar3;
              if (sVar6 <= local_20) {
                sVar12 = sVar3 + 1;
                local_20 = local_20 - sVar6;
              }
              if (sVar12 < 1) {
                if (((param_4 == 0) && (param_3 == local_12)) && (param_2 == sVar13))
                goto LAB_00411fc7;
              }
              else {
                uVar5 = (ushort)((int)sVar13 - (int)param_2 >> 0x1f);
                iVar11 = (int)(short)(((ushort)((int)sVar13 - (int)param_2) ^ uVar5) - uVar5) +
                         (int)sVar10;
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
                    goto LAB_00411fc7;
                  }
                  if ((0 < param_4) && (iVar11 <= param_4 + 1)) {
                    iVar11 = (int)local_e;
                    iVar14 = (int)local_10;
                    xBlit(0x49,iVar14,iVar11,(int)sVar12,(int)local_14,0x28,iVar14,iVar11);
                    if (local_10 < sStack_16) {
                      sStack_16 = local_10;
                    }
                    if (local_e < local_18) {
                      local_18 = local_e;
                    }
                    if ((int)local_1a < iVar14 + sVar12 + -1) {
                      local_1a = local_10 + sVar12 + -1;
                    }
                    if ((int)local_1c < iVar11 + local_14 + -1) {
                      local_1c = local_14 + local_e + -1;
                    }
                  }
                }
              }
              sVar13 = sVar13 + 1;
              local_10 = local_10 + sVar12;
            } while (sVar13 < DAT_00503e00);
          }
          if ((param_3 < local_12) && (param_4 + 1 < (int)sVar10)) break;
        }
      }
      local_12 = local_12 + 1;
      local_e = local_e + local_14;
    } while (local_12 < DAT_00503e02);
  }
LAB_00411fc7:
  if (((-1 < local_1a) && (-1 < local_1c)) && (*(code **)(param_1 + 4) != (code *)0x0)) {
    (**(code **)(param_1 + 4))
              (0x28,0,0,CONCAT22(local_14,sStack_16),CONCAT22(sStack_16,local_18),
               (local_1a - sStack_16) + 1,(local_1c - local_18) + 1);
  }
  return;
}

/* 00412020 | cStratDisplay_drawChooseCaps | decompiled */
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
  if ((DAT_0053c38c._2_1_ & 0x10) == 0) {
    local_1a = 0;
    if (0 < DAT_00537e2a) {
      local_4 = *(code **)(*local_10 + 0x2c);
      do {
        iVar8 = (int)local_1a;
        iVar7 = iVar8 * 0xde;
        (*local_4)(CONCAT22((short)((uint)&local_18 >> 0x10),(&DAT_00537e2c)[iVar8 * 0x6f]),
                   CONCAT22((short)((uint)(iVar8 * 9) >> 0x10),(&DAT_00537e2e)[iVar8 * 0x6f]),
                   &local_16,&local_18);
        local_16 = local_16 + (short)local_10[6];
        local_18 = local_18 + *(short *)((int)local_10 + 0x1a);
        if ((&DAT_00537ed0)[iVar7] == '\0') {
          sVar11 = 0x96;
          sVar5 = 8;
          sVar6 = 0x20;
          uVar10 = 0x38;
          local_c = CONCAT22(local_c._2_2_,8);
        }
        else {
          bVar1 = (&DAT_00537ed1)[iVar7];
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
            bVar1 = (&DAT_00537ed1)[iVar7];
            sVar6 = ((byte)(&DAT_00537ed1)[iVar7] / 3) * 0x25 + 1;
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
      } while (local_1a < DAT_00537e2a);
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
    if (sVar5 < 0) goto LAB_004122e3;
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
      iVar4 = iVar12 + iVar8;
      break;
    case 4:
      local_16 = (short)((local_8 + iVar9) / 2);
      iVar4 = iVar12 + iVar8;
      break;
    case 5:
      local_16 = (short)((iVar9 + iVar7) / 2);
      iVar4 = iVar12 + iVar8;
      break;
    case 6:
      iVar4 = (int)sVar11;
      goto LAB_004121f7;
    case 7:
      iVar4 = local_8 + iVar9;
      goto LAB_004121f7;
    case 8:
      iVar4 = iVar9 + iVar7;
LAB_004121f7:
      local_16 = (short)(iVar4 / 2);
      iVar4 = local_c + iVar12;
      break;
    default:
      goto switchD_00412159_default;
    }
    local_18 = (short)(iVar4 / 2);
switchD_00412159_default:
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
LAB_004122e3:
    local_1a = local_1a + 1;
    if (7 < local_1a) {
      return;
    }
  } while( true );
}

/* 00412580 | cStratDisplay_drawCityOwners | decompiled */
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
  if (0 < DAT_00537e2a) {
    local_4 = *(code **)(*param_1 + 0x2c);
    do {
      iVar4 = (int)sVar7;
      iVar1 = iVar4 * 0xde;
      (*local_4)(CONCAT22((short)((uint)&local_8 >> 0x10),(&DAT_00537e2c)[iVar4 * 0x6f]),
                 CONCAT22((short)((uint)(iVar4 * 9) >> 0x10),(&DAT_00537e2e)[iVar4 * 0x6f]),&local_6
                 ,&local_8);
      local_6 = local_6 + (short)param_1[6];
      local_8 = local_8 + *(short *)((int)param_1 + 0x1a);
      if (DAT_00560e52 == 4) {
        if (DAT_00561ee2 == sVar7) {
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
LAB_004126d7:
            sVar6 = *(short *)((int)param_1 + 0x22) + -0xf;
          }
LAB_004126df:
          xTrans(0x38,0x1c8,0x10,0xe,0xf,param_2,(int)sVar3,(int)sVar6);
        }
      }
      else if (DAT_00560e52 == 6) {
        sVar3 = 0;
        bVar2 = false;
        do {
          if (((&DAT_00536b30)[sVar3 * 0x1f8] != '\0') && ((&DAT_00536c24)[sVar3 * 0xfc] == sVar7))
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
          if (*(short *)((int)param_1 + 0x22) + -8 < (int)sVar6) goto LAB_004126d7;
          goto LAB_004126df;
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
      if ((&DAT_00537ed0)[iVar1] == '\0') {
        sVar3 = 0x96;
        uVar5 = 0x38;
        sVar6 = 0x20;
      }
      else {
        sVar3 = ((ushort)(byte)(&DAT_00537ed1)[iVar1] % 3) * 0x35 + 0x21;
        sVar6 = ((byte)(&DAT_00537ed1)[iVar1] / 3) * 0x25 + 0x1b;
        uVar5 = 7;
      }
      sVar7 = sVar7 + 1;
      xTrans(uVar5,sVar3,sVar6,8,8,param_2,(int)local_6,(int)local_8);
    } while (sVar7 < DAT_00537e2a);
  }
  return;
}

/* 004127f0 | cStratDisplay_drawStrat | decompiled */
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
  if (0 < DAT_00537e2a) {
    do {
      iVar3 = (int)sVar9;
      iVar6 = iVar3 * 0xde;
      cVar2 = DAT_00564d11;
      if ((byte)(&DAT_00537ed1)[iVar3 * 0xde] == DAT_00560b20) {
        cVar2 = DAT_00564d10;
      }
      if (cVar2 != '\0') {
        (**(code **)(*param_1 + 0x2c))
                  (CONCAT22((short)((uint)&local_4 >> 0x10),(&DAT_00537e2c)[iVar3 * 0x6f]),
                   CONCAT22((short)((uint)(iVar3 * 9) >> 0x10),(&DAT_00537e2e)[iVar3 * 0x6f]),
                   &local_2,&local_4);
        local_2 = local_2 + (short)param_1[6];
        local_4 = local_4 + *(short *)((int)param_1 + 0x1a);
        if (DAT_00560e52 == 4) {
          if (DAT_00561ee2 == sVar9) {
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
LAB_00412970:
              sVar7 = *(short *)((int)param_1 + 0x22) + -0xf;
            }
LAB_00412978:
            xTrans(0x38,0x1c8,0x10,0xe,0xf,param_2,(int)sVar4,(int)sVar7);
          }
        }
        else if (DAT_00560e52 == 6) {
          sVar4 = 0;
          bVar1 = false;
          do {
            if (((&DAT_00536b30)[sVar4 * 0x1f8] != '\0') && ((&DAT_00536c24)[sVar4 * 0xfc] == sVar9)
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
            if (*(short *)((int)param_1 + 0x22) + -8 < (int)sVar7) goto LAB_00412970;
            goto LAB_00412978;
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
        if ((&DAT_00537ed0)[iVar6] == '\0') {
          sVar4 = 0x96;
          uVar5 = 0x38;
          sVar7 = 0x20;
        }
        else {
          sVar4 = ((ushort)(byte)(&DAT_00537ed1)[iVar6] % 3) * 0x35 + 0x21;
          sVar7 = ((byte)(&DAT_00537ed1)[iVar6] / 3) * 0x25 + 0x1b;
          uVar5 = 7;
        }
        xTrans(uVar5,sVar4,sVar7,8,8,param_2,(int)local_2,(int)local_4);
      }
      sVar9 = sVar9 + 1;
    } while (sVar9 < DAT_00537e2a);
  }
  if ((DAT_00564d12 != '\0') && (sVar9 = 0, 0 < DAT_00558872)) {
    do {
      iVar6 = (int)sVar9;
      if ((1 << ((byte)DAT_00560b20 & 0x1f) &
          *(ushort *)
           (&DAT_00503e60 +
           (short)(&DAT_00558874)[iVar6 * 0x5c] * 10 +
           ((short)(&DAT_00558876)[iVar6 * 0x5c] * 10 << (DAT_00503e06 & 0x1f))) & 0xff) != 0) {
        (**(code **)(*param_1 + 0x2c))
                  ((&DAT_00558874)[iVar6 * 0x5c],(&DAT_00558876)[iVar6 * 0x5c],&local_2,&local_4);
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
        if ((&DAT_00558909)[iVar6 * 0xb8] == '\0') {
          uVar8 = 0x72;
        }
        else {
          uVar8 = 0x75;
        }
        xBlit(0x38,uVar8,0x2a,3,3,param_2,(int)local_2,(int)local_4);
      }
      sVar9 = sVar9 + 1;
    } while (sVar9 < DAT_00558872);
  }
  return;
}

/* 00412bc0 | cStratDisplay_drawVectorTo | decompiled */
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
  if (0 < DAT_00537e2a) {
    do {
      iVar2 = (int)local_12;
      iVar1 = iVar2 * 0xde;
      if ((byte)(&DAT_00537ed1)[iVar1] == DAT_00537ce8) {
        local_18 = 0xb;
        local_1a = 0xe;
        (**(code **)(*param_1 + 0x2c))
                  (CONCAT22((short)((uint)&local_10 >> 0x10),(&DAT_00537e2c)[iVar2 * 0x6f]),
                   CONCAT22((short)((uint)(iVar2 * 9) >> 0x10),(&DAT_00537e2e)[iVar2 * 0x6f]),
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
        sStack_14 = ((ushort)(byte)(&DAT_00537ed1)[iVar1] % 3) * 0x35 + 0x21;
        sStack_16 = ((byte)(&DAT_00537ed1)[iVar1] / 3) * 0x25 + 1;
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
                  (CONCAT22((short)((uint)&local_10 >> 0x10),(&DAT_00537e2c)[iVar2 * 0x6f]),
                   (&DAT_00537e2e)[iVar2 * 0x6f],&local_e,&local_10);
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
        if ((&DAT_00537ed0)[iVar1] == '\0') {
          uStack_8 = 0x38;
          sStack_14 = 0x96;
          sStack_16 = 0x20;
        }
        else {
          uStack_8 = 7;
          sStack_14 = ((ushort)(byte)(&DAT_00537ed1)[iVar1] % 3) * 0x35 + 0x21;
          sStack_16 = ((byte)(&DAT_00537ed1)[iVar1] / 3) * 0x25 + 0x1b;
        }
      }
      xTrans(uStack_8,sStack_14,sStack_16,local_18,local_1a,param_2,(int)local_e,(int)local_10);
      local_12 = local_12 + 1;
    } while (local_12 < DAT_00537e2a);
  }
  return;
}

/* 00412ee0 | cStratDisplay_drawCityBox | decompiled */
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
  if ((-1 < param_3) && (param_3 < DAT_00537e2a)) {
    iVar4 = (int)param_3;
    sVar3 = (short)((uint)local_4 >> 0x10);
    (**(code **)(*param_1 + 0x2c))
              (CONCAT22((short)((uint)(iVar4 * 0xde) >> 0x10),(&DAT_00537e2c)[iVar4 * 0x6f]),
               CONCAT22(sVar3,(&DAT_00537e2e)[iVar4 * 0x6f]),local_2);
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

/* 00413000 | cStratDisplay_drawCityOwnersTurn | decompiled */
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
  iVar4 = (int)(short)(*(short *)((int)param_1 + 0x16) + -1) * (int)DAT_00537e2a + DAT_004f9870;
  if (0 < DAT_00537e2a) {
    local_4 = *(code **)(*param_1 + 0x2c);
    do {
      iVar6 = (int)sVar7;
      (*local_4)(CONCAT22((short)((uint)(iVar6 * 0xde) >> 0x10),(&DAT_00537e2c)[iVar6 * 0x6f]),
                 CONCAT22((short)((uint)&local_8 >> 0x10),(&DAT_00537e2e)[iVar6 * 0x6f]),&local_6,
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
    } while (sVar7 < DAT_00537e2a);
  }
  return;
}

/* 00413160 | cStratDisplay_drawMana | decompiled */
void cStratDisplay_drawMana(undefined4 param_1)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  undefined2 uVar4;
  short sVar5;
  
  sVar5 = 0;
  if (0 < DAT_00537e2a) {
    do {
      iVar3 = (int)sVar5;
      iVar1 = iVar3 * 0xde;
      if ((((&DAT_00537ed0)[iVar3 * 0xde] != '\0') && ((&DAT_00537ed4)[iVar1] != 0)) &&
         (bVar2 = (&DAT_00537ed5)[iVar1], bVar2 != 0)) {
        if (3 < bVar2) {
          bVar2 = 4;
        }
        uVar4 = (undefined2)((uint)(iVar3 * 0x25) >> 0x10);
        cStratDisplay_drawManaIcon
                  (param_1,CONCAT22((short)((uint)iVar1 >> 0x10),(&DAT_00537e2c)[iVar3 * 0x6f]),
                   CONCAT22(uVar4,(&DAT_00537e2e)[iVar3 * 0x6f]),
                   CONCAT22((short)((uint)(iVar3 * 0x6f) >> 0x10),(byte)(&DAT_00537ed4)[iVar1] - 1),
                   CONCAT22(uVar4,bVar2 - 1));
      }
      sVar5 = sVar5 + 1;
    } while (sVar5 < DAT_00537e2a);
  }
  return;
}

/* 004131f0 | cStratDisplay_drawSpellData | decompiled */
void __thiscall cStratDisplay_drawSpellData(int param_1,undefined4 param_2)

{
  short sVar1;
  int iVar2;
  short sVar3;
  
  sVar3 = 0;
  if (0 < DAT_005717c8) {
    do {
      iVar2 = (int)sVar3;
      sVar1 = *(short *)(param_1 + 0x16) - sVar3;
      sVar3 = sVar3 + 1;
      cStratDisplay_drawSpellIcon
                (param_2,CONCAT22((short)((uint)(iVar2 * 0x6a) >> 0x10),
                                  (&DAT_005717d0)[iVar2 * 0x35]),
                 CONCAT22((short)((uint)(iVar2 * 0x69) >> 0x10),(&DAT_005717d2)[iVar2 * 0x35]),
                 CONCAT31((int3)(CONCAT22((short)((uint)(iVar2 * 0x15) >> 0x10),sVar1) >> 8),
                          sVar1 == 0));
    } while (sVar3 < DAT_005717c8);
  }
  return;
}

/* 00413250 | cStratDisplay_drawHeroIcon | decompiled */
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

/* 004133b0 | cStratDisplay_drawExpRuinIcon | decompiled */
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

/* 00413470 | cStratDisplay_drawArmyPos | decompiled */
void __thiscall cStratDisplay_drawArmyPos(int *param_1,undefined4 param_2)

{
  uint unaff_EBX;
  uint uVar1;
  short sVar2;
  uint unaff_EDI;
  short local_4;
  short local_2;
  
  uVar1 = unaff_EBX & 0xffff0000;
  if (0 < *(short *)((int)param_1 + 0x22)) {
    do {
      unaff_EDI = unaff_EDI & 0xffff0000;
      if (0 < (short)param_1[8]) {
        do {
          if ((((uVar1 & 1) == 0) || ((unaff_EDI & 1) != 0)) &&
             (((unaff_EDI & 1) == 0 || ((uVar1 & 1) != 0)))) {
            (**(code **)(*param_1 + 0x28))(unaff_EDI,uVar1,&local_2,&local_4,0,0);
            if (*(char *)((*(ushort *)
                            (&DAT_00503e5a + local_2 * 10 + (local_4 * 10 << (DAT_00503e06 & 0x1f)))
                          & 0xff) + DAT_0057275c) == '\0') {
              xSetPixelBM_long_int_int_short(param_2,(int)(short)unaff_EDI,(int)(short)uVar1,10);
            }
          }
          sVar2 = (short)unaff_EDI + 1;
          unaff_EDI = CONCAT22((short)(unaff_EDI >> 0x10),sVar2);
        } while (sVar2 < (short)param_1[8]);
      }
      sVar2 = (short)uVar1 + 1;
      uVar1 = CONCAT22((short)(uVar1 >> 0x10),sVar2);
    } while (sVar2 < *(short *)((int)param_1 + 0x22));
  }
  return;
}

/* 00413540 | cStratDisplay_drawProduction | decompiled */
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
  
  local_10 = CONCAT22(local_10._2_2_,DAT_00537ce8);
  sVar13 = 0;
  if (0 < DAT_00537e2a) {
    local_c[0] = (uint)DAT_00537ce8;
    do {
      iVar5 = (int)sVar13;
      if ((byte)(&DAT_00537ed1)[iVar5 * 0xde] == local_c[0]) {
        (**(code **)(*param_1 + 0x2c))
                  (CONCAT22((short)((uint)&local_14 >> 0x10),(&DAT_00537e2c)[iVar5 * 0x6f]),
                   CONCAT22((short)((uint)(iVar5 * 9) >> 0x10),(&DAT_00537e2e)[iVar5 * 0x6f]),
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
        bVar3 = false;
        uVar8 = local_1e >> 8;
        local_1e = local_1e & 0xffffff00;
        if ((-1 < (char)(&DAT_00537f06)[iVar5 * 0xde]) && (param_3 != '\0')) {
          bVar3 = true;
        }
        if ((param_3 != '\0') && (sVar10 = 0, 0 < DAT_00537e2a)) {
          do {
            if ((char)(&DAT_00537f06)[sVar10 * 0xde] == sVar13) {
              local_1e = CONCAT31((int3)uVar8,1);
              break;
            }
            sVar10 = sVar10 + 1;
          } while (sVar10 < DAT_00537e2a);
        }
        if ((&DAT_00537f04)[iVar5 * 0xde] == '\0') {
          if (param_4 == sVar13) {
            if (!bVar3) {
              if ((char)local_1e == '\0') {
                uVar4 = 0x68;
              }
              else {
                uVar4 = 0x8c;
              }
              goto LAB_00413710;
            }
            uVar4 = 0x68;
            uVar11 = 0x2a;
          }
          else {
            if (!bVar3) {
              if ((char)local_1e == '\0') {
                uVar4 = 0x56;
              }
              else {
                uVar4 = 0x7a;
              }
              goto LAB_00413710;
            }
            uVar4 = 0x56;
            uVar11 = 0x2a;
          }
        }
        else if (param_4 == sVar13) {
          if (bVar3) {
            uVar4 = 0x5f;
            uVar11 = 0x2a;
          }
          else {
            if ((char)local_1e == '\0') {
              uVar4 = 0x5f;
            }
            else {
              uVar4 = 0x83;
            }
LAB_00413710:
            uVar11 = 0x20;
          }
        }
        else {
          if (!bVar3) {
            if ((char)local_1e == '\0') {
              uVar4 = 0x4d;
            }
            else {
              uVar4 = 0x71;
            }
            goto LAB_00413710;
          }
          uVar4 = 0x4d;
          uVar11 = 0x2a;
        }
        xTrans(0x38,uVar4,uVar11,10,10,param_2,(int)local_12,(int)local_14);
      }
      sVar13 = sVar13 + 1;
    } while (sVar13 < DAT_00537e2a);
  }
  if ((param_3 != '\0') && (local_1e = local_1e & 0xffff0000, 0 < DAT_00537e2a)) {
    local_10 = (uint)(short)local_10;
    do {
      iVar6 = (int)(short)local_1e;
      iVar5 = iVar6 * 0xde;
      if (((byte)(&DAT_00537ed1)[iVar6 * 0xde] == local_10) && (-1 < (char)(&DAT_00537f06)[iVar5]))
      {
        iVar7 = (int)(char)(&DAT_00537f06)[iVar5];
        uVar4 = (undefined2)((uint)(iVar7 * 0x25) >> 0x10);
        cStratDisplay_drawLine
                  (param_2,CONCAT22(uVar4,(&DAT_00537e2c)[iVar6 * 0x6f]),
                   CONCAT22((short)((uint)(iVar7 * 9) >> 0x10),(&DAT_00537e2e)[iVar6 * 0x6f]),
                   CONCAT22((short)((uint)(iVar7 * 0xde) >> 0x10),(&DAT_00537e2c)[iVar7 * 0x6f]),
                   CONCAT22(uVar4,(&DAT_00537e2e)[iVar7 * 0x6f]),0x48);
        uVar4 = getVectoringDistance(local_1e,(short)(char)(&DAT_00537f06)[iVar5]);
        switch(uVar4) {
        case 0xfffb:
          pcVar15 = &DAT_004f9884;
          break;
        case 0xfffc:
          pcVar15 = &DAT_004f9888;
          break;
        case 0xfffd:
          pcVar15 = &DAT_004f988c;
          break;
        case 0xfffe:
          pcVar15 = &DAT_004f9890;
          break;
        case 0xffff:
          pcVar15 = (char *)&DAT_004f90f4;
          break;
        default:
          local_c[0] = local_c[0] & 0xffffff00;
          goto LAB_0041385c;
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
LAB_0041385c:
        if ((char)local_c[0] != '\0') {
          pcVar2 = *(code **)(*param_1 + 0x2c);
          (*pcVar2)(CONCAT22((short)((uint)&sStack_18 >> 0x10),(&DAT_00537e2c)[iVar6 * 0x6f]),
                    CONCAT22(extraout_var,(&DAT_00537e2e)[iVar6 * 0x6f]),(int)&local_1e + 2,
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
                             (&DAT_00537e2c)[(char)(&DAT_00537f06)[iVar5] * 0x6f]),
                    CONCAT22((short)((uint)iVar5 >> 0x10),
                             (&DAT_00537e2e)[(char)(&DAT_00537f06)[iVar5] * 0x6f]),&stack0xffffffd6,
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
    } while (sVar13 < DAT_00537e2a);
  }
  return;
}

/* 004139d0 | cStratDisplay_drawPointIcon | decompiled */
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

/* 00413a90 | cStratDisplay_drawLine | decompiled */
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

/* 00413ba0 | cStratDisplay_drawArmy | decompiled */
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
  
  sVar2 = DAT_00537ce8;
  sVar5 = 1;
  if (1 < DAT_0054fe50) {
    do {
      iVar3 = (int)sVar5;
      iVar1 = iVar3 * 0x1c;
      if ((*(byte *)((int)&DAT_0054fe62 + iVar1 + 1) & 0x40) != 0) {
        uVar4 = (uint)(((&DAT_0054fe5e)[iVar3 * 0xe] & 0x1e0) >> 5);
        if (((((int)param_3 == uVar4) || (param_3 < 0)) &&
            ((((ushort)(&DAT_0054fe5e)[iVar3 * 0xe] & 0x1f) == (int)param_4 || (param_4 < 0)))) &&
           ((((int)sVar2 != uVar4 || (param_5 != '\0')) && (((&DAT_0054fe65)[iVar1] & 0x40) == 0))))
        {
          (**(code **)(*param_1 + 0x2c))
                    (CONCAT22((short)((uint)&local_4 >> 0x10),*(undefined2 *)(&DAT_0054fe52 + iVar1)
                             ),*(undefined2 *)(&DAT_0054fe54 + iVar1),&local_2,&local_4);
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
          xTrans(7,((((&DAT_0054fe5e)[iVar3 * 0xe] & 0x1e0) >> 5) % 3) * 0x35 + 0x21,
                 ((ushort)(((ushort)(&DAT_0054fe5e)[iVar3 * 0xe] & 0xffff01e0) / 3) >> 5) * 0x25 +
                 0x10,9,10,param_2,(int)local_2,(int)local_4);
        }
      }
      sVar5 = sVar5 + 1;
    } while (sVar5 < DAT_0054fe50);
  }
  return;
}

/* 00413d40 | cStratDisplay_drawHeroes | decompiled */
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
  
  sVar2 = DAT_00537ce8;
  local_2 = 1;
  sVar12 = 0;
  sVar11 = DAT_00537ce8 >> 0xf;
  if (1 < DAT_0054fe50) {
    do {
      uVar3 = (uint)local_2;
      iVar10 = uVar3 * 0x1c;
      uVar8 = uVar3;
      if (((&DAT_0054fe62)[uVar3 * 0xe] & 0x4000) == 0) {
LAB_00413df3:
        if (((&DAT_0054fe62)[uVar3 * 0xe] & 0x4000) != 0) {
          uVar8 = CONCAT22((short)(uVar8 >> 0x10),(&DAT_0054fe5e)[uVar3 * 0xe]) & 0xffff01e0;
          if (((((uVar8 >> 5 & 0x7ff) == (int)sVar2) && (*(short *)(&DAT_0054fe52 + iVar10) < 0)) &&
              ((*(short *)(&DAT_0054fe54 + iVar10) < 0 &&
               ((((byte)(&DAT_0054fe5e)[uVar3 * 0xe] & 0x1f) == 0x10 &&
                (-1 < (char)(&DAT_0054fe5c)[iVar10])))))) &&
             (iVar10 = (int)(char)(&DAT_0054fe5c)[iVar10], iVar10 <= DAT_00537e2a + -1)) {
            if (*(short *)(param_1 + 0x16) != sVar12) {
              sVar7 = *(short *)(param_1 + 0x16) - sVar12;
              uVar13 = 1;
              uVar4 = CONCAT22((short)((uint)(iVar10 * 0x25) >> 0x10),(&DAT_00537e2e)[iVar10 * 0x6f]
                              );
              uVar5 = CONCAT22((short)((uint)(iVar10 * 0xde) >> 0x10),(&DAT_00537e2c)[iVar10 * 0x6f]
                              );
              uVar6 = CONCAT31((int3)(CONCAT22((short)(uVar8 >> 0x10),sVar7) >> 8),sVar7 == 0);
              goto LAB_00413e85;
            }
            goto LAB_00413e8c;
          }
        }
      }
      else {
        uVar1 = (&DAT_0054fe5e)[uVar3 * 0xe];
        uVar8 = CONCAT22(local_2 >> 0xf,uVar1);
        if (((((uint)((uVar1 & 0x1e0) >> 5) != (int)sVar2) ||
             (uVar5 = CONCAT22(sVar11,*(short *)(&DAT_0054fe52 + iVar10)),
             *(short *)(&DAT_0054fe52 + iVar10) < 0)) ||
            (uVar4 = (uint)*(ushort *)(&DAT_0054fe54 + iVar10),
            (short)*(ushort *)(&DAT_0054fe54 + iVar10) < 0)) ||
           (uVar8 = CONCAT31((int3)(uVar8 >> 8),(char)uVar1) & 0xffffff1f, (char)uVar8 != '\x10'))
        goto LAB_00413df3;
        if (*(short *)(param_1 + 0x16) != sVar12) {
          sVar7 = *(short *)(param_1 + 0x16) - sVar12;
          uVar13 = 0;
          uVar6 = CONCAT31((int3)(CONCAT22((short)(uVar8 >> 0x10),sVar7) >> 8),sVar7 == 0);
LAB_00413e85:
          cStratDisplay_drawHeroIcon(param_2,uVar5,uVar4,uVar6,uVar13);
        }
LAB_00413e8c:
        sVar12 = sVar12 + 1;
      }
      local_2 = local_2 + 1;
    } while (local_2 < DAT_0054fe50);
  }
  local_2 = 1;
  sVar12 = 0;
  if (1 < DAT_0054fe50) {
    do {
      iVar9 = (int)local_2;
      iVar10 = iVar9 * 0x1c;
      if (((&DAT_0054fe62)[iVar9 * 0xe] & 0x4000) == 0) {
LAB_00413f43:
        if ((((((&DAT_0054fe62)[iVar9 * 0xe] & 0x4000) != 0) &&
             ((uint)(((&DAT_0054fe5e)[iVar9 * 0xe] & 0x1e0) >> 5) == (int)sVar2)) &&
            ((*(short *)(&DAT_0054fe52 + iVar10) < 0 &&
             ((*(short *)(&DAT_0054fe54 + iVar10) < 0 &&
              (((byte)(&DAT_0054fe5e)[iVar9 * 0xe] & 0x1f) == 0x10)))))) &&
           (-1 < (char)(&DAT_0054fe5c)[iVar10])) {
          iVar10 = (int)(char)(&DAT_0054fe5c)[iVar10];
          if (iVar10 <= DAT_00537e2a + -1) {
            if (*(short *)(param_1 + 0x16) == sVar12) {
              sVar7 = *(short *)(param_1 + 0x16) - sVar12;
              uVar13 = 1;
              uVar8 = CONCAT22((short)((uint)(iVar10 * 0x25) >> 0x10),(&DAT_00537e2e)[iVar10 * 0x6f]
                              );
              uVar5 = CONCAT22((short)((uint)(iVar10 * 0xde) >> 0x10),(&DAT_00537e2c)[iVar10 * 0x6f]
                              );
              uVar6 = CONCAT31((int3)(CONCAT22((short)((uint)(DAT_00537e2a + -1) >> 0x10),sVar7) >>
                                     8),sVar7 == 0);
              goto LAB_00413fd5;
            }
            goto LAB_00413fdc;
          }
        }
      }
      else {
        uVar1 = (&DAT_0054fe5e)[iVar9 * 0xe];
        if (((((uint)((uVar1 & 0x1e0) >> 5) != (int)sVar2) ||
             (uVar5 = CONCAT22(sVar11,*(short *)(&DAT_0054fe52 + iVar10)),
             *(short *)(&DAT_0054fe52 + iVar10) < 0)) ||
            (uVar8 = (uint)*(ushort *)(&DAT_0054fe54 + iVar10),
            (short)*(ushort *)(&DAT_0054fe54 + iVar10) < 0)) ||
           (uVar3 = CONCAT31((int3)(CONCAT22(local_2 >> 0xf,uVar1) >> 8),(char)uVar1) & 0xffffff1f,
           (char)uVar3 != '\x10')) goto LAB_00413f43;
        if (*(short *)(param_1 + 0x16) == sVar12) {
          sVar7 = *(short *)(param_1 + 0x16) - sVar12;
          uVar13 = 0;
          uVar6 = CONCAT31((int3)(CONCAT22((short)(uVar3 >> 0x10),sVar7) >> 8),sVar7 == 0);
LAB_00413fd5:
          cStratDisplay_drawHeroIcon(param_2,uVar5,uVar8,uVar6,uVar13);
        }
LAB_00413fdc:
        sVar12 = sVar12 + 1;
      }
      local_2 = local_2 + 1;
    } while (local_2 < DAT_0054fe50);
  }
  return;
}

/* 00414000 | cStratDisplay_drawFrpt | decompiled */
void __thiscall cStratDisplay_drawFrpt(int param_1,undefined4 param_2)

{
  int iVar1;
  ushort uVar2;
  short sVar3;
  int iVar4;
  short sVar5;
  short sVar6;
  
  uVar2 = DAT_00537ce8;
  sVar5 = 0;
  sVar6 = 0;
  do {
    iVar4 = (int)sVar6;
    iVar1 = iVar4 * 0x32;
    if (((&DAT_00560e8c)[iVar1] != '\0') && ((byte)(&DAT_00560e91)[iVar1] == uVar2)) {
      sVar3 = *(short *)(param_1 + 0x16) - sVar5;
      sVar5 = sVar5 + 1;
      cStratDisplay_drawFrptIcon
                (param_2,CONCAT22((short)((uint)iVar1 >> 0x10),(&DAT_00560ea2)[iVar4 * 0x19]),
                 CONCAT22((short)uVar2 >> 0xf,(&DAT_00560ea4)[iVar4 * 0x19]),
                 CONCAT11((char)((ushort)sVar3 >> 8),sVar3 == 0));
    }
    sVar6 = sVar6 + 1;
  } while (sVar6 < 0x50);
  return;
}

/* 00414090 | cStratDisplay_drawQuest | decompiled */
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
  iVar5 = DAT_00537ce8 * 0x10;
  if ((&DAT_0055edc4)[iVar5] != '\0') {
    local_9 = 0;
    iVar6 = *(short *)(&DAT_0055edc6 + iVar5) * 0x1c;
    sVar7 = *(short *)(&DAT_0054fe52 + iVar6);
    uVar8 = *(undefined2 *)(&DAT_0054fe54 + iVar6);
    if (((sVar7 < 0) && (-1 < (char)(&DAT_0054fe5c)[iVar6])) &&
       (iVar6 = (int)(short)(char)(&DAT_0054fe5c)[iVar6], iVar6 <= DAT_00537e2a + -1)) {
      local_9 = 1;
      sVar7 = (&DAT_00537e2c)[iVar6 * 0x6f];
      uVar8 = (&DAT_00537e2e)[iVar6 * 0x6f];
    }
    uVar11 = (undefined2)((uint)(&DAT_0055edc4 + iVar5) >> 0x10);
    switch(*(undefined2 *)(&DAT_0055edc8 + iVar5)) {
    case 1:
    case 2:
    case 7:
    case 8:
      iVar5 = (int)*(short *)(&DAT_0055edca + iVar5);
      cStratDisplay_drawLine
                (param_2,sVar7,uVar8,
                 CONCAT22((short)((uint)(iVar5 * 0xde) >> 0x10),(&DAT_00537e2c)[iVar5 * 0x6f]),
                 CONCAT22((short)((uint)(iVar5 * 0x25) >> 0x10),(&DAT_00537e2e)[iVar5 * 0x6f]),0x48)
      ;
      cStratDisplay_drawHeroIcon(param_2,sVar7,uVar8,1,local_9);
      return;
    case 3:
      cStratDisplay_drawHeroIcon(param_2,sVar7,uVar8,1,local_9);
      return;
    case 4:
      uVar1 = (&DAT_00558874)[*(short *)(&DAT_0055edca + iVar5) * 0x5c];
      uVar2 = (&DAT_00558876)[*(short *)(&DAT_0055edca + iVar5) * 0x5c];
      uStack_6 = (undefined1)uVar2;
      cStratDisplay_drawLine
                (param_2,sVar7,uVar8,CONCAT22(uVar11,uVar1),CONCAT22(param_1,uVar2),0x48);
      cStratDisplay_drawHeroIcon(param_2,sVar7,uVar8,1,CONCAT13(uStack_6,(uint3)local_9));
      cStratDisplay_drawPointIcon(param_2,CONCAT22(uVar11,uVar1),CONCAT22(param_1,uVar2));
      return;
    case 5:
      cStratDisplay_drawHeroIcon(param_2,sVar7,uVar8,1,local_9);
      cStratDisplay_drawArmy
                (param_2,CONCAT22(extraout_var_00,*(undefined2 *)(&DAT_0055edcc + iVar5)),0xffffffff
                 ,0);
      return;
    case 6:
    case 10:
      uVar1 = (&DAT_0055acb6)[*(short *)(&DAT_0055edca + iVar5) * 0x4b];
      uVar2 = (&DAT_0055acb8)[*(short *)(&DAT_0055edca + iVar5) * 0x4b];
      uStack_6 = (undefined1)uVar2;
      cStratDisplay_drawLine
                (param_2,sVar7,uVar8,CONCAT22(uVar11,uVar1),CONCAT22(param_1,uVar2),0x48);
      cStratDisplay_drawHeroIcon(param_2,sVar7,uVar8,1,CONCAT13(uStack_6,(uint3)local_9));
      cStratDisplay_drawPointIcon(param_2,CONCAT22(uVar11,uVar1),CONCAT22(param_1,uVar2));
      return;
    case 9:
      iVar5 = (int)*(short *)(&DAT_0055edca + iVar5);
      bVar3 = (&DAT_0055cc24)[iVar5 * 0xd8] & 3;
      if (bVar3 == 3) {
        bStack_8 = (byte)(&DAT_0055cc1e)[iVar5 * 0x6c];
        uStack_7 = (undefined1)((ushort)(&DAT_0055cc1e)[iVar5 * 0x6c] >> 8);
        uStack_6 = (undefined1)(&DAT_0055cc20)[iVar5 * 0x6c];
        uStack_5 = (undefined1)((ushort)(&DAT_0055cc20)[iVar5 * 0x6c] >> 8);
      }
      else {
        if (bVar3 == 1) {
          sVar4 = 1;
          sVar9 = -1;
          if (1 < DAT_0054fe50) {
            do {
              if (((((&DAT_0054fe62)[sVar4 * 0xe] & 0x4000) != 0) &&
                  (((byte)(&DAT_0054fe5e)[sVar4 * 0xe] & 0x1f) == 0x10)) &&
                 (sVar9 = sVar4,
                 (int)(short)(&DAT_0055cc22)[iVar5 * 0x6c] ==
                 (uint)(((&DAT_0054fe62)[sVar4 * 0xe] & 0x3f00) >> 8))) break;
              sVar4 = sVar4 + 1;
              sVar9 = -1;
            } while (sVar4 < DAT_0054fe50);
          }
          if (sVar9 < 0) {
            return;
          }
          sVar4 = *(short *)(&DAT_0054fe52 + sVar9 * 0x1c);
          iVar5 = sVar9 * 0x1c;
          sVar9 = *(short *)(&DAT_0054fe54 + iVar5);
          bStack_8 = (byte)sVar4;
          uStack_7 = (undefined1)((ushort)sVar4 >> 8);
          uStack_6 = (undefined1)sVar9;
          uStack_5 = (undefined1)((ushort)sVar9 >> 8);
          if ((-1 < sVar4) && (-1 < sVar9)) goto LAB_004143e9;
          uVar11 = (&DAT_00537e2e)[(char)(&DAT_0054fe5c)[iVar5] * 0x6f];
          bStack_8 = (byte)(&DAT_00537e2c)[(char)(&DAT_0054fe5c)[iVar5] * 0x6f];
          uStack_7 = (undefined1)((ushort)(&DAT_00537e2c)[(char)(&DAT_0054fe5c)[iVar5] * 0x6f] >> 8)
          ;
        }
        else {
          if (bVar3 != 2) goto LAB_004143e9;
          uVar11 = (&DAT_00558876)[(short)(&DAT_0055cc22)[iVar5 * 0x6c] * 0x5c];
          bStack_8 = (byte)(&DAT_00558874)[(short)(&DAT_0055cc22)[iVar5 * 0x6c] * 0x5c];
          uStack_7 = (undefined1)
                     ((ushort)(&DAT_00558874)[(short)(&DAT_0055cc22)[iVar5 * 0x6c] * 0x5c] >> 8);
        }
        uStack_6 = (undefined1)uVar11;
        uStack_5 = (undefined1)((ushort)uVar11 >> 8);
      }
LAB_004143e9:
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
      iVar5 = *(short *)(&DAT_0055edca + iVar5) * 0x1c;
      uVar10 = CONCAT22(uVar11,*(short *)(&DAT_0054fe52 + iVar5));
      uStack_6 = (undefined1)*(undefined2 *)(&DAT_0054fe54 + iVar5);
      uStack_5 = (undefined1)((ushort)*(undefined2 *)(&DAT_0054fe54 + iVar5) >> 8);
      if (((*(short *)(&DAT_0054fe52 + iVar5) < 0) && (-1 < (char)(&DAT_0054fe5c)[iVar5])) &&
         (iVar5 = (int)(short)(char)(&DAT_0054fe5c)[iVar5], iVar5 <= DAT_00537e2a + -1)) {
        bStack_8 = 1;
        uVar10 = CONCAT22(uVar11,(&DAT_00537e2c)[iVar5 * 0x6f]);
        uStack_6 = (undefined1)(&DAT_00537e2e)[iVar5 * 0x6f];
        uStack_5 = (undefined1)((ushort)(&DAT_00537e2e)[iVar5 * 0x6f] >> 8);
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
                (param_2,CONCAT22(extraout_var,*(undefined2 *)(&DAT_0055edcc + iVar5)),
                 CONCAT22(extraout_var_01,*(undefined2 *)(&DAT_0055edca + iVar5)),0);
    }
  }
  return;
}

/* 00414560 | cStratDisplay_drawSpellIcon | decompiled */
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

/* 00414670 | cStratDisplay_drawFrptIcon | decompiled */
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

/* 00414780 | cStratDisplay_drawManaIcon | decompiled */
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
  short sVar11;
  undefined4 unaff_ESI;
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
  sVar12 = local_8;
  switch(param_6) {
  case 0:
    local_e = 0x136;
    uStack_c = CONCAT22(0xb,(undefined2)uStack_c);
    sVar12 = 0xb;
    break;
  case 1:
    local_e = 0x141;
    uStack_c = CONCAT22(0xd,(undefined2)uStack_c);
    sVar12 = 0xd;
    break;
  case 2:
    local_e = 0x14e;
    uStack_c = CONCAT22(0xf,(undefined2)uStack_c);
    sVar12 = 0xf;
    break;
  case 3:
    local_e = 0x15d;
    uStack_c = CONCAT22(0x11,(undefined2)uStack_c);
    sVar12 = 0x11;
  }
  (**(code **)(*param_1 + 0x2c))
            (CONCAT22((short)((uint)((int)&local_14 + 2) >> 0x10),param_3),param_4,local_10,
             (int)&local_14 + 2);
  uVar5 = uStack_c;
  sVar1 = (short)unaff_EBX + (short)param_1[6];
  sVar9 = (sVar1 - sVar12) + -4;
  sVar2 = (short)((uint)unaff_ESI >> 0x10) + *(short *)((int)param_1 + 0x1a);
  sVar6 = sVar1 + 0xc;
  sVar7 = (sVar2 - sStack_1a) + -4;
  local_14 = (int)sVar12;
  sVar8 = sVar2 + 0xc;
  bVar3 = sVar6 + local_14 < (int)(short)param_1[8];
  sVar11 = -1;
  bVar4 = (int)sVar8 + (int)sStack_1a < (int)*(short *)((int)param_1 + 0x22);
  sStack_1c = -1;
  if (((((-1 < sVar9) && (sVar10 = sVar9, -1 < sVar7)) || ((bVar3 && (sVar10 = sVar6, -1 < sVar7))))
      || ((sVar7 = sVar8, -1 < sVar9 && (sVar10 = sVar9, bVar4)))) ||
     ((bVar3 && (sVar10 = sVar6, bVar4)))) {
    sVar11 = sVar10;
    sStack_1c = sVar7;
  }
  if ((-1 < sVar11) && (-1 < sStack_1c)) {
    xLineBM_long_int_int_int_int_short
              (uStack_c,(int)(sVar12 / 2) + (int)sVar11,(int)(sStack_1a / 2) + (int)sStack_1c,
               sVar1 + 4,sVar2 + 4,CONCAT22(sVar2,(short)unaff_ESI));
    xTrans(0x38,(int)(short)((uint)unaff_EBX >> 0x10),(int)(short)(param_5 * 0x11),local_14,
           (int)sStack_1a,uVar5,(int)sVar11,(int)sStack_1c);
  }
  return;
}

/* 004149c0 | cStratDisplay_drawRuins | decompiled */
void __thiscall cStratDisplay_drawRuins(int param_1,undefined4 param_2)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  short sVar5;
  
  sVar5 = 0;
  bVar2 = (byte)DAT_00537ce8 & 0x1f;
  if (0 < DAT_00558872) {
    do {
      if (((DAT_0053c393 & 0x10) == 0) ||
         ((ushort)(1 << bVar2 & (ushort)(byte)(&DAT_0055890f)[sVar5 * 0xb8]) != 0)) {
        iVar3 = (int)sVar5;
        iVar1 = iVar3 * 0xb8;
        if ((&DAT_00558909)[iVar1] == '\0') {
          uVar4 = CONCAT22((short)(-(uint)((&DAT_0055890e)[iVar1] == '\0') >> 0x10),
                           (short)-(uint)((&DAT_0055890e)[iVar1] == '\0') + 2);
        }
        else {
          uVar4 = iVar3 * 0x17 & 0xffff0000;
        }
        cStratDisplay_drawRuinIcon
                  (param_2,CONCAT22((short)((uint)iVar1 >> 0x10),(&DAT_00558874)[iVar3 * 0x5c]),
                   CONCAT22((short)(uVar4 >> 0x10),(&DAT_00558876)[iVar3 * 0x5c]),uVar4,
                   *(short *)(param_1 + 0x16) == sVar5);
      }
      sVar5 = sVar5 + 1;
    } while (sVar5 < DAT_00558872);
  }
  return;
}

/* 00414a80 | cStratDisplay_drawRuinIcon | decompiled */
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

/* 00414b60 | cStratDisplay_drawSites | decompiled */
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
  if (0 < DAT_0055acb4) {
    do {
      sVar5 = (short)uVar6;
      iVar2 = (int)sVar5;
      unaff_EBP = unaff_EBP & 0xffff0000;
      if (*(short *)(&DAT_0055ca1c + (uint)(byte)(&DAT_0055ad4a)[iVar2 * 0x96] * 0x2e) != 0x13) {
        unaff_EBP = (*(short *)(&DAT_0055ca1c + (uint)(byte)(&DAT_0055ad4a)[iVar2 * 0x96] * 0x2e) ==
                    10) + 1;
      }
      sVar1 = getSiteCity(uVar6);
      uVar4 = extraout_var;
      if (-1 < sVar1) {
        iVar3 = (int)sVar1;
        cStratDisplay_drawLine
                  (param_2,(&DAT_0055acb6)[iVar2 * 0x4b],
                   CONCAT22((short)((uint)(iVar3 * 0xde) >> 0x10),(&DAT_0055acb8)[iVar2 * 0x4b]),
                   CONCAT22((short)((uint)(iVar3 * 0x6f) >> 0x10),(&DAT_00537e2c)[iVar3 * 0x6f]),
                   (&DAT_00537e2e)[iVar3 * 0x6f],(-(*(short *)(param_1 + 0x16) == sVar5) & 5U) + 10)
        ;
        uVar4 = extraout_var_00;
      }
      uVar6 = CONCAT22((short)(uVar6 >> 0x10),sVar5 + 1);
      cStratDisplay_drawSiteIcon
                (param_2,CONCAT22(uVar4,(&DAT_0055acb6)[iVar2 * 0x4b]),(&DAT_0055acb8)[iVar2 * 0x4b]
                 ,unaff_EBP,*(short *)(param_1 + 0x16) == sVar5);
    } while ((short)(sVar5 + 1) < DAT_0055acb4);
  }
  return;
}

/* 00414c70 | cStratDisplay_drawSiteIcon | decompiled */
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

/* 00414d50 | cStratDisplay_drawArmies | decompiled */
void cStratDisplay_drawArmies(undefined4 param_1)

{
  int iVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  uint unaff_EBX;
  short sVar5;
  
  sVar5 = 1;
  if (1 < DAT_0054fe50) {
    do {
      iVar4 = (int)sVar5;
      iVar1 = iVar4 * 0x1c;
      if ((*(byte *)((int)&DAT_0054fe62 + iVar1 + 1) & 0x40) != 0) {
        unaff_EBX = CONCAT22((short)(unaff_EBX >> 0x10),(&DAT_0054fe5e)[iVar4 * 0xe]) & 0xffff01e0;
        if (((ushort)unaff_EBX < 0x100) && (sVar2 = *(short *)(&DAT_0054fe52 + iVar1), -1 < sVar2))
        {
          sVar3 = *(short *)(&DAT_0054fe54 + iVar1);
          if ((((-1 < sVar3) &&
               ((((&DAT_0054fe65)[iVar1] & 0x40) == 0 ||
                ((uint)(((&DAT_0054fe5e)[iVar4 * 0xe] & 0x1e0) >> 5) == (int)DAT_00560b20)))) &&
              ((iVar1 = sVar2 * 10 + (sVar3 * 10 << (DAT_00503e06 & 0x1f)),
               ((byte)((ushort)*(undefined2 *)(&DAT_00503e58 + iVar1 + 2) >> 8) & 7) != 3 ||
               (((&DAT_00503e58)[iVar1 + 8] & 0x80) != 0)))) &&
             (((DAT_0053c38c._2_1_ & 0x20) == 0 || (((&DAT_00503e58)[iVar1 + 3] & 0x20) == 0)))) {
            unaff_EBX = CONCAT22((short)(unaff_EBX >> 0x10),(ushort)unaff_EBX >> 5);
            cStratDisplay_drawArmyIcon
                      (param_1,sVar2,CONCAT22((short)((uint)(iVar4 * 7) >> 0x10),sVar3),unaff_EBX);
          }
        }
      }
      sVar5 = sVar5 + 1;
    } while (sVar5 < DAT_0054fe50);
  }
  return;
}

/* 00414e50 | cStratDisplay_drawArmyIcon | decompiled */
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

/* 00414f40 | cStratDisplay_drawDeeds | decompiled */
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
  psVar5 = (short *)(DAT_00537ce8 * 5);
  sVar8 = 0;
  sVar13 = 0;
  do {
    if ((&DAT_0055ff34)[((int)sVar13 + (int)psVar5) * 0x18] != '\0') {
      if (*(short *)(param_1 + 0x16) == sVar8) {
        uVar6 = 0xffffffff;
        pcVar12 = &DAT_0055ff35 + ((int)psVar5 + (int)sVar13) * 0x18;
        goto code_r0x00414fba;
      }
      sVar8 = sVar8 + 1;
    }
    sVar13 = sVar13 + 1;
  } while (sVar13 < 5);
  goto LAB_00414feb;
  while( true ) {
    uVar6 = uVar6 - 1;
    pcVar16 = pcVar12 + 1;
    cVar1 = *pcVar12;
    pcVar12 = pcVar16;
    if (cVar1 == '\0') break;
code_r0x00414fba:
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
  sVar11 = *(short *)(&DAT_0055ff46 + (DAT_00537ce8 * 5 + (int)sVar13) * 0x18);
LAB_00414feb:
  if ((sVar11 == -2) && (local_34 = 0, psVar9 = DAT_004f9870, 0 < sVar3)) {
LAB_0041500e:
    if (sVar11 == -2) {
      sVar13 = 0;
      if (0 < psVar9[1]) {
        do {
          psVar5 = (short *)CONCAT22((short)((uint)(sVar13 * 7) >> 0x10),DAT_00537ce8);
          if (((psVar9 + sVar13 * 0xe + 3)[1] == DAT_00537ce8) && (psVar9[sVar13 * 0xe + 3] == 0xe))
          {
            if (*(short *)(param_1 + 0x16) == sVar8) {
              uVar6 = 0xffffffff;
              psVar5 = psVar9 + sVar13 * 0xe + 3;
              psVar14 = psVar9 + sVar13 * 0xe + 6;
              goto code_r0x0041507c;
            }
            sVar8 = sVar8 + 1;
          }
          sVar13 = sVar13 + 1;
        } while (sVar13 < psVar9[1]);
      }
      goto LAB_0041509a;
    }
  }
LAB_004150bb:
  bVar2 = true;
  sVar8 = 0;
  while (((iVar4 = (DAT_00537ce8 * 5 + (int)sVar8) * 0x18, (&DAT_0055ff34)[iVar4] == '\0' ||
          (*(short *)(&DAT_0055ff46 + iVar4) != sVar11)) ||
         (iVar4 = _stricmp(&DAT_0055ff35 + iVar4,local_28), iVar4 != 0))) {
    sVar8 = sVar8 + 1;
    if (4 < sVar8) {
LAB_00415152:
      local_34 = 0;
      psVar9 = DAT_004f9870;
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
  iVar4 = (DAT_00537ce8 * 5 + (int)sVar8) * 0x18;
  local_3a = *(short *)(&DAT_0055ff48 + iVar4);
  sStack_38 = *(short *)(&DAT_0055ff4a + iVar4);
  cStratDisplay_drawHeroIcon
            (param_2,CONCAT22(sVar8 >> 0xf,local_3a),
             CONCAT22((short)((uint)iVar4 >> 0x10),sStack_38),1,0);
  bVar2 = false;
  goto LAB_00415152;
  while( true ) {
    uVar6 = uVar6 - 1;
    psVar15 = (short *)((int)psVar14 + 1);
    sVar11 = *psVar14;
    psVar14 = psVar15;
    if ((char)sVar11 == '\0') break;
code_r0x0041507c:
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
LAB_0041509a:
  local_34 = local_34 + 1;
  psVar9 = (short *)((int)psVar9 + (int)*psVar9);
  if (sVar3 <= local_34) goto LAB_004150bb;
  goto LAB_0041500e;
}

/* 004152a0 | cBigStratDisplay_ctor | decompiled */
undefined4 * __fastcall cBigStratDisplay_ctor(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004152ec;
  *unaff_FS_OFFSET = &local_10;
  cStratDisplay_ctor();
  *param_1 = &PTR_cStratDisplay_Init_004f5060;
  *(undefined1 *)(param_1 + 0x15) = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

/* 00415300 | cBigStratDisplay_dtor | decompiled */
void __fastcall cBigStratDisplay_dtor(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  puStack_c = &LAB_0041533d;
  *param_1 = &PTR_cStratDisplay_Init_004f5060;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  compiler_cBigStratDisplay_dtor_destroy_base_cStratDisplay(param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 00415347 | compiler_cBigStratDisplay_dtor_destroy_base_cStratDisplay | decompiled */
void compiler_cBigStratDisplay_dtor_destroy_base_cStratDisplay(void)

{
  cStratDisplay_dtor();
  return;
}

/* 00415350 | cBigStratDisplay_Init | decompiled */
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
    *(undefined **)(param_1 + 0x2c) = &DAT_00569588;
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
  if (DAT_00503e00 < 0x19) {
    *(undefined2 *)(param_1 + 0x1a) = 4;
    *(undefined2 *)(param_1 + 0x18) = 4;
  }
  else if (DAT_00503e00 < 0x20) {
    *(undefined2 *)(param_1 + 0x1a) = 3;
    *(undefined2 *)(param_1 + 0x18) = 3;
  }
  else if (DAT_00503e00 < 0x26) {
    *(undefined2 *)(param_1 + 0x1a) = 2;
    *(undefined2 *)(param_1 + 0x18) = 2;
  }
  else if (DAT_00503e00 < 0x2c) {
    *(undefined2 *)(param_1 + 0x1a) = 1;
    *(undefined2 *)(param_1 + 0x18) = 1;
  }
  else if (DAT_00503e00 < 0x32) {
    *(undefined2 *)(param_1 + 0x1a) = 0;
    *(undefined2 *)(param_1 + 0x18) = 0;
  }
  else if (DAT_00503e00 < 0x46) {
    *(undefined2 *)(param_1 + 0x1a) = 0xffff;
    *(undefined2 *)(param_1 + 0x18) = 0xffff;
  }
  else if (DAT_00503e00 < 0xa0) {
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

/* 004154c0 | cBigStratDisplay_Redraw | decompiled */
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

/* 004155b0 | cBigStratDisplay_SetMode | decompiled */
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

/* 004155e0 | cBigStratDisplay_ForceMode | decompiled */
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
  if (((DAT_0053c38c._2_1_ & 0x10) != 0) && ((short)param_1[5] != 0x18)) {
    (**(code **)(iVar1 + 0x30))(0x6a);
  }
  param_1[3] = 1;
  return;
}

/* 00415640 | openBankrpt | decompiled */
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

/* 00415690 | bankrptEvent | decompiled */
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

/* 00415710 | bankrptLegal | decompiled */
void bankrptLegal(void)

{
  xSetButton(2,0);
  xcDisplay_xRefresh();
  return;
}

/* 00415730 | bankrptCursor | decompiled */
void bankrptCursor(undefined4 param_1,undefined4 param_2)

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

/* 00415840 | bankrptPrePost | decompiled */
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

/* 00415880 | bankrptDraw | decompiled */
void bankrptDraw(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 == 3) {
    drawFrame128_ImageId(0x89,param_2,param_3);
  }
  return;
}

/* 004158a0 | draw_bankrpt | decompiled */
void draw_bankrpt(void)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = xcText_xGet(0x8f,0);
  xSetStrv(4,uVar1);
  if (DAT_004f9894 == 1) {
    uVar1 = xcText_xGet(0x90,1);
    xSetStrv(5,uVar1);
    return;
  }
  iVar2 = (int)DAT_004f9894;
  uVar1 = xcText_xGet(0x90,0);
  xSetStrvf(5,uVar1,iVar2);
  return;
}

/* 00415910 | doBankruptcy | decompiled */
void doBankruptcy(short param_1)

{
  short sVar1;
  int iVar2;
  short sVar3;
  
  DAT_004f9894 = 0;
  sVar3 = 1;
  if (1 < DAT_0054fe50) {
    do {
      iVar2 = (int)sVar3;
      if ((((((&DAT_0054fe62)[iVar2 * 0xe] & 0x4000) != 0) &&
           ((uint)(((&DAT_0054fe5e)[iVar2 * 0xe] & 0x1e0) >> 5) == (int)param_1)) &&
          (((byte)(&DAT_0054fe5e)[iVar2 * 0xe] & 0x1f) != 0x10)) &&
         ((((&DAT_0054fe60)[iVar2 * 0xe] & 0xf0) != 0 && (sVar1 = xDice(1,100,0), sVar1 < 0x15)))) {
        ccDeleteArmy(sVar3);
        DAT_004f9894 = DAT_004f9894 + 1;
        xcTimer_xWait(1,0,1);
      }
      sVar3 = sVar3 + 1;
    } while (sVar3 < DAT_0054fe50);
  }
  recalcMap();
  return;
}

/* 004159d0 | checkBankruptcy | decompiled */
undefined4 checkBankruptcy(short param_1)

{
  if ((&DAT_00536c1c)[param_1 * 0x1f8] != '\0') {
    msgSetBankruptcy(param_1,0);
    return 1;
  }
  return 0;
}

/* 00415a00 | msgSetBankruptcy | decompiled */
void msgSetBankruptcy(short param_1,undefined1 param_2)

{
  (&DAT_00536c1c)[param_1 * 0x1f8] = param_2;
  return;
}

/* 00415a20 | openProgres | decompiled */
void openProgres(undefined4 param_1)

{
  DAT_0050218c = 0;
  xcDisplay_xOpenDialog
            (0x2f,progresEvent,progresLegal,progresCursor,progresPrePost,progresDraw,0xffffffff,
             0xffffffff,0xffffffff,0);
  xSetStrv(1,param_1);
  draw_progres(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 00415a90 | progresEvent | decompiled */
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

/* 00415af0 | progresLegal | decompiled */
void progresLegal(void)

{
  xcDisplay_xRefresh();
  return;
}

/* 00415b00 | progresCursor | decompiled */
void progresCursor(void)

{
  return;
}

/* 00415b10 | progresPrePost | decompiled */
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

/* 00415b50 | progresDraw | decompiled */
void progresDraw(int param_1,int param_2,undefined4 param_3)

{
  short sVar1;
  int iVar2;
  
  if (param_1 == 4) {
    sVar1 = (short)((DAT_0050218c * 300) / 100);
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

/* 00415bd0 | draw_progres | decompiled */
void draw_progres(void)

{
  xSetStrvf(2,s__d____004f9898,(int)DAT_0050218c);
  xMarkIcon(4);
  xcDisplay_xRefresh();
  return;
}

/* 00415c00 | openProgress | decompiled */
void openProgress(undefined4 param_1)

{
  openProgres(param_1);
  return;
}

/* 00415c10 | updateProgress | decompiled */
void updateProgress(int param_1,short param_2)

{
  int iVar1;
  
  iVar1 = xcDisplay_xGetCurrentView();
  if (iVar1 == 0x32) {
    if (-1 < param_2) {
      DAT_0050218c = param_2;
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

/* 00415c60 | addProgress | decompiled */
void addProgress(short param_1)

{
  int iVar1;
  
  iVar1 = xcDisplay_xGetCurrentView();
  if (iVar1 == 0x32) {
    DAT_0050218c = DAT_0050218c + param_1;
    draw_progres(0);
    xcSage_xSystemTask();
    return;
  }
  return;
}

/* 00415c90 | closeProgress | decompiled */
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

/* 00415cb0 | openNewturn | decompiled */
void openNewturn(void)

{
  short sVar1;
  
  War3Log_AppendTurn();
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
  DAT_004f98a0 = 0;
  return;
}

/* 00415d50 | newturnEvent | decompiled */
uint newturnEvent(undefined2 *param_1)

{
  uint uVar1;
  
  switch(*param_1) {
  case 5:
    if (*(int *)(param_1 + 2) == 0x13) {
      uVar1 = xScreenCapture();
      return uVar1 & 0xffff0000;
    }
    if (DAT_004f98a0 == '\0') {
      DAT_004f98a0 = 1;
      xcDisplay_xCloseDialog();
      uVar1 = continuePlayerSetup(0);
      return uVar1 & 0xffff0000;
    }
    break;
  case 0x13:
  case 0x14:
    if ((*(int *)(param_1 + 2) != 0) && (DAT_004f98a0 == '\0')) {
      DAT_004f98a0 = '\x01';
      stopFX(10);
      xcDisplay_xCloseDialog();
      param_1 = (undefined2 *)continuePlayerSetup(0);
    }
  }
  return (uint)param_1 & 0xffff0000;
}

/* 00415e10 | newturnLegal | decompiled */
void newturnLegal(void)

{
  xcDisplay_xRefresh();
  return;
}

/* 00415e20 | newturnCursor | decompiled */
void newturnCursor(void)

{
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

/* 00415ea0 | newturnPrePost | decompiled */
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

/* 00415ee0 | draw_newturn | decompiled */
void draw_newturn(void)

{
  short sVar1;
  int iVar2;
  undefined2 extraout_var;
  undefined4 uVar3;
  
  sVar1 = cTurn_GetCurrentPlayer();
  iVar2 = (int)sVar1;
  xSetStrvColor(1,CONCAT22(sVar1 >> 0xf,*(undefined2 *)(&DAT_00536c1e + iVar2 * 0x1f8)),0x12,0x12);
  xSetStrvColor(3,CONCAT22(extraout_var,*(undefined2 *)(&DAT_00536c1e + iVar2 * 0x1f8)),0x12,0x12);
  xSetStrv(1,&DAT_00536b34 + iVar2 * 0x7e);
  sVar1 = cTurn_GetCurrentTurn();
  iVar2 = (int)sVar1;
  uVar3 = xcText_xGet(0x1a,0);
  xSetStrvf(2,uVar3,iVar2);
  sVar1 = cTurn_GetCurrentTurn();
  if (sVar1 == 1) {
    sVar1 = xCommPlayerNumber();
    if ((1 < sVar1) && (DAT_004f98a0 != '\0')) {
      uVar3 = xcText_xGet(0x25,0);
      xSetStrv(3,uVar3);
      return;
    }
  }
  if (DAT_00560e50 == 0) {
    xSetStrv(3,&DAT_004f90bc);
    return;
  }
  if (DAT_00560e4e == 0) {
    sVar1 = cTurn_GetCurrentTurn((int)DAT_00560e50);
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

/* 00416060 | dropNewTurnReadyPlayer | decompiled */
void dropNewTurnReadyPlayer(short param_1)

{
  int iVar1;
  
  if (-1 < param_1) {
    for (; param_1 < 7; param_1 = param_1 + 1) {
      *(undefined1 *)((int)&DAT_004f98a8 + (int)param_1) =
           *(undefined1 *)((int)&DAT_004f98a8 + param_1 + 1);
    }
    *(undefined1 *)((int)&DAT_004f98a8 + (int)param_1) = 0;
  }
  iVar1 = xcDisplay_xGetCurrentView();
  if (iVar1 == 0xe) {
    recordNewTurnReadyPlayer(0xffffffff);
  }
  return;
}

/* 004160b0 | recordNewTurnReadyPlayer | decompiled */
void recordNewTurnReadyPlayer(short param_1)

{
  bool bVar1;
  short sVar2;
  short sVar3;
  
  if (-1 < param_1) {
    *(undefined1 *)((int)&DAT_004f98a8 + (int)param_1) = 1;
  }
  sVar3 = 0;
  sVar2 = xCommPlayerNumber();
  bVar1 = true;
  if (0 < sVar2) {
    do {
      if (*(char *)((int)&DAT_004f98a8 + (int)sVar3) == '\0') {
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

/* 00416110 | completeNewTurnReadyCheck | decompiled */
void completeNewTurnReadyCheck(void)

{
  int iVar1;
  
  DAT_004f98a0 = 0;
  DAT_004f98a8 = 0;
  DAT_004f98ac = 0;
  iVar1 = xcDisplay_xGetCurrentView();
  if (iVar1 == 0xe) {
    draw_newturn(1);
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
    return;
  }
  return;
}

/* 00416150 | openExpruin | decompiled */
void openExpruin(short param_1,undefined4 param_2)

{
  xSetBmapName(0x51,&DAT_0055ac64 + (uint)(byte)(&DAT_00558908)[param_1 * 0xb8] * 10,10);
  cBigStratDisplay_Init(0,0,200,0xfa,0,1);
  cBigStratDisplay_SetMode(9,param_1);
  xcDisplay_xOpenDialog
            (0x35,expruinEvent,expruinLegal,expruinCursor,expruinPrePost,expruinDraw,0xffffffff,
             0xffffffff,0xffffffff,0);
  xSetStrv(4,&DAT_00558878 + param_1 * 0xb8);
  xSetStrv(5,param_2);
  draw_expruin(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 00416230 | expruinEvent | decompiled */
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

/* 00416310 | expruinLegal | decompiled */
void expruinLegal(void)

{
  xSetButton(1,0);
  xcDisplay_xRefresh();
  return;
}

/* 00416330 | expruinCursor | decompiled */
void expruinCursor(undefined4 param_1,undefined4 param_2)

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

/* 00416440 | expruinPrePost | decompiled */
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

/* 00416480 | expruinDraw | decompiled */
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

/* 004164c0 | draw_expruin | decompiled */
void draw_expruin(void)

{
  return;
}

/* 004164d0 | openNewlvl | decompiled */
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
  if ((&DAT_00536c12)[sVar2 * 0xfc] != -1) {
    compDoNewHeroLevel(&DAT_00502190);
    return;
  }
  uVar4 = 0xffffffff;
  pcVar7 = &DAT_00545299 +
           ((uint)((byte)(&DAT_00556bb2)[DAT_00502194 * 0xb8] >> 6) + DAT_00502192 * 4) * 0x564 +
           (uint)(((&DAT_00556bb2)[DAT_00502194 * 0xb8] & 0x20) >> 5) * 9;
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
  if ((DAT_00560c22 != '\0') && ((DAT_00560c24 & 0x10) == 0)) {
    uVar9 = 0;
    DAT_00560c24 = DAT_00560c24 | 0x10;
    uVar8 = 1;
    pcVar7 = s_T_HLEVEL_TXT_004f98b0;
    uVar3 = xcText_xGet(0x145,3);
    openTute(uVar3,pcVar7,uVar8,uVar9);
  }
  return;
}

/* 00416620 | newlvlEvent | decompiled */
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
      uVar1 = ccHeroLevel(CONCAT22(extraout_var_01,DAT_00502190),
                          CONCAT22(extraout_var_00,DAT_00502196),CONCAT22(extraout_var,DAT_00502198)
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

/* 00416700 | newlvlLegal | decompiled */
void newlvlLegal(void)

{
  xSetButton(9,0);
  xcDisplay_xRefresh();
  return;
}

/* 00416720 | newlvlCursor | decompiled */
void newlvlCursor(undefined4 param_1,undefined4 param_2)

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

/* 00416830 | newlvlPrePost | decompiled */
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

/* 00416870 | newlvlDraw | decompiled */
void newlvlDraw(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 == 1) {
    drawFrame128_ImageId(0x3f,param_2,param_3);
  }
  return;
}

/* 00416890 | draw_newlvl | decompiled */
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
  
  iVar3 = (uint)((byte)(&DAT_00556bb2)[DAT_00502194 * 0xb8] >> 6) + DAT_00502192 * 4;
  iVar3 = _stricmp(&DAT_005451d0 + iVar3 * 0x564,&DAT_005451f0 + iVar3 * 0x564);
  pcVar4 = (char *)xcText_xGet(0x14f,((&DAT_00556bb2)[DAT_00502194 * 0xb8] & 0x20) != 0);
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
  bVar2 = (&DAT_00556bb2)[DAT_00502194 * 0xb8];
  if (((bVar2 & 0x20) == 0) || (iVar3 == 0)) {
    puVar7 = &DAT_005451d0 + ((uint)(bVar2 >> 6) + DAT_00502192 * 4) * 0x564;
    uVar9 = 0;
  }
  else {
    puVar7 = &DAT_005451f0 + ((uint)(bVar2 >> 6) + DAT_00502192 * 4) * 0x564;
    uVar9 = 7;
  }
  puVar10 = &DAT_00556bb4 + DAT_00502194 * 0xb8;
  uVar9 = xcText_xGet(0x150,uVar9);
  xSetStrvf(3,uVar9,puVar10,puVar7);
  uVar9 = xcText_xGet(0x150,1);
  xSetStrv(4,uVar9);
  iVar3 = DAT_00502196 + 1;
  pcVar4 = local_c;
  puVar7 = &DAT_005452df +
           ((uint)(((&DAT_00556bb2)[DAT_00502194 * 0xb8] & 0x20) >> 5) * 0xb + (int)DAT_00502196) *
           0x20 + ((uint)((byte)(&DAT_00556bb2)[DAT_00502194 * 0xb8] >> 6) + DAT_00502192 * 4) *
                  0x564;
  uVar9 = xcText_xGet(0x150,2);
  xSetStrvf(5,uVar9,pcVar4,iVar3,puVar7);
  if (DAT_0050219a < 10) {
    iVar3 = (int)DAT_0050219c - (int)*(short *)(&DAT_00556bc4 + DAT_00502194 * 0xb8);
    uVar9 = xcText_xGet(0x150,3);
    xSetStrvf(6,uVar9,iVar3);
    iVar3 = DAT_0050219a + 1;
    uVar9 = xcText_xGet(0x150,4);
    xSetStrvf(7,uVar9,iVar3);
  }
  else {
    uVar9 = xcText_xGet(0x150,5);
    xSetStrv(6,uVar9);
    uVar9 = xcText_xGet(0x150,6);
    xSetStrv(7,uVar9);
  }
  iVar3 = (int)DAT_00502198;
  pcVar4 = local_c;
  if (DAT_00502198 == 1) {
    uVar9 = xcText_xGet(0x151,0);
    xSetStrvf(8,uVar9,pcVar4,iVar3);
    return;
  }
  uVar9 = xcText_xGet(0x151,1);
  xSetStrvf(8,uVar9);
  return;
}

/* 00416b90 | initCheckHeroLevels | decompiled */
void initCheckHeroLevels(undefined2 param_1)

{
  DAT_00502190 = 1;
  DAT_00502192 = param_1;
  return;
}

/* 00416bb0 | checkHeroLevels | decompiled */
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
  
  sVar4 = DAT_00502190;
  do {
    if (DAT_0054fe50 <= sVar4) {
      return in_EAX & 0xffffff00;
    }
    iVar3 = (int)sVar4;
    in_EAX = iVar3 * 0x1c;
    if ((((byte)(&DAT_0054fe5e)[iVar3 * 0xe] & 0x1f) == 0x10) &&
       (((&DAT_0054fe62)[iVar3 * 0xe] & 0x4000) != 0)) {
      in_EAX = (uint)(((&DAT_0054fe5e)[iVar3 * 0xe] & 0x1e0) >> 5);
      if (in_EAX == (int)DAT_00502192) {
        uVar7 = ((&DAT_0054fe62)[iVar3 * 0xe] & 0x3f00) >> 8;
        in_EAX = 0;
        uVar5 = (byte)(&DAT_00556bb2)[(short)uVar7 * 0xb8] & 0xf;
        if (uVar5 < 9) {
          uVar2 = (ushort)((byte)(&DAT_00556bb2)[(short)uVar7 * 0xb8] >> 6);
          iVar3 = (int)(short)uVar2 + DAT_00502192 * 4;
          in_EAX = iVar3 * 0x8a;
          sVar1 = *(short *)(&DAT_005455a2 + (iVar3 * 0x2b2 + (int)(short)uVar5) * 2);
          if (sVar1 <= *(short *)(&DAT_00556bc4 + (short)uVar7 * 0xb8)) {
            iVar3 = (short)uVar7 * 0x17;
            DAT_00502198 = *(short *)(&DAT_00556c66 + (short)uVar7 * 0xb8);
            while ((sVar1 <= *(short *)(&DAT_00556bc4 + (short)uVar7 * 0xb8) && ((short)uVar5 < 9)))
            {
              iVar3 = ((int)(short)uVar2 + DAT_00502192 * 4) * 0x2b2;
              iVar6 = (int)(short)uVar5;
              uVar5 = uVar5 + 1;
              DAT_00502198 = DAT_00502198 + *(short *)(&DAT_005455b8 + (iVar6 + iVar3) * 2);
              sVar1 = *(short *)(&DAT_005455a2 + ((short)uVar5 + iVar3) * 2);
            }
            DAT_00502190 = sVar4;
            DAT_00502194 = uVar7;
            DAT_00502196 = uVar5;
            DAT_0050219a = uVar5 + 1;
            DAT_0050219c = sVar1;
            return CONCAT31((int3)((uint)iVar3 >> 8),1);
          }
        }
      }
    }
    sVar4 = sVar4 + 1;
  } while( true );
}

/* 00416d40 | msgHeroLevel | decompiled */
void msgHeroLevel(undefined4 param_1,short param_2,undefined2 param_3)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar6;
  undefined2 extraout_var;
  uint uVar5;
  int iVar7;
  int iVar8;
  undefined2 extraout_var_00;
  byte bVar9;
  short sVar10;
  short sVar11;
  short local_a;
  uint local_4;
  
  iVar3 = (int)(short)param_1;
  iVar4 = iVar3 * 0x1c;
  if ((((&DAT_0054fe62)[iVar3 * 0xe] & 0x4000) != 0) &&
     (((byte)(&DAT_0054fe5e)[iVar3 * 0xe] & 0x1f) == 0x10)) {
    uVar5 = CONCAT22((short)((uint)iVar4 >> 0x10),(&DAT_0054fe62)[iVar3 * 0xe]) & 0xffff3f00;
    uVar6 = (undefined2)(uVar5 >> 0x10);
    iVar7 = (int)(short)((ushort)uVar5 >> 8);
    bVar1 = (&DAT_00556bb2)[iVar7 * 0xb8];
    iVar7 = iVar7 * 0xb8;
    bVar9 = bVar1 & 0xf;
    (&DAT_00556bb2)[iVar7] = ((byte)param_2 ^ bVar1) & 0xf ^ bVar1;
    *(undefined2 *)(&DAT_00556c66 + iVar7) = param_3;
    uVar5 = CONCAT22(uVar6,(&DAT_0054fe5e)[iVar3 * 0xe]) & 0xffff01e0;
    addEventRecord(10,CONCAT22((short)(uVar5 >> 0x10),(ushort)uVar5 >> 5),param_2,
                   &DAT_00556bb4 + iVar7,*(undefined2 *)(&DAT_0054fe52 + iVar4),
                   CONCAT22(uVar6,*(undefined2 *)(&DAT_0054fe54 + iVar4)),
                   *(undefined2 *)(&DAT_00556c68 + iVar7));
    uVar5 = CONCAT22(extraout_var,(&DAT_0054fe5e)[iVar3 * 0xe]) & 0xffff01e0;
    cMessageArea_AddMessage
              (10,CONCAT22((short)(uVar5 >> 0x10),(ushort)uVar5 >> 5),param_2,&DAT_00556bb4 + iVar7,
               CONCAT22(extraout_var,*(undefined2 *)(&DAT_0054fe52 + iVar4)),
               CONCAT22(extraout_var_00,*(undefined2 *)(&DAT_0054fe54 + iVar4)));
    if (((bVar9 < 5) && (4 < param_2)) || ((bVar9 < 8 && (7 < param_2)))) {
      local_a = 0;
      uVar5 = local_4 & 0xffff;
      do {
        iVar4 = (int)local_a;
        if (((&DAT_0055f030)[iVar4 * 0x56] != '\0') &&
           ((&DAT_0055f032)[iVar4 * 0x2b] == (short)param_1)) {
          sVar11 = 0;
          do {
            iVar7 = (int)sVar11;
            iVar8 = iVar7 * 0x10 + iVar4 * 0x56;
            uVar2 = (&DAT_0055f048)[iVar4 * 0x2b + iVar7 * 8];
            if (bVar9 < 9) {
              uVar5 = (int)(short)uVar2 / 2;
            }
            if (bVar9 < 6) {
              uVar5 = (uint)uVar2;
            }
            sVar10 = uVar2 + (short)uVar5;
            if ((bVar9 < 6) && (8 < param_2)) {
              sVar10 = sVar10 + (short)uVar5;
            }
            (&DAT_0055f048)[iVar4 * 0x2b + iVar7 * 8] = sVar10;
            uVar2 = *(ushort *)((int)&DAT_0055f04a + iVar8);
            if (bVar9 < 9) {
              uVar5 = (int)(short)uVar2 / 2;
            }
            if (bVar9 < 6) {
              uVar5 = (uint)uVar2;
            }
            sVar10 = uVar2 + (short)uVar5;
            if ((bVar9 < 6) && (8 < param_2)) {
              sVar10 = sVar10 + (short)uVar5;
            }
            sVar11 = sVar11 + 1;
            *(short *)((int)&DAT_0055f04a + iVar8) = sVar10;
          } while (sVar11 < 4);
        }
        local_a = local_a + 1;
      } while (local_a < 0x28);
    }
    uVar5 = (uint)(((&DAT_0054fe5e)[iVar3 * 0xe] & 0x1e0) >> 5);
    if (((int)DAT_00537ce8 == uVar5) && ((&DAT_00536c12)[uVar5 * 0xfc] == -1)) {
      openAbilpts(param_1,1);
    }
  }
  return;
}

/* 00416f90 | SmackGetInfo | decompiled */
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

/* 00417280 | playVideo | decompiled */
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
  puStack_c = &LAB_0041745a;
  *unaff_FS_OFFSET = (uint)&local_10;
  if ((DAT_00500be4 == '\0') && (DAT_004fb6a8 == 0)) {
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
        sprintf(local_b4,s_lo__s_004f98e8,param_1);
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
        SmackGetInfo(local_64,&DAT_005021a0);
        uVar8 = (undefined2)((uint)pcVar7 >> 0x10);
        uVar3 = CONCAT22(uVar8,param_4);
        uVar11 = (undefined2)((uint)pcVar9 >> 0x10);
        uVar10 = CONCAT22(uVar11,param_5);
        if ((param_4 < 0) || (param_5 < 0)) {
          if (param_4 < 0) {
            uVar3 = CONCAT22(uVar8,(short)DAT_0058985c / 2 - (short)DAT_005021a4 / 2);
          }
          if (param_5 < 0) {
            uVar10 = CONCAT22(uVar11,(short)DAT_00589860 / 2 - (short)DAT_005021a8 / 2);
          }
        }
        if (((param_3 & 8) == 0) || (param_6 == 0)) {
LAB_00417424:
          param_6 = 0;
        }
        else {
          local_14 = xcBmapList_xGetBmap(param_6);
          if (local_14 == 0) goto LAB_00417424;
          sVar2 = xcBmap_xLoad(0);
          if (sVar2 != 0) goto LAB_00417424;
          xcBmap_xCreateTransparency(0);
        }
        cVar1 = playSmack(local_64,param_3,uVar3,uVar10,param_6);
        local_8 = 0xffffffff;
        if (cVar1 != '\0') {
          compiler_unwind_playVideo_xcFile_dtor_state0();
          uVar3 = 1;
          goto LAB_004172ac;
        }
        compiler_unwind_playVideo_xcFile_dtor_state0();
      }
    }
  }
  uVar3 = 0;
LAB_004172ac:
  *unaff_FS_OFFSET = local_10;
  return uVar3;
}

/* 00417464 | compiler_unwind_playVideo_xcFile_dtor_state0 | decompiled */
void compiler_unwind_playVideo_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 00417470 | playSmack | decompiled */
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
  puStack_c = &LAB_0041777a;
  *unaff_FS_OFFSET = &local_10;
  _DAT_0050269c = param_2;
  DAT_005029a4 = param_4;
  DAT_005029a0 = param_3;
  _DAT_004f98c4 = *(undefined4 *)(DAT_005010e0 + 4);
  DAT_004f98cc = *(undefined4 *)(DAT_005010e0 + 0xc);
  DAT_004f98d0 = DAT_00589808;
  _SmackSoundUseDirectSound_4(DAT_005a6ef8);
  DAT_004f98c0 = _SmackOpen_12(param_1,0xfe000,0xffffffff);
  if (DAT_004f98c0 == 0) {
    uVar3 = 0;
  }
  else {
    if ((_DAT_0050269c & 0x10) != 0) {
      savepal();
    }
    uVar3 = DAT_00589854;
    InitPal(DAT_00589854);
    if ((_DAT_0050269c & 4) == 0) {
      local_20 = (int)param_3;
      local_1c = (int)param_4;
      local_18 = DAT_005021a4 + local_20;
      local_14 = DAT_005021a8 + local_1c;
    }
    else {
      local_20 = 0;
      local_1c = 0;
      local_14 = DAT_00589860;
      local_18 = DAT_0058985c;
    }
    local_18 = local_18 + -1;
    local_14 = local_14 + -1;
    xcDisplay_xModifyForOffsetNeg_int_Ptr_int_Ptr(&local_20,&local_1c);
    xcDisplay_xModifyForOffsetNeg_int_Ptr_int_Ptr(&local_18,&local_14);
    _DAT_005029b0 = local_20;
    _DAT_005029b4 = local_1c;
    _DAT_005029b8 = local_18;
    _DAT_005029bc = local_14;
    if ((_DAT_0050269c & 4) != 0) {
      xFillRect_tagRECT_Ptr_short(&DAT_005029b0,0);
    }
    if (DAT_00589814 != 0) {
      xcAnimCursor_xHide();
    }
    if (param_5 == 0) {
      while( true ) {
        while (BVar5 = PeekMessageA(&local_3c,(HWND)0x0,0,0,1), BVar5 != 0) {
          if (local_3c.message == 0x12) goto LAB_004176e8;
          TranslateMessage(&local_3c);
          DispatchMessageA(&local_3c);
        }
        iVar6 = _SmackWait_4(DAT_004f98c0);
        if ((iVar6 == 0) && (cVar2 = DoAdvance(uVar3), cVar2 == '\0')) break;
        xcSage_xOneLoop(0);
        psVar7 = (short *)xGetNextEvent();
        while (psVar7 != (short *)0x0) {
          sVar1 = *psVar7;
          if ((((sVar1 == 5) && (*(int *)(psVar7 + 2) == 0x1b)) && ((_DAT_0050269c & 1) != 0)) ||
             ((((sVar1 == 0xb || (sVar1 == 0x13)) || (sVar1 == 0x14)) &&
              ((*(int *)(psVar7 + 2) != 0 && ((_DAT_0050269c & 2) != 0)))))) goto LAB_004176e8;
          psVar7 = (short *)xGetNextEvent();
        }
      }
    }
    else {
      xcBmap_ctor();
      local_8 = 0;
      xcBmap_xInit_long_char_Ptr_long_int_int_int_long
                (0,&DAT_004f90bc,0,1,DAT_005021a4,DAT_005021a8,0);
      xcBmap_xLoad(0);
      uVar4 = xcBmapList_xGetBmap(param_5);
      while( true ) {
        while (BVar5 = PeekMessageA(&local_3c,(HWND)0x0,0,0,1), BVar5 != 0) {
          if (local_3c.message == 0x12) goto LAB_004176dc;
          TranslateMessage(&local_3c);
          DispatchMessageA(&local_3c);
        }
        iVar6 = _SmackWait_4(DAT_004f98c0);
        if ((iVar6 == 0) && (cVar2 = DoAdvanceOSBM(uVar3,local_84,uVar4), cVar2 == '\0')) break;
        xcSage_xOneLoop(0);
        psVar7 = (short *)xGetNextEvent();
        while (psVar7 != (short *)0x0) {
          sVar1 = *psVar7;
          if ((((sVar1 == 5) && (*(int *)(psVar7 + 2) == 0x1b)) && ((_DAT_0050269c & 1) != 0)) ||
             ((((sVar1 == 0xb || (sVar1 == 0x13)) || (sVar1 == 0x14)) &&
              ((*(int *)(psVar7 + 2) != 0 && ((_DAT_0050269c & 2) != 0)))))) goto LAB_004176dc;
          psVar7 = (short *)xGetNextEvent();
        }
      }
LAB_004176dc:
      local_8 = 0xffffffff;
      compiler_unwind_playSmack_xcBmap_dtor_state0();
    }
LAB_004176e8:
    _SmackClose_4(DAT_004f98c0);
    if ((((_DAT_0050269c & 4) != 0) && ((_DAT_0050269c & 0x20) != 0)) ||
       ((_DAT_0050269c & 0x80) != 0)) {
      xFillRect_tagRECT_Ptr_short(&DAT_005029b0,0);
    }
    if ((_DAT_0050269c & 0x10) != 0) {
      resetpal();
    }
    if (DAT_00589814 != 0) {
      xcAnimCursor_xShow();
    }
    if ((_DAT_0050269c & 0x20) != 0) {
      xcDisplay_xRedrawBackdrop_tagRECT_Ptr(&DAT_005029b0);
      xcDisplay_xRedraw(&DAT_005029b0);
    }
    uVar3 = 1;
  }
  *unaff_FS_OFFSET = local_10;
  return uVar3;
}

/* 00417784 | compiler_unwind_playSmack_xcBmap_dtor_state0 | decompiled */
void compiler_unwind_playSmack_xcBmap_dtor_state0(void)

{
  xcBmap_dtor();
  return;
}

/* 00417850 | InitPal | decompiled */
void InitPal(HWND param_1)

{
  HDC hdc;
  undefined1 *puVar1;
  
  hdc = GetDC(param_1);
  GetSystemPaletteEntries(hdc,0,0x100,(LPPALETTEENTRY)&DAT_00502230);
  puVar1 = &DAT_00502233;
  do {
    *puVar1 = 0;
    puVar1 = puVar1 + 4;
  } while (puVar1 < &DAT_0050225b);
  puVar1 = &DAT_0050225b;
  do {
    *puVar1 = 4;
    puVar1 = puVar1 + 4;
  } while (puVar1 < &DAT_0050260b);
  puVar1 = &DAT_0050260b;
  do {
    *puVar1 = 0;
    puVar1 = puVar1 + 4;
  } while (puVar1 < (undefined1 *)((int)&DAT_00502630 + 3));
  ReleaseDC(param_1,hdc);
  return;
}

/* 004178c0 | savepal | decompiled */
void savepal(void)

{
  xcPalette_xGetEntries(0,0x100,&DAT_005026a0);
  return;
}

/* 004178e0 | resetpal | decompiled */
void resetpal(void)

{
  xcPalette_xSetEntries(0,0x100,&DAT_005026a0);
  return;
}

/* 00417900 | DoAdvance | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 DoAdvance(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (*(int *)(DAT_004f98c0 + 0x68) != 0) {
    dopal();
  }
  puVar2 = &DAT_00502630;
  for (iVar1 = 0x1b; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  DAT_00502630 = 0x6c;
  do {
    while (iVar1 = (**(code **)(*DAT_004f98cc + 100))(DAT_004f98cc,0,&DAT_00502630,1,0),
          iVar1 == -0x7789fe3e) {
      iVar1 = (**(code **)(*DAT_004f98cc + 0x6c))(DAT_004f98cc);
      if (iVar1 != 0) goto LAB_00417a0d;
    }
  } while (iVar1 == -0x7789fde4);
  if (iVar1 == 0) {
    _SmackToBuffer_28(DAT_004f98c0,(int)DAT_005029a0,(int)DAT_005029a4,DAT_00502640,DAT_00502638,
                      DAT_00502654,0);
    _SmackDoFrame_4(DAT_004f98c0);
    (**(code **)(*DAT_004f98cc + 0x80))(DAT_004f98cc,DAT_00502654);
    iVar1 = _SmackToBufferRect_8(DAT_004f98c0,1);
    if ((((iVar1 != 0) && (*(int *)(DAT_004f98c0 + 0x380) == 0)) &&
        (*(int *)(DAT_004f98c0 + 900) == 0)) &&
       ((*(int *)(DAT_004f98c0 + 4) == *(int *)(DAT_004f98c0 + 0x388) &&
        (*(int *)(DAT_004f98c0 + 0x38c) == *(int *)(DAT_004f98c0 + 8))))) {
      _DAT_004f98e4 = *(int *)(DAT_004f98c0 + 0x374) + 1;
    }
  }
LAB_00417a0d:
  if (*(int *)(DAT_004f98c0 + 0xc) - *(int *)(DAT_004f98c0 + 0x374) != 1) {
    _SmackNextFrame_4(DAT_004f98c0);
    return 1;
  }
  if ((DAT_0050269c & 0x40) == 0) {
    return 0;
  }
  _SmackNextFrame_4(DAT_004f98c0);
  return 1;
}

/* 00417a50 | dopal | decompiled */
void dopal(void)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  
  puVar1 = &DAT_00502258;
  puVar3 = (undefined1 *)(DAT_004f98c0 + 0x8a);
  do {
    *puVar1 = *puVar3;
    puVar2 = puVar1 + 4;
    puVar1[1] = puVar3[1];
    puVar1[2] = puVar3[2];
    puVar1 = puVar2;
    puVar3 = puVar3 + 3;
  } while (puVar2 < &DAT_00502608);
  (**(code **)(*DAT_004f98d0 + 0x18))(DAT_004f98d0,0,0,0x100,&DAT_00502230);
  return;
}

/* 00417aa0 | DoAdvanceOSBM | decompiled */
undefined4 DoAdvanceOSBM(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_8;
  undefined1 local_4 [4];
  
  if (*(int *)(DAT_004f98c0 + 0x68) != 0) {
    dopal();
  }
  iVar1 = xcBmap_xLockForDirectAccess(&local_8,local_4,0);
  if (iVar1 == 0) {
    return 0;
  }
  _SmackToBuffer_28(DAT_004f98c0,0,0,local_8,DAT_005021a8,iVar1,0);
  _SmackDoFrame_4(DAT_004f98c0);
  xcBmap_xFreeForDirectAccess();
  xcBmap_xTrans(0,0,DAT_005021a4,DAT_005021a8,param_2,0,0);
  iVar1 = _SmackToBufferRect_8(DAT_004f98c0,0);
  while (iVar1 != 0) {
    xcBmap_xTransScr(*(int *)(DAT_004f98c0 + 0x380),*(int *)(DAT_004f98c0 + 900),
                     *(undefined4 *)(DAT_004f98c0 + 0x388),*(undefined4 *)(DAT_004f98c0 + 0x38c),
                     (int)DAT_005029a0 + *(int *)(DAT_004f98c0 + 0x380),
                     (int)DAT_005029a4 + *(int *)(DAT_004f98c0 + 900));
    iVar1 = _SmackToBufferRect_8(DAT_004f98c0,0);
  }
  if (*(int *)(DAT_004f98c0 + 0xc) - *(int *)(DAT_004f98c0 + 0x374) != 1) {
    _SmackNextFrame_4(DAT_004f98c0);
    return 1;
  }
  if ((DAT_0050269c & 0x40) == 0) {
    return 0;
  }
  _SmackNextFrame_4(DAT_004f98c0);
  return 1;
}

/* 00417bf0 | openPopmap | decompiled */
void openPopmap(short param_1,short param_2,undefined2 param_3,undefined2 param_4)

{
  int local_8;
  int local_4;
  
  local_4 = -1;
  local_8 = -1;
  DAT_005029c0 = 0;
  DAT_005029c4 = 0;
  DAT_005029cc = param_3;
  DAT_005029c8 = param_4;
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

/* 00417ce0 | popmapEvent | decompiled */
uint popmapEvent(short *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar1 = (int)*param_1 - 1;
  switch(*param_1) {
  case 1:
    DAT_005029c0 = 1;
    uVar1 = draw_popmap(0,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8));
    return uVar1 & 0xffff0000;
  case 4:
    DAT_005029c0 = 1;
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
      if (DAT_005029c0 != '\0') {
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
      DAT_005029c0 = '\x01';
    }
  }
  return uVar1 & 0xffff0000;
}

/* 00417e70 | popmapLegal | decompiled */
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
           (&DAT_00503e58 + DAT_005029cc * 10 + (DAT_005029c8 * 10 << (DAT_00503e06 & 0x1f)));
  uVar3 = (*puVar1 & 0x3c00) >> 10;
  if (((local_1c == '\0') || (((byte)(puVar1[1] >> 8) & 7) != 3)) ||
     (uVar2 = 0, DAT_00537ce8 != uVar3)) {
    uVar2 = 2;
  }
  xSetButton(3,uVar2);
  if (((local_1b == '\0') || (((byte)(puVar1[1] >> 8) & 7) != 3)) ||
     (uVar2 = 0, DAT_00537ce8 != uVar3)) {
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
     ((((puVar1[1] & 0x700) != 0x300 || (DAT_00537ce8 != uVar3)) &&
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

/* 00417fc0 | popmapCursor | decompiled */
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
      if (iVar2 != DAT_005029c4) {
        if (DAT_005029c4 != 0) {
          xMarkButton(DAT_005029c4);
        }
        if ((iVar2 < 2) || (6 < iVar2)) {
          xMarkButton(DAT_005029c4);
          DAT_005029c4 = 0;
          puVar3 = &DAT_004f90bc;
        }
        else {
          DAT_005029c4 = iVar2;
          xMarkButton(iVar2);
          xcDisplay_xGetViewObj(DAT_005029c4);
          xcButton_xGetHelp(auStack_20,auStack_60);
          xSetStrvColor(8,0xf,10,0xffffffff);
          puVar3 = auStack_60;
        }
        xSetStrv(8,puVar3);
        xcDisplay_xRefresh();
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
    }
    iVar2 = xGetButtonAt(param_1,param_2,0);
    if (DAT_005029c4 != 0) {
      xMarkButton(DAT_005029c4);
      DAT_005029c4 = 0;
      xSetStrv(8,&DAT_004f90bc);
      xcDisplay_xRefresh();
    }
    if (iVar2 != 0) {
      xcDisplay_xGetViewObj(iVar2);
      xcButton_xGetHelp(auStack_20,auStack_60);
      xSetStrvColor(8,0x90,10,0xffffffff);
      xSetStrv(8,auStack_60);
      xcDisplay_xRefresh();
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

/* 00418230 | popmapPrePost | decompiled */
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

/* 00418270 | popmapDraw | decompiled */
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
    drawIconicButton(0xb,param_2,param_3,DAT_005029c4 == param_1,param_1);
    return;
  case 3:
    drawIconicButton(10,param_2,param_3,DAT_005029c4 == param_1,param_1);
    return;
  case 4:
    drawIconicButton(0xd,param_2,param_3,DAT_005029c4 == param_1,param_1);
    return;
  case 5:
    drawIconicButton(8,param_2,param_3,DAT_005029c4 == param_1,param_1);
    return;
  case 6:
    drawIconicButton(0xc,param_2,param_3,DAT_005029c4 == param_1,param_1);
  default:
    return;
  }
  iVar5 = (int)DAT_005029cc;
  iVar6 = DAT_005029c8 * 10 << (DAT_00503e06 & 0x1f);
  uVar1 = CONCAT21(DAT_005029cc >> 0xf,
                   (char)((ushort)*(undefined2 *)(&DAT_00503e5a + iVar5 * 10 + iVar6) >> 8)) &
          0xffff07;
  if (((char)uVar1 == '\x02') &&
     (sVar3 = getRuinAt(CONCAT22((short)((uint)(iVar5 * 5) >> 0x10),DAT_005029cc),
                        CONCAT22((short)(uVar1 >> 8),DAT_005029c8)),
     (1 << ((byte)DAT_00560b20 & 0x1f) & (uint)(byte)(&DAT_0055890f)[sVar3 * 0xb8]) != 0)) {
    bVar2 = true;
  }
  uVar4 = *(ushort *)(&DAT_00503e5a + iVar6 + iVar5 * 10) & 0x700;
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

/* 00418450 | draw_popmap | decompiled */
void draw_popmap(void)

{
  xcDisplay_xRefresh();
  return;
}

/* 00418460 | Popmap_doAction | decompiled */
void Popmap_doAction(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  uint uVar5;
  undefined2 extraout_var_02;
  undefined2 extraout_var_03;
  undefined2 extraout_var_04;
  int iVar6;
  
  switch(param_1) {
  case 2:
    xcDisplay_xCloseDialog();
    uVar3 = (uint)DAT_005029cc;
    iVar6 = DAT_005029c8 * 10 << (DAT_00503e06 & 0x1f);
    uVar5 = uVar3 * 5;
    iVar1 = uVar3 * 10;
    iVar2 = uVar3 * 10;
    if ((*(ushort *)(&DAT_00503e5a + iVar1 + iVar6) & 0x700) == 0x300) {
      uVar5 = (uint)DAT_00537ce8;
      uVar3 = (uint)((*(ushort *)(&DAT_00503e58 + iVar2 + iVar6) & 0x3c00) >> 10);
      if (uVar3 == uVar5) {
        openBuild(CONCAT22(DAT_00537ce8 >> 0xf,DAT_005029cc),DAT_005029c8);
        return;
      }
    }
    if ((((*(ushort *)(&DAT_00503e5a + iVar1 + iVar6) & 0x700) == 0x400) &&
        ((*(ushort *)((int)(&DAT_00503e58 + iVar2 + iVar6) + 8) & 8) != 0)) &&
       (uVar4 = getSiteAt(CONCAT22((short)(uVar5 >> 0x10),DAT_005029cc),
                          CONCAT22((short)(uVar3 >> 0x10),DAT_005029c8)), -1 < (short)uVar4)) {
      openBldsite(uVar4);
      return;
    }
    break;
  case 3:
    xcDisplay_xCloseDialog();
    openProdcty(CONCAT22(extraout_var_02,DAT_005029cc),CONCAT22(extraout_var,DAT_005029c8),0);
    return;
  case 4:
    xcDisplay_xCloseDialog();
    openRptruin(CONCAT22(extraout_var_03,DAT_005029cc),CONCAT22(extraout_var_00,DAT_005029c8));
    return;
  case 5:
    xcDisplay_xCloseDialog();
    openRptsite(CONCAT22(extraout_var_04,DAT_005029cc),CONCAT22(extraout_var_01,DAT_005029c8));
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

/* 004185d0 | getPossibleMapCommands | decompiled */
void getPossibleMapCommands(undefined1 *param_1)

{
  char cVar1;
  
  cVar1 = cTurn_GetLock();
  recalcNumCities();
  if ((cVar1 == '\0') && (0 < (short)(&DAT_00536b20)[DAT_00537ce8])) {
    *param_1 = 1;
  }
  else {
    *param_1 = 0;
  }
  if ((cVar1 == '\0') && (1 < (short)(&DAT_00536b20)[DAT_00537ce8])) {
    param_1[1] = 1;
  }
  else {
    param_1[1] = 0;
  }
  if ((cVar1 == '\0') && (0 < DAT_00558872)) {
    param_1[2] = 1;
  }
  else {
    param_1[2] = 0;
  }
  if ((cVar1 == '\0') && (0 < DAT_0055acb4)) {
    param_1[3] = 1;
  }
  else {
    param_1[3] = 0;
  }
  if ((cVar1 == '\0') && (0 < (short)(&DAT_00536b20)[DAT_00537ce8])) {
    param_1[4] = 1;
    return;
  }
  param_1[4] = 0;
  return;
}

/* 00418680 | drawPmCity | decompiled */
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
  sVar6 = getCityAt(DAT_005029cc,DAT_005029c8);
  if (sVar6 < 0) {
    drawPmMap(param_1,param_2);
    return;
  }
  iVar4 = sVar6 * 0xde;
  bVar2 = (&DAT_00537ed2)[iVar4];
  local_50[0] = CONCAT22(local_50[0]._2_2_,(ushort)(byte)(&DAT_00537ed1)[iVar4]);
  bVar3 = (&DAT_00537ed0)[iVar4];
  iVar8 = (int)(short)param_2;
  iVar12 = (int)(short)param_1;
  sVar16 = 0;
  xDrawImageData(bVar2 + 0x76,iVar12 + 0xc,iVar8 + 0x1a);
  do {
    iVar13 = sVar16 * 0x1f8;
    if ((((&DAT_00536b30)[iVar13] != '\0') && ((&DAT_00536b31)[iVar13] != '\0')) &&
       ((&DAT_00536c24)[sVar16 * 0xfc] == sVar6)) {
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
                      *(undefined2 *)(&DAT_00536c1e + iVar13 * 0x1f8)),
           *(undefined2 *)(&DAT_00536c20 + iVar13 * 0x1f8),0,1);
  uVar18 = iVar13 + 0x69;
  xStringC(iVar12 + 0x82,iVar8 + 2,&DAT_00537e30 + iVar4);
  local_50[0] = iVar8 + 6;
  xDrawImageData(uVar18,iVar12 + 2,local_50[0]);
  xDrawImageData(uVar18,iVar12 + 0xf7,local_50[0]);
  puVar22 = &DAT_00536b34 + iVar13 * 0x7e;
  xSetFont(1,0x90,10,0,1);
  pcVar9 = (char *)xcText_xGet(0xae,0);
  sprintf(local_a0,pcVar9,puVar22);
  iVar13 = iVar12 + 0x78;
  xStringL(iVar13,iVar8 + 0x1e,local_a0);
  xSetFont(1,0x90,10,0,1);
  if (bVar3 == 0) {
    puVar10 = &DAT_00537cea + (short)(ushort)bVar2 * 0x50;
    pcVar9 = (char *)xcText_xGet(0xaf,0);
    sprintf(local_a0,pcVar9,puVar10);
  }
  else {
    iVar14 = (int)(short)(ushort)bVar3;
    puVar10 = &DAT_00537cea + (iVar14 + (short)(ushort)bVar2 * 4) * 0x14;
    pcVar9 = (char *)xcText_xGet(0xaf,1);
    sprintf(local_a0,pcVar9,puVar10,iVar14);
  }
  sVar16 = 0;
  uVar18 = uVar18 & 0xffff0000;
  xStringL(iVar13,iVar8 + 0x32,local_a0);
  if (0 < DAT_0055acb4) {
    do {
      sVar17 = (short)uVar18;
      iVar14 = sVar17 * 0x96;
      if (((*(short *)(&DAT_0055ca1c + (uint)(byte)(&DAT_0055ad4a)[sVar17 * 0x96] * 0x2e) == 10) &&
          (sVar7 = getSiteCity(uVar18), sVar7 == sVar6)) && ((&DAT_0055ad4b)[iVar14] == '\0')) {
        sVar16 = sVar16 + *(short *)(&DAT_0055ca1e + (uint)(byte)(&DAT_0055ad4a)[iVar14] * 0x2e);
      }
      else if (((*(short *)(&DAT_0055ca1c + (uint)(byte)(&DAT_0055ad4a)[iVar14] * 0x2e) == 0x13) &&
               (sVar7 = getSiteCity(uVar18), sVar7 == sVar6)) && ((&DAT_0055ad4b)[iVar14] == '\0'))
      {
        sVar16 = sVar16 + 2;
      }
      uVar18 = CONCAT22((short)(uVar18 >> 0x10),sVar17 + 1);
    } while ((short)(sVar17 + 1) < DAT_0055acb4);
  }
  xSetFont(1,0x90,10,0,1);
  if (sVar16 < 1) {
    uVar11 = goldString((&DAT_00537ed3)[iVar4]);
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
    uVar11 = goldString((&DAT_00537ed3)[iVar4],local_50);
    pcVar9 = (char *)xcText_xGet(0xb0,1);
    sprintf(local_a0,pcVar9,uVar11);
  }
  xStringL(iVar13,iVar8 + 0x46,local_a0);
  if ((DAT_0053c393 & 0x80) != 0) {
    xSetFont(1,0x90,10,0,1);
    bVar2 = (&DAT_00537ed5)[iVar4];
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
      uVar11 = xcText_xGet(0x9a,(&DAT_00537ed4)[iVar4]);
      uVar18 = (uint)bVar2;
      pcVar9 = (char *)xcText_xGet(0x9b,1);
      sprintf(local_a0,pcVar9,uVar18,uVar11);
    }
    xStringL(iVar13,iVar8 + 0x5a,local_a0);
  }
  xPrintDocString(iVar12 + 8,iVar8 + 0x6e,0xf4,0x32,&DAT_00537e50 + iVar4,1,0x90,10,0,0);
  return;
}

/* 00418bd0 | drawPmRuin | decompiled */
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
  
  sVar4 = getRuinAt(DAT_005029cc,DAT_005029c8);
  if (sVar4 < 0) {
    drawPmMap(param_1,param_2);
    return;
  }
  iVar7 = sVar4 * 0xb8;
  iVar10 = (int)(short)param_1;
  sVar5 = (short)(char)(&DAT_00558909)[iVar7];
  iVar11 = (int)(short)param_2;
  iVar3 = sVar5 * 0x59;
  local_58 = (uint)(byte)(&DAT_00558908)[iVar7];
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
  if ((sVar5 == 0) || ((&DAT_0055ac6d)[local_58 * 10] == '\0')) {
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
  xStringC(iVar10 + 0x82,iVar11 + 2,&DAT_00558878 + iVar7);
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
  xPrintDocString(iVar10 + 8,iVar11 + 0x6c,0xf4,0x32,&DAT_00558888 + sVar4 * 0x2e,1,0x90,10,0,0);
  return;
}

/* 00418f90 | drawPmSite | decompiled */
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
  
  sVar4 = getSiteAt(DAT_005029cc,DAT_005029c8);
  if (sVar4 < 0) {
    drawPmMap(param_1,param_2);
    return;
  }
  iVar5 = (int)sVar4;
  cVar1 = (&DAT_0055ad4b)[iVar5 * 0x96];
  iVar3 = iVar5 * 0x96;
  uStack_64 = (undefined2)iVar3;
  iVar9 = (uint)(byte)(&DAT_0055ad4a)[iVar5 * 0x96] * 0x2e;
  local_5c = *(undefined4 *)(&DAT_0055ca20 + iVar9);
  cVar2 = (&DAT_0055ca2c)[iVar9];
  local_60 = *(undefined4 *)(&DAT_0055ca1c + iVar9);
  local_58 = *(undefined4 *)(&DAT_0055ca24 + iVar9);
  local_54 = *(undefined4 *)(&DAT_0055ca28 + iVar9);
  iVar10 = (int)(short)param_2;
  iVar9 = (int)(short)param_1;
  xTransScr(0x50,(uint)(byte)(&DAT_0055ad4a)[iVar5 * 0x96] * 0x30,(short)cVar1 * 0xc0,0x30,0x30,
            iVar9 + 0x20,iVar10 + 0x28);
  xSetFont(2,0x90,10,0,1);
  xStringC(iVar9 + 0x82,iVar10 + 2,&DAT_0055acba + iVar3);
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
    xStringL(iVar9 + 0xaa,iVar10 + 0x50,&DAT_00537e30 + sVar4 * 0xde);
  }
  xPrintDocString(iVar9 + 8,iVar10 + 100,0xf4,0x38,(int)&DAT_0055acca + iVar3,1,0x90,10,0,0);
  return;
}

/* 004191e0 | drawPmMap | decompiled */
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
           (&DAT_00503e58 + DAT_005029cc * 10 + (DAT_005029c8 * 10 << (DAT_00503e06 & 0x1f)));
  getArea(CONCAT22((short)((uint)local_24 >> 0x10),puVar1[1]) & 0xffff00ff,local_24);
  xSetFont(2,0x90,10,0,1);
  iVar7 = (int)param_2;
  iVar11 = param_1 + 0x82;
  xStringC(iVar11,iVar7 + 5,local_24);
  xSetFont(1,0x5c,0,0,0);
  sVar3 = getNearestCityAt(CONCAT22(extraout_var_02,DAT_005029cc),
                           CONCAT22(extraout_var,DAT_005029c8),9,1);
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
    puVar5 = &DAT_00537e30 + sVar3 * 0xde;
    pcVar4 = (char *)xcText_xGet(0xaa,1);
    sprintf(local_74,pcVar4,puVar5);
  }
  xStringC(iVar11,iVar7 + 0x32,local_74);
  sVar3 = getNearestRuinAt(CONCAT22(extraout_var_03,DAT_005029cc),
                           CONCAT22(extraout_var_00,DAT_005029c8),1);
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
    puVar5 = &DAT_00558878 + sVar3 * 0xb8;
    pcVar4 = (char *)xcText_xGet(0xab,1);
    sprintf(local_74,pcVar4,puVar5);
  }
  xStringC(iVar11,iVar7 + 0x46,local_74);
  sVar3 = getNearestSiteAt(CONCAT22(extraout_var_04,DAT_005029cc),
                           CONCAT22(extraout_var_01,DAT_005029c8),1);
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
    puVar5 = &DAT_0055acba + sVar3 * 0x96;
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
    sVar3 = (&DAT_00535f0c)[(*puVar1 & 0x1f) * 0x2c];
    if (sVar3 == 1) {
      if (*(short *)(&DAT_00535f0a + (*puVar1 & 0x1f) * 0x58) < 4) {
        xSetFont(4,0x2b,10,0,1);
        iVar6 = (int)*(short *)(&DAT_00535f0a + (*puVar1 & 0x1f) * 0x58);
        pcVar4 = (char *)xcText_xGet(0xad,2);
        sprintf(local_74,pcVar4,iVar6);
      }
      else {
        xSetFont(4,0x46,10,0,1);
        iVar6 = (int)*(short *)(&DAT_00535f0a + (*puVar1 & 0x1f) * 0x58);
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
        iVar10 = (int)*(short *)(&DAT_00535f0a + (*puVar1 & 0x1f) * 0x58);
        iVar6 = (*puVar1 & 0x1f) * 0x58;
        uVar13 = 0;
      }
      else {
        xSetFont(4,0x3b,10,0,1);
        iVar6 = (*puVar1 & 0x1f) * 0x58;
        iVar10 = *(short *)(&DAT_00535f0a + iVar6) + 1;
        uVar13 = 5;
      }
      puVar14 = &DAT_00535ed6 + iVar6;
      pcVar4 = (char *)xcText_xGet(0xad,uVar13);
      sprintf(local_74,pcVar4,puVar14,iVar10);
    }
  }
  xStringC(iVar11,iVar7 + 0x78,local_74);
  return;
}

/* 004196d0 | remapAll | decompiled */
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
  puStack_c = &LAB_00419a0d;
  *unaff_FS_OFFSET = &local_10;
  if (DAT_00560774 == '\0') {
    if (param_1 == '\0') {
      xSetBmapName(0x28,s_STRAT_S_004f987c,1);
      xSetBmapName(0x6a,s_STRAT_L_004f9874,1);
      xSetBmapName(0x49,s_STRAT_L_004f9874,1);
      pcVar6 = s_STRAT_S_004f987c;
    }
    else {
      xSetBmapName(0x28,s_STRAT_L_004f9874,1);
      xSetBmapName(0x6a,s_STRAT_L_004f9874,1);
      xSetBmapName(0x49,s_STRAT_L_004f9874,1);
      pcVar6 = s_STRAT_L_004f9874;
    }
    xSetBmapName(0x2d,pcVar6,1);
    xLoadPic(0x28);
    xLoadPic(0x6a);
    xLoadPic(0x49);
    xLoadPic(0x2d);
LAB_004199fa:
    cStratDisplay_ForceMode(0x16,0xffffffff);
  }
  else {
    xcFile_ctor_void();
    uVar3 = 0xffffffff;
    local_8 = 0;
    pcVar6 = s_RANDOM_GRASS_TERRCOL_DAT_004f9b08;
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
      xcFile_xRead(&DAT_005029d0,0x796);
      xcFile_xClose();
      DAT_00503168 = xAllocMem(0x5000);
      if (DAT_00503168 != 0) {
        setupFractal();
        xUnloadPic(0x28);
        xUnloadPic(0x6a);
        xSetBmapName(0x28,s_RANDOM_GRASS_STRAT_S_004f9af0,0);
        xSetBmapName(0x6a,s_RANDOM_GRASS_STRAT_L_004f9ad8,0);
        xLoadPic(0x28);
        xLoadPic(0x6a);
        actualRemap(0x28,100,0x7d);
        actualRemap(0x6a,200,0xfa);
        xFreeMem(DAT_00503168);
        uVar3 = 0xffffffff;
        pcVar6 = s_STRAT_S_BMP_004f9acc;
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
        pcVar6 = s_STRAT_L_BMP_004f9ac0;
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
          xSetBmapName(0x28,s_STRAT_S_004f987c,1);
          xSetBmapName(0x6a,s_STRAT_L_004f9874,1);
          xSetBmapName(0x49,s_STRAT_L_004f9874,1);
          pcVar6 = s_STRAT_S_004f987c;
        }
        else {
          xSetBmapName(0x28,s_STRAT_L_004f9874,1);
          xSetBmapName(0x6a,s_STRAT_L_004f9874,1);
          xSetBmapName(0x49,s_STRAT_L_004f9874,1);
          pcVar6 = s_STRAT_L_004f9874;
        }
        xSetBmapName(0x2d,pcVar6,1);
        xLoadPic(0x28);
        xLoadPic(0x6a);
        xLoadPic(0x49);
        xLoadPic(0x2d);
        local_8 = 0xffffffff;
        compiler_unwind_remapAll_xcFile_dtor_state0();
        goto LAB_004199fa;
      }
    }
    local_8 = 0xffffffff;
    compiler_unwind_remapAll_xcFile_dtor_state0();
  }
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 00419a17 | compiler_unwind_remapAll_xcFile_dtor_state0 | decompiled */
void compiler_unwind_remapAll_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 00419a30 | doRemap | decompiled */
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
  puStack_c = &LAB_00419c0e;
  *unaff_FS_OFFSET = &local_10;
  xcFile_ctor_void();
  local_8 = 0;
  sprintf(local_60,s_RandScen__s_TERRCOL_DAT_004f9b54,param_1);
  iVar1 = xcFile_xOpen_char_Ptr_short_long(local_60,1,0);
  if (iVar1 != 0) {
    xcFile_xRead(&DAT_005029d0,0x796);
    xcFile_xClose();
    DAT_00503168 = xAllocMem(0x5000);
    if (DAT_00503168 != 0) {
      setupFractal();
      xUnloadPic(0x28);
      xUnloadPic(0x6a);
      xLoadPic(0x28);
      xLoadPic(0x6a);
      actualRemap(0x28,100,0x7d);
      actualRemap(0x6a,200,0xfa);
      xFreeMem(DAT_00503168);
      if (param_2 != '\0') {
        sprintf(local_60,s_RandScen__s_STRAT_S_BMP_004f9b3c,param_1);
        xWriteBMP(0x28,local_60,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
        xcFile_ctor_char_Ptr_short_long(local_60,1,0);
        local_8._0_1_ = 1;
        xcFile_xCopy(s_STRAT_S_BMP_004f9acc);
        sprintf(local_60,s_RandScen__s_STRAT_L_BMP_004f9b24,param_1);
        xWriteBMP(0x6a,local_60,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
        xcFile_ctor_char_Ptr_short_long(local_60,1,0);
        local_8._0_1_ = 2;
        xcFile_xCopy(s_STRAT_L_BMP_004f9ac0);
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

/* 00419bf8 | compiler_unwind_doRemap_xcFile_dtor_state2 | decompiled */
void compiler_unwind_doRemap_xcFile_dtor_state2(void)

{
  xcFile_dtor();
  return;
}

/* 00419c03 | compiler_unwind_doRemap_xcFile_dtor_state1 | decompiled */
void compiler_unwind_doRemap_xcFile_dtor_state1(void)

{
  xcFile_dtor();
  return;
}

/* 00419c18 | compiler_unwind_doRemap_xcFile_dtor_state0 | decompiled */
void compiler_unwind_doRemap_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 00419c30 | actualRemap | decompiled */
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
  undefined *puVar9;
  short sVar10;
  undefined2 unaff_retaddr;
  short local_e;
  short sStack_c;
  short local_8;
  short local_4;
  short sStack_2;
  
  sVar4 = DAT_00503e02;
  sVar1 = param_2 / DAT_00503e00;
  sVar2 = param_3 / DAT_00503e02;
  local_8 = 0;
  sVar5 = DAT_00503e00 * sVar1;
  sStack_c = 0;
  sVar6 = DAT_00503e02 * sVar2;
  sStack_2 = 0;
  if (0 < DAT_00503e02) {
    do {
      sVar3 = DAT_00503e00;
      local_8 = local_8 + (param_3 - sVar6);
      local_4 = sVar2;
      if (sVar4 <= local_8) {
        local_4 = sVar2 + 1;
        local_8 = local_8 - sVar4;
      }
      if (0 < local_4) {
        sVar10 = 0;
        local_e = 0;
        unaff_EBX = unaff_EBX & 0xffff0000;
        puVar9 = &DAT_00503e58 + (sStack_2 * 10 << (DAT_00503e06 & 0x1f));
        if (0 < DAT_00503e00) {
          do {
            sVar10 = sVar10 + (param_2 - sVar5);
            sVar8 = sVar1;
            if (sVar3 <= sVar10) {
              sVar8 = sVar1 + 1;
              sVar10 = sVar10 - sVar3;
            }
            if (0 < sVar8) {
              remapSquare(param_1,puVar9,CONCAT22(sStack_c,local_e),CONCAT22(sVar2,sStack_c),sVar8,
                          CONCAT22(sStack_2,local_4),unaff_EBX,CONCAT22(unaff_retaddr,sStack_2));
            }
            sVar7 = (short)unaff_EBX + 1;
            unaff_EBX = CONCAT22((short)(unaff_EBX >> 0x10),sVar7);
            puVar9 = puVar9 + 10;
            local_e = local_e + sVar8;
          } while (sVar7 < DAT_00503e00);
        }
      }
      sStack_2 = sStack_2 + 1;
      sStack_c = sStack_c + local_4;
    } while (sStack_2 < DAT_00503e02);
  }
  return;
}

/* 00419db0 | remapSquare | decompiled */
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
  undefined4 *puVar12;
  short *psVar13;
  short sVar14;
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
    puVar12 = (undefined4 *)(&DAT_005029d8 + (*param_2 & 0x1f) * 0x54);
    puVar15 = &local_94;
    for (iVar8 = 0x15; iVar8 != 0; iVar8 = iVar8 + -1) {
      *puVar15 = *puVar12;
      puVar12 = puVar12 + 1;
      puVar15 = puVar15 + 1;
    }
  }
  else {
    puVar12 = &DAT_00503112;
    puVar15 = &local_94;
    for (iVar8 = 0x15; iVar8 != 0; iVar8 = iVar8 + -1) {
      *puVar15 = *puVar12;
      puVar12 = puVar12 + 1;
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
      goto LAB_0041aa3d;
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
            sVar14 = getFeaturePixel(0,CONCAT22(sVar4,(ushort)iVar8 - param_3),
                                     CONCAT22(sVar7,(ushort)iVar18 - param_4),param_5,param_6,
                                     local_c8);
            if (sVar14 == 0) {
              if (9 < (short)local_dc) {
                uVar5 = CONCAT22(local_dc._2_2_,(short)local_dc);
                goto LAB_00419fb1;
              }
            }
            else {
              uVar2 = sVar4 >> 0xf;
              sVar14 = (((ushort)iVar8 ^ uVar2) - uVar2 & 7 ^ uVar2) - uVar2;
              local_cc = CONCAT22(local_cc._2_2_,sVar14);
              uVar2 = sVar7 >> 0xf;
              uVar2 = *(ushort *)
                       ((int)&local_dc +
                       (uint)abStack_81
                             [(int)sVar14 +
                              (short)((((ushort)iVar18 ^ uVar2) - uVar2 & 7 ^ uVar2) - uVar2) * 8] *
                       2);
              uVar5 = (uint)uVar2;
              if (9 < (short)uVar2) {
LAB_00419fb1:
                xSetPixelBM_long_int_int_short(param_1,iVar8,iVar18,uVar5);
              }
            }
            iVar18 = iVar18 + 1;
          } while (iVar18 < local_40[0]);
        }
        iVar18 = CONCAT22(local_dc._2_2_,(short)local_dc);
        iVar8 = iVar8 + 1;
      } while (iVar8 < local_b4);
      goto LAB_0041aa3d;
    }
    break;
  case 2:
    local_dc._0_2_ = (ushort)local_94;
    local_dc._2_2_ = local_94._2_2_;
    local_d8 = local_90;
    sStack_d6 = local_8e;
    piVar16 = local_40;
    psVar13 = local_b0;
    local_d4 = local_8c;
    sStack_d2 = local_8a;
    local_d0 = local_88;
    local_cc = 0;
    local_c4 = 0;
    local_c0 = 0;
    do {
      sVar14 = getFractalIndex(param_7,param_8,local_cc);
      iVar8 = sVar14 * 2;
      sVar4 = *(short *)((int)&local_dc + iVar8);
      psVar13[-2] = sVar4;
      psVar13[-1] = sVar4;
      if (sVar14 == 0) {
        *psVar13 = sVar4;
      }
      else {
        *psVar13 = *(short *)(&stack0xffffff22 + iVar8);
      }
      if (sVar14 == 6) {
        psVar13[1] = sVar4;
      }
      else {
        psVar13[1] = *(short *)((int)&local_dc + iVar8 + 2);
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
      psVar13 = psVar13 + 4;
      local_cc = local_cc + 1;
    } while (psVar13 < &local_90);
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
LAB_0041a192:
              if ((int)((short)param_6 / 2) < iVar17 - local_bc) {
                if (iVar11 <= local_c8) goto LAB_0041a1da;
LAB_0041a21c:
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
              if (local_c8 < iVar11) goto LAB_0041a192;
LAB_0041a1da:
              if (iVar17 - local_bc <= (int)((short)param_6 / 2)) goto LAB_0041a21c;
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
      goto LAB_0041aa3d;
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
            sVar14 = (short)iVar18 - param_4;
            sVar4 = getFeaturePixel(0,local_40[0],sVar14,param_5,param_6,local_c8);
            if (sVar4 == 0) {
joined_r0x0041a39a:
              if (9 < (short)local_dc) {
                uVar6 = CONCAT22(local_dc._2_2_,(short)local_dc);
LAB_0041a3a0:
                xSetPixelBM_long_int_int_short(param_1,iVar8,iVar18,uVar6);
              }
            }
            else {
              sVar4 = getRaisedPixel(local_40[0],sVar14,param_5,param_6,local_c8);
              if (sVar4 == 1) {
                if (9 < local_dc._2_2_) {
                  uVar6 = CONCAT22(local_d8,local_dc._2_2_);
                  goto LAB_0041a3a0;
                }
              }
              else if (sVar4 == 2) {
                if (9 < local_d8) {
                  uVar6 = CONCAT22(sStack_d6,local_d8);
                  goto LAB_0041a3a0;
                }
              }
              else {
                if (sVar4 != 3) goto joined_r0x0041a39a;
                if (9 < sStack_d6) {
                  uVar6 = CONCAT22(local_d4,sStack_d6);
                  goto LAB_0041a3a0;
                }
              }
            }
            iVar18 = iVar18 + 1;
          } while (iVar18 < local_b4);
        }
        iVar18 = CONCAT22(local_dc._2_2_,(short)local_dc);
        iVar8 = iVar8 + 1;
      } while (iVar8 < local_c4);
      goto LAB_0041aa3d;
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
            sVar14 = (short)iVar18 - param_4;
            sVar4 = getFeaturePixel(0,local_40[0],sVar14,param_5,param_6,local_c8);
            if (sVar4 == 0) {
joined_r0x0041a4ef:
              if (9 < (short)local_dc) {
                uVar6 = CONCAT22(local_dc._2_2_,(short)local_dc);
LAB_0041a4f5:
                xSetPixelBM_long_int_int_short(param_1,iVar8,iVar18,uVar6);
              }
            }
            else {
              sVar4 = getRaisedPixel(local_40[0],sVar14,param_5,param_6,local_c8);
              if (sVar4 == 1) {
                if (9 < local_dc._2_2_) {
                  uVar6 = CONCAT22(local_d8,local_dc._2_2_);
                  goto LAB_0041a4f5;
                }
              }
              else if (sVar4 == 2) {
                if (9 < local_d8) {
                  uVar6 = CONCAT22(sStack_d6,local_d8);
                  goto LAB_0041a4f5;
                }
              }
              else {
                if (sVar4 != 3) goto joined_r0x0041a4ef;
                if (9 < local_dc._2_2_) {
                  uVar6 = CONCAT22(local_d8,local_dc._2_2_);
                  goto LAB_0041a4f5;
                }
              }
            }
            iVar18 = iVar18 + 1;
          } while (iVar18 < local_b4);
        }
        iVar18 = CONCAT22(local_dc._2_2_,(short)local_dc);
        iVar8 = iVar8 + 1;
      } while (iVar8 < local_c4);
      goto LAB_0041aa3d;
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
                goto LAB_0041a5d5;
              }
            }
            else if (9 < local_dc._2_2_) {
              uVar6 = CONCAT22(local_d8,local_dc._2_2_);
LAB_0041a5d5:
              xSetPixelBM_long_int_int_short(param_1,iVar8,iVar18,uVar6);
            }
            iVar18 = iVar18 + 1;
          } while (iVar18 < local_40[0]);
        }
        iVar18 = CONCAT22(local_dc._2_2_,(short)local_dc);
        iVar8 = iVar8 + 1;
      } while (iVar8 < local_b4);
      goto LAB_0041aa3d;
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
                goto LAB_0041a6e2;
              }
            }
            else {
              sVar14 = xDice(1,4,0);
              sVar4 = *(short *)((int)&local_dc + sVar14 * 2);
              uVar6 = CONCAT22(sVar14 >> 0xf,sVar4);
              if (9 < sVar4) {
LAB_0041a6e2:
                xSetPixelBM_long_int_int_short(param_1,iVar8,iVar18,uVar6);
              }
            }
            iVar18 = iVar18 + 1;
          } while (iVar18 < local_40[0]);
        }
        iVar18 = CONCAT22(local_dc._2_2_,(short)local_dc);
        iVar8 = iVar8 + 1;
      } while (iVar8 < local_b4);
      goto LAB_0041aa3d;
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
            sVar14 = (short)iVar18 - param_4;
            sVar4 = getFeaturePixel(0,local_40[0],sVar14,param_5,param_6,local_c8);
            if (sVar4 == 0) {
joined_r0x0041a868:
              if (9 < (short)local_dc) {
                uVar6 = CONCAT22(local_dc._2_2_,(short)local_dc);
LAB_0041a86e:
                xSetPixelBM_long_int_int_short(param_1,iVar8,iVar18,uVar6);
              }
            }
            else {
              sVar4 = getRaisedPixel(local_40[0],sVar14,param_5,param_6,local_c8);
              if (sVar4 == 1) {
                sVar14 = xDice(1,4,0);
                sVar4 = *(short *)((int)&local_dc + sVar14 * 2);
                uVar6 = CONCAT22(sVar14 >> 0xf,sVar4);
                if (9 < sVar4) goto LAB_0041a86e;
              }
              else if (sVar4 == 2) {
                if (9 < sStack_d2) {
                  uVar6 = CONCAT22(local_d0,sStack_d2);
                  goto LAB_0041a86e;
                }
              }
              else {
                if (sVar4 != 3) goto joined_r0x0041a868;
                if (9 < local_d0) {
                  uVar6 = CONCAT22(uStack_ce,local_d0);
                  goto LAB_0041a86e;
                }
              }
            }
            iVar18 = iVar18 + 1;
          } while (iVar18 < local_b4);
        }
        iVar18 = CONCAT22(local_dc._2_2_,(short)local_dc);
        iVar8 = iVar8 + 1;
      } while (iVar8 < local_c4);
      goto LAB_0041aa3d;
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
            sVar14 = (short)((uint)iVar18 >> 0x10);
            uVar6 = CONCAT22(sVar14,(ushort)iVar18 - param_4);
            sVar4 = getFeaturePixel(0,local_40[0],uVar6,param_5,param_6,local_c8);
            if (sVar4 == 0) {
joined_r0x0041aa0c:
              if (9 < (short)local_dc) {
                uVar5 = CONCAT22(local_dc._2_2_,(short)local_dc);
LAB_0041aa12:
                xSetPixelBM_long_int_int_short(param_1,iVar8,iVar18,uVar5);
              }
            }
            else {
              sVar4 = getRaisedPixel(local_40[0],uVar6,param_5,param_6,local_c8);
              if (sVar4 == 1) {
                uVar2 = (ushort)(iVar8 >> 0x1f);
                uVar1 = sVar14 >> 0xf;
                uVar2 = *(ushort *)
                         ((int)&local_dc +
                         (uint)abStack_81
                               [(int)(short)((((ushort)iVar8 ^ uVar2) - uVar2 & 7 ^ uVar2) - uVar2)
                                + (short)((((ushort)iVar18 ^ uVar1) - uVar1 & 7 ^ uVar1) - uVar1) *
                                  8] * 2);
                uVar5 = (uint)uVar2;
                if (9 < (short)uVar2) goto LAB_0041aa12;
              }
              else if (sVar4 == 2) {
                if (9 < local_d4) {
                  uVar5 = CONCAT22(sStack_d2,local_d4);
                  goto LAB_0041aa12;
                }
              }
              else {
                if (sVar4 != 3) goto joined_r0x0041aa0c;
                if (9 < sStack_d2) {
                  uVar5 = CONCAT22(local_d0,sStack_d2);
                  goto LAB_0041aa12;
                }
              }
            }
            iVar18 = iVar18 + 1;
          } while (iVar18 < local_b4);
        }
        iVar18 = CONCAT22(local_dc._2_2_,(short)local_dc);
        iVar8 = iVar8 + 1;
      } while (iVar8 < local_c4);
      goto LAB_0041aa3d;
    }
  }
  iVar18 = CONCAT22(local_dc._2_2_,(short)local_dc);
LAB_0041aa3d:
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
        sVar4 = (&DAT_00537e2c)[iVar8 * 0x6f];
        if (((short)param_7 == sVar4) && ((&DAT_00537e2e)[iVar8 * 0x6f] == (short)param_8)) {
          local_94._0_2_ = 0;
        }
        else if (((int)sVar4 - (int)(short)param_7 == -1) &&
                ((&DAT_00537e2e)[iVar8 * 0x6f] == (short)param_8)) {
          local_94._0_2_ = 1;
        }
        else if (((short)param_7 == sVar4) &&
                ((int)(short)(&DAT_00537e2e)[iVar8 * 0x6f] - (int)(short)param_8 == -1)) {
          local_94._0_2_ = 2;
        }
        else if (((int)sVar4 - (int)(short)param_7 == -1) &&
                ((int)(short)(&DAT_00537e2e)[iVar8 * 0x6f] - (int)(short)param_8 == -1)) {
          local_94._0_2_ = 3;
        }
        if ((ushort)local_94 < 4) {
          switch((ushort)local_94) {
          case 0:
            iVar8 = (int)(short)param_6 + (int)param_4;
            iVar18 = (short)param_5 + -1 + (int)param_3;
            xSetPixelBM_long_int_int_short
                      (param_1,iVar18,iVar8 + -1,CONCAT22((short)param_5 >> 0xf,DAT_005029d2));
            uVar3 = extraout_var;
            if (1 < (short)param_5) {
              xSetPixelBM_long_int_int_short
                        (param_1,(int)(short)param_5 + (int)param_3 + -2,iVar8 + -1,
                         CONCAT22(extraout_var,DAT_005029d2));
              uVar3 = extraout_var_00;
            }
            if (1 < (short)param_6) {
              xSetPixelBM_long_int_int_short(param_1,iVar18,iVar8 + -2,CONCAT22(uVar3,DAT_005029d2))
              ;
              return;
            }
            break;
          case 1:
            iVar8 = (short)param_6 + -1 + (int)param_4;
            iVar18 = (int)param_3;
            xSetPixelBM_long_int_int_short
                      (param_1,iVar18,iVar8,CONCAT22((short)param_6 >> 0xf,DAT_005029d2));
            uVar3 = extraout_var_01;
            if (1 < (short)param_5) {
              xSetPixelBM_long_int_int_short
                        (param_1,iVar18 + 1,iVar8,CONCAT22(extraout_var_01,DAT_005029d2));
              uVar3 = extraout_var_02;
            }
            if (1 < (short)param_6) {
              xSetPixelBM_long_int_int_short
                        (param_1,iVar18,(int)(short)param_6 + (int)param_4 + -2,
                         CONCAT22(uVar3,DAT_005029d2));
              return;
            }
            break;
          case 2:
            iVar8 = (short)param_5 + -1 + (int)param_3;
            iVar18 = (int)param_4;
            xSetPixelBM_long_int_int_short
                      (param_1,iVar8,iVar18,CONCAT22((short)param_5 >> 0xf,DAT_005029d2));
            uVar3 = extraout_var_03;
            if (1 < (short)param_5) {
              xSetPixelBM_long_int_int_short
                        (param_1,(int)(short)param_5 + (int)param_3 + -2,iVar18,
                         CONCAT22(extraout_var_03,DAT_005029d2));
              uVar3 = extraout_var_04;
            }
            if (1 < (short)param_6) {
              xSetPixelBM_long_int_int_short(param_1,iVar8,iVar18 + 1,CONCAT22(uVar3,DAT_005029d2));
              return;
            }
            break;
          case 3:
            iVar8 = (int)param_4;
            iVar18 = (int)param_3;
            xSetPixelBM_long_int_int_short
                      (param_1,iVar18,iVar8,CONCAT22((short)(ushort)local_94 >> 0xf,DAT_005029d2));
            uVar3 = extraout_var_05;
            if (1 < (short)param_5) {
              xSetPixelBM_long_int_int_short
                        (param_1,iVar18 + 1,iVar8,CONCAT22(extraout_var_05,DAT_005029d2));
              uVar3 = extraout_var_06;
            }
            if (1 < (short)param_6) {
              xSetPixelBM_long_int_int_short(param_1,iVar18,iVar8 + 1,CONCAT22(uVar3,DAT_005029d2));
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
                xSetPixelBM_long_int_int_short(param_1,iVar8,iVar18,DAT_005029d0);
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

/* 0041aea0 | getRaisedPixel | decompiled */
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

/* 0041b270 | getFeaturePixel | decompiled */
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
joined_r0x0041b3bc:
      if (param_6 != 0x15) goto switchD_0041b2a1_default;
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
    if ((param_6 != 0x11) && (uVar4 = uVar3, param_6 != 0x13)) goto joined_r0x0041b3bc;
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
    if (param_6 != 4) goto switchD_0041b2a1_default;
    break;
  case 3:
  case 4:
    return 1;
  default:
    goto switchD_0041b2a1_default;
  }
  uVar4 = 3;
switchD_0041b2a1_default:
  sVar1 = 0;
  sVar2 = 0;
  do {
    if ((short)(&DAT_004f9a90)[sVar1] <= param_4) {
      if (param_2 == sVar2) break;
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
    if ((short)(&DAT_004f9a90)[sVar2] <= param_5) {
      if (param_3 == sVar5) break;
      sVar5 = sVar5 + 1;
    }
    sVar2 = sVar2 + 1;
  } while (sVar2 < 7);
  if (5 < sVar2) {
    sVar2 = 6;
  }
  switch(uVar4) {
  case 0:
    return *(undefined2 *)((sVar2 * 7 + (int)sVar1) * 2 + 0x4f98f0);
  case 1:
    return *(undefined2 *)((sVar2 * 7 + (int)sVar1) * 2 + 0x4f9958);
  case 2:
    return *(undefined2 *)((sVar2 * 7 + (int)sVar1) * 2 + 0x4f99c0);
  case 3:
    return *(undefined2 *)((sVar2 * 7 + (int)sVar1) * 2 + 0x4f9a28);
  default:
    return 1;
  }
}

/* 0041b4a0 | setupFractal | decompiled */
void setupFractal(void)

{
  ushort uVar1;
  undefined1 uVar2;
  short sVar3;
  short sVar4;
  char cVar5;
  short sVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  uint unaff_EBX;
  int iVar10;
  uint uVar11;
  short sVar12;
  uint unaff_ESI;
  uint uVar13;
  char acStackY_8100 [32720];
  short local_112;
  short local_110;
  int local_100 [64];
  
  uVar13 = unaff_ESI & 0xffff0000;
  do {
    uVar2 = xDice(1,5,0xffffffff);
    sVar6 = (short)uVar13;
    sVar12 = sVar6 + 1;
    uVar13 = CONCAT22((short)(uVar13 >> 0x10),sVar12);
    *(undefined1 *)((int)local_100 + (int)sVar6) = uVar2;
  } while (sVar12 < 0xff);
  sVar12 = 0;
  sVar6 = 0;
  if (0 < DAT_00503e02) {
    do {
      sVar3 = 0;
      if (0 < DAT_00503e00) {
        uVar13 = sVar6 * 0x80;
        do {
          iVar10 = (int)sVar3;
          sVar3 = sVar3 + 1;
          unaff_EBX = iVar10 + DAT_00503168;
          *(undefined1 *)(unaff_EBX + uVar13) = 9;
        } while (sVar3 < DAT_00503e00);
      }
      sVar6 = sVar6 + 1;
    } while (sVar6 < DAT_00503e02);
  }
  local_112 = 0;
  if (0 < DAT_00503e02) {
    do {
      uVar13 = uVar13 & 0xffff0000;
      if (0 < DAT_00503e00) {
        iVar10 = (int)local_112;
        do {
          iVar9 = (int)(short)uVar13;
          uVar1 = *(ushort *)
                   ((int)(&DAT_00503e58 + iVar9 * 10 + (iVar10 * 10 << (DAT_00503e06 & 0x1f))) + 2);
          iVar8 = (*(ushort *)(&DAT_00503e58 + iVar9 * 10 + (iVar10 * 10 << (DAT_00503e06 & 0x1f)))
                  & 0x1f) * 0x54;
          if ((&DAT_005029ea)[iVar8] == '\x02') {
            cVar5 = *(char *)((int)local_100 + (int)sVar12);
            if (*(short *)(&DAT_005029e8 + iVar8) != 0) {
              cVar5 = cVar5 << 2;
            }
            sVar12 = sVar12 + 1;
            *(char *)(iVar10 * 0x80 + DAT_00503168 + iVar9) = cVar5 + (&DAT_005029e6)[iVar8];
            if (0xfe < sVar12) {
              sVar12 = 0;
            }
          }
          if ((uVar1 & 0x700) == 0x100) {
            pcVar7 = (char *)(iVar10 * 0x80 + DAT_00503168 + iVar9);
            *pcVar7 = (char)((*pcVar7 * 2) / 3);
          }
          unaff_EBX = 0;
          sVar6 = (short)uVar13 + 1;
          uVar13 = CONCAT22((short)(uVar13 >> 0x10),sVar6);
        } while (sVar6 < DAT_00503e00);
      }
      local_112 = local_112 + 1;
    } while (local_112 < DAT_00503e02);
  }
  uVar11 = unaff_EBX & 0xffff0000;
  if (0 < DAT_00503e02) {
    do {
      uVar13 = uVar13 & 0xffff0000;
      sVar6 = (short)uVar11;
      if (0 < DAT_00503e00) {
        do {
          sVar3 = (short)uVar13;
          if ((&DAT_005029ea)
              [(*(ushort *)(&DAT_00503e58 + sVar3 * 10 + (sVar6 * 10 << (DAT_00503e06 & 0x1f))) &
               0x1f) * 0x54] == '\x02') {
            sVar4 = getValue(uVar13,uVar11,4);
            pcVar7 = (char *)(sVar6 * 0x80 + DAT_00503168 + (int)sVar3);
            *pcVar7 = (char)(((int)sVar4 + (int)*pcVar7) / 2);
          }
          uVar13 = CONCAT22((short)(uVar13 >> 0x10),sVar3 + 2);
        } while ((short)(sVar3 + 2) < DAT_00503e00);
      }
      uVar11 = CONCAT22((short)(uVar11 >> 0x10),sVar6 + 2);
    } while ((short)(sVar6 + 2) < DAT_00503e02);
  }
  local_112 = 0;
  do {
    uVar13 = uVar13 & 0xffff0000;
    do {
      sVar6 = (short)uVar13;
      uVar1 = *(ushort *)
               ((int)(&DAT_00503e58 + sVar6 * 10 + (local_112 * 10 << (DAT_00503e06 & 0x1f))) + 2);
      iVar10 = (*(ushort *)(&DAT_00503e58 + sVar6 * 10 + (local_112 * 10 << (DAT_00503e06 & 0x1f)))
               & 0x1f) * 0x54;
      if (((&DAT_005029ea)[iVar10] == '\x02') && (*(short *)(&DAT_005029e8 + iVar10) != 0)) {
        iVar8 = local_112 * 0x80 + (int)sVar6;
        pcVar7 = (char *)(DAT_00503168 + iVar8);
        sVar3 = (short)*pcVar7;
        if (*(short *)(&DAT_005029e6 + iVar10) <= sVar3) {
          iVar9 = (int)sVar12;
          sVar12 = sVar12 + 1;
          if (0xfe < sVar12) {
            sVar12 = 0;
          }
          if ((short)*(char *)((int)local_100 + iVar9) < *(short *)(&DAT_005029e8 + iVar10)) {
            *pcVar7 = (char)((sVar3 * 3) / 2);
          }
          if ((uVar1 & 0x700) == 0x100) {
            pcVar7 = (char *)(DAT_00503168 + iVar8);
            *pcVar7 = *pcVar7 / '\x02';
          }
        }
      }
      uVar13 = CONCAT22((short)(uVar13 >> 0x10),sVar6 + 1);
    } while ((short)(sVar6 + 1) < 0x80);
    local_112 = local_112 + 1;
  } while (local_112 < 0xa0);
  local_110 = 2;
  do {
    sVar6 = 0;
    if (0 < DAT_00503e02) {
      do {
        uVar13 = uVar13 & 0xffff0000;
        if (0 < DAT_00503e00) {
          local_100[0] = sVar6 * 10;
          do {
            sVar12 = (short)uVar13;
            iVar10 = (*(ushort *)
                       (&DAT_00503e58 + sVar12 * 10 + (local_100[0] << (DAT_00503e06 & 0x1f))) &
                     0x1f) * 0x54;
            if (((&DAT_005029ea)[iVar10] == '\x02') && (*(short *)(&DAT_005029e8 + iVar10) != 0)) {
              sVar3 = getValue(uVar13,sVar6,4);
              pcVar7 = (char *)(sVar6 * 0x80 + DAT_00503168 + (int)sVar12);
              *pcVar7 = (char)(((int)sVar3 + (int)*pcVar7) / 2);
            }
            uVar13 = CONCAT22((short)(uVar13 >> 0x10),sVar12 + 1);
          } while ((short)(sVar12 + 1) < DAT_00503e00);
        }
        sVar6 = sVar6 + 1;
      } while (sVar6 < DAT_00503e02);
    }
    local_110 = local_110 + -1;
  } while (local_110 != 0);
  return;
}

/* 0041b890 | getValue | decompiled */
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
      sVar2 = *(short *)(&DAT_004f9aa0 + local_10[sVar3] * 2) + param_1;
      sVar4 = *(short *)(&DAT_004f9ab0 + local_10[sVar3] * 2) + param_2;
      if ((((-1 < sVar2) && (-1 < sVar4)) && (sVar2 < DAT_00503e00)) && (sVar4 < DAT_00503e02)) {
        sVar5 = sVar5 + 1;
        sVar1 = sVar1 + *(char *)(sVar4 * 0x80 + (int)sVar2 + DAT_00503168);
      }
      sVar3 = sVar3 + 1;
    } while (sVar3 < sVar6);
  }
  if (((param_1 < 0) || (param_2 < 0)) || ((DAT_00503e00 <= param_1 || (DAT_00503e02 <= param_2))))
  {
    if (sVar5 != 0) goto LAB_0041b9f9;
    sVar1 = 0;
  }
  else {
    sVar5 = sVar5 + 1;
    sVar1 = sVar1 + *(char *)(param_2 * 0x80 + (int)param_1 + DAT_00503168);
  }
  if (sVar5 == 0) {
    return sVar1;
  }
LAB_0041b9f9:
  return sVar1 / sVar5;
}

/* 0041ba20 | getFractalIndex | decompiled */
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

/* 0041bb80 | compiler_startup_War3Log | decompiled */
void compiler_startup_War3Log(void)

{
  compiler_initialize_War3Log();
  compiler_register_cleanup_War3Log();
  return;
}

/* 0041bb90 | compiler_initialize_War3Log | decompiled */
void compiler_initialize_War3Log(void)

{
  War3Log_Initialize();
  return;
}

/* 0041bba0 | compiler_register_cleanup_War3Log | decompiled */
void compiler_register_cleanup_War3Log(void)

{
  _atexit(compiler_cleanup_War3Log);
  return;
}

/* 0041bbb0 | compiler_cleanup_War3Log | decompiled */
void compiler_cleanup_War3Log(void)

{
  return;
}

/* 0041bbc0 | War3Log_Initialize | decompiled */
undefined1 * __fastcall War3Log_Initialize(undefined1 *param_1)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  
  uVar2 = 0xffffffff;
  pcVar4 = &DAT_004f9b6c;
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
  pcVar5 = param_1 + 1;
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
  *param_1 = 0;
  War3Log_ResetGameCounters();
  *(undefined2 *)(param_1 + 0xd4) = 0;
  return param_1;
}

/* 0041bc20 | War3Log_WriteGameHeader | decompiled */
void __fastcall War3Log_WriteGameHeader(char *param_1)

{
  int iVar1;
  short sVar2;
  FILE *_File;
  int iVar3;
  short sVar4;
  
  if (*param_1 != '\0') {
    _File = fopen(param_1 + 1,&DAT_004f9c1c);
    if (_File != (FILE *)0x0) {
      fprintf(_File,s________NEW_GAME_STARTED________004f9bf8);
      fprintf(_File,s_Scenario_Code___<_s>_004f9be0,&DAT_004fb688);
      sVar2 = xCommMyNumber();
      sVar2 = xCommPlayerNumber(sVar2 + 1);
      sVar4 = 0;
      fprintf(_File,s_Players___d_My_Index___d_004f9bc0,(int)sVar2);
      do {
        iVar3 = (int)sVar4;
        iVar1 = iVar3 * 0x1f8;
        if (((&DAT_00536b31)[iVar1] != '\0') && ((&DAT_00536b30)[iVar1] != '\0')) {
          if ((&DAT_00536c12)[iVar3 * 0xfc] == -1) {
            fprintf(_File,s_Side__d___s___HUMAN_played_by_<__004f9b90,iVar3 + 1,
                    &DAT_00536b34 + iVar3 * 0x7e,
                    &DAT_004fd148 + (uint)(byte)(&DAT_00536b33)[iVar1] * 0x29,
                    (uint)(byte)(&DAT_00536b33)[iVar1]);
          }
          else {
            fprintf(_File,s_Side__d___s___AI_004f9b78,iVar3 + 1,&DAT_00536b34 + iVar3 * 0x7e);
          }
        }
        sVar4 = sVar4 + 1;
      } while (sVar4 < 8);
      fclose(_File);
    }
    War3Log_ResetGameCounters();
  }
  return;
}

/* 0041bd30 | War3Log_AppendTurn | decompiled */
void __fastcall War3Log_AppendTurn(char *param_1)

{
  short sVar1;
  FILE *_File;
  int iVar2;
  int iVar3;
  short sVar4;
  
  if (*param_1 != '\0') {
    sVar1 = cTurn_GetCurrentTurn();
    if (sVar1 != *(short *)(param_1 + 0xd4)) {
      sVar1 = cTurn_GetCurrentTurn();
      if (sVar1 == 1) {
        War3Log_WriteGameHeader();
      }
      _File = fopen(param_1 + 1,&DAT_004f9c8c);
      if (_File != (FILE *)0x0) {
        sVar1 = cTurn_GetCurrentTurn();
        sVar4 = 0;
        fprintf(_File,s_____TURN__d_____004f9c78,(int)sVar1);
        do {
          iVar2 = (int)sVar4;
          if ((((&DAT_00536b31)[iVar2 * 0x1f8] != '\0') && ((&DAT_00536b30)[iVar2 * 0x1f8] != '\0'))
             && ((&DAT_00536c12)[iVar2 * 0xfc] == -1)) {
            iVar3 = iVar2 + 1;
            fprintf(_File,s_Side__d__APs___3d_Min___2d_GP__5_004f9c20,iVar3,
                    (int)*(short *)(param_1 + iVar3 * 2 + 0xc2),
                    (int)*(short *)(param_1 + iVar3 * 2 + 0x50),(&DAT_00536c14)[iVar2 * 0x7e],
                    (int)*(short *)(param_1 + iVar3 * 2 + 0xa2),
                    (int)*(short *)(param_1 + iVar3 * 2 + 0xb2),
                    *(undefined4 *)(param_1 + iVar2 * 4 + 100),
                    *(undefined4 *)(param_1 + iVar2 * 4 + 0x84));
          }
          sVar4 = sVar4 + 1;
        } while (sVar4 < 8);
        fclose(_File);
      }
      War3Log_ResetTurnCounters();
    }
  }
  return;
}

/* 0041be40 | War3Log_ResetGameCounters | decompiled */
void __fastcall War3Log_ResetGameCounters(char *param_1)

{
  char *pcVar1;
  int iVar2;
  short sVar3;
  
  if (*param_1 != '\0') {
    sVar3 = 0;
    do {
      iVar2 = (int)sVar3;
      sVar3 = sVar3 + 1;
      (param_1 + iVar2 * 2 + 0x52)[0] = '\0';
      (param_1 + iVar2 * 2 + 0x52)[1] = '\0';
      pcVar1 = param_1 + iVar2 * 4 + 100;
      pcVar1[0] = '\0';
      pcVar1[1] = '\0';
      pcVar1[2] = '\0';
      pcVar1[3] = '\0';
      pcVar1 = param_1 + iVar2 * 4 + 0x84;
      pcVar1[0] = '\0';
      pcVar1[1] = '\0';
      pcVar1[2] = '\0';
      pcVar1[3] = '\0';
      (param_1 + iVar2 * 2 + 0xa4)[0] = '\0';
      (param_1 + iVar2 * 2 + 0xa4)[1] = '\0';
      (param_1 + iVar2 * 2 + 0xb4)[0] = '\0';
      (param_1 + iVar2 * 2 + 0xb4)[1] = '\0';
      (param_1 + iVar2 * 2 + 0xc4)[0] = '\0';
      (param_1 + iVar2 * 2 + 0xc4)[1] = '\0';
    } while (sVar3 < 8);
    param_1[0xd4] = '\0';
    param_1[0xd5] = '\0';
  }
  return;
}

/* 0041be90 | War3Log_ResetTurnCounters | decompiled */
void __fastcall War3Log_ResetTurnCounters(char *param_1)

{
  undefined2 uVar1;
  short sVar2;
  short sVar3;
  
  sVar2 = 0;
  if (*param_1 != '\0') {
    do {
      sVar3 = sVar2 + 1;
      (param_1 + sVar2 * 2 + 0xa4)[0] = '\0';
      (param_1 + sVar2 * 2 + 0xa4)[1] = '\0';
      (param_1 + sVar2 * 2 + 0xb4)[0] = '\0';
      (param_1 + sVar2 * 2 + 0xb4)[1] = '\0';
      sVar2 = sVar3;
    } while (sVar3 < 8);
    uVar1 = cTurn_GetCurrentTurn();
    *(undefined2 *)(param_1 + 0xd4) = uVar1;
  }
  return;
}

/* 0041bed0 | War3Log_Enable | decompiled */
void __fastcall War3Log_Enable(undefined1 *param_1)

{
  *param_1 = 1;
  return;
}

/* 0041bee0 | War3Log_AccumulateEvent | decompiled */
void __thiscall
War3Log_AccumulateEvent(char *param_1,ushort param_2,undefined2 param_3,short param_4)

{
  short sVar1;
  short sVar2;
  
  if (*param_1 != '\0') {
    switch(param_3) {
    case 1:
      sVar1 = 0;
      do {
        if (((byte)(&DAT_00536b33)[sVar1 * 0x1f8] == param_2) &&
           (sVar2 = sVar1, (&DAT_00536c12)[sVar1 * 0xfc] == -1)) break;
        sVar1 = sVar1 + 1;
        sVar2 = -1;
      } while (sVar1 < 8);
      if (-1 < sVar2) {
        *(short *)(param_1 + sVar2 * 2 + 0x52) = *(short *)(param_1 + sVar2 * 2 + 0x52) + 1;
        return;
      }
      break;
    case 2:
      *(short *)(param_1 + (short)param_2 * 2 + 0xb4) =
           *(short *)(param_1 + (short)param_2 * 2 + 0xb4) + param_4;
      *(int *)(param_1 + (short)param_2 * 4 + 0x84) =
           *(int *)(param_1 + (short)param_2 * 4 + 0x84) + (int)param_4;
      return;
    case 3:
      *(short *)(param_1 + (short)param_2 * 2 + 0xc4) =
           *(short *)(param_1 + (short)param_2 * 2 + 0xc4) + param_4;
      return;
    case 4:
      *(short *)(param_1 + (short)param_2 * 2 + 0xa4) =
           *(short *)(param_1 + (short)param_2 * 2 + 0xa4) + param_4;
      *(int *)(param_1 + (short)param_2 * 4 + 100) =
           *(int *)(param_1 + (short)param_2 * 4 + 100) + (int)param_4;
    }
  }
  return;
}

/* 0041bfd0 | openPopstak | decompiled */
void openPopstak(short param_1,short param_2)

{
  int local_8;
  int local_4;
  
  local_4 = -1;
  local_8 = -1;
  DAT_00503248 = 0;
  DAT_00503250 = param_1;
  DAT_0050324c = 0;
  DAT_00503254 = param_2;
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

/* 0041c0b0 | popstakEvent | decompiled */
uint popstakEvent(short *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar1 = (int)*param_1 - 1;
  switch(*param_1) {
  case 1:
    DAT_00503248 = 1;
    uVar1 = draw_popstak(0,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8));
    return uVar1 & 0xffff0000;
  case 4:
    DAT_00503248 = 1;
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
      if (DAT_00503248 != '\0') {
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
      DAT_00503248 = '\x01';
    }
  }
  return uVar1 & 0xffff0000;
}

/* 0041c240 | popstakLegal | decompiled */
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

/* 0041c340 | popstakCursor | decompiled */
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
      if (DAT_0050324c != iVar2) {
        if (DAT_0050324c != 0) {
          xMarkButton(DAT_0050324c);
        }
        if ((((iVar2 < 9) || (0x10 < iVar2)) && (iVar2 != 0x13)) && (iVar2 != 0x14)) {
          xMarkButton(DAT_0050324c);
          DAT_0050324c = 0;
          puVar3 = &DAT_004f90bc;
        }
        else {
          DAT_0050324c = iVar2;
          xMarkButton(iVar2);
          xcDisplay_xGetViewObj(DAT_0050324c);
          xcButton_xGetHelp(local_20,local_60);
          xSetStrvColor(0x12,0xf,10,0xffffffff);
          puVar3 = local_60;
        }
        xSetStrv(0x12,puVar3);
        xcDisplay_xRefresh();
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
    }
    iVar2 = xGetButtonAt(param_1,param_2,0);
    if (DAT_0050324c != 0) {
      xMarkButton(DAT_0050324c);
      DAT_0050324c = 0;
      xSetStrv(0x12,&DAT_004f90bc);
      xcDisplay_xRefresh();
    }
    if (iVar2 != 0) {
      xcDisplay_xGetViewObj(iVar2);
      xcButton_xGetHelp(local_20,local_60);
      xSetStrvColor(0x12,0x90,10,0xffffffff);
      xSetStrv(0x12,local_60);
      xcDisplay_xRefresh();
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

/* 0041c5b0 | popstakPrePost | decompiled */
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

/* 0041c5f0 | popstakDraw | decompiled */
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
    drawIconicButton(0x12,param_2,param_3,DAT_0050324c == param_1,param_1);
    return;
  case 10:
    drawIconicButton(0x13,param_2,param_3,DAT_0050324c == param_1,param_1);
    return;
  case 0xb:
    drawIconicButton(0x14,param_2,param_3,DAT_0050324c == param_1,param_1);
    return;
  case 0xc:
    drawIconicButton(0x15,param_2,param_3,DAT_0050324c == param_1,param_1);
    return;
  case 0xd:
    drawIconicButton(0x16,param_2,param_3,DAT_0050324c == param_1,param_1);
    return;
  case 0xe:
    drawIconicButton(0x17,param_2,param_3,DAT_0050324c == param_1,param_1);
    return;
  case 0xf:
    drawIconicButton(0xe,param_2,param_3,DAT_0050324c == param_1,param_1);
    return;
  case 0x10:
    drawIconicButton(0xf,param_2,param_3,DAT_0050324c == param_1,param_1);
    return;
  default:
    return;
  case 0x13:
    drawIconicButton(0xb,param_2,param_3,DAT_0050324c == param_1,param_1);
    return;
  case 0x14:
    drawIconicButton(0x18,param_2,param_3,DAT_0050324c == param_1,param_1);
    return;
  }
  sVar2 = (short)param_1 + -1;
  if (DAT_005717c2 <= sVar2) {
    drawArmy(param_2,param_3,0xfffffd66,0xffffffff,sVar1 + 0x22,0,0xffffffff,0,0,0,0,0,0);
    return;
  }
  if ((&DAT_005717a8)[sVar2] == '\0') {
    drawArmy(param_2,param_3,CONCAT22(sVar2 >> 0xf,(&DAT_00571788)[sVar2]),0xffffffff,sVar1 + 0x22,0
             ,0xffffffff,0,0,0,0,0,0);
    return;
  }
  drawArmy(param_2,param_3,CONCAT22(sVar2 >> 0xf,(&DAT_00571788)[sVar2]),0xffffffff,sVar1 + 0x2b,0,
           0xffffffff,0,0,0,0,0,0);
  return;
}

/* 0041c880 | draw_popstak | decompiled */
void draw_popstak(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 != 0) {
    iVar2 = (int)*(short *)(&DAT_0056eaa6 + DAT_00537ce8 * 0x4f0);
    uVar1 = xcText_xGet(0x1e,0);
    xSetStrvf(0x15,uVar1,iVar2);
  }
  xcDisplay_xRefresh();
  return;
}

/* 0041c8d0 | Popstak_doAction | decompiled */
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
  uVar1 = *(undefined2 *)(&DAT_0056ea92 + sVar2 * 0x4f0);
  sVar2 = (&DAT_0056ea90)[sVar2 * 0x278];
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
                                 *(undefined2 *)(&DAT_0054fe52 + iVar5)),
                        CONCAT22(sVar2 >> 0xf,*(undefined2 *)(&DAT_0054fe54 + iVar4 * 0x1c)));
      if (-1 < (short)uVar3) {
        openChkraze(0,uVar3);
        return;
      }
      uVar3 = getSiteAt(CONCAT22(extraout_var,*(undefined2 *)(&DAT_0054fe52 + iVar5)),
                        *(undefined2 *)(&DAT_0054fe54 + iVar5));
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
    iVar5 = DAT_00571788 * 0x1c;
    openPopmap(CONCAT22(DAT_00571788 >> 0xf,DAT_00503250),CONCAT22(extraout_var_01,DAT_00503254),
               CONCAT22((short)((uint)iVar5 >> 0x10),*(undefined2 *)(&DAT_0054fe52 + iVar5)),
               CONCAT22(DAT_00571788 >> 0xf,*(undefined2 *)(&DAT_0054fe54 + iVar5)));
    return;
  default:
    xcDisplay_xCloseDialog();
    return;
  case 0x13:
    xcDisplay_xCloseDialog();
    iVar5 = (int)sVar2;
    sVar2 = getCityAt(CONCAT22((short)((uint)(iVar5 * 7) >> 0x10),
                               *(undefined2 *)(&DAT_0054fe52 + iVar5 * 0x1c)),
                      CONCAT22((short)((uint)(iVar5 * 0x1c) >> 0x10),
                               *(undefined2 *)(&DAT_0054fe54 + iVar5 * 0x1c)));
    if (-1 < sVar2) {
      openBuild();
      return;
    }
    uVar3 = getSiteAt(CONCAT22(extraout_var_00,*(undefined2 *)(&DAT_0054fe52 + iVar5 * 0x1c)),
                      *(undefined2 *)(&DAT_0054fe54 + iVar5 * 0x1c));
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

/* 0041cb10 | evaluateAGradeTask | decompiled */
void evaluateAGradeTask(short param_1)

{
  int iVar1;
  undefined2 uVar2;
  ushort uVar3;
  short sVar4;
  undefined *puVar5;
  undefined2 extraout_var;
  undefined4 uVar6;
  short sVar7;
  int iVar8;
  undefined4 uVar9;
  short sVar10;
  ushort uVar11;
  undefined2 uVar12;
  undefined2 uStack_8;
  
  DAT_00503258 = param_1;
  iVar8 = param_1 * 0x40 + DAT_004fb0ec * 0x49a;
  DAT_00503298 = &DAT_00561f00 + iVar8;
  sVar7 = *(short *)(&DAT_00561f0c + iVar8);
  iVar8 = sVar7 * 0x1c;
  uVar2 = *(undefined2 *)(&DAT_0054fe52 + iVar8);
  uStack_8 = (undefined2)iVar8;
  uVar9 = CONCAT22(sVar7 >> 0xf,*(undefined2 *)(&DAT_0054fe54 + iVar8));
  uVar3 = (ushort)(((&DAT_0054fe5e)[sVar7 * 0xe] & 0x1f) == 0x10);
  sVar10 = 0;
  sVar7 = 0;
  if (0 < DAT_00537e2a) {
    do {
      if (((&DAT_00537ed0)[sVar7 * 0xde] != '\0') &&
         ((uint)(byte)(&DAT_00537ed1)[sVar7 * 0xde] == (int)DAT_004fb0ec)) {
        sVar10 = sVar10 + 1;
      }
      sVar7 = sVar7 + 1;
    } while (sVar7 < DAT_00537e2a);
  }
  if (sVar10 == 1) {
    DAT_0050325c = 1000;
  }
  else {
    DAT_0050325c = 10;
    if (sVar10 != 2) {
      DAT_0050325c = 0;
    }
  }
  clearAData();
  iVar1 = param_1 * 0x40 + DAT_004fb0ec * 0x49a;
  if ((((&DAT_00561f00)[iVar1] & 4) != 0) && (*(short *)(&DAT_00561f28 + iVar1) != -1)) {
    DAT_005032a8 = *(undefined2 *)(&DAT_00561f2a + iVar1);
    DAT_005032a6 = *(short *)(&DAT_00561f28 + iVar1);
  }
  DAT_005032a2 = *(undefined2 *)(&DAT_0054fe52 + iVar8);
  DAT_005032a4 = *(undefined2 *)(&DAT_0054fe54 + iVar8);
  DAT_005032a0 = uVar3;
  clearPrintMatrix();
  DAT_00564e48 = 2;
  sVar7 = findClosestCity(uVar2,uVar9,0,3);
  sVar4 = 0;
  if (sVar7 != -1) {
    iVar8 = (int)sVar7;
    sVar4 = lordsDistance(uVar2,uVar9,
                          CONCAT22((short)((uint)(iVar8 * 0xde) >> 0x10),
                                   (&DAT_00537e2c)[iVar8 * 0x6f]),
                          CONCAT22(sVar7 >> 0xf,(&DAT_00537e2e)[iVar8 * 0x6f]));
  }
  puVar5 = &DAT_004f9d64;
  if (sVar7 != -1) {
    puVar5 = &DAT_00537e30 + sVar7 * 0xde;
  }
  sprintf(&DAT_00564d90,s_My_Cities__d_Enemy_City_Dist__d___004f9d38,(int)sVar10,(int)sVar4,
          (int)sVar7,puVar5);
  uVar6 = CONCAT22(extraout_var,DAT_00564e48);
  DAT_00564e48 = DAT_00564e48 + 1;
  setupPrintMatrix(uVar6,&DAT_00564d90);
  setTestGroup(DAT_00503298 + 0xc);
  iVar8 = DAT_004fb0ec * 0x49a;
  uVar12 = (undefined2)((uint)(DAT_004fb0ec * 0x93) >> 0x10);
  sVar7 = (*(short *)(&DAT_00561f2e + DAT_00503258 * 0x40 + iVar8) + 8) * 5;
  if (((&DAT_00561f00)[iVar8 + DAT_00503258 * 0x40] & 0x20) != 0) {
    sVar7 = sVar7 + 0x14;
  }
  doCurrentBurst(CONCAT22(uVar12,sVar7));
  sVar10 = 1;
  do {
    if (*(short *)(DAT_00503298 + sVar10 * 2 + 0xc) != 0) {
      DAT_005032ec = DAT_005032ec + 1;
    }
    sVar10 = sVar10 + 1;
  } while (sVar10 < 8);
  sVar10 = aScanForFormCity(uVar2,uVar9);
  if (sVar10 == 0) {
    doCurrentBurst(CONCAT22(uVar12,sVar7 + 0x50));
    aScanForFormCity(uVar2,uVar9);
  }
  if (uVar3 != 0) {
    aScanForRuin(uVar2,uVar9);
    if (uVar3 != 0) {
      aScanForSite(uVar2,uVar9);
    }
  }
  aScanForKing(uVar2,uVar9);
  aScanForEnemyHeros(CONCAT22(uStack_8,uVar3),uVar2,uVar9);
  aScanForNeutrals(CONCAT22(uStack_8,uVar3),uVar2,uVar9);
  aScanForRaze(uVar2,uVar9);
  aScanForEnemyCities(CONCAT22(uStack_8,uVar3),uVar2,uVar9);
  if (uVar3 != 0) {
    aScanForQuest(uVar2,uVar9);
    if (uVar3 != 0) {
      aScanForItems(uVar2,uVar9);
    }
  }
  sprintf(&DAT_00564d90,s__d_Armies_in__A__grade_stack_004f9d18,(int)DAT_005032ec);
  sVar7 = DAT_00564e48;
  DAT_00564e48 = DAT_00564e48 + 1;
  setupPrintMatrix(sVar7,&DAT_00564d90);
  uVar11 = (ushort)(uVar3 != 0);
  if ((uVar3 != 0) < 8) {
    do {
      sVar7 = *(short *)(DAT_00503298 + (short)uVar11 * 2 + 0xc);
      if (sVar7 != 0) {
        sprintf(&DAT_00564d90,s_Army__d___d___s_004f9d08,(int)(short)uVar11,(int)sVar7,
                &DAT_0053c410 +
                ((uint)(((&DAT_0054fe5e)[sVar7 * 0xe] & 0x1e0) >> 5) * 0x10 +
                ((ushort)(&DAT_0054fe5e)[sVar7 * 0xe] & 0x1f)) * 0xfc);
        sVar7 = DAT_00564e48;
        DAT_00564e48 = DAT_00564e48 + 1;
        setupPrintMatrix(sVar7,&DAT_00564d90);
      }
      uVar11 = uVar11 + 1;
    } while ((short)uVar11 < 8);
  }
  return;
}

/* 0041cf40 | clearAData | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void clearAData(void)

{
  DAT_005032a0 = 0xffff;
  DAT_005032a4 = 0xffff;
  DAT_005032a2 = 0xffff;
  DAT_005032a8 = 0xffff;
  DAT_005032a6 = 0xffff;
  DAT_005032b0 = 0xffff;
  _DAT_005032b4 = 0;
  DAT_005032b2 = 0;
  DAT_005032aa = 0xffff;
  DAT_005032ae = 0;
  _DAT_005032ac = 0;
  DAT_005032b6 = 0xffff;
  DAT_005032ba = 0;
  DAT_005032b8 = 0;
  DAT_005032da = 0xffff;
  DAT_005032de = 0;
  DAT_005032dc = 0;
  _DAT_005032e0 = 0xffff;
  _DAT_005032e4 = 0;
  _DAT_005032e2 = 0;
  DAT_005032e6 = 0xffff;
  DAT_005032ea = 0;
  DAT_005032e8 = 0;
  DAT_005032c2 = 0xffff;
  DAT_005032bc = 0xffff;
  DAT_005032c0 = 0;
  DAT_005032be = 0;
  DAT_005032c4 = 0xffff;
  _DAT_005032c8 = 0;
  _DAT_005032c6 = 0;
  DAT_005032ec = 0;
  _DAT_005032ce = 0xffff;
  _DAT_005032cc = 0xffff;
  DAT_005032ca = 0xffff;
  DAT_005032d2 = 0;
  DAT_005032d0 = 0;
  DAT_005032d4 = 0xffff;
  DAT_005032d6 = 0;
  _DAT_005032d8 = 0;
  return;
}

/* 0041d050 | aScanForRuin | decompiled */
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
  
  sVar1 = 1 << ((byte)DAT_004fb0ec & 0x1f);
  local_2 = -1;
  local_4 = 0;
  if ((*(short *)(&DAT_0055edc8 + DAT_004fb0ec * 0x10) == 4) && ((*DAT_00503298 & 4) == 0)) {
    local_e = *(short *)(&DAT_0055edca + DAT_004fb0ec * 0x10);
  }
  else {
    local_e = -1;
  }
  sVar9 = 0;
  if (0 < DAT_00558872) {
    do {
      iVar7 = (int)sVar9;
      sVar4 = (&DAT_00558874)[iVar7 * 0x5c];
      sVar5 = (&DAT_00558876)[iVar7 * 0x5c];
      uVar6 = sVar4 * 5;
      if ((((sVar9 != local_e) && ((&DAT_00558909)[iVar7 * 0xb8] == '\0')) &&
          (((DAT_0053c38c._2_1_ & 0x10) == 0 ||
           (uVar6 = (uint)(byte)(&DAT_00503e5c)[(sVar5 * 10 << (DAT_00503e06 & 0x1f)) + sVar4 * 10],
           ((int)sVar1 & uVar6) != 0)))) &&
         (((DAT_0053c393 & 0x10) == 0 ||
          (uVar6 = (uint)(byte)(&DAT_0055890f)[iVar7 * 0xb8], ((int)sVar1 & uVar6) != 0)))) {
        sVar2 = getMapCost(CONCAT22((short)(uVar6 >> 0x10),DAT_004fb0ec),sVar4,sVar5);
        if (sVar2 != 0) {
          sVar3 = weAreBlockingAccess(sVar4,sVar5,DAT_005032ec + 1);
          if (sVar3 == 0) {
            sVar3 = aValueAroundPoint(sVar4,sVar5);
            sVar4 = checkQuestZone(sVar4,sVar5);
            iVar7 = DAT_00503258 * 0x40 + DAT_004fb0ec * 0x49a;
            if ((*(short *)(&DAT_00561f06 + iVar7) == 2) &&
               (*(short *)(&DAT_00561f08 + iVar7) == sVar9)) {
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
    } while (sVar9 < DAT_00558872);
  }
  if (local_2 != -1) {
    DAT_005032b6 = local_2;
    DAT_005032b8 = local_a;
    DAT_005032ba = local_8;
    sprintf(&DAT_00564d90,s_Value__2d_Index__d_Cost__d_Ruin___004f9d68,(int)local_4,(int)local_8,
            (int)local_a,&DAT_00558878 + local_2 * 0xb8);
    uVar8 = CONCAT22(extraout_var,DAT_00564e48);
    DAT_00564e48 = DAT_00564e48 + 1;
    setupPrintMatrix(uVar8,&DAT_00564d90);
  }
  return;
}

/* 0041d2c0 | aScanForSite | decompiled */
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
  
  bVar3 = (byte)DAT_004fb0ec & 0x1f;
  local_14 = 0;
  sVar1 = *(short *)(&DAT_0054fe52 + *(short *)(DAT_00503298 + 0xc) * 0x1c);
  sVar2 = *(short *)(&DAT_0054fe54 + *(short *)(DAT_00503298 + 0xc) * 0x1c);
  if (((*(short *)(&DAT_0055edc8 + DAT_004fb0ec * 0x10) == 10) ||
      (*(short *)(&DAT_0055edc8 + DAT_004fb0ec * 0x10) == 6)) && ((*DAT_00503298 & 4) == 0)) {
    local_1e = *(short *)(&DAT_0055edca + DAT_004fb0ec * 0x10);
  }
  else {
    local_1e = -1;
  }
  sVar11 = 0;
  do {
    if ((*(short *)(DAT_00503298 + sVar11 * 2 + 0xc) != 0) &&
       ((*(ushort *)(&DAT_0054fe64 + *(short *)(DAT_00503298 + sVar11 * 2 + 0xc) * 0x1c) & 0x2000)
        == 0)) {
      local_14 = local_14 + 1;
    }
    sVar11 = sVar11 + 1;
  } while (sVar11 < 8);
  if (3 < local_14) {
    local_12 = -1;
    local_16 = 0;
    sVar11 = 0;
    if (0 < DAT_0055acb4) {
      do {
        iVar8 = (int)sVar11;
        sVar6 = (&DAT_0055acb6)[iVar8 * 0x4b];
        sVar7 = (&DAT_0055acb8)[iVar8 * 0x4b];
        if (((local_1e != sVar11) && ((&DAT_0055ad4b)[iVar8 * 0x96] == '\0')) &&
           ((sVar6 != sVar1 || (sVar7 != sVar2)))) {
          uVar9 = *(uint *)(&DAT_0055ca28 + (uint)(byte)(&DAT_0055ad4a)[iVar8 * 0x96] * 0x2e);
          local_10 = (short)*(undefined4 *)
                             (&DAT_0055ca1c + (uint)(byte)(&DAT_0055ad4a)[iVar8 * 0x96] * 0x2e);
          if ((local_10 == 0x19) &&
             (((DAT_0053c38c._2_1_ & 0x10) == 0 ||
              (uVar9 = (uint)(byte)(&DAT_00503e5c)
                                   [(sVar7 * 10 << (DAT_00503e06 & 0x1f)) + sVar6 * 10],
              ((int)(short)(1 << bVar3) & uVar9) != 0)))) {
            sVar4 = getMapCost(CONCAT22((short)(uVar9 >> 0x10),DAT_004fb0ec),sVar6,sVar7);
            if (sVar4 != 0) {
              sVar5 = aValueAroundPoint(sVar6,sVar7);
              sVar6 = checkQuestZone(sVar6,sVar7);
              iVar8 = DAT_00503258 * 0x40 + DAT_004fb0ec * 0x49a;
              if ((*(short *)(&DAT_00561f06 + iVar8) == 8) &&
                 (*(short *)(&DAT_00561f08 + iVar8) == sVar11)) {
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
      } while (sVar11 < DAT_0055acb4);
    }
    if (local_12 != -1) {
      DAT_005032da = local_12;
      DAT_005032dc = local_1c;
      DAT_005032de = local_1a;
      sprintf(&DAT_00564d90,s_Unblessed__d_Value__2d_Index__d_C_004f9da0,(int)local_14,(int)local_16
              ,(int)local_1a,(int)local_1c,&DAT_0055acba + local_12 * 0x96);
      uVar10 = CONCAT22(extraout_var,DAT_00564e48);
      DAT_00564e48 = DAT_00564e48 + 1;
      setupPrintMatrix(uVar10,&DAT_00564d90);
    }
  }
  return;
}

/* 0041d5d0 | aScanForKing | decompiled */
void aScanForKing(void)

{
  undefined2 extraout_var;
  undefined4 uVar1;
  
  if (((DAT_00560e52 == 4) && (-1 < DAT_00561ee2)) && ((&DAT_00537ed0)[DAT_00561ee2 * 0xde] != '\0')
     ) {
    sprintf(&DAT_00564d90,s_King_of_the_Hill_is_best_________004f9de4);
    uVar1 = CONCAT22(extraout_var,DAT_00564e48);
    DAT_00564e48 = DAT_00564e48 + 1;
    setupPrintMatrix(uVar1,&DAT_00564d90);
  }
  return;
}

/* 0041d640 | aValueAroundPoint | decompiled */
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
  getMapCost(DAT_004fb0ec,param_1,param_2);
  local_6 = 0;
  local_8 = 1 << ((byte)DAT_004fb0ec & 0x1f);
  uVar5 = extraout_var;
  sVar7 = DAT_00537e2a;
  if (0 < DAT_00558872) {
    do {
      iVar2 = (int)local_6;
      uVar3 = iVar2 * 0x17;
      sVar7 = (&DAT_00558874)[iVar2 * 0x5c];
      sVar1 = (&DAT_00558876)[iVar2 * 0x5c];
      if (((sVar7 != (short)param_1) || (sVar1 != (short)param_2)) &&
         (uVar3 = getMapCost(CONCAT22((short)(uVar3 >> 0x10),DAT_004fb0ec),sVar7,sVar1),
         (short)uVar3 != 0)) {
        uVar3 = sVar7 * 5;
        if ((((&DAT_00558909)[iVar2 * 0xb8] == '\0') &&
            (((DAT_0053c38c._2_1_ & 0x10) == 0 ||
             (uVar3 = (uint)(byte)(&DAT_00503e5c)
                                  [(sVar1 * 10 << (DAT_00503e06 & 0x1f)) + sVar7 * 10],
             ((int)local_8 & uVar3) != 0)))) &&
           (((DAT_0053c393 & 0x10) == 0 ||
            (uVar3 = (uint)(byte)(&DAT_0055890f)[iVar2 * 0xb8], ((int)local_8 & uVar3) != 0)))) {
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
      sVar7 = DAT_00537e2a;
    } while (local_6 < DAT_00558872);
  }
  while (sVar7 != 0) {
    sVar7 = sVar7 + -1;
    iVar4 = (int)sVar7;
    iVar2 = iVar4 * 0x25;
    if (((((&DAT_00537ed1)[iVar4 * 0xde] == '\b') && ((&DAT_00537ed0)[iVar4 * 0xde] != '\0')) &&
        ((uVar5 = (undefined2)((uint)iVar2 >> 0x10), (&DAT_00537e2c)[iVar4 * 0x6f] != (short)param_1
         || (iVar2 = CONCAT22(uVar5,(short)param_2), (&DAT_00537e2e)[iVar4 * 0x6f] != (short)param_2
            )))) &&
       (iVar2 = lowestMpAroundCity(sVar7,&local_8,&local_6,local_4,local_2,
                                   CONCAT22(uVar5,DAT_004fb0ec)), (short)iVar2 != 0)) {
      iVar2 = lordsDistance((&DAT_00537e2c)[iVar4 * 0x6f],
                            CONCAT22(extraout_var_00,(&DAT_00537e2e)[iVar4 * 0x6f]),param_1,param_2)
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

/* 0041d840 | aScanForEnemyHeros | decompiled */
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
  
  local_1c = 1 << ((byte)DAT_004fb0ec & 0x1f);
  local_4 = 0;
  local_8 = 0;
  uVar7 = local_c;
  sVar4 = DAT_0054fe50;
joined_r0x0041d878:
  do {
    do {
      do {
        sVar3 = sVar4 + -1;
        local_c = uVar7;
        if (sVar4 == 0) {
          if (local_4 != 0) {
            local_c._2_2_ = (short)((uint)uVar7 >> 0x10);
            DAT_005032c2 = local_c._2_2_;
            pcVar9 = s__out__004f9e40;
            if (local_c._2_2_ != -1) {
              pcVar9 = &DAT_00537e30 + local_c._2_2_ * 0xde;
            }
            DAT_005032bc = local_4;
            DAT_005032be = local_18;
            DAT_005032c0 = local_16;
            sprintf(&DAT_00564d90,s_Value__2d_Hero__d___d___d__in_Ci_004f9e08,(int)local_8,
                    (int)local_4,(int)local_12,(int)local_14,pcVar9);
            uVar7 = CONCAT22(extraout_var,DAT_00564e48);
            DAT_00564e48 = DAT_00564e48 + 1;
            setupPrintMatrix(uVar7,&DAT_00564d90);
          }
          return;
        }
        iVar6 = (int)sVar3;
        iVar10 = iVar6 * 0x1c;
        sVar4 = sVar3;
      } while (((((*(byte *)((int)&DAT_0054fe62 + iVar10 + 1) & 0x40) == 0) ||
                ((uint)(((&DAT_0054fe5e)[iVar6 * 0xe] & 0x1e0) >> 5) == (int)DAT_004fb0ec)) ||
               (((byte)(&DAT_0054fe5e)[iVar6 * 0xe] & 0x1f) != 0x10)) ||
              ((((&DAT_0054fe65)[iVar10] & 0x40) != 0 ||
               (sVar1 = *(short *)(&DAT_0054fe52 + iVar10), sVar1 < 0))));
      sVar2 = *(short *)(&DAT_0054fe54 + iVar10);
    } while (((DAT_0053c38c._2_1_ & 0x10) != 0) &&
            ((local_1c & (byte)(&DAT_00503e5c)[(sVar2 * 10 << (DAT_00503e06 & 0x1f)) + sVar1 * 10])
             == 0));
    sVar5 = findCityAt(sVar1,sVar2,0);
    local_c = CONCAT22(local_c._2_2_,sVar5);
    if (sVar5 != -1) goto LAB_0041d966;
    local_2 = getMapCost(DAT_004fb0ec,sVar1,sVar2);
    uVar7 = local_c;
  } while (local_2 == 0);
  local_2 = local_2 + -10;
  goto LAB_0041d997;
LAB_0041d966:
  sVar5 = lowestMpAroundCity(local_c,local_22,local_20,local_1e,&local_2,DAT_004fb0ec);
  uVar7 = local_c;
  if (sVar5 == 0) goto joined_r0x0041d878;
LAB_0041d997:
  local_10 = 0;
  if (DAT_00560e52 == 5) {
    local_10 = aCountItemsHeroCarrying(sVar3);
  }
  uVar7 = testThisCombat(sVar1,sVar2);
  local_6 = (short)uVar7;
  uVar8 = CONCAT22((short)((uint)uVar7 >> 0x10),(&DAT_0054fe5e)[iVar6 * 0xe]) & 0xffff01e0;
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
  if ((&DAT_00536c12)[(uint)(((&DAT_0054fe5e)[iVar6 * 0xe] & 0x1e0) >> 5) * 0xfc] == -1) {
    sVar5 = sVar5 + 0x14;
  }
  uVar7 = local_c;
  if ((local_e == 0) && (local_1a == 0)) goto joined_r0x0041d878;
  if (param_1 != 0) {
    if (local_6 < 0x5f) goto joined_r0x0041d878;
    if (param_1 != 0) goto LAB_0041da8b;
  }
  if (local_6 < 0x32) goto joined_r0x0041d878;
LAB_0041da8b:
  iVar10 = DAT_00503258 * 0x40 + DAT_004fb0ec * 0x49a;
  if ((*(short *)(&DAT_00561f06 + iVar10) == 5) && (*(short *)(&DAT_00561f08 + iVar10) == sVar3)) {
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
  goto joined_r0x0041d878;
}

/* 0041dbc0 | aCountItemsHeroCarrying | decompiled */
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
    if (((&DAT_00536b30)[local_2 * 0x1f8] != '\0') && (sVar3 = 0, 0 < DAT_0055cb72)) {
      do {
        iVar1 = (int)sVar3;
        iVar2 = _stricmp((char *)(&DAT_0055cc14 + iVar1 * 0x36),(&PTR_s_artwhite_004f9ce8)[local_2])
        ;
        if ((iVar2 == 0) &&
           ((((&DAT_0055cc24)[iVar1 * 0xd8] & 3) == 1 &&
            ((uint)(((&DAT_0054fe62)[param_1 * 0xe] & 0x3f00) >> 8) ==
             (int)(short)(&DAT_0055cc22)[iVar1 * 0x6c])))) {
          sVar4 = sVar4 + 1;
        }
        sVar3 = sVar3 + 1;
      } while (sVar3 < DAT_0055cb72);
    }
    local_2 = local_2 + 1;
  } while (local_2 < 8);
  return sVar4;
}

/* 0041dc80 | aScanForNeutrals | decompiled */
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
  
  local_e = closeToHumanPlayer(DAT_004fb0ec);
  if (((*(short *)(&DAT_0055edc8 + DAT_004fb0ec * 0x10) == 7) ||
      (*(short *)(&DAT_0055edc8 + DAT_004fb0ec * 0x10) == 8)) && ((*DAT_00503298 & 4) == 0)) {
    local_a = *(short *)(&DAT_0055edca + DAT_004fb0ec * 0x10);
  }
  else {
    local_a = -1;
  }
  local_2 = -1;
  local_8 = 0;
  local_6 = 0;
  sVar3 = DAT_00537e2a;
joined_r0x0041dcfd:
  do {
    do {
      do {
        sVar2 = sVar3 + -1;
        if (sVar3 == 0) {
          if (local_2 != -1) {
            DAT_005032b0 = local_2;
            DAT_005032b2 = local_8;
            _DAT_005032b4 = local_c;
            sprintf(&DAT_00564d90,s_Value__2d_Cost__d_Neutral_City___004f9e48,(int)local_6,
                    (int)local_8,&DAT_00537e30 + local_2 * 0xde);
            uVar7 = CONCAT22(extraout_var,DAT_00564e48);
            DAT_00564e48 = DAT_00564e48 + 1;
            setupPrintMatrix(uVar7,&DAT_00564d90);
          }
          return;
        }
        sVar3 = sVar2;
      } while (local_a == sVar2);
      iVar6 = (int)sVar2;
      iVar8 = iVar6 * 0xde;
    } while (((&DAT_00537ed1)[iVar8] != '\b') || ((&DAT_00537ed0)[iVar8] == '\0'));
    uVar7 = CONCAT22((short)((uint)(iVar6 * 0x6f) >> 0x10),(&DAT_00537e2c)[iVar6 * 0x6f]);
    uVar1 = (&DAT_00537e2e)[iVar6 * 0x6f];
    sVar4 = lowestMpAroundCity(sVar2,local_14,local_12,local_10,&local_4,
                               CONCAT22((short)((uint)iVar8 >> 0x10),DAT_004fb0ec));
  } while (sVar4 == 0);
  sVar4 = 0x5f;
  iVar8 = DAT_00503258 * 0x40 + DAT_004fb0ec * 0x49a;
  if ((*(short *)(&DAT_00561f06 + iVar8) == 3) && (*(short *)(&DAT_00561f08 + iVar8) == sVar2)) {
    local_4 = local_4 + -0xf;
    sVar4 = 0x50;
  }
  sVar5 = testThisCombat(uVar7,uVar1);
  if (param_1 != 0) goto code_r0x0041ddcb;
  goto LAB_0041dddc;
code_r0x0041ddcb:
  if (sVar4 <= sVar5) {
    if (param_1 == 0) {
LAB_0041dddc:
      if ((int)sVar5 < sVar4 + -0x28) goto joined_r0x0041dcfd;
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
  goto joined_r0x0041dcfd;
}

/* 0041df00 | aScanForEnemyCities | decompiled */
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
  
  iVar5 = (short)DAT_004fb0ec * 0x10;
  if (((*(short *)(&DAT_0055edc8 + iVar5) == 7) || (*(short *)(&DAT_0055edc8 + iVar5) == 8)) &&
     ((*DAT_00503298 & 4) == 0)) {
    sVar8 = *(short *)(&DAT_0055edca + iVar5);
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
  sVar9 = DAT_00537e2a;
  if (0 < DAT_00537e2a) {
    do {
      if (((sVar8 != sVar7) && (iVar5 = sVar7 * 0xde, (&DAT_00537ed0)[sVar7 * 0xde] != '\0')) &&
         (((&DAT_00537ed1)[iVar5] != '\b' &&
          ((uint)(byte)(&DAT_00537ed1)[iVar5] != (int)(short)DAT_004fb0ec)))) {
        asStack_10[(byte)(&DAT_00537ed1)[iVar5]] = asStack_10[(byte)(&DAT_00537ed1)[iVar5]] + 1;
      }
      sVar7 = sVar7 + 1;
    } while (sVar7 < DAT_00537e2a);
  }
joined_r0x0041dfcb:
  do {
    do {
      local_1e = sVar3;
      sVar8 = sVar9 + -1;
      if (sVar9 == 0) {
        if (local_12 != -1) {
          DAT_005032ae = 1;
          if ((&DAT_00537ed1)[local_12 * 0xde] != 8) {
            if (asStack_10[(byte)(&DAT_00537ed1)[local_12 * 0xde]] == 2) {
              DAT_005032ae = 0x14;
            }
            if (asStack_10[(byte)(&DAT_00537ed1)[local_12 * 0xde]] == 1) {
              DAT_005032ae = 0x32;
            }
          }
          DAT_005032aa = local_12;
          _DAT_005032ac = local_16;
          sprintf(&DAT_00564d90,s_Value__2d_Cost__d_Enemy_City__s_i_004f9e7c,(int)DAT_005032ae,
                  (int)local_16,&DAT_00537e30 + local_12 * 0xde);
          uVar6 = CONCAT22(extraout_var_00,DAT_00564e48);
          DAT_00564e48 = DAT_00564e48 + 1;
          setupPrintMatrix(uVar6,&DAT_00564d90);
        }
        return;
      }
      iVar4 = (int)sVar8;
      iVar1 = iVar4 * 0xde;
      sVar3 = local_1e;
      sVar9 = sVar8;
    } while ((((&DAT_00537ed1)[iVar4 * 0xde] == 8) ||
             ((byte)(&DAT_00537ed1)[iVar4 * 0xde] == DAT_004fb0ec)) ||
            ((&DAT_00537ed0)[iVar1] == '\0'));
    iVar5 = CONCAT22((short)((uint)iVar5 >> 0x10),(&DAT_00537e2c)[iVar4 * 0x6f]);
    uVar2 = (&DAT_00537e2e)[iVar4 * 0x6f];
    sVar7 = lowestMpAroundCity(sVar8,local_24,local_22,local_20,&local_18,(int)(short)DAT_004fb0ec);
    sVar3 = local_1e;
  } while (sVar7 == 0);
  local_14 = testThisCombat(iVar5,uVar2);
  local_1c = 0;
  if ((DAT_00560e52 == 4) && (sVar8 == DAT_00561ee2)) {
    local_1c = 1000;
    local_14 = local_14 + (DAT_00561ede + 1) * 5;
  }
  sVar3 = local_1e;
  if (param_1 != 0) goto code_r0x0041e097;
  goto LAB_0041e0ab;
code_r0x0041e097:
  if (0x59 < local_14) {
    if (param_1 == 0) {
LAB_0041e0ab:
      if (local_14 < 0x3c) goto joined_r0x0041dfcb;
    }
    local_1e = amIAtWarWith((&DAT_00537ed1)[iVar1]);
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
      if (asStack_10[(byte)(&DAT_00537ed1)[iVar1]] == 2) {
        sVar3 = sVar3 + 10;
      }
      if (asStack_10[(byte)(&DAT_00537ed1)[iVar1]] == 1) {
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
      sprintf(&DAT_00564d90,s_Value__2d_Combat__3d_Cost__3d_Pn_004f9eac,(int)sVar3,(int)local_14,
              (int)local_18,(int)local_1e,&DAT_00537e30 + iVar1);
      uVar6 = CONCAT22(extraout_var,DAT_00564e48);
      DAT_00564e48 = DAT_00564e48 + 1;
      setupPrintMatrix(uVar6,&DAT_00564d90);
      sVar3 = local_1e;
    }
  }
  goto joined_r0x0041dfcb;
}

/* 0041e290 | aScanForRaze | decompiled */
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
  
  cVar3 = (&DAT_00561ef9)[DAT_004fb0ec * 0x49a];
  local_10 = -1;
  local_14 = -1;
  local_e = 0xffff0000;
  uVar12 = local_e;
  local_a = DAT_00537e2a;
  while (local_e._2_2_ = (short)((uint)uVar12 >> 0x10), local_a != 0) {
    local_a = local_a + -1;
    iVar14 = (int)local_a;
    iVar6 = iVar14 * 0xde;
    uStack_8 = (undefined2)iVar6;
    uStack_6 = (undefined2)((uint)iVar6 >> 0x10);
    if (((&DAT_00537ed0)[iVar6] == '\0') &&
       (sVar8 = checkRazedSite(CONCAT22(uStack_8,local_a),CONCAT22(uStack_6,DAT_004fb0ec)),
       sVar8 != 0)) {
      uVar4 = (&DAT_00537e2c)[iVar14 * 0x6f];
      uVar5 = (&DAT_00537e2e)[iVar14 * 0x6f];
      local_e = CONCAT22(local_e._2_2_,uVar4);
      sVar8 = getMapCost(CONCAT22(uStack_6,DAT_004fb0ec),local_e,uVar5);
      uVar12 = local_e;
      if (sVar8 != 0) {
        sVar13 = 0;
        do {
          iVar1 = ((int)sVar13 + iVar14 * 0xc) * 0xe;
          if (((((byte)(&DAT_00564ea6)[iVar1] != 0x50) &&
               (iVar2 = (short)(ushort)(byte)(&DAT_00564ea6)[iVar1] * 0xde,
               (&DAT_00537ed0)[iVar2] != '\0')) &&
              ((int)DAT_004fb0ec != (uint)(byte)(&DAT_00537ed1)[iVar2])) &&
             ((&DAT_00537ed1)[iVar2] != '\b')) {
            bVar7 = (&DAT_00564eaa)[iVar1];
            if (99 < bVar7) {
              bVar7 = 100;
            }
            if (bVar7 != 0) {
              amIAtWarWith((uint)(byte)(&DAT_00537ed1)[iVar2]);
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
          sprintf(&DAT_00564d90,s_Value__2d_Cost__3d_Pnum__3d_Dist_004f9edc,(int)sVar11,(int)sVar8,
                  (int)(short)(sVar9 + sVar10),(int)sVar13,&DAT_00537e30 + iVar6);
          uVar12 = CONCAT22(extraout_var,DAT_00564e48);
          DAT_00564e48 = DAT_00564e48 + 1;
          setupPrintMatrix(uVar12,&DAT_00564d90);
          uVar12 = local_e;
        }
      }
    }
  }
  if (local_e._2_2_ != -1) {
    DAT_005032e6 = local_e._2_2_;
    DAT_005032ea = 1;
    DAT_005032e8 = local_10;
    sprintf(&DAT_00564d90,s_Value__2d_Cost__d_Enemy_City__s_i_004f9e7c,1,(int)local_10,
            &DAT_00537e30 + local_e._2_2_ * 0xde);
    uVar12 = CONCAT22(extraout_var_00,DAT_00564e48);
    DAT_00564e48 = DAT_00564e48 + 1;
    setupPrintMatrix(uVar12,&DAT_00564d90);
  }
  printWaitOrEvent(2000);
  return;
}

/* 0041e580 | checkRazedSite | decompiled */
uint checkRazedSite(short param_1,short param_2)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  short sVar4;
  
  sVar4 = 1;
  if (1 < DAT_0054fe50) {
    do {
      iVar2 = (int)sVar4;
      if (((&DAT_0054fe62)[iVar2 * 0xe] & 0x4000) != 0) {
        if (((short)(&DAT_00537e2c)[param_1 * 0x6f] <= *(short *)(&DAT_0054fe52 + iVar2 * 0x1c)) &&
           ((int)*(short *)(&DAT_0054fe52 + iVar2 * 0x1c) <=
            (short)(&DAT_00537e2c)[param_1 * 0x6f] + 1)) {
          sVar1 = *(short *)(&DAT_0054fe54 + iVar2 * 0x1c);
          if (((short)(&DAT_00537e2e)[param_1 * 0x6f] <= sVar1) &&
             (((int)sVar1 <= (short)(&DAT_00537e2e)[param_1 * 0x6f] + 1 &&
              (((CONCAT22(sVar1 >> 0xf,(&DAT_0054fe5e)[iVar2 * 0xe]) & 0xffff01e0) >> 5 & 0x7ff) !=
               (int)param_2)))) {
            return (uint)(ushort)(sVar1 >> 0xf) << 0x10;
          }
        }
      }
      sVar4 = sVar4 + 1;
    } while (sVar4 < DAT_0054fe50);
  }
  sVar4 = buildingCosts(param_1,1);
  uVar3 = (int)DAT_004fb0ec & 0xffff0000;
  if ((int)sVar4 <= (int)(&DAT_00536c14)[DAT_004fb0ec * 0x7e]) {
    uVar3 = CONCAT22(DAT_004fb0ec >> 0xf,1);
  }
  return uVar3;
}

/* 0041e670 | aScanForFormCity | decompiled */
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
  sVar11 = DAT_00537e2a;
  while (sVar11 != 0) {
    sVar11 = sVar11 + -1;
    iVar7 = (int)sVar11;
    iVar10 = iVar7 * 0xde;
    if (((byte)(&DAT_00537ed1)[iVar10] == DAT_004fb0ec) && ((&DAT_00537ed0)[iVar10] != '\0')) {
      uVar9 = (&DAT_00537e2c)[iVar7 * 0x6f];
      uVar1 = (&DAT_00537e2e)[iVar7 * 0x6f];
      sVar3 = getMapCost(CONCAT22((short)((uint)iVar10 >> 0x10),DAT_004fb0ec),uVar9,uVar1);
      if (sVar3 != 0) {
        sVar4 = aValueAroundPoint(uVar9,uVar1);
        sVar5 = checkQuestZone(uVar9,uVar1);
        iVar10 = 0x32 - sVar3;
        if (iVar10 < 1) {
          iVar10 = 0;
        }
        sVar6 = xDice(1,6,0);
        sVar6 = sVar6 + (short)iVar10 + (sVar4 + sVar5) * 2;
        if ((DAT_00560e52 == 4) && (sVar11 == DAT_00561ee2)) {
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
    if (local_2 == sVar2) {
      sprintf(&DAT_00564d90,s_Already_in_Form_City__s_________004f9f44,
              &DAT_00537e30 + local_2 * 0xde);
      uVar9 = extraout_var;
    }
    else {
      if (local_2 == -1) goto LAB_0041e884;
      DAT_005032c4 = local_2;
      _DAT_005032c6 = local_6;
      _DAT_005032c8 = local_a;
      sprintf(&DAT_00564d90,s_Value__2d_Index__2d_Cost__d_Form_004f9f08,(int)local_4,(int)local_a,
              (int)local_6,&DAT_00537e30 + local_2 * 0xde);
      uVar9 = extraout_var_00;
    }
    uVar8 = CONCAT22(uVar9,DAT_00564e48);
    DAT_00564e48 = DAT_00564e48 + 1;
    setupPrintMatrix(uVar8,&DAT_00564d90);
  }
LAB_0041e884:
  return local_2 != -1;
}

/* 0041e8a0 | aScanForQuest | decompiled */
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
  
  sVar2 = *(short *)(DAT_00503298 + 0xc);
  if (((((DAT_0053c393 & 0x40) != 0) &&
       (iVar3 = DAT_004fb0ec * 0x10, (&DAT_0055edc4)[iVar3] != '\0')) &&
      (*(short *)(&DAT_0055edc6 + iVar3) == sVar2)) &&
     ((DAT_005032a6 != -1 && (DAT_005032a8 != -1)))) {
    sVar1 = getMapCost(DAT_004fb0ec,DAT_005032a6,CONCAT22((short)((uint)iVar3 >> 0x10),DAT_005032a8)
                      );
    if (sVar1 != 0) {
      sVar1 = sVar1 + -10;
      sVar5 = (short)((int)sVar1 / (int)((ushort)(&DAT_0054fe62)[sVar2 * 0xe] & 0x7f)) + 1;
      sprintf(&DAT_00564d90,s_Questing_hero_to___d___d__cost___004f9f64,(int)DAT_005032a6,
              (int)DAT_005032a8,(int)sVar1,(int)sVar5);
      uVar4 = CONCAT22(extraout_var,DAT_00564e48);
      DAT_00564e48 = DAT_00564e48 + 1;
      setupPrintMatrix(uVar4,&DAT_00564d90);
      sVar2 = checkHeroQuest(CONCAT22(extraout_var_00,DAT_00503258),&local_2);
      if (sVar2 != 0) {
        _DAT_005032d8 = local_2;
        DAT_005032d4 = sVar5;
        DAT_005032d6 = sVar1;
      }
    }
  }
  return;
}

/* 0041e9d0 | aScanForItems | decompiled */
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
  sVar7 = DAT_004fb0ec;
  if (0 < DAT_0055cb72) {
    do {
      iVar8 = (int)local_2;
      if (((&DAT_0055cc24)[iVar8 * 0xd8] & 3) == 3) {
        sVar1 = (&DAT_0055cc1e)[iVar8 * 0x6c];
        sVar2 = (&DAT_0055cc20)[iVar8 * 0x6c];
        if (((-1 < sVar1) && (-1 < sVar2)) &&
           (sVar3 = getMapCost(sVar7,sVar1,sVar2), sVar7 = DAT_004fb0ec, sVar3 != 0)) {
          iVar8 = DAT_00503258 * 0x40 + DAT_004fb0ec * 0x49a;
          if ((*(short *)(&DAT_00561f06 + iVar8) == 4) &&
             (*(short *)(&DAT_00561f08 + iVar8) == local_2)) {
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
          sVar7 = DAT_004fb0ec;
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
    } while (local_2 < DAT_0055cb72);
  }
  if (local_4 != -1) {
    sVar7 = findCityAt(CONCAT22(local_6,sStack_8),CONCAT22(sStack_8,local_a),0);
    DAT_005032ca = local_4;
    _DAT_005032cc = sStack_8;
    _DAT_005032ce = local_a;
    DAT_005032d0 = local_6;
    DAT_005032d2 = local_e;
    if (sVar7 == -1) {
      puVar9 = &DAT_004f90bc;
    }
    else {
      puVar9 = (undefined4 *)(&DAT_00537e30 + sVar7 * 0xde);
    }
    sprintf(&DAT_00564d90,s_Index__d_Cost__d___d___d___s_Bes_004f9f90,(int)local_e,(int)local_6,
            (int)sStack_8,(int)local_a,puVar9,&DAT_0055cb74 + local_4 * 0xd8);
    sVar7 = DAT_00564e48;
    DAT_00564e48 = DAT_00564e48 + 1;
    setupPrintMatrix(sVar7,&DAT_00564d90);
  }
  return;
}

/* 0041ec20 | checkQuestZone | decompiled */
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
  
  if ((DAT_0053c393 & 0x40) == 0) {
    return in_EAX & 0xffff0000;
  }
  iVar4 = DAT_004fb0ec * 0x10;
  if ((&DAT_0055edc4)[iVar4] == '\0') {
    return (((int)DAT_004fb0ec & 0xfffffffU) >> 0xc) << 0x10;
  }
  uVar6 = (ushort)((uint)iVar4 >> 0x10);
  if ((DAT_005032a6 == -1) || (DAT_005032a8 == -1)) {
    uVar5 = (uint)uVar6 << 0x10;
  }
  else {
    sVar1 = lordsDistance(DAT_005032a2,CONCAT22(uVar6,DAT_005032a4),param_1,param_2);
    sVar2 = lordsDistance(param_1,param_2,DAT_005032a6,CONCAT22(extraout_var,DAT_005032a8));
    sVar3 = lordsDistance(CONCAT22(extraout_var_00,DAT_005032a2),
                          CONCAT22(extraout_var_01,DAT_005032a4),DAT_005032a6,
                          CONCAT22(extraout_var_00,DAT_005032a8));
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

/* 0041ed10 | weAreBlockingAccess | decompiled */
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
  uVar3 = (uint)DAT_004fb0ec;
  if (((&DAT_0054fe5e)[local_10[0] * 0xe] & 0x1e0) >> 5 != uVar3) {
    return (uint)uVar2 << 0x10;
  }
  return CONCAT22((short)(uVar3 * 0x3f >> 0x10),
                  (ushort)((int)*(short *)(&DAT_00536c08 + uVar3 * 0x1f8) <
                          (int)(short)uVar1 + (int)param_3));
}

/* 0041eda0 | chooseAGradeTask | decompiled */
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
  
  sVar6 = DAT_005032ec + 1;
  sVar9 = -1;
  sVar8 = 0;
  local_6 = 0;
  bVar1 = false;
  bVar2 = false;
  if (DAT_005032a0 == 0) {
    if (sVar6 < 5) {
      sVar6 = 4;
    }
  }
  else if (DAT_00560e52 == 5) {
    bVar1 = true;
  }
  else if (DAT_00560e52 == 4) {
    bVar2 = true;
  }
  if (1 < sVar6) {
    if (0 < DAT_005032bc) {
      sVar7 = 4;
      if (DAT_005032be < 0xb) {
        if (DAT_005032c0 == 100) {
          sVar7 = 0x9a;
        }
        if (DAT_005032be < 0xb) {
          sVar7 = sVar7 + 0x14;
        }
      }
      if (DAT_005032be < 0x15) {
        sVar7 = sVar7 + 2;
      }
      if (DAT_005032c2 != -1) {
        sVar7 = sVar7 + DAT_0050325c;
      }
      if (bVar1) {
        sVar3 = aCountItemsHeroCarrying(DAT_005032bc);
        if (sVar3 != 0) {
          sVar7 = sVar7 + 20000;
        }
      }
      sVar3 = DAT_005032bc;
      if (0 < sVar7) {
        sVar9 = 5;
        sprintf(&DAT_00564d90,s_Evaluate_hero__d_Value__d________004fa140,(int)DAT_005032bc,
                (int)sVar7);
        uVar5 = CONCAT22(extraout_var,DAT_00564e48);
        DAT_00564e48 = DAT_00564e48 + 1;
        setupPrintMatrix(uVar5,&DAT_00564d90);
        sVar8 = sVar3;
        local_6 = sVar7;
      }
    }
    sVar7 = DAT_005032b0;
    if ((1 < sVar6) && (DAT_005032b0 != -1)) {
      sVar3 = 2;
      if (DAT_005032b2 < 0xb) {
        sVar3 = 3;
      }
      if (DAT_005032b2 < 0x15) {
        sVar3 = sVar3 + 1;
      }
      sVar3 = sVar3 + DAT_0050325c;
      if (local_6 < sVar3) {
        sVar9 = 3;
        sprintf(&DAT_00564d90,s_Evaluate_neutral__s_Value__d_____004fa118,
                &DAT_00537e30 + DAT_005032b0 * 0xde,(int)sVar3);
        uVar5 = CONCAT22(extraout_var_00,DAT_00564e48);
        DAT_00564e48 = DAT_00564e48 + 1;
        setupPrintMatrix(uVar5,&DAT_00564d90);
        sVar8 = sVar7;
        local_6 = sVar3;
      }
    }
  }
  sVar7 = DAT_005032aa;
  if ((3 < sVar6) && (DAT_005032aa != -1)) {
    sVar3 = DAT_0050325c + DAT_005032ae;
    if ((bVar2) && (DAT_005032aa == DAT_00561ee2)) {
      sVar3 = sVar3 + 10000;
    }
    if (local_6 < sVar3) {
      sVar9 = 7;
      sprintf(&DAT_00564d90,s_Evaluate_enemy__s_Value__d_______004fa0f4,
              &DAT_00537e30 + DAT_005032aa * 0xde,(int)sVar3);
      uVar5 = CONCAT22(extraout_var_01,DAT_00564e48);
      DAT_00564e48 = DAT_00564e48 + 1;
      setupPrintMatrix(uVar5,&DAT_00564d90);
      sVar8 = sVar7;
      local_6 = sVar3;
    }
  }
  sVar7 = DAT_005032ca;
  if (((bVar1) || (1 < sVar6)) && (DAT_005032ca != -1)) {
    iVar4 = (DAT_005032d2 + -4) / 2;
    if (iVar4 < 1) {
      iVar4 = 0;
    }
    sVar3 = (short)iVar4 + 3;
    if (DAT_005032d0 < 0xb) {
      sVar3 = (short)iVar4 + 4;
    }
    if (DAT_005032d0 < 0x15) {
      sVar3 = sVar3 + 1;
    }
    if (bVar1) {
      sVar3 = sVar3 + 10000;
    }
    if (local_6 < sVar3) {
      sVar9 = 4;
      sprintf(&DAT_00564d90,s_Evaluate_item__s_Value__d________004fa0d0,
              &DAT_0055cb74 + DAT_005032ca * 0xd8,(int)sVar3);
      uVar5 = CONCAT22(extraout_var_02,DAT_00564e48);
      DAT_00564e48 = DAT_00564e48 + 1;
      setupPrintMatrix(uVar5,&DAT_00564d90);
      sVar8 = sVar7;
      local_6 = sVar3;
    }
  }
  if (DAT_005032d4 != -1) {
    sVar7 = 4;
    if (DAT_005032d4 < 3) {
      sVar7 = 6;
    }
    if (DAT_005032d4 < 2) {
      sVar7 = sVar7 + 100;
    }
    sVar7 = sVar7 + DAT_0050325c;
    sprintf(&DAT_00564d90,s____Evaluate_Quest_Cost__d_Turns___004fa09c,(int)DAT_005032d6,
            (int)DAT_005032d4,(int)sVar7);
    uVar5 = CONCAT22(extraout_var_03,DAT_00564e48);
    DAT_00564e48 = DAT_00564e48 + 1;
    setupPrintMatrix(uVar5,&DAT_00564d90);
    if (local_6 < sVar7) {
      sVar9 = 6;
      sprintf(&DAT_00564d90,s_Evaluate_Quest_Cost__d_Turns__d_V_004fa068,(int)DAT_005032d6,
              (int)DAT_005032d4,(int)sVar7);
      uVar5 = CONCAT22(extraout_var_04,DAT_00564e48);
      DAT_00564e48 = DAT_00564e48 + 1;
      setupPrintMatrix(uVar5,&DAT_00564d90);
      local_6 = sVar7;
    }
  }
  sVar7 = DAT_005032b6;
  if (1 < sVar6) {
    if (DAT_005032b6 != -1) {
      sVar3 = DAT_005032ba + 4;
      if (DAT_005032b8 < 0xb) {
        sVar3 = DAT_005032ba + 0x68;
      }
      if (DAT_005032b8 < 0x15) {
        sVar3 = sVar3 + 1;
      }
      if (local_6 < sVar3) {
        sVar9 = 2;
        sprintf(&DAT_00564d90,s_Evaluate_ruin__s_Value__d________004fa044,
                &DAT_00558878 + DAT_005032b6 * 0xb8,(int)sVar3);
        uVar5 = CONCAT22(extraout_var_05,DAT_00564e48);
        DAT_00564e48 = DAT_00564e48 + 1;
        setupPrintMatrix(uVar5,&DAT_00564d90);
        sVar8 = sVar7;
        local_6 = sVar3;
      }
    }
    sVar7 = DAT_005032da;
    if (sVar6 < 2) goto LAB_0041f356;
    if (DAT_005032da != -1) {
      sVar3 = DAT_005032de + 1;
      if (DAT_005032dc < 0xb) {
        sVar3 = DAT_005032de + 5;
      }
      if (DAT_005032dc < 0x15) {
        sVar3 = sVar3 + 2;
      }
      if (local_6 < sVar3) {
        sVar9 = 8;
        sprintf(&DAT_00564d90,s_Evaluate_site__s_Value__d________004fa020,
                &DAT_0055acba + DAT_005032da * 0x96,(int)sVar3);
        uVar5 = CONCAT22(extraout_var_06,DAT_00564e48);
        DAT_00564e48 = DAT_00564e48 + 1;
        setupPrintMatrix(uVar5,&DAT_00564d90);
        sVar8 = sVar7;
        local_6 = sVar3;
      }
    }
  }
  sVar7 = DAT_005032e6;
  if ((1 < sVar6) && (DAT_005032e6 != -1)) {
    sVar6 = DAT_005032ea + 1;
    if (DAT_005032e8 < 0xb) {
      sVar6 = DAT_005032ea + 5;
    }
    if (DAT_005032e8 < 0x15) {
      sVar6 = sVar6 + 2;
    }
    if (local_6 < sVar6) {
      sVar9 = 9;
      sprintf(&DAT_00564d90,s_Evaluate_rebuild__s_Value__d_____004f9ff8,
              &DAT_00537e30 + DAT_005032e6 * 0xde,(int)sVar6);
      uVar5 = CONCAT22(extraout_var_07,DAT_00564e48);
      DAT_00564e48 = DAT_00564e48 + 1;
      setupPrintMatrix(uVar5,&DAT_00564d90);
      sVar8 = sVar7;
    }
  }
LAB_0041f356:
  sVar6 = DAT_005032c4;
  if (sVar9 == -1) {
    if (DAT_005032c4 != -1) {
      sVar9 = 1;
      sprintf(&DAT_00564d90,s_Evaluate_form__s__________004f9fdc,&DAT_00537e30 + DAT_005032c4 * 0xde
             );
      uVar5 = CONCAT22(extraout_var_08,DAT_00564e48);
      DAT_00564e48 = DAT_00564e48 + 1;
      setupPrintMatrix(uVar5,&DAT_00564d90);
      sVar8 = sVar6;
    }
    if (sVar9 == -1) {
      sVar9 = 0;
      sVar8 = 0;
      sprintf(&DAT_00564d90,s_Evaluate_NULL__________004f9fc4);
      sVar6 = DAT_00564e48;
      DAT_00564e48 = DAT_00564e48 + 1;
      setupPrintMatrix(sVar6,&DAT_00564d90);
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

/* 0041f410 | arsonistPhase | decompiled */
void arsonistPhase(void)

{
  short sVar1;
  
  if (((DAT_0053c393 & 6) != 0) && (sVar1 = 0, (&DAT_00561ef9)[DAT_004fb0ec * 0x49a] == '\0')) {
    do {
      if (((&DAT_00536b31)[sVar1 * 0x1f8] != '\0') && ((&DAT_00561ef9)[sVar1 * 0x49a] != '\0')) {
        return;
      }
      sVar1 = sVar1 + 1;
    } while (sVar1 < 8);
    sVar1 = xDice(1,0x14,0);
    if (sVar1 == 1) {
      (&DAT_00561ef9)[DAT_004fb0ec * 0x49a] = 1;
    }
  }
  return;
}

/* 0041f4b0 | razeThisCity | decompiled */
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
  if ((DAT_0053c393 & 6) == 0) {
    return uVar7 & 0xffff0000;
  }
  iVar8 = (int)(short)DAT_004fb0ec;
  if (((&DAT_00561ef9)[iVar8 * 0x49a] == '\0') && (param_2 == 0)) {
    return iVar8 * 0x49 & 0xffff0000;
  }
  uVar11 = -(ushort)((&DAT_00561ef9)[iVar8 * 0x49a] == '\0') & 0xfffe;
  if ((param_2 != 0) && ((&DAT_00537ed1)[param_1 * 0xde] != '\b')) {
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
    uVar5 = (ushort)(byte)(&DAT_00564ea6)[(param_1 * 0xc + (int)sVar4) * 0xe];
    if (uVar5 != 0x50) {
      iVar8 = (short)uVar5 * 0xde;
      if ((&DAT_00537ed0)[iVar8] != '\0') {
        iVar1 = (int)sVar4 + (short)uVar5 * 0xc;
        bVar3 = (&DAT_00564eaa)[iVar1 * 0xe];
        if ((bVar3 != 0) && (bVar3 < 0x1f)) {
          sVar12 = 1;
          if (bVar3 < 0xf) {
            sVar12 = 2;
          }
          if ((int)(short)DAT_004fb0ec == (uint)(ushort)(byte)(&DAT_00537ed1)[iVar8]) {
            local_a = local_a + sVar12;
          }
          else if ((&DAT_00537ed1)[iVar8] != '\b') {
            sVar6 = amIAtWarWith(CONCAT22((short)((uint)iVar1 >> 0x10),
                                          (ushort)(byte)(&DAT_00537ed1)[iVar8]));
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
  if (0 < DAT_00537e2a) {
    do {
      if (((&DAT_00537ed0)[sVar12 * 0xde] != '\0') &&
         ((byte)(&DAT_00537ed1)[sVar12 * 0xde] == DAT_004fb0ec)) {
        sVar4 = sVar4 + 1;
      }
      sVar12 = sVar12 + 1;
    } while (sVar12 < DAT_00537e2a);
  }
  if (5 < sVar4) {
    local_8 = local_8 + 1;
  }
  if (0xf < sVar4) {
    local_8 = local_8 + 1;
  }
  pbVar2 = &DAT_00561ef9 + (short)DAT_004fb0ec * 0x49a;
  bVar3 = *pbVar2;
  uVar10 = (undefined3)((uint)((short)DAT_004fb0ec * 0x49) >> 8);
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

/* 0041f6e0 | openExpmap | decompiled */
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

/* 0041f730 | expmapEvent | decompiled */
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

/* 0041f7c0 | expmapLegal | decompiled */
void expmapLegal(void)

{
  xSetButton(6,0);
  xcDisplay_xRefresh();
  return;
}

/* 0041f7e0 | expmapCursor | decompiled */
void expmapCursor(undefined4 param_1,undefined4 param_2)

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

/* 0041f8f0 | expmapPrePost | decompiled */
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

/* 0041f930 | expmapDraw | decompiled */
void expmapDraw(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 == 1) {
    drawFrame128_ImageId(0x3e,param_2,param_3);
  }
  return;
}

/* 0041f950 | draw_expmap | decompiled */
void draw_expmap(void)

{
  return;
}

/* 0041f960 | checkToExposeMap | decompiled */
undefined1 checkToExposeMap(short param_1)

{
  int iVar1;
  undefined1 uVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  short sVar6;
  
  uVar2 = 1;
  if ((DAT_0053c38c._2_1_ & 0x10) == 0) {
    return 0;
  }
  if ((&DAT_00536d1c)[param_1 * 0x1f8] == '\0') {
    uVar3 = 1 << ((byte)param_1 & 0x1f);
    sVar6 = 0;
    if (0 < DAT_00537e2a) {
      while( true ) {
        iVar1 = (short)(&DAT_00537e2c)[sVar6 * 0x6f] * 10;
        iVar4 = (short)(&DAT_00537e2e)[sVar6 * 0x6f] * 10 << (DAT_00503e06 & 0x1f);
        iVar5 = (((short)(&DAT_00537e2e)[sVar6 * 0x6f] * 5 + 5) * 2 << (DAT_00503e06 & 0x1f)) +
                iVar1;
        if (((((uVar3 & (byte)(&DAT_00503e5c)[iVar4 + iVar1]) == 0) &&
             ((uVar3 & (byte)(&DAT_00503e66)[iVar4 + iVar1]) == 0)) &&
            ((uVar3 & (byte)(&DAT_00503e5c)[iVar5]) == 0)) &&
           ((uVar3 & (byte)(&DAT_00503e66)[iVar5]) == 0)) break;
        sVar6 = sVar6 + 1;
        if (DAT_00537e2a <= sVar6) {
          return uVar2;
        }
      }
      uVar2 = 0;
    }
    return uVar2;
  }
  return 0;
}

/* 0041fa80 | exposeMap | decompiled */
void exposeMap(undefined4 param_1)

{
  ccExposeMap(param_1,0,0,DAT_00503e00,DAT_00503e02);
  return;
}

/* 0041fab0 | msgExposeMap | decompiled */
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
  if ((int)DAT_00503e00 <= param_4 + iVar2) {
    param_4 = DAT_00503e00 - param_2;
  }
  iVar4 = (int)param_3;
  if ((int)DAT_00503e02 <= param_5 + iVar4) {
    param_5 = DAT_00503e02 - param_3;
  }
  local_a = param_3;
  if (iVar4 < param_5 + iVar4) {
    do {
      if (iVar2 < iVar2 + param_4) {
        sVar5 = param_2;
        do {
          iVar3 = (int)sVar5;
          sVar5 = sVar5 + 1;
          (&DAT_00503e5c)[iVar3 * 10 + (local_a * 10 << (DAT_00503e06 & 0x1f))] =
               (&DAT_00503e5c)[iVar3 * 10 + (local_a * 10 << (DAT_00503e06 & 0x1f))] |
               (byte)(1 << ((byte)param_1 & 0x1f));
        } while ((int)sVar5 < iVar2 + param_4);
      }
      local_a = local_a + 1;
    } while ((int)local_a < param_5 + iVar4);
  }
  if ((((param_2 == 0) && (param_3 == 0)) && (param_4 == DAT_00503e00)) && (param_5 == DAT_00503e02)
     ) {
    (&DAT_00536d1c)[(short)param_1 * 0x1f8] = 1;
  }
  if (DAT_00537ce8 == (short)param_1) {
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

/* 0041fc70 | openPopstru | decompiled */
void openPopstru(short param_1,short param_2)

{
  int local_8;
  int local_4;
  
  local_4 = -1;
  local_8 = -1;
  recalcNumCities();
  DAT_005032f0 = 0;
  DAT_005032f4 = 0;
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

/* 0041fd50 | popstruEvent | decompiled */
uint popstruEvent(short *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar1 = (int)*param_1 - 1;
  switch(*param_1) {
  case 1:
    if (1 < DAT_005032f4) {
      DAT_005032f0 = 1;
      uVar1 = draw_popstru(0,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8));
      return uVar1 & 0xffff0000;
    }
    break;
  case 4:
    if (1 < DAT_005032f4) {
      DAT_005032f0 = 1;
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
    if (((char)uVar1 == '\0') && (DAT_005032f4 < 2)) {
      DAT_005032f4 = DAT_005032f4 + 1;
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
      if (DAT_005032f0 != '\0') {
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
      DAT_005032f0 = '\x01';
    }
  }
  return uVar1 & 0xffff0000;
}

/* 0041ff10 | popstruLegal | decompiled */
void popstruLegal(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 auStack_14 [8];
  char cStack_c;
  
  cVar1 = cTurn_GetLock();
  getPossibleArmyCommands(auStack_14);
  if ((cVar1 == '\0') && (0 < (short)(&DAT_00536b20)[DAT_00537ce8])) {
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
  if (DAT_00558872 < 1) {
    uVar2 = 2;
  }
  xSetButton(0xe,uVar2);
  uVar2 = 0;
  if (DAT_0055acb4 < 1) {
    uVar2 = 2;
  }
  xSetButton(0xf,uVar2);
  xcDisplay_xRefresh();
  return;
}

