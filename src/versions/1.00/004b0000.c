/* Ghidra decompiler listing, Darklords Rising 1.00. Function names and types may be inferred. See functions.tsv. */
/* 004b00ac | FUN_004b00ac | decompiled */
void FUN_004b00ac(void)

{
  FUN_004d8c40();
  return;
}

/* 004b00c0 | FUN_004b00c0 | decompiled */
void FUN_004b00c0(char *param_1)

{
  int iVar1;
  char *_Str1;
  int iVar2;
  uint uVar3;
  short sVar4;
  uint unaff_EDI;
  uint uVar5;
  
  uVar3 = 0xffff;
  FUN_004afae0(0);
  iVar1 = FUN_004d1470(7);
  if (iVar1 != 0) {
    uVar5 = unaff_EDI & 0xffff0000;
    if (0 < *(short *)(iVar1 + 0x50)) {
      do {
        _Str1 = (char *)FUN_004d6890(7,uVar5);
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
      FUN_004d9970(uVar3);
      FUN_004d9a20(uVar3);
    }
  }
  FUN_004d1340();
  FUN_004d1000();
  return;
}

/* 004b0150 | FUN_004b0150 | decompiled */
void FUN_004b0150(short param_1)

{
  DAT_0057efbc = param_1;
  if ((&DAT_005531c3)[param_1 * 0x96] != '\0') {
    FUN_004d0a20(0x38,FUN_004b01c0,&LAB_004b02e0,FUN_004b0340,FUN_004b0450,FUN_004b0490,0xffffffff,
                 0xffffffff,0xffffffff,0);
    FUN_004b04e0(1);
    FUN_004d1340();
    FUN_004d1000();
    return;
  }
  return;
}

/* 004b01c0 | FUN_004b01c0 | decompiled */
uint FUN_004b01c0(short *param_1)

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
      FUN_004d0e10();
      uVar2 = FUN_004b05d0(CONCAT22(extraout_var_00,DAT_0057efbc),
                           CONCAT22(extraout_var,DAT_00530160),CONCAT22(extraout_var,DAT_00530160));
      uVar1 = FUN_004b3cb0(CONCAT22(extraout_var_01,DAT_0057efbc),uVar2);
      return uVar1 & 0xffff0000;
    }
    if (uVar1 != 3) {
      return uVar1 & 0xffff0000;
    }
    uVar1 = FUN_004d0e10();
    return uVar1 & 0xffff0000;
  case 5:
    if (*(int *)(param_1 + 2) == 0x13) {
      uVar1 = FUN_004d6700();
      return uVar1 & 0xffff0000;
    }
    break;
  case 10:
    uVar1 = FUN_004bb200();
    return uVar1 & 0xffff0000;
  case 0xe:
    FUN_004d1470(*(undefined4 *)(param_1 + 2));
    FUN_004d2d20(local_60,local_40);
    uVar1 = FUN_004c19a0(local_60,local_40,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8)
                        );
  }
  return uVar1 & 0xffff0000;
}

/* 004b0340 | FUN_004b0340 | decompiled */
void FUN_004b0340(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  
  cVar1 = FUN_004bb070();
  if (cVar1 == '\0') {
    iVar2 = FUN_004d5f90(param_1,param_2,2);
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
      FUN_004d7050(3);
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
    FUN_004d7050(1);
  }
  return;
}

/* 004b0450 | FUN_004b0450 | decompiled */
void FUN_004b0450(short param_1)

{
  if (param_1 == 2) {
    FUN_004d0fa0();
    return;
  }
  if (param_1 != 4) {
    if (param_1 != 6) {
      return;
    }
    FUN_004d1340();
    FUN_004d1000();
    return;
  }
  return;
}

/* 004b0490 | FUN_004b0490 | decompiled */
void FUN_004b0490(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 == 4) {
    FUN_004d6640(0x50,(uint)(byte)(&DAT_005531c2)[DAT_0057efbc * 0x96] * 0x30,0xc0,0x30,0x30,param_2
                 ,param_3);
  }
  return;
}

/* 004b04e0 | FUN_004b04e0 | decompiled */
void FUN_004b04e0(void)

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
  uVar3 = FUN_004d7fe0(0x70,0);
  FUN_004d6310(5,uVar3,puVar2);
  sVar1 = FUN_004b05d0(CONCAT22(extraout_var_01,DAT_0057efbc),CONCAT22(extraout_var,DAT_00530160));
  uVar3 = FUN_0043e960((int)sVar1);
  uVar4 = FUN_004d7fe0(0x71,0);
  FUN_004d6310(6,uVar4,uVar3);
  uVar3 = FUN_0043e960((&DAT_0052f08c)[DAT_00530160 * 0x7e]);
  uVar4 = FUN_004d7fe0(0x6f,0);
  FUN_004d6310(7,uVar4,uVar3);
  sVar1 = FUN_00405650(CONCAT22(extraout_var_00,DAT_00530160));
  if (0 < sVar1) {
    iVar5 = (int)sVar1;
    uVar3 = FUN_004d7fe0(0x1c,0);
    FUN_004d6310(8,uVar3,iVar5);
  }
  FUN_004d1000();
  return;
}

/* 004b05d0 | FUN_004b05d0 | decompiled */
undefined4 FUN_004b05d0(undefined4 param_1,undefined4 param_2)

{
  short sVar1;
  short sVar2;
  int iVar3;
  
  sVar1 = DAT_00560a90;
  sVar2 = FUN_00405650(param_2);
  iVar3 = ((int)sVar2 * (int)sVar1) / -10;
  return CONCAT22((short)((uint)iVar3 >> 0x10),sVar1 + (short)iVar3);
}

/* 004b0600 | FUN_004b0600 | decompiled */
void FUN_004b0600(short param_1,short param_2,undefined2 param_3)

{
  undefined2 extraout_var;
  int iVar1;
  
  FUN_0049c440();
  FUN_0043e790(CONCAT22(extraout_var,param_3),-param_2);
  iVar1 = (int)param_1;
  (&DAT_005531c3)[iVar1 * 0x96] = 0;
  FUN_0043fb40();
  FUN_0043e990();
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

/* 004b0670 | FUN_004b0670 | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004b0670(short param_1,short param_2,undefined2 param_3,undefined4 param_4)

{
  undefined4 local_8;
  undefined4 local_4;
  
  DAT_0057efc4 = param_3;
  _DAT_0057efc0 = param_4;
  local_4 = 0xffffffff;
  local_8 = 0xffffffff;
  if ((-1 < param_1) && (-1 < param_2)) {
    FUN_004d69b0(0x82,(int)param_1,(int)param_2,&local_4,&local_8);
  }
  FUN_004d0a20(0x82,FUN_004b0720,&LAB_004b07c0,FUN_004b07d0,FUN_004b08e0,0,local_4,local_8,
               0xffffffff,0);
  FUN_004b0920(1);
  FUN_004d1340();
  FUN_004d1000();
  return;
}

/* 004b0720 | FUN_004b0720 | decompiled */
uint FUN_004b0720(undefined2 *param_1)

{
  uint uVar1;
  
  switch(*param_1) {
  case 5:
    break;
  case 0xf:
    uVar1 = FUN_004d0e10();
    return uVar1 & 0xffff0000;
  case 0x13:
  case 0x14:
    if (*(int *)(param_1 + 2) == 0) {
      param_1 = (undefined2 *)FUN_004d0e10();
    }
  default:
    return (uint)param_1 & 0xffff0000;
  }
  if (*(int *)(param_1 + 2) != 0x13) {
    uVar1 = FUN_004d0e10();
    return uVar1 & 0xffff0000;
  }
  uVar1 = FUN_004d6700();
  return uVar1 & 0xffff0000;
}

/* 004b07d0 | FUN_004b07d0 | decompiled */
void FUN_004b07d0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_004d5f90(param_1,param_2,2);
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
    FUN_004d7050(1);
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
  FUN_004d7050(3);
  return;
}

/* 004b08e0 | FUN_004b08e0 | decompiled */
void FUN_004b08e0(short param_1)

{
  if (param_1 == 2) {
    FUN_004d0fa0();
    return;
  }
  if (param_1 != 4) {
    if (param_1 != 6) {
      return;
    }
    FUN_004d1340();
    FUN_004d1000();
    return;
  }
  return;
}

/* 004b0920 | FUN_004b0920 | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004b0920(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  short sVar4;
  uint unaff_EBX;
  uint uVar5;
  short sVar6;
  
  iVar1 = (int)DAT_0057efc4;
  FUN_004d6360(1,CONCAT22((short)((uint)(iVar1 * 0x3f) >> 0x10),
                          *(undefined2 *)(&DAT_0052f096 + iVar1 * 0x1f8)),
               *(undefined2 *)(&DAT_0052f098 + iVar1 * 0x1f8),
               *(undefined2 *)(&DAT_0052f098 + iVar1 * 0x1f8));
  sVar6 = 0;
  uVar5 = unaff_EBX & 0xffff0000;
  FUN_004d62f0(1,&DAT_0052efac + DAT_0057efc4 * 0x7e);
  do {
    if ((_DAT_0057efc0 & 1 << ((byte)uVar5 & 0x1f)) != 0) {
      uVar2 = FUN_004d7fe0(0x36,uVar5);
      uVar3 = FUN_004d7fe0(0x35,uVar5);
      iVar1 = (int)sVar6;
      sVar6 = sVar6 + 1;
      FUN_004d6310(iVar1 + 2,s__s__s_004f7be8,uVar3,uVar2);
    }
    sVar4 = (short)uVar5 + 1;
    uVar5 = CONCAT22((short)(uVar5 >> 0x10),sVar4);
  } while (sVar4 < 0x16);
  return;
}

/* 004b09d0 | FUN_004b09d0 | decompiled */
/* WARNING: Type propagation algorithm not settling */

void __fastcall FUN_004b09d0(undefined4 param_1,undefined4 param_2,int param_3)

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
    FUN_004d8c10();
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
      FUN_004bcf50();
      return;
    case 1:
      puStackY_118 = (ushort *)0xfffffff9;
      uStackY_11c = 0x4b0a48;
      FUN_004bcf50();
      return;
    case 2:
      puStackY_118 = (ushort *)0xfffffffa;
      uStackY_11c = 0x4b0a5d;
      FUN_004bcf50();
      return;
    case 3:
      puStackY_118 = (ushort *)0xfffffffa;
      uStackY_11c = 0x4b0a72;
      FUN_004bcf50();
      return;
    case 4:
      puStackY_118 = (ushort *)0xfffffffc;
      uStackY_11c = 0x4b0a8a;
      FUN_004bcf50();
      return;
    case 5:
      puStackY_118 = (ushort *)0x4b0aa0;
      FUN_004a5c20();
      return;
    case 6:
      uStackY_11c = param_3 + 0xc;
      puStackY_118 = (ushort *)CONCAT22(uVar9,*(undefined2 *)(param_3 + 0x2c));
      uStackY_120 = CONCAT22((short)(uStackY_11c >> 0x10),*(undefined2 *)(param_3 + 6));
      uStackY_124 = 0x4b0ac4;
      FUN_00402390();
      return;
    case 7:
      FUN_004d6a90();
      DAT_004f7d88 = 1;
      FUN_004a5ec0();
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
      sVar2 = FUN_004d6440();
      if (1 < sVar2) {
        FUN_00485870();
        return;
      }
      FUN_0046b470();
      return;
    case 9:
      FUN_004a4dd0();
      return;
    case 10:
      sVar2 = FUN_004d6450();
      if (sVar2 == 0) {
        puStackY_118 = (ushort *)
                       CONCAT22((short)((uint)(param_3 + 0xc) >> 0x10),
                                *(undefined2 *)(param_3 + 0xc));
        uStackY_11c = CONCAT22(extraout_var_23,*(undefined2 *)(param_3 + 6));
        uStackY_120 = 0x4b0b7a;
        FUN_004b2cf0();
        return;
      }
      break;
    case 0xb:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xc);
      uStackY_11c = 0x4b0b97;
      FUN_0046d1e0();
      return;
    case 0xc:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xc);
      uStackY_11c = 0x4b0bb4;
      FUN_0046cfb0();
      return;
    case 0xd:
      if (*(short *)(param_3 + 6) == 0) {
        puStackY_118 = (ushort *)0x4b0bd0;
        FUN_004d7c80();
      }
      puStackY_118 = (ushort *)0x4b0bdd;
      FUN_0046d420();
      return;
    case 0xe:
      puStackY_118 = (ushort *)0x4b0bf0;
      FUN_0046d420();
      return;
    case 0xf:
      FUN_0046d5e0();
      return;
    case 0x10:
      puStackY_118 = (ushort *)0x4b0c13;
      FUN_004d7c80();
      FUN_004bae70();
      return;
    case 0x11:
      puStackY_118 = (ushort *)(param_3 + 0x17);
      uStackY_11c = param_3 + 0xe;
      uStackY_120 = CONCAT22((short)((uint)(param_3 + 0x20) >> 0x10),*(undefined2 *)(param_3 + 0xc))
      ;
      uStackY_124 = 0x4b0c3c;
      FUN_0046d230();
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
      FUN_0046d5f0();
      return;
    case 0x13:
      puStackY_118 = (ushort *)0x4b0c78;
      FUN_0046d690();
      return;
    case 0x14:
      sVar2 = FUN_004d6450();
      if (sVar2 == 0) {
        puStackY_118 = (ushort *)0x4b0c9c;
        FUN_004b2f50();
        return;
      }
      break;
    case 0x15:
      sVar2 = FUN_004d6450();
      if (sVar2 == 0) {
        puStackY_118 = (ushort *)0x4b0cc0;
        FUN_004b2f70();
        return;
      }
      break;
    case 0x16:
      sVar2 = FUN_004d6450();
      if (sVar2 == 0) {
        puStackY_118 = (ushort *)0x4b0ce4;
        FUN_004b2fd0();
        return;
      }
      break;
    case 0x17:
      puStackY_118 = (ushort *)0x4b0cfa;
      FUN_00482040();
      return;
    case 0x18:
      puStackY_118 = (ushort *)0x4b0d10;
      FUN_00482120();
      return;
    case 0x19:
      puStackY_118 = (ushort *)0x4b0d26;
      FUN_004821b0();
      return;
    case 0x1a:
      puStackY_118 = (ushort *)0x4b0d3c;
      FUN_00482820();
      return;
    case 0x1b:
      sVar2 = FUN_004d6450();
      if (sVar2 == 0) {
        puStackY_118 = (ushort *)CONCAT22(extraout_var,*(undefined2 *)(param_3 + 0xc));
        uStackY_11c = 0x4b0d67;
        FUN_004b3040();
        return;
      }
      break;
    case 0x1c:
      sVar2 = FUN_004d6450();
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
        FUN_004b3090();
        return;
      }
      break;
    case 0x1d:
      sVar2 = FUN_004d6450();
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
        FUN_004b3130();
        return;
      }
      break;
    case 0x1e:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xe);
      uStackY_11c = CONCAT22(uVar9,*(undefined2 *)(param_3 + 0xc));
      uStackY_120 = 0x4b0e05;
      FUN_00482a50();
      return;
    case 0x1f:
      puStackY_118 = (ushort *)0x4b0e1b;
      FUN_00496c70();
      return;
    case 0x20:
      sVar2 = FUN_004d6450();
      if (sVar2 == 0) {
        puStackY_118 = (ushort *)CONCAT22(extraout_var_00,*(undefined2 *)(param_3 + 0xc));
        uStackY_11c = 0x4b0e46;
        FUN_004b3260();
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
      FUN_00496cc0();
      if (0 < (short)uStack_108) {
        do {
          sVar2 = sVar2 + 1;
          puStackY_118 = (ushort *)0x4b0e83;
          FUN_00496d10();
        } while (sVar2 < (short)uStack_108);
      }
      FUN_004974c0();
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
      FUN_00466a80();
      return;
    case 0x24:
      puStackY_118 = (ushort *)0x4b0ef8;
      FUN_00466c30();
      return;
    case 0x25:
      sVar2 = FUN_004d6450();
      if (sVar2 == 0) {
        puStackY_118 = (ushort *)CONCAT22(extraout_var_01,*(undefined2 *)(param_3 + 0xc));
        uStackY_11c = 0x4b0f23;
        FUN_004b3390();
        return;
      }
      break;
    case 0x26:
      uVar4 = FUN_004d6450();
      if ((short)uVar4 == 0) {
        puStackY_118 = (ushort *)CONCAT22(extraout_var_02,*(undefined2 *)(param_3 + 0x10));
        uStackY_11c = CONCAT22(extraout_var_24,*(undefined2 *)(param_3 + 0xe));
        uStackY_120 = CONCAT22((short)((uint)uVar4 >> 0x10),*(undefined2 *)(param_3 + 0xc));
        uStackY_124 = 0x4b0f59;
        FUN_004b3400();
        return;
      }
      break;
    case 0x27:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xc);
      uStackY_11c = 0x4b0f76;
      FUN_004a84d0();
      return;
    case 0x28:
      sVar2 = FUN_004d6450();
      if (sVar2 == 0) {
        puStackY_118 = (ushort *)0x4b0f9a;
        FUN_004b3490();
        return;
      }
      break;
    case 0x29:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xc);
      uStackY_11c = 0x4b0fb7;
      FUN_00480ba0();
      return;
    case 0x2a:
      sVar2 = FUN_004d6450();
      if (sVar2 == 0) {
        puStackY_118 = (ushort *)CONCAT22(extraout_var_03,*(undefined2 *)(param_3 + 0xe));
        uStackY_11c = CONCAT22(extraout_var_25,*(undefined2 *)(param_3 + 0xc));
        uStackY_120 = 0x4b0fe7;
        FUN_004b35b0();
        return;
      }
      break;
    case 0x2b:
      sVar2 = FUN_004d6450();
      if (sVar2 == 0) {
        puStackY_118 = (ushort *)CONCAT22(extraout_var_04,*(undefined2 *)(param_3 + 0xc));
        uStackY_11c = 0x4b1012;
        FUN_004b3650();
        return;
      }
      break;
    case 0x2c:
      sVar2 = FUN_004d6450();
      if (sVar2 == 0) {
        puStackY_118 = (ushort *)CONCAT22(extraout_var_05,*(undefined2 *)(param_3 + 0xc));
        uStackY_11c = 0x4b103d;
        FUN_004b3620();
        return;
      }
      break;
    case 0x2d:
      sVar2 = FUN_004d6450();
      if (sVar2 == 0) {
        puStackY_118 = (ushort *)CONCAT22(extraout_var_06,*(undefined2 *)(param_3 + 0xc));
        uStackY_11c = 0x4b1068;
        FUN_004b36b0();
        return;
      }
      break;
    case 0x2e:
      uVar4 = FUN_004d6450();
      if ((short)uVar4 == 0) {
        puStackY_118 = (ushort *)CONCAT22(extraout_var_07,*(undefined2 *)(param_3 + 0x10));
        uStackY_11c = CONCAT22(extraout_var_26,*(undefined2 *)(param_3 + 0xe));
        uStackY_120 = CONCAT22((short)((uint)uVar4 >> 0x10),*(undefined2 *)(param_3 + 0xc));
        uStackY_124 = 0x4b109d;
        FUN_004b3720();
        return;
      }
      break;
    case 0x2f:
      sVar2 = FUN_004d6450();
      if (sVar2 == 0) {
        puVar11 = (undefined4 *)(param_3 + 0xc);
        puVar12 = &uStack_108;
        for (iVar7 = 10; iVar7 != 0; iVar7 = iVar7 + -1) {
          *(undefined4 *)puVar12 = *puVar11;
          puVar11 = puVar11 + 1;
          puVar12 = puVar12 + 2;
        }
        puStackY_118 = (ushort *)0x4b10cf;
        FUN_004b3780();
        return;
      }
      break;
    case 0x30:
      sVar2 = FUN_004d6450();
      if (sVar2 == 0) {
        puStackY_118 = (ushort *)CONCAT22(extraout_var_08,*(undefined2 *)(param_3 + 0xe));
        uStackY_11c = CONCAT22(extraout_var_27,*(undefined2 *)(param_3 + 0xc));
        uStackY_120 = 0x4b10ff;
        FUN_004b37e0();
        return;
      }
      break;
    case 0x31:
      sVar2 = FUN_004d6450();
      if (sVar2 == 0) {
        puStackY_118 = (ushort *)CONCAT22(extraout_var_09,*(undefined2 *)(param_3 + 0xc));
        uStackY_11c = 0x4b112a;
        FUN_004b3850();
        return;
      }
      break;
    case 0x32:
      sVar2 = FUN_004d6450();
      if (sVar2 == 0) {
        puVar11 = (undefined4 *)(param_3 + 0xc);
        puVar12 = &uStack_108;
        for (iVar7 = 0x16; iVar7 != 0; iVar7 = iVar7 + -1) {
          *(undefined4 *)puVar12 = *puVar11;
          puVar11 = puVar11 + 1;
          puVar12 = puVar12 + 2;
        }
        uStackY_11c = 0x4b1161;
        FUN_004b4280();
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
      FUN_00429780();
      return;
    case 0x34:
      puStackY_118 = (ushort *)0x4b119b;
      FUN_004698d0();
      return;
    case 0x36:
      sVar2 = FUN_004d6450();
      if (sVar2 == *(short *)(param_3 + 6)) {
        puStackY_118 = (ushort *)0x4b11c2;
        FUN_0048e840();
        return;
      }
      break;
    case 0x37:
      uVar4 = FUN_004d6450();
      if ((short)uVar4 == 0) {
        puStackY_118 = (ushort *)CONCAT22(extraout_var_10,*(undefined2 *)(param_3 + 0x10));
        uStackY_11c = CONCAT22(extraout_var_28,*(undefined2 *)(param_3 + 0xe));
        uStackY_120 = CONCAT22((short)((uint)uVar4 >> 0x10),*(undefined2 *)(param_3 + 0xc));
        uStackY_124 = 0x4b11f7;
        FUN_004b39b0();
        return;
      }
      break;
    case 0x38:
      sVar2 = FUN_004d6450();
      if (sVar2 == 0) {
        puStackY_118 = (ushort *)CONCAT22(extraout_var_11,*(undefined2 *)(param_3 + 0xe));
        uStackY_11c = CONCAT22(extraout_var_29,*(undefined2 *)(param_3 + 0xc));
        uStackY_120 = 0x4b1227;
        FUN_004b39f0();
        return;
      }
      break;
    case 0x39:
      puStackY_118 = (ushort *)0x4b123d;
      FUN_0046d700();
      return;
    case 0x3a:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xc);
      uStackY_11c = 0x4b125a;
      FUN_0046d360();
      return;
    case 0x3b:
      puStackY_118 = (ushort *)0x4b1270;
      FUN_0046d320();
      return;
    case 0x3c:
      sVar2 = FUN_004d6450();
      if (sVar2 == 0) {
        puStackY_118 = (ushort *)CONCAT22(extraout_var_12,*(undefined2 *)(param_3 + 0xc));
        uStackY_11c = 0x4b1299;
        FUN_004b2c50();
        return;
      }
      break;
    case 0x3d:
      puStackY_118 = (ushort *)0x4b12af;
      FUN_00493da0();
      return;
    case 0x3e:
      FUN_00493e90();
      return;
    case 0x3f:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0x12);
      uStackY_11c = CONCAT22(uVar9,*(undefined2 *)(param_3 + 0x10));
      uStackY_120 = CONCAT22(uVar5,*(undefined2 *)(param_3 + 0xe));
      uStackY_124 = (uint)*(ushort *)(param_3 + 0xc);
      uStackY_128 = 0x4b12e9;
      FUN_00488350();
      return;
    case 0x40:
      puStackY_118 = (ushort *)0x4b12ff;
      FUN_0043a970();
      return;
    case 0x41:
      sVar2 = FUN_004d6450();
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
        FUN_004b5010();
        return;
      }
      break;
    case 0x42:
      sVar2 = FUN_004d6450();
      if (sVar2 == 0) {
        puStackY_118 = (ushort *)CONCAT22(extraout_var_13,*(undefined2 *)(param_3 + 0xc));
        uStackY_11c = 0x4b1379;
        FUN_004b5050();
        return;
      }
      break;
    case 0x43:
      sVar2 = FUN_004d6450();
      if (sVar2 == 0) {
        puStackY_118 = *(ushort **)(param_3 + 0xc);
        uStack_108 = (ushort)puStackY_118;
        uStack_106 = (undefined2)((uint)puStackY_118 >> 0x10);
        uStack_104 = (undefined2)*(undefined4 *)(param_3 + 0x10);
        uStack_102 = (undefined2)((uint)*(undefined4 *)(param_3 + 0x10) >> 0x10);
        uStack_100 = *(undefined2 *)(param_3 + 0x14);
        uStackY_11c = 0x4b13bc;
        FUN_004b3b50();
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
      sVar2 = FUN_004d6450();
      if (sVar2 == 0) {
        puStackY_118 = (ushort *)CONCAT22(extraout_var_14,*(undefined2 *)(param_3 + 0xe));
        uStackY_11c = CONCAT22(extraout_var_30,*(undefined2 *)(param_3 + 0xc));
        uStackY_120 = 0x4b1441;
        FUN_004b3c70();
        return;
      }
      break;
    case 0x47:
      thunk_FUN_00424dd0();
      return;
    case 0x48:
      thunk_FUN_004a4dd0();
      return;
    case 0x49:
      FUN_004266b0();
      return;
    case 0x4a:
      puStackY_118 = (ushort *)0x4b1480;
      FUN_004267b0();
      return;
    case 0x4b:
      puStackY_118 = (ushort *)0x4b1496;
      FUN_00426810();
      return;
    case 0x4c:
      puStackY_118 = (ushort *)0x4b14ac;
      FUN_00426860();
      return;
    case 0x4d:
      puStackY_118 = (ushort *)0x4b14c2;
      FUN_004268b0();
      return;
    case 0x4e:
      puStackY_118 = (ushort *)0x4b14d8;
      FUN_00426a30();
      return;
    case 0x4f:
      puStackY_118 = (ushort *)0x4b14ee;
      FUN_00426a70();
      return;
    case 0x50:
      puStackY_118 = (ushort *)0x4b1504;
      FUN_00426ab0();
      return;
    case 0x51:
      puStackY_118 = (ushort *)0x4b151a;
      FUN_00426af0();
      return;
    case 0x52:
      puStackY_118 = (ushort *)0x4b1530;
      FUN_00426b30();
      return;
    case 0x53:
      puStackY_118 = (ushort *)0x4b1546;
      FUN_00426b80();
      return;
    case 0x54:
      puStackY_118 = (ushort *)0x4b155c;
      FUN_00426c00();
      return;
    case 0x55:
      puStackY_118 = (ushort *)0x4b1572;
      FUN_00426c40();
      return;
    case 0x56:
      puStackY_118 = (ushort *)0x4b1588;
      FUN_00426c80();
      return;
    case 0x57:
      puStackY_118 = (ushort *)0x4b159e;
      FUN_00426cc0();
      return;
    case 0x58:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xc);
      uStackY_11c = 0x4b15bb;
      FUN_00426dd0();
      return;
    case 0x59:
      uVar4 = FUN_004d6450();
      if ((short)uVar4 == 0) {
        puStackY_118 = (ushort *)CONCAT22(extraout_var_15,*(undefined2 *)(param_3 + 0x12));
        uStackY_11c = CONCAT22(extraout_var_31,*(undefined2 *)(param_3 + 0x10));
        uStackY_120 = CONCAT22((short)((uint)uVar4 >> 0x10),*(undefined2 *)(param_3 + 0xe));
        uStackY_124 = CONCAT22(extraout_var_15,*(undefined2 *)(param_3 + 0xc));
        uStackY_128 = 0x4b15f5;
        FUN_004b4fc0();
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
      FUN_0049bee0();
      return;
    case 0x5b:
      sVar2 = FUN_004d6450();
      if (sVar2 == 0) {
        puStackY_118 = (ushort *)0x4b164e;
        FUN_004b3e20();
        return;
      }
      break;
    case 0x5c:
      sVar2 = FUN_004d6450();
      if (sVar2 == 0) {
        puStackY_118 = (ushort *)CONCAT22(extraout_var_16,*(undefined2 *)(param_3 + 0xc));
        uStackY_11c = 0x4b1679;
        FUN_004b35f0();
        return;
      }
      break;
    case 0x5d:
      sVar2 = FUN_004d6450();
      if (sVar2 == 0) {
        puStackY_118 = (ushort *)CONCAT22(extraout_var_17,*(undefined2 *)(param_3 + 0xe));
        uStackY_11c = CONCAT22(extraout_var_32,*(undefined2 *)(param_3 + 0xc));
        uStackY_120 = 0x4b16a9;
        FUN_004b3cf0();
        return;
      }
      break;
    case 0x5e:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xe);
      uStackY_11c = CONCAT22(uVar9,*(undefined2 *)(param_3 + 0xc));
      uStackY_120 = 0x4b16cb;
      FUN_0043e830();
      return;
    case 0x5f:
      puStackY_118 = (ushort *)0x4b16e1;
      FUN_00409b50();
      return;
    case 0x60:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xc);
      uStackY_11c = 0x4b16fe;
      FUN_00409b70();
      return;
    case 0x61:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xe);
      uStackY_11c = CONCAT22(uVar9,*(undefined2 *)(param_3 + 0xc));
      uStackY_120 = 0x4b1720;
      FUN_004a9d10();
      return;
    case 0x62:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xe);
      uStackY_11c = CONCAT22(uVar9,*(undefined2 *)(param_3 + 0xc));
      uStackY_120 = 0x4b1742;
      FUN_00472300();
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
      FUN_0046cec0();
      return;
    case 100:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xe);
      uStackY_11c = CONCAT22(uVar9,*(undefined2 *)(param_3 + 0xc));
      uStackY_120 = 0x4b178d;
      FUN_00437e80();
      return;
    case 0x65:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0x10);
      uStackY_11c = CONCAT22(uVar9,*(undefined2 *)(param_3 + 0xe));
      uStackY_120 = CONCAT22(uVar5,*(undefined2 *)(param_3 + 0xc));
      uStackY_124 = 0x4b17b4;
      FUN_00437f00();
      return;
    case 0x66:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xe);
      uStackY_11c = CONCAT22(uVar9,*(undefined2 *)(param_3 + 0xc));
      uStackY_120 = 0x4b17d6;
      FUN_004cc7e0();
      return;
    case 0x67:
      puStackY_118 = (ushort *)0x4b17ec;
      FUN_00433830();
      return;
    case 0x68:
      sVar2 = FUN_004d6450();
      if (sVar2 == 0) {
        puStackY_118 = (ushort *)0x4b1810;
        FUN_004b4510();
        return;
      }
      break;
    case 0x69:
      sVar2 = FUN_004d6450();
      if (sVar2 == 0) {
        puStackY_118 = (ushort *)0x4b1834;
        FUN_004b5080();
        return;
      }
      break;
    case 0x6a:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xc);
      uStackY_11c = 0x4b1851;
      FUN_00424330();
      return;
    case 0x6b:
      sVar2 = FUN_004d6450();
      if (sVar2 == 0) {
        puStackY_118 = (ushort *)CONCAT22(extraout_var_18,*(undefined2 *)(param_3 + 0xc));
        uStackY_11c = 0x4b187c;
        FUN_004b45d0();
        return;
      }
      break;
    case 0x6c:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xc);
      uStackY_11c = 0x4b1899;
      FUN_004759b0();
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
      FUN_00444ad0();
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
      FUN_004c2010();
      return;
    case 0x6f:
      puStackY_118 = (ushort *)0x4b190b;
      FUN_0042c890();
      return;
    case 0x70:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 6);
      uStackY_11c = 0x4b1926;
      FUN_0042c980();
      return;
    case 0x71:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xe);
      uStackY_11c = CONCAT22(uVar9,*(undefined2 *)(param_3 + 0xc));
      uStackY_120 = 0x4b1948;
      FUN_00494600();
      return;
    case 0x72:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xe);
      uStackY_11c = CONCAT22(uVar9,*(undefined2 *)(param_3 + 0xc));
      uStackY_120 = 0x4b196a;
      FUN_00494670();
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
      FUN_004947a0();
      return;
    case 0x74:
      FUN_00494780();
      return;
    case 0x75:
      sVar2 = FUN_004d6450();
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
      sVar2 = FUN_004d6450();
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
      FUN_004954d0();
      return;
    case 0x78:
      FUN_004954e0();
      return;
    case 0x79:
      puStackY_118 = (ushort *)0x4b1a51;
      FUN_004954f0();
      return;
    case 0x7a:
      puStackY_118 = (ushort *)0x4b1a67;
      FUN_00495560();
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
      FUN_00408f70();
      return;
    case 0x7c:
      puStackY_118 = (ushort *)0x4b1aad;
      FUN_00406bd0();
      return;
    case 0x7d:
      puStackY_118 = (ushort *)0x4b1ac3;
      FUN_00406c40();
      return;
    case 0x7e:
      puStackY_118 = (ushort *)CONCAT22(uVar5,*(undefined2 *)(param_3 + 0x12));
      uStackY_11c = (uint)*(ushort *)(param_3 + 0x10);
      uStackY_120 = CONCAT22(uVar9,*(undefined2 *)(param_3 + 0xe));
      uStackY_124 = CONCAT22(uVar5,*(undefined2 *)(param_3 + 0xc));
      uStackY_128 = 0x4b1aed;
      FUN_00439b30();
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
      FUN_00439610();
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
      FUN_004369a0();
      return;
    case 0x81:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0x10);
      uStackY_11c = CONCAT22(uVar9,*(undefined2 *)(param_3 + 0xe));
      uStackY_120 = CONCAT22(uVar5,*(undefined2 *)(param_3 + 0xc));
      uStackY_124 = 0x4b1b5e;
      FUN_0048e850();
      return;
    case 0x82:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xe);
      uStackY_11c = CONCAT22(uVar9,*(undefined2 *)(param_3 + 0xc));
      uStackY_120 = 0x4b1b80;
      FUN_0048e990();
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
      FUN_004a6600();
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
      FUN_004d7c80();
      uStackY_11c = 0x4b1bf0;
      FUN_00409aa0();
      return;
    case 0x85:
      puStackY_118 = (ushort *)0x4b1c06;
      FUN_0043a300();
      return;
    case 0x86:
      puStackY_118 = (ushort *)CONCAT22(uVar5,*(undefined2 *)(param_3 + 0xc));
      uStackY_11c = 0x4b1c1e;
      FUN_004691f0();
      return;
    case 0x87:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xc);
      uStackY_11c = 0x4b1c3b;
      FUN_004b69d0();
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
      FUN_0046a5a0();
      return;
    case 0x89:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xc);
      uStackY_11c = 0x4b1c81;
      FUN_00438160();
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
      FUN_004ad810();
      return;
    case 0x8b:
      uStackY_11c = CONCAT22(uVar9,*(undefined2 *)(param_3 + 6));
      puStackY_118 = (ushort *)
                     CONCAT22((short)((uint)(param_3 + 0xc) >> 0x10),*(undefined2 *)(param_3 + 0xc))
      ;
      uStackY_120 = 0x4b1cd2;
      FUN_004868a0();
      return;
    case 0x8c:
      FUN_004860e0();
      return;
    case 0x8d:
      FUN_004860f0();
      return;
    case 0x8e:
      puStackY_118 = (ushort *)0x4b1d04;
      FUN_004a5dd0();
      return;
    case 0x8f:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xc);
      uStackY_11c = 0x4b1d21;
      FUN_0043aa80();
      return;
    case 0x90:
      sVar2 = FUN_004d6450();
      if (sVar2 != 0) {
        puVar11 = (undefined4 *)(param_3 + 0xe);
        puVar15 = auStackY_140;
        for (iVar7 = 10; iVar7 != 0; iVar7 = iVar7 + -1) {
          *puVar15 = *puVar11;
          puVar11 = puVar11 + 1;
          puVar15 = puVar15 + 1;
        }
        *(undefined2 *)puVar15 = *(undefined2 *)puVar11;
        FUN_00491cc0();
        return;
      }
      break;
    case 0x91:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xc);
      uStackY_11c = 0x4b1d76;
      FUN_004691f0();
      return;
    case 0x92:
      puStackY_118 = (ushort *)0x4b1d8c;
      FUN_004684f0();
      return;
    case 0x93:
      sVar2 = FUN_004d6450();
      if (sVar2 == 0) {
        puStackY_118 = (ushort *)CONCAT22(extraout_var_19,*(undefined2 *)(param_3 + 0xc));
        uStackY_11c = 0x4b1db7;
        FUN_004b4f90();
        return;
      }
      break;
    case 0x94:
      return;
    case 0x95:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xe);
      uStackY_11c = CONCAT22(uVar9,*(undefined2 *)(param_3 + 0xc));
      uStackY_120 = 0x4b1de2;
      FUN_00495c50();
      return;
    case 0x96:
      puStackY_118 = (ushort *)0x4b1df8;
      FUN_00426bc0();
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
      FUN_004b0600();
      return;
    case 0x99:
      puStackY_118 = (ushort *)0x4b1e52;
      FUN_00469db0();
      return;
    case 0x9a:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xc);
      uStackY_11c = 0x4b1e6f;
      FUN_004507d0();
      return;
    case 0x9b:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0x10);
      uStackY_11c = CONCAT22(uVar9,*(undefined2 *)(param_3 + 0xe));
      uStackY_120 = CONCAT22(uVar5,*(undefined2 *)(param_3 + 0xc));
      uStackY_124 = 0x4b1e96;
      FUN_004509f0();
      return;
    case 0x9c:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xc);
      uStackY_11c = 0x4b1eb3;
      FUN_0043e790();
      return;
    case 0x9d:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xc);
      uStackY_11c = 0x4b1ed0;
      FUN_0040c5c0();
      return;
    case 0x9e:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xc);
      uStackY_11c = 0x4b1eed;
      FUN_004ceed0();
      return;
    case 0x9f:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xe);
      uStackY_11c = CONCAT22(uVar9,*(undefined2 *)(param_3 + 0xc));
      uStackY_120 = 0x4b1f0f;
      FUN_004ced50();
      return;
    case 0xa0:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xc);
      uStackY_11c = 0x4b1f2c;
      FUN_004cf270();
      return;
    case 0xa1:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xc);
      uStackY_11c = 0x4b1f49;
      FUN_004ceff0();
      return;
    case 0xa2:
      puStackY_118 = (ushort *)0x4b1f5f;
      FUN_004a5e00();
      return;
    case 0xa3:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xc);
      uStackY_11c = 0x4b1f7c;
      FUN_00496c80();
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
      FUN_004a40d0();
      return;
    case 0xa5:
      FUN_004a42e0();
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
      FUN_004a43a0();
      return;
    case 0xa7:
      FUN_004a45f0();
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
      FUN_004a4600();
      return;
    case 0xa9:
      puStackY_118 = (ushort *)FUN_004a47e0();
      uStackY_11c = 0x4b2059;
      uStackY_11c = FUN_004d6450();
      uStackY_120 = 0x4b205f;
      FUN_004b4e10();
      return;
    case 0xaa:
      sVar2 = FUN_004d6450();
      if (sVar2 == 0) {
        puStackY_118 = (ushort *)CONCAT22(extraout_var_20,*(undefined2 *)(param_3 + 0xc));
        uStackY_11c = 0x4b208a;
        FUN_004b4f60();
        return;
      }
      break;
    case 0xab:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0x12);
      uStackY_11c = CONCAT22(uVar9,*(undefined2 *)(param_3 + 0x10));
      uStackY_120 = CONCAT22(uVar5,*(undefined2 *)(param_3 + 0xe));
      uStackY_124 = (uint)*(ushort *)(param_3 + 0xc);
      uStackY_128 = 0x4b20b6;
      FUN_0041f440();
      return;
    case 0xac:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xc);
      uStackY_11c = 0x4b20d3;
      FUN_00440de0();
      return;
    case 0xad:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xc);
      uStackY_11c = 0x4b20f0;
      FUN_00415800();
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
      FUN_00423690();
      return;
    case 0xaf:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xc);
      uStackY_11c = 0x4b215d;
      FUN_00423820();
      return;
    case 0xb0:
      puStackY_118 = (ushort *)0x4b2173;
      FUN_00460a90();
      return;
    case 0xb1:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xc);
      uStackY_11c = 0x4b2190;
      FUN_0040a980();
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
      FUN_004829f0();
      return;
    case 0xb3:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xe);
      uStackY_11c = CONCAT22(uVar9,*(undefined2 *)(param_3 + 0xc));
      uStackY_120 = 0x4b21ec;
      FUN_0046d030();
      return;
    case 0xb4:
      puStackY_118 = (ushort *)0x4b2202;
      FUN_0046e260();
      return;
    case 0xb5:
      FUN_0046e310();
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
      FUN_00482a50();
      puStackY_118 = (ushort *)0x4b2251;
      FUN_00482820();
      puStackY_118 = (ushort *)0x4b225e;
      FUN_004bac70();
      return;
    case 0xb8:
      uStackY_124 = CONCAT22(uVar5,*(undefined2 *)(param_3 + 0xe));
      uStackY_128 = (uint)*(ushort *)(param_3 + 0xc);
      puStackY_118 = (ushort *)0x1;
      uStackY_11c = 1;
      uStackY_120 = 1;
      uStackY_12c = 0x4b2283;
      FUN_00482230();
      return;
    case 0xb9:
      sVar2 = FUN_004d6450();
      if (sVar2 == 0) {
        puStackY_118 = (ushort *)CONCAT22(extraout_var_21,*(undefined2 *)(param_3 + 0xc));
        uStackY_11c = 0x4b22ae;
        FUN_004b5110();
        return;
      }
      break;
    case 0xba:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xc);
      uStackY_11c = 0x4b22cb;
      FUN_004cd050();
      return;
    case 0xbb:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xe);
      uStackY_11c = CONCAT22(uVar9,*(undefined2 *)(param_3 + 0xc));
      uStackY_120 = 0x4b22ed;
      FUN_00416b30();
      return;
    case 0xbc:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xc);
      uStackY_11c = 0x4b230a;
      FUN_00441aa0();
      return;
    case 0xbd:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xc);
      uStackY_11c = 0x4b2327;
      FUN_00441ae0();
      return;
    case 0xbe:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xc);
      uStackY_11c = 0x4b2344;
      FUN_00441b80();
      return;
    case 0xbf:
      puStackY_118 = (ushort *)0x4b235a;
      FUN_00441c00();
      return;
    case 0xc0:
      FUN_00441d50();
      return;
    case 0xc1:
      sVar2 = FUN_004d6450();
      if (sVar2 == 0) {
        puStackY_118 = (ushort *)0x4b238c;
        FUN_004b5170();
        return;
      }
      break;
    case 0xc2:
      puStackY_118 = (ushort *)0x4b23a2;
      FUN_004c1540();
      return;
    case 0xc3:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xc);
      uStackY_11c = 0x4b23bf;
      FUN_004a8640();
      return;
    case 0xc4:
      puStackY_118 = (ushort *)(uint)*(ushort *)(param_3 + 0xc);
      uStackY_11c = 0x4b23dc;
      FUN_004a8660();
      return;
    case 0xc5:
      puStackY_118 = (ushort *)0x4b23f2;
      FUN_004a8680();
      return;
    case 0xc6:
      puStackY_118 = (ushort *)0x4b2408;
      FUN_004a5e60();
      return;
    case 199:
      puStackY_118 = (ushort *)0x4b241e;
      FUN_004a5e90();
      return;
    case 200:
      puStackY_118 = *(ushort **)(param_3 + 0xc);
      uStackY_11c = 0x4b243a;
      FUN_00471790();
      return;
    case 0xc9:
      puStackY_118 = (ushort *)0x4b2450;
      FUN_00426e10();
      return;
    case 0xca:
      puStackY_118 = (ushort *)0x4b2466;
      FUN_00415ea0();
      return;
    case 0xcb:
      FUN_00415f00();
      return;
    case 0xcc:
      puStackY_118 = (ushort *)0x4b248a;
      FUN_0048f150();
      return;
    case 0xcd:
      FUN_0048f1b0();
      return;
    case 0xce:
      puStackY_118 = (ushort *)0x4b24ae;
      FUN_00442140();
      return;
    case 0xcf:
      FUN_004421a0();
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
      FUN_004a5fa0();
      return;
    case 0xd1:
      puStackY_118 = (ushort *)0x4b24f6;
      FUN_00426e50();
      return;
    case 0xd2:
      FUN_00486100();
      return;
    case 0xd3:
      puStackY_118 = (ushort *)0x4b251a;
      FUN_004861d0();
      return;
    case 0xd4:
      puStackY_118 = (ushort *)0x4b2530;
      FUN_00486240();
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
      FUN_004865a0();
      return;
    case 0xd6:
      puStackY_118 = (ushort *)0x4b2574;
      FUN_00494960();
      return;
    case 0xd7:
      FUN_004949c0();
    }
  }
  return;
}

/* 004b2b20 | FUN_004b2b20 | decompiled */
void FUN_004b2b20(void)

{
  FUN_004d6460(0x12d,0,0);
  FUN_004d6460(0x130,0,0);
  FUN_004d6480();
  return;
}

/* 004b2b50 | FUN_004b2b50 | decompiled */
void FUN_004b2b50(void)

{
  FUN_004d6460(0x132,0,0);
  FUN_004d6460(0x130,0,0);
  FUN_004d6480();
  return;
}

/* 004b2b80 | FUN_004b2b80 | decompiled */
void FUN_004b2b80(char *param_1,undefined2 param_2,undefined2 param_3)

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
  FUN_004d6460(0x12e,local_24,0x24);
  return;
}

/* 004b2be0 | FUN_004b2be0 | decompiled */
void FUN_004b2be0(void)

{
  FUN_004d6460(0x12f,0,0);
  return;
}

/* 004b2c00 | FUN_004b2c00 | decompiled */
void FUN_004b2c00(void)

{
  undefined4 local_4;
  
  local_4 = FUN_004d7c70();
  FUN_004d6460(0x13b,&local_4,4);
  return;
}

/* 004b2c30 | FUN_004b2c30 | decompiled */
void FUN_004b2c30(void)

{
  FUN_004d6460(0x16d,&stack0x00000004,2);
  return;
}

/* 004b2c50 | FUN_004b2c50 | decompiled */
void FUN_004b2c50(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  FUN_004d6460(0x1e8,&local_4,4);
  return;
}

/* 004b2c80 | FUN_004b2c80 | decompiled */
void FUN_004b2c80(void)

{
  FUN_004d6460(0x16e,0,0);
  return;
}

/* 004b2ca0 | FUN_004b2ca0 | decompiled */
void FUN_004b2ca0(void)

{
  FUN_004d6460(0x16f,0,0);
  return;
}

/* 004b2cc0 | FUN_004b2cc0 | decompiled */
void FUN_004b2cc0(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  FUN_004d6460(0x133,&local_4,4);
  return;
}

/* 004b2cf0 | FUN_004b2cf0 | decompiled */
void FUN_004b2cf0(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  local_8 = param_1;
  local_6 = param_2;
  local_4 = param_3;
  FUN_004d6460(0x1e4,&local_8,6);
  return;
}

/* 004b2d30 | FUN_004b2d30 | decompiled */
void FUN_004b2d30(undefined2 param_1)

{
  undefined2 local_2;
  
  local_2 = param_1;
  FUN_004d6460(0x16c,&local_2,2);
  return;
}

/* 004b2d60 | FUN_004b2d60 | decompiled */
void FUN_004b2d60(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  FUN_004d6460(0x16b,&local_4,4);
  return;
}

/* 004b2d90 | FUN_004b2d90 | decompiled */
void FUN_004b2d90(undefined2 param_1,char *param_2,char *param_3,char *param_4)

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
  FUN_004d6460(0x13c,&local_20,0x1e);
  return;
}

/* 004b2e30 | FUN_004b2e30 | decompiled */
void FUN_004b2e30(void)

{
  undefined4 local_4;
  
  local_4 = FUN_004d7c70();
  FUN_004d6460(0x136,&local_4,4);
  return;
}

/* 004b2e60 | FUN_004b2e60 | decompiled */
void FUN_004b2e60(void)

{
  FUN_004d6460(0x137,0,0);
  return;
}

/* 004b2e80 | FUN_004b2e80 | decompiled */
void FUN_004b2e80(undefined2 param_1,undefined4 *param_2)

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
  FUN_004d6460(0x194,local_e8,0xe8);
  return;
}

/* 004b2ed0 | FUN_004b2ed0 | decompiled */
void FUN_004b2ed0(undefined4 param_1)

{
  FUN_004d6460(0x13e,param_1,0x2a);
  return;
}

/* 004b2ef0 | FUN_004b2ef0 | decompiled */
void FUN_004b2ef0(void)

{
  FUN_004d6460(0x13f,&stack0x00000004,2);
  return;
}

/* 004b2f10 | FUN_004b2f10 | decompiled */
void FUN_004b2f10(void)

{
  FUN_004d6460(0x140,&stack0x00000004,2);
  return;
}

/* 004b2f30 | FUN_004b2f30 | decompiled */
void FUN_004b2f30(void)

{
  FUN_004d6460(0x141,&stack0x00000004,2);
  return;
}

/* 004b2f50 | FUN_004b2f50 | decompiled */
void FUN_004b2f50(void)

{
  FUN_004d6460(0x143,&stack0x00000004,2);
  return;
}

/* 004b2f70 | FUN_004b2f70 | decompiled */
void FUN_004b2f70(void)

{
  FUN_004d6460(0x144,&stack0x00000004,2);
  return;
}

/* 004b2f90 | FUN_004b2f90 | decompiled */
void FUN_004b2f90(void)

{
  FUN_004d6460(0x14e,&stack0x00000004,2);
  return;
}

/* 004b2fb0 | FUN_004b2fb0 | decompiled */
void FUN_004b2fb0(void)

{
  FUN_004d6460(0x142,&stack0x00000004,2);
  return;
}

/* 004b2fd0 | FUN_004b2fd0 | decompiled */
void FUN_004b2fd0(void)

{
  FUN_004d6460(0x145,&stack0x00000004,2);
  return;
}

/* 004b2ff0 | FUN_004b2ff0 | decompiled */
void FUN_004b2ff0(void)

{
  FUN_004d6460(0x146,&stack0x00000004,2);
  return;
}

/* 004b3010 | FUN_004b3010 | decompiled */
void FUN_004b3010(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  FUN_004d6460(0x147,&local_4,4);
  return;
}

/* 004b3040 | FUN_004b3040 | decompiled */
void FUN_004b3040(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  FUN_004d6460(0x1e9,&local_4,4);
  return;
}

/* 004b3070 | FUN_004b3070 | decompiled */
void FUN_004b3070(undefined4 param_1)

{
  FUN_004d6460(0x148,param_1,0xd6);
  return;
}

/* 004b3090 | FUN_004b3090 | decompiled */
void FUN_004b3090(undefined4 param_1)

{
  FUN_004d6460(0x1b0,param_1,0xd6);
  return;
}

/* 004b30b0 | FUN_004b30b0 | decompiled */
void FUN_004b30b0(undefined2 param_1,short param_2,int param_3,int param_4,undefined2 param_5)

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
  FUN_004d6460(0x149,&local_28,0x26);
  return;
}

/* 004b3130 | FUN_004b3130 | decompiled */
void FUN_004b3130(undefined2 param_1,short param_2,int param_3,int param_4,undefined2 param_5)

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
  FUN_004d6460(0x1e3,&local_28,0x26);
  return;
}

/* 004b31b0 | FUN_004b31b0 | decompiled */
void FUN_004b31b0(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  local_8 = param_1;
  local_6 = param_2;
  local_4 = param_3;
  FUN_004d6460(0x14a,&local_8,6);
  return;
}

/* 004b31f0 | FUN_004b31f0 | decompiled */
void FUN_004b31f0(void)

{
  FUN_004d6460(0x14b,&stack0x00000004,2);
  return;
}

/* 004b3210 | FUN_004b3210 | decompiled */
void FUN_004b3210(void)

{
  FUN_004d6460(0x171,&stack0x00000004,2);
  return;
}

/* 004b3230 | FUN_004b3230 | decompiled */
void FUN_004b3230(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  FUN_004d6460(0x14c,&local_4,4);
  return;
}

/* 004b3260 | FUN_004b3260 | decompiled */
void FUN_004b3260(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  FUN_004d6460(0x1d4,&local_4,4);
  return;
}

/* 004b3290 | FUN_004b3290 | decompiled */
void FUN_004b3290(short param_1,int param_2)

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
  FUN_004d6460(0x14d,&local_64,sVar5);
  return;
}

/* 004b3300 | FUN_004b3300 | decompiled */
void FUN_004b3300(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined4 local_4;
  
  local_4 = FUN_004d7c70();
  local_8 = param_1;
  local_c = param_2;
  local_a = param_3;
  FUN_004d6460(0x14f,&local_c,0xc);
  return;
}

/* 004b3340 | FUN_004b3340 | decompiled */
void FUN_004b3340(void)

{
  FUN_004d6460(0x150,&stack0x00000004,2);
  return;
}

/* 004b3360 | FUN_004b3360 | decompiled */
void FUN_004b3360(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  FUN_004d6460(0x151,&local_4,4);
  return;
}

/* 004b3390 | FUN_004b3390 | decompiled */
void FUN_004b3390(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  FUN_004d6460(0x1cd,&local_4,4);
  return;
}

/* 004b33c0 | FUN_004b33c0 | decompiled */
void FUN_004b33c0(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  undefined2 local_2;
  
  local_8 = param_1;
  local_6 = param_2;
  local_4 = param_3;
  local_2 = param_4;
  FUN_004d6460(0x153,&local_8,8);
  return;
}

/* 004b3400 | FUN_004b3400 | decompiled */
void FUN_004b3400(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  undefined2 local_2;
  
  local_8 = param_1;
  local_6 = param_2;
  local_4 = param_3;
  local_2 = param_4;
  FUN_004d6460(0x1af,&local_8,8);
  return;
}

/* 004b3440 | FUN_004b3440 | decompiled */
void FUN_004b3440(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  FUN_004d6460(0x154,&local_4,4);
  return;
}

/* 004b3470 | FUN_004b3470 | decompiled */
void FUN_004b3470(void)

{
  FUN_004d6460(0x155,&stack0x00000004,2);
  return;
}

/* 004b3490 | FUN_004b3490 | decompiled */
void FUN_004b3490(void)

{
  FUN_004d6460(0x1b6,&stack0x00000004,2);
  return;
}

/* 004b34b0 | FUN_004b34b0 | decompiled */
void FUN_004b34b0(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  FUN_004d6460(0x156,&local_4,4);
  return;
}

/* 004b34e0 | FUN_004b34e0 | decompiled */
void FUN_004b34e0(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  local_8 = param_1;
  local_6 = param_2;
  local_4 = param_3;
  FUN_004d6460(0x157,&local_8,6);
  return;
}

/* 004b3520 | FUN_004b3520 | decompiled */
void FUN_004b3520(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  FUN_004d6460(0x18d,&local_4,4);
  return;
}

/* 004b3550 | FUN_004b3550 | decompiled */
void FUN_004b3550(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  FUN_004d6460(0x159,&local_4,4);
  return;
}

/* 004b3580 | FUN_004b3580 | decompiled */
void FUN_004b3580(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  FUN_004d6460(0x158,&local_4,4);
  return;
}

/* 004b35b0 | FUN_004b35b0 | decompiled */
void FUN_004b35b0(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  local_8 = param_1;
  local_6 = param_2;
  local_4 = param_3;
  FUN_004d6460(0x1d0,&local_8,6);
  return;
}

/* 004b35f0 | FUN_004b35f0 | decompiled */
void FUN_004b35f0(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  FUN_004d6460(0x1cf,&local_4,4);
  return;
}

/* 004b3620 | FUN_004b3620 | decompiled */
void FUN_004b3620(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  FUN_004d6460(0x1d2,&local_4,4);
  return;
}

/* 004b3650 | FUN_004b3650 | decompiled */
void FUN_004b3650(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  FUN_004d6460(0x1d1,&local_4,4);
  return;
}

/* 004b3680 | FUN_004b3680 | decompiled */
void FUN_004b3680(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  FUN_004d6460(0x15a,&local_4,4);
  return;
}

/* 004b36b0 | FUN_004b36b0 | decompiled */
void FUN_004b36b0(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  FUN_004d6460(0x1cb,&local_4,4);
  return;
}

/* 004b36e0 | FUN_004b36e0 | decompiled */
void FUN_004b36e0(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  undefined2 local_2;
  
  local_8 = param_1;
  local_6 = param_2;
  local_4 = param_3;
  local_2 = param_4;
  FUN_004d6460(0x15b,&local_8,8);
  return;
}

/* 004b3720 | FUN_004b3720 | decompiled */
void FUN_004b3720(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  undefined2 local_2;
  
  local_8 = param_1;
  local_6 = param_2;
  local_4 = param_3;
  local_2 = param_4;
  FUN_004d6460(0x1cc,&local_8,8);
  return;
}

/* 004b3760 | FUN_004b3760 | decompiled */
void FUN_004b3760(undefined4 param_1)

{
  FUN_004d6460(0x15c,param_1,0x28);
  return;
}

/* 004b3780 | FUN_004b3780 | decompiled */
void FUN_004b3780(undefined4 param_1)

{
  FUN_004d6460(0x1b1,param_1,0x28);
  return;
}

/* 004b37a0 | FUN_004b37a0 | decompiled */
void FUN_004b37a0(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  local_8 = param_1;
  local_6 = param_2;
  local_4 = param_3;
  FUN_004d6460(0x15d,&local_8,6);
  return;
}

/* 004b37e0 | FUN_004b37e0 | decompiled */
void FUN_004b37e0(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  local_8 = param_1;
  local_6 = param_2;
  local_4 = param_3;
  FUN_004d6460(0x1ec,&local_8,6);
  return;
}

/* 004b3820 | FUN_004b3820 | decompiled */
void FUN_004b3820(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  FUN_004d6460(0x15e,&local_4,4);
  return;
}

/* 004b3850 | FUN_004b3850 | decompiled */
void FUN_004b3850(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  FUN_004d6460(0x1ce,&local_4,4);
  return;
}

/* 004b3880 | FUN_004b3880 | decompiled */
void FUN_004b3880(undefined4 param_1)

{
  FUN_004d6460(0x161,param_1,0x3c);
  return;
}

/* 004b38a0 | FUN_004b38a0 | decompiled */
void FUN_004b38a0(void)

{
  FUN_004d6460(0x162,&stack0x00000004,2);
  FUN_004d6460(0x130,0,0);
  FUN_004d6480();
  return;
}

/* 004b38d0 | FUN_004b38d0 | decompiled */
void FUN_004b38d0(undefined2 param_1,char *param_2)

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
  FUN_004d6460(0x135,&local_18,0x16);
  return;
}

/* 004b3920 | FUN_004b3920 | decompiled */
void FUN_004b3920(undefined4 param_1)

{
  FUN_0048e840(param_1);
  return;
}

/* 004b3930 | FUN_004b3930 | decompiled */
void FUN_004b3930(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  undefined2 local_2;
  
  local_8 = param_1;
  local_6 = param_2;
  local_4 = param_3;
  local_2 = param_4;
  FUN_004d6460(0x168,&local_8,8);
  return;
}

/* 004b3970 | FUN_004b3970 | decompiled */
void FUN_004b3970(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  local_8 = param_1;
  local_6 = param_2;
  local_4 = param_3;
  FUN_004d6460(0x169,&local_8,6);
  return;
}

/* 004b39b0 | FUN_004b39b0 | decompiled */
void FUN_004b39b0(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  undefined2 local_2;
  
  local_8 = param_1;
  local_6 = param_2;
  local_4 = param_3;
  local_2 = param_4;
  FUN_004d6460(0x1b2,&local_8,8);
  return;
}

/* 004b39f0 | FUN_004b39f0 | decompiled */
void FUN_004b39f0(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  local_8 = param_1;
  local_6 = param_2;
  local_4 = param_3;
  FUN_004d6460(0x1b3,&local_8,6);
  return;
}

/* 004b3a30 | FUN_004b3a30 | decompiled */
void FUN_004b3a30(void)

{
  FUN_004d6460(0x16a,&stack0x00000004,2);
  return;
}

/* 004b3a50 | FUN_004b3a50 | decompiled */
void FUN_004b3a50(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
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
  FUN_004d6460(0x170,&local_c,10);
  return;
}

/* 004b3aa0 | FUN_004b3aa0 | decompiled */
void FUN_004b3aa0(undefined2 param_1,undefined4 *param_2)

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
  FUN_004d6460(0x172,&local_14,0x12);
  return;
}

/* 004b3ae0 | FUN_004b3ae0 | decompiled */
void FUN_004b3ae0(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  FUN_004d6460(0x173,&local_4,4);
  return;
}

/* 004b3b10 | FUN_004b3b10 | decompiled */
void FUN_004b3b10(undefined2 param_1,undefined4 *param_2)

{
  undefined2 local_c;
  undefined4 local_a;
  undefined4 local_6;
  
  local_c = param_1;
  local_a = *param_2;
  local_6 = param_2[1];
  FUN_004d6460(0x174,&local_c,10);
  return;
}

/* 004b3b50 | FUN_004b3b50 | decompiled */
void FUN_004b3b50(undefined2 param_1,undefined4 *param_2)

{
  undefined2 local_c;
  undefined4 local_a;
  undefined4 local_6;
  
  local_c = param_1;
  local_a = *param_2;
  local_6 = param_2[1];
  FUN_004d6460(0x1b4,&local_c,10);
  return;
}

/* 004b3b90 | FUN_004b3b90 | decompiled */
void FUN_004b3b90(char *param_1,undefined1 param_2)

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
  FUN_004d6460(0x175,local_2c,0x29);
  return;
}

/* 004b3be0 | FUN_004b3be0 | decompiled */
void FUN_004b3be0(char *param_1,undefined2 param_2)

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
  FUN_004d6460(0x176,local_2c,0x2a);
  return;
}

/* 004b3c30 | FUN_004b3c30 | decompiled */
void FUN_004b3c30(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  local_8 = param_1;
  local_6 = param_2;
  local_4 = param_3;
  FUN_004d6460(0x177,&local_8,6);
  return;
}

/* 004b3c70 | FUN_004b3c70 | decompiled */
void FUN_004b3c70(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  local_8 = param_1;
  local_6 = param_2;
  local_4 = param_3;
  FUN_004d6460(0x1c8,&local_8,6);
  return;
}

/* 004b3cb0 | FUN_004b3cb0 | decompiled */
void FUN_004b3cb0(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  local_8 = param_1;
  local_6 = param_2;
  local_4 = param_3;
  FUN_004d6460(0x18e,&local_8,6);
  return;
}

/* 004b3cf0 | FUN_004b3cf0 | decompiled */
void FUN_004b3cf0(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  local_8 = param_1;
  local_6 = param_2;
  local_4 = param_3;
  FUN_004d6460(0x1c9,&local_8,6);
  return;
}

/* 004b3d30 | FUN_004b3d30 | decompiled */
void FUN_004b3d30(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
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
  FUN_004d6460(0x18a,&local_c,10);
  return;
}

/* 004b3d80 | FUN_004b3d80 | decompiled */
void FUN_004b3d80(undefined2 param_1,undefined2 param_2,undefined1 param_3,char *param_4)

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
  FUN_004d6460(0x18b,&local_48,0x46);
  return;
}

/* 004b3df0 | FUN_004b3df0 | decompiled */
void FUN_004b3df0(undefined2 param_1)

{
  undefined2 local_2;
  
  local_2 = param_1;
  FUN_004d6460(0x18c,&local_2,2);
  return;
}

/* 004b3e20 | FUN_004b3e20 | decompiled */
void FUN_004b3e20(undefined2 param_1)

{
  undefined2 local_2;
  
  local_2 = param_1;
  FUN_004d6460(0x1b7,&local_2,2);
  return;
}

/* 004b3e50 | FUN_004b3e50 | decompiled */
void FUN_004b3e50(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  local_8 = param_1;
  local_6 = param_2;
  local_4 = param_3;
  FUN_004d6460(399,&local_8,6);
  return;
}

/* 004b3e90 | FUN_004b3e90 | decompiled */
void FUN_004b3e90(void)

{
  FUN_004d6460(0x178,0,0);
  return;
}

/* 004b3eb0 | FUN_004b3eb0 | decompiled */
void FUN_004b3eb0(void)

{
  FUN_004d6460(0x179,0,0);
  return;
}

/* 004b3ed0 | FUN_004b3ed0 | decompiled */
void FUN_004b3ed0(void)

{
  FUN_004d6460(0x17a,0,0);
  return;
}

/* 004b3ef0 | FUN_004b3ef0 | decompiled */
void FUN_004b3ef0(undefined4 param_1)

{
  FUN_004d6460(0x17b,param_1,9);
  return;
}

/* 004b3f10 | FUN_004b3f10 | decompiled */
void FUN_004b3f10(undefined2 param_1)

{
  undefined2 local_2;
  
  local_2 = param_1;
  FUN_004d6460(0x17c,&local_2,2);
  return;
}

/* 004b3f40 | FUN_004b3f40 | decompiled */
void FUN_004b3f40(undefined2 param_1)

{
  undefined2 local_2;
  
  local_2 = param_1;
  FUN_004d6460(0x17d,&local_2,2);
  return;
}

/* 004b3f70 | FUN_004b3f70 | decompiled */
void FUN_004b3f70(undefined2 param_1)

{
  undefined2 local_2;
  
  local_2 = param_1;
  FUN_004d6460(0x17e,&local_2,2);
  return;
}

/* 004b3fa0 | FUN_004b3fa0 | decompiled */
void FUN_004b3fa0(undefined2 param_1)

{
  undefined2 local_2;
  
  local_2 = param_1;
  FUN_004d6460(0x17f,&local_2,2);
  return;
}

/* 004b3fd0 | FUN_004b3fd0 | decompiled */
void FUN_004b3fd0(undefined2 param_1)

{
  undefined2 local_2;
  
  local_2 = param_1;
  FUN_004d6460(0x180,&local_2,2);
  return;
}

/* 004b4000 | FUN_004b4000 | decompiled */
void FUN_004b4000(undefined2 param_1)

{
  undefined2 local_2;
  
  local_2 = param_1;
  FUN_004d6460(0x181,&local_2,2);
  return;
}

/* 004b4030 | FUN_004b4030 | decompiled */
void FUN_004b4030(undefined2 param_1)

{
  undefined2 local_2;
  
  local_2 = param_1;
  FUN_004d6460(0x182,&local_2,2);
  return;
}

/* 004b4060 | FUN_004b4060 | decompiled */
void FUN_004b4060(undefined2 param_1)

{
  undefined2 local_2;
  
  local_2 = param_1;
  FUN_004d6460(0x183,&local_2,2);
  return;
}

/* 004b4090 | FUN_004b4090 | decompiled */
void FUN_004b4090(undefined2 param_1)

{
  undefined2 local_2;
  
  local_2 = param_1;
  FUN_004d6460(0x185,&local_2,2);
  return;
}

/* 004b40c0 | FUN_004b40c0 | decompiled */
void FUN_004b40c0(undefined2 param_1)

{
  undefined2 local_2;
  
  local_2 = param_1;
  FUN_004d6460(0x186,&local_2,2);
  return;
}

/* 004b40f0 | FUN_004b40f0 | decompiled */
void FUN_004b40f0(undefined2 param_1)

{
  undefined2 local_2;
  
  local_2 = param_1;
  FUN_004d6460(0x187,&local_2,2);
  return;
}

/* 004b4120 | FUN_004b4120 | decompiled */
void FUN_004b4120(undefined2 param_1)

{
  undefined2 local_2;
  
  local_2 = param_1;
  FUN_004d6460(0x188,&local_2,2);
  return;
}

/* 004b4150 | FUN_004b4150 | decompiled */
void FUN_004b4150(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  FUN_004d6460(0x189,&local_4,4);
  return;
}

/* 004b4180 | FUN_004b4180 | decompiled */
void FUN_004b4180(undefined2 param_1)

{
  undefined2 local_2;
  
  local_2 = param_1;
  FUN_004d6460(0x202,&local_2,2);
  return;
}

/* 004b41b0 | FUN_004b41b0 | decompiled */
void FUN_004b41b0(undefined2 param_1)

{
  undefined2 local_2;
  
  local_2 = param_1;
  FUN_004d6460(0x184,&local_2,2);
  return;
}

/* 004b41e0 | FUN_004b41e0 | decompiled */
void FUN_004b41e0(undefined2 param_1,char *param_2)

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
  local_44[0x10] = FUN_004d7c70();
  FUN_004d6460(0x160,&local_58,0x58);
  return;
}

/* 004b4280 | FUN_004b4280 | decompiled */
void FUN_004b4280(undefined2 param_1,undefined4 *param_2)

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
  FUN_004d6460(0x1b5,&local_58,0x58);
  return;
}

/* 004b42c0 | FUN_004b42c0 | decompiled */
void FUN_004b42c0(undefined2 param_1)

{
  undefined2 local_2;
  
  local_2 = param_1;
  FUN_004d6460(400,&local_2,2);
  return;
}

/* 004b42f0 | FUN_004b42f0 | decompiled */
void FUN_004b42f0(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  FUN_004d6460(0x191,&local_4,4);
  return;
}

/* 004b4320 | FUN_004b4320 | decompiled */
void FUN_004b4320(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  local_8 = param_1;
  local_6 = param_2;
  local_4 = param_3;
  FUN_004d6460(0x192,&local_8,6);
  return;
}

/* 004b4360 | FUN_004b4360 | decompiled */
void FUN_004b4360(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  local_8 = param_1;
  local_6 = param_2;
  local_4 = param_3;
  FUN_004d6460(0x193,&local_8,6);
  return;
}

/* 004b43a0 | FUN_004b43a0 | decompiled */
void FUN_004b43a0(char *param_1,undefined2 param_2)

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
  FUN_004d6460(0x131,&local_14,0x12);
  return;
}

/* 004b43f0 | FUN_004b43f0 | decompiled */
void FUN_004b43f0(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  local_8 = param_1;
  local_6 = param_2;
  local_4 = param_3;
  FUN_004d6460(0x195,&local_8,6);
  return;
}

/* 004b4430 | FUN_004b4430 | decompiled */
void FUN_004b4430(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  undefined2 local_2;
  
  local_8 = param_1;
  local_6 = param_2;
  local_4 = param_3;
  local_2 = param_4;
  FUN_004d6460(0x196,&local_8,8);
  return;
}

/* 004b4470 | FUN_004b4470 | decompiled */
void FUN_004b4470(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  local_8 = param_1;
  local_6 = param_2;
  local_4 = param_3;
  FUN_004d6460(0x197,&local_8,6);
  return;
}

/* 004b44b0 | FUN_004b44b0 | decompiled */
void FUN_004b44b0(undefined2 param_1)

{
  undefined2 local_2;
  
  local_2 = param_1;
  FUN_004d6460(0x198,&local_2,2);
  return;
}

/* 004b44e0 | FUN_004b44e0 | decompiled */
void FUN_004b44e0(undefined2 param_1)

{
  undefined2 local_2;
  
  local_2 = param_1;
  FUN_004d6460(0x199,&local_2,2);
  return;
}

/* 004b4510 | FUN_004b4510 | decompiled */
void FUN_004b4510(undefined2 param_1)

{
  undefined2 local_2;
  
  local_2 = param_1;
  FUN_004d6460(0x1ca,&local_2,2);
  return;
}

/* 004b4540 | FUN_004b4540 | decompiled */
void FUN_004b4540(undefined2 param_1)

{
  undefined2 local_2;
  
  local_2 = param_1;
  FUN_004d6460(0x19a,&local_2,2);
  return;
}

/* 004b4570 | FUN_004b4570 | decompiled */
void FUN_004b4570(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  FUN_004d6460(0x19b,&local_4,4);
  return;
}

/* 004b45a0 | FUN_004b45a0 | decompiled */
void FUN_004b45a0(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  FUN_004d6460(0x19c,&local_4,4);
  return;
}

/* 004b45d0 | FUN_004b45d0 | decompiled */
void FUN_004b45d0(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  FUN_004d6460(0x1b8,&local_4,4);
  return;
}

/* 004b4600 | FUN_004b4600 | decompiled */
void FUN_004b4600(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  FUN_004d6460(0x19d,&local_4,4);
  return;
}

/* 004b4630 | FUN_004b4630 | decompiled */
void FUN_004b4630(undefined4 param_1)

{
  FUN_004d6460(0x19e,param_1,0xe);
  return;
}

/* 004b4650 | FUN_004b4650 | decompiled */
void FUN_004b4650(char *param_1,undefined2 param_2)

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
  FUN_004d6460(0x19f,&local_2c,0x2a);
  return;
}

/* 004b46a0 | FUN_004b46a0 | decompiled */
void FUN_004b46a0(char *param_1)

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
  FUN_004d6460(0x1a0,param_1,~uVar2);
  return;
}

/* 004b46d0 | FUN_004b46d0 | decompiled */
void FUN_004b46d0(undefined2 param_1)

{
  undefined2 local_2;
  
  local_2 = param_1;
  FUN_004d6460(0x1a1,&local_2,2);
  return;
}

/* 004b4700 | FUN_004b4700 | decompiled */
void FUN_004b4700(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  local_8 = param_1;
  local_6 = param_2;
  local_4 = param_3;
  FUN_004d6460(0x1a2,&local_8,6);
  return;
}

/* 004b4740 | FUN_004b4740 | decompiled */
void FUN_004b4740(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  local_8 = param_1;
  local_6 = param_2;
  local_4 = param_3;
  FUN_004d6460(0x1a3,&local_8,6);
  return;
}

/* 004b4780 | FUN_004b4780 | decompiled */
void FUN_004b4780(int param_1,int param_2)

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
  FUN_004d6460(0x1a4,local_10,0x10);
  return;
}

/* 004b47d0 | FUN_004b47d0 | decompiled */
void FUN_004b47d0(void)

{
  FUN_004d6460(0x1a5,0,0);
  return;
}

/* 004b47f0 | FUN_004b47f0 | decompiled */
void FUN_004b47f0(undefined2 param_1,undefined4 *param_2)

{
  short sVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 local_20;
  undefined4 local_1e [7];
  
  sVar1 = FUN_004d6440();
  if (1 < sVar1) {
    local_20 = param_1;
    puVar3 = local_1e;
    for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = *param_2;
      param_2 = param_2 + 1;
      puVar3 = puVar3 + 1;
    }
    FUN_004d6460(0x1a6,&local_20,0x1e);
  }
  return;
}

/* 004b4840 | FUN_004b4840 | decompiled */
void FUN_004b4840(undefined2 param_1,undefined4 *param_2)

{
  short sVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 local_e0;
  undefined4 local_de [55];
  
  sVar1 = FUN_004d6440();
  if (1 < sVar1) {
    local_e0 = param_1;
    puVar3 = local_de;
    for (iVar2 = 0x37; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = *param_2;
      param_2 = param_2 + 1;
      puVar3 = puVar3 + 1;
    }
    *(undefined2 *)puVar3 = *(undefined2 *)param_2;
    FUN_004d6460(0x1a7,&local_e0,0xe0);
  }
  return;
}

/* 004b48a0 | FUN_004b48a0 | decompiled */
void FUN_004b48a0(void)

{
  FUN_004d6460(0x1a8,0,0);
  return;
}

/* 004b48c0 | FUN_004b48c0 | decompiled */
void FUN_004b48c0(void)

{
  FUN_004d6460(0x1aa,0,0);
  return;
}

/* 004b48e0 | FUN_004b48e0 | decompiled */
void FUN_004b48e0(void)

{
  FUN_004d6460(0x1ab,0,0);
  return;
}

/* 004b4900 | FUN_004b4900 | decompiled */
void FUN_004b4900(void)

{
  FUN_004d6460(0x1ad,0,0);
  return;
}

/* 004b4920 | FUN_004b4920 | decompiled */
void FUN_004b4920(void)

{
  FUN_004d6460(0x1ae,0,0);
  return;
}

/* 004b4940 | FUN_004b4940 | decompiled */
void FUN_004b4940(byte param_1,undefined4 *param_2,char *param_3)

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
  FUN_004d6460(0x1ac,&local_4c,0x4a);
  return;
}

/* 004b49b0 | FUN_004b49b0 | decompiled */
void FUN_004b49b0(undefined2 param_1,int param_2)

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
  FUN_004d6460(0x1b9,&local_20,0x20);
  return;
}

/* 004b4a00 | FUN_004b4a00 | decompiled */
void FUN_004b4a00(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  FUN_004d6460(0x1ba,&local_4,4);
  return;
}

/* 004b4a30 | FUN_004b4a30 | decompiled */
void FUN_004b4a30(undefined2 param_1,undefined4 param_2)

{
  undefined2 local_8 [2];
  undefined4 local_4;
  
  local_8[0] = param_1;
  local_4 = param_2;
  FUN_004d6460(0x1bc,local_8,8);
  return;
}

/* 004b4a60 | FUN_004b4a60 | decompiled */
void FUN_004b4a60(void)

{
  FUN_004d6460(0x1bd,0,0);
  return;
}

/* 004b4a80 | FUN_004b4a80 | decompiled */
void FUN_004b4a80(void)

{
  FUN_004d6460(0x1be,0,0);
  return;
}

/* 004b4aa0 | FUN_004b4aa0 | decompiled */
void FUN_004b4aa0(void)

{
  FUN_004d6460(0x203,0,0);
  return;
}

/* 004b4ac0 | FUN_004b4ac0 | decompiled */
void FUN_004b4ac0(void)

{
  FUN_004d6460(0x204,0,0);
  return;
}

/* 004b4b00 | FUN_004b4b00 | decompiled */
void FUN_004b4b00(char *param_1,char *param_2,undefined2 param_3)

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
  FUN_004d6460(0x1bb,&local_6c,0x6a);
  return;
}

/* 004b4b80 | FUN_004b4b80 | decompiled */
void FUN_004b4b80(undefined2 param_1)

{
  undefined2 local_2;
  
  local_2 = param_1;
  FUN_004d6460(0x1bf,&local_2,2);
  return;
}

/* 004b4bb0 | FUN_004b4bb0 | decompiled */
void FUN_004b4bb0(undefined2 param_1)

{
  undefined2 local_2;
  
  local_2 = param_1;
  FUN_004d6460(0x1d3,&local_2,2);
  return;
}

/* 004b4be0 | FUN_004b4be0 | decompiled */
void FUN_004b4be0(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  FUN_004d6460(0x1c0,&local_4,4);
  return;
}

/* 004b4c10 | FUN_004b4c10 | decompiled */
void FUN_004b4c10(undefined2 *param_1,undefined2 param_2)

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
  FUN_004d6460(0x1c1,&local_2c,0x2c);
  return;
}

/* 004b4cc0 | FUN_004b4cc0 | decompiled */
void FUN_004b4cc0(undefined2 param_1,char param_2)

{
  undefined2 local_4;
  short local_2;
  
  local_4 = param_1;
  local_2 = (short)param_2;
  FUN_004d6460(0x1c2,&local_4,4);
  return;
}

/* 004b4cf0 | FUN_004b4cf0 | decompiled */
void FUN_004b4cf0(undefined2 param_1)

{
  undefined2 local_2;
  
  local_2 = param_1;
  FUN_004d6460(0x1c3,&local_2,2);
  return;
}

/* 004b4d20 | FUN_004b4d20 | decompiled */
void FUN_004b4d20(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  FUN_004d6460(0x1c4,&local_4,4);
  return;
}

/* 004b4d50 | FUN_004b4d50 | decompiled */
void FUN_004b4d50(short param_1,short param_2,short param_3)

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
    FUN_004d6460(0x1c6,&local_8,6);
    sVar1 = FUN_004d6440();
    if (1 < sVar1) {
      FUN_004dc1d0(1,0,0);
    }
  }
  return;
}

/* 004b4de0 | FUN_004b4de0 | decompiled */
void FUN_004b4de0(undefined2 param_1)

{
  undefined2 local_2;
  
  local_2 = param_1;
  FUN_004d6460(0x1c7,&local_2,2);
  return;
}

/* 004b4e10 | FUN_004b4e10 | decompiled */
void FUN_004b4e10(undefined2 param_1,undefined4 param_2,undefined2 param_3)

{
  undefined2 local_c [2];
  undefined4 local_8;
  undefined2 local_4;
  
  local_c[0] = param_1;
  local_4 = param_3;
  local_8 = param_2;
  FUN_004d6460(0x1d5,local_c,0xc);
  return;
}

/* 004b4e50 | FUN_004b4e50 | decompiled */
void FUN_004b4e50(void)

{
  FUN_004d6460(0x1d6,0,0);
  return;
}

/* 004b4e70 | FUN_004b4e70 | decompiled */
void FUN_004b4e70(short param_1,int param_2)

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
  FUN_004d6460(0x1d7,&local_14,param_1 * 2 + 2);
  return;
}

/* 004b4ed0 | FUN_004b4ed0 | decompiled */
void FUN_004b4ed0(void)

{
  FUN_004d6460(0x1d8,0,0);
  return;
}

/* 004b4ef0 | FUN_004b4ef0 | decompiled */
void FUN_004b4ef0(undefined2 param_1,short param_2,undefined2 param_3,undefined4 *param_4)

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
  FUN_004d6460(0x1d9,&local_108,0x106);
  return;
}

/* 004b4f60 | FUN_004b4f60 | decompiled */
void FUN_004b4f60(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  FUN_004d6460(0x1de,&local_4,4);
  return;
}

/* 004b4f90 | FUN_004b4f90 | decompiled */
void FUN_004b4f90(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  FUN_004d6460(0x1dd,&local_4,4);
  return;
}

/* 004b4fc0 | FUN_004b4fc0 | decompiled */
void FUN_004b4fc0(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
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
  FUN_004d6460(0x1dc,&local_c,10);
  return;
}

/* 004b5010 | FUN_004b5010 | decompiled */
void FUN_004b5010(undefined2 param_1,undefined4 *param_2)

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
  FUN_004d6460(0x1df,&local_14,0x12);
  return;
}

/* 004b5050 | FUN_004b5050 | decompiled */
void FUN_004b5050(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  FUN_004d6460(0x1e0,&local_4,4);
  return;
}

/* 004b5080 | FUN_004b5080 | decompiled */
void FUN_004b5080(undefined2 param_1)

{
  undefined2 local_2;
  
  local_2 = param_1;
  FUN_004d6460(0x1e1,&local_2,2);
  return;
}

/* 004b50b0 | FUN_004b50b0 | decompiled */
void FUN_004b50b0(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  FUN_004d6460(0x1e2,&local_4,4);
  return;
}

/* 004b50e0 | FUN_004b50e0 | decompiled */
void FUN_004b50e0(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  FUN_004d6460(0x1ea,&local_4,4);
  return;
}

/* 004b5110 | FUN_004b5110 | decompiled */
void FUN_004b5110(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  FUN_004d6460(0x1eb,&local_4,4);
  return;
}

/* 004b5140 | FUN_004b5140 | decompiled */
void FUN_004b5140(undefined2 param_1)

{
  undefined2 local_2;
  
  local_2 = param_1;
  FUN_004d6460(0x1f2,&local_2,2);
  return;
}

/* 004b5170 | FUN_004b5170 | decompiled */
void FUN_004b5170(undefined2 param_1)

{
  undefined2 local_2;
  
  local_2 = param_1;
  FUN_004d6460(499,&local_2,2);
  return;
}

/* 004b51a0 | FUN_004b51a0 | decompiled */
void FUN_004b51a0(undefined2 param_1)

{
  undefined2 local_2;
  
  local_2 = param_1;
  FUN_004d6460(0x1e5,&local_2,2);
  return;
}

/* 004b51d0 | FUN_004b51d0 | decompiled */
void FUN_004b51d0(void)

{
  FUN_004d6460(0x1e6,0,0);
  return;
}

/* 004b51f0 | FUN_004b51f0 | decompiled */
void FUN_004b51f0(undefined4 param_1)

{
  FUN_004d6460(0x1e7,param_1,0x18);
  return;
}

/* 004b5210 | FUN_004b5210 | decompiled */
void FUN_004b5210(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  FUN_004d6460(0x1ed,&local_4,4);
  return;
}

/* 004b5240 | FUN_004b5240 | decompiled */
void FUN_004b5240(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  FUN_004d6460(0x1ee,&local_4,4);
  return;
}

/* 004b5270 | FUN_004b5270 | decompiled */
void FUN_004b5270(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  FUN_004d6460(0x1ef,&local_4,4);
  return;
}

/* 004b52a0 | FUN_004b52a0 | decompiled */
void FUN_004b52a0(undefined2 param_1)

{
  undefined2 local_2;
  
  local_2 = param_1;
  FUN_004d6460(0x1f0,&local_2,2);
  return;
}

/* 004b52d0 | FUN_004b52d0 | decompiled */
void FUN_004b52d0(void)

{
  FUN_004d6460(0x1f1,0,0);
  return;
}

/* 004b52f0 | FUN_004b52f0 | decompiled */
void FUN_004b52f0(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  FUN_004d6460(500,&local_4,4);
  return;
}

/* 004b5320 | FUN_004b5320 | decompiled */
void FUN_004b5320(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_4;
  undefined2 local_2;
  
  local_4 = param_1;
  local_2 = param_2;
  FUN_004d6460(0x1f5,&local_4,4);
  return;
}

/* 004b5350 | FUN_004b5350 | decompiled */
void FUN_004b5350(undefined2 param_1)

{
  undefined2 local_2;
  
  local_2 = param_1;
  FUN_004d6460(0x1f6,&local_2,2);
  return;
}

/* 004b5380 | FUN_004b5380 | decompiled */
void FUN_004b5380(undefined2 param_1)

{
  undefined2 local_2;
  
  local_2 = param_1;
  FUN_004d6460(0x1f7,&local_2,2);
  return;
}

/* 004b53b0 | FUN_004b53b0 | decompiled */
void FUN_004b53b0(undefined2 param_1,undefined4 param_2)

{
  undefined2 local_8 [2];
  undefined4 local_4;
  
  local_8[0] = param_1;
  local_4 = param_2;
  FUN_004d6460(0x1f9,local_8,8);
  return;
}

/* 004b53e0 | FUN_004b53e0 | decompiled */
void FUN_004b53e0(undefined2 param_1)

{
  undefined2 local_2;
  
  local_2 = param_1;
  FUN_004d6460(0x1fa,&local_2,2);
  return;
}

/* 004b5410 | FUN_004b5410 | decompiled */
void FUN_004b5410(void)

{
  FUN_004d6460(0x1fb,0,0);
  return;
}

/* 004b5430 | FUN_004b5430 | decompiled */
void FUN_004b5430(void)

{
  FUN_004d6460(0x1fc,0,0);
  return;
}

/* 004b5450 | FUN_004b5450 | decompiled */
void FUN_004b5450(void)

{
  FUN_004d6460(0x1fd,0,0);
  return;
}

/* 004b5470 | FUN_004b5470 | decompiled */
void FUN_004b5470(void)

{
  FUN_004d6460(0x1fe,0,0);
  return;
}

/* 004b5490 | FUN_004b5490 | decompiled */
void FUN_004b5490(void)

{
  FUN_004d6460(0x1ff,0,0);
  return;
}

/* 004b54b0 | FUN_004b54b0 | decompiled */
void FUN_004b54b0(void)

{
  FUN_004d6460(0x200,0,0);
  return;
}

/* 004b54d0 | FUN_004b54d0 | decompiled */
void FUN_004b54d0(void)

{
  FUN_004d6460(0x207,0,0);
  return;
}

/* 004b54f0 | FUN_004b54f0 | decompiled */
void FUN_004b54f0(void)

{
  FUN_004d6460(0x208,0,0);
  return;
}

/* 004b5510 | FUN_004b5510 | decompiled */
void FUN_004b5510(undefined4 param_1)

{
  FUN_004d6460(0x201,param_1,0xb8);
  return;
}

/* 004b5530 | FUN_004b5530 | decompiled */
void FUN_004b5530(int param_1,uint param_2,char *param_3)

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
  FUN_004d6460(0x206,&local_f8,0xf8);
  return;
}

/* 004b55c0 | FUN_004b55c0 | decompiled */
void FUN_004b55c0(void)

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
  FUN_004d9060(0,1,0,0x50);
  local_8._0_1_ = 0;
  local_8._1_3_ = 0;
  local_11 = '\0';
  uVar3 = FUN_004b5d90();
  sVar2 = FUN_004d6440();
  if (sVar2 < 2) {
    iVar4 = FUN_004d8c80(s_DATA_CREDITS_TXT_004f7c48,1,0);
    if (iVar4 != 0) {
      sVar2 = 0;
      FUN_004d7da0(0);
      do {
        local_1c = Ordinal_729(0x48);
        local_8._0_1_ = 1;
        if (local_1c == 0) {
          iVar4 = 0;
        }
        else {
          iVar4 = FUN_004dc510();
        }
        local_8._0_1_ = 0;
        uVar1 = (undefined1)local_8;
        local_8._0_1_ = 0;
        (&DAT_004f7bf8)[sVar2] = iVar4;
        if (iVar4 == 0) goto LAB_004b5c63;
        sVar2 = sVar2 + 1;
        FUN_004dc550(0x280,0x32);
        FUN_004dc5e0(0);
      } while (sVar2 < 9);
      local_1c = Ordinal_729(0x48);
      local_8._0_1_ = 2;
      if (local_1c == 0) {
        DAT_004f7c1c = 0;
      }
      else {
        DAT_004f7c1c = FUN_004dc510();
      }
      local_8._0_1_ = 0;
      uVar1 = (undefined1)local_8;
      if (DAT_004f7c1c != 0) {
        FUN_004dc570(0,s_PICTS_CHEADING_004f7c38,0,0,0xffffffff,0xffffffff,0);
        FUN_004dc5e0(0);
        FUN_004db550(0,0,(int)DAT_004f9138,(int)DAT_004f913c,10);
        iVar4 = FUN_004dc160(1,0);
        uVar1 = (undefined1)local_8;
        if (iVar4 == 0) {
          local_18 = (short)((DAT_004f913c + -0x1e0) / 2) + 10;
          local_16 = DAT_004f9138 / 2 + -0x140;
          local_14 = local_18;
          do {
            FUN_004d9170(local_11c,0xff);
            iVar4 = _strnicmp(local_11c,&DAT_004f7c34,3);
            if (iVar4 == 0) {
              iVar4 = FUN_004dc160(10,0);
              uVar1 = (undefined1)local_8;
              if (iVar4 != 0) break;
              local_11 = '\x01';
            }
            else {
              iVar4 = _strnicmp(local_11c,&DAT_004f7c30,3);
              if (iVar4 == 0) {
                iVar4 = FUN_004dc160(0x14,0);
                uVar1 = (undefined1)local_8;
                if (iVar4 != 0) break;
                FUN_004db550(0,0,(int)DAT_004f9138,(int)DAT_004f913c,10);
                local_14 = local_18;
              }
              else {
                iVar4 = _strnicmp(local_11c,&DAT_004f7c2c,3);
                if (iVar4 == 0) {
                  if (10 < local_14) {
                    local_14 = local_14 + 10;
                  }
                  FUN_004dcf00(0,0,0x280,0x1e,DAT_004f7bf8,0,0);
                  FUN_004d61a0(2,0x90,10,0,1);
                  FUN_004dcf00(0,0,300,0x32,DAT_004f7bf8,0xaa,0);
                  sVar2 = 1;
                  FUN_004de810(0x140,0xd,local_119,DAT_004f7bf8);
                  do {
                    iVar4 = (int)sVar2;
                    sVar2 = sVar2 + 1;
                    FUN_004dcf00(0,0,0x280,0x32,(&DAT_004f7bf8)[iVar4],0,0);
                  } while (sVar2 < 8);
                  local_1c = CONCAT22(1,(undefined2)local_1c);
                  do {
                    if (0 < local_1c._2_2_) {
                      iVar4 = (int)local_1c._2_2_;
                      sVar2 = local_1c._2_2_;
                      do {
                        FUN_004b5ce0((&DAT_004f7bf8)[iVar4],0,0,0x280,0x32,uVar3);
                        sVar2 = sVar2 + -1;
                      } while (sVar2 != 0);
                    }
                    sVar2 = local_1c._2_2_ + 1;
                    local_1c = CONCAT22(sVar2,(undefined2)local_1c);
                  } while (sVar2 < 8);
                  sVar2 = 8;
                  while (sVar2 != 0) {
                    FUN_004dc910(0,0,0x280,0x32,(int)local_16,(int)local_14);
                    iVar4 = FUN_004dc160(1,0);
                    uVar1 = (undefined1)local_8;
                    sVar2 = sVar2 + -1;
                    if (iVar4 != 0) goto LAB_004b5c63;
                  }
                  iVar4 = FUN_004dc160(2,0);
                  uVar1 = (undefined1)local_8;
                  if (iVar4 != 0) break;
                  local_14 = local_14 + 0x3c;
                }
                else {
                  iVar4 = _strnicmp(local_11c,&DAT_004f7c28,3);
                  if (iVar4 == 0) {
                    FUN_004dcf00(0,0,0x280,0x1e,DAT_004f7bf8,0,0);
                    FUN_004d61a0(2,0x90,0,0,0);
                    sVar2 = 1;
                    FUN_004de810(0x140,1,local_119,DAT_004f7bf8);
                    do {
                      iVar4 = (int)sVar2;
                      sVar2 = sVar2 + 1;
                      FUN_004dcf00(0,0,0x280,0x1e,(&DAT_004f7bf8)[iVar4],0,0);
                    } while (sVar2 < 8);
                    local_1c = CONCAT22(1,(undefined2)local_1c);
                    do {
                      if (0 < local_1c._2_2_) {
                        iVar4 = (int)local_1c._2_2_;
                        sVar2 = local_1c._2_2_;
                        do {
                          FUN_004b5ce0((&DAT_004f7bf8)[iVar4],0,0,0x280,0x1e,uVar3);
                          sVar2 = sVar2 + -1;
                        } while (sVar2 != 0);
                      }
                      sVar2 = local_1c._2_2_ + 1;
                      local_1c = CONCAT22(sVar2,(undefined2)local_1c);
                    } while (sVar2 < 8);
                    sVar2 = 8;
                    while (sVar2 != 0) {
                      FUN_004dc910(0,0,0x280,0x1e,(int)local_16,(int)local_14);
                      iVar4 = FUN_004dc160(1,0);
                      uVar1 = (undefined1)local_8;
                      sVar2 = sVar2 + -1;
                      if (iVar4 != 0) goto LAB_004b5c63;
                    }
                    iVar4 = FUN_004dc160(2,0);
                    uVar1 = (undefined1)local_8;
                    if (iVar4 != 0) break;
LAB_004b5c54:
                    local_14 = local_14 + 0x1e;
                  }
                  else {
                    iVar4 = _strnicmp(local_11c,&DAT_004f7c24,3);
                    if (iVar4 == 0) {
                      FUN_004dcf00(0,0,0x280,0x1e,DAT_004f7bf8,0,0);
                      FUN_004d61a0(3,0x90,0,0,0);
                      sVar2 = 1;
                      FUN_004de810(0x140,1,local_119,DAT_004f7bf8);
                      do {
                        iVar4 = (int)sVar2;
                        sVar2 = sVar2 + 1;
                        FUN_004dcf00(0,0,0x280,0x1e,(&DAT_004f7bf8)[iVar4],0,0);
                      } while (sVar2 < 8);
                      local_1c = CONCAT22(1,(undefined2)local_1c);
                      do {
                        if (0 < local_1c._2_2_) {
                          iVar4 = (int)local_1c._2_2_;
                          sVar2 = local_1c._2_2_;
                          do {
                            FUN_004b5ce0((&DAT_004f7bf8)[iVar4],0,0,0x280,0x1e,uVar3);
                            sVar2 = sVar2 + -1;
                          } while (sVar2 != 0);
                        }
                        sVar2 = local_1c._2_2_ + 1;
                        local_1c = CONCAT22(sVar2,(undefined2)local_1c);
                      } while (sVar2 < 8);
                      sVar2 = 8;
                      while (sVar2 != 0) {
                        FUN_004dc910(0,0,0x280,0x1e,(int)local_16,(int)local_14);
                        iVar4 = FUN_004dc160(1,0);
                        uVar1 = (undefined1)local_8;
                        sVar2 = sVar2 + -1;
                        if (iVar4 != 0) goto LAB_004b5c63;
                      }
                      iVar4 = FUN_004dc160(2,0);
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
      FUN_004d7da0(1);
      do {
        iVar5 = (int)sVar2;
        iVar4 = (&DAT_004f7bf8)[iVar5];
        if (iVar4 != 0) {
          FUN_004dc540();
          Ordinal_731(iVar4);
        }
        sVar2 = sVar2 + 1;
        (&DAT_004f7bf8)[iVar5] = 0;
      } while (sVar2 < 9);
      FUN_004d1150(0);
      FUN_004d1040(0);
    }
  }
  else {
    FUN_004884d0(s_Not_available_in_Multiplayer_Mod_004f7c5c,0,0,0,0,0);
  }
  local_8 = 0xffffffff;
  FUN_004b5cd2();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004b5cd2 | FUN_004b5cd2 | decompiled */
void FUN_004b5cd2(void)

{
  FUN_004d90e0();
  return;
}

/* 004b5ce0 | FUN_004b5ce0 | decompiled */
void FUN_004b5ce0(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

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
    iVar1 = FUN_004dd590(&local_18,&local_14,&local_10);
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
      FUN_004dd650();
    }
  }
  return;
}

/* 004b5d90 | FUN_004b5d90 | decompiled */
undefined * FUN_004b5d90(void)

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
  
  FUN_004e2490(0,0x100,local_300);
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

/* 004b5ed0 | FUN_004b5ed0 | decompiled */
void FUN_004b5ed0(undefined4 param_1,short param_2,short param_3)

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
  FUN_004dc510();
  local_8 = 0;
  iVar3 = FUN_004e7d30(param_1);
  if (iVar3 != 0) {
    uVar1 = *(undefined4 *)(iVar3 + 0x1c);
    FUN_004e7a40(&local_14,&local_18,&local_1c,&local_20);
    iVar3 = FUN_004ddb30(uVar1);
    if (iVar3 != 0) {
      iVar3 = FUN_004ddb30(0x7d);
      if (iVar3 != 0) {
        FUN_004dc570(0,&DAT_004f20bc,0,1,0x8e,0xa8,0);
        sVar2 = FUN_004dc5e0(0);
        if (sVar2 == 0) {
          FUN_004dcf00(0,0,0x8e,0xa8,local_68,0,0);
          FUN_004dcf00(local_14,local_18,local_1c,local_20,local_68,7,4);
          FUN_004dcfd0(0,0,0x8e,0xa8,local_68,0,0);
          FUN_004dcc40(0,0,0x8e,0xa8,(int)param_2,(int)param_3);
        }
      }
    }
  }
  local_8 = 0xffffffff;
  FUN_004b6020();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004b6020 | FUN_004b6020 | decompiled */
void FUN_004b6020(void)

{
  FUN_004dc540();
  return;
}

/* 004b6030 | FUN_004b6030 | decompiled */
void FUN_004b6030(undefined4 param_1,short param_2,short param_3,short param_4,short param_5,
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
  FUN_004dc510();
  local_8 = 0;
  FUN_004dc510();
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_004dc570(0,param_1,param_8,0,0,0,0);
  sVar1 = FUN_004dc5e0(0);
  if (sVar1 == 0) {
    iVar2 = FUN_004ddb30(0x7d);
    if (iVar2 != 0) {
      FUN_004dc570(0,&DAT_004f20bc,0,1,0x8e,0xa8,0);
      sVar1 = FUN_004dc5e0(0);
      if (sVar1 == 0) {
        FUN_004dcf00(0,0,0x8e,0xa8,local_58,0,0);
        FUN_004dcf00((int)param_2,(int)param_3,(int)param_4,(int)param_5,local_58,7,4);
        FUN_004dcfd0(0,0,0x8e,0xa8,local_58,0,0);
        FUN_004dcc40(0,0,0x8e,0xa8,(int)param_6,(int)param_7);
      }
    }
  }
  local_8 = local_8 & 0xffffff00;
  FUN_004b6185();
  local_8 = 0xffffffff;
  FUN_004b619a();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004b6185 | FUN_004b6185 | decompiled */
void FUN_004b6185(void)

{
  FUN_004dc540();
  return;
}

/* 004b619a | FUN_004b619a | decompiled */
void FUN_004b619a(void)

{
  FUN_004dc540();
  return;
}

/* 004b61b0 | FUN_004b61b0 | decompiled */
void FUN_004b61b0(undefined4 param_1,short param_2,short param_3)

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
  FUN_004dc510();
  local_8 = 0;
  iVar3 = FUN_004e7d30(param_1);
  if (iVar3 != 0) {
    uVar1 = *(undefined4 *)(iVar3 + 0x1c);
    FUN_004e7a40(&local_14,&local_18,&local_1c,&local_20);
    iVar3 = FUN_004ddb30(uVar1);
    if (iVar3 != 0) {
      iVar3 = FUN_004ddb30(0x7e);
      if (iVar3 != 0) {
        FUN_004dc570(0,&DAT_004f20bc,0,1,0xd0,0x112,0);
        sVar2 = FUN_004dc5e0(0);
        if (sVar2 == 0) {
          FUN_004dcf00(0,0,0xd0,0x112,local_68,0,0);
          FUN_004dcf00(local_14,local_18,local_1c,local_20,local_68,4,0x14);
          FUN_004dcfd0(0,0,0xd0,0x112,local_68,0,0);
          FUN_004dcc40(0,0,0xd0,0x112,(int)param_2,(int)param_3);
        }
      }
    }
  }
  local_8 = 0xffffffff;
  FUN_004b6300();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004b6300 | FUN_004b6300 | decompiled */
void FUN_004b6300(void)

{
  FUN_004dc540();
  return;
}

/* 004b6310 | FUN_004b6310 | decompiled */
void FUN_004b6310(undefined4 param_1,short param_2,short param_3,short param_4,short param_5,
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
  FUN_004dc510();
  local_8 = 0;
  iVar2 = FUN_004ddb30(param_1);
  if (iVar2 != 0) {
    iVar2 = FUN_004ddb30(0x7e);
    if (iVar2 != 0) {
      FUN_004dc570(0,&DAT_004f20bc,0,1,0xd0,0x112,0);
      sVar1 = FUN_004dc5e0(0);
      if (sVar1 == 0) {
        FUN_004dcf00(0,0,0xd0,0x112,local_58,0,0);
        FUN_004dcf00((int)param_2,(int)param_3,(int)param_4,(int)param_5,local_58,4,0x14);
        FUN_004dcfd0(0,0,0xd0,0x112,local_58,0,0);
        FUN_004dcc40(0,0,0xd0,0x112,(int)param_6,(int)param_7);
      }
    }
  }
  local_8 = 0xffffffff;
  FUN_004b6437();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004b6437 | FUN_004b6437 | decompiled */
void FUN_004b6437(void)

{
  FUN_004dc540();
  return;
}

/* 004b6440 | FUN_004b6440 | decompiled */
void FUN_004b6440(undefined2 param_1,short param_2,short param_3,short param_4,int param_5)

{
  int iVar1;
  
  if (((param_5 != 0) && (iVar1 = FUN_004d1470(param_5), iVar1 != 0)) &&
     ((*(int *)(iVar1 + 0x30) == 0 || (*(short *)(iVar1 + 0x2c) == 2)))) {
    param_4 = 2;
  }
  switch(param_1) {
  case 0:
    FUN_004d6640(0x80,0,param_4 * 0x18,0x18,0x18,(int)param_2,(int)param_3);
    return;
  case 1:
    FUN_004d6640(0x80,0x18,param_4 * 0x18,0x18,0x18,(int)param_2,(int)param_3);
    return;
  case 2:
    FUN_004d6640(0x80,0x30,param_4 * 0x18,0x18,0x18,(int)param_2,(int)param_3);
    return;
  case 3:
    FUN_004d6640(0x80,0x48,param_4 * 0x18,0x18,0x18,(int)param_2,(int)param_3);
    return;
  case 4:
    FUN_004d6640(0x80,0x60,param_4 * 0x18,0x18,0x18,(int)param_2,(int)param_3);
    return;
  case 5:
    FUN_004d6640(0x80,0x78,param_4 * 0x18,0x18,0x18,(int)param_2,(int)param_3);
    return;
  case 6:
    FUN_004d6640(0x80,0xa8,param_4 * 0x18,0x18,0x18,(int)param_2,(int)param_3);
    return;
  case 7:
    FUN_004d6640(0x80,0xc0,param_4 * 0x18,0x18,0x18,(int)param_2,(int)param_3);
    return;
  case 8:
    FUN_004d6640(0x80,0x138,param_4 * 0x18,0x18,0x18,(int)param_2,(int)param_3);
    return;
  case 9:
    FUN_004d6640(0x80,0xd8,param_4 * 0x18,0x18,0x18,(int)param_2,(int)param_3);
    return;
  case 10:
    FUN_004d6640(0x80,0xf0,param_4 * 0x18,0x18,0x18,(int)param_2,(int)param_3);
    return;
  case 0xb:
    FUN_004d6640(0x80,0x90,param_4 * 0x18,0x18,0x18,(int)param_2,(int)param_3);
    return;
  case 0xc:
    FUN_004d6640(0x80,0x108,param_4 * 0x18,0x18,0x18,(int)param_2,(int)param_3);
    return;
  case 0xd:
    FUN_004d6640(0x80,0x120,param_4 * 0x18,0x18,0x18,(int)param_2,(int)param_3);
    return;
  case 0xe:
    FUN_004d6640(0x80,0x150,param_4 * 0x18,0x18,0x18,(int)param_2,(int)param_3);
    return;
  case 0xf:
    FUN_004d6640(0x80,0x168,param_4 * 0x18,0x18,0x18,(int)param_2,(int)param_3);
    return;
  case 0x10:
    FUN_004d6640(0x80,0x180,param_4 * 0x18,0x18,0x18,(int)param_2,(int)param_3);
    return;
  case 0x11:
    FUN_004d6640(0x80,0x198,param_4 * 0x18,0x18,0x18,(int)param_2,(int)param_3);
    return;
  case 0x12:
    FUN_004d6640(0x80,0x1b0,param_4 * 0x18,0x18,0x18,(int)param_2,(int)param_3);
    return;
  case 0x13:
    FUN_004d6640(0x80,0x1c8,param_4 * 0x18,0x18,0x18,(int)param_2,(int)param_3);
    return;
  case 0x14:
    FUN_004d6640(0x80,0x1e0,param_4 * 0x18,0x18,0x18,(int)param_2,(int)param_3);
    return;
  case 0x15:
    FUN_004d6640(0x80,0x1f8,param_4 * 0x18,0x18,0x18,(int)param_2,(int)param_3);
    return;
  case 0x16:
    FUN_004d6640(0x80,0x210,param_4 * 0x18,0x18,0x18,(int)param_2,(int)param_3);
    return;
  case 0x17:
    FUN_004d6640(0x80,0x228,param_4 * 0x18,0x18,0x18,(int)param_2,(int)param_3);
    return;
  case 0x18:
    FUN_004d6640(0x80,0x240,param_4 * 0x18,0x18,0x18,(int)param_2,(int)param_3);
  }
  return;
}

/* 004b6940 | FUN_004b6940 | decompiled */
void FUN_004b6940(void)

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
  pcVar6 = FUN_004b69a0;
  uVar5 = 0;
  uVar1 = FUN_004d7fe0(0x122,2);
  uVar2 = FUN_004d7fe0(0x122,1);
  uVar3 = FUN_004d7fe0(0x122,0);
  uVar4 = FUN_004d7fe0(0x121,0);
  FUN_0049e860(uVar4,uVar3,uVar2,uVar1,uVar5,pcVar6,uVar7,uVar8);
  return;
}

/* 004b69a0 | FUN_004b69a0 | decompiled */
void FUN_004b69a0(char param_1)

{
  short sVar1;
  
  if (param_1 != '\0') {
    FUN_004b45a0(DAT_00530160,0);
    sVar1 = FUN_004d6440();
    if (sVar1 < 2) {
      FUN_004babb0(0);
    }
  }
  return;
}

/* 004b69d0 | FUN_004b69d0 | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004b69d0(short param_1,short param_2)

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
    FUN_00482820(param_1);
    if ((param_2 == 0) && (uVar6 = unaff_ESI & 0xffff0000, 0 < DAT_005302a2)) {
      do {
        iVar3 = (short)uVar6 * 0xde;
        if ((byte)(&DAT_00530349)[iVar3] == uVar4) {
          (&DAT_00530348)[iVar3] = 0;
          FUN_004672a0(uVar6,8);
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
          FUN_004691f0(sVar5,0);
        }
        sVar5 = sVar5 + 1;
      } while (sVar5 < DAT_005482c8);
    }
    FUN_0049a730(0x17,param_1,0,&DAT_004f20bc,0xffffffff,0xffffffff);
    _DAT_004fa694 = 1;
    iVar3 = FUN_004d0f70();
    if (iVar3 == 10) {
      FUN_00411290(0x16,0xffffffff);
      FUN_00410fa0(1,0xffffffff,0xffffffff);
    }
    FUN_0043fb40();
    sVar5 = FUN_004d6440();
    if (sVar5 != 1) {
      uVar2 = FUN_004d6450();
      if (uVar2 == (byte)(&DAT_0052efab)[iVar1]) {
        FUN_004bc440(1);
      }
    }
  }
  return;
}

/* 004b6b40 | FUN_004b6b40 | decompiled */
void FUN_004b6b40(short param_1,short param_2)

{
  int local_8;
  int local_4;
  
  local_4 = -1;
  local_8 = -1;
  DAT_0057f3e0 = 0;
  DAT_0057f3e4 = 0;
  if ((-1 < param_1) && (-1 < param_2)) {
    FUN_004d69b0(0x1f,(int)param_1,(int)param_2,&local_4,&local_8);
  }
  FUN_004d0a20(0x20,FUN_004b6c10,FUN_004b6dd0,FUN_004b6fe0,FUN_004b70f0,0,local_4,local_8,0xffffffff
               ,0);
  local_4 = (int)param_1;
  local_8 = (int)param_2;
  FUN_004d12d0(&local_4,&local_8);
  FUN_004d1340();
  FUN_004b7130(1,local_4,local_8);
  FUN_004d1000();
  return;
}

/* 004b6c10 | FUN_004b6c10 | decompiled */
uint FUN_004b6c10(short *param_1)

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
      uVar1 = FUN_004b7130(0,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8));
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
      uVar1 = FUN_004d0e10();
      return uVar1 & 0xffff0000;
    }
    uVar1 = FUN_004d6700();
    return uVar1 & 0xffff0000;
  case 10:
    uVar1 = FUN_004bb200();
    if (((char)uVar1 == '\0') && (DAT_0057f3e4 < 2)) {
      DAT_0057f3e4 = DAT_0057f3e4 + 1;
      return uVar1 & 0xffff0000;
    }
    break;
  case 0xc:
    uVar1 = FUN_004b74d0(*(undefined4 *)(param_1 + 2));
    return uVar1 & 0xffff0000;
  case 0x13:
  case 0x14:
    uStack_4 = *(undefined4 *)(param_1 + 6);
    uStack_8 = *(undefined4 *)(param_1 + 8);
    FUN_004d12d0(&uStack_4,&uStack_8);
    uVar1 = FUN_004d5f90(uStack_4,uStack_8,2);
    if (*(int *)(param_1 + 2) == 0) {
      if (DAT_0057f3e0 != '\0') {
        iVar2 = FUN_004d1470(uVar1);
        if (iVar2 == 0) {
          uVar1 = FUN_004d0e10();
          return uVar1 & 0xffff0000;
        }
        if (*(short *)(iVar2 + 0x2c) == 2) {
          uVar1 = FUN_004d0e10();
          return uVar1 & 0xffff0000;
        }
        uVar1 = FUN_004b74d0(uVar1);
        return uVar1 & 0xffff0000;
      }
      DAT_0057f3e0 = '\x01';
    }
  }
  return uVar1 & 0xffff0000;
}

/* 004b6dd0 | FUN_004b6dd0 | decompiled */
void FUN_004b6dd0(void)

{
  char cVar1;
  short sVar2;
  undefined4 uVar3;
  
  cVar1 = FUN_00420ca0();
  if (cVar1 == '\0') {
    if (DAT_004f4424 == 0) {
      FUN_004d5f70(0xc,2);
      if ((DAT_00534804._3_1_ & 1) == 0) {
        FUN_004d5f70(0x16,2);
        uVar3 = 0;
      }
      else {
        FUN_004d5f70(0x16,0);
        uVar3 = 2;
      }
      FUN_004d5f70(0x11,uVar3);
      FUN_004d5f70(0x12,0);
      FUN_004d5f70(0x13,0);
      uVar3 = 0;
    }
    else {
      FUN_004d5f70(0xc,0);
      FUN_004d5f70(0x11,2);
      FUN_004d5f70(0x12,2);
      sVar2 = FUN_004d6450();
      if ((sVar2 == 0) || ((sVar2 = FUN_004d6450(), sVar2 == 0 && (DAT_00558bd6 != '\0')))) {
        uVar3 = 0;
      }
      else {
        uVar3 = 2;
      }
      FUN_004d5f70(0x13,uVar3);
      FUN_004d5f70(0x16,2);
      uVar3 = 2;
    }
    FUN_004d5f70(0x18,uVar3);
    FUN_004d5f70(0xb,0);
    FUN_004d5f70(0xd,0);
    FUN_004d5f70(0xe,0);
    FUN_004d5f70(0xf,0);
    FUN_004d5f70(0x10,0);
    FUN_004d5f70(0x14,0);
    FUN_004d1000();
    return;
  }
  FUN_004d5f70(0xc,-(uint)(DAT_004f4424 == 0) & 0xffff0002);
  FUN_004d5f70(0x11,2);
  FUN_004d5f70(0x12,(DAT_004f4424 == 0) - 1 & 0xffff0002);
  if ((DAT_004f4424 == 0) || ((sVar2 = FUN_004d6450(), sVar2 == 0 && (DAT_00558bd6 != '\0')))) {
    uVar3 = 0;
  }
  else {
    uVar3 = 2;
  }
  FUN_004d5f70(0x13,uVar3);
  FUN_004d5f70(0x16,2);
  FUN_004d5f70(0xb,0);
  FUN_004d5f70(0xd,0);
  FUN_004d5f70(0xe,2);
  FUN_004d5f70(0xf,2);
  FUN_004d5f70(0x10,0);
  FUN_004d5f70(0x14,0);
  FUN_004d5f70(0x18,2);
  return;
}

/* 004b6fe0 | FUN_004b6fe0 | decompiled */
void FUN_004b6fe0(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  
  cVar1 = FUN_004bb070();
  if (cVar1 == '\0') {
    iVar2 = FUN_004d5f90(param_1,param_2,2);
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
      FUN_004d7050(3);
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
    FUN_004d7050(1);
  }
  return;
}

/* 004b70f0 | FUN_004b70f0 | decompiled */
void FUN_004b70f0(short param_1)

{
  if (param_1 == 2) {
    FUN_004d0fa0();
    return;
  }
  if (param_1 != 4) {
    if (param_1 != 6) {
      return;
    }
    FUN_004d1340();
    FUN_004d1000();
    return;
  }
  return;
}

/* 004b7130 | FUN_004b7130 | decompiled */
void FUN_004b7130(int param_1,short param_2,short param_3)

{
  char cVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  
  cVar1 = FUN_00420ca0();
  if (param_1 != 0) {
    uVar3 = FUN_004d7fe0(0x163,0);
    FUN_004d62f0(1,uVar3);
    uVar3 = FUN_004d7fe0(0x163,1);
    FUN_004d62f0(2,uVar3);
    uVar3 = FUN_004d7fe0(0x163,2);
    FUN_004d62f0(3,uVar3);
    uVar3 = FUN_004d7fe0(0x163,3);
    FUN_004d62f0(4,uVar3);
    uVar3 = FUN_004d7fe0(0x163,4);
    FUN_004d62f0(5,uVar3);
    uVar3 = FUN_004d7fe0(0x163,5);
    FUN_004d62f0(6,uVar3);
    uVar3 = FUN_004d7fe0(0x163,6);
    FUN_004d62f0(7,uVar3);
    uVar3 = FUN_004d7fe0(0x163,7);
    FUN_004d62f0(8,uVar3);
    uVar3 = FUN_004d7fe0(0x163,8);
    FUN_004d62f0(9,uVar3);
    uVar3 = FUN_004d7fe0(0x163,9);
    FUN_004d62f0(10,uVar3);
    uVar3 = FUN_004d7fe0(0x163,10);
    FUN_004d62f0(0x15,uVar3);
    uVar3 = FUN_004d7fe0(0x163,0xb);
    FUN_004d62f0(0x17,uVar3);
  }
  iVar4 = FUN_004d5f90((int)param_2,(int)param_3,2);
  if (iVar4 == 0xb) {
    uVar3 = 0xf;
  }
  else {
    uVar3 = 0x5c;
  }
  FUN_004d6360(1,uVar3,0,0);
  if (iVar4 == 0xc) {
    uVar3 = 0xf;
  }
  else if (DAT_004f4424 == 0) {
    uVar3 = 0x56;
  }
  else {
    uVar3 = 0x5c;
  }
  FUN_004d6360(2,uVar3,0,0);
  if (iVar4 == 0xd) {
    uVar3 = 0xf;
  }
  else {
    uVar3 = 0x5c;
  }
  FUN_004d6360(3,uVar3,0,0);
  if (iVar4 == 0xe) {
    uVar3 = 0xf;
  }
  else if (cVar1 == '\0') {
    uVar3 = 0x5c;
  }
  else {
    uVar3 = 0x56;
  }
  FUN_004d6360(4,uVar3,0,0);
  if (iVar4 == 0xf) {
    uVar3 = 0xf;
  }
  else if (cVar1 == '\0') {
    uVar3 = 0x5c;
  }
  else {
    uVar3 = 0x56;
  }
  FUN_004d6360(5,uVar3,0,0);
  if (iVar4 == 0x10) {
    uVar3 = 0xf;
  }
  else {
    uVar3 = 0x5c;
  }
  FUN_004d6360(6,uVar3,0,0);
  if (iVar4 == 0x11) {
    uVar3 = 0xf;
  }
  else {
    if (cVar1 == '\0') {
      sVar2 = FUN_004d6440();
      if ((sVar2 < 2) && ((DAT_00534804._3_1_ & 1) == 0)) {
        uVar3 = 0x5c;
        goto LAB_004b73a3;
      }
    }
    uVar3 = 0x56;
  }
LAB_004b73a3:
  FUN_004d6360(7,uVar3,0,0);
  if (iVar4 == 0x12) {
    uVar3 = 0xf;
  }
  else {
    if ((cVar1 == '\0') || (DAT_004f4424 == 0)) {
      sVar2 = FUN_004d6440();
      if (sVar2 < 2) {
        uVar3 = 0x5c;
        goto LAB_004b73e0;
      }
    }
    uVar3 = 0x56;
  }
LAB_004b73e0:
  FUN_004d6360(8,uVar3,0,0);
  if (iVar4 == 0x13) {
    uVar3 = 0xf;
  }
  else {
    if (DAT_004f4424 != 0) {
      sVar2 = FUN_004d6450();
      if ((sVar2 != 0) || (cVar1 != '\0')) {
        sVar2 = FUN_004d6450();
        if ((sVar2 != 0) || (DAT_00558bd6 == '\0')) {
          uVar3 = 0x56;
          goto LAB_004b742f;
        }
      }
    }
    uVar3 = 0x5c;
  }
LAB_004b742f:
  FUN_004d6360(9,uVar3,0,0);
  if (iVar4 == 0x14) {
    uVar3 = 0xf;
  }
  else {
    uVar3 = 0x5c;
  }
  FUN_004d6360(10,uVar3,0,0);
  if (iVar4 == 0x16) {
    uVar3 = 0xf;
  }
  else {
    if (cVar1 == '\0') {
      sVar2 = FUN_004d6450();
      if ((sVar2 == 0) && ((DAT_00534804._3_1_ & 1) != 0)) {
        uVar3 = 0x5c;
        goto LAB_004b7484;
      }
    }
    uVar3 = 0x56;
  }
LAB_004b7484:
  FUN_004d6360(0x15,uVar3,0,0);
  if (iVar4 == 0x18) {
    uVar3 = 0xf;
  }
  else {
    if (cVar1 == '\0') {
      sVar2 = FUN_004d6440();
      if (sVar2 == 1) {
        uVar3 = 0x5c;
        goto LAB_004b74b8;
      }
    }
    uVar3 = 0x56;
  }
LAB_004b74b8:
  FUN_004d6360(0x17,uVar3,0,0);
  FUN_004d1000();
  return;
}

/* 004b74d0 | FUN_004b74d0 | decompiled */
void FUN_004b74d0(undefined4 param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  switch(param_1) {
  case 0xb:
    FUN_004d0e10();
    uVar4 = 0;
    uVar3 = 0;
    pcVar2 = s_HELP_TXT_004f4194;
    uVar1 = FUN_004d7fe0(0x1d,0);
    FUN_004a49c0(uVar1,pcVar2,uVar3,uVar4);
    return;
  case 0xc:
    FUN_004d0e10();
    FUN_00408930();
    return;
  case 0xd:
    FUN_004d0e10();
    FUN_0043d8c0();
    return;
  case 0xe:
    FUN_004d0e10();
    FUN_004441a0();
    return;
  case 0xf:
    FUN_004d0e10();
    FUN_004b6940();
    return;
  case 0x10:
    FUN_004d0e10();
    FUN_004a3790();
    return;
  case 0x11:
    FUN_004d0e10();
    FUN_00438250(0);
    return;
  case 0x12:
    FUN_004d0e10();
    FUN_00438270();
    return;
  case 0x13:
    FUN_004d0e10();
    FUN_004bc480();
    return;
  case 0x14:
    FUN_004d0e10();
    FUN_004bc3e0();
    return;
  default:
    FUN_004d0e10();
    return;
  case 0x16:
    FUN_004d0e10();
    FUN_00401000();
    return;
  case 0x18:
    FUN_004d0e10();
    FUN_004d7bc0();
    return;
  }
}

/* 004b7600 | FUN_004b7600 | decompiled */
void FUN_004b7600(void)

{
  short sVar1;
  short sVar2;
  
  sVar2 = DAT_005302a2;
  sVar1 = DAT_004f3e74;
  if ((DAT_00534804._2_1_ & 0x10) != 0) {
    while (sVar2 != 0) {
      sVar2 = sVar2 + -1;
      if (((&DAT_0055a7b6)[sVar1 * 0x49a + (int)sVar2] & 1) != 0) {
        FUN_004b7670(sVar2,sVar1);
        sVar1 = DAT_004f3e74;
      }
    }
  }
  return;
}

/* 004b7670 | FUN_004b7670 | decompiled */
void FUN_004b7670(short param_1,short param_2)

{
  short sVar1;
  int iVar2;
  
  sVar1 = FUN_004b7700(param_1,param_2);
  if (sVar1 != 0) {
    iVar2 = (int)param_1;
    (&DAT_0055a7b6)[DAT_004f3e74 * 0x49a + iVar2] =
         (&DAT_0055a7b6)[DAT_004f3e74 * 0x49a + iVar2] & 0xfe;
    sprintf(&DAT_0055d1d8,s_City__d___s__has_been_exposed_to_004f7c84,iVar2,
            &DAT_005302a8 + iVar2 * 0xde,(int)param_2);
    FUN_00426ea0(0,&DAT_0055d1d8);
    FUN_00426fa0(2000);
  }
  return;
}

/* 004b7700 | FUN_004b7700 | decompiled */
undefined2 FUN_004b7700(short param_1,byte param_2)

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

/* 004b77e0 | FUN_004b77e0 | decompiled */
void FUN_004b77e0(void)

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
    FUN_004b7600();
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
             (sVar6 = FUN_00473c90(CONCAT22(uStack_8,sVar4),unaff_EDI,1), sVar6 != 0)) {
            if (((DAT_00534804._2_1_ & 0x10) == 0) ||
               (((&DAT_0055a7b6)[(short)DAT_004f3e74 * 0x49a + iVar8] & 1) == 0)) {
              if ((&DAT_00530349)[iVar1] == '\b') {
                sprintf(&DAT_0055d1d8,s_City__d___s__is_neutral___d___d__004f7ce0,iVar8,
                        &DAT_005302a8 + iVar1,(int)local_12,(int)local_c);
                uVar7 = CONCAT22(extraout_var,DAT_004f7c80);
                DAT_004f7c80 = DAT_004f7c80 + 1;
                FUN_00426ea0(uVar7,&DAT_0055d1d8);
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
      FUN_00426ea0(uVar7,&DAT_0055d1d8);
    }
    sVar5 = sVar4 + -1;
    sVar6 = sVar4;
  }
  return;
}

/* 004b7ab0 | FUN_004b7ab0 | decompiled */
void FUN_004b7ab0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  DAT_0057f3e8 = param_1;
  DAT_0057f3ec = (undefined4 *)FUN_004d80a0(0x2a);
  if (DAT_0057f3ec != (undefined4 *)0x0) {
    puVar2 = DAT_0057f3ec;
    for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = *param_1;
      param_1 = param_1 + 1;
      puVar2 = puVar2 + 1;
    }
    *(undefined2 *)puVar2 = *(undefined2 *)param_1;
    FUN_004d0a20(9,FUN_004b7b30,FUN_004b7c80,FUN_004b7cf0,FUN_004b7e00,0,0xffffffff,0xffffffff,
                 0xffffffff,0);
    FUN_004b7e50(1);
    FUN_004d1340();
    FUN_004d1000();
  }
  return;
}

/* 004b7b30 | FUN_004b7b30 | decompiled */
uint FUN_004b7b30(short *param_1)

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
      uVar1 = FUN_004d0e10();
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
    uVar1 = FUN_004d0e10();
    return uVar1 & 0xffff0000;
  case 5:
    if (*(int *)(param_1 + 2) == 0x13) {
      uVar1 = FUN_004d6700();
      return uVar1 & 0xffff0000;
    }
    break;
  case 8:
    iVar2 = *(int *)(param_1 + 2);
    if ((0x11 < iVar2) && (iVar2 < 0x1a)) {
      *(short *)((int)DAT_0057f3e8 + iVar2 * 2 + -10) = (short)(*(int *)(param_1 + 4) / 5) * 5;
      FUN_004b7e50(0);
      uVar1 = FUN_004d1340();
      return uVar1 & 0xffff0000;
    }
    break;
  case 0xe:
    FUN_004d1470(*(undefined4 *)(param_1 + 2));
    FUN_004d2d20(local_60,local_40);
    uVar1 = FUN_004c19a0(local_60,local_40,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8)
                        );
  }
  return uVar1 & 0xffff0000;
}

/* 004b7c80 | FUN_004b7c80 | decompiled */
void FUN_004b7c80(void)

{
  int iVar1;
  short sVar2;
  
  sVar2 = 0;
  do {
    iVar1 = (int)sVar2;
    if (((&DAT_0052efa8)[iVar1 * 0x1f8] == '\0') || ((&DAT_0052f08a)[iVar1 * 0xfc] == 3)) {
      FUN_004d6990(iVar1 + 0x12);
    }
    else {
      FUN_004d6970(iVar1 + 0x12);
    }
    sVar2 = sVar2 + 1;
  } while (sVar2 < 8);
  FUN_004d5f70(0x1a,0);
  FUN_004d5f70(0x1b,0);
  FUN_004d1000();
  return;
}

/* 004b7cf0 | FUN_004b7cf0 | decompiled */
void FUN_004b7cf0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_004d5f90(param_1,param_2,2);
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
    FUN_004d7050(1);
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
  FUN_004d7050(3);
  return;
}

/* 004b7e00 | FUN_004b7e00 | decompiled */
void FUN_004b7e00(short param_1)

{
  if (param_1 == 2) {
    FUN_004d0fa0();
    return;
  }
  if (param_1 != 4) {
    if (param_1 != 6) {
      return;
    }
    FUN_004d1340();
    FUN_004d1000();
    return;
  }
  FUN_004d80c0(DAT_0057f3ec);
  return;
}

/* 004b7e50 | FUN_004b7e50 | decompiled */
void FUN_004b7e50(int param_1)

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
        FUN_004d6360(iVar6 + 2,0x17,10,10);
        puVar3 = (undefined4 *)FUN_004d7fe0(3,0);
      }
      else {
        puVar3 = &DAT_0052efac + iVar6 * 0x7e;
      }
      sVar7 = sVar7 + 1;
      FUN_004d62f0(iVar6 + 2,puVar3);
    } while (sVar7 < 8);
  }
  sVar7 = 0;
  do {
    iVar6 = (int)sVar7;
    if (((&DAT_0052efa8)[iVar6 * 0x1f8] == '\0') || ((&DAT_0052f08a)[iVar6 * 0xfc] == 3)) {
      FUN_004d62f0(iVar6 + 10,&DAT_004f20bc);
    }
    else {
      uVar1 = *(ushort *)(DAT_0057f3e8 + 0x1a + iVar6 * 2);
      uVar4 = (uint)uVar1;
      uVar5 = FUN_004d7fe0(0x84,uVar1 != 1);
      FUN_004d6310(iVar6 + 10,uVar5,uVar4);
      sVar2 = FUN_004d6950(iVar6 + 0x12);
      if ((sVar2 / 5) * 5 != (uint)*(ushort *)(DAT_0057f3e8 + 0x1a + iVar6 * 2)) {
        FUN_004d6930(iVar6 + 0x12,*(undefined2 *)(DAT_0057f3e8 + 0x1a + iVar6 * 2));
      }
    }
    sVar7 = sVar7 + 1;
  } while (sVar7 < 8);
  return;
}

/* 004b7f80 | FUN_004b7f80 | decompiled */
void FUN_004b7f80(void)

{
  FUN_004d0a20(0x57,FUN_004b7fd0,&LAB_004b80b0,FUN_004b80d0,FUN_004b81e0,FUN_004b8220,0xffffffff,
               0xffffffff,0xffffffff,0);
  FUN_004b8240(1);
  FUN_004d1340();
  FUN_004d1000();
  return;
}

/* 004b7fd0 | FUN_004b7fd0 | decompiled */
uint FUN_004b7fd0(short *param_1)

{
  uint uVar1;
  undefined1 local_60 [32];
  undefined1 local_40 [64];
  
  uVar1 = (int)*param_1 - 3;
  switch(*param_1) {
  case 3:
    if (*(int *)(param_1 + 2) == 1) {
      FUN_004d0e10();
      uVar1 = FUN_00421b30(0x96);
      return uVar1 & 0xffff0000;
    }
    break;
  case 5:
    if (*(int *)(param_1 + 2) == 0x13) {
      uVar1 = FUN_004d6700();
      return uVar1 & 0xffff0000;
    }
    break;
  case 0xe:
    FUN_004d1470(*(undefined4 *)(param_1 + 2));
    FUN_004d2d20(local_60,local_40);
    uVar1 = FUN_004c19a0(local_60,local_40,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8)
                        );
  }
  return uVar1 & 0xffff0000;
}

/* 004b80d0 | FUN_004b80d0 | decompiled */
void FUN_004b80d0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_004d5f90(param_1,param_2,2);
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
    FUN_004d7050(1);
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
  FUN_004d7050(3);
  return;
}

/* 004b81e0 | FUN_004b81e0 | decompiled */
void FUN_004b81e0(short param_1)

{
  if (param_1 == 2) {
    FUN_004d0fa0();
    return;
  }
  if (param_1 != 4) {
    if (param_1 != 6) {
      return;
    }
    FUN_004d1340();
    FUN_004d1000();
    return;
  }
  return;
}

/* 004b8220 | FUN_004b8220 | decompiled */
void FUN_004b8220(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 == 6) {
    FUN_004b5ed0(0xaf,param_2,param_3);
  }
  return;
}

/* 004b8240 | FUN_004b8240 | decompiled */
void FUN_004b8240(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  iVar1 = DAT_0057f3f4 * 0x1f8;
  FUN_004d6360(3,CONCAT22((short)((uint)iVar1 >> 0x10),*(undefined2 *)(&DAT_0052f096 + iVar1)),
               CONCAT22(DAT_0057f3f4 >> 0xf,*(undefined2 *)(&DAT_0052f098 + iVar1)),0xffffffff);
  iVar1 = DAT_0057f3f4 * 0x1f8;
  FUN_004d6360(4,CONCAT22((short)((uint)iVar1 >> 0x10),*(undefined2 *)(&DAT_0052f096 + iVar1)),
               CONCAT22(DAT_0057f3f4 >> 0xf,*(undefined2 *)(&DAT_0052f098 + DAT_0057f3f4 * 0x1f8)),
               0xffffffff);
  iVar1 = DAT_0057f3f4 * 0x1f8;
  FUN_004d6360(5,CONCAT22((short)((uint)iVar1 >> 0x10),*(undefined2 *)(&DAT_0052f096 + iVar1)),
               CONCAT22(DAT_0057f3f4 >> 0xf,*(undefined2 *)(&DAT_0052f098 + DAT_0057f3f4 * 0x1f8)),
               0xffffffff);
  uVar2 = FUN_004d7fe0(0xe9,0);
  FUN_004d62f0(3,uVar2);
  puVar4 = &DAT_0052efac + DAT_0057f3f4 * 0x7e;
  uVar2 = FUN_004d7fe0(0xe9,1);
  FUN_004d6310(4,uVar2,puVar4);
  uVar2 = FUN_0043e960((int)DAT_0057f3f0);
  uVar3 = FUN_004d7fe0(0xe9,2);
  FUN_004d6310(5,uVar3,uVar2);
  FUN_004d60f0(8,DAT_0057f3f4 + 0x11);
  FUN_004d60f0(7,DAT_0057f3f4 + 0x11);
  return;
}

/* 004b8380 | FUN_004b8380 | decompiled */
uint FUN_004b8380(short param_1)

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
          FUN_004b3360(param_1,in_EAX);
          FUN_004b4470(uVar6,param_1,0xffffffff);
          uVar2 = CONCAT22((short)((uint)(iVar4 * 0x3f) >> 0x10),DAT_0057f3f0);
          if ((&DAT_0052f08a)[iVar4 * 0xfc] == -1) {
            return CONCAT31((int3)((uint)uVar2 >> 8),1);
          }
          in_EAX = FUN_004956f0(uVar6,param_1,uVar2);
        }
      }
    }
    uVar6 = CONCAT22((short)(uVar6 >> 0x10),sVar5 + 1);
  } while ((short)(sVar5 + 1) < 8);
  return in_EAX & 0xffffff00;
}

/* 004b8420 | FUN_004b8420 | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004b8420(char param_1)

{
  short *psVar1;
  short sVar2;
  int iVar3;
  
  DAT_004f7d30 = 0;
  DAT_004f7d50 = 0;
  DAT_004f7d54 = 0;
  DAT_005592c4 = 0;
  DAT_005592c5 = '\0';
  FUN_004dc2c0(1,FUN_004bc520,1);
  if (((param_1 == '\0') && ((DAT_00534808._1_1_ & 7) == 3)) && ((char)DAT_0053482e == '\0')) {
    FUN_0048d650(0);
    return;
  }
  FUN_004b8610();
  sVar2 = DAT_00558f98;
  DAT_004f7d08 = 0xffff;
  if (param_1 == '\0') {
    if ((-1 < DAT_00558f98) && (psVar1 = &DAT_0052f09a + DAT_00558f98 * 0xfc, -1 < *psVar1)) {
      FUN_00422cd0();
      if ((DAT_005592c5 == '\x01') && ((DAT_004fb771 == '\0' && ((DAT_00534804._2_1_ & 0x30) != 0)))
         ) {
        iVar3 = (int)*psVar1;
        FUN_00455260(CONCAT22((short)((uint)(iVar3 * 0xde) >> 0x10),(&DAT_005302a4)[iVar3 * 0x6f]),
                     CONCAT22((short)((uint)(iVar3 * 0x25) >> 0x10),(&DAT_005302a6)[iVar3 * 0x6f]),0
                     ,0);
        FUN_0043fdf0(sVar2);
        FUN_004405a0(sVar2,0);
        _DAT_00560b14 = 1;
        _DAT_004fa698 = 1;
      }
      else {
        iVar3 = (int)*psVar1;
        FUN_00455260(CONCAT22((short)((uint)(iVar3 * 0xde) >> 0x10),(&DAT_005302a4)[iVar3 * 0x6f]),
                     CONCAT22(*psVar1 >> 0xf,(&DAT_005302a6)[iVar3 * 0x6f]),0,0);
        FUN_0043fdf0(sVar2);
        FUN_004405a0(sVar2,0);
      }
    }
  }
  FUN_004112c0(0x16,0xffffffff);
  FUN_004ba300(0xffffffff,0xffffffff);
  FUN_004d0930(3,FUN_004b8740,FUN_004b9310,FUN_004b9630,FUN_004ba110,FUN_004ba220,0xffffffff);
  if (param_1 != '\0') {
    FUN_0043c870();
  }
  FUN_004bcd40(0xfffffffe);
  FUN_004ba2b0(1);
  FUN_004d1340();
  FUN_004d1000();
  if (param_1 == '\0') {
    FUN_004ba640();
  }
  return;
}

/* 004b8610 | FUN_004b8610 | decompiled */
void FUN_004b8610(void)

{
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  
  FUN_0044b1d0();
  if (DAT_004f9138 == 0x280) {
    FUN_004e51b0(10,0x280,0x1e0);
    FUN_004e5180(CONCAT22(extraout_var,DAT_004f7db0),&DAT_004f7d98);
    DAT_004f7d24 = 0;
    DAT_004f7d0c = 0x213;
    DAT_004f7d10 = 0xad;
    return;
  }
  if (DAT_004f9138 != 800) {
    if (DAT_004f9138 != 0x400) {
      return;
    }
    FUN_004e51b0(0x93,0x400,0x300);
    FUN_004e5180(CONCAT22(extraout_var_01,DAT_004f8210),&DAT_004f7fe8);
    DAT_004f7d24 = 2;
    DAT_004f7d0c = 0x363;
    DAT_004f7d10 = 0x13b;
    FUN_0049a500(0x338,0x20c,0xc0,0xec);
    return;
  }
  FUN_004e51b0(0x92,800,600);
  FUN_004e5180(CONCAT22(extraout_var_00,DAT_004f7fe0),&DAT_004f7db8);
  DAT_004f7d24 = 1;
  DAT_004f7d0c = 0x27b;
  DAT_004f7d10 = 0x13a;
  FUN_0049a500(0x24b,0x20b,0xc9,0x44);
  return;
}

/* 004b8740 | FUN_004b8740 | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall FUN_004b8740(undefined4 param_1,short *param_2)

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
    iVar4 = FUN_004d5f90((int)sVar1,(int)sVar10,2);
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
    uVar3 = FUN_004bcd40(iVar4);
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
      uVar3 = FUN_00420ca0();
      DVar7 = _DAT_004f821c;
      if ((char)uVar3 == '\0') {
        if ((0x24 < *(int *)(param_2 + 0xc)) &&
           ((*(int *)(param_2 + 10) < 0x14 || (0x1c < *(int *)(param_2 + 10))))) {
          uVar3 = FUN_004bb4c0(CONCAT22((short)((uint)*(undefined4 *)(param_2 + 2) >> 0x10),
                                        (short)*(undefined4 *)(param_2 + 2) + -5));
          return uVar3 & 0xffff0000;
        }
        uVar3 = FUN_004bb350(CONCAT22((short)((uint)*(undefined4 *)(param_2 + 2) >> 0x10),
                                      (short)*(undefined4 *)(param_2 + 2) + -5));
        return uVar3 & 0xffff0000;
      }
      break;
    case 0xe:
      uVar3 = FUN_00420ca0();
      DVar7 = _DAT_004f821c;
      if ((char)uVar3 == '\0') {
        uVar6 = FUN_00420400();
        uVar3 = FUN_004b2f10(uVar6);
        return uVar3 & 0xffff0000;
      }
      break;
    case 0xf:
      uVar3 = FUN_00420ca0();
      DVar7 = _DAT_004f821c;
      if ((char)uVar3 == '\0') {
        uVar6 = FUN_00420400();
        uVar3 = FUN_004b2fb0(uVar6);
        return uVar3 & 0xffff0000;
      }
      break;
    case 0x10:
      uVar3 = FUN_00420ca0();
      DVar7 = _DAT_004f821c;
      if ((char)uVar3 == '\0') {
        uVar6 = FUN_00420400();
        uVar3 = FUN_004967d0(uVar6);
        return uVar3 & 0xffff0000;
      }
      break;
    case 0x11:
      uVar3 = FUN_00420ca0();
      DVar7 = _DAT_004f821c;
      if ((char)uVar3 == '\0') {
        uVar6 = FUN_00420400();
        uVar3 = FUN_004b2f30(uVar6);
        return uVar3 & 0xffff0000;
      }
      break;
    case 0x12:
      uVar3 = FUN_00420ca0();
      DVar7 = _DAT_004f821c;
      if ((char)uVar3 == '\0') {
        uVar6 = FUN_00420400();
        uVar3 = FUN_004b2ff0(uVar6);
        return uVar3 & 0xffff0000;
      }
      break;
    case 0x13:
      uVar3 = FUN_00420ca0();
      DVar7 = _DAT_004f821c;
      if ((char)uVar3 == '\0') {
        uVar3 = FUN_004bb560(0,0);
        return uVar3 & 0xffff0000;
      }
      break;
    case 0x14:
      uVar3 = FUN_00420ca0();
      DVar7 = _DAT_004f821c;
      if ((char)uVar3 == '\0') {
        uVar3 = FUN_004babb0(0);
        return uVar3 & 0xffff0000;
      }
    }
    break;
  case 4:
    FUN_004bc890();
    uVar3 = *(uint *)(param_2 + 2);
    if (uVar3 == 3) {
      uVar3 = FUN_00470290(*(undefined4 *)(param_2 + 6),*(undefined4 *)(param_2 + 8),
                           *(uint *)(param_2 + 4) & 1,local_78,0,0);
      DVar7 = _DAT_004f821c;
      if ((short)uVar3 != 0) {
        uVar3 = FUN_00470bc0(uVar3,*(undefined4 *)(param_2 + 6),*(undefined4 *)(param_2 + 8),
                             local_78);
        return uVar3 & 0xffff0000;
      }
    }
    else {
      if (uVar3 != 4) {
        return uVar3 & 0xffff0000;
      }
      uVar3 = FUN_00470300(*(undefined4 *)(param_2 + 6),*(undefined4 *)(param_2 + 8),
                           *(uint *)(param_2 + 4) & 1,local_78,0,0,0);
      DVar7 = _DAT_004f821c;
      if ((short)uVar3 != 0) {
        uVar3 = FUN_00470bc0(uVar3,*(undefined4 *)(param_2 + 6),*(undefined4 *)(param_2 + 8),
                             local_78);
        return uVar3 & 0xffff0000;
      }
    }
    break;
  case 5:
    uVar3 = FUN_0044a670(*(undefined4 *)(param_2 + 2));
    DVar7 = _DAT_004f821c;
    if ((char)uVar3 == '\0') {
      uVar3 = *(uint *)(param_2 + 2);
      if (uVar3 == 0x12) {
        uVar3 = FUN_0045be70();
        return uVar3 & 0xffff0000;
      }
      if (uVar3 != 0x13) {
        if (uVar3 != 0x7f) {
          return uVar3 & 0xffff0000;
        }
        uVar3 = FUN_004104e0();
        return uVar3 & 0xffff0000;
      }
      uVar3 = FUN_004d6700();
      return uVar3 & 0xffff0000;
    }
    break;
  case 10:
    if (DAT_004f7d64 != '\0') {
      DAT_004f7d64 = '\0';
      FUN_004dee20();
      FUN_004d0f50();
      uVar3 = FUN_004ba640();
      return uVar3 & 0xffff0000;
    }
    if (DAT_004f7d5c != '\0') {
      DAT_004f7d5c = '\0';
      if ((DAT_00530160 == DAT_0057f728) || (DAT_00558f98 == DAT_0057f728)) {
        iVar4 = (int)DAT_0057f84c;
        pcVar5 = (char *)FUN_004d7fe0(0x141,DAT_0057f84c != 1);
        sprintf(local_70,pcVar5,iVar4);
        FUN_004bc730(local_70,0x14);
        FUN_00444e90(0xd,0xffffffff);
        uVar12 = extraout_var;
        uVar8 = extraout_var_00;
        uVar9 = extraout_var_01;
      }
      uVar3 = FUN_0049a730(0x19,CONCAT22(uVar12,DAT_0057f728),CONCAT22(uVar9,DAT_0057f84c),
                           &DAT_004f20bc,CONCAT22(uVar8,DAT_0057f3fc),CONCAT22(uVar12,DAT_0057f3f8))
      ;
    }
    if (DAT_004f7d60 != '\0') {
      DAT_004f7d60 = '\0';
      uVar3 = FUN_00444e90(8,0xffffffff);
    }
    if ((DAT_004f7d18 != '\0') && (uVar3 = timeGetTime(), DAT_004f7d1c <= (int)uVar3)) {
      DAT_004f7d18 = '\0';
      sVar10 = (&DAT_005658c0)[DAT_00530160 * 0x278];
      uVar3 = CONCAT22((short)((uint)(DAT_00530160 * 0x4f0) >> 0x10),sVar10);
      if (sVar10 != 0) {
        iVar4 = sVar10 * 0x1c;
        uVar3 = FUN_0045ba60(CONCAT22(extraout_var_02,DAT_00530160),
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
      FUN_004553a0(0,0,DAT_004f8218,CONCAT22((short)((uint)iVar4 >> 0x10),DAT_004f8214));
      FUN_00410fa0(1,0xffffffff,0xffffffff);
    }
    uVar3 = FUN_00460710();
    DVar7 = _DAT_004f821c;
    if (((char)uVar3 == '\0') &&
       (uVar3 = FUN_004338d0(), DVar7 = _DAT_004f821c, (char)uVar3 == '\0')) {
      if ((DAT_0055909a != '\0') &&
         ((((DAT_0055909c & 1) != 0 && ((DAT_0055909b & 0x20) != 0)) && ((DAT_0055909c & 4) == 0))))
      {
        uVar15 = 0;
        DAT_0055909c = DAT_0055909c | 4;
        uVar14 = 1;
        pcVar5 = s_T_ENDTRN_TXT_004f82a0;
        uVar6 = FUN_004d7fe0(0x144,0);
        FUN_0048fde0(uVar6,pcVar5,uVar14,uVar15);
      }
      FUN_004ba310(1);
      uVar3 = FUN_0049a8f0();
      return uVar3 & 0xffff0000;
    }
    break;
  case 0xb:
    uVar3 = *(int *)(param_2 + 2) - 3;
    uVar11 = *(uint *)(param_2 + 4) & 1;
    switch(*(int *)(param_2 + 2)) {
    case 3:
      uVar3 = FUN_00470290(*(undefined4 *)(param_2 + 6),*(undefined4 *)(param_2 + 8),uVar11,local_78
                           ,0,*(uint *)(param_2 + 4));
      DVar7 = _DAT_004f821c;
      if ((short)uVar3 != 0) {
        uVar3 = FUN_00470bc0(uVar3,*(undefined4 *)(param_2 + 6),*(undefined4 *)(param_2 + 8),
                             local_78);
        return uVar3 & 0xffff0000;
      }
      break;
    case 4:
      FUN_004bc890();
      uVar3 = FUN_00470300(*(undefined4 *)(param_2 + 6),*(undefined4 *)(param_2 + 8),uVar11,local_78
                           ,0,*(undefined4 *)(param_2 + 4),1);
      DVar7 = _DAT_004f821c;
      if ((short)uVar3 != 0) {
        uVar3 = FUN_00470bc0(uVar3,*(undefined4 *)(param_2 + 6),*(undefined4 *)(param_2 + 8),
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
        uVar3 = FUN_004a9eb0(sVar10,sVar1);
        return uVar3 & 0xffff0000;
      case 1:
        uVar3 = FUN_004ae7e0(sVar10,sVar1,1);
        return uVar3 & 0xffff0000;
      case 2:
        uVar3 = FUN_0041f600(sVar10,sVar1);
        return uVar3 & 0xffff0000;
      case 3:
        uVar3 = FUN_00434f40(sVar10,sVar1);
        return uVar3 & 0xffff0000;
      case 4:
        uVar3 = FUN_0042b5e0(sVar10,sVar1);
        return uVar3 & 0xffff0000;
      case 5:
        uVar3 = FUN_004b6b40(sVar10,sVar1);
        return uVar3 & 0xffff0000;
      }
      break;
    case 0x15:
      uVar3 = FUN_004a1d20(*(undefined4 *)(param_2 + 6),*(undefined4 *)(param_2 + 8));
      return uVar3 & 0xffff0000;
    case 0x16:
      uVar3 = FUN_004a8d70(*(undefined4 *)(param_2 + 6),*(undefined4 *)(param_2 + 8));
      return uVar3 & 0xffff0000;
    case 0x17:
      uVar3 = FUN_004cd2a0(*(undefined4 *)(param_2 + 6),*(undefined4 *)(param_2 + 8));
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
        uVar3 = FUN_004967d0(CONCAT22(uVar12,DAT_00530160));
        return uVar3 & 0xffff0000;
      }
    }
    break;
  case 0xe:
    uVar3 = DAT_00530160 * 0x3f;
    if ((&DAT_0052f08a)[DAT_00530160 * 0xfc] == -1) {
      uVar3 = *(uint *)(param_2 + 2);
      if (((int)uVar3 < 5) || (0xc < (int)uVar3)) {
        FUN_004d1470(uVar3);
        FUN_004d2d20(local_20,local_70);
        uVar3 = FUN_004c19a0(local_20,local_70,*(undefined4 *)(param_2 + 6),
                             *(undefined4 *)(param_2 + 8));
        return uVar3 & 0xffff0000;
      }
      if ((int)(uVar3 - 5) < (int)DAT_00568922) {
        uVar3 = FUN_0045c470(*(undefined4 *)(param_2 + 6),*(undefined4 *)(param_2 + 8),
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
         (cVar2 = FUN_0049a610(*(undefined4 *)(param_2 + 6),*(undefined4 *)(param_2 + 8)),
         cVar2 != '\0')) {
        uVar3 = FUN_004a6f70(*(undefined4 *)(param_2 + 6),*(undefined4 *)(param_2 + 8));
        return uVar3 & 0xffff0000;
      }
      uVar3 = FUN_0049a590(*(undefined4 *)(param_2 + 6),*(undefined4 *)(param_2 + 8));
      uVar11 = uVar3 & 0xffff;
      DVar7 = _DAT_004f821c;
      if (-1 < (short)uVar3) {
        DVar7 = timeGetTime();
        uVar3 = DVar7 - _DAT_004f821c;
        if ((int)uVar3 < 0x1f5) {
          uVar3 = FUN_0049a670(uVar11);
        }
      }
    }
  }
  _DAT_004f821c = DVar7;
  return uVar3 & 0xffff0000;
}

/* 004b9310 | FUN_004b9310 | decompiled */
void FUN_004b9310(void)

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
  cVar1 = FUN_00420ca0();
  if (((&DAT_0052f08a)[sVar5 * 0xfc] != -1) && (sVar2 = FUN_004d6450(), 0 < sVar2)) {
    FUN_004d5f70(0x16,2);
    FUN_004d5f70(0x15,2);
    FUN_004d5f70(3,2);
    FUN_004d5f70(0xe,2);
    FUN_004d5f70(0xf,2);
    FUN_004d5f70(0x11,2);
    FUN_004d5f70(0x12,2);
    FUN_004d5f70(0x13,2);
    FUN_004d5f70(0x10,2);
    FUN_004d5f70(0x14,2);
    FUN_004d5f70(0x17,2);
    FUN_004d5f70(4,2);
    FUN_004d5f70(0xd,2);
    FUN_004bb530();
    return;
  }
  FUN_004d5f70(0x16,0);
  FUN_004d5f70(0x15,0);
  FUN_004d5f70(3,0);
  if ((-1 < sVar5) && ((&DAT_0052f08a)[sVar5 * 0xfc] == -1)) {
    FUN_004d5f70(4,0);
    FUN_004d5f70(0xd,0);
    uVar6 = (cVar1 == '\0') - 1 & 0xffff0002;
    FUN_004d5f70(0x17,uVar6);
    FUN_004aa8f0(&local_14);
    if ((local_14 == '\0') || (uVar3 = 0, cVar1 != '\0')) {
      uVar3 = 2;
    }
    FUN_004d5f70(0xe,uVar3);
    if ((local_12 == '\0') || (uVar3 = 0, cVar1 != '\0')) {
      uVar3 = 2;
    }
    FUN_004d5f70(0xf,uVar3);
    if ((local_13 == '\0') || (uVar3 = 0, cVar1 != '\0')) {
      uVar3 = 2;
    }
    FUN_004d5f70(0x11,uVar3);
    if ((local_11 == '\0') || (uVar3 = 0, cVar1 != '\0')) {
      uVar3 = 2;
    }
    FUN_004d5f70(0x12,uVar3);
    if (((local_e == '\0') && (local_b == '\0')) || (uVar3 = 0, cVar1 != '\0')) {
      uVar3 = 2;
    }
    FUN_004d5f70(0x13,uVar3);
    if ((local_10 == '\0') || (uVar3 = 0, cVar1 != '\0')) {
      uVar3 = 2;
    }
    FUN_004d5f70(0x10,uVar3);
    FUN_004d5f70(0x14,uVar6);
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
        FUN_004d5f70(iVar4 + 5,uVar3);
      } while (sVar5 < 8);
    }
    else {
      FUN_004bb530();
    }
    FUN_004d1000();
    return;
  }
  FUN_004d5f70(0xe,2);
  FUN_004d5f70(0xf,2);
  FUN_004d5f70(0x11,2);
  FUN_004d5f70(0x12,2);
  FUN_004d5f70(0x13,2);
  FUN_004d5f70(0x10,2);
  FUN_004d5f70(0x14,2);
  FUN_004d5f70(0x17,2);
  FUN_004d5f70(4,-(uint)(DAT_00558bd6 == '\0') & 0xffff0002);
  FUN_004d5f70(0xd,-(uint)(DAT_00558bd6 == '\0') & 0xffff0002);
  FUN_004bb530();
  return;
}

/* 004b9630 | FUN_004b9630 | decompiled */
void FUN_004b9630(undefined4 param_1,undefined4 param_2,short param_3)

{
  short sVar1;
  undefined2 uVar2;
  int iVar3;
  undefined1 local_8 [8];
  
  iVar3 = FUN_004d5f90(param_1,param_2,2);
  if (((&DAT_0052f08a)[DAT_00530160 * 0xfc] != -1) && (DAT_00558bd6 == '\0')) {
    if (DAT_004f4444 == '\0') {
      FUN_004d7050(2);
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
    sVar1 = FUN_00470290(param_1,param_2,0,local_8,1,(int)param_3);
    if (sVar1 == 1) {
      if (DAT_004f4444 == '\0') {
        FUN_004d7050(8);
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
      FUN_004d7050(1);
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
    uVar2 = FUN_00470300(param_1,param_2,0,local_8,1,(int)param_3,1);
    switch(uVar2) {
    case 2:
    case 5:
      if (DAT_004f4444 == '\0') {
        FUN_004d7050(0xb);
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
        FUN_004d7050(0xd);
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
        FUN_004d7050(1);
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
        FUN_004d7050(6);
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
        FUN_004d7050(0xe);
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
        FUN_004d7050(7);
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
        FUN_004d7050(9);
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
        FUN_004d7050(4);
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
        FUN_004d7050(10);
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
        FUN_004d7050(0xc);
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
        FUN_004d7050(0xf);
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
      FUN_004d7050(3);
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
      FUN_004d7050(3);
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
  sVar1 = FUN_0049a590(param_1,param_2);
  if (sVar1 < 0) {
    if (DAT_004f4444 == '\0') {
      FUN_004d7050(1);
      return;
    }
    FUN_004ba0c0(0x97);
    return;
  }
  if (DAT_004f4444 == '\0') {
    FUN_004d7050(3);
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
    FUN_004d7050(0x10);
    return;
  }
  FUN_004d7050(5);
  return;
}

/* 004ba0c0 | FUN_004ba0c0 | decompiled */
void __thiscall FUN_004ba0c0(uint *param_1,uint param_2)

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

/* 004ba110 | FUN_004ba110 | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004ba110(undefined2 param_1)

{
  switch(param_1) {
  case 1:
    DAT_004f7d20 = 1;
    return;
  case 4:
    DAT_004f7d20 = 0;
    return;
  case 6:
    FUN_0049a8f0();
    FUN_0043c870();
    FUN_004112c0(0x16,0xffffffff);
    if (((DAT_005592c4 == '\x01') && (DAT_004fb771 == '\0')) && ((DAT_00534804._2_1_ & 0x30) != 0))
    {
      _DAT_004fa698 = 1;
    }
    FUN_00410fa0(1,0xffffffff,0xffffffff);
    FUN_004bcd40(0xffffffff);
    FUN_004ba2b0(0);
    FUN_004d1340();
    FUN_004d1000();
    return;
  case 7:
    DAT_004f7d58 = 1;
    FUN_004112c0(0x16,0xffffffff);
    FUN_0045b920();
    FUN_0043c840();
    FUN_0043c870();
    FUN_0049a910();
    FUN_004bcd40(0xfffffffe);
  }
  return;
}

/* 004ba220 | FUN_004ba220 | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004ba220(int param_1)

{
  int iVar1;
  
  if (param_1 == 1) {
    if (((DAT_005592c4 == '\x01') && (DAT_004fb771 == '\0')) && ((DAT_00534804._2_1_ & 0x30) != 0))
    {
      _DAT_00560b14 = 1;
    }
    FUN_004555d0();
    return;
  }
  if (param_1 != 2) {
    return;
  }
  if (((DAT_005592c4 == '\x01') && (DAT_004fb771 == '\0')) && ((DAT_00534804._2_1_ & 0x30) != 0)) {
    _DAT_004fa698 = 1;
  }
  iVar1 = FUN_004d0f70();
  if (iVar1 == 10) {
    FUN_00410fa0(1,0xffffffff,0xffffffff);
  }
  return;
}

/* 004ba2b0 | FUN_004ba2b0 | decompiled */
void FUN_004ba2b0(void)

{
  undefined2 extraout_var;
  
  FUN_0043c870();
  FUN_004d6110(1);
  FUN_004d6110(2);
  FUN_00420a00(*(undefined2 *)(&DAT_004f7d68 + (uint)DAT_004f7d24 * 2),
               CONCAT22(extraout_var,*(undefined2 *)(&DAT_004f7d70 + (uint)DAT_004f7d24 * 2)),0);
  FUN_004d1000();
  return;
}

/* 004ba300 | FUN_004ba300 | decompiled */
void FUN_004ba300(void)

{
  return;
}

/* 004ba310 | FUN_004ba310 | decompiled */
void FUN_004ba310(undefined4 param_1)

{
  if ((((DAT_00534804._3_1_ & 0xf8) != 0) && (-1 < DAT_00530160)) &&
     ((&DAT_0052f08a)[DAT_00530160 * 0xfc] == -1)) {
    FUN_004baf90(param_1);
    return;
  }
  FUN_004dc470(&DAT_004f7d30);
  return;
}

/* 004ba360 | FUN_004ba360 | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004ba360(short param_1,char *param_2,int param_3,short param_4,short param_5)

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
    pcVar6 = (char *)FUN_004d7fe0(0x2c,0);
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
    FUN_004d65a0(local_4,(int)*(short *)(&DAT_004f7d78 + (uint)bVar9 * 2),
                 (int)*(short *)(&DAT_004f7d80 + (uint)bVar9 * 2),0x8c,0x10,
                 (int)*(short *)(&DAT_004f7d78 + (uint)bVar9 * 2),
                 (int)*(short *)(&DAT_004f7d80 + (uint)bVar9 * 2));
  }
  FUN_004d61a0(1,10,0,0,0);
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
    FUN_004d61d0(local_6 + 0x5f,param_5 + 2);
  }
  else {
    FUN_004d6230(param_3,local_6 + 0x5f,param_5 + 2,&DAT_004f8228);
  }
  if ((-1 < sVar2) && (sVar2 < 8)) {
    iVar4 = (int)sVar2;
    sVar3 = *(short *)(&DAT_0052f096 + iVar4 * 0x1f8);
    if ((sVar3 == 0) || (sVar3 == 10)) {
      sVar3 = 0x67;
    }
    FUN_004d61a0(1,CONCAT22((short)((uint)(iVar4 * 0x3f) >> 0x10),sVar3),
                 CONCAT22(sVar2 >> 0xf,*(undefined2 *)(&DAT_0052f098 + iVar4 * 0x1f8)),0,1);
    if (param_3 == 0) {
      FUN_004d61d0(local_6 + 2,param_5 + 1,&DAT_0052efac + iVar4 * 0x7e);
      return;
    }
    FUN_004d6230(param_3,local_6 + 2,param_5 + 1,&DAT_0052efac + iVar4 * 0x7e);
  }
  return;
}

/* 004ba640 | FUN_004ba640 | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004ba640(void)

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
          ((&DAT_0052f08a)[DAT_00530160 * 0xfc] != -1)) && (sVar3 = FUN_004d6440(), sVar3 == 1)) {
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
    if (((DAT_00558bd6 != '\0') && (sVar9 < 1)) && (sVar3 = FUN_004d6440(), 1 < sVar3)) {
      return 0;
    }
    cVar1 = FUN_004212e0();
    if (cVar1 != '\0') {
      FUN_00420a00(*(undefined2 *)(&DAT_004f7d68 + (uint)DAT_004f7d24 * 2),
                   CONCAT22(extraout_var,*(undefined2 *)(&DAT_004f7d70 + (uint)DAT_004f7d24 * 2)),0)
      ;
      FUN_004d1000();
    }
    cVar1 = FUN_004be960();
    if (cVar1 != '\0') {
      FUN_004bd670(6);
      return 0;
    }
    FUN_00420c40();
    cVar1 = FUN_00420cc0();
    if (cVar1 != '\0') {
      sVar3 = 0;
      do {
        if ((&DAT_0052efa9)[sVar3 * 0x1f8] != '\0') {
          FUN_0047f190();
          return 0;
        }
        sVar3 = sVar3 + 1;
      } while (sVar3 < 8);
      return 0;
    }
    FUN_00420fc0();
    uVar4 = FUN_00420400();
    local_7a = CONCAT22(local_7a._2_2_,uVar4);
    cVar1 = FUN_00420ca0();
    if (cVar1 == '\0') {
      iVar6 = (int)(short)local_7a;
      if ((&DAT_0052efa9)[iVar6 * 0x1f8] == '\0') {
        if (((&DAT_0052f08a)[iVar6 * 0xfc] == -1) && (sVar3 = FUN_004d6440(), 1 < sVar3)) {
          local_50[0] = 1;
        }
      }
      else if ((&DAT_0052f08a)[iVar6 * 0xfc] == -1) {
        local_50[0] = 1;
      }
      else {
        FUN_004ba2b0(0);
        FUN_00422cd0();
        if (DAT_005592c5 == '\x01') {
          FUN_0043fdf0(local_7a);
          FUN_004405a0(local_7a,0);
          FUN_004112c0(0x16,0xffffffff);
        }
        FUN_00495270();
        cVar1 = FUN_004bcec0();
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
             ((uVar5 = FUN_004d6450(), uVar5 == (byte)(&DAT_0052efab)[iVar6 * 0x1f8] &&
              (sVar9 = FUN_004d6440(), 1 < sVar9)))) {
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
    if (((&DAT_0052f08a)[iVar6 * 0xfc] == -1) && (cVar1 = FUN_00420ca0(), cVar1 != '\0')) {
      DAT_00558bd6 = '\x01';
      FUN_00421b30(0);
      FUN_00493a60();
    }
    return 1;
  }
  if (((DAT_00534804._3_1_ & 1) != 0) &&
     ((DAT_004fb771 == '\0' || ((short)local_7a != DAT_00558f98)))) {
    uVar7 = FUN_00420410(local_50);
    FUN_0047f160(local_7a,uVar7);
    msgSave(local_50,0);
    FUN_0047eca0(local_7a,local_50);
    return 1;
  }
  cVar1 = FUN_00420ca0();
  if (cVar1 != '\0') goto LAB_004bab6d;
  bVar2 = DAT_00534804._3_1_ >> 3;
  FUN_004ba2b0(0);
  sVar3 = FUN_004d6440();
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
  iVar8 = FUN_004dc470((int)&local_7a + 2);
  uVar7 = 100;
LAB_004baab0:
  FUN_004ba360(uVar7,iVar8,uVar10,uVar12,uVar13);
  FUN_00422cd0();
  FUN_0043fdf0(local_7a);
  FUN_004405a0(local_7a,0);
  if ((DAT_005592c4 == '\x01') && ((DAT_00534804._2_1_ & 0x30) != 0)) {
    _DAT_00560b14 = 1;
    _DAT_004fa698 = 1;
  }
  FUN_004112c0(0x16,0xffffffff);
  if ((-1 < (short)local_7a) && (sVar3 = (&DAT_0052f09a)[iVar6 * 0xfc], -1 < sVar3)) {
    iVar6 = (int)sVar3;
    FUN_00455200(CONCAT22((short)((uint)(iVar6 * 0xde) >> 0x10),(&DAT_005302a4)[iVar6 * 0x6f]),
                 CONCAT22(sVar3 >> 0xf,(&DAT_005302a6)[iVar6 * 0x6f]),0,0);
    FUN_0045ae70(0xffffffff);
    FUN_00410fa0(1,0xffffffff,0xffffffff);
  }
  FUN_00415ab0();
  return 1;
}

/* 004babb0 | FUN_004babb0 | decompiled */
undefined4 FUN_004babb0(char param_1)

{
  undefined2 uVar1;
  char cVar2;
  short sVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  uVar1 = DAT_00530160;
  FUN_00420cb0(1);
  sVar3 = FUN_004d6440();
  if (1 < sVar3) {
    FUN_004b2c30();
    FUN_004d1340();
    return 1;
  }
  FUN_00440770(uVar1);
  FUN_00473030(uVar1);
  if (param_1 != '\0') {
    uVar5 = 0x14;
    uVar4 = FUN_004d7fe0(0x145,0);
    FUN_004bc730(uVar4,uVar5);
  }
  if ((DAT_00534804._3_1_ & 1) != 0) {
    cVar2 = FUN_004c2cc0();
    if (cVar2 != '\0') {
      FUN_004c2d10(&DAT_00558bee,DAT_00558be8,uVar1,1);
    }
  }
  uVar4 = FUN_004bac50();
  return uVar4;
}

/* 004bac50 | FUN_004bac50 | decompiled */
void FUN_004bac50(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00420400();
  FUN_00482820(uVar1);
  FUN_004ba640();
  return;
}

/* 004bac70 | FUN_004bac70 | decompiled */
void FUN_004bac70(ushort param_1)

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
    FUN_004698d0(uVar4);
  }
  if (-1 < (short)param_1) {
    *(undefined1 *)((int)&DAT_004f7d50 + (int)(short)param_1) = 1;
  }
  uVar2 = FUN_004d6450();
  if (uVar2 == param_1) {
    uVar6 = 0x28;
    uVar4 = FUN_004d7fe0(0x145,0);
    FUN_004bc730(uVar4,uVar6);
    uVar6 = 0x32;
    uVar4 = FUN_004d7fe0(0x145,1);
    FUN_004bc730(uVar4,uVar6);
  }
  sVar5 = FUN_004d6450();
  if (sVar5 == 0) {
    uVar2 = 0;
    sVar5 = FUN_004d6440();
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
        sVar5 = FUN_004d6440();
      } while ((short)uVar2 < sVar5);
    }
    if (bVar1) {
      FUN_004b2c00();
    }
  }
  return;
}

/* 004bae30 | FUN_004bae30 | decompiled */
void FUN_004bae30(short param_1)

{
  if (DAT_004f7d20 != '\0') {
    for (; param_1 < 7; param_1 = param_1 + 1) {
      *(undefined1 *)((int)&DAT_004f7d50 + (int)param_1) =
           *(undefined1 *)((int)&DAT_004f7d50 + param_1 + 1);
    }
    *(undefined1 *)((int)&DAT_004f7d50 + (int)param_1) = 0;
    FUN_004bac70(0xffffffff);
  }
  return;
}

/* 004bae70 | FUN_004bae70 | decompiled */
void FUN_004bae70(void)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar1 = DAT_00530160;
  FUN_00444e90(0xe,0xffffffff);
  if (DAT_004f58c4 != '\0') {
    FUN_00482a50(uVar1,0xffffffff,0xffffffff);
    DAT_004f58c4 = '\0';
  }
  FUN_00482820(uVar1);
  FUN_00440770(uVar1);
  FUN_00473030(uVar1);
  uVar3 = 0x14;
  uVar2 = FUN_004d7fe0(0x145,0);
  FUN_004bc730(uVar2,uVar3);
  DAT_004f7d50 = 0;
  DAT_004f7d54 = 0;
  FUN_004d0f50();
  uVar2 = FUN_004a47e0();
  uVar2 = FUN_004d6450(uVar2,1);
  FUN_004b4e10(uVar2);
  return;
}

/* 004baf10 | FUN_004baf10 | decompiled */
void FUN_004baf10(undefined1 param_1)

{
  DAT_004f7d64 = param_1;
  return;
}

/* 004baf20 | FUN_004baf20 | decompiled */
void FUN_004baf20(void)

{
  byte bVar1;
  DWORD DVar2;
  
  bVar1 = DAT_00534804._3_1_ >> 3;
  DAT_004f824c = 0;
  DVar2 = timeGetTime();
  DAT_004f7d28 = DVar2 + (uint)bVar1 * 30000;
  return;
}

/* 004baf60 | FUN_004baf60 | decompiled */
void FUN_004baf60(int param_1)

{
  DWORD DVar1;
  
  DAT_004f824c = 0;
  DVar1 = timeGetTime();
  DAT_004f7d28 = DVar1 + param_1;
  return;
}

/* 004baf80 | FUN_004baf80 | decompiled */
undefined4 FUN_004baf80(void)

{
  return DAT_004f7d28;
}

/* 004baf90 | FUN_004baf90 | decompiled */
void FUN_004baf90(char param_1)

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
    DVar4 = timeGetTime();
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
        sVar3 = FUN_004d6450();
        if (*(char *)((int)&DAT_004f7d50 + (int)sVar3) == '\0') {
          cVar2 = FUN_00420ca0();
          if (cVar2 == '\0') {
            sVar3 = FUN_004d6440();
            if (sVar3 == 1) {
              FUN_00444e90(0xe,0xffffffff);
            }
            FUN_004babb0(1);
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
      FUN_004dc490(iVar5,&DAT_004f7d30);
    }
  }
  return;
}

/* 004bb070 | FUN_004bb070 | decompiled */
undefined4 FUN_004bb070(void)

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
    sVar1 = FUN_00420410();
    if (sVar1 == DAT_0057f854) {
      DVar2 = timeGetTime();
      if (-1 < (int)(DAT_0057f72c - DVar2)) {
        sVar1 = (short)((int)(DAT_0057f72c - DVar2) / 1000);
        if (0x13 < sVar1) {
          sVar1 = 0x14;
        }
        if (sVar1 < 2) {
          sVar1 = 1;
        }
        if (DAT_0057f848 != sVar1) {
          FUN_00444e90(0x14,0xffffffff);
        }
        if (DAT_004f4444 == '\0') {
          FUN_004d7050(sVar1 + 0x10);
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
      FUN_004d7050(2);
      return 1;
    }
  }
  DAT_004f824c = 0;
  return 0;
}

/* 004bb200 | FUN_004bb200 | decompiled */
undefined4 FUN_004bb200(void)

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
      DVar2 = timeGetTime();
      iVar3 = DAT_0057f72c - DVar2;
      if (DAT_0057f850 == DAT_00530160) {
        sVar1 = FUN_00420410();
        if (sVar1 == DAT_0057f854) {
          if (iVar3 < 0) {
            DAT_004f824c = 0;
            FUN_004d0f50();
            sVar1 = FUN_004d6440();
            if (sVar1 == 1) {
              FUN_00444e90(0xe,0xffffffff);
            }
            FUN_004babb0(1);
            return 1;
          }
          return 0;
        }
      }
      DAT_004f824c = 0;
      return 0;
    }
    DVar2 = timeGetTime();
    if ((int)(DAT_004f7d28 - DVar2) < 0) {
      DAT_0057f72c = DVar2 + 20000;
      DAT_004f824c = 1;
      DAT_0057f850 = DAT_00530160;
      DAT_0057f854 = FUN_00420410();
      DAT_0057f848 = 0x14;
      return 0;
    }
    return 0;
  }
  return 0;
}

/* 004bb330 | FUN_004bb330 | decompiled */
void FUN_004bb330(void)

{
  DWORD DVar1;
  
  DAT_004f824c = 0;
  DVar1 = timeGetTime();
  DAT_004f7d28 = DVar1 + 10000000;
  return;
}

/* 004bb350 | FUN_004bb350 | decompiled */
void FUN_004bb350(short param_1)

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
  
  sVar2 = FUN_00420400();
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
      uVar3 = FUN_00469820(sVar2);
      local_20[DAT_00568920] = uVar3;
    }
    local_20[iVar4] = uVar3;
    uVar5 = CONCAT22(sVar2 >> 0xf,(&DAT_005658c0)[sVar2 * 0x278]);
  }
  FUN_004b30b0(sVar2,CONCAT22((short)((uint)uVar5 >> 0x10),DAT_00568922),local_10,local_20,uVar5);
  FUN_004d1340();
  FUN_004d1000();
  return;
}

/* 004bb4c0 | FUN_004bb4c0 | decompiled */
void FUN_004bb4c0(short param_1)

{
  undefined2 uVar1;
  undefined2 extraout_var;
  
  uVar1 = FUN_00420400();
  if ((&DAT_005688f8)[DAT_00568920] == (&DAT_005688f8)[param_1]) {
    FUN_004bb350(CONCAT22(extraout_var,param_1));
  }
  FUN_004b3010(uVar1,(&DAT_005688e8)[param_1]);
  FUN_004d1340();
  FUN_004d1000();
  return;
}

/* 004bb530 | FUN_004bb530 | decompiled */
void FUN_004bb530(void)

{
  int iVar1;
  short sVar2;
  
  sVar2 = 0;
  do {
    iVar1 = (int)sVar2;
    sVar2 = sVar2 + 1;
    FUN_004d5fc0(iVar1 + 5);
  } while (sVar2 < 8);
  FUN_004d1000();
  return;
}

/* 004bb560 | FUN_004bb560 | decompiled */
void FUN_004bb560(char param_1,char param_2)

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
  sVar3 = FUN_00420400();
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
          FUN_00469820(sVar3);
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
      FUN_004b30b0(sVar3,uVar7,local_10,local_20,uVar6);
      FUN_004d1340();
      FUN_004d1000();
    }
  }
  return;
}

/* 004bb6d0 | FUN_004bb6d0 | decompiled */
void FUN_004bb6d0(short param_1)

{
  if (param_1 == 0) {
    DAT_004f7d14 = 1;
  }
  return;
}

/* 004bb6f0 | FUN_004bb6f0 | decompiled */
void FUN_004bb6f0(void)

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
  sVar2 = FUN_00420400();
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
    FUN_004967d0(CONCAT22(unaff_retaddr,sVar2));
  }
  if (DAT_004f7d14 != 0) {
    FUN_004dee20();
    return;
  }
  FUN_004ba310(0);
  local_4 = DAT_005482c8;
  while( true ) {
    do {
      if (local_4 == 0) {
        FUN_004d1340();
        FUN_004d1000();
        FUN_004dee20();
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
    FUN_004b3010(CONCAT22(unaff_retaddr,sVar2),CONCAT22(sVar2,local_4));
    sVar5 = (&DAT_005658c0)[uVar7 * 0x278];
    while (sVar5 == sVar6) {
      if (DAT_004f7d14 != 0) goto LAB_004bb9ca;
      FUN_004d7a70(0);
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
    FUN_004967d0(CONCAT22(unaff_retaddr,sVar2));
    if (DAT_004f7d14 != 0) {
      FUN_004dee20();
      return;
    }
    FUN_004ba310(0);
    sVar6 = (&DAT_005658c0)[uVar7 * 0x278];
  }
LAB_004bb9ca:
  FUN_004dee20();
  return;
}

/* 004bb9f0 | FUN_004bb9f0 | decompiled */
void FUN_004bb9f0(void)

{
  short sVar1;
  short sVar2;
  int iVar3;
  
  sVar1 = FUN_00420400();
  sVar2 = (&DAT_005658c0)[sVar1 * 0x278];
  if (sVar2 != 0) {
    iVar3 = sVar2 * 0x1c;
    sVar2 = FUN_0043f490(CONCAT22((short)((uint)iVar3 >> 0x10),
                                  *(undefined2 *)(&DAT_005482ca + iVar3)),
                         CONCAT22(sVar2 >> 0xf,*(undefined2 *)(&DAT_005482cc + iVar3)));
    if ((-1 < sVar2) && (-1 < (char)(&DAT_0053037e)[sVar2 * 0xde])) {
      FUN_004b3210(sVar1);
    }
  }
  return;
}

/* 004bba70 | FUN_004bba70 | decompiled */
void FUN_004bba70(undefined4 param_1,short param_2,undefined4 param_3)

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
    FUN_004bc7b0(param_1,param_2,param_3,0x108,0x122);
    FUN_004bca40(param_1,param_2,param_3,0x1e,100);
    iVar4 = (int)param_2;
    iVar5 = (int)(short)param_3;
    FUN_004d65e0(0x5a,0,0,0x210,0x54,param_1,iVar4,iVar5);
    FUN_004d65e0(0x5b,0,0,0x24,0x164,param_1,iVar4,iVar5 + 0x54);
    FUN_004d65e0(0x5c,0,0,0x24,0x164,param_1,iVar4 + 0x1ec,iVar5 + 0x54);
    FUN_004d65e0(0x5d,0,0,0x210,0x28,param_1,iVar4,iVar5 + 0x1b8);
    uVar2 = extraout_var;
    if ((DAT_0053480b & 8) != 0) {
      iVar3 = (int)DAT_00530160;
      uVar2 = (undefined2)((uint)(iVar3 * 7) >> 0x10);
      if ((((&DAT_005572fa)[iVar3 * 0x38] != '\0') &&
          (uVar2 = (undefined2)((uint)(iVar3 * 0x3f) >> 0x10), (&DAT_0052f08a)[iVar3 * 0xfc] == -1))
         && (DAT_00558bd6 == '\0')) {
        FUN_004d6540(0x88,DAT_004f8268 * 0x11,0,0x11,0x11,param_1,iVar4 + 0x100,iVar5 + 0x1c1);
        uVar2 = extraout_var_00;
      }
    }
    FUN_004bbfd0(param_1,CONCAT22(uVar2,param_2 + 0xf9),CONCAT22(uVar2,(short)param_3 + 0x17));
    FUN_00420a00(*(short *)(&DAT_004f7d68 + (uint)DAT_004f7d24 * 2) + param_2,
                 *(short *)(&DAT_004f7d70 + (uint)DAT_004f7d24 * 2) + (short)param_3,param_1);
    FUN_004ba360(0xffffffff,&DAT_004f7d30,param_1,
                 *(short *)(&DAT_004f7d78 + (uint)DAT_004f7d24 * 2) + param_2,
                 *(short *)(&DAT_004f7d80 + (uint)DAT_004f7d24 * 2) + (short)param_3);
    param_3._0_2_ = (short)param_3 + 0x1d2;
  }
  else if (DAT_004f7d24 == 1) {
    FUN_004bc7b0(param_1,param_2,param_3,0x120,0x15e);
    FUN_004bca40(param_1,param_2,param_3,0x1e,100);
    iVar4 = (int)param_2;
    iVar5 = (int)(short)param_3;
    FUN_004d65e0(0x94,0,0,0x240,0x54,param_1,iVar4,iVar5);
    FUN_004d65e0(0x96,0,0,0x24,0x1c4,param_1,iVar4,iVar5 + 0x54);
    FUN_004d65e0(0x97,0,0,0x24,0x1c4,param_1,iVar4 + 0x21c,iVar5 + 0x54);
    FUN_004d65e0(0x95,0,0,0x240,0x28,param_1,iVar4,iVar5 + 0x218);
    uVar2 = extraout_var_01;
    if ((DAT_0053480b & 8) != 0) {
      iVar3 = (int)DAT_00530160;
      uVar2 = (undefined2)((uint)(iVar3 * 7) >> 0x10);
      if ((((&DAT_005572fa)[iVar3 * 0x38] != '\0') &&
          (uVar2 = (undefined2)((uint)(iVar3 * 0x3f) >> 0x10), (&DAT_0052f08a)[iVar3 * 0xfc] == -1))
         && (DAT_00558bd6 == '\0')) {
        FUN_004d6540(0x88,DAT_004f8268 * 0x11,0,0x11,0x11,param_1,iVar4 + 0x119,iVar5 + 0x22f);
        uVar2 = extraout_var_02;
      }
    }
    FUN_004bbfd0(param_1,CONCAT22(uVar2,param_2 + 0x112),CONCAT22(uVar2,(short)param_3 + 0x17));
    FUN_00420a00(*(short *)(&DAT_004f7d68 + (uint)DAT_004f7d24 * 2) + param_2,
                 *(short *)(&DAT_004f7d70 + (uint)DAT_004f7d24 * 2) + (short)param_3,param_1);
    FUN_004ba360(0xffffffff,&DAT_004f7d30,param_1,
                 *(short *)(&DAT_004f7d78 + (uint)DAT_004f7d24 * 2) + param_2,
                 *(short *)(&DAT_004f7d80 + (uint)DAT_004f7d24 * 2) + (short)param_3);
    param_3._0_2_ = (short)param_3 + 0x232;
  }
  else {
    if (DAT_004f7d24 != 2) goto LAB_004bbfa4;
    FUN_004bc7b0(param_1,param_2,param_3,0x198,0x1a4);
    FUN_004bca40(param_1,param_2,param_3,0x1e,100);
    iVar4 = (int)param_2;
    iVar5 = (int)(short)param_3;
    FUN_004d65e0(0x98,0,0,0x330,0x54,param_1,iVar4,iVar5);
    FUN_004d65e0(0x9a,0,0,0x24,0x284,param_1,iVar4,iVar5 + 0x54);
    FUN_004d65e0(0x9b,0,0,0x24,0x284,param_1,iVar4 + 0x30c,iVar5 + 0x54);
    FUN_004d65e0(0x99,0,0,0x330,0x28,param_1,iVar4,iVar5 + 0x2d8);
    uVar2 = extraout_var_03;
    if ((DAT_0053480b & 8) != 0) {
      iVar3 = (int)DAT_00530160;
      uVar2 = (undefined2)((uint)(iVar3 * 7) >> 0x10);
      if ((((&DAT_005572fa)[iVar3 * 0x38] != '\0') &&
          (uVar2 = (undefined2)((uint)(iVar3 * 0x3f) >> 0x10), (&DAT_0052f08a)[iVar3 * 0xfc] == -1))
         && (DAT_00558bd6 == '\0')) {
        FUN_004d6540(0x88,DAT_004f8268 * 0x11,0,0x11,0x11,param_1,iVar4 + 400,iVar5 + 0x2e1);
        uVar2 = extraout_var_04;
      }
    }
    FUN_004bbfd0(param_1,CONCAT22(uVar2,param_2 + 0x189),CONCAT22(uVar2,(short)param_3 + 0x17));
    FUN_00420a00(*(short *)(&DAT_004f7d68 + (uint)DAT_004f7d24 * 2) + param_2,
                 *(short *)(&DAT_004f7d70 + (uint)DAT_004f7d24 * 2) + (short)param_3,param_1);
    FUN_004ba360(0xffffffff,&DAT_004f7d30,param_1,
                 *(short *)(&DAT_004f7d78 + (uint)DAT_004f7d24 * 2) + param_2,
                 *(short *)(&DAT_004f7d80 + (uint)DAT_004f7d24 * 2) + (short)param_3);
    param_3._0_2_ = (short)param_3 + 0x2f2;
  }
  FUN_004bc310(param_1,param_2 + 0x2d,(short)param_3);
LAB_004bbfa4:
  uVar1 = (ushort)(DAT_004f8268 + 1 >> 0x1f);
  DAT_004f8268 = (((ushort)(DAT_004f8268 + 1) ^ uVar1) - uVar1 & 3 ^ uVar1) - uVar1;
  return;
}

/* 004bbfd0 | FUN_004bbfd0 | decompiled */
void FUN_004bbfd0(undefined4 param_1,short param_2,short param_3)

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
        FUN_004d6540(0x87,0,(int)(short)(DAT_00530160 * 0x1b),0x1b,0x1b,param_1,(int)param_2,
                     (int)param_3);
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
          FUN_004d6540(0x87,0x6c,(int)sVar5,0x1b,0x1b - sVar3,param_1,(int)param_2,(int)param_3);
        }
        if (0 < sVar3) {
          iVar4 = (int)sVar3;
          FUN_004d6540(0x87,0,(sVar5 - iVar4) + 0x1b,0x1b,iVar4,param_1,(int)param_2,
                       (param_3 - iVar4) + 0x1b);
        }
        DAT_004f7d8c = FUN_00495df0();
        sprintf(local_20,&DAT_004f82c8,(int)DAT_004f7d8c);
        FUN_004d61a0(1,CONCAT22(extraout_var,*(undefined2 *)(&DAT_004f8258 + sVar2 * 2)),0,0,0);
        FUN_004d6270(param_1,param_2 + 0xe,param_3 + 6,local_20);
      }
    }
    else {
      FUN_004d6540(0x87,DAT_004f8250 * 0x1b,(int)(short)(DAT_00530160 * 0x1b),0x1b,0x1b,param_1,
                   (int)param_2,(int)param_3);
    }
    uVar1 = (ushort)(DAT_004f8250 + 1 >> 0x1f);
    DAT_004f8250 = (((ushort)(DAT_004f8250 + 1) ^ uVar1) - uVar1 & 3 ^ uVar1) - uVar1;
  }
  return;
}

/* 004bc1d0 | FUN_004bc1d0 | decompiled */
void FUN_004bc1d0(int param_1,short param_2,short param_3,short param_4,short param_5,short param_6,
                 short param_7)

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
      FUN_004d6640(0x6b,iVar1,iVar2,(int)param_6,(int)param_7,param_2 + iVar1,param_3 + iVar2);
      return;
    }
    FUN_004d65e0(0x6b,iVar1,iVar2,(int)param_6,(int)param_7,param_1,param_2 + iVar1,param_3 + iVar2)
    ;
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
      FUN_004d65e0(0x7e,iVar1 + 4,iVar2 + 0x14,(int)param_6,(int)param_7,param_1,param_2 + iVar1,
                   param_3 + iVar2);
      return;
    }
    FUN_004d6640(0x7e,iVar1 + 4,iVar2 + 0x14,(int)param_6,(int)param_7,param_2 + iVar1,
                 param_3 + iVar2);
  }
  return;
}

/* 004bc310 | FUN_004bc310 | decompiled */
void FUN_004bc310(undefined4 param_1,short param_2,short param_3)

{
  int iVar1;
  short sVar2;
  short sVar3;
  
  sVar3 = 0;
  sVar2 = FUN_004d6440();
  if (1 < sVar2) {
    sVar2 = 0;
    do {
      iVar1 = sVar2 * 0x1f8;
      if (((&DAT_0052efa9)[iVar1] != '\0') && ((&DAT_0052f08a)[sVar2 * 0xfc] == -1)) {
        if (*(char *)((int)&DAT_004f7d50 + (uint)(byte)(&DAT_0052efab)[iVar1]) == '\0') {
          FUN_004d65e0();
        }
        else {
          FUN_004e6dd0(7,(int)(short)((sVar2 % 3) * 0x35 + 0x21),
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

/* 004bc3e0 | FUN_004bc3e0 | decompiled */
void FUN_004bc3e0(void)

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
  pcVar6 = FUN_004bc440;
  uVar5 = 0;
  uVar1 = FUN_004d7fe0(0x146,3);
  uVar2 = FUN_004d7fe0(0x146,2);
  uVar3 = FUN_004d7fe0(0x146,1);
  uVar4 = FUN_004d7fe0(0x146,0);
  FUN_0049e860(uVar4,uVar3,uVar2,uVar1,uVar5,pcVar6,uVar7,uVar8);
  return;
}

/* 004bc440 | FUN_004bc440 | decompiled */
void FUN_004bc440(char param_1)

{
  if (param_1 != '\0') {
    FUN_004d83a0();
    if (DAT_004f7d20 != '\0') {
      FUN_0049de90(0x12);
    }
    FUN_004d79c0(0);
  }
  return;
}

/* 004bc480 | FUN_004bc480 | decompiled */
void FUN_004bc480(void)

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
  
  sVar1 = FUN_004d6450();
  if (sVar1 != 0) {
    uVar8 = 0x14;
    uVar2 = FUN_004d7fe0(0x148,0);
    FUN_004bc730(uVar2,uVar8);
    return;
  }
  uVar9 = 0;
  uVar7 = 0;
  pcVar6 = FUN_004bc510;
  uVar5 = 0;
  uVar2 = FUN_004d7fe0(0x147,3);
  uVar8 = FUN_004d7fe0(0x147,2);
  uVar3 = FUN_004d7fe0(0x147,1);
  uVar4 = FUN_004d7fe0(0x147,0);
  FUN_0049e860(uVar4,uVar3,uVar8,uVar2,uVar5,pcVar6,uVar7,uVar9);
  return;
}

/* 004bc510 | FUN_004bc510 | decompiled */
void FUN_004bc510(char param_1)

{
  if (param_1 != '\0') {
    FUN_004b2b50();
    return;
  }
  return;
}

/* 004bc520 | FUN_004bc520 | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004bc520(void)

{
  int iVar1;
  
  if (DAT_004f826c != '\0') {
    iVar1 = FUN_004d0f70();
    if (iVar1 == 10) {
      if (((DAT_005592c4 == '\x01') && (DAT_004fb771 == '\0')) && ((DAT_00534804._2_1_ & 0x30) != 0)
         ) {
        _DAT_00560b14 = 1;
      }
      FUN_004555d0();
      return;
    }
  }
  return;
}

/* 004bc570 | FUN_004bc570 | decompiled */
void FUN_004bc570(short param_1,short param_2,short param_3,char param_4,char param_5,char param_6)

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
  FUN_004d6640(0x4e,0,uVar2,0x20,0x11,(int)param_1,(int)param_2);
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
      FUN_004d6640(0x4e,(int)*(short *)(&DAT_004f8270 + iVar7),local_14 + 0x88,
                   (int)*(short *)(&DAT_004f8288 + local_10[iVar1] * 2),0xb,(int)sVar3,local_4);
      sVar3 = sVar3 + *(short *)(&DAT_004f8288 + iVar7);
    } while (sVar5 < (short)(sVar8 + 1));
  }
  return;
}

/* 004bc700 | FUN_004bc700 | decompiled */
void FUN_004bc700(void)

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
  FUN_0045b920();
  return;
}

/* 004bc730 | FUN_004bc730 | decompiled */
void FUN_004bc730(char *param_1,short param_2)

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
  DVar3 = timeGetTime();
  (&DAT_0057f738)[sVar2] = DVar3 + param_2 * 100;
  FUN_0045b920();
  return;
}

/* 004bc7b0 | FUN_004bc7b0 | decompiled */
void FUN_004bc7b0(undefined4 param_1,short param_2,short param_3,short param_4,short param_5)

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
      DVar2 = timeGetTime();
      if ((int)(&DAT_0057f738)[iVar3] < (int)DVar2) {
        FUN_004d61a0(3,0x90,10,10,0x20);
        FUN_004d6270(param_1,(int)param_4 + (int)param_2,(int)param_5 + iVar3 * 0x16 + (int)param_3,
                     pcVar1);
        (&DAT_0057f738)[iVar3] = 0;
        *pcVar1 = '\0';
        FUN_0045b920();
      }
      else {
        FUN_004d61a0(3,0x90,10,10,0x20);
        FUN_004d6270(param_1,(int)param_4 + (int)param_2,(int)param_5 + iVar3 * 0x16 + (int)param_3,
                     pcVar1);
      }
    }
    sVar4 = sVar4 + 1;
  } while (sVar4 < 4);
  return;
}

/* 004bc890 | FUN_004bc890 | decompiled */
void FUN_004bc890(void)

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
    FUN_0045b920();
  }
  return;
}

/* 004bc8d0 | FUN_004bc8d0 | decompiled */
void FUN_004bc8d0(short param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if ((param_1 != DAT_00558f98) && (param_1 != DAT_00530160)) {
    FUN_0049a730(0x19,param_1,param_2,&DAT_004f20bc,param_3,param_4);
    return;
  }
  DAT_004f7d5c = 1;
  DAT_0057f3fc = (undefined2)param_3;
  DAT_0057f3f8 = (undefined2)param_4;
  DAT_0057f728 = param_1;
  DAT_0057f84c = (undefined2)param_2;
  return;
}

/* 004bc940 | FUN_004bc940 | decompiled */
void FUN_004bc940(void)

{
  DAT_004f7d60 = 1;
  return;
}

/* 004bc950 | FUN_004bc950 | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004bc950(void)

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
  FUN_0045b920();
  return;
}

/* 004bc990 | FUN_004bc990 | decompiled */
void FUN_004bc990(short param_1,undefined4 param_2,short param_3)

{
  int iVar1;
  DWORD DVar2;
  int iVar3;
  
  iVar3 = (int)param_1;
  sprintf(&DAT_0057f400 + iVar3 * 0x60,s__s___s_004f82d0,&DAT_0052efac + iVar3 * 0x7e,param_2);
  iVar1 = FUN_004d0f70();
  if (iVar1 == 10) {
    DVar2 = timeGetTime();
    (&DAT_0057f700)[iVar3] = DVar2 + param_3 * 100;
    FUN_0045b920();
    (&DAT_0057f720)[iVar3] = 0;
    return;
  }
  (&DAT_0057f700)[iVar3] = param_3 * 100;
  FUN_0045b920();
  (&DAT_0057f720)[iVar3] = 1;
  return;
}

/* 004bca40 | FUN_004bca40 | decompiled */
void FUN_004bca40(undefined4 param_1,short param_2,short param_3,short param_4,short param_5)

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
      DVar1 = timeGetTime();
      if ((&DAT_0057f720)[iVar4] == '\0') {
        if ((int)(&DAT_0057f700)[iVar4] < (int)DVar1) {
          FUN_004d61a0(3,CONCAT22((short)((uint)(iVar4 * 0x3f) >> 0x10),
                                  *(undefined2 *)(&DAT_0052f096 + iVar4 * 0x1f8)),
                       CONCAT22(extraout_var,*(undefined2 *)(&DAT_0052f098 + iVar4 * 0x1f8)),
                       CONCAT22(extraout_var,*(undefined2 *)(&DAT_0052f098 + iVar4 * 0x1f8)),0x20);
          FUN_004d6230(param_1,(int)param_4 + (int)param_2,
                       (iVar4 * 4 + 4) * 5 + (int)param_5 + (int)param_3,pcVar2);
          (&DAT_0057f700)[iVar4] = 0;
          *pcVar2 = '\0';
          FUN_0045b920();
        }
        else {
          FUN_004d61a0(3,CONCAT22((short)((uint)(iVar4 * 0x3f) >> 0x10),
                                  *(undefined2 *)(&DAT_0052f096 + iVar4 * 0x1f8)),
                       CONCAT22(extraout_var,*(undefined2 *)(&DAT_0052f098 + iVar4 * 0x1f8)),
                       CONCAT22(extraout_var,*(undefined2 *)(&DAT_0052f098 + iVar4 * 0x1f8)),0x20);
          FUN_004d6230(param_1,(int)param_4 + (int)param_2,
                       (iVar4 * 4 + 4) * 5 + (int)param_5 + (int)param_3,pcVar2);
        }
      }
      else {
        (&DAT_0057f700)[iVar4] = (&DAT_0057f700)[iVar4] + DVar1;
        FUN_004d61a0(3,CONCAT22((short)((uint)(iVar4 * 0x3f) >> 0x10),
                                *(undefined2 *)(&DAT_0052f096 + iVar4 * 0x1f8)),
                     CONCAT22(extraout_var,*(undefined2 *)(&DAT_0052f098 + iVar4 * 0x1f8)),
                     CONCAT22(extraout_var,*(undefined2 *)(&DAT_0052f098 + iVar4 * 0x1f8)),0x20);
        FUN_004d6230(param_1,(int)param_4 + (int)param_2,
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
    pcVar2 = (char *)FUN_004d7fe0(0x2b,0);
    sprintf((char *)local_50,pcVar2,iVar4);
    iVar4 = DAT_0055a358 * 0x1f8;
    uVar3 = CONCAT22(DAT_0055a358 >> 0xf,*(undefined2 *)(&DAT_0052f098 + iVar4));
    FUN_004d61a0(3,CONCAT22((short)((uint)iVar4 >> 0x10),*(undefined2 *)(&DAT_0052f096 + iVar4)),
                 uVar3,uVar3,0x20);
    FUN_004d6230(param_1,(int)param_4 + (int)param_2,(int)param_5 + (int)param_3,local_50);
  }
  return;
}

/* 004bcca0 | FUN_004bcca0 | decompiled */
void FUN_004bcca0(int param_1)

{
  DWORD DVar1;
  int iVar2;
  undefined2 extraout_var;
  undefined2 uVar3;
  
  DVar1 = timeGetTime();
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
    FUN_0045ba60(CONCAT22((short)((uint)(iVar2 * 7) >> 0x10),DAT_00530160),
                 CONCAT22((short)((uint)(iVar2 * 0x1c) >> 0x10),
                          *(undefined2 *)(&DAT_005482ca + iVar2 * 0x1c)),
                 CONCAT22(uVar3,*(undefined2 *)(&DAT_005482cc + iVar2 * 0x1c)),0);
  }
  return;
}

/* 004bcd40 | FUN_004bcd40 | decompiled */
void FUN_004bcd40(short param_1)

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
        FUN_004d6640(0x3b,(int)(short)(sVar1 * 0x21 + 0x68),(int)(short)(sVar2 << 6),0x21,0x20,
                     (int)(short)(sVar1 * 0x24 + DAT_004f7d0c),
                     (int)(short)(sVar2 * 0x23 + DAT_004f7d10));
      } while (sVar3 < 6);
      return;
    }
    if (((param_1 != DAT_004f7d08) && (-1 < DAT_004f7d08)) && (DAT_004f7d08 < 6)) {
      FUN_004d6640(0x3b,(int)(short)((DAT_004f7d08 % 3) * 0x21 + 0x68),
                   (int)(short)(DAT_004f7d08 / 3 << 6),0x21,0x20,
                   (int)(short)((DAT_004f7d08 % 3) * 0x24 + DAT_004f7d0c),
                   (int)(short)((DAT_004f7d08 / 3) * 0x23 + DAT_004f7d10));
    }
    DAT_004f7d08 = param_1;
    if ((-1 < param_1) && (param_1 < 6)) {
      FUN_004d6640(0x3b,(int)(short)((param_1 % 3) * 0x21 + 0x68),
                   (int)(short)((param_1 / 3) * 0x40 + 0x20),0x21,0x20,
                   (int)(short)((param_1 % 3) * 0x24 + DAT_004f7d0c),
                   (int)(short)((param_1 / 3) * 0x23 + DAT_004f7d10));
    }
  }
  return;
}

/* 004bcec0 | FUN_004bcec0 | decompiled */
undefined4 FUN_004bcec0(void)

{
  short sVar1;
  int iVar2;
  short *psVar3;
  short sVar4;
  
  sVar4 = 0;
  sVar1 = FUN_004d6450();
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
    FUN_004d7a70(0);
    do {
      psVar3 = (short *)FUN_004deda0();
      if (psVar3 == (short *)0x0) {
        return 0;
      }
    } while (*psVar3 != 5);
    FUN_004755a0();
    return 1;
  }
  return 0;
}

/* 004bcf50 | FUN_004bcf50 | decompiled */
void FUN_004bcf50(short param_1,short param_2)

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
      FUN_004d83a0();
      FUN_004884d0(local_14,0,0,0,0,0);
                    /* WARNING: Subroutine does not return */
      exit(0);
    }
    Ordinal_486();
    local_8 = 0;
    Ordinal_486();
    local_8 = CONCAT31(local_8._1_3_,1);
    Ordinal_3656(1);
    Ordinal_3656(0xf);
    FUN_004d83a0();
    MessageBoxA((HWND)0x0,local_18,local_14,0x30);
                    /* WARNING: Subroutine does not return */
    exit(0);
  }
  if (param_1 == -5) {
    uVar11 = 0x32;
    uVar5 = FUN_004d7fe0(0x14a,0);
    FUN_004bc730(uVar5,uVar11);
    FUN_00498480();
  }
  else if (param_1 == -4) {
    uVar7 = (uint)param_2;
    iVar8 = uVar7 + 1;
    pcVar4 = (char *)FUN_004d7fe0(0x149,0);
    sprintf(local_68,pcVar4,iVar8);
    FUN_004bc730(local_68,0x32);
    if ((param_2 == 0) && (sVar3 = FUN_004d6450(), sVar3 == 0)) {
      uVar11 = 0x32;
      uVar5 = FUN_004d7fe0(0x14a,0);
      FUN_004bc730(uVar5,uVar11);
      FUN_00498480();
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
    sVar3 = FUN_004d6440();
    DAT_004f4424 = (uint)(1 < sVar3);
    if (sVar3 < 2) {
      DAT_004fc260 = 0;
    }
    FUN_00420470(0);
    FUN_004bae30(param_2);
    FUN_00493ec0(param_2);
    FUN_004a4720(param_2);
    FUN_0043abb0(param_2);
    FUN_00415e50(param_2);
    FUN_0048f1f0(param_2);
    FUN_004421d0(param_2);
    FUN_00402570(param_2);
    FUN_00486880(param_2);
    FUN_0046d3b0(param_2);
    FUN_0046e580(param_2);
    FUN_00441ee0(param_2);
    FUN_0042ca50(param_2);
    FUN_00494710(param_2);
    FUN_00496650(param_2);
    FUN_00462ef0(param_2);
    FUN_004bb6d0(param_2);
    FUN_004955d0(param_2);
  }
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004bd320 | FUN_004bd320 | decompiled */
void FUN_004bd320(undefined2 param_1,int param_2,int param_3)

{
  undefined4 local_8;
  undefined4 local_4;
  
  DAT_0057f858 = param_1;
  local_4 = 0xffffffff;
  local_8 = 0xffffffff;
  if ((-1 < param_2) && (-1 < param_3)) {
    FUN_004d69b0(0x49,param_2,param_3,&local_4,&local_8);
  }
  FUN_004d0a20(0x49,FUN_004bd3c0,&LAB_004bd450,FUN_004bd460,FUN_004bd4f0,FUN_004bd530,local_4,
               local_8,0xffffffff,0);
  FUN_004bd5a0(1);
  FUN_004d1340();
  FUN_004d1000();
  return;
}

/* 004bd3c0 | FUN_004bd3c0 | decompiled */
uint FUN_004bd3c0(short *param_1)

{
  uint uVar1;
  
  uVar1 = (int)*param_1 - 5;
  switch(*param_1) {
  case 5:
    uVar1 = FUN_004d0e10();
    return uVar1 & 0xffff0000;
  case 10:
    uVar1 = FUN_004bb200();
    return uVar1 & 0xffff0000;
  case 0xf:
    uVar1 = FUN_004d0e10();
    return uVar1 & 0xffff0000;
  case 0x13:
  case 0x14:
    uVar1 = FUN_004d0e10();
  }
  return uVar1 & 0xffff0000;
}

/* 004bd460 | FUN_004bd460 | decompiled */
void FUN_004bd460(void)

{
  char cVar1;
  
  cVar1 = FUN_004bb070();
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
    FUN_004d7050(1);
  }
  return;
}

/* 004bd4f0 | FUN_004bd4f0 | decompiled */
void FUN_004bd4f0(short param_1)

{
  if (param_1 == 2) {
    FUN_004d0fa0();
    return;
  }
  if (param_1 != 4) {
    if (param_1 != 6) {
      return;
    }
    FUN_004d1340();
    FUN_004d1000();
    return;
  }
  return;
}

/* 004bd530 | FUN_004bd530 | decompiled */
void FUN_004bd530(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 == 2) {
    FUN_004d6640(0x53,(int)(short)((byte)(&DAT_0055509c)[DAT_0057f858 * 0xd8] >> 2 & 7) << 5,
                 (int)((short)(ushort)((byte)(&DAT_0055509c)[DAT_0057f858 * 0xd8] >> 2) >> 3) << 5,
                 0x20,0x20,param_2,param_3);
  }
  return;
}

/* 004bd5a0 | FUN_004bd5a0 | decompiled */
void FUN_004bd5a0(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_50 [80];
  
  FUN_004d62f0(1,&DAT_00554fec + DAT_0057f858 * 0xd8);
  iVar1 = (int)DAT_0057f858;
  if ((short)(&DAT_005550b4)[iVar1 * 0x6c] < 1) {
    FUN_00489d00(&DAT_005550a4 + iVar1 * 0x6c,1,local_50);
    uVar2 = 6;
  }
  else {
    FUN_00489d00(&DAT_005550a4 + iVar1 * 0x6c,1,local_50);
    FUN_004d62f0(3,local_50);
    FUN_00489d00(&DAT_005550b4 + DAT_0057f858 * 0x6c,1,local_50);
    uVar2 = 4;
  }
  FUN_004d62f0(uVar2,local_50);
  FUN_004d6390(5,&DAT_0055500c + DAT_0057f858 * 0xd8);
  return;
}

/* 004bd670 | FUN_004bd670 | decompiled */
void FUN_004bd670(short param_1)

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
  if (((param_1 == 5) && (cVar1 = FUN_004be520(local_1fc), param_1 = DAT_0057f85c, cVar1 != '\0'))
     && ((int)local_1d0 <= DAT_0055a352 + 1)) {
    param_1 = 2;
  }
  DAT_0057f85c = param_1;
  if ((param_1 == 5) || (param_1 == 2)) {
    cVar1 = FUN_004be520(local_1fc);
    if ((cVar1 != '\0') && (acStack_11a[DAT_0055a352 * 9] != '\0')) {
      FUN_00444c00();
      sprintf(local_24c,s__s_SMK_004f82d8,acStack_11a + DAT_0055a352 * 9);
      DAT_004f826c = 0;
      FUN_00417070(local_24c,0x12,0x95,0xffffffff,0xffffffff,0);
      DAT_004f826c = 1;
    }
    if ((DAT_0057f85c == 2) && (acStack_66[DAT_0055a352 * 9] == '\0')) {
      FUN_004a4dd0();
      return;
    }
  }
  if (DAT_004f9138 == 800) {
    FUN_004e51b0(0x8c,800,600);
    uVar3 = 0x3c;
    uVar2 = 0x50;
  }
  else {
    if (DAT_004f9138 != 0x400) goto LAB_004bd7d3;
    FUN_004e51b0(0x8d,0x400,0x300);
    uVar3 = 0x90;
    uVar2 = 0xc0;
  }
  FUN_004e5150(uVar2,uVar3);
LAB_004bd7d3:
  FUN_004d0930(4,FUN_004bd830,&LAB_004bd890,FUN_004bd8a0,FUN_004bd9b0,&DAT_004bd9f0,0xffffffff);
  FUN_004bda00(1);
  FUN_004d1340();
  FUN_004d1000();
  FUN_004bda10();
  return;
}

/* 004bd830 | FUN_004bd830 | decompiled */
uint FUN_004bd830(undefined2 *param_1)

{
  switch(*param_1) {
  case 5:
    if (*(int *)(param_1 + 2) == 0x13) {
      param_1 = (undefined2 *)FUN_004d6700();
    }
  }
  return (uint)param_1 & 0xffff0000;
}

/* 004bd8a0 | FUN_004bd8a0 | decompiled */
void FUN_004bd8a0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_004d5f90(param_1,param_2,2);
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
    FUN_004d7050(1);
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
  FUN_004d7050(3);
  return;
}

/* 004bd9b0 | FUN_004bd9b0 | decompiled */
void FUN_004bd9b0(short param_1)

{
  if (param_1 == 2) {
    FUN_004d0fa0();
    return;
  }
  if (param_1 != 4) {
    if (param_1 != 6) {
      return;
    }
    FUN_004d1340();
    FUN_004d1000();
    return;
  }
  return;
}

/* 004bda00 | FUN_004bda00 | decompiled */
void FUN_004bda00(void)

{
  return;
}

/* 004bda10 | FUN_004bda10 | decompiled */
void FUN_004bda10(void)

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
      FUN_00444c50(0,0xffffffff,0);
      cVar1 = FUN_004be520(local_2c0);
      if (cVar1 == '\0') {
        uVar14 = 0;
        uVar13 = 0;
        uVar12 = 0;
        uVar11 = 0;
        uVar4 = FUN_004d7fe0(0x80,1);
        uVar5 = FUN_004d7fe0(0x80,0);
        FUN_004884d0(uVar5,uVar4,uVar11,uVar12,uVar13,uVar14);
        FUN_004d79c0(0);
      }
      else {
        FUN_0043d1d0(local_2b7,s_CAMPN_TXT_004f338c,0x12,FUN_004bda10);
      }
      goto switchD_004bda4e_caseD_3;
    }
    if (DAT_0057f860 == 1) {
      cVar1 = FUN_004be520(local_2c0);
      if (cVar1 == '\0') {
        uVar14 = 0;
        uVar13 = 0;
        uVar12 = 0;
        uVar11 = 0;
        uVar4 = FUN_004d7fe0(0x80,1);
        uVar5 = FUN_004d7fe0(0x80,0);
        FUN_004884d0(uVar5,uVar4,uVar11,uVar12,uVar13,uVar14);
        FUN_004d79c0(0);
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
        FUN_00444c00();
        sprintf(local_60,s__s_SMK_004f82d8,local_238);
        FUN_00417070(local_60,0x12,0xb5,0xffffffff,0xffffffff,0);
        FUN_00444c50(0,0xffffffff,0);
      }
      if (local_184[0] != '\0') {
        sprintf(local_60,s__s_txt_004f3398,local_184);
        iVar2 = DAT_0055a352 + 1;
        pcVar3 = (char *)FUN_004d7fe0(0x81,0);
        sprintf(local_b0,pcVar3,iVar2);
        FUN_0043d1d0(local_b0,local_60,0x12,FUN_004bda10);
        goto switchD_004bda4e_caseD_3;
      }
      goto LAB_004bda37;
    }
    if (DAT_0057f860 != 2) goto switchD_004bda4e_caseD_3;
    DAT_0055909a = 0;
    FUN_0046cb00();
    DAT_005592ca = 0;
    FUN_004be690(0);
    DAT_005592c6 = 0;
    DAT_005592c8 = 0;
    FUN_0046b5a0();
    break;
  case 1:
    if (DAT_0057f860 == 0) {
      cVar1 = FUN_004be520(local_2c0);
      if (cVar1 == '\0') {
LAB_004be455:
        uVar14 = 0;
        uVar13 = 0;
        uVar12 = 0;
        uVar11 = 0;
        uVar4 = FUN_004d7fe0(0x80,1);
        uVar5 = FUN_004d7fe0(0x80,0);
        FUN_004884d0(uVar5,uVar4,uVar11,uVar12,uVar13,uVar14);
        FUN_004d79c0(0);
        goto switchD_004bda4e_caseD_3;
      }
      if (local_238[DAT_0055a352 * 9] != '\0') {
        FUN_00444c00();
        sprintf(local_60,s__s_SMK_004f82d8,local_238 + DAT_0055a352 * 9);
        FUN_00417070(local_60,0x12,0xb5,0xffffffff,0xffffffff,0);
        FUN_00444c50(0,0xffffffff,0);
      }
      if (local_184[DAT_0055a352 * 9] != '\0') {
        sprintf(local_60,s__s_txt_004f3398,local_184 + DAT_0055a352 * 9);
        iVar2 = DAT_0055a352 + 1;
        pcVar3 = (char *)FUN_004d7fe0(0x81,0);
        sprintf(local_b0,pcVar3,iVar2);
        FUN_0043d1d0(local_b0,local_60,0x12,FUN_004bda10);
        goto switchD_004bda4e_caseD_3;
      }
      goto LAB_004bda37;
    }
    if (DAT_0057f860 != 1) goto switchD_004bda4e_caseD_3;
LAB_004be497:
    DAT_0055909a = 0;
    FUN_0046cb00();
    DAT_005592ca = 0;
    FUN_004be690(CONCAT22(extraout_var_00,DAT_0055a352));
    FUN_0046b5a0();
    DAT_005592c6 = 0;
    DAT_005592c8 = 0;
    break;
  case 2:
    if (DAT_0057f860 == 0) {
      cVar1 = FUN_004be520(local_2c0);
      if (cVar1 == '\0') {
        uVar14 = 0;
        uVar13 = 0;
        uVar12 = 0;
        uVar11 = 0;
        uVar4 = FUN_004d7fe0(0x80,1);
        uVar5 = FUN_004d7fe0(0x80,0);
        FUN_004884d0(uVar5,uVar4,uVar11,uVar12,uVar13,uVar14);
        FUN_004d79c0(0);
      }
      else {
        FUN_004d8c10();
        local_8 = 0;
        iVar2 = FUN_004d8c80(s_WORLD_DAT_004f82ec,2,1);
        if (iVar2 != 0) {
          FUN_004d8e20(local_d0,9);
          FUN_004d8e70();
        }
        if (acStack_12a[DAT_0055a352 * 9] == '\0') {
          FUN_004bda10();
        }
        else {
          sprintf(local_60,s__s_txt_004f3398,acStack_12a + DAT_0055a352 * 9);
          pcVar3 = (char *)FUN_004d7fe0(0x82,0);
          sprintf(local_b0,pcVar3);
          FUN_004a49c0(local_b0,local_60,0x12,FUN_004bda10);
        }
        local_8 = 0xffffffff;
        FUN_004be13f();
      }
    }
    else if (DAT_0057f860 == 1) {
      FUN_004a4dd0();
    }
  default:
    goto switchD_004bda4e_caseD_3;
  case 5:
    switch(DAT_0057f860) {
    case 0:
      cVar1 = FUN_004be520(local_2c0);
      if (cVar1 == '\0') {
        uVar14 = 0;
        uVar13 = 0;
        uVar12 = 0;
        uVar11 = 0;
        uVar4 = FUN_004d7fe0(0x80,1);
        uVar5 = FUN_004d7fe0(0x80,0);
        FUN_004884d0(uVar5,uVar4,uVar11,uVar12,uVar13,uVar14);
        FUN_004d79c0(0);
      }
      else {
        FUN_004d8c10();
        local_8 = 1;
        iVar2 = FUN_004d8c80(s_WORLD_DAT_004f82ec,2,1);
        if (iVar2 != 0) {
          FUN_004d8e20(local_d0,9);
          FUN_004d8e70();
        }
        FUN_00444c50(0,0xffffffff,0);
        if (acStack_12a[DAT_0055a352 * 9] == '\0') {
          FUN_004bda10();
        }
        else {
          sprintf(local_60,s__s_txt_004f3398,acStack_12a + DAT_0055a352 * 9);
          pcVar3 = (char *)FUN_004d7fe0(0x82,0);
          sprintf(local_b0,pcVar3);
          FUN_004a49c0(local_b0,local_60,0x12,FUN_004bda10);
        }
        local_8 = 0xffffffff;
        FUN_004be286();
      }
      goto switchD_004bda4e_caseD_3;
    case 1:
      cVar1 = FUN_004be5d0(local_c4);
      if (cVar1 != '\0') {
        FUN_004900e0(local_c4);
        goto switchD_004bda4e_caseD_3;
      }
      goto LAB_004bda37;
    case 2:
      cVar1 = FUN_004be520(local_2c0);
      if (cVar1 != '\0') {
        FUN_004c02c0();
        DAT_0055a352 = DAT_0055a352 + 1;
        uVar6 = 0xffffffff;
        pcVar3 = local_292 + DAT_0055a352 * 9;
        goto code_r0x004be30d;
      }
      uVar14 = 0;
      uVar13 = 0;
      uVar12 = 0;
      uVar11 = 0;
      uVar4 = FUN_004d7fe0(0x80,1);
      uVar5 = FUN_004d7fe0(0x80,0);
      FUN_004884d0(uVar5,uVar4,uVar11,uVar12,uVar13,uVar14);
      FUN_004d79c0(0);
      goto switchD_004bda4e_caseD_3;
    case 3:
      cVar1 = FUN_004be520(local_2c0);
      if (cVar1 == '\0') {
        uVar14 = 0;
        uVar13 = 0;
        uVar12 = 0;
        uVar11 = 0;
        uVar4 = FUN_004d7fe0(0x80,1);
        uVar5 = FUN_004d7fe0(0x80,0);
        FUN_004884d0(uVar5,uVar4,uVar11,uVar12,uVar13,uVar14);
        FUN_004d79c0(0);
        goto switchD_004bda4e_caseD_3;
      }
      if (local_238[DAT_0055a352 * 9] != '\0') {
        FUN_00444c00();
        sprintf(local_60,s__s_SMK_004f82d8,local_238 + DAT_0055a352 * 9);
        FUN_00417070(local_60,0x12,0xb5,0xffffffff,0xffffffff,0);
        FUN_00444c50(0,0xffffffff,0);
      }
      if (local_184[DAT_0055a352 * 9] != '\0') {
        sprintf(local_60,s__s_txt_004f3398,local_184 + DAT_0055a352 * 9);
        iVar2 = DAT_0055a352 + 1;
        pcVar3 = (char *)FUN_004d7fe0(0x81,0);
        sprintf(local_b0,pcVar3,iVar2);
        FUN_0043d1d0(local_b0,local_60,0x12,FUN_004bda10);
        goto switchD_004bda4e_caseD_3;
      }
      goto LAB_004bda37;
    case 4:
      DAT_0055909a = 0;
      FUN_0046cb00();
      DAT_005592ca = 0;
      FUN_004be690(CONCAT22(extraout_var,DAT_0055a352));
      DAT_005592c6 = 0;
      DAT_005592c8 = 0;
      FUN_0046b5a0();
      break;
    default:
      goto switchD_004bda4e_caseD_3;
    }
    break;
  case 6:
    if (DAT_0057f860 == 0) {
      FUN_00444c50(0,0xffffffff,0);
      sprintf(local_60,s_LOSS_d_TXT_004f82e0,(int)DAT_0055a352);
      pcVar3 = (char *)FUN_004d7fe0(0x83,0);
      sprintf(local_b0,pcVar3);
      FUN_004a49c0(local_b0,local_60,0x12,FUN_004bda10);
      goto switchD_004bda4e_caseD_3;
    }
    if (DAT_0057f860 != 1) {
      if (DAT_0057f860 == 2) goto LAB_004be497;
      goto switchD_004bda4e_caseD_3;
    }
    cVar1 = FUN_004be520(local_2c0);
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
      FUN_00444c00();
      sprintf(local_60,s__s_SMK_004f82d8,local_238 + DAT_0055a352 * 9);
      FUN_00417070(local_60,0x12,0xb5,0xffffffff,0xffffffff,0);
      FUN_00444c50(0,0xffffffff,0);
    }
    if (local_184[DAT_0055a352 * 9] != '\0') goto code_r0x004bdeeb;
    goto LAB_004bda37;
  }
  FUN_004b2e30();
  goto switchD_004bda4e_caseD_3;
code_r0x004bdeeb:
  sprintf(local_60,s__s_txt_004f3398,local_184 + DAT_0055a352 * 9);
  iVar2 = DAT_0055a352 + 1;
  pcVar3 = (char *)FUN_004d7fe0(0x81,0);
  sprintf(local_b0,pcVar3,iVar2);
  FUN_0043d1d0(local_b0,local_60,0x12,FUN_004bda10);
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
  FUN_004bfde0();
switchD_004bda4e_caseD_3:
  *unaff_FS_OFFSET = uStack_10;
  return;
}

/* 004be13f | FUN_004be13f | decompiled */
void FUN_004be13f(void)

{
  FUN_004d8c40();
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
  
  cVar2 = FUN_004be520(unaff_EBP + -700);
  if (cVar2 == '\0') {
    uVar9 = 0;
    uVar8 = 0;
    uVar7 = 0;
    uVar6 = 0;
    uVar4 = FUN_004d7fe0(0x80,1);
    uVar5 = FUN_004d7fe0(0x80,0);
    FUN_004884d0(uVar5,uVar4,uVar6,uVar7,uVar8,uVar9);
    FUN_004d79c0(0);
  }
  else {
    FUN_004d8c10();
    *(undefined4 *)(unaff_EBP + -4) = 1;
    iVar3 = FUN_004d8c80(s_WORLD_DAT_004f82ec,2,1);
    if (iVar3 != 0) {
      FUN_004d8e20(unaff_EBP + -0xcc,9);
      FUN_004d8e70();
    }
    FUN_00444c50(0,0xffffffff,0);
    pcVar1 = (char *)(unaff_EBP + -0x126 + DAT_0055a352 * 9);
    if (*pcVar1 == '\0') {
      FUN_004bda10();
    }
    else {
      (*unaff_EBX)(unaff_EBP + -0x5c,s__s_txt_004f3398,pcVar1);
      uVar4 = FUN_004d7fe0(0x82,0);
      (*unaff_EBX)(unaff_EBP + -0xac,uVar4);
      FUN_004a49c0(unaff_EBP + -0xac,unaff_EBP + -0x5c,0x12,FUN_004bda10);
    }
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    FUN_004be286();
  }
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}

/* 004be286 | FUN_004be286 | decompiled */
void FUN_004be286(void)

{
  FUN_004d8c40();
  return;
}

/* 004be520 | FUN_004be520 | decompiled */
bool FUN_004be520(undefined4 param_1)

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
  FUN_004d8c10();
  local_8 = 0;
  iVar1 = FUN_004d8c80(s_CAMPAIGN_DAT_004f82f8,1,0x12);
  if (iVar1 == 0) {
    local_8 = 0xffffffff;
    FUN_004be5bd();
  }
  else {
    FUN_004d8dd0(param_1,0x1fa);
    FUN_004d8e70();
    local_8 = 0xffffffff;
    FUN_004be5bd();
  }
  *unaff_FS_OFFSET = local_10;
  return iVar1 != 0;
}

/* 004be5bd | FUN_004be5bd | decompiled */
void FUN_004be5bd(void)

{
  FUN_004d8c40();
  return;
}

/* 004be5d0 | FUN_004be5d0 | decompiled */
bool FUN_004be5d0(undefined4 param_1)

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
  FUN_004d8c10();
  local_8 = 0;
  sprintf(local_60,s_REWARD_d_DAT_004f8308,(int)DAT_0055a352);
  iVar1 = FUN_004d8c80(local_60,1,0x12);
  if (iVar1 == 0) {
    local_8 = 0xffffffff;
    FUN_004be683();
  }
  else {
    FUN_004d8dd0(param_1,0x12);
    FUN_004d8e70();
    local_8 = 0xffffffff;
    FUN_004be683();
  }
  *unaff_FS_OFFSET = local_10;
  return iVar1 != 0;
}

/* 004be683 | FUN_004be683 | decompiled */
void FUN_004be683(void)

{
  FUN_004d8c40();
  return;
}

/* 004be690 | FUN_004be690 | decompiled */
undefined4 FUN_004be690(short param_1)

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
  FUN_004d8c10();
  local_8 = 0;
  sprintf(local_60,s_OPT_d_DAT_004f8318,(int)param_1);
  iVar1 = FUN_004d8c80(local_60,1,0x12);
  if (iVar1 == 0) {
    local_8 = 0xffffffff;
    FUN_004be78a();
    uVar2 = 0;
  }
  else {
    FUN_004d8dd0(&DAT_00534804,0x2a);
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
    FUN_004d8e70();
    local_8 = 0xffffffff;
    FUN_004be78a();
    uVar2 = 1;
  }
  *unaff_FS_OFFSET = local_10;
  return uVar2;
}

/* 004be78a | FUN_004be78a | decompiled */
void FUN_004be78a(void)

{
  FUN_004d8c40();
  return;
}

/* 004be7b0 | FUN_004be7b0 | decompiled */
undefined4 FUN_004be7b0(void)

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

/* 004be960 | FUN_004be960 | decompiled */
uint FUN_004be960(void)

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

/* 004be9b0 | FUN_004be9b0 | decompiled */
undefined4 FUN_004be9b0(short param_1,short param_2)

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
  
  sVar2 = FUN_00420400();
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
    sVar3 = FUN_0043f490(CONCAT22((short)((uint)iVar5 >> 0x10),
                                  *(undefined2 *)(&DAT_005482ca + iVar5)),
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
        FUN_00491bf0(CONCAT22((short)((uint)(iVar5 * 0x4f) >> 0x10),sVar1));
      }
      sVar7 = sVar7 + 1;
    } while (sVar7 < 8);
    sprintf(&DAT_0055d1d8,s_play__d_army__d___s___>___d___d__004f8410,(int)DAT_004f3e74,iVar4,
            (&PTR_DAT_004f8368)[local_22],(int)param_1,(int)param_2,(int)sVar2);
    FUN_00426ea0(10,&DAT_0055d1d8);
    FUN_004b31b0(CONCAT22(extraout_var,DAT_004f3e74),param_1,param_2);
    sVar3 = FUN_004967d0(CONCAT22(extraout_var_00,DAT_004f3e74));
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
    FUN_00426ea0(0xb,&DAT_0055d1d8);
    switch(iVar6) {
    case 1:
    case 3:
      iVar5 = (short)(&DAT_005658c0)[DAT_004f3e74 * 0x278] * 0x1c;
      sprintf(&DAT_0055d1d8,s_Combat_City___d____d___d__Task___004f83a8,iVar6,
              (int)*(short *)(&DAT_005482ca + iVar5),(int)*(short *)(&DAT_005482cc + iVar5),
              (int)(char)(&DAT_005482df)[iVar5]);
      FUN_00426ea0(0xf,&DAT_0055d1d8);
LAB_004becc9:
      FUN_004bee50();
      break;
    case 2:
      local_24 = FUN_004bed40(local_10);
      break;
    case 5:
      if (((&DAT_005658c0)[DAT_004f3e74 * 0x278] != 0) &&
         (*(short *)(&DAT_005658d6 + DAT_004f3e74 * 0x4f0) != 0)) goto LAB_004becc9;
    }
    if (local_24 == 0) {
      if ((&DAT_005658c0)[DAT_004f3e74 * 0x278] != 0) {
        FUN_004b2ff0((int)DAT_004f3e74);
      }
      FUN_00489920();
      return 1;
    }
  } while( true );
}

/* 004bed40 | FUN_004bed40 | decompiled */
undefined4 FUN_004bed40(int param_1)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  undefined2 extraout_var;
  undefined2 unaff_retaddr;
  short local_4;
  short sStack_2;
  
  FUN_00496620(DAT_004f3e74,&sStack_2,&local_4);
  sVar2 = FUN_00491720(CONCAT22(unaff_retaddr,sStack_2),CONCAT22(sStack_2,local_4));
  sVar3 = FUN_00462f20(CONCAT22(extraout_var,DAT_004f3e74),CONCAT22(unaff_retaddr,sStack_2),
                       CONCAT22(sStack_2,local_4));
  sprintf(&DAT_0055d1d8,s_Stopped_at_enemy_square___d___d__004f843c,(int)sStack_2,(int)local_4,
          (int)sVar2,(int)sVar3,(int)*(short *)(&DAT_005658d6 + DAT_004f3e74 * 0x4f0),
          (uint)(sVar3 == 1));
  FUN_00426ea0(0x11,&DAT_0055d1d8);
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
  FUN_004915d0(param_1);
  return 1;
}

/* 004bee50 | FUN_004bee50 | decompiled */
void FUN_004bee50(void)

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
      FUN_004bef60(sVar5,CONCAT22((short)((uint)(iVar4 * 7) >> 0x10),
                                  *(undefined2 *)(&DAT_005482ca + iVar1)),
                   *(undefined2 *)(&DAT_005482cc + iVar4 * 0x1c));
      if ((byte)(&DAT_00530349)[iVar3 * 0xde] == DAT_004f3e74) {
        if (sVar2 != 0) {
          FUN_0045ffc0(3,sVar2,(&DAT_005302a4)[iVar3 * 0x6f],
                       CONCAT22((short)DAT_004f3e74 >> 0xf,(&DAT_005302a6)[iVar3 * 0x6f]),sVar5,1);
        }
        FUN_00491780(0,0,0,0);
        FUN_00491710();
      }
    }
  }
  return;
}

/* 004bef60 | FUN_004bef60 | decompiled */
void FUN_004bef60(undefined4 param_1,undefined4 param_2,undefined4 param_3)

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
    sVar6 = FUN_00491830(sVar13,sVar14,param_2,param_3);
    if (sVar6 == 1) {
      bVar5 = true;
      break;
    }
    sVar15 = sVar15 + 1;
  } while (sVar15 < 4);
  if ((bVar5) && ((&DAT_00530348)[iVar1] != '\0')) {
    sVar6 = FUN_00491720(sVar13,sVar14);
    FUN_00491f80((&DAT_00530349)[iVar1]);
    sVar7 = FUN_00462f20(CONCAT22(extraout_var,DAT_004f3e74),sVar13,sVar14);
    if (sVar7 == 1) {
      local_c = FUN_004cec70(param_1);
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
      FUN_00426ea0(0x10,&DAT_0055d1d8);
      sprintf(&DAT_0055d1d8,s_Hero__d_grp_hero__d_004f8488,
              (int)*(short *)(&DAT_005658c2 + DAT_004f3e74 * 0x4f0),(int)(short)uVar3);
      FUN_00426ea0(0x11,&DAT_0055d1d8);
      uVar11 = extraout_var_02;
      uVar9 = extraout_var_00;
      if ((local_10._2_2_ == 0) &&
         (FUN_0041ee40(param_1,(uint)CONCAT12(bVar2,(uVar4 & 0x3c00) >> 10)),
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
            FUN_004b3550(param_1,CONCAT22(uVar9,DAT_004f3e74));
          }
        }
      }
      else {
        FUN_004b34e0(param_1,CONCAT22(uVar11,DAT_004f3e74),CONCAT22(1,(ushort)bVar2));
        if ((short)local_10 != 0) {
          FUN_0045ffc0(4,local_10,0,0,param_1,1);
          return;
        }
      }
    }
  }
  return;
}

/* 004bf310 | FUN_004bf310 | decompiled */
void FUN_004bf310(short param_1)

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
        sVar2 = FUN_004bf880(sVar5,3,&uStack_12,&local_14);
        break;
      case 4:
        sVar2 = FUN_004bf880(sVar5,4,&uStack_12,&local_14);
        break;
      case 5:
        sVar2 = FUN_004bf770(sVar5,&uStack_12,&local_14);
        break;
      case 6:
        FUN_00491590(sVar5);
        FUN_00491780(0,0,0,0);
        FUN_00491710();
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
        FUN_00426ea0(5,&DAT_0055d1d8);
        FUN_00426fa0(2000);
      }
      if (sVar2 == -1) goto LAB_004bf6cc;
      sVar3 = FUN_004bfae0(sVar5,CONCAT22(local_10[0],uStack_12),CONCAT22(uStack_12,local_14),
                           local_10);
      if ((sVar3 != 0) && (sVar2 == 0)) {
        sVar4 = FUN_00491830(CONCAT22(uStack_12,*(undefined2 *)(&DAT_005482ca + iVar1)),
                             CONCAT22(extraout_var,*(undefined2 *)(&DAT_005482cc + iVar1)),
                             CONCAT22(local_10[0],uStack_12),CONCAT22(uStack_12,local_14));
        sprintf(&DAT_0055d1d8,s_Overstacked__d__and_delayed_Dist_004f8524,(int)sVar3,(int)sVar4,
                (int)param_1);
        FUN_00426ea0(5,&DAT_0055d1d8);
        FUN_00426fa0(2000);
        if ((param_1 == 0) || (sVar4 < 5)) goto LAB_004bf6cc;
      }
      FUN_004915d0(local_10);
      switch(sVar2) {
      case 1:
      case 2:
        FUN_00491780(0,0,0,0);
        FUN_00491710();
        goto LAB_004bf6cc;
      case 3:
        FUN_004bf730(sVar5,&uStack_12,&local_14);
        break;
      case 4:
        FUN_004bf840(sVar5,&uStack_12,&local_14);
        break;
      case 5:
        FUN_004bee50();
        goto LAB_004bf6cc;
      }
      if (sVar5 == -0x535) {
        sprintf(&DAT_0055d1d8,s____Move_army__d_at___d___d__orde_004f84e4,0xfffffacb,
                (int)sRam0053f0fe,(int)sRam0053f100,(int)cRam0053f113,(int)(short)uStack_12,
                (int)(short)local_14,(int)cRam0053f112);
        FUN_00426ea0(5,&DAT_0055d1d8);
        FUN_00426fa0(2000);
      }
      FUN_004be9b0(CONCAT22(local_10[0],uStack_12),CONCAT22(uStack_12,local_14),0);
LAB_004bf6cc:
      sVar5 = sVar5 + 1;
    } while (sVar5 < DAT_005482c8);
  }
  return;
}

/* 004bf730 | FUN_004bf730 | decompiled */
void FUN_004bf730(short param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00491780(5,CONCAT22((short)((uint)(param_1 * 7) >> 0x10),
                          (short)(char)(&DAT_005482e0)[param_1 * 0x1c]),0,0);
  FUN_004bf770(param_1,param_2,param_3);
  return;
}

/* 004bf770 | FUN_004bf770 | decompiled */
uint FUN_004bf770(short param_1,short *param_2,short *param_3)

{
  short sVar1;
  int iVar2;
  short sVar3;
  
  iVar2 = (int)param_1;
  sVar1 = FUN_00491a20(CONCAT22((short)((uint)(iVar2 * 7) >> 0x10),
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

/* 004bf840 | FUN_004bf840 | decompiled */
void FUN_004bf840(short param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00491780(4,CONCAT22((short)((uint)(param_1 * 7) >> 0x10),
                          (short)(char)(&DAT_005482e0)[param_1 * 0x1c]),0,0);
  FUN_004bf880(param_1,4,param_2,param_3);
  return;
}

/* 004bf880 | FUN_004bf880 | decompiled */
uint FUN_004bf880(short param_1,short param_2,ushort *param_3,ushort *param_4)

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
  sVar7 = FUN_00491a20(uVar5,uVar6,1);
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
    FUN_00491bc0(uVar5,uVar6,param_3,param_4);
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
    sVar8 = FUN_004bfa60(sVar10,uVar5,uVar6);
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
  sVar7 = FUN_00491f40((&DAT_00530349)[iVar1]);
  if (sVar7 == 0) {
    return 2;
  }
  return -(uint)((byte)(&DAT_00530349)[iVar1] == DAT_004f3e74) & 0xffff0003;
}

/* 004bfa60 | FUN_004bfa60 | decompiled */
undefined4 FUN_004bfa60(short param_1,undefined2 param_2,undefined2 param_3)

{
  short sVar1;
  int iVar2;
  short sVar3;
  
  sVar3 = 0;
  do {
    iVar2 = (int)sVar3;
    sVar1 = FUN_00491830((&DAT_004f8398)[iVar2] + (&DAT_005302a4)[param_1 * 0x6f],
                         CONCAT22((short)((uint)(iVar2 * 2) >> 0x10),
                                  (&DAT_004f83a0)[iVar2] + (&DAT_005302a6)[param_1 * 0x6f]),param_2,
                         param_3);
    if (sVar1 == 1) {
      return 1;
    }
    sVar3 = sVar3 + 1;
  } while (sVar3 < 4);
  return 0;
}

/* 004bfae0 | FUN_004bfae0 | decompiled */
uint FUN_004bfae0(short param_1,short param_2,short param_3,short *param_4)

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

/* 004bfde0 | FUN_004bfde0 | decompiled */
void FUN_004bfde0(void)

{
  FUN_004d0a20(0x32,FUN_004bfe30,&LAB_004bff70,FUN_004bffb0,FUN_004c00c0,FUN_004c0100,0xffffffff,
               0xffffffff,0xffffffff,0);
  FUN_004c01c0(1);
  FUN_004d1340();
  FUN_004d1000();
  return;
}

/* 004bfe30 | FUN_004bfe30 | decompiled */
uint FUN_004bfe30(short *param_1)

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
      FUN_004d0e10();
      uVar1 = FUN_004bda10();
      return uVar1 & 0xffff0000;
    case 1:
      iVar2 = FUN_00451b80();
      uVar1 = 0;
      if (iVar2 != 0) {
        uVar1 = FUN_004d79c0(0);
        return uVar1 & 0xffff0000;
      }
      break;
    case 2:
      FUN_004d0e10();
      uVar1 = FUN_004a4dd0();
      return uVar1 & 0xffff0000;
    case 3:
      uVar1 = FUN_00438250(1);
      return uVar1 & 0xffff0000;
    }
    break;
  case 5:
    if (*(int *)(param_1 + 2) == 0x13) {
      uVar1 = FUN_004d6700();
      return uVar1 & 0xffff0000;
    }
    break;
  case 0xe:
    FUN_004d1470(*(undefined4 *)(param_1 + 2));
    FUN_004d2d20(local_60,local_40);
    uVar1 = FUN_004c19a0(local_60,local_40,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8)
                        );
  }
  return uVar1 & 0xffff0000;
}

/* 004bffb0 | FUN_004bffb0 | decompiled */
void FUN_004bffb0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_004d5f90(param_1,param_2,2);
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
    FUN_004d7050(1);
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
  FUN_004d7050(3);
  return;
}

