/* Ghidra decompiler listing, Darklords Rising 1.02. Function names and types may be inferred. See functions.tsv. */
/* 004f00b0 | FUN_004f00b0 | decompiled */
void __thiscall
FUN_004f00b0(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,int *param_5)

{
  *param_2 = *(undefined4 *)(param_1 + 8);
  *param_4 = *(undefined4 *)(param_1 + 0x18);
  *param_3 = *(undefined4 *)(param_1 + 0x7c);
  *param_5 = *(int *)(param_1 + 0x90) + *(int *)(param_1 + 0x80) + *(int *)(param_1 + 0x88);
  return;
}

/* 004f00f0 | FUN_004f00f0 | decompiled */
void __thiscall
FUN_004f00f0(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5)

{
  *param_2 = *(undefined4 *)(param_1 + 8);
  *param_4 = *(undefined4 *)(param_1 + 0x18);
  *param_3 = *(undefined4 *)(param_1 + 0x84);
  *param_5 = *(undefined4 *)(param_1 + 0x88);
  return;
}

/* 004f0190 | FUN_004f0190 | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004f0190(int param_1,int param_2)

{
  int iVar1;
  
  if (DAT_00501310 != (int *)0x0) {
    FUN_004d8230(&param_1,&param_2);
    _DAT_005a7140 = param_1;
    _DAT_005a7144 = param_2;
    if (DAT_005a713c == 5) {
      iVar1 = param_2;
      if (DAT_00501310[10] == 0xb) {
        iVar1 = param_1;
      }
      if (iVar1 < DAT_005a7134) {
        iVar1 = DAT_005a7134;
      }
      if (DAT_005a7138 < iVar1) {
        iVar1 = DAT_005a7138;
      }
      (**(code **)(*DAT_00501310 + 0x14))
                ((((int)(short)DAT_00501310[0xe] - (int)*(short *)((int)DAT_00501310 + 0x36)) *
                 (iVar1 - DAT_005a7134)) / (DAT_005a7138 - DAT_005a7134));
    }
    return 1;
  }
  return 0;
}

/* 004f04a0 | FUN_004f04a0 | decompiled */
undefined4 FUN_004f04a0(short param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined2 uVar4;
  
  if ((((param_1 < 0x80) || (0x85 < param_1)) && (param_1 != 0x88)) && (param_1 != 0x89)) {
    return 0;
  }
  piVar3 = (int *)FUN_004d8420();
  if (piVar3 == (int *)0x0) {
    return 0;
  }
  puVar1 = (undefined4 *)*piVar3;
  piVar3 = (int *)(*(code *)*puVar1)(0);
  do {
    if (piVar3 == (int *)0x0) {
      return 0;
    }
    piVar3 = (int *)*piVar3;
    iVar2 = piVar3[10];
    if (((10 < iVar2) && (iVar2 < 0xd)) && (piVar3[0xb] != 0)) {
      uVar4 = (undefined2)((uint)(param_1 + -0x80) >> 0x10);
      switch(param_1 + -0x80) {
      case 0:
        if ((iVar2 == 0xc) && (piVar3[0xf] != 0)) {
          (**(code **)(*piVar3 + 0x14))(CONCAT22(uVar4,*(short *)((int)piVar3 + 0x32) + -1));
          return 1;
        }
        break;
      case 1:
        if ((iVar2 == 0xc) && (piVar3[0xf] != 0)) {
          (**(code **)(*piVar3 + 0x14))(CONCAT22(uVar4,*(short *)((int)piVar3 + 0x32) + 1));
          return 1;
        }
        break;
      case 2:
        if ((iVar2 == 0xb) && (piVar3[0xf] != 0)) {
          (**(code **)(*piVar3 + 0x14))(CONCAT22(uVar4,*(short *)((int)piVar3 + 0x32) + -1));
          return 1;
        }
        break;
      case 3:
        if ((iVar2 == 0xb) && (piVar3[0xf] != 0)) {
          (**(code **)(*piVar3 + 0x14))(CONCAT22(uVar4,*(short *)((int)piVar3 + 0x32) + 1));
          return 1;
        }
        break;
      case 4:
        if (piVar3[0x10] != 0) {
          (**(code **)(*piVar3 + 0x14))
                    (CONCAT22(uVar4,*(short *)((int)piVar3 + 0x32) - (short)piVar3[0xd]));
          return 1;
        }
        break;
      case 5:
        if (piVar3[0x10] != 0) {
          (**(code **)(*piVar3 + 0x14))
                    (CONCAT22(uVar4,*(short *)((int)piVar3 + 0x32) + (short)piVar3[0xd]));
          return 1;
        }
        break;
      case 8:
        if (piVar3[0x10] != 0) {
          (**(code **)(*piVar3 + 0x14))(CONCAT22(uVar4,*(undefined2 *)((int)piVar3 + 0x36)));
          return 1;
        }
        break;
      case 9:
        if (piVar3[0x10] != 0) {
          (**(code **)(*piVar3 + 0x14))(CONCAT22(uVar4,(short)piVar3[0xe]));
          return 1;
        }
      }
    }
    piVar3 = (int *)(*(code *)puVar1[3])(1);
  } while( true );
}

/* 004f0670 | FUN_004f0670 | decompiled */
void FUN_004f0670(void)

{
  if (DAT_00501310 != (undefined4 *)0x0) {
    *(undefined2 *)(DAT_00501310 + 0xc) = 0;
    (**(code **)*DAT_00501310)();
    DAT_00501310 = (undefined4 *)0x0;
  }
  return;
}

/* 004f06a0 | FUN_004f06a0 | decompiled */
undefined4 * __fastcall FUN_004f06a0(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004f06ec;
  *unaff_FS_OFFSET = &local_10;
  FUN_004ebe60();
  *param_1 = &PTR_FUN_004f5c78;
  param_1[0xb] = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

/* 004f0700 | FUN_004f0700 | decompiled */
void __fastcall FUN_004f0700(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  puStack_c = &LAB_004f073d;
  *param_1 = &PTR_FUN_004f5c78;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_004f0747(param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004f0747 | FUN_004f0747 | decompiled */
void FUN_004f0747(void)

{
  FUN_004ebe90();
  return;
}

/* 004f0750 | FUN_004f0750 | decompiled */
void __fastcall FUN_004f0750(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_10 [16];
  
  if (*(int *)(param_1 + 0x20) != 0) {
    iVar1 = FUN_004eec50(*(undefined4 *)(param_1 + 0x2c));
    if (iVar1 != 0) {
      if (*(int *)(iVar1 + 0x14) != 0) {
        uVar2 = FUN_004ec090(auStack_10);
        FUN_004d80b0(uVar2);
      }
      FUN_004ee9b0(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                   *(undefined4 *)(param_1 + 4));
    }
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  return;
}

/* 004f07b0 | FUN_004f07b0 | decompiled */
char __fastcall FUN_004f07b0(int param_1)

{
  char cVar1;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  FUN_004dfd20(&local_14,0x14);
  *(undefined4 *)(param_1 + 4) = local_14;
  *(undefined4 *)(param_1 + 8) = local_10;
  *(undefined4 *)(param_1 + 0xc) = local_c;
  *(undefined4 *)(param_1 + 0x2c) = local_4;
  *(undefined4 *)(param_1 + 0x20) = local_8;
  FUN_004f08d0();
  *(undefined4 *)(param_1 + 0x28) = 0x11;
  cVar1 = FUN_004ec130(*(undefined4 *)(param_1 + 4),(undefined4 *)(param_1 + 8),
                       (undefined4 *)(param_1 + 0xc));
  if (cVar1 == '\0') {
    return '\0';
  }
  cVar1 = FUN_004ec1f0(*(undefined4 *)(param_1 + 4),param_1 + 0x10,param_1 + 0x14);
  if (cVar1 == '\0') {
    return '\0';
  }
  cVar1 = FUN_004ec270(*(undefined4 *)(param_1 + 4),param_1 + 0x18,param_1 + 0x1c);
  return '\x01' - (cVar1 == '\0');
}

/* 004f0860 | FUN_004f0860 | decompiled */
void __thiscall FUN_004f0860(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_10 [16];
  
  iVar1 = param_1[0xb];
  if (param_2 != iVar1) {
    if (((iVar1 != 0) && (iVar1 = FUN_004eec50(iVar1), iVar1 != 0)) &&
       ((*(int *)(iVar1 + 0x14) != 0 || (param_2 == 0)))) {
      uVar2 = FUN_004ec090(local_10);
      FUN_004d80b0(uVar2);
    }
    param_1[0xb] = param_2;
    FUN_004f08d0();
    (**(code **)*param_1)();
  }
  return;
}

/* 004f08d0 | FUN_004f08d0 | decompiled */
void __fastcall FUN_004f08d0(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x2c) == 0) {
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0;
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 8) + -1;
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0xc) + -1;
    return;
  }
  iVar1 = FUN_004eec50(*(int *)(param_1 + 0x2c));
  if (iVar1 != 0) {
    FUN_004ee990((int *)(param_1 + 0x18),(int *)(param_1 + 0x1c));
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 8) + *(int *)(param_1 + 0x18) + -1;
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0xc) + *(int *)(param_1 + 0x1c) + -1;
    return;
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 8) + -1;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0xc) + -1;
  return;
}

/* 004f0950 | FUN_004f0950 | decompiled */
undefined4 * __fastcall FUN_004f0950(undefined4 *param_1)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004f09f3;
  *unaff_FS_OFFSET = &local_10;
  FUN_004ebe60();
  *(undefined2 *)(param_1 + 0x1e) = 10;
  *param_1 = &PTR_FUN_004f5c80;
  *(undefined2 *)((int)param_1 + 0x7a) = 10;
  uVar2 = 0xffffffff;
  *(undefined2 *)(param_1 + 0x1f) = 10;
  param_1[0x20] = 0;
  pcVar4 = (char *)&DAT_004f90bc;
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
  pcVar5 = (char *)(param_1 + 0xe);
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
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0xffffffff;
  param_1[5] = 0xffffffff;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

/* 004f0a10 | FUN_004f0a10 | decompiled */
void __fastcall FUN_004f0a10(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  puStack_c = &LAB_004f0a4d;
  *param_1 = &PTR_FUN_004f5c80;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_004f0a57(param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004f0a57 | FUN_004f0a57 | decompiled */
void FUN_004f0a57(void)

{
  FUN_004ebe90();
  return;
}

/* 004f0a60 | FUN_004f0a60 | decompiled */
void __fastcall FUN_004f0a60(int param_1)

{
  short sVar1;
  
  if (*(int *)(param_1 + 0x20) != 0) {
    FUN_004e5050(*(undefined4 *)(param_1 + 0x80),*(undefined2 *)(param_1 + 0x78),
                 *(undefined2 *)(param_1 + 0x7a),*(undefined2 *)(param_1 + 0x7c),
                 *(undefined2 *)(param_1 + 0x36));
    sVar1 = *(short *)(param_1 + 0x34);
    if (sVar1 == 0) {
      FUN_004e5690(*(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x30),param_1 + 0x38,0)
      ;
      *(undefined4 *)(param_1 + 0x24) = 0;
      return;
    }
    if (sVar1 == 1) {
      FUN_004e5770(*(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x30),param_1 + 0x38,0)
      ;
      *(undefined4 *)(param_1 + 0x24) = 0;
      return;
    }
    if (sVar1 == 2) {
      FUN_004e5850(*(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x30),param_1 + 0x38,0)
      ;
    }
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  return;
}

/* 004f0b10 | FUN_004f0b10 | decompiled */
uint __fastcall FUN_004f0b10(int param_1)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  char *pcVar10;
  char *pcVar11;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined2 local_58;
  undefined2 local_54;
  undefined2 local_50;
  short local_4c;
  undefined2 local_48;
  undefined4 local_44;
  char local_40 [64];
  
  FUN_004dfd20(&local_68,0x68);
  *(undefined4 *)(param_1 + 4) = local_68;
  *(undefined4 *)(param_1 + 0x2c) = local_64;
  *(undefined4 *)(param_1 + 0x30) = local_60;
  *(undefined2 *)(param_1 + 0x78) = local_58;
  *(undefined2 *)(param_1 + 0x7a) = local_54;
  *(undefined2 *)(param_1 + 0x34) = local_48;
  *(undefined4 *)(param_1 + 0x20) = local_5c;
  *(undefined2 *)(param_1 + 0x7c) = local_50;
  switch(local_44) {
  case 0:
    *(undefined2 *)(param_1 + 0x36) = 0;
    break;
  case 1:
    *(undefined2 *)(param_1 + 0x36) = 2;
    break;
  case 2:
    *(undefined2 *)(param_1 + 0x36) = 1;
    break;
  case 3:
    *(undefined2 *)(param_1 + 0x36) = 0x20;
  }
  pcVar1 = (char *)(param_1 + 0x38);
  uVar7 = 0xffffffff;
  *(int *)(param_1 + 0x80) = (int)local_4c;
  pcVar10 = local_40;
  do {
    pcVar11 = pcVar10;
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    pcVar11 = pcVar10 + 1;
    cVar2 = *pcVar10;
    pcVar10 = pcVar11;
  } while (cVar2 != '\0');
  uVar7 = ~uVar7;
  pcVar10 = pcVar11 + -uVar7;
  pcVar11 = pcVar1;
  for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *(undefined4 *)pcVar11 = *(undefined4 *)pcVar10;
    pcVar10 = pcVar10 + 4;
    pcVar11 = pcVar11 + 4;
  }
  for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
    *pcVar11 = *pcVar10;
    pcVar10 = pcVar10 + 1;
    pcVar11 = pcVar11 + 1;
  }
  uVar7 = FUN_004ec130(*(undefined4 *)(param_1 + 4),param_1 + 0x2c,param_1 + 0x30);
  if ((char)uVar7 != '\0') {
    iVar3 = FUN_004e5930(pcVar1,*(undefined4 *)(param_1 + 0x80));
    iVar4 = FUN_004e59b0(pcVar1,*(undefined4 *)(param_1 + 0x80));
    iVar6 = *(int *)(param_1 + 0x30);
    *(int *)(param_1 + 0xc) = iVar6 + -1;
    *(int *)(param_1 + 0x14) = iVar6 + iVar4;
    if (*(short *)(param_1 + 0x34) == 0) {
      iVar5 = *(int *)(param_1 + 0x2c) + iVar3;
      *(int *)(param_1 + 8) = *(int *)(param_1 + 0x2c) + -1;
    }
    else if (*(short *)(param_1 + 0x34) == 2) {
      iVar5 = *(int *)(param_1 + 0x2c) + -1;
      *(int *)(param_1 + 8) = iVar3 + *(int *)(param_1 + 0x2c);
    }
    else {
      iVar5 = iVar3 / 2 + *(int *)(param_1 + 0x2c) + 1;
      *(int *)(param_1 + 8) = (*(int *)(param_1 + 0x2c) - iVar3 / 2) + -1;
    }
    *(int *)(param_1 + 0x10) = iVar5;
    uVar7 = *(int *)(param_1 + 0x10) - *(int *)(param_1 + 8);
    uVar9 = (int)uVar7 >> 0x1f;
    uVar8 = (iVar6 + iVar4) - (iVar6 + -1);
    *(uint *)(param_1 + 0x18) = ((uVar7 ^ uVar9) - uVar9) + 1;
    uVar7 = (int)uVar8 >> 0x1f;
    iVar6 = (uVar8 ^ uVar7) - uVar7;
    *(undefined4 *)(param_1 + 0x28) = 0x12;
    *(int *)(param_1 + 0x1c) = iVar6 + 1;
    return CONCAT31((int3)((uint)iVar6 >> 8),1);
  }
  return uVar7 & 0xffffff00;
}

/* 004f0cb0 | FUN_004f0cb0 | decompiled */
undefined4 * __fastcall FUN_004f0cb0(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004f0cfb;
  *unaff_FS_OFFSET = &local_10;
  FUN_004f0950();
  *param_1 = &PTR_FUN_004f5c88;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

/* 004f0d10 | FUN_004f0d10 | decompiled */
void __fastcall FUN_004f0d10(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  puStack_c = &LAB_004f0d4d;
  *param_1 = &PTR_FUN_004f5c88;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_004f0d57(param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004f0d57 | FUN_004f0d57 | decompiled */
void FUN_004f0d57(void)

{
  FUN_004f0a10();
  return;
}

/* 004f0d60 | FUN_004f0d60 | decompiled */
void __fastcall FUN_004f0d60(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  if (*(int *)(param_1 + 0x20) != 0) {
    if ((0 < *(int *)(param_1 + 0x18)) && (0 < *(int *)(param_1 + 0x1c))) {
      FUN_004d8070(*(int *)(param_1 + 8),*(int *)(param_1 + 0xc),
                   (*(int *)(param_1 + 0x10) - *(int *)(param_1 + 8)) + 1,
                   (*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc)) + 1);
    }
    if (*(char *)(param_1 + 0x38) == '\0') {
      *(undefined4 *)(param_1 + 0x1c) = 0;
      *(undefined4 *)(param_1 + 0x18) = 0;
      *(undefined4 *)(param_1 + 0xc) = 0;
      *(undefined4 *)(param_1 + 8) = 0;
      *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
    }
    else {
      iVar1 = FUN_004e5930(param_1 + 0x38,*(undefined4 *)(param_1 + 0x80));
      iVar2 = FUN_004e59b0(param_1 + 0x38,*(undefined4 *)(param_1 + 0x80));
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0x30) + -1;
      *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x30) + iVar2;
      if (*(short *)(param_1 + 0x34) == 0) {
        iVar3 = *(int *)(param_1 + 0x2c) + iVar1;
        *(int *)(param_1 + 8) = *(int *)(param_1 + 0x2c) + -1;
      }
      else if (*(short *)(param_1 + 0x34) == 2) {
        iVar3 = *(int *)(param_1 + 0x2c) + -1;
        *(int *)(param_1 + 8) = *(int *)(param_1 + 0x2c) - iVar1;
      }
      else {
        iVar3 = iVar1 / 2 + *(int *)(param_1 + 0x2c) + 1;
        *(int *)(param_1 + 8) = (*(int *)(param_1 + 0x2c) - iVar1 / 2) + -1;
      }
      *(int *)(param_1 + 0x10) = iVar3;
      uVar4 = *(int *)(param_1 + 0x10) - *(int *)(param_1 + 8);
      uVar5 = (int)uVar4 >> 0x1f;
      *(uint *)(param_1 + 0x18) = ((uVar4 ^ uVar5) - uVar5) + 1;
      uVar4 = (int)(iVar2 + 1U) >> 0x1f;
      *(uint *)(param_1 + 0x1c) = ((iVar2 + 1U ^ uVar4) - uVar4) + 1;
    }
    if (*(char *)(param_1 + 0x38) != '\0') {
      FUN_004f0a60();
    }
  }
  return;
}

/* 004f0e80 | FUN_004f0e80 | decompiled */
char __fastcall FUN_004f0e80(int param_1)

{
  char cVar1;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined2 local_18;
  undefined2 local_14;
  undefined2 local_10;
  short local_c;
  undefined2 local_8;
  undefined4 local_4;
  
  FUN_004dfd20(&local_28,0x28);
  *(undefined4 *)(param_1 + 4) = local_28;
  *(undefined4 *)(param_1 + 0x2c) = local_24;
  *(undefined4 *)(param_1 + 0x30) = local_20;
  *(undefined4 *)(param_1 + 0x20) = local_1c;
  *(undefined2 *)(param_1 + 0x78) = local_18;
  *(undefined2 *)(param_1 + 0x7a) = local_14;
  *(undefined2 *)(param_1 + 0x7c) = local_10;
  *(undefined2 *)(param_1 + 0x34) = local_8;
  switch(local_4) {
  case 0:
    *(undefined2 *)(param_1 + 0x36) = 0;
    break;
  case 1:
    *(undefined2 *)(param_1 + 0x36) = 2;
    break;
  case 2:
    *(undefined2 *)(param_1 + 0x36) = 1;
    break;
  case 3:
    *(undefined2 *)(param_1 + 0x36) = 0x20;
  }
  *(undefined4 *)(param_1 + 0x28) = 0x13;
  *(int *)(param_1 + 0x80) = (int)local_c;
  cVar1 = FUN_004ec130(local_28,(undefined4 *)(param_1 + 0x2c),(undefined4 *)(param_1 + 0x30));
  return '\x01' - (cVar1 == '\0');
}

/* 004f0f40 | FUN_004f0f40 | decompiled */
void __thiscall FUN_004f0f40(int param_1,byte *param_2)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  bool bVar5;
  
  pbVar2 = param_2;
  pbVar4 = (byte *)(param_1 + 0x38);
  do {
    bVar1 = *pbVar2;
    bVar5 = bVar1 < *pbVar4;
    if (bVar1 != *pbVar4) {
LAB_004f0f70:
      iVar3 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
      goto LAB_004f0f75;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar2[1];
    bVar5 = bVar1 < pbVar4[1];
    if (bVar1 != pbVar4[1]) goto LAB_004f0f70;
    pbVar2 = pbVar2 + 2;
    pbVar4 = pbVar4 + 2;
  } while (bVar1 != 0);
  iVar3 = 0;
LAB_004f0f75:
  if (iVar3 != 0) {
    strncpy((char *)(param_1 + 0x38),(char *)param_2,0x3f);
    *(undefined1 *)(param_1 + 0x77) = 0;
    *(undefined4 *)(param_1 + 0x24) = 1;
  }
  return;
}

/* 004f0fa0 | FUN_004f0fa0 | decompiled */
void __thiscall FUN_004f0fa0(int param_1,short param_2,short param_3,short param_4)

{
  if (((*(short *)(param_1 + 0x78) != param_2) ||
      ((-1 < param_3 && (*(short *)(param_1 + 0x7a) != param_3)))) ||
     ((-1 < param_4 && (*(short *)(param_1 + 0x7c) != param_4)))) {
    *(short *)(param_1 + 0x78) = param_2;
    if (-1 < param_3) {
      *(short *)(param_1 + 0x7a) = param_3;
    }
    if (-1 < param_4) {
      *(short *)(param_1 + 0x7c) = param_3;
    }
    *(undefined4 *)(param_1 + 0x24) = 1;
  }
  return;
}

/* 004f1000 | FUN_004f1000 | decompiled */
int * FUN_004f1000(LPCSTR param_1,byte param_2,int *param_3,int *param_4)

{
  int iVar1;
  UINT UVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  HFILE unaff_EBP;
  undefined1 *puVar7;
  undefined1 *puVar8;
  byte *pbVar9;
  int *unaff_EDI;
  int *piVar10;
  byte *pbVar11;
  undefined1 *hFile;
  byte bVar12;
  byte bVar13;
  int *piVar14;
  undefined1 local_18c [4];
  HFILE local_188;
  int iStack_184;
  int iStack_17c;
  int local_174 [3];
  byte *local_168;
  undefined4 local_10c;
  char local_108 [3];
  char local_105;
  short local_104;
  short local_102;
  short local_100;
  short local_fe;
  byte bStack_df;
  short sStack_de;
  char local_c7;
  _OFSTRUCT local_88;
  
  local_188 = OpenFile(param_1,&local_88,0);
  if (local_188 == -1) {
    return (int *)0x0;
  }
  UVar2 = _lread(local_188,local_108,0x80);
  if (UVar2 != 0x80) {
    _lclose(local_188);
    return (int *)0x0;
  }
  if (((local_108[0] != '\n') || (local_105 != '\b')) || (local_c7 != '\x01')) {
    _lclose(local_188);
    return (int *)0x0;
  }
  piVar10 = local_174;
  for (iVar4 = 0x1b; iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar10 = 0;
    piVar10 = piVar10 + 1;
  }
  local_174[0] = 0x6c;
  local_174[1] = 7;
  local_10c = 0x40;
  if ((param_2 & 1) == 0) {
    local_10c = 0x840;
  }
  local_168 = (byte *)(((int)local_100 - (int)local_104) + 1);
  local_174[2] = ((int)local_fe - (int)local_102) + 1;
  *param_3 = (int)local_168;
  piVar14 = (int *)0x0;
  *param_4 = local_174[2];
  hFile = local_18c;
  piVar10 = local_174;
  iVar4 = (**(code **)(**(int **)(DAT_0058cf9c + 4) + 0x18))(*(int **)(DAT_0058cf9c + 4));
  if (iVar4 != 0) {
    return (int *)0x0;
  }
  (**(code **)(*unaff_EDI + 0x7c))(unaff_EDI,DAT_00589808);
  do {
    while (iVar4 = (**(code **)(*piVar14 + 100))(piVar14,0,local_18c,1,0), pbVar9 = local_168,
          iVar4 == -0x7789fe3e) {
      iVar4 = (**(code **)(*piVar14 + 0x6c))(piVar14);
      if (iVar4 != 0) {
        return (int *)0x0;
      }
    }
  } while (iVar4 == -0x7789fde4);
  if (iVar4 != 0) {
    return (int *)0x0;
  }
  iVar4 = (uint)bStack_df * (int)sStack_de;
  _llseek(unaff_EBP,0x80,0);
  puVar7 = &DAT_005a7148;
  UVar2 = _lread(unaff_EBP,&DAT_005a7148,0x1000);
  if (0 < (int)UVar2) {
    iVar3 = iStack_184 * iVar4;
    iVar1 = iVar4;
    do {
      if (iVar3 < 1) {
        _lclose(unaff_EBP);
        (**(code **)(*piVar14 + 0x80))(piVar14,0);
        return piVar10;
      }
      puVar8 = puVar7 + 1;
      UVar2 = UVar2 - 1;
      hFile = (undefined1 *)CONCAT13(*puVar7,(int3)hFile);
      if (UVar2 == 0) {
        puVar8 = &DAT_005a7148;
        UVar2 = _lread(unaff_EBP,&DAT_005a7148,0x1000);
        if ((int)UVar2 < 1) break;
      }
      bVar12 = (byte)((uint)hFile >> 0x18);
      if ((bVar12 & 0xc0) == 0xc0) {
        uVar6 = (uint)(bVar12 & 0x3f);
        puVar7 = puVar8 + 1;
        UVar2 = UVar2 - 1;
        hFile = (undefined1 *)CONCAT13(*puVar8,(int3)hFile);
        if (UVar2 == 0) {
          puVar7 = &DAT_005a7148;
          UVar2 = _lread(unaff_EBP,&DAT_005a7148,0x1000);
          if ((int)UVar2 < 1) break;
        }
        bVar13 = (byte)((uint)hFile >> 0x18);
        pbVar11 = pbVar9;
        for (uVar5 = (uint)((bVar12 & 0x3f) >> 2); uVar5 != 0; uVar5 = uVar5 - 1) {
          *(uint *)pbVar11 = CONCAT22(CONCAT11(bVar13,bVar13),CONCAT11(bVar13,bVar13));
          pbVar11 = pbVar11 + 4;
        }
        for (uVar5 = uVar6 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *pbVar11 = bVar13;
          pbVar11 = pbVar11 + 1;
        }
        pbVar9 = pbVar9 + uVar6;
        iVar3 = iVar3 - uVar6;
        iVar1 = iVar1 - uVar6;
      }
      else {
        *pbVar9 = bVar12;
        pbVar9 = pbVar9 + 1;
        iVar3 = iVar3 + -1;
        iVar1 = iVar1 + -1;
        puVar7 = puVar8;
      }
      if (iVar1 < 1) {
        pbVar9 = pbVar9 + (iStack_17c - iVar4);
        iVar1 = iVar4;
      }
    } while( true );
  }
  (**(code **)(*piVar14 + 0x80))(piVar14,0);
  _lclose((HFILE)hFile);
  return (int *)0x0;
}

/* 004f1350 | FUN_004f1350 | decompiled */
undefined4 * __thiscall FUN_004f1350(undefined4 *param_1,short param_2,short param_3)

{
  int iVar1;
  short sVar2;
  int iVar3;
  
  *(short *)((int)param_1 + 0x1e) = param_3;
  *param_1 = &PTR_FUN_004f5c90;
  iVar3 = (int)param_3;
  iVar1 = FUN_004deff0((param_2 + 0x14) * iVar3 + 0x14);
  sVar2 = 0;
  param_1[4] = iVar1;
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 4) = 0;
    *(short *)param_1[4] = param_3;
    *(int *)(param_1[4] + 0xc) = param_1[4] + 0x14;
    *(int *)(param_1[4] + 0x10) = param_1[4] + iVar3 * 4 + 0x14;
    *(int *)(param_1[4] + 8) = iVar3 * 0x14 + param_1[4] + 0x14;
    if (0 < param_3) {
      do {
        iVar1 = (int)sVar2;
        sVar2 = sVar2 + 1;
        *(undefined4 *)(*(int *)(param_1[4] + 0xc) + iVar1 * 4) = 0;
      } while (sVar2 < param_3);
    }
  }
  *(short *)(param_1 + 7) = param_2;
  *(undefined2 *)(param_1 + 8) = 0;
  param_1[5] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  param_1[6] = 0;
  param_1[3] = 0;
  param_1[1] = 0;
  return param_1;
}

/* 004f1400 | FUN_004f1400 | decompiled */
void __fastcall FUN_004f1400(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_004f5c90;
  iVar2 = param_1[4];
  while (iVar2 != 0) {
    iVar1 = *(int *)(iVar2 + 4);
    FUN_004df010(iVar2);
    iVar2 = iVar1;
  }
  return;
}

/* 004f1430 | FUN_004f1430 | decompiled */
void __fastcall FUN_004f1430(int param_1)

{
  int iVar1;
  bool bVar2;
  short sVar3;
  int iVar4;
  
  bVar2 = true;
  iVar4 = *(int *)(param_1 + 0x10);
  while (iVar4 != 0) {
    iVar1 = *(int *)(iVar4 + 4);
    if (!bVar2) {
      FUN_004df010(iVar4);
    }
    bVar2 = false;
    iVar4 = iVar1;
  }
  sVar3 = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x10) + 4) = 0;
  **(undefined2 **)(param_1 + 0x10) = *(undefined2 *)(param_1 + 0x1e);
  *(int *)(*(int *)(param_1 + 0x10) + 0xc) = *(int *)(param_1 + 0x10) + 0x14;
  *(int *)(*(int *)(param_1 + 0x10) + 0x10) =
       *(int *)(param_1 + 0x10) + *(short *)(param_1 + 0x1e) * 4 + 0x14;
  *(int *)(*(int *)(param_1 + 0x10) + 8) =
       *(short *)(param_1 + 0x1e) * 0x14 + *(int *)(param_1 + 0x10) + 0x14;
  if (0 < *(short *)(param_1 + 0x1e)) {
    do {
      iVar4 = (int)sVar3;
      sVar3 = sVar3 + 1;
      *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x10) + 0xc) + iVar4 * 4) = 0;
    } while (sVar3 < *(short *)(param_1 + 0x1e));
  }
  *(undefined2 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined2 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}

/* 004f14d0 | FUN_004f14d0 | decompiled */
void __thiscall FUN_004f14d0(int param_1,undefined4 param_2)

{
  FUN_004f14f0(param_2,*(undefined2 *)(param_1 + 0x20),1);
  return;
}

/* 004f14f0 | FUN_004f14f0 | decompiled */
void __thiscall FUN_004f14f0(int param_1,undefined4 *param_2,short param_3,short param_4)

{
  short sVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 *puVar5;
  int *local_4;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    return;
  }
  if (*(short *)(param_1 + 0x20) <= param_3) {
    param_3 = *(short *)(param_1 + 0x20) + -1;
  }
  if (param_3 < 0) {
    param_3 = 0;
  }
  if (param_4 == 1) {
    iVar2 = FUN_004f1760(param_3);
    if (iVar2 == 0) {
      local_4 = (int *)0x0;
    }
    else {
      local_4 = *(int **)(iVar2 + 4);
    }
  }
  else {
    iVar2 = 0;
    local_4 = (int *)FUN_004f1760(param_3);
    if (local_4 != (int *)0x0) {
      iVar2 = *local_4;
    }
  }
  piVar3 = (int *)FUN_004f17a0();
  if (piVar3 == (int *)0x0) {
    return;
  }
  sVar1 = *(short *)(param_1 + 0x1c);
  puVar5 = (undefined4 *)piVar3[2];
  for (uVar4 = (uint)(int)sVar1 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *puVar5 = *param_2;
    param_2 = param_2 + 1;
    puVar5 = puVar5 + 1;
  }
  for (uVar4 = (int)sVar1 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined1 *)puVar5 = *(undefined1 *)param_2;
    param_2 = (undefined4 *)((int)param_2 + 1);
    puVar5 = (undefined4 *)((int)puVar5 + 1);
  }
  if (iVar2 != 0) {
    if (local_4 != (int *)0x0) {
      *piVar3 = iVar2;
      piVar3[1] = (int)local_4;
      *(int **)(iVar2 + 4) = piVar3;
      *local_4 = (int)piVar3;
      goto LAB_004f15d2;
    }
    if (iVar2 != 0) {
      *piVar3 = iVar2;
      *(int **)(iVar2 + 4) = piVar3;
      piVar3[1] = 0;
      *(int **)(param_1 + 0x18) = piVar3;
      goto LAB_004f15d2;
    }
  }
  if (local_4 == (int *)0x0) {
    piVar3[1] = 0;
    *(int **)(param_1 + 0x18) = piVar3;
  }
  else {
    piVar3[1] = (int)local_4;
    *local_4 = (int)piVar3;
  }
  *piVar3 = 0;
  *(int **)(param_1 + 0x14) = piVar3;
LAB_004f15d2:
  if (param_4 == 1) {
    *(short *)(param_1 + 8) = *(short *)(param_1 + 8) + 1;
  }
  *(int **)(param_1 + 0xc) = piVar3;
  return;
}

/* 004f15f0 | FUN_004f15f0 | decompiled */
undefined4 __thiscall FUN_004f15f0(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x14);
  *(int *)(param_1 + 0xc) = iVar1;
  *(undefined4 *)(param_1 + 4) = param_2;
  *(undefined2 *)(param_1 + 8) = 0;
  if (iVar1 != 0) {
    return *(undefined4 *)(iVar1 + 8);
  }
  return 0;
}

/* 004f1620 | FUN_004f1620 | decompiled */
undefined4 __thiscall FUN_004f1620(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x18);
  *(int *)(param_1 + 0xc) = iVar1;
  *(short *)(param_1 + 8) = *(short *)(param_1 + 0x20) + -1;
  *(undefined4 *)(param_1 + 4) = param_2;
  if (iVar1 != 0) {
    return *(undefined4 *)(iVar1 + 8);
  }
  return 0;
}

/* 004f1650 | FUN_004f1650 | decompiled */
undefined4 __thiscall FUN_004f1650(int param_1,short param_2)

{
  int iVar1;
  short sVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  sVar2 = 0;
  puVar4 = *(undefined4 **)(param_1 + 0xc);
  puVar5 = puVar4;
  if (0 < param_2) {
    do {
      puVar5 = (undefined4 *)0x0;
      if (puVar4 == (undefined4 *)0x0) break;
      sVar2 = sVar2 + 1;
      puVar4 = (undefined4 *)*puVar4;
      puVar5 = puVar4;
    } while (sVar2 < param_2);
  }
  iVar3 = (int)*(short *)(param_1 + 8) - (int)param_2;
  *(undefined4 **)(param_1 + 0xc) = puVar5;
  iVar1 = 0;
  if (-1 < iVar3) {
    iVar1 = iVar3;
  }
  *(short *)(param_1 + 8) = (short)iVar1;
  if (puVar5 != (undefined4 *)0x0) {
    return puVar5[2];
  }
  return 0;
}

/* 004f16a0 | FUN_004f16a0 | decompiled */
undefined4 __thiscall FUN_004f16a0(int param_1,short param_2)

{
  int iVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  
  sVar2 = 0;
  iVar1 = *(int *)(param_1 + 0xc);
  iVar4 = iVar1;
  if (0 < param_2) {
    do {
      iVar4 = 0;
      if (iVar1 == 0) break;
      sVar2 = sVar2 + 1;
      iVar1 = *(int *)(iVar1 + 4);
      iVar4 = iVar1;
    } while (sVar2 < param_2);
  }
  iVar3 = (int)*(short *)(param_1 + 8) + (int)param_2;
  *(int *)(param_1 + 0xc) = iVar4;
  iVar1 = *(short *)(param_1 + 0x20) + -1;
  if (iVar3 <= iVar1) {
    iVar1 = iVar3;
  }
  *(short *)(param_1 + 8) = (short)iVar1;
  if (iVar4 != 0) {
    return *(undefined4 *)(iVar4 + 8);
  }
  return 0;
}

/* 004f16f0 | FUN_004f16f0 | decompiled */
void __thiscall FUN_004f16f0(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0xc))(param_2);
  return;
}

/* 004f1700 | FUN_004f1700 | decompiled */
void __thiscall FUN_004f1700(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 8))(param_2);
  return;
}

/* 004f1710 | FUN_004f1710 | decompiled */
undefined4 __thiscall FUN_004f1710(int param_1,short param_2)

{
  int iVar1;
  
  if (*(short *)(param_1 + 0x20) <= param_2) {
    param_2 = *(short *)(param_1 + 0x20) + -1;
  }
  if (param_2 < 0) {
    param_2 = 0;
  }
  iVar1 = FUN_004f1760(param_2);
  *(short *)(param_1 + 8) = param_2;
  *(int *)(param_1 + 0xc) = iVar1;
  if (iVar1 != 0) {
    return *(undefined4 *)(iVar1 + 8);
  }
  return 0;
}

/* 004f1750 | FUN_004f1750 | decompiled */
undefined2 __fastcall FUN_004f1750(int param_1)

{
  return *(undefined2 *)(param_1 + 0x20);
}

/* 004f1760 | FUN_004f1760 | decompiled */
void __thiscall FUN_004f1760(int param_1,short param_2)

{
  int iVar1;
  short sVar2;
  
  if (*(short *)(param_1 + 0x20) <= param_2) {
    param_2 = *(short *)(param_1 + 0x20) + -1;
  }
  if (param_2 < 0) {
    param_2 = 0;
  }
  iVar1 = *(int *)(param_1 + 0x14);
  sVar2 = 0;
  if (0 < param_2) {
    do {
      if (iVar1 == 0) {
        return;
      }
      sVar2 = sVar2 + 1;
      iVar1 = *(int *)(iVar1 + 4);
    } while (sVar2 < param_2);
  }
  return;
}

/* 004f17a0 | FUN_004f17a0 | decompiled */
undefined4 * __fastcall FUN_004f17a0(int param_1)

{
  bool bVar1;
  short *psVar2;
  short *psVar3;
  undefined2 *puVar4;
  short sVar5;
  int iVar6;
  undefined4 *puVar7;
  
  puVar7 = (undefined4 *)0x0;
  bVar1 = false;
  psVar2 = (short *)0x0;
  psVar3 = *(short **)(param_1 + 0x10);
  do {
    if ((psVar3 == (short *)0x0) || (bVar1)) {
      sVar5 = 0;
      if ((psVar3 == (short *)0x0) &&
         (((!bVar1 && (psVar2 != (short *)0x0)) &&
          (puVar4 = (undefined2 *)
                    FUN_004deff0((int)*(short *)(param_1 + 0x1e) *
                                 (*(short *)(param_1 + 0x1c) + 0x14) + 0x14),
          puVar4 != (undefined2 *)0x0)))) {
        *(undefined4 *)(puVar4 + 2) = 0;
        *puVar4 = *(undefined2 *)(param_1 + 0x1e);
        *(undefined2 **)(puVar4 + 6) = puVar4 + 10;
        *(undefined2 **)(puVar4 + 8) = puVar4 + *(short *)(param_1 + 0x1e) * 2 + 10;
        *(undefined2 **)(puVar4 + 4) = puVar4 + *(short *)(param_1 + 0x1e) * 10 + 10;
        if (0 < *(short *)(param_1 + 0x1e)) {
          do {
            iVar6 = (int)sVar5;
            sVar5 = sVar5 + 1;
            *(undefined4 *)(*(int *)(puVar4 + 6) + iVar6 * 4) = 0;
          } while (sVar5 < *(short *)(param_1 + 0x1e));
        }
        *(undefined2 **)(psVar2 + 2) = puVar4;
        **(undefined4 **)(puVar4 + 6) = 1;
        puVar7 = *(undefined4 **)(puVar4 + 8);
        puVar7[1] = 0;
        *puVar7 = 0;
        puVar7[2] = *(undefined4 *)(puVar4 + 4);
        puVar7[3] = *(undefined4 *)(puVar4 + 6);
      }
      if (puVar7 != (undefined4 *)0x0) {
        *(short *)(param_1 + 0x20) = *(short *)(param_1 + 0x20) + 1;
      }
      return puVar7;
    }
    sVar5 = 0;
    if (0 < *psVar3) {
      do {
        if (*(int *)(*(int *)(psVar3 + 6) + sVar5 * 4) == 0) {
          iVar6 = (int)sVar5;
          *(undefined4 *)(*(int *)(psVar3 + 6) + iVar6 * 4) = 1;
          puVar7 = (undefined4 *)(iVar6 * 0x10 + *(int *)(psVar3 + 8));
          bVar1 = true;
          puVar7[1] = 0;
          *puVar7 = 0;
          puVar7[2] = *(short *)(param_1 + 0x1c) * iVar6 + *(int *)(psVar3 + 4);
          puVar7[3] = *(int *)(psVar3 + 6) + iVar6 * 4;
          break;
        }
        sVar5 = sVar5 + 1;
      } while (sVar5 < *psVar3);
    }
    psVar2 = psVar3;
    psVar3 = *(short **)(psVar3 + 2);
  } while( true );
}

/* 004f18f0 | KERNEL32.DLL::GetTickCount | decompiled */
DWORD GetTickCount(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004f18f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetTickCount();
  return DVar1;
}

/* 004f1900 | FUN_004f1900 | decompiled */
void FUN_004f1900(short param_1)

{
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004f199a;
  *unaff_FS_OFFSET = &local_10;
  iVar1 = FUN_004d96c0(param_1);
  if (iVar1 == 0) {
    iVar1 = FUN_004f04a0(param_1);
    if (iVar1 == 0) {
      iVar1 = FUN_004e1890(param_1);
      if (iVar1 == 0) {
        FUN_004e5a90();
        local_8 = 0;
        FUN_004e5ab0(5,(int)param_1,0,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
        FUN_004e5af0();
        local_8 = 0xffffffff;
        FUN_004f1992();
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004f1992 | FUN_004f1992 | decompiled */
void FUN_004f1992(void)

{
  return;
}

/* 004f19b0 | FUN_004f19b0 | decompiled */
undefined4 * __fastcall FUN_004f19b0(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004f1a4e;
  *unaff_FS_OFFSET = &local_10;
  FUN_004ecb60();
  local_8 = 0;
  FUN_004f1e90();
  *param_1 = &PTR_LAB_004f5cb0;
  *(undefined1 *)(param_1 + 0xf9) = 0;
  param_1[0x10d] = 0;
  param_1[0x10e] = 0;
  param_1[0x10f] = 0x140;
  param_1[0x112] = 0;
  param_1[0x110] = 200;
  param_1[0x111] = 0x32;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

/* 004f1a80 | FUN_004f1a80 | decompiled */
void __thiscall FUN_004f1a80(int *param_1,int param_2,int param_3)

{
  short sVar1;
  int *piVar2;
  int iVar3;
  DWORD DVar4;
  int iStack_8;
  int iStack_4;
  
  if (DAT_00500be4 == '\0') {
    if (DAT_005a6fac != 0) {
      piVar2 = (int *)FUN_004eca00(DAT_005a6fac);
      (**(code **)(*piVar2 + 4))();
    }
    param_1[0x113] = param_2;
    param_1[0x114] = param_3;
    sVar1 = (**(code **)(*param_1 + 8))();
    if (sVar1 == 0) {
      if (param_2 < 0) {
        iStack_8 = (int)(DAT_00500be8 / 2) - param_1[0x10f] / 2;
      }
      else {
        iStack_8 = param_2;
      }
      if (param_3 < 0) {
        iStack_4 = (int)(DAT_00500bec / 2) - param_1[0x110] / 2;
      }
      else {
        iStack_4 = param_3;
      }
      iStack_8 = iStack_8 + DAT_00589868;
      iStack_4 = iStack_4 + DAT_0058986c;
      FUN_004d8210(&iStack_8,&iStack_4);
      iVar3 = FUN_004f1f50(DAT_00589858,param_1 + 0xf9,0,iStack_8,iStack_4);
      if (iVar3 != 0) {
        DAT_005a6fac = param_1[1];
        iVar3 = FUN_004f20c0(DAT_00589858);
        if (iVar3 == 0) {
          FUN_004f2030();
          return;
        }
        param_1[0x10d] = iStack_8;
        param_1[0x10e] = iStack_4;
        param_1[0x47] = 1;
        param_1[0x48] = 0;
        DVar4 = timeGetTime();
        param_1[0x112] = DVar4;
      }
    }
  }
  return;
}

/* 004f1bf0 | FUN_004f1bf0 | decompiled */
void __fastcall FUN_004f1bf0(int *param_1)

{
  if ((DAT_00500be4 == '\0') && (param_1[0x47] != 0)) {
    if (param_1[0x48] == 0) {
      FUN_004f20b0();
    }
    FUN_004f2030();
    DAT_005a6fac = 0;
    param_1[0x47] = 0;
    param_1[0x48] = 0;
    (**(code **)(*param_1 + 0xc))();
    FUN_004e92e0();
  }
  return;
}

/* 004f1c60 | FUN_004f1c60 | decompiled */
void FUN_004f1c60(void)

{
  return;
}

/* 004f1c70 | FUN_004f1c70 | decompiled */
undefined4 __fastcall FUN_004f1c70(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  undefined4 *unaff_FS_OFFSET;
  char acStack_1c8 [272];
  undefined1 auStack_b8 [8];
  uint uStack_b0;
  undefined4 uStack_a8;
  char acStack_38 [40];
  undefined4 uStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_10 = *unaff_FS_OFFSET;
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_004f1da7;
  *unaff_FS_OFFSET = &uStack_10;
  if (DAT_00500be4 == '\0') {
    sprintf(acStack_38,s__s_FLC_005014cc,param_1 + 8);
    FUN_004dfb20(acStack_38,1,*(undefined4 *)(param_1 + 0x108));
    uStack_8 = 0;
    iVar3 = FUN_004dfe40();
    if (iVar3 == 0) {
      uStack_8 = 0xffffffff;
      FUN_004f1db1();
      uVar2 = 0x14;
      goto LAB_004f1c9f;
    }
    iVar3 = FUN_004dfba0();
    if (iVar3 != 0) {
      FUN_004dfd20(auStack_b8,0x80);
      FUN_004dfdc0();
      *(uint *)(param_1 + 0x43c) = uStack_b0 & 0xffff;
      *(uint *)(param_1 + 0x440) = uStack_b0 >> 0x10;
    }
    uVar4 = 0xffffffff;
    pcVar6 = acStack_1c8;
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
    pcVar7 = (char *)(param_1 + 0x3e4);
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
    *(undefined4 *)(param_1 + 0x118) = 1;
    uStack_8 = 0xffffffff;
    *(undefined4 *)(param_1 + 0x444) = uStack_a8;
    FUN_004f1db1();
  }
  uVar2 = 0;
LAB_004f1c9f:
  *unaff_FS_OFFSET = uStack_10;
  return uVar2;
}

/* 004f1db1 | FUN_004f1db1 | decompiled */
void FUN_004f1db1(void)

{
  FUN_004dfb90();
  return;
}

/* 004f1dc0 | FUN_004f1dc0 | decompiled */
void __fastcall FUN_004f1dc0(int *param_1)

{
  if (DAT_00500be4 == '\0') {
    if (param_1[0x47] != 0) {
      (**(code **)(*param_1 + 4))();
    }
    param_1[0x46] = 0;
  }
  return;
}

/* 004f1e00 | FUN_004f1e00 | decompiled */
void __fastcall FUN_004f1e00(int param_1)

{
  if (DAT_00500be4 == '\0') {
    FUN_004f1a80(*(undefined4 *)(param_1 + 0x434),*(undefined4 *)(param_1 + 0x438));
  }
  return;
}

/* 004f1e20 | FUN_004f1e20 | decompiled */
void __fastcall FUN_004f1e20(int *param_1)

{
  DWORD DVar1;
  int iVar2;
  
  if ((DAT_00500be4 == '\0') && (param_1[0x47] != 0)) {
    DVar1 = timeGetTime();
    if (param_1[0x111] + param_1[0x112] <= (int)DVar1) {
      param_1[0x112] = DVar1;
      iVar2 = FUN_004f2060(DAT_00589858);
      if (iVar2 == 0) {
        (**(code **)(*param_1 + 4))();
        if (param_1[0x45] != 0) {
          FUN_004f1a80(param_1[0x113],param_1[0x114]);
        }
      }
    }
  }
  return;
}

/* 004f1e90 | FUN_004f1e90 | decompiled */
undefined4 * __fastcall FUN_004f1e90(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004f1ee4;
  *unaff_FS_OFFSET = &local_10;
  FUN_004dfb60();
  param_1[1] = 0;
  *param_1 = 0;
  param_1[0x6f] = 0;
  param_1[8] = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

/* 004f1f50 | FUN_004f1f50 | decompiled */
undefined4 __thiscall
FUN_004f1f50(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  
  param_1[3] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[9] = param_5;
  param_1[10] = param_6;
  param_1[2] = 1;
  iVar1 = FUN_004f2140(param_3,param_4);
  if (iVar1 == 0) {
    return 0;
  }
  if (param_1[100] == 0) {
    iVar1 = FUN_004f2220();
    if (iVar1 == 0) {
      return 0;
    }
  }
  FUN_004dfdf0(param_1[99],0);
  param_1[4] = 1;
  iVar1 = FUN_004f2280(param_2);
  if (iVar1 == 0) {
    FUN_004f2030();
    return 0;
  }
  param_1[4] = 0;
  FUN_004dfdf0(param_1[100],0);
  *param_1 = 1;
  param_1[7] = 0;
  param_1[6] = *(ushort *)((int)param_1 + 0x142) - 1;
  return 1;
}

/* 004f2030 | FUN_004f2030 | decompiled */
void __fastcall FUN_004f2030(undefined4 *param_1)

{
  *param_1 = 0;
  if (param_1[0x6f] != 0) {
    FUN_004f2ab0(param_1[0x6f]);
  }
  FUN_004dfdc0();
  return;
}

/* 004f2060 | FUN_004f2060 | decompiled */
undefined4 __thiscall FUN_004f2060(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if (*(int *)(param_1 + 4) != 0) {
    iVar1 = FUN_004f2280(param_2);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 4) = 0;
      return 0;
    }
    iVar1 = *(int *)(param_1 + 0x1c) + 1;
    *(int *)(param_1 + 0x1c) = iVar1;
    if (*(int *)(param_1 + 0x18) == iVar1) {
      *(undefined4 *)(param_1 + 4) = 0;
      return 0;
    }
  }
  return 1;
}

/* 004f20b0 | FUN_004f20b0 | decompiled */
void __fastcall FUN_004f20b0(int param_1)

{
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}

/* 004f20c0 | FUN_004f20c0 | decompiled */
undefined4 __thiscall FUN_004f20c0(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x18) == *(int *)(param_1 + 0x1c)) {
    iVar1 = FUN_004f20f0(param_2);
    if (iVar1 == 0) {
      return 0;
    }
  }
  *(undefined4 *)(param_1 + 4) = 1;
  return 1;
}

/* 004f20f0 | FUN_004f20f0 | decompiled */
int __thiscall FUN_004f20f0(int param_1,undefined4 param_2)

{
  int iVar1;
  
  FUN_004dfdf0(*(undefined4 *)(param_1 + 0x18c),0);
  iVar1 = FUN_004f2280(param_2);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 4) = 0;
  }
  FUN_004dfdf0(*(undefined4 *)(param_1 + 400),0);
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return iVar1;
}

/* 004f2140 | FUN_004f2140 | decompiled */
undefined4 __thiscall FUN_004f2140(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0x14) = 1;
  iVar1 = FUN_004dfbd0(param_2,1,param_3);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x20) = 3;
    return 0;
  }
  iVar1 = FUN_004dfd20(param_1 + 0x13c,0x80);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x20) = 2;
    FUN_004f2030();
    return 0;
  }
  if (*(short *)(param_1 + 0x140) != -0x50ee) {
    *(undefined4 *)(param_1 + 0x20) = 4;
    FUN_004f2030();
    return 0;
  }
  FUN_004dfdf0(*(undefined4 *)(param_1 + 0x18c),0);
  iVar1 = FUN_004f2aa0((uint)*(ushort *)(param_1 + 0x144) * (uint)*(ushort *)(param_1 + 0x146));
  *(int *)(param_1 + 0x1bc) = iVar1;
  if (iVar1 == 0) {
    FUN_004f2030();
    *(undefined4 *)(param_1 + 0x20) = 1;
    return 0;
  }
  return 1;
}

/* 004f2220 | FUN_004f2220 | decompiled */
undefined4 __fastcall FUN_004f2220(int param_1)

{
  int iVar1;
  int local_10 [4];
  
  FUN_004dfdf0(*(undefined4 *)(param_1 + 0x18c),0);
  iVar1 = FUN_004dfd20(local_10,0x10);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x20) = 5;
    return 0;
  }
  *(int *)(param_1 + 400) = *(int *)(param_1 + 0x18c) + local_10[0];
  return 1;
}

/* 004f2280 | FUN_004f2280 | decompiled */
undefined4 __thiscall FUN_004f2280(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int local_10;
  short local_c;
  
  iVar1 = FUN_004dfd20(&local_10,0x10);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x20) = 5;
  }
  else if (local_c == -0xe06) {
    iVar1 = local_10 + -0x10;
    if (iVar1 < 1) {
      if ((*(int *)(param_1 + 8) != 0) && (*(int *)(param_1 + 0xc) != 0)) {
        FUN_004f2980(param_2);
      }
      return 1;
    }
    iVar2 = FUN_004f2aa0(iVar1);
    if (iVar2 != 0) {
      iVar1 = FUN_004dfd20(iVar2,iVar1);
      if (iVar1 != 0) {
        FUN_004f2350(&local_10,iVar2,param_2);
        FUN_004f2ab0(iVar2);
        if (*(int *)(param_1 + 8) != 0) {
          FUN_004f2980(param_2);
        }
        return 1;
      }
      FUN_004f2ab0(iVar2);
    }
  }
  return 0;
}

/* 004f2350 | FUN_004f2350 | decompiled */
void __thiscall FUN_004f2350(int param_1,int param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *(short *)(param_2 + 6)) {
    do {
      iVar1 = *param_3;
      switch((short)param_3[1]) {
      case 4:
        if (*(int *)(param_1 + 0x10) != 0) {
          FUN_004f2410((int)param_3 + 6,param_4);
        }
        break;
      case 7:
        FUN_004f24f0((int)param_3 + 6);
        break;
      case 0xd:
        FUN_004f2600((int)param_3 + 6);
        break;
      case 0xf:
        FUN_004f2470((int)param_3 + 6);
        break;
      case 0x10:
        FUN_004f2680((int)param_3 + 6);
      }
      iVar2 = iVar2 + 1;
      param_3 = (int *)((int)param_3 + iVar1);
    } while (iVar2 < *(short *)(param_2 + 6));
  }
  return;
}

/* 004f2410 | FUN_004f2410 | decompiled */
void FUN_004f2410(short *param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  
  iVar3 = 0;
  pbVar5 = (byte *)(param_1 + 1);
  iVar2 = (int)*param_1;
  while (iVar2 = iVar2 + -1, -1 < iVar2) {
    uVar1 = (uint)pbVar5[1];
    iVar4 = iVar3 + (uint)*pbVar5;
    if (uVar1 == 0) {
      uVar1 = 0x100;
    }
    iVar3 = iVar4 + uVar1;
    FUN_004f2910(iVar4,pbVar5 + 2,uVar1,param_2);
    pbVar5 = pbVar5 + 2 + uVar1 * 3;
  }
  return;
}

/* 004f2470 | FUN_004f2470 | decompiled */
void __thiscall FUN_004f2470(int param_1,char *param_2)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  
  uVar1 = *(ushort *)(param_1 + 0x144);
  iVar6 = 0;
  uVar2 = (uint)*(ushort *)(param_1 + 0x146);
  while (uVar2 = uVar2 - 1, -1 < (int)uVar2) {
    param_2 = param_2 + 1;
    iVar5 = 0;
    if (uVar1 != 0) {
      do {
        iVar3 = (int)*param_2;
        pcVar4 = param_2 + 1;
        if (iVar3 < 0) {
          iVar3 = -iVar3;
          param_2 = pcVar4 + iVar3;
          FUN_004f27a0(iVar5,iVar6,pcVar4,iVar3);
        }
        else {
          param_2 = param_2 + 2;
          FUN_004f2810(iVar5,iVar6,CONCAT31((int3)((uint)pcVar4 >> 8),*pcVar4),iVar3);
        }
        iVar5 = iVar5 + iVar3;
      } while (iVar5 < (int)(uint)uVar1);
    }
    iVar6 = iVar6 + 1;
  }
  return;
}

/* 004f24f0 | FUN_004f24f0 | decompiled */
void __thiscall FUN_004f24f0(int param_1,short *param_2)

{
  byte *pbVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  byte *local_10;
  int local_c;
  
  uVar2 = *(ushort *)(param_1 + 0x144);
  iVar6 = 0;
  local_c = (int)*param_2;
  local_10 = (byte *)(param_2 + 1);
LAB_004f2522:
  do {
    pbVar1 = local_10 + 2;
    uVar7 = (uint)*(short *)local_10;
    if ((int)uVar7 < 0) {
      if ((uVar7 & 0x4000) != 0) {
        iVar6 = iVar6 - uVar7;
        local_10 = pbVar1;
        goto LAB_004f2522;
      }
      FUN_004f26d0(uVar7,uVar2 - 1,iVar6);
      local_10 = local_10 + 4;
      uVar7 = (uint)*(short *)pbVar1;
      pbVar1 = local_10;
      if (uVar7 != 0) goto LAB_004f256f;
    }
    else {
LAB_004f256f:
      local_10 = pbVar1;
      iVar4 = 0;
      do {
        while( true ) {
          iVar5 = iVar4 + (uint)*local_10;
          iVar3 = (char)local_10[1] * 2;
          pbVar1 = local_10 + 2;
          if (iVar3 < 0) break;
          iVar4 = iVar5 + iVar3;
          FUN_004f27a0(iVar5,iVar6,pbVar1,iVar3);
          local_10 = pbVar1 + iVar3;
          uVar7 = uVar7 - 1;
          if (uVar7 == 0) goto joined_r0x004f25b4;
        }
        iVar4 = (char)local_10[1] * -2;
        local_10 = local_10 + 4;
        FUN_004f2870(iVar5,iVar6,CONCAT22((short)((uint)pbVar1 >> 0x10),*(undefined2 *)pbVar1),
                     iVar4 >> 1);
        iVar4 = iVar5 + iVar4;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
joined_r0x004f25b4:
    local_c = local_c + -1;
    iVar6 = iVar6 + 1;
    if (local_c < 1) {
      return;
    }
  } while( true );
}

/* 004f2600 | FUN_004f2600 | decompiled */
void __fastcall FUN_004f2600(int param_1)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  
  uVar1 = *(ushort *)(param_1 + 0x146);
  uVar2 = *(ushort *)(param_1 + 0x144);
  iVar3 = 0;
  if (uVar1 != 0) {
    do {
      FUN_004f2870(0,iVar3,param_1 << 0x10,(int)(uint)uVar2 >> 1);
      if ((uVar2 & 1) != 0) {
        FUN_004f26d0(uVar2 - 1,iVar3,0);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)(uint)uVar1);
  }
  return;
}

/* 004f2680 | FUN_004f2680 | decompiled */
void __thiscall FUN_004f2680(int param_1,int param_2)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = *(ushort *)(param_1 + 0x144);
  uVar2 = *(ushort *)(param_1 + 0x146);
  iVar3 = 0;
  if (uVar2 != 0) {
    do {
      iVar4 = iVar3 + 1;
      FUN_004f27a0(0,iVar3,param_2,(uint)uVar1);
      iVar3 = iVar4;
      param_2 = param_2 + (uint)uVar1;
    } while (iVar4 < (int)(uint)uVar2);
  }
  return;
}

/* 004f26d0 | FUN_004f26d0 | decompiled */
void __thiscall FUN_004f26d0(int param_1,int param_2,int param_3,byte param_4)

{
  if ((((-1 < param_2) && (-1 < param_3)) && (param_2 < (int)(uint)*(ushort *)(param_1 + 0x144))) &&
     (param_3 < (int)(uint)*(ushort *)(param_1 + 0x146))) {
    *(undefined1 *)
     (param_3 * (uint)*(ushort *)(param_1 + 0x144) + *(int *)(param_1 + 0x1bc) + param_2) =
         *(undefined1 *)(param_4 + 0x1c0 + param_1);
  }
  return;
}

/* 004f2720 | FUN_004f2720 | decompiled */
undefined4 __thiscall FUN_004f2720(int param_1,int *param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *param_2;
  iVar1 = iVar2 + *param_4;
  if ((((-1 < *param_3) && (*param_3 < (int)(uint)*(ushort *)(param_1 + 0x146))) && (-1 < iVar1)) &&
     (iVar2 < (int)(uint)*(ushort *)(param_1 + 0x144))) {
    iVar3 = *param_4;
    if (iVar2 < 0) {
      *param_4 = iVar1;
      *param_2 = 0;
      iVar3 = iVar1;
    }
    if ((int)(uint)*(ushort *)(param_1 + 0x144) < iVar1) {
      iVar3 = (iVar3 - iVar1) + (uint)*(ushort *)(param_1 + 0x144);
      *param_4 = iVar3;
    }
    if (-1 < iVar3) {
      return 1;
    }
  }
  return 0;
}

/* 004f27a0 | FUN_004f27a0 | decompiled */
void __thiscall FUN_004f27a0(int param_1,int param_2,int param_3,byte *param_4,int param_5)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = param_2;
  iVar3 = FUN_004f2720(&param_2,&param_3,&param_5);
  if (iVar3 != 0) {
    if (param_2 - iVar2 != 0) {
      param_4 = param_4 + (param_2 - iVar2);
    }
    puVar1 = (undefined1 *)
             ((uint)*(ushort *)(param_1 + 0x144) * param_3 + *(int *)(param_1 + 0x1bc) + param_2);
    while (param_5 = param_5 + -1, -1 < param_5) {
      *puVar1 = *(undefined1 *)(*param_4 + 0x1c0 + param_1);
      puVar1 = puVar1 + 1;
      param_4 = param_4 + 1;
    }
  }
  return;
}

/* 004f2810 | FUN_004f2810 | decompiled */
void __thiscall FUN_004f2810(int param_1,int param_2,int param_3,byte param_4,int param_5)

{
  int iVar1;
  undefined1 *puVar2;
  
  iVar1 = FUN_004f2720(&param_2,&param_3,&param_5);
  if (iVar1 != 0) {
    puVar2 = (undefined1 *)
             ((uint)*(ushort *)(param_1 + 0x144) * param_3 + *(int *)(param_1 + 0x1bc) + param_2);
    param_5 = param_5 + -1;
    if (-1 < param_5) {
      do {
        *puVar2 = *(undefined1 *)(param_4 + 0x1c0 + param_1);
        puVar2 = puVar2 + 1;
        param_5 = param_5 + -1;
      } while (-1 < param_5);
    }
  }
  return;
}

/* 004f2870 | FUN_004f2870 | decompiled */
void __thiscall FUN_004f2870(int param_1,int param_2,int param_3,undefined4 param_4,uint param_5)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  uint uVar4;
  
  param_5 = param_5 << 1;
  iVar1 = FUN_004f2720(&param_2,&param_3,&param_5);
  if (iVar1 != 0) {
    uVar4 = param_5 & 1;
    puVar2 = (undefined1 *)
             ((uint)*(ushort *)(param_1 + 0x144) * param_3 + *(int *)(param_1 + 0x1bc) + param_2);
    param_5 = ((int)param_5 >> 1) + -1;
    if (-1 < (int)param_5) {
      puVar3 = puVar2;
      do {
        *puVar3 = *(undefined1 *)((byte)param_4 + 0x1c0 + param_1);
        puVar2 = puVar3 + 2;
        puVar3[1] = *(undefined1 *)(param_4._1_1_ + 0x1c0 + param_1);
        param_5 = param_5 + -1;
        puVar3 = puVar2;
      } while (-1 < (int)param_5);
    }
    if (uVar4 != 0) {
      *puVar2 = *(undefined1 *)((byte)param_4 + 0x1c0 + param_1);
    }
  }
  return;
}

/* 004f2910 | FUN_004f2910 | decompiled */
void __thiscall FUN_004f2910(int param_1,int param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  int iVar2;
  
  param_4 = param_4 + param_2;
  if (param_2 < param_4) {
    iVar2 = param_3 + param_2 * 3;
    do {
      uVar1 = FUN_004f2950(iVar2);
      *(undefined1 *)(param_1 + 0x1c0 + param_2) = uVar1;
      param_2 = param_2 + 1;
      iVar2 = iVar2 + 3;
    } while (param_2 < param_4);
  }
  return;
}

/* 004f2950 | FUN_004f2950 | decompiled */
void FUN_004f2950(byte *param_1)

{
  FUN_004e9680(*param_1 >> 2,param_1[1] >> 2,param_1[2] >> 2,0);
  return;
}

/* 004f2980 | FUN_004f2980 | decompiled */
void __fastcall FUN_004f2980(int param_1)

{
  undefined1 uVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  uint uVar6;
  uint uVar7;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  uVar6 = (uint)*(ushort *)(param_1 + 0x146);
  puVar5 = *(undefined1 **)(param_1 + 0x1bc);
  uVar7 = (uint)*(ushort *)(param_1 + 0x144);
  local_10 = *(int *)(param_1 + 0x24);
  local_c = *(int *)(param_1 + 0x28);
  local_8 = local_10 + uVar7 + -1;
  local_4 = local_c + uVar6 + -1;
  WaitForSingleObject(DAT_00589300,0xffffffff);
  if (DAT_00589814 != 0) {
    FUN_004de360(*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x28),uVar7,uVar6);
  }
  puVar4 = (undefined1 *)FUN_004edb50(&local_18,&local_14,&local_10);
  if (puVar4 == (undefined1 *)0x0) {
    if (DAT_00589814 != 0) {
      FUN_004de3e0();
    }
    ReleaseMutex(DAT_00589300);
    return;
  }
  if (local_14 != 0) {
    puVar4 = puVar4 + *(int *)(param_1 + 0x28) * local_18 + *(int *)(param_1 + 0x24);
  }
  for (; uVar2 = uVar7, puVar3 = puVar4, uVar6 != 0; uVar6 = uVar6 - 1) {
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      uVar1 = *puVar5;
      puVar5 = puVar5 + 1;
      *puVar3 = uVar1;
      puVar3 = puVar3 + 1;
    }
    puVar4 = puVar4 + local_18;
  }
  FUN_004edc00();
  if (DAT_00589814 != 0) {
    FUN_004de3e0();
  }
  ReleaseMutex(DAT_00589300);
  return;
}

/* 004f2aa0 | FUN_004f2aa0 | decompiled */
void FUN_004f2aa0(undefined4 param_1)

{
  FUN_004deff0(param_1);
  return;
}

/* 004f2ab0 | FUN_004f2ab0 | decompiled */
void FUN_004f2ab0(undefined4 param_1)

{
  FUN_004df010(param_1);
  return;
}

/* 004f2ad0 | FUN_004f2ad0 | decompiled */
void FUN_004f2ad0(void)

{
  FUN_004f3ae0();
  return;
}

/* 004f2ae0 | FUN_004f2ae0 | decompiled */
void FUN_004f2ae0(void)

{
  _atexit(FUN_004f2af0);
  return;
}

/* 004f2af0 | FUN_004f2af0 | decompiled */
void FUN_004f2af0(void)

{
  FUN_004f3b30();
  return;
}

/* 004f2b00 | FUN_004f2b00 | decompiled */
undefined4 * __fastcall FUN_004f2b00(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004f2b90;
  *unaff_FS_OFFSET = &local_10;
  FUN_004ecb60();
  local_8 = 0;
  FUN_004f3c00();
  *param_1 = &PTR_FUN_004f5cd0;
  param_1[99] = 0xffffffff;
  param_1[100] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x4f) = 0;
  param_1[0x65] = 0x140;
  param_1[0x66] = 200;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

/* 004f2bc0 | FUN_004f2bc0 | decompiled */
void FUN_004f2bc0(void)

{
  if (DAT_00500be4 == '\0') {
    FUN_004f2be0(0xffffffff,0xffffffff);
  }
  return;
}

/* 004f2be0 | FUN_004f2be0 | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004f2be0(int *param_1,int param_2,int param_3)

{
  short sVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  int local_18;
  int local_14;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004f2d90;
  *unaff_FS_OFFSET = &local_10;
  if (DAT_00500be4 == '\0') {
    FUN_004e7500();
    sVar1 = (**(code **)(*param_1 + 8))();
    if (sVar1 == 0) {
      local_18 = param_2;
      if ((param_2 < 0) && (local_18 = param_1[99], local_18 < 0)) {
        local_18 = (int)(DAT_00500be8 / 2) - param_1[0x65] / 2;
      }
      if (param_1[100] < 0) {
        local_14 = (int)(DAT_00500bec / 2) - param_1[0x66] / 2;
      }
      else {
        local_14 = param_3;
      }
      local_18 = local_18 + DAT_00589868;
      local_14 = local_14 + DAT_0058986c;
      FUN_004d8210();
      sVar1 = FUN_004f3bd0();
      if (sVar1 == 0) {
        Ordinal_2515();
        Ordinal_483(param_1 + 0x4f);
        local_8 = 0xffffffff;
        iVar2 = FUN_004f3c30();
        if (iVar2 != 0) {
          _DAT_005a6fa4 = param_1[0x4b];
          iVar2 = FUN_004f3da0();
          if (iVar2 != 0) {
            _DAT_005a6fa8 = 0;
            _DAT_005a6fa0 = param_1[1];
            param_1[99] = local_18;
            param_1[100] = local_14;
            param_1[0x47] = 1;
            param_1[0x48] = 0;
            goto LAB_004f2c29;
          }
        }
      }
    }
    FUN_004e7580();
  }
LAB_004f2c29:
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004f2e30 | FUN_004f2e30 | decompiled */
undefined4 __fastcall FUN_004f2e30(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  undefined4 *unaff_FS_OFFSET;
  char acStack_180 [272];
  char acStack_70 [40];
  undefined1 auStack_48 [32];
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_10 = *unaff_FS_OFFSET;
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_004f2f56;
  *unaff_FS_OFFSET = &uStack_10;
  if (DAT_00500be4 == '\0') {
    sprintf(acStack_70,s__s_AVI_005014d4,param_1 + 8);
    FUN_004dfb20(acStack_70,1,*(undefined4 *)(param_1 + 0x108));
    uStack_8 = 0;
    iVar3 = FUN_004dfe40();
    if (iVar3 == 0) {
      uStack_8 = 0xffffffff;
      FUN_004f2f60();
      uVar2 = 0x14;
      goto LAB_004f2e5f;
    }
    iVar3 = FUN_004dfba0();
    if (iVar3 != 0) {
      FUN_004dfdf0(0x20,0);
      FUN_004dfd20(auStack_48,0x38);
      FUN_004dfdc0();
      *(undefined4 *)(param_1 + 0x194) = uStack_28;
      *(undefined4 *)(param_1 + 0x198) = uStack_24;
    }
    uVar4 = 0xffffffff;
    pcVar6 = acStack_180;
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
    pcVar7 = (char *)(param_1 + 0x13c);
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
    *(undefined4 *)(param_1 + 0x118) = 1;
    uStack_8 = 0xffffffff;
    FUN_004f2f60();
  }
  uVar2 = 0;
LAB_004f2e5f:
  *unaff_FS_OFFSET = uStack_10;
  return uVar2;
}

/* 004f2f60 | FUN_004f2f60 | decompiled */
void FUN_004f2f60(void)

{
  FUN_004dfb90();
  return;
}

/* 004f2f70 | FUN_004f2f70 | decompiled */
void __fastcall FUN_004f2f70(int *param_1)

{
  if (DAT_00500be4 == '\0') {
    if (param_1[0x47] != 0) {
      (**(code **)(*param_1 + 4))();
    }
    param_1[0x46] = 0;
  }
  return;
}

/* 004f2fb0 | FUN_004f2fb0 | decompiled */
void __fastcall FUN_004f2fb0(int param_1)

{
  if (DAT_00500be4 == '\0') {
    FUN_004f2be0(*(undefined4 *)(param_1 + 0x18c),*(undefined4 *)(param_1 + 400));
  }
  return;
}

/* 004f2fd0 | FUN_004f2fd0 | decompiled */
undefined4 * __fastcall FUN_004f2fd0(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004f3024;
  *unaff_FS_OFFSET = &local_10;
  FUN_004ecb60();
  *param_1 = &PTR_LAB_004f5cf0;
  *(undefined2 *)(param_1 + 0x49) = 2;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

/* 004f30c0 | FUN_004f30c0 | decompiled */
void __fastcall FUN_004f30c0(int param_1)

{
  MCIERROR MVar1;
  
  if ((DAT_00500be4 == '\0') && (*(int *)(param_1 + 0x11c) != 0)) {
    MVar1 = mciSendCommandA(DAT_005a6f90,0x808,0,0);
    if (MVar1 != 0) {
      FUN_004f31e0(DAT_00589854,MVar1);
    }
    MVar1 = mciSendCommandA(DAT_005a6f90,0x804,0,0);
    if (MVar1 != 0) {
      FUN_004f31e0(DAT_00589854,MVar1);
    }
    DAT_005a6f8c = 0;
    *(undefined4 *)(param_1 + 0x11c) = 0;
    *(undefined4 *)(param_1 + 0x120) = 0;
  }
  return;
}

/* 004f3140 | FUN_004f3140 | decompiled */
uint __fastcall FUN_004f3140(int param_1)

{
  uint in_EAX;
  int iVar1;
  uint uVar2;
  uint local_4;
  
  if (DAT_00500be4 != '\0') {
    return in_EAX & 0xffff0000;
  }
  iVar1 = sscanf((char *)(param_1 + 8),&DAT_004f90ec,&local_4);
  uVar2 = 0;
  if (iVar1 != 0) {
    *(short *)(param_1 + 0x124) = (short)local_4;
    uVar2 = local_4;
  }
  *(undefined4 *)(param_1 + 0x118) = 1;
  return uVar2 & 0xffff0000;
}

/* 004f3190 | FUN_004f3190 | decompiled */
void __fastcall FUN_004f3190(int *param_1)

{
  if (DAT_00500be4 == '\0') {
    if (param_1[0x47] != 0) {
      (**(code **)(*param_1 + 4))();
    }
    param_1[0x46] = 0;
  }
  return;
}

/* 004f31e0 | FUN_004f31e0 | decompiled */
void FUN_004f31e0(void)

{
  return;
}

/* 004f31f0 | FUN_004f31f0 | decompiled */
MCIDEVICEID FUN_004f31f0(undefined4 param_1,uint param_2)

{
  MCIERROR MVar1;
  undefined4 local_3c;
  uint local_38;
  uint local_34;
  undefined1 local_30 [4];
  uint local_2c;
  undefined4 local_28;
  uint local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined1 local_14 [4];
  MCIDEVICEID local_10;
  uint local_c;
  
  local_c = (int)DAT_005a6f9c << 0x10 | 0x204;
  MVar1 = mciSendCommandA(0,0x803,0x3002,(DWORD_PTR)local_14);
  if (MVar1 != 0) {
    FUN_004f31e0(param_1,MVar1);
    return 0;
  }
  local_1c = 10;
  MVar1 = mciSendCommandA(local_10,0x80d,0x402,(DWORD_PTR)local_20);
  if (MVar1 != 0) {
    mciSendCommandA(local_10,0x804,0,0);
    FUN_004f31e0(param_1,MVar1);
    return 0;
  }
  local_24 = param_2;
  local_28 = 1;
  MVar1 = mciSendCommandA(local_10,0x814,0x112,(DWORD_PTR)local_30);
  if (MVar1 != 0) {
    mciSendCommandA(local_10,0x804,0,0);
    FUN_004f31e0(param_1,MVar1);
    return 0;
  }
  local_38 = param_2 & 0xff;
  local_3c = param_1;
  local_34 = ((local_2c >> 0x10 & 0xff) << 0x10 | local_2c & 0xff) << 8 |
             (local_2c >> 8 & 0xff) << 0x10 | local_38;
  MVar1 = mciSendCommandA(local_10,0x806,0xd,(DWORD_PTR)&local_3c);
  if (MVar1 != 0) {
    mciSendCommandA(local_10,0x804,0,0);
    FUN_004f31e0(param_1,MVar1);
    return 0;
  }
  return local_10;
}

/* 004f3360 | FUN_004f3360 | decompiled */
void FUN_004f3360(void)

{
  return;
}

/* 004f3370 | FUN_004f3370 | decompiled */
undefined4 * __fastcall FUN_004f3370(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004f33bf;
  *unaff_FS_OFFSET = &local_10;
  FUN_004ecb60();
  *param_1 = &PTR_LAB_004f5d10;
  *(undefined1 *)(param_1 + 0x49) = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

/* 004f3470 | FUN_004f3470 | decompiled */
void __fastcall FUN_004f3470(int *param_1)

{
  if ((DAT_00500be4 == '\0') && (param_1[0x47] != 0)) {
    FUN_004f3770(DAT_005a6f78);
    DAT_005a6f74 = 0;
    param_1[0x47] = 0;
    param_1[0x48] = 0;
    (**(code **)(*param_1 + 0xc))();
  }
  return;
}

/* 004f34b0 | FUN_004f34b0 | decompiled */
undefined4 __fastcall FUN_004f34b0(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  undefined4 *unaff_FS_OFFSET;
  char acStack_148 [272];
  char acStack_38 [40];
  undefined4 uStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_10 = *unaff_FS_OFFSET;
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_004f358a;
  *unaff_FS_OFFSET = &uStack_10;
  if (DAT_00500be4 == '\0') {
    sprintf(acStack_38,s__s_MID_005014dc,param_1 + 8);
    FUN_004dfb20(acStack_38,1,*(undefined4 *)(param_1 + 0x108));
    uStack_8 = 0;
    iVar3 = FUN_004dfe40();
    if (iVar3 == 0) {
      uStack_8 = 0xffffffff;
      FUN_004f3594();
      uVar2 = 0x14;
      goto LAB_004f34df;
    }
    uVar4 = 0xffffffff;
    pcVar6 = acStack_148;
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
    pcVar7 = (char *)(param_1 + 0x124);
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
    *(undefined4 *)(param_1 + 0x118) = 1;
    uStack_8 = 0xffffffff;
    FUN_004f3594();
  }
  uVar2 = 0;
LAB_004f34df:
  *unaff_FS_OFFSET = uStack_10;
  return uVar2;
}

/* 004f3594 | FUN_004f3594 | decompiled */
void FUN_004f3594(void)

{
  FUN_004dfb90();
  return;
}

/* 004f35a0 | FUN_004f35a0 | decompiled */
void __fastcall FUN_004f35a0(int *param_1)

{
  if (DAT_00500be4 == '\0') {
    if (param_1[0x47] != 0) {
      (**(code **)(*param_1 + 4))();
    }
    param_1[0x46] = 0;
  }
  return;
}

/* 004f35d0 | FUN_004f35d0 | decompiled */
void __fastcall FUN_004f35d0(int param_1)

{
  MCIERROR MVar1;
  
  if (((DAT_00500be4 == '\0') && (*(int *)(param_1 + 0x11c) != 0)) &&
     (*(int *)(param_1 + 0x120) == 0)) {
    *(undefined4 *)(param_1 + 0x120) = 1;
    MVar1 = mciSendCommandA(DAT_005a6f78,0x809,0,0);
    if (MVar1 != 0) {
      FUN_004f3730(DAT_00589854,MVar1);
    }
  }
  return;
}

/* 004f3630 | FUN_004f3630 | decompiled */
void __fastcall FUN_004f3630(int param_1)

{
  MCIERROR MVar1;
  
  if (((DAT_00500be4 == '\0') && (*(int *)(param_1 + 0x11c) != 0)) &&
     (*(int *)(param_1 + 0x120) != 0)) {
    *(undefined4 *)(param_1 + 0x120) = 0;
    MVar1 = mciSendCommandA(DAT_005a6f78,0x855,0,0);
    if (MVar1 != 0) {
      FUN_004f3730(DAT_00589854,MVar1);
    }
  }
  return;
}

/* 004f3690 | FUN_004f3690 | decompiled */
MCIDEVICEID FUN_004f3690(uint param_1,undefined4 param_2)

{
  MCIERROR MVar1;
  undefined1 local_20 [4];
  MCIDEVICEID local_1c;
  char *local_18;
  undefined4 local_14;
  uint local_c [3];
  
  local_14 = param_2;
  local_18 = s_sequencer_005014e4;
  MVar1 = mciSendCommandA(0,0x803,0x2202,(DWORD_PTR)local_20);
  if (MVar1 != 0) {
    FUN_004f3730(param_1,MVar1);
    return 0;
  }
  local_c[0] = param_1 & 0xffff;
  MVar1 = mciSendCommandA(local_1c,0x806,1,(DWORD_PTR)local_c);
  if (MVar1 != 0) {
    FUN_004f3730(param_1,MVar1);
    mciSendCommandA(local_1c,0x804,0,0);
    return 0;
  }
  return local_1c;
}

/* 004f3730 | FUN_004f3730 | decompiled */
void FUN_004f3730(HWND param_1,MCIERROR param_2)

{
  CHAR local_100 [256];
  
  mciGetErrorStringA(param_2,local_100,0x100);
  MessageBoxA(param_1,local_100,s_MCI_Error_005014f0,0x30);
  return;
}

/* 004f3770 | FUN_004f3770 | decompiled */
void FUN_004f3770(MCIDEVICEID param_1)

{
  MCIERROR MVar1;
  
  MVar1 = mciSendCommandA(param_1,0x804,0,0);
  if (MVar1 != 0) {
    FUN_004f3730(DAT_00589854,MVar1);
  }
  return;
}

/* 004f37a0 | FUN_004f37a0 | decompiled */
void FUN_004f37a0(void)

{
  return;
}

/* 004f37b0 | FUN_004f37b0 | decompiled */
undefined4 * __fastcall FUN_004f37b0(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  return param_1;
}

/* 004f37c0 | FUN_004f37c0 | decompiled */
void __fastcall FUN_004f37c0(int param_1)

{
  if (*(HICON *)(param_1 + 0xc) != (HICON)0x0) {
    DestroyIcon(*(HICON *)(param_1 + 0xc));
  }
  return;
}

/* 004f37d0 | FUN_004f37d0 | decompiled */
undefined4 __thiscall
FUN_004f37d0(undefined4 *param_1,int param_2,int param_3,int param_4,int param_5,LPCSTR param_6,
            HICON param_7,HMENU param_8,DWORD param_9,undefined4 param_10,HWND param_11,
            HINSTANCE param_12,LPCSTR param_13,WNDPROC param_14)

{
  ATOM AVar1;
  int iVar2;
  HWND hWnd;
  HDC pHVar3;
  int local_2c;
  WNDCLASSA local_28;
  
  iVar2 = FUN_004f39a0(param_13);
  if (iVar2 == 0) {
    FUN_004f3a00(param_13);
    local_28.style = 0x23;
    local_28.lpfnWndProc = (WNDPROC)Ordinal_1021();
    if (param_14 != (WNDPROC)0x0) {
      local_28.lpfnWndProc = param_14;
    }
    local_28.cbClsExtra = 0;
    local_28.cbWndExtra = 0;
    local_28.hInstance = param_12;
    if (param_7 == (HICON)0x0) {
      param_7 = LoadIconA((HINSTANCE)0x0,&DAT_00007f00);
    }
    local_28.hIcon = param_7;
    local_28.hCursor = LoadCursorA((HINSTANCE)0x0,&DAT_00007f00);
    local_28.hbrBackground = (HBRUSH)0x0;
    local_28.lpszMenuName = (LPCSTR)0x0;
    local_28.lpszClassName = param_13;
    AVar1 = RegisterClassA(&local_28);
    if (AVar1 == 0) {
      return 2;
    }
  }
  local_2c = param_5;
  if (param_4 < 0) {
    param_4 = GetSystemMetrics(0);
  }
  if (param_5 < 0) {
    local_2c = GetSystemMetrics(1);
  }
  if (param_2 < 0) {
    iVar2 = GetSystemMetrics(0);
    param_2 = iVar2 / 2 - param_4 / 2;
  }
  if (param_3 < 0) {
    iVar2 = GetSystemMetrics(1);
    param_3 = iVar2 / 2 - local_2c / 2;
  }
  hWnd = CreateWindowExA(8,param_13,param_6,param_9,param_2,param_3,param_4,local_2c,param_11,
                         (HMENU)0x0,param_12,&param_10);
  param_1[1] = hWnd;
  if (hWnd == (HWND)0x0) {
    return 3;
  }
  *param_1 = 1;
  pHVar3 = GetDC(hWnd);
  param_1[2] = pHVar3;
  if (param_8 != (HMENU)0x0) {
    SetMenu((HWND)param_1[1],param_8);
  }
  return 0;
}

/* 004f3970 | FUN_004f3970 | decompiled */
void __fastcall FUN_004f3970(undefined4 *param_1)

{
  ReleaseDC((HWND)param_1[1],(HDC)param_1[2]);
  DestroyWindow((HWND)param_1[1]);
  *param_1 = 0;
  return;
}

/* 004f39a0 | FUN_004f39a0 | decompiled */
undefined4 FUN_004f39a0(byte *param_1)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  short sVar5;
  bool bVar6;
  
  sVar5 = 0;
  do {
    pbVar2 = &DAT_00501500 + sVar5 * 0x10;
    pbVar4 = param_1;
    do {
      bVar1 = *pbVar2;
      bVar6 = bVar1 < *pbVar4;
      if (bVar1 != *pbVar4) {
LAB_004f39d6:
        iVar3 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
        goto LAB_004f39db;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar2[1];
      bVar6 = bVar1 < pbVar4[1];
      if (bVar1 != pbVar4[1]) goto LAB_004f39d6;
      pbVar2 = pbVar2 + 2;
      pbVar4 = pbVar4 + 2;
    } while (bVar1 != 0);
    iVar3 = 0;
LAB_004f39db:
    if (iVar3 == 0) {
      return 1;
    }
    sVar5 = sVar5 + 1;
    if (0xf < sVar5) {
      return 0;
    }
  } while( true );
}

/* 004f3a00 | FUN_004f3a00 | decompiled */
undefined4 FUN_004f3a00(char *param_1)

{
  short sVar1;
  
  sVar1 = 0;
  do {
    if ((&DAT_00501500)[sVar1 * 0x10] == '\0') {
      strncpy(&DAT_00501500 + sVar1 * 0x10,param_1,0xf);
      *(undefined1 *)(sVar1 * 0x10 + 0x50150f) = 0;
      return 1;
    }
    sVar1 = sVar1 + 1;
  } while (sVar1 < 0x10);
  return 0;
}

/* 004f3a50 | FUN_004f3a50 | decompiled */
LRESULT FUN_004f3a50(HWND param_1,UINT param_2,WPARAM param_3,LPARAM param_4)

{
  LRESULT LVar1;
  
  if (param_2 == 2) {
    FUN_004f3aa0(param_1);
    return 0;
  }
  if (param_2 != 0xf) {
    LVar1 = DefWindowProcA(param_1,param_2,param_3,param_4);
    return LVar1;
  }
  FUN_004f3ab0(param_1);
  return 0;
}

/* 004f3aa0 | FUN_004f3aa0 | decompiled */
void FUN_004f3aa0(void)

{
  return;
}

/* 004f3ab0 | FUN_004f3ab0 | decompiled */
void FUN_004f3ab0(HWND param_1)

{
  tagPAINTSTRUCT local_40;
  
  BeginPaint(param_1,&local_40);
  EndPaint(param_1,&local_40);
  return;
}

/* 004f3ae0 | FUN_004f3ae0 | decompiled */
undefined4 __fastcall FUN_004f3ae0(undefined4 param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004f3b1e;
  *unaff_FS_OFFSET = &local_10;
  FUN_004f37b0();
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

/* 004f3b30 | FUN_004f3b30 | decompiled */
void __fastcall FUN_004f3b30(undefined4 param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  puStack_c = &LAB_004f3b67;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0xffffffff;
  FUN_004f3b71(param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004f3b71 | FUN_004f3b71 | decompiled */
void FUN_004f3b71(void)

{
  FUN_004f37c0();
  return;
}

/* 004f3b80 | FUN_004f3b80 | decompiled */
void FUN_004f3b80(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  FUN_004f37d0(param_1,param_2,param_3,param_4,param_5,0,0,0x40000000,1,DAT_00589854,DAT_00589820,
               param_6,param_7);
  return;
}

/* 004f3bd0 | FUN_004f3bd0 | decompiled */
void FUN_004f3bd0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_004f3b80(param_1,param_2,param_3,param_4,&DAT_004f90bc,s_SAGE4MCI_00501600,FUN_004f3a50);
  return;
}

/* 004f3c00 | FUN_004f3c00 | decompiled */
undefined4 * __fastcall FUN_004f3c00(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  return param_1;
}

/* 004f3c30 | FUN_004f3c30 | decompiled */
undefined4 __thiscall FUN_004f3c30(undefined4 *param_1,int param_2)

{
  MCIERROR MVar1;
  undefined4 uVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_4c [4];
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  MCIDEVICEID local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  puStack_c = &LAB_004f3d56;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0;
  if (param_1[2] != 0) {
    FUN_004f3d70();
  }
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = Ordinal_2557(1);
  local_1c = 0;
  local_14 = *(undefined4 *)(param_2 + 0x20);
  local_18 = 0x40000000;
  MVar1 = mciSendCommandA(0,0x803,0x30200,(DWORD_PTR)&local_2c);
  if (MVar1 == 0) {
    param_1[2] = local_28;
    local_3c = 0;
    local_38 = DAT_005a8184;
    local_30 = 0;
    local_34 = 5;
    MVar1 = mciSendCommandA(local_28,0x841,0x50000,(DWORD_PTR)&local_3c);
    if (MVar1 != 0) goto LAB_004f3ca8;
    local_44 = 0x4003;
    MVar1 = mciSendCommandA(param_1[2],0x814,0x100,(DWORD_PTR)local_4c);
    if (MVar1 == 0) {
      *param_1 = 1;
      local_8 = 0xffffffff;
      param_1[5] = local_48;
      FUN_004f3d60();
      uVar2 = 1;
      goto LAB_004f3cb9;
    }
    param_1[4] = MVar1;
    mciSendCommandA(param_1[2],0x804,0,0);
  }
  else {
LAB_004f3ca8:
    param_1[4] = MVar1;
  }
  local_8 = 0xffffffff;
  FUN_004f3d60();
  uVar2 = 0;
LAB_004f3cb9:
  *unaff_FS_OFFSET = local_10;
  return uVar2;
}

/* 004f3d60 | FUN_004f3d60 | decompiled */
void FUN_004f3d60(void)

{
  Ordinal_706();
  return;
}

/* 004f3d70 | FUN_004f3d70 | decompiled */
void __fastcall FUN_004f3d70(undefined4 *param_1)

{
  if (param_1[2] != 0) {
    mciSendCommandA(param_1[2],0x804,0,0);
  }
  param_1[1] = 0;
  *param_1 = 0;
  return;
}

/* 004f3da0 | FUN_004f3da0 | decompiled */
undefined4 __fastcall FUN_004f3da0(undefined4 *param_1)

{
  MCIERROR MVar1;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_10 = 0;
  local_8 = 0;
  local_c = 0;
  MVar1 = mciSendCommandA(param_1[2],0x806,0,(DWORD_PTR)&local_10);
  if (MVar1 != 0) {
    param_1[4] = MVar1;
    mciSendCommandA(param_1[2],0x804,0,0);
    *param_1 = 0;
    return 0;
  }
  param_1[1] = 1;
  return 1;
}

/* 004f3e10 | FUN_004f3e10 | decompiled */
undefined4 __fastcall FUN_004f3e10(undefined4 *param_1)

{
  MCIERROR MVar1;
  
  MVar1 = mciSendCommandA(param_1[2],0x809,0,0);
  if (MVar1 != 0) {
    param_1[4] = MVar1;
    mciSendCommandA(param_1[2],0x804,0,0);
    *param_1 = 0;
    return 0;
  }
  param_1[1] = 0;
  return 1;
}

/* 004f3e5a | DPLAYX.DLL::DirectPlayEnumerateA | decompiled */
void DirectPlayEnumerateA(void)

{
                    /* WARNING: Could not recover jumptable at 0x004f3e5a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DirectPlayEnumerateA();
  return;
}

/* 004f3e60 | DPLAYX.DLL::DirectPlayCreate | decompiled */
void DirectPlayCreate(void)

{
                    /* WARNING: Could not recover jumptable at 0x004f3e60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DirectPlayCreate();
  return;
}

/* 004f3e66 | DPLAYX.DLL::DirectPlayLobbyCreateA | decompiled */
void DirectPlayLobbyCreateA(void)

{
                    /* WARNING: Could not recover jumptable at 0x004f3e66. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DirectPlayLobbyCreateA();
  return;
}

/* 004f3e6c | MFC40.DLL::Ordinal_731 | decompiled */
void Ordinal_731(void)

{
                    /* WARNING: Could not recover jumptable at 0x004f3e6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_731();
  return;
}

/* 004f3e72 | MFC40.DLL::Ordinal_721 | decompiled */
void Ordinal_721(void)

{
                    /* WARNING: Could not recover jumptable at 0x004f3e72. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_721();
  return;
}

/* 004f3e78 | MFC40.DLL::Ordinal_469 | decompiled */
void Ordinal_469(void)

{
                    /* WARNING: Could not recover jumptable at 0x004f3e78. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_469();
  return;
}

/* 004f3e7e | MFC40.DLL::Ordinal_729 | decompiled */
void Ordinal_729(void)

{
                    /* WARNING: Could not recover jumptable at 0x004f3e7e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_729();
  return;
}

/* 004f3e84 | MFC40.DLL::Ordinal_706 | decompiled */
void Ordinal_706(void)

{
                    /* WARNING: Could not recover jumptable at 0x004f3e84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_706();
  return;
}

/* 004f3e8a | MFC40.DLL::Ordinal_3656 | decompiled */
void Ordinal_3656(void)

{
                    /* WARNING: Could not recover jumptable at 0x004f3e8a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_3656();
  return;
}

/* 004f3e90 | MFC40.DLL::Ordinal_486 | decompiled */
void Ordinal_486(void)

{
                    /* WARNING: Could not recover jumptable at 0x004f3e90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_486();
  return;
}

/* 004f3e9c | MFC40.DLL::Ordinal_1035 | decompiled */
void Ordinal_1035(void)

{
                    /* WARNING: Could not recover jumptable at 0x004f3e9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_1035();
  return;
}

/* 004f3ea2 | MFC40.DLL::Ordinal_762 | decompiled */
void Ordinal_762(void)

{
                    /* WARNING: Could not recover jumptable at 0x004f3ea2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_762();
  return;
}

/* 004f3ea8 | MFC40.DLL::Ordinal_704 | decompiled */
void Ordinal_704(void)

{
                    /* WARNING: Could not recover jumptable at 0x004f3ea8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_704();
  return;
}

/* 004f3eae | MFC40.DLL::Ordinal_1733 | decompiled */
void Ordinal_1733(void)

{
                    /* WARNING: Could not recover jumptable at 0x004f3eae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_1733();
  return;
}

/* 004f3eb4 | MFC40.DLL::Ordinal_4840 | decompiled */
void Ordinal_4840(void)

{
                    /* WARNING: Could not recover jumptable at 0x004f3eb4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_4840();
  return;
}

/* 004f3eba | MFC40.DLL::Ordinal_4623 | decompiled */
void Ordinal_4623(void)

{
                    /* WARNING: Could not recover jumptable at 0x004f3eba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_4623();
  return;
}

/* 004f3ec0 | MFC40.DLL::Ordinal_479 | decompiled */
void Ordinal_479(void)

{
                    /* WARNING: Could not recover jumptable at 0x004f3ec0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_479();
  return;
}

/* 004f3ec6 | MFC40.DLL::Ordinal_5676 | decompiled */
void Ordinal_5676(void)

{
                    /* WARNING: Could not recover jumptable at 0x004f3ec6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_5676();
  return;
}

/* 004f3ecc | MFC40.DLL::Ordinal_1041 | decompiled */
void Ordinal_1041(void)

{
                    /* WARNING: Could not recover jumptable at 0x004f3ecc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_1041();
  return;
}

/* 004f3ed2 | MFC40.DLL::Ordinal_2515 | decompiled */
void Ordinal_2515(void)

{
                    /* WARNING: Could not recover jumptable at 0x004f3ed2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_2515();
  return;
}

/* 004f3ede | MFC40.DLL::Ordinal_265 | decompiled */
void Ordinal_265(void)

{
                    /* WARNING: Could not recover jumptable at 0x004f3ede. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_265();
  return;
}

/* 004f4028 | MFC40.DLL::Ordinal_719 | decompiled */
void Ordinal_719(void)

{
                    /* WARNING: Could not recover jumptable at 0x004f4028. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_719();
  return;
}

/* 004f4034 | MFC40.DLL::Ordinal_4676 | decompiled */
void Ordinal_4676(void)

{
                    /* WARNING: Could not recover jumptable at 0x004f4034. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_4676();
  return;
}

/* 004f403a | MFC40.DLL::Ordinal_3715 | decompiled */
void Ordinal_3715(void)

{
                    /* WARNING: Could not recover jumptable at 0x004f403a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_3715();
  return;
}

/* 004f4040 | MFC40.DLL::Ordinal_4186 | decompiled */
void Ordinal_4186(void)

{
                    /* WARNING: Could not recover jumptable at 0x004f4040. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_4186();
  return;
}

/* 004f4046 | MFC40.DLL::Ordinal_2081 | decompiled */
void Ordinal_2081(void)

{
                    /* WARNING: Could not recover jumptable at 0x004f4046. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_2081();
  return;
}

/* 004f405e | MFC40.DLL::Ordinal_4704 | decompiled */
void Ordinal_4704(void)

{
                    /* WARNING: Could not recover jumptable at 0x004f405e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_4704();
  return;
}

/* 004f40ca | MFC40.DLL::Ordinal_504 | decompiled */
void Ordinal_504(void)

{
                    /* WARNING: Could not recover jumptable at 0x004f40ca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_504();
  return;
}

/* 004f40d0 | MFC40.DLL::Ordinal_549 | decompiled */
void Ordinal_549(void)

{
                    /* WARNING: Could not recover jumptable at 0x004f40d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_549();
  return;
}

/* 004f40d6 | MFC40.DLL::Ordinal_4714 | decompiled */
void Ordinal_4714(void)

{
                    /* WARNING: Could not recover jumptable at 0x004f40d6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_4714();
  return;
}

/* 004f40dc | MFC40.DLL::Ordinal_4635 | decompiled */
void Ordinal_4635(void)

{
                    /* WARNING: Could not recover jumptable at 0x004f40dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_4635();
  return;
}

/* 004f40e2 | MFC40.DLL::Ordinal_292 | decompiled */
void Ordinal_292(void)

{
                    /* WARNING: Could not recover jumptable at 0x004f40e2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_292();
  return;
}

/* 004f40e8 | MFC40.DLL::Ordinal_873 | decompiled */
void Ordinal_873(void)

{
                    /* WARNING: Could not recover jumptable at 0x004f40e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_873();
  return;
}

/* 004f40ee | MFC40.DLL::Ordinal_3655 | decompiled */
void Ordinal_3655(void)

{
                    /* WARNING: Could not recover jumptable at 0x004f40ee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_3655();
  return;
}

/* 004f40f4 | MFC40.DLL::Ordinal_2299 | decompiled */
void Ordinal_2299(void)

{
                    /* WARNING: Could not recover jumptable at 0x004f40f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_2299();
  return;
}

/* 004f40fa | MFC40.DLL::Ordinal_4165 | decompiled */
void Ordinal_4165(void)

{
                    /* WARNING: Could not recover jumptable at 0x004f40fa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_4165();
  return;
}

/* 004f4100 | MFC40.DLL::Ordinal_5053 | decompiled */
void Ordinal_5053(void)

{
                    /* WARNING: Could not recover jumptable at 0x004f4100. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_5053();
  return;
}

/* 004f4106 | MFC40.DLL::Ordinal_3431 | decompiled */
void Ordinal_3431(void)

{
                    /* WARNING: Could not recover jumptable at 0x004f4106. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_3431();
  return;
}

/* 004f410c | MFC40.DLL::Ordinal_2390 | decompiled */
void Ordinal_2390(void)

{
                    /* WARNING: Could not recover jumptable at 0x004f410c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_2390();
  return;
}

/* 004f419c | MFC40.DLL::Ordinal_578 | decompiled */
void Ordinal_578(void)

{
                    /* WARNING: Could not recover jumptable at 0x004f419c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_578();
  return;
}

/* 004f41a8 | MFC40.DLL::Ordinal_4282 | decompiled */
void Ordinal_4282(void)

{
                    /* WARNING: Could not recover jumptable at 0x004f41a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_4282();
  return;
}

/* 004f423e | MFC40.DLL::Ordinal_600 | decompiled */
void Ordinal_600(void)

{
                    /* WARNING: Could not recover jumptable at 0x004f423e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_600();
  return;
}

/* 004f424a | MFC40.DLL::Ordinal_4668 | decompiled */
void Ordinal_4668(void)

{
                    /* WARNING: Could not recover jumptable at 0x004f424a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_4668();
  return;
}

/* 004f4250 | MFC40.DLL::Ordinal_1090 | decompiled */
void Ordinal_1090(void)

{
                    /* WARNING: Could not recover jumptable at 0x004f4250. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_1090();
  return;
}

/* 004f4268 | MFC40.DLL::Ordinal_483 | decompiled */
void Ordinal_483(void)

{
                    /* WARNING: Could not recover jumptable at 0x004f4268. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_483();
  return;
}

/* 004f426e | MFC40.DLL::Ordinal_1021 | decompiled */
void Ordinal_1021(void)

{
                    /* WARNING: Could not recover jumptable at 0x004f426e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_1021();
  return;
}

/* 004f4274 | MFC40.DLL::Ordinal_2557 | decompiled */
void Ordinal_2557(void)

{
                    /* WARNING: Could not recover jumptable at 0x004f4274. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_2557();
  return;
}

/* 004f427a | MSVCRT40.DLL::sprintf | decompiled */
int __cdecl sprintf(char *_Dest,char *_Format,...)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004f427a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = sprintf(_Dest,_Format);
  return iVar1;
}

/* 004f4280 | MSVCRT40.DLL::__CxxFrameHandler | decompiled */
void __CxxFrameHandler(void)

{
                    /* WARNING: Could not recover jumptable at 0x004f4280. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  __CxxFrameHandler();
  return;
}

/* 004f4290 | __onexit | decompiled */
/* Library Function - Single Match
    __onexit
   
   Library: Visual Studio 1998 Release */

void __onexit(_onexit_t param_1)

{
  DWORD DVar1;
  
  if (DAT_00501650 == 0) {
    DVar1 = GetVersion();
    if (((DVar1 & 0xff) == 3) && ((DVar1 & 0x80000000) != 0)) {
      DAT_00501650 = DAT_00501650 + 1;
    }
    else {
      DAT_00501650 = DAT_00501650 + -1;
    }
  }
  if (0 < DAT_00501650) {
    while (0 < DAT_00501654) {
      Sleep(0);
    }
    DAT_00501654 = DAT_00501654 + 1;
  }
  if (DAT_005a81a8 == -1) {
    _onexit(param_1);
  }
  else {
    __dllonexit(param_1,&DAT_005a81a8,&DAT_005a81a4);
  }
  if (0 < DAT_00501650) {
    DAT_00501654 = DAT_00501654 + -1;
  }
  return;
}

/* 004f4330 | _atexit | decompiled */
/* Library Function - Single Match
    _atexit
   
   Library: Visual Studio 1998 Release */

int __cdecl _atexit(_func_4879 *param_1)

{
  int iVar1;
  
  iVar1 = __onexit(param_1);
  return -(uint)(iVar1 == 0);
}

/* 004f4350 | __alldiv | decompiled */
/* Library Function - Single Match
    __alldiv
   
   Library: Visual Studio */

undefined8 __alldiv(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar10;
  char cVar11;
  uint uVar9;
  
  cVar11 = (int)param_2 < 0;
  if ((bool)cVar11) {
    bVar10 = param_1 != 0;
    param_1 = -param_1;
    param_2 = -(uint)bVar10 - param_2;
  }
  if ((int)param_4 < 0) {
    cVar11 = cVar11 + '\x01';
    bVar10 = param_3 != 0;
    param_3 = -param_3;
    param_4 = -(uint)bVar10 - param_4;
  }
  uVar3 = param_1;
  uVar5 = param_3;
  uVar6 = param_2;
  uVar9 = param_4;
  if (param_4 == 0) {
    uVar3 = param_2 / param_3;
    iVar4 = (int)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 | (ulonglong)param_1) /
                 (ulonglong)param_3);
  }
  else {
    do {
      uVar8 = uVar9 >> 1;
      uVar5 = uVar5 >> 1 | (uint)((uVar9 & 1) != 0) << 0x1f;
      uVar7 = uVar6 >> 1;
      uVar3 = uVar3 >> 1 | (uint)((uVar6 & 1) != 0) << 0x1f;
      uVar6 = uVar7;
      uVar9 = uVar8;
    } while (uVar8 != 0);
    uVar1 = CONCAT44(uVar7,uVar3) / (ulonglong)uVar5;
    iVar4 = (int)uVar1;
    lVar2 = (ulonglong)param_3 * (uVar1 & 0xffffffff);
    uVar3 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar5 = uVar3 + iVar4 * param_4;
    if (((CARRY4(uVar3,iVar4 * param_4)) || (param_2 < uVar5)) ||
       ((param_2 <= uVar5 && (param_1 < (uint)lVar2)))) {
      iVar4 = iVar4 + -1;
    }
    uVar3 = 0;
  }
  if (cVar11 == '\x01') {
    bVar10 = iVar4 != 0;
    iVar4 = -iVar4;
    uVar3 = -(uint)bVar10 - uVar3;
  }
  return CONCAT44(uVar3,iVar4);
}

/* 004f4400 | __allmul | decompiled */
/* Library Function - Single Match
    __allmul
   
   Library: Visual Studio */

longlong __allmul(uint param_1,int param_2,uint param_3,int param_4)

{
  if (param_4 == 0 && param_2 == 0) {
    return (ulonglong)param_1 * (ulonglong)param_3;
  }
  return CONCAT44((int)((ulonglong)param_1 * (ulonglong)param_3 >> 0x20) +
                  param_2 * param_3 + param_1 * param_4,
                  (int)((ulonglong)param_1 * (ulonglong)param_3));
}

/* 004f4434 | MSVCRT40.DLL::strstr | decompiled */
char * __cdecl strstr(char *_Str,char *_SubStr)

{
  char *pcVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004f4434. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pcVar1 = strstr(_Str,_SubStr);
  return pcVar1;
}

/* 004f4440 | `eh_vector_constructor_iterator' | decompiled */
/* Library Function - Single Match
    void __stdcall `eh vector constructor iterator'(void *,unsigned int,int,void (__thiscall*)(void
   *),void (__thiscall*)(void *))
   
   Library: Visual Studio 1998 Release */

void _eh_vector_constructor_iterator_
               (void *param_1,uint param_2,int param_3,_func_void_void_ptr *param_4,
               _func_void_void_ptr *param_5)

{
  void *unaff_EDI;
  undefined4 *unaff_FS_OFFSET;
  int local_20;
  undefined4 local_14;
  undefined *puStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_004f5d30;
  puStack_10 = &DAT_004f480e;
  *unaff_FS_OFFSET = &local_14;
  local_8 = 0;
  local_20 = 0;
  if (0 < param_3) {
    do {
      (*param_4)(unaff_EDI);
      local_20 = local_20 + 1;
    } while (local_20 < param_3);
  }
  local_8 = 0xffffffff;
  FUN_004f44b0();
  *unaff_FS_OFFSET = local_14;
  return;
}

/* 004f44b0 | FUN_004f44b0 | decompiled */
void FUN_004f44b0(void)

{
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + -0x20) == 0) {
    __ArrayUnwind(*(void **)(unaff_EBP + 8),*(uint *)(unaff_EBP + 0xc),*(int *)(unaff_EBP + -0x1c),
                  *(_func_void_void_ptr **)(unaff_EBP + 0x18));
  }
  return;
}

/* 004f44d0 | `eh_vector_destructor_iterator' | decompiled */
/* Library Function - Single Match
    void __stdcall `eh vector destructor iterator'(void *,unsigned int,int,void (__thiscall*)(void
   *))
   
   Library: Visual Studio 1998 Release */

void _eh_vector_destructor_iterator_
               (void *param_1,uint param_2,int param_3,_func_void_void_ptr *param_4)

{
  void *unaff_EDI;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  undefined *puStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_004f5d40;
  puStack_10 = &DAT_004f480e;
  *unaff_FS_OFFSET = &local_14;
  local_8 = 0;
  while (param_3 = param_3 + -1, -1 < param_3) {
    (*param_4)(unaff_EDI);
  }
  local_8 = 0xffffffff;
  FUN_004f4540();
  *unaff_FS_OFFSET = local_14;
  return;
}

/* 004f4540 | FUN_004f4540 | decompiled */
void FUN_004f4540(void)

{
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + -0x1c) == 0) {
    __ArrayUnwind(*(void **)(unaff_EBP + 8),*(uint *)(unaff_EBP + 0xc),*(int *)(unaff_EBP + 0x10),
                  *(_func_void_void_ptr **)(unaff_EBP + 0x14));
  }
  return;
}

/* 004f4560 | __ArrayUnwind | decompiled */
/* Library Function - Single Match
    void __stdcall __ArrayUnwind(void *,unsigned int,int,void (__thiscall*)(void *))
   
   Library: Visual Studio 1998 Release */

void __ArrayUnwind(void *param_1,uint param_2,int param_3,_func_void_void_ptr *param_4)

{
  void *unaff_EDI;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  undefined *puStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_004f5d50;
  puStack_10 = &DAT_004f480e;
  *unaff_FS_OFFSET = &local_14;
  local_8 = 0;
  while (param_3 = param_3 + -1, -1 < param_3) {
    (*param_4)(unaff_EDI);
  }
  *unaff_FS_OFFSET = local_14;
  return;
}

/* 004f45f6 | MSVCRT40.DLL::ftol | decompiled */
void __cdecl ftol(void)

{
                    /* WARNING: Could not recover jumptable at 0x004f45f6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ftol();
  return;
}

/* 004f4600 | FUN_004f4600 | decompiled */
/* WARNING: Unable to track spacebase fully for stack */

void FUN_004f4600(void)

{
  uint in_EAX;
  undefined1 *puVar1;
  undefined4 unaff_retaddr;
  
  puVar1 = &stack0x00000004;
  for (; 0xfff < in_EAX; in_EAX = in_EAX - 0x1000) {
    puVar1 = puVar1 + -0x1000;
  }
  *(undefined4 *)(puVar1 + (-4 - in_EAX)) = unaff_retaddr;
  return;
}

/* 004f4630 | entry | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry(void)

{
  byte bVar1;
  undefined4 *puVar2;
  uint uVar3;
  HMODULE pHVar4;
  int _Code;
  byte *pbVar5;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uVar7;
  _STARTUPINFOA local_8c;
  int local_40;
  char **local_3c;
  char **local_38 [3];
  _startupinfo local_2c [4];
  undefined1 *local_1c;
  undefined4 uStack_14;
  undefined *puStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  byte *pbVar6;
  
  uStack_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_004f5d60;
  puStack_10 = &DAT_004f480e;
  *unaff_FS_OFFSET = &uStack_14;
  local_1c = &stack0xffffff68;
  local_8 = 0;
  __set_app_type(2);
  DAT_005a81a4 = 0xffffffff;
  DAT_005a81a8 = 0xffffffff;
  puVar2 = (undefined4 *)__p__fmode();
  *puVar2 = DAT_00501670;
  puVar2 = (undefined4 *)__p__commode();
  *puVar2 = DAT_0050166c;
  _DAT_005a81a0 = *(undefined4 *)_adjust_fdiv_exref;
  FUN_004f4860();
  if (DAT_00501668 == 0) {
    __setusermatherr(FUN_004f4850);
  }
  __setdefaultprecision();
  initterm(&DAT_004f9088,&DAT_004f908c);
  local_2c[0].newmode = DAT_00501664;
  __getmainargs(&local_40,&local_3c,local_38,DAT_00501660,local_2c);
  initterm(&DAT_004f9000,&DAT_004f9084);
  puVar2 = (undefined4 *)__p__acmdln();
  pbVar5 = (byte *)*puVar2;
  bVar1 = *pbVar5;
  if (bVar1 == 0x22) {
    do {
      pbVar6 = pbVar5;
      pbVar5 = pbVar6 + 1;
      if (*pbVar5 == 0) break;
    } while (*pbVar5 != 0x22);
    if (*pbVar5 == 0x22) {
      pbVar5 = pbVar6 + 2;
    }
  }
  else {
    while (0x20 < bVar1) {
      pbVar5 = pbVar5 + 1;
      bVar1 = *pbVar5;
    }
  }
  bVar1 = *pbVar5;
  while ((bVar1 != 0 && (*pbVar5 < 0x21))) {
    pbVar5 = pbVar5 + 1;
    bVar1 = *pbVar5;
  }
  local_8c.dwFlags = 0;
  GetStartupInfoA(&local_8c);
  uVar3 = 10;
  if ((local_8c.dwFlags & 1) != 0) {
    uVar3 = local_8c._48_4_ & 0xffff;
  }
  uVar7 = 0;
  pHVar4 = GetModuleHandleA((LPCSTR)0x0);
  _Code = _WinMain_16(pHVar4,uVar7,pbVar5,uVar3);
                    /* WARNING: Subroutine does not return */
  exit(_Code);
}

/* 004f47d2 | MSVCRT40.DLL::memset | decompiled */
void * __cdecl memset(void *_Dst,int _Val,size_t _Size)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004f47d2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = memset(_Dst,_Val,_Size);
  return pvVar1;
}

/* 004f47d8 | MSVCRT40.DLL::strcat | decompiled */
char * __cdecl strcat(char *_Dest,char *_Source)

{
  char *pcVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004f47d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pcVar1 = strcat(_Dest,_Source);
  return pcVar1;
}

/* 004f47de | MSVCRT40.DLL::strcpy | decompiled */
char * __cdecl strcpy(char *_Dest,char *_Source)

{
  char *pcVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004f47de. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pcVar1 = strcpy(_Dest,_Source);
  return pcVar1;
}

/* 004f47e4 | MSVCRT40.DLL::strlen | decompiled */
size_t __cdecl strlen(char *_Str)

{
  size_t sVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004f47e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  sVar1 = strlen(_Str);
  return sVar1;
}

/* 004f47ea | MSVCRT40.DLL::stat | decompiled */
void __cdecl stat(void)

{
                    /* WARNING: Could not recover jumptable at 0x004f47ea. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  stat();
  return;
}

/* 004f47f0 | MSVCRT40.DLL::memcpy | decompiled */
void * __cdecl memcpy(void *_Dst,void *_Src,size_t _Size)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004f47f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = memcpy(_Dst,_Src,_Size);
  return pvVar1;
}

/* 004f47f6 | MSVCRT40.DLL::atoi | decompiled */
int __cdecl atoi(char *_Str)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004f47f6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = atoi(_Str);
  return iVar1;
}

/* 004f47fc | MSVCRT40.DLL::printf | decompiled */
int __cdecl printf(char *_Format,...)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004f47fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = printf(_Format);
  return iVar1;
}

/* 004f4808 | MSVCRT40.DLL::__dllonexit | decompiled */
void __dllonexit(void)

{
                    /* WARNING: Could not recover jumptable at 0x004f4808. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  __dllonexit();
  return;
}

/* 004f4820 | MSVCRT40.DLL::initterm | decompiled */
void __cdecl initterm(void)

{
                    /* WARNING: Could not recover jumptable at 0x004f4820. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  initterm();
  return;
}

/* 004f4830 | __setdefaultprecision | decompiled */
/* Library Function - Single Match
    __setdefaultprecision
   
   Library: Visual Studio 1998 Release */

void __setdefaultprecision(void)

{
  _controlfp(0x10000,0x30000);
  return;
}

/* 004f4850 | FUN_004f4850 | decompiled */
undefined4 FUN_004f4850(void)

{
  return 0;
}

/* 004f4860 | FUN_004f4860 | decompiled */
void FUN_004f4860(void)

{
  return;
}

/* 004f4862 | MSVCRT40.DLL::_controlfp | decompiled */
uint __cdecl _controlfp(uint _NewValue,uint _Mask)

{
  uint uVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004f4862. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = _controlfp(_NewValue,_Mask);
  return uVar1;
}

/* 004f4870 | WSOCK32.DLL::closesocket | decompiled */
int closesocket(SOCKET s)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004f4870. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = closesocket(s);
  return iVar1;
}

/* 004f4876 | WSOCK32.DLL::getsockname | decompiled */
int getsockname(SOCKET s,sockaddr *name,int *namelen)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004f4876. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = getsockname(s,name,namelen);
  return iVar1;
}

/* 004f487c | WSOCK32.DLL::bind | decompiled */
int bind(SOCKET s,sockaddr *addr,int namelen)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004f487c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = bind(s,addr,namelen);
  return iVar1;
}

/* 004f4882 | WSOCK32.DLL::htonl | decompiled */
u_long htonl(u_long hostlong)

{
  u_long uVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004f4882. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = htonl(hostlong);
  return uVar1;
}

/* 004f4888 | WSOCK32.DLL::htons | decompiled */
u_short htons(u_short hostshort)

{
  u_short uVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004f4888. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = htons(hostshort);
  return uVar1;
}

/* 004f488e | WSOCK32.DLL::socket | decompiled */
SOCKET socket(int af,int type,int protocol)

{
  SOCKET SVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004f488e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SVar1 = socket(af,type,protocol);
  return SVar1;
}

/* 004f4894 | WSOCK32.DLL::inet_ntoa | decompiled */
char * inet_ntoa(in_addr in)

{
  char *pcVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004f4894. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pcVar1 = inet_ntoa(in);
  return pcVar1;
}

/* 004f489a | WSOCK32.DLL::gethostbyname | decompiled */
hostent * gethostbyname(char *name)

{
  hostent *phVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004f489a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  phVar1 = gethostbyname(name);
  return phVar1;
}

/* 004f48a0 | WSOCK32.DLL::gethostname | decompiled */
int gethostname(char *name,int namelen)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004f48a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = gethostname(name,namelen);
  return iVar1;
}

/* 004f48a6 | WSOCK32.DLL::inet_addr | decompiled */
ulong inet_addr(char *cp)

{
  ulong uVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004f48a6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = inet_addr(cp);
  return uVar1;
}

/* 004f48ac | WSOCK32.DLL::WSAStartup | decompiled */
int WSAStartup(WORD wVersionRequired,LPWSADATA lpWSAData)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004f48ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = WSAStartup(wVersionRequired,lpWSAData);
  return iVar1;
}

/* 004f48b2 | WSOCK32.DLL::WSACleanup | decompiled */
int WSACleanup(void)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004f48b2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = WSACleanup();
  return iVar1;
}

/* 004f48b8 | WSOCK32.DLL::sendto | decompiled */
int sendto(SOCKET s,char *buf,int len,int flags,sockaddr *to,int tolen)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004f48b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = sendto(s,buf,len,flags,to,tolen);
  return iVar1;
}

/* 004f48be | DSOUND.DLL::DirectSoundCreate | decompiled */
void DirectSoundCreate(void)

{
                    /* WARNING: Could not recover jumptable at 0x004f48be. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DirectSoundCreate();
  return;
}

/* 004f48c4 | DDRAW.DLL::DirectDrawCreate | decompiled */
void DirectDrawCreate(void)

{
                    /* WARNING: Could not recover jumptable at 0x004f48c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DirectDrawCreate();
  return;
}

/* 004f48ca | _WinMain@16 | decompiled */
/* Library Function - Single Match
    _WinMain@16
   
   Library: Visual Studio 1998 Release */

void _WinMain_16(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  Ordinal_1368(param_1,param_2,param_3,param_4);
  return;
}

/* 004f48e3 | FUN_004f48e3 | decompiled */
undefined4 FUN_004f48e3(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = Ordinal_1035();
  *(char *)(iVar1 + 0x14) = (char)param_1;
  *(undefined4 *)(iVar1 + 0x1040) = param_2;
  if (param_1 == 0) {
    _setmbcp(-3);
  }
  return 1;
}

/* 004f4932 | MFC40.DLL::Ordinal_1368 | decompiled */
void Ordinal_1368(void)

{
                    /* WARNING: Could not recover jumptable at 0x004f4932. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_1368();
  return;
}

