/* Ghidra decompiler listing, Darklords Rising 1.00. Function names and types may be inferred. See functions.tsv. */
/* 00430113 | compiler_unwind_initCities_xcFile_dtor_state0 | decompiled */
void compiler_unwind_initCities_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 00430120 | determineRandomCapitol | decompiled */
void determineRandomCapitol(undefined4 param_1)

{
  short sVar1;
  short sVar2;
  short sVar3;
  uint unaff_EBX;
  uint uVar4;
  short sVar5;
  
  sVar1 = 0;
  uVar4 = unaff_EBX & 0xffff0000;
  if (0 < DAT_005302a2) {
    do {
      if ((&DAT_00530349)[sVar1 * 0xde] == '\b') {
        uVar4 = CONCAT22((short)(uVar4 >> 0x10),(short)uVar4 + 1);
      }
      sVar1 = sVar1 + 1;
    } while (sVar1 < DAT_005302a2);
  }
  sVar1 = 0;
  if (0 < (short)uVar4) {
    sVar2 = xDice(1,uVar4,0xffffffff);
    sVar3 = 0;
    sVar5 = -1;
    if (0 < DAT_005302a2) {
      do {
        if ((&DAT_00530349)[sVar3 * 0xde] == '\b') {
          sVar5 = sVar3;
          if (sVar2 == sVar1) break;
          sVar1 = sVar1 + 1;
        }
        sVar3 = sVar3 + 1;
        sVar5 = -1;
      } while (sVar3 < DAT_005302a2);
    }
    if (-1 < sVar5) {
      setCapitol(param_1,sVar5);
    }
  }
  return;
}

/* 004301d0 | setCapitol | decompiled */
void setCapitol(short param_1,undefined2 param_2)

{
  int iVar1;
  
  iVar1 = (int)param_1;
  (&DAT_0052f09a)[iVar1 * 0xfc] = param_2;
  (&DAT_0052f09c)[iVar1 * 0xfc] = param_2;
  setCityOwner(param_1,CONCAT22((short)((uint)(iVar1 * 0x3f) >> 0x10),param_2));
  return;
}

/* 00430210 | setCityOwner | decompiled */
void setCityOwner(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  ushort *puVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  ushort uVar6;
  
  iVar4 = (int)(short)param_2;
  (&DAT_00530349)[iVar4 * 0xde] = (undefined1)param_1;
  iVar1 = iVar4 * 0xde;
  sVar3 = (&DAT_005302a6)[iVar4 * 0x6f];
  iVar5 = sVar3 * 10;
  iVar4 = (short)(&DAT_005302a4)[iVar4 * 0x6f] * 10;
  puVar2 = (ushort *)(&DAT_004fc2d0 + iVar4 + (iVar5 << (DAT_004fc27e & 0x1f)));
  puVar2[1] = puVar2[1] & 0xfbff | 0x300;
  uVar6 = ((ushort)(byte)(&DAT_00530349)[iVar1] << 3 ^ puVar2[4]) & 0x78 ^ puVar2[4];
  puVar2[4] = uVar6;
  uVar6 = uVar6 & 0xfff8;
  puVar2[4] = uVar6;
  uVar6 = ((ushort)((&DAT_00530348)[iVar1] == '\0') * 0x80 ^ uVar6) & 0x80 ^ uVar6;
  puVar2[4] = uVar6;
  uVar6 = ((ushort)(byte)(&DAT_00530348)[iVar1] << 8 ^ uVar6) & 0x300 ^ uVar6;
  puVar2[4] = uVar6;
  puVar2[4] = ((ushort)(byte)(&DAT_0053034a)[iVar1] << 10 ^ uVar6) & 0xc00 ^ uVar6;
  *puVar2 = ((ushort)(byte)(&DAT_00530349)[iVar1] << 10 ^ *puVar2) & 0x3c00 ^ *puVar2;
  iVar5 = iVar5 << (DAT_004fc27e & 0x1f);
  puVar2 = (ushort *)(&DAT_004fc2da + iVar4 + iVar5);
  puVar2[1] = *(ushort *)(&DAT_004fc2dc + iVar4 + iVar5) & 0xfbff | 0x300;
  uVar6 = ((ushort)(byte)(&DAT_00530349)[iVar1] << 3 ^ puVar2[4]) & 0x78 ^ puVar2[4];
  puVar2[4] = uVar6;
  uVar6 = uVar6 & 0xfff9 | 1;
  puVar2[4] = uVar6;
  uVar6 = ((ushort)((&DAT_00530348)[iVar1] == '\0') * 0x80 ^ uVar6) & 0x80 ^ uVar6;
  puVar2[4] = uVar6;
  uVar6 = ((ushort)(byte)(&DAT_00530348)[iVar1] << 8 ^ uVar6) & 0x300 ^ uVar6;
  puVar2[4] = uVar6;
  puVar2[4] = ((ushort)(byte)(&DAT_0053034a)[iVar1] << 10 ^ uVar6) & 0xc00 ^ uVar6;
  *puVar2 = ((ushort)(byte)(&DAT_00530349)[iVar1] << 10 ^ *puVar2) & 0x3c00 ^ *puVar2;
  iVar5 = (sVar3 * 5 + 5) * 2;
  puVar2 = (ushort *)(&DAT_004fc2d0 + iVar4 + (iVar5 << (DAT_004fc27e & 0x1f)));
  puVar2[1] = puVar2[1] & 0xfbff | 0x300;
  uVar6 = ((ushort)(byte)(&DAT_00530349)[iVar1] << 3 ^ puVar2[4]) & 0x78 ^ puVar2[4];
  puVar2[4] = uVar6;
  uVar6 = uVar6 & 0xfffa | 2;
  puVar2[4] = uVar6;
  uVar6 = ((ushort)((&DAT_00530348)[iVar1] == '\0') * 0x80 ^ uVar6) & 0x80 ^ uVar6;
  puVar2[4] = uVar6;
  uVar6 = ((ushort)(byte)(&DAT_00530348)[iVar1] << 8 ^ uVar6) & 0x300 ^ uVar6;
  puVar2[4] = uVar6;
  puVar2[4] = ((ushort)(byte)(&DAT_0053034a)[iVar1] << 10 ^ uVar6) & 0xc00 ^ uVar6;
  *puVar2 = ((ushort)(byte)(&DAT_00530349)[iVar1] << 10 ^ *puVar2) & 0x3c00 ^ *puVar2;
  iVar5 = iVar5 << (DAT_004fc27e & 0x1f);
  puVar2 = (ushort *)(&DAT_004fc2da + iVar4 + iVar5);
  puVar2[1] = *(ushort *)(&DAT_004fc2dc + iVar4 + iVar5) & 0xfbff | 0x300;
  uVar6 = ((ushort)(byte)(&DAT_00530349)[iVar1] << 3 ^ puVar2[4]) & 0x78 ^ puVar2[4];
  puVar2[4] = uVar6;
  uVar6 = uVar6 & 0xfffb | 3;
  puVar2[4] = uVar6;
  uVar6 = ((ushort)((&DAT_00530348)[iVar1] == '\0') * 0x80 ^ uVar6) & 0x80 ^ uVar6;
  puVar2[4] = uVar6;
  uVar6 = ((ushort)(byte)(&DAT_00530348)[iVar1] << 8 ^ uVar6) & 0x300 ^ uVar6;
  puVar2[4] = uVar6;
  puVar2[4] = ((ushort)(byte)(&DAT_0053034a)[iVar1] << 10 ^ uVar6) & 0xc00 ^ uVar6;
  *puVar2 = ((ushort)(byte)(&DAT_00530349)[iVar1] << 10 ^ *puVar2) & 0x3c00 ^ *puVar2;
  setCityProdForSide(param_2,param_1);
  return;
}

/* 00430560 | determineRandomCities | decompiled */
void determineRandomCities(int param_1)

{
  ushort uVar1;
  undefined2 uVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  uint unaff_EBP;
  uint uVar6;
  int iVar7;
  short *psVar8;
  undefined4 uVar9;
  short asStack_50 [8];
  short asStack_40 [8];
  short local_30 [8];
  short asStack_20 [8];
  short asStack_10 [8];
  
  sVar5 = 0;
  do {
    iVar7 = (int)sVar5;
    psVar8 = local_30 + iVar7;
    *psVar8 = 0;
    if (((&DAT_0052efa8)[iVar7 * 0x1f8] != '\0') && ((&DAT_0052efa9)[iVar7 * 0x1f8] != '\0')) {
      *psVar8 = 1;
      psVar8 = (short *)((short)(&DAT_0052f09c)[iVar7 * 0xfc] * 0xde);
      sVar4 = psVar8[0x298152];
      asStack_50[iVar7] = sVar4;
      asStack_20[iVar7] = sVar4;
      sVar4 = psVar8[0x298153];
      asStack_40[iVar7] = sVar4;
      asStack_10[iVar7] = sVar4;
    }
    sVar5 = sVar5 + 1;
  } while (sVar5 < 8);
  uVar6 = unaff_EBP & 0xffff0000;
  uVar2 = xDice(1,8,0xffffffff);
  uVar9 = CONCAT22((short)((uint)psVar8 >> 0x10),uVar2);
  do {
    sVar4 = (short)uVar6;
    iVar7 = (short)uVar9 + 1;
    uVar6 = CONCAT22((short)(uVar6 >> 0x10),sVar4 + 1);
    uVar1 = (ushort)(iVar7 >> 0x1f);
    sVar5 = (((ushort)iVar7 ^ uVar1) - uVar1 & 7 ^ uVar1) - uVar1;
    uVar9 = CONCAT22((short)((uint)uVar9 >> 0x10),sVar5);
    if (9 < sVar4) {
      return;
    }
    iVar7 = (int)sVar5;
  } while (((&DAT_0052efa8)[iVar7 * 0x1f8] == '\0') ||
          (*(short *)(param_1 + iVar7 * 2) <= local_30[iVar7]));
  do {
    sVar4 = (short)uVar9;
    sVar5 = getNearestCityAt(*(undefined4 *)(asStack_50 + sVar4),*(undefined4 *)(asStack_40 + sVar4)
                             ,8,0);
    uVar6 = CONCAT22((short)(uVar6 >> 0x10),sVar5);
    if (sVar5 < 0) {
      return;
    }
    setCityOwner(uVar9,uVar6);
    local_30[sVar4] = local_30[sVar4] + 1;
    sVar3 = xDice(1,10,0xffffffff);
    if (sVar3 < 5) {
      asStack_50[sVar4] = asStack_20[sVar4];
      asStack_40[sVar4] = asStack_10[sVar4];
    }
    else {
      sVar3 = (&DAT_005302a6)[sVar5 * 0x6f];
      asStack_50[sVar4] = (&DAT_005302a4)[sVar5 * 0x6f];
      asStack_40[sVar4] = sVar3;
    }
    sVar5 = 0;
    do {
      iVar7 = (short)uVar9 + 1;
      uVar1 = (ushort)(iVar7 >> 0x1f);
      sVar4 = (((ushort)iVar7 ^ uVar1) - uVar1 & 7 ^ uVar1) - uVar1;
      uVar9 = CONCAT22((short)((uint)uVar9 >> 0x10),sVar4);
      sVar3 = sVar5 + 1;
      if (9 < sVar5) {
        return;
      }
      iVar7 = (int)sVar4;
      sVar5 = sVar3;
    } while ((((&DAT_0052efa8)[iVar7 * 0x1f8] == '\0') || ((&DAT_0052efa9)[iVar7 * 0x1f8] == '\0'))
            || (*(short *)(param_1 + iVar7 * 2) <= local_30[iVar7]));
  } while( true );
}

/* 00430720 | adjustMapData | decompiled */
undefined4 adjustMapData(void)

{
  ushort *puVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  int iVar6;
  ushort uVar7;
  short sVar8;
  short local_2;
  
  sVar5 = 0;
  if (0 < DAT_004fc27a) {
    do {
      sVar8 = 0;
      if (0 < DAT_004fc278) {
        do {
          iVar4 = (int)sVar8;
          sVar8 = sVar8 + 1;
          *(ushort *)(&DAT_004fc2d0 + iVar4 * 10 + (sVar5 * 10 << (DAT_004fc27e & 0x1f))) =
               *(ushort *)(&DAT_004fc2d0 + iVar4 * 10 + (sVar5 * 10 << (DAT_004fc27e & 0x1f))) &
               0xbfff;
        } while (sVar8 < DAT_004fc278);
      }
      sVar5 = sVar5 + 1;
    } while (sVar5 < DAT_004fc27a);
  }
  local_2 = 0;
  if (0 < DAT_005302a2) {
    do {
      iVar3 = (int)local_2;
      sVar5 = (&DAT_005302a6)[iVar3 * 0x6f];
      iVar4 = iVar3 * 0xde;
      iVar6 = sVar5 * 10;
      iVar3 = (short)(&DAT_005302a4)[iVar3 * 0x6f] * 10;
      puVar1 = (ushort *)(&DAT_004fc2d0 + iVar3 + (iVar6 << (DAT_004fc27e & 0x1f)));
      puVar1[1] = puVar1[1] & 0xfbff | 0x300;
      uVar7 = ((ushort)(byte)(&DAT_00530349)[iVar4] << 3 ^ puVar1[4]) & 0x78 ^ puVar1[4];
      puVar1[4] = uVar7;
      uVar7 = uVar7 & 0xfff8;
      puVar1[4] = uVar7;
      uVar7 = ((ushort)((&DAT_00530348)[iVar4] == '\0') * 0x80 ^ uVar7) & 0x80 ^ uVar7;
      puVar1[4] = uVar7;
      uVar7 = ((ushort)(byte)(&DAT_00530348)[iVar4] << 8 ^ uVar7) & 0x300 ^ uVar7;
      puVar1[4] = uVar7;
      puVar1[4] = ((ushort)(byte)(&DAT_0053034a)[iVar4] << 10 ^ uVar7) & 0xc00 ^ uVar7;
      *puVar1 = ((ushort)(byte)(&DAT_00530349)[iVar4] << 10 ^ *puVar1) & 0x3c00 ^ *puVar1;
      iVar6 = iVar6 << (DAT_004fc27e & 0x1f);
      puVar1 = (ushort *)(&DAT_004fc2da + iVar3 + iVar6);
      puVar1[1] = *(ushort *)(&DAT_004fc2dc + iVar3 + iVar6) & 0xfbff | 0x300;
      uVar7 = ((ushort)(byte)(&DAT_00530349)[iVar4] << 3 ^ puVar1[4]) & 0x78 ^ puVar1[4];
      puVar1[4] = uVar7;
      uVar7 = uVar7 & 0xfff9 | 1;
      puVar1[4] = uVar7;
      uVar7 = ((ushort)((&DAT_00530348)[iVar4] == '\0') * 0x80 ^ uVar7) & 0x80 ^ uVar7;
      puVar1[4] = uVar7;
      uVar7 = ((ushort)(byte)(&DAT_00530348)[iVar4] << 8 ^ uVar7) & 0x300 ^ uVar7;
      puVar1[4] = uVar7;
      puVar1[4] = ((ushort)(byte)(&DAT_0053034a)[iVar4] << 10 ^ uVar7) & 0xc00 ^ uVar7;
      *puVar1 = ((ushort)(byte)(&DAT_00530349)[iVar4] << 10 ^ *puVar1) & 0x3c00 ^ *puVar1;
      iVar6 = (sVar5 * 5 + 5) * 2;
      puVar1 = (ushort *)(&DAT_004fc2d0 + iVar3 + (iVar6 << (DAT_004fc27e & 0x1f)));
      puVar1[1] = puVar1[1] & 0xfbff | 0x300;
      uVar7 = ((ushort)(byte)(&DAT_00530349)[iVar4] << 3 ^ puVar1[4]) & 0x78 ^ puVar1[4];
      puVar1[4] = uVar7;
      uVar7 = uVar7 & 0xfffa | 2;
      puVar1[4] = uVar7;
      uVar7 = ((ushort)((&DAT_00530348)[iVar4] == '\0') * 0x80 ^ uVar7) & 0x80 ^ uVar7;
      puVar1[4] = uVar7;
      uVar7 = ((ushort)(byte)(&DAT_00530348)[iVar4] << 8 ^ uVar7) & 0x300 ^ uVar7;
      puVar1[4] = uVar7;
      puVar1[4] = ((ushort)(byte)(&DAT_0053034a)[iVar4] << 10 ^ uVar7) & 0xc00 ^ uVar7;
      *puVar1 = ((ushort)(byte)(&DAT_00530349)[iVar4] << 10 ^ *puVar1) & 0x3c00 ^ *puVar1;
      iVar6 = iVar6 << (DAT_004fc27e & 0x1f);
      puVar1 = (ushort *)(&DAT_004fc2da + iVar3 + iVar6);
      puVar1[1] = *(ushort *)(&DAT_004fc2dc + iVar3 + iVar6) & 0xfbff | 0x300;
      uVar7 = ((ushort)(byte)(&DAT_00530349)[iVar4] << 3 ^ puVar1[4]) & 0x78 ^ puVar1[4];
      puVar1[4] = uVar7;
      uVar7 = uVar7 & 0xfffb | 3;
      puVar1[4] = uVar7;
      uVar7 = ((ushort)((&DAT_00530348)[iVar4] == '\0') * 0x80 ^ uVar7) & 0x80 ^ uVar7;
      puVar1[4] = uVar7;
      uVar7 = ((ushort)(byte)(&DAT_00530348)[iVar4] << 8 ^ uVar7) & 0x300 ^ uVar7;
      puVar1[4] = uVar7;
      puVar1[4] = ((ushort)(byte)(&DAT_0053034a)[iVar4] << 10 ^ uVar7) & 0xc00 ^ uVar7;
      *puVar1 = ((ushort)(byte)(&DAT_00530349)[iVar4] << 10 ^ *puVar1) & 0x3c00 ^ *puVar1;
      local_2 = local_2 + 1;
    } while (local_2 < DAT_005302a2);
  }
  sVar5 = 0;
  if (0 < DAT_00550cea) {
    do {
      iVar6 = (int)sVar5;
      sVar5 = sVar5 + 1;
      iVar3 = (short)(&DAT_00550cee)[iVar6 * 0x5c] * 10 << (DAT_004fc27e & 0x1f);
      iVar4 = (short)(&DAT_00550cec)[iVar6 * 0x5c] * 10 + iVar3;
      *(ushort *)(&DAT_004fc2d0 + iVar4 + 2) =
           *(ushort *)(&DAT_004fc2d2 + (short)(&DAT_00550cec)[iVar6 * 0x5c] * 10 + iVar3) & 0xfaff |
           0x200;
      uVar7 = *(ushort *)(&DAT_004fc2d0 + iVar4 + 8);
      bVar2 = (&DAT_00550d87)[iVar6 * 0xb8];
      *(ushort *)(&DAT_004fc2d0 + iVar4 + 8) = (ushort)bVar2 | uVar7 & 0xff00;
      uVar7 = (ushort)bVar2 | uVar7 & 0xfe00;
      *(ushort *)(&DAT_004fc2d0 + iVar4 + 8) = uVar7;
      *(ushort *)(&DAT_004fc2d0 + iVar4 + 8) =
           ((ushort)(byte)(&DAT_00550d80)[iVar6 * 0xb8] << 9 ^ uVar7) & 0xe00 ^ uVar7;
    } while (sVar5 < DAT_00550cea);
  }
  sVar5 = 0;
  if (0 < DAT_0055312c) {
    do {
      iVar6 = (int)sVar5;
      iVar4 = iVar6 * 0x96;
      iVar3 = (short)(&DAT_00553130)[iVar6 * 0x4b] * 10 << (DAT_004fc27e & 0x1f);
      puVar1 = (ushort *)(&DAT_004fc2d0 + (short)(&DAT_0055312e)[iVar6 * 0x4b] * 10 + iVar3);
      puVar1[1] = *(ushort *)(&DAT_004fc2d2 + (short)(&DAT_0055312e)[iVar6 * 0x4b] * 10 + iVar3) &
                  0xfcff | 0x400;
      uVar7 = ((short)(char)(&DAT_005531c3)[iVar4] << 3 ^ puVar1[4]) & 8 ^ puVar1[4];
      puVar1[4] = uVar7;
      uVar7 = ((byte)(&DAT_005531c2)[iVar4] ^ uVar7) & 7 ^ uVar7;
      puVar1[4] = uVar7;
      uVar7 = ((short)(char)(&DAT_00554ea6)[(uint)(byte)(&DAT_005531c2)[iVar4] * 0x2e] << 5 ^ uVar7)
              & 0x20 ^ uVar7;
      puVar1[4] = uVar7;
      puVar1[4] = ((short)(char)(&DAT_00554ea5)[(uint)(byte)(&DAT_005531c2)[iVar4] * 0x2e] << 4 ^
                  uVar7) & 0x10 ^ uVar7;
      if (*(short *)(&DAT_00554e94 + (uint)(byte)(&DAT_005531c2)[iVar4] * 0x2e) == 0x13) {
        *(byte *)((int)puVar1 + 1) = *(byte *)((int)puVar1 + 1) | 0x40;
      }
      else {
        *puVar1 = *puVar1 & 0xbfff;
      }
      sVar5 = sVar5 + 1;
    } while (sVar5 < DAT_0055312c);
  }
  recalcMap();
  return 1;
}

/* 00430cb0 | addCityProdForSide | decompiled */
void addCityProdForSide(undefined4 param_1,undefined4 param_2,char *param_3,short param_4)

{
  int iVar1;
  byte bVar2;
  bool bVar3;
  undefined1 uVar4;
  int iVar5;
  short sVar6;
  short sVar7;
  ushort local_6;
  
  local_6 = 0xffff;
  bVar3 = false;
  if ((param_3 != (char *)0x0) && (*param_3 != '\0')) {
    sVar7 = 0;
    iVar1 = (short)param_1 * 0xde;
    do {
      iVar5 = _stricmp((char *)((int)&DAT_005302a4 + sVar7 * 9 + iVar1 + 0xaa),param_3);
      if (iVar5 == 0) {
        return;
      }
      sVar7 = sVar7 + 1;
    } while (sVar7 < 4);
    if ((&DAT_0053037c)[iVar1] != '\0') {
      local_6 = (ushort)(byte)(&DAT_0053037b)[iVar1];
    }
    sVar7 = 0;
    do {
      if (*(char *)((int)&DAT_005302a4 + sVar7 * 9 + 0xaa + iVar1) == '\0') {
        bVar3 = true;
        param_4 = sVar7;
        break;
      }
      sVar7 = sVar7 + 1;
    } while (sVar7 < 4);
    sVar7 = param_4;
    if (!bVar3) {
      sVar7 = 0;
      do {
        if (*(char *)((int)&DAT_005302a4 + sVar7 + 0xce + iVar1) == '\0') {
          bVar3 = true;
          param_4 = sVar7;
          break;
        }
        sVar7 = sVar7 + 1;
      } while (sVar7 < 4);
      sVar7 = param_4;
      if (!bVar3) {
        sVar6 = 0;
        bVar2 = *(byte *)((int)&DAT_005302a4 + param_4 + 0xd3 + iVar1);
        do {
          iVar5 = _stricmp(&DAT_00534918 +
                           ((short)param_2 * 0x10 + (int)(short)(ushort)bVar2) * 0xfc,
                           (char *)((int)&DAT_005302a4 + sVar6 * 9 + iVar1 + 0xaa));
          sVar7 = sVar6;
          if (iVar5 == 0) break;
          sVar6 = sVar6 + 1;
          sVar7 = param_4;
        } while (sVar6 < 4);
      }
    }
    codeCopy((int)&DAT_005302a4 + sVar7 * 9 + iVar1 + 0xaa,param_3);
    setCityProdForSide(param_1,param_2);
    if (-1 < (short)local_6) {
      sVar7 = 0;
      if ((&DAT_00530376)[iVar1] != 0) {
        do {
          if (*(byte *)((int)&DAT_005302a4 + sVar7 + 0xd3 + iVar1) == local_6) {
            uVar4 = (undefined1)local_6;
            local_6 = 0xffff;
            (&DAT_0053037b)[iVar1] = uVar4;
            break;
          }
          sVar7 = sVar7 + 1;
        } while (sVar7 < (short)(ushort)(byte)(&DAT_00530376)[iVar1]);
      }
      if (-1 < (short)local_6) {
        (&DAT_0053037c)[iVar1] = 0;
      }
    }
  }
  return;
}

/* 00430e70 | setCityProdForSide | decompiled */
void setCityProdForSide(short param_1,short param_2)

{
  int iVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  short sVar8;
  short sVar9;
  byte *pbVar10;
  int iVar11;
  byte *pbVar12;
  bool bVar13;
  short local_c;
  short local_a;
  
  sVar9 = 0;
  bVar3 = (&DAT_00530349)[param_1 * 0xde];
  iVar1 = param_1 * 0xde;
  local_a = 0;
  (&DAT_00530376)[iVar1] = 0;
  do {
    iVar11 = (int)&DAT_005302a4 + local_a * 9 + iVar1;
    sVar8 = local_a;
    if (iVar11 != -0xaa) {
      while (sVar8 = sVar8 + 1, sVar8 < 4) {
        iVar6 = (int)&DAT_005302a4 + sVar8 * 9 + iVar1;
        if ((iVar6 != -0xaa) &&
           (iVar6 = _stricmp((char *)(iVar11 + 0xaa),(char *)(iVar6 + 0xaa)), sVar5 = sVar8,
           iVar6 == 0)) {
          for (; sVar5 < 3; sVar5 = sVar5 + 1) {
            iVar6 = sVar5 * 9 + iVar1;
            codeCopy((int)&DAT_005302a4 + iVar6 + 0xaa,(int)&DAT_005302a4 + iVar6 + 0xb3);
          }
          *(undefined1 *)((int)&DAT_005302a4 + sVar5 * 9 + 0xaa + iVar1) = 0;
        }
      }
    }
    local_a = local_a + 1;
  } while (local_a < 4);
  local_a = 0;
  do {
    iVar11 = (int)local_a;
    pbVar2 = (byte *)((int)&DAT_005302a4 + iVar11 * 9 + 0xaa + iVar1);
    if (*pbVar2 == 0) {
LAB_00431064:
      *(undefined1 *)((int)&DAT_005302a4 + iVar11 + 0xce + iVar1) = 0;
    }
    else {
      local_c = -1;
      sVar8 = 0;
      do {
        pbVar12 = &DAT_00534918 + ((int)sVar8 + param_2 * 0x10) * 0xfc;
        pbVar10 = pbVar2;
        do {
          bVar4 = *pbVar12;
          bVar13 = bVar4 < *pbVar10;
          if (bVar4 != *pbVar10) {
LAB_00430fba:
            iVar6 = (1 - (uint)bVar13) - (uint)(bVar13 != 0);
            goto LAB_00430fbf;
          }
          if (bVar4 == 0) break;
          bVar4 = pbVar12[1];
          bVar13 = bVar4 < pbVar10[1];
          if (bVar4 != pbVar10[1]) goto LAB_00430fba;
          pbVar12 = pbVar12 + 2;
          pbVar10 = pbVar10 + 2;
        } while (bVar4 != 0);
        iVar6 = 0;
LAB_00430fbf:
        sVar5 = sVar8;
      } while ((iVar6 != 0) && (sVar8 = sVar8 + 1, sVar5 = local_c, sVar8 < 8));
      local_c = sVar5;
      if (local_c < 0) {
        sVar5 = local_c;
        if (param_2 == 8) {
          for (; sVar5 = local_c, sVar8 < 0xf; sVar8 = sVar8 + 1) {
            pbVar12 = &DAT_00534918 + (sVar8 + 0x80) * 0xfc;
            pbVar10 = pbVar2;
            do {
              bVar4 = *pbVar12;
              bVar13 = bVar4 < *pbVar10;
              if (bVar4 != *pbVar10) {
LAB_0043101f:
                iVar6 = (1 - (uint)bVar13) - (uint)(bVar13 != 0);
                goto LAB_00431024;
              }
              if (bVar4 == 0) break;
              bVar4 = pbVar12[1];
              bVar13 = bVar4 < pbVar10[1];
              if (bVar4 != pbVar10[1]) goto LAB_0043101f;
              pbVar12 = pbVar12 + 2;
              pbVar10 = pbVar10 + 2;
            } while (bVar4 != 0);
            iVar6 = 0;
LAB_00431024:
            sVar5 = sVar8;
            if (iVar6 == 0) break;
          }
        }
        local_c = sVar5;
        if (local_c < 0) goto LAB_00431064;
      }
      *(undefined1 *)((int)&DAT_005302a4 + iVar11 + 0xce + iVar1) = 1;
      iVar11 = (int)sVar9;
      sVar9 = sVar9 + 1;
      *(undefined1 *)((int)&DAT_005302a4 + iVar11 + 0xd3 + iVar1) = (undefined1)local_c;
      (&DAT_00530376)[iVar1] = (&DAT_00530376)[iVar1] + '\x01';
    }
    local_a = local_a + 1;
    if (3 < local_a) {
      local_a = 1;
      if (1 < (byte)(&DAT_00530376)[iVar1]) {
        do {
          if (0 < local_a) {
            sVar9 = local_a;
            do {
              iVar6 = sVar9 + iVar1;
              iVar11 = ((uint)*(byte *)((int)&DAT_005302a4 + iVar6 + 0xd2) +
                       (short)(ushort)bVar3 * 0x10) * 0xfc;
              bVar4 = *(byte *)((int)&DAT_005302a4 + iVar6 + 0xd3);
              iVar7 = (uint)bVar4 + (short)(ushort)bVar3 * 0x10;
              if (((byte)(&DAT_00534925)[iVar11] <= (byte)(&DAT_00534925)[iVar7 * 0xfc]) &&
                 (((&DAT_00534925)[iVar11] != (&DAT_00534925)[iVar7 * 0xfc] ||
                  ((byte)(&DAT_00534922)[iVar11] <= (byte)(&DAT_00534922)[iVar7 * 0xfc])))) break;
              sVar9 = sVar9 + -1;
              *(undefined1 *)((int)&DAT_005302a4 + iVar6 + 0xd3) =
                   *(undefined1 *)((int)&DAT_005302a4 + iVar6 + 0xd2);
              *(byte *)((int)&DAT_005302a4 + iVar6 + 0xd2) = bVar4;
            } while (0 < sVar9);
          }
          local_a = local_a + 1;
        } while (local_a < (short)(ushort)(byte)(&DAT_00530376)[iVar1]);
      }
      return;
    }
  } while( true );
}

/* 00431150 | initHeroes | decompiled */
undefined4 initHeroes(void)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  bool bVar4;
  short sVar5;
  uint uVar6;
  byte *pbVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  short sVar11;
  byte *pbVar12;
  undefined4 *unaff_FS_OFFSET;
  bool bVar13;
  short local_1b8;
  undefined2 local_1b6;
  undefined2 local_1b4;
  short local_1b2;
  byte local_1b0 [16];
  undefined2 local_1a0;
  undefined2 local_19e;
  undefined2 local_19c;
  undefined2 local_19a;
  undefined1 local_198;
  undefined1 local_197;
  undefined4 local_196 [40];
  short local_f6;
  short local_f4;
  short local_f2;
  undefined2 local_f0;
  short local_ec [3];
  undefined2 local_e6;
  byte local_e4 [16];
  undefined2 local_d4;
  undefined2 local_d2;
  undefined2 local_d0;
  undefined2 local_ce;
  undefined2 local_cc;
  undefined2 local_ca;
  undefined2 local_c8;
  undefined1 local_c6;
  undefined1 local_c5;
  undefined4 local_c4 [40];
  short local_24;
  short local_22;
  short local_20;
  undefined2 local_1e;
  undefined1 local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined2 local_18;
  short local_14;
  short local_12;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004315a5;
  *unaff_FS_OFFSET = &local_10;
  bVar4 = false;
  xcFile_ctor_void();
  sVar5 = 0;
  local_8 = 0;
  do {
    iVar9 = (int)sVar5;
    sVar5 = sVar5 + 1;
    (&DAT_0054f02a)[iVar9 * 0xb8] = (&DAT_0054f02a)[iVar9 * 0xb8] & 0xef;
  } while (sVar5 < 0x28);
  sVar5 = 0;
  do {
    sVar11 = 0;
    do {
      iVar9 = (int)sVar11;
      sVar11 = sVar11 + 1;
      (&DAT_005583ac)[(iVar9 + sVar5 * 5) * 0x18] = 0;
    } while (sVar11 < 5);
    sVar5 = sVar5 + 1;
  } while (sVar5 < 8);
  add_hero_carryover();
  if (((DAT_00534808._1_1_ & 7) == 0) &&
     (iVar9 = xcFile_xOpen_char_Ptr_short_long(s_HERO_INI_004f364c,1,1), iVar9 != 0)) {
    bVar4 = true;
  }
  sVar5 = 0;
  bVar13 = false;
  do {
    if ((&DAT_00534815)[sVar5] != '\0') {
      bVar13 = true;
      break;
    }
    sVar5 = sVar5 + 1;
  } while (sVar5 < 8);
  if (bVar13) {
    bVar4 = false;
  }
  if (bVar4) {
    uVar6 = xcFile_xRead(&local_12,2);
    if (uVar6 < 2) {
LAB_0043127f:
      local_8 = 0xffffffff;
      compiler_unwind_initHeroes_xcFile_dtor_state0();
      uVar8 = 0;
      goto LAB_0043128d;
    }
    local_14 = 0;
    if (0 < local_12) {
      do {
        uVar6 = xcFile_xRead(&local_1b8,0xca);
        if (uVar6 < 0xca) goto LAB_0043127f;
        bVar4 = false;
        if (((&DAT_0052efa8)[local_1b2 * 0x1f8] != '\0') &&
           ((&DAT_0052efa9)[local_1b2 * 0x1f8] != '\0')) {
          sVar5 = 0;
          do {
            if (((&DAT_0054f02a)[sVar5 * 0xb8] & 0x10) != 0) {
              pbVar7 = &DAT_0054f02c + sVar5 * 0xb8;
              pbVar12 = local_1b0;
              do {
                bVar1 = *pbVar7;
                bVar13 = bVar1 < *pbVar12;
                if (bVar1 != *pbVar12) {
LAB_0043133f:
                  iVar9 = (1 - (uint)bVar13) - (uint)(bVar13 != 0);
                  goto LAB_00431344;
                }
                if (bVar1 == 0) break;
                bVar1 = pbVar7[1];
                bVar13 = bVar1 < pbVar12[1];
                if (bVar1 != pbVar12[1]) goto LAB_0043133f;
                pbVar7 = pbVar7 + 2;
                pbVar12 = pbVar12 + 2;
              } while (bVar1 != 0);
              iVar9 = 0;
LAB_00431344:
              if (iVar9 == 0) {
                bVar4 = true;
                break;
              }
            }
            sVar5 = sVar5 + 1;
          } while (sVar5 < 0x28);
          if ((!bVar4) && ((99 < local_1b8 || (sVar5 = xDice(1,100,0), sVar5 <= local_1b8)))) {
            modifyXYForNewCaps(&local_1b6,&local_1b4);
            local_ec[1] = 0xffff;
            local_ec[0] = local_1b2;
            local_ec[2] = local_1b6;
            local_e6 = local_1b4;
            local_d4 = local_1a0;
            uVar6 = 0xffffffff;
            local_d2 = local_19e;
            sVar5 = 0;
            local_d0 = 0;
            local_ce = 0;
            local_cc = 0;
            pbVar12 = local_1b0;
            do {
              pbVar7 = pbVar12;
              if (uVar6 == 0) break;
              uVar6 = uVar6 - 1;
              pbVar7 = pbVar12 + 1;
              bVar1 = *pbVar12;
              pbVar12 = pbVar7;
            } while (bVar1 != 0);
            uVar6 = ~uVar6;
            pbVar12 = pbVar7 + -uVar6;
            pbVar7 = local_e4;
            for (uVar10 = uVar6 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
              *(undefined4 *)pbVar7 = *(undefined4 *)pbVar12;
              pbVar12 = pbVar12 + 4;
              pbVar7 = pbVar7 + 4;
            }
            for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
              *pbVar7 = *pbVar12;
              pbVar12 = pbVar12 + 1;
              pbVar7 = pbVar7 + 1;
            }
            local_c6 = local_198;
            local_ca = local_19c;
            local_c8 = local_19a;
            local_c5 = local_197;
            do {
              iVar9 = (int)sVar5;
              sVar5 = sVar5 + 1;
              uVar8 = local_196[iVar9 * 4 + 1];
              uVar2 = local_196[iVar9 * 4 + 2];
              local_c4[iVar9 * 4] = local_196[iVar9 * 4];
              uVar3 = local_196[iVar9 * 4 + 3];
              local_c4[iVar9 * 4 + 1] = uVar8;
              local_c4[iVar9 * 4 + 2] = uVar2;
              local_c4[iVar9 * 4 + 3] = uVar3;
            } while (sVar5 < 10);
            local_24 = local_f6;
            local_22 = local_f4;
            local_20 = local_f2;
            local_1e = local_f0;
            local_18 = xDice(1,30000,0);
            iVar9 = (int)local_ec[0];
            local_1c = 0;
            local_1b = 0;
            local_1a = 0;
            local_24 = local_24 + (&DAT_0052e2d0)[iVar9];
            local_22 = local_22 + (&DAT_0052e2f0)[iVar9];
            local_20 = local_20 + (&DAT_0052e2e0)[iVar9];
            if (8 < local_24) {
              local_24 = 9;
            }
            if (local_24 < 2) {
              local_24 = 1;
            }
            if (0x31 < local_22) {
              local_22 = 0x32;
            }
            if (local_22 < 9) {
              local_22 = 8;
            }
            if (3 < local_20) {
              local_20 = 4;
            }
            if (local_20 < 2) {
              local_20 = 1;
            }
            msgAddHero(local_ec);
          }
        }
        local_14 = local_14 + 1;
      } while (local_14 < local_12);
    }
    xcFile_xClose();
  }
  else {
    sVar5 = 0;
    do {
      iVar9 = sVar5 * 0x1f8;
      if ((((&DAT_0052efa8)[sVar5 * 0x1f8] != '\0') && ((&DAT_0052efa9)[iVar9] != '\0')) &&
         ((char)DAT_004f4418 == '\0')) {
        (&DAT_0052f092)[iVar9] = 1;
      }
      sVar5 = sVar5 + 1;
    } while (sVar5 < 8);
  }
  local_8 = 0xffffffff;
  compiler_unwind_initHeroes_xcFile_dtor_state0();
  uVar8 = 1;
LAB_0043128d:
  *unaff_FS_OFFSET = local_10;
  return uVar8;
}

/* 004315af | compiler_unwind_initHeroes_xcFile_dtor_state0 | decompiled */
void compiler_unwind_initHeroes_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 004315c0 | initArmies | decompiled */
undefined4 initArmies(void)

{
  byte bVar1;
  short extraout_AX;
  short sVar2;
  short extraout_AX_00;
  uint uVar3;
  undefined2 uVar7;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  byte *pbVar4;
  uint uVar5;
  undefined4 uVar6;
  short sVar8;
  int iVar9;
  undefined2 extraout_var_01;
  int iVar10;
  undefined2 extraout_var_02;
  undefined2 extraout_var_03;
  byte *pbVar11;
  short sVar12;
  undefined4 *unaff_FS_OFFSET;
  undefined1 uVar13;
  short local_30;
  undefined2 uStack_2e;
  undefined2 local_2c;
  undefined2 uStack_2a;
  ushort local_28;
  undefined2 auStack_26 [5];
  undefined4 local_1c;
  undefined4 local_18;
  ushort local_14;
  short local_12;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00431b99;
  *unaff_FS_OFFSET = &local_10;
  xcFile_ctor_void();
  local_8 = 0;
  sVar8 = 0;
  if (0 < DAT_005302a2) {
    do {
      sVar12 = sVar8 + 1;
      setCityProdForSide(sVar8,CONCAT22((short)((uint)(sVar8 * 9) >> 0x10),
                                        (ushort)(byte)(&DAT_00530349)[sVar8 * 0xde]));
      sVar8 = sVar12;
    } while (sVar12 < DAT_005302a2);
  }
  sVar8 = 0;
  DAT_005482c8 = 0;
  do {
    iVar10 = (int)sVar8;
    sVar8 = sVar8 + 1;
    (&DAT_005482da)[iVar10 * 0xe] = (&DAT_005482da)[iVar10 * 0xe] & 0xbfff;
  } while (sVar8 < 1000);
  pbVar11 = (byte *)0x0;
  DAT_0053482e._0_1_ = 1;
  local_14 = DAT_00534808._1_1_ & 7;
  if (((DAT_00534808._1_1_ & 7) == 0) &&
     (iVar10 = xcFile_xOpen_char_Ptr_short_long(s_ARMY_INI_004f3658,1,1), iVar10 == 0)) {
    local_14 = 1;
  }
  switch(local_14) {
  case 0:
    uVar3 = xcFile_xRead(&local_12,2);
    if (uVar3 < 2) {
LAB_004316ae:
      local_8 = 0xffffffff;
      compiler_unwind_initArmies_xcFile_dtor_state0();
      uVar6 = 0;
      goto LAB_004316bc;
    }
    sVar8 = 0;
    pbVar11 = (byte *)0x0;
    if (0 < local_12) {
      do {
        uVar3 = xcFile_xRead(&local_30,0x14);
        if (uVar3 < 0x14) goto LAB_004316ae;
        if ((((7 < (short)local_28) ||
             (((&DAT_0052efa8)[(short)local_28 * 0x1f8] != '\0' &&
              ((&DAT_0052efa9)[(short)local_28 * 0x1f8] != '\0')))) &&
            ((99 < local_30 || (sVar12 = xDice(1,100,0), sVar12 <= local_30)))) &&
           ((sVar12 = getArmyTypeIndex(CONCAT22(auStack_26[0],local_28),auStack_26), -1 < sVar12 &&
            ((sVar2 = getCityAt(CONCAT22(local_2c,uStack_2e),CONCAT22(uStack_2a,local_2c)),
             sVar2 < 0 || ((byte)(&DAT_00530349)[sVar2 * 0xde] == local_28)))))) {
          msgProdArmyXY(CONCAT22(auStack_26[0],local_28),CONCAT22(local_2c,uStack_2e),
                        CONCAT22(uStack_2a,local_2c),sVar12,CONCAT22(local_28,uStack_2a),1,0);
        }
        sVar8 = sVar8 + 1;
      } while (sVar8 < local_12);
    }
    xcFile_xClose();
    break;
  case 1:
    local_12 = 1;
    sVar8 = 0;
    if (0 < DAT_005302a2) {
      do {
        iVar9 = (int)sVar8;
        iVar10 = iVar9 * 0xde;
        if (((byte)(&DAT_00530349)[iVar9 * 0xde] < 8) &&
           (bVar1 = (&DAT_00530376)[iVar10], bVar1 != 0)) {
          uVar7 = (undefined2)((uint)(iVar9 * 0x6f) >> 0x10);
          if ((&DAT_0052f09c)[(uint)(byte)(&DAT_00530349)[iVar9 * 0xde] * 0xfc] == sVar8) {
            sVar12 = bVar1 - 1;
          }
          else {
            xDice(1,CONCAT22(uVar7,(ushort)bVar1),0xffffffff);
            sVar12 = extraout_AX;
            uVar7 = extraout_var;
          }
          msgProdArmyXY(CONCAT22(uVar7,(ushort)(byte)(&DAT_00530349)[iVar10]),
                        CONCAT22(sVar12 >> 0xf,(&DAT_005302a4)[iVar9 * 0x6f]),
                        (&DAT_005302a6)[iVar9 * 0x6f],
                        CONCAT22(uVar7,(ushort)(byte)(&DAT_00530377)[iVar10 + sVar12]),1,1,0);
        }
        sVar8 = sVar8 + 1;
      } while (sVar8 < DAT_005302a2);
    }
    break;
  case 2:
    sVar8 = 0;
    if (0 < DAT_005302a2) {
      do {
        pbVar11 = (byte *)(sVar8 * 0xde);
        if ((pbVar11[0x530349] < 8) && (pbVar11[0x530376] != 0)) {
          sVar12 = 0;
          local_12 = xDice(1,4,0);
          if (0 < local_12) {
            local_1c = pbVar11 + 0x5302a6;
            local_18 = pbVar11 + 0x5302a4;
            do {
              uVar7 = 0;
              if (((&DAT_0052f09c)[(uint)pbVar11[0x530349] * 0xfc] == sVar8) && (sVar12 == 0)) {
                sVar2 = pbVar11[0x530376] - 1;
              }
              else {
                xDice(1,pbVar11[0x530376],0xffffffff);
                sVar2 = extraout_AX_00;
                uVar7 = extraout_var_00;
              }
              sVar12 = sVar12 + 1;
              msgProdArmyXY(CONCAT22(sVar2 >> 0xf,(ushort)pbVar11[0x530349]),*(undefined2 *)local_18
                            ,CONCAT22(sVar2 >> 0xf,*(undefined2 *)local_1c),
                            CONCAT22(uVar7,(ushort)pbVar11[(int)(&DAT_00530377 + sVar2)]),1,1,0);
            } while (sVar12 < local_12);
          }
        }
        sVar8 = sVar8 + 1;
      } while (sVar8 < DAT_005302a2);
    }
    break;
  case 3:
    DAT_0053482e._0_1_ = 0;
  }
  local_18 = (byte *)((uint)local_18 & 0xffff);
  if (0 < DAT_005302a2) {
    do {
      iVar9 = (int)local_18._2_2_;
      iVar10 = iVar9 * 0xde;
      if (((((&DAT_00530376)[iVar10] != '\0') &&
           (sVar8 = countArmy(CONCAT22((short)((uint)(iVar9 * 0x25) >> 0x10),
                                       (&DAT_005302a4)[iVar9 * 0x6f]),
                              CONCAT22((short)((uint)(iVar9 * 0x6f) >> 0x10),
                                       (&DAT_005302a6)[iVar9 * 0x6f]),0), sVar8 < 1)) &&
          (sVar8 = countArmy((&DAT_005302a4)[iVar9 * 0x6f] + 1,(&DAT_005302a6)[iVar9 * 0x6f],0),
          sVar8 < 1)) &&
         ((sVar8 = countArmy(CONCAT22(extraout_var_01,(&DAT_005302a4)[iVar9 * 0x6f]),
                             (&DAT_005302a6)[iVar9 * 0x6f] + 1,0), sVar8 < 1 &&
          (sVar8 = countArmy((&DAT_005302a4)[iVar9 * 0x6f] + 1,(&DAT_005302a6)[iVar9 * 0x6f] + 1,0),
          sVar8 < 1)))) {
        bVar1 = (&DAT_00530349)[iVar10];
        if ((bVar1 == 8) && ((DAT_0053480a & 6) == 2)) {
          sVar8 = 0;
          local_12 = 8;
          local_1c = (byte *)((uint)local_1c & 0xffff);
          pbVar4 = &DAT_00530348 + iVar10;
          do {
            sVar12 = xDice(1,CONCAT22((short)((uint)pbVar4 >> 0x10),
                                      (ushort)(byte)(&DAT_00530376)[iVar10]),0xffffffff);
            pbVar11 = &DAT_00530377 + iVar10 + sVar12;
            msgProdArmyXY((&DAT_00530349)[iVar10],
                          CONCAT22(extraout_var_03,(&DAT_005302a4)[iVar9 * 0x6f]),
                          CONCAT22(sVar12 >> 0xf,(&DAT_005302a6)[iVar9 * 0x6f]),*pbVar11,1,1,0);
            sVar12 = local_1c._2_2_ + (ushort)(byte)(&DAT_0053c722)[(uint)*pbVar11 * 0xfc];
            local_1c = (byte *)CONCAT22(sVar12,(undefined2)local_1c);
            pbVar4 = (byte *)0x0;
            if (*(short *)(&DAT_004f3590 + (uint)(byte)(&DAT_00530348)[iVar10] * 2) <= sVar12)
            break;
            sVar8 = sVar8 + 1;
          } while (sVar8 < local_12);
        }
        else if ((local_14 != 3) || (bVar1 == 8)) {
          if ((&DAT_00530376)[iVar10] == '\0') {
            uVar3 = CONCAT22(extraout_var_02,(ushort)bVar1);
            iVar10 = (uint)(ushort)bVar1 * 0xfc0;
            if ((&DAT_00534918)[iVar10] == '\0') goto LAB_00431b6e;
            uVar5 = (uint)(ushort)(&DAT_005302a6)[iVar9 * 0x6f];
            pbVar4 = (byte *)CONCAT22((short)((uint)iVar10 >> 0x10),(&DAT_005302a4)[iVar9 * 0x6f]);
            uVar13 = 0;
          }
          else {
            uVar5 = CONCAT22(extraout_var_02,(&DAT_005302a6)[iVar9 * 0x6f]);
            pbVar11 = (byte *)CONCAT22((short)((uint)pbVar11 >> 0x10),(&DAT_005302a4)[iVar9 * 0x6f])
            ;
            uVar3 = (uint)bVar1;
            uVar13 = (&DAT_00530377)[iVar10];
            pbVar4 = pbVar11;
          }
          msgProdArmyXY(uVar3,pbVar4,uVar5,uVar13,1,1,0);
        }
      }
LAB_00431b6e:
      sVar8 = local_18._2_2_ + 1;
      local_18 = (byte *)CONCAT22(sVar8,(undefined2)local_18);
    } while (sVar8 < DAT_005302a2);
  }
  local_8 = 0xffffffff;
  compiler_unwind_initArmies_xcFile_dtor_state0();
  uVar6 = 1;
LAB_004316bc:
  *unaff_FS_OFFSET = local_10;
  return uVar6;
}

/* 00431ba3 | compiler_unwind_initArmies_xcFile_dtor_state0 | decompiled */
void compiler_unwind_initArmies_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 00431bc0 | loadFlagPictures | decompiled */
undefined4 loadFlagPictures(void)

{
  int iVar1;
  short sVar2;
  int iVar3;
  
  sVar2 = 0;
  do {
    iVar1 = sVar2 * 0x1f8;
    if (((&DAT_0052efa8)[iVar1] != '\0') || (sVar2 == 8)) {
      iVar3 = sVar2 + 0x5f;
      xSetBmapName(iVar3,&DAT_0052f195 + iVar1,0x11);
      xLoadPic(iVar3);
    }
    sVar2 = sVar2 + 1;
  } while (sVar2 < 9);
  return 1;
}

/* 00431c10 | initQuests | decompiled */
undefined4 initQuests(void)

{
  short sVar1;
  int iVar2;
  
  sVar1 = 0;
  do {
    iVar2 = (int)sVar1;
    sVar1 = sVar1 + 1;
    (&DAT_0055723c)[iVar2 * 0x10] = 0;
    (&DAT_005572bc)[iVar2] = 0;
    (&DAT_005592cc)[iVar2] = 0;
    (&DAT_0055a35c)[iVar2] = 0;
  } while (sVar1 < 8);
  return 1;
}

/* 00431c50 | initDiplomacy | decompiled */
undefined4 initDiplomacy(void)

{
  ushort uVar1;
  bool bVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  short sVar6;
  short sVar7;
  int iVar8;
  int iVar9;
  undefined4 *unaff_FS_OFFSET;
  short local_20;
  short local_1e;
  short local_1c;
  undefined4 local_1a;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004322ff;
  *unaff_FS_OFFSET = &local_10;
  local_14 = (short *)(uint)(ushort)local_14;
  if ((DAT_0053480b & 8) == 0) {
    do {
      iVar8 = (int)local_14._2_2_;
      sVar6 = 0;
      do {
        iVar4 = (int)sVar6;
        sVar6 = sVar6 + 1;
        iVar5 = iVar4 + iVar8 * 0x38;
        (&DAT_005572c4)[iVar5] = 2;
        (&DAT_005572cd)[iVar5] = 2;
        iVar5 = iVar8 * 0x1c + iVar4;
        (&DAT_005572d6)[iVar5] = 0x32;
        *(undefined2 *)(&DAT_00558b38 + (iVar4 + iVar8 * 8) * 2) = 0;
        *(undefined2 *)(&DAT_005572e8 + iVar5 * 2) = 0x28;
      } while (sVar6 < 9);
      (&DAT_005572fa)[iVar8 * 0x38] = 0;
      uVar1 = local_14._2_2_ + 1;
      local_14 = (short *)((uint)uVar1 << 0x10);
    } while ((short)uVar1 < 8);
    sVar6 = 0;
    do {
      iVar8 = (int)sVar6;
      local_14 = &DAT_0052f08a + iVar8 * 0xfc;
      if (*local_14 == 2) {
        sVar7 = 0;
        do {
          if ((sVar7 != sVar6) && (iVar5 = (int)sVar7, (&DAT_0052f08a)[iVar5 * 0xfc] == 2)) {
            (&DAT_005572c4)[iVar8 * 0x38 + iVar5] = 0;
            (&DAT_005572cd)[iVar8 * 0x38 + iVar5] = 0;
            iVar5 = iVar5 + iVar8 * 0x1c;
            (&DAT_005572d6)[iVar5] = 0;
            *(undefined2 *)(&DAT_005572e8 + iVar5 * 2) = 0xffe7;
          }
          sVar7 = sVar7 + 1;
        } while (sVar7 < 8);
      }
      if (*local_14 == -1) {
        sVar7 = 0;
        do {
          if ((sVar7 != sVar6) && (iVar5 = (int)sVar7, (&DAT_0052f08a)[iVar5 * 0xfc] == -1)) {
            (&DAT_005572c4)[iVar8 * 0x38 + iVar5] = 0;
            (&DAT_005572cd)[iVar8 * 0x38 + iVar5] = 0;
            iVar5 = iVar5 + iVar8 * 0x1c;
            (&DAT_005572d6)[iVar5] = 0;
            *(undefined2 *)(&DAT_005572e8 + iVar5 * 2) = 0xffe7;
          }
          sVar7 = sVar7 + 1;
        } while (sVar7 < 8);
      }
      sVar6 = sVar6 + 1;
    } while (sVar6 < 8);
  }
  else {
    do {
      local_1a = (int)local_14._2_2_;
      sVar6 = 0;
      iVar8 = local_1a * 0x38;
      iVar5 = local_1a * 0x1c;
      do {
        iVar9 = (int)sVar6;
        sVar6 = sVar6 + 1;
        iVar4 = iVar8 + iVar9;
        (&DAT_005572c4)[iVar4] = 1;
        (&DAT_005572cd)[iVar4] = 1;
        iVar4 = iVar5 + iVar9;
        uVar3 = xDice(1,10,0xffffffff);
        (&DAT_005572d6)[iVar4] = uVar3;
        uVar3 = xDice(1,8,0xfffffffe);
        *(undefined2 *)(&DAT_005572e8 + iVar4 * 2) = uVar3;
        *(undefined2 *)(&DAT_00558b38 + (iVar9 + local_1a * 8) * 2) = 0;
      } while (sVar6 < 9);
      sVar6 = local_14._2_2_ + 1;
      local_14 = (short *)CONCAT22(sVar6,(ushort)local_14);
      (&DAT_005572fa)[iVar8] = 0;
    } while (sVar6 < 8);
    compModifyInitialHateIndex();
  }
  if ((DAT_0053480b & 8) != 0) {
    xcFile_ctor_void();
    local_8 = 0;
    iVar8 = xcFile_xOpen_char_Ptr_short_long(s_DIPLOM_INI_004f3664,1,1);
    if (iVar8 != 0) {
      sVar6 = 0;
      xcFile_xRead((int)&local_14 + 2,2);
      if (0 < local_14._2_2_) {
        do {
          xcFile_xRead(&local_20,10);
          if ((99 < local_20) || (sVar7 = xDice(1,100,0), sVar7 <= local_20)) {
            if ((short)local_1a == 0) {
              switch(local_1a._2_2_) {
              case 0:
                iVar5 = (int)local_1e;
                iVar4 = (int)local_1c;
                iVar8 = iVar4 + iVar5 * 0x38;
                (&DAT_005572c4)[iVar8] = 0;
                (&DAT_005572cd)[iVar8] = 0;
                iVar8 = iVar5 + iVar4 * 0x38;
                (&DAT_005572c4)[iVar8] = 0;
                (&DAT_005572cd)[iVar8] = 0;
                iVar8 = iVar4 + iVar5 * 0x1c;
                (&DAT_005572d6)[iVar8] = 0;
                iVar5 = iVar5 + iVar4 * 0x1c;
                (&DAT_005572d6)[iVar5] = 0;
                *(undefined2 *)(&DAT_005572e8 + iVar8 * 2) = 0xffe7;
                *(undefined2 *)(&DAT_005572e8 + iVar5 * 2) = 0xffe7;
                break;
              case 1:
                iVar5 = (int)local_1e;
                iVar4 = (int)local_1c;
                iVar8 = iVar4 + iVar5 * 0x38;
                (&DAT_005572c4)[iVar8] = 1;
                (&DAT_005572cd)[iVar8] = 1;
                iVar8 = iVar5 + iVar4 * 0x38;
                (&DAT_005572c4)[iVar8] = 1;
                (&DAT_005572cd)[iVar8] = 1;
                iVar8 = iVar4 + iVar5 * 0x1c;
                (&DAT_005572d6)[iVar8] = 5;
                iVar5 = iVar5 + iVar4 * 0x1c;
                (&DAT_005572d6)[iVar5] = 5;
                *(undefined2 *)(&DAT_005572e8 + iVar8 * 2) = 0xfffb;
                *(undefined2 *)(&DAT_005572e8 + iVar5 * 2) = 0xfffb;
                break;
              case 2:
                iVar5 = (int)local_1e;
                iVar4 = (int)local_1c;
                (&DAT_005572c4)[iVar5 * 0x38 + iVar4] = 2;
                (&DAT_005572cd)[iVar5 * 0x38 + iVar4] = 2;
                (&DAT_005572c4)[iVar4 * 0x38 + iVar5] = 2;
                (&DAT_005572cd)[iVar4 * 0x38 + iVar5] = 2;
                iVar8 = iVar4 + iVar5 * 0x1c;
                (&DAT_005572d6)[iVar8] = 0x14;
                iVar5 = iVar5 + iVar4 * 0x1c;
                (&DAT_005572d6)[iVar5] = 0x14;
                *(undefined2 *)(&DAT_005572e8 + iVar8 * 2) = 0x14;
                *(undefined2 *)(&DAT_005572e8 + iVar5 * 2) = 0x14;
                break;
              case 3:
                iVar5 = (int)local_1e;
                iVar4 = (int)local_1c;
                (&DAT_005572c4)[iVar5 * 0x38 + iVar4] = 2;
                (&DAT_005572cd)[iVar5 * 0x38 + iVar4] = 2;
                (&DAT_005572c4)[iVar4 * 0x38 + iVar5] = 2;
                (&DAT_005572cd)[iVar4 * 0x38 + iVar5] = 2;
                iVar8 = iVar4 + iVar5 * 0x1c;
                (&DAT_005572d6)[iVar8] = 0x32;
                iVar5 = iVar5 + iVar4 * 0x1c;
                (&DAT_005572d6)[iVar5] = 0x32;
                *(undefined2 *)(&DAT_005572e8 + iVar8 * 2) = 0x28;
                *(undefined2 *)(&DAT_005572e8 + iVar5 * 2) = 0x28;
              }
            }
            else if ((short)local_1a == 1) {
              *(undefined2 *)(&DAT_005572e8 + ((int)local_1c + local_1e * 0x1c) * 2) =
                   local_1a._2_2_;
              *(undefined2 *)(&DAT_005572e8 + ((int)local_1e + local_1c * 0x1c) * 2) =
                   local_1a._2_2_;
            }
          }
          sVar6 = sVar6 + 1;
        } while (sVar6 < local_14._2_2_);
      }
    }
    local_8 = 0xffffffff;
    compiler_unwind_initDiplomacy_xcFile_dtor_state0();
  }
  sVar6 = 0;
  do {
    iVar8 = (int)sVar6;
    sVar6 = sVar6 + 1;
    (&DAT_005572cc)[iVar8 * 0x38] = 2;
    (&DAT_005572d5)[iVar8 * 0x38] = 2;
    (&DAT_005572e6)[iVar8 * 0x1c] = 0;
  } while (sVar6 < 8);
  bVar2 = true;
  sVar6 = 0;
  do {
    if (!bVar2) break;
    iVar8 = sVar6 * 0x1f8;
    if (((&DAT_0052efa9)[iVar8] != '\0') && ((&DAT_0052efa8)[iVar8] != '\0')) {
      sVar7 = 0;
      do {
        if (!bVar2) break;
        iVar8 = sVar7 * 0x1f8;
        if ((((&DAT_0052efa9)[iVar8] != '\0') && ((&DAT_0052efa8)[iVar8] != '\0')) &&
           ((&DAT_005572c4)[sVar6 * 0x38 + (int)sVar7] != '\0')) {
          bVar2 = false;
        }
        sVar7 = sVar7 + 1;
      } while (sVar7 < 8);
    }
    sVar6 = sVar6 + 1;
  } while (sVar6 < 8);
  if (bVar2) {
    sVar6 = 0;
    do {
      iVar8 = sVar6 * 0x1f8;
      if (((&DAT_0052efa9)[iVar8] != '\0') && ((&DAT_0052efa8)[iVar8] != '\0')) {
        sVar7 = 0;
        do {
          iVar8 = sVar7 * 0x1f8;
          if ((((&DAT_0052efa9)[iVar8] != '\0') && ((&DAT_0052efa8)[iVar8] != '\0')) &&
             ((&DAT_005572c4)[sVar6 * 0x38 + (int)sVar7] == '\0')) {
            (&DAT_005572c4)[sVar6 * 0x38 + (int)sVar7] = '\x01';
          }
          sVar7 = sVar7 + 1;
        } while (sVar7 < 8);
      }
      sVar6 = sVar6 + 1;
    } while (sVar6 < 8);
  }
  *unaff_FS_OFFSET = local_10;
  return 1;
}

/* 00432309 | compiler_unwind_initDiplomacy_xcFile_dtor_state0 | decompiled */
void compiler_unwind_initDiplomacy_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 00432330 | readRulesFile | decompiled */
void readRulesFile(void)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  short sVar9;
  char *pcVar10;
  int iVar11;
  char *pcVar12;
  int iVar13;
  undefined4 *unaff_FS_OFFSET;
  char local_2d0 [4];
  undefined1 local_2cc;
  char local_bc [80];
  char local_6c [80];
  undefined4 local_1c;
  undefined4 local_18;
  short local_12;
  undefined2 uStack_10;
  undefined2 uStack_e;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00432834;
  uStack_10 = (undefined2)*unaff_FS_OFFSET;
  uStack_e = (undefined2)((uint)*unaff_FS_OFFSET >> 0x10);
  *unaff_FS_OFFSET = &uStack_10;
  xcTextFile_ctor(0,1,0,0x50);
  local_8 = 0;
  sVar4 = 0;
  do {
    sVar9 = sVar4 + 1;
    (&DAT_0052e2d0)[sVar4] = 0;
    (&DAT_0052e2e0)[sVar4] = 0;
    (&DAT_0052e2f0)[sVar4] = 0;
    (&DAT_0052e300)[sVar4] = 0;
    (&DAT_0052e310)[sVar4] = 0;
    (&DAT_0052e328)[sVar4] = 0;
    (&DAT_0052e320)[sVar4] = 0;
    sVar4 = sVar9;
  } while (sVar9 < 8);
  if (((char)DAT_004f4418 != '\0') && (DAT_004f3c18 != '\0')) {
    local_1c = CONCAT22((DAT_004f3c18 == '\x01') + 1,(undefined2)local_1c);
    sprintf(local_bc,s_RULES_d_INI_004f3678,(int)DAT_0055a352);
    iVar5 = xcFile_xOpen_char_Ptr_short_long(local_bc,1,0x12);
    if (iVar5 != 0) {
      local_12 = 0;
      do {
        sVar4 = xcTextFile_xReadLineNL(local_6c,0x4f);
        if (sVar4 < 1) break;
        uVar7 = 0xffffffff;
        pcVar10 = local_6c;
        do {
          pcVar12 = pcVar10;
          if (uVar7 == 0) break;
          uVar7 = uVar7 - 1;
          pcVar12 = pcVar10 + 1;
          cVar1 = *pcVar10;
          pcVar10 = pcVar12;
        } while (cVar1 != '\0');
        uVar7 = ~uVar7;
        pcVar10 = pcVar12 + -uVar7;
        pcVar12 = local_2d0;
        for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
          *(undefined4 *)pcVar12 = *(undefined4 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar12 = pcVar12 + 4;
        }
        for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
          *pcVar12 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar12 = pcVar12 + 1;
        }
        local_2cc = 0;
        iVar5 = _stricmp(local_2d0,&DAT_004f3670);
        if (iVar5 != 0) {
          iVar5 = -1;
          local_18 = local_18 & 0xffff;
          pcVar10 = local_6c;
          do {
            if (iVar5 == 0) break;
            iVar5 = iVar5 + -1;
            cVar1 = *pcVar10;
            pcVar10 = pcVar10 + 1;
          } while (cVar1 != '\0');
          if (0 < (short)(~(ushort)iVar5 - 1)) {
            do {
              iVar5 = (int)local_18._2_2_;
              if (local_6c[iVar5] == '=') {
                iVar13 = (int)local_12;
                iVar11 = (int)local_1c._2_2_;
                iVar6 = iVar13 * 2;
                (&DAT_0052e2d0)[iVar13] = (short)((local_6c[iVar5 + 1] + -0x35) / iVar11);
                cVar1 = local_6c[iVar5 + 3];
                (&DAT_0052e2e0)[iVar13] = (short)((local_6c[iVar5 + 2] + -0x35) / iVar11);
                (&DAT_0052e2f0)[iVar13] =
                     (short)((local_6c[iVar5 + 4] + -0x215 + cVar1 * 10) / iVar11);
                cVar1 = local_6c[iVar5 + 8];
                (&DAT_0052e300)[iVar13] = (short)((local_6c[iVar5 + 5] + -0x35) / iVar11);
                (&DAT_0052e320)[iVar13] = local_6c[iVar5 + 6] + -0x30;
                (&DAT_0052e310)[iVar13] = local_6c[iVar5 + 7] + -0x30;
                (&DAT_0052e328)[iVar13] =
                     (short)((local_6c[iVar5 + 0xb] + -0xd050 +
                             ((int)local_6c[iVar5 + 10] +
                             ((int)local_6c[iVar5 + 9] + cVar1 * 10) * 10) * 10) / iVar11);
                cVar1 = local_6c[iVar5 + 0xc];
                if (cVar1 == 'H') {
                  *(undefined2 *)(&DAT_0052e338 + iVar6) = 0xffff;
                }
                else if (cVar1 == 'K') {
                  *(undefined2 *)(&DAT_0052e338 + iVar6) = 0;
                }
                else if (cVar1 == 'L') {
                  *(undefined2 *)(&DAT_0052e338 + iVar6) = 1;
                }
                else if (cVar1 == 'W') {
                  *(undefined2 *)(&DAT_0052e338 + iVar6) = 2;
                }
                else {
                  *(undefined2 *)(&DAT_0052e338 + iVar6) = 0x29a;
                  if (cVar1 != '*') {
                    *(undefined2 *)(&DAT_0052e338 + iVar6) = 3;
                  }
                }
              }
              sVar4 = local_18._2_2_ + 1;
              local_18 = CONCAT22(sVar4,(undefined2)local_18);
              iVar5 = -1;
              pcVar10 = local_6c;
              do {
                if (iVar5 == 0) break;
                iVar5 = iVar5 + -1;
                cVar1 = *pcVar10;
                pcVar10 = pcVar10 + 1;
              } while (cVar1 != '\0');
            } while (sVar4 < (short)(~(ushort)iVar5 - 1));
          }
        }
        local_12 = local_12 + 1;
      } while (local_12 < 8);
      xcFile_xClose();
      local_12 = 0;
      do {
        iVar5 = (int)local_12;
        local_18 = iVar5 * 0x1f8;
        if (((&DAT_0052efa8)[local_18] != '\0') && ((&DAT_0052efa9)[local_18] != '\0')) {
          sVar4 = 0;
          local_1c = iVar5 * 0x10;
          do {
            iVar6 = (sVar4 + local_1c) * 0xfc;
            if ((&DAT_00534918)[iVar6] != '\0') {
              cVar1 = *(char *)(&DAT_0052e2e0 + iVar5);
              (&DAT_00534922)[iVar6] = (&DAT_00534922)[iVar6] + *(char *)(&DAT_0052e2d0 + iVar5);
              (&DAT_00534924)[iVar6] = (&DAT_00534924)[iVar6] + cVar1;
              (&DAT_00534923)[iVar6] = (&DAT_00534923)[iVar6] + *(char *)(&DAT_0052e2f0 + iVar5);
              bVar3 = (&DAT_00534925)[iVar6];
              sVar9 = (&DAT_0052e300)[iVar5];
              (&DAT_00534925)[iVar6] = 1;
              if (0 < (short)(sVar9 + (ushort)bVar3)) {
                (&DAT_00534925)[iVar6] = (char)(sVar9 + (ushort)bVar3);
              }
              if ((&DAT_0052e310)[iVar5] != 0) {
                *(short *)(&DAT_0053496a + iVar6) =
                     (short)(((10 - (short)(&DAT_0052e310)[iVar5]) *
                             (int)*(short *)(&DAT_0053496a + iVar6)) / 10) + 1;
              }
              bVar3 = (&DAT_00534922)[iVar6];
              if (8 < bVar3) {
                bVar3 = 9;
              }
              if (bVar3 < 2) {
                bVar3 = 1;
              }
              (&DAT_00534922)[iVar6] = bVar3;
              bVar3 = (&DAT_00534924)[iVar6];
              if (3 < bVar3) {
                bVar3 = 4;
              }
              if (bVar3 < 2) {
                bVar3 = 1;
              }
              (&DAT_00534924)[iVar6] = bVar3;
              bVar3 = (&DAT_00534923)[iVar6];
              if (0x31 < bVar3) {
                bVar3 = 0x32;
              }
              if (bVar3 < 9) {
                bVar3 = 8;
              }
              (&DAT_00534923)[iVar6] = bVar3;
              bVar3 = (&DAT_00534925)[iVar6];
              if (4 < bVar3) {
                bVar3 = 5;
              }
              if (bVar3 < 2) {
                bVar3 = 1;
              }
              (&DAT_00534925)[iVar6] = bVar3;
            }
            sVar4 = sVar4 + 1;
          } while (sVar4 < 0x10);
          sVar4 = 0;
          cVar1 = *(char *)(&DAT_0052e2d0 + iVar5);
          do {
            cVar2 = *(char *)(&DAT_0052e2e0 + iVar5);
            iVar6 = ((int)sVar4 + iVar5 * 4) * 0x564;
            (&DAT_0053d724)[iVar6] = (&DAT_0053d724)[iVar6] + cVar1;
            (&DAT_0053d726)[iVar6] = (&DAT_0053d726)[iVar6] + cVar2;
            (&DAT_0053d725)[iVar6] = (&DAT_0053d725)[iVar6] + *(char *)(&DAT_0052e2f0 + iVar5);
            bVar3 = (&DAT_0053d724)[iVar6];
            if (8 < bVar3) {
              bVar3 = 9;
            }
            if (bVar3 < 2) {
              bVar3 = 1;
            }
            (&DAT_0053d724)[iVar6] = bVar3;
            bVar3 = (&DAT_0053d726)[iVar6];
            if (3 < bVar3) {
              bVar3 = 4;
            }
            if (bVar3 < 2) {
              bVar3 = 1;
            }
            (&DAT_0053d726)[iVar6] = bVar3;
            bVar3 = (&DAT_0053d725)[iVar6];
            if (0x31 < bVar3) {
              bVar3 = 0x32;
            }
            if (bVar3 < 9) {
              bVar3 = 8;
            }
            sVar4 = sVar4 + 1;
            (&DAT_0053d725)[iVar6] = bVar3;
          } while (sVar4 < 4);
          (&DAT_0052f08c)[iVar5 * 0x7e] =
               (&DAT_0052f08c)[iVar5 * 0x7e] + (int)(short)(&DAT_0052e328)[iVar5];
          if (*(short *)(&DAT_0052e338 + iVar5 * 2) != 0x29a) {
            (&DAT_0052f08a)[iVar5 * 0xfc] = *(short *)(&DAT_0052e338 + iVar5 * 2);
          }
          if ((&DAT_0052e320)[iVar5] != '\0') {
            exposeMap(CONCAT22(uStack_10,local_12));
          }
        }
        local_12 = local_12 + 1;
      } while (local_12 < 8);
    }
  }
  local_8 = 0xffffffff;
  compiler_unwind_readRulesFile_xcTextFile_dtor_state0();
  *unaff_FS_OFFSET = CONCAT22(uStack_e,uStack_10);
  return;
}

/* 0043283e | compiler_unwind_readRulesFile_xcTextFile_dtor_state0 | decompiled */
void compiler_unwind_readRulesFile_xcTextFile_dtor_state0(void)

{
  xcTextFile_dtor();
  return;
}

/* 00432850 | performArmyEnhancements | decompiled */
void performArmyEnhancements(void)

{
  uint uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  ushort uVar5;
  ushort uVar6;
  short sVar7;
  ushort uVar8;
  ushort uVar9;
  short sVar10;
  bool bVar11;
  ushort local_12;
  short local_10;
  short local_e;
  ushort local_c;
  short local_a;
  
  local_10 = 0;
  do {
    iVar3 = (int)local_10;
    if ((((&DAT_0052efa9)[iVar3 * 0x1f8] != '\0') && ((&DAT_0052efa8)[iVar3 * 0x1f8] != '\0')) &&
       (uVar1 = (&DAT_0052f068)[iVar3 * 0x7e], uVar1 != 0)) {
      local_e = 0;
      local_a = 0;
      bVar11 = (uVar1 & 1) != 0;
      uVar9 = (ushort)bVar11;
      if ((uVar1 & 2) != 0) {
        uVar9 = bVar11 + 2;
      }
      if ((uVar1 & 4) != 0) {
        uVar9 = uVar9 + 3;
      }
      if ((uVar1 & 8) != 0) {
        local_a = 3;
      }
      if ((uVar1 & 0x10) != 0) {
        local_a = local_a + 6;
      }
      if ((uVar1 & 0x20) != 0) {
        local_a = local_a + 9;
      }
      if ((uVar1 & 0x40) != 0) {
        local_e = 2;
      }
      if ((uVar1 & 0x80) != 0) {
        local_e = local_e + 4;
      }
      local_c = (ushort)((uVar1 & 0x4000) != 0);
      if ((uVar1 & 0x8000) != 0) {
        local_c = local_c + 2;
      }
      local_12 = (ushort)((uVar1 & 0x2000) != 0);
      sVar10 = 0;
      do {
        iVar4 = ((int)sVar10 + iVar3 * 0x10) * 0xfc;
        if ((&DAT_00534918)[iVar4] != '\0') {
          uVar2 = (ushort)(byte)(&DAT_00534923)[iVar4] + local_a;
          if (0x31 < uVar2) {
            uVar2 = 0x32;
          }
          if (uVar2 < 9) {
            uVar2 = 8;
          }
          uVar5 = (byte)(&DAT_00534924)[iVar4] + local_c;
          if (3 < uVar5) {
            uVar5 = 4;
          }
          if (uVar5 < 2) {
            uVar5 = 1;
          }
          uVar6 = (ushort)(byte)(&DAT_00534927)[iVar4] + local_e;
          if (6 < uVar6) {
            uVar6 = 7;
          }
          if (uVar6 < 2) {
            uVar6 = 1;
          }
          sVar7 = (byte)(&DAT_00534925)[iVar4] - local_12;
          if (4 < sVar7) {
            sVar7 = 5;
          }
          if (sVar7 < 2) {
            sVar7 = 1;
          }
          uVar8 = (byte)(&DAT_00534922)[iVar4] + uVar9;
          if (8 < uVar8) {
            uVar8 = 9;
          }
          if (uVar8 < 2) {
            uVar8 = 1;
          }
          (&DAT_00534922)[iVar4] = (char)uVar8;
          (&DAT_00534923)[iVar4] = (char)uVar2;
          (&DAT_00534924)[iVar4] = (char)uVar5;
          (&DAT_00534927)[iVar4] = (char)uVar6;
          (&DAT_00534925)[iVar4] = (char)sVar7;
        }
        sVar10 = sVar10 + 1;
      } while (sVar10 < 0x10);
      sVar10 = 0;
      do {
        iVar4 = (int)sVar10 + iVar3 * 4;
        uVar2 = (ushort)(byte)(&DAT_0053d725)[iVar4 * 0x564] + local_a;
        iVar4 = iVar4 * 0x564;
        if (0x31 < uVar2) {
          uVar2 = 0x32;
        }
        if (uVar2 < 9) {
          uVar2 = 8;
        }
        uVar5 = (byte)(&DAT_0053d726)[iVar4] + local_c;
        if (3 < uVar5) {
          uVar5 = 4;
        }
        if (uVar5 < 2) {
          uVar5 = 1;
        }
        uVar6 = (ushort)(byte)(&DAT_0053d727)[iVar4] + local_e;
        if (6 < uVar6) {
          uVar6 = 7;
        }
        if (uVar6 < 2) {
          uVar6 = 1;
        }
        uVar8 = (byte)(&DAT_0053d724)[iVar4] + uVar9;
        if (8 < uVar8) {
          uVar8 = 9;
        }
        if (uVar8 < 2) {
          uVar8 = 1;
        }
        sVar10 = sVar10 + 1;
        (&DAT_0053d724)[iVar4] = (char)uVar8;
        (&DAT_0053d725)[iVar4] = (char)uVar2;
        (&DAT_0053d726)[iVar4] = (char)uVar5;
        (&DAT_0053d727)[iVar4] = (char)uVar6;
      } while (sVar10 < 4);
      (&DAT_0052e2d0)[iVar3] = (&DAT_0052e2d0)[iVar3] + uVar9;
      (&DAT_0052e2e0)[iVar3] = (&DAT_0052e2e0)[iVar3] + local_c;
      (&DAT_0052e2f0)[iVar3] = (&DAT_0052e2f0)[iVar3] + local_a;
      (&DAT_0052e300)[iVar3] = (&DAT_0052e300)[iVar3] - local_12;
    }
    local_10 = local_10 + 1;
  } while (local_10 < 8);
  return;
}

/* 00432b50 | loadCaptureTheFlag | decompiled */
void loadCaptureTheFlag(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  bool bVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  short sVar10;
  undefined4 *unaff_FS_OFFSET;
  char local_6c [80];
  int local_1c;
  short local_16;
  short local_14;
  short local_12;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00432ea5;
  *unaff_FS_OFFSET = &local_10;
  local_14 = 0;
  do {
    iVar9 = (int)local_14;
    local_1c = iVar9 * 0x1f8;
    if ((&DAT_0052efa8)[local_1c] != '\0') {
      local_16 = -1;
      local_12 = 0;
      bVar4 = false;
      if (0 < DAT_00554fea) {
        do {
          iVar6 = _stricmp((char *)(&DAT_0055508c + local_12 * 0x36),
                           (&PTR_s_artwhite_004f3598)[iVar9]);
          if (iVar6 == 0) {
            bVar4 = true;
            local_16 = local_12;
            break;
          }
          local_12 = local_12 + 1;
        } while (local_12 < DAT_00554fea);
      }
      if (!bVar4) {
        if (DAT_00554fea < 0x28) {
          local_12 = DAT_00554fea;
          DAT_00554fea = DAT_00554fea + 1;
        }
        else {
          local_12 = local_14;
        }
        local_16 = local_12;
        xcFile_ctor_void();
        local_8 = 0;
        sprintf(local_6c,s__s_ITM_004f3684,(&PTR_s_artwhite_004f3598)[iVar9]);
        iVar9 = xcFile_xOpen_char_Ptr_short_long(local_6c,1,0xc);
        if (iVar9 != 0) {
          iVar9 = (int)local_12;
          xcFile_xRead(&DAT_00554fec + iVar9 * 0xd8,0xd8);
          xcFile_xClose();
          (&DAT_0055509d)[iVar9 * 0xd8] = 0;
        }
        local_8 = 0xffffffff;
        compiler_loadCaptureTheFlag_destroy_local_xcFile();
      }
      if (-1 < local_16) {
        iVar6 = (int)local_16;
        iVar9 = iVar6 * 0xd8;
        sVar5 = xDice(1,9,0xffffffff);
        iVar7 = sVar5 * 0x10;
        uVar1 = *(undefined4 *)(&DAT_004f3414 + iVar7);
        uVar2 = *(undefined4 *)(&DAT_004f3418 + iVar7);
        *(undefined4 *)(&DAT_005550a4 + iVar6 * 0x6c) = *(undefined4 *)(&DAT_004f3410 + iVar7);
        uVar3 = *(undefined4 *)(&DAT_004f341c + iVar7);
        *(undefined4 *)(&DAT_005550a8 + iVar9) = uVar1;
        *(undefined4 *)(&DAT_005550ac + iVar9) = uVar2;
        *(undefined4 *)(&DAT_005550b0 + iVar9) = uVar3;
        sVar5 = xDice(1,9,0xffffffff);
        iVar7 = sVar5 * 0x10;
        uVar1 = *(undefined4 *)(&DAT_004f34a4 + iVar7);
        uVar2 = *(undefined4 *)(&DAT_004f34a8 + iVar7);
        *(undefined4 *)(&DAT_005550b4 + iVar6 * 0x6c) = *(undefined4 *)(&DAT_004f34a0 + iVar7);
        uVar3 = *(undefined4 *)(&DAT_004f34ac + iVar7);
        *(undefined4 *)(&DAT_005550b8 + iVar9) = uVar1;
        *(undefined4 *)(&DAT_005550bc + iVar9) = uVar2;
        *(undefined4 *)(&DAT_005550c0 + iVar9) = uVar3;
      }
      iVar9 = (int)local_12;
      sVar5 = -100;
      local_16 = -100;
      if (((&DAT_0055509c)[iVar9 * 0xd8] & 3) == 3) {
        local_16 = (&DAT_00555096)[iVar9 * 0x6c];
        sVar5 = (&DAT_00555098)[iVar9 * 0x6c];
      }
      else if (((&DAT_0055509c)[iVar9 * 0xd8] & 3) == 1) {
        sVar10 = 1;
        if (1 < DAT_005482c8) {
          do {
            if (((((&DAT_005482da)[sVar10 * 0xe] & 0x4000) != 0) &&
                (((byte)(&DAT_005482d6)[sVar10 * 0xe] & 0x1f) == 0x10)) &&
               ((uint)(((&DAT_005482da)[sVar10 * 0xe] & 0x3f00) >> 8) ==
                (int)(short)(&DAT_0055509a)[iVar9 * 0x6c])) {
              local_16 = *(short *)(&DAT_005482ca + iVar9 * 0x1c);
              sVar5 = *(short *)(&DAT_005482cc + iVar9 * 0x1c);
              break;
            }
            sVar10 = sVar10 + 1;
          } while (sVar10 < DAT_005482c8);
        }
      }
      uVar8 = (int)(short)(&DAT_005302a4)[*(short *)((int)&DAT_0052f09c + local_1c) * 0x6f] -
              (int)local_16 >> 0x1f;
      if ((0 < (int)(((int)(short)(&DAT_005302a4)[*(short *)((int)&DAT_0052f09c + local_1c) * 0x6f]
                      - (int)local_16 ^ uVar8) - uVar8)) ||
         (uVar8 = (int)(short)(&DAT_005302a6)[*(short *)((int)&DAT_0052f09c + local_1c) * 0x6f] -
                  (int)sVar5 >> 0x1f,
         0 < (int)(((int)(short)(&DAT_005302a6)[*(short *)((int)&DAT_0052f09c + local_1c) * 0x6f] -
                    (int)sVar5 ^ uVar8) - uVar8))) {
        (&DAT_0055509c)[iVar9 * 0xd8] = (&DAT_0055509c)[iVar9 * 0xd8] | 3;
        (&DAT_00555096)[iVar9 * 0x6c] =
             (&DAT_005302a4)[*(short *)((int)&DAT_0052f09c + local_1c) * 0x6f];
        (&DAT_00555098)[iVar9 * 0x6c] =
             (&DAT_005302a6)[*(short *)((int)&DAT_0052f09c + local_1c) * 0x6f];
      }
    }
    local_14 = local_14 + 1;
    if (7 < local_14) {
      *unaff_FS_OFFSET = local_10;
      return;
    }
  } while( true );
}

/* 00432eaf | compiler_loadCaptureTheFlag_destroy_local_xcFile | decompiled */
void compiler_loadCaptureTheFlag_destroy_local_xcFile(void)

{
  xcFile_dtor();
  return;
}

/* 00432ec0 | loadKingOfTheHill | decompiled */
void loadKingOfTheHill(void)

{
  char cVar1;
  bool bVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  undefined2 extraout_var;
  uint uVar6;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined2 extraout_var_02;
  int iVar7;
  uint uVar8;
  short sVar9;
  short sVar10;
  char *pcVar11;
  short sVar12;
  char *pcVar13;
  short local_6;
  short local_4;
  short local_2;
  
  sVar10 = 0;
  DAT_0055a35a = 0;
  DAT_0055a358 = 0xffff;
  DAT_0055a356 = 0;
  if (0 < DAT_005302a2) {
    do {
      iVar4 = _stricmp(&DAT_005302a8 + sVar10 * 0xde,s_Utopia_004f368c);
      if (iVar4 == 0) {
        DAT_0055a35a = sVar10;
        return;
      }
      sVar10 = sVar10 + 1;
    } while (sVar10 < DAT_005302a2);
  }
  local_4 = 0;
  local_6 = -1;
  local_2 = 0;
  if (0 < DAT_005302a2) {
    do {
      bVar2 = false;
      sVar10 = 1000;
      sVar12 = 0;
      do {
        if ((&DAT_0052efa8)[sVar12 * 0x1f8] != '\0') {
          iVar7 = (int)local_2;
          uVar8 = (int)(short)(&DAT_005302a6)[(short)(&DAT_0052f09c)[sVar12 * 0xfc] * 0x6f] -
                  (int)(short)(&DAT_005302a6)[iVar7 * 0x6f] >> 0x1f;
          iVar4 = ((int)(short)(&DAT_005302a6)[(short)(&DAT_0052f09c)[sVar12 * 0xfc] * 0x6f] -
                   (int)(short)(&DAT_005302a6)[iVar7 * 0x6f] ^ uVar8) - uVar8;
          uVar8 = (int)(short)(&DAT_005302a4)[(short)(&DAT_0052f09c)[sVar12 * 0xfc] * 0x6f] -
                  (int)(short)(&DAT_005302a4)[iVar7 * 0x6f] >> 0x1f;
          iVar5 = ((int)(short)(&DAT_005302a4)[(short)(&DAT_0052f09c)[sVar12 * 0xfc] * 0x6f] -
                   (int)(short)(&DAT_005302a4)[iVar7 * 0x6f] ^ uVar8) - uVar8;
          if (iVar4 <= iVar5) {
            iVar4 = iVar5;
          }
          sVar9 = (short)iVar4;
          if (4 < sVar9) {
            sVar3 = xDice(1,10,0);
            sVar9 = sVar9 + sVar3;
          }
          if (7 < (byte)(&DAT_00530349)[iVar7 * 0xde]) {
            sVar9 = sVar9 + 100;
          }
          if (sVar9 < sVar10) {
            bVar2 = true;
            sVar10 = sVar9;
          }
        }
        sVar12 = sVar12 + 1;
      } while (sVar12 < 8);
      if ((bVar2) && (local_6 < sVar10)) {
        local_4 = local_2;
        local_6 = sVar10;
      }
      local_2 = local_2 + 1;
    } while (local_2 < DAT_005302a2);
  }
  iVar5 = (int)local_4;
  DAT_0055a35a = local_4;
  uVar8 = 0xffffffff;
  iVar4 = iVar5 * 0xde;
  pcVar11 = s_Utopia_004f368c;
  do {
    pcVar13 = pcVar11;
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    pcVar13 = pcVar11 + 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar13;
  } while (cVar1 != '\0');
  uVar8 = ~uVar8;
  pcVar11 = pcVar13 + -uVar8;
  pcVar13 = &DAT_005302a8 + iVar4;
  for (uVar6 = uVar8 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar13 = *(undefined4 *)pcVar11;
    pcVar11 = pcVar11 + 4;
    pcVar13 = pcVar13 + 4;
  }
  for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
    *pcVar13 = *pcVar11;
    pcVar11 = pcVar11 + 1;
    pcVar13 = pcVar13 + 1;
  }
  (&DAT_0053034b)[iVar4] = 100;
  (&DAT_0053034c)[iVar4] = 2;
  (&DAT_0053034d)[iVar4] = 10;
  (&DAT_00530348)[iVar4] = 3;
  adjustMapData();
  if ((&DAT_00530349)[iVar4] == '\b') {
    msgProdArmyXY(8,CONCAT22(extraout_var_00,(&DAT_005302a4)[iVar5 * 0x6f]),
                  CONCAT22(extraout_var,(&DAT_005302a6)[iVar5 * 0x6f]),0,4,1,0);
    msgProdArmyXY(8,(&DAT_005302a4)[iVar5 * 0x6f] + 1,
                  CONCAT22(extraout_var_01,(&DAT_005302a6)[iVar5 * 0x6f]),0,4,1,0);
    msgProdArmyXY(8,CONCAT22(extraout_var_02,(&DAT_005302a4)[iVar5 * 0x6f]),
                  (&DAT_005302a6)[iVar5 * 0x6f] + 1,0,4,1,0);
    msgProdArmyXY(8,(&DAT_005302a4)[iVar5 * 0x6f] + 1,(&DAT_005302a6)[iVar5 * 0x6f] + 1,0,4,1,0);
  }
  return;
}

/* 00433160 | loadFortress | decompiled */
void loadFortress(void)

{
  return;
}

/* 00433170 | openMedal | decompiled */
void openMedal(short param_1)

{
  ushort *puVar1;
  
  DAT_0052ede0 = param_1;
  puVar1 = &DAT_005482d6 + param_1 * 0xe;
  (&DAT_00558bb8)[(*puVar1 & 0x1e0) >> 5] = 0;
  (&DAT_00558bc0)[(*puVar1 & 0x1e0) >> 5] = 0;
  xSetBmapName(0x2e,&DAT_00534918 +
                    ((uint)((*puVar1 & 0x1e0) >> 5) * 0x10 + (*puVar1 & 0x1f)) * 0xfc,2);
  xcDisplay_xOpenDialog
            (0x5d,medalEvent,medalLegal,medalCursor,medalPrePost,medalDraw,0xffffffff,0xffffffff,
             0xffffffff,0);
  draw_medal(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 00433240 | medalEvent | decompiled */
uint medalEvent(short *param_1)

{
  uint uVar1;
  undefined1 local_60 [32];
  undefined1 local_40 [64];
  
  uVar1 = (int)*param_1 - 3;
  switch(*param_1) {
  case 3:
    if (*(int *)(param_1 + 2) == 6) {
      cInfoDisplay_ForceRedraw();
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

/* 00433320 | medalLegal | decompiled */
void medalLegal(void)

{
  xSetButton(6,0);
  xcDisplay_xRefresh();
  return;
}

/* 00433340 | medalCursor | decompiled */
void medalCursor(undefined4 param_1,undefined4 param_2)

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

/* 00433450 | medalPrePost | decompiled */
void medalPrePost(short param_1)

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

/* 00433490 | medalDraw | decompiled */
void medalDraw(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 == 2) {
    drawFrame128_ImageId(0x3f,param_2,param_3);
  }
  return;
}

/* 004334b0 | draw_medal | decompiled */
void draw_medal(void)

{
  char cVar1;
  undefined4 uVar2;
  char *pcVar3;
  
  uVar2 = xcText_xGet(0xed,0xffffffff);
  xSetStrv(3,uVar2);
  pcVar3 = &DAT_00534888 +
           ((uint)(((&DAT_005482d6)[DAT_0052ede0 * 0xe] & 0x1e0) >> 5) * 0x10 +
           ((ushort)(&DAT_005482d6)[DAT_0052ede0 * 0xe] & 0x1f)) * 0xfc;
  cVar1 = *pcVar3;
  if ((((((cVar1 == 'a') || (cVar1 == 'e')) || (cVar1 == 'i')) || ((cVar1 == 'o' || (cVar1 == 'u')))
       ) || ((cVar1 == 'A' || ((cVar1 == 'E' || (cVar1 == 'I')))))) ||
     ((cVar1 == 'O' || (cVar1 == 'U')))) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  uVar2 = xcText_xGet(0xee,uVar2);
  xSetStrvf(4,uVar2,pcVar3);
  uVar2 = xcText_xGet(0xef,0);
  xSetStrv(5,uVar2);
  return;
}

/* 00433580 | checkMedals | decompiled */
undefined4 checkMedals(char *param_1,short *param_2)

{
  char cVar1;
  short sVar2;
  char *pcVar3;
  uint extraout_ECX;
  uint uVar4;
  short sVar5;
  int iVar6;
  short sVar7;
  undefined4 local_10 [4];
  
  sVar7 = DAT_00560ab8;
  sVar2 = xCommMyNumber();
  if (sVar2 != 0) {
    return 0;
  }
  if (*param_2 != 1) {
    return 0;
  }
  uVar4 = extraout_ECX & 0xffff0000;
  if (DAT_00560aba != '\0') {
    sVar2 = 0;
    cVar1 = param_1[0xc];
    if ('\0' < cVar1) {
      do {
        pcVar3 = param_1 + sVar2 * 0x20;
        if (((pcVar3[0x14] != '\0') && (pcVar3[0x20] < '\x04')) && (pcVar3[0x10] < '\b')) {
          sVar5 = (short)uVar4;
          uVar4 = CONCAT22((short)(uVar4 >> 0x10),sVar5 + 1);
          *(undefined2 *)((int)local_10 + sVar5 * 2) = *(undefined2 *)(pcVar3 + 0xe);
        }
        sVar2 = sVar2 + 1;
      } while (sVar2 < cVar1);
    }
  }
  if (DAT_00560abb != '\0') {
    sVar2 = 0;
    cVar1 = param_1[0xc];
    if ('\0' < cVar1) {
      do {
        pcVar3 = param_1 + sVar2 * 0x20;
        if (((pcVar3[0x14] != '\0') && (pcVar3[0x20] < '\x04')) && ('\v' < pcVar3[0x10])) {
          sVar5 = (short)uVar4;
          uVar4 = CONCAT22((short)(uVar4 >> 0x10),sVar5 + 1);
          *(undefined2 *)((int)local_10 + sVar5 * 2) = *(undefined2 *)(pcVar3 + 0xe);
        }
        sVar2 = sVar2 + 1;
      } while (sVar2 < cVar1);
    }
  }
  if (DAT_00560abc != '\0') {
    sVar2 = 0;
    cVar1 = param_1[0xc];
    if ('\0' < cVar1) {
      do {
        pcVar3 = param_1 + sVar2 * 0x20;
        if ((pcVar3[0x14] != '\0') && (pcVar3[0x20] < '\x04')) {
          if (('\a' < pcVar3[0x10]) && (pcVar3[0x10] < '\f')) {
            sVar5 = (short)uVar4;
            uVar4 = CONCAT22((short)(uVar4 >> 0x10),sVar5 + 1);
            *(undefined2 *)((int)local_10 + sVar5 * 2) = *(undefined2 *)(pcVar3 + 0xe);
          }
        }
        sVar2 = sVar2 + 1;
      } while (sVar2 < cVar1);
    }
  }
  if ((short)uVar4 < 1) {
    return 0;
  }
  sVar2 = xDice(1,uVar4,0xffffffff);
  cVar1 = param_1[0xd];
  if (cVar1 < '\x01') {
    return 0;
  }
  if (cVar1 == '\x01') {
    sVar7 = -3;
  }
  else if (cVar1 == '\x02') {
    sVar7 = 0;
  }
  else if ('\x02' < cVar1) {
    sVar7 = 3;
  }
  sVar5 = (short)param_1[0xc];
  if (cVar1 + 2 < (int)sVar5) {
    sVar7 = sVar7 + -3;
  }
  else {
    iVar6 = (int)cVar1 - (int)sVar5;
    if (iVar6 == -2) {
      sVar7 = sVar7 + -2;
    }
    else if (iVar6 == -1) {
      sVar7 = sVar7 + -1;
    }
    else if (param_1[0xc] != cVar1) {
      if (iVar6 == 1) {
        sVar7 = sVar7 + 1;
      }
      else if (iVar6 == 2) {
        sVar7 = sVar7 + 2;
      }
      else {
        sVar7 = sVar7 + 3;
      }
    }
  }
  sVar2 = *(short *)((int)local_10 + sVar2 * 2);
  local_10[0] = CONCAT22(local_10[0]._2_2_,sVar2);
  sVar7 = sVar7 + (ushort)(byte)(&DAT_00534921)
                                [(*param_1 * 0x10 + ((ushort)(&DAT_005482d6)[sVar2 * 0xe] & 0x1f)) *
                                 0xfc];
  sVar2 = 0;
  if ('\0' < param_1[0xc]) {
    do {
      if ((param_1[sVar2 * 0x20 + 0x14] != '\0') && (param_1[sVar2 * 0x20 + 0x10] == '\x10')) {
        sVar7 = sVar7 + ((byte)(&DAT_0053d723)
                               [((int)param_1[sVar2 * 0x20 + 0x15] + *param_1 * 4) * 0x564] - 0x32);
      }
      sVar2 = sVar2 + 1;
    } while (sVar2 < sVar5);
  }
  sVar2 = xDice(1,100,0);
  if (sVar7 <= sVar2) {
    if ((*(byte *)((int)&DAT_0052f068 + *param_1 * 0x1f8 + 2) & 0x10) == 0) {
      return 0;
    }
    sVar2 = xDice(1,100,0);
    if (sVar7 <= sVar2) {
      return 0;
    }
  }
  ccMedal(local_10[0]);
  return 1;
}

/* 00433830 | msgMedal | decompiled */
void msgMedal(short param_1)

{
  ushort uVar1;
  int iVar2;
  ushort uVar3;
  
  iVar2 = param_1 * 0x1c;
  if (((((*(byte *)((int)&DAT_005482da + iVar2 + 1) & 0x40) != 0) &&
       (((byte)(&DAT_005482d6)[param_1 * 0xe] & 0x1f) < 8)) &&
      (uVar1 = *(ushort *)(&DAT_005482dc + iVar2), ((byte)uVar1 & 7) < 4)) &&
     (((uVar3 = ((&DAT_005482d6)[param_1 * 0xe] & 0x1e0) >> 5, uVar3 < 8 &&
       (*(ushort *)(&DAT_005482dc + iVar2) = (uVar1 + 1 ^ uVar1) & 7 ^ uVar1, uVar3 == DAT_00530160)
       ) && (iVar2 = (int)(short)uVar3, (&DAT_0052f08a)[iVar2 * 0xfc] == -1)))) {
    (&DAT_00558bb8)[iVar2] = 1;
    (&DAT_00558bc0)[iVar2] = param_1;
  }
  return;
}

/* 004338d0 | checkMedalMessage | decompiled */
undefined4 checkMedalMessage(void)

{
  short sVar1;
  uint uVar2;
  
  uVar2 = (uint)DAT_00530160;
  if (((&DAT_00558bb8)[uVar2] != '\0') && ((&DAT_0052f08a)[uVar2 * 0xfc] == -1)) {
    sVar1 = (&DAT_00558bc0)[uVar2];
    if ((*(byte *)((int)&DAT_005482da + sVar1 * 0x1c + 1) & 0x40) != 0) {
      if ((((&DAT_005482d6)[sVar1 * 0xe] & 0x1e0) >> 5 == uVar2) &&
         (((byte)(&DAT_005482d6)[sVar1 * 0xe] & 0x1f) < 8)) {
        openMedal(sVar1);
        return 1;
      }
    }
  }
  return 0;
}

/* 00433950 | initMedalMessage | decompiled */
void initMedalMessage(void)

{
  short sVar1;
  short sVar2;
  
  sVar1 = 0;
  do {
    sVar2 = sVar1 + 1;
    (&DAT_00558bb8)[sVar1] = 0;
    (&DAT_00558bc0)[sVar1] = 0;
    sVar1 = sVar2;
  } while (sVar2 < 8);
  return;
}

/* 00433970 | msgBless | decompiled */
void msgBless(short param_1)

{
  int iVar1;
  int iVar2;
  ushort uVar3;
  ushort uVar4;
  
  iVar2 = (int)param_1;
  iVar1 = iVar2 * 0x1c;
  (&DAT_005482dd)[iVar1] = (&DAT_005482dd)[iVar1] | 0x20;
  uVar4 = (&DAT_005482d6)[iVar2 * 0xe];
  (&DAT_005482d6)[iVar2 * 0xe] = (uVar4 + 0x200 ^ uVar4) & 0x1e00 ^ uVar4;
  if ((*(ushort *)(&DAT_005482dc + iVar1) & 0x800) != 0) {
    *(ushort *)(&DAT_005482dc + iVar1) = *(ushort *)(&DAT_005482dc + iVar1) & 0xf7ff;
    uVar4 = (&DAT_005482d6)[iVar2 * 0xe];
    (&DAT_005482d6)[iVar2 * 0xe] = (uVar4 + 0x200 ^ uVar4) & 0x1e00 ^ uVar4;
  }
  if ((*(ushort *)(&DAT_005482dc + iVar1) & 0x1000) != 0) {
    *(ushort *)(&DAT_005482dc + iVar1) = *(ushort *)(&DAT_005482dc + iVar1) & 0xefff;
    (&DAT_005482d6)[iVar2 * 0xe] = (&DAT_005482d6)[iVar2 * 0xe] + 0x2000;
  }
  if ((*(ushort *)(&DAT_005482dc + iVar1) & 0x8000) != 0) {
    *(ushort *)(&DAT_005482dc + iVar1) = *(ushort *)(&DAT_005482dc + iVar1) & 0x7fff;
    uVar4 = (&DAT_005482da)[iVar2 * 0xe];
    (&DAT_005482da)[iVar2 * 0xe] = (uVar4 + 3 ^ uVar4) & 0x7f ^ uVar4;
  }
  if (((byte)(&DAT_005482d6)[iVar2 * 0xe] & 0x1f) == 0x10) {
    msgAddHeroXP(param_1,1);
  }
  uVar4 = (&DAT_005482d6)[iVar2 * 0xe];
  uVar3 = (uVar4 & 0x1e00) >> 9;
  if (8 < (byte)((uVar4 & 0x1e00) >> 9)) {
    uVar3 = 9;
  }
  if (uVar3 < 2) {
    uVar3 = 1;
  }
  uVar3 = (uVar3 << 9 ^ uVar4) & 0x1e00 ^ uVar4;
  uVar4 = uVar4 >> 0xd;
  (&DAT_005482d6)[iVar2 * 0xe] = uVar3;
  if (3 < (byte)(uVar3 >> 0xd)) {
    uVar4 = 4;
  }
  if (uVar4 < 2) {
    uVar4 = 1;
  }
  (&DAT_005482d6)[iVar2 * 0xe] = uVar3 & 0x1fff ^ uVar4 << 0xd;
  uVar4 = (&DAT_005482da)[iVar2 * 0xe];
  uVar3 = uVar4 & 0x7f;
  if (0x31 < (byte)uVar3) {
    uVar3 = 0x32;
  }
  (&DAT_005482da)[iVar2 * 0xe] = (uVar3 ^ uVar4) & 0x7f ^ uVar4;
  return;
}

/* 00433af0 | initTurnInvisibility | decompiled */
void initTurnInvisibility(void)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  undefined2 extraout_var;
  short sVar6;
  short sVar7;
  undefined2 extraout_var_00;
  short sVar8;
  ushort uVar9;
  uint unaff_ESI;
  uint uVar10;
  undefined4 uVar11;
  short asStackY_10010 [32752];
  undefined2 local_14;
  undefined2 uStack_12;
  short local_10 [8];
  
  sVar6 = 1;
  if (1 < DAT_005482c8) {
    unaff_ESI = 0;
    do {
      if (((&DAT_005482da)[sVar6 * 0xe] & 0x4000) != 0) {
        *(ushort *)(&DAT_005482dc + sVar6 * 0x1c) =
             *(ushort *)(&DAT_005482dc + sVar6 * 0x1c) & 0xbfff;
      }
      sVar6 = sVar6 + 1;
    } while (sVar6 < DAT_005482c8);
  }
  uVar10 = unaff_ESI & 0xffff0000;
  if (0 < DAT_00554fea) {
    do {
      iVar3 = (int)(short)uVar10;
      if (((&DAT_0055509c)[iVar3 * 0xd8] & 3) == 1) {
        bVar1 = false;
        sVar6 = 0;
        do {
          if ((&DAT_005550a4)[sVar6 * 8 + iVar3 * 0x6c] == 0x10) {
            bVar1 = true;
            break;
          }
          sVar6 = sVar6 + 1;
        } while (sVar6 < 2);
        if (bVar1) {
          sVar6 = 1;
          if (1 < DAT_005482c8) {
            do {
              iVar4 = (int)sVar6;
              if ((((((&DAT_005482da)[iVar4 * 0xe] & 0x4000) != 0) &&
                   (((byte)(&DAT_005482d6)[iVar4 * 0xe] & 0x1f) == 0x10)) &&
                  (-1 < *(short *)(&DAT_005482ca + iVar4 * 0x1c))) &&
                 ((-1 < *(short *)(&DAT_005482cc + iVar4 * 0x1c) &&
                  ((uint)(((&DAT_005482da)[iVar4 * 0xe] & 0x3f00) >> 8) ==
                   (int)(short)(&DAT_0055509a)[iVar3 * 0x6c])))) {
                uStack_12 = *(undefined2 *)(&DAT_005482ca + sVar6 * 0x1c);
                local_14 = *(undefined2 *)(&DAT_005482cc + sVar6 * 0x1c);
                break;
              }
              sVar6 = sVar6 + 1;
            } while (sVar6 < DAT_005482c8);
          }
          sVar8 = 0;
          sVar6 = countArmy(CONCAT22(local_10[0],uStack_12),CONCAT22(uStack_12,local_14),local_10);
          if (0 < sVar6) {
            do {
              iVar3 = (int)sVar8;
              sVar8 = sVar8 + 1;
              *(ushort *)(&DAT_005482dc + local_10[iVar3] * 0x1c) =
                   *(ushort *)(&DAT_005482dc + local_10[iVar3] * 0x1c) | 0x4000;
            } while (sVar8 < sVar6);
          }
        }
      }
      sVar6 = (short)uVar10 + 1;
      uVar10 = CONCAT22((short)(uVar10 >> 0x10),sVar6);
    } while (sVar6 < DAT_00554fea);
  }
  sVar6 = 1;
  if (1 < DAT_005482c8) {
    do {
      iVar3 = sVar6 * 0x1c;
      if (((*(byte *)((int)&DAT_005482da + iVar3 + 1) & 0x40) != 0) &&
         (((byte)(&DAT_005482d6)[sVar6 * 0xe] & 0x1f) == 0x10)) {
        sVar8 = 0;
        do {
          iVar4 = sVar8 * 0x56;
          if ((*(char *)((int)&DAT_005574a8 + iVar4) != '\0') &&
             (*(short *)((int)&DAT_005574a8 + iVar4 + 2) == sVar6)) {
            sVar5 = 0;
            do {
              if ((&DAT_005574be)[sVar5 * 8 + sVar8 * 0x2b] == 0x10) {
                sVar5 = countArmy(*(undefined2 *)(&DAT_005482ca + iVar3),
                                  CONCAT22(sVar8 >> 0xf,*(undefined2 *)(&DAT_005482cc + iVar3)),
                                  local_10);
                sVar7 = 0;
                if (0 < sVar5) {
                  do {
                    iVar4 = (int)sVar7;
                    sVar7 = sVar7 + 1;
                    (&DAT_005482dd)[local_10[iVar4] * 0x1c] =
                         (&DAT_005482dd)[local_10[iVar4] * 0x1c] | 0x40;
                  } while (sVar7 < sVar5);
                }
                break;
              }
              sVar5 = sVar5 + 1;
            } while (sVar5 < 4);
          }
          sVar8 = sVar8 + 1;
        } while (sVar8 < 0x28);
      }
      sVar6 = sVar6 + 1;
    } while (sVar6 < DAT_005482c8);
  }
  uVar11 = CONCAT22((short)(uVar10 >> 0x10),1);
  if (1 < DAT_005482c8) {
    do {
      iVar3 = (int)(short)uVar11;
      if (((((&DAT_005482da)[iVar3 * 0xe] & 0x4000) != 0) &&
          (((byte)(&DAT_005482d6)[iVar3 * 0xe] & 0x1f) == 0x10)) &&
         (cVar2 = getHeroPower(uVar11,0x10,0), cVar2 != '\0')) {
        sVar8 = 0;
        sVar6 = countArmy(CONCAT22(extraout_var_00,*(undefined2 *)(&DAT_005482ca + iVar3 * 0x1c)),
                          CONCAT22(extraout_var,*(undefined2 *)(&DAT_005482cc + iVar3 * 0x1c)),
                          local_10);
        if (0 < sVar6) {
          do {
            iVar3 = (int)sVar8;
            sVar8 = sVar8 + 1;
            *(ushort *)(&DAT_005482dc + local_10[iVar3] * 0x1c) =
                 *(ushort *)(&DAT_005482dc + local_10[iVar3] * 0x1c) | 0x4000;
          } while (sVar8 < sVar6);
        }
      }
      sVar6 = (short)uVar11 + 1;
      uVar11 = CONCAT22((short)((uint)uVar11 >> 0x10),sVar6);
    } while (sVar6 < DAT_005482c8);
  }
  sVar6 = 1;
  if (1 < DAT_005482c8) {
    do {
      iVar3 = (int)sVar6;
      if (((&DAT_005482da)[iVar3 * 0xe] & 0x4000) != 0) {
        uVar9 = (&DAT_005482d6)[iVar3 * 0xe] & 0x1f;
        if ((uVar9 != 0x10) &&
           (*(short *)(&DAT_0053496e +
                      ((uint)(((&DAT_005482d6)[iVar3 * 0xe] & 0x1e0) >> 5) * 0x10 + (uint)uVar9) *
                      0xfc) == 0x10)) {
          *(ushort *)(&DAT_005482dc + iVar3 * 0x1c) =
               *(ushort *)(&DAT_005482dc + iVar3 * 0x1c) | 0x4000;
        }
      }
      sVar6 = sVar6 + 1;
    } while (sVar6 < DAT_005482c8);
  }
  return;
}

/* 00433e90 | applyPoisonToArmy | decompiled */
void applyPoisonToArmy(short param_1)

{
  ushort uVar1;
  int iVar2;
  ushort uVar3;
  
  iVar2 = (int)param_1;
  uVar1 = (&DAT_005482d6)[iVar2 * 0xe];
  (&DAT_005482d6)[iVar2 * 0xe] = (uVar1 - 0x200 ^ uVar1) & 0x1e00 ^ uVar1;
  (&DAT_005482dd)[iVar2 * 0x1c] = (&DAT_005482dd)[iVar2 * 0x1c] | 8;
  uVar1 = (&DAT_005482d6)[iVar2 * 0xe];
  uVar3 = (uVar1 & 0x1e00) >> 9;
  if (8 < (byte)((uVar1 & 0x1e00) >> 9)) {
    uVar3 = 9;
  }
  if (uVar3 < 2) {
    uVar3 = 1;
  }
  (&DAT_005482d6)[iVar2 * 0xe] = (uVar3 << 9 ^ uVar1) & 0x1e00 ^ uVar1;
  return;
}

/* 00433f10 | applyDiseaseToArmy | decompiled */
void applyDiseaseToArmy(short param_1)

{
  ushort uVar1;
  int iVar2;
  ushort uVar3;
  
  iVar2 = (int)param_1;
  (&DAT_005482dd)[iVar2 * 0x1c] = (&DAT_005482dd)[iVar2 * 0x1c] | 0x10;
  uVar1 = (&DAT_005482d6)[iVar2 * 0xe] + 0xe000;
  uVar3 = uVar1 >> 0xd;
  (&DAT_005482d6)[iVar2 * 0xe] = uVar1;
  if (3 < (byte)(uVar1 >> 0xd)) {
    uVar3 = 4;
  }
  if (uVar3 < 2) {
    uVar3 = 1;
  }
  (&DAT_005482d6)[iVar2 * 0xe] = uVar1 & 0x1fff ^ uVar3 << 0xd;
  return;
}

/* 00433f80 | applyEnergyDrainToArmy | decompiled */
void applyEnergyDrainToArmy(short param_1)

{
  int iVar1;
  ushort uVar2;
  int iVar3;
  ushort uVar4;
  
  iVar3 = (int)param_1;
  iVar1 = iVar3 * 0x1c;
  if ((*(ushort *)(&DAT_005482dc + iVar1) & 0x2000) != 0) {
    *(ushort *)(&DAT_005482dc + iVar1) = *(ushort *)(&DAT_005482dc + iVar1) & 0xdfff;
    uVar2 = (&DAT_005482d6)[iVar3 * 0xe];
    (&DAT_005482d6)[iVar3 * 0xe] = (uVar2 - 0x200 ^ uVar2) & 0x1e00 ^ uVar2;
  }
  if ((*(ushort *)(&DAT_005482dc + iVar1) & 7) != 0) {
    *(ushort *)(&DAT_005482dc + iVar1) = *(ushort *)(&DAT_005482dc + iVar1) & 0xfff8;
  }
  uVar2 = (&DAT_005482d6)[iVar3 * 0xe];
  uVar4 = (uVar2 & 0x1e00) >> 9;
  if (8 < (byte)((uVar2 & 0x1e00) >> 9)) {
    uVar4 = 9;
  }
  if (uVar4 < 2) {
    uVar4 = 1;
  }
  (&DAT_005482d6)[iVar3 * 0xe] = (uVar4 << 9 ^ uVar2) & 0x1e00 ^ uVar2;
  return;
}

/* 00434020 | applyParalysisToArmy | decompiled */
void applyParalysisToArmy(short param_1)

{
  ushort uVar1;
  int iVar2;
  ushort uVar3;
  
  iVar2 = (int)param_1;
  (&DAT_005482dd)[iVar2 * 0x1c] = (&DAT_005482dd)[iVar2 * 0x1c] | 0x80;
  uVar1 = (&DAT_005482da)[iVar2 * 0xe];
  uVar1 = (uVar1 - 3 ^ uVar1) & 0x7f ^ uVar1;
  uVar3 = uVar1 & 0x7f;
  (&DAT_005482da)[iVar2 * 0xe] = uVar1;
  if (0x31 < (byte)uVar3) {
    uVar3 = 0x32;
  }
  (&DAT_005482da)[iVar2 * 0xe] = (uVar3 ^ uVar1) & 0x7f ^ uVar1;
  return;
}

/* 00434080 | doHeroQuest | decompiled */
undefined4 doHeroQuest(short param_1,undefined4 *param_2)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  uint uVar5;
  undefined2 extraout_var;
  undefined4 uVar6;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined2 extraout_var_02;
  undefined2 extraout_var_03;
  int iVar7;
  undefined2 uStack_6c;
  short local_6a;
  short sStack_68;
  short local_66;
  short sStack_64;
  undefined1 local_60 [14];
  short local_52;
  ushort local_50 [40];
  
  uStack_6c = 0;
  iVar7 = (int)param_1;
  local_6a = 0;
  sStack_68 = 0;
  local_66 = 0;
  sStack_64 = 0;
  if ((DAT_0053480b & 0x40) == 0) {
    return 0;
  }
  if ((&DAT_0055723c)[DAT_004f3e74 * 0x10] != '\0') {
    return 0;
  }
  sVar1 = getCityAt(CONCAT22((short)((uint)(iVar7 * 7) >> 0x10),
                             *(undefined2 *)(&DAT_005482ca + iVar7 * 0x1c)),
                    CONCAT22((short)((uint)&local_6a >> 0x10),
                             *(undefined2 *)(&DAT_005482cc + iVar7 * 0x1c)));
  if (sVar1 == -1) {
    return 0;
  }
  local_50[0] = (ushort)(byte)(&DAT_00530348)[sVar1 * 0xde];
  clearPrintMatrix();
  DAT_0052ede4 = 2;
  uVar5 = (uint)(((&DAT_005482da)[iVar7 * 0xe] & 0x3f00) >> 8);
  sprintf(&DAT_0055d1d8,s_Quest_hero___d___s__Level__d_004f36dc,iVar7,&DAT_0054f02c + uVar5 * 0xb8,
          (uint)((&DAT_0054f02a)[uVar5 * 0xb8] & 0xf));
  uVar6 = CONCAT22(extraout_var,DAT_0052ede4);
  DAT_0052ede4 = DAT_0052ede4 + 1;
  setupPrintMatrix(uVar6,&DAT_0055d1d8);
  sprintf(&DAT_0055d1d8,s_City__s_Level__d_004f36c8,&DAT_005302a8 + sVar1 * 0xde,
          (int)(short)local_50[0]);
  uVar6 = CONCAT22(extraout_var_00,DAT_0052ede4);
  DAT_0052ede4 = DAT_0052ede4 + 1;
  setupPrintMatrix(uVar6,&DAT_0055d1d8);
  sVar2 = getHeroQuest(param_1,local_60,2,&uStack_6c);
  printWaitOrEvent(2000);
  clearPrintMatrix();
  DAT_0052ede4 = 2;
  sVar3 = getHeroQuest(param_1,local_60,1,&uStack_6c);
  printWaitOrEvent(2000);
  clearPrintMatrix();
  DAT_0052ede4 = 2;
  sVar4 = getHeroQuest(param_1,local_60,0,&uStack_6c);
  if ((sVar2 != 0 || sVar3 != 0) || sVar4 != 0) {
    if ((short)local_50[0] < (short)(local_52 + 1)) {
      sVar1 = buildUpCity(CONCAT22(uStack_6c,sVar1),local_52 + 1,1);
      if (sVar1 == 0) {
        return 0;
      }
    }
    getQuestShortName(local_60,local_50);
    sprintf(&DAT_0055d1d8,s_Quest_Assigned___s__004f36b4,local_50);
    uVar6 = CONCAT22(extraout_var_01,DAT_0052ede4);
    DAT_0052ede4 = DAT_0052ede4 + 1;
    setupPrintMatrix(uVar6,&DAT_0055d1d8);
    sprintf(&DAT_0055d1d8,s_Location___d___d__NP__d_Hero__d_004f3694,(int)local_6a,(int)sStack_68,
            (int)local_66,(int)sStack_64);
    uVar6 = CONCAT22(extraout_var_02,DAT_0052ede4);
    DAT_0052ede4 = DAT_0052ede4 + 1;
    setupPrintMatrix(uVar6,&DAT_0055d1d8);
    ccSetQuest(CONCAT22(extraout_var_03,DAT_004f3e74),local_60);
    *param_2 = CONCAT22(local_6a,uStack_6c);
    param_2[1] = CONCAT22(local_66,sStack_68);
    *(short *)(param_2 + 2) = sStack_64;
    return 1;
  }
  return 0;
}

/* 00434370 | getHeroQuest | decompiled */
/* WARNING: Type propagation algorithm not settling */

bool getHeroQuest(undefined4 param_1,undefined4 *param_2,undefined4 param_3,short *param_4)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  undefined2 uVar6;
  undefined4 uVar5;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  short sVar7;
  int iVar9;
  int iVar10;
  bool bVar11;
  char *_Format;
  short local_146;
  short local_144;
  undefined1 local_142 [2];
  short local_140;
  short sStack_13e;
  short local_13c;
  short sStack_13a;
  short local_138;
  short sStack_136;
  short local_134;
  short sStack_132;
  undefined4 uStack_130;
  short sStack_12c;
  undefined1 auStack_12a [6];
  undefined4 auStack_124 [9];
  undefined1 local_100 [256];
  short sVar8;
  
  sStack_13e = *param_4;
  sStack_13a = -1;
  local_13c = 0;
  do {
    iVar9 = (int)local_13c;
    iVar10 = iVar9 * 0x10;
    puVar1 = (undefined2 *)((int)&uStack_130 + iVar9 * 8 * 2);
    cVar4 = getPossibleQuest(param_1,param_3,puVar1,0,0);
    if (cVar4 == '\0') {
      return false;
    }
    getQuestShortName(puVar1,local_100);
    sVar8 = 0;
    sVar7 = 0;
    sprintf(&DAT_0055d1d8,s___d__Select_Level__d_Quest___s__004f3840,iVar9,(int)(short)param_3,
            local_100);
    uVar5 = CONCAT22(extraout_var,DAT_0052ede4);
    DAT_0052ede4 = DAT_0052ede4 + 1;
    setupPrintMatrix(uVar5,&DAT_0055d1d8);
    bVar11 = false;
    getQuestLongName(puVar1,local_100);
    sprintf(&DAT_0055d1d8,&DAT_004f3838,local_100);
    uVar5 = CONCAT22(extraout_var_00,DAT_0052ede4);
    DAT_0052ede4 = DAT_0052ede4 + 1;
    setupPrintMatrix(uVar5,&DAT_0055d1d8);
    iVar9 = (&sStack_12c)[iVar9 * 8] + -1;
    uVar6 = (undefined2)((uint)iVar9 >> 0x10);
    switch(iVar9) {
    case 0:
      iVar9 = (int)*(short *)(auStack_12a + iVar10);
      local_138 = -1;
      local_134 = (&DAT_005302a4)[iVar9 * 0x6f];
      uVar5 = CONCAT22(sStack_132,local_134);
      sStack_132 = (&DAT_005302a6)[iVar9 * 0x6f];
      sStack_136 = getMapCost(CONCAT22((short)((uint)(iVar9 * 9) >> 0x10),DAT_004f3e74),uVar5,
                              CONCAT22((undefined2)uStack_130,(&DAT_005302a6)[iVar9 * 0x6f]));
      bVar11 = sStack_136 == 0;
      if (bVar11) {
        sStack_136 = 0;
        sVar7 = sVar8;
      }
      else {
        sStack_136 = sStack_136 + -10;
        sVar7 = 0x535;
      }
      iVar9 = sprintf(&DAT_0055d1d8,s_To____d___d__Cost__d_004f3820,(int)local_134,(int)sStack_132,
                      (int)sStack_136);
      break;
    case 1:
      local_138 = -1;
      iVar9 = lowestMpAroundCity(*(undefined4 *)(auStack_12a + iVar10),&local_134,&sStack_132,
                                 local_142,&sStack_136,CONCAT22(uVar6,DAT_004f3e74));
      if ((short)iVar9 == 0) {
        bVar11 = true;
      }
      else {
        sVar7 = 100;
        iVar9 = sprintf(&DAT_0055d1d8,s_Travel_Cy____d___d__Cost__d_004f3804,(int)local_134,
                        (int)sStack_132,(int)sStack_136);
      }
      break;
    case 2:
      sVar7 = 100;
      _Format = s_GP_s_only_004f37f8;
      local_138 = -1;
      bVar11 = false;
      goto LAB_004348ca;
    case 3:
      iVar9 = (int)*(short *)(auStack_12a + iVar10);
      local_138 = -1;
      local_134 = (&DAT_00550cec)[iVar9 * 0x5c];
      uVar5 = CONCAT22(sStack_132,local_134);
      sStack_132 = (&DAT_00550cee)[iVar9 * 0x5c];
      sStack_136 = getMapCost(CONCAT22((short)((uint)(iVar9 * 0x17) >> 0x10),DAT_004f3e74),uVar5,
                              CONCAT22((undefined2)uStack_130,(&DAT_00550cee)[iVar9 * 0x5c]));
      bVar11 = sStack_136 == 0;
      if (bVar11) {
        sStack_136 = 0;
        sVar7 = sVar8;
      }
      else {
        sStack_136 = sStack_136 + -10;
        sVar7 = 0x535;
      }
      iVar9 = sprintf(&DAT_0055d1d8,s_Search____d___d__Cost__d_004f37dc,(int)local_134,
                      (int)sStack_132,(int)sStack_136);
      break;
    case 4:
      bVar11 = true;
      local_138 = -1;
      sStack_132 = -1;
      local_134 = -1;
      iVar9 = sprintf(&DAT_0055d1d8,s_Slay_units_only_004f37cc);
      break;
    case 5:
      iVar9 = (int)*(short *)(auStack_12a + iVar10);
      local_138 = -1;
      local_134 = (&DAT_0055312e)[iVar9 * 0x4b];
      uVar5 = CONCAT22(sStack_132,local_134);
      sStack_132 = (&DAT_00553130)[iVar9 * 0x4b];
      sStack_136 = getMapCost(CONCAT22((short)((uint)(iVar9 * 0x1e) >> 0x10),DAT_004f3e74),uVar5,
                              CONCAT22((undefined2)uStack_130,(&DAT_00553130)[iVar9 * 0x4b]));
      bVar11 = sStack_136 == 0;
      if (bVar11) {
        sStack_136 = 0;
        sVar7 = sVar8;
      }
      else {
        sStack_136 = sStack_136 + -10;
        sVar7 = 0x535;
      }
      iVar9 = sprintf(&DAT_0055d1d8,s_Site____d___d__Cost__d_004f37b4,(int)local_134,(int)sStack_132
                      ,(int)sStack_136);
      break;
    case 6:
      local_138 = -1;
      iVar9 = lowestMpAroundCity(*(undefined4 *)(auStack_12a + iVar10),&local_134,&sStack_132,
                                 local_142,&sStack_136,CONCAT22(uVar6,DAT_004f3e74));
      if ((short)iVar9 == 0) {
        bVar11 = true;
      }
      else {
        sVar7 = 0x535;
        iVar9 = sprintf(&DAT_0055d1d8,s_Occupy_Cy____d___d__Cost__d_004f3798,(int)local_134,
                        (int)sStack_132,(int)sStack_136);
      }
      break;
    case 7:
      local_138 = -1;
      iVar9 = DAT_004f3e74 * 0x49;
      if ((&DAT_0055a371)[DAT_004f3e74 * 0x49a] == '\0') {
        bVar11 = true;
      }
      else {
        iVar9 = lowestMpAroundCity(*(undefined4 *)(auStack_12a + iVar10),&local_134,&sStack_132,
                                   local_142,&sStack_136,
                                   CONCAT22((short)((uint)iVar9 >> 0x10),DAT_004f3e74));
        if ((short)iVar9 == 0) {
          bVar11 = true;
        }
        else {
          sVar7 = 0x535;
          iVar9 = sprintf(&DAT_0055d1d8,s_Raze_Cy____d___d__Cost__d_004f377c,(int)local_134,
                          (int)sStack_132,(int)sStack_136);
        }
      }
      break;
    case 8:
      local_138 = -1;
      sStack_132 = -1;
      local_134 = -1;
      bVar11 = true;
      break;
    case 9:
      iVar9 = (int)*(short *)(auStack_12a + iVar10);
      local_138 = -1;
      local_134 = (&DAT_0055312e)[iVar9 * 0x4b];
      uVar5 = CONCAT22(sStack_132,local_134);
      sStack_132 = (&DAT_00553130)[iVar9 * 0x4b];
      sStack_136 = getMapCost(CONCAT22((short)((uint)(iVar9 * 0x1e) >> 0x10),DAT_004f3e74),uVar5,
                              CONCAT22((undefined2)uStack_130,(&DAT_00553130)[iVar9 * 0x4b]));
      if (((&DAT_0055a371)[DAT_004f3e74 * 0x49a] == '\0') || (sStack_136 == 0)) {
        bVar11 = true;
        sVar7 = sVar8;
      }
      else {
        sStack_136 = sStack_136 + -10;
        sVar7 = 0x535;
        bVar11 = false;
      }
      iVar9 = sprintf(&DAT_0055d1d8,s_Raze_Site____d___d__Cost__d_004f3760,(int)local_134,
                      (int)sStack_132,(int)sStack_136);
      break;
    case 10:
      _Format = s__No_Implemented__004f374c;
      local_138 = 0;
      sVar7 = sVar8;
      bVar11 = true;
      goto LAB_004348ca;
    case 0xb:
      _Format = s__Not_Implemented__004f3738;
      local_138 = -1;
      sVar7 = sVar8;
      bVar11 = true;
LAB_004348ca:
      sStack_132 = -1;
      local_134 = -1;
      iVar9 = sprintf(&DAT_0055d1d8,_Format);
    }
    uVar6 = (undefined2)((uint)iVar9 >> 0x10);
    if (bVar11) {
      iVar9 = sprintf(&DAT_0055d1d8,s__Not_Accepted__004f3728);
      uVar6 = (undefined2)((uint)iVar9 >> 0x10);
    }
    uVar5 = CONCAT22(uVar6,DAT_0052ede4);
    DAT_0052ede4 = DAT_0052ede4 + 1;
    setupPrintMatrix(uVar5,&DAT_0055d1d8);
    if ((!bVar11) && (sStack_13e < sVar7)) {
      local_140 = local_134;
      local_146 = sStack_132;
      local_144 = local_138;
      sStack_13a = local_13c;
      sStack_13e = sVar7;
    }
    local_13c = local_13c + 1;
    if (2 < local_13c) {
      if (sStack_13a == -1) {
        iVar9 = sprintf(&DAT_0055d1d8,s__Don_t_accept_a_quest__004f3710);
        uVar6 = (undefined2)((uint)iVar9 >> 0x10);
      }
      else {
        iVar9 = (int)sStack_13a;
        sprintf(&DAT_0055d1d8,s__accept_quest__d__004f36fc,iVar9);
        uVar5 = *(undefined4 *)(&sStack_12c + iVar9 * 8);
        uVar2 = *(undefined4 *)(auStack_12a + iVar9 * 0x10 + 2);
        *param_2 = *(undefined4 *)((int)&uStack_130 + iVar9 * 8 * 2);
        uVar3 = auStack_124[iVar9 * 4];
        param_2[1] = uVar5;
        param_2[2] = uVar2;
        param_2[3] = uVar3;
        *param_4 = sStack_13e;
        param_4[1] = local_140;
        param_4[2] = local_146;
        param_4[4] = local_144;
        uVar6 = 0;
        param_4[3] = (ushort)(local_140 == -1);
      }
      uVar5 = CONCAT22(uVar6,DAT_0052ede4);
      DAT_0052ede4 = DAT_0052ede4 + 1;
      setupPrintMatrix(uVar5,&DAT_0055d1d8);
      return sStack_13a != -1;
    }
  } while( true );
}

/* 00434a60 | checkHeroQuest | decompiled */
undefined4 checkHeroQuest(short param_1,short *param_2)

{
  bool bVar1;
  bool bVar2;
  short sVar3;
  short sVar4;
  undefined2 extraout_var;
  int iVar5;
  undefined2 extraout_var_00;
  int iVar6;
  int iVar7;
  undefined1 local_1a [2];
  undefined1 local_18 [2];
  short local_16;
  undefined2 local_14;
  undefined2 uStack_12;
  short local_10 [8];
  
  iVar6 = (int)(short)DAT_004f3e74;
  iVar7 = iVar6 * 0x10;
  local_10[0] = *(short *)(&DAT_00557240 + iVar7);
  bVar2 = false;
  iVar5 = (int)*(short *)(&DAT_0055a384 + iVar6 * 0x49a + param_1 * 0x40);
  sVar4 = *(short *)(&DAT_00557242 + iVar7);
  iVar7 = iVar5 * 0x1c;
  bVar1 = false;
  sVar3 = findCityAt(CONCAT22((short)((uint)iVar7 >> 0x10),*(undefined2 *)(&DAT_005482ca + iVar7)),
                     CONCAT22((short)((uint)(iVar5 * 7) >> 0x10),
                              *(undefined2 *)(&DAT_005482cc + iVar7)),0);
  local_16 = 0;
  switch(local_10[0]) {
  case 1:
    bVar2 = true;
    goto LAB_00434af9;
  case 2:
    if (sVar4 == sVar3) {
      ccCancelQuest(DAT_004f3e74,0);
      return 0;
    }
    bVar1 = true;
    sVar3 = lowestMpAroundCity(sVar4,&uStack_12,&local_14,local_1a,local_18,DAT_004f3e74);
    if (sVar3 == 0) {
      return 0;
    }
    break;
  case 3:
    return 0;
  case 4:
    bVar1 = true;
    uStack_12 = (&DAT_00550cec)[sVar4 * 0x5c];
    local_14 = (&DAT_00550cee)[sVar4 * 0x5c];
    break;
  case 5:
  case 9:
  case 0xc:
    return 0;
  case 6:
  case 10:
    bVar1 = true;
    uStack_12 = (&DAT_0055312e)[sVar4 * 0x4b];
    local_14 = (&DAT_00553130)[sVar4 * 0x4b];
    break;
  case 7:
  case 8:
    local_16 = 1;
LAB_00434af9:
    uStack_12 = (&DAT_005302a4)[sVar4 * 0x6f];
    local_14 = (&DAT_005302a6)[sVar4 * 0x6f];
    break;
  case 0xb:
    return 0;
  }
  sVar3 = findCityAt(CONCAT22(local_10[0],uStack_12),CONCAT22(uStack_12,local_14),0);
  if ((bVar1) && (sVar3 != -1)) {
    local_16 = 1;
    bVar1 = false;
  }
  if (bVar2) {
    if ((&DAT_00530348)[sVar4 * 0xde] == '\0') {
      return 0;
    }
    if ((byte)(&DAT_00530349)[sVar4 * 0xde] != DAT_004f3e74) {
      return 0;
    }
    *param_2 = 100;
    return 1;
  }
  if (local_16 == 0) {
    if (bVar1) {
      sVar4 = countArmy(CONCAT22(local_10[0],uStack_12),CONCAT22(uStack_12,local_14),local_10);
      *param_2 = 100;
      if ((sVar4 == 0) || (local_10[0] == 0)) {
        return 1;
      }
      if (((&DAT_005482d6)[local_10[0] * 0xe] & 0x1e0) >> 5 == DAT_004f3e74) {
        return 1;
      }
      sVar4 = testThisCombat(CONCAT22(local_10[0],uStack_12),CONCAT22(uStack_12,local_14));
      *param_2 = sVar4;
      if (0x59 < sVar4) {
        return 1;
      }
    }
  }
  else {
    iVar7 = (int)sVar4;
    if ((&DAT_00530348)[iVar7 * 0xde] == '\0') {
      return 0;
    }
    if ((int)(short)DAT_004f3e74 == (uint)(ushort)(byte)(&DAT_00530349)[iVar7 * 0xde]) {
      return 0;
    }
    sVar4 = amIAtWarWith(CONCAT22((short)((uint)(iVar7 * 0x25) >> 0x10),
                                  (ushort)(byte)(&DAT_00530349)[iVar7 * 0xde]));
    if (sVar4 == 0) {
      return 0;
    }
    setTestGroup(&DAT_0055a384 + iVar6 * 0x49a + param_1 * 0x40);
    sVar4 = testThisCombat(CONCAT22(extraout_var_00,(&DAT_005302a4)[iVar7 * 0x6f]),
                           CONCAT22(extraout_var,(&DAT_005302a6)[iVar7 * 0x6f]));
    *param_2 = sVar4;
    if (0x59 < sVar4) {
      return 1;
    }
  }
  return 0;
}

/* 00434e20 | whatCurrentQuest | decompiled */
undefined2 whatCurrentQuest(undefined2 *param_1,undefined2 *param_2,short *param_3)

{
  short sVar1;
  undefined2 uVar2;
  
  uVar2 = *(undefined2 *)(&DAT_00557240 + DAT_004f3e74 * 0x10);
  sVar1 = *(short *)(&DAT_00557242 + DAT_004f3e74 * 0x10);
  *param_3 = -1;
  *param_2 = 0xffff;
  *param_1 = 0xffff;
  switch(uVar2) {
  case 1:
  case 2:
  case 7:
  case 8:
    *param_3 = sVar1;
    *param_1 = (&DAT_005302a4)[sVar1 * 0x6f];
    *param_2 = (&DAT_005302a6)[sVar1 * 0x6f];
    return uVar2;
  case 3:
    return 0;
  case 4:
    *param_3 = sVar1;
    *param_1 = (&DAT_00550cec)[sVar1 * 0x5c];
    *param_2 = (&DAT_00550cee)[sVar1 * 0x5c];
    return uVar2;
  case 5:
  case 9:
  case 0xc:
    return 0;
  case 6:
  case 10:
    *param_3 = sVar1;
    *param_1 = (&DAT_0055312e)[sVar1 * 0x4b];
    *param_2 = (&DAT_00553130)[sVar1 * 0x4b];
    return uVar2;
  case 0xb:
    uVar2 = 0;
  }
  return uVar2;
}

/* 00434f40 | openPophero | decompiled */
void openPophero(short param_1,short param_2)

{
  int local_8;
  int local_4;
  
  local_4 = -1;
  local_8 = -1;
  DAT_0052ede8 = 0;
  DAT_0052edec = 0;
  if ((-1 < param_1) && (-1 < param_2)) {
    xGetDialogCentreCoords(0x1f,(int)param_1,(int)param_2,&local_4,&local_8);
  }
  xcDisplay_xOpenDialog
            (0x23,popheroEvent,popheroLegal,popheroCursor,popheroPrePost,0,local_4,local_8,
             0xffffffff,0);
  local_4 = (int)param_1;
  local_8 = (int)param_2;
  xcDisplay_xModifyForOffsetNeg_int_Ptr_int_Ptr(&local_4,&local_8);
  xcDisplay_xLegalFn();
  draw_pophero(1,local_4,local_8);
  xcDisplay_xRefresh();
  return;
}

/* 00435010 | popheroEvent | decompiled */
uint popheroEvent(short *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar1 = (int)*param_1 - 1;
  switch(*param_1) {
  case 1:
    if (1 < DAT_0052edec) {
      DAT_0052ede8 = 1;
      uVar1 = draw_pophero(0,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8));
      return uVar1 & 0xffff0000;
    }
    break;
  case 4:
    if (1 < DAT_0052edec) {
      DAT_0052ede8 = 1;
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
    if (((char)uVar1 == '\0') && (DAT_0052edec < 2)) {
      DAT_0052edec = DAT_0052edec + 1;
      return uVar1 & 0xffff0000;
    }
    break;
  case 0xc:
    uVar1 = Pophero_doAction(*(undefined4 *)(param_1 + 2));
    return uVar1 & 0xffff0000;
  case 0x13:
  case 0x14:
    uStack_4 = *(undefined4 *)(param_1 + 6);
    uStack_8 = *(undefined4 *)(param_1 + 8);
    xcDisplay_xModifyForOffsetNeg_int_Ptr_int_Ptr(&uStack_4,&uStack_8);
    uVar1 = xGetButtonAt(uStack_4,uStack_8,2);
    if (*(int *)(param_1 + 2) == 0) {
      if (DAT_0052ede8 != '\0') {
        iVar2 = xcDisplay_xGetViewObj(uVar1);
        if (iVar2 == 0) {
          uVar1 = xcDisplay_xCloseDialog();
          return uVar1 & 0xffff0000;
        }
        if (*(short *)(iVar2 + 0x2c) == 2) {
          uVar1 = xcDisplay_xCloseDialog();
          return uVar1 & 0xffff0000;
        }
        uVar1 = Pophero_doAction(uVar1);
        return uVar1 & 0xffff0000;
      }
      DAT_0052ede8 = '\x01';
    }
  }
  return uVar1 & 0xffff0000;
}

/* 004351d0 | popheroLegal | decompiled */
void popheroLegal(void)

{
  char cStack_c;
  char cStack_b;
  char cStack_a;
  char cStack_9;
  char cStack_8;
  char cStack_7;
  char cStack_6;
  char cStack_5;
  char cStack_4;
  char cStack_3;
  char cStack_2;
  
  getPossibleHeroCommands(&cStack_c);
  xSetButton(9,-(uint)(cStack_c == '\0') & 0xffff0002);
  xSetButton(10,-(uint)(cStack_b == '\0') & 0xffff0002);
  xSetButton(0xb,-(uint)(cStack_a == '\0') & 0xffff0002);
  xSetButton(0xc,-(uint)(cStack_9 == '\0') & 0xffff0002);
  xSetButton(0xd,-(uint)(cStack_8 == '\0') & 0xffff0002);
  xSetButton(0xe,-(uint)(cStack_7 == '\0') & 0xffff0002);
  xSetButton(0xf,-(uint)(cStack_6 == '\0') & 0xffff0002);
  xSetButton(0x10,-(uint)(cStack_5 == '\0') & 0xffff0002);
  xSetButton(0x11,-(uint)(cStack_4 == '\0') & 0xffff0002);
  xSetButton(0x14,-(uint)(cStack_3 == '\0') & 0xffff0002);
  xSetButton(0x15,-(uint)(cStack_2 == '\0') & 0xffff0002);
  xcDisplay_xRefresh();
  return;
}

/* 004352e0 | popheroCursor | decompiled */
void popheroCursor(undefined4 param_1,undefined4 param_2)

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

/* 004353f0 | popheroPrePost | decompiled */
void popheroPrePost(short param_1)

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

/* 00435430 | draw_pophero | decompiled */
void draw_pophero(int param_1,short param_2,short param_3)

{
  undefined4 uVar1;
  int iVar2;
  char local_c;
  char local_b;
  char local_a;
  char local_9;
  char local_8;
  char local_7;
  char local_6;
  char local_5;
  char local_4;
  char local_3;
  char local_2;
  
  getPossibleHeroCommands(&local_c);
  if (param_1 != 0) {
    uVar1 = xcText_xGet(0x164,0);
    xSetStrv(1,uVar1);
    uVar1 = xcText_xGet(0x164,1);
    xSetStrv(2,uVar1);
    uVar1 = xcText_xGet(0x164,2);
    xSetStrv(3,uVar1);
    uVar1 = xcText_xGet(0x164,3);
    xSetStrv(4,uVar1);
    uVar1 = xcText_xGet(0x164,4);
    xSetStrv(5,uVar1);
    uVar1 = xcText_xGet(0x164,5);
    xSetStrv(6,uVar1);
    uVar1 = xcText_xGet(0x164,6);
    xSetStrv(7,uVar1);
    uVar1 = xcText_xGet(0x164,7);
    xSetStrv(8,uVar1);
    uVar1 = xcText_xGet(0x164,8);
    xSetStrv(0x12,uVar1);
    uVar1 = xcText_xGet(0x164,9);
    xSetStrv(0x13,uVar1);
    uVar1 = xcText_xGet(0x164,10);
    xSetStrv(0x16,uVar1);
  }
  iVar2 = xGetButtonAt((int)param_2,(int)param_3,2);
  if (iVar2 == 9) {
    uVar1 = 0xf;
  }
  else if (local_c == '\0') {
    uVar1 = 0x56;
  }
  else {
    uVar1 = 0x5c;
  }
  xSetStrvColor(1,uVar1,0,0);
  if (iVar2 == 10) {
    uVar1 = 0xf;
  }
  else if (local_b == '\0') {
    uVar1 = 0x56;
  }
  else {
    uVar1 = 0x5c;
  }
  xSetStrvColor(2,uVar1,0,0);
  if (iVar2 == 0xb) {
    uVar1 = 0xf;
  }
  else if (local_a == '\0') {
    uVar1 = 0x56;
  }
  else {
    uVar1 = 0x5c;
  }
  xSetStrvColor(3,uVar1,0,0);
  if (iVar2 == 0xc) {
    uVar1 = 0xf;
  }
  else if (local_9 == '\0') {
    uVar1 = 0x56;
  }
  else {
    uVar1 = 0x5c;
  }
  xSetStrvColor(4,uVar1,0,0);
  if (iVar2 == 0xd) {
    uVar1 = 0xf;
  }
  else if (local_8 == '\0') {
    uVar1 = 0x56;
  }
  else {
    uVar1 = 0x5c;
  }
  xSetStrvColor(5,uVar1,0,0);
  if (iVar2 == 0xe) {
    uVar1 = 0xf;
  }
  else if (local_7 == '\0') {
    uVar1 = 0x56;
  }
  else {
    uVar1 = 0x5c;
  }
  xSetStrvColor(6,uVar1,0,0);
  if (iVar2 == 0xf) {
    uVar1 = 0xf;
  }
  else if (local_6 == '\0') {
    uVar1 = 0x56;
  }
  else {
    uVar1 = 0x5c;
  }
  xSetStrvColor(7,uVar1,0,0);
  if (iVar2 == 0x10) {
    uVar1 = 0xf;
  }
  else if (local_5 == '\0') {
    uVar1 = 0x56;
  }
  else {
    uVar1 = 0x5c;
  }
  xSetStrvColor(8,uVar1,0,0);
  if (iVar2 == 0x11) {
    uVar1 = 0xf;
  }
  else if (local_4 == '\0') {
    uVar1 = 0x56;
  }
  else {
    uVar1 = 0x5c;
  }
  xSetStrvColor(0x12,uVar1,0,0);
  if (iVar2 == 0x14) {
    uVar1 = 0xf;
  }
  else if (local_3 == '\0') {
    uVar1 = 0x56;
  }
  else {
    uVar1 = 0x5c;
  }
  xSetStrvColor(0x13,uVar1,0,0);
  if (iVar2 == 0x15) {
    uVar1 = 0xf;
  }
  else if (local_2 == '\0') {
    uVar1 = 0x56;
  }
  else {
    uVar1 = 0x5c;
  }
  xSetStrvColor(0x16,uVar1,0,0);
  xcDisplay_xRefresh();
  return;
}

/* 00435760 | Pophero_doAction | decompiled */
void Pophero_doAction(undefined4 param_1)

{
  undefined2 uVar1;
  short sVar2;
  
  sVar2 = cTurn_GetCurrentPlayer();
  uVar1 = *(undefined2 *)(&DAT_005658c2 + sVar2 * 0x4f0);
  switch(param_1) {
  case 9:
    xcDisplay_xCloseDialog();
    openSearch();
    return;
  case 10:
    xcDisplay_xCloseDialog();
    openGetqst(uVar1);
    return;
  case 0xb:
    xcDisplay_xCloseDialog();
    openCastspl(uVar1);
    return;
  case 0xc:
    xcDisplay_xCloseDialog();
    openHerolst();
    return;
  case 0xd:
    xcDisplay_xCloseDialog();
    openRptdeed();
    return;
  case 0xe:
    xcDisplay_xCloseDialog();
    openHerornk();
    return;
  case 0xf:
    xcDisplay_xCloseDialog();
    openShowqst();
    return;
  case 0x10:
    xcDisplay_xCloseDialog();
    openHerolst();
    return;
  case 0x11:
    xcDisplay_xCloseDialog();
    openViewspl();
    return;
  default:
    xcDisplay_xCloseDialog();
    return;
  case 0x14:
    xcDisplay_xCloseDialog();
    openSellitm();
    return;
  case 0x15:
    xcDisplay_xCloseDialog();
    openAbilpts(uVar1,0);
    return;
  }
}

/* 004358a0 | getPossibleHeroCommands | decompiled */
void getPossibleHeroCommands(undefined1 *param_1)

{
  int iVar1;
  char cVar2;
  byte bVar3;
  char cVar4;
  short sVar5;
  uint uVar6;
  short sVar7;
  ushort uVar8;
  undefined4 unaff_EBP;
  undefined2 uVar11;
  undefined2 uVar12;
  uint uVar9;
  undefined4 uVar10;
  short sVar13;
  short sVar14;
  bool bVar15;
  short local_12;
  short local_10;
  short local_e;
  short local_a;
  short local_8;
  short local_6;
  undefined4 local_4;
  
  uVar11 = (undefined2)((uint)unaff_EBP >> 0x10);
  sVar5 = cTurn_GetCurrentPlayer();
  uVar6 = (uint)sVar5;
  sVar14 = 0;
  local_e = 0;
  bVar15 = false;
  local_6 = (&DAT_005658c0)[uVar6 * 0x278];
  sVar13 = *(short *)(&DAT_005658c2 + uVar6 * 0x4f0);
  local_a = 0;
  local_12 = -1;
  local_8 = -1;
  bVar3 = (byte)DAT_00530160 & 0x1f;
  local_10 = 0;
  cVar4 = cTurn_GetLock();
  if ((*(byte *)((int)&DAT_005482da + local_6 * 0x1c + 1) & 0x40) == 0) {
    local_6 = 0;
  }
  if ((*(byte *)((int)&DAT_005482da + sVar13 * 0x1c + 1) & 0x40) == 0) {
    sVar13 = 0;
  }
  sVar7 = 0;
  if (0 < DAT_005482c8) {
    do {
      uVar11 = (&DAT_005482d6)[sVar7 * 0xe];
      uVar12 = (undefined2)((uint)unaff_EBP >> 0x10);
      unaff_EBP = CONCAT22(uVar12,uVar11);
      iVar1 = sVar7 * 0x1c;
      if (((((byte)uVar11 & 0x1f) == 0x10) &&
          ((*(byte *)((int)&DAT_005482da + iVar1 + 1) & 0x40) != 0)) &&
         (uVar9 = CONCAT22(uVar12,uVar11) & 0xffff01e0, uVar8 = (ushort)uVar9 >> 5,
         unaff_EBP = CONCAT22((short)(uVar9 >> 0x10),uVar8), uVar8 == uVar6)) {
        sVar14 = sVar14 + 1;
        if (-1 < *(short *)(&DAT_005482ca + iVar1)) {
          local_e = local_e + 1;
        }
      }
      uVar11 = (undefined2)((uint)unaff_EBP >> 0x10);
      sVar7 = sVar7 + 1;
    } while (sVar7 < DAT_005482c8);
  }
  if (local_6 != 0) {
    uVar10 = CONCAT22(uVar11,*(short *)(&DAT_005482cc + local_6 * 0x1c));
    local_4 = CONCAT22(sVar5 >> 0xf,*(short *)(&DAT_005482ca + local_6 * 0x1c));
    bVar15 = (*(ushort *)
               (&DAT_004fc2d2 +
               *(short *)(&DAT_005482ca + local_6 * 0x1c) * 10 +
               (*(short *)(&DAT_005482cc + local_6 * 0x1c) * 10 << (DAT_004fc27e & 0x1f))) & 0x700)
             == 0x300;
    local_a = -(((ushort)bVar15 - (ushort)bVar15) -
               (ushort)((*(ushort *)
                          (&DAT_004fc2d2 +
                          *(short *)(&DAT_005482ca + local_6 * 0x1c) * 10 +
                          (*(short *)(&DAT_005482cc + local_6 * 0x1c) * 10 << (DAT_004fc27e & 0x1f))
                          ) & 0x700) == 0x200));
    if (bVar15) {
      local_12 = getCityAt(local_4,uVar10);
    }
    if (local_a != 0) {
      local_8 = getRuinAt(local_4,uVar10);
      if ((-1 < local_8) &&
         ((ushort)(1 << bVar3 & (ushort)(byte)(&DAT_00550d87)[local_8 * 0xb8]) == 0)) {
        local_a = 0;
        local_8 = -1;
      }
    }
  }
  uVar8 = (&DAT_005482da)[sVar13 * 0xe];
  if (((cVar4 == '\0') && (local_6 != 0)) &&
     ((sVar13 != 0 && ((local_a != 0 && ((&DAT_00550d81)[local_8 * 0xb8] == '\0')))))) {
    *param_1 = 1;
  }
  else {
    *param_1 = 0;
  }
  param_1[5] = 1;
  param_1[7] = 1;
  if (sVar14 < 1) {
    param_1[7] = 0;
  }
  if (((((cVar4 == '\0') && ((DAT_0053480b & 0x40) != 0)) &&
       ((&DAT_0055723c)[DAT_00530160 * 0x10] == '\0')) && ((sVar13 != 0 && (bVar15)))) &&
     ((&DAT_00530348)[local_12 * 0xde] != '\0')) {
    param_1[1] = 1;
  }
  else {
    param_1[1] = 0;
  }
  if ((param_1[1] != '\0') && (0 < (short)(&DAT_0055a35c)[DAT_00530160])) {
    param_1[1] = '\0';
  }
  param_1[2] = 0;
  if (((cVar4 == '\0') && (local_6 != 0)) && (sVar13 != 0)) {
    param_1[3] = 1;
  }
  else {
    param_1[3] = 0;
  }
  param_1[4] = 1;
  cVar2 = (&DAT_0055723c)[DAT_00530160 * 0x10];
  param_1[6] = 1;
  if (cVar2 == '\0') {
    param_1[6] = 0;
  }
  if (((cVar4 == '\0') && (local_6 != 0)) && (sVar13 != 0)) {
    param_1[10] = 1;
  }
  else {
    param_1[10] = 0;
  }
  if (((DAT_0053480b & 0x80) != 0) && (sVar13 != 0)) {
    sVar13 = 0;
    do {
      if (*(short *)(&DAT_0054f03e + (short)((uVar8 & 0x3f00) >> 8) * 0xb8 + sVar13 * 0x10) == 0x14)
      {
        local_10 = local_10 + 1;
      }
      sVar13 = sVar13 + 1;
    } while (sVar13 < 10);
    if (0 < local_10) {
      param_1[2] = cVar4 == '\0';
    }
  }
  param_1[8] = DAT_0053480b >> 7;
  if ((cVar4 == '\0') && (0 < local_e)) {
    param_1[9] = 1;
  }
  else {
    param_1[9] = 0;
  }
  if ((&DAT_0052f091)[DAT_00530160 * 0x1f8] == '\0') {
    param_1[9] = 0;
  }
  return;
}

/* 00435c70 | getHeroName | decompiled */
int getHeroName(short param_1,short param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_284 [272];
  undefined1 local_174 [272];
  char local_64 [80];
  int local_14;
  undefined4 local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00435dbb;
  *unaff_FS_OFFSET = &local_10;
  iVar2 = (int)(char)((-(param_2 == 0) & 7U) + 0x46);
  sprintf(local_64,s_HeroNm_c_d_DAT_004f3870,iVar2,(int)param_1);
  xcFile_ctor_char_Ptr_short_long(local_64,1,1);
  local_8 = 0;
  iVar1 = xcFile_xExists();
  if (iVar1 == 0) {
    sprintf(local_64,s_HeroNm_c_DAT_004f3860,iVar2);
    xcFile_ctor_char_Ptr_short_long(local_64,1,1);
    local_8._0_1_ = 1;
    iVar1 = xcFile_xExists();
    if (iVar1 == 0) {
      local_8 = (uint)local_8._1_3_ << 8;
      compiler_unwind_getHeroName_xcFile_dtor_state1();
      local_8 = 0xffffffff;
      compiler_unwind_getHeroName_xcFile_dtor_state0();
      local_14 = 0;
    }
    else {
      local_14 = getName(local_284,&DAT_0052edf0);
      if (local_14 != 0) {
        *(undefined1 *)(local_14 + 0xf) = 0;
      }
      local_8 = (uint)local_8._1_3_ << 8;
      compiler_unwind_getHeroName_xcFile_dtor_state1();
      local_8 = 0xffffffff;
      compiler_unwind_getHeroName_xcFile_dtor_state0();
    }
  }
  else {
    local_14 = getName(local_174,&DAT_0052edf0);
    if (local_14 != 0) {
      *(undefined1 *)(local_14 + 0xf) = 0;
    }
    local_8 = 0xffffffff;
    compiler_unwind_getHeroName_xcFile_dtor_state0();
  }
  *unaff_FS_OFFSET = local_10;
  return local_14;
}

/* 00435d7d | compiler_unwind_getHeroName_xcFile_dtor_state1 | decompiled */
void compiler_unwind_getHeroName_xcFile_dtor_state1(void)

{
  xcFile_dtor();
  return;
}

/* 00435dc5 | compiler_unwind_getHeroName_xcFile_dtor_state0 | decompiled */
void compiler_unwind_getHeroName_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 00435dd0 | seekSection | decompiled */
undefined4 seekSection(undefined4 param_1,char *param_2)

{
  bool bVar1;
  short sVar2;
  int iVar3;
  char local_100 [256];
  
  bVar1 = false;
  xcFile_xRewind();
  do {
    while( true ) {
      if (bVar1) {
        return 0;
      }
      sVar2 = xcTextFile_xReadLineNL(local_100,0xff);
      if (sVar2 != -1) break;
      bVar1 = true;
    }
    iVar3 = _stricmp(local_100,param_2);
  } while (iVar3 != 0);
  return 1;
}

/* 00435e40 | countEntries | decompiled */
short countEntries(void)

{
  bool bVar1;
  short sVar2;
  short local_102;
  char local_100 [256];
  
  local_102 = 0;
  bVar1 = false;
  do {
    sVar2 = xcTextFile_xReadLineNL(local_100,0xff);
    if (sVar2 == -1) {
      bVar1 = true;
    }
    else if (local_100[0] == '[') {
      bVar1 = true;
    }
    else if (local_100[0] != '\0') {
      local_102 = local_102 + 1;
    }
  } while (!bVar1);
  return local_102;
}

/* 00435ea0 | getEntry | decompiled */
void getEntry(undefined4 param_1,short param_2,char *param_3)

{
  char cVar1;
  bool bVar2;
  short sVar3;
  uint uVar4;
  uint uVar5;
  short sVar6;
  char *pcVar7;
  char *pcVar8;
  char local_100 [256];
  
  bVar2 = false;
  *param_3 = '\0';
  sVar6 = 0;
  do {
    sVar3 = xcTextFile_xReadLineNL(local_100,0xff);
    if (sVar3 == -1) {
      bVar2 = true;
    }
    else if (local_100[0] == '[') {
      bVar2 = true;
    }
    else if (local_100[0] != '\0') {
      if (sVar6 == param_2) {
        bVar2 = true;
        uVar4 = 0xffffffff;
        pcVar7 = local_100;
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
        pcVar8 = param_3;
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
      sVar6 = sVar6 + 1;
    }
    if (bVar2) {
      return;
    }
  } while( true );
}

/* 00435f30 | getName | decompiled */
char * getName(undefined4 param_1,char *param_2)

{
  bool bVar1;
  char cVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  short sVar6;
  uint uVar7;
  uint uVar8;
  short sVar9;
  char *pcVar10;
  char *pcVar11;
  char *pcVar12;
  undefined4 *unaff_FS_OFFSET;
  undefined2 auStackY_75e [43];
  undefined4 uStackY_708;
  short local_6dc;
  char local_6da [32];
  char local_6ba [1266];
  char local_1c8 [356];
  char local_64 [80];
  int local_14;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004361ae;
  *unaff_FS_OFFSET = &local_10;
  xcTextFile_ctor();
  local_8 = 0;
  *param_2 = '\0';
  iVar5 = xcFile_xOpen_char_Ptr_short_long();
  if ((iVar5 != 0) && (cVar2 = seekSection(), cVar2 != '\0')) {
    sVar9 = 0;
    bVar1 = false;
    do {
      if (9 < sVar9) break;
      sVar3 = xcTextFile_xReadLineNL();
      if (sVar3 == -1) goto LAB_00435f88;
      if (4 < sVar3) {
        if (local_64[0] == '[') {
          bVar1 = true;
        }
        else {
          uStackY_708 = 0x436039;
          iVar5 = sscanf(local_64,s__d__s__s__s__s_004f3880);
          if (1 < (short)iVar5) {
            for (sVar3 = (short)iVar5 + -1; sVar3 < 4; sVar3 = sVar3 + 1) {
              local_6da[sVar3 * 0x20 + sVar9 * 0x82] = '\0';
            }
            sVar9 = sVar9 + 1;
          }
        }
      }
    } while (!bVar1);
    if (0 < sVar9) {
      auStackY_75e[sVar9 * 0x41] = 100;
      sVar4 = xDice();
      sVar6 = 0;
      sVar3 = 0;
      if (0 < sVar9) {
        do {
          sVar3 = sVar6;
          if (sVar4 < *(short *)(local_6da + sVar6 * 0x82 + -2)) break;
          sVar6 = sVar6 + 1;
          sVar3 = 0;
        } while (sVar6 < sVar9);
      }
      sVar9 = 0;
      local_14 = sVar3 * 0x82;
      do {
        if (local_6da[sVar9 * 0x20 + local_14] != '\0') {
          cVar2 = seekSection();
          if (cVar2 == '\0') goto LAB_00435f88;
          sVar3 = countEntries();
          if (0 < sVar3) {
            xDice();
            cVar2 = seekSection();
            if (cVar2 == '\0') goto LAB_00435f88;
            getEntry();
            uVar7 = 0xffffffff;
            pcVar10 = local_1c8;
            do {
              pcVar12 = pcVar10;
              if (uVar7 == 0) break;
              uVar7 = uVar7 - 1;
              pcVar12 = pcVar10 + 1;
              cVar2 = *pcVar10;
              pcVar10 = pcVar12;
            } while (cVar2 != '\0');
            uVar7 = ~uVar7;
            iVar5 = -1;
            pcVar10 = param_2;
            do {
              pcVar11 = pcVar10;
              if (iVar5 == 0) break;
              iVar5 = iVar5 + -1;
              pcVar11 = pcVar10 + 1;
              cVar2 = *pcVar10;
              pcVar10 = pcVar11;
            } while (cVar2 != '\0');
            pcVar10 = pcVar12 + -uVar7;
            pcVar12 = pcVar11 + -1;
            for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
              *(undefined4 *)pcVar12 = *(undefined4 *)pcVar10;
              pcVar10 = pcVar10 + 4;
              pcVar12 = pcVar12 + 4;
            }
            for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
              *pcVar12 = *pcVar10;
              pcVar10 = pcVar10 + 1;
              pcVar12 = pcVar12 + 1;
            }
          }
        }
        sVar9 = sVar9 + 1;
      } while (sVar9 < 4);
      local_8 = 0xffffffff;
      compiler_unwind_getName_xcTextFile_dtor_state0();
      goto LAB_00435f96;
    }
  }
LAB_00435f88:
  local_8 = 0xffffffff;
  compiler_unwind_getName_xcTextFile_dtor_state0();
  param_2 = (char *)0x0;
LAB_00435f96:
  *unaff_FS_OFFSET = local_10;
  return param_2;
}

/* 004361b8 | compiler_unwind_getName_xcTextFile_dtor_state0 | decompiled */
void compiler_unwind_getName_xcTextFile_dtor_state0(void)

{
  xcTextFile_dtor();
  return;
}

/* 004361d0 | openSearch | decompiled */
void openSearch(void)

{
  char cVar1;
  short sVar2;
  short sVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  
  sVar2 = cTurn_GetCurrentPlayer();
  iVar5 = sVar2 * 0x4f0;
  sVar3 = (&DAT_005658c0)[sVar2 * 0x278];
  if ((sVar3 != 0) && (*(short *)(&DAT_005658c2 + iVar5) != 0)) {
    if (*(short *)(&DAT_005658d6 + iVar5) < 1) {
      if (DAT_00530160 == sVar2) {
        uVar6 = 0x19;
        uVar4 = xcText_xGet(0xf9,0);
        writeScreenMessage(uVar4,uVar6);
        uVar6 = 0x1e;
        uVar4 = xcText_xGet(0xf9,1);
        writeScreenMessage(uVar4,uVar6);
        return;
      }
    }
    else {
      iVar5 = sVar3 * 0x1c;
      uVar4 = getRuinAt(CONCAT22((short)((uint)iVar5 >> 0x10),*(undefined2 *)(&DAT_005482ca + iVar5)
                                ),CONCAT22(sVar3 >> 0xf,*(undefined2 *)(&DAT_005482cc + iVar5)));
      sVar3 = (short)uVar4;
      if ((-1 < sVar3) && ((&DAT_00550d81)[sVar3 * 0xb8] == '\0')) {
        DAT_0052ee38 = 0;
        DAT_0052ee3c = sVar3;
        cVar1 = doSearch(uVar4);
        if (cVar1 != '\0') {
          xSetBmapName(0x51,&DAT_005530dc + (uint)(byte)(&DAT_00550d80)[DAT_0052ee3c * 0xb8] * 10,10
                      );
          xLoadPic(0x51);
          xcDisplay_xOpenDialog
                    (0x15,searchEvent,searchLegal,searchCursor,searchPrePost,searchDraw,0xffffffff,
                     0xffffffff,0xffffffff,0);
          draw_search(1);
          xcDisplay_xLegalFn();
          xcDisplay_xRefresh();
          ccApplyRuinResults(&DAT_0052ee10);
        }
      }
    }
  }
  return;
}

/* 00436360 | searchEvent | decompiled */
uint searchEvent(short *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 local_60 [32];
  undefined1 local_40 [64];
  
  uVar1 = (int)*param_1 - 3;
  switch(*param_1) {
  case 3:
    if (((*(int *)(param_1 + 2) == 6) && (uVar1 = xcDisplay_xCloseDialog(), DAT_0055909a != '\0'))
       && (uVar1 = 0, (DAT_0055909c & 0x80) == 0)) {
      uVar5 = 0;
      uVar4 = 1;
      DAT_0055909c = DAT_0055909c | 0x80;
      pcVar3 = s_T_MOVE1_TXT_004f3898;
      uVar2 = xcText_xGet(0x144,5);
      uVar1 = openTute(uVar2,pcVar3,uVar4,uVar5);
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

/* 00436480 | searchLegal | decompiled */
void searchLegal(void)

{
  if (DAT_0052ee38 != '\0') {
    xSetButton(6,0);
    xcDisplay_xRefresh();
    return;
  }
  xSetButton(6,2);
  xcDisplay_xRefresh();
  return;
}

/* 004364c0 | searchCursor | decompiled */
void searchCursor(undefined4 param_1,undefined4 param_2)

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

/* 004365d0 | searchPrePost | decompiled */
void searchPrePost(short param_1)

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

/* 00436610 | searchDraw | decompiled */
void searchDraw(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 == 2) {
    drawFrame128_ImageId(0x48,param_2,param_3);
  }
  return;
}

/* 00436630 | draw_search | decompiled */
void draw_search(void)

{
  return;
}

/* 00436640 | doSearch | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 doSearch(short param_1)

{
  char cVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  undefined2 uVar6;
  int iVar7;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  uint uVar8;
  uint uVar9;
  undefined2 extraout_var_01;
  short sVar10;
  char *pcVar11;
  char *pcVar12;
  undefined1 local_c [3];
  char local_9;
  
  sVar2 = cTurn_GetCurrentPlayer();
  sVar3 = cTurn_GetCurrentTurn();
  sVar4 = DAT_00560ac8;
  if (DAT_00560aca <= sVar3) {
    sVar4 = DAT_00560acc;
  }
  _DAT_0052ee10 = param_1;
  iVar5 = sVar2 * 0x4f0;
  DAT_0052ee12 = *(short *)(&DAT_005658c2 + iVar5);
  iVar7 = (int)param_1;
  uVar8 = CONCAT22((short)((uint)iVar5 >> 0x10),(&DAT_005482da)[DAT_0052ee12 * 0xe]) & 0xffff3f00;
  _DAT_0052ee14 = (ushort)uVar8 >> 8;
  iVar5 = iVar7 * 0xb8;
  sVar10 = 100;
  sVar3 = countArmy(CONCAT22((short)((uint)(iVar7 * 0x17) >> 0x10),(&DAT_00550cec)[iVar7 * 0x5c]),
                    CONCAT22((short)(uVar8 >> 0x10),(&DAT_00550cee)[iVar7 * 0x5c]),0);
  if (-1 < (short)(&DAT_00550d84)[iVar7 * 0x5c]) {
    findArmyStats(CONCAT22(extraout_var,DAT_0052ee12),1,local_c);
    sVar10 = (((short)local_9 - (&DAT_005571bc)[(short)(&DAT_00550d84)[iVar7 * 0x5c] * 9]) + sVar3)
             * 5 + sVar4;
  }
  sVar4 = xDice(1,100,0);
  if (sVar10 < sVar4) {
    DAT_0052ee16 = 1;
    return 1;
  }
  DAT_0052ee16 = 0;
  _DAT_0052ee18 = (ushort)(byte)(&DAT_00550d82)[iVar5];
  uVar6 = (undefined2)((uint)((short)_DAT_0052ee18 + -1) >> 0x10);
  switch((short)_DAT_0052ee18 + -1) {
  case 0:
    if ((&DAT_00550d86)[iVar5] == '\0') {
      _DAT_0052ee1c =
           xDice(CONCAT22(extraout_var_01,DAT_00560ace),CONCAT22(extraout_var_00,DAT_00560ad0),
                 CONCAT22(uVar6,DAT_00560ad2));
      return 1;
    }
    _DAT_0052ee1c =
         xDice(CONCAT22(extraout_var_01,DAT_00560ad4),CONCAT22(extraout_var_00,DAT_00560ad6),
               CONCAT22(uVar6,DAT_00560ad8));
    return 1;
  case 1:
    DAT_0052ee1a = (ushort)(byte)(&DAT_00550d88)[iVar5];
    if ((&DAT_00550d86)[iVar5] == '\0') {
      _DAT_0052ee1c =
           xDice(CONCAT22(extraout_var_01,DAT_00560ada),CONCAT22(extraout_var_00,DAT_00560adc),
                 CONCAT22(uVar6,DAT_00560ade));
      return 1;
    }
    _DAT_0052ee1c =
         xDice(CONCAT22(extraout_var_01,DAT_00560ae0),CONCAT22(extraout_var_00,DAT_00560ae2),
               CONCAT22(uVar6,DAT_00560ae4));
    return 1;
  case 2:
    DAT_0052ee1a = (ushort)(byte)(&DAT_00550d88)[iVar5];
    return 1;
  case 3:
    sVar4 = (&DAT_00534854)[sVar2];
    if (sVar4 < 1) {
      _DAT_0052ee18 = 0;
      return 1;
    }
    DAT_0052ee1a = (ushort)(byte)(&DAT_00550d88)[iVar5];
    if (sVar4 + 8 <= (int)(short)DAT_0052ee1a) {
      DAT_0052ee1a = sVar4 + 7;
    }
    uVar6 = (undefined2)((uint)(sVar4 + 8) >> 0x10);
    if ((&DAT_00550d86)[iVar5] == '\0') {
      _DAT_0052ee1c =
           xDice(CONCAT22(extraout_var_01,DAT_00560ae6),DAT_00560ae8,CONCAT22(uVar6,DAT_00560aea));
      return 1;
    }
    _DAT_0052ee1c =
         xDice(CONCAT22(extraout_var_01,DAT_00560aec),DAT_00560aee,CONCAT22(uVar6,DAT_00560af0));
    return 1;
  case 4:
    uVar8 = 0xffffffff;
    pcVar11 = &DAT_00550d89 + iVar5;
    do {
      pcVar12 = pcVar11;
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      pcVar12 = pcVar11 + 1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar12;
    } while (cVar1 != '\0');
    uVar8 = ~uVar8;
    pcVar11 = pcVar12 + -uVar8;
    pcVar12 = (char *)&DAT_0052ee1e;
    for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
      *(undefined4 *)pcVar12 = *(undefined4 *)pcVar11;
      pcVar11 = pcVar11 + 4;
      pcVar12 = pcVar12 + 4;
    }
    for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pcVar12 = *pcVar11;
      pcVar11 = pcVar11 + 1;
      pcVar12 = pcVar12 + 1;
    }
    DAT_0052ee28 = *(undefined4 *)(&DAT_00550d92 + iVar5);
    DAT_0052ee2c = *(undefined4 *)(&DAT_00550d96 + iVar5);
    DAT_0052ee30 = *(undefined4 *)(&DAT_00550d9a + iVar5);
    DAT_0052ee34 = *(undefined4 *)(&DAT_00550d9e + iVar5);
  }
  return 1;
}

/* 004369a0 | msgApplyRuinResults | decompiled */
void msgApplyRuinResults(short *param_1)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  bool bVar6;
  bool bVar7;
  char cVar8;
  short sVar9;
  int iVar10;
  undefined2 uVar13;
  undefined2 extraout_var;
  undefined4 uVar11;
  undefined *puVar12;
  undefined2 uVar14;
  int iVar15;
  int iVar16;
  char *pcVar17;
  uint uVar18;
  uint uVar19;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined2 extraout_var_02;
  undefined2 extraout_var_03;
  undefined2 extraout_var_04;
  undefined2 extraout_var_05;
  ushort uVar20;
  undefined4 unaff_EBP;
  ushort uVar21;
  char *pcVar22;
  char *pcVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined2 uStack_7c;
  char local_70 [32];
  char local_50 [80];
  
  bVar6 = false;
  sVar1 = param_1[1];
  bVar7 = false;
  sVar2 = *param_1;
  uVar18 = CONCAT22((short)((uint)unaff_EBP >> 0x10),(&DAT_005482d6)[sVar1 * 0xe]) & 0xffff01e0;
  uVar20 = (ushort)uVar18 >> 5;
  uVar11 = CONCAT22((short)(uVar18 >> 0x10),uVar20);
  sVar3 = param_1[2];
  iVar15 = (int)sVar2;
  sVar4 = (&DAT_00550cec)[iVar15 * 0x5c];
  sVar5 = (&DAT_00550cee)[iVar15 * 0x5c];
  iVar16 = sVar3 * 0xb8;
  pcVar17 = &DAT_0054f02c + iVar16;
  uStack_7c = SUB42(pcVar17,0);
  uVar18 = 0xffffffff;
  pcVar22 = pcVar17;
  do {
    pcVar23 = pcVar22;
    if (uVar18 == 0) break;
    uVar18 = uVar18 - 1;
    pcVar23 = pcVar22 + 1;
    cVar8 = *pcVar22;
    pcVar22 = pcVar23;
  } while (cVar8 != '\0');
  uVar18 = ~uVar18;
  pcVar22 = pcVar23 + -uVar18;
  pcVar23 = local_70;
  for (uVar19 = uVar18 >> 2; uVar19 != 0; uVar19 = uVar19 - 1) {
    *(undefined4 *)pcVar23 = *(undefined4 *)pcVar22;
    pcVar22 = pcVar22 + 4;
    pcVar23 = pcVar23 + 4;
  }
  for (uVar18 = uVar18 & 3; uVar18 != 0; uVar18 = uVar18 - 1) {
    *pcVar23 = *pcVar22;
    pcVar22 = pcVar22 + 1;
    pcVar23 = pcVar23 + 1;
  }
  uVar21 = (ushort)(((&DAT_0054f02a)[iVar16] & 0x20) >> 5);
  uVar26 = CONCAT22((short)((uint)pcVar22 >> 0x10),uVar21);
  iVar10 = xcDisplay_xGetCurrentView();
  if ((iVar10 == 0x18) && (*param_1 == DAT_0052ee3c)) {
    bVar6 = true;
  }
  if (((&DAT_0052f08a)[DAT_00530160 * 0xfc] != -1) && (sVar9 = xCommMyNumber(), sVar9 == 0)) {
    bVar7 = true;
  }
  if ((char)param_1[3] != '\0') {
    msgDelArmy(param_1[1],0);
    addKills(1,uVar11,uVar11,1);
    recalcMap();
    iVar16 = xcDisplay_xGetCurrentView();
    if ((iVar16 == 10) && ((&DAT_0052f08a)[DAT_00530160 * 0xfc] != -1)) {
      cMessageArea_Refresh();
    }
    goto switchD_00436b94_default;
  }
  (&DAT_00550d81)[*param_1 * 0xb8] = 1;
  iVar10 = sVar5 * 10 << (DAT_004fc27e & 0x1f);
  (&DAT_004fc2d9)[sVar4 * 10 + iVar10] = (&DAT_004fc2d9)[sVar4 * 10 + iVar10] | 1;
  msgAddHeroXP(CONCAT22(sVar2,sVar1),CONCAT22((short)((uint)iVar10 >> 0x10),DAT_00560a7e));
  checkQuests(7,CONCAT22(extraout_var_03,param_1[1]),0,0,CONCAT22(sVar3,sVar2),1);
  uVar13 = (undefined2)((uint)(param_1[4] + -1) >> 0x10);
  uVar14 = (undefined2)((uint)iVar16 >> 0x10);
  switch(param_1[4] + -1) {
  case 0:
    msgAdjustGold(uVar11,CONCAT22(uVar13,param_1[6]));
    addEventRecord(6,uVar11,CONCAT22(sVar4,param_1[6]),pcVar17,CONCAT22(uStack_7c,sVar4),
                   CONCAT22(sVar4,sVar5),CONCAT22(uVar14,*(undefined2 *)(&DAT_0054f0e0 + iVar16)));
    uVar25 = CONCAT22(sVar4,param_1[6]);
    uVar24 = 6;
    break;
  case 1:
    iVar10 = (short)uVar20 * 0x1f8;
    *(short *)(&DAT_0052f088 + iVar10) = *(short *)(&DAT_0052f088 + iVar10) + param_1[6];
    *(short *)(&DAT_0052f086 + iVar10) = *(short *)(&DAT_0052f086 + iVar10) + param_1[6];
    (&DAT_0052f19e)[(short)uVar20 * 0xfc] = (&DAT_0052f19e)[(short)uVar20 * 0xfc] + param_1[6];
    addEventRecord(5,uVar11,CONCAT22(sVar4,param_1[6]),pcVar17,CONCAT22(uStack_7c,sVar4),
                   CONCAT22(sVar4,sVar5),
                   CONCAT22(extraout_var_04,*(undefined2 *)(&DAT_0054f0e0 + iVar16)));
    uVar25 = CONCAT22(sVar4,param_1[6]);
    uVar24 = 5;
    break;
  case 2:
    addEventRecord(9,uVar11,CONCAT22(sVar4,param_1[5]),pcVar17,CONCAT22(uStack_7c,sVar4),
                   CONCAT22(sVar4,sVar5),CONCAT22(uVar14,*(undefined2 *)(&DAT_0054f0e0 + iVar16)));
    cMessageArea_AddMessage
              (9,uVar11,CONCAT22(sVar4,param_1[5]),pcVar17,CONCAT22(uStack_7c,sVar4),
               CONCAT22(sVar4,sVar5));
    msgTakeItem(CONCAT22(sVar5,sVar3),CONCAT22(extraout_var_01,param_1[5]));
    goto switchD_00436b94_default;
  case 3:
    msgProdArmyXY(uVar11,CONCAT22(uStack_7c,sVar4),CONCAT22(sVar4,sVar5),
                  CONCAT22(extraout_var_00,param_1[5]),CONCAT22(uVar13,param_1[6]),0,0);
    msgSelectForce(uVar11,CONCAT22(extraout_var,(&DAT_005658c0)[(short)uVar20 * 0x278]),1,0,1,0);
    addEventRecord(8,uVar11,CONCAT22(sVar4,param_1[6]),pcVar17,CONCAT22(uStack_7c,sVar4),
                   CONCAT22(sVar4,sVar5),
                   CONCAT22(extraout_var_05,*(undefined2 *)(&DAT_0054f0e0 + iVar16)));
    uVar25 = CONCAT22(sVar4,param_1[6]);
    uVar24 = 8;
    break;
  case 4:
    cVar8 = isLegalHeroAbility(CONCAT22(uVar13,param_1[1]),param_1 + 0xc,0);
    if (cVar8 != '\0') {
      addHeroPower(param_1[1],param_1 + 0xc);
    }
    goto switchD_00436b94_default;
  case 5:
    addEventRecord(7,uVar11,0,pcVar17,CONCAT22(uStack_7c,sVar4),CONCAT22(sVar4,sVar5),
                   CONCAT22(uVar14,*(undefined2 *)(&DAT_0054f0e0 + iVar16)));
    uVar25 = 0;
    uVar24 = 7;
    break;
  default:
    goto switchD_00436b94_default;
  }
  cMessageArea_AddMessage
            (uVar24,uVar11,uVar25,pcVar17,CONCAT22(uStack_7c,sVar4),CONCAT22(sVar4,sVar5));
switchD_00436b94_default:
  if (bVar6) {
    xSetStrv(1,&DAT_00550cf0 + iVar15 * 0xb8);
    xcDisplay_xRefresh();
    playFX(5,0xffffffff);
    iVar16 = (int)(short)(&DAT_00550d84)[iVar15 * 0x5c];
    if (iVar16 == -2) {
      pcVar22 = local_70;
      uVar11 = xcText_xGet(0x194,0);
      xSetStrvf(3,uVar11,pcVar22);
    }
    else if (iVar16 == -1) {
      pcVar22 = local_70;
      uVar11 = xcText_xGet(0x195,0);
      xSetStrvf(3,uVar11,pcVar22);
      uVar11 = xcText_xGet(0x195,1);
      xSetStrv(4,uVar11);
    }
    else {
      cVar8 = *(char *)((int)&DAT_005571ac + iVar16 * 0x12);
      if ((((((cVar8 == 'a') || (cVar8 == 'e')) || (cVar8 == 'i')) ||
           ((cVar8 == 'o' || (cVar8 == 'u')))) ||
          (((cVar8 == 'A' || ((cVar8 == 'E' || (cVar8 == 'I')))) || (cVar8 == 'O')))) ||
         (cVar8 == 'U')) {
        pcVar22 = pcVar17;
        uVar11 = xcText_xGet(0x195,0);
        xSetStrvf(3,uVar11,pcVar22);
        sVar1 = (&DAT_00550d84)[iVar15 * 0x5c];
        uVar11 = 3;
      }
      else {
        pcVar22 = pcVar17;
        uVar11 = xcText_xGet(0x195,0);
        xSetStrvf(3,uVar11,pcVar22);
        sVar1 = (&DAT_00550d84)[iVar15 * 0x5c];
        uVar11 = 2;
      }
      iVar15 = (int)&DAT_005571ac + sVar1 * 0x12;
      uVar11 = xcText_xGet(0x195,uVar11);
      xSetStrvf(4,uVar11,iVar15);
      xcDisplay_xRefresh();
      xcTimer_xWait(10,0,1);
      if ((char)param_1[3] == '\0') {
        if (uVar21 == 0) {
          uVar11 = 4;
        }
        else {
          uVar11 = 6;
        }
        uVar11 = xcText_xGet(0x195,uVar11);
        xSetStrv(5,uVar11);
        uVar26 = 0xffffffff;
        uVar11 = 6;
      }
      else {
        if (uVar21 == 0) {
          uVar11 = 5;
        }
        else {
          uVar11 = 7;
        }
        uVar11 = xcText_xGet(0x195,uVar11);
        xSetStrv(5,uVar11);
        uVar11 = 7;
      }
      playFX(uVar11,uVar26);
    }
    xcDisplay_xRefresh();
    xcTimer_xWait(10,0,1);
  }
  if ((char)param_1[3] != '\0') goto switchD_00437021_default;
  (&DAT_00550d81)[*param_1 * 0xb8] = 1;
  uVar13 = (undefined2)((uint)(sVar4 * 5) >> 0x10);
  (&DAT_004fc2d9)[sVar4 * 10 + (sVar5 * 10 << (DAT_004fc27e & 0x1f))] =
       (&DAT_004fc2d9)[sVar4 * 10 + (sVar5 * 10 << (DAT_004fc27e & 0x1f))] | 1;
  iVar15 = (int)param_1[4];
  switch(iVar15) {
  case 0:
    if (bVar6) {
      uVar11 = xcText_xGet(0x196,0);
      xSetStrv(7,uVar11);
      uVar11 = xcText_xGet(0x196,1);
      xSetStrv(8,uVar11);
    }
    break;
  case 1:
    if (bVar6) {
      uVar11 = xcText_xGet(0x197,0);
      xSetStrvf(7,uVar11,pcVar17);
      uVar11 = goldString((int)param_1[6]);
      uVar26 = xcText_xGet(0x197,1);
      xSetStrvf(8,uVar26,uVar11);
    }
    break;
  case 2:
    if (bVar6) {
      uVar11 = xcText_xGet(0x198,0);
      xSetStrvf(7,uVar11,pcVar17);
      iVar15 = (int)param_1[6];
      if (param_1[6] == 1) {
        uVar11 = xcText_xGet(0x198,1);
        xSetStrvf(8,uVar11,iVar15);
      }
      else {
        uVar11 = xcText_xGet(0x198,2);
        xSetStrvf(8,uVar11);
      }
    }
    break;
  case 3:
    if (bVar6) {
      uVar11 = xcText_xGet(0x199,0);
      xSetStrvf(7,uVar11,pcVar17);
      puVar12 = &DAT_00554fec + param_1[5] * 0xd8;
      uVar11 = xcText_xGet(0x199,1);
      xSetStrvf(8,uVar11,puVar12);
    }
    break;
  case 4:
    if (bVar6) {
      iVar15 = (int)param_1[6];
      uVar11 = xcText_xGet(0x19a,param_1[6] != 1);
      xSetStrvf(3,uVar11,iVar15);
      pcVar22 = &DAT_00534888 + ((int)param_1[5] + (short)uVar20 * 0x10) * 0xfc;
      cVar8 = *pcVar22;
      if (((((cVar8 == 'a') || (cVar8 == 'e')) || (cVar8 == 'i')) ||
          (((cVar8 == 'o' || (cVar8 == 'u')) ||
           ((cVar8 == 'A' || ((cVar8 == 'E' || (cVar8 == 'I')))))))) ||
         ((cVar8 == 'O' || (cVar8 == 'U')))) {
        uVar11 = 4;
      }
      else {
        uVar11 = 2;
      }
      uVar11 = xcText_xGet(0x19a,uVar11);
      xSetStrvf(4,uVar11,pcVar22);
      uVar11 = xcText_xGet(0x19a,3);
      xSetStrvf(5,uVar11,pcVar17);
    }
    break;
  case 5:
    if (bVar6) {
      uVar11 = xcText_xGet(0x19b,0);
      xSetStrvf(7,uVar11,pcVar17);
      uVar11 = xcText_xGet(0x19b,1);
      xSetStrvf(8,uVar11);
      xcDisplay_xRefresh();
      xcTimer_xWait(0x14,0,1);
      xcDisplay_xCloseDialog();
      sprintf(local_50,s__s_TXT_004f38a4,param_1 + 7);
      openText(&DAT_00550cf0 + *param_1 * 0xb8,local_50,1,0);
    }
    break;
  case 6:
    if (bVar6) {
      uVar11 = xcText_xGet(0x19c,0);
      xSetStrvf(7,uVar11,pcVar17);
      xcDisplay_xRefresh();
      xcTimer_xWait(0x14,0,1);
      iVar15 = xcDisplay_xCloseDialog();
      uVar14 = (undefined2)((uint)iVar15 >> 0x10);
      uVar13 = extraout_var_02;
      if (!bVar6) goto LAB_00437373;
    }
    else {
LAB_00437373:
      uVar14 = (undefined2)((uint)iVar15 >> 0x10);
      if (!bVar7) break;
    }
    openThesage(CONCAT22(uVar13,param_1[1]),CONCAT22(uVar14,*param_1));
  }
switchD_00437021_default:
  iVar15 = xcDisplay_xGetCurrentView();
  if ((iVar15 == 10) && ((char)param_1[3] == '\0')) {
    cStratDisplay_ForceMode(0x16,0xffffffff);
    cStratDisplay_Redraw(1,0xffffffff,0xffffffff);
  }
  if (bVar6) {
    DAT_0052ee38 = 1;
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
  }
  return;
}

/* 00437420 | aiSearch | decompiled */
void aiSearch(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = doSearch(param_1);
  if (cVar1 != '\0') {
    ccApplyRuinResults(&DAT_0052ee10);
  }
  return;
}

/* 00437440 | openDipact | decompiled */
void openDipact(void)

{
  xcDisplay_xOpenDialog
            (0x55,dipactEvent,dipactLegal,dipactCursor,dipactPrePost,dipactDraw,0xffffffff,
             0xffffffff,0xffffffff,1);
  draw_dipact(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 00437490 | dipactEvent | decompiled */
uint dipactEvent(short *param_1)

{
  int iVar1;
  uint uVar2;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined4 uVar3;
  undefined2 extraout_var_01;
  short sVar4;
  undefined4 uVar5;
  undefined4 uStack_9c;
  short asStack_98 [28];
  undefined1 auStack_60 [32];
  undefined1 auStack_40 [64];
  
  uVar2 = (int)*param_1 - 3;
  switch(*param_1) {
  case 3:
    iVar1 = *(int *)(param_1 + 2);
    uVar2 = iVar1 - 8;
    switch(iVar1) {
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
      getDipRptInfo(DAT_00530160,&uStack_9c,1);
      uVar2 = openBribe(*(undefined4 *)(asStack_98 + (short)((short)iVar1 + -8)));
      break;
    case 0xf:
      (&DAT_005572fa)[DAT_00530160 * 0x38] = 0;
      uVar2 = xcDisplay_xCloseDialog();
      break;
    case 0x17:
    case 0x18:
    case 0x19:
    case 0x1a:
    case 0x1b:
    case 0x1c:
    case 0x1d:
      sVar4 = (short)iVar1 + -0x17;
      uVar2 = getDipRptInfo(DAT_00530160,&uStack_9c,1);
      if (sVar4 < uStack_9c._2_2_) {
        uVar2 = openDipside(*(undefined4 *)(asStack_98 + sVar4),*(undefined4 *)(param_1 + 6),
                            *(undefined4 *)(param_1 + 8));
      }
      break;
    case 0x25:
      xcDisplay_xCloseDialog();
      uVar2 = openDiprpt();
    }
    break;
  case 5:
    if (*(int *)(param_1 + 2) == 0x13) {
      uVar2 = xScreenCapture();
    }
    break;
  case 10:
    uVar2 = checkCountdown();
    break;
  case 0xe:
    xcDisplay_xGetViewObj(*(undefined4 *)(param_1 + 2));
    iVar1 = *(int *)(param_1 + 2);
    if ((iVar1 < 0x17) || (0x1d < iVar1)) {
      xcButton_xGetHelp(auStack_60,auStack_40);
      uVar2 = openHelp(auStack_60,auStack_40,*(undefined4 *)(param_1 + 6),
                       *(undefined4 *)(param_1 + 8));
    }
    else {
      sVar4 = (short)iVar1 + -0x17;
      uVar2 = getDipRptInfo(CONCAT22(extraout_var,DAT_00530160),&uStack_9c,1);
      if (sVar4 < uStack_9c._2_2_) {
        uVar2 = openDipside(*(undefined4 *)(asStack_98 + sVar4),*(undefined4 *)(param_1 + 6),
                            *(undefined4 *)(param_1 + 8));
      }
    }
    break;
  case 0x12:
    iVar1 = *(int *)(param_1 + 2);
    uVar2 = iVar1 - 1;
    sVar4 = (short)iVar1;
    switch(iVar1) {
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
      getDipRptInfo(DAT_00530160,&uStack_9c,1);
      uVar5 = 0;
      uVar3 = *(undefined4 *)(asStack_98 + (short)(sVar4 + -1));
      break;
    default:
      goto switchD_004374b6_caseD_4;
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x16:
      getDipRptInfo(DAT_00530160,&uStack_9c,1);
      uVar3 = CONCAT22(extraout_var_00,asStack_98[(short)(sVar4 + -0x10)]);
      uVar5 = CONCAT22((short)uStack_9c >> 0xf,
                       (ushort)(byte)(&DAT_005572c4)
                                     [(short)uStack_9c * 0x38 +
                                      (int)asStack_98[(short)(sVar4 + -0x10)]]);
      break;
    case 0x1e:
    case 0x1f:
    case 0x20:
    case 0x21:
    case 0x22:
    case 0x23:
    case 0x24:
      getDipRptInfo(DAT_00530160,&uStack_9c,1);
      uVar5 = 1;
      uVar3 = *(undefined4 *)(asStack_98 + (short)(sVar4 + -0x1e));
      break;
    case 0x26:
    case 0x27:
    case 0x28:
    case 0x29:
    case 0x2a:
    case 0x2b:
    case 0x2c:
      getDipRptInfo(DAT_00530160,&uStack_9c,1);
      uVar5 = 2;
      uVar3 = *(undefined4 *)(asStack_98 + (short)(sVar4 + -0x26));
      break;
    case 0x2d:
    case 0x2e:
    case 0x2f:
    case 0x30:
    case 0x31:
    case 0x32:
    case 0x33:
      getDipRptInfo(DAT_00530160,&uStack_9c,1);
      sVar4 = asStack_98[(short)(sVar4 + -0x2d)];
      uVar3 = CONCAT22(extraout_var_01,sVar4);
      uVar5 = CONCAT22(sVar4 >> 0xf,
                       (ushort)(byte)(&DAT_005572cd)[sVar4 * 0x38 + (int)(short)uStack_9c]);
    }
    uVar2 = ccDiplomacyOffer(uStack_9c,uVar3,uVar5);
  }
switchD_004374b6_caseD_4:
  return uVar2 & 0xffff0000;
}

/* 00437820 | dipactLegal | decompiled */
void dipactLegal(void)

{
  int iVar1;
  undefined2 extraout_var;
  short sVar2;
  undefined4 uVar3;
  short local_5c [8];
  short local_4c;
  short local_4a;
  undefined1 local_10 [16];
  
  getOffers(local_5c,local_10);
  sVar2 = 0;
  getDipRptInfo(CONCAT22(extraout_var,DAT_00530160),&local_4c,1);
  do {
    if (sVar2 < local_4a) {
      uVar3 = 0;
    }
    else {
      uVar3 = 2;
    }
    iVar1 = (int)sVar2;
    sVar2 = sVar2 + 1;
    xSetButton(iVar1 + 0x17,uVar3);
  } while (sVar2 < 7);
  sVar2 = 0;
  do {
    iVar1 = (int)sVar2;
    if (sVar2 < local_4a) {
      if (local_5c[iVar1] < 0) {
        xSetButton(iVar1 + 0x2d,2);
        uVar3 = 2;
      }
      else {
        xSetButton(iVar1 + 0x2d,0);
        uVar3 = 0;
      }
      xSetButton(iVar1 + 0x10,uVar3);
      xSetButton(iVar1 + 0x26,0);
      xSetButton(iVar1 + 1,0);
      xSetButton(iVar1 + 0x1e,0);
      if ((int)(&DAT_0052f08c)[local_4c * 0x7e] < 1) goto LAB_0043793c;
      uVar3 = 0;
    }
    else {
      xSetButton(iVar1 + 0x2d,2);
      xSetButton(iVar1 + 0x10,2);
      xSetButton(iVar1 + 0x26,2);
      xSetButton(iVar1 + 1,2);
      xSetButton(iVar1 + 0x1e,2);
LAB_0043793c:
      uVar3 = 2;
    }
    sVar2 = sVar2 + 1;
    xSetButton(iVar1 + 8,uVar3);
    if (6 < sVar2) {
      xSetButton(0x25,0);
      xSetButton(0xf,0);
      xcDisplay_xRefresh();
      return;
    }
  } while( true );
}

/* 00437980 | dipactCursor | decompiled */
void dipactCursor(undefined4 param_1,undefined4 param_2)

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

/* 00437a90 | dipactPrePost | decompiled */
void dipactPrePost(short param_1)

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

/* 00437ad0 | dipactDraw | decompiled */
void dipactDraw(void)

{
  return;
}

/* 00437ae0 | draw_dipact | decompiled */
void draw_dipact(int param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  ushort auStackY_1005c [10];
  short asStackY_10048 [28];
  ushort auStackY_10010 [32714];
  ushort local_5c [8];
  short local_4c;
  short local_4a;
  short local_48 [14];
  undefined4 auStack_2c [3];
  undefined4 auStack_1e [3];
  ushort local_10 [8];
  
  getDipRptInfo(DAT_00530160,&local_4c,1);
  getOffers(local_10,local_5c);
  if ((param_1 != 0) && (sVar5 = 0, 0 < local_4a)) {
    do {
      iVar4 = (int)sVar5;
      xSetImageData(iVar4 + 0x34,local_48[iVar4] + 0x11);
      uVar2 = xcText_xGet(0xe2,*(undefined4 *)((int)auStack_2c + iVar4 * 2));
      xSetStrv(iVar4 + 0x4e,uVar2);
      xSetStrvColor(iVar4 + 0x4e,*(undefined4 *)((int)auStack_1e + iVar4 * 2),10,0xffffffff);
      if ((&DAT_005572c4)[local_4c * 0x38 + (int)local_48[iVar4]] == '\x02') {
        iVar3 = 0xac;
      }
      else {
        iVar3 = ((&DAT_005572c4)[local_4c * 0x38 + (int)local_48[iVar4]] == '\0') + 0xad;
      }
      sVar5 = sVar5 + 1;
      xSetImageData(iVar4 + 0x3b,iVar3);
    } while (sVar5 < local_4a);
  }
  sVar5 = 0;
  if (0 < local_4a) {
    do {
      iVar4 = (int)sVar5;
      if (-1 < (short)local_10[iVar4]) {
        if (local_5c[iVar4] == local_10[iVar4]) {
          iVar3 = iVar4 + 0x2d;
        }
        else {
          iVar3 = iVar4 + 0x10;
        }
        xSetRadioGroup(iVar3);
      }
      uVar1 = local_5c[iVar4];
      if ((short)uVar1 < 0) {
        uVar1 = (ushort)(byte)(&DAT_005572c4)[local_4c * 0x38 + (int)local_48[iVar4]];
      }
      if (uVar1 == 0) {
        iVar4 = iVar4 + 1;
LAB_00437c2c:
        xSetRadioGroup(iVar4);
      }
      else {
        if (uVar1 == 1) {
          iVar4 = iVar4 + 0x1e;
          goto LAB_00437c2c;
        }
        if (uVar1 == 2) {
          iVar4 = iVar4 + 0x26;
          goto LAB_00437c2c;
        }
      }
      sVar5 = sVar5 + 1;
    } while (sVar5 < local_4a);
  }
  sVar5 = 0;
  if (0 < local_4a) {
    if (local_4a < 1) goto switchD_00437cfd_default;
    do {
      iVar4 = (int)sVar5;
      switch(local_10[iVar4]) {
      case 0:
        xSetStrvColor(iVar4 + 0x55,0x3b,0xffffffff,0xffffffff);
        uVar2 = 0xe6;
        break;
      case 1:
        xSetStrvColor(iVar4 + 0x55,0x2b,0xffffffff,0xffffffff);
        uVar2 = 0xe5;
        break;
      case 2:
        xSetStrvColor(iVar4 + 0x55,0x48,0xffffffff,0xffffffff);
        uVar2 = 0xe4;
        break;
      case 0xffff:
        xSetStrvColor(iVar4 + 0x55,0x56,0xffffffff,0xffffffff);
        uVar2 = 0xe3;
        break;
      default:
        goto switchD_00437c69_default;
      }
      uVar2 = xcText_xGet(uVar2,0);
      xSetStrv(iVar4 + 0x55,uVar2);
switchD_00437c69_default:
      switch(local_5c[iVar4]) {
      case 0:
        xSetStrvColor(iVar4 + 0x47,0x3b,0xffffffff,0xffffffff);
        uVar2 = 0xe6;
        break;
      case 1:
        xSetStrvColor(iVar4 + 0x47,0x2b,0xffffffff,0xffffffff);
        uVar2 = 0xe5;
        break;
      case 2:
        xSetStrvColor(iVar4 + 0x47,0x48,0xffffffff,0xffffffff);
        uVar2 = 0xe4;
        break;
      case 0xffff:
        xSetStrvColor(iVar4 + 0x47,0x56,0xffffffff,0xffffffff);
        uVar2 = 0xe3;
        break;
      default:
        goto switchD_00437cfd_default;
      }
      uVar2 = xcText_xGet(uVar2,0);
      xSetStrv(iVar4 + 0x47,uVar2);
switchD_00437cfd_default:
      sVar5 = sVar5 + 1;
    } while (sVar5 < local_4a);
  }
  return;
}

/* 00437dc0 | getOffers | decompiled */
void getOffers(int param_1,int param_2)

{
  int iVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  short asStackY_10038 [32748];
  short local_3c;
  short local_3a;
  short asStack_38 [28];
  
  getDipRptInfo(DAT_00530160,&local_3c,1);
  sVar3 = 0;
  if (0 < local_3a) {
    do {
      sVar2 = asStack_38[sVar3];
      iVar1 = sVar3 * 2;
      iVar4 = (int)local_3c + sVar2 * 0x38;
      if ((&DAT_005572c4)[iVar4] == (&DAT_005572cd)[iVar4]) {
        *(undefined2 *)(iVar1 + param_1) = 0xffff;
      }
      else {
        *(ushort *)(iVar1 + param_1) = (ushort)(byte)(&DAT_005572cd)[iVar4];
      }
      iVar4 = (int)sVar2 + local_3c * 0x38;
      if ((&DAT_005572c4)[iVar4] == (&DAT_005572cd)[iVar4]) {
        *(undefined2 *)(iVar1 + param_2) = 0xffff;
      }
      else {
        *(ushort *)(iVar1 + param_2) = (ushort)(byte)(&DAT_005572cd)[iVar4];
      }
      sVar3 = sVar3 + 1;
    } while (sVar3 < local_3a);
  }
  return;
}

/* 00437e80 | msgDiplomacyOffer | decompiled */
void msgDiplomacyOffer(short param_1,short param_2,char param_3)

{
  int iVar1;
  
  if ((&DAT_005572cd)[param_1 * 0x38 + (int)param_2] != param_3) {
    (&DAT_005572fa)[param_2 * 0x38] = 1;
  }
  (&DAT_005572cd)[param_1 * 0x38 + (int)param_2] = param_3;
  iVar1 = xcDisplay_xGetCurrentView();
  if ((iVar1 == 0x5a) && ((param_1 == DAT_00530160 || (param_2 == DAT_00530160)))) {
    draw_dipact(0);
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
  }
  return;
}

/* 00437f00 | msgDiplomacyStanding | decompiled */
void msgDiplomacyStanding(short param_1,short param_2,short param_3,short param_4)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  bool bVar4;
  undefined4 uVar5;
  
  iVar3 = (int)param_2 + param_1 * 0x38;
  bVar1 = (&DAT_005572c4)[iVar3];
  bVar2 = (byte)param_3;
  bVar4 = bVar1 != bVar2;
  if (bVar4) {
    (&DAT_005572fa)[param_2 * 0x38] = 1;
    bVar1 = (&DAT_005572c4)[iVar3];
  }
  (&DAT_005572c4)[iVar3] = bVar2;
  if ((bVar1 < bVar2) && ((byte)(&DAT_005572cd)[iVar3] < bVar2)) {
    (&DAT_005572cd)[iVar3] = bVar2;
  }
  if ((bVar4) && (param_4 != 0)) {
    if (param_3 == 0) {
      cMessageArea_AddMessage(0xd,param_1,param_2,&DAT_004f20bc,0xffffffff,0xffffffff);
      uVar5 = 0xd;
    }
    else if (param_3 == 1) {
      cMessageArea_AddMessage(0xb,param_1,param_2,&DAT_004f20bc,0xffffffff,0xffffffff);
      uVar5 = 0xb;
    }
    else {
      if (param_3 != 2) goto LAB_00438008;
      cMessageArea_AddMessage(0xc,param_1,param_2,&DAT_004f20bc,0xffffffff,0xffffffff);
      uVar5 = 0xc;
    }
    addEventRecord(uVar5,param_1,param_2,&DAT_004f20bc,0xffffffff,0xffffffff,0xffffffff);
  }
LAB_00438008:
  iVar3 = xcDisplay_xGetCurrentView();
  if ((iVar3 == 0x5a) && ((DAT_00530160 == param_1 || (DAT_00530160 == param_2)))) {
    draw_dipact(0);
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
  }
  return;
}

/* 00438050 | checkTurnDiplomacy | decompiled */
void checkTurnDiplomacy(short param_1)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  uint unaff_EBX;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  uint unaff_ESI;
  
  uVar6 = unaff_EBX & 0xffff0000;
  do {
    iVar4 = (int)(short)uVar6;
    if (((&DAT_0052efa8)[iVar4 * 0x1f8] != '\0') && ((&DAT_0052efa9)[iVar4 * 0x1f8] != '\0')) {
      iVar3 = (int)param_1;
      unaff_ESI = iVar4 + iVar3 * 0x38;
      if ((byte)(&DAT_005572c4)[unaff_ESI] < (byte)(&DAT_005572cd)[iVar3 * 0x38 + iVar4]) {
        ccDiplomacyStanding(param_1,uVar6,
                            CONCAT22((short)((uint)(iVar3 * 7) >> 0x10),
                                     (ushort)(byte)(&DAT_005572cd)[iVar3 * 0x38 + iVar4]),1);
        ccDiplomacyStanding(uVar6,param_1,(&DAT_005572cd)[unaff_ESI],0);
      }
    }
    sVar5 = (short)uVar6 + 1;
    uVar6 = CONCAT22((short)(uVar6 >> 0x10),sVar5);
  } while (sVar5 < 8);
  uVar6 = unaff_ESI & 0xffff0000;
  do {
    iVar4 = (int)(short)uVar6;
    if (((&DAT_0052efa8)[iVar4 * 0x1f8] != '\0') && ((&DAT_0052efa9)[iVar4 * 0x1f8] != '\0')) {
      iVar7 = (int)param_1;
      iVar3 = iVar4 + iVar7 * 0x38;
      bVar2 = (&DAT_005572cd)[iVar7 * 0x38 + iVar4];
      if ((bVar2 < (byte)(&DAT_005572c4)[iVar3]) &&
         (bVar1 = (&DAT_005572cd)[iVar4 * 0x38 + iVar7], bVar1 < (byte)(&DAT_005572c4)[iVar3])) {
        if (bVar2 <= bVar1) {
          bVar2 = bVar1;
        }
        uVar8 = CONCAT22(param_1 >> 0xf,(ushort)bVar2);
        ccDiplomacyStanding(param_1,uVar6,uVar8,1);
        ccDiplomacyStanding(uVar6,param_1,uVar8,0);
      }
    }
    sVar5 = (short)uVar6 + 1;
    uVar6 = CONCAT22((short)(uVar6 >> 0x10),sVar5);
  } while (sVar5 < 8);
  return;
}

/* 00438160 | msgTreachery | decompiled */
void msgTreachery(undefined2 param_1,undefined2 param_2)

{
  recordDiplomaticIncidence(1,param_1,param_2,0);
  cMessageArea_AddMessage(0x12,param_1,param_2,&DAT_004f20bc,0xffffffff,0xffffffff);
  return;
}

/* 004381a0 | doSave | decompiled */
undefined4 doSave(undefined4 param_1)

{
  char cVar1;
  bool bVar2;
  short sVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  undefined4 uVar7;
  
  sVar3 = xCommPlayerNumber();
  if (1 < sVar3) {
    return 0;
  }
  if (DAT_004fc268 == '\0') {
    uVar4 = doSaveAs(0);
    return uVar4;
  }
  sVar3 = 0;
  bVar2 = false;
  iVar5 = -1;
  pcVar6 = (char *)&DAT_004fc218;
  do {
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  if (0 < (short)(~(ushort)iVar5 - 1)) {
    do {
      if (*(char *)((int)&DAT_004fc218 + (int)sVar3) != ' ') {
        bVar2 = true;
        break;
      }
      sVar3 = sVar3 + 1;
      iVar5 = -1;
      pcVar6 = (char *)&DAT_004fc218;
      do {
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
    } while (sVar3 < (short)(~(ushort)iVar5 - 1));
  }
  if (bVar2) {
    ccSave(&DAT_004fc218,param_1);
    uVar7 = 0x23;
    uVar4 = xcText_xGet(0xde,0);
    writeScreenMessage(uVar4,uVar7);
    return 1;
  }
  return 0;
}

/* 00438250 | doSaveAs | decompiled */
undefined4 doSaveAs(undefined4 param_1)

{
  short sVar1;
  
  sVar1 = xCommPlayerNumber();
  if (1 < sVar1) {
    return 0;
  }
  openSaveas(param_1);
  return 1;
}

/* 00438270 | doLoad | decompiled */
undefined1 doLoad(void)

{
  openLoadgm();
  return 1;
}

/* 00438280 | msgNetSave | decompiled */
void msgNetSave(void)

{
  short sVar1;
  char local_50 [80];
  
  sVar1 = cTurn_GetCurrentTurn();
  sprintf(local_50,s__s__d_004f38c0,&DAT_004fc218,(int)sVar1);
  msgSave(local_50,0);
  if ((-1 < DAT_004fc26c) && (sVar1 = (sVar1 - DAT_004fc26c) + -1, 0 < sVar1)) {
    sprintf(local_50,s_NETSAVES__s__d_SAV_004f38ac,&DAT_004fc218,(int)sVar1);
    xFileDelete(local_50);
  }
  return;
}

/* 00438310 | msgSave | decompiled */
void msgSave(char *param_1,char param_2)

{
  char cVar1;
  code *pcVar2;
  undefined2 uVar3;
  short sVar4;
  int iVar5;
  DWORD DVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  char *pcVar10;
  undefined4 *unaff_FS_OFFSET;
  char local_1d0 [80];
  char local_180 [80];
  undefined1 local_130 [272];
  int local_20;
  undefined1 local_1c [2];
  undefined1 local_1a [2];
  undefined2 local_18;
  undefined2 uStack_16;
  undefined2 local_14;
  undefined2 uStack_12;
  undefined2 local_10;
  undefined2 uStack_e;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00438724;
  local_10 = (undefined2)*unaff_FS_OFFSET;
  uStack_e = (undefined2)((uint)*unaff_FS_OFFSET >> 0x10);
  *unaff_FS_OFFSET = &local_10;
  if (DAT_004fc260 != 2) {
    uVar7 = 0xffffffff;
    pcVar9 = param_1;
    do {
      pcVar10 = pcVar9;
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      pcVar10 = pcVar9 + 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar10;
    } while (cVar1 != '\0');
    uVar7 = ~uVar7;
    pcVar9 = pcVar10 + -uVar7;
    pcVar10 = (char *)&DAT_004fc218;
    for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined4 *)pcVar10 = *(undefined4 *)pcVar9;
      pcVar9 = pcVar9 + 4;
      pcVar10 = pcVar10 + 4;
    }
    for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *pcVar10 = *pcVar9;
      pcVar9 = pcVar9 + 1;
      pcVar10 = pcVar10 + 1;
    }
  }
  DAT_004fc268 = 1;
  xcFile_ctor_void();
  pcVar2 = sprintf_exref;
  uVar7 = 0xffffffff;
  local_8 = 0;
  pcVar9 = (char *)&DAT_004fc218;
  do {
    pcVar10 = pcVar9;
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    pcVar10 = pcVar9 + 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar10;
  } while (cVar1 != '\0');
  uVar7 = ~uVar7;
  pcVar9 = pcVar10 + -uVar7;
  pcVar10 = local_1d0;
  for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *(undefined4 *)pcVar10 = *(undefined4 *)pcVar9;
    pcVar9 = pcVar9 + 4;
    pcVar10 = pcVar10 + 4;
  }
  for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
    *pcVar10 = *pcVar9;
    pcVar9 = pcVar9 + 1;
    pcVar10 = pcVar10 + 1;
  }
  switch(DAT_004fc260) {
  case 0:
  case 3:
    sprintf(local_180,s_SAVES__s_SAV_004f38e8,param_1);
    sprintf(&DAT_004fc238,s__s_SAV_004f38e0,param_1);
    break;
  case 1:
    sprintf(local_180,s_EMAIL__s_EML_004f38d0,param_1);
    sprintf(&DAT_004fc238,s__s_EML_004f38c8,param_1);
    uVar7 = (uint)pcVar2 & 0xffff0000;
    do {
      sVar4 = (short)uVar7;
      uVar3 = w3GetEMailRegistry(&DAT_00558bee,DAT_00558be8,uVar7,0);
      (&DAT_00558ef8)[sVar4] = uVar3;
      uVar3 = w3GetEMailRegistry(&DAT_00558bee,DAT_00558be8,uVar7,1);
      (&DAT_00558f08)[sVar4] = uVar3;
      uVar7 = CONCAT22((short)(uVar7 >> 0x10),sVar4 + 1);
    } while ((short)(sVar4 + 1) < 8);
    break;
  case 2:
    sprintf(local_180,s_NETSAVES__s_SAV_004f3400,param_1);
    uVar7 = 0xffffffff;
    do {
      pcVar9 = param_1;
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      pcVar9 = param_1 + 1;
      cVar1 = *param_1;
      param_1 = pcVar9;
    } while (cVar1 != '\0');
    uVar7 = ~uVar7;
    pcVar9 = pcVar9 + -uVar7;
    pcVar10 = (char *)&DAT_004fc218;
    for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined4 *)pcVar10 = *(undefined4 *)pcVar9;
      pcVar9 = pcVar9 + 4;
      pcVar10 = pcVar10 + 4;
    }
    for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *pcVar10 = *pcVar9;
      pcVar9 = pcVar9 + 1;
      pcVar10 = pcVar10 + 1;
    }
  }
  iVar5 = xcFile_xOpen_char_Ptr_short_long(local_180,2,0);
  if (iVar5 != 0) {
    if ((DAT_004fc260 == 3) && (param_2 != '\0')) {
      DAT_004fc269 = 1;
    }
    else {
      DAT_004fc269 = 0;
    }
    xcFile_xWrite(&DAT_004fc218,0x58);
    uVar7 = 0xffffffff;
    pcVar9 = local_1d0;
    do {
      pcVar10 = pcVar9;
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      pcVar10 = pcVar9 + 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar10;
    } while (cVar1 != '\0');
    uVar7 = ~uVar7;
    pcVar9 = pcVar10 + -uVar7;
    pcVar10 = (char *)&DAT_004fc218;
    for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined4 *)pcVar10 = *(undefined4 *)pcVar9;
      pcVar9 = pcVar9 + 4;
      pcVar10 = pcVar10 + 4;
    }
    for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *pcVar10 = *pcVar9;
      pcVar9 = pcVar9 + 1;
      pcVar10 = pcVar10 + 1;
    }
    if (DAT_004fc260 == 3) {
      xcFile_xWrite(&DAT_004f4418,0xc);
      xcFile_xWrite(&DAT_0055c888,0x8d8);
      xcFile_xWrite(&DAT_004f3c14,1);
    }
    xcFile_xWrite(s_Fantasy_004f3c08,9);
    xcFile_xWrite(&DAT_004f4408,0xc);
    xcFile_xWrite(&DAT_004fc278,0x12);
    xcFile_xWrite(&DAT_004fc2d0,0x32000);
    xcFile_xWrite(&DAT_0052e348,0xa96);
    xcFile_xWrite(&DAT_0052efa8,0x2d894);
    cTurn_Save(local_130);
    sVar4 = cTurn_GetCurrentPlayer();
    if (DAT_004fc260 == 1) {
      cMapDisplay_WhereIsMap(&uStack_12,&local_14,local_1c,local_1a,&uStack_16,&local_18);
      iVar5 = (int)(short)(&DAT_0052f09a)[sVar4 * 0xfc];
      cMapDisplay_Centre(CONCAT22((short)((uint)(iVar5 * 0xde) >> 0x10),
                                  (&DAT_005302a4)[iVar5 * 0x6f]),
                         CONCAT22((short)((uint)(iVar5 * 0x25) >> 0x10),
                                  (&DAT_005302a6)[iVar5 * 0x6f]),0,0);
    }
    cMapDisplay_Save(local_130);
    cStratDisplay_Save(local_130);
    if (DAT_004fc260 == 1) {
      cMapDisplay_MoveLeftTop
                (CONCAT22(local_10,uStack_12),CONCAT22(uStack_12,local_14),
                 CONCAT22(local_14,uStack_16),CONCAT22(uStack_16,local_18));
    }
    saveHistory(local_130);
    if ((DAT_00534804._3_1_ & 0xf8) != 0) {
      iVar5 = getTheCountdownTarget();
      DVar6 = xcTimer_xGetTimer();
      local_20 = iVar5 - DVar6;
      xcFile_xWrite(&local_20,4);
    }
    saveAreaFile(local_130);
    xcFile_xWrite(&DAT_004f3bf0,0x18);
    xcFile_xClose();
  }
  local_8 = 0xffffffff;
  compiler_unwind_msgSave_xcFile_dtor_state0();
  *unaff_FS_OFFSET = CONCAT22(uStack_e,local_10);
  return;
}

/* 0043872e | compiler_unwind_msgSave_xcFile_dtor_state0 | decompiled */
void compiler_unwind_msgSave_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 00438750 | msgLoad | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void msgLoad(char *param_1,short param_2)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  short sVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  ushort uVar9;
  short sVar10;
  short sVar11;
  undefined4 *puVar12;
  uint uVar13;
  char *pcVar14;
  undefined4 *unaff_FS_OFFSET;
  bool bVar15;
  bool bVar16;
  char *pcVar17;
  undefined4 uVar18;
  undefined4 local_21c [19];
  int local_1d0;
  char local_1c4 [80];
  char local_174 [80];
  undefined1 local_124 [272];
  undefined4 local_14;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004390ea;
  *unaff_FS_OFFSET = &local_10;
  xcFile_ctor_void();
  uVar6 = 0xffffffff;
  local_8 = 0;
  pcVar17 = param_1;
  do {
    pcVar14 = pcVar17;
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    pcVar14 = pcVar17 + 1;
    cVar1 = *pcVar17;
    pcVar17 = pcVar14;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6;
  pcVar17 = pcVar14 + -uVar6;
  pcVar14 = local_174;
  for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(undefined4 *)pcVar14 = *(undefined4 *)pcVar17;
    pcVar17 = pcVar17 + 4;
    pcVar14 = pcVar14 + 4;
  }
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *pcVar14 = *pcVar17;
    pcVar17 = pcVar17 + 1;
    pcVar14 = pcVar14 + 1;
  }
  if (DAT_004f4444 == '\0') {
    xcAnimCursor_xSetType(2);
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
  if (param_2 == 2) {
    pcVar17 = s_NETSAVES__s_SAV_004f3400;
  }
  else if (param_2 == 1) {
    pcVar17 = s_EMAIL__s_EML_004f38d0;
  }
  else {
    pcVar17 = s_SAVES__s_SAV_004f38e8;
  }
  sprintf(local_1c4,pcVar17,param_1);
  iVar3 = xcFile_xOpen_char_Ptr_short_long(local_1c4,1,0);
  if (iVar3 == 0) goto LAB_0043886f;
  xcFile_xRead(local_21c,0x58);
  bVar15 = local_1d0 == DAT_004fc264;
  bVar16 = DAT_004f4424 == 0;
  puVar8 = local_21c;
  puVar12 = &DAT_004fc218;
  for (iVar3 = 0x16; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar12 = *puVar8;
    puVar8 = puVar8 + 1;
    puVar12 = puVar12 + 1;
  }
  uVar4 = xcText_xGet(0xdf,0);
  openProgress(uVar4);
  if (DAT_004fc260 == 3) {
    uVar18 = 5;
    uVar4 = xcText_xGet(0xdf,1);
    updateProgress(uVar4,uVar18);
    xcFile_xRead(&DAT_004f4418,0xc);
    xcFile_xRead(&DAT_0055c888,0x8d8);
    xcFile_xRead(&DAT_004f3c14,1);
    DAT_004f3c18 = DAT_004f3c14;
  }
  uVar18 = 10;
  uVar4 = xcText_xGet(0xdf,2);
  updateProgress(uVar4,uVar18);
  xcFile_xRead(s_Fantasy_004f3c08,9);
  xcFile_xRead(&DAT_004f4408,0xc);
  xcFile_xRead(&DAT_004fc278,0x12);
  xcFile_xRead(&DAT_004fc2d0,0x32000);
  xcFile_xRead(&DAT_0052e348,0xa96);
  xcFile_xRead(&DAT_0052efa8,0x2d894);
  cTurn_Load(local_124);
  resetTurnPercentage();
  cMapDisplay_Load(local_124);
  cStratDisplay_Load(local_124);
  loadHistory(local_124);
  local_14 = 0;
  if ((DAT_00534804._3_1_ & 0xf8) != 0) {
    xcFile_xRead(&local_14,4);
  }
  loadAreaFile(local_124);
  if ((DAT_00534804._2_1_ & 0x30) != 0) {
    xLoadPic(0x49);
  }
  iVar3 = xcFile_xRead(&DAT_004f3bf0,0x18);
  if (iVar3 != 0x18) {
    DAT_004f3bf0 = 0;
    _DAT_004f3bf2 = 0;
    DAT_004f3bf4._0_2_ = 0;
    DAT_004f3bf4._2_2_ = 0;
  }
  setPreferences(&DAT_0055d160);
  if (param_2 == 1) {
    uVar2 = cTurn_GetCurrentPlayer();
    setNewPassword();
    w3AddEMailRegistry(&DAT_00558bee,DAT_00558be8,CONCAT22((short)((uint)puVar8 >> 0x10),uVar2),0);
    initDetectSwitches();
  }
  sVar5 = 0;
  do {
    iVar3 = (int)sVar5;
    sVar5 = sVar5 + 1;
    (&DAT_005658c0)[iVar3 * 0x278] = 0;
    (&DAT_005658d8)[iVar3 * 0x278] = 0;
    (&DAT_00565da5)[iVar3 * 0x4f0] = 0;
  } while (sVar5 < 8);
  uVar6 = 0xffffffff;
  pcVar17 = (char *)&DAT_0055a345;
  do {
    pcVar14 = pcVar17;
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    pcVar14 = pcVar17 + 1;
    cVar1 = *pcVar17;
    pcVar17 = pcVar14;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6;
  pcVar17 = pcVar14 + -uVar6;
  pcVar14 = (char *)&DAT_004f4418;
  for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(undefined4 *)pcVar14 = *(undefined4 *)pcVar17;
    pcVar17 = pcVar17 + 4;
    pcVar14 = pcVar14 + 4;
  }
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *pcVar14 = *pcVar17;
    pcVar17 = pcVar17 + 1;
    pcVar14 = pcVar14 + 1;
  }
  setRedoInitMovement();
  if (param_2 == 2) {
    iVar3 = -1;
    pcVar17 = local_174;
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      cVar1 = *pcVar17;
      pcVar17 = pcVar17 + 1;
    } while (cVar1 != '\0');
    for (sVar5 = ~(ushort)iVar3 - 2; -1 < sVar5; sVar5 = sVar5 + -1) {
      if (local_174[sVar5] == '_') {
        local_174[sVar5] = '\0';
        break;
      }
    }
    uVar6 = 0xffffffff;
    pcVar17 = local_174;
    do {
      pcVar14 = pcVar17;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar14 = pcVar17 + 1;
      cVar1 = *pcVar17;
      pcVar17 = pcVar14;
    } while (cVar1 != '\0');
    uVar6 = ~uVar6;
    pcVar17 = pcVar14 + -uVar6;
    pcVar14 = (char *)&DAT_004fc218;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar14 = *(undefined4 *)pcVar17;
      pcVar17 = pcVar17 + 4;
      pcVar14 = pcVar14 + 4;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar14 = *pcVar17;
      pcVar17 = pcVar17 + 1;
      pcVar14 = pcVar14 + 1;
    }
  }
  if (((char)DAT_004f4418 == '\0') || (DAT_004fc269 == '\0')) {
    if ((bVar16 && bVar15) && (param_2 != 1)) {
      uVar18 = 100;
      uVar4 = xcText_xGet(0xdf,3);
      updateProgress(uVar4,uVar18);
      closeProgress();
      cMapDisplay_Redraw();
      cStratDisplay_ForceMode(0x16,0xffffffff);
      cStratDisplay_Redraw(1,0xffffffff,0xffffffff);
      cInfoDisplay_SetMode(0,0);
      cInfoDisplay_Redraw();
      xcDisplay_xLegalFn();
      xcDisplay_xRefresh();
      cMessageArea_ResetData();
joined_r0x00438c79:
      if ((DAT_00534804._3_1_ & 0xf8) != 0) {
        startTheCountdownTarget(local_14);
      }
      calculateTurnType();
    }
    else {
      actualLoadTerrain();
      uVar18 = 0x14;
      uVar6 = (uint)pcVar17 & 0xffff0000;
      uVar4 = xcText_xGet(0xdf,4);
      updateProgress(uVar4,uVar18);
      do {
        sVar5 = (short)uVar6;
        iVar3 = (int)sVar5;
        if (((&DAT_0052efa8)[iVar3 * 0x1f8] != '\0') || (sVar5 == 8)) {
          uVar13 = (uint)pcVar14 & 0xffff0000;
          uVar7 = uVar13;
          if (0 < (short)(&DAT_00534830)[iVar3]) {
            do {
              sVar10 = (short)uVar7 + 1;
              uVar13 = CONCAT22((short)(uVar7 >> 0x10),sVar10);
              loadAnArmyPicture(uVar6,uVar7);
              uVar7 = uVar13;
            } while (sVar10 < (short)(&DAT_00534830)[iVar3]);
          }
          uVar13 = uVar13 & 0xffff0000;
          addProgress(1);
          if (0 < (short)(&DAT_00534854)[iVar3]) {
            do {
              sVar10 = (short)uVar13;
              sVar11 = sVar10 + 1;
              uVar13 = CONCAT22((short)(uVar13 >> 0x10),sVar11);
              loadAnArmyPicture(uVar6,sVar10 + 8);
            } while (sVar11 < (short)(&DAT_00534854)[iVar3]);
          }
          uVar13 = uVar13 & 0xffff0000;
          if (0 < (short)(&DAT_00534842)[iVar3]) {
            do {
              sVar10 = (short)uVar13;
              sVar11 = sVar10 + 1;
              uVar13 = CONCAT22((short)(uVar13 >> 0x10),sVar11);
              loadAnArmyPicture(uVar6,sVar10 + 0xc);
            } while (sVar11 < (short)(&DAT_00534842)[iVar3]);
          }
          pcVar14 = (char *)(uVar13 & 0xffff0000);
          if (0 < (short)(&DAT_00534866)[iVar3]) {
            do {
              sVar10 = (short)pcVar14;
              sVar11 = sVar10 + 1;
              pcVar14 = (char *)CONCAT22((short)((uint)pcVar14 >> 0x10),sVar11);
              loadAnArmyPicture(uVar6,sVar10 + 0xf);
            } while (sVar11 < (short)(&DAT_00534866)[iVar3]);
          }
          addProgress(1);
          if (sVar5 < 8) {
            pcVar17 = (char *)((uint)pcVar14 & 0xffff0000);
            do {
              sVar10 = (short)pcVar17 + 1;
              pcVar14 = (char *)CONCAT22((short)((uint)pcVar17 >> 0x10),sVar10);
              loadAHeroPicture(uVar6,pcVar17);
              pcVar17 = pcVar14;
            } while (sVar10 < 4);
          }
        }
        uVar9 = (ushort)(uVar6 >> 0x10);
        uVar6 = CONCAT22(uVar9,sVar5 + 1);
      } while ((short)(sVar5 + 1) < 9);
      uVar18 = 0x28;
      uVar4 = xcText_xGet(0xdf,5);
      updateProgress(uVar4,uVar18);
      loadCityPictures();
      uVar18 = 0x32;
      uVar4 = xcText_xGet(0xdf,6);
      updateProgress(uVar4,uVar18);
      loadRuinPictures();
      uVar18 = 0x3c;
      uVar4 = xcText_xGet(0xdf,7);
      updateProgress(uVar4,uVar18);
      loadSitePictures();
      xUnloadPic(7);
      uVar18 = 0x46;
      uVar4 = xcText_xGet(0xdf,8);
      updateProgress(uVar4,uVar18);
      loadFlagPictures();
      uVar18 = 0x50;
      iVar3 = (uint)uVar9 << 0x10;
      uVar4 = xcText_xGet(0xdf,9);
      updateProgress(uVar4,uVar18);
      do {
        if ((&DAT_0052efa8)[(short)iVar3 * 0x1f8] != '\0') {
          buildShield(iVar3);
        }
        uVar2 = (undefined2)((uint)iVar3 >> 0x10);
        sVar5 = (short)iVar3 + 1;
        iVar3 = CONCAT22(uVar2,sVar5);
      } while (sVar5 < 8);
      initChat();
      if (((char)DAT_004f4418 == '\0') || (DAT_004fc269 == '\0')) {
        recalculateAIMatrix(1,0);
      }
      uVar18 = 0x5a;
      uVar4 = xcText_xGet(0xdf,10);
      updateProgress(uVar4,uVar18);
      uVar18 = 100;
      uVar4 = xcText_xGet(0xdf,3);
      updateProgress(uVar4,uVar18);
      closeProgress();
      if (((char)DAT_004f4418 == '\0') || (DAT_004fc269 == '\0')) {
        if (param_2 != 1) {
          if (DAT_004f4424 != 0) {
            openNetchos();
            goto LAB_0043886f;
          }
          if (DAT_004f7d20 == '\0') {
            initDisplay();
            remapAll(0x280 < DAT_004f9138);
            recalcMap();
            openMainscr(1);
          }
          else {
            remapAll(0x280 < DAT_004f9138);
            cMapDisplay_Redraw();
            cStratDisplay_ForceMode(0x16,0xffffffff);
            cStratDisplay_Redraw(1,0xffffffff,0xffffffff);
            cInfoDisplay_SetMode(0,0);
            cInfoDisplay_Redraw();
            xcDisplay_xLegalFn();
            xcDisplay_xRefresh();
            cMessageArea_ResetData();
          }
          goto joined_r0x00438c79;
        }
        if (DAT_004f7d20 == '\0') {
          initDisplay();
          remapAll(0x280 < DAT_004f9138);
          openMainscr(1);
        }
        else {
          remapAll(0x280 < DAT_004f9138);
        }
        cMessageArea_ResetData();
        sVar5 = cTurn_GetCurrentPlayer();
        uVar4 = CONCAT22(uVar2,sVar5);
        DAT_00558f98 = sVar5;
        calculateTurnType();
        recalcFog(uVar4);
        initSeenTurn(uVar4,0);
        cStratDisplay_ForceMode(0x16,0xffffffff);
        cStratDisplay_Redraw(1,0xffffffff,0xffffffff);
        if ((-1 < sVar5) && (sVar5 = (&DAT_0052f09a)[sVar5 * 0xfc], -1 < sVar5)) {
          iVar3 = (int)sVar5;
          cMapDisplay_Centre(CONCAT22((short)((uint)(iVar3 * 0xde) >> 0x10),
                                      (&DAT_005302a4)[iVar3 * 0x6f]),
                             CONCAT22(sVar5 >> 0xf,(&DAT_005302a6)[iVar3 * 0x6f]),0,0);
          cStratDisplay_Redraw(1,0xffffffff,0xffffffff);
        }
        openNewturn();
      }
      else {
        openCampn(1);
      }
    }
  }
  else {
    uVar18 = 100;
    uVar4 = xcText_xGet(0xdf,3);
    updateProgress(uVar4,uVar18);
    closeProgress();
    openCampn(1);
  }
  xcFile_xClose();
LAB_0043886f:
  local_8 = 0xffffffff;
  compiler_unwind_msgLoad_xcFile_dtor_state0();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004390f4 | compiler_unwind_msgLoad_xcFile_dtor_state0 | decompiled */
void compiler_unwind_msgLoad_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 00439100 | legalizeFilename | decompiled */
void legalizeFilename(char *param_1)

{
  char cVar1;
  char *pcVar2;
  short sVar3;
  int iVar4;
  short sVar5;
  
  iVar4 = -1;
  pcVar2 = param_1;
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  sVar5 = 0;
  sVar3 = ~(ushort)iVar4 - 1;
  if (0 < sVar3) {
    do {
      pcVar2 = param_1 + sVar5;
      if (*pcVar2 == '.') {
        *pcVar2 = '_';
      }
      if (*pcVar2 == '>') {
        *pcVar2 = '_';
      }
      if (*pcVar2 == '<') {
        *pcVar2 = '_';
      }
      if (*pcVar2 == '*') {
        *pcVar2 = '_';
      }
      if (*pcVar2 == '?') {
        *pcVar2 = '_';
      }
      if (*pcVar2 == ',') {
        *pcVar2 = '_';
      }
      if (*pcVar2 == '|') {
        *pcVar2 = '_';
      }
      if (*pcVar2 == '\\') {
        *pcVar2 = '_';
      }
      if (*pcVar2 == '/') {
        *pcVar2 = '_';
      }
      if (*pcVar2 == '%') {
        *pcVar2 = '_';
      }
      if (*pcVar2 == ';') {
        *pcVar2 = '_';
      }
      if (*pcVar2 == ':') {
        *pcVar2 = '_';
      }
      sVar5 = sVar5 + 1;
    } while (sVar5 < sVar3);
  }
  return;
}

/* 00439190 | saveAreaFile | decompiled */
void saveAreaFile(void)

{
  int iVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  int local_14;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004392ad;
  *unaff_FS_OFFSET = &local_10;
  if (DAT_00558bec != '\0') {
    xcFile_ctor_void();
    local_8 = 0;
    local_14 = 0;
    iVar1 = xcFile_xOpen_char_Ptr_short_long(s_AREA_DAT_004f38f8,1,1);
    if ((iVar1 != 0) ||
       (iVar1 = xcFile_xOpen_char_Ptr_short_long(s_AREA_DAT_004f38f8,1,0), iVar1 != 0)) {
      local_14 = xcFile_xLength();
      iVar1 = xAllocMem(0x400);
      if (iVar1 == 0) {
        local_14 = 0;
        xcFile_xWrite(&local_14,4);
      }
      else {
        xcFile_xWrite(&local_14,4);
        while (0 < local_14) {
          iVar2 = local_14;
          if (0x3ff < local_14) {
            iVar2 = 0x400;
          }
          xcFile_xRead(iVar1,iVar2);
          local_14 = local_14 - iVar2;
          xcFile_xWrite(iVar1,iVar2);
        }
        xFreeMem(iVar1);
      }
      xcFile_xClose();
    }
    local_8 = 0xffffffff;
    compiler_unwind_saveAreaFile_xcFile_dtor_state0();
  }
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004392b7 | compiler_unwind_saveAreaFile_xcFile_dtor_state0 | decompiled */
void compiler_unwind_saveAreaFile_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 004392d0 | loadAreaFile | decompiled */
void loadAreaFile(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 *unaff_FS_OFFSET;
  int local_14;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004393c9;
  *unaff_FS_OFFSET = &local_10;
  if (DAT_00558bec != '\0') {
    local_14 = 0;
    xcFile_ctor_void();
    local_8 = 0;
    xFileDelete(s_AREA_DAT_004f38f8);
    uVar1 = xcFile_xRead(&local_14,4);
    if (((3 < uVar1) && (0 < local_14)) &&
       (iVar2 = xcFile_xOpen_char_Ptr_short_long(s_AREA_DAT_004f38f8,2,0), iVar2 != 0)) {
      iVar2 = xAllocMem(0x400);
      if (iVar2 != 0) {
        while (0 < local_14) {
          iVar3 = local_14;
          if (0x3ff < local_14) {
            iVar3 = 0x400;
          }
          xcFile_xRead(iVar2,iVar3);
          local_14 = local_14 - iVar3;
          xcFile_xWrite(iVar2,iVar3);
        }
        xFreeMem(iVar2);
      }
      xcFile_xClose();
    }
    local_8 = 0xffffffff;
    compiler_unwind_loadAreaFile_xcFile_dtor_state0();
  }
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004393d3 | compiler_unwind_loadAreaFile_xcFile_dtor_state0 | decompiled */
void compiler_unwind_loadAreaFile_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 004393e0 | msgProdArmyXY | decompiled */
void msgProdArmyXY(short param_1,undefined4 param_2,undefined4 param_3,ushort param_4,short param_5,
                  char param_6,char param_7)

{
  ushort *puVar1;
  char cVar2;
  char cVar3;
  undefined2 uVar4;
  short sVar5;
  short *psVar6;
  ushort uVar7;
  short sStack_e;
  undefined1 uStack_c;
  undefined1 uStack_b;
  short sStack_a;
  char cStack_8;
  char cStack_7;
  char local_6;
  char local_4;
  char local_3;
  char local_2;
  
  cVar2 = (&DAT_00534968)[(param_1 * 0x10 + (int)(short)param_4) * 0xfc];
  uVar4 = getCityAt(param_2,param_3);
  sStack_e = 0;
  if (0 < param_5) {
    do {
      sVar5 = msgFreeXY(param_1,param_2,param_3,&sStack_a,&uStack_c,
                        CONCAT13(uStack_c,CONCAT21(sStack_e,cVar2 == '\x04')));
      if (sVar5 == 0) {
        return;
      }
      psVar6 = (short *)msgAddArmy(param_1);
      if (psVar6 == (short *)0x0) {
        return;
      }
      psVar6[6] = (param_4 ^ psVar6[6]) & 0x1f ^ psVar6[6];
      *psVar6 = sStack_a;
      psVar6[1] = CONCAT11(uStack_b,uStack_c);
      psVar6[2] = -1;
      psVar6[3] = -1;
      puVar1 = (ushort *)
               (&DAT_004fc2d0 +
               sStack_a * 10 + (CONCAT11(uStack_b,uStack_c) * 10 << (DAT_004fc27e & 0x1f)));
      uVar7 = *puVar1 | 0x8000;
      *puVar1 = uVar7;
      *puVar1 = (param_1 << 10 ^ uVar7) & 0x3c00 ^ uVar7;
      findProdStats(uVar4,param_1,param_4,&cStack_8);
      uVar7 = ((short)cStack_8 << 9 ^ psVar6[6]) & 0x1e00U ^ psVar6[6];
      psVar6[6] = uVar7;
      psVar6[6] = uVar7 & 0x1fff ^ (short)local_6 << 0xd;
      uVar7 = ((short)cStack_7 << 8 ^ psVar6[7]) & 0x7f00U ^ psVar6[7];
      psVar6[7] = uVar7;
      psVar6[8] = (uVar7 >> 8 ^ psVar6[8]) & 0x7f ^ psVar6[8];
      cVar3 = '\0';
      if (param_6 != '\0') {
        cVar3 = local_4;
      }
      uVar7 = ((short)cVar3 << 4 ^ psVar6[7]) & 0xf0U ^ psVar6[7];
      psVar6[7] = uVar7;
      psVar6[7] = (local_3 * 2 ^ uVar7) & 0xe ^ uVar7;
      *(char *)((int)psVar6 + 9) = (char)uVar4;
      if (((short)param_4 < 8) && (local_2 != '\0')) {
        *(byte *)((int)psVar6 + 0x13) = *(byte *)((int)psVar6 + 0x13) | 0x20;
      }
      else {
        psVar6[9] = psVar6[9] & 0xdfff;
      }
      *(undefined1 *)((int)psVar6 + 0xb) = 0;
      if (param_7 != '\0') {
        *(undefined1 *)((int)psVar6 + 0xb) = 1;
      }
      cMapDisplay_OnScreen
                (CONCAT13(cStack_7,CONCAT12(cStack_8,sStack_a)),
                 CONCAT22(sStack_a,CONCAT11(uStack_b,uStack_c)),0);
      sStack_e = sStack_e + 1;
    } while (sStack_e < param_5);
  }
  return;
}

/* 00439610 | msgAddHero | decompiled */
void msgAddHero(short *param_1)

{
  ushort *puVar1;
  byte bVar2;
  short sVar3;
  short *psVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  int iVar8;
  int extraout_ECX;
  undefined2 uVar9;
  short sVar10;
  ushort uVar11;
  short sVar12;
  int iVar13;
  undefined4 *puVar14;
  ushort uVar15;
  uint uVar16;
  short *psVar17;
  undefined4 *puVar18;
  short local_c;
  short local_a;
  short local_8;
  short local_6;
  int iStack_4;
  
  local_6 = *param_1;
  local_8 = param_1[1];
  if (local_8 < 0) {
    sVar3 = param_1[2];
    sVar10 = param_1[3];
  }
  else {
    sVar3 = (&DAT_005302a4)[local_8 * 0x6f];
    sVar10 = (&DAT_005302a6)[local_8 * 0x6f];
  }
  uVar16 = (uint)local_6;
  iVar8 = ((int)param_1[0xd] + uVar16 * 4) * 0x564;
  if ((local_8 < 0) || ((byte)(&DAT_00530349)[local_8 * 0xde] == uVar16)) {
    iStack_4 = uVar16 * 0x1f8;
    if ((int)param_1[0xe] <= (int)(&DAT_0052f08c)[uVar16 * 0x7e]) {
      iVar13 = (uint)(ushort)(param_1[0xe] >> 0xf) << 0x10;
      do {
        if (((&DAT_0054f02a)[(short)iVar13 * 0xb8] & 0x10) == 0) break;
        sVar12 = (short)iVar13 + 1;
        iVar13 = CONCAT22((short)((uint)iVar13 >> 0x10),sVar12);
      } while (sVar12 < 0x28);
      sVar12 = (short)iVar13;
      if (sVar12 < 0x28) {
        sVar3 = msgFreeXY(CONCAT22((undefined2)iStack_4,local_6),sVar3,sVar10,&local_a,&local_c,0);
        if (sVar3 != 0) {
          psVar4 = (short *)msgAddArmy(CONCAT22((undefined2)iStack_4,local_6));
          if (psVar4 != (short *)0x0) {
            psVar4[6] = psVar4[6] & 0xfff0U | 0x10;
            *psVar4 = local_a;
            psVar4[1] = local_c;
            psVar4[2] = -1;
            psVar4[3] = -1;
            puVar1 = (ushort *)
                     (&DAT_004fc2d0 + local_a * 10 + (local_c * 10 << (DAT_004fc27e & 0x1f)));
            uVar11 = *puVar1 | 0x8000;
            *puVar1 = uVar11;
            *puVar1 = (local_6 << 10 ^ uVar11) & 0x3c00 ^ uVar11;
            uVar11 = param_1[100];
            if ((short)uVar11 < 1) {
              uVar11 = (ushort)(byte)(&DAT_0053d724)[iVar8];
            }
            psVar4[6] = (uVar11 << 9 ^ psVar4[6]) & 0x1e00 ^ psVar4[6];
            uVar11 = param_1[0x66];
            if ((short)uVar11 < 1) {
              uVar11 = (ushort)(byte)(&DAT_0053d726)[iVar8];
            }
            psVar4[6] = psVar4[6] & 0x1fffU ^ uVar11 << 0xd;
            puVar1 = (ushort *)(psVar4 + 7);
            uVar11 = param_1[0x65];
            if ((short)uVar11 < 1) {
              uVar11 = (ushort)(byte)(&DAT_0053d725)[iVar8];
            }
            *puVar1 = (uVar11 << 8 ^ *puVar1) & 0x7f00 ^ *puVar1;
            psVar4[8] = (*puVar1 >> 8 ^ psVar4[8]) & 0x7f ^ psVar4[8];
            uVar15 = *puVar1 & 0xff0f;
            *puVar1 = uVar15;
            uVar11 = param_1[0x67];
            if ((short)uVar11 < 1) {
              uVar11 = (ushort)(byte)(&DAT_0053d727)[iVar8];
            }
            *puVar1 = (uVar11 * 2 ^ uVar15) & 0xe ^ uVar15;
            psVar4[8] = (sVar12 << 8 ^ psVar4[8]) & 0x3f00U ^ psVar4[8];
            uVar11 = ((short)(char)param_1[0x68] << 0xb ^ psVar4[9]) & 0x800U ^ psVar4[9];
            psVar4[9] = uVar11;
            uVar11 = ((short)*(char *)((int)param_1 + 0xd1) << 0xc ^ uVar11) & 0x1000 ^ uVar11;
            psVar4[9] = uVar11;
            psVar4[9] = ((short)(char)param_1[0x69] << 0xd ^ uVar11) & 0x2000 ^ uVar11;
            msgAdjustGold(CONCAT22((undefined2)iStack_4,local_6),-param_1[0xe]);
            iVar8 = sVar12 * 0xb8;
            uVar16 = 0xffffffff;
            (&DAT_0054f02a)[iVar8] = (&DAT_0054f02a)[iVar8] | 0x10;
            psVar4 = param_1 + 4;
            do {
              psVar17 = psVar4;
              if (uVar16 == 0) break;
              uVar16 = uVar16 - 1;
              psVar17 = (short *)((int)psVar4 + 1);
              sVar3 = *psVar4;
              psVar4 = psVar17;
            } while ((char)sVar3 != '\0');
            uVar16 = ~uVar16;
            puVar14 = (undefined4 *)((int)psVar17 - uVar16);
            puVar18 = (undefined4 *)(&DAT_0054f02c + iVar8);
            for (uVar7 = uVar16 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
              *puVar18 = *puVar14;
              puVar14 = puVar14 + 1;
              puVar18 = puVar18 + 1;
            }
            for (uVar16 = uVar16 & 3; uVar16 != 0; uVar16 = uVar16 - 1) {
              *(undefined1 *)puVar18 = *(undefined1 *)puVar14;
              puVar14 = (undefined4 *)((int)puVar14 + 1);
              puVar18 = (undefined4 *)((int)puVar18 + 1);
            }
            bVar2 = (&DAT_0054f02a)[iVar8] & 0x3f ^ (char)param_1[0xd] << 6;
            (&DAT_0054f02a)[iVar8] = bVar2;
            (&DAT_0054f02a)[iVar8] = ((char)param_1[0xc] << 5 ^ bVar2) & 0x20 ^ bVar2;
            *(short *)(&DAT_0054f03c + iVar8) = param_1[0x12];
            (&DAT_0054f02a)[iVar8] =
                 ((byte)param_1[0x11] ^ (&DAT_0054f02a)[iVar8]) & 0xf ^ (&DAT_0054f02a)[iVar8];
            bVar2 = (*(byte *)(param_1 + 0x13) ^ (&DAT_0054f02b)[iVar8]) & 1 ^
                    (&DAT_0054f02b)[iVar8];
            (&DAT_0054f02b)[iVar8] = bVar2;
            (&DAT_0054f02b)[iVar8] = (*(char *)((int)param_1 + 0x27) * '\x02' ^ bVar2) & 2 ^ bVar2;
            sVar3 = 0;
            *(undefined2 *)(&DAT_0054f0de + iVar8) = 0;
            *(short *)(&DAT_0054f0e0 + iVar8) = param_1[0x6a];
            do {
              iVar5 = (int)sVar3;
              sVar3 = sVar3 + 1;
              iVar6 = iVar5 * 0x10 + iVar8;
              *(undefined4 *)(&DAT_0054f03e + iVar6) = *(undefined4 *)(param_1 + iVar5 * 8 + 0x14);
              *(undefined4 *)(&DAT_0054f042 + iVar6) = *(undefined4 *)(param_1 + iVar5 * 8 + 0x16);
              *(undefined4 *)(&DAT_0054f046 + iVar6) = *(undefined4 *)(param_1 + iVar5 * 8 + 0x18);
              uVar16 = *(uint *)(param_1 + iVar5 * 8 + 0x1a);
              *(uint *)(&DAT_0054f04a + iVar6) = uVar16;
            } while (sVar3 < 10);
            if (*(short *)(&DAT_0054f03e + iVar8) == 0) {
              *(undefined2 *)(&DAT_0054f03e + iVar8) = 1;
              *(undefined2 *)(&DAT_0054f040 + iVar8) = 1;
            }
            sVar3 = cTurn_GetCurrentTurn();
            if (1 < sVar3) {
              *(short *)((int)&DAT_0052f06e + iStack_4) =
                   *(short *)((int)&DAT_0052f06e + iStack_4) + 1;
            }
            uVar9 = extraout_var;
            if (0 < param_1[0xf]) {
              msgProdArmyXY(CONCAT22((undefined2)iStack_4,local_6),CONCAT22(local_8,local_a),
                            CONCAT22(local_a,local_c),param_1[0x10],param_1[0xf],0,0);
              uVar9 = extraout_var_00;
            }
            if ((-1 < local_8) && (uVar16 = uVar16 & 0xffff0000, 0 < DAT_00554fea)) {
              do {
                iVar6 = (int)(short)uVar16;
                iVar8 = iVar6 * 0xd8;
                if (((&DAT_0055509c)[iVar6 * 0xd8] & 3) == 3) {
                  if (((short)(&DAT_005302a4)[local_8 * 0x6f] <=
                       (short)(&DAT_00555096)[iVar6 * 0x6c]) &&
                     ((int)(short)(&DAT_00555096)[iVar6 * 0x6c] <=
                      (short)(&DAT_005302a4)[local_8 * 0x6f] + 1)) {
                    if (((short)(&DAT_005302a6)[local_8 * 0x6f] <=
                         (short)(&DAT_00555098)[iVar6 * 0x6c]) &&
                       (iVar8 = (short)(&DAT_005302a6)[local_8 * 0x6f] + 1,
                       (short)(&DAT_00555098)[iVar6 * 0x6c] <= iVar8)) {
                      msgTakeItem(iVar13,uVar16);
                      iVar8 = extraout_ECX;
                    }
                  }
                }
                uVar9 = (undefined2)((uint)iVar8 >> 0x10);
                sVar3 = (short)uVar16 + 1;
                uVar16 = CONCAT22((short)(uVar16 >> 0x10),sVar3);
              } while (sVar3 < DAT_00554fea);
            }
            addEventRecord(0xe,CONCAT22((undefined2)iStack_4,local_6),CONCAT22(uVar9,param_1[0x6a]),
                           param_1 + 4,CONCAT22(local_8,local_a),CONCAT22(local_a,local_c),
                           CONCAT22(uVar9,param_1[0x6a]));
            cMessageArea_AddMessage
                      (0xe,CONCAT22((undefined2)iStack_4,local_6),CONCAT22(local_a,param_1[0x6a]),
                       param_1 + 4,CONCAT22(local_8,local_a),CONCAT22(local_a,local_c));
          }
        }
      }
    }
  }
  return;
}

/* 00439b30 | msgProdArmy | decompiled */
void msgProdArmy(undefined4 param_1,ushort param_2,short param_3,char param_4,char param_5)

{
  int iVar1;
  ushort *puVar2;
  char cVar3;
  undefined4 uVar4;
  char cVar5;
  short sVar6;
  int iVar7;
  undefined2 *puVar8;
  ushort uVar9;
  ushort uVar10;
  short sStack_e;
  undefined1 uStack_c;
  undefined1 uStack_b;
  short local_a;
  char local_8;
  char local_7;
  char local_6;
  char local_4;
  char local_3;
  char local_2;
  
  iVar7 = (int)(short)param_1;
  iVar1 = iVar7 * 0xde;
  uVar10 = (ushort)(byte)(&DAT_00530349)[iVar1];
  cVar3 = (&DAT_00534968)[((short)uVar10 * 0x10 + (int)(short)param_2) * 0xfc];
  local_a = 0;
  if (0 < param_3) {
    do {
      uVar4 = CONCAT13(uStack_c,CONCAT21(sStack_e,cVar3 == '\x04'));
      sVar6 = msgFreeXY(uVar10,CONCAT22((short)((uint)&sStack_e >> 0x10),
                                        (&DAT_005302a4)[iVar7 * 0x6f]),
                        CONCAT22((short)((uint)uVar4 >> 0x10),(&DAT_005302a6)[iVar7 * 0x6f]),
                        &uStack_c,&sStack_e,uVar4);
      if (sVar6 == 0) {
        return;
      }
      puVar8 = (undefined2 *)msgAddArmy(uVar10);
      if (puVar8 == (undefined2 *)0x0) {
        return;
      }
      puVar8[6] = (param_2 ^ puVar8[6]) & 0x1f ^ puVar8[6];
      *puVar8 = CONCAT11(uStack_b,uStack_c);
      puVar8[1] = sStack_e;
      puVar8[2] = 0xffff;
      puVar8[3] = 0xffff;
      puVar2 = (ushort *)
               (&DAT_004fc2d0 +
               CONCAT11(uStack_b,uStack_c) * 10 + (sStack_e * 10 << (DAT_004fc27e & 0x1f)));
      uVar9 = *puVar2;
      *puVar2 = uVar9;
      *puVar2 = (uVar10 << 10 ^ uVar9) & 0x3c00 ^ uVar9;
      findProdStats(param_1,CONCAT22((short)((uint)(CONCAT11(uStack_b,uStack_c) * 5) >> 0x10),
                                     (ushort)(byte)(&DAT_00530349)[iVar1]),param_2,&local_8);
      uVar9 = ((short)local_8 << 9 ^ puVar8[6]) & 0x1e00U ^ puVar8[6];
      puVar8[6] = uVar9;
      puVar8[6] = uVar9 & 0x1fff ^ (short)local_6 << 0xd;
      uVar9 = ((short)local_7 << 8 ^ puVar8[7]) & 0x7f00U ^ puVar8[7];
      puVar8[7] = uVar9;
      puVar8[8] = (uVar9 >> 8 ^ puVar8[8]) & 0x7f ^ puVar8[8];
      cVar5 = '\0';
      if (param_4 != '\0') {
        cVar5 = local_4;
      }
      uVar9 = ((short)cVar5 << 4 ^ puVar8[7]) & 0xf0U ^ puVar8[7];
      puVar8[7] = uVar9;
      puVar8[7] = (local_3 * 2 ^ uVar9) & 0xe ^ uVar9;
      *(undefined1 *)((int)puVar8 + 9) = (undefined1)param_1;
      if (((short)param_2 < 8) && (local_2 != '\0')) {
        *(byte *)((int)puVar8 + 0x13) = *(byte *)((int)puVar8 + 0x13) | 0x20;
      }
      else {
        puVar8[9] = puVar8[9] & 0xdfff;
      }
      *(undefined1 *)((int)puVar8 + 0xb) = 0;
      if (param_5 != '\0') {
        *(undefined1 *)((int)puVar8 + 0xb) = 1;
      }
      if ((&DAT_00530380)[iVar1] != '\0') {
        puVar8[7] = puVar8[7] & 0x7fff;
        *(undefined1 *)(puVar8 + 4) = 1;
      }
      local_a = local_a + 1;
    } while (local_a < param_3);
  }
  if ((&DAT_0053037f)[iVar1] != '\0') {
    autoCleanCityArmies(param_1);
  }
  return;
}

/* 00439d90 | msgVectorArmy | decompiled */
void msgVectorArmy(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  short sVar2;
  short *psVar3;
  ushort uVar4;
  char local_8;
  char local_7;
  char local_6;
  char local_4;
  char local_3;
  char local_2;
  
  uVar1 = (&DAT_00530349)[(short)param_1 * 0xde];
  psVar3 = (short *)msgAddArmy(uVar1);
  if (psVar3 != (short *)0x0) {
    sVar2 = getVectoringDistance(param_1,param_3);
    if (sVar2 == 0) {
      sVar2 = -2;
    }
    psVar3[6] = ((ushort)param_2 ^ psVar3[6]) & 0x1f ^ psVar3[6];
    *psVar3 = sVar2;
    psVar3[1] = sVar2;
    *(undefined1 *)(psVar3 + 5) = (undefined1)param_3;
    psVar3[2] = -1;
    psVar3[3] = -1;
    if ((&DAT_00530380)[(short)param_1 * 0xde] != '\0') {
      psVar3[7] = psVar3[7] & 0x7fff;
      *(undefined1 *)(psVar3 + 4) = 1;
    }
    findProdStats(param_1,uVar1,param_2,&local_8);
    uVar4 = ((short)local_8 << 9 ^ psVar3[6]) & 0x1e00U ^ psVar3[6];
    psVar3[6] = uVar4;
    psVar3[6] = uVar4 & 0x1fff ^ (short)local_6 << 0xd;
    uVar4 = ((short)local_7 << 8 ^ psVar3[7]) & 0x7f00U ^ psVar3[7];
    psVar3[7] = uVar4;
    psVar3[8] = (uVar4 >> 8 ^ psVar3[8]) & 0x7f ^ psVar3[8];
    uVar4 = ((short)local_4 << 4 ^ psVar3[7]) & 0xf0U ^ psVar3[7];
    psVar3[7] = uVar4;
    psVar3[7] = (local_3 * 2 ^ uVar4) & 0xe ^ uVar4;
    *(undefined1 *)((int)psVar3 + 9) = (undefined1)param_1;
    if (((short)(ushort)param_2 < 8) && (local_2 != '\0')) {
      *(byte *)((int)psVar3 + 0x13) = *(byte *)((int)psVar3 + 0x13) | 0x20;
      return;
    }
    psVar3[9] = psVar3[9] & 0xdfff;
  }
  return;
}

/* 00439f10 | msgFreeXY | decompiled */
uint msgFreeXY(short param_1,short param_2,short param_3,short *param_4,short *param_5,char param_6)

{
  ushort *puVar1;
  bool bVar2;
  uint uVar3;
  ushort uVar4;
  uint uVar5;
  short sVar6;
  short sVar7;
  short local_c;
  ushort uStack_8;
  
  *param_4 = param_2;
  local_c = 0;
  *param_5 = param_3;
  do {
    bVar2 = false;
    sVar6 = *(short *)(&DAT_004f3910 + local_c * 2) + param_2;
    sVar7 = *(short *)(&DAT_004f3948 + local_c * 2) + param_3;
    puVar1 = (ushort *)(&DAT_004fc2d0 + sVar6 * 10 + (sVar7 * 10 << (DAT_004fc27e & 0x1f)));
    uVar4 = *puVar1;
    uVar5 = CONCAT22(sVar6 >> 0xf,uVar4);
    if ((uVar4 & 0x8000) == 0) {
LAB_00439fb9:
      bVar2 = true;
    }
    else {
      uVar5 = CONCAT22(sVar6 >> 0xf,uVar4) & 0xffff3c00;
      uVar4 = (ushort)uVar5 >> 10;
      uVar5 = CONCAT22((short)(uVar5 >> 0x10),uVar4);
      if (((uint)uVar4 == (int)param_1) &&
         (uVar5 = countArmy(CONCAT22(uStack_8,sVar6),sVar7,0),
         (short)uVar5 < *(short *)(&DAT_0052f080 + param_1 * 0x1f8))) goto LAB_00439fb9;
    }
    if (bVar2) {
      uVar3 = uVar5 >> 8;
      uVar5 = uVar5 & 0xffffff00;
      if ((puVar1[1] & 0x700) == 0x300) {
        uVar5 = CONCAT31((int3)uVar3,1);
      }
      uVar4 = *puVar1 & 0x3c00;
      uStack_8 = uVar4 >> 10;
      if ((((((uint)uStack_8 != (int)param_1) && (uVar4 < 0x2000)) ||
           ((param_1 != 8 && ((uVar4 == 0x2000 && ((puVar1[1] & 0x700) == 0x300)))))) ||
          (((char)uVar5 == '\0' &&
           (((param_6 == '\0' && ((&DAT_0052e384)[(*puVar1 & 0x1f) * 0x2c] == 1)) ||
            ((param_6 == '\0' && ((&DAT_0052e384)[(*puVar1 & 0x1f) * 0x2c] == 4)))))))) ||
         ((bVar2 = true, (char)uVar5 == '\0' && ((&DAT_0052e384)[(*puVar1 & 0x1f) * 0x2c] == 5)))) {
        bVar2 = false;
      }
      if (bVar2) {
        *param_4 = sVar6;
        *param_5 = sVar7;
        return CONCAT22((short)(uVar5 >> 0x10),1);
      }
    }
    local_c = local_c + 1;
    if (0x18 < local_c) {
      return uVar5 & 0xffff0000;
    }
  } while( true );
}

/* 0043a0d0 | findProdStats | decompiled */
undefined4 findProdStats(short param_1,ushort param_2,short param_3,char *param_4)

{
  int iVar1;
  char cVar2;
  ushort uVar3;
  short sVar4;
  int iVar6;
  uint unaff_EBX;
  uint uVar7;
  undefined2 local_10;
  int iVar5;
  
  uVar3 = param_2;
  if (-1 < param_1) {
    unaff_EBX = param_1 * 9;
    uVar3 = (ushort)(byte)(&DAT_00530349)[param_1 * 0xde];
    if ((&DAT_00530348)[param_1 * 0xde] == '\0') {
      uVar3 = param_2;
    }
  }
  iVar5 = (int)(short)uVar3;
  iVar6 = (int)param_3 + iVar5 * 0x10;
  *param_4 = (&DAT_00534922)[iVar6 * 0xfc];
  iVar1 = iVar6 * 0xfc;
  param_4[1] = (&DAT_00534923)[iVar6 * 0xfc];
  param_4[2] = (&DAT_00534924)[iVar1];
  param_4[3] = (&DAT_00534925)[iVar1];
  param_4[4] = (&DAT_00534926)[iVar1];
  cVar2 = (&DAT_00534927)[iVar1];
  param_4[6] = '\0';
  param_4[5] = cVar2;
  if ((-1 < param_1) && (uVar7 = unaff_EBX & 0xffff0000, 0 < DAT_0055312c)) {
    do {
      iVar1 = (short)uVar7 * 0x96;
      if (((&DAT_005531c3)[iVar1] == '\0') && (sVar4 = getSiteCity(uVar7), sVar4 == param_1)) {
        local_10 = (undefined2)
                   *(undefined4 *)(&DAT_00554e94 + (uint)(byte)(&DAT_005531c2)[iVar1] * 0x2e);
        cVar2 = (char)((uint)*(undefined4 *)
                              (&DAT_00554e94 + (uint)(byte)(&DAT_005531c2)[iVar1] * 0x2e) >> 0x10);
        switch(local_10) {
        case 7:
          param_4[1] = param_4[1] + cVar2;
          break;
        case 8:
          *param_4 = *param_4 + cVar2;
          break;
        case 0xe:
          param_4[2] = param_4[2] + cVar2;
          break;
        case 0x15:
          param_4[3] = param_4[3] - cVar2;
          break;
        case 0x17:
          param_4[5] = param_4[5] + cVar2;
          break;
        case 0x19:
          param_4[6] = '\x01';
        }
      }
      sVar4 = (short)uVar7 + 1;
      uVar7 = CONCAT22((short)(uVar7 >> 0x10),sVar4);
    } while (sVar4 < DAT_0055312c);
  }
  if ((*(byte *)((int)&DAT_0052f068 + iVar5 * 0x1f8 + 2) & 0x20) != 0) {
    param_4[6] = '\x01';
  }
  if (param_4[6] != '\0') {
    *param_4 = *param_4 + '\x01';
  }
  cVar2 = *param_4;
  if ('\b' < cVar2) {
    cVar2 = '\t';
  }
  if (cVar2 < '\x02') {
    cVar2 = '\x01';
  }
  *param_4 = cVar2;
  cVar2 = param_4[2];
  if ('\x03' < cVar2) {
    cVar2 = '\x04';
  }
  if (cVar2 < '\x02') {
    cVar2 = '\x01';
  }
  param_4[2] = cVar2;
  cVar2 = param_4[1];
  if ('1' < cVar2) {
    cVar2 = '2';
  }
  if (cVar2 < '\t') {
    cVar2 = '\b';
  }
  param_4[1] = cVar2;
  cVar2 = param_4[4];
  if ('\x0f' < cVar2) {
    cVar2 = '\x10';
  }
  if (cVar2 < '\x02') {
    cVar2 = '\x01';
  }
  param_4[4] = cVar2;
  cVar2 = param_4[3];
  if ('\x04' < cVar2) {
    cVar2 = '\x05';
  }
  if (cVar2 < '\x02') {
    cVar2 = '\x01';
  }
  param_4[3] = cVar2;
  cVar2 = param_4[5];
  if ('\x06' < cVar2) {
    cVar2 = '\a';
  }
  if (cVar2 < '\x02') {
    cVar2 = '\x01';
  }
  param_4[5] = cVar2;
  return CONCAT31((int3)((uint)(iVar5 * 0x3f) >> 8),1);
}

/* 0043a300 | msgSideProduction | decompiled */
void msgSideProduction(short param_1)

{
  int iVar1;
  ushort *puVar2;
  char cVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined2 uVar7;
  ushort uVar8;
  uint uVar9;
  int iVar10;
  short sVar11;
  uint unaff_EBX;
  short sVar12;
  bool bVar13;
  short local_5a;
  short local_58;
  char local_56;
  char cStack_55;
  short sStack_54;
  short sStack_52;
  char local_50 [80];
  
  bVar13 = param_1 == DAT_00530160;
  sinkNonBoats(param_1);
  if (bVar13) {
    DAT_00558218 = 0;
    DAT_0055821a = param_1;
  }
  sVar12 = 1;
  if (1 < DAT_005482c8) {
    do {
      iVar6 = (int)sVar12;
      iVar1 = iVar6 * 0x1c;
      if ((*(byte *)((int)&DAT_005482da + iVar1 + 1) & 0x40) != 0) {
        uVar9 = (uint)param_1;
        unaff_EBX = ((ushort)(&DAT_005482d6)[iVar6 * 0xe] & 0xffff01e0) >> 5;
        if ((unaff_EBX == uVar9) && (*(short *)(&DAT_005482ca + iVar1) == -1)) {
          cVar3 = (&DAT_005482d4)[iVar1];
          sVar11 = (short)cVar3;
          unaff_EBX = 0;
          if (sVar11 == -1) {
            sprintf(local_50,s_Illegal_army__hero__d__side__d_v_004f39bc,
                    (uint)(((&DAT_005482d6)[iVar6 * 0xe] & 0x1f) == 0x10),uVar9);
            msgDelArmy(sVar12,0);
          }
          else {
            iVar10 = (int)sVar11;
            iVar5 = iVar10 * 0xde;
            if (((byte)(&DAT_00530349)[iVar5] == uVar9) && ((&DAT_00530348)[iVar5] != '\0')) {
              sVar11 = msgFreeXY(param_1,CONCAT22((short)((uint)iVar5 >> 0x10),
                                                  (&DAT_005302a4)[iVar10 * 0x6f]),
                                 CONCAT22((short)((uint)&local_5a >> 0x10),
                                          (&DAT_005302a6)[iVar10 * 0x6f]),&local_58,&local_5a,0);
              if (sVar11 == 0) {
                msgDelArmy(sVar12,0);
              }
              else {
                *(short *)(&DAT_005482ca + iVar1) = local_58;
                *(short *)(&DAT_005482cc + iVar1) = local_5a;
                bVar4 = DAT_004fc27e & 0x1f;
                *(undefined2 *)((int)&DAT_005482ce + iVar1 + 2) = 0xffff;
                puVar2 = (ushort *)(&DAT_004fc2d0 + local_58 * 10 + (local_5a * 10 << bVar4));
                uVar8 = *puVar2 | 0x8000;
                *puVar2 = uVar8;
                *puVar2 = (param_1 << 10 ^ uVar8) & 0x3c00 ^ uVar8;
                if ((bVar13) && (DAT_00558218 < 100)) {
                  (&DAT_0055821c)[DAT_00558218 * 4] = cVar3;
                  (&DAT_0055821d)[DAT_00558218 * 4] = 1;
                  (&DAT_0055821e)[DAT_00558218 * 4] = (byte)(&DAT_005482d6)[iVar6 * 0xe] & 0x1f;
                  (&DAT_0055821f)[DAT_00558218 * 4] = (&DAT_005482d3)[iVar1];
                  DAT_00558218 = DAT_00558218 + 1;
                }
              }
            }
            else if ((char)(&DAT_005482d3)[iVar1] == sVar11) {
              msgDelArmy(sVar12,0);
            }
            else {
              *(undefined2 *)(&DAT_005482ca + iVar1) = 0xfffe;
              *(undefined2 *)(&DAT_005482cc + iVar1) = 0xfffe;
              (&DAT_005482d4)[iVar1] = (&DAT_005482d3)[iVar1];
              uVar8 = (&DAT_005482d6)[iVar6 * 0xe];
              sVar11 = cTurn_GetCurrentTurn((uVar8 & 0x1e0) >> 5,(int)(char)(&DAT_005482d3)[iVar1]);
              sprintf(local_50,s_msgSideProduction__Bounce__Hero___004f397c,
                      (uint)((uVar8 & 0x1f) == 0x10),(int)sVar11);
            }
          }
        }
      }
      sVar12 = sVar12 + 1;
    } while (sVar12 < DAT_005482c8);
  }
  sVar12 = 1;
  if (1 < DAT_005482c8) {
    do {
      iVar6 = (int)sVar12;
      iVar1 = iVar6 * 0x1c;
      if (((((&DAT_005482da)[iVar6 * 0xe] & 0x4000) != 0) &&
          (unaff_EBX = (uint)(((&DAT_005482d6)[iVar6 * 0xe] & 0x1e0) >> 5),
          unaff_EBX == (int)param_1)) && (*(short *)(&DAT_005482ca + iVar1) == -2)) {
        *(undefined2 *)(&DAT_005482ca + iVar1) = 0xffff;
        *(undefined2 *)(&DAT_005482cc + iVar1) = 0xffff;
      }
      sVar12 = sVar12 + 1;
    } while (sVar12 < DAT_005482c8);
  }
  sVar12 = 1;
  if (1 < DAT_005482c8) {
    do {
      iVar6 = (int)sVar12;
      iVar1 = iVar6 * 0x1c;
      if (((((&DAT_005482da)[iVar6 * 0xe] & 0x4000) != 0) &&
          (unaff_EBX = (uint)(((&DAT_005482d6)[iVar6 * 0xe] & 0x1e0) >> 5),
          unaff_EBX == (int)param_1)) && (*(short *)(&DAT_005482ca + iVar1) == -3)) {
        *(undefined2 *)(&DAT_005482ca + iVar1) = 0xfffe;
        *(undefined2 *)(&DAT_005482cc + iVar1) = 0xfffe;
      }
      sVar12 = sVar12 + 1;
    } while (sVar12 < DAT_005482c8);
  }
  sVar12 = 1;
  if (1 < DAT_005482c8) {
    do {
      iVar6 = (int)sVar12;
      iVar1 = iVar6 * 0x1c;
      if (((((&DAT_005482da)[iVar6 * 0xe] & 0x4000) != 0) &&
          (unaff_EBX = (uint)(((&DAT_005482d6)[iVar6 * 0xe] & 0x1e0) >> 5),
          unaff_EBX == (int)param_1)) && (*(short *)(&DAT_005482ca + iVar1) == -4)) {
        *(undefined2 *)(&DAT_005482ca + iVar1) = 0xfffd;
        *(undefined2 *)(&DAT_005482cc + iVar1) = 0xfffd;
      }
      sVar12 = sVar12 + 1;
    } while (sVar12 < DAT_005482c8);
  }
  sVar12 = 1;
  if (1 < DAT_005482c8) {
    do {
      iVar6 = (int)sVar12;
      iVar1 = iVar6 * 0x1c;
      if (((((&DAT_005482da)[iVar6 * 0xe] & 0x4000) != 0) &&
          (unaff_EBX = (uint)(((&DAT_005482d6)[iVar6 * 0xe] & 0x1e0) >> 5),
          unaff_EBX == (int)param_1)) && (*(short *)(&DAT_005482ca + iVar1) == -5)) {
        *(undefined2 *)(&DAT_005482ca + iVar1) = 0xfffc;
        *(undefined2 *)(&DAT_005482cc + iVar1) = 0xfffc;
      }
      sVar12 = sVar12 + 1;
    } while (sVar12 < DAT_005482c8);
  }
  uVar9 = unaff_EBX & 0xffff0000;
  if (0 < DAT_005302a2) {
    sStack_54 = param_1;
    sStack_52 = param_1 >> 0xf;
    do {
      sVar12 = (short)uVar9;
      iVar1 = sVar12 * 0xde;
      if (((uint)(byte)(&DAT_00530349)[sVar12 * 0xde] == CONCAT22(sStack_52,sStack_54)) &&
         ((&DAT_00530348)[iVar1] != '\0')) {
        bVar4 = (&DAT_0053037c)[iVar1];
        if (bVar4 < 2) {
          if (bVar4 == 1) {
            if (((&DAT_0053037d)[iVar1] == '\0') || (cVar3 = (&DAT_0053037e)[iVar1], cVar3 == -1)) {
              msgProdArmy(uVar9,(&DAT_0053037b)[iVar1],1,1,0);
              uVar7 = extraout_var_01;
joined_r0x0043a8e1:
              if ((bVar13) && (DAT_00558218 < 100)) {
                (&DAT_0055821c)[DAT_00558218 * 4] = (char)uVar9;
                (&DAT_0055821d)[DAT_00558218 * 4] = 0;
                iVar6 = (int)DAT_00558218;
                (&DAT_0055821e)[iVar6 * 4] = (&DAT_0053037b)[iVar1];
                (&DAT_0055821f)[DAT_00558218 * 4] = 0;
LAB_0043a929:
                uVar7 = (undefined2)((uint)iVar6 >> 0x10);
                DAT_00558218 = DAT_00558218 + 1;
              }
            }
            else {
              cStack_55 = cVar3 >> 7;
              iVar6 = (short)cVar3 * 0xde;
              local_56 = cVar3;
              if (((uint)(byte)(&DAT_00530349)[iVar6] != CONCAT22(sStack_52,sStack_54)) ||
                 ((&DAT_00530348)[iVar6] == '\0')) {
                msgProdArmy(uVar9,(&DAT_0053037b)[iVar1],1,1,0);
                (&DAT_0053037d)[iVar1] = 1;
                (&DAT_0053037e)[iVar1] = 0xff;
                uVar7 = extraout_var_00;
                goto joined_r0x0043a8e1;
              }
              msgVectorArmy(uVar9,CONCAT22((short)((uint)iVar6 >> 0x10),
                                           (ushort)(byte)(&DAT_0053037b)[iVar1]),
                            CONCAT22(sStack_54,(short)cVar3));
              uVar7 = extraout_var;
              if ((bVar13) && (DAT_00558218 < 100)) {
                (&DAT_0055821c)[DAT_00558218 * 4] = (char)uVar9;
                (&DAT_0055821d)[DAT_00558218 * 4] = 2;
                iVar6 = (int)DAT_00558218;
                (&DAT_0055821e)[iVar6 * 4] = (&DAT_0053037b)[iVar1];
                (&DAT_0055821f)[DAT_00558218 * 4] = local_56;
                goto LAB_0043a929;
              }
            }
            msgCityProduction(uVar9,CONCAT22(uVar7,(ushort)(byte)(&DAT_0053037b)[iVar1]));
          }
        }
        else {
          (&DAT_0053037c)[iVar1] = bVar4 - 1;
        }
      }
      uVar9 = CONCAT22((short)(uVar9 >> 0x10),sVar12 + 1);
    } while ((short)(sVar12 + 1) < DAT_005302a2);
  }
  if (param_1 == DAT_00530160) {
    DAT_004f3908 = 0;
  }
  return;
}

/* 0043a970 | msgVectorGroup | decompiled */
void msgVectorGroup(undefined4 param_1)

{
  char cVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  short sVar6;
  int iVar7;
  
  iVar7 = (int)(short)param_1;
  sVar3 = (&DAT_005658c0)[iVar7 * 0x278];
  if (sVar3 != 0) {
    iVar5 = sVar3 * 0x1c;
    sVar3 = getCityAt(CONCAT22((short)((uint)iVar5 >> 0x10),*(undefined2 *)(&DAT_005482ca + iVar5)),
                      CONCAT22(sVar3 >> 0xf,*(undefined2 *)(&DAT_005482cc + iVar5)));
    if (-1 < sVar3) {
      cVar1 = (&DAT_0053037e)[sVar3 * 0xde];
      if (-1 < cVar1) {
        sVar4 = getVectoringDistance
                          (sVar3,CONCAT22((short)((uint)(sVar3 * 0x6f) >> 0x10),(short)cVar1));
        if (sVar4 == 0) {
          sVar4 = -2;
        }
        sVar6 = 0;
        sVar2 = (&DAT_005658d8)[iVar7 * 0x278];
        if (0 < sVar2) {
          do {
            iVar5 = (int)sVar6;
            sVar6 = sVar6 + 1;
            iVar5 = *(short *)(&DAT_005658c4 + (iVar5 + iVar7 * 0x278) * 2) * 0x1c;
            (&DAT_005482d4)[iVar5] = (&DAT_0053037e)[sVar3 * 0xde];
            *(short *)(&DAT_005482ca + iVar5) = sVar4;
            *(short *)(&DAT_005482cc + iVar5) = sVar4;
            (&DAT_005482d3)[iVar5] = (char)sVar3;
            (&DAT_005482d2)[iVar5] = 0;
          } while (sVar6 < sVar2);
        }
        msgCommandDeselect(param_1);
        recalcMap();
      }
    }
  }
  return;
}

/* 0043aa80 | msgVectorGroupToCity | decompiled */
void msgVectorGroupToCity(undefined4 param_1,undefined4 param_2)

{
  short sVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  short sVar5;
  int iVar6;
  
  iVar6 = (int)(short)param_1;
  sVar2 = (&DAT_005658c0)[iVar6 * 0x278];
  if (sVar2 != 0) {
    iVar4 = sVar2 * 0x1c;
    sVar2 = getCityAt(CONCAT22((short)((uint)iVar4 >> 0x10),*(undefined2 *)(&DAT_005482ca + iVar4)),
                      CONCAT22(sVar2 >> 0xf,*(undefined2 *)(&DAT_005482cc + iVar4)));
    if ((-1 < sVar2) && (-1 < (short)param_2)) {
      sVar3 = getVectoringDistance(sVar2,param_2);
      if (sVar3 == 0) {
        sVar3 = -2;
      }
      sVar5 = 0;
      sVar1 = (&DAT_005658d8)[iVar6 * 0x278];
      if (0 < sVar1) {
        do {
          iVar4 = (int)sVar5;
          sVar5 = sVar5 + 1;
          iVar4 = *(short *)(&DAT_005658c4 + (iVar4 + iVar6 * 0x278) * 2) * 0x1c;
          (&DAT_005482d4)[iVar4] = (undefined1)param_2;
          *(short *)(&DAT_005482ca + iVar4) = sVar3;
          *(short *)(&DAT_005482cc + iVar4) = sVar3;
          (&DAT_005482d3)[iVar4] = (char)sVar2;
          (&DAT_005482d2)[iVar4] = 0;
        } while (sVar5 < sVar1);
      }
      msgCommandDeselect(param_1);
      recalcMap();
    }
  }
  return;
}

/* 0043ab70 | doSideProduction | decompiled */
void doSideProduction(undefined4 param_1)

{
  DAT_004f3908 = '\x01';
  ccSideProduction(param_1);
  while (DAT_004f3908 != '\0') {
    xcSage_xOneLoop(0);
  }
  return;
}

/* 0043abb0 | msgSideProductionDropout | decompiled */
void msgSideProductionDropout(short param_1)

{
  if (param_1 == 0) {
    DAT_004f3908 = 0;
  }
  return;
}

/* 0043abc0 | sinkNonBoats | decompiled */
void sinkNonBoats(undefined2 param_1)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  short sVar4;
  
  bVar1 = false;
  sVar4 = 1;
  bVar2 = false;
  if (1 < DAT_005482c8) {
    do {
      bVar1 = bVar2;
      cVar3 = isNonBoatOverWater(param_1,sVar4);
      if (cVar3 != '\0') {
        bVar1 = true;
        msgDelArmy(sVar4,0);
      }
      sVar4 = sVar4 + 1;
      bVar2 = bVar1;
    } while (sVar4 < DAT_005482c8);
  }
  if (bVar1) {
    playFX(0xd,0xffffffff);
  }
  return;
}

/* 0043ac20 | isNonBoatOverWater | decompiled */
undefined4 isNonBoatOverWater(short param_1,undefined4 param_2)

{
  int iVar1;
  ushort *puVar2;
  ushort uVar3;
  bool bVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  short asStackY_10010 [32750];
  short local_10 [8];
  
  uVar8 = 0;
  iVar9 = (int)(short)param_2;
  iVar1 = iVar9 * 0x1c;
  if ((*(byte *)((int)&DAT_005482da + iVar1 + 1) & 0x40) != 0) {
    uVar3 = (&DAT_005482d6)[iVar9 * 0xe];
    uVar10 = (uint)param_1;
    if (((((uVar3 & 0x1e0) >> 5 == uVar10) &&
         (sVar5 = *(short *)(&DAT_005482ca + iVar1), -1 < sVar5)) &&
        (-1 < *(short *)(&DAT_005482cc + iVar1))) && (((&DAT_005482dc)[iVar1] & 8) == 0)) {
      puVar2 = (ushort *)
               (&DAT_004fc2d0 +
               sVar5 * 10 + (*(short *)(&DAT_005482cc + iVar1) * 10 << (DAT_004fc27e & 0x1f)));
      if ((&DAT_0052e384)[(*puVar2 & 0x1f) * 0x2c] != 1) {
        return 0;
      }
      if ((*puVar2 & 0x4000) != 0) {
        return 0;
      }
      if (((byte)(puVar2[1] >> 8) & 7) == 1) {
        return 0;
      }
      bVar4 = false;
      sVar5 = countArmy(sVar5,*(undefined2 *)(&DAT_005482cc + iVar1),local_10);
      if (((byte)uVar3 & 0x1f) == 0x10) {
        sVar6 = findHeroFly(param_2);
        if (sVar6 != 0) {
          return 0;
        }
        sVar6 = 0;
        if (0 < sVar5) {
          do {
            sVar7 = local_10[sVar6];
            if ((short)param_2 != sVar7) {
              if ((&DAT_005482d2)[sVar7 * 0x1c] == (&DAT_005482d2)[iVar1]) {
                if (((&DAT_005482d6)[sVar7 * 0xe] & 0x1f) == 0x10) {
                  sVar7 = findHeroFly(sVar7);
                  if (sVar7 != 0) {
LAB_0043adca:
                    bVar4 = true;
                    break;
                  }
                }
                else if ((&DAT_00534968)
                         [(uVar10 * 0x10 + (uint)((&DAT_005482d6)[sVar7 * 0xe] & 0x1f)) * 0xfc] ==
                         '\x04') goto LAB_0043adca;
              }
            }
            sVar6 = sVar6 + 1;
          } while (sVar6 < sVar5);
        }
        if (bVar4) {
          return 0;
        }
      }
      else if ((&DAT_00534968)
               [(((ushort)(&DAT_005482d6)[iVar9 * 0xe] & 0x1f) + uVar10 * 0x10) * 0xfc] == '\x04') {
        return 0;
      }
      bVar4 = false;
      sVar6 = 0;
      if (0 < sVar5) {
        do {
          if ((((byte)(&DAT_005482d6)[local_10[sVar6] * 0xe] & 0x1f) == 0x10) &&
             (sVar7 = findHeroFly(CONCAT22(sVar6 >> 0xf,local_10[sVar6])), sVar7 == 2)) {
            bVar4 = true;
            break;
          }
          sVar6 = sVar6 + 1;
        } while (sVar6 < sVar5);
      }
      if (bVar4) {
        return 0;
      }
      uVar8 = 1;
    }
  }
  return uVar8;
}

/* 0043ae70 | activateNeutralCity | decompiled */
void activateNeutralCity(short param_1)

{
  int iVar1;
  undefined1 uVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined1 local_8 [3];
  undefined1 local_5;
  
  if ((DAT_0053480a & 1) != 0) {
    iVar7 = (int)param_1;
    iVar1 = iVar7 * 0xde;
    if (((&DAT_0053037c)[iVar1] == '\0') && ((&DAT_00530376)[iVar1] != '\0')) {
      sVar3 = countArmy(CONCAT22((short)((uint)(iVar7 * 0x6f) >> 0x10),(&DAT_005302a4)[iVar7 * 0x6f]
                                ),
                        CONCAT22((short)((uint)(iVar7 * 0x25) >> 0x10),(&DAT_005302a6)[iVar7 * 0x6f]
                                ),0);
      sVar4 = countArmy((&DAT_005302a4)[iVar7 * 0x6f] + 1,
                        CONCAT22(extraout_var,(&DAT_005302a6)[iVar7 * 0x6f]),0);
      sVar5 = countArmy(CONCAT22(extraout_var_00,(&DAT_005302a4)[iVar7 * 0x6f]),
                        (&DAT_005302a6)[iVar7 * 0x6f] + 1,0);
      sVar6 = countArmy((&DAT_005302a4)[iVar7 * 0x6f] + 1,(&DAT_005302a6)[iVar7 * 0x6f] + 1,0);
      if ((int)(short)(sVar3 + sVar4 + sVar5 + sVar6) < (int)((byte)(&DAT_00530348)[iVar1] + 3)) {
        sVar3 = cTurn_GetCurrentTurn();
        sVar3 = (short)((int)sVar3 % (int)(uint)(byte)(&DAT_00530376)[iVar1]);
        uVar2 = (&DAT_00530377)[iVar1 + sVar3];
        findProdStats(param_1,CONCAT22(sVar3 >> 0xf,(ushort)(byte)(&DAT_00530349)[iVar1]),uVar2,
                      local_8);
        (&DAT_0053037b)[iVar1] = uVar2;
        (&DAT_0053037c)[iVar1] = local_5;
      }
    }
  }
  return;
}

/* 0043afa0 | doNeutralProduction | decompiled */
void doNeutralProduction(void)

{
  byte bVar1;
  int iVar2;
  short sVar3;
  uint unaff_ESI;
  uint uVar4;
  
  uVar4 = unaff_ESI & 0xffff0000;
  if (0 < DAT_005302a2) {
    do {
      iVar2 = (short)uVar4 * 0xde;
      if (((7 < (byte)(&DAT_00530349)[iVar2]) && ((&DAT_00530348)[iVar2] != '\0')) &&
         (bVar1 = (&DAT_0053037c)[iVar2], bVar1 != 0)) {
        if (bVar1 < 2) {
          (&DAT_0053037c)[iVar2] = 0;
          msgProdArmy(uVar4,CONCAT22((short)((uint)iVar2 >> 0x10),
                                     (ushort)(byte)(&DAT_0053037b)[iVar2]),1,0,0);
          activateNeutralCity(uVar4);
        }
        else {
          (&DAT_0053037c)[iVar2] = bVar1 - 1;
        }
      }
      sVar3 = (short)uVar4 + 1;
      uVar4 = CONCAT22((short)(uVar4 >> 0x10),sVar3);
    } while (sVar3 < DAT_005302a2);
  }
  return;
}

/* 0043b020 | doExplorePhase | decompiled */
void doExplorePhase(void)

{
  char *pcVar1;
  int iVar2;
  undefined2 extraout_var;
  undefined4 uVar3;
  short sVar4;
  short sVar5;
  
  sVar4 = 0;
  if ((DAT_00534804._2_1_ & 0x10) != 0) {
    clearPrintMatrix();
    DAT_0052ee40 = 2;
    updateHiddenStatus();
    DAT_0052ee60 = 0;
    if (DAT_005302a2 != 0) {
      sVar5 = DAT_005302a2;
      do {
        sVar5 = sVar5 + -1;
        if ((uint)(byte)(&DAT_00530349)[sVar5 * 0xde] == (int)DAT_004f3e74) {
          sVar4 = sVar4 + 1;
        }
        if (((&DAT_0055a7b6)[DAT_004f3e74 * 0x49a + (int)sVar5] & 1) != 0) {
          DAT_0052ee60 = DAT_0052ee60 + 1;
        }
      } while (sVar5 != 0);
    }
    checkAndFreeCurrentExplorers();
    sVar5 = DAT_0052ee60;
    if (DAT_0052ee60 == 0) {
      sprintf(&DAT_0055d1d8,s_Explored_expose___d__004f3a0c,
              (uint)*(byte *)(DAT_004f3e74 * 0x49a + 0x55a607));
      sVar4 = DAT_0052ee40;
      DAT_0052ee40 = DAT_0052ee40 + 1;
      setupPrintMatrix(sVar4,&DAT_0055d1d8);
      uVar3 = CONCAT22(extraout_var,DAT_004f3e74);
      pcVar1 = (char *)(DAT_004f3e74 * 0x49a + 0x55a607);
      if (*pcVar1 == '\0') {
        *pcVar1 = '\x01';
        exposeMap(uVar3);
        return;
      }
    }
    else {
      iVar2 = sVar4 + 1;
      *(undefined1 *)(DAT_004f3e74 * 0x49a + 0x55a607) = 0;
      if (4 < iVar2) {
        iVar2 = 5;
      }
      DAT_0052ee5c = (short)iVar2;
      sprintf(&DAT_0055d1d8,s_In_explore_phase___hidden_cities_004f39e8,(int)sVar5);
      sVar4 = DAT_0052ee40;
      DAT_0052ee40 = DAT_0052ee40 + 1;
      sVar5 = 0;
      setupPrintMatrix(sVar4,&DAT_0055d1d8);
      if (0 < DAT_0052ee5c) {
        do {
          sVar4 = recruitNewExplorer();
          if (sVar4 == 0) break;
          sVar5 = sVar5 + 1;
        } while (sVar5 < DAT_0052ee5c);
      }
      if (DAT_0052ee64 != 0) {
        doSearchPhase();
      }
    }
  }
  return;
}

/* 0043b1f0 | checkAndFreeCurrentExplorers | decompiled */
void checkAndFreeCurrentExplorers(void)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  short sVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  short sVar8;
  bool bVar9;
  short local_2;
  
  DAT_0052ee64 = 0;
  local_2 = 4;
  do {
    uVar5 = (uint)DAT_004f3e74;
    sVar4 = *(short *)(&DAT_0055a5f8 + (uVar5 * 0x24d + (int)local_2) * 2);
    if (sVar4 != 0) {
      iVar3 = sVar4 * 0x1c;
      uVar2 = (&DAT_005482d6)[sVar4 * 0xe];
      sVar8 = *(short *)(&DAT_005482ca + iVar3);
      bVar1 = (&DAT_005482e5)[iVar3];
      clearArmyTask(CONCAT22((short)(uVar5 * 0x93 >> 0x10),sVar4));
      if ((bVar1 & 0x3c) == 0 &&
          (((byte)uVar2 & 0x1f) != 0x10 && (-1 < sVar8 && (uVar2 & 0x1e0) >> 5 == uVar5))) {
        DAT_0052ee64 = DAT_0052ee64 + 1;
      }
      else {
        *(undefined2 *)(&DAT_0055a5f8 + (DAT_004f3e74 * 0x24d + (int)local_2) * 2) = 0;
      }
    }
    bVar9 = local_2 != 0;
    local_2 = local_2 + -1;
  } while (bVar9);
  sprintf(&DAT_0055d1d8,s__d_Explorers_currently_active_004f3a24,(int)DAT_0052ee64);
  sVar4 = DAT_0052ee40;
  DAT_0052ee40 = DAT_0052ee40 + 1;
  setupPrintMatrix(sVar4,&DAT_0055d1d8);
  sVar4 = 4;
  do {
    (&DAT_0052ee48)[sVar4] = 0;
    bVar9 = sVar4 != 0;
    *(undefined1 *)(sVar4 + 0x52ee52) = 0x50;
    sVar4 = sVar4 + -1;
  } while (bVar9);
  iVar7 = (int)DAT_004f3e74;
  sVar8 = 0;
  iVar3 = iVar7 * 0x24d;
  sVar4 = 4;
  do {
    if (*(short *)(&DAT_0055a5f8 + (sVar4 + iVar3) * 2) != 0) {
      iVar6 = (int)sVar8;
      sVar8 = sVar8 + 1;
      (&DAT_0052ee48)[iVar6] = *(short *)(&DAT_0055a5f8 + (sVar4 + iVar3) * 2);
    }
    bVar9 = sVar4 != 0;
    sVar4 = sVar4 + -1;
  } while (bVar9);
  sVar4 = 4;
  do {
    *(undefined2 *)(&DAT_0055a5f8 + (iVar3 + sVar4) * 2) = 0;
    (&DAT_0055a602)[iVar7 * 0x49a + (int)sVar4] = 0x50;
    bVar9 = sVar4 != 0;
    sVar4 = sVar4 + -1;
  } while (bVar9);
  DAT_0052ee64 = 0;
  return;
}

/* 0043b3d0 | recruitNewExplorer | decompiled */
undefined4 recruitNewExplorer(void)

{
  bool bVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  short sVar8;
  uint uVar9;
  int iVar10;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  int iVar11;
  short sVar12;
  bool bVar13;
  short local_2;
  
  sVar4 = 0;
  local_2 = 0;
  if (DAT_0052ee60 <= DAT_0052ee64) {
    return 0;
  }
  sVar12 = 1;
  if (1 < DAT_005482c8) {
    do {
      iVar5 = (int)sVar12;
      iVar11 = iVar5 * 0x1c;
      uVar9 = CONCAT22(sVar12 >> 0xf,(&DAT_005482d6)[iVar5 * 0xe]) & 0xffff01e0;
      if (((((uVar9 >> 5 & 0x7ff) == (int)DAT_004f3e74) && ((&DAT_005482df)[iVar11] == '\0')) &&
          (-1 < *(short *)(&DAT_005482ca + iVar11))) &&
         ((((byte)(&DAT_005482d6)[iVar5 * 0xe] & 0x1f) != 0x10 &&
          (((&DAT_005482e5)[iVar11] & 0x3c) == 0)))) {
        bVar1 = false;
        iVar10 = DAT_004f3e74 * 0x24d;
        sVar2 = 4;
        do {
          if (*(short *)(&DAT_0055a5f8 + (sVar2 + iVar10) * 2) == sVar12) {
            bVar1 = true;
          }
          bVar13 = sVar2 != 0;
          sVar2 = sVar2 + -1;
        } while (bVar13);
        if (!bVar1) {
          uVar6 = findCityAt(CONCAT22((short)(uVar9 >> 0x10),*(undefined2 *)(&DAT_005482ca + iVar11)
                                     ),
                             CONCAT22((short)((uint)iVar10 >> 0x10),
                                      *(undefined2 *)(&DAT_005482cc + iVar11)),0);
          if ((short)uVar6 == -1) {
LAB_0043b545:
            sVar2 = 0;
            if (DAT_0052ee60 < 0xb) {
              sVar2 = closestHiddenCity(*(undefined2 *)(&DAT_005482ca + iVar11),
                                        *(undefined2 *)(&DAT_005482cc + iVar11));
            }
            sVar3 = isArmyFlying(sVar12,DAT_004f3e74);
            if (sVar3 != 0) {
              sVar2 = sVar2 + 100;
            }
            sVar3 = 5;
            do {
              sVar8 = sVar3 + -1;
              if (sVar3 == 0) goto LAB_0043b5a5;
              sVar3 = sVar8;
            } while ((&DAT_0052ee48)[sVar8] != sVar12);
            sVar2 = sVar2 + 0x14;
LAB_0043b5a5:
            if ((ushort)(byte)(&DAT_0055a36e)[DAT_004f3e74 * 0x49a] ==
                ((&DAT_005482d6)[iVar5 * 0xe] & 0x1f)) {
              sVar2 = sVar2 + 0x32;
            }
            sVar3 = getArmyValue(CONCAT22(extraout_var_00,(&DAT_005482d6)[iVar5 * 0xe]) & 0xffff001f
                                 ,0);
            if (sVar4 < (short)(sVar2 + sVar3)) {
              sVar4 = sVar2 + sVar3;
              local_2 = sVar12;
            }
          }
          else {
            iVar10 = (int)(short)uVar6;
            if ((*(short *)(&DAT_005482ca + iVar11) != (&DAT_005302a4)[iVar10 * 0x6f]) ||
               ((int)(short)(&DAT_005302a6)[iVar10 * 0x6f] - (int)*(short *)(&DAT_005482cc + iVar11)
                != -1)) {
              sVar2 = idealGarrison(uVar6);
              if ((sVar2 == 0) ||
                 (((&DAT_004fc2d1)
                   [(short)(&DAT_005302a4)[iVar10 * 0x6f] * 10 +
                    (((short)(&DAT_005302a6)[iVar10 * 0x6f] * 5 + 5) * 2 << (DAT_004fc27e & 0x1f))]
                  & 0x80) != 0)) goto LAB_0043b545;
            }
          }
        }
      }
      sVar12 = sVar12 + 1;
    } while (sVar12 < DAT_005482c8);
  }
  if (local_2 == 0) {
    return 0;
  }
  iVar5 = (int)DAT_004f3e74;
  iVar11 = (int)DAT_0052ee64;
  *(short *)(&DAT_0055a5f8 + (iVar5 * 0x24d + iVar11) * 2) = local_2;
  (&DAT_0055a602)[iVar5 * 0x49a + iVar11] = 0x50;
  iVar10 = (int)local_2;
  iVar11 = iVar10 * 0x1c;
  sVar4 = findCityAt(CONCAT22((short)((uint)(iVar10 * 7) >> 0x10),
                              *(undefined2 *)(&DAT_005482ca + iVar11)),
                     CONCAT22((short)((uint)(iVar5 * 0x49) >> 0x10),
                              *(undefined2 *)(&DAT_005482cc + iVar10 * 0x1c)),0);
  if (sVar4 == -1) {
    puVar7 = &DAT_004f20bc;
  }
  else {
    puVar7 = (undefined4 *)(&DAT_005302a8 + sVar4 * 0xde);
  }
  sprintf(&DAT_0055d1d8,s__d_Explorers_recruited___Army__d_004f3a44,(int)DAT_0052ee64,iVar10,
          (int)*(short *)(&DAT_005482ca + iVar11),(int)*(short *)(&DAT_005482cc + iVar11),
          &DAT_00534888 +
          (DAT_004f3e74 * 0x10 + ((ushort)(&DAT_005482d6)[iVar10 * 0xe] & 0x1f)) * 0xfc,puVar7);
  uVar6 = CONCAT22(extraout_var,DAT_0052ee40);
  DAT_0052ee40 = DAT_0052ee40 + 1;
  setupPrintMatrix(uVar6,&DAT_0055d1d8);
  DAT_0052ee64 = DAT_0052ee64 + 1;
  return 1;
}

/* 0043b730 | closestHiddenCity | decompiled */
short closestHiddenCity(undefined2 param_1,undefined2 param_2)

{
  short sVar1;
  short sVar2;
  int iVar3;
  short sVar4;
  
  sVar1 = 10000;
  sVar4 = DAT_005302a2;
  while (sVar4 != 0) {
    sVar4 = sVar4 + -1;
    iVar3 = (int)sVar4;
    if ((((&DAT_0055a7b6)[DAT_004f3e74 * 0x49a + iVar3] & 1) != 0) &&
       (sVar2 = lordsDistance(param_1,param_2,
                              CONCAT22((short)((uint)(iVar3 * 0xde) >> 0x10),
                                       (&DAT_005302a4)[iVar3 * 0x6f]),
                              CONCAT22((short)((uint)(iVar3 * 0x25) >> 0x10),
                                       (&DAT_005302a6)[iVar3 * 0x6f])), sVar2 < sVar1)) {
      sVar1 = sVar2;
    }
  }
  if (sVar1 != 10000) {
    return (0xfa - sVar1) * 2;
  }
  return 0;
}

/* 0043b7d0 | doSearchPhase | decompiled */
void doSearchPhase(void)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  uint unaff_EBP;
  uint uVar6;
  bool bVar7;
  
  uVar6 = unaff_EBP & 0xffff0000;
  do {
    sVar5 = (short)uVar6;
    sVar2 = *(short *)(&DAT_0055a5f8 + (DAT_004f3e74 * 0x24d + (int)sVar5) * 2);
    if (sVar2 != 0) {
      allocateHiddenCity(uVar6);
      bVar1 = (&DAT_0055a602)[DAT_004f3e74 * 0x49a + (int)sVar5];
      if (bVar1 != 0x50) {
        setTestArmy(sVar2);
        sVar4 = 0;
        while( true ) {
          sVar3 = newAttackThisCity(sVar2);
          if (sVar3 != 0) break;
          doArmySearch(sVar2,CONCAT22(sVar5 >> 0xf,(ushort)bVar1));
          if (((((&DAT_005482da)[sVar2 * 0xe] & 0x7f) < 9) ||
              (((byte)((ushort)(&DAT_005482d8)[sVar2 * 0xe] >> 8) & 0x7f) < 5)) ||
             (bVar7 = sVar4 != 0, sVar4 = sVar4 + 1, bVar7)) break;
        }
      }
    }
    uVar6 = CONCAT22((short)(uVar6 >> 0x10),sVar5 + 1);
    if (4 < (short)(sVar5 + 1)) {
      return;
    }
  } while( true );
}

/* 0043b8a0 | allocateHiddenCity | decompiled */
void allocateHiddenCity(short param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  bool bVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  short sVar8;
  uint uVar9;
  bool bVar10;
  short local_8;
  short local_6;
  
  iVar6 = (int)param_1;
  sVar8 = *(short *)(&DAT_0055a5f8 + (DAT_004f3e74 * 0x24d + iVar6) * 2);
  if (sVar8 != 0) {
    updateHiddenStatus();
    local_8 = 0;
    local_6 = -1;
    iVar7 = sVar8 * 0x1c;
    uVar1 = *(undefined2 *)(&DAT_005482ca + iVar7);
    uVar2 = *(undefined2 *)(&DAT_005482cc + iVar7);
    sVar8 = DAT_005302a2;
    while (sVar8 != 0) {
      sVar8 = sVar8 + -1;
      uVar9 = (uint)sVar8;
      if (((&DAT_0055a7b6)[DAT_004f3e74 * 0x49a + uVar9] & 1) != 0) {
        bVar3 = false;
        sVar4 = 4;
        do {
          if ((byte)(&DAT_0055a602)[DAT_004f3e74 * 0x49a + (int)sVar4] == uVar9) {
            bVar3 = true;
          }
          bVar10 = sVar4 != 0;
          sVar4 = sVar4 + -1;
        } while (bVar10);
        if (!bVar3) {
          sVar4 = lordsDistance(CONCAT22(local_8,uVar1),CONCAT22(uVar1,uVar2),
                                CONCAT22((short)(uVar9 * 0x25 >> 0x10),(&DAT_005302a4)[uVar9 * 0x6f]
                                        ),
                                CONCAT22((short)(uVar9 * 9 >> 0x10),(&DAT_005302a6)[uVar9 * 0x6f]));
          sVar5 = xDice(1,0x14,0);
          sVar5 = (500 - sVar4) + sVar5;
          sVar4 = amIAtWarWith((&DAT_00530349)[uVar9 * 0xde]);
          if (sVar4 == 0) {
            sVar5 = sVar5 + 10;
          }
          if (local_8 < sVar5) {
            local_8 = sVar5;
            local_6 = sVar8;
          }
        }
      }
    }
    if (local_6 == -1) {
      *(undefined2 *)(&DAT_0055a5f8 + (DAT_004f3e74 * 0x24d + iVar6) * 2) = 0;
      return;
    }
    iVar7 = (int)DAT_004f3e74;
    (&DAT_0055a602)[iVar7 * 0x49a + iVar6] = (undefined1)local_6;
    sprintf(&DAT_0055d1d8,s_Army__d_allocated_City__s_004f3a7c,
            (int)*(short *)(&DAT_0055a5f8 + (iVar7 * 0x24d + iVar6) * 2),
            &DAT_005302a8 + local_6 * 0xde);
    sVar8 = DAT_0052ee40;
    DAT_0052ee40 = DAT_0052ee40 + 1;
    setupPrintMatrix(sVar8,&DAT_0055d1d8);
  }
  return;
}

/* 0043bad0 | doArmySearch | decompiled */
void doArmySearch(short param_1,short param_2)

{
  int iVar1;
  short sVar2;
  int iVar3;
  undefined2 extraout_var;
  int iVar4;
  undefined2 unaff_retaddr;
  short local_4;
  short sStack_2;
  
  iVar4 = (int)param_1;
  sStack_2 = *(short *)(&DAT_005482ca + iVar4 * 0x1c);
  iVar1 = iVar4 * 0x1c;
  local_4 = *(short *)(&DAT_005482cc + iVar1);
  iVar3 = (int)param_2;
  sVar2 = lordsDistance(CONCAT22(unaff_retaddr,sStack_2),CONCAT22(sStack_2,local_4),
                        CONCAT22((short)((uint)(iVar3 * 0x6f) >> 0x10),(&DAT_005302a4)[iVar3 * 0x6f]
                                ),
                        CONCAT22((short)((uint)(iVar3 * 0x25) >> 0x10),(&DAT_005302a6)[iVar3 * 0x6f]
                                ));
  if (sVar2 < 0xf) {
    newScanSearchMap(param_1,&sStack_2,&local_4,CONCAT22(extraout_var,(&DAT_005302a4)[iVar3 * 0x6f])
                     ,(&DAT_005302a6)[iVar3 * 0x6f]);
  }
  else {
    goDirectToCity();
  }
  sprintf(&DAT_0055d1d8,s_____Scan___d__Army__d_at___d___d_004f3a98,
          (int)(short)(ushort)(sVar2 < 0xf),iVar4,(int)*(short *)(&DAT_005482ca + iVar1),
          (int)*(short *)(&DAT_005482cc + iVar1),(int)sStack_2,(int)local_4,
          (int)(short)(&DAT_005302a4)[iVar3 * 0x6f],(int)(short)(&DAT_005302a6)[iVar3 * 0x6f],
          &DAT_005302a8 + iVar3 * 0xde);
  sVar2 = DAT_0052ee40;
  DAT_0052ee40 = DAT_0052ee40 + 1;
  setupPrintMatrix(sVar2,&DAT_0055d1d8);
  printWaitOrEvent(2000);
  if ((*(short *)(&DAT_005482ca + iVar1) != sStack_2) ||
     (*(short *)(&DAT_005482cc + iVar1) != local_4)) {
    setGroupTask(2,0,0,0);
    moveArmy(CONCAT22(unaff_retaddr,sStack_2),CONCAT22(sStack_2,local_4),0);
  }
  return;
}

/* 0043bc40 | newScanSearchMap | decompiled */
void newScanSearchMap(short param_1,short *param_2,short *param_3,undefined4 param_4,
                     undefined4 param_5)

{
  short sVar1;
  ushort uVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short local_1c;
  short local_1a;
  
  local_1c = 0;
  uVar2 = ((&DAT_005482da)[(short)(&DAT_005658c0)[DAT_004f3e74 * 0x278] * 0xe] & 0x7f) * 2;
  if (((&DAT_005482da)[(short)(&DAT_005658c0)[DAT_004f3e74 * 0x278] * 0xe] & 0x7f) == 10 ||
      uVar2 < 0x14) {
    uVar2 = 0x14;
  }
  doCurrentBurst(uVar2);
  iVar4 = (param_1 * 8 - (int)param_1) * 4;
  sVar1 = *(short *)(&DAT_005482cc + iVar4);
  local_1a = *(short *)(&DAT_005482ca + iVar4) + -0x14;
  iVar4 = *(short *)(&DAT_005482ca + iVar4) + 0x14;
  if (local_1a < iVar4) {
    do {
      for (sVar6 = sVar1 + -0x14; (int)sVar6 < sVar1 + 0x14; sVar6 = sVar6 + 1) {
        if ((((-1 < local_1a) && (-1 < sVar6)) && (local_1a < DAT_004fc278)) &&
           ((sVar6 < DAT_004fc27a &&
            (sVar3 = getMapCost(CONCAT22(sVar6 >> 0xf,DAT_004f3e74),CONCAT22(param_1,local_1a),sVar6
                               ), sVar3 != 0)))) {
          sVar3 = 0;
          iVar5 = local_1a + 2;
          sVar7 = local_1a + -2;
          if (sVar7 <= iVar5) {
            do {
              for (sVar8 = sVar6 + -2; (int)sVar8 <= sVar6 + 2; sVar8 = sVar8 + 1) {
                if (((-1 < sVar7) && (-1 < sVar8)) &&
                   ((sVar7 < DAT_004fc278 &&
                    ((sVar8 < DAT_004fc27a &&
                     ((1 << ((byte)DAT_004f3e74 & 0x1f) &
                      (uint)(byte)(&DAT_004fc2d4)
                                  [sVar7 * 10 + (sVar8 * 10 << (DAT_004fc27e & 0x1f))]) == 0)))))) {
                  sVar3 = sVar3 + 1;
                }
              }
              sVar7 = sVar7 + 1;
            } while (sVar7 <= iVar5);
          }
          sVar7 = lordsDistance(CONCAT22(param_1,local_1a),sVar6,param_4,param_5);
          if (sVar7 < 6) {
            sVar7 = 6;
          }
          sVar8 = xDice(1,10,0);
          sVar8 = (sVar8 + 200 + sVar3 * 2) - sVar7;
          if (local_1c < sVar8) {
            *param_2 = local_1a;
            *param_3 = sVar6;
            local_1c = sVar8;
          }
          if (param_1 == -0x3415) {
            sprintf(&DAT_0055d1d8,s_Searching_army__d___d___d__hidde_004f3ad8,0xffffcbeb,
                    (int)local_1a,(int)sVar6,(int)sVar3,(int)sVar7,(int)sVar8,(int)*param_2,
                    (int)*param_3,(int)local_1c);
            setupPrintMatrix(0x11,&DAT_0055d1d8);
            printWaitOrEvent(2000);
          }
        }
      }
      local_1a = local_1a + 1;
    } while (local_1a < iVar4);
  }
  return;
}

/* 0043bef0 | goDirectToCity | decompiled */
void goDirectToCity(short param_1,short *param_2,short *param_3,undefined4 param_4,
                   undefined4 param_5)

{
  short sVar1;
  short sVar2;
  int iVar3;
  short sVar4;
  short sVar5;
  short local_1c;
  short local_1a;
  
  local_1c = 0;
  doCurrentBurst(100);
  sVar5 = (short)param_4 + -0x14;
  *param_2 = (short)param_4;
  *param_3 = (short)param_5;
  if ((int)sVar5 < (short)param_4 + 0x14) {
    sVar1 = (short)param_5 + -0x14;
    do {
      for (; (int)sVar1 < (short)param_5 + 0x14; sVar1 = sVar1 + 1) {
        if ((((-1 < sVar5) && (-1 < sVar1)) && (sVar5 < DAT_004fc278)) &&
           ((sVar1 < DAT_004fc27a &&
            (sVar2 = getMapCost(CONCAT22(sVar1 >> 0xf,DAT_004f3e74),sVar5,sVar1), sVar2 != 0)))) {
          local_1a = 0;
          sVar2 = sVar5 + -2;
          iVar3 = sVar5 + 2;
          if (sVar2 <= iVar3) {
            do {
              for (sVar4 = sVar1 + -2; (int)sVar4 <= sVar1 + 2; sVar4 = sVar4 + 1) {
                if (((-1 < sVar2) && (-1 < sVar4)) &&
                   ((sVar2 < DAT_004fc278 &&
                    ((sVar4 < DAT_004fc27a &&
                     ((1 << ((byte)DAT_004f3e74 & 0x1f) &
                      (uint)(byte)(&DAT_004fc2d4)
                                  [sVar2 * 10 + (sVar4 * 10 << (DAT_004fc27e & 0x1f))]) == 0)))))) {
                  local_1a = local_1a + 1;
                }
              }
              sVar2 = sVar2 + 1;
            } while (sVar2 <= iVar3);
          }
          sVar2 = lordsDistance(sVar5,sVar1,param_4,param_5);
          sVar4 = xDice(1,4,0);
          sVar4 = (sVar4 - sVar2) + local_1a + 200;
          if (local_1c < sVar4) {
            *param_2 = sVar5;
            *param_3 = sVar1;
            local_1c = sVar4;
          }
          if (param_1 == -0x3415) {
            sprintf(&DAT_0055d1d8,s_Searching_army__d___d___d__hidde_004f3ad8,0xffffcbeb,(int)sVar5,
                    (int)sVar1,(int)local_1a,(int)sVar2,(int)sVar4,(int)*param_2,(int)*param_3,
                    (int)local_1c);
            setupPrintMatrix(0x11,&DAT_0055d1d8);
            printWaitOrEvent(2000);
          }
        }
      }
      sVar5 = sVar5 + 1;
      sVar1 = (short)param_5 + -0x14;
    } while ((int)sVar5 < (short)param_4 + 0x14);
  }
  return;
}

/* 0043c130 | newAttackThisCity | decompiled */
undefined4 newAttackThisCity(undefined4 param_1)

{
  uint uVar1;
  short sVar2;
  short sVar3;
  undefined4 *puVar4;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined4 uVar5;
  short sVar6;
  int iVar7;
  int iVar8;
  short sVar9;
  uint unaff_ESI;
  bool bVar10;
  undefined1 local_1a [2];
  undefined1 local_18 [2];
  undefined1 local_16 [2];
  short local_14;
  short local_12;
  short local_10;
  short local_e;
  short sStack_c;
  short local_a;
  undefined4 uStack_8;
  int local_4;
  
  local_14 = mostHatedPlayer();
  local_10 = 4;
  local_4 = (int)(short)param_1;
  iVar7 = local_4 * 0x1c;
  do {
    uStack_8._2_2_ = (undefined2)((uint)iVar7 >> 0x10);
    uVar1 = CONCAT22(uStack_8._2_2_,*(undefined2 *)((int)&DAT_005482da + iVar7));
    sVar6 = 10000;
    unaff_ESI = unaff_ESI & 0xffff0000;
    uStack_8 = iVar7;
    doCurrentBurst(uVar1 & 0xffff007f);
    local_a = -1;
    if (0 < DAT_005302a2) {
      do {
        sVar9 = (short)unaff_ESI;
        iVar8 = (int)sVar9;
        iVar7 = iVar8 * 0xde;
        if ((&DAT_00530348)[iVar7] != '\0') {
          if ((int)local_14 != (uint)(ushort)(byte)(&DAT_00530349)[iVar7]) {
            sVar2 = amIAtWarWith(CONCAT22((short)((uint)(iVar8 * 9) >> 0x10),
                                          (ushort)(byte)(&DAT_00530349)[iVar7]));
            if (sVar2 == 0) goto LAB_0043c29d;
          }
          if (((&DAT_0055a7b6)[(short)DAT_004f3e74 * 0x49a + iVar8] & 1) != 0) {
            sVar2 = isCityObserved(unaff_ESI,
                                   CONCAT22((short)((uint)((short)DAT_004f3e74 * 0x49) >> 0x10),
                                            DAT_004f3e74));
            if (sVar2 == 0) goto LAB_0043c29d;
          }
          sVar2 = lowestMpAroundCity(unaff_ESI,local_1a,local_18,local_16,&local_12,DAT_004f3e74);
          if (sVar2 != 0) {
            sVar2 = testThisCombat(CONCAT22(extraout_var,(&DAT_005302a4)[iVar8 * 0x6f]),
                                   (&DAT_005302a6)[iVar8 * 0x6f]);
            if (sVar2 < 0x5f) {
              sVar3 = amIAtWarWith((&DAT_00530349)[iVar7]);
              if (sVar3 == 0) goto LAB_0043c29d;
            }
            if ((0x4f < sVar2) && (((int)local_12 - (int)sVar2) + 100 < (int)sVar6)) {
              sVar6 = (local_12 - sVar2) + 100;
              local_a = sVar9;
            }
          }
        }
LAB_0043c29d:
        unaff_ESI = CONCAT22((short)(unaff_ESI >> 0x10),sVar9 + 1);
      } while ((short)(sVar9 + 1) < DAT_005302a2);
    }
    if (local_a == -1) {
      return 0;
    }
    setGroupTask(4,CONCAT22((undefined2)uStack_8,local_a),0,0);
    iVar7 = (int)local_a;
    sStack_c = (&DAT_005302a4)[iVar7 * 0x6f];
    local_e = (&DAT_005302a6)[iVar7 * 0x6f];
    modifyCityXY(CONCAT22((short)((uint)&sStack_c >> 0x10),*(undefined2 *)(&DAT_005482ca + uStack_8)
                         ),
                 CONCAT22((short)((uint)&local_e >> 0x10),*(undefined2 *)(&DAT_005482cc + uStack_8))
                 ,&sStack_c,&local_e);
    puVar4 = &DAT_004f20bc;
    if (local_a != -1) {
      puVar4 = (undefined4 *)(&DAT_005302a8 + iVar7 * 0xde);
    }
    sprintf(&DAT_0055d1d8,s_Search_Army__d_capture_City___d__004f3b34,local_4,(int)sStack_c,
            (int)local_e,iVar7,puVar4);
    uVar5 = CONCAT22(extraout_var_00,DAT_0052ee40);
    DAT_0052ee40 = DAT_0052ee40 + 1;
    sVar6 = 0;
    setupPrintMatrix(uVar5,&DAT_0055d1d8);
    do {
      if (*(short *)(&DAT_005658c4 + ((int)sVar6 + (short)DAT_004f3e74 * 0x278) * 2) != 0) {
        sprintf(&DAT_0055d1d8,s_Army__d_in_group_004f3b20,
                (int)*(short *)(&DAT_005658c4 + ((int)sVar6 + (short)DAT_004f3e74 * 0x278) * 2));
        sVar9 = DAT_0052ee40;
        DAT_0052ee40 = DAT_0052ee40 + 1;
        setupPrintMatrix(sVar9,&DAT_0055d1d8);
      }
      sVar6 = sVar6 + 1;
    } while (sVar6 < 8);
    printWaitOrEvent(2000);
    moveArmy(CONCAT22(local_a,sStack_c),CONCAT22(sStack_c,local_e),0);
    if ((byte)(&DAT_00530349)[iVar7 * 0xde] != DAT_004f3e74) {
      return 1;
    }
    if ((*(ushort *)((int)&DAT_005482da + uStack_8) & 0x4000) == 0) {
      return 1;
    }
    if (((*(ushort *)((int)&DAT_005482da + uStack_8) & 0x7f) < 9) ||
       (((byte)((ushort)*(undefined2 *)((int)&DAT_005482d8 + uStack_8) >> 8) & 0x7f) < 5)) {
      return 1;
    }
    sVar6 = idealGarrison(unaff_ESI);
    if (sVar6 != 0) {
      sVar6 = xDice(1,4,0);
      if (sVar6 != 1) {
        return 1;
      }
    }
    setTestArmy(param_1);
    bVar10 = local_10 == 0;
    local_10 = local_10 + -1;
    iVar7 = uStack_8;
    if (bVar10) {
      return 0;
    }
  } while( true );
}

/* 0043c4e0 | compiler_startup_gInfoDisplay | decompiled */
void compiler_startup_gInfoDisplay(void)

{
  compiler_initialize_gInfoDisplay();
  compiler_register_cleanup_gInfoDisplay();
  return;
}

/* 0043c4f0 | compiler_initialize_gInfoDisplay | decompiled */
void compiler_initialize_gInfoDisplay(void)

{
  cInfoDisplay_ctor();
  return;
}

/* 0043c500 | compiler_register_cleanup_gInfoDisplay | decompiled */
void compiler_register_cleanup_gInfoDisplay(void)

{
  _atexit(compiler_cleanup_gInfoDisplay);
  return;
}

/* 0043c510 | compiler_cleanup_gInfoDisplay | decompiled */
void compiler_cleanup_gInfoDisplay(void)

{
  return;
}

/* 0043c520 | cInfoDisplay_ctor | decompiled */
undefined2 * __fastcall cInfoDisplay_ctor(undefined2 *param_1)

{
  param_1[6] = 0;
  param_1[0x3d] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[5] = 0;
  return param_1;
}

/* 0043c560 | cInfoDisplay_Init | decompiled */
void __thiscall
cInfoDisplay_Init(undefined2 *param_1,undefined2 param_2,undefined2 param_3,short param_4,
                 undefined2 param_5)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[3] = param_5;
  param_1[6] = 0;
  param_1[0x3d] = 0;
  param_1[5] = (ushort)(0x95 < param_4);
  return;
}

/* 0043c5b0 | cInfoDisplay_SetMode | decompiled */
void __thiscall cInfoDisplay_SetMode(int param_1,short param_2)

{
  int iVar1;
  bool bVar2;
  undefined1 uVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  short sVar7;
  
  sVar4 = cTurn_GetCurrentPlayer();
  uVar3 = 1;
  bVar2 = false;
  if (param_2 == 1) {
    if ((&DAT_005658c0)[sVar4 * 0x278] == 0) {
      param_2 = 0;
    }
    if ((param_2 == 1) && (DAT_00558f98 != DAT_00530160)) {
      param_2 = 0;
    }
  }
  *(short *)(param_1 + 0xc) = param_2;
  *(short *)(param_1 + 0xe) = (short)(&DAT_0052f08c)[DAT_00558f98 * 0x7e];
  *(undefined2 *)(param_1 + 0x10) = *(undefined2 *)(&DAT_0052f088 + DAT_00558f98 * 0x1f8);
  if (param_2 == 0) {
    sVar4 = 0;
    do {
      if (DAT_00568922 <= sVar4) {
        iVar5 = (int)sVar4;
        *(undefined2 *)(param_1 + 0x14 + iVar5 * 2) = 0;
        iVar6 = param_1 + iVar5 * 2;
        *(undefined1 *)(iVar5 + param_1 + 0x54) = 0;
        *(undefined2 *)(iVar6 + 0x5c) = 0;
        *(undefined2 *)(iVar6 + 0x44) = 0;
        *(undefined2 *)(iVar6 + 0x24) = 0;
        *(undefined2 *)(iVar6 + 0x34) = 0;
        *(undefined1 *)(iVar5 + param_1 + 0x6c) = 0;
      }
      sVar4 = sVar4 + 1;
    } while (sVar4 < 8);
  }
  else if (param_2 == 1) {
    sVar7 = 0;
    *(short *)(param_1 + 0x12) = DAT_00568922;
    do {
      iVar6 = (int)sVar7;
      if (sVar7 < DAT_00568922) {
        iVar1 = iVar6 * 2;
        *(undefined2 *)(iVar1 + 0x14 + param_1) = (&DAT_005688e8)[iVar6];
        iVar5 = iVar1 + param_1;
        *(undefined *)(iVar6 + param_1 + 0x54) = (&DAT_00568908)[iVar6];
        *(undefined2 *)(iVar5 + 0x5c) = *(undefined2 *)(iVar1 + 0x568910);
        if ((&DAT_005688e8)[iVar6] == 0) {
          *(undefined2 *)(iVar5 + 0x24) = 0xffff;
          *(undefined2 *)(iVar5 + 0x44) = 8;
        }
        else {
          *(undefined2 *)(iVar5 + 0x44) = (&DAT_005688f8)[iVar6];
          *(ushort *)(iVar5 + 0x24) =
               ((&DAT_005482d8)[(short)(&DAT_005688e8)[iVar6] * 0xe] & 0x7f00) >> 8;
          *(ushort *)(iVar5 + 0x34) =
               ((&DAT_005482d6)[(short)(&DAT_005688e8)[iVar6] * 0xe] & 0x1e00) >> 9;
          *(byte *)(iVar6 + param_1 + 0x6c) =
               (byte)(*(ushort *)(&DAT_005482dc + (short)(&DAT_005688e8)[iVar6] * 0x1c) >> 3) & 1;
          if ((0 < sVar7) && (*(short *)(iVar1 + 0x5688f6) != (&DAT_005688f8)[iVar6])) {
            uVar3 = 0;
          }
        }
        if (((&DAT_005482dc)[(short)(&DAT_005688e8)[iVar6] * 0x1c] & 8) != 0) {
          bVar2 = true;
        }
      }
      else {
        iVar5 = param_1 + iVar6 * 2;
        *(undefined2 *)(iVar5 + 0x14) = 0;
        *(undefined1 *)(iVar6 + param_1 + 0x54) = 0;
        *(undefined2 *)(iVar5 + 0x5c) = 0;
        *(undefined2 *)(iVar5 + 0x44) = 0;
        *(undefined2 *)(iVar5 + 0x24) = 0;
        *(undefined2 *)(iVar5 + 0x34) = 0;
        *(undefined1 *)(iVar6 + param_1 + 0x6c) = 0;
      }
      sVar7 = sVar7 + 1;
    } while (sVar7 < 8);
    *(undefined1 *)(param_1 + 0x74) = uVar3;
    iVar6 = sVar4 * 0x4f0;
    *(undefined2 *)(param_1 + 0x78) = *(undefined2 *)(&DAT_005658d6 + iVar6);
    *(undefined *)(param_1 + 0x75) = (&DAT_005658da)[iVar6];
    if (bVar2) {
      *(undefined1 *)(param_1 + 0x76) = 0;
    }
    else {
      *(undefined *)(param_1 + 0x76) = (&DAT_005658dc)[iVar6];
    }
  }
  cInfoDisplay_Redraw();
  return;
}

/* 0043c840 | cInfoDisplay_ForceRedraw | decompiled */
void __fastcall cInfoDisplay_ForceRedraw(int param_1)

{
  *(undefined1 *)(param_1 + 8) = 1;
  return;
}

/* 0043c850 | cInfoDisplay_Clear | decompiled */
void __fastcall cInfoDisplay_Clear(undefined2 *param_1)

{
  cInfoDisplay_blank_area(*param_1,param_1[1],param_1[2],param_1[3]);
  return;
}

/* 0043c870 | cInfoDisplay_Redraw | decompiled */
void __fastcall cInfoDisplay_Redraw(short *param_1)

{
  byte bVar1;
  short *psVar2;
  bool bVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  undefined2 uVar7;
  short sVar8;
  char *pcVar9;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined2 extraout_var_02;
  undefined2 extraout_var_03;
  undefined2 extraout_var_04;
  undefined2 extraout_var_05;
  short *psVar10;
  int iVar11;
  short *psVar12;
  short *psVar13;
  bool bVar14;
  bool bVar15;
  undefined4 uVar16;
  bool local_1d;
  short local_1a;
  undefined2 local_14;
  
  if (0 < DAT_0057f948) {
    return;
  }
  iVar6 = xcDisplay_xGetCurrentView();
  if (iVar6 != 10) {
    return;
  }
  bVar14 = param_1[0x3d] != param_1[6];
  bVar15 = (char)param_1[4] != '\0';
  if (bVar15) {
    *(undefined1 *)(param_1 + 4) = 0;
  }
  local_1d = bVar15 || bVar14;
  uVar7 = extraout_var_01;
  if (local_1d) {
    cInfoDisplay_Clear();
    uVar7 = extraout_var_02;
  }
  sVar4 = *(short *)(&DAT_0052f08c + DAT_00558f98 * 0x7e);
  param_1[7] = sVar4;
  sVar5 = DAT_00558f98;
  param_1[8] = *(short *)(&DAT_0052f088 + DAT_00558f98 * 0x1f8);
  if (local_1d) {
LAB_0043c93e:
    iVar6 = param_1[5] * 4;
    sVar4 = param_1[5] >> 0xf;
    cInfoDisplay_draw_number
              (CONCAT22(sVar4,*(short *)(&DAT_004f3b70 + iVar6) + *param_1),
               CONCAT22(sVar4,*(short *)(&DAT_004f3b72 + iVar6) + param_1[1]),
               CONCAT22(uVar7,param_1[7]),0);
    uVar7 = extraout_var_04;
  }
  else if (param_1[0x3e] != sVar4) {
    if (!bVar15 && !bVar14) {
      iVar6 = param_1[5] * 4;
      cInfoDisplay_blank_area
                (CONCAT22((short)((uint)iVar6 >> 0x10),*(short *)(&DAT_004f3b70 + iVar6) + *param_1)
                 ,CONCAT22(sVar5 >> 0xf,*(short *)(&DAT_004f3b72 + iVar6) + param_1[1]),0x1e,8);
      uVar7 = extraout_var_03;
    }
    goto LAB_0043c93e;
  }
  if (local_1d) {
LAB_0043c9b3:
    iVar6 = param_1[5] * 4;
    sVar4 = param_1[5] >> 0xf;
    cInfoDisplay_draw_number
              (CONCAT22(sVar4,*(short *)(&DAT_004f3b78 + iVar6) + *param_1),
               CONCAT22(sVar4,*(short *)(&DAT_004f3b7a + iVar6) + param_1[1]),
               CONCAT22(uVar7,param_1[8]),2);
  }
  else if (param_1[0x3f] != param_1[8]) {
    if (!bVar15 && !bVar14) {
      iVar6 = param_1[5] * 4;
      cInfoDisplay_blank_area
                (CONCAT22((short)((uint)iVar6 >> 0x10),
                          *(short *)(&DAT_004f3b78 + iVar6) + *param_1 + -0x1e),
                 *(short *)(&DAT_004f3b7a + iVar6) + param_1[1],0x1e,8);
      uVar7 = extraout_var_05;
    }
    goto LAB_0043c9b3;
  }
  if (param_1[6] != 1) goto LAB_0043cea0;
  psVar13 = param_1 + 0x40;
  psVar12 = param_1 + 9;
  sVar4 = cTurn_GetCurrentPlayer();
  if (bVar15 || bVar14) {
    xDrawImageData(0x3d,(int)*(short *)(&DAT_004f3b60 + param_1[5] * 4) + (int)*param_1,
                   (int)*(short *)(&DAT_004f3b62 + param_1[5] * 4) + (int)param_1[1]);
  }
  local_1a = 0;
  do {
    bVar3 = false;
    iVar11 = (int)local_1a;
    iVar6 = (iVar11 + param_1[5] * 8) * 4;
    sVar8 = *(short *)(&DAT_004f3b80 + iVar6) + *param_1;
    sVar5 = *(short *)(&DAT_004f3b82 + iVar6) + param_1[1];
    if (local_1d) {
LAB_0043caf1:
      pcVar9 = (char *)((int)psVar12 + iVar11 + 0x42);
      if (*pcVar9 == '\0') {
        if (local_1a < *(short *)(&DAT_0052f080 + sVar4 * 0x1f8)) {
          iVar6 = param_1[iVar11 + 0x22] + 0x22;
        }
        else {
          iVar6 = 0xc3;
        }
      }
      else {
        iVar6 = sVar4 + 0x2b;
      }
      xDrawImageData(iVar6,(int)sVar8,(int)sVar5);
      if (*(char *)((int)psVar12 + iVar11 + 0x5a) != '\0') {
        xDrawImageData(0x3c,(int)sVar8,sVar5 + 0x18);
      }
      psVar2 = param_1 + iVar11 + 10;
      if (*psVar2 != 0) {
        if (*pcVar9 == '\0') {
          uVar16 = 0;
        }
        else {
          uVar16 = 0xffffffff;
        }
        uVar7 = (undefined2)((uint)pcVar9 >> 0x10);
        drawArmy(CONCAT22(uVar7,sVar8 + 1),CONCAT22(uVar7,sVar5 + 1),
                 CONCAT22((short)((uint)psVar12 >> 0x10),*psVar2),0xffffffff,0xffffffff,0,uVar16,0,0
                 ,0,0,0,0);
      }
      bVar3 = true;
    }
    else {
      psVar2 = param_1 + iVar11 + 10;
      local_14 = SUB42(psVar2,0);
      if ((((psVar13[iVar11 + 1] != *psVar2) ||
           (*(char *)((int)psVar12 + iVar11 + 0x5a) != *(char *)((int)psVar13 + iVar11 + 0x5a))) ||
          ((psVar12 + iVar11)[0x19] != psVar13[iVar11 + 0x19])) ||
         (*(char *)((int)psVar13 + iVar11 + 0x42) != *(char *)((int)psVar12 + iVar11 + 0x42))) {
        if (!bVar15 && !bVar14) {
          cInfoDisplay_blank_area(CONCAT22(local_14,sVar8),CONCAT22(sVar8,sVar5),0x33,0x33);
        }
        goto LAB_0043caf1;
      }
    }
    psVar10 = psVar12 + iVar11;
    if ((*psVar2 != 0) && (((local_1d || (param_1[iVar11 + 0x49] != psVar10[9])) || (bVar3)))) {
      xDrawImageData(0x65,sVar8 + 0x1f,sVar5 + 0x28);
      cInfoDisplay_draw_number(sVar8 + 0x29,sVar5 + 0x2a,CONCAT22(extraout_var,psVar10[9]),1);
    }
    if ((*psVar2 != 0) && (((local_1d || (param_1[iVar11 + 0x51] != psVar10[0x11])) || (bVar3)))) {
      xDrawImageData(100,sVar8 + -2,sVar5 + 0x28);
      cInfoDisplay_draw_number(sVar8 + 5,sVar5 + 0x2a,CONCAT22(extraout_var_00,psVar10[0x11]),1);
    }
    local_1a = local_1a + 1;
  } while (local_1a < 8);
  uVar7 = (undefined2)((uint)psVar13 >> 0x10);
  if (local_1d) {
LAB_0043cd09:
    bVar1 = *(byte *)((int)param_1 + 0x75);
    if ((char)param_1[0x3b] == '\0') {
      iVar11 = (int)*(short *)(&DAT_004f3b6a + param_1[5] * 4) + (int)param_1[1];
      iVar6 = (int)*(short *)(&DAT_004f3b68 + param_1[5] * 4) + (int)*param_1;
      uVar16 = 0x3b;
    }
    else if ((char)param_1[0x3b] == '\x02') {
      iVar11 = (int)*(short *)(&DAT_004f3b6a + param_1[5] * 4) + (int)param_1[1];
      iVar6 = (int)*(short *)(&DAT_004f3b68 + param_1[5] * 4) + (int)*param_1;
      uVar16 = 0x3a;
    }
    else if ((bVar1 & 2) == 0) {
LAB_0043cdea:
      if ((bVar1 & 1) == 0) goto LAB_0043ce1b;
      iVar11 = (int)*(short *)(&DAT_004f3b6a + param_1[5] * 4) + (int)param_1[1];
      iVar6 = (int)*(short *)(&DAT_004f3b68 + param_1[5] * 4) + (int)*param_1;
      uVar16 = 0x38;
    }
    else if ((bVar1 & 1) == 0) {
      if ((bVar1 & 2) == 0) goto LAB_0043cdea;
      iVar11 = (int)*(short *)(&DAT_004f3b6a + param_1[5] * 4) + (int)param_1[1];
      iVar6 = (int)*(short *)(&DAT_004f3b68 + param_1[5] * 4) + (int)*param_1;
      uVar16 = 0x37;
    }
    else {
      iVar11 = (int)*(short *)(&DAT_004f3b6a + param_1[5] * 4) + (int)param_1[1];
      iVar6 = (int)*(short *)(&DAT_004f3b68 + param_1[5] * 4) + (int)*param_1;
      uVar16 = 0x39;
    }
    xDrawImageData(uVar16,iVar6,iVar11);
  }
  else if ((*(char *)((int)param_1 + 0x75) != *(char *)((int)param_1 + 0xe3)) ||
          ((char)param_1[0x3b] != (char)param_1[0x72])) {
    if (!bVar15 && !bVar14) {
      iVar6 = param_1[5] * 4;
      cInfoDisplay_blank_area
                (CONCAT22((short)((uint)iVar6 >> 0x10),*(short *)(&DAT_004f3b68 + iVar6) + *param_1)
                 ,CONCAT22(uVar7,*(short *)(&DAT_004f3b6a + iVar6) + param_1[1]),0x20,10);
    }
    goto LAB_0043cd09;
  }
LAB_0043ce1b:
  if (!bVar15 && !bVar14) {
    if (param_1[0x3c] == param_1[0x73]) goto LAB_0043cea0;
    if (!bVar15 && !bVar14) {
      iVar6 = param_1[5] * 4;
      cInfoDisplay_blank_area
                (CONCAT22((short)((uint)iVar6 >> 0x10),
                          *(short *)(&DAT_004f3b60 + iVar6) + *param_1 + 0x10),
                 CONCAT22(uVar7,*(short *)(&DAT_004f3b62 + iVar6) + param_1[1]),0x14,0xb);
    }
  }
  iVar6 = param_1[5] * 4;
  sVar4 = param_1[5] >> 0xf;
  cInfoDisplay_draw_number
            (CONCAT22(sVar4,*(short *)(&DAT_004f3b60 + iVar6) + *param_1 + 0x10),
             CONCAT22(sVar4,*(short *)(&DAT_004f3b62 + iVar6) + param_1[1]),
             CONCAT22(sVar4,param_1[0x3c]),0);
LAB_0043cea0:
  psVar12 = param_1 + 6;
  psVar13 = param_1 + 0x3d;
  for (iVar6 = 0x1b; iVar6 != 0; iVar6 = iVar6 + -1) {
    *(undefined4 *)psVar13 = *(undefined4 *)psVar12;
    psVar12 = psVar12 + 2;
    psVar13 = psVar13 + 2;
  }
  *psVar13 = *psVar12;
  if ((bVar15 || bVar14) && (param_1[6] == 1)) {
    xcDisplay_xLegalFn();
  }
  return;
}

/* 0043ced0 | cInfoDisplay_blank_area | decompiled */
void cInfoDisplay_blank_area(short param_1,short param_2,short param_3,short param_4)

{
  xcDisplay_xRedrawBackdrop_int_int_int_int((int)param_1,(int)param_2,(int)param_3,(int)param_4);
  return;
}

/* 0043cf00 | cInfoDisplay_draw_number | decompiled */
void cInfoDisplay_draw_number(short param_1,short param_2,short param_3,short param_4)

{
  int iVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  
  if (param_3 < 0) {
    param_3 = 0;
  }
  if (param_3 < 1000) {
    if (param_3 < 100) {
      sVar2 = 0xb;
      if (param_3 < 10) {
        sVar2 = 5;
      }
    }
    else {
      sVar2 = 0x11;
    }
  }
  else {
    sVar2 = 0x17;
  }
  if (param_4 == 1) {
    param_1 = param_1 - (short)((uint)(int)sVar2 / 2);
  }
  else if (param_4 == 2) {
    param_1 = param_1 - sVar2;
  }
  if (9999 < param_3) {
    iVar1 = (int)param_2;
    iVar4 = (int)param_1;
    xDrawImageData(param_3 / 10000 + 0x4e,iVar4,iVar1);
    sVar2 = (param_3 % 10000) % 1000;
    xDrawImageData((short)((param_3 % 10000) / 1000) + 0x4e,iVar4 + 6,iVar1);
    sVar3 = sVar2 % 100;
    xDrawImageData(sVar2 / 100 + 0x4e,iVar4 + 0xc,iVar1);
    xDrawImageData(sVar3 / 10 + 0x4e,iVar4 + 0x12,iVar1);
    xDrawImageData(sVar3 % 10 + 0x4e,iVar4 + 0x18,iVar1);
    return;
  }
  if (999 < param_3) {
    iVar1 = (int)param_2;
    iVar4 = (int)param_1;
    xDrawImageData(param_3 / 1000 + 0x4e,iVar4,iVar1);
    sVar2 = (param_3 % 1000) % 100;
    xDrawImageData((short)((param_3 % 1000) / 100) + 0x4e,iVar4 + 6,iVar1);
    xDrawImageData(sVar2 / 10 + 0x4e,iVar4 + 0xc,iVar1);
    xDrawImageData(sVar2 % 10 + 0x4e,iVar4 + 0x12,iVar1);
    return;
  }
  if (99 < param_3) {
    iVar1 = (int)param_2;
    iVar4 = (int)param_1;
    xDrawImageData(param_3 / 100 + 0x4e,iVar4,iVar1);
    xDrawImageData((short)((param_3 % 100) / 10) + 0x4e,iVar4 + 6,iVar1);
    xDrawImageData((short)((param_3 % 100) % 10) + 0x4e,iVar4 + 0xc,iVar1);
    return;
  }
  if (9 < param_3) {
    xDrawImageData(param_3 / 10 + 0x4e,(int)param_1,(int)param_2);
    xDrawImageData(param_3 % 10 + 0x4e,param_1 + 6,(int)param_2);
    return;
  }
  xDrawImageData(param_3 + 0x4e,(int)param_1,(int)param_2);
  return;
}

/* 0043d1d0 | openCamptxt | decompiled */
void openCamptxt(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  
  uVar3 = 0xffffffff;
  DAT_0052ef50 = param_4;
  pcVar5 = param_2;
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
  pcVar6 = (char *)&DAT_0052ef58;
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
  DAT_004f3bc0 = 0;
  DAT_0052ef54 = param_3;
  iVar2 = _stricmp(param_2,s_CAMPN_TXT_004f338c);
  if (iVar2 != 0) {
    DAT_004f3bc0 = 1;
  }
  xcDisplay_xOpenDialog
            (0x5b,camptxtEvent,camptxtLegal,camptxtCursor,camptxtPrePost,camptxtDraw,0xffffffff,
             0xffffffff,0xffffffff,0);
  xSetRadioGroup(DAT_004f3c14 + 9);
  DAT_004f3c18 = DAT_004f3c14;
  xSetStrv(1,param_1);
  xSetDocFile(7,param_2,param_3);
  draw_camptxt(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 0043d2c0 | camptxtEvent | decompiled */
uint camptxtEvent(short *param_1)

{
  uint uVar1;
  undefined1 local_60 [32];
  undefined1 local_40 [64];
  
  uVar1 = (int)*param_1 - 3;
  switch(*param_1) {
  case 3:
    uVar1 = *(uint *)(param_1 + 2);
    if (uVar1 != 2) {
      if (uVar1 == 3) {
        xDocPrevPage(7);
        draw_camptxt(0);
        xcDisplay_xLegalFn();
        uVar1 = xcDisplay_xRefresh();
        return uVar1 & 0xffff0000;
      }
      if (uVar1 != 4) {
        return uVar1 & 0xffff0000;
      }
      xDocNextPage(7);
      draw_camptxt(0);
      xcDisplay_xLegalFn();
      uVar1 = xcDisplay_xRefresh();
      return uVar1 & 0xffff0000;
    }
    uVar1 = xcDisplay_xCloseDialog();
    if (DAT_0052ef50 != (code *)0x0) {
      uVar1 = (*DAT_0052ef50)();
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
    return uVar1 & 0xffff0000;
  case 0x12:
    uVar1 = *(uint *)(param_1 + 2);
    if (uVar1 == 9) {
      DAT_004f3c18 = 0;
      return 0;
    }
    if (uVar1 == 10) {
      DAT_004f3c18 = 1;
      return 0;
    }
    if (uVar1 != 0xb) {
      return uVar1 & 0xffff0000;
    }
    DAT_004f3c18 = 2;
    uVar1 = 0;
  }
  return uVar1 & 0xffff0000;
}

/* 0043d460 | camptxtLegal | decompiled */
void camptxtLegal(void)

{
  int iVar1;
  short sVar2;
  short sVar3;
  undefined4 uVar4;
  
  sVar2 = 0;
  sVar3 = 0;
  iVar1 = xcDisplay_xGetViewObj(7);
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
  xSetButton(3,uVar4);
  if ((sVar2 < 1) || (sVar2 + -1 <= (int)sVar3)) {
    uVar4 = 2;
  }
  else {
    uVar4 = 0;
  }
  xSetButton(4,uVar4);
  if ((DAT_004f7d20 == '\0') && (DAT_004f3bc0 != '\0')) {
    xSetButton(9,0);
    xSetButton(10,0);
    uVar4 = 0;
  }
  else {
    xSetButton(9,2);
    xSetButton(10,2);
    uVar4 = 2;
  }
  xSetButton(0xb,uVar4);
  xSetButton(2,0);
  xcDisplay_xRefresh();
  return;
}

/* 0043d530 | camptxtCursor | decompiled */
void camptxtCursor(undefined4 param_1,undefined4 param_2)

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

/* 0043d640 | camptxtPrePost | decompiled */
void camptxtPrePost(short param_1)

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

/* 0043d680 | camptxtDraw | decompiled */
void camptxtDraw(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  short sVar2;
  int iVar3;
  short sVar4;
  ushort uVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  undefined4 *unaff_FS_OFFSET;
  char acStack_130 [128];
  char acStack_b0 [80];
  char acStack_60 [80];
  undefined4 uStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_10 = *unaff_FS_OFFSET;
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_0043d83d;
  *unaff_FS_OFFSET = &uStack_10;
  xcFile_ctor_void();
  uStack_8 = 0;
  if (param_1 == 6) {
    iVar3 = xcDisplay_xGetViewObj(7);
    if (iVar3 != 0) {
      sVar2 = *(short *)(iVar3 + 0x40);
      uVar6 = 0xffffffff;
      pcVar8 = (char *)&DAT_0052ef58;
      do {
        pcVar9 = pcVar8;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar9 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar9;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      pcVar8 = pcVar9 + -uVar6;
      pcVar9 = acStack_60;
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
      uVar6 = 0xffffffff;
      pcVar8 = acStack_60;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6 - 1;
      do {
        sVar4 = (short)uVar6;
        uVar5 = sVar4 - 1;
        uVar6 = (uint)uVar5;
        if (sVar4 == 0) goto LAB_0043d72b;
      } while (acStack_60[(short)uVar5] != '.');
      acStack_60[(short)uVar5] = '\0';
LAB_0043d72b:
      sprintf(acStack_130,s__s0_PCX_004f3be0,acStack_60);
      iVar3 = xcFile_xOpen_char_Ptr_short_long(acStack_130,1,DAT_0052ef54);
      if (iVar3 == 0) {
        sprintf(acStack_130,s__s0_BMP_004f3bd0,acStack_60);
        iVar3 = xcFile_xOpen_char_Ptr_short_long(acStack_130,1,DAT_0052ef54);
        if (iVar3 == 0) {
          sprintf(acStack_b0,s_CAMPAIGN_004f3bc4);
        }
        else {
          xcFile_xClose();
          sprintf(acStack_b0,&DAT_004f3bd8,acStack_60,(int)sVar2);
        }
      }
      else {
        xcFile_xClose();
        sprintf(acStack_b0,&DAT_004f3bd8,acStack_60,(int)sVar2);
      }
      drawFrame128_File(acStack_b0,0,0,0x80,0xa0,param_2,param_3,DAT_0052ef54);
    }
  }
  uStack_8 = 0xffffffff;
  compiler_unwind_camptxtDraw_xcFile_dtor_state0();
  *unaff_FS_OFFSET = uStack_10;
  return;
}

/* 0043d847 | compiler_unwind_camptxtDraw_xcFile_dtor_state0 | decompiled */
void compiler_unwind_camptxtDraw_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 0043d860 | draw_camptxt | decompiled */
void draw_camptxt(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  short sVar4;
  short sVar5;
  
  sVar4 = 0;
  sVar5 = 0;
  iVar1 = xcDisplay_xGetViewObj(7);
  if (iVar1 != 0) {
    sVar5 = *(short *)(iVar1 + 0x40);
    sVar4 = *(short *)(iVar1 + 0x42);
  }
  iVar1 = (int)sVar4;
  iVar2 = sVar5 + 1;
  uVar3 = xcText_xGet(9,0);
  xSetStrvf(5,uVar3,iVar2,iVar1);
  xMarkIcon(6);
  xcDisplay_xRefresh();
  return;
}

/* 0043d8c0 | openViewopt | decompiled */
void openViewopt(void)

{
  xcDisplay_xOpenDialog
            (0x6e,viewoptEvent,viewoptLegal,viewoptCursor,viewoptPrePost,viewoptDraw,0xffffffff,
             0xffffffff,0xffffffff,0);
  draw_viewopt(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 0043d910 | viewoptEvent | decompiled */
uint viewoptEvent(short *param_1)

{
  uint uVar1;
  undefined1 local_60 [32];
  undefined1 local_40 [64];
  
  uVar1 = (int)*param_1 - 3;
  switch(*param_1) {
  case 3:
    uVar1 = *(uint *)(param_1 + 2);
    if (uVar1 == 2) {
      uVar1 = xcDisplay_xCloseDialog();
      return uVar1 & 0xffff0000;
    }
    if (uVar1 != 0x25) {
      return uVar1 & 0xffff0000;
    }
    uVar1 = openPrefs();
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

/* 0043da00 | viewoptLegal | decompiled */
void viewoptLegal(void)

{
  xSetButton(0x25,0);
  xSetButton(2,0);
  xcDisplay_xRefresh();
  return;
}

/* 0043da30 | viewoptCursor | decompiled */
void viewoptCursor(undefined4 param_1,undefined4 param_2)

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

/* 0043db40 | viewoptPrePost | decompiled */
void viewoptPrePost(short param_1)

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

/* 0043db80 | viewoptDraw | decompiled */
void viewoptDraw(void)

{
  return;
}

/* 0043db90 | draw_viewopt | decompiled */
void draw_viewopt(void)

{
  char cVar1;
  char *pcVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  short sVar7;
  char *pcVar8;
  char *pcVar9;
  undefined4 uVar10;
  char local_150 [128];
  char local_d0 [128];
  char local_50 [80];
  
  local_50[0] = '\0';
  if ((DAT_0053480a & 1) != 0) {
    pcVar2 = (char *)xcText_xGet(0x15b,0);
    uVar4 = 0xffffffff;
    do {
      pcVar9 = pcVar2;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar9 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar9;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    pcVar2 = pcVar9 + -uVar4;
    pcVar9 = local_50;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pcVar9 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar9 = pcVar9 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar9 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar9 = pcVar9 + 1;
    }
  }
  if ((DAT_0053480a & 6) == 0) {
    uVar10 = 1;
  }
  else {
    uVar10 = 2;
  }
  pcVar2 = (char *)xcText_xGet(0x15b,uVar10);
  uVar4 = 0xffffffff;
  do {
    pcVar9 = pcVar2;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar9 = pcVar2 + 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar9;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  iVar6 = -1;
  pcVar2 = local_50;
  do {
    pcVar8 = pcVar2;
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
    pcVar8 = pcVar2 + 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar8;
  } while (cVar1 != '\0');
  pcVar2 = pcVar9 + -uVar4;
  pcVar9 = pcVar8 + -1;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar9 = *(undefined4 *)pcVar2;
    pcVar2 = pcVar2 + 4;
    pcVar9 = pcVar9 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar9 = *pcVar2;
    pcVar2 = pcVar2 + 1;
    pcVar9 = pcVar9 + 1;
  }
  xSetStrv(6,local_50);
  bVar3 = (DAT_0053480b & 6) >> 1;
  if (bVar3 == 0) {
    uVar10 = 0;
  }
  else if (bVar3 == 1) {
    uVar10 = 1;
  }
  else {
    if (bVar3 != 2) goto LAB_0043dc88;
    uVar10 = 2;
  }
  uVar10 = xcText_xGet(0x15a,uVar10);
  xSetStrv(8,uVar10);
LAB_0043dc88:
  xSetStrvf(4,&DAT_004f2090,(byte)DAT_00534808 >> 3);
  xSetImageData(0x17,((DAT_00534804._2_1_ & 1) == 0) + '\x1c');
  xSetImageData(0x18,((DAT_0053480b & 0x20) == 0) + '\x1c');
  xSetImageData(0x19,((DAT_00534804._2_1_ & 2) == 0) + '\x1c');
  xSetImageData(0x1a,((DAT_00534804._2_1_ & 4) == 0) + '\x1c');
  xSetImageData(0x1b,((DAT_00534804._2_1_ & 0x10) == 0) + '\x1c');
  xSetImageData(0x1c,((DAT_00534804._2_1_ & 0x20) == 0) + '\x1c');
  xSetImageData(0x1d,(((byte)DAT_00534808 & 1) == 0) + '\x1c');
  xSetImageData(0x1e,((DAT_0053480b & 8) == 0) + '\x1c');
  xSetImageData(0x1f,((DAT_0053480b & 0x10) == 0) + '\x1c');
  xSetImageData(0x20,((DAT_0053480b & 0x40) == 0) + '\x1c');
  xSetImageData(0x21,((DAT_0053480b & 0x80) == 0) + '\x1c');
  xSetImageData(0x22,((DAT_0053480c & 1) == 0) + '\x1c');
  xSetImageData(0x23,((DAT_0053480c & 2) == 0) + '\x1c');
  xSetImageData(0x24,((DAT_00534804._3_1_ & 2) == 0) + '\x1c');
  xSetImageData(0x2f,(DAT_004f3bf8 == '\0') + '\x1c');
  bVar3 = (DAT_00534808._1_1_ & 0x38) >> 3;
  if (bVar3 == 3) {
    sVar7 = 0;
    local_150[0] = '\0';
    do {
      iVar6 = (int)sVar7;
      if (((&DAT_0052efa8)[iVar6 * 0x1f8] == '\0') || ((&DAT_0052f08a)[iVar6 * 0xfc] == 3)) {
        pcVar2 = (char *)&DAT_004f2124;
      }
      else {
        sprintf(local_d0,&DAT_004f2090,(uint)(byte)(&DAT_0053480d)[iVar6]);
        pcVar2 = local_d0;
      }
      uVar4 = 0xffffffff;
      do {
        pcVar9 = pcVar2;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        pcVar9 = pcVar2 + 1;
        cVar1 = *pcVar2;
        pcVar2 = pcVar9;
      } while (cVar1 != '\0');
      uVar4 = ~uVar4;
      iVar6 = -1;
      pcVar2 = local_150;
      do {
        pcVar8 = pcVar2;
        if (iVar6 == 0) break;
        iVar6 = iVar6 + -1;
        pcVar8 = pcVar2 + 1;
        cVar1 = *pcVar2;
        pcVar2 = pcVar8;
      } while (cVar1 != '\0');
      pcVar2 = pcVar9 + -uVar4;
      pcVar9 = pcVar8 + -1;
      for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar2;
        pcVar2 = pcVar2 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar9 = *pcVar2;
        pcVar2 = pcVar2 + 1;
        pcVar9 = pcVar9 + 1;
      }
      if (sVar7 < 7) {
        uVar4 = 0xffffffff;
        pcVar2 = (char *)&DAT_004f3bec;
        do {
          pcVar9 = pcVar2;
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
          pcVar9 = pcVar2 + 1;
          cVar1 = *pcVar2;
          pcVar2 = pcVar9;
        } while (cVar1 != '\0');
        uVar4 = ~uVar4;
        iVar6 = -1;
        pcVar2 = local_150;
        do {
          pcVar8 = pcVar2;
          if (iVar6 == 0) break;
          iVar6 = iVar6 + -1;
          pcVar8 = pcVar2 + 1;
          cVar1 = *pcVar2;
          pcVar2 = pcVar8;
        } while (cVar1 != '\0');
        pcVar2 = pcVar9 + -uVar4;
        pcVar9 = pcVar8 + -1;
        for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
          *(undefined4 *)pcVar9 = *(undefined4 *)pcVar2;
          pcVar2 = pcVar2 + 4;
          pcVar9 = pcVar9 + 4;
        }
        for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
          *pcVar9 = *pcVar2;
          pcVar2 = pcVar2 + 1;
          pcVar9 = pcVar9 + 1;
        }
      }
      sVar7 = sVar7 + 1;
    } while (sVar7 < 8);
    pcVar2 = local_150;
  }
  else {
    pcVar2 = (char *)xcText_xGet(0x15c,bVar3);
  }
  uVar10 = xSetStrv(0x2a,pcVar2);
  if ((DAT_00534808._1_1_ & 7) == 3) {
    sVar7 = 0;
    local_150[0] = '\0';
    do {
      iVar6 = (int)sVar7;
      if (((&DAT_0052efa8)[iVar6 * 0x1f8] == '\0') || ((&DAT_0052f08a)[iVar6 * 0xfc] == 3)) {
        pcVar2 = &DAT_004f3be8;
      }
      else {
        sprintf(local_d0,&DAT_004f2090,(uint)(ushort)(&DAT_0053481e)[iVar6]);
        pcVar2 = local_d0;
      }
      uVar4 = 0xffffffff;
      do {
        pcVar9 = pcVar2;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        pcVar9 = pcVar2 + 1;
        cVar1 = *pcVar2;
        pcVar2 = pcVar9;
      } while (cVar1 != '\0');
      uVar4 = ~uVar4;
      iVar6 = -1;
      pcVar2 = local_150;
      do {
        pcVar8 = pcVar2;
        if (iVar6 == 0) break;
        iVar6 = iVar6 + -1;
        pcVar8 = pcVar2 + 1;
        cVar1 = *pcVar2;
        pcVar2 = pcVar8;
      } while (cVar1 != '\0');
      pcVar2 = pcVar9 + -uVar4;
      pcVar9 = pcVar8 + -1;
      for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar2;
        pcVar2 = pcVar2 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar9 = *pcVar2;
        pcVar2 = pcVar2 + 1;
        pcVar9 = pcVar9 + 1;
      }
      if (sVar7 < 2) {
        uVar4 = 0xffffffff;
        pcVar2 = (char *)&DAT_004f3bec;
        do {
          pcVar9 = pcVar2;
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
          pcVar9 = pcVar2 + 1;
          cVar1 = *pcVar2;
          pcVar2 = pcVar9;
        } while (cVar1 != '\0');
        uVar4 = ~uVar4;
        iVar6 = -1;
        pcVar2 = local_150;
        do {
          pcVar8 = pcVar2;
          if (iVar6 == 0) break;
          iVar6 = iVar6 + -1;
          pcVar8 = pcVar2 + 1;
          cVar1 = *pcVar2;
          pcVar2 = pcVar8;
        } while (cVar1 != '\0');
        pcVar2 = pcVar9 + -uVar4;
        pcVar9 = pcVar8 + -1;
        for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
          *(undefined4 *)pcVar9 = *(undefined4 *)pcVar2;
          pcVar2 = pcVar2 + 4;
          pcVar9 = pcVar9 + 4;
        }
        for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
          *pcVar9 = *pcVar2;
          pcVar2 = pcVar2 + 1;
          pcVar9 = pcVar9 + 1;
        }
      }
      sVar7 = sVar7 + 1;
    } while (sVar7 < 3);
    xSetStrv(0x2b,local_150);
    local_150[0] = '\0';
    for (; sVar7 < 6; sVar7 = sVar7 + 1) {
      iVar6 = (int)sVar7;
      if (((&DAT_0052efa8)[iVar6 * 0x1f8] == '\0') || ((&DAT_0052f08a)[iVar6 * 0xfc] == 3)) {
        pcVar2 = &DAT_004f3be8;
      }
      else {
        sprintf(local_d0,&DAT_004f2090,(uint)(ushort)(&DAT_0053481e)[iVar6]);
        pcVar2 = local_d0;
      }
      uVar4 = 0xffffffff;
      do {
        pcVar9 = pcVar2;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        pcVar9 = pcVar2 + 1;
        cVar1 = *pcVar2;
        pcVar2 = pcVar9;
      } while (cVar1 != '\0');
      uVar4 = ~uVar4;
      iVar6 = -1;
      pcVar2 = local_150;
      do {
        pcVar8 = pcVar2;
        if (iVar6 == 0) break;
        iVar6 = iVar6 + -1;
        pcVar8 = pcVar2 + 1;
        cVar1 = *pcVar2;
        pcVar2 = pcVar8;
      } while (cVar1 != '\0');
      pcVar2 = pcVar9 + -uVar4;
      pcVar9 = pcVar8 + -1;
      for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar2;
        pcVar2 = pcVar2 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar9 = *pcVar2;
        pcVar2 = pcVar2 + 1;
        pcVar9 = pcVar9 + 1;
      }
      if (sVar7 < 5) {
        uVar4 = 0xffffffff;
        pcVar2 = (char *)&DAT_004f3bec;
        do {
          pcVar9 = pcVar2;
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
          pcVar9 = pcVar2 + 1;
          cVar1 = *pcVar2;
          pcVar2 = pcVar9;
        } while (cVar1 != '\0');
        uVar4 = ~uVar4;
        iVar6 = -1;
        pcVar2 = local_150;
        do {
          pcVar8 = pcVar2;
          if (iVar6 == 0) break;
          iVar6 = iVar6 + -1;
          pcVar8 = pcVar2 + 1;
          cVar1 = *pcVar2;
          pcVar2 = pcVar8;
        } while (cVar1 != '\0');
        pcVar2 = pcVar9 + -uVar4;
        pcVar9 = pcVar8 + -1;
        for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
          *(undefined4 *)pcVar9 = *(undefined4 *)pcVar2;
          pcVar2 = pcVar2 + 4;
          pcVar9 = pcVar9 + 4;
        }
        for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
          *pcVar9 = *pcVar2;
          pcVar2 = pcVar2 + 1;
          pcVar9 = pcVar9 + 1;
        }
      }
    }
    xSetStrv(0x2c,local_150);
    local_150[0] = '\0';
    for (; sVar7 < 8; sVar7 = sVar7 + 1) {
      iVar6 = (int)sVar7;
      if (((&DAT_0052efa8)[iVar6 * 0x1f8] == '\0') || ((&DAT_0052f08a)[iVar6 * 0xfc] == 3)) {
        pcVar2 = &DAT_004f3be8;
      }
      else {
        sprintf(local_d0,&DAT_004f2090,(uint)(ushort)(&DAT_0053481e)[iVar6]);
        pcVar2 = local_d0;
      }
      uVar4 = 0xffffffff;
      do {
        pcVar9 = pcVar2;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        pcVar9 = pcVar2 + 1;
        cVar1 = *pcVar2;
        pcVar2 = pcVar9;
      } while (cVar1 != '\0');
      uVar4 = ~uVar4;
      iVar6 = -1;
      pcVar2 = local_150;
      do {
        pcVar8 = pcVar2;
        if (iVar6 == 0) break;
        iVar6 = iVar6 + -1;
        pcVar8 = pcVar2 + 1;
        cVar1 = *pcVar2;
        pcVar2 = pcVar8;
      } while (cVar1 != '\0');
      pcVar2 = pcVar9 + -uVar4;
      pcVar9 = pcVar8 + -1;
      for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar2;
        pcVar2 = pcVar2 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar9 = *pcVar2;
        pcVar2 = pcVar2 + 1;
        pcVar9 = pcVar9 + 1;
      }
      if (sVar7 < 7) {
        uVar4 = 0xffffffff;
        pcVar2 = (char *)&DAT_004f3bec;
        do {
          pcVar9 = pcVar2;
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
          pcVar9 = pcVar2 + 1;
          cVar1 = *pcVar2;
          pcVar2 = pcVar9;
        } while (cVar1 != '\0');
        uVar4 = ~uVar4;
        iVar6 = -1;
        pcVar2 = local_150;
        do {
          pcVar8 = pcVar2;
          if (iVar6 == 0) break;
          iVar6 = iVar6 + -1;
          pcVar8 = pcVar2 + 1;
          cVar1 = *pcVar2;
          pcVar2 = pcVar8;
        } while (cVar1 != '\0');
        pcVar2 = pcVar9 + -uVar4;
        pcVar9 = pcVar8 + -1;
        for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
          *(undefined4 *)pcVar9 = *(undefined4 *)pcVar2;
          pcVar2 = pcVar2 + 4;
          pcVar9 = pcVar9 + 4;
        }
        for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
          *pcVar9 = *pcVar2;
          pcVar2 = pcVar2 + 1;
          pcVar9 = pcVar9 + 1;
        }
      }
    }
    pcVar2 = local_150;
  }
  else {
    uVar4 = CONCAT31((int3)((uint)uVar10 >> 8),DAT_00534808._1_1_) & 0xffffff38;
    uVar10 = xcText_xGet(0x15d,CONCAT22((short)(uVar4 >> 0x10),(ushort)(byte)((byte)uVar4 >> 3)));
    xSetStrv(0x2b,uVar10);
    xSetStrv(0x2c,&DAT_004f20bc);
    pcVar2 = (char *)&DAT_004f20bc;
  }
  xSetStrv(0x2d,pcVar2);
  xSetStrvf(0x27,&DAT_004f2090,(int)DAT_004f3bf0);
  return;
}

/* 0043e250 | msgNotifyViewopt | decompiled */
void msgNotifyViewopt(void)

{
  int iVar1;
  
  iVar1 = xcDisplay_xGetCurrentView();
  if (iVar1 == 0x73) {
    draw_viewopt(0);
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
    return;
  }
  return;
}

/* 0043e280 | openCustcit | decompiled */
void openCustcit(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  DAT_0052ef80 = param_1;
  DAT_0052ef84 = (undefined4 *)xAllocMem(0x2a);
  if (DAT_0052ef84 != (undefined4 *)0x0) {
    puVar2 = DAT_0052ef84;
    for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = *param_1;
      param_1 = param_1 + 1;
      puVar2 = puVar2 + 1;
    }
    *(undefined2 *)puVar2 = *(undefined2 *)param_1;
    xcDisplay_xOpenDialog
              (8,custcitEvent,custcitLegal,custcitCursor,custcitPrePost,0,0xffffffff,0xffffffff,
               0xffffffff,0);
    draw_custcit(1);
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
  }
  return;
}

/* 0043e300 | custcitEvent | decompiled */
uint custcitEvent(short *param_1)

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
    if (uVar1 == 0x22) {
      uVar1 = xcDisplay_xCloseDialog();
      return uVar1 & 0xffff0000;
    }
    if (uVar1 != 0x23) {
      return uVar1 & 0xffff0000;
    }
    puVar3 = DAT_0052ef84;
    puVar4 = DAT_0052ef80;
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
      *(char *)((int)DAT_0052ef80 + iVar2 + -9) = (char)*(undefined4 *)(param_1 + 4) + '\x01';
      draw_custcit(0);
      uVar1 = xcDisplay_xLegalFn();
      return uVar1 & 0xffff0000;
    }
    break;
  case 0xe:
    xcDisplay_xGetViewObj(*(undefined4 *)(param_1 + 2));
    xcButton_xGetHelp(local_60,local_40);
    uVar1 = openHelp(local_60,local_40,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8));
    return uVar1 & 0xffff0000;
  case 0x11:
    iVar2 = *(int *)(param_1 + 2);
    if ((0x19 < iVar2) && (iVar2 < 0x22)) {
      *(char *)((int)DAT_0052ef80 + iVar2 + -9) = (char)param_1[4];
      draw_custcit(0);
      uVar1 = xcDisplay_xLegalFn();
    }
  }
  return uVar1 & 0xffff0000;
}

/* 0043e480 | custcitLegal | decompiled */
void custcitLegal(void)

{
  short sVar1;
  int iVar2;
  
  sVar1 = 0;
  do {
    iVar2 = (int)sVar1;
    if (((&DAT_0052efa8)[iVar2 * 0x1f8] == '\0') || ((&DAT_0052f08a)[iVar2 * 0xfc] == 3)) {
      xSetButton(iVar2 + 0x1a,2);
      xDisableScrollbar(iVar2 + 0x12);
    }
    else {
      xSetButton(iVar2 + 0x1a,0);
      xEnableScrollbar(iVar2 + 0x12);
    }
    sVar1 = sVar1 + 1;
  } while (sVar1 < 8);
  xSetButton(0x22,0);
  xSetButton(0x23,0);
  xcDisplay_xRefresh();
  return;
}

/* 0043e510 | custcitCursor | decompiled */
void custcitCursor(undefined4 param_1,undefined4 param_2)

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

/* 0043e620 | custcitPrePost | decompiled */
void custcitPrePost(short param_1)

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
  xFreeMem(DAT_0052ef84);
  return;
}

/* 0043e670 | draw_custcit | decompiled */
void draw_custcit(int param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  short sVar6;
  uint uVar7;
  
  sVar6 = 0;
  if (param_1 != 0) {
    do {
      iVar4 = (int)sVar6;
      if (((&DAT_0052efa8)[iVar4 * 0x1f8] == '\0') || ((&DAT_0052f08a)[iVar4 * 0xfc] == 3)) {
        xSetStrvColor(iVar4 + 2,0x17,10,10);
        puVar2 = (undefined4 *)xcText_xGet(3,0);
      }
      else {
        puVar2 = &DAT_0052efac + iVar4 * 0x7e;
      }
      sVar6 = sVar6 + 1;
      xSetStrv(iVar4 + 2,puVar2);
    } while (sVar6 < 8);
  }
  sVar6 = 0;
  do {
    iVar4 = (int)sVar6;
    if (((&DAT_0052efa8)[iVar4 * 0x1f8] == '\0') || ((&DAT_0052f08a)[iVar4 * 0xfc] == 3)) {
      xSetStrv(iVar4 + 10,&DAT_004f20bc);
    }
    else {
      bVar1 = *(byte *)(DAT_0052ef80 + 9 + iVar4);
      if (bVar1 != 1) {
        uVar7 = (uint)bVar1;
      }
      else {
        uVar7 = 1;
      }
      iVar5 = iVar4 + 0x1a;
      uVar3 = xcText_xGet(0x85,bVar1 != 1);
      xSetStrvf(iVar4 + 10,uVar3,uVar7);
      xSetScrollbar(iVar4 + 0x12,*(byte *)(DAT_0052ef80 + -0x11 + iVar5) - 1);
      xSetCheckbox(iVar5,*(undefined1 *)(DAT_0052ef80 + -9 + iVar5));
    }
    sVar6 = sVar6 + 1;
  } while (sVar6 < 8);
  return;
}

/* 0043e790 | msgAdjustGold | decompiled */
void msgAdjustGold(short param_1,short param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = (int)param_1;
  if (((&DAT_0052efa9)[iVar2 * 0x1f8] == '\0') || ((&DAT_0052efa8)[iVar2 * 0x1f8] == '\0')) {
    (&DAT_0052f08c)[iVar2 * 0x7e] = 0;
  }
  else {
    iVar1 = (&DAT_0052f08c)[iVar2 * 0x7e];
    (&DAT_0052f08c)[iVar2 * 0x7e] = param_2 + iVar1;
    if (32000 < param_2 + iVar1) {
      (&DAT_0052f08c)[iVar2 * 0x7e] = 32000;
    }
    if ((int)(&DAT_0052f08c)[iVar2 * 0x7e] < 0) {
      (&DAT_0052f08c)[iVar2 * 0x7e] = 0;
    }
    if (param_1 == DAT_00530160) {
      iVar2 = xcDisplay_xGetCurrentView();
      if (iVar2 == 10) {
        cInfoDisplay_Redraw();
        msgNotifyEOG();
        return;
      }
    }
  }
  msgNotifyEOG();
  return;
}

/* 0043e830 | msgAddMana | decompiled */
void msgAddMana(short param_1,short param_2,short param_3)

{
  int iVar1;
  
  iVar1 = param_1 * 0x1f8;
  *(short *)(&DAT_0052f088 + iVar1) = *(short *)(&DAT_0052f088 + iVar1) + param_2;
  if (param_3 != 0) {
    *(short *)(&DAT_0052f086 + iVar1) = *(short *)(&DAT_0052f086 + iVar1) + param_2;
    (&DAT_0052f19e)[param_1 * 0xfc] = (&DAT_0052f19e)[param_1 * 0xfc] + param_2;
  }
  if (*(short *)(&DAT_0052f086 + iVar1) < *(short *)(&DAT_0052f088 + iVar1)) {
    *(short *)(&DAT_0052f088 + iVar1) = *(short *)(&DAT_0052f086 + iVar1);
  }
  if (*(short *)(&DAT_0052f088 + iVar1) < 0) {
    *(undefined2 *)(&DAT_0052f088 + iVar1) = 0;
  }
  if (param_1 == DAT_00530160) {
    iVar1 = xcDisplay_xGetCurrentView();
    if (iVar1 == 10) {
      cInfoDisplay_Redraw();
    }
  }
  return;
}

/* 0043e8c0 | getHeroPower | decompiled */
uint getHeroPower(short param_1,short param_2,undefined4 *param_3)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  
  iVar2 = (int)param_1;
  uVar1 = (&DAT_005482da)[iVar2 * 0xe];
  if (((uVar1 & 0x4000) != 0) && (((byte)(&DAT_005482d6)[iVar2 * 0xe] & 0x1f) == 0x10)) {
    iVar3 = (int)(short)((uVar1 & 0x3f00) >> 8);
    sVar4 = 0;
    iVar2 = iVar3 * 0xb8;
    do {
      if (*(short *)(&DAT_0054f03e + iVar2 + sVar4 * 0x10) == param_2) {
        if (param_3 != (undefined4 *)0x0) {
          iVar3 = sVar4 * 0x10 + iVar2;
          *param_3 = *(undefined4 *)(&DAT_0054f03e + iVar3);
          param_3[1] = *(undefined4 *)(&DAT_0054f042 + iVar3);
          iVar2 = *(int *)(&DAT_0054f046 + iVar3);
          param_3[2] = iVar2;
          param_3[3] = *(undefined4 *)(&DAT_0054f04a + iVar3);
        }
        return CONCAT31((int3)((uint)iVar2 >> 8),1);
      }
      sVar4 = sVar4 + 1;
    } while (sVar4 < 10);
    return ((uint)(iVar3 * 0x17) >> 5) << 8;
  }
  return CONCAT22((short)((uint)(iVar2 * 7) >> 0x10),uVar1) & 0xffffff00;
}

/* 0043e960 | goldString | decompiled */
undefined * goldString(undefined4 param_1)

{
  sprintf(&DAT_0055c870,s__s_ld_s_004f3c60,&DAT_00558bd7,param_1,&DAT_00558bdd);
  return &DAT_0055c870;
}

/* 0043e990 | recalcIncome | decompiled */
void recalcIncome(void)

{
  byte *pbVar1;
  byte bVar2;
  bool bVar3;
  char cVar4;
  ushort uVar5;
  int iVar6;
  int iVar7;
  short sVar8;
  short sVar9;
  uint unaff_ESI;
  uint uVar10;
  undefined2 uVar12;
  undefined4 uVar11;
  short sVar13;
  uint unaff_EDI;
  short local_20;
  short local_1e;
  short asStack_10 [8];
  
  sVar8 = 0;
  do {
    sVar9 = sVar8 + 1;
    (&DAT_0055c860)[sVar8] = 0;
    asStack_10[sVar8] = 0;
    sVar8 = sVar9;
  } while (sVar9 < 8);
  uVar10 = unaff_ESI & 0xffff0000;
  if (0 < DAT_005302a2) {
    do {
      sVar8 = (short)uVar10;
      bVar2 = (&DAT_00530349)[sVar8 * 0xde];
      unaff_EDI = sVar8 * 0xde;
      if ((bVar2 < 8) && ((&DAT_00530348)[unaff_EDI] != '\0')) {
        (&DAT_0055c860)[bVar2] = (&DAT_0055c860)[bVar2] + (ushort)(byte)(&DAT_0053034b)[unaff_EDI];
        asStack_10[bVar2] = asStack_10[bVar2] + 1;
      }
      uVar10 = CONCAT22((short)(uVar10 >> 0x10),sVar8 + 1);
    } while ((short)(sVar8 + 1) < DAT_005302a2);
  }
  uVar12 = (undefined2)(uVar10 >> 0x10);
  local_20 = 0;
  if (0 < DAT_00554fea) {
    do {
      iVar6 = (int)local_20;
      sVar9 = 0;
      sVar8 = 0;
      bVar3 = false;
      uVar12 = (undefined2)((uint)(iVar6 * 0xd8) >> 0x10);
      if (((&DAT_0055509c)[iVar6 * 0xd8] & 3) == 1) {
        unaff_EDI = unaff_EDI & 0xffff0000;
        bVar3 = false;
        do {
          iVar7 = (int)(short)unaff_EDI;
          if ((&DAT_005550a4)[iVar6 * 0x6c + iVar7 * 8] == 0xb) {
            sVar8 = sVar8 + (&DAT_005550a6)[iVar6 * 0x6c + iVar7 * 8];
            bVar3 = true;
          }
          else if ((&DAT_005550a4)[iVar6 * 0x6c + iVar7 * 8] == 10) {
            sVar9 = sVar9 + (&DAT_005550a6)[iVar6 * 0x6c + iVar7 * 8];
            bVar3 = true;
          }
          sVar13 = (short)unaff_EDI + 1;
          unaff_EDI = CONCAT22((short)(unaff_EDI >> 0x10),sVar13);
        } while (sVar13 < 2);
      }
      uVar10 = unaff_EDI >> 0x10;
      unaff_EDI = unaff_EDI & 0xffff0000;
      if ((bVar3) && (unaff_EDI = CONCAT22((short)uVar10,1), 1 < DAT_005482c8)) {
        do {
          sVar13 = (short)unaff_EDI;
          if ((((&DAT_005482da)[sVar13 * 0xe] & 0x4000) != 0) &&
             ((((byte)(&DAT_005482d6)[sVar13 * 0xe] & 0x1f) == 0x10 &&
              ((int)(short)(&DAT_0055509a)[iVar6 * 0x6c] ==
               (uint)(((&DAT_005482da)[sVar13 * 0xe] & 0x3f00) >> 8))))) break;
          unaff_EDI = CONCAT22((short)(unaff_EDI >> 0x10),sVar13 + 1);
        } while ((short)(sVar13 + 1) < DAT_005482c8);
        sVar13 = (short)unaff_EDI;
        if (sVar13 < DAT_005482c8) {
          uVar12 = (undefined2)((uint)(sVar13 * 7) >> 0x10);
          if (((&DAT_005482d6)[sVar13 * 0xe] & 0x1e0) < 0x100) {
            uVar5 = ((&DAT_005482d6)[sVar13 * 0xe] & 0x1e0) >> 5;
            (&DAT_0055c860)[uVar5] = (&DAT_0055c860)[uVar5] + asStack_10[uVar5] * sVar8 + sVar9;
          }
        }
      }
      local_20 = local_20 + 1;
    } while (local_20 < DAT_00554fea);
  }
  uVar10 = unaff_EDI & 0xffff0000;
  if (0 < DAT_0055312c) {
    do {
      iVar7 = (int)(short)uVar10;
      iVar6 = iVar7 * 0x96;
      if ((&DAT_005531c3)[iVar7 * 0x96] == '\0') {
        if (*(short *)(&DAT_00554e94 + (uint)(byte)(&DAT_005531c2)[iVar6] * 0x2e) == 10) {
          sVar8 = getSiteCity(uVar10);
          if ((-1 < sVar8) && ((byte)(&DAT_00530349)[sVar8 * 0xde] < 8)) {
            pbVar1 = &DAT_005531c2 + iVar6;
            iVar6 = 0;
            (&DAT_0055c860)[(byte)(&DAT_00530349)[sVar8 * 0xde]] =
                 (&DAT_0055c860)[(byte)(&DAT_00530349)[sVar8 * 0xde]] +
                 *(short *)(&DAT_00554e96 + (uint)*pbVar1 * 0x2e);
          }
        }
        else {
          if (*(short *)(&DAT_00554e94 + (uint)(byte)(&DAT_005531c2)[iVar6] * 0x2e) != 0xb)
          goto LAB_0043ec68;
          sVar8 = getSiteCity(uVar10);
          if ((-1 < sVar8) && ((byte)(&DAT_00530349)[sVar8 * 0xde] < 8)) {
            pbVar1 = &DAT_005531c2 + iVar6;
            iVar6 = 0;
            (&DAT_0055c860)[(byte)(&DAT_00530349)[sVar8 * 0xde]] =
                 (&DAT_0055c860)[(byte)(&DAT_00530349)[sVar8 * 0xde]] +
                 *(short *)(&DAT_00554e96 + (uint)*pbVar1 * 0x2e);
          }
        }
      }
      else {
LAB_0043ec68:
        if (((((&DAT_005531c3)[iVar7 * 0x96] == '\0') &&
             (*(short *)(&DAT_00554e94 + (uint)(byte)(&DAT_005531c2)[iVar6] * 0x2e) == 0x13)) &&
            (sVar8 = getNearestCityAt((&DAT_0055312e)[iVar7 * 0x4b],(&DAT_00553130)[iVar7 * 0x4b],9,
                                      0), -1 < sVar8)) && ((byte)(&DAT_00530349)[sVar8 * 0xde] < 8))
        {
          (&DAT_0055c860)[(byte)(&DAT_00530349)[sVar8 * 0xde]] =
               (&DAT_0055c860)[(byte)(&DAT_00530349)[sVar8 * 0xde]] + 2;
        }
      }
      uVar12 = (undefined2)((uint)iVar6 >> 0x10);
      sVar8 = (short)uVar10 + 1;
      uVar10 = CONCAT22((short)(uVar10 >> 0x10),sVar8);
    } while (sVar8 < DAT_0055312c);
  }
  uVar11 = CONCAT22(uVar12,1);
  if (1 < DAT_005482c8) {
    do {
      iVar6 = (int)(short)uVar11;
      if (((((&DAT_005482da)[iVar6 * 0xe] & 0x4000) != 0) &&
          (((byte)(&DAT_005482d6)[iVar6 * 0xe] & 0x1f) == 0x10)) &&
         (((&DAT_005482d6)[iVar6 * 0xe] & 0x1e0) < 0x100)) {
        cVar4 = getHeroPower(uVar11,0xb,&local_20);
        if (cVar4 != '\0') {
          uVar5 = ((&DAT_005482d6)[iVar6 * 0xe] & 0x1e0) >> 5;
          (&DAT_0055c860)[uVar5] = (&DAT_0055c860)[uVar5] + asStack_10[uVar5] * local_1e;
        }
        cVar4 = getHeroPower(uVar11,10,&local_20);
        if (cVar4 != '\0') {
          (&DAT_0055c860)[((&DAT_005482d6)[iVar6 * 0xe] & 0x1e0) >> 5] =
               (&DAT_0055c860)[((&DAT_005482d6)[iVar6 * 0xe] & 0x1e0) >> 5] + local_1e;
        }
      }
      sVar8 = (short)uVar11 + 1;
      uVar11 = CONCAT22((short)((uint)uVar11 >> 0x10),sVar8);
    } while (sVar8 < DAT_005482c8);
  }
  sVar8 = 0;
  do {
    iVar6 = (int)sVar8;
    if (((&DAT_0052f068)[iVar6 * 0x7e] & 0x10000) == 0) {
      if (((&DAT_0052f068)[iVar6 * 0x7e] & 0x20000) != 0) {
        sVar9 = asStack_10[iVar6] * 0xf;
        goto LAB_0043edde;
      }
    }
    else {
      sVar9 = asStack_10[iVar6] * 5;
LAB_0043edde:
      (&DAT_0055c860)[iVar6] = (&DAT_0055c860)[iVar6] + sVar9;
    }
    sVar8 = sVar8 + 1;
    if (7 < sVar8) {
      return;
    }
  } while( true );
}

/* 0043ee00 | recalcMana | decompiled */
void recalcMana(void)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  short sVar6;
  
  sVar6 = 0;
  do {
    sVar4 = sVar6 + 1;
    (&DAT_0055d170)[sVar6] = 0;
    (&DAT_0052ef88)[sVar6] = 0;
    sVar6 = sVar4;
  } while (sVar4 < 8);
  sVar6 = 0;
  if (0 < DAT_005302a2) {
    do {
      bVar1 = (&DAT_00530349)[sVar6 * 0xde];
      iVar5 = sVar6 * 0xde;
      if ((((bVar1 < 8) && ((&DAT_00530348)[iVar5] != '\0')) && ((&DAT_0053034c)[iVar5] != 0)) &&
         ((&DAT_0053034d)[iVar5] != '\0')) {
        if ((0 < *(short *)(&DAT_0052f084 + (uint)bVar1 * 0x1f8)) &&
           (iVar3 = (uint)(byte)(&DAT_0053034c)[iVar5] -
                    (int)*(short *)(&DAT_0052f084 + (uint)bVar1 * 0x1f8),
           uVar2 = (ushort)(iVar3 >> 0x1f), (short)(((ushort)iVar3 ^ uVar2) - uVar2) < 2)) {
          (&DAT_0055d170)[bVar1] = (&DAT_0055d170)[bVar1] + (ushort)(byte)(&DAT_0053034d)[iVar5];
        }
      }
      sVar6 = sVar6 + 1;
    } while (sVar6 < DAT_005302a2);
  }
  sVar6 = 0;
  do {
    iVar5 = (int)sVar6;
    sVar6 = sVar6 + 1;
    (&DAT_0055d170)[iVar5] = (&DAT_0055d170)[iVar5] + (&DAT_0052f19e)[iVar5 * 0xfc];
  } while (sVar6 < 8);
  sVar6 = 0;
  do {
    iVar5 = sVar6 * 0x56;
    if (*(char *)((int)&DAT_005574a8 + iVar5) != '\0') {
      iVar3 = (int)*(short *)((int)&DAT_005574a8 + iVar5 + 2);
      if (((&DAT_005482da)[iVar3 * 0xe] & 0x4000) == 0) {
        *(undefined1 *)((int)&DAT_005574a8 + iVar5) = 0;
      }
      else {
        (&DAT_0052ef88)[(short)(((&DAT_005482d6)[iVar3 * 0xe] & 0x1e0) >> 5)] =
             (&DAT_0052ef88)[(short)(((&DAT_005482d6)[iVar3 * 0xe] & 0x1e0) >> 5)] +
             *(short *)(&DAT_005574ac + iVar5);
      }
    }
    sVar6 = sVar6 + 1;
  } while (sVar6 < 0x28);
  return;
}

/* 0043ef60 | recalcUpkeep | decompiled */
void recalcUpkeep(void)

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
    (&DAT_0055c850)[iVar5] = 0;
    sVar6 = DAT_005482c8;
  } while (sVar2 < 8);
  while (sVar6 != 0) {
    sVar6 = sVar6 + -1;
    iVar4 = (int)sVar6;
    iVar5 = iVar4 * 0x1c;
    if (((((*(byte *)((int)&DAT_005482da + iVar5 + 1) & 0x40) != 0) &&
         (((&DAT_005482d6)[iVar4 * 0xe] & 0x1e0) < 0x100)) &&
        (-1 < *(short *)(&DAT_005482ca + iVar5))) && (-1 < *(short *)(&DAT_005482cc + iVar5))) {
      uVar3 = ((&DAT_005482d8)[iVar4 * 0xe] & 0xf0) >> 4;
      if ((((&DAT_005482dc)[iVar5] & 8) != 0) && (uVar3 < 5)) {
        uVar3 = 4;
      }
      iVar1 = *(short *)(&DAT_005482ca + iVar5) * 10 +
              (*(short *)(&DAT_005482cc + iVar5) * 10 << (DAT_004fc27e & 0x1f));
      if (((((byte)((ushort)*(undefined2 *)(&DAT_004fc2d0 + iVar1 + 2) >> 8) & 7) == 3) &&
          (((&DAT_004fc2d0)[iVar1 + 9] & 3) != 0)) &&
         ((uVar3 != 0 && ((((&DAT_005482d5)[iVar5] & 1) == 0 && (uVar3 = uVar3 / 3, uVar3 < 2))))))
      {
        uVar3 = 1;
      }
      (&DAT_0055c850)[((&DAT_005482d6)[iVar4 * 0xe] & 0x1e0) >> 5] =
           (&DAT_0055c850)[((&DAT_005482d6)[iVar4 * 0xe] & 0x1e0) >> 5] + uVar3;
    }
  }
  return;
}

/* 0043f080 | recalcNumCities | decompiled */
void recalcNumCities(void)

{
  short sVar1;
  int iVar2;
  
  sVar1 = 0;
  do {
    iVar2 = (int)sVar1;
    sVar1 = sVar1 + 1;
    (&DAT_0052ef98)[iVar2] = 0;
  } while (sVar1 < 8);
  sVar1 = 0;
  if (0 < DAT_005302a2) {
    do {
      if (((byte)(&DAT_00530349)[sVar1 * 0xde] < 8) && ((&DAT_00530348)[sVar1 * 0xde] != '\0')) {
        (&DAT_0052ef98)[(byte)(&DAT_00530349)[sVar1 * 0xde]] =
             (&DAT_0052ef98)[(byte)(&DAT_00530349)[sVar1 * 0xde]] + 1;
      }
      sVar1 = sVar1 + 1;
    } while (sVar1 < DAT_005302a2);
  }
  return;
}

/* 0043f0f0 | recalcWinning | decompiled */
void recalcWinning(void)

{
  int iVar1;
  short sVar2;
  uint uVar3;
  short sVar4;
  short local_2;
  
  recalcNumCities();
  local_2 = 0;
  do {
    uVar3 = (uint)local_2;
    if (((&DAT_0052efa8)[uVar3 * 0x1f8] == '\0') || ((&DAT_0052efa9)[uVar3 * 0x1f8] == '\0')) {
      (&DAT_0055c840)[uVar3] = 0;
    }
    else {
      iVar1 = (&DAT_0052f08c)[uVar3 * 0x7e];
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
      if (1 < DAT_005482c8) {
        do {
          if (((((byte)(&DAT_005482d6)[sVar2 * 0xe] & 0x1f) == 0x10) &&
              ((*(byte *)((int)&DAT_005482da + sVar2 * 0x1c + 1) & 0x40) != 0)) &&
             (((&DAT_005482d6)[sVar2 * 0xe] & 0x1e0) >> 5 == uVar3)) {
            sVar4 = sVar4 + 1;
          }
          sVar2 = sVar2 + 1;
        } while (sVar2 < DAT_005482c8);
      }
      sVar2 = (short)(iVar1 / 100) + sVar4 + (&DAT_0052ef98)[uVar3];
      (&DAT_0055c840)[uVar3] = sVar2;
      if (99 < sVar2) {
        sVar2 = 100;
      }
      if (sVar2 < 1) {
        sVar2 = 0;
      }
      (&DAT_0055c840)[uVar3] = sVar2;
    }
    local_2 = local_2 + 1;
  } while (local_2 < 8);
  return;
}

/* 0043f220 | recalcSpellFlags | decompiled */
void recalcSpellFlags(void)

{
  short sVar1;
  int iVar2;
  
  sVar1 = 1;
  if (1 < DAT_005482c8) {
    do {
      iVar2 = (int)sVar1;
      sVar1 = sVar1 + 1;
      (&DAT_005482da)[iVar2 * 0xe] = (&DAT_005482da)[iVar2 * 0xe] & 0x7fff;
    } while (sVar1 < DAT_005482c8);
  }
  sVar1 = 0;
  do {
    if (*(char *)((int)&DAT_005574a8 + sVar1 * 0x56) != '\0') {
      (&DAT_005482da)[*(short *)((int)&DAT_005574a8 + sVar1 * 0x56 + 2) * 0xe] =
           (&DAT_005482da)[*(short *)((int)&DAT_005574a8 + sVar1 * 0x56 + 2) * 0xe] | 0x8000;
    }
    sVar1 = sVar1 + 1;
  } while (sVar1 < 0x28);
  return;
}

/* 0043f2a0 | getScenarioName | decompiled */
void getScenarioName(char *param_1)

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
  puStack_c = &LAB_0043f370;
  *unaff_FS_OFFSET = &local_10;
  xcFile_ctor_void();
  local_8 = 0;
  *param_1 = '\0';
  sprintf(local_220,s_SCENARIO__s_SCENARIO_DAT_004f3c68,&DAT_004f4408);
  iVar2 = xcFile_xOpen_char_Ptr_short_long(local_220,1,0);
  if (iVar2 != 0) {
    xcFile_xRead(local_398,0x178);
    xcFile_xClose();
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
  compiler_unwind_getScenarioName_xcFile_dtor_state0();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 0043f37a | compiler_unwind_getScenarioName_xcFile_dtor_state0 | decompiled */
void compiler_unwind_getScenarioName_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 0043f390 | getRuinAt | decompiled */
short getRuinAt(short param_1,short param_2)

{
  short sVar1;
  
  sVar1 = 0;
  if (0 < DAT_00550cea) {
    do {
      if (((&DAT_00550cec)[sVar1 * 0x5c] == param_1) && ((&DAT_00550cee)[sVar1 * 0x5c] == param_2))
      {
        return sVar1;
      }
      sVar1 = sVar1 + 1;
    } while (sVar1 < DAT_00550cea);
  }
  return -1;
}

/* 0043f3e0 | getSiteAt | decompiled */
short getSiteAt(short param_1,short param_2)

{
  short sVar1;
  
  sVar1 = 0;
  if (0 < DAT_0055312c) {
    do {
      if (((&DAT_0055312e)[sVar1 * 0x4b] == param_1) && ((&DAT_00553130)[sVar1 * 0x4b] == param_2))
      {
        return sVar1;
      }
      sVar1 = sVar1 + 1;
    } while (sVar1 < DAT_0055312c);
  }
  return -1;
}

/* 0043f430 | getCityIndex | decompiled */
short getCityIndex(char *param_1)

{
  int iVar1;
  short sVar2;
  
  sVar2 = 0;
  if (0 < DAT_005302a2) {
    do {
      iVar1 = _stricmp(param_1,&DAT_005302a8 + sVar2 * 0xde);
      if (iVar1 == 0) {
        return sVar2;
      }
      sVar2 = sVar2 + 1;
    } while (sVar2 < DAT_005302a2);
  }
  return -1;
}

/* 0043f490 | getCityAt | decompiled */
short getCityAt(short param_1,short param_2)

{
  short sVar1;
  
  sVar1 = 0;
  if (0 < DAT_005302a2) {
    do {
      if (((&DAT_005302a4)[sVar1 * 0x6f] == param_1) ||
         ((int)(short)(&DAT_005302a4)[sVar1 * 0x6f] - (int)param_1 == -1)) {
        if ((&DAT_005302a6)[sVar1 * 0x6f] == param_2) {
          return sVar1;
        }
        if ((int)(short)(&DAT_005302a6)[sVar1 * 0x6f] - (int)param_2 == -1) {
          return sVar1;
        }
      }
      sVar1 = sVar1 + 1;
    } while (sVar1 < DAT_005302a2);
  }
  return -1;
}

/* 0043f510 | getNearestCityAt | decompiled */
undefined4 getNearestCityAt(short param_1,short param_2,short param_3,int param_4)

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
  if (0 < DAT_005302a2) {
    do {
      iVar1 = (int)sVar5;
      if ((((DAT_00534804._2_1_ & 0x10) == 0) || (param_4 == 0)) ||
         (uVar6 = (uint)(byte)(&DAT_004fc2d4)
                              [((short)(&DAT_005302a6)[iVar1 * 0x6f] * 10 << (DAT_004fc27e & 0x1f))
                               + (short)(&DAT_005302a4)[iVar1 * 0x6f] * 10],
         ((int)(short)(1 << ((byte)DAT_00558f98 & 0x1f)) & uVar6) != 0)) {
        uVar6 = (int)(short)(&DAT_005302a6)[iVar1 * 0x6f] - (int)param_2;
        uVar4 = (int)uVar6 >> 0x1f;
        uVar4 = (uVar6 ^ uVar4) - uVar4;
        uVar2 = (int)(short)(&DAT_005302a4)[iVar1 * 0x6f] - (int)param_1;
        uVar6 = (int)uVar2 >> 0x1f;
        uVar6 = (uVar2 ^ uVar6) - uVar6;
        if ((int)uVar4 <= (int)uVar6) {
          uVar4 = uVar6;
        }
        if (((short)uVar4 < local_8) &&
           ((param_3 == 9 ||
            (uVar6 = CONCAT31((int3)(uVar6 >> 8),(char)param_3),
            (&DAT_00530349)[iVar1 * 0xde] == (char)param_3)))) {
          local_8 = (short)uVar4;
          local_6 = sVar5;
        }
      }
      uVar3 = (undefined2)(uVar6 >> 0x10);
      sVar5 = sVar5 + 1;
    } while (sVar5 < DAT_005302a2);
  }
  return CONCAT22(uVar3,local_6);
}

/* 0043f610 | getNearestRuinAt | decompiled */
undefined4 getNearestRuinAt(short param_1,short param_2,int param_3)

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
  sVar1 = 1 << ((byte)DAT_00558f98 & 0x1f);
  local_6 = -1;
  local_8 = 1000;
  if (0 < DAT_00550cea) {
    do {
      iVar2 = (int)sVar6;
      if (((((DAT_00534804._2_1_ & 0x10) == 0) || (param_3 == 0)) ||
          (uVar7 = (uint)(byte)(&DAT_004fc2d4)
                               [((short)(&DAT_00550cee)[iVar2 * 0x5c] * 10 << (DAT_004fc27e & 0x1f))
                                + (short)(&DAT_00550cec)[iVar2 * 0x5c] * 10],
          ((int)sVar1 & uVar7) != 0)) &&
         ((((DAT_0053480b & 0x10) == 0 || (param_3 == 0)) ||
          (uVar7 = (uint)(byte)(&DAT_00550d87)[iVar2 * 0xb8], ((int)sVar1 & uVar7) != 0)))) {
        uVar7 = (int)(short)(&DAT_00550cee)[iVar2 * 0x5c] - (int)param_2;
        uVar5 = (int)uVar7 >> 0x1f;
        uVar5 = (uVar7 ^ uVar5) - uVar5;
        uVar3 = (int)(short)(&DAT_00550cec)[iVar2 * 0x5c] - (int)param_1;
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
    } while (sVar6 < DAT_00550cea);
  }
  return CONCAT22(uVar4,local_6);
}

/* 0043f720 | getNearestSiteAt | decompiled */
undefined4 getNearestSiteAt(short param_1,short param_2,int param_3)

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
  if (0 < DAT_0055312c) {
    do {
      if ((((DAT_00534804._2_1_ & 0x10) == 0) || (param_3 == 0)) ||
         (uVar4 = (uint)(byte)(&DAT_004fc2d4)
                              [((short)(&DAT_00553130)[sVar5 * 0x4b] * 10 << (DAT_004fc27e & 0x1f))
                               + (short)(&DAT_0055312e)[sVar5 * 0x4b] * 10],
         ((int)(short)(1 << ((byte)DAT_00558f98 & 0x1f)) & uVar4) != 0)) {
        uVar4 = (int)(short)(&DAT_00553130)[sVar5 * 0x4b] - (int)param_2;
        uVar3 = (int)uVar4 >> 0x1f;
        uVar3 = (uVar4 ^ uVar3) - uVar3;
        uVar1 = (int)(short)(&DAT_0055312e)[sVar5 * 0x4b] - (int)param_1;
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
    } while (sVar5 < DAT_0055312c);
  }
  return CONCAT22(uVar2,local_6);
}

/* 0043f810 | getSiteCity | decompiled */
undefined4 getSiteCity(short param_1)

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
  
  sVar1 = (&DAT_00553130)[param_1 * 0x4b];
  sVar7 = 0;
  local_10 = 1000;
  local_e = 1000;
  local_c = -1;
  sStack_a = -1;
  if (0 < DAT_005302a2) {
    do {
      iVar5 = (int)sVar7;
      if ((&DAT_00530348)[iVar5 * 0xde] != '\0') {
        uVar9 = (int)(short)(&DAT_005302a6)[iVar5 * 0x6f] - (int)sVar1;
        uVar6 = (int)uVar9 >> 0x1f;
        iVar2 = (uVar9 ^ uVar6) - uVar6;
        uVar6 = (int)(short)(&DAT_005302a4)[iVar5 * 0x6f] -
                (int)(short)(&DAT_0055312e)[param_1 * 0x4b];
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
               (&DAT_004fc2d2 +
               (short)(&DAT_005302a4)[iVar5 * 0x6f] * 10 +
               ((short)(&DAT_005302a6)[iVar5 * 0x6f] * 10 << (DAT_004fc27e & 0x1f))) & 0xff) ==
             (*(ushort *)
               (&DAT_004fc2d2 +
               (short)(&DAT_0055312e)[param_1 * 0x4b] * 10 + (sVar1 * 10 << (DAT_004fc27e & 0x1f)))
             & 0xff)) && (sVar8 < local_e)) {
          local_e = sVar8;
          sStack_a = sVar7;
        }
      }
      sVar7 = sVar7 + 1;
    } while (sVar7 < DAT_005302a2);
  }
  uVar4 = CONCAT22(sVar1,sStack_a);
  if (sStack_a < 0) {
    uVar4 = CONCAT22(sStack_a,local_c);
  }
  return uVar4;
}

/* 0043f950 | getArea | decompiled */
void getArea(short param_1,char *param_2)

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
  puStack_c = &LAB_0043fa40;
  *unaff_FS_OFFSET = &local_10;
  xcFile_ctor_void();
  local_8 = 0;
  iVar2 = xcFile_xOpen_char_Ptr_short_long(s_AREA_DAT_004f38f8,1,1);
  if (iVar2 == 0) {
    iVar2 = xcFile_xOpen_char_Ptr_short_long(s_AREA_DAT_004f38f8,1,0);
    if (iVar2 == 0) {
      param_2[0x20] = '\n';
      param_2[0x21] = '\0';
      pcVar3 = (char *)xcText_xGet(10,0);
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
      goto LAB_0043f9eb;
    }
  }
  xcFile_xSeek(param_1 * 0x22,0);
  xcFile_xRead(param_2,0x22);
  xcFile_xClose();
LAB_0043f9eb:
  local_8 = 0xffffffff;
  compiler_unwind_getArea_xcFile_dtor_state0();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 0043fa4a | compiler_unwind_getArea_xcFile_dtor_state0 | decompiled */
void compiler_unwind_getArea_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 0043fa60 | countArmy | decompiled */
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
  if (((-1 < param_1) && (-1 < param_2)) && (sVar2 = 1, 1 < DAT_005482c8)) {
    do {
      iVar3 = sVar2 * 0x1c;
      if ((((*(byte *)((int)&DAT_005482da + iVar3 + 1) & 0x40) != 0) &&
          (*(short *)(&DAT_005482ca + iVar3) == param_1)) &&
         (*(short *)(&DAT_005482cc + iVar3) == param_2)) {
        if (param_3 != 0) {
          *(short *)(param_3 + sVar1 * 2) = sVar2;
        }
        sVar1 = sVar1 + 1;
      }
      sVar2 = sVar2 + 1;
    } while (sVar2 < DAT_005482c8);
    return sVar1;
  }
  return 0;
}

/* 0043faf0 | getArmyTypeIndex | decompiled */
short getArmyTypeIndex(short param_1,char *param_2)

{
  int iVar1;
  short sVar2;
  
  sVar2 = 0;
  do {
    iVar1 = _stricmp(param_2,&DAT_00534918 + ((int)sVar2 + param_1 * 0x10) * 0xfc);
    if (iVar1 == 0) {
      return sVar2;
    }
    sVar2 = sVar2 + 1;
  } while (sVar2 < 0x10);
  return -1;
}

/* 0043fb40 | recalcMap | decompiled */
void recalcMap(void)

{
  int iVar1;
  ushort *puVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  short sVar6;
  short sVar7;
  
  sVar7 = 0;
  if (0 < DAT_004fc27a) {
    do {
      sVar6 = 0;
      if (0 < DAT_004fc278) {
        do {
          iVar4 = (int)sVar6;
          sVar6 = sVar6 + 1;
          puVar2 = (ushort *)(&DAT_004fc2d0 + iVar4 * 10 + (sVar7 * 10 << (DAT_004fc27e & 0x1f)));
          uVar3 = *puVar2;
          *puVar2 = uVar3 & 0xe3ff | 0x2000;
          *puVar2 = uVar3 & 0x63ff | 0x2000;
        } while (sVar6 < DAT_004fc278);
      }
      sVar7 = sVar7 + 1;
    } while (sVar7 < DAT_004fc27a);
  }
  sVar7 = 0;
  if (0 < DAT_005302a2) {
    do {
      iVar5 = (int)sVar7;
      iVar4 = iVar5 * 0xde;
      if ((&DAT_00530348)[iVar4] != '\0') {
        sVar6 = (&DAT_005302a6)[iVar5 * 0x6f];
        iVar1 = sVar6 * 10;
        iVar5 = (short)(&DAT_005302a4)[iVar5 * 0x6f] * 10;
        puVar2 = (ushort *)(&DAT_004fc2d0 + iVar5 + (iVar1 << (DAT_004fc27e & 0x1f)));
        *puVar2 = ((ushort)(byte)(&DAT_00530349)[iVar4] << 10 ^ *puVar2) & 0x3c00 ^ *puVar2;
        uVar3 = *(ushort *)(&DAT_004fc2da + iVar5 + (iVar1 << (DAT_004fc27e & 0x1f)));
        *(ushort *)(&DAT_004fc2da + iVar5 + (iVar1 << (DAT_004fc27e & 0x1f))) =
             ((ushort)(byte)(&DAT_00530349)[iVar4] << 10 ^ uVar3) & 0x3c00 ^ uVar3;
        iVar1 = (sVar6 * 5 + 5) * 2;
        uVar3 = *(ushort *)(&DAT_004fc2d0 + iVar5 + (iVar1 << (DAT_004fc27e & 0x1f)));
        *(ushort *)(&DAT_004fc2d0 + iVar5 + (iVar1 << (DAT_004fc27e & 0x1f))) =
             ((ushort)(byte)(&DAT_00530349)[iVar4] << 10 ^ uVar3) & 0x3c00 ^ uVar3;
        uVar3 = *(ushort *)(&DAT_004fc2da + iVar5 + (iVar1 << (DAT_004fc27e & 0x1f)));
        *(ushort *)(&DAT_004fc2da + iVar5 + (iVar1 << (DAT_004fc27e & 0x1f))) =
             ((ushort)(byte)(&DAT_00530349)[iVar4] << 10 ^ uVar3) & 0x3c00 ^ uVar3;
      }
      sVar7 = sVar7 + 1;
    } while (sVar7 < DAT_005302a2);
  }
  sVar7 = 1;
  if (1 < DAT_005482c8) {
    do {
      iVar4 = (int)sVar7;
      if (((((&DAT_005482da)[iVar4 * 0xe] & 0x4000) != 0) &&
          (-1 < *(short *)(&DAT_005482ca + iVar4 * 0x1c))) &&
         (-1 < *(short *)(&DAT_005482cc + iVar4 * 0x1c))) {
        puVar2 = (ushort *)
                 (&DAT_004fc2d0 +
                 *(short *)(&DAT_005482ca + iVar4 * 0x1c) * 10 +
                 (*(short *)(&DAT_005482cc + iVar4 * 0x1c) * 10 << (DAT_004fc27e & 0x1f)));
        uVar3 = ((&DAT_005482d6)[iVar4 * 0xe] << 5 ^ *puVar2) & 0x3c00 ^ *puVar2;
        *puVar2 = uVar3;
        *puVar2 = uVar3 | 0x8000;
      }
      sVar7 = sVar7 + 1;
    } while (sVar7 < DAT_005482c8);
  }
  sVar7 = 0;
  if (0 < DAT_00550cea) {
    do {
      iVar5 = (int)sVar7;
      sVar7 = sVar7 + 1;
      iVar4 = (short)(&DAT_00550cec)[iVar5 * 0x5c] * 10 +
              ((short)(&DAT_00550cee)[iVar5 * 0x5c] * 10 << (DAT_004fc27e & 0x1f));
      *(ushort *)(&DAT_004fc2d0 + iVar4 + 8) =
           (ushort)(byte)(&DAT_00550d87)[iVar5 * 0xb8] |
           *(ushort *)(&DAT_004fc2d0 + iVar4 + 8) & 0xff00;
    } while (sVar7 < DAT_00550cea);
  }
  return;
}

/* 0043fdd0 | GetDispPri | decompiled */
undefined2 * GetDispPri(short param_1)

{
  return &DAT_0052f172 + param_1 * 0xfc;
}

/* 0043fdf0 | recalcFog | decompiled */
void recalcFog(ushort param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  short sVar4;
  short sVar5;
  
  if ((DAT_00534804._2_1_ & 0x20) != 0) {
    if ((short)param_1 < 0) {
      param_1 = DAT_00530160;
    }
    sVar5 = 0;
    if (0 < DAT_004fc27a) {
      do {
        sVar4 = 0;
        if (0 < DAT_004fc278) {
          do {
            iVar3 = (int)sVar4;
            sVar4 = sVar4 + 1;
            (&DAT_004fc2d3)[iVar3 * 10 + (sVar5 * 10 << (DAT_004fc27e & 0x1f))] =
                 (&DAT_004fc2d3)[iVar3 * 10 + (sVar5 * 10 << (DAT_004fc27e & 0x1f))] | 0x20;
          } while (sVar4 < DAT_004fc278);
        }
        sVar5 = sVar5 + 1;
      } while (sVar5 < DAT_004fc27a);
    }
    sVar5 = 0;
    if (0 < DAT_005302a2) {
      do {
        iVar1 = (int)sVar5;
        iVar3 = iVar1 * 0xde;
        if (((&DAT_00530348)[iVar1 * 0xde] != 0) && ((byte)(&DAT_00530349)[iVar3] == param_1)) {
          clearFog(CONCAT22((short)param_1 >> 0xf,(&DAT_005302a4)[iVar1 * 0x6f]),
                   (&DAT_005302a6)[iVar1 * 0x6f],
                   CONCAT22((short)((uint)(iVar1 * 0x25) >> 0x10),
                            (byte)(&DAT_00530348)[iVar1 * 0xde] + 2));
          clearFog((&DAT_005302a4)[iVar1 * 0x6f] + 1,
                   CONCAT22(extraout_var,(&DAT_005302a6)[iVar1 * 0x6f]),
                   (byte)(&DAT_00530348)[iVar3] + 2);
          clearFog(CONCAT22(extraout_var_00,(&DAT_005302a4)[iVar1 * 0x6f]),
                   (&DAT_005302a6)[iVar1 * 0x6f] + 1,(byte)(&DAT_00530348)[iVar3] + 2);
          clearFog((&DAT_005302a4)[iVar1 * 0x6f] + 1,(&DAT_005302a6)[iVar1 * 0x6f] + 1,
                   (byte)(&DAT_00530348)[iVar3] + 2);
        }
        sVar5 = sVar5 + 1;
      } while (sVar5 < DAT_005302a2);
    }
    sVar5 = 0;
    if (0 < DAT_005482c8) {
      do {
        iVar1 = (int)sVar5;
        iVar3 = iVar1 * 0x1c;
        if (((((*(byte *)((int)&DAT_005482da + iVar3 + 1) & 0x40) != 0) &&
             (-1 < *(short *)(&DAT_005482ca + iVar3))) && (-1 < *(short *)(&DAT_005482cc + iVar3)))
           && ((uint)(((&DAT_005482d6)[iVar1 * 0xe] & 0x1e0) >> 5) == (int)(short)param_1)) {
          uVar2 = CONCAT22((short)param_1 >> 0xf,(&DAT_005482d8)[iVar1 * 0xe]) & 0xffff000e;
          clearFog(*(short *)(&DAT_005482ca + iVar3),
                   CONCAT22(sVar5 >> 0xf,*(short *)(&DAT_005482cc + iVar3)),
                   CONCAT22((short)(uVar2 >> 0x10),(ushort)uVar2 >> 1));
        }
        sVar5 = sVar5 + 1;
      } while (sVar5 < DAT_005482c8);
    }
  }
  return;
}

/* 0043ffd0 | clearFog | decompiled */
void clearFog(short param_1,short param_2,short param_3)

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
  if ((DAT_00534804._2_1_ & 0x20) != 0) {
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
                (-1 < sVar10)) && ((sVar11 < DAT_004fc278 && (sVar10 < DAT_004fc27a)))) {
              iVar8 = sVar11 * 10 + (sVar10 * 10 << (DAT_004fc27e & 0x1f));
              if ((!bVar4) && (((&DAT_004fc2d0)[iVar8 + 3] & 0x20) != 0)) {
                bVar4 = true;
                invalidateUndo();
              }
              puVar1 = (ushort *)(&DAT_004fc2d0 + iVar8 + 2);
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

