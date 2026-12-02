/* Ghidra decompiler listing, Darklords Rising 1.00. Function names and types may be inferred. See functions.tsv. */
/* 00420070 | FUN_00420070 | decompiled */
void FUN_00420070(void)

{
  FUN_004200a0();
  return;
}

/* 00420080 | FUN_00420080 | decompiled */
void FUN_00420080(void)

{
  _atexit(FUN_00420090);
  return;
}

/* 00420090 | FUN_00420090 | decompiled */
void FUN_00420090(void)

{
  return;
}

/* 004200a0 | FUN_004200a0 | decompiled */
undefined1 * __fastcall FUN_004200a0(undefined1 *param_1)

{
  *param_1 = 0;
  return param_1;
}

/* 004200c0 | FUN_004200c0 | decompiled */
undefined4 __fastcall FUN_004200c0(undefined1 *param_1)

{
  int iVar1;
  DWORD DVar2;
  short sVar3;
  
  *param_1 = 1;
  FUN_004209d0();
  *(undefined2 *)(param_1 + 0x2e) = 0xffff;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 0x2a) = 0xffff;
  param_1[0x32] = 0;
  *(undefined2 *)(param_1 + 0x28) = 0xffff;
  param_1[0x33] = 1;
  *(undefined2 *)(param_1 + 0x26) = 0xffff;
  *(undefined4 *)(param_1 + 0x4c) = 0xffffffff;
  *(undefined2 *)(param_1 + 0x30) = 1;
  *(undefined4 *)(param_1 + 0x50) = 0xffffffff;
  *(undefined2 *)(param_1 + 0x54) = 0xffff;
  if (0 < DAT_005592c8) {
    if (DAT_005592c6 == 1) {
      iVar1 = (int)DAT_005592c8;
      DVar2 = timeGetTime();
      *(DWORD *)(param_1 + 0x50) = DVar2;
      *(int *)(param_1 + 0x4c) = iVar1 * 600000 + *(int *)(param_1 + 0x50);
    }
    else {
      *(short *)(param_1 + 0x54) = DAT_005592c8;
    }
  }
  DAT_00530160 = 0xffff;
  FUN_004204c0();
  FUN_00420630();
  FUN_004204c0();
  FUN_00420660();
  sVar3 = 0;
  DAT_00558f98 = -1;
  if (0 < *(short *)(param_1 + 0x12)) {
    do {
      if ((&DAT_0052f08a)[*(short *)(param_1 + sVar3 * 2 + 2) * 0xfc] == -1) {
        DAT_00558f98 = *(short *)(param_1 + sVar3 * 2 + 2);
        break;
      }
      sVar3 = sVar3 + 1;
    } while (sVar3 < *(short *)(param_1 + 0x12));
  }
  if (DAT_00558f98 < 0) {
    DAT_00558f98 = *(short *)(param_1 + 2);
  }
  return 1;
}

/* 004201e0 | FUN_004201e0 | decompiled */
undefined4 __fastcall FUN_004201e0(char *param_1)

{
  if (*param_1 == '\0') {
    return 0;
  }
  FUN_004d8e20(param_1,1);
  FUN_004d8e20(param_1 + 1,1);
  FUN_004d8e20(param_1 + 2,0x10);
  FUN_004d8e20(param_1 + 0x12,2);
  FUN_004d8e20(param_1 + 0x14,0x10);
  FUN_004d8e20(param_1 + 0x24,2);
  FUN_004d8e20(param_1 + 0x26,2);
  FUN_004d8e20(param_1 + 0x28,2);
  FUN_004d8e20(param_1 + 0x2a,2);
  FUN_004d8e20(param_1 + 0x2c,2);
  FUN_004d8e20(param_1 + 0x2e,2);
  FUN_004d8e20(param_1 + 0x30,2);
  FUN_004d8e20(param_1 + 0x32,1);
  FUN_004d8e20(param_1 + 0x33,1);
  FUN_004d8e20(param_1 + 0x4c,4);
  FUN_004d8e20(param_1 + 0x50,4);
  FUN_004d8e20(param_1 + 0x54,2);
  return 1;
}

/* 004202e0 | FUN_004202e0 | decompiled */
undefined4 __fastcall FUN_004202e0(char *param_1)

{
  int *piVar1;
  DWORD *pDVar2;
  DWORD DVar3;
  int iVar4;
  DWORD DVar5;
  
  if (*param_1 == '\0') {
    *param_1 = '\x01';
  }
  FUN_004d8dd0(param_1,1);
  FUN_004d8dd0(param_1 + 1,1);
  FUN_004d8dd0(param_1 + 2,0x10);
  FUN_004d8dd0(param_1 + 0x12,2);
  FUN_004d8dd0(param_1 + 0x14,0x10);
  FUN_004d8dd0(param_1 + 0x24,2);
  FUN_004d8dd0(param_1 + 0x26,2);
  FUN_004d8dd0(param_1 + 0x28,2);
  FUN_004d8dd0(param_1 + 0x2a,2);
  FUN_004d8dd0(param_1 + 0x2c,2);
  FUN_004d8dd0(param_1 + 0x2e,2);
  FUN_004d8dd0(param_1 + 0x30,2);
  FUN_004d8dd0(param_1 + 0x32,1);
  piVar1 = (int *)(param_1 + 0x4c);
  FUN_004d8dd0(param_1 + 0x33,1);
  pDVar2 = (DWORD *)(param_1 + 0x50);
  FUN_004d8dd0(piVar1,4);
  FUN_004d8dd0(pDVar2,4);
  FUN_004d8dd0(param_1 + 0x54,2);
  DVar3 = *pDVar2;
  if ((DVar3 != 0xffffffff) && (iVar4 = *piVar1, iVar4 != -1)) {
    DVar5 = timeGetTime();
    *pDVar2 = DVar5;
    *piVar1 = DVar5 + (iVar4 - DVar3);
  }
  FUN_004209d0();
  return 1;
}

/* 00420400 | FUN_00420400 | decompiled */
undefined2 __fastcall FUN_00420400(int param_1)

{
  return *(undefined2 *)(param_1 + 0x2a);
}

/* 00420410 | FUN_00420410 | decompiled */
undefined2 __fastcall FUN_00420410(int param_1)

{
  return *(undefined2 *)(param_1 + 0x30);
}

/* 00420420 | FUN_00420420 | decompiled */
void __thiscall FUN_00420420(int param_1,short param_2)

{
  if (-1 < param_2) {
    *(short *)(param_1 + 0x2a) = param_2;
  }
  FUN_004204c0();
  FUN_00420660();
  FUN_00422cd0();
  if (-1 < param_2) {
    *(short *)(param_1 + 0x2a) = param_2;
    DAT_00530160 = param_2;
    DAT_00558f98 = param_2;
  }
  return;
}

/* 00420470 | FUN_00420470 | decompiled */
void __thiscall FUN_00420470(int param_1,char param_2)

{
  int iVar1;
  short sVar2;
  
  FUN_004204c0();
  if (param_2 != '\0') {
    sVar2 = 0;
    do {
      iVar1 = param_1 + sVar2 * 2;
      *(short *)(iVar1 + 2) = *(short *)(iVar1 + 0x14);
      if (*(short *)(param_1 + 0x2a) == *(short *)(iVar1 + 0x14)) {
        *(short *)(param_1 + 0x28) = sVar2;
      }
      if (*(short *)(iVar1 + 0x14) == *(short *)(param_1 + 0x2c)) {
        *(short *)(param_1 + 0x26) = sVar2;
      }
      sVar2 = sVar2 + 1;
    } while (sVar2 < 8);
    FUN_00420660();
  }
  return;
}

/* 004204c0 | FUN_004204c0 | decompiled */
void __fastcall FUN_004204c0(int param_1)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  short sVar4;
  int iVar5;
  short sVar6;
  short sVar7;
  short local_6;
  
  sVar6 = 0;
  sVar7 = 0;
  do {
    if ((&DAT_0052efa9)[sVar7 * 0x1f8] != '\0') {
      iVar5 = (int)sVar6;
      sVar6 = sVar6 + 1;
      *(short *)(param_1 + 0x14 + iVar5 * 2) = sVar7;
    }
    sVar7 = sVar7 + 1;
    sVar4 = sVar6;
  } while (sVar7 < 8);
  for (; sVar4 < 8; sVar4 = sVar4 + 1) {
    *(undefined2 *)(param_1 + 0x14 + sVar4 * 2) = 0xffff;
  }
  *(short *)(param_1 + 0x24) = sVar6;
  if (((DAT_00534804._3_1_ & 2) != 0) && (sVar6 = FUN_004d6440(), sVar6 == 1)) {
    sVar6 = 0x14;
    do {
      sVar7 = FUN_004d7bd0(1,*(undefined2 *)(param_1 + 0x24),0xffffffff);
      sVar4 = FUN_004d7bd0(1,*(undefined2 *)(param_1 + 0x24),0xffffffff);
      puVar1 = (undefined2 *)(param_1 + 0x14 + sVar7 * 2);
      uVar3 = *puVar1;
      puVar2 = (undefined2 *)(param_1 + 0x14 + sVar4 * 2);
      sVar6 = sVar6 + -1;
      *puVar1 = *puVar2;
      *puVar2 = uVar3;
    } while (sVar6 != 0);
  }
  sVar6 = FUN_004d6440();
  if ((1 < sVar6) && (local_6 = 1, sVar6 = local_6, 1 < *(short *)(param_1 + 0x24))) {
joined_r0x0042059c:
    do {
      if (0 < sVar6) {
        sVar7 = *(short *)(param_1 + 0x14 + sVar6 * 2);
        iVar5 = param_1 + sVar6 * 2;
        sVar4 = *(short *)(iVar5 + 0x12);
        if (((&DAT_0052f08a)[sVar7 * 0xfc] == -1) &&
           (((&DAT_0052f08a)[sVar4 * 0xfc] != -1 ||
            (((&DAT_0052f08a)[sVar4 * 0xfc] == -1 && (sVar7 < sVar4)))))) {
          *(short *)(iVar5 + 0x14) = sVar4;
          *(short *)(iVar5 + 0x12) = sVar7;
          sVar6 = sVar6 + -1;
          goto joined_r0x0042059c;
        }
      }
      sVar6 = local_6 + 1;
      local_6 = sVar6;
    } while (sVar6 < *(short *)(param_1 + 0x24));
  }
  return;
}

/* 00420630 | FUN_00420630 | decompiled */
void __fastcall FUN_00420630(int param_1)

{
  int iVar1;
  short sVar2;
  
  sVar2 = 0;
  do {
    iVar1 = (int)sVar2;
    sVar2 = sVar2 + 1;
    iVar1 = param_1 + iVar1 * 2;
    *(undefined2 *)(iVar1 + 2) = *(undefined2 *)(iVar1 + 0x14);
  } while (sVar2 < 8);
  *(undefined2 *)(param_1 + 0x12) = *(undefined2 *)(param_1 + 0x24);
  return;
}

/* 00420660 | FUN_00420660 | decompiled */
/* WARNING: Removing unreachable block (ram,0x004209ac) */

void __fastcall FUN_00420660(int param_1)

{
  short sVar1;
  undefined2 uVar2;
  bool bVar3;
  short sVar4;
  ushort uVar5;
  int iVar6;
  short sVar7;
  int iVar8;
  
  sVar7 = *(short *)(param_1 + 0x28) + 1;
  if (sVar7 < *(short *)(param_1 + 0x12)) {
    *(undefined1 *)(param_1 + 0x32) = 0;
    iVar8 = param_1 + 2;
  }
  else {
    sVar7 = 0;
    iVar8 = param_1 + 0x14;
    *(undefined1 *)(param_1 + 0x32) = 1;
  }
  *(undefined2 *)(param_1 + 0x2c) = *(undefined2 *)(iVar8 + sVar7 * 2);
  *(short *)(param_1 + 0x26) = sVar7;
  sVar7 = FUN_004d6440();
  if (sVar7 < 2) {
    *(undefined1 *)(param_1 + 0x33) = 0;
  }
  else {
    sVar7 = 0;
    *(undefined1 *)(param_1 + 0x33) = 0;
    if (*(short *)(param_1 + 0x2a) == -1) {
      sVar4 = FUN_00420410();
      if (1 < sVar4) {
        bVar3 = false;
        if (0 < *(short *)(param_1 + 0x12)) {
          do {
            sVar4 = *(short *)(iVar8 + sVar7 * 2);
            if ((-1 < sVar4) && ((&DAT_0052f08a)[sVar4 * 0xfc] != -1)) {
              bVar3 = true;
              *(undefined2 *)(param_1 + 0x2c) = *(undefined2 *)(iVar8 + sVar7 * 2);
              *(short *)(param_1 + 0x26) = sVar7;
              break;
            }
            sVar7 = sVar7 + 1;
          } while (sVar7 < *(short *)(param_1 + 0x12));
        }
        if (!bVar3) {
          *(undefined1 *)(param_1 + 0x32) = 1;
          *(undefined2 *)(param_1 + 0x2c) = 0xffff;
          *(undefined2 *)(param_1 + 0x26) = 0;
        }
        *(undefined1 *)(param_1 + 0x33) = 1;
        return;
      }
      sVar7 = 0;
      bVar3 = false;
      if (0 < *(short *)(param_1 + 0x12)) {
        do {
          iVar6 = (int)*(short *)(iVar8 + sVar7 * 2);
          if (((&DAT_0052f08a)[iVar6 * 0xfc] == -1) &&
             (uVar5 = FUN_004d6450(), uVar5 == (byte)(&DAT_0052efab)[iVar6 * 0x1f8])) {
            bVar3 = true;
            *(undefined2 *)(param_1 + 0x2c) = *(undefined2 *)(iVar8 + sVar7 * 2);
            *(short *)(param_1 + 0x26) = sVar7;
            break;
          }
          sVar7 = sVar7 + 1;
        } while (sVar7 < *(short *)(param_1 + 0x12));
      }
      if (!bVar3) {
        *(undefined1 *)(param_1 + 0x33) = 1;
        return;
      }
    }
    else if ((&DAT_0052f08a)[*(short *)(param_1 + 0x2a) * 0xfc] == -1) {
      sVar7 = *(short *)(param_1 + 0x12);
      sVar4 = 0;
      bVar3 = false;
      if (0 < sVar7) {
        do {
          sVar1 = *(short *)(iVar8 + sVar4 * 2);
          if ((-1 < sVar1) && ((&DAT_0052f08a)[sVar1 * 0xfc] != -1)) {
            bVar3 = true;
            *(undefined2 *)(param_1 + 0x2c) = *(undefined2 *)(iVar8 + sVar4 * 2);
            *(short *)(param_1 + 0x26) = sVar4;
            break;
          }
          sVar4 = sVar4 + 1;
        } while (sVar4 < sVar7);
      }
      sVar4 = 0;
      if (!bVar3) {
        iVar8 = param_1 + 0x14;
        bVar3 = false;
        if (0 < sVar7) {
          do {
            sVar7 = *(short *)(iVar8 + sVar4 * 2);
            if (((-1 < sVar7) && ((&DAT_0052f08a)[sVar7 * 0xfc] == -1)) &&
               (uVar5 = FUN_004d6450(), uVar5 == (byte)(&DAT_0052efab)[sVar7 * 0x1f8])) {
              bVar3 = true;
              uVar2 = *(undefined2 *)(iVar8 + sVar4 * 2);
              *(undefined1 *)(param_1 + 0x32) = 1;
              *(undefined2 *)(param_1 + 0x2c) = uVar2;
              *(short *)(param_1 + 0x26) = sVar4;
              break;
            }
            sVar4 = sVar4 + 1;
          } while (sVar4 < *(short *)(param_1 + 0x12));
        }
      }
      if (!bVar3) {
        sVar4 = 0;
        sVar7 = *(short *)(param_1 + 0x12);
        if (0 < sVar7) {
          do {
            sVar1 = *(short *)(iVar8 + sVar4 * 2);
            if (((0 < sVar1) && ((&DAT_0052f08a)[sVar1 * 0xfc] != -1)) &&
               ((&DAT_0052efa9)[sVar1 * 0x1f8] != '\0')) break;
            sVar4 = sVar4 + 1;
          } while (sVar4 < sVar7);
        }
        if (sVar7 <= sVar4) {
          *(undefined2 *)(param_1 + 0x2c) = 0xffff;
          *(undefined2 *)(param_1 + 0x26) = 0;
        }
      }
      if (!bVar3) {
        *(undefined1 *)(param_1 + 0x33) = 1;
        return;
      }
    }
    else {
      sVar7 = 0;
      if ((*(short *)(param_1 + 0x2c) < 0) ||
         ((&DAT_0052f08a)[*(short *)(param_1 + 0x2c) * 0xfc] != -1)) {
        *(undefined1 *)(param_1 + 0x33) = 0;
        return;
      }
      bVar3 = false;
      if (0 < *(short *)(param_1 + 0x12)) {
        do {
          iVar6 = (int)*(short *)(iVar8 + sVar7 * 2);
          if (((&DAT_0052f08a)[iVar6 * 0xfc] == -1) &&
             (uVar5 = FUN_004d6450(), uVar5 == (byte)(&DAT_0052efab)[iVar6 * 0x1f8])) {
            bVar3 = true;
            *(undefined2 *)(param_1 + 0x2c) = *(undefined2 *)(iVar8 + sVar7 * 2);
            *(short *)(param_1 + 0x26) = sVar7;
            break;
          }
          sVar7 = sVar7 + 1;
        } while (sVar7 < *(short *)(param_1 + 0x12));
      }
      if (!bVar3) {
        *(undefined2 *)(param_1 + 0x2c) = 0xffff;
        *(undefined2 *)(param_1 + 0x26) = 0;
      }
    }
  }
  return;
}

/* 004209d0 | FUN_004209d0 | decompiled */
void __fastcall FUN_004209d0(int param_1)

{
  short sVar1;
  int iVar2;
  
  sVar1 = 0;
  do {
    iVar2 = (int)sVar1;
    sVar1 = sVar1 + 1;
    *(undefined2 *)(param_1 + 0x34 + iVar2 * 2) = 0xffff;
    *(undefined1 *)(iVar2 + 0x44 + param_1) = 0;
  } while (sVar1 < 8);
  return;
}

/* 00420a00 | FUN_00420a00 | decompiled */
void __thiscall FUN_00420a00(int param_1,short param_2,short param_3,int param_4)

{
  short sVar1;
  short sVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  undefined4 uVar8;
  short local_32;
  short local_30;
  char local_20 [32];
  
  iVar3 = FUN_004d0f70();
  if (iVar3 == 10) {
    local_32 = 0;
    local_30 = param_2;
    do {
      iVar3 = (int)local_32;
      sVar1 = *(short *)(param_1 + 2 + iVar3 * 2);
      bVar7 = *(short *)(param_1 + 0x2a) == sVar1;
      sVar4 = (sVar1 % 3) * 0x35 + 0x21;
      sVar2 = (sVar1 / 3) * 0x25 + 1;
      if (param_4 == 0) {
        if (DAT_004f9138 == 0x280) {
          uVar8 = 0x5a;
        }
        else if (DAT_004f9138 == 800) {
          uVar8 = 0x94;
        }
        else {
          if (DAT_004f9138 != 0x400) goto LAB_00420af6;
          uVar8 = 0x98;
        }
        FUN_004d65a0(uVar8,(int)local_30,(int)param_3,0xd,0x10,(int)local_30,(int)param_3);
      }
LAB_00420af6:
      if (-1 < sVar1) {
        iVar5 = (int)param_3;
        iVar6 = (int)local_30;
        if (param_4 == 0) {
          FUN_004d6640(7,(int)sVar4,(int)sVar2,0xb,0xe);
          if (bVar7) {
            FUN_004db430(iVar6,iVar5,0xd,0x10,0xf);
          }
        }
        else {
          FUN_004d65e0(7,(int)sVar4,(int)sVar2,0xb,0xe,param_4,iVar6 + 1,iVar5 + 1);
          if (bVar7) {
            FUN_004db460(param_4,iVar6,iVar5,0xd,0x10,0xf);
          }
        }
      }
      local_32 = local_32 + 1;
      *(short *)(param_1 + iVar3 * 2 + 0x34) = sVar1;
      local_30 = local_30 + 0xd;
      *(bool *)(param_1 + 0x44 + iVar3) = bVar7;
    } while (local_32 < 8);
    sprintf(local_20,&DAT_004f2090,(int)*(short *)(param_1 + 0x30));
    FUN_004d61a0(1,10,0,0,0);
    if (param_4 == 0) {
      FUN_004d6210(param_2 + 0x80,param_3 + 1);
      return;
    }
    FUN_004d62b0(param_4,param_2 + 0x80,param_3 + 1,local_20);
  }
  return;
}

/* 00420c40 | FUN_00420c40 | decompiled */
void __fastcall FUN_00420c40(int param_1)

{
  if (-1 < *(short *)(param_1 + 0x2a)) {
    if (*(char *)(param_1 + 0x32) == '\0') goto LAB_00420c76;
    FUN_00492d60();
  }
  if (*(char *)(param_1 + 0x32) != '\0') {
    FUN_00420630();
    FUN_004204c0();
    *(undefined1 *)(param_1 + 0x32) = 0;
    *(short *)(param_1 + 0x30) = *(short *)(param_1 + 0x30) + 1;
    FUN_0043afa0();
  }
LAB_00420c76:
  *(undefined2 *)(param_1 + 0x2e) = *(undefined2 *)(param_1 + 0x2a);
  *(undefined2 *)(param_1 + 0x2a) = *(undefined2 *)(param_1 + 0x2c);
  *(undefined2 *)(param_1 + 0x28) = *(undefined2 *)(param_1 + 0x26);
  FUN_00420660();
  return;
}

/* 00420ca0 | FUN_00420ca0 | decompiled */
undefined1 __fastcall FUN_00420ca0(int param_1)

{
  return *(undefined1 *)(param_1 + 0x33);
}

/* 00420cb0 | FUN_00420cb0 | decompiled */
void __thiscall FUN_00420cb0(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x33) = param_2;
  return;
}

/* 00420cc0 | FUN_00420cc0 | decompiled */
undefined4 FUN_00420cc0(void)

{
  short sVar1;
  bool bVar2;
  short sVar3;
  ushort uVar4;
  DWORD DVar5;
  undefined4 uVar6;
  int iVar7;
  short sVar8;
  uint unaff_EBP;
  short sVar9;
  int iVar10;
  uint uVar11;
  short asStackY_10010 [32744];
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 local_10;
  
  sVar8 = 0;
  bVar2 = false;
  sVar3 = FUN_004d6440();
  uVar11 = unaff_EBP & 0xffff0000;
  if (1 < sVar3) {
    sVar3 = 0;
    do {
      iVar7 = sVar3 * 0x1f8;
      if ((((&DAT_0052efa8)[iVar7] != '\0') && ((&DAT_0052efa9)[iVar7] == '\0')) &&
         ((&DAT_0052f08a)[sVar3 * 0xfc] == -1)) {
        uVar4 = FUN_004d6450();
        if (uVar4 == (byte)(&DAT_0052efab)[iVar7]) {
          bVar2 = true;
        }
      }
      sVar3 = sVar3 + 1;
    } while (sVar3 < 8);
  }
  if ((DAT_00558bd6 != '\0') && (!bVar2)) {
    return 0;
  }
  DVar5 = timeGetTime();
  *(DWORD *)(local_10 + 0x50) = DVar5;
  sVar3 = FUN_00422360();
  if (sVar3 != 0) {
    DAT_00558bd5 = 1;
    return 1;
  }
  sVar9 = 0;
  FUN_0043f080();
  sVar3 = 0;
  do {
    iVar7 = sVar3 * 0x1f8;
    if ((&DAT_0052efa8)[iVar7] != '\0') {
      if ((&DAT_0052efa9)[iVar7] != '\0') {
        iVar10 = (int)sVar9;
        sVar9 = sVar9 + 1;
        sVar1 = (&DAT_0052f08a)[sVar3 * 0xfc];
        *(short *)((int)&local_10 + iVar10 * 2) = sVar3;
        if (sVar1 == -1) {
          uVar11 = CONCAT22((short)(uVar11 >> 0x10),(short)uVar11 + 1);
        }
      }
      if ((&DAT_0052efa8)[iVar7] != '\0') {
        sVar8 = sVar8 + 1;
      }
    }
    sVar3 = sVar3 + 1;
  } while (sVar3 < 8);
  if (sVar9 < 1) {
    uVar16 = 0;
    uVar15 = 0;
    uVar14 = 0;
    uVar13 = 0;
    uVar12 = 0;
    uVar6 = FUN_004d7fe0(0xdc,0);
    FUN_004884d0(uVar6,uVar12,uVar13,uVar14,uVar15,uVar16);
    DAT_00558bd4 = 1;
    DAT_00558bd6 = 1;
    sVar3 = FUN_004d6450();
    if (sVar3 == 0) {
      FUN_004b2b50();
    }
    return 1;
  }
  sVar3 = FUN_004d6440();
  if ((1 < sVar3) && ((short)uVar11 < 1)) {
    iVar7 = FUN_004d0f70();
    if (iVar7 != 0x2e) {
      DAT_00558bd5 = 1;
    }
    return 0;
  }
  if (sVar9 == 1) {
    if (DAT_005302a2 / 2 <= (short)(&DAT_0052ef98)[(short)local_10]) {
      uVar14 = 0xffffffff;
      DAT_00558bd5 = 1;
      uVar13 = 0xffffffff;
      uVar12 = 0xffffffff;
      uVar6 = FUN_004d7fe0(0xdd,0);
      FUN_00492ca0(0x12,local_10,0,uVar6,uVar12,uVar13,uVar14);
      uVar13 = 0xffffffff;
      uVar12 = 0xffffffff;
      uVar6 = FUN_004d7fe0(0xdd,0);
      FUN_0049a730(0x11,local_10,0,uVar6,uVar12,uVar13);
      return 0;
    }
    if (sVar8 < 2) {
      return 0;
    }
  }
  sVar3 = 0;
  bVar2 = false;
  if (0 < sVar9) {
    bVar2 = false;
    if (sVar9 < 1) goto LAB_00420f24;
    do {
      do {
        if (sVar3 != 0) {
          uVar11 = (uint)(short)local_10;
          if ((&DAT_005572c4)[uVar11 * 0x38 + (int)*(short *)((int)&local_10 + sVar3 * 2)] != '\0')
          {
            bVar2 = true;
          }
        }
        sVar3 = sVar3 + 1;
      } while (sVar3 < sVar9);
LAB_00420f24:
      sVar3 = sVar3 + 1;
    } while (sVar3 < sVar9);
  }
  if (!bVar2) {
    DAT_00558bd5 = 1;
    sVar3 = 0;
    if (0 < sVar9) {
      uVar6 = CONCAT22((short)(-(uint)(sVar9 == 1) >> 0x10),(short)-(uint)(sVar9 == 1) + 1);
      do {
        uVar15 = 0xffffffff;
        iVar7 = (int)sVar3;
        sVar3 = sVar3 + 1;
        uVar14 = 0xffffffff;
        uVar11 = CONCAT22((short)(uVar11 >> 0x10),*(undefined2 *)((int)&local_10 + iVar7 * 2));
        uVar13 = 0xffffffff;
        uVar12 = FUN_004d7fe0(0xdd,uVar6);
        FUN_00492ca0(0x12,uVar11,0,uVar12,uVar13,uVar14,uVar15);
        uVar14 = 0xffffffff;
        uVar13 = 0xffffffff;
        uVar12 = FUN_004d7fe0(0xdd,uVar6);
        FUN_0049a730(0x11,uVar11,0,uVar12,uVar13,uVar14);
      } while (sVar3 < sVar9);
    }
    return 0;
  }
  return 0;
}

/* 00420fc0 | FUN_00420fc0 | decompiled */
uint FUN_00420fc0(void)

{
  undefined4 in_EAX;
  uint3 uVar3;
  undefined4 uVar1;
  uint uVar2;
  uint uVar4;
  short sVar5;
  int iVar6;
  short sVar7;
  short sVar8;
  short local_2;
  
  uVar3 = (uint3)((uint)in_EAX >> 8);
  if (DAT_00558bd6 != '\0') {
    return (uint)uVar3 << 8;
  }
  if (DAT_00558bd5 != '\0') {
    return (uint)uVar3 << 8;
  }
  if (DAT_00558bd1 != '\0') {
    return (uint)uVar3 << 8;
  }
  if (DAT_00558bd4 != '\0') {
    return (uint)uVar3 << 8;
  }
  uVar1 = FUN_004d6440();
  uVar3 = (uint3)((uint)uVar1 >> 8);
  if (1 < (short)uVar1) {
    return (uint)uVar3 << 8;
  }
  if (DAT_005592ca == 4) {
    return (uint)uVar3 << 8;
  }
  if (DAT_005592ca == 5) {
    return (uint)uVar3 << 8;
  }
  if (DAT_005592ca != 6) {
    sVar5 = 0;
    sVar8 = 0;
    sVar7 = local_2;
    do {
      iVar6 = (int)sVar5;
      uVar2 = iVar6 * 0x1f8;
      if ((((&DAT_0052efa8)[iVar6 * 0x1f8] != '\0') && ((&DAT_0052efa9)[uVar2] != '\0')) &&
         ((&DAT_0052f08a)[iVar6 * 0xfc] == -1)) {
        sVar8 = sVar8 + 1;
        sVar7 = sVar5;
      }
      sVar5 = sVar5 + 1;
    } while (sVar5 < 8);
    if (1 < sVar8) {
      return uVar2 & 0xffffff00;
    }
    uVar3 = (uint3)(uVar2 >> 8);
    if (sVar8 < 1) {
      return (uint)uVar3 << 8;
    }
    if (DAT_0055909e != 0) {
      sVar5 = 0;
      sVar8 = 0;
      local_2 = 10;
      if (0 < DAT_005302a2) {
        do {
          if ((&DAT_00530348)[sVar5 * 0xde] != '\0') {
            sVar8 = sVar8 + 1;
          }
          sVar5 = sVar5 + 1;
        } while (sVar5 < DAT_005302a2);
      }
      switch(DAT_0055909e) {
      case 1:
      case 4:
        local_2 = 10;
        sVar8 = sVar8 / 2;
        break;
      case 2:
        local_2 = 9;
        sVar8 = (short)((sVar8 * 2) / 3);
        break;
      case 3:
        local_2 = 8;
        sVar8 = (short)((int)(sVar8 * 3 + (sVar8 * 3 >> 0x1f & 3U)) >> 2);
      }
      uVar2 = FUN_0043f080();
      uVar4 = (uint)sVar7;
      if ((short)(&DAT_0052ef98)[uVar4] < sVar8) {
        return uVar2 & 0xffffff00;
      }
      sVar5 = 0;
      do {
        iVar6 = (int)sVar5;
        uVar2 = iVar6 * 0x1f8;
        if ((((&DAT_0052efa8)[uVar2] != '\0') && ((&DAT_0052efa9)[uVar2] != '\0')) &&
           ((sVar5 != sVar7 &&
            (uVar2 = (int)sVar8 - (int)local_2, (int)uVar2 < (int)(short)(&DAT_0052ef98)[iVar6]))))
        {
          if (DAT_0055909e == 4) {
            return uVar2 & 0xffffff00;
          }
          uVar2 = uVar4 * 7;
          if ((&DAT_005572c4)[uVar4 * 0x38 + iVar6] != '\0') {
            return uVar2 & 0xffffff00;
          }
        }
        sVar5 = sVar5 + 1;
        if (7 < sVar5) {
          sVar5 = 0;
          if (0 < DAT_005590a0) {
            do {
              iVar6 = (int)(short)(&DAT_005590a2)[sVar5];
              uVar2 = iVar6 * 0x25;
              if (((&DAT_00530348)[iVar6 * 0xde] != '\0') &&
                 (uVar2 = (uint)(byte)(&DAT_00530349)[iVar6 * 0xde], uVar2 != uVar4)) {
                return 0;
              }
              sVar5 = sVar5 + 1;
            } while (sVar5 < DAT_005590a0);
          }
          sVar5 = 0;
          if (0 < DAT_005590b2) {
            do {
              sVar8 = (&DAT_005590b4)[sVar5];
              uVar2 = CONCAT22(sVar5 >> 0xf,sVar8);
              if (((sVar8 != sVar7) && (uVar2 = sVar8 * 0x1f8, (&DAT_0052efa8)[uVar2] != '\0')) &&
                 ((&DAT_0052efa9)[uVar2] != '\0')) {
                return uVar2 & 0xffffff00;
              }
              sVar5 = sVar5 + 1;
            } while (sVar5 < DAT_005590b2);
          }
          DAT_00558bd2 = sVar7;
          DAT_00558bd1 = 1;
          return CONCAT31((int3)(uVar2 >> 8),1);
        }
      } while( true );
    }
    return (uint)uVar3 << 8;
  }
  return (uint)uVar3 << 8;
}

/* 004212e0 | FUN_004212e0 | decompiled */
char __fastcall FUN_004212e0(int param_1)

{
  undefined2 *puVar1;
  byte bVar2;
  bool bVar3;
  short sVar4;
  ushort uVar5;
  int iVar6;
  int iVar7;
  short sVar8;
  undefined **unaff_EBX;
  undefined2 uVar10;
  uint uVar9;
  undefined4 uVar11;
  char local_7;
  ushort local_6;
  ushort local_2;
  
  local_7 = '\0';
  bVar3 = false;
  sVar4 = FUN_004d6440();
  if (1 < sVar4) {
    sVar4 = 0;
    do {
      unaff_EBX = (undefined **)(sVar4 * 0x1f8);
      if (((*(char *)(unaff_EBX + 0x14bbea) != '\0') &&
          (*(char *)((int)unaff_EBX + 0x52efa9) == '\0')) &&
         (*(short *)((int)unaff_EBX + 0x52f08a) == -1)) {
        uVar5 = FUN_004d6450();
        if (uVar5 == *(byte *)((int)unaff_EBX + 0x52efab)) {
          bVar3 = true;
        }
      }
      sVar4 = sVar4 + 1;
    } while (sVar4 < 8);
  }
  if ((DAT_00558bd6 != '\0') && (!bVar3)) {
    return '\0';
  }
  sVar4 = FUN_00420410();
  if (sVar4 != DAT_004f3048) {
    DAT_004f3048 = FUN_00420410();
    if (DAT_005592ca == 4) {
      if (-1 < DAT_0055a35a) {
        if (((&DAT_00530348)[DAT_0055a35a * 0xde] == '\0') ||
           (bVar2 = (&DAT_00530349)[DAT_0055a35a * 0xde], 7 < bVar2)) {
          DAT_0055a356 = 0;
          DAT_0055a358 = 0xffff;
        }
        else {
          if (bVar2 == DAT_0055a358) {
            DAT_0055a356 = DAT_0055a356 + 1;
          }
          else {
            DAT_0055a356 = 1;
            DAT_0055a358 = (ushort)bVar2;
          }
          if (10 < DAT_0055a356) {
            unaff_EBX = (undefined **)((uint)unaff_EBX & 0xffff0000);
            do {
              uVar5 = (ushort)unaff_EBX;
              iVar6 = (short)uVar5 * 0x1f8;
              if ((((&DAT_0052efa9)[iVar6] != '\0') && ((&DAT_0052efa8)[iVar6] != '\0')) &&
                 (uVar5 != DAT_0055a358)) {
                local_7 = '\x01';
                (&DAT_0052efa9)[iVar6] = 0;
                sVar4 = 1;
                if (1 < DAT_005482c8) {
                  do {
                    if (((&DAT_005482d6)[sVar4 * 0xe] & 0x1e0) >> 5 == (uVar5 & 0xff)) {
                      FUN_004691f0(sVar4,0);
                    }
                    sVar4 = sVar4 + 1;
                  } while (sVar4 < DAT_005482c8);
                }
                FUN_00492ca0(0x11,unaff_EBX,0,&DAT_004f20bc,0xffffffff,0xffffffff,0xffffffff);
                FUN_0049a730(0x10,unaff_EBX,0,&DAT_004f20bc,0xffffffff,0xffffffff);
                FUN_0043fb40();
                FUN_00489a10(unaff_EBX);
              }
              unaff_EBX = (undefined **)CONCAT22((short)((uint)unaff_EBX >> 0x10),uVar5 + 1);
            } while ((short)(uVar5 + 1) < 8);
          }
        }
      }
    }
    else {
      if (DAT_005592ca == 5) {
        bVar3 = true;
        local_2 = 0xffff;
        local_6 = 0;
LAB_00421525:
        if (bVar3) {
          if ((&DAT_0052efa8)[(short)local_6 * 0x1f8] != '\0') {
            sVar4 = 0;
            if (0 < DAT_00554fea) {
              unaff_EBX = &PTR_s_artwhite_004f3050 + (short)local_6;
              do {
                iVar6 = _stricmp((char *)(&DAT_0055508c + sVar4 * 0x36),*unaff_EBX);
                uVar5 = local_2;
                if (iVar6 == 0) {
                  if (((&DAT_0055509c)[sVar4 * 0xd8] & 3) == 1) {
                    uVar10 = (undefined2)((uint)unaff_EBX >> 0x10);
                    unaff_EBX = (undefined **)CONCAT22(uVar10,0xffff);
                    sVar8 = 1;
                    if (DAT_005482c8 < 2) goto LAB_00421659;
                    goto LAB_004215c5;
                  }
                  if (((&DAT_0055509c)[sVar4 * 0xd8] & 3) == 3) goto LAB_00421659;
                  break;
                }
                sVar4 = sVar4 + 1;
              } while (sVar4 < DAT_00554fea);
              goto LAB_0042165e;
            }
            goto LAB_0042167a;
          }
          goto LAB_00421667;
        }
        goto LAB_004218dc;
      }
      if (DAT_005592ca == 6) {
        sVar4 = 0;
        bVar3 = true;
        local_6 = 0xffff;
        do {
          iVar6 = (int)sVar4;
          if ((&DAT_0052efa8)[iVar6 * 0x1f8] != '\0') {
            iVar7 = (int)(short)(&DAT_0052f09c)[iVar6 * 0xfc];
            unaff_EBX = (undefined **)(iVar7 * 9);
            iVar6 = iVar7 * 0xde;
            if (((&DAT_00530348)[iVar7 * 0xde] == '\0') ||
               ((local_6 != 0xffff &&
                (unaff_EBX = (undefined **)(int)(short)local_6,
                (undefined **)(uint)(byte)(&DAT_00530349)[iVar6] != unaff_EBX)))) {
              bVar3 = false;
              break;
            }
            local_6 = (ushort)(byte)(&DAT_00530349)[iVar6];
          }
          sVar4 = sVar4 + 1;
        } while (sVar4 < 8);
        if ((bVar3) && (-1 < (short)local_6)) {
          unaff_EBX = (undefined **)((uint)unaff_EBX & 0xffff0000);
          do {
            uVar5 = (ushort)unaff_EBX;
            iVar7 = (short)uVar5 * 0x1f8;
            if ((((&DAT_0052efa9)[iVar7] != '\0') && ((&DAT_0052efa8)[iVar7] != '\0')) &&
               (uVar5 != local_6)) {
              local_7 = '\x01';
              (&DAT_0052efa9)[iVar7] = 0;
              iVar6 = CONCAT22((short)((uint)iVar6 >> 0x10),1);
              if (1 < DAT_005482c8) {
                do {
                  if (((&DAT_005482d6)[(short)iVar6 * 0xe] & 0x1e0) >> 5 == (uVar5 & 0xff)) {
                    FUN_004691f0(iVar6,0);
                  }
                  sVar4 = (short)iVar6 + 1;
                  iVar6 = CONCAT22((short)((uint)iVar6 >> 0x10),sVar4);
                } while (sVar4 < DAT_005482c8);
              }
              FUN_00492ca0(0x11,unaff_EBX,0,&DAT_004f20bc,0xffffffff,0xffffffff,0xffffffff);
              FUN_0049a730(0x10,unaff_EBX,0,&DAT_004f20bc,0xffffffff,0xffffffff);
              FUN_0043fb40();
              FUN_00489a10(unaff_EBX);
            }
            unaff_EBX = (undefined **)CONCAT22((short)((uint)unaff_EBX >> 0x10),uVar5 + 1);
          } while ((short)(uVar5 + 1) < 8);
        }
      }
    }
  }
LAB_004218dc:
  uVar9 = (uint)unaff_EBX & 0xffff0000;
  do {
    uVar5 = (ushort)uVar9;
    iVar6 = (short)uVar5 * 0x1f8;
    if (((&DAT_0052efa8)[iVar6] != '\0') && ((&DAT_0052efa9)[iVar6] != '\0')) {
      iVar7 = FUN_00489cb0(uVar9);
      if (iVar7 != 0) {
        local_7 = '\x01';
        (&DAT_0052efa9)[iVar6] = 0;
        if (uVar5 == DAT_0055821a) {
          DAT_00558218 = 0;
        }
        uVar11 = CONCAT22((short)((uint)iVar6 >> 0x10),1);
        if (1 < DAT_005482c8) {
          do {
            if (((&DAT_005482d6)[(short)uVar11 * 0xe] & 0x1e0) >> 5 == (uVar5 & 0xff)) {
              FUN_004691f0(uVar11,0);
            }
            sVar4 = (short)uVar11 + 1;
            uVar11 = CONCAT22((short)((uint)uVar11 >> 0x10),sVar4);
          } while (sVar4 < DAT_005482c8);
        }
        FUN_00492ca0(0x11,uVar9,0,&DAT_004f20bc,0xffffffff,0xffffffff,0xffffffff);
        FUN_0049a730(0x10,uVar9,0,&DAT_004f20bc,0xffffffff,0xffffffff);
        FUN_0043fb40();
        FUN_00489a10(uVar9);
      }
    }
    uVar9 = CONCAT22((short)(uVar9 >> 0x10),uVar5 + 1);
  } while ((short)(uVar5 + 1) < 8);
  if (local_7 != '\0') {
    sVar4 = 0;
    if (0 < *(short *)(param_1 + 0x12)) {
      do {
        sVar8 = *(short *)(param_1 + 2 + sVar4 * 2);
        if (((-1 < sVar8) && (sVar8 < 8)) && ((&DAT_0052efa9)[sVar8 * 0x1f8] == '\0')) {
          sVar8 = sVar4 + 1;
          if (sVar8 < *(short *)(param_1 + 0x12)) {
            do {
              iVar6 = (int)sVar8;
              sVar8 = sVar8 + 1;
              puVar1 = (undefined2 *)(param_1 + iVar6 * 2);
              *puVar1 = puVar1[1];
            } while (sVar8 < *(short *)(param_1 + 0x12));
          }
          if (0 < sVar8) {
            *(undefined2 *)(param_1 + sVar8 * 2) = 0xffff;
          }
          sVar8 = *(short *)(param_1 + 0x28);
          if ((sVar4 <= sVar8) && (0 < sVar8)) {
            *(short *)(param_1 + 0x28) = sVar8 + -1;
          }
          sVar8 = *(short *)(param_1 + 0x26);
          if ((sVar4 <= sVar8) && (0 < sVar8)) {
            *(short *)(param_1 + 0x26) = sVar8 + -1;
          }
          sVar4 = sVar4 + -1;
          *(short *)(param_1 + 0x12) = *(short *)(param_1 + 0x12) + -1;
        }
        sVar4 = sVar4 + 1;
      } while (sVar4 < *(short *)(param_1 + 0x12));
    }
    sVar4 = 0;
    if (0 < *(short *)(param_1 + 0x24)) {
      do {
        sVar8 = *(short *)(param_1 + 0x14 + sVar4 * 2);
        if (((-1 < sVar8) && (sVar8 < 8)) && ((&DAT_0052efa9)[sVar8 * 0x1f8] == '\0')) {
          sVar8 = sVar4 + 1;
          if (sVar8 < *(short *)(param_1 + 0x24)) {
            do {
              iVar6 = (int)sVar8;
              sVar8 = sVar8 + 1;
              iVar6 = param_1 + iVar6 * 2;
              *(undefined2 *)(iVar6 + 0x12) = *(undefined2 *)(iVar6 + 0x14);
            } while (sVar8 < *(short *)(param_1 + 0x24));
          }
          if (0 < sVar8) {
            *(undefined2 *)(param_1 + 0x12 + sVar8 * 2) = 0xffff;
          }
          sVar4 = sVar4 + -1;
          *(short *)(param_1 + 0x24) = *(short *)(param_1 + 0x24) + -1;
        }
        sVar4 = sVar4 + 1;
      } while (sVar4 < *(short *)(param_1 + 0x24));
    }
    FUN_00420660();
  }
  return local_7;
  while (sVar8 = sVar8 + 1, sVar8 < DAT_005482c8) {
LAB_004215c5:
    if (((((&DAT_005482da)[sVar8 * 0xe] & 0x4000) != 0) &&
        (((byte)(&DAT_005482d6)[sVar8 * 0xe] & 0x1f) == 0x10)) &&
       ((int)(short)(&DAT_0055509a)[sVar4 * 0x6c] ==
        (uint)(((&DAT_005482da)[sVar8 * 0xe] & 0x3f00) >> 8))) {
      uVar9 = CONCAT22(uVar10,(&DAT_005482d6)[sVar8 * 0xe]) & 0xffff01e0;
      unaff_EBX = (undefined **)CONCAT22((short)(uVar9 >> 0x10),(ushort)uVar9 >> 5);
      break;
    }
  }
  if (((DAT_005482c8 <= sVar8) || (uVar5 = (ushort)unaff_EBX, uVar5 == 0xffff)) ||
     ((local_2 != 0xffff && (uVar5 != local_2)))) {
LAB_00421659:
    bVar3 = false;
    uVar5 = local_2;
  }
LAB_0042165e:
  local_2 = uVar5;
  if (DAT_00554fea <= sVar4) {
LAB_0042167a:
    bVar3 = false;
    goto LAB_0042167f;
  }
LAB_00421667:
  local_6 = local_6 + 1;
  if (7 < (short)local_6) goto LAB_0042167f;
  goto LAB_00421525;
LAB_0042167f:
  if ((bVar3) && (-1 < (short)local_2)) {
    unaff_EBX = (undefined **)((uint)unaff_EBX & 0xffff0000);
    do {
      uVar5 = (ushort)unaff_EBX;
      iVar6 = (short)uVar5 * 0x1f8;
      if ((((&DAT_0052efa9)[iVar6] != '\0') && ((&DAT_0052efa8)[iVar6] != '\0')) &&
         (uVar5 != local_2)) {
        local_7 = '\x01';
        (&DAT_0052efa9)[iVar6] = 0;
        sVar4 = 1;
        if (1 < DAT_005482c8) {
          do {
            if (((&DAT_005482d6)[sVar4 * 0xe] & 0x1e0) >> 5 == (uVar5 & 0xff)) {
              FUN_004691f0(sVar4,0);
            }
            sVar4 = sVar4 + 1;
          } while (sVar4 < DAT_005482c8);
        }
        FUN_00492ca0(0x11,unaff_EBX,0,&DAT_004f20bc,0xffffffff,0xffffffff,0xffffffff);
        FUN_0049a730(0x10,unaff_EBX,0,&DAT_004f20bc,0xffffffff,0xffffffff);
        FUN_0043fb40();
        FUN_00489a10(unaff_EBX);
      }
      unaff_EBX = (undefined **)CONCAT22((short)((uint)unaff_EBX >> 0x10),uVar5 + 1);
    } while ((short)(uVar5 + 1) < 8);
  }
  goto LAB_004218dc;
}

/* 00421b00 | FUN_00421b00 | decompiled */
int __fastcall FUN_00421b00(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x50);
  if ((iVar1 != -1) && (iVar2 = *(int *)(param_1 + 0x4c), iVar2 != -1)) {
    if (iVar2 <= iVar1) {
      return 0;
    }
    return (iVar2 - iVar1) / 60000;
  }
  return 0;
}

/* 00421b30 | FUN_00421b30 | decompiled */
void FUN_00421b30(short param_1)

{
  short *psVar1;
  bool bVar2;
  char cVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  ushort uVar7;
  undefined4 uVar8;
  int iVar9;
  short sVar10;
  bool bVar11;
  char *pcVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  short local_e0;
  uint local_d8 [54];
  
  bVar2 = false;
  sVar4 = FUN_00420400();
  local_d8[0] = local_d8[0] & 0xffffff00;
  local_e0 = 0;
  sVar5 = FUN_004d6440();
  iVar9 = (int)sVar4;
  psVar1 = &DAT_0052f08a + iVar9 * 0xfc;
  sVar10 = *psVar1;
  if ((sVar10 != -1) && (sVar6 = FUN_004d6450(), sVar6 != 0)) {
    bVar2 = true;
  }
  if (((sVar4 == -1) && (sVar6 = FUN_004d6440(), 1 < sVar6)) &&
     (cVar3 = FUN_00420ca0(), cVar3 != '\0')) {
    local_d8[0] = CONCAT31(local_d8[0]._1_3_,1);
  }
  if ((char)local_d8[0] != '\0') {
    sVar10 = 0;
    do {
      iVar9 = sVar10 * 0x1f8;
      if ((((&DAT_0052efa8)[iVar9] != '\0') && ((&DAT_0052efa9)[iVar9] == '\0')) &&
         (((&DAT_0052f08a)[sVar10 * 0xfc] == -1 &&
          ((uVar7 = FUN_004d6450(), uVar7 == (byte)(&DAT_0052efab)[iVar9] &&
           (sVar6 = FUN_004d6440(), sVar5 = sVar10, 1 < sVar6)))))) break;
      sVar10 = sVar10 + 1;
      sVar5 = sVar4;
    } while (sVar10 < 8);
    DAT_00530160 = sVar5;
    DAT_00558f98 = DAT_00530160;
    FUN_0049f1f0();
    FUN_00481f60();
    FUN_0043c5b0(0,0);
    FUN_0043c870();
    FUN_004babb0(0);
    return;
  }
  if (param_1 < 1) {
    if (((DAT_0055909a != '\0') && ((DAT_0055909b & 1) == 0)) && (*psVar1 == -1)) {
      uVar14 = 0;
      uVar13 = 1;
      pcVar12 = s_T_TURN1_TXT_004f3090;
      uVar8 = FUN_004d7fe0(0x144,0xe);
      FUN_0048fde0(uVar8,pcVar12,uVar13,uVar14);
      DAT_0055909b = DAT_0055909b | 1;
    }
    sVar6 = 0;
    DAT_004f3070 = '\0';
    do {
      local_d8[0] = (uint)sVar6;
      if ((((&DAT_0052efa8)[local_d8[0] * 0x1f8] != '\0') &&
          ((&DAT_0052efa9)[local_d8[0] * 0x1f8] != '\0')) &&
         ((&DAT_0052f08a)[local_d8[0] * 0xfc] == -1)) {
        local_e0 = local_e0 + 1;
      }
      sVar6 = sVar6 + 1;
    } while (sVar6 < 8);
    if (((*psVar1 == -1) || (local_e0 < 1)) || ((DAT_00534804._2_1_ & 1) != 0)) {
      DAT_00558f98 = sVar4;
    }
    if (*psVar1 == -1) {
      DAT_004fb771 = 1;
    }
    DAT_00530160 = sVar4;
    FUN_00440d30(sVar4);
    sVar6 = FUN_00420410();
    if (sVar6 == 1) {
      FUN_004409f0(sVar4);
    }
    if (!bVar2) {
      FUN_0043ab70(sVar4);
    }
    if ((*psVar1 == -1) || (sVar6 = FUN_004d6450(), sVar6 == 0)) {
      FUN_004b38a0(sVar4);
    }
    if (!bVar2) {
      FUN_00422420(sVar4);
      FUN_00481f60();
      FUN_0045ffc0(0,0,0,0,0,1);
      FUN_00462620(sVar4);
    }
    FUN_004bc700();
    if (*psVar1 == -1) {
      FUN_004bc950();
    }
    FUN_00433af0();
    FUN_0049c440();
    FUN_0043e990();
    FUN_0043ef60();
    if (!bVar2) {
      local_d8[0] = iVar9 * 2;
      if (((&DAT_0052f08c)[iVar9 * 0x7e] - (int)(short)(&DAT_0055c850)[iVar9]) +
          (int)(short)(&DAT_0055c860)[iVar9] < 0) {
        FUN_00415800(sVar4,1);
      }
      FUN_004b3360(sVar4,*(short *)((int)&DAT_0055c860 + local_d8[0]) -
                         *(short *)((int)&DAT_0055c850 + local_d8[0]));
    }
    FUN_0043ee00();
    FUN_0043f220();
    DAT_00558bed = 0;
    if (!bVar2) {
      bVar11 = ((int)*(short *)(&DAT_0052f088 + iVar9 * 0x1f8) - (int)(short)(&DAT_0052ef88)[iVar9])
               + (int)(short)(&DAT_0055d170)[iVar9] < 0;
      if (bVar11) {
        FUN_004b42f0(sVar4,CONCAT22((short)(&DAT_0055d170)[iVar9] >> 0xf,
                                    ((&DAT_0052ef88)[iVar9] -
                                    *(short *)(&DAT_0052f088 + iVar9 * 0x1f8)) -
                                    (&DAT_0055d170)[iVar9]));
      }
      DAT_00558bed = bVar11;
      FUN_004b3e50(sVar4,(&DAT_0055d170)[iVar9] - (&DAT_0052ef88)[iVar9],0);
    }
    FUN_0049f1f0();
    FUN_00416980(sVar4);
    if (*psVar1 == -1) {
LAB_00421ed9:
      if (!bVar2) {
        FUN_00438050(sVar4);
      }
    }
    else if (!bVar2) {
      FUN_00495bd0(sVar4);
      goto LAB_00421ed9;
    }
    FUN_0043c5b0(0,0);
    FUN_0043c870();
    FUN_0049de80(sVar4);
    if ((sVar5 < 2) || (sVar10 != -1)) {
      sVar10 = (&DAT_0055a35c)[iVar9];
      if (0 < sVar10) {
        (&DAT_0055a35c)[iVar9] = sVar10 + -1;
      }
    }
    else {
      sVar10 = 0;
      do {
        if ((&DAT_0052f08a)[sVar10 * 0xfc] == -1) {
          sVar5 = (&DAT_0055a35c)[sVar10];
          if (0 < sVar5) {
            (&DAT_0055a35c)[sVar10] = sVar5 + -1;
          }
        }
        sVar10 = sVar10 + 1;
      } while (sVar10 < 8);
    }
  }
  if ((((param_1 < 5) && (!bVar2)) && (sVar10 = FUN_00420410(), sVar10 == 1)) &&
     ((*psVar1 == -1 && (cVar3 = FUN_0042be60(), cVar3 != '\0')))) {
    FUN_0042bf00(1);
    return;
  }
  if (((param_1 < 10) && (!bVar2)) && ((DAT_00558bd1 != '\0' && (sVar4 == DAT_00558bd2)))) {
    FUN_00423910();
    DAT_00558bd1 = 0;
    DAT_00558bd4 = 1;
    return;
  }
  if (((param_1 < 0x14) && (!bVar2)) && (DAT_00558bd5 != '\0')) {
    FUN_0047f190();
    return;
  }
  if (((param_1 < 0x1e) && (!bVar2)) &&
     ((cVar3 = FUN_0044ec00(local_d8), cVar3 != '\0' && (FUN_0044e200(local_d8), *psVar1 == -1)))) {
    FUN_00444c50(3,0xffffffff,1);
    DAT_004f3070 = 1;
    return;
  }
  if (((param_1 < 0x26) && (!bVar2)) &&
     ((cVar3 = FUN_00460800(sVar4), cVar3 != '\0' && (*psVar1 == -1)))) {
    return;
  }
  if ((((param_1 < 0x2d) && (!bVar2)) && (cVar3 = FUN_004ab490(local_d8), cVar3 != '\0')) &&
     (FUN_004aacc0(local_d8), *psVar1 == -1)) {
    return;
  }
  if ((param_1 < 0x3d) && (!bVar2)) {
    cVar3 = FUN_004169a0();
    if (cVar3 == '\0') {
      if (DAT_004f3070 == '\0') {
        if (*psVar1 != -1) {
          uVar8 = 2;
        }
        else {
          uVar8 = 1;
        }
        FUN_00444c50(uVar8,0xffffffff,*psVar1 == -1);
      }
    }
    else {
      if (*psVar1 != -1) {
        uVar8 = 2;
      }
      else {
        uVar8 = 8;
      }
      FUN_00444c50(uVar8,0xffffffff,*psVar1 == -1);
      FUN_004162c0();
      if (*psVar1 == -1) {
        return;
      }
    }
  }
  if (((param_1 < 0x50) && (!bVar2)) &&
     ((cVar3 = FUN_00472080(local_d8), cVar3 != '\0' && (FUN_00471b30(local_d8), *psVar1 == -1)))) {
    return;
  }
  if ((((param_1 < 100) && (!bVar2)) && (cVar3 = FUN_0041f2f0(sVar4), cVar3 != '\0')) &&
     (FUN_0041f410(sVar4), *psVar1 == -1)) {
    FUN_0041f070();
    return;
  }
  if (((param_1 < 0x97) && (!bVar2)) &&
     ((cVar3 = FUN_004b8380(sVar4), cVar3 != '\0' && (*psVar1 == -1)))) {
    FUN_004b7f80();
    return;
  }
  if (((param_1 < 200) && (!bVar2)) &&
     ((cVar3 = FUN_004157d0(sVar4), cVar3 != '\0' && (FUN_00415710(sVar4), *psVar1 == -1)))) {
    FUN_00415440();
    return;
  }
  if (((param_1 < 400) && (!bVar2)) && (cVar3 = FUN_00468060(), cVar3 != '\0')) {
    return;
  }
  if ((param_1 < 1000) && (!bVar2)) {
    if (*psVar1 != -1) goto LAB_004222b8;
    sVar10 = FUN_00420410();
    if (sVar10 == 1) {
      iVar9 = (int)(short)(&DAT_0052f09a)[iVar9 * 0xfc];
      FUN_004a72f0(CONCAT22((short)((uint)(iVar9 * 0xde) >> 0x10),(&DAT_005302a4)[iVar9 * 0x6f]),
                   CONCAT22((short)((uint)(iVar9 * 0x25) >> 0x10),(&DAT_005302a6)[iVar9 * 0x6f]),1);
      return;
    }
  }
  if (*psVar1 == -1) {
    sVar10 = FUN_004d6440();
    if (sVar10 < 2) {
      if ((DAT_00534804._3_1_ & 0xf8) != 0) {
        FUN_004baf20(DAT_00534804._3_1_ >> 3);
      }
      FUN_004555d0();
      FUN_00410fa0(1,0xffffffff,0xffffffff);
      FUN_004d1340();
      FUN_004d1000();
    }
    else {
      FUN_00493a60();
    }
  }
LAB_004222b8:
  if (DAT_0055909a != '\0') {
    if (((DAT_0055909b & 8) == 0) && (*psVar1 == -1)) {
      uVar14 = 0;
      uVar13 = 1;
      pcVar12 = s_T_SELECT_TXT_004f3080;
      uVar8 = FUN_004d7fe0(0x144,0xd);
      FUN_0048fde0(uVar8,pcVar12,uVar13,uVar14);
      DAT_0055909b = DAT_0055909b | 8;
    }
    if ((((DAT_0055909a != '\0') && ((DAT_0055909c & 8) == 0)) && (*psVar1 == -1)) &&
       (sVar10 = FUN_00420410(), 1 < sVar10)) {
      uVar14 = 0;
      uVar13 = 1;
      pcVar12 = s_T_TURN2_TXT_004f3074;
      uVar8 = FUN_004d7fe0(0x144,0xf);
      FUN_0048fde0(uVar8,pcVar12,uVar13,uVar14);
      DAT_0055909c = DAT_0055909c | 8;
    }
  }
  return;
}

/* 00422360 | FUN_00422360 | decompiled */
undefined4 __fastcall FUN_00422360(int param_1)

{
  short sVar1;
  int iVar2;
  short sVar3;
  short sVar4;
  
  sVar3 = 0;
  sVar4 = 0;
  do {
    iVar2 = sVar4 * 0x1f8;
    if ((((&DAT_0052efa9)[iVar2] != '\0') && ((&DAT_0052efa8)[iVar2] != '\0')) &&
       ((&DAT_0052f08a)[sVar4 * 0xfc] == -1)) {
      sVar3 = sVar3 + 1;
    }
    sVar4 = sVar4 + 1;
  } while (sVar4 < 8);
  if (((*(int *)(param_1 + 0x50) != -1) && (iVar2 = *(int *)(param_1 + 0x4c), iVar2 != -1)) &&
     (iVar2 < *(int *)(param_1 + 0x50))) {
    if (sVar3 < 1) {
      DAT_00558bd6 = 1;
      FUN_00482890(CONCAT22((short)((uint)iVar2 >> 0x10),DAT_00530160));
    }
    return 1;
  }
  sVar4 = *(short *)(param_1 + 0x54);
  if (sVar4 != -1) {
    sVar1 = FUN_00420410();
    if (sVar4 < sVar1) {
      if (sVar3 < 1) {
        DAT_00558bd6 = 1;
        FUN_00482890(DAT_00530160);
      }
      return 2;
    }
  }
  return 0;
}

/* 00422420 | FUN_00422420 | decompiled */
void FUN_00422420(undefined4 param_1)

{
  FUN_004b2f90(param_1);
  FUN_004dc1d0(1,0,0);
  return;
}

/* 00422440 | msgResetMovement | decompiled */
void msgResetMovement(short param_1)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  ushort uVar8;
  short sVar9;
  short sVar10;
  uint uVar11;
  uint extraout_EDX;
  uint extraout_EDX_00;
  uint extraout_EDX_01;
  undefined2 extraout_var_02;
  undefined2 extraout_var_03;
  undefined2 extraout_var_04;
  int unaff_ESI;
  undefined2 uVar13;
  undefined4 uVar12;
  short asStackY_10020 [32750];
  short local_26;
  undefined4 local_24;
  short local_20 [8];
  undefined1 local_10 [16];
  
  sVar4 = DAT_005482c8;
  while (uVar13 = (undefined2)((uint)unaff_ESI >> 0x10), sVar4 != 0) {
    sVar4 = sVar4 + -1;
    iVar3 = (int)sVar4;
    unaff_ESI = iVar3 * 0x1c;
    if (((((&DAT_005482da)[iVar3 * 0xe] & 0x4000) != 0) &&
        ((uint)(((&DAT_005482d6)[iVar3 * 0xe] & 0x1e0) >> 5) == (int)param_1)) &&
       (-1 < *(short *)(&DAT_005482ca + unaff_ESI))) {
      uVar8 = (&DAT_005482d8)[iVar3 * 0xe];
      uVar2 = (uVar8 & 0x7f00) >> 8;
      if (1 < (byte)((uVar8 & 0x7f00) >> 8)) {
        uVar2 = 2;
      }
      if ((*(ushort *)(&DAT_005482dc + unaff_ESI) & 8) == 0) {
        (&DAT_005482d8)[iVar3 * 0xe] =
             ((uVar2 + (&DAT_005482da)[iVar3 * 0xe]) * 0x100 ^ uVar8) & 0x7f00 ^ uVar8;
      }
      else {
        (&DAT_005482d8)[iVar3 * 0xe] =
             (((byte)(&DAT_005357e7)[param_1 * 0xfc0] + uVar2) * 0x100 ^ uVar8) & 0x7f00 ^ uVar8;
      }
      if ((*(short *)(&DAT_005482ce + iVar3 * 7) == *(short *)(&DAT_005482ca + unaff_ESI)) &&
         (*(short *)(&DAT_005482cc + unaff_ESI) == *(short *)((int)&DAT_005482ce + unaff_ESI + 2)))
      {
        *(undefined2 *)(&DAT_005482ce + iVar3 * 7) = 0xffff;
        *(undefined2 *)((int)&DAT_005482ce + unaff_ESI + 2) = 0xffff;
      }
    }
  }
  local_26 = 0;
  if (0 < DAT_00554fea) {
    do {
      iVar3 = (int)local_26;
      uVar13 = (undefined2)((uint)(iVar3 * 0xd8) >> 0x10);
      if (((&DAT_0055509c)[iVar3 * 0xd8] & 3) == 1) {
        sVar5 = 1;
        sVar4 = -1;
        if (1 < DAT_005482c8) {
          do {
            if (((((byte)(&DAT_005482d6)[sVar5 * 0xe] & 0x1f) == 0x10) &&
                (((&DAT_005482da)[sVar5 * 0xe] & 0x4000) != 0)) &&
               (sVar4 = sVar5,
               (uint)(((&DAT_005482da)[sVar5 * 0xe] & 0x3f00) >> 8) ==
               (int)(short)(&DAT_0055509a)[iVar3 * 0x6c])) break;
            sVar5 = sVar5 + 1;
            sVar4 = -1;
          } while (sVar5 < DAT_005482c8);
        }
        iVar6 = (int)sVar4;
        local_24 = iVar6 * 0x1c;
        uVar11 = (uint)(((&DAT_005482d6)[iVar6 * 0xe] & 0x1e0) >> 5);
        if ((uVar11 == (int)param_1) && (-1 < *(short *)(&DAT_005482ca + local_24))) {
          if ((&DAT_005550a4)[iVar3 * 0x6c] == 0xf) {
            sVar4 = countArmy(CONCAT22(param_1 >> 0xf,*(short *)(&DAT_005482ca + local_24)),
                              *(undefined2 *)(&DAT_005482cc + local_24),local_20);
            uVar11 = extraout_EDX & 0xffff0000;
            if (0 < sVar4) {
              do {
                iVar7 = (int)local_20[(short)uVar11];
                uVar8 = (&DAT_005482d8)[iVar7 * 0xe];
                uVar2 = ((&DAT_005482da)[iVar7 * 0xe] & 0x7f) + ((uVar8 & 0x7f00) >> 8);
                if (0x62 < uVar2) {
                  uVar2 = 99;
                }
                sVar5 = (short)uVar11 + 1;
                uVar11 = CONCAT22((short)(uVar11 >> 0x10),sVar5);
                (&DAT_005482d8)[iVar7 * 0xe] = (uVar2 << 8 ^ uVar8) & 0x7f00 ^ uVar8;
              } while (sVar5 < sVar4);
            }
          }
          if ((&DAT_005550b4)[iVar3 * 0x6c] == 0xf) {
            sVar4 = countArmy(CONCAT22((short)((uint)local_20 >> 0x10),
                                       *(undefined2 *)(&DAT_005482ca + local_24)),
                              CONCAT22((short)(uVar11 >> 0x10),
                                       *(undefined2 *)(&DAT_005482cc + local_24)),local_20);
            uVar11 = extraout_EDX_00 & 0xffff0000;
            if (0 < sVar4) {
              do {
                iVar7 = (int)local_20[(short)uVar11];
                uVar8 = (&DAT_005482d8)[iVar7 * 0xe];
                uVar2 = ((uVar8 & 0x7f00) >> 8) + ((&DAT_005482da)[iVar7 * 0xe] & 0x7f);
                if (0x62 < uVar2) {
                  uVar2 = 99;
                }
                sVar5 = (short)uVar11 + 1;
                uVar11 = CONCAT22((short)(uVar11 >> 0x10),sVar5);
                (&DAT_005482d8)[iVar7 * 0xe] = (uVar2 << 8 ^ uVar8) & 0x7f00 ^ uVar8;
              } while (sVar5 < sVar4);
            }
          }
          if ((&DAT_005550a4)[iVar3 * 0x6c] == 7) {
            uVar8 = (&DAT_005482d8)[iVar6 * 0xe];
            iVar7 = (uint)((uVar8 & 0x7f00) >> 8) + (int)(short)(&DAT_005550a6)[iVar3 * 0x6c];
            if (0x62 < iVar7) {
              iVar7 = 99;
            }
            uVar11 = CONCAT22((short)((uint)iVar7 >> 0x10),(short)iVar7 << 8 ^ uVar8) & 0xffff7f00;
            uVar8 = (ushort)uVar11 ^ uVar8;
            uVar11 = CONCAT22((short)(uVar11 >> 0x10),uVar8);
            (&DAT_005482d8)[iVar6 * 0xe] = uVar8;
          }
          if ((&DAT_005550b4)[iVar3 * 0x6c] == 7) {
            uVar8 = (&DAT_005482d8)[iVar6 * 0xe];
            iVar7 = (uint)((uVar8 & 0x7f00) >> 8) + (int)(short)(&DAT_005550b6)[iVar3 * 0x6c];
            if (0x62 < iVar7) {
              iVar7 = 99;
            }
            uVar11 = CONCAT22((short)((uint)iVar7 >> 0x10),(short)iVar7 << 8 ^ uVar8) & 0xffff7f00;
            uVar8 = (ushort)uVar11 ^ uVar8;
            uVar11 = CONCAT22((short)(uVar11 >> 0x10),uVar8);
            (&DAT_005482d8)[iVar6 * 0xe] = uVar8;
          }
          if ((&DAT_005550a4)[iVar3 * 0x6c] == 0x11) {
            sVar4 = countArmy(CONCAT22((short)((uint)local_20 >> 0x10),
                                       *(undefined2 *)(&DAT_005482ca + local_24)),
                              CONCAT22((short)(uVar11 >> 0x10),
                                       *(undefined2 *)(&DAT_005482cc + local_24)),local_20);
            uVar11 = extraout_EDX_01 & 0xffff0000;
            if (0 < sVar4) {
              do {
                sVar5 = (short)uVar11;
                uVar8 = (&DAT_005482d8)[local_20[sVar5] * 0xe];
                iVar6 = (uint)((uVar8 & 0x7f00) >> 8) + (int)(short)(&DAT_005550a6)[iVar3 * 0x6c];
                if (0x62 < iVar6) {
                  iVar6 = 99;
                }
                sVar9 = sVar5 + 1;
                uVar11 = CONCAT22((short)(uVar11 >> 0x10),sVar9);
                (&DAT_005482d8)[local_20[sVar5] * 0xe] =
                     ((short)iVar6 << 8 ^ uVar8) & 0x7f00 ^ uVar8;
              } while (sVar9 < sVar4);
            }
          }
          if ((&DAT_005550b4)[iVar3 * 0x6c] == 0x11) {
            sVar4 = countArmy(CONCAT22((short)((uint)local_20 >> 0x10),
                                       *(undefined2 *)(&DAT_005482ca + local_24)),
                              CONCAT22((short)(uVar11 >> 0x10),
                                       *(undefined2 *)(&DAT_005482cc + local_24)),local_20);
            sVar5 = 0;
            if (0 < sVar4) {
              do {
                iVar6 = (int)sVar5;
                uVar8 = (&DAT_005482d8)[local_20[iVar6] * 0xe];
                iVar7 = (uint)((uVar8 & 0x7f00) >> 8) + (int)(short)(&DAT_005550b6)[iVar3 * 0x6c];
                if (0x62 < iVar7) {
                  iVar7 = 99;
                }
                sVar5 = sVar5 + 1;
                (&DAT_005482d8)[local_20[iVar6] * 0xe] =
                     ((short)iVar7 << 8 ^ uVar8) & 0x7f00 ^ uVar8;
              } while (sVar5 < sVar4);
            }
          }
        }
      }
      local_26 = local_26 + 1;
    } while (local_26 < DAT_00554fea);
  }
  local_24 = CONCAT22(local_24._2_2_,DAT_005482c8 + -1);
  sVar4 = DAT_005482c8;
  while (sVar4 != 0) {
    sVar4 = (short)local_24;
    iVar6 = (int)(short)local_24;
    iVar3 = iVar6 * 0x1c;
    if (((((*(byte *)((int)&DAT_005482da + iVar3 + 1) & 0x40) != 0) &&
         ((uint)(((&DAT_005482d6)[iVar6 * 0xe] & 0x1e0) >> 5) == (int)param_1)) &&
        (-1 < *(short *)(&DAT_005482ca + iVar3))) &&
       (((byte)(&DAT_005482d6)[iVar6 * 0xe] & 0x1f) == 0x10)) {
      cVar1 = isSpellActive(local_24,0xf);
      if (cVar1 != '\0') {
        sVar5 = countArmy(CONCAT22(extraout_var_02,*(undefined2 *)(&DAT_005482ca + iVar3)),
                          CONCAT22(extraout_var,*(undefined2 *)(&DAT_005482cc + iVar3)),local_20);
        sVar9 = 0;
        if (0 < sVar5) {
          do {
            iVar7 = (int)local_20[sVar9];
            uVar8 = (&DAT_005482d8)[iVar7 * 0xe];
            uVar2 = ((&DAT_005482da)[iVar7 * 0xe] & 0x7f) + ((uVar8 & 0x7f00) >> 8);
            if (0x62 < uVar2) {
              uVar2 = 99;
            }
            sVar9 = sVar9 + 1;
            (&DAT_005482d8)[iVar7 * 0xe] = (uVar2 << 8 ^ uVar8) & 0x7f00 ^ uVar8;
          } while (sVar9 < sVar5);
        }
      }
      sVar5 = getSpellPower(local_24,7);
      if (sVar5 != 0) {
        uVar8 = (&DAT_005482d8)[iVar6 * 0xe];
        iVar7 = (uint)((uVar8 & 0x7f00) >> 8) + (int)sVar5;
        if (0x62 < iVar7) {
          iVar7 = 99;
        }
        (&DAT_005482d8)[iVar6 * 0xe] = ((short)iVar7 << 8 ^ uVar8) & 0x7f00 ^ uVar8;
      }
      sVar5 = getSpellPower(local_24,0x11);
      if (sVar5 != 0) {
        sVar9 = countArmy(CONCAT22(extraout_var_03,*(undefined2 *)(&DAT_005482ca + iVar3)),
                          CONCAT22(extraout_var_00,*(undefined2 *)(&DAT_005482cc + iVar3)),local_20)
        ;
        sVar10 = 0;
        if (0 < sVar9) {
          iVar3 = (int)sVar5;
          do {
            iVar6 = (int)sVar10;
            uVar8 = (&DAT_005482d8)[local_20[iVar6] * 0xe];
            iVar7 = (uint)((uVar8 & 0x7f00) >> 8) + iVar3;
            if (0x62 < iVar7) {
              iVar7 = 99;
            }
            sVar10 = sVar10 + 1;
            (&DAT_005482d8)[local_20[iVar6] * 0xe] = ((short)iVar7 << 8 ^ uVar8) & 0x7f00 ^ uVar8;
          } while (sVar10 < sVar9);
        }
      }
    }
    uVar13 = (undefined2)((uint)iVar3 >> 0x10);
    local_24._2_2_ = (undefined2)((uint)local_24 >> 0x10);
    local_24 = CONCAT22(local_24._2_2_,(short)local_24 + -1);
  }
  uVar12 = CONCAT22(uVar13,DAT_005482c8 + -1);
  sVar4 = DAT_005482c8;
  while (sVar5 = DAT_005482c8, sVar4 != 0) {
    sVar4 = (short)uVar12;
    iVar3 = sVar4 * 0x1c;
    if ((((*(byte *)((int)&DAT_005482da + iVar3 + 1) & 0x40) != 0) &&
        ((uint)(((&DAT_005482d6)[sVar4 * 0xe] & 0x1e0) >> 5) == (int)param_1)) &&
       ((-1 < *(short *)(&DAT_005482ca + iVar3) &&
        ((((byte)(&DAT_005482d6)[sVar4 * 0xe] & 0x1f) == 0x10 &&
         (cVar1 = getHeroPower(uVar12,0xf,local_10), cVar1 != '\0')))))) {
      sVar5 = countArmy(CONCAT22(extraout_var_04,*(undefined2 *)(&DAT_005482ca + iVar3)),
                        CONCAT22(extraout_var_01,*(undefined2 *)(&DAT_005482cc + iVar3)),local_20);
      sVar9 = 0;
      if (0 < sVar5) {
        do {
          iVar3 = (int)local_20[sVar9];
          uVar8 = (&DAT_005482d8)[iVar3 * 0xe];
          uVar2 = ((uVar8 & 0x7f00) >> 8) + ((&DAT_005482da)[iVar3 * 0xe] & 0x7f);
          if (0x62 < uVar2) {
            uVar2 = 99;
          }
          sVar9 = sVar9 + 1;
          (&DAT_005482d8)[iVar3 * 0xe] = (uVar2 << 8 ^ uVar8) & 0x7f00 ^ uVar8;
        } while (sVar9 < sVar5);
      }
    }
    uVar12 = CONCAT22((short)((uint)uVar12 >> 0x10),sVar4 + -1);
  }
  while (sVar5 != 0) {
    sVar5 = sVar5 + -1;
    iVar3 = (int)sVar5;
    if (((((&DAT_005482da)[iVar3 * 0xe] & 0x4000) != 0) &&
        ((uint)(((&DAT_005482d6)[iVar3 * 0xe] & 0x1e0) >> 5) == (int)param_1)) &&
       (99 < ((byte)((ushort)(&DAT_005482d8)[iVar3 * 0xe] >> 8) & 0x7f))) {
      (&DAT_005482d8)[iVar3 * 0xe] = (&DAT_005482d8)[iVar3 * 0xe] & 0xe3ff | 0x6300;
    }
  }
  return;
}

/* 00422cd0 | FUN_00422cd0 | decompiled */
void FUN_00422cd0(void)

{
  int iVar1;
  bool bVar2;
  short sVar3;
  ushort uVar4;
  int iVar5;
  short sVar6;
  bool bVar7;
  
  sVar6 = 0;
  sVar3 = FUN_00420400();
  iVar1 = sVar3 * 0x1f8;
  bVar7 = (&DAT_0052f08a)[sVar3 * 0xfc] == -1;
  sVar3 = FUN_004d6440();
  if (sVar3 < 2) {
    sVar3 = 0;
    do {
      iVar5 = sVar3 * 0x1f8;
      if ((((&DAT_0052efa8)[iVar5] != '\0') && ((&DAT_0052efa9)[iVar5] != '\0')) &&
         ((&DAT_0052f08a)[sVar3 * 0xfc] == -1)) {
        sVar6 = sVar6 + 1;
      }
      sVar3 = sVar3 + 1;
    } while (sVar3 < 8);
    if (1 < sVar6) {
      DAT_005592c4 = 1;
      if (bVar7) {
        DAT_005592c5 = 2;
        return;
      }
      if ((((DAT_00534804._2_1_ & 0x10) != 0) || ((DAT_00534804._2_1_ & 0x20) != 0)) &&
         (DAT_004fb771 == '\0')) {
        DAT_005592c5 = 0;
        return;
      }
      if (((DAT_00534804._2_1_ & 0x10) != 0) && ((&DAT_0052f194)[DAT_00558f98 * 0x1f8] == '\0')) {
        DAT_005592c5 = ((&DAT_0052efaa)[iVar1] == '\0') - 1U & 3;
        return;
      }
      if ((DAT_00534804._2_1_ & 0x20) != 0) {
        DAT_005592c5 = ((&DAT_0052efaa)[iVar1] == '\0') - 1U & 3;
        return;
      }
      DAT_005592c5 = ((&DAT_0052efaa)[iVar1] == '\0') - 1U & 4;
      return;
    }
    if (sVar6 == 0) {
      DAT_005592c4 = 2;
      if (((DAT_00534804._2_1_ & 0x10) != 0) && ((&DAT_0052f194)[DAT_00558f98 * 0x1f8] == '\0')) {
        DAT_005592c5 = 1;
        return;
      }
      DAT_005592c5 = 1;
      if ((DAT_00534804._2_1_ & 0x20) != 0) {
        return;
      }
      return;
    }
    DAT_005592c4 = 0;
    if (bVar7) {
      DAT_005592c5 = 2;
      return;
    }
    if (((DAT_00534804._2_1_ & 0x10) != 0) && ((&DAT_0052f194)[DAT_00558f98 * 0x1f8] == '\0')) {
      DAT_005592c5 = ((&DAT_0052efaa)[iVar1] == '\0') - 1U & 3;
      return;
    }
    if ((DAT_00534804._2_1_ & 0x20) != 0) {
      DAT_005592c5 = ((&DAT_0052efaa)[iVar1] == '\0') - 1U & 3;
      return;
    }
    DAT_005592c5 = ((&DAT_0052efaa)[iVar1] == '\0') - 1U & 4;
    return;
  }
  sVar3 = 0;
  bVar2 = false;
  DAT_005592c4 = 0;
  while (((iVar1 = sVar3 * 0x1f8, (&DAT_0052f08a)[sVar3 * 0xfc] != -1 ||
          ((&DAT_0052efa9)[iVar1] != '\0')) ||
         (uVar4 = FUN_004d6450(), uVar4 != (byte)(&DAT_0052efab)[iVar1]))) {
    sVar3 = sVar3 + 1;
    if (7 < sVar3) {
LAB_00422d6a:
      if (bVar2) {
        DAT_005592c5 = 0;
        return;
      }
      if (bVar7) {
        DAT_005592c5 = 2;
        return;
      }
      if (((DAT_00534804._2_1_ & 0x10) != 0) && ((&DAT_0052f194)[DAT_00558f98 * 0x1f8] == '\0')) {
        DAT_005592c5 = 3;
        return;
      }
      if ((DAT_00534804._2_1_ & 0x20) != 0) {
        DAT_005592c5 = 3;
        return;
      }
      DAT_005592c5 = 4;
      return;
    }
  }
  bVar2 = true;
  goto LAB_00422d6a;
}

/* 00422fe0 | FUN_00422fe0 | decompiled */
void FUN_00422fe0(short param_1)

{
  DAT_004fb7d4 = 0;
  DAT_004fb7d0 = param_1;
  if (((*(byte *)((int)&DAT_005482da + param_1 * 0x1c + 1) & 0x40) != 0) &&
     ((uint)(((&DAT_005482d6)[param_1 * 0xe] & 0x1e0) >> 5) == (int)DAT_00530160)) {
    FUN_004d0a20(0x27,FUN_00423080,&LAB_004231e0,FUN_004232d0,FUN_004233e0,FUN_00423440,0xffffffff,
                 0xffffffff,0xffffffff,0);
    FUN_004234a0(1);
    FUN_004d1340();
    FUN_004d1000();
    return;
  }
  return;
}

/* 00423080 | FUN_00423080 | decompiled */
uint FUN_00423080(short *param_1)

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
    uVar1 = *(int *)(param_1 + 2) - 6;
    switch(uVar1) {
    case 0:
      uVar1 = FUN_004d0e10();
      return uVar1 & 0xffff0000;
    case 1:
      FUN_004d0e10();
      uVar1 = FUN_004c3150(CONCAT22(extraout_var,DAT_004fb7d0),0);
      return uVar1 & 0xffff0000;
    case 2:
      FUN_004d0e10();
      uVar1 = FUN_004c3150(CONCAT22(extraout_var_00,DAT_004fb7d0),1);
      return uVar1 & 0xffff0000;
    case 3:
      FUN_004d0e10();
      uVar1 = FUN_004c3150(CONCAT22(extraout_var_01,DAT_004fb7d0),2);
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
    FUN_004d1470(*(undefined4 *)(param_1 + 2));
    FUN_004d2d20(local_60,local_40);
    uVar1 = FUN_004c19a0(local_60,local_40,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8)
                        );
  }
  return uVar1 & 0xffff0000;
}

/* 004232d0 | FUN_004232d0 | decompiled */
void FUN_004232d0(undefined4 param_1,undefined4 param_2)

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

/* 004233e0 | FUN_004233e0 | decompiled */
void FUN_004233e0(short param_1)

{
  if (param_1 == 2) {
    FUN_004d0fa0();
    return;
  }
  if (param_1 != 4) {
    if (param_1 != 6) {
      return;
    }
    if (DAT_004fb7d4 != '\0') {
      FUN_00423870(DAT_004fb7c8,DAT_004fb7cc);
    }
    FUN_004d1340();
    FUN_004d1000();
    return;
  }
  return;
}

/* 00423440 | FUN_00423440 | decompiled */
void FUN_00423440(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 == 2) {
    FUN_004b5ed0(0x72,param_2,param_3);
    return;
  }
  if (param_1 != 3) {
    if (param_1 != 4) {
      return;
    }
    FUN_004b5ed0(0x74,param_2,param_3);
    return;
  }
  FUN_004b5ed0(0x73,param_2,param_3);
  return;
}

/* 004234a0 | FUN_004234a0 | decompiled */
void FUN_004234a0(int param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  char *_Format;
  uint uVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  undefined *puVar7;
  undefined1 *puVar8;
  char local_50 [80];
  
  iVar2 = (uint)((byte)(&DAT_0054f02a)
                       [(uint)(((&DAT_005482da)[DAT_004fb7d0 * 0xe] & 0x3f00) >> 8) * 0xb8] >> 6) +
          DAT_00530160 * 4;
  iVar2 = _stricmp(&DAT_0053d648 + iVar2 * 0x564,&DAT_0053d668 + iVar2 * 0x564);
  iVar3 = DAT_004fb7d0 * 0x1c;
  sVar1 = FUN_0043f490(CONCAT22((short)((uint)iVar3 >> 0x10),*(undefined2 *)(&DAT_005482ca + iVar3))
                       ,CONCAT22(DAT_004fb7d0 >> 0xf,*(undefined2 *)(&DAT_005482cc + iVar3)));
  if (param_1 == 0) {
    return;
  }
  if (iVar2 != 0) {
    uVar4 = (uint)(((&DAT_005482da)[DAT_004fb7d0 * 0xe] & 0x3f00) >> 8);
    iVar2 = uVar4 * 0xb8;
    if (((&DAT_0054f02a)[uVar4 * 0xb8] & 0x20) != 0) {
      puVar7 = &DAT_0053d668 +
               ((uint)((byte)(&DAT_0054f02a)[uVar4 * 0xb8] >> 6) + DAT_00530160 * 4) * 0x564;
      uVar5 = 1;
      goto LAB_00423656;
    }
  }
  iVar2 = (uint)(((&DAT_005482da)[DAT_004fb7d0 * 0xe] & 0x3f00) >> 8) * 0xb8;
  puVar7 = &DAT_0053d648 + ((uint)((byte)(&DAT_0054f02a)[iVar2] >> 6) + DAT_00530160 * 4) * 0x564;
  uVar5 = 0;
LAB_00423656:
  puVar8 = &DAT_005302a8 + sVar1 * 0xde;
  puVar6 = &DAT_0054f02c + iVar2;
  _Format = (char *)FUN_004d7fe0(0x37,uVar5);
  sprintf(local_50,_Format,puVar6,puVar7,puVar8);
  FUN_004d62f0(5,local_50);
  return;
}

/* 00423690 | FUN_00423690 | decompiled */
void FUN_00423690(short param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined2 extraout_var;
  undefined4 uVar6;
  undefined2 extraout_var_00;
  undefined4 uVar7;
  int iVar8;
  undefined1 *puVar9;
  
  iVar8 = (int)param_1;
  iVar2 = iVar8 * 0x10;
  *(undefined4 *)(&DAT_0055723c + iVar2) = param_2;
  *(undefined4 *)(&DAT_00557240 + iVar2) = param_3;
  *(undefined4 *)(&DAT_00557244 + iVar2) = param_4;
  *(undefined4 *)(&DAT_00557248 + iVar2) = param_5;
  (&DAT_0055723c)[iVar2] = 1;
  (&DAT_005592cc)[iVar8] = 0;
  sVar1 = param_3._2_2_;
  if (((((short)param_3 == 9) && (((&DAT_0055509c)[param_3._2_2_ * 0xd8] & 3) == 2)) &&
      ((DAT_0053480b & 0x10) != 0)) &&
     (((DAT_0053480b & 0x20) == 0 &&
      ((1 << ((byte)param_1 & 0x1f) &
       (uint)(byte)(&DAT_00550d87)[(short)(&DAT_0055509a)[param_3._2_2_ * 0x6c] * 0xb8]) == 0)))) {
    FUN_0049bee0(param_1,CONCAT22((short)((uint)&param_2 >> 0x10),
                                  (&DAT_0055509a)[param_3._2_2_ * 0x6c]),0,0);
  }
  iVar4 = (int)param_2._2_2_;
  iVar2 = iVar4 * 0x1c;
  uVar5 = (uint)(((&DAT_005482da)[iVar4 * 0xe] & 0x3f00) >> 8);
  uVar3 = FUN_0043f490(*(undefined2 *)(&DAT_005482ca + iVar2),*(undefined2 *)(&DAT_005482cc + iVar2)
                       ,&DAT_0054f02c + uVar5 * 0xb8,*(undefined2 *)(&DAT_005482ca + iVar2),
                       *(undefined2 *)(&DAT_005482cc + iVar2),
                       CONCAT22(sVar1,*(undefined2 *)(&DAT_0054f0e0 + uVar5 * 0xb8)));
  FUN_00492ca0(3,param_1,uVar3);
  uVar7 = CONCAT22(extraout_var_00,*(undefined2 *)(&DAT_005482cc + iVar2));
  uVar6 = CONCAT22(extraout_var,*(undefined2 *)(&DAT_005482ca + iVar2));
  puVar9 = &DAT_0054f02c + (uint)(((&DAT_005482da)[iVar4 * 0xe] & 0x3f00) >> 8) * 0xb8;
  uVar3 = FUN_0043f490(uVar6,uVar7,puVar9,uVar6,uVar7);
  FUN_0049a730(3,param_1,uVar3,puVar9,uVar6,uVar7);
  if (((&DAT_0052f08a)[iVar8 * 0xfc] == -1) && (param_1 == DAT_00530160)) {
    FUN_004c10f0();
  }
  return;
}

/* 00423820 | FUN_00423820 | decompiled */
void FUN_00423820(short param_1)

{
  int iVar1;
  
  iVar1 = param_1 * 0x10;
  (&DAT_0055723c)[iVar1] = 0;
  (&DAT_0055723d)[iVar1] = 0;
  *(undefined2 *)(&DAT_0055723e + iVar1) = 0;
  *(undefined2 *)(&DAT_0055724a + iVar1) = 0;
  *(undefined2 *)(&DAT_00557240 + iVar1) = 0;
  *(undefined2 *)(&DAT_00557242 + iVar1) = 0;
  *(undefined2 *)(&DAT_00557244 + iVar1) = 0;
  *(undefined2 *)(&DAT_00557246 + iVar1) = 0;
  *(undefined2 *)(&DAT_00557248 + iVar1) = 0;
  return;
}

/* 00423870 | FUN_00423870 | decompiled */
void FUN_00423870(short param_1,short param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  DAT_004fb7d4 = 1;
  DAT_004fb7c8 = param_1;
  DAT_004fb7cc = param_2;
  iVar1 = FUN_004d0f70();
  if (iVar1 == 0x2a) {
    DAT_004fb7d4 = 0;
    if ((*(short *)(&DAT_005482ca + DAT_004fb7d0 * 0x1c) == param_1) &&
       (*(short *)(&DAT_005482cc + DAT_004fb7d0 * 0x1c) == param_2)) {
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

/* 00423910 | FUN_00423910 | decompiled */
void FUN_00423910(void)

{
  FUN_004d0a20(99,FUN_00423960,&LAB_00423b20,FUN_00423b50,FUN_00423c60,FUN_00423ca0,0xffffffff,
               0xffffffff,0xffffffff,0);
  FUN_00423cc0(1);
  FUN_004d1340();
  FUN_004d1000();
  return;
}

/* 00423960 | FUN_00423960 | decompiled */
uint FUN_00423960(short *param_1)

{
  uint uVar1;
  int iVar2;
  short sVar3;
  undefined1 local_60 [32];
  undefined1 local_40 [64];
  
  uVar1 = (int)*param_1 - 3;
  switch(*param_1) {
  case 3:
    uVar1 = *(uint *)(param_1 + 2);
    if (uVar1 == 2) {
      sVar3 = 0;
      do {
        if (sVar3 != DAT_00530160) {
          iVar2 = sVar3 * 0x1f8;
          if ((((&DAT_0052efa9)[iVar2] != '\0') && ((&DAT_0052efa8)[iVar2] != '\0')) &&
             ((&DAT_005572c4)[DAT_00530160 * 0x38 + (int)sVar3] != '\0')) {
            FUN_004b4570(sVar3,(int)DAT_00530160);
          }
        }
        sVar3 = sVar3 + 1;
      } while (sVar3 < 8);
      DAT_00558bd5 = 1;
      FUN_004d0e10();
      uVar1 = FUN_00421b30(10);
      return uVar1 & 0xffff0000;
    }
    if (uVar1 != 3) {
      return uVar1 & 0xffff0000;
    }
    FUN_004d5f70(2,2);
    FUN_004d5f70(3,2);
    FUN_004d6390(4,&DAT_005591c4);
    FUN_004d1000();
    FUN_004dc160(0x32,0);
    FUN_004d0e10();
    uVar1 = FUN_00421b30(10);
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

/* 00423b50 | FUN_00423b50 | decompiled */
void FUN_00423b50(undefined4 param_1,undefined4 param_2)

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

/* 00423c60 | FUN_00423c60 | decompiled */
void FUN_00423c60(short param_1)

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

/* 00423ca0 | FUN_00423ca0 | decompiled */
void FUN_00423ca0(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 == 5) {
    FUN_004b5ed0(0xba,param_2,param_3);
  }
  return;
}

/* 00423cc0 | FUN_00423cc0 | decompiled */
void FUN_00423cc0(void)

{
  FUN_00423ce0();
  FUN_004d6390(4,&DAT_005590c4);
  return;
}

/* 00423ce0 | FUN_00423ce0 | decompiled */
void FUN_00423ce0(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_174 [276];
  char local_60 [80];
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00423dec;
  *unaff_FS_OFFSET = &local_10;
  FUN_004d9060(0,1,0,0x50);
  local_8 = 0;
  if (DAT_0055a344 == '\0') {
LAB_00423d89:
    uVar3 = 0xffffffff;
    pcVar5 = s_RESIGN_TXT_004f309c;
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
    pcVar6 = local_60;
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
    iVar2 = FUN_004d8c80(local_60,1,1);
    if (iVar2 == 0) {
      iVar2 = FUN_004d8c80(local_60,1,0x10);
      if (iVar2 == 0) {
        FUN_00423e10(0);
        goto LAB_00423d6e;
      }
    }
  }
  else {
    sprintf(local_60,s_RESIGN_d_TXT_004f30a8,(int)DAT_0055a352);
    iVar2 = FUN_004d8c80(local_60,1,0x12);
    if (iVar2 == 0) goto LAB_00423d89;
  }
  FUN_00423e10(local_174);
  FUN_004d8e70();
LAB_00423d6e:
  local_8 = 0xffffffff;
  FUN_00423df6();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 00423df6 | FUN_00423df6 | decompiled */
void FUN_00423df6(void)

{
  FUN_004d90e0();
  return;
}

/* 00423e10 | FUN_00423e10 | decompiled */
void FUN_00423e10(int param_1)

{
  char cVar1;
  ushort uVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  short sVar8;
  char *pcVar9;
  char *pcVar10;
  undefined4 local_104;
  char local_100 [256];
  
  FUN_004ddc30(2,s_readIt__entry_004f3148);
  DAT_005590a0 = 0;
  DAT_005590b2 = 0;
  DAT_0055909e = 1;
  pcVar3 = (char *)FUN_004d7fe0(0x11f,0);
  uVar5 = 0xffffffff;
  do {
    pcVar9 = pcVar3;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar9 = pcVar3 + 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar9;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  pcVar3 = pcVar9 + -uVar5;
  pcVar9 = (char *)&DAT_005590c4;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar9 = *(undefined4 *)pcVar3;
    pcVar3 = pcVar3 + 4;
    pcVar9 = pcVar9 + 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar9 = *pcVar3;
    pcVar3 = pcVar3 + 1;
    pcVar9 = pcVar9 + 1;
  }
  pcVar3 = (char *)FUN_004d7fe0(0x120,0);
  uVar5 = 0xffffffff;
  do {
    pcVar9 = pcVar3;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar9 = pcVar3 + 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar9;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  pcVar3 = pcVar9 + -uVar5;
  pcVar9 = (char *)&DAT_005591c4;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar9 = *(undefined4 *)pcVar3;
    pcVar3 = pcVar3 + 4;
    pcVar9 = pcVar9 + 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar9 = *pcVar3;
    pcVar3 = pcVar3 + 1;
    pcVar9 = pcVar9 + 1;
  }
  if ((param_1 != 0) && (cVar1 = FUN_00435dd0(param_1,s__OPTION__004f313c), cVar1 != '\0')) {
    FUN_00435ea0(param_1,0,local_100);
    iVar4 = _stricmp(local_100,s_DOMINATION_004f3130);
    if (iVar4 == 0) {
      DAT_0055909e = 0;
    }
    else {
      iVar4 = _stricmp(local_100,s_DIPLOMATIC_004f3124);
      if (iVar4 == 0) {
        DAT_0055909e = 1;
      }
      else {
        iVar4 = _stricmp(local_100,s_POWERFUL_004f3118);
        if (iVar4 == 0) {
          DAT_0055909e = 2;
        }
        else {
          iVar4 = _stricmp(local_100,s_OVERWHELMING_004f3108);
          if (iVar4 == 0) {
            DAT_0055909e = 3;
          }
          else {
            iVar4 = _stricmp(local_100,s_WARLORDS2_004f30fc);
            if (iVar4 == 0) {
              DAT_0055909e = 4;
            }
          }
        }
      }
    }
    cVar1 = FUN_00435dd0(param_1,s__SIDES__004f30f4);
    if (cVar1 != '\0') {
      pcVar9 = (char *)((uint)pcVar9 & 0xffff0000);
      uVar2 = FUN_00435e40(param_1);
      local_104 = (uint)uVar2;
      if (0 < (short)uVar2) {
        do {
          FUN_00435dd0(param_1,s__SIDES__004f30f4);
          sVar8 = 0;
          FUN_00435ea0(param_1,pcVar9,local_100);
          do {
            iVar4 = sVar8 * 0x1f8;
            if ((((&DAT_0052efa8)[iVar4] != '\0') && ((&DAT_0052efa9)[iVar4] != '\0')) &&
               (iVar4 = _stricmp((char *)(&DAT_0052efac + sVar8 * 0x7e),local_100), iVar4 == 0)) {
              iVar4 = (int)local_104._2_2_;
              local_104 = CONCAT22(local_104._2_2_ + 1,(short)local_104);
              (&DAT_005590b4)[iVar4] = sVar8;
              break;
            }
            sVar8 = sVar8 + 1;
          } while (sVar8 < 8);
          DAT_005590b2 = local_104._2_2_;
          sVar8 = (short)pcVar9 + 1;
          pcVar9 = (char *)CONCAT22((short)((uint)pcVar9 >> 0x10),sVar8);
        } while (sVar8 < (short)local_104);
      }
    }
    cVar1 = FUN_00435dd0(param_1,s__CITIES__004f30e8);
    if (cVar1 != '\0') {
      uVar5 = (uint)pcVar9 & 0xffff0000;
      uVar2 = FUN_00435e40(param_1);
      local_104 = (uint)uVar2;
      if (0 < (short)uVar2) {
        do {
          FUN_00435dd0(param_1,s__CITIES__004f30e8);
          sVar8 = 0;
          FUN_00435ea0(param_1,uVar5,local_100);
          if (0 < DAT_005302a2) {
            do {
              iVar4 = _stricmp(&DAT_005302a8 + sVar8 * 0xde,local_100);
              if (iVar4 == 0) {
                iVar4 = (int)local_104._2_2_;
                local_104 = CONCAT22(local_104._2_2_ + 1,(short)local_104);
                (&DAT_005590a2)[iVar4] = sVar8;
                break;
              }
              sVar8 = sVar8 + 1;
            } while (sVar8 < DAT_005302a2);
          }
          DAT_005590a0 = local_104._2_2_;
          sVar8 = (short)uVar5 + 1;
          uVar5 = CONCAT22((short)(uVar5 >> 0x10),sVar8);
        } while (sVar8 < (short)local_104);
      }
    }
    cVar1 = FUN_00435dd0(param_1,s__RESIGNOFFER__004f30d8);
    if (cVar1 != '\0') {
      DAT_005590c4._0_1_ = 0;
      local_104 = local_104 & 0xffff0000;
      iVar4 = 0;
      do {
        FUN_00435dd0(param_1,s__RESIGNOFFER__004f30d8);
        FUN_00435ea0(param_1,local_104,local_100);
        if ((local_100[0] == '\0') || (local_100[0] == '[')) break;
        uVar5 = 0xffffffff;
        pcVar3 = local_100;
        do {
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          cVar1 = *pcVar3;
          pcVar3 = pcVar3 + 1;
        } while (cVar1 != '\0');
        pcVar3 = local_100;
        iVar4 = (~uVar5 - 1) + iVar4;
        iVar7 = -1;
        if ((short)iVar4 < 0xff) {
          do {
            if (iVar7 == 0) break;
            iVar7 = iVar7 + -1;
            cVar1 = *pcVar3;
            pcVar3 = pcVar3 + 1;
          } while (cVar1 != '\0');
          sVar8 = ~(ushort)iVar7 - 1;
        }
        else {
          do {
            if (iVar7 == 0) break;
            iVar7 = iVar7 + -1;
            cVar1 = *pcVar3;
            pcVar3 = pcVar3 + 1;
          } while (cVar1 != '\0');
          sVar8 = (~(ushort)iVar7 - (short)iVar4) + 0xff;
        }
        strncat((char *)&DAT_005590c4,local_100,(int)sVar8);
        uVar5 = 0xffffffff;
        pcVar3 = (char *)&DAT_005590c4;
        do {
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          cVar1 = *pcVar3;
          pcVar3 = pcVar3 + 1;
        } while (cVar1 != '\0');
        if (~uVar5 - 1 < 0xff) {
          uVar5 = 0xffffffff;
          pcVar3 = (char *)&DAT_004f20c8;
          do {
            pcVar9 = pcVar3;
            if (uVar5 == 0) break;
            uVar5 = uVar5 - 1;
            pcVar9 = pcVar3 + 1;
            cVar1 = *pcVar3;
            pcVar3 = pcVar9;
          } while (cVar1 != '\0');
          uVar5 = ~uVar5;
          iVar7 = -1;
          pcVar3 = (char *)&DAT_005590c4;
          do {
            pcVar10 = pcVar3;
            if (iVar7 == 0) break;
            iVar7 = iVar7 + -1;
            pcVar10 = pcVar3 + 1;
            cVar1 = *pcVar3;
            pcVar3 = pcVar10;
          } while (cVar1 != '\0');
          pcVar3 = pcVar9 + -uVar5;
          pcVar9 = pcVar10 + -1;
          for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
            *(undefined4 *)pcVar9 = *(undefined4 *)pcVar3;
            pcVar3 = pcVar3 + 4;
            pcVar9 = pcVar9 + 4;
          }
          for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
            *pcVar9 = *pcVar3;
            pcVar3 = pcVar3 + 1;
            pcVar9 = pcVar9 + 1;
          }
        }
        local_104 = CONCAT22(local_104._2_2_,(short)local_104 + 1);
      } while (local_100[0] != '\0');
      DAT_005591c3 = 0;
    }
    cVar1 = FUN_00435dd0(param_1,s__RESIGNREFUSE__004f30c8);
    if (cVar1 != '\0') {
      DAT_005591c4._0_1_ = 0;
      local_104 = local_104 & 0xffff0000;
      iVar4 = 0;
      do {
        FUN_00435dd0(param_1,s__RESIGNREFUSE__004f30c8);
        FUN_00435ea0(param_1,local_104,local_100);
        if ((local_100[0] == '\0') || (local_100[0] == '[')) break;
        uVar5 = 0xffffffff;
        pcVar3 = local_100;
        do {
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          cVar1 = *pcVar3;
          pcVar3 = pcVar3 + 1;
        } while (cVar1 != '\0');
        pcVar3 = local_100;
        iVar4 = (~uVar5 - 1) + iVar4;
        iVar7 = -1;
        if ((short)iVar4 < 0xff) {
          do {
            if (iVar7 == 0) break;
            iVar7 = iVar7 + -1;
            cVar1 = *pcVar3;
            pcVar3 = pcVar3 + 1;
          } while (cVar1 != '\0');
          sVar8 = ~(ushort)iVar7 - 1;
        }
        else {
          do {
            if (iVar7 == 0) break;
            iVar7 = iVar7 + -1;
            cVar1 = *pcVar3;
            pcVar3 = pcVar3 + 1;
          } while (cVar1 != '\0');
          sVar8 = (~(ushort)iVar7 - (short)iVar4) + 0xfe;
        }
        strncat((char *)&DAT_005591c4,local_100,(int)sVar8);
        uVar5 = 0xffffffff;
        pcVar3 = (char *)&DAT_005591c4;
        do {
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          cVar1 = *pcVar3;
          pcVar3 = pcVar3 + 1;
        } while (cVar1 != '\0');
        if (~uVar5 - 1 < 0xff) {
          uVar5 = 0xffffffff;
          pcVar3 = (char *)&DAT_004f20c8;
          do {
            pcVar9 = pcVar3;
            if (uVar5 == 0) break;
            uVar5 = uVar5 - 1;
            pcVar9 = pcVar3 + 1;
            cVar1 = *pcVar3;
            pcVar3 = pcVar9;
          } while (cVar1 != '\0');
          uVar5 = ~uVar5;
          iVar7 = -1;
          pcVar3 = (char *)&DAT_005591c4;
          do {
            pcVar10 = pcVar3;
            if (iVar7 == 0) break;
            iVar7 = iVar7 + -1;
            pcVar10 = pcVar3 + 1;
            cVar1 = *pcVar3;
            pcVar3 = pcVar10;
          } while (cVar1 != '\0');
          pcVar3 = pcVar9 + -uVar5;
          pcVar9 = pcVar10 + -1;
          for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
            *(undefined4 *)pcVar9 = *(undefined4 *)pcVar3;
            pcVar3 = pcVar3 + 4;
            pcVar9 = pcVar9 + 4;
          }
          for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
            *pcVar9 = *pcVar3;
            pcVar3 = pcVar3 + 1;
            pcVar9 = pcVar9 + 1;
          }
        }
        local_104 = CONCAT22(local_104._2_2_,(short)local_104 + 1);
      } while (local_100[0] != '\0');
      DAT_005592c3 = 0;
    }
    FUN_004ddc30(2,s_readIt__exit_004f30b8);
  }
  return;
}

/* 00424330 | FUN_00424330 | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00424330(short param_1,undefined2 param_2)

{
  int iVar1;
  uint unaff_EBX;
  uint uVar2;
  short sVar3;
  
  sVar3 = 1;
  if (1 < DAT_005482c8) {
    unaff_EBX = 0;
    do {
      if ((((&DAT_005482da)[sVar3 * 0xe] & 0x4000) != 0) &&
         ((uint)(((&DAT_005482d6)[sVar3 * 0xe] & 0x1e0) >> 5) == (int)param_1)) {
        FUN_004691f0(sVar3,0);
      }
      sVar3 = sVar3 + 1;
    } while (sVar3 < DAT_005482c8);
  }
  uVar2 = unaff_EBX & 0xffff0000;
  (&DAT_0052efa9)[param_1 * 0x1f8] = 0;
  if (0 < DAT_005302a2) {
    do {
      iVar1 = (short)uVar2 * 0xde;
      if (((&DAT_00530348)[iVar1] != '\0') && ((uint)(byte)(&DAT_00530349)[iVar1] == (int)param_1))
      {
        FUN_004672a0(uVar2,param_2);
      }
      sVar3 = (short)uVar2 + 1;
      uVar2 = CONCAT22((short)(uVar2 >> 0x10),sVar3);
    } while (sVar3 < DAT_005302a2);
  }
  _DAT_004fa694 = 1;
  FUN_0043fb40();
  return;
}

/* 00424420 | FUN_00424420 | decompiled */
void FUN_00424420(void)

{
  FUN_00424a60();
  return;
}

/* 00424430 | FUN_00424430 | decompiled */
void FUN_00424430(void)

{
  _atexit(FUN_00424440);
  return;
}

/* 00424440 | FUN_00424440 | decompiled */
void FUN_00424440(void)

{
  return;
}

/* 00424450 | FUN_00424450 | decompiled */
void FUN_00424450(void)

{
  FUN_004d0a20(0x1a,FUN_004244a0,&LAB_004246c0,FUN_00424850,FUN_00424960,0,0xffffffff,0xffffffff,
               0xffffffff,0);
  FUN_004249a0(1);
  FUN_004d1340();
  FUN_004d1000();
  return;
}

/* 004244a0 | FUN_004244a0 | decompiled */
uint FUN_004244a0(short *param_1)

{
  uint uVar1;
  ushort uVar2;
  undefined1 local_60 [32];
  undefined1 local_40 [64];
  
  uVar1 = (int)*param_1 - 3;
  switch(*param_1) {
  case 3:
    uVar1 = *(uint *)(param_1 + 2);
    if (uVar1 == 0x17) {
      FUN_00424aa0();
      FUN_004d0e10();
      uVar1 = FUN_00444a20();
      return uVar1 & 0xffff0000;
    }
    if (uVar1 != 0x18) {
      return uVar1 & 0xffff0000;
    }
    FUN_00424bf0();
    uVar1 = FUN_004d0e10();
    return uVar1 & 0xffff0000;
  case 5:
    if (*(int *)(param_1 + 2) == 0x13) {
      uVar1 = FUN_004d6700();
      return uVar1 & 0xffff0000;
    }
    break;
  case 8:
    if (*(int *)(param_1 + 2) == 0x14) {
      DAT_004fb7e4 = 10 - param_1[4];
      return uVar1 & 0xffff0000;
    }
    break;
  case 0xe:
    FUN_004d1470(*(undefined4 *)(param_1 + 2));
    FUN_004d2d20(local_60,local_40);
    uVar1 = FUN_004c19a0(local_60,local_40,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8)
                        );
    return uVar1 & 0xffff0000;
  case 0x11:
    uVar1 = *(int *)(param_1 + 2) - 0xd;
    uVar2 = (ushort)(uVar1 >> 0x10);
    switch(uVar1) {
    case 0:
      DAT_004fb7d9 = (char)param_1[4];
      return (uint)uVar2 << 0x10;
    case 1:
      DAT_004fb7da = (char)param_1[4];
      return (uint)uVar2 << 0x10;
    case 2:
      DAT_004fb7db = (char)param_1[4];
      return (uint)uVar2 << 0x10;
    case 3:
      DAT_004fb7dc = (char)param_1[4];
      return (uint)uVar2 << 0x10;
    case 4:
      DAT_004fb7dd = (char)param_1[4];
      return (uint)uVar2 << 0x10;
    case 5:
      DAT_004fb7de = (char)param_1[4];
      return (uint)uVar2 << 0x10;
    case 6:
      DAT_004fb7d8 = (char)param_1[4];
      return (uint)uVar2 << 0x10;
    }
    break;
  case 0x12:
    uVar1 = *(uint *)(param_1 + 2);
    uVar2 = (ushort)(uVar1 >> 0x10);
    switch(uVar1) {
    case 2:
    case 3:
    case 4:
    case 5:
      DAT_004fb7e0 = (short)uVar1 + -2;
      return (uint)uVar2 << 0x10;
    case 8:
    case 9:
    case 10:
    case 0xb:
      DAT_004fb7e2 = (short)uVar1 + -8;
      uVar1 = CONCAT22(uVar2,DAT_004fb7e2);
    }
  }
  return uVar1 & 0xffff0000;
}

/* 00424850 | FUN_00424850 | decompiled */
void FUN_00424850(undefined4 param_1,undefined4 param_2)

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

/* 00424960 | FUN_00424960 | decompiled */
void FUN_00424960(short param_1)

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

/* 004249a0 | FUN_004249a0 | decompiled */
void FUN_004249a0(int param_1)

{
  if (param_1 != 0) {
    FUN_004d60d0(DAT_004fb7e0 + 2);
    FUN_004d60d0(DAT_004fb7e2 + 8);
    FUN_004d60b0(0xd,(int)DAT_004fb7d9);
    FUN_004d60b0(0xe,(int)DAT_004fb7da);
    FUN_004d60b0(0xf,(int)DAT_004fb7db);
    FUN_004d60b0(0x10,(int)DAT_004fb7dc);
    FUN_004d60b0(0x11,(int)DAT_004fb7dd);
    FUN_004d60b0(0x12,(int)DAT_004fb7de);
    FUN_004d6930(0x14,10 - DAT_004fb7e4);
  }
  return;
}

/* 00424a60 | FUN_00424a60 | decompiled */
undefined1 * __fastcall FUN_00424a60(undefined1 *param_1)

{
  *param_1 = 1;
  param_1[1] = 1;
  param_1[2] = 1;
  param_1[3] = 1;
  *(undefined2 *)(param_1 + 10) = 1;
  param_1[4] = 1;
  param_1[6] = 0;
  *(undefined2 *)(param_1 + 8) = 2;
  *(undefined2 *)(param_1 + 0xc) = 6;
  param_1[5] = 1;
  return param_1;
}

/* 00424aa0 | FUN_00424aa0 | decompiled */
undefined4 __fastcall FUN_00424aa0(int param_1)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00424bd9;
  *unaff_FS_OFFSET = &local_10;
  FUN_004d8c10();
  local_8 = 0;
  sVar1 = FUN_004d6450();
  if (sVar1 == 0) {
    iVar3 = FUN_004d8c80(s_DATA_COMBAT_DAT_004f3158,2,0);
    if (iVar3 == 0) {
      local_8 = 0xffffffff;
      FUN_00424be3();
      uVar2 = 0;
      goto LAB_00424aeb;
    }
    FUN_004d8e20(param_1,1);
    FUN_004d8e20(param_1 + 1,1);
    FUN_004d8e20(param_1 + 2,1);
    FUN_004d8e20(param_1 + 3,1);
    FUN_004d8e20(param_1 + 4,1);
    FUN_004d8e20(param_1 + 5,1);
    FUN_004d8e20(param_1 + 6,1);
    FUN_004d8e20(param_1 + 8,2);
    FUN_004d8e20(param_1 + 10,2);
    FUN_004d8e20(param_1 + 0xc,2);
    FUN_004d8e70();
  }
  local_8 = 0xffffffff;
  FUN_00424be3();
  uVar2 = 1;
LAB_00424aeb:
  *unaff_FS_OFFSET = local_10;
  return uVar2;
}

/* 00424be3 | FUN_00424be3 | decompiled */
void FUN_00424be3(void)

{
  FUN_004d8c40();
  return;
}

/* 00424bf0 | FUN_00424bf0 | decompiled */
undefined4 __fastcall FUN_00424bf0(int param_1)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00424d29;
  *unaff_FS_OFFSET = &local_10;
  FUN_004d8c10();
  local_8 = 0;
  sVar1 = FUN_004d6450();
  if (sVar1 == 0) {
    iVar3 = FUN_004d8c80(s_DATA_COMBAT_DAT_004f3158,1,0);
    if (iVar3 == 0) {
      local_8 = 0xffffffff;
      FUN_00424d33();
      uVar2 = 0;
      goto LAB_00424c3b;
    }
    FUN_004d8dd0(param_1,1);
    FUN_004d8dd0(param_1 + 1,1);
    FUN_004d8dd0(param_1 + 2,1);
    FUN_004d8dd0(param_1 + 3,1);
    FUN_004d8dd0(param_1 + 4,1);
    FUN_004d8dd0(param_1 + 5,1);
    FUN_004d8dd0(param_1 + 6,1);
    FUN_004d8dd0(param_1 + 8,2);
    FUN_004d8dd0(param_1 + 10,2);
    FUN_004d8dd0(param_1 + 0xc,2);
    FUN_004d8e70();
  }
  local_8 = 0xffffffff;
  FUN_00424d33();
  uVar2 = 1;
LAB_00424c3b:
  *unaff_FS_OFFSET = local_10;
  return uVar2;
}

/* 00424d33 | FUN_00424d33 | decompiled */
void FUN_00424d33(void)

{
  FUN_004d8c40();
  return;
}

/* 00424d40 | FUN_00424d40 | decompiled */
undefined4 __thiscall FUN_00424d40(int param_1,short param_2,short param_3)

{
  undefined3 uVar2;
  int iVar1;
  
  if (7 < param_3) {
    uVar2 = (undefined3)((uint)(param_2 * 0x3f) >> 8);
    if ((&DAT_0052f08a)[param_2 * 0xfc] == -1) {
      return CONCAT31(uVar2,*(undefined1 *)(param_1 + 3));
    }
    return CONCAT31(uVar2,*(undefined1 *)(param_1 + 6));
  }
  iVar1 = (int)param_3;
  if ((&DAT_0052f08a)[param_2 * 0xfc] != -1) {
    uVar2 = (undefined3)((uint)(iVar1 * 0x3f) >> 8);
    if ((&DAT_0052f08a)[iVar1 * 0xfc] == -1) {
      return CONCAT31(uVar2,*(undefined1 *)(param_1 + 4));
    }
    return CONCAT31(uVar2,*(undefined1 *)(param_1 + 5));
  }
  uVar2 = (undefined3)((uint)(iVar1 * 0x3f) >> 8);
  if ((&DAT_0052f08a)[iVar1 * 0xfc] == -1) {
    return CONCAT31(uVar2,*(undefined1 *)(param_1 + 1));
  }
  return CONCAT31(uVar2,*(undefined1 *)(param_1 + 2));
}

/* 00424dd0 | FUN_00424dd0 | decompiled */
void FUN_00424dd0(void)

{
  char cVar1;
  short sVar2;
  char *pcVar3;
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
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined2 extraout_var_20;
  undefined2 extraout_var_21;
  short sVar8;
  undefined2 uVar9;
  char *pcVar10;
  undefined4 uVar11;
  
  DAT_004fb814 = 0;
  DAT_004f31e0 = 0;
  pcVar3 = (char *)FUN_004d7fe0(6,0);
  uVar6 = 0xffffffff;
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
  pcVar10 = (char *)&DAT_004fb7e8;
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
  DAT_004fb7f2 = FUN_004d7bd0(1,30000,0);
  DAT_004fb7f4 = 0;
  DAT_004fb7f6 = 3;
  DAT_004fb7fa = 0x14;
  DAT_004fb7f1 = '\0';
  DAT_004fb7f8 = 0x28;
  DAT_004fb7fe = 1;
  DAT_004fb7fc = 0x14;
  DAT_004fb806 = 2;
  DAT_004fb802 = 2;
  DAT_004fb804 = 2;
  DAT_004fb800 = 0;
  DAT_004f31e8 = 0;
  DAT_004fb808 = 0xffff;
  DAT_004fb80a = 0xffff;
  DAT_004fb80c = 0xffff;
  DAT_004fb80e = 0xffff;
  DAT_004fb810 = 0;
  if (DAT_004f9138 == 800) {
    FUN_004e51b0(0x90,800,600);
    uVar11 = 0x3c;
    uVar4 = 0x50;
  }
  else {
    if (DAT_004f9138 != 0x400) goto LAB_00424f09;
    FUN_004e51b0(0x91,0x400,0x300);
    uVar11 = 0x90;
    uVar4 = 0xc0;
  }
  FUN_004e5150(uVar4,uVar11);
LAB_00424f09:
  FUN_004d0930(5,FUN_00425430,&LAB_00425d30,FUN_004260a0,FUN_004261b0,FUN_004261f0,0xffffffff);
  FUN_00426270(1);
  FUN_004d1340();
  FUN_004d1000();
  sVar2 = FUN_004d6450();
  uVar9 = extraout_var_20;
  if (sVar2 == 0) {
    FUN_004b3ef0(&DAT_004fb7e8);
    FUN_004b3f10(CONCAT22(extraout_var,DAT_004fb7f2));
    FUN_004b3f40(CONCAT22(extraout_var_00,DAT_004fb7f4));
    FUN_004b3f70(CONCAT22(extraout_var_01,DAT_004fb7f6));
    FUN_004b3fa0(CONCAT22(extraout_var_02,DAT_004fb7f8));
    FUN_004b3fd0(CONCAT22(extraout_var_03,DAT_004fb7fa));
    FUN_004b4000(CONCAT22(extraout_var_04,DAT_004fb7fc));
    FUN_004b4030(CONCAT22(extraout_var_05,DAT_004fb7fe));
    FUN_004b41b0((short)DAT_004fb7f1);
    FUN_004b4090(CONCAT22(extraout_var_06,DAT_004fb806));
    FUN_004b40c0(CONCAT22(extraout_var_07,DAT_004fb804));
    FUN_004b40f0(CONCAT22(extraout_var_08,DAT_004fb802));
    FUN_004b4120(CONCAT22(extraout_var_09,DAT_004fb800));
    FUN_004b4150(0,CONCAT22(extraout_var_10,DAT_004fb808));
    FUN_004b4150(1,CONCAT22(extraout_var_11,DAT_004fb80a));
    FUN_004b4150(2,CONCAT22(extraout_var_12,DAT_004fb80c));
    FUN_004b4150(3,CONCAT22(extraout_var_13,DAT_004fb80e));
    uVar9 = extraout_var_21;
  }
  FUN_004d68e0(0x17,0,CONCAT22(uVar9,*(short *)(&DAT_004f3182 + DAT_004fb7f6 * 0x10) -
                                     *(short *)(&DAT_004f3180 + DAT_004fb7f6 * 0x10)));
  FUN_004d68e0(0x18,0,*(short *)(&DAT_004f3186 + DAT_004fb7f6 * 0x10) -
                      *(short *)(&DAT_004f3184 + DAT_004fb7f6 * 0x10));
  FUN_004d68e0(0x19,0,*(short *)(&DAT_004f318a + DAT_004fb7f6 * 0x10) -
                      *(short *)(&DAT_004f3188 + DAT_004fb7f6 * 0x10));
  FUN_004d68e0(0x1a,0,*(short *)(&DAT_004f318e + DAT_004fb7f6 * 0x10) -
                      *(short *)(&DAT_004f318c + DAT_004fb7f6 * 0x10));
  FUN_004d1000();
  sVar2 = FUN_004d6450();
  if ((sVar2 == 0) && (DAT_00560958 != '\0')) {
    FUN_004b3f70(DAT_0056097c);
    FUN_004dc1d0(1,0,1);
    uVar9 = extraout_var_14;
    if (DAT_00560989 == '\0') {
      FUN_004b3f10(CONCAT22(extraout_var_14,DAT_00560984));
      FUN_004dc1d0(1,0,1);
      FUN_004b3fa0(CONCAT22(extraout_var_15,DAT_00560986));
      FUN_004dc1d0(1,0,1);
      FUN_004b3fd0(CONCAT22(extraout_var_16,DAT_0056097e));
      FUN_004dc1d0(1,0,1);
      FUN_004b4000(CONCAT22(extraout_var_17,DAT_00560982));
      FUN_004dc1d0(1,0,1);
      FUN_004b4030(CONCAT22(extraout_var_18,DAT_00560980));
      FUN_004dc1d0(1,0,1);
      uVar9 = extraout_var_19;
    }
    FUN_004b41b0(CONCAT22(uVar9,(short)DAT_00560988));
    FUN_004dc1d0(1,0,1);
    FUN_004b4de0((short)DAT_00560989);
    FUN_004dc1d0(1,0,1);
    if (DAT_00560989 != '\0') {
      uVar9 = (undefined2)((uint)pcVar3 >> 0x10);
      sVar8 = (*(short *)(&DAT_004f3182 + DAT_004fb7f6 * 0x10) -
              *(short *)(&DAT_004f3180 + DAT_004fb7f6 * 0x10)) + 1;
      sVar2 = sVar8 / 2;
      uVar4 = FUN_004d7bd0(1,CONCAT22(uVar9,sVar8 - sVar2),
                           *(short *)(&DAT_004f3180 + DAT_004fb7f6 * 0x10) + sVar2 + -1);
      FUN_004b3fa0(uVar4);
      sVar8 = (*(short *)(&DAT_004f3186 + DAT_004fb7f6 * 0x10) -
              *(short *)(&DAT_004f3184 + DAT_004fb7f6 * 0x10)) + 1;
      sVar2 = sVar8 / 2;
      uVar4 = FUN_004d7bd0(1,CONCAT22(uVar9,sVar8 - sVar2),
                           *(short *)(&DAT_004f3184 + DAT_004fb7f6 * 0x10) + sVar2 + -1);
      FUN_004b3fd0(uVar4);
      sVar8 = (*(short *)(&DAT_004f318a + DAT_004fb7f6 * 0x10) -
              *(short *)(&DAT_004f3188 + DAT_004fb7f6 * 0x10)) + 1;
      sVar2 = sVar8 / 2;
      uVar4 = FUN_004d7bd0(1,CONCAT22(uVar9,sVar8 - sVar2),
                           *(short *)(&DAT_004f3188 + DAT_004fb7f6 * 0x10) + sVar2 + -1);
      FUN_004b4000(uVar4);
      iVar5 = DAT_004fb7f6 * 0x10;
      uVar4 = FUN_004d7bd0(1,CONCAT22((short)((uint)iVar5 >> 0x10),
                                      (*(short *)(&DAT_004f318e + iVar5) -
                                      *(short *)(&DAT_004f318c + iVar5)) + 1),
                           *(short *)(&DAT_004f318c + iVar5) + -1);
      FUN_004b4030(uVar4);
      FUN_004dc1d0(1,0,1);
      sVar2 = FUN_004d7bd0(1,3,0xffffffff);
      sVar8 = FUN_004d7bd0(1,3,0xffffffff);
      FUN_004b4090(CONCAT22(uVar9,sVar2 + sVar8));
      FUN_004dc1d0(1,0,1);
      sVar2 = FUN_004d7bd0(1,3,0xffffffff);
      sVar8 = FUN_004d7bd0(1,3,0xffffffff);
      FUN_004b40c0(CONCAT22(uVar9,sVar2 + sVar8));
      FUN_004dc1d0(1,0,1);
      sVar2 = FUN_004d7bd0(1,3,0xffffffff);
      sVar8 = FUN_004d7bd0(1,3,0xffffffff);
      FUN_004b40f0(CONCAT22(uVar9,sVar2 + sVar8));
      FUN_004dc1d0(1,0,1);
    }
    if (((DAT_00560958 != '\0') && (DAT_00560959 != '\0')) && (DAT_0056098a == '\0')) {
      FUN_004b3ed0();
      FUN_004dc1d0(1,0,1);
    }
  }
  return;
}

/* 00425430 | FUN_00425430 | decompiled */
uint FUN_00425430(short *param_1)

{
  short sVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  short sVar5;
  undefined4 uStack_b2;
  char acStack_90 [80];
  undefined1 auStack_40 [64];
  
  uVar3 = (int)*param_1 - 3;
  switch(*param_1) {
  case 3:
    uVar3 = *(int *)(param_1 + 2) - 6;
    switch(*(int *)(param_1 + 2)) {
    case 6:
      uVar3 = FUN_004b3ed0();
      return uVar3 & 0xffff0000;
    case 7:
      uVar3 = FUN_004b3eb0();
      return uVar3 & 0xffff0000;
    case 0x1f:
      uVar2 = FUN_004d7bd0(1,30000,0);
      uStack_b2 = CONCAT22(uStack_b2._2_2_,uVar2);
      FUN_004b3f10(uStack_b2);
      uVar3 = FUN_004d1340();
      return uVar3 & 0xffff0000;
    case 0x20:
      uVar3 = FUN_004ad340();
      return uVar3 & 0xffff0000;
    case 0x23:
      uStack_b2 = CONCAT22(uStack_b2._2_2_,(short)((DAT_004fb800 + 1) % 10));
      FUN_004b4120(uStack_b2);
      uVar3 = FUN_004d1340();
      return uVar3 & 0xffff0000;
    case 0x27:
      uStack_b2 = CONCAT22(uStack_b2._2_2_,(short)((DAT_004fb806 + 1) % 5));
      FUN_004b4090(uStack_b2);
      uVar3 = FUN_004d1340();
      return uVar3 & 0xffff0000;
    case 0x28:
      uStack_b2 = CONCAT22(uStack_b2._2_2_,(short)((DAT_004fb804 + 1) % 5));
      FUN_004b40c0(uStack_b2);
      uVar3 = FUN_004d1340();
      return uVar3 & 0xffff0000;
    case 0x29:
      uStack_b2 = CONCAT22(uStack_b2._2_2_,(short)((DAT_004fb802 + 1) % 5));
      FUN_004b40f0(uStack_b2);
      uVar3 = FUN_004d1340();
      return uVar3 & 0xffff0000;
    case 0x2a:
      uVar3 = FUN_004c0b50(CONCAT22((short)(uVar3 >> 0x10),DAT_004fb800),&DAT_004fb808);
      return uVar3 & 0xffff0000;
    case 0x2d:
      uVar3 = FUN_0042b220();
      return uVar3 & 0xffff0000;
    case 0x30:
      uVar3 = FUN_004b4180((DAT_004fb810 + 1) % 3);
      return uVar3 & 0xffff0000;
    }
    break;
  case 5:
    uVar3 = *(uint *)(param_1 + 2);
    if (uVar3 == 0xb) {
      uVar3 = FUN_004d6440();
      if ((1 < (short)uVar3) && (uVar3 = FUN_004d6450(), (short)uVar3 == 0)) {
        uVar3 = FUN_00495e50();
        return uVar3 & 0xffff0000;
      }
    }
    else {
      if (uVar3 == 0x13) {
        uVar3 = FUN_004d6700();
        return uVar3 & 0xffff0000;
      }
      if (uVar3 != 0x18) {
        return uVar3 & 0xffff0000;
      }
      uVar3 = FUN_004d6440();
      if ((short)uVar3 == 1) {
        uVar3 = FUN_004d7bc0();
        return uVar3 & 0xffff0000;
      }
    }
    break;
  case 6:
    FUN_004d6000(*(undefined4 *)(param_1 + 2),acStack_90);
    uVar3 = *(uint *)(param_1 + 2);
    if (uVar3 == 3) {
      FUN_004b3ef0(acStack_90);
      FUN_004d1340();
      uVar3 = FUN_004d1000();
      return uVar3 & 0xffff0000;
    }
    if (uVar3 != 5) {
      return uVar3 & 0xffff0000;
    }
    uStack_b2 = (uint)uStack_b2._2_2_ << 0x10;
    sscanf(acStack_90,&DAT_004f2090,&uStack_b2);
    FUN_004b3f10(uStack_b2);
    FUN_004d1340();
    uVar3 = FUN_004d1000();
    return uVar3 & 0xffff0000;
  case 8:
    uVar3 = *(int *)(param_1 + 2) - 0x17;
    switch(uVar3) {
    case 0:
      uStack_b2 = CONCAT22(uStack_b2._2_2_,
                           *(short *)(&DAT_004f3180 + DAT_004fb7f6 * 0x10) + param_1[4]);
      uVar3 = FUN_004b3fa0(uStack_b2);
      return uVar3 & 0xffff0000;
    case 1:
      uStack_b2 = CONCAT22(uStack_b2._2_2_,
                           *(short *)(&DAT_004f3184 + DAT_004fb7f6 * 0x10) + param_1[4]);
      uVar3 = FUN_004b3fd0(uStack_b2);
      return uVar3 & 0xffff0000;
    case 2:
      uStack_b2 = CONCAT22(uStack_b2._2_2_,
                           *(short *)(&DAT_004f3188 + DAT_004fb7f6 * 0x10) + param_1[4]);
      uVar3 = FUN_004b4000(uStack_b2);
      return uVar3 & 0xffff0000;
    case 3:
      uStack_b2 = CONCAT22(uStack_b2._2_2_,
                           *(short *)(&DAT_004f318c + DAT_004fb7f6 * 0x10) + param_1[4]);
      uVar3 = FUN_004b4030(uStack_b2);
      return uVar3 & 0xffff0000;
    }
    break;
  case 0xe:
    FUN_004d1470(*(undefined4 *)(param_1 + 2));
    FUN_004d2d20((int)&uStack_b2 + 2,auStack_40);
    uVar3 = FUN_004c19a0((int)&uStack_b2 + 2,auStack_40,*(undefined4 *)(param_1 + 6),
                         *(undefined4 *)(param_1 + 8));
    return uVar3 & 0xffff0000;
  case 0x11:
    uVar3 = *(uint *)(param_1 + 2);
    if (uVar3 == 0x1e) {
      uVar3 = FUN_004b41b0((short)(char)param_1[4]);
      return uVar3 & 0xffff0000;
    }
    if (uVar3 != 0x21) {
      return uVar3 & 0xffff0000;
    }
    sVar1 = param_1[4];
    uVar3 = FUN_004b4de0(sVar1);
    if (sVar1 != 0) {
      uVar2 = FUN_004d7bd0(1,30000,0);
      uStack_b2 = CONCAT22(uStack_b2._2_2_,uVar2);
      FUN_004b3f10(uStack_b2);
      sVar5 = (*(short *)(&DAT_004f3182 + DAT_004fb7f6 * 0x10) -
              *(short *)(&DAT_004f3180 + DAT_004fb7f6 * 0x10)) + 1;
      sVar1 = sVar5 / 2;
      uVar2 = FUN_004d7bd0(1,sVar5 - sVar1,
                           *(short *)(&DAT_004f3180 + DAT_004fb7f6 * 0x10) + sVar1 + -1);
      uStack_b2 = CONCAT22(uStack_b2._2_2_,uVar2);
      FUN_004b3fa0(uStack_b2);
      sVar5 = (*(short *)(&DAT_004f3186 + DAT_004fb7f6 * 0x10) -
              *(short *)(&DAT_004f3184 + DAT_004fb7f6 * 0x10)) + 1;
      sVar1 = sVar5 / 2;
      uVar2 = FUN_004d7bd0(1,sVar5 - sVar1,
                           *(short *)(&DAT_004f3184 + DAT_004fb7f6 * 0x10) + sVar1 + -1);
      uStack_b2 = CONCAT22(uStack_b2._2_2_,uVar2);
      FUN_004b3fd0(uStack_b2);
      sVar5 = (*(short *)(&DAT_004f318a + DAT_004fb7f6 * 0x10) -
              *(short *)(&DAT_004f3188 + DAT_004fb7f6 * 0x10)) + 1;
      sVar1 = sVar5 / 2;
      uVar2 = FUN_004d7bd0(1,sVar5 - sVar1,
                           *(short *)(&DAT_004f3188 + DAT_004fb7f6 * 0x10) + sVar1 + -1);
      uStack_b2 = CONCAT22(uStack_b2._2_2_,uVar2);
      FUN_004b4000(uStack_b2);
      iVar4 = DAT_004fb7f6 * 0x10;
      uVar2 = FUN_004d7bd0(1,CONCAT22((short)((uint)iVar4 >> 0x10),
                                      (*(short *)(&DAT_004f318e + iVar4) -
                                      *(short *)(&DAT_004f318c + iVar4)) + 1),
                           *(short *)(&DAT_004f318c + iVar4) + -1);
      uStack_b2 = CONCAT22(uStack_b2._2_2_,uVar2);
      FUN_004b4030(uStack_b2);
      sVar1 = FUN_004d7bd0(1,3,0xffffffff);
      sVar5 = FUN_004d7bd0(1,3,0xffffffff);
      uStack_b2 = CONCAT22(uStack_b2._2_2_,sVar1 + sVar5);
      FUN_004b4090(uStack_b2);
      sVar1 = FUN_004d7bd0(1,3,0xffffffff);
      sVar5 = FUN_004d7bd0(1,3,0xffffffff);
      uStack_b2 = CONCAT22(uStack_b2._2_2_,sVar1 + sVar5);
      FUN_004b40c0(uStack_b2);
      sVar1 = FUN_004d7bd0(1,3,0xffffffff);
      sVar5 = FUN_004d7bd0(1,3,0xffffffff);
      uStack_b2 = CONCAT22(uStack_b2._2_2_,sVar1 + sVar5);
      uVar3 = FUN_004b40f0(uStack_b2);
      return uVar3 & 0xffff0000;
    }
    break;
  case 0x12:
    uVar3 = *(uint *)(param_1 + 2);
    if (((8 < (int)uVar3) && ((int)uVar3 < 0xf)) &&
       (uVar3 = FUN_004b3f70(CONCAT22((short)(uVar3 >> 0x10),(short)uVar3 + -9)),
       DAT_004f31e4 != '\0')) {
      sVar5 = (*(short *)(&DAT_004f3182 + DAT_004fb7f6 * 0x10) -
              *(short *)(&DAT_004f3180 + DAT_004fb7f6 * 0x10)) + 1;
      sVar1 = sVar5 / 2;
      uVar2 = FUN_004d7bd0(1,sVar5 - sVar1,
                           *(short *)(&DAT_004f3180 + DAT_004fb7f6 * 0x10) + sVar1 + -1);
      uStack_b2 = CONCAT22(uStack_b2._2_2_,uVar2);
      FUN_004b3fa0(uStack_b2);
      sVar5 = (*(short *)(&DAT_004f3186 + DAT_004fb7f6 * 0x10) -
              *(short *)(&DAT_004f3184 + DAT_004fb7f6 * 0x10)) + 1;
      sVar1 = sVar5 / 2;
      uVar2 = FUN_004d7bd0(1,sVar5 - sVar1,
                           *(short *)(&DAT_004f3184 + DAT_004fb7f6 * 0x10) + sVar1 + -1);
      uStack_b2 = CONCAT22(uStack_b2._2_2_,uVar2);
      FUN_004b3fd0(uStack_b2);
      sVar5 = (*(short *)(&DAT_004f318a + DAT_004fb7f6 * 0x10) -
              *(short *)(&DAT_004f3188 + DAT_004fb7f6 * 0x10)) + 1;
      sVar1 = sVar5 / 2;
      uVar2 = FUN_004d7bd0(1,sVar5 - sVar1,
                           *(short *)(&DAT_004f3188 + DAT_004fb7f6 * 0x10) + sVar1 + -1);
      uStack_b2 = CONCAT22(uStack_b2._2_2_,uVar2);
      FUN_004b4000(uStack_b2);
      iVar4 = DAT_004fb7f6 * 0x10;
      uVar2 = FUN_004d7bd0(1,CONCAT22((short)((uint)iVar4 >> 0x10),
                                      (*(short *)(&DAT_004f318e + iVar4) -
                                      *(short *)(&DAT_004f318c + iVar4)) + 1),
                           *(short *)(&DAT_004f318c + iVar4) + -1);
      uStack_b2 = CONCAT22(uStack_b2._2_2_,uVar2);
      FUN_004b4030(uStack_b2);
      sVar1 = FUN_004d7bd0(1,3,0xffffffff);
      sVar5 = FUN_004d7bd0(1,3,0xffffffff);
      uStack_b2 = CONCAT22(uStack_b2._2_2_,sVar1 + sVar5);
      FUN_004b4090(uStack_b2);
      sVar1 = FUN_004d7bd0(1,3,0xffffffff);
      sVar5 = FUN_004d7bd0(1,3,0xffffffff);
      uStack_b2 = CONCAT22(uStack_b2._2_2_,sVar1 + sVar5);
      FUN_004b40c0(uStack_b2);
      sVar1 = FUN_004d7bd0(1,3,0xffffffff);
      sVar5 = FUN_004d7bd0(1,3,0xffffffff);
      uStack_b2 = CONCAT22(uStack_b2._2_2_,sVar1 + sVar5);
      uVar3 = FUN_004b40f0(uStack_b2);
    }
  }
  return uVar3 & 0xffff0000;
}

/* 004260a0 | FUN_004260a0 | decompiled */
void FUN_004260a0(undefined4 param_1,undefined4 param_2)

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

/* 004261b0 | FUN_004261b0 | decompiled */
void FUN_004261b0(short param_1)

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

/* 004261f0 | FUN_004261f0 | decompiled */
void FUN_004261f0(int param_1,int param_2,undefined4 param_3)

{
  short sVar1;
  int iVar2;
  
  if (param_1 == 0x1b) {
    sVar1 = (short)((DAT_004fb814 * 300) / 100);
    if (sVar1 < 0) {
      sVar1 = 0;
    }
    if (300 < sVar1) {
      sVar1 = 300;
    }
    iVar2 = (int)sVar1;
    FUN_004d6640(0x6d,0,0x50,iVar2,0x50,param_2,param_3);
    FUN_004d6640(0x6d,iVar2,0,300 - iVar2,0x50,param_2 + iVar2,param_3);
  }
  return;
}

/* 00426270 | FUN_00426270 | decompiled */
void FUN_00426270(void)

{
  char cVar1;
  short sVar2;
  short sVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined *puVar6;
  undefined2 extraout_var_02;
  undefined2 extraout_var_03;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  int iVar10;
  char *pcVar11;
  undefined4 *puVar12;
  char local_50 [80];
  
  FUN_004d60d0(DAT_004fb7f6 + 9);
  FUN_004d6050(3,&DAT_004fb7e8);
  if (DAT_004f31e4 == '\0') {
    sprintf(local_50,&DAT_004f2090,(int)DAT_004fb7f2);
  }
  else {
    uVar7 = 0xffffffff;
    pcVar9 = (char *)&DAT_004f31f0;
    do {
      pcVar11 = pcVar9;
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      pcVar11 = pcVar9 + 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar11;
    } while (cVar1 != '\0');
    uVar7 = ~uVar7;
    pcVar9 = pcVar11 + -uVar7;
    pcVar11 = local_50;
    for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined4 *)pcVar11 = *(undefined4 *)pcVar9;
      pcVar9 = pcVar9 + 4;
      pcVar11 = pcVar11 + 4;
    }
    for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *pcVar11 = *pcVar9;
      pcVar9 = pcVar9 + 1;
      pcVar11 = pcVar11 + 1;
    }
  }
  FUN_004d6050(5,local_50);
  if (DAT_004f31e4 == '\0') {
    FUN_004d6310(0x13,&DAT_004f2090,(int)DAT_004fb7f8);
    FUN_004d6310(0x14,&DAT_004f2090,(int)DAT_004fb7fa);
    FUN_004d6310(0x15,&DAT_004f2090,(int)DAT_004fb7fc);
    if ((&DAT_004f3179)[DAT_004fb7f4 * 0xc] != '\0') {
      FUN_004d6310(0x16,&DAT_004f2090,(int)DAT_004fb7fe);
      goto LAB_004263b0;
    }
    puVar12 = &DAT_004f2124;
  }
  else {
    FUN_004d62f0(0x13,&DAT_004f31ec);
    FUN_004d62f0(0x14,&DAT_004f31ec);
    FUN_004d62f0(0x15,&DAT_004f31ec);
    puVar12 = (undefined4 *)&DAT_004f31ec;
  }
  FUN_004d62f0(0x16,puVar12);
LAB_004263b0:
  FUN_004d60b0(0x1e,(int)DAT_004fb7f1);
  FUN_004d60b0(0x21,(int)DAT_004f31e4);
  if (DAT_004f31e4 == '\0') {
    iVar10 = (int)DAT_004fb7f8;
    sVar3 = *(short *)(&DAT_004f3180 + DAT_004fb7f6 * 0x10);
    sVar2 = FUN_004d6950(0x17);
    if (iVar10 - sVar3 != (int)sVar2) {
      FUN_004d6930(0x17,DAT_004fb7f8 - *(short *)(&DAT_004f3180 + DAT_004fb7f6 * 0x10));
    }
    iVar10 = (int)DAT_004fb7fa;
    sVar3 = *(short *)(&DAT_004f3184 + DAT_004fb7f6 * 0x10);
    sVar2 = FUN_004d6950(0x18);
    if (iVar10 - sVar3 != (int)sVar2) {
      FUN_004d6930(0x18,DAT_004fb7fa - *(short *)(&DAT_004f3184 + DAT_004fb7f6 * 0x10));
    }
    iVar10 = (int)DAT_004fb7fc;
    sVar3 = *(short *)(&DAT_004f3188 + DAT_004fb7f6 * 0x10);
    sVar2 = FUN_004d6950(0x19);
    if (iVar10 - sVar3 != (int)sVar2) {
      FUN_004d6930(0x19,CONCAT22(sVar2 >> 0xf,
                                 DAT_004fb7fc - *(short *)(&DAT_004f3188 + DAT_004fb7f6 * 0x10)));
    }
    iVar10 = (int)DAT_004fb7fe;
    sVar3 = FUN_004d6950(0x1a);
    if (iVar10 - sVar3 != (int)*(short *)(&DAT_004f318c + DAT_004fb7f6 * 0x10)) {
      FUN_004d6930(0x1a,CONCAT22((short)((uint)(DAT_004fb7f6 * 0x10) >> 0x10),
                                 DAT_004fb7fe - *(short *)(&DAT_004f318c + DAT_004fb7f6 * 0x10)));
    }
  }
  uVar4 = FUN_004d7fe0(0x10e,DAT_004fb800);
  uVar5 = FUN_004d7fe0(0x10d,0);
  FUN_004d6310(0x22,uVar5,uVar4);
  if (DAT_004f31e4 == '\0') {
    uVar4 = FUN_004d7fe0(0x10c,CONCAT22(extraout_var,DAT_004fb806));
    uVar5 = FUN_004d7fe0(0x109,0);
    FUN_004d6310(0x24,uVar5,uVar4);
    uVar4 = FUN_004d7fe0(0x10c,CONCAT22(extraout_var_00,DAT_004fb804));
    uVar5 = FUN_004d7fe0(0x10b,0);
    FUN_004d6310(0x25,uVar5,uVar4);
    puVar6 = (undefined *)FUN_004d7fe0(0x10c,CONCAT22(extraout_var_01,DAT_004fb802));
  }
  else {
    puVar6 = &DAT_004f31ec;
    uVar4 = FUN_004d7fe0(0x109,0);
    FUN_004d6310(0x24,uVar4,puVar6);
    puVar6 = &DAT_004f31ec;
    uVar4 = FUN_004d7fe0(0x10b,0);
    FUN_004d6310(0x25,uVar4,puVar6);
    puVar6 = &DAT_004f31ec;
  }
  uVar4 = FUN_004d7fe0(0x10a,0);
  FUN_004d6310(0x26,uVar4,puVar6);
  uVar4 = CONCAT22(extraout_var_02,DAT_004f3168);
  if (DAT_004f3168 < 0) {
    uVar4 = 0;
    uVar5 = 5;
  }
  else {
    uVar5 = 0x110;
  }
  uVar4 = FUN_004d7fe0(uVar5,uVar4);
  FUN_004d62f0(0x2c,uVar4);
  uVar4 = FUN_004d7fe0(0x111,CONCAT22(extraout_var_03,DAT_004fb810));
  FUN_004d62f0(0x2f,uVar4);
  return;
}

/* 00426690 | thunk_FUN_00424dd0 | decompiled */
void thunk_FUN_00424dd0(void)

{
  char cVar1;
  short sVar2;
  char *pcVar3;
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
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined2 extraout_var_20;
  undefined2 extraout_var_21;
  short sVar8;
  undefined2 uVar9;
  char *pcVar10;
  undefined4 uVar11;
  
  DAT_004fb814 = 0;
  DAT_004f31e0 = 0;
  pcVar3 = (char *)FUN_004d7fe0(6,0);
  uVar6 = 0xffffffff;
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
  pcVar10 = (char *)&DAT_004fb7e8;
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
  DAT_004fb7f2 = FUN_004d7bd0(1,30000,0);
  DAT_004fb7f4 = 0;
  DAT_004fb7f6 = 3;
  DAT_004fb7fa = 0x14;
  DAT_004fb7f1 = '\0';
  DAT_004fb7f8 = 0x28;
  DAT_004fb7fe = 1;
  DAT_004fb7fc = 0x14;
  DAT_004fb806 = 2;
  DAT_004fb802 = 2;
  DAT_004fb804 = 2;
  DAT_004fb800 = 0;
  DAT_004f31e8 = 0;
  DAT_004fb808 = 0xffff;
  DAT_004fb80a = 0xffff;
  DAT_004fb80c = 0xffff;
  DAT_004fb80e = 0xffff;
  DAT_004fb810 = 0;
  if (DAT_004f9138 == 800) {
    FUN_004e51b0(0x90,800,600);
    uVar11 = 0x3c;
    uVar4 = 0x50;
  }
  else {
    if (DAT_004f9138 != 0x400) goto LAB_00424f09;
    FUN_004e51b0(0x91,0x400,0x300);
    uVar11 = 0x90;
    uVar4 = 0xc0;
  }
  FUN_004e5150(uVar4,uVar11);
LAB_00424f09:
  FUN_004d0930(5,FUN_00425430,&LAB_00425d30,FUN_004260a0,FUN_004261b0,FUN_004261f0,0xffffffff);
  FUN_00426270(1);
  FUN_004d1340();
  FUN_004d1000();
  sVar2 = FUN_004d6450();
  uVar9 = extraout_var_20;
  if (sVar2 == 0) {
    FUN_004b3ef0(&DAT_004fb7e8);
    FUN_004b3f10(CONCAT22(extraout_var,DAT_004fb7f2));
    FUN_004b3f40(CONCAT22(extraout_var_00,DAT_004fb7f4));
    FUN_004b3f70(CONCAT22(extraout_var_01,DAT_004fb7f6));
    FUN_004b3fa0(CONCAT22(extraout_var_02,DAT_004fb7f8));
    FUN_004b3fd0(CONCAT22(extraout_var_03,DAT_004fb7fa));
    FUN_004b4000(CONCAT22(extraout_var_04,DAT_004fb7fc));
    FUN_004b4030(CONCAT22(extraout_var_05,DAT_004fb7fe));
    FUN_004b41b0((short)DAT_004fb7f1);
    FUN_004b4090(CONCAT22(extraout_var_06,DAT_004fb806));
    FUN_004b40c0(CONCAT22(extraout_var_07,DAT_004fb804));
    FUN_004b40f0(CONCAT22(extraout_var_08,DAT_004fb802));
    FUN_004b4120(CONCAT22(extraout_var_09,DAT_004fb800));
    FUN_004b4150(0,CONCAT22(extraout_var_10,DAT_004fb808));
    FUN_004b4150(1,CONCAT22(extraout_var_11,DAT_004fb80a));
    FUN_004b4150(2,CONCAT22(extraout_var_12,DAT_004fb80c));
    FUN_004b4150(3,CONCAT22(extraout_var_13,DAT_004fb80e));
    uVar9 = extraout_var_21;
  }
  FUN_004d68e0(0x17,0,CONCAT22(uVar9,*(short *)(&DAT_004f3182 + DAT_004fb7f6 * 0x10) -
                                     *(short *)(&DAT_004f3180 + DAT_004fb7f6 * 0x10)));
  FUN_004d68e0(0x18,0,*(short *)(&DAT_004f3186 + DAT_004fb7f6 * 0x10) -
                      *(short *)(&DAT_004f3184 + DAT_004fb7f6 * 0x10));
  FUN_004d68e0(0x19,0,*(short *)(&DAT_004f318a + DAT_004fb7f6 * 0x10) -
                      *(short *)(&DAT_004f3188 + DAT_004fb7f6 * 0x10));
  FUN_004d68e0(0x1a,0,*(short *)(&DAT_004f318e + DAT_004fb7f6 * 0x10) -
                      *(short *)(&DAT_004f318c + DAT_004fb7f6 * 0x10));
  FUN_004d1000();
  sVar2 = FUN_004d6450();
  if ((sVar2 == 0) && (DAT_00560958 != '\0')) {
    FUN_004b3f70(DAT_0056097c);
    FUN_004dc1d0(1,0,1);
    uVar9 = extraout_var_14;
    if (DAT_00560989 == '\0') {
      FUN_004b3f10(CONCAT22(extraout_var_14,DAT_00560984));
      FUN_004dc1d0(1,0,1);
      FUN_004b3fa0(CONCAT22(extraout_var_15,DAT_00560986));
      FUN_004dc1d0(1,0,1);
      FUN_004b3fd0(CONCAT22(extraout_var_16,DAT_0056097e));
      FUN_004dc1d0(1,0,1);
      FUN_004b4000(CONCAT22(extraout_var_17,DAT_00560982));
      FUN_004dc1d0(1,0,1);
      FUN_004b4030(CONCAT22(extraout_var_18,DAT_00560980));
      FUN_004dc1d0(1,0,1);
      uVar9 = extraout_var_19;
    }
    FUN_004b41b0(CONCAT22(uVar9,(short)DAT_00560988));
    FUN_004dc1d0(1,0,1);
    FUN_004b4de0((short)DAT_00560989);
    FUN_004dc1d0(1,0,1);
    if (DAT_00560989 != '\0') {
      uVar9 = (undefined2)((uint)pcVar3 >> 0x10);
      sVar8 = (*(short *)(&DAT_004f3182 + DAT_004fb7f6 * 0x10) -
              *(short *)(&DAT_004f3180 + DAT_004fb7f6 * 0x10)) + 1;
      sVar2 = sVar8 / 2;
      uVar4 = FUN_004d7bd0(1,CONCAT22(uVar9,sVar8 - sVar2),
                           *(short *)(&DAT_004f3180 + DAT_004fb7f6 * 0x10) + sVar2 + -1);
      FUN_004b3fa0(uVar4);
      sVar8 = (*(short *)(&DAT_004f3186 + DAT_004fb7f6 * 0x10) -
              *(short *)(&DAT_004f3184 + DAT_004fb7f6 * 0x10)) + 1;
      sVar2 = sVar8 / 2;
      uVar4 = FUN_004d7bd0(1,CONCAT22(uVar9,sVar8 - sVar2),
                           *(short *)(&DAT_004f3184 + DAT_004fb7f6 * 0x10) + sVar2 + -1);
      FUN_004b3fd0(uVar4);
      sVar8 = (*(short *)(&DAT_004f318a + DAT_004fb7f6 * 0x10) -
              *(short *)(&DAT_004f3188 + DAT_004fb7f6 * 0x10)) + 1;
      sVar2 = sVar8 / 2;
      uVar4 = FUN_004d7bd0(1,CONCAT22(uVar9,sVar8 - sVar2),
                           *(short *)(&DAT_004f3188 + DAT_004fb7f6 * 0x10) + sVar2 + -1);
      FUN_004b4000(uVar4);
      iVar5 = DAT_004fb7f6 * 0x10;
      uVar4 = FUN_004d7bd0(1,CONCAT22((short)((uint)iVar5 >> 0x10),
                                      (*(short *)(&DAT_004f318e + iVar5) -
                                      *(short *)(&DAT_004f318c + iVar5)) + 1),
                           *(short *)(&DAT_004f318c + iVar5) + -1);
      FUN_004b4030(uVar4);
      FUN_004dc1d0(1,0,1);
      sVar2 = FUN_004d7bd0(1,3,0xffffffff);
      sVar8 = FUN_004d7bd0(1,3,0xffffffff);
      FUN_004b4090(CONCAT22(uVar9,sVar2 + sVar8));
      FUN_004dc1d0(1,0,1);
      sVar2 = FUN_004d7bd0(1,3,0xffffffff);
      sVar8 = FUN_004d7bd0(1,3,0xffffffff);
      FUN_004b40c0(CONCAT22(uVar9,sVar2 + sVar8));
      FUN_004dc1d0(1,0,1);
      sVar2 = FUN_004d7bd0(1,3,0xffffffff);
      sVar8 = FUN_004d7bd0(1,3,0xffffffff);
      FUN_004b40f0(CONCAT22(uVar9,sVar2 + sVar8));
      FUN_004dc1d0(1,0,1);
    }
    if (((DAT_00560958 != '\0') && (DAT_00560959 != '\0')) && (DAT_0056098a == '\0')) {
      FUN_004b3ed0();
      FUN_004dc1d0(1,0,1);
    }
  }
  return;
}

/* 004266a0 | thunk_FUN_004a4dd0 | decompiled */
void thunk_FUN_004a4dd0(void)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  if (((DAT_004f7630 != '\0') && (sVar1 = FUN_004d6440(), sVar1 < 2)) &&
     (iVar2 = FUN_004d6be0(s_INTRO_INI_004f7644), iVar2 == 0)) {
    DAT_004f7630 = '\0';
    FUN_00417070(s_DLINTRO_SMK_004f7638,0x15,0x97,0xffffffff,0xffffffff,0);
  }
  DAT_004f31e8 = 0;
  FUN_004dee20();
  DAT_004f4418._0_1_ = 0;
  DAT_004fc264 = 0;
  FUN_00444c50(0,0xffffffff,0);
  FUN_00424bf0();
  FUN_00408f20();
  FUN_004ad7d0();
  FUN_00486080();
  if (DAT_004f9138 == 800) {
    FUN_004e51b0(0x8a,800,600);
    uVar5 = 0x3c;
    uVar3 = 0x50;
  }
  else {
    if (DAT_004f9138 != 0x400) goto LAB_004a4eb7;
    FUN_004e51b0(0x8b,0x400,0x300);
    uVar5 = 0x90;
    uVar3 = 0xc0;
  }
  FUN_004e5150(uVar3,uVar5);
LAB_004a4eb7:
  FUN_004d0930(1,&LAB_004a5010,&LAB_004a5640,FUN_004a5730,FUN_004a5840,0,0xffffffff);
  FUN_004a58c0(1,0,0);
  FUN_004d1340();
  FUN_004d1000();
  FUN_004d60b0(0x11,(int)DAT_004f7620);
  uVar3 = FUN_004d7fe0(1,0);
  FUN_004d62f0(0x13,uVar3);
  iVar2 = FUN_004d6be0(s_INTRO_INI_004f7644);
  FUN_004d60b0(0x14,iVar2 == 0);
  FUN_004d6930(0x19,DAT_004f7624);
  FUN_004d60b0(0x16,(int)DAT_004f7628);
  FUN_004d60b0(0x17,(int)DAT_004f762c);
  FUN_004d1340();
  FUN_004d1000();
  if (DAT_005609ca != '\0') {
    DAT_004f7634 = 1;
    FUN_004a5ec0();
    return;
  }
  if (DAT_004f7634 == '\0') {
    sVar1 = FUN_004d6440();
    if (1 < sVar1) {
      uVar8 = 0;
      uVar7 = 0;
      uVar4 = (uint)(ushort)(DAT_004f4440 * 10);
      uVar6 = 1;
      uVar3 = FUN_004d7fe0(0x25,0);
      uVar5 = FUN_004d7fe0(0x1b9,0);
      FUN_004884d0(uVar5,uVar3,uVar4,uVar6,uVar7,uVar8);
    }
    FUN_00401c50();
    DAT_004f7634 = 1;
    FUN_004a5ec0();
    return;
  }
  DAT_00560958 = 0;
  return;
}

/* 004266b0 | FUN_004266b0 | decompiled */
void FUN_004266b0(void)

{
  int iVar1;
  
  FUN_004d0f50();
  iVar1 = FUN_004d0f70();
  if (iVar1 == 0x38) {
    if (DAT_004f4444 == '\0') {
      FUN_004d7050(2);
    }
    else {
      if (DAT_005805e8 != 0x98) {
        if ((DAT_005805ec != (HCURSOR)0x0) && (DAT_005805f0 != 0)) {
          DestroyCursor(DAT_005805ec);
        }
        DAT_005805ec = LoadCursorA(DAT_00580598,(LPCSTR)0x98);
        DAT_005805e8 = 0x98;
        DAT_005805f0 = 1;
      }
      SetCursor(DAT_005805ec);
    }
    DAT_004f31e0 = 1;
    FUN_004d1340();
    FUN_004d1000();
  }
  iVar1 = DAT_004fb7f4 * 0xc;
  if ((&DAT_004f3179)[iVar1] == '\0') {
    DAT_004fb7fe = 0;
  }
  FUN_004c3cd0(&DAT_004fb7e8,
               CONCAT22((short)((uint)iVar1 >> 0x10),*(undefined2 *)(&DAT_004f317a + iVar1)),
               s_GRASS_004f3170 + iVar1);
  DAT_004f31e0 = 0;
  FUN_0046b470();
  return;
}

/* 004267b0 | FUN_004267b0 | decompiled */
void FUN_004267b0(char *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  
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
  pcVar6 = (char *)&DAT_004fb7e8;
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
  iVar2 = FUN_004d0f70();
  if (iVar2 == 0x38) {
    FUN_00426270(0);
    FUN_004d1340();
    FUN_004d1000();
  }
  return;
}

/* 00426810 | FUN_00426810 | decompiled */
void FUN_00426810(short param_1)

{
  int iVar1;
  
  if (param_1 != DAT_004fb7f2) {
    DAT_004fb7f2 = param_1;
    iVar1 = FUN_004d0f70();
    if (iVar1 == 0x38) {
      FUN_00426270(0);
      FUN_004d1340();
      FUN_004d1000();
      return;
    }
  }
  return;
}

/* 00426860 | FUN_00426860 | decompiled */
void FUN_00426860(short param_1)

{
  int iVar1;
  
  if (param_1 != DAT_004fb7f4) {
    DAT_004fb7f4 = param_1;
    iVar1 = FUN_004d0f70();
    if (iVar1 == 0x38) {
      FUN_00426270(0);
      FUN_004d1340();
      FUN_004d1000();
      return;
    }
  }
  return;
}

/* 004268b0 | FUN_004268b0 | decompiled */
void FUN_004268b0(short param_1)

{
  int iVar1;
  short sVar2;
  int iVar3;
  
  if (param_1 != DAT_004fb7f6) {
    iVar3 = param_1 * 0x10;
    sVar2 = *(short *)(&DAT_004f3182 + iVar3);
    if (DAT_004fb7f8 <= *(short *)(&DAT_004f3182 + iVar3)) {
      sVar2 = DAT_004fb7f8;
    }
    DAT_004fb7f8 = *(short *)(&DAT_004f3180 + iVar3);
    if (*(short *)(&DAT_004f3180 + iVar3) <= sVar2) {
      DAT_004fb7f8 = sVar2;
    }
    sVar2 = *(short *)(&DAT_004f3186 + iVar3);
    if (DAT_004fb7fa <= *(short *)(&DAT_004f3186 + iVar3)) {
      sVar2 = DAT_004fb7fa;
    }
    DAT_004fb7fa = *(short *)(&DAT_004f3184 + iVar3);
    if (*(short *)(&DAT_004f3184 + iVar3) <= sVar2) {
      DAT_004fb7fa = sVar2;
    }
    sVar2 = *(short *)(&DAT_004f318a + iVar3);
    if (DAT_004fb7fc <= *(short *)(&DAT_004f318a + iVar3)) {
      sVar2 = DAT_004fb7fc;
    }
    DAT_004fb7fc = *(short *)(&DAT_004f3188 + iVar3);
    if (*(short *)(&DAT_004f3188 + iVar3) <= sVar2) {
      DAT_004fb7fc = sVar2;
    }
    sVar2 = *(short *)(&DAT_004f318e + iVar3);
    if (DAT_004fb7fe <= *(short *)(&DAT_004f318e + iVar3)) {
      sVar2 = DAT_004fb7fe;
    }
    DAT_004fb7fe = *(short *)(&DAT_004f318c + iVar3);
    if (*(short *)(&DAT_004f318c + iVar3) <= sVar2) {
      DAT_004fb7fe = sVar2;
    }
    DAT_004fb7f6 = param_1;
    iVar1 = FUN_004d0f70();
    if (iVar1 == 0x38) {
      FUN_004d68e0(0x17,0,*(short *)(&DAT_004f3182 + iVar3) - *(short *)(&DAT_004f3180 + iVar3));
      FUN_004d68e0(0x18,0,*(short *)(&DAT_004f3186 + iVar3) - *(short *)(&DAT_004f3184 + iVar3));
      FUN_004d68e0(0x19,0,*(short *)(&DAT_004f318a + iVar3) - *(short *)(&DAT_004f3188 + iVar3));
      FUN_004d68e0(0x1a,0,*(short *)(&DAT_004f318e + iVar3) - *(short *)(&DAT_004f318c + iVar3));
      FUN_00426270(0);
      FUN_004d1340();
      FUN_004d1000();
    }
  }
  return;
}

/* 00426a30 | FUN_00426a30 | decompiled */
void FUN_00426a30(undefined2 param_1)

{
  int iVar1;
  
  DAT_004fb7f8 = param_1;
  iVar1 = FUN_004d0f70();
  if (iVar1 == 0x38) {
    FUN_00426270(0);
    FUN_004d1340();
    FUN_004d1000();
    return;
  }
  return;
}

/* 00426a70 | FUN_00426a70 | decompiled */
void FUN_00426a70(undefined2 param_1)

{
  int iVar1;
  
  DAT_004fb7fa = param_1;
  iVar1 = FUN_004d0f70();
  if (iVar1 == 0x38) {
    FUN_00426270(0);
    FUN_004d1340();
    FUN_004d1000();
    return;
  }
  return;
}

/* 00426ab0 | FUN_00426ab0 | decompiled */
void FUN_00426ab0(undefined2 param_1)

{
  int iVar1;
  
  DAT_004fb7fc = param_1;
  iVar1 = FUN_004d0f70();
  if (iVar1 == 0x38) {
    FUN_00426270(0);
    FUN_004d1340();
    FUN_004d1000();
    return;
  }
  return;
}

/* 00426af0 | FUN_00426af0 | decompiled */
void FUN_00426af0(undefined2 param_1)

{
  int iVar1;
  
  DAT_004fb7fe = param_1;
  iVar1 = FUN_004d0f70();
  if (iVar1 == 0x38) {
    FUN_00426270(0);
    FUN_004d1340();
    FUN_004d1000();
    return;
  }
  return;
}

/* 00426b30 | FUN_00426b30 | decompiled */
void FUN_00426b30(short param_1)

{
  int iVar1;
  
  DAT_004fb814 = param_1;
  iVar1 = FUN_004d0f70();
  if (iVar1 == 0x38) {
    FUN_004d6310(0x1c,s__d____004f28a0,(int)param_1);
    FUN_004d6110(0x1b);
    FUN_004d1340();
    FUN_004d1000();
  }
  return;
}

/* 00426b80 | FUN_00426b80 | decompiled */
void FUN_00426b80(undefined1 param_1)

{
  int iVar1;
  
  DAT_004fb7f1 = param_1;
  iVar1 = FUN_004d0f70();
  if (iVar1 == 0x38) {
    FUN_00426270(0);
    FUN_004d1340();
    FUN_004d1000();
    return;
  }
  return;
}

/* 00426bc0 | FUN_00426bc0 | decompiled */
void FUN_00426bc0(undefined1 param_1)

{
  int iVar1;
  
  DAT_004f31e4 = param_1;
  iVar1 = FUN_004d0f70();
  if (iVar1 == 0x38) {
    FUN_00426270(0);
    FUN_004d1340();
    FUN_004d1000();
    return;
  }
  return;
}

/* 00426c00 | FUN_00426c00 | decompiled */
void FUN_00426c00(undefined2 param_1)

{
  int iVar1;
  
  DAT_004fb806 = param_1;
  iVar1 = FUN_004d0f70();
  if (iVar1 == 0x38) {
    FUN_00426270(0);
    FUN_004d1340();
    FUN_004d1000();
    return;
  }
  return;
}

/* 00426c40 | FUN_00426c40 | decompiled */
void FUN_00426c40(undefined2 param_1)

{
  int iVar1;
  
  DAT_004fb804 = param_1;
  iVar1 = FUN_004d0f70();
  if (iVar1 == 0x38) {
    FUN_00426270(0);
    FUN_004d1340();
    FUN_004d1000();
    return;
  }
  return;
}

/* 00426c80 | FUN_00426c80 | decompiled */
void FUN_00426c80(undefined2 param_1)

{
  int iVar1;
  
  DAT_004fb802 = param_1;
  iVar1 = FUN_004d0f70();
  if (iVar1 == 0x38) {
    FUN_00426270(0);
    FUN_004d1340();
    FUN_004d1000();
    return;
  }
  return;
}

/* 00426cc0 | FUN_00426cc0 | decompiled */
void FUN_00426cc0(short param_1)

{
  short sVar1;
  int iVar2;
  
  if (param_1 != DAT_004fb800) {
    DAT_004fb800 = param_1;
    DAT_004f31e8 = '\x01' - (param_1 == 0);
    sVar1 = 0;
    do {
      iVar2 = (int)sVar1;
      sVar1 = sVar1 + 1;
      (&DAT_004fb808)[iVar2] = 0xffff;
    } while (sVar1 < 4);
    switch(DAT_004fb800) {
    case 2:
      DAT_004fb808 = 7;
      break;
    case 5:
      DAT_004fb808 = 0;
      DAT_004fb80a = 2;
      DAT_004fb80c = 4;
      DAT_004fb80e = 6;
      break;
    case 6:
      DAT_004fb808 = 0;
      break;
    case 8:
      DAT_004fb808 = 3;
      DAT_004fb80a = 7;
      break;
    case 9:
      DAT_004fb808 = 5;
      DAT_004fb80a = 2;
    }
    iVar2 = FUN_004d0f70();
    if (iVar2 == 0x38) {
      FUN_00426270(0);
      FUN_004d1340();
      FUN_004d1000();
      return;
    }
  }
  return;
}

/* 00426dd0 | FUN_00426dd0 | decompiled */
void FUN_00426dd0(short param_1,undefined2 param_2)

{
  int iVar1;
  
  (&DAT_004fb808)[param_1] = param_2;
  iVar1 = FUN_004d0f70();
  if (iVar1 == 0x85) {
    FUN_004c10e0();
    FUN_004d1340();
    FUN_004d1000();
    return;
  }
  return;
}

/* 00426e10 | FUN_00426e10 | decompiled */
void FUN_00426e10(undefined2 param_1)

{
  int iVar1;
  
  DAT_004f3168 = param_1;
  iVar1 = FUN_004d0f70();
  if (iVar1 == 0x38) {
    FUN_00426270(0);
    FUN_004d1340();
    FUN_004d1000();
    return;
  }
  return;
}

/* 00426e50 | FUN_00426e50 | decompiled */
void FUN_00426e50(short param_1)

{
  int iVar1;
  
  if (2 < param_1) {
    param_1 = 0;
  }
  DAT_004fb810 = param_1;
  iVar1 = FUN_004d0f70();
  if (iVar1 == 0x38) {
    FUN_00426270(0);
    FUN_004d1340();
    FUN_004d1000();
    return;
  }
  return;
}

/* 00426ea0 | FUN_00426ea0 | decompiled */
void FUN_00426ea0(short param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  
  iVar2 = -1;
  pcVar5 = param_2;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  if ((DAT_004f3e78 != 0) && (param_1 < 0x1e)) {
    if (0x4f < (short)(~(ushort)iVar2 - 1)) {
      param_2[0x4f] = '\0';
    }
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
    pcVar6 = &DAT_004fb818 + param_1 * 0x50;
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
  return;
}

/* 00426f10 | FUN_00426f10 | decompiled */
void FUN_00426f10(void)

{
  bool bVar1;
  short sVar2;
  bool bVar3;
  
  bVar1 = false;
  if (DAT_004f3e78 != 0) {
    FUN_004d61a0(1,0xf,0,0,2);
    sVar2 = 0x1d;
    do {
      if ((&DAT_004fb818)[sVar2 * 0x50] != '\0') {
        bVar1 = true;
        FUN_004d6230(0x27,0x3c,sVar2 * 0xf + 0x50,&DAT_004fb818 + sVar2 * 0x50);
      }
      bVar3 = sVar2 != 0;
      sVar2 = sVar2 + -1;
    } while (bVar3);
    if (bVar1) {
      FUN_0045b920();
    }
  }
  return;
}

/* 00426f80 | FUN_00426f80 | decompiled */
void FUN_00426f80(void)

{
  short sVar1;
  bool bVar2;
  
  sVar1 = 0x1d;
  do {
    (&DAT_004fb818)[sVar1 * 0x50] = 0;
    bVar2 = sVar1 != 0;
    sVar1 = sVar1 + -1;
  } while (bVar2);
  return;
}

/* 00426fa0 | FUN_00426fa0 | decompiled */
void FUN_00426fa0(undefined4 param_1)

{
  if (DAT_004f3e78 != 0) {
    FUN_004dc160(param_1,0);
  }
  return;
}

/* 00426fc0 | FUN_00426fc0 | decompiled */
void FUN_00426fc0(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = (undefined4 *)&DAT_004f3bf0;
  puVar3 = &DAT_004fc1a8;
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar2 = &DAT_00534804;
  puVar3 = &DAT_004fc178;
  for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  *(undefined2 *)puVar3 = *(undefined2 *)puVar2;
  DAT_004fc178._0_1_ = 0xff;
  FUN_004d0a20(7,FUN_00427040,&LAB_00427890,FUN_00427bf0,FUN_00427d00,&DAT_00427d40,0xffffffff,
               0xffffffff,0xffffffff,0);
  FUN_00427d50(1);
  FUN_004d1340();
  FUN_004d1000();
  return;
}

/* 00427040 | FUN_00427040 | decompiled */
uint FUN_00427040(short *param_1)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  short sVar4;
  undefined1 local_60 [32];
  undefined1 local_40 [64];
  
  uVar2 = (int)*param_1 - 3;
  switch(*param_1) {
  case 3:
    uVar2 = *(int *)(param_1 + 2) - 0x2f;
    switch(uVar2) {
    case 0:
      FUN_004b2ed0(&DAT_004fc178);
      FUN_004b51f0(&DAT_004fc1a8);
      uVar2 = FUN_004d0e10();
      return uVar2 & 0xffff0000;
    case 1:
      uVar2 = FUN_004d0e10();
      return uVar2 & 0xffff0000;
    case 2:
      uVar2 = FUN_0043e280(&DAT_004fc178);
      return uVar2 & 0xffff0000;
    case 3:
      uVar2 = FUN_004b7ab0(&DAT_004fc178);
      return uVar2 & 0xffff0000;
    case 4:
      uVar2 = FUN_00424450();
      return uVar2 & 0xffff0000;
    case 5:
      uVar2 = FUN_004441a0();
      return uVar2 & 0xffff0000;
    }
    break;
  case 5:
    if (*(int *)(param_1 + 2) == 0x13) {
      uVar2 = FUN_004d6700();
      return uVar2 & 0xffff0000;
    }
    break;
  case 8:
    uVar2 = *(int *)(param_1 + 2) - 0x13;
    switch(*(int *)(param_1 + 2)) {
    case 0x13:
      for (sVar4 = 0; sVar4 < 8; sVar4 = sVar4 + 1) {
        (&DAT_004fc181)[sVar4] = (char)*(undefined4 *)(param_1 + 4) + '\x01';
      }
      FUN_00427d50(0);
      uVar2 = FUN_004d1340();
      return uVar2 & 0xffff0000;
    case 0x1b:
      for (sVar4 = 0; sVar4 < 8; sVar4 = sVar4 + 1) {
        (&DAT_004fc192)[sVar4] = (short)(*(int *)(param_1 + 4) / 5) * 5;
      }
      FUN_00427d50(0);
      uVar2 = FUN_004d1340();
      return uVar2 & 0xffff0000;
    case 0x20:
      DAT_004fc17c._0_1_ =
           (byte)DAT_004fc17c & 7 ^ (char)*(undefined4 *)(param_1 + 4) * '\b' + 0x90U;
      FUN_00427d50(0);
      uVar2 = FUN_004d1340();
      return uVar2 & 0xffff0000;
    case 0x37:
      DAT_004fc1a8._0_2_ = (undefined2)*(undefined4 *)(param_1 + 4);
      FUN_00427d50(0);
      uVar2 = FUN_004d1340();
      return uVar2 & 0xffff0000;
    }
    break;
  case 0xe:
    FUN_004d1470(*(undefined4 *)(param_1 + 2));
    FUN_004d2d20(local_60,local_40);
    uVar2 = FUN_004c19a0(local_60,local_40,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8)
                        );
    return uVar2 & 0xffff0000;
  case 0x11:
    uVar2 = *(int *)(param_1 + 2) - 2;
    switch(*(int *)(param_1 + 2)) {
    case 2:
      DAT_004fc178._2_1_ =
           DAT_004fc178._2_1_ ^ ((byte)*(undefined4 *)(param_1 + 4) ^ DAT_004fc178._2_1_) & 1;
      FUN_00427d50(0);
      uVar2 = FUN_004d1340();
      return uVar2 & 0xffff0000;
    case 3:
      DAT_004fc178._2_1_ =
           DAT_004fc178._2_1_ ^ ((char)*(undefined4 *)(param_1 + 4) << 2 ^ DAT_004fc178._2_1_) & 4;
      FUN_00427d50(0);
      uVar2 = FUN_004d1340();
      return uVar2 & 0xffff0000;
    case 4:
      DAT_004fc178._2_1_ =
           DAT_004fc178._2_1_ ^
           ((char)*(undefined4 *)(param_1 + 4) * '\x02' ^ DAT_004fc178._2_1_) & 2;
      FUN_00427d50(0);
      uVar2 = FUN_004d1340();
      return uVar2 & 0xffff0000;
    case 5:
      DAT_004fc17f = DAT_004fc17f ^ ((char)*(undefined4 *)(param_1 + 4) << 5 ^ DAT_004fc17f) & 0x20;
      FUN_00427d50(0);
      uVar2 = FUN_004d1340();
      return uVar2 & 0xffff0000;
    case 6:
      DAT_004fc178._2_1_ =
           DAT_004fc178._2_1_ ^
           ((char)*(undefined4 *)(param_1 + 4) << 4 ^ DAT_004fc178._2_1_) & 0x10;
      FUN_00427d50(0);
      uVar2 = FUN_004d1340();
      return uVar2 & 0xffff0000;
    case 7:
      DAT_004fc178._2_1_ =
           DAT_004fc178._2_1_ ^
           ((char)*(undefined4 *)(param_1 + 4) << 5 ^ DAT_004fc178._2_1_) & 0x20;
      FUN_00427d50(0);
      uVar2 = FUN_004d1340();
      return uVar2 & 0xffff0000;
    case 9:
      DAT_004fc17e = DAT_004fc17e ^ ((byte)*(undefined4 *)(param_1 + 4) ^ DAT_004fc17e) & 1;
      FUN_00427d50(0);
      uVar2 = FUN_004d1340();
      return uVar2 & 0xffff0000;
    case 0x11:
      if (*(int *)(param_1 + 4) == 0) {
        DAT_004fc189 = 0;
        DAT_004fc18d = 0;
      }
      else {
        DAT_004fc189 = 0x1010101;
        DAT_004fc18d = 0x1010101;
      }
      DAT_004fc17c._1_1_ = DAT_004fc17c._1_1_ & 0xbf;
      FUN_00427d50(0);
      uVar2 = FUN_004d1340();
      return uVar2 & 0xffff0000;
    case 0x1c:
      DAT_004fc17c._0_1_ =
           (byte)DAT_004fc17c ^
           ((char)*(undefined4 *)(param_1 + 4) * '\x02' ^ (byte)DAT_004fc17c) & 2;
      FUN_00427d50(0);
      uVar2 = FUN_004d1340();
      return uVar2 & 0xffff0000;
    case 0x1d:
      DAT_004fc17c._0_1_ =
           (byte)DAT_004fc17c ^ ((byte)*(undefined4 *)(param_1 + 4) ^ (byte)DAT_004fc17c) & 1;
      FUN_00427d50(0);
      uVar2 = FUN_004d1340();
      return uVar2 & 0xffff0000;
    case 0x23:
      DAT_004fc17f = DAT_004fc17f ^ ((char)*(undefined4 *)(param_1 + 4) << 3 ^ DAT_004fc17f) & 8;
      FUN_00427d50(0);
      uVar2 = FUN_004d1340();
      return uVar2 & 0xffff0000;
    case 0x24:
      DAT_004fc17f = DAT_004fc17f ^ ((char)*(undefined4 *)(param_1 + 4) << 4 ^ DAT_004fc17f) & 0x10;
      FUN_00427d50(0);
      uVar2 = FUN_004d1340();
      return uVar2 & 0xffff0000;
    case 0x25:
      DAT_004fc17f = DAT_004fc17f ^ ((char)*(undefined4 *)(param_1 + 4) << 6 ^ DAT_004fc17f) & 0x40;
      FUN_00427d50(0);
      uVar2 = FUN_004d1340();
      return uVar2 & 0xffff0000;
    case 0x26:
      DAT_004fc17f = DAT_004fc17f & 0x7f ^ (char)*(undefined4 *)(param_1 + 4) << 7;
      FUN_00427d50(0);
      uVar2 = FUN_004d1340();
      return uVar2 & 0xffff0000;
    case 0x27:
      DAT_004fc180 = DAT_004fc180 ^ ((byte)*(undefined4 *)(param_1 + 4) ^ DAT_004fc180) & 1;
      FUN_00427d50(0);
      uVar2 = FUN_004d1340();
      return uVar2 & 0xffff0000;
    case 0x28:
      DAT_004fc180 = DAT_004fc180 ^ ((char)*(undefined4 *)(param_1 + 4) * '\x02' ^ DAT_004fc180) & 2
      ;
      FUN_00427d50(0);
      uVar2 = FUN_004d1340();
      return uVar2 & 0xffff0000;
    case 0x2e:
      DAT_004fc178._3_1_ =
           DAT_004fc178._3_1_ ^
           ((char)*(undefined4 *)(param_1 + 4) * '\x02' ^ DAT_004fc178._3_1_) & 2;
      FUN_00427d50(0);
      uVar2 = FUN_004d1340();
      return uVar2 & 0xffff0000;
    case 0x38:
      DAT_004fc1b0 = (undefined1)param_1[4];
      FUN_00427d50(0);
      uVar2 = FUN_004d1340();
      return uVar2 & 0xffff0000;
    case 0x39:
      DAT_004fc1ba = (undefined1)param_1[4];
      FUN_00427d50(0);
      uVar2 = FUN_004d1340();
      return uVar2 & 0xffff0000;
    case 0x3a:
      DAT_004fc17c._1_1_ =
           DAT_004fc17c._1_1_ ^
           ((char)*(undefined4 *)(param_1 + 4) << 6 ^ DAT_004fc17c._1_1_) & 0x40;
      DAT_004fc189 = 0;
      DAT_004fc18d = 0;
      FUN_00427d50(0);
      uVar2 = FUN_004d1340();
      return uVar2 & 0xffff0000;
    }
    break;
  case 0x12:
    iVar1 = *(int *)(param_1 + 2);
    uVar2 = iVar1 - 10;
    cVar3 = (char)iVar1;
    switch(iVar1) {
    case 10:
    case 0xb:
      DAT_004fc17e = DAT_004fc17e ^ (cVar3 * '\x02' + 4U ^ DAT_004fc17e) & 6;
      FUN_00427d50(0);
      uVar2 = FUN_004d1340();
      return uVar2 & 0xffff0000;
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x10:
      DAT_004fc17c._1_1_ = DAT_004fc17c._1_1_ ^ (cVar3 * '\b' + 0x18U ^ DAT_004fc17c._1_1_) & 0x38;
      FUN_00427d50(0);
      uVar2 = FUN_004d1340();
      return uVar2 & 0xffff0000;
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x18:
      DAT_004fc17c._1_1_ = DAT_004fc17c._1_1_ ^ (cVar3 + 3U ^ DAT_004fc17c._1_1_) & 7;
      FUN_00427d50(0);
      uVar2 = FUN_004d1340();
      return uVar2 & 0xffff0000;
    case 0x2a:
    case 0x2b:
    case 0x2c:
      DAT_004fc17f = DAT_004fc17f ^ (cVar3 * '\x02' + 4U ^ DAT_004fc17f) & 6;
      FUN_00427d50(0);
      uVar2 = FUN_004d1340();
    }
  }
  return uVar2 & 0xffff0000;
}

/* 00427bf0 | FUN_00427bf0 | decompiled */
void FUN_00427bf0(undefined4 param_1,undefined4 param_2)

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

/* 00427d00 | FUN_00427d00 | decompiled */
void FUN_00427d00(short param_1)

{
  if (param_1 == 2) {
    FUN_004d0fa0();
    return;
  }
  if (param_1 != 4) {
    if (param_1 != 6) {
      return;
    }
    FUN_00427d50(0);
    FUN_004d1340();
    FUN_004d1000();
    return;
  }
  return;
}

/* 00427d50 | FUN_00427d50 | decompiled */
void FUN_00427d50(void)

{
  short sVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined2 uVar4;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  ushort uVar5;
  ushort uVar6;
  short sVar7;
  int iVar8;
  
  uVar2 = FUN_004d60b0(0x3a,(DAT_004fc17c._1_1_ & 0x40) >> 6);
  uVar3 = CONCAT31((int3)((uint)uVar2 >> 8),DAT_004fc17c._1_1_) & 0xffffff38;
  if ((char)uVar3 != '\x18') {
    FUN_004d62f0(0x12,&DAT_004f20bc);
    FUN_004d6930(0x13,0);
    goto LAB_00427e95;
  }
  uVar4 = (undefined2)(uVar3 >> 0x10);
  sVar1 = 1;
  uVar5 = (ushort)(byte)DAT_004fc189;
  uVar6 = (ushort)DAT_004fc181;
  do {
    iVar8 = (int)sVar1;
    if ((&DAT_0052efa8)[iVar8 * 0x1f8] != '\0') {
      if (*(byte *)((int)&DAT_004fc189 + iVar8) != uVar5) {
        uVar5 = 0xffff;
      }
      if ((&DAT_004fc181)[iVar8] != uVar6) {
        uVar6 = 0xffff;
      }
    }
    sVar1 = sVar1 + 1;
  } while (sVar1 < 8);
  if (uVar5 == 0xffff) {
    uVar2 = 0;
LAB_00427dee:
    FUN_004d60b0(0x11,uVar2);
    uVar4 = extraout_var;
  }
  else {
    if (uVar5 == 0) {
      uVar2 = 0;
      goto LAB_00427dee;
    }
    if (uVar5 == 1) {
      uVar2 = 1;
      goto LAB_00427dee;
    }
  }
  if ((short)uVar6 < 1) {
    FUN_004d6930(0x13,0);
    uVar2 = FUN_004d7fe0(0x158,2);
    FUN_004d62f0(0x12,uVar2);
  }
  else {
    FUN_004d6930(0x13,CONCAT22(uVar4,uVar6 - 1));
    iVar8 = (int)(short)uVar6;
    if (uVar6 == 1) {
      uVar2 = FUN_004d7fe0(0x158,0);
      FUN_004d6310(0x12,uVar2,iVar8);
    }
    else {
      uVar2 = FUN_004d7fe0(0x158,1);
      FUN_004d6310(0x12,uVar2);
    }
  }
LAB_00427e95:
  if ((DAT_004fc17c._1_1_ & 7) == 3) {
    sVar7 = 1;
    sVar1 = DAT_004fc192;
    do {
      if (((&DAT_0052efa8)[sVar7 * 0x1f8] != '\0') &&
         ((uint)(ushort)(&DAT_004fc192)[sVar7] != (int)sVar1)) {
        sVar1 = -1;
      }
      sVar7 = sVar7 + 1;
    } while (sVar7 < 8);
    if (sVar1 < 0) {
      FUN_004d6930(0x1b,0);
      uVar2 = FUN_004d7fe0(0x159,2);
      FUN_004d62f0(0x1a,uVar2);
    }
    else {
      iVar8 = (int)sVar1;
      sVar7 = FUN_004d6950(0x1b);
      if ((sVar7 / 5) * 5 != iVar8) {
        FUN_004d6930(0x1b,sVar1);
      }
      if (sVar1 == 1) {
        uVar2 = FUN_004d7fe0(0x159,0);
        FUN_004d6310(0x1a,uVar2,iVar8);
      }
      else {
        uVar2 = FUN_004d7fe0(0x159,1);
        FUN_004d6310(0x1a,uVar2);
      }
    }
  }
  else {
    FUN_004d62f0(0x1a,&DAT_004f20bc);
    FUN_004d6930(0x1b,0);
  }
  FUN_004d60b0(2,DAT_004fc178._2_1_ & 1);
  FUN_004d60b0(5,(DAT_004fc17f & 0x20) >> 5);
  FUN_004d60b0(4,(DAT_004fc178._2_1_ & 2) >> 1);
  FUN_004d60b0(3,(DAT_004fc178._2_1_ & 4) >> 2);
  FUN_004d60b0(6,(DAT_004fc178._2_1_ & 0x10) >> 4);
  FUN_004d60b0(7,(DAT_004fc178._2_1_ & 0x20) >> 5);
  FUN_004d60b0(9,DAT_004fc17e & 1);
  FUN_004d60b0(0x1d,(byte)DAT_004fc17c & 1);
  FUN_004d60b0(0x1c,((byte)DAT_004fc17c & 2) >> 1);
  FUN_004d6930(0x20,((byte)DAT_004fc17c >> 3) - 0x12);
  FUN_004d6310(0x1f,&DAT_004f2090,(byte)DAT_004fc17c >> 3);
  FUN_004d60b0(0x2e,(DAT_004fc178._3_1_ & 2) >> 1);
  FUN_004d60b0(0x25,(DAT_004fc17f & 0x40) >> 6);
  FUN_004d60b0(0x23,(DAT_004fc17f & 8) >> 3);
  FUN_004d60b0(0x27,DAT_004fc180 & 1);
  FUN_004d60b0(0x24,(DAT_004fc17f & 0x10) >> 4);
  FUN_004d60b0(0x28,(DAT_004fc180 & 2) >> 1);
  FUN_004d60b0(0x26,DAT_004fc17f >> 7);
  FUN_004d6930(0x37,CONCAT22(extraout_var_00,(short)DAT_004fc1a8));
  FUN_004d6310(0x36,&DAT_004f2090,(int)(short)DAT_004fc1a8);
  FUN_004d60b0(0x38,(int)DAT_004fc1b0);
  FUN_004d60b0(0x39,(int)DAT_004fc1ba);
  return;
}

/* 004281b0 | FUN_004281b0 | decompiled */
void FUN_004281b0(short param_1,short param_2)

{
  undefined2 extraout_var;
  short local_8;
  short local_6;
  short local_4;
  short local_2;
  
  DAT_004fc1c0 = 0xffff;
  if ((param_1 < 0) || (param_2 < 0)) {
    FUN_0045ada0(&local_6,&local_2,&local_8,&local_4,0,0);
    param_1 = local_6 + local_8 / 2;
    param_2 = (short)((int)local_4 / 2) + local_2;
  }
  DAT_004fc1c0 = FUN_0043f720(param_1,param_2,1);
  FUN_00415150(0,0,200,0xfa,0,1);
  FUN_004153b0(0xf,CONCAT22(extraout_var,DAT_004fc1c0));
  FUN_004d0a20(0x41,FUN_004282b0,&LAB_00428440,FUN_00428470,FUN_00428580,FUN_004285c0,0xffffffff,
               0xffffffff,0xffffffff,1);
  FUN_00428660(1);
  FUN_004d1340();
  FUN_004d1000();
  return;
}

/* 004282b0 | FUN_004282b0 | decompiled */
uint FUN_004282b0(short *param_1)

{
  uint uVar1;
  undefined2 extraout_var;
  undefined2 local_64;
  undefined2 uStack_62;
  undefined2 local_60 [16];
  undefined1 local_40 [64];
  
  uVar1 = (int)*param_1 - 3;
  switch(*param_1) {
  case 3:
    uVar1 = *(uint *)(param_1 + 2);
    if (uVar1 == 7) {
      uVar1 = FUN_004d0e10();
      return uVar1 & 0xffff0000;
    }
    if (uVar1 != 8) {
      return uVar1 & 0xffff0000;
    }
    uVar1 = FUN_004ae7e0(*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8),0);
    return uVar1 & 0xffff0000;
  case 4:
  case 0xb:
    if (*(int *)(param_1 + 2) == 9) {
      FUN_00411130(CONCAT22((short)((uint)&local_64 >> 0x10),param_1[10]),param_1[0xc],&uStack_62,
                   &local_64,0,0);
      uVar1 = FUN_0043f720(CONCAT22(local_60[0],uStack_62),CONCAT22(uStack_62,local_64),1);
      if ((short)uVar1 != DAT_004fc1c0) {
        DAT_004fc1c0 = (short)uVar1;
        FUN_00428660(1);
        FUN_004153b0(0xf,CONCAT22(extraout_var,DAT_004fc1c0));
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
  case 0xe:
    FUN_004d1470(*(undefined4 *)(param_1 + 2));
    FUN_004d2d20(local_60,local_40);
    uVar1 = FUN_004c19a0(local_60,local_40,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8)
                        );
  }
  return uVar1 & 0xffff0000;
}

/* 00428470 | FUN_00428470 | decompiled */
void FUN_00428470(undefined4 param_1,undefined4 param_2)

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

/* 00428580 | FUN_00428580 | decompiled */
void FUN_00428580(short param_1)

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

/* 004285c0 | FUN_004285c0 | decompiled */
void FUN_004285c0(int param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  char cVar2;
  
  if (param_1 == 2) {
    FUN_004152c0(0,param_2,param_3);
    return;
  }
  if (param_1 != 3) {
    return;
  }
  if (-1 < DAT_004fc1c0) {
    bVar1 = (&DAT_005531c2)[DAT_004fc1c0 * 0x96];
    cVar2 = (&DAT_005531c3)[DAT_004fc1c0 * 0x96];
    FUN_004d1110(param_2,param_3,0x30,0x30);
    FUN_004d6640(0x50,(short)(ushort)bVar1 * 0x30,(short)cVar2 * 0xc0,0x30,0x30,param_2,param_3);
  }
  return;
}

/* 00428660 | FUN_00428660 | decompiled */
void FUN_00428660(void)

{
  short sVar1;
  undefined4 uVar2;
  undefined2 extraout_var;
  undefined1 uVar3;
  undefined1 local_50 [80];
  
  if (DAT_004fc1c0 < 0) {
    FUN_004d62f0(4,&DAT_004f20bc);
    FUN_004d62f0(5,&DAT_004f20bc);
    FUN_004d62f0(10,&DAT_004f20bc);
    FUN_004d62f0(0xc,&DAT_004f20bc);
    FUN_004d6390(6,&DAT_004f20bc);
    FUN_004d6110(3);
    FUN_004d6110(2);
    return;
  }
  uVar3 = (&DAT_005531c3)[DAT_004fc1c0 * 0x96] == '\0';
  if ((&DAT_00554ea4)[(uint)(byte)(&DAT_005531c2)[DAT_004fc1c0 * 0x96] * 0x2e] == '\0') {
    uVar3 = 2;
  }
  FUN_00489d00(&DAT_00554e94 + (uint)(byte)(&DAT_005531c2)[DAT_004fc1c0 * 0x96] * 0x2e,1,local_50);
  FUN_004d62f0(4,&DAT_00553132 + DAT_004fc1c0 * 0x96);
  FUN_004d62f0(5,local_50);
  uVar2 = FUN_004d7fe0(0xa6,uVar3);
  FUN_004d62f0(10,uVar2);
  FUN_004d6390(6,(int)&DAT_00553142 + DAT_004fc1c0 * 0x96);
  FUN_004d6110(3);
  FUN_004d6110(2);
  sVar1 = FUN_0043f810(CONCAT22(extraout_var,DAT_004fc1c0));
  if (-1 < sVar1) {
    FUN_004d62f0(0xc,&DAT_005302a8 + sVar1 * 0xde);
    return;
  }
  FUN_004d62f0(0xc,s_Nowhere_004f31f8);
  return;
}

/* 00428800 | FUN_00428800 | decompiled */
void FUN_00428800(void)

{
  int iVar1;
  short *psVar2;
  short sVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  if (0 < (short)(&DAT_005658d8)[DAT_00530160 * 0x278]) {
    DAT_004fc1c4 = (undefined4 *)FUN_004d80a0(0x3c);
    if (DAT_004fc1c4 != (undefined4 *)0x0) {
      puVar4 = (undefined4 *)&DAT_005688e8;
      puVar5 = DAT_004fc1c4;
      for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
      sVar3 = 0;
      if (0 < *(short *)((int)DAT_004fc1c4 + 0x3a)) {
        do {
          iVar1 = (int)sVar3;
          sVar3 = sVar3 + 1;
          psVar2 = (short *)(iVar1 * 2 + (int)DAT_004fc1c4);
          psVar2[8] = (ushort)(byte)(&DAT_005482d2)[*psVar2 * 0x1c];
        } while (sVar3 < *(short *)((int)DAT_004fc1c4 + 0x3a));
      }
      DAT_004fc1d0 = 0;
      FUN_00429180();
      FUN_00429340();
      FUN_004d0a20(0xe,FUN_004288f0,FUN_00428a70,FUN_00428b00,FUN_00428c10,FUN_00428ca0,0xffffffff,
                   0xffffffff,0xffffffff,1);
      FUN_00428d30(1);
      FUN_004d1340();
      FUN_004d1000();
    }
  }
  return;
}

/* 004288f0 | FUN_004288f0 | decompiled */
uint FUN_004288f0(short *param_1)

{
  uint uVar1;
  undefined2 uVar3;
  int iVar2;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 local_60 [16];
  undefined1 local_20 [32];
  
  uVar1 = (int)*param_1 - 3;
  switch(*param_1) {
  case 3:
    iVar2 = *(int *)(param_1 + 2);
    uVar1 = iVar2 - 0x41;
    uVar3 = (undefined2)((uint)iVar2 >> 0x10);
    switch(iVar2) {
    case 0x41:
    case 0x42:
    case 0x43:
    case 0x44:
    case 0x45:
    case 0x46:
    case 0x47:
    case 0x48:
      uVar1 = FUN_00429690(CONCAT22(uVar3,(short)iVar2 + -0x41));
      return uVar1 & 0xffff0000;
    case 0x49:
    case 0x4a:
    case 0x4b:
    case 0x4c:
    case 0x4d:
    case 0x4e:
    case 0x4f:
    case 0x50:
      uVar1 = FUN_004295c0(CONCAT22(uVar3,(short)iVar2 + -0x49));
      return uVar1 & 0xffff0000;
    case 0x51:
      puVar4 = DAT_004fc1c4;
      puVar5 = local_60;
      for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
      FUN_004d0e10();
      uVar1 = FUN_004b3880(local_60);
      return uVar1 & 0xffff0000;
    case 0x52:
      uVar1 = FUN_004d0e10();
      return uVar1 & 0xffff0000;
    case 0x53:
      uVar1 = FUN_004293e0();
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
    FUN_004d1470(*(undefined4 *)(param_1 + 2));
    FUN_004d2d20(local_20,local_60);
    uVar1 = FUN_004c19a0(local_20,local_60,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8)
                        );
  }
  return uVar1 & 0xffff0000;
}

/* 00428a70 | FUN_00428a70 | decompiled */
void FUN_00428a70(void)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  
  sVar1 = 0;
  do {
    iVar2 = (int)sVar1;
    if (sVar1 < *(short *)(DAT_004fc1c4 + 0x3a)) {
      FUN_004d5f70(iVar2 + 0x49,0);
      uVar3 = 0;
    }
    else {
      FUN_004d5f70(iVar2 + 0x49,2);
      uVar3 = 2;
    }
    sVar1 = sVar1 + 1;
    FUN_004d5f70(iVar2 + 0x41,uVar3);
  } while (sVar1 < 8);
  if (*(short *)(DAT_004fc1c4 + 0x3a) < 2) {
    uVar3 = 2;
  }
  else {
    uVar3 = 0;
  }
  FUN_004d5f70(0x53,uVar3);
  FUN_004d5f70(0x51,0);
  FUN_004d5f70(0x52,0);
  FUN_004d1000();
  return;
}

/* 00428b00 | FUN_00428b00 | decompiled */
void FUN_00428b00(undefined4 param_1,undefined4 param_2)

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

/* 00428c10 | FUN_00428c10 | decompiled */
void FUN_00428c10(short param_1)

{
  if (param_1 == 2) {
    FUN_004d5f50(0x53);
    FUN_004d5f50(0x51);
    FUN_004d5f50(0x52);
    FUN_004d0fc0();
    return;
  }
  if (param_1 != 4) {
    if (param_1 != 6) {
      return;
    }
    if (DAT_004fc1d0 != '\0') {
      FUN_00429840(DAT_004fc1c8,DAT_004fc1cc);
    }
    FUN_00429810();
    FUN_004d1340();
    FUN_004d1000();
    return;
  }
  FUN_004d80c0(DAT_004fc1c4);
  return;
}

/* 00428ca0 | FUN_00428ca0 | decompiled */
void FUN_00428ca0(int param_1,undefined4 param_2,undefined4 param_3)

{
  short sVar1;
  int iVar2;
  int iVar3;
  
  if ((0 < param_1) && (param_1 < 9)) {
    sVar1 = (short)param_1 + -1;
    if (*(short *)(DAT_004fc1c4 + 0x3a) <= sVar1) {
      FUN_004d6130(0x2a,param_2,param_3);
      return;
    }
    iVar3 = (int)sVar1;
    if (*(char *)(DAT_004fc1c4 + 0x20 + iVar3) == '\0') {
      iVar2 = *(short *)(DAT_004fc1c4 + 0x10 + iVar3 * 2) + 0x22;
    }
    else {
      iVar2 = DAT_00530160 + 0x2b;
    }
    FUN_0045b020(param_2,param_3,
                 CONCAT22((short)((uint)DAT_004fc1c4 >> 0x10),
                          *(undefined2 *)(DAT_004fc1c4 + iVar3 * 2)),0xffffffff,iVar2,0,0xffffffff,0
                 ,0,0,0,0,0);
  }
  return;
}

/* 00428d30 | FUN_00428d30 | decompiled */
void FUN_00428d30(void)

{
  char cVar1;
  short sVar2;
  short sVar3;
  undefined1 uVar4;
  ushort uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined2 extraout_var;
  ushort uVar10;
  int iVar11;
  char *pcVar12;
  char *pcVar13;
  undefined4 uVar14;
  ushort local_9c;
  short local_98;
  undefined1 local_94 [3];
  char local_91;
  char local_90;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  char local_78 [40];
  undefined1 local_50 [80];
  
  local_9c = 0;
  local_98 = 0;
  do {
    iVar11 = (int)local_98;
    FUN_004d6110(iVar11 + 1);
    sVar3 = DAT_00530160;
    if (local_98 < *(short *)(DAT_004fc1c4 + 0x3a)) {
      sVar2 = *(short *)(DAT_004fc1c4 + iVar11 * 2);
      iVar6 = (int)sVar2;
      uVar10 = (&DAT_005482d6)[iVar6 * 0xe] & 0x1f;
      uVar5 = ((&DAT_005482da)[iVar6 * 0xe] & 0x3f00) >> 8;
      FUN_004670e0(CONCAT22(extraout_var,sVar2),0,local_94);
      if (((byte)(&DAT_005482d6)[iVar6 * 0xe] & 0x1f) == 0x10) {
        FUN_004d62f0(iVar11 + 9,&DAT_0054f02c + (short)uVar5 * 0xb8);
        local_9c = (ushort)((byte)(&DAT_0054f02a)[(short)uVar5 * 0xb8] >> 6);
      }
      else {
        FUN_004d62f0(iVar11 + 9,&DAT_00534888 + (sVar3 * 0x10 + (int)(short)uVar10) * 0xfc);
      }
      uVar7 = (uint)(((&DAT_005482d6)[iVar6 * 0xe] & 0x1e00) >> 9);
      if ((uVar7 == (int)local_91) || (*(char *)(DAT_004fc1c4 + 0x20 + iVar11) == '\0')) {
        FUN_004d6310(iVar11 + 0x11,&DAT_004f2090,uVar7);
      }
      else {
        FUN_004d6310(iVar11 + 0x11,s__d___d__004f3200,uVar7,(int)local_91);
      }
      uVar7 = (uint)((ushort)(&DAT_005482d6)[iVar6 * 0xe] >> 0xd);
      if ((uVar7 == (int)local_90) || (*(char *)(DAT_004fc1c4 + 0x20 + iVar11) == '\0')) {
        FUN_004d6310(iVar11 + 0x19,&DAT_004f2090,uVar7);
      }
      else {
        FUN_004d6310(iVar11 + 0x19,s__d___d__004f3200,uVar7,(int)local_90);
      }
      FUN_004d6310(iVar11 + 0x21,&DAT_004f2090,((&DAT_005482d8)[iVar6 * 0xe] & 0x7f00) >> 8);
      if (uVar10 == 0x10) {
        if (((&DAT_0054f02b)[(short)uVar5 * 0xb8] & 1) == 0) {
          uVar4 = (&DAT_0053d756)[((int)(short)local_9c + sVar3 * 4) * 0x564];
        }
        else {
          uVar4 = 4;
        }
      }
      else {
        uVar4 = (&DAT_00534968)[(sVar3 * 0x10 + (int)(short)uVar10) * 0xfc];
      }
      switch(uVar4) {
      case 0:
        uVar14 = 0;
        break;
      case 1:
        uVar14 = 0x37;
        break;
      case 2:
        uVar14 = 0x38;
        break;
      case 3:
        uVar14 = 0x39;
        break;
      case 4:
        uVar14 = 0x3a;
        break;
      default:
        goto switchD_00428fd4_default;
      }
      FUN_004d60f0(iVar11 + 0x29,uVar14);
switchD_00428fd4_default:
      if (uVar10 == 0x10) {
        iVar6 = (int)(short)local_9c + sVar3 * 4;
        iVar8 = iVar6 * 0x564;
        FUN_004675e0(&DAT_0053d74c + iVar8,
                     CONCAT22((short)((uint)(iVar6 * 5) >> 0x10),
                              (ushort)(byte)(&DAT_0053d755)[iVar8]),local_50,0);
        iVar6 = (int)(short)uVar5;
        local_84 = *(undefined4 *)(&DAT_0054f042 + iVar6 * 0xb8);
        local_80 = *(undefined4 *)(&DAT_0054f046 + iVar6 * 0xb8);
        local_88 = *(undefined4 *)(&DAT_0054f03e + iVar6 * 0xb8);
        local_7c = *(undefined4 *)(&DAT_0054f04a + iVar6 * 0xb8);
      }
      else {
        iVar8 = sVar3 * 0x10 + (int)(short)uVar10;
        iVar6 = iVar8 * 0xfc;
        FUN_004675e0(&DAT_0053495e + iVar8 * 0xfc,
                     CONCAT22((short)((uint)(iVar8 * 0x3f) >> 0x10),
                              (ushort)(byte)(&DAT_00534967)[iVar6]),local_50,0);
        local_84 = *(undefined4 *)(&DAT_00534972 + iVar6);
        local_88 = *(undefined4 *)(&DAT_0053496e + iVar6);
        local_80 = *(undefined4 *)(&DAT_00534976 + iVar6);
        local_7c = *(undefined4 *)(&DAT_0053497a + iVar6);
      }
      FUN_004d62f0(iVar11 * 2 + 0x31,local_50);
      if ((short)local_88 == 0) {
        pcVar13 = (char *)FUN_004d7fe0(0xe,0);
        uVar7 = 0xffffffff;
        do {
          pcVar12 = pcVar13;
          if (uVar7 == 0) break;
          uVar7 = uVar7 - 1;
          pcVar12 = pcVar13 + 1;
          cVar1 = *pcVar13;
          pcVar13 = pcVar12;
        } while (cVar1 != '\0');
        uVar7 = ~uVar7;
        pcVar13 = pcVar12 + -uVar7;
        pcVar12 = local_78;
        for (uVar9 = uVar7 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
          *(undefined4 *)pcVar12 = *(undefined4 *)pcVar13;
          pcVar13 = pcVar13 + 4;
          pcVar12 = pcVar12 + 4;
        }
        for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
          *pcVar12 = *pcVar13;
          pcVar13 = pcVar13 + 1;
          pcVar12 = pcVar12 + 1;
        }
      }
      else {
        FUN_00489d00(&local_88,1,local_78);
      }
      pcVar13 = local_78;
    }
    else {
      FUN_004d60f0(iVar11 + 0x29,0);
      FUN_004d62f0(iVar11 + 9,&DAT_004f20bc);
      FUN_004d62f0(iVar11 + 0x11,&DAT_004f20bc);
      FUN_004d62f0(iVar11 + 0x19,&DAT_004f20bc);
      FUN_004d62f0(iVar11 + 0x21,&DAT_004f20bc);
      FUN_004d62f0(iVar11 * 2 + 0x31,&DAT_004f20bc);
      pcVar13 = (char *)&DAT_004f20bc;
    }
    FUN_004d62f0((iVar11 + 0x19) * 2,pcVar13);
    local_98 = local_98 + 1;
    if (7 < local_98) {
      FUN_004d1000();
      return;
    }
  } while( true );
}

/* 00429180 | FUN_00429180 | decompiled */
void FUN_00429180(void)

{
  short *psVar1;
  undefined2 *puVar2;
  undefined1 uVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  undefined2 uVar7;
  short sVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined1 *puVar14;
  short local_16;
  
  iVar10 = FUN_0043fdd0(DAT_00530160);
  iVar9 = DAT_004fc1c4;
  sVar4 = *(short *)(DAT_004fc1c4 + 0x3a);
  local_16 = 1;
  iVar11 = DAT_004fc1c4 + 0x10;
  iVar12 = DAT_004fc1c4 + 0x20;
  if (1 < sVar4) {
    do {
      iVar13 = (int)local_16;
      sVar5 = *(short *)(iVar9 + 0xe + iVar13 * 2);
      sVar6 = *(short *)(iVar11 + iVar13 * 2);
      sVar8 = local_16;
      if ((((sVar6 < sVar5) && (*(char *)(iVar12 + iVar13) != '\0')) || (sVar5 < sVar6)) ||
         ((sVar5 == sVar6 &&
          (psVar1 = (short *)(iVar9 + iVar13 * 2),
          *(short *)(iVar10 + ((ushort)(&DAT_005482d6)[psVar1[-1] * 0xe] & 0x1f) * 2) <
          *(short *)(iVar10 + ((ushort)(&DAT_005482d6)[*psVar1 * 0xe] & 0x1f) * 2))))) {
        for (; 0 < sVar8; sVar8 = sVar8 + -1) {
          iVar13 = (int)sVar8;
          psVar1 = (short *)(iVar11 + iVar13 * 2);
          sVar5 = psVar1[-1];
          sVar6 = *psVar1;
          if (((sVar5 <= sVar6) || (*(char *)(iVar12 + iVar13) == '\0')) &&
             ((sVar6 <= sVar5 &&
              ((sVar5 != sVar6 ||
               (*(short *)(iVar10 + ((ushort)(&DAT_005482d6)[*(short *)(iVar9 + iVar13 * 2) * 0xe] &
                                    0x1f) * 2) <=
                *(short *)(iVar10 + ((ushort)(&DAT_005482d6)
                                             [*(short *)(iVar9 + -2 + iVar13 * 2) * 0xe] & 0x1f) * 2
                          ))))))) break;
          puVar2 = (undefined2 *)(iVar9 + iVar13 * 2);
          puVar14 = (undefined1 *)(iVar13 + iVar12);
          uVar7 = *puVar2;
          *puVar2 = puVar2[-1];
          puVar2[-1] = uVar7;
          sVar5 = *psVar1;
          *psVar1 = psVar1[-1];
          psVar1[-1] = sVar5;
          uVar3 = *puVar14;
          *puVar14 = puVar14[-1];
          puVar14[-1] = uVar3;
        }
      }
      local_16 = local_16 + 1;
    } while (local_16 < sVar4);
  }
  return;
}

/* 00429340 | FUN_00429340 | decompiled */
void FUN_00429340(void)

{
  short sVar1;
  short sVar2;
  int iVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  
  sVar4 = -1;
  sVar6 = 0;
  *(undefined2 *)(DAT_004fc1c4 + 0x38) = 0xffff;
  sVar1 = *(short *)(DAT_004fc1c4 + 0x3a);
  sVar5 = -1;
  if (0 < sVar1) {
    do {
      if ((*(char *)(DAT_004fc1c4 + 0x20 + (int)sVar6) != '\0') &&
         (*(short *)(DAT_004fc1c4 + 0x38) < 0)) {
        *(short *)(DAT_004fc1c4 + 0x38) = sVar6;
      }
      iVar3 = sVar6 * 2 + DAT_004fc1c4;
      sVar2 = *(short *)(iVar3 + 0x10);
      if (((sVar5 == sVar2) && (sVar2 != 0)) && (-1 < sVar4)) {
        *(undefined2 *)(iVar3 + 0x28) = 0xffff;
      }
      else {
        *(undefined2 *)(iVar3 + 0x28) = 0;
        sVar4 = sVar4 + 1;
      }
      sVar6 = sVar6 + 1;
      sVar5 = sVar2;
    } while (sVar6 < sVar1);
  }
  if (-1 < *(short *)(DAT_004fc1c4 + 0x38)) {
    *(undefined2 *)(DAT_004fc1c4 + 0x28 + *(short *)(DAT_004fc1c4 + 0x38) * 2) = 1;
  }
  return;
}

/* 004293e0 | FUN_004293e0 | decompiled */
void FUN_004293e0(void)

{
  short sVar1;
  int iVar2;
  short sVar3;
  bool bVar4;
  
  sVar1 = *(short *)(DAT_004fc1c4 + 0x3a);
  bVar4 = true;
  sVar3 = 0;
  if (0 < sVar1) {
    do {
      if (*(char *)(sVar3 + 0x20 + DAT_004fc1c4) == '\0') {
        bVar4 = false;
        break;
      }
      sVar3 = sVar3 + 1;
    } while (sVar3 < sVar1);
  }
  sVar3 = 0;
  if (bVar4) {
    if (0 < sVar1) {
      do {
        bVar4 = sVar3 == 0;
        iVar2 = (int)sVar3;
        *(undefined2 *)(DAT_004fc1c4 + 0x10 + iVar2 * 2) = 0;
        sVar3 = sVar3 + 1;
        *(bool *)(DAT_004fc1c4 + 0x20 + iVar2) = bVar4;
      } while (sVar3 < *(short *)(DAT_004fc1c4 + 0x3a));
    }
  }
  else {
    sVar1 = *(short *)(DAT_004fc1c4 + 0x10 + *(short *)(DAT_004fc1c4 + 0x38) * 2);
    if (sVar1 < 2) {
      sVar1 = FUN_004294e0(CONCAT22((short)((uint)DAT_004fc1c4 >> 0x10),DAT_00530160));
    }
    sVar3 = 0;
    if (0 < *(short *)(DAT_004fc1c4 + 0x3a)) {
      do {
        iVar2 = (int)sVar3;
        sVar3 = sVar3 + 1;
        *(short *)(DAT_004fc1c4 + 0x10 + iVar2 * 2) = sVar1;
        *(undefined1 *)(DAT_004fc1c4 + 0x20 + iVar2) = 1;
      } while (sVar3 < *(short *)(DAT_004fc1c4 + 0x3a));
    }
  }
  FUN_00429180();
  FUN_00429340();
  FUN_00428d30(0);
  FUN_004d1340();
  FUN_004d1000();
  return;
}

/* 004294e0 | FUN_004294e0 | decompiled */
int FUN_004294e0(short param_1)

{
  ushort uVar1;
  int iVar2;
  short sVar3;
  short sVar4;
  undefined4 *puVar5;
  char acStack_100 [2];
  undefined4 local_fe [63];
  
  puVar5 = local_fe;
  for (iVar2 = 0x3f; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  *(undefined1 *)puVar5 = 0;
  if (DAT_005482c8 != 0) {
    sVar3 = DAT_005482c8;
    do {
      sVar3 = sVar3 + -1;
      iVar2 = sVar3 * 0x1c;
      if (((uint)(((&DAT_005482d6)[sVar3 * 0xe] & 0x1e0) >> 5) == (int)param_1) &&
         (-1 < *(short *)(&DAT_005482ca + iVar2))) {
        acStack_100[(byte)(&DAT_005482d2)[iVar2]] = '\x01';
      }
    } while (sVar3 != 0);
  }
  sVar4 = 0;
  sVar3 = *(short *)(DAT_004fc1c4 + 0x3a);
  iVar2 = DAT_004fc1c4;
  if (0 < sVar3) {
    do {
      iVar2 = (int)sVar4;
      sVar4 = sVar4 + 1;
      acStack_100[*(short *)(DAT_004fc1c4 + 0x10 + iVar2 * 2)] = '\x01';
    } while (sVar4 < sVar3);
  }
  iVar2 = CONCAT22((short)((uint)iVar2 >> 0x10),2);
  do {
    if (acStack_100[(short)iVar2] == '\0') {
      return iVar2;
    }
    uVar1 = (ushort)((uint)iVar2 >> 0x10);
    sVar3 = (short)iVar2 + 1;
    iVar2 = CONCAT22(uVar1,sVar3);
  } while (sVar3 < 0xff);
  return (uint)uVar1 << 0x10;
}

/* 004295c0 | FUN_004295c0 | decompiled */
void FUN_004295c0(short param_1)

{
  short sVar1;
  short sVar2;
  int iVar3;
  
  sVar1 = *(short *)(DAT_004fc1c4 + 0x10 + param_1 * 2);
  sVar2 = *(short *)(DAT_004fc1c4 + 0x10 + *(short *)(DAT_004fc1c4 + 0x38) * 2);
  if ((sVar2 == 0) || (sVar1 != sVar2)) {
    sVar2 = 0;
    if (sVar1 == 0) {
      if (0 < *(short *)(DAT_004fc1c4 + 0x3a)) {
        do {
          iVar3 = (int)sVar2;
          sVar2 = sVar2 + 1;
          *(undefined1 *)(iVar3 + 0x20 + DAT_004fc1c4) = 0;
        } while (sVar2 < *(short *)(DAT_004fc1c4 + 0x3a));
      }
      *(undefined1 *)(DAT_004fc1c4 + 0x20 + (int)param_1) = 1;
    }
    else {
      sVar2 = 0;
      if (0 < *(short *)(DAT_004fc1c4 + 0x3a)) {
        do {
          iVar3 = (int)sVar2;
          if (*(short *)(DAT_004fc1c4 + 0x10 + iVar3 * 2) == sVar1) {
            *(undefined1 *)(DAT_004fc1c4 + 0x20 + iVar3) = 1;
          }
          else {
            *(undefined1 *)(DAT_004fc1c4 + 0x20 + iVar3) = 0;
          }
          sVar2 = sVar2 + 1;
        } while (sVar2 < *(short *)(DAT_004fc1c4 + 0x3a));
      }
    }
    FUN_00429340();
    FUN_00428d30(0);
    FUN_004d1340();
    FUN_004d1000();
  }
  return;
}

/* 00429690 | FUN_00429690 | decompiled */
void FUN_00429690(short param_1)

{
  char *pcVar1;
  short sVar2;
  int iVar3;
  short sVar4;
  
  sVar2 = 0;
  iVar3 = (int)param_1;
  pcVar1 = (char *)(DAT_004fc1c4 + 0x20 + iVar3);
  if (*pcVar1 == '\0') {
    sVar2 = *(short *)(DAT_004fc1c4 + 0x10 + *(short *)(DAT_004fc1c4 + 0x38) * 2);
    if (sVar2 < 2) {
      sVar2 = FUN_004294e0(CONCAT22((short)((uint)DAT_004fc1c4 >> 0x10),DAT_00530160));
    }
    sVar4 = 0;
    if (0 < *(short *)(DAT_004fc1c4 + 0x3a)) {
      do {
        if (*(char *)(DAT_004fc1c4 + 0x20 + (int)sVar4) != '\0') {
          *(short *)(DAT_004fc1c4 + 0x10 + sVar4 * 2) = sVar2;
        }
        sVar4 = sVar4 + 1;
      } while (sVar4 < *(short *)(DAT_004fc1c4 + 0x3a));
    }
    *(undefined1 *)(DAT_004fc1c4 + 0x20 + iVar3) = 1;
    *(short *)(DAT_004fc1c4 + 0x10 + iVar3 * 2) = sVar2;
  }
  else {
    sVar4 = 0;
    if (0 < *(short *)(DAT_004fc1c4 + 0x3a)) {
      do {
        if (*(char *)(sVar4 + 0x20 + DAT_004fc1c4) != '\0') {
          sVar2 = sVar2 + 1;
        }
        sVar4 = sVar4 + 1;
      } while (sVar4 < *(short *)(DAT_004fc1c4 + 0x3a));
    }
    if (sVar2 < 2) {
      return;
    }
    *pcVar1 = '\0';
    *(undefined2 *)(DAT_004fc1c4 + 0x10 + iVar3 * 2) = 0;
  }
  FUN_00429180();
  FUN_00429340();
  FUN_00428d30(0);
  FUN_004d1340();
  FUN_004d1000();
  return;
}

/* 00429780 | FUN_00429780 | decompiled */
void FUN_00429780(int param_1)

{
  uint uVar1;
  short sVar2;
  int iVar3;
  uint unaff_EDI;
  uint uVar4;
  short local_2;
  
  sVar2 = 0;
  uVar4 = unaff_EDI & 0xffff0000;
  if (0 < *(short *)(param_1 + 0x3a)) {
    do {
      iVar3 = (int)sVar2;
      local_2 = *(short *)(param_1 + iVar3 * 2);
      if ((*(byte *)((int)&DAT_005482da + local_2 * 0x1c + 1) & 0x40) != 0) {
        if ((*(char *)(iVar3 + 0x20 + param_1) != '\0') && ((short)uVar4 == 0)) {
          uVar4 = CONCAT22((short)(uVar4 >> 0x10),local_2);
        }
        (&DAT_005482d2)[local_2 * 0x1c] = *(undefined1 *)(param_1 + 0x10 + iVar3 * 2);
      }
      sVar2 = sVar2 + 1;
    } while (sVar2 < *(short *)(param_1 + 0x3a));
  }
  uVar1 = CONCAT22((short)((uint)(local_2 * 7) >> 0x10),(&DAT_005482d6)[local_2 * 0xe]) & 0xffff01e0
  ;
  FUN_00482230(CONCAT22((short)(uVar1 >> 0x10),(ushort)uVar1 >> 5),uVar4,1,0,1,0);
  return;
}

/* 00429810 | FUN_00429810 | decompiled */
void FUN_00429810(void)

{
  int iVar1;
  
  iVar1 = FUN_004d0f70();
  if ((iVar1 == 0x11) && (*(short *)(DAT_004fc1c4 + 0x3a) != DAT_00568922)) {
    FUN_004d0e10();
    return;
  }
  return;
}

/* 00429840 | FUN_00429840 | decompiled */
void FUN_00429840(short param_1,short param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  DAT_004fc1d0 = 1;
  DAT_004fc1c8 = param_1;
  DAT_004fc1cc = param_2;
  iVar1 = FUN_004d0f70();
  if (iVar1 == 0x11) {
    DAT_004fc1d0 = 0;
    if ((*(short *)(&DAT_005482ca + *DAT_004fc1c4 * 0x1c) == param_1) &&
       (*(short *)(&DAT_005482cc + *DAT_004fc1c4 * 0x1c) == param_2)) {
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

/* 00429c80 | FUN_00429c80 | decompiled */
void FUN_00429c80(short param_1,short param_2,undefined4 param_3,short *param_4,undefined2 *param_5,
                 short *param_6)

{
  short sVar1;
  short sVar2;
  int iVar3;
  undefined2 extraout_var;
  undefined4 uVar4;
  undefined2 extraout_var_00;
  short sVar5;
  short sVar6;
  bool bVar7;
  short asStackY_10014 [32746];
  char *_Format;
  short local_16;
  short local_14 [10];
  
  local_16 = -1;
  sVar6 = 0;
  local_14[0] = 0;
  *param_5 = 0;
  *param_6 = 0;
  sprintf(&DAT_0055d1d8,s_Army__d_at_SAGE__s___now_explore_004f3318,(int)param_1,
          &DAT_00550cf0 + param_2 * 0xb8);
  uVar4 = CONCAT22(extraout_var,DAT_004fc1d4);
  DAT_004fc1d4 = DAT_004fc1d4 + 1;
  FUN_00426ea0(uVar4,&DAT_0055d1d8);
  if ((DAT_0053480b & 0x10) != 0) {
    if (*param_4 != 0) {
      sprintf(&DAT_0055d1d8,s_Item_Choices__d_004f3308,(int)*param_4);
      sVar1 = DAT_004fc1d4;
      DAT_004fc1d4 = DAT_004fc1d4 + 1;
      FUN_00426ea0(sVar1,&DAT_0055d1d8);
      sVar1 = local_14[0];
      if (0 < *param_4) {
        do {
          switch(param_4[sVar6 + 1]) {
          case 1:
            sVar1 = 0;
            iVar3 = 0;
            _Format = s_A_Hoard_of_Treasure___d__004f32ec;
            break;
          case 2:
            sVar1 = 0;
            iVar3 = 0;
            _Format = s_Mana_Crystals___d__004f32d8;
            break;
          case 3:
            sVar1 = FUN_004d7bd0(1,10,0);
            iVar3 = (int)sVar1;
            _Format = s_g_Item_l_psl_>nItem_k___szName___004f32b4;
            break;
          case 4:
            sVar1 = FUN_004d7bd0(1,10,5);
            iVar3 = (int)sVar1;
            _Format = s_Some_Allies___d__004f32a0;
            break;
          case 5:
            sVar1 = FUN_004d7bd0(1,0xc,0);
            iVar3 = (int)sVar1;
            _Format = s_Something_Unusual___d__004f3288;
            break;
          default:
            goto switchD_00429d58_default;
          }
          sprintf(&DAT_0055d1d8,_Format,iVar3);
switchD_00429d58_default:
          sVar5 = DAT_004fc1d4;
          if (local_14[0] < sVar1) {
            local_16 = sVar6;
            local_14[0] = sVar1;
          }
          sVar6 = sVar6 + 1;
          DAT_004fc1d4 = DAT_004fc1d4 + 1;
          FUN_00426ea0(sVar5,&DAT_0055d1d8);
        } while (sVar6 < *param_4);
      }
    }
    if (local_16 != -1) {
      *param_5 = 1;
      *param_6 = local_16;
    }
  }
  if ((DAT_00534804._2_1_ & 0x10) != 0) {
    sVar5 = -1;
    sVar6 = 0;
    sVar2 = FUN_004d7bd0(1,10,4);
    FUN_00429f00(local_14);
    sVar1 = 8;
    do {
      if (sVar6 < local_14[sVar1]) {
        sVar6 = local_14[sVar1];
        sVar5 = sVar1;
      }
      bVar7 = sVar1 != 0;
      sVar1 = sVar1 + -1;
    } while (bVar7);
    sprintf(&DAT_0055d1d8,s_Best_Hidden_Section__d__number___004f3258,(int)sVar5,(int)sVar6,
            (uint)(sVar2 < sVar6),(int)sVar2);
    uVar4 = CONCAT22(extraout_var_00,DAT_004fc1d4);
    DAT_004fc1d4 = DAT_004fc1d4 + 1;
    FUN_00426ea0(uVar4,&DAT_0055d1d8);
    if ((sVar5 != -1) && (sVar2 < sVar6)) {
      *param_5 = 2;
      *param_6 = sVar5;
    }
  }
  return;
}

/* 00429f00 | FUN_00429f00 | decompiled */
void FUN_00429f00(short *param_1)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  undefined2 extraout_var;
  undefined4 uVar8;
  short sVar9;
  bool bVar10;
  
  sVar6 = DAT_004fc278 / 0xf;
  if (sVar6 < 5) {
    sVar6 = 4;
  }
  sVar1 = DAT_004fc27a / 0xf;
  if (sVar1 < 6) {
    sVar1 = 5;
  }
  sVar2 = 8;
  do {
    param_1[sVar2] = 0;
    bVar10 = sVar2 != 0;
    sVar2 = sVar2 + -1;
  } while (bVar10);
  sVar9 = -(sVar6 / 2);
  sVar2 = FUN_004d7bd0(1,sVar6,sVar9);
  sVar3 = DAT_004fc278 / 2;
  sVar4 = -(sVar1 / 2);
  sVar5 = FUN_004d7bd0(1,sVar1,sVar4);
  sVar2 = FUN_0042a340(sVar2 + sVar3,sVar5 + DAT_004fc27a / 2,sVar6,sVar1);
  *param_1 = sVar2;
  sVar2 = FUN_004d7bd0(1,sVar6,sVar9);
  sVar3 = DAT_004fc278 / 2;
  sVar5 = FUN_004d7bd0(1,sVar1,sVar4);
  sVar2 = FUN_0042a340(sVar2 + sVar3,
                       sVar5 + (short)((int)((int)DAT_004fc27a + ((int)DAT_004fc27a >> 0x1f & 3U))
                                      >> 2),sVar6,sVar1);
  param_1[1] = sVar2;
  sVar2 = FUN_004d7bd0(1,sVar6,sVar9);
  iVar7 = (int)DAT_004fc278;
  sVar3 = FUN_004d7bd0(1,sVar1,sVar4);
  sVar2 = FUN_0042a340(sVar2 + (short)((int)(iVar7 * 3 + (iVar7 * 3 >> 0x1f & 3U)) >> 2),
                       sVar3 + (short)((int)((int)DAT_004fc27a + ((int)DAT_004fc27a >> 0x1f & 3U))
                                      >> 2),sVar6,sVar1);
  param_1[2] = sVar2;
  sVar2 = FUN_004d7bd0(1,sVar6,sVar9);
  iVar7 = (int)DAT_004fc278;
  sVar3 = FUN_004d7bd0(1,sVar1,sVar4);
  sVar2 = FUN_0042a340(sVar2 + (short)((int)(iVar7 * 3 + (iVar7 * 3 >> 0x1f & 3U)) >> 2),
                       sVar3 + DAT_004fc27a / 2,sVar6,sVar1);
  param_1[3] = sVar2;
  sVar2 = FUN_004d7bd0(1,sVar6,sVar9);
  iVar7 = (int)DAT_004fc278;
  sVar3 = FUN_004d7bd0(1,sVar1,sVar4);
  sVar2 = FUN_0042a340(sVar2 + (short)((int)(iVar7 * 3 + (iVar7 * 3 >> 0x1f & 3U)) >> 2),
                       sVar3 + (short)((int)(DAT_004fc27a * 3 + (DAT_004fc27a * 3 >> 0x1f & 3U)) >>
                                      2),sVar6,sVar1);
  param_1[4] = sVar2;
  sVar2 = FUN_004d7bd0(1,sVar6,sVar9);
  sVar3 = DAT_004fc278 / 2;
  sVar5 = FUN_004d7bd0(1,sVar1,sVar4);
  sVar2 = FUN_0042a340(sVar2 + sVar3,
                       sVar5 + (short)((int)(DAT_004fc27a * 3 + (DAT_004fc27a * 3 >> 0x1f & 3U)) >>
                                      2),sVar6,sVar1);
  param_1[5] = sVar2;
  sVar2 = FUN_004d7bd0(1,sVar6,sVar9);
  iVar7 = (int)DAT_004fc278;
  sVar3 = FUN_004d7bd0(1,sVar1,sVar4);
  sVar2 = FUN_0042a340(sVar2 + (short)((int)(iVar7 + (iVar7 >> 0x1f & 3U)) >> 2),
                       sVar3 + (short)((int)(DAT_004fc27a * 3 + (DAT_004fc27a * 3 >> 0x1f & 3U)) >>
                                      2),sVar6,sVar1);
  param_1[6] = sVar2;
  sVar2 = FUN_004d7bd0(1,sVar6,sVar9);
  iVar7 = (int)DAT_004fc278;
  sVar3 = FUN_004d7bd0(1,sVar1,sVar4);
  sVar2 = FUN_0042a340(sVar2 + (short)((int)(iVar7 + (iVar7 >> 0x1f & 3U)) >> 2),
                       sVar3 + DAT_004fc27a / 2,sVar6,sVar1);
  param_1[7] = sVar2;
  sVar2 = FUN_004d7bd0(1,sVar6,sVar9);
  iVar7 = (int)DAT_004fc278;
  sVar3 = FUN_004d7bd0(1,sVar1,sVar4);
  sVar6 = FUN_0042a340(sVar2 + (short)((int)(iVar7 + (iVar7 >> 0x1f & 3U)) >> 2),
                       sVar3 + (short)((int)((int)DAT_004fc27a + ((int)DAT_004fc27a >> 0x1f & 3U))
                                      >> 2),sVar6,sVar1);
  param_1[8] = sVar6;
  sprintf(&DAT_0055d1d8,s_Hidden_Top__2d__2d__2d_Centre__2_004f333c,(int)param_1[8],(int)param_1[1],
          (int)param_1[2],(int)param_1[7],(int)*param_1,(int)param_1[3],(int)param_1[6],
          (int)param_1[5],(int)param_1[4]);
  uVar8 = CONCAT22(extraout_var,DAT_004fc1d4);
  DAT_004fc1d4 = DAT_004fc1d4 + 1;
  FUN_00426ea0(uVar8,&DAT_0055d1d8);
  return;
}

/* 0042a340 | FUN_0042a340 | decompiled */
short FUN_0042a340(short param_1,short param_2,short param_3,short param_4)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  short sVar6;
  undefined4 unaff_ESI;
  undefined2 uVar7;
  undefined4 unaff_EDI;
  int iVar8;
  short local_2;
  undefined2 uVar9;
  
  local_2 = 0;
  uVar7 = (undefined2)((uint)unaff_ESI >> 0x10);
  uVar9 = (undefined2)((uint)unaff_EDI >> 0x10);
  iVar8 = CONCAT22(uVar9,param_3);
  sVar1 = FUN_004d7bd0(1,iVar8,iVar8);
  iVar5 = CONCAT22(uVar7,param_4);
  sVar2 = FUN_004d7bd0(1,iVar5,iVar5);
  sVar3 = FUN_004d7bd0(1,CONCAT22(uVar9,param_3 * 2),iVar8 * 2);
  sVar4 = FUN_004d7bd0(1,CONCAT22(uVar7,param_4 * 2),iVar5 * 2);
  if (DAT_005302a2 != 0) {
    sVar6 = DAT_005302a2;
    do {
      sVar6 = sVar6 + -1;
      iVar5 = (int)sVar6;
      if (((&DAT_0055a7b6)[DAT_004f3e74 * 0x49a + iVar5] & 1) != 0) {
        if (((((short)(param_1 - sVar1) <= (short)(&DAT_005302a4)[iVar5 * 0x6f]) &&
             ((short)(param_2 - sVar2) <= (short)(&DAT_005302a6)[iVar5 * 0x6f])) &&
            ((int)(short)(&DAT_005302a4)[iVar5 * 0x6f] <= (int)sVar3 + (int)(short)(param_1 - sVar1)
            )) && ((int)(short)(&DAT_005302a6)[iVar5 * 0x6f] <=
                   (int)sVar4 + (int)(short)(param_2 - sVar2))) {
          local_2 = local_2 + 1;
        }
      }
    } while (sVar6 != 0);
  }
  return local_2;
}

/* 0042a470 | FUN_0042a470 | decompiled */
void FUN_0042a470(void)

{
  DAT_004f3384 = FUN_004d80a0(0x5a0);
  if (DAT_004f3384 != 0) {
    DAT_004f3380 = 1;
    FUN_0042ad30();
    DAT_004f337c = 0;
    FUN_004d0a20(0x14,FUN_0042a4f0,&LAB_0042a760,FUN_0042a820,FUN_0042a930,FUN_0042a990,0xffffffff,
                 0xffffffff,0xffffffff,1);
    FUN_0042aa70(1);
    FUN_004d1340();
    FUN_004d1000();
    return;
  }
  return;
}

/* 0042a4f0 | FUN_0042a4f0 | decompiled */
uint FUN_0042a4f0(short *param_1)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  undefined1 local_60 [32];
  undefined1 local_40 [64];
  
  uVar2 = (int)*param_1 - 3;
  switch(*param_1) {
  case 3:
    if (*(int *)(param_1 + 2) == 0x26) {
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
  case 8:
    if (*(int *)(param_1 + 2) == 0x27) {
      DAT_004f337c = (short)*(undefined4 *)(param_1 + 4);
      FUN_0042aa70(0);
      FUN_004d1340();
      uVar2 = FUN_004d1000();
      return uVar2 & 0xffff0000;
    }
    break;
  case 10:
    uVar2 = FUN_004bb200();
    return uVar2 & 0xffff0000;
  case 0xe:
    iVar3 = FUN_004d1470(*(undefined4 *)(param_1 + 2));
    if ((*(int *)(iVar3 + 4) < 0x28) || (0x2d < *(int *)(iVar3 + 4))) {
      FUN_004d2d20(local_60,local_40);
      uVar2 = FUN_004c19a0(local_60,local_40,*(undefined4 *)(param_1 + 6),
                           *(undefined4 *)(param_1 + 8));
      return uVar2 & 0xffff0000;
    }
    iVar3 = (int)(short)((short)*(undefined4 *)(param_1 + 2) + DAT_004f337c + -0x28);
    sVar1 = *(short *)(iVar3 * 0x1e + 2 + DAT_004f3384);
    uVar2 = CONCAT22((short)((uint)(iVar3 * 6) >> 0x10),sVar1);
    if (sVar1 != 0) {
      uVar2 = FUN_00486ce0(*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8),uVar2);
      return uVar2 & 0xffff0000;
    }
    break;
  case 0x12:
    iVar3 = *(int *)(param_1 + 2);
    uVar2 = iVar3 - 0xc;
    switch(iVar3) {
    case 0xc:
      DAT_004f3380 = 1;
      DAT_004f337c = 0;
      FUN_0042ad30();
      FUN_0042aa70(1);
      FUN_004d1340();
      uVar2 = FUN_004d1000();
      return uVar2 & 0xffff0000;
    case 0xd:
      DAT_004f337c = 0;
      DAT_004f3380 = 0;
      FUN_0042ad30();
      FUN_0042aa70(1);
      FUN_004d1340();
      uVar2 = FUN_004d1000();
      return uVar2 & 0xffff0000;
    case 0x28:
    case 0x29:
    case 0x2a:
    case 0x2b:
    case 0x2c:
    case 0x2d:
      iVar3 = (int)(short)(DAT_004f337c + (short)iVar3 + -0x28);
      uVar2 = FUN_00486ce0(*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8),
                           CONCAT22((short)((uint)(iVar3 * 6) >> 0x10),
                                    *(undefined2 *)(iVar3 * 0x1e + 2 + DAT_004f3384)));
    }
  }
  return uVar2 & 0xffff0000;
}

/* 0042a820 | FUN_0042a820 | decompiled */
void FUN_0042a820(undefined4 param_1,undefined4 param_2)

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

/* 0042a930 | FUN_0042a930 | decompiled */
void FUN_0042a930(short param_1)

{
  if (param_1 == 2) {
    FUN_004d0fa0();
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
  if (DAT_004f3384 != 0) {
    FUN_004d80c0(DAT_004f3384);
  }
  DAT_004f3384 = 0;
  return;
}

/* 0042a990 | FUN_0042a990 | decompiled */
void FUN_0042a990(int param_1,undefined4 param_2,undefined4 param_3)

{
  ushort uVar1;
  int iVar2;
  short *psVar3;
  
  if ((1 < param_1) && (param_1 < 8)) {
    iVar2 = (short)(DAT_004f337c + (short)param_1 + -2) * 0x1e;
    psVar3 = (short *)(DAT_004f3384 + iVar2);
    if (psVar3[1] != 0) {
      FUN_004d6130(*psVar3 + 0x2b,param_2,param_3);
      psVar3 = (short *)(iVar2 + DAT_004f3384);
      uVar1 = (((&DAT_0054f02a)[psVar3[2] * 0xb8] & 0x20) >> 5) + 0x10 +
              (ushort)((byte)(&DAT_0054f02a)[psVar3[2] * 0xb8] >> 6) * 2;
      FUN_004d6640(*psVar3 + 0x2f,(short)(uVar1 % 0xc) * 0x30,(short)(uVar1 / 0xc) * 0x30,0x30,0x30,
                   param_2,param_3);
      return;
    }
    FUN_004d6130(0x2a,param_2,param_3);
  }
  return;
}

/* 0042aa70 | FUN_0042aa70 | decompiled */
void FUN_0042aa70(int param_1)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  short sVar5;
  short *psVar6;
  uint unaff_ESI;
  uint uVar7;
  int iVar8;
  short sVar9;
  undefined4 *puVar10;
  
  sVar5 = 0;
  sVar2 = 0;
  uVar7 = unaff_ESI & 0xffff0000;
  sVar9 = 0;
  do {
    if (*(short *)(sVar2 * 0x1e + 2 + DAT_004f3384) != 0) {
      uVar7 = CONCAT22((short)(uVar7 >> 0x10),(short)uVar7 + 1);
    }
    sVar2 = sVar2 + 1;
  } while (sVar2 < 0x30);
  sVar2 = 1;
  if (1 < DAT_005482c8) {
    do {
      if ((((&DAT_005482da)[sVar2 * 0xe] & 0x4000) != 0) &&
         (((byte)(&DAT_005482d6)[sVar2 * 0xe] & 0x1f) == 0x10)) {
        if ((uint)(((&DAT_005482d6)[sVar2 * 0xe] & 0x1e0) >> 5) == (int)DAT_00530160) {
          sVar5 = sVar5 + 1;
        }
        sVar9 = sVar9 + 1;
      }
      sVar2 = sVar2 + 1;
    } while (sVar2 < DAT_005482c8);
  }
  iVar3 = (int)sVar5;
  uVar4 = FUN_004d7fe0(0x115,sVar5 != 1);
  FUN_004d6310(0x2e,uVar4,iVar3);
  iVar3 = (int)sVar9;
  if (sVar9 == 1) {
    uVar4 = 2;
  }
  else {
    uVar4 = 3;
  }
  uVar4 = FUN_004d7fe0(0x115,uVar4);
  FUN_004d6310(0x2f,uVar4,iVar3);
  FUN_004d60d0((DAT_004f3380 == '\0') + '\f');
  if (((param_1 != 0) && (DAT_004f3380 == '\0')) && (6 < (short)uVar7)) {
    FUN_004d68e0(0x27,0,CONCAT22((short)(uVar7 >> 0x10),(short)uVar7 + -6));
    FUN_004d6930(0x27,0);
  }
  sVar2 = 0;
  do {
    iVar8 = (int)sVar2;
    FUN_004d6110(iVar8 + 2);
    iVar3 = (DAT_004f337c + iVar8) * 0x1e + DAT_004f3384;
    if (*(short *)(iVar3 + 2) == 0) {
      FUN_004d62f0(iVar8 + 0xe,&DAT_004f20bc);
      FUN_004d62f0(iVar8 + 0x14,&DAT_004f20bc);
      FUN_004d62f0(iVar8 + 0x1a,&DAT_004f20bc);
      puVar10 = &DAT_004f20bc;
LAB_0042ad04:
      FUN_004d62f0(iVar8 + 0x20,puVar10);
    }
    else {
      bVar1 = (&DAT_0054f02a)[*(short *)(iVar3 + 4) * 0xb8];
      FUN_004d62f0(iVar8 + 0xe,iVar3 + 6);
      psVar6 = (short *)((DAT_004f337c + iVar8) * 0x1e + DAT_004f3384);
      FUN_004d6310(iVar8 + 0x14,s__s___d__004f20dc,
                   &DAT_0053d757 +
                   (psVar6[0xe] * 0xb + (int)psVar6[0xb]) * 0x20 +
                   ((uint)(bVar1 >> 6) + *psVar6 * 4) * 0x564,psVar6[0xb] + 1);
      FUN_004d6310(iVar8 + 0x1a,&DAT_004f2090,
                   (int)*(short *)((DAT_004f337c + iVar8) * 0x1e + 0x18 + DAT_004f3384));
      sVar5 = *(short *)((DAT_004f337c + iVar8) * 0x1e + 0x1a + DAT_004f3384);
      if (sVar5 < 0) {
        puVar10 = &DAT_004f2124;
        goto LAB_0042ad04;
      }
      FUN_004d6310(iVar8 + 0x20,&DAT_004f2090,(int)sVar5);
    }
    sVar2 = sVar2 + 1;
    if (5 < sVar2) {
      return;
    }
  } while( true );
}

/* 0042ad30 | FUN_0042ad30 | decompiled */
void FUN_0042ad30(void)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  uint *puVar4;
  short sVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  short sVar10;
  short sVar11;
  char *pcVar12;
  uint *puVar13;
  short *psVar14;
  char *pcVar15;
  uint *puVar16;
  short local_22;
  uint local_20 [8];
  
  sVar5 = 0;
  do {
    iVar9 = (int)sVar5;
    sVar5 = sVar5 + 1;
    *(undefined2 *)(iVar9 * 0x1e + 2 + DAT_004f3384) = 0;
  } while (sVar5 < 0x30);
  sVar5 = 1;
  if (DAT_004f3380 == '\0') {
    local_22 = 0;
    if (1 < DAT_005482c8) {
      do {
        if (local_22 < 0x30) {
          iVar8 = (int)sVar5;
          uVar2 = (&DAT_005482da)[iVar8 * 0xe];
          iVar9 = iVar8 * 0x1c;
          if (((uVar2 & 0x4000) != 0) && (((byte)(&DAT_005482d6)[iVar8 * 0xe] & 0x1f) == 0x10)) {
            sVar10 = *(short *)(&DAT_005482ca + iVar9);
            sVar11 = *(short *)(&DAT_005482cc + iVar9);
            if (sVar10 < 0) {
              sVar10 = (&DAT_005302a4)[(char)(&DAT_005482d4)[iVar9] * 0x6f];
              sVar11 = (&DAT_005302a6)[(char)(&DAT_005482d4)[iVar9] * 0x6f];
            }
            if ((((DAT_00534804._2_1_ & 0x10) == 0) ||
                (local_20[0] = (uint)(byte)(&DAT_004fc2d4)
                                           [sVar10 * 10 + (sVar11 * 10 << (DAT_004fc27e & 0x1f))],
                (local_20[0] & 1 << ((byte)DAT_00558f98 & 0x1f)) != 0)) &&
               (((DAT_00534804._2_1_ & 0x20) == 0 ||
                (((&DAT_004fc2d3)[sVar10 * 10 + (sVar11 * 10 << (DAT_004fc27e & 0x1f))] & 0x20) == 0
                )))) {
              iVar3 = (int)local_22;
              local_22 = local_22 + 1;
              iVar3 = iVar3 * 0x1e;
              *(short *)(DAT_004f3384 + 2 + iVar3) = sVar5;
              *(ushort *)(DAT_004f3384 + iVar3) = ((&DAT_005482d6)[iVar8 * 0xe] & 0x1e0) >> 5;
              *(ushort *)(DAT_004f3384 + 4 + iVar3) = ((&DAT_005482da)[iVar8 * 0xe] & 0x3f00) >> 8;
              iVar8 = (int)(short)((uVar2 & 0x3f00) >> 8);
              iVar9 = iVar8 * 0xb8;
              *(undefined2 *)(DAT_004f3384 + 0x18 + iVar3) =
                   *(undefined2 *)(&DAT_0054f03c + iVar8 * 0xb8);
              *(ushort *)(DAT_004f3384 + 0x16 + iVar3) = (byte)(&DAT_0054f02a)[iVar9] & 0xf;
              *(ushort *)(DAT_004f3384 + 0x1c + iVar3) =
                   (ushort)(((&DAT_0054f02a)[iVar9] & 0x20) >> 5);
              psVar14 = (short *)(DAT_004f3384 + iVar3);
              if (psVar14[0xb] < 9) {
                psVar14[0xd] = *(short *)(&DAT_0053da1a +
                                         (((uint)((byte)(&DAT_0054f02a)[iVar9] >> 6) + *psVar14 * 4)
                                          * 0x2b2 + (int)psVar14[0xb]) * 2);
              }
              else {
                psVar14[0xd] = -1;
              }
              uVar6 = 0xffffffff;
              pcVar12 = &DAT_0054f02c + iVar9;
              do {
                pcVar15 = pcVar12;
                if (uVar6 == 0) break;
                uVar6 = uVar6 - 1;
                pcVar15 = pcVar12 + 1;
                cVar1 = *pcVar12;
                pcVar12 = pcVar15;
              } while (cVar1 != '\0');
              uVar6 = ~uVar6;
              pcVar12 = pcVar15 + -uVar6;
              pcVar15 = (char *)(DAT_004f3384 + 6 + iVar3);
              for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
                *(undefined4 *)pcVar15 = *(undefined4 *)pcVar12;
                pcVar12 = pcVar12 + 4;
                pcVar15 = pcVar15 + 4;
              }
              for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
                *pcVar15 = *pcVar12;
                pcVar12 = pcVar12 + 1;
                pcVar15 = pcVar15 + 1;
              }
            }
          }
        }
        sVar5 = sVar5 + 1;
      } while (sVar5 < DAT_005482c8);
    }
  }
  else {
    sVar10 = 0;
    if (1 < DAT_005482c8) {
      do {
        if ((((sVar10 < 6) &&
             (iVar9 = (int)sVar5, (*(byte *)((int)&DAT_005482da + iVar9 * 0x1c + 1) & 0x40) != 0))
            && (((byte)(&DAT_005482d6)[iVar9 * 0xe] & 0x1f) == 0x10)) &&
           ((uint)(((&DAT_005482d6)[iVar9 * 0xe] & 0x1e0) >> 5) == (int)DAT_00530160)) {
          iVar8 = sVar10 * 0x1e;
          *(short *)(DAT_004f3384 + 2 + iVar8) = sVar5;
          *(short *)(DAT_004f3384 + iVar8) = DAT_00530160;
          *(ushort *)(DAT_004f3384 + 4 + iVar8) = ((&DAT_005482da)[iVar9 * 0xe] & 0x3f00) >> 8;
          *(undefined2 *)(DAT_004f3384 + iVar8 + 0x18) =
               *(undefined2 *)(&DAT_0054f03c + *(short *)(DAT_004f3384 + iVar8 + 4) * 0xb8);
          *(ushort *)(DAT_004f3384 + iVar8 + 0x16) =
               (byte)(&DAT_0054f02a)[*(short *)(DAT_004f3384 + 4 + iVar8) * 0xb8] & 0xf;
          *(ushort *)(DAT_004f3384 + iVar8 + 0x1c) =
               (ushort)(((&DAT_0054f02a)[*(short *)(DAT_004f3384 + 4 + iVar8) * 0xb8] & 0x20) >> 5);
          psVar14 = (short *)(DAT_004f3384 + iVar8);
          if (psVar14[0xb] < 9) {
            psVar14[0xd] = *(short *)(&DAT_0053da1a +
                                     (((uint)((byte)(&DAT_0054f02a)[psVar14[2] * 0xb8] >> 6) +
                                      *psVar14 * 4) * 0x2b2 + (int)psVar14[0xb]) * 2);
          }
          else {
            psVar14[0xd] = -1;
          }
          uVar6 = 0xffffffff;
          pcVar12 = &DAT_0054f02c + *(short *)(DAT_004f3384 + iVar8 + 4) * 0xb8;
          do {
            pcVar15 = pcVar12;
            if (uVar6 == 0) break;
            uVar6 = uVar6 - 1;
            pcVar15 = pcVar12 + 1;
            cVar1 = *pcVar12;
            pcVar12 = pcVar15;
          } while (cVar1 != '\0');
          sVar10 = sVar10 + 1;
          uVar6 = ~uVar6;
          pcVar12 = pcVar15 + -uVar6;
          pcVar15 = (char *)(DAT_004f3384 + iVar8 + 6);
          for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
            *(undefined4 *)pcVar15 = *(undefined4 *)pcVar12;
            pcVar12 = pcVar12 + 4;
            pcVar15 = pcVar15 + 4;
          }
          for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
            *pcVar15 = *pcVar12;
            pcVar12 = pcVar12 + 1;
            pcVar15 = pcVar15 + 1;
          }
        }
        sVar5 = sVar5 + 1;
      } while (sVar5 < DAT_005482c8);
    }
  }
  sVar5 = 1;
  do {
    sVar10 = sVar5;
    if (*(short *)(sVar5 * 0x1e + 2 + DAT_004f3384) == 0) {
      return;
    }
    while (0 < sVar10) {
      puVar4 = (uint *)(DAT_004f3384 + sVar10 * 0x1e);
      if ((*(short *)((int)puVar4 + 0x16) <= (short)puVar4[-2]) &&
         ((*(short *)((int)puVar4 + 0x16) != (short)puVar4[-2] ||
          ((short)puVar4[6] <= *(short *)((int)puVar4 + -6))))) break;
      puVar13 = puVar4;
      puVar16 = local_20;
      for (iVar9 = 7; iVar9 != 0; iVar9 = iVar9 + -1) {
        *puVar16 = *puVar13;
        puVar13 = puVar13 + 1;
        puVar16 = puVar16 + 1;
      }
      *(short *)puVar16 = (short)*puVar13;
      puVar13 = (uint *)((int)puVar4 + -0x1e);
      for (iVar9 = 7; iVar9 != 0; iVar9 = iVar9 + -1) {
        *puVar4 = *puVar13;
        puVar13 = puVar13 + 1;
        puVar4 = puVar4 + 1;
      }
      *(short *)puVar4 = (short)*puVar13;
      puVar4 = local_20;
      puVar13 = (uint *)(DAT_004f3384 + -0x1e + sVar10 * 0x1e);
      for (iVar9 = 7; iVar9 != 0; iVar9 = iVar9 + -1) {
        *puVar13 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar13 = puVar13 + 1;
      }
      *(short *)puVar13 = (short)*puVar4;
      sVar10 = sVar10 + -1;
    }
    sVar5 = sVar5 + 1;
    if (0x2f < sVar5) {
      return;
    }
  } while( true );
}

/* 0042b220 | FUN_0042b220 | decompiled */
void FUN_0042b220(void)

{
  FUN_004d0a20(0x83,FUN_0042b270,&LAB_0042b3c0,FUN_0042b400,FUN_0042b510,0,0xffffffff,0xffffffff,
               0xffffffff,0);
  FUN_0042b550(1);
  FUN_004d1340();
  FUN_004d1000();
  return;
}

/* 0042b270 | FUN_0042b270 | decompiled */
uint FUN_0042b270(short *param_1)

{
  short sVar1;
  uint uVar2;
  undefined1 local_60 [32];
  undefined1 local_40 [64];
  
  uVar2 = (int)*param_1 - 3;
  switch(*param_1) {
  case 3:
    uVar2 = *(uint *)(param_1 + 2);
    if (uVar2 == 2) {
      sVar1 = FUN_004d6850(4);
      FUN_004d0e10();
      uVar2 = FUN_004b53e0(sVar1 + -1);
      return uVar2 & 0xffff0000;
    }
    if (uVar2 != 3) {
      return uVar2 & 0xffff0000;
    }
    uVar2 = FUN_004d0e10();
    return uVar2 & 0xffff0000;
  case 5:
    if (*(int *)(param_1 + 2) == 0x13) {
      uVar2 = FUN_004d6700();
      return uVar2 & 0xffff0000;
    }
    break;
  case 7:
    FUN_004d1340();
    uVar2 = FUN_004d1000();
    return uVar2 & 0xffff0000;
  case 9:
    sVar1 = FUN_004d6850(4);
    FUN_004d0e10();
    uVar2 = FUN_004b53e0(sVar1 + -1);
    return uVar2 & 0xffff0000;
  case 0xe:
    FUN_004d1470(*(undefined4 *)(param_1 + 2));
    FUN_004d2d20(local_60,local_40);
    uVar2 = FUN_004c19a0(local_60,local_40,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8)
                        );
  }
  return uVar2 & 0xffff0000;
}

/* 0042b400 | FUN_0042b400 | decompiled */
void FUN_0042b400(undefined4 param_1,undefined4 param_2)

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

/* 0042b510 | FUN_0042b510 | decompiled */
void FUN_0042b510(short param_1)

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

/* 0042b550 | FUN_0042b550 | decompiled */
void FUN_0042b550(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  short sVar3;
  uint unaff_ESI;
  uint uVar4;
  
  if (param_1 != 0) {
    FUN_004d6830(4);
    uVar1 = FUN_004d7fe0(5,0);
    FUN_004d6810(4,uVar1);
    uVar4 = unaff_ESI & 0xffff0000;
    do {
      sVar3 = (short)uVar4 + 1;
      uVar1 = FUN_004d7fe0(0x110,uVar4);
      FUN_004d6810(4,uVar1);
      uVar4 = CONCAT22((short)(uVar4 >> 0x10),sVar3);
    } while (sVar3 < 8);
    iVar2 = FUN_004d1470(4);
    if (iVar2 != 0) {
      FUN_004d9970(DAT_004f3168 + 1);
      FUN_004d9a20(DAT_004f3168 + 1);
    }
  }
  return;
}

/* 0042b5e0 | FUN_0042b5e0 | decompiled */
void FUN_0042b5e0(short param_1,short param_2)

{
  int local_8;
  int local_4;
  
  local_4 = -1;
  local_8 = -1;
  DAT_004fc1d8 = 0;
  DAT_004fc1dc = 0;
  if ((-1 < param_1) && (-1 < param_2)) {
    FUN_004d69b0(0x58,(int)param_1,(int)param_2,&local_4,&local_8);
  }
  FUN_004d0a20(0x58,FUN_0042b6c0,FUN_0042b880,FUN_0042b920,FUN_0042ba30,&DAT_0042ba70,local_4,
               local_8,0xffffffff,0);
  local_4 = (int)param_1;
  local_8 = (int)param_2;
  FUN_004d12d0(&local_4,&local_8);
  FUN_004d1340();
  FUN_0042ba80(1,local_4,local_8);
  FUN_004d1000();
  return;
}

/* 0042b6c0 | FUN_0042b6c0 | decompiled */
uint FUN_0042b6c0(short *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar1 = (int)*param_1 - 1;
  switch(*param_1) {
  case 1:
    if (1 < DAT_004fc1dc) {
      DAT_004fc1d8 = 1;
      uVar1 = FUN_0042ba80(0,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8));
      return uVar1 & 0xffff0000;
    }
    break;
  case 4:
    if (1 < DAT_004fc1dc) {
      DAT_004fc1d8 = 1;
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
    if (((char)uVar1 == '\0') && (DAT_004fc1dc < 2)) {
      DAT_004fc1dc = DAT_004fc1dc + 1;
      return uVar1 & 0xffff0000;
    }
    break;
  case 0xc:
    uVar1 = FUN_0042bca0(*(undefined4 *)(param_1 + 2));
    return uVar1 & 0xffff0000;
  case 0x13:
  case 0x14:
    local_4 = *(undefined4 *)(param_1 + 6);
    local_8 = *(undefined4 *)(param_1 + 8);
    FUN_004d12d0(&local_4,&local_8);
    uVar1 = FUN_004d5f90(local_4,local_8,2);
    if (*(int *)(param_1 + 2) == 0) {
      if (DAT_004fc1d8 != '\0') {
        iVar2 = FUN_004d1470(uVar1);
        if (iVar2 == 0) {
          uVar1 = FUN_004d0e10();
          return uVar1 & 0xffff0000;
        }
        if (*(short *)(iVar2 + 0x2c) == 2) {
          uVar1 = FUN_004d0e10();
          return uVar1 & 0xffff0000;
        }
        uVar1 = FUN_0042bca0(uVar1);
        return uVar1 & 0xffff0000;
      }
      DAT_004fc1d8 = '\x01';
    }
  }
  return uVar1 & 0xffff0000;
}

/* 0042b880 | FUN_0042b880 | decompiled */
void FUN_0042b880(void)

{
  char cVar1;
  
  FUN_00420ca0();
  FUN_004d5f70(7,0);
  FUN_004d5f70(8,0);
  FUN_004d5f70(9,0);
  FUN_004d5f70(10,0);
  FUN_004d5f70(0x10,0);
  FUN_004d5f70(0xb,-(DAT_0055a344 == '\0') & 2);
  FUN_004d5f70(0xe,-(DAT_0055a344 == '\0') & 2);
  cVar1 = FUN_0042be60();
  FUN_004d5f70(0xc,-(cVar1 == '\0') & 2);
  FUN_004d1000();
  return;
}

/* 0042b920 | FUN_0042b920 | decompiled */
void FUN_0042b920(undefined4 param_1,undefined4 param_2)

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

/* 0042ba30 | FUN_0042ba30 | decompiled */
void FUN_0042ba30(short param_1)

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

/* 0042ba80 | FUN_0042ba80 | decompiled */
void FUN_0042ba80(int param_1,short param_2,short param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  
  FUN_00420ca0();
  if (param_1 != 0) {
    uVar2 = FUN_004d7fe0(0x166,0);
    FUN_004d62f0(1,uVar2);
    uVar2 = FUN_004d7fe0(0x166,1);
    FUN_004d62f0(2,uVar2);
    uVar2 = FUN_004d7fe0(0x166,2);
    FUN_004d62f0(3,uVar2);
    uVar2 = FUN_004d7fe0(0x166,3);
    FUN_004d62f0(4,uVar2);
    uVar2 = FUN_004d7fe0(0x166,4);
    FUN_004d62f0(5,uVar2);
    uVar2 = FUN_004d7fe0(0x166,5);
    FUN_004d62f0(6,uVar2);
    uVar2 = FUN_004d7fe0(0x166,6);
    FUN_004d62f0(0xd,uVar2);
    uVar2 = FUN_004d7fe0(0x166,7);
    FUN_004d62f0(0xf,uVar2);
  }
  iVar3 = FUN_004d5f90((int)param_2,(int)param_3,2);
  if (iVar3 == 7) {
    uVar2 = 0xf;
  }
  else {
    uVar2 = 0x5c;
  }
  FUN_004d6360(1,uVar2,0,0);
  if (iVar3 == 8) {
    uVar2 = 0xf;
  }
  else {
    uVar2 = 0x5c;
  }
  FUN_004d6360(2,uVar2,0,0);
  if (iVar3 == 9) {
    uVar2 = 0xf;
  }
  else {
    uVar2 = 0x5c;
  }
  FUN_004d6360(3,uVar2,0,0);
  if (iVar3 == 10) {
    uVar2 = 0xf;
  }
  else {
    uVar2 = 0x5c;
  }
  FUN_004d6360(4,uVar2,0,0);
  if (iVar3 == 0x10) {
    uVar2 = 0xf;
  }
  else {
    uVar2 = 0x5c;
  }
  FUN_004d6360(0xf,uVar2,0,0);
  if (iVar3 == 0xb) {
    uVar2 = 0xf;
  }
  else if (DAT_0055a344 == '\0') {
    uVar2 = 0x56;
  }
  else {
    uVar2 = 0x5c;
  }
  FUN_004d6360(5,uVar2,0,0);
  if (iVar3 == 0xc) {
    uVar2 = 0xf;
  }
  else {
    cVar1 = FUN_0042be60();
    if (cVar1 == '\0') {
      uVar2 = 0x56;
    }
    else {
      uVar2 = 0x5c;
    }
  }
  FUN_004d6360(6,uVar2,0,0);
  if (iVar3 == 0xe) {
    uVar2 = 0xf;
  }
  else if (DAT_0055a344 == '\0') {
    uVar2 = 0x56;
  }
  else {
    uVar2 = 0x5c;
  }
  FUN_004d6360(0xd,uVar2,0,0);
  FUN_004d1000();
  return;
}

/* 0042bca0 | FUN_0042bca0 | decompiled */
void FUN_0042bca0(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  char *_Format;
  char acStackY_480c0 [294416];
  char local_29c [80];
  char local_24c [80];
  undefined1 local_1fc [9];
  undefined1 local_1f3 [307];
  char acStack_c0 [192];
  
  switch(param_1) {
  case 7:
    FUN_004d0e10();
    FUN_0048f9e0();
    return;
  case 8:
    FUN_004d0e10();
    FUN_0049c450();
    return;
  case 9:
    FUN_004d0e10();
    FUN_0049dea0();
    return;
  case 10:
    FUN_004d0e10();
    FUN_00480c70();
    return;
  case 0xb:
    FUN_004d0e10();
    cVar1 = FUN_004be520(local_1fc);
    if ((cVar1 != '\0') && (acStack_c0[DAT_0055a352 * 9] != '\0')) {
      sprintf(local_29c,s__s_txt_004f3398,acStack_c0 + DAT_0055a352 * 9);
      iVar2 = DAT_0055a352 + 1;
      _Format = (char *)FUN_004d7fe0(0x81,0);
      sprintf(local_24c,_Format,iVar2);
      FUN_0043d1d0(local_24c,local_29c,0x12,0);
      return;
    }
    break;
  case 0xc:
    FUN_004d0e10();
    cVar1 = FUN_0042be60();
    if (cVar1 != '\0') {
      FUN_0042bf00(0);
      return;
    }
    break;
  default:
    FUN_004d0e10();
    return;
  case 0xe:
    FUN_004d0e10();
    cVar1 = FUN_004be520(local_1fc);
    if (cVar1 != '\0') {
      FUN_0043d1d0(local_1f3,s_CAMPN_TXT_004f338c,0x12,0);
      return;
    }
    break;
  case 0x10:
    FUN_004d0e10();
    FUN_0040a210();
  }
  return;
}

/* 0042be60 | FUN_0042be60 | decompiled */
bool FUN_0042be60(void)

{
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_0042bedf;
  *unaff_FS_OFFSET = &local_10;
  FUN_004d8c10();
  local_8 = 0;
  iVar1 = FUN_004d8c80(s_INTRO_TXT_004f33a0,1,1);
  if (iVar1 != 0) {
    FUN_004d8e70();
    local_8 = 0xffffffff;
    FUN_0042bee9();
  }
  else {
    local_8 = 0xffffffff;
    FUN_0042bee9();
  }
  *unaff_FS_OFFSET = local_10;
  return iVar1 != 0;
}

/* 0042bee9 | FUN_0042bee9 | decompiled */
void FUN_0042bee9(void)

{
  FUN_004d8c40();
  return;
}

/* 0042bf00 | FUN_0042bf00 | decompiled */
void FUN_0042bf00(undefined1 param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  undefined4 uVar3;
  code *pcVar4;
  
  pcVar4 = FUN_0042bf30;
  uVar3 = 1;
  pcVar2 = s_INTRO_TXT_004f33a0;
  DAT_004f3388 = param_1;
  uVar1 = FUN_004d7fe0(0x20,0);
  FUN_004a49c0(uVar1,pcVar2,uVar3,pcVar4);
  return;
}

/* 0042bf30 | FUN_0042bf30 | decompiled */
void FUN_0042bf30(void)

{
  if (DAT_004f3388 != '\0') {
    FUN_00421b30(5);
  }
  return;
}

/* 0042bf50 | FUN_0042bf50 | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0042bf50(void)

{
  DAT_004fc1e0 = (ushort)(DAT_004f4424 != 0);
  if ((DAT_00534804._3_1_ & 1) != 0) {
    DAT_004fc1e0 = 2;
  }
  DAT_004f33ac = 0;
  _DAT_004fc210 = 0;
  DAT_004fc214 = 0;
  FUN_004d0a20(0x2d,FUN_0042bfe0,&LAB_0042c380,FUN_0042c450,FUN_0042c560,0,0xffffffff,0xffffffff,
               0xffffffff,0);
  FUN_0042c5a0(1);
  FUN_004d1340();
  FUN_004d1000();
  return;
}

/* 0042bfe0 | FUN_0042bfe0 | decompiled */
uint FUN_0042bfe0(short *param_1)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  uint uVar4;
  char *pcVar5;
  char acStack_150 [80];
  char acStack_100 [80];
  char acStack_b0 [80];
  undefined1 auStack_60 [32];
  undefined1 auStack_40 [64];
  
  uVar2 = (int)*param_1 - 3;
  switch(*param_1) {
  case 3:
    uVar2 = *(uint *)(param_1 + 2);
    if (uVar2 == 8) {
      pcVar3 = (char *)FUN_004d6890(4,0xffffffff);
      uVar2 = 0xffffffff;
      do {
        pcVar5 = pcVar3;
        if (uVar2 == 0) break;
        uVar2 = uVar2 - 1;
        pcVar5 = pcVar3 + 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar5;
      } while (cVar1 != '\0');
      uVar2 = ~uVar2;
      pcVar3 = pcVar5 + -uVar2;
      pcVar5 = acStack_150;
      for (uVar4 = uVar2 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined4 *)pcVar5 = *(undefined4 *)pcVar3;
        pcVar3 = pcVar3 + 4;
        pcVar5 = pcVar5 + 4;
      }
      for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
        *pcVar5 = *pcVar3;
        pcVar3 = pcVar3 + 1;
        pcVar5 = pcVar5 + 1;
      }
      FUN_004d0e10();
      if (DAT_004fc1e0 == 0) {
        uVar2 = FUN_004b3be0(acStack_150,0);
      }
      else if (DAT_004fc1e0 == 1) {
        uVar2 = FUN_004b46a0();
      }
      else {
        uVar2 = FUN_004a1780(acStack_150);
      }
      break;
    }
    if (uVar2 == 9) {
      uVar2 = FUN_004d0e10();
      break;
    }
    if (uVar2 != 10) break;
    pcVar3 = (char *)FUN_004d6890(4,0xffffffff);
    uVar2 = 0xffffffff;
    do {
      pcVar5 = pcVar3;
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      pcVar5 = pcVar3 + 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar5;
    } while (cVar1 != '\0');
    uVar2 = ~uVar2;
    pcVar3 = pcVar5 + -uVar2;
    pcVar5 = acStack_150;
    for (uVar4 = uVar2 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar5 = *(undefined4 *)pcVar3;
      pcVar3 = pcVar3 + 4;
      pcVar5 = pcVar5 + 4;
    }
    for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
      *pcVar5 = *pcVar3;
      pcVar3 = pcVar3 + 1;
      pcVar5 = pcVar5 + 1;
    }
    if (DAT_004fc1e0 == 0) {
      uVar2 = 0xffffffff;
      pcVar3 = &DAT_004f33e8;
      do {
        pcVar5 = pcVar3;
        if (uVar2 == 0) break;
        uVar2 = uVar2 - 1;
        pcVar5 = pcVar3 + 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar5;
      } while (cVar1 != '\0');
      uVar2 = ~uVar2;
      pcVar3 = pcVar5 + -uVar2;
      pcVar5 = acStack_b0;
      for (uVar4 = uVar2 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined4 *)pcVar5 = *(undefined4 *)pcVar3;
        pcVar3 = pcVar3 + 4;
        pcVar5 = pcVar5 + 4;
      }
      for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
        *pcVar5 = *pcVar3;
        pcVar3 = pcVar3 + 1;
        pcVar5 = pcVar5 + 1;
      }
      sprintf(acStack_100,s__s_s_SAV_004f33dc,acStack_b0,acStack_150);
LAB_0042c20c:
      FUN_004d6c60(acStack_100);
    }
    else {
      if (DAT_004fc1e0 == 1) {
        uVar2 = 0xffffffff;
        pcVar3 = s_NETSAVES__004f33d0;
        do {
          pcVar5 = pcVar3;
          if (uVar2 == 0) break;
          uVar2 = uVar2 - 1;
          pcVar5 = pcVar3 + 1;
          cVar1 = *pcVar3;
          pcVar3 = pcVar5;
        } while (cVar1 != '\0');
        uVar2 = ~uVar2;
        pcVar3 = pcVar5 + -uVar2;
        pcVar5 = acStack_b0;
        for (uVar4 = uVar2 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *(undefined4 *)pcVar5 = *(undefined4 *)pcVar3;
          pcVar3 = pcVar3 + 4;
          pcVar5 = pcVar5 + 4;
        }
        for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
          *pcVar5 = *pcVar3;
          pcVar3 = pcVar3 + 1;
          pcVar5 = pcVar5 + 1;
        }
        sprintf(acStack_100,s__s_s_SAV_004f33dc,acStack_b0,acStack_150);
        goto LAB_0042c20c;
      }
      if (DAT_004fc1e0 == 2) {
        uVar2 = 0xffffffff;
        pcVar3 = &DAT_004f33c8;
        do {
          pcVar5 = pcVar3;
          if (uVar2 == 0) break;
          uVar2 = uVar2 - 1;
          pcVar5 = pcVar3 + 1;
          cVar1 = *pcVar3;
          pcVar3 = pcVar5;
        } while (cVar1 != '\0');
        uVar2 = ~uVar2;
        pcVar3 = pcVar5 + -uVar2;
        pcVar5 = acStack_b0;
        for (uVar4 = uVar2 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *(undefined4 *)pcVar5 = *(undefined4 *)pcVar3;
          pcVar3 = pcVar3 + 4;
          pcVar5 = pcVar5 + 4;
        }
        for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
          *pcVar5 = *pcVar3;
          pcVar3 = pcVar3 + 1;
          pcVar5 = pcVar5 + 1;
        }
        sprintf(acStack_100,s__s_s_EML_004f33bc,acStack_b0,acStack_150);
        FUN_004d6c60(acStack_100);
        sprintf(acStack_100,s__s_s_TXT_004f33b0,acStack_b0,acStack_150);
        goto LAB_0042c20c;
      }
    }
    FUN_004d6870(4,0xffffffff);
    goto LAB_0042c31a;
  case 5:
    if (*(int *)(param_1 + 2) == 0x13) {
      uVar2 = FUN_004d6700();
    }
    break;
  case 7:
    goto switchD_0042c006_caseD_7;
  case 9:
    pcVar3 = (char *)FUN_004d6890(4,0xffffffff);
    uVar2 = 0xffffffff;
    do {
      pcVar5 = pcVar3;
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      pcVar5 = pcVar3 + 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar5;
    } while (cVar1 != '\0');
    uVar2 = ~uVar2;
    pcVar3 = pcVar5 + -uVar2;
    pcVar5 = acStack_150;
    for (uVar4 = uVar2 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar5 = *(undefined4 *)pcVar3;
      pcVar3 = pcVar3 + 4;
      pcVar5 = pcVar5 + 4;
    }
    for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
      *pcVar5 = *pcVar3;
      pcVar3 = pcVar3 + 1;
      pcVar5 = pcVar5 + 1;
    }
    FUN_004d0e10();
    if (DAT_004fc1e0 == 0) {
      uVar2 = FUN_004b3be0(acStack_150,0);
    }
    else if (DAT_004fc1e0 == 1) {
      uVar2 = FUN_004b46a0();
    }
    else {
      uVar2 = FUN_004a1780(acStack_150);
    }
    break;
  case 0xe:
    FUN_004d1470(*(undefined4 *)(param_1 + 2));
    FUN_004d2d20(auStack_60,auStack_40);
    uVar2 = FUN_004c19a0(auStack_60,auStack_40,*(undefined4 *)(param_1 + 6),
                         *(undefined4 *)(param_1 + 8));
    break;
  case 0x12:
    uVar2 = *(uint *)(param_1 + 2);
    if (((int)uVar2 < 1) || (3 < (int)uVar2)) break;
    DAT_004fc1e0 = (short)uVar2 + -1;
LAB_0042c31a:
    FUN_0042c5a0(1);
switchD_0042c006_caseD_7:
    FUN_004d1340();
    uVar2 = FUN_004d1000();
  }
  return uVar2 & 0xffff0000;
}

/* 0042c450 | FUN_0042c450 | decompiled */
void FUN_0042c450(undefined4 param_1,undefined4 param_2)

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

/* 0042c560 | FUN_0042c560 | decompiled */
void FUN_0042c560(short param_1)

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

/* 0042c5a0 | FUN_0042c5a0 | decompiled */
void FUN_0042c5a0(int param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  undefined4 *unaff_FS_OFFSET;
  char local_148 [88];
  char local_f0 [40];
  char local_c8 [75];
  undefined1 auStack_7d [5];
  char local_78 [40];
  char local_50 [40];
  char local_28 [20];
  short local_14;
  short local_12;
  undefined2 uStack_10;
  undefined2 uStack_e;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0042c86d;
  uStack_10 = (undefined2)*unaff_FS_OFFSET;
  uStack_e = (undefined2)((uint)*unaff_FS_OFFSET >> 0x10);
  *unaff_FS_OFFSET = &uStack_10;
  if (param_1 == 0) goto LAB_0042c85d;
  if (DAT_004f7d20 == '\0') {
    local_f0[0] = '\0';
  }
  else {
    uVar4 = 0xffffffff;
    pcVar3 = (char *)&DAT_004fc218;
    do {
      pcVar6 = pcVar3;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar6 = pcVar3 + 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar6;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    pcVar3 = pcVar6 + -uVar4;
    pcVar6 = local_f0;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pcVar6 = *(undefined4 *)pcVar3;
      pcVar3 = pcVar3 + 4;
      pcVar6 = pcVar6 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar6 = *pcVar3;
      pcVar3 = pcVar3 + 1;
      pcVar6 = pcVar6 + 1;
    }
  }
  FUN_004d8c10();
  local_14 = 0;
  local_12 = -1;
  local_8 = 0;
  local_28[0] = '\0';
  FUN_004d6830(4);
  iVar2 = FUN_004d1470(4);
  if (iVar2 != 0) {
    FUN_004d99a0(0);
  }
  if (DAT_004fc1e0 == 0) {
    uVar4 = 0xffffffff;
    pcVar3 = &DAT_004f33e8;
    do {
      pcVar6 = pcVar3;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar6 = pcVar3 + 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar6;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    pcVar3 = pcVar6 + -uVar4;
    pcVar6 = local_28;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pcVar6 = *(undefined4 *)pcVar3;
      pcVar3 = pcVar3 + 4;
      pcVar6 = pcVar6 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar6 = *pcVar3;
      pcVar3 = pcVar3 + 1;
      pcVar6 = pcVar6 + 1;
    }
    pcVar3 = s__s__SAV_004f33f8;
LAB_0042c6ec:
    sprintf(local_c8,pcVar3,local_28);
  }
  else {
    if (DAT_004fc1e0 == 1) {
      uVar4 = 0xffffffff;
      pcVar3 = s_NETSAVES__004f33d0;
      do {
        pcVar6 = pcVar3;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        pcVar6 = pcVar3 + 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar6;
      } while (cVar1 != '\0');
      uVar4 = ~uVar4;
      pcVar3 = pcVar6 + -uVar4;
      pcVar6 = local_28;
      for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)pcVar6 = *(undefined4 *)pcVar3;
        pcVar3 = pcVar3 + 4;
        pcVar6 = pcVar6 + 4;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar6 = *pcVar3;
        pcVar3 = pcVar3 + 1;
        pcVar6 = pcVar6 + 1;
      }
      pcVar3 = s__s__SAV_004f33f8;
      goto LAB_0042c6ec;
    }
    if (DAT_004fc1e0 == 2) {
      uVar4 = 0xffffffff;
      pcVar3 = &DAT_004f33c8;
      do {
        pcVar6 = pcVar3;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        pcVar6 = pcVar3 + 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar6;
      } while (cVar1 != '\0');
      uVar4 = ~uVar4;
      pcVar3 = pcVar6 + -uVar4;
      pcVar6 = local_28;
      for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)pcVar6 = *(undefined4 *)pcVar3;
        pcVar3 = pcVar3 + 4;
        pcVar6 = pcVar6 + 4;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar6 = *pcVar3;
        pcVar3 = pcVar3 + 1;
        pcVar6 = pcVar6 + 1;
      }
      pcVar3 = s__s__EML_004f33f0;
      goto LAB_0042c6ec;
    }
  }
  pcVar3 = (char *)FUN_004d92c0(local_c8);
  while (pcVar3 != (char *)0x0) {
    sprintf(local_c8,&DAT_004f20e4,local_28,pcVar3);
    iVar2 = FUN_004d8c80(local_c8,1,0);
    if (iVar2 != 0) {
      FUN_004d8dd0(local_148,0x58);
      uVar4 = 0xffffffff;
      pcVar6 = pcVar3;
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
      pcVar7 = local_78;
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
      uVar4 = 0xffffffff;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      auStack_7d[~uVar4] = 0;
      iVar2 = _stricmp(local_78,local_148);
      if (iVar2 == 0) {
        pcVar3 = local_148;
      }
      else {
        pcVar3 = local_78;
      }
      uVar4 = 0xffffffff;
      do {
        pcVar6 = pcVar3;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        pcVar6 = pcVar3 + 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar6;
      } while (cVar1 != '\0');
      uVar4 = ~uVar4;
      pcVar3 = pcVar6 + -uVar4;
      pcVar6 = local_50;
      for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)pcVar6 = *(undefined4 *)pcVar3;
        pcVar3 = pcVar3 + 4;
        pcVar6 = pcVar6 + 4;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar6 = *pcVar3;
        pcVar3 = pcVar3 + 1;
        pcVar6 = pcVar6 + 1;
      }
      FUN_004d6810(4,local_50);
      FUN_004d8e70();
      iVar2 = _stricmp(local_50,local_f0);
      if ((iVar2 == 0) || (local_14 == 0)) {
        local_12 = local_14;
      }
      local_14 = local_14 + 1;
    }
    pcVar3 = (char *)FUN_004d9330();
  }
  if (-1 < local_12) {
    FUN_004d6870(4,CONCAT22(uStack_10,local_12));
  }
  FUN_004d60d0(DAT_004fc1e0 + 1);
  local_8 = 0xffffffff;
  FUN_0042c877();
LAB_0042c85d:
  *unaff_FS_OFFSET = CONCAT22(uStack_e,uStack_10);
  return;
}

/* 0042c877 | FUN_0042c877 | decompiled */
void FUN_0042c877(void)

{
  FUN_004d8c40();
  return;
}

/* 0042c890 | FUN_0042c890 | decompiled */
void FUN_0042c890(char *param_1)

{
  char cVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  undefined4 *unaff_FS_OFFSET;
  char local_60 [80];
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_0042c95f;
  *unaff_FS_OFFSET = &local_10;
  sprintf(local_60,s_NETSAVES__s_SAV_004f3400,param_1);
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
  pcVar7 = (char *)&DAT_004fc1e8;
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
  sVar2 = FUN_004d6450();
  if (sVar2 == 0) {
    DAT_004f33ac = 1;
    FUN_004d1340();
    FUN_004d1000();
  }
  FUN_004d8c10();
  local_8 = 0;
  iVar3 = FUN_004d8c80(local_60,1,0);
  FUN_004b46d0(iVar3 != 0);
  local_8 = 0xffffffff;
  FUN_0042c969();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 0042c969 | FUN_0042c969 | decompiled */
void FUN_0042c969(void)

{
  FUN_004d8c40();
  return;
}

/* 0042c980 | FUN_0042c980 | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0042c980(short param_1,short param_2)

{
  bool bVar1;
  short sVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  short sVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
  sVar2 = FUN_004d6450();
  if ((sVar2 == 0) && (DAT_004f33ac != '\0')) {
    (&DAT_004fc210)[param_1] = (char)param_2;
    if (param_2 == 0) {
      uVar9 = 0;
      uVar8 = 0;
      uVar7 = 0;
      uVar6 = 0;
      uVar3 = FUN_004d7fe0(0xe0,1);
      uVar4 = FUN_004d7fe0(0xe0,0);
      FUN_004884d0(uVar4,uVar3,uVar6,uVar7,uVar8,uVar9);
      DAT_004f33ac = 0;
      FUN_004d1340();
      FUN_004d1000();
      _DAT_004fc210 = 0;
      DAT_004fc214 = 0;
      return;
    }
    sVar5 = 0;
    sVar2 = FUN_004d6440();
    bVar1 = true;
    if (0 < sVar2) {
      do {
        if ((&DAT_004fc210)[sVar5] == '\0') {
          bVar1 = false;
          break;
        }
        sVar5 = sVar5 + 1;
        sVar2 = FUN_004d6440();
      } while (sVar5 < sVar2);
    }
    if (bVar1) {
      FUN_004b3be0(&DAT_004fc1e8,2);
    }
  }
  return;
}

/* 0042ca50 | FUN_0042ca50 | decompiled */
void FUN_0042ca50(short param_1)

{
  int iVar1;
  char *_Format;
  char local_50 [80];
  
  iVar1 = FUN_004d0f70();
  if ((iVar1 == 0x30) && (DAT_004f33ac != '\0')) {
    iVar1 = param_1 + 1;
    _Format = (char *)FUN_004d7fe0(0x149,0);
    sprintf(local_50,_Format,iVar1);
    FUN_004884d0(local_50,0,0,0,0,0);
    FUN_004d0e10();
  }
  return;
}

/* 0042cac0 | FUN_0042cac0 | decompiled */
void FUN_0042cac0(short *param_1,short *param_2)

{
  int iVar1;
  short sVar2;
  
  sVar2 = 0;
  do {
    iVar1 = (int)sVar2;
    if (*(char *)((int)&DAT_004fc270 + iVar1) == '\0') {
LAB_0042cb54:
      if (*(char *)((int)&DAT_004fc270 + iVar1) != '\0') {
        if ((((&DAT_004fc290)[iVar1 * 2] == *param_1) &&
            ((int)(short)(&DAT_004fc292)[iVar1 * 2] - (int)*param_2 == -1)) &&
           (((&DAT_004fc2b0)[iVar1 * 2] != -1 && ((&DAT_004fc2b2)[iVar1 * 2] != -1)))) {
          *param_1 = (&DAT_004fc2b0)[sVar2 * 2];
          *param_2 = (&DAT_004fc2b2)[sVar2 * 2] + 1;
          return;
        }
        goto LAB_0042cb93;
      }
    }
    else {
      if (((((&DAT_004fc290)[iVar1 * 2] == *param_1) && ((&DAT_004fc292)[iVar1 * 2] == *param_2)) &&
          ((&DAT_004fc2b0)[iVar1 * 2] != -1)) && ((&DAT_004fc2b2)[iVar1 * 2] != -1)) {
        *param_1 = (&DAT_004fc2b0)[sVar2 * 2];
        *param_2 = (&DAT_004fc2b2)[sVar2 * 2];
        return;
      }
      if (*(char *)((int)&DAT_004fc270 + iVar1) != '\0') {
        if ((((int)(short)(&DAT_004fc290)[iVar1 * 2] - (int)*param_1 == -1) &&
            ((&DAT_004fc292)[iVar1 * 2] == *param_2)) &&
           (((&DAT_004fc2b0)[iVar1 * 2] != -1 && ((&DAT_004fc2b2)[iVar1 * 2] != -1)))) {
          *param_1 = (&DAT_004fc2b0)[sVar2 * 2] + 1;
          *param_2 = (&DAT_004fc2b2)[sVar2 * 2];
          return;
        }
        goto LAB_0042cb54;
      }
LAB_0042cb93:
      if ((((*(char *)((int)&DAT_004fc270 + iVar1) != '\0') &&
           ((int)(short)(&DAT_004fc290)[iVar1 * 2] - (int)*param_1 == -1)) &&
          ((int)(short)(&DAT_004fc292)[iVar1 * 2] - (int)*param_2 == -1)) &&
         (((&DAT_004fc2b0)[iVar1 * 2] != -1 && ((&DAT_004fc2b2)[iVar1 * 2] != -1)))) {
        *param_1 = (&DAT_004fc2b0)[sVar2 * 2] + 1;
        *param_2 = (&DAT_004fc2b2)[sVar2 * 2] + 1;
        return;
      }
    }
    sVar2 = sVar2 + 1;
    if (7 < sVar2) {
      return;
    }
  } while( true );
}

/* 0042cc70 | FUN_0042cc70 | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0042cc70(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  short sVar4;
  short sVar5;
  undefined4 uVar6;
  
  sVar4 = 0;
  uVar2 = FUN_004d7fe0(0xdf,0);
  FUN_00415a00(uVar2);
  DAT_004fc270 = 0;
  DAT_004fc274 = 0;
  do {
    iVar3 = (int)sVar4;
    sVar4 = sVar4 + 1;
    (&DAT_004fc290)[iVar3 * 2] = 0xffff;
    (&DAT_004fc292)[iVar3 * 2] = 0xffff;
    (&DAT_004fc2b0)[iVar3 * 2] = 0xffff;
    (&DAT_004fc2b2)[iVar3 * 2] = 0xffff;
  } while (sVar4 < 8);
  sVar4 = 0;
  do {
    sVar5 = 0;
    do {
      iVar3 = (int)sVar5;
      sVar5 = sVar5 + 1;
      (&DAT_0055a2a4)[iVar3 + sVar4 * 10] = 0;
    } while (sVar5 < 10);
    sVar4 = sVar4 + 1;
  } while (sVar4 < 8);
  DAT_004fc260 = 0;
  DAT_004fc218._0_1_ = 0;
  DAT_004fc238 = 0;
  sVar4 = FUN_004d7bd0(1,10000,0);
  _DAT_004fc26a = 0;
  DAT_004fc264 = (int)sVar4;
  DAT_004fc26c = 0;
  DAT_004fc268 = 0;
  DAT_004fc269 = 0;
  if ((DAT_00534804._3_1_ & 1) == 0) {
    if (DAT_004f4424 != 0) {
      DAT_004fc260 = 2;
      FUN_004c1fd0();
    }
  }
  else {
    DAT_004fc260 = 1;
  }
  if ((char)DAT_004f4418 != '\0') {
    DAT_004fc269 = 0;
    DAT_004fc260 = 3;
    _DAT_004fc26a = DAT_0055a352;
  }
  uVar6 = 5;
  uVar2 = FUN_004d7fe0(0xdf,0xb);
  FUN_00415a10(uVar2,uVar6);
  FUN_00424bf0();
  cVar1 = FUN_0042d4e0();
  if (cVar1 == '\0') {
    FUN_00415a90();
    return 0;
  }
  FUN_004200c0();
  FUN_00403860();
  FUN_00433950();
  FUN_00472fd0();
  FUN_0049de70();
  uVar6 = 10;
  DAT_005482c8 = 0;
  uVar2 = FUN_004d7fe0(0xdf,0xc);
  FUN_00415a10(uVar2,uVar6);
  cVar1 = FUN_0042da30(1);
  if (cVar1 == '\0') {
    FUN_00415a90();
    return 0;
  }
  uVar6 = 0xf;
  uVar2 = FUN_004d7fe0(0xdf,0xd);
  FUN_00415a10(uVar2,uVar6);
  iVar3 = FUN_0042d5a0();
  if (iVar3 == 0) {
    FUN_00415a90();
    return 0;
  }
  uVar6 = 0x14;
  uVar2 = FUN_004d7fe0(0xdf,4);
  FUN_00415a10(uVar2,uVar6);
  cVar1 = FUN_0042e030(0);
  if (cVar1 == '\0') {
    FUN_00415a90();
    return 0;
  }
  uVar6 = 0x28;
  uVar2 = FUN_004d7fe0(0xdf,8);
  FUN_00415a10(uVar2,uVar6);
  cVar1 = FUN_00431bc0();
  if (cVar1 == '\0') {
    FUN_00415a90();
    return 0;
  }
  uVar6 = 0x32;
  uVar2 = FUN_004d7fe0(0xdf,5);
  FUN_00415a10(uVar2,uVar6);
  iVar3 = FUN_0042e940();
  if (iVar3 == 0) {
    FUN_00415a90();
    return 0;
  }
  uVar6 = 0x37;
  uVar2 = FUN_004d7fe0(0xdf,0xe);
  FUN_00415a10(uVar2,uVar6);
  cVar1 = FUN_0042deb0();
  if (cVar1 == '\0') {
    FUN_00415a90();
    return 0;
  }
  uVar6 = 0x3c;
  uVar2 = FUN_004d7fe0(0xdf,0xf);
  FUN_00415a10(uVar2,uVar6);
  cVar1 = FUN_0042f280(0);
  if (cVar1 == '\0') {
    FUN_00415a90();
    return 0;
  }
  iVar3 = FUN_0042f6d0();
  if (iVar3 == 0) {
    FUN_00415a90();
    return 0;
  }
  uVar6 = 0x41;
  uVar2 = FUN_004d7fe0(0xdf,0x10);
  FUN_00415a10(uVar2,uVar6);
  iVar3 = FUN_0042eaa0();
  if (iVar3 == 0) {
    FUN_00415a90();
    return 0;
  }
  iVar3 = FUN_0042ec50();
  if (iVar3 == 0) {
    FUN_00415a90();
    return 0;
  }
  uVar6 = 0x46;
  uVar2 = FUN_004d7fe0(0xdf,0x11);
  FUN_00415a10(uVar2,uVar6);
  iVar3 = FUN_0042eeb0();
  if (iVar3 == 0) {
    FUN_00415a90();
    return 0;
  }
  iVar3 = FUN_0042f050();
  if (iVar3 == 0) {
    FUN_00415a90();
    return 0;
  }
  uVar6 = 0x4b;
  uVar2 = FUN_004d7fe0(0xdf,0x12);
  FUN_00415a10(uVar2,uVar6);
  iVar3 = FUN_00430720();
  if (iVar3 == 0) {
    FUN_00415a90();
    return 0;
  }
  uVar6 = 0x50;
  uVar2 = FUN_004d7fe0(0xdf,0x13);
  FUN_00415a10(uVar2,uVar6);
  iVar3 = FUN_004315c0();
  if (iVar3 == 0) {
    FUN_00415a90();
    return 0;
  }
  uVar6 = 0x55;
  uVar2 = FUN_004d7fe0(0xdf,0x14);
  FUN_00415a10(uVar2,uVar6);
  iVar3 = FUN_00431150();
  if (iVar3 == 0) {
    FUN_00415a90();
    return 0;
  }
  iVar3 = FUN_00431c10();
  if (iVar3 == 0) {
    FUN_00415a90();
    return 0;
  }
  uVar6 = 0x5a;
  uVar2 = FUN_004d7fe0(0xdf,0x15);
  FUN_00415a10(uVar2,uVar6);
  FUN_0049b2e0();
  FUN_0049c0f0();
  iVar3 = FUN_00431c50();
  if (iVar3 == 0) {
    FUN_00415a90();
    return 0;
  }
  uVar6 = 0x5f;
  uVar2 = FUN_004d7fe0(0xdf,10);
  FUN_00415a10(uVar2,uVar6);
  FUN_00440100();
  FUN_00492c60();
  FUN_00423ce0();
  if (DAT_004f9138 == 0x280) {
    FUN_004d64d0(0x5a);
    FUN_004d64d0(0x5b);
    FUN_004d64d0(0x5c);
    FUN_004d64d0(0x5d);
    FUN_004d64a0(0x5a);
    FUN_004d64a0(0x5b);
    FUN_004d64a0(0x5c);
    uVar2 = 0x5d;
  }
  else if (DAT_004f9138 == 800) {
    FUN_004d64d0(0x94);
    FUN_004d64d0(0x96);
    FUN_004d64d0(0x97);
    FUN_004d64d0(0x95);
    FUN_004d64a0(0x94);
    FUN_004d64a0(0x96);
    FUN_004d64a0(0x97);
    uVar2 = 0x95;
  }
  else {
    if (DAT_004f9138 != 0x400) goto LAB_0042d233;
    FUN_004d64d0(0x98);
    FUN_004d64d0(0x9a);
    FUN_004d64d0(0x9b);
    FUN_004d64d0(0x99);
    FUN_004d64a0(0x98);
    FUN_004d64a0(0x9a);
    FUN_004d64a0(0x9b);
    uVar2 = 0x99;
  }
  FUN_004d64a0(uVar2);
LAB_0042d233:
  FUN_0049f1f0();
  FUN_0049c240();
  FUN_00446000(1,1);
  FUN_00495cc0();
  if (DAT_00558bec != '\0') {
    FUN_0046fa30();
    FUN_00430720();
  }
  if (DAT_005592ca == 4) {
    loadKingOfTheHill();
  }
  else if (DAT_005592ca == 5) {
    FUN_00432b50();
  }
  else if (DAT_005592ca == 6) {
    FUN_00433160();
  }
  uVar6 = 100;
  uVar2 = FUN_004d7fe0(0xdf,0x16);
  FUN_00415a10(uVar2,uVar6);
  FUN_00415a90();
  FUN_004bb330();
  cVar1 = FUN_0042d310();
  if (cVar1 != '\0') {
    FUN_004194b0(0x280 < DAT_004f9138);
    FUN_00444910(&DAT_0055d160);
    FUN_004b8420(0);
    return 1;
  }
  FUN_00415a90();
  return 0;
}

/* 0042d310 | FUN_0042d310 | decompiled */
undefined4 FUN_0042d310(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if (DAT_004f9138 == 0x280) {
    iVar1 = FUN_00454c20(0,0,0x210,0x1e0,FUN_004bba70);
    if (iVar1 == 0) {
      return 0;
    }
    FUN_00455100(1,2,1,1);
    iVar1 = FUN_00410b20(0x216,4,100,0x7d,0,FUN_004bc1d0);
    if (iVar1 == 0) {
      return 0;
    }
    FUN_004112c0(0x16,0xffffffff);
    uVar5 = 0xed;
    uVar4 = 0x6b;
    uVar3 = 0xf2;
    uVar2 = 0x212;
  }
  else if (DAT_004f9138 == 800) {
    iVar1 = FUN_00454c20(0,0,0x240,0x240,FUN_004bba70);
    if (iVar1 == 0) {
      return 0;
    }
    FUN_00455100(1,2,1,1);
    iVar1 = FUN_00410b20(0x248,0x14,200,0xfa,0,FUN_004bc1d0);
    if (iVar1 == 0) {
      return 0;
    }
    FUN_004112c0(0x16,0xffffffff);
    uVar5 = 0x83;
    uVar4 = 0xd1;
    uVar3 = 0x17f;
    uVar2 = 0x247;
  }
  else {
    if (DAT_004f9138 != 0x400) goto LAB_0042d4c7;
    iVar1 = FUN_00454c20(0,0,0x330,0x300,FUN_004bba70);
    if (iVar1 == 0) {
      return 0;
    }
    FUN_00455100(1,2,1,1);
    iVar1 = FUN_00410b20(0x330,0x14,200,0xfa,0,FUN_004bc1d0);
    if (iVar1 == 0) {
      return 0;
    }
    FUN_004112c0(0x16,0xffffffff);
    uVar5 = 0x83;
    uVar4 = 0xd1;
    uVar3 = 0x180;
    uVar2 = 0x32f;
  }
  FUN_0043c560(uVar2,uVar3,uVar4,uVar5);
LAB_0042d4c7:
  FUN_00498910();
  FUN_00498480();
  return 1;
}

/* 0042d4e0 | FUN_0042d4e0 | decompiled */
undefined4 FUN_0042d4e0(void)

{
  int iVar1;
  uint uVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  
  sVar3 = 0;
  do {
    if (sVar3 < 8) {
      iVar1 = (int)sVar3;
      iVar5 = iVar1 * 0x1f8;
      if ((&DAT_0052efa8)[iVar1 * 0x1f8] == '\0') {
        (&DAT_0052efa9)[iVar5] = 0;
      }
      else if ((&DAT_0052f08a)[iVar1 * 0xfc] == 3) {
        (&DAT_0052efa9)[iVar5] = 0;
        (&DAT_0052efa8)[iVar5] = 0;
      }
    }
    iVar5 = (int)sVar3;
    sVar4 = 0;
    do {
      (&DAT_0052f172)[(int)sVar4 + iVar5 * 0xfc] = sVar4;
      sVar4 = sVar4 + 1;
    } while (sVar4 < 0x11);
    iVar1 = iVar5 * 0x1f8;
    uVar2 = CONCAT31((int3)((uint)(iVar5 * 0x3f) >> 8),DAT_00534804._2_1_) & 0xffffff10;
    sVar3 = sVar3 + 1;
    (&DAT_0052f194)[iVar1] = (char)uVar2 == '\0';
    (&DAT_0052f094)[iVar1] = 0;
    (&DAT_0052f06c)[iVar1] = 0;
    (&DAT_0052f06e)[iVar5 * 0xfc] = 0;
  } while (sVar3 < 9);
  return CONCAT31((int3)(uVar2 >> 8),1);
}

/* 0042d5a0 | FUN_0042d5a0 | decompiled */
undefined4 FUN_0042d5a0(void)

{
  char cVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  short sVar11;
  char *pcVar12;
  char *pcVar13;
  undefined4 *unaff_FS_OFFSET;
  char local_16c [6];
  char local_166 [8];
  char local_15e [72];
  char local_116 [72];
  undefined4 local_ce [4];
  undefined2 local_be [68];
  char local_35 [37];
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_0042d812;
  *unaff_FS_OFFSET = &local_10;
  FUN_004d8c10();
  uVar9 = 0xffffffff;
  local_8 = 0;
  pcVar12 = (char *)&DAT_004f35c4;
  do {
    pcVar13 = pcVar12;
    if (uVar9 == 0) break;
    uVar9 = uVar9 - 1;
    pcVar13 = pcVar12 + 1;
    cVar1 = *pcVar12;
    pcVar12 = pcVar13;
  } while (cVar1 != '\0');
  uVar9 = ~uVar9;
  pcVar12 = pcVar13 + -uVar9;
  pcVar13 = (char *)&DAT_00558bdd;
  for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
    *(undefined4 *)pcVar13 = *(undefined4 *)pcVar12;
    pcVar12 = pcVar12 + 4;
    pcVar13 = pcVar13 + 4;
  }
  for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
    *pcVar13 = *pcVar12;
    pcVar12 = pcVar12 + 1;
    pcVar13 = pcVar13 + 1;
  }
  DAT_00558bd7._0_1_ = 0;
  iVar6 = FUN_004d8c80(s_MISC_DAT_004f35b8,1,1);
  if (iVar6 != 0) {
    uVar9 = FUN_004d8dd0(local_16c,0x15c);
    if (0x15b < uVar9) {
      FUN_004d8e70();
      uVar9 = 0xffffffff;
      pcVar12 = local_16c;
      do {
        pcVar13 = pcVar12;
        if (uVar9 == 0) break;
        uVar9 = uVar9 - 1;
        pcVar13 = pcVar12 + 1;
        cVar1 = *pcVar12;
        pcVar12 = pcVar13;
      } while (cVar1 != '\0');
      uVar9 = ~uVar9;
      pcVar12 = pcVar13 + -uVar9;
      pcVar13 = (char *)&DAT_00558bd7;
      for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
        *(undefined4 *)pcVar13 = *(undefined4 *)pcVar12;
        pcVar12 = pcVar12 + 4;
        pcVar13 = pcVar13 + 4;
      }
      for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
        *pcVar13 = *pcVar12;
        pcVar12 = pcVar12 + 1;
        pcVar13 = pcVar13 + 1;
      }
      uVar9 = 0xffffffff;
      pcVar12 = local_166;
      do {
        pcVar13 = pcVar12;
        if (uVar9 == 0) break;
        uVar9 = uVar9 - 1;
        pcVar13 = pcVar12 + 1;
        cVar1 = *pcVar12;
        pcVar12 = pcVar13;
      } while (cVar1 != '\0');
      uVar9 = ~uVar9;
      pcVar12 = pcVar13 + -uVar9;
      pcVar13 = (char *)&DAT_00558bdd;
      for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
        *(undefined4 *)pcVar13 = *(undefined4 *)pcVar12;
        pcVar12 = pcVar12 + 4;
        pcVar13 = pcVar13 + 4;
      }
      sVar11 = 0;
      for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
        *pcVar13 = *pcVar12;
        pcVar12 = pcVar12 + 1;
        pcVar13 = pcVar13 + 1;
      }
      DAT_00558bd4 = 0;
      DAT_00558be4 = DAT_00560a9c;
      DAT_00558bd1 = 0;
      DAT_00558bd6 = 0;
      DAT_00558bd5 = 0;
      DAT_00558bd2 = 0xffff;
      do {
        iVar6 = (int)sVar11;
        uVar9 = 0xffffffff;
        pcVar12 = local_15e + iVar6 * 9;
        do {
          pcVar13 = pcVar12;
          if (uVar9 == 0) break;
          uVar9 = uVar9 - 1;
          pcVar13 = pcVar12 + 1;
          cVar1 = *pcVar12;
          pcVar12 = pcVar13;
        } while (cVar1 != '\0');
        sVar11 = sVar11 + 1;
        uVar9 = ~uVar9;
        pcVar12 = pcVar13 + -uVar9;
        pcVar13 = &DAT_005530dc + iVar6 * 10;
        for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
          *(undefined4 *)pcVar13 = *(undefined4 *)pcVar12;
          pcVar12 = pcVar12 + 4;
          pcVar13 = pcVar13 + 4;
        }
        for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
          *pcVar13 = *pcVar12;
          pcVar12 = pcVar12 + 1;
          pcVar13 = pcVar13 + 1;
        }
      } while (sVar11 < 8);
      sVar11 = 0;
      do {
        iVar6 = (int)sVar11;
        uVar9 = 0xffffffff;
        pcVar12 = local_116 + iVar6 * 9;
        do {
          pcVar13 = pcVar12;
          if (uVar9 == 0) break;
          uVar9 = uVar9 - 1;
          pcVar13 = pcVar12 + 1;
          cVar1 = *pcVar12;
          pcVar12 = pcVar13;
        } while (cVar1 != '\0');
        uVar9 = ~uVar9;
        sVar11 = sVar11 + 1;
        pcVar12 = pcVar13 + -uVar9;
        pcVar13 = &DAT_00554e8a + iVar6 * 0x2e;
        for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
          *(undefined4 *)pcVar13 = *(undefined4 *)pcVar12;
          pcVar12 = pcVar12 + 4;
          pcVar13 = pcVar13 + 4;
        }
        for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
          *pcVar13 = *pcVar12;
          pcVar12 = pcVar12 + 1;
          pcVar13 = pcVar13 + 1;
        }
      } while (sVar11 < 8);
      sVar11 = 0;
      do {
        iVar6 = (int)sVar11;
        uVar9 = 0xffffffff;
        pcVar12 = local_35 + iVar6 * 9;
        do {
          pcVar13 = pcVar12;
          if (uVar9 == 0) break;
          uVar9 = uVar9 - 1;
          pcVar13 = pcVar12 + 1;
          cVar1 = *pcVar12;
          pcVar12 = pcVar13;
        } while (cVar1 != '\0');
        sVar11 = sVar11 + 1;
        uVar9 = ~uVar9;
        pcVar12 = pcVar13 + -uVar9;
        pcVar13 = &DAT_00557484 + iVar6 * 9;
        for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
          *(undefined4 *)pcVar13 = *(undefined4 *)pcVar12;
          pcVar12 = pcVar12 + 4;
          pcVar13 = pcVar13 + 4;
        }
        for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
          *pcVar13 = *pcVar12;
          pcVar12 = pcVar12 + 1;
          pcVar13 = pcVar13 + 1;
        }
      } while (sVar11 < 4);
      sVar11 = 0;
      do {
        iVar8 = (int)sVar11;
        sVar11 = sVar11 + 1;
        iVar6 = iVar8 * 0x12;
        iVar5 = iVar8 * 0x12;
        uVar7 = *(undefined4 *)((int)local_ce + iVar5 + 4);
        uVar3 = *(undefined4 *)((int)local_ce + iVar5 + 8);
        *(undefined4 *)((int)&DAT_005571ac + iVar6) = *(undefined4 *)((int)local_ce + iVar5);
        uVar4 = *(undefined4 *)((int)local_ce + iVar5 + 0xc);
        uVar2 = local_be[iVar8 * 9];
        *(undefined4 *)((int)&DAT_005571b0 + iVar6) = uVar7;
        *(undefined4 *)((int)&DAT_005571b4 + iVar6) = uVar3;
        *(undefined4 *)((int)&DAT_005571b8 + iVar6) = uVar4;
        (&DAT_005571bc)[iVar8 * 9] = uVar2;
      } while (sVar11 < 8);
      sVar11 = 0;
      do {
        iVar6 = (int)sVar11;
        sVar11 = sVar11 + 1;
        *(undefined1 *)((int)&DAT_005574a8 + iVar6 * 0x56) = 0;
      } while (sVar11 < 0x28);
      local_8 = 0xffffffff;
      FUN_0042d81c();
      uVar7 = 1;
      goto LAB_0042d624;
    }
  }
  local_8 = 0xffffffff;
  FUN_0042d81c();
  uVar7 = 0;
LAB_0042d624:
  *unaff_FS_OFFSET = local_10;
  return uVar7;
}

/* 0042d81c | FUN_0042d81c | decompiled */
void FUN_0042d81c(void)

{
  FUN_004d8c40();
  return;
}

/* 0042d830 | FUN_0042d830 | decompiled */
undefined4 FUN_0042d830(void)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  ushort uVar4;
  ushort uVar5;
  short sVar6;
  
  FUN_004d64a0(0x38);
  uVar4 = 0;
  do {
    FUN_004d64f0(0x3f,&DAT_0052ed46 + (short)uVar4 * 9,9);
    FUN_004d64a0(0x3f);
    uVar1 = (short)uVar4 >> 0xf;
    uVar5 = uVar4 + 1;
    FUN_004d6540(0x3f,0,0,0x20,10,0x38,((short)uVar4 / 2 + 1) * 0x20,
                 (short)(((uVar4 ^ uVar1) - uVar1 & 1 ^ uVar1) - uVar1) * 10);
    uVar4 = uVar5;
  } while ((short)uVar5 < 3);
  FUN_004d64f0(0x3f,&DAT_0052edd3,9);
  FUN_004d64a0(0x3f);
  FUN_004d6540(0x3f,0,0,0x20,10,0x38,0,0);
  FUN_004d64f0(0x3f,&DAT_0052edca,9);
  FUN_004d64a0(0x3f);
  FUN_004d6540(0x3f,0,0,0x20,10,0x38,0,10);
  FUN_004d64f0(0x3f,&DAT_0052edc1,9);
  FUN_004d64a0(0x3f);
  sVar6 = 0;
  FUN_004d6540(0x3f,0,0,0x30,0x18,0x38,0x60,0);
  if (0 < DAT_0052e348) {
    do {
      iVar2 = (int)sVar6;
      iVar3 = iVar2 + 0xb;
      sVar6 = sVar6 + 1;
      FUN_004d64f0(iVar3,&DAT_0052e35e + iVar2 * 0x58,7);
      FUN_004d64a0(iVar3);
    } while (sVar6 < DAT_0052e348);
  }
  sVar6 = 0;
  if (0 < DAT_0052e34a) {
    do {
      iVar3 = sVar6 + 0x21;
      FUN_004d64f0(iVar3,&DAT_0052eaee + sVar6 * 0x58,7);
      if ((&DAT_0052eaee)[sVar6 * 0x58] != '\0') {
        FUN_004d64a0(iVar3);
      }
      sVar6 = sVar6 + 1;
    } while (sVar6 < DAT_0052e34a);
  }
  if (DAT_0052eb9e != '\0') {
    FUN_004d64f0(0x77,&DAT_0052eb9e,7);
    if (DAT_0052eb9e != '\0') {
      FUN_004d64a0(0x77);
    }
  }
  sVar6 = 0;
  do {
    if ((&DAT_0052ebf6)[sVar6 * 0x58] != '\0') {
      iVar3 = sVar6 + 0x73;
      FUN_004d64f0(iVar3,&DAT_0052ebf6 + sVar6 * 0x58,7);
      FUN_004d64a0(iVar3);
    }
    sVar6 = sVar6 + 1;
  } while (sVar6 < 4);
  return 1;
}

/* 0042da30 | FUN_0042da30 | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_0042da30(char param_1)

{
  char cVar1;
  short sVar2;
  undefined1 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  undefined4 *unaff_FS_OFFSET;
  char acStackY_4836e [294882];
  short local_374;
  short local_372;
  short local_370;
  char acStack_36e [198];
  short asStack_2a8 [22];
  char acStack_27c [18];
  char acStack_26a [36];
  char acStack_246 [27];
  char acStack_22b [96];
  char local_1cb [9];
  char local_1c2 [9];
  char local_1b9 [63];
  undefined2 local_17a;
  char local_68 [80];
  int local_18;
  undefined2 local_12;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_0042de8d;
  *unaff_FS_OFFSET = &local_10;
  FUN_004d8c10();
  local_8 = 0;
  iVar4 = FUN_004d8c80(s_TERRAIN_DAT_004f35d0,1,1);
  if (iVar4 != 0) {
    uVar5 = FUN_004d8dd0(&local_374,0x1fc);
    if (0x1fb < uVar5) {
      FUN_004d8e70();
      local_12 = 0;
      do {
        uVar5 = 0xffffffff;
        iVar4 = local_12 * 9;
        pcVar8 = acStack_246 + iVar4;
        do {
          pcVar9 = pcVar8;
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          pcVar9 = pcVar8 + 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar9;
        } while (cVar1 != '\0');
        uVar5 = ~uVar5;
        iVar7 = local_12 * 0x20;
        pcVar8 = pcVar9 + -uVar5;
        pcVar9 = &DAT_0052ed46 + iVar4;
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
        uVar5 = 0xffffffff;
        pcVar8 = acStack_22b + iVar7;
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
        pcVar9 = &DAT_0052ed61 + iVar7;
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
        local_12 = local_12 + 1;
      } while (local_12 < 3);
      _DAT_0052eddc = local_17a;
      uVar5 = 0xffffffff;
      pcVar8 = local_1b9;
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
      pcVar9 = (char *)&DAT_0052edd3;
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
      uVar5 = 0xffffffff;
      pcVar8 = local_1c2;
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
      pcVar9 = (char *)&DAT_0052edca;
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
      uVar5 = 0xffffffff;
      pcVar8 = local_1cb;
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
      pcVar9 = (char *)&DAT_0052edc1;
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
      local_12 = 0;
      DAT_0052e348 = local_374;
      DAT_0052e34a = local_372;
      _DAT_0052e34c = local_370;
      if (0 < local_374) {
        do {
          local_18 = (int)local_12;
          pcVar8 = acStack_36e + local_12 * 9;
          if (*pcVar8 != '\0') {
            sprintf(local_68,s__s_TER_004f35c8,pcVar8);
            iVar7 = FUN_004d8c80(local_68,1,7);
            iVar4 = local_18;
            if (iVar7 == 0) goto LAB_0042da7b;
            iVar7 = local_18 * 0x58;
            uVar5 = FUN_004d8dd0(&DAT_0052e34e + local_18 * 0x58,0x58);
            if (uVar5 < 0x58) goto LAB_0042da7b;
            uVar5 = 0xffffffff;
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
            pcVar9 = &DAT_0052e35e + iVar7;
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
            FUN_004d8e70();
            sVar2 = asStack_2a8[local_18];
            (&DAT_0052e384)[iVar4 * 0x2c] = sVar2;
            if (sVar2 == 4) {
              *(undefined2 *)(&DAT_0052e382 + iVar7) = 0;
            }
            if ((&DAT_0052e384)[iVar4 * 0x2c] == 5) {
              *(undefined2 *)(&DAT_0052e382 + iVar7) = 7;
            }
          }
          local_12 = local_12 + 1;
        } while (local_12 < local_374);
      }
      local_12 = 0;
      if (0 < local_372) {
        do {
          iVar7 = (int)local_12;
          sprintf(local_68,s__s_TER_004f35c8,acStack_27c + iVar7 * 9);
          iVar4 = FUN_004d8c80(local_68,1,7);
          if (iVar4 == 0) goto LAB_0042da7b;
          uVar5 = FUN_004d8dd0(&DAT_0052eade + iVar7 * 0x58,0x58);
          if (uVar5 < 0x58) goto LAB_0042da7b;
          uVar5 = 0xffffffff;
          pcVar8 = acStack_27c + iVar7 * 9;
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
          pcVar9 = &DAT_0052eaee + iVar7 * 0x58;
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
          FUN_004d8e70();
          local_12 = local_12 + 1;
        } while (local_12 < local_372);
      }
      local_12 = 0;
      if (0 < local_370) {
        do {
          iVar7 = (int)local_12;
          sprintf(local_68,s__s_TER_004f35c8,acStack_26a + iVar7 * 9);
          iVar4 = FUN_004d8c80(local_68,1,7);
          if (iVar4 == 0) goto LAB_0042da7b;
          uVar5 = FUN_004d8dd0(&DAT_0052ebe6 + iVar7 * 0x58,0x58);
          if (uVar5 < 0x58) goto LAB_0042da7b;
          uVar5 = 0xffffffff;
          pcVar8 = acStack_26a + iVar7 * 9;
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
          pcVar9 = &DAT_0052ebf6 + iVar7 * 0x58;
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
          FUN_004d8e70();
          local_12 = local_12 + 1;
        } while (local_12 < local_370);
      }
      if (param_1 == '\0') {
        local_8 = 0xffffffff;
        FUN_0042de97();
        local_12._1_1_ = 1;
      }
      else {
        uVar3 = FUN_0042d830();
        local_8 = 0xffffffff;
        local_12._1_1_ = uVar3;
        FUN_0042de97();
      }
      goto LAB_0042da89;
    }
  }
LAB_0042da7b:
  local_8 = 0xffffffff;
  FUN_0042de97();
  local_12._1_1_ = 0;
LAB_0042da89:
  *unaff_FS_OFFSET = local_10;
  return local_12._1_1_;
}

/* 0042de97 | FUN_0042de97 | decompiled */
void FUN_0042de97(void)

{
  FUN_004d8c40();
  return;
}

/* 0042deb0 | FUN_0042deb0 | decompiled */
undefined4 FUN_0042deb0(void)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  ushort uVar5;
  short sVar6;
  short sVar7;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_0042e012;
  *unaff_FS_OFFSET = &local_10;
  FUN_004d8c10();
  local_8 = 0;
  iVar2 = FUN_004d8c80(s_MAP_DAT_004f35dc,1,1);
  if (iVar2 != 0) {
    uVar4 = FUN_004d8dd0(&DAT_004fc278,0x12);
    if ((((0x11 < uVar4) && (DAT_004fc280 < 0x5001)) && (DAT_004fc278 < 0x81)) &&
       (DAT_004fc27a < 0xa1)) {
      iVar2 = (int)DAT_004fc280;
      uVar4 = FUN_004d8dd0(&DAT_004fc2d0,iVar2 * 10);
      if ((uint)(iVar2 * 10) <= uVar4) {
        sVar7 = 0;
        FUN_004d8e70();
        if (0 < DAT_004fc27a) {
          do {
            sVar6 = 0;
            if (0 < DAT_004fc278) {
              do {
                iVar2 = sVar6 * 10 + (sVar7 * 10 << (DAT_004fc27e & 0x1f));
                uVar1 = *(ushort *)(&DAT_004fc2d0 + iVar2 + 2);
                uVar5 = uVar1 & 0x700;
                if (((uVar5 == 0x300) || (uVar5 == 0x200)) || (uVar5 == 0x400)) {
                  *(ushort *)(&DAT_004fc2d0 + iVar2 + 2) = uVar1 & 0xf8ff;
                }
                sVar6 = sVar6 + 1;
              } while (sVar6 < DAT_004fc278);
            }
            sVar7 = sVar7 + 1;
          } while (sVar7 < DAT_004fc27a);
        }
        local_8 = 0xffffffff;
        FUN_0042e01c();
        uVar3 = 1;
        goto LAB_0042df09;
      }
    }
  }
  local_8 = 0xffffffff;
  FUN_0042e01c();
  uVar3 = 0;
LAB_0042df09:
  *unaff_FS_OFFSET = local_10;
  return uVar3;
}

/* 0042e01c | FUN_0042e01c | decompiled */
void FUN_0042e01c(void)

{
  FUN_004d8c40();
  return;
}

/* 0042e030 | FUN_0042e030 | decompiled */
undefined4 FUN_0042e030(undefined1 param_1)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint unaff_EBP;
  short sVar6;
  uint unaff_ESI;
  uint uVar7;
  short sVar8;
  uint unaff_EDI;
  uint uVar9;
  ushort uVar10;
  
  uVar7 = unaff_ESI & 0xffff0000;
  do {
    sVar6 = (short)uVar7;
    iVar3 = (int)sVar6;
    (&DAT_00534830)[iVar3] = 0;
    (&DAT_00534842)[iVar3] = 0;
    (&DAT_00534854)[iVar3] = 0;
    (&DAT_00534866)[iVar3] = 0;
    if (sVar6 < 8) {
      (&DAT_00534878)[iVar3] = 0;
    }
    if (((&DAT_0052efa8)[iVar3 * 0x1f8] != '\0') || (sVar6 == 8)) {
      unaff_EBP = unaff_EBP & 0xffff0000;
      uVar9 = unaff_EDI & 0xffff0000;
      iVar4 = iVar3 * 0x38;
      do {
        pcVar1 = (char *)(((short)uVar9 + iVar4) * 9 + 0x52f0be);
        if (*pcVar1 == '\0') {
          (&DAT_00534918)[((int)(short)unaff_EBP + iVar3 * 0x10) * 0xfc] = 0;
        }
        else {
          iVar5 = loadAnArmy(uVar7,unaff_EBP,pcVar1,param_1);
          if (iVar5 == 0) {
            return 0;
          }
          (&DAT_00534830)[iVar3] = (&DAT_00534830)[iVar3] + 1;
        }
        uVar10 = (ushort)(uVar9 >> 0x10);
        sVar8 = (short)uVar9 + 1;
        uVar9 = CONCAT22(uVar10,sVar8);
        unaff_EBP = CONCAT22((short)(unaff_EBP >> 0x10),(short)unaff_EBP + 1);
      } while (sVar8 < 8);
      sVar8 = 0;
      FUN_00415a60(1);
      do {
        pcVar1 = (char *)((sVar8 + iVar4) * 9 + 0x52f106);
        if (*pcVar1 == '\0') {
          (&DAT_00534918)[((int)(short)unaff_EBP + iVar3 * 0x10) * 0xfc] = 0;
        }
        else {
          iVar5 = loadAnArmy(uVar7,unaff_EBP,pcVar1,param_1);
          if (iVar5 == 0) {
            return 0;
          }
          (&DAT_00534854)[iVar3] = (&DAT_00534854)[iVar3] + 1;
        }
        sVar8 = sVar8 + 1;
        unaff_EBP = CONCAT22((short)(unaff_EBP >> 0x10),(short)unaff_EBP + 1);
      } while (sVar8 < 4);
      sVar8 = 0;
      do {
        pcVar1 = (char *)((sVar8 + iVar4) * 9 + 0x52f12a);
        if (*pcVar1 == '\0') {
          (&DAT_00534918)[((int)(short)unaff_EBP + iVar3 * 0x10) * 0xfc] = 0;
        }
        else {
          iVar5 = loadAnArmy(uVar7,unaff_EBP,pcVar1,param_1);
          if (iVar5 == 0) {
            return 0;
          }
          (&DAT_00534842)[iVar3] = (&DAT_00534842)[iVar3] + 1;
        }
        sVar8 = sVar8 + 1;
        unaff_EBP = CONCAT22((short)(unaff_EBP >> 0x10),(short)unaff_EBP + 1);
      } while (sVar8 < 3);
      unaff_EDI = (uint)uVar10 << 0x10;
      FUN_00415a60(1);
      do {
        pcVar1 = (char *)(((short)unaff_EDI + iVar4) * 9 + 0x52f145);
        if (*pcVar1 != '\0') {
          iVar5 = loadAnArmy(uVar7,unaff_EBP,pcVar1,param_1);
          if (iVar5 == 0) {
            return 0;
          }
          (&DAT_00534866)[iVar3] = (&DAT_00534866)[iVar3] + 1;
        }
        uVar10 = (ushort)(unaff_EDI >> 0x10);
        sVar8 = (short)unaff_EDI + 1;
        unaff_EDI = CONCAT22(uVar10,sVar8);
        unaff_EBP = CONCAT22((short)(unaff_EBP >> 0x10),(short)unaff_EBP + 1);
      } while (sVar8 < 1);
      if (sVar6 < 8) {
        unaff_EDI = (uint)uVar10 << 0x10;
        do {
          pcVar1 = (char *)(((short)unaff_EDI + iVar4) * 9 + 0x52f14e);
          if (*pcVar1 != '\0') {
            iVar5 = loadAHero(uVar7,unaff_EDI,pcVar1,param_1);
            if (iVar5 == 0) {
              return 0;
            }
            (&DAT_00534878)[iVar3] = (&DAT_00534878)[iVar3] + 1;
          }
          sVar8 = (short)unaff_EDI + 1;
          unaff_EDI = CONCAT22((short)(unaff_EDI >> 0x10),sVar8);
        } while (sVar8 < 4);
      }
    }
    uVar7 = CONCAT22((short)(uVar7 >> 0x10),sVar6 + 1);
  } while ((short)(sVar6 + 1) < 9);
  cVar2 = FUN_004be7b0();
  if (cVar2 == '\0') {
    return 0;
  }
  sVar6 = 0;
  FUN_00432330();
  FUN_00432850();
  do {
    if (((&DAT_0052efa8)[sVar6 * 0x1f8] != '\0') || (sVar6 == 8)) {
      FUN_0046a710(sVar6);
    }
    sVar6 = sVar6 + 1;
  } while (sVar6 < 9);
  return 1;
}

/* 0042e2f0 | loadAnArmy | decompiled */
undefined4 loadAnArmy(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  char *_Str1;
  byte bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  undefined4 *unaff_FS_OFFSET;
  bool bVar8;
  char local_6c [80];
  int local_1c;
  int local_18;
  short local_12;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_0042e544;
  *unaff_FS_OFFSET = &local_10;
  FUN_004d8c10();
  local_8 = 0;
  local_1c = 0;
  local_18 = 0;
  sprintf(local_6c,s__s_ARM_004f20cc,param_3);
  iVar3 = FUN_004d8c80(local_6c,1,2);
  if (iVar3 != 0) {
    iVar3 = ((short)param_1 * 0x10 + (int)(short)param_2) * 0xfc;
    iVar5 = FUN_004d8dd0(&DAT_00534888 + iVar3,0xfc);
    if (iVar5 == 0xfc) {
      FUN_004d8e70();
      local_12 = 0;
      do {
        _Str1 = &DAT_00534888 + iVar3 + local_12 * 9 + 0xb2;
        if (*_Str1 == '\0') {
LAB_0042e41a:
          if (*_Str1 == '\0') {
LAB_0042e454:
            if (*_Str1 != '\0') {
              iVar5 = _stricmp(_Str1,&DAT_0052ed46);
              if (iVar5 != 0) goto LAB_0042e471;
              local_1c = 1;
            }
          }
          else if (DAT_0052eddd == '\0') {
LAB_0042e437:
            if (*_Str1 != '\0') {
              if (DAT_0052eddd != '\0') {
                iVar5 = _stricmp(_Str1,s_FOREST_004f35e8);
                if (iVar5 == 0) goto LAB_0042e485;
              }
              goto LAB_0042e454;
            }
LAB_0042e471:
            if (*_Str1 != '\0') {
              iVar5 = _stricmp(_Str1,&DAT_0052ed4f);
              if (iVar5 == 0) goto LAB_0042e485;
            }
          }
          else {
            iVar5 = _stricmp(_Str1,s_WOODS_004f35f0);
            if (iVar5 != 0) goto LAB_0042e437;
LAB_0042e485:
            local_18 = 1;
          }
        }
        else {
          if (DAT_0052eddc == '\0') {
LAB_0042e3f4:
            if (*_Str1 != '\0') {
              if (DAT_0052eddc != '\0') {
                iVar5 = _stricmp(_Str1,s_FOREST_004f35e8);
                if (iVar5 == 0) {
                  local_1c = 1;
                  goto LAB_0042e48c;
                }
              }
              goto LAB_0042e41a;
            }
            goto LAB_0042e437;
          }
          iVar5 = _stricmp(_Str1,s_WOODS_004f35f0);
          if (iVar5 != 0) goto LAB_0042e3f4;
          local_1c = 1;
        }
LAB_0042e48c:
        local_12 = local_12 + 1;
      } while (local_12 < 4);
      pbVar6 = &DAT_0053493a + iVar3;
      pbVar7 = &DAT_004f35e4;
      do {
        bVar1 = *pbVar6;
        bVar8 = bVar1 < *pbVar7;
        if (bVar1 != *pbVar7) {
LAB_0042e4c6:
          iVar5 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
          goto LAB_0042e4cb;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar6[1];
        bVar8 = bVar1 < pbVar7[1];
        if (bVar1 != pbVar7[1]) goto LAB_0042e4c6;
        pbVar6 = pbVar6 + 2;
        pbVar7 = pbVar7 + 2;
      } while (bVar1 != 0);
      iVar5 = 0;
LAB_0042e4cb:
      if (iVar5 == 0) {
        (&DAT_00534968)[iVar3] = 4;
      }
      else if (local_1c == 0) {
LAB_0042e4fc:
        (&DAT_00534968)[iVar3] = 2;
        if (local_18 == 0) {
          (&DAT_00534968)[iVar3] = 0;
        }
      }
      else if (local_18 == 0) {
        if (local_1c == 0) goto LAB_0042e4fc;
        (&DAT_00534968)[iVar3] = 1;
      }
      else {
        (&DAT_00534968)[iVar3] = 3;
      }
      if (param_4 == '\0') {
        cVar2 = loadAnArmyPicture(param_1,param_2);
        if (cVar2 == '\0') goto LAB_0042e354;
      }
      local_8 = 0xffffffff;
      FUN_0042e54e();
      uVar4 = 1;
      goto LAB_0042e362;
    }
  }
LAB_0042e354:
  local_8 = 0xffffffff;
  FUN_0042e54e();
  uVar4 = 0;
LAB_0042e362:
  *unaff_FS_OFFSET = local_10;
  return uVar4;
}

/* 0042e54e | FUN_0042e54e | decompiled */
void FUN_0042e54e(void)

{
  FUN_004d8c40();
  return;
}

/* 0042e560 | loadAnArmyPicture | decompiled */
undefined4 loadAnArmyPicture(short param_1,short param_2)

{
  int iVar1;
  
  FUN_004d64f0(0x2e,&DAT_00534918 + ((int)param_2 + param_1 * 0x10) * 0xfc,2);
  iVar1 = FUN_004d64a0(0x2e);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = param_1 + 0x2f;
  FUN_004d64a0(iVar1);
  FUN_004d6540(0x2e,1,0xa1,0x30,0x30,iVar1,(param_2 % 0xc) * 0x30,(param_2 / 0xc) * 0x30);
  return 1;
}

/* 0042e600 | loadAHero | decompiled */
undefined4 loadAHero(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  byte bVar1;
  char cVar2;
  short sVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  undefined4 *unaff_FS_OFFSET;
  bool bVar10;
  char local_68 [80];
  int local_18;
  int local_14;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_0042e801;
  *unaff_FS_OFFSET = &local_10;
  FUN_004d8c10();
  local_8 = 0;
  local_18 = 0;
  local_14 = 0;
  sprintf(local_68,s__s_HER_004f20d4,param_3);
  iVar4 = FUN_004d8c80(local_68,1,4);
  if (iVar4 != 0) {
    iVar4 = ((int)(short)param_2 + (short)param_1 * 4) * 0x564;
    iVar6 = FUN_004d8dd0(&DAT_0053d648 + iVar4,0x564);
    if (iVar6 == 0x564) {
      FUN_004d8e70();
      sVar3 = 0;
      do {
        pbVar7 = &DAT_0053d648 + iVar4 + sVar3 * 9 + 0xe0;
        if (*pbVar7 != 0) {
          pbVar9 = &DAT_0052ed46;
          pbVar8 = pbVar7;
          do {
            bVar1 = *pbVar8;
            bVar10 = bVar1 < *pbVar9;
            if (bVar1 != *pbVar9) {
LAB_0042e702:
              iVar6 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
              goto LAB_0042e707;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar8[1];
            bVar10 = bVar1 < pbVar9[1];
            if (bVar1 != pbVar9[1]) goto LAB_0042e702;
            pbVar8 = pbVar8 + 2;
            pbVar9 = pbVar9 + 2;
          } while (bVar1 != 0);
          iVar6 = 0;
LAB_0042e707:
          if (iVar6 == 0) {
            local_18 = 1;
          }
          if (*pbVar7 != 0) {
            pbVar8 = &DAT_0052ed4f;
            do {
              bVar1 = *pbVar7;
              bVar10 = bVar1 < *pbVar8;
              if (bVar1 != *pbVar8) {
LAB_0042e73c:
                iVar6 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                goto LAB_0042e741;
              }
              if (bVar1 == 0) break;
              bVar1 = pbVar7[1];
              bVar10 = bVar1 < pbVar8[1];
              if (bVar1 != pbVar8[1]) goto LAB_0042e73c;
              pbVar7 = pbVar7 + 2;
              pbVar8 = pbVar8 + 2;
            } while (bVar1 != 0);
            iVar6 = 0;
LAB_0042e741:
            if (iVar6 == 0) {
              local_14 = 1;
            }
          }
        }
        sVar3 = sVar3 + 1;
      } while (sVar3 < 4);
      pbVar7 = &DAT_0053d728 + iVar4;
      pbVar8 = &DAT_004f35e4;
      do {
        bVar1 = *pbVar7;
        bVar10 = bVar1 < *pbVar8;
        if (bVar1 != *pbVar8) {
LAB_0042e783:
          iVar6 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
          goto LAB_0042e788;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar7[1];
        bVar10 = bVar1 < pbVar8[1];
        if (bVar1 != pbVar8[1]) goto LAB_0042e783;
        pbVar7 = pbVar7 + 2;
        pbVar8 = pbVar8 + 2;
      } while (bVar1 != 0);
      iVar6 = 0;
LAB_0042e788:
      if (iVar6 == 0) {
        (&DAT_0053d756)[iVar4] = 4;
      }
      else if (local_18 == 0) {
LAB_0042e7b9:
        (&DAT_0053d756)[iVar4] = 2;
        if (local_14 == 0) {
          (&DAT_0053d756)[iVar4] = 0;
        }
      }
      else if (local_14 == 0) {
        if (local_18 == 0) goto LAB_0042e7b9;
        (&DAT_0053d756)[iVar4] = 1;
      }
      else {
        (&DAT_0053d756)[iVar4] = 3;
      }
      if (param_4 == '\0') {
        cVar2 = loadAHeroPicture(param_1,param_2);
        if (cVar2 == '\0') goto LAB_0042e664;
      }
      local_8 = 0xffffffff;
      FUN_0042e80b();
      uVar5 = 1;
      goto LAB_0042e672;
    }
  }
LAB_0042e664:
  local_8 = 0xffffffff;
  FUN_0042e80b();
  uVar5 = 0;
LAB_0042e672:
  *unaff_FS_OFFSET = local_10;
  return uVar5;
}

/* 0042e80b | FUN_0042e80b | decompiled */
void FUN_0042e80b(void)

{
  FUN_004d8c40();
  return;
}

/* 0042e820 | loadAHeroPicture | decompiled */
undefined4 loadAHeroPicture(short param_1,short param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  
  iVar3 = (int)param_2 + param_1 * 4;
  sVar1 = param_2 * 2 + 0x10;
  FUN_004d64f0(0x2e,&DAT_0053d711 + iVar3 * 0x564,4);
  iVar2 = FUN_004d64a0(0x2e);
  if (iVar2 == 0) {
    return 0;
  }
  iVar2 = param_1 + 0x2f;
  FUN_004d64a0(iVar2);
  sVar4 = param_2 * 2 + 0x11;
  FUN_004d6540(0x2e,1,0xa1,0x30,0x30,iVar2,(sVar1 % 0xc) * 0x30,(sVar1 / 0xc) * 0x30);
  FUN_004d64f0(0x2e,iVar3 * 0x564 + 0x53d71a,4);
  iVar3 = FUN_004d64a0(0x2e);
  if (iVar3 == 0) {
    return 0;
  }
  FUN_004d64a0(iVar2);
  FUN_004d6540(0x2e,1,0xa1,0x30,0x30,iVar2,(sVar4 % 0xc) * 0x30,(sVar4 / 0xc) * 0x30);
  return 1;
}

/* 0042e940 | FUN_0042e940 | decompiled */
int FUN_0042e940(void)

{
  char *_Str1;
  char cVar1;
  int iVar2;
  uint uVar3;
  short sVar4;
  undefined4 *unaff_FS_OFFSET;
  char local_64 [80];
  int local_14;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_0042ea39;
  *unaff_FS_OFFSET = &local_10;
  sVar4 = 0;
  FUN_004d8c10();
  local_8 = 0;
  do {
    _Str1 = &DAT_00557484 + sVar4 * 9;
    if (*_Str1 != '\0') {
      iVar2 = _stricmp(_Str1,&DAT_004f2240);
      if (iVar2 != 0) {
        sprintf(local_64,s__s_CIT_004f35f8,_Str1);
        iVar2 = FUN_004d8c80(local_64,1,3);
        if (iVar2 == 0) {
          local_8 = 0xffffffff;
          FUN_0042ea43();
          local_14 = 0;
          goto LAB_0042ea08;
        }
        uVar3 = FUN_004d8dd0(&DAT_00530162 + sVar4 * 0x50,0x50);
        if (uVar3 < 0x50) {
          local_8 = 0xffffffff;
          FUN_0042ea43();
          local_14 = 0;
          goto LAB_0042ea08;
        }
        FUN_004d8e70();
      }
    }
    sVar4 = sVar4 + 1;
  } while (sVar4 < 4);
  cVar1 = FUN_0042ea50();
  local_8 = 0xffffffff;
  local_14 = (int)cVar1;
  FUN_0042ea43();
LAB_0042ea08:
  *unaff_FS_OFFSET = local_10;
  return local_14;
}

/* 0042ea43 | FUN_0042ea43 | decompiled */
void FUN_0042ea43(void)

{
  FUN_004d8c40();
  return;
}

/* 0042ea50 | FUN_0042ea50 | decompiled */
undefined4 FUN_0042ea50(void)

{
  int iVar1;
  short sVar2;
  
  sVar2 = 0;
  do {
    iVar1 = sVar2 + 0x29;
    FUN_004d64d0(iVar1);
    if ((&DAT_00557484)[sVar2 * 9] != '\0') {
      FUN_004d64f0(iVar1,&DAT_00557484 + sVar2 * 9,3);
      FUN_004d64a0(iVar1);
    }
    sVar2 = sVar2 + 1;
  } while (sVar2 < 4);
  return 1;
}

/* 0042eaa0 | FUN_0042eaa0 | decompiled */
int FUN_0042eaa0(void)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  short sVar5;
  undefined4 *unaff_FS_OFFSET;
  char local_64 [80];
  int local_14;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_0042eb80;
  *unaff_FS_OFFSET = &local_10;
  sVar5 = 0;
  FUN_004d8c10();
  local_8 = 0;
  do {
    pcVar1 = &DAT_005530dc + sVar5 * 10;
    if (*pcVar1 != '\0') {
      sprintf(local_64,s__s_RUI_004f3600,pcVar1);
      iVar3 = FUN_004d8c80(local_64,1,10);
      if (iVar3 == 0) {
        local_8 = 0xffffffff;
        FUN_0042eb8a();
        local_14 = 0;
        goto LAB_0042eb4f;
      }
      uVar4 = FUN_004d8dd0(pcVar1,10);
      if (uVar4 < 10) {
        local_8 = 0xffffffff;
        FUN_0042eb8a();
        local_14 = 0;
        goto LAB_0042eb4f;
      }
      FUN_004d8e70();
    }
    sVar5 = sVar5 + 1;
  } while (sVar5 < 8);
  cVar2 = FUN_0042eba0();
  local_8 = 0xffffffff;
  local_14 = (int)cVar2;
  FUN_0042eb8a();
LAB_0042eb4f:
  *unaff_FS_OFFSET = local_10;
  return local_14;
}

/* 0042eb8a | FUN_0042eb8a | decompiled */
void FUN_0042eb8a(void)

{
  FUN_004d8c40();
  return;
}

/* 0042eba0 | FUN_0042eba0 | decompiled */
undefined4 FUN_0042eba0(void)

{
  int iVar1;
  short sVar2;
  
  sVar2 = 0;
  FUN_004d64d0(0x4f);
  FUN_004d64a0(0x4f);
  do {
    if ((&DAT_005530dc)[sVar2 * 10] != '\0') {
      FUN_004d64f0(0x51,&DAT_005530dc + sVar2 * 10,10);
      FUN_004d64a0(0x51);
      iVar1 = sVar2 * 0x57 + 1;
      FUN_004d6540(0x51,1,1,0x56,0x58,0x4f,iVar1,1);
      FUN_004d6540(0x51,0x58,1,0x56,0x58,0x4f,iVar1,0x5a);
      FUN_004d6540(0x51,0xaf,1,0x56,0x58,0x4f,iVar1,0xb3);
    }
    sVar2 = sVar2 + 1;
  } while (sVar2 < 8);
  return 1;
}

/* 0042ec50 | FUN_0042ec50 | decompiled */
undefined4 FUN_0042ec50(void)

{
  char cVar1;
  byte bVar2;
  short sVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  byte *pbVar7;
  int iVar8;
  uint uVar9;
  short sVar10;
  byte *pbVar11;
  char *pcVar12;
  char *pcVar13;
  undefined4 *unaff_FS_OFFSET;
  bool bVar14;
  byte local_d8 [16];
  char local_c8 [128];
  undefined1 local_48;
  short local_46;
  undefined2 local_44;
  undefined2 local_42;
  short local_16;
  short local_14;
  char local_11;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_0042ee96;
  *unaff_FS_OFFSET = &local_10;
  FUN_004d8c10();
  local_8 = 0;
  DAT_00550cea = 0;
  iVar4 = FUN_004d8c80(s_RUIN_DAT_004f3608,1,1);
  if (iVar4 != 0) {
    uVar6 = FUN_004d8dd0(&local_16,2);
    if (uVar6 < 2) {
      local_8 = 0xffffffff;
      FUN_0042eea0();
      uVar5 = 0;
      goto LAB_0042ecb0;
    }
    sVar10 = 0;
    local_14 = 0;
    if (0 < local_16) {
      do {
        uVar6 = FUN_004d8dd0(local_d8,0xc0);
        if (uVar6 < 0xc0) {
          local_8 = 0xffffffff;
          FUN_0042eea0();
          uVar5 = 0;
          goto LAB_0042ecb0;
        }
        if ((99 < local_46) || (sVar3 = FUN_004d7bd0(1,100,0), sVar3 <= local_46)) {
          sVar3 = 0;
          local_11 = '\0';
          if (0 < sVar10) {
            do {
              pbVar11 = local_d8;
              pbVar7 = &DAT_00550cf0 + sVar3 * 0xb8;
              do {
                bVar2 = *pbVar7;
                bVar14 = bVar2 < *pbVar11;
                if (bVar2 != *pbVar11) {
LAB_0042ed7c:
                  iVar4 = (1 - (uint)bVar14) - (uint)(bVar14 != 0);
                  goto LAB_0042ed81;
                }
                if (bVar2 == 0) break;
                bVar2 = pbVar7[1];
                bVar14 = bVar2 < pbVar11[1];
                if (bVar2 != pbVar11[1]) goto LAB_0042ed7c;
                pbVar7 = pbVar7 + 2;
                pbVar11 = pbVar11 + 2;
              } while (bVar2 != 0);
              iVar4 = 0;
LAB_0042ed81:
              if (iVar4 == 0) {
                local_11 = '\x01';
                break;
              }
              sVar3 = sVar3 + 1;
            } while (sVar3 < sVar10);
          }
          if (local_11 == '\0') {
            iVar8 = (int)sVar10;
            iVar4 = iVar8 * 0xb8;
            uVar6 = 0xffffffff;
            pbVar11 = local_d8;
            do {
              pbVar7 = pbVar11;
              if (uVar6 == 0) break;
              uVar6 = uVar6 - 1;
              pbVar7 = pbVar11 + 1;
              bVar2 = *pbVar11;
              pbVar11 = pbVar7;
            } while (bVar2 != 0);
            uVar6 = ~uVar6;
            pbVar11 = pbVar7 + -uVar6;
            pbVar7 = &DAT_00550cf0 + iVar4;
            for (uVar9 = uVar6 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
              *(undefined4 *)pbVar7 = *(undefined4 *)pbVar11;
              pbVar11 = pbVar11 + 4;
              pbVar7 = pbVar7 + 4;
            }
            for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
              *pbVar7 = *pbVar11;
              pbVar11 = pbVar11 + 1;
              pbVar7 = pbVar7 + 1;
            }
            uVar6 = 0xffffffff;
            pcVar12 = local_c8;
            do {
              pcVar13 = pcVar12;
              if (uVar6 == 0) break;
              uVar6 = uVar6 - 1;
              pcVar13 = pcVar12 + 1;
              cVar1 = *pcVar12;
              pcVar12 = pcVar13;
            } while (cVar1 != '\0');
            uVar6 = ~uVar6;
            pcVar12 = pcVar13 + -uVar6;
            pcVar13 = (char *)(&DAT_00550d00 + iVar8 * 0x2e);
            for (uVar9 = uVar6 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
              *(undefined4 *)pcVar13 = *(undefined4 *)pcVar12;
              pcVar12 = pcVar12 + 4;
              pcVar13 = pcVar13 + 4;
            }
            for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
              *pcVar13 = *pcVar12;
              pcVar12 = pcVar12 + 1;
              pcVar13 = pcVar13 + 1;
            }
            (&DAT_00550cec)[iVar8 * 0x5c] = local_44;
            (&DAT_00550cee)[iVar8 * 0x5c] = local_42;
            (&DAT_00550d80)[iVar4] = local_48;
            (&DAT_00550d81)[iVar4] = 0;
            (&DAT_00550d82)[iVar4] = 0;
            (&DAT_00550d84)[iVar8 * 0x5c] = 0xffff;
            (&DAT_00550d86)[iVar4] = 0;
            (&DAT_00550d87)[iVar4] = 0xff;
            (&DAT_00550d88)[iVar4] = 0;
            sVar10 = sVar10 + 1;
            (&DAT_00550da2)[iVar8 * 0x5c] = local_14;
          }
        }
        local_14 = local_14 + 1;
      } while (local_14 < local_16);
    }
    DAT_00550cea = sVar10;
    FUN_004d8e70();
  }
  local_8 = 0xffffffff;
  FUN_0042eea0();
  uVar5 = 1;
LAB_0042ecb0:
  *unaff_FS_OFFSET = local_10;
  return uVar5;
}

/* 0042eea0 | FUN_0042eea0 | decompiled */
void FUN_0042eea0(void)

{
  FUN_004d8c40();
  return;
}

/* 0042eeb0 | FUN_0042eeb0 | decompiled */
int FUN_0042eeb0(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  short sVar4;
  undefined4 *unaff_FS_OFFSET;
  char local_64 [80];
  int local_14;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_0042ef9e;
  *unaff_FS_OFFSET = &local_10;
  sVar4 = 0;
  FUN_004d8c10();
  local_8 = 0;
  do {
    if ((&DAT_00554e8a)[sVar4 * 0x2e] != '\0') {
      sprintf(local_64,s__s_SIT_004f3614,&DAT_00554e8a + sVar4 * 0x2e);
      iVar2 = FUN_004d8c80(local_64,1,0xb);
      if (iVar2 == 0) {
        local_8 = 0xffffffff;
        FUN_0042efa8();
        local_14 = 0;
        goto LAB_0042ef6d;
      }
      uVar3 = FUN_004d8dd0(&DAT_00554e7a + sVar4 * 0x2e,0x2e);
      if (uVar3 < 0x2e) {
        local_8 = 0xffffffff;
        FUN_0042efa8();
        local_14 = 0;
        goto LAB_0042ef6d;
      }
      FUN_004d8e70();
    }
    sVar4 = sVar4 + 1;
  } while (sVar4 < 8);
  cVar1 = FUN_0042efc0();
  local_8 = 0xffffffff;
  local_14 = (int)cVar1;
  FUN_0042efa8();
LAB_0042ef6d:
  *unaff_FS_OFFSET = local_10;
  return local_14;
}

/* 0042efa8 | FUN_0042efa8 | decompiled */
void FUN_0042efa8(void)

{
  FUN_004d8c40();
  return;
}

/* 0042efc0 | FUN_0042efc0 | decompiled */
undefined4 FUN_0042efc0(void)

{
  int iVar1;
  short sVar2;
  
  sVar2 = 0;
  FUN_004d64d0(0x50);
  FUN_004d64a0(0x50);
  do {
    if ((&DAT_00554e8a)[sVar2 * 0x2e] != '\0') {
      iVar1 = sVar2 * 0x30;
      FUN_004d64f0(0x52,&DAT_00554e8a + sVar2 * 0x2e,0xb);
      FUN_004d64a0(0x52);
      FUN_004d6540(0x52,0,0,0x30,0xc0,0x50,iVar1,0);
      FUN_004d6540(0x52,0x30,0,0x30,0xc0,0x50,iVar1,0xc0);
    }
    sVar2 = sVar2 + 1;
  } while (sVar2 < 8);
  return 1;
}

/* 0042f050 | FUN_0042f050 | decompiled */
undefined4 FUN_0042f050(void)

{
  char cVar1;
  byte bVar2;
  short sVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  byte *pbVar7;
  int iVar8;
  uint uVar9;
  short sVar10;
  byte *pbVar11;
  char *pcVar12;
  char *pcVar13;
  undefined4 *unaff_FS_OFFSET;
  bool bVar14;
  byte local_b0 [16];
  char local_a0 [128];
  undefined1 local_20;
  short local_1e;
  undefined2 local_1c;
  undefined2 local_1a;
  undefined1 local_18;
  short local_16;
  short local_14;
  char local_11;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_0042f261;
  *unaff_FS_OFFSET = &local_10;
  FUN_004d8c10();
  local_8 = 0;
  DAT_0055312c = 0;
  iVar4 = FUN_004d8c80(s_SITE_DAT_004f361c,1,1);
  if (iVar4 != 0) {
    uVar6 = FUN_004d8dd0(&local_14,2);
    if (uVar6 < 2) {
      local_8 = 0xffffffff;
      FUN_0042f26b();
      uVar5 = 0;
      goto LAB_0042f0b0;
    }
    sVar10 = 0;
    local_16 = 0;
    if (0 < local_14) {
      do {
        uVar6 = FUN_004d8dd0(local_b0,0x9a);
        if (uVar6 < 0x9a) {
          local_8 = 0xffffffff;
          FUN_0042f26b();
          uVar5 = 0;
          goto LAB_0042f0b0;
        }
        if ((99 < local_1e) || (sVar3 = FUN_004d7bd0(1,100,0), sVar3 <= local_1e)) {
          sVar3 = 0;
          local_11 = '\0';
          if (0 < sVar10) {
            do {
              pbVar11 = local_b0;
              pbVar7 = &DAT_00553132 + sVar3 * 0x96;
              do {
                bVar2 = *pbVar7;
                bVar14 = bVar2 < *pbVar11;
                if (bVar2 != *pbVar11) {
LAB_0042f17b:
                  iVar4 = (1 - (uint)bVar14) - (uint)(bVar14 != 0);
                  goto LAB_0042f180;
                }
                if (bVar2 == 0) break;
                bVar2 = pbVar7[1];
                bVar14 = bVar2 < pbVar11[1];
                if (bVar2 != pbVar11[1]) goto LAB_0042f17b;
                pbVar7 = pbVar7 + 2;
                pbVar11 = pbVar11 + 2;
              } while (bVar2 != 0);
              iVar4 = 0;
LAB_0042f180:
              if (iVar4 == 0) {
                local_11 = '\x01';
                break;
              }
              sVar3 = sVar3 + 1;
            } while (sVar3 < sVar10);
          }
          if (local_11 == '\0') {
            iVar8 = (int)sVar10;
            iVar4 = iVar8 * 0x96;
            uVar6 = 0xffffffff;
            pbVar11 = local_b0;
            do {
              pbVar7 = pbVar11;
              if (uVar6 == 0) break;
              uVar6 = uVar6 - 1;
              pbVar7 = pbVar11 + 1;
              bVar2 = *pbVar11;
              pbVar11 = pbVar7;
            } while (bVar2 != 0);
            uVar6 = ~uVar6;
            pbVar11 = pbVar7 + -uVar6;
            pbVar7 = &DAT_00553132 + iVar4;
            for (uVar9 = uVar6 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
              *(undefined4 *)pbVar7 = *(undefined4 *)pbVar11;
              pbVar11 = pbVar11 + 4;
              pbVar7 = pbVar7 + 4;
            }
            for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
              *pbVar7 = *pbVar11;
              pbVar11 = pbVar11 + 1;
              pbVar7 = pbVar7 + 1;
            }
            uVar6 = 0xffffffff;
            pcVar12 = local_a0;
            do {
              pcVar13 = pcVar12;
              if (uVar6 == 0) break;
              uVar6 = uVar6 - 1;
              pcVar13 = pcVar12 + 1;
              cVar1 = *pcVar12;
              pcVar12 = pcVar13;
            } while (cVar1 != '\0');
            uVar6 = ~uVar6;
            pcVar12 = pcVar13 + -uVar6;
            pcVar13 = (char *)((int)&DAT_00553142 + iVar4);
            for (uVar9 = uVar6 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
              *(undefined4 *)pcVar13 = *(undefined4 *)pcVar12;
              pcVar12 = pcVar12 + 4;
              pcVar13 = pcVar13 + 4;
            }
            for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
              *pcVar13 = *pcVar12;
              pcVar12 = pcVar12 + 1;
              pcVar13 = pcVar13 + 1;
            }
            sVar10 = sVar10 + 1;
            (&DAT_0055312e)[iVar8 * 0x4b] = local_1c;
            (&DAT_00553130)[iVar8 * 0x4b] = local_1a;
            (&DAT_005531c2)[iVar4] = local_20;
            (&DAT_005531c3)[iVar4] = local_18;
          }
        }
        local_16 = local_16 + 1;
      } while (local_16 < local_14);
    }
    DAT_0055312c = sVar10;
    FUN_004d8e70();
  }
  local_8 = 0xffffffff;
  FUN_0042f26b();
  uVar5 = 1;
LAB_0042f0b0:
  *unaff_FS_OFFSET = local_10;
  return uVar5;
}

/* 0042f26b | FUN_0042f26b | decompiled */
void FUN_0042f26b(void)

{
  FUN_004d8c40();
  return;
}

/* 0042f280 | FUN_0042f280 | decompiled */
undefined4 FUN_0042f280(char param_1)

{
  char cVar1;
  byte bVar2;
  bool bVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  byte *pbVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  char *pcVar13;
  int iVar14;
  byte *pbVar15;
  char *pcVar16;
  undefined4 *unaff_FS_OFFSET;
  bool bVar17;
  char local_420 [256];
  char local_320 [256];
  char local_220 [272];
  byte local_110 [32];
  char local_f0 [128];
  short local_70;
  undefined2 local_6e;
  undefined2 local_6c;
  undefined1 local_6a;
  undefined1 local_69;
  undefined1 local_68;
  undefined1 local_67;
  undefined1 local_66 [36];
  undefined1 local_42;
  short local_40 [21];
  undefined4 local_16;
  short local_12;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_0042f670;
  *unaff_FS_OFFSET = &local_10;
  FUN_004d8c10();
  local_8 = 0;
  if ((((DAT_00534808._1_1_ & 0x38) != 0x18) || ((DAT_00534808._1_1_ & 0x40) == 0)) ||
     (param_1 != '\0')) {
    iVar6 = FUN_004d8c80(s_CITY_DAT_004f3634,1,1);
    if ((iVar6 == 0) || (uVar8 = FUN_004d8dd0(&local_12,2), uVar8 < 2)) {
LAB_0042f2e9:
      local_8 = 0xffffffff;
      FUN_0042f67a();
      uVar7 = 0;
      goto LAB_0042f2f7;
    }
    local_16 = 0;
    if (0 < local_12) {
      do {
        uVar8 = FUN_004d8dd0(local_110,0xd0);
        if (uVar8 < 0xd0) goto LAB_0042f2e9;
        if ((99 < local_70) || (sVar4 = FUN_004d7bd0(1,100,0), sVar4 <= local_70)) {
          sVar4 = 0;
          bVar3 = false;
          if (0 < (short)local_16) {
            do {
              pbVar15 = local_110;
              pbVar9 = &DAT_005302a8 + sVar4 * 0xde;
              do {
                bVar2 = *pbVar9;
                bVar17 = bVar2 < *pbVar15;
                if (bVar2 != *pbVar15) {
LAB_0042f3b3:
                  iVar6 = (1 - (uint)bVar17) - (uint)(bVar17 != 0);
                  goto LAB_0042f3b8;
                }
                if (bVar2 == 0) break;
                bVar2 = pbVar9[1];
                bVar17 = bVar2 < pbVar15[1];
                if (bVar2 != pbVar15[1]) goto LAB_0042f3b3;
                pbVar9 = pbVar9 + 2;
                pbVar15 = pbVar15 + 2;
              } while (bVar2 != 0);
              iVar6 = 0;
LAB_0042f3b8:
              if (iVar6 == 0) {
                bVar3 = true;
                break;
              }
              sVar4 = sVar4 + 1;
            } while (sVar4 < (short)local_16);
          }
          if (!bVar3) {
            iVar10 = (int)(short)local_16;
            uVar8 = 0xffffffff;
            iVar6 = iVar10 * 0xde;
            pbVar15 = local_110;
            do {
              pbVar9 = pbVar15;
              if (uVar8 == 0) break;
              uVar8 = uVar8 - 1;
              pbVar9 = pbVar15 + 1;
              bVar2 = *pbVar15;
              pbVar15 = pbVar9;
            } while (bVar2 != 0);
            uVar8 = ~uVar8;
            pbVar15 = pbVar9 + -uVar8;
            pbVar9 = &DAT_005302a8 + iVar6;
            for (uVar11 = uVar8 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
              *(undefined4 *)pbVar9 = *(undefined4 *)pbVar15;
              pbVar15 = pbVar15 + 4;
              pbVar9 = pbVar9 + 4;
            }
            for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
              *pbVar9 = *pbVar15;
              pbVar15 = pbVar15 + 1;
              pbVar9 = pbVar9 + 1;
            }
            uVar8 = 0xffffffff;
            pcVar13 = local_f0;
            do {
              pcVar16 = pcVar13;
              if (uVar8 == 0) break;
              uVar8 = uVar8 - 1;
              pcVar16 = pcVar13 + 1;
              cVar1 = *pcVar13;
              pcVar13 = pcVar16;
            } while (cVar1 != '\0');
            uVar8 = ~uVar8;
            pcVar13 = pcVar16 + -uVar8;
            pcVar16 = &DAT_005302c8 + iVar6;
            for (uVar11 = uVar8 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
              *(undefined4 *)pcVar16 = *(undefined4 *)pcVar13;
              pcVar13 = pcVar13 + 4;
              pcVar16 = pcVar16 + 4;
            }
            for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
              *pcVar16 = *pcVar13;
              pcVar13 = pcVar13 + 1;
              pcVar16 = pcVar16 + 1;
            }
            (&DAT_005302a4)[iVar10 * 0x6f] = local_6e;
            (&DAT_005302a6)[iVar10 * 0x6f] = local_6c;
            (&DAT_00530348)[iVar6] = local_6a;
            (&DAT_0053034b)[iVar6] = local_69;
            (&DAT_0053034c)[iVar6] = local_68;
            (&DAT_0053034d)[iVar6] = local_67;
            (&DAT_00530349)[iVar6] = 8;
            (&DAT_0053037c)[iVar6] = 0;
            (&DAT_0053037b)[iVar6] = 0;
            (&DAT_0053037e)[iVar6] = 0xff;
            (&DAT_0053037d)[iVar6] = 1;
            (&DAT_0053034a)[iVar6] = local_42;
            (&DAT_0053037f)[iVar6] = 0;
            (&DAT_00530380)[iVar6] = 0;
            sVar4 = 0;
            do {
              iVar10 = (int)sVar4;
              sVar4 = sVar4 + 1;
              FUN_0042f690(&DAT_0053034e + iVar10 * 9 + iVar6,local_66 + iVar10 * 9);
            } while (sVar4 < 4);
            FUN_00430e70(local_16,8);
            local_16 = CONCAT22(local_16._2_2_,(short)local_16 + 1);
          }
        }
        sVar4 = local_16._2_2_ + 1;
        local_16 = CONCAT22(sVar4,(short)local_16);
      } while (sVar4 < local_12);
    }
    DAT_005302a2 = (short)local_16;
    FUN_004d8e70();
  }
  sVar4 = 0;
  iVar6 = 0;
  if (0 < DAT_004fc27a) {
    do {
      sVar5 = 0;
      if (0 < DAT_004fc278) {
        do {
          if ((&DAT_004fc2d2)[sVar5 * 10 + (sVar4 * 10 << (DAT_004fc27e & 0x1f))] == '\0') {
            iVar6 = iVar6 + 1;
          }
          sVar5 = sVar5 + 1;
        } while (sVar5 < DAT_004fc278);
      }
      sVar4 = sVar4 + 1;
    } while (sVar4 < DAT_004fc27a);
  }
  uVar8 = 0xffffffff;
  pcVar13 = local_220;
  do {
    pcVar16 = pcVar13;
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    pcVar16 = pcVar13 + 1;
    cVar1 = *pcVar13;
    pcVar13 = pcVar16;
  } while (cVar1 != '\0');
  uVar8 = ~uVar8;
  pcVar13 = pcVar16 + -uVar8;
  pcVar16 = local_320;
  for (uVar11 = uVar8 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
    *(undefined4 *)pcVar16 = *(undefined4 *)pcVar13;
    pcVar13 = pcVar13 + 4;
    pcVar16 = pcVar16 + 4;
  }
  for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
    *pcVar16 = *pcVar13;
    pcVar13 = pcVar13 + 1;
    pcVar16 = pcVar16 + 1;
  }
  iVar10 = -1;
  pcVar13 = local_320;
  do {
    if (iVar10 == 0) break;
    iVar10 = iVar10 + -1;
    cVar1 = *pcVar13;
    pcVar13 = pcVar13 + 1;
  } while (cVar1 != '\0');
  for (sVar4 = ~(ushort)iVar10 - 2; 0 < sVar4; sVar4 = sVar4 + -1) {
    if (local_320[sVar4] == '\\') {
      local_320[sVar4] = '\0';
      break;
    }
  }
  sprintf(local_420,s__s_AREA_DAT_004f3628,local_320);
  iVar14 = (int)DAT_004fc27a;
  iVar12 = (int)DAT_004fc278;
  iVar10 = FUN_004d6be0(local_420);
  if ((iVar10 == 0) || ((DAT_00558bec == '\0' && (0x21 < (iVar6 * 100) / (iVar14 * iVar12))))) {
    sVar4 = 0;
    do {
      iVar6 = (int)sVar4;
      sVar4 = sVar4 + 1;
      local_40[iVar6] = 0;
    } while (sVar4 < 0x16);
    local_40[0] = 3;
    local_40[1] = 1;
    local_40[2] = 3;
    local_40[3] = 3;
    FUN_00446760(local_320,local_40);
  }
  local_8 = 0xffffffff;
  FUN_0042f67a();
  uVar7 = 1;
LAB_0042f2f7:
  *unaff_FS_OFFSET = local_10;
  return uVar7;
}

/* 0042f67a | FUN_0042f67a | decompiled */
void FUN_0042f67a(void)

{
  FUN_004d8c40();
  return;
}

/* 0042f690 | FUN_0042f690 | decompiled */
void FUN_0042f690(int param_1,int param_2)

{
  char *pcVar1;
  bool bVar2;
  short sVar3;
  
  bVar2 = false;
  sVar3 = 0;
  do {
    if (bVar2) {
      *(undefined1 *)(sVar3 + param_1) = 0;
    }
    else {
      pcVar1 = (char *)(sVar3 + param_2);
      *(char *)(sVar3 + param_1) = *pcVar1;
      if (*pcVar1 == '\0') {
        bVar2 = true;
      }
    }
    sVar3 = sVar3 + 1;
  } while (sVar3 < 9);
  return;
}

/* 0042f6d0 | FUN_0042f6d0 | decompiled */
undefined4 FUN_0042f6d0(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  bool bVar3;
  undefined *puVar4;
  undefined1 uVar5;
  byte bVar6;
  short sVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  short sVar12;
  ushort uVar13;
  uint unaff_ESI;
  uint uVar14;
  undefined4 *unaff_FS_OFFSET;
  char acStackY_480b8 [294292];
  char acStack_30c [560];
  short local_dc;
  short local_da;
  undefined1 local_d8 [32];
  char local_b8 [36];
  short local_94 [8];
  short local_84;
  short local_82;
  undefined1 local_80 [32];
  undefined1 local_60 [36];
  ushort local_3c [8];
  short asStack_2c [6];
  undefined4 local_20;
  short local_1c;
  char cStack_1a;
  char cStack_19;
  undefined2 uStack_18;
  short local_16;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00430109;
  *unaff_FS_OFFSET = &local_10;
  FUN_004d8c10();
  local_8 = 0;
  uVar5 = FUN_00441f20(local_94);
  local_14 = CONCAT13(uVar5,(undefined3)local_14);
  iVar8 = FUN_004d8c80(s_CITY_INI_004f3640,1,1);
  if ((iVar8 != 0) || (local_14._3_1_ != '\0')) {
    sVar12 = 0;
    do {
      iVar8 = (int)sVar12;
      sVar12 = sVar12 + 1;
      asStack_2c[iVar8] = -1;
    } while (sVar12 < 8);
    if (local_14._3_1_ == '\0') {
      uVar14 = FUN_004d8dd0(&local_16,2);
      if (1 < uVar14) {
        local_14 = local_14 & 0xffff0000;
        if (0 < local_16) {
          do {
            cStack_19 = '\x01';
            uVar14 = FUN_004d8dd0(&local_84,0x48);
            if (uVar14 < 0x48) goto LAB_0042f817;
            iVar8 = (int)local_82;
            if (((&DAT_0052efa8)[iVar8 * 0x1f8] != '\0') && ((&DAT_0052efa9)[iVar8 * 0x1f8] != '\0')
               ) {
              if (((DAT_00534808._1_1_ & 0x38) == 0x18) && ((&DAT_00534815)[iVar8] != '\0')) {
                cStack_19 = '\0';
              }
              if (asStack_2c[iVar8] < 0) {
                sVar12 = FUN_0043f430(local_80);
                sVar7 = 0;
                bVar3 = false;
                do {
                  if (asStack_2c[sVar7] == sVar12) {
                    bVar3 = true;
                    break;
                  }
                  sVar7 = sVar7 + 1;
                } while (sVar7 < 8);
                if ((!bVar3) &&
                   ((99 < local_84 || (sVar7 = FUN_004d7bd0(1,100,0), sVar7 <= local_84)))) {
                  if (cStack_19 != '\0') {
                    asStack_2c[iVar8] = sVar12;
                    sVar7 = 0;
                    do {
                      iVar11 = (int)sVar7;
                      sVar7 = sVar7 + 1;
                      FUN_0042f690(acStack_30c + (iVar11 + iVar8 * 4) * 9,local_60 + iVar11 * 9);
                    } while (sVar7 < 4);
                  }
                  uVar1 = (&DAT_005302a4)[sVar12 * 0x6f];
                  uVar2 = (&DAT_005302a6)[sVar12 * 0x6f];
                  (&DAT_004fc290)[iVar8 * 2] = uVar1;
                  (&DAT_004fc292)[iVar8 * 2] = uVar2;
                  (&DAT_004fc2b0)[iVar8 * 2] = uVar1;
                  (&DAT_004fc2b2)[iVar8 * 2] = uVar2;
                }
              }
            }
            sVar12 = (short)local_14 + 1;
            local_14 = CONCAT22(local_14._2_2_,sVar12);
          } while (sVar12 < local_16);
        }
        goto LAB_0042f979;
      }
    }
    else {
      sVar12 = 0;
      DAT_004fc270 = 0x1010101;
      DAT_004fc274 = 0x1010101;
      do {
        iVar8 = (int)sVar12;
        sVar12 = sVar12 + 1;
        sVar7 = local_94[iVar8];
        asStack_2c[iVar8] = sVar7;
        uVar1 = (&DAT_005302a6)[sVar7 * 0x6f];
        (&DAT_004fc2b0)[iVar8 * 2] = (&DAT_005302a4)[sVar7 * 0x6f];
        (&DAT_004fc2b2)[iVar8 * 2] = uVar1;
      } while (sVar12 < 8);
      uVar14 = FUN_004d8dd0(&local_16,2);
      if (1 < uVar14) {
        local_14 = local_14 & 0xffff0000;
        if (0 < local_16) {
          do {
            cStack_19 = '\x01';
            uVar14 = FUN_004d8dd0(&local_84,0x48);
            if (uVar14 < 0x48) goto LAB_0042f817;
            iVar8 = (int)local_82;
            if (((&DAT_0052efa8)[iVar8 * 0x1f8] != '\0') && ((&DAT_0052efa9)[iVar8 * 0x1f8] != '\0')
               ) {
              if (((DAT_00534808._1_1_ & 0x38) == 0x18) && ((&DAT_00534815)[iVar8] != '\0')) {
                cStack_19 = '\0';
              }
              if (asStack_2c[iVar8] < 0) {
                sVar12 = FUN_0043f430(local_80);
                sVar7 = 0;
                bVar3 = false;
                do {
                  if (asStack_2c[sVar7] == sVar12) {
                    bVar3 = true;
                    break;
                  }
                  sVar7 = sVar7 + 1;
                } while (sVar7 < 8);
                if ((!bVar3) &&
                   ((99 < local_84 || (sVar7 = FUN_004d7bd0(1,100,0), sVar7 <= local_84)))) {
                  if (cStack_19 != '\0') {
                    asStack_2c[iVar8] = sVar12;
                    sVar7 = 0;
                    do {
                      iVar11 = (int)sVar7;
                      sVar7 = sVar7 + 1;
                      FUN_0042f690(acStack_30c + (iVar11 + iVar8 * 4) * 9,local_60 + iVar11 * 9);
                    } while (sVar7 < 4);
                  }
                  uVar1 = (&DAT_005302a6)[sVar12 * 0x6f];
                  (&DAT_004fc290)[iVar8 * 2] = (&DAT_005302a4)[sVar12 * 0x6f];
                  (&DAT_004fc292)[iVar8 * 2] = uVar1;
                }
              }
            }
            sVar12 = (short)local_14 + 1;
            local_14 = CONCAT22(local_14._2_2_,sVar12);
          } while (sVar12 < local_16);
        }
LAB_0042f979:
        local_14 = local_14 & 0xffff0000;
        do {
          uVar14 = (uint)(short)local_14;
          if (((&DAT_0052efa8)[uVar14 * 0x1f8] != '\0') && ((&DAT_0052efa9)[uVar14 * 0x1f8] != '\0')
             ) {
            if (asStack_2c[uVar14] < 0) {
              FUN_00430120(local_14);
              sVar12 = (&DAT_0052f09c)[uVar14 * 0xfc];
              *(undefined1 *)((int)&DAT_004fc270 + uVar14) = 1;
              uVar1 = (&DAT_005302a6)[sVar12 * 0x6f];
              (&DAT_004fc2b0)[uVar14 * 2] = (&DAT_005302a4)[sVar12 * 0x6f];
              (&DAT_004fc2b2)[uVar14 * 2] = uVar1;
            }
            else {
              sVar12 = 0;
              sVar7 = 0;
              FUN_004301d0(local_14,*(undefined4 *)(asStack_2c + uVar14));
              do {
                if (acStack_30c[((int)sVar7 + uVar14 * 4) * 9] != '\0') {
                  FUN_0042f690(&DAT_0053034e + sVar12 * 9 + asStack_2c[uVar14] * 0xde,
                               acStack_30c + ((int)sVar7 + uVar14 * 4) * 9);
                  sVar12 = sVar12 + 1;
                }
                sVar7 = sVar7 + 1;
              } while (sVar7 < 4);
              FUN_00430e70(*(undefined4 *)(asStack_2c + uVar14),local_14);
            }
          }
          sVar12 = (short)local_14 + 1;
          local_14 = CONCAT22(local_14._2_2_,sVar12);
        } while (sVar12 < 8);
        goto LAB_0042fc00;
      }
    }
LAB_0042f817:
    local_8 = 0xffffffff;
    FUN_00430113();
    uVar10 = 0;
    goto LAB_0042f825;
  }
  uVar14 = unaff_ESI & 0xffff0000;
  do {
    iVar8 = (short)uVar14 * 0x1f8;
    if (((&DAT_0052efa8)[iVar8] != '\0') && ((&DAT_0052efa9)[iVar8] != '\0')) {
      FUN_00430120(uVar14);
    }
    sVar12 = (short)uVar14 + 1;
    uVar14 = CONCAT22((short)(uVar14 >> 0x10),sVar12);
  } while (sVar12 < 8);
  if ((DAT_00534808._1_1_ & 0x38) == 0) {
    DAT_00534808._1_1_ = DAT_00534808._1_1_ & 0xd7 | 0x10;
  }
LAB_0042fc00:
  bVar6 = DAT_00534808._1_1_ & 0x38;
  if (bVar6 != 0x10) {
    if (bVar6 == 8) {
      uVar14 = 0;
      do {
        iVar8 = (int)(short)uVar14;
        if (((&DAT_0052efa8)[iVar8 * 0x1f8] == '\0') || ((&DAT_0052efa9)[iVar8 * 0x1f8] == '\0')) {
          local_3c[iVar8] = 0;
        }
        else {
          local_3c[iVar8] = DAT_005302a2;
        }
        uVar13 = (short)uVar14 + 1;
        uVar14 = (uint)uVar13;
      } while ((short)uVar13 < 8);
    }
    else {
      if (bVar6 != 0x18) {
        if (bVar6 == 0) {
          uVar9 = FUN_004d8dd0(&local_16,2);
          if (uVar9 < 2) {
            local_8 = 0xffffffff;
            FUN_00430113();
            uVar10 = 1;
            goto LAB_0042f825;
          }
          local_14 = local_14 & 0xffff0000;
          if (0 < local_16) {
            do {
              uVar9 = FUN_004d8dd0(&local_dc,0x48);
              if (uVar9 < 0x48) goto LAB_0042f817;
              local_20._2_2_ = local_da;
              sVar12 = FUN_0043f430(local_d8);
              cStack_1a = (char)sVar12;
              cStack_19 = (char)((ushort)sVar12 >> 8);
              if (((((&DAT_0052efa8)[local_20._2_2_ * 0x1f8] != '\0') &&
                   ((&DAT_0052efa9)[local_20._2_2_ * 0x1f8] != '\0')) &&
                  (uVar14 = sVar12 * 0xde, (&DAT_00530349)[uVar14] == '\b')) &&
                 ((99 < local_dc || (sVar12 = FUN_004d7bd0(1,100,0), sVar12 <= local_dc)))) {
                sVar7 = 0;
                sVar12 = 0;
                FUN_00430210(CONCAT22(local_1c,local_20._2_2_),
                             CONCAT22(uStack_18,CONCAT11(cStack_19,cStack_1a)));
                do {
                  if (local_b8[sVar12 * 9] != '\0') {
                    iVar8 = (int)sVar7;
                    sVar7 = sVar7 + 1;
                    FUN_0042f690(&DAT_0053034e + iVar8 * 9 + uVar14,local_b8 + sVar12 * 9);
                  }
                  sVar12 = sVar12 + 1;
                } while (sVar12 < 4);
                FUN_00430e70(CONCAT22(uStack_18,CONCAT11(cStack_19,cStack_1a)),
                             CONCAT22(local_1c,local_20._2_2_));
              }
              sVar12 = (short)local_14 + 1;
              local_14 = CONCAT22(local_14._2_2_,sVar12);
            } while (sVar12 < local_16);
          }
        }
        goto LAB_0042fc5a;
      }
      uVar14 = uVar14 & 0xffff0000;
      do {
        iVar8 = (int)(short)uVar14;
        if (((&DAT_0052efa8)[iVar8 * 0x1f8] == '\0') || ((&DAT_0052efa9)[iVar8 * 0x1f8] == '\0')) {
          local_3c[iVar8] = 0;
        }
        else {
          local_3c[iVar8] = (ushort)(byte)(&DAT_0053480d)[iVar8];
        }
        sVar12 = (short)uVar14 + 1;
        uVar14 = CONCAT22((short)(uVar14 >> 0x10),sVar12);
      } while (sVar12 < 8);
    }
    FUN_00430560(local_3c);
  }
LAB_0042fc5a:
  if ((DAT_00558bec != '\0') || (local_14._3_1_ != '\0')) {
    local_14 = local_14 & 0xffff0000;
    do {
      local_1c = (short)local_14;
      cStack_1a = (char)((short)local_14 >> 0xf);
      iVar8 = (short)local_14 * 0x40 - CONCAT13(cStack_1a,(int3)(short)local_14);
      local_20 = iVar8 * 8;
      cStack_19 = cStack_1a;
      if (((((&DAT_0052efa8)[local_20] != '\0') && ((&DAT_0052efa9)[local_20] != '\0')) &&
          ((&DAT_0052f08a)[iVar8 * 4] != 3)) &&
         ((((&DAT_00558f9a)[CONCAT13(cStack_1a,(int3)(short)local_14) * 0x20] != '\0' ||
           (local_14._3_1_ != '\0')) && (uVar14 = uVar14 & 0xffff0000, 0 < (short)DAT_005302a2)))) {
        do {
          sVar12 = (short)uVar14;
          iVar8 = sVar12 * 0xde;
          if ((uint)(byte)(&DAT_00530349)[sVar12 * 0xde] ==
              CONCAT13(cStack_19,CONCAT12(cStack_1a,local_1c))) {
            if (*(short *)((int)&DAT_0052f09c + local_20) == sVar12) {
              iVar11 = CONCAT13(cStack_19,CONCAT12(cStack_1a,local_1c)) * 0x10;
              (&DAT_00530348)[iVar8] = 3;
              sVar7 = FUN_004d7bd0(1,10,0xffffffff);
              FUN_0042f690(&DAT_0053034e + iVar8,
                           &DAT_00534918 + (*(short *)(&DAT_004f3530 + sVar7 * 2) + iVar11) * 0xfc);
              sVar7 = FUN_004d7bd0(1,10,0xffffffff);
              FUN_0042f690(&DAT_00530357 + iVar8,
                           &DAT_00534918 + (*(short *)(&DAT_004f3548 + sVar7 * 2) + iVar11) * 0xfc);
              sVar7 = FUN_004d7bd0(1,10,0xffffffff);
              FUN_0042f690(&DAT_00530360 + iVar8,
                           &DAT_00534918 + (*(short *)(&DAT_004f3560 + sVar7 * 2) + iVar11) * 0xfc);
              sVar7 = FUN_004d7bd0(1,10,0xffffffff);
              iVar11 = *(short *)(&DAT_004f3578 + sVar7 * 2) + iVar11;
              puVar4 = &DAT_00530369;
            }
            else {
              sVar7 = FUN_004d7bd0(1,100,0);
              if (sVar7 < 0x42) {
                sVar7 = FUN_004d7bd0(1,10,0xffffffff);
                sVar7 = *(short *)(&DAT_004f3530 + sVar7 * 2);
              }
              else {
                sVar7 = FUN_004d7bd0(1,10,0xffffffff);
                sVar7 = *(short *)(&DAT_004f3548 + sVar7 * 2);
              }
              puVar4 = &DAT_0053034e;
              iVar11 = (int)sVar7 + CONCAT13(cStack_19,CONCAT12(cStack_1a,local_1c)) * 0x10;
            }
            FUN_0042f690(puVar4 + iVar8,&DAT_00534918 + iVar11 * 0xfc);
            FUN_00430e70(uVar14,local_14);
          }
          uVar14 = CONCAT22((short)(uVar14 >> 0x10),sVar12 + 1);
        } while ((short)(sVar12 + 1) < (short)DAT_005302a2);
      }
      sVar12 = (short)local_14 + 1;
      local_14 = CONCAT22(local_14._2_2_,sVar12);
    } while (sVar12 < 8);
    uVar14 = uVar14 & 0xffff0000;
    if (0 < (short)DAT_005302a2) {
      do {
        iVar8 = (short)uVar14 * 0xde;
        if (((byte)(&DAT_00530349)[iVar8] < 8) && ((&DAT_00530376)[iVar8] == '\0')) {
          sVar12 = FUN_004d7bd0(1,100,0);
          if (sVar12 < 0x42) {
            sVar12 = FUN_004d7bd0(1,10,0xffffffff);
            sVar12 = *(short *)(&DAT_004f3530 + sVar12 * 2);
          }
          else {
            sVar12 = FUN_004d7bd0(1,10,0xffffffff);
            sVar12 = *(short *)(&DAT_004f3548 + sVar12 * 2);
          }
          FUN_0042f690(&DAT_0053034e + iVar8,
                       &DAT_00534918 +
                       ((int)sVar12 + (uint)(byte)(&DAT_00530349)[iVar8] * 0x10) * 0xfc);
          FUN_00430e70(uVar14,(&DAT_00530349)[iVar8]);
        }
        sVar12 = (short)uVar14 + 1;
        uVar14 = CONCAT22((short)(uVar14 >> 0x10),sVar12);
      } while (sVar12 < (short)DAT_005302a2);
    }
  }
  local_8 = 0xffffffff;
  FUN_00430113();
  uVar10 = 1;
LAB_0042f825:
  *unaff_FS_OFFSET = local_10;
  return uVar10;
}

