/* Ghidra decompiler listing, Darklords Rising 1.02. Function names and types may be inferred. See functions.tsv. */
/* 004403f0 | FUN_004403f0 | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004403f0(void)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  short sVar6;
  short sVar7;
  ushort uVar8;
  
  sVar7 = 0;
  do {
    sVar6 = sVar7 + 1;
    (&DAT_00564d18)[sVar7] = 0;
    (&DAT_00536b10)[sVar7] = 0;
    sVar7 = sVar6;
  } while (sVar6 < 8);
  sVar7 = 0;
  if (0 < DAT_00537e2a) {
    do {
      bVar1 = (&DAT_00537ed1)[sVar7 * 0xde];
      iVar5 = sVar7 * 0xde;
      if ((((bVar1 < 8) && ((&DAT_00537ed0)[iVar5] != '\0')) && ((&DAT_00537ed4)[iVar5] != 0)) &&
         ((&DAT_00537ed5)[iVar5] != 0)) {
        if ((0 < *(short *)(&DAT_00536c0c + (uint)bVar1 * 0x1f8)) &&
           (iVar4 = (uint)(byte)(&DAT_00537ed4)[iVar5] -
                    (int)*(short *)(&DAT_00536c0c + (uint)bVar1 * 0x1f8),
           uVar8 = (ushort)(iVar4 >> 0x1f), (short)(((ushort)iVar4 ^ uVar8) - uVar8) < 2)) {
          (&DAT_00564d18)[bVar1] = (&DAT_00564d18)[bVar1] + (ushort)(byte)(&DAT_00537ed5)[iVar5];
        }
      }
      sVar7 = sVar7 + 1;
    } while (sVar7 < DAT_00537e2a);
  }
  sVar7 = 0;
  DAT_005643e8 = 0;
  DAT_005643ec = 0;
  _DAT_00564410 = 0;
  _DAT_00564414 = 0;
  do {
    iVar5 = (int)sVar7;
    sVar7 = sVar7 + 1;
    (&DAT_00564d28)[iVar5] = 0;
    (&DAT_00564400)[iVar5] = 0;
    (&DAT_00564d18)[iVar5] = (&DAT_00564d18)[iVar5] + (&DAT_00536d26)[iVar5 * 0xfc];
  } while (sVar7 < 8);
  sVar7 = 0;
  do {
    iVar5 = (int)sVar7;
    if ((&DAT_0055f030)[iVar5 * 0x56] != '\0') {
      if ((*(byte *)((int)&DAT_0054fe62 + (short)(&DAT_0055f032)[iVar5 * 0x2b] * 0x1c + 1) & 0x40)
          != 0) {
        uVar8 = ((&DAT_0054fe5e)[(short)(&DAT_0055f032)[iVar5 * 0x2b] * 0xe] & 0x1e0) >> 5;
        sVar6 = 0;
        do {
          if ((&DAT_0055f046)[iVar5 * 0x2b + sVar6 * 8] == 0x38) {
            sVar2 = (&DAT_0055f048)[iVar5 * 0x2b + sVar6 * 8];
            (&DAT_00564410)[(short)uVar8] = 1;
            if (sVar2 <= (short)(&DAT_00564d28)[(short)uVar8]) {
              sVar2 = (&DAT_00564d28)[(short)uVar8];
            }
            (&DAT_00564d28)[(short)uVar8] = sVar2;
          }
          sVar6 = sVar6 + 1;
        } while (sVar6 < 4);
      }
    }
    sVar7 = sVar7 + 1;
  } while (sVar7 < 0x28);
  sVar7 = 0;
  do {
    iVar5 = (int)sVar7;
    if ((((&DAT_00536b31)[iVar5 * 0x1f8] != '\0') && ((&DAT_00536b30)[iVar5 * 0x1f8] != '\0')) &&
       ((&DAT_00564410)[iVar5] != '\0')) {
      sVar6 = 0;
      do {
        iVar4 = (int)sVar6;
        if (((((&DAT_00536b31)[iVar4 * 0x1f8] != '\0') && ((&DAT_00536b30)[iVar4 * 0x1f8] != '\0'))
            && (sVar6 != sVar7)) && (sVar2 = (&DAT_00564d18)[iVar4], 0 < sVar2)) {
          sVar3 = (&DAT_00564d28)[iVar5];
          if (sVar2 <= (short)(&DAT_00564d28)[iVar5]) {
            sVar3 = sVar2;
          }
          *(undefined1 *)((int)&DAT_005643e8 + iVar4) = 1;
          (&DAT_00564400)[iVar4] = (&DAT_00564400)[iVar4] + sVar3;
          (&DAT_00564d18)[iVar5] = (&DAT_00564d18)[iVar5] + sVar3;
          (&DAT_00564d18)[iVar4] = (&DAT_00564d18)[iVar4] - sVar3;
        }
        sVar6 = sVar6 + 1;
      } while (sVar6 < 8);
    }
    sVar7 = sVar7 + 1;
  } while (sVar7 < 8);
  sVar7 = 0;
  do {
    iVar5 = (int)sVar7;
    if ((&DAT_0055f030)[iVar5 * 0x56] != '\0') {
      if (((&DAT_0054fe62)[(short)(&DAT_0055f032)[iVar5 * 0x2b] * 0xe] & 0x4000) == 0) {
        (&DAT_0055f030)[iVar5 * 0x56] = 0;
      }
      else {
        (&DAT_00536b10)
        [(short)(((&DAT_0054fe5e)[(short)(&DAT_0055f032)[iVar5 * 0x2b] * 0xe] & 0x1e0) >> 5)] =
             (&DAT_00536b10)
             [(short)(((&DAT_0054fe5e)[(short)(&DAT_0055f032)[iVar5 * 0x2b] * 0xe] & 0x1e0) >> 5)] +
             (&DAT_0055f034)[iVar5 * 0x2b];
      }
    }
    sVar7 = sVar7 + 1;
  } while (sVar7 < 0x28);
  return;
}

/* 004406b0 | FUN_004406b0 | decompiled */
void FUN_004406b0(void)

{
  int iVar1;
  short sVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  short sVar6;
  
  sVar2 = 0;
  do {
    iVar5 = (int)sVar2;
    sVar2 = sVar2 + 1;
    (&DAT_005643d8)[iVar5] = 0;
    sVar6 = DAT_0054fe50;
  } while (sVar2 < 8);
  while (sVar6 != 0) {
    sVar6 = sVar6 + -1;
    iVar4 = (int)sVar6;
    iVar5 = iVar4 * 0x1c;
    if (((((*(byte *)((int)&DAT_0054fe62 + iVar5 + 1) & 0x40) != 0) &&
         (((&DAT_0054fe5e)[iVar4 * 0xe] & 0x1e0) < 0x100)) &&
        (-1 < *(short *)(&DAT_0054fe52 + iVar5))) && (-1 < *(short *)(&DAT_0054fe54 + iVar5))) {
      uVar3 = ((&DAT_0054fe60)[iVar4 * 0xe] & 0xf0) >> 4;
      if ((((&DAT_0054fe64)[iVar5] & 8) != 0) && (uVar3 < 5)) {
        uVar3 = 4;
      }
      iVar1 = *(short *)(&DAT_0054fe52 + iVar5) * 10 +
              (*(short *)(&DAT_0054fe54 + iVar5) * 10 << (DAT_00503e06 & 0x1f));
      if (((((byte)((ushort)*(undefined2 *)(&DAT_00503e58 + iVar1 + 2) >> 8) & 7) == 3) &&
          (((&DAT_00503e58)[iVar1 + 9] & 3) != 0)) &&
         ((uVar3 != 0 && ((((&DAT_0054fe5d)[iVar5] & 1) == 0 && (uVar3 = uVar3 / 3, uVar3 < 2))))))
      {
        uVar3 = 1;
      }
      (&DAT_005643d8)[((&DAT_0054fe5e)[iVar4 * 0xe] & 0x1e0) >> 5] =
           (&DAT_005643d8)[((&DAT_0054fe5e)[iVar4 * 0xe] & 0x1e0) >> 5] + uVar3;
    }
  }
  return;
}

/* 004407d0 | FUN_004407d0 | decompiled */
void FUN_004407d0(void)

{
  short sVar1;
  int iVar2;
  
  sVar1 = 0;
  do {
    iVar2 = (int)sVar1;
    sVar1 = sVar1 + 1;
    (&DAT_00536b20)[iVar2] = 0;
  } while (sVar1 < 8);
  sVar1 = 0;
  if (0 < DAT_00537e2a) {
    do {
      if (((byte)(&DAT_00537ed1)[sVar1 * 0xde] < 8) && ((&DAT_00537ed0)[sVar1 * 0xde] != '\0')) {
        (&DAT_00536b20)[(byte)(&DAT_00537ed1)[sVar1 * 0xde]] =
             (&DAT_00536b20)[(byte)(&DAT_00537ed1)[sVar1 * 0xde]] + 1;
      }
      sVar1 = sVar1 + 1;
    } while (sVar1 < DAT_00537e2a);
  }
  return;
}

/* 00440840 | FUN_00440840 | decompiled */
void FUN_00440840(void)

{
  int iVar1;
  short sVar2;
  uint uVar3;
  short sVar4;
  short local_2;
  
  FUN_004407d0();
  local_2 = 0;
  do {
    uVar3 = (uint)local_2;
    if (((&DAT_00536b30)[uVar3 * 0x1f8] == '\0') || ((&DAT_00536b31)[uVar3 * 0x1f8] == '\0')) {
      (&DAT_005643c8)[uVar3] = 0;
    }
    else {
      iVar1 = (&DAT_00536c14)[uVar3 * 0x7e];
      if (599 < iVar1) {
        if (iVar1 < 0x3e9) {
          iVar1 = 600;
        }
        else {
          iVar1 = (iVar1 + -1000) / 10 + 600;
        }
      }
      sVar4 = 0;
      sVar2 = 1;
      if (1 < DAT_0054fe50) {
        do {
          if (((((byte)(&DAT_0054fe5e)[sVar2 * 0xe] & 0x1f) == 0x10) &&
              ((*(byte *)((int)&DAT_0054fe62 + sVar2 * 0x1c + 1) & 0x40) != 0)) &&
             (((&DAT_0054fe5e)[sVar2 * 0xe] & 0x1e0) >> 5 == uVar3)) {
            sVar4 = sVar4 + 1;
          }
          sVar2 = sVar2 + 1;
        } while (sVar2 < DAT_0054fe50);
      }
      sVar2 = (short)(iVar1 / 100) + sVar4 + (&DAT_00536b20)[uVar3];
      (&DAT_005643c8)[uVar3] = sVar2;
      if (99 < sVar2) {
        sVar2 = 100;
      }
      if (sVar2 < 1) {
        sVar2 = 0;
      }
      (&DAT_005643c8)[uVar3] = sVar2;
    }
    local_2 = local_2 + 1;
  } while (local_2 < 8);
  return;
}

/* 00440970 | FUN_00440970 | decompiled */
void FUN_00440970(void)

{
  short sVar1;
  int iVar2;
  
  sVar1 = 1;
  if (1 < DAT_0054fe50) {
    do {
      iVar2 = (int)sVar1;
      sVar1 = sVar1 + 1;
      (&DAT_0054fe62)[iVar2 * 0xe] = (&DAT_0054fe62)[iVar2 * 0xe] & 0x7fff;
    } while (sVar1 < DAT_0054fe50);
  }
  sVar1 = 0;
  do {
    if ((&DAT_0055f030)[sVar1 * 0x56] != '\0') {
      (&DAT_0054fe62)[(short)(&DAT_0055f032)[sVar1 * 0x2b] * 0xe] =
           (&DAT_0054fe62)[(short)(&DAT_0055f032)[sVar1 * 0x2b] * 0xe] | 0x8000;
    }
    sVar1 = sVar1 + 1;
  } while (sVar1 < 0x28);
  return;
}

/* 004409f0 | FUN_004409f0 | decompiled */
void FUN_004409f0(char *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_398 [56];
  char local_360 [320];
  char local_220 [528];
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00440ac0;
  *unaff_FS_OFFSET = &local_10;
  FUN_004dfb60();
  local_8 = 0;
  *param_1 = '\0';
  sprintf(local_220,s_SCENARIO__s_SCENARIO_DAT_004faee0,&DAT_004fb688);
  iVar2 = FUN_004dfbd0(local_220,1,0);
  if (iVar2 != 0) {
    FUN_004dfd20(local_398,0x178);
    FUN_004dfdc0();
    uVar3 = 0xffffffff;
    pcVar5 = local_360;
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
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)param_1 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      param_1 = param_1 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *param_1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      param_1 = param_1 + 1;
    }
  }
  local_8 = 0xffffffff;
  FUN_00440aca();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 00440aca | FUN_00440aca | decompiled */
void FUN_00440aca(void)

{
  FUN_004dfb90();
  return;
}

/* 00440ae0 | FUN_00440ae0 | decompiled */
short FUN_00440ae0(short param_1,short param_2)

{
  short sVar1;
  
  sVar1 = 0;
  if (0 < DAT_00558872) {
    do {
      if (((&DAT_00558874)[sVar1 * 0x5c] == param_1) && ((&DAT_00558876)[sVar1 * 0x5c] == param_2))
      {
        return sVar1;
      }
      sVar1 = sVar1 + 1;
    } while (sVar1 < DAT_00558872);
  }
  return -1;
}

/* 00440b30 | FUN_00440b30 | decompiled */
short FUN_00440b30(short param_1,short param_2)

{
  short sVar1;
  
  sVar1 = 0;
  if (0 < DAT_0055acb4) {
    do {
      if (((&DAT_0055acb6)[sVar1 * 0x4b] == param_1) && ((&DAT_0055acb8)[sVar1 * 0x4b] == param_2))
      {
        return sVar1;
      }
      sVar1 = sVar1 + 1;
    } while (sVar1 < DAT_0055acb4);
  }
  return -1;
}

/* 00440b80 | FUN_00440b80 | decompiled */
short FUN_00440b80(char *param_1)

{
  int iVar1;
  short sVar2;
  
  sVar2 = 0;
  if (0 < DAT_00537e2a) {
    do {
      iVar1 = _stricmp(param_1,&DAT_00537e30 + sVar2 * 0xde);
      if (iVar1 == 0) {
        return sVar2;
      }
      sVar2 = sVar2 + 1;
    } while (sVar2 < DAT_00537e2a);
  }
  return -1;
}

/* 00440be0 | FUN_00440be0 | decompiled */
short FUN_00440be0(short param_1,short param_2)

{
  short sVar1;
  
  sVar1 = 0;
  if (0 < DAT_00537e2a) {
    do {
      if ((param_1 == (&DAT_00537e2c)[sVar1 * 0x6f]) ||
         ((int)(short)(&DAT_00537e2c)[sVar1 * 0x6f] - (int)param_1 == -1)) {
        if (param_2 == (&DAT_00537e2e)[sVar1 * 0x6f]) {
          return sVar1;
        }
        if ((int)(short)(&DAT_00537e2e)[sVar1 * 0x6f] - (int)param_2 == -1) {
          return sVar1;
        }
      }
      sVar1 = sVar1 + 1;
    } while (sVar1 < DAT_00537e2a);
  }
  return -1;
}

/* 00440c60 | FUN_00440c60 | decompiled */
undefined4 FUN_00440c60(short param_1,short param_2,short param_3,int param_4)

{
  undefined4 in_EAX;
  undefined2 uVar3;
  int iVar1;
  uint uVar2;
  uint uVar4;
  short sVar5;
  uint uVar6;
  short local_8;
  short local_6;
  
  uVar3 = (undefined2)((uint)in_EAX >> 0x10);
  local_6 = -1;
  local_8 = 1000;
  sVar5 = 0;
  if (0 < DAT_00537e2a) {
    do {
      iVar1 = (int)sVar5;
      if ((((DAT_0053c38c._2_1_ & 0x10) == 0) || (param_4 == 0)) ||
         (uVar6 = (uint)(byte)(&DAT_00503e5c)
                              [((short)(&DAT_00537e2e)[iVar1 * 0x6f] * 10 << (DAT_00503e06 & 0x1f))
                               + (short)(&DAT_00537e2c)[iVar1 * 0x6f] * 10],
         ((int)(short)(1 << ((byte)DAT_00560b20 & 0x1f)) & uVar6) != 0)) {
        uVar6 = (int)(short)(&DAT_00537e2e)[iVar1 * 0x6f] - (int)param_2;
        uVar4 = (int)uVar6 >> 0x1f;
        uVar4 = (uVar6 ^ uVar4) - uVar4;
        uVar2 = (int)(short)(&DAT_00537e2c)[iVar1 * 0x6f] - (int)param_1;
        uVar6 = (int)uVar2 >> 0x1f;
        uVar6 = (uVar2 ^ uVar6) - uVar6;
        if ((int)uVar4 <= (int)uVar6) {
          uVar4 = uVar6;
        }
        if (((short)uVar4 < local_8) &&
           ((param_3 == 9 ||
            (uVar6 = CONCAT31((int3)(uVar6 >> 8),(char)param_3),
            (&DAT_00537ed1)[iVar1 * 0xde] == (char)param_3)))) {
          local_8 = (short)uVar4;
          local_6 = sVar5;
        }
      }
      uVar3 = (undefined2)(uVar6 >> 0x10);
      sVar5 = sVar5 + 1;
    } while (sVar5 < DAT_00537e2a);
  }
  return CONCAT22(uVar3,local_6);
}

/* 00440d60 | FUN_00440d60 | decompiled */
undefined4 FUN_00440d60(short param_1,short param_2,int param_3)

{
  short sVar1;
  undefined4 in_EAX;
  undefined2 uVar4;
  int iVar2;
  uint uVar3;
  uint uVar5;
  short sVar6;
  uint uVar7;
  short local_8;
  short local_6;
  
  uVar4 = (undefined2)((uint)in_EAX >> 0x10);
  sVar6 = 0;
  sVar1 = 1 << ((byte)DAT_00560b20 & 0x1f);
  local_6 = -1;
  local_8 = 1000;
  if (0 < DAT_00558872) {
    do {
      iVar2 = (int)sVar6;
      if (((((DAT_0053c38c._2_1_ & 0x10) == 0) || (param_3 == 0)) ||
          (uVar7 = (uint)(byte)(&DAT_00503e5c)
                               [((short)(&DAT_00558876)[iVar2 * 0x5c] * 10 << (DAT_00503e06 & 0x1f))
                                + (short)(&DAT_00558874)[iVar2 * 0x5c] * 10],
          ((int)sVar1 & uVar7) != 0)) &&
         ((((DAT_0053c393 & 0x10) == 0 || (param_3 == 0)) ||
          (uVar7 = (uint)(byte)(&DAT_0055890f)[iVar2 * 0xb8], ((int)sVar1 & uVar7) != 0)))) {
        uVar7 = (int)(short)(&DAT_00558876)[iVar2 * 0x5c] - (int)param_2;
        uVar5 = (int)uVar7 >> 0x1f;
        uVar5 = (uVar7 ^ uVar5) - uVar5;
        uVar3 = (int)(short)(&DAT_00558874)[iVar2 * 0x5c] - (int)param_1;
        uVar7 = (int)uVar3 >> 0x1f;
        uVar7 = (uVar3 ^ uVar7) - uVar7;
        if ((int)uVar5 <= (int)uVar7) {
          uVar5 = uVar7;
        }
        if ((short)uVar5 < local_8) {
          local_8 = (short)uVar5;
          local_6 = sVar6;
        }
      }
      uVar4 = (undefined2)(uVar7 >> 0x10);
      sVar6 = sVar6 + 1;
    } while (sVar6 < DAT_00558872);
  }
  return CONCAT22(uVar4,local_6);
}

/* 00440e70 | FUN_00440e70 | decompiled */
undefined4 FUN_00440e70(short param_1,short param_2,int param_3)

{
  undefined4 in_EAX;
  undefined2 uVar2;
  uint uVar1;
  uint uVar3;
  uint uVar4;
  short sVar5;
  short local_8;
  short local_6;
  
  uVar2 = (undefined2)((uint)in_EAX >> 0x10);
  sVar5 = 0;
  local_6 = -1;
  local_8 = 1000;
  if (0 < DAT_0055acb4) {
    do {
      if ((((DAT_0053c38c._2_1_ & 0x10) == 0) || (param_3 == 0)) ||
         (uVar4 = (uint)(byte)(&DAT_00503e5c)
                              [((short)(&DAT_0055acb8)[sVar5 * 0x4b] * 10 << (DAT_00503e06 & 0x1f))
                               + (short)(&DAT_0055acb6)[sVar5 * 0x4b] * 10],
         ((int)(short)(1 << ((byte)DAT_00560b20 & 0x1f)) & uVar4) != 0)) {
        uVar4 = (int)(short)(&DAT_0055acb8)[sVar5 * 0x4b] - (int)param_2;
        uVar3 = (int)uVar4 >> 0x1f;
        uVar3 = (uVar4 ^ uVar3) - uVar3;
        uVar1 = (int)(short)(&DAT_0055acb6)[sVar5 * 0x4b] - (int)param_1;
        uVar4 = (int)uVar1 >> 0x1f;
        uVar4 = (uVar1 ^ uVar4) - uVar4;
        if ((int)uVar3 <= (int)uVar4) {
          uVar3 = uVar4;
        }
        if ((short)uVar3 < local_8) {
          local_8 = (short)uVar3;
          local_6 = sVar5;
        }
      }
      uVar2 = (undefined2)(uVar4 >> 0x10);
      sVar5 = sVar5 + 1;
    } while (sVar5 < DAT_0055acb4);
  }
  return CONCAT22(uVar2,local_6);
}

/* 00440f60 | FUN_00440f60 | decompiled */
undefined4 FUN_00440f60(short param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  short sVar7;
  short sVar8;
  uint uVar9;
  short local_10;
  short local_e;
  short local_c;
  short sStack_a;
  
  sVar1 = (&DAT_0055acb8)[param_1 * 0x4b];
  sVar7 = 0;
  local_10 = 1000;
  local_e = 1000;
  local_c = -1;
  sStack_a = -1;
  if (0 < DAT_00537e2a) {
    do {
      iVar5 = (int)sVar7;
      if ((&DAT_00537ed0)[iVar5 * 0xde] != '\0') {
        uVar9 = (int)(short)(&DAT_00537e2e)[iVar5 * 0x6f] - (int)sVar1;
        uVar6 = (int)uVar9 >> 0x1f;
        iVar2 = (uVar9 ^ uVar6) - uVar6;
        uVar6 = (int)(short)(&DAT_00537e2c)[iVar5 * 0x6f] -
                (int)(short)(&DAT_0055acb6)[param_1 * 0x4b];
        uVar9 = (int)uVar6 >> 0x1f;
        iVar3 = (uVar6 ^ uVar9) - uVar9;
        if (iVar2 <= iVar3) {
          iVar2 = iVar3;
        }
        sVar8 = (short)iVar2;
        if (sVar8 < local_10) {
          local_10 = sVar8;
          local_c = sVar7;
        }
        if (((*(ushort *)
               (&DAT_00503e5a +
               (short)(&DAT_00537e2c)[iVar5 * 0x6f] * 10 +
               ((short)(&DAT_00537e2e)[iVar5 * 0x6f] * 10 << (DAT_00503e06 & 0x1f))) & 0xff) ==
             (*(ushort *)
               (&DAT_00503e5a +
               (short)(&DAT_0055acb6)[param_1 * 0x4b] * 10 + (sVar1 * 10 << (DAT_00503e06 & 0x1f)))
             & 0xff)) && (sVar8 < local_e)) {
          local_e = sVar8;
          sStack_a = sVar7;
        }
      }
      sVar7 = sVar7 + 1;
    } while (sVar7 < DAT_00537e2a);
  }
  uVar4 = CONCAT22(sVar1,sStack_a);
  if (sStack_a < 0) {
    uVar4 = CONCAT22(sStack_a,local_c);
  }
  return uVar4;
}

/* 004410a0 | FUN_004410a0 | decompiled */
void FUN_004410a0(short param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00441190;
  *unaff_FS_OFFSET = &local_10;
  FUN_004dfb60();
  local_8 = 0;
  iVar2 = FUN_004dfbd0(s_AREA_DAT_004fabac,1,1);
  if (iVar2 == 0) {
    iVar2 = FUN_004dfbd0(s_AREA_DAT_004fabac,1,0);
    if (iVar2 == 0) {
      param_2[0x20] = '\n';
      param_2[0x21] = '\0';
      pcVar3 = (char *)FUN_004def30(10,0);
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
      for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)param_2 = *(undefined4 *)pcVar3;
        pcVar3 = pcVar3 + 4;
        param_2 = param_2 + 4;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *param_2 = *pcVar3;
        pcVar3 = pcVar3 + 1;
        param_2 = param_2 + 1;
      }
      goto LAB_0044113b;
    }
  }
  FUN_004dfdf0(param_1 * 0x22,0);
  FUN_004dfd20(param_2,0x22);
  FUN_004dfdc0();
LAB_0044113b:
  local_8 = 0xffffffff;
  FUN_0044119a();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 0044119a | FUN_0044119a | decompiled */
void FUN_0044119a(void)

{
  FUN_004dfb90();
  return;
}

/* 004411b0 | countArmy | decompiled */
short countArmy(short param_1,short param_2,int param_3)

{
  short sVar1;
  short sVar2;
  int iVar3;
  
  sVar1 = 0;
  if (param_3 != 0) {
    sVar2 = 0;
    do {
      iVar3 = (int)sVar2;
      sVar2 = sVar2 + 1;
      *(undefined2 *)(param_3 + iVar3 * 2) = 0;
    } while (sVar2 < 8);
  }
  if (((-1 < param_1) && (-1 < param_2)) && (sVar2 = 1, 1 < DAT_0054fe50)) {
    do {
      iVar3 = sVar2 * 0x1c;
      if ((((*(byte *)((int)&DAT_0054fe62 + iVar3 + 1) & 0x40) != 0) &&
          (*(short *)(&DAT_0054fe52 + iVar3) == param_1)) &&
         (*(short *)(&DAT_0054fe54 + iVar3) == param_2)) {
        if (param_3 != 0) {
          *(short *)(param_3 + sVar1 * 2) = sVar2;
        }
        sVar1 = sVar1 + 1;
      }
      sVar2 = sVar2 + 1;
    } while (sVar2 < DAT_0054fe50);
    return sVar1;
  }
  return 0;
}

/* 00441240 | FUN_00441240 | decompiled */
short FUN_00441240(short param_1,char *param_2)

{
  int iVar1;
  short sVar2;
  
  sVar2 = 0;
  do {
    iVar1 = _stricmp(param_2,&DAT_0053c4a0 + ((int)sVar2 + param_1 * 0x10) * 0xfc);
    if (iVar1 == 0) {
      return sVar2;
    }
    sVar2 = sVar2 + 1;
  } while (sVar2 < 0x10);
  return -1;
}

/* 00441290 | FUN_00441290 | decompiled */
void FUN_00441290(void)

{
  int iVar1;
  ushort *puVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  short sVar6;
  short sVar7;
  
  sVar7 = 0;
  if (0 < DAT_00503e02) {
    do {
      sVar6 = 0;
      if (0 < DAT_00503e00) {
        do {
          iVar4 = (int)sVar6;
          sVar6 = sVar6 + 1;
          puVar2 = (ushort *)(&DAT_00503e58 + iVar4 * 10 + (sVar7 * 10 << (DAT_00503e06 & 0x1f)));
          uVar3 = *puVar2;
          *puVar2 = uVar3 & 0xe3ff | 0x2000;
          *puVar2 = uVar3 & 0x63ff | 0x2000;
        } while (sVar6 < DAT_00503e00);
      }
      sVar7 = sVar7 + 1;
    } while (sVar7 < DAT_00503e02);
  }
  sVar7 = 0;
  if (0 < DAT_00537e2a) {
    do {
      iVar5 = (int)sVar7;
      iVar4 = iVar5 * 0xde;
      if ((&DAT_00537ed0)[iVar4] != '\0') {
        sVar6 = (&DAT_00537e2e)[iVar5 * 0x6f];
        iVar1 = sVar6 * 10;
        iVar5 = (short)(&DAT_00537e2c)[iVar5 * 0x6f] * 10;
        puVar2 = (ushort *)(&DAT_00503e58 + iVar5 + (iVar1 << (DAT_00503e06 & 0x1f)));
        *puVar2 = ((ushort)(byte)(&DAT_00537ed1)[iVar4] << 10 ^ *puVar2) & 0x3c00 ^ *puVar2;
        uVar3 = *(ushort *)(&DAT_00503e62 + iVar5 + (iVar1 << (DAT_00503e06 & 0x1f)));
        *(ushort *)(&DAT_00503e62 + iVar5 + (iVar1 << (DAT_00503e06 & 0x1f))) =
             ((ushort)(byte)(&DAT_00537ed1)[iVar4] << 10 ^ uVar3) & 0x3c00 ^ uVar3;
        iVar1 = (sVar6 * 5 + 5) * 2;
        uVar3 = *(ushort *)(&DAT_00503e58 + iVar5 + (iVar1 << (DAT_00503e06 & 0x1f)));
        *(ushort *)(&DAT_00503e58 + iVar5 + (iVar1 << (DAT_00503e06 & 0x1f))) =
             ((ushort)(byte)(&DAT_00537ed1)[iVar4] << 10 ^ uVar3) & 0x3c00 ^ uVar3;
        uVar3 = *(ushort *)(&DAT_00503e62 + iVar5 + (iVar1 << (DAT_00503e06 & 0x1f)));
        *(ushort *)(&DAT_00503e62 + iVar5 + (iVar1 << (DAT_00503e06 & 0x1f))) =
             ((ushort)(byte)(&DAT_00537ed1)[iVar4] << 10 ^ uVar3) & 0x3c00 ^ uVar3;
      }
      sVar7 = sVar7 + 1;
    } while (sVar7 < DAT_00537e2a);
  }
  sVar7 = 1;
  if (1 < DAT_0054fe50) {
    do {
      iVar4 = (int)sVar7;
      if (((((&DAT_0054fe62)[iVar4 * 0xe] & 0x4000) != 0) &&
          (-1 < *(short *)(&DAT_0054fe52 + iVar4 * 0x1c))) &&
         (-1 < *(short *)(&DAT_0054fe54 + iVar4 * 0x1c))) {
        puVar2 = (ushort *)
                 (&DAT_00503e58 +
                 *(short *)(&DAT_0054fe52 + iVar4 * 0x1c) * 10 +
                 (*(short *)(&DAT_0054fe54 + iVar4 * 0x1c) * 10 << (DAT_00503e06 & 0x1f)));
        uVar3 = ((&DAT_0054fe5e)[iVar4 * 0xe] << 5 ^ *puVar2) & 0x3c00 ^ *puVar2;
        *puVar2 = uVar3;
        *puVar2 = uVar3 | 0x8000;
      }
      sVar7 = sVar7 + 1;
    } while (sVar7 < DAT_0054fe50);
  }
  sVar7 = 0;
  if (0 < DAT_00558872) {
    do {
      iVar5 = (int)sVar7;
      sVar7 = sVar7 + 1;
      iVar4 = (short)(&DAT_00558874)[iVar5 * 0x5c] * 10 +
              ((short)(&DAT_00558876)[iVar5 * 0x5c] * 10 << (DAT_00503e06 & 0x1f));
      *(ushort *)(&DAT_00503e58 + iVar4 + 8) =
           (ushort)(byte)(&DAT_0055890f)[iVar5 * 0xb8] |
           *(ushort *)(&DAT_00503e58 + iVar4 + 8) & 0xff00;
    } while (sVar7 < DAT_00558872);
  }
  return;
}

/* 00441520 | FUN_00441520 | decompiled */
undefined2 * FUN_00441520(short param_1)

{
  return &DAT_00536cfa + param_1 * 0xfc;
}

/* 00441540 | FUN_00441540 | decompiled */
void FUN_00441540(ushort param_1)

{
  int iVar1;
  uint uVar2;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  int iVar3;
  short sVar4;
  short sVar5;
  
  if ((DAT_0053c38c._2_1_ & 0x20) != 0) {
    if ((short)param_1 < 0) {
      param_1 = DAT_00537ce8;
    }
    sVar5 = 0;
    if (0 < DAT_00503e02) {
      do {
        sVar4 = 0;
        if (0 < DAT_00503e00) {
          do {
            iVar3 = (int)sVar4;
            sVar4 = sVar4 + 1;
            (&DAT_00503e5b)[iVar3 * 10 + (sVar5 * 10 << (DAT_00503e06 & 0x1f))] =
                 (&DAT_00503e5b)[iVar3 * 10 + (sVar5 * 10 << (DAT_00503e06 & 0x1f))] | 0x20;
          } while (sVar4 < DAT_00503e00);
        }
        sVar5 = sVar5 + 1;
      } while (sVar5 < DAT_00503e02);
    }
    sVar5 = 0;
    if (0 < DAT_00537e2a) {
      do {
        iVar1 = (int)sVar5;
        iVar3 = iVar1 * 0xde;
        if (((&DAT_00537ed0)[iVar1 * 0xde] != 0) && ((byte)(&DAT_00537ed1)[iVar3] == param_1)) {
          FUN_00441720(CONCAT22((short)param_1 >> 0xf,(&DAT_00537e2c)[iVar1 * 0x6f]),
                       (&DAT_00537e2e)[iVar1 * 0x6f],
                       CONCAT22((short)((uint)(iVar1 * 0x25) >> 0x10),
                                (byte)(&DAT_00537ed0)[iVar1 * 0xde] + 2));
          FUN_00441720((&DAT_00537e2c)[iVar1 * 0x6f] + 1,
                       CONCAT22(extraout_var,(&DAT_00537e2e)[iVar1 * 0x6f]),
                       (byte)(&DAT_00537ed0)[iVar3] + 2);
          FUN_00441720(CONCAT22(extraout_var_00,(&DAT_00537e2c)[iVar1 * 0x6f]),
                       (&DAT_00537e2e)[iVar1 * 0x6f] + 1,(byte)(&DAT_00537ed0)[iVar3] + 2);
          FUN_00441720((&DAT_00537e2c)[iVar1 * 0x6f] + 1,(&DAT_00537e2e)[iVar1 * 0x6f] + 1,
                       (byte)(&DAT_00537ed0)[iVar3] + 2);
        }
        sVar5 = sVar5 + 1;
      } while (sVar5 < DAT_00537e2a);
    }
    sVar5 = 0;
    if (0 < DAT_0054fe50) {
      do {
        iVar1 = (int)sVar5;
        iVar3 = iVar1 * 0x1c;
        if (((((*(byte *)((int)&DAT_0054fe62 + iVar3 + 1) & 0x40) != 0) &&
             (-1 < *(short *)(&DAT_0054fe52 + iVar3))) && (-1 < *(short *)(&DAT_0054fe54 + iVar3)))
           && ((uint)(((&DAT_0054fe5e)[iVar1 * 0xe] & 0x1e0) >> 5) == (int)(short)param_1)) {
          uVar2 = CONCAT22((short)param_1 >> 0xf,(&DAT_0054fe60)[iVar1 * 0xe]) & 0xffff000e;
          FUN_00441720(*(short *)(&DAT_0054fe52 + iVar3),
                       CONCAT22(sVar5 >> 0xf,*(short *)(&DAT_0054fe54 + iVar3)),
                       CONCAT22((short)(uVar2 >> 0x10),(ushort)uVar2 >> 1));
        }
        sVar5 = sVar5 + 1;
      } while (sVar5 < DAT_0054fe50);
    }
  }
  return;
}

/* 00441720 | FUN_00441720 | decompiled */
void FUN_00441720(short param_1,short param_2,short param_3)

{
  ushort *puVar1;
  ushort uVar2;
  ushort uVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  short sVar10;
  short sVar11;
  
  bVar4 = false;
  if ((DAT_0053c38c._2_1_ & 0x20) != 0) {
    iVar9 = (int)param_3;
    sVar10 = param_2 - param_3;
    iVar5 = param_2 + iVar9;
    if (sVar10 <= iVar5) {
      iVar6 = param_1 + iVar9;
      do {
        if ((short)(param_1 - param_3) <= iVar6) {
          iVar7 = (int)sVar10 - (int)param_2;
          uVar2 = (ushort)(iVar7 >> 0x1f);
          sVar11 = param_1 - param_3;
          do {
            iVar8 = (int)sVar11 - (int)param_1;
            uVar3 = (ushort)(iVar8 >> 0x1f);
            if (((((int)(short)(((ushort)iVar8 ^ uVar3) - uVar3) +
                   (int)(short)(((ushort)iVar7 ^ uVar2) - uVar2) <= iVar9 + 1) && (-1 < sVar11)) &&
                (-1 < sVar10)) && ((sVar11 < DAT_00503e00 && (sVar10 < DAT_00503e02)))) {
              iVar8 = sVar11 * 10 + (sVar10 * 10 << (DAT_00503e06 & 0x1f));
              if ((!bVar4) && (((&DAT_00503e58)[iVar8 + 3] & 0x20) != 0)) {
                bVar4 = true;
                FUN_004a2170();
              }
              puVar1 = (ushort *)(&DAT_00503e58 + iVar8 + 2);
              *puVar1 = *puVar1 & 0xdfff;
            }
            sVar11 = sVar11 + 1;
          } while (sVar11 <= iVar6);
        }
        sVar10 = sVar10 + 1;
      } while (sVar10 <= iVar5);
    }
  }
  return;
}

/* 00441850 | FUN_00441850 | decompiled */
void FUN_00441850(void)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  ushort uVar6;
  uint uVar7;
  uint uVar8;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  short sVar9;
  undefined4 unaff_EBX;
  undefined4 uVar10;
  char *pcVar11;
  char *pcVar12;
  bool bVar13;
  bool bVar14;
  short local_6;
  
  bVar13 = (DAT_0053c38c._2_1_ & 0x10) == 0;
  if (bVar13) {
    uVar10 = CONCAT31((int3)((uint)unaff_EBX >> 8),0xff);
  }
  else {
    uVar10 = 0;
  }
  iVar3 = FUN_004e4a90(0x49);
  if (iVar3 != 0) {
    FUN_004e3740();
    bVar14 = DAT_00500be8 == 0x280;
    *(undefined4 *)(iVar3 + 0x30) = 1;
    if (bVar14) {
      pcVar11 = s_STRAT_S_004f987c;
    }
    else {
      pcVar11 = s_STRAT_L_004f9874;
    }
    uVar7 = 0xffffffff;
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
    pcVar12 = (char *)(iVar3 + 0x10);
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
    FUN_004e3740();
    if ((DAT_0053c38c._2_1_ & 0x10) != 0) {
      FUN_004e3540(0);
    }
  }
  local_6 = 0;
  if (0 < DAT_00503e02) {
    do {
      sVar9 = 0;
      if (0 < DAT_00503e00) {
        uVar2 = (ushort)bVar13;
        do {
          iVar3 = local_6 * 10 << (DAT_00503e06 & 0x1f);
          iVar4 = (int)sVar9;
          sVar9 = sVar9 + 1;
          (&DAT_00503e5c)[iVar4 * 10 + iVar3] = (char)uVar10;
          iVar3 = iVar4 * 10 + iVar3;
          uVar6 = *(ushort *)(&DAT_00503e58 + iVar3 + 2);
          uVar6 = (uVar6 ^ uVar2 << 0xb) & 0x800 ^ uVar6;
          *(ushort *)(&DAT_00503e58 + iVar3 + 2) = uVar6;
          *(ushort *)(&DAT_00503e58 + iVar3 + 2) = (uVar6 ^ uVar2 << 0xc) & 0x1000 ^ uVar6;
        } while (sVar9 < DAT_00503e00);
      }
      local_6 = local_6 + 1;
    } while (local_6 < DAT_00503e02);
  }
  if ((DAT_0053c38c._2_1_ & 0x10) != 0) {
    sVar9 = 0;
    if (0 < DAT_00537e2a) {
      do {
        iVar4 = (int)sVar9;
        iVar3 = iVar4 * 0xde;
        if ((&DAT_00537ed0)[iVar4 * 0xde] != 0) {
          uVar5 = (undefined2)((uint)(iVar4 * 0x25) >> 0x10);
          FUN_00441b30(CONCAT22((short)((uint)(iVar4 * 9) >> 0x10),(&DAT_00537e2c)[iVar4 * 0x6f]),
                       CONCAT22((short)((uint)(iVar4 * 0x6f) >> 0x10),(&DAT_00537e2e)[iVar4 * 0x6f])
                       ,CONCAT22(uVar5,(byte)(&DAT_00537ed0)[iVar4 * 0xde] + 2),
                       CONCAT22(uVar5,(ushort)(byte)(&DAT_00537ed1)[iVar3]));
          FUN_00441b30((&DAT_00537e2c)[iVar4 * 0x6f] + 1,
                       CONCAT22(extraout_var,(&DAT_00537e2e)[iVar4 * 0x6f]),
                       (byte)(&DAT_00537ed0)[iVar3] + 2,
                       CONCAT22(extraout_var,(ushort)(byte)(&DAT_00537ed1)[iVar3]));
          FUN_00441b30(CONCAT22(extraout_var_00,(&DAT_00537e2c)[iVar4 * 0x6f]),
                       (&DAT_00537e2e)[iVar4 * 0x6f] + 1,(byte)(&DAT_00537ed0)[iVar3] + 2,
                       CONCAT22(extraout_var_00,(ushort)(byte)(&DAT_00537ed1)[iVar3]));
          FUN_00441b30((&DAT_00537e2c)[iVar4 * 0x6f] + 1,(&DAT_00537e2e)[iVar4 * 0x6f] + 1,
                       (byte)(&DAT_00537ed0)[iVar3] + 2,(&DAT_00537ed1)[iVar3]);
        }
        sVar9 = sVar9 + 1;
      } while (sVar9 < DAT_00537e2a);
    }
    sVar9 = 0;
    if (0 < DAT_0054fe50) {
      do {
        iVar3 = (int)sVar9;
        if (((((&DAT_0054fe62)[iVar3 * 0xe] & 0x4000) != 0) &&
            (uVar10 = CONCAT22((short)((uint)uVar10 >> 0x10),
                               *(short *)(&DAT_0054fe52 + iVar3 * 0x1c)),
            -1 < *(short *)(&DAT_0054fe52 + iVar3 * 0x1c))) &&
           (-1 < *(short *)(&DAT_0054fe54 + iVar3 * 0x1c))) {
          uVar7 = CONCAT22((short)((uint)(iVar3 * 7) >> 0x10),(&DAT_0054fe5e)[iVar3 * 0xe]) &
                  0xffff01e0;
          uVar2 = (ushort)uVar7;
          if (uVar2 != 0x100) {
            uVar5 = (undefined2)(uVar7 >> 0x10);
            uVar7 = CONCAT22(uVar5,(&DAT_0054fe60)[iVar3 * 0xe]) & 0xffff000e;
            FUN_00441b30(uVar10,*(short *)(&DAT_0054fe54 + iVar3 * 0x1c),
                         CONCAT22((short)(uVar7 >> 0x10),(ushort)uVar7 >> 1),
                         CONCAT22(uVar5,uVar2 >> 5));
          }
        }
        sVar9 = sVar9 + 1;
      } while (sVar9 < DAT_0054fe50);
    }
    FUN_004dd3f0(0x49);
  }
  return;
}

/* 00441b30 | FUN_00441b30 | decompiled */
void FUN_00441b30(short param_1,short param_2,short param_3,short param_4)

{
  byte *pbVar1;
  ushort uVar2;
  ushort uVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  short sVar10;
  short sVar11;
  
  bVar4 = false;
  if ((DAT_0053c38c._2_1_ & 0x10) != 0) {
    iVar9 = (int)param_3;
    sVar10 = param_2 - param_3;
    iVar5 = param_2 + iVar9;
    if (sVar10 <= iVar5) {
      iVar6 = param_1 + iVar9;
      do {
        if ((short)(param_1 - param_3) <= iVar6) {
          iVar7 = (int)sVar10 - (int)param_2;
          uVar3 = (ushort)(iVar7 >> 0x1f);
          sVar11 = param_1 - param_3;
          do {
            iVar8 = (int)sVar11 - (int)param_1;
            uVar2 = (ushort)(iVar8 >> 0x1f);
            if (((((int)(short)(((ushort)iVar8 ^ uVar2) - uVar2) +
                   (int)(short)(((ushort)iVar7 ^ uVar3) - uVar3) <= iVar9 + 1) && (-1 < sVar11)) &&
                (-1 < sVar10)) && ((sVar11 < DAT_00503e00 && (sVar10 < DAT_00503e02)))) {
              iVar8 = sVar11 * 10 + (sVar10 * 10 << (DAT_00503e06 & 0x1f));
              if (param_4 == -3) {
                uVar2 = *(ushort *)(&DAT_00503e58 + iVar8 + 2);
                if ((((uVar2 & 0x1000) == 0) || ((uVar2 & 0x800) == 0)) && (!bVar4)) {
                  bVar4 = true;
                  FUN_004a2170();
                }
                uVar2 = *(ushort *)(&DAT_00503e58 + iVar8 + 2);
                *(ushort *)(&DAT_00503e58 + iVar8 + 2) = uVar2 | 0x1000;
                *(ushort *)(&DAT_00503e58 + iVar8 + 2) = uVar2 | 0x1800;
              }
              else if (param_4 == -1) {
                if ((((&DAT_00503e58)[iVar8 + 3] & 8) == 0) && (!bVar4)) {
                  bVar4 = true;
                  FUN_004a2170();
                }
                pbVar1 = &DAT_00503e58 + iVar8 + 3;
                *pbVar1 = *pbVar1 | 8;
              }
              else if (param_4 == -2) {
                if ((((&DAT_00503e58)[iVar8 + 3] & 0x10) == 0) && (!bVar4)) {
                  bVar4 = true;
                  FUN_004a2170();
                }
                pbVar1 = &DAT_00503e58 + iVar8 + 3;
                *pbVar1 = *pbVar1 | 0x10;
              }
              else {
                if (((1 << ((byte)param_4 & 0x1f) & (uint)(byte)(&DAT_00503e58)[iVar8 + 4]) == 0) &&
                   (!bVar4)) {
                  bVar4 = true;
                  FUN_004a2170();
                }
                pbVar1 = &DAT_00503e58 + iVar8 + 4;
                *pbVar1 = *pbVar1 | '\x01' << ((byte)param_4 & 0x1f);
              }
            }
            sVar11 = sVar11 + 1;
          } while (sVar11 <= iVar6);
        }
        sVar10 = sVar10 + 1;
      } while (sVar10 <= iVar5);
    }
  }
  return;
}

/* 00441cf0 | FUN_00441cf0 | decompiled */
void FUN_00441cf0(short param_1,char param_2)

{
  short sVar1;
  int iVar2;
  char cVar3;
  ushort uVar4;
  ushort uVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short local_6;
  
  sVar7 = 0;
  sVar8 = 0;
  do {
    iVar2 = sVar7 * 0x1f8;
    if ((((&DAT_00536b30)[iVar2] != '\0') && ((&DAT_00536b31)[iVar2] != '\0')) &&
       ((&DAT_00536c12)[sVar7 * 0xfc] == -1)) {
      sVar8 = sVar8 + 1;
    }
    sVar7 = sVar7 + 1;
  } while (sVar7 < 8);
  local_6 = 0;
  sVar7 = (&DAT_00536c12)[param_1 * 0xfc];
  if (0 < DAT_00503e02) {
    do {
      sVar1 = 0;
      if (0 < DAT_00503e00) {
        do {
          iVar2 = sVar1 * 10 + (local_6 * 10 << (DAT_00503e06 & 0x1f));
          if (param_2 == '\0') {
            cVar3 = '\x01' - (((uint)(byte)(&DAT_00503e58)[iVar2 + 4] & 1 << ((byte)param_1 & 0x1f))
                             == 0);
            if (sVar8 == 0) {
              uVar4 = *(ushort *)(&DAT_00503e58 + iVar2 + 2);
              uVar4 = ((short)cVar3 << 0xb ^ uVar4) & 0x800 ^ uVar4;
              *(ushort *)(&DAT_00503e58 + iVar2 + 2) = uVar4;
              *(ushort *)(&DAT_00503e58 + iVar2 + 2) =
                   ((short)cVar3 << 0xc ^ uVar4) & 0x1000 ^ uVar4;
            }
            else {
              uVar4 = *(ushort *)(&DAT_00503e58 + iVar2 + 2);
              sVar6 = (short)cVar3;
              if (sVar7 == -1) {
                uVar4 = (sVar6 << 0xb ^ uVar4) & 0x800 ^ uVar4;
                uVar5 = (sVar6 << 0xc ^ uVar4) & 0x1000 ^ uVar4;
                *(ushort *)(&DAT_00503e58 + iVar2 + 2) = uVar4;
              }
              else {
                uVar5 = (sVar6 << 0xb ^ uVar4) & 0x800 ^ uVar4;
              }
              *(ushort *)(&DAT_00503e58 + iVar2 + 2) = uVar5;
            }
          }
          else {
            uVar4 = *(ushort *)(&DAT_00503e58 + iVar2 + 2);
            sVar6 = (short)((uVar4 & 0x2000) == 0);
            uVar4 = (sVar6 << 0xb ^ uVar4) & 0x800 ^ uVar4;
            *(ushort *)(&DAT_00503e58 + iVar2 + 2) = uVar4;
            *(ushort *)(&DAT_00503e58 + iVar2 + 2) = (sVar6 << 0xc ^ uVar4) & 0x1000 ^ uVar4;
          }
          sVar1 = sVar1 + 1;
        } while (sVar1 < DAT_00503e00);
      }
      local_6 = local_6 + 1;
    } while (local_6 < DAT_00503e02);
  }
  return;
}

/* 00441eb0 | FUN_00441eb0 | decompiled */
void FUN_00441eb0(byte param_1)

{
  byte *pbVar1;
  int iVar2;
  short sVar3;
  short sVar4;
  
  sVar4 = 0;
  if (0 < DAT_00503e02) {
    do {
      sVar3 = 0;
      if (0 < DAT_00503e00) {
        do {
          iVar2 = (int)sVar3;
          sVar3 = sVar3 + 1;
          iVar2 = iVar2 * 10 + (sVar4 * 10 << (DAT_00503e06 & 0x1f));
          pbVar1 = &DAT_00503e58 + iVar2 + 4;
          *pbVar1 = *pbVar1 | ((byte)((ushort)*(undefined2 *)(&DAT_00503e58 + iVar2 + 2) >> 0xb) & 1
                              ) << (param_1 & 0x1f);
        } while (sVar3 < DAT_00503e00);
      }
      sVar4 = sVar4 + 1;
    } while (sVar4 < DAT_00503e02);
  }
  return;
}

/* 00441f30 | FUN_00441f30 | decompiled */
void FUN_00441f30(undefined2 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 char param_5)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  short sVar4;
  undefined2 uVar5;
  short sVar6;
  undefined4 uVar7;
  
  sVar6 = 0;
  if ((DAT_0053c38c._2_1_ & 0x10) != 0) {
    sVar4 = 0;
    do {
      iVar3 = sVar4 * 0x1f8;
      if ((((&DAT_00536b30)[iVar3] != '\0') && ((&DAT_00536b31)[iVar3] != '\0')) &&
         ((&DAT_00536c12)[sVar4 * 0xfc] == -1)) {
        sVar6 = sVar6 + 1;
      }
      sVar4 = sVar4 + 1;
    } while (sVar4 < 8);
    sVar4 = (&DAT_00536c12)[(short)param_4 * 0xfc];
    iVar3 = (short)param_4 * 0x1f8;
    uVar2 = FUN_004dd3a0();
    bVar1 = (&DAT_00536b33)[iVar3];
    uVar5 = (undefined2)((uint)iVar3 >> 0x10);
    if (uVar2 == bVar1) {
      if (((sVar6 == 0) || (sVar4 == -1)) || ((DAT_0053c38c._2_1_ & 1) != 0)) {
        uVar7 = 0xfffffffd;
      }
      else {
        uVar7 = 0xffffffff;
      }
      FUN_00441b30(CONCAT22(uVar5,param_1),param_2,param_3,uVar7);
    }
    uVar7 = CONCAT22(uVar5,param_1);
    FUN_00441b30(uVar7,param_2,param_3,param_4);
    if (((param_5 != '\0') && (uVar2 == bVar1)) &&
       ((sVar6 == 0 || ((sVar4 == -1 || ((DAT_0053c38c._2_1_ & 1) != 0)))))) {
      FUN_00411c40(uVar7,param_2,param_3);
    }
  }
  return;
}

/* 00442060 | FUN_00442060 | decompiled */
undefined4 FUN_00442060(undefined4 param_1,int param_2)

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
  puStack_c = &LAB_0044210c;
  *unaff_FS_OFFSET = &local_10;
  FUN_004dfb60();
  local_8 = 0;
  sprintf(local_60,s__s_SPL_004faefc,param_1);
  iVar1 = FUN_004dfbd0(local_60,1,0x13);
  if (iVar1 == 0) {
    local_8 = 0xffffffff;
    FUN_00442116();
    uVar2 = 0;
  }
  else {
    if (param_2 != 0) {
      FUN_004dfd20(param_2,0xd2);
    }
    FUN_004dfdc0();
    local_8 = 0xffffffff;
    FUN_00442116();
    uVar2 = 1;
  }
  *unaff_FS_OFFSET = local_10;
  return uVar2;
}

/* 00442116 | FUN_00442116 | decompiled */
void FUN_00442116(void)

{
  FUN_004dfb90();
  return;
}

/* 00442130 | FUN_00442130 | decompiled */
void FUN_00442130(short param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  short sVar7;
  char *pcVar8;
  char *pcVar9;
  short local_2;
  
  sVar7 = 1;
  local_2 = 0;
  if (1 < DAT_0054fe50) {
    do {
      iVar4 = (int)sVar7;
      iVar1 = iVar4 * 0x1c;
      if ((*(byte *)((int)&DAT_0054fe62 + iVar1 + 1) & 0x40) != 0) {
        if (((((uint)(((&DAT_0054fe5e)[iVar4 * 0xe] & 0x1e0) >> 5) == (int)param_1) &&
             (-1 < *(short *)(&DAT_0054fe52 + iVar1))) && (-1 < *(short *)(&DAT_0054fe54 + iVar1)))
           && (((byte)(&DAT_0054fe5e)[iVar4 * 0xe] & 0x1f) == 0x10)) {
          iVar2 = (param_1 * 5 + (int)local_2) * 0x18;
          (&DAT_0055ff34)[iVar2] = 1;
          *(undefined2 *)(&DAT_0055ff46 + iVar2) =
               *(undefined2 *)
                (&DAT_00556c68 + (uint)(((&DAT_0054fe62)[iVar4 * 0xe] & 0x3f00) >> 8) * 0xb8);
          uVar5 = 0xffffffff;
          pcVar8 = &DAT_00556bb4 + (uint)(((&DAT_0054fe62)[iVar4 * 0xe] & 0x3f00) >> 8) * 0xb8;
          do {
            pcVar9 = pcVar8;
            if (uVar5 == 0) break;
            uVar5 = uVar5 - 1;
            pcVar9 = pcVar8 + 1;
            cVar3 = *pcVar8;
            pcVar8 = pcVar9;
          } while (cVar3 != '\0');
          uVar5 = ~uVar5;
          pcVar8 = pcVar9 + -uVar5;
          pcVar9 = &DAT_0055ff35 + iVar2;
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
          *(undefined2 *)(&DAT_0055ff48 + iVar2) = *(undefined2 *)(&DAT_0054fe52 + iVar1);
          *(undefined2 *)(&DAT_0055ff4a + iVar2) = *(undefined2 *)(&DAT_0054fe54 + iVar1);
          local_2 = local_2 + 1;
          if (4 < local_2) {
            return;
          }
        }
      }
      sVar7 = sVar7 + 1;
    } while (sVar7 < DAT_0054fe50);
  }
  return;
}

/* 004423d0 | FUN_004423d0 | decompiled */
void FUN_004423d0(void)

{
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_0044244e;
  *unaff_FS_OFFSET = &local_10;
  FUN_004dfb60();
  local_8 = 0;
  iVar1 = FUN_004dfbd0(s_DATA_PREF_DAT_004faf04,2,0);
  if (iVar1 != 0) {
    FUN_004dfd70(&DAT_00564d08,0x10);
    FUN_004dfdc0();
  }
  local_8 = 0xffffffff;
  FUN_00442458();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 00442458 | FUN_00442458 | decompiled */
void FUN_00442458(void)

{
  FUN_004dfb90();
  return;
}

/* 00442470 | FUN_00442470 | decompiled */
void FUN_00442470(short param_1)

{
  short sVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = (uint)param_1;
  sVar1 = (&DAT_00536c24)[uVar3 * 0xfc];
  if ((((&DAT_00536c22)[uVar3 * 0xfc] != sVar1) && ((byte)(&DAT_00537ed1)[sVar1 * 0xde] == uVar3))
     && ((&DAT_00537ed0)[sVar1 * 0xde] != '\0')) {
    FUN_004bad70(param_1,sVar1);
    return;
  }
  iVar4 = (int)(short)(&DAT_00536c22)[uVar3 * 0xfc];
  if (((byte)(&DAT_00537ed1)[iVar4 * 0xde] != uVar3) || ((&DAT_00537ed0)[iVar4 * 0xde] == '\0')) {
    uVar2 = FUN_00440c60(CONCAT22(param_1 >> 0xf,(&DAT_00537e2c)[iVar4 * 0x6f]),
                         (&DAT_00537e2e)[iVar4 * 0x6f],param_1,1);
    if (-1 < (short)uVar2) {
      FUN_004bad70(param_1,uVar2);
    }
  }
  return;
}

/* 00442520 | FUN_00442520 | decompiled */
void FUN_00442520(short param_1,short param_2)

{
  int iVar1;
  
  (&DAT_00536c22)[param_1 * 0xfc] = param_2;
  if ((param_1 == DAT_00537ce8) && ((&DAT_00536c12)[param_1 * 0xfc] == -1)) {
    iVar1 = (int)param_2;
    FUN_00456b10(CONCAT22((short)((uint)(iVar1 * 0xde) >> 0x10),(&DAT_00537e2c)[iVar1 * 0x6f]),
                 CONCAT22((short)((uint)(iVar1 * 0x25) >> 0x10),(&DAT_00537e2e)[iVar1 * 0x6f]),0,0);
    FUN_004111b0(1,0xffffffff,0xffffffff);
  }
  return;
}

/* 004425a0 | FUN_004425a0 | decompiled */
undefined4 FUN_004425a0(void)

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
  puStack_c = &LAB_00442658;
  *unaff_FS_OFFSET = &local_10;
  FUN_004dffb0(0,1,0,0x50);
  local_8 = 0;
  local_60[0] = '0';
  iVar1 = FUN_004dfbd0(s_VIDEO_INI_004faf14,1,0);
  if (iVar1 != 0) {
    FUN_004e00c0(local_60,0x4f);
    if (local_60[0] != '2') {
      if (local_60[0] == '1') {
        local_8 = 0xffffffff;
        FUN_00442662();
        uVar2 = 1;
        goto LAB_0044261b;
      }
      if (local_60[0] == '0') {
        local_8 = 0xffffffff;
        FUN_00442662();
        uVar2 = 0;
        goto LAB_0044261b;
      }
    }
  }
  local_8 = 0xffffffff;
  FUN_00442662();
  uVar2 = 2;
LAB_0044261b:
  *unaff_FS_OFFSET = local_10;
  return uVar2;
}

/* 00442662 | FUN_00442662 | decompiled */
void FUN_00442662(void)

{
  FUN_004e0030();
  return;
}

/* 00442670 | FUN_00442670 | decompiled */
undefined4 FUN_00442670(short param_1,short param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  short sVar5;
  
  if (DAT_004fae70 == '\0') {
    return 0xfffe;
  }
  if ((-1 < param_1) && (-1 < param_2)) {
    iVar1 = (int)param_2;
    iVar2 = (int)param_1;
    if (((&DAT_00537ed1)[iVar1 * 0xde] == (&DAT_00537ed1)[iVar2 * 0xde]) &&
       (((&DAT_00537ed0)[iVar2 * 0xde] != '\0' && ((&DAT_00537ed0)[iVar1 * 0xde] != '\0')))) {
      uVar4 = (int)(short)(&DAT_00537e2c)[iVar1 * 0x6f] - (int)(short)(&DAT_00537e2c)[iVar2 * 0x6f]
              >> 0x1f;
      iVar3 = ((int)(short)(&DAT_00537e2c)[iVar1 * 0x6f] - (int)(short)(&DAT_00537e2c)[iVar2 * 0x6f]
              ^ uVar4) - uVar4;
      uVar4 = (int)(short)(&DAT_00537e2e)[iVar1 * 0x6f] - (int)(short)(&DAT_00537e2e)[iVar2 * 0x6f]
              >> 0x1f;
      iVar1 = ((int)(short)(&DAT_00537e2e)[iVar1 * 0x6f] - (int)(short)(&DAT_00537e2e)[iVar2 * 0x6f]
              ^ uVar4) - uVar4;
      if (iVar3 <= iVar1) {
        iVar3 = iVar1;
      }
      sVar5 = (short)iVar3;
      if ((&DAT_00536c12)[(uint)(byte)(&DAT_00537ed1)[iVar2 * 0xde] * 0xfc] != -1) {
        if (sVar5 < 1) {
          return 0xffff;
        }
        if (sVar5 < 0x25) {
          return 0xfffe;
        }
        if (sVar5 < 0x42) {
          return 0xfffd;
        }
        if (sVar5 < 0x3e9) {
          return 0xfffc;
        }
        return 0xfffb;
      }
      if (sVar5 < 1) {
        return 0xffff;
      }
      if (sVar5 < 0x1f) {
        return 0xfffe;
      }
      if (sVar5 < 0x33) {
        return 0xfffd;
      }
      if (sVar5 < 0x51) {
        return 0xfffc;
      }
      return 0xfffb;
    }
  }
  return 0;
}

/* 004427c0 | FUN_004427c0 | decompiled */
uint FUN_004427c0(short param_1)

{
  uint uVar1;
  ushort uVar2;
  uint uVar3;
  
  uVar3 = 0;
  do {
    uVar1 = (uint)(short)uVar3;
    if ((&DAT_00536b30)[uVar1 * 0x1f8] != '\0') {
      uVar1 = _stricmp((char *)(&DAT_0055cc14 + param_1 * 0x36),(&PTR_s_artwhite_004fae98)[uVar1]);
      if (uVar1 == 0) {
        return uVar3 + 1;
      }
    }
    uVar2 = (short)uVar3 + 1;
    uVar3 = (uint)uVar2;
  } while ((short)uVar2 < 8);
  return uVar1 & 0xffff0000;
}

/* 00442830 | FUN_00442830 | decompiled */
undefined1 FUN_00442830(char *param_1)

{
  short sVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  char local_64 [83];
  undefined1 local_11;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004428e2;
  *unaff_FS_OFFSET = &local_10;
  FUN_004dffb0(0,1,0,0x50);
  local_8 = 0;
  local_11 = 0;
  iVar2 = FUN_004dfbd0(s_EdData_Scenario_Lst_004faf20,1,0);
  if (iVar2 != 0) {
    do {
      sVar1 = FUN_004e00c0(local_64,0x4f);
      if (sVar1 == -1) goto LAB_004428b8;
      iVar2 = _stricmp(local_64,param_1);
    } while (iVar2 != 0);
    local_11 = 1;
LAB_004428b8:
    FUN_004dfdc0();
  }
  local_8 = 0xffffffff;
  FUN_004428ec();
  *unaff_FS_OFFSET = local_10;
  return local_11;
}

/* 004428ec | FUN_004428ec | decompiled */
void FUN_004428ec(void)

{
  FUN_004e0030();
  return;
}

/* 00442900 | FUN_00442900 | decompiled */
void FUN_00442900(void)

{
  int iVar1;
  short sVar2;
  ushort uVar3;
  short sVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  char *pcVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  
  DAT_004faf50 = 1;
  DAT_00564d44 = 0;
  DAT_00564d38 = -1;
  sVar2 = FUN_004dd390();
  DAT_00564d48 = 0;
  DAT_00564d3c = '\0';
  DAT_00564d4c = 0;
  DAT_00564d40 = 1 < sVar2;
  sVar2 = 0;
  do {
    iVar1 = sVar2 * 0x1f8;
    sVar4 = DAT_00564d38;
    if (((((&DAT_00536b30)[iVar1] != '\0') && ((&DAT_00536c12)[sVar2 * 0xfc] == -1)) &&
        (uVar3 = FUN_004dd3a0(), sVar4 = DAT_00564d38, uVar3 == (byte)(&DAT_00536b33)[iVar1])) &&
       (sVar4 = sVar2, DAT_00564d38 != -1)) {
      DAT_00564d44 = 1;
      sVar4 = DAT_00564d38;
    }
    DAT_00564d38 = sVar4;
    sVar2 = sVar2 + 1;
  } while (sVar2 < 8);
  sVar2 = DAT_00564d38;
  if (DAT_00564d38 < 0) {
    DAT_00564d48 = 1;
    DAT_00564d3c = '\x01';
    sVar4 = 0;
    do {
      sVar2 = sVar4;
      if ((&DAT_00536b30)[sVar4 * 0x1f8] != '\0') break;
      sVar4 = sVar4 + 1;
      sVar2 = DAT_00564d38;
    } while (sVar4 < 8);
  }
  DAT_00564d38 = sVar2;
  if (DAT_004fb6c4 == '\0') {
    FUN_004ddfa0(2);
  }
  else {
    if (DAT_00589870 != 0x98) {
      if ((DAT_00589874 != (HCURSOR)0x0) && (DAT_00589878 != 0)) {
        DestroyCursor(DAT_00589874);
      }
      DAT_00589874 = LoadCursorA(DAT_00589820,(LPCSTR)0x98);
      DAT_00589870 = 0x98;
      DAT_00589878 = 1;
    }
    SetCursor(DAT_00589874);
  }
  FUN_0042ed10();
  FUN_0042e2b0();
  FUN_0042e830(0);
  FUN_0042eee0(1);
  FUN_004303a0(1);
  DAT_004faf50 = 1;
  FUN_004196d0(0x280 < DAT_00500be8);
  if (DAT_00500be8 < 0x281) {
    FUN_004dd440(0x28,s_STRAT_S_004f987c,1);
    FUN_004dd440(0x6a,s_STRAT_L_004f9874,1);
    FUN_004dd440(0x49,s_STRAT_L_004f9874,1);
    pcVar9 = s_STRAT_S_004f987c;
  }
  else {
    FUN_004dd440(0x28,s_STRAT_L_004f9874,1);
    FUN_004dd440(0x6a,s_STRAT_L_004f9874,1);
    FUN_004dd440(0x49,s_STRAT_L_004f9874,1);
    pcVar9 = s_STRAT_L_004f9874;
  }
  FUN_004dd440(0x2d,pcVar9,1);
  FUN_004dd3f0(0x28);
  FUN_004dd3f0(0x6a);
  FUN_004dd3f0(0x49);
  FUN_004dd3f0(0x2d);
  FUN_00415350(0,0,200,0xfa,0,1);
  FUN_004155b0(0x18,0xffffffff);
  FUN_004d7980(0x7f,FUN_00442c30,&LAB_00442e70,FUN_00442f00,FUN_00443010,&LAB_00443070,0xffffffff,
               0xffffffff,0xffffffff,0);
  FUN_00443090(1);
  FUN_004d82a0();
  FUN_004d7f60();
  if (DAT_00564d3c != '\0') {
    FUN_00443340(0);
  }
  sVar2 = FUN_004dd390();
  if (sVar2 < 2) {
    DAT_004faf54 = 0;
    return;
  }
  uVar11 = 1;
  uVar10 = 0;
  uVar8 = 0;
  uVar7 = 0;
  uVar5 = FUN_004def30(0x25,0);
  uVar6 = FUN_004def30(0x1cd,0);
  FUN_0048bbd0(uVar6,uVar5,uVar7,uVar8,uVar10,uVar11);
  FUN_004bb4e0();
  return;
}

/* 00442c30 | FUN_00442c30 | decompiled */
uint FUN_00442c30(short *param_1)

{
  short sVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  short sVar5;
  undefined2 local_64;
  undefined2 uStack_62;
  undefined2 local_60 [16];
  undefined1 local_40 [64];
  
  uVar2 = (int)*param_1 - 3;
  switch(*param_1) {
  case 3:
    if (*(int *)(param_1 + 2) == 2) {
      if (DAT_00564d44 == '\0') {
        uVar3 = FUN_004dd3a0();
        uVar2 = FUN_004bb2f0(uVar3);
        return uVar2 & 0xffff0000;
      }
      sVar5 = DAT_00564d38 + 1;
      if (sVar5 < 8) {
        do {
          iVar4 = (int)sVar5;
          uVar2 = iVar4 * 0x3f;
          if (((&DAT_00536b30)[iVar4 * 0x1f8] != '\0') && ((&DAT_00536c12)[iVar4 * 0xfc] == -1)) {
            sVar1 = FUN_004dd3a0();
            uVar2 = (uint)(byte)(&DAT_00536b33)[iVar4 * 0x1f8];
            if ((int)sVar1 == uVar2) {
              DAT_00564d38 = sVar5;
              FUN_00443090(1);
              FUN_004d82a0();
              uVar2 = FUN_004d7f60();
              break;
            }
          }
          sVar5 = sVar5 + 1;
        } while (sVar5 < 8);
        if (sVar5 < 8) break;
      }
      uVar3 = FUN_004dd3a0();
      uVar2 = FUN_004bb2f0(uVar3);
      return uVar2 & 0xffff0000;
    }
    break;
  case 5:
    if (*(int *)(param_1 + 2) == 0x13) {
      uVar2 = FUN_004dd650();
      return uVar2 & 0xffff0000;
    }
    break;
  case 0xb:
    if (*(int *)(param_1 + 2) == 5) {
      if ((DAT_0053c38c._2_1_ & 0x10) == 0) {
        FUN_00411340(param_1[10],param_1[0xc],&uStack_62,&local_64,0,0);
        uVar2 = FUN_00440c60(CONCAT22(local_60[0],uStack_62),CONCAT22(uStack_62,local_64),8,1);
      }
      else {
        iVar4 = (param_1[10] * 3) / 200;
        sVar5 = (short)((param_1[0xc] * 3) / 0xfa) * 3 + (short)iVar4;
        if (7 < sVar5) {
          sVar5 = 8;
        }
        if (sVar5 < 1) {
          sVar5 = 0;
        }
        uVar2 = CONCAT22((short)((uint)iVar4 >> 0x10),sVar5);
      }
      if (-1 < (short)uVar2) {
        uVar2 = FUN_004bb260(DAT_00564d38,uVar2);
        return uVar2 & 0xffff0000;
      }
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

/* 00442f00 | FUN_00442f00 | decompiled */
void FUN_00442f00(undefined4 param_1,undefined4 param_2)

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

/* 00443010 | FUN_00443010 | decompiled */
void FUN_00443010(undefined2 param_1)

{
  switch(param_1) {
  case 1:
    DAT_004faf60 = 1;
    return;
  case 2:
    FUN_004d7f00();
    return;
  default:
    return;
  case 4:
    DAT_004faf60 = 0;
    return;
  case 6:
    FUN_004d82a0();
    FUN_004d7f60();
    return;
  }
}

/* 00443090 | FUN_00443090 | decompiled */
void FUN_00443090(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  iVar1 = FUN_004d7ed0();
  if (iVar1 == 0x84) {
    if (param_1 != 0) {
      FUN_004dd060(3);
    }
    if ((-1 < DAT_00564d38) &&
       ((DAT_00564d4c == '\0' || ((&DAT_00536c12)[DAT_00564d38 * 0xfc] != -1)))) {
      iVar1 = (int)DAT_00564d38;
      if (DAT_00564d3c != '\0') {
        FUN_004dd2b0(4,CONCAT22((short)((uint)(iVar1 * 0x1f8) >> 0x10),
                                *(undefined2 *)(&DAT_00536c1e + iVar1 * 0x1f8)),
                     *(undefined2 *)(&DAT_00536c20 + iVar1 * 0x1f8),0xffffffff);
        puVar3 = &DAT_00536b34 + DAT_00564d38 * 0x7e;
        uVar2 = FUN_004def30(0x27,1);
        FUN_004dd260(4,uVar2,puVar3);
        return;
      }
      FUN_004dd2b0(4,CONCAT22((short)((uint)(iVar1 * 0x1f8) >> 0x10),
                              *(undefined2 *)(&DAT_00536c1e + iVar1 * 0x1f8)),
                   *(undefined2 *)(&DAT_00536c20 + iVar1 * 0x1f8),0xffffffff);
      puVar3 = &DAT_00536b34 + DAT_00564d38 * 0x7e;
      uVar2 = FUN_004def30(0x27,0);
      FUN_004dd260(4,uVar2,puVar3);
      return;
    }
    FUN_004dd2b0(4,0x90,10,0xffffffff);
    uVar2 = FUN_004def30(0x27,2);
    FUN_004dd240(4,uVar2);
  }
  return;
}

/* 004431e0 | FUN_004431e0 | decompiled */
void FUN_004431e0(short param_1,short param_2)

{
  short sVar1;
  
  sVar1 = 0;
  while ((param_1 == sVar1 || ((&DAT_004faf40)[sVar1] != param_2))) {
    sVar1 = sVar1 + 1;
    if (7 < sVar1) {
      FUN_004bb290(param_1,param_2);
      return;
    }
  }
  return;
}

/* 00443220 | FUN_00443220 | decompiled */
void FUN_00443220(short param_1,short param_2)

{
  byte bVar1;
  int iVar2;
  
  if (((DAT_0053c38c._2_1_ & 0x10) == 0) && (-1 < (short)(&DAT_004faf40)[param_1])) {
    (&DAT_00537ed1)[(short)(&DAT_004faf40)[param_1] * 0xde] = 8;
  }
  bVar1 = DAT_0053c38c._2_1_ & 0x10;
  (&DAT_004faf40)[param_1] = param_2;
  if (bVar1 == 0) {
    (&DAT_00537ed1)[param_2 * 0xde] = (char)param_1;
  }
  iVar2 = FUN_004d7ed0();
  if (iVar2 == 0x84) {
    FUN_004155e0(0x18,0xffffffff);
    FUN_00443090(1);
    FUN_004d82a0();
    FUN_004d7f60();
    return;
  }
  return;
}

/* 004432c0 | FUN_004432c0 | decompiled */
void FUN_004432c0(short param_1,short param_2)

{
  byte bVar1;
  int iVar2;
  
  bVar1 = DAT_0053c38c._2_1_ & 0x10;
  DAT_00564d38 = param_1;
  (&DAT_004faf40)[param_1] = param_2;
  if (bVar1 == 0) {
    (&DAT_00537ed1)[param_2 * 0xde] = (char)param_1;
  }
  iVar2 = FUN_004d7ed0();
  if (iVar2 == 0x84) {
    FUN_004155e0(0x18,0xffffffff);
    FUN_00443090(1);
    FUN_004d82a0();
    FUN_004d7f60();
    return;
  }
  return;
}

/* 00443340 | FUN_00443340 | decompiled */
void FUN_00443340(short param_1)

{
  bool bVar1;
  short sVar2;
  undefined2 extraout_var;
  short sVar3;
  uint unaff_ESI;
  uint uVar4;
  int iVar5;
  
  bVar1 = true;
  if (-1 < param_1) {
    *(undefined1 *)((int)&DAT_004faf38 + (int)param_1) = 1;
  }
  uVar4 = unaff_ESI & 0xffff0000;
  FUN_004155e0(0x18,0xffffffff);
  sVar2 = FUN_004dd390();
  if (0 < sVar2) {
    do {
      if (*(char *)((int)&DAT_004faf38 + (int)(short)uVar4) == '\0') {
        bVar1 = false;
        break;
      }
      sVar3 = (short)uVar4 + 1;
      uVar4 = CONCAT22((short)(uVar4 >> 0x10),sVar3);
      sVar2 = FUN_004dd390();
    } while (sVar3 < sVar2);
  }
  sVar2 = FUN_004dd3a0();
  if (sVar2 == param_1) {
    DAT_00564d4c = 1;
  }
  FUN_00443090(1);
  FUN_004d82a0();
  FUN_004d7f60();
  if (bVar1) {
    DAT_00564d3c = 1;
    FUN_004d82a0();
    FUN_004d7f60();
    sVar2 = FUN_004dd3a0();
    if (sVar2 == 0) {
      uVar4 = uVar4 & 0xffff0000;
      do {
        sVar2 = (short)uVar4;
        iVar5 = (int)sVar2;
        if ((((&DAT_00536b30)[iVar5 * 0x1f8] != '\0') && ((&DAT_00536c12)[iVar5 * 0xfc] != -1)) &&
           ((&DAT_00536c12)[iVar5 * 0xfc] != 3)) {
          DAT_00564d38 = sVar2;
          FUN_00443090(0);
          FUN_004d82a0();
          FUN_004d7f60();
          FUN_004436a0(uVar4);
          FUN_004bb2c0(uVar4,CONCAT22(extraout_var,(&DAT_004faf40)[iVar5]));
          FUN_004e3130(10,0,1);
        }
        uVar4 = CONCAT22((short)(uVar4 >> 0x10),sVar2 + 1);
      } while ((short)(sVar2 + 1) < 8);
      FUN_004bb320();
    }
  }
  return;
}

/* 00443490 | FUN_00443490 | decompiled */
void FUN_00443490(void)

{
  short sVar1;
  short sVar2;
  int iVar3;
  short sVar4;
  
  if ((DAT_0053c38c._2_1_ & 0x10) != 0) {
    sVar1 = 0;
    if (0 < DAT_00537e2a) {
      do {
        iVar3 = (int)sVar1;
        sVar1 = sVar1 + 1;
        (&DAT_00537ed1)[iVar3 * 0xde] = 8;
      } while (sVar1 < DAT_00537e2a);
    }
    sVar1 = 0;
    do {
      iVar3 = (int)sVar1;
      if ((((&DAT_00536b30)[iVar3 * 0x1f8] != '\0') && ((&DAT_00536c12)[iVar3 * 0xfc] != 3)) &&
         (-1 < (short)(&DAT_004faf40)[iVar3])) {
        sVar4 = ((short)(&DAT_004faf40)[iVar3] % 3) * (DAT_00503e00 / 3);
        sVar2 = ((short)(&DAT_004faf40)[iVar3] / 3) * (DAT_00503e02 / 3);
        sVar2 = FUN_00440c60(((int)sVar4 + (int)(short)(DAT_00503e00 / 3 + sVar4)) / 2,
                             ((int)sVar2 + (int)(short)(DAT_00503e02 / 3 + sVar2)) / 2,8,0);
        (&DAT_004faf40)[iVar3] = sVar2;
        (&DAT_00537ed1)[sVar2 * 0xde] = (char)sVar1;
      }
      sVar1 = sVar1 + 1;
    } while (sVar1 < 8);
  }
  DAT_004faf38 = 0;
  DAT_004faf3c = 0;
  FUN_004d7d70();
  DAT_004faf54 = 1;
  if ((DAT_0053c38c._3_1_ & 1) == 0) {
    FUN_004706c0(0xffffffff);
  }
  else {
    iVar3 = FUN_0042d290();
    if (iVar3 == 0) {
      FUN_004d82a0();
      FUN_004d7f60();
      return;
    }
  }
  return;
}

/* 00443620 | FUN_00443620 | decompiled */
void FUN_00443620(short param_1)

{
  if (-1 < param_1) {
    for (; param_1 < 7; param_1 = param_1 + 1) {
      *(undefined1 *)((int)&DAT_004faf38 + (int)param_1) =
           *(undefined1 *)((int)&DAT_004faf38 + param_1 + 1);
    }
    *(undefined1 *)((int)&DAT_004faf38 + (int)param_1) = 0;
  }
  FUN_00443340(0xffffffff);
  return;
}

/* 00443660 | FUN_00443660 | decompiled */
uint FUN_00443660(int param_1)

{
  uint in_EAX;
  int iVar1;
  short sVar2;
  
  if (DAT_004faf50 == '\0') {
    return in_EAX & 0xffffff00;
  }
  sVar2 = 0;
  DAT_004faf50 = 0;
  do {
    iVar1 = (int)sVar2;
    sVar2 = sVar2 + 1;
    *(undefined2 *)(iVar1 * 2 + param_1) = (&DAT_004faf40)[iVar1];
    (&DAT_004faf40)[iVar1] = 0xffff;
  } while (sVar2 < 8);
  return CONCAT31((int3)((uint)(iVar1 * 2) >> 8),1);
}

/* 004436a0 | FUN_004436a0 | decompiled */
void FUN_004436a0(short param_1)

{
  bool bVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  uint uVar6;
  short sVar7;
  short local_18;
  short local_16;
  short local_14 [10];
  
  local_18 = -1;
  sVar7 = 0;
  local_14[0] = 0;
  if ((DAT_0053c38c._2_1_ & 0x10) == 0) {
    sVar7 = 0;
    if (0 < DAT_00537e2a) {
      do {
        sVar5 = 0;
        bVar1 = false;
        do {
          if ((sVar5 != param_1) && ((&DAT_004faf40)[sVar5] == sVar7)) {
            bVar1 = true;
            break;
          }
          sVar5 = sVar5 + 1;
        } while (sVar5 < 8);
        if (!bVar1) {
          local_16 = 1000;
          sVar5 = 0;
          do {
            if ((sVar5 != param_1) && (sVar2 = (&DAT_004faf40)[sVar5], -1 < sVar2)) {
              uVar6 = (int)(short)(&DAT_00537e2c)[sVar7 * 0x6f] -
                      (int)(short)(&DAT_00537e2c)[sVar2 * 0x6f] >> 0x1f;
              iVar3 = ((int)(short)(&DAT_00537e2c)[sVar7 * 0x6f] -
                       (int)(short)(&DAT_00537e2c)[sVar2 * 0x6f] ^ uVar6) - uVar6;
              uVar6 = (int)(short)(&DAT_00537e2e)[sVar7 * 0x6f] -
                      (int)(short)(&DAT_00537e2e)[sVar2 * 0x6f] >> 0x1f;
              iVar4 = ((int)(short)(&DAT_00537e2e)[sVar7 * 0x6f] -
                       (int)(short)(&DAT_00537e2e)[sVar2 * 0x6f] ^ uVar6) - uVar6;
              if (iVar3 <= iVar4) {
                iVar3 = iVar4;
              }
              if ((short)iVar3 < local_16) {
                local_16 = (short)iVar3;
              }
            }
            sVar5 = sVar5 + 1;
          } while (sVar5 < 8);
          if (local_14[0] < local_16) {
            local_14[0] = local_16;
            local_18 = sVar7;
          }
        }
        sVar7 = sVar7 + 1;
      } while (sVar7 < DAT_00537e2a);
    }
    (&DAT_004faf40)[param_1] = local_18;
    return;
  }
  sVar5 = 0;
  do {
    sVar2 = 0;
    bVar1 = false;
    do {
      if ((&DAT_004faf40)[sVar2] == sVar5) {
        bVar1 = true;
        break;
      }
      sVar2 = sVar2 + 1;
    } while (sVar2 < 8);
    if (!bVar1) {
      iVar3 = (int)sVar7;
      sVar7 = sVar7 + 1;
      local_14[iVar3] = sVar5;
    }
    sVar5 = sVar5 + 1;
    if (8 < sVar5) {
      sVar7 = FUN_00443840(sVar7,0xffffffff);
      (&DAT_004faf40)[param_1] = local_14[sVar7];
      return;
    }
  } while( true );
}

/* 00443830 | FUN_00443830 | decompiled */
undefined2 * FUN_00443830(void)

{
  return &DAT_004faf40;
}

/* 00443840 | FUN_00443840 | decompiled */
undefined4 FUN_00443840(short param_1,short param_2)

{
  int iVar1;
  longlong lVar2;
  DWORD DVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  DVar3 = timeGetTime();
  iVar5 = (int)param_1;
  lVar2 = CONCAT44((int)DVar3 >> 0x1f,(int)DVar3 >> 4);
  iVar6 = (int)param_2;
  iVar1 = iVar6 + 1 + (int)(lVar2 % (longlong)iVar5);
  iVar4 = iVar5 + iVar6;
  if (iVar1 <= iVar5 + iVar6) {
    iVar4 = iVar1;
  }
  if (iVar4 <= iVar6 + 1) {
    iVar4 = iVar6 + 1;
  }
  return CONCAT22((short)((ulonglong)(lVar2 / (longlong)iVar5) >> 0x10),(short)iVar4);
}

/* 00443880 | FUN_00443880 | decompiled */
void FUN_00443880(short param_1)

{
  bool bVar1;
  short sVar2;
  short sVar3;
  
  if (-1 < param_1) {
    (&DAT_004faf58)[param_1] = 1;
  }
  sVar3 = 0;
  sVar2 = FUN_004dd390();
  bVar1 = true;
  if (0 < sVar2) {
    do {
      if ((&DAT_004faf58)[sVar3] == '\0') {
        bVar1 = false;
        break;
      }
      sVar3 = sVar3 + 1;
      sVar2 = FUN_004dd390();
    } while (sVar3 < sVar2);
  }
  if ((bVar1) && (sVar2 = FUN_004dd3a0(), sVar2 == 0)) {
    FUN_004bb500();
  }
  return;
}

/* 004438e0 | FUN_004438e0 | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004438e0(void)

{
  int iVar1;
  
  DAT_004faf54 = 0;
  _DAT_004faf58 = 0;
  DAT_004faf5c = 0;
  iVar1 = FUN_004d7ed0();
  if (iVar1 == 4) {
    FUN_004d7d70();
    return;
  }
  return;
}

/* 00443910 | FUN_00443910 | decompiled */
void FUN_00443910(short param_1)

{
  if (-1 < param_1) {
    for (; param_1 < 7; param_1 = param_1 + 1) {
      (&DAT_004faf58)[param_1] = (&DAT_004faf59)[param_1];
    }
    (&DAT_004faf58)[param_1] = 0;
  }
  if (DAT_004faf60 != '\0') {
    FUN_00443880(0xffffffff);
  }
  return;
}

/* 00443960 | FUN_00443960 | decompiled */
undefined4 FUN_00443960(short param_1)

{
  return CONCAT31((int3)((uint)(param_1 * 0x3f) >> 8),
                  *(undefined1 *)((int)&DAT_004faf38 + (uint)(byte)(&DAT_00536b33)[param_1 * 0x1f8])
                 );
}

/* 00443980 | FUN_00443980 | decompiled */
void FUN_00443980(void)

{
  DAT_004fae8c = 1;
  DAT_004fae90 = 1;
  DAT_00564d50._0_1_ = 0;
  DAT_00560774 = 0;
  FUN_004d7980(0x2e,FUN_004439f0,&LAB_00443c50,FUN_00443cb0,FUN_00443dc0,FUN_00443e00,0xffffffff,
               0xffffffff,0xffffffff,0);
  FUN_00444120(1);
  FUN_004d82a0();
  FUN_004d7f60();
  return;
}

/* 004439f0 | FUN_004439f0 | decompiled */
uint FUN_004439f0(short *param_1)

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
    if (uVar2 != 9) {
      if (uVar2 != 10) {
        return uVar2 & 0xffff0000;
      }
      uVar2 = FUN_004d7d70();
      return uVar2 & 0xffff0000;
    }
    uVar2 = 0xffffffff;
    pcVar4 = (char *)&DAT_00564d50;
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
    pcVar5 = (char *)&DAT_004fb698;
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
    FUN_004d7d70();
    uVar2 = FUN_004c36d0(0);
    return uVar2 & 0xffff0000;
  case 5:
    if (*(int *)(param_1 + 2) == 0x13) {
      uVar2 = FUN_004dd650();
      return uVar2 & 0xffff0000;
    }
    break;
  case 7:
    uVar2 = *(uint *)(param_1 + 2);
    if (uVar2 == 2) {
      FUN_00444120(0);
      FUN_004dd060(8);
      FUN_004d82a0();
      uVar2 = FUN_004d7f60();
      return uVar2 & 0xffff0000;
    }
    if (uVar2 == 3) {
      FUN_004dd060(8);
      FUN_004d82a0();
      uVar2 = FUN_004d7f60();
      return uVar2 & 0xffff0000;
    }
    break;
  case 9:
    if (*(int *)(param_1 + 2) == 3) {
      FUN_004dd060(8);
      FUN_004d82a0();
      FUN_004d7f60();
      uVar2 = 0xffffffff;
      pcVar4 = (char *)&DAT_00564d50;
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
      pcVar5 = (char *)&DAT_004fb698;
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
      FUN_004d7d70();
      uVar2 = FUN_004c36d0(0);
      return uVar2 & 0xffff0000;
    }
    break;
  case 0xe:
    FUN_004d83d0(*(undefined4 *)(param_1 + 2));
    FUN_004d9c80(local_60,local_40);
    uVar2 = FUN_004c7a10(local_60,local_40,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8)
                        );
    return uVar2 & 0xffff0000;
  case 0x12:
    uVar2 = *(uint *)(param_1 + 2);
    if (uVar2 == 0xd) {
      DAT_004fae8c = 0;
      DAT_004fae90 = 0;
      return 0;
    }
    if (uVar2 == 0xe) {
      DAT_004fae8c = 1;
      DAT_004fae90 = 1;
      return 0;
    }
    if (uVar2 != 0xf) {
      return uVar2 & 0xffff0000;
    }
    uVar2 = 0;
    DAT_004fae8c = 2;
    DAT_004fae90 = 2;
  }
  return uVar2 & 0xffff0000;
}

/* 00443cb0 | FUN_00443cb0 | decompiled */
void FUN_00443cb0(undefined4 param_1,undefined4 param_2)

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

/* 00443dc0 | FUN_00443dc0 | decompiled */
void FUN_00443dc0(short param_1)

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

/* 00443e00 | FUN_00443e00 | decompiled */
void FUN_00443e00(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  short sVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  undefined4 *unaff_FS_OFFSET;
  char acStack_53c [508];
  char acStack_340 [528];
  char acStack_130 [254];
  short sStack_32;
  char acStack_30 [12];
  char acStack_24 [12];
  int iStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_10 = *unaff_FS_OFFSET;
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_004440cc;
  *unaff_FS_OFFSET = &uStack_10;
  sStack_32 = 0;
  if (param_1 == 8) {
    uStack_14._2_2_ = FUN_004dd7a0(3);
    sVar2 = FUN_004dd7a0(2);
    uStack_14 = CONCAT22(uStack_14._2_2_,sVar2);
    if ((uStack_14._2_2_ < 0) || (sVar2 < 0)) {
      FUN_004bc080(s_PICTS_SCENARIO_004fafb0,0,0,0x80,0xa0,param_2,param_3,0);
    }
    else {
      if (sVar2 == 0) {
        pcVar3 = (char *)FUN_004def30(4,0);
      }
      else {
        pcVar3 = (char *)FUN_004dd7e0(2,uStack_14);
      }
      uVar6 = 0xffffffff;
      do {
        pcVar8 = pcVar3;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar8 = pcVar3 + 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar8;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      pcVar3 = pcVar8 + -uVar6;
      pcVar8 = acStack_24;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar8 = *(undefined4 *)pcVar3;
        pcVar3 = pcVar3 + 4;
        pcVar8 = pcVar8 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar8 = *pcVar3;
        pcVar3 = pcVar3 + 1;
        pcVar8 = pcVar8 + 1;
      }
      iVar4 = FUN_004e0320(s_CAMPAIGN__004faf98,s_CAMP__DAT_004fafa4);
      while (iVar4 != 0) {
        FUN_004dfb60();
        uStack_8 = 0;
        uVar5 = FUN_004e0310();
        sprintf(acStack_340,s__sCAMPAIGN_DAT_004faf88,uVar5);
        iVar4 = FUN_004dfbd0(acStack_340,1,0);
        if (iVar4 != 0) {
          FUN_004dfd20(acStack_53c,0x1fa);
          FUN_004dfdc0();
          uVar5 = FUN_004e0310();
          sprintf(acStack_340,s__sWORLD_DAT_004faf7c,uVar5);
          iVar4 = FUN_004dfbd0(acStack_340,1,0);
          if (iVar4 == 0) {
            if ((short)uStack_14 == 0) {
              if (sStack_32 != uStack_14._2_2_) goto LAB_00443fb0;
              sprintf(acStack_130,s_CAMPAIGN__s_CAMPAIGN_004faf64,acStack_53c);
              FUN_004bc080(acStack_130,0,0,0x80,0xa0,param_2,param_3,0);
              uVar6 = 0xffffffff;
              pcVar3 = acStack_53c;
              goto code_r0x004440a3;
            }
          }
          else {
            FUN_004dfd20(acStack_30,9);
            FUN_004dfdc0();
            iVar4 = _stricmp(acStack_30,acStack_24);
            if (iVar4 == 0) {
              if (sStack_32 == uStack_14._2_2_) {
                sprintf(acStack_130,s_CAMPAIGN__s_CAMPAIGN_004faf64,acStack_53c);
                FUN_004bc080(acStack_130,0,0,0x80,0xa0,param_2,param_3,0);
                uVar6 = 0xffffffff;
                pcVar3 = acStack_53c;
                goto code_r0x00444027;
              }
LAB_00443fb0:
              sStack_32 = sStack_32 + 1;
            }
          }
        }
        iStack_18 = FUN_004e03b0();
        uStack_8 = 0xffffffff;
        FUN_004440d6();
        iVar4 = iStack_18;
      }
    }
  }
  goto LAB_00444106;
  while( true ) {
    uVar6 = uVar6 - 1;
    pcVar8 = pcVar3 + 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar8;
    if (cVar1 == '\0') break;
code_r0x004440a3:
    pcVar8 = pcVar3;
    if (uVar6 == 0) break;
  }
  uVar6 = ~uVar6;
  pcVar3 = pcVar8 + -uVar6;
  pcVar8 = (char *)&DAT_00564d50;
  for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(undefined4 *)pcVar8 = *(undefined4 *)pcVar3;
    pcVar3 = pcVar3 + 4;
    pcVar8 = pcVar8 + 4;
  }
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *pcVar8 = *pcVar3;
    pcVar3 = pcVar3 + 1;
    pcVar8 = pcVar8 + 1;
  }
  uStack_8 = 0xffffffff;
  FUN_004440d6();
  goto LAB_00444106;
  while( true ) {
    uVar6 = uVar6 - 1;
    pcVar8 = pcVar3 + 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar8;
    if (cVar1 == '\0') break;
code_r0x00444027:
    pcVar8 = pcVar3;
    if (uVar6 == 0) break;
  }
  uVar6 = ~uVar6;
  pcVar3 = pcVar8 + -uVar6;
  pcVar8 = (char *)&DAT_00564d50;
  for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(undefined4 *)pcVar8 = *(undefined4 *)pcVar3;
    pcVar3 = pcVar3 + 4;
    pcVar8 = pcVar8 + 4;
  }
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *pcVar8 = *pcVar3;
    pcVar3 = pcVar3 + 1;
    pcVar8 = pcVar8 + 1;
  }
  uStack_8 = 0xffffffff;
  FUN_004440d6();
LAB_00444106:
  *unaff_FS_OFFSET = uStack_10;
  return;
}

/* 004440d6 | FUN_004440d6 | decompiled */
void FUN_004440d6(void)

{
  FUN_004dfb90();
  return;
}

/* 00444120 | FUN_00444120 | decompiled */
void FUN_00444120(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *unaff_FS_OFFSET;
  char *pcVar7;
  undefined1 local_55c [9];
  undefined1 local_553 [241];
  char local_462 [530];
  char local_250 [254];
  short local_152;
  char local_6c [12];
  undefined1 local_60 [32];
  char local_40 [32];
  char local_20 [7];
  uint local_19;
  int local_14;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004444d4;
  *unaff_FS_OFFSET = &local_10;
  if (DAT_004fb6c4 == '\0') {
    FUN_004ddfa0(2);
  }
  else {
    if (DAT_00589870 != 0x98) {
      if ((DAT_00589874 != (HCURSOR)0x0) && (DAT_00589878 != 0)) {
        DestroyCursor(DAT_00589874);
      }
      DAT_00589874 = LoadCursorA(DAT_00589820,(LPCSTR)0x98);
      DAT_00589870 = 0x98;
      DAT_00589878 = 1;
    }
    SetCursor(DAT_00589874);
  }
  if (param_1 != 0) {
    local_152 = 1;
    local_19 = CONCAT22(local_19._2_2_,0xffff);
    FUN_004dd780(2);
    uVar2 = FUN_004def30(4,0);
    FUN_004dd760(2,uVar2);
    pcVar7 = s_Etheria_004fafd0;
    pcVar3 = (char *)FUN_004def30(4,0);
    iVar4 = _stricmp(pcVar3,pcVar7);
    if (iVar4 == 0) {
      local_19 = local_19 & 0xffff0000;
    }
    local_14 = FUN_004e0320(s_WORLD__004fafc0,s___DAT_004fafc8);
    while (local_14 != 0) {
      FUN_004dfb60();
      local_8 = 0;
      uVar2 = FUN_004e0310(local_14);
      sprintf(local_462,&DAT_004f90e4,uVar2);
      iVar4 = FUN_004dfbd0(local_462,1,0);
      if (iVar4 != 0) {
        FUN_004dfd20(local_6c,0x2c);
        FUN_004dfdc0();
        FUN_004dd760(2,local_60);
        iVar4 = _stricmp(local_6c,s_Etheria_004fafd0);
        if (iVar4 == 0) {
          local_19 = CONCAT22(local_19._2_2_,local_152);
        }
        local_152 = local_152 + 1;
      }
      local_14 = FUN_004e03b0();
      local_8 = 0xffffffff;
      FUN_0044430e();
    }
    FUN_004dd7c0(2,local_19);
    if (DAT_004fae8c == '\0') {
      uVar2 = 0xd;
    }
    else if (DAT_004fae8c == '\x01') {
      uVar2 = 0xe;
    }
    else {
      uVar2 = 0xf;
    }
    FUN_004dd020(uVar2);
  }
  FUN_004dd780(3);
  uVar2 = FUN_004dd7a0(2);
  if (-1 < (short)uVar2) {
    if ((short)uVar2 == 0) {
      pcVar3 = (char *)FUN_004def30(4,0);
    }
    else {
      pcVar3 = (char *)FUN_004dd7e0(2,uVar2);
    }
    uVar5 = 0xffffffff;
    do {
      pcVar7 = pcVar3;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar7 = pcVar3 + 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar7;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    pcVar3 = pcVar7 + -uVar5;
    pcVar7 = local_40;
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pcVar7 = *(undefined4 *)pcVar3;
      pcVar3 = pcVar3 + 4;
      pcVar7 = pcVar7 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar7 = *pcVar3;
      pcVar3 = pcVar3 + 1;
      pcVar7 = pcVar7 + 1;
    }
    iVar4 = FUN_004e0320(s_CAMPAIGN__004faf98,s_CAMP__DAT_004fafa4);
    while (iVar4 != 0) {
      FUN_004dfb60();
      local_8 = 1;
      uVar2 = FUN_004e0310();
      sprintf(local_250,s__sCAMPAIGN_DAT_004faf88,uVar2);
      iVar4 = FUN_004dfbd0(local_250,1,0);
      if (iVar4 != 0) {
        FUN_004dfd20(local_55c,0x1fa);
        FUN_004dfdc0();
        uVar2 = FUN_004e0310();
        sprintf(local_250,s__sWORLD_DAT_004faf7c,uVar2);
        iVar4 = FUN_004dfbd0(local_250,1,0);
        if (iVar4 == 0) {
          pcVar3 = local_40;
          pcVar7 = (char *)FUN_004def30(4,0);
          iVar4 = _stricmp(pcVar7,pcVar3);
        }
        else {
          FUN_004dfd20(local_20,9);
          FUN_004dfdc0();
          iVar4 = _stricmp(local_20,local_40);
        }
        if (iVar4 == 0) {
          FUN_004dd760(3,local_553);
        }
      }
      local_14 = FUN_004e03b0();
      local_8 = 0xffffffff;
      FUN_004444de();
      iVar4 = local_14;
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 0044430e | FUN_0044430e | decompiled */
void FUN_0044430e(void)

{
  FUN_004dfb90();
  return;
}

/* 004444de | FUN_004444de | decompiled */
void FUN_004444de(void)

{
  FUN_004dfb90();
  return;
}

/* 004444f0 | FUN_004444f0 | decompiled */
void FUN_004444f0(void)

{
  FUN_004d7980(0x53,FUN_00444540,FUN_00444720,FUN_004447c0,FUN_004448d0,FUN_00444910,0xffffffff,
               0xffffffff,0xffffffff,1);
  FUN_00444930(1);
  FUN_004d82a0();
  FUN_004d7f60();
  return;
}

/* 00444540 | FUN_00444540 | decompiled */
uint FUN_00444540(short *param_1)

{
  int iVar1;
  uint uVar2;
  undefined2 extraout_var;
  short sVar3;
  undefined1 auStack_9c [2];
  short sStack_9a;
  undefined4 auStack_98 [14];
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
      break;
    case 3:
      uVar2 = FUN_004b47f0(*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8),0);
      break;
    case 0xd:
      FUN_004d7d70();
      uVar2 = FUN_004389b0();
      break;
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
    case 0x1a:
    case 0x1b:
      sVar3 = (short)iVar1 + -0x15;
      uVar2 = FUN_00444c20(DAT_00537ce8,auStack_9c,1);
      if (sVar3 < sStack_9a) {
        uVar2 = FUN_004c8420(*(undefined4 *)((int)auStack_98 + sVar3 * 2),
                             *(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8));
      }
    }
    break;
  case 5:
    if (*(int *)(param_1 + 2) == 0x13) {
      uVar2 = FUN_004dd650();
    }
    break;
  case 10:
    uVar2 = FUN_004c1250();
    break;
  case 0xe:
    FUN_004d83d0(*(undefined4 *)(param_1 + 2));
    iVar1 = *(int *)(param_1 + 2);
    if ((iVar1 < 0x15) || (0x1b < iVar1)) {
      FUN_004d9c80(auStack_60,auStack_40);
      uVar2 = FUN_004c7a10(auStack_60,auStack_40,*(undefined4 *)(param_1 + 6),
                           *(undefined4 *)(param_1 + 8));
    }
    else {
      sVar3 = (short)iVar1 + -0x15;
      uVar2 = FUN_00444c20(CONCAT22(extraout_var,DAT_00537ce8),auStack_9c,1);
      if (sVar3 < sStack_9a) {
        uVar2 = FUN_004c8420(*(undefined4 *)((int)auStack_98 + sVar3 * 2),
                             *(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8));
      }
    }
  }
  return uVar2 & 0xffff0000;
}

/* 00444720 | FUN_00444720 | decompiled */
void FUN_00444720(void)

{
  char cVar1;
  int iVar2;
  undefined2 extraout_var;
  short sVar3;
  undefined4 uVar4;
  undefined1 local_3c [2];
  short local_3a;
  
  cVar1 = FUN_00421310();
  sVar3 = 0;
  FUN_00444c20(CONCAT22(extraout_var,DAT_00537ce8),local_3c,1);
  do {
    if (sVar3 < local_3a) {
      uVar4 = 0;
    }
    else {
      uVar4 = 2;
    }
    iVar2 = (int)sVar3;
    sVar3 = sVar3 + 1;
    FUN_004dcec0(iVar2 + 0x15,uVar4);
  } while (sVar3 < 7);
  FUN_004dcec0(0xd,(cVar1 == '\0') - 1 & 0xffff0002);
  FUN_004dcec0(3,0);
  FUN_004dcec0(2,0);
  FUN_004d7f60();
  return;
}

/* 004447c0 | FUN_004447c0 | decompiled */
void FUN_004447c0(undefined4 param_1,undefined4 param_2)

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

/* 004448d0 | FUN_004448d0 | decompiled */
void FUN_004448d0(short param_1)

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

/* 00444910 | FUN_00444910 | decompiled */
void FUN_00444910(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 == 4) {
    FUN_004449c0(param_2,param_3);
  }
  return;
}

/* 00444930 | FUN_00444930 | decompiled */
void FUN_00444930(void)

{
  undefined4 uVar1;
  short sVar2;
  int iVar3;
  short asStackY_10038 [32752];
  undefined1 local_3c [2];
  short local_3a;
  short asStack_38 [14];
  undefined4 auStack_1c [3];
  undefined4 auStack_e [3];
  
  sVar2 = 0;
  FUN_00444c20(DAT_00537ce8,local_3c,1);
  if (0 < local_3a) {
    do {
      iVar3 = (int)sVar2;
      sVar2 = sVar2 + 1;
      FUN_004dd040(iVar3 + 5,asStack_38[iVar3] + 0x11);
      uVar1 = FUN_004def30(0xe2,*(undefined4 *)((int)auStack_1c + iVar3 * 2));
      FUN_004dd240(iVar3 + 0xe,uVar1);
      FUN_004dd2b0(iVar3 + 0xe,*(undefined4 *)((int)auStack_e + iVar3 * 2),10,0xffffffff);
    } while (sVar2 < local_3a);
  }
  return;
}

/* 004449c0 | FUN_004449c0 | decompiled */
void FUN_004449c0(uint param_1,uint param_2)

{
  char cVar1;
  int iVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  short local_6;
  short local_4;
  
  sVar4 = 0;
  uVar7 = param_1 & 0xffff;
  sVar5 = (short)param_2;
  uVar9 = param_2 & 0xffff;
  do {
    sVar3 = (short)param_1;
    if (sVar4 < 1) {
      sVar3 = (short)param_1 + 0x1d;
    }
    iVar8 = (short)uVar9 + 1;
    FUN_004e1a70(sVar3 + 1,iVar8,param_1 + 0x105,iVar8,10);
    sVar3 = sVar5;
    if (sVar4 < 1) {
      sVar3 = sVar5 + 0x1d;
    }
    sVar4 = sVar4 + 1;
    uVar9 = (int)(short)uVar9 + 0x1d;
    sVar6 = (short)uVar7;
    uVar7 = (int)sVar6 + 0x1d;
    iVar8 = sVar6 + 1;
    FUN_004e1a70(iVar8,sVar3 + 1,iVar8,param_2 + 0x105,10);
  } while (sVar4 < 10);
  sVar4 = 0;
  uVar9 = param_1 & 0xffff;
  uVar7 = param_2 & 0xffff;
  do {
    sVar3 = (short)param_1;
    if (sVar4 < 1) {
      sVar3 = (short)param_1 + 0x1d;
    }
    iVar8 = (int)(short)uVar7;
    FUN_004e1a70((int)sVar3,iVar8,param_1 + 0x104,iVar8,0x90);
    sVar3 = sVar5;
    if (sVar4 < 1) {
      sVar3 = sVar5 + 0x1d;
    }
    sVar4 = sVar4 + 1;
    uVar7 = iVar8 + 0x1d;
    iVar8 = (int)(short)uVar9;
    uVar9 = iVar8 + 0x1d;
    FUN_004e1a70(iVar8,(int)sVar3,iVar8,param_2 + 0x104,0x90);
  } while (sVar4 < 10);
  sVar3 = 0;
  local_4 = sVar5 + 0x25;
  sVar4 = (short)param_1 + 0x27;
  do {
    if ((&DAT_00536b30)[sVar3 * 0x1f8] != '\0') {
      iVar8 = sVar3 + 0x69;
      FUN_004dd080(iVar8,(int)sVar4,(int)(short)(sVar5 + 8));
      FUN_004dd080(iVar8,(int)(short)((short)param_1 + 10),(int)local_4);
    }
    local_4 = local_4 + 0x1d;
    sVar4 = sVar4 + 0x1d;
    sVar3 = sVar3 + 1;
  } while (sVar3 < 8);
  local_6 = 0;
  sVar5 = sVar5 + 0x22;
  do {
    sVar3 = 0;
    sVar4 = (short)param_1 + 0x20;
    do {
      if (local_6 != sVar3) {
        iVar8 = local_6 * 0x1f8;
        if ((&DAT_00536b30)[iVar8] != '\0') {
          iVar2 = sVar3 * 0x1f8;
          if ((((&DAT_00536b30)[iVar2] != '\0') && ((&DAT_00536b31)[iVar8] != '\0')) &&
             ((&DAT_00536b31)[iVar2] != '\0')) {
            cVar1 = (&DAT_0055ee4c)[local_6 * 0x38 + (int)sVar3];
            if (cVar1 == '\0') {
              uVar10 = 0xae;
            }
            else if (cVar1 == '\x01') {
              uVar10 = 0xad;
            }
            else {
              if (cVar1 != '\x02') goto LAB_00444bec;
              uVar10 = 0xac;
            }
            FUN_004dd080(uVar10,(int)sVar4,(int)sVar5);
          }
        }
      }
LAB_00444bec:
      sVar4 = sVar4 + 0x1d;
      sVar3 = sVar3 + 1;
    } while (sVar3 < 8);
    sVar5 = sVar5 + 0x1d;
    local_6 = local_6 + 1;
    if (7 < local_6) {
      return;
    }
  } while( true );
}

/* 00444c20 | FUN_00444c20 | decompiled */
void FUN_00444c20(short param_1,short *param_2,short param_3)

{
  short sVar1;
  int iVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  
  *param_2 = param_1;
  FUN_0049e870(param_1,0);
  if (param_3 == 1) {
    sVar4 = 0;
    sVar5 = 0;
    do {
      iVar2 = sVar4 * 0x1f8;
      sVar3 = sVar5;
      if ((((&DAT_00536b30)[iVar2] != '\0') && ((&DAT_00536b31)[iVar2] != '\0')) &&
         (sVar4 != param_1)) {
        sVar3 = sVar5 + 1;
        param_2[sVar5 + 2] = sVar4;
        param_2[sVar5 + 9] = (&DAT_0055ee5e)[(int)param_1 + sVar4 * 0x1c];
      }
      sVar4 = sVar4 + 1;
      sVar5 = sVar3;
    } while (sVar4 < 8);
  }
  else {
    sVar4 = 0;
    sVar5 = 0;
    do {
      iVar2 = sVar4 * 0x1f8;
      sVar3 = sVar5;
      if ((((&DAT_00536b30)[iVar2] != '\0') && ((&DAT_00536b31)[iVar2] != '\0')) &&
         (sVar4 != param_1)) {
        sVar3 = sVar5 + 1;
        param_2[sVar5 + 2] = sVar4;
        param_2[sVar5 + 9] = (&DAT_0055ee5e)[param_1 * 0x1c + (int)sVar4];
      }
      sVar4 = sVar4 + 1;
      sVar5 = sVar3;
    } while (sVar4 < 8);
  }
  sVar5 = 1;
  param_2[1] = sVar3;
  sVar4 = sVar5;
  if (1 < sVar3) {
    do {
      while ((0 < sVar5 && (param_2[sVar5 + 9] < param_2[sVar5 + 8]))) {
        sVar1 = param_2[sVar5 + 2];
        param_2[sVar5 + 2] = param_2[sVar5 + 1];
        param_2[sVar5 + 1] = sVar1;
        sVar1 = param_2[sVar5 + 9];
        param_2[sVar5 + 9] = param_2[sVar5 + 8];
        param_2[sVar5 + 8] = sVar1;
        sVar5 = sVar5 + -1;
      }
      sVar5 = sVar4 + 1;
      sVar4 = sVar5;
    } while (sVar5 < sVar3);
  }
  sVar5 = 0;
  if (0 < sVar3) {
    do {
      sVar4 = param_2[sVar5 + 9];
      if (sVar4 < 5) {
        param_2[sVar5 + 0x10] = 0;
        param_2[sVar5 + 0x17] = 0x4c;
      }
      else if (sVar4 < 10) {
        param_2[sVar5 + 0x10] = 1;
        param_2[sVar5 + 0x17] = 0x4b;
      }
      else if (sVar4 < 0xf) {
        param_2[sVar5 + 0x10] = 2;
        param_2[sVar5 + 0x17] = 0x4a;
      }
      else if (sVar4 < 0x14) {
        param_2[sVar5 + 0x10] = 3;
        param_2[sVar5 + 0x17] = 0x49;
      }
      else if (sVar4 < 0x1e) {
        param_2[sVar5 + 0x10] = 4;
        param_2[sVar5 + 0x17] = 0x48;
      }
      else if (sVar4 < 0x28) {
        param_2[sVar5 + 0x10] = 5;
        param_2[sVar5 + 0x17] = 0x47;
      }
      else if (sVar4 < 0x3c) {
        param_2[sVar5 + 0x10] = 6;
        param_2[sVar5 + 0x17] = 0x46;
      }
      else if (sVar4 < 0x5a) {
        param_2[sVar5 + 0x10] = 7;
        param_2[sVar5 + 0x17] = 0x45;
      }
      else {
        param_2[sVar5 + 0x10] = 8;
        param_2[sVar5 + 0x17] = 0x44;
      }
      sVar5 = sVar5 + 1;
    } while (sVar5 < sVar3);
  }
  return;
}

/* 00444e30 | FUN_00444e30 | decompiled */
void FUN_00444e30(short param_1,short param_2,short param_3,short param_4)

{
  ushort uVar1;
  short sVar2;
  short local_e;
  int local_c;
  int local_8;
  undefined *local_4;
  
  local_8 = -1;
  local_c = -1;
  uVar1 = FUN_00420a70();
  DAT_00564d5c = 0;
  DAT_00564d60 = 0;
  local_4 = &DAT_00503e58 + param_3 * 10 + (param_4 * 10 << (DAT_00503e06 & 0x1f));
  DAT_00564d74 = param_3;
  DAT_00564d70 = param_4;
  DAT_00564d64 = param_1;
  DAT_00564d68 = param_2;
  sVar2 = FUN_0046c9c0(param_3,param_4,&local_e);
  DAT_00564d78 = 0xffff;
  if (0 < local_e) {
    DAT_00564d78 = ((&DAT_0054fe5e)[sVar2 * 0xe] & 0x1e0) >> 5;
  }
  DAT_00564d6c = '\x01' - (uVar1 == DAT_00564d78);
  if (local_e < 1) {
    FUN_00417bf0(param_1,param_2,param_3,param_4);
    return;
  }
  if (((DAT_00564d6c != '\0') && ((DAT_0053c38c._2_1_ & 2) == 0)) &&
     ((&DAT_0055ee4c)[(short)uVar1 * 0x38 + (int)(short)DAT_00564d78] != '\0')) {
    FUN_00417bf0(param_1,param_2,param_3,param_4);
    return;
  }
  if (((byte)(*(ushort *)(local_4 + 2) >> 8) & 7) == 3) {
    if (DAT_00564d6c == '\0') goto LAB_00444fcc;
    if ((DAT_0053c38c._2_1_ & 4) == 0) {
      FUN_00417bf0(param_1,param_2,param_3,param_4);
      return;
    }
  }
  if (((DAT_00564d6c != '\0') && ((DAT_0053c38c._2_1_ & 0x20) != 0)) &&
     ((*(ushort *)(local_4 + 2) & 0x2000) != 0)) {
    FUN_00417bf0(param_1,param_2,param_3,param_4);
    return;
  }
LAB_00444fcc:
  if ((-1 < param_1) && (-1 < param_2)) {
    FUN_004dd900(0x24,(int)param_1,(int)param_2,&local_8,&local_c);
  }
  FUN_004d7980(0x25,FUN_00445080,FUN_00445210,FUN_00445280,FUN_004454f0,FUN_00445530,local_8,local_c
               ,0xffffffff,0);
  local_8 = (int)param_1;
  local_c = (int)param_2;
  FUN_004d8230(&local_8,&local_c);
  FUN_004d82a0();
  FUN_00445680(1,local_8,local_c);
  FUN_004d7f60();
  return;
}

/* 00445080 | FUN_00445080 | decompiled */
uint FUN_00445080(short *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar1 = (int)*param_1 - 1;
  switch(*param_1) {
  case 1:
    DAT_00564d5c = 1;
    uVar1 = FUN_00445680(0,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8));
    return uVar1 & 0xffff0000;
  case 4:
    DAT_00564d5c = 1;
    return uVar1 & 0xffff0000;
  case 5:
    if (*(int *)(param_1 + 2) != 0x13) {
      uVar1 = FUN_004d7d70();
      return uVar1 & 0xffff0000;
    }
    uVar1 = FUN_004dd650();
    return uVar1 & 0xffff0000;
  case 10:
    uVar1 = FUN_004c1250();
    return uVar1 & 0xffff0000;
  case 0xc:
    uVar1 = FUN_00445800(*(undefined4 *)(param_1 + 2));
    return uVar1 & 0xffff0000;
  case 0x13:
  case 0x14:
    local_4 = *(undefined4 *)(param_1 + 6);
    local_8 = *(undefined4 *)(param_1 + 8);
    FUN_004d8230(&local_4,&local_8);
    uVar1 = FUN_004dcee0(local_4,local_8,2);
    if (*(int *)(param_1 + 2) == 0) {
      if (DAT_00564d5c != '\0') {
        iVar2 = FUN_004d83d0(uVar1);
        if (iVar2 == 0) {
          uVar1 = FUN_004d7d70();
          return uVar1 & 0xffff0000;
        }
        if (*(short *)(iVar2 + 0x2c) == 2) {
          uVar1 = FUN_004d7d70();
          return uVar1 & 0xffff0000;
        }
        uVar1 = FUN_00445800(uVar1);
        return uVar1 & 0xffff0000;
      }
      DAT_00564d5c = '\x01';
    }
  }
  return uVar1 & 0xffff0000;
}

/* 00445210 | FUN_00445210 | decompiled */
void FUN_00445210(void)

{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = FUN_00421310();
  if ((cVar1 != '\0') || (uVar2 = 0, DAT_00564d6c != '\0')) {
    uVar2 = 2;
  }
  FUN_004dcec0(9,uVar2);
  if ((cVar1 != '\0') || (uVar2 = 0, DAT_00564d6c != '\0')) {
    uVar2 = 2;
  }
  FUN_004dcec0(10,uVar2);
  FUN_004dcec0(0xb,0);
  FUN_004d7f60();
  return;
}

/* 00445280 | FUN_00445280 | decompiled */
void FUN_00445280(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_60 [16];
  undefined1 local_20 [32];
  
  cVar1 = FUN_004c10c0();
  if (cVar1 == '\0') {
    iVar2 = FUN_004dcee0(param_1,param_2,2);
    if (iVar2 != 0) {
      if (iVar2 != DAT_00564d60) {
        if (DAT_00564d60 != 0) {
          FUN_004dcea0(DAT_00564d60);
        }
        if ((iVar2 < 9) || (0xb < iVar2)) {
          FUN_004dcea0(DAT_00564d60);
          DAT_00564d60 = 0;
          puVar3 = &DAT_004f90bc;
        }
        else {
          DAT_00564d60 = iVar2;
          FUN_004dcea0(iVar2);
          FUN_004d83d0(DAT_00564d60);
          FUN_004d9c80(local_20,local_60);
          FUN_004dd2b0(0xd,0xf,10,0xffffffff);
          puVar3 = local_60;
        }
        FUN_004dd240(0xd,puVar3);
        FUN_004d7f60();
      }
      if (DAT_004fb6c4 == '\0') {
        FUN_004ddfa0(3);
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
    iVar2 = FUN_004dcee0(param_1,param_2,0);
    if (DAT_00564d60 != 0) {
      FUN_004dcea0(DAT_00564d60);
      DAT_00564d60 = 0;
      FUN_004dd240(0xd,&DAT_004f90bc);
      FUN_004d7f60();
    }
    if (iVar2 != 0) {
      FUN_004d83d0(iVar2);
      FUN_004d9c80(local_20,local_60);
      FUN_004dd2b0(0xd,0x90,10,0xffffffff);
      FUN_004dd240(0xd,local_60);
      FUN_004d7f60();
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

/* 004454f0 | FUN_004454f0 | decompiled */
void FUN_004454f0(short param_1)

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

/* 00445530 | FUN_00445530 | decompiled */
void FUN_00445530(int param_1,undefined4 param_2,undefined4 param_3)

{
  short sVar1;
  short sVar2;
  undefined4 local_50 [20];
  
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
    FUN_004bc490(2,param_2,param_3,DAT_00564d60 == param_1,param_1);
    return;
  case 10:
    FUN_004bc490(0x10,param_2,param_3,DAT_00564d60 == param_1,param_1);
    return;
  case 0xb:
    FUN_004bc490(0xf,param_2,param_3,DAT_00564d60 == param_1,param_1);
  default:
    return;
  }
  sVar2 = (short)param_1 + -1;
  sVar1 = countArmy(DAT_00564d74,DAT_00564d70,local_50);
  if (sVar2 < sVar1) {
    FUN_0045ca80(param_2,param_3,*(undefined4 *)((int)local_50 + sVar2 * 2),0xffffffff,
                 DAT_00564d78 + 0x22,0,0xffffffff,0,0,0,0,0,0);
    return;
  }
  FUN_0045ca80(param_2,param_3,0xfffffd66,0xffffffff,DAT_00564d78 + 0x22,0,0xffffffff,0,0,0,0,0,0);
  return;
}

/* 00445680 | FUN_00445680 | decompiled */
void FUN_00445680(int param_1)

{
  char cVar1;
  short sVar2;
  int iVar3;
  ushort uVar4;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  ushort uVar5;
  short sVar6;
  short asStackY_10010 [32754];
  undefined4 uVar7;
  short local_10 [8];
  
  if (param_1 != 0) {
    FUN_004dd040(0xe,DAT_00564d78 + 0x69);
    FUN_004dd040(0xf,DAT_00564d78 + 0x69);
    iVar3 = DAT_00564d78 * 0x1f8;
    FUN_004dd2b0(0x10,CONCAT22((short)((uint)iVar3 >> 0x10),*(undefined2 *)(&DAT_00536c1e + iVar3)),
                 CONCAT22(DAT_00564d78 >> 0xf,*(undefined2 *)(&DAT_00536c20 + DAT_00564d78 * 0x1f8))
                 ,0xffffffff);
    FUN_004dd240(0x10,&DAT_00536b34 + DAT_00564d78 * 0x7e);
    if (DAT_00537ce8 == DAT_00564d78) {
      uVar5 = 100;
      sVar6 = 0;
      sVar2 = countArmy(CONCAT22(extraout_var_00,DAT_00564d74),CONCAT22(extraout_var,DAT_00564d70),
                        local_10);
      if (0 < sVar2) {
        do {
          uVar4 = ((&DAT_0054fe60)[local_10[sVar6] * 0xe] & 0x7f00) >> 8;
          if (uVar4 < uVar5) {
            uVar5 = uVar4;
          }
          sVar6 = sVar6 + 1;
        } while (sVar6 < sVar2);
      }
      iVar3 = (int)(short)uVar5;
      uVar7 = 0x1e;
    }
    else {
      cVar1 = (&DAT_0055ee4c)[DAT_00537ce8 * 0x38 + (int)DAT_00564d78];
      if (cVar1 == '\0') {
        uVar7 = 0x3b;
      }
      else if (cVar1 == '\x01') {
        uVar7 = 0x2b;
      }
      else {
        uVar7 = 0x46;
      }
      FUN_004dd2b0(0x11,uVar7,10,0xffffffff);
      iVar3 = FUN_004def30(0xe7,cVar1);
      uVar7 = 0x1f;
    }
    uVar7 = FUN_004def30(uVar7,0);
    FUN_004dd260(0x11,uVar7,iVar3);
  }
  FUN_004d7f60();
  return;
}

/* 00445800 | FUN_00445800 | decompiled */
void FUN_00445800(int param_1)

{
  undefined4 uVar1;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined2 extraout_var_02;
  undefined2 extraout_var_03;
  undefined2 extraout_var_04;
  undefined2 extraout_var_05;
  short local_2;
  
  if (param_1 == 9) {
    FUN_004d7d70();
    uVar1 = FUN_0046c9c0(CONCAT22(extraout_var_03,DAT_00564d74),
                         CONCAT22(extraout_var_00,DAT_00564d70),&local_2);
    if (0 < local_2) {
      uVar1 = FUN_00420a70(uVar1);
      FUN_004b9040(uVar1);
      return;
    }
  }
  else if (param_1 == 10) {
    FUN_004d7d70();
    uVar1 = FUN_0046c9c0(CONCAT22(extraout_var_04,DAT_00564d74),
                         CONCAT22(extraout_var_01,DAT_00564d70),&local_2);
    if (0 < local_2) {
      uVar1 = FUN_00420a70(uVar1);
      FUN_004b9040(uVar1);
      FUN_004c15b0(1,0);
      return;
    }
  }
  else {
    if (param_1 != 0xb) {
      FUN_004d7d70();
      return;
    }
    FUN_004d7d70();
    FUN_00417bf0(CONCAT22(extraout_var,DAT_00564d64),CONCAT22(extraout_var_05,DAT_00564d68),
                 CONCAT22(extraout_var_02,DAT_00564d74),CONCAT22(extraout_var,DAT_00564d70));
  }
  return;
}

/* 004458f0 | FUN_004458f0 | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004458f0(void)

{
  DAT_00564d80 = _DAT_00564d08;
  DAT_00564d84 = _DAT_00564d0c;
  DAT_00564d88 = _DAT_00564d10;
  DAT_00564d8c = _DAT_00564d14;
  FUN_004d7980(0x4e,FUN_00445970,&LAB_00445ca0,FUN_00445df0,FUN_00445f00,&DAT_00445f40,0xffffffff,
               0xffffffff,0xffffffff,0);
  FUN_00445f50(1);
  FUN_004d82a0();
  FUN_004d7f60();
  return;
}

/* 00445970 | FUN_00445970 | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00445970(short *param_1)

{
  uint uVar1;
  ushort uVar2;
  undefined1 local_60 [32];
  undefined1 local_40 [64];
  
  uVar1 = (int)*param_1 - 3;
  switch(*param_1) {
  case 3:
    uVar1 = *(uint *)(param_1 + 2);
    if (uVar1 == 1) {
      FUN_004d7d70();
      _DAT_00564d08 = DAT_00564d80;
      _DAT_00564d0c = DAT_00564d84;
      _DAT_00564d10 = DAT_00564d88;
      _DAT_00564d14 = DAT_00564d8c;
      uVar1 = FUN_00446060(&DAT_00564d08);
      return uVar1 & 0xffff0000;
    }
    if (uVar1 == 2) {
      uVar1 = FUN_00424ad0();
      return uVar1 & 0xffff0000;
    }
    if (uVar1 != 0xd) {
      return uVar1 & 0xffff0000;
    }
    FUN_004d7d70();
    FUN_00446060(&DAT_00564d08);
    uVar1 = FUN_004423d0();
    if ((_DAT_00564d08 & 2) == 0) {
      uVar1 = FUN_00446350();
      return uVar1 & 0xffff0000;
    }
    break;
  case 5:
    if (*(int *)(param_1 + 2) == 0x13) {
      uVar1 = FUN_004dd650();
      return uVar1 & 0xffff0000;
    }
    break;
  case 8:
    uVar1 = *(uint *)(param_1 + 2);
    if (uVar1 == 0xe) {
      _DAT_00564d0c = CONCAT22(_DAT_00564d0e,(short)*(undefined4 *)(param_1 + 4));
      uVar1 = FUN_00446060(&DAT_00564d08);
      return uVar1 & 0xffff0000;
    }
    if (uVar1 != 0xf) {
      return uVar1 & 0xffff0000;
    }
    _DAT_00564d08 = CONCAT22((short)*(undefined4 *)(param_1 + 4),_DAT_00564d08);
    uVar1 = FUN_00446060(&DAT_00564d08);
    return uVar1 & 0xffff0000;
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
    uVar1 = *(int *)(param_1 + 2) - 3;
    uVar2 = (ushort)(uVar1 >> 0x10);
    switch(*(int *)(param_1 + 2)) {
    case 3:
      _DAT_00564d0c = CONCAT12((char)param_1[4],DAT_00564d0c);
      return (uint)uVar2 << 0x10;
    case 4:
      DAT_00564d08 = DAT_00564d08 ^ ((char)*(uint *)(param_1 + 4) << 3 ^ DAT_00564d08) & 8;
      return *(uint *)(param_1 + 4) & 0xffff0000;
    case 5:
      DAT_00564d08 = DAT_00564d08 ^ ((char)*(uint *)(param_1 + 4) << 5 ^ DAT_00564d08) & 0x20;
      return *(uint *)(param_1 + 4) & 0xffff0000;
    case 6:
      DAT_00564d08 = DAT_00564d08 ^ ((char)*(uint *)(param_1 + 4) << 4 ^ DAT_00564d08) & 0x10;
      return *(uint *)(param_1 + 4) & 0xffff0000;
    case 7:
      DAT_00564d08 = DAT_00564d08 ^ ((char)*(undefined4 *)(param_1 + 4) * '\x02' ^ DAT_00564d08) & 2
      ;
      uVar1 = FUN_00446060(&DAT_00564d08);
      return uVar1 & 0xffff0000;
    case 8:
      DAT_00564d08 = DAT_00564d08 ^ ((byte)*(uint *)(param_1 + 4) ^ DAT_00564d08) & 1;
      return *(uint *)(param_1 + 4) & 0xffff0000;
    case 0x16:
      _DAT_00564d0c = CONCAT13((char)param_1[4],_DAT_00564d0c);
      return (uint)uVar2 << 0x10;
    case 0x18:
      _DAT_00564d14 = CONCAT11((char)param_1[4],DAT_00564d14);
      return (uint)uVar2 << 0x10;
    case 0x19:
      _DAT_00564d14 = CONCAT12((char)param_1[4],_DAT_00564d14);
      return (uint)uVar2 << 0x10;
    }
    break;
  case 0x12:
    uVar1 = *(uint *)(param_1 + 2);
    if ((8 < (int)uVar1) && ((int)uVar1 < 0xd)) {
      _DAT_00564d08 = CONCAT31(DAT_00564d08_1,DAT_00564d08 & 0x3f ^ ((char)uVar1 + -1) * '@');
      FUN_004d82a0();
      uVar1 = FUN_004d7f60();
    }
  }
  return uVar1 & 0xffff0000;
}

/* 00445df0 | FUN_00445df0 | decompiled */
void FUN_00445df0(undefined4 param_1,undefined4 param_2)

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

/* 00445f00 | FUN_00445f00 | decompiled */
void FUN_00445f00(short param_1)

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

/* 00445f50 | FUN_00445f50 | decompiled */
void FUN_00445f50(int param_1)

{
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  
  if (param_1 != 0) {
    FUN_004dd000(8,DAT_00564d08 & 1);
    FUN_004dd000(7,(DAT_00564d08 & 2) >> 1);
    FUN_004dd000(4,(DAT_00564d08 & 8) >> 3);
    FUN_004dd000(6,(DAT_00564d08 & 0x10) >> 4);
    FUN_004dd000(5,(DAT_00564d08 & 0x20) >> 5);
    FUN_004dd020((DAT_00564d08 >> 6) + 9);
    FUN_004dd000(3,(int)DAT_00564d0e);
    FUN_004dd000(0x16,(int)DAT_00564d0f);
    FUN_004dd000(0x19,(int)DAT_00564d16);
    FUN_004dd000(0x18,(int)DAT_00564d15);
    FUN_004dd880(0xf,CONCAT22(extraout_var,DAT_00564d0a));
    FUN_004dd880(0xe,CONCAT22(extraout_var_00,DAT_00564d0c));
  }
  return;
}

/* 00446060 | FUN_00446060 | decompiled */
void FUN_00446060(byte *param_1)

{
  short sVar1;
  
  DAT_005a6f84 = *(undefined4 *)(&DAT_004fb018 + *(short *)(param_1 + 4) * 4);
  FUN_004ecae0(*(undefined4 *)(&DAT_004fafd8 + *(short *)(param_1 + 2) * 4));
  if (DAT_004ff7a0 != '\0') {
    if ((*param_1 & 2) == 0) {
      FUN_00446350();
    }
    else {
      FUN_004463a0(1,0xffffffff,0);
    }
  }
  sVar1 = FUN_004dd3a0();
  if (sVar1 == 0) {
    switch(*param_1 >> 6) {
    case 0:
      DAT_00560758 = 0;
      DAT_004fbfb8 = 0x30;
      DAT_004fbfbc = 1;
      FUN_00446170();
      return;
    case 1:
      DAT_00560758 = 0;
      DAT_004fbfb8 = 0x18;
      DAT_004fbfbc = 2;
      FUN_00446170();
      return;
    case 2:
      DAT_00560758 = 0;
      DAT_004fbfb8 = 0xc;
      DAT_004fbfbc = 4;
      FUN_00446170();
      return;
    case 3:
      DAT_00560758 = 0;
      DAT_004fbfb8 = 6;
      DAT_004fbfbc = 8;
    }
  }
  FUN_00446170();
  return;
}

/* 00446170 | FUN_00446170 | decompiled */
void FUN_00446170(void)

{
  short sVar1;
  byte local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  undefined1 local_c;
  undefined1 local_b;
  undefined1 local_a;
  undefined1 local_9;
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  sVar1 = FUN_004dd3a0();
  if (sVar1 == 0) {
    sVar1 = FUN_004dd390();
    if (1 < sVar1) {
      local_10 = DAT_00564d08 >> 6;
      local_f = DAT_00564d0e;
      local_e = DAT_00503361;
      local_d = DAT_00503362;
      local_c = DAT_00503363;
      local_b = DAT_00503364;
      local_8 = DAT_00503368;
      local_a = DAT_00503365;
      local_6 = DAT_0050336a;
      local_9 = DAT_00503366;
      local_4 = DAT_0050336c;
      FUN_004ba680(&local_10);
    }
  }
  return;
}

/* 00446220 | FUN_00446220 | decompiled */
void FUN_00446220(char *param_1)

{
  DAT_00564d08 = DAT_00564d08 & 0x3f ^ *param_1 << 6;
  DAT_00564d0e = param_1[1];
  switch(*param_1) {
  case '\0':
    DAT_00560758 = 0;
    DAT_004fbfb8 = 0x30;
    DAT_004fbfbc = 1;
    break;
  case '\x01':
    DAT_00560758 = 0;
    DAT_004fbfb8 = 0x18;
    DAT_004fbfbc = 2;
    break;
  case '\x02':
    DAT_00560758 = 0;
    DAT_004fbfb8 = 0xc;
    DAT_004fbfbc = 4;
    break;
  case '\x03':
    DAT_00560758 = 0;
    DAT_004fbfb8 = 6;
    DAT_004fbfbc = 8;
  }
  DAT_00503361 = param_1[2];
  DAT_00503362 = param_1[3];
  DAT_00503363 = param_1[4];
  DAT_00503364 = param_1[5];
  DAT_00503365 = param_1[6];
  DAT_00503366 = param_1[7];
  DAT_00503368 = *(undefined2 *)(param_1 + 8);
  DAT_0050336a = *(undefined2 *)(param_1 + 10);
  DAT_0050336c = *(undefined2 *)(param_1 + 0xc);
  return;
}

/* 00446330 | FUN_00446330 | decompiled */
void FUN_00446330(void)

{
  DAT_004fb058 = FUN_00446ff0(&DAT_004fb05c);
  return;
}

/* 00446350 | FUN_00446350 | decompiled */
void FUN_00446350(void)

{
  int *piVar1;
  
  if (DAT_004fb058 != '\0') {
    if (DAT_004fb09c != 0) {
      piVar1 = (int *)FUN_004eca00(DAT_004fb09c);
      if ((piVar1 != (int *)0x0) && (piVar1[0x47] != 0)) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    DAT_004fb09c = 0;
  }
  return;
}

/* 004463a0 | FUN_004463a0 | decompiled */
void FUN_004463a0(ushort param_1,short param_2,char param_3)

{
  short sVar1;
  int iVar2;
  undefined4 *puVar3;
  int local_4;
  
  if (DAT_004fb058 == '\0') {
    return;
  }
  sVar1 = FUN_004dd390();
  if (sVar1 < 9) {
    if (((DAT_004fb09c != 0) && (DAT_004fb0a4 == param_1)) && (param_3 == '\0')) {
      return;
    }
    DAT_004fb0a4 = param_1;
    if (param_1 < 10) {
      switch(param_1) {
      case 0:
        if ((DAT_00564d08 & 2) == 0) {
          return;
        }
        local_4 = 1;
        break;
      case 1:
        if ((DAT_00564d08 & 2) == 0) {
          return;
        }
        if (param_2 < 0) {
          iVar2 = FUN_004deb20(1,CONCAT22((short)param_1 >> 0xf,DAT_004fb084),0xffffffff);
        }
        else {
          iVar2 = DAT_004fb084 + -1;
          if ((int)param_2 <= DAT_004fb084 + -1) {
            iVar2 = (int)param_2;
          }
          if (iVar2 < 1) {
            iVar2 = 0;
          }
        }
        local_4 = (&DAT_004fb060)[(short)iVar2];
        break;
      case 2:
        if ((DAT_00564d08 & 2) == 0) {
          return;
        }
        if (param_2 < 0) {
          iVar2 = FUN_004deb20(1,CONCAT22((short)param_1 >> 0xf,DAT_004fb098),0xffffffff);
        }
        else {
          iVar2 = DAT_004fb098 + -1;
          if ((int)param_2 <= DAT_004fb098 + -1) {
            iVar2 = (int)param_2;
          }
          if (iVar2 < 1) {
            iVar2 = 0;
          }
        }
        local_4 = (&DAT_004fb088)[(short)iVar2];
        break;
      case 3:
        if (((DAT_00564d08 & 2) == 0) && ((DAT_00564d08 & 1) == 0)) {
          return;
        }
        local_4 = (-(uint)((DAT_00564d08 & 2) == 0) & 3) + 0x12;
        break;
      case 4:
        if ((DAT_00564d08 & 3) == 0) {
          return;
        }
        local_4 = 0x16;
        break;
      case 5:
        if ((DAT_00564d08 & 2) == 0) {
          return;
        }
        if (1 < param_2) {
          param_2 = 2;
        }
        if (param_2 < 1) {
          param_2 = 0;
        }
        if (param_2 == 0) {
          local_4 = 0xe;
        }
        else {
          local_4 = (-(uint)(param_2 == 1) & 0xfffffff4) + 0x12;
        }
        break;
      case 6:
        if (param_2 < 0) {
          param_2 = FUN_004deb20(1,2,0xffffffff);
        }
        else {
          if (0 < param_2) {
            param_2 = 1;
          }
          if (param_2 < 1) {
            param_2 = 0;
          }
        }
        local_4 = 0x15 - (uint)(param_2 == 0);
        break;
      case 7:
        if ((DAT_00564d08 & 3) == 0) {
          return;
        }
        local_4 = 0x14;
        break;
      case 8:
        if ((DAT_00564d08 & 1) == 0) {
          return;
        }
        local_4 = 0x13;
        break;
      case 9:
        local_4 = 0x33;
      }
    }
    puVar3 = (undefined4 *)FUN_004eca00(local_4);
    if (puVar3 != (undefined4 *)0x0) {
      (**(code **)*puVar3)();
      DAT_004fb09c = local_4;
    }
    return;
  }
  return;
}

/* 004465e0 | FUN_004465e0 | decompiled */
void FUN_004465e0(undefined2 param_1,short param_2)

{
  ushort uVar1;
  short sVar2;
  int iVar3;
  ushort uVar4;
  int iVar5;
  short sVar6;
  undefined4 uVar7;
  
  switch(param_1) {
  case 0:
    if (((DAT_00564d08 & 8) != 0) && (iVar3 = FUN_004eca00(0x17), iVar3 != 0)) {
      FUN_004e6fd0(0xfffffce0,0);
      return;
    }
    break;
  case 1:
    if (((DAT_00564d08 & 8) != 0) && (iVar3 = FUN_004eca00(3), iVar3 != 0)) {
      FUN_004e6fd0(0,4000);
      return;
    }
    break;
  case 2:
    if (((DAT_00564d08 & 8) != 0) && (iVar3 = FUN_004eca00(2), iVar3 != 0)) {
      FUN_004e6fd0(0,0xfffff060);
      return;
    }
    break;
  case 3:
    if (((DAT_00564d08 & 8) != 0) && (iVar3 = FUN_004eca00(4), iVar3 != 0)) {
      FUN_004e6fd0(0,0xfffff060);
      return;
    }
    break;
  case 4:
    if (((DAT_00564d08 & 8) != 0) && (iVar3 = FUN_004eca00(5), iVar3 != 0)) {
      FUN_004e6fd0(0,4000);
      return;
    }
    break;
  case 5:
    if (((DAT_00564d08 & 0x20) != 0) && (iVar3 = FUN_004eca00(0x1a), iVar3 != 0)) {
      FUN_004e6fd0(0,0);
      return;
    }
    break;
  case 6:
    if (((DAT_00564d08 & 0x20) != 0) && (iVar3 = FUN_004eca00(0x1b), iVar3 != 0)) {
      FUN_004e6fd0(0,0);
      return;
    }
    break;
  case 7:
    if ((DAT_00564d08 & 0x20) != 0) {
      if (param_2 == 0) {
        uVar7 = 0x1c;
      }
      else {
        uVar7 = 0x32;
      }
      iVar3 = FUN_004eca00(uVar7);
      if (iVar3 != 0) {
        FUN_004e6fd0(0,0);
        return;
      }
    }
    break;
  case 8:
    if (((DAT_00564d08 & 0x20) != 0) && (iVar3 = FUN_004eca00(0x1d), iVar3 != 0)) {
      FUN_004e6fd0(0,0);
      return;
    }
    break;
  case 9:
    if ((DAT_00564d08 & 0x20) != 0) {
      if (8 < param_2) {
        param_2 = 9;
      }
      if (param_2 < 1) {
        param_2 = 0;
      }
      iVar3 = FUN_004eca00(param_2 + 0x1e);
      if (iVar3 != 0) {
        FUN_004e6fd0(0,0);
        return;
      }
    }
    break;
  case 10:
    if (((DAT_00564d08 & 0x20) != 0) && (iVar3 = FUN_004eca00(0x22), iVar3 != 0)) {
      FUN_004e6fd0(0,0);
      return;
    }
    break;
  case 0xb:
    DAT_004fb0a0 = 0;
    if ((DAT_00564d08 & 0x10) != 0) {
      iVar3 = (int)param_2;
      uVar1 = (&DAT_0054fe5e)[iVar3 * 0xe] & 0x1f;
      uVar4 = ((&DAT_0054fe5e)[iVar3 * 0xe] & 0x1e0) >> 5;
      if (((&DAT_0054fe64)[iVar3 * 0x1c] & 8) == 0) {
        if (uVar1 == 0x10) {
          iVar5 = (int)(short)uVar4;
          sVar6 = (short)(char)(&DAT_0054572a)
                               [((uint)((byte)(&DAT_00556bb2)
                                              [(short)(((&DAT_0054fe62)[iVar3 * 0xe] & 0x3f00) >> 8)
                                               * 0xb8] >> 6) + iVar5 * 4) * 0x564];
          if ((*(short *)(&DAT_0056eaac + iVar5 * 0x4f0) == 2) ||
             (sVar2 = FUN_0048f9a0(param_2), sVar2 != 0)) {
            sVar6 = 9;
          }
          else {
            sVar2 = 0;
            if (0 < (short)(&DAT_0056eaa8)[iVar5 * 0x278]) {
              do {
                if (((&DAT_0054fe64)
                     [*(short *)(&DAT_0056ea94 + (iVar5 * 0x278 + (int)sVar2) * 2) * 0x1c] & 8) != 0
                   ) {
                  sVar6 = 5;
                  break;
                }
                if ((&DAT_0056eab0)[iVar5 * 0x4f0 + (int)sVar2] != '\0') {
                  sVar6 = 9;
                  break;
                }
                sVar2 = sVar2 + 1;
              } while (sVar2 < (short)(&DAT_0056eaa8)[iVar5 * 0x278]);
            }
          }
        }
        else if (((&DAT_0054fe5d)[iVar3 * 0x1c] & 2) == 0) {
          sVar6 = (short)(char)(&DAT_0053c506)[((short)uVar4 * 0x10 + (int)(short)uVar1) * 0xfc];
        }
        else {
          sVar6 = (short)(char)(&DAT_0056853e)[(short)uVar1 * 0xfc];
        }
      }
      else {
        sVar6 = 5;
      }
      if (sVar6 != 0) {
        DAT_004fb0a0 = sVar6 + 0x22;
        iVar3 = FUN_004eca00(DAT_004fb0a0);
        if (iVar3 != 0) {
          FUN_004e6fd0(0,0);
          return;
        }
      }
    }
    break;
  case 0xc:
    if ((DAT_00564d08 & 0x10) != 0) {
      DAT_004fb0a0 = 0x27;
      iVar3 = FUN_004eca00(0x27);
      if (iVar3 != 0) {
        FUN_004e6fd0(0,0);
        return;
      }
    }
    break;
  case 0xd:
    if (((DAT_00564d08 & 0x20) != 0) && (iVar3 = FUN_004eca00(0x18), iVar3 != 0)) {
      FUN_004e6fd0(0,0);
      return;
    }
    break;
  case 0xe:
    if (((DAT_00564d08 & 0x20) != 0) && (iVar3 = FUN_004eca00(0x2d), iVar3 != 0)) {
      FUN_004e6fd0(0,0);
      return;
    }
    break;
  case 0xf:
    if (((DAT_00564d08 & 8) != 0) && (iVar3 = FUN_004eca00(0x2e), iVar3 != 0)) {
      FUN_004e6fd0(0,4000);
      return;
    }
    break;
  case 0x10:
    if (((DAT_00564d08 & 8) != 0) && (iVar3 = FUN_004eca00(0x2f), iVar3 != 0)) {
      FUN_004e6fd0(0,4000);
      return;
    }
    break;
  case 0x11:
    if (((DAT_00564d08 & 8) != 0) && (iVar3 = FUN_004eca00(0x2e), iVar3 != 0)) {
      FUN_004e6fd0(0,0xfffff060);
      return;
    }
    break;
  case 0x12:
    if (((DAT_00564d08 & 8) != 0) && (iVar3 = FUN_004eca00(0x2f), iVar3 != 0)) {
      FUN_004e6fd0(0,0xfffff060);
      return;
    }
    break;
  case 0x13:
    if (((DAT_00564d08 & 0x20) != 0) && (iVar3 = FUN_004eca00(0x30), iVar3 != 0)) {
      FUN_004e6fd0(0,0);
      return;
    }
    break;
  case 0x14:
    if (((DAT_00564d08 & 0x20) != 0) && (iVar3 = FUN_004eca00(0x31), iVar3 != 0)) {
      FUN_004e6fd0(0xfffffce0,0);
      return;
    }
    break;
  case 0x15:
    if (((DAT_00564d08 & 8) != 0) && (iVar3 = FUN_004eca00(0x30), iVar3 != 0)) {
      FUN_004e6fd0(0,4000);
      return;
    }
    break;
  case 0x16:
    if (((DAT_00564d08 & 8) != 0) && (iVar3 = FUN_004eca00(0x30), iVar3 != 0)) {
      FUN_004e6fd0(0,4000);
      return;
    }
    break;
  case 0x17:
    if (((DAT_00564d08 & 8) != 0) && (iVar3 = FUN_004eca00(0x30), iVar3 != 0)) {
      FUN_004e6fd0(0,4000);
      return;
    }
    break;
  case 0x18:
    if (((DAT_00564d08 & 8) != 0) && (iVar3 = FUN_004eca00(0x34), iVar3 != 0)) {
      FUN_004e6fd0(0,4000);
      return;
    }
    break;
  case 0x19:
    if (((DAT_00564d08 & 8) != 0) && (iVar3 = FUN_004eca00(3), iVar3 != 0)) {
      FUN_004e6fd0(0,4000);
      return;
    }
    break;
  case 0x1a:
    if (((DAT_00564d08 & 8) != 0) && (iVar3 = FUN_004eca00(0x30), iVar3 != 0)) {
      FUN_004e6fd0(0,0xfffff060);
      return;
    }
    break;
  case 0x1b:
    if (((DAT_00564d08 & 8) != 0) && (iVar3 = FUN_004eca00(0x30), iVar3 != 0)) {
      FUN_004e6fd0(0,0xfffff060);
      return;
    }
    break;
  case 0x1c:
    if (((DAT_00564d08 & 8) != 0) && (iVar3 = FUN_004eca00(0x30), iVar3 != 0)) {
      FUN_004e6fd0(0,0xfffff060);
      return;
    }
    break;
  case 0x1d:
    if (((DAT_00564d08 & 8) != 0) && (iVar3 = FUN_004eca00(0x34), iVar3 != 0)) {
      FUN_004e6fd0(0,0xfffff060);
      return;
    }
    break;
  case 0x1e:
    if (((DAT_00564d08 & 8) != 0) && (iVar3 = FUN_004eca00(2), iVar3 != 0)) {
      FUN_004e6fd0(0,0xfffff060);
      return;
    }
    break;
  case 0x1f:
    if (((DAT_00564d08 & 8) != 0) && (iVar3 = FUN_004eca00(4), iVar3 != 0)) {
      FUN_004e6fd0(0,0xfffff060);
      return;
    }
    break;
  case 0x20:
    if (((DAT_00564d08 & 8) != 0) && (iVar3 = FUN_004eca00(5), iVar3 != 0)) {
      FUN_004e6fd0(0,4000);
      return;
    }
    break;
  case 0x21:
    if (((DAT_00564d08 & 8) != 0) && (iVar3 = FUN_004eca00(0x35), iVar3 != 0)) {
      FUN_004e6fd0(0,0);
      return;
    }
    break;
  case 0x22:
    if (((DAT_00564d08 & 8) != 0) && (iVar3 = FUN_004eca00(0x36), iVar3 != 0)) {
      FUN_004e6fd0(0,0);
      return;
    }
    break;
  case 0x23:
    if (((DAT_00564d08 & 8) != 0) && (iVar3 = FUN_004eca00(0x37), iVar3 != 0)) {
      FUN_004e6fd0(0,0);
    }
  }
  return;
}

/* 00446f40 | FUN_00446f40 | decompiled */
void FUN_00446f40(short param_1)

{
  int *piVar1;
  
  if (param_1 == 0) {
    if ((DAT_00564d08 & 8) != 0) {
      piVar1 = (int *)FUN_004eca00(0x17);
      if ((piVar1 != (int *)0x0) && (piVar1[0x47] != 0)) {
                    /* WARNING: Could not recover jumptable at 0x00446f7e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*piVar1 + 4))();
        return;
      }
    }
  }
  else if (param_1 == 10) {
    if ((DAT_00564d08 & 0x20) != 0) {
      piVar1 = (int *)FUN_004eca00(0x22);
      if ((piVar1 != (int *)0x0) && (piVar1[0x47] != 0)) {
                    /* WARNING: Could not recover jumptable at 0x00446fa7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*piVar1 + 4))();
        return;
      }
    }
  }
  else {
    if (param_1 != 0xb) {
      return;
    }
    if ((DAT_00564d08 & 0x10) != 0) {
      piVar1 = (int *)FUN_004eca00(DAT_004fb0a0);
      if ((piVar1 != (int *)0x0) && (piVar1[0x47] != 0)) {
        (**(code **)(*piVar1 + 4))();
      }
      DAT_004fb0a0 = 0;
    }
  }
  return;
}

/* 00446ff0 | FUN_00446ff0 | decompiled */
char FUN_00446ff0(char *param_1)

{
  DWORD DVar1;
  UINT UVar2;
  int iVar3;
  uint uVar4;
  short sVar5;
  undefined4 *unaff_FS_OFFSET;
  char local_70 [80];
  char local_20 [13];
  char local_13;
  char local_12;
  char local_11;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00447159;
  *unaff_FS_OFFSET = &local_10;
  local_12 = 'E';
  sVar5 = 0;
  local_11 = '\0';
  local_13 = '\0';
  FUN_004dfb60();
  local_8 = 0;
  DVar1 = GetLogicalDrives();
  do {
    if ((DVar1 & 1 << ((byte)sVar5 & 0x1f)) != 0) {
      sprintf(local_20,&DAT_004fb0e4,sVar5 + 0x41);
      UVar2 = GetDriveTypeA(local_20);
      if (UVar2 == 5) {
        sprintf(local_70,s__sW3_DAT_004fb0d8,local_20);
        iVar3 = FUN_004dfbd0(local_70,1,0);
        if (iVar3 != 0) {
          FUN_004dfdc0();
          sprintf(local_70,s__sDRAKDUM_DRAKDUM0_SMK_004fb0c0,local_20);
          iVar3 = FUN_004dfbd0(local_70,1,0);
          if (iVar3 != 0) {
            uVar4 = FUN_004dfeb0();
            if (1999999 < uVar4) {
              FUN_004dfdc0();
              local_11 = '\x01';
              local_12 = local_20[0];
              break;
            }
            FUN_004dfdc0();
          }
        }
      }
    }
    sVar5 = sVar5 + 1;
  } while (sVar5 < 0x1a);
  if (local_11 != '\0') {
    local_13 = '\x01';
  }
  if (local_13 == '\0') {
    local_11 = '\0';
  }
  if (param_1 != (char *)0x0) {
    *param_1 = local_12;
  }
  FUN_004e4b90(9,s_isCDInDrive__exit___d__004fb0a8,(int)local_11);
  local_8 = 0xffffffff;
  FUN_00447163();
  *unaff_FS_OFFSET = local_10;
  return local_11;
}

/* 00447163 | FUN_00447163 | decompiled */
void FUN_00447163(void)

{
  FUN_004dfb90();
  return;
}

/* 00447170 | FUN_00447170 | decompiled */
void FUN_00447170(short param_1)

{
  short sVar1;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  int iVar2;
  int iVar3;
  short sVar4;
  
  sVar4 = 1;
  if (param_1 != 0) {
    sVar4 = param_1 + -0x89;
  }
  DAT_00564e44 = 0;
  DAT_004fb0f0 = (ushort)(param_1 != 0);
  DAT_004fb0ec = DAT_00537ce8;
  sVar1 = FUN_00420a80();
  if (((sVar1 == 1) && ((&DAT_00536d1c)[DAT_004fb0ec * 0x1f8] != '\0')) && (DAT_00561ecc != '\0')) {
    FUN_0041fa80(DAT_004fb0ec);
  }
  FUN_00477600();
  FUN_004783a0();
  if (param_1 == 0) {
    FUN_00447660();
    if ((&DAT_0056ea90)[DAT_004fb0ec * 0x278] != 0) {
      FUN_004b9020(CONCAT22(extraout_var,DAT_004fb0ec));
      return;
    }
  }
  else {
    (&DAT_00536c12)[DAT_004fb0ec * 0xfc] = 2;
    FUN_004a6690(1);
    if (9 < sVar4) {
      sVar4 = sVar4 + 1;
    }
    if (sVar4 == 9) {
      FUN_004d52c0(0);
      FUN_004a6690(0);
      if (param_1 != 0) {
        (&DAT_00536c12)[DAT_004fb0ec * 0xfc] = 0xffff;
        return;
      }
    }
    else {
      if (sVar4 == 0xb) {
        FUN_00427590();
        if (param_1 != 0) {
          (&DAT_00536c12)[DAT_004fb0ec * 0xfc] = 0xffff;
        }
        FUN_004a6690(0);
        return;
      }
      if (sVar4 == 2) {
        FUN_004d2ae0(1);
        if (param_1 != 0) {
          (&DAT_00536c12)[DAT_004fb0ec * 0xfc] = 0xffff;
        }
        FUN_004a6690(0);
        return;
      }
      FUN_004d2ae0(0);
      FUN_00497510();
      if (DAT_00564e50 == '\0') {
        FUN_00471b50();
      }
      FUN_004a6690(1);
      if (sVar4 == 1) {
        DAT_004fb0f0 = 0;
        FUN_00447660();
        FUN_004a6690(0);
        if (param_1 != 0) {
          (&DAT_00536c12)[DAT_004fb0ec * 0xfc] = 0xffff;
          return;
        }
      }
      else {
        if (sVar4 == 3) {
          FUN_004c5370(0);
          FUN_004c5370(1);
          if (param_1 != 0) {
            (&DAT_00536c12)[DAT_004fb0ec * 0xfc] = 0xffff;
          }
          FUN_004a6690(0);
          return;
        }
        if (sVar4 == 4) {
          FUN_0040ea00();
          if (param_1 != 0) {
            (&DAT_00536c12)[DAT_004fb0ec * 0xfc] = 0xffff;
          }
          FUN_004a6690(0);
          return;
        }
        if (sVar4 == 5) {
          FUN_00410040();
          if (param_1 != 0) {
            (&DAT_00536c12)[DAT_004fb0ec * 0xfc] = 0xffff;
          }
          FUN_004a6690(0);
          return;
        }
        if (sVar4 == 6) {
          FUN_00410190();
          if (param_1 != 0) {
            (&DAT_00536c12)[DAT_004fb0ec * 0xfc] = 0xffff;
          }
          FUN_004a6690(0);
          return;
        }
        if (sVar4 == 7) {
          FUN_004a6690(0);
          if (param_1 != 0) {
            (&DAT_00536c12)[DAT_004fb0ec * 0xfc] = 0xffff;
            return;
          }
        }
        else {
          if (sVar4 == 8) {
            FUN_0049e870(CONCAT22(extraout_var_00,DAT_004fb0ec),1);
            iVar2 = (int)DAT_004fb0ec;
            iVar3 = iVar2 * 0x38;
            sprintf(&DAT_00564d90,s__2d____2d____2d____2d____2d____2_004fb18c,
                    (int)(short)(&DAT_0055ee5e)[iVar2 * 0x1c],
                    (int)(short)(&DAT_0055ee60)[iVar2 * 0x1c],(int)*(short *)(&DAT_0055ee62 + iVar3)
                    ,(int)*(short *)(&DAT_0055ee64 + iVar3),(int)*(short *)(&DAT_0055ee66 + iVar3),
                    (int)*(short *)(&DAT_0055ee68 + iVar3),(int)*(short *)(&DAT_0055ee6a + iVar3),
                    (int)*(short *)(&DAT_0055ee6c + iVar3));
            FUN_00427520(0,&DAT_00564d90);
            if (param_1 != 0) {
              (&DAT_00536c12)[DAT_004fb0ec * 0xfc] = 0xffff;
            }
            FUN_004a6690(0);
            return;
          }
          if (sVar4 == 0xc) {
            FUN_0049bf50();
            if (param_1 != 0) {
              (&DAT_00536c12)[DAT_004fb0ec * 0xfc] = 0xffff;
            }
            FUN_004a6690(0);
            return;
          }
          sprintf(&DAT_00564d90,s_In_AI_Routines_keystroke__d_004fb170,(int)sVar4);
          FUN_00427520(0,&DAT_00564d90);
          FUN_00427520(1,s_Test_Line_1_004fb164);
          FUN_00427520(2,s_Test_Line_2_004fb158);
          FUN_00427520(3,s_Test_Line_3_004fb14c);
          FUN_00427520(4,s_Test_Line_4_004fb140);
          FUN_00427520(5,s_Test_Line_5_004fb134);
          FUN_00427520(6,s_Test_Line_6_004fb128);
          FUN_00427520(7,s_Test_Line_7_004fb11c);
          FUN_00427520(8,s_Test_Line_8_004fb110);
          FUN_00427520(9,s_Test_Line_9_004fb104);
          FUN_00427520(10,s_Test_Line_10_004fb0f4);
          if (param_1 != 0) {
            (&DAT_00536c12)[DAT_004fb0ec * 0xfc] = 0xffff;
          }
          FUN_004a6690(0);
        }
      }
    }
  }
  return;
}

/* 00447660 | FUN_00447660 | decompiled */
void FUN_00447660(void)

{
  FUN_004bada0(0,0,100);
  if (DAT_00564e50 == '\0') {
    FUN_00471b50();
  }
  sprintf(&DAT_00564d90,s_Real_AI_Player_this__d_view__d_004fb1d0,(int)DAT_00537ce8,
          (int)DAT_00560b20);
  FUN_00427520(0,&DAT_00564d90);
  FUN_004275b0(2000);
  DAT_004fb0ec = DAT_00537ce8;
  if ((DAT_0056075c != '\0') || ((DAT_0053c393 & 8) == 0)) {
    FUN_0049fec0();
  }
  FUN_004d2dd0();
  FUN_0041f410();
  FUN_0040ea00();
  FUN_0043c6a0();
  FUN_00447850(1);
  FUN_00441290();
  FUN_0049bea0(1);
  FUN_004d2ae0(0);
  FUN_00447850(2);
  FUN_00447850(3);
  FUN_00497510();
  FUN_00447850(4);
  FUN_004c5370(0);
  FUN_004c5370(1);
  FUN_00447850(5);
  FUN_004d4770();
  FUN_00447850(6);
  FUN_004bd830();
  FUN_00447850(7);
  FUN_0048c4b0();
  FUN_00447850(8);
  FUN_004b1730();
  FUN_00447850(9);
  FUN_004b2210();
  FUN_00447850(10);
  FUN_004b2ad0();
  FUN_00447850(0xb);
  FUN_004082c0();
  FUN_00447850(0xc);
  FUN_00476790();
  FUN_00447850(0xd);
  FUN_00477630();
  FUN_00447850(0xe);
  FUN_0049fa50();
  FUN_00478520();
  FUN_00447850(0xf);
  FUN_004bada0(99,0,100);
  return;
}

/* 00447800 | FUN_00447800 | decompiled */
void FUN_00447800(short param_1,short param_2)

{
  int iVar1;
  short sVar2;
  
  sVar2 = 0;
  if (param_2 != 0) {
    do {
      iVar1 = (int)sVar2;
      sVar2 = sVar2 + 1;
      (&DAT_00561ef4)[iVar1 * 0x49a] = 0;
    } while (sVar2 < 8);
  }
  DAT_00564e50 = 0;
  if (param_1 != 0) {
    FUN_00471b50();
  }
  return;
}

/* 00447850 | FUN_00447850 | decompiled */
void FUN_00447850(void)

{
  return;
}

/* 00447860 | FUN_00447860 | decompiled */
void FUN_00447860(short param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  short sVar6;
  char *pcVar7;
  char *pcVar8;
  undefined4 *unaff_FS_OFFSET;
  char local_148 [80];
  char local_f8 [32];
  undefined1 local_d8;
  undefined2 local_70;
  short local_6e;
  char local_6c [20];
  undefined2 local_58;
  undefined2 local_56;
  undefined2 local_54;
  undefined1 local_52;
  undefined1 local_51;
  undefined1 local_50;
  undefined1 local_4f;
  char acStack_4e [36];
  undefined1 local_2a;
  short local_28 [8];
  undefined4 local_18;
  short local_14;
  short local_12;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00447b94;
  *unaff_FS_OFFSET = &local_10;
  FUN_004dfb60();
  local_8 = 0;
  DAT_00537e2a = 0;
  if (0 < param_1) {
    do {
      FUN_004484d0(param_2,param_3,param_4);
      param_1 = param_1 + -1;
    } while (param_1 != 0);
  }
  FUN_00448b70(local_28,param_3);
  local_12 = DAT_00537e2a;
  sprintf(local_148,s__s_CITY_DAT_004fb364,param_3);
  iVar2 = FUN_004dfbd0(local_148,2,0);
  if (iVar2 != 0) {
    FUN_004dfd70(&local_12,2);
    local_14 = 0;
    if (0 < local_12) {
      do {
        iVar3 = (int)local_14;
        iVar2 = iVar3 * 0xde;
        uVar4 = 0xffffffff;
        pcVar7 = &DAT_00537e30 + iVar3 * 0xde;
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
        pcVar8 = local_f8;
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
        local_56 = (&DAT_00537e2c)[iVar3 * 0x6f];
        local_52 = (&DAT_00537ed0)[iVar2];
        local_d8 = 0;
        local_58 = 100;
        local_54 = (&DAT_00537e2e)[iVar3 * 0x6f];
        local_51 = (&DAT_00537ed3)[iVar2];
        local_50 = (&DAT_00537ed4)[iVar2];
        local_4f = (&DAT_00537ed5)[iVar2];
        local_18 = local_18 & 0xffff;
        local_2a = (&DAT_00537ed2)[iVar2];
        do {
          uVar4 = 0xffffffff;
          pcVar7 = &DAT_00537ed6 + local_18._2_2_ * 9 + iVar2;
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
          pcVar8 = acStack_4e + local_18._2_2_ * 9;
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
          sVar6 = local_18._2_2_ + 1;
          local_18 = CONCAT22(sVar6,(undefined2)local_18);
        } while (sVar6 < 4);
        FUN_004dfd70(local_f8,0xd0);
        local_14 = local_14 + 1;
      } while (local_14 < local_12);
    }
    FUN_004dfdc0();
  }
  local_12 = 8;
  sprintf(local_148,s__s_CITY_INI_004fb358,param_3);
  iVar2 = FUN_004dfbd0(local_148,2,0);
  if (iVar2 != 0) {
    FUN_004dfd70(&local_12,2);
    local_14 = 0;
    if (0 < local_12) {
      do {
        local_70 = 100;
        sVar6 = local_28[local_14];
        (&DAT_00536c24)[local_14 * 0xfc] = sVar6;
        local_6e = local_14;
        if (sVar6 < 0) {
          local_70 = 0;
        }
        else {
          uVar4 = 0xffffffff;
          local_18 = sVar6 * 0xde;
          pcVar7 = &DAT_00537e30 + local_18;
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
          pcVar8 = local_6c;
          for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
            *(undefined4 *)pcVar8 = *(undefined4 *)pcVar7;
            pcVar7 = pcVar7 + 4;
            pcVar8 = pcVar8 + 4;
          }
          sVar6 = 0;
          for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
            *pcVar8 = *pcVar7;
            pcVar7 = pcVar7 + 1;
            pcVar8 = pcVar8 + 1;
          }
          do {
            iVar2 = (int)sVar6;
            uVar4 = 0xffffffff;
            pcVar7 = &DAT_00537ed6 + local_18 + iVar2 * 9;
            do {
              pcVar8 = pcVar7;
              if (uVar4 == 0) break;
              uVar4 = uVar4 - 1;
              pcVar8 = pcVar7 + 1;
              cVar1 = *pcVar7;
              pcVar7 = pcVar8;
            } while (cVar1 != '\0');
            sVar6 = sVar6 + 1;
            uVar4 = ~uVar4;
            pcVar7 = pcVar8 + -uVar4;
            pcVar8 = acStack_4e + iVar2 * 9 + 2;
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
          } while (sVar6 < 4);
        }
        FUN_004dfd70(&local_70,0x48);
        local_14 = local_14 + 1;
      } while (local_14 < local_12);
    }
    local_12 = 0;
    FUN_004dfd70(&local_12,2);
    FUN_004dfdc0();
  }
  local_8 = 0xffffffff;
  FUN_00447b9e();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 00447b9e | FUN_00447b9e | decompiled */
void FUN_00447b9e(void)

{
  FUN_004dfb90();
  return;
}

/* 00447bb0 | FUN_00447bb0 | decompiled */
void FUN_00447bb0(short param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  short sVar5;
  char *pcVar6;
  char *pcVar7;
  undefined4 *unaff_FS_OFFSET;
  char local_124 [80];
  char local_d4 [16];
  undefined1 local_c4;
  ushort local_44;
  undefined2 local_42;
  undefined2 local_40;
  undefined2 local_3e;
  undefined2 local_3c;
  undefined1 local_3a;
  undefined1 local_39;
  undefined1 local_38;
  undefined1 local_37;
  undefined1 local_36;
  undefined1 local_35;
  undefined1 local_34;
  undefined1 local_33;
  undefined1 local_32;
  undefined1 local_31;
  undefined1 local_30;
  short local_12;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00447d4c;
  *unaff_FS_OFFSET = &local_10;
  FUN_004dfb60();
  local_8 = 0;
  DAT_00558872 = 0;
  if (0 < param_1) {
    do {
      FUN_00448ee0(param_2,param_4);
      param_1 = param_1 + -1;
    } while (param_1 != 0);
  }
  local_12 = DAT_00558872;
  sprintf(local_124,s__s_RUIN_DAT_004fb370,param_3);
  iVar2 = FUN_004dfbd0(local_124,2,0);
  if (iVar2 != 0) {
    sVar5 = 0;
    FUN_004dfd70(&local_12,2);
    if (0 < local_12) {
      do {
        iVar2 = (int)sVar5;
        uVar3 = 0xffffffff;
        pcVar6 = &DAT_00558878 + iVar2 * 0xb8;
        do {
          pcVar7 = pcVar6;
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
          pcVar7 = pcVar6 + 1;
          cVar1 = *pcVar6;
          pcVar6 = pcVar7;
        } while (cVar1 != '\0');
        sVar5 = sVar5 + 1;
        uVar3 = ~uVar3;
        pcVar6 = pcVar7 + -uVar3;
        pcVar7 = local_d4;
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
        local_42 = 100;
        local_c4 = 0;
        local_3a = 1;
        local_39 = 1;
        local_38 = 1;
        local_37 = 1;
        local_36 = 1;
        local_35 = 0;
        local_34 = 1;
        local_33 = 1;
        local_32 = 1;
        local_31 = 0;
        local_30 = 0;
        local_3c = 0xffff;
        local_40 = (&DAT_00558874)[iVar2 * 0x5c];
        local_3e = (&DAT_00558876)[iVar2 * 0x5c];
        local_44 = (ushort)(byte)(&DAT_00558908)[iVar2 * 0xb8];
        FUN_004dfd70(local_d4,0xc0);
      } while (sVar5 < local_12);
    }
    FUN_004dfdc0();
  }
  local_8 = 0xffffffff;
  FUN_00447d56();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 00447d56 | FUN_00447d56 | decompiled */
void FUN_00447d56(void)

{
  FUN_004dfb90();
  return;
}

/* 00447d70 | FUN_00447d70 | decompiled */
void FUN_00447d70(short param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  char cVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  undefined4 *unaff_FS_OFFSET;
  char local_fc [80];
  char local_ac [16];
  undefined1 local_9c;
  ushort local_1c;
  undefined2 local_1a;
  undefined2 local_18;
  undefined2 local_16;
  undefined1 local_14;
  short local_12;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00447f2d;
  *unaff_FS_OFFSET = &local_10;
  FUN_004dfb60();
  local_8 = 0;
  if (0x31 < param_1) {
    param_1 = 0x32;
  }
  if (param_1 < 1) {
    param_1 = 0;
  }
  DAT_0055acb4 = 0;
  sVar2 = FUN_004deb20(1,param_1 / 3,0xffffffff);
  FUN_00449770(sVar2 + param_1 / 2,param_2,param_5);
  if (DAT_0055acb4 < param_1) {
    param_1 = param_1 - DAT_0055acb4;
    do {
      FUN_00449450(param_2,param_5);
      param_1 = param_1 + -1;
    } while (param_1 != 0);
  }
  local_12 = DAT_0055acb4;
  sprintf(local_fc,s__s_SITE_DAT_004fb37c,param_3);
  iVar3 = FUN_004dfbd0(local_fc,2,0);
  if (iVar3 != 0) {
    sVar2 = 0;
    FUN_004dfd70(&local_12,2);
    if (0 < local_12) {
      do {
        iVar3 = (int)sVar2;
        uVar4 = 0xffffffff;
        pcVar6 = &DAT_0055acba + iVar3 * 0x96;
        do {
          pcVar7 = pcVar6;
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
          pcVar7 = pcVar6 + 1;
          cVar1 = *pcVar6;
          pcVar6 = pcVar7;
        } while (cVar1 != '\0');
        sVar2 = sVar2 + 1;
        uVar4 = ~uVar4;
        pcVar6 = pcVar7 + -uVar4;
        pcVar7 = local_ac;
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
        local_1a = 100;
        local_9c = 0;
        local_14 = 0;
        local_18 = (&DAT_0055acb6)[iVar3 * 0x4b];
        local_16 = (&DAT_0055acb8)[iVar3 * 0x4b];
        local_1c = (ushort)(byte)(&DAT_0055ad4a)[iVar3 * 0x96];
        FUN_004dfd70(local_ac,0x9a);
      } while (sVar2 < local_12);
    }
    FUN_004dfdc0();
  }
  local_8 = 0xffffffff;
  FUN_00447f37();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 00447f37 | FUN_00447f37 | decompiled */
void FUN_00447f37(void)

{
  FUN_004dfb90();
  return;
}

/* 00447f50 | FUN_00447f50 | decompiled */
void FUN_00447f50(void)

{
  return;
}

/* 00447f60 | FUN_00447f60 | decompiled */
void FUN_00447f60(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  byte bVar2;
  undefined2 uVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  short sVar9;
  int iVar10;
  undefined4 uVar11;
  undefined2 extraout_var;
  short sVar12;
  ushort uVar13;
  char *pcVar14;
  undefined4 *unaff_FS_OFFSET;
  char local_c40 [32];
  short local_c20 [1498];
  char local_6c [80];
  int local_1c;
  undefined4 local_16;
  short local_12;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00448366;
  *unaff_FS_OFFSET = &local_10;
  sprintf(local_6c,s__s_AREA_DAT_004fa8a8,param_1);
  pcVar4 = (char *)FUN_004def30(10,0);
  uVar5 = 0xffffffff;
  do {
    pcVar14 = pcVar4;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar14 = pcVar4 + 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar14;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  pcVar4 = pcVar14 + -uVar5;
  pcVar14 = local_c40;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar14 = *(undefined4 *)pcVar4;
    pcVar4 = pcVar4 + 4;
    pcVar14 = pcVar14 + 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar14 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    pcVar14 = pcVar14 + 1;
  }
  local_16 = CONCAT22(1,(ushort)local_16);
  sVar12 = 0;
  local_c20[0] = 0;
  if (0 < DAT_00503e02) {
    do {
      sVar9 = 0;
      if (0 < DAT_00503e00) {
        do {
          iVar7 = (int)sVar9;
          sVar9 = sVar9 + 1;
          *(ushort *)(&DAT_00503e5a + iVar7 * 10 + (sVar12 * 10 << (DAT_00503e06 & 0x1f))) =
               *(ushort *)(&DAT_00503e5a + iVar7 * 10 + (sVar12 * 10 << (DAT_00503e06 & 0x1f))) &
               0xff00;
        } while (sVar9 < DAT_00503e00);
      }
      sVar12 = sVar12 + 1;
    } while (sVar12 < DAT_00503e02);
  }
  local_12 = 0;
  if (0 < DAT_00537e2a) {
    do {
      iVar8 = (int)local_12;
      iVar10 = (short)(&DAT_00537e2e)[iVar8 * 0x6f] * 10 << (DAT_00503e06 & 0x1f);
      iVar7 = (short)(&DAT_00537e2c)[iVar8 * 0x6f] * 10 + iVar10;
      if ((&DAT_00503e58)[iVar7 + 2] == '\0') {
        uVar11 = CONCAT22((short)((uint)iVar10 >> 0x10),local_12 % 10 + 4);
        local_16._0_2_ = local_16._2_2_;
        local_1c = local_16._2_2_ * 0x22;
        uVar5 = 0xffffffff;
        pcVar4 = &DAT_00537e30 + iVar8 * 0xde;
        do {
          pcVar14 = pcVar4;
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          pcVar14 = pcVar4 + 1;
          cVar1 = *pcVar4;
          pcVar4 = pcVar14;
        } while (cVar1 != '\0');
        uVar5 = ~uVar5;
        pcVar4 = pcVar14 + -uVar5;
        pcVar14 = local_c40 + local_1c;
        for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(undefined4 *)pcVar14 = *(undefined4 *)pcVar4;
          pcVar4 = pcVar4 + 4;
          pcVar14 = pcVar14 + 4;
        }
        for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *pcVar14 = *pcVar4;
          pcVar4 = pcVar4 + 1;
          pcVar14 = pcVar14 + 1;
        }
        local_c20[local_16._2_2_ * 0x11] = local_12;
        local_16 = CONCAT22(local_16._2_2_ + 1,(ushort)local_16);
      }
      else {
        uVar3 = FUN_004deb20(2,3,1);
        uVar11 = CONCAT22(extraout_var,uVar3);
        local_16 = CONCAT22(local_16._2_2_,*(undefined2 *)(&DAT_00503e58 + iVar7 + 2)) & 0xffff00ff;
      }
      iVar7 = (short)(&DAT_00537e2c)[iVar8 * 0x6f] * 10 +
              ((short)(&DAT_00537e2e)[iVar8 * 0x6f] * 10 << (DAT_00503e06 & 0x1f));
      uVar13 = (ushort)local_16 & 0xff;
      *(ushort *)(&DAT_00503e58 + iVar7 + 2) =
           *(ushort *)(&DAT_00503e58 + iVar7 + 2) & 0xff00 | uVar13;
      iVar7 = (short)(&DAT_00537e2c)[iVar8 * 0x6f] * 10 +
              ((short)(&DAT_00537e2e)[iVar8 * 0x6f] * 10 << (DAT_00503e06 & 0x1f));
      *(ushort *)(&DAT_00503e62 + iVar7 + 2) =
           *(ushort *)(&DAT_00503e62 + iVar7 + 2) & 0xff00 | uVar13;
      iVar7 = (short)(&DAT_00537e2c)[iVar8 * 0x6f] * 10 +
              (((short)(&DAT_00537e2e)[iVar8 * 0x6f] * 5 + 5) * 2 << (DAT_00503e06 & 0x1f));
      *(ushort *)(&DAT_00503e58 + iVar7 + 2) =
           *(ushort *)(&DAT_00503e58 + iVar7 + 2) & 0xff00 | uVar13;
      iVar7 = (short)(&DAT_00537e2c)[iVar8 * 0x6f] * 10 +
              (((short)(&DAT_00537e2e)[iVar8 * 0x6f] * 5 + 5) * 2 << (DAT_00503e06 & 0x1f));
      uVar5 = CONCAT22((short)((uint)((short)(&DAT_00537e2c)[iVar8 * 0x6f] * 5) >> 0x10),
                       *(undefined2 *)(&DAT_00503e62 + iVar7 + 2)) & 0xffffff00;
      *(ushort *)(&DAT_00503e62 + iVar7 + 2) = (ushort)uVar5 | uVar13;
      FUN_00449a50((&DAT_00537e2c)[iVar8 * 0x6f],
                   CONCAT22((short)(uVar5 >> 0x10),(&DAT_00537e2e)[iVar8 * 0x6f]),local_16,uVar11,
                   param_2);
      local_12 = local_12 + 1;
    } while (local_12 < DAT_00537e2a);
  }
  sVar12 = 0;
  if (0 < DAT_00537e2a) {
    do {
      iVar8 = (int)sVar12;
      sVar12 = sVar12 + 1;
      iVar7 = ((short)(&DAT_00537e2e)[iVar8 * 0x6f] * 10 << (DAT_00503e06 & 0x1f)) +
              (short)(&DAT_00537e2c)[iVar8 * 0x6f] * 10;
      bVar2 = (&DAT_00503e5a)[iVar7];
      *(ushort *)(&DAT_00503e64 + iVar7) =
           *(ushort *)(&DAT_00503e64 + iVar7) & 0xff00 | (ushort)bVar2;
      iVar7 = (short)(&DAT_00537e2c)[iVar8 * 0x6f] * 10 +
              (((short)(&DAT_00537e2e)[iVar8 * 0x6f] * 5 + 5) * 2 << (DAT_00503e06 & 0x1f));
      *(ushort *)(&DAT_00503e58 + iVar7 + 2) =
           *(ushort *)(&DAT_00503e58 + iVar7 + 2) & 0xff00 | (ushort)bVar2;
      iVar7 = (short)(&DAT_00537e2c)[iVar8 * 0x6f] * 10 +
              (((short)(&DAT_00537e2e)[iVar8 * 0x6f] * 5 + 5) * 2 << (DAT_00503e06 & 0x1f));
      *(ushort *)(&DAT_00503e62 + iVar7 + 2) =
           *(ushort *)(&DAT_00503e62 + iVar7 + 2) & 0xff00 | (ushort)bVar2;
    } while (sVar12 < DAT_00537e2a);
  }
  FUN_004dfb60();
  local_8 = 0;
  iVar7 = FUN_004dfbd0(local_6c,2,0);
  if (iVar7 != 0) {
    FUN_004dfd70(local_c40,local_16._2_2_ * 0x22);
    FUN_004dfdc0();
  }
  local_8 = 0xffffffff;
  FUN_00448370();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 00448370 | FUN_00448370 | decompiled */
void FUN_00448370(void)

{
  FUN_004dfb90();
  return;
}

/* 00448380 | FUN_00448380 | decompiled */
void FUN_00448380(undefined4 param_1)

{
  char cVar1;
  short sVar2;
  undefined2 extraout_var;
  undefined4 uVar3;
  
  sVar2 = DAT_00503e02 / 10;
  cVar1 = FUN_0042e830(0);
  if (cVar1 != '\0') {
    FUN_00449d70(sVar2,param_1);
    uVar3 = FUN_004deb20(1,CONCAT22(extraout_var,DAT_00537e2a),0xffffffff);
    FUN_0044a3a0(uVar3,param_1);
  }
  return;
}

/* 004483d0 | FUN_004483d0 | decompiled */
void FUN_004483d0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  char local_60 [80];
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004484b2;
  *unaff_FS_OFFSET = &local_10;
  FUN_004dfb60();
  local_8 = 0;
  sprintf(local_60,s__s_MAP_DAT_004fb388,param_1);
  iVar1 = FUN_004dfbd0(local_60,2,0);
  if (iVar1 != 0) {
    iVar2 = (int)DAT_00503e02;
    iVar1 = (int)DAT_00503e04;
    FUN_004dfd70(&DAT_00503e00,0x12);
    FUN_004dfd70(&DAT_00503e58,iVar2 * iVar1 * 10);
    FUN_004dfdc0();
  }
  sprintf(local_60,s__s_AREA_DAT_004fa8a8,param_1);
  CopyFileA(local_60,s_AREA_DAT_004fabac,0);
  local_8 = 0xffffffff;
  FUN_004484bc();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004484bc | FUN_004484bc | decompiled */
void FUN_004484bc(void)

{
  FUN_004dfb90();
  return;
}

/* 004484d0 | FUN_004484d0 | decompiled */
void FUN_004484d0(int param_1,undefined4 param_2,undefined4 param_3)

{
  ushort *puVar1;
  ushort uVar2;
  byte bVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  short sVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  char *pcVar12;
  short sVar13;
  char *pcVar14;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_350 [260];
  char acStack_24c [72];
  char acStack_204 [36];
  char acStack_1e0 [356];
  char local_7c [80];
  int local_2c;
  ushort *local_28;
  undefined4 local_24;
  short local_1e;
  short local_1c;
  short local_1a;
  short local_18;
  short local_16;
  short local_14;
  short local_12;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_1e = DAT_00537e2a;
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00448b4e;
  *unaff_FS_OFFSET = &local_10;
  local_1c = 0;
  local_1a = 0;
  do {
    if (500 < local_1c) {
      local_1c = local_1c + 1;
      if (local_16 == 0) goto LAB_00448b3e;
      break;
    }
    local_1c = local_1c + 1;
    local_12 = FUN_004deb20(1,DAT_00503e00 + -8,3);
    local_14 = FUN_004deb20(1,DAT_00503e02 + -8,3);
    local_2c = (int)local_14;
    local_16 = 1;
    iVar11 = (int)local_12;
    local_18 = 0;
    do {
      uVar7 = local_24;
      local_28 = (ushort *)
                 (&DAT_00503e58 +
                 ((short)(&DAT_004fb1f0)[local_18] + iVar11) * 10 +
                 (((short)(&DAT_004fb1f8)[local_18] + local_2c) * 10 << (DAT_00503e06 & 0x1f)));
      sVar13 = *(short *)(param_1 + (*local_28 & 0x1f) * 2);
      if ((sVar13 == 1) || (sVar13 == 0)) {
        local_16 = 0;
      }
      local_24 = local_24 & 0xffffff;
      sVar13 = 0;
      if (0 < DAT_00537e2a) {
        do {
          uVar10 = (short)(&DAT_00537e2c)[sVar13 * 0x6f] - iVar11;
          uVar9 = (int)uVar10 >> 0x1f;
          iVar5 = (uVar10 ^ uVar9) - uVar9;
          uVar9 = (short)(&DAT_00537e2e)[sVar13 * 0x6f] - local_2c >> 0x1f;
          iVar6 = ((short)(&DAT_00537e2e)[sVar13 * 0x6f] - local_2c ^ uVar9) - uVar9;
          if (iVar5 <= iVar6) {
            iVar5 = iVar6;
          }
          if (iVar5 < 4) {
            local_24 = CONCAT13(1,(int3)uVar7);
            break;
          }
          sVar13 = sVar13 + 1;
        } while (sVar13 < DAT_00537e2a);
      }
      if (local_24._3_1_ != '\0') {
        local_16 = 0;
      }
      if (((local_16 != 0) && ((*(byte *)((int)local_28 + 3) & 0x40) != 0)) &&
         (sVar13 = FUN_004deb20(1,4,0), sVar13 < 2)) {
        local_16 = 0;
      }
      local_18 = local_18 + 1;
    } while (local_18 < 4);
    if (local_16 != 0) {
      local_1a = 1;
    }
  } while (local_1a == 0);
  iVar5 = (int)local_1e;
  iVar11 = iVar5 * 0xde;
  iVar6 = (int)local_12;
  (&DAT_00537e2c)[iVar5 * 0x6f] = local_12;
  local_24 = (uint)local_14;
  (&DAT_00537e2e)[iVar5 * 0x6f] = local_14;
  DAT_00537e2a = DAT_00537e2a + 1;
  sVar13 = 0;
  do {
    sVar8 = sVar13 + 1;
    *(ushort *)
     (&DAT_00503e5a +
     ((short)(&DAT_004fb1f0)[sVar13] + iVar6) * 10 +
     (((int)(short)(&DAT_004fb1f8)[sVar13] + local_24) * 10 << (DAT_00503e06 & 0x1f))) =
         *(ushort *)
          (&DAT_00503e5a +
          ((short)(&DAT_004fb1f0)[sVar13] + iVar6) * 10 +
          (((int)(short)(&DAT_004fb1f8)[sVar13] + local_24) * 10 << (DAT_00503e06 & 0x1f))) & 0xbfff
    ;
    sVar13 = sVar8;
  } while (sVar8 < 4);
  FUN_004374a0(param_3,&DAT_00537e30 + iVar11);
  sVar13 = FUN_004deb20(1,10,0xffffffff);
  iVar5 = (int)DAT_00503e02;
  (&DAT_00537ed0)[iVar11] = (&DAT_004fb200)[sVar13 * 2];
  iVar5 = (int)(local_24 * 2) / iVar5;
  bVar3 = (byte)(iVar5 >> 0x1f);
  (&DAT_00537ed2)[iVar11] =
       ((((byte)iVar5 ^ bVar3) - bVar3 & 1 ^ bVar3) - bVar3) +
       (char)((iVar6 * 2) / (int)DAT_00503e00) * '\x02';
  cVar4 = FUN_004deb20(2,8,0);
  (&DAT_00537ed3)[iVar11] = cVar4 + (&DAT_00537ed0)[iVar11] * '\x02' + '\t';
  sVar13 = FUN_004deb20(1,10,0xffffffff);
  cVar4 = (&DAT_004fb218)[sVar13 * 2];
  (&DAT_00537ed4)[iVar11] = cVar4;
  if (cVar4 == '\0') {
    (&DAT_00537ed5)[iVar11] = 0;
  }
  else {
    sVar13 = FUN_004deb20(1,10,0xffffffff);
    (&DAT_00537ed5)[iVar11] = (&DAT_004fb230)[sVar13 * 2];
  }
  sVar13 = 0;
  FUN_004dfb60();
  local_8 = 0;
  sprintf(local_7c,s__s_SIDES_DAT_004fb394,param_2);
  iVar5 = FUN_004dfbd0(local_7c,1,0);
  if (iVar5 != 0) {
    FUN_004dfdf0(0xe20,0);
    FUN_004dfd20(local_350,0x1c4);
    FUN_004dfdc0();
    do {
      iVar5 = (int)sVar13;
      sVar13 = sVar13 + 1;
      (&DAT_00537ed6)[iVar11 + iVar5 * 9] = 0;
    } while (sVar13 < 4);
    if ((byte)(&DAT_00537ed0)[iVar11] < 2) {
      sVar13 = FUN_004deb20(1,10,0xffffffff);
      uVar7 = 0xffffffff;
      pcVar12 = acStack_24c + *(short *)(&DAT_004fb248 + sVar13 * 2) * 9;
      do {
        pcVar14 = pcVar12;
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        pcVar14 = pcVar12 + 1;
        cVar4 = *pcVar12;
        pcVar12 = pcVar14;
      } while (cVar4 != '\0');
      uVar7 = ~uVar7;
      pcVar12 = pcVar14 + -uVar7;
      pcVar14 = &DAT_00537ed6 + iVar11;
      for (uVar9 = uVar7 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
        *(undefined4 *)pcVar14 = *(undefined4 *)pcVar12;
        pcVar12 = pcVar12 + 4;
        pcVar14 = pcVar14 + 4;
      }
      for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *pcVar14 = *pcVar12;
        pcVar12 = pcVar12 + 1;
        pcVar14 = pcVar14 + 1;
      }
      sVar13 = FUN_004deb20(1,10,0xffffffff);
      uVar7 = 0xffffffff;
      pcVar12 = acStack_24c + *(short *)(&DAT_004fb260 + sVar13 * 2) * 9;
      do {
        pcVar14 = pcVar12;
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        pcVar14 = pcVar12 + 1;
        cVar4 = *pcVar12;
        pcVar12 = pcVar14;
      } while (cVar4 != '\0');
      uVar7 = ~uVar7;
      pcVar12 = pcVar14 + -uVar7;
      pcVar14 = &DAT_00537edf + iVar11;
      for (uVar9 = uVar7 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
        *(undefined4 *)pcVar14 = *(undefined4 *)pcVar12;
        pcVar12 = pcVar12 + 4;
        pcVar14 = pcVar14 + 4;
      }
      for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *pcVar14 = *pcVar12;
        pcVar12 = pcVar12 + 1;
        pcVar14 = pcVar14 + 1;
      }
    }
    if ((byte)(&DAT_00537ed0)[iVar11] < 3) {
      sVar13 = FUN_004deb20(1,10,0xffffffff);
      uVar7 = 0xffffffff;
      pcVar12 = acStack_1e0 + *(short *)(&DAT_004fb278 + sVar13 * 2) * 9;
      do {
        pcVar14 = pcVar12;
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        pcVar14 = pcVar12 + 1;
        cVar4 = *pcVar12;
        pcVar12 = pcVar14;
      } while (cVar4 != '\0');
      uVar7 = ~uVar7;
      pcVar12 = pcVar14 + -uVar7;
      pcVar14 = &DAT_00537ee8 + iVar11;
      for (uVar9 = uVar7 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
        *(undefined4 *)pcVar14 = *(undefined4 *)pcVar12;
        pcVar12 = pcVar12 + 4;
        pcVar14 = pcVar14 + 4;
      }
      for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *pcVar14 = *pcVar12;
        pcVar12 = pcVar12 + 1;
        pcVar14 = pcVar14 + 1;
      }
    }
    if ((byte)(&DAT_00537ed0)[iVar11] < 4) {
      sVar13 = FUN_004deb20(1,10,0xffffffff);
      uVar7 = 0xffffffff;
      pcVar12 = acStack_204 + *(short *)(&DAT_004fb290 + sVar13 * 2) * 9;
      do {
        pcVar14 = pcVar12;
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        pcVar14 = pcVar12 + 1;
        cVar4 = *pcVar12;
        pcVar12 = pcVar14;
      } while (cVar4 != '\0');
      uVar7 = ~uVar7;
      pcVar12 = pcVar14 + -uVar7;
      pcVar14 = &DAT_00537ef1 + iVar11;
      for (uVar9 = uVar7 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
        *(undefined4 *)pcVar14 = *(undefined4 *)pcVar12;
        pcVar12 = pcVar12 + 4;
        pcVar14 = pcVar14 + 4;
      }
      for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *pcVar14 = *pcVar12;
        pcVar12 = pcVar12 + 1;
        pcVar14 = pcVar14 + 1;
      }
    }
  }
  sVar13 = 0;
  do {
    puVar1 = (ushort *)
             (&DAT_00503e58 +
             ((int)(short)(&DAT_004fb1f0)[sVar13] + (int)(short)(local_12 + -1)) * 10 +
             (((int)(short)(&DAT_004fb1f8)[sVar13] + (int)(short)(local_14 + -1)) * 10 <<
             (DAT_00503e06 & 0x1f)));
    uVar2 = *puVar1;
    if (*(short *)(param_1 + (uVar2 & 0x1f) * 2) == 2) {
      *puVar1 = uVar2 & 0xffe0;
      *puVar1 = uVar2 & 0xfc00;
    }
    sVar13 = sVar13 + 1;
  } while (sVar13 < 4);
  sVar13 = 0;
  do {
    puVar1 = (ushort *)
             (&DAT_00503e58 +
             ((int)(short)(&DAT_004fb1f0)[sVar13] + (int)(short)(local_12 + 1)) * 10 +
             (((int)(short)(&DAT_004fb1f8)[sVar13] + (int)(short)(local_14 + -1)) * 10 <<
             (DAT_00503e06 & 0x1f)));
    uVar2 = *puVar1;
    if (*(short *)(param_1 + (uVar2 & 0x1f) * 2) == 2) {
      *puVar1 = uVar2 & 0xffe0;
      *puVar1 = uVar2 & 0xfc00;
    }
    sVar13 = sVar13 + 1;
  } while (sVar13 < 4);
  local_14 = local_14 + 1;
  local_24 = (uint)local_14;
  sVar13 = 0;
  do {
    puVar1 = (ushort *)
             (&DAT_00503e58 +
             ((int)(short)(&DAT_004fb1f0)[sVar13] + (int)(short)(local_12 + 1)) * 10 +
             (((int)(short)(&DAT_004fb1f8)[sVar13] + local_24) * 10 << (DAT_00503e06 & 0x1f)));
    uVar2 = *puVar1;
    if (*(short *)(param_1 + (uVar2 & 0x1f) * 2) == 2) {
      *puVar1 = uVar2 & 0xffe0;
      *puVar1 = uVar2 & 0xfc00;
    }
    sVar13 = sVar13 + 1;
  } while (sVar13 < 4);
  local_12 = local_12 + -1;
  sVar13 = 0;
  do {
    puVar1 = (ushort *)
             (&DAT_00503e58 +
             ((int)(short)(&DAT_004fb1f0)[sVar13] + (int)local_12) * 10 +
             (((int)(short)(&DAT_004fb1f8)[sVar13] + local_24) * 10 << (DAT_00503e06 & 0x1f)));
    uVar2 = *puVar1;
    if (*(short *)(param_1 + (uVar2 & 0x1f) * 2) == 2) {
      *puVar1 = uVar2 & 0xffe0;
      *puVar1 = uVar2 & 0xfc00;
    }
    sVar13 = sVar13 + 1;
  } while (sVar13 < 4);
  local_8 = 0xffffffff;
  FUN_00448b58();
LAB_00448b3e:
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 00448b58 | FUN_00448b58 | decompiled */
void FUN_00448b58(void)

{
  FUN_004dfb90();
  return;
}

/* 00448b70 | FUN_00448b70 | decompiled */
void FUN_00448b70(int param_1,undefined4 param_2)

{
  bool bVar1;
  char cVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  char *pcVar10;
  char *pcVar11;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_344 [260];
  char acStack_240 [464];
  char local_70 [80];
  int local_20;
  int local_1c;
  short local_18;
  short local_16;
  short local_14;
  short local_12;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00448ebd;
  *unaff_FS_OFFSET = &local_10;
  sVar3 = 0;
  do {
    iVar6 = (int)sVar3;
    sVar3 = sVar3 + 1;
    *(undefined2 *)(param_1 + iVar6 * 2) = 0xffff;
  } while (sVar3 < 8);
  local_12 = 0;
  do {
    if (local_12 == 0) {
      local_14 = 0;
    }
    else {
      local_14 = -1;
      local_18 = -1;
      sVar3 = 0;
      if (0 < DAT_00537e2a) {
        do {
          sVar4 = 0;
          bVar1 = true;
          if (0 < local_12) {
            do {
              if (*(short *)(param_1 + sVar4 * 2) == sVar3) {
                bVar1 = false;
                break;
              }
              sVar4 = sVar4 + 1;
            } while (sVar4 < local_12);
          }
          if (bVar1) {
            local_16 = 1000;
            sVar4 = 0;
            if (0 < local_12) {
              local_20 = (int)(short)(&DAT_00537e2c)[sVar3 * 0x6f];
              local_1c = (int)(short)(&DAT_00537e2e)[sVar3 * 0x6f];
              do {
                iVar9 = (int)*(short *)(param_1 + sVar4 * 2);
                uVar7 = (short)(&DAT_00537e2c)[iVar9 * 0x6f] - local_20 >> 0x1f;
                iVar6 = ((short)(&DAT_00537e2c)[iVar9 * 0x6f] - local_20 ^ uVar7) - uVar7;
                uVar7 = (short)(&DAT_00537e2e)[iVar9 * 0x6f] - local_1c >> 0x1f;
                iVar9 = ((short)(&DAT_00537e2e)[iVar9 * 0x6f] - local_1c ^ uVar7) - uVar7;
                if (iVar6 <= iVar9) {
                  iVar6 = iVar9;
                }
                if ((short)iVar6 < local_16) {
                  local_16 = (short)iVar6;
                }
                sVar4 = sVar4 + 1;
              } while (sVar4 < local_12);
            }
            if (local_18 < local_16) {
              local_18 = local_16;
              local_14 = sVar3;
            }
          }
          sVar3 = sVar3 + 1;
        } while (sVar3 < DAT_00537e2a);
      }
    }
    iVar6 = (int)local_12;
    *(short *)(param_1 + iVar6 * 2) = local_14;
    if (-1 < local_14) {
      iVar9 = local_14 * 0xde;
      (&DAT_00537ed0)[iVar9] = 3;
      cVar2 = FUN_004deb20(2,8,0);
      (&DAT_00537ed3)[iVar9] = cVar2 + '\x14';
      FUN_004dfb60();
      local_8 = 0;
      sprintf(local_70,s__s_SIDES_DAT_004fb394,param_2);
      iVar5 = FUN_004dfbd0(local_70,1,0);
      if (iVar5 != 0) {
        FUN_004dfdf0(iVar6 * 0x1c4,0);
        FUN_004dfd20(local_344,0x1c4);
        FUN_004dfdc0();
        sVar3 = FUN_004deb20(1,10,0xffffffff);
        uVar7 = 0xffffffff;
        pcVar10 = acStack_240 + *(short *)(&DAT_004fb2a8 + sVar3 * 2) * 9;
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
        pcVar11 = &DAT_00537ed6 + iVar9;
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
        sVar3 = FUN_004deb20(1,10,0xffffffff);
        uVar7 = 0xffffffff;
        pcVar10 = acStack_240 + *(short *)(&DAT_004fb2c0 + sVar3 * 2) * 9;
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
        pcVar11 = &DAT_00537edf + iVar9;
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
        sVar3 = FUN_004deb20(1,10,0xffffffff);
        uVar7 = 0xffffffff;
        pcVar10 = acStack_240 + *(short *)(&DAT_004fb2d8 + sVar3 * 2) * 9;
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
        pcVar11 = &DAT_00537ee8 + iVar9;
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
        sVar3 = FUN_004deb20(1,10,0xffffffff);
        uVar7 = 0xffffffff;
        pcVar10 = acStack_240 + *(short *)(&DAT_004fb2f0 + sVar3 * 2) * 9;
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
        pcVar11 = &DAT_00537ef1 + iVar9;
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
      }
      local_8 = 0xffffffff;
      FUN_00448ec7();
    }
    local_12 = local_12 + 1;
    if (7 < local_12) {
      *unaff_FS_OFFSET = local_10;
      return;
    }
  } while( true );
}

/* 00448ec7 | FUN_00448ec7 | decompiled */
void FUN_00448ec7(void)

{
  FUN_004dfb90();
  return;
}

/* 00448ee0 | FUN_00448ee0 | decompiled */
void FUN_00448ee0(int param_1,undefined4 param_2)

{
  ushort *puVar1;
  ushort uVar2;
  bool bVar3;
  bool bVar4;
  undefined1 uVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  uint uVar10;
  short sVar11;
  int iVar12;
  short sVar13;
  int iVar14;
  short local_e;
  short local_a;
  short local_8;
  short local_6;
  
  sVar13 = DAT_00558872;
  local_e = 0;
  bVar4 = false;
  do {
    if (500 < local_e) {
      if (local_a == 0) {
        return;
      }
      break;
    }
    local_6 = FUN_004deb20(1,DAT_00503e00 + -6,3);
    local_8 = FUN_004deb20(1,DAT_00503e02 + -6,3);
    iVar14 = (int)local_8;
    iVar12 = (int)local_6;
    local_a = 1;
    sVar11 = *(short *)(param_1 +
                       (*(ushort *)
                         (&DAT_00503e58 + iVar12 * 10 + (iVar14 * 10 << (DAT_00503e06 & 0x1f))) &
                       0x1f) * 2);
    if ((sVar11 == 1) || (sVar11 == 0)) {
      local_a = 0;
    }
    bVar3 = false;
    sVar11 = 0;
    if (0 < DAT_00537e2a) {
      do {
        uVar10 = (short)(&DAT_00537e2e)[sVar11 * 0x6f] - iVar14 >> 0x1f;
        iVar6 = ((short)(&DAT_00537e2e)[sVar11 * 0x6f] - iVar14 ^ uVar10) - uVar10;
        uVar10 = (short)(&DAT_00537e2c)[sVar11 * 0x6f] - iVar12 >> 0x1f;
        iVar7 = ((short)(&DAT_00537e2c)[sVar11 * 0x6f] - iVar12 ^ uVar10) - uVar10;
        if (iVar6 <= iVar7) {
          iVar6 = iVar7;
        }
        if (iVar6 < 4) {
          bVar3 = true;
          break;
        }
        sVar11 = sVar11 + 1;
      } while (sVar11 < DAT_00537e2a);
    }
    if (bVar3) {
LAB_00449069:
      local_a = 0;
    }
    else {
      sVar11 = 0;
      bVar3 = false;
      if (0 < DAT_00558872) {
        do {
          uVar10 = (short)(&DAT_00558876)[sVar11 * 0x5c] - iVar14 >> 0x1f;
          iVar6 = ((short)(&DAT_00558876)[sVar11 * 0x5c] - iVar14 ^ uVar10) - uVar10;
          uVar10 = (short)(&DAT_00558874)[sVar11 * 0x5c] - iVar12 >> 0x1f;
          iVar7 = ((short)(&DAT_00558874)[sVar11 * 0x5c] - iVar12 ^ uVar10) - uVar10;
          if (iVar6 <= iVar7) {
            iVar6 = iVar7;
          }
          if (iVar6 < 3) {
            bVar3 = true;
            break;
          }
          sVar11 = sVar11 + 1;
        } while (sVar11 < DAT_00558872);
      }
      if (bVar3) goto LAB_00449069;
    }
    if (local_a != 0) {
      if (((*(byte *)((int)(&DAT_00503e58 + iVar12 * 10 + (iVar14 * 10 << (DAT_00503e06 & 0x1f))) +
                     3) & 0x40) != 0) && (sVar11 = FUN_004deb20(1,4,0), sVar11 < 2)) {
        local_a = 0;
      }
      if (local_a != 0) {
        bVar4 = true;
      }
    }
    local_e = local_e + 1;
  } while (!bVar4);
  iVar14 = (int)sVar13;
  iVar12 = iVar14 * 0xb8;
  (&DAT_00558874)[iVar14 * 0x5c] = local_6;
  (&DAT_00558876)[iVar14 * 0x5c] = local_8;
  DAT_00558872 = DAT_00558872 + 1;
  pcVar9 = &DAT_00558878 + iVar12;
  *(ushort *)(&DAT_00503e5a + local_6 * 10 + (local_8 * 10 << (DAT_00503e06 & 0x1f))) =
       *(ushort *)(&DAT_00503e5a + local_6 * 10 + (local_8 * 10 << (DAT_00503e06 & 0x1f))) & 0xbfff;
  FUN_004374a0(param_2,pcVar9);
  uVar5 = FUN_004deb20(1,8,0xffffffff);
  (&DAT_00558908)[iVar12] = uVar5;
  pcVar8 = (char *)FUN_004def30(0x109,0);
  pcVar8 = strstr(pcVar9,pcVar8);
  if (pcVar8 == (char *)0x0) {
    pcVar8 = (char *)FUN_004def30(0x109,1);
    pcVar8 = strstr(pcVar9,pcVar8);
    if (pcVar8 == (char *)0x0) {
      pcVar8 = (char *)FUN_004def30(0x109,2);
      pcVar8 = strstr(pcVar9,pcVar8);
      if (pcVar8 == (char *)0x0) {
        pcVar8 = (char *)FUN_004def30(0x109,3);
        pcVar8 = strstr(pcVar9,pcVar8);
        if (pcVar8 == (char *)0x0) {
          pcVar8 = (char *)FUN_004def30(0x109,4);
          pcVar8 = strstr(pcVar9,pcVar8);
          if (pcVar8 == (char *)0x0) {
            pcVar8 = (char *)FUN_004def30(0x109,5);
            pcVar8 = strstr(pcVar9,pcVar8);
            if (pcVar8 == (char *)0x0) {
              pcVar8 = (char *)FUN_004def30(0x109,6);
              pcVar9 = strstr(pcVar9,pcVar8);
              if (pcVar9 != (char *)0x0) {
                (&DAT_00558908)[iVar12] = 0;
              }
            }
            else {
              sVar13 = FUN_004deb20(1,100,0);
              if (sVar13 < 0x19) {
                (&DAT_00558908)[iVar12] = 4;
              }
              else {
                (&DAT_00558908)[iVar12] = 6;
              }
            }
          }
          else {
            (&DAT_00558908)[iVar12] = 6;
          }
        }
        else {
          (&DAT_00558908)[iVar12] = 2;
        }
      }
      else {
        sVar13 = FUN_004deb20(1,100,0);
        if (sVar13 < 0x19) {
          (&DAT_00558908)[iVar12] = 5;
        }
        else {
          (&DAT_00558908)[iVar12] = 4;
        }
      }
    }
    else {
      (&DAT_00558908)[iVar12] = 3;
    }
  }
  else {
    (&DAT_00558908)[iVar12] = 1;
  }
  sVar13 = 0;
  do {
    puVar1 = (ushort *)
             (&DAT_00503e58 +
             ((int)(short)(&DAT_004fb1f0)[sVar13] + (int)(short)(local_6 + -1)) * 10 +
             (((int)(short)(&DAT_004fb1f8)[sVar13] + (int)(short)(local_8 + -1)) * 10 <<
             (DAT_00503e06 & 0x1f)));
    uVar2 = *puVar1;
    if (*(short *)(param_1 + (uVar2 & 0x1f) * 2) == 2) {
      *puVar1 = uVar2 & 0xffe0;
      *puVar1 = uVar2 & 0xfc00;
    }
    sVar13 = sVar13 + 1;
  } while (sVar13 < 4);
  sVar13 = 0;
  do {
    puVar1 = (ushort *)
             (&DAT_00503e58 +
             ((int)(short)(&DAT_004fb1f0)[sVar13] + (int)local_6) * 10 +
             (((int)(short)(&DAT_004fb1f8)[sVar13] + (int)(short)(local_8 + -1)) * 10 <<
             (DAT_00503e06 & 0x1f)));
    uVar2 = *puVar1;
    if (*(short *)(param_1 + (uVar2 & 0x1f) * 2) == 2) {
      *puVar1 = uVar2 & 0xffe0;
      *puVar1 = uVar2 & 0xfc00;
    }
    sVar13 = sVar13 + 1;
  } while (sVar13 < 4);
  sVar13 = 0;
  do {
    puVar1 = (ushort *)
             (&DAT_00503e58 +
             ((int)(short)(&DAT_004fb1f0)[sVar13] + (int)local_6) * 10 +
             (((int)(short)(&DAT_004fb1f8)[sVar13] + (int)local_8) * 10 << (DAT_00503e06 & 0x1f)));
    uVar2 = *puVar1;
    if (*(short *)(param_1 + (uVar2 & 0x1f) * 2) == 2) {
      *puVar1 = uVar2 & 0xffe0;
      *puVar1 = uVar2 & 0xfc00;
    }
    sVar13 = sVar13 + 1;
  } while (sVar13 < 4);
  sVar13 = 0;
  do {
    puVar1 = (ushort *)
             (&DAT_00503e58 +
             ((int)(short)(&DAT_004fb1f0)[sVar13] + (int)(short)(local_6 + -1)) * 10 +
             (((int)(short)(&DAT_004fb1f8)[sVar13] + (int)local_8) * 10 << (DAT_00503e06 & 0x1f)));
    uVar2 = *puVar1;
    if (*(short *)(param_1 + (uVar2 & 0x1f) * 2) == 2) {
      *puVar1 = uVar2 & 0xffe0;
      *puVar1 = uVar2 & 0xfc00;
    }
    sVar13 = sVar13 + 1;
  } while (sVar13 < 4);
  return;
}

/* 00449450 | FUN_00449450 | decompiled */
void FUN_00449450(int param_1,int param_2)

{
  ushort *puVar1;
  char cVar2;
  ushort uVar3;
  bool bVar4;
  bool bVar5;
  undefined1 uVar6;
  short sVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  short sVar12;
  int iVar13;
  char *pcVar14;
  int iVar15;
  char *pcVar16;
  short local_5e;
  short local_5a;
  short sStack_58;
  short local_56;
  char local_50 [15];
  undefined1 local_41;
  
  sVar7 = DAT_0055acb4;
  local_5e = 0;
  bVar5 = false;
  do {
    if (500 < local_5e) {
      if (local_56 == 0) {
        return;
      }
      break;
    }
    sStack_58 = FUN_004deb20(1,DAT_00503e00 + -6,3);
    local_5a = FUN_004deb20(1,DAT_00503e02 + -6,3);
    iVar15 = (int)local_5a;
    iVar13 = (int)sStack_58;
    local_56 = 1;
    sVar12 = *(short *)(param_1 +
                       (*(ushort *)
                         (&DAT_00503e58 + iVar13 * 10 + (iVar15 * 10 << (DAT_00503e06 & 0x1f))) &
                       0x1f) * 2);
    if ((sVar12 == 1) || (sVar12 == 0)) {
      local_56 = 0;
    }
    bVar4 = false;
    sVar12 = 0;
    if (0 < DAT_00537e2a) {
      do {
        uVar11 = (short)(&DAT_00537e2e)[sVar12 * 0x6f] - iVar15 >> 0x1f;
        iVar8 = ((short)(&DAT_00537e2e)[sVar12 * 0x6f] - iVar15 ^ uVar11) - uVar11;
        uVar11 = (short)(&DAT_00537e2c)[sVar12 * 0x6f] - iVar13 >> 0x1f;
        iVar9 = ((short)(&DAT_00537e2c)[sVar12 * 0x6f] - iVar13 ^ uVar11) - uVar11;
        if (iVar8 <= iVar9) {
          iVar8 = iVar9;
        }
        if (iVar8 < 3) {
          bVar4 = true;
          break;
        }
        sVar12 = sVar12 + 1;
      } while (sVar12 < DAT_00537e2a);
    }
    if (bVar4) {
LAB_004495d9:
      local_56 = 0;
    }
    else {
      sVar12 = 0;
      bVar4 = false;
      if (0 < DAT_00558872) {
        do {
          uVar11 = (short)(&DAT_00558876)[sVar12 * 0x5c] - iVar15 >> 0x1f;
          iVar8 = ((short)(&DAT_00558876)[sVar12 * 0x5c] - iVar15 ^ uVar11) - uVar11;
          uVar11 = (short)(&DAT_00558874)[sVar12 * 0x5c] - iVar13 >> 0x1f;
          iVar9 = ((short)(&DAT_00558874)[sVar12 * 0x5c] - iVar13 ^ uVar11) - uVar11;
          if (iVar8 <= iVar9) {
            iVar8 = iVar9;
          }
          if (iVar8 < 3) {
            bVar4 = true;
            break;
          }
          sVar12 = sVar12 + 1;
        } while (sVar12 < DAT_00558872);
      }
      if (bVar4) goto LAB_004495d9;
    }
    if (local_56 != 0) {
      if (((*(byte *)((int)(&DAT_00503e58 + iVar13 * 10 + (iVar15 * 10 << (DAT_00503e06 & 0x1f))) +
                     3) & 0x40) != 0) && (sVar12 = FUN_004deb20(1,4,0), sVar12 < 2)) {
        local_56 = 0;
      }
      if (local_56 != 0) {
        bVar5 = true;
      }
    }
    local_5e = local_5e + 1;
  } while (!bVar5);
  iVar15 = (int)sVar7;
  iVar13 = iVar15 * 0x96;
  (&DAT_0055acb6)[iVar15 * 0x4b] = sStack_58;
  (&DAT_0055acb8)[iVar15 * 0x4b] = local_5a;
  DAT_0055acb4 = DAT_0055acb4 + 1;
  *(ushort *)(&DAT_00503e5a + sStack_58 * 10 + (local_5a * 10 << (DAT_00503e06 & 0x1f))) =
       *(ushort *)(&DAT_00503e5a + sStack_58 * 10 + (local_5a * 10 << (DAT_00503e06 & 0x1f))) &
       0xbfff;
  sVar7 = FUN_00440c60(CONCAT22(local_56,sStack_58),CONCAT22(sStack_58,local_5a),9,0);
  uVar6 = FUN_004deb20(1,7,0);
  (&DAT_0055ad4a)[iVar13] = uVar6;
  sprintf(local_50,(char *)((uint)(byte)(&DAT_0055ad4a)[iVar13] * 0x10 + param_2),
          &DAT_00537e30 + sVar7 * 0xde);
  uVar11 = 0xffffffff;
  local_41 = 0;
  pcVar14 = local_50;
  do {
    pcVar16 = pcVar14;
    if (uVar11 == 0) break;
    uVar11 = uVar11 - 1;
    pcVar16 = pcVar14 + 1;
    cVar2 = *pcVar14;
    pcVar14 = pcVar16;
  } while (cVar2 != '\0');
  uVar11 = ~uVar11;
  pcVar14 = pcVar16 + -uVar11;
  pcVar16 = &DAT_0055acba + iVar13;
  for (uVar10 = uVar11 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
    *(undefined4 *)pcVar16 = *(undefined4 *)pcVar14;
    pcVar14 = pcVar14 + 4;
    pcVar16 = pcVar16 + 4;
  }
  for (uVar11 = uVar11 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
    *pcVar16 = *pcVar14;
    pcVar14 = pcVar14 + 1;
    pcVar16 = pcVar16 + 1;
  }
  puVar1 = (ushort *)(&DAT_00503e58 + sStack_58 * 10 + (local_5a * 10 << (DAT_00503e06 & 0x1f)));
  uVar3 = *puVar1;
  if (*(short *)(param_1 + (uVar3 & 0x1f) * 2) == 2) {
    *puVar1 = uVar3 & 0xffe0;
    *puVar1 = uVar3 & 0xfc00;
  }
  return;
}

/* 00449770 | FUN_00449770 | decompiled */
void FUN_00449770(short param_1,int param_2,char *param_3)

{
  char cVar1;
  short sVar2;
  byte bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  short sVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  char *pcVar13;
  short sVar14;
  char *pcVar15;
  short local_68;
  short local_66;
  short local_64;
  short sStack_62;
  short sStack_60;
  short local_54;
  char local_50 [15];
  undefined1 local_41;
  
  if (0 < param_1) {
    local_54 = param_1;
    do {
      bVar6 = false;
      local_68 = 0;
      do {
        if (1000 < local_68) break;
        sVar7 = FUN_004deb20(1,100,0);
        if (sVar7 < 0x4b) {
          sVar7 = DAT_00503e00 + -4;
        }
        else {
          sVar7 = 0xc;
        }
        sStack_62 = FUN_004deb20(1,sVar7,2);
        local_64 = FUN_004deb20(1,DAT_00503e02 + -4,2);
        bVar5 = false;
        if ((int)sStack_62 < DAT_00503e00 + -1) {
          do {
            iVar12 = (int)sStack_62;
            sStack_60 = local_64;
            if (*(short *)(param_2 +
                          (*(ushort *)
                            (&DAT_00503e58 + iVar12 * 10 + (local_64 * 10 << (DAT_00503e06 & 0x1f)))
                          & 0x1f) * 2) == 1) {
              sVar7 = 0;
              sVar14 = 0;
              local_66 = 0;
              do {
                sVar2 = *(short *)(param_2 +
                                  (*(ushort *)
                                    (&DAT_00503e58 +
                                    ((short)(&DAT_004fb308)[sVar7] + iVar12) * 10 +
                                    (((int)(short)(&DAT_004fb318)[sVar7] + (int)local_64) * 10 <<
                                    (DAT_00503e06 & 0x1f))) & 0x1f) * 2);
                if (sVar2 == 1) {
                  sVar14 = sVar14 + 1;
                }
                if (sVar2 == 3) {
                  local_66 = local_66 + 1;
                }
                sVar7 = sVar7 + 1;
              } while (sVar7 < 8);
              if ((1 < local_66) && (2 < sVar14)) {
                bVar4 = false;
                sVar7 = 0;
                if (0 < DAT_0055acb4) {
                  do {
                    uVar11 = (int)(short)(&DAT_0055acb8)[sVar7 * 0x4b] - (int)local_64 >> 0x1f;
                    iVar8 = ((int)(short)(&DAT_0055acb8)[sVar7 * 0x4b] - (int)local_64 ^ uVar11) -
                            uVar11;
                    uVar11 = (short)(&DAT_0055acb6)[sVar7 * 0x4b] - iVar12 >> 0x1f;
                    iVar9 = ((short)(&DAT_0055acb6)[sVar7 * 0x4b] - iVar12 ^ uVar11) - uVar11;
                    if (iVar8 <= iVar9) {
                      iVar8 = iVar9;
                    }
                    if (iVar8 < 4) {
                      bVar4 = true;
                      break;
                    }
                    sVar7 = sVar7 + 1;
                  } while (sVar7 < DAT_0055acb4);
                }
                if (!bVar4) {
                  bVar5 = true;
                  break;
                }
              }
            }
            sStack_62 = sStack_62 + 1;
          } while ((int)sStack_62 < DAT_00503e00 + -1);
        }
        if (bVar5) {
          bVar6 = true;
        }
        local_68 = local_68 + 1;
      } while (!bVar6);
      if (bVar6) {
        iVar12 = (int)DAT_0055acb4;
        DAT_0055acb4 = DAT_0055acb4 + 1;
        (&DAT_0055acb6)[iVar12 * 0x4b] = sStack_62;
        (&DAT_0055acb8)[iVar12 * 0x4b] = local_64;
        bVar3 = DAT_00503e06 & 0x1f;
        (&DAT_0055ad4a)[iVar12 * 0x96] = 0;
        (&DAT_00503e59)[sStack_62 * 10 + (local_64 * 10 << bVar3)] =
             (&DAT_00503e59)[sStack_62 * 10 + (local_64 * 10 << bVar3)] | 0x40;
        sVar7 = FUN_00440c60(CONCAT22(sStack_60,sStack_62),CONCAT22(sStack_62,local_64),9,0);
        sprintf(local_50,param_3,&DAT_00537e30 + sVar7 * 0xde);
        uVar11 = 0xffffffff;
        local_41 = 0;
        pcVar13 = local_50;
        do {
          pcVar15 = pcVar13;
          if (uVar11 == 0) break;
          uVar11 = uVar11 - 1;
          pcVar15 = pcVar13 + 1;
          cVar1 = *pcVar13;
          pcVar13 = pcVar15;
        } while (cVar1 != '\0');
        uVar11 = ~uVar11;
        pcVar13 = pcVar15 + -uVar11;
        pcVar15 = &DAT_0055acba + iVar12 * 0x96;
        for (uVar10 = uVar11 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
          *(undefined4 *)pcVar15 = *(undefined4 *)pcVar13;
          pcVar13 = pcVar13 + 4;
          pcVar15 = pcVar15 + 4;
        }
        for (uVar11 = uVar11 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
          *pcVar15 = *pcVar13;
          pcVar13 = pcVar13 + 1;
          pcVar15 = pcVar15 + 1;
        }
      }
      local_54 = local_54 + -1;
    } while (local_54 != 0);
  }
  return;
}

/* 00449a50 | FUN_00449a50 | decompiled */
void FUN_00449a50(short param_1,short param_2,ushort param_3,short param_4,int param_5)

{
  ushort *puVar1;
  int iVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined *puVar11;
  short sVar12;
  int iVar13;
  short local_14;
  short local_12;
  undefined *local_4;
  
  iVar4 = (int)param_2;
  iVar8 = (int)param_1;
  (&DAT_00503e5a)[iVar8 * 10 + (iVar4 * 10 << (DAT_00503e06 & 0x1f))] = 0xff;
  do {
    sVar12 = 0;
    local_14 = 0;
    if (0 < DAT_00503e02) {
      do {
        iVar13 = (int)local_14;
        local_12 = 0;
        iVar2 = iVar13 * 10;
        local_4 = &DAT_00503e58 + (iVar2 << (DAT_00503e06 & 0x1f));
        if (0 < DAT_00503e00) {
          do {
            if (local_4[2] == -1) {
              if (0 < local_12) {
                puVar1 = (ushort *)
                         (&DAT_00503e4e + local_12 * 10 + (iVar2 << (DAT_00503e06 & 0x1f)));
                sVar3 = *(short *)(param_5 + (*puVar1 & 0x1f) * 2);
                if ((sVar3 == 3) || (sVar3 == 2)) {
                  uVar9 = iVar13 - iVar4 >> 0x1f;
                  iVar5 = (iVar13 - iVar4 ^ uVar9) - uVar9;
                  uVar9 = local_12 - iVar8;
                  uVar10 = (int)uVar9 >> 0x1f;
                  iVar6 = (uVar9 ^ uVar10) - uVar10;
                  if (iVar5 <= iVar6) {
                    iVar5 = iVar6;
                  }
                  if ((iVar5 < param_4) && ((char)puVar1[1] == '\0')) {
                    sVar12 = sVar12 + 1;
                    puVar1[1] = (ushort)CONCAT31((uint3)(byte)(puVar1[1] >> 8),0xff);
                  }
                }
              }
              iVar5 = (int)local_12;
              if (iVar5 < DAT_00503e00 + -1) {
                puVar1 = (ushort *)(&DAT_00503e62 + iVar5 * 10 + (iVar2 << (DAT_00503e06 & 0x1f)));
                sVar3 = *(short *)(param_5 + (*puVar1 & 0x1f) * 2);
                if ((sVar3 == 3) || (sVar3 == 2)) {
                  uVar9 = iVar13 - iVar4 >> 0x1f;
                  iVar6 = (iVar13 - iVar4 ^ uVar9) - uVar9;
                  uVar9 = iVar5 - iVar8 >> 0x1f;
                  iVar7 = (iVar5 - iVar8 ^ uVar9) - uVar9;
                  if (iVar6 <= iVar7) {
                    iVar6 = iVar7;
                  }
                  if ((iVar6 < param_4) && ((char)puVar1[1] == '\0')) {
                    sVar12 = sVar12 + 1;
                    puVar1[1] = (ushort)CONCAT31((uint3)(byte)(puVar1[1] >> 8),0xff);
                  }
                }
              }
              if (0 < local_14) {
                puVar1 = (ushort *)
                         (&DAT_00503e58 +
                         iVar5 * 10 + ((iVar13 * 5 + -5) * 2 << (DAT_00503e06 & 0x1f)));
                sVar3 = *(short *)(param_5 + (*puVar1 & 0x1f) * 2);
                if ((sVar3 == 3) || (sVar3 == 2)) {
                  uVar9 = iVar13 - iVar4 >> 0x1f;
                  iVar6 = (iVar13 - iVar4 ^ uVar9) - uVar9;
                  uVar9 = iVar5 - iVar8 >> 0x1f;
                  iVar7 = (iVar5 - iVar8 ^ uVar9) - uVar9;
                  if (iVar6 <= iVar7) {
                    iVar6 = iVar7;
                  }
                  if ((iVar6 < param_4) && ((char)puVar1[1] == '\0')) {
                    sVar12 = sVar12 + 1;
                    puVar1[1] = (ushort)CONCAT31((uint3)(byte)(puVar1[1] >> 8),0xff);
                  }
                }
              }
              if (iVar13 < DAT_00503e02 + -1) {
                puVar1 = (ushort *)
                         (&DAT_00503e58 +
                         iVar5 * 10 + ((iVar13 * 5 + 5) * 2 << (DAT_00503e06 & 0x1f)));
                sVar3 = *(short *)(param_5 + (*puVar1 & 0x1f) * 2);
                if ((sVar3 == 3) || (sVar3 == 2)) {
                  uVar9 = iVar13 - iVar4 >> 0x1f;
                  iVar6 = (iVar13 - iVar4 ^ uVar9) - uVar9;
                  uVar9 = iVar5 - iVar8 >> 0x1f;
                  iVar5 = (iVar5 - iVar8 ^ uVar9) - uVar9;
                  if (iVar6 <= iVar5) {
                    iVar6 = iVar5;
                  }
                  if ((iVar6 < param_4) && ((char)puVar1[1] == '\0')) {
                    sVar12 = sVar12 + 1;
                    puVar1[1] = (ushort)CONCAT31((uint3)(byte)(puVar1[1] >> 8),0xff);
                  }
                }
              }
            }
            local_12 = local_12 + 1;
            local_4 = local_4 + 10;
          } while (local_12 < DAT_00503e00);
        }
        local_14 = local_14 + 1;
      } while (local_14 < DAT_00503e02);
    }
  } while (0 < sVar12);
  sVar12 = 0;
  if (0 < DAT_00503e02) {
    do {
      puVar11 = &DAT_00503e58 + (sVar12 * 10 << (DAT_00503e06 & 0x1f));
      sVar3 = 0;
      if (0 < DAT_00503e00) {
        do {
          if ((char)*(ushort *)(puVar11 + 2) == -1) {
            *(ushort *)(puVar11 + 2) = *(ushort *)(puVar11 + 2) & 0xff00 | param_3 & 0xff;
          }
          sVar3 = sVar3 + 1;
          puVar11 = puVar11 + 10;
        } while (sVar3 < DAT_00503e00);
      }
      sVar12 = sVar12 + 1;
    } while (sVar12 < DAT_00503e02);
  }
  return;
}

/* 00449d70 | FUN_00449d70 | decompiled */
void FUN_00449d70(short param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  short sVar5;
  ushort uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  short sVar10;
  undefined *puVar11;
  uint uVar12;
  int iVar13;
  short asStackY_20050 [65514];
  char local_5f;
  short local_5c;
  short local_5a;
  short sStack_56;
  short local_54;
  short asStack_50 [40];
  
  if (0x14 < param_1) {
    param_1 = 0x14;
  }
  local_5a = 0;
  if (0 < param_1) {
    do {
      local_5c = 0;
      bVar3 = false;
      do {
        if (500 < local_5c) {
          return;
        }
        sVar5 = FUN_004deb20(1,100,0);
        if (sVar5 < 0x4b) {
          sStack_56 = FUN_004deb20(1,DAT_00503e00 + -8,4);
        }
        else {
          sStack_56 = 4;
        }
        sVar5 = FUN_004deb20(1,DAT_00503e02 + -8,4);
        bVar2 = false;
        if ((int)sStack_56 < DAT_00503e00 + -4) {
          do {
            sVar10 = 0;
            bVar1 = false;
            if (0 < local_5a) {
              do {
                uVar12 = (int)asStack_50[sVar10 * 2 + 1] - (int)sVar5 >> 0x1f;
                iVar7 = ((int)asStack_50[sVar10 * 2 + 1] - (int)sVar5 ^ uVar12) - uVar12;
                uVar12 = (int)asStack_50[sVar10 * 2] - (int)sStack_56 >> 0x1f;
                iVar8 = ((int)asStack_50[sVar10 * 2] - (int)sStack_56 ^ uVar12) - uVar12;
                if (iVar7 <= iVar8) {
                  iVar7 = iVar8;
                }
                if (iVar7 < 6) {
                  bVar1 = true;
                }
                sVar10 = sVar10 + 1;
                local_54 = sVar5;
              } while (sVar10 < local_5a);
            }
            if (!bVar1) {
              local_5f = '\x01';
              cVar4 = FUN_0044a260(CONCAT22(local_54,sStack_56),CONCAT22(sStack_56,sVar5));
              if ((cVar4 == '\0') &&
                 (cVar4 = FUN_0044a260(CONCAT22(sStack_56,sStack_56 + 1),CONCAT22(sStack_56,sVar5)),
                 cVar4 == '\0')) {
                iVar13 = (int)sVar5;
                iVar8 = sStack_56 * 10;
                iVar7 = (iVar13 * 10 << (DAT_00503e06 & 0x1f)) + iVar8;
                if ((((*(short *)(param_2 + (*(ushort *)(&DAT_00503e58 + iVar7) & 0x1f) * 2) != 1)
                     || (((*(short *)(param_2 + (*(ushort *)(&DAT_00503e62 + iVar7) & 0x1f) * 2) !=
                           1 || (iVar9 = ((iVar13 * 5 + -5) * 2 << (DAT_00503e06 & 0x1f)) + iVar8,
                                *(short *)(param_2 + (*(ushort *)(&DAT_00503e58 + iVar9) & 0x1f) * 2
                                          ) != 1)) ||
                         (*(short *)(param_2 + (*(ushort *)(&DAT_00503e62 + iVar9) & 0x1f) * 2) != 1
                         )))) ||
                    (((iVar8 = ((iVar13 * 5 + 5) * 2 << (DAT_00503e06 & 0x1f)) + iVar8,
                      *(short *)(param_2 + (*(ushort *)(&DAT_00503e58 + iVar8) & 0x1f) * 2) != 1 ||
                      (*(short *)(param_2 + (*(ushort *)(&DAT_00503e62 + iVar8) & 0x1f) * 2) != 1))
                     || (*(short *)(param_2 + (*(ushort *)(&DAT_00503e4e + iVar7) & 0x1f) * 2) != 3)
                     ))) || (*(short *)(param_2 + (*(ushort *)(&DAT_00503e6c + iVar7) & 0x1f) * 2)
                             != 3)) goto LAB_00449fad;
LAB_0044a0e8:
                bVar2 = true;
                break;
              }
LAB_00449fad:
              local_5f = '\0';
              cVar4 = FUN_0044a260(CONCAT22(local_54,sStack_56),CONCAT22(sStack_56,sVar5));
              if ((cVar4 == '\0') &&
                 (cVar4 = FUN_0044a260(CONCAT22(local_54,sStack_56),sVar5 + 1), cVar4 == '\0')) {
                iVar13 = (int)sVar5;
                iVar8 = sStack_56 * 10;
                iVar7 = (iVar13 * 10 << (DAT_00503e06 & 0x1f)) + iVar8;
                if ((((*(short *)(param_2 + (*(ushort *)(&DAT_00503e58 + iVar7) & 0x1f) * 2) == 1)
                     && ((((iVar9 = ((iVar13 * 5 + 5) * 2 << (DAT_00503e06 & 0x1f)) + iVar8,
                           *(short *)(param_2 + (*(ushort *)(&DAT_00503e58 + iVar9) & 0x1f) * 2) ==
                           1 && (*(short *)(param_2 +
                                           (*(ushort *)(&DAT_00503e4e + iVar7) & 0x1f) * 2) == 1))
                          && (*(short *)(param_2 + (*(ushort *)(&DAT_00503e4e + iVar9) & 0x1f) * 2)
                              == 1)) &&
                         ((*(short *)(param_2 + (*(ushort *)(&DAT_00503e62 + iVar7) & 0x1f) * 2) ==
                           1 && (*(short *)(param_2 +
                                           (*(ushort *)(&DAT_00503e62 + iVar9) & 0x1f) * 2) == 1))))
                        )) && (*(short *)(param_2 +
                                         (*(ushort *)
                                           (&DAT_00503e58 +
                                           iVar8 + ((iVar13 * 5 + -5) * 2 << (DAT_00503e06 & 0x1f)))
                                         & 0x1f) * 2) == 3)) &&
                   (*(short *)(param_2 +
                              (*(ushort *)
                                (&DAT_00503e58 +
                                iVar8 + ((iVar13 * 5 + 10) * 2 << (DAT_00503e06 & 0x1f))) & 0x1f) *
                              2) == 3)) goto LAB_0044a0e8;
              }
            }
            sStack_56 = sStack_56 + 1;
          } while ((int)sStack_56 < DAT_00503e00 + -4);
        }
        if (bVar2) {
          bVar3 = true;
          asStack_50[local_5a * 2] = sStack_56;
          asStack_50[local_5a * 2 + 1] = sVar5;
          if (local_5f == '\0') {
            iVar8 = sVar5 * 10 << (DAT_00503e06 & 0x1f);
            iVar7 = sStack_56 * 10 + iVar8;
            *(ushort *)(&DAT_00503e58 + iVar7 + 2) =
                 *(ushort *)(&DAT_00503e5a + sStack_56 * 10 + iVar8) & 63999 | 0x100;
            uVar6 = *(ushort *)(&DAT_00503e58 + iVar7 + 8);
            *(ushort *)(&DAT_00503e58 + iVar7 + 8) = uVar6 & 0xfff0;
            uVar6 = uVar6 & 0xfef0;
            *(ushort *)(&DAT_00503e58 + iVar7 + 8) = uVar6 | 0x2e0;
            *(ushort *)(&DAT_00503e58 + iVar7 + 8) = uVar6 | 0x2f0;
            puVar11 = &DAT_00503e58 + DAT_00503e04 * 10 + iVar7;
            *(ushort *)(puVar11 + 2) =
                 *(ushort *)(&DAT_00503e58 + DAT_00503e04 * 10 + iVar7 + 2) & 63999 | 0x100;
            uVar6 = *(ushort *)(puVar11 + 8);
            *(ushort *)(puVar11 + 8) = uVar6 & 0xfff0;
            uVar6 = uVar6 & 0xfed0 | 0x2c0;
          }
          else {
            iVar8 = sVar5 * 10 << (DAT_00503e06 & 0x1f);
            iVar7 = sStack_56 * 10 + iVar8;
            *(ushort *)(&DAT_00503e58 + iVar7 + 2) =
                 *(ushort *)(&DAT_00503e5a + sStack_56 * 10 + iVar8) & 63999 | 0x100;
            uVar6 = *(ushort *)(&DAT_00503e58 + iVar7 + 8);
            puVar11 = &DAT_00503e58 + iVar7 + 10;
            *(ushort *)(&DAT_00503e58 + iVar7 + 8) = uVar6 & 0xfff0;
            uVar6 = uVar6 & 0xfdd0;
            *(ushort *)(&DAT_00503e58 + iVar7 + 8) = uVar6 | 0x1c0;
            *(ushort *)(&DAT_00503e58 + iVar7 + 8) = uVar6 | 0x1d0;
            *(ushort *)(&DAT_00503e58 + iVar7 + 0xc) =
                 *(ushort *)(&DAT_00503e58 + iVar7 + 0xc) & 63999 | 0x100;
            uVar6 = *(ushort *)(&DAT_00503e58 + iVar7 + 0x12);
            *(ushort *)(&DAT_00503e58 + iVar7 + 0x12) = uVar6 & 0xfff0;
            uVar6 = uVar6 & 0xfdf0 | 0x1e0;
          }
          *(ushort *)(puVar11 + 8) = uVar6;
          *(ushort *)(puVar11 + 8) = uVar6 | 0x10;
        }
        local_5c = local_5c + 1;
      } while (!bVar3);
      local_5a = local_5a + 1;
    } while (local_5a < param_1);
  }
  return;
}

/* 0044a260 | FUN_0044a260 | decompiled */
uint FUN_0044a260(short param_1,short param_2)

{
  short sVar1;
  uint in_EAX;
  int iVar2;
  undefined3 uVar3;
  short sVar4;
  
  sVar4 = 0;
  if (0 < DAT_00558872) {
    do {
      iVar2 = (int)sVar4;
      in_EAX = iVar2 * 0xb8;
      if (((&DAT_00558874)[iVar2 * 0x5c] == param_1) && ((&DAT_00558876)[iVar2 * 0x5c] == param_2))
      {
        return CONCAT31((int3)(in_EAX >> 8),1);
      }
      sVar4 = sVar4 + 1;
    } while (sVar4 < DAT_00558872);
  }
  sVar4 = 0;
  if (0 < DAT_0055acb4) {
    do {
      iVar2 = (int)sVar4;
      in_EAX = iVar2 * 0x96;
      if (((&DAT_0055acb6)[iVar2 * 0x4b] == param_1) && ((&DAT_0055acb8)[iVar2 * 0x4b] == param_2))
      {
        return CONCAT31((int3)(in_EAX >> 8),1);
      }
      sVar4 = sVar4 + 1;
    } while (sVar4 < DAT_0055acb4);
  }
  sVar4 = 0;
  if (0 < DAT_00537e2a) {
    do {
      iVar2 = (int)sVar4;
      sVar1 = (&DAT_00537e2c)[iVar2 * 0x6f];
      in_EAX = CONCAT22((short)((uint)(iVar2 * 0x25) >> 0x10),sVar1);
      uVar3 = (undefined3)(in_EAX >> 8);
      if ((param_1 == sVar1) && ((&DAT_00537e2e)[iVar2 * 0x6f] == param_2)) {
        return CONCAT31(uVar3,1);
      }
      if (((int)sVar1 - (int)param_1 == -1) && ((&DAT_00537e2e)[iVar2 * 0x6f] == param_2)) {
        return CONCAT31(uVar3,1);
      }
      if ((param_1 == sVar1) &&
         (in_EAX = (int)(short)(&DAT_00537e2e)[iVar2 * 0x6f] - (int)param_2, in_EAX == 0xffffffff))
      {
        return 0xffffff01;
      }
      if (((int)sVar1 - (int)param_1 == -1) &&
         (in_EAX = (int)(short)(&DAT_00537e2e)[iVar2 * 0x6f] - (int)param_2, in_EAX == 0xffffffff))
      {
        return 0xffffff01;
      }
      sVar4 = sVar4 + 1;
    } while (sVar4 < DAT_00537e2a);
  }
  return in_EAX & 0xffffff00;
}

/* 0044a3a0 | FUN_0044a3a0 | decompiled */
void FUN_0044a3a0(short param_1,int param_2)

{
  int iVar1;
  ushort *puVar2;
  ushort uVar3;
  undefined *puVar4;
  bool bVar5;
  char cVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  short sVar10;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  uint unaff_EBX;
  uint uVar11;
  undefined2 uVar12;
  short sVar13;
  short sVar14;
  undefined2 local_36;
  undefined2 uStack_34;
  undefined2 local_32;
  undefined2 uStack_30;
  short local_2e;
  short local_2c [2];
  undefined4 local_28;
  short sStack_24;
  short local_22;
  undefined *local_20 [4];
  short local_10 [4];
  int local_8;
  int local_4;
  
  sVar13 = 0;
  DAT_0053c38c._2_1_ = DAT_0053c38c._2_1_ & 0xef;
  sVar14 = DAT_00537e2a / 6;
  local_28._0_2_ = 0;
  DAT_0054fe50 = 0;
  DAT_00536c12 = 0;
  if (0 < DAT_00503e02) {
    unaff_EBX = 0;
    do {
      sVar10 = 0;
      if (0 < DAT_00503e00) {
        do {
          iVar8 = (int)sVar10;
          sVar10 = sVar10 + 1;
          puVar2 = (ushort *)(&DAT_00503e58 + iVar8 * 10 + (sVar13 * 10 << (DAT_00503e06 & 0x1f)));
          *puVar2 = *puVar2 & 0xc3ff;
          *(undefined1 *)(puVar2 + 2) = 0xff;
          uVar3 = puVar2[1];
          puVar2[1] = uVar3 | 0x800;
          puVar2[1] = uVar3 | 0x1800;
          *puVar2 = *puVar2 & 0xbfff;
        } while (sVar10 < DAT_00503e00);
      }
      sVar13 = sVar13 + 1;
    } while (sVar13 < DAT_00503e02);
  }
  sVar13 = 0;
  if (0 < DAT_0055acb4) {
    unaff_EBX = 0;
    do {
      iVar8 = (int)sVar13;
      if ((&DAT_0055ad4a)[iVar8 * 0x96] == '\0') {
        *(ushort *)
         (&DAT_00503e58 +
         (short)(&DAT_0055acb6)[iVar8 * 0x4b] * 10 +
         ((short)(&DAT_0055acb8)[iVar8 * 0x4b] * 10 << (DAT_00503e06 & 0x1f))) =
             *(ushort *)
              (&DAT_00503e58 +
              (short)(&DAT_0055acb6)[iVar8 * 0x4b] * 10 +
              ((short)(&DAT_0055acb8)[iVar8 * 0x4b] * 10 << (DAT_00503e06 & 0x1f))) | 0x4000;
      }
      sVar13 = sVar13 + 1;
    } while (sVar13 < DAT_0055acb4);
  }
  sVar13 = 0;
  if (0 < DAT_00537e2a) {
    do {
      iVar8 = (int)sVar13;
      sVar13 = sVar13 + 1;
      unaff_EBX = iVar8 * 9;
      (&DAT_00537ed1)[iVar8 * 0xde] = 0;
    } while (sVar13 < DAT_00537e2a);
  }
  uVar11 = unaff_EBX & 0xffff0000;
  FUN_00441290();
  FUN_004a4f20();
  if (0 < DAT_00537e2a) {
    do {
      sVar13 = (short)uVar11;
      if (param_1 != sVar13) {
        iVar8 = (int)sVar13;
        FUN_0044adb0(CONCAT22((short)((uint)&local_32 >> 0x10),(&DAT_00537e2c)[iVar8 * 0x6f]),
                     CONCAT22((short)((uint)(iVar8 * 9) >> 0x10),(&DAT_00537e2e)[iVar8 * 0x6f]),
                     &uStack_30,&local_32,param_2);
        iVar9 = (int)param_1;
        FUN_0044adb0(CONCAT22((short)((uint)(iVar9 * 0xde) >> 0x10),(&DAT_00537e2c)[iVar9 * 0x6f]),
                     CONCAT22((short)((uint)&local_36 >> 0x10),(&DAT_00537e2e)[iVar9 * 0x6f]),
                     &uStack_34,&local_36,param_2);
        sVar10 = FUN_004a5330(0,CONCAT22(local_2e,uStack_30),CONCAT22(uStack_30,local_32),
                              CONCAT22(local_32,uStack_34),CONCAT22(uStack_34,local_36),0x20,1);
        if (sVar10 == 0) {
          uVar12 = extraout_var;
          sVar10 = param_1;
          if (sVar13 != 0) {
            sVar10 = FUN_004deb20(1,uVar11,0xffffffff);
            uVar12 = extraout_var_00;
          }
          local_20[0] = (undefined *)CONCAT22(local_20[0]._2_2_,sVar10);
          FUN_0044adb0(CONCAT22((short)((uint)&local_32 >> 0x10),(&DAT_00537e2c)[iVar8 * 0x6f]),
                       CONCAT22(uVar12,(&DAT_00537e2e)[iVar8 * 0x6f]),&uStack_30,&local_32,param_2);
          FUN_0044adb0(CONCAT22((short)((uint)&local_36 >> 0x10),
                                (&DAT_00537e2c)[(short)local_20[0] * 0x6f]),
                       CONCAT22((short)((uint)(iVar8 * 0xde) >> 0x10),
                                (&DAT_00537e2e)[(short)local_20[0] * 0x6f]),&uStack_34,&local_36,
                       param_2);
          FUN_004a4f00(1);
          sVar10 = FUN_004a5330(0,CONCAT22(local_2e,uStack_30),CONCAT22(uStack_30,local_32),
                                CONCAT22(local_32,uStack_34),CONCAT22(uStack_34,local_36),0x20,1);
          if (sVar10 == 0) {
            FUN_004a4f00(0);
          }
          else {
            FUN_004a4f00(0);
            uVar7 = FUN_004a4f70(0);
            FUN_0044abd0(CONCAT22(local_2e,uStack_30),CONCAT22(uStack_30,local_32),uVar7,param_2);
            local_28._0_2_ = (short)local_28 + 1;
          }
        }
      }
      uVar11 = CONCAT22((short)(uVar11 >> 0x10),sVar13 + 1);
    } while ((short)(sVar13 + 1) < DAT_00537e2a);
  }
  FUN_004ba090(0x53);
  if ((short)local_28 < sVar14) {
    sVar14 = sVar14 - (short)local_28;
    do {
      sVar13 = FUN_004deb20(1,DAT_00537e2a,0xffffffff);
      sVar10 = FUN_004deb20(1,DAT_00537e2a,0xffffffff);
      if (sVar10 != sVar13) {
        FUN_004a4f20();
        iVar8 = (int)sVar13;
        uVar12 = (undefined2)((uint)(iVar8 * 0x6f) >> 0x10);
        FUN_0044adb0(CONCAT22((short)((uint)&local_32 >> 0x10),(&DAT_00537e2c)[iVar8 * 0x6f]),
                     CONCAT22(uVar12,(&DAT_00537e2e)[iVar8 * 0x6f]),&uStack_30,&local_32,param_2);
        FUN_0044adb0(CONCAT22((short)((uint)&local_36 >> 0x10),(&DAT_00537e2c)[sVar10 * 0x6f]),
                     CONCAT22(uVar12,(&DAT_00537e2e)[sVar10 * 0x6f]),&uStack_34,&local_36,param_2);
        sVar13 = FUN_004a5330(0,CONCAT22(local_2e,uStack_30),CONCAT22(uStack_30,local_32),
                              CONCAT22(local_32,uStack_34),CONCAT22(uStack_34,local_36),0x20,1);
        if (sVar13 != 0) {
          uVar7 = FUN_004a4f70(0);
          FUN_0044abd0(CONCAT22(local_2e,uStack_30),CONCAT22(uStack_30,local_32),uVar7,param_2);
        }
      }
      sVar14 = sVar14 + -1;
    } while (sVar14 != 0);
  }
  local_2e = 0;
  if (DAT_00503e02 != 1 && -1 < DAT_00503e02 + -1) {
    do {
      sVar13 = 0;
      if (DAT_00503e00 != 1 && -1 < DAT_00503e00 + -1) {
        local_10[1] = local_2e;
        local_10[0] = local_2e;
        local_10[3] = local_2e + 1;
        local_10[2] = local_2e + 1;
        local_8 = local_2e * 10;
        local_4 = (local_2e * 5 + 5) * 2;
        do {
          iVar8 = (local_8 << (DAT_00503e06 & 0x1f)) + sVar13 * 10;
          local_20[0] = &DAT_00503e58 + iVar8;
          local_20[1] = &DAT_00503e62 + iVar8;
          sStack_24 = sVar13;
          iVar9 = (local_4 << (DAT_00503e06 & 0x1f)) + sVar13 * 10;
          local_28._0_2_ = sVar13;
          sVar13 = sVar13 + 1;
          local_22 = sVar13;
          bVar5 = false;
          local_28._2_2_ = sVar13;
          local_20[2] = &DAT_00503e58 + iVar9;
          local_20[3] = &DAT_00503e62 + iVar9;
          if ((*(ushort *)(&DAT_00503e5a + iVar8) & 0x700) == 0x100) {
            if (((((byte)((ushort)*(undefined2 *)(&DAT_00503e64 + iVar9) >> 8) & 7) == 1) &&
                (((byte)((ushort)*(undefined2 *)(&DAT_00503e64 + iVar8) >> 8) & 7) != 1)) &&
               (((byte)((ushort)*(undefined2 *)(&DAT_00503e5a + iVar9) >> 8) & 7) != 1)) {
              bVar5 = true;
              sVar14 = FUN_004deb20(1,100,0);
              if (sVar14 < 0x32) {
                local_2c[0] = 1;
                local_2c[1] = 2;
              }
              else {
                local_2c[0] = 2;
                local_2c[1] = 1;
              }
            }
          }
          else if (((((byte)((ushort)*(undefined2 *)(&DAT_00503e64 + iVar9) >> 8) & 7) != 1) &&
                   (((byte)((ushort)*(undefined2 *)(&DAT_00503e64 + iVar8) >> 8) & 7) == 1)) &&
                  (((byte)((ushort)*(undefined2 *)(&DAT_00503e5a + iVar9) >> 8) & 7) == 1)) {
            bVar5 = true;
            sVar14 = FUN_004deb20(1,100,0);
            if (sVar14 < 0x32) {
              local_2c[0] = 0;
              local_2c[1] = 3;
            }
            else {
              local_2c[0] = 3;
              local_2c[1] = 0;
            }
          }
          if (bVar5) {
            sVar14 = 0;
            do {
              iVar8 = (int)local_2c[sVar14];
              cVar6 = FUN_0044a260(*(undefined4 *)((int)&local_28 + iVar8 * 2),
                                   *(undefined4 *)(local_10 + iVar8));
              if ((cVar6 == '\0') &&
                 (*(short *)(param_2 + (*(ushort *)local_20[iVar8] & 0x1f) * 2) != 1)) {
                puVar4 = local_20[local_2c[sVar14]];
                *(ushort *)(puVar4 + 2) = *(ushort *)(puVar4 + 2) & 63999 | 0x100;
                uVar3 = *(ushort *)(puVar4 + 8);
                *(ushort *)(puVar4 + 8) = uVar3 & 0xfff0;
                *(ushort *)(puVar4 + 8) = uVar3 & 0xfc10;
                break;
              }
              sVar14 = sVar14 + 1;
            } while (sVar14 < 2);
          }
        } while ((int)sVar13 < DAT_00503e00 + -1);
      }
      local_2e = local_2e + 1;
    } while ((int)local_2e < DAT_00503e02 + -1);
  }
  local_2e = 0;
  if (DAT_00503e02 != 1 && -1 < DAT_00503e02 + -1) {
    do {
      sVar13 = 0;
      if (DAT_00503e00 != 1 && -1 < DAT_00503e00 + -1) {
        do {
          iVar9 = sVar13 * 10;
          iVar8 = local_2e * 10 << (DAT_00503e06 & 0x1f);
          iVar1 = iVar9 + iVar8;
          iVar8 = iVar8 + iVar9;
          if (((((((byte)((ushort)*(undefined2 *)(&DAT_00503e58 + iVar1 + 2) >> 8) & 7) == 1) &&
                (((&DAT_00503e58)[iVar1 + 8] & 0x10) == 0)) &&
               (((byte)((ushort)*(undefined2 *)(&DAT_00503e64 + iVar8) >> 8) & 7) == 1)) &&
              ((((&DAT_00503e6a)[iVar8] & 0x10) == 0 &&
               (iVar9 = ((local_2e * 5 + 5) * 2 << (DAT_00503e06 & 0x1f)) + iVar9,
               ((byte)((ushort)*(undefined2 *)(&DAT_00503e5a + iVar9) >> 8) & 7) == 1)))) &&
             ((((&DAT_00503e60)[iVar9] & 0x10) == 0 &&
              ((((byte)(*(ushort *)(&DAT_00503e64 + iVar9) >> 8) & 7) == 1 &&
               (((&DAT_00503e6a)[iVar9] & 0x10) == 0)))))) {
            *(ushort *)(&DAT_00503e64 + iVar9) = *(ushort *)(&DAT_00503e64 + iVar9) & 0xf8ff;
          }
          sVar13 = sVar13 + 1;
        } while ((int)sVar13 < DAT_00503e00 + -1);
      }
      local_2e = local_2e + 1;
    } while ((int)local_2e < DAT_00503e02 + -1);
  }
  local_2e = 1;
  if (1 < DAT_00503e02 + -1) {
    do {
      local_28._0_2_ = 1;
      if (1 < DAT_00503e00 + -1) {
        iVar8 = (int)local_2e;
        do {
          iVar1 = (short)local_28 * 10;
          iVar9 = (iVar8 * 10 << (DAT_00503e06 & 0x1f)) + iVar1;
          if (((((((byte)(*(ushort *)(&DAT_00503e5a + iVar9) >> 8) & 7) == 1) &&
                (((&DAT_00503e60)[iVar9] & 0x10) == 0)) &&
               (((byte)((ushort)*(undefined2 *)
                                 (&DAT_00503e5a +
                                 iVar1 + ((iVar8 * 5 + 5) * 2 << (DAT_00503e06 & 0x1f))) >> 8) & 7)
                != 1)) &&
              ((((byte)((ushort)*(undefined2 *)
                                 (&DAT_00503e5a +
                                 iVar1 + ((iVar8 * 5 + -5) * 2 << (DAT_00503e06 & 0x1f))) >> 8) & 7)
                != 1 && (((byte)((ushort)*(undefined2 *)(iVar9 + 0x503e50) >> 8) & 7) != 1)))) &&
             (((byte)((ushort)*(undefined2 *)(&DAT_00503e64 + iVar9) >> 8) & 7) != 1)) {
            *(ushort *)(&DAT_00503e5a + iVar9) = *(ushort *)(&DAT_00503e5a + iVar9) & 0xf8ff;
          }
          local_28._0_2_ = (short)local_28 + 1;
        } while ((int)(short)local_28 < DAT_00503e00 + -1);
      }
      local_2e = local_2e + 1;
    } while ((int)local_2e < DAT_00503e02 + -1);
  }
  return;
}

/* 0044abd0 | FUN_0044abd0 | decompiled */
/* WARNING: Switch with 1 destination removed at 0x0044ad69 : 8 cases all go to same destination */

void FUN_0044abd0(short param_1,short param_2,int param_3,int param_4)

{
  ushort *puVar1;
  byte bVar2;
  ushort uVar3;
  char cVar4;
  int iVar5;
  short sVar6;
  undefined4 unaff_ESI;
  undefined4 uVar7;
  short sVar8;
  undefined4 unaff_EDI;
  undefined4 uVar9;
  short local_2;
  
  local_2 = 0;
  uVar7 = CONCAT22((short)((uint)unaff_ESI >> 0x10),param_1);
  uVar9 = CONCAT22((short)((uint)unaff_EDI >> 0x10),param_2);
  cVar4 = FUN_0044a260(uVar7,uVar9);
  if (cVar4 == '\0') {
    iVar5 = param_2 * 10 << (DAT_00503e06 & 0x1f);
    puVar1 = (ushort *)(&DAT_00503e58 + param_1 * 10 + iVar5);
    if ((((byte)(*(ushort *)(&DAT_00503e5a + param_1 * 10 + iVar5) >> 8) & 7) != 1) &&
       (*(short *)(param_4 + (*puVar1 & 0x1f) * 2) != 1)) {
      puVar1[1] = *(ushort *)(&DAT_00503e5a + param_1 * 10 + iVar5) & 63999 | 0x100;
      uVar3 = puVar1[4];
      puVar1[4] = uVar3 & 0xfff0;
      puVar1[4] = uVar3 & 0xfc10;
      puVar1[4] = uVar3 & 0xfc00;
      uVar3 = *puVar1;
      if (*(short *)(param_4 + (uVar3 & 0x1f) * 2) == 2) {
        *puVar1 = uVar3 & 0xffe0;
        *puVar1 = uVar3 & 0xfc00;
      }
    }
  }
  do {
    bVar2 = *(byte *)(local_2 + param_3);
    if (bVar2 == 0xff) {
      return;
    }
    local_2 = local_2 + 1;
    sVar6 = (short)uVar7 + *(short *)(&DAT_004fe128 + (uint)bVar2 * 2);
    uVar7 = CONCAT22((short)((uint)uVar7 >> 0x10),sVar6);
    sVar8 = (short)uVar9 + *(short *)(&DAT_004fe138 + (uint)bVar2 * 2);
    uVar9 = CONCAT22((short)((uint)uVar9 >> 0x10),sVar8);
    cVar4 = FUN_0044a260(uVar7,uVar9);
    if (((cVar4 == '\0') &&
        (puVar1 = (ushort *)(&DAT_00503e58 + sVar6 * 10 + (sVar8 * 10 << (DAT_00503e06 & 0x1f))),
        *(short *)(param_4 + (*puVar1 & 0x1f) * 2) != 1)) && ((puVar1[1] & 0x700) != 0x100)) {
      puVar1[1] = puVar1[1] & 63999 | 0x100;
      uVar3 = puVar1[4];
      puVar1[4] = uVar3 & 0xfff0;
      puVar1[4] = uVar3 & 0xfc10;
      puVar1[4] = uVar3 & 0xfc00;
      uVar3 = *puVar1;
      if (*(short *)(param_4 + (uVar3 & 0x1f) * 2) == 2) {
        *puVar1 = uVar3 & 0xffe0;
        *puVar1 = uVar3 & 0xfc00;
      }
    }
  } while (local_2 < 200);
  return;
}

/* 0044adb0 | FUN_0044adb0 | decompiled */
void FUN_0044adb0(undefined2 param_1,undefined2 param_2,undefined2 *param_3,undefined2 *param_4)

{
  *param_3 = param_1;
  *param_4 = param_2;
  return;
}

/* 0044add0 | FUN_0044add0 | decompiled */
void FUN_0044add0(void)

{
  DAT_00568390._0_1_ = 0;
  FUN_004d7980(2,FUN_0044ae30,&LAB_0044afd0,FUN_0044b040,FUN_0044b150,FUN_0044b170,0xffffffff,
               0xffffffff,0xffffffff,0);
  FUN_0044b530(1);
  FUN_004d82a0();
  FUN_004d7f60();
  return;
}

/* 0044ae30 | FUN_0044ae30 | decompiled */
uint FUN_0044ae30(short *param_1)

{
  short sVar1;
  uint uVar2;
  undefined1 local_60 [32];
  undefined1 local_40 [64];
  
  uVar2 = (int)*param_1 - 3;
  switch(*param_1) {
  case 3:
    uVar2 = *(uint *)(param_1 + 2);
    if (uVar2 == 7) {
      uVar2 = FUN_004ba3f0(&DAT_00568390,(short)DAT_004fb3a4);
      return uVar2 & 0xffff0000;
    }
    if (uVar2 != 8) {
      return uVar2 & 0xffff0000;
    }
    uVar2 = FUN_004d7d70();
    return uVar2 & 0xffff0000;
  case 7:
    uVar2 = *(uint *)(param_1 + 2);
    if (uVar2 == 2) {
      FUN_0044b530(0);
      FUN_004dd060(10);
      FUN_004d82a0();
      uVar2 = FUN_004d7f60();
      return uVar2 & 0xffff0000;
    }
    if (uVar2 == 1) {
      FUN_004dd060(10);
      FUN_004d82a0();
      uVar2 = FUN_004d7f60();
      return uVar2 & 0xffff0000;
    }
    break;
  case 9:
    if ((*(int *)(param_1 + 2) == 1) &&
       ((sVar1 = FUN_004dd7a0(2), sVar1 != 1 || (uVar2 = FUN_004dd390(), (short)uVar2 < 2)))) {
      FUN_004dd060(10);
      FUN_004d82a0();
      FUN_004d7f60();
      uVar2 = FUN_004ba3f0(&DAT_00568390,(short)DAT_004fb3a4);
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

/* 0044b040 | FUN_0044b040 | decompiled */
void FUN_0044b040(undefined4 param_1,undefined4 param_2)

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

/* 0044b150 | FUN_0044b150 | decompiled */
void FUN_0044b150(short param_1)

{
  if (param_1 == 2) {
    FUN_004d7f00();
    return;
  }
  return;
}

/* 0044b170 | FUN_0044b170 | decompiled */
void FUN_0044b170(int param_1,int param_2,int param_3)

{
  char cVar1;
  short sVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *unaff_FS_OFFSET;
  undefined1 auStack_62c [292];
  short sStack_508;
  undefined1 auStack_500 [44];
  char acStack_4d4 [332];
  char acStack_388 [528];
  undefined1 auStack_178 [296];
  undefined4 uStack_50;
  char acStack_4c [40];
  char acStack_24 [12];
  int iStack_18;
  short sStack_14;
  short sStack_12;
  undefined4 uStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_10 = *unaff_FS_OFFSET;
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_0044b4c7;
  *unaff_FS_OFFSET = &uStack_10;
  sStack_12 = 0;
  if (param_1 == 10) {
    sStack_14 = FUN_004dd7a0(1);
    sVar2 = FUN_004dd7a0(2);
    uStack_50 = CONCAT22(uStack_50._2_2_,sVar2);
    if ((sStack_14 < 0) || (sVar2 < 0)) {
      FUN_004bc080(s_PICTS_SCENARIO_004fafb0,0,0,0x80,0xa0,param_2,param_3,0);
      FUN_0044b9d0(0,param_2 + 7,param_3 + 4);
    }
    else {
      if (sVar2 == 0) {
        pcVar3 = (char *)FUN_004def30(4,0);
      }
      else if (sVar2 == 1) {
        pcVar3 = (char *)FUN_004def30(5,0);
      }
      else {
        pcVar3 = (char *)FUN_004dd7e0(2,uStack_50);
      }
      uVar7 = 0xffffffff;
      do {
        pcVar6 = pcVar3;
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        pcVar6 = pcVar3 + 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar6;
      } while (cVar1 != '\0');
      uVar7 = ~uVar7;
      pcVar3 = pcVar6 + -uVar7;
      pcVar6 = acStack_4c;
      for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)pcVar6 = *(undefined4 *)pcVar3;
        pcVar3 = pcVar3 + 4;
        pcVar6 = pcVar6 + 4;
      }
      for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *pcVar6 = *pcVar3;
        pcVar3 = pcVar3 + 1;
        pcVar6 = pcVar6 + 1;
      }
      if ((short)uStack_50 == 1) {
        pcVar3 = s_RANDSCEN__004fb3c4;
      }
      else {
        pcVar3 = s_SCENARIO__004fb3b8;
      }
      iVar4 = FUN_004e0320(pcVar3,s_SCEN__DAT_004fb3d0);
      while (iVar4 != 0) {
        FUN_004dfb60();
        uStack_8 = 0;
        uVar5 = FUN_004e0310();
        sprintf(acStack_388,s__sSCENARIO_DAT_004fb3a8,uVar5);
        iVar4 = FUN_004dfbd0(acStack_388,1,0);
        if (iVar4 != 0) {
          FUN_004dfd20(auStack_500,0x178);
          FUN_004dfdc0();
          FUN_0044bba0(acStack_4d4,auStack_62c);
          sVar2 = FUN_004dd390();
          if (sVar2 <= sStack_508) {
            uVar5 = FUN_004e0310();
            sprintf(acStack_388,s__sWORLD_DAT_004faf7c,uVar5);
            iVar4 = FUN_004dfbd0(acStack_388,1,0);
            if (iVar4 == 0) {
              pcVar3 = acStack_4c;
              pcVar6 = (char *)FUN_004def30(4,0);
              iVar4 = _stricmp(pcVar6,pcVar3);
              if ((iVar4 == 0) || ((short)uStack_50 == 1)) {
                if (sStack_12 != sStack_14) goto LAB_0044b394;
                FUN_004bc080(s_PICTS_SCENARIO_004fafb0,0,0,0x80,0xa0,param_2,param_3,0);
                FUN_0044bba0(acStack_4d4,auStack_178);
                FUN_0044b9d0(auStack_178,param_2 + 7,param_3 + 4);
                uVar7 = 0xffffffff;
                pcVar3 = acStack_4d4;
                goto code_r0x0044b499;
              }
            }
            else {
              FUN_004dfd20(acStack_24,9);
              FUN_004dfdc0();
              iVar4 = _stricmp(acStack_24,acStack_4c);
              if ((iVar4 == 0) || ((short)uStack_50 == 1)) {
                if (sStack_12 == sStack_14) {
                  FUN_004bc080(s_PICTS_SCENARIO_004fafb0,0,0,0x80,0xa0,param_2,param_3,0);
                  FUN_0044b9d0(auStack_62c,param_2 + 7,param_3 + 4);
                  uVar7 = 0xffffffff;
                  pcVar3 = acStack_4d4;
                  goto code_r0x0044b409;
                }
LAB_0044b394:
                sStack_12 = sStack_12 + 1;
              }
            }
          }
        }
        iStack_18 = FUN_004e03b0();
        uStack_8 = 0xffffffff;
        FUN_0044b4d1();
        iVar4 = iStack_18;
      }
      FUN_004e0740();
    }
  }
  goto LAB_0044b513;
  while( true ) {
    uVar7 = uVar7 - 1;
    pcVar6 = pcVar3 + 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar6;
    if (cVar1 == '\0') break;
code_r0x0044b499:
    pcVar6 = pcVar3;
    if (uVar7 == 0) break;
  }
  uVar7 = ~uVar7;
  pcVar3 = pcVar6 + -uVar7;
  pcVar6 = (char *)&DAT_00568390;
  for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *(undefined4 *)pcVar6 = *(undefined4 *)pcVar3;
    pcVar3 = pcVar3 + 4;
    pcVar6 = pcVar6 + 4;
  }
  for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
    *pcVar6 = *pcVar3;
    pcVar3 = pcVar3 + 1;
    pcVar6 = pcVar6 + 1;
  }
  uStack_8 = 0xffffffff;
  FUN_0044b4d1();
  FUN_004e0740();
  goto LAB_0044b513;
  while( true ) {
    uVar7 = uVar7 - 1;
    pcVar6 = pcVar3 + 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar6;
    if (cVar1 == '\0') break;
code_r0x0044b409:
    pcVar6 = pcVar3;
    if (uVar7 == 0) break;
  }
  uVar7 = ~uVar7;
  pcVar3 = pcVar6 + -uVar7;
  pcVar6 = (char *)&DAT_00568390;
  for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *(undefined4 *)pcVar6 = *(undefined4 *)pcVar3;
    pcVar3 = pcVar3 + 4;
    pcVar6 = pcVar6 + 4;
  }
  for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
    *pcVar6 = *pcVar3;
    pcVar3 = pcVar3 + 1;
    pcVar6 = pcVar6 + 1;
  }
  uStack_8 = 0xffffffff;
  FUN_0044b4d1();
  FUN_004e0740();
LAB_0044b513:
  *unaff_FS_OFFSET = uStack_10;
  return;
}

/* 0044b4d1 | FUN_0044b4d1 | decompiled */
void FUN_0044b4d1(void)

{
  FUN_004dfb90();
  return;
}

/* 0044b530 | FUN_0044b530 | decompiled */
void FUN_0044b530(int param_1)

{
  char cVar1;
  short sVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *unaff_FS_OFFSET;
  char *pcVar8;
  undefined1 local_500 [44];
  undefined1 local_4d4 [12];
  undefined1 local_4c8 [320];
  undefined1 local_388 [292];
  short local_264;
  char local_25c [212];
  char local_188 [12];
  undefined1 local_17c [48];
  char local_14c [256];
  char local_4c [40];
  char local_24 [7];
  uint local_1d;
  int local_18;
  short local_12;
  undefined2 uStack_10;
  undefined2 uStack_e;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0044b9ba;
  uStack_10 = (undefined2)*unaff_FS_OFFSET;
  uStack_e = (undefined2)((uint)*unaff_FS_OFFSET >> 0x10);
  *unaff_FS_OFFSET = &uStack_10;
  if (DAT_004fb6c4 == '\0') {
    FUN_004ddfa0(2);
  }
  else {
    if (DAT_00589870 != 0x98) {
      if ((DAT_00589874 != (HCURSOR)0x0) && (DAT_00589878 != 0)) {
        DestroyCursor(DAT_00589874);
      }
      DAT_00589874 = LoadCursorA(DAT_00589820,(LPCSTR)0x98);
      DAT_00589870 = 0x98;
      DAT_00589878 = 1;
    }
    SetCursor(DAT_00589874);
  }
  if (param_1 != 0) {
    local_12 = 2;
    local_1d = CONCAT22(local_1d._2_2_,0xffff);
    FUN_004dd780(2);
    uVar3 = FUN_004def30(4,0);
    FUN_004dd760(2,uVar3);
    pcVar8 = s_Etheria_004fafd0;
    pcVar4 = (char *)FUN_004def30(4,0);
    iVar5 = _stricmp(pcVar4,pcVar8);
    if (iVar5 == 0) {
      local_1d = local_1d & 0xffff0000;
    }
    uVar3 = FUN_004def30(7,0);
    FUN_004dd760(2,uVar3);
    pcVar8 = s_Etheria_004fafd0;
    pcVar4 = (char *)FUN_004def30(7,0);
    iVar5 = _stricmp(pcVar4,pcVar8);
    if (iVar5 == 0) {
      local_1d = CONCAT22(local_1d._2_2_,1);
    }
    local_18 = FUN_004e0320(s_WORLD__004fafc0,s___DAT_004fafc8);
    while (local_18 != 0) {
      FUN_004dfb60();
      local_8 = 0;
      uVar3 = FUN_004e0310(local_18);
      sprintf(local_14c,&DAT_004f90e4,uVar3);
      iVar5 = FUN_004dfbd0(local_14c,1,0);
      if (iVar5 != 0) {
        FUN_004dfd20(local_188,0x2c);
        FUN_004dfdc0();
        FUN_004dd760(2,local_17c);
        iVar5 = _stricmp(local_188,s_Etheria_004fafd0);
        if (iVar5 == 0) {
          local_1d = CONCAT22(local_1d._2_2_,local_12);
        }
        local_12 = local_12 + 1;
      }
      local_18 = FUN_004e03b0();
      local_8 = 0xffffffff;
      FUN_0044b7a9();
    }
    FUN_004e0740();
    FUN_004dd7c0(2,local_1d);
  }
  FUN_004dd780(1);
  iVar5 = FUN_004d83d0(1);
  if (iVar5 != 0) {
    FUN_004e0970(0);
  }
  DAT_004fb3a4 = 0;
  local_12 = FUN_004dd7a0(2);
  if (local_12 < 0) goto LAB_0044b9ab;
  if (local_12 == 0) {
    pcVar4 = (char *)FUN_004def30(4,0);
LAB_0044b802:
    uVar6 = 0xffffffff;
    do {
      pcVar8 = pcVar4;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar8 = pcVar4 + 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar8;
    } while (cVar1 != '\0');
    uVar6 = ~uVar6;
    pcVar4 = pcVar8 + -uVar6;
    pcVar8 = local_4c;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar4;
      pcVar4 = pcVar4 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar8 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      pcVar8 = pcVar8 + 1;
    }
  }
  else {
    if (local_12 != 1) {
      pcVar4 = (char *)FUN_004dd7e0(2,CONCAT22(uStack_10,local_12));
      goto LAB_0044b802;
    }
    pcVar4 = (char *)FUN_004def30(5,0);
    uVar6 = 0xffffffff;
    do {
      pcVar8 = pcVar4;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar8 = pcVar4 + 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar8;
    } while (cVar1 != '\0');
    uVar6 = ~uVar6;
    pcVar4 = pcVar8 + -uVar6;
    pcVar8 = local_4c;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar4;
      pcVar4 = pcVar4 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar8 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      pcVar8 = pcVar8 + 1;
    }
    DAT_004fb3a4 = 1;
  }
  if (local_12 == 1) {
    pcVar4 = s_RANDSCEN__004fb3c4;
  }
  else {
    pcVar4 = s_SCENARIO__004fb3b8;
  }
  iVar5 = FUN_004e0320(pcVar4,s_SCEN__DAT_004fb3d0);
  while (iVar5 != 0) {
    FUN_004dfb60();
    local_8 = 1;
    uVar3 = FUN_004e0310();
    sprintf(local_25c,s__sSCENARIO_DAT_004fb3a8,uVar3);
    iVar5 = FUN_004dfbd0(local_25c,1,0);
    if (iVar5 != 0) {
      FUN_004dfd20(local_500,0x178);
      FUN_004dfdc0();
      FUN_0044bba0(local_4d4,local_388);
      sVar2 = FUN_004dd390();
      if (sVar2 <= local_264) {
        uVar3 = FUN_004e0310();
        sprintf(local_25c,s__sWORLD_DAT_004faf7c,uVar3);
        iVar5 = FUN_004dfbd0(local_25c,1,0);
        if (iVar5 == 0) {
          pcVar4 = local_4c;
          pcVar8 = (char *)FUN_004def30(4,0);
          iVar5 = _stricmp(pcVar8,pcVar4);
        }
        else {
          FUN_004dfd20(local_24,9);
          FUN_004dfdc0();
          iVar5 = _stricmp(local_24,local_4c);
        }
        if ((iVar5 == 0) || (local_12 == 1)) {
          FUN_004dd760(1,local_4c8);
        }
      }
    }
    local_18 = FUN_004e03b0();
    local_8 = 0xffffffff;
    FUN_0044b9c4();
    iVar5 = local_18;
  }
  FUN_004e0740();
LAB_0044b9ab:
  *unaff_FS_OFFSET = CONCAT22(uStack_e,uStack_10);
  return;
}

/* 0044b7a9 | FUN_0044b7a9 | decompiled */
void FUN_0044b7a9(void)

{
  FUN_004dfb90();
  return;
}

/* 0044b9c4 | FUN_0044b9c4 | decompiled */
void FUN_0044b9c4(void)

{
  FUN_004dfb90();
  return;
}

/* 0044b9d0 | FUN_0044b9d0 | decompiled */
void FUN_0044b9d0(char *param_1,int param_2,int param_3)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  char local_50 [80];
  
  if (param_1 != (char *)0x0) {
    FUN_004dd0f0(1,0x90,10,0,1);
    uVar3 = 0xffffffff;
    pcVar5 = param_1;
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
    pcVar6 = local_50;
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
    FUN_004dd140(param_2 + 0x40,param_3 + 0xd,local_50);
    FUN_004e1a70(param_2 + 0xc,param_3 + 0x20,param_2 + 0x74,param_3 + 0x20,10);
    sprintf(local_50,&DAT_004f9090,(int)*(short *)(param_1 + 0x124));
    uVar2 = FUN_004def30(0x155,0);
    FUN_004dd160(param_2 + 0x4a,param_3 + 0x2b,uVar2);
    FUN_004dd120(param_2 + 0x52,param_3 + 0x2b,local_50);
    sprintf(local_50,&DAT_004f9090,(int)*(short *)(param_1 + 0x120));
    uVar2 = FUN_004def30(0x156,0);
    FUN_004dd160(param_2 + 0x4a,param_3 + 0x3f,uVar2);
    FUN_004dd120(param_2 + 0x52,param_3 + 0x3f,local_50);
    sprintf(local_50,&DAT_004f9090,(int)*(short *)(param_1 + 0x122));
    uVar2 = FUN_004def30(0x157,0);
    FUN_004dd160(param_2 + 0x4a,param_3 + 0x53,uVar2);
    FUN_004dd120(param_2 + 0x52,param_3 + 0x53,local_50);
    sprintf(local_50,s__d_x__d_004fb3dc,(int)*(short *)(param_1 + 0x126),
            (int)*(short *)(param_1 + 0x128));
    uVar2 = FUN_004def30(0x158,0);
    FUN_004dd140(param_2 + 0x40,param_3 + 0x6c,uVar2);
    FUN_004dd140(param_2 + 0x40,param_3 + 0x7e,local_50);
  }
  return;
}

/* 0044bba0 | FUN_0044bba0 | decompiled */
void FUN_0044bba0(char *param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  short sVar5;
  char *pcVar6;
  undefined4 *unaff_FS_OFFSET;
  char *pcVar7;
  char local_510 [452];
  undefined1 local_34c [56];
  char local_314 [64];
  char local_2d4 [528];
  char local_c4 [80];
  char local_74 [80];
  undefined2 local_24;
  undefined2 local_22;
  undefined2 local_12;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_0044be5b;
  *unaff_FS_OFFSET = &local_10;
  if ((param_1 != (char *)0x0) && (*param_1 != '\0')) {
    FUN_004dfb60();
    local_8 = 0;
    if (DAT_004fb3a4 == '\0') {
      pcVar7 = s_SCENARIO__s_004fb3f4;
    }
    else {
      pcVar7 = s_RANDSCEN__s_004fb400;
    }
    sprintf(local_c4,pcVar7,param_1);
    sprintf(local_74,s__s_SCENARIO_DAT_004fb3e4,local_c4);
    iVar2 = FUN_004dfbd0(local_74,1,0);
    if (iVar2 != 0) {
      FUN_004dfd20(local_34c,0x178);
      FUN_004dfdc0();
      uVar3 = 0xffffffff;
      pcVar7 = local_314;
      do {
        pcVar6 = pcVar7;
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        pcVar6 = pcVar7 + 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar6;
      } while (cVar1 != '\0');
      uVar3 = ~uVar3;
      pcVar7 = pcVar6 + -uVar3;
      pcVar6 = param_2;
      for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined4 *)pcVar6 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        pcVar6 = pcVar6 + 4;
      }
      for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *pcVar6 = *pcVar7;
        pcVar7 = pcVar7 + 1;
        pcVar6 = pcVar6 + 1;
      }
      uVar3 = 0xffffffff;
      pcVar7 = local_2d4;
      do {
        pcVar6 = pcVar7;
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        pcVar6 = pcVar7 + 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar6;
      } while (cVar1 != '\0');
      uVar3 = ~uVar3;
      pcVar7 = pcVar6 + -uVar3;
      pcVar6 = param_2 + 0x20;
      for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined4 *)pcVar6 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        pcVar6 = pcVar6 + 4;
      }
      for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *pcVar6 = *pcVar7;
        pcVar7 = pcVar7 + 1;
        pcVar6 = pcVar6 + 1;
      }
      param_2[0x124] = '\0';
      param_2[0x125] = '\0';
      sprintf(local_74,s__s_SIDES_DAT_004fb394,local_c4);
      iVar2 = FUN_004dfbd0(local_74,1,0);
      if (iVar2 != 0) {
        sVar5 = 8;
        do {
          FUN_004dfd20(local_510,0x1c4);
          if (local_510[0] != '\0') {
            *(short *)(param_2 + 0x124) = *(short *)(param_2 + 0x124) + 1;
          }
          sVar5 = sVar5 + -1;
        } while (sVar5 != 0);
        FUN_004dfdc0();
        sprintf(local_74,s__s_CITY_DAT_004fb364,local_c4);
        iVar2 = FUN_004dfbd0(local_74,1,0);
        if (iVar2 != 0) {
          FUN_004dfd20(&local_12,2);
          FUN_004dfdc0();
          *(undefined2 *)(param_2 + 0x120) = local_12;
          sprintf(local_74,s__s_MAP_DAT_004fb388,local_c4);
          iVar2 = FUN_004dfbd0(local_74,1,0);
          if (iVar2 != 0) {
            FUN_004dfd20(&local_24,0x12);
            FUN_004dfdc0();
            *(undefined2 *)(param_2 + 0x126) = local_24;
            *(undefined2 *)(param_2 + 0x128) = local_22;
            local_12 = 0;
            sprintf(local_74,s__s_RUIN_DAT_004fb370,local_c4);
            iVar2 = FUN_004dfbd0(local_74,1,0);
            if (iVar2 != 0) {
              FUN_004dfd20(&local_12,2);
              FUN_004dfdc0();
            }
            *(undefined2 *)(param_2 + 0x122) = local_12;
          }
        }
      }
    }
    local_8 = 0xffffffff;
    FUN_0044be65();
  }
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 0044be65 | FUN_0044be65 | decompiled */
void FUN_0044be65(void)

{
  FUN_004dfb90();
  return;
}

/* 0044be70 | FUN_0044be70 | decompiled */
undefined4 FUN_0044be70(short param_1)

{
  char cVar1;
  char cVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined2 extraout_var;
  short sVar8;
  char acStackY_480c0 [294356];
  char *pcVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  char local_2c8;
  char local_2c7;
  char local_2c6;
  char local_2c5;
  char local_2c4;
  char local_2c3;
  char local_2c2;
  char local_2c1;
  char local_2c0;
  char local_2bf;
  char local_2be;
  char local_2bd;
  undefined1 local_2bc;
  char local_2bb;
  char local_2ba;
  char local_2b9;
  char local_2b8;
  char local_2b7;
  char local_2b6;
  char local_2b5;
  char local_2b4;
  char local_2b2;
  char local_2b1;
  char local_2af;
  char local_2ae;
  char local_2ac;
  char local_2a8;
  char local_2a7;
  char local_2a4;
  char local_2a3;
  char local_2a2;
  char local_2a1;
  char local_2a0;
  char local_29f;
  char local_29e;
  char local_29c [80];
  char local_24c [80];
  undefined1 local_1fc [9];
  undefined1 local_1f3 [307];
  char acStack_c0 [192];
  
  sVar3 = FUN_00420a70();
  cVar1 = FUN_00421310();
  sVar4 = FUN_004dd390();
  if ((1 < sVar4) && ((&DAT_00536c12)[DAT_00537ce8 * 0xfc] != -1)) {
    return 1;
  }
  FUN_004b0660(&local_2bc);
  FUN_00436e10(&local_2a8);
  FUN_004b52a0(&local_2c8);
  FUN_004407d0();
  cVar2 = FUN_0044d160(param_1);
  if (cVar2 != '\0') {
    return 1;
  }
  sVar4 = 0;
  do {
    sVar8 = sVar4;
    if ((&DAT_005683a0)[sVar4] == param_1) break;
    sVar4 = sVar4 + 1;
    sVar8 = -1;
  } while (sVar4 < 0x49);
  if (sVar8 != -1) {
    switch(sVar8) {
    case 0:
      if (local_2bb != '\0') {
        FUN_004b8f40(sVar3);
      }
      break;
    case 1:
      if (local_2bb != '\0') {
        FUN_004b8f60(sVar3);
      }
      break;
    case 2:
      if (local_2ba != '\0') {
        FUN_004b8fe0(sVar3);
      }
      break;
    case 3:
      if (local_2b8 != '\0') {
        FUN_0049c4b0(sVar3);
      }
      break;
    case 4:
      if (local_2ae != '\0') {
        FUN_004c1740();
      }
      break;
    case 5:
      if (local_2b9 != '\0') {
        FUN_004b9020(sVar3);
      }
      break;
    case 6:
      if (local_2b6 != '\0') {
        FUN_004c15b0(1,0);
      }
      break;
    case 7:
      if (cVar1 == '\0') {
        FUN_004c0c00(0);
      }
      break;
    case 8:
      if (local_2ac != '\0') {
        iVar5 = (short)(&DAT_0056ea90)[sVar3 * 0x278] * 0x1c;
        FUN_00456b10(CONCAT22((short)((uint)iVar5 >> 0x10),*(undefined2 *)(&DAT_0054fe52 + iVar5)),
                     CONCAT22(extraout_var,
                              *(undefined2 *)
                               (&DAT_0054fe54 + (short)(&DAT_0056ea90)[sVar3 * 0x278] * 0x1c)),0,0);
        FUN_004111b0(1,0xffffffff,0xffffffff);
      }
      break;
    case 9:
      if (-1 < (short)(&DAT_00536c22)[sVar3 * 0xfc]) {
        iVar5 = (int)(short)(&DAT_00536c22)[sVar3 * 0xfc];
        FUN_00456b10(CONCAT22((short)((uint)(iVar5 * 0xde) >> 0x10),(&DAT_00537e2c)[iVar5 * 0x6f]),
                     CONCAT22((short)((uint)(iVar5 * 0x25) >> 0x10),(&DAT_00537e2e)[iVar5 * 0x6f]),0
                     ,0);
        FUN_004111b0(1,0xffffffff,0xffffffff);
      }
      break;
    case 10:
      FUN_00456b40(0xffffffff,0,0,0);
      FUN_004111b0(1,0xffffffff,0xffffffff);
      break;
    case 0xb:
      FUN_00456b40(1,0,0,0);
      FUN_004111b0(1,0xffffffff,0xffffffff);
      break;
    case 0xc:
      FUN_00456b40(0,0xffffffff,0,0);
      FUN_004111b0(1,0xffffffff,0xffffffff);
      break;
    case 0xd:
      FUN_00456b40(0,1,0,0);
      FUN_004111b0(1,0xffffffff,0xffffffff);
      break;
    case 0xe:
      FUN_00456b40(0xfffffffb,0,0,0);
      FUN_004111b0(1,0xffffffff,0xffffffff);
      break;
    case 0xf:
      FUN_00456b40(5,0,0,0);
      FUN_004111b0(1,0xffffffff,0xffffffff);
      break;
    case 0x10:
      FUN_00456b40(0,0xfffffffb,0,0);
      FUN_004111b0(1,0xffffffff,0xffffffff);
      break;
    case 0x11:
      FUN_00456b40(0,0xfffffffb,0,0);
      FUN_004111b0(1,0xffffffff,0xffffffff);
      break;
    case 0x12:
      FUN_0046d0a0();
      break;
    case 0x13:
      if (local_2af != '\0') {
        FUN_0046cea0();
      }
      break;
    case 0x14:
      if (local_2b7 != '\0') {
        FUN_004b91e0(sVar3,0xffffffff,0xffffffff);
      }
      break;
    case 0x15:
      if (local_2b5 != '\0') {
        FUN_00428e20();
      }
      break;
    case 0x16:
      if (local_2b4 != '\0') {
        iVar7 = (int)(short)(&DAT_0056ea90)[sVar3 * 0x278];
        iVar5 = iVar7 * 0x1c;
        uVar6 = FUN_00440be0(CONCAT22((short)((uint)iVar5 >> 0x10),
                                      *(undefined2 *)(&DAT_0054fe52 + iVar5)),
                             CONCAT22(extraout_var,*(undefined2 *)(&DAT_0054fe54 + iVar7 * 0x1c)));
        if ((short)uVar6 < 0) {
          sVar3 = (&DAT_0056ea90)[sVar3 * 0x278];
          iVar5 = sVar3 * 0x1c;
          uVar6 = FUN_00440b30(CONCAT22((short)((uint)iVar5 >> 0x10),
                                        *(undefined2 *)(&DAT_0054fe52 + iVar5)),
                               CONCAT22(sVar3 >> 0xf,*(undefined2 *)(&DAT_0054fe54 + iVar5)));
          if (-1 < (short)uVar6) {
            FUN_004951b0(1,uVar6);
          }
        }
        else {
          FUN_004951b0(0,uVar6);
        }
      }
      break;
    case 0x17:
      if (local_2b2 != '\0') {
        FUN_0046db00(0xffffffff,0xffffffff);
      }
      break;
    case 0x18:
      if (local_2a8 != '\0') {
        FUN_00437740();
      }
      break;
    case 0x19:
      if (local_2a7 != '\0') {
        FUN_00423670(CONCAT22((short)((uint)(sVar3 * 0x4f0) >> 0x10),
                              *(undefined2 *)(&DAT_0056ea92 + sVar3 * 0x4f0)));
      }
      break;
    case 0x1a:
      if (local_2a1 != '\0') {
        FUN_00450e60();
      }
      break;
    case 0x1b:
      if (local_2a4 != '\0') {
        FUN_0046b780();
      }
      break;
    case 0x1c:
      if (local_2a3 != '\0') {
        FUN_0042aa90();
      }
      break;
    case 0x1d:
      if (local_2a0 != '\0') {
        FUN_004875a0();
      }
      break;
    case 0x1e:
      if (local_29f != '\0') {
        FUN_004aeee0();
      }
      break;
    case 0x1f:
      if (local_2a2 != '\0') {
        FUN_004c7160();
      }
      break;
    case 0x20:
      if (local_2c8 != '\0') {
        FUN_0040e570();
      }
      break;
    case 0x21:
      if (local_2c7 != '\0') {
        FUN_004014e0();
      }
      break;
    case 0x22:
      if (local_2c6 != '\0') {
        FUN_004444f0();
      }
      break;
    case 0x23:
      if (local_2bd != '\0') {
        FUN_004b3980();
      }
      break;
    case 0x24:
      if (local_2c5 != '\0') {
        FUN_00403aa0();
      }
      break;
    case 0x25:
      if (local_2c4 != '\0') {
        FUN_00403180();
      }
      break;
    case 0x26:
      if (local_2c3 != '\0') {
        FUN_004885a0();
      }
      break;
    case 0x27:
      if (local_2c2 != '\0') {
        FUN_004641d0();
      }
      break;
    case 0x28:
      if (local_2c1 != '\0') {
        FUN_004a4980(0xffffffff,0xffffffff);
      }
      break;
    case 0x29:
      if (local_2c0 != '\0') {
        FUN_004287d0(0xffffffff,0xffffffff);
      }
      break;
    case 0x2a:
      if (local_2bf != '\0') {
        FUN_004875a0();
      }
      break;
    case 0x2b:
      if (local_2be != '\0') {
        FUN_0049a660();
      }
      break;
    case 0x2c:
      FUN_00495620();
      break;
    case 0x2d:
      FUN_004a2180();
      break;
    case 0x2e:
      FUN_004a3bd0();
      break;
    case 0x2f:
      FUN_00484050();
      break;
    case 0x30:
      if (((DAT_00561ecc != '\0') && (cVar1 = FUN_004c4580(local_1fc), cVar1 != '\0')) &&
         (acStack_c0[DAT_00561eda * 9] != '\0')) {
        sprintf(local_29c,s__s_txt_004fa4b8,acStack_c0 + DAT_00561eda * 9);
        iVar5 = DAT_00561eda + 1;
        pcVar9 = (char *)FUN_004def30(0x81,0);
        sprintf(local_24c,pcVar9,iVar5);
        FUN_0043e7a0(local_24c,local_29c,0x12,0);
      }
      break;
    case 0x31:
      if ((DAT_00561ecc != '\0') && (cVar1 = FUN_004c4580(local_1fc), cVar1 != '\0')) {
        FUN_0043e7a0(local_1f3,s_CAMPN_TXT_004fa4ac,0x12,0);
      }
      break;
    case 0x32:
      cVar1 = FUN_0042c480();
      if (cVar1 != '\0') {
        FUN_0042c520(0);
      }
      break;
    case 0x33:
      uVar11 = 0;
      uVar10 = 0;
      pcVar9 = s_HELP_TXT_004fb40c;
      uVar6 = FUN_004def30(0x1d,0);
      FUN_004aa700(uVar6,pcVar9,uVar10,uVar11);
      break;
    case 0x34:
      if (((&DAT_00536c12)[DAT_00537ce8 * 0xfc] == -1) && (sVar3 = FUN_004dd390(), 1 < sVar3)) {
        FUN_00408a00();
      }
      break;
    case 0x35:
      FUN_0043ee90();
      break;
    case 0x36:
      if (cVar1 == '\0') {
        FUN_004458f0();
      }
      break;
    case 0x37:
      if (cVar1 == '\0') {
        FUN_004bc990();
      }
      break;
    case 0x38:
      FUN_004a94d0();
      break;
    case 0x39:
      if (((cVar1 == '\0') && (sVar3 = FUN_004dd390(), sVar3 == 1)) &&
         ((DAT_0053c38c._3_1_ & 1) == 0)) {
        FUN_004397c0(0);
      }
      break;
    case 0x3a:
      if (((cVar1 == '\0') && (sVar3 = FUN_004dd390(), sVar3 == 1)) &&
         ((DAT_0053c38c._3_1_ & 1) == 0)) {
        FUN_00439710(0);
      }
      break;
    case 0x3b:
      if (((cVar1 == '\0') || (DAT_004fb6a4 == 0)) && (sVar3 = FUN_004dd390(), sVar3 == 1)) {
        FUN_004397e0();
      }
      break;
    case 0x3c:
      if ((DAT_004fb6a4 == 0) || ((sVar3 = FUN_004dd3a0(), sVar3 == 0 && (cVar1 == '\0')))) {
        FUN_004c24e0();
      }
      break;
    case 0x3d:
      FUN_004c2440();
      break;
    case 0x3e:
      if (((cVar1 == '\0') && (sVar3 = FUN_004dd3a0(), sVar3 == 0)) &&
         ((DAT_0053c38c._3_1_ & 1) != 0)) {
        FUN_00401000();
      }
      break;
    case 0x3f:
      if ((cVar1 == '\0') && (0 < (short)(&DAT_00536b20)[sVar3])) {
        FUN_004ad070(0xffffffff,0xffffffff,0);
      }
      break;
    case 0x40:
      if ((cVar1 == '\0') && (0 < (short)(&DAT_00536b20)[sVar3])) {
        FUN_00483610();
      }
      break;
    case 0x41:
      if ((cVar1 == '\0') && (0 < (short)(&DAT_00536b20)[sVar3])) {
        FUN_00404810(0xffffffff,0xffffffff);
      }
      break;
    case 0x42:
      if (local_29e != '\0') {
        FUN_0040bd90(CONCAT22((short)((uint)(sVar3 * 0x4f0) >> 0x10),
                              *(undefined2 *)(&DAT_0056ea92 + sVar3 * 0x4f0)),0);
      }
      break;
    case 0x43:
      FUN_0040a410();
      break;
    case 0x44:
      if ((&DAT_00536c12)[DAT_00537ce8 * 0xfc] == -1) {
        FUN_00473150();
      }
      break;
    case 0x45:
      if (local_2b2 != '\0') {
        FUN_004c1a40();
      }
      break;
    case 0x46:
      if ((cVar1 == '\0') && (sVar3 = FUN_004dd390(), sVar3 == 1)) {
        FUN_004deb10();
      }
      break;
    case 0x47:
      if (local_2b1 != '\0') {
        FUN_004a2030();
      }
      break;
    case 0x48:
      if (cVar1 == '\0') {
        FUN_004bb3a0(CONCAT22(sVar8 >> 0xf,DAT_00537ce8));
      }
    }
    return 1;
  }
  return 0;
}

/* 0044c9d0 | FUN_0044c9d0 | decompiled */
void FUN_0044c9d0(void)

{
  byte bVar1;
  short sVar2;
  byte *pbVar3;
  int iVar4;
  byte *pbVar5;
  char *pcVar6;
  short sVar7;
  undefined4 *unaff_FS_OFFSET;
  bool bVar8;
  char local_24c [532];
  byte local_38 [5];
  char local_33;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_0044d147;
  *unaff_FS_OFFSET = &local_10;
  sVar7 = 0;
  FUN_004dffb0(0,1,0,0x50);
  sVar2 = 0;
  local_8 = 0;
  do {
    iVar4 = (int)sVar2;
    sVar2 = sVar2 + 1;
    (&DAT_005683a0)[iVar4] = 0xffff;
  } while (sVar2 < 0x49);
  iVar4 = FUN_004dfbd0(s_KEYS_W3_004fb4c8,1,0);
  if (iVar4 != 0) {
    sVar2 = 5;
    do {
      FUN_004e00c0(local_24c,0x100);
      sVar2 = sVar2 + -1;
    } while (sVar2 != 0);
    sVar2 = FUN_004e00c0(local_24c,0x100);
    do {
      if (sVar2 == -1) break;
      iVar4 = sscanf(local_24c,&DAT_004f9794,local_38);
      if (0 < iVar4) {
        sVar2 = -1;
        pbVar3 = local_38;
        pbVar5 = &DAT_004fb4c0;
        do {
          bVar1 = *pbVar3;
          bVar8 = bVar1 < *pbVar5;
          if (bVar1 != *pbVar5) {
LAB_0044cae0:
            iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
            goto LAB_0044cae5;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar3[1];
          bVar8 = bVar1 < pbVar5[1];
          if (bVar1 != pbVar5[1]) goto LAB_0044cae0;
          pbVar3 = pbVar3 + 2;
          pbVar5 = pbVar5 + 2;
        } while (bVar1 != 0);
        iVar4 = 0;
LAB_0044cae5:
        if (iVar4 == 0) {
          sVar2 = -1;
        }
        else {
          pbVar3 = local_38;
          pcVar6 = s_ENTER_004fb4b8;
          do {
            bVar1 = *pbVar3;
            bVar8 = bVar1 < (byte)*pcVar6;
            if (bVar1 != *pcVar6) {
LAB_0044cb1a:
              iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
              goto LAB_0044cb1f;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar3[1];
            bVar8 = bVar1 < (byte)pcVar6[1];
            if (bVar1 != pcVar6[1]) goto LAB_0044cb1a;
            pbVar3 = pbVar3 + 2;
            pcVar6 = pcVar6 + 2;
          } while (bVar1 != 0);
          iVar4 = 0;
LAB_0044cb1f:
          if (iVar4 == 0) {
            sVar2 = 0xd;
          }
          else {
            pbVar3 = local_38;
            pbVar5 = &DAT_004fb4b4;
            do {
              bVar1 = *pbVar3;
              bVar8 = bVar1 < *pbVar5;
              if (bVar1 != *pbVar5) {
LAB_0044cb54:
                iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
                goto LAB_0044cb59;
              }
              if (bVar1 == 0) break;
              bVar1 = pbVar3[1];
              bVar8 = bVar1 < pbVar5[1];
              if (bVar1 != pbVar5[1]) goto LAB_0044cb54;
              pbVar3 = pbVar3 + 2;
              pbVar5 = pbVar5 + 2;
            } while (bVar1 != 0);
            iVar4 = 0;
LAB_0044cb59:
            if (iVar4 == 0) {
              sVar2 = 9;
            }
            else {
              pbVar3 = local_38;
              pcVar6 = s_ESCAPE_004fb4ac;
              do {
                bVar1 = *pbVar3;
                bVar8 = bVar1 < (byte)*pcVar6;
                if (bVar1 != *pcVar6) {
LAB_0044cb8e:
                  iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
                  goto LAB_0044cb93;
                }
                if (bVar1 == 0) break;
                bVar1 = pbVar3[1];
                bVar8 = bVar1 < (byte)pcVar6[1];
                if (bVar1 != pcVar6[1]) goto LAB_0044cb8e;
                pbVar3 = pbVar3 + 2;
                pcVar6 = pcVar6 + 2;
              } while (bVar1 != 0);
              iVar4 = 0;
LAB_0044cb93:
              if (iVar4 == 0) {
                sVar2 = 0x1b;
              }
              else {
                pbVar3 = local_38;
                pcVar6 = s_SPACE_004fb4a4;
                do {
                  bVar1 = *pbVar3;
                  bVar8 = bVar1 < (byte)*pcVar6;
                  if (bVar1 != *pcVar6) {
LAB_0044cbc8:
                    iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
                    goto LAB_0044cbcd;
                  }
                  if (bVar1 == 0) break;
                  bVar1 = pbVar3[1];
                  bVar8 = bVar1 < (byte)pcVar6[1];
                  if (bVar1 != pcVar6[1]) goto LAB_0044cbc8;
                  pbVar3 = pbVar3 + 2;
                  pcVar6 = pcVar6 + 2;
                } while (bVar1 != 0);
                iVar4 = 0;
LAB_0044cbcd:
                if (iVar4 == 0) {
                  sVar2 = 0x20;
                }
                else {
                  pbVar3 = local_38;
                  pcVar6 = s_BACKSPACE_004fb498;
                  do {
                    bVar1 = *pbVar3;
                    bVar8 = bVar1 < (byte)*pcVar6;
                    if (bVar1 != *pcVar6) {
LAB_0044cc02:
                      iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
                      goto LAB_0044cc07;
                    }
                    if (bVar1 == 0) break;
                    bVar1 = pbVar3[1];
                    bVar8 = bVar1 < (byte)pcVar6[1];
                    if (bVar1 != pcVar6[1]) goto LAB_0044cc02;
                    pbVar3 = pbVar3 + 2;
                    pcVar6 = pcVar6 + 2;
                  } while (bVar1 != 0);
                  iVar4 = 0;
LAB_0044cc07:
                  if (iVar4 == 0) {
                    sVar2 = 8;
                  }
                  else {
                    pbVar3 = local_38;
                    pbVar5 = &DAT_004fb494;
                    do {
                      bVar1 = *pbVar3;
                      bVar8 = bVar1 < *pbVar5;
                      if (bVar1 != *pbVar5) {
LAB_0044cc3c:
                        iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
                        goto LAB_0044cc41;
                      }
                      if (bVar1 == 0) break;
                      bVar1 = pbVar3[1];
                      bVar8 = bVar1 < pbVar5[1];
                      if (bVar1 != pbVar5[1]) goto LAB_0044cc3c;
                      pbVar3 = pbVar3 + 2;
                      pbVar5 = pbVar5 + 2;
                    } while (bVar1 != 0);
                    iVar4 = 0;
LAB_0044cc41:
                    if (iVar4 == 0) {
                      sVar2 = 0x80;
                    }
                    else {
                      pbVar3 = local_38;
                      pbVar5 = &DAT_004fb48c;
                      do {
                        bVar1 = *pbVar3;
                        bVar8 = bVar1 < *pbVar5;
                        if (bVar1 != *pbVar5) {
LAB_0044cc76:
                          iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
                          goto LAB_0044cc7b;
                        }
                        if (bVar1 == 0) break;
                        bVar1 = pbVar3[1];
                        bVar8 = bVar1 < pbVar5[1];
                        if (bVar1 != pbVar5[1]) goto LAB_0044cc76;
                        pbVar3 = pbVar3 + 2;
                        pbVar5 = pbVar5 + 2;
                      } while (bVar1 != 0);
                      iVar4 = 0;
LAB_0044cc7b:
                      if (iVar4 == 0) {
                        sVar2 = 0x81;
                      }
                      else {
                        pbVar3 = local_38;
                        pbVar5 = &DAT_004fb484;
                        do {
                          bVar1 = *pbVar3;
                          bVar8 = bVar1 < *pbVar5;
                          if (bVar1 != *pbVar5) {
LAB_0044ccb0:
                            iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
                            goto LAB_0044ccb5;
                          }
                          if (bVar1 == 0) break;
                          bVar1 = pbVar3[1];
                          bVar8 = bVar1 < pbVar5[1];
                          if (bVar1 != pbVar5[1]) goto LAB_0044ccb0;
                          pbVar3 = pbVar3 + 2;
                          pbVar5 = pbVar5 + 2;
                        } while (bVar1 != 0);
                        iVar4 = 0;
LAB_0044ccb5:
                        if (iVar4 == 0) {
                          sVar2 = 0x82;
                        }
                        else {
                          pbVar3 = local_38;
                          pcVar6 = s_RIGHT_004fb47c;
                          do {
                            bVar1 = *pbVar3;
                            bVar8 = bVar1 < (byte)*pcVar6;
                            if (bVar1 != *pcVar6) {
LAB_0044ccea:
                              iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
                              goto LAB_0044ccef;
                            }
                            if (bVar1 == 0) break;
                            bVar1 = pbVar3[1];
                            bVar8 = bVar1 < (byte)pcVar6[1];
                            if (bVar1 != pcVar6[1]) goto LAB_0044ccea;
                            pbVar3 = pbVar3 + 2;
                            pcVar6 = pcVar6 + 2;
                          } while (bVar1 != 0);
                          iVar4 = 0;
LAB_0044ccef:
                          if (iVar4 == 0) {
                            sVar2 = 0x83;
                          }
                          else {
                            pbVar3 = local_38;
                            pcVar6 = s_PAGEUP_004fb474;
                            do {
                              bVar1 = *pbVar3;
                              bVar8 = bVar1 < (byte)*pcVar6;
                              if (bVar1 != *pcVar6) {
LAB_0044cd24:
                                iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
                                goto LAB_0044cd29;
                              }
                              if (bVar1 == 0) break;
                              bVar1 = pbVar3[1];
                              bVar8 = bVar1 < (byte)pcVar6[1];
                              if (bVar1 != pcVar6[1]) goto LAB_0044cd24;
                              pbVar3 = pbVar3 + 2;
                              pcVar6 = pcVar6 + 2;
                            } while (bVar1 != 0);
                            iVar4 = 0;
LAB_0044cd29:
                            if (iVar4 == 0) {
                              sVar2 = 0x84;
                            }
                            else {
                              pbVar3 = local_38;
                              pcVar6 = s_PAGEDOWN_004fb468;
                              do {
                                bVar1 = *pbVar3;
                                bVar8 = bVar1 < (byte)*pcVar6;
                                if (bVar1 != *pcVar6) {
LAB_0044cd5e:
                                  iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
                                  goto LAB_0044cd63;
                                }
                                if (bVar1 == 0) break;
                                bVar1 = pbVar3[1];
                                bVar8 = bVar1 < (byte)pcVar6[1];
                                if (bVar1 != pcVar6[1]) goto LAB_0044cd5e;
                                pbVar3 = pbVar3 + 2;
                                pcVar6 = pcVar6 + 2;
                              } while (bVar1 != 0);
                              iVar4 = 0;
LAB_0044cd63:
                              if (iVar4 == 0) {
                                sVar2 = 0x85;
                              }
                              else {
                                pbVar3 = local_38;
                                pcVar6 = s_INSERT_004fb460;
                                do {
                                  bVar1 = *pbVar3;
                                  bVar8 = bVar1 < (byte)*pcVar6;
                                  if (bVar1 != *pcVar6) {
LAB_0044cd98:
                                    iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
                                    goto LAB_0044cd9d;
                                  }
                                  if (bVar1 == 0) break;
                                  bVar1 = pbVar3[1];
                                  bVar8 = bVar1 < (byte)pcVar6[1];
                                  if (bVar1 != pcVar6[1]) goto LAB_0044cd98;
                                  pbVar3 = pbVar3 + 2;
                                  pcVar6 = pcVar6 + 2;
                                } while (bVar1 != 0);
                                iVar4 = 0;
LAB_0044cd9d:
                                if (iVar4 == 0) {
                                  sVar2 = 0x86;
                                }
                                else {
                                  pbVar3 = local_38;
                                  pcVar6 = s_DELETE_004fb458;
                                  do {
                                    bVar1 = *pbVar3;
                                    bVar8 = bVar1 < (byte)*pcVar6;
                                    if (bVar1 != *pcVar6) {
LAB_0044cdd2:
                                      iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
                                      goto LAB_0044cdd7;
                                    }
                                    if (bVar1 == 0) break;
                                    bVar1 = pbVar3[1];
                                    bVar8 = bVar1 < (byte)pcVar6[1];
                                    if (bVar1 != pcVar6[1]) goto LAB_0044cdd2;
                                    pbVar3 = pbVar3 + 2;
                                    pcVar6 = pcVar6 + 2;
                                  } while (bVar1 != 0);
                                  iVar4 = 0;
LAB_0044cdd7:
                                  if (iVar4 == 0) {
                                    sVar2 = 0x87;
                                  }
                                  else {
                                    pbVar3 = local_38;
                                    pbVar5 = &DAT_004fb450;
                                    do {
                                      bVar1 = *pbVar3;
                                      bVar8 = bVar1 < *pbVar5;
                                      if (bVar1 != *pbVar5) {
LAB_0044ce0c:
                                        iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
                                        goto LAB_0044ce11;
                                      }
                                      if (bVar1 == 0) break;
                                      bVar1 = pbVar3[1];
                                      bVar8 = bVar1 < pbVar5[1];
                                      if (bVar1 != pbVar5[1]) goto LAB_0044ce0c;
                                      pbVar3 = pbVar3 + 2;
                                      pbVar5 = pbVar5 + 2;
                                    } while (bVar1 != 0);
                                    iVar4 = 0;
LAB_0044ce11:
                                    if (iVar4 == 0) {
                                      sVar2 = 0x88;
                                    }
                                    else {
                                      pbVar3 = local_38;
                                      pbVar5 = &DAT_004fb44c;
                                      do {
                                        bVar1 = *pbVar3;
                                        bVar8 = bVar1 < *pbVar5;
                                        if (bVar1 != *pbVar5) {
LAB_0044ce46:
                                          iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
                                          goto LAB_0044ce4b;
                                        }
                                        if (bVar1 == 0) break;
                                        bVar1 = pbVar3[1];
                                        bVar8 = bVar1 < pbVar5[1];
                                        if (bVar1 != pbVar5[1]) goto LAB_0044ce46;
                                        pbVar3 = pbVar3 + 2;
                                        pbVar5 = pbVar5 + 2;
                                      } while (bVar1 != 0);
                                      iVar4 = 0;
LAB_0044ce4b:
                                      if (iVar4 == 0) {
                                        sVar2 = 0x89;
                                      }
                                      else {
                                        pbVar3 = local_38;
                                        pbVar5 = &DAT_004fb448;
                                        do {
                                          bVar1 = *pbVar3;
                                          bVar8 = bVar1 < *pbVar5;
                                          if (bVar1 != *pbVar5) {
LAB_0044ce80:
                                            iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
                                            goto LAB_0044ce85;
                                          }
                                          if (bVar1 == 0) break;
                                          bVar1 = pbVar3[1];
                                          bVar8 = bVar1 < pbVar5[1];
                                          if (bVar1 != pbVar5[1]) goto LAB_0044ce80;
                                          pbVar3 = pbVar3 + 2;
                                          pbVar5 = pbVar5 + 2;
                                        } while (bVar1 != 0);
                                        iVar4 = 0;
LAB_0044ce85:
                                        if (iVar4 == 0) {
                                          sVar2 = 0x8a;
                                        }
                                        else {
                                          pbVar3 = local_38;
                                          pbVar5 = &DAT_004fb444;
                                          do {
                                            bVar1 = *pbVar3;
                                            bVar8 = bVar1 < *pbVar5;
                                            if (bVar1 != *pbVar5) {
LAB_0044ceba:
                                              iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
                                              goto LAB_0044cebf;
                                            }
                                            if (bVar1 == 0) break;
                                            bVar1 = pbVar3[1];
                                            bVar8 = bVar1 < pbVar5[1];
                                            if (bVar1 != pbVar5[1]) goto LAB_0044ceba;
                                            pbVar3 = pbVar3 + 2;
                                            pbVar5 = pbVar5 + 2;
                                          } while (bVar1 != 0);
                                          iVar4 = 0;
LAB_0044cebf:
                                          if (iVar4 == 0) {
                                            sVar2 = 0x8b;
                                          }
                                          else {
                                            pbVar3 = local_38;
                                            pbVar5 = &DAT_004fb440;
                                            do {
                                              bVar1 = *pbVar3;
                                              bVar8 = bVar1 < *pbVar5;
                                              if (bVar1 != *pbVar5) {
LAB_0044cef4:
                                                iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
                                                goto LAB_0044cef9;
                                              }
                                              if (bVar1 == 0) break;
                                              bVar1 = pbVar3[1];
                                              bVar8 = bVar1 < pbVar5[1];
                                              if (bVar1 != pbVar5[1]) goto LAB_0044cef4;
                                              pbVar3 = pbVar3 + 2;
                                              pbVar5 = pbVar5 + 2;
                                            } while (bVar1 != 0);
                                            iVar4 = 0;
LAB_0044cef9:
                                            if (iVar4 == 0) {
                                              sVar2 = 0x8c;
                                            }
                                            else {
                                              pbVar3 = local_38;
                                              pbVar5 = &DAT_004fb43c;
                                              do {
                                                bVar1 = *pbVar3;
                                                bVar8 = bVar1 < *pbVar5;
                                                if (bVar1 != *pbVar5) {
LAB_0044cf2e:
                                                  iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
                                                  goto LAB_0044cf33;
                                                }
                                                if (bVar1 == 0) break;
                                                bVar1 = pbVar3[1];
                                                bVar8 = bVar1 < pbVar5[1];
                                                if (bVar1 != pbVar5[1]) goto LAB_0044cf2e;
                                                pbVar3 = pbVar3 + 2;
                                                pbVar5 = pbVar5 + 2;
                                              } while (bVar1 != 0);
                                              iVar4 = 0;
LAB_0044cf33:
                                              if (iVar4 == 0) {
                                                sVar2 = 0x8d;
                                              }
                                              else {
                                                pbVar3 = local_38;
                                                pbVar5 = &DAT_004fb438;
                                                do {
                                                  bVar1 = *pbVar3;
                                                  bVar8 = bVar1 < *pbVar5;
                                                  if (bVar1 != *pbVar5) {
LAB_0044cf68:
                                                    iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
                                                    goto LAB_0044cf6d;
                                                  }
                                                  if (bVar1 == 0) break;
                                                  bVar1 = pbVar3[1];
                                                  bVar8 = bVar1 < pbVar5[1];
                                                  if (bVar1 != pbVar5[1]) goto LAB_0044cf68;
                                                  pbVar3 = pbVar3 + 2;
                                                  pbVar5 = pbVar5 + 2;
                                                } while (bVar1 != 0);
                                                iVar4 = 0;
LAB_0044cf6d:
                                                if (iVar4 == 0) {
                                                  sVar2 = 0x8e;
                                                }
                                                else {
                                                  pbVar3 = local_38;
                                                  pbVar5 = &DAT_004fb434;
                                                  do {
                                                    bVar1 = *pbVar3;
                                                    bVar8 = bVar1 < *pbVar5;
                                                    if (bVar1 != *pbVar5) {
LAB_0044cfa2:
                                                      iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0)
                                                      ;
                                                      goto LAB_0044cfa7;
                                                    }
                                                    if (bVar1 == 0) break;
                                                    bVar1 = pbVar3[1];
                                                    bVar8 = bVar1 < pbVar5[1];
                                                    if (bVar1 != pbVar5[1]) goto LAB_0044cfa2;
                                                    pbVar3 = pbVar3 + 2;
                                                    pbVar5 = pbVar5 + 2;
                                                  } while (bVar1 != 0);
                                                  iVar4 = 0;
LAB_0044cfa7:
                                                  if (iVar4 == 0) {
                                                    sVar2 = 0x8f;
                                                  }
                                                  else {
                                                    pbVar3 = local_38;
                                                    pbVar5 = &DAT_004fb430;
                                                    do {
                                                      bVar1 = *pbVar3;
                                                      bVar8 = bVar1 < *pbVar5;
                                                      if (bVar1 != *pbVar5) {
LAB_0044cfdc:
                                                        iVar4 = (1 - (uint)bVar8) -
                                                                (uint)(bVar8 != 0);
                                                        goto LAB_0044cfe1;
                                                      }
                                                      if (bVar1 == 0) break;
                                                      bVar1 = pbVar3[1];
                                                      bVar8 = bVar1 < pbVar5[1];
                                                      if (bVar1 != pbVar5[1]) goto LAB_0044cfdc;
                                                      pbVar3 = pbVar3 + 2;
                                                      pbVar5 = pbVar5 + 2;
                                                    } while (bVar1 != 0);
                                                    iVar4 = 0;
LAB_0044cfe1:
                                                    if (iVar4 == 0) {
                                                      sVar2 = 0x90;
                                                    }
                                                    else {
                                                      pbVar3 = local_38;
                                                      pbVar5 = &DAT_004fb42c;
                                                      do {
                                                        bVar1 = *pbVar3;
                                                        bVar8 = bVar1 < *pbVar5;
                                                        if (bVar1 != *pbVar5) {
LAB_0044d016:
                                                          iVar4 = (1 - (uint)bVar8) -
                                                                  (uint)(bVar8 != 0);
                                                          goto LAB_0044d01b;
                                                        }
                                                        if (bVar1 == 0) break;
                                                        bVar1 = pbVar3[1];
                                                        bVar8 = bVar1 < pbVar5[1];
                                                        if (bVar1 != pbVar5[1]) goto LAB_0044d016;
                                                        pbVar3 = pbVar3 + 2;
                                                        pbVar5 = pbVar5 + 2;
                                                      } while (bVar1 != 0);
                                                      iVar4 = 0;
LAB_0044d01b:
                                                      if (iVar4 == 0) {
                                                        sVar2 = 0x91;
                                                      }
                                                      else {
                                                        pbVar3 = local_38;
                                                        pbVar5 = &DAT_004fb428;
                                                        do {
                                                          bVar1 = *pbVar3;
                                                          bVar8 = bVar1 < *pbVar5;
                                                          if (bVar1 != *pbVar5) {
LAB_0044d050:
                                                            iVar4 = (1 - (uint)bVar8) -
                                                                    (uint)(bVar8 != 0);
                                                            goto LAB_0044d055;
                                                          }
                                                          if (bVar1 == 0) break;
                                                          bVar1 = pbVar3[1];
                                                          bVar8 = bVar1 < pbVar5[1];
                                                          if (bVar1 != pbVar5[1]) goto LAB_0044d050;
                                                          pbVar3 = pbVar3 + 2;
                                                          pbVar5 = pbVar5 + 2;
                                                        } while (bVar1 != 0);
                                                        iVar4 = 0;
LAB_0044d055:
                                                        if (iVar4 == 0) {
                                                          sVar2 = 0x92;
                                                        }
                                                        else {
                                                          pbVar3 = local_38;
                                                          pbVar5 = &DAT_004fb424;
                                                          do {
                                                            bVar1 = *pbVar3;
                                                            bVar8 = bVar1 < *pbVar5;
                                                            if (bVar1 != *pbVar5) {
LAB_0044d08a:
                                                              iVar4 = (1 - (uint)bVar8) -
                                                                      (uint)(bVar8 != 0);
                                                              goto LAB_0044d08f;
                                                            }
                                                            if (bVar1 == 0) break;
                                                            bVar1 = pbVar3[1];
                                                            bVar8 = bVar1 < pbVar5[1];
                                                            if (bVar1 != pbVar5[1])
                                                            goto LAB_0044d08a;
                                                            pbVar3 = pbVar3 + 2;
                                                            pbVar5 = pbVar5 + 2;
                                                          } while (bVar1 != 0);
                                                          iVar4 = 0;
LAB_0044d08f:
                                                          if (iVar4 == 0) {
                                                            sVar2 = 0x93;
                                                          }
                                                          else {
                                                            pbVar3 = local_38;
                                                            pbVar5 = &DAT_004fb420;
                                                            do {
                                                              bVar1 = *pbVar3;
                                                              bVar8 = bVar1 < *pbVar5;
                                                              if (bVar1 != *pbVar5) {
LAB_0044d0c1:
                                                                iVar4 = (1 - (uint)bVar8) -
                                                                        (uint)(bVar8 != 0);
                                                                goto LAB_0044d0c6;
                                                              }
                                                              if (bVar1 == 0) break;
                                                              bVar1 = pbVar3[1];
                                                              bVar8 = bVar1 < pbVar5[1];
                                                              if (bVar1 != pbVar5[1])
                                                              goto LAB_0044d0c1;
                                                              pbVar3 = pbVar3 + 2;
                                                              pbVar5 = pbVar5 + 2;
                                                            } while (bVar1 != 0);
                                                            iVar4 = 0;
LAB_0044d0c6:
                                                            if (iVar4 == 0) {
                                                              sVar2 = 0x94;
                                                            }
                                                            else {
                                                              iVar4 = strncmp((char *)local_38,
                                                                              s_CTRL__004fb418,5);
                                                              if (iVar4 == 0) {
                                                                iVar4 = toupper((int)local_33);
                                                                sVar2 = (short)iVar4 + -0x40;
                                                              }
                                                              else {
                                                                iVar4 = -1;
                                                                pbVar3 = local_38;
                                                                do {
                                                                  if (iVar4 == 0) break;
                                                                  iVar4 = iVar4 + -1;
                                                                  bVar1 = *pbVar3;
                                                                  pbVar3 = pbVar3 + 1;
                                                                } while (bVar1 != 0);
                                                                if (iVar4 == -3) {
                                                                  sVar2 = (short)(char)local_38[0];
                                                                }
                                                              }
                                                            }
                                                          }
                                                        }
                                                      }
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        (&DAT_005683a0)[sVar7] = sVar2;
      }
      sVar7 = sVar7 + 1;
      sVar2 = FUN_004e00c0(local_24c,0x100);
    } while (sVar7 < 0x49);
  }
  local_8 = 0xffffffff;
  FUN_0044d151();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 0044d151 | FUN_0044d151 | decompiled */
void FUN_0044d151(void)

{
  FUN_004e0030();
  return;
}

/* 0044d160 | FUN_0044d160 | decompiled */
char FUN_0044d160(short param_1)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  bool bVar4;
  char cVar5;
  short sVar6;
  uint uVar7;
  
  sVar3 = DAT_00537ce8;
  sVar6 = 0;
  cVar5 = '\0';
  bVar4 = false;
  switch(param_1) {
  case 0x21:
    sVar6 = 0;
    cVar5 = '\x01';
    bVar4 = false;
    break;
  case 0x23:
    sVar6 = 2;
    cVar5 = '\x01';
    bVar4 = false;
    break;
  case 0x24:
    sVar6 = 3;
    cVar5 = '\x01';
    bVar4 = false;
    break;
  case 0x25:
    sVar6 = 4;
    cVar5 = '\x01';
    bVar4 = false;
    break;
  case 0x26:
    sVar6 = 6;
    cVar5 = '\x01';
    bVar4 = false;
    break;
  case 0x28:
    sVar6 = 8;
    cVar5 = '\x01';
    bVar4 = false;
    break;
  case 0x2a:
    sVar6 = 7;
    cVar5 = '\x01';
    bVar4 = false;
    break;
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
    bVar4 = true;
    sVar6 = param_1 + -0x31;
    cVar5 = '\x01';
    break;
  case 0x40:
    sVar6 = 1;
    bVar4 = false;
    cVar5 = '\x01';
    break;
  case 0x5e:
    sVar6 = 5;
    cVar5 = '\x01';
    bVar4 = false;
  }
  uVar7 = (uint)DAT_00537ce8;
  sVar2 = (&DAT_0056ea90)[uVar7 * 0x278];
  if (cVar5 != '\0') {
    if (bVar4) {
      psVar1 = &DAT_00561e2c + (int)sVar6 + uVar7 * 10;
      if (*psVar1 == 0) {
        return '\x01';
      }
      if (((&DAT_0054fe5e)[*psVar1 * 0xe] & 0x1e0) >> 5 != uVar7) {
        *psVar1 = 0;
        return '\x01';
      }
      if (sVar2 != 0) {
        FUN_004b9020(DAT_00537ce8);
      }
      FUN_004b9040(sVar3,*psVar1);
      return cVar5;
    }
    if (sVar2 == 0) {
      return '\x01';
    }
    (&DAT_00561e2c)[(int)sVar6 + uVar7 * 10] = sVar2;
  }
  return cVar5;
}

/* 0044d320 | FUN_0044d320 | decompiled */
void FUN_0044d320(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_0044eb70(param_1);
  if (cVar1 != '\0') {
    FUN_004d7980(0x51,FUN_0044d3a0,FUN_0044dc00,FUN_0044dd60,FUN_0044de70,&DAT_0044df10,0xffffffff,
                 0xffffffff,0xffffffff,0);
    FUN_004dd830(0x34,0,*(undefined2 *)(DAT_004fb4d0 + 0x86));
    FUN_0044df20(1);
    FUN_004d82a0();
    FUN_004d7f60();
    return;
  }
  return;
}

/* 0044d3a0 | FUN_0044d3a0 | decompiled */
uint FUN_0044d3a0(short *param_1)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined2 uVar8;
  int iVar6;
  int iVar7;
  short sVar9;
  undefined4 uVar10;
  uint uVar11;
  short sVar12;
  undefined2 uVar13;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  char *pcVar14;
  char *pcVar15;
  undefined4 *unaff_FS_OFFSET;
  char acStack_350 [256];
  char acStack_250 [400];
  char acStack_c0 [80];
  undefined1 auStack_70 [60];
  char *pcStack_34;
  undefined1 auStack_30 [31];
  char cStack_11;
  undefined4 uStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_10 = *unaff_FS_OFFSET;
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_0044d5ca;
  *unaff_FS_OFFSET = &uStack_10;
  uVar10 = 0;
  cStack_11 = '\0';
  uVar2 = (int)*param_1 - 3;
  switch(*param_1) {
  case 3:
    iVar6 = *(int *)(param_1 + 2);
    uVar2 = iVar6 - 2;
    sVar12 = (short)iVar6;
    uVar13 = (undefined2)((uint)iVar6 >> 0x10);
    uVar8 = (undefined2)((uint)DAT_004fb4d0 >> 0x10);
    switch(iVar6) {
    case 2:
      uVar2 = 0xffffffff;
      pcVar14 = DAT_004fb4d0 + 0x8a;
      do {
        pcVar15 = pcVar14;
        if (uVar2 == 0) break;
        uVar2 = uVar2 - 1;
        pcVar15 = pcVar14 + 1;
        cVar1 = *pcVar14;
        pcVar14 = pcVar15;
      } while (cVar1 != '\0');
      uVar2 = ~uVar2;
      pcVar14 = pcVar15 + -uVar2;
      pcVar15 = acStack_250;
      for (uVar11 = uVar2 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
        *(undefined4 *)pcVar15 = *(undefined4 *)pcVar14;
        pcVar14 = pcVar14 + 4;
        pcVar15 = pcVar15 + 4;
      }
      uVar10 = 0x18;
      for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
        *pcVar15 = *pcVar14;
        pcVar14 = pcVar14 + 1;
        pcVar15 = pcVar15 + 1;
      }
      pcVar14 = acStack_250;
      uVar3 = FUN_004def30(0x1c5,2);
      uVar4 = FUN_004def30(0x1c5,1);
      uVar5 = FUN_004def30(0x1c5,0);
      pcStack_34 = (char *)FUN_0045d5f0(uVar5,uVar4,uVar3,pcVar14,uVar10);
      uVar2 = 0;
      if (pcStack_34 != (char *)0x0) {
        uVar2 = 0xffffffff;
        pcVar14 = pcStack_34;
        do {
          pcVar15 = pcVar14;
          if (uVar2 == 0) break;
          uVar2 = uVar2 - 1;
          pcVar15 = pcVar14 + 1;
          cVar1 = *pcVar14;
          pcVar14 = pcVar15;
        } while (cVar1 != '\0');
        uVar2 = ~uVar2;
        pcVar14 = pcVar15 + -uVar2;
        pcVar15 = acStack_c0;
        for (uVar11 = uVar2 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
          *(undefined4 *)pcVar15 = *(undefined4 *)pcVar14;
          pcVar14 = pcVar14 + 4;
          pcVar15 = pcVar15 + 4;
        }
        for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
          *pcVar15 = *pcVar14;
          pcVar14 = pcVar14 + 1;
          pcVar15 = pcVar15 + 1;
        }
        FUN_0043a680(acStack_c0);
        sprintf(acStack_350,s_PGS__s_PGS_004fb574,acStack_c0);
        iVar6 = _stricmp(acStack_350,DAT_004fb4d0);
        if (iVar6 != 0) {
          cStack_11 = '\x01';
        }
        FUN_004dfb60();
        uVar2 = 0xffffffff;
        uStack_8 = 0;
        pcVar14 = acStack_350;
        do {
          pcVar15 = pcVar14;
          if (uVar2 == 0) break;
          uVar2 = uVar2 - 1;
          pcVar15 = pcVar14 + 1;
          cVar1 = *pcVar14;
          pcVar14 = pcVar15;
        } while (cVar1 != '\0');
        uVar2 = ~uVar2;
        pcVar14 = pcVar15 + -uVar2;
        pcVar15 = DAT_004fb4d0;
        for (uVar11 = uVar2 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
          *(undefined4 *)pcVar15 = *(undefined4 *)pcVar14;
          pcVar14 = pcVar14 + 4;
          pcVar15 = pcVar15 + 4;
        }
        for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
          *pcVar15 = *pcVar14;
          pcVar14 = pcVar14 + 1;
          pcVar15 = pcVar15 + 1;
        }
        uVar2 = 0xffffffff;
        pcVar14 = pcStack_34;
        do {
          pcVar15 = pcVar14;
          if (uVar2 == 0) break;
          uVar2 = uVar2 - 1;
          pcVar15 = pcVar14 + 1;
          cVar1 = *pcVar14;
          pcVar14 = pcVar15;
        } while (cVar1 != '\0');
        uVar2 = ~uVar2;
        pcVar14 = pcVar15 + -uVar2;
        pcVar15 = DAT_004fb4d0 + 0x8a;
        for (uVar11 = uVar2 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
          *(undefined4 *)pcVar15 = *(undefined4 *)pcVar14;
          pcVar14 = pcVar14 + 4;
          pcVar15 = pcVar15 + 4;
        }
        for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
          *pcVar15 = *pcVar14;
          pcVar14 = pcVar14 + 1;
          pcVar15 = pcVar15 + 1;
        }
        iVar6 = FUN_004dfbd0(DAT_004fb4d0,2,0);
        if (iVar6 != 0) {
          FUN_004dfd70(DAT_004fb4d0 + 0x7c,0xe4);
          FUN_004dfdc0();
        }
        uStack_8 = 0xffffffff;
        FUN_0044d5d4();
        uVar2 = FUN_004d7d70();
        if (cStack_11 != '\0') {
          uVar2 = FUN_004b60d0(pcStack_34);
        }
      }
      break;
    case 3:
      uVar2 = FUN_004d7d70();
      break;
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
    case 0x39:
    case 0x3a:
    case 0x3b:
    case 0x3c:
      uVar2 = CONCAT22(uVar13,sVar12 + -0x35);
      if (((short)(sVar12 + -0x35) == 7) && (*(short *)(DAT_004fb4d0 + 0x5e) < 0)) {
        uVar2 = CONCAT22(uVar13,6);
      }
      if (((short)uVar2 == 6) && (*(short *)(DAT_004fb4d0 + 0x5c) < 0)) {
        uVar2 = CONCAT22((short)(uVar2 >> 0x10),5);
      }
      if (((short)uVar2 == 5) && (*(short *)(DAT_004fb4d0 + 0x5a) < 0)) {
        uVar2 = CONCAT22((short)(uVar2 >> 0x10),4);
      }
      if (((short)uVar2 == 4) && (*(short *)(DAT_004fb4d0 + 0x58) < 0)) {
        uVar2 = CONCAT22((short)(uVar2 >> 0x10),3);
      }
      if (((short)uVar2 == 3) && (*(short *)(DAT_004fb4d0 + 0x56) < 0)) {
        uVar2 = CONCAT22((short)(uVar2 >> 0x10),2);
      }
      if (((short)uVar2 == 2) && (*(short *)(DAT_004fb4d0 + 0x54) < 0)) {
        uVar2 = CONCAT22((short)(uVar2 >> 0x10),1);
      }
      if (((short)uVar2 == 1) && (*(short *)(DAT_004fb4d0 + 0x52) < 0)) {
        uVar2 = uVar2 & 0xffff0000;
      }
      sVar12 = (short)uVar2;
      if ((6 < sVar12) || (*(short *)(DAT_004fb4d0 + sVar12 * 2 + 0x54) < 0)) {
        uVar10 = 1;
      }
      iVar6 = (int)sVar12;
      uVar2 = FUN_004027b0(*(undefined4 *)(DAT_004fb4d0 + 0x40),
                           CONCAT22(uVar8,*(undefined2 *)(DAT_004fb4d0 + 0x4c)),uVar10,
                           (&DAT_004fb4d8)[iVar6],
                           CONCAT22((short)(uVar2 >> 0x10),(&DAT_004fb4e8)[iVar6]),0,1,
                           DAT_004fb4d0 + iVar6 * 2 + 0x52,DAT_004fb4d0 + iVar6 * 9 + 0xaa,1,uVar2);
      break;
    case 0x3d:
    case 0x3e:
    case 0x3f:
      uVar2 = CONCAT22(uVar13,sVar12 + -0x3d);
      if (((short)(sVar12 + -0x3d) == 2) && (*(short *)(DAT_004fb4d0 + 0x6c) < 0)) {
        uVar2 = CONCAT22(uVar13,1);
      }
      if (((short)uVar2 == 1) && (*(short *)(DAT_004fb4d0 + 0x6a) < 0)) {
        uVar2 = uVar2 & 0xffff0000;
      }
      sVar12 = (short)uVar2;
      if ((1 < sVar12) || (*(short *)(DAT_004fb4d0 + sVar12 * 2 + 0x6c) < 0)) {
        uVar10 = 1;
      }
      iVar6 = (int)sVar12;
      uVar13 = (undefined2)(uVar2 >> 0x10);
      uVar8 = (undefined2)((uint)(DAT_004fb4d0 + iVar6 * 2 + 0x6a) >> 0x10);
      uVar2 = FUN_004027b0(*(undefined4 *)(DAT_004fb4d0 + 0x40),
                           CONCAT22(uVar8,*(undefined2 *)(DAT_004fb4d0 + 0x4c)),uVar10,
                           CONCAT22(uVar13,(&DAT_004fb4f8)[iVar6]),
                           CONCAT22(uVar8,(&DAT_004fb500)[iVar6]),(&DAT_004fb508)[iVar6],
                           CONCAT22(uVar13,(&DAT_004fb510)[iVar6]),DAT_004fb4d0 + iVar6 * 2 + 0x6a,
                           DAT_004fb4d0 + iVar6 * 9 + 0x116,2,uVar2);
      break;
    case 0x40:
    case 0x41:
    case 0x42:
    case 0x43:
      uVar2 = CONCAT22(uVar13,sVar12 + -0x40);
      if (((short)(sVar12 + -0x40) == 3) && (*(short *)(DAT_004fb4d0 + 0x66) < 0)) {
        uVar2 = CONCAT22(uVar13,2);
      }
      if (((short)uVar2 == 2) && (*(short *)(DAT_004fb4d0 + 100) < 0)) {
        uVar2 = CONCAT22((short)(uVar2 >> 0x10),1);
      }
      if (((short)uVar2 == 1) && (*(short *)(DAT_004fb4d0 + 0x62) < 0)) {
        uVar2 = uVar2 & 0xffff0000;
      }
      sVar12 = (short)uVar2;
      if ((2 < sVar12) || (*(short *)(DAT_004fb4d0 + sVar12 * 2 + 100) < 0)) {
        uVar10 = 1;
      }
      iVar6 = (int)sVar12;
      uVar13 = (undefined2)(uVar2 >> 0x10);
      uVar8 = (undefined2)((uint)(DAT_004fb4d0 + iVar6 * 2 + 0x62) >> 0x10);
      uVar2 = FUN_004027b0(*(undefined4 *)(DAT_004fb4d0 + 0x40),
                           CONCAT22(uVar8,*(undefined2 *)(DAT_004fb4d0 + 0x4c)),uVar10,
                           CONCAT22(uVar13,(&DAT_004fb518)[iVar6]),
                           CONCAT22(uVar8,(&DAT_004fb520)[iVar6]),(&DAT_004fb528)[iVar6],
                           CONCAT22(uVar13,(&DAT_004fb530)[iVar6]),DAT_004fb4d0 + iVar6 * 2 + 0x62,
                           DAT_004fb4d0 + iVar6 * 9 + 0xf2,3,uVar2);
      break;
    case 0x44:
      uVar2 = FUN_004027b0(*(undefined4 *)(DAT_004fb4d0 + 0x48),
                           CONCAT22(uVar13,*(undefined2 *)(DAT_004fb4d0 + 0x4e)),0,1,1,0,1,
                           DAT_004fb4d0 + (short)(sVar12 + -0x44) * 2 + 0x70,
                           DAT_004fb4d0 + (short)(sVar12 + -0x44) * 9 + 0x131,0xffffffff,0xffffffff)
      ;
      break;
    case 0x45:
    case 0x46:
    case 0x47:
    case 0x48:
      iVar7 = (int)(short)(sVar12 + -0x45);
      iVar6 = iVar7 * 2;
      uVar2 = FUN_004027b0(*(undefined4 *)(DAT_004fb4d0 + 0x44),
                           CONCAT22(uVar8,*(undefined2 *)(DAT_004fb4d0 + 0x50)),0,
                           CONCAT22((short)((uint)iVar6 >> 0x10),
                                    *(undefined2 *)(&DAT_004fb538 + iVar6)),
                           CONCAT22(uVar13,(&DAT_004fb540)[iVar7]),0,1,DAT_004fb4d0 + iVar6 + 0x72,
                           DAT_004fb4d0 + iVar7 * 9 + 0x13a,5,CONCAT22(uVar13,sVar12 + -0x45));
      break;
    case 0x49:
      uVar2 = FUN_0044f970();
    }
    break;
  case 5:
    if (*(int *)(param_1 + 2) == 0x13) {
      uVar2 = FUN_004dd650();
    }
    break;
  case 8:
    uVar2 = *(int *)(param_1 + 2) - 0x22;
    switch(*(int *)(param_1 + 2)) {
    case 0x22:
      *(short *)(DAT_004fb4d0 + 0x7c) = (short)*(undefined4 *)(param_1 + 4) + 4;
      break;
    default:
      goto switchD_0044d3e0_caseD_4;
    case 0x29:
      *(undefined4 *)(DAT_004fb4d0 + 0x80) = *(undefined4 *)(param_1 + 4);
      break;
    case 0x33:
      *(short *)(DAT_004fb4d0 + 0x86) = (short)*(undefined4 *)(param_1 + 4);
      if (*(short *)(DAT_004fb4d0 + 0x86) < *(short *)(DAT_004fb4d0 + 0x88)) {
        *(short *)(DAT_004fb4d0 + 0x88) = *(short *)(DAT_004fb4d0 + 0x86);
      }
      FUN_004dd830(0x34,0,CONCAT22((short)((uint)DAT_004fb4d0 >> 0x10),
                                   *(undefined2 *)(DAT_004fb4d0 + 0x86)));
      uVar8 = extraout_var;
LAB_0044daf0:
      FUN_004dd880(0x34,CONCAT22(uVar8,*(undefined2 *)(DAT_004fb4d0 + 0x88)));
      break;
    case 0x34:
      *(short *)(DAT_004fb4d0 + 0x88) = (short)*(undefined4 *)(param_1 + 4);
    }
    goto LAB_0044db08;
  case 0xe:
    FUN_004d83d0(*(undefined4 *)(param_1 + 2));
    FUN_004d9c80(auStack_30,auStack_70);
    uVar2 = FUN_004c7a10(auStack_30,auStack_70,*(undefined4 *)(param_1 + 6),
                         *(undefined4 *)(param_1 + 8));
    break;
  case 0x11:
    uVar2 = *(uint *)(param_1 + 2);
    if (uVar2 == 0x23) {
      DAT_004fb4d0[0x7e] = (char)param_1[4];
    }
    else {
      if (uVar2 != 0x24) break;
      DAT_004fb4d0[0x7f] = (char)param_1[4];
    }
    goto LAB_0044db08;
  case 0x12:
    iVar6 = *(int *)(param_1 + 2);
    if ((iVar6 < 0x2a) || (0x2d < iVar6)) break;
    sVar9 = (short)iVar6 + -0x2a;
    sVar12 = *(short *)(DAT_004fb4d0 + 0x84);
    *(short *)(DAT_004fb4d0 + 0x84) = sVar9;
    if (sVar9 == 0) {
      pcVar14 = DAT_004fb4d0;
      pcVar14[0x86] = '\0';
      pcVar14[0x87] = '\0';
      pcVar14 = DAT_004fb4d0;
      pcVar14[0x88] = '\0';
      pcVar14[0x89] = '\0';
    }
    else if (sVar12 == 0) {
      FUN_004dd830(0x33,0,0x1e);
      FUN_004dd830(0x34,0,0x1e);
      pcVar14 = DAT_004fb4d0;
      pcVar14[0x86] = '\x05';
      pcVar14[0x87] = '\0';
      pcVar14 = DAT_004fb4d0;
      pcVar14[0x88] = '\0';
      pcVar14[0x89] = '\0';
      FUN_004dd880(0x33,CONCAT22((short)((uint)DAT_004fb4d0 >> 0x10),
                                 *(undefined2 *)(DAT_004fb4d0 + 0x86)));
      uVar8 = extraout_var_00;
      goto LAB_0044daf0;
    }
LAB_0044db08:
    FUN_0044df20(0);
    uVar2 = FUN_004d82a0();
  }
switchD_0044d3e0_caseD_4:
  *unaff_FS_OFFSET = uStack_10;
  return uVar2 & 0xffff0000;
}

/* 0044d5d4 | FUN_0044d5d4 | decompiled */
void FUN_0044d5d4(void)

{
  FUN_004dfb90();
  return;
}

/* 0044dc00 | FUN_0044dc00 | decompiled */
void FUN_0044dc00(void)

{
  int iVar1;
  short sVar2;
  undefined4 uVar3;
  
  sVar2 = 0;
  FUN_004dcec0(0x49,0);
  do {
    iVar1 = (int)sVar2;
    sVar2 = sVar2 + 1;
    FUN_004dcec0(iVar1 + 0x35,0);
  } while (sVar2 < 8);
  sVar2 = 0;
  do {
    iVar1 = (int)sVar2;
    sVar2 = sVar2 + 1;
    FUN_004dcec0(iVar1 + 0x3d,0);
  } while (sVar2 < 3);
  sVar2 = 0;
  do {
    iVar1 = (int)sVar2;
    sVar2 = sVar2 + 1;
    FUN_004dcec0(iVar1 + 0x40,0);
  } while (sVar2 < 4);
  sVar2 = 0;
  do {
    iVar1 = (int)sVar2;
    sVar2 = sVar2 + 1;
    FUN_004dcec0(iVar1 + 0x44,0);
  } while (sVar2 < 1);
  sVar2 = 0;
  do {
    iVar1 = (int)sVar2;
    sVar2 = sVar2 + 1;
    FUN_004dcec0(iVar1 + 0x45,0);
  } while (sVar2 < 4);
  if (*(short *)(DAT_004fb4d0 + 0x84) == 0) {
    FUN_004dd8e0();
    FUN_004dd8e0(0x34);
  }
  else {
    FUN_004dd8c0(0x33);
    FUN_004dd8c0(0x34);
  }
  FUN_004dd8c0(0x22);
  FUN_004dd8c0(0x29);
  FUN_004dcec0(0x23,0);
  FUN_004dcec0(0x24,0);
  FUN_004dcec0(0x2a,0);
  FUN_004dcec0(0x2b,0);
  FUN_004dcec0(0x2c,0);
  FUN_004dcec0(0x2d,0);
  sVar2 = FUN_0044e730();
  if (DAT_00569516 < sVar2) {
    uVar3 = 2;
  }
  else {
    uVar3 = 0;
  }
  FUN_004dcec0(2,uVar3);
  FUN_004dcec0(3,0);
  FUN_004d7f60();
  return;
}

/* 0044dd60 | FUN_0044dd60 | decompiled */
void FUN_0044dd60(undefined4 param_1,undefined4 param_2)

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

/* 0044de70 | FUN_0044de70 | decompiled */
void FUN_0044de70(short param_1)

{
  if (param_1 == 2) {
    FUN_004d7f00();
    return;
  }
  if (param_1 != 4) {
    if (param_1 != 6) {
      return;
    }
    FUN_0044df20(0);
    FUN_004d82a0();
    FUN_004d7f60();
    return;
  }
  if (DAT_004fb4d0 != 0) {
    if (*(int *)(DAT_004fb4d0 + 0x40) != 0) {
      FUN_004df010(*(int *)(DAT_004fb4d0 + 0x40));
    }
    if (*(int *)(DAT_004fb4d0 + 0x44) != 0) {
      FUN_004df010(*(int *)(DAT_004fb4d0 + 0x44));
    }
    if (*(int *)(DAT_004fb4d0 + 0x48) != 0) {
      FUN_004df010(*(int *)(DAT_004fb4d0 + 0x48));
    }
    FUN_004df010(DAT_004fb4d0);
    DAT_004fb4d0 = 0;
    return;
  }
  return;
}

/* 0044df20 | FUN_0044df20 | decompiled */
void FUN_0044df20(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  short sVar5;
  short sVar6;
  int iVar7;
  uint uVar8;
  ushort uVar9;
  short sVar10;
  int iVar11;
  undefined4 uVar12;
  
  if (param_1 != 0) {
    FUN_004dd880(0x22,CONCAT22((short)((uint)DAT_004fb4d0 >> 0x10),
                               *(short *)(DAT_004fb4d0 + 0x7c) + -4));
    FUN_004dd880(0x29,*(undefined4 *)(DAT_004fb4d0 + 0x80));
    FUN_004dd020(*(short *)(DAT_004fb4d0 + 0x84) + 0x2a);
    FUN_004dd000(0x23,(int)*(char *)(DAT_004fb4d0 + 0x7e));
    FUN_004dd000(0x24,(int)*(char *)(DAT_004fb4d0 + 0x7f));
    FUN_004dd880(0x33,CONCAT22(extraout_var,*(undefined2 *)(DAT_004fb4d0 + 0x86)));
    FUN_004dd880(0x34,CONCAT22(extraout_var_00,*(undefined2 *)(DAT_004fb4d0 + 0x88)));
  }
  sVar6 = 0;
  do {
    iVar11 = (int)sVar6;
    sVar5 = *(short *)(DAT_004fb4d0 + 0x52 + iVar11 * 2);
    if (sVar5 < 0) {
      FUN_004dd260(iVar11 + 6,&DAT_004fb5b4,iVar11 + 1);
    }
    else {
      iVar3 = *(int *)(DAT_004fb4d0 + 0x40) + sVar5 * 0x30;
      iVar7 = ((int)(short)(&DAT_004fb4d8)[iVar11] * (int)*(short *)(iVar3 + 0x2a)) /
              (int)(short)(&DAT_004fb4e8)[iVar11];
      if (iVar7 < 2) {
        iVar7 = 1;
      }
      sVar5 = (short)iVar7;
      if ((DAT_00569518 != '\0') && (*(char *)(iVar3 + 0x2e) != '\0')) {
        sVar5 = sVar5 + sVar5 / 2;
      }
      cVar1 = FUN_0044f7a0(iVar11 * 9 + DAT_004fb4d0 + 0xaa,1,sVar6,1);
      FUN_004dd260(iVar11 + 6,s__d___s___d__004fb5a8,iVar11 + 1,
                   *(short *)(DAT_004fb4d0 + 0x46 + (iVar11 + 6) * 2) * 0x30 +
                   *(int *)(DAT_004fb4d0 + 0x40) + 9,(int)(short)(cVar1 * 100 + sVar5));
    }
    sVar6 = sVar6 + 1;
  } while (sVar6 < 8);
  sVar6 = 0;
  uVar8 = iVar11 + 6U & 0xffff0000;
  do {
    sVar10 = (short)uVar8;
    iVar11 = (int)sVar10;
    sVar5 = *(short *)(DAT_004fb4d0 + 0x6a + iVar11 * 2);
    if (sVar5 < 0) {
      if (*(short *)(DAT_004fb4d0 + 0x6a) < 0) {
LAB_0044e16a:
        FUN_004dd260(iVar11 + 0x11,&DAT_004fb5b4,iVar11 + 1);
      }
      else if (sVar10 == 1) {
        sVar5 = sVar6;
        if (sVar6 < 0x1a) {
          sVar5 = 0x19;
        }
        iVar11 = (int)sVar5;
        uVar12 = 2;
        uVar2 = FUN_004def30(0x1c4,0);
        FUN_004dd260(0x12,uVar2,uVar12,iVar11);
      }
      else {
        if ((*(short *)(DAT_004fb4d0 + 0x6a) < 0) || (sVar10 != 2)) goto LAB_0044e16a;
        sVar5 = sVar6;
        if (sVar6 < 0x1a) {
          sVar5 = 0x19;
        }
        iVar11 = (int)sVar5;
        uVar12 = 3;
        uVar2 = FUN_004def30(0x1c4,0);
        FUN_004dd260(0x13,uVar2,uVar12,iVar11);
      }
    }
    else {
      iVar3 = sVar5 * 0x30 + *(int *)(DAT_004fb4d0 + 0x40);
      iVar7 = ((int)(short)(&DAT_004fb4f8)[iVar11] * (int)*(short *)(iVar3 + 0x2a)) /
              (int)(short)(&DAT_004fb500)[iVar11];
      if (iVar7 < 2) {
        iVar7 = 1;
      }
      sVar6 = (short)iVar7;
      if ((short)(&DAT_004fb508)[iVar11] <= sVar6) {
        sVar6 = (&DAT_004fb510)[iVar11] * sVar6;
      }
      if (DAT_00569518 != '\0') {
        if ((sVar10 == 1) && (2 < *(short *)(iVar3 + 0x2c))) {
          sVar6 = sVar6 * 9;
        }
        else if ((sVar10 == 0) && (1 < *(short *)(iVar3 + 0x2c))) {
          sVar6 = sVar6 * 6;
        }
        else if ((sVar10 == 2) && (3 < *(short *)(iVar3 + 0x2c))) {
          sVar6 = sVar6 * 0xc;
        }
        if (*(char *)(iVar3 + 0x2e) != '\0') {
          sVar6 = sVar6 + 1000;
        }
      }
      cVar1 = FUN_0044f7a0(iVar11 * 9 + DAT_004fb4d0 + 0x116,2,uVar8,1);
      sVar6 = sVar6 + cVar1 * 100;
      FUN_004dd260(iVar11 + 0x11,s__d___s___d__004fb5a8,iVar11 + 1,
                   *(short *)(DAT_004fb4d0 + 0x6a + iVar11 * 2) * 0x30 +
                   *(int *)(DAT_004fb4d0 + 0x40) + 9,(int)sVar6);
    }
    uVar9 = (ushort)(uVar8 >> 0x10);
    uVar8 = CONCAT22(uVar9,sVar10 + 1);
  } while ((short)(sVar10 + 1) < 3);
  sVar6 = 0;
  iVar11 = (uint)uVar9 << 0x10;
  do {
    sVar10 = (short)iVar11;
    iVar7 = (int)sVar10;
    sVar5 = *(short *)(DAT_004fb4d0 + 0x62 + iVar7 * 2);
    if (sVar5 < 0) {
      sVar5 = *(short *)(DAT_004fb4d0 + 0x62);
      if (sVar5 < 0) {
LAB_0044e329:
        if ((sVar5 < 0) || (sVar10 != 3)) {
LAB_0044e36b:
          FUN_004dd260(iVar7 + 0x15,&DAT_004fb5b4,iVar7 + 1);
        }
        else {
          sVar5 = sVar6;
          if (sVar6 < 0x33) {
            sVar5 = 0x32;
          }
          iVar3 = (int)sVar5;
          uVar12 = 4;
          uVar2 = FUN_004def30(0x1c4,0);
          FUN_004dd260(0x18,uVar2,uVar12,iVar3);
        }
      }
      else if (sVar10 == 1) {
        sVar5 = sVar6;
        if (sVar6 < 0x33) {
          sVar5 = 0x32;
        }
        iVar3 = (int)sVar5;
        uVar12 = 2;
        uVar2 = FUN_004def30(0x1c4,0);
        FUN_004dd260(0x16,uVar2,uVar12,iVar3);
      }
      else {
        if (sVar5 < 0) goto LAB_0044e36b;
        if (sVar10 != 2) goto LAB_0044e329;
        sVar5 = sVar6;
        if (sVar6 < 0x33) {
          sVar5 = 0x32;
        }
        iVar3 = (int)sVar5;
        uVar12 = 3;
        uVar2 = FUN_004def30(0x1c4,0);
        FUN_004dd260(0x17,uVar2,uVar12,iVar3);
      }
    }
    else {
      iVar3 = ((int)*(short *)(*(int *)(DAT_004fb4d0 + 0x40) + 0x2a + sVar5 * 0x30) *
              (int)(short)(&DAT_004fb518)[iVar7]) / (int)(short)(&DAT_004fb520)[iVar7];
      if (iVar3 < 2) {
        iVar3 = 1;
      }
      sVar6 = (short)iVar3;
      if ((short)(&DAT_004fb528)[iVar7] <= sVar6) {
        sVar6 = (&DAT_004fb530)[iVar7] * sVar6;
      }
      cVar1 = FUN_0044f7a0(iVar7 * 9 + DAT_004fb4d0 + 0xf2,3,iVar11,1);
      sVar6 = sVar6 + cVar1 * 100;
      if (DAT_00569518 != '\0') {
        if ((sVar10 == 1) &&
           (4 < *(short *)(*(short *)(DAT_004fb4d0 + 100) * 0x30 + 0x2c +
                          *(int *)(DAT_004fb4d0 + 0x40)))) {
          sVar6 = sVar6 * 5;
        }
        else if ((sVar10 == 0) &&
                (3 < *(short *)(*(short *)(DAT_004fb4d0 + 0x62) * 0x30 + 0x2c +
                               *(int *)(DAT_004fb4d0 + 0x40)))) {
          sVar6 = sVar6 * 3;
        }
        if ((sVar10 < 2) &&
           (*(char *)(*(short *)(DAT_004fb4d0 + 0x62 + iVar7 * 2) * 0x30 + 0x2e +
                     *(int *)(DAT_004fb4d0 + 0x40)) != '\0')) {
          sVar6 = sVar6 + 1000;
        }
        if ((sVar10 == 2) &&
           (*(char *)(*(short *)(DAT_004fb4d0 + 0x66) * 0x30 + 0x2e + *(int *)(DAT_004fb4d0 + 0x40))
            != '\0')) {
          sVar6 = sVar6 + 0x15e;
        }
      }
      FUN_004dd260(iVar7 + 0x15,s__d___s___d__004fb5a8,iVar7 + 1,
                   *(short *)(DAT_004fb4d0 + 0x38 + (iVar7 + 0x15) * 2) * 0x30 +
                   *(int *)(DAT_004fb4d0 + 0x40) + 9,(int)sVar6);
    }
    iVar11 = CONCAT22((short)((uint)iVar11 >> 0x10),sVar10 + 1);
    if (3 < (short)(sVar10 + 1)) {
      uVar8 = iVar7 + 0x15U & 0xffff0000;
      do {
        iVar11 = (int)(short)uVar8;
        sVar6 = *(short *)(DAT_004fb4d0 + 0x70 + iVar11 * 2);
        if (sVar6 < 0) {
          FUN_004dd260(iVar11 + 0x1a,&DAT_004fb5b4,iVar11 + 1);
        }
        else {
          iVar7 = *(int *)(DAT_004fb4d0 + 0x48) + sVar6 * 0x30;
          sVar6 = *(short *)(iVar7 + 0x2a);
          if (sVar6 < 2) {
            sVar6 = 1;
          }
          FUN_004dd260(iVar11 + 0x1a,s__d___s___d__004fb5a8,iVar11 + 1,iVar7 + 9,(int)sVar6);
        }
        uVar9 = (ushort)(uVar8 >> 0x10);
        sVar6 = (short)uVar8 + 1;
        uVar8 = CONCAT22(uVar9,sVar6);
      } while (sVar6 < 1);
      iVar11 = (uint)uVar9 << 0x10;
      do {
        iVar3 = (int)(short)iVar11;
        iVar7 = iVar3 * 2;
        sVar6 = *(short *)(DAT_004fb4d0 + 0x72 + iVar7);
        if (sVar6 < 0) {
          FUN_004dd260(iVar3 + 0x1c,&DAT_004fb5b4,iVar3 + 1);
        }
        else {
          iVar4 = ((int)*(short *)(sVar6 * 0x30 + 0x2a + *(int *)(DAT_004fb4d0 + 0x44)) *
                  (int)*(short *)(&DAT_004fb538 + iVar7)) / (int)(short)(&DAT_004fb540)[iVar3];
          if (iVar4 < 2) {
            iVar4 = 1;
          }
          cVar1 = FUN_0044f7a0(iVar3 * 9 + DAT_004fb4d0 + 0x13a,5,iVar11,1);
          FUN_004dd260(iVar3 + 0x1c,s__d___s___d__004fb5a8,iVar3 + 1,
                       *(short *)(DAT_004fb4d0 + 0x72 + iVar7) * 0x30 +
                       *(int *)(DAT_004fb4d0 + 0x44) + 9,(int)(short)(cVar1 * 100 + (short)iVar4));
        }
        sVar6 = (short)iVar11 + 1;
        iVar11 = CONCAT22((short)((uint)iVar11 >> 0x10),sVar6);
      } while (sVar6 < 4);
      FUN_004dd260(0x21,s__d___d__004fb59c,(int)*(short *)(DAT_004fb4d0 + 0x7c),
                   (int)*(short *)(&DAT_004fb548 + *(short *)(DAT_004fb4d0 + 0x7c) * 2));
      FUN_004dd260(0x28,s__ld___ld__004fb590,*(undefined4 *)(DAT_004fb4d0 + 0x80),
                   *(undefined4 *)(DAT_004fb4d0 + 0x80));
      FUN_004dd260(0x2e,&DAT_004fb588,(int)u___P__004fb560[*(short *)(DAT_004fb4d0 + 0x84)]);
      if (*(char *)(DAT_004fb4d0 + 0x7e) == '\0') {
        uVar2 = 0;
      }
      else {
        uVar2 = 0x23;
      }
      FUN_004dd260(0x25,&DAT_004fb588,uVar2);
      if (*(char *)(DAT_004fb4d0 + 0x7f) == '\0') {
        uVar2 = 0;
      }
      else {
        uVar2 = 0x14;
      }
      FUN_004dd260(0x26,&DAT_004fb588,uVar2);
      FUN_004dd260(0x31,s__d___d__004fb59c,(int)*(short *)(DAT_004fb4d0 + 0x86),
                   *(short *)(DAT_004fb4d0 + 0x86) * 10);
      FUN_004dd260(0x32,s__d___d__004fb59c,(int)*(short *)(DAT_004fb4d0 + 0x88),
                   *(short *)(DAT_004fb4d0 + 0x88) * 2);
      sVar6 = FUN_0044e730((int)DAT_00569516);
      FUN_004dd260(0x10,s__d____d_004fb580,(int)sVar6);
      return;
    }
  } while( true );
}

/* 0044e730 | FUN_0044e730 | decompiled */
int FUN_0044e730(void)

{
  int iVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  short sVar6;
  int iVar7;
  uint unaff_ESI;
  uint uVar8;
  undefined2 uVar9;
  short sVar10;
  uint unaff_EDI;
  ushort uVar11;
  
  uVar8 = unaff_ESI & 0xffff0000;
  uVar4 = unaff_EDI & 0xffff0000;
  do {
    iVar5 = (int)(short)uVar4;
    sVar6 = *(short *)(DAT_004fb4d0 + 0x52 + iVar5 * 2);
    if (-1 < sVar6) {
      iVar7 = *(int *)(DAT_004fb4d0 + 0x40) + sVar6 * 0x30;
      iVar3 = ((int)(short)(&DAT_004fb4d8)[iVar5] * (int)*(short *)(iVar7 + 0x2a)) /
              (int)(short)(&DAT_004fb4e8)[iVar5];
      if (iVar3 < 2) {
        iVar3 = 1;
      }
      sVar6 = (short)iVar3;
      if ((DAT_00569518 != '\0') && (*(char *)(iVar7 + 0x2e) != '\0')) {
        sVar6 = sVar6 + sVar6 / 2;
      }
      cVar2 = FUN_0044f7a0(iVar5 * 9 + DAT_004fb4d0 + 0xaa,1,uVar4,1);
      uVar8 = CONCAT22((short)(uVar8 >> 0x10),(short)uVar8 + cVar2 * 100 + sVar6);
    }
    uVar11 = (ushort)(uVar4 >> 0x10);
    sVar6 = (short)uVar4 + 1;
    uVar4 = CONCAT22(uVar11,sVar6);
  } while (sVar6 < 8);
  uVar4 = 0;
  iVar5 = (uint)uVar11 << 0x10;
  do {
    sVar10 = (short)iVar5;
    iVar3 = (int)sVar10;
    sVar6 = *(short *)(DAT_004fb4d0 + 0x6a + iVar3 * 2);
    uVar9 = (undefined2)(uVar8 >> 0x10);
    if (sVar6 < 0) {
      sVar6 = (short)uVar4;
      if (((sVar10 == 1) && (-1 < *(short *)(DAT_004fb4d0 + 0x6a))) ||
         ((sVar10 == 2 && (-1 < *(short *)(DAT_004fb4d0 + 0x6a))))) {
        if (sVar6 < 0x1a) {
          sVar6 = 0x19;
        }
        uVar8 = CONCAT22(uVar9,(short)uVar8 + sVar6);
      }
    }
    else {
      iVar1 = sVar6 * 0x30;
      iVar7 = *(int *)(DAT_004fb4d0 + 0x40) + iVar1;
      uVar4 = ((int)(short)(&DAT_004fb4f8)[iVar3] *
              (int)*(short *)(*(int *)(DAT_004fb4d0 + 0x40) + 0x2a + iVar1)) /
              (int)(short)(&DAT_004fb500)[iVar3];
      if ((int)uVar4 < 2) {
        uVar4 = 1;
      }
      if ((short)(&DAT_004fb508)[iVar3] <= (short)uVar4) {
        uVar4 = (uint)(ushort)((&DAT_004fb510)[iVar3] * (short)uVar4);
      }
      if (DAT_00569518 != '\0') {
        sVar6 = (short)uVar4;
        if ((sVar10 == 1) && (2 < *(short *)(iVar7 + 0x2c))) {
          uVar4 = (uint)(ushort)(sVar6 * 9);
        }
        else if ((sVar10 == 0) && (1 < *(short *)(iVar7 + 0x2c))) {
          uVar4 = (uint)(ushort)(sVar6 * 6);
        }
        else if ((sVar10 == 2) && (3 < *(short *)(iVar7 + 0x2c))) {
          uVar4 = (uint)(ushort)(sVar6 * 0xc);
        }
        if (*(char *)(iVar7 + 0x2e) != '\0') {
          uVar4 = (uint)(ushort)((short)uVar4 + 1000);
        }
      }
      uVar8 = CONCAT22(uVar9,(short)uVar8 + (short)uVar4);
    }
    uVar11 = (ushort)((uint)iVar5 >> 0x10);
    cVar2 = FUN_0044f7a0(iVar3 * 9 + DAT_004fb4d0 + 0x116,2,iVar5,1);
    uVar8 = CONCAT22((short)(uVar8 >> 0x10),(short)uVar8 + cVar2 * 100);
    iVar5 = CONCAT22(uVar11,sVar10 + 1);
  } while ((short)(sVar10 + 1) < 3);
  uVar4 = 0;
  iVar5 = (uint)uVar11 << 0x10;
  do {
    sVar10 = (short)iVar5;
    iVar3 = (int)sVar10;
    sVar6 = *(short *)(DAT_004fb4d0 + 0x62 + iVar3 * 2);
    uVar9 = (undefined2)(uVar8 >> 0x10);
    if (sVar6 < 0) {
      sVar6 = (short)uVar4;
      if ((((sVar10 == 1) && (-1 < *(short *)(DAT_004fb4d0 + 0x62))) ||
          ((sVar10 == 2 && (-1 < *(short *)(DAT_004fb4d0 + 0x62))))) ||
         ((sVar10 == 3 && (-1 < *(short *)(DAT_004fb4d0 + 0x62))))) {
        if (sVar6 < 0x33) {
          sVar6 = 0x32;
        }
        uVar8 = CONCAT22(uVar9,(short)uVar8 + sVar6);
      }
    }
    else {
      iVar1 = sVar6 * 0x30;
      iVar7 = *(int *)(DAT_004fb4d0 + 0x40) + iVar1;
      uVar4 = ((int)(short)(&DAT_004fb518)[iVar3] *
              (int)*(short *)(*(int *)(DAT_004fb4d0 + 0x40) + 0x2a + iVar1)) /
              (int)(short)(&DAT_004fb520)[iVar3];
      if ((int)uVar4 < 2) {
        uVar4 = 1;
      }
      if ((short)(&DAT_004fb528)[iVar3] <= (short)uVar4) {
        uVar4 = (uint)(ushort)((&DAT_004fb530)[iVar3] * (short)uVar4);
      }
      if (DAT_00569518 != '\0') {
        if ((sVar10 == 0) && (3 < *(short *)(iVar7 + 0x2c))) {
          uVar4 = (uint)(ushort)((short)uVar4 * 3);
        }
        else if ((sVar10 == 1) && (4 < *(short *)(iVar7 + 0x2c))) {
          uVar4 = (uint)(ushort)((short)uVar4 * 5);
        }
        if ((sVar10 < 2) && (*(char *)(iVar7 + 0x2e) != '\0')) {
          uVar4 = (uint)(ushort)((short)uVar4 + 1000);
        }
        if ((sVar10 == 2) && (*(char *)(iVar7 + 0x2e) != '\0')) {
          uVar4 = (uint)(ushort)((short)uVar4 + 0x15e);
        }
      }
      uVar8 = CONCAT22(uVar9,(short)uVar8 + (short)uVar4);
    }
    uVar11 = (ushort)((uint)iVar5 >> 0x10);
    cVar2 = FUN_0044f7a0(iVar3 * 9 + DAT_004fb4d0 + 0xf2,3,iVar5,1);
    uVar8 = CONCAT22((short)(uVar8 >> 0x10),(short)uVar8 + cVar2 * 100);
    iVar5 = CONCAT22(uVar11,sVar10 + 1);
  } while ((short)(sVar10 + 1) < 4);
  sVar6 = 0;
  do {
    sVar10 = *(short *)(DAT_004fb4d0 + 0x70 + sVar6 * 2);
    if (-1 < sVar10) {
      sVar10 = *(short *)(*(int *)(DAT_004fb4d0 + 0x48) + 0x2a + sVar10 * 0x30);
      if (sVar10 < 2) {
        sVar10 = 1;
      }
      uVar8 = CONCAT22((short)(uVar8 >> 0x10),(short)uVar8 + sVar10);
    }
    sVar6 = sVar6 + 1;
  } while (sVar6 < 1);
  iVar5 = (uint)uVar11 << 0x10;
  do {
    iVar3 = (int)(short)iVar5;
    sVar6 = *(short *)(DAT_004fb4d0 + 0x72 + iVar3 * 2);
    if (-1 < sVar6) {
      sVar6 = *(short *)(sVar6 * 0x30 + 0x2a + *(int *)(DAT_004fb4d0 + 0x44)) /
              (short)(&DAT_004fb540)[iVar3];
      if (sVar6 < 2) {
        sVar6 = 1;
      }
      uVar8 = CONCAT22((short)(uVar8 >> 0x10),(short)uVar8 + sVar6);
    }
    sVar10 = (short)iVar5 + 1;
    cVar2 = FUN_0044f7a0(iVar3 * 9 + DAT_004fb4d0 + 0x13a,5,iVar5,1);
    uVar9 = (undefined2)(uVar8 >> 0x10);
    sVar6 = (short)uVar8 + cVar2 * 100;
    uVar8 = CONCAT22(uVar9,sVar6);
    iVar5 = CONCAT22((short)((uint)iVar5 >> 0x10),sVar10);
  } while (sVar10 < 4);
  sVar6 = sVar6 + *(short *)(&DAT_004fb548 + *(short *)(DAT_004fb4d0 + 0x7c) * 2) +
          *(short *)(DAT_004fb4d0 + 0x80) + u___P__004fb560[*(short *)(DAT_004fb4d0 + 0x84)];
  if (*(char *)(DAT_004fb4d0 + 0x7e) != '\0') {
    sVar6 = sVar6 + 0x23;
  }
  if (*(char *)(DAT_004fb4d0 + 0x7f) != '\0') {
    sVar6 = sVar6 + 0x14;
  }
  return CONCAT22(uVar9,sVar6 + *(short *)(DAT_004fb4d0 + 0x86) * 10) +
         CONCAT22((short)((uint)DAT_004fb4d0 >> 0x10),*(undefined2 *)(DAT_004fb4d0 + 0x88)) * 2;
}

/* 0044eb70 | FUN_0044eb70 | decompiled */
undefined4 FUN_0044eb70(char *param_1)

{
  char cVar1;
  byte bVar2;
  char *pcVar3;
  short sVar4;
  int iVar5;
  char *pcVar6;
  undefined4 uVar7;
  int iVar8;
  byte *pbVar9;
  undefined4 *puVar10;
  uint uVar11;
  uint uVar12;
  byte *pbVar13;
  undefined4 *puVar14;
  char *pcVar15;
  undefined4 *puVar16;
  undefined4 *unaff_FS_OFFSET;
  bool bVar17;
  char local_98c [192];
  char local_8cc [786];
  short local_5ba;
  char local_318 [144];
  char local_288 [13];
  byte local_27b;
  char local_278 [9];
  char local_26f [57];
  short local_236;
  char local_10c [80];
  char local_bc [80];
  undefined4 local_6c [10];
  undefined1 auStack_41 [5];
  char local_3c [42];
  short local_12;
  undefined4 local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_0044f787;
  *unaff_FS_OFFSET = &local_10;
  FUN_004dfb60();
  local_8 = 0;
  FUN_004dfb60();
  local_8 = CONCAT31(local_8._1_3_,1);
  DAT_004fb4d0 = (char *)FUN_004deff0(0x160);
  if (DAT_004fb4d0 == (char *)0x0) {
LAB_0044ebc6:
    local_8 = local_8 & 0xffffff00;
  }
  else {
    uVar11 = 0xffffffff;
    pcVar6 = DAT_004fb4d0 + 0x41;
    pcVar15 = DAT_004fb4d0 + 0x42;
    pcVar3 = DAT_004fb4d0 + 0x43;
    DAT_004fb4d0[0x40] = '\0';
    *pcVar6 = '\0';
    *pcVar15 = '\0';
    *pcVar3 = '\0';
    pcVar6 = DAT_004fb4d0;
    pcVar6[0x48] = '\0';
    pcVar6[0x49] = '\0';
    pcVar6[0x4a] = '\0';
    pcVar6[0x4b] = '\0';
    pcVar6 = DAT_004fb4d0;
    pcVar6[0x44] = '\0';
    pcVar6[0x45] = '\0';
    pcVar6[0x46] = '\0';
    pcVar6[0x47] = '\0';
    pcVar6 = param_1;
    do {
      pcVar15 = pcVar6;
      if (uVar11 == 0) break;
      uVar11 = uVar11 - 1;
      pcVar15 = pcVar6 + 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar15;
    } while (cVar1 != '\0');
    uVar11 = ~uVar11;
    pcVar6 = pcVar15 + -uVar11;
    pcVar15 = DAT_004fb4d0;
    for (uVar12 = uVar11 >> 2; uVar12 != 0; uVar12 = uVar12 - 1) {
      *(undefined4 *)pcVar15 = *(undefined4 *)pcVar6;
      pcVar6 = pcVar6 + 4;
      pcVar15 = pcVar15 + 4;
    }
    for (uVar11 = uVar11 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
      *pcVar15 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      pcVar15 = pcVar15 + 1;
    }
    pcVar6 = DAT_004fb4d0;
    pcVar6[0x4c] = '\0';
    pcVar6[0x4d] = '\0';
    pcVar6 = DAT_004fb4d0;
    pcVar6[0x50] = '\0';
    pcVar6[0x51] = '\0';
    pcVar6 = DAT_004fb4d0;
    pcVar6[0x4e] = '\0';
    pcVar6[0x4f] = '\0';
    iVar5 = FUN_004dfbd0(param_1,1,0);
    if (iVar5 == 0) {
      FUN_004df010(DAT_004fb4d0);
      goto LAB_0044ebc6;
    }
    FUN_004dfd20(DAT_004fb4d0 + 0x7c,0xe4);
    FUN_004dfdc0();
    pcVar6 = (char *)FUN_004e0210(s_ARMY___ARM_004fb5ec);
    while (pcVar6 != (char *)0x0) {
      uVar11 = 0xffffffff;
      do {
        pcVar15 = pcVar6;
        if (uVar11 == 0) break;
        uVar11 = uVar11 - 1;
        pcVar15 = pcVar6 + 1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar15;
      } while (cVar1 != '\0');
      uVar11 = ~uVar11;
      pcVar6 = pcVar15 + -uVar11;
      pcVar15 = local_3c;
      for (uVar12 = uVar11 >> 2; uVar12 != 0; uVar12 = uVar12 - 1) {
        *(undefined4 *)pcVar15 = *(undefined4 *)pcVar6;
        pcVar6 = pcVar6 + 4;
        pcVar15 = pcVar15 + 4;
      }
      for (uVar11 = uVar11 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
        *pcVar15 = *pcVar6;
        pcVar6 = pcVar6 + 1;
        pcVar15 = pcVar15 + 1;
      }
      uVar11 = 0xffffffff;
      pcVar6 = local_3c;
      do {
        if (uVar11 == 0) break;
        uVar11 = uVar11 - 1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      auStack_41[~uVar11] = 0;
      sprintf(local_10c,s_ARMY__s_SHP_004fb5e0,local_3c);
      iVar5 = FUN_004dfbd0(local_10c,1,0);
      if (iVar5 == 0) {
        *(short *)(DAT_004fb4d0 + 0x4c) = *(short *)(DAT_004fb4d0 + 0x4c) + 1;
      }
      else {
        *(short *)(DAT_004fb4d0 + 0x4e) = *(short *)(DAT_004fb4d0 + 0x4e) + 1;
        FUN_004dfdc0();
      }
      pcVar6 = (char *)FUN_004e0280();
    }
    FUN_004e02e0();
    iVar5 = FUN_004e0210(s_HERO___HER_004fb5d4);
    while (iVar5 != 0) {
      *(short *)(DAT_004fb4d0 + 0x50) = *(short *)(DAT_004fb4d0 + 0x50) + 1;
      iVar5 = FUN_004e0280();
    }
    FUN_004e02e0();
    if (((*(short *)(DAT_004fb4d0 + 0x50) < 1) || (*(short *)(DAT_004fb4d0 + 0x4c) < 1)) ||
       (*(short *)(DAT_004fb4d0 + 0x4e) < 1)) {
      FUN_004df010(DAT_004fb4d0);
      local_8 = local_8 & 0xffffff00;
    }
    else {
      uVar7 = FUN_004deff0(*(short *)(DAT_004fb4d0 + 0x4c) * 0x30);
      *(undefined4 *)(DAT_004fb4d0 + 0x40) = uVar7;
      uVar7 = FUN_004deff0(*(short *)(DAT_004fb4d0 + 0x4e) * 0x30);
      *(undefined4 *)(DAT_004fb4d0 + 0x48) = uVar7;
      uVar7 = FUN_004deff0(*(short *)(DAT_004fb4d0 + 0x50) * 0x30);
      *(undefined4 *)(DAT_004fb4d0 + 0x44) = uVar7;
      iVar5 = *(int *)(DAT_004fb4d0 + 0x40);
      if (iVar5 != 0) {
        if ((*(int *)(DAT_004fb4d0 + 0x48) != 0) && (*(int *)(DAT_004fb4d0 + 0x44) != 0)) {
          pcVar6 = DAT_004fb4d0;
          pcVar6[0x4c] = '\0';
          pcVar6[0x4d] = '\0';
          pcVar6 = DAT_004fb4d0;
          pcVar6[0x50] = '\0';
          pcVar6[0x51] = '\0';
          pcVar6 = DAT_004fb4d0;
          pcVar6[0x4e] = '\0';
          pcVar6[0x4f] = '\0';
          pcVar6 = (char *)FUN_004e0210(s_ARMY___ARM_004fb5ec);
          while (pcVar6 != (char *)0x0) {
            uVar11 = 0xffffffff;
            do {
              pcVar15 = pcVar6;
              if (uVar11 == 0) break;
              uVar11 = uVar11 - 1;
              pcVar15 = pcVar6 + 1;
              cVar1 = *pcVar6;
              pcVar6 = pcVar15;
            } while (cVar1 != '\0');
            uVar11 = ~uVar11;
            pcVar6 = pcVar15 + -uVar11;
            pcVar15 = local_3c;
            for (uVar12 = uVar11 >> 2; uVar12 != 0; uVar12 = uVar12 - 1) {
              *(undefined4 *)pcVar15 = *(undefined4 *)pcVar6;
              pcVar6 = pcVar6 + 4;
              pcVar15 = pcVar15 + 4;
            }
            for (uVar11 = uVar11 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
              *pcVar15 = *pcVar6;
              pcVar6 = pcVar6 + 1;
              pcVar15 = pcVar15 + 1;
            }
            uVar11 = 0xffffffff;
            pcVar6 = local_3c;
            do {
              if (uVar11 == 0) break;
              uVar11 = uVar11 - 1;
              cVar1 = *pcVar6;
              pcVar6 = pcVar6 + 1;
            } while (cVar1 != '\0');
            auStack_41[~uVar11] = 0;
            sprintf(local_bc,s_ARMY__s_ARM_004fb5c8,local_3c);
            sprintf(local_10c,s_ARMY__s_SHP_004fb5e0,local_3c);
            iVar5 = FUN_004dfbd0(local_10c,1,0);
            if (iVar5 != 0) {
              FUN_004dfdc0();
            }
            iVar8 = FUN_004dfbd0(local_bc,1,0);
            if (iVar8 != 0) {
              FUN_004dfd20(local_318,0xfc);
              FUN_004dfdc0();
              if (iVar5 != 0) {
                sVar4 = *(short *)(DAT_004fb4d0 + 0x4e);
                *(short *)(DAT_004fb4d0 + 0x4e) = sVar4 + 1;
                iVar5 = sVar4 * 0x30;
                sVar4 = local_236 / 6;
                if (sVar4 < 2) {
                  sVar4 = 1;
                }
                uVar11 = 0xffffffff;
                *(short *)(*(int *)(DAT_004fb4d0 + 0x48) + 0x2a + iVar5) = sVar4;
                pcVar6 = local_288;
                do {
                  pcVar15 = pcVar6;
                  if (uVar11 == 0) break;
                  uVar11 = uVar11 - 1;
                  pcVar15 = pcVar6 + 1;
                  cVar1 = *pcVar6;
                  pcVar6 = pcVar15;
                } while (cVar1 != '\0');
                uVar11 = ~uVar11;
                pcVar6 = pcVar15 + -uVar11;
                pcVar15 = (char *)(*(int *)(DAT_004fb4d0 + 0x48) + iVar5);
                for (uVar12 = uVar11 >> 2; uVar12 != 0; uVar12 = uVar12 - 1) {
                  *(undefined4 *)pcVar15 = *(undefined4 *)pcVar6;
                  pcVar6 = pcVar6 + 4;
                  pcVar15 = pcVar15 + 4;
                }
                for (uVar11 = uVar11 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
                  *pcVar15 = *pcVar6;
                  pcVar6 = pcVar6 + 1;
                  pcVar15 = pcVar15 + 1;
                }
                uVar11 = 0xffffffff;
                pcVar6 = local_318;
                do {
                  pcVar15 = pcVar6;
                  if (uVar11 == 0) break;
                  uVar11 = uVar11 - 1;
                  pcVar15 = pcVar6 + 1;
                  cVar1 = *pcVar6;
                  pcVar6 = pcVar15;
                } while (cVar1 != '\0');
                uVar11 = ~uVar11;
                pcVar6 = pcVar15 + -uVar11;
                pcVar15 = (char *)(*(int *)(DAT_004fb4d0 + 0x48) + 9 + iVar5);
                for (uVar12 = uVar11 >> 2; uVar12 != 0; uVar12 = uVar12 - 1) {
                  *(undefined4 *)pcVar15 = *(undefined4 *)pcVar6;
                  pcVar6 = pcVar6 + 4;
                  pcVar15 = pcVar15 + 4;
                }
                for (uVar11 = uVar11 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
                  *pcVar15 = *pcVar6;
                  pcVar6 = pcVar6 + 1;
                  pcVar15 = pcVar15 + 1;
                }
                *(undefined2 *)(*(int *)(DAT_004fb4d0 + 0x48) + 0x2c + iVar5) = 1;
                *(undefined1 *)(*(int *)(DAT_004fb4d0 + 0x48) + 0x2e + iVar5) = 0;
              }
              else {
                sVar4 = *(short *)(DAT_004fb4d0 + 0x4c);
                *(short *)(DAT_004fb4d0 + 0x4c) = sVar4 + 1;
                iVar5 = sVar4 * 0x30;
                sVar4 = local_236 / 0xb;
                if (sVar4 < 2) {
                  sVar4 = 1;
                }
                *(short *)(*(int *)(DAT_004fb4d0 + 0x40) + 0x2a + iVar5) = sVar4;
                uVar11 = 0xffffffff;
                pcVar6 = local_288;
                do {
                  pcVar15 = pcVar6;
                  if (uVar11 == 0) break;
                  uVar11 = uVar11 - 1;
                  pcVar15 = pcVar6 + 1;
                  cVar1 = *pcVar6;
                  pcVar6 = pcVar15;
                } while (cVar1 != '\0');
                uVar11 = ~uVar11;
                pcVar6 = pcVar15 + -uVar11;
                pcVar15 = (char *)(*(int *)(DAT_004fb4d0 + 0x40) + iVar5);
                for (uVar12 = uVar11 >> 2; uVar12 != 0; uVar12 = uVar12 - 1) {
                  *(undefined4 *)pcVar15 = *(undefined4 *)pcVar6;
                  pcVar6 = pcVar6 + 4;
                  pcVar15 = pcVar15 + 4;
                }
                for (uVar11 = uVar11 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
                  *pcVar15 = *pcVar6;
                  pcVar6 = pcVar6 + 1;
                  pcVar15 = pcVar15 + 1;
                }
                uVar11 = 0xffffffff;
                pcVar6 = local_318;
                do {
                  pcVar15 = pcVar6;
                  if (uVar11 == 0) break;
                  uVar11 = uVar11 - 1;
                  pcVar15 = pcVar6 + 1;
                  cVar1 = *pcVar6;
                  pcVar6 = pcVar15;
                } while (cVar1 != '\0');
                uVar11 = ~uVar11;
                pcVar6 = pcVar15 + -uVar11;
                pcVar15 = (char *)(*(int *)(DAT_004fb4d0 + 0x40) + 9 + iVar5);
                for (uVar12 = uVar11 >> 2; uVar12 != 0; uVar12 = uVar12 - 1) {
                  *(undefined4 *)pcVar15 = *(undefined4 *)pcVar6;
                  pcVar6 = pcVar6 + 4;
                  pcVar15 = pcVar15 + 4;
                }
                for (uVar11 = uVar11 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
                  *pcVar15 = *pcVar6;
                  pcVar6 = pcVar6 + 1;
                  pcVar15 = pcVar15 + 1;
                }
                *(ushort *)(*(int *)(DAT_004fb4d0 + 0x40) + 0x2c + iVar5) = (ushort)local_27b;
                *(undefined1 *)(*(int *)(DAT_004fb4d0 + 0x40) + 0x2e + iVar5) = 0;
                iVar8 = _stricmp(local_278,s_dragon_004fb5c0);
                if ((iVar8 == 0) || (iVar8 = _stricmp(local_26f,s_dragon_004fb5c0), iVar8 == 0)) {
                  *(undefined1 *)(*(int *)(DAT_004fb4d0 + 0x40) + 0x2e + iVar5) = 1;
                }
              }
            }
            pcVar6 = (char *)FUN_004e0280();
          }
          FUN_004e02e0();
          iVar5 = FUN_004e0210(s_HERO___HER_004fb5d4);
          while (iVar5 != 0) {
            sprintf(local_bc,s_HERO__s_004fb5b8,iVar5);
            iVar5 = FUN_004dfbd0(local_bc,1,0);
            if (iVar5 != 0) {
              FUN_004dfd20(local_98c,0x564);
              FUN_004dfdc0();
              sVar4 = *(short *)(DAT_004fb4d0 + 0x50);
              *(short *)(DAT_004fb4d0 + 0x50) = sVar4 + 1;
              iVar8 = local_5ba * 8;
              iVar5 = sVar4 * 0x30;
              if (iVar8 < 2) {
                iVar8 = 1;
              }
              *(short *)(*(int *)(DAT_004fb4d0 + 0x44) + 0x2a + iVar5) = (short)iVar8;
              uVar11 = 0xffffffff;
              pcVar6 = local_8cc;
              do {
                pcVar15 = pcVar6;
                if (uVar11 == 0) break;
                uVar11 = uVar11 - 1;
                pcVar15 = pcVar6 + 1;
                cVar1 = *pcVar6;
                pcVar6 = pcVar15;
              } while (cVar1 != '\0');
              uVar11 = ~uVar11;
              pcVar6 = pcVar15 + -uVar11;
              pcVar15 = (char *)(*(int *)(DAT_004fb4d0 + 0x44) + iVar5);
              for (uVar12 = uVar11 >> 2; uVar12 != 0; uVar12 = uVar12 - 1) {
                *(undefined4 *)pcVar15 = *(undefined4 *)pcVar6;
                pcVar6 = pcVar6 + 4;
                pcVar15 = pcVar15 + 4;
              }
              for (uVar11 = uVar11 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
                *pcVar15 = *pcVar6;
                pcVar6 = pcVar6 + 1;
                pcVar15 = pcVar15 + 1;
              }
              uVar11 = 0xffffffff;
              pcVar6 = local_98c;
              do {
                pcVar15 = pcVar6;
                if (uVar11 == 0) break;
                uVar11 = uVar11 - 1;
                pcVar15 = pcVar6 + 1;
                cVar1 = *pcVar6;
                pcVar6 = pcVar15;
              } while (cVar1 != '\0');
              uVar11 = ~uVar11;
              pcVar6 = pcVar15 + -uVar11;
              pcVar15 = (char *)(*(int *)(DAT_004fb4d0 + 0x44) + 9 + iVar5);
              for (uVar12 = uVar11 >> 2; uVar12 != 0; uVar12 = uVar12 - 1) {
                *(undefined4 *)pcVar15 = *(undefined4 *)pcVar6;
                pcVar6 = pcVar6 + 4;
                pcVar15 = pcVar15 + 4;
              }
              for (uVar11 = uVar11 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
                *pcVar15 = *pcVar6;
                pcVar6 = pcVar6 + 1;
                pcVar15 = pcVar15 + 1;
              }
              *(undefined2 *)(*(int *)(DAT_004fb4d0 + 0x44) + 0x2c + iVar5) = 1;
              *(undefined1 *)(*(int *)(DAT_004fb4d0 + 0x44) + 0x2e + iVar5) = 0;
            }
            iVar5 = FUN_004e0280();
          }
          FUN_004e02e0();
          local_12 = 1;
          sVar4 = local_12;
          if (1 < *(short *)(DAT_004fb4d0 + 0x4c)) {
joined_r0x0044f243:
            do {
              if (0 < sVar4) {
                iVar5 = sVar4 * 0x30;
                pbVar13 = (byte *)(*(int *)(DAT_004fb4d0 + 0x40) + iVar5 + 9);
                pbVar9 = (byte *)(*(int *)(DAT_004fb4d0 + 0x40) + iVar5 + -0x27);
                do {
                  bVar2 = *pbVar13;
                  bVar17 = bVar2 < *pbVar9;
                  if (bVar2 != *pbVar9) {
LAB_0044f283:
                    iVar8 = (1 - (uint)bVar17) - (uint)(bVar17 != 0);
                    goto LAB_0044f288;
                  }
                  if (bVar2 == 0) break;
                  bVar2 = pbVar13[1];
                  bVar17 = bVar2 < pbVar9[1];
                  if (bVar2 != pbVar9[1]) goto LAB_0044f283;
                  pbVar13 = pbVar13 + 2;
                  pbVar9 = pbVar9 + 2;
                } while (bVar2 != 0);
                iVar8 = 0;
LAB_0044f288:
                if (iVar8 < 0) {
                  sVar4 = sVar4 + -1;
                  puVar10 = (undefined4 *)(*(int *)(DAT_004fb4d0 + 0x40) + iVar5);
                  puVar14 = puVar10;
                  puVar16 = local_6c;
                  for (iVar8 = 0xc; iVar8 != 0; iVar8 = iVar8 + -1) {
                    *puVar16 = *puVar14;
                    puVar14 = puVar14 + 1;
                    puVar16 = puVar16 + 1;
                  }
                  puVar14 = puVar10 + -0xc;
                  for (iVar8 = 0xc; iVar8 != 0; iVar8 = iVar8 + -1) {
                    *puVar10 = *puVar14;
                    puVar14 = puVar14 + 1;
                    puVar10 = puVar10 + 1;
                  }
                  puVar14 = local_6c;
                  puVar10 = (undefined4 *)(*(int *)(DAT_004fb4d0 + 0x40) + -0x30 + iVar5);
                  for (iVar8 = 0xc; iVar8 != 0; iVar8 = iVar8 + -1) {
                    *puVar10 = *puVar14;
                    puVar14 = puVar14 + 1;
                    puVar10 = puVar10 + 1;
                  }
                  goto joined_r0x0044f243;
                }
              }
              local_12 = local_12 + 1;
              sVar4 = local_12;
            } while (local_12 < *(short *)(DAT_004fb4d0 + 0x4c));
          }
          local_12 = 1;
          sVar4 = local_12;
          if (1 < *(short *)(DAT_004fb4d0 + 0x50)) {
joined_r0x0044f305:
            do {
              if (0 < sVar4) {
                iVar5 = sVar4 * 0x30;
                pbVar13 = (byte *)(*(int *)(DAT_004fb4d0 + 0x44) + iVar5 + 9);
                pbVar9 = (byte *)(*(int *)(DAT_004fb4d0 + 0x44) + iVar5 + -0x27);
                do {
                  bVar2 = *pbVar13;
                  bVar17 = bVar2 < *pbVar9;
                  if (bVar2 != *pbVar9) {
LAB_0044f345:
                    iVar8 = (1 - (uint)bVar17) - (uint)(bVar17 != 0);
                    goto LAB_0044f34a;
                  }
                  if (bVar2 == 0) break;
                  bVar2 = pbVar13[1];
                  bVar17 = bVar2 < pbVar9[1];
                  if (bVar2 != pbVar9[1]) goto LAB_0044f345;
                  pbVar13 = pbVar13 + 2;
                  pbVar9 = pbVar9 + 2;
                } while (bVar2 != 0);
                iVar8 = 0;
LAB_0044f34a:
                if (iVar8 < 0) {
                  sVar4 = sVar4 + -1;
                  puVar10 = (undefined4 *)(*(int *)(DAT_004fb4d0 + 0x44) + iVar5);
                  puVar14 = puVar10;
                  puVar16 = local_6c;
                  for (iVar8 = 0xc; iVar8 != 0; iVar8 = iVar8 + -1) {
                    *puVar16 = *puVar14;
                    puVar14 = puVar14 + 1;
                    puVar16 = puVar16 + 1;
                  }
                  puVar14 = puVar10 + -0xc;
                  for (iVar8 = 0xc; iVar8 != 0; iVar8 = iVar8 + -1) {
                    *puVar10 = *puVar14;
                    puVar14 = puVar14 + 1;
                    puVar10 = puVar10 + 1;
                  }
                  puVar14 = local_6c;
                  puVar10 = (undefined4 *)(*(int *)(DAT_004fb4d0 + 0x44) + -0x30 + iVar5);
                  for (iVar8 = 0xc; iVar8 != 0; iVar8 = iVar8 + -1) {
                    *puVar10 = *puVar14;
                    puVar14 = puVar14 + 1;
                    puVar10 = puVar10 + 1;
                  }
                  goto joined_r0x0044f305;
                }
              }
              local_12 = local_12 + 1;
              sVar4 = local_12;
            } while (local_12 < *(short *)(DAT_004fb4d0 + 0x50));
          }
          local_12 = 1;
          sVar4 = local_12;
          if (1 < *(short *)(DAT_004fb4d0 + 0x4e)) {
joined_r0x0044f3c7:
            do {
              if (0 < sVar4) {
                iVar5 = sVar4 * 0x30;
                pbVar13 = (byte *)(*(int *)(DAT_004fb4d0 + 0x48) + iVar5 + 9);
                pbVar9 = (byte *)(*(int *)(DAT_004fb4d0 + 0x48) + iVar5 + -0x27);
                do {
                  bVar2 = *pbVar13;
                  bVar17 = bVar2 < *pbVar9;
                  if (bVar2 != *pbVar9) {
LAB_0044f407:
                    iVar8 = (1 - (uint)bVar17) - (uint)(bVar17 != 0);
                    goto LAB_0044f40c;
                  }
                  if (bVar2 == 0) break;
                  bVar2 = pbVar13[1];
                  bVar17 = bVar2 < pbVar9[1];
                  if (bVar2 != pbVar9[1]) goto LAB_0044f407;
                  pbVar13 = pbVar13 + 2;
                  pbVar9 = pbVar9 + 2;
                } while (bVar2 != 0);
                iVar8 = 0;
LAB_0044f40c:
                if (iVar8 < 0) {
                  sVar4 = sVar4 + -1;
                  puVar10 = (undefined4 *)(*(int *)(DAT_004fb4d0 + 0x48) + iVar5);
                  puVar14 = puVar10;
                  puVar16 = local_6c;
                  for (iVar8 = 0xc; iVar8 != 0; iVar8 = iVar8 + -1) {
                    *puVar16 = *puVar14;
                    puVar14 = puVar14 + 1;
                    puVar16 = puVar16 + 1;
                  }
                  puVar14 = puVar10 + -0xc;
                  for (iVar8 = 0xc; iVar8 != 0; iVar8 = iVar8 + -1) {
                    *puVar10 = *puVar14;
                    puVar14 = puVar14 + 1;
                    puVar10 = puVar10 + 1;
                  }
                  puVar14 = local_6c;
                  puVar10 = (undefined4 *)(*(int *)(DAT_004fb4d0 + 0x48) + -0x30 + iVar5);
                  for (iVar8 = 0xc; iVar8 != 0; iVar8 = iVar8 + -1) {
                    *puVar10 = *puVar14;
                    puVar14 = puVar14 + 1;
                    puVar10 = puVar10 + 1;
                  }
                  goto joined_r0x0044f3c7;
                }
              }
              local_12 = local_12 + 1;
              sVar4 = local_12;
            } while (local_12 < *(short *)(DAT_004fb4d0 + 0x4e));
          }
          local_12 = 0;
          do {
            iVar5 = (int)local_12;
            pcVar6 = DAT_004fb4d0 + iVar5 * 2 + 0x52;
            pcVar6[0] = -1;
            pcVar6[1] = -1;
            if ((DAT_004fb4d0[iVar5 * 9 + 0xaa] != '\0') &&
               (sVar4 = 0, 0 < *(short *)(DAT_004fb4d0 + 0x4c))) {
              do {
                iVar8 = _stricmp(DAT_004fb4d0 + iVar5 * 9 + 0xaa,
                                 (char *)(*(int *)(DAT_004fb4d0 + 0x40) + sVar4 * 0x30));
                if (iVar8 == 0) {
                  *(short *)(DAT_004fb4d0 + iVar5 * 2 + 0x52) = sVar4;
                  break;
                }
                sVar4 = sVar4 + 1;
              } while (sVar4 < *(short *)(DAT_004fb4d0 + 0x4c));
            }
            local_12 = local_12 + 1;
          } while (local_12 < 8);
          local_12 = 0;
          do {
            iVar5 = (int)local_12;
            pcVar6 = DAT_004fb4d0 + iVar5 * 2 + 0x62;
            pcVar6[0] = -1;
            pcVar6[1] = -1;
            if ((DAT_004fb4d0[iVar5 * 9 + 0xf2] != '\0') &&
               (sVar4 = 0, 0 < *(short *)(DAT_004fb4d0 + 0x4c))) {
              do {
                iVar8 = _stricmp(DAT_004fb4d0 + iVar5 * 9 + 0xf2,
                                 (char *)(*(int *)(DAT_004fb4d0 + 0x40) + sVar4 * 0x30));
                if (iVar8 == 0) {
                  *(short *)(DAT_004fb4d0 + iVar5 * 2 + 0x62) = sVar4;
                  break;
                }
                sVar4 = sVar4 + 1;
              } while (sVar4 < *(short *)(DAT_004fb4d0 + 0x4c));
            }
            local_12 = local_12 + 1;
          } while (local_12 < 4);
          local_12 = 0;
          do {
            iVar5 = (int)local_12;
            pcVar6 = DAT_004fb4d0 + iVar5 * 2 + 0x6a;
            pcVar6[0] = -1;
            pcVar6[1] = -1;
            if ((DAT_004fb4d0[iVar5 * 9 + 0x116] != '\0') &&
               (sVar4 = 0, 0 < *(short *)(DAT_004fb4d0 + 0x4c))) {
              do {
                iVar8 = _stricmp(DAT_004fb4d0 + iVar5 * 9 + 0x116,
                                 (char *)(*(int *)(DAT_004fb4d0 + 0x40) + sVar4 * 0x30));
                if (iVar8 == 0) {
                  *(short *)(DAT_004fb4d0 + iVar5 * 2 + 0x6a) = sVar4;
                  break;
                }
                sVar4 = sVar4 + 1;
              } while (sVar4 < *(short *)(DAT_004fb4d0 + 0x4c));
            }
            local_12 = local_12 + 1;
          } while (local_12 < 3);
          local_12 = 0;
          do {
            iVar5 = (int)local_12;
            pcVar6 = DAT_004fb4d0 + iVar5 * 2 + 0x70;
            pcVar6[0] = -1;
            pcVar6[1] = -1;
            if ((DAT_004fb4d0[iVar5 * 9 + 0x131] != '\0') &&
               (sVar4 = 0, 0 < *(short *)(DAT_004fb4d0 + 0x4e))) {
              do {
                iVar8 = _stricmp(DAT_004fb4d0 + iVar5 * 9 + 0x131,
                                 (char *)(*(int *)(DAT_004fb4d0 + 0x48) + sVar4 * 0x30));
                if (iVar8 == 0) {
                  *(short *)(DAT_004fb4d0 + iVar5 * 2 + 0x70) = sVar4;
                  break;
                }
                sVar4 = sVar4 + 1;
              } while (sVar4 < *(short *)(DAT_004fb4d0 + 0x4e));
            }
            local_12 = local_12 + 1;
          } while (local_12 < 1);
          local_12 = 0;
          do {
            iVar5 = (int)local_12;
            pcVar6 = DAT_004fb4d0 + iVar5 * 2 + 0x72;
            pcVar6[0] = -1;
            pcVar6[1] = -1;
            if ((DAT_004fb4d0[iVar5 * 9 + 0x13a] != '\0') &&
               (sVar4 = 0, 0 < *(short *)(DAT_004fb4d0 + 0x50))) {
              do {
                iVar8 = _stricmp(DAT_004fb4d0 + iVar5 * 9 + 0x13a,
                                 (char *)(*(int *)(DAT_004fb4d0 + 0x44) + sVar4 * 0x30));
                if (iVar8 == 0) {
                  *(short *)(DAT_004fb4d0 + iVar5 * 2 + 0x72) = sVar4;
                  break;
                }
                sVar4 = sVar4 + 1;
              } while (sVar4 < *(short *)(DAT_004fb4d0 + 0x50));
            }
            local_12 = local_12 + 1;
          } while (local_12 < 4);
          local_8 = local_8 & 0xffffff00;
          FUN_0044f77c();
          local_8 = 0xffffffff;
          FUN_0044f791();
          uVar7 = 1;
          goto LAB_0044ebdc;
        }
        if (iVar5 != 0) {
          FUN_004df010(iVar5);
        }
      }
      if (*(int *)(DAT_004fb4d0 + 0x48) != 0) {
        FUN_004df010(*(int *)(DAT_004fb4d0 + 0x48));
      }
      if (*(int *)(DAT_004fb4d0 + 0x44) != 0) {
        FUN_004df010(*(int *)(DAT_004fb4d0 + 0x44));
      }
      FUN_004df010(DAT_004fb4d0);
      local_8 = local_8 & 0xffffff00;
    }
  }
  FUN_0044f77c();
  local_8 = 0xffffffff;
  FUN_0044f791();
  uVar7 = 0;
LAB_0044ebdc:
  *unaff_FS_OFFSET = local_10;
  return uVar7;
}

/* 0044f77c | FUN_0044f77c | decompiled */
void FUN_0044f77c(void)

{
  FUN_004dfb90();
  return;
}

/* 0044f791 | FUN_0044f791 | decompiled */
void FUN_0044f791(void)

{
  FUN_004dfb90();
  return;
}

/* 0044f7a0 | FUN_0044f7a0 | decompiled */
char FUN_0044f7a0(char *param_1,undefined2 param_2,short param_3,char param_4)

{
  int iVar1;
  char cVar2;
  short sVar3;
  
  cVar2 = '\0';
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    return '\0';
  }
  switch(param_2) {
  case 1:
    sVar3 = 0;
    break;
  case 2:
    sVar3 = 0;
    do {
      if (param_3 != sVar3) {
        if ((param_4 != '\0') && (param_3 <= sVar3)) {
          return cVar2;
        }
        iVar1 = _stricmp(param_1,(char *)(sVar3 * 9 + DAT_004fb4d0 + 0x116));
        if (iVar1 == 0) {
          cVar2 = cVar2 + '\x01';
        }
      }
      sVar3 = sVar3 + 1;
      if (2 < sVar3) {
        return cVar2;
      }
    } while( true );
  case 3:
    sVar3 = 0;
    do {
      if (param_3 != sVar3) {
        if ((param_4 != '\0') && (param_3 <= sVar3)) {
          return cVar2;
        }
        iVar1 = _stricmp(param_1,(char *)(sVar3 * 9 + DAT_004fb4d0 + 0xf2));
        if (iVar1 == 0) {
          cVar2 = cVar2 + '\x01';
        }
      }
      sVar3 = sVar3 + 1;
      if (3 < sVar3) {
        return cVar2;
      }
    } while( true );
  default:
    return '\0';
  case 5:
    sVar3 = 0;
    do {
      if (param_3 != sVar3) {
        if ((param_4 != '\0') && (param_3 <= sVar3)) {
          return cVar2;
        }
        iVar1 = _stricmp(param_1,(char *)(sVar3 * 9 + DAT_004fb4d0 + 0x13a));
        if (iVar1 == 0) {
          cVar2 = cVar2 + '\x01';
        }
      }
      sVar3 = sVar3 + 1;
      if (3 < sVar3) {
        return cVar2;
      }
    } while( true );
  }
  do {
    if (param_3 != sVar3) {
      if ((param_4 != '\0') && (param_3 <= sVar3)) {
        return cVar2;
      }
      iVar1 = _stricmp(param_1,(char *)(sVar3 * 9 + DAT_004fb4d0 + 0xaa));
      if (iVar1 == 0) {
        cVar2 = cVar2 + '\x01';
      }
    }
    sVar3 = sVar3 + 1;
    if (7 < sVar3) {
      return cVar2;
    }
  } while( true );
}

/* 0044f920 | FUN_0044f920 | decompiled */
undefined1 FUN_0044f920(undefined4 param_1)

{
  char cVar1;
  short sVar2;
  undefined1 uVar3;
  
  uVar3 = 0;
  cVar1 = FUN_0044eb70(param_1);
  if (cVar1 != '\0') {
    sVar2 = FUN_0044e730();
    if (sVar2 <= DAT_00569516) {
      uVar3 = 1;
    }
  }
  if (DAT_004fb4d0 != 0) {
    FUN_004df010(DAT_004fb4d0);
    DAT_004fb4d0 = 0;
  }
  return uVar3;
}

/* 0044f970 | FUN_0044f970 | decompiled */
void FUN_0044f970(void)

{
  int iVar1;
  short sVar2;
  
  sVar2 = 0;
  *(undefined2 *)(DAT_004fb4d0 + 0x7c) = 8;
  *(undefined4 *)(DAT_004fb4d0 + 0x80) = 0;
  *(undefined2 *)(DAT_004fb4d0 + 0x84) = 0;
  *(undefined1 *)(DAT_004fb4d0 + 0x7e) = 1;
  *(undefined1 *)(DAT_004fb4d0 + 0x7f) = 1;
  *(undefined2 *)(DAT_004fb4d0 + 0x86) = 0;
  *(undefined2 *)(DAT_004fb4d0 + 0x88) = 0;
  do {
    iVar1 = (int)sVar2;
    sVar2 = sVar2 + 1;
    *(undefined2 *)(DAT_004fb4d0 + 0x52 + iVar1 * 2) = 0xffff;
    *(undefined1 *)(iVar1 * 9 + 0xaa + DAT_004fb4d0) = 0;
  } while (sVar2 < 8);
  sVar2 = 0;
  do {
    iVar1 = (int)sVar2;
    sVar2 = sVar2 + 1;
    *(undefined2 *)(DAT_004fb4d0 + 0x6a + iVar1 * 2) = 0xffff;
    *(undefined1 *)(iVar1 * 9 + 0x116 + DAT_004fb4d0) = 0;
  } while (sVar2 < 3);
  sVar2 = 0;
  do {
    iVar1 = (int)sVar2;
    sVar2 = sVar2 + 1;
    *(undefined2 *)(DAT_004fb4d0 + 0x62 + iVar1 * 2) = 0xffff;
    *(undefined1 *)(iVar1 * 9 + 0xf2 + DAT_004fb4d0) = 0;
  } while (sVar2 < 4);
  FUN_0044df20(1);
  FUN_004d82a0();
  FUN_004d7f60();
  return;
}

/* 0044fa70 | FUN_0044fa70 | decompiled */
void FUN_0044fa70(undefined4 *param_1)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  char *pcVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  sVar1 = FUN_00420a70();
  if ((&DAT_00536c12)[sVar1 * 0xfc] != -1) {
    FUN_004b90a0(param_1);
    FUN_004221a0(0x1e);
    return;
  }
  if (param_1 == (undefined4 *)0x0) {
    FUN_004221a0(0x1e);
    return;
  }
  DAT_00568434 = (undefined4 *)FUN_004deff0(0xd6);
  if (DAT_00568434 == (undefined4 *)0x0) {
    FUN_004221a0(0x1e);
    return;
  }
  puVar4 = param_1;
  puVar5 = DAT_00568434;
  for (iVar3 = 0x35; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  *(undefined2 *)puVar5 = *(undefined2 *)puVar4;
  FUN_00415350(0,0,200,0xfa,0,1);
  FUN_004155b0(4,*(undefined2 *)((int)DAT_00568434 + 2));
  FUN_004dd440(0x2e,&DAT_00545299 +
                    *(short *)(param_1 + 6) * 9 +
                    ((int)*(short *)((int)param_1 + 0x1a) + sVar1 * 4) * 0x564,4);
  FUN_004d7980(0x10,FUN_0044fbf0,&LAB_0044feb0,FUN_0044ff30,FUN_00450040,FUN_00450090,0xffffffff,
               0xffffffff,0xffffffff,1);
  FUN_00450200(1);
  FUN_004d82a0();
  FUN_004d7f60();
  if ((DAT_00560c22 != '\0') && ((DAT_00560c23 & 4) == 0)) {
    uVar8 = 0;
    DAT_00560c23 = DAT_00560c23 | 4;
    uVar7 = 1;
    pcVar6 = s_T_HERO_TXT_004fb644;
    uVar2 = FUN_004def30(0x145,2);
    FUN_00495a20(uVar2,pcVar6,uVar7,uVar8);
  }
  return;
}

/* 0044fbf0 | FUN_0044fbf0 | decompiled */
uint FUN_0044fbf0(short *param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined2 uVar4;
  uint uVar5;
  undefined2 extraout_var;
  char *pcVar6;
  char *pcVar7;
  short *psVar8;
  char acStack_b0 [80];
  undefined1 auStack_60 [32];
  undefined1 auStack_40 [64];
  
  uVar2 = (int)*param_1 - 3;
  switch(*param_1) {
  case 3:
    uVar2 = *(uint *)(param_1 + 2);
    if (uVar2 == 0x10) {
      FUN_004b90a0(DAT_00568434);
      FUN_004d7d70();
      uVar2 = FUN_004221a0(0x1e);
    }
    else if (uVar2 == 0x11) {
      FUN_004d7d70();
      uVar2 = FUN_004221a0(0x1e);
    }
    break;
  case 5:
    if (*(int *)(param_1 + 2) == 0x13) {
      uVar2 = FUN_004dd650();
    }
    break;
  case 6:
    if (*(int *)(param_1 + 2) != 0xd) break;
    uVar2 = 0xffffffff;
    pcVar6 = *(char **)(param_1 + 4);
    do {
      pcVar7 = pcVar6;
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      pcVar7 = pcVar6 + 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar7;
    } while (cVar1 != '\0');
    uVar2 = ~uVar2;
    pcVar6 = pcVar7 + -uVar2;
    psVar8 = DAT_00568434 + 4;
    for (uVar5 = uVar2 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)psVar8 = *(undefined4 *)pcVar6;
      pcVar6 = pcVar6 + 4;
      psVar8 = psVar8 + 2;
    }
    for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(char *)psVar8 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      psVar8 = (short *)((int)psVar8 + 1);
    }
    goto LAB_0044fe4e;
  case 0xe:
    iVar3 = FUN_004d83d0(*(undefined4 *)(param_1 + 2));
    if (*(int *)(iVar3 + 4) == 0x12) {
      uVar2 = FUN_0048a7f0(*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8),DAT_00537ce8,
                           CONCAT22(extraout_var,DAT_00568434[0xd]),DAT_00568434[0xc]);
    }
    else if ((*(int *)(iVar3 + 4) == 0x13) && (0 < DAT_00568434[0xf])) {
      uVar2 = FUN_0048a6b0(*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8),DAT_00537ce8,
                           DAT_00568434[0x10]);
    }
    else {
      FUN_004d9c80(auStack_60,auStack_40);
      uVar2 = FUN_004c7a10(auStack_60,auStack_40,*(undefined4 *)(param_1 + 6),
                           *(undefined4 *)(param_1 + 8));
    }
    break;
  case 0x12:
    uVar2 = *(uint *)(param_1 + 2);
    if (uVar2 == 0xe) {
      DAT_00568434[0xc] = 0;
    }
    else {
      if (uVar2 != 0xf) break;
      DAT_00568434[0xc] = 1;
    }
    uVar4 = (undefined2)((uint)DAT_00568434 >> 0x10);
    FUN_00450d50(CONCAT22(uVar4,*DAT_00568434),DAT_00568434[0xd],CONCAT22(uVar4,DAT_00568434[0xc]),
                 acStack_b0);
    FUN_004dcfa0(0xd,acStack_b0);
    uVar2 = 0xffffffff;
    pcVar6 = acStack_b0;
    do {
      pcVar7 = pcVar6;
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      pcVar7 = pcVar6 + 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar7;
    } while (cVar1 != '\0');
    uVar2 = ~uVar2;
    pcVar6 = pcVar7 + -uVar2;
    psVar8 = DAT_00568434 + 4;
    for (uVar5 = uVar2 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)psVar8 = *(undefined4 *)pcVar6;
      pcVar6 = pcVar6 + 4;
      psVar8 = psVar8 + 2;
    }
    for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(char *)psVar8 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      psVar8 = (short *)((int)psVar8 + 1);
    }
    FUN_004dd440(0x2e,&DAT_00545299 +
                      DAT_00568434[0xc] * 9 + ((int)DAT_00568434[0xd] + *DAT_00568434 * 4) * 0x564,4
                );
    FUN_004dd060(3);
    FUN_004dd060(4);
    FUN_00450200(0);
LAB_0044fe4e:
    FUN_004d82a0();
    uVar2 = FUN_004d7f60();
  }
  return uVar2 & 0xffff0000;
}

/* 0044ff30 | FUN_0044ff30 | decompiled */
void FUN_0044ff30(undefined4 param_1,undefined4 param_2)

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

