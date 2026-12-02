/* Ghidra decompiler listing, Darklords Rising 1.02. Function names and types may be inferred. See functions.tsv. */
/* 004a00e0 | FUN_004a00e0 | decompiled */
void FUN_004a00e0(void)

{
  short sVar1;
  bool bVar2;
  
  sVar1 = 7;
  do {
    if (((&DAT_00536b31)[sVar1 * 0x1f8] != '\0') && (DAT_004fb0ec != sVar1)) {
      FUN_00497c50(sVar1,2);
    }
    bVar2 = sVar1 != 0;
    sVar1 = sVar1 + -1;
  } while (bVar2);
  return;
}

/* 004a0130 | FUN_004a0130 | decompiled */
void FUN_004a0130(void)

{
  FUN_004a0160();
  return;
}

/* 004a0140 | FUN_004a0140 | decompiled */
void FUN_004a0140(void)

{
  _atexit(FUN_004a0150);
  return;
}

/* 004a0150 | FUN_004a0150 | decompiled */
void FUN_004a0150(void)

{
  FUN_004a01b0();
  return;
}

/* 004a0160 | FUN_004a0160 | decompiled */
undefined2 * __fastcall FUN_004a0160(undefined2 *param_1)

{
  *param_1 = 0xffff;
  *(undefined4 *)(param_1 + 6) = 4;
  param_1[1] = 0xffff;
  param_1[4] = 0xf;
  param_1[8] = 10;
  param_1[9] = 10;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 0xe) = 0;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 0x11) = 0;
  param_1[0xc] = 0;
  *(undefined1 *)((int)param_1 + 0x23) = 0;
  param_1[0xd] = 0;
  param_1[0x10] = 0;
  return param_1;
}

/* 004a01b0 | FUN_004a01b0 | decompiled */
void __fastcall FUN_004a01b0(int param_1)

{
  *(undefined1 *)(param_1 + 0x22) = 0;
  if (*(int *)(param_1 + 0x1c) != 0) {
    FUN_004df010(*(int *)(param_1 + 0x1c));
  }
  return;
}

/* 004a01d0 | FUN_004a01d0 | decompiled */
undefined4 __thiscall
FUN_004a01d0(undefined2 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
            short param_5)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0xe) != 0) {
    FUN_004df010(*(int *)(param_1 + 0xe));
    *(undefined4 *)(param_1 + 0xe) = 0;
  }
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[3] = param_5;
  param_5 = param_5 / (short)param_1[4];
  if (0x13 < param_5) {
    param_5 = 0x14;
  }
  param_1[0xd] = param_5;
  if (param_5 < 1) {
    return 0;
  }
  iVar1 = FUN_004deff0(param_5 * 0x30);
  *(int *)(param_1 + 0xe) = iVar1;
  if (iVar1 == 0) {
    return 0;
  }
  *(undefined1 *)(param_1 + 0x11) = 1;
  FUN_004a03c0();
  return 1;
}

/* 004a0260 | FUN_004a0260 | decompiled */
short __thiscall FUN_004a0260(short *param_1,short param_2,short param_3)

{
  short sVar1;
  short sVar2;
  
  if ((char)param_1[0x11] == '\0') {
    return -1;
  }
  if ((*param_1 <= param_2) && ((int)param_2 <= (int)param_1[2] + (int)*param_1 + -1)) {
    sVar2 = param_1[1];
    if (sVar2 <= param_3) {
      if ((int)param_3 <= (int)param_1[3] + (int)sVar2 + -1) {
        sVar1 = (short)(((int)param_3 - (int)sVar2) / (int)param_1[4]);
        sVar2 = -1;
        if (sVar1 < param_1[0x10]) {
          sVar2 = sVar1;
        }
        return sVar2;
      }
    }
    return -1;
  }
  return -1;
}

/* 004a02e0 | FUN_004a02e0 | decompiled */
uint __thiscall FUN_004a02e0(short *param_1,short param_2,short param_3)

{
  short sVar1;
  uint in_EAX;
  uint uVar2;
  
  if ((char)param_1[0x11] == '\0') {
    return in_EAX & 0xffffff00;
  }
  sVar1 = *param_1;
  uVar2 = CONCAT22((short)(in_EAX >> 0x10),sVar1);
  if ((sVar1 <= param_2) && (uVar2 = (uint)param_2, (int)uVar2 <= (int)param_1[2] + (int)sVar1 + -1)
     ) {
    sVar1 = param_1[1];
    uVar2 = CONCAT22(param_2 >> 0xf,sVar1);
    if ((sVar1 <= param_3) &&
       (uVar2 = (uint)param_3, (int)uVar2 <= (int)param_1[3] + (int)sVar1 + -1)) {
      return CONCAT31((int3)(char)((ushort)param_3 >> 8),1);
    }
    return uVar2 & 0xffffff00;
  }
  return uVar2 & 0xffffff00;
}

/* 004a0340 | FUN_004a0340 | decompiled */
void __thiscall FUN_004a0340(int param_1,short param_2)

{
  short sVar1;
  short sVar2;
  int iVar3;
  
  if (((*(char *)(param_1 + 0x22) != '\0') && (param_2 < *(short *)(param_1 + 0x20))) &&
     (-1 < param_2)) {
    iVar3 = param_2 * 0x30 + *(int *)(param_1 + 0x1c);
    sVar1 = *(short *)(iVar3 + 6);
    if (-1 < sVar1) {
      sVar2 = *(short *)(iVar3 + 8);
      if ((-1 < sVar2) &&
         (((&DAT_00503e5b)[sVar1 * 10 + (sVar2 * 10 << (DAT_00503e06 & 0x1f))] & 0x10) != 0)) {
        FUN_00456b10(sVar1,sVar2,0,0);
        FUN_004111b0(1,0xffffffff,0xffffffff);
      }
    }
  }
  return;
}

/* 004a03c0 | FUN_004a03c0 | decompiled */
void __fastcall FUN_004a03c0(int param_1)

{
  int iVar1;
  short sVar2;
  
  if (*(char *)(param_1 + 0x22) != '\0') {
    *(undefined1 *)(param_1 + 0x23) = 1;
    sVar2 = 0;
    *(undefined2 *)(param_1 + 0x20) = 0;
    if (0 < *(short *)(param_1 + 0x1a)) {
      do {
        iVar1 = (int)sVar2;
        sVar2 = sVar2 + 1;
        *(undefined1 *)(*(int *)(param_1 + 0x1c) + iVar1 * 0x30) = 0;
        *(undefined1 *)(*(int *)(param_1 + 0x1c) + 0xe + iVar1 * 0x30) = 0;
      } while (sVar2 < *(short *)(param_1 + 0x1a));
    }
  }
  return;
}

/* 004a0400 | FUN_004a0400 | decompiled */
void __thiscall
FUN_004a0400(int param_1,short param_2,short param_3,short param_4,char *param_5,short param_6,
            short param_7)

{
  char cVar1;
  short sVar2;
  undefined2 uVar3;
  uint uVar4;
  uint uVar5;
  short sVar6;
  short sVar7;
  undefined4 *puVar8;
  char *pcVar9;
  int iVar10;
  undefined4 *puVar11;
  char *pcVar12;
  
  if (((*(char *)(param_1 + 0x22) != '\0') && ((DAT_00564d13 != '\0' || (DAT_00560b20 == param_3))))
     && (((DAT_00564d14 != '\0' ||
          (((&DAT_00503e5b)[(param_7 * 10 << (DAT_00503e06 & 0x1f)) + param_6 * 10] & 0x10) != 0))
         && ((((param_2 != 0xd && (param_2 != 0xc)) && (param_2 != 0xb)) || (param_4 != param_3)))))
     ) {
    sVar2 = *(short *)(param_1 + 0x20);
    if (sVar2 < *(short *)(param_1 + 0x1a)) {
      *(short *)(param_1 + 0x20) = sVar2 + 1;
      sVar6 = sVar2;
    }
    else {
      sVar7 = 0;
      sVar6 = sVar2 + -1;
      if (sVar2 != 1 && -1 < sVar2 + -1) {
        do {
          iVar10 = (int)sVar7;
          sVar7 = sVar7 + 1;
          puVar11 = (undefined4 *)(iVar10 * 0x30 + *(int *)(param_1 + 0x1c));
          puVar8 = puVar11 + 0xc;
          for (iVar10 = 0xc; iVar10 != 0; iVar10 = iVar10 + -1) {
            *puVar11 = *puVar8;
            puVar8 = puVar8 + 1;
            puVar11 = puVar11 + 1;
          }
        } while ((int)sVar7 < *(short *)(param_1 + 0x20) + -1);
      }
    }
    if (-1 < sVar6) {
      iVar10 = sVar6 * 0x30;
      uVar3 = FUN_00420a80();
      *(undefined2 *)(*(int *)(param_1 + 0x1c) + 2 + iVar10) = uVar3;
      *(short *)(*(int *)(param_1 + 0x1c) + 4 + iVar10) = param_3;
      *(short *)(*(int *)(param_1 + 0x1c) + 6 + iVar10) = param_6;
      *(short *)(*(int *)(param_1 + 0x1c) + 8 + iVar10) = param_7;
      *(short *)(*(int *)(param_1 + 0x1c) + 10 + iVar10) = param_2;
      *(short *)(*(int *)(param_1 + 0x1c) + 0xc + iVar10) = param_4;
      uVar4 = 0xffffffff;
      do {
        pcVar9 = param_5;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        pcVar9 = param_5 + 1;
        cVar1 = *param_5;
        param_5 = pcVar9;
      } while (cVar1 != '\0');
      uVar4 = ~uVar4;
      pcVar9 = pcVar9 + -uVar4;
      pcVar12 = (char *)(*(int *)(param_1 + 0x1c) + 0xe + iVar10);
      for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)pcVar12 = *(undefined4 *)pcVar9;
        pcVar9 = pcVar9 + 4;
        pcVar12 = pcVar12 + 4;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar12 = *pcVar9;
        pcVar9 = pcVar9 + 1;
        pcVar12 = pcVar12 + 1;
      }
      *(undefined1 *)(*(int *)(param_1 + 0x1c) + iVar10) = 1;
      *(undefined1 *)(param_1 + 0x23) = 1;
      iVar10 = FUN_004d7ed0();
      if (((iVar10 == 10) && ((&DAT_00536c12)[DAT_00537ce8 * 0xfc] != -1)) &&
         (param_2 != 0xf && (param_2 != 1 && param_2 != 2))) {
        FUN_004a05c0();
      }
    }
  }
  return;
}

/* 004a05c0 | FUN_004a05c0 | decompiled */
void __fastcall FUN_004a05c0(int param_1)

{
  if ((*(char *)(param_1 + 0x22) != '\0') && (*(char *)(param_1 + 0x23) != '\0')) {
    FUN_004a05e0();
    return;
  }
  return;
}

/* 004a05e0 | FUN_004a05e0 | decompiled */
void __fastcall FUN_004a05e0(short *param_1)

{
  char cVar1;
  short sVar2;
  int iVar3;
  undefined2 extraout_var;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined2 extraout_var_00;
  undefined2 uVar7;
  uint uVar8;
  int iVar9;
  char *pcVar10;
  undefined4 uVar11;
  short sVar12;
  short local_10a;
  undefined4 local_104;
  char local_100 [256];
  
  if ((char)param_1[0x11] != '\0') {
    *(undefined1 *)((int)param_1 + 0x23) = 0;
    if ((DAT_004ff7a0 != '\0') && (iVar3 = FUN_004d7ed0(), iVar3 == 10)) {
      local_10a = 0;
      uVar7 = 0;
      if (0 < param_1[0x10]) {
        do {
          iVar3 = local_10a * 0x30;
          FUN_004a07d0(*(int *)(param_1 + 0xe) + iVar3,local_100);
          iVar9 = (int)*param_1;
          local_104 = (int)(short)(local_10a * param_1[4] + param_1[1]);
          FUN_004e24b0(iVar9,local_104,(int)param_1[2],(int)param_1[4],
                       CONCAT22(extraout_var,param_1[8]));
          sVar2 = *(short *)(*(int *)(param_1 + 0xe) + 4 + iVar3);
          if (-1 < sVar2) {
            FUN_004dd080(sVar2 + 0x69,iVar9,local_104 + 1);
          }
          do {
            iVar4 = FUN_004e5930(local_100,*(undefined4 *)(param_1 + 6));
            sVar2 = param_1[2];
            if (iVar4 <= sVar2 + -0x12) break;
            uVar8 = 0xffffffff;
            pcVar10 = local_100;
            do {
              if (uVar8 == 0) break;
              uVar8 = uVar8 - 1;
              cVar1 = *pcVar10;
              pcVar10 = pcVar10 + 1;
            } while (cVar1 != '\0');
            local_100[~uVar8 - 2] = '\0';
          } while (sVar2 + -0x12 < iVar4);
          sVar2 = *(short *)(*(int *)(param_1 + 0xe) + 4 + iVar3);
          if (sVar2 < 0) {
            sVar12 = param_1[0xc];
            uVar8 = CONCAT22((short)((uint)iVar3 >> 0x10),param_1[0xb]);
            uVar5 = (uint)(ushort)param_1[10];
            uVar6 = CONCAT22((short)((uint)*(int *)(param_1 + 0xe) >> 0x10),param_1[9]);
            uVar11 = *(undefined4 *)(param_1 + 6);
          }
          else {
            sVar12 = param_1[0xc];
            uVar11 = *(undefined4 *)(param_1 + 6);
            iVar3 = sVar2 * 0x1f8;
            uVar5 = CONCAT22((short)((uint)(sVar2 * 0x3f) >> 0x10),
                             *(undefined2 *)(&DAT_00536c20 + iVar3));
            uVar6 = CONCAT22((short)((uint)iVar3 >> 0x10),*(undefined2 *)(&DAT_00536c1e + iVar3));
            uVar8 = uVar5;
          }
          FUN_004dd0f0(uVar11,uVar6,uVar5,uVar8,sVar12);
          FUN_004dd120(iVar9 + 0x10,local_104,local_100);
          local_10a = local_10a + 1;
          uVar7 = extraout_var_00;
        } while (local_10a < param_1[0x10]);
      }
      sVar2 = param_1[0x10];
      if (param_1[0xd] <= sVar2) {
        return;
      }
      FUN_004e24b0((int)*param_1,(int)(short)(param_1[4] * sVar2 + param_1[1]),(int)param_1[2],
                   (int)(short)((param_1[0xd] - sVar2) * param_1[4]),CONCAT22(uVar7,param_1[8]));
      return;
    }
    *(undefined1 *)((int)param_1 + 0x23) = 1;
  }
  return;
}

/* 004a07d0 | FUN_004a07d0 | decompiled */
char * FUN_004a07d0(int param_1,char *param_2)

{
  short sVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined *puVar5;
  undefined1 *puVar6;
  char *pcVar7;
  undefined4 *puVar8;
  undefined1 local_24 [36];
  
  *param_2 = '\0';
  iVar2 = *(short *)(param_1 + 10) + -1;
  switch(iVar2) {
  case 0:
    break;
  case 1:
    pcVar7 = (char *)(param_1 + 0xe);
    if (*pcVar7 == '\0') {
      puVar6 = &DAT_00537e30 + *(short *)(param_1 + 0xc) * 0xde;
      pcVar7 = (char *)FUN_004def30(299,0);
      sprintf(param_2,pcVar7,puVar6);
      return param_2;
    }
    puVar6 = &DAT_00537e30 + *(short *)(param_1 + 0xc) * 0xde;
    pcVar3 = (char *)FUN_004def30(299,1);
    sprintf(param_2,pcVar3,pcVar7,puVar6);
    return param_2;
  case 2:
    iVar2 = param_1 + 0xe;
    puVar6 = &DAT_00537e30 + *(short *)(param_1 + 0xc) * 0xde;
    pcVar7 = (char *)FUN_004def30(300,0);
    sprintf(param_2,pcVar7,iVar2,puVar6);
    return param_2;
  case 3:
    param_1 = param_1 + 0xe;
    pcVar7 = (char *)FUN_004def30(0x12d,0);
    sprintf(param_2,pcVar7,param_1);
    return param_2;
  case 4:
    iVar2 = (int)*(short *)(param_1 + 0xc);
    if (*(short *)(param_1 + 0xc) != 1) {
      param_1 = param_1 + 0xe;
      pcVar7 = (char *)FUN_004def30(0x12e,1);
      sprintf(param_2,pcVar7,param_1);
      return param_2;
    }
    param_1 = param_1 + 0xe;
    pcVar7 = (char *)FUN_004def30(0x12e,0);
    sprintf(param_2,pcVar7,param_1,iVar2);
    return param_2;
  case 5:
    iVar2 = param_1 + 0xe;
    uVar4 = FUN_0043ff50((int)*(short *)(param_1 + 0xc));
    pcVar7 = (char *)FUN_004def30(0x12f,0);
    sprintf(param_2,pcVar7,iVar2,uVar4);
    return param_2;
  case 6:
    param_1 = param_1 + 0xe;
    pcVar7 = (char *)FUN_004def30(0x130,0);
    sprintf(param_2,pcVar7,param_1);
    return param_2;
  case 7:
    iVar2 = (int)*(short *)(param_1 + 0xc);
    if (*(short *)(param_1 + 0xc) != 1) {
      param_1 = param_1 + 0xe;
      pcVar7 = (char *)FUN_004def30(0x131,1);
      sprintf(param_2,pcVar7,param_1);
      return param_2;
    }
    param_1 = param_1 + 0xe;
    pcVar7 = (char *)FUN_004def30(0x131,0);
    sprintf(param_2,pcVar7,param_1,iVar2);
    return param_2;
  case 8:
    iVar2 = param_1 + 0xe;
    puVar5 = &DAT_0055cb74 + *(short *)(param_1 + 0xc) * 0xd8;
    pcVar7 = (char *)FUN_004def30(0x132,0);
    sprintf(param_2,pcVar7,iVar2,puVar5);
    return param_2;
  case 9:
    iVar2 = *(short *)(param_1 + 0xc) + 1;
    param_1 = param_1 + 0xe;
    pcVar7 = (char *)FUN_004def30(0x133,0);
    sprintf(param_2,pcVar7,param_1,iVar2);
    return param_2;
  case 10:
    puVar8 = &DAT_00536b34 + *(short *)(param_1 + 0xc) * 0x7e;
    pcVar7 = (char *)FUN_004def30(0x134,0);
    sprintf(param_2,pcVar7,puVar8);
    return param_2;
  case 0xb:
    puVar8 = &DAT_00536b34 + *(short *)(param_1 + 0xc) * 0x7e;
    pcVar7 = (char *)FUN_004def30(0x135,0);
    sprintf(param_2,pcVar7,puVar8);
    return param_2;
  case 0xc:
    puVar8 = &DAT_00536b34 + *(short *)(param_1 + 0xc) * 0x7e;
    pcVar7 = (char *)FUN_004def30(0x136,0);
    sprintf(param_2,pcVar7,puVar8);
    return param_2;
  case 0xd:
    sVar1 = FUN_00440be0(*(undefined2 *)(param_1 + 6),
                         CONCAT22((short)((uint)iVar2 >> 0x10),*(undefined2 *)(param_1 + 8)));
    if (sVar1 < 0) {
      param_1 = param_1 + 0xe;
      pcVar7 = (char *)FUN_004def30(0x137,0);
      sprintf(param_2,pcVar7,param_1);
      return param_2;
    }
    param_1 = param_1 + 0xe;
    puVar6 = &DAT_00537e30 + sVar1 * 0xde;
    pcVar7 = (char *)FUN_004def30(0x137,1);
    sprintf(param_2,pcVar7,param_1,puVar6);
    return param_2;
  case 0xe:
    iVar2 = param_1 + 0xe;
    pcVar7 = (char *)FUN_004def30(0x138,*(undefined2 *)(param_1 + 0xc));
    sprintf(param_2,pcVar7,iVar2);
    return param_2;
  case 0xf:
    puVar8 = &DAT_00536b34 + *(short *)(param_1 + 4) * 0x7e;
    pcVar7 = (char *)FUN_004def30(0x13a,0);
    sprintf(param_2,pcVar7,puVar8);
    return param_2;
  case 0x10:
    iVar2 = param_1 + 0xe;
    puVar8 = &DAT_00536b34 + *(short *)(param_1 + 4) * 0x7e;
    pcVar7 = (char *)FUN_004def30(0x13b,0);
    sprintf(param_2,pcVar7,iVar2,puVar8);
    return param_2;
  case 0x11:
    puVar8 = &DAT_00536b34 + *(short *)(param_1 + 0xc) * 0x7e;
    pcVar7 = (char *)FUN_004def30(0x13c,0);
    sprintf(param_2,pcVar7,puVar8);
    return param_2;
  case 0x12:
    puVar8 = &DAT_00536b34 + *(short *)(param_1 + 4) * 0x7e;
    puVar6 = &DAT_00537e30 + *(short *)(param_1 + 0xc) * 0xde;
    pcVar7 = (char *)FUN_004def30(0x13d,0);
    sprintf(param_2,pcVar7,puVar6,puVar8);
    return param_2;
  case 0x13:
    puVar8 = &DAT_00536b34 + *(short *)(param_1 + 4) * 0x7e;
    puVar6 = &DAT_0055acba + *(short *)(param_1 + 0xc) * 0x96;
    pcVar7 = (char *)FUN_004def30(0x13e,0);
    sprintf(param_2,pcVar7,puVar6,puVar8);
    return param_2;
  case 0x14:
    puVar8 = &DAT_00536b34 + *(short *)(param_1 + 4) * 0x7e;
    puVar6 = &DAT_00537e30 + *(short *)(param_1 + 0xc) * 0xde;
    pcVar7 = (char *)FUN_004def30(0x13f,0);
    sprintf(param_2,pcVar7,puVar6,puVar8);
    return param_2;
  case 0x15:
    puVar8 = &DAT_00536b34 + *(short *)(param_1 + 4) * 0x7e;
    puVar6 = &DAT_00537e30 + *(short *)(param_1 + 0xc) * 0xde;
    pcVar7 = (char *)FUN_004def30(0x140,0);
    sprintf(param_2,pcVar7,puVar6,puVar8);
    return param_2;
  case 0x16:
    puVar8 = &DAT_00536b34 + *(short *)(param_1 + 4) * 0x7e;
    pcVar7 = (char *)FUN_004def30(0x141,0);
    sprintf(param_2,pcVar7,puVar8);
    return param_2;
  case 0x17:
    param_1 = param_1 + 0xe;
    pcVar7 = (char *)FUN_004def30(0x139,0);
    sprintf(param_2,pcVar7,param_1);
    return param_2;
  case 0x18:
    iVar2 = (int)*(short *)(param_1 + 0xc);
    if (*(short *)(param_1 + 0xc) != 1) {
      pcVar7 = (char *)FUN_004def30(0x142,1);
      sprintf(param_2,pcVar7);
      return param_2;
    }
    pcVar7 = (char *)FUN_004def30(0x142,0);
    sprintf(param_2,pcVar7,iVar2);
    return param_2;
  case 0x19:
    param_1 = param_1 + 0xe;
    pcVar7 = (char *)FUN_004def30(0x143,0);
    sprintf(param_2,pcVar7,param_1);
    return param_2;
  case 0x1a:
    iVar2 = param_1 + 0xe;
    puVar6 = &DAT_00537e30 + *(short *)(param_1 + 0xc) * 0xde;
    pcVar7 = (char *)FUN_004def30(0x144,0);
    sprintf(param_2,pcVar7,puVar6,iVar2);
  default:
    return param_2;
  }
  pcVar7 = (char *)(param_1 + 0xe);
  FUN_004410a0(*(undefined2 *)(param_1 + 0xc),local_24);
  puVar6 = local_24;
  if (*pcVar7 == '\0') {
    pcVar7 = (char *)FUN_004def30(0x12a,0);
    sprintf(param_2,pcVar7);
    return param_2;
  }
  pcVar3 = (char *)FUN_004def30(0x12a,1);
  sprintf(param_2,pcVar3,pcVar7,puVar6);
  return param_2;
}

/* 004a0fb0 | FUN_004a0fb0 | decompiled */
void FUN_004a0fb0(void)

{
  short sVar1;
  char cVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  short sVar8;
  ushort uVar9;
  uint uVar10;
  char *pcVar11;
  char *pcVar12;
  undefined4 *unaff_FS_OFFSET;
  bool bVar13;
  char acStackY_4841e [144];
  char acStackY_4838e [294598];
  short local_4b0;
  char local_4ae [144];
  char local_41e [144];
  char local_38e [346];
  char local_234 [80];
  undefined1 local_1e4 [152];
  short local_14c;
  char local_14a;
  char local_149;
  char local_148;
  char local_147;
  char local_146;
  char local_145;
  char local_141;
  char local_140;
  undefined4 local_13e;
  undefined4 local_13a;
  undefined4 local_136;
  undefined4 local_132;
  char local_12e [10];
  char acStack_124 [40];
  char acStack_fc [50];
  char acStack_ca [50];
  short local_98 [40];
  undefined1 local_48 [9];
  char local_3f;
  char local_3e;
  char local_3d;
  short local_3c;
  undefined2 local_3a;
  undefined2 local_38;
  char local_36 [16];
  short asStack_26 [9];
  short local_14;
  short local_12;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004a19c2;
  *unaff_FS_OFFSET = &local_10;
  uVar10 = 0;
  FUN_004dfb60();
  local_8 = 0;
  FUN_004dd3f0(0x53);
  DAT_0055cb72 = 0;
  do {
    sVar8 = (short)uVar10;
    uVar9 = sVar8 + 1;
    uVar10 = (uint)uVar9;
    acStack_124[sVar8] = '\0';
  } while ((short)uVar9 < 0x28);
  sVar8 = 0;
  do {
    sVar3 = sVar8 + 1;
    acStack_fc[sVar8] = '\0';
    acStack_ca[sVar8] = '\0';
    sVar8 = sVar3;
  } while (sVar3 < 0x32);
  iVar4 = FUN_004dfbd0(s_ITEM_DAT_004fda84,1,1);
  if (iVar4 != 0) {
    sVar8 = 0;
    FUN_004dfd20(&local_4b0,0x16a);
    FUN_004dfdc0();
    do {
      sVar3 = DAT_0055cb72;
      if (local_4ae[sVar8 * 9] != '\0') {
        uVar10 = CONCAT22((short)(uVar10 >> 0x10),DAT_0055cb72);
        sprintf(local_234,s__s_ITM_004fa904,local_4ae + sVar8 * 9);
        iVar4 = FUN_004dfbd0(local_234,1,0xc);
        if (iVar4 != 0) {
          uVar10 = sVar3 * 0xd8;
          FUN_004dfd20(&DAT_0055cb74 + sVar3 * 0xd8,0xd8);
          FUN_004dfdc0();
          (&DAT_0055cc25)[uVar10] = (char)sVar8;
          DAT_0055cb72 = DAT_0055cb72 + 1;
        }
      }
      sVar8 = sVar8 + 1;
    } while (sVar8 < 0x10);
    uVar10 = uVar10 & 0xffff0000;
    do {
      if ((local_41e[(short)uVar10 * 9] != '\0') &&
         (sVar3 = FUN_004deb20(1,100,0), sVar8 = DAT_0055cb72, sVar3 <= local_4b0)) {
        sprintf(local_234,s__s_ITM_004fa904,local_41e + (short)uVar10 * 9);
        iVar4 = FUN_004dfbd0(local_234,1,0xc);
        if (iVar4 != 0) {
          FUN_004dfd20(&DAT_0055cb74 + sVar8 * 0xd8,0xd8);
          FUN_004dfdc0();
          (&DAT_0055cc25)[sVar8 * 0xd8] = (char)uVar10 + '\x10';
          DAT_0055cb72 = DAT_0055cb72 + 1;
        }
      }
      uVar9 = (ushort)(uVar10 >> 0x10);
      sVar8 = (short)uVar10 + 1;
      uVar10 = CONCAT22(uVar9,sVar8);
    } while (sVar8 < 0x10);
    iVar4 = (uint)uVar9 << 0x10;
    do {
      sVar8 = DAT_0055cb72;
      if (local_38e[(short)iVar4 * 9] != '\0') {
        sprintf(local_234,s__s_ITM_004fa904,local_38e + (short)iVar4 * 9);
        iVar5 = FUN_004dfbd0(local_234,1,0xc);
        if (iVar5 != 0) {
          iVar5 = (int)sVar8;
          FUN_004dfd20(&DAT_0055cb74 + iVar5 * 0xd8,0xd8);
          FUN_004dfdc0();
          acStack_124[iVar5] = '\x01';
          (&DAT_0055cc25)[iVar5 * 0xd8] = (char)iVar4 + ' ';
          (&DAT_0055cc24)[iVar5 * 0xd8] = (&DAT_0055cc24)[iVar5 * 0xd8] & 0xfc;
          DAT_0055cb72 = DAT_0055cb72 + 1;
        }
      }
      uVar9 = (ushort)((uint)iVar4 >> 0x10);
      sVar8 = (short)iVar4 + 1;
      iVar4 = CONCAT22(uVar9,sVar8);
    } while (sVar8 < 8);
    iVar4 = (uint)uVar9 << 0x10;
    if (0 < DAT_0055cb72) {
      do {
        cVar2 = FUN_004c69b0(iVar4);
        if (cVar2 != '\0') {
          acStack_124[(short)iVar4] = '\x01';
        }
        sVar8 = (short)iVar4 + 1;
        iVar4 = CONCAT22((short)((uint)iVar4 >> 0x10),sVar8);
      } while (sVar8 < DAT_0055cb72);
    }
    iVar4 = FUN_004dfbd0(s_ITEM_INI_004fe5ec,1,1);
    if (iVar4 != 0) {
      FUN_004dfd20(&local_14,2);
      local_12 = 0;
      if (0 < local_14) {
        do {
          uVar10 = FUN_004dfd20(local_48,0x22);
          if (uVar10 < 0x22) break;
          sVar8 = FUN_004a1b30(local_48);
          if (((-1 < sVar8) && (iVar4 = (int)sVar8, acStack_124[iVar4] == '\0')) &&
             ((99 < local_3c || (sVar3 = FUN_004deb20(1,100,0), sVar3 <= local_3c)))) {
            if (local_3f == '\0') {
              if (local_3d == '\0') {
                if (local_3e != '\0') {
                  sVar8 = 0;
                  do {
                    if ((((&DAT_00556bb2)[sVar8 * 0xb8] & 0x10) != 0) &&
                       (iVar5 = _stricmp(&DAT_00556bb4 + sVar8 * 0xb8,local_36), iVar5 == 0)) break;
                    sVar8 = sVar8 + 1;
                  } while (sVar8 < 0x28);
                  if (sVar8 < 0x28) {
                    (&DAT_0055cc24)[iVar4 * 0xd8] = (&DAT_0055cc24)[iVar4 * 0xd8] & 0xfd | 1;
                    (&DAT_0055cc22)[iVar4 * 0x6c] = sVar8;
                    goto LAB_004a144f;
                  }
                }
              }
              else {
                sVar3 = FUN_004a1ba0(local_36);
                if (-1 < sVar3) {
                  (&DAT_0055cc24)[iVar4 * 0xd8] = (&DAT_0055cc24)[iVar4 * 0xd8] & 0xfe | 2;
                  (&DAT_0055cc22)[iVar4 * 0x6c] = sVar3;
                  acStack_124[iVar4] = '\x01';
                  iVar4 = sVar3 * 0xb8;
                  acStack_ca[sVar3] = '\x01';
                  (&DAT_0055890a)[iVar4] = 3;
                  (&DAT_00558910)[iVar4] = (char)sVar8;
                }
              }
            }
            else {
              FUN_0042d0e0(&local_3a,&local_38);
              (&DAT_0055cc24)[iVar4 * 0xd8] = (&DAT_0055cc24)[iVar4 * 0xd8] | 3;
              (&DAT_0055cc1e)[iVar4 * 0x6c] = local_3a;
              (&DAT_0055cc20)[iVar4 * 0x6c] = local_38;
LAB_004a144f:
              acStack_124[iVar4] = '\x01';
            }
          }
          local_12 = local_12 + 1;
        } while (local_12 < local_14);
      }
      FUN_004dfdc0();
    }
    sVar8 = 0;
    do {
      asStack_26[sVar8 + 1] = sVar8;
      sVar8 = sVar8 + 1;
    } while (sVar8 < 8);
    sVar8 = 1;
    sVar3 = sVar8;
joined_r0x004a1491:
    do {
      if (0 < sVar8) {
        sVar1 = asStack_26[sVar8 + 1];
        if ((short)(&DAT_0055ed44)[sVar1 * 9] < (short)(&DAT_0055ed44)[asStack_26[sVar8] * 9]) {
          asStack_26[sVar8 + 1] = asStack_26[sVar8];
          asStack_26[sVar8] = sVar1;
          sVar8 = sVar8 + -1;
          goto joined_r0x004a1491;
        }
      }
      sVar8 = sVar3 + 1;
      sVar3 = sVar8;
    } while (sVar8 < 8);
    local_12 = 0;
    if (0 < DAT_00558872) {
      do {
        sVar8 = local_12;
        iVar5 = (int)local_12;
        pcVar11 = acStack_fc + iVar5;
        iVar4 = iVar5 * 0xb8;
        FUN_004a1a00(CONCAT22((short)((uint)(iVar5 * 0x17) >> 0x10),(&DAT_0055892a)[iVar5 * 0x5c]),
                     local_1e4);
        if (*pcVar11 == '\0') {
          if (local_14c == -2) {
            (&DAT_0055890c)[iVar5 * 0x5c] = 0xffff;
          }
          else {
            sVar3 = local_14c;
            if (local_14c == -1) {
              if (DAT_00569546 == 0) {
                sVar3 = FUN_004deb20(1,2,0xffffffff);
                (&DAT_0055890c)[iVar5 * 0x5c] = asStack_26[sVar3 + 1];
              }
              if (DAT_00569546 == 1) {
                sVar3 = FUN_004deb20(1,5,0xffffffff);
                (&DAT_0055890c)[iVar5 * 0x5c] = asStack_26[sVar3 + 1];
              }
              if (DAT_00569546 == 2) {
                sVar3 = FUN_004deb20(1,8,0xffffffff);
                (&DAT_0055890c)[iVar5 * 0x5c] = asStack_26[sVar3 + 1];
              }
              if (DAT_00569546 == 3) {
                sVar3 = FUN_004deb20(1,5,2);
                (&DAT_0055890c)[iVar5 * 0x5c] = asStack_26[sVar3 + 1];
              }
              if (DAT_00569546 != 4) goto LAB_004a161e;
              sVar3 = FUN_004deb20(1,2,5);
              sVar3 = asStack_26[sVar3 + 1];
            }
            (&DAT_0055890c)[iVar5 * 0x5c] = sVar3;
          }
LAB_004a161e:
          *pcVar11 = '\x01';
        }
        if (acStack_ca[iVar5] != '\0') goto switchD_004a1702_default;
        bVar13 = local_14a != '\0';
        if (bVar13) {
          local_98[0] = 0;
        }
        uVar9 = (ushort)bVar13;
        if (local_149 != '\0') {
          uVar9 = bVar13 + 1;
          local_98[(short)(ushort)bVar13] = 1;
        }
        if (local_148 != '\0') {
          iVar6 = (int)(short)uVar9;
          uVar9 = uVar9 + 1;
          local_98[iVar6] = 2;
        }
        if (local_147 != '\0') {
          iVar6 = (int)(short)uVar9;
          uVar9 = uVar9 + 1;
          local_98[iVar6] = 3;
        }
        if (local_146 != '\0') {
          iVar6 = (int)(short)uVar9;
          uVar9 = uVar9 + 1;
          local_98[iVar6] = 4;
        }
        if (local_145 != '\0') {
          iVar6 = (int)(short)uVar9;
          uVar9 = uVar9 + 1;
          local_98[iVar6] = 5;
        }
        if (local_140 != '\0') {
          iVar6 = (int)(short)uVar9;
          uVar9 = uVar9 + 1;
          local_98[iVar6] = 6;
        }
        sVar3 = 1;
        if (uVar9 != 0) {
          sVar3 = FUN_004deb20(1,uVar9,0xffffffff);
          sVar3 = local_98[sVar3];
        }
        switch(sVar3) {
        case 0:
          (&DAT_0055890a)[iVar4] = 2;
          if ((local_141 != '\0') || (sVar8 = FUN_004deb20(1,100,0), sVar8 < 0x14))
          goto LAB_004a1945;
          break;
        case 1:
          (&DAT_0055890a)[iVar4] = 1;
          if (local_141 == '\0') {
            sVar8 = FUN_004deb20(1,100,0);
joined_r0x004a17fb:
            if (0x13 < sVar8) break;
          }
          goto LAB_004a1945;
        case 2:
          (&DAT_0055890a)[iVar4] = 3;
          uVar10 = (uint)pcVar11 & 0xffff0000;
          iVar5 = (uint)(ushort)(sVar8 >> 0xf) << 0x10;
          if (0 < DAT_0055cb72) {
            do {
              sVar8 = (short)iVar5;
              if ((((local_141 == '\0') || (1 < (byte)(&DAT_0055cc26)[sVar8 * 0xd8])) &&
                  (sVar3 = FUN_004427c0(iVar5), sVar3 == 0)) && (acStack_124[sVar8] == '\0')) {
                sVar3 = (short)uVar10;
                uVar10 = CONCAT22((short)(uVar10 >> 0x10),sVar3 + 1);
                local_98[sVar3] = sVar8;
              }
              iVar5 = CONCAT22((short)((uint)iVar5 >> 0x10),sVar8 + 1);
            } while ((short)(sVar8 + 1) < DAT_0055cb72);
          }
          if ((short)uVar10 == 0) {
            (&DAT_0055890a)[iVar4] = 1;
            if (local_141 == '\0') {
              sVar8 = FUN_004deb20(1,100,0);
              goto joined_r0x004a17fb;
            }
          }
          else {
            sVar3 = FUN_004deb20(1,uVar10,0xffffffff);
            sVar8 = local_12;
            iVar6 = (int)local_98[sVar3];
            (&DAT_00558910)[iVar4] = (char)local_98[sVar3];
            iVar5 = iVar6 * 0xd8;
            acStack_124[iVar6] = '\x01';
            (&DAT_0055cc24)[iVar5] = (&DAT_0055cc24)[iVar5] & 0xfe | 2;
            (&DAT_0055cc22)[iVar6 * 0x6c] = sVar8;
            if ((byte)(&DAT_0055cc26)[iVar5] < 2) break;
          }
LAB_004a1945:
          (&DAT_0055890e)[iVar4] = 1;
          break;
        case 3:
          (&DAT_0055890a)[iVar4] = 6;
          (&DAT_0055890c)[iVar5 * 0x5c] = 0xfffe;
          break;
        case 4:
          (&DAT_0055890a)[iVar4] = 4;
          (&DAT_0055890c)[iVar5 * 0x5c] = 0xfffe;
          if ((local_141 == '\0') && (sVar8 = FUN_004deb20(1,100,0), 0x13 < sVar8)) {
            cVar2 = FUN_004deb20(1,2,0xffffffff);
            (&DAT_00558910)[iVar4] = cVar2 + '\b';
          }
          else {
            (&DAT_0055890e)[iVar4] = 1;
            cVar2 = FUN_004deb20(1,2,1);
            (&DAT_00558910)[iVar4] = cVar2 + '\b';
          }
          break;
        case 5:
          (&DAT_0055890a)[iVar4] = 0;
          break;
        case 6:
          uVar10 = 0xffffffff;
          (&DAT_0055890a)[iVar4] = 5;
          pcVar11 = local_12e;
          do {
            pcVar12 = pcVar11;
            if (uVar10 == 0) break;
            uVar10 = uVar10 - 1;
            pcVar12 = pcVar11 + 1;
            cVar2 = *pcVar11;
            pcVar11 = pcVar12;
          } while (cVar2 != '\0');
          uVar10 = ~uVar10;
          pcVar11 = pcVar12 + -uVar10;
          pcVar12 = &DAT_00558911 + iVar4;
          for (uVar7 = uVar10 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
            *(undefined4 *)pcVar12 = *(undefined4 *)pcVar11;
            pcVar11 = pcVar11 + 4;
            pcVar12 = pcVar12 + 4;
          }
          for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
            *pcVar12 = *pcVar11;
            pcVar11 = pcVar11 + 1;
            pcVar12 = pcVar12 + 1;
          }
          *(undefined4 *)(&DAT_0055891a + iVar4) = local_13e;
          *(undefined4 *)(&DAT_0055891e + iVar4) = local_13a;
          *(undefined4 *)(&DAT_00558922 + iVar4) = local_136;
          *(undefined4 *)(&DAT_00558926 + iVar4) = local_132;
          if (local_141 != '\0') goto LAB_004a1945;
        }
switchD_004a1702_default:
        local_12 = local_12 + 1;
      } while (local_12 < DAT_00558872);
    }
    sVar8 = 0;
    if (0 < DAT_00558872) {
      do {
        iVar4 = sVar8 * 0xb8;
        if (((&DAT_0055890a)[iVar4] == '\x03') &&
           (sVar3 = FUN_004427c0(CONCAT22((short)((uint)(sVar8 * 0x17) >> 0x10),
                                          (ushort)(byte)(&DAT_00558910)[iVar4])), sVar3 != 0)) {
          (&DAT_0055890a)[iVar4] = 1;
          (&DAT_00558910)[iVar4] = 0;
        }
        sVar8 = sVar8 + 1;
      } while (sVar8 < DAT_00558872);
    }
  }
  local_8 = 0xffffffff;
  FUN_004a19cc();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004a19cc | FUN_004a19cc | decompiled */
void FUN_004a19cc(void)

{
  FUN_004dfb90();
  return;
}

/* 004a1a00 | FUN_004a1a00 | decompiled */
void FUN_004a1a00(short param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  short sVar3;
  undefined4 *unaff_FS_OFFSET;
  short local_12;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004a1b1a;
  *unaff_FS_OFFSET = &local_10;
  FUN_004dfb60();
  sVar3 = 0;
  local_8 = 0;
  *(undefined2 *)(param_2 + 0x98) = 0xffff;
  bVar1 = DAT_0053c393 >> 7;
  *(undefined1 *)(param_2 + 0x9f) = 0;
  *(byte *)(param_2 + 0x9a) = bVar1;
  *(undefined1 *)(param_2 + 0x9b) = 1;
  *(undefined1 *)(param_2 + 0x9c) = 1;
  *(undefined1 *)(param_2 + 0x9d) = 1;
  *(undefined1 *)(param_2 + 0x9e) = 1;
  do {
    iVar2 = (int)sVar3;
    sVar3 = sVar3 + 1;
    *(byte *)(iVar2 + 0xa0 + param_2) = DAT_0053c393 >> 7;
  } while (sVar3 < 3);
  *(undefined1 *)(param_2 + 0xa3) = 0;
  *(undefined1 *)(param_2 + 0xa4) = 0;
  iVar2 = FUN_004dfbd0(s_RUIN_DAT_004fa888,1,1);
  if (iVar2 != 0) {
    FUN_004dfd20(&local_12,2);
    if (param_1 < local_12) {
      FUN_004dfdf0((int)(short)(param_1 * 0xc0 + 2),0);
      FUN_004dfd20(param_2,0xc0);
      FUN_004dfdc0();
    }
  }
  local_8 = 0xffffffff;
  FUN_004a1b24();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004a1b24 | FUN_004a1b24 | decompiled */
void FUN_004a1b24(void)

{
  FUN_004dfb90();
  return;
}

/* 004a1b30 | FUN_004a1b30 | decompiled */
short FUN_004a1b30(byte *param_1)

{
  byte bVar1;
  short sVar2;
  byte *pbVar3;
  int iVar4;
  byte *pbVar5;
  bool bVar6;
  
  sVar2 = 0;
  if (0 < DAT_0055cb72) {
    do {
      pbVar5 = (byte *)(&DAT_0055cc14 + sVar2 * 0x36);
      pbVar3 = param_1;
      do {
        bVar1 = *pbVar3;
        bVar6 = bVar1 < *pbVar5;
        if (bVar1 != *pbVar5) {
LAB_004a1b76:
          iVar4 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
          goto LAB_004a1b7b;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar3[1];
        bVar6 = bVar1 < pbVar5[1];
        if (bVar1 != pbVar5[1]) goto LAB_004a1b76;
        pbVar3 = pbVar3 + 2;
        pbVar5 = pbVar5 + 2;
      } while (bVar1 != 0);
      iVar4 = 0;
LAB_004a1b7b:
      if (iVar4 == 0) {
        return sVar2;
      }
      sVar2 = sVar2 + 1;
    } while (sVar2 < DAT_0055cb72);
  }
  return -1;
}

/* 004a1ba0 | FUN_004a1ba0 | decompiled */
short FUN_004a1ba0(byte *param_1)

{
  byte bVar1;
  short sVar2;
  byte *pbVar3;
  int iVar4;
  byte *pbVar5;
  bool bVar6;
  
  sVar2 = 0;
  if (0 < DAT_00558872) {
    do {
      pbVar5 = &DAT_00558878 + sVar2 * 0xb8;
      pbVar3 = param_1;
      do {
        bVar1 = *pbVar3;
        bVar6 = bVar1 < *pbVar5;
        if (bVar1 != *pbVar5) {
LAB_004a1be8:
          iVar4 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
          goto LAB_004a1bed;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar3[1];
        bVar6 = bVar1 < pbVar5[1];
        if (bVar1 != pbVar5[1]) goto LAB_004a1be8;
        pbVar3 = pbVar3 + 2;
        pbVar5 = pbVar5 + 2;
      } while (bVar1 != 0);
      iVar4 = 0;
LAB_004a1bed:
      if (iVar4 == 0) {
        return sVar2;
      }
      sVar2 = sVar2 + 1;
    } while (sVar2 < DAT_00558872);
  }
  return -1;
}

/* 004a1c10 | FUN_004a1c10 | decompiled */
void FUN_004a1c10(short param_1,short param_2,char param_3,undefined4 param_4)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  
  bVar2 = (DAT_0053c393 & 0x10) != 0;
  if (bVar2) {
    (&DAT_0055890f)[param_2 * 0xb8] =
         (&DAT_0055890f)[param_2 * 0xb8] | (byte)(1 << ((byte)param_1 & 0x1f));
  }
  bVar3 = (DAT_0053c38c._2_1_ & 0x10) != 0;
  if (bVar3) {
    iVar1 = (int)param_2;
    FUN_0041fab0(param_1,CONCAT22((short)((uint)(iVar1 * 0xb8) >> 0x10),
                                  (&DAT_00558874)[iVar1 * 0x5c] + -1),
                 CONCAT22((short)((uint)(iVar1 * 0x17) >> 0x10),(&DAT_00558876)[iVar1 * 0x5c] + -1),
                 3,3);
  }
  if (bVar3 || bVar2) {
    FUN_00441290();
  }
  if ((DAT_00560b20 == param_1) && (param_3 != '\0')) {
    if (param_3 == '\x02') {
      FUN_004c2790(param_4,0x14);
      return;
    }
    if ((&DAT_00536c12)[param_1 * 0xfc] == -1) {
      FUN_00416150(param_2,param_4);
    }
  }
  return;
}

/* 004a1ce0 | FUN_004a1ce0 | decompiled */
undefined4 FUN_004a1ce0(undefined4 param_1,short param_2,short param_3,short param_4)

{
  char *_Format;
  int iVar1;
  uint uVar2;
  uint uVar3;
  short sVar4;
  uint unaff_ESI;
  uint uVar5;
  undefined1 *puVar6;
  char local_50 [80];
  
  DAT_004fe5e8 = (short)((DAT_004fe5e8 + 1) % 10);
  if ((DAT_0053c393 & 0x10) == 0) {
    return 0;
  }
  if ((DAT_0053c393 & 0x20) != 0) {
    if (param_4 <= DAT_004fe5e8) {
      return 0;
    }
    uVar5 = unaff_ESI & 0xffff0000;
    if (0 < DAT_00558872) {
      do {
        sVar4 = (short)uVar5;
        iVar1 = (int)sVar4;
        if (((ushort)(1 << ((byte)param_1 & 0x1f) & (ushort)(byte)(&DAT_0055890f)[iVar1 * 0xb8]) ==
             0) && (uVar2 = (int)(short)(&DAT_00558876)[iVar1 * 0x5c] - (int)param_3 >> 0x1f,
                   uVar3 = (int)(short)(&DAT_00558874)[iVar1 * 0x5c] - (int)param_2 >> 0x1f,
                   (int)(((((int)(short)(&DAT_00558876)[iVar1 * 0x5c] - (int)param_3 ^ uVar2) -
                          uVar2) - uVar3) +
                        ((int)(short)(&DAT_00558874)[iVar1 * 0x5c] - (int)param_2 ^ uVar3)) <=
                   (int)param_4)) {
          puVar6 = &DAT_00558878 + sVar4 * 0xb8;
          _Format = (char *)FUN_004def30(0x22,0);
          sprintf(local_50,_Format,puVar6);
          FUN_004a1c10(param_1,uVar5,2,local_50);
          FUN_004a2170();
          return 1;
        }
        uVar5 = CONCAT22((short)(uVar5 >> 0x10),sVar4 + 1);
      } while ((short)(sVar4 + 1) < DAT_00558872);
    }
    return 0;
  }
  return 0;
}

/* 004a1e20 | FUN_004a1e20 | decompiled */
void FUN_004a1e20(void)

{
  ushort uVar1;
  int iVar2;
  short sVar3;
  short local_2;
  
  if ((DAT_0053c393 & 0x10) != 0) {
    sVar3 = 0;
    if (0 < DAT_00558872) {
      do {
        if ((&DAT_0055890e)[sVar3 * 0xb8] != '\0') {
          (&DAT_0055890f)[sVar3 * 0xb8] = 0;
        }
        sVar3 = sVar3 + 1;
      } while (sVar3 < DAT_00558872);
    }
    local_2 = 0;
    do {
      iVar2 = local_2 * 0x1f8;
      if (((((&DAT_00536b30)[iVar2] != '\0') && ((&DAT_00536b31)[iVar2] != '\0')) &&
          (uVar1 = *(ushort *)
                    (&DAT_00503e5a +
                    (short)(&DAT_00537e2c)[(short)(&DAT_00536c22)[local_2 * 0xfc] * 0x6f] * 10 +
                    ((short)(&DAT_00537e2e)[(short)(&DAT_00536c22)[local_2 * 0xfc] * 0x6f] * 10 <<
                    (DAT_00503e06 & 0x1f))), (uVar1 & 0xff) != 0)) && (sVar3 = 0, 0 < DAT_00558872))
      {
        do {
          iVar2 = (int)sVar3;
          if (((&DAT_0055890e)[iVar2 * 0xb8] != '\0') &&
             ((*(ushort *)
                (&DAT_00503e5a +
                (short)(&DAT_00558874)[iVar2 * 0x5c] * 10 +
                ((short)(&DAT_00558876)[iVar2 * 0x5c] * 10 << (DAT_00503e06 & 0x1f))) & 0xff) ==
              (uVar1 & 0xff))) {
            (&DAT_0055890f)[iVar2 * 0xb8] =
                 (&DAT_0055890f)[iVar2 * 0xb8] | '\x01' << ((byte)local_2 & 0x1f);
          }
          sVar3 = sVar3 + 1;
        } while (sVar3 < DAT_00558872);
      }
      local_2 = local_2 + 1;
    } while (local_2 < 8);
    FUN_00441290();
  }
  return;
}

/* 004a1f70 | FUN_004a1f70 | decompiled */
void FUN_004a1f70(void)

{
  DAT_004fe5f8 = 0;
  return;
}

/* 004a1f80 | FUN_004a1f80 | decompiled */
undefined1 FUN_004a1f80(void)

{
  short sVar1;
  
  sVar1 = FUN_004dd390();
  if (1 < sVar1) {
    return 0;
  }
  return DAT_004fe5f8;
}

/* 004a1fa0 | FUN_004a1fa0 | decompiled */
void FUN_004a1fa0(void)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  iVar2 = (int)DAT_00537ce8;
  sVar5 = 0;
  DAT_004fe5f8 = 0;
  sVar1 = FUN_004dd390();
  if (sVar1 < 2) {
    if (0 < (short)(&DAT_0056eaa8)[iVar2 * 0x278]) {
      do {
        iVar3 = (int)sVar5;
        sVar5 = sVar5 + 1;
        puVar6 = (undefined4 *)
                 (&DAT_0054fe52 + *(short *)(&DAT_0056ea94 + iVar3 * 2 + iVar2 * 0x4f0) * 0x1c);
        puVar7 = &DAT_00572ad8 + iVar3 * 7;
        for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar7 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar7 = puVar7 + 1;
        }
      } while (sVar5 < (short)(&DAT_0056eaa8)[iVar2 * 0x278]);
    }
    DAT_005730a8 = (&DAT_0056eaa8)[iVar2 * 0x278];
    puVar6 = (undefined4 *)(&DAT_0056ea90 + iVar2 * 0x278);
    puVar7 = &DAT_00572bb8;
    for (iVar3 = 0x13c; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar7 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar7 = puVar7 + 1;
    }
    DAT_004fe5f8 = 1;
  }
  return;
}

/* 004a2030 | FUN_004a2030 | decompiled */
void FUN_004a2030(void)

{
  short sVar1;
  int iVar2;
  undefined2 extraout_var;
  int iVar3;
  int iVar4;
  undefined2 extraout_var_00;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  sVar1 = FUN_004dd390();
  if ((sVar1 < 2) && (DAT_004fe5f8 != '\0')) {
    iVar2 = (int)DAT_00537ce8;
    sVar1 = 0;
    puVar5 = &DAT_00572bb8;
    puVar6 = (undefined4 *)(&DAT_0056ea90 + iVar2 * 0x278);
    for (iVar3 = 0x13c; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    if (0 < DAT_005730a8) {
      do {
        iVar3 = (int)sVar1;
        if ((((*(ushort *)
                (&DAT_0054fe64 + *(short *)(&DAT_0056ea94 + iVar3 * 2 + iVar2 * 0x4f0) * 0x1c) &
              0x2000) != 0) && (((&DAT_00572aea)[iVar3 * 0xe] & 0x2000) == 0)) &&
           (((byte)(&DAT_00572ae4)[iVar3 * 0xe] & 0x1f) == 0x10)) {
          *(short *)(&DAT_00556bc4 + (uint)(((&DAT_00572ae8)[iVar3 * 0xe] & 0x3f00) >> 8) * 0xb8) =
               *(short *)(&DAT_00556bc4 +
                         (uint)(((&DAT_00572ae8)[iVar3 * 0xe] & 0x3f00) >> 8) * 0xb8) - DAT_005694f0
          ;
        }
        sVar1 = sVar1 + 1;
        puVar5 = &DAT_00572ad8 + iVar3 * 7;
        puVar6 = (undefined4 *)
                 (&DAT_0054fe52 + *(short *)(&DAT_0056ea94 + iVar3 * 2 + iVar2 * 0x4f0) * 0x1c);
        for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar6 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar6 = puVar6 + 1;
        }
      } while (sVar1 < DAT_005730a8);
    }
    FUN_0043de10();
    FUN_00485610(CONCAT22(extraout_var_00,DAT_00537ce8),
                 CONCAT22(extraout_var,(&DAT_0056ea90)[iVar2 * 0x278]),1,1,1,0);
    FUN_00441290();
    FUN_004a2170();
  }
  return;
}

/* 004a2170 | FUN_004a2170 | decompiled */
void FUN_004a2170(void)

{
  DAT_004fe5f8 = 0;
  return;
}

/* 004a2180 | FUN_004a2180 | decompiled */
void FUN_004a2180(void)

{
  DAT_005730dc = DAT_00537ce8;
  FUN_004a2cd0();
  FUN_004d7980(0x6a,FUN_004a21e0,FUN_004a23b0,FUN_004a2410,FUN_004a2520,FUN_004a2560,0xffffffff,
               0xffffffff,0xffffffff,1);
  FUN_004a2c50(1);
  FUN_004d82a0();
  FUN_004d7f60();
  return;
}

/* 004a21e0 | FUN_004a21e0 | decompiled */
uint FUN_004a21e0(short *param_1)

{
  uint uVar1;
  undefined2 extraout_var;
  int iVar2;
  short sVar3;
  undefined4 local_68;
  undefined4 local_64;
  undefined1 local_60 [32];
  undefined1 local_40 [64];
  
  uVar1 = (int)*param_1 - 3;
  switch(*param_1) {
  case 3:
    iVar2 = *(int *)(param_1 + 2);
    if (iVar2 == 2) {
      uVar1 = FUN_004d7d70();
      return uVar1 & 0xffff0000;
    }
    if (0xb < iVar2) {
      if (0x13 < iVar2) {
        return uVar1 & 0xffff0000;
      }
      sVar3 = (short)iVar2 + -0xc;
      if (sVar3 != DAT_005730dc) {
        FUN_004dd060(DAT_005730dc + 4);
        FUN_004dd060(sVar3 + 4);
        DAT_005730dc = sVar3;
        FUN_004a2cd0();
        FUN_004a2c50(1);
        FUN_004d82a0();
        uVar1 = FUN_004d7f60();
        return uVar1 & 0xffff0000;
      }
    }
    break;
  case 5:
    if (*(int *)(param_1 + 2) == 0x13) {
      uVar1 = FUN_004dd650();
      return uVar1 & 0xffff0000;
    }
    break;
  case 10:
    uVar1 = FUN_004c1250();
    return uVar1 & 0xffff0000;
  case 0xe:
    FUN_004d83d0(*(undefined4 *)(param_1 + 2));
    FUN_004d9c80(local_60,local_40);
    uVar1 = FUN_004c7a10(local_60,local_40,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8)
                        );
    return uVar1 & 0xffff0000;
  case 0x15:
    local_64 = *(undefined4 *)(param_1 + 6);
    local_68 = *(undefined4 *)(param_1 + 8);
    FUN_004d8230(&local_64,&local_68);
    sVar3 = *(short *)(&DAT_005730b0 + *(int *)(param_1 + 4) * 2);
    uVar1 = CONCAT22(extraout_var,sVar3);
    if (-1 < sVar3) {
      iVar2 = (DAT_005730dc * 0x10 + (int)sVar3) * 0xfc;
      uVar1 = FUN_004c7750(&DAT_0053c410 + iVar2,&DAT_0053c420 + iVar2,local_64,local_68);
    }
  }
  return uVar1 & 0xffff0000;
}

/* 004a23b0 | FUN_004a23b0 | decompiled */
void FUN_004a23b0(void)

{
  int iVar1;
  short sVar2;
  undefined4 uVar3;
  
  sVar2 = 0;
  do {
    iVar1 = (int)sVar2;
    if (((&DAT_00536b30)[iVar1 * 0x1f8] == '\0') || (DAT_005730dc == sVar2)) {
      uVar3 = 2;
    }
    else {
      uVar3 = 0;
    }
    sVar2 = sVar2 + 1;
    FUN_004dcec0(iVar1 + 0xc,uVar3);
  } while (sVar2 < 8);
  FUN_004dcec0(2,0);
  FUN_004d7f60();
  return;
}

/* 004a2410 | FUN_004a2410 | decompiled */
void FUN_004a2410(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  
  cVar1 = FUN_004c10c0();
  if (cVar1 == '\0') {
    iVar2 = FUN_004dcee0(param_1,param_2,2);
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
      FUN_004ddfa0(3);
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
    FUN_004ddfa0(1);
  }
  return;
}

/* 004a2520 | FUN_004a2520 | decompiled */
void FUN_004a2520(short param_1)

{
  if (param_1 == 2) {
    FUN_004d7f20();
    return;
  }
  if (param_1 != 4) {
    if (param_1 != 6) {
      return;
    }
    FUN_004d82a0();
    FUN_004d7f60();
    return;
  }
  return;
}

/* 004a2560 | FUN_004a2560 | decompiled */
void FUN_004a2560(int param_1,int param_2,int param_3,int param_4)

{
  char cVar1;
  short sVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  undefined4 uVar9;
  char local_50 [80];
  
  if (param_1 < 4) {
    return;
  }
  if (param_1 < 0xc) {
    sVar2 = (short)param_1 + -4;
    FUN_004dd080(sVar2 + 0x11,param_2 + 1,param_3 + 1);
    if (sVar2 != DAT_005730dc) {
      return;
    }
    FUN_004e2390(param_2,param_3,0x21,0x26,0xf);
    return;
  }
  if (param_1 != 0x15) {
    return;
  }
  sVar2 = *(short *)(&DAT_005730b0 + param_4 * 2);
  if (sVar2 == -1) {
    pcVar3 = (char *)FUN_004def30(0x128,0);
    uVar4 = 0xffffffff;
    do {
      pcVar8 = pcVar3;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar8 = pcVar3 + 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar8;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    pcVar3 = pcVar8 + -uVar4;
    pcVar8 = local_50;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar3;
      pcVar3 = pcVar3 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar8 = *pcVar3;
      pcVar3 = pcVar3 + 1;
      pcVar8 = pcVar8 + 1;
    }
    sVar2 = FUN_004dd0b0(local_50,1);
    iVar6 = 0x96 - sVar2 / 2;
    if (iVar6 < 1) {
      iVar6 = 0;
    }
    iVar7 = (int)(short)iVar6;
    iVar6 = param_3 + 0x18;
    FUN_004e1a70(param_2 + 0x14,iVar6,iVar7 + 0x14 + param_2,iVar6,0xd);
    FUN_004dd0f0(1,0xd,0,0,0);
    FUN_004dd120(iVar7 + 0x1c + param_2,param_3 + 0x11,local_50);
    FUN_004e1a70(iVar7 + param_2 + (int)sVar2 + 0x24,iVar6,param_2 + 0x24 + iVar7 * 2 + (int)sVar2,
                 iVar6,0xd);
    return;
  }
  if (sVar2 == -2) {
    pcVar3 = (char *)FUN_004def30(0x128,1);
    uVar4 = 0xffffffff;
    do {
      pcVar8 = pcVar3;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar8 = pcVar3 + 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar8;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    pcVar3 = pcVar8 + -uVar4;
    pcVar8 = local_50;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar3;
      pcVar3 = pcVar3 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar8 = *pcVar3;
      pcVar3 = pcVar3 + 1;
      pcVar8 = pcVar8 + 1;
    }
    sVar2 = FUN_004dd0b0(local_50,1);
    iVar6 = 0x96 - sVar2 / 2;
    if (iVar6 < 1) {
      iVar6 = 0;
    }
    iVar7 = (int)(short)iVar6;
    iVar6 = param_3 + 0x18;
    FUN_004e1a70(param_2 + 0x14,iVar6,iVar7 + 0x14 + param_2,iVar6,0xd);
    FUN_004dd0f0(1,0xd,0,0,0);
    FUN_004dd120(iVar7 + 0x1c + param_2,param_3 + 0x11,local_50);
    FUN_004e1a70(iVar7 + param_2 + (int)sVar2 + 0x24,iVar6,param_2 + 0x24 + iVar7 * 2 + (int)sVar2,
                 iVar6,0xd);
    return;
  }
  if (sVar2 == -3) {
    pcVar3 = (char *)FUN_004def30(0x128,2);
    uVar4 = 0xffffffff;
    do {
      pcVar8 = pcVar3;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar8 = pcVar3 + 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar8;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    pcVar3 = pcVar8 + -uVar4;
    pcVar8 = local_50;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar3;
      pcVar3 = pcVar3 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar8 = *pcVar3;
      pcVar3 = pcVar3 + 1;
      pcVar8 = pcVar8 + 1;
    }
    sVar2 = FUN_004dd0b0(local_50,1);
    iVar6 = 0x96 - sVar2 / 2;
    if (iVar6 < 1) {
      iVar6 = 0;
    }
    iVar7 = (int)(short)iVar6;
    iVar6 = param_3 + 0x18;
    FUN_004e1a70(param_2 + 0x14,iVar6,iVar7 + 0x14 + param_2,iVar6,0xd);
    FUN_004dd0f0(1,0xd,0,0,0);
    FUN_004dd120(iVar7 + 0x1c + param_2,param_3 + 0x11,local_50);
    FUN_004e1a70(iVar7 + param_2 + (int)sVar2 + 0x24,iVar6,param_2 + 0x24 + iVar7 * 2 + (int)sVar2,
                 iVar6,0xd);
    return;
  }
  if (sVar2 == -4) {
    pcVar3 = (char *)FUN_004def30(0x128,3);
    uVar4 = 0xffffffff;
    do {
      pcVar8 = pcVar3;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar8 = pcVar3 + 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar8;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    pcVar3 = pcVar8 + -uVar4;
    pcVar8 = local_50;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar3;
      pcVar3 = pcVar3 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar8 = *pcVar3;
      pcVar3 = pcVar3 + 1;
      pcVar8 = pcVar8 + 1;
    }
    sVar2 = FUN_004dd0b0(local_50,1);
    iVar6 = 0x96 - sVar2 / 2;
    if (iVar6 < 1) {
      iVar6 = 0;
    }
    iVar7 = (int)(short)iVar6;
    iVar6 = param_3 + 0x18;
    FUN_004e1a70(param_2 + 0x14,iVar6,iVar7 + 0x14 + param_2,iVar6,0xd);
    FUN_004dd0f0(1,0xd,0,0,0);
    FUN_004dd120(iVar7 + 0x1c + param_2,param_3 + 0x11,local_50);
    FUN_004e1a70(iVar7 + param_2 + (int)sVar2 + 0x24,iVar6,param_2 + 0x24 + iVar7 * 2 + (int)sVar2,
                 iVar6,0xd);
    return;
  }
  FUN_0045ca80(param_2,param_3,sVar2,DAT_005730dc,0xffffffff,0,0xffffffff,0,0,0,0,0,0);
  iVar6 = param_3 + 0x11;
  FUN_004dd0f0(1,0x90,0,0,0);
  iVar7 = (int)sVar2;
  FUN_004dd120(param_2 + 0x36,iVar6,&DAT_0053c410 + (DAT_005730dc * 0x10 + iVar7) * 0xfc);
  FUN_004dd0f0(1,0x90,0,0,0);
  sprintf(local_50,&DAT_004f9090,(uint)(byte)(&DAT_0053c4aa)[(DAT_005730dc * 0x10 + iVar7) * 0xfc]);
  FUN_004dd120(param_2 + 0xa0,iVar6,local_50);
  sprintf(local_50,&DAT_004f9090,(uint)(byte)(&DAT_0053c4ac)[(DAT_005730dc * 0x10 + iVar7) * 0xfc]);
  FUN_004dd120(param_2 + 0xbe,iVar6,local_50);
  sprintf(local_50,&DAT_004f9090,(uint)(byte)(&DAT_0053c4ab)[(DAT_005730dc * 0x10 + iVar7) * 0xfc]);
  FUN_004dd120(param_2 + 0xdc,iVar6,local_50);
  sprintf(local_50,&DAT_004f9090,(uint)(byte)(&DAT_0053c4af)[(DAT_005730dc * 0x10 + iVar7) * 0xfc]);
  sVar2 = (short)param_2 + 0x122;
  FUN_004dd120(param_2 + 0x104,iVar6,local_50);
  switch((&DAT_0053c4f0)[(DAT_005730dc * 0x10 + iVar7) * 0xfc]) {
  case 0:
    goto switchD_004a2b17_caseD_0;
  case 1:
    uVar9 = 0x37;
    break;
  case 2:
    uVar9 = 0x38;
    break;
  case 3:
    uVar9 = 0x39;
    break;
  case 4:
    uVar9 = 0x3a;
    break;
  default:
switchD_004a2b17_default:
    FUN_004dd0f0(4,0x90,0,0,0);
    iVar6 = (DAT_005730dc * 0x10 + iVar7) * 0xfc;
    FUN_0046a6e0(&DAT_0053c4e6 + iVar6,(&DAT_0053c4ef)[iVar6],local_50,0);
    FUN_004dd120((int)sVar2,param_3 + 8,local_50);
    if (*(short *)(&DAT_0053c4f6 + (DAT_005730dc * 0x10 + iVar7) * 0xfc) == 0) {
      pcVar3 = (char *)FUN_004def30(0xe,0);
      uVar4 = 0xffffffff;
      do {
        pcVar8 = pcVar3;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        pcVar8 = pcVar3 + 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar8;
      } while (cVar1 != '\0');
      uVar4 = ~uVar4;
      pcVar3 = pcVar8 + -uVar4;
      pcVar8 = local_50;
      for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)pcVar8 = *(undefined4 *)pcVar3;
        pcVar3 = pcVar3 + 4;
        pcVar8 = pcVar8 + 4;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar8 = *pcVar3;
        pcVar3 = pcVar3 + 1;
        pcVar8 = pcVar8 + 1;
      }
    }
    else {
      FUN_0048d400(&DAT_0053c4f6 + (DAT_005730dc * 0x10 + iVar7) * 0xfc,1,local_50);
    }
    FUN_004dd120((int)sVar2,param_3 + 0x1a,local_50);
    return;
  }
  FUN_004dd080(uVar9,(int)sVar2,param_3 + 0x14);
switchD_004a2b17_caseD_0:
  sVar2 = (short)param_2 + 0x14a;
  goto switchD_004a2b17_default;
}

/* 004a2c50 | FUN_004a2c50 | decompiled */
void FUN_004a2c50(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined2 extraout_var;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  if (param_1 != 0) {
    piVar2 = (int *)FUN_004d83d0(0x15);
    if (piVar2 != (int *)0x0) {
      iVar1 = piVar2[0x12];
      (**(code **)(*piVar2 + 8))();
      FUN_004e1540(CONCAT22(extraout_var,DAT_005730d8));
      FUN_004e08f0((short)iVar1);
    }
  }
  puVar4 = &DAT_00536b34 + DAT_005730dc * 0x7e;
  uVar3 = FUN_004def30(0x129,0);
  FUN_004dd260(0x1b,uVar3,puVar4);
  return;
}

/* 004a2cd0 | FUN_004a2cd0 | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004a2cd0(void)

{
  short sVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  short asStack_10020 [4];
  short asStack_10018 [4];
  short asStack_10010 [32744];
  short local_2e;
  short local_2c;
  short local_2a;
  short local_28;
  ushort local_26;
  undefined4 local_24;
  undefined4 local_20;
  short asStack_1a [13];
  
  sVar4 = 0;
  local_24 = (int)DAT_005730dc;
  local_2e = 0;
  local_2c = 0;
  local_2a = 0;
  local_20 = local_24 * 2;
  if (0 < (short)(&DAT_0053c3b8)[local_24]) {
    iVar3 = local_24 * 0x10;
    do {
      if ((&DAT_0053c4a0)[(sVar4 + iVar3) * 0xfc] != '\0') {
        iVar2 = (int)local_2e;
        local_2e = local_2e + 1;
        asStack_1a[iVar2 + 5] = sVar4;
      }
      sVar4 = sVar4 + 1;
    } while (sVar4 < 8);
    local_28 = 1;
    sVar4 = local_28;
    if (1 < local_2e) {
joined_r0x004a2d57:
      do {
        if (0 < sVar4) {
          sVar1 = asStack_1a[sVar4 + 5];
          if ((byte)(&DAT_0053c4aa)[(sVar1 + iVar3) * 0xfc] <
              (byte)(&DAT_0053c4aa)[(asStack_1a[sVar4 + 4] + iVar3) * 0xfc]) {
            asStack_1a[sVar4 + 5] = asStack_1a[sVar4 + 4];
            asStack_1a[sVar4 + 4] = sVar1;
            sVar4 = sVar4 + -1;
            goto joined_r0x004a2d57;
          }
        }
        sVar4 = local_28 + 1;
        local_28 = sVar4;
      } while (sVar4 < local_2e);
    }
  }
  if ((0 < *(short *)((int)&DAT_0053c3ca + local_20)) && ((&DAT_00536c18)[local_24 * 0x1f8] != '\0')
     ) {
    sVar4 = 0;
    iVar3 = local_24 * 0x10;
    do {
      if ((&DAT_0053d070)[(sVar4 + iVar3) * 0xfc] != '\0') {
        iVar2 = (int)local_2c;
        local_2c = local_2c + 1;
        asStack_1a[iVar2 + 1] = sVar4 + 0xc;
      }
      sVar4 = sVar4 + 1;
    } while (sVar4 < 3);
    local_28 = 1;
    sVar4 = local_28;
    if (1 < local_2c) {
joined_r0x004a2e34:
      do {
        if (0 < sVar4) {
          sVar1 = asStack_1a[sVar4 + 1];
          if ((byte)(&DAT_0053c4aa)[(sVar1 + iVar3) * 0xfc] <
              (byte)(&DAT_0053c4aa)[(asStack_1a[sVar4] + iVar3) * 0xfc]) {
            asStack_1a[sVar4 + 1] = asStack_1a[sVar4];
            asStack_1a[sVar4] = sVar1;
            sVar4 = sVar4 + -1;
            goto joined_r0x004a2e34;
          }
        }
        sVar4 = local_28 + 1;
        local_28 = sVar4;
      } while (sVar4 < local_2c);
    }
  }
  if (0 < *(short *)((int)&DAT_0053c3dc + local_20)) {
    sVar4 = 0;
    iVar3 = local_24 * 0x10;
    do {
      if ((&DAT_0053cc80)[(sVar4 + iVar3) * 0xfc] != '\0') {
        iVar2 = (int)local_2a;
        local_2a = local_2a + 1;
        *(short *)((int)&local_20 + iVar2 * 2) = sVar4 + 8;
      }
      sVar4 = sVar4 + 1;
    } while (sVar4 < 4);
    local_28 = 1;
    sVar4 = local_28;
    if (1 < local_2a) {
joined_r0x004a2ef9:
      do {
        if (0 < sVar4) {
          sVar1 = *(short *)((int)&local_20 + sVar4 * 2);
          iVar2 = sVar4 * 2;
          if ((byte)(&DAT_0053c4aa)[(sVar1 + iVar3) * 0xfc] <
              (byte)(&DAT_0053c4aa)[(*(short *)((int)&local_24 + iVar2 + 2) + iVar3) * 0xfc]) {
            *(undefined2 *)((int)&local_20 + iVar2) = *(undefined2 *)((int)&local_24 + iVar2 + 2);
            *(short *)((int)&local_24 + iVar2 + 2) = sVar1;
            sVar4 = sVar4 + -1;
            goto joined_r0x004a2ef9;
          }
        }
        sVar4 = local_28 + 1;
        local_28 = sVar4;
      } while (sVar4 < local_2a);
    }
  }
  local_24 = CONCAT22(local_24._2_2_,0xf);
  if (0 < local_2e) {
    _DAT_005730b0 = 0xffff;
  }
  local_26 = (ushort)(0 < local_2e);
  sVar4 = 0;
  if (0 < local_2e) {
    do {
      iVar3 = (int)sVar4;
      sVar4 = sVar4 + 1;
      *(short *)(&DAT_005730b0 + (short)local_26 * 2) = asStack_1a[iVar3 + 5];
      local_26 = local_26 + 1;
    } while (sVar4 < local_2e);
  }
  if (0 < local_2c) {
    iVar3 = (int)(short)local_26;
    local_26 = local_26 + 1;
    *(undefined2 *)(&DAT_005730b0 + iVar3 * 2) = 0xfffe;
  }
  sVar4 = 0;
  if (0 < local_2c) {
    do {
      iVar3 = (int)sVar4;
      sVar4 = sVar4 + 1;
      *(short *)(&DAT_005730b0 + (short)local_26 * 2) = asStack_1a[iVar3 + 1];
      local_26 = local_26 + 1;
    } while (sVar4 < local_2c);
  }
  if (0 < local_2a) {
    iVar3 = (int)(short)local_26;
    local_26 = local_26 + 1;
    *(undefined2 *)(&DAT_005730b0 + iVar3 * 2) = 0xfffd;
  }
  sVar4 = 0;
  if (0 < local_2a) {
    do {
      iVar3 = (int)sVar4;
      sVar4 = sVar4 + 1;
      *(undefined2 *)(&DAT_005730b0 + (short)local_26 * 2) =
           *(undefined2 *)((int)&local_20 + iVar3 * 2);
      local_26 = local_26 + 1;
    } while (sVar4 < local_2a);
  }
  sVar4 = 0;
  *(undefined2 *)(&DAT_005730b0 + (short)local_26 * 2) = 0xfffc;
  local_26 = local_26 + 1;
  do {
    iVar3 = (int)sVar4;
    sVar4 = sVar4 + 1;
    *(undefined2 *)(&DAT_005730b0 + (short)local_26 * 2) =
         *(undefined2 *)((int)&local_24 + iVar3 * 2);
    local_26 = local_26 + 1;
  } while (sVar4 < 1);
  DAT_005730d8 = local_26;
  return;
}

/* 004a3090 | FUN_004a3090 | decompiled */
void FUN_004a3090(short param_1)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  short sVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  
  DAT_004fe5fc = (short *)FUN_004deff0(0xd830);
  if (DAT_004fe5fc != (short *)0x0) {
    sVar4 = 0;
    *DAT_004fe5fc = param_1;
    do {
      iVar5 = (int)sVar4;
      uVar2 = 0xffffffff;
      pcVar6 = &DAT_00536bd4 + (param_1 * 0x38 + iVar5) * 9;
      do {
        pcVar7 = pcVar6;
        if (uVar2 == 0) break;
        uVar2 = uVar2 - 1;
        pcVar7 = pcVar6 + 1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar7;
      } while (cVar1 != '\0');
      uVar2 = ~uVar2;
      sVar4 = sVar4 + 1;
      pcVar6 = pcVar7 + -uVar2;
      pcVar7 = (char *)(iVar5 * 9 + 2 + (int)DAT_004fe5fc);
      for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
        *(undefined4 *)pcVar7 = *(undefined4 *)pcVar6;
        pcVar6 = pcVar6 + 4;
        pcVar7 = pcVar7 + 4;
      }
      for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
        *pcVar7 = *pcVar6;
        pcVar6 = pcVar6 + 1;
        pcVar7 = pcVar7 + 1;
      }
      DAT_004fe5fc[iVar5 + 0xf] = 0;
      DAT_004fe5fc[iVar5 + 0x12] = 0;
    } while (sVar4 < 3);
    FUN_004a3880();
    sVar4 = 0;
    FUN_004d7980(5,FUN_004a31d0,FUN_004a3450,FUN_004a34a0,FUN_004a35b0,FUN_004a3600,0xffffffff,
                 0xffffffff,0xffffffff,0);
    do {
      iVar5 = (int)sVar4;
      if (DAT_004fe5fc[iVar5 + 0x15] < 4) {
        FUN_004dd8e0(iVar5 + 8);
      }
      else {
        FUN_004dd830(iVar5 + 8,0,DAT_004fe5fc[iVar5 + 0x15] + -3);
        FUN_004dd8c0(iVar5 + 8);
      }
      sVar4 = sVar4 + 1;
    } while (sVar4 < 3);
    FUN_004a37f0(1);
    FUN_004d82a0();
    FUN_004d7f60();
  }
  return;
}

/* 004a31d0 | FUN_004a31d0 | decompiled */
uint FUN_004a31d0(short *param_1)

{
  char cVar1;
  uint uVar2;
  undefined2 *puVar3;
  uint uVar4;
  short sVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  undefined2 *puVar9;
  char *pcVar10;
  undefined1 local_60 [32];
  undefined1 local_40 [64];
  
  sVar5 = *param_1;
  if (sVar5 == 3) {
    iVar8 = *(int *)(param_1 + 2);
    puVar3 = (undefined2 *)(iVar8 + -0x1a);
    switch(iVar8) {
    case 0x1a:
    case 0x1b:
    case 0x1c:
    case 0x1d:
    case 0x1e:
    case 0x1f:
    case 0x20:
    case 0x21:
    case 0x22:
      iVar6 = (int)(short)((iVar8 + -0x1a) / 3);
      sVar5 = (short)((iVar8 + -0x1a) % 3);
      puVar9 = (undefined2 *)((int)(short)DAT_004fe5fc[iVar6 + 0x12] + (int)sVar5);
      puVar3 = (undefined2 *)(int)(short)DAT_004fe5fc[iVar6 + 0x15];
      if (((int)puVar9 < (int)puVar3) &&
         (puVar3 = (undefined2 *)(int)(short)DAT_004fe5fc[iVar6 + 0xf], puVar3 != puVar9)) {
        DAT_004fe5fc[iVar6 + 0xf] = DAT_004fe5fc[iVar6 + 0x12] + sVar5;
        uVar2 = 0xffffffff;
        pcVar7 = (char *)(((int)(short)DAT_004fe5fc[iVar6 + 0xf] + iVar6 * 0x400) * 9 + 0x30 +
                         (int)DAT_004fe5fc);
        do {
          pcVar10 = pcVar7;
          if (uVar2 == 0) break;
          uVar2 = uVar2 - 1;
          pcVar10 = pcVar7 + 1;
          cVar1 = *pcVar7;
          pcVar7 = pcVar10;
        } while (cVar1 != '\0');
        uVar2 = ~uVar2;
        pcVar7 = pcVar10 + -uVar2;
        pcVar10 = (char *)(iVar6 * 9 + 2 + (int)DAT_004fe5fc);
        for (uVar4 = uVar2 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *(undefined4 *)pcVar10 = *(undefined4 *)pcVar7;
          pcVar7 = pcVar7 + 4;
          pcVar10 = pcVar10 + 4;
        }
        for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
          *pcVar10 = *pcVar7;
          pcVar7 = pcVar7 + 1;
          pcVar10 = pcVar10 + 1;
        }
        FUN_004dd060(3);
        FUN_004dd060(iVar6 * 3 + 0x11);
        FUN_004dd060(iVar6 * 3 + 0x12);
        FUN_004dd060(iVar6 * 3 + 0x13);
        FUN_004a37f0(0);
        FUN_004d82a0();
        uVar2 = FUN_004d7f60();
        return uVar2 & 0xffff0000;
      }
      break;
    case 0x24:
      FUN_004b8dc0(CONCAT22((short)((uint)DAT_004fe5fc >> 0x10),*DAT_004fe5fc),DAT_004fe5fc + 1,
                   (int)DAT_004fe5fc + 0xb,DAT_004fe5fc + 10);
      uVar2 = FUN_004d7d70();
      return uVar2 & 0xffff0000;
    case 0x25:
      uVar2 = FUN_004d7d70();
      return uVar2 & 0xffff0000;
    }
  }
  else if (sVar5 == 8) {
    puVar3 = *(undefined2 **)(param_1 + 2);
    if ((7 < (int)puVar3) && ((int)puVar3 < 0xb)) {
      sVar5 = param_1[4];
      iVar8 = (int)(short)((short)puVar3 + -8);
      puVar3 = DAT_004fe5fc + iVar8;
      if ((puVar3[0x12] != sVar5) && (sVar5 < (short)puVar3[0x15])) {
        puVar3[0x12] = sVar5;
        FUN_004dd060(iVar8 * 3 + 0x11);
        FUN_004dd060(iVar8 * 3 + 0x12);
        FUN_004dd060(iVar8 * 3 + 0x13);
        uVar2 = FUN_004d7f60();
        return uVar2 & 0xffff0000;
      }
    }
  }
  else {
    if (sVar5 != 0xe) {
      return (uint)(ushort)(sVar5 >> 0xf) << 0x10;
    }
    FUN_004d83d0(*(undefined4 *)(param_1 + 2));
    FUN_004d9c80(local_60,local_40);
    puVar3 = (undefined2 *)
             FUN_004c7a10(local_60,local_40,*(undefined4 *)(param_1 + 6),
                          *(undefined4 *)(param_1 + 8));
  }
  return (uint)puVar3 & 0xffff0000;
}

/* 004a3450 | FUN_004a3450 | decompiled */
void FUN_004a3450(void)

{
  int iVar1;
  short sVar2;
  
  sVar2 = 0;
  do {
    iVar1 = (int)sVar2;
    sVar2 = sVar2 + 1;
    FUN_004dcec0(iVar1 + 0x1a,0);
  } while (sVar2 < 9);
  FUN_004dcec0(0x24,0);
  FUN_004dcec0(0x25,0);
  FUN_004d7f60();
  return;
}

/* 004a34a0 | FUN_004a34a0 | decompiled */
void FUN_004a34a0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_004dcee0(param_1,param_2,2);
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
    FUN_004ddfa0(1);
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
  FUN_004ddfa0(3);
  return;
}

/* 004a35b0 | FUN_004a35b0 | decompiled */
void FUN_004a35b0(short param_1)

{
  if (param_1 == 2) {
    FUN_004d7f00();
    return;
  }
  if (param_1 != 4) {
    if (param_1 != 6) {
      return;
    }
    FUN_004d82a0();
    FUN_004d7f60();
    return;
  }
  if (DAT_004fe5fc != 0) {
    FUN_004df010(DAT_004fe5fc);
  }
  DAT_004fe5fc = 0;
  return;
}

/* 004a3600 | FUN_004a3600 | decompiled */
void FUN_004a3600(int param_1,int param_2,int param_3)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  char acStack_50 [80];
  
  if (param_1 == 3) {
    sVar4 = 0;
    do {
      iVar2 = (int)sVar4;
      pcVar1 = (char *)(((int)*(short *)(DAT_004fe5fc + 0x1e + iVar2 * 2) + iVar2 * 0x400) * 9 +
                        0x6c30 + DAT_004fe5fc);
      if (*pcVar1 != '\0') {
        iVar3 = _stricmp(pcVar1,s_EMPTY_004f90c0);
        if (iVar3 != 0) {
          sprintf(acStack_50,&DAT_004f9794,
                  ((int)*(short *)(DAT_004fe5fc + 0x1e + iVar2 * 2) + iVar2 * 0x400) * 9 +
                  DAT_004fe5fc + 0x6c30);
          FUN_004dd440(8,acStack_50,5);
          FUN_004dd3f0(8);
          FUN_004dd590(8,1,1,0x1f,0x24,param_2,param_3);
          FUN_004dd420(8);
        }
      }
      sVar4 = sVar4 + 1;
    } while (sVar4 < 3);
    return;
  }
  if (0x10 < param_1) {
    if (0x19 < param_1) {
      return;
    }
    iVar5 = (int)(short)((param_1 + -0x11) / 3);
    FUN_004e24b0(param_2,param_3,0x1f,0x24,0xc5);
    iVar3 = (int)(short)((param_1 + -0x11) % 3);
    iVar2 = (int)*(short *)(DAT_004fe5fc + 0x24 + iVar5 * 2);
    if (iVar3 + iVar2 < (int)*(short *)(DAT_004fe5fc + iVar5 * 2 + 0x2a)) {
      pcVar1 = (char *)((iVar5 * 0x400 + iVar3 + iVar2) * 9 + 0x6c30 + DAT_004fe5fc);
      if (*pcVar1 == '\0') {
        FUN_004dd080(0x1a,param_2 + 1,param_3 + 10);
      }
      else {
        sprintf(acStack_50,&DAT_004f9794,pcVar1);
        FUN_004dd440(8,acStack_50,5);
        FUN_004dd3f0(8);
        FUN_004dd590(8,1,1,0x1f,0x24,param_2,param_3);
      }
      if (*(short *)(DAT_004fe5fc + 0x24 + iVar5 * 2) + iVar3 ==
          (int)*(short *)(DAT_004fe5fc + iVar5 * 2 + 0x1e)) {
        FUN_004e2390(param_2,param_3,0x1f,0x24,0x67);
      }
    }
  }
  return;
}

/* 004a37f0 | FUN_004a37f0 | decompiled */
void FUN_004a37f0(void)

{
  short sVar1;
  short sVar2;
  short sVar3;
  undefined4 *puVar4;
  int iVar5;
  
  sVar1 = *DAT_004fe5fc;
  puVar4 = &DAT_00536b34 + sVar1 * 0x7e;
  sVar3 = 0;
  FUN_004dd2b0(4,CONCAT22(sVar1 >> 0xf,*(undefined2 *)(&DAT_00536c1e + sVar1 * 0x1f8)),10,0xffffffff
              );
  FUN_004dd240(4,puVar4);
  do {
    iVar5 = sVar3 + 8;
    sVar1 = DAT_004fe5fc[sVar3 + 0x12];
    puVar4 = (undefined4 *)CONCAT22((short)((uint)puVar4 >> 0x10),sVar1);
    sVar2 = FUN_004dd8a0(iVar5);
    if (sVar2 != sVar1) {
      FUN_004dd880(iVar5,puVar4);
    }
    sVar3 = sVar3 + 1;
  } while (sVar3 < 3);
  FUN_004d7f60();
  return;
}

/* 004a3880 | FUN_004a3880 | decompiled */
void FUN_004a3880(void)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  short sVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  short sVar9;
  int iVar10;
  char *pcVar11;
  short *psVar12;
  char *pcVar13;
  char local_84;
  undefined1 local_83 [51];
  char local_50 [80];
  
  sVar9 = *DAT_004fe5fc;
  DAT_004fe5fc[0x17] = 0;
  DAT_004fe5fc[0x16] = DAT_004fe5fc[0x17];
  DAT_004fe5fc[0x15] = DAT_004fe5fc[0x16];
  uVar6 = 0xffffffff;
  pcVar3 = (char *)&DAT_004f90bc;
  do {
    pcVar11 = pcVar3;
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    pcVar11 = pcVar3 + 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar11;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6;
  pcVar3 = pcVar11 + -uVar6;
  psVar12 = DAT_004fe5fc + 0x1218;
  for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(undefined4 *)psVar12 = *(undefined4 *)pcVar3;
    pcVar3 = pcVar3 + 4;
    psVar12 = psVar12 + 2;
  }
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(char *)psVar12 = *pcVar3;
    pcVar3 = pcVar3 + 1;
    psVar12 = (short *)((int)psVar12 + 1);
  }
  uVar6 = 0xffffffff;
  pcVar3 = (char *)&DAT_004f90bc;
  do {
    pcVar11 = pcVar3;
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    pcVar11 = pcVar3 + 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar11;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6;
  pcVar3 = pcVar11 + -uVar6;
  psVar12 = DAT_004fe5fc + 0x4818;
  for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(undefined4 *)psVar12 = *(undefined4 *)pcVar3;
    pcVar3 = pcVar3 + 4;
    psVar12 = psVar12 + 2;
  }
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(char *)psVar12 = *pcVar3;
    pcVar3 = pcVar3 + 1;
    psVar12 = (short *)((int)psVar12 + 1);
  }
  iVar8 = (int)sVar9;
  iVar2 = _stricmp(&DAT_00536bdd + iVar8 * 0x1f8,s_EMPTY_004f90c0);
  if ((iVar2 == 0) || ((&DAT_00536bdd)[iVar8 * 0x1f8] == '\0')) {
    DAT_004fe5fc[0x10] = 0;
  }
  DAT_004fe5fc[0x16] = DAT_004fe5fc[0x16] + 1;
  uVar6 = 0xffffffff;
  pcVar3 = (char *)&DAT_004f90bc;
  do {
    pcVar11 = pcVar3;
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    pcVar11 = pcVar3 + 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar11;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6;
  pcVar3 = pcVar11 + -uVar6;
  psVar12 = DAT_004fe5fc + 0x2418;
  for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(undefined4 *)psVar12 = *(undefined4 *)pcVar3;
    pcVar3 = pcVar3 + 4;
    psVar12 = psVar12 + 2;
  }
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(char *)psVar12 = *pcVar3;
    pcVar3 = pcVar3 + 1;
    psVar12 = (short *)((int)psVar12 + 1);
  }
  uVar6 = 0xffffffff;
  pcVar3 = (char *)&DAT_004f90bc;
  do {
    pcVar11 = pcVar3;
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    pcVar11 = pcVar3 + 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar11;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6;
  pcVar3 = pcVar11 + -uVar6;
  psVar12 = DAT_004fe5fc + 0x5a18;
  for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(undefined4 *)psVar12 = *(undefined4 *)pcVar3;
    pcVar3 = pcVar3 + 4;
    psVar12 = psVar12 + 2;
  }
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(char *)psVar12 = *pcVar3;
    pcVar3 = pcVar3 + 1;
    psVar12 = (short *)((int)psVar12 + 1);
  }
  iVar2 = _stricmp(&DAT_00536be6 + iVar8 * 0x1f8,s_EMPTY_004f90c0);
  if ((iVar2 == 0) || ((&DAT_00536be6)[iVar8 * 0x1f8] == '\0')) {
    DAT_004fe5fc[0x11] = 0;
  }
  DAT_004fe5fc[0x17] = DAT_004fe5fc[0x17] + 1;
  pcVar3 = (char *)FUN_004e0210(s_SHIELD___SHI_004fe618);
  do {
    if (pcVar3 == (char *)0x0) {
      sVar9 = 0;
      do {
        iVar2 = DAT_004fe5fc[sVar9 + 0x15] + -3;
        if ((int)DAT_004fe5fc[sVar9 + 0x12] <= DAT_004fe5fc[sVar9 + 0x15] + -3) {
          iVar2 = (int)DAT_004fe5fc[sVar9 + 0x12];
        }
        DAT_004fe5fc[sVar9 + 0x12] = (short)iVar2;
        iVar2 = (int)sVar9;
        sVar5 = DAT_004fe5fc[iVar2 + 0x12];
        if (sVar5 < 1) {
          sVar5 = 0;
        }
        sVar9 = sVar9 + 1;
        DAT_004fe5fc[iVar2 + 0x12] = sVar5;
      } while (sVar9 < 3);
      return;
    }
    sprintf(local_50,s_SHIELD__s_004fe60c,pcVar3);
    uVar4 = FUN_004dda50(local_50,1);
    FUN_004ddaf0(uVar4,&local_84,0x32);
    FUN_004ddac0(uVar4);
    iVar10 = (int)local_84;
    sVar9 = DAT_004fe5fc[iVar10 + 0x15];
    iVar2 = (iVar10 * 0x400 + (int)sVar9) * 9;
    uVar6 = 0xffffffff;
    pcVar11 = pcVar3;
    do {
      pcVar13 = pcVar11;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar13 = pcVar11 + 1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar13;
    } while (cVar1 != '\0');
    uVar6 = ~uVar6;
    pcVar11 = pcVar13 + -uVar6;
    pcVar13 = (char *)((int)DAT_004fe5fc + iVar2 + 0x30);
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar13 = *(undefined4 *)pcVar11;
      pcVar11 = pcVar11 + 4;
      pcVar13 = pcVar13 + 4;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar13 = *pcVar11;
      pcVar11 = pcVar11 + 1;
      pcVar13 = pcVar13 + 1;
    }
    uVar6 = 0xffffffff;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    *(undefined1 *)((int)DAT_004fe5fc + ~uVar6 + 0x2b + (iVar10 * 0x400 + (int)sVar9) * 9) = 0;
    sprintf((char *)((int)DAT_004fe5fc + iVar2 + 0x6c30),&DAT_004fe604,
            (int)(char)(&DAT_004fe600)[local_84],local_83);
    iVar2 = _stricmp(&DAT_00536bd4 + iVar10 * 9 + iVar8 * 0x1f8,
                     (char *)((int)DAT_004fe5fc + iVar2 + 0x30));
    if (iVar2 == 0) {
      DAT_004fe5fc[iVar10 + 0xf] = sVar9;
      DAT_004fe5fc[iVar10 + 0x12] = sVar9;
    }
    DAT_004fe5fc[iVar10 + 0x15] = DAT_004fe5fc[iVar10 + 0x15] + 1;
    pcVar3 = (char *)FUN_004e0280();
  } while( true );
}

/* 004a3ba0 | FUN_004a3ba0 | decompiled */
void FUN_004a3ba0(void)

{
  return;
}

/* 004a3bb0 | FUN_004a3bb0 | decompiled */
undefined1 FUN_004a3bb0(void)

{
  return 0;
}

/* 004a3bc0 | FUN_004a3bc0 | decompiled */
void FUN_004a3bc0(void)

{
  return;
}

/* 004a3bd0 | FUN_004a3bd0 | decompiled */
void FUN_004a3bd0(void)

{
  DAT_005730e4 = DAT_00537ce8;
  DAT_005730e0 = 0;
  FUN_004d7980(0x6c,FUN_004a3c30,FUN_004a3df0,&LAB_004a3e60,FUN_004a3f70,FUN_004a3fb0,0xffffffff,
               0xffffffff,0xffffffff,1);
  FUN_004a44e0(1);
  FUN_004d82a0();
  FUN_004d7f60();
  return;
}

/* 004a3c30 | FUN_004a3c30 | decompiled */
uint FUN_004a3c30(short *param_1)

{
  int iVar1;
  uint uVar2;
  short sVar3;
  undefined1 auStack_60 [32];
  undefined1 auStack_40 [64];
  
  uVar2 = (int)*param_1 - 3;
  switch(*param_1) {
  case 3:
    iVar1 = *(int *)(param_1 + 2);
    uVar2 = iVar1 - 2;
    switch(iVar1) {
    case 2:
      uVar2 = FUN_004d7d70();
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
      if (sVar3 != DAT_005730e4) {
        FUN_004dd060(DAT_005730e4 + 0xb);
        FUN_004dd060(sVar3 + 0xb);
        DAT_005730e4 = sVar3;
        FUN_004a44e0(1);
        FUN_004d82a0();
        uVar2 = FUN_004d7f60();
        return uVar2 & 0xffff0000;
      }
      break;
    case 0x1b:
    case 0x1c:
    case 0x1d:
    case 0x1e:
      sVar3 = (short)iVar1 + -0x1b;
      if (sVar3 != DAT_005730e0) {
        DAT_005730e0 = sVar3;
        FUN_004a44e0(0);
        FUN_004d82a0();
        uVar2 = FUN_004d7f60();
        return uVar2 & 0xffff0000;
      }
    }
    break;
  case 5:
    if (*(int *)(param_1 + 2) == 0x13) {
      uVar2 = FUN_004dd650();
      return uVar2 & 0xffff0000;
    }
    break;
  case 10:
    uVar2 = FUN_004c1250();
    return uVar2 & 0xffff0000;
  case 0xe:
    FUN_004d83d0(*(undefined4 *)(param_1 + 2));
    FUN_004d9c80(auStack_60,auStack_40);
    uVar2 = FUN_004c7a10(auStack_60,auStack_40,*(undefined4 *)(param_1 + 6),
                         *(undefined4 *)(param_1 + 8));
  }
  return uVar2 & 0xffff0000;
}

/* 004a3df0 | FUN_004a3df0 | decompiled */
void FUN_004a3df0(void)

{
  int iVar1;
  short sVar2;
  undefined4 uVar3;
  
  sVar2 = 0;
  do {
    iVar1 = (int)sVar2;
    if (((&DAT_00536b30)[iVar1 * 0x1f8] == '\0') || (sVar2 == DAT_005730e4)) {
      uVar3 = 2;
    }
    else {
      uVar3 = 0;
    }
    sVar2 = sVar2 + 1;
    FUN_004dcec0(iVar1 + 0x13,uVar3);
  } while (sVar2 < 8);
  sVar2 = 0;
  do {
    iVar1 = (int)sVar2;
    sVar2 = sVar2 + 1;
    FUN_004dcec0(iVar1 + 0x1b,0);
  } while (sVar2 < 4);
  FUN_004dcec0(2,0);
  FUN_004d7f60();
  return;
}

/* 004a3f70 | FUN_004a3f70 | decompiled */
void FUN_004a3f70(short param_1)

{
  if (param_1 == 2) {
    FUN_004d7f20();
    return;
  }
  if (param_1 != 4) {
    if (param_1 != 6) {
      return;
    }
    FUN_004d82a0();
    FUN_004d7f60();
    return;
  }
  return;
}

/* 004a3fb0 | FUN_004a3fb0 | decompiled */
void __fastcall
FUN_004a3fb0(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  char local_50 [80];
  
  switch(param_3) {
  case 5:
  case 6:
    FUN_0045ca80(param_4,param_5,
                 param_3 + 0xb + CONCAT22((short)((uint)param_2 >> 0x10),DAT_005730e0) * 2,
                 DAT_005730e4,DAT_005730e4 + 0x22,0,0xffffffff,0,0,0,0,0,0);
    return;
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
    sVar4 = (short)param_3 + -0xb;
    FUN_004dd080(sVar4 + 0x11,param_4 + 1,param_5 + 1);
    if (sVar4 == DAT_005730e4) {
      FUN_004e2390(param_4,param_5,0x21,0x26,0xf);
      return;
    }
    break;
  case 0x23:
    iVar2 = (int)DAT_005730e0 + DAT_005730e4 * 4;
    FUN_004c25d0(param_4,param_5,
                 CONCAT22((short)((uint)iVar2 >> 0x10),(ushort)(byte)(&DAT_005452ac)[iVar2 * 0x564])
                 ,0,0,1);
    return;
  case 0x24:
    iVar2 = (int)DAT_005730e0 + DAT_005730e4 * 4;
    FUN_004c25d0(param_4,param_5,
                 CONCAT22((short)((uint)iVar2 >> 0x10),(ushort)(byte)(&DAT_005452ae)[iVar2 * 0x564])
                 ,0,0,1);
    return;
  case 0x25:
    iVar2 = (int)DAT_005730e0 + DAT_005730e4 * 4;
    FUN_004c25d0(param_4,param_5,
                 CONCAT22((short)((uint)iVar2 >> 0x10),(ushort)(byte)(&DAT_005452ad)[iVar2 * 0x564])
                 ,0,0,1);
    return;
  case 0x26:
    iVar2 = (int)DAT_005730e0 + DAT_005730e4 * 4;
    FUN_004c25d0(param_4,param_5,
                 CONCAT22((short)((uint)iVar2 >> 0x10),(ushort)(byte)(&DAT_005452af)[iVar2 * 0x564])
                 ,0,0,1);
    return;
  case 0x29:
    FUN_004dd080(0xc1,param_4,param_5);
    FUN_004dd0f0(1,0xf,10,0,0);
    iVar2 = param_5 + 2;
    uVar1 = FUN_004def30(0x1a7,0);
    FUN_004dd140(param_4 + 0xe,iVar2,uVar1);
    uVar1 = FUN_004def30(0x1a7,1);
    FUN_004dd120(param_4 + 0x21,iVar2,uVar1);
    uVar1 = FUN_004def30(0x1a7,2);
    FUN_004dd140(param_4 + 0xda,iVar2,uVar1);
    uVar1 = FUN_004def30(0x1a7,3);
    FUN_004dd140(param_4 + 0x106,iVar2,uVar1);
    sVar4 = 0;
    FUN_004dd0f0(1,0xf,10,0,0);
    do {
      iVar3 = (int)sVar4;
      sprintf(local_50,&DAT_004f9090,iVar3 + 1);
      iVar2 = iVar3 * 0x13 + 0x15 + param_5;
      FUN_004dd140(param_4 + 0xe,iVar2,local_50);
      FUN_004dd120(param_4 + 0x21,iVar2,
                   &DAT_005452df + iVar3 * 0x20 + ((int)DAT_005730e0 + DAT_005730e4 * 4) * 0x564);
      sprintf(local_50,&DAT_004f9090,
              (int)*(short *)(&DAT_005455a0 +
                             (((int)DAT_005730e0 + DAT_005730e4 * 4) * 0x2b2 + iVar3) * 2));
      FUN_004dd140(param_4 + 0xda,iVar2,local_50);
      sVar4 = sVar4 + 1;
      sprintf(local_50,&DAT_004f9090,
              (int)*(short *)(&DAT_005455b6 +
                             (((int)DAT_005730e0 + DAT_005730e4 * 4) * 0x2b2 + iVar3) * 2));
      FUN_004dd140(param_4 + 0x106,iVar2,local_50);
    } while (sVar4 < 10);
    return;
  case 0x2a:
    FUN_004dd080(0xc2,param_4,param_5);
    sVar4 = 0;
    FUN_004dd0f0(1,0xf,10,0,0);
    do {
      iVar2 = (int)sVar4;
      if (*(short *)(&DAT_005455cc + ((int)DAT_005730e0 + DAT_005730e4 * 4) * 0x564 + iVar2 * 0x10)
          != 0) {
        FUN_0048d400(&DAT_005455cc + ((int)DAT_005730e0 + DAT_005730e4 * 4) * 0x564 + iVar2 * 0x10,1
                     ,local_50);
        iVar3 = iVar2 * 0x13 + 2 + param_5;
        FUN_004dd120(param_4 + 3,iVar3,local_50);
        sprintf(local_50,&DAT_004f9090,
                (int)*(short *)(&DAT_0054566c +
                               (((int)DAT_005730e0 + DAT_005730e4 * 4) * 0x2b2 + iVar2) * 2));
        FUN_004dd140(param_4 + 0xaf,iVar3,local_50);
      }
      sVar4 = sVar4 + 1;
    } while (sVar4 < 10);
  }
  return;
}

/* 004a44e0 | FUN_004a44e0 | decompiled */
void FUN_004a44e0(void)

{
  int iVar1;
  int iVar2;
  short sVar3;
  undefined4 uVar4;
  
  sVar3 = 0;
  do {
    iVar2 = (int)sVar3;
    iVar1 = iVar2 + 7;
    if (sVar3 == DAT_005730e0) {
      uVar4 = 0xf;
    }
    else {
      uVar4 = 0x56;
    }
    sVar3 = sVar3 + 1;
    FUN_004dd2b0(iVar1,uVar4,10,0xffffffff);
    FUN_004dd240(iVar1,&DAT_005451d0 + (iVar2 + DAT_005730e4 * 4) * 0x564);
  } while (sVar3 < 4);
  FUN_004dd060(5);
  FUN_004dd060(6);
  FUN_004dd060(0x23);
  FUN_004dd060(0x24);
  FUN_004dd060(0x25);
  FUN_004dd060(0x26);
  FUN_004dd060(0x29);
  FUN_004dd060(0x2a);
  return;
}

/* 004a4590 | FUN_004a4590 | decompiled */
int FUN_004a4590(undefined4 param_1,int param_2,int param_3,int param_4,int param_5,code *param_6,
                char param_7,char param_8)

{
  short sVar1;
  int iVar2;
  
  DAT_004fe628 = param_6;
  DAT_004fe62c = param_7;
  DAT_004fe630 = param_8;
  FUN_004d7980(0x60,FUN_004a46a0,&LAB_004a47f0,FUN_004a4820,FUN_004a4930,0,0xffffffff,0xffffffff,
               0xffffffff,0);
  FUN_004dd240(1,param_1);
  if (param_2 != 0) {
    FUN_004dd240(4,param_2);
  }
  if (param_3 != 0) {
    FUN_004dd240(5,param_3);
  }
  if (param_4 != 0) {
    FUN_004dd240(6,param_4);
  }
  if (param_5 != 0) {
    FUN_004dd240(7,param_5);
  }
  FUN_004a4970(1);
  iVar2 = 0;
  FUN_004d82a0();
  FUN_004d7f60();
  if (DAT_004fe630 != '\0') {
    sVar1 = FUN_004de940();
    iVar2 = (int)sVar1;
    if ((iVar2 == -2) && (DAT_004fe628 != (code *)0x0)) {
      (*DAT_004fe628)(1);
      return -2;
    }
    if ((iVar2 == -3) && ((DAT_004fe62c != '\0' && (DAT_004fe628 != (code *)0x0)))) {
      (*DAT_004fe628)(0);
    }
  }
  return iVar2;
}

/* 004a46a0 | FUN_004a46a0 | decompiled */
undefined4 FUN_004a46a0(undefined2 *param_1)

{
  undefined1 auStack_60 [32];
  undefined1 auStack_40 [64];
  
  switch(*param_1) {
  case 3:
    if (*(int *)(param_1 + 2) == 2) {
      FUN_004d7d70();
      if (DAT_004fe630 != '\0') {
        return 0xfffe;
      }
      if (DAT_004fe628 != (code *)0x0) {
        (*DAT_004fe628)(1);
        return 0;
      }
    }
    else {
      if (*(int *)(param_1 + 2) != 3) {
        return 0;
      }
      FUN_004d7d70();
      if (DAT_004fe630 != '\0') {
        return 0xfffd;
      }
      if ((DAT_004fe62c != '\0') && (DAT_004fe628 != (code *)0x0)) {
        (*DAT_004fe628)(0);
        return 0;
      }
    }
    break;
  case 5:
    if (*(int *)(param_1 + 2) == 0x13) {
      FUN_004dd650();
      return 0;
    }
    break;
  case 10:
    FUN_004c1250();
    return 0;
  case 0xe:
    FUN_004d83d0(*(undefined4 *)(param_1 + 2));
    FUN_004d9c80(auStack_60,auStack_40);
    FUN_004c7a10(auStack_60,auStack_40,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8));
  }
  return 0;
}

/* 004a4820 | FUN_004a4820 | decompiled */
void FUN_004a4820(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  
  cVar1 = FUN_004c10c0();
  if (cVar1 == '\0') {
    iVar2 = FUN_004dcee0(param_1,param_2,2);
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
      FUN_004ddfa0(3);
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
    FUN_004ddfa0(1);
  }
  return;
}

/* 004a4930 | FUN_004a4930 | decompiled */
void FUN_004a4930(short param_1)

{
  if (param_1 == 2) {
    FUN_004d7f00();
    return;
  }
  if (param_1 != 4) {
    if (param_1 != 6) {
      return;
    }
    FUN_004d82a0();
    FUN_004d7f60();
    return;
  }
  return;
}

/* 004a4970 | FUN_004a4970 | decompiled */
void FUN_004a4970(void)

{
  return;
}

/* 004a4980 | FUN_004a4980 | decompiled */
void FUN_004a4980(short param_1,short param_2)

{
  undefined2 extraout_var;
  short local_8;
  short local_6;
  short local_4;
  short local_2;
  
  DAT_005730e8 = 0xffff;
  if ((param_1 < 0) || (param_2 < 0)) {
    FUN_0045c7f0(&local_6,&local_2,&local_8,&local_4,0,0);
    param_1 = local_6 + local_8 / 2;
    param_2 = (short)((int)local_4 / 2) + local_2;
  }
  DAT_005730e8 = FUN_00440d60(param_1,param_2,1);
  FUN_00415350(0,0,200,0xfa,0,1);
  FUN_004155b0(2,CONCAT22(extraout_var,DAT_005730e8));
  FUN_004d7980(0x40,FUN_004a4a80,&LAB_004a4c10,FUN_004a4c40,FUN_004a4d50,FUN_004a4d90,0xffffffff,
               0xffffffff,0xffffffff,1);
  FUN_004a4e10(1);
  FUN_004d82a0();
  FUN_004d7f60();
  return;
}

/* 004a4a80 | FUN_004a4a80 | decompiled */
uint FUN_004a4a80(short *param_1)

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
    if (uVar1 == 3) {
      uVar1 = FUN_004d7d70();
      return uVar1 & 0xffff0000;
    }
    if (uVar1 != 4) {
      return uVar1 & 0xffff0000;
    }
    uVar1 = FUN_004b47f0(*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8),0);
    return uVar1 & 0xffff0000;
  case 4:
  case 0xb:
    if (*(int *)(param_1 + 2) == 9) {
      FUN_00411340(CONCAT22((short)((uint)&local_64 >> 0x10),param_1[10]),param_1[0xc],&uStack_62,
                   &local_64,0,0);
      uVar1 = FUN_00440d60(CONCAT22(local_60[0],uStack_62),CONCAT22(uStack_62,local_64),1);
      if ((short)uVar1 != DAT_005730e8) {
        DAT_005730e8 = (short)uVar1;
        FUN_004a4e10(1);
        FUN_004155b0(2,CONCAT22(extraout_var,DAT_005730e8));
        FUN_004d82a0();
        uVar1 = FUN_004d7f60();
        return uVar1 & 0xffff0000;
      }
    }
    break;
  case 5:
    if (*(int *)(param_1 + 2) == 0x13) {
      uVar1 = FUN_004dd650();
      return uVar1 & 0xffff0000;
    }
    break;
  case 10:
    uVar1 = FUN_004c1250();
    return uVar1 & 0xffff0000;
  case 0xe:
    FUN_004d83d0(*(undefined4 *)(param_1 + 2));
    FUN_004d9c80(local_60,local_40);
    uVar1 = FUN_004c7a10(local_60,local_40,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8)
                        );
  }
  return uVar1 & 0xffff0000;
}

/* 004a4c40 | FUN_004a4c40 | decompiled */
void FUN_004a4c40(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  
  cVar1 = FUN_004c10c0();
  if (cVar1 == '\0') {
    iVar2 = FUN_004dcee0(param_1,param_2,2);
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
      FUN_004ddfa0(3);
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
    FUN_004ddfa0(1);
  }
  return;
}

/* 004a4d50 | FUN_004a4d50 | decompiled */
void FUN_004a4d50(short param_1)

{
  if (param_1 == 2) {
    FUN_004d7f20();
    return;
  }
  if (param_1 != 4) {
    if (param_1 != 6) {
      return;
    }
    FUN_004d82a0();
    FUN_004d7f60();
    return;
  }
  return;
}

/* 004a4d90 | FUN_004a4d90 | decompiled */
void FUN_004a4d90(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 == 2) {
    FUN_004154c0(0,param_2,param_3);
    return;
  }
  if (param_1 != 6) {
    return;
  }
  if (-1 < DAT_005730e8) {
    FUN_004dd440(0x51,&DAT_0055ac64 + (uint)(byte)(&DAT_00558908)[DAT_005730e8 * 0xb8] * 10,10);
    FUN_004dd3f0(0x51);
    FUN_004bbf20(0x48,param_2,param_3);
  }
  return;
}

/* 004a4e10 | FUN_004a4e10 | decompiled */
void FUN_004a4e10(void)

{
  undefined4 uVar1;
  
  if (-1 < DAT_005730e8) {
    FUN_004dd240(5,&DAT_00558878 + DAT_005730e8 * 0xb8);
    FUN_004dd040(6,0x94);
    FUN_004dd2e0(8,&DAT_00558888 + DAT_005730e8 * 0x2e);
    if ((&DAT_00558909)[DAT_005730e8 * 0xb8] == '\0') {
      uVar1 = 0xa5;
    }
    else {
      uVar1 = 0xa4;
    }
    uVar1 = FUN_004def30(uVar1,0);
    FUN_004dd240(7,uVar1);
    FUN_004dd060(6);
    FUN_004dd060(2);
    return;
  }
  FUN_004dd240(5,&DAT_004f90bc);
  FUN_004dd040(6,0);
  FUN_004dd2e0(8,&DAT_004f90bc);
  FUN_004dd240(7,&DAT_004f90bc);
  return;
}

/* 004a4f00 | FUN_004a4f00 | decompiled */
void FUN_004a4f00(char param_1)

{
  if (param_1 != DAT_004fe688) {
    DAT_004fe688 = param_1;
    FUN_004a4f20();
    return;
  }
  return;
}

/* 004a4f20 | FUN_004a4f20 | decompiled */
void FUN_004a4f20(void)

{
  int iVar1;
  short sVar2;
  bool bVar3;
  
  DAT_004fe680 = 0;
  sVar2 = 7;
  do {
    iVar1 = sVar2 * 0xe4;
    *(undefined2 *)(iVar1 + 0x58725e) = 0xffff;
    *(undefined2 *)(iVar1 + 0x587260) = 0xffff;
    *(undefined2 *)(iVar1 + 0x587262) = 0xffff;
    *(undefined2 *)(iVar1 + 0x587264) = 0xffff;
    bVar3 = sVar2 != 0;
    sVar2 = sVar2 + -1;
  } while (bVar3);
  return;
}

/* 004a4f70 | FUN_004a4f70 | decompiled */
undefined * FUN_004a4f70(short param_1)

{
  return &DAT_00587196 + param_1 * 0xe4;
}

/* 004a4f90 | FUN_004a4f90 | decompiled */
void FUN_004a4f90(void)

{
  ushort *puVar1;
  byte bVar2;
  char cVar3;
  ushort uVar4;
  int iVar5;
  byte bVar6;
  int iVar7;
  short sVar8;
  uint unaff_ESI;
  uint uVar9;
  short sVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  short local_12;
  short local_10;
  short local_e;
  ushort local_c;
  short local_a;
  int local_8;
  undefined4 local_4;
  
  uVar9 = unaff_ESI & 0xffff0000;
  do {
    sVar10 = 0;
    do {
      iVar5 = (int)sVar10;
      sVar10 = sVar10 + 1;
      iVar5 = iVar5 + (short)uVar9 * 0xa0;
      (&DAT_00573158)[iVar5] = 0;
      (&DAT_00578158)[iVar5] = 0;
      (&DAT_0057d158)[iVar5] = 0;
      (&DAT_00582158)[iVar5] = 0;
    } while (sVar10 < 0xa0);
    sVar10 = (short)uVar9 + 1;
    uVar9 = CONCAT22((short)(uVar9 >> 0x10),sVar10);
  } while (sVar10 < 0x80);
  local_a = 0;
  if (0 < DAT_00503e00) {
    do {
      bVar2 = DAT_00503e06;
      local_e = 0;
      if (0 < DAT_00503e02) {
        local_4 = local_a * 0xa0;
        do {
          uVar9 = (uint)local_e;
          puVar1 = (ushort *)(&DAT_00503e58 + local_a * 10 + (uVar9 * 10 << (bVar2 & 0x1f)));
          sVar10 = (&DAT_00535f0c)[(*puVar1 & 0x1f) * 0x2c];
          bVar6 = (byte)*(undefined2 *)(&DAT_00535f0a + (*puVar1 & 0x1f) * 0x58);
          if ((puVar1[1] & 0x4000) != 0) {
            bVar6 = bVar6 + 1;
            if ((DAT_00536964 != '\0') && ((sVar10 == 0 || (sVar10 == 3)))) {
              sVar10 = 2;
            }
            if ((DAT_00536965 != '\0') && ((sVar10 == 0 || (sVar10 == 2)))) {
              sVar10 = 3;
            }
          }
          uVar4 = puVar1[1] & 0x700;
          bVar12 = true;
          bVar13 = false;
          bVar14 = false;
          bVar11 = uVar4 == 0x100;
          if (bVar11) {
            bVar6 = 1;
          }
          if ((uVar4 == 0x300) && ((puVar1[4] & 0x80) == 0)) {
            bVar6 = 1;
            bVar13 = true;
            if (sVar10 == 1) {
              sVar10 = 0;
              *puVar1 = *puVar1 & 0xffe0;
            }
          }
          iVar5 = local_4 + uVar9;
          (&DAT_0057d158)[iVar5] = bVar6;
          if (bVar11) {
            (&DAT_0057d158)[iVar5] = bVar6 | 0x20;
          }
          if (sVar10 == 2) {
            (&DAT_0057d158)[iVar5] = (&DAT_0057d158)[iVar5] | 0x80;
          }
          if (sVar10 == 3) {
            (&DAT_0057d158)[iVar5] = (&DAT_0057d158)[iVar5] | 0x40;
          }
          if (bVar13) {
            (&DAT_0057d158)[iVar5] = (&DAT_0057d158)[iVar5] | 0x10;
          }
          if ((sVar10 == 1) && (bVar14 = true, !bVar11)) {
            bVar12 = false;
          }
          if ((*puVar1 & 0x4000) != 0) {
            bVar12 = true;
            bVar14 = true;
          }
          if (bVar13) {
            bVar14 = false;
            bVar12 = true;
          }
          if (bVar14) {
            (&DAT_00582158)[iVar5] = (&DAT_00582158)[iVar5] | 0x80;
          }
          if (bVar12) {
            (&DAT_00582158)[iVar5] = (&DAT_00582158)[iVar5] | 0x40;
          }
          local_e = local_e + 1;
        } while (local_e < DAT_00503e02);
      }
      local_a = local_a + 1;
    } while (local_a < DAT_00503e00);
  }
  local_a = 0;
  if (0 < DAT_00503e00) {
    do {
      sVar10 = 0;
      if (0 < DAT_00503e02) {
        local_8 = local_a * 0xa0;
        do {
          iVar5 = sVar10 + local_8;
          local_c = (byte)(&DAT_00582158)[iVar5] & 0x80;
          uVar9 = uVar9 & 0xffff0000;
          local_4 = CONCAT22(local_4._2_2_,(ushort)(byte)(&DAT_00582158)[iVar5]) & 0xffff0040;
          do {
            local_10 = local_a;
            local_12 = sVar10;
            cVar3 = FUN_00496fb0(&local_10,&local_12,uVar9);
            if (cVar3 != '\0') {
              iVar7 = (int)local_12 + local_10 * 0xa0;
              bVar12 = ((&DAT_0057d158)[iVar7] & 0x20) != 0;
              bVar13 = ((&DAT_0057d158)[iVar7] & 0x10) != 0;
              bVar14 = DAT_004fe688 != '\0';
              sVar8 = (&DAT_00535f0c)
                      [(short)(*(ushort *)
                                (&DAT_00503e58 +
                                local_10 * 10 + (local_12 * 10 << (DAT_00503e06 & 0x1f))) & 0x1f) *
                       0x2c];
              if ((sVar8 != 5) || (bVar14 || (bVar13 || bVar12))) {
                bVar2 = (&DAT_004fe678)[(short)uVar9];
                (&DAT_00578158)[iVar5] = (&DAT_00578158)[iVar5] | bVar2;
                if (((bVar14 || (bVar13 || bVar12)) || (sVar8 != 4)) &&
                   (((local_c != 0 && (((&DAT_00582158)[iVar7] & 0x80) != 0)) ||
                    (((short)local_4 != 0 && (((&DAT_00582158)[iVar7] & 0x40) != 0)))))) {
                  (&DAT_00573158)[iVar5] = (&DAT_00573158)[iVar5] | bVar2;
                }
              }
            }
            sVar8 = (short)uVar9 + 1;
            uVar9 = CONCAT22((short)(uVar9 >> 0x10),sVar8);
          } while (sVar8 < 8);
          sVar10 = sVar10 + 1;
        } while (sVar10 < DAT_00503e02);
      }
      local_a = local_a + 1;
    } while (local_a < DAT_00503e00);
  }
  return;
}

/* 004a5330 | FUN_004a5330 | decompiled */
void FUN_004a5330(short param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                 undefined2 param_5,undefined2 param_6,undefined2 param_7)

{
  int iVar1;
  
  iVar1 = param_1 * 0xe4;
  *(undefined2 *)(&DAT_00587188 + iVar1) = param_2;
  *(undefined2 *)(&DAT_0058718a + iVar1) = param_3;
  *(undefined2 *)(&DAT_0058718c + iVar1) = param_4;
  *(undefined2 *)(&DAT_0058718e + iVar1) = param_5;
  *(undefined2 *)(&DAT_00587190 + iVar1) = 10000;
  *(undefined2 *)(&DAT_00587192 + iVar1) = param_6;
  *(undefined2 *)(&DAT_00587194 + iVar1) = param_7;
  FUN_004a5450(param_1,0);
  return;
}

/* 004a53b0 | FUN_004a53b0 | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004a53b0(short param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                 undefined2 param_5,undefined2 param_6)

{
  int iVar1;
  
  iVar1 = param_1 * 0xe4;
  *(undefined2 *)(&DAT_00587188 + iVar1) = param_2;
  *(undefined2 *)(&DAT_0058718a + iVar1) = param_3;
  *(undefined2 *)(&DAT_0058718c + iVar1) = 0xffff;
  *(undefined2 *)(&DAT_0058718e + iVar1) = 0xffff;
  _DAT_004fe638 = 0;
  *(undefined2 *)(&DAT_00587190 + iVar1) = param_4;
  *(undefined2 *)(&DAT_00587192 + iVar1) = param_5;
  *(undefined2 *)(&DAT_00587194 + iVar1) = param_6;
  DAT_005878d0 = 0xffff;
  FUN_004a5450(param_1,1);
  DAT_005878d0 = 0xffff;
  _DAT_004fe638 = 4;
  return;
}

/* 004a5450 | FUN_004a5450 | decompiled */
undefined4 FUN_004a5450(short param_1,short param_2)

{
  int iVar1;
  int iVar2;
  short sVar3;
  bool bVar4;
  short sVar5;
  short sVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined2 local_4;
  
  local_4 = 0;
  sVar5 = 1;
  bVar4 = false;
  uVar7 = (uint)param_1;
  iVar2 = uVar7 * 0xe4;
  uVar8 = CONCAT22((short)(uVar7 * 0x39 >> 0x10),*(short *)(&DAT_0058718c + iVar2));
  DAT_005878b0 = (ushort)(*(short *)(&DAT_00587194 + uVar7 * 0xe4) == 2);
  DAT_0058715c = param_1;
  sVar3 = *(short *)(&DAT_0058718e + iVar2);
  iVar1 = (sVar3 * 10 << (DAT_00503e06 & 0x1f)) + *(short *)(&DAT_0058718c + iVar2) * 10;
  if ((((byte)((ushort)*(undefined2 *)(&DAT_00503e5a + iVar1) >> 8) & 7) == 3) &&
     ((*(ushort *)(&DAT_00503e58 + iVar1) & 0x3c00) >> 10 != uVar7)) {
    DAT_005878cc = 0xffff;
    DAT_005878d0 = 0xffff;
    FUN_004a55f0(uVar8,sVar3,0);
    bVar4 = true;
  }
  do {
    sVar6 = sVar5 + -1;
    if (sVar5 == 0) goto LAB_004a55b7;
    if (param_2 == 0) {
      DAT_005878bc = 10000;
    }
    else {
      DAT_005878bc = *(short *)(&DAT_00587190 + iVar2) + 10;
    }
    DAT_00573154 = *(undefined2 *)(&DAT_00587188 + iVar2);
    DAT_00573150 = *(undefined2 *)(&DAT_0058718a + iVar2);
    DAT_005878d4 = *(undefined2 *)(&DAT_0058718c + iVar2);
    DAT_005878d8 = *(undefined2 *)(&DAT_0058718e + iVar2);
    DAT_005730f4 = DAT_005878b0;
    FUN_004a57b0(1);
    sVar5 = sVar6;
  } while ((param_2 != 0) || (sVar6 = FUN_004a5ef0(), sVar6 != 1));
  local_4 = 1;
LAB_004a55b7:
  if (bVar4) {
    FUN_004a55f0(uVar8,sVar3,1);
  }
  DAT_005878d8 = 0xffff;
  DAT_005878d4 = 0xffff;
  return CONCAT22(0xffff,local_4);
}

/* 004a55f0 | FUN_004a55f0 | decompiled */
void FUN_004a55f0(short param_1,short param_2,short param_3)

{
  int iVar1;
  ushort uVar2;
  byte bVar3;
  short sVar4;
  int iVar5;
  short sVar6;
  short local_e;
  
  if (param_3 == 0) {
    sVar4 = 0;
    local_e = param_1 + -1;
    if ((int)local_e <= param_1 + 1) {
      do {
        bVar3 = DAT_00503e06;
        if ((int)(short)(param_2 + -1) <= param_2 + 1) {
          sVar6 = param_2 + -1;
          do {
            iVar1 = (sVar6 * 10 << (bVar3 & 0x1f)) + local_e * 10;
            if (((byte)((ushort)*(undefined2 *)(&DAT_00503e5a + iVar1) >> 8) & 7) == 3) {
              iVar5 = (int)sVar4;
              sVar4 = sVar4 + 1;
              (&DAT_005878a8)[iVar5] = (*(ushort *)(&DAT_00503e58 + iVar1) & 0x3c00) >> 10;
            }
            sVar6 = sVar6 + 1;
          } while ((int)sVar6 <= param_2 + 1);
        }
        local_e = local_e + 1;
      } while ((int)local_e <= param_1 + 1);
    }
  }
  sVar4 = 0;
  local_e = param_1 + -1;
  if ((int)local_e <= param_1 + 1) {
    do {
      bVar3 = DAT_00503e06;
      if ((int)(short)(param_2 + -1) <= param_2 + 1) {
        sVar6 = param_2 + -1;
        do {
          iVar1 = (sVar6 * 10 << (bVar3 & 0x1f)) + local_e * 10;
          if (((byte)((ushort)*(undefined2 *)(&DAT_00503e5a + iVar1) >> 8) & 7) == 3) {
            uVar2 = *(ushort *)(&DAT_00503e58 + iVar1);
            if (param_3 == 0) {
              *(ushort *)(&DAT_00503e58 + iVar1) = (DAT_0058715c << 10 ^ uVar2) & 0x3c00 ^ uVar2;
            }
            else {
              iVar5 = (int)sVar4;
              sVar4 = sVar4 + 1;
              *(ushort *)(&DAT_00503e58 + iVar1) =
                   ((&DAT_005878a8)[iVar5] << 10 ^ uVar2) & 0x3c00 ^ uVar2;
            }
          }
          sVar6 = sVar6 + 1;
        } while ((int)sVar6 <= param_2 + 1);
      }
      local_e = local_e + 1;
    } while ((int)local_e <= param_1 + 1);
  }
  return;
}

/* 004a57b0 | FUN_004a57b0 | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004a57b0(short param_1)

{
  short sVar1;
  undefined4 uVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  bool bVar6;
  
  sVar3 = 1;
  if (DAT_004fe680 == 0) {
    FUN_004a4f90();
    DAT_004fe680 = 1;
  }
  iVar5 = (int)DAT_0058715c;
  _DAT_005878b8 = (ushort)((&DAT_00536c12)[iVar5 * 0xfc] != -1);
  if ((((DAT_0053c38c._2_1_ & 0x10) == 0) || (_DAT_005878b8 != 0)) || (DAT_004fe684 != 0)) {
    DAT_005878b4 = 0;
  }
  else {
    DAT_005878b4 = 1;
  }
  DAT_005730f0 = 1 << ((byte)DAT_0058715c & 0x1f);
  if ((&DAT_004fe670)[iVar5] == '\0') {
    uVar2 = FUN_004deff0(0xa000);
    *(undefined4 *)(&DAT_00587168 + iVar5 * 4) = uVar2;
    if (*(int *)(&DAT_00587168 + DAT_0058715c * 4) == 0) {
      return;
    }
    (&DAT_004fe670)[DAT_0058715c] = 1;
  }
  DAT_005878c0 = 0;
  DAT_005730f8 = *(int *)(&DAT_00587168 + DAT_0058715c * 4);
  if (((DAT_005878d0 == -1) || (DAT_005878d0 != DAT_00573154)) ||
     ((DAT_005878cc != DAT_00573150 || (DAT_00587158 != DAT_005730f4)))) {
    sVar4 = 0x7f;
    do {
      sVar1 = 0x9f;
      do {
        *(undefined2 *)(DAT_005730f8 + ((int)sVar1 + sVar4 * 0xa0) * 2) = 0;
        bVar6 = sVar1 != 0;
        sVar1 = sVar1 + -1;
      } while (bVar6);
      bVar6 = sVar4 != 0;
      sVar4 = sVar4 + -1;
    } while (bVar6);
    *(undefined2 *)(DAT_005730f8 + (DAT_00573154 * 0xa0 + (int)DAT_00573150) * 2) = 0xfff6;
  }
  else {
    sVar3 = DAT_00587160 + 1;
    if ((param_1 == 1) &&
       (*(short *)(DAT_005730f8 + (DAT_005878d4 * 0xa0 + (int)DAT_005878d8) * 2) != 0)) {
      DAT_005878c0 = 1;
    }
  }
  sVar4 = 8;
  DAT_005878d0 = DAT_00573154;
  DAT_005878cc = DAT_00573150;
  DAT_00587158 = DAT_005730f4;
  while ((DAT_005878c0 == 0 || (bVar6 = sVar4 != 0, sVar4 = sVar4 + -1, bVar6))) {
    sVar1 = FUN_004a59c0(sVar3);
    if (sVar1 == 0) {
      return;
    }
    DAT_00587160 = sVar3;
    sVar3 = sVar3 + 1;
  }
  return;
}

/* 004a59c0 | FUN_004a59c0 | decompiled */
ushort FUN_004a59c0(short param_1)

{
  ushort uVar1;
  short sVar2;
  ushort uVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  undefined2 uVar9;
  undefined4 uVar8;
  short sVar10;
  int iVar11;
  short sVar12;
  int iVar13;
  int iVar3;
  
  uVar4 = 0;
  iVar11 = (int)param_1;
  iVar13 = DAT_00573154 - iVar11;
  if (iVar13 < 1) {
    iVar13 = 0;
  }
  iVar7 = DAT_00573150 - iVar11;
  if (iVar7 < 1) {
    iVar7 = 0;
  }
  sVar5 = (short)iVar7;
  iVar7 = DAT_00573154 + iVar11;
  if (DAT_00503e00 <= iVar7) {
    iVar7 = (int)DAT_00503e00;
  }
  iVar3 = iVar11 + DAT_00573150;
  if (DAT_00503e02 <= iVar3) {
    iVar3 = (int)DAT_00503e02;
  }
  sVar2 = (short)iVar3;
  param_1 = param_1 % 3;
  sVar12 = (short)iVar13;
  sVar6 = (short)iVar7;
  if (param_1 == 0) {
    if (sVar12 < sVar6) {
      do {
        iVar11 = CONCAT22((short)((uint)iVar11 >> 0x10),sVar5);
        sVar12 = (short)iVar13;
        if (sVar5 < sVar2) {
          do {
            sVar10 = (short)iVar11;
            if (*(short *)(DAT_005730f8 + ((int)sVar10 + sVar12 * 0xa0) * 2) < 0) {
              uVar1 = FUN_004a5c40(iVar13,iVar11);
              uVar4 = uVar4 | uVar1;
              if ((sVar12 == DAT_005878d4) && (sVar10 == DAT_005878d8)) {
                DAT_005878c0 = 1;
              }
            }
            iVar11 = CONCAT22((short)((uint)iVar11 >> 0x10),sVar10 + 1);
          } while ((short)(sVar10 + 1) < sVar2);
        }
        iVar13 = CONCAT22((short)((uint)iVar13 >> 0x10),sVar12 + 1);
      } while ((short)(sVar12 + 1) < sVar6);
      return uVar4;
    }
  }
  else {
    uVar9 = (undefined2)((uint)iVar7 >> 0x10);
    if (param_1 == 1) {
      uVar8 = CONCAT22(uVar9,sVar6 + -1);
      if (sVar12 <= (short)(sVar6 + -1)) {
        do {
          iVar11 = CONCAT22((short)((uint)iVar11 >> 0x10),sVar2 + -1);
          sVar6 = (short)uVar8;
          if (sVar5 <= (short)(sVar2 + -1)) {
            do {
              sVar10 = (short)iVar11;
              if (*(short *)(DAT_005730f8 + ((int)sVar10 + sVar6 * 0xa0) * 2) < 0) {
                uVar1 = FUN_004a5c40(uVar8,iVar11);
                uVar4 = uVar4 | uVar1;
                if ((sVar6 == DAT_005878d4) && (sVar10 == DAT_005878d8)) {
                  DAT_005878c0 = 1;
                }
              }
              iVar11 = CONCAT22((short)((uint)iVar11 >> 0x10),sVar10 + -1);
            } while (sVar5 <= (short)(sVar10 + -1));
          }
          uVar8 = CONCAT22((short)((uint)uVar8 >> 0x10),sVar6 + -1);
        } while (sVar12 <= (short)(sVar6 + -1));
        return uVar4;
      }
    }
    else if (param_1 == 2) {
      if (sVar12 < sVar6) {
        do {
          iVar11 = CONCAT22((short)((uint)iVar11 >> 0x10),sVar2 + -1);
          sVar12 = (short)iVar13;
          if (sVar5 <= (short)(sVar2 + -1)) {
            do {
              sVar10 = (short)iVar11;
              if (*(short *)(DAT_005730f8 + ((int)sVar10 + sVar12 * 0xa0) * 2) < 0) {
                uVar1 = FUN_004a5c40(iVar13,iVar11);
                uVar4 = uVar4 | uVar1;
                if ((sVar12 == DAT_005878d4) && (sVar10 == DAT_005878d8)) {
                  DAT_005878c0 = 1;
                }
              }
              iVar11 = CONCAT22((short)((uint)iVar11 >> 0x10),sVar10 + -1);
            } while (sVar5 <= (short)(sVar10 + -1));
          }
          iVar13 = CONCAT22((short)((uint)iVar13 >> 0x10),sVar12 + 1);
        } while ((short)(sVar12 + 1) < sVar6);
        return uVar4;
      }
    }
    else {
      sVar6 = sVar6 + -1;
      uVar8 = CONCAT22(uVar9,sVar6);
      while (sVar12 <= sVar6) {
        iVar11 = CONCAT22((short)((uint)iVar11 >> 0x10),sVar5);
        sVar6 = (short)uVar8;
        if (sVar5 < sVar2) {
          do {
            sVar10 = (short)iVar11;
            if (*(short *)(DAT_005730f8 + ((int)sVar10 + sVar6 * 0xa0) * 2) < 0) {
              uVar1 = FUN_004a5c40(uVar8,iVar11);
              uVar4 = uVar4 | uVar1;
              if ((sVar6 == DAT_005878d4) && (sVar10 == DAT_005878d8)) {
                DAT_005878c0 = 1;
              }
            }
            iVar11 = CONCAT22((short)((uint)iVar11 >> 0x10),sVar10 + 1);
          } while ((short)(sVar10 + 1) < sVar2);
        }
        sVar6 = sVar6 + -1;
        uVar8 = CONCAT22((short)((uint)uVar8 >> 0x10),sVar6);
      }
    }
  }
  return uVar4;
}

/* 004a5c40 | FUN_004a5c40 | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004a5c40(short param_1,short param_2)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  short sVar4;
  ushort uVar5;
  short sVar6;
  int iVar7;
  byte bVar8;
  ushort uVar9;
  int iVar10;
  uint uVar11;
  short sVar12;
  short sVar13;
  short sVar14;
  short *psVar15;
  bool bVar16;
  
  if (DAT_005878b0 == 0) {
    bVar8 = (&DAT_00573158)[(int)param_2 + param_1 * 0xa0];
  }
  else {
    bVar8 = (&DAT_00578158)[(int)param_2 + param_1 * 0xa0];
  }
  iVar1 = param_1 * 0xa0 + (int)param_2;
  psVar15 = (short *)(DAT_005730f8 + iVar1 * 2);
  *psVar15 = -*psVar15;
  sVar4 = *(short *)(DAT_005730f8 + iVar1 * 2);
  bVar2 = (&DAT_00582158)[iVar1];
  sVar13 = 7;
  do {
    if (((&DAT_004fe678)[sVar13] & bVar8) != 0) {
      iVar1 = sVar13 * 2;
      sVar14 = *(short *)(&DAT_004fe658 + iVar1) + param_1;
      sVar12 = *(short *)(&DAT_004fe640 + iVar1) + param_2;
      if ((DAT_005878b4 != 0) &&
         ((DAT_005730f0 &
          (byte)(&DAT_00503e5c)[sVar14 * 10 + (sVar12 * 10 << (DAT_00503e06 & 0x1f))]) == 0)) {
        sVar6 = FUN_004a5e50(sVar14,sVar12);
        if (sVar6 != 0) goto LAB_004a5e31;
      }
      iVar7 = sVar14 * 0xa0;
      iVar10 = (int)sVar12;
      iVar1 = iVar7 + iVar10;
      bVar3 = (&DAT_0057d158)[iVar10 + iVar7];
      if ((bVar3 & 0x10) != 0) {
        if ((uint)((*(ushort *)
                     (&DAT_00503e58 + sVar14 * 10 + (iVar10 * 10 << (DAT_00503e06 & 0x1f))) & 0x3c00
                   ) >> 10) != (int)DAT_0058715c) goto LAB_004a5e31;
      }
      if (DAT_005878b0 == 0) {
        uVar9 = bVar3 & 0xf;
        uVar5 = *(ushort *)(&DAT_00587192 + DAT_0058715c * 0xe4);
        if (((uVar5 != 0) && (2 < uVar9)) &&
           ((((uVar5 & 1) != 0 && ((bVar3 & 0x40) != 0)) ||
            (((uVar5 & 2) != 0 && ((bVar3 & 0x80) != 0)))))) {
          uVar9 = 2;
        }
        if (((&DAT_00582158)[iVar1] & 0xc0) != (bVar2 & 0xc0)) {
          uVar9 = uVar9 + _DAT_004fe638;
        }
      }
      else {
        uVar9 = ((bVar3 & 0x30) == 0) + 1;
      }
      iVar7 = (int)sVar4 + (int)(short)uVar9;
      if (iVar7 <= DAT_005878bc) {
        psVar15 = (short *)(iVar1 * 2 + DAT_005730f8);
        sVar12 = *psVar15;
        if ((sVar12 == 0) ||
           (uVar11 = (int)sVar12 >> 0x1f, iVar7 < (int)(((int)sVar12 ^ uVar11) - uVar11))) {
          *psVar15 = -(uVar9 + sVar4);
        }
      }
    }
LAB_004a5e31:
    bVar16 = sVar13 == 0;
    sVar13 = sVar13 + -1;
    if (bVar16) {
      return 1;
    }
  } while( true );
}

/* 004a5e50 | FUN_004a5e50 | decompiled */
undefined2 FUN_004a5e50(short param_1,short param_2)

{
  short sVar1;
  short sVar2;
  int iVar3;
  
  sVar1 = 8;
  do {
    sVar2 = sVar1 + -1;
    if (sVar1 == 0) {
      return 1;
    }
    iVar3 = (int)sVar2;
    sVar1 = sVar2;
  } while ((((&DAT_004fe678)[iVar3] & (&DAT_00578158)[(int)param_2 + param_1 * 0xa0]) == 0) ||
          ((DAT_005730f0 &
           (byte)(&DAT_00503e5c)
                 [(short)(*(short *)(&DAT_004fe658 + iVar3 * 2) + param_1) * 10 +
                  ((short)(*(short *)(&DAT_004fe640 + iVar3 * 2) + param_2) * 10 <<
                  (DAT_00503e06 & 0x1f))]) == 0));
  return 0;
}

/* 004a5ef0 | FUN_004a5ef0 | decompiled */
undefined4 FUN_004a5ef0(void)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  short sVar11;
  short sVar12;
  int iVar13;
  short sVar14;
  bool bVar15;
  char acStackY_80c8 [32716];
  short local_d8;
  short local_d6;
  short local_d2;
  short local_d0;
  short local_ce;
  short sStack_cc;
  short local_ca;
  char acStack_c8 [200];
  
  local_ce = DAT_005878d4;
  sStack_cc = DAT_005878d8;
  iVar13 = (int)DAT_0058715c;
  local_ca = 0;
  if ((&DAT_004fe670)[iVar13] == '\0') {
    return 0;
  }
  uVar2 = *(ushort *)
           (*(int *)(&DAT_00587168 + iVar13 * 4) + (DAT_005878d4 * 0xa0 + (int)DAT_005878d8) * 2);
  uVar3 = (short)uVar2 >> 0xf;
  local_d6 = (uVar2 ^ uVar3) - uVar3;
  iVar10 = 0;
  sVar4 = 199;
  do {
    (&DAT_00587196)[iVar13 * 0xe4 + (int)sVar4] = 0xff;
    acStack_c8[sVar4] = -1;
    bVar15 = sVar4 != 0;
    sVar4 = sVar4 + -1;
  } while (bVar15);
  iVar13 = (int)DAT_00573150;
  bVar1 = (&DAT_0057d158)[iVar13 + DAT_00573154 * 0xa0];
  while( true ) {
    if ((local_ce == DAT_00573154) && (sStack_cc == DAT_00573150)) {
      if (local_ca == 0) {
        return 1;
      }
      iVar13 = (int)DAT_0058715c;
      sVar4 = 0;
      do {
        local_ca = local_ca + -1;
        iVar10 = (int)sVar4;
        sVar4 = sVar4 + 1;
        (&DAT_00587196)[iVar13 * 0xe4 + iVar10] = acStack_c8[local_ca] + 4U & 7;
      } while (local_ca != 0);
      return 1;
    }
    local_d2 = -1;
    local_d0 = -1;
    sVar4 = FUN_004a6550(CONCAT22(sStack_cc,local_ce),CONCAT22(local_ca,sStack_cc),
                         CONCAT22((short)((uint)iVar10 >> 0x10),DAT_00573154),
                         CONCAT22((short)((uint)iVar13 >> 0x10),DAT_00573150));
    if (DAT_005878b0 == 0) {
      uVar8 = CONCAT31((int3)((uint)(local_ce * 0xa0) >> 8),
                       (&DAT_00573158)[(int)sStack_cc + local_ce * 0xa0]);
    }
    else {
      uVar8 = CONCAT31((int3)(char)((ushort)sStack_cc >> 8),
                       (&DAT_00578158)[(int)sStack_cc + local_ce * 0xa0]);
    }
    sVar14 = 0;
    do {
      uVar2 = (ushort)((int)(short)(&DAT_004fe690)[sVar14] + (int)sVar4 >> 0x1f);
      sVar5 = (((ushort)((int)(short)(&DAT_004fe690)[sVar14] + (int)sVar4) ^ uVar2) - uVar2 & 7 ^
              uVar2) - uVar2;
      iVar13 = sVar5 * 2;
      sVar11 = *(short *)(&DAT_004fe658 + iVar13) + local_ce;
      sVar12 = *(short *)(&DAT_004fe640 + iVar13) + sStack_cc;
      if (((((bVar1 & 0xf) == 0) && (sVar11 == DAT_00573154)) && (sVar12 == DAT_00573150)) ||
         ((((&DAT_004fe678)[sVar5] & (byte)uVar8) != 0 &&
          (*(short *)(DAT_005730f8 + (sVar11 * 0xa0 + (int)sVar12) * 2) != 0)))) {
        uVar7 = (uint)*(short *)(DAT_005730f8 + (sVar11 * 0xa0 + (int)sVar12) * 2);
        uVar9 = (int)uVar7 >> 0x1f;
        sVar6 = (short)((uVar7 ^ uVar9) - uVar9);
        if (sVar6 < local_d6) {
          local_d8 = sVar5;
          local_d6 = sVar6;
          local_d2 = sVar12;
          local_d0 = sVar11;
        }
      }
      sVar14 = sVar14 + 1;
    } while (sVar14 < 8);
    if ((local_d0 == -1) || (0xc5 < local_ca)) break;
    iVar10 = (int)local_ca;
    iVar13 = CONCAT22((short)((uint)uVar8 >> 0x10),local_d2);
    local_ce = local_d0;
    sStack_cc = local_d2;
    acStack_c8[iVar10] = (char)local_d8;
    local_ca = local_ca + 1;
  }
  return 0;
}

/* 004a61e0 | FUN_004a61e0 | decompiled */
uint FUN_004a61e0(undefined4 param_1,short param_2,int param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  short sVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  uint uVar7;
  char cVar8;
  short sVar9;
  int iVar10;
  int iVar11;
  char cVar12;
  bool bVar13;
  undefined4 local_1a;
  undefined4 local_12;
  short local_c;
  short sStack_a;
  short local_8;
  short local_6;
  int local_4;
  
  if ((param_3 == 0) || (param_4 == 0)) {
    local_8 = 1;
  }
  else {
    local_8 = 0;
  }
  local_4 = FUN_004a4f70(param_1);
  iVar10 = (int)(short)param_1;
  iVar11 = iVar10 * 0x4f0;
  sStack_a = *(short *)(&DAT_0054fe52 + (short)(&DAT_0056ea90)[iVar10 * 0x278] * 0x1c);
  local_c = *(short *)(&DAT_0054fe54 + (short)(&DAT_0056ea90)[iVar10 * 0x278] * 0x1c);
  cVar12 = '\0';
  local_12 = (uint)*(ushort *)(&DAT_0056eaaa + iVar11);
  if (*(short *)(&DAT_00587194 + iVar10 * 0xe4) != 2) {
    cVar12 = ((*(ushort *)(&DAT_0056eaaa + iVar11) & 8) == 0) + '\x01';
  }
  sVar3 = *(short *)(&DAT_0056eaa4 + iVar11);
  bVar4 = false;
  bVar6 = false;
  bVar1 = (&DAT_0053d36f)[iVar10 * 0xfc0];
  local_1a = (uint)CONCAT12(bVar1,*(undefined2 *)(&DAT_0056eaac + iVar11));
  uVar7 = local_1a;
  if (local_8 == 0) {
    sVar9 = 199;
    do {
      *(undefined1 *)(param_4 + sVar9) = 0;
      *(undefined1 *)(param_3 + sVar9) = 0;
      bVar13 = sVar9 != 0;
      sVar9 = sVar9 + -1;
    } while (bVar13);
  }
  local_6 = 0;
  do {
    iVar10 = (int)local_6;
    if (*(char *)(iVar10 + local_4) == -1) break;
    cVar8 = FUN_00496fb0(&sStack_a,&local_c,*(char *)(iVar10 + local_4));
    if (cVar8 == '\0') break;
    bVar2 = (&DAT_00582158)[(int)local_c + sStack_a * 0xa0];
    if (((bVar2 & 0x80) == 0) || ((bVar2 & 0x40) != 0)) {
      bVar13 = false;
    }
    else {
      bVar13 = true;
    }
    if (((bVar2 & 0x40) == 0) || (bVar5 = true, (bVar2 & 0x80) != 0)) {
      bVar5 = false;
    }
    local_1a._2_2_ = (ushort)bVar1;
    if (bVar6) {
      bVar6 = false;
      param_2 = (short)(((int)sVar3 * (int)param_2) / (int)(short)local_1a._2_2_) - DAT_004fae68;
    }
    if (bVar4) {
      bVar4 = false;
      param_2 = (short)(((int)(short)local_1a._2_2_ * (int)param_2) / (int)sVar3) - DAT_004fae68;
    }
    if ((cVar12 == '\x01') && (bVar5)) {
      bVar6 = true;
      cVar12 = '\x02';
    }
    else if ((cVar12 == '\x02') && (bVar13)) {
      bVar4 = true;
      cVar12 = '\x01';
    }
    sVar9 = FUN_004a6490(param_1,CONCAT22(local_8,sStack_a),CONCAT22(sStack_a,local_c),local_12,
                         uVar7);
    param_2 = param_2 - sVar9;
    if ((local_8 == 0) && (local_6 < 200)) {
      if (param_2 < 0) {
        *(undefined1 *)(param_3 + iVar10) = 0xff;
      }
      else {
        sVar9 = param_2;
        if (param_2 < 1) {
          sVar9 = 0;
        }
        *(char *)(param_3 + iVar10) = (char)sVar9;
      }
      *(bool *)(param_4 + iVar10) = cVar12 == '\x01';
    }
    if (-1 < param_2) {
      local_12 = CONCAT22(local_12._2_2_ + 1,(undefined2)local_12);
    }
    local_6 = local_6 + 1;
  } while (local_6 < 200);
  return local_12 >> 0x10;
}

/* 004a6490 | FUN_004a6490 | decompiled */
ushort FUN_004a6490(short param_1,short param_2,short param_3,undefined4 param_4,short param_5)

{
  byte bVar1;
  ushort local_2;
  
  if (param_5 == 2) {
    return (((&DAT_0057d158)[(int)param_3 + param_2 * 0xa0] & 0x30) == 0) + 1;
  }
  if (param_5 == 1) {
    bVar1 = (&DAT_0057d158)[(int)param_3 + param_2 * 0xa0];
    local_2 = bVar1 & 0xf;
    if (((*(short *)(&DAT_00587192 + DAT_0058715c * 0xe4) != 0) && (2 < local_2)) &&
       ((((*(ushort *)(&DAT_00587192 + param_1 * 0xe4) & 1) != 0 && ((bVar1 & 0x40) != 0)) ||
        (((*(ushort *)(&DAT_00587192 + param_1 * 0xe4) & 2) != 0 && ((bVar1 & 0x80) != 0)))))) {
      return 2;
    }
  }
  return local_2;
}

/* 004a6550 | FUN_004a6550 | decompiled */
undefined2 FUN_004a6550(short param_1,short param_2,short param_3,short param_4)

{
  undefined2 uVar1;
  
  if ((param_3 == param_1) && (param_4 == param_2)) {
    return 0xff;
  }
  if (param_3 == param_1) {
    uVar1 = 0;
    if (param_2 <= param_4) {
      return 4;
    }
  }
  else if (param_4 == param_2) {
    uVar1 = 6;
    if (param_1 <= param_3) {
      return 2;
    }
  }
  else if (param_3 < param_1) {
    uVar1 = 7;
    if (param_2 <= param_4) {
      return 5;
    }
  }
  else {
    uVar1 = 1;
    if (param_2 <= param_4) {
      uVar1 = 3;
    }
  }
  return uVar1;
}

/* 004a65d0 | FUN_004a65d0 | decompiled */
int FUN_004a65d0(short param_1,short param_2,short param_3)

{
  uint uVar1;
  uint uVar2;
  
  if ((&DAT_004fe670)[param_1] == '\0') {
    return (uint)(ushort)(param_1 >> 0xf) << 0x10;
  }
  uVar1 = (uint)*(short *)(*(int *)(&DAT_00587168 + param_1 * 4) +
                          (param_2 * 0xa0 + (int)param_3) * 2);
  uVar2 = (int)uVar1 >> 0x1f;
  return (uVar1 ^ uVar2) - uVar2;
}

/* 004a6610 | FUN_004a6610 | decompiled */
int FUN_004a6610(short param_1,short param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)(param_1 * 0xa0) >> 0x10);
  if ((((&DAT_00582158)[(int)param_2 + param_1 * 0xa0] & 0x80) != 0) &&
     (((&DAT_00582158)[(int)param_2 + param_1 * 0xa0] & 0x40) != 0)) {
    return CONCAT22(uVar1,1);
  }
  return (uint)uVar1 << 0x10;
}

/* 004a6640 | FUN_004a6640 | decompiled */
void FUN_004a6640(short param_1,short param_2,undefined1 *param_3,undefined1 *param_4)

{
  if (param_4 != (undefined1 *)0x0) {
    *param_4 = (&DAT_0057d158)[(int)param_2 + param_1 * 0xa0];
  }
  if (param_3 != (undefined1 *)0x0) {
    *param_3 = (&DAT_00582158)[(int)param_2 + param_1 * 0xa0];
  }
  return;
}

/* 004a6690 | FUN_004a6690 | decompiled */
void FUN_004a6690(undefined2 param_1)

{
  DAT_004fe684 = param_1;
  return;
}

/* 004a66a0 | FUN_004a66a0 | decompiled */
short FUN_004a66a0(short param_1,short param_2)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  short sVar7;
  short sVar8;
  short local_20;
  short local_1e;
  short local_1c;
  short local_1a;
  short asStack_10 [8];
  
  sVar7 = 0;
  local_1a = 0;
  iVar2 = (int)param_1;
  local_1c = 0;
  local_20 = 0;
  sVar8 = *(short *)(&DAT_00561f30 + DAT_004fb0ec * 0x49a + iVar2 * 0x40);
  do {
    iVar5 = (int)sVar7;
    sVar7 = sVar7 + 1;
    asStack_10[iVar5] = 0;
  } while (sVar7 < 8);
  sVar7 = 1;
  local_1e = 1;
  if (1 < DAT_0054fe50) {
    do {
      iVar6 = (int)sVar7;
      iVar5 = iVar6 * 0x1c;
      uVar3 = CONCAT22(sVar7 >> 0xf,(&DAT_0054fe5e)[iVar6 * 0xe]) & 0xffff01e0;
      if (((((uVar3 >> 5 & 0x7ff) == (int)DAT_004fb0ec) && ((&DAT_0054fe67)[iVar5] == '\0')) &&
          (((&DAT_0054fe6d)[iVar5] & 0x3c) == 0)) &&
         ((-1 < *(short *)(&DAT_0054fe52 + iVar5) && (-1 < *(short *)(&DAT_0054fe54 + iVar5))))) {
        uVar4 = FUN_00497690(CONCAT22(DAT_004fb0ec >> 0xf,*(short *)(&DAT_0054fe52 + iVar5)),
                             CONCAT22((short)(uVar3 >> 0x10),*(short *)(&DAT_0054fe54 + iVar5)),0);
        if (((short)uVar4 != -1) && ((short)uVar4 == param_2)) {
          sVar1 = FUN_00477b90(CONCAT22((short)((uint)uVar4 >> 0x10),(&DAT_0054fe5e)[iVar6 * 0xe]) &
                               0xffff001f,0);
          if (local_20 < sVar1) {
            local_20 = sVar1;
            local_1c = sVar7;
          }
          if ((((int)sVar8 <= (int)((ushort)(&DAT_0054fe62)[iVar6 * 0xe] & 0x7f)) &&
              ((int)((ushort)(&DAT_0054fe62)[iVar6 * 0xe] & 0x7f) <= sVar8 + 5)) &&
             ((((byte)(&DAT_0054fe5e)[iVar6 * 0xe] & 0x1f) != 0x10 && (local_1e < 8)))) {
            sVar1 = 0;
            asStack_10[local_1e] = sVar7;
            local_1e = local_1e + 1;
            do {
              if (*(short *)(&DAT_00561f0c + ((int)sVar1 + iVar2 * 0x20 + DAT_004fb0ec * 0x24d) * 2)
                  == 0) {
                local_1a = local_1a + 1;
                *(short *)(&DAT_00561f0c + ((int)sVar1 + DAT_004fb0ec * 0x24d + iVar2 * 0x20) * 2) =
                     sVar7;
                *(ushort *)(&DAT_0054fe6c + iVar5) =
                     *(ushort *)(&DAT_0054fe6c + iVar5) & 0xc7ff | 0x400;
                break;
              }
              sVar1 = sVar1 + 1;
            } while (sVar1 < 8);
          }
        }
      }
      sVar7 = sVar7 + 1;
    } while (sVar7 < DAT_0054fe50);
  }
  if ((local_1a == 0) && (local_1c != 0)) {
    sVar8 = 0;
    do {
      if (*(short *)(&DAT_00561f0c + ((int)sVar8 + DAT_004fb0ec * 0x24d + iVar2 * 0x20) * 2) == 0) {
        *(short *)(&DAT_00561f0c + ((int)sVar8 + DAT_004fb0ec * 0x24d + iVar2 * 0x20) * 2) =
             local_1c;
        *(ushort *)(&DAT_0054fe6c + local_1c * 0x1c) =
             *(ushort *)(&DAT_0054fe6c + local_1c * 0x1c) & 0xc7ff | 0x400;
        return 1;
      }
      sVar8 = sVar8 + 1;
    } while (sVar8 < 8);
  }
  return local_1a;
}

/* 004a6920 | FUN_004a6920 | decompiled */
void FUN_004a6920(undefined4 param_1)

{
  short sVar1;
  ushort uVar2;
  ushort uVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  undefined2 extraout_var;
  undefined4 uVar11;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined4 uVar12;
  ushort uVar13;
  int iVar14;
  int iVar15;
  ushort local_14;
  short local_c;
  short sStack_a;
  
  iVar14 = (short)param_1 * 0x40;
  iVar10 = (int)*(short *)(&DAT_00561f0c + DAT_004fb0ec * 0x49a + iVar14);
  sVar7 = *(short *)(&DAT_0054fe52 + iVar10 * 0x1c);
  uVar12 = CONCAT22((short)((uint)(DAT_004fb0ec * 0x93) >> 0x10),sVar7);
  sVar1 = *(short *)(&DAT_0054fe54 + iVar10 * 0x1c);
  uVar13 = (ushort)(((&DAT_0054fe5e)[iVar10 * 0xe] & 0x1f) == 0x10);
  sVar4 = FUN_00497690(uVar12,sVar1,0);
  uVar2 = *(ushort *)(&DAT_00536c08 + DAT_004fb0ec * 0x1f8);
  FUN_00427590();
  DAT_00564e48 = 2;
  FUN_0040f620(param_1);
  puVar8 = &DAT_004f9124;
  if (sVar4 != -1) {
    puVar8 = (undefined4 *)(&DAT_00537e30 + sVar4 * 0xde);
  }
  sprintf(&DAT_00564d90,s_Hiring_Department_Stack__d_Hero___004fe754,(int)(short)param_1,
          (int)(short)uVar13,puVar8);
  sVar5 = DAT_00564e48;
  DAT_00564e48 = DAT_00564e48 + 1;
  FUN_00427520(sVar5,&DAT_00564d90);
  uVar3 = *(ushort *)(&DAT_00561f00 + DAT_004fb0ec * 0x49a + iVar14);
  sprintf(&DAT_00564d90,s_canFly__d_couldFly__d_heroCanFly_004fe730,(uint)((uVar3 & 0x20) >> 5),
          (uint)((uVar3 & 0x2000) >> 0xd),(uint)((uVar3 & 0x4000) >> 0xe));
  uVar11 = CONCAT22(extraout_var,DAT_00564e48);
  DAT_00564e48 = DAT_00564e48 + 1;
  FUN_00427520(uVar11,&DAT_00564d90);
  iVar10 = DAT_004fb0ec * 0x49a;
  iVar15 = (int)(short)uVar2;
  sVar5 = *(short *)(&DAT_00561f30 + iVar14 + iVar10) + -2;
  iVar9 = *(short *)(&DAT_00561f2e + iVar10 + iVar14) * 2 + 5;
  if (iVar15 <= iVar9) {
    iVar9 = iVar15;
  }
  local_c = 0;
  sStack_a = (short)iVar9;
  if (((*(ushort *)(&DAT_00561f00 + iVar10 + iVar14) & 0x4000) == 0) &&
     ((*(ushort *)(&DAT_00561f00 + iVar10 + iVar14) & 0x20) != 0)) {
    local_c = 1;
  }
  sprintf(&DAT_00564d90,s_Flyers_Only__d_Move__d__>__d_004fe710,(int)local_c,(int)sVar5,
          (int)sStack_a + (int)sVar5);
  uVar11 = CONCAT22(extraout_var_00,DAT_00564e48);
  DAT_00564e48 = DAT_00564e48 + 1;
  FUN_00427520(uVar11,&DAT_00564d90);
  iVar14 = iVar14 + DAT_004fb0ec * 0x49a;
  iVar10 = (int)*(short *)(&DAT_00561f2e + iVar14) + (int)((short)uVar2 / 2);
  if (iVar15 <= iVar10) {
    iVar10 = iVar15;
  }
  local_14 = (ushort)iVar10;
  if (((short)param_1 == 0) && (uVar13 != 0)) {
    sStack_a = 0x32;
    local_14 = uVar2;
  }
  uVar13 = (*(ushort *)(&DAT_00561f00 + iVar14) & 0x1e00) >> 9;
  if (uVar13 != uVar2) {
    sVar6 = countArmy(uVar12,sVar1,0);
    iVar10 = (int)(short)uVar13;
    iVar14 = (iVar15 - iVar10) - (int)(short)(sVar6 - uVar13);
    iVar9 = (short)local_14 - iVar10;
    if (iVar9 <= iVar14) {
      iVar14 = iVar9;
    }
    if (-1 < (short)iVar14) {
      sprintf(&DAT_00564d90,s_Number_Others_in_Grid__d_Allowed_004fe6d0,(int)(short)(sVar6 - uVar13)
              ,(int)(short)local_14,iVar10,(int)(short)iVar14);
      sVar6 = DAT_00564e48;
      DAT_00564e48 = DAT_00564e48 + 1;
      FUN_00427520(sVar6,&DAT_00564d90);
      sVar6 = FUN_004a6ce0(uVar12,sVar1,CONCAT22(sStack_a,local_c),CONCAT22(sVar4,sVar5),
                           CONCAT22(sVar5,sStack_a));
      sprintf(&DAT_00564d90,s___d___d__fly__d_move__d_allow__d_004fe6a8,(int)sVar7,(int)sVar1,
              (int)local_c,(int)sVar5,(int)sStack_a,(int)sVar6);
      uVar11 = CONCAT22(extraout_var_01,DAT_00564e48);
      DAT_00564e48 = DAT_00564e48 + 1;
      FUN_00427520(uVar11,&DAT_00564d90);
      sVar7 = FUN_004a6ce0(uVar12,sVar1,CONCAT22(sStack_a,local_c),CONCAT22(sVar4,sVar5),
                           CONCAT22(sVar5,sStack_a));
      if (sVar7 != 0) {
        FUN_004a70f0(iVar14,uVar12,sVar1,param_1,CONCAT22(uVar2,sVar4),0,1);
      }
    }
  }
  return;
}

/* 004a6ce0 | FUN_004a6ce0 | decompiled */
undefined2
FUN_004a6ce0(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
            undefined4 param_5)

{
  short sVar1;
  bool bVar2;
  
  sVar1 = 0x2f;
  do {
    (&DAT_00587948)[sVar1] = 0;
    (&DAT_005878e8)[sVar1] = 0;
    bVar2 = sVar1 != 0;
    sVar1 = sVar1 + -1;
  } while (bVar2);
  DAT_005878e0 = 0;
  FUN_004a6d60(param_1,param_2,param_3,param_4,param_5,0);
  FUN_004a6d60(param_1,param_2,param_3,param_4,param_5,1);
  return DAT_005878e0;
}

/* 004a6d60 | FUN_004a6d60 | decompiled */
void FUN_004a6d60(undefined4 param_1,undefined4 param_2,short param_3,short param_4,short param_5,
                 short param_6)

{
  short sVar1;
  ushort uVar2;
  short extraout_AX;
  short sVar3;
  short sVar4;
  int iVar5;
  uint uVar6;
  undefined2 uVar8;
  undefined2 extraout_var;
  undefined *puVar7;
  int iVar9;
  short local_8;
  short local_6;
  
  local_6 = DAT_0054fe50;
  while (local_6 != 0) {
    local_6 = local_6 + -1;
    iVar5 = local_6 * 8 - (int)local_6;
    iVar9 = iVar5 * 4;
    if (((*(byte *)((int)&DAT_0054fe62 + iVar9 + 1) & 0x40) != 0) &&
       (((&DAT_0054fe6d)[iVar9] & 0x3c) == 0)) {
      uVar6 = CONCAT22((short)((uint)iVar5 >> 0x10),(&DAT_0054fe5e)[iVar5 * 2]) & 0xffff01e0;
      uVar8 = (undefined2)(uVar6 >> 0x10);
      if ((((uVar6 >> 5 & 0x7ff) == (int)DAT_004fb0ec) &&
          (((byte)(&DAT_0054fe5e)[iVar5 * 2] & 0x1f) != 0x10)) &&
         ((param_3 == 0 ||
          (FUN_00497010(CONCAT22(local_6,local_6),CONCAT22(uVar8,DAT_004fb0ec)),
          uVar8 = extraout_var, extraout_AX != 0)))) {
        local_8 = FUN_00477b90(CONCAT22(uVar8,(&DAT_0054fe5e)[iVar5 * 2]) & 0xffff001f,0);
        if (4 < local_8) {
          sVar3 = FUN_00497010(CONCAT22(local_6,local_6),DAT_004fb0ec);
          if (sVar3 != 0) {
            local_8 = local_8 + 10;
          }
          sVar3 = *(short *)(&DAT_0054fe52 + iVar9);
          sVar1 = *(short *)(&DAT_0054fe54 + iVar9);
          if (((((param_6 != 0) || (((short)param_1 == sVar3 && ((short)param_2 == sVar1)))) &&
               ((param_6 != 1 || (((short)param_1 != sVar3 || ((short)param_2 != sVar1)))))) &&
              ((-1 < sVar3 && (-1 < sVar1)))) &&
             (((((byte)((ushort)*(undefined2 *)
                                 (&DAT_00503e5a + sVar3 * 10 + (sVar1 * 10 << (DAT_00503e06 & 0x1f))
                                 ) >> 8) & 7) == 3 || ((&DAT_0054fe67)[iVar9] == '\0')) &&
              (uVar2 = (&DAT_0054fe62)[iVar5 * 2], sVar4 = FUN_004974a0(sVar3,sVar1,param_1,param_2)
              , sVar4 <= (short)(((uVar2 & 0x7e) >> 1) + (uVar2 & 0x7f) / 6))))) {
            if (((((int)param_4 <= (int)((ushort)(&DAT_0054fe62)[iVar5 * 2] & 0x7f)) &&
                 ((int)((ushort)(&DAT_0054fe62)[iVar5 * 2] & 0x7f) <= (int)param_5 + (int)param_4))
                && ((sVar4 = FUN_00497690(sVar3,sVar1,0), sVar4 == -1 ||
                    (((&DAT_00537e2c)[sVar4 * 0x6f] == sVar3 &&
                     ((&DAT_00537e2e)[sVar4 * 0x6f] == sVar1)))))) && (DAT_005878e0 < 0x30)) {
              iVar9 = (int)DAT_005878e0;
              (&DAT_005878e8)[iVar9] = local_6;
              (&DAT_00587948)[iVar9] = local_8;
              if (sVar4 == -1) {
                puVar7 = &DAT_004fe7a4;
              }
              else {
                puVar7 = &DAT_00537e30 + sVar4 * 0xde;
              }
              sprintf(&DAT_00564d90,s__d_Hire_Army__d____d___s_City__s_004fe780,iVar9,(int)local_6,
                      (int)local_8,
                      &DAT_0053c410 +
                      ((uint)(((&DAT_0054fe5e)[iVar5 * 2] & 0x1e0) >> 5) * 0x10 +
                      ((ushort)(&DAT_0054fe5e)[iVar5 * 2] & 0x1f)) * 0xfc,puVar7);
              sVar3 = DAT_00564e48;
              DAT_00564e48 = DAT_00564e48 + 1;
              FUN_00427520(sVar3,&DAT_00564d90);
              DAT_005878e0 = DAT_005878e0 + 1;
            }
          }
        }
      }
    }
  }
  return;
}

/* 004a7070 | FUN_004a7070 | decompiled */
int FUN_004a7070(short param_1,short param_2,short param_3,undefined4 param_4)

{
  short sVar1;
  ushort uVar2;
  int iVar3;
  
  sVar1 = 0;
  do {
    iVar3 = (int)sVar1;
    sVar1 = sVar1 + 1;
    (&DAT_005878e8)[iVar3] = 0;
  } while (sVar1 < 0x30);
  DAT_005878e8 = param_1;
  DAT_00587948 = 100;
  FUN_004a70f0(1,param_2,param_3,param_4,0xffffffff,1,0);
  iVar3 = param_1 * 0x1c;
  uVar2 = (ushort)((uint)iVar3 >> 0x10);
  if ((*(short *)(&DAT_0054fe52 + iVar3) == param_2) &&
     (*(short *)(&DAT_0054fe54 + iVar3) == param_3)) {
    return CONCAT22(uVar2,1);
  }
  return (uint)uVar2 << 0x10;
}

/* 004a70f0 | FUN_004a70f0 | decompiled */
short FUN_004a70f0(short param_1,undefined4 param_2,undefined4 param_3,short param_4,short param_5,
                  short param_6,short param_7)

{
  short *psVar1;
  bool bVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined2 extraout_var;
  uint uVar7;
  undefined2 extraout_var_00;
  short sVar8;
  undefined2 extraout_var_01;
  short sVar9;
  short sVar10;
  undefined4 uVar11;
  bool bVar12;
  short local_16;
  short local_14;
  short local_12;
  
  iVar4 = (int)param_4;
  local_12 = 0;
  local_16 = *(short *)(&DAT_0054fe52 +
                       *(short *)(&DAT_00561f0c + DAT_004fb0ec * 0x49a + iVar4 * 0x40) * 0x1c);
  local_14 = *(short *)(&DAT_0054fe54 +
                       *(short *)(&DAT_00561f0c + DAT_004fb0ec * 0x49a + iVar4 * 0x40) * 0x1c);
  if (param_7 == 0) {
    local_14 = -1;
    local_16 = -1;
  }
  bVar12 = param_1 != 0;
  if (!bVar12) {
    param_1 = 1;
  }
  if (param_1 != 0) {
    iVar5 = iVar4 * 0x20;
    do {
      sVar10 = 1;
      bVar2 = false;
      do {
        if (*(short *)(&DAT_00561f0c + ((int)sVar10 + iVar5 + DAT_004fb0ec * 0x24d) * 2) == 0) {
          bVar2 = true;
        }
        sVar10 = sVar10 + 1;
      } while (sVar10 < 8);
      if (!bVar2) {
        return local_12;
      }
      sVar10 = 0;
      uVar11 = 0xffffffff;
      sVar9 = -1;
      sVar8 = 0;
      do {
        if (((&DAT_005878e8)[sVar8] != 0) && (sVar10 < (short)(&DAT_00587948)[sVar8])) {
          uVar11 = CONCAT22((short)((uint)uVar11 >> 0x10),(&DAT_005878e8)[sVar8]);
          sVar10 = (&DAT_00587948)[sVar8];
          sVar9 = sVar8;
        }
        sVar8 = sVar8 + 1;
      } while (sVar8 < 0x30);
      sVar10 = (short)uVar11;
      if (sVar10 == -1) {
        return local_12;
      }
      (&DAT_00587948)[sVar9] = 0;
      (&DAT_005878e8)[sVar9] = 0;
      if ((bVar12) ||
         ((*(short *)(&DAT_0054fe52 + sVar10 * 0x1c) == local_16 &&
          (*(short *)(&DAT_0054fe54 + sVar10 * 0x1c) == local_14)))) {
        iVar6 = (int)sVar10;
        psVar1 = (short *)(&DAT_0054fe52 + iVar6 * 0x1c);
        sVar9 = *(short *)(&DAT_0054fe54 + iVar6 * 0x1c);
        sVar8 = *psVar1;
        sVar3 = FUN_00497690(CONCAT22((short)((uint)psVar1 >> 0x10),sVar8),
                             CONCAT22((short)((uint)(iVar6 * 7) >> 0x10),sVar9),0);
        if ((sVar3 == -1) || (param_5 != sVar3)) {
          FUN_00497200(uVar11);
          uVar7 = CONCAT22(extraout_var,(&DAT_0054fe60)[iVar6 * 0xe]) & 0xffff7f00;
          FUN_00497750(CONCAT22((short)(uVar7 >> 0x10),(ushort)uVar7 >> 8));
          sVar3 = FUN_004a65d0(CONCAT22(extraout_var_00,DAT_004fb0ec),param_2,param_3);
          if (sVar3 != 0) {
            FUN_004973f0(7,0,param_2,param_3);
            FUN_004c4a10(param_2,param_3,0);
            if ((*psVar1 == (short)param_2) &&
               (*(short *)(&DAT_0054fe54 + iVar6 * 0x1c) == (short)param_3)) goto LAB_004a735f;
          }
        }
        else {
LAB_004a735f:
          FUN_00497470(uVar11);
          if (param_6 == 0) {
            sVar3 = 1;
            do {
              if (*(short *)(&DAT_00561f0c + ((int)sVar3 + iVar5 + DAT_004fb0ec * 0x24d) * 2) == 0)
              {
                sprintf(&DAT_00564d90,s__d_Army__d__s_has_been_added_top_004fe7ac,(int)local_12,
                        iVar6,&DAT_0053c410 +
                              ((uint)(((&DAT_0054fe5e)[iVar6 * 0xe] & 0x1e0) >> 5) * 0x10 +
                              ((ushort)(&DAT_0054fe5e)[iVar6 * 0xe] & 0x1f)) * 0xfc,iVar4);
                uVar11 = CONCAT22(extraout_var_01,DAT_00564e48);
                DAT_00564e48 = DAT_00564e48 + 1;
                FUN_00427520(uVar11,&DAT_00564d90);
                local_12 = local_12 + 1;
                *(short *)(&DAT_00561f0c + (DAT_004fb0ec * 0x24d + (int)sVar3 + iVar5) * 2) = sVar10
                ;
                *(ushort *)(&DAT_0054fe6c + iVar6 * 0x1c) =
                     *(ushort *)(&DAT_0054fe6c + iVar6 * 0x1c) & 0xc7ff | 0x400;
                break;
              }
              sVar3 = sVar3 + 1;
            } while (sVar3 < 8);
            if ((sVar8 != local_16) || (sVar9 != local_14)) {
              param_1 = param_1 + -1;
            }
          }
        }
      }
    } while (param_1 != 0);
  }
  return local_12;
}

/* 004a74b0 | FUN_004a74b0 | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004a74b0(char *param_1)

{
  char cVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  undefined4 *unaff_FS_OFFSET;
  char local_1c8 [80];
  undefined1 local_178 [360];
  undefined4 local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004a76ae;
  *unaff_FS_OFFSET = &local_10;
  uVar5 = 0xffffffff;
  pcVar8 = param_1;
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
  pcVar9 = (char *)&DAT_005879b8;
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
  FUN_004dfb60();
  local_8 = 0;
  FUN_00420710();
  local_8 = CONCAT31(local_8._1_3_,1);
  sprintf(local_1c8,s_EMAIL__s_EML_004fab84,param_1);
  iVar3 = FUN_004deff0(0x2d894);
  if (iVar3 != 0) {
    iVar4 = FUN_004dfbd0(local_1c8,1,0);
    if (iVar4 != 0) {
      FUN_004dfdf0(0x58,0);
      FUN_004dfdf0(9,1);
      FUN_004dfdf0(0xc,1);
      FUN_004dfdf0(0x12,1);
      FUN_004dfdf0(0x32000,1);
      FUN_004dfdf0(0xa96,1);
      FUN_004dfd20(iVar3,0x2d894);
      FUN_00420950(local_178);
      FUN_004dfdc0();
      _DAT_005879f0 = FUN_00420a70();
      iVar4 = (int)_DAT_005879f0;
      if (*(char *)(iVar4 * 0x10 + 0x29f70 + iVar3) == '\0') {
        DAT_005879a8 = 0;
      }
      else {
        sVar2 = 0;
        do {
          iVar7 = (int)sVar2;
          sVar2 = sVar2 + 1;
          (&DAT_005879a8)[iVar7] = ~*(byte *)(iVar4 * 0x10 + iVar3 + 0x29f70 + iVar7);
        } while (sVar2 < 0x10);
      }
      FUN_004df010(iVar3);
      FUN_004d7980(0x4c,FUN_004a76d0,&LAB_004a7830,FUN_004a78a0,FUN_004a79b0,0,0xffffffff,0xffffffff
                   ,0xffffffff,0);
      FUN_004a79f0(1);
      FUN_004d82a0();
      FUN_004d7f60();
    }
  }
  local_8 = local_8 & 0xffffff00;
  FUN_004a76a6();
  local_8 = 0xffffffff;
  FUN_004a76b8();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004a76a6 | FUN_004a76a6 | decompiled */
void FUN_004a76a6(void)

{
  return;
}

/* 004a76b8 | FUN_004a76b8 | decompiled */
void FUN_004a76b8(void)

{
  FUN_004dfb90();
  return;
}

/* 004a76d0 | FUN_004a76d0 | decompiled */
uint FUN_004a76d0(short *param_1)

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
    uVar2 = *(uint *)(param_1 + 2);
    if (uVar2 != 4) {
      if (uVar2 != 5) {
        return uVar2 & 0xffff0000;
      }
      uVar2 = FUN_004d7d70();
      return uVar2 & 0xffff0000;
    }
    FUN_004d7d70();
    uVar2 = 0xffffffff;
    pcVar4 = &DAT_005879e0;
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
    pcVar5 = &DAT_005879a8;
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
    uVar2 = FUN_004b9c10(&DAT_005879b8,1);
    return uVar2 & 0xffff0000;
  case 5:
    if (*(int *)(param_1 + 2) == 0x13) {
      uVar2 = FUN_004dd650();
      return uVar2 & 0xffff0000;
    }
    break;
  case 6:
    if (*(int *)(param_1 + 2) == 6) {
      FUN_004dcf50(6,&DAT_005879e0);
      FUN_004d82a0();
      uVar2 = FUN_004d7f60();
      return uVar2 & 0xffff0000;
    }
    break;
  case 0xe:
    FUN_004d83d0(*(undefined4 *)(param_1 + 2));
    FUN_004d9c80(local_60,local_40);
    uVar2 = FUN_004c7a10(local_60,local_40,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8)
                        );
  }
  return uVar2 & 0xffff0000;
}

/* 004a78a0 | FUN_004a78a0 | decompiled */
void FUN_004a78a0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_004dcee0(param_1,param_2,2);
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
    FUN_004ddfa0(1);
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
  FUN_004ddfa0(3);
  return;
}

/* 004a79b0 | FUN_004a79b0 | decompiled */
void FUN_004a79b0(short param_1)

{
  if (param_1 == 2) {
    FUN_004d7f00();
    return;
  }
  if (param_1 != 4) {
    if (param_1 != 6) {
      return;
    }
    FUN_004d82a0();
    FUN_004d7f60();
    return;
  }
  return;
}

/* 004a79f0 | FUN_004a79f0 | decompiled */
void FUN_004a79f0(void)

{
  FUN_004dcfc0(6);
  return;
}

/* 004a7a00 | FUN_004a7a00 | decompiled */
void FUN_004a7a00(void)

{
  short sVar1;
  short sVar2;
  short sVar3;
  
  sVar1 = FUN_00420a70();
  if (DAT_005879a8 != '\0') {
    sVar2 = 0;
    do {
      sVar3 = sVar2 + 1;
      (&DAT_00560aa0)[sVar1 * 0x10 + (int)sVar2] = ~(&DAT_005879a8)[sVar2];
      sVar2 = sVar3;
    } while (sVar3 < 0x10);
    return;
  }
  (&DAT_00560aa0)[sVar1 * 0x10] = 0;
  return;
}

/* 004a7a50 | FUN_004a7a50 | decompiled */
void FUN_004a7a50(short param_1,short param_2)

{
  undefined4 local_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  local_8 = 0xffffffff;
  if ((-1 < param_1) && (-1 < param_2)) {
    FUN_004dd900(0x61,(int)param_1,(int)param_2,&local_4,&local_8);
  }
  FUN_004d7980(0x61,FUN_004a7af0,&LAB_004a7be0,FUN_004a7bf0,FUN_004a7d00,0,local_4,local_8,
               0xffffffff,0);
  FUN_004a7d40(1);
  FUN_004d82a0();
  FUN_004d7f60();
  return;
}

/* 004a7af0 | FUN_004a7af0 | decompiled */
uint FUN_004a7af0(short *param_1)

{
  uint uVar1;
  undefined1 local_60 [32];
  undefined1 local_40 [64];
  
  uVar1 = (int)*param_1 - 5;
  switch(*param_1) {
  case 5:
    break;
  case 10:
    uVar1 = FUN_004c1250();
    return uVar1 & 0xffff0000;
  case 0xe:
    FUN_004d83d0(*(undefined4 *)(param_1 + 2));
    FUN_004d9c80(local_60,local_40);
    uVar1 = FUN_004c7a10(local_60,local_40,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8)
                        );
    return uVar1 & 0xffff0000;
  case 0x13:
  case 0x14:
    if (*(int *)(param_1 + 2) == 0) {
      uVar1 = FUN_004d7d70();
    }
  default:
    return uVar1 & 0xffff0000;
  }
  if (*(int *)(param_1 + 2) != 0x13) {
    uVar1 = FUN_004d7d70();
    return uVar1 & 0xffff0000;
  }
  uVar1 = FUN_004dd650();
  return uVar1 & 0xffff0000;
}

/* 004a7bf0 | FUN_004a7bf0 | decompiled */
void FUN_004a7bf0(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  
  cVar1 = FUN_004c10c0();
  if (cVar1 == '\0') {
    iVar2 = FUN_004dcee0(param_1,param_2,2);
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
      FUN_004ddfa0(3);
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
    FUN_004ddfa0(1);
  }
  return;
}

/* 004a7d00 | FUN_004a7d00 | decompiled */
void FUN_004a7d00(short param_1)

{
  if (param_1 == 2) {
    FUN_004d7f00();
    return;
  }
  if (param_1 != 4) {
    if (param_1 != 6) {
      return;
    }
    FUN_004d82a0();
    FUN_004d7f60();
    return;
  }
  return;
}

/* 004a7d40 | FUN_004a7d40 | decompiled */
void FUN_004a7d40(void)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  sVar1 = FUN_00420a70();
  FUN_0043ff80();
  FUN_004406b0();
  iVar4 = (int)sVar1;
  uVar2 = FUN_0043ff50((int)(short)(&DAT_005643f0)[iVar4]);
  uVar3 = FUN_004def30(0x11b,0);
  FUN_004dd260(2,uVar3,uVar2);
  uVar2 = FUN_0043ff50((int)(short)(&DAT_005643d8)[iVar4]);
  uVar3 = FUN_004def30(0x11c,0);
  FUN_004dd260(3,uVar3,uVar2);
  uVar2 = FUN_0043ff50((&DAT_00536c14)[iVar4 * 0x7e]);
  uVar3 = FUN_004def30(0x11d,0);
  FUN_004dd260(4,uVar3,uVar2);
  return;
}

/* 004a7e00 | FUN_004a7e00 | decompiled */
uint FUN_004a7e00(uint param_1,uint param_2,int param_3,int param_4)

{
  ushort *puVar1;
  bool bVar2;
  uint uVar3;
  char cVar4;
  byte bVar5;
  ushort uVar6;
  int iVar7;
  short sVar8;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_348 [204];
  short asStack_27c [288];
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  char local_11;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  uVar3 = param_2;
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004a84e7;
  *unaff_FS_OFFSET = &local_10;
  local_18 = 0;
  DAT_005879f4 = local_348;
  cVar4 = FUN_0042e830(0);
  if (cVar4 != '\0') {
    FUN_004dfb60();
    local_8 = 0;
    iVar7 = FUN_004dfbd0(s_TERRAIN_DAT_004fa850,1,1);
    if (iVar7 != 0) {
      FUN_004dfd20(local_348,0x1fc);
      FUN_004dfdc0();
      if ((int)param_1 < 0) {
        param_3 = param_3 + param_1;
        param_1 = 0;
      }
      if ((int)param_2 < 0) {
        param_2 = 0;
        param_4 = param_4 + uVar3;
      }
      if ((int)DAT_00503e00 < (int)(param_1 + param_3)) {
        param_3 = (int)DAT_00503e00 - param_1;
      }
      if ((int)DAT_00503e02 < (int)(param_4 + param_2)) {
        param_4 = (int)DAT_00503e02 - param_2;
      }
      local_1c = param_2;
      if ((int)param_2 < (int)(param_2 + param_4)) {
        local_24 = param_2 * 10;
        local_34 = param_1 * 3 + param_2 * 0x11;
        local_30 = param_2 * 3 + param_1 * 0x11;
        local_38 = param_1 + param_3;
        do {
          local_20 = param_1;
          if ((int)param_1 < local_38) {
            local_2c = local_30;
            local_3c = local_34;
            local_28 = param_1 * 10;
            do {
              local_11 = '\0';
              puVar1 = (ushort *)(&DAT_00503e58 + local_28 + (local_24 << (DAT_00503e06 & 0x1f)));
              uVar6 = *puVar1;
              if ((uVar6 & 0x1f) < 0xb) {
                switch(asStack_27c[uVar6 & 0x1f]) {
                case 0:
                  if ((uVar6 & 0x3e0) < 0x100) {
                    if ((uint)((uVar6 & 0x3e0) >> 5) !=
                        (int)*(short *)(&DAT_004fec88 + (short)(local_3c % (int)DAT_004fed48) * 2))
                    {
                      local_18 = 1;
                    }
                    *puVar1 = (*(short *)(&DAT_004fec88 + (short)(local_3c % (int)DAT_004fed48) * 2)
                               << 5 ^ uVar6) & 0x3e0 ^ uVar6;
                  }
                  break;
                case 1:
                  local_11 = '\x01';
                case 2:
                case 3:
                case 4:
                case 5:
                case 6:
                  if (((uVar6 & 0x3e0) != 0x340) && ((uVar6 & 0x3e0) != 0x360)) {
                    iVar7 = local_2c % (int)DAT_004fec80;
                    bVar5 = FUN_004a8520(local_20,local_1c,uVar6 & 0x1f);
                    if (*(short *)(&DAT_004febd8 + (short)iVar7 * 2) == 0) {
                      uVar6 = *puVar1;
                      if ((uint)((uVar6 & 0x3e0) >> 5) !=
                          (int)*(short *)(&DAT_004fe7d8 + (uint)bVar5 * 2)) {
                        local_18 = 1;
                      }
                      *puVar1 = (*(short *)(&DAT_004fe7d8 + (uint)bVar5 * 2) << 5 ^ uVar6) & 0x3e0 ^
                                uVar6;
                    }
                    else {
                      uVar6 = *puVar1;
                      if ((uint)((uVar6 & 0x3e0) >> 5) !=
                          (int)*(short *)(&DAT_004fe9d8 + (uint)bVar5 * 2)) {
                        local_18 = 1;
                      }
                      *puVar1 = (*(short *)(&DAT_004fe9d8 + (uint)bVar5 * 2) << 5 ^ uVar6) & 0x3e0 ^
                                uVar6;
                    }
                  }
                }
                if ((*(byte *)((int)puVar1 + 3) & 0x40) != 0) {
                  uVar6 = puVar1[3] & 0xf8;
                  if ((uVar6 != 0xd0) && (uVar6 != 0xd8)) {
                    iVar7 = local_2c % (int)DAT_004fec80;
                    bVar5 = FUN_004a86f0(local_20,local_1c,puVar1[3] & 7);
                    if (*(short *)(&DAT_004febd8 + (short)iVar7 * 2) == 0) {
                      uVar6 = puVar1[3];
                      sVar8 = *(short *)(&DAT_004fe7d8 + (uint)bVar5 * 2);
                      if ((uint)((uVar6 & 0xf8) >> 3) != (int)sVar8) {
LAB_004a8190:
                        local_18 = 1;
                      }
                    }
                    else {
                      uVar6 = puVar1[3];
                      sVar8 = *(short *)(&DAT_004fe9d8 + (uint)bVar5 * 2);
                      if ((uint)((uVar6 & 0xf8) >> 3) != (int)sVar8) goto LAB_004a8190;
                    }
                    puVar1[3] = (sVar8 * 8 ^ uVar6) & 0xf8 ^ uVar6;
                  }
                }
                if (((byte)(puVar1[1] >> 8) & 7) == 1) {
                  uVar6 = puVar1[4] & 0x3e0;
                  if (((((uVar6 != 0xe0) && (uVar6 != 0x140)) && (uVar6 != 0x160)) &&
                      ((uVar6 != 0x180 && (uVar6 != 0x1a0)))) &&
                     ((((uVar6 != 0x1c0 && ((uVar6 != 0x1e0 && (uVar6 != 0x240)))) &&
                       (uVar6 != 0x260)) &&
                      ((((uVar6 != 0x280 && (uVar6 != 0x2a0)) && (uVar6 != 0x2c0)) &&
                       (((uVar6 != 0x380 && (uVar6 != 0x3a0)) && (uVar6 != 0x2e0)))))))) {
                    bVar5 = FUN_004a8780(local_20,local_1c,puVar1[4] & 0xf);
                    uVar6 = puVar1[4];
                    if ((uint)((uVar6 & 0x3e0) >> 5) !=
                        (int)*(short *)(&DAT_004fed50 + (uint)bVar5 * 2)) {
                      local_18 = 1;
                    }
                    uVar6 = (*(short *)(&DAT_004fed50 + (uint)bVar5 * 2) << 5 ^ uVar6) & 0x3e0 ^
                            uVar6;
                    puVar1[4] = uVar6;
                    if (local_11 != '\0') {
                      if ((uVar6 & 0x3e0) == 0x20) {
                        local_18 = 1;
                        uVar6 = uVar6 & 0xff9f | 0x380;
                        puVar1[4] = uVar6;
                        if ((0 < local_28) && ((int)local_20 < DAT_00503e00 + -1)) {
                          bVar2 = false;
                          local_11 = '\0';
                          if (((puVar1[-5] & 0x1f) < 0xb) && (asStack_27c[puVar1[-5] & 0x1f] == 1))
                          {
                            local_11 = '\x01';
                          }
                          if (((puVar1[5] & 0x1f) < 0xb) && (asStack_27c[puVar1[5] & 0x1f] == 1)) {
                            bVar2 = true;
                          }
                          if (local_11 == '\0') {
                            puVar1[4] = uVar6 & 0xfddf | 0x1c0;
                          }
                          if (!bVar2) {
                            puVar1[4] = puVar1[4] & 0xfdff | 0x1e0;
                          }
                        }
                      }
                      if ((puVar1[4] & 0x3e0) == 0x40) {
                        local_18 = 1;
                        uVar6 = puVar1[4] & 0xffbf | 0x3a0;
                        puVar1[4] = uVar6;
                        if ((0 < local_24) && ((int)local_1c < DAT_00503e02 + -1)) {
                          bVar2 = false;
                          local_11 = '\0';
                          if (((puVar1[DAT_00503e04 * -5] & 0x1f) < 0xb) &&
                             (asStack_27c[puVar1[DAT_00503e04 * -5] & 0x1f] == 1)) {
                            bVar2 = true;
                          }
                          if (((puVar1[DAT_00503e04 * 5] & 0x1f) < 0xb) &&
                             (asStack_27c[puVar1[DAT_00503e04 * 5] & 0x1f] == 1)) {
                            local_11 = '\x01';
                          }
                          if (!bVar2) {
                            puVar1[4] = uVar6 & 0xfeff | 0x2e0;
                          }
                          if (local_11 == '\0') {
                            puVar1[4] = puVar1[4] & 0xfedf | 0x2c0;
                          }
                        }
                      }
                    }
                    if (((puVar1[4] & 0x3e0) == 0x20) &&
                       ((((local_20 & 1) != 0 && ((local_1c & 1) != 0)) ||
                        (((local_20 & 1) == 0 && ((local_1c & 1) == 0)))))) {
                      local_18 = 1;
                      puVar1[4] = puVar1[4] & 0xffdf | 0x3c0;
                    }
                    if (((puVar1[4] & 0x3e0) == 0x40) &&
                       ((((local_20 & 1) != 0 && ((local_1c & 1) != 0)) ||
                        (((local_20 & 1) == 0 && ((local_1c & 1) == 0)))))) {
                      local_18 = 1;
                      puVar1[4] = puVar1[4] | 0x3e0;
                    }
                  }
                }
              }
              local_2c = local_2c + 0x11;
              local_3c = local_3c + 3;
              local_28 = local_28 + 10;
              local_20 = local_20 + 1;
            } while ((int)local_20 < local_38);
          }
          local_1c = local_1c + 1;
          local_24 = local_24 + 10;
          local_34 = local_34 + 0x11;
          local_30 = local_30 + 3;
        } while ((int)local_1c < (int)(param_2 + param_4));
      }
      local_8 = 0xffffffff;
      FUN_004a84f1();
      local_18 = local_18 & 0xff;
      goto LAB_004a7e43;
    }
    local_8 = 0xffffffff;
    FUN_004a84f1();
  }
  local_18 = 0;
LAB_004a7e43:
  *unaff_FS_OFFSET = local_10;
  return local_18;
}

/* 004a84f1 | FUN_004a84f1 | decompiled */
void FUN_004a84f1(void)

{
  FUN_004dfb90();
  return;
}

/* 004a8520 | FUN_004a8520 | decompiled */
undefined4 FUN_004a8520(int param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  byte local_31;
  char local_30 [12];
  char local_24 [12];
  char local_18 [24];
  
  local_31 = 0;
  local_18[0] = '\0';
  local_18[1] = '\0';
  local_18[2] = '\0';
  local_18[3] = '\0';
  local_18[4] = '\0';
  local_18[5] = '\0';
  local_18[6] = '\0';
  local_18[7] = '\0';
  local_18[8] = '\0';
  local_18[9] = '\0';
  local_18[10] = '\0';
  local_18[0xb] = '\0';
  local_18[0xc] = '\0';
  local_18[0xd] = '\0';
  local_18[0xe] = '\0';
  local_18[0xf] = '\0';
  local_18[0x10] = '\0';
  local_18[0x11] = '\0';
  local_18[0x12] = '\0';
  local_18[0x13] = '\0';
  local_18[0x14] = '\0';
  local_18[0x15] = '\0';
  uVar3 = 0xffffffff;
  pcVar9 = &DAT_00535ef8 + param_3 * 0x58;
  do {
    pcVar8 = pcVar9;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar8 = pcVar9 + 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar8;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  pcVar9 = pcVar8 + -uVar3;
  pcVar8 = local_30;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar8 = *(undefined4 *)pcVar9;
    pcVar9 = pcVar9 + 4;
    pcVar8 = pcVar8 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar8 = *pcVar9;
    pcVar9 = pcVar9 + 1;
    pcVar8 = pcVar8 + 1;
  }
  uVar3 = 0xffffffff;
  pcVar9 = &DAT_00535f01 + param_3 * 0x58;
  do {
    pcVar8 = pcVar9;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar8 = pcVar9 + 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar8;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  pcVar9 = pcVar8 + -uVar3;
  pcVar8 = local_24;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar8 = *(undefined4 *)pcVar9;
    pcVar9 = pcVar9 + 4;
    pcVar8 = pcVar8 + 4;
  }
  iVar6 = 0;
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar8 = *pcVar9;
    pcVar9 = pcVar9 + 1;
    pcVar8 = pcVar8 + 1;
  }
  pcVar9 = &DAT_00535eef;
  iVar7 = 0;
  do {
    if ((iVar7 < 99) && (*(char *)(DAT_005879f4 + 6 + iVar7) != '\0')) {
      if (*pcVar9 != '\0') {
        iVar2 = _stricmp(local_30,pcVar9);
        if (iVar2 != 0) {
          iVar2 = _stricmp(local_24,pcVar9);
          if (iVar2 != 0) goto LAB_004a85f3;
        }
        local_18[iVar6] = '\x01';
      }
LAB_004a85f3:
      if (pcVar9[9] != '\0') {
        iVar2 = _stricmp(local_30,pcVar9 + 9);
        if (iVar2 != 0) {
          iVar2 = _stricmp(local_24,pcVar9 + 9);
          if (iVar2 != 0) goto LAB_004a8622;
        }
        local_18[iVar6] = '\x01';
      }
LAB_004a8622:
      if (pcVar9[0x12] != '\0') {
        iVar2 = _stricmp(local_30,pcVar9 + 0x12);
        if (iVar2 != 0) {
          iVar2 = _stricmp(local_24,pcVar9 + 0x12);
          if (iVar2 != 0) goto LAB_004a8651;
        }
        local_18[iVar6] = '\x01';
      }
    }
LAB_004a8651:
    pcVar9 = pcVar9 + 0x58;
    iVar7 = iVar7 + 9;
    iVar6 = iVar6 + 1;
    if (0xc5 < iVar7) {
      bVar5 = 0;
      local_18[param_3] = '\x01';
      iVar6 = 0;
      do {
        iVar2 = *(int *)((int)&DAT_004fef50 + iVar6) + param_1;
        iVar7 = *(int *)((int)&DAT_004fef70 + iVar6) + param_2;
        if ((((iVar2 < 0) || (iVar7 < 0)) || (DAT_00503e00 <= iVar2)) ||
           ((DAT_00503e02 <= iVar7 ||
            (local_18[*(ushort *)
                       (&DAT_00503e58 + iVar2 * 10 + (iVar7 * 10 << (DAT_00503e06 & 0x1f))) & 0x1f]
             != '\0')))) {
          local_31 = local_31 | '\x01' << (bVar5 & 0x1f);
        }
        iVar6 = iVar6 + 4;
        bVar5 = bVar5 + 1;
      } while (iVar6 < 0x20);
      return CONCAT31((int3)((uint)iVar6 >> 8),local_31);
    }
  } while( true );
}

/* 004a86f0 | FUN_004a86f0 | decompiled */
byte FUN_004a86f0(int param_1,int param_2,uint param_3)

{
  byte bVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  
  bVar1 = 0;
  bVar3 = 0;
  iVar5 = 0;
  do {
    iVar4 = *(int *)((int)&DAT_004fef90 + iVar5) + param_1;
    iVar2 = param_2 + *(int *)((int)&DAT_004fefb0 + iVar5);
    if ((((iVar4 < 0) || (iVar2 < 0)) || (DAT_00503e00 <= iVar4)) ||
       ((DAT_00503e02 <= iVar2 ||
        ((iVar2 = iVar4 * 10 + (iVar2 * 10 << (DAT_00503e06 & 0x1f)),
         ((&DAT_00503e58)[iVar2 + 3] & 0x40) != 0 &&
         ((*(ushort *)(&DAT_00503e58 + iVar2 + 6) & 7) == param_3)))))) {
      bVar1 = bVar1 | '\x01' << (bVar3 & 0x1f);
    }
    iVar5 = iVar5 + 4;
    bVar3 = bVar3 + 1;
  } while (iVar5 < 0x20);
  return bVar1;
}

/* 004a8780 | FUN_004a8780 | decompiled */
byte FUN_004a8780(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  
  bVar1 = 0;
  bVar3 = 0;
  iVar5 = 0;
  do {
    iVar4 = *(int *)((int)&DAT_004fefd0 + iVar5) + param_1;
    iVar2 = param_2 + *(int *)((int)&DAT_004feff0 + iVar5);
    if ((((-1 < iVar4) && (-1 < iVar2)) && (iVar4 < DAT_00503e00)) &&
       ((iVar2 < DAT_00503e02 &&
        (((byte)((ushort)*(undefined2 *)
                          (&DAT_00503e5a + iVar4 * 10 + (iVar2 * 10 << (DAT_00503e06 & 0x1f))) >> 8)
         & 7) == 1)))) {
      bVar1 = bVar1 | '\x01' << (bVar3 & 0x1f);
    }
    iVar5 = iVar5 + 4;
    bVar3 = bVar3 + 1;
  } while (iVar5 < 0x20);
  return bVar1;
}

/* 004a8800 | FUN_004a8800 | decompiled */
void FUN_004a8800(void)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  ushort uVar7;
  ushort uVar8;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_334 [257];
  char local_233;
  ushort local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  undefined *local_14;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004a94b9;
  *unaff_FS_OFFSET = &local_10;
  FUN_004dfb60();
  local_8 = 0;
  iVar2 = FUN_004dfbd0(s_TERRAIN_DAT_004fa850,1,1);
  if (iVar2 != 0) {
    FUN_004dfd20(local_334,0x1fc);
    FUN_004dfdc0();
    if ((local_233 != '\0') && (local_24 = 0, 0 < DAT_00503e02)) {
      local_18 = 0;
      do {
        local_1c = 0;
        if (0 < DAT_00503e00) {
          local_20 = 0;
          do {
            if ((local_24 <= DAT_00503e02 + -3) || (local_1c <= DAT_00503e00 + -3)) {
              iVar3 = local_20 + (local_18 << (DAT_00503e06 & 0x1f));
              iVar2 = DAT_00503e04 * 10;
              iVar4 = iVar2 + 10 + iVar3 + 10;
              iVar5 = iVar2 + iVar3 + 10;
              local_14 = &DAT_00503e58 + iVar2 + iVar4;
              if (((((byte)((ushort)*(undefined2 *)(&DAT_00503e58 + iVar3 + 2) >> 8) & 7) == 1) &&
                  ((((((uVar1 = *(ushort *)(&DAT_00503e58 + iVar3 + 8), (uVar1 & 0xf) == 0 &&
                       (((byte)((ushort)*(undefined2 *)(&DAT_00503e58 + iVar3 + 0xc) >> 8) & 7) == 1
                       )) && (((&DAT_00503e58)[iVar3 + 0x12] & 0xf) == 0)) &&
                     ((((byte)((ushort)*(undefined2 *)(&DAT_00503e58 + iVar5 + 2) >> 8) & 7) == 1 &&
                      (((&DAT_00503e58)[iVar5 + 8] & 0xf) == 0)))) &&
                    (((byte)((ushort)*(undefined2 *)(&DAT_00503e58 + iVar4 + 2) >> 8) & 7) == 1)) &&
                   ((((&DAT_00503e58)[iVar4 + 8] & 0xf) == 0 &&
                    (((byte)((ushort)*(undefined2 *)(local_14 + 2) >> 8) & 7) == 1)))))) &&
                 (((local_28 = *(ushort *)(local_14 + 8), (local_28 & 0xf) == 0 &&
                   ((((uVar1 & 0x3e0) == 0x20 || ((uVar1 & 0x3e0) == 0x3c0)) &&
                    ((*(ushort *)(&DAT_00503e58 + iVar3 + 0x12) & 0x3e0) == 0x120)))) &&
                  ((((*(ushort *)(&DAT_00503e58 + iVar5 + 8) & 0x3e0) == 0x200 &&
                    ((*(ushort *)(&DAT_00503e58 + iVar4 + 8) & 0x3e0) == 0x120)) &&
                   ((local_28 & 0x3e0) == 0x200)))))) {
                *(ushort *)(&DAT_00503e58 + iVar3 + 8) = uVar1 & 0xfff1 | 1;
                *(ushort *)(&DAT_00503e58 + iVar3 + 8) = uVar1 & 0xfc11 | 1;
                uVar1 = *(ushort *)(&DAT_00503e58 + iVar3 + 0x12);
                *(ushort *)(&DAT_00503e58 + iVar3 + 0x12) = uVar1 & 0xfff1 | 1;
                *(ushort *)(&DAT_00503e58 + iVar3 + 0x12) = uVar1 & 0xfc31 | 0x21;
                uVar1 = *(ushort *)(&DAT_00503e58 + iVar5 + 8);
                *(ushort *)(&DAT_00503e58 + iVar5 + 8) = uVar1 & 0xfff1 | 1;
                *(ushort *)(&DAT_00503e58 + iVar5 + 8) = uVar1 & 0xfc51 | 0x41;
                uVar1 = *(ushort *)(&DAT_00503e58 + iVar4 + 8);
                *(ushort *)(&DAT_00503e58 + iVar4 + 8) = uVar1 & 0xfff1 | 1;
                *(ushort *)(&DAT_00503e58 + iVar4 + 8) = uVar1 & 0xfc71 | 0x61;
                uVar1 = *(ushort *)(local_14 + 8);
                *(ushort *)(local_14 + 8) = uVar1 & 0xfff1 | 1;
                *(ushort *)(local_14 + 8) = uVar1 & 0xfc91 | 0x81;
              }
            }
            if ((0x1d < local_18) || (local_1c <= DAT_00503e00 + -3)) {
              local_14 = &DAT_00503e58 + local_20 + (local_18 << (DAT_00503e06 & 0x1f));
              iVar3 = (int)DAT_00503e04;
              iVar2 = iVar3 * -0x14;
              if (((((((byte)((ushort)*(undefined2 *)(local_14 + 2) >> 8) & 7) == 1) &&
                    (((uVar1 = *(ushort *)(local_14 + 8), (uVar1 & 0xf) == 0 &&
                      (((byte)((ushort)*(undefined2 *)(local_14 + iVar3 * -10 + 2) >> 8) & 7) == 1))
                     && ((local_14[iVar3 * -10 + 8] & 0xf) == 0)))) &&
                   ((((byte)((ushort)*(undefined2 *)(local_14 + iVar3 * -10 + 0xc) >> 8) & 7) == 1
                    && ((local_14[iVar3 * -10 + 0x12] & 0xf) == 0)))) &&
                  (((byte)((ushort)*(undefined2 *)(local_14 + iVar2 + 0xc) >> 8) & 7) == 1)) &&
                 (((((local_14[iVar2 + 0x12] & 0xf) == 0 &&
                    (((byte)((ushort)*(undefined2 *)(local_14 + iVar2 + 0x16) >> 8) & 7) == 1)) &&
                   (((*(ushort *)(local_14 + iVar2 + 0x1c) & 0xf) == 0 &&
                    ((((uVar7 = *(ushort *)(local_14 + iVar2 + 0x1c) & 0x3e0, uVar7 == 0x20 ||
                       (uVar7 == 0x3c0)) && ((uVar1 & 0x3e0) == 0x220)) &&
                     (((*(ushort *)(local_14 + iVar3 * -10 + 8) & 0x3e0) == 0x100 &&
                      ((*(ushort *)(local_14 + iVar3 * -10 + 0x12) & 0x3e0) == 0x220)))))))) &&
                  ((*(ushort *)(local_14 + iVar2 + 0x12) & 0x3e0) == 0x100)))) {
                *(ushort *)(local_14 + 8) = uVar1 & 0xfff1 | 1;
                *(ushort *)(local_14 + 8) = uVar1 & 0xfcb1 | 0xa1;
                uVar1 = *(ushort *)(local_14 + iVar3 * -10 + 8);
                *(ushort *)(local_14 + iVar3 * -10 + 8) = uVar1 & 0xfff1 | 1;
                *(ushort *)(local_14 + iVar3 * -10 + 8) = uVar1 & 0xfcd1 | 0xc1;
                uVar1 = *(ushort *)(local_14 + iVar3 * -10 + 0x12);
                *(ushort *)(local_14 + iVar3 * -10 + 0x12) = uVar1 & 0xfff1 | 1;
                *(ushort *)(local_14 + iVar3 * -10 + 0x12) = uVar1 & 0xfcf1 | 0xe1;
                uVar1 = *(ushort *)(local_14 + iVar2 + 0x12);
                *(ushort *)(local_14 + iVar2 + 0x12) = uVar1 & 0xfff1 | 1;
                *(ushort *)(local_14 + iVar2 + 0x12) = uVar1 & 0xfd11 | 0x101;
                uVar1 = *(ushort *)(local_14 + iVar2 + 0x1c);
                *(ushort *)(local_14 + iVar2 + 0x1c) = uVar1 & 0xfff1 | 1;
                *(ushort *)(local_14 + iVar2 + 0x1c) = uVar1 & 0xfd31 | 0x121;
              }
            }
            if ((0x1d < local_18) || (local_1c <= DAT_00503e00 + -3)) {
              iVar4 = local_18 << (DAT_00503e06 & 0x1f);
              iVar2 = local_20 + iVar4;
              iVar4 = local_20 + iVar4;
              iVar5 = (int)DAT_00503e04;
              iVar3 = iVar5 * -10 + iVar2;
              local_14 = &DAT_00503e62 + iVar3 + 10;
              if (((((((byte)((ushort)*(undefined2 *)(&DAT_00503e58 + iVar4 + 2) >> 8) & 7) == 1) &&
                    (((uVar1 = *(ushort *)(&DAT_00503e58 + iVar4 + 8), (uVar1 & 0xf) == 0 &&
                      (((byte)((ushort)*(undefined2 *)(&DAT_00503e62 + iVar2 + 2) >> 8) & 7) == 1))
                     && (((&DAT_00503e62)[iVar2 + 8] & 0xf) == 0)))) &&
                   (((((byte)((ushort)*(undefined2 *)(&DAT_00503e62 + iVar3 + 2) >> 8) & 7) == 1 &&
                     (((&DAT_00503e62)[iVar3 + 8] & 0xf) == 0)) &&
                    (((byte)((ushort)*(undefined2 *)(&DAT_00503e62 + iVar3 + 0xc) >> 8) & 7) == 1)))
                   ) && ((((local_28 = *(ushort *)(&DAT_00503e62 + iVar3 + 0x12),
                           (local_28 & 0xf) == 0 &&
                           (((byte)((ushort)*(undefined2 *)(local_14 + iVar5 * -10 + 2) >> 8) & 7)
                            == 1)) &&
                          (((local_14[iVar5 * -10 + 8] & 0xf) == 0 &&
                           ((((uVar1 & 0x3e0) == 0x20 || ((uVar1 & 0x3e0) == 0x3c0)) &&
                            ((*(ushort *)(&DAT_00503e62 + iVar2 + 8) & 0x3e0) == 0x220)))))) &&
                         (((*(ushort *)(&DAT_00503e62 + iVar3 + 8) & 0x3e0) == 0x100 &&
                          ((local_28 & 0x3e0) == 0x220)))))) &&
                 ((*(ushort *)(local_14 + iVar5 * -10 + 8) & 0x3e0) == 0x100)) {
                *(ushort *)(&DAT_00503e58 + iVar4 + 8) = uVar1 & 0xfff1 | 1;
                *(ushort *)(&DAT_00503e58 + iVar4 + 8) = uVar1 & 0xfd51 | 0x141;
                uVar1 = *(ushort *)(&DAT_00503e62 + iVar2 + 8);
                *(ushort *)(&DAT_00503e62 + iVar2 + 8) = uVar1 & 0xfff1 | 1;
                *(ushort *)(&DAT_00503e62 + iVar2 + 8) = uVar1 & 0xfd71 | 0x161;
                uVar1 = *(ushort *)(&DAT_00503e62 + iVar3 + 8);
                *(ushort *)(&DAT_00503e62 + iVar3 + 8) = uVar1 & 0xfff1 | 1;
                *(ushort *)(&DAT_00503e62 + iVar3 + 8) = uVar1 & 0xfd91 | 0x181;
                uVar1 = *(ushort *)(&DAT_00503e62 + iVar3 + 0x12);
                *(ushort *)(&DAT_00503e62 + iVar3 + 0x12) = uVar1 & 0xfff1 | 1;
                *(ushort *)(&DAT_00503e62 + iVar3 + 0x12) = uVar1 & 0xfdb1 | 0x1a1;
                uVar1 = *(ushort *)(local_14 + iVar5 * -10 + 8);
                *(ushort *)(local_14 + iVar5 * -10 + 8) = uVar1 & 0xfff1 | 1;
                *(ushort *)(local_14 + iVar5 * -10 + 8) = uVar1 & 0xfdd1 | 0x1c1;
              }
            }
            if ((local_24 <= DAT_00503e02 + -3) || (local_1c <= DAT_00503e00 + -3)) {
              iVar6 = local_18 << (DAT_00503e06 & 0x1f);
              iVar3 = local_20 + iVar6;
              iVar2 = DAT_00503e04 * 10;
              iVar4 = iVar2 + 10 + iVar3;
              iVar5 = iVar2 + iVar3;
              iVar2 = iVar2 + iVar4;
              local_14 = &DAT_00503e58 + iVar2 + 10;
              if ((((((byte)((ushort)*(undefined2 *)(&DAT_00503e5a + local_20 + iVar6) >> 8) & 7) ==
                     1) && ((((uVar1 = *(ushort *)(&DAT_00503e58 + iVar3 + 8), (uVar1 & 0xf) == 0 &&
                              (((byte)((ushort)*(undefined2 *)(&DAT_00503e58 + iVar5 + 2) >> 8) & 7)
                               == 1)) && (((&DAT_00503e58)[iVar5 + 8] & 0xf) == 0)) &&
                            ((((byte)((ushort)*(undefined2 *)(&DAT_00503e58 + iVar4 + 2) >> 8) & 7)
                              == 1 && (((&DAT_00503e58)[iVar4 + 8] & 0xf) == 0)))))) &&
                  (((byte)((ushort)*(undefined2 *)(&DAT_00503e58 + iVar2 + 2) >> 8) & 7) == 1)) &&
                 ((((((&DAT_00503e58)[iVar2 + 8] & 0xf) == 0 &&
                    (((byte)((ushort)*(undefined2 *)(&DAT_00503e58 + iVar2 + 0xc) >> 8) & 7) == 1))
                   && ((uVar7 = *(ushort *)(&DAT_00503e58 + iVar2 + 0x12), (uVar7 & 0xf) == 0 &&
                       (((uVar7 = uVar7 & 0x3e0, uVar7 == 0x20 || (uVar7 == 0x3c0)) &&
                        ((uVar1 & 0x3e0) == 0x120)))))) &&
                  ((((*(ushort *)(&DAT_00503e58 + iVar5 + 8) & 0x3e0) == 0x200 &&
                    ((*(ushort *)(&DAT_00503e58 + iVar4 + 8) & 0x3e0) == 0x120)) &&
                   ((*(ushort *)(&DAT_00503e58 + iVar2 + 8) & 0x3e0) == 0x200)))))) {
                *(ushort *)(&DAT_00503e58 + iVar3 + 8) = uVar1 & 0xfff1 | 1;
                *(ushort *)(&DAT_00503e58 + iVar3 + 8) = uVar1 & 0xfdf1 | 0x1e1;
                uVar1 = *(ushort *)(&DAT_00503e58 + iVar5 + 8);
                *(ushort *)(&DAT_00503e58 + iVar5 + 8) = uVar1 & 0xfff1 | 1;
                *(ushort *)(&DAT_00503e58 + iVar5 + 8) = uVar1 & 0xfe11 | 0x201;
                uVar1 = *(ushort *)(&DAT_00503e58 + iVar4 + 8);
                *(ushort *)(&DAT_00503e58 + iVar4 + 8) = uVar1 & 0xfff1 | 1;
                *(ushort *)(&DAT_00503e58 + iVar4 + 8) = uVar1 & 0xfe31 | 0x221;
                uVar1 = *(ushort *)(&DAT_00503e58 + iVar2 + 8);
                *(ushort *)(&DAT_00503e58 + iVar2 + 8) = uVar1 & 0xfff1 | 1;
                *(ushort *)(&DAT_00503e58 + iVar2 + 8) = uVar1 & 0xfe51 | 0x241;
                uVar1 = *(ushort *)(&DAT_00503e58 + iVar2 + 0x12);
                *(ushort *)(&DAT_00503e58 + iVar2 + 0x12) = uVar1 & 0xfff1 | 1;
                *(ushort *)(&DAT_00503e58 + iVar2 + 0x12) = uVar1 & 0xfe71 | 0x261;
              }
            }
            if ((0x13 < local_18) || (local_1c <= DAT_00503e00 + -2)) {
              iVar4 = local_18 << (DAT_00503e06 & 0x1f);
              iVar2 = local_20 + iVar4;
              iVar3 = DAT_00503e04 * -10 + iVar2;
              if (((((byte)((ushort)*(undefined2 *)(&DAT_00503e5a + local_20 + iVar4) >> 8) & 7) ==
                    1) && (((uVar1 = *(ushort *)(&DAT_00503e58 + iVar2 + 8), (uVar1 & 0xf) == 0 &&
                            (((byte)((ushort)*(undefined2 *)(&DAT_00503e58 + iVar3 + 2) >> 8) & 7)
                             == 1)) && (((&DAT_00503e58)[iVar3 + 8] & 0xf) == 0)))) &&
                 ((((((byte)((ushort)*(undefined2 *)(&DAT_00503e58 + iVar3 + 0xc) >> 8) & 7) == 1 &&
                    (uVar7 = *(ushort *)(&DAT_00503e58 + iVar3 + 0x12), (uVar7 & 0xf) == 0)) &&
                   (((uVar1 & 0x3e0) == 0x40 || ((uVar1 & 0x3e0) == 0x3e0)))) &&
                  (((uVar7 = uVar7 & 0x3e0, uVar7 == 0x20 || (uVar7 == 0x3c0)) &&
                   ((*(ushort *)(&DAT_00503e58 + iVar3 + 8) & 0x3e0) == 0x100)))))) {
                *(ushort *)(&DAT_00503e58 + iVar2 + 8) = uVar1 & 0xfff1 | 1;
                *(ushort *)(&DAT_00503e58 + iVar2 + 8) = uVar1 & 0xfe91 | 0x281;
                uVar1 = *(ushort *)(&DAT_00503e58 + iVar3 + 8);
                *(ushort *)(&DAT_00503e58 + iVar3 + 8) = uVar1 & 0xfff1 | 1;
                *(ushort *)(&DAT_00503e58 + iVar3 + 8) = uVar1 & 0xfeb1 | 0x2a1;
                uVar1 = *(ushort *)(&DAT_00503e58 + iVar3 + 0x12);
                *(ushort *)(&DAT_00503e58 + iVar3 + 0x12) = uVar1 & 0xfff1 | 1;
                *(ushort *)(&DAT_00503e58 + iVar3 + 0x12) = uVar1 & 0xfed1 | 0x2c1;
              }
            }
            if ((local_24 <= DAT_00503e02 + -2) || (local_1c <= DAT_00503e00 + -2)) {
              iVar4 = local_18 << (DAT_00503e06 & 0x1f);
              iVar2 = local_20 + iVar4;
              iVar4 = local_20 + iVar4;
              iVar3 = DAT_00503e04 * 10 + iVar2;
              if ((((((byte)((ushort)*(undefined2 *)(&DAT_00503e58 + iVar4 + 2) >> 8) & 7) == 1) &&
                   ((((uVar1 = *(ushort *)(&DAT_00503e58 + iVar4 + 8), (uVar1 & 0xf) == 0 &&
                      (((byte)((ushort)*(undefined2 *)(&DAT_00503e62 + iVar2 + 2) >> 8) & 7) == 1))
                     && (uVar7 = *(ushort *)(&DAT_00503e62 + iVar2 + 8), (uVar7 & 0xf) == 0)) &&
                    ((((byte)((ushort)*(undefined2 *)(&DAT_00503e62 + iVar3 + 2) >> 8) & 7) == 1 &&
                     (uVar8 = *(ushort *)(&DAT_00503e62 + iVar3 + 8), (uVar8 & 0xf) == 0)))))) &&
                  ((uVar8 = uVar8 & 0x3e0, uVar8 == 0x40 || (uVar8 == 0x3e0)))) &&
                 ((((uVar1 & 0x3e0) == 0x20 || ((uVar1 & 0x3e0) == 0x3c0)) &&
                  ((uVar7 & 0x3e0) == 0x120)))) {
                *(ushort *)(&DAT_00503e58 + iVar4 + 8) = uVar1 & 0xfff1 | 1;
                *(ushort *)(&DAT_00503e58 + iVar4 + 8) = uVar1 & 0xfef1 | 0x2e1;
                uVar1 = *(ushort *)(&DAT_00503e62 + iVar2 + 8);
                *(ushort *)(&DAT_00503e62 + iVar2 + 8) = uVar1 & 0xfff1 | 1;
                *(ushort *)(&DAT_00503e62 + iVar2 + 8) = uVar1 & 0xff11 | 0x301;
                uVar1 = *(ushort *)(&DAT_00503e62 + iVar3 + 8);
                *(ushort *)(&DAT_00503e62 + iVar3 + 8) = uVar1 & 0xfff1 | 1;
                *(ushort *)(&DAT_00503e62 + iVar3 + 8) = uVar1 & 0xff31 | 0x321;
              }
            }
            if ((local_24 <= DAT_00503e02 + -2) || (local_1c <= DAT_00503e00 + -2)) {
              iVar5 = local_18 << (DAT_00503e06 & 0x1f);
              iVar2 = local_20 + iVar5;
              iVar3 = DAT_00503e04 * 10 + iVar2;
              iVar4 = DAT_00503e04 * 10 + iVar2 + 10;
              if (((((((byte)((ushort)*(undefined2 *)(&DAT_00503e5a + local_20 + iVar5) >> 8) & 7)
                      == 1) &&
                    (((uVar1 = *(ushort *)(&DAT_00503e58 + iVar2 + 8), (uVar1 & 0xf) == 0 &&
                      (((byte)((ushort)*(undefined2 *)(&DAT_00503e58 + iVar3 + 2) >> 8) & 7) == 1))
                     && (uVar7 = *(ushort *)(&DAT_00503e58 + iVar3 + 8), (uVar7 & 0xf) == 0)))) &&
                   ((((byte)((ushort)*(undefined2 *)(&DAT_00503e58 + iVar4 + 2) >> 8) & 7) == 1 &&
                    (uVar8 = *(ushort *)(&DAT_00503e58 + iVar4 + 8), (uVar8 & 0xf) == 0)))) &&
                  ((uVar8 = uVar8 & 0x3e0, uVar8 == 0x20 || (uVar8 == 0x3c0)))) &&
                 ((((uVar1 & 0x3e0) == 0x40 || ((uVar1 & 0x3e0) == 0x3e0)) &&
                  ((uVar7 & 0x3e0) == 0x200)))) {
                *(ushort *)(&DAT_00503e58 + iVar2 + 8) = uVar1 & 0xfff1 | 1;
                *(ushort *)(&DAT_00503e58 + iVar2 + 8) = uVar1 & 0xff51 | 0x341;
                uVar1 = *(ushort *)(&DAT_00503e58 + iVar3 + 8);
                *(ushort *)(&DAT_00503e58 + iVar3 + 8) = uVar1 & 0xfff1 | 1;
                *(ushort *)(&DAT_00503e58 + iVar3 + 8) = uVar1 & 0xff71 | 0x361;
                uVar1 = *(ushort *)(&DAT_00503e58 + iVar4 + 8);
                *(ushort *)(&DAT_00503e58 + iVar4 + 8) = uVar1 & 0xfff1 | 1;
                *(ushort *)(&DAT_00503e58 + iVar4 + 8) = uVar1 & 0xff91 | 0x381;
              }
            }
            if ((0x13 < local_18) || (local_1c <= DAT_00503e00 + -2)) {
              iVar4 = local_18 << (DAT_00503e06 & 0x1f);
              iVar2 = local_20 + iVar4;
              iVar4 = local_20 + iVar4;
              iVar3 = DAT_00503e04 * -10 + iVar2;
              if ((((((byte)((ushort)*(undefined2 *)(&DAT_00503e58 + iVar4 + 2) >> 8) & 7) == 1) &&
                   (((uVar1 = *(ushort *)(&DAT_00503e58 + iVar4 + 8), (uVar1 & 0xf) == 0 &&
                     (((byte)((ushort)*(undefined2 *)(&DAT_00503e62 + iVar2 + 2) >> 8) & 7) == 1))
                    && (((&DAT_00503e62)[iVar2 + 8] & 0xf) == 0)))) &&
                  (((((byte)((ushort)*(undefined2 *)(&DAT_00503e62 + iVar3 + 2) >> 8) & 7) == 1 &&
                    (uVar7 = *(ushort *)(&DAT_00503e62 + iVar3 + 8), (uVar7 & 0xf) == 0)) &&
                   (((uVar1 & 0x3e0) == 0x20 || ((uVar1 & 0x3e0) == 0x3c0)))))) &&
                 (((uVar7 = uVar7 & 0x3e0, uVar7 == 0x40 || (uVar7 == 0x3e0)) &&
                  ((*(ushort *)(&DAT_00503e62 + iVar2 + 8) & 0x3e0) == 0x220)))) {
                *(ushort *)(&DAT_00503e58 + iVar4 + 8) = uVar1 & 0xfff1 | 1;
                *(ushort *)(&DAT_00503e58 + iVar4 + 8) = uVar1 & 0xffb1 | 0x3a1;
                uVar1 = *(ushort *)(&DAT_00503e62 + iVar2 + 8);
                *(ushort *)(&DAT_00503e62 + iVar2 + 8) = uVar1 & 0xfff1 | 1;
                *(ushort *)(&DAT_00503e62 + iVar2 + 8) = uVar1 & 0xffd1 | 0x3c1;
                uVar1 = *(ushort *)(&DAT_00503e62 + iVar3 + 8) & 0xfff1;
                *(ushort *)(&DAT_00503e62 + iVar3 + 8) = uVar1 | 1;
                *(ushort *)(&DAT_00503e62 + iVar3 + 8) = uVar1 | 0x3e1;
              }
            }
            local_20 = local_20 + 10;
            local_1c = local_1c + 1;
          } while (local_1c < DAT_00503e00);
        }
        local_18 = local_18 + 10;
        local_24 = local_24 + 1;
      } while (local_24 < DAT_00503e02);
    }
  }
  local_8 = 0xffffffff;
  FUN_004a94c3();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004a94c3 | FUN_004a94c3 | decompiled */
void FUN_004a94c3(void)

{
  FUN_004dfb90();
  return;
}

/* 004a94d0 | FUN_004a94d0 | decompiled */
void FUN_004a94d0(void)

{
  FUN_004d7980(0x59,FUN_004a9520,&LAB_004a9600,FUN_004a9620,FUN_004a9730,0,0xffffffff,0xffffffff,
               0xffffffff,0);
  FUN_004a9770(1);
  FUN_004d82a0();
  FUN_004d7f60();
  return;
}

/* 004a9520 | FUN_004a9520 | decompiled */
uint FUN_004a9520(short *param_1)

{
  uint uVar1;
  undefined1 local_60 [32];
  undefined1 local_40 [64];
  
  uVar1 = (int)*param_1 - 3;
  switch(*param_1) {
  case 3:
    if (*(int *)(param_1 + 2) == 1) {
      uVar1 = FUN_004d7d70();
      return uVar1 & 0xffff0000;
    }
    break;
  case 5:
    if (*(int *)(param_1 + 2) == 0x13) {
      uVar1 = FUN_004dd650();
      return uVar1 & 0xffff0000;
    }
    break;
  case 10:
    uVar1 = FUN_004c1250();
    return uVar1 & 0xffff0000;
  case 0xe:
    FUN_004d83d0(*(undefined4 *)(param_1 + 2));
    FUN_004d9c80(local_60,local_40);
    uVar1 = FUN_004c7a10(local_60,local_40,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8)
                        );
  }
  return uVar1 & 0xffff0000;
}

/* 004a9620 | FUN_004a9620 | decompiled */
void FUN_004a9620(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  
  cVar1 = FUN_004c10c0();
  if (cVar1 == '\0') {
    iVar2 = FUN_004dcee0(param_1,param_2,2);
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
      FUN_004ddfa0(3);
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
    FUN_004ddfa0(1);
  }
  return;
}

/* 004a9730 | FUN_004a9730 | decompiled */
void FUN_004a9730(short param_1)

{
  if (param_1 == 2) {
    FUN_004d7f00();
    return;
  }
  if (param_1 != 4) {
    if (param_1 != 6) {
      return;
    }
    FUN_004d82a0();
    FUN_004d7f60();
    return;
  }
  return;
}

/* 004a9770 | FUN_004a9770 | decompiled */
void FUN_004a9770(void)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined1 local_1c [4];
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  FUN_004df040(local_1c);
  uVar2 = FUN_004def30(0,0);
  FUN_004dd260(0xd,uVar2);
  puVar5 = &DAT_004f90b4;
  uVar2 = FUN_004def30(0xea,0);
  FUN_004dd260(2,uVar2,puVar5);
  iVar3 = (int)((local_18 - local_14) + (local_18 - local_14 >> 0x1f & 0xfffffU)) >> 0x14;
  iVar4 = (int)(local_18 + (local_18 >> 0x1f & 0xfffffU)) >> 0x14;
  uVar2 = FUN_004def30(0xeb,0);
  FUN_004dd260(8,uVar2,iVar3,iVar4);
  iVar3 = (int)((local_10 - local_c) + (local_10 - local_c >> 0x1f & 0xfffffU)) >> 0x14;
  iVar4 = (int)(local_10 + (local_10 >> 0x1f & 0xfffffU)) >> 0x14;
  uVar2 = FUN_004def30(0xeb,0);
  FUN_004dd260(9,uVar2,iVar3,iVar4);
  iVar3 = (int)((local_8 - local_4) + (local_8 - local_4 >> 0x1f & 0xfffffU)) >> 0x14;
  iVar4 = (int)(local_8 + (local_8 >> 0x1f & 0xfffffU)) >> 0x14;
  uVar2 = FUN_004def30(0xeb,0);
  FUN_004dd260(10,uVar2,iVar3,iVar4);
  uVar2 = FUN_004def30(0xec,0);
  FUN_004dd260(3,uVar2);
  uVar2 = FUN_004def30(0xec,1);
  FUN_004dd260(4,uVar2);
  uVar2 = FUN_004def30(0xec,2);
  FUN_004dd260(0xc,uVar2);
  sVar1 = FUN_004dd390();
  sVar1 = FUN_004dd3a0((int)sVar1);
  iVar3 = sVar1 + 1;
  uVar2 = FUN_004def30(0x14,0);
  FUN_004dd260(0xb,uVar2,iVar3);
  return;
}

/* 004a9910 | FUN_004a9910 | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004a9910(void)

{
  FUN_004e5d80();
  DAT_004ff038 = 0;
  _DAT_004ff034 = timeGetTime();
  FUN_004d7980(0x7b,FUN_004a9980,&LAB_004a9a10,FUN_004a9a20,FUN_004a9b30,&DAT_004a9b80,0xffffffff,
               0xffffffff,0xffffffff,0);
  FUN_004a9b90(1);
  FUN_004d82a0();
  FUN_004d7f60();
  return;
}

/* 004a9980 | FUN_004a9980 | decompiled */
uint FUN_004a9980(undefined2 *param_1)

{
  uint uVar1;
  
  switch(*param_1) {
  case 5:
    if (*(int *)(param_1 + 2) == 0x13) {
      uVar1 = FUN_004dd650();
      return uVar1 & 0xffff0000;
    }
    break;
  case 10:
    param_1 = (undefined2 *)((DAT_004ff038 + 1) / 10);
    DAT_004ff038 = (short)((DAT_004ff038 + 1) % 10);
    if (DAT_004ff038 == 0) {
      FUN_004a9b90(0);
      param_1 = (undefined2 *)FUN_004d7f60();
    }
  }
  return (uint)param_1 & 0xffff0000;
}

/* 004a9a20 | FUN_004a9a20 | decompiled */
void FUN_004a9a20(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_004dcee0(param_1,param_2,2);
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
    FUN_004ddfa0(1);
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
  FUN_004ddfa0(3);
  return;
}

/* 004a9b30 | FUN_004a9b30 | decompiled */
void FUN_004a9b30(undefined2 param_1)

{
  switch(param_1) {
  case 2:
    FUN_004d7f00();
    return;
  case 3:
    FUN_004e5d80();
    return;
  default:
    return;
  case 6:
    FUN_004d82a0();
    FUN_004d7f60();
    return;
  }
}

/* 004a9b90 | FUN_004a9b90 | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004a9b90(int param_1)

{
  short *psVar1;
  char cVar2;
  short sVar3;
  short sVar4;
  char *pcVar5;
  int iVar6;
  DWORD DVar7;
  uint uVar8;
  uint uVar9;
  char *pcVar10;
  char *pcVar11;
  undefined4 uVar12;
  char local_110 [16];
  char local_100 [256];
  
  if (param_1 != 0) {
    if (DAT_004ff028 == 1) {
      pcVar5 = (char *)FUN_004def30(0x161,0);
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
      pcVar11 = local_100;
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
      sVar3 = FUN_004dd3a0();
      iVar6 = (int)DAT_00587a18;
      if (sVar3 == DAT_00587a18) {
        uVar12 = 3;
      }
      else {
        uVar12 = 2;
      }
      pcVar5 = (char *)FUN_004def30(0x161,uVar12);
      sprintf(local_110,pcVar5,iVar6);
      uVar8 = 0xffffffff;
      pcVar5 = local_110;
      do {
        pcVar11 = pcVar5;
        if (uVar8 == 0) break;
        uVar8 = uVar8 - 1;
        pcVar11 = pcVar5 + 1;
        cVar2 = *pcVar5;
        pcVar5 = pcVar11;
      } while (cVar2 != '\0');
      uVar8 = ~uVar8;
      iVar6 = -1;
      pcVar5 = local_100;
      do {
        pcVar10 = pcVar5;
        if (iVar6 == 0) break;
        iVar6 = iVar6 + -1;
        pcVar10 = pcVar5 + 1;
        cVar2 = *pcVar5;
        pcVar5 = pcVar10;
      } while (cVar2 != '\0');
      pcVar5 = pcVar11 + -uVar8;
      pcVar11 = pcVar10 + -1;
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
    }
    else {
      pcVar5 = (char *)FUN_004def30(0x161,1);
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
      pcVar11 = local_100;
      for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
        *(undefined4 *)pcVar11 = *(undefined4 *)pcVar5;
        pcVar5 = pcVar5 + 4;
        pcVar11 = pcVar11 + 4;
      }
      sVar3 = 0;
      for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
        *pcVar11 = *pcVar5;
        pcVar5 = pcVar5 + 1;
        pcVar11 = pcVar11 + 1;
      }
      if (0 < DAT_004ff028) {
        do {
          iVar6 = (int)sVar3;
          sVar4 = FUN_004dd3a0();
          psVar1 = &DAT_00587a18 + iVar6;
          if ((sVar4 == *psVar1) && (DAT_004ff028 - iVar6 == 1)) {
            iVar6 = (int)*psVar1;
            uVar12 = 3;
LAB_004a9d2e:
            pcVar5 = (char *)FUN_004def30(0x161,uVar12);
            sprintf(local_110,pcVar5,iVar6);
          }
          else {
            sVar4 = FUN_004dd3a0();
            if ((sVar4 != *psVar1) && (DAT_004ff028 - iVar6 == 1)) {
              iVar6 = (int)*psVar1;
              uVar12 = 2;
              goto LAB_004a9d2e;
            }
            sVar4 = FUN_004dd3a0();
            if ((sVar4 == *psVar1) && (DAT_004ff028 - iVar6 != 1)) {
              iVar6 = (int)*psVar1;
              uVar12 = 5;
              goto LAB_004a9d2e;
            }
            sVar4 = FUN_004dd3a0();
            if ((sVar4 != *psVar1) && (DAT_004ff028 - iVar6 != 1)) {
              iVar6 = (int)*psVar1;
              uVar12 = 4;
              goto LAB_004a9d2e;
            }
          }
          uVar8 = 0xffffffff;
          pcVar5 = local_110;
          do {
            pcVar11 = pcVar5;
            if (uVar8 == 0) break;
            uVar8 = uVar8 - 1;
            pcVar11 = pcVar5 + 1;
            cVar2 = *pcVar5;
            pcVar5 = pcVar11;
          } while (cVar2 != '\0');
          uVar8 = ~uVar8;
          iVar6 = -1;
          pcVar5 = local_100;
          do {
            pcVar10 = pcVar5;
            if (iVar6 == 0) break;
            iVar6 = iVar6 + -1;
            pcVar10 = pcVar5 + 1;
            cVar2 = *pcVar5;
            pcVar5 = pcVar10;
          } while (cVar2 != '\0');
          sVar3 = sVar3 + 1;
          pcVar5 = pcVar11 + -uVar8;
          pcVar11 = pcVar10 + -1;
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
        } while (sVar3 < DAT_004ff028);
      }
    }
    FUN_004dd240(2,local_100);
    sVar3 = FUN_004dd3a0();
    if (sVar3 == 0) {
      uVar12 = 0;
    }
    else if (DAT_004ff02c == '\0') {
      uVar12 = 2;
    }
    else {
      uVar12 = 1;
    }
    uVar12 = FUN_004def30(0x162,uVar12);
    FUN_004dd240(3,uVar12);
  }
  DVar7 = timeGetTime();
  FUN_004e33f0((int)(DVar7 - _DAT_004ff034) / 1000,local_100);
  FUN_004dd240(4,local_100);
  return;
}

/* 004a9e10 | FUN_004a9e10 | decompiled */
void FUN_004a9e10(short param_1,undefined4 param_2,short param_3)

{
  int iVar1;
  char cVar2;
  short sVar3;
  ushort uVar4;
  short sVar5;
  uint unaff_ESI;
  uint uVar6;
  short sVar7;
  short local_10 [8];
  
  if (param_3 == -1) {
    param_3 = DAT_004ff010;
  }
  DAT_004ff010 = param_3;
  if (-1 < param_1) {
    if ((param_3 == 0) || (param_3 == 2)) {
      (&DAT_004ff018)[param_1] = 1;
      (&DAT_005879f8)[param_1] = param_2;
    }
    else {
      (&DAT_004ff020)[param_1] = 1;
      (&DAT_00587a28)[param_1] = param_2;
    }
  }
  sVar3 = FUN_004dd3a0();
  if (sVar3 == 0) {
    uVar4 = 1;
    sVar3 = FUN_004dd390();
    if (1 < sVar3) {
      do {
        sVar3 = 0;
        do {
          iVar1 = sVar3 * 0x1f8;
          if ((((byte)(&DAT_00536b33)[iVar1] == uVar4) && ((&DAT_00536c12)[sVar3 * 0xfc] == -1)) &&
             ((&DAT_00536b31)[iVar1] == '\0')) {
            if ((DAT_004ff010 == 0) || (DAT_004ff010 == 2)) {
              (&DAT_005879f8)[param_1] = DAT_005879f8;
            }
            else {
              (&DAT_00587a28)[param_1] = DAT_00587a28;
            }
            break;
          }
          sVar3 = sVar3 + 1;
        } while (sVar3 < 8);
        uVar4 = uVar4 + 1;
        sVar3 = FUN_004dd390();
      } while ((short)uVar4 < sVar3);
    }
    sVar7 = 0;
    sVar3 = FUN_004dd390();
    sVar5 = 0;
    if (0 < sVar3) {
      do {
        if ((DAT_004ff010 == 0) || (DAT_004ff010 == 2)) {
          cVar2 = (&DAT_004ff018)[sVar5];
        }
        else {
          cVar2 = (&DAT_004ff020)[sVar5];
        }
        if (cVar2 != '\0') {
          sVar7 = sVar7 + 1;
        }
        sVar5 = sVar5 + 1;
        sVar3 = FUN_004dd390();
      } while (sVar5 < sVar3);
    }
    sVar3 = FUN_004dd390();
    if (sVar3 <= sVar7) {
      uVar6 = unaff_ESI & 0xffff0000;
      sVar3 = FUN_004dd390();
      sVar5 = 1;
      if (1 < sVar3) {
        do {
          if ((DAT_004ff010 == 0) || (DAT_004ff010 == 2)) {
            if ((&DAT_005879f8)[sVar5] != DAT_005879f8) goto LAB_004a9fc5;
          }
          else if ((&DAT_00587a28)[sVar5] != DAT_00587a28) {
LAB_004a9fc5:
            sVar3 = (short)uVar6;
            uVar6 = CONCAT22((short)(uVar6 >> 0x10),sVar3 + 1);
            local_10[sVar3] = sVar5;
          }
          sVar5 = sVar5 + 1;
          sVar3 = FUN_004dd390();
        } while (sVar5 < sVar3);
      }
      if ((short)uVar6 < 1) {
        FUN_004baea0();
      }
      else {
        FUN_004baec0(uVar6,local_10);
      }
      FUN_004e3130(1,0,0);
    }
  }
  return;
}

/* 004aa020 | FUN_004aa020 | decompiled */
void FUN_004aa020(void)

{
  short sVar1;
  int iVar2;
  short sVar3;
  
  iVar2 = FUN_004d7ed0();
  if (iVar2 == 0x80) {
    FUN_004d7d70();
  }
  iVar2 = FUN_004d7ed0();
  if (iVar2 == 0xf) {
    FUN_004d7d70();
  }
  FUN_004d7eb0();
  sVar1 = DAT_004ff010;
  sVar3 = 0;
  do {
    if ((sVar1 == 0) || (sVar1 == 2)) {
      (&DAT_004ff018)[sVar3] = 0;
    }
    else {
      (&DAT_004ff020)[sVar3] = 0;
    }
    sVar3 = sVar3 + 1;
  } while (sVar3 < 8);
  DAT_004ff02c = 0;
  DAT_004ff030 = 0xffff;
  if (sVar1 == 0) {
    FUN_004397f0();
    if ((DAT_0053c38c._3_1_ & 0xf8) != 0) {
      FUN_004c0f70(DAT_0053c38c._3_1_ >> 3);
      return;
    }
  }
  else if (sVar1 == 1) {
    FUN_004c0f60(1);
  }
  return;
}

/* 004aa0e0 | FUN_004aa0e0 | decompiled */
void FUN_004aa0e0(short param_1,int param_2)

{
  short *psVar1;
  short sVar2;
  int iVar3;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  short sVar4;
  
  if (DAT_004ff7a0 != '\0') {
    iVar3 = FUN_004d7ed0();
    if (iVar3 == 0xf) {
      FUN_004d7d70();
    }
    sVar4 = 0;
    FUN_004d7eb0();
    DAT_004ff02c = 0;
    if (0 < param_1) {
      do {
        psVar1 = (short *)(sVar4 * 2 + param_2);
        (&DAT_00587a18)[sVar4] = *psVar1;
        sVar2 = FUN_004dd3a0();
        if (sVar2 == *psVar1) {
          DAT_004ff02c = 1;
        }
        sVar4 = sVar4 + 1;
      } while (sVar4 < param_1);
    }
    DAT_004ff028 = param_1;
    FUN_004a9910();
    sVar4 = FUN_004dd3a0();
    if (sVar4 == 0) {
      FUN_004aa2c0(0,(int)DAT_0054fe50,&DAT_0054fe52,DAT_0054fe50 * 0x1c);
      FUN_004aa2c0(1,(int)DAT_00537e2a,&DAT_00537e2c,DAT_00537e2a * 0xde);
      FUN_004aa2c0(2,0x28,&DAT_00556bb2,0x1cc0);
      FUN_004aa2c0(3,8,&DAT_0055edc4,0x80);
      FUN_004aa2c0(4,CONCAT22((short)((uint)(DAT_0055acb4 * 10) >> 0x10),DAT_0055acb4),&DAT_0055acb6
                   ,DAT_0055acb4 * 0x96);
      FUN_004aa2c0(5,CONCAT22(extraout_var,DAT_00558872),&DAT_00558874,DAT_00558872 * 0xb8);
      FUN_004aa2c0(6,8,&DAT_00536b30,0xfc0);
      FUN_004aa2c0(7,CONCAT22(extraout_var_00,DAT_0055cb72),&DAT_0055cb74,DAT_0055cb72 * 0xd8);
      FUN_004aa2c0(8,0x28,&DAT_0055f030,0xd70);
      FUN_004baf20();
      FUN_004e3130(1,0,1);
    }
  }
  return;
}

/* 004aa2c0 | FUN_004aa2c0 | decompiled */
void FUN_004aa2c0(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  
  bVar1 = false;
  do {
    iVar2 = param_4;
    if (0xff < param_4) {
      iVar2 = 0x100;
    }
    param_4 = param_4 - iVar2;
    FUN_004baf40(param_1,iVar2,param_2,param_3);
    FUN_004e3130(1,0,1);
    FUN_004a9b90(0);
    FUN_004d7f60();
    if (param_4 < 1) {
      bVar1 = true;
    }
    else {
      param_3 = param_3 + (short)iVar2;
    }
  } while (!bVar1);
  return;
}

/* 004aa330 | FUN_004aa330 | decompiled */
void FUN_004aa330(void)

{
  FUN_004aa020();
  FUN_00441290();
  return;
}

/* 004aa340 | FUN_004aa340 | decompiled */
void FUN_004aa340(short param_1,short param_2,undefined2 param_3,undefined4 *param_4)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  if (DAT_004ff02c != '\0') {
    if (param_1 != DAT_004ff030) {
      switch(param_1) {
      case 0:
        DAT_004ff03c = (undefined4 *)&DAT_0054fe52;
        DAT_0054fe50 = param_3;
        break;
      case 1:
        DAT_004ff03c = (undefined4 *)&DAT_00537e2c;
        DAT_00537e2a = param_3;
        break;
      case 2:
        DAT_004ff03c = (undefined4 *)&DAT_00556bb2;
        break;
      case 3:
        DAT_004ff03c = (undefined4 *)&DAT_0055edc4;
        break;
      case 4:
        DAT_004ff03c = (undefined4 *)&DAT_0055acb6;
        DAT_0055acb4 = param_3;
        break;
      case 5:
        DAT_004ff03c = (undefined4 *)&DAT_00558874;
        DAT_00558872 = param_3;
        break;
      case 6:
        DAT_004ff03c = (undefined4 *)&DAT_00536b30;
        break;
      case 7:
        DAT_004ff03c = (undefined4 *)&DAT_0055cb74;
        DAT_0055cb72 = param_3;
        break;
      case 8:
        DAT_004ff03c = (undefined4 *)&DAT_0055f030;
        break;
      case -1:
        goto switchD_004aa36a_caseD_ffff;
      }
      DAT_004ff030 = param_1;
    }
    if (DAT_004ff03c != (undefined4 *)0x0) {
      uVar1 = (uint)param_2;
      puVar3 = DAT_004ff03c;
      for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar3 = *param_4;
        param_4 = param_4 + 1;
        puVar3 = puVar3 + 1;
      }
      DAT_004ff03c = (undefined4 *)((int)DAT_004ff03c + uVar1);
      for (uVar1 = uVar1 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
        *(undefined1 *)puVar3 = *(undefined1 *)param_4;
        param_4 = (undefined4 *)((int)param_4 + 1);
        puVar3 = (undefined4 *)((int)puVar3 + 1);
      }
    }
  }
switchD_004aa36a_caseD_ffff:
  return;
}

/* 004aa460 | FUN_004aa460 | decompiled */
void FUN_004aa460(short param_1)

{
  int iVar1;
  
  if ((DAT_004ff010 == 0) || (DAT_004ff010 == 2)) {
    for (; param_1 < 7; param_1 = param_1 + 1) {
      iVar1 = (int)param_1;
      (&DAT_004ff018)[iVar1] = (&DAT_004ff019)[iVar1];
      (&DAT_005879f8)[iVar1] = *(undefined4 *)(&DAT_005879fc + iVar1 * 4);
    }
  }
  else {
    for (; param_1 < 7; param_1 = param_1 + 1) {
      (&DAT_004ff020)[param_1] = (&DAT_004ff021)[param_1];
      (&DAT_00587a28)[param_1] = (&DAT_00587a2c)[param_1];
    }
  }
  iVar1 = FUN_004d7ed0();
  if (iVar1 == 0x80) {
    FUN_004a9b90(1);
    FUN_004d82a0();
    FUN_004d7f60();
    FUN_004a9e10(0xffffffff,0,0xffffffff);
  }
  return;
}

/* 004aa520 | FUN_004aa520 | decompiled */
uint FUN_004aa520(void)

{
  short sVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  short sVar12;
  uint uVar13;
  uint *puVar14;
  uint *puVar15;
  uint local_14;
  undefined1 uStack_f;
  undefined1 uStack_e;
  undefined1 uStack_d;
  undefined1 local_c;
  undefined1 local_b;
  undefined1 local_6;
  undefined1 local_5;
  undefined1 local_4;
  undefined1 local_3;
  short local_2;
  
  uVar2 = FUN_004aa6d0(&DAT_00537e2c,DAT_00537e2a * 0xde);
  uVar3 = FUN_004aa6d0(&DAT_00556bb2,0x1cc0);
  uVar4 = FUN_004aa6d0(&DAT_0055edc4,0x80);
  uVar5 = FUN_004aa6d0(&DAT_0055acb6,DAT_0055acb4 * 0x96);
  uVar6 = FUN_004aa6d0(&DAT_00558874,DAT_00558872 * 0xb8);
  uVar7 = FUN_004aa6d0(&DAT_00536b30,0xfc0);
  uVar8 = FUN_004aa6d0(&DAT_0055cb74,DAT_0055cb72 * 0xd8);
  sVar12 = 0;
  uVar13 = 0;
  uVar9 = FUN_004aa6d0(&DAT_0055f030,0xd70);
  if (0 < DAT_0054fe50) {
    do {
      iVar10 = (int)sVar12;
      puVar14 = (uint *)(&DAT_0054fe52 + iVar10 * 0x1c);
      puVar15 = &local_14;
      for (iVar11 = 5; iVar11 != 0; iVar11 = iVar11 + -1) {
        *puVar15 = *puVar14;
        puVar14 = puVar14 + 1;
        puVar15 = puVar15 + 1;
      }
      local_6 = 0;
      local_5 = 0;
      local_4 = 0;
      local_3 = 0;
      uStack_f = 0;
      uStack_e = 0;
      uStack_d = 0;
      local_c = 0;
      local_b = 0;
      local_2 = ((byte)(((byte)((ushort)(&DAT_0054fe5e)[iVar10 * 0xe] >> 5) & 0xf) *
                        ((byte)(&DAT_0054fe5e)[iVar10 * 0xe] & 0x1f) *
                        (&DAT_0054fe52)[iVar10 * 0x1c] * (char)sVar12) & 0xfb) << 8;
      sVar1 = 0;
      do {
        iVar10 = (int)sVar1;
        sVar1 = sVar1 + 1;
        uVar13 = uVar13 ^ (&local_14)[iVar10];
      } while (sVar1 < 5);
      sVar12 = sVar12 + 1;
    } while (sVar12 < DAT_0054fe50);
  }
  return uVar2 ^ uVar3 ^ uVar4 ^ uVar5 ^ uVar6 ^ uVar7 ^ uVar8 ^ uVar9 ^ uVar13;
}

/* 004aa6d0 | FUN_004aa6d0 | decompiled */
uint FUN_004aa6d0(uint *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  iVar1 = (int)(param_2 + (param_2 >> 0x1f & 3U)) >> 2;
  if (0 < iVar1) {
    do {
      uVar2 = uVar2 ^ *param_1;
      param_1 = param_1 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return uVar2;
}

/* 004aa700 | FUN_004aa700 | decompiled */
void FUN_004aa700(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  DAT_00587a48 = param_4;
  FUN_004d7980(0x30,FUN_004aa780,FUN_004aa8e0,FUN_004aa960,FUN_004aaa70,&DAT_004aaab0,0xffffffff,
               0xffffffff,0xffffffff,0);
  FUN_004dd240(1,param_1);
  FUN_004dd300(3,param_2,param_3);
  FUN_004aaac0(1);
  FUN_004d82a0();
  FUN_004d7f60();
  return;
}

/* 004aa780 | FUN_004aa780 | decompiled */
uint FUN_004aa780(short *param_1)

{
  uint uVar1;
  undefined1 local_60 [32];
  undefined1 local_40 [64];
  
  uVar1 = (int)*param_1 - 3;
  switch(*param_1) {
  case 3:
    uVar1 = *(uint *)(param_1 + 2);
    if (uVar1 != 4) {
      if (uVar1 == 5) {
        FUN_004dd360(3);
        FUN_004aaac0(0);
        FUN_004d82a0();
        uVar1 = FUN_004d7f60();
        return uVar1 & 0xffff0000;
      }
      if (uVar1 != 6) {
        return uVar1 & 0xffff0000;
      }
      FUN_004dd330(3);
      FUN_004aaac0(0);
      FUN_004d82a0();
      uVar1 = FUN_004d7f60();
      return uVar1 & 0xffff0000;
    }
    uVar1 = FUN_004d7d70();
    if (DAT_00587a48 != (code *)0x0) {
      uVar1 = (*DAT_00587a48)();
      return uVar1 & 0xffff0000;
    }
    break;
  case 5:
    if (*(int *)(param_1 + 2) == 0x13) {
      uVar1 = FUN_004dd650();
      return uVar1 & 0xffff0000;
    }
    break;
  case 10:
    uVar1 = FUN_004c1250();
    return uVar1 & 0xffff0000;
  case 0xe:
    FUN_004d83d0(*(undefined4 *)(param_1 + 2));
    FUN_004d9c80(local_60,local_40);
    uVar1 = FUN_004c7a10(local_60,local_40,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8)
                        );
  }
  return uVar1 & 0xffff0000;
}

/* 004aa8e0 | FUN_004aa8e0 | decompiled */
void FUN_004aa8e0(void)

{
  int iVar1;
  short sVar2;
  short sVar3;
  undefined4 uVar4;
  
  sVar2 = 0;
  sVar3 = 0;
  iVar1 = FUN_004d83d0(3);
  if (iVar1 != 0) {
    sVar3 = *(short *)(iVar1 + 0x40);
    sVar2 = *(short *)(iVar1 + 0x42);
  }
  if ((sVar2 < 1) || (sVar3 < 1)) {
    uVar4 = 2;
  }
  else {
    uVar4 = 0;
  }
  FUN_004dcec0(5,uVar4);
  if ((sVar2 < 1) || (sVar2 + -1 <= (int)sVar3)) {
    uVar4 = 2;
  }
  else {
    uVar4 = 0;
  }
  FUN_004dcec0(6,uVar4);
  FUN_004dcec0(4,0);
  FUN_004d7f60();
  return;
}

/* 004aa960 | FUN_004aa960 | decompiled */
void FUN_004aa960(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  
  cVar1 = FUN_004c10c0();
  if (cVar1 == '\0') {
    iVar2 = FUN_004dcee0(param_1,param_2,2);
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
      FUN_004ddfa0(3);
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
    FUN_004ddfa0(1);
  }
  return;
}

/* 004aaa70 | FUN_004aaa70 | decompiled */
void FUN_004aaa70(short param_1)

{
  if (param_1 == 2) {
    FUN_004d7f00();
    return;
  }
  if (param_1 != 4) {
    if (param_1 != 6) {
      return;
    }
    FUN_004d82a0();
    FUN_004d7f60();
    return;
  }
  return;
}

/* 004aaac0 | FUN_004aaac0 | decompiled */
void FUN_004aaac0(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  short sVar4;
  short sVar5;
  
  sVar4 = 0;
  sVar5 = 0;
  iVar1 = FUN_004d83d0(3);
  if (iVar1 != 0) {
    sVar5 = *(short *)(iVar1 + 0x40);
    sVar4 = *(short *)(iVar1 + 0x42);
  }
  iVar1 = (int)sVar4;
  iVar2 = sVar5 + 1;
  uVar3 = FUN_004def30(9,0);
  FUN_004dd260(2,uVar3,iVar2,iVar1);
  FUN_004d7f60();
  return;
}

/* 004aab10 | FUN_004aab10 | decompiled */
void FUN_004aab10(void)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  if (((DAT_004ff050 != '\0') && (sVar1 = FUN_004dd390(), sVar1 < 2)) &&
     (iVar2 = FUN_004ddb30(s_INTRO_INI_004ff064), iVar2 == 0)) {
    DAT_004ff050 = '\0';
    FUN_00417280(s_DLINTRO_SMK_004ff058,0x15,0x97,0xffffffff,0xffffffff,0);
  }
  DAT_004fa308 = 0;
  FUN_004e5d80();
  DAT_004fb698._0_1_ = 0;
  DAT_00503dec = 0;
  FUN_004463a0(0,0xffffffff,0);
  FUN_00425270();
  FUN_00408ff0();
  FUN_004b37e0();
  FUN_00489740();
  if (DAT_00500be8 == 800) {
    FUN_004ec110(0x8a,800,600);
    uVar5 = 0x3c;
    uVar3 = 0x50;
  }
  else {
    if (DAT_00500be8 != 0x400) goto LAB_004aabf7;
    FUN_004ec110(0x8b,0x400,0x300);
    uVar5 = 0x90;
    uVar3 = 0xc0;
  }
  FUN_004ec0b0(uVar3,uVar5);
LAB_004aabf7:
  FUN_004d7890(1,&LAB_004aad50,&LAB_004ab380,FUN_004ab470,FUN_004ab580,0,0xffffffff);
  FUN_004ab600(1,0,0);
  FUN_004d82a0();
  FUN_004d7f60();
  FUN_004dd000(0x11,(int)DAT_004ff040);
  uVar3 = FUN_004def30(1,0);
  FUN_004dd240(0x13,uVar3);
  iVar2 = FUN_004ddb30(s_INTRO_INI_004ff064);
  FUN_004dd000(0x14,iVar2 == 0);
  FUN_004dd880(0x19,DAT_004ff044);
  FUN_004dd000(0x16,(int)DAT_004ff048);
  FUN_004dd000(0x17,(int)DAT_004ff04c);
  FUN_004d82a0();
  FUN_004d7f60();
  if (DAT_0056944a != '\0') {
    DAT_004ff054 = 1;
    FUN_004abc00();
    return;
  }
  if (DAT_004ff054 == '\0') {
    sVar1 = FUN_004dd390();
    if (1 < sVar1) {
      uVar8 = 0;
      uVar7 = 0;
      uVar4 = (uint)(ushort)(DAT_004fb6c0 * 10);
      uVar6 = 1;
      uVar3 = FUN_004def30(0x25,0);
      uVar5 = FUN_004def30(0x1cd,0);
      FUN_0048bbd0(uVar5,uVar3,uVar4,uVar6,uVar7,uVar8);
    }
    FUN_00401cb0();
    DAT_004ff054 = 1;
    FUN_004abc00();
    return;
  }
  DAT_005693d8 = 0;
  return;
}

/* 004ab25b | FUN_004ab25b | decompiled */
void FUN_004ab25b(void)

{
  FUN_004e0030();
  return;
}

/* 004ab470 | FUN_004ab470 | decompiled */
void FUN_004ab470(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_004dcee0(param_1,param_2,2);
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
    FUN_004ddfa0(1);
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
  FUN_004ddfa0(3);
  return;
}

/* 004ab580 | FUN_004ab580 | decompiled */
void FUN_004ab580(undefined2 param_1)

{
  int iVar1;
  
  switch(param_1) {
  case 1:
    FUN_004e94d0(s_WAR3_PAL_004fb700,0);
    return;
  default:
    return;
  case 4:
    FUN_004e94d0(s_WAR3_PAL_004fb700,0);
    return;
  case 6:
    break;
  }
  iVar1 = FUN_004d7ed0();
  if (iVar1 == 1) {
    FUN_004ab600(0,0,0);
  }
  FUN_004d82a0();
  FUN_004d7f60();
  return;
}

/* 004ab600 | FUN_004ab600 | decompiled */
void FUN_004ab600(int param_1,int param_2,int param_3)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  
  if (param_1 != 0) {
    uVar2 = FUN_004def30(0x1c7,0);
    FUN_004dd240(8,uVar2);
    uVar2 = FUN_004def30(0x1c7,1);
    FUN_004dd240(9,uVar2);
    uVar2 = FUN_004def30(0x1c7,2);
    FUN_004dd240(10,uVar2);
    uVar2 = FUN_004def30(0x1c7,3);
    FUN_004dd240(0xb,uVar2);
    uVar2 = FUN_004def30(0x1c7,4);
    FUN_004dd240(0xc,uVar2);
    uVar2 = FUN_004def30(0x1c7,5);
    FUN_004dd240(0xd,uVar2);
    uVar2 = FUN_004def30(0x1c7,6);
    FUN_004dd240(0xe,uVar2);
  }
  if ((char)DAT_005694d0 == '\0') {
    FUN_004dd240(0x1b,&DAT_004f90bc);
    FUN_004dd240(0x1c,&DAT_004f90bc);
    FUN_004dd240(0x1d,&DAT_004f90bc);
    puVar3 = &DAT_004f90bc;
  }
  else {
    uVar2 = FUN_004def30(0x1d0,0);
    FUN_004dd240(0x1b,uVar2);
    uVar2 = FUN_004def30(0x1d0,1);
    FUN_004dd240(0x1c,uVar2);
    uVar2 = FUN_004def30(0x1d0,2);
    FUN_004dd240(0x1d,uVar2);
    puVar3 = (undefined4 *)FUN_004def30(0x1d0,3);
  }
  FUN_004dd240(0x1e,puVar3);
  sVar1 = FUN_004dd390();
  if (sVar1 < 2) {
    FUN_004dd260(0xf,&DAT_004f90bc);
  }
  else {
    sVar1 = FUN_004dd390();
    sVar1 = FUN_004dd3a0((int)sVar1);
    iVar4 = sVar1 + 1;
    uVar2 = FUN_004def30(0x14,0);
    FUN_004dd260(0xf,uVar2,iVar4);
  }
  FUN_004dd260(0x15,&DAT_004f90b4);
  if ((-1 < param_2) && (-1 < param_3)) {
    iVar4 = FUN_004dcee0(param_2,param_3,2);
    if (iVar4 == 1) {
      uVar2 = 0x90;
    }
    else {
      uVar2 = 0x8c;
    }
    FUN_004dd2b0(8,uVar2,0,0);
    if (iVar4 == 2) {
      uVar2 = 0x90;
    }
    else {
      uVar2 = 0x8c;
    }
    FUN_004dd2b0(9,uVar2,0,0);
    if (iVar4 == 3) {
      uVar2 = 0x90;
    }
    else {
      uVar2 = 0x8c;
    }
    FUN_004dd2b0(10,uVar2,0,0);
    if (iVar4 == 4) {
      uVar2 = 0x90;
    }
    else {
      uVar2 = 0x8c;
    }
    FUN_004dd2b0(0xb,uVar2,0,0);
    if (iVar4 == 5) {
      uVar2 = 0x90;
    }
    else {
      uVar2 = 0x8c;
    }
    FUN_004dd2b0(0xc,uVar2,0,0);
    if (iVar4 == 6) {
      uVar2 = 0x90;
    }
    else {
      uVar2 = 0x8c;
    }
    FUN_004dd2b0(0xd,uVar2,0,0);
    if (iVar4 == 7) {
      uVar2 = 0x90;
    }
    else {
      uVar2 = 0x8c;
    }
    FUN_004dd2b0(0xe,uVar2,0,0);
  }
  if (DAT_004ff044 == 0) {
    uVar2 = FUN_004def30(0x1cf,0);
    FUN_004dd240(0x1a,uVar2);
  }
  else if (DAT_004ff044 < 0x22) {
    if (DAT_004ff044 == 1) {
      uVar5 = 1;
      uVar2 = 2;
    }
    else {
      uVar5 = (uint)DAT_004ff044;
      uVar2 = 3;
    }
    uVar2 = FUN_004def30(0x1cf,uVar2);
    FUN_004dd260(0x1a,uVar2,uVar5);
  }
  else {
    uVar2 = FUN_004def30(0x1cf,1);
    FUN_004dd240(0x1a,uVar2);
  }
  FUN_004d7f60();
  return;
}

/* 004ab960 | FUN_004ab960 | decompiled */
void FUN_004ab960(short param_1)

{
  short sVar1;
  
  sVar1 = FUN_004dd3a0();
  if (sVar1 == param_1) {
    FUN_004df2f0();
    FUN_004de910(0);
  }
  return;
}

/* 004ab990 | FUN_004ab990 | decompiled */
void FUN_004ab990(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  undefined4 *unaff_FS_OFFSET;
  char *pcVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004abaf1;
  *unaff_FS_OFFSET = &local_10;
  DAT_00560c22 = 1;
  uVar4 = 0xffffffff;
  DAT_00561ecc = 0;
  DAT_00560774 = 0;
  pcVar7 = s_TUTORIAL_004ff088;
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
  pcVar6 = (char *)&DAT_004fb688;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar6 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    pcVar6 = pcVar6 + 4;
  }
  uVar9 = 0;
  uVar8 = 0;
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar6 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar6 = pcVar6 + 1;
  }
  pcVar7 = s_TUTORIAL_TXT_004ff078;
  uVar2 = FUN_004def30(0x145,6);
  FUN_00495a20(uVar2,pcVar7,uVar8,uVar9);
  FUN_004dfb60();
  local_8 = 0;
  iVar3 = FUN_004dfbd0(s_OPT_DAT_004ff070,1,1);
  if (iVar3 != 0) {
    FUN_004dfd20(&DAT_0053c38c,0x2a);
    FUN_004dfdc0();
  }
  DAT_00560c23 = 0;
  DAT_00560c24 = DAT_00560c24 & 0x80;
  FUN_0046fda0();
  FUN_0046e840();
  FUN_004b8e60();
  local_8 = 0xffffffff;
  FUN_004abafb();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004abafb | FUN_004abafb | decompiled */
void FUN_004abafb(void)

{
  FUN_004dfb90();
  return;
}

/* 004abb10 | FUN_004abb10 | decompiled */
void FUN_004abb10(short param_1)

{
  DAT_004ff040 = (undefined1)param_1;
  FUN_004dd000(0x11,(int)param_1);
  FUN_004d82a0();
  FUN_004d7f60();
  return;
}

/* 004abb40 | FUN_004abb40 | decompiled */
void FUN_004abb40(short param_1)

{
  short sVar1;
  int iVar2;
  
  DAT_004ff044 = (undefined1)param_1;
  iVar2 = FUN_004d7ed0();
  if (iVar2 == 1) {
    sVar1 = FUN_004dd8a0(0x19);
    if (sVar1 != param_1) {
      FUN_004dd880(0x19,param_1);
    }
    FUN_004ab600(0,0xffffffff,0xffffffff);
  }
  FUN_004d82a0();
  FUN_004d7f60();
  return;
}

/* 004abba0 | FUN_004abba0 | decompiled */
void FUN_004abba0(short param_1)

{
  DAT_004ff04c = (undefined1)param_1;
  FUN_004dd000(0x17,(int)param_1);
  FUN_004d82a0();
  FUN_004d7f60();
  return;
}

/* 004abbd0 | FUN_004abbd0 | decompiled */
void FUN_004abbd0(short param_1)

{
  DAT_004ff048 = (undefined1)param_1;
  FUN_004dd000(0x16,(int)param_1);
  FUN_004d82a0();
  FUN_004d7f60();
  return;
}

/* 004abc00 | FUN_004abc00 | decompiled */
void FUN_004abc00(void)

{
  short sVar1;
  
  sVar1 = FUN_004dd3a0();
  if (sVar1 == 0) {
    sVar1 = FUN_004dd390();
    if (1 < sVar1) {
      FUN_004bb560(&DAT_005694d0);
      FUN_004e3130(1,0,1);
    }
    if (DAT_005693d8 != '\0') {
      FUN_004babd0((short)DAT_0056940c);
      FUN_004e3130(1,0,1);
      FUN_004bac00((short)DAT_0056940b);
      FUN_004e3130(1,0,1);
      if ((DAT_005693d8 != '\0') && (DAT_005693d9 != '\0')) {
        if (DAT_005693da != '\0') {
          FUN_004b9ec0();
          FUN_004e3130(1,0,1);
          return;
        }
        if (DAT_005693db != '\0') {
          FUN_004ba3f0(&DAT_005693dc,0);
          FUN_004e3130(1,0,1);
        }
      }
    }
  }
  return;
}

/* 004abce0 | FUN_004abce0 | decompiled */
void FUN_004abce0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_005694d0;
  for (iVar1 = 0x2e; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_1;
    param_1 = param_1 + 1;
    puVar2 = puVar2 + 1;
  }
  iVar1 = FUN_004d7ed0();
  if (iVar1 == 1) {
    FUN_004ab600(0,0,0);
    FUN_004d82a0();
    FUN_004d7f60();
  }
  return;
}

/* 004abd30 | FUN_004abd30 | decompiled */
void FUN_004abd30(void)

{
  ushort uVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  short sVar6;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined2 local_8 [4];
  
  iVar7 = (int)DAT_00537ce8;
  FUN_004a2170();
  iVar3 = iVar7 * 0x10;
  sVar6 = *(short *)(&DAT_0055edd2 + iVar3);
  if (sVar6 == 3) {
    sVar6 = 0;
  }
  uVar4 = CONCAT22(extraout_var,sVar6);
  if (sVar6 == 4) {
    uVar4 = CONCAT22(extraout_var,1);
  }
  if ((short)uVar4 == 5) {
    uVar4 = CONCAT22((short)((uint)uVar4 >> 0x10),2);
  }
  DAT_00587a78 = *(short *)(&DAT_0055edc6 + iVar3);
  sVar6 = 0;
  uVar1 = (&DAT_0054fe62)[DAT_00587a78 * 0xe];
  DAT_00587a80 = 0;
  DAT_00587a68 = 0;
  do {
    DAT_00587a7c = (undefined2)uVar4;
    iVar3 = (int)sVar6;
    cVar2 = FUN_00462570(CONCAT22((short)((uint)uVar4 >> 0x10),DAT_00587a78),uVar4,
                         &DAT_00587a50 + iVar3 * 4,local_8,sVar6);
    uVar4 = CONCAT22(extraout_var_00,DAT_00587a7c);
    if (cVar2 == '\0') break;
    DAT_00587a68 = DAT_00587a68 + 1;
    sVar6 = sVar6 + 1;
    local_8[iVar3] = (&DAT_00587a50)[iVar3 * 4];
  } while (sVar6 < 3);
  if (DAT_00587a68 < 1) {
    uVar11 = 0;
    uVar10 = 0;
    uVar9 = 0;
    uVar8 = 0;
    uVar4 = FUN_004def30(0x56,1);
    uVar5 = FUN_004def30(0x56,0);
    FUN_0048bbd0(uVar5,uVar4,uVar8,uVar9,uVar10,uVar11);
    return;
  }
  FUN_004dd440(0x2e,&DAT_00545299 +
                    (uint)(((&DAT_00556bb2)[(short)((uVar1 & 0x3f00) >> 8) * 0xb8] & 0x20) >> 5) * 9
                    + ((uint)((byte)(&DAT_00556bb2)[(short)((uVar1 & 0x3f00) >> 8) * 0xb8] >> 6) +
                      iVar7 * 4) * 0x564,4);
  FUN_004d7980(0x2a,FUN_004abf10,FUN_004ac070,FUN_004ac0c0,FUN_004ac1d0,FUN_004ac230,0xffffffff,
               0xffffffff,0xffffffff,0);
  FUN_004ac250(1);
  FUN_004d82a0();
  FUN_004d7f60();
  FUN_004463a0(7,0xffffffff,0);
  return;
}

/* 004abf10 | FUN_004abf10 | decompiled */
uint FUN_004abf10(short *param_1)

{
  int iVar1;
  uint uVar2;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 local_68 [3];
  undefined2 local_62;
  undefined1 local_60 [32];
  undefined1 local_40 [64];
  
  uVar2 = (int)*param_1 - 3;
  switch(*param_1) {
  case 3:
    iVar1 = *(int *)(param_1 + 2);
    if (7 < iVar1) {
      if (iVar1 < 0xb) {
        FUN_004d7d70();
        FUN_004b9b40(CONCAT22(extraout_var,DAT_00587a78),
                     &DAT_00587a50 + (short)((short)iVar1 + -8) * 4);
        uVar2 = FUN_004463a0(1,0xffffffff,0);
        return uVar2 & 0xffff0000;
      }
      if (iVar1 != 0xb) {
        return uVar2 & 0xffff0000;
      }
      FUN_004d7d70();
      local_62 = DAT_00587a7c;
      local_68[0] = 0;
      FUN_004b9b40(CONCAT22(extraout_var_00,DAT_00587a78),local_68);
      uVar2 = FUN_004463a0(1,0xffffffff,0);
      return uVar2 & 0xffff0000;
    }
    break;
  case 5:
    if (*(int *)(param_1 + 2) == 0x13) {
      uVar2 = FUN_004dd650();
      return uVar2 & 0xffff0000;
    }
    break;
  case 10:
    uVar2 = FUN_004c1250();
    return uVar2 & 0xffff0000;
  case 0xe:
    FUN_004d83d0(*(undefined4 *)(param_1 + 2));
    FUN_004d9c80(local_60,local_40);
    uVar2 = FUN_004c7a10(local_60,local_40,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8)
                        );
  }
  return uVar2 & 0xffff0000;
}

/* 004ac070 | FUN_004ac070 | decompiled */
void FUN_004ac070(void)

{
  int iVar1;
  short sVar2;
  undefined4 uVar3;
  
  sVar2 = 0;
  FUN_004dcec0(0xb,0);
  do {
    if (sVar2 < DAT_00587a68) {
      uVar3 = 0;
    }
    else {
      uVar3 = 2;
    }
    iVar1 = (int)sVar2;
    sVar2 = sVar2 + 1;
    FUN_004dcec0(iVar1 + 8,uVar3);
  } while (sVar2 < 3);
  FUN_004d7f60();
  return;
}

/* 004ac0c0 | FUN_004ac0c0 | decompiled */
void FUN_004ac0c0(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  
  cVar1 = FUN_004c10c0();
  if (cVar1 == '\0') {
    iVar2 = FUN_004dcee0(param_1,param_2,2);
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
      FUN_004ddfa0(3);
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
    FUN_004ddfa0(1);
  }
  return;
}

/* 004ac1d0 | FUN_004ac1d0 | decompiled */
void FUN_004ac1d0(short param_1)

{
  if (param_1 == 2) {
    FUN_004d7f00();
    return;
  }
  if (param_1 != 4) {
    if (param_1 != 6) {
      return;
    }
    if (DAT_00587a80 != '\0') {
      FUN_004acc10(DAT_00587a6c,DAT_00587a70,DAT_00587a74);
    }
    FUN_004d82a0();
    FUN_004d7f60();
    return;
  }
  return;
}

/* 004ac230 | FUN_004ac230 | decompiled */
void FUN_004ac230(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 == 2) {
    FUN_004bbf20(0x3f,param_2,param_3);
  }
  return;
}

/* 004ac250 | FUN_004ac250 | decompiled */
void FUN_004ac250(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined2 extraout_var;
  uint uVar4;
  uint uVar5;
  undefined2 extraout_var_00;
  short sVar6;
  char *pcVar7;
  char *pcVar8;
  undefined1 *puVar9;
  char local_50 [80];
  
  if (param_1 != 0) {
    puVar9 = &DAT_00556bb4 +
             (uint)(((&DAT_0054fe62)[*(short *)(&DAT_0055edc6 + DAT_00537ce8 * 0x10) * 0xe] & 0x3f00
                    ) >> 8) * 0xb8;
    sVar6 = 0;
    uVar2 = FUN_004def30(0x55,0);
    FUN_004dd260(4,uVar2,puVar9);
    uVar2 = CONCAT22(extraout_var,DAT_00587a7c);
    do {
      if (sVar6 < DAT_00587a68) {
        FUN_00463d80(uVar2,&DAT_00587a50 + sVar6 * 4,local_50);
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
      iVar3 = (int)sVar6;
      sVar6 = sVar6 + 1;
      FUN_004dd240(iVar3 + 5,local_50);
      uVar2 = CONCAT22(extraout_var_00,DAT_00587a7c);
    } while (sVar6 < 3);
  }
  return;
}

/* 004ac340 | FUN_004ac340 | decompiled */
void FUN_004ac340(short param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  char cVar2;
  short sVar3;
  int iVar4;
  undefined2 extraout_var;
  undefined2 uVar7;
  char *pcVar5;
  int iVar6;
  uint uVar8;
  undefined2 extraout_var_00;
  int iVar9;
  undefined2 extraout_var_01;
  undefined2 extraout_var_02;
  ushort uVar10;
  undefined2 extraout_var_03;
  undefined2 extraout_var_04;
  undefined *puVar11;
  undefined4 unaff_EBP;
  undefined2 uVar12;
  undefined4 uVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  undefined4 uVar16;
  char local_90 [128];
  undefined1 local_10 [16];
  
  bVar1 = false;
  iVar4 = (int)param_1;
  iVar6 = iVar4 * 0x1c;
  uVar8 = (uint)(((&DAT_0054fe5e)[iVar4 * 0xe] & 0x1e0) >> 5);
  if (((&DAT_00536c12)[uVar8 * 0xfc] == -1) && ((int)DAT_00560b20 == uVar8)) {
    bVar1 = true;
  }
  uVar7 = (undefined2)((uint)unaff_EBP >> 0x10);
  if ((param_3._2_2_ == 0) || (param_3._2_2_ == 3)) {
    uVar13 = CONCAT22(uVar7,DAT_005694f2);
  }
  else if (param_3._2_2_ == 1) {
    uVar13 = CONCAT22(uVar7,DAT_005694f4);
  }
  else {
    uVar13 = CONCAT22(uVar7,DAT_005694f6);
  }
  cVar2 = getHeroPower(param_1,0x39,local_10);
  if ((cVar2 != '\0') ||
     (sVar3 = FUN_00409fb0(param_1,CONCAT22(extraout_var_00,*(undefined2 *)(&DAT_0054fe52 + iVar6)),
                           *(undefined2 *)(&DAT_0054fe54 + iVar6),0x39), sVar3 != 0)) {
    uVar13 = CONCAT22((short)((uint)uVar13 >> 0x10),(short)uVar13 * 2);
  }
  FUN_00452580(param_1,uVar13);
  uVar8 = CONCAT22(extraout_var,(&DAT_0054fe62)[iVar4 * 0xe]) & 0xffff3f00;
  uVar7 = (undefined2)(uVar8 >> 0x10);
  uVar12 = (undefined2)((uint)uVar13 >> 0x10);
  iVar9 = (uVar8 >> 8 & 0xff) * 0xb8;
  uVar8 = CONCAT22(uVar7,(&DAT_0054fe5e)[iVar4 * 0xe]) & 0xffff01e0;
  FUN_00498910(4,CONCAT22((short)(uVar8 >> 0x10),(ushort)uVar8 >> 5),0,&DAT_00556bb4 + iVar9,
               CONCAT22(uVar12,*(undefined2 *)(&DAT_0054fe52 + iVar6)),
               *(undefined2 *)(&DAT_0054fe54 + iVar6),
               CONCAT22(uVar7,*(undefined2 *)(&DAT_00556c68 + iVar9)));
  uVar8 = CONCAT22((short)((uint)(&DAT_00556bb4 +
                                 (uint)(((&DAT_0054fe62)[iVar4 * 0xe] & 0x3f00) >> 8) * 0xb8) >>
                          0x10),(&DAT_0054fe5e)[iVar4 * 0xe]) & 0xffff01e0;
  FUN_004a0400(4,CONCAT22((short)(uVar8 >> 0x10),(ushort)uVar8 >> 5),0,
               &DAT_00556bb4 + (uint)(((&DAT_0054fe62)[iVar4 * 0xe] & 0x3f00) >> 8) * 0xb8,
               CONCAT22(uVar12,*(undefined2 *)(&DAT_0054fe52 + iVar6)),
               CONCAT22(extraout_var_01,*(undefined2 *)(&DAT_0054fe54 + iVar6)));
  if ((ushort)param_2 < 9) {
    sVar3 = (short)(ushort)param_2 >> 0xf;
    switch((ushort)param_2) {
    case 0:
      goto switchD_004ac4c9_caseD_0;
    case 1:
      uVar8 = CONCAT22(sVar3,(&DAT_0054fe5e)[iVar4 * 0xe]) & 0xffff01e0;
      FUN_0043fd60(CONCAT22((short)(uVar8 >> 0x10),(ushort)uVar8 >> 5),
                   CONCAT22(uVar12,(short)param_3));
      if ((&DAT_00536c12)[(uint)(((&DAT_0054fe5e)[iVar4 * 0xe] & 0x1e0) >> 5) * 0xfc] == -1) {
        uVar13 = FUN_0043ff50((int)(short)param_3);
        puVar15 = &DAT_00556bb4 + (uint)(((&DAT_0054fe62)[iVar4 * 0xe] & 0x3f00) >> 8) * 0xb8;
        pcVar5 = (char *)FUN_004def30(0x5f,0);
        sprintf(local_90,pcVar5,puVar15,uVar13);
        if (bVar1) {
          uVar16 = 0x28;
          uVar13 = FUN_004def30(0x6a,0);
          FUN_004c2790(uVar13,uVar16);
          goto LAB_004acb6d;
        }
      }
      break;
    case 2:
      uVar8 = CONCAT22(sVar3,(&DAT_0054fe5e)[iVar4 * 0xe]) & 0xffff01e0;
      msgProdArmyXY(CONCAT22((short)(uVar8 >> 0x10),(ushort)uVar8 >> 5),
                    CONCAT22(extraout_var_02,*(undefined2 *)(&DAT_0054fe52 + iVar6)),
                    CONCAT22(sVar3,*(undefined2 *)(&DAT_0054fe54 + iVar6)),param_2._2_2_,
                    CONCAT22(uVar12,(short)param_3),0,0);
      uVar8 = (uint)(((&DAT_0054fe5e)[iVar4 * 0xe] & 0x1e0) >> 5);
      if ((&DAT_00536c12)[uVar8 * 0xfc] == -1) {
        puVar15 = &DAT_00556bb4 + (uint)(((&DAT_0054fe62)[iVar4 * 0xe] & 0x3f00) >> 8) * 0xb8;
        iVar6 = (int)(short)param_3;
        puVar11 = &DAT_0053c410 + (uVar8 * 0x10 + (int)param_2._2_2_) * 0xfc;
        pcVar5 = (char *)FUN_004def30(0x61,0);
        sprintf(local_90,pcVar5,iVar6,puVar11,puVar15);
        if (bVar1) {
          uVar16 = 0x28;
          uVar13 = FUN_004def30(0x6a,0);
          FUN_004c2790(uVar13,uVar16);
          FUN_004c2790(local_90,0x37);
          uVar8 = CONCAT22(extraout_var_03,(&DAT_0054fe5e)[iVar4 * 0xe]) & 0xffff01e0;
          uVar10 = (ushort)uVar8 >> 5;
          if ((&DAT_0056ea90)[(uint)uVar10 * 0x278] != 0) {
            FUN_00485610(CONCAT22((short)(uVar8 >> 0x10),uVar10),
                         (&DAT_0056ea90)[(uint)uVar10 * 0x278],1,0,1,0);
            FUN_004d82a0();
            FUN_004d7f60();
          }
        }
      }
      break;
    case 3:
      uVar8 = CONCAT22(sVar3,(&DAT_0054fe5e)[iVar4 * 0xe]) & 0xffff01e0;
      msgProdArmyXY(CONCAT22((short)(uVar8 >> 0x10),(ushort)uVar8 >> 5),
                    CONCAT22(extraout_var_02,*(undefined2 *)(&DAT_0054fe52 + iVar6)),
                    CONCAT22(sVar3,*(undefined2 *)(&DAT_0054fe54 + iVar6)),param_2._2_2_,
                    CONCAT22(uVar12,(short)param_3),0,0);
      uVar8 = (uint)(((&DAT_0054fe5e)[iVar4 * 0xe] & 0x1e0) >> 5);
      if ((&DAT_00536c12)[uVar8 * 0xfc] == -1) {
        puVar15 = &DAT_00556bb4 + (uint)(((&DAT_0054fe62)[iVar4 * 0xe] & 0x3f00) >> 8) * 0xb8;
        iVar6 = (int)(short)param_3;
        puVar11 = &DAT_0053c410 + (uVar8 * 0x10 + (int)param_2._2_2_) * 0xfc;
        pcVar5 = (char *)FUN_004def30(0x62,0);
        sprintf(local_90,pcVar5,iVar6,puVar11,puVar15);
        if (bVar1) {
          uVar16 = 0x28;
          uVar13 = FUN_004def30(0x6a,0);
          FUN_004c2790(uVar13,uVar16);
          FUN_004c2790(local_90,0x37);
          uVar8 = CONCAT22(extraout_var_04,(&DAT_0054fe5e)[iVar4 * 0xe]) & 0xffff01e0;
          uVar10 = (ushort)uVar8 >> 5;
          if ((&DAT_0056ea90)[(uint)uVar10 * 0x278] != 0) {
            FUN_00485610(CONCAT22((short)(uVar8 >> 0x10),uVar10),
                         (&DAT_0056ea90)[(uint)uVar10 * 0x278],1,0,1,0);
            FUN_004d82a0();
            FUN_004d7f60();
          }
        }
      }
      break;
    case 4:
      uVar8 = CONCAT22(sVar3,(&DAT_0054fe5e)[iVar4 * 0xe]) & 0xffff01e0;
      FUN_004a1c10(CONCAT22((short)(uVar8 >> 0x10),(ushort)uVar8 >> 5),param_2._2_2_,0,0);
      FUN_00441290();
      if ((&DAT_00536c12)[(uint)(((&DAT_0054fe5e)[iVar4 * 0xe] & 0x1e0) >> 5) * 0xfc] == -1) {
        puVar15 = &DAT_00558878 + param_2._2_2_ * 0xb8;
        puVar14 = &DAT_00556bb4 + (uint)(((&DAT_0054fe62)[iVar4 * 0xe] & 0x3f00) >> 8) * 0xb8;
        pcVar5 = (char *)FUN_004def30(99,0);
        sprintf(local_90,pcVar5,puVar14,puVar15);
        if (bVar1) {
          FUN_00416150(param_2._2_2_,local_90);
        }
      }
      break;
    case 5:
      *(short *)(&DAT_00556c66 + (uint)(((&DAT_0054fe62)[iVar4 * 0xe] & 0x3f00) >> 8) * 0xb8) =
           *(short *)(&DAT_00556c66 + (uint)(((&DAT_0054fe62)[iVar4 * 0xe] & 0x3f00) >> 8) * 0xb8) +
           (short)param_3;
      if (bVar1) {
        FUN_0040bd90(param_1,0);
      }
      else if (((&DAT_00536c12)[(uint)(((&DAT_0054fe5e)[iVar4 * 0xe] & 0x1e0) >> 5) * 0xfc] != -1)
              && (sVar3 = FUN_004dd3a0(), sVar3 == 0)) {
        FUN_0049b380(param_1);
      }
      break;
    case 6:
      iVar6 = (int)param_2._2_2_;
      (&DAT_0055cc24)[iVar6 * 0xd8] = (&DAT_0055cc24)[iVar6 * 0xd8] & 0xfd | 1;
      (&DAT_0055cc22)[iVar6 * 0x6c] = ((&DAT_0054fe62)[iVar4 * 0xe] & 0x3f00) >> 8;
      if ((&DAT_00536c12)[(uint)(((&DAT_0054fe5e)[iVar4 * 0xe] & 0x1e0) >> 5) * 0xfc] == -1) {
        puVar11 = &DAT_0055cb74 + iVar6 * 0xd8;
        puVar15 = &DAT_00556bb4 + (uint)(((&DAT_0054fe62)[iVar4 * 0xe] & 0x3f00) >> 8) * 0xb8;
        pcVar5 = (char *)FUN_004def30(0x5f,0);
        sprintf(local_90,pcVar5,puVar15,puVar11);
        if (bVar1) {
          uVar16 = 0x28;
          uVar13 = FUN_004def30(0x6a,0);
          FUN_004c2790(uVar13,uVar16);
          goto LAB_004acb6d;
        }
      }
      break;
    case 7:
      FUN_00452580(param_1,CONCAT22(uVar12,(short)param_3));
      if (bVar1) {
        uVar10 = (&DAT_0054fe62)[iVar4 * 0xe];
        uVar13 = 0x65;
LAB_004acb34:
        iVar6 = (int)(short)param_3;
        puVar15 = &DAT_00556bb4 + (uint)((uVar10 & 0x3f00) >> 8) * 0xb8;
        pcVar5 = (char *)FUN_004def30(uVar13,0);
        sprintf(local_90,pcVar5,puVar15,iVar6);
        uVar16 = 0x28;
        uVar13 = FUN_004def30(0x6a,0);
        FUN_004c2790(uVar13,uVar16);
LAB_004acb6d:
        FUN_004c2790(local_90,0x37);
      }
      break;
    case 8:
      *(short *)(&DAT_00536c10 + (uint)(((&DAT_0054fe5e)[iVar4 * 0xe] & 0x1e0) >> 5) * 0x1f8) =
           *(short *)(&DAT_00536c10 + (uint)(((&DAT_0054fe5e)[iVar4 * 0xe] & 0x1e0) >> 5) * 0x1f8) +
           (short)param_3;
      *(short *)(&DAT_00536c0e + (uint)(((&DAT_0054fe5e)[iVar4 * 0xe] & 0x1e0) >> 5) * 0x1f8) =
           *(short *)(&DAT_00536c0e + (uint)(((&DAT_0054fe5e)[iVar4 * 0xe] & 0x1e0) >> 5) * 0x1f8) +
           (short)param_3;
      (&DAT_00536d26)[(uint)(((&DAT_0054fe5e)[iVar4 * 0xe] & 0x1e0) >> 5) * 0xfc] =
           (&DAT_00536d26)[(uint)(((&DAT_0054fe5e)[iVar4 * 0xe] & 0x1e0) >> 5) * 0xfc] +
           (short)param_3;
      if (bVar1) {
        uVar10 = (&DAT_0054fe62)[iVar4 * 0xe];
        uVar13 = 0x66;
        goto LAB_004acb34;
      }
    }
  }
  if (((&DAT_00536c12)[(uint)(((&DAT_0054fe5e)[iVar4 * 0xe] & 0x1e0) >> 5) * 0xfc] == -1) &&
     (iVar6 = FUN_004d7ed0(), iVar6 == 10)) {
    FUN_004868d0(&DAT_00571788);
    FUN_0043db80(1,0);
    FUN_004d82a0();
    FUN_004d7f60();
  }
switchD_004ac4c9_caseD_0:
  return;
}

/* 004acc10 | FUN_004acc10 | decompiled */
void FUN_004acc10(short param_1,short param_2,short param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  DAT_00587a80 = 1;
  DAT_00587a6c = param_1;
  DAT_00587a70 = param_2;
  DAT_00587a74 = param_3;
  iVar1 = FUN_004d7ed0();
  if (iVar1 == 0x2d) {
    DAT_00587a80 = 0;
    iVar1 = (int)DAT_00587a78;
    if (((*(short *)(&DAT_0054fe52 + iVar1 * 0x1c) == param_1) &&
        (*(short *)(&DAT_0054fe54 + iVar1 * 0x1c) == param_2)) &&
       (((uint)(((&DAT_0054fe5e)[iVar1 * 0xe] & 0x1e0) >> 5) != (int)param_3 ||
        ((*(byte *)((int)&DAT_0054fe62 + iVar1 * 0x1c + 1) & 0x40) == 0)))) {
      FUN_004d7d70();
      uVar3 = 0x28;
      uVar2 = FUN_004def30(0x17,0);
      FUN_004c2790(uVar2,uVar3);
      uVar3 = 0x32;
      uVar2 = FUN_004def30(0x17,1);
      FUN_004c2790(uVar2,uVar3);
    }
  }
  return;
}

/* 004accf0 | FUN_004accf0 | decompiled */
void FUN_004accf0(short param_1,short param_2)

{
  undefined4 local_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  local_8 = 0xffffffff;
  if ((-1 < param_1) && (-1 < param_2)) {
    FUN_004dd900(0x76,(int)param_1,(int)param_2,&local_4,&local_8);
  }
  FUN_004d7980(0x76,FUN_004acd90,&LAB_004acec0,FUN_004acef0,FUN_004ad000,0,local_4,local_8,
               0xffffffff,0);
  FUN_004ad040(1);
  FUN_004d82a0();
  FUN_004d7f60();
  return;
}

/* 004acd90 | FUN_004acd90 | decompiled */
uint FUN_004acd90(short *param_1)

{
  uint uVar1;
  undefined1 local_60 [32];
  undefined1 local_40 [64];
  
  uVar1 = (int)*param_1 - 3;
  switch(*param_1) {
  case 3:
    if (*(int *)(param_1 + 2) == 2) {
      FUN_004d7d70();
      uVar1 = FUN_004423d0();
      return uVar1 & 0xffff0000;
    }
    break;
  case 5:
    if (*(int *)(param_1 + 2) == 0x13) {
      uVar1 = FUN_004dd650();
      return uVar1 & 0xffff0000;
    }
    break;
  case 10:
    uVar1 = FUN_004c1250();
    return uVar1 & 0xffff0000;
  case 0xe:
    FUN_004d83d0(*(undefined4 *)(param_1 + 2));
    FUN_004d9c80(local_60,local_40);
    uVar1 = FUN_004c7a10(local_60,local_40,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8)
                        );
    return uVar1 & 0xffff0000;
  case 0x11:
    uVar1 = *(uint *)(param_1 + 2);
    if (uVar1 == 3) {
      DAT_00564d13 = (undefined1)param_1[4];
      uVar1 = FUN_004d82a0();
      return uVar1 & 0xffff0000;
    }
    if (uVar1 != 4) {
      return uVar1 & 0xffff0000;
    }
    DAT_00564d14 = (undefined1)param_1[4];
    uVar1 = FUN_004d82a0();
  }
  return uVar1 & 0xffff0000;
}

/* 004acef0 | FUN_004acef0 | decompiled */
void FUN_004acef0(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  
  cVar1 = FUN_004c10c0();
  if (cVar1 == '\0') {
    iVar2 = FUN_004dcee0(param_1,param_2,2);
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
      FUN_004ddfa0(3);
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
    FUN_004ddfa0(1);
  }
  return;
}

/* 004ad000 | FUN_004ad000 | decompiled */
void FUN_004ad000(short param_1)

{
  if (param_1 == 2) {
    FUN_004d7f00();
    return;
  }
  if (param_1 != 4) {
    if (param_1 != 6) {
      return;
    }
    FUN_004d82a0();
    FUN_004d7f60();
    return;
  }
  return;
}

/* 004ad040 | FUN_004ad040 | decompiled */
void FUN_004ad040(int param_1)

{
  if (param_1 != 0) {
    FUN_004dd000(3,(int)DAT_00564d13);
    FUN_004dd000(4,(int)DAT_00564d14);
  }
  return;
}

/* 004ad070 | FUN_004ad070 | decompiled */
void __fastcall
FUN_004ad070(undefined4 param_1,undefined4 param_2,short param_3,short param_4,undefined1 param_5)

{
  undefined2 extraout_var;
  short sVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  short local_8;
  short local_6;
  short local_4;
  short local_2;
  
  sVar1 = (short)((uint)param_2 >> 0x10);
  if ((param_3 < 0) || (param_4 < 0)) {
    FUN_0045c7f0(&local_6,&local_2,&local_8,&local_4,0,0);
    param_3 = local_6 + local_8 / 2;
    sVar1 = local_4 >> 0xf;
    param_4 = local_2 + local_4 / 2;
  }
  DAT_004ff0a0 = param_5;
  DAT_00587a84 = 0;
  DAT_00587a88 = 0;
  DAT_004ff094 = FUN_00440c60(param_3,param_4,CONCAT22(sVar1,DAT_00537ce8),1);
  if (-1 < DAT_004ff094) {
    FUN_00415350(0,0,200,0xfa,0,1);
    if (DAT_004ff098 == '\0') {
      uVar3 = 5;
    }
    else {
      uVar3 = 6;
    }
    FUN_004155b0(uVar3,CONCAT22(extraout_var,DAT_004ff094));
    FUN_004d7980(0x16,FUN_004ad230,&LAB_004ad780,FUN_004ad8f0,FUN_004ada00,&LAB_004adab0,0xffffffff,
                 0xffffffff,0xffffffff,1);
    FUN_004ade30(1);
    FUN_004d82a0();
    FUN_004d7f60();
    if ((DAT_00560c22 != '\0') && ((DAT_00560c23 & 2) == 0)) {
      uVar5 = 0;
      DAT_00560c23 = DAT_00560c23 | 2;
      uVar4 = 1;
      pcVar2 = s_T_PROD0_TXT_004ff0b0;
      uVar3 = FUN_004def30(0x145,4);
      FUN_00495a20(uVar3,pcVar2,uVar4,uVar5);
    }
    FUN_004407d0();
    if (((DAT_00560c22 != '\0') && ((DAT_00560c24 & 1) == 0)) &&
       (1 < (short)(&DAT_00536b20)[DAT_00537ce8])) {
      uVar5 = 0;
      DAT_00560c24 = DAT_00560c24 | 1;
      uVar4 = 1;
      pcVar2 = s_T_PROD1_TXT_004ff0a4;
      uVar3 = FUN_004def30(0x145,4);
      FUN_00495a20(uVar3,pcVar2,uVar4,uVar5);
    }
  }
  return;
}

/* 004ad230 | FUN_004ad230 | decompiled */
uint FUN_004ad230(short *param_1)

{
  undefined1 uVar1;
  uint uVar2;
  undefined2 uVar4;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  int iVar3;
  undefined2 extraout_var_01;
  short sVar5;
  undefined4 uVar6;
  undefined2 local_64;
  undefined2 uStack_62;
  undefined2 local_60 [32];
  undefined1 local_20 [32];
  
  uVar2 = (int)*param_1 - 3;
  switch(uVar2) {
  case 0:
    iVar3 = *(int *)(param_1 + 2);
    uVar2 = iVar3 - 0x12;
    uVar4 = (undefined2)(uVar2 >> 0x10);
    switch(iVar3) {
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
      uVar2 = FUN_004b9470(CONCAT22((short)((uint)(DAT_004ff094 * 0x25) >> 0x10),DAT_004ff094),
                           CONCAT22((short)((uint)iVar3 >> 0x10),
                                    (ushort)*(byte *)(iVar3 + 0x537eed + DAT_004ff094 * 0xde)));
      return uVar2 & 0xffff0000;
    case 0x1d:
      uVar2 = FUN_004d7d70();
      if (DAT_004ff0a0 != '\0') {
        uVar2 = FUN_004221a0(1000);
        return uVar2 & 0xffff0000;
      }
      break;
    case 0x1e:
      uVar2 = FUN_004b9470(CONCAT22(uVar4,DAT_004ff094),0xffffffff);
      return uVar2 & 0xffff0000;
    case 0x1f:
      uVar2 = FUN_0048aee0(CONCAT22(uVar4,DAT_004ff094));
      return uVar2 & 0xffff0000;
    case 0x20:
      uVar2 = FUN_00483610();
      return uVar2 & 0xffff0000;
    case 0x26:
      uVar2 = FUN_004c9850(CONCAT22(uVar4,DAT_004ff094));
      return uVar2 & 0xffff0000;
    case 0x27:
      sVar5 = 0;
      if (0 < DAT_00537e2a) {
        do {
          iVar3 = sVar5 * 0xde;
          if ((((byte)(&DAT_00537ed1)[iVar3] == DAT_00537ce8) && ((&DAT_00537ed0)[iVar3] != '\0'))
             && ((&DAT_00537f04)[iVar3] != '\0')) {
            FUN_004b9470(sVar5,0xffffffff);
            iVar3 = FUN_004e3130(1,0,1);
          }
          uVar4 = (undefined2)((uint)iVar3 >> 0x10);
          sVar5 = sVar5 + 1;
        } while (sVar5 < DAT_00537e2a);
      }
      if (DAT_004ff098 == '\0') {
        uVar6 = 5;
      }
      else {
        uVar6 = 6;
      }
      FUN_004155e0(uVar6,CONCAT22(uVar4,DAT_004ff094));
      FUN_004dd060(1);
      FUN_004d82a0();
      uVar2 = FUN_004d7f60();
      return uVar2 & 0xffff0000;
    }
    break;
  case 1:
  case 8:
    if (*(int *)(param_1 + 2) == 2) {
      uVar6 = *(undefined4 *)(param_1 + 4);
      FUN_00411340(CONCAT22((short)((uint)&local_64 >> 0x10),param_1[10]),param_1[0xc],&uStack_62,
                   &local_64,0,0);
      uVar2 = FUN_00440c60(CONCAT22(local_60[0],uStack_62),CONCAT22(uStack_62,local_64),
                           CONCAT22(extraout_var_01,DAT_00537ce8),1);
      sVar5 = (short)uVar2;
      if ((DAT_004ff098 == '\0') ||
         ((((ushort)uVar6 & 1) != 1 && ((*(byte *)(param_1 + 4) & 4) == 0)))) {
        if (DAT_004ff094 != sVar5) {
          DAT_004ff094 = sVar5;
          FUN_004ade30(1);
          FUN_004d82a0();
          uVar2 = FUN_004d7f60();
          return uVar2 & 0xffff0000;
        }
      }
      else if (DAT_004ff094 == sVar5) {
        uVar2 = DAT_004ff094 * 0x25;
        if (-1 < (char)(&DAT_00537f06)[DAT_004ff094 * 0xde]) {
          FUN_004b94e0(CONCAT22((short)(uVar2 >> 0x10),DAT_004ff094),0xffffffff);
          FUN_004155e0(6,CONCAT22(extraout_var,DAT_004ff094));
          FUN_004dd060(1);
          FUN_004d82a0();
          uVar2 = FUN_004d7f60();
          return uVar2 & 0xffff0000;
        }
      }
      else if ((char)(&DAT_00537f06)[DAT_004ff094 * 0xde] != sVar5) {
        FUN_004b94e0(DAT_004ff094,uVar2);
        FUN_004155e0(6,CONCAT22(extraout_var_00,DAT_004ff094));
        FUN_004dd060(1);
        FUN_004d82a0();
        uVar2 = FUN_004d7f60();
        return uVar2 & 0xffff0000;
      }
    }
    break;
  case 2:
    if (*(int *)(param_1 + 2) == 0x13) {
      uVar2 = FUN_004dd650();
      return uVar2 & 0xffff0000;
    }
    break;
  case 7:
    uVar2 = FUN_004c1250();
    return uVar2 & 0xffff0000;
  case 0xb:
    iVar3 = FUN_004d83d0(*(undefined4 *)(param_1 + 2));
    if ((*(int *)(iVar3 + 4) < 0x12) || (0x15 < *(int *)(iVar3 + 4))) {
      FUN_004d9c80(local_20,local_60);
      uVar2 = FUN_004c7a10(local_20,local_60,*(undefined4 *)(param_1 + 6),
                           *(undefined4 *)(param_1 + 8));
      return uVar2 & 0xffff0000;
    }
    uVar2 = *(uint *)(param_1 + 2);
    iVar3 = DAT_004ff094 * 0xde;
    if ((int)(uVar2 - 0x12) < (int)(uint)(byte)(&DAT_00537efe)[DAT_004ff094 * 0xde]) {
      uVar1 = *(undefined1 *)(iVar3 + 0x537eed + uVar2);
      findProdStats(DAT_004ff094,
                    CONCAT22((short)(uVar2 - 0x12 >> 0x10),(ushort)(byte)(&DAT_00537ed1)[iVar3]),
                    uVar1,local_60);
      uVar2 = FUN_0048a270(*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8),
                           CONCAT22((short)((uint)(DAT_004ff094 * 9) >> 0x10),
                                    (ushort)(byte)(&DAT_00537ed1)[DAT_004ff094 * 0xde]),uVar1,
                           local_60);
      return uVar2 & 0xffff0000;
    }
    break;
  case 0xe:
    uVar2 = *(uint *)(param_1 + 2);
    if (uVar2 == 4) {
      DAT_004ff098 = (char)param_1[4];
      if (DAT_004ff098 == '\0') {
        uVar6 = 5;
      }
      else {
        uVar6 = 6;
      }
      FUN_004155b0(uVar6,DAT_004ff094);
      FUN_004dd060(1);
      uVar2 = FUN_004d82a0();
      return uVar2 & 0xffff0000;
    }
    if (uVar2 == 7) {
      uVar2 = FUN_004bb370(DAT_004ff094,*(undefined4 *)(param_1 + 4));
      return uVar2 & 0xffff0000;
    }
    if (uVar2 != 0x28) {
      return uVar2 & 0xffff0000;
    }
    uVar2 = FUN_004bb340(DAT_004ff094,*(undefined4 *)(param_1 + 4));
  }
  return uVar2 & 0xffff0000;
}

/* 004ad8f0 | FUN_004ad8f0 | decompiled */
void FUN_004ad8f0(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  
  cVar1 = FUN_004c10c0();
  if (cVar1 == '\0') {
    iVar2 = FUN_004dcee0(param_1,param_2,2);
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
      FUN_004ddfa0(3);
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
    FUN_004ddfa0(1);
  }
  return;
}

/* 004ada00 | FUN_004ada00 | decompiled */
void FUN_004ada00(short param_1)

{
  switch(param_1 + -1) {
  case 0:
    DAT_004ff09c = 1;
    return;
  case 1:
    FUN_004d7f20();
    return;
  case 2:
    DAT_004ff09c = 0;
    return;
  default:
    return;
  case 5:
    break;
  }
  if (DAT_00587a84 == '\0') {
    if ((byte)(&DAT_00537ed1)[DAT_004ff094 * 0xde] != DAT_00537ce8) {
      FUN_004d7d70();
    }
  }
  else {
    FUN_004ae2f0(CONCAT22((short)((uint)(param_1 + -1) >> 0x10),DAT_00587a88));
  }
  FUN_004ade30(1);
  FUN_004d82a0();
  FUN_004d7f60();
  return;
}

/* 004ade30 | FUN_004ade30 | decompiled */
void FUN_004ade30(int param_1)

{
  char cVar1;
  int iVar2;
  undefined2 extraout_var;
  char *pcVar3;
  int iVar4;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined2 uVar8;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined2 extraout_var_02;
  undefined2 extraout_var_03;
  undefined2 uVar9;
  short sVar10;
  uint unaff_ESI;
  undefined2 uVar11;
  char *pcVar12;
  undefined4 uVar13;
  undefined1 local_58 [3];
  char local_55;
  char local_50 [80];
  
  iVar7 = DAT_004ff094 * 0xde;
  iVar2 = FUN_004d7ed0();
  if (iVar2 != 0x19) {
    return;
  }
  if (param_1 != 0) {
    FUN_004dd240(3,&DAT_00537e30 + iVar7);
    FUN_004dd000(4,(int)DAT_004ff098);
    FUN_004dd000(7,(int)(char)(&DAT_00537f08)[iVar7]);
    FUN_004dd000(0x28,(int)(char)(&DAT_00537f07)[iVar7]);
    if (DAT_004ff098 == '\0') {
      uVar13 = 5;
    }
    else {
      uVar13 = 6;
    }
    FUN_004155e0(uVar13,CONCAT22(extraout_var,DAT_004ff094));
    FUN_004dd060(1);
  }
  uVar5 = unaff_ESI & 0xffff0000;
  do {
    iVar2 = (int)(short)uVar5;
    FUN_004dd060(iVar2 + 9);
    if (iVar2 < (int)(uint)(byte)(&DAT_00537efe)[iVar7]) {
      findProdStats(CONCAT22((short)((uint)local_58 >> 0x10),DAT_004ff094),(&DAT_00537ed1)[iVar7],
                    (&DAT_00537eff)[iVar2 + iVar7],local_58);
      iVar4 = (int)local_55;
      uVar13 = FUN_004def30(0x21,0);
      FUN_004dd260(iVar2 + 0xe,uVar13,iVar4);
    }
    else {
      FUN_004dd240(iVar2 + 0xe,&DAT_004f90bc);
    }
    uVar11 = (undefined2)(uVar5 >> 0x10);
    sVar10 = (short)uVar5 + 1;
    uVar5 = CONCAT22(uVar11,sVar10);
  } while (sVar10 < 4);
  FUN_004dd060(6);
  FUN_004dd060(8);
  FUN_004dd060(0x21);
  FUN_004dd060(0x22);
  FUN_004dd060(0x23);
  FUN_004dd060(0x24);
  if ((&DAT_00537f04)[iVar7] == 0) {
    FUN_004dd240(0xd,&DAT_004f90bc);
    uVar9 = extraout_var_02;
    uVar8 = extraout_var_00;
  }
  else {
    uVar5 = (uint)(byte)(&DAT_00537f04)[iVar7];
    uVar13 = FUN_004def30(0x21,0);
    FUN_004dd260(0xd,uVar13,uVar5);
    uVar9 = extraout_var_03;
    uVar8 = extraout_var_01;
  }
  if ((&DAT_00537f04)[iVar7] == '\0') {
    FUN_004dd040(0x17,0);
    FUN_004dd040(0x18,0);
    FUN_004dd040(0x19,0);
    FUN_004dd040(0x25,0);
    FUN_004dd240(0x16,&DAT_004f90bc);
    FUN_004dd240(0x1a,&DAT_004f90bc);
    FUN_004dd240(0x1b,&DAT_004f90bc);
    FUN_004dd240(0x1c,&DAT_004f90bc);
    return;
  }
  iVar2 = (int)(short)(ushort)(byte)(&DAT_00537f03)[iVar7];
  findProdStats(CONCAT22(uVar9,DAT_004ff094),CONCAT22(uVar8,(ushort)(byte)(&DAT_00537ed1)[iVar7]),
                CONCAT22(uVar11,(ushort)(byte)(&DAT_00537f03)[iVar7]),local_58);
  FUN_004dd440(0x2e,&DAT_0053c4a0 + ((uint)(byte)(&DAT_00537ed1)[iVar7] * 0x10 + iVar2) * 0xfc,2);
  FUN_004dd040(0x17,0x43);
  FUN_004dd040(0x18,0x40);
  FUN_004dd040(0x19,0x41);
  FUN_004dd040(0x25,0x96);
  FUN_004dd240(0x16,&DAT_0053c410 + ((uint)(byte)(&DAT_00537ed1)[iVar7] * 0x10 + iVar2) * 0xfc);
  switch((&DAT_0053c4f0)[((uint)(byte)(&DAT_00537ed1)[iVar7] * 0x10 + iVar2) * 0xfc]) {
  case 0:
    uVar13 = 0xb;
    goto LAB_004ae13c;
  case 1:
    pcVar3 = &DAT_005368e9;
    break;
  case 2:
    pcVar3 = &DAT_00536909;
    break;
  case 3:
    pcVar3 = &DAT_00536929;
    break;
  case 4:
    uVar13 = 0xc;
LAB_004ae13c:
    pcVar3 = (char *)FUN_004def30(uVar13,0);
    break;
  default:
    goto switchD_004ae116_default;
  }
  uVar5 = 0xffffffff;
  do {
    pcVar12 = pcVar3;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar12 = pcVar3 + 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar12;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  pcVar3 = pcVar12 + -uVar5;
  pcVar12 = local_50;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar12 = *(undefined4 *)pcVar3;
    pcVar3 = pcVar3 + 4;
    pcVar12 = pcVar12 + 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar12 = *pcVar3;
    pcVar3 = pcVar3 + 1;
    pcVar12 = pcVar12 + 1;
  }
switchD_004ae116_default:
  FUN_004dd240(0x1a,local_50);
  if (*(short *)(&DAT_0053c4f6 + ((uint)(byte)(&DAT_00537ed1)[iVar7] * 0x10 + iVar2) * 0xfc) == 0) {
    pcVar3 = (char *)FUN_004def30(0xe,0);
    uVar5 = 0xffffffff;
    do {
      pcVar12 = pcVar3;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar12 = pcVar3 + 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar12;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    pcVar3 = pcVar12 + -uVar5;
    pcVar12 = local_50;
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pcVar12 = *(undefined4 *)pcVar3;
      pcVar3 = pcVar3 + 4;
      pcVar12 = pcVar12 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar12 = *pcVar3;
      pcVar3 = pcVar3 + 1;
      pcVar12 = pcVar12 + 1;
    }
  }
  else {
    FUN_0048d400(&DAT_0053c4f6 + ((uint)(byte)(&DAT_00537ed1)[iVar7] * 0x10 + iVar2) * 0xfc,1,
                 local_50);
  }
  FUN_004dd240(0x1b,local_50);
  iVar7 = ((uint)(byte)(&DAT_00537ed1)[iVar7] * 0x10 + iVar2) * 0xfc;
  FUN_0046a6e0(&DAT_0053c4e6 + iVar7,(&DAT_0053c4ef)[iVar7],local_50,0);
  FUN_004dd240(0x1c,local_50);
  return;
}

/* 004ae250 | FUN_004ae250 | decompiled */
void FUN_004ae250(short param_1,short param_2)

{
  int iVar1;
  bool bVar2;
  undefined1 local_8 [3];
  undefined1 local_5;
  
  iVar1 = param_1 * 0xde;
  findProdStats(param_1,CONCAT22((short)((uint)(param_1 * 0x6f) >> 0x10),
                                 (ushort)(byte)(&DAT_00537ed1)[iVar1]),param_2,local_8);
  if (param_2 < 0) {
    (&DAT_00537f03)[iVar1] = 0;
    local_5 = 0;
  }
  else {
    (&DAT_00537f03)[iVar1] = (char)param_2;
  }
  bVar2 = DAT_004ff09c != '\0';
  (&DAT_00537f04)[iVar1] = local_5;
  if ((bVar2) && (param_1 == DAT_004ff094)) {
    iVar1 = FUN_004d7ed0();
    if (iVar1 == 0x19) {
      FUN_004ade30(1);
      FUN_004d82a0();
      FUN_004d7f60();
    }
  }
  return;
}

/* 004ae2f0 | FUN_004ae2f0 | decompiled */
void FUN_004ae2f0(short param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  DAT_00587a84 = 1;
  DAT_00587a88 = param_1;
  iVar1 = FUN_004d7ed0();
  if ((iVar1 == 0x19) && (DAT_004ff094 == param_1)) {
    DAT_00587a84 = 0;
    FUN_004d7d70();
    uVar3 = 0x14;
    uVar2 = FUN_004def30(0x16,0);
    FUN_004c2790(uVar2,uVar3);
    uVar3 = 0x14;
    uVar2 = FUN_004def30(0x16,1);
    FUN_004c2790(uVar2,uVar3);
    return;
  }
  iVar1 = FUN_004d7ed0();
  if (iVar1 == 0x19) {
    DAT_00587a84 = 0;
    if (DAT_004ff098 == '\0') {
      uVar2 = 5;
    }
    else {
      uVar2 = 6;
    }
    FUN_004155e0(uVar2,DAT_004ff094);
    FUN_004dd060(1);
    FUN_004d82a0();
    FUN_004d7f60();
  }
  return;
}

/* 004ae3c0 | FUN_004ae3c0 | decompiled */
void FUN_004ae3c0(short param_1,undefined1 param_2)

{
  (&DAT_00537f07)[param_1 * 0xde] = param_2;
  return;
}

/* 004ae3e0 | FUN_004ae3e0 | decompiled */
void FUN_004ae3e0(short param_1,undefined1 param_2)

{
  (&DAT_00537f08)[param_1 * 0xde] = param_2;
  return;
}

/* 004ae400 | FUN_004ae400 | decompiled */
void FUN_004ae400(ushort param_1)

{
  short sVar1;
  uint unaff_ESI;
  uint uVar2;
  
  uVar2 = unaff_ESI & 0xffff0000;
  if (0 < DAT_00537e2a) {
    do {
      if ((byte)(&DAT_00537ed1)[(short)uVar2 * 0xde] == param_1) {
        FUN_004ae450(uVar2);
      }
      sVar1 = (short)uVar2 + 1;
      uVar2 = CONCAT22((short)(uVar2 >> 0x10),sVar1);
    } while (sVar1 < DAT_00537e2a);
  }
  return;
}

/* 004ae450 | FUN_004ae450 | decompiled */
void FUN_004ae450(short param_1)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  short sVar6;
  short sVar7;
  undefined2 extraout_var;
  int iVar8;
  short asStackY_100c0 [8];
  short asStackY_100b0 [8];
  short asStackY_100a0 [8];
  short asStackY_10090 [8];
  short asStackY_10080 [32];
  short asStackY_10040 [32678];
  short local_cc;
  undefined4 local_ca;
  short local_c6;
  short local_c4;
  short local_c2;
  short asStack_c0 [8];
  short asStack_b0 [8];
  short asStack_a0 [8];
  short asStack_90 [8];
  short local_80 [32];
  short asStack_40 [32];
  
  sVar6 = 0;
  local_cc = 0;
  local_c6 = 0;
  local_c4 = 0;
  iVar4 = (int)param_1;
  local_ca = (uint)(ushort)(byte)(&DAT_00537ed1)[iVar4 * 0xde];
  if (7 < (byte)(&DAT_00537ed1)[iVar4 * 0xde]) {
    return;
  }
  sVar7 = 1;
  local_c2 = 0;
  if (1 < DAT_0054fe50) {
    sVar2 = (&DAT_00537e2c)[iVar4 * 0x6f];
    do {
      if ((sVar2 <= *(short *)(&DAT_0054fe52 + sVar7 * 0x1c)) &&
         ((int)*(short *)(&DAT_0054fe52 + sVar7 * 0x1c) <= sVar2 + 1)) {
        if (((short)(&DAT_00537e2e)[iVar4 * 0x6f] <= *(short *)(&DAT_0054fe54 + sVar7 * 0x1c)) &&
           ((int)*(short *)(&DAT_0054fe54 + sVar7 * 0x1c) <=
            (short)(&DAT_00537e2e)[iVar4 * 0x6f] + 1)) {
          iVar5 = (int)local_c2;
          local_c2 = local_c2 + 1;
          local_80[iVar5] = sVar7;
        }
      }
      sVar7 = sVar7 + 1;
    } while (sVar7 < DAT_0054fe50);
  }
  sVar7 = 0;
  if (0 < local_c2) {
    do {
      sVar2 = local_80[sVar7];
      if ((sVar2 != 0) && ((&DAT_0054fe5a)[sVar2 * 0x1c] == '\x01')) {
        asStack_40[local_cc] = sVar2;
        local_cc = local_cc + 1;
        local_80[sVar7] = 0;
      }
      sVar7 = sVar7 + 1;
    } while (sVar7 < local_c2);
  }
  sVar7 = 0;
  if (0 < local_c2) {
    do {
      sVar2 = local_80[sVar7];
      if ((((sVar2 != 0) && (iVar5 = sVar2 * 0x1c, 1 < (byte)(&DAT_0054fe5a)[iVar5])) &&
          (*(short *)(&DAT_0054fe52 + iVar5) == (&DAT_00537e2c)[iVar4 * 0x6f])) &&
         (*(short *)(&DAT_0054fe54 + iVar5) == (&DAT_00537e2e)[iVar4 * 0x6f])) {
        asStack_b0[local_ca._2_2_] = sVar2;
        local_ca = CONCAT22(local_ca._2_2_ + 1,(short)local_ca);
        local_80[sVar7] = 0;
      }
      sVar7 = sVar7 + 1;
    } while (sVar7 < local_c2);
  }
  sVar7 = 0;
  if (0 < local_c2) {
    do {
      psVar1 = local_80 + sVar7;
      if (((*psVar1 != 0) && (iVar5 = *psVar1 * 0x1c, 1 < (byte)(&DAT_0054fe5a)[iVar5])) &&
         (((int)*(short *)(&DAT_0054fe52 + iVar5) - (int)(short)(&DAT_00537e2c)[iVar4 * 0x6f] == 1
          && (*(short *)(&DAT_0054fe54 + iVar5) == (&DAT_00537e2e)[iVar4 * 0x6f])))) {
        asStack_a0[local_c6] = *psVar1;
        local_c6 = local_c6 + 1;
        *psVar1 = 0;
      }
      sVar7 = sVar7 + 1;
    } while (sVar7 < local_c2);
  }
  sVar7 = 0;
  if (0 < local_c2) {
    do {
      sVar2 = local_80[sVar7];
      if (((sVar2 != 0) && (iVar5 = sVar2 * 0x1c, 1 < (byte)(&DAT_0054fe5a)[iVar5])) &&
         ((*(short *)(&DAT_0054fe52 + iVar5) == (&DAT_00537e2c)[iVar4 * 0x6f] &&
          ((int)*(short *)(&DAT_0054fe54 + iVar5) - (int)(short)(&DAT_00537e2e)[iVar4 * 0x6f] == 1))
         )) {
        iVar5 = (int)sVar6;
        sVar6 = sVar6 + 1;
        asStack_c0[iVar5] = sVar2;
        local_80[sVar7] = 0;
      }
      sVar7 = sVar7 + 1;
    } while (sVar7 < local_c2);
  }
  sVar7 = 0;
  if (0 < local_c2) {
    do {
      psVar1 = local_80 + sVar7;
      if ((((*psVar1 != 0) && (iVar5 = *psVar1 * 0x1c, 1 < (byte)(&DAT_0054fe5a)[iVar5])) &&
          ((int)*(short *)(&DAT_0054fe52 + iVar5) - (int)(short)(&DAT_00537e2c)[iVar4 * 0x6f] == 1))
         && ((int)*(short *)(&DAT_0054fe54 + iVar5) - (int)(short)(&DAT_00537e2e)[iVar4 * 0x6f] == 1
            )) {
        asStack_90[local_c4] = *psVar1;
        local_c4 = local_c4 + 1;
        *psVar1 = 0;
      }
      sVar7 = sVar7 + 1;
    } while (sVar7 < local_c2);
  }
  if ((0 < local_cc) && (0 < sVar6)) {
    iVar8 = (int)sVar6;
    iVar5 = (int)*(short *)(&DAT_00536c08 + (short)local_ca * 0x1f8);
    if (iVar5 < local_ca._2_2_ + iVar8) {
      if (iVar5 < local_c6 + iVar8) {
        if (iVar5 < local_c4 + iVar8) goto LAB_004ae7f5;
        sVar7 = 0;
        if (0 < sVar6) {
          do {
            iVar5 = (int)sVar7;
            sVar7 = sVar7 + 1;
            asStack_90[local_c4] = asStack_c0[iVar5];
            local_c4 = local_c4 + 1;
          } while (sVar7 < sVar6);
        }
      }
      else {
        sVar7 = 0;
        if (0 < sVar6) {
          do {
            iVar5 = (int)sVar7;
            sVar7 = sVar7 + 1;
            asStack_a0[local_c6] = asStack_c0[iVar5];
            local_c6 = local_c6 + 1;
          } while (sVar7 < sVar6);
        }
      }
    }
    else {
      sVar7 = 0;
      if (0 < sVar6) {
        do {
          iVar5 = (int)sVar7;
          sVar7 = sVar7 + 1;
          asStack_b0[local_ca._2_2_] = asStack_c0[iVar5];
          local_ca = CONCAT22(local_ca._2_2_ + 1,(short)local_ca);
        } while (sVar7 < sVar6);
      }
    }
    sVar6 = 0;
  }
LAB_004ae7f5:
  sVar7 = 0;
  if (0 < local_cc) {
    sVar2 = *(short *)(&DAT_00536c08 + (short)local_ca * 0x1f8);
    do {
      if (sVar6 < sVar2) {
        iVar5 = (int)sVar6;
        sVar6 = sVar6 + 1;
        asStack_c0[iVar5] = asStack_40[sVar7];
      }
      else if (local_c4 < sVar2) {
        asStack_90[local_c4] = asStack_40[sVar7];
        local_c4 = local_c4 + 1;
      }
      else if (local_c6 < sVar2) {
        asStack_a0[local_c6] = asStack_40[sVar7];
        local_c6 = local_c6 + 1;
      }
      else if (local_ca._2_2_ < sVar2) {
        asStack_b0[local_ca._2_2_] = asStack_40[sVar7];
        local_ca = CONCAT22(local_ca._2_2_ + 1,(short)local_ca);
      }
      sVar7 = sVar7 + 1;
    } while (sVar7 < local_cc);
  }
  sVar7 = 0;
  if (0 < local_c2) {
    do {
      sVar2 = local_80[sVar7];
      if (sVar2 != 0) {
        sVar3 = *(short *)(&DAT_00536c08 + (short)local_ca * 0x1f8);
        if (local_ca._2_2_ < sVar3) {
          iVar5 = (int)local_ca._2_2_;
          local_ca = CONCAT22(local_ca._2_2_ + 1,(short)local_ca);
          asStack_b0[iVar5] = sVar2;
        }
        else if (local_c6 < sVar3) {
          iVar5 = (int)local_c6;
          local_c6 = local_c6 + 1;
          asStack_a0[iVar5] = sVar2;
        }
        else if (local_c4 < sVar3) {
          iVar5 = (int)local_c4;
          local_c4 = local_c4 + 1;
          asStack_90[iVar5] = sVar2;
        }
        else if (sVar6 < sVar3) {
          iVar5 = (int)sVar6;
          sVar6 = sVar6 + 1;
          asStack_c0[iVar5] = sVar2;
        }
        local_80[sVar7] = 0;
      }
      sVar7 = sVar7 + 1;
    } while (sVar7 < local_c2);
  }
  sVar7 = 0;
  if (0 < local_ca._2_2_) {
    do {
      sVar2 = asStack_b0[sVar7];
      sVar7 = sVar7 + 1;
      *(undefined2 *)(&DAT_0054fe52 + sVar2 * 0x1c) = (&DAT_00537e2c)[iVar4 * 0x6f];
      *(undefined2 *)(&DAT_0054fe54 + sVar2 * 0x1c) = (&DAT_00537e2e)[iVar4 * 0x6f];
    } while (sVar7 < local_ca._2_2_);
  }
  sVar7 = 0;
  if (0 < local_c6) {
    do {
      iVar5 = (int)sVar7;
      sVar7 = sVar7 + 1;
      sVar2 = asStack_a0[iVar5];
      *(short *)(&DAT_0054fe52 + sVar2 * 0x1c) = (&DAT_00537e2c)[iVar4 * 0x6f] + 1;
      *(undefined2 *)(&DAT_0054fe54 + sVar2 * 0x1c) = (&DAT_00537e2e)[iVar4 * 0x6f];
    } while (sVar7 < local_c6);
  }
  sVar7 = 0;
  if (0 < sVar6) {
    do {
      iVar5 = (int)sVar7;
      sVar7 = sVar7 + 1;
      sVar2 = asStack_c0[iVar5];
      *(undefined2 *)(&DAT_0054fe52 + sVar2 * 0x1c) = (&DAT_00537e2c)[iVar4 * 0x6f];
      *(short *)(&DAT_0054fe54 + sVar2 * 0x1c) = (&DAT_00537e2e)[iVar4 * 0x6f] + 1;
    } while (sVar7 < sVar6);
  }
  sVar6 = 0;
  if (0 < local_c4) {
    do {
      iVar5 = (int)sVar6;
      sVar6 = sVar6 + 1;
      sVar7 = asStack_90[iVar5];
      *(short *)(&DAT_0054fe52 + sVar7 * 0x1c) = (&DAT_00537e2c)[iVar4 * 0x6f] + 1;
      *(short *)(&DAT_0054fe54 + sVar7 * 0x1c) = (&DAT_00537e2e)[iVar4 * 0x6f] + 1;
    } while (sVar6 < local_c4);
  }
  FUN_00441290();
  sVar6 = (&DAT_0056ea90)[(short)local_ca * 0x278];
  if (sVar6 != 0) {
    if (((short)(&DAT_00537e2c)[iVar4 * 0x6f] <= *(short *)(&DAT_0054fe52 + sVar6 * 0x1c)) &&
       ((int)*(short *)(&DAT_0054fe52 + sVar6 * 0x1c) <= (short)(&DAT_00537e2c)[iVar4 * 0x6f] + 1))
    {
      if (((short)(&DAT_00537e2e)[iVar4 * 0x6f] <= *(short *)(&DAT_0054fe54 + sVar6 * 0x1c)) &&
         ((int)*(short *)(&DAT_0054fe54 + sVar6 * 0x1c) <= (short)(&DAT_00537e2e)[iVar4 * 0x6f] + 1)
         ) {
        FUN_00485610(local_ca,CONCAT22(extraout_var,sVar6),1,0,1,0);
      }
    }
  }
  return;
}

/* 004aeae0 | FUN_004aeae0 | decompiled */
void FUN_004aeae0(short param_1,short param_2)

{
  undefined4 local_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  local_8 = 0xffffffff;
  if ((-1 < param_1) && (-1 < param_2)) {
    FUN_004dd900(0x62,(int)param_1,(int)param_2,&local_4,&local_8);
  }
  FUN_004d7980(0x62,FUN_004aeb80,&LAB_004aec70,FUN_004aec80,FUN_004aed90,0,local_4,local_8,
               0xffffffff,0);
  FUN_004aedd0(1);
  FUN_004d82a0();
  FUN_004d7f60();
  return;
}

/* 004aeb80 | FUN_004aeb80 | decompiled */
uint FUN_004aeb80(short *param_1)

{
  uint uVar1;
  undefined1 local_60 [32];
  undefined1 local_40 [64];
  
  uVar1 = (int)*param_1 - 5;
  switch(*param_1) {
  case 5:
    break;
  case 10:
    uVar1 = FUN_004c1250();
    return uVar1 & 0xffff0000;
  case 0xe:
    FUN_004d83d0(*(undefined4 *)(param_1 + 2));
    FUN_004d9c80(local_60,local_40);
    uVar1 = FUN_004c7a10(local_60,local_40,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8)
                        );
    return uVar1 & 0xffff0000;
  case 0x13:
  case 0x14:
    if (*(int *)(param_1 + 2) == 0) {
      uVar1 = FUN_004d7d70();
    }
  default:
    return uVar1 & 0xffff0000;
  }
  if (*(int *)(param_1 + 2) != 0x13) {
    uVar1 = FUN_004d7d70();
    return uVar1 & 0xffff0000;
  }
  uVar1 = FUN_004dd650();
  return uVar1 & 0xffff0000;
}

/* 004aec80 | FUN_004aec80 | decompiled */
void FUN_004aec80(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  
  cVar1 = FUN_004c10c0();
  if (cVar1 == '\0') {
    iVar2 = FUN_004dcee0(param_1,param_2,2);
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
      FUN_004ddfa0(3);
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
    FUN_004ddfa0(1);
  }
  return;
}

/* 004aed90 | FUN_004aed90 | decompiled */
void FUN_004aed90(short param_1)

{
  if (param_1 == 2) {
    FUN_004d7f00();
    return;
  }
  if (param_1 != 4) {
    if (param_1 != 6) {
      return;
    }
    FUN_004d82a0();
    FUN_004d7f60();
    return;
  }
  return;
}

/* 004aedd0 | FUN_004aedd0 | decompiled */
void FUN_004aedd0(void)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  undefined2 extraout_var;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  
  sVar1 = FUN_00420a70();
  FUN_004403f0();
  iVar5 = (int)sVar1;
  uVar2 = FUN_004def30(0x117,CONCAT22(extraout_var,*(undefined2 *)(&DAT_00536c0c + iVar5 * 0x1f8)));
  FUN_004dd240(1,uVar2);
  iVar3 = (int)(short)(&DAT_00564d18)[iVar5];
  uVar2 = FUN_004def30(0x118,0);
  FUN_004dd260(2,uVar2,iVar3);
  iVar3 = (int)(short)(&DAT_00536b10)[iVar5];
  uVar2 = FUN_004def30(0x119,0);
  FUN_004dd260(3,uVar2,iVar3);
  iVar3 = (int)*(short *)(&DAT_00536c0e + iVar5 * 0x1f8);
  iVar4 = (int)*(short *)(&DAT_00536c10 + iVar5 * 0x1f8);
  uVar2 = FUN_004def30(0x11a,0);
  FUN_004dd260(4,uVar2,iVar4,iVar3);
  sVar1 = (&DAT_00536d26)[iVar5 * 0xfc];
  if (sVar1 == 1) {
    uVar6 = 1;
    uVar2 = FUN_004def30(0x1b,0);
    FUN_004dd260(5,uVar2,uVar6);
    return;
  }
  if (1 < sVar1) {
    iVar3 = (int)sVar1;
    uVar2 = FUN_004def30(0x1b,1);
    FUN_004dd260(5,uVar2,iVar3);
  }
  return;
}

/* 004aeee0 | FUN_004aeee0 | decompiled */
void FUN_004aeee0(void)

{
  short sVar1;
  undefined2 extraout_var;
  int iVar2;
  short sVar3;
  short sVar4;
  
  sVar3 = 0;
  sVar4 = 1;
  sVar1 = FUN_00420a70();
  DAT_00587aa4 = 0;
  DAT_00587a98 = 0;
  DAT_00587a90 = 0xffff;
  DAT_00587aa8 = 0;
  if (1 < DAT_0054fe50) {
    do {
      iVar2 = sVar4 * 0x1c;
      if ((*(byte *)((int)&DAT_0054fe62 + iVar2 + 1) & 0x40) != 0) {
        if (((((uint)(((&DAT_0054fe5e)[sVar4 * 0xe] & 0x1e0) >> 5) == (int)sVar1) &&
             (-1 < *(short *)(&DAT_0054fe52 + iVar2))) && (-1 < *(short *)(&DAT_0054fe54 + iVar2)))
           && (((byte)(&DAT_0054fe5e)[sVar4 * 0xe] & 0x1f) == 0x10)) {
          if ((&DAT_0056ea90)[sVar1 * 0x278] == sVar4) {
            DAT_00587aa8 = sVar3;
          }
          if (sVar3 == DAT_00587aa8) {
            DAT_00587aa0 = sVar4;
          }
          sVar3 = sVar3 + 1;
        }
      }
      sVar4 = sVar4 + 1;
    } while (sVar4 < DAT_0054fe50);
  }
  DAT_00587a8c = sVar3;
  if (0 < sVar3) {
    FUN_00415350(0,0,200,0xfa,0,1);
    FUN_004155b0(0x13,CONCAT22(extraout_var,DAT_00587aa8));
    FUN_004d7980(0x47,FUN_004af040,&LAB_004af570,FUN_004af5e0,FUN_004af6f0,FUN_004af750,0xffffffff,
                 0xffffffff,0xffffffff,1);
    FUN_004af940(1);
    FUN_004d82a0();
    FUN_004d7f60();
  }
  return;
}

/* 004af040 | FUN_004af040 | decompiled */
uint FUN_004af040(short *param_1)

{
  ushort uVar1;
  uint uVar2;
  undefined2 extraout_var;
  uint uVar3;
  undefined2 uVar5;
  int iVar4;
  short sVar6;
  undefined2 extraout_var_00;
  short sVar7;
  uint uVar8;
  short sVar9;
  short local_6c;
  short local_6a;
  undefined4 local_68;
  undefined4 local_64;
  short local_60 [16];
  undefined4 local_40 [16];
  
  uVar2 = (int)*param_1 - 3;
  switch(*param_1) {
  case 3:
    uVar2 = *(int *)(param_1 + 2) - 1;
    switch(*(int *)(param_1 + 2)) {
    case 1:
      uVar2 = FUN_004d7d70();
      return uVar2 & 0xffff0000;
    case 5:
      DAT_00587a90 = 0xffff;
      DAT_00587aa8 = DAT_00587aa8 + -1;
      if (DAT_00587aa8 < 0) {
        DAT_00587aa8 = DAT_00587a8c + -1;
      }
      DAT_00587aa0 = FUN_004afaf0(CONCAT22((short)(uVar2 >> 0x10),DAT_00587aa8));
      FUN_004155b0(0x13,DAT_00587aa8);
      FUN_004dd060(3);
      FUN_004af940(1);
      FUN_004d82a0();
      uVar2 = FUN_004d7f60();
      return uVar2 & 0xffff0000;
    case 6:
      DAT_00587a90 = 0xffff;
      iVar4 = (DAT_00587aa8 + 1) % (int)DAT_00587a8c;
      DAT_00587aa8 = (short)iVar4;
      DAT_00587aa0 = FUN_004afaf0(iVar4);
      FUN_004155b0(0x13,CONCAT22(extraout_var_00,DAT_00587aa8));
      FUN_004dd060(3);
      FUN_004af940(1);
      FUN_004d82a0();
      uVar2 = FUN_004d7f60();
      return uVar2 & 0xffff0000;
    case 9:
      sVar6 = 0;
      sVar7 = 0;
      sVar9 = -1;
      if (0 < DAT_0055cb72) {
        do {
          iVar4 = (int)sVar6;
          uVar2 = CONCAT31((int3)((uint)(iVar4 * 0x18) >> 8),(&DAT_0055cc24)[iVar4 * 0xd8]) &
                  0xffffff03;
          if (((char)uVar2 == '\x01') &&
             (uVar2 = CONCAT22((short)((uint)(DAT_00587aa0 * 7) >> 0x10),
                               (&DAT_0054fe62)[DAT_00587aa0 * 0xe]) & 0xffff3f00,
             uVar1 = (ushort)uVar2 >> 8, uVar2 = CONCAT22((short)(uVar2 >> 0x10),uVar1),
             (uint)uVar1 == (int)(short)(&DAT_0055cc22)[iVar4 * 0x6c])) {
            sVar9 = sVar6;
            if (DAT_00587a90 == sVar7) break;
            sVar7 = sVar7 + 1;
          }
          sVar6 = sVar6 + 1;
          sVar9 = -1;
        } while (sVar6 < DAT_0055cb72);
      }
      if (-1 < sVar9) {
        sVar6 = FUN_004905c0(sVar9);
        uVar2 = FUN_004ba370(CONCAT22((short)((uint)((int)sVar6 / 2) >> 0x10),DAT_00537ce8),sVar9,
                             (int)sVar6 / 2);
        return uVar2 & 0xffff0000;
      }
    }
    break;
  case 4:
  case 0xb:
    if (*(int *)(param_1 + 2) == 0xc) {
      sVar7 = 0;
      sVar9 = 10000;
      FUN_00411340(CONCAT22((short)((uint)&local_6c >> 0x10),param_1[10]),param_1[0xc],&local_6a,
                   &local_6c,0,0);
      local_60[0] = DAT_00587aa0;
      sVar6 = 1;
      uVar5 = extraout_var;
      if (1 < DAT_0054fe50) {
        do {
          uVar2 = (uint)sVar6;
          iVar4 = uVar2 * 0x1c;
          if ((*(byte *)((int)&DAT_0054fe62 + iVar4 + 1) & 0x40) != 0) {
            uVar1 = (&DAT_0054fe5e)[uVar2 * 0xe];
            uVar2 = CONCAT22(sVar6 >> 0xf,uVar1);
            if (((((uint)((uVar1 & 0x1e0) >> 5) == (int)DAT_00537ce8) &&
                 (-1 < *(short *)(&DAT_0054fe52 + iVar4))) &&
                (-1 < *(short *)(&DAT_0054fe54 + iVar4))) &&
               (uVar2 = CONCAT31((int3)(uVar2 >> 8),(char)uVar1) & 0xffffff1f, (char)uVar2 == '\x10'
               )) {
              uVar2 = (int)*(short *)(&DAT_0054fe54 + iVar4) - (int)local_6c;
              uVar8 = (int)uVar2 >> 0x1f;
              uVar8 = (uVar2 ^ uVar8) - uVar8;
              uVar3 = (int)*(short *)(&DAT_0054fe52 + iVar4) - (int)local_6a;
              uVar2 = (int)uVar3 >> 0x1f;
              uVar2 = (uVar3 ^ uVar2) - uVar2;
              if ((int)uVar8 <= (int)uVar2) {
                uVar8 = uVar2;
              }
              if ((short)uVar8 < sVar9) {
                local_40[0] = CONCAT22(local_40[0]._2_2_,sVar7);
                sVar9 = (short)uVar8;
                local_60[0] = sVar6;
              }
              sVar7 = sVar7 + 1;
            }
          }
          uVar5 = (undefined2)(uVar2 >> 0x10);
          sVar6 = sVar6 + 1;
        } while (sVar6 < DAT_0054fe50);
      }
      uVar2 = CONCAT22(uVar5,local_60[0]);
      if (DAT_00587aa0 != local_60[0]) {
        DAT_00587a90 = 0xffff;
        DAT_00587aa8 = (undefined2)local_40[0];
        DAT_00587aa0 = local_60[0];
        FUN_004155b0(0x13,local_40[0]);
        FUN_004dd060(3);
        FUN_004af940(1);
        FUN_004d82a0();
        uVar2 = FUN_004d7f60();
        return uVar2 & 0xffff0000;
      }
    }
    break;
  case 5:
    if (*(int *)(param_1 + 2) == 0x13) {
      uVar2 = FUN_004dd650();
      return uVar2 & 0xffff0000;
    }
    break;
  case 7:
    if (*(int *)(param_1 + 2) == 10) {
      DAT_00587a90 = (short)*(undefined4 *)(param_1 + 4);
      FUN_004d82a0();
      uVar2 = FUN_004d7f60();
      return uVar2 & 0xffff0000;
    }
    break;
  case 10:
    uVar2 = FUN_004c1250();
    return uVar2 & 0xffff0000;
  case 0xe:
    FUN_004d83d0(*(undefined4 *)(param_1 + 2));
    FUN_004d9c80(local_60,local_40);
    uVar2 = FUN_004c7a10(local_60,local_40,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8)
                        );
    return uVar2 & 0xffff0000;
  case 0x15:
    if (*(int *)(param_1 + 2) == 10) {
      sVar6 = 0;
      sVar7 = 0;
      sVar9 = -1;
      if (0 < DAT_0055cb72) {
        do {
          iVar4 = (int)sVar6;
          uVar2 = CONCAT31((int3)((uint)(iVar4 * 0x18) >> 8),(&DAT_0055cc24)[iVar4 * 0xd8]) &
                  0xffffff03;
          if (((char)uVar2 == '\x01') &&
             (uVar2 = CONCAT22(DAT_00587aa0 >> 0xf,(&DAT_0054fe62)[DAT_00587aa0 * 0xe]) & 0xffff3f00
             , uVar1 = (ushort)uVar2 >> 8, uVar2 = CONCAT22((short)(uVar2 >> 0x10),uVar1),
             (uint)uVar1 == (int)(short)(&DAT_0055cc22)[iVar4 * 0x6c])) {
            uVar2 = (uint)sVar7;
            sVar9 = sVar6;
            if (*(uint *)(param_1 + 4) == uVar2) break;
            sVar7 = sVar7 + 1;
          }
          sVar6 = sVar6 + 1;
          sVar9 = -1;
        } while (sVar6 < DAT_0055cb72);
      }
      if (-1 < sVar9) {
        local_64 = *(undefined4 *)(param_1 + 6);
        local_68 = *(undefined4 *)(param_1 + 8);
        FUN_004d8230(&local_64,&local_68);
        uVar2 = FUN_004c3380(sVar9,local_64,local_68);
      }
    }
  }
  return uVar2 & 0xffff0000;
}

/* 004af5e0 | FUN_004af5e0 | decompiled */
void FUN_004af5e0(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  
  cVar1 = FUN_004c10c0();
  if (cVar1 == '\0') {
    iVar2 = FUN_004dcee0(param_1,param_2,2);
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
      FUN_004ddfa0(3);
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
    FUN_004ddfa0(1);
  }
  return;
}

/* 004af6f0 | FUN_004af6f0 | decompiled */
void FUN_004af6f0(short param_1)

{
  if (param_1 == 2) {
    FUN_004d7f20();
    return;
  }
  if (param_1 != 4) {
    if (param_1 != 6) {
      return;
    }
    if (DAT_00587aa4 != '\0') {
      FUN_004afb80(DAT_00587a94,DAT_00587a9c);
    }
    FUN_004d82a0();
    FUN_004d7f60();
    return;
  }
  return;
}

/* 004af750 | FUN_004af750 | decompiled */
void FUN_004af750(int param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  short sVar4;
  uint unaff_ESI;
  uint uVar5;
  short sVar6;
  bool bVar7;
  undefined4 uVar8;
  undefined2 auStack_50 [40];
  
  bVar7 = false;
  if (param_1 == 3) {
    FUN_004154c0(0,param_2,param_3);
    return;
  }
  if (param_1 != 10) {
    return;
  }
  iVar3 = FUN_004d83d0(10);
  if (iVar3 != 0) {
    bVar7 = *(short *)(iVar3 + 0x4c) == param_4;
  }
  sVar6 = 0;
  if ((-1 < param_4) && (param_4 < DAT_00587a98)) {
    uVar5 = unaff_ESI & 0xffff0000;
    if (0 < DAT_0055cb72) {
      do {
        sVar4 = (short)uVar5;
        if (((((&DAT_0055cc24)[sVar4 * 0xd8] & 3) == 1) &&
            ((uint)(((&DAT_0054fe62)[DAT_00587aa0 * 0xe] & 0x3f00) >> 8) ==
             (int)(short)(&DAT_0055cc22)[sVar4 * 0x6c])) &&
           (sVar2 = FUN_004427c0(uVar5), sVar2 == 0)) {
          if (sVar6 == param_4) goto LAB_004af845;
          sVar6 = sVar6 + 1;
        }
        uVar5 = CONCAT22((short)(uVar5 >> 0x10),sVar4 + 1);
      } while ((short)(sVar4 + 1) < DAT_0055cb72);
    }
    uVar5 = CONCAT22((short)(uVar5 >> 0x10),auStack_50[0]);
LAB_004af845:
    iVar3 = (short)uVar5 * 0xd8;
    bVar1 = (&DAT_0055cc24)[iVar3];
    FUN_004e24b0(param_2,param_3,0x20,0x20,10);
    FUN_004dd590(0x53,(int)(short)(bVar1 >> 2 & 7) << 5,(int)((short)(ushort)(bVar1 >> 2) >> 3) << 5
                 ,0x20,0x20,param_2,param_3);
    if (bVar7) {
      uVar8 = 0xf;
    }
    else {
      uVar8 = 0x8b;
    }
    FUN_004dd0f0(1,uVar8,0,0,0);
    sVar6 = FUN_004905c0(uVar5);
    uVar8 = FUN_0043ff50((int)(sVar6 / 2));
    sprintf((char *)auStack_50,s__s___s__004ff0bc,&DAT_0055cb74 + iVar3,uVar8);
    FUN_004dd120(param_2 + 0x24,param_3 + 9,auStack_50);
  }
  return;
}

/* 004af940 | FUN_004af940 | decompiled */
void FUN_004af940(void)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  short sVar7;
  
  iVar2 = (int)DAT_00587a8c;
  sVar7 = 0;
  iVar3 = DAT_00587aa8 + 1;
  uVar4 = FUN_004def30(0x15,0);
  FUN_004dd260(4,uVar4,iVar3,iVar2);
  uVar4 = FUN_0043ff50((&DAT_00536c14)[DAT_00537ce8 * 0x7e]);
  uVar5 = FUN_004def30(0x7e,0);
  FUN_004dd260(8,uVar5,uVar4);
  FUN_004dd240(7,&DAT_00556bb4 + (uint)(((&DAT_0054fe62)[DAT_00587aa0 * 0xe] & 0x3f00) >> 8) * 0xb8)
  ;
  piVar6 = (int *)FUN_004d83d0(10);
  if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 8))();
    DAT_00587a98 = 0;
    if (0 < DAT_0055cb72) {
      do {
        if ((((&DAT_0055cc24)[sVar7 * 0xd8] & 3) == 1) &&
           ((uint)(((&DAT_0054fe62)[DAT_00587aa0 * 0xe] & 0x3f00) >> 8) ==
            (int)(short)(&DAT_0055cc22)[sVar7 * 0x6c])) {
          sVar1 = FUN_004427c0(sVar7);
          if (sVar1 == 0) {
            DAT_00587a98 = DAT_00587a98 + 1;
            FUN_004e1480(0);
          }
        }
        sVar7 = sVar7 + 1;
      } while (sVar7 < DAT_0055cb72);
    }
  }
  return;
}

/* 004afa80 | FUN_004afa80 | decompiled */
void FUN_004afa80(short param_1,short param_2,undefined4 param_3)

{
  int iVar1;
  
  (&DAT_0055cc24)[param_2 * 0xd8] = (&DAT_0055cc24)[param_2 * 0xd8] & 0xfc;
  FUN_0043fd60(param_1,param_3);
  iVar1 = FUN_004d7ed0();
  if ((iVar1 == 0x4c) && (DAT_00537ce8 == param_1)) {
    DAT_00587a90 = 0xffff;
    FUN_004af940(1);
    FUN_004d82a0();
    FUN_004d7f60();
  }
  return;
}

/* 004afaf0 | FUN_004afaf0 | decompiled */
short FUN_004afaf0(short param_1)

{
  int iVar1;
  short sVar2;
  short sVar3;
  
  sVar2 = 1;
  sVar3 = 0;
  if (1 < DAT_0054fe50) {
    do {
      iVar1 = sVar2 * 0x1c;
      if (((((*(byte *)((int)&DAT_0054fe62 + iVar1 + 1) & 0x40) != 0) &&
           ((uint)(((&DAT_0054fe5e)[sVar2 * 0xe] & 0x1e0) >> 5) == (int)DAT_00537ce8)) &&
          (-1 < *(short *)(&DAT_0054fe52 + iVar1))) &&
         ((-1 < *(short *)(&DAT_0054fe54 + iVar1) &&
          (((byte)(&DAT_0054fe5e)[sVar2 * 0xe] & 0x1f) == 0x10)))) {
        if (param_1 == sVar3) {
          return sVar2;
        }
        sVar3 = sVar3 + 1;
      }
      sVar2 = sVar2 + 1;
    } while (sVar2 < DAT_0054fe50);
  }
  return 0;
}

/* 004afb80 | FUN_004afb80 | decompiled */
void FUN_004afb80(short param_1,short param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  DAT_00587aa4 = 1;
  DAT_00587a94 = param_1;
  DAT_00587a9c = param_2;
  iVar1 = FUN_004d7ed0();
  if (iVar1 == 0x4c) {
    DAT_00587aa4 = 0;
    if ((*(short *)(&DAT_0054fe52 + DAT_00587aa0 * 0x1c) == param_1) &&
       (*(short *)(&DAT_0054fe54 + DAT_00587aa0 * 0x1c) == param_2)) {
      FUN_004d7d70();
      uVar3 = 0x28;
      uVar2 = FUN_004def30(0x17,0);
      FUN_004c2790(uVar2,uVar3);
      uVar3 = 0x32;
      uVar2 = FUN_004def30(0x17,1);
      FUN_004c2790(uVar2,uVar3);
    }
  }
  return;
}

/* 004afc20 | FUN_004afc20 | decompiled */
void FUN_004afc20(short param_1,short param_2)

{
  int local_8;
  int local_4;
  
  local_4 = -1;
  local_8 = -1;
  DAT_00587aac = 0;
  DAT_00587ab0 = 0;
  if ((-1 < param_1) && (-1 < param_2)) {
    FUN_004dd900(0x1f,(int)param_1,(int)param_2,&local_4,&local_8);
  }
  FUN_004d7980(0x1f,FUN_004afd00,FUN_004afec0,&LAB_004affd0,FUN_004b00e0,&DAT_004b0120,local_4,
               local_8,0xffffffff,0);
  local_4 = (int)param_1;
  local_8 = (int)param_2;
  FUN_004d8230(&local_4,&local_8);
  FUN_004d82a0();
  FUN_004b0130(1,local_4,local_8);
  FUN_004d7f60();
  return;
}

/* 004afd00 | FUN_004afd00 | decompiled */
uint FUN_004afd00(short *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar1 = (int)*param_1 - 1;
  switch(*param_1) {
  case 1:
    if (1 < DAT_00587ab0) {
      DAT_00587aac = 1;
      uVar1 = FUN_004b0130(0,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8));
      return uVar1 & 0xffff0000;
    }
    break;
  case 4:
    if (1 < DAT_00587ab0) {
      DAT_00587aac = 1;
      return uVar1 & 0xffff0000;
    }
    break;
  case 5:
    if (*(int *)(param_1 + 2) != 0x13) {
      uVar1 = FUN_004d7d70();
      return uVar1 & 0xffff0000;
    }
    uVar1 = FUN_004dd650();
    return uVar1 & 0xffff0000;
  case 10:
    uVar1 = FUN_004c1250();
    if (((char)uVar1 == '\0') && (DAT_00587ab0 < 2)) {
      DAT_00587ab0 = DAT_00587ab0 + 1;
      return uVar1 & 0xffff0000;
    }
    break;
  case 0xc:
    uVar1 = FUN_004b0460(*(undefined4 *)(param_1 + 2));
    return uVar1 & 0xffff0000;
  case 0x13:
  case 0x14:
    local_4 = *(undefined4 *)(param_1 + 6);
    local_8 = *(undefined4 *)(param_1 + 8);
    FUN_004d8230(&local_4,&local_8);
    uVar1 = FUN_004dcee0(local_4,local_8,2);
    if (*(int *)(param_1 + 2) == 0) {
      if (DAT_00587aac != '\0') {
        iVar2 = FUN_004d83d0(uVar1);
        if (iVar2 == 0) {
          uVar1 = FUN_004d7d70();
          return uVar1 & 0xffff0000;
        }
        if (*(short *)(iVar2 + 0x2c) == 2) {
          uVar1 = FUN_004d7d70();
          return uVar1 & 0xffff0000;
        }
        uVar1 = FUN_004b0460(uVar1);
        return uVar1 & 0xffff0000;
      }
      DAT_00587aac = '\x01';
    }
  }
  return uVar1 & 0xffff0000;
}

/* 004afec0 | FUN_004afec0 | decompiled */
void FUN_004afec0(void)

{
  undefined1 auStack_14 [5];
  char cStack_f;
  char cStack_e;
  char cStack_d;
  char cStack_c;
  char cStack_b;
  char cStack_a;
  char cStack_9;
  char cStack_7;
  char cStack_6;
  char cStack_5;
  char cStack_4;
  
  FUN_004b0660(auStack_14);
  FUN_004dcec0(0xb,-(uint)(cStack_6 == '\0') & 0xffff0002);
  FUN_004dcec0(0xc,-(uint)(cStack_4 == '\0') & 0xffff0002);
  FUN_004dcec0(0xd,-(uint)(cStack_5 == '\0') & 0xffff0002);
  FUN_004dcec0(0xe,-(uint)(cStack_7 == '\0') & 0xffff0002);
  FUN_004dcec0(0xf,-(uint)(cStack_f == '\0') & 0xffff0002);
  FUN_004dcec0(0x10,-(uint)(cStack_e == '\0') & 0xffff0002);
  FUN_004dcec0(0x11,-(uint)(cStack_d == '\0') & 0xffff0002);
  FUN_004dcec0(0x12,-(uint)(cStack_c == '\0') & 0xffff0002);
  FUN_004dcec0(0x13,-(uint)(cStack_b == '\0') & 0xffff0002);
  FUN_004dcec0(0x14,-(uint)(cStack_a == '\0') & 0xffff0002);
  FUN_004dcec0(0x16,-(uint)(cStack_9 == '\0') & 0xffff0002);
  FUN_004d7f60();
  return;
}

