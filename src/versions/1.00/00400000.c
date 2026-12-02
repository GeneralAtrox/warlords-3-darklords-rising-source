/* Ghidra decompiler listing, Darklords Rising 1.00. Function names and types may be inferred. See functions.tsv. */
/* 00401000 | FUN_00401000 | decompiled */
void FUN_00401000(void)

{
  FUN_004d0a20(0x4d,FUN_00401050,FUN_004011e0,FUN_00401240,FUN_00401350,0,0xffffffff,0xffffffff,
               0xffffffff,0);
  FUN_00401390(1);
  FUN_004d1340();
  FUN_004d1000();
  return;
}

/* 00401050 | FUN_00401050 | decompiled */
uint FUN_00401050(short *param_1)

{
  uint uVar1;
  int iVar2;
  undefined1 local_60 [32];
  undefined1 local_40 [64];
  
  uVar1 = (int)*param_1 - 3;
  switch(*param_1) {
  case 3:
    uVar1 = *(uint *)(param_1 + 2);
    if (uVar1 == 2) {
      uVar1 = FUN_004d0e10();
      return uVar1 & 0xffff0000;
    }
    if (0x25 < (int)uVar1) {
      if (0x2d < (int)uVar1) {
        return uVar1 & 0xffff0000;
      }
      iVar2 = (int)(short)((short)uVar1 + -0x26);
      uVar1 = FUN_004884d0(&DAT_00558bf7 + iVar2 * 0x20,&DAT_00558cf7 + iVar2 * 0x40,0,0,0,0);
      return uVar1 & 0xffff0000;
    }
    break;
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
    iVar2 = FUN_004d1470(*(undefined4 *)(param_1 + 2));
    iVar2 = *(int *)(iVar2 + 4);
    if ((iVar2 < 0x26) || (0x2d < iVar2)) {
      FUN_004d2d20(local_60,local_40);
      uVar1 = FUN_004c19a0(local_60,local_40,*(undefined4 *)(param_1 + 6),
                           *(undefined4 *)(param_1 + 8));
    }
    else {
      iVar2 = (int)(short)((short)iVar2 + -0x26);
      uVar1 = iVar2 * 0x1f8;
      if (((&DAT_0052efa8)[uVar1] != '\0') && ((&DAT_0052f08a)[iVar2 * 0xfc] == -1)) {
        uVar1 = FUN_004884d0(&DAT_00558bf7 + iVar2 * 0x20,&DAT_00558cf7 + iVar2 * 0x40,0,0,0,0);
        return uVar1 & 0xffff0000;
      }
    }
  }
  return uVar1 & 0xffff0000;
}

/* 004011e0 | FUN_004011e0 | decompiled */
void FUN_004011e0(void)

{
  int iVar1;
  short sVar2;
  undefined4 uVar3;
  
  sVar2 = 0;
  do {
    iVar1 = (int)sVar2;
    if (((&DAT_0052efa8)[iVar1 * 0x1f8] == '\0') || ((&DAT_0052f08a)[iVar1 * 0xfc] != -1)) {
      uVar3 = 2;
    }
    else {
      uVar3 = 0;
    }
    sVar2 = sVar2 + 1;
    FUN_004d5f70(iVar1 + 0x26,uVar3);
  } while (sVar2 < 8);
  FUN_004d5f70(2,0);
  FUN_004d1000();
  return;
}

/* 00401240 | FUN_00401240 | decompiled */
void FUN_00401240(undefined4 param_1,undefined4 param_2)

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

/* 00401350 | FUN_00401350 | decompiled */
void FUN_00401350(short param_1)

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

/* 00401390 | FUN_00401390 | decompiled */
void FUN_00401390(void)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  
  sVar1 = FUN_00420410();
  iVar2 = (int)sVar1;
  sVar1 = 0;
  uVar3 = FUN_004d7fe0(0xcf,0);
  FUN_004d6310(3,uVar3,iVar2);
  do {
    iVar2 = (int)sVar1;
    if ((&DAT_0052efa8)[iVar2 * 0x1f8] == '\0') {
LAB_00401446:
      uVar3 = 0xd1;
LAB_0040144d:
      uVar3 = FUN_004d7fe0(uVar3,0);
      FUN_004d62f0(iVar2 + 0xe,uVar3);
    }
    else {
      if ((&DAT_0052f08a)[iVar2 * 0xfc] != -1) {
        if ((&DAT_0052efa8)[iVar2 * 0x1f8] == '\0') goto LAB_00401446;
        uVar3 = 0xd0;
        goto LAB_0040144d;
      }
      FUN_004d62f0(iVar2 + 0xe,&DAT_0052efac + iVar2 * 0x7e);
      FUN_004d6310(iVar2 + 0x16,&DAT_004f2090,(int)(short)(&DAT_00558ef8)[iVar2]);
      FUN_004d6310(iVar2 + 0x1e,&DAT_004f2090,(int)(short)(&DAT_00558f08)[iVar2]);
    }
    sVar1 = sVar1 + 1;
    if (7 < sVar1) {
      return;
    }
  } while( true );
}

/* 00401480 | FUN_00401480 | decompiled */
void FUN_00401480(void)

{
  short sVar1;
  
  FUN_0043f080();
  DAT_004f2874 = 0;
  DAT_004f9bc8 = 1;
  sVar1 = FUN_00420410();
  DAT_004f9bd0 = FUN_004d80a0((int)sVar1 * (int)DAT_005302a2);
  if (DAT_004f9bd0 != 0) {
    FUN_00493360(DAT_004f9bd0);
  }
  DAT_004f2878 = DAT_004f9bd0;
  sVar1 = FUN_00420410();
  DAT_004f9bcc = FUN_004d80a0((int)sVar1 << 5);
  if (DAT_004f9bcc != 0) {
    FUN_00493540(DAT_004f9bcc);
  }
  DAT_004f9bd4 = 0;
  FUN_00415150(0,0,200,0xfa,0,1);
  FUN_004153b0(0xd,0xffffffff);
  FUN_004d0a20(0x3f,FUN_00401590,&LAB_00401880,&LAB_004018f0,FUN_00401a00,FUN_00401a70,0xffffffff,
               0xffffffff,0xffffffff,1);
  FUN_004d60d0(4);
  FUN_00401b00(1);
  FUN_004d1340();
  FUN_004d1000();
  return;
}

/* 00401590 | FUN_00401590 | decompiled */
uint FUN_00401590(short *param_1)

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
      uVar3 = FUN_004d0e10();
      return uVar3 & 0xffff0000;
    }
    if (uVar3 != 3) {
      return uVar3 & 0xffff0000;
    }
    uVar3 = FUN_004ae7e0(*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8),0);
    return uVar3 & 0xffff0000;
  case 4:
  case 0xb:
    if (*(int *)(param_1 + 2) == 9) {
      sVar1 = FUN_00420410();
      sVar1 = (short)(((int)sVar1 * *(int *)(param_1 + 10)) / 0xeb);
      uVar6 = (ushort)((uint)param_1 >> 0x10);
      iVar5 = CONCAT22(uVar6,sVar1);
      sVar2 = FUN_00420410();
      iVar7 = (int)sVar1;
      iVar4 = iVar7;
      if (sVar2 + -1 < iVar7) {
        sVar1 = FUN_00420410();
        iVar4 = sVar1 + -1;
      }
      if (iVar4 < 0) {
        iVar5 = (uint)uVar6 << 0x10;
      }
      else {
        sVar1 = FUN_00420410();
        if (sVar1 + -1 < iVar7) {
          iVar5 = FUN_00420410();
          iVar5 = iVar5 + -1;
        }
      }
      uVar3 = (int)(short)iVar5 - (int)DAT_004f9bc8;
      if (uVar3 != 0xffffffff) {
        DAT_004f9bc8 = (short)iVar5 + 1;
        FUN_004153b0(0xd,CONCAT22((short)((uint)iVar5 >> 0x10),DAT_004f9bc8));
        FUN_004d6110(6);
        FUN_00401b00(1);
        FUN_004d1340();
        FUN_004d1000();
        iVar5 = FUN_004d1470(7);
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
          uVar3 = FUN_00404360(iVar7,iVar4,DAT_004f9bcc,1,CONCAT22(extraout_var_00,DAT_004f9bc8));
          return uVar3 & 0xffff0000;
        }
      }
    }
    break;
  case 5:
    if (*(int *)(param_1 + 2) == 0x13) {
      uVar3 = FUN_004d6700();
      return uVar3 & 0xffff0000;
    }
    break;
  case 10:
    uVar3 = FUN_004bb200();
    return uVar3 & 0xffff0000;
  case 0xe:
    uVar3 = FUN_004d1470(*(undefined4 *)(param_1 + 2));
    if (*(int *)(uVar3 + 4) != 9) {
      FUN_004d2d20(local_60,local_40);
      uVar3 = FUN_004c19a0(local_60,local_40,*(undefined4 *)(param_1 + 6),
                           *(undefined4 *)(param_1 + 8));
      return uVar3 & 0xffff0000;
    }
    break;
  case 0x12:
    uVar3 = *(uint *)(param_1 + 2);
    if (uVar3 == 4) {
      DAT_004f2874 = 0;
      FUN_004d6110(7);
      FUN_004153e0(0xd,0xffffffff);
      FUN_004d6110(6);
      FUN_00401b00(1);
      FUN_004d1340();
      uVar3 = FUN_004d1000();
      return uVar3 & 0xffff0000;
    }
    if (uVar3 != 5) {
      return uVar3 & 0xffff0000;
    }
    DAT_004f2874 = 1;
    FUN_004d6110(7);
    FUN_004153e0(0xd,CONCAT22(extraout_var,DAT_004f9bc8));
    FUN_004d6110(6);
    FUN_00401b00(1);
    FUN_004d1340();
    uVar3 = FUN_004d1000();
  }
  return uVar3 & 0xffff0000;
}

/* 00401a00 | FUN_00401a00 | decompiled */
void FUN_00401a00(short param_1)

{
  if (param_1 == 2) {
    FUN_004d0fc0();
    return;
  }
  if (param_1 != 4) {
    if (param_1 != 6) {
      return;
    }
    if (DAT_004f9bd4 != '\0') {
      FUN_00401bc0(0);
    }
    FUN_004d1340();
    FUN_004d1000();
    return;
  }
  if (DAT_004f9bcc != 0) {
    FUN_004d80c0(DAT_004f9bcc);
  }
  if (DAT_004f9bd0 != 0) {
    FUN_004d80c0(DAT_004f9bd0);
    return;
  }
  return;
}

/* 00401a70 | FUN_00401a70 | decompiled */
void FUN_00401a70(int param_1,undefined4 param_2,undefined4 param_3)

{
  short sVar1;
  short sVar2;
  int aiStack_20 [8];
  
  if (param_1 == 6) {
    FUN_004152c0(0,param_2,param_3);
    return;
  }
  if (param_1 != 7) {
    return;
  }
  if (DAT_004f2874 != '\0') {
    FUN_00404360(param_2,param_3,DAT_004f9bcc,0,DAT_004f9bc8);
    return;
  }
  sVar1 = 0;
  do {
    sVar2 = sVar1 + 1;
    aiStack_20[sVar1] = (int)(short)(&DAT_0052ef98)[sVar1];
    sVar1 = sVar2;
  } while (sVar2 < 8);
  FUN_004040c0(param_2,param_3,aiStack_20);
  return;
}

/* 00401b00 | FUN_00401b00 | decompiled */
void FUN_00401b00(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (DAT_004f2874 != '\0') {
    iVar3 = (int)DAT_004f9bc8;
    iVar1 = *(int *)(DAT_004f9bcc + -0x20 + ((int)DAT_00530160 + iVar3 * 8) * 4);
    if (iVar1 == 1) {
      uVar2 = FUN_004d7fe0(0xa1,0);
      FUN_004d6310(8,uVar2,iVar3,iVar1);
      return;
    }
    uVar2 = FUN_004d7fe0(0xa1,1);
    FUN_004d6310(8,uVar2);
    return;
  }
  iVar1 = (int)(short)(&DAT_0052ef98)[DAT_00530160];
  if ((&DAT_0052ef98)[DAT_00530160] == 1) {
    uVar2 = FUN_004d7fe0(0xa0,0);
    FUN_004d6310(8,uVar2,iVar1);
    return;
  }
  uVar2 = FUN_004d7fe0(0xa0,1);
  FUN_004d6310(8,uVar2);
  return;
}

/* 00401bc0 | FUN_00401bc0 | decompiled */
void FUN_00401bc0(void)

{
  int iVar1;
  
  DAT_004f9bd4 = 1;
  iVar1 = FUN_004d0f70();
  if (iVar1 == 0x44) {
    DAT_004f9bd4 = 0;
    FUN_0043f080();
    if (DAT_004f9bd0 != 0) {
      FUN_00493360(DAT_004f9bd0);
    }
    if (DAT_004f9bcc != 0) {
      FUN_00493540(DAT_004f9bcc);
    }
    FUN_004153e0(0xd,0xffffffff);
    FUN_004d6110(6);
    FUN_004d6110(7);
    FUN_00401b00(1);
    FUN_004d1340();
    FUN_004d1000();
    return;
  }
  return;
}

/* 00401c50 | FUN_00401c50 | decompiled */
void FUN_00401c50(void)

{
  char cVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  short sVar6;
  char *pcVar7;
  char *pcVar8;
  
  sVar2 = FUN_004d6440();
  DAT_004f20a4 = sVar2 * 10;
  sVar2 = FUN_004d6450();
  DAT_004f20a8 = sVar2 * 10;
  sVar2 = FUN_004d6440();
  if (1 < sVar2) {
    uVar4 = 0xffffffff;
    pcVar7 = (char *)&DAT_004f20b4;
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
    pcVar8 = (char *)&DAT_004f9c10;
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
    sVar2 = FUN_004d6440();
    if (0 < sVar2) {
      do {
        iVar3 = (int)sVar6;
        sVar6 = sVar6 + 1;
        (&DAT_004f9c18)[iVar3] = 0;
        (&DAT_004f9bd8)[iVar3 * 6] = 0;
        sVar2 = FUN_004d6440();
      } while (sVar6 < sVar2);
    }
    FUN_004d0a20(6,FUN_00401d50,&LAB_00401f40,FUN_00401fc0,FUN_004020d0,&DAT_00402130,0xffffffff,
                 0xffffffff,0xffffffff,0);
    FUN_00402140(1);
    FUN_004d1340();
    FUN_004d1000();
    FUN_004b2b80(&DAT_004f9c10,(short)DAT_004f3de0,(short)DAT_004f4430);
  }
  return;
}

/* 00401d50 | FUN_00401d50 | decompiled */
uint FUN_00401d50(short *param_1)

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
  
  sVar3 = DAT_004f20a8;
  uVar4 = (int)*param_1 - 3;
  switch(*param_1) {
  case 3:
    iVar2 = *(int *)(param_1 + 2);
    uVar4 = iVar2 - 0x22;
    switch(iVar2) {
    case 0x22:
      FUN_004d0e10();
      uVar4 = FUN_004b2b20();
      break;
    case 0x23:
      uVar4 = FUN_004b2be0();
      break;
    case 0x2c:
    case 0x2d:
    case 0x2e:
    case 0x2f:
    case 0x30:
    case 0x31:
    case 0x32:
      DAT_004f9c08 = (short)iVar2 + -0x2b;
      pcVar5 = (char *)FUN_004d7fe0(0x1ca,0);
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
      pcVar13 = FUN_00402620;
      uVar12 = 0;
      uVar6 = FUN_004d7fe0(0x1ca,3);
      uVar7 = FUN_004d7fe0(0x1ca,2);
      uVar8 = FUN_004d7fe0(0x1ca,1);
      uVar4 = FUN_0049e860(acStack_80,uVar8,uVar7,uVar6,uVar12,pcVar13,uVar14,uVar15);
    }
    break;
  case 5:
    if (*(int *)(param_1 + 2) == 0x13) {
      uVar4 = FUN_004d6700();
    }
    break;
  case 10:
    uVar9 = (undefined2)(uVar4 >> 0x10);
    uVar4 = CONCAT22(uVar9,DAT_004f20a8);
    DAT_004f20a8 = DAT_004f20a8 + 1;
    if (DAT_004f20a4 < sVar3) {
      DAT_004f20a8 = 0;
    }
    if (DAT_004f20a8 == 0) {
      uVar4 = FUN_004b2b80(&DAT_004f9c10,(short)DAT_004f3de0,CONCAT22(uVar9,(short)DAT_004f4430));
    }
    break;
  case 0xe:
    FUN_004d1470(*(undefined4 *)(param_1 + 2));
    FUN_004d2d20(auStack_60,auStack_40);
    uVar4 = FUN_004c19a0(auStack_60,auStack_40,*(undefined4 *)(param_1 + 6),
                         *(undefined4 *)(param_1 + 8));
  }
  return uVar4 & 0xffff0000;
}

/* 00401fc0 | FUN_00401fc0 | decompiled */
void FUN_00401fc0(undefined4 param_1,undefined4 param_2)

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

/* 004020d0 | FUN_004020d0 | decompiled */
void FUN_004020d0(undefined2 param_1)

{
  switch(param_1) {
  case 1:
    DAT_004f209c = 1;
    return;
  case 2:
    FUN_004d0fa0();
    return;
  default:
    return;
  case 4:
    DAT_004f209c = 0;
    return;
  case 6:
    FUN_004d1340();
    FUN_004d1000();
    return;
  }
}

/* 00402140 | FUN_00402140 | decompiled */
void FUN_00402140(int param_1)

{
  char *_Str1;
  bool bVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  bool bVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  
  bVar1 = true;
  if (param_1 != 0) {
    sVar2 = FUN_004d6450();
    if (sVar2 == 0) {
      sVar2 = 0;
      sVar3 = FUN_004d6440();
      if (0 < sVar3) {
        do {
          sVar3 = FUN_004d6450();
          iVar4 = (int)sVar2;
          if (sVar3 == sVar2) {
            uVar6 = 3;
          }
          else {
            uVar6 = 2;
          }
          iVar8 = (int)&DAT_00568488 + iVar4 * 0x29;
          iVar7 = iVar4 + 1;
          sVar2 = sVar2 + 1;
          uVar6 = FUN_004d7fe0(0x1c8,uVar6);
          FUN_004d6310(iVar4 + 0x10,uVar6,iVar7,iVar8);
          sVar3 = FUN_004d6440();
        } while (sVar2 < sVar3);
      }
    }
    else {
      sVar2 = 0;
      sVar3 = FUN_004d6440();
      if (0 < sVar3) {
        do {
          sVar3 = FUN_004d6450();
          iVar7 = (int)sVar2;
          bVar5 = sVar3 == sVar2;
          iVar4 = iVar7 + 1;
          sVar2 = sVar2 + 1;
          uVar6 = FUN_004d7fe0(0x1c8,bVar5);
          FUN_004d6310(iVar7 + 0x10,uVar6,iVar4);
          sVar3 = FUN_004d6440();
        } while (sVar2 < sVar3);
      }
    }
    for (; sVar2 < 8; sVar2 = sVar2 + 1) {
      FUN_004d62f0(sVar2 + 0x10,&DAT_004f20bc);
    }
    sVar2 = FUN_004d6440();
    sVar2 = FUN_004d6450((int)sVar2);
    iVar4 = sVar2 + 1;
    uVar6 = FUN_004d7fe0(0x14,0);
    FUN_004d6310(0x21,uVar6,iVar4);
  }
  sVar2 = 0;
  sVar3 = FUN_004d6440();
  if (0 < sVar3) {
    do {
      iVar4 = (int)sVar2;
      _Str1 = &DAT_004f9bd8 + iVar4 * 6;
      if (*_Str1 == '\0') {
        bVar1 = false;
      }
      else {
        FUN_004d62f0(iVar4 + 0x19,_Str1);
        iVar7 = strncmp(_Str1,(char *)&DAT_004f9c10,4);
        if (iVar7 == 0) {
          uVar6 = 0x1c;
        }
        else {
          uVar6 = 0x1e;
        }
        FUN_004d60f0(iVar4 + 1,uVar6);
        if ((&DAT_004f9c18)[iVar4] == '\0') {
          FUN_004d60f0(iVar4 + 0x24,0);
        }
        else {
          FUN_004d60f0(iVar4 + 0x24,199);
        }
      }
      sVar2 = sVar2 + 1;
      sVar3 = FUN_004d6440();
    } while (sVar2 < sVar3);
  }
  for (; sVar2 < 8; sVar2 = sVar2 + 1) {
    iVar4 = (int)sVar2;
    FUN_004d60f0(iVar4 + 0x24,0);
    FUN_004d60f0(iVar4 + 1,0);
    FUN_004d62f0(iVar4 + 0x19,&DAT_004f20bc);
  }
  if (bVar1) {
    if ((DAT_004f2094 == '\0') || (DAT_004f2098 == '\0')) {
      if ((DAT_004f2094 == '\0') || (DAT_004f2098 != '\0')) {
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
  uVar6 = FUN_004d7fe0(0x1c9,uVar6);
  FUN_004d62f0(0x18,uVar6);
  FUN_004d1000();
  return;
}

/* 00402390 | FUN_00402390 | decompiled */
void FUN_00402390(short param_1,char *param_2,undefined1 param_3,undefined1 param_4)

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
  
  iVar3 = FUN_004d0f70();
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
      pcVar12 = &DAT_004f9bd8 + iVar3 * 6;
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
      (&DAT_004f9c18)[iVar3] = param_3;
      (&DAT_004f4438)[iVar3] = param_4;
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
            DAT_004f20ac = 1;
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
    sVar8 = FUN_004d6440();
    if (0 < sVar8) {
      do {
        if ((&DAT_004f9bd8)[sVar11 * 6] == '\0') {
          bVar1 = false;
          break;
        }
        if ((&DAT_004f9c18)[sVar11] != '\0') {
          sVar9 = sVar9 + 1;
        }
        sVar11 = sVar11 + 1;
        sVar8 = FUN_004d6440();
      } while (sVar11 < sVar8);
    }
    if (bVar1) {
      sVar11 = 0;
      sVar8 = FUN_004d6440();
      if (0 < sVar8) {
        do {
          iVar3 = strncmp(&DAT_004f9bd8 + sVar11 * 6,(char *)&DAT_004f9c10,4);
          if (iVar3 != 0) {
            local_8 = 0;
            break;
          }
          sVar11 = sVar11 + 1;
          sVar8 = FUN_004d6440();
        } while (sVar11 < sVar8);
      }
      DAT_004f2094 = local_8;
    }
    sVar8 = FUN_004d6440();
    DAT_004f2098 = (sVar8 + 1) / 2 <= (int)sVar9;
    FUN_00402140(0);
    FUN_004d1340();
    FUN_004d1000();
    cVar2 = FUN_00402640();
    if ((cVar2 != '\0') && (DAT_004f20b0 != '\0')) {
      DAT_004f20b0 = '\0';
      uVar16 = 0;
      uVar15 = 0;
      uVar14 = 0;
      uVar13 = 0;
      uVar4 = FUN_004d7fe0(0x1cc,1);
      uVar5 = FUN_004d7fe0(0x1cc,0);
      FUN_004884d0(uVar5,uVar4,uVar13,uVar14,uVar15,uVar16);
    }
  }
  return;
}

/* 00402570 | FUN_00402570 | decompiled */
void FUN_00402570(short param_1)

{
  char cVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  
  iVar3 = FUN_004d0f70();
  if (iVar3 == 8) {
    sVar2 = FUN_004d6440();
    if (param_1 < sVar2) {
      do {
        iVar3 = (int)param_1;
        uVar4 = 0xffffffff;
        pcVar6 = &DAT_004f9bde + iVar3 * 6;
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
        pcVar7 = &DAT_004f9bd8 + iVar3 * 6;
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
        (&DAT_004f9c18)[iVar3] = (&DAT_004f9c19)[iVar3];
        sVar2 = FUN_004d6440();
      } while (param_1 < sVar2);
    }
    FUN_00402140(1);
    FUN_004d1340();
    FUN_004d1000();
    FUN_00402390(0,0,0,0);
  }
  return;
}

/* 00402620 | FUN_00402620 | decompiled */
void FUN_00402620(char param_1)

{
  if (param_1 != '\0') {
    FUN_004d85b0(DAT_004f9c08);
  }
  return;
}

/* 00402640 | FUN_00402640 | decompiled */
undefined1 FUN_00402640(void)

{
  return DAT_004f20a0;
}

/* 00402650 | FUN_00402650 | decompiled */
void FUN_00402650(short param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  short sVar5;
  char *pcVar6;
  char *pcVar7;
  char local_50 [80];
  
  FUN_004d64a0(7);
  sVar5 = 0;
  do {
    pcVar6 = &DAT_0052f04c + ((int)sVar5 + param_1 * 0x38) * 9;
    if ((*pcVar6 != '\0') && (iVar2 = _stricmp(pcVar6,s_EMPTY_004f20c0), iVar2 != 0)) {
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
      FUN_004d64f0(8,local_50,5);
      FUN_004d64a0(8);
      if (sVar5 == 0) {
        FUN_004d6540();
      }
      else {
        FUN_004d65e0(8,1,1,0x34,0x24,7,(int)(short)((param_1 % 3) * 0x35 + 1),
                     (int)(short)((param_1 / 3) * 0x25 + 1));
      }
    }
    sVar5 = sVar5 + 1;
    if (2 < sVar5) {
      return;
    }
  } while( true );
}

/* 00402750 | FUN_00402750 | decompiled */
void FUN_00402750(undefined4 param_1,undefined2 param_2,undefined1 param_3,undefined2 param_4,
                 undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 *param_8,
                 char *param_9,undefined2 param_10,undefined2 param_11)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  
  DAT_004f9c34 = param_2;
  DAT_004f9c3c = param_4;
  DAT_004f9c24 = param_1;
  DAT_004f9c5c = param_3;
  DAT_004f9c40 = param_5;
  DAT_004f9c28 = param_8;
  DAT_004f9c20 = *param_8;
  DAT_004f9c58 = param_9;
  DAT_004f9c38 = param_6;
  uVar2 = 0xffffffff;
  DAT_004f9c30 = param_7;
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
  pcVar5 = (char *)&DAT_004f9c48;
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
  DAT_004f9c2c = param_10;
  DAT_004f9c54 = param_11;
  FUN_004d0a20(0x52,FUN_00402850,&LAB_00402a70,FUN_00402a90,FUN_00402ba0,&DAT_00402be0,0xffffffff,
               0xffffffff,0xffffffff,0);
  FUN_00402bf0(1);
  FUN_004d1340();
  FUN_004d1000();
  return;
}

/* 00402850 | FUN_00402850 | decompiled */
uint FUN_00402850(short *param_1)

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
      if (DAT_004f9c20 == DAT_004f9c34) {
        pcVar4 = (char *)&DAT_004f20bc;
        *DAT_004f9c28 = -1;
      }
      else {
        *DAT_004f9c28 = DAT_004f9c20;
        pcVar4 = (char *)&DAT_004f9c48;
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
      pcVar5 = DAT_004f9c58;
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
      uVar2 = FUN_004d0e10();
      return uVar2 & 0xffff0000;
    }
    break;
  case 5:
    if (*(int *)(param_1 + 2) == 0x13) {
      uVar2 = FUN_004d6700();
      return uVar2 & 0xffff0000;
    }
    break;
  case 7:
    DAT_004f9c20 = (short)*(undefined4 *)(param_1 + 4);
    uVar2 = 0xffffffff;
    pcVar4 = (char *)(DAT_004f9c20 * 0x2e + DAT_004f9c24);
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
    pcVar5 = (char *)&DAT_004f9c48;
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
    FUN_00402bf0(0);
    uVar2 = FUN_004d1000();
    return uVar2 & 0xffff0000;
  case 9:
    if (*(int *)(param_1 + 2) == 2) {
      if (DAT_004f9c20 == DAT_004f9c34) {
        pcVar4 = (char *)&DAT_004f20bc;
        *DAT_004f9c28 = -1;
      }
      else {
        *DAT_004f9c28 = DAT_004f9c20;
        pcVar4 = (char *)&DAT_004f9c48;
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
      pcVar5 = DAT_004f9c58;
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
      uVar2 = FUN_004d0e10();
      return uVar2 & 0xffff0000;
    }
    break;
  case 0xe:
    FUN_004d1470(*(undefined4 *)(param_1 + 2));
    FUN_004d2d20(local_60,local_40);
    uVar2 = FUN_004c19a0(local_60,local_40,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8)
                        );
    return uVar2 & 0xffff0000;
  case 0x13:
  case 0x14:
    if (*(int *)(param_1 + 2) != 0) {
      uVar2 = FUN_004d0e10();
    }
  }
  return uVar2 & 0xffff0000;
}

/* 00402a90 | FUN_00402a90 | decompiled */
void FUN_00402a90(undefined4 param_1,undefined4 param_2)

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

/* 00402ba0 | FUN_00402ba0 | decompiled */
void FUN_00402ba0(short param_1)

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

/* 00402bf0 | FUN_00402bf0 | decompiled */
void FUN_00402bf0(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  short sVar8;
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
  puStack_c = &LAB_00403033;
  *unaff_FS_OFFSET = &local_10;
  if (param_1 != 0) {
    uVar6 = unaff_ESI & 0xffff0000;
    FUN_004d6830(2);
    if (0 < DAT_004f9c34) {
      do {
        iVar5 = (short)uVar6 * 0x2e;
        iVar2 = (int)*(short *)(DAT_004f9c24 + iVar5 + 0x2a) * (int)DAT_004f9c3c;
        iVar3 = iVar2 / (int)DAT_004f9c40;
        iVar9 = iVar3;
        if (iVar3 < 2) {
          iVar9 = 1;
        }
        sVar8 = (short)iVar9;
        if (DAT_004f9c38 <= sVar8) {
          sVar8 = sVar8 * DAT_004f9c30;
        }
        cVar1 = FUN_0044df30(DAT_004f9c24 + iVar5,
                             CONCAT22((short)((uint)(iVar2 % (int)DAT_004f9c40) >> 0x10),
                                      DAT_004f9c2c),
                             CONCAT22((short)((uint)iVar3 >> 0x10),DAT_004f9c54),0);
        sVar8 = sVar8 + cVar1 * 100;
        if (DAT_00560a98 != '\0') {
          if (DAT_004f9c2c == 2) {
            if ((DAT_004f9c54 == 1) && (2 < *(short *)(DAT_004f9c24 + 0x2c + iVar5))) {
              sVar8 = sVar8 * 6;
            }
            else {
              if ((DAT_004f9c54 != 0) || (*(short *)(DAT_004f9c24 + 0x2c + iVar5) < 2))
              goto LAB_00402d00;
              sVar8 = sVar8 * 4;
            }
          }
          else {
LAB_00402d00:
            if (((DAT_004f9c2c == 2) && (DAT_004f9c54 == 2)) &&
               (3 < *(short *)(DAT_004f9c24 + 0x2c + iVar5))) {
              sVar8 = sVar8 * 8;
            }
          }
          if (DAT_004f9c2c == 3) {
            if ((DAT_004f9c54 == 1) && (4 < *(short *)(DAT_004f9c24 + 0x2c + iVar5))) {
              sVar8 = sVar8 * 3;
            }
            else if ((DAT_004f9c54 == 0) && (3 < *(short *)(DAT_004f9c24 + 0x2c + iVar5))) {
              sVar8 = sVar8 * 2;
            }
          }
        }
        sVar10 = (short)uVar6 + 1;
        uVar6 = CONCAT22((short)(uVar6 >> 0x10),sVar10);
        sprintf(local_1ac,s__s___d__004f20dc,DAT_004f9c24 + iVar5 + 9,(int)sVar8);
        FUN_004d6810(2,local_1ac);
      } while (sVar10 < DAT_004f9c34);
    }
    if (DAT_004f9c5c != '\0') {
      uVar4 = FUN_004d7fe0(0x23,0);
      FUN_004d6810(2,uVar4);
    }
    sVar8 = DAT_004f9c20;
    if (DAT_004f9c20 < 0) {
      sVar8 = DAT_004f9c34;
    }
    uVar4 = CONCAT22((short)(uVar6 >> 0x10),sVar8);
    FUN_004d6870(2,uVar4);
    iVar5 = FUN_004d1470(2);
    if ((iVar5 != 0) && (-1 < sVar8)) {
      FUN_004d9a20(uVar4);
    }
  }
  if ((DAT_004f9c20 < DAT_004f9c34) && (-1 < DAT_004f9c20)) {
    uVar4 = 2;
    FUN_004d8c10();
    local_8 = 0;
    if (DAT_004f9c2c == 5) {
      uVar4 = 4;
    }
    FUN_004d62f0(6,DAT_004f9c20 * 0x2e + DAT_004f9c24 + 9);
    if (DAT_004f9c2c == 5) {
      _Format = s__s_HER_004f20d4;
    }
    else {
      _Format = s__s_ARM_004f20cc;
    }
    sprintf(local_3bc,_Format,DAT_004f9c20 * 0x2e + DAT_004f9c24);
    iVar5 = FUN_004d8c80(local_3bc,1,uVar4);
    if (iVar5 != 0) {
      if (DAT_004f9c2c == 5) {
        FUN_004d8dd0(local_920,0x564);
        uVar6 = (uint)local_842;
        uVar7 = (uint)local_844;
        uVar4 = FUN_004d7fe0(0x1b2,0);
        FUN_004d6310(7,uVar4,uVar7,uVar6);
        uVar6 = (uint)local_843;
        uVar4 = FUN_004d7fe0(0x1b2,2);
        FUN_004d6310(8,uVar4,uVar6);
        puVar11 = &DAT_004f20bc;
      }
      else {
        FUN_004d8dd0(local_10c,0xfc);
        uVar6 = (uint)local_70;
        uVar7 = (uint)local_72;
        uVar4 = FUN_004d7fe0(0x1b2,0);
        FUN_004d6310(7,uVar4,uVar7,uVar6);
        if (DAT_004f9c2c == 4) {
          uVar6 = (uint)local_71;
          uVar4 = FUN_004d7fe0(0x1b2,2);
          FUN_004d6310(8,uVar4,uVar6);
        }
        else {
          uVar6 = (uint)local_6f;
          uVar7 = (uint)local_71;
          uVar4 = FUN_004d7fe0(0x1b2,1);
          FUN_004d6310(8,uVar4,uVar7,uVar6);
        }
        FUN_00489d00(local_26,1,local_15c);
        puVar11 = local_15c;
      }
      FUN_004d62f0(9,puVar11);
      FUN_004d8e70();
    }
    local_8 = 0xffffffff;
    FUN_0040303d();
  }
  else {
    FUN_004d62f0(6,&DAT_004f20bc);
    FUN_004d62f0(7,&DAT_004f20bc);
    FUN_004d62f0(8,&DAT_004f20bc);
    FUN_004d62f0(9,&DAT_004f20bc);
  }
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 0040303d | FUN_0040303d | decompiled */
void FUN_0040303d(void)

{
  FUN_004d8c40();
  return;
}

/* 004030a0 | FUN_004030a0 | decompiled */
void FUN_004030a0(void)

{
  DAT_004f9c60 = DAT_00530160;
  FUN_004d0a20(0x45,FUN_00403100,FUN_004032b0,&LAB_00403310,FUN_00403420,FUN_00403460,0xffffffff,
               0xffffffff,0xffffffff,1);
  FUN_004034c0(1);
  FUN_004d1340();
  FUN_004d1000();
  return;
}

/* 00403100 | FUN_00403100 | decompiled */
uint FUN_00403100(short *param_1)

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
      uVar2 = FUN_004d0e10();
      return uVar2 & 0xffff0000;
    case 3:
      uVar2 = FUN_004ae7e0(*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8),0);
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
      if (DAT_004f9c60 != sVar3) {
        if (-1 < DAT_004f9c60) {
          FUN_004d6110(DAT_004f9c60 + 10);
        }
        DAT_004f9c60 = sVar3;
        if (-1 < sVar3) {
          FUN_004d6110(sVar3 + 10);
        }
        FUN_004034c0(0);
        FUN_004d1340();
        uVar2 = FUN_004d1000();
        return uVar2 & 0xffff0000;
      }
    }
    break;
  case 5:
    if (*(int *)(param_1 + 2) == 0x13) {
      uVar2 = FUN_004d6700();
      return uVar2 & 0xffff0000;
    }
    break;
  case 10:
    uVar2 = FUN_004bb200();
    return uVar2 & 0xffff0000;
  case 0xe:
    FUN_004d1470(*(undefined4 *)(param_1 + 2));
    FUN_004d2d20(local_60,local_40);
    uVar2 = FUN_004c19a0(local_60,local_40,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8)
                        );
  }
  return uVar2 & 0xffff0000;
}

/* 004032b0 | FUN_004032b0 | decompiled */
void FUN_004032b0(void)

{
  int iVar1;
  short sVar2;
  undefined4 uVar3;
  
  sVar2 = 0;
  do {
    iVar1 = (int)sVar2;
    if ((DAT_004f9c60 == sVar2) || ((&DAT_0052efa8)[iVar1 * 0x1f8] == '\0')) {
      uVar3 = 2;
    }
    else {
      uVar3 = 0;
    }
    sVar2 = sVar2 + 1;
    FUN_004d5f70(iVar1 + 0x13,uVar3);
  } while (sVar2 < 8);
  FUN_004d5f70(3,0);
  FUN_004d5f70(2,0);
  FUN_004d1000();
  return;
}

/* 00403420 | FUN_00403420 | decompiled */
void FUN_00403420(short param_1)

{
  if (param_1 == 2) {
    FUN_004d0fc0();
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

/* 00403460 | FUN_00403460 | decompiled */
void FUN_00403460(int param_1,int param_2,int param_3)

{
  short sVar1;
  
  if ((9 < param_1) && (param_1 < 0x12)) {
    sVar1 = (short)param_1 + -10;
    FUN_004d6130(sVar1 + 0x11,param_2 + 7,param_3 + 9);
    if (DAT_004f9c60 == sVar1) {
      FUN_004db430(param_2,param_3,0x31,0x32,0xf);
    }
  }
  return;
}

/* 004034c0 | FUN_004034c0 | decompiled */
void FUN_004034c0(void)

{
  int iVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  undefined4 *puVar6;
  char local_a0 [80];
  char local_50 [80];
  
  sVar2 = DAT_00530160;
  if (DAT_004f9c60 == DAT_00530160) {
    puVar6 = &DAT_0052efac + DAT_004f9c60 * 0x7e;
    uVar3 = FUN_004d7fe0(0xc5,1);
    FUN_004d6310(9,uVar3,puVar6);
    iVar1 = sVar2 * 0x36;
    iVar4 = (int)(short)(&DAT_0055876c)[DAT_004f9c60 + iVar1];
    if ((&DAT_0055876c)[DAT_004f9c60 + iVar1] == 1) {
      uVar3 = 2;
    }
    else {
      uVar3 = 3;
    }
    uVar3 = FUN_004d7fe0(0xc6,uVar3);
    FUN_004d6310(0x1b,uVar3,iVar4);
    iVar4 = (int)(short)(&DAT_0055877e)[DAT_004f9c60 + iVar1];
    if ((&DAT_0055877e)[DAT_004f9c60 + iVar1] == 1) {
      uVar3 = 2;
    }
    else {
      uVar3 = 3;
    }
    uVar3 = FUN_004d7fe0(199,uVar3);
    FUN_004d6310(0x1c,uVar3,iVar4);
    iVar4 = (int)(short)(&DAT_00558790)[DAT_004f9c60 + iVar1];
    if ((&DAT_00558790)[DAT_004f9c60 + iVar1] == 1) {
      uVar3 = 2;
    }
    else {
      uVar3 = 3;
    }
    uVar3 = FUN_004d7fe0(200,uVar3);
    FUN_004d6310(0x1d,uVar3,iVar4);
    iVar4 = (int)(short)(&DAT_005587a2)[DAT_004f9c60 + iVar1];
    if ((&DAT_005587a2)[DAT_004f9c60 + iVar1] == 1) {
      uVar3 = 2;
    }
    else {
      uVar3 = 3;
    }
    uVar3 = FUN_004d7fe0(0xc9,uVar3);
    FUN_004d6310(0x1e,uVar3,iVar4);
    iVar4 = (int)(short)(&DAT_005587b4)[DAT_004f9c60 + iVar1];
    if ((&DAT_005587b4)[DAT_004f9c60 + iVar1] == 1) {
      uVar3 = 2;
    }
    else {
      uVar3 = 3;
    }
    pcVar5 = (char *)FUN_004d7fe0(0xca,uVar3);
    sprintf(local_50,pcVar5,iVar4);
    iVar4 = (int)(short)(&DAT_005587c6)[DAT_004f9c60 + iVar1];
    if ((&DAT_005587c6)[DAT_004f9c60 + iVar1] == 1) {
      uVar3 = 2;
    }
    else {
      uVar3 = 3;
    }
    pcVar5 = (char *)FUN_004d7fe0(0xcb,uVar3);
    sprintf(local_a0,pcVar5,iVar4);
    FUN_004d6310(0x1f,&DAT_004f20e4,local_50,local_a0);
    return;
  }
  puVar6 = &DAT_0052efac + DAT_004f9c60 * 0x7e;
  uVar3 = FUN_004d7fe0(0xc5,0);
  FUN_004d6310(9,uVar3,puVar6);
  iVar1 = sVar2 * 0x36;
  iVar4 = (int)(short)(&DAT_0055876c)[DAT_004f9c60 + iVar1];
  uVar3 = FUN_004d7fe0(0xc6,(&DAT_0055876c)[DAT_004f9c60 + iVar1] != 1);
  FUN_004d6310(0x1b,uVar3,iVar4);
  iVar4 = (int)(short)(&DAT_0055877e)[DAT_004f9c60 + iVar1];
  uVar3 = FUN_004d7fe0(199,(&DAT_0055877e)[DAT_004f9c60 + iVar1] != 1);
  FUN_004d6310(0x1c,uVar3,iVar4);
  iVar4 = (int)(short)(&DAT_00558790)[DAT_004f9c60 + iVar1];
  uVar3 = FUN_004d7fe0(200,(&DAT_00558790)[DAT_004f9c60 + iVar1] != 1);
  FUN_004d6310(0x1d,uVar3,iVar4);
  iVar4 = (int)(short)(&DAT_005587a2)[DAT_004f9c60 + iVar1];
  uVar3 = FUN_004d7fe0(0xc9,(&DAT_005587a2)[DAT_004f9c60 + iVar1] != 1);
  FUN_004d6310(0x1e,uVar3,iVar4);
  iVar4 = (int)(short)(&DAT_005587b4)[DAT_004f9c60 + iVar1];
  pcVar5 = (char *)FUN_004d7fe0(0xca,(&DAT_005587b4)[DAT_004f9c60 + iVar1] != 1);
  sprintf(local_50,pcVar5,iVar4);
  iVar4 = (int)(short)(&DAT_005587c6)[DAT_004f9c60 + iVar1];
  pcVar5 = (char *)FUN_004d7fe0(0xcb,(&DAT_005587c6)[DAT_004f9c60 + iVar1] != 1);
  sprintf(local_a0,pcVar5,iVar4);
  FUN_004d6310(0x1f,&DAT_004f20e4,local_50,local_a0);
  return;
}

/* 00403860 | FUN_00403860 | decompiled */
void FUN_00403860(void)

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
      (&DAT_0055876c)[iVar1] = 0;
      (&DAT_00558790)[iVar1] = 0;
      (&DAT_0055877e)[iVar1] = 0;
      (&DAT_005587a2)[iVar1] = 0;
      (&DAT_005587b4)[iVar1] = 0;
      (&DAT_005587c6)[iVar1] = 0;
    } while (sVar3 < 9);
    sVar2 = sVar2 + 1;
  } while (sVar2 < 9);
  return;
}

/* 004038c0 | FUN_004038c0 | decompiled */
void FUN_004038c0(undefined2 param_1,short param_2,short param_3,short param_4)

{
  switch(param_1) {
  case 0:
    (&DAT_0055876c)[param_2 * 0x36 + (int)param_3] =
         (&DAT_0055876c)[param_2 * 0x36 + (int)param_3] + param_4;
    return;
  case 1:
    (&DAT_00558790)[param_2 * 0x36 + (int)param_3] =
         (&DAT_00558790)[param_2 * 0x36 + (int)param_3] + param_4;
    return;
  case 2:
    (&DAT_0055877e)[param_2 * 0x36 + (int)param_3] =
         (&DAT_0055877e)[param_2 * 0x36 + (int)param_3] + param_4;
    return;
  case 3:
    (&DAT_005587a2)[param_2 * 0x36 + (int)param_3] =
         (&DAT_005587a2)[param_2 * 0x36 + (int)param_3] + param_4;
    return;
  case 4:
    (&DAT_005587b4)[param_2 * 0x36 + (int)param_3] =
         (&DAT_005587b4)[param_2 * 0x36 + (int)param_3] + param_4;
    return;
  case 5:
    (&DAT_005587c6)[param_2 * 0x36 + (int)param_3] =
         (&DAT_005587c6)[param_2 * 0x36 + (int)param_3] + param_4;
  }
  return;
}

/* 004039c0 | FUN_004039c0 | decompiled */
void FUN_004039c0(void)

{
  short sVar1;
  
  DAT_004f2874 = 0;
  DAT_004f9c64 = 1;
  sVar1 = FUN_00420410();
  DAT_004f9c68 = FUN_004d80a0((int)sVar1 * (int)DAT_005302a2);
  if (DAT_004f9c68 != 0) {
    FUN_00493360(DAT_004f9c68);
  }
  DAT_004f2878 = DAT_004f9c68;
  sVar1 = FUN_00420410();
  DAT_004f9c6c = FUN_004d80a0((int)sVar1 << 5);
  if (DAT_004f9c6c != 0) {
    FUN_00493210(DAT_004f9c6c);
  }
  FUN_00415150(0,0,200,0xfa,0,1);
  FUN_004153b0(0xc,0xffffffff);
  FUN_004d0a20(0x3d,FUN_00403ac0,&LAB_00403db0,&LAB_00403e20,FUN_00403f30,FUN_00403f90,0xffffffff,
               0xffffffff,0xffffffff,1);
  FUN_004d60d0(5);
  FUN_00404030(1);
  FUN_004d1340();
  FUN_004d1000();
  return;
}

/* 00403ac0 | FUN_00403ac0 | decompiled */
uint FUN_00403ac0(short *param_1)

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
      uVar3 = FUN_004d0e10();
      return uVar3 & 0xffff0000;
    }
    if (uVar3 != 4) {
      return uVar3 & 0xffff0000;
    }
    uVar3 = FUN_004ae7e0(*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8),0);
    return uVar3 & 0xffff0000;
  case 4:
  case 0xb:
    if (*(int *)(param_1 + 2) == 9) {
      sVar1 = FUN_00420410();
      sVar1 = (short)(((int)sVar1 * *(int *)(param_1 + 10)) / 0xeb);
      uVar6 = (ushort)((uint)param_1 >> 0x10);
      iVar5 = CONCAT22(uVar6,sVar1);
      sVar2 = FUN_00420410();
      iVar7 = (int)sVar1;
      iVar4 = iVar7;
      if (sVar2 + -1 < iVar7) {
        sVar1 = FUN_00420410();
        iVar4 = sVar1 + -1;
      }
      if (iVar4 < 0) {
        iVar5 = (uint)uVar6 << 0x10;
      }
      else {
        sVar1 = FUN_00420410();
        if (sVar1 + -1 < iVar7) {
          iVar5 = FUN_00420410();
          iVar5 = iVar5 + -1;
        }
      }
      uVar3 = (int)(short)iVar5 - (int)DAT_004f9c64;
      if (uVar3 != 0xffffffff) {
        DAT_004f9c64 = (short)iVar5 + 1;
        FUN_004153b0(0xc,CONCAT22((short)((uint)iVar5 >> 0x10),DAT_004f9c64));
        FUN_004d6110(3);
        FUN_00404030(1);
        FUN_004d1340();
        FUN_004d1000();
        iVar5 = FUN_004d1470(8);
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
          uVar3 = FUN_00404360(iVar7,iVar4,DAT_004f9c6c,1,CONCAT22(extraout_var_00,DAT_004f9c64));
          return uVar3 & 0xffff0000;
        }
      }
    }
    break;
  case 5:
    if (*(int *)(param_1 + 2) == 0x13) {
      uVar3 = FUN_004d6700();
      return uVar3 & 0xffff0000;
    }
    break;
  case 10:
    uVar3 = FUN_004bb200();
    return uVar3 & 0xffff0000;
  case 0xe:
    uVar3 = FUN_004d1470(*(undefined4 *)(param_1 + 2));
    if (*(int *)(uVar3 + 4) != 9) {
      FUN_004d2d20(local_60,local_40);
      uVar3 = FUN_004c19a0(local_60,local_40,*(undefined4 *)(param_1 + 6),
                           *(undefined4 *)(param_1 + 8));
      return uVar3 & 0xffff0000;
    }
    break;
  case 0x12:
    uVar3 = *(uint *)(param_1 + 2);
    if (uVar3 == 5) {
      DAT_004f2874 = 0;
      FUN_004d6110(8);
      FUN_004153e0(0xc,0xffffffff);
      FUN_004d6110(3);
      FUN_00404030(1);
      FUN_004d1340();
      uVar3 = FUN_004d1000();
      return uVar3 & 0xffff0000;
    }
    if (uVar3 != 6) {
      return uVar3 & 0xffff0000;
    }
    DAT_004f2874 = 1;
    FUN_004d6110(8);
    FUN_004153e0(0xc,CONCAT22(extraout_var,DAT_004f9c64));
    FUN_004d6110(3);
    FUN_00404030(1);
    FUN_004d1340();
    uVar3 = FUN_004d1000();
  }
  return uVar3 & 0xffff0000;
}

/* 00403f30 | FUN_00403f30 | decompiled */
void FUN_00403f30(short param_1)

{
  if (param_1 == 2) {
    FUN_004d0fc0();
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
  if (DAT_004f9c6c != 0) {
    FUN_004d80c0(DAT_004f9c6c);
  }
  if (DAT_004f9c68 != 0) {
    FUN_004d80c0(DAT_004f9c68);
    return;
  }
  return;
}

/* 00403f90 | FUN_00403f90 | decompiled */
void FUN_00403f90(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  short sVar2;
  undefined4 auStack_20 [8];
  
  if (param_1 == 3) {
    FUN_004152c0(0,param_2,param_3);
    return;
  }
  if (param_1 != 8) {
    return;
  }
  if (DAT_004f2874 != '\0') {
    FUN_00404360(param_2,param_3,DAT_004f9c6c,0,DAT_004f9c64);
    return;
  }
  sVar2 = 0;
  do {
    iVar1 = (int)sVar2;
    sVar2 = sVar2 + 1;
    auStack_20[iVar1] = (&DAT_0052f08c)[iVar1 * 0x7e];
  } while (sVar2 < 8);
  FUN_004040c0(param_2,param_3,auStack_20);
  return;
}

/* 00404030 | FUN_00404030 | decompiled */
void FUN_00404030(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (DAT_004f2874 == '\0') {
    uVar1 = FUN_0043e960((&DAT_0052f08c)[DAT_00530160 * 0x7e]);
    uVar2 = FUN_004d7fe0(0x9c,0);
    FUN_004d6310(7,uVar2,uVar1);
    return;
  }
  iVar3 = (int)DAT_004f9c64;
  uVar1 = FUN_0043e960(*(undefined4 *)(DAT_004f9c6c + -0x20 + ((int)DAT_00530160 + iVar3 * 8) * 4));
  uVar2 = FUN_004d7fe0(0x9d,0);
  FUN_004d6310(7,uVar2,iVar3,uVar1);
  return;
}

/* 004040c0 | FUN_004040c0 | decompiled */
void FUN_004040c0(short param_1,short param_2,int param_3)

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
  FUN_004d61a0(1,0x90,10,10,1);
  iVar5 = (int)param_2;
  iVar7 = (int)param_1;
  iVar2 = iVar5 + 0xf0;
  iVar3 = iVar7 + 0x14;
  FUN_004dab20(iVar3,iVar2,iVar7 + 0x10e,iVar2,0xf);
  FUN_004dab20(iVar3,iVar2,iVar3,iVar5 + 0xf4,0xf);
  FUN_004dab20(iVar7 + 0x91,iVar2,iVar7 + 0x91,iVar5 + 0xf4,0xf);
  FUN_004dab20(iVar7 + 0x10e,iVar2,iVar7 + 0x10e,iVar5 + 0xf4,0xf);
  FUN_004d61f0(iVar3,iVar5 + 0xf6,&DAT_004f20f0);
  sprintf(local_c,&DAT_004f20ec,(int)local_20 / 2);
  FUN_004d61f0(iVar7 + 0x91,iVar5 + 0xf6,local_c);
  sprintf(local_c,&DAT_004f20ec,local_20);
  FUN_004d61f0(iVar7 + 0x104,iVar5 + 0xf6,local_c);
  sVar4 = 0;
  FUN_004dab20(iVar3,iVar5 + 10,iVar3,iVar2,0xf);
  do {
    iVar3 = (int)sVar4;
    if (((&DAT_0052efa8)[iVar3 * 0x1f8] != '\0') && ((&DAT_0052efa9)[iVar3 * 0x1f8] != '\0')) {
      FUN_004d6130(iVar3 + 0x69,iVar7 + 1,iVar3 * 0x1d + iVar5 + 10);
    }
    sVar4 = sVar4 + 1;
  } while (sVar4 < 8);
  local_22 = 0;
  local_1c = param_2 + 0xd;
  do {
    iVar3 = local_22 * 0x1f8;
    if (((&DAT_0052efa8)[iVar3] != '\0') && ((&DAT_0052efa9)[iVar3] != '\0')) {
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
          FUN_004d65a0(7,(int)(short)((local_22 % 3) * 0x35 + 0x2d),
                       (int)(short)((local_22 / 3) * 0x25 + 1),(int)sVar6,8,iVar2,(int)local_1c);
        } while (0 < iVar3);
      }
    }
    local_1c = local_1c + 0x1d;
    local_22 = local_22 + 1;
  } while (local_22 < 8);
  return;
}

/* 00404360 | FUN_00404360 | decompiled */
undefined4 FUN_00404360(short param_1,short param_2,int param_3,char param_4,short param_5)

{
  uint uVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  short sVar8;
  int iVar9;
  short local_22;
  short local_20;
  short local_1e;
  uint local_1c;
  char local_10 [12];
  int local_4;
  
  local_1c = 2;
  sVar2 = FUN_00420410();
  if (sVar2 != 1) {
    FUN_004d61a0(1,0x90,10,10,1);
    sVar2 = FUN_00420410();
    iVar4 = sVar2 + -1;
    sVar3 = (short)iVar4;
    if (param_4 == '\0') {
      sVar8 = 0;
      if (-1 < sVar3) {
        do {
          sVar5 = 0;
          do {
            uVar1 = *(uint *)(param_3 + ((int)sVar5 + sVar8 * 8) * 4);
            if ((int)local_1c < (int)uVar1) {
              local_1c = uVar1;
            }
            sVar5 = sVar5 + 1;
          } while (sVar5 < 8);
          sVar8 = sVar8 + 1;
        } while (sVar8 <= sVar3);
      }
      if ((local_1c & 1) != 0) {
        local_1c = local_1c + 1;
      }
      iVar6 = (int)param_2;
      iVar9 = (int)param_1;
      iVar7 = iVar9 + 0x28;
      FUN_004dab20(iVar7,iVar6 + 10,iVar7,iVar6 + 0xf0,0xf);
      FUN_004dab20(iVar9 + 0x26,iVar6 + 10,iVar7,iVar6 + 10,0xf);
      FUN_004dab20(iVar9 + 0x26,iVar6 + 0x7d,iVar7,iVar6 + 0x7d,0xf);
      FUN_004dab20(iVar9 + 0x26,iVar6 + 0xf0,iVar7,iVar6 + 0xf0,0xf);
      iVar9 = iVar9 + 0x24;
      sprintf(local_10,&DAT_004f20ec,local_1c);
      FUN_004d6210(iVar9,iVar6 + 3,local_10);
      sprintf(local_10,&DAT_004f20ec,(int)local_1c / 2);
      FUN_004d6210(iVar9,iVar6 + 0x76,local_10);
      FUN_004d6210(iVar9,iVar6 + 0xe9,&DAT_004f20f0);
    }
    if (param_4 != '\0') {
      FUN_004d1110((int)param_1,param_2 + 0xf4,0x118,0x10);
    }
    iVar6 = (int)param_2;
    iVar9 = (int)param_1;
    iVar7 = iVar6 + 0xf0;
    FUN_004dab20(iVar9 + 0x28,iVar7,iVar9 + 0x10e,iVar7,0xf);
    FUN_004dab20(iVar9 + 0x28,iVar7,iVar9 + 0x28,iVar6 + 0xf2,0xf);
    FUN_004dab20(iVar9 + 0x99,iVar7,iVar9 + 0x99,iVar6 + 0xf2,0xf);
    FUN_004dab20(iVar9 + 0x109,iVar7,iVar9 + 0x109,iVar6 + 0xf2,0xf);
    FUN_004d61f0(iVar9 + 0x28,iVar6 + 0xf4,&DAT_004f20f4);
    sprintf(local_10,&DAT_004f20ec,(int)sVar2);
    FUN_004d61f0(iVar9 + 0x104,iVar6 + 0xf4,local_10);
    iVar7 = (int)(short)(param_1 + (short)(((short)(param_5 + -1) * 0xe1) / iVar4) + 0x1c);
    FUN_004d6640(0x79,0x80,0x60,0x18,0x10,iVar7,(int)(short)(param_2 + 0xf4));
    FUN_004d61a0(4,10,10,10,0);
    sprintf(local_10,&DAT_004f2090,(short)(param_5 + -1) + 1);
    FUN_004d61f0(iVar7 + 0xc,(short)(param_2 + 0xf4) + 5,local_10);
    if (param_4 == '\0') {
      local_1e = 0;
      do {
        local_4 = local_1e * 0x1f8;
        if (((&DAT_0052efa8)[local_4] != '\0') && (sVar2 = 0, -1 < sVar3)) {
          do {
            sVar8 = param_1 + (short)((sVar2 * 0xe1) / iVar4) + 0x28;
            sVar5 = param_2 + (short)((*(int *)(param_3 + ((int)local_1e + sVar2 * 8) * 4) * -0xe6)
                                     / (int)local_1c) + 0xef;
            if (sVar2 != 0) {
              FUN_004dab20((int)local_22,(int)local_20,(int)sVar8,(int)sVar5,
                           *(undefined2 *)(&DAT_0052f096 + local_4));
            }
            sVar2 = sVar2 + 1;
            local_22 = sVar8;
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

/* 00404730 | FUN_00404730 | decompiled */
void FUN_00404730(short param_1,short param_2)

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
    FUN_0045ada0(local_28,&local_52,local_50,&local_54,0,0);
    param_1 = local_28[0] + local_50[0] / 2;
    in_EAX = (int)local_54 / 2;
    param_2 = local_52 + (short)in_EAX;
  }
  uVar6 = (undefined2)((uint)in_EAX >> 0x10);
  uVar9 = unaff_ESI & 0xffff0000;
  if (0 < DAT_005302a2) {
    do {
      sVar8 = (short)uVar9;
      iVar7 = (int)sVar8;
      sVar1 = (&DAT_005302a4)[iVar7 * 0x6f];
      iVar2 = CONCAT22(sVar8 >> 0xf,sVar1);
      if ((((param_1 + -1 <= (int)sVar1) && (sVar1 <= param_1)) &&
          (iVar2 = param_2 + -1, iVar2 <= (short)(&DAT_005302a6)[iVar7 * 0x6f])) &&
         (((short)(&DAT_005302a6)[iVar7 * 0x6f] <= param_2 &&
          ((&DAT_00530348)[iVar7 * 0xde] == '\0')))) {
        sVar1 = FUN_004050c0(uVar9,1);
        if (sVar1 < 1) {
          return;
        }
        puVar15 = &DAT_005302a8 + sVar8 * 0xde;
        pcVar3 = (char *)FUN_004d7fe0(0x76,0);
        sprintf((char *)local_28,pcVar3,puVar15);
        uVar4 = FUN_0043e960((int)sVar1);
        pcVar3 = (char *)FUN_004d7fe0(0x77,0);
        sprintf((char *)local_50,pcVar3,uVar4);
        psVar11 = local_50;
        psVar10 = local_28;
        uVar16 = 0;
        uVar14 = 0;
        pcVar13 = FUN_00405760;
        uVar12 = 0;
        DAT_004f9c70 = sVar8;
        uVar4 = FUN_004d7fe0(0x75,0);
        uVar5 = FUN_004d7fe0(0x74,0);
        FUN_0049e860(uVar5,uVar4,psVar10,psVar11,uVar12,pcVar13,uVar14,uVar16);
        return;
      }
      uVar6 = (undefined2)((uint)iVar2 >> 0x10);
      uVar9 = CONCAT22((short)(uVar9 >> 0x10),sVar8 + 1);
    } while ((short)(sVar8 + 1) < DAT_005302a2);
  }
  DAT_004f9c70 = FUN_0043f510(param_1,param_2,CONCAT22(uVar6,DAT_00530160),1);
  if (-1 < DAT_004f9c70) {
    DAT_004f9c78 = 0;
    DAT_004f9c74 = 0;
    FUN_00415150(0,0,200,0xfa,0,1);
    FUN_004153b0(1,CONCAT22(extraout_var,DAT_004f9c70));
    FUN_004d0a20(0x33,FUN_00404960,FUN_00404be0,FUN_00404cd0,FUN_00404de0,FUN_00404e30,0xffffffff,
                 0xffffffff,0xffffffff,0);
    FUN_00404e50(1);
    FUN_004d1340();
    FUN_004d1000();
  }
  return;
}

/* 00404960 | FUN_00404960 | decompiled */
uint FUN_00404960(short *param_1)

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
      uVar1 = FUN_004d0e10();
      return uVar1 & 0xffff0000;
    }
    if (uVar1 != 9) {
      if (uVar1 != 10) {
        return uVar1 & 0xffff0000;
      }
      uVar2 = FUN_004050c0(DAT_004f9c70,3);
      uVar1 = FUN_004b3c30(DAT_004f9c70,3,uVar2);
      return uVar1 & 0xffff0000;
    }
    uVar2 = FUN_004050c0(DAT_004f9c70,2);
    uVar1 = FUN_004b3c30(DAT_004f9c70,2,uVar2);
    return uVar1 & 0xffff0000;
  case 4:
    if (*(int *)(param_1 + 2) == 8) {
      FUN_00411130(CONCAT22((short)((uint)&local_64 >> 0x10),param_1[10]),param_1[0xc],&uStack_62,
                   &local_64,0,0);
      uVar1 = FUN_0043f510(CONCAT22(local_60[0],uStack_62),CONCAT22(uStack_62,local_64),
                           CONCAT22(extraout_var,DAT_00530160),1);
      if ((short)uVar1 != DAT_004f9c70) {
        DAT_004f9c70 = (short)uVar1;
        FUN_004153b0(1,uVar1);
        FUN_004d6110(4);
        FUN_00404e50(1);
        FUN_004d1340();
        uVar1 = FUN_004d1000();
        return uVar1 & 0xffff0000;
      }
    }
    break;
  case 5:
    if (*(int *)(param_1 + 2) == 0x13) {
      uVar1 = FUN_004d6700();
      return uVar1 & 0xffff0000;
    }
    break;
  case 10:
    uVar1 = FUN_004bb200();
    return uVar1 & 0xffff0000;
  case 0xb:
    if (*(int *)(param_1 + 2) == 8) {
      FUN_00411130(CONCAT22((short)((uint)&local_64 >> 0x10),param_1[10]),param_1[0xc],&uStack_62,
                   &local_64,0,0);
      uVar1 = FUN_0043f510(CONCAT22(local_60[0],uStack_62),CONCAT22(uStack_62,local_64),
                           CONCAT22(extraout_var_00,DAT_00530160),1);
      if ((short)uVar1 != DAT_004f9c70) {
        DAT_004f9c70 = (short)uVar1;
        FUN_004153b0(1,uVar1);
        FUN_004d6110(4);
        FUN_00404e50(1);
        FUN_004d1340();
        uVar1 = FUN_004d1000();
        return uVar1 & 0xffff0000;
      }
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

/* 00404be0 | FUN_00404be0 | decompiled */
void FUN_00404be0(void)

{
  int iVar1;
  short sVar2;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined4 uVar3;
  
  FUN_004d5fe0(8);
  FUN_004d5f70(8,0);
  sVar2 = FUN_004050c0(CONCAT22(extraout_var,DAT_004f9c70),2);
  if (sVar2 < 1) {
LAB_00404c45:
    uVar3 = 2;
  }
  else {
    sVar2 = FUN_00420400();
    iVar1 = (&DAT_0052f08c)[sVar2 * 0x7e];
    sVar2 = FUN_004050c0(CONCAT22(sVar2 >> 0xf,DAT_004f9c70),2);
    if (iVar1 < sVar2) goto LAB_00404c45;
    uVar3 = 0;
  }
  FUN_004d5f70(9,uVar3);
  sVar2 = FUN_004050c0(CONCAT22(extraout_var_00,DAT_004f9c70),3);
  if (0 < sVar2) {
    sVar2 = FUN_00420400();
    iVar1 = (&DAT_0052f08c)[sVar2 * 0x7e];
    sVar2 = FUN_004050c0(CONCAT22(sVar2 >> 0xf,DAT_004f9c70),3);
    if (sVar2 <= iVar1) {
      uVar3 = 0;
      goto LAB_00404ca1;
    }
  }
  uVar3 = 2;
LAB_00404ca1:
  FUN_004d5f70(10,uVar3);
  FUN_004d5f70(2,0);
  FUN_004d1000();
  return;
}

/* 00404cd0 | FUN_00404cd0 | decompiled */
void FUN_00404cd0(undefined4 param_1,undefined4 param_2)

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

/* 00404de0 | FUN_00404de0 | decompiled */
void FUN_00404de0(short param_1)

{
  if (param_1 == 2) {
    FUN_004d0fa0();
    return;
  }
  if (param_1 != 4) {
    if (param_1 != 6) {
      return;
    }
    if (DAT_004f9c74 != '\0') {
      FUN_00405590(DAT_004f9c78);
    }
    FUN_004d1340();
    FUN_004d1000();
    return;
  }
  return;
}

/* 00404e30 | FUN_00404e30 | decompiled */
void FUN_00404e30(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 == 4) {
    FUN_004152c0(0,param_2,param_3);
  }
  return;
}

/* 00404e50 | FUN_00404e50 | decompiled */
void FUN_00404e50(int param_1)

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
  if (param_1 == 0) goto LAB_00405052;
  iVar6 = DAT_004f9c70 * 0xde;
  uVar9 = (uint)(byte)(&DAT_00530348)[iVar6];
  puVar4 = &DAT_005302a8 + iVar6;
  puVar10 = &DAT_00530162 + (uVar9 + (uint)(byte)(&DAT_0053034a)[iVar6] * 4) * 0x14;
  uVar5 = FUN_004d7fe0(0x6b,0);
  FUN_004d6310(5,uVar5,puVar4,puVar10,uVar9);
  sVar2 = FUN_004050c0(CONCAT22(extraout_var_02,DAT_004f9c70),2);
  sVar3 = FUN_004050c0(CONCAT22(extraout_var_03,DAT_004f9c70),3);
  iVar6 = (int)DAT_004f9c70;
  cVar1 = (&DAT_00530348)[iVar6 * 0xde];
  uVar8 = (undefined2)((uint)(iVar6 * 0x25) >> 0x10);
  if (cVar1 == '\0') {
    uVar5 = FUN_004d7fe0(0x6c,0);
    FUN_004d62f0(6,uVar5);
    uVar5 = 0x6c;
  }
  else {
    if (cVar1 == '\x01') {
      uVar5 = FUN_0043e960((int)sVar2);
      puVar10 = &DAT_0053018a + (uint)(byte)(&DAT_0053034a)[iVar6 * 0xde] * 0x50;
      uVar7 = FUN_004d7fe0(0x6d,0);
      FUN_004d6310(6,uVar7,puVar10,uVar5);
      uVar5 = FUN_0043e960((int)sVar3);
      puVar10 = &DAT_0053019e + (uint)(byte)(&DAT_0053034a)[DAT_004f9c70 * 0xde] * 0x50;
      uVar7 = FUN_004d7fe0(0x6d,0);
      FUN_004d6310(7,uVar7,puVar10,uVar5);
      uVar8 = extraout_var;
      goto LAB_00405052;
    }
    if (cVar1 == '\x02') {
      uVar5 = FUN_004d7fe0(0x6e,0);
      FUN_004d62f0(6,uVar5);
      uVar5 = FUN_0043e960((int)sVar3);
      puVar10 = &DAT_0053019e + (uint)(byte)(&DAT_0053034a)[DAT_004f9c70 * 0xde] * 0x50;
      uVar7 = FUN_004d7fe0(0x6d,0);
      FUN_004d6310(7,uVar7,puVar10,uVar5);
      uVar8 = extraout_var_00;
      goto LAB_00405052;
    }
    if (cVar1 != '\x03') goto LAB_00405052;
    uVar5 = FUN_004d7fe0(0x6e,0);
    FUN_004d62f0(6,uVar5);
    uVar5 = 0x6e;
  }
  uVar5 = FUN_004d7fe0(uVar5,0);
  FUN_004d62f0(7,uVar5);
  uVar8 = extraout_var_01;
LAB_00405052:
  sVar2 = FUN_00405650(CONCAT22(uVar8,DAT_00530160));
  if (0 < sVar2) {
    iVar6 = (int)sVar2;
    uVar5 = FUN_004d7fe0(0x1c,0);
    FUN_004d6310(0xb,uVar5,iVar6);
  }
  uVar5 = FUN_0043e960((&DAT_0052f08c)[DAT_00530160 * 0x7e]);
  uVar7 = FUN_004d7fe0(0x6f,0);
  FUN_004d6310(1,uVar7,uVar5);
  return;
}

/* 004050c0 | FUN_004050c0 | decompiled */
uint FUN_004050c0(short param_1,ushort param_2)

{
  byte bVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  short sVar5;
  ushort uVar6;
  
  sVar5 = 0;
  uVar3 = param_1 * 0xde;
  uVar6 = (ushort)(byte)(&DAT_00530349)[uVar3];
  bVar1 = (&DAT_00530348)[uVar3];
  if (bVar1 == 0) {
    uVar3 = (short)DAT_00530160 * 0x3f;
    sVar5 = DAT_00560a8e;
    sVar2 = DAT_00560a8e;
    uVar6 = DAT_00530160;
    if ((&DAT_0052f08a)[(short)DAT_00530160 * 0xfc] == -1) goto LAB_004051f6;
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
    if ((&DAT_0052f08a)[(short)uVar6 * 0xfc] == -1) {
      if (bVar1 == 1) {
        if (param_2 == 2) {
          sVar5 = DAT_00560a92;
        }
        if (param_2 == 3) {
          sVar5 = DAT_00560a92 + DAT_00560a94;
        }
      }
      if ((bVar1 == 2) && (param_2 == 3)) {
        sVar5 = DAT_00560a94;
      }
      goto LAB_004051f6;
    }
    if (bVar1 == 1) {
      if (param_2 == 2) {
        uVar3 = (int)DAT_00560a92 / 2;
        sVar5 = (short)uVar3;
      }
      if (param_2 == 3) {
        uVar3 = (int)DAT_00560a94 / 2;
        sVar5 = DAT_00560a92 / 2 + (short)uVar3;
      }
    }
    if ((bVar1 != 2) || (sVar2 = DAT_00560a94, param_2 != 3)) goto LAB_004051f6;
  }
  uVar3 = (int)sVar2 / 2;
  sVar5 = (short)uVar3;
LAB_004051f6:
  if (0 < sVar5) {
    sVar2 = FUN_00405650(uVar6);
    iVar4 = ((int)sVar2 * (int)sVar5) / -10;
    return CONCAT22((short)((uint)iVar4 >> 0x10),sVar5 + (short)iVar4);
  }
  return uVar3 & 0xffff0000;
}

/* 00405230 | msgBuild | decompiled */
void msgBuild(undefined4 param_1,short param_2,short param_3)

{
  ushort *puVar1;
  ushort uVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  ushort uVar6;
  undefined2 extraout_var;
  undefined4 uVar7;
  uint uVar8;
  short sVar9;
  ushort uVar10;
  int iVar11;
  
  FUN_0049c440();
  if (param_2 == 1) {
    uVar7 = CONCAT22(extraout_var,0xffff);
    sVar9 = 1;
    if (1 < DAT_005482c8) {
      do {
        iVar4 = (int)sVar9;
        iVar5 = iVar4 * 0x1c;
        if ((*(byte *)((int)&DAT_005482da + iVar5 + 1) & 0x40) != 0) {
          if (((short)(&DAT_005302a4)[(short)param_1 * 0x6f] <= *(short *)(&DAT_005482ca + iVar5))
             && ((int)*(short *)(&DAT_005482ca + iVar5) <=
                 (short)(&DAT_005302a4)[(short)param_1 * 0x6f] + 1)) {
            if (((short)(&DAT_005302a6)[(short)param_1 * 0x6f] <= *(short *)(&DAT_005482cc + iVar5))
               && ((int)*(short *)(&DAT_005482cc + iVar5) <=
                   (short)(&DAT_005302a6)[(short)param_1 * 0x6f] + 1)) {
              if ((short)uVar7 == -1) {
                uVar8 = CONCAT22((short)((uint)uVar7 >> 0x10),(&DAT_005482d6)[iVar4 * 0xe]) &
                        0xffff01e0;
                uVar7 = CONCAT22((short)(uVar8 >> 0x10),(ushort)uVar8 >> 5);
              }
              else if ((uint)(((&DAT_005482d6)[iVar4 * 0xe] & 0x1e0) >> 5) != (int)(short)uVar7) {
                return;
              }
            }
          }
        }
        sVar9 = sVar9 + 1;
      } while (sVar9 < DAT_005482c8);
    }
    if ((short)uVar7 == -1) {
      return;
    }
    iVar5 = (int)(short)param_1;
    (&DAT_00530349)[iVar5 * 0xde] = (char)uVar7;
    FUN_0049a730(0x1b,uVar7,param_1,&DAT_0052efac + (short)uVar7 * 0x7e,
                 CONCAT22((short)((uint)(iVar5 * 0xde) >> 0x10),(&DAT_005302a4)[iVar5 * 0x6f]),
                 CONCAT22((short)param_1 >> 0xf,(&DAT_005302a6)[iVar5 * 0x6f]));
  }
  iVar4 = (int)(short)param_1;
  uVar6 = (ushort)(byte)(&DAT_00530349)[iVar4 * 0xde];
  FUN_0043e790(uVar6,CONCAT22((short)((uint)(iVar4 * 0x6f) >> 0x10),-param_3));
  bVar3 = DAT_004fc27e;
  (&DAT_00530348)[iVar4 * 0xde] = (char)param_2;
  iVar11 = (short)(&DAT_005302a6)[iVar4 * 0x6f] * 10 << (bVar3 & 0x1f);
  iVar5 = (short)(&DAT_005302a4)[iVar4 * 0x6f] * 10 + iVar11;
  uVar10 = param_2 << 8;
  *(ushort *)(&DAT_004fc2d0 + iVar5 + 8) =
       (*(ushort *)(&DAT_004fc2d8 + (short)(&DAT_005302a4)[iVar4 * 0x6f] * 10 + iVar11) ^ uVar10) &
       0x300 ^ *(ushort *)(&DAT_004fc2d8 + (short)(&DAT_005302a4)[iVar4 * 0x6f] * 10 + iVar11);
  uVar2 = *(ushort *)(&DAT_004fc2d0 + iVar5 + 0x12);
  *(ushort *)(&DAT_004fc2d0 + iVar5 + 0x12) = (uVar2 ^ uVar10) & 0x300 ^ uVar2;
  puVar1 = (ushort *)(&DAT_004fc2d0 + DAT_004fc27c * 10 + iVar5 + 8);
  uVar2 = *puVar1;
  *puVar1 = (uVar2 ^ uVar10) & 0x300 ^ uVar2;
  puVar1 = (ushort *)(&DAT_004fc2d0 + DAT_004fc27c * 10 + iVar5 + 0x12);
  uVar2 = *puVar1;
  *puVar1 = (uVar2 ^ uVar10) & 0x300 ^ uVar2;
  if (param_2 == 1) {
    uVar2 = uVar6 * 8;
    uVar10 = *(ushort *)(&DAT_004fc2d0 + iVar5 + 8);
    uVar10 = (uVar10 ^ uVar2) & 0x78 ^ uVar10;
    *(ushort *)(&DAT_004fc2d0 + iVar5 + 8) = uVar10;
    *(ushort *)(&DAT_004fc2d0 + iVar5 + 8) = uVar10 & 0xff7f;
    uVar10 = *(ushort *)(&DAT_004fc2d0 + iVar5 + 0x12);
    uVar10 = (uVar10 ^ uVar2) & 0x78 ^ uVar10;
    *(ushort *)(&DAT_004fc2d0 + iVar5 + 0x12) = uVar10;
    *(ushort *)(&DAT_004fc2d0 + iVar5 + 0x12) = uVar10 & 0xff7f;
    puVar1 = (ushort *)(&DAT_004fc2d0 + DAT_004fc27c * 10 + iVar5 + 8);
    uVar10 = *puVar1;
    *puVar1 = (uVar10 ^ uVar2) & 0x78 ^ uVar10;
    puVar1 = (ushort *)(&DAT_004fc2d0 + DAT_004fc27c * 10 + iVar5 + 8);
    *puVar1 = *puVar1 & 0xff7f;
    puVar1 = (ushort *)(&DAT_004fc2d0 + DAT_004fc27c * 10 + iVar5 + 0x12);
    uVar10 = *puVar1;
    *puVar1 = (uVar10 ^ uVar2) & 0x78 ^ uVar10;
    puVar1 = (ushort *)(&DAT_004fc2d0 + DAT_004fc27c * 10 + iVar5 + 0x12);
    *puVar1 = *puVar1 & 0xff7f;
    FUN_00430e70(param_1,uVar6);
    iVar5 = FUN_004d0f70();
    if (iVar5 == 10) {
      FUN_004112c0(0x16,0xffffffff);
      FUN_00410fa0(1,0xffffffff,0xffffffff);
    }
  }
  FUN_0043fb40();
  iVar5 = FUN_004d0f70();
  if ((iVar5 == 0x37) && ((short)param_1 == DAT_004f9c70)) {
    FUN_00404e50(1);
    FUN_004d1340();
    FUN_004d1000();
  }
  return;
}

/* 00405590 | FUN_00405590 | decompiled */
void FUN_00405590(short param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  DAT_004f9c74 = 1;
  DAT_004f9c78 = param_1;
  iVar1 = FUN_004d0f70();
  if ((iVar1 == 0x37) && (param_1 == DAT_004f9c70)) {
    DAT_004f9c74 = 0;
    FUN_004d0e10();
    uVar3 = 0x14;
    uVar2 = FUN_004d7fe0(0x16,0);
    FUN_004bc730(uVar2,uVar3);
    uVar3 = 0x14;
    uVar2 = FUN_004d7fe0(0x16,1);
    FUN_004bc730(uVar2,uVar3);
    return;
  }
  iVar1 = FUN_004d0f70();
  if (iVar1 == 0x37) {
    FUN_004153e0(1,DAT_004f9c70);
    FUN_004d6110(4);
    FUN_004d1340();
    FUN_004d1000();
  }
  return;
}

/* 00405650 | FUN_00405650 | decompiled */
undefined4 FUN_00405650(short param_1)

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
  if (1 < DAT_005482c8) {
    do {
      iVar1 = sVar8 * 0x1c;
      if ((((*(byte *)((int)&DAT_005482da + iVar1 + 1) & 0x40) != 0) &&
          ((uint)(((&DAT_005482d6)[sVar8 * 0xe] & 0x1e0) >> 5) == (int)param_1)) &&
         (((byte)(&DAT_005482d6)[sVar8 * 0xe] & 0x1f) == 0x10)) {
        uVar2 = *(undefined2 *)(&DAT_005482ca + iVar1);
        uVar3 = *(undefined2 *)(&DAT_005482cc + iVar1);
        cVar5 = getHeroPower(sVar8,0xc,local_10);
        sVar9 = 0;
        if (cVar5 != '\0') {
          sVar9 = local_e;
        }
        sVar6 = FUN_00409d10(sVar8,uVar2,uVar3,0xc);
        sVar7 = FUN_00409e80(sVar8,uVar2,uVar3,0xc);
        sVar7 = sVar9 + sVar6 + sVar7;
        if (local_12 < sVar7) {
          local_12 = sVar7;
        }
      }
      sVar8 = sVar8 + 1;
    } while (sVar8 < DAT_005482c8);
  }
  uVar4 = (&DAT_0052f068)[param_1 * 0x7e];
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

/* 00405760 | FUN_00405760 | decompiled */
void FUN_00405760(char param_1)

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
    if (1 < DAT_005482c8) {
      do {
        iVar2 = (int)sVar4;
        iVar1 = iVar2 * 0x1c;
        if ((*(byte *)((int)&DAT_005482da + iVar1 + 1) & 0x40) != 0) {
          if (((short)(&DAT_005302a4)[DAT_004f9c70 * 0x6f] <= *(short *)(&DAT_005482ca + iVar1)) &&
             ((int)*(short *)(&DAT_005482ca + iVar1) <=
              (short)(&DAT_005302a4)[DAT_004f9c70 * 0x6f] + 1)) {
            if (((short)(&DAT_005302a6)[DAT_004f9c70 * 0x6f] <= *(short *)(&DAT_005482cc + iVar1))
               && ((int)*(short *)(&DAT_005482cc + iVar1) <=
                   (short)(&DAT_005302a6)[DAT_004f9c70 * 0x6f] + 1)) {
              if (uVar5 == 0xffff) {
                uVar6 = CONCAT22(uVar7,(&DAT_005482d6)[iVar2 * 0xe]) & 0xffff01e0;
                uVar7 = (undefined2)(uVar6 >> 0x10);
                uVar5 = (ushort)uVar6 >> 5;
              }
              else if ((uint)(((&DAT_005482d6)[iVar2 * 0xe] & 0x1e0) >> 5) != (int)(short)uVar5) {
                uVar8 = 0x14;
                uVar3 = FUN_004d7fe0(0x72,0);
                FUN_004bc730(uVar3,uVar8);
                return;
              }
            }
          }
        }
        sVar4 = sVar4 + 1;
      } while (sVar4 < DAT_005482c8);
    }
    if (-1 < (short)uVar5) {
      sVar4 = FUN_004050c0(DAT_004f9c70,1);
      if ((int)(&DAT_0052f08c)[(short)uVar5 * 0x7e] < (int)sVar4) {
        uVar8 = 0x14;
        uVar3 = FUN_004d7fe0(0x73,0);
        FUN_004bc730(uVar3,uVar8);
        return;
      }
      uVar8 = CONCAT22(uVar7,DAT_004f9c70);
      uVar3 = FUN_004050c0(uVar8,1);
      FUN_004b3c30(uVar8,1,uVar3);
    }
  }
  return;
}

/* 004058c0 | FUN_004058c0 | decompiled */
void FUN_004058c0(undefined2 param_1,char *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  short sVar2;
  undefined2 extraout_var;
  int iVar3;
  undefined4 uVar4;
  
  DAT_004f9ca8 = param_1;
  DAT_004f9c88 = param_2;
  DAT_004f9c94 = param_3;
  DAT_004f9c8c = param_4;
  DAT_004f9c90 = param_5;
  DAT_004f9c80 = 0;
  DAT_004f9ca4 = param_6;
  DAT_004f9c9c = 0;
  DAT_004f9cb4 = 0;
  DAT_004f9ca0 = 0;
  DAT_004f9cac = 0;
  DAT_004f9cb0 = DAT_004fb7e4;
  FUN_00406a90();
  cVar1 = FUN_00424d40((short)*DAT_004f9c88,(short)DAT_004f9c88[1]);
  if (cVar1 == '\0') {
    FUN_00406af0();
    return;
  }
  sVar2 = *(short *)(DAT_004f9c88 + 4);
  iVar3 = *(short *)(DAT_004f9c88 + 6) * 10 << (DAT_004fc27e & 0x1f);
  if (((DAT_00534804._2_1_ & 0x10) != 0) &&
     (((int)(short)(ushort)(byte)(&DAT_004fc2d4)[sVar2 * 10 + iVar3] &
      1 << ((byte)DAT_00558f98 & 0x1f)) == 0)) {
    FUN_00406af0();
    return;
  }
  if (((DAT_00534804._2_1_ & 0x20) != 0) &&
     ((*(ushort *)(&DAT_004fc2d2 + iVar3 + sVar2 * 10) & 0x2000) != 0)) {
    FUN_00406af0();
    return;
  }
  FUN_00455200(sVar2,CONCAT22(extraout_var,*(short *)(DAT_004f9c88 + 6)),0,0);
  iVar3 = FUN_004d0f70();
  if (iVar3 == 10) {
    FUN_00410fa0(1,0xffffffff,0xffffffff);
  }
  FUN_00444e90(0,0xffffffff);
  FUN_004d0a20(0x19,FUN_00405b80,&LAB_00405f40,FUN_00405f60,FUN_00406070,FUN_004060d0,0xffffffff,
               0xffffffff,0xffffffff,0);
  FUN_00406430(1);
  FUN_004d1340();
  FUN_004d1000();
  switch(DAT_004fb7e0) {
  case 0:
    break;
  case 1:
    sVar2 = FUN_004d6440();
    if ((sVar2 < 2) && ((&DAT_0052f08a)[DAT_00530160 * 0xfc] == -1)) {
      uVar4 = 0x1e;
    }
    else {
      sVar2 = FUN_004d6440();
      if (sVar2 != 1) {
        DAT_004f9c84 = 1;
        return;
      }
      uVar4 = 10;
    }
    FUN_004dc160(uVar4,0);
    DAT_004f9c84 = 1;
    return;
  case 2:
    sVar2 = FUN_004d6440();
    if ((sVar2 < 2) && ((&DAT_0052f08a)[DAT_00530160 * 0xfc] == -1)) {
      uVar4 = 0xf;
    }
    else {
      sVar2 = FUN_004d6440();
      if (sVar2 != 1) {
        DAT_004f9c84 = 1;
        return;
      }
      uVar4 = 5;
    }
    FUN_004dc160(uVar4,0);
    DAT_004f9c84 = 1;
    return;
  case 3:
    DAT_004f9c84 = 1;
  default:
    return;
  }
  sVar2 = FUN_004d6440();
  if ((sVar2 < 2) && ((&DAT_0052f08a)[DAT_00530160 * 0xfc] == -1)) {
    DAT_004f9c84 = 0;
    return;
  }
  sVar2 = FUN_004d6440();
  if (sVar2 == 1) {
    FUN_004dc160(10,0);
  }
  DAT_004f9c84 = 1;
  return;
}

/* 00405b80 | FUN_00405b80 | decompiled */
uint FUN_00405b80(short *param_1)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  short sVar4;
  short sVar5;
  undefined2 auStack_138 [8];
  char acStack_128 [40];
  undefined1 auStack_100 [256];
  
  sVar4 = DAT_004f9cac;
  uVar3 = (int)*param_1 - 5;
  switch(*param_1) {
  case 5:
    uVar3 = *(uint *)(param_1 + 2);
    if (uVar3 == 0x13) {
      uVar3 = FUN_004d6700();
    }
    else if (uVar3 == 0x1b) {
      FUN_004d0e10();
      uVar3 = FUN_00406af0();
    }
    else if ((uVar3 == 0x20) && (DAT_004f9cb0 = 0, DAT_004f9cb4 != '\0')) {
      FUN_004d0e10();
      uVar3 = FUN_00406af0();
    }
    break;
  case 10:
    if ((DAT_004f9c84 != '\0') && (DAT_004f9cb4 == '\0')) {
      uVar3 = CONCAT22((short)(uVar3 >> 0x10),DAT_004f9cac);
      DAT_004f9cac = DAT_004f9cac + 1;
      if (DAT_004f9cb0 <= sVar4) {
        bVar2 = false;
        DAT_004f9cac = 0;
        do {
          cVar1 = *(char *)(DAT_004f9c80 + 6 + DAT_004f9c94);
          sVar4 = DAT_004f9c80;
          if (cVar1 == '\0') {
            do {
              sVar5 = sVar4;
              sVar4 = sVar5 + 1;
            } while (*(char *)(sVar4 + 6 + DAT_004f9c94) == '\0');
            if ((*(char *)(sVar4 + 6 + DAT_004f9c94) == '\x0e') &&
               (sVar4 = sVar5 + 2, *(char *)(sVar4 + 6 + DAT_004f9c94) == '\x05')) {
              *(undefined1 *)(sVar4 + 6 + DAT_004f9c94) = 0xe;
              DAT_004f9c80 = sVar4;
              break;
            }
          }
          if (*(char *)(sVar4 + 6 + DAT_004f9c94) == '\x01') {
            do {
              sVar5 = sVar4;
              sVar4 = sVar5 + 1;
            } while (*(char *)(sVar4 + 6 + DAT_004f9c94) == '\x01');
            if ((*(char *)(sVar4 + 6 + DAT_004f9c94) == '\x11') &&
               (sVar5 = sVar5 + 2, *(char *)(sVar5 + 6 + DAT_004f9c94) == '\x04')) {
              *(undefined1 *)(sVar5 + 6 + DAT_004f9c94) = 0x11;
              DAT_004f9c80 = sVar5;
              break;
            }
          }
          if ((((cVar1 == '\x0e') || (cVar1 == '\x11')) || ((cVar1 == '\0' && (DAT_004f9c98 < 2))))
             || ((cVar1 == '\x01' && (DAT_004f9c7c < 2)))) {
            DAT_004f9c80 = DAT_004f9c80 + 1;
          }
          else if ((cVar1 == '\f') && (DAT_004f9c98 < 2)) {
            DAT_004f9c80 = DAT_004f9c80 + 1;
            *(undefined1 *)(DAT_004f9c80 + 6 + DAT_004f9c94) = 0xc;
            bVar2 = true;
          }
          else {
            if ((cVar1 == '\x0f') && (DAT_004f9c7c < 2)) {
              DAT_004f9c80 = DAT_004f9c80 + 1;
              *(undefined1 *)(DAT_004f9c80 + 6 + DAT_004f9c94) = 0xf;
            }
            bVar2 = true;
          }
        } while (!bVar2);
        uVar3 = FUN_00406cb0(CONCAT22(DAT_004f9c80 >> 0xf,
                                      (short)*(char *)(DAT_004f9c80 + 6 + DAT_004f9c94)));
        DAT_004f9c80 = DAT_004f9c80 + 1;
      }
    }
    break;
  case 0xb:
    if ((*(int *)(param_1 + 2) != 5) ||
       ((((uVar3 = *(uint *)(param_1 + 6), (int)uVar3 < 0x14 || (0x77 < (int)uVar3)) &&
         (((int)uVar3 < 500 || (599 < (int)uVar3)))) ||
        ((uVar3 = *(uint *)(param_1 + 8), (int)uVar3 < 0xbe || (0x1ad < (int)uVar3)))))) break;
    sVar4 = (short)((int)(uVar3 - 0xbe) / 0x28);
    if (4 < sVar4) {
      sVar4 = 5;
    }
    if (sVar4 < 1) {
      sVar4 = 0;
    }
    switch(sVar4) {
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
      uVar3 = 0;
      auStack_100[0] = 0;
      acStack_128[0] = '\0';
      goto LAB_00405e85;
    }
    uVar3 = FUN_0048bbd0(auStack_138,acStack_128,auStack_100);
LAB_00405e85:
    if (acStack_128[0] != '\0') {
      uVar3 = FUN_004c16e0(acStack_128,auStack_100,*(undefined4 *)(param_1 + 6),
                           *(undefined4 *)(param_1 + 8));
    }
    break;
  case 0xc:
    if (*(int *)(param_1 + 2) == 5) {
      if (*(int *)(param_1 + 4) == 0) {
        if (DAT_004f9c84 == '\0') {
          DAT_004f9c84 = '\x01';
        }
        else {
          FUN_004d0e10();
          uVar3 = FUN_00406af0();
        }
      }
      else {
        uVar3 = FUN_00424450();
      }
    }
  }
  return uVar3 & 0xffff0000;
}

/* 00405f60 | FUN_00405f60 | decompiled */
void FUN_00405f60(undefined4 param_1,undefined4 param_2)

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

/* 00406070 | FUN_00406070 | decompiled */
void FUN_00406070(undefined2 param_1)

{
  switch(param_1) {
  case 2:
    FUN_004d0fa0();
    return;
  case 3:
    FUN_00445730(0);
    return;
  default:
    return;
  case 6:
    DAT_004f9cb0 = DAT_004fb7e4;
    FUN_004d1340();
    FUN_004d1000();
    return;
  }
}

/* 004060d0 | FUN_004060d0 | decompiled */
void FUN_004060d0(int param_1,short param_2,short param_3)

{
  char cVar1;
  undefined2 uVar4;
  undefined3 uVar3;
  int iVar2;
  char *pcVar5;
  short sVar6;
  uint uVar7;
  short sVar8;
  int iVar9;
  short sVar10;
  undefined4 uVar11;
  short sStack_4;
  short sStack_2;
  
  if (param_1 == 0x12) {
    sStack_4 = 0;
    sStack_2 = (short)((int)((int)DAT_004f9ca0 + ((int)DAT_004f9ca0 >> 0x1f & 3U)) >> 2) << 2;
    while (sStack_2 < DAT_004f9c88[0xc]) {
      uVar7 = (int)sStack_4 >> 0x1f;
      iVar2 = (((int)sStack_4 ^ uVar7) - uVar7 & 3 ^ uVar7) - uVar7;
      sVar10 = (1 - (short)((int)((int)sStack_4 + ((int)sStack_4 >> 0x1f & 3U)) >> 2)) * 0x31 +
               param_2;
      uVar4 = (undefined2)((uint)iVar2 >> 0x10);
      sVar8 = (short)iVar2 * 0x36 + param_3;
      if (DAT_004f9ca0 <= sStack_2) {
        iVar2 = sStack_2 * 0x20;
        pcVar5 = DAT_004f9c88 + iVar2;
        sVar6 = (short)pcVar5[0x10];
        if (sVar6 == 0x10) {
          sVar6 = pcVar5[0x15] + 0x10;
        }
        uVar3 = (undefined3)(CONCAT22(uVar4,sStack_2) >> 8);
        if (sStack_2 == DAT_004f9ca0) {
          uVar11 = 0x59;
        }
        else {
          uVar11 = 0;
        }
        FUN_0045b020(sVar10,sVar8,CONCAT22(sStack_4 >> 0xf,sVar6),
                     CONCAT22(uVar4,(short)*DAT_004f9c88),uVar11,0,0xffffffff,
                     CONCAT31((int3)((uint)pcVar5 >> 8),pcVar5[0x20]),CONCAT31(uVar3,pcVar5[0x2c]),
                     CONCAT31(uVar3,pcVar5[0x2b]),CONCAT31(uVar3,pcVar5[0x2a]),0,
                     CONCAT31(uVar3,pcVar5[0x2d]));
        iVar9 = (int)(short)(sVar8 + 0x31);
        cVar1 = DAT_004f9c88[iVar2 + 0x16];
        FUN_004d6130((short)((short)cVar1 / 10) + 0x7d,(int)(short)(sVar10 + 8),iVar9);
        FUN_004d6130((short)((short)cVar1 % 10) + 0x7d,(short)(sVar10 + 8) + 6,iVar9);
        FUN_004d6130(DAT_004f9c88[iVar2 + 0x17] % '\n' + 0x7d,(int)(short)(sVar10 + 0x22),iVar9);
      }
      sStack_4 = sStack_4 + 1;
      sStack_2 = sStack_2 + 1;
      if (7 < sStack_4) {
        return;
      }
    }
  }
  else {
    if (param_1 != 0x13) {
      return;
    }
    sStack_4 = 0;
    sStack_2 = (short)((int)((int)DAT_004f9c9c + ((int)DAT_004f9c9c >> 0x1f & 3U)) >> 2) << 2;
    do {
      if (DAT_004f9c88[0xd] <= sStack_2) {
        return;
      }
      uVar7 = (int)sStack_4 >> 0x1f;
      iVar2 = (((int)sStack_4 ^ uVar7) - uVar7 & 3 ^ uVar7) - uVar7;
      sVar10 = (short)((int)((int)sStack_4 + ((int)sStack_4 >> 0x1f & 3U)) >> 2) * 0x31 + param_2;
      uVar4 = (undefined2)((uint)iVar2 >> 0x10);
      sVar8 = (short)iVar2 * 0x36 + param_3;
      if (DAT_004f9c9c <= sStack_2) {
        iVar2 = sStack_2 * 0x20;
        pcVar5 = DAT_004f9c88 + iVar2;
        sVar6 = (short)pcVar5[0x110];
        if (sVar6 == 0x10) {
          sVar6 = pcVar5[0x115] + 0x10;
        }
        uVar3 = (undefined3)(CONCAT22(uVar4,sStack_2) >> 8);
        if (sStack_2 == DAT_004f9c9c) {
          uVar11 = 0x59;
        }
        else {
          uVar11 = 0;
        }
        FUN_0045b020(sVar10,sVar8,CONCAT22(sStack_4 >> 0xf,sVar6),
                     CONCAT22(uVar4,(short)DAT_004f9c88[1]),uVar11,0,0xffffffff,
                     CONCAT31((int3)((uint)pcVar5 >> 8),pcVar5[0x120]),CONCAT31(uVar3,pcVar5[300]),
                     CONCAT31(uVar3,pcVar5[299]),CONCAT31(uVar3,pcVar5[0x12a]),0,
                     CONCAT31(uVar3,pcVar5[0x12d]));
        iVar9 = (int)(short)(sVar8 + 0x31);
        cVar1 = DAT_004f9c88[iVar2 + 0x116];
        FUN_004d6130((short)((short)cVar1 / 10) + 0x7d,(int)(short)(sVar10 + 8),iVar9);
        FUN_004d6130((short)((short)cVar1 % 10) + 0x7d,(short)(sVar10 + 8) + 6,iVar9);
        FUN_004d6130(DAT_004f9c88[iVar2 + 0x117] % '\n' + 0x7d,(int)(short)(sVar10 + 0x22),iVar9);
      }
      sStack_4 = sStack_4 + 1;
      sStack_2 = sStack_2 + 1;
    } while (sStack_4 < 8);
  }
  return;
}

/* 00406430 | FUN_00406430 | decompiled */
void FUN_00406430(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (param_1 != 0) {
    FUN_004d62f0(1,&DAT_0052efac + *DAT_004f9c88 * 0x7e);
    FUN_004d62f0(2,&DAT_0052efac + DAT_004f9c88[1] * 0x7e);
    FUN_004d60f0(3,*DAT_004f9c88 + 0x11);
    FUN_004d60f0(4,DAT_004f9c88[1] + 0x11);
    FUN_004d62f0(0x24,&DAT_004f20bc);
    FUN_004d62f0(0x25,&DAT_004f20bc);
    FUN_004d62f0(0x26,&DAT_004f20bc);
    FUN_004d62f0(0x28,&DAT_004f20bc);
    FUN_004d62f0(0x27,&DAT_004f20bc);
    FUN_004d62f0(0x29,&DAT_004f20bc);
    FUN_004d62f0(0x2a,&DAT_004f20bc);
    FUN_004d62f0(0x2b,&DAT_004f20bc);
    FUN_004d62f0(0x2c,&DAT_004f20bc);
    FUN_004d62f0(0x2e,&DAT_004f20bc);
    FUN_004d62f0(0x2d,&DAT_004f20bc);
    FUN_004d62f0(0x2f,&DAT_004f20bc);
    cVar1 = *DAT_004f9ca4;
    if (cVar1 < '\x01') {
      if (cVar1 < '\0') {
        FUN_004d6310(0x14,&DAT_004f2090,(int)cVar1);
      }
      else {
        FUN_004d62f0(0x14,&DAT_004f20bc);
      }
    }
    else {
      FUN_004d6310(0x14,&DAT_004f2128,(int)cVar1);
    }
    cVar1 = DAT_004f9ca4[1];
    if (cVar1 < '\x01') {
      if (cVar1 < '\0') {
        FUN_004d6310(0x15,&DAT_004f2090,(int)cVar1);
      }
      else {
        FUN_004d62f0(0x15,&DAT_004f20bc);
      }
    }
    else {
      FUN_004d6310(0x15,&DAT_004f2128,(int)cVar1);
    }
    if (*DAT_004f9c8c < '\x01') {
      FUN_004d62f0(0x16,&DAT_004f2124);
    }
    else {
      FUN_004d6310(0x16,&DAT_004f2128,(int)*DAT_004f9c8c);
    }
    if (DAT_004f9c8c[2] < '\x01') {
      FUN_004d62f0(0x17,&DAT_004f2124);
    }
    else {
      FUN_004d6310(0x17,&DAT_004f2128,(int)DAT_004f9c8c[2]);
    }
    if (DAT_004f9c8c[4] < '\x01') {
      FUN_004d62f0(0x18,&DAT_004f2124);
    }
    else {
      FUN_004d6310(0x18,&DAT_004f2128,(int)DAT_004f9c8c[4]);
    }
    iVar4 = (int)DAT_00560aa2;
    iVar3 = -iVar4;
    iVar2 = (int)DAT_004f9c90[1];
    if (iVar3 < iVar2) {
      if (iVar3 < iVar2 - *DAT_004f9c8c) {
        FUN_004d6310(0x19,&DAT_004f2120,*DAT_004f9c8c - iVar4);
        FUN_004d6310(0x27,s____d__004f2118,(int)DAT_004f9c90[1]);
      }
      else {
        FUN_004d6310(0x19,&DAT_004f2120,iVar2);
      }
    }
    else if (iVar4 + iVar2 == 0) {
      FUN_004d6310(0x19,&DAT_004f2120,iVar2);
    }
    else if ((iVar2 < iVar3) && ('\0' < DAT_004f9c90[1])) {
      FUN_004d6310(0x19,&DAT_004f2120,iVar2);
    }
    else {
      FUN_004d62f0(0x19,&DAT_004f2124);
    }
    iVar2 = (int)DAT_00560a9e;
    iVar3 = (int)DAT_004f9c90[3];
    if (-iVar2 < iVar3) {
      if (-iVar2 < iVar3 - DAT_004f9c8c[2]) {
        FUN_004d6310(0x1a,&DAT_004f2120,DAT_004f9c8c[2] - iVar2);
        FUN_004d6310(0x28,s____d__004f2118,(int)DAT_004f9c90[3]);
      }
      else {
        FUN_004d6310(0x1a,&DAT_004f2120,iVar3);
      }
    }
    else if (iVar2 + iVar3 == 0) {
      FUN_004d6310(0x1a,&DAT_004f2120,iVar3);
    }
    else {
      FUN_004d62f0(0x1a,&DAT_004f2124);
    }
    iVar2 = (int)DAT_00560aa6;
    iVar3 = (int)DAT_004f9c90[5];
    if (-iVar2 < iVar3) {
      if (-iVar2 < iVar3 - DAT_004f9c8c[4]) {
        FUN_004d6310(0x1b,&DAT_004f2120,DAT_004f9c8c[4] - iVar2);
        FUN_004d6310(0x29,s____d__004f2118,(int)DAT_004f9c90[5]);
      }
      else {
        FUN_004d6310(0x1b,&DAT_004f2120,iVar3);
      }
    }
    else if (iVar2 + iVar3 == 0) {
      FUN_004d6310(0x1b,&DAT_004f2120,iVar3);
    }
    else {
      FUN_004d62f0(0x1b,&DAT_004f2124);
    }
    if (*DAT_004f9c90 < '\x01') {
      FUN_004d62f0(0x1c,&DAT_004f2124);
    }
    else {
      FUN_004d6310(0x1c,&DAT_004f2128,(int)*DAT_004f9c90);
    }
    if (DAT_004f9c90[2] < '\x01') {
      FUN_004d62f0(0x1d,&DAT_004f2124);
    }
    else {
      FUN_004d6310(0x1d,&DAT_004f2128,(int)DAT_004f9c90[2]);
    }
    if (DAT_004f9c90[4] < '\x01') {
      FUN_004d62f0(0x1e,&DAT_004f2124);
    }
    else {
      FUN_004d6310(0x1e,&DAT_004f2128,(int)DAT_004f9c90[4]);
    }
    iVar2 = (int)DAT_00560aa2;
    iVar3 = (int)DAT_004f9c8c[1];
    if (-iVar2 < iVar3) {
      if (-iVar2 < iVar3 - *DAT_004f9c90) {
        FUN_004d6310(0x1f,&DAT_004f2120,*DAT_004f9c90 - iVar2);
        FUN_004d6310(0x2d,s____d__004f2118,(int)DAT_004f9c8c[1]);
      }
      else {
        FUN_004d6310(0x1f,&DAT_004f2120,iVar3);
      }
    }
    else if (iVar2 + iVar3 == 0) {
      FUN_004d6310(0x1f,&DAT_004f2120,iVar3);
    }
    else {
      FUN_004d62f0(0x1f,&DAT_004f2124);
    }
    iVar2 = (int)DAT_00560a9e;
    iVar3 = (int)DAT_004f9c8c[3];
    if (-iVar2 < iVar3) {
      if (-iVar2 < iVar3 - DAT_004f9c90[2]) {
        FUN_004d6310(0x20,&DAT_004f2120,DAT_004f9c90[2] - iVar2);
        FUN_004d6310(0x2e,s____d__004f2118,(int)DAT_004f9c8c[3]);
      }
      else {
        FUN_004d6310(0x20,&DAT_004f2120,iVar3);
      }
    }
    else if (iVar2 + iVar3 == 0) {
      FUN_004d6310(0x20,&DAT_004f2120,iVar3);
    }
    else {
      FUN_004d62f0(0x20,&DAT_004f2124);
    }
    iVar2 = (int)DAT_00560aa6;
    iVar3 = (int)DAT_004f9c8c[5];
    if (-iVar2 < iVar3) {
      if (-iVar2 < iVar3 - DAT_004f9c90[4]) {
        FUN_004d6310(0x21,&DAT_004f2120,DAT_004f9c90[4] - iVar2);
        FUN_004d6310(0x2f,s____d__004f2118,(int)DAT_004f9c8c[5]);
        return;
      }
      FUN_004d6310(0x21,&DAT_004f2120,iVar3);
      return;
    }
    if (iVar2 + iVar3 == 0) {
      FUN_004d6310(0x21,&DAT_004f2120,iVar3);
      return;
    }
    FUN_004d62f0(0x21,&DAT_004f2124);
  }
  return;
}

/* 00406a90 | FUN_00406a90 | decompiled */
void FUN_00406a90(void)

{
  short sVar1;
  
  DAT_004f826c = 0;
  sVar1 = FUN_004d6440();
  if ((1 < sVar1) && ((&DAT_0052f08a)[DAT_00530160 * 0xfc] != -1)) {
    FUN_004b4900();
    while (DAT_004f2110 != '\0') {
      FUN_004d7a70(0);
    }
    DAT_004f2110 = '\x01';
  }
  DAT_004f826c = 1;
  return;
}

/* 00406af0 | FUN_00406af0 | decompiled */
void FUN_00406af0(void)

{
  bool bVar1;
  short sVar2;
  
  sVar2 = FUN_004d6440();
  if ((1 < sVar2) && ((&DAT_0052f08a)[DAT_00530160 * 0xfc] != -1)) {
    FUN_004b4920();
    while (DAT_004f2114 != '\0') {
      FUN_004d7a70(0);
    }
    DAT_004f2114 = '\x01';
  }
  bVar1 = false;
  if (((&DAT_0052f08a)[DAT_00530160 * 0xfc] != -1) && (sVar2 = FUN_004d6450(), sVar2 != 0)) {
    bVar1 = true;
  }
  DAT_004f656c = 0;
  FUN_0049a8f0();
  if (((*DAT_004f9c94 == 1) && (-1 < DAT_004f9c94[1])) &&
     ((&DAT_0052f08a)[DAT_00530160 * 0xfc] == -1)) {
    FUN_004ce370(DAT_004f9c88,DAT_004f9c94);
    return;
  }
  if (!bVar1) {
    FUN_004b3340(DAT_004f9ca8);
  }
  return;
}

/* 00406bd0 | FUN_00406bd0 | decompiled */
void FUN_00406bd0(short param_1)

{
  short sVar1;
  int iVar2;
  short sVar3;
  
  if (-1 < param_1) {
    (&DAT_004f2100)[param_1] = 1;
  }
  sVar3 = 0;
  sVar1 = FUN_004d6440();
  if (0 < sVar1) {
    do {
      if ((&DAT_004f2100)[sVar3] == '\0') {
        return;
      }
      sVar3 = sVar3 + 1;
      sVar1 = FUN_004d6440();
    } while (sVar3 < sVar1);
  }
  sVar3 = 0;
  DAT_004f2110 = 0;
  sVar1 = FUN_004d6440();
  if (0 < sVar1) {
    do {
      iVar2 = (int)sVar3;
      sVar3 = sVar3 + 1;
      (&DAT_004f2100)[iVar2] = 0;
      sVar1 = FUN_004d6440();
    } while (sVar3 < sVar1);
  }
  return;
}

/* 00406c40 | FUN_00406c40 | decompiled */
void FUN_00406c40(short param_1)

{
  short sVar1;
  int iVar2;
  short sVar3;
  
  if (-1 < param_1) {
    (&DAT_004f2108)[param_1] = 1;
  }
  sVar3 = 0;
  sVar1 = FUN_004d6440();
  if (0 < sVar1) {
    do {
      if ((&DAT_004f2108)[sVar3] == '\0') {
        return;
      }
      sVar3 = sVar3 + 1;
      sVar1 = FUN_004d6440();
    } while (sVar3 < sVar1);
  }
  sVar3 = 0;
  DAT_004f2114 = 0;
  sVar1 = FUN_004d6440();
  if (0 < sVar1) {
    do {
      iVar2 = (int)sVar3;
      sVar3 = sVar3 + 1;
      (&DAT_004f2108)[iVar2] = 0;
      sVar1 = FUN_004d6440();
    } while (sVar3 < sVar1);
  }
  return;
}

/* 00406cb0 | FUN_00406cb0 | decompiled */
void FUN_00406cb0(ushort param_1)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar8;
  undefined3 uVar7;
  int iVar5;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined4 uVar6;
  short sVar9;
  undefined2 extraout_var_01;
  undefined2 extraout_var_02;
  uint uVar10;
  int3 iVar11;
  char *pcVar12;
  short sVar13;
  short sVar14;
  short sVar15;
  int iVar16;
  undefined4 uVar17;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  iVar3 = FUN_004d1470(0x12);
  iVar4 = FUN_004d1470(0x13);
  if (iVar3 == 0) {
    return;
  }
  if (iVar4 == 0) {
    return;
  }
  if ((param_1 == 0xc) && (1 < DAT_004f9c98)) {
    param_1 = 0x13;
  }
  if ((param_1 == 0xf) && (1 < DAT_004f9c7c)) {
    param_1 = 0x12;
  }
  if (0x13 < param_1) {
    return;
  }
  uVar1 = (short)DAT_004f9c9c >> 0xf;
  uVar2 = (short)DAT_004f9ca0 >> 0xf;
  switch(param_1) {
  case 0:
  case 0x13:
    iVar3 = *(int *)(iVar4 + 8);
    if (*(int *)(iVar4 + 0x10) <= *(int *)(iVar4 + 8)) {
      iVar3 = *(int *)(iVar4 + 0x10);
    }
    iVar16 = *(int *)(iVar4 + 0x14);
    if (*(int *)(iVar4 + 0xc) <= *(int *)(iVar4 + 0x14)) {
      iVar16 = *(int *)(iVar4 + 0xc);
    }
    sVar9 = (short)iVar3;
    sVar13 = (short)iVar16 + (((DAT_004f9c9c ^ uVar1) - uVar1 & 3 ^ uVar1) - uVar1) * 0x36;
    FUN_004d1110((int)(short)(sVar9 + 0x22),(int)(short)(sVar13 + 0x31),6,6);
    if (param_1 == 0x13) {
      DAT_004f9c98 = DAT_004f9c98 / 2;
    }
    else {
      DAT_004f9c98 = DAT_004f9c98 + -1;
    }
    FUN_004d6130(DAT_004f9c98 + 0x7d,(int)(short)(sVar9 + 0x22),(int)(short)(sVar13 + 0x31));
    if (0 < DAT_004f9cb0) {
      FUN_00444e90(1,0xffffffff);
    }
    if (param_1 != 0x13) {
      if ((DAT_004f9c88[(short)DAT_004f9c9c * 0x20 + 0x110] < '\x10') &&
         ((iVar3 = _stricmp(&DAT_00534928 +
                            (DAT_004f9c88[1] * 0x10 +
                            (int)DAT_004f9c88[(short)DAT_004f9c9c * 0x20 + 0x110]) * 0xfc,
                            s_UNDEAD_004f212c), iVar3 == 0 ||
          (iVar3 = _stricmp(&DAT_00534931 +
                            ((int)DAT_004f9c88[(short)DAT_004f9c9c * 0x20 + 0x110] +
                            DAT_004f9c88[1] * 0x10) * 0xfc,s_UNDEAD_004f212c), iVar3 == 0)))) {
        if (0 < DAT_004f9cb0) {
          FUN_00444e90(0x19,0xffffffff);
        }
        FUN_00407d40(9,CONCAT22(uStack_2,sVar9),sVar13);
        return;
      }
      if (0 < DAT_004f9cb0) {
        FUN_00444e90(1,0xffffffff);
      }
      FUN_00407d40(0,CONCAT22(uStack_2,sVar9),sVar13);
      return;
    }
    if (0 < DAT_004f9cb0) {
      FUN_00444e90(0x17,0xffffffff);
    }
    FUN_00407d40(10,CONCAT22(uStack_2,sVar9),sVar13);
    return;
  case 1:
  case 0x12:
    iVar4 = *(int *)(iVar3 + 0x10);
    if (*(int *)(iVar3 + 8) <= *(int *)(iVar3 + 0x10)) {
      iVar4 = *(int *)(iVar3 + 8);
    }
    sVar13 = (short)iVar4 + 0x31;
    iVar16 = *(int *)(iVar3 + 0x14);
    if (*(int *)(iVar3 + 0xc) <= *(int *)(iVar3 + 0x14)) {
      iVar16 = *(int *)(iVar3 + 0xc);
    }
    sVar9 = (short)iVar4 + 0x53;
    sVar14 = (short)iVar16 + (((DAT_004f9ca0 ^ uVar2) - uVar2 & 3 ^ uVar2) - uVar2) * 0x36;
    FUN_004d1110((int)sVar9,(int)(short)(sVar14 + 0x31),6,6);
    if (param_1 == 0x12) {
      DAT_004f9c7c = DAT_004f9c7c / 2;
    }
    else {
      DAT_004f9c7c = DAT_004f9c7c + -1;
    }
    FUN_004d6130(DAT_004f9c7c + 0x7d,(int)sVar9,(int)(short)(sVar14 + 0x31));
    if (param_1 != 0x12) {
      if ((DAT_004f9c88[(short)DAT_004f9ca0 * 0x20 + 0x10] < '\x10') &&
         ((iVar3 = _stricmp(&DAT_00534928 +
                            (*DAT_004f9c88 * 0x10 +
                            (int)DAT_004f9c88[(short)DAT_004f9ca0 * 0x20 + 0x10]) * 0xfc,
                            s_UNDEAD_004f212c), iVar3 == 0 ||
          (iVar3 = _stricmp(&DAT_00534931 +
                            ((int)DAT_004f9c88[(short)DAT_004f9ca0 * 0x20 + 0x10] +
                            *DAT_004f9c88 * 0x10) * 0xfc,s_UNDEAD_004f212c), iVar3 == 0)))) {
        if (0 < DAT_004f9cb0) {
          FUN_00444e90(0x1e,0xffffffff);
        }
        FUN_00407d40(9,sVar13,sVar14);
        return;
      }
      if (0 < DAT_004f9cb0) {
        FUN_00444e90(2,0xffffffff);
      }
      FUN_00407d40(0,sVar13,sVar14);
      return;
    }
    if (0 < DAT_004f9cb0) {
      FUN_00444e90(0x1c,0xffffffff);
    }
    FUN_00407d40(10,sVar13,sVar14);
    return;
  case 2:
    pcVar12 = DAT_004f9c88 + (short)DAT_004f9ca0 * 0x20;
    DAT_004f9c7c = (short)pcVar12[0x17];
    DAT_004f20f8 = (short)pcVar12[0x16];
    iVar4 = *(int *)(iVar3 + 0x10);
    if (*(int *)(iVar3 + 8) <= *(int *)(iVar3 + 0x10)) {
      iVar4 = *(int *)(iVar3 + 8);
    }
    iVar16 = *(int *)(iVar3 + 0x14);
    if (*(int *)(iVar3 + 0xc) <= *(int *)(iVar3 + 0x14)) {
      iVar16 = *(int *)(iVar3 + 0xc);
    }
    uVar10 = (int)(short)DAT_004f9ca0 >> 0x1f;
    iVar3 = (((int)(short)DAT_004f9ca0 ^ uVar10) - uVar10 & 3 ^ uVar10) - uVar10;
    sVar13 = (short)iVar3 * 0x36;
    uVar8 = (undefined2)((uint)iVar3 >> 0x10);
    sVar14 = (short)iVar16 + sVar13;
    sVar9 = (short)pcVar12[0x10];
    if (sVar9 == 0x10) {
      sVar13 = (short)pcVar12[0x15];
      sVar9 = sVar13 + 0x10;
    }
    uVar7 = (undefined3)(CONCAT22(uVar8,sVar13) >> 8);
    FUN_0045b020(CONCAT22((short)((uint)iVar4 >> 0x10),(short)iVar4 + 0x31),
                 CONCAT22((short)((uint)iVar16 >> 0x10),sVar14),CONCAT22(uVar2,sVar9),
                 CONCAT22(uVar8,(short)*DAT_004f9c88),0x59,0,0xffffffff,
                 CONCAT31((int3)((uint)pcVar12 >> 8),pcVar12[0x20]),CONCAT31(uVar7,pcVar12[0x2c]),
                 CONCAT31(uVar7,pcVar12[0x2b]),CONCAT31(uVar7,pcVar12[0x2a]),0,
                 CONCAT31(uVar7,pcVar12[0x2d]));
    return;
  case 3:
    DAT_004f9c98 = (short)DAT_004f9c88[(short)DAT_004f9c9c * 0x20 + 0x117];
    DAT_004f20fc = (short)DAT_004f9c88[(short)DAT_004f9c9c * 0x20 + 0x116];
    iVar3 = *(int *)(iVar4 + 8);
    if (*(int *)(iVar4 + 0x10) <= *(int *)(iVar4 + 8)) {
      iVar3 = *(int *)(iVar4 + 0x10);
    }
    iVar16 = *(int *)(iVar4 + 0x14);
    if (*(int *)(iVar4 + 0xc) <= *(int *)(iVar4 + 0x14)) {
      iVar16 = *(int *)(iVar4 + 0xc);
    }
    uVar10 = (int)(short)DAT_004f9c9c >> 0x1f;
    iVar4 = (((int)(short)DAT_004f9c9c ^ uVar10) - uVar10 & 3 ^ uVar10) - uVar10;
    sVar9 = (short)DAT_004f9c88[(short)DAT_004f9c9c * 0x20 + 0x110];
    sVar13 = (short)iVar4 * 0x36;
    sVar14 = (short)iVar16 + sVar13;
    if (sVar9 == 0x10) {
      sVar13 = (short)DAT_004f9c88[(short)DAT_004f9c9c * 0x20 + 0x115];
      sVar9 = sVar13 + 0x10;
    }
    uVar7 = (undefined3)(CONCAT22((short)((uint)iVar4 >> 0x10),sVar13) >> 8);
    iVar11 = (int3)(char)(DAT_004f9c9c >> 8) >> 0x17;
    FUN_0045b020(iVar3,CONCAT22((short)((uint)iVar16 >> 0x10),sVar14),sVar9,
                 CONCAT22(uVar1,(short)DAT_004f9c88[1]),0x59,0,0xffffffff,
                 CONCAT31(uVar7,DAT_004f9c88[(short)DAT_004f9c9c * 0x20 + 0x120]),
                 CONCAT31(iVar11,DAT_004f9c88[(short)DAT_004f9c9c * 0x20 + 300]),
                 CONCAT31(uVar7,DAT_004f9c88[(short)DAT_004f9c9c * 0x20 + 299]),
                 CONCAT31(iVar11,DAT_004f9c88[(short)DAT_004f9c9c * 0x20 + 0x12a]),0,
                 CONCAT31(uVar7,DAT_004f9c88[(short)DAT_004f9c9c * 0x20 + 0x12d]));
    return;
  default:
    iVar4 = *(int *)(iVar3 + 0x10);
    if (*(int *)(iVar3 + 8) <= *(int *)(iVar3 + 0x10)) {
      iVar4 = *(int *)(iVar3 + 8);
    }
    uVar8 = (undefined2)iVar4;
    iVar16 = *(int *)(iVar3 + 0x14);
    if (*(int *)(iVar3 + 0xc) <= *(int *)(iVar3 + 0x14)) {
      iVar16 = *(int *)(iVar3 + 0xc);
    }
    sVar13 = (short)iVar16;
    iVar3 = iVar4 + 0x31;
    uVar1 = DAT_004f9ca0 ^ uVar2;
    if (param_1 == 4) {
      if ((DAT_004f9c88[(short)DAT_004f9ca0 * 0x20 + 0x10] < '\x10') &&
         ((iVar5 = _stricmp(&DAT_00534928 +
                            (*DAT_004f9c88 * 0x10 +
                            (int)DAT_004f9c88[(short)DAT_004f9ca0 * 0x20 + 0x10]) * 0xfc,
                            s_UNDEAD_004f212c), iVar5 == 0 ||
          (iVar5 = _stricmp(&DAT_00534931 +
                            ((int)DAT_004f9c88[(short)DAT_004f9ca0 * 0x20 + 0x10] +
                            *DAT_004f9c88 * 0x10) * 0xfc,s_UNDEAD_004f212c), iVar5 == 0)))) {
        if (0 < DAT_004f9cb0) {
          FUN_00444e90(0x1d,0xffffffff);
        }
        uVar17 = 4;
      }
      else {
        if (0 < DAT_004f9cb0) {
          FUN_00444e90(3,0xffffffff);
        }
        uVar17 = 1;
      }
    }
    else if (param_1 == 0xb) {
      if (0 < DAT_004f9cb0) {
        FUN_00444e90(0x10,0xffffffff);
      }
      uVar17 = 3;
    }
    else if (param_1 == 0x11) {
      if (0 < DAT_004f9cb0) {
        FUN_00444e90(0x1f,0xffffffff);
      }
      uVar17 = 6;
    }
    else if (param_1 == 9) {
      if (0 < DAT_004f9cb0) {
        FUN_00444e90(0xf,0xffffffff);
      }
      uVar17 = 2;
    }
    else {
      if (param_1 != 0xf) goto LAB_00407399;
      if (0 < DAT_004f9cb0) {
        FUN_00444e90(0x1b,0xffffffff);
      }
      uVar17 = 5;
    }
    FUN_00407d40(uVar17,iVar3,
                 CONCAT22((short)((uint)iVar16 >> 0x10),
                          sVar13 + ((uVar1 - uVar2 & 3 ^ uVar2) - uVar2) * 0x36));
LAB_00407399:
    DAT_004f9ca0 = DAT_004f9ca0 + 1;
    DAT_004f9c7c = (short)DAT_004f9c88[(short)DAT_004f9ca0 * 0x20 + 0x17];
    uVar1 = (short)DAT_004f9ca0 >> 0xf;
    if ((((DAT_004f9ca0 ^ uVar1) - uVar1 & 3 ^ uVar1) == uVar1) &&
       ((short)DAT_004f9ca0 < (short)DAT_004f9c88[0xc])) {
      sVar14 = DAT_004f9cb0 << 2;
      sVar9 = (short)(0x31 / (longlong)(sVar14 + 1));
      if (0 < (short)(DAT_004f9cb0 << 2)) {
        do {
          FUN_004d1110((int)(short)iVar4,(int)sVar13,0x30,0xd9);
          iVar4 = CONCAT22((short)((uint)iVar4 >> 0x10),(short)iVar4 + sVar9);
          FUN_00407bc0(1,iVar4,CONCAT22(sVar9,sVar13),CONCAT22(extraout_var,DAT_004f9ca0));
          sVar14 = sVar14 + -1;
        } while (sVar14 != 0);
      }
      FUN_004d1110((int)(short)iVar4,(int)sVar13,0x30,0xd9);
      FUN_00407bc0(1,iVar3,CONCAT22(sVar9,sVar13),CONCAT22(extraout_var_01,DAT_004f9ca0));
      FUN_00407bc0(1,CONCAT22(sVar13,uVar8),CONCAT22(sVar9,sVar13),DAT_004f9ca0 + 4);
      return;
    }
    return;
  case 5:
  case 8:
  case 10:
  case 0xc:
  case 0xe:
    iVar3 = *(int *)(iVar4 + 8);
    if (*(int *)(iVar4 + 0x10) <= *(int *)(iVar4 + 8)) {
      iVar3 = *(int *)(iVar4 + 0x10);
    }
    iVar16 = *(int *)(iVar4 + 0x14);
    if (*(int *)(iVar4 + 0xc) <= *(int *)(iVar4 + 0x14)) {
      iVar16 = *(int *)(iVar4 + 0xc);
    }
    sVar13 = (short)iVar16;
    uVar2 = DAT_004f9c9c ^ uVar1;
    iVar4 = iVar3 + 0x31;
    sVar9 = (short)iVar4;
    if (param_1 == 5) {
      if ((DAT_004f9c88[(short)DAT_004f9c9c * 0x20 + 0x110] < '\x10') &&
         ((iVar5 = _stricmp(&DAT_00534928 +
                            (DAT_004f9c88[1] * 0x10 +
                            (int)DAT_004f9c88[(short)DAT_004f9c9c * 0x20 + 0x110]) * 0xfc,
                            s_UNDEAD_004f212c), iVar5 == 0 ||
          (iVar5 = _stricmp(&DAT_00534931 +
                            ((int)DAT_004f9c88[(short)DAT_004f9c9c * 0x20 + 0x110] +
                            DAT_004f9c88[1] * 0x10) * 0xfc,s_UNDEAD_004f212c), iVar5 == 0)))) {
        if (0 < DAT_004f9cb0) {
          FUN_00444e90(0x18,0xffffffff);
        }
        uVar17 = 4;
      }
      else {
        if (0 < DAT_004f9cb0) {
          FUN_00444e90(4,0xffffffff);
        }
        uVar17 = 1;
      }
    }
    else if (param_1 == 10) {
      if (0 < DAT_004f9cb0) {
        FUN_00444e90(0x12,0xffffffff);
      }
      uVar17 = 3;
    }
    else if (param_1 == 0xe) {
      if (0 < DAT_004f9cb0) {
        FUN_00444e90(0x20,0xffffffff);
      }
      uVar17 = 6;
    }
    else if (param_1 == 8) {
      if (0 < DAT_004f9cb0) {
        FUN_00444e90(0x11,0xffffffff);
      }
      uVar17 = 2;
    }
    else {
      if (param_1 != 0xc) goto LAB_00407642;
      if (0 < DAT_004f9cb0) {
        FUN_00444e90(0x16,0xffffffff);
      }
      uVar17 = 5;
    }
    FUN_00407d40(uVar17,iVar3,
                 CONCAT22((short)((uint)iVar16 >> 0x10),
                          sVar13 + ((uVar2 - uVar1 & 3 ^ uVar1) - uVar1) * 0x36));
LAB_00407642:
    DAT_004f9c9c = DAT_004f9c9c + 1;
    DAT_004f9c98 = (short)DAT_004f9c88[(short)DAT_004f9c9c * 0x20 + 0x117];
    uVar1 = (short)DAT_004f9c9c >> 0xf;
    if (((DAT_004f9c9c ^ uVar1) - uVar1 & 3 ^ uVar1) != uVar1) {
      return;
    }
    if ((short)DAT_004f9c9c < (short)DAT_004f9c88[0xd]) {
      sVar14 = DAT_004f9cb0 << 2;
      iVar3 = (int)sVar14;
      if (0 < (short)(DAT_004f9cb0 << 2)) {
        do {
          sVar15 = (short)iVar4;
          iVar4 = CONCAT22((short)((uint)iVar4 >> 0x10),
                           sVar15 - (short)(0x31 / (longlong)(iVar3 + 1)));
          FUN_004d1110((int)sVar15,(int)sVar13,0x30,0xd9);
          FUN_00407bc0(0,iVar4,CONCAT22(uStack_4,sVar13),CONCAT22(extraout_var_00,DAT_004f9c9c));
          sVar14 = sVar14 + -1;
        } while (sVar14 != 0);
      }
      FUN_004d1110((int)(short)iVar4,(int)sVar13,0x30,0xd9);
      FUN_00407bc0(0,sVar9 + -0x31,CONCAT22(uStack_4,sVar13),CONCAT22(extraout_var_02,DAT_004f9c9c))
      ;
      FUN_00407bc0(0,CONCAT22(sVar13,sVar9),CONCAT22(uStack_4,sVar13),DAT_004f9c9c + 4);
      return;
    }
    return;
  case 6:
  case 7:
    if (param_1 == 6) {
      if (DAT_004f9c88[0xd] == '\0') {
        uVar17 = 0x86;
      }
      else {
        uVar17 = 0x87;
      }
      uVar17 = FUN_004d7fe0(uVar17,0);
      FUN_004d62f0(0x22,uVar17);
      if (*(short *)(DAT_004f9c94 + 4) != 0) {
        uVar17 = FUN_0043e960((int)*(short *)(DAT_004f9c94 + 4));
        uVar6 = FUN_004d7fe0(0x89,0);
        FUN_004d6310(0x23,uVar6,uVar17);
      }
    }
    else {
      uVar17 = FUN_004d7fe0(0x88,0);
      FUN_004d62f0(0x22,uVar17);
    }
    break;
  case 0xd:
    DAT_004f20fc = DAT_004f20fc / 2;
    iVar3 = *(int *)(iVar4 + 8);
    if (*(int *)(iVar4 + 0x10) <= *(int *)(iVar4 + 8)) {
      iVar3 = *(int *)(iVar4 + 0x10);
    }
    iVar16 = *(int *)(iVar4 + 0x14);
    if (*(int *)(iVar4 + 0xc) <= *(int *)(iVar4 + 0x14)) {
      iVar16 = *(int *)(iVar4 + 0xc);
    }
    sVar13 = (short)iVar16 + (((DAT_004f9c9c ^ uVar1) - uVar1 & 3 ^ uVar1) - uVar1) * 0x36;
    if (0 < DAT_004f9cb0) {
      FUN_00444e90(0x15,0xffffffff);
    }
    FUN_00407d40(8,iVar3,CONCAT22((short)((uint)iVar16 >> 0x10),sVar13));
    sVar9 = DAT_004f20fc / 10;
    iVar16 = (int)(short)(sVar13 + 0x31);
    sVar13 = DAT_004f20fc % 10;
    iVar4 = (int)(short)((short)iVar3 + 8);
    FUN_004d1110(iVar4,iVar16,0xc,6);
    FUN_004d6130(sVar9 + 0x7d,iVar4,iVar16);
    FUN_004d6130(sVar13 + 0x7d,iVar4 + 6,iVar16);
    sVar13 = DAT_004f9c98 % 10;
    iVar3 = (int)(short)((short)iVar3 + 0x22);
    FUN_004d1110(iVar3,iVar16,6,6);
    FUN_004d6130(sVar13 + 0x7d,iVar3,iVar16);
    return;
  case 0x10:
    DAT_004f20f8 = DAT_004f20f8 / 2;
    iVar4 = *(int *)(iVar3 + 0x10);
    if (*(int *)(iVar3 + 8) <= *(int *)(iVar3 + 0x10)) {
      iVar4 = *(int *)(iVar3 + 8);
    }
    sVar13 = (short)iVar4;
    iVar16 = *(int *)(iVar3 + 0x14);
    if (*(int *)(iVar3 + 0xc) <= *(int *)(iVar3 + 0x14)) {
      iVar16 = *(int *)(iVar3 + 0xc);
    }
    sVar9 = (short)iVar16 + (((DAT_004f9ca0 ^ uVar2) - uVar2 & 3 ^ uVar2) - uVar2) * 0x36;
    if (0 < DAT_004f9cb0) {
      FUN_00444e90(0x1a,0xffffffff);
    }
    FUN_00407d40(8,CONCAT22((short)((uint)iVar4 >> 0x10),sVar13 + 0x31),
                 CONCAT22((short)((uint)iVar16 >> 0x10),sVar9));
    sVar14 = DAT_004f20f8 / 10;
    iVar3 = (int)(short)(sVar9 + 0x31);
    sVar9 = DAT_004f20f8 % 10;
    iVar4 = (int)(short)(sVar13 + 0x39);
    FUN_004d1110(iVar4,iVar3,0xc,6);
    FUN_004d6130(sVar14 + 0x7d,iVar4,iVar3);
    FUN_004d6130(sVar9 + 0x7d,iVar4 + 6,iVar3);
    sVar9 = DAT_004f9c7c % 10;
    FUN_004d1110((int)(short)(sVar13 + 0x53),iVar3,6,6);
    FUN_004d6130(sVar9 + 0x7d,(int)(short)(sVar13 + 0x53),iVar3);
    return;
  }
  FUN_004d1000();
  switch(DAT_004fb7e2) {
  case 0:
    sVar13 = FUN_004d6440();
    if ((sVar13 < 2) && ((&DAT_0052f08a)[DAT_00530160 * 0xfc] == -1)) {
      DAT_004f9cb4 = 1;
      return;
    }
    sVar13 = FUN_004d6440();
    if (sVar13 == 1) {
      FUN_004dc160(10,0);
    }
    FUN_004d0e10();
    FUN_00406af0();
    return;
  case 1:
    break;
  case 2:
    sVar13 = FUN_004d6440();
    if ((sVar13 < 2) && ((&DAT_0052f08a)[DAT_00530160 * 0xfc] == -1)) {
      uVar17 = 0xf;
    }
    else {
      sVar13 = FUN_004d6440();
      if (sVar13 != 1) goto LAB_004078fd;
      uVar17 = 5;
    }
    FUN_004dc160(uVar17,0);
LAB_004078fd:
    FUN_004d0e10();
    FUN_00406af0();
    return;
  case 3:
    FUN_004d0e10();
    FUN_00406af0();
    return;
  default:
    return;
  }
  sVar13 = FUN_004d6440();
  if ((sVar13 < 2) && ((&DAT_0052f08a)[DAT_00530160 * 0xfc] == -1)) {
    uVar17 = 0x1e;
  }
  else {
    sVar13 = FUN_004d6440();
    if (sVar13 != 1) goto LAB_004078a3;
    uVar17 = 10;
  }
  FUN_004dc160(uVar17,0);
LAB_004078a3:
  FUN_004d0e10();
  FUN_00406af0();
  return;
}

/* 00407bc0 | FUN_00407bc0 | decompiled */
void FUN_00407bc0(char param_1,uint param_2,short param_3,short param_4)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char *pcVar4;
  int iVar5;
  undefined3 uVar6;
  short sVar7;
  int iVar8;
  short local_e;
  
  if (param_1 == '\0') {
    cVar2 = DAT_004f9c88[0xd];
  }
  else {
    cVar2 = DAT_004f9c88[0xc];
  }
  if (param_1 == '\0') {
    pcVar4 = DAT_004f9c88 + 0x10e;
    cVar3 = DAT_004f9c88[1];
  }
  else {
    pcVar4 = DAT_004f9c88 + 0xe;
    cVar3 = *DAT_004f9c88;
  }
  if (param_4 < cVar2) {
    local_e = 0;
    do {
      if ((int)(short)cVar2 <= (int)param_4 + (int)local_e) {
        return;
      }
      iVar5 = ((int)param_4 + (int)local_e) * 0x20;
      sVar7 = (short)pcVar4[iVar5 + 2];
      iVar8 = iVar5;
      if (sVar7 == 0x10) {
        iVar8 = CONCAT22((short)((uint)iVar5 >> 0x10),(short)pcVar4[iVar5 + 7]);
        sVar7 = pcVar4[iVar5 + 7] + 0x10;
      }
      uVar6 = (undefined3)((uint)iVar8 >> 8);
      FUN_0045b020(param_2,param_3,CONCAT22(local_e >> 0xf,sVar7),(short)cVar3,0,0,0xffffffff,
                   pcVar4[iVar5 + 0x12],CONCAT31(uVar6,pcVar4[iVar5 + 0x1e]),pcVar4[iVar5 + 0x1d],
                   pcVar4[iVar5 + 0x1c],0,CONCAT31(uVar6,pcVar4[iVar5 + 0x1f]));
      iVar8 = param_3 + 0x31;
      sVar7 = (short)((param_2 & 0xffff) + 8);
      cVar1 = pcVar4[iVar5 + 8];
      FUN_004d6130((short)(pcVar4[iVar5 + 8] / '\n') + 0x7d,(int)sVar7,iVar8);
      FUN_004d6130((short)(cVar1 % '\n') + 0x7d,sVar7 + 6,iVar8);
      FUN_004d6130(pcVar4[iVar5 + 9] % '\n' + 0x7d,(int)(short)(sVar7 + 0x1a),iVar8);
      param_3 = param_3 + 0x36;
      local_e = local_e + 1;
    } while (local_e < 4);
  }
  return;
}

/* 00407d40 | FUN_00407d40 | decompiled */
void FUN_00407d40(short param_1,short param_2,short param_3)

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
  puStack_c = &LAB_00408174;
  local_2c = (int)param_1;
  *unaff_FS_OFFSET = &local_10;
  switch(local_2c) {
  case 0:
    uVar4 = 0x30;
    local_1c = local_1c & 0xffff;
    local_12 = (DAT_004f9cb0 == 0) - 1 & 5;
    uVar2 = 0x30;
    uVar1 = 3;
    local_18 = CONCAT22(0x30,(undefined2)local_18);
    break;
  case 1:
    if (DAT_004f9cb0 == 0) {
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
    uVar1 = DAT_004f9cb0 + 4;
    break;
  case 2:
    if (DAT_004f9cb0 == 0) {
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
    uVar1 = DAT_004f9cb0 + 4;
    break;
  case 3:
    if (DAT_004f9cb0 == 0) {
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
    uVar1 = DAT_004f9cb0 + 4;
    break;
  case 4:
    if (DAT_004f9cb0 == 0) {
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
    uVar1 = DAT_004f9cb0 + 4;
    break;
  case 5:
    if (DAT_004f9cb0 == 0) {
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
    uVar1 = DAT_004f9cb0 + 4;
    break;
  case 6:
    if (DAT_004f9cb0 == 0) {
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
    uVar1 = DAT_004f9cb0 + 5;
    break;
  default:
    uVar2 = local_12;
    uVar4 = local_12;
    uVar1 = local_12;
    break;
  case 8:
  case 0xc:
    if (DAT_004f9cb0 == 0) {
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
    uVar1 = DAT_004f9cb0 + 4;
    break;
  case 9:
    if (DAT_004f9cb0 == 0) {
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
    if (DAT_004f9cb0 == 0) {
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
  FUN_004dc510();
  local_8 = 0;
  FUN_004dc550(iVar3,iVar5);
  local_24 = (int)param_3;
  local_20 = (int)param_2;
  FUN_004dd080(local_20,local_24,iVar3,iVar5,0,0);
  FUN_004dc5e0(0);
  FUN_004dc510();
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_004dc550(iVar3,iVar5);
  FUN_004dc5e0(0);
  local_28 = FUN_004ddb30(0x56);
  if (local_28 != 0) {
    FUN_004dc5e0(0);
    local_14 = 0;
    if (0 < (short)local_12) {
      local_1c = (uint)local_1c._2_2_;
      local_18 = (uint)local_18._2_2_;
      do {
        FUN_004dc200(uVar1,2);
        FUN_004dcf00(0,0,iVar3,iVar5,local_bc,0,0);
        FUN_004dcfd0(local_14 * iVar3 + local_18,local_1c,iVar3,iVar5,local_bc,0,0);
        FUN_004dc910(0,0,iVar3,iVar5,local_20,local_24);
        FUN_004dc280(1);
        local_14 = local_14 + 1;
      } while (local_14 < (short)local_12);
    }
    switch(local_2c) {
    case 0:
    case 8:
    case 9:
    case 10:
    case 0xc:
      FUN_004dc910(0,0,iVar3,iVar5,local_20,local_24);
      break;
    default:
      FUN_004d1110(local_20,local_24,iVar3,iVar5 + 1);
    }
  }
  local_8 = local_8 & 0xffffff00;
  FUN_00408169();
  local_8 = 0xffffffff;
  FUN_0040817e();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 00408169 | FUN_00408169 | decompiled */
void FUN_00408169(void)

{
  FUN_004dc540();
  return;
}

/* 0040817e | FUN_0040817e | decompiled */
void FUN_0040817e(void)

{
  FUN_004dc540();
  return;
}

/* 004081f0 | FUN_004081f0 | decompiled */
void FUN_004081f0(void)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short local_2;
  
  sVar3 = 0;
  sVar4 = 0;
  local_2 = 0;
  if (DAT_005302a2 != 0) {
    sVar2 = DAT_005302a2;
    do {
      sVar2 = sVar2 + -1;
      if ((uint)(byte)(&DAT_00530349)[sVar2 * 0xde] == (int)DAT_004f3e74) {
        bVar1 = (&DAT_0055a626)[DAT_004f3e74 * 0x49a + (int)sVar2];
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
      FUN_004082f0(0,1);
    }
  }
  else {
    FUN_004082f0(0,0);
    if ((&DAT_0052f08a)[DAT_004f3e74 * 0xfc] != 0) {
      FUN_004082f0(1,0);
      return;
    }
  }
  return;
}

/* 004082f0 | FUN_004082f0 | decompiled */
void FUN_004082f0(undefined4 param_1,short param_2)

{
  short sVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  undefined2 extraout_var;
  undefined4 uVar5;
  short sVar6;
  short local_54;
  short sStack_52;
  undefined2 auStack_50 [40];
  
  sStack_52 = *(short *)(&DAT_0052f080 + DAT_004f3e74 * 0x1f8);
  if ((short)param_1 == 0) {
    if (((DAT_005592ca == 4) && (iVar3 = DAT_0055a35a * 0xde, (&DAT_00530348)[iVar3] != '\0')) &&
       ((uint)(byte)(&DAT_00530349)[iVar3] == (int)DAT_004f3e74)) {
      FUN_00408550((sStack_52 + 1) / 2,CONCAT22((short)((uint)iVar3 >> 0x10),DAT_0055a35a),0);
    }
    sStack_52 = (short)((sStack_52 + 1) / 2);
  }
  else {
    sStack_52 = (short)((-1 - sStack_52) / 2) + sStack_52;
  }
  sVar1 = DAT_005302a2;
  if (((&DAT_0052f08a)[DAT_004f3e74 * 0xfc] == 0) && (2 < sStack_52)) {
    sStack_52 = 2;
  }
  while (sVar1 != 0) {
    *(undefined1 *)((int)auStack_50 + (int)(short)(sVar1 + -1)) = 0;
    sVar1 = sVar1 + -1;
  }
  do {
    local_54 = -1;
    sVar1 = 10000;
    sVar6 = DAT_005302a2;
joined_r0x004083f9:
    if (sVar6 != 0) {
      sVar6 = sVar6 + -1;
      iVar3 = (int)sVar6;
      if ((((&DAT_00530348)[iVar3 * 0xde] != '\0') &&
          (uVar4 = (uint)DAT_004f3e74, (byte)(&DAT_00530349)[iVar3 * 0xde] == uVar4)) &&
         (*(char *)((int)auStack_50 + iVar3) == '\0')) {
        if (param_2 == 0) {
          if (((byte)(&DAT_0055a626)[uVar4 * 0x49a + iVar3] < 0xb) ||
             (0xe < (byte)(&DAT_0055a626)[uVar4 * 0x49a + iVar3])) goto joined_r0x004083f9;
          sVar2 = FUN_004d7bd0(1,4,0);
          sVar2 = sVar2 + (ushort)(byte)(&DAT_0055a716)[iVar3 + uVar4 * 0x49a];
        }
        else {
          if (((&DAT_0055a626)[uVar4 * 0x49a + iVar3] != '\x03') &&
             ((&DAT_0055a626)[uVar4 * 0x49a + iVar3] != '\x02')) goto joined_r0x004083f9;
          sVar2 = FUN_004d7bd0(1,10,0);
        }
        if (sVar2 < sVar1) {
          sVar1 = sVar2;
          local_54 = sVar6;
        }
      }
      goto joined_r0x004083f9;
    }
    if (local_54 == -1) {
      return;
    }
    iVar3 = (int)local_54;
    *(undefined1 *)((int)auStack_50 + iVar3) = 1;
    FUN_00426f80();
    DAT_004f9cb8 = 2;
    sprintf(&DAT_0055d1d8,s_Select_Vector__d_City___20s_Numb_004f2134,iVar3,
            &DAT_005302a8 + iVar3 * 0xde,(int)sStack_52);
    uVar5 = CONCAT22(extraout_var,DAT_004f9cb8);
    DAT_004f9cb8 = DAT_004f9cb8 + 1;
    FUN_00426ea0(uVar5,&DAT_0055d1d8);
    FUN_00408550(CONCAT22(auStack_50[0],sStack_52),CONCAT22(sStack_52,local_54),param_1);
    FUN_00426fa0(2000);
  } while( true );
}

/* 00408550 | FUN_00408550 | decompiled */
void FUN_00408550(short param_1,undefined4 param_2,short param_3)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  undefined2 extraout_var;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  short local_8;
  short local_6;
  short local_4;
  short local_2;
  
  local_6 = 0;
  local_4 = FUN_004087d0(param_2);
  while( true ) {
    local_8 = 0;
    _local_2 = _local_2 & 0xffff0000;
    sVar2 = DAT_005482c8;
    while (sVar1 = sVar2 + -1, sVar2 != 0) {
      iVar5 = sVar1 * 0x1c;
      sVar2 = sVar1;
      if ((*(byte *)((int)&DAT_005482da + iVar5 + 1) & 0x40) != 0) {
        uVar8 = (uint)DAT_004f3e74;
        if (((((((&DAT_005482d6)[sVar1 * 0xe] & 0x1e0) >> 5 == uVar8) &&
              ((&DAT_005482df)[iVar5] == '\0')) &&
             (iVar7 = (int)(char)(&DAT_005482de)[iVar5],
             (byte)(&DAT_00530349)[iVar7 * 0xde] == uVar8)) &&
            ((4 < (byte)(&DAT_0055a626)[uVar8 * 0x49a + iVar7] &&
             ((byte)(&DAT_0055a626)[uVar8 * 0x49a + iVar7] < 0xb)))) &&
           ((*(short *)(&DAT_005482ca + iVar5) == (&DAT_005302a4)[iVar7 * 0x6f] &&
            ((*(short *)(&DAT_005482cc + iVar5) == (&DAT_005302a6)[iVar7 * 0x6f] &&
             (((&DAT_005482e5)[iVar5] & 0x3c) == 0)))))) {
          uVar8 = CONCAT22(sVar1 >> 0xf,(&DAT_005482d6)[sVar1 * 0xe]) & 0xffff001f;
          sVar4 = (short)uVar8;
          if ((local_4 == 0) || (sVar4 != 0x10)) {
            sVar3 = 100;
            if (sVar4 != 0x10) {
              sVar3 = FUN_004747d0(uVar8,1);
            }
            sVar4 = FUN_00408900(sVar1,param_2);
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
    if (((byte)(&DAT_005482d6)[iVar5 * 0xe] & 0x1f) == 0x10) {
      local_4 = 1;
    }
    sprintf(&DAT_0055d1d8,s___d_herotaken__d_Armies__d_strn___004f215c,(int)param_1,(int)local_4,
            (int)local_6,(uint)(((&DAT_005482d6)[iVar5 * 0xe] & 0x1e00) >> 9),
            (uint)(((&DAT_005482d8)[iVar5 * 0xe] & 0x7f00) >> 8),
            &DAT_005302a8 + (char)(&DAT_005482de)[iVar5 * 0x1c] * 0xde,
            &DAT_005302a8 + (short)param_2 * 0xde);
    uVar6 = CONCAT22(extraout_var,DAT_004f9cb8);
    DAT_004f9cb8 = DAT_004f9cb8 + 1;
    FUN_00426ea0(uVar6,&DAT_0055d1d8);
    FUN_00408870(_local_2,param_2);
    param_1 = param_1 + -1;
    if (param_1 < 1) {
      return;
    }
  }
  return;
}

/* 004087d0 | FUN_004087d0 | decompiled */
undefined4 FUN_004087d0(short param_1)

{
  int iVar1;
  int iVar2;
  short sVar3;
  short sVar4;
  
  sVar3 = DAT_005482c8;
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
      } while (((&DAT_005482da)[iVar2 * 0xe] & 0x4000) == 0);
    } while (((uint)(((&DAT_005482d6)[iVar2 * 0xe] & 0x1e0) >> 5) != (int)DAT_004f3e74) ||
            (((byte)(&DAT_005482d6)[iVar2 * 0xe] & 0x1f) != 0x10));
    if ((char)(&DAT_005482de)[iVar1] == param_1) break;
    if ((*(short *)(&DAT_005482ca + iVar1) < 0) && ((char)(&DAT_005482d4)[iVar1] == param_1)) {
      return 1;
    }
  }
  return 1;
}

/* 00408870 | FUN_00408870 | decompiled */
void FUN_00408870(short param_1,short param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  if (param_2 == -1) {
    sprintf(&DAT_0055d1d8,s_BUG__Attempted_to_Vector_to_City_004f2194);
    FUN_004ddc30(0,&DAT_0055d1d8);
    return;
  }
  uVar2 = FUN_00408900(param_1,param_2);
  iVar1 = param_1 * 0x1c;
  (&DAT_005482df)[iVar1] = 0;
  (&DAT_005482d4)[iVar1] = (char)param_2;
  *(undefined2 *)(&DAT_005482ca + iVar1) = uVar2;
  *(undefined2 *)(&DAT_005482cc + iVar1) = uVar2;
  (&DAT_005482d3)[iVar1] = (&DAT_005482de)[iVar1];
  FUN_00491bf0(param_1);
  return;
}

/* 00408900 | FUN_00408900 | decompiled */
short FUN_00408900(short param_1,undefined4 param_2)

{
  short sVar1;
  
  sVar1 = FUN_00440f30(CONCAT22((short)((uint)(param_1 * 7) >> 0x10),
                                (short)(char)(&DAT_005482de)[param_1 * 0x1c]),param_2);
  if (sVar1 == 0) {
    sVar1 = -2;
  }
  return sVar1;
}

/* 00408930 | FUN_00408930 | decompiled */
void FUN_00408930(void)

{
  undefined1 uVar1;
  int iVar2;
  short sVar3;
  short sVar4;
  
  sVar3 = 0;
  sVar4 = 0;
  do {
    if (sVar3 != DAT_00530160) {
      iVar2 = sVar3 * 0x1f8;
      if ((((&DAT_0052efa9)[iVar2] == '\0') || ((&DAT_0052efa8)[iVar2] == '\0')) ||
         ((&DAT_0052f08a)[sVar3 * 0xfc] != -1)) {
        (&DAT_004f9cc0)[sVar4] = 8;
        (&DAT_004f9f20)[sVar4] = 8;
      }
      else {
        uVar1 = (&DAT_0052efab)[iVar2];
        (&DAT_004f9cc0)[sVar4] = (char)sVar3;
        (&DAT_004f9f20)[sVar4] = uVar1;
      }
      sVar4 = sVar4 + 1;
    }
    sVar3 = sVar3 + 1;
  } while (sVar3 < 8);
  FUN_004d0a20(0x67,FUN_00408a10,FUN_00408bd0,&LAB_00408c30,FUN_00408d40,&DAT_00408dc0,0xffffffff,
               0xffffffff,0xffffffff,1);
  FUN_004d6070(4);
  FUN_004d60b0(3,(int)DAT_004f21bc);
  FUN_00408dd0(1);
  FUN_004d1340();
  FUN_004d1000();
  return;
}

/* 00408a10 | FUN_00408a10 | decompiled */
uint FUN_00408a10(short *param_1)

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
      uVar1 = FUN_004d0e10();
      return uVar1 & 0xffff0000;
    }
    if (0x12 < (int)uVar1) {
      if (0x19 < (int)uVar1) {
        return uVar1 & 0xffff0000;
      }
      *(char *)((int)&DAT_004f9f18 + (uint)(byte)(&DAT_004f9f20)[(short)((short)uVar1 + -0x13)]) =
           *(char *)((int)&DAT_004f9f18 + (uint)(byte)(&DAT_004f9f20)[(short)((short)uVar1 + -0x13)]
                    ) == '\0';
      FUN_00408dd0(0);
      FUN_004d1340();
      uVar1 = FUN_004d1000();
      return uVar1 & 0xffff0000;
    }
    break;
  case 5:
    uVar1 = *(uint *)(param_1 + 2);
    if (uVar1 != 0xd) {
      if (uVar1 != 0x13) {
        return uVar1 & 0xffff0000;
      }
      uVar1 = FUN_004d6700();
      return uVar1 & 0xffff0000;
    }
    uVar1 = FUN_004d6000(4,acStack_70);
    if (acStack_70[0] != '\0') {
      FUN_004b4940(CONCAT22(extraout_var,DAT_00530160),&DAT_004f9f18,acStack_70);
      FUN_004d6050(4,&DAT_004f20bc);
      FUN_004d6070(4);
      FUN_004d1340();
      uVar1 = FUN_004d1000();
      return uVar1 & 0xffff0000;
    }
    break;
  case 10:
    uVar1 = FUN_004bb200();
    return uVar1 & 0xffff0000;
  case 0xe:
    FUN_004d1470(*(undefined4 *)(param_1 + 2));
    FUN_004d2d20(auStack_20,acStack_70);
    uVar1 = FUN_004c19a0(auStack_20,acStack_70,*(undefined4 *)(param_1 + 6),
                         *(undefined4 *)(param_1 + 8));
    return uVar1 & 0xffff0000;
  case 0x11:
    if (*(int *)(param_1 + 2) == 3) {
      DAT_004f21bc = (undefined1)param_1[4];
      uVar1 = CONCAT31((int3)(uVar1 >> 8),DAT_004f21bc);
    }
  }
  return uVar1 & 0xffff0000;
}

/* 00408bd0 | FUN_00408bd0 | decompiled */
void FUN_00408bd0(void)

{
  int iVar1;
  short sVar2;
  undefined4 uVar3;
  
  sVar2 = 0;
  do {
    iVar1 = (int)sVar2;
    if ((byte)(&DAT_004f9cc0)[iVar1] < 8) {
      uVar3 = 0;
    }
    else {
      uVar3 = 2;
    }
    sVar2 = sVar2 + 1;
    FUN_004d5f70(iVar1 + 0x13,uVar3);
  } while (sVar2 < 7);
  FUN_004d5f70(4,0);
  FUN_004d5f70(3,0);
  FUN_004d5f70(2,0);
  FUN_004d1000();
  return;
}

/* 00408d40 | FUN_00408d40 | decompiled */
void FUN_00408d40(undefined2 param_1)

{
  switch(param_1) {
  case 1:
    DAT_004f21c0 = 1;
    return;
  case 2:
    break;
  default:
    return;
  case 4:
    DAT_004f21c0 = 0;
    return;
  case 6:
    FUN_00408dd0(0);
    FUN_004d1340();
    FUN_004d1000();
    return;
  }
  if (DAT_004f7d20 != '\0') {
    FUN_004d0fc0();
    return;
  }
  FUN_004d0fa0();
  return;
}

/* 00408dd0 | FUN_00408dd0 | decompiled */
void FUN_00408dd0(int param_1)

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
      if ((byte)(&DAT_004f9cc0)[iVar2] < 8) {
        iVar5 = (byte)(&DAT_004f9cc0)[iVar2] + 0x11;
      }
      else {
        iVar5 = 0x9f;
      }
      sVar6 = sVar6 + 1;
      FUN_004d60f0(iVar2 + 5,iVar5);
    } while (sVar6 < 7);
  }
  sVar6 = 0;
  do {
    iVar2 = (int)sVar6;
    if (((byte)(&DAT_004f9cc0)[iVar2] < 8) &&
       (*(char *)((int)&DAT_004f9f18 + (uint)(byte)(&DAT_004f9f20)[iVar2]) != '\0')) {
      uVar9 = 0x1c;
    }
    else {
      uVar9 = 0;
    }
    sVar6 = sVar6 + 1;
    FUN_004d60f0(iVar2 + 0xc,uVar9);
  } while (sVar6 < 7);
  local_52 = 0;
  do {
    iVar2 = (int)local_52;
    uVar3 = 0xffffffff;
    pcVar7 = &DAT_004f9cd8 + iVar2 * 0x40;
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
      iVar5 = FUN_004de9d0(local_50,5);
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
      FUN_004d62f0(iVar2 + 0x24,&DAT_004f20bc);
      iVar5 = 0;
    }
    else {
      FUN_004d62f0(iVar2 + 0x24,local_50);
      iVar5 = *(byte *)((int)&DAT_004f9cc8 + iVar2) + 0x69;
    }
    FUN_004d60f0(iVar2 + 0x1b,iVar5);
    local_52 = local_52 + 1;
    if (8 < local_52) {
      return;
    }
  } while( true );
}

/* 00408f20 | FUN_00408f20 | decompiled */
void FUN_00408f20(void)

{
  int iVar1;
  short sVar2;
  
  sVar2 = 0;
  DAT_004f9cc8 = 0x8080808;
  DAT_004f9ccc = 0x8080808;
  DAT_004f9cd0 = 8;
  do {
    iVar1 = (int)sVar2;
    sVar2 = sVar2 + 1;
    (&DAT_004f9cd8)[iVar1 * 0x40] = 0;
  } while (sVar2 < 9);
  DAT_004f21bc = 0;
  DAT_004f9f18 = 0x1010101;
  DAT_004f9f1c = 0x1010101;
  return;
}

/* 00408f70 | FUN_00408f70 | decompiled */
void FUN_00408f70(byte param_1,int param_2,char *param_3)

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
  if ((DAT_004f21bc == '\0') && (sVar2 = FUN_004d6450(), *(char *)(sVar2 + param_2) != '\0')) {
    local_2 = -1;
    do {
      sVar2 = sVar5;
      if ((&DAT_004f9cd8)[sVar5 * 0x40] == '\0') break;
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
        pcVar7 = &DAT_004f9d18 + iVar6 * 0x40;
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
        pcVar8 = &DAT_004f9cd8 + iVar6 * 0x40;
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
        *(undefined1 *)((int)&DAT_004f9cc8 + iVar6) =
             *(undefined1 *)((int)&DAT_004f9cc8 + iVar6 + 1);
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
    pcVar8 = &DAT_004f9cd8 + iVar6;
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
    bVar9 = DAT_004f21c0 == '\0';
    *(byte *)((int)&DAT_004f9cc8 + (int)local_2) = param_1;
    if (bVar9) {
      FUN_004bc990(CONCAT22((short)((uint)iVar6 >> 0x10),(ushort)param_1),param_3,0x50);
      return;
    }
    FUN_00408dd0(0);
    FUN_004d1340();
    FUN_004d1000();
  }
  return;
}

/* 004090a0 | FUN_004090a0 | decompiled */
void FUN_004090a0(char *param_1)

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
    sVar2 = FUN_004d6450();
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
          if (((&DAT_0052efa8)[iVar3 * 0x1f8] != '\0') && ((&DAT_0052f08a)[iVar3 * 0xfc] == -1)) {
            iVar4 = _strnicmp(local_80,(char *)(&DAT_0052efac + iVar3 * 0x7e),(int)sVar6);
            uVar5 = extraout_var_00;
            if (iVar4 == 0) {
              local_8a = local_8a + 1;
              *(undefined1 *)((int)&local_88 + (uint)(byte)(&DAT_0052efab)[iVar3 * 0x1f8]) = 1;
            }
          }
          sVar2 = sVar2 + 1;
        } while (sVar2 < 8);
        if (0 < local_8a) {
          FUN_004b4940(CONCAT22(uVar5,DAT_00530160),&local_88,param_1 + sVar6 + 2);
          return;
        }
      }
      else {
        iVar3 = (short)(cVar1 + -0x31) * 0x1f8;
        if (((&DAT_0052efa8)[iVar3] != '\0') &&
           ((&DAT_0052f08a)[(short)(cVar1 + -0x31) * 0xfc] == -1)) {
          *(undefined1 *)((int)&local_88 + (uint)(byte)(&DAT_0052efab)[iVar3]) = 1;
          FUN_004b4940(DAT_00530160,&local_88,param_1 + 2);
          return;
        }
      }
    }
  }
  else {
    FUN_004b4940(DAT_00530160,&DAT_004f9f18,param_1);
  }
  return;
}

/* 00409260 | FUN_00409260 | decompiled */
void FUN_00409260(undefined2 param_1)

{
  FUN_0043ee00();
  DAT_004f9f3c = 0;
  DAT_004fa5d8 = 0;
  DAT_004f9f30 = 0;
  DAT_004f9f34 = 0;
  DAT_004f9f40 = param_1;
  DAT_004fa5dc = 0xffff;
  FUN_004d0a20(0x39,FUN_004092e0,FUN_00409480,FUN_00409520,FUN_00409630,FUN_00409690,0xffffffff,
               0xffffffff,0xffffffff,0);
  FUN_00409730(1);
  FUN_004d1340();
  FUN_004d1000();
  return;
}

/* 004092e0 | FUN_004092e0 | decompiled */
uint FUN_004092e0(short *param_1)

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
      FUN_004d0e10();
      FUN_004b41e0(CONCAT22((short)((uint)(DAT_004fa5dc * 0x15) >> 0x10),DAT_004f9f40),
                   &DAT_004f9f48 + DAT_004fa5dc * 0xd2);
      uVar2 = FUN_00444e90(8,0xffffffff);
      return uVar2 & 0xffff0000;
    case 3:
      uVar2 = FUN_004d0e10();
      return uVar2 & 0xffff0000;
    case 0x18:
    case 0x19:
    case 0x1a:
    case 0x1b:
    case 0x1c:
    case 0x1d:
    case 0x1e:
    case 0x1f:
      DAT_004fa5dc = (short)iVar1 + -0x18;
      FUN_00409730(0);
      FUN_004d1340();
      uVar2 = FUN_004d1000();
      return uVar2 & 0xffff0000;
    }
    break;
  case 5:
    if (*(int *)(param_1 + 2) == 0x13) {
      uVar2 = FUN_004d6700();
      return uVar2 & 0xffff0000;
    }
    break;
  case 10:
    uVar2 = FUN_004bb200();
    return uVar2 & 0xffff0000;
  case 0xe:
    FUN_004d1470(*(undefined4 *)(param_1 + 2));
    FUN_004d2d20(local_60,local_40);
    uVar2 = FUN_004c19a0(local_60,local_40,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8)
                        );
  }
  return uVar2 & 0xffff0000;
}

/* 00409480 | FUN_00409480 | decompiled */
void FUN_00409480(void)

{
  int iVar1;
  short sVar2;
  undefined4 uVar3;
  
  sVar2 = 0;
  do {
    if ((sVar2 < DAT_004f9f3c) &&
       ((short)(&DAT_004f9fd8)[sVar2 * 0x69] <= *(short *)(&DAT_0052f088 + DAT_00530160 * 0x1f8))) {
      uVar3 = 0;
    }
    else {
      uVar3 = 2;
    }
    iVar1 = (int)sVar2;
    sVar2 = sVar2 + 1;
    FUN_004d5f70(iVar1 + 0x18,uVar3);
  } while (sVar2 < 8);
  if ((DAT_004fa5dc < 0) || (*(char *)((int)&DAT_004f9f30 + (int)DAT_004fa5dc) != '\0')) {
    uVar3 = 2;
  }
  else {
    uVar3 = 0;
  }
  FUN_004d5f70(2,uVar3);
  FUN_004d5f70(3,0);
  FUN_004d1000();
  return;
}

/* 00409520 | FUN_00409520 | decompiled */
void FUN_00409520(undefined4 param_1,undefined4 param_2)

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

/* 00409630 | FUN_00409630 | decompiled */
void FUN_00409630(short param_1)

{
  if (param_1 == 2) {
    FUN_004d0fa0();
    return;
  }
  if (param_1 != 4) {
    if (param_1 != 6) {
      return;
    }
    if (DAT_004fa5d8 != '\0') {
      FUN_0040a170(DAT_004f9f28,DAT_004f9f38);
    }
    FUN_004d1340();
    FUN_004d1000();
    return;
  }
  return;
}

/* 00409690 | FUN_00409690 | decompiled */
void FUN_00409690(int param_1,undefined4 param_2,undefined4 param_3)

{
  short sVar1;
  
  sVar1 = FUN_00420400();
  if (param_1 == 0x2b) {
    FUN_004bc570(param_2,param_3,
                 CONCAT22((short)((uint)(sVar1 * 0x3f) >> 0x10),
                          *(undefined2 *)(&DAT_0052f088 + sVar1 * 0x1f8)),0,0,1);
    return;
  }
  if (param_1 != 0x2c) {
    if (param_1 != 0x2d) {
      return;
    }
    FUN_004bc570(param_2,param_3,CONCAT22(sVar1 >> 0xf,(&DAT_0052ef88)[sVar1]),0,0,1);
    return;
  }
  FUN_004bc570(param_2,param_3,CONCAT22(sVar1 >> 0xf,(&DAT_0055d170)[sVar1]),0,0,1);
  return;
}

/* 00409730 | FUN_00409730 | decompiled */
void FUN_00409730(int param_1)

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
  
  sVar9 = DAT_004f9f40;
  uVar4 = ((&DAT_005482da)[DAT_004f9f40 * 0xe] & 0x3f00) >> 8;
  uVar1 = (&DAT_005482d6)[DAT_004f9f40 * 0xe];
  if (param_1 != 0) {
    if (((DAT_0053480b & 0x80) != 0) && (DAT_004f9f40 != 0)) {
      sVar7 = 0;
      iVar3 = (short)uVar4 * 0xb8;
      do {
        if (*(short *)(&DAT_0054f03e + sVar7 * 0x10 + iVar3) == 0x14) {
          FUN_00440920(&DAT_0054f044 + sVar7 * 0x10 + iVar3,local_d4);
          FUN_004d62f0(DAT_004f9f3c + 8,local_d4);
          iVar5 = (int)local_44;
          uVar2 = FUN_004d7fe0(0x94,0);
          FUN_004d6310(DAT_004f9f3c + 0x10,uVar2,iVar5);
          iVar5 = (int)DAT_004f9f3c;
          DAT_004f9f3c = DAT_004f9f3c + 1;
          puVar10 = local_d4;
          puVar11 = (undefined4 *)(&DAT_004f9f48 + iVar5 * 0xd2);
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
    FUN_004d6110(0x2b);
    FUN_004d6110(0x2c);
    FUN_004d6110(0x2d);
    iVar3 = (int)DAT_004f9f3c;
    puVar12 = &DAT_0054f02c + (short)uVar4 * 0xb8;
    sVar7 = 0;
    uVar2 = FUN_004d7fe0(0x95,DAT_004f9f3c != 1);
    FUN_004d6310(7,uVar2,puVar12,iVar3);
    do {
      iVar3 = sVar7 * 0x56;
      if (((*(char *)((int)&DAT_005574a8 + iVar3) != '\0') &&
          (*(short *)((int)&DAT_005574a8 + iVar3 + 2) == sVar9)) && (sVar8 = 0, 0 < DAT_004f9f3c)) {
        do {
          iVar5 = _stricmp(&DAT_005574ae + iVar3,&DAT_004f9f48 + sVar8 * 0xd2);
          if (iVar5 == 0) {
            *(undefined1 *)((int)&DAT_004f9f30 + (int)sVar8) = 1;
            FUN_004d60f0(sVar8 + 0x20,0x9b);
            break;
          }
          sVar8 = sVar8 + 1;
        } while (sVar8 < DAT_004f9f3c);
      }
      sVar7 = sVar7 + 1;
    } while (sVar7 < 0x28);
  }
  if (-1 < DAT_004fa5dc) {
    FUN_004d62f0(6,&DAT_004f9f48 + DAT_004fa5dc * 0xd2);
    FUN_004d6390(5,&DAT_004f9f58 + DAT_004fa5dc * 0xd2);
  }
  sVar9 = 0;
  if (0 < DAT_004f9f3c) {
    do {
      iVar3 = (int)sVar9;
      if (sVar9 == DAT_004fa5dc) {
        FUN_004d6360(iVar3 + 8,0xd,10,0);
        uVar2 = 0xd;
      }
      else if (*(char *)((int)&DAT_004f9f30 + iVar3) == '\0') {
        if (*(short *)(&DAT_0052f088 + (short)((uVar1 & 0x1e0) >> 5) * 0x1f8) <
            (short)(&DAT_004f9fd8)[iVar3 * 0x69]) {
          FUN_004d6360(iVar3 + 8,0x17,10,0);
          uVar2 = 0x17;
        }
        else {
          FUN_004d6360(iVar3 + 8,0x1b,10,0);
          uVar2 = 0x1b;
        }
      }
      else {
        FUN_004d6360(iVar3 + 8,0x1b,10,0);
        uVar2 = 0x1b;
      }
      sVar9 = sVar9 + 1;
      FUN_004d6360(iVar3 + 0x10,uVar2,10,0);
    } while (sVar9 < DAT_004f9f3c);
  }
  FUN_004d1000();
  return;
}

/* 00409aa0 | FUN_00409aa0 | decompiled */
void FUN_00409aa0(short param_1,int param_2)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  iVar2 = param_1 * 0x1c;
  if ((*(byte *)((int)&DAT_005482da + iVar2 + 1) & 0x40) != 0) {
    uVar1 = (&DAT_005482d6)[param_1 * 0xe];
    uVar4 = CONCAT31((int3)(CONCAT22(param_1 >> 0xf,uVar1) >> 8),(char)uVar1) & 0xffffff1f;
    if ((char)uVar4 == '\x10') {
      uVar3 = CONCAT22((short)((uint)iVar2 >> 0x10),uVar1) & 0xffff01e0;
      FUN_0043e830(CONCAT22((short)(uVar3 >> 0x10),(ushort)uVar3 >> 5),
                   CONCAT22((short)(uVar4 >> 0x10),-*(short *)(param_2 + 0x10)),0);
      FUN_0048b3f0(param_1,param_2);
      FUN_0043f220();
    }
  }
  return;
}

/* 00409b00 | FUN_00409b00 | decompiled */
void FUN_00409b00(short param_1)

{
  short sVar1;
  
  sVar1 = 0;
  do {
    if ((*(char *)((int)&DAT_005574a8 + sVar1 * 0x56) != '\0') &&
       (*(short *)((int)&DAT_005574a8 + sVar1 * 0x56 + 2) == param_1)) {
      FUN_00409b50(sVar1);
    }
    sVar1 = sVar1 + 1;
  } while (sVar1 < 0x28);
  return;
}

/* 00409b50 | FUN_00409b50 | decompiled */
void FUN_00409b50(short param_1)

{
  *(undefined1 *)((int)&DAT_005574a8 + param_1 * 0x56) = 0;
  FUN_0043f220();
  return;
}

/* 00409b70 | FUN_00409b70 | decompiled */
void FUN_00409b70(short param_1,short param_2)

{
  int iVar1;
  short sVar2;
  short sVar3;
  uint unaff_EDI;
  uint uVar4;
  
  uVar4 = unaff_EDI & 0xffff0000;
  sVar2 = 0;
  do {
    sVar3 = (short)uVar4;
    iVar1 = sVar3 * 0x56;
    if ((*(char *)((int)&DAT_005574a8 + sVar3 * 0x56) != '\0') &&
       ((uint)(((&DAT_005482d6)[*(short *)((int)&DAT_005574a8 + iVar1 + 2) * 0xe] & 0x1e0) >> 5) ==
        (int)param_1)) {
      sVar2 = sVar2 + *(short *)(&DAT_005574ac + iVar1);
      FUN_00409b50(uVar4);
      if (param_2 <= sVar2) {
        return;
      }
    }
    uVar4 = CONCAT22((short)(uVar4 >> 0x10),sVar3 + 1);
  } while ((short)(sVar3 + 1) < 0x28);
  return;
}

/* 00409bf0 | getSpellPower | decompiled */
void getSpellPower(short param_1,short param_2)

{
  short sVar1;
  short sVar2;
  int iVar3;
  short sVar4;
  short sVar5;
  
  sVar1 = 0;
  if (((byte)(&DAT_005482d6)[param_1 * 0xe] & 0x1f) == 0x10) {
    sVar4 = 0;
    do {
      iVar3 = (int)sVar4;
      if ((*(char *)((int)&DAT_005574a8 + iVar3 * 0x56) != '\0') &&
         (*(short *)((int)&DAT_005574a8 + iVar3 * 0x56 + 2) == param_1)) {
        sVar5 = 0;
        sVar2 = sVar1;
        do {
          sVar1 = sVar2;
          if (((&DAT_005574be)[iVar3 * 0x2b + sVar5 * 8] == param_2) &&
             (sVar1 = (&DAT_005574c0)[iVar3 * 0x2b + sVar5 * 8],
             (short)(&DAT_005574c0)[iVar3 * 0x2b + sVar5 * 8] <= sVar2)) {
            sVar1 = sVar2;
          }
          sVar5 = sVar5 + 1;
          sVar2 = sVar1;
        } while (sVar5 < 4);
      }
      sVar4 = sVar4 + 1;
    } while (sVar4 < 0x28);
  }
  return;
}

/* 00409c80 | isSpellActive | decompiled */
uint isSpellActive(short param_1,short param_2)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  short sVar4;
  
  if (((byte)(&DAT_005482d6)[param_1 * 0xe] & 0x1f) != 0x10) {
    return CONCAT22((short)((uint)(param_1 * 7) >> 0x10),(&DAT_005482d6)[param_1 * 0xe]) &
           0xffffff00;
  }
  sVar4 = 0;
  do {
    iVar2 = (int)sVar4;
    uVar3 = iVar2 * 0x15;
    if ((*(char *)((int)&DAT_005574a8 + iVar2 * 0x56) != '\0') &&
       (*(short *)((int)&DAT_005574a8 + iVar2 * 0x56 + 2) == param_1)) {
      uVar3 = uVar3 & 0xffff0000;
      do {
        if ((&DAT_005574be)[(short)uVar3 * 8 + iVar2 * 0x2b] == param_2) {
          return CONCAT31((int3)(uVar3 >> 8),1);
        }
        sVar1 = (short)uVar3 + 1;
        uVar3 = CONCAT22((short)(uVar3 >> 0x10),sVar1);
      } while (sVar1 < 4);
    }
    sVar4 = sVar4 + 1;
  } while (sVar4 < 0x28);
  return uVar3 & 0xffffff00;
}

/* 00409d10 | FUN_00409d10 | decompiled */
void FUN_00409d10(short param_1,short param_2,short param_3,short param_4)

{
  int iVar1;
  bool bVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  short sVar6;
  short sVar7;
  
  sVar3 = 0;
  bVar2 = false;
  if ((param_4 == 0x12) || (param_4 == 0x18)) {
    bVar2 = true;
  }
  if (bVar2) {
    sVar7 = 0;
    do {
      iVar5 = (int)sVar7;
      if (*(char *)((int)&DAT_005574a8 + iVar5 * 0x56) != '\0') {
        sVar4 = *(short *)((int)&DAT_005574a8 + iVar5 * 0x56 + 2);
        iVar1 = sVar4 * 0x1c;
        if (((((&DAT_005482d6)[param_1 * 0xe] ^ (&DAT_005482d6)[sVar4 * 0xe]) & 0x1e0) == 0) &&
           ((sVar4 == param_1 ||
            ((*(short *)(&DAT_005482ca + iVar1) == param_2 &&
             (*(short *)(&DAT_005482cc + iVar1) == param_3)))))) {
          sVar6 = 0;
          sVar4 = sVar3;
          do {
            sVar3 = sVar4;
            if (((&DAT_005574be)[iVar5 * 0x2b + sVar6 * 8] == param_4) &&
               (sVar3 = (&DAT_005574c0)[iVar5 * 0x2b + sVar6 * 8],
               (short)(&DAT_005574c0)[iVar5 * 0x2b + sVar6 * 8] <= sVar4)) {
              sVar3 = sVar4;
            }
            sVar6 = sVar6 + 1;
            sVar4 = sVar3;
          } while (sVar6 < 4);
        }
      }
      sVar7 = sVar7 + 1;
    } while (sVar7 < 0x28);
    return;
  }
  sVar7 = 0;
  do {
    iVar5 = (int)sVar7;
    if ((*(char *)((int)&DAT_005574a8 + iVar5 * 0x56) != '\0') &&
       (*(short *)((int)&DAT_005574a8 + iVar5 * 0x56 + 2) == param_1)) {
      sVar6 = 0;
      sVar4 = sVar3;
      do {
        sVar3 = sVar4;
        if (((&DAT_005574be)[iVar5 * 0x2b + sVar6 * 8] == param_4) &&
           (sVar3 = (&DAT_005574c0)[iVar5 * 0x2b + sVar6 * 8],
           (short)(&DAT_005574c0)[iVar5 * 0x2b + sVar6 * 8] <= sVar4)) {
          sVar3 = sVar4;
        }
        sVar6 = sVar6 + 1;
        sVar4 = sVar3;
      } while (sVar6 < 4);
    }
    sVar7 = sVar7 + 1;
  } while (sVar7 < 0x28);
  return;
}

/* 00409e80 | FUN_00409e80 | decompiled */
void FUN_00409e80(short param_1,short param_2,short param_3,short param_4)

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
  if (((param_4 == 0x12) || (param_4 == 0x18)) || (param_4 == 0x1f)) {
    bVar1 = true;
  }
  if (bVar1) {
    local_8 = 0;
    if (0 < DAT_00554fea) {
      do {
        iVar3 = (int)local_8;
        sVar5 = sVar2;
        if (((&DAT_0055509c)[iVar3 * 0xd8] & 3) == 1) {
          local_a = -1;
          sVar6 = 0;
          do {
            sVar4 = sVar6;
            if ((&DAT_005550a4)[sVar6 * 8 + iVar3 * 0x6c] == param_4) break;
            sVar6 = sVar6 + 1;
            sVar4 = local_a;
          } while (sVar6 < 2);
          local_a = sVar4;
          if (-1 < local_a) {
            local_6 = -1;
            sVar4 = 1;
            sVar6 = local_6;
            if (1 < DAT_005482c8) {
              do {
                if (((((&DAT_005482da)[sVar4 * 0xe] & 0x4000) != 0) &&
                    (((byte)(&DAT_005482d6)[sVar4 * 0xe] & 0x1f) == 0x10)) &&
                   (sVar6 = sVar4,
                   (uint)(((&DAT_005482da)[sVar4 * 0xe] & 0x3f00) >> 8) ==
                   (int)(short)(&DAT_0055509a)[iVar3 * 0x6c])) break;
                sVar4 = sVar4 + 1;
                sVar6 = local_6;
              } while (sVar4 < DAT_005482c8);
            }
            local_6 = sVar6;
            if (-1 < local_6) {
              iVar7 = (int)local_6;
              if (((((&DAT_005482d6)[param_1 * 0xe] ^ (&DAT_005482d6)[iVar7 * 0xe]) & 0x1e0) == 0)
                 && (((local_6 == param_1 ||
                      ((*(short *)(&DAT_005482ca + iVar7 * 0x1c) == param_2 &&
                       (*(short *)(&DAT_005482cc + iVar7 * 0x1c) == param_3)))) &&
                     (sVar5 = (&DAT_005550a6)[local_a * 8 + iVar3 * 0x6c],
                     (short)(&DAT_005550a6)[local_a * 8 + iVar3 * 0x6c] <= sVar2)))) {
                sVar5 = sVar2;
              }
            }
          }
        }
        local_8 = local_8 + 1;
        sVar2 = sVar5;
      } while (local_8 < DAT_00554fea);
    }
  }
  else {
    sVar5 = 0;
    if (0 < DAT_00554fea) {
      do {
        iVar3 = (int)sVar5;
        if ((((&DAT_0055509c)[iVar3 * 0xd8] & 3) == 1) &&
           ((uint)(((&DAT_005482da)[param_1 * 0xe] & 0x3f00) >> 8) ==
            (int)(short)(&DAT_0055509a)[iVar3 * 0x6c])) {
          sVar4 = 0;
          sVar6 = sVar2;
          do {
            sVar2 = sVar6;
            if (((&DAT_005550a4)[iVar3 * 0x6c + sVar4 * 8] == param_4) &&
               (sVar2 = (&DAT_005550a6)[iVar3 * 0x6c + sVar4 * 8],
               (short)(&DAT_005550a6)[iVar3 * 0x6c + sVar4 * 8] <= sVar6)) {
              sVar2 = sVar6;
            }
            sVar4 = sVar4 + 1;
            sVar6 = sVar2;
          } while (sVar4 < 2);
        }
        sVar5 = sVar5 + 1;
      } while (sVar5 < DAT_00554fea);
      return;
    }
  }
  return;
}

/* 0040a0d0 | FUN_0040a0d0 | decompiled */
short FUN_0040a0d0(short param_1,short param_2)

{
  short sVar1;
  int iVar2;
  short sVar3;
  short sVar4;
  
  sVar1 = 0;
  sVar4 = 0;
  if (0 < DAT_00554fea) {
    do {
      iVar2 = (int)sVar4;
      if ((((&DAT_0055509c)[iVar2 * 0xd8] & 3) == 1) &&
         ((uint)(((&DAT_005482da)[param_1 * 0xe] & 0x3f00) >> 8) ==
          (int)(short)(&DAT_0055509a)[iVar2 * 0x6c])) {
        sVar3 = 0;
        do {
          if ((&DAT_005550a4)[iVar2 * 0x6c + sVar3 * 8] == param_2) {
            sVar1 = sVar1 + (&DAT_005550a6)[iVar2 * 0x6c + sVar3 * 8];
          }
          sVar3 = sVar3 + 1;
        } while (sVar3 < 2);
      }
      sVar4 = sVar4 + 1;
    } while (sVar4 < DAT_00554fea);
  }
  return sVar1;
}

/* 0040a170 | FUN_0040a170 | decompiled */
void FUN_0040a170(short param_1,short param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  DAT_004fa5d8 = 1;
  DAT_004f9f28 = param_1;
  DAT_004f9f38 = param_2;
  iVar1 = FUN_004d0f70();
  if (iVar1 == 0x3e) {
    DAT_004fa5d8 = 0;
    if ((*(short *)(&DAT_005482ca + DAT_004f9f40 * 0x1c) == param_1) &&
       (*(short *)(&DAT_005482cc + DAT_004f9f40 * 0x1c) == param_2)) {
      FUN_004d0e10();
      uVar3 = 0x28;
      uVar2 = FUN_004d7fe0(0x17,0);
      FUN_004bc730(uVar2,uVar3);
      uVar3 = 0x32;
      uVar2 = FUN_004d7fe0(0x17,1);
      FUN_004bc730(uVar2,uVar3);
    }
  }
  return;
}

/* 0040a210 | FUN_0040a210 | decompiled */
void FUN_0040a210(void)

{
  int iVar1;
  char cVar2;
  short sVar3;
  int iVar4;
  
  sVar3 = 0;
  do {
    iVar4 = (int)sVar3;
    iVar1 = iVar4 * 0x1f8;
    cVar2 = (&DAT_0052efa9)[iVar4 * 0x1f8];
    if (((cVar2 == '\0') || ((&DAT_0052efa8)[iVar1] == '\0')) ||
       ((&DAT_0052f08a)[iVar4 * 0xfc] != -1)) {
      (&DAT_004fa5e8)[iVar4] = 0;
    }
    else {
      (&DAT_004fa5e8)[iVar4] = 1;
    }
    if (((cVar2 == '\0') || ((&DAT_0052efa8)[iVar1] == '\0')) || ((&DAT_0052efaa)[iVar1] == '\0')) {
      (&DAT_004fa5e0)[iVar4] = 0;
    }
    else {
      (&DAT_004fa5e0)[iVar4] = 1;
    }
    sVar3 = sVar3 + 1;
  } while (sVar3 < 8);
  FUN_004d0a20(0x6d,FUN_0040a2e0,FUN_0040a680,FUN_0040a770,FUN_0040a880,&DAT_0040a8c0,0xffffffff,
               0xffffffff,0xffffffff,0);
  FUN_0040a8d0(1);
  FUN_004d1340();
  FUN_004d1000();
  return;
}

/* 0040a2e0 | FUN_0040a2e0 | decompiled */
uint FUN_0040a2e0(short *param_1)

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
        if ((&DAT_0052efaa)[uVar2 * 0x1f8] != (&DAT_004fa5e0)[uVar2]) {
          FUN_004b50b0(local_40[0],
                       CONCAT22((short)(uVar2 * 0x3f >> 0x10),(short)(char)(&DAT_004fa5e0)[uVar2]));
        }
        if ((&DAT_004fa5e8)[uVar2] == '\0') {
          if ((&DAT_0052f08a)[uVar2 * 0xfc] == -1) {
            (&DAT_0052f08a)[uVar2 * 0xfc] = 2;
            if ((short)local_40[0] == DAT_00530160) {
              local_60[0] = '\x01';
            }
            sVar1 = 0;
            if (0 < DAT_005302a2) {
              do {
                iVar4 = sVar1 * 0xde;
                if (((&DAT_00530348)[iVar4] != '\0') && ((byte)(&DAT_00530349)[iVar4] == uVar2)) {
                  (&DAT_0053037d)[iVar4] = 0;
                }
                sVar1 = sVar1 + 1;
              } while (sVar1 < DAT_005302a2);
            }
          }
        }
        else if ((&DAT_0052f08a)[uVar2 * 0xfc] != -1) {
          (&DAT_0052f08a)[uVar2 * 0xfc] = 0xffff;
          sVar1 = 0;
          if (0 < DAT_005302a2) {
            do {
              iVar4 = sVar1 * 0xde;
              if (((&DAT_00530348)[sVar1 * 0xde] != '\0') && ((byte)(&DAT_00530349)[iVar4] == uVar2)
                 ) {
                (&DAT_0053037d)[iVar4] = 1;
              }
              sVar1 = sVar1 + 1;
            } while (sVar1 < DAT_005302a2);
          }
        }
        sVar1 = (short)local_40[0] + 1;
        local_40[0] = CONCAT22(local_40[0]._2_2_,sVar1);
      } while (sVar1 < 8);
      uVar2 = FUN_004d0e10();
      if (local_60[0] != '\0') {
        uVar2 = FUN_004babb0(0);
        return uVar2 & 0xffff0000;
      }
      break;
    case 3:
      uVar2 = FUN_004d0e10();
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
      if (((&DAT_0052efa8)[iVar4] != '\0') && ((&DAT_0052efa9)[iVar4] != '\0')) {
        uVar2 = FUN_004c16e0(&DAT_0052efac + iVar3 * 0x7e,&DAT_0052efcc + iVar4,
                             *(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8));
        return uVar2 & 0xffff0000;
      }
    }
    break;
  case 5:
    if (*(int *)(param_1 + 2) == 0x13) {
      uVar2 = FUN_004d6700();
      return uVar2 & 0xffff0000;
    }
    break;
  case 0xe:
    iVar4 = FUN_004d1470(*(undefined4 *)(param_1 + 2));
    iVar4 = *(int *)(iVar4 + 4);
    if ((iVar4 < 0x26) || (0x2d < iVar4)) {
      FUN_004d2d20(local_60,local_40);
      uVar2 = FUN_004c19a0(local_60,local_40,*(undefined4 *)(param_1 + 6),
                           *(undefined4 *)(param_1 + 8));
      return uVar2 & 0xffff0000;
    }
    sVar1 = (short)iVar4 + -0x26;
    uVar2 = CONCAT22((short)((uint)iVar4 >> 0x10),sVar1);
    iVar4 = sVar1 * 0x1f8;
    if (((&DAT_0052efa8)[iVar4] != '\0') && ((&DAT_0052efa9)[iVar4] != '\0')) {
      uVar2 = FUN_004c16e0(&DAT_0052efac + sVar1 * 0x7e,&DAT_0052efcc + iVar4,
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
      (&DAT_004fa5e0)[(short)((short)uVar2 + -0x16)] = (char)param_1[4];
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
      (&DAT_004fa5e8)[sVar1] = (char)param_1[4];
    }
  }
  return uVar2 & 0xffff0000;
}

/* 0040a680 | FUN_0040a680 | decompiled */
void FUN_0040a680(void)

{
  short sVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  undefined4 uVar5;
  
  sVar4 = 0;
  do {
    iVar2 = (int)sVar4;
    if (((&DAT_0052efa8)[iVar2 * 0x1f8] == '\0') || ((&DAT_0052efa9)[iVar2 * 0x1f8] == '\0')) {
      iVar3 = iVar2 + 0x1e;
      FUN_004d5f70(iVar2 + 0x26,2);
      FUN_004d5f70(iVar2 + 0x16,2);
      uVar5 = 2;
    }
    else {
      FUN_004d5f70(iVar2 + 0x26,0);
      if (DAT_0055a344 == '\0') {
        sVar1 = FUN_004d6440();
        if (1 < sVar1) goto LAB_0040a6cd;
        uVar5 = 0;
      }
      else {
LAB_0040a6cd:
        uVar5 = 2;
      }
      FUN_004d5f70(iVar2 + 0x1e,uVar5);
      sVar1 = FUN_004d6450();
      if (sVar1 < 1) {
        sVar1 = FUN_004d6450();
        if (sVar1 == 0) {
          sVar1 = FUN_004d6440();
          if ((1 < sVar1) && ((&DAT_0052f08a)[iVar2 * 0xfc] == -1)) goto LAB_0040a70b;
        }
        uVar5 = 0;
        iVar3 = iVar2 + 0x16;
      }
      else {
LAB_0040a70b:
        uVar5 = 2;
        iVar3 = iVar2 + 0x16;
      }
    }
    sVar4 = sVar4 + 1;
    FUN_004d5f70(iVar3,uVar5);
    if (7 < sVar4) {
      FUN_004d5f70(2,0);
      FUN_004d5f70(3,0);
      FUN_004d1000();
      return;
    }
  } while( true );
}

/* 0040a770 | FUN_0040a770 | decompiled */
void FUN_0040a770(undefined4 param_1,undefined4 param_2)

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

/* 0040a880 | FUN_0040a880 | decompiled */
void FUN_0040a880(short param_1)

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

/* 0040a8d0 | FUN_0040a8d0 | decompiled */
void FUN_0040a8d0(int param_1)

{
  short sVar1;
  int iVar2;
  undefined4 *puVar3;
  
  sVar1 = 0;
  if (param_1 != 0) {
    do {
      iVar2 = (int)sVar1;
      if (((&DAT_0052efa9)[iVar2 * 0x1f8] == '\0') || ((&DAT_0052efa8)[iVar2 * 0x1f8] == '\0')) {
        FUN_004d60f0(iVar2 + 4,0x9f);
        puVar3 = &DAT_004f20bc;
      }
      else {
        puVar3 = &DAT_0052efac + iVar2 * 0x7e;
        FUN_004d60f0(iVar2 + 4,iVar2 + 0x11);
      }
      sVar1 = sVar1 + 1;
      FUN_004d62f0(iVar2 + 0xc,puVar3);
      FUN_004d60b0(iVar2 + 0x1e,(int)(char)(&DAT_004fa5e8)[iVar2]);
      FUN_004d60b0(iVar2 + 0x16,(int)(char)(&DAT_004fa5e0)[iVar2]);
    } while (sVar1 < 8);
  }
  return;
}

/* 0040a980 | FUN_0040a980 | decompiled */
void FUN_0040a980(short param_1,undefined1 param_2)

{
  (&DAT_0052efaa)[param_1 * 0x1f8] = param_2;
  return;
}

/* 0040a9a0 | FUN_0040a9a0 | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040a9a0(short param_1,undefined2 param_2)

{
  uint uVar1;
  
  DAT_004fa5f4 = 0;
  DAT_004fa5fc = 0xffff;
  uVar1 = CONCAT22((short)((uint)(param_1 * 7) >> 0x10),(&DAT_005482d6)[param_1 * 0xe]) & 0xffff01e0
  ;
  DAT_004fa600 = (ushort)uVar1 >> 5;
  _DAT_004fa604 = param_1;
  DAT_004fa608 = param_2;
  DAT_004fa5f0 = FUN_004d7bd0(DAT_00560af2,CONCAT22((short)(uVar1 >> 0x10),DAT_00560af4),
                              CONCAT22(param_1 >> 0xf,DAT_00560af6));
  DAT_004fa5f8 = FUN_004d80a0(0x62);
  if (DAT_004fa5f8 != 0) {
    FUN_0040b080();
    if ((&DAT_0052f08a)[DAT_00530160 * 0xfc] != -1) {
      FUN_00429c80(param_1,param_2,CONCAT22(DAT_00530160 >> 0xf,DAT_004fa5f0),DAT_004fa5f8,
                   &DAT_004fa5f4,&DAT_004fa5fc);
      FUN_0040b1c0();
      if (DAT_004fa5f4 == 2) {
        FUN_004b7600();
      }
      FUN_004d80c0(DAT_004fa5f8);
      return;
    }
    FUN_004d0a20(0x34,FUN_0040aaf0,&LAB_0040ac60,FUN_0040ace0,FUN_0040adf0,&DAT_0040ae40,0xffffffff,
                 0xffffffff,0xffffffff,0);
    FUN_0040ae50(1);
    FUN_004d60d0(DAT_004fa5f4 + 9);
    FUN_004d1340();
    FUN_004d1000();
  }
  return;
}

/* 0040aaf0 | FUN_0040aaf0 | decompiled */
uint FUN_0040aaf0(short *param_1)

{
  uint uVar1;
  undefined1 local_60 [32];
  undefined1 local_40 [64];
  
  uVar1 = (int)*param_1 - 3;
  switch(*param_1) {
  case 3:
    if (*(int *)(param_1 + 2) == 1) {
      uVar1 = FUN_0040b1c0();
      return uVar1 & 0xffff0000;
    }
    break;
  case 5:
    if (*(int *)(param_1 + 2) == 0x13) {
      uVar1 = FUN_004d6700();
      return uVar1 & 0xffff0000;
    }
    break;
  case 7:
    DAT_004fa5fc = (undefined2)*(undefined4 *)(param_1 + 4);
    FUN_004d1340();
    uVar1 = FUN_004d1000();
    return uVar1 & 0xffff0000;
  case 9:
    DAT_004fa5fc = (undefined2)*(undefined4 *)(param_1 + 4);
    uVar1 = FUN_0040b1c0();
    return uVar1 & 0xffff0000;
  case 10:
    uVar1 = FUN_004bb200();
    return uVar1 & 0xffff0000;
  case 0xe:
    FUN_004d1470(*(undefined4 *)(param_1 + 2));
    FUN_004d2d20(local_60,local_40);
    uVar1 = FUN_004c19a0(local_60,local_40,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8)
                        );
    return uVar1 & 0xffff0000;
  case 0x12:
    uVar1 = *(uint *)(param_1 + 2);
    if ((8 < (int)uVar1) && ((int)uVar1 < 0xc)) {
      DAT_004fa5f4 = (short)uVar1 + -9;
      FUN_0040ae50(1);
      FUN_004d1340();
      uVar1 = FUN_004d1000();
      return uVar1 & 0xffff0000;
    }
    break;
  case 0x15:
    uVar1 = FUN_0040b7e0(*(undefined4 *)(param_1 + 4));
  }
  return uVar1 & 0xffff0000;
}

/* 0040ace0 | FUN_0040ace0 | decompiled */
void FUN_0040ace0(undefined4 param_1,undefined4 param_2)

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

/* 0040adf0 | FUN_0040adf0 | decompiled */
void FUN_0040adf0(short param_1)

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
  if (DAT_004fa5f8 != 0) {
    FUN_004d80c0(DAT_004fa5f8);
    return;
  }
  return;
}

/* 0040ae50 | FUN_0040ae50 | decompiled */
void FUN_0040ae50(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  char *pcVar3;
  short sVar4;
  char local_50 [80];
  
  if (param_1 == 0) {
    return;
  }
  FUN_004d6830(0xc);
  if (DAT_004fa5f4 == 0) {
    uVar2 = FUN_0043e960((int)DAT_004fa5f0);
    pcVar3 = (char *)FUN_004d7fe0(0x19d,0);
    sprintf(local_50,pcVar3,uVar2);
    pcVar3 = local_50;
  }
  else {
    if (DAT_004fa5f4 == 1) {
      sVar4 = 0;
      if (0 < *DAT_004fa5f8) {
        do {
          switch(DAT_004fa5f8[sVar4 + 1]) {
          case 1:
            uVar2 = 0x19e;
            break;
          case 2:
            uVar2 = 0x19f;
            break;
          case 3:
            puVar1 = &DAT_00554fec + DAT_004fa5f8[sVar4 + 0x21] * 0xd8;
            goto LAB_0040af2b;
          case 4:
            uVar2 = 0x1a1;
            break;
          case 5:
            uVar2 = 0x1a2;
            break;
          default:
            goto switchD_0040aee4_default;
          }
          puVar1 = (undefined *)FUN_004d7fe0(uVar2,0);
LAB_0040af2b:
          FUN_004d6810(0xc,puVar1);
switchD_0040aee4_default:
          sVar4 = sVar4 + 1;
        } while (sVar4 < *DAT_004fa5f8);
      }
      DAT_004fa5fc = 0xffff;
      goto LAB_0040b055;
    }
    if (DAT_004fa5f4 != 2) goto LAB_0040b055;
    uVar2 = FUN_004d7fe0(0x1a4,0);
    FUN_004d6810(0xc,uVar2);
    uVar2 = FUN_004d7fe0(0x1a4,1);
    FUN_004d6810(0xc,uVar2);
    uVar2 = FUN_004d7fe0(0x1a4,2);
    FUN_004d6810(0xc,uVar2);
    uVar2 = FUN_004d7fe0(0x1a4,3);
    FUN_004d6810(0xc,uVar2);
    uVar2 = FUN_004d7fe0(0x1a4,4);
    FUN_004d6810(0xc,uVar2);
    uVar2 = FUN_004d7fe0(0x1a4,5);
    FUN_004d6810(0xc,uVar2);
    uVar2 = FUN_004d7fe0(0x1a4,6);
    FUN_004d6810(0xc,uVar2);
    uVar2 = FUN_004d7fe0(0x1a4,7);
    FUN_004d6810(0xc,uVar2);
    pcVar3 = (char *)FUN_004d7fe0(0x1a4,8);
  }
  FUN_004d6810(0xc,pcVar3);
  DAT_004fa5fc = 0;
LAB_0040b055:
  FUN_004d6870(0xc,DAT_004fa5fc);
  return;
}

/* 0040b080 | FUN_0040b080 | decompiled */
void FUN_0040b080(void)

{
  int iVar1;
  byte bVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  short sVar8;
  
  *DAT_004fa5f8 = 0;
  sVar8 = 0;
  sVar3 = (&DAT_00550cec)[DAT_004fa608 * 0x5c];
  sVar4 = (&DAT_00550cee)[DAT_004fa608 * 0x5c];
  if (0 < DAT_00550cea) {
    do {
      if ((((DAT_004fa608 != sVar8) &&
           (iVar5 = (int)sVar8, iVar1 = iVar5 * 0xb8, (&DAT_00550d86)[iVar5 * 0xb8] != '\0')) &&
          ((&DAT_00550d81)[iVar1] == '\0')) &&
         ((bVar2 = (&DAT_00550d82)[iVar1], bVar2 != 0 && (bVar2 != 6)))) {
        uVar7 = (int)sVar4 - (int)(short)(&DAT_00550cee)[iVar5 * 0x5c] >> 0x1f;
        iVar6 = ((int)sVar4 - (int)(short)(&DAT_00550cee)[iVar5 * 0x5c] ^ uVar7) - uVar7;
        uVar7 = (int)sVar3 - (int)(short)(&DAT_00550cec)[iVar5 * 0x5c] >> 0x1f;
        iVar5 = ((int)sVar3 - (int)(short)(&DAT_00550cec)[iVar5 * 0x5c] ^ uVar7) - uVar7;
        if (iVar6 <= iVar5) {
          iVar6 = iVar5;
        }
        if ((short)iVar6 < 0x19) {
          iVar5 = (int)*DAT_004fa5f8;
          DAT_004fa5f8[iVar5 + 1] = (ushort)bVar2;
          DAT_004fa5f8[iVar5 + 0x11] = sVar8;
          DAT_004fa5f8[iVar5 + 0x21] = (ushort)(byte)(&DAT_00550d88)[iVar1];
          *DAT_004fa5f8 = *DAT_004fa5f8 + 1;
          if (0xf < *DAT_004fa5f8) {
            return;
          }
        }
      }
      sVar8 = sVar8 + 1;
    } while (sVar8 < DAT_00550cea);
  }
  return;
}

/* 0040b1c0 | FUN_0040b1c0 | decompiled */
void FUN_0040b1c0(void)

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
  
  iVar8 = FUN_004d0f70();
  iVar12 = DAT_004fa5fc * 2 + DAT_004fa5f8;
  sVar6 = *(short *)(iVar12 + 0x22);
  sVar7 = *(short *)(iVar12 + 0x42);
  uVar15 = (undefined2)((uint)unaff_EDI >> 0x10);
  uVar1 = *(undefined2 *)(iVar12 + 2);
  uVar14 = (undefined2)((uint)unaff_EBX >> 0x10);
  if (iVar8 == 0x39) {
    FUN_004d0e10();
    iVar12 = extraout_ECX;
  }
  uVar13 = (undefined2)((uint)iVar12 >> 0x10);
  if (DAT_004fa5f4 == 0) {
    FUN_004b3360(CONCAT22(uVar13,DAT_004fa600),DAT_004fa5f0);
    return;
  }
  if (DAT_004fa5f4 != 1) {
    if (DAT_004fa5f4 == 2) {
      sVar6 = DAT_004fc278 / 0xf;
      if (sVar6 < 5) {
        sVar6 = 4;
      }
      iVar12 = CONCAT22(uVar15,sVar6);
      sVar7 = DAT_004fc27a / 0xf;
      if (sVar7 < 6) {
        sVar7 = 5;
      }
      iVar8 = CONCAT22(uVar14,sVar7);
      sVar2 = local_50[0];
      switch(DAT_004fa5fc) {
      case 0:
        sVar2 = FUN_004d7bd0(1,iVar12,CONCAT22((short)((uint)((int)sVar6 / 2) >> 0x10),
                                               -(short)((int)sVar6 / 2)));
        sVar3 = DAT_004fc278 / 2;
        sVar4 = FUN_004d7bd0(1,iVar8,CONCAT22((short)((uint)((int)sVar7 / 2) >> 0x10),
                                              -(short)((int)sVar7 / 2)));
        local_50[0] = sVar2 + sVar3;
        sVar2 = sVar4 + DAT_004fc27a / 2;
        break;
      case 1:
        sVar2 = FUN_004d7bd0(1,iVar12,CONCAT22((short)((uint)((int)sVar6 / 2) >> 0x10),
                                               -(short)((int)sVar6 / 2)));
        sVar3 = DAT_004fc278 / 2;
        sVar4 = FUN_004d7bd0(1,iVar8,CONCAT22((short)((uint)((int)sVar7 / 2) >> 0x10),
                                              -(short)((int)sVar7 / 2)));
        local_50[0] = sVar2 + sVar3;
        sVar2 = sVar4 + (short)((int)((int)DAT_004fc27a + ((int)DAT_004fc27a >> 0x1f & 3U)) >> 2);
        break;
      case 2:
        sVar2 = FUN_004d7bd0(1,iVar12,CONCAT22((short)((uint)((int)sVar6 / 2) >> 0x10),
                                               -(short)((int)sVar6 / 2)));
        iVar11 = (int)DAT_004fc278;
        sVar3 = FUN_004d7bd0(1,iVar8,CONCAT22((short)((uint)((int)sVar7 / 2) >> 0x10),
                                              -(short)((int)sVar7 / 2)));
        local_50[0] = sVar2 + (short)((int)(iVar11 * 3 + (iVar11 * 3 >> 0x1f & 3U)) >> 2);
        sVar2 = sVar3 + (short)((int)((int)DAT_004fc27a + ((int)DAT_004fc27a >> 0x1f & 3U)) >> 2);
        break;
      case 3:
        sVar2 = FUN_004d7bd0(1,iVar12,CONCAT22((short)((uint)((int)sVar6 / 2) >> 0x10),
                                               -(short)((int)sVar6 / 2)));
        iVar11 = (int)DAT_004fc278;
        sVar3 = FUN_004d7bd0(1,iVar8,CONCAT22((short)((uint)((int)sVar7 / 2) >> 0x10),
                                              -(short)((int)sVar7 / 2)));
        local_50[0] = sVar2 + (short)((int)(iVar11 * 3 + (iVar11 * 3 >> 0x1f & 3U)) >> 2);
        sVar2 = sVar3 + DAT_004fc27a / 2;
        break;
      case 4:
        sVar2 = FUN_004d7bd0(1,iVar12,CONCAT22((short)((uint)((int)sVar6 / 2) >> 0x10),
                                               -(short)((int)sVar6 / 2)));
        iVar11 = (int)DAT_004fc278;
        sVar3 = FUN_004d7bd0(1,iVar8,CONCAT22((short)((uint)((int)sVar7 / 2) >> 0x10),
                                              -(short)((int)sVar7 / 2)));
        local_50[0] = sVar2 + (short)((int)(iVar11 * 3 + (iVar11 * 3 >> 0x1f & 3U)) >> 2);
        sVar2 = sVar3 + (short)((int)(DAT_004fc27a * 3 + (DAT_004fc27a * 3 >> 0x1f & 3U)) >> 2);
        break;
      case 5:
        sVar2 = FUN_004d7bd0(1,iVar12,CONCAT22((short)((uint)((int)sVar6 / 2) >> 0x10),
                                               -(short)((int)sVar6 / 2)));
        sVar3 = DAT_004fc278 / 2;
        sVar4 = FUN_004d7bd0(1,iVar8,CONCAT22((short)((uint)((int)sVar7 / 2) >> 0x10),
                                              -(short)((int)sVar7 / 2)));
        local_50[0] = sVar2 + sVar3;
        sVar2 = sVar4 + (short)((int)(DAT_004fc27a * 3 + (DAT_004fc27a * 3 >> 0x1f & 3U)) >> 2);
        break;
      case 6:
        sVar2 = FUN_004d7bd0(1,iVar12,CONCAT22((short)((uint)((int)sVar6 / 2) >> 0x10),
                                               -(short)((int)sVar6 / 2)));
        iVar11 = (int)DAT_004fc278;
        sVar3 = FUN_004d7bd0(1,iVar8,CONCAT22((short)((uint)((int)sVar7 / 2) >> 0x10),
                                              -(short)((int)sVar7 / 2)));
        local_50[0] = sVar2 + (short)((int)(iVar11 + (iVar11 >> 0x1f & 3U)) >> 2);
        sVar2 = sVar3 + (short)((int)(DAT_004fc27a * 3 + (DAT_004fc27a * 3 >> 0x1f & 3U)) >> 2);
        break;
      case 7:
        sVar2 = FUN_004d7bd0(1,iVar12,CONCAT22((short)((uint)((int)sVar6 / 2) >> 0x10),
                                               -(short)((int)sVar6 / 2)));
        iVar11 = (int)DAT_004fc278;
        sVar3 = FUN_004d7bd0(1,iVar8,CONCAT22((short)((uint)((int)sVar7 / 2) >> 0x10),
                                              -(short)((int)sVar7 / 2)));
        local_50[0] = sVar2 + (short)((int)(iVar11 + (iVar11 >> 0x1f & 3U)) >> 2);
        sVar2 = sVar3 + DAT_004fc27a / 2;
        break;
      case 8:
        sVar2 = FUN_004d7bd0(1,iVar12,CONCAT22((short)((uint)((int)sVar6 / 2) >> 0x10),
                                               -(short)((int)sVar6 / 2)));
        iVar11 = (int)DAT_004fc278;
        sVar3 = FUN_004d7bd0(1,iVar8,CONCAT22((short)((uint)((int)sVar7 / 2) >> 0x10),
                                              -(short)((int)sVar7 / 2)));
        local_50[0] = sVar2 + (short)((int)(iVar11 + (iVar11 >> 0x1f & 3U)) >> 2);
        sVar2 = sVar3 + (short)((int)((int)DAT_004fc27a + ((int)DAT_004fc27a >> 0x1f & 3U)) >> 2);
      }
      sVar3 = *(short *)(&DAT_004f21c8 + DAT_00560af8 * 2);
      sVar4 = FUN_004d7bd0(1,iVar12,iVar12);
      sVar5 = FUN_004d7bd0(1,iVar8,iVar8);
      sVar6 = FUN_004d7bd0(1,CONCAT22(uVar15,sVar6 * 2),iVar12 * 2);
      sVar7 = FUN_004d7bd0(1,CONCAT22(uVar14,sVar7 * 2),iVar8 * 2);
      FUN_004b3d30(CONCAT22(extraout_var_01,DAT_004fa600),(local_50[0] - sVar4) - sVar3 / 2,
                   (sVar2 - sVar5) - sVar3 / 2,CONCAT22(uVar15,sVar3 + sVar6),sVar7 + sVar3);
      return;
    }
    return;
  }
  switch(uVar1) {
  case 1:
    puVar17 = &DAT_00550cf0 + sVar6 * 0xb8;
    uVar16 = 0x19e;
    break;
  case 2:
    goto LAB_0040b30c;
  case 3:
    puVar17 = &DAT_00550cf0 + sVar6 * 0xb8;
    puVar9 = &DAT_00554fec + sVar7 * 0xd8;
    pcVar10 = (char *)FUN_004d7fe0(0x1a0,3);
    sprintf((char *)local_50,pcVar10,puVar9,puVar17);
    uVar13 = extraout_var;
    goto switchD_0040b251_default;
  case 4:
    puVar17 = &DAT_00550cf0 + sVar6 * 0xb8;
    uVar16 = 0x1a1;
    break;
  case 5:
LAB_0040b30c:
    puVar17 = &DAT_00550cf0 + sVar6 * 0xb8;
    uVar16 = 0x19f;
    break;
  default:
    goto switchD_0040b251_default;
  }
  pcVar10 = (char *)FUN_004d7fe0(uVar16,3);
  sprintf((char *)local_50,pcVar10,puVar17);
  uVar13 = extraout_var_00;
switchD_0040b251_default:
  FUN_004b3d80(CONCAT22(uVar13,DAT_004fa600),sVar6,1,local_50);
  return;
}

/* 0040b7e0 | FUN_0040b7e0 | decompiled */
void FUN_0040b7e0(short param_1)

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
  FUN_004d12d0(&local_15c,&local_160);
  iVar2 = param_1 * 2 + DAT_004fa5f8;
  if (DAT_004fa5f4 == 0) {
    pcVar4 = (char *)FUN_004d7fe0(0x19d,1);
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
    uVar3 = FUN_0043e960((int)DAT_004fa5f0);
    pcVar4 = (char *)FUN_004d7fe0(0x19d,2);
    sprintf(local_100,pcVar4,uVar3);
    FUN_004c16e0(local_150,local_100,local_15c,local_160);
    return;
  }
  if (DAT_004fa5f4 == 1) {
    switch(*(undefined2 *)(iVar2 + 2)) {
    case 1:
      pcVar4 = (char *)FUN_004d7fe0(0x19e,1);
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
      pcVar4 = (char *)FUN_004d7fe0(0x19e,2);
      sprintf(local_100,pcVar4);
      FUN_004c16e0(local_150,local_100,local_15c,local_160);
      return;
    case 2:
      pcVar4 = (char *)FUN_004d7fe0(0x19f,1);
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
      pcVar4 = (char *)FUN_004d7fe0(0x19f,2);
      sprintf(local_100,pcVar4);
      FUN_004c16e0(local_150,local_100,local_15c,local_160);
      return;
    case 3:
      FUN_004bd320(CONCAT22(extraout_var,*(undefined2 *)(iVar2 + 0x42)),local_15c,local_160);
      return;
    case 4:
      pcVar4 = (char *)FUN_004d7fe0(0x1a1,1);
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
      pcVar4 = (char *)FUN_004d7fe0(0x1a1,2);
      sprintf(local_100,pcVar4);
      FUN_004c16e0(local_150,local_100,local_15c,local_160);
      return;
    case 5:
      pcVar4 = (char *)FUN_004d7fe0(0x1a2,1);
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
      pcVar4 = (char *)FUN_004d7fe0(0x1a2,2);
      sprintf(local_100,pcVar4);
      FUN_004c16e0(local_150,local_100,local_15c,local_160);
      return;
    }
  }
  else {
    if (DAT_004fa5f4 != 2) {
      return;
    }
    pcVar4 = (char *)FUN_004d7fe0(0x1a3,0);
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
    pcVar4 = (char *)FUN_004d7fe0(0x1a3,1);
    sprintf(local_100,pcVar4);
    FUN_004c16e0(local_150,local_100,local_15c,local_160);
  }
  return;
}

/* 0040bb90 | FUN_0040bb90 | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040bb90(short param_1,char param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  DAT_004fa618 = 0;
  DAT_004fa61c = param_2;
  _DAT_004f21d4 = timeGetTime();
  iVar1 = (int)param_1;
  if (((*(byte *)((int)&DAT_005482da + iVar1 * 0x1c + 1) & 0x40) == 0) ||
     (((byte)(&DAT_005482d6)[iVar1 * 0xe] & 0x1f) != 0x10)) {
    if (DAT_004fa61c != '\0') {
      FUN_00421b30(0x3c);
    }
  }
  else {
    DAT_004fa60c = (short *)FUN_004d80a0(0xd0);
    if (DAT_004fa60c == (short *)0x0) {
      if (DAT_004fa61c != '\0') {
        FUN_00421b30(0x3c);
        return;
      }
    }
    else {
      *DAT_004fa60c = param_1;
      DAT_004fa60c[1] = ((&DAT_005482da)[iVar1 * 0xe] & 0x3f00) >> 8;
      DAT_004fa60c[2] = *(short *)(&DAT_0054f0de + DAT_004fa60c[1] * 0xb8);
      FUN_0040c4b0();
      FUN_004d0a20(0x12,FUN_0040bd20,FUN_0040bf10,FUN_0040bf60,FUN_0040c070,FUN_0040c0e0,0xffffffff,
                   0xffffffff,0xffffffff,0);
      FUN_0040c320(1);
      FUN_004d1340();
      FUN_004d1000();
      FUN_004dee20();
      if (((DAT_0055909a != '\0') && ((DAT_0055909c & 0x20) == 0)) && (DAT_004fa60c[2] != 0)) {
        uVar5 = 0;
        DAT_0055909c = DAT_0055909c | 0x20;
        uVar4 = 1;
        pcVar3 = s_T_HABIL_TXT_004f21d8;
        uVar2 = FUN_004d7fe0(0x144,1);
        FUN_0048fde0(uVar2,pcVar3,uVar4,uVar5);
        return;
      }
    }
  }
  return;
}

/* 0040bd20 | FUN_0040bd20 | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0040bd20(short *param_1)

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
        DVar2 = timeGetTime();
        puVar1 = (undefined2 *)(DVar2 - _DAT_004f21d4);
        if (499 < (int)puVar1) {
          sVar5 = (short)*(undefined4 *)(param_1 + 2) + -0x20;
          uVar4 = FUN_004b3820(CONCAT22(sVar5 >> 0xf,*DAT_004fa60c),
                               CONCAT22((short)((uint)*(undefined4 *)(param_1 + 2) >> 0x10),
                                        DAT_004fa60c[sVar5 + 0x5e]));
          return uVar4 & 0xffff0000;
        }
      }
      else {
        if (puVar1 != (undefined2 *)0x2a) {
          return (uint)puVar1 & 0xffff0000;
        }
        DVar2 = timeGetTime();
        puVar1 = (undefined2 *)(DVar2 - _DAT_004f21d4);
        if ((499 < (int)puVar1) && (puVar1 = (undefined2 *)FUN_004d0e10(), DAT_004fa61c != '\0')) {
          uVar4 = FUN_00421b30(0x3c);
          return uVar4 & 0xffff0000;
        }
      }
    }
    break;
  case 5:
    if (*(int *)(param_1 + 2) == 0x13) {
      uVar4 = FUN_004d6700();
      return uVar4 & 0xffff0000;
    }
    break;
  case 10:
    uVar4 = FUN_004bb200();
    return uVar4 & 0xffff0000;
  case 0xe:
    iVar3 = FUN_004d1470(*(undefined4 *)(param_1 + 2));
    iVar3 = *(int *)(iVar3 + 4);
    if ((iVar3 < 0x20) || (0x29 < iVar3)) {
      FUN_004d2d20(auStack_2b0,auStack_290);
      puVar1 = (undefined2 *)
               FUN_004c19a0(auStack_2b0,auStack_290,*(undefined4 *)(param_1 + 6),
                            *(undefined4 *)(param_1 + 8));
    }
    else {
      sVar5 = (short)iVar3 + -0x20;
      puVar1 = DAT_004fa60c;
      if (sVar5 < (short)DAT_004fa60c[3]) {
        puVar1 = (undefined2 *)(sVar5 * 0x10);
        if (*(short *)((int)(puVar1 + 4) + (int)DAT_004fa60c) != 0) {
          FUN_0048bbd0((short *)((int)(puVar1 + 4) + (int)DAT_004fa60c),auStack_250,auStack_200);
          uVar4 = FUN_004c16e0(auStack_250,auStack_200,*(undefined4 *)(param_1 + 6),
                               *(undefined4 *)(param_1 + 8));
          return uVar4 & 0xffff0000;
        }
      }
    }
  }
  return (uint)puVar1 & 0xffff0000;
}

/* 0040bf10 | FUN_0040bf10 | decompiled */
void FUN_0040bf10(void)

{
  int iVar1;
  short sVar2;
  undefined4 uVar3;
  
  sVar2 = 0;
  do {
    if (sVar2 < *(short *)(DAT_004fa60c + 6)) {
      uVar3 = 0;
    }
    else {
      uVar3 = 2;
    }
    iVar1 = (int)sVar2;
    sVar2 = sVar2 + 1;
    FUN_004d5f70(iVar1 + 0x20,uVar3);
  } while (sVar2 < 10);
  FUN_004d5f70(0x2a,0);
  FUN_004d1000();
  return;
}

/* 0040bf60 | FUN_0040bf60 | decompiled */
void FUN_0040bf60(undefined4 param_1,undefined4 param_2)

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

/* 0040c070 | FUN_0040c070 | decompiled */
void FUN_0040c070(short param_1)

{
  if (param_1 == 2) {
    FUN_004d0fa0();
    return;
  }
  if (param_1 != 4) {
    if (param_1 != 6) {
      return;
    }
    if (DAT_004fa618 != '\0') {
      FUN_0040c6e0(DAT_004fa610,DAT_004fa614);
    }
    FUN_004d1340();
    FUN_004d1000();
    return;
  }
  FUN_004d80c0(DAT_004fa60c);
  return;
}

/* 0040c0e0 | FUN_0040c0e0 | decompiled */
void FUN_0040c0e0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  uint uVar2;
  undefined2 uVar3;
  undefined1 auStack_10 [2];
  undefined2 uStack_e;
  
  uVar3 = 0;
  switch(param_1) {
  case 0x2b:
    uVar2 = CONCAT22((short)((uint)(*DAT_004fa60c * 7) >> 0x10),(&DAT_005482d6)[*DAT_004fa60c * 0xe]
                    ) & 0xffff1e00;
    FUN_004bc570(param_2,param_3,CONCAT22((short)(uVar2 >> 0x10),(ushort)uVar2 >> 9),0,0,1);
    return;
  case 0x2c:
    FUN_004bc570(param_2,param_3,
                 CONCAT22((short)((uint)DAT_004fa60c >> 0x10),
                          (ushort)(&DAT_005482d6)[*DAT_004fa60c * 0xe] >> 0xd),0,0,1);
    return;
  case 0x2d:
    FUN_004bc570(param_2,param_3,
                 CONCAT22((short)((uint)(*DAT_004fa60c * 7) >> 0x10),
                          (&DAT_005482da)[*DAT_004fa60c * 0xe]) & 0xffff007f,0,0,1);
    return;
  case 0x2e:
    uVar2 = CONCAT22((short)((uint)(*DAT_004fa60c * 7) >> 0x10),(&DAT_005482d8)[*DAT_004fa60c * 0xe]
                    ) & 0xffff000e;
    FUN_004bc570(param_2,param_3,CONCAT22((short)(uVar2 >> 0x10),(ushort)uVar2 >> 1),0,0,1);
    return;
  case 0x33:
    cVar1 = getHeroPower(*DAT_004fa60c,1,auStack_10);
    if (cVar1 != '\0') {
      uVar3 = uStack_e;
    }
    FUN_004bc570(param_2,param_3,uVar3,0,1,1);
    return;
  case 0x34:
    cVar1 = getHeroPower(*DAT_004fa60c,3,auStack_10);
    if (cVar1 != '\0') {
      uVar3 = uStack_e;
    }
    FUN_004bc570(param_2,param_3,uVar3,0,1,1);
    return;
  case 0x35:
    cVar1 = getHeroPower(*DAT_004fa60c,2,auStack_10);
    if (cVar1 != '\0') {
      uVar3 = uStack_e;
    }
    FUN_004bc570(param_2,param_3,uVar3,0,1,1);
    return;
  case 0x36:
    cVar1 = getHeroPower(*DAT_004fa60c,4,auStack_10);
    if (cVar1 != '\0') {
      uVar3 = uStack_e;
    }
    FUN_004bc570(param_2,param_3,uVar3,0,1,1);
  }
  return;
}

/* 0040c320 | FUN_0040c320 | decompiled */
void FUN_0040c320(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  undefined1 local_50 [80];
  
  FUN_004d62f0(1,&DAT_0054f02c + *(short *)(DAT_004fa60c + 2) * 0xb8);
  FUN_004d6110(0x2b);
  FUN_004d6110(0x2c);
  FUN_004d6110(0x2d);
  FUN_004d6110(0x2e);
  FUN_004d6110(0x33);
  FUN_004d6110(0x34);
  FUN_004d6110(0x36);
  FUN_004d6110(0x35);
  iVar2 = (int)*(short *)(DAT_004fa60c + 4);
  sVar4 = 0;
  uVar1 = FUN_004d7fe0(0x78,0);
  FUN_004d6310(2,uVar1,iVar2);
  do {
    if (sVar4 < *(short *)(DAT_004fa60c + 6)) {
      iVar3 = (int)sVar4;
      iVar2 = iVar3 + 0x12;
      FUN_00489d00(DAT_004fa60c + iVar3 * 0x10 + 8,1,local_50);
      FUN_004d62f0(iVar3 + 8,local_50);
      FUN_004d6310(iVar2,&DAT_004f2090,(int)*(short *)(DAT_004fa60c + 0xa8 + iVar3 * 2));
      if (*(short *)(DAT_004fa60c + 8 + iVar3 * 0x10) == 0x14) {
        FUN_004d6360(iVar3 + 8,0x67,10,0);
        FUN_004d6360(iVar2,0x67,10,0);
      }
      else {
        FUN_004d6360(iVar3 + 8,0x2b,10,0);
        FUN_004d6360(iVar2,0x2b,10,0);
      }
    }
    else {
      FUN_004d62f0(sVar4 + 8,&DAT_004f20bc);
      FUN_004d62f0(sVar4 + 0x12,&DAT_004f20bc);
    }
    sVar4 = sVar4 + 1;
  } while (sVar4 < 10);
  return;
}

/* 0040c4b0 | FUN_0040c4b0 | decompiled */
void FUN_0040c4b0(void)

{
  int iVar1;
  undefined4 *puVar2;
  byte bVar3;
  ushort uVar4;
  short sVar5;
  short *psVar6;
  char cVar7;
  short sVar8;
  
  uVar4 = (&DAT_005482d6)[*DAT_004fa60c * 0xe];
  bVar3 = (&DAT_0054f02a)[DAT_004fa60c[1] * 0xb8];
  sVar8 = 0;
  DAT_004fa60c[3] = 0;
  iVar1 = ((uint)(bVar3 >> 6) + (uint)((uVar4 & 0x1e0) >> 5) * 4) * 0x564;
  do {
    puVar2 = (undefined4 *)(&DAT_0053da44 + sVar8 * 0x10 + iVar1);
    cVar7 = FUN_0048ae50(*DAT_004fa60c,puVar2,*(short *)(&DAT_0053dae4 + sVar8 * 2 + iVar1));
    if (cVar7 != '\0') {
      DAT_004fa60c[DAT_004fa60c[3] + 0x54] = *(short *)(&DAT_0053dae4 + sVar8 * 2 + iVar1);
      DAT_004fa60c[DAT_004fa60c[3] + 0x5e] = sVar8;
      psVar6 = DAT_004fa60c;
      sVar5 = DAT_004fa60c[3];
      *(undefined4 *)(DAT_004fa60c + sVar5 * 8 + 4) = *puVar2;
      *(undefined4 *)(psVar6 + sVar5 * 8 + 6) = puVar2[1];
      *(undefined4 *)(psVar6 + sVar5 * 8 + 8) = puVar2[2];
      *(undefined4 *)(psVar6 + sVar5 * 8 + 10) = puVar2[3];
      DAT_004fa60c[3] = DAT_004fa60c[3] + 1;
    }
    sVar8 = sVar8 + 1;
  } while (sVar8 < 10);
  return;
}

/* 0040c5c0 | FUN_0040c5c0 | decompiled */
void FUN_0040c5c0(short param_1,short param_2)

{
  int iVar1;
  int iVar2;
  
  if ((((&DAT_005482da)[param_1 * 0xe] & 0x4000) != 0) &&
     (((byte)(&DAT_005482d6)[param_1 * 0xe] & 0x1f) == 0x10)) {
    iVar2 = (int)(short)(((&DAT_005482da)[param_1 * 0xe] & 0x3f00) >> 8);
    iVar1 = iVar2 * 0xb8;
    iVar2 = ((uint)((byte)(&DAT_0054f02a)[iVar2 * 0xb8] >> 6) +
            (uint)(((&DAT_005482d6)[param_1 * 0xe] & 0x1e0) >> 5) * 4) * 0x564;
    if (*(short *)(&DAT_0053dae4 + param_2 * 2 + iVar2) <= *(short *)(&DAT_0054f0de + iVar1)) {
      *(short *)(&DAT_0054f0de + iVar1) =
           *(short *)(&DAT_0054f0de + iVar1) - *(short *)(&DAT_0053dae4 + param_2 * 2 + iVar2);
      FUN_0048b0f0(param_1,&DAT_0053da44 + param_2 * 0x10 + iVar2);
      iVar2 = FUN_004d0f70();
      if ((iVar2 == 0x15) && (*DAT_004fa60c == param_1)) {
        DAT_004fa60c[2] = *(short *)(&DAT_0054f0de + iVar1);
        FUN_0040c4b0();
        FUN_0040c320(0);
        FUN_004d1340();
        FUN_004d1000();
      }
    }
  }
  return;
}

/* 0040c6e0 | FUN_0040c6e0 | decompiled */
void FUN_0040c6e0(short param_1,short param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  DAT_004fa618 = 1;
  DAT_004fa610 = param_1;
  DAT_004fa614 = param_2;
  iVar1 = FUN_004d0f70();
  if (iVar1 == 0x15) {
    DAT_004fa618 = 0;
    if ((*(short *)(&DAT_005482ca + *DAT_004fa60c * 0x1c) == param_1) &&
       (*(short *)(&DAT_005482cc + *DAT_004fa60c * 0x1c) == param_2)) {
      FUN_004d0e10();
      uVar3 = 0x28;
      uVar2 = FUN_004d7fe0(0x17,0);
      FUN_004bc730(uVar2,uVar3);
      uVar3 = 0x32;
      uVar2 = FUN_004d7fe0(0x17,1);
      FUN_004bc730(uVar2,uVar3);
    }
  }
  return;
}

/* 0040c780 | FUN_0040c780 | decompiled */
void FUN_0040c780(short param_1,undefined2 param_2)

{
  int iVar1;
  short sVar2;
  undefined2 extraout_var;
  undefined4 uVar3;
  undefined2 extraout_var_00;
  int iVar4;
  
  iVar4 = param_1 * 0x40;
  sVar2 = *(short *)(&DAT_0055a384 + DAT_004f3e74 * 0x49a + iVar4);
  FUN_00426f80();
  DAT_0055d290 = 2;
  sprintf(&DAT_0055d1d8,s_A_Grade_stack__d_leader__d___con_004f21e4,(int)param_1,(int)sVar2);
  uVar3 = CONCAT22(extraout_var,DAT_0055d290);
  DAT_0055d290 = DAT_0055d290 + 1;
  FUN_00426ea0(uVar3,&DAT_0055d1d8);
  FUN_0040c870(param_1,CONCAT22(extraout_var_00,param_2));
  iVar1 = DAT_004f3e74 * 0x49a + iVar4;
  if (((&DAT_0055a378)[iVar1] & 4) != 0) {
    iVar4 = DAT_004f3e74 * 0x49a + iVar4;
    *(short *)(&DAT_0055a3aa + iVar4) = *(short *)(&DAT_0055a3aa + iVar4) + 1;
    if (5 < *(short *)(&DAT_0055a3aa + iVar1)) {
      *(undefined2 *)(&DAT_0055a3aa + iVar4) = 0;
      *(ushort *)(&DAT_0055a378 + iVar4) = *(ushort *)(&DAT_0055a378 + iVar4) & 0xfffb;
      FUN_004b3ae0(CONCAT22((short)((uint)iVar4 >> 0x10),DAT_004f3e74),0);
    }
  }
  return;
}

/* 0040c870 | FUN_0040c870 | decompiled */
void FUN_0040c870(short param_1,short param_2)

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
  DAT_004fa620 = param_1;
  sStack_4 = param_1;
  sStack_2 = param_1 >> 0xf;
  iVar7 = param_1 * 0x40 + DAT_004f3e74 * 0x49a;
  DAT_004fa624 = &DAT_0055a378 + iVar7;
  sVar9 = *(short *)(&DAT_0055a384 + iVar7);
  do {
    if ((DAT_005592ca == 4) && ((&DAT_00530348)[DAT_0055a35a * 0xde] != '\0')) {
      iVar7 = sVar9 * 0x1c;
      uVar4 = FUN_00491a20(CONCAT22((short)((uint)iVar7 >> 0x10),
                                    *(undefined2 *)(&DAT_005482ca + iVar7)),
                           CONCAT22((short)((uint)(DAT_0055a35a * 9) >> 0x10),
                                    *(undefined2 *)(&DAT_005482cc + sVar9 * 0x1c)),0);
      if (((short)uVar4 != -1) && (DAT_0055a35a == (short)uVar4)) {
        FUN_004a0980(param_1,uVar4,1);
        return;
      }
    }
    FUN_0040ed20(param_1);
    FUN_0040dd10(param_1);
    FUN_004915d0(DAT_004fa624 + 0xc);
    if (param_2 == 0) {
      FUN_0041c4a0(param_1);
      FUN_0041e730(&local_a,&local_6);
    }
    else {
      local_a = param_2 / 1000;
      local_6 = param_2 % 1000;
    }
    param_2 = 0;
    if ((bVar1) && (local_a == 0)) {
      sprintf(&DAT_0055d1d8,s_Stack__d_Nothing_to_do___we_coul_004f2300,CONCAT22(sStack_2,sStack_4))
      ;
      sVar2 = DAT_0055d290;
      DAT_0055d290 = DAT_0055d290 + 1;
      FUN_00426ea0(sVar2,&DAT_0055d1d8);
      iVar7 = sVar9 * 0x1c;
      sVar2 = FUN_004102c0(CONCAT22((short)((uint)iVar7 >> 0x10),
                                    *(undefined2 *)(&DAT_005482ca + iVar7)),
                           CONCAT22(extraout_var_00,*(undefined2 *)(&DAT_005482cc + iVar7)),
                           ((&DAT_005482d6)[sVar9 * 0xe] & 0x1f) == 0x10);
      if (sVar2 == 0) {
        sprintf(&DAT_0055d1d8,s_Stack__d_Nothing_to_do___we_coul_004f2300,
                CONCAT22(sStack_2,sStack_4));
        sVar9 = DAT_0055d290;
        DAT_0055d290 = DAT_0055d290 + 1;
        FUN_00426ea0(sVar9,&DAT_0055d1d8);
        FUN_0040fca0(param_1);
        FUN_0040f390();
        return;
      }
    }
    bVar1 = false;
    switch(local_a + -1) {
    case 0:
      local_8 = FUN_0040d940(CONCAT22(sStack_4,local_6));
      puVar5 = &DAT_005302a8 + local_6 * 0xde;
      _Format = s_Ctd___Form_to_City__s_004f22d4;
      break;
    case 1:
      local_8 = FUN_0040ce50(CONCAT22(sStack_4,local_6));
      puVar5 = &DAT_00550cf0 + local_6 * 0xb8;
      _Format = s_Ctd___Ruin__s_004f22b4;
      break;
    case 2:
      local_8 = FUN_0040d7f0(CONCAT22(sStack_4,local_6),3);
      puVar5 = &DAT_005302a8 + local_6 * 0xde;
      _Format = s_Ctd___Neutral__s_004f2248;
      break;
    case 3:
      local_8 = FUN_0040d3b0(CONCAT22(sStack_4,local_6));
      puVar5 = &DAT_00554fec + local_6 * 0xd8;
      _Format = s_Ctd___Item__s_004f22c4;
      break;
    case 4:
      local_8 = FUN_0040db00(CONCAT22(sStack_4,local_6));
      sprintf(&DAT_0055d1d8,s_Ctd___Hero__d_004f225c,(int)local_6);
      sVar2 = DAT_0055d290;
      goto LAB_0040cc5d;
    case 5:
      local_8 = FUN_0040d4d0();
      sprintf(&DAT_0055d1d8,s________New_Quest_Stuff___d_______004f226c,(int)local_6);
      sVar2 = DAT_0055d290;
      DAT_0055d290 = DAT_0055d290 + 1;
      FUN_00426ea0(sVar2,&DAT_0055d1d8);
      FUN_00426fa0(2000);
      goto switchD_0040ca55_default;
    case 6:
      local_8 = FUN_0040d7f0(CONCAT22(sStack_4,local_6),7);
      puVar5 = &DAT_005302a8 + local_6 * 0xde;
      _Format = s_Ctd___Enemy_City__s_004f22ec;
      break;
    case 7:
      local_8 = FUN_0040d250(CONCAT22(sStack_4,local_6),0);
      puVar5 = &DAT_00553132 + local_6 * 0x96;
      _Format = s_Ctd___Site__s_004f22a4;
      break;
    case 8:
      local_8 = FUN_0040d9f0(CONCAT22(sStack_4,local_6));
      puVar5 = &DAT_005302a8 + local_6 * 0xde;
      _Format = s_Ctd___Rebuild__s_004f2290;
      break;
    default:
      goto switchD_0040ca55_default;
    }
    sprintf(&DAT_0055d1d8,_Format,puVar5);
    sVar2 = DAT_0055d290;
LAB_0040cc5d:
    DAT_0055d290 = sVar2 + 1;
    FUN_00426ea0(sVar2,&DAT_0055d1d8);
switchD_0040ca55_default:
    sVar2 = FUN_0040f410(DAT_004fa620);
    if (sVar2 == 0) {
LAB_0040cd7d:
      sVar9 = 0;
      do {
        sVar2 = *(short *)(DAT_004fa624 + sVar9 * 2 + 0xc);
        if (sVar2 != 0) {
          *(undefined2 *)(&DAT_005482ce + sVar2 * 7) = 0xffff;
          *(undefined2 *)((int)&DAT_005482ce + sVar2 * 0x1c + 2) = 0xffff;
          FUN_00491bf0(sVar2);
        }
        sVar9 = sVar9 + 1;
      } while (sVar9 < 8);
      return;
    }
    iVar7 = (int)DAT_004f3e74;
    sVar2 = *(short *)(&DAT_005658d6 + iVar7 * 0x4f0);
    if (local_8 == 0) goto LAB_0040cd7d;
    local_12 = 1;
    if (((DAT_0053480b & 0x40) == 0) || (iVar7 = iVar7 * 0x10, (&DAT_0055723c)[iVar7] != '\0')) {
      local_12 = 0;
    }
    iVar6 = sVar9 * 0x1c;
    sVar3 = FUN_00491a20(CONCAT22((short)((uint)iVar6 >> 0x10),
                                  *(undefined2 *)(&DAT_005482ca + iVar6)),
                         CONCAT22((short)((uint)iVar7 >> 0x10),
                                  *(undefined2 *)(&DAT_005482cc + iVar6)),0);
    if ((sVar3 == -1) || (FUN_00488e10(sVar3,0), sVar3 == -1)) {
      puVar8 = &DAT_004f2240;
    }
    else {
      puVar8 = &DAT_005302a8 + sVar3 * 0xde;
    }
    sprintf(&DAT_0055d1d8,s_Leader__d_is_at_City__s_Quest__d_004f2210,(int)sVar9,puVar8,
            (int)local_12,(int)sVar2);
    uVar4 = CONCAT22(extraout_var,DAT_0055d290);
    DAT_0055d290 = DAT_0055d290 + 1;
    FUN_00426ea0(uVar4,&DAT_0055d1d8);
    if ((sVar2 < 8) || (bVar10 = local_e < 0, local_e = local_e + -1, bVar10)) goto LAB_0040cd7d;
  } while( true );
}

/* 0040ce50 | FUN_0040ce50 | decompiled */
undefined4 FUN_0040ce50(undefined4 param_1)

{
  int iVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  undefined2 extraout_var;
  
  sVar2 = *(short *)(DAT_004fa624 + 0xc);
  iVar6 = (int)(short)param_1;
  sVar3 = (&DAT_00550cec)[iVar6 * 0x5c];
  sVar4 = (&DAT_00550cee)[iVar6 * 0x5c];
  FUN_00491780(8,param_1,0,0);
  *(undefined2 *)(DAT_004fa624 + 6) = 2;
  *(short *)(DAT_004fa624 + 8) = (short)param_1;
  sVar5 = FUN_0040d0b0(sVar3,sVar4);
  if (sVar5 == 0) {
    return 0;
  }
  iVar1 = sVar2 * 0x1c;
  if ((*(byte *)((int)&DAT_005482d8 + iVar1 + 1) & 0x7f) == 0) {
    return 0;
  }
  sVar5 = FUN_0040e200(CONCAT22((short)((uint)(sVar2 * 7) >> 0x10),
                                *(undefined2 *)(&DAT_005482ca + iVar1)),
                       CONCAT22(sVar2 >> 0xf,*(undefined2 *)(&DAT_005482cc + iVar1)),sVar3,sVar4);
  if (sVar5 == 0) {
    return 0;
  }
  if ((*(short *)(&DAT_005482ca + iVar1) == sVar3) && (*(short *)(&DAT_005482cc + iVar1) == sVar4))
  {
    if ((*(byte *)((int)&DAT_005482d8 + iVar1 + 1) & 0x7f) == 0) {
      return 0;
    }
    FUN_00491590(sVar2);
    FUN_00426f80();
    DAT_0055d290 = 2;
    sprintf(&DAT_0055d1d8,s_Hero_at_ruin__s___now_explore_004f232c,&DAT_00550cf0 + iVar6 * 0xb8);
    sVar2 = DAT_0055d290;
    DAT_0055d290 = DAT_0055d290 + 1;
    FUN_00426ea0(sVar2,&DAT_0055d1d8);
    FUN_00426fa0(2000);
    FUN_00437420(param_1);
    FUN_00491710();
    if ((*(byte *)((int)&DAT_005482da + iVar1 + 1) & 0x40) == 0) {
      FUN_0040d030();
      FUN_0040fca0(CONCAT22(extraout_var,DAT_004fa620));
      return 0;
    }
    *(undefined2 *)(DAT_004fa624 + 6) = 0;
    *(undefined2 *)(DAT_004fa624 + 8) = 0;
    FUN_0040d030();
    FUN_0040d180(sVar3,sVar4);
    return 1;
  }
  return 0;
}

/* 0040d030 | FUN_0040d030 | decompiled */
void FUN_0040d030(void)

{
  short sVar1;
  short sVar2;
  
  sVar2 = 0;
  do {
    sVar1 = *(short *)(DAT_004fa624 + 0xc + sVar2 * 2);
    if ((((sVar1 != 0) && (((&DAT_005482da)[sVar1 * 0xe] & 0x4000) != 0)) &&
        ((uint)(((&DAT_005482d6)[sVar1 * 0xe] & 0x1e0) >> 5) == (int)DAT_004f3e74)) &&
       ((sVar2 != 0 || (((byte)(&DAT_005482d6)[sVar1 * 0xe] & 0x1f) == 0x10)))) {
      FUN_00491800(sVar1);
    }
    sVar2 = sVar2 + 1;
  } while (sVar2 < 8);
  return;
}

/* 0040d0b0 | FUN_0040d0b0 | decompiled */
uint FUN_0040d0b0(undefined2 param_1,undefined4 param_2)

{
  undefined2 extraout_var;
  uint uVar1;
  undefined2 extraout_var_00;
  undefined4 uVar2;
  short sVar3;
  
  sVar3 = *(short *)(DAT_004fa624 + 0xc);
  FUN_004be9b0(CONCAT22((short)((uint)DAT_004fa624 >> 0x10),param_1),param_2,0);
  if (((*(byte *)((int)&DAT_005482da + sVar3 * 0x1c + 1) & 0x40) == 0) && ((*DAT_004fa624 & 8) == 0)
     ) {
    FUN_0040f410(DAT_004fa620);
    sVar3 = *(short *)(DAT_004fa624 + 0xc);
    sprintf(&DAT_0055d1d8,s_Leader_KIAd_Now__d_004f234c,(int)sVar3);
    uVar2 = CONCAT22(extraout_var_00,DAT_0055d290);
    DAT_0055d290 = DAT_0055d290 + 1;
    FUN_00426ea0(uVar2,&DAT_0055d1d8);
    FUN_00426fa0(2000);
  }
  if ((*(byte *)((int)&DAT_005482da + sVar3 * 0x1c + 1) & 0x40) == 0) {
    FUN_0040d030();
    uVar1 = FUN_0040fca0(CONCAT22(extraout_var,DAT_004fa620));
    return uVar1 & 0xffff0000;
  }
  return CONCAT22((short)((uint)(sVar3 * 7) >> 0x10),1);
}

/* 0040d180 | FUN_0040d180 | decompiled */
undefined4 FUN_0040d180(undefined2 param_1,undefined2 param_2)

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
  
  FUN_004a0c00(DAT_004fa620);
  sVar1 = FUN_0040de20(CONCAT22(extraout_var_00,param_1),CONCAT22(extraout_var,param_2),&local_10);
  sprintf(&DAT_0055d1d8,s_New_Armies__Should_we_now_reinfo_004f2360,(int)sVar1,(int)(short)local_10,
          (int)local_10._2_2_,(int)local_c,(int)local_a,(int)local_8,(int)local_6,(int)local_4,
          (int)local_2);
  uVar2 = CONCAT22(extraout_var_01,DAT_0055d290);
  DAT_0055d290 = DAT_0055d290 + 1;
  FUN_00426ea0(uVar2,&DAT_0055d1d8);
  FUN_00426fa0(2000);
  if (1 < sVar1) {
    FUN_0040ef90(local_10,&local_10);
    return 1;
  }
  return 0;
}

/* 0040d250 | FUN_0040d250 | decompiled */
undefined4 FUN_0040d250(short param_1,short param_2)

{
  int iVar1;
  undefined2 uVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  undefined2 extraout_var;
  
  sVar6 = *(short *)(DAT_004fa624 + 0xc);
  uVar2 = *(undefined2 *)(&DAT_005658c2 + DAT_00530160 * 0x4f0);
  sVar3 = (&DAT_0055312e)[param_1 * 0x4b];
  sVar4 = (&DAT_00553130)[param_1 * 0x4b];
  FUN_00491780(7,0,sVar3,sVar4);
  *(undefined2 *)(DAT_004fa624 + 6) = 8;
  *(short *)(DAT_004fa624 + 8) = param_1;
  sVar5 = FUN_0040d0b0(sVar3,sVar4);
  if (sVar5 == 0) {
    return 0;
  }
  iVar1 = sVar6 * 0x1c;
  if ((*(byte *)((int)&DAT_005482d8 + iVar1 + 1) & 0x7f) == 0) {
    return 0;
  }
  sVar6 = FUN_0040e200(CONCAT22(sVar6 >> 0xf,*(undefined2 *)(&DAT_005482ca + iVar1)),
                       CONCAT22((short)((uint)(sVar6 * 7) >> 0x10),
                                *(undefined2 *)(&DAT_005482cc + iVar1)),sVar3,sVar4);
  if (sVar6 == 0) {
    return 0;
  }
  if ((*(short *)(&DAT_005482ca + iVar1) == sVar3) && (*(short *)(&DAT_005482cc + iVar1) == sVar4))
  {
    if (param_2 == 10) {
      FUN_0045ffc0(6,uVar2,0,0,param_1,1);
      FUN_004b3520(param_1,CONCAT22(extraout_var,DAT_00530160));
    }
    FUN_00426fa0(2000);
    *(undefined2 *)(DAT_004fa624 + 6) = 0;
    *(undefined2 *)(DAT_004fa624 + 8) = 0;
    FUN_0040d030();
    return 1;
  }
  return 0;
}

/* 0040d3b0 | FUN_0040d3b0 | decompiled */
undefined4 FUN_0040d3b0(short param_1)

{
  int iVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  undefined2 extraout_var;
  
  sVar4 = *(short *)(DAT_004fa624 + 0xc);
  sVar2 = (&DAT_00555096)[param_1 * 0x6c];
  sVar3 = (&DAT_00555098)[param_1 * 0x6c];
  iVar5 = (int)sVar4;
  iVar1 = iVar5 * 0x1c;
  if ((*(short *)(&DAT_005482ca + iVar1) == sVar2) &&
     (*(short *)(&DAT_005482cc + iVar5 * 0x1c) == sVar3)) {
    FUN_0040dd90(sVar4,CONCAT22((short)((uint)(iVar5 * 7) >> 0x10),*(short *)(&DAT_005482ca + iVar1)
                               ),CONCAT22(sVar4 >> 0xf,*(short *)(&DAT_005482cc + iVar5 * 0x1c)));
    return 1;
  }
  FUN_00491780(7,0,sVar2,sVar3);
  *(undefined2 *)(DAT_004fa624 + 6) = 4;
  *(short *)(DAT_004fa624 + 8) = param_1;
  sVar4 = FUN_0040d0b0(sVar2,sVar3);
  if (sVar4 == 0) {
    return 0;
  }
  sVar4 = FUN_0040e200(CONCAT22(extraout_var,*(undefined2 *)(&DAT_005482ca + iVar1)),
                       *(undefined2 *)(&DAT_005482cc + iVar1),sVar2,sVar3);
  if (sVar4 == 0) {
    return 0;
  }
  if ((*(short *)(&DAT_005482ca + iVar1) == sVar2) && (*(short *)(&DAT_005482cc + iVar1) == sVar3))
  {
    if ((*(byte *)((int)&DAT_005482d8 + iVar1 + 1) & 0x7f) == 0) {
      return 0;
    }
    *(undefined2 *)(DAT_004fa624 + 6) = 0;
    *(undefined2 *)(DAT_004fa624 + 8) = 0;
    FUN_0040d030();
    return 1;
  }
  return 0;
}

/* 0040d4d0 | FUN_0040d4d0 | decompiled */
undefined4 FUN_0040d4d0(void)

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
  undefined2 extraout_var_04;
  undefined2 unaff_retaddr;
  short local_6;
  short sStack_4;
  short sStack_2;
  
  sVar4 = *(short *)(&DAT_0055a3a0 + DAT_004f3e74 * 0x49a + DAT_004fa620 * 0x40);
  iVar1 = DAT_004fa620 * 0x40 + DAT_004f3e74 * 0x49a;
  sVar2 = *(short *)(&DAT_0055a3a2 + iVar1);
  *(undefined2 *)(&DAT_0055a3aa + iVar1) = 0;
  if ((sVar4 != -1) && (sVar2 != -1)) {
    sVar3 = FUN_00434e20(&sStack_4,&local_6,&sStack_2);
    if (sVar3 != 0) {
      sprintf(&DAT_0055d1d8,s________New_Quest_Stuff___d___d____004f2464,(int)sVar4,(int)sVar2);
      sVar4 = DAT_0055d290;
      DAT_0055d290 = DAT_0055d290 + 1;
      FUN_00426ea0(sVar4,&DAT_0055d1d8);
      sprintf(&DAT_0055d1d8,s________Goto___d___d__________004f2444,(int)sStack_4,(int)local_6);
      uVar5 = CONCAT22(extraout_var,DAT_0055d290);
      DAT_0055d290 = DAT_0055d290 + 1;
      FUN_00426ea0(uVar5,&DAT_0055d1d8);
      sprintf(&DAT_0055d1d8,s_Check_Army_69__d_004f2430,(uint)((DAT_00548a70 & 0x3c00) >> 10));
      uVar5 = CONCAT22(extraout_var_00,DAT_0055d290);
      DAT_0055d290 = DAT_0055d290 + 1;
      FUN_00426ea0(uVar5,&DAT_0055d1d8);
      switch(sVar3) {
      case 1:
      case 2:
      case 7:
      case 8:
        goto switchD_0040d617_caseD_1;
      default:
        return 1;
      case 4:
        sprintf(&DAT_0055d1d8,s________Goto_Ruin__s_________004f23c8,&DAT_00550cf0 + sStack_2 * 0xb8
               );
        uVar5 = CONCAT22(extraout_var_03,DAT_0055d290);
        DAT_0055d290 = DAT_0055d290 + 1;
        FUN_00426ea0(uVar5,&DAT_0055d1d8);
        uVar5 = FUN_0040ce50(CONCAT22(unaff_retaddr,sStack_2));
        return uVar5;
      case 6:
      case 10:
        sprintf(&DAT_0055d1d8,s________Goto_Site__s_________004f23ac,&DAT_00553132 + sStack_2 * 0x96
               );
        uVar5 = CONCAT22(extraout_var_04,DAT_0055d290);
        DAT_0055d290 = DAT_0055d290 + 1;
        FUN_00426ea0(uVar5,&DAT_0055d1d8);
        uVar5 = FUN_0040d250(CONCAT22(unaff_retaddr,sStack_2),sVar3);
        return uVar5;
      }
    }
    return 1;
  }
  return 1;
switchD_0040d617_caseD_1:
  sprintf(&DAT_0055d1d8,s________Goto_City__s_________004f2414,&DAT_005302a8 + sStack_2 * 0xde);
  uVar5 = CONCAT22(extraout_var_01,DAT_0055d290);
  DAT_0055d290 = DAT_0055d290 + 1;
  FUN_00426ea0(uVar5,&DAT_0055d1d8);
  sVar4 = FUN_0040d7f0(CONCAT22(unaff_retaddr,sStack_2),6);
  if (sVar4 != 0) {
    sprintf(&DAT_0055d1d8,s_Check_A_Grade_Stack_004f2400);
    uVar5 = CONCAT22(extraout_var_02,DAT_0055d290);
    DAT_0055d290 = DAT_0055d290 + 1;
    FUN_00426ea0(uVar5,&DAT_0055d1d8);
    FUN_0040d180(CONCAT22(sStack_2,sStack_4),CONCAT22(sStack_4,local_6));
    return 1;
  }
  sprintf(&DAT_0055d1d8,s_Don_t_check_A_Grade_Stack_004f23e4);
  sVar4 = DAT_0055d290;
  DAT_0055d290 = DAT_0055d290 + 1;
  FUN_00426ea0(sVar4,&DAT_0055d1d8);
  return 0;
}

/* 0040d7f0 | FUN_0040d7f0 | decompiled */
undefined4 FUN_0040d7f0(short param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  short sVar4;
  int iVar5;
  undefined2 unaff_retaddr;
  short local_4;
  short sStack_2;
  
  sVar4 = *(short *)(DAT_004fa624 + 0xc);
  FUN_00491780(4,param_1,0,0);
  *(undefined2 *)(DAT_004fa624 + 6) = param_2;
  *(short *)(DAT_004fa624 + 8) = param_1;
  iVar5 = (int)param_1;
  sStack_2 = (&DAT_005302a4)[iVar5 * 0x6f];
  iVar1 = iVar5 * 0xde;
  local_4 = (&DAT_005302a6)[iVar5 * 0x6f];
  uVar2 = *(undefined2 *)(&DAT_005482ca + sVar4 * 0x1c);
  uVar3 = *(undefined2 *)(&DAT_005482cc + sVar4 * 0x1c);
  if ((byte)(&DAT_00530349)[iVar1] == DAT_004f3e74) {
    sStack_2 = sStack_2 + 1;
    local_4 = local_4 + 1;
  }
  else {
    FUN_00491bc0(uVar2,uVar3,&sStack_2,&local_4);
  }
  sVar4 = FUN_00491a20(uVar2,uVar3,0);
  if (param_1 == sVar4) {
    return 1;
  }
  sVar4 = FUN_0040d0b0(CONCAT22(unaff_retaddr,sStack_2),CONCAT22(sStack_2,local_4));
  if (sVar4 == 0) {
    return 0;
  }
  if (((&DAT_00530348)[iVar1] != '\0') && ((byte)(&DAT_00530349)[iVar1] != DAT_004f3e74)) {
    return 0;
  }
  *(undefined2 *)(DAT_004fa624 + 6) = 0;
  *(undefined2 *)(DAT_004fa624 + 8) = 0;
  FUN_0040d030();
  return 1;
}

/* 0040d940 | FUN_0040d940 | decompiled */
uint FUN_0040d940(short param_1)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  
  sVar1 = *(short *)(DAT_004fa624 + 0xc);
  FUN_00491780(5,param_1,0,0);
  *(undefined2 *)(DAT_004fa624 + 6) = 0;
  *(undefined2 *)(DAT_004fa624 + 8) = 0;
  iVar2 = (int)param_1;
  uVar3 = FUN_0040d0b0(CONCAT22(param_1 >> 0xf,(&DAT_005302a4)[iVar2 * 0x6f] + 1),
                       CONCAT22((short)((uint)(iVar2 * 0xde) >> 0x10),
                                (&DAT_005302a6)[iVar2 * 0x6f] + 1));
  if ((short)uVar3 == 0) {
    return uVar3 & 0xffff0000;
  }
  iVar2 = sVar1 * 0x1c;
  uVar3 = FUN_00491a20(CONCAT22((short)((uint)iVar2 >> 0x10),*(undefined2 *)(&DAT_005482ca + iVar2))
                       ,CONCAT22(sVar1 >> 0xf,*(undefined2 *)(&DAT_005482cc + iVar2)),0);
  if (param_1 == (short)uVar3) {
    FUN_00488e10(param_1,0);
    uVar3 = FUN_0040d030();
  }
  return uVar3 & 0xffff0000;
}

/* 0040d9f0 | FUN_0040d9f0 | decompiled */
uint FUN_0040d9f0(short param_1)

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
  
  sVar2 = *(short *)(DAT_004fa624 + 0xc);
  FUN_00491780(5,param_1,0,0);
  *(undefined2 *)(DAT_004fa624 + 6) = 9;
  *(undefined2 *)(DAT_004fa624 + 8) = 0;
  uStack_2 = (&DAT_005302a4)[param_1 * 0x6f];
  local_4 = (&DAT_005302a6)[param_1 * 0x6f];
  iVar1 = sVar2 * 0x1c;
  FUN_00491bc0(CONCAT22((short)((uint)&local_4 >> 0x10),*(undefined2 *)(&DAT_005482ca + iVar1)),
               CONCAT22(sVar2 >> 0xf,*(undefined2 *)(&DAT_005482cc + sVar2 * 0x1c)),&uStack_2,
               &local_4);
  uVar3 = FUN_0040d0b0(CONCAT22(unaff_retaddr,uStack_2),CONCAT22(uStack_2,local_4));
  uVar5 = (ushort)((uint)uVar3 >> 0x10);
  if ((short)uVar3 == 0) {
    return (uint)uVar5 << 0x10;
  }
  uVar4 = FUN_00491a20(CONCAT22(extraout_var,*(undefined2 *)(&DAT_005482ca + iVar1)),
                       CONCAT22(uVar5,*(undefined2 *)(&DAT_005482cc + iVar1)),1);
  if ((short)uVar4 == param_1) {
    uVar3 = FUN_004050c0(param_1,1);
    FUN_004b3c30(param_1,1,uVar3);
    FUN_00488e10(param_1,0);
    uVar4 = FUN_0040d030();
  }
  return uVar4 & 0xffff0000;
}

/* 0040db00 | FUN_0040db00 | decompiled */
undefined4 FUN_0040db00(short param_1)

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
  
  sVar2 = *(short *)(DAT_004fa624 + 0xc);
  *(undefined2 *)(DAT_004fa624 + 6) = 5;
  *(short *)(DAT_004fa624 + 8) = param_1;
  iVar3 = (int)param_1;
  uStack_2 = *(undefined2 *)(&DAT_005482ca + iVar3 * 0x1c);
  local_4 = *(undefined2 *)(&DAT_005482cc + iVar3 * 0x1c);
  sVar1 = FUN_00491a20(CONCAT22(unaff_retaddr,uStack_2),CONCAT22(uStack_2,local_4),0);
  if (sVar1 == -1) {
    FUN_00491780(6,0,CONCAT22(unaff_retaddr,uStack_2),CONCAT22(uStack_2,local_4));
    uVar5 = FUN_0040d0b0(CONCAT22(unaff_retaddr,uStack_2),CONCAT22(uStack_2,local_4));
    if ((short)uVar5 == 0) {
      return 0;
    }
    uVar6 = CONCAT22((short)((uint)uVar5 >> 0x10),(&DAT_005482d6)[iVar3 * 0xe]) & 0xffff01e0;
    sVar1 = FUN_004964e0(CONCAT22((short)(uVar6 >> 0x10),(ushort)uVar6 >> 5));
    if (sVar1 == 0) {
      iVar4 = sVar2 * 0x1c;
      if ((*(byte *)((int)&DAT_005482da + iVar4 + 1) & 0x40) != 0) {
        sVar2 = FUN_0040e200(CONCAT22(uStack_2,*(undefined2 *)(&DAT_005482ca + iVar4)),
                             *(undefined2 *)(&DAT_005482cc + iVar4),CONCAT22(unaff_retaddr,uStack_2)
                             ,CONCAT22(uStack_2,local_4));
        if (sVar2 == 0) {
          return 0;
        }
      }
    }
    if ((*(byte *)((int)&DAT_005482da + iVar3 * 0x1c + 1) & 0x40) != 0) {
      if (((byte)(&DAT_005482d6)[iVar3 * 0xe] & 0x1f) == 0x10) {
        return 0;
      }
    }
    return 1;
  }
  FUN_00491780(4,sVar1,0,0);
  iVar4 = (int)sVar1;
  uStack_2 = (&DAT_005302a4)[iVar4 * 0x6f];
  local_4 = (&DAT_005302a6)[iVar4 * 0x6f];
  iVar3 = sVar2 * 0x1c;
  FUN_00491bc0(CONCAT22((short)((uint)iVar3 >> 0x10),*(undefined2 *)(&DAT_005482ca + iVar3)),
               *(undefined2 *)(&DAT_005482cc + sVar2 * 0x1c),&uStack_2,&local_4);
  sVar2 = FUN_0040d0b0(CONCAT22(unaff_retaddr,uStack_2),CONCAT22(uStack_2,local_4));
  if (sVar2 == 0) {
    return 0;
  }
  if ((byte)(&DAT_00530349)[iVar4 * 0xde] != DAT_004f3e74) {
    return 0;
  }
  *(undefined2 *)(DAT_004fa624 + 6) = 0;
  *(undefined2 *)(DAT_004fa624 + 8) = 0;
  FUN_0040d030();
  return 1;
}

/* 0040dd10 | FUN_0040dd10 | decompiled */
void FUN_0040dd10(short param_1)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  iVar3 = (int)DAT_004f3e74;
  sVar1 = *(short *)(DAT_004fa624 + 0xc);
  if (((&DAT_0055a378)[iVar3 * 0x49a + param_1 * 0x40] & 8) != 0) {
    uVar4 = CONCAT22((short)((uint)(iVar3 * 9) >> 0x10),
                     *(undefined2 *)(&DAT_005482ca + sVar1 * 0x1c));
    uVar5 = CONCAT22((short)((uint)(iVar3 * 0x93) >> 0x10),
                     *(undefined2 *)(&DAT_005482cc + sVar1 * 0x1c));
    uVar2 = FUN_00491a20(uVar4,uVar5,0);
    if ((short)uVar2 != -1) {
      FUN_00489850(uVar2,sVar1);
      return;
    }
    FUN_0040dd90(sVar1,uVar4,uVar5);
  }
  return;
}

/* 0040dd90 | FUN_0040dd90 | decompiled */
void FUN_0040dd90(short param_1,short param_2,short param_3)

{
  int iVar1;
  uint uVar2;
  short sVar3;
  uint unaff_EBX;
  uint uVar4;
  
  uVar4 = unaff_EBX & 0xffff0000;
  if (0 < DAT_00554fea) {
    do {
      iVar1 = (int)(short)uVar4;
      if (((((&DAT_0055509c)[iVar1 * 0xd8] & 3) == 3) && ((&DAT_00555096)[iVar1 * 0x6c] == param_2))
         && ((&DAT_00555098)[iVar1 * 0x6c] == param_3)) {
        uVar2 = CONCAT22((short)((uint)(param_1 * 7) >> 0x10),(&DAT_005482da)[param_1 * 0xe]) &
                0xffff3f00;
        FUN_004b3680(CONCAT22((short)(uVar2 >> 0x10),(ushort)uVar2 >> 8),uVar4);
      }
      sVar3 = (short)uVar4 + 1;
      uVar4 = CONCAT22((short)(uVar4 >> 0x10),sVar3);
    } while (sVar3 < DAT_00554fea);
  }
  return;
}

/* 0040de20 | FUN_0040de20 | decompiled */
void FUN_0040de20(undefined4 param_1,undefined4 param_2,int param_3)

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
  
  sVar12 = (&DAT_00534842)[DAT_004f3e74];
  sVar8 = 0;
  sVar11 = 0;
  local_14 = 0;
  sVar4 = (&DAT_00534854)[DAT_004f3e74];
  do {
    iVar5 = (int)sVar8;
    sVar8 = sVar8 + 1;
    local_10[iVar5] = 0;
    *(undefined2 *)(iVar5 * 2 + param_3) = 0;
  } while (sVar8 < 8);
  local_12 = 0;
  sVar8 = DAT_005482c8;
  while (sVar2 = sVar8 + -1, sVar8 != 0) {
    iVar10 = (int)sVar2;
    iVar5 = iVar10 * 0x1c;
    sVar8 = sVar2;
    if ((*(byte *)((int)&DAT_005482da + iVar5 + 1) & 0x40) != 0) {
      uVar9 = (&DAT_005482d6)[iVar10 * 0xe];
      if (((uint)((uVar9 & 0x1e0) >> 5) == (int)DAT_004f3e74) &&
         (uVar6 = CONCAT31((int3)(CONCAT22((short)((uint)(iVar10 * 7) >> 0x10),uVar9) >> 8),
                           (char)uVar9) & 0xffffff1f, (char)uVar6 != '\x10')) {
        if ((-1 < *(short *)(&DAT_005482ca + iVar5)) &&
           ((-1 < *(short *)(&DAT_005482cc + iVar5) &&
            (sVar3 = FUN_00491830(CONCAT22((short)(uVar6 >> 0x10),*(short *)(&DAT_005482ca + iVar5))
                                  ,*(short *)(&DAT_005482cc + iVar5),param_1,param_2), sVar3 < 3))))
        {
          if (((*(ushort *)(&DAT_005482e4 + iVar5) & 0x3c00) == 0) &&
             ((&DAT_005482df)[iVar5] == '\0')) {
            sprintf(&DAT_0055d1d8,s_Adding_Form_Army__d__s_004f248c,iVar10,
                    &DAT_00534888 +
                    ((uint)(((&DAT_005482d6)[iVar10 * 0xe] & 0x1e0) >> 5) * 0x10 +
                    ((ushort)(&DAT_005482d6)[iVar10 * 0xe] & 0x1f)) * 0xfc);
            uVar7 = CONCAT22(extraout_var,DAT_0055d290);
            DAT_0055d290 = DAT_0055d290 + 1;
            FUN_00426ea0(uVar7,&DAT_0055d1d8);
            uVar6 = CONCAT22(extraout_var_01,(&DAT_005482d6)[iVar10 * 0xe]) & 0xffff001f;
            uVar9 = (ushort)uVar6;
            if ((uVar9 < 0xc) || (sVar12 + 0xc <= (int)(short)uVar9)) {
              if ((uVar9 < 8) || (sVar4 + 8 <= (int)(short)uVar9)) {
                sVar3 = FUN_004747d0(uVar6,0);
                if ((9 < sVar3) && (sVar11 < 8)) {
                  sVar3 = FUN_004913d0(sVar2,DAT_004f3e74);
                  if (sVar3 != 0) {
                    local_14 = local_14 + 1;
                  }
                  if (local_12 <= ((&DAT_005482da)[iVar10 * 0xe] & 0x7f)) {
                    local_12 = (&DAT_005482da)[iVar10 * 0xe] & 0x7f;
                  }
                  iVar5 = (int)sVar11;
                  sVar11 = sVar11 + 1;
                  local_10[iVar5] = sVar2;
                }
              }
              else if (sVar11 < 8) {
                sVar3 = FUN_004913d0(sVar2,CONCAT22((short)((uint)(sVar4 + 8) >> 0x10),DAT_004f3e74)
                                    );
                if (sVar3 != 0) {
                  local_14 = local_14 + 1;
                }
                if (local_12 <= ((&DAT_005482da)[iVar10 * 0xe] & 0x7f)) {
                  local_12 = (&DAT_005482da)[iVar10 * 0xe] & 0x7f;
                }
                iVar5 = (int)sVar11;
                sVar11 = sVar11 + 1;
                local_10[iVar5] = sVar2;
              }
            }
            else if (sVar11 < 8) {
              uVar6 = CONCAT22((short)((uint)(sVar12 + 0xc) >> 0x10),(&DAT_005482da)[iVar10 * 0xe])
                      & 0xffff007f;
              if (local_12 <= ((&DAT_005482da)[iVar10 * 0xe] & 0x7f)) {
                local_12 = (ushort)uVar6;
              }
              sVar3 = FUN_004913d0(sVar2,CONCAT22((short)(uVar6 >> 0x10),DAT_004f3e74));
              if (sVar3 != 0) {
                local_14 = local_14 + 1;
              }
              iVar5 = (int)sVar11;
              sVar11 = sVar11 + 1;
              local_10[iVar5] = sVar2;
            }
          }
          else {
            sprintf(&DAT_0055d1d8,s___NO_Form_Army__d__s_grade__d_ta_004f24a4,iVar10,
                    &DAT_00534888 +
                    ((uint)(((&DAT_005482d6)[iVar10 * 0xe] & 0x1e0) >> 5) * 0x10 +
                    ((ushort)(&DAT_005482d6)[iVar10 * 0xe] & 0x1f)) * 0xfc,
                    (uint)((*(ushort *)(&DAT_005482e4 + iVar5) & 0x3c00) >> 10),
                    (int)(char)(&DAT_005482df)[iVar5]);
            uVar7 = CONCAT22(extraout_var_00,DAT_0055d290);
            DAT_0055d290 = DAT_0055d290 + 1;
            FUN_00426ea0(uVar7,&DAT_0055d1d8);
          }
        }
      }
    }
  }
  sVar12 = 0;
  do {
    psVar1 = local_10 + sVar12;
    sVar4 = *psVar1;
    if (sVar4 != 0) {
      if ((ushort)(((&DAT_005482da)[sVar4 * 0xe] & 0x7f) + 5) < local_12) {
        *psVar1 = 0;
      }
      if (((int)sVar11 < local_14 * 2) && (sVar4 = FUN_004913d0(sVar4,DAT_004f3e74), sVar4 == 0)) {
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

/* 0040e200 | FUN_0040e200 | decompiled */
undefined4 FUN_0040e200(undefined4 param_1,undefined4 param_2,short param_3,short param_4)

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
  
  sVar1 = FUN_00491830(param_1,param_2,param_3,param_4);
  if (sVar1 == 1) {
    sVar1 = countArmy(param_3,param_4,local_10);
    if ((sVar1 == 0) || (local_10[0] == 0)) {
      return 0;
    }
    uVar4 = CONCAT22((short)((uint)unaff_EBX >> 0x10),(&DAT_005482d6)[local_10[0] * 0xe]) &
            0xffff01e0;
    uVar3 = (ushort)uVar4 >> 5;
    uVar5 = CONCAT22((short)(uVar4 >> 0x10),uVar3);
    if (DAT_004f3e74 == uVar3) {
      return 0;
    }
    if ((DAT_005592ca != 5) && ((&DAT_0052f08a)[(short)uVar3 * 0xfc] != -1)) {
      return 0;
    }
    sVar1 = FUN_00491720(param_3,param_4);
    sprintf(&DAT_0055d1d8,s_Player__d_occupies_ruin___cause_f_004f24cc,(int)(short)uVar3,(int)sVar1,
            (int)param_3,(int)param_4);
    uVar2 = CONCAT22(extraout_var,DAT_0055d290);
    DAT_0055d290 = DAT_0055d290 + 1;
    FUN_00426ea0(uVar2,&DAT_0055d1d8);
    FUN_004b4a00(CONCAT22(extraout_var_00,DAT_004f3e74),uVar5);
    FUN_004b4430(CONCAT22(extraout_var_01,DAT_004f3e74),uVar5,2,1);
    FUN_004b4430(uVar5,CONCAT22(extraout_var_02,DAT_004f3e74),2,0);
    FUN_004915d0(DAT_004fa624 + 0xc);
    FUN_00462f20(CONCAT22(extraout_var_03,DAT_004f3e74),param_3,param_4);
  }
  return 1;
}

/* 0040e370 | FUN_0040e370 | decompiled */
void FUN_0040e370(void)

{
  FUN_00415150(0,0,200,0xfa,0,1);
  FUN_004153b0(0x10,0xffffffff);
  FUN_004d0a20(0x42,FUN_0040e3f0,&LAB_0040e4f0,FUN_0040e520,FUN_0040e630,FUN_0040e670,0xffffffff,
               0xffffffff,0xffffffff,1);
  FUN_0040e740(1);
  FUN_004d1340();
  FUN_004d1000();
  return;
}

/* 0040e3f0 | FUN_0040e3f0 | decompiled */
uint FUN_0040e3f0(short *param_1)

{
  uint uVar1;
  undefined1 local_60 [32];
  undefined1 local_40 [64];
  
  uVar1 = (int)*param_1 - 3;
  switch(*param_1) {
  case 3:
    uVar1 = *(uint *)(param_1 + 2);
    if (uVar1 == 4) {
      uVar1 = FUN_004ae7e0(*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8),0);
      return uVar1 & 0xffff0000;
    }
    if (uVar1 != 5) {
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

/* 0040e520 | FUN_0040e520 | decompiled */
void FUN_0040e520(undefined4 param_1,undefined4 param_2)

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

/* 0040e630 | FUN_0040e630 | decompiled */
void FUN_0040e630(short param_1)

{
  if (param_1 == 2) {
    FUN_004d0fc0();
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

/* 0040e670 | FUN_0040e670 | decompiled */
void FUN_0040e670(int param_1,undefined4 param_2,undefined4 param_3)

{
  short sVar1;
  int iVar2;
  int aiStack_20 [8];
  
  if (param_1 == 3) {
    FUN_004152c0(0,param_2,param_3);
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
    if (1 < DAT_005482c8) {
      do {
        iVar2 = (int)sVar1;
        if ((((((&DAT_005482da)[iVar2 * 0xe] & 0x4000) != 0) &&
             (((&DAT_005482d6)[iVar2 * 0xe] & 0x1e0) < 0x100)) &&
            (-1 < *(short *)(&DAT_005482ca + iVar2 * 0x1c))) &&
           (-1 < *(short *)(&DAT_005482cc + iVar2 * 0x1c))) {
          aiStack_20[((&DAT_005482d6)[iVar2 * 0xe] & 0x1e0) >> 5] =
               aiStack_20[((&DAT_005482d6)[iVar2 * 0xe] & 0x1e0) >> 5] + 1;
        }
        sVar1 = sVar1 + 1;
      } while (sVar1 < DAT_005482c8);
    }
    FUN_004040c0(param_2,param_3,aiStack_20);
    return;
  }
  return;
}

/* 0040e740 | FUN_0040e740 | decompiled */
void FUN_0040e740(void)

{
  int iVar1;
  undefined4 uVar2;
  short sVar3;
  short sVar4;
  
  sVar4 = 1;
  sVar3 = 0;
  if (1 < DAT_005482c8) {
    do {
      iVar1 = (int)sVar4;
      if ((((((&DAT_005482da)[iVar1 * 0xe] & 0x4000) != 0) &&
           ((uint)(((&DAT_005482d6)[iVar1 * 0xe] & 0x1e0) >> 5) == (int)DAT_00530160)) &&
          (-1 < *(short *)(&DAT_005482ca + iVar1 * 0x1c))) &&
         (-1 < *(short *)(&DAT_005482cc + iVar1 * 0x1c))) {
        sVar3 = sVar3 + 1;
      }
      sVar4 = sVar4 + 1;
    } while (sVar4 < DAT_005482c8);
  }
  iVar1 = (int)sVar3;
  if (sVar3 != 1) {
    uVar2 = FUN_004d7fe0(0xa2,1);
    FUN_004d6310(2,uVar2);
    return;
  }
  uVar2 = FUN_004d7fe0(0xa2,0);
  FUN_004d6310(2,uVar2,iVar1);
  return;
}

/* 0040e800 | FUN_0040e800 | decompiled */
void FUN_0040e800(void)

{
  undefined2 extraout_var;
  undefined4 uVar1;
  undefined2 extraout_var_00;
  
  if ((&DAT_0052f08a)[DAT_004f3e74 * 0xfc] == 2) {
    FUN_00426f80();
    DAT_0055d290 = 2;
    FUN_0040f390();
    sprintf(&DAT_0055d1d8,s_Do_New_Stack_Procedures_004f2594);
    uVar1 = CONCAT22(extraout_var,DAT_0055d290);
    DAT_0055d290 = DAT_0055d290 + 1;
    FUN_00426ea0(uVar1,&DAT_0055d1d8);
    FUN_0040edb0();
    sprintf(&DAT_0055d1d8,s_Continue_New_Stack_Procedures_004f2574);
    uVar1 = CONCAT22(extraout_var_00,DAT_0055d290);
    DAT_0055d290 = DAT_0055d290 + 1;
    FUN_00426ea0(uVar1,&DAT_0055d1d8);
    FUN_0040e8a0();
  }
  return;
}

/* 0040e8a0 | FUN_0040e8a0 | decompiled */
void FUN_0040e8a0(void)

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
  
  iVar2 = (int)DAT_004f3e74;
  sVar8 = 0;
  do {
    iVar5 = (int)sVar8;
    sVar8 = sVar8 + 1;
    *(ushort *)(&DAT_0055a378 + iVar2 * 0x49a + iVar5 * 0x40) =
         *(ushort *)(&DAT_0055a378 + iVar2 * 0x49a + iVar5 * 0x40) & 0xffef;
  } while (sVar8 < 10);
  while( true ) {
    sVar8 = -1;
    sVar6 = 0;
    local_6 = 0;
    do {
      iVar5 = sVar6 * 0x40;
      iVar2 = iVar5 + DAT_004f3e74 * 0x49a;
      sprintf(&DAT_0055d1d8,s_stk__d_active__d_done__d_leader___004f265c,(int)sVar6,
              *(ushort *)(&DAT_0055a378 + iVar2) & 1,
              (uint)((*(ushort *)(&DAT_0055a378 + iVar2) & 0x10) >> 4),
              (int)*(short *)(&DAT_0055a384 + iVar2),(int)*(short *)(iVar2 + 0x55a386),
              (int)*(short *)(iVar2 + 0x55a388),(int)*(short *)(iVar2 + 0x55a38a),
              (int)*(short *)(iVar2 + 0x55a38c),(int)*(short *)(iVar2 + 0x55a38e),
              (int)*(short *)(iVar2 + 0x55a390),(int)*(short *)(iVar2 + 0x55a392));
      uVar4 = CONCAT22(extraout_var,DAT_0055d290);
      DAT_0055d290 = DAT_0055d290 + 1;
      FUN_00426ea0(uVar4,&DAT_0055d1d8);
      iVar2 = iVar5 + DAT_004f3e74 * 0x49a;
      if (((*(ushort *)(&DAT_0055a378 + iVar2) & 1) != 0) &&
         ((*(ushort *)(&DAT_0055a378 + iVar2) & 0x10) == 0)) {
        sprintf(&DAT_0055d1d8,s_New_Stack_priority__d_004f2644,
                (int)*(short *)(&DAT_0055a37c + iVar2));
        uVar4 = CONCAT22(extraout_var_00,DAT_0055d290);
        DAT_0055d290 = DAT_0055d290 + 1;
        FUN_00426ea0(uVar4,&DAT_0055d1d8);
        iVar5 = iVar5 + DAT_004f3e74 * 0x49a;
        sVar3 = *(short *)(&DAT_0055a37c + iVar5);
        if (((&DAT_0055a378)[iVar5] & 4) != 0) {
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
    FUN_00426f80();
    iVar5 = iVar7 * 0x40;
    DAT_0055d290 = 2;
    iVar2 = iVar5 + DAT_004f3e74 * 0x49a;
    sprintf(&DAT_0055d1d8,s_Continue__d_Stack__d__d__d__d_____004f2618,iVar7,
            (int)*(short *)(&DAT_0055a384 + iVar2),(int)*(short *)(iVar2 + 0x55a386),
            (int)*(short *)(iVar2 + 0x55a388),(int)*(short *)(iVar2 + 0x55a38a),
            (int)*(short *)(iVar2 + 0x55a38c),(int)*(short *)(iVar2 + 0x55a38e),
            (int)*(short *)(iVar2 + 0x55a390),
            (int)*(short *)(iVar5 + 0x55a392 + DAT_004f3e74 * 0x49a));
    uVar4 = CONCAT22(extraout_var_01,DAT_0055d290);
    DAT_0055d290 = DAT_0055d290 + 1;
    FUN_00426ea0(uVar4,&DAT_0055d1d8);
    (&DAT_0055a378)[DAT_004f3e74 * 0x49a + iVar5] =
         (&DAT_0055a378)[DAT_004f3e74 * 0x49a + iVar5] | 0x10;
    sprintf(&DAT_0055d1d8,s_Stack__d_is_Active_check___d___d_004f25f4,iVar7,(int)DAT_00548ac6,
            (int)DAT_00548ac8);
    uVar4 = CONCAT22(extraout_var_02,DAT_0055d290);
    DAT_0055d290 = DAT_0055d290 + 1;
    FUN_00426ea0(uVar4,&DAT_0055d1d8);
    iVar5 = iVar5 + DAT_004f3e74 * 0x49a;
    if (((&DAT_0055a378)[iVar5] & 4) != 0) {
      sprintf(&DAT_0055d1d8,s_Questing___d___d__hero__d_004f25d8,
              (int)*(short *)(&DAT_0055a3a0 + iVar5),(int)*(short *)(&DAT_0055a3a2 + iVar5),
              (int)*(short *)(&DAT_0055a3a4 + iVar5));
      uVar4 = CONCAT22(extraout_var_03,DAT_0055d290);
      DAT_0055d290 = DAT_0055d290 + 1;
      FUN_00426ea0(uVar4,&DAT_0055d1d8);
    }
    FUN_00426fa0(2000);
    sVar6 = FUN_00410420(sVar8);
    if (sVar6 == 0) {
      sVar6 = FUN_0040ef80();
      if (sVar6 != 0) {
        FUN_0040c780(sVar8,0);
      }
      FUN_004a0c00(sVar8);
      iVar2 = (int)DAT_004f3e74;
      bVar1 = true;
      (&DAT_0055a376)[iVar2 * 0x49a] = 0x50;
      if (((DAT_0053480b & 0x40) == 0) || ((&DAT_0055723c)[iVar2 * 0x10] == '\0')) {
        bVar1 = false;
      }
      if ((*(short *)(&DAT_00557240 + iVar2 * 0x10) != 7) &&
         (*(short *)(&DAT_00557240 + iVar2 * 0x10) != 8)) {
        bVar1 = false;
      }
      if (bVar1) {
        sprintf(&DAT_0055d1d8,s_Quest_City_set_as__s_004f25c0,
                &DAT_005302a8 + *(short *)(&DAT_00557242 + iVar2 * 0x10) * 0xde);
        uVar4 = CONCAT22(extraout_var_04,DAT_0055d290);
        DAT_0055d290 = DAT_0055d290 + 1;
        FUN_00426ea0(uVar4,&DAT_0055d1d8);
        (&DAT_0055a376)[DAT_004f3e74 * 0x49a] = (&DAT_00557242)[DAT_004f3e74 * 0x10];
      }
      else {
        sprintf(&DAT_0055d1d8,s_No_Quest_City_Set_004f25ac);
        sVar8 = DAT_0055d290;
        DAT_0055d290 = DAT_0055d290 + 1;
        FUN_00426ea0(sVar8,&DAT_0055d1d8);
        (&DAT_0055a376)[DAT_004f3e74 * 0x49a] = (&DAT_00557242)[DAT_004f3e74 * 0x10];
      }
    }
  }
  return;
}

/* 0040ed20 | FUN_0040ed20 | decompiled */
void FUN_0040ed20(short param_1)

{
  int iVar1;
  int iVar2;
  short sVar3;
  int iVar4;
  
  iVar1 = param_1 * 0x40 + DAT_004f3e74 * 0x49a;
  if (((((&DAT_0055a378)[iVar1] & 8) != 0) && ((DAT_0053480b & 0x40) != 0)) &&
     (iVar4 = DAT_004f3e74 * 0x10, (&DAT_0055723c)[iVar4] == '\0')) {
    iVar2 = *(short *)(&DAT_0055a384 + iVar1) * 0x1c;
    sVar3 = FUN_00491a20(CONCAT22((short)((uint)iVar2 >> 0x10),
                                  *(undefined2 *)(&DAT_005482ca + iVar2)),
                         CONCAT22((short)((uint)iVar4 >> 0x10),
                                  *(undefined2 *)
                                   (&DAT_005482cc + *(short *)(&DAT_0055a384 + iVar1) * 0x1c)),0);
    if (sVar3 != -1) {
      FUN_0040f270(param_1);
    }
  }
  return;
}

/* 0040edb0 | FUN_0040edb0 | decompiled */
void FUN_0040edb0(void)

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
  
  sprintf(&DAT_0055d1d8,s_Starting_new_stack_procedures_004f26cc);
  sVar5 = DAT_0055d290;
  DAT_0055d290 = DAT_0055d290 + 1;
  FUN_00426ea0(sVar5,&DAT_0055d1d8);
  sStack_6 = 1;
  if (1 < DAT_005482c8) {
    do {
      iVar6 = sStack_6 * 8 - (int)sStack_6;
      iVar1 = iVar6 * 4;
      if ((((uint)(((&DAT_005482d6)[iVar6 * 2] & 0x1e0) >> 5) == (int)DAT_004f3e74) &&
          ((&DAT_005482df)[iVar1] == '\0')) && (((&DAT_005482e5)[iVar1] & 0x3c) == 0)) {
        sVar5 = *(short *)(&DAT_005482ca + iVar1);
        if (((-1 < sVar5) && (sVar2 = *(short *)(&DAT_005482cc + iVar1), -1 < sVar2)) &&
           (((byte)(&DAT_005482d6)[iVar6 * 2] & 0x1f) == 0x10)) {
          sVar3 = FUN_00491a20(sVar5,sVar2,0);
          if (sVar3 != -1) {
            sVar4 = FUN_004102c0(sVar5,sVar2,1);
            sprintf(&DAT_0055d1d8,s_Hero__d_aiTask__d_in_city__2d____004f2698,(int)sStack_6,
                    (int)(char)(&DAT_005482df)[iVar1],(int)sVar3,&DAT_005302a8 + sVar3 * 0xde,
                    (int)sVar4);
            uVar7 = CONCAT22(extraout_var,DAT_0055d290);
            DAT_0055d290 = DAT_0055d290 + 1;
            FUN_00426ea0(uVar7,&DAT_0055d1d8);
            sVar5 = FUN_004102c0(sVar5,sVar2,1);
            if (sVar5 != 0) {
              sVar5 = FUN_0040ef90(CONCAT22(sStack_6,sStack_6),0);
              if (sVar5 != -1) {
                FUN_004a0980(sVar5,CONCAT22(sStack_6,sVar3),1);
              }
              FUN_00410200(sVar5);
              FUN_00426fa0(2000);
              FUN_0040f270(sVar5);
            }
          }
        }
      }
      sStack_6 = sStack_6 + 1;
    } while (sStack_6 < DAT_005482c8);
  }
  return;
}

/* 0040ef80 | FUN_0040ef80 | decompiled */
undefined2 FUN_0040ef80(void)

{
  return 1;
}

/* 0040ef90 | FUN_0040ef90 | decompiled */
short FUN_0040ef90(short param_1,int param_2)

{
  short *psVar1;
  int iVar2;
  short sVar3;
  short sVar4;
  ushort uVar5;
  short sVar6;
  int iVar7;
  byte bVar8;
  int iVar9;
  bool bVar10;
  
  iVar7 = (int)param_1;
  bVar10 = ((&DAT_005482d6)[iVar7 * 0xe] & 0x1f) == 0x10;
  sVar4 = FUN_0040fdf0();
  if (sVar4 != -1) {
    iVar2 = sVar4 * 0x40 + DAT_004f3e74 * 0x49a;
    uVar5 = *(ushort *)(&DAT_0055a378 + iVar2);
    *(ushort *)(&DAT_0055a378 + iVar2) = uVar5;
    *(ushort *)(&DAT_0055a378 + iVar2) = ((ushort)bVar10 * 8 ^ uVar5) & 8 ^ uVar5;
    uVar5 = (&DAT_005482da)[iVar7 * 0xe] & 0x7f;
    if (0x1d < (byte)uVar5) {
      uVar5 = 0x1e;
    }
    *(ushort *)(&DAT_0055a3a8 + iVar2) = uVar5;
    uVar5 = (ushort)bVar10;
    if (uVar5 == 0) {
      bVar8 = 0;
    }
    else {
      bVar8 = (&DAT_0054f02a)[(uint)(((&DAT_005482da)[iVar7 * 0xe] & 0x3f00) >> 8) * 0xb8] & 0xf;
    }
    *(ushort *)(&DAT_0055a3a6 + iVar2) = (ushort)bVar8;
    *(ushort *)(&DAT_005482e4 + iVar7 * 0x1c) =
         *(ushort *)(&DAT_005482e4 + iVar7 * 0x1c) & 0xc7ff | 0x400;
    sVar6 = FUN_004d7bd0(1,100,0);
    iVar9 = (int)DAT_004f3e74;
    *(ushort *)(&DAT_0055a37c + iVar2) = ((int)sVar6 + (int)(short)uVar5 == 0) - 1 & 100;
    iVar7 = sVar4 * 0x40 + iVar9 * 0x49a;
    *(undefined2 *)(&DAT_0055a37e + iVar7) = 0;
    *(undefined2 *)(&DAT_0055a380 + iVar7) = 0;
    *(undefined2 *)(&DAT_0055a398 + iVar7) = 0;
    *(undefined2 *)(&DAT_0055a39a + iVar7) = 0;
    *(undefined2 *)(&DAT_0055a39c + iVar7) = 0;
    *(undefined2 *)(&DAT_0055a39e + iVar7) = 0;
    sVar6 = 0;
    do {
      if (param_2 == 0) {
        *(undefined2 *)(&DAT_0055a384 + (iVar9 * 0x24d + (int)sVar6 + sVar4 * 0x20) * 2) = 0;
      }
      else {
        psVar1 = (short *)(param_2 + sVar6 * 2);
        *(short *)(&DAT_0055a384 + (iVar9 * 0x24d + sVar4 * 0x20 + (int)sVar6) * 2) = *psVar1;
        sVar3 = *psVar1;
        if (sVar3 != 0) {
          *(ushort *)(&DAT_005482e4 + sVar3 * 0x1c) =
               *(ushort *)(&DAT_005482e4 + sVar3 * 0x1c) & 0xc7ff | 0x400;
        }
      }
      sVar6 = sVar6 + 1;
    } while (sVar6 < 8);
    *(short *)(&DAT_0055a384 + iVar7) = param_1;
    uVar5 = *(ushort *)(&DAT_0055a378 + iVar7);
    *(ushort *)(&DAT_0055a378 + iVar7) = uVar5 & 0xfffd;
    *(ushort *)(&DAT_0055a378 + iVar7) = uVar5 & 0xffed;
    *(ushort *)(&DAT_0055a378 + iVar7) = uVar5 & 0xfe2d;
    *(ushort *)(&DAT_0055a378 + iVar7) = uVar5 & 0xe02d;
    *(ushort *)(&DAT_0055a378 + iVar7) = uVar5 & 0xc02d;
    *(ushort *)(&DAT_0055a378 + iVar7) = uVar5 & 0x802d;
    *(ushort *)(&DAT_0055a378 + iVar7) = uVar5 & 0x2d;
    *(undefined2 *)(&DAT_0055a37a + iVar7) = 0;
    uVar5 = *(ushort *)(&DAT_0055a378 + iVar7);
    *(ushort *)(&DAT_0055a378 + iVar7) = uVar5 & 0xffdf;
    *(ushort *)(&DAT_0055a378 + iVar7) = uVar5 & 0xffdb;
    *(undefined2 *)(&DAT_0055a382 + iVar7) = 0xffff;
    *(undefined2 *)(&DAT_0055a394 + iVar7) = 0;
    *(undefined2 *)(&DAT_0055a396 + iVar7) = 0;
    *(undefined2 *)(&DAT_0055a3aa + iVar7) = 0;
    FUN_00410010(CONCAT22(sVar4,sVar4));
  }
  return sVar4;
}

/* 0040f270 | FUN_0040f270 | decompiled */
void FUN_0040f270(short param_1)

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
  sVar3 = *(short *)(&DAT_0055a384 + DAT_004f3e74 * 0x49a + param_1 * 0x40);
  local_a = 0;
  local_6 = 0;
  if (((byte)(&DAT_005482d6)[sVar3 * 0xe] & 0x1f) == 0x10) {
    FUN_004915d0(&DAT_0055a384 + DAT_004f3e74 * 0x49a + param_1 * 0x40);
    uVar2 = (&DAT_005482da)[sVar3 * 0xe];
    if (((&DAT_0054f02a)[(uint)((uVar2 & 0x3f00) >> 8) * 0xb8] & 0xf) < 2) {
      uVar4 = CONCAT22(extraout_var,uVar2) & 0xffff007f;
      uVar5 = CONCAT22((short)(uVar4 >> 0x10),(short)uVar4 * 2);
    }
    else if (((&DAT_0054f02a)[(uint)((uVar2 & 0x3f00) >> 8) * 0xb8] & 0xf) < 5) {
      uVar4 = CONCAT22(extraout_var,uVar2) & 0xffff007f;
      uVar5 = CONCAT22((short)(uVar4 >> 0x10),(short)uVar4 * 3);
    }
    else {
      uVar4 = CONCAT22(extraout_var,uVar2) & 0xffff007f;
      uVar5 = CONCAT22((short)(uVar4 >> 0x10),(short)uVar4 * 5);
    }
    FUN_00491ae0(uVar5);
    sVar3 = FUN_00434080(sVar3,&local_c);
    if (sVar3 != 0) {
      iVar1 = param_1 * 0x40 + DAT_004f3e74 * 0x49a;
      (&DAT_0055a378)[iVar1] = (&DAT_0055a378)[iVar1] | 4;
      *(undefined2 *)(&DAT_0055a3a0 + iVar1) = (undefined2)local_a;
      *(undefined2 *)(&DAT_0055a3a2 + iVar1) = local_a._2_2_;
      *(undefined2 *)(&DAT_0055a3a4 + iVar1) = local_6._2_2_;
    }
  }
  return;
}

/* 0040f390 | FUN_0040f390 | decompiled */
void FUN_0040f390(void)

{
  short sVar1;
  uint unaff_ESI;
  uint uVar2;
  
  sVar1 = 1;
  if (1 < DAT_005482c8) {
    do {
      unaff_ESI = (uint)sVar1;
      sVar1 = sVar1 + 1;
      *(ushort *)(&DAT_005482e4 + unaff_ESI * 0x1c) =
           *(ushort *)(&DAT_005482e4 + unaff_ESI * 0x1c) & 0xc3ff;
    } while (sVar1 < DAT_005482c8);
  }
  uVar2 = unaff_ESI & 0xffff0000;
  do {
    if ((*(ushort *)(&DAT_0055a378 + DAT_004f3e74 * 0x49a + (short)uVar2 * 0x40) & 1) != 0) {
      FUN_0040f410(uVar2);
    }
    sVar1 = (short)uVar2 + 1;
    uVar2 = CONCAT22((short)(uVar2 >> 0x10),sVar1);
  } while (sVar1 < 10);
  return;
}

/* 0040f410 | FUN_0040f410 | decompiled */
uint FUN_0040f410(undefined4 param_1)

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
  int iVar16;
  undefined2 extraout_var;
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
  uVar15 = iVar8 + DAT_004f3e74 * 0x49a;
  if ((*(ushort *)(&DAT_0055a378 + uVar15) & 1) == 0) {
    return uVar15 & 0xffff0000;
  }
  local_26 = *(short *)(&DAT_0055a384 + uVar15);
  bVar21 = ((&DAT_005482d6)[local_26 * 0xe] & 0x1f) == 0x10;
  if (((*(byte *)((int)&DAT_005482da + local_26 * 0x1c + 1) & 0x40) == 0) ||
     (bVar1 = false, (uint)(((&DAT_005482d6)[local_26 * 0xe] & 0x1e0) >> 5) != (int)DAT_004f3e74)) {
    bVar1 = true;
  }
  if (((*(ushort *)(&DAT_0055a378 + uVar15) & 8) == 0) && (sVar19 = 0, bVar1)) {
    sVar17 = 0;
    local_20 = -1;
    local_10[0] = -1;
    do {
      iVar20 = DAT_004f3e74 * 0x24d;
      sVar6 = *(short *)(&DAT_0055a384 + (sVar17 + iVar20 + iVar7 * 0x20) * 2);
      if (sVar6 != 0) {
        iVar9 = sVar6 * 0x1c;
        if ((((*(byte *)((int)&DAT_005482da + iVar9 + 1) & 0x40) != 0) &&
            (uVar15 = CONCAT22((short)((uint)iVar9 >> 0x10),(&DAT_005482d6)[sVar6 * 0xe]) &
                      0xffff01e0, (uVar15 >> 5 & 0x7ff) == (int)DAT_004f3e74)) &&
           (sVar4 = FUN_004913d0(CONCAT22((short)((uint)iVar20 >> 0x10),sVar6),
                                 CONCAT22((short)(uVar15 >> 0x10),DAT_004f3e74)), sVar4 != 0)) {
          sVar19 = sVar19 + 1;
          local_10[0] = sVar17;
          local_20 = sVar6;
        }
      }
      sVar17 = sVar17 + 1;
    } while (sVar17 < 8);
    if ((1 < sVar19) && (local_10[0] != -1)) {
      iVar20 = (int)DAT_004f3e74;
      *(short *)(&DAT_0055a384 + iVar20 * 0x49a + iVar8) = local_20;
      *(undefined2 *)(&DAT_0055a384 + (iVar20 * 0x24d + (int)local_10[0] + iVar7 * 0x20) * 2) = 0;
      local_26 = local_20;
      bVar21 = ((&DAT_005482d6)[local_20 * 0xe] & 0x1f) == 0x10;
    }
  }
  iVar20 = iVar8 + DAT_004f3e74 * 0x49a;
  uVar5 = *(ushort *)(&DAT_0055a378 + iVar20);
  *(ushort *)(&DAT_0055a378 + iVar20) = uVar5 & 0xe1ff;
  iVar16 = (int)local_26;
  *(ushort *)(&DAT_0055a378 + iVar20) = uVar5 & 0xe1df;
  *(ushort *)(&DAT_0055a378 + iVar20) = uVar5 & 0xc1df;
  *(ushort *)(&DAT_0055a378 + iVar20) = uVar5 & 0x81df;
  iVar9 = iVar16 * 0x1c;
  uVar15 = CONCAT22((short)((uint)iVar9 >> 0x10),(&DAT_005482da)[iVar16 * 0xe]) & 0xffff007f;
  if (0x1d < (byte)uVar15) {
    uVar15 = CONCAT22((short)(uVar15 >> 0x10),0x1e);
  }
  *(short *)(&DAT_0055a3a8 + iVar20) = (short)uVar15;
  uVar5 = FUN_00491a20(CONCAT22((short)((uint)iVar20 >> 0x10),*(undefined2 *)(&DAT_005482ca + iVar9)
                               ),
                       CONCAT22((short)(uVar15 >> 0x10),*(undefined2 *)(&DAT_005482cc + iVar9)),0);
  if ((bVar21) && (sVar19 = FUN_0048b8e0(CONCAT22(uStack_24,local_26)), sVar19 != 0)) {
    (&DAT_0055a379)[DAT_004f3e74 * 0x49a + iVar8] =
         (&DAT_0055a379)[DAT_004f3e74 * 0x49a + iVar8] | 0x40;
  }
  bVar1 = false;
  local_30 = (uint)uVar5;
  local_34 = 0;
  local_36 = 0;
  if (bVar21) {
    bVar13 = (&DAT_0054f02a)[(uint)(((&DAT_005482da)[iVar16 * 0xe] & 0x3f00) >> 8) * 0xb8] & 0xf;
  }
  else {
    bVar13 = 0;
  }
  uVar15 = (uint)DAT_004f3e74;
  *(ushort *)(&DAT_0055a3a6 + uVar15 * 0x49a + iVar8) = (ushort)bVar13;
  sVar19 = 0;
  iVar20 = iVar7 * 0x20;
  do {
    iVar18 = (int)sVar19;
    sVar19 = sVar19 + 1;
    local_10[iVar18] = *(short *)(&DAT_0055a384 + (uVar15 * 0x24d + iVar20 + iVar18) * 2);
    *(short *)(&DAT_0055a384 + (uVar15 * 0x24d + iVar20 + iVar18) * 2) = 0;
  } while (sVar19 < 8);
  sVar19 = 0;
  do {
    sVar17 = sVar19 >> 0xf;
    if (local_10[sVar19] != 0) {
      iVar18 = (int)local_10[sVar19];
      sVar17 = (short)((uint)(iVar18 * 7) >> 0x10);
      if ((((&DAT_005482da)[iVar18 * 0xe] & 0x4000) != 0) &&
         (uVar10 = CONCAT22(sVar17,(&DAT_005482d6)[iVar18 * 0xe]) & 0xffff01e0,
         sVar17 = (short)(uVar10 >> 0x10), (uVar10 >> 5 & 0x7ff) == uVar15)) {
        *(ushort *)(&DAT_005482e4 + iVar18 * 0x1c) =
             *(ushort *)(&DAT_005482e4 + iVar18 * 0x1c) & 0xc3ff;
      }
    }
    sVar19 = sVar19 + 1;
  } while (sVar19 < 8);
  *(ushort *)(&DAT_0055a378 + iVar8 + uVar15 * 0x49a) =
       *(ushort *)(&DAT_0055a378 + iVar8 + uVar15 * 0x49a) & 0xfffb;
  bVar22 = (*(byte *)((int)&DAT_005482da + iVar9 + 1) & 0x40) == 0;
  uVar10 = CONCAT22(sVar17,(&DAT_005482d6)[iVar16 * 0xe]) & 0xffff01e0;
  bVar23 = (uVar10 >> 5 & 0x7ff) != uVar15;
  if (bVar23 || bVar22) {
    sprintf(&DAT_0055d1d8,s_Leader__d_of_Stack__d_KIA_d_so_d_004f272c,iVar16,iVar7);
    uVar11 = CONCAT22(extraout_var,DAT_0055d290);
    DAT_0055d290 = DAT_0055d290 + 1;
    FUN_00426ea0(uVar11,&DAT_0055d1d8);
  }
  else if (!bVar21) {
    sVar19 = FUN_004913d0(CONCAT22(uStack_24,local_26),
                          CONCAT22((short)(uVar10 >> 0x10),DAT_004f3e74));
    if (sVar19 == 0) {
      bVar1 = true;
    }
    else {
      local_30 = CONCAT22(1,uVar5);
    }
  }
  if (!bVar23 && !bVar22) {
    iVar7 = (int)DAT_004f3e74;
    if (((&DAT_0055723c)[iVar7 * 0x10] != '\0') &&
       (*(short *)(&DAT_0055723e + iVar7 * 0x10) == local_26)) {
      (&DAT_0055a378)[iVar7 * 0x49a + iVar8] = (&DAT_0055a378)[iVar7 * 0x49a + iVar8] | 4;
    }
    *(short *)(&DAT_0055a384 + iVar7 * 0x49a + iVar8) = local_26;
    local_20 = 1;
    *(ushort *)(&DAT_005482e4 + iVar9) = *(ushort *)(&DAT_005482e4 + iVar9) & 0xc7ff | 0x400;
    uVar5 = *(ushort *)(&DAT_0055a378 + iVar8 + iVar7 * 0x49a);
    local_18 = 1;
    *(ushort *)(&DAT_0055a378 + iVar8 + iVar7 * 0x49a) = (uVar5 + 0x200 ^ uVar5) & 0x1e00 ^ uVar5;
    do {
      iVar7 = (int)local_18;
      sVar19 = local_10[iVar7];
      if (sVar19 != 0) {
        iVar18 = (int)sVar19;
        iVar16 = iVar18 * 0x1c;
        if (((*(byte *)((int)&DAT_005482da + iVar16 + 1) & 0x40) == 0) ||
           (uVar15 = (uint)DAT_004f3e74, ((&DAT_005482d6)[iVar18 * 0xe] & 0x1e0) >> 5 != uVar15)) {
          sprintf(&DAT_0055d1d8,s__d_Army__d_has_been_KIA_d_004f2710,iVar7,iVar18);
          sVar19 = DAT_0055d290;
          DAT_0055d290 = DAT_0055d290 + 1;
          FUN_00426ea0(sVar19,&DAT_0055d1d8);
        }
        else if (((short)local_30 == -1) ||
                ((int)*(short *)(&DAT_0055a3a8 + uVar15 * 0x49a + iVar8) <=
                 (int)(((ushort)(&DAT_005482da)[iVar18 * 0xe] & 0x7f) + 4))) {
          iVar7 = (int)local_20;
          local_20 = local_20 + 1;
          *(short *)(&DAT_0055a384 + (uVar15 * 0x24d + iVar7 + iVar20) * 2) = sVar19;
          *(ushort *)(&DAT_005482e4 + iVar16) = *(ushort *)(&DAT_005482e4 + iVar16) & 0xc7ff | 0x400
          ;
          uVar5 = *(ushort *)(&DAT_0055a378 + uVar15 * 0x49a + iVar8);
          uVar11 = CONCAT22((short)(uVar15 * 0x93 >> 0x10),DAT_004f3e74);
          *(ushort *)(&DAT_0055a378 + uVar15 * 0x49a + iVar8) =
               (uVar5 + 0x200 ^ uVar5) & 0x1e00 ^ uVar5;
          sVar19 = FUN_004913d0(sVar19,uVar11);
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
          sprintf(&DAT_0055d1d8,s__d_Army__d_has_been_removed_as_S_004f26ec,iVar7,iVar18);
          sVar19 = DAT_0055d290;
          DAT_0055d290 = DAT_0055d290 + 1;
          FUN_00426ea0(sVar19,&DAT_0055d1d8);
          bVar3 = true;
        }
      }
      local_18 = local_18 + 1;
    } while (local_18 < 8);
  }
  bVar2 = false;
  if ((((bVar21) && (2 < local_36)) && (local_34 != 0)) &&
     ((((&DAT_005482dc)[iVar9] & 8) == 0 &&
      (((&DAT_0055a379)[DAT_004f3e74 * 0x49a + iVar8] & 0x40) == 0)))) {
    sVar19 = 1;
    do {
      sVar17 = *(short *)(&DAT_0055a384 + (DAT_004f3e74 * 0x24d + iVar20 + (int)sVar19) * 2);
      if ((sVar17 != 0) &&
         (sVar6 = FUN_004913d0(CONCAT22((short)((uint)(DAT_004f3e74 * 0x93) >> 0x10),sVar17),
                               (int)DAT_004f3e74), sVar6 == 0)) {
        *(undefined2 *)(&DAT_0055a384 + (DAT_004f3e74 * 0x24d + iVar20 + (int)sVar19) * 2) = 0;
        *(ushort *)(&DAT_005482e4 + sVar17 * 0x1c) =
             *(ushort *)(&DAT_005482e4 + sVar17 * 0x1c) & 0xc3ff;
      }
      sVar19 = sVar19 + 1;
    } while (sVar19 < 8);
    bVar2 = true;
  }
  if (bVar2) {
LAB_0040fc2a:
    puVar12 = (ushort *)(&DAT_0055a378 + DAT_004f3e74 * 0x49a + iVar8);
    uVar5 = *puVar12;
    uVar14 = uVar5 | 0x20;
    *puVar12 = uVar14;
    uVar5 = CONCAT11((char)(uVar5 >> 8),(char)uVar14) | 0x2000;
  }
  else {
    puVar12 = (ushort *)(&DAT_0055a378 + DAT_004f3e74 * 0x49a + iVar8);
    uVar5 = *puVar12;
    if ((uVar5 & 0x4000) != 0) goto LAB_0040fc2a;
    if (local_30._2_2_ == 0) goto LAB_0040fc59;
    if (bVar21) {
      *puVar12 = uVar5 | 0x2000;
      if (bVar1) goto LAB_0040fc59;
      uVar5 = uVar5 | 0x2020;
    }
    else {
      if ((local_30._2_2_ == 0) || (bVar1)) goto LAB_0040fc59;
      uVar5 = uVar5 | 0x20;
    }
  }
  *puVar12 = uVar5;
LAB_0040fc59:
  if (bVar23 || bVar22) {
    FUN_0040fca0(param_1);
  }
  if (bVar3) {
    FUN_00488e10(local_30,1);
  }
  return (uint)(!bVar23 && !bVar22);
}

/* 0040fca0 | FUN_0040fca0 | decompiled */
void FUN_0040fca0(short param_1)

{
  ushort uVar1;
  int iVar2;
  short sVar3;
  int iVar4;
  
  iVar4 = (int)DAT_004f3e74;
  iVar2 = param_1 * 0x40 + iVar4 * 0x49a;
  uVar1 = *(ushort *)(&DAT_0055a378 + iVar2);
  *(ushort *)(&DAT_0055a378 + iVar2) = uVar1 & 0xfffe;
  *(ushort *)(&DAT_0055a378 + iVar2) = uVar1 & 0xfffc;
  *(ushort *)(&DAT_0055a378 + iVar2) = uVar1 & 0xfff8;
  *(ushort *)(&DAT_0055a378 + iVar2) = uVar1 & 0xfff0;
  *(ushort *)(&DAT_0055a378 + iVar2) = uVar1 & 0xffe0;
  *(ushort *)(&DAT_0055a378 + iVar2) = uVar1 & 0xffc0;
  *(ushort *)(&DAT_0055a378 + iVar2) = uVar1 & 0xfe00;
  *(ushort *)(&DAT_0055a378 + iVar2) = uVar1 & 0xe000;
  *(ushort *)(&DAT_0055a378 + iVar2) = uVar1 & 0xc000;
  *(ushort *)(&DAT_0055a378 + iVar2) = uVar1 & 0x8000;
  *(undefined2 *)(&DAT_0055a378 + iVar2) = 0;
  *(undefined2 *)(&DAT_0055a37a + iVar2) = 0;
  *(undefined2 *)(&DAT_0055a37c + iVar2) = 0;
  *(undefined2 *)(&DAT_0055a37e + iVar2) = 0;
  *(undefined2 *)(&DAT_0055a380 + iVar2) = 0;
  *(undefined2 *)(&DAT_0055a382 + iVar2) = 0;
  *(undefined2 *)(&DAT_0055a394 + iVar2) = 0;
  *(undefined2 *)(&DAT_0055a398 + iVar2) = 0;
  *(undefined2 *)(&DAT_0055a39a + iVar2) = 0;
  *(undefined2 *)(&DAT_0055a39c + iVar2) = 0;
  *(undefined2 *)(&DAT_0055a39e + iVar2) = 0;
  *(undefined2 *)(&DAT_0055a396 + iVar2) = 0;
  sVar3 = 0;
  *(undefined2 *)(&DAT_0055a3aa + iVar2) = 0;
  *(undefined2 *)(&DAT_0055a3a6 + iVar2) = 0;
  *(undefined2 *)(&DAT_0055a3a8 + iVar2) = 0;
  *(undefined2 *)(&DAT_0055a3a0 + iVar2) = 0;
  *(undefined2 *)(&DAT_0055a3a2 + iVar2) = 0;
  *(undefined2 *)(&DAT_0055a3a4 + iVar2) = 0;
  do {
    iVar2 = (int)sVar3;
    sVar3 = sVar3 + 1;
    *(undefined2 *)(&DAT_0055a384 + (iVar2 + iVar4 * 0x24d + param_1 * 0x20) * 2) = 0;
  } while (sVar3 < 8);
  return;
}

/* 0040fdf0 | FUN_0040fdf0 | decompiled */
short FUN_0040fdf0(void)

{
  short sVar1;
  
  sVar1 = 0;
  do {
    if ((*(ushort *)(&DAT_0055a378 + DAT_004f3e74 * 0x49a + sVar1 * 0x40) & 1) == 0) {
      return sVar1;
    }
    sVar1 = sVar1 + 1;
  } while (sVar1 < 10);
  return -1;
}

/* 0040fe30 | FUN_0040fe30 | decompiled */
void FUN_0040fe30(void)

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
  
  sVar2 = DAT_004fa628;
  sVar6 = -1;
  sVar7 = 0;
  bVar1 = false;
  do {
    iVar3 = (int)sVar7;
    local_14[iVar3] = 0;
    if (((&DAT_0055a378)[DAT_004f3e74 * 0x49a + iVar3 * 0x40] & 1) != 0) {
      local_14[iVar3] = sVar7 + 1;
      if (sVar6 == -1) {
        sVar6 = sVar7;
      }
      if ((!bVar1) && (sVar2 < sVar7)) {
        bVar1 = true;
        DAT_004fa628 = sVar7;
      }
    }
    sVar7 = sVar7 + 1;
  } while (sVar7 < 10);
  if (!bVar1) {
    if (sVar6 == -1) {
      return;
    }
    bVar1 = true;
    DAT_004fa628 = sVar6;
  }
  FUN_00426f80();
  DAT_0055d290 = 2;
  uVar5 = extraout_var;
  if (bVar1) {
    iVar3 = sprintf(&DAT_0055d1d8,s_Active_Stacks__d__d__d__d__d__d___004f2758,(int)local_14[0],
                    (int)local_14[1],(int)local_14[2],(int)local_14[3],(int)local_14[4],
                    (int)local_14[5],(int)local_14[6],(int)local_14[7],(int)local_14[8],
                    (int)local_14[9]);
    uVar5 = (undefined2)((uint)iVar3 >> 0x10);
  }
  uVar4 = CONCAT22(uVar5,DAT_0055d290);
  DAT_0055d290 = DAT_0055d290 + 1;
  FUN_00426ea0(uVar4,&DAT_0055d1d8);
  if (bVar1) {
    FUN_0040f390();
    FUN_00410010(CONCAT22(extraout_var_00,DAT_004fa628));
    FUN_00410200(CONCAT22(extraout_var_01,DAT_004fa628));
    FUN_0040f410(CONCAT22(extraout_var_02,DAT_004fa628));
  }
  return;
}

/* 0040ff80 | FUN_0040ff80 | decompiled */
void FUN_0040ff80(void)

{
  undefined2 extraout_var;
  undefined4 uVar1;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined2 extraout_var_02;
  
  FUN_00426f80();
  DAT_0055d290 = 2;
  sprintf(&DAT_0055d1d8,s_Current_Stack__d_Events_004f2784,(int)DAT_004fa628);
  uVar1 = CONCAT22(extraout_var,DAT_0055d290);
  DAT_0055d290 = DAT_0055d290 + 1;
  FUN_00426ea0(uVar1,&DAT_0055d1d8);
  FUN_00410010(CONCAT22(extraout_var_00,DAT_004fa628));
  FUN_00410200(CONCAT22(extraout_var_01,DAT_004fa628));
  FUN_00426fa0(2000);
  FUN_0041c4a0(CONCAT22(extraout_var_02,DAT_004fa628));
  return;
}

