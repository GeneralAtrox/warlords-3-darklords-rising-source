/* Ghidra decompiler listing, Darklords Rising 1.02. Function names and types may be inferred. See functions.tsv. */
/* 004902f0 | resolveDispelMagicSpell | decompiled */
void resolveDispelMagicSpell(short param_1,short param_2)

{
  byte bVar1;
  ushort uVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  char *_Format;
  int iVar6;
  uint uVar7;
  uint uVar8;
  short sVar9;
  short sVar10;
  uint unaff_ESI;
  uint uVar11;
  code *pcVar12;
  undefined4 uVar13;
  short local_54;
  short local_52;
  char acStack_50 [80];
  
  local_52 = 0;
  bVar3 = false;
  bVar4 = false;
  iVar5 = (int)param_1;
  local_54 = 0;
  sVar9 = 0;
  uVar2 = (&DAT_0054fe5e)[iVar5 * 0xe];
  uVar11 = unaff_ESI & 0xffff0000;
  bVar1 = (&DAT_00556bb2)[(short)(((&DAT_0054fe62)[iVar5 * 0xe] & 0x3f00) >> 8) * 0xb8];
  do {
    sVar10 = (short)uVar11;
    if (((&DAT_0055f030)[sVar10 * 0x56] != '\0') && (param_1 != (&DAT_0055f032)[sVar10 * 0x2b])) {
      iVar6 = (int)(short)(&DAT_0055f032)[sVar10 * 0x2b];
      if (((short)(ushort)((&DAT_00556bb2)
                           [(uint)(((&DAT_0054fe62)[iVar6 * 0xe] & 0x3f00) >> 8) * 0xb8] & 0xf) <=
           (short)((bVar1 & 0xf) - 1)) &&
         (uVar7 = (int)*(short *)(&DAT_0054fe54 + iVar5 * 0x1c) -
                  (int)*(short *)(&DAT_0054fe54 + iVar6 * 0x1c) >> 0x1f,
         uVar8 = (int)*(short *)(&DAT_0054fe52 + iVar5 * 0x1c) -
                 (int)*(short *)(&DAT_0054fe52 + iVar6 * 0x1c) >> 0x1f,
         (int)(((((int)*(short *)(&DAT_0054fe54 + iVar5 * 0x1c) -
                  (int)*(short *)(&DAT_0054fe54 + iVar6 * 0x1c) ^ uVar7) - uVar7) - uVar8) +
              ((int)*(short *)(&DAT_0054fe52 + iVar5 * 0x1c) -
               (int)*(short *)(&DAT_0054fe52 + iVar6 * 0x1c) ^ uVar8)) <= (int)param_2)) {
        if (((&DAT_0054fe5e)[iVar6 * 0xe] & 0x1e0) >> 5 == DAT_00560b20) {
          bVar3 = true;
          local_54 = local_54 + 1;
        }
        sVar9 = sVar9 + 1;
        msgCloseSpell(uVar11);
        local_52 = local_52 + 1;
        if ((short)((bVar1 & 0xf) + 1) <= sVar9) break;
      }
    }
    uVar11 = CONCAT22((short)(uVar11 >> 0x10),sVar10 + 1);
  } while ((short)(sVar10 + 1) < 0x28);
  pcVar12 = sprintf_exref;
  if (DAT_00560b20 == (uVar2 & 0x1e0) >> 5) {
    iVar5 = (int)local_52;
    _Format = (char *)xcText_xGet(0x1e6,local_52 != 1);
    pcVar12 = sprintf_exref;
    sprintf(acStack_50,_Format,iVar5);
    writeScreenMessage(acStack_50,0x32);
    if (0 < local_52) {
      bVar4 = true;
    }
  }
  if (bVar3) {
    iVar5 = (int)local_54;
    if (local_54 == 1) {
      uVar13 = 2;
    }
    else {
      uVar13 = 3;
    }
    uVar13 = xcText_xGet(0x1e6,uVar13);
    (*pcVar12)(acStack_50,uVar13,iVar5);
    writeScreenMessage(acStack_50,0x28);
    bVar4 = true;
  }
  if (bVar4) {
    playFX(0x23,0xffffffff);
  }
  return;
}

/* 00490530 | doInvisible | decompiled */
void doInvisible(short param_1)

{
  int iVar1;
  ushort uVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short asStackY_10010 [32758];
  short local_10 [8];
  
  iVar1 = param_1 * 0x1c;
  sVar4 = 0;
  sVar5 = 0;
  sVar3 = countArmy(CONCAT22((short)((uint)iVar1 >> 0x10),*(undefined2 *)(&DAT_0054fe52 + iVar1)),
                    CONCAT22((short)((uint)(param_1 * 7) >> 0x10),
                             *(undefined2 *)(&DAT_0054fe54 + iVar1)),local_10);
  if (0 < sVar3) {
    do {
      uVar2 = *(ushort *)(&DAT_0054fe64 + local_10[sVar4] * 0x1c);
      if ((uVar2 & 0x4000) == 0) {
        sVar5 = sVar5 + 1;
        *(ushort *)(&DAT_0054fe64 + local_10[sVar4] * 0x1c) = uVar2 | 0x4000;
      }
      sVar4 = sVar4 + 1;
    } while (sVar4 < sVar3);
  }
  if (0 < sVar5) {
    cInfoDisplay_ForceRedraw();
  }
  return;
}

/* 004905c0 | getItemValue | decompiled */
undefined4 getItemValue(short param_1)

{
  return CONCAT22((short)((uint)(param_1 * 0x18) >> 0x10),
                  *(undefined2 *)(&DAT_0055cc28 + param_1 * 0xd8));
}

/* 004905e0 | getPowerDescription | decompiled */
void getPowerDescription(undefined2 *param_1,char *param_2,char *param_3)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  char local_124 [80];
  char local_d4 [16];
  char local_c4 [128];
  short local_44;
  
  switch(*param_1) {
  case 0:
    uVar3 = 0xffffffff;
    pcVar2 = (char *)&DAT_004f90bc;
    break;
  case 1:
    pcVar2 = (char *)xcText_xGet(0x169,2);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar2 = pcVar8 + -uVar3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)param_2 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      param_2 = param_2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *param_2 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      param_2 = param_2 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x169,3);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar2 = pcVar8 + -uVar3;
    pcVar8 = param_3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x169,4);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    iVar5 = -1;
    pcVar2 = param_3;
    do {
      pcVar9 = pcVar2;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar9 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar9;
    } while (cVar1 != '\0');
    pcVar2 = pcVar8 + -uVar3;
    pcVar8 = pcVar9 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x169,5);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    iVar5 = -1;
    do {
      pcVar2 = param_3;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar2 = param_3 + 1;
      cVar1 = *param_3;
      param_3 = pcVar2;
    } while (cVar1 != '\0');
    pcVar8 = pcVar8 + -uVar3;
    pcVar2 = pcVar2 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar2 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar2 = pcVar2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar2 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar2 = pcVar2 + 1;
    }
    return;
  case 2:
    pcVar2 = (char *)xcText_xGet(0x16a,2);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar2 = pcVar8 + -uVar3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)param_2 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      param_2 = param_2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *param_2 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      param_2 = param_2 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x16a,3);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar2 = pcVar8 + -uVar3;
    pcVar8 = param_3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x16a,4);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    iVar5 = -1;
    pcVar2 = param_3;
    do {
      pcVar9 = pcVar2;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar9 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar9;
    } while (cVar1 != '\0');
    pcVar2 = pcVar8 + -uVar3;
    pcVar8 = pcVar9 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x16a,5);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    iVar5 = -1;
    do {
      pcVar2 = param_3;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar2 = param_3 + 1;
      cVar1 = *param_3;
      param_3 = pcVar2;
    } while (cVar1 != '\0');
    pcVar8 = pcVar8 + -uVar3;
    pcVar2 = pcVar2 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar2 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar2 = pcVar2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar2 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar2 = pcVar2 + 1;
    }
    return;
  case 3:
    pcVar2 = (char *)xcText_xGet(0x16b,2);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar2 = pcVar8 + -uVar3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)param_2 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      param_2 = param_2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *param_2 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      param_2 = param_2 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x16b,3);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar2 = pcVar8 + -uVar3;
    pcVar8 = param_3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x16b,4);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    iVar5 = -1;
    pcVar2 = param_3;
    do {
      pcVar9 = pcVar2;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar9 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar9;
    } while (cVar1 != '\0');
    pcVar2 = pcVar8 + -uVar3;
    pcVar8 = pcVar9 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x16b,5);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    iVar5 = -1;
    do {
      pcVar2 = param_3;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar2 = param_3 + 1;
      cVar1 = *param_3;
      param_3 = pcVar2;
    } while (cVar1 != '\0');
    pcVar8 = pcVar8 + -uVar3;
    pcVar2 = pcVar2 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar2 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar2 = pcVar2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar2 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar2 = pcVar2 + 1;
    }
    return;
  case 4:
    pcVar2 = (char *)xcText_xGet(0x16c,2);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar2 = pcVar8 + -uVar3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)param_2 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      param_2 = param_2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *param_2 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      param_2 = param_2 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x16c,3);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar2 = pcVar8 + -uVar3;
    pcVar8 = param_3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x16c,4);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    iVar5 = -1;
    pcVar2 = param_3;
    do {
      pcVar9 = pcVar2;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar9 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar9;
    } while (cVar1 != '\0');
    pcVar2 = pcVar8 + -uVar3;
    pcVar8 = pcVar9 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x16c,5);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    iVar5 = -1;
    do {
      pcVar2 = param_3;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar2 = param_3 + 1;
      cVar1 = *param_3;
      param_3 = pcVar2;
    } while (cVar1 != '\0');
    pcVar8 = pcVar8 + -uVar3;
    pcVar2 = pcVar2 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar2 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar2 = pcVar2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar2 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar2 = pcVar2 + 1;
    }
    return;
  case 5:
    pcVar2 = (char *)xcText_xGet(0x16e,2);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar2 = pcVar8 + -uVar3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)param_2 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      param_2 = param_2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *param_2 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      param_2 = param_2 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x16e,3);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar2 = pcVar8 + -uVar3;
    pcVar8 = param_3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x16e,4);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    iVar5 = -1;
    pcVar2 = param_3;
    do {
      pcVar9 = pcVar2;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar9 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar9;
    } while (cVar1 != '\0');
    pcVar2 = pcVar8 + -uVar3;
    pcVar8 = pcVar9 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x16e,5);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    iVar5 = -1;
    do {
      pcVar2 = param_3;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar2 = param_3 + 1;
      cVar1 = *param_3;
      param_3 = pcVar2;
    } while (cVar1 != '\0');
    pcVar8 = pcVar8 + -uVar3;
    pcVar2 = pcVar2 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar2 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar2 = pcVar2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar2 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar2 = pcVar2 + 1;
    }
    return;
  case 6:
    pcVar2 = (char *)xcText_xGet(0x16d,2);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar2 = pcVar8 + -uVar3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)param_2 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      param_2 = param_2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *param_2 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      param_2 = param_2 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x16d,3);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar2 = pcVar8 + -uVar3;
    pcVar8 = param_3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x16d,4);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    iVar5 = -1;
    pcVar2 = param_3;
    do {
      pcVar9 = pcVar2;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar9 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar9;
    } while (cVar1 != '\0');
    pcVar2 = pcVar8 + -uVar3;
    pcVar8 = pcVar9 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x16d,5);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    iVar5 = -1;
    do {
      pcVar2 = param_3;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar2 = param_3 + 1;
      cVar1 = *param_3;
      param_3 = pcVar2;
    } while (cVar1 != '\0');
    pcVar8 = pcVar8 + -uVar3;
    pcVar2 = pcVar2 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar2 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar2 = pcVar2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar2 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar2 = pcVar2 + 1;
    }
    return;
  case 7:
    pcVar2 = (char *)xcText_xGet(0x174,2);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar2 = pcVar8 + -uVar3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)param_2 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      param_2 = param_2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *param_2 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      param_2 = param_2 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x174,3);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar2 = pcVar8 + -uVar3;
    pcVar8 = param_3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x174,4);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    iVar5 = -1;
    pcVar2 = param_3;
    do {
      pcVar9 = pcVar2;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar9 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar9;
    } while (cVar1 != '\0');
    pcVar2 = pcVar8 + -uVar3;
    pcVar8 = pcVar9 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x174,5);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    iVar5 = -1;
    do {
      pcVar2 = param_3;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar2 = param_3 + 1;
      cVar1 = *param_3;
      param_3 = pcVar2;
    } while (cVar1 != '\0');
    pcVar8 = pcVar8 + -uVar3;
    pcVar2 = pcVar2 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar2 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar2 = pcVar2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar2 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar2 = pcVar2 + 1;
    }
    return;
  case 8:
    pcVar2 = (char *)xcText_xGet(0x173,2);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar2 = pcVar8 + -uVar3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)param_2 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      param_2 = param_2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *param_2 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      param_2 = param_2 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x173,3);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar2 = pcVar8 + -uVar3;
    pcVar8 = param_3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x173,4);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    iVar5 = -1;
    pcVar2 = param_3;
    do {
      pcVar9 = pcVar2;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar9 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar9;
    } while (cVar1 != '\0');
    pcVar2 = pcVar8 + -uVar3;
    pcVar8 = pcVar9 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x173,5);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    iVar5 = -1;
    do {
      pcVar2 = param_3;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar2 = param_3 + 1;
      cVar1 = *param_3;
      param_3 = pcVar2;
    } while (cVar1 != '\0');
    pcVar8 = pcVar8 + -uVar3;
    pcVar2 = pcVar2 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar2 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar2 = pcVar2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar2 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar2 = pcVar2 + 1;
    }
    return;
  case 9:
    pcVar2 = (char *)xcText_xGet(0x17c,2);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar2 = pcVar8 + -uVar3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)param_2 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      param_2 = param_2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *param_2 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      param_2 = param_2 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x17c,3);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar2 = pcVar8 + -uVar3;
    pcVar8 = param_3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x17c,4);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    iVar5 = -1;
    pcVar2 = param_3;
    do {
      pcVar9 = pcVar2;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar9 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar9;
    } while (cVar1 != '\0');
    pcVar2 = pcVar8 + -uVar3;
    pcVar8 = pcVar9 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x17c,5);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    iVar5 = -1;
    do {
      pcVar2 = param_3;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar2 = param_3 + 1;
      cVar1 = *param_3;
      param_3 = pcVar2;
    } while (cVar1 != '\0');
    pcVar8 = pcVar8 + -uVar3;
    pcVar2 = pcVar2 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar2 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar2 = pcVar2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar2 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar2 = pcVar2 + 1;
    }
    return;
  default:
    return;
  case 0xb:
    pcVar2 = (char *)xcText_xGet(0x172,2);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar2 = pcVar8 + -uVar3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)param_2 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      param_2 = param_2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *param_2 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      param_2 = param_2 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x172,3);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar2 = pcVar8 + -uVar3;
    pcVar8 = param_3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x172,4);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    iVar5 = -1;
    pcVar2 = param_3;
    do {
      pcVar9 = pcVar2;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar9 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar9;
    } while (cVar1 != '\0');
    pcVar2 = pcVar8 + -uVar3;
    pcVar8 = pcVar9 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x172,5);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    iVar5 = -1;
    do {
      pcVar2 = param_3;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar2 = param_3 + 1;
      cVar1 = *param_3;
      param_3 = pcVar2;
    } while (cVar1 != '\0');
    pcVar8 = pcVar8 + -uVar3;
    pcVar2 = pcVar2 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar2 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar2 = pcVar2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar2 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar2 = pcVar2 + 1;
    }
    return;
  case 0xc:
    pcVar2 = (char *)xcText_xGet(0x17b,2);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar2 = pcVar8 + -uVar3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)param_2 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      param_2 = param_2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *param_2 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      param_2 = param_2 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x17b,3);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar2 = pcVar8 + -uVar3;
    pcVar8 = param_3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x17b,4);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    iVar5 = -1;
    pcVar2 = param_3;
    do {
      pcVar9 = pcVar2;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar9 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar9;
    } while (cVar1 != '\0');
    pcVar2 = pcVar8 + -uVar3;
    pcVar8 = pcVar9 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x17b,5);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    iVar5 = -1;
    do {
      pcVar2 = param_3;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar2 = param_3 + 1;
      cVar1 = *param_3;
      param_3 = pcVar2;
    } while (cVar1 != '\0');
    pcVar8 = pcVar8 + -uVar3;
    pcVar2 = pcVar2 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar2 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar2 = pcVar2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar2 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar2 = pcVar2 + 1;
    }
    return;
  case 0xd:
    pcVar2 = (char *)xcText_xGet(0x170,2);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar2 = pcVar8 + -uVar3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)param_2 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      param_2 = param_2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *param_2 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      param_2 = param_2 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x170,3);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar2 = pcVar8 + -uVar3;
    pcVar8 = param_3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x170,4);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    iVar5 = -1;
    pcVar2 = param_3;
    do {
      pcVar9 = pcVar2;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar9 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar9;
    } while (cVar1 != '\0');
    pcVar2 = pcVar8 + -uVar3;
    pcVar8 = pcVar9 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x170,5);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    iVar5 = -1;
    do {
      pcVar2 = param_3;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar2 = param_3 + 1;
      cVar1 = *param_3;
      param_3 = pcVar2;
    } while (cVar1 != '\0');
    pcVar8 = pcVar8 + -uVar3;
    pcVar2 = pcVar2 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar2 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar2 = pcVar2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar2 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar2 = pcVar2 + 1;
    }
    return;
  case 0xe:
    pcVar2 = (char *)xcText_xGet(0x171,2);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar2 = pcVar8 + -uVar3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)param_2 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      param_2 = param_2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *param_2 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      param_2 = param_2 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x171,3);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar2 = pcVar8 + -uVar3;
    pcVar8 = param_3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x171,4);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    iVar5 = -1;
    pcVar2 = param_3;
    do {
      pcVar9 = pcVar2;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar9 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar9;
    } while (cVar1 != '\0');
    pcVar2 = pcVar8 + -uVar3;
    pcVar8 = pcVar9 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x171,5);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    iVar5 = -1;
    do {
      pcVar2 = param_3;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar2 = param_3 + 1;
      cVar1 = *param_3;
      param_3 = pcVar2;
    } while (cVar1 != '\0');
    pcVar8 = pcVar8 + -uVar3;
    pcVar2 = pcVar2 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar2 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar2 = pcVar2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar2 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar2 = pcVar2 + 1;
    }
    return;
  case 0xf:
    pcVar2 = (char *)xcText_xGet(0x16f,2);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar2 = pcVar8 + -uVar3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)param_2 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      param_2 = param_2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *param_2 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      param_2 = param_2 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x16f,3);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar2 = pcVar8 + -uVar3;
    pcVar8 = param_3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x16f,4);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    iVar5 = -1;
    pcVar2 = param_3;
    do {
      pcVar9 = pcVar2;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar9 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar9;
    } while (cVar1 != '\0');
    pcVar2 = pcVar8 + -uVar3;
    pcVar8 = pcVar9 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x16f,5);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    iVar5 = -1;
    do {
      pcVar2 = param_3;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar2 = param_3 + 1;
      cVar1 = *param_3;
      param_3 = pcVar2;
    } while (cVar1 != '\0');
    pcVar8 = pcVar8 + -uVar3;
    pcVar2 = pcVar2 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar2 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar2 = pcVar2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar2 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar2 = pcVar2 + 1;
    }
    return;
  case 0x10:
    pcVar2 = (char *)xcText_xGet(0x17e,2);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar2 = pcVar8 + -uVar3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)param_2 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      param_2 = param_2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *param_2 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      param_2 = param_2 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x17e,3);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar2 = pcVar8 + -uVar3;
    pcVar8 = param_3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x17e,4);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    iVar5 = -1;
    pcVar2 = param_3;
    do {
      pcVar9 = pcVar2;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar9 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar9;
    } while (cVar1 != '\0');
    pcVar2 = pcVar8 + -uVar3;
    pcVar8 = pcVar9 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x17e,5);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    iVar5 = -1;
    do {
      pcVar2 = param_3;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar2 = param_3 + 1;
      cVar1 = *param_3;
      param_3 = pcVar2;
    } while (cVar1 != '\0');
    pcVar8 = pcVar8 + -uVar3;
    pcVar2 = pcVar2 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar2 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar2 = pcVar2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar2 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar2 = pcVar2 + 1;
    }
    return;
  case 0x14:
    recalcMana();
    getSpell(param_1 + 3,local_d4);
    uVar3 = 0xffffffff;
    pcVar2 = local_d4;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar2 = pcVar8 + -uVar3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)param_2 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      param_2 = param_2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *param_2 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      param_2 = param_2 + 1;
    }
    uVar3 = 0xffffffff;
    pcVar2 = local_c4;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar2 = pcVar8 + -uVar3;
    pcVar8 = param_3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    iVar5 = (int)local_44;
    pcVar2 = (char *)xcText_xGet(0x178,3);
    sprintf(local_124,pcVar2,iVar5);
    uVar3 = 0xffffffff;
    pcVar2 = local_124;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    iVar5 = -1;
    pcVar2 = param_3;
    do {
      pcVar9 = pcVar2;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar9 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar9;
    } while (cVar1 != '\0');
    pcVar2 = pcVar8 + -uVar3;
    pcVar8 = pcVar9 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    iVar6 = (int)DAT_00537ce8;
    iVar5 = (int)(short)(&DAT_00536b10)[iVar6];
    iVar7 = (int)(short)(&DAT_00564d18)[iVar6];
    iVar6 = (int)*(short *)(&DAT_00536c10 + iVar6 * 0x1f8);
    pcVar2 = (char *)xcText_xGet(0x178,4);
    sprintf(local_124,pcVar2,iVar6,iVar7,iVar5);
    uVar3 = 0xffffffff;
    pcVar2 = local_124;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    iVar5 = -1;
    do {
      pcVar2 = param_3;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar2 = param_3 + 1;
      cVar1 = *param_3;
      param_3 = pcVar2;
    } while (cVar1 != '\0');
    pcVar8 = pcVar8 + -uVar3;
    pcVar2 = pcVar2 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar2 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar2 = pcVar2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar2 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar2 = pcVar2 + 1;
    }
    return;
  case 0x17:
    pcVar2 = (char *)xcText_xGet(0x176,2);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar2 = pcVar8 + -uVar3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)param_2 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      param_2 = param_2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *param_2 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      param_2 = param_2 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x176,3);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar2 = pcVar8 + -uVar3;
    pcVar8 = param_3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x176,4);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    iVar5 = -1;
    pcVar2 = param_3;
    do {
      pcVar9 = pcVar2;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar9 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar9;
    } while (cVar1 != '\0');
    pcVar2 = pcVar8 + -uVar3;
    pcVar8 = pcVar9 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x176,5);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    iVar5 = -1;
    do {
      pcVar2 = param_3;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar2 = param_3 + 1;
      cVar1 = *param_3;
      param_3 = pcVar2;
    } while (cVar1 != '\0');
    pcVar8 = pcVar8 + -uVar3;
    pcVar2 = pcVar2 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar2 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar2 = pcVar2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar2 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar2 = pcVar2 + 1;
    }
    return;
  case 0x1a:
    pcVar2 = (char *)xcText_xGet(0x184,2);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar2 = pcVar8 + -uVar3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)param_2 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      param_2 = param_2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *param_2 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      param_2 = param_2 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x184,3);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar2 = pcVar8 + -uVar3;
    pcVar8 = param_3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x184,4);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    iVar5 = -1;
    pcVar2 = param_3;
    do {
      pcVar9 = pcVar2;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar9 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar9;
    } while (cVar1 != '\0');
    pcVar2 = pcVar8 + -uVar3;
    pcVar8 = pcVar9 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x184,5);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    iVar5 = -1;
    do {
      pcVar2 = param_3;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar2 = param_3 + 1;
      cVar1 = *param_3;
      param_3 = pcVar2;
    } while (cVar1 != '\0');
    pcVar8 = pcVar8 + -uVar3;
    pcVar2 = pcVar2 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar2 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar2 = pcVar2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar2 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar2 = pcVar2 + 1;
    }
    return;
  case 0x1b:
    pcVar2 = (char *)xcText_xGet(0x185,2);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar2 = pcVar8 + -uVar3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)param_2 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      param_2 = param_2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *param_2 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      param_2 = param_2 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x185,3);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar2 = pcVar8 + -uVar3;
    pcVar8 = param_3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x185,4);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    iVar5 = -1;
    pcVar2 = param_3;
    do {
      pcVar9 = pcVar2;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar9 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar9;
    } while (cVar1 != '\0');
    pcVar2 = pcVar8 + -uVar3;
    pcVar8 = pcVar9 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x185,5);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    iVar5 = -1;
    do {
      pcVar2 = param_3;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar2 = param_3 + 1;
      cVar1 = *param_3;
      param_3 = pcVar2;
    } while (cVar1 != '\0');
    pcVar8 = pcVar8 + -uVar3;
    pcVar2 = pcVar2 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar2 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar2 = pcVar2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar2 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar2 = pcVar2 + 1;
    }
    return;
  case 0x1c:
    pcVar2 = (char *)xcText_xGet(0x186,2);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar2 = pcVar8 + -uVar3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)param_2 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      param_2 = param_2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *param_2 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      param_2 = param_2 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x186,3);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar2 = pcVar8 + -uVar3;
    pcVar8 = param_3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x186,4);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    iVar5 = -1;
    pcVar2 = param_3;
    do {
      pcVar9 = pcVar2;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar9 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar9;
    } while (cVar1 != '\0');
    pcVar2 = pcVar8 + -uVar3;
    pcVar8 = pcVar9 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x186,5);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    iVar5 = -1;
    do {
      pcVar2 = param_3;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar2 = param_3 + 1;
      cVar1 = *param_3;
      param_3 = pcVar2;
    } while (cVar1 != '\0');
    pcVar8 = pcVar8 + -uVar3;
    pcVar2 = pcVar2 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar2 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar2 = pcVar2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar2 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar2 = pcVar2 + 1;
    }
    return;
  case 0x1e:
    pcVar2 = (char *)xcText_xGet(0x17a,2);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar2 = pcVar8 + -uVar3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)param_2 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      param_2 = param_2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *param_2 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      param_2 = param_2 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x17a,3);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar2 = pcVar8 + -uVar3;
    pcVar8 = param_3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x17a,4);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    iVar5 = -1;
    pcVar2 = param_3;
    do {
      pcVar9 = pcVar2;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar9 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar9;
    } while (cVar1 != '\0');
    pcVar2 = pcVar8 + -uVar3;
    pcVar8 = pcVar9 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x17a,5);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    iVar5 = -1;
    do {
      pcVar2 = param_3;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar2 = param_3 + 1;
      cVar1 = *param_3;
      param_3 = pcVar2;
    } while (cVar1 != '\0');
    pcVar8 = pcVar8 + -uVar3;
    pcVar2 = pcVar2 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar2 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar2 = pcVar2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar2 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar2 = pcVar2 + 1;
    }
    return;
  case 0x29:
    pcVar2 = (char *)xcText_xGet(399,2);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar2 = pcVar8 + -uVar3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)param_2 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      param_2 = param_2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *param_2 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      param_2 = param_2 + 1;
    }
    pcVar2 = (char *)xcText_xGet(399,3);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar2 = pcVar8 + -uVar3;
    pcVar8 = param_3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(399,4);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    iVar5 = -1;
    pcVar2 = param_3;
    do {
      pcVar9 = pcVar2;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar9 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar9;
    } while (cVar1 != '\0');
    pcVar2 = pcVar8 + -uVar3;
    pcVar8 = pcVar9 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(399,5);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    iVar5 = -1;
    do {
      pcVar2 = param_3;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar2 = param_3 + 1;
      cVar1 = *param_3;
      param_3 = pcVar2;
    } while (cVar1 != '\0');
    pcVar8 = pcVar8 + -uVar3;
    pcVar2 = pcVar2 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar2 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar2 = pcVar2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar2 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar2 = pcVar2 + 1;
    }
    return;
  case 0x2a:
    pcVar2 = (char *)xcText_xGet(0x192,2);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar2 = pcVar8 + -uVar3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)param_2 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      param_2 = param_2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *param_2 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      param_2 = param_2 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x192,3);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar2 = pcVar8 + -uVar3;
    pcVar8 = param_3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x192,4);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    iVar5 = -1;
    pcVar2 = param_3;
    do {
      pcVar9 = pcVar2;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar9 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar9;
    } while (cVar1 != '\0');
    pcVar2 = pcVar8 + -uVar3;
    pcVar8 = pcVar9 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x192,5);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    iVar5 = -1;
    do {
      pcVar2 = param_3;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar2 = param_3 + 1;
      cVar1 = *param_3;
      param_3 = pcVar2;
    } while (cVar1 != '\0');
    pcVar8 = pcVar8 + -uVar3;
    pcVar2 = pcVar2 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar2 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar2 = pcVar2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar2 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar2 = pcVar2 + 1;
    }
    return;
  case 0x2b:
    pcVar2 = (char *)xcText_xGet(0x191,2);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar2 = pcVar8 + -uVar3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)param_2 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      param_2 = param_2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *param_2 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      param_2 = param_2 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x191,3);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar2 = pcVar8 + -uVar3;
    pcVar8 = param_3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x191,4);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    iVar5 = -1;
    pcVar2 = param_3;
    do {
      pcVar9 = pcVar2;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar9 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar9;
    } while (cVar1 != '\0');
    pcVar2 = pcVar8 + -uVar3;
    pcVar8 = pcVar9 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x191,5);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    iVar5 = -1;
    do {
      pcVar2 = param_3;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar2 = param_3 + 1;
      cVar1 = *param_3;
      param_3 = pcVar2;
    } while (cVar1 != '\0');
    pcVar8 = pcVar8 + -uVar3;
    pcVar2 = pcVar2 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar2 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar2 = pcVar2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar2 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar2 = pcVar2 + 1;
    }
    return;
  case 0x2c:
    pcVar2 = (char *)xcText_xGet(0x193,2);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar2 = pcVar8 + -uVar3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)param_2 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      param_2 = param_2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *param_2 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      param_2 = param_2 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x193,3);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar2 = pcVar8 + -uVar3;
    pcVar8 = param_3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x193,4);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    iVar5 = -1;
    pcVar2 = param_3;
    do {
      pcVar9 = pcVar2;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar9 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar9;
    } while (cVar1 != '\0');
    pcVar2 = pcVar8 + -uVar3;
    pcVar8 = pcVar9 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x193,5);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    iVar5 = -1;
    do {
      pcVar2 = param_3;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar2 = param_3 + 1;
      cVar1 = *param_3;
      param_3 = pcVar2;
    } while (cVar1 != '\0');
    pcVar8 = pcVar8 + -uVar3;
    pcVar2 = pcVar2 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar2 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar2 = pcVar2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar2 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar2 = pcVar2 + 1;
    }
    return;
  case 0x2d:
    pcVar2 = (char *)xcText_xGet(0x194,2);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar2 = pcVar8 + -uVar3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)param_2 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      param_2 = param_2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *param_2 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      param_2 = param_2 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x194,3);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar2 = pcVar8 + -uVar3;
    pcVar8 = param_3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x194,4);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    iVar5 = -1;
    pcVar2 = param_3;
    do {
      pcVar9 = pcVar2;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar9 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar9;
    } while (cVar1 != '\0');
    pcVar2 = pcVar8 + -uVar3;
    pcVar8 = pcVar9 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x194,5);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    iVar5 = -1;
    do {
      pcVar2 = param_3;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar2 = param_3 + 1;
      cVar1 = *param_3;
      param_3 = pcVar2;
    } while (cVar1 != '\0');
    pcVar8 = pcVar8 + -uVar3;
    pcVar2 = pcVar2 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar2 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar2 = pcVar2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar2 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar2 = pcVar2 + 1;
    }
    return;
  case 0x2e:
    pcVar2 = (char *)xcText_xGet(0x195,2);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar2 = pcVar8 + -uVar3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)param_2 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      param_2 = param_2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *param_2 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      param_2 = param_2 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x195,3);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar2 = pcVar8 + -uVar3;
    pcVar8 = param_3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x195,4);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    iVar5 = -1;
    pcVar2 = param_3;
    do {
      pcVar9 = pcVar2;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar9 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar9;
    } while (cVar1 != '\0');
    pcVar2 = pcVar8 + -uVar3;
    pcVar8 = pcVar9 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x195,5);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    iVar5 = -1;
    do {
      pcVar2 = param_3;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar2 = param_3 + 1;
      cVar1 = *param_3;
      param_3 = pcVar2;
    } while (cVar1 != '\0');
    pcVar8 = pcVar8 + -uVar3;
    pcVar2 = pcVar2 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar2 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar2 = pcVar2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar2 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar2 = pcVar2 + 1;
    }
    return;
  case 0x2f:
    pcVar2 = (char *)xcText_xGet(0x196,2);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar2 = pcVar8 + -uVar3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)param_2 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      param_2 = param_2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *param_2 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      param_2 = param_2 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x196,3);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar2 = pcVar8 + -uVar3;
    pcVar8 = param_3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x196,4);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    iVar5 = -1;
    pcVar2 = param_3;
    do {
      pcVar9 = pcVar2;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar9 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar9;
    } while (cVar1 != '\0');
    pcVar2 = pcVar8 + -uVar3;
    pcVar8 = pcVar9 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x196,5);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    iVar5 = -1;
    do {
      pcVar2 = param_3;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar2 = param_3 + 1;
      cVar1 = *param_3;
      param_3 = pcVar2;
    } while (cVar1 != '\0');
    pcVar8 = pcVar8 + -uVar3;
    pcVar2 = pcVar2 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar2 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar2 = pcVar2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar2 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar2 = pcVar2 + 1;
    }
    return;
  case 0x30:
    pcVar2 = (char *)xcText_xGet(0x197,2);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar2 = pcVar8 + -uVar3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)param_2 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      param_2 = param_2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *param_2 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      param_2 = param_2 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x197,3);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar2 = pcVar8 + -uVar3;
    pcVar8 = param_3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x197,4);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    iVar5 = -1;
    pcVar2 = param_3;
    do {
      pcVar9 = pcVar2;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar9 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar9;
    } while (cVar1 != '\0');
    pcVar2 = pcVar8 + -uVar3;
    pcVar8 = pcVar9 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x197,5);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    iVar5 = -1;
    do {
      pcVar2 = param_3;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar2 = param_3 + 1;
      cVar1 = *param_3;
      param_3 = pcVar2;
    } while (cVar1 != '\0');
    pcVar8 = pcVar8 + -uVar3;
    pcVar2 = pcVar2 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar2 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar2 = pcVar2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar2 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar2 = pcVar2 + 1;
    }
    return;
  case 0x31:
    pcVar2 = (char *)xcText_xGet(0x198,2);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar2 = pcVar8 + -uVar3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)param_2 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      param_2 = param_2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *param_2 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      param_2 = param_2 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x198,3);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar2 = pcVar8 + -uVar3;
    pcVar8 = param_3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x198,4);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    iVar5 = -1;
    pcVar2 = param_3;
    do {
      pcVar9 = pcVar2;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar9 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar9;
    } while (cVar1 != '\0');
    pcVar2 = pcVar8 + -uVar3;
    pcVar8 = pcVar9 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x198,5);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    iVar5 = -1;
    do {
      pcVar2 = param_3;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar2 = param_3 + 1;
      cVar1 = *param_3;
      param_3 = pcVar2;
    } while (cVar1 != '\0');
    pcVar8 = pcVar8 + -uVar3;
    pcVar2 = pcVar2 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar2 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar2 = pcVar2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar2 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar2 = pcVar2 + 1;
    }
    return;
  case 0x32:
    pcVar2 = (char *)xcText_xGet(0x199,2);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar2 = pcVar8 + -uVar3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)param_2 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      param_2 = param_2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *param_2 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      param_2 = param_2 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x199,3);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar2 = pcVar8 + -uVar3;
    pcVar8 = param_3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x199,4);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    iVar5 = -1;
    pcVar2 = param_3;
    do {
      pcVar9 = pcVar2;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar9 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar9;
    } while (cVar1 != '\0');
    pcVar2 = pcVar8 + -uVar3;
    pcVar8 = pcVar9 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x199,5);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    iVar5 = -1;
    do {
      pcVar2 = param_3;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar2 = param_3 + 1;
      cVar1 = *param_3;
      param_3 = pcVar2;
    } while (cVar1 != '\0');
    pcVar8 = pcVar8 + -uVar3;
    pcVar2 = pcVar2 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar2 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar2 = pcVar2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar2 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar2 = pcVar2 + 1;
    }
    return;
  case 0x33:
    pcVar2 = (char *)xcText_xGet(0x19a,2);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar2 = pcVar8 + -uVar3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)param_2 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      param_2 = param_2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *param_2 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      param_2 = param_2 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x19a,3);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar2 = pcVar8 + -uVar3;
    pcVar8 = param_3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x19a,4);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    iVar5 = -1;
    pcVar2 = param_3;
    do {
      pcVar9 = pcVar2;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar9 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar9;
    } while (cVar1 != '\0');
    pcVar2 = pcVar8 + -uVar3;
    pcVar8 = pcVar9 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x19a,5);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    iVar5 = -1;
    do {
      pcVar2 = param_3;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar2 = param_3 + 1;
      cVar1 = *param_3;
      param_3 = pcVar2;
    } while (cVar1 != '\0');
    pcVar8 = pcVar8 + -uVar3;
    pcVar2 = pcVar2 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar2 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar2 = pcVar2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar2 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar2 = pcVar2 + 1;
    }
    return;
  case 0x34:
    pcVar2 = (char *)xcText_xGet(400,2);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar2 = pcVar8 + -uVar3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)param_2 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      param_2 = param_2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *param_2 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      param_2 = param_2 + 1;
    }
    pcVar2 = (char *)xcText_xGet(400,3);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar2 = pcVar8 + -uVar3;
    pcVar8 = param_3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(400,4);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    iVar5 = -1;
    pcVar2 = param_3;
    do {
      pcVar9 = pcVar2;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar9 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar9;
    } while (cVar1 != '\0');
    pcVar2 = pcVar8 + -uVar3;
    pcVar8 = pcVar9 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(400,5);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    iVar5 = -1;
    do {
      pcVar2 = param_3;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar2 = param_3 + 1;
      cVar1 = *param_3;
      param_3 = pcVar2;
    } while (cVar1 != '\0');
    pcVar8 = pcVar8 + -uVar3;
    pcVar2 = pcVar2 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar2 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar2 = pcVar2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar2 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar2 = pcVar2 + 1;
    }
    return;
  case 0x35:
    pcVar2 = (char *)xcText_xGet(0x19b,2);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar2 = pcVar8 + -uVar3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)param_2 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      param_2 = param_2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *param_2 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      param_2 = param_2 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x19b,3);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar2 = pcVar8 + -uVar3;
    pcVar8 = param_3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x19b,4);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    iVar5 = -1;
    pcVar2 = param_3;
    do {
      pcVar9 = pcVar2;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar9 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar9;
    } while (cVar1 != '\0');
    pcVar2 = pcVar8 + -uVar3;
    pcVar8 = pcVar9 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x19b,5);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    iVar5 = -1;
    do {
      pcVar2 = param_3;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar2 = param_3 + 1;
      cVar1 = *param_3;
      param_3 = pcVar2;
    } while (cVar1 != '\0');
    pcVar8 = pcVar8 + -uVar3;
    pcVar2 = pcVar2 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar2 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar2 = pcVar2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar2 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar2 = pcVar2 + 1;
    }
    return;
  case 0x36:
    pcVar2 = (char *)xcText_xGet(0x19c,2);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar2 = pcVar8 + -uVar3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)param_2 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      param_2 = param_2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *param_2 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      param_2 = param_2 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x19c,3);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar2 = pcVar8 + -uVar3;
    pcVar8 = param_3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x19c,4);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    iVar5 = -1;
    pcVar2 = param_3;
    do {
      pcVar9 = pcVar2;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar9 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar9;
    } while (cVar1 != '\0');
    pcVar2 = pcVar8 + -uVar3;
    pcVar8 = pcVar9 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x19c,5);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    iVar5 = -1;
    do {
      pcVar2 = param_3;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar2 = param_3 + 1;
      cVar1 = *param_3;
      param_3 = pcVar2;
    } while (cVar1 != '\0');
    pcVar8 = pcVar8 + -uVar3;
    pcVar2 = pcVar2 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar2 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar2 = pcVar2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar2 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar2 = pcVar2 + 1;
    }
    return;
  case 0x37:
    pcVar2 = (char *)xcText_xGet(0x19d,2);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar2 = pcVar8 + -uVar3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)param_2 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      param_2 = param_2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *param_2 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      param_2 = param_2 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x19d,3);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar2 = pcVar8 + -uVar3;
    pcVar8 = param_3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x19d,4);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    iVar5 = -1;
    pcVar2 = param_3;
    do {
      pcVar9 = pcVar2;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar9 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar9;
    } while (cVar1 != '\0');
    pcVar2 = pcVar8 + -uVar3;
    pcVar8 = pcVar9 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x19d,5);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    iVar5 = -1;
    do {
      pcVar2 = param_3;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar2 = param_3 + 1;
      cVar1 = *param_3;
      param_3 = pcVar2;
    } while (cVar1 != '\0');
    pcVar8 = pcVar8 + -uVar3;
    pcVar2 = pcVar2 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar2 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar2 = pcVar2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar2 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar2 = pcVar2 + 1;
    }
    return;
  case 0x38:
    pcVar2 = (char *)xcText_xGet(0x19e,2);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar2 = pcVar8 + -uVar3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)param_2 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      param_2 = param_2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *param_2 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      param_2 = param_2 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x19e,3);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar2 = pcVar8 + -uVar3;
    pcVar8 = param_3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x19e,4);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    iVar5 = -1;
    pcVar2 = param_3;
    do {
      pcVar9 = pcVar2;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar9 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar9;
    } while (cVar1 != '\0');
    pcVar2 = pcVar8 + -uVar3;
    pcVar8 = pcVar9 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x19e,5);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    iVar5 = -1;
    do {
      pcVar2 = param_3;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar2 = param_3 + 1;
      cVar1 = *param_3;
      param_3 = pcVar2;
    } while (cVar1 != '\0');
    pcVar8 = pcVar8 + -uVar3;
    pcVar2 = pcVar2 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar2 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar2 = pcVar2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar2 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar2 = pcVar2 + 1;
    }
    return;
  case 0x39:
    pcVar2 = (char *)xcText_xGet(0x19f,2);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar2 = pcVar8 + -uVar3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)param_2 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      param_2 = param_2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *param_2 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      param_2 = param_2 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x19f,3);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar2 = pcVar8 + -uVar3;
    pcVar8 = param_3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x19f,4);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    iVar5 = -1;
    pcVar2 = param_3;
    do {
      pcVar9 = pcVar2;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar9 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar9;
    } while (cVar1 != '\0');
    pcVar2 = pcVar8 + -uVar3;
    pcVar8 = pcVar9 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2 = (char *)xcText_xGet(0x19f,5);
    uVar3 = 0xffffffff;
    do {
      pcVar8 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    iVar5 = -1;
    do {
      pcVar2 = param_3;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar2 = param_3 + 1;
      cVar1 = *param_3;
      param_3 = pcVar2;
    } while (cVar1 != '\0');
    pcVar8 = pcVar8 + -uVar3;
    pcVar2 = pcVar2 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar2 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar2 = pcVar2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar2 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar2 = pcVar2 + 1;
    }
    return;
  }
  do {
    pcVar8 = pcVar2;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar8 = pcVar2 + 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar8;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  pcVar2 = pcVar8 + -uVar3;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)param_2 = *(undefined4 *)pcVar2;
    pcVar2 = pcVar2 + 4;
    param_2 = param_2 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *param_2 = *pcVar2;
    pcVar2 = pcVar2 + 1;
    param_2 = param_2 + 1;
  }
  uVar3 = 0xffffffff;
  pcVar2 = (char *)&DAT_004f90bc;
  do {
    pcVar8 = pcVar2;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar8 = pcVar2 + 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar8;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  pcVar2 = pcVar8 + -uVar3;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)param_3 = *(undefined4 *)pcVar2;
    pcVar2 = pcVar2 + 4;
    param_3 = param_3 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *param_3 = *pcVar2;
    pcVar2 = pcVar2 + 1;
    param_3 = param_3 + 1;
  }
  return;
}

/* 00492c40 | evaluateAbility | decompiled */
int evaluateAbility(short param_1,undefined2 *param_2,short param_3)

{
  char cVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  ushort uVar5;
  undefined1 local_10 [2];
  short local_e;
  
  iVar4 = (int)param_1;
  if (0 < param_3) {
    switch(*param_2) {
    case 1:
      cVar1 = getHeroPower(param_1,1,local_10);
      sVar2 = (short)cVar1;
      if (cVar1 != '\0') {
        sVar2 = local_e;
      }
      uVar5 = (param_2[1] * 0xb - sVar2) * 2;
      break;
    case 2:
      cVar1 = getHeroPower(param_1,4,local_10);
      if ((cVar1 == '\0') || (local_e == 0)) {
        uVar5 = param_2[1] * 0x23;
      }
      else {
        uVar5 = (param_2[1] * 10 - local_e) * 2;
      }
      break;
    case 3:
      cVar1 = getHeroPower(param_1,3,local_10);
      sVar2 = (short)cVar1;
      if (cVar1 != '\0') {
        sVar2 = local_e;
      }
      uVar5 = (param_2[1] * 10 - sVar2) * 2;
      break;
    case 4:
      cVar1 = getHeroPower(param_1,4,local_10);
      if ((cVar1 == '\0') || (local_e == 0)) {
        uVar5 = param_2[1] * 0x1e;
      }
      else {
        uVar5 = (param_2[1] * 10 - local_e) * 2;
      }
      break;
    case 5:
      uVar5 = param_2[1] * 0x13;
      break;
    case 6:
      uVar5 = param_2[1] * 0x15;
      break;
    case 7:
      if (((&DAT_0054fe62)[iVar4 * 0xe] & 0x7f) < 0xf) {
        uVar5 = param_2[1] * 0xf;
      }
      else if (((&DAT_0054fe62)[iVar4 * 0xe] & 0x7f) < 0x13) {
        uVar5 = param_2[1] * 10;
      }
      else {
        uVar5 = param_2[1] * 5;
      }
      break;
    case 8:
      if (((&DAT_0054fe5e)[iVar4 * 0xe] & 0x1e00) < 0xa00) {
        uVar5 = param_2[1] * 6;
      }
      else if (((&DAT_0054fe5e)[iVar4 * 0xe] & 0x1e00) < 0xe00) {
        uVar5 = param_2[1] * 5;
      }
      else {
        uVar5 = param_2[1] * 3;
      }
      break;
    case 9:
      uVar5 = 1;
      break;
    default:
      sVar2 = xDice(1,6,0);
      sVar3 = xDice(1,6,0);
      uVar5 = sVar2 * sVar3;
      break;
    case 0xb:
      recalcNumCities();
      uVar5 = (ushort)((int)((int)(short)(&DAT_00536b20)
                                         [((&DAT_0054fe5e)[iVar4 * 0xe] & 0x1e0) >> 5] *
                             (int)(short)param_2[1] +
                            ((int)(short)(&DAT_00536b20)
                                         [((&DAT_0054fe5e)[iVar4 * 0xe] & 0x1e0) >> 5] *
                             (int)(short)param_2[1] >> 0x1f & 3U)) >> 2);
      break;
    case 0xc:
      uVar5 = param_2[1] * 5;
      break;
    case 0xd:
      sVar2 = findHeroFly(param_1);
      uVar5 = (sVar2 == 0) + 1;
      break;
    case 0xe:
      uVar5 = (&DAT_0054fe5e)[iVar4 * 0xe] & 0xe000;
      if (uVar5 == 0x2000) {
        uVar5 = param_2[1] * 0xf;
      }
      else if (uVar5 == 0x4000) {
        uVar5 = param_2[1] * 10;
      }
      else if (uVar5 == 0x6000) {
        uVar5 = param_2[1] * 5;
      }
      else {
        uVar5 = param_2[1] * 2;
      }
      break;
    case 0xf:
      uVar5 = 200;
      break;
    case 0x10:
      uVar5 = 10;
      break;
    case 0x14:
      sVar2 = xDice(1,8,0);
      sVar3 = xDice(1,8,0);
      uVar5 = sVar2 * sVar3;
      break;
    case 0x17:
      uVar5 = param_2[1];
      if ((DAT_0053c38c._2_1_ & 0x10) != 0) {
        uVar5 = uVar5 + 1;
      }
      if ((DAT_0053c38c._2_1_ & 0x20) != 0) {
        uVar5 = uVar5 + 1;
      }
      if ((DAT_0053c393 & 0x20) != 0) {
        uVar5 = uVar5 + 1;
      }
      break;
    case 0x1c:
    case 0x1e:
      cVar1 = getHeroPower(param_1,CONCAT22(param_1 >> 0xf,*param_2),local_10);
      sVar2 = (short)cVar1;
      if (cVar1 != '\0') {
        sVar2 = local_e;
      }
      uVar5 = (param_2[1] * 5 + sVar2) * 2;
      break;
    case 0x1d:
      uVar5 = ((DAT_0053c38c._2_1_ & 0x10) == 0) - 1 & 5;
      break;
    case 0x29:
      uVar5 = 1;
      break;
    case 0x34:
      uVar5 = xDice(1,0x14,0x14);
    }
    sVar2 = xDice(1,0x28,0x50);
    if (param_3 < 1) {
      param_3 = 1;
    }
    return (int)(short)(((int)sVar2 * (int)(short)uVar5) / 100) / (param_3 + 3);
  }
  return CONCAT22((short)((uint)(iVar4 * 7) >> 0x10),1000);
}

/* 00493070 | raiseUndeadAfterCombat | decompiled */
void raiseUndeadAfterCombat
               (short param_1,short param_2,short param_3,undefined2 param_4,undefined2 param_5)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  short local_c;
  short sStack_a;
  short local_8;
  short sStack_6;
  undefined2 uStack_2;
  
  if (4 < param_2) {
    param_2 = 5;
  }
  if (param_2 < 2) {
    param_2 = 1;
  }
  if (0xe < param_3) {
    param_3 = 0xf;
  }
  if (param_3 < 2) {
    param_3 = 1;
  }
  iVar4 = param_2 * 0x10 + (int)param_3;
  uVar2 = *(undefined4 *)(iVar4 * 10 + 0x4fdaec);
  iVar4 = iVar4 * 10;
  uVar3 = *(undefined4 *)(iVar4 + 0x4fdae8);
  sVar1 = *(short *)(iVar4 + 0x4fdaf0);
  local_8 = (short)uVar2;
  sStack_6 = (short)((uint)uVar2 >> 0x10);
  sStack_a = (short)((uint)uVar3 >> 0x10);
  if (sVar1 != 0) {
    msgProdArmyXY(CONCAT22(sStack_6,param_1),param_4,param_5,0xfffffffb,CONCAT22(uStack_2,sVar1),1,1
                 );
  }
  uVar5 = CONCAT22(sStack_6,param_1);
  if (sStack_6 != 0) {
    msgProdArmyXY(uVar5,param_4,param_5,0xfffffffc,CONCAT22(sVar1,sStack_6),1,1);
  }
  if (local_8 != 0) {
    msgProdArmyXY(uVar5,param_4,param_5,0xfffffffd,uVar2,1,1);
  }
  if (sStack_a != 0) {
    msgProdArmyXY(uVar5,param_4,param_5,0xfffffffe,sStack_a,1,1);
  }
  local_c = (short)uVar3;
  if (local_c != 0) {
    msgProdArmyXY(uVar5,param_4,param_5,0xffffffff,uVar3,1,1);
  }
  local_c = local_8 + sStack_a + sStack_6 + sVar1 + local_c;
  if (((DAT_00537ce8 == param_1) && (0 < local_c)) && ((&DAT_00536c12)[param_1 * 0xfc] == -1)) {
    DAT_004fdea8 = 1;
    DAT_004fdeac = local_c;
  }
  return;
}

/* 004931e0 | showNecromancyRaisedCreatureCount | decompiled */
void showNecromancyRaisedCreatureCount(void)

{
  int iVar1;
  char *_Format;
  char local_50 [80];
  
  if (DAT_004fdea8 != '\0') {
    DAT_004fdea8 = '\0';
    iVar1 = (int)DAT_004fdeac;
    _Format = (char *)xcText_xGet(0x1e4,DAT_004fdeac != 1);
    sprintf(local_50,_Format,iVar1);
    writeScreenMessage(local_50,200);
    if ((&DAT_0056ea90)[DAT_00537ce8 * 0x278] != 0) {
      msgSelectForce((int)DAT_00537ce8,
                     CONCAT22(DAT_00537ce8 >> 0xf,(&DAT_0056ea90)[DAT_00537ce8 * 0x278]),
                     CONCAT31((int3)(CONCAT22((short)((uint)(DAT_00537ce8 * 0x4f0) >> 0x10),
                                              DAT_00560b20 - DAT_00537ce8) >> 8),
                              (short)(DAT_00560b20 - DAT_00537ce8) == 0),1,1,0);
    }
  }
  return;
}

/* 00493290 | openArmyPositionAfterNetworkSync | decompiled */
void openArmyPositionAfterNetworkSync(short param_1)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  DAT_00572758 = param_1;
  sVar1 = xCommPlayerNumber();
  if (sVar1 < 2) {
    DAT_004fdeb4 = 0;
    openArmypos(DAT_00572758);
    return;
  }
  if (DAT_00572758 == 0) {
    uVar7 = 1;
    uVar6 = 0;
    uVar5 = 0;
    uVar4 = 0;
    uVar2 = xcText_xGet(0x25,0);
    uVar3 = xcText_xGet(0x1cd,0);
    openMessage(uVar3,uVar2,uVar4,uVar5,uVar6,uVar7);
    sendArmyPositionSyncReady();
    return;
  }
  openArmypos(DAT_00572758);
  return;
}

/* 00493310 | openArmypos | decompiled */
void openArmypos(ushort param_1)

{
  bool bVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined2 extraout_var;
  int iVar5;
  int *piVar6;
  undefined2 extraout_var_00;
  short sVar7;
  short sVar8;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00493839;
  *unaff_FS_OFFSET = &local_10;
  sVar7 = 0;
  bVar1 = false;
  sVar8 = 0;
  do {
    iVar3 = sVar8 * 0x1f8;
    if ((((&DAT_00536b30)[iVar3] != '\0') && ((&DAT_00536b31)[iVar3] != '\0')) &&
       ((&DAT_00536c12)[sVar8 * 0xfc] == -1)) {
      sVar7 = sVar7 + 1;
    }
    sVar8 = sVar8 + 1;
  } while (sVar8 < 8);
  if (((1 < sVar7) && (sVar7 = xCommPlayerNumber(), sVar7 == 1)) &&
     ((DAT_0053c38c._2_1_ & 0x30) != 0)) {
    bVar1 = true;
  }
  sVar7 = 0;
  DAT_00572768 = 0xffff;
  DAT_00572754 = 0;
  DAT_00572738 = 0;
  DAT_00572764 = 0;
  do {
    iVar3 = (int)sVar7;
    sVar7 = sVar7 + 1;
    (&DAT_00572740)[iVar3] = 0;
  } while (sVar7 < 8);
  DAT_004fdeb0 = 0;
  sVar7 = xCommMyNumber();
  if ((sVar7 == 0) && (param_1 == 0)) {
    uVar4 = 0xffff0000;
    do {
      sVar7 = (short)uVar4;
      iVar3 = (int)sVar7;
      if ((((&DAT_00536b30)[iVar3 * 0x1f8] != '\0') && ((&DAT_00536b31)[iVar3 * 0x1f8] != '\0')) &&
         (((&DAT_00536c12)[iVar3 * 0xfc] != -1 || ((DAT_0053c38c._3_1_ & 1) != 0)))) {
        DAT_00572738 = (&DAT_0053c3a6)[iVar3];
        DAT_00572764 = 0;
        DAT_00572754 = 0;
        DAT_00572760 = sVar7;
        doAutoPlace(uVar4);
      }
      uVar4 = CONCAT22((short)((uint)uVar4 >> 0x10),sVar7 + 1);
    } while ((short)(sVar7 + 1) < 8);
  }
  sVar7 = 0;
  DAT_00572768 = 0xffff;
  DAT_00572754 = 0;
  DAT_00572738 = 0;
  DAT_00572764 = 0;
  do {
    iVar3 = (int)sVar7;
    sVar7 = sVar7 + 1;
    (&DAT_00572740)[iVar3] = 0;
  } while (sVar7 < 8);
  DAT_004fdeb0 = 0;
  if ((DAT_0053c38c._3_1_ & 1) == 0) {
    for (; (short)param_1 < 8; param_1 = param_1 + 1) {
      iVar3 = (int)(short)param_1;
      if (((((&DAT_00536b30)[iVar3 * 0x1f8] != '\0') && ((&DAT_00536b31)[iVar3 * 0x1f8] != '\0')) &&
          ((&DAT_00536c12)[iVar3 * 0xfc] == -1)) &&
         (uVar2 = xCommMyNumber(), uVar2 == (byte)(&DAT_00536b33)[iVar3 * 0x1f8])) break;
    }
  }
  else {
    param_1 = 8;
  }
  DAT_00560e4c = 0;
  DAT_00560e4d = 2;
  DAT_00537ce8 = param_1;
  DAT_00560b20 = param_1;
  DAT_00572760 = param_1;
  if ((short)param_1 < 8) {
    DAT_00572738 = (&DAT_0053c3a6)[(short)param_1];
    if (DAT_00572738 < 0) {
      DAT_004fdeb4 = 1;
      openMainscr(0);
    }
    else {
      if (bVar1) {
        iVar3 = xcDisplay_xGetCurrentView();
        if (iVar3 == 0xd) {
          DAT_004fdeb4 = 1;
          xcDisplay_xCloseDialog();
        }
        uVar12 = 0;
        uVar11 = 0;
        uVar10 = 0;
        uVar9 = 0;
        uVar4 = xcText_xGet(0x7c,0);
        openMessage(&DAT_00536b34 + (short)DAT_00572760 * 0x7e,uVar4,uVar9,uVar10,uVar11,uVar12);
      }
      iVar3 = xcDisplay_xGetCurrentView();
      if (iVar3 == 0xd) {
        sVar7 = 0;
        do {
          iVar3 = (int)sVar7;
          sVar7 = sVar7 + 1;
          *(undefined1 *)(iVar3 + DAT_0057275c) = 0;
        } while (sVar7 < 0x100);
        sVar7 = 0;
        if (0 < DAT_00537e2a) {
          do {
            iVar3 = (int)sVar7;
            if ((byte)(&DAT_00537ed1)[iVar3 * 0xde] == DAT_00572760) {
              *(undefined1 *)
               ((*(ushort *)
                  (&DAT_00503e5a +
                  ((short)(&DAT_00537e2e)[iVar3 * 0x6f] * 10 << (DAT_00503e06 & 0x1f)) +
                  (short)(&DAT_00537e2c)[iVar3 * 0x6f] * 10) & 0xff) + DAT_0057275c) = 1;
            }
            sVar7 = sVar7 + 1;
          } while (sVar7 < DAT_00537e2a);
        }
        setArmyPosFoggy();
        initSeenTurn(CONCAT22(extraout_var_00,DAT_00572760),1);
        (**(code **)(*DAT_0057276c + 0xc))(3,0xffffffff);
        iVar3 = (int)(short)(&DAT_00536c22)[(short)DAT_00572760 * 0xfc];
        cMapDisplay_MoveCentre
                  (CONCAT22((short)((uint)(iVar3 * 0xde) >> 0x10),(&DAT_00537e2c)[iVar3 * 0x6f]),
                   CONCAT22((short)((uint)(iVar3 * 0x25) >> 0x10),(&DAT_00537e2e)[iVar3 * 0x6f]),0,0
                  );
        xMarkIcon(2);
        xMarkIcon(1);
      }
      else {
        DAT_0057275c = xAllocMem(0x100);
        if (DAT_0057275c == 0) {
          openMainscr(0);
          goto LAB_00493986;
        }
        sVar7 = 0;
        do {
          iVar3 = (int)sVar7;
          sVar7 = sVar7 + 1;
          *(undefined1 *)(iVar3 + DAT_0057275c) = 0;
        } while (sVar7 < 0x100);
        sVar7 = 0;
        if (0 < DAT_00537e2a) {
          do {
            iVar3 = (int)sVar7;
            if ((byte)(&DAT_00537ed1)[iVar3 * 0xde] == DAT_00572760) {
              *(undefined1 *)
               ((*(ushort *)
                  (&DAT_00503e5a +
                  ((short)(&DAT_00537e2e)[iVar3 * 0x6f] * 10 << (DAT_00503e06 & 0x1f)) +
                  (short)(&DAT_00537e2c)[iVar3 * 0x6f] * 10) & 0xff) + DAT_0057275c) = 1;
            }
            sVar7 = sVar7 + 1;
          } while (sVar7 < DAT_00537e2a);
        }
        setArmyPosFoggy();
        initSeenTurn(CONCAT22(extraout_var,DAT_00572760),1);
        iVar3 = Ordinal_729(0x1b8);
        local_8 = 0;
        iVar5 = 0;
        if (iVar3 != 0) {
          iVar5 = cMapDisplay_ctor();
        }
        local_8 = 0xffffffff;
        DAT_00572750 = iVar5;
        if (iVar5 == 0) {
          xFreeMem(DAT_0057275c);
          openMainscr(0);
          goto LAB_00493986;
        }
        iVar3 = Ordinal_729(0x54);
        local_8 = 1;
        piVar6 = (int *)0x0;
        if (iVar3 != 0) {
          piVar6 = (int *)cStratDisplay_ctor();
        }
        local_8 = 0xffffffff;
        DAT_0057276c = piVar6;
        if (piVar6 == (int *)0x0) {
          xFreeMem(DAT_0057275c);
          iVar3 = DAT_00572750;
          if (DAT_00572750 != 0) {
            cMapDisplay_dtor();
            Ordinal_731(iVar3);
          }
          openMainscr(0);
          goto LAB_00493986;
        }
        cMapDisplay_Init(0x117,0x4f,0x120,0xf0,0);
        (**(code **)*DAT_0057276c)(0x2a,0x4f,100,0x7d,DAT_00572750,0);
        (**(code **)(*DAT_0057276c + 8))(3,0xffffffff);
        iVar3 = (int)(short)(&DAT_00536c22)[(short)DAT_00572760 * 0xfc];
        cMapDisplay_MoveCentre
                  (CONCAT22((short)((uint)(iVar3 * 0xde) >> 0x10),(&DAT_00537e2c)[iVar3 * 0x6f]),
                   CONCAT22((short)((uint)(iVar3 * 0x25) >> 0x10),(&DAT_00537e2e)[iVar3 * 0x6f]),0,0
                  );
        xcDisplay_xOpenDialog
                  (10,armyposEvent,armyposLegal,armyposCursor,armyposPrePost,armyposDraw,0xffffffff,
                   0xffffffff,0xffffffff,0);
      }
      DAT_00572760 = param_1;
      draw_armypos(1);
      xcDisplay_xLegalFn();
      xcDisplay_xRefresh();
    }
  }
  else {
    DAT_0053c3b6 = 1;
    iVar3 = xcDisplay_xGetCurrentView();
    if (iVar3 == 0xd) {
      DAT_004fdeb4 = 1;
      xCloseDialog();
      initSeen();
    }
    openMainscr(0);
  }
LAB_00493986:
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004939a0 | armyposEvent | decompiled */
uint armyposEvent(short *param_1)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  undefined2 uVar7;
  uint uVar4;
  int iVar5;
  int iVar6;
  short sVar8;
  short sVar9;
  undefined2 uStack_82;
  undefined2 uVar10;
  undefined2 uStack_7e;
  undefined2 uVar11;
  undefined1 local_6c [2];
  undefined1 local_6a [2];
  undefined1 local_68 [2];
  undefined1 local_66 [2];
  short local_64;
  short sStack_62;
  undefined2 local_60 [16];
  undefined1 local_40 [64];
  
  uVar3 = (int)*param_1 - 3;
  switch(uVar3) {
  case 0:
    iVar6 = *(int *)(param_1 + 2);
    uVar3 = iVar6 - 0x18;
    uVar7 = (undefined2)(uVar3 >> 0x10);
    switch(iVar6) {
    case 0x18:
    case 0x19:
    case 0x1a:
    case 0x1b:
    case 0x1c:
    case 0x1d:
    case 0x1e:
    case 0x1f:
      sVar8 = (short)iVar6 + -0x18;
      if (DAT_00572768 == sVar8) {
        DAT_00572768 = -1;
        sVar8 = 0;
        do {
          iVar6 = (int)sVar8;
          sVar8 = sVar8 + 1;
          xMarkIcon(iVar6 + 5);
        } while (sVar8 < 8);
      }
      else {
        sVar9 = 0;
        DAT_00572768 = sVar8;
        do {
          iVar6 = (int)sVar9;
          sVar9 = sVar9 + 1;
          xMarkIcon(iVar6 + 5);
        } while (sVar9 < 8);
      }
      draw_armypos(0);
      uVar3 = xcDisplay_xLegalFn();
      return uVar3 & 0xffff0000;
    case 0x20:
      uVar3 = ccDoneArmyPos(CONCAT22(uVar7,DAT_00572760 + 1));
      return uVar3 & 0xffff0000;
    case 0x21:
      uVar3 = doAutoPlace(CONCAT22(uVar7,DAT_00572760));
      return uVar3 & 0xffff0000;
    }
    break;
  case 1:
    if (*(int *)(param_1 + 2) == 0x16) {
      uVar11 = SUB42(local_68,0);
      uVar10 = SUB42(local_66,0);
      uStack_7e = (undefined2)((uint)local_66 >> 0x10);
      uVar7 = (undefined2)*(undefined4 *)(param_1 + 8);
      uStack_82 = (undefined2)((uint)*(undefined4 *)(param_1 + 8) >> 0x10);
      (**(code **)(*DAT_0057276c + 0x24))
                (*(undefined4 *)(param_1 + 6),uVar7,uVar10,uVar11,local_6a,local_6c);
      cMapDisplay_Centre(CONCAT22(uVar11,uStack_7e),CONCAT22(uStack_7e,uVar10),
                         CONCAT22(uVar10,uStack_82),CONCAT22(uStack_82,uVar7));
      uVar3 = (**(code **)(*DAT_0057276c + 4))(1,0xffffffff,0xffffffff);
      return uVar3 & 0xffff0000;
    }
    break;
  case 2:
    uVar3 = *(int *)(param_1 + 2) - 0x13;
    switch(*(int *)(param_1 + 2)) {
    case 0x13:
      uVar3 = xScreenCapture();
      return uVar3 & 0xffff0000;
    case 0x80:
      cMapDisplay_Slide(0,0xffff,0,0);
      uVar3 = (**(code **)(*DAT_0057276c + 4))(1,0xffffffff,0xffffffff);
      return uVar3 & 0xffff0000;
    case 0x81:
      cMapDisplay_Slide(0,1,0,0);
      uVar3 = (**(code **)(*DAT_0057276c + 4))(1,0xffffffff,0xffffffff);
      return uVar3 & 0xffff0000;
    case 0x82:
      cMapDisplay_Slide(0xffff,0,0,0);
      uVar3 = (**(code **)(*DAT_0057276c + 4))(1,0xffffffff,0xffffffff);
      return uVar3 & 0xffff0000;
    case 0x83:
      cMapDisplay_Slide(1,0,0,0);
      uVar3 = (**(code **)(*DAT_0057276c + 4))(1,0xffffffff,0xffffffff);
      return uVar3 & 0xffff0000;
    }
    break;
  case 7:
    uVar3 = cMapDisplay_Redraw();
    return uVar3 & 0xffff0000;
  case 8:
    uVar3 = *(uint *)(param_1 + 2);
    if (uVar3 == 0x16) {
      uVar11 = SUB42(local_68,0);
      uVar10 = SUB42(local_66,0);
      uStack_7e = (undefined2)((uint)local_66 >> 0x10);
      uVar7 = (undefined2)*(undefined4 *)(param_1 + 8);
      uStack_82 = (undefined2)((uint)*(undefined4 *)(param_1 + 8) >> 0x10);
      (**(code **)(*DAT_0057276c + 0x24))
                (*(undefined4 *)(param_1 + 6),uVar7,uVar10,uVar11,local_6a,local_6c);
      cMapDisplay_Centre(CONCAT22(uVar11,uStack_7e),CONCAT22(uStack_7e,uVar10),
                         CONCAT22(uVar10,uStack_82),CONCAT22(uStack_82,uVar7));
      uVar3 = (**(code **)(*DAT_0057276c + 4))(1,0xffffffff,0xffffffff);
      return uVar3 & 0xffff0000;
    }
    if (uVar3 != 0x17) {
      return uVar3 & 0xffff0000;
    }
    cMapDisplay_ConvertXY
              ((short)*(undefined4 *)(param_1 + 6),(short)*(undefined4 *)(param_1 + 8),&sStack_62,
               &local_64);
    iVar6 = (int)local_64;
    uVar4 = (uint)sStack_62;
    bVar1 = DAT_00503e06 & 0x1f;
    if (DAT_004fdeb0 == '\0') {
      uVar3 = uVar4;
      if ((-1 < DAT_00572768) &&
         (uVar3 = (int)*(short *)(&DAT_0053c4f4 + (DAT_00572760 * 0x10 + (int)DAT_00572768) * 0xfc),
         (int)*(short *)(&DAT_0053c4f4 + (DAT_00572760 * 0x10 + (int)DAT_00572768) * 0xfc) <=
         (int)DAT_00572738 - (int)DAT_00572764)) {
        iVar5 = armyPosLegal(DAT_00572760,DAT_00572768,CONCAT22(local_60[0],sStack_62),
                             CONCAT22(sStack_62,local_64));
        uVar3 = 0;
        if ((iVar5 != 0) &&
           (uVar3 = DAT_0057275c,
           *(char *)((*(ushort *)((int)(&DAT_00503e58 + uVar4 * 10 + (iVar6 * 10 << bVar1)) + 2) &
                     0xff) + DAT_0057275c) != '\0')) {
          uVar3 = ccAddArmyPos(DAT_00572760,DAT_00572768,CONCAT22(local_60[0],sStack_62),
                               CONCAT22(sStack_62,local_64));
          return uVar3 & 0xffff0000;
        }
      }
    }
    else {
      uVar2 = *(ushort *)(&DAT_00503e58 + uVar4 * 10 + (iVar6 * 10 << bVar1));
      uVar3 = CONCAT22(sStack_62 >> 0xf,uVar2);
      if (((uVar2 & 0x8000) != 0) &&
         (uVar3 = CONCAT22(sStack_62 >> 0xf,uVar2) & 0xffff3c00, uVar2 = (ushort)uVar3 >> 10,
         uVar3 = CONCAT22((short)(uVar3 >> 0x10),uVar2), (uint)uVar2 == (int)DAT_00572760)) {
        uVar3 = ccDelArmyPos(DAT_00572760,CONCAT22(local_60[0],sStack_62),
                             CONCAT22(sStack_62,local_64));
        return uVar3 & 0xffff0000;
      }
    }
    break;
  case 0xb:
    iVar6 = xcDisplay_xGetViewObj(*(undefined4 *)(param_1 + 2));
    if ((*(int *)(iVar6 + 4) < 0x18) || (0x1f < *(int *)(iVar6 + 4))) {
      xcButton_xGetHelp(local_60,local_40);
      uVar3 = openHelp((short)local_60,(short)local_40,*(undefined4 *)(param_1 + 6),
                       *(undefined4 *)(param_1 + 8));
      return uVar3 & 0xffff0000;
    }
    sVar8 = (short)*(undefined4 *)(param_1 + 2) + -0x18;
    uVar3 = DAT_00572760 * 0x10 + (int)sVar8;
    if ((&DAT_0053c4a0)[uVar3 * 0xfc] != '\0') {
      uVar3 = popupArmy_SideType((short)*(undefined4 *)(param_1 + 6),
                                 (short)*(undefined4 *)(param_1 + 8),
                                 CONCAT22((short)(uVar3 >> 0x10),DAT_00572760),
                                 CONCAT22((short)((uint)*(undefined4 *)(param_1 + 2) >> 0x10),sVar8)
                                );
      return uVar3 & 0xffff0000;
    }
    break;
  case 0xe:
    if (*(int *)(param_1 + 2) == 0x15) {
      DAT_004fdeb0 = (char)param_1[4];
      draw_armypos(0);
      uVar3 = xcDisplay_xLegalFn();
    }
  }
  return uVar3 & 0xffff0000;
}

/* 00493f40 | armyposLegal | decompiled */
void armyposLegal(void)

{
  int iVar1;
  short sVar2;
  undefined4 uVar3;
  
  sVar2 = 0;
  do {
    if (sVar2 < (short)(&DAT_0053c3b8)[DAT_00572760]) {
      if ((int)DAT_00572738 - (int)DAT_00572764 <
          (int)*(short *)(&DAT_0053c4f4 + (DAT_00572760 * 0x10 + (int)sVar2) * 0xfc)) {
        uVar3 = 2;
      }
      else {
        uVar3 = 0;
      }
    }
    else {
      uVar3 = 2;
    }
    iVar1 = (int)sVar2;
    sVar2 = sVar2 + 1;
    xSetButton(iVar1 + 0x18,uVar3);
  } while (sVar2 < 8);
  xSetButton(0x16,0);
  xSetButton(0x17,0);
  xSetButton(0x15,0);
  xSetButton(0x21,0);
  xSetButton(0x20,0);
  xcDisplay_xRefresh();
  return;
}

/* 00493ff0 | armyposCursor | decompiled */
void armyposCursor(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = xGetButtonAt(param_1,param_2,2);
  if (iVar1 == 0x16) {
    if (DAT_004fb6c4 != '\0') {
      if (DAT_00589870 != 0x74) {
        if ((DAT_00589874 != (HCURSOR)0x0) && (DAT_00589878 != 0)) {
          DestroyCursor(DAT_00589874);
        }
        DAT_00589874 = LoadCursorA(DAT_00589820,(LPCSTR)0x74);
        DAT_00589870 = 0x74;
        DAT_00589878 = 1;
      }
      SetCursor(DAT_00589874);
      return;
    }
    xcAnimCursor_xSetType(3);
    return;
  }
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

/* 00494170 | armyposPrePost | decompiled */
void armyposPrePost(undefined2 param_1)

{
  int iVar1;
  
  switch(param_1) {
  case 1:
    DAT_004fdec0 = 1;
    return;
  case 2:
    xcDisplay_xDropShadow();
    return;
  case 4:
    DAT_004fdec0 = 0;
    xFreeMem(DAT_0057275c);
    iVar1 = DAT_00572750;
    if (DAT_00572750 != 0) {
      cMapDisplay_dtor();
      Ordinal_731(iVar1);
    }
    iVar1 = DAT_0057276c;
    if (DAT_0057276c != 0) {
      cStratDisplay_dtor();
      Ordinal_731(iVar1);
    }
    initDisplay();
    return;
  case 6:
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
  }
  return;
}

/* 00494220 | armyposDraw | decompiled */
void armyposDraw(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  
  switch(param_1) {
  case 1:
    (**(code **)(*DAT_0057276c + 4))(1,0xffffffff,0xffffffff);
    return;
  case 2:
    cMapDisplay_Redraw();
    return;
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
    sVar4 = (short)param_1 + -5;
    if (DAT_00572768 == sVar4) {
      iVar1 = DAT_00572760 + 0x2b;
    }
    else {
      iVar1 = DAT_00572760 + 0x22;
    }
    xDrawImageData(iVar1,param_2,param_3);
    iVar2 = (int)DAT_00572760;
    iVar3 = (int)sVar4;
    iVar1 = (iVar2 * 0x10 + iVar3) * 0xfc;
    if ((&DAT_0053c4a0)[iVar1] != '\0') {
      if ((int)DAT_00572738 - (int)DAT_00572764 < (int)*(short *)(&DAT_0053c4f4 + iVar1)) {
        xTransScrLighten(iVar2 + 0x2f,iVar3 * 0x30);
        return;
      }
      xTransScr(iVar2 + 0x2f,iVar3 * 0x30,0,0x30,0x30,param_2,param_3);
    }
  }
  return;
}

/* 00494330 | draw_armypos | decompiled */
void draw_armypos(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  
  if (param_1 != 0) {
    xSetStrv(0x23,&DAT_00536b34 + DAT_00572760 * 0x7e);
    xSetCheckbox(0x15,(int)DAT_004fdeb0);
    sVar4 = 0;
    xSetImageData(0x24,DAT_00572760 + 0x11);
    do {
      iVar1 = (int)sVar4;
      sVar4 = sVar4 + 1;
      xMarkIcon(iVar1 + 5);
    } while (sVar4 < 8);
  }
  iVar1 = (int)DAT_00572738;
  uVar2 = xcText_xGet(0x79,0);
  xSetStrvf(3,uVar2,iVar1);
  iVar1 = (int)DAT_00572754;
  iVar3 = (int)DAT_00572764;
  sVar4 = 0;
  uVar2 = xcText_xGet(0x7a,0);
  xSetStrvf(4,uVar2,iVar3,iVar1);
  do {
    if (sVar4 < (short)(&DAT_0053c3b8)[DAT_00572760]) {
      iVar5 = (int)sVar4;
      iVar3 = (int)(short)(&DAT_00572740)[iVar5];
      iVar1 = (int)*(short *)(&DAT_0053c4f4 + (DAT_00572760 * 0x10 + iVar5) * 0xfc);
      uVar2 = xcText_xGet(0x7b,0);
      xSetStrvf(iVar5 + 0xd,uVar2,iVar3,iVar1);
    }
    else {
      xSetStrv(sVar4 + 0xd,&DAT_004f90bc);
    }
    sVar4 = sVar4 + 1;
  } while (sVar4 < 8);
  cMapDisplay_Redraw();
  (**(code **)(*DAT_0057276c + 4))(1,0xffffffff,0xffffffff);
  xcDisplay_xRefresh();
  return;
}

/* 00494480 | msgDoneArmyPos | decompiled */
void msgDoneArmyPos(undefined4 param_1)

{
  openArmyPositionAfterNetworkSync(param_1);
  return;
}

/* 00494490 | msgAddArmyPos | decompiled */
void msgAddArmyPos(short param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  int iVar2;
  short sVar3;
  
  iVar1 = xcDisplay_xGetCurrentView();
  iVar2 = armyPosLegal(param_1,param_2,param_3,param_4);
  if (iVar2 == 0) {
    ccDelArmyPos(param_1,param_3,param_4);
    return;
  }
  msgProdArmyXY(param_1,param_3,param_4,param_2,1,1,0);
  if ((iVar1 == 0xd) && (DAT_00572750 != 0)) {
    iVar2 = cMapDisplay_OnScreen(param_3,param_4,0);
    if (iVar2 != 0) {
      cMapDisplay_Redraw();
    }
  }
  if (param_1 == DAT_00572760) {
    DAT_00572754 = DAT_00572754 + 1;
    (&DAT_00572740)[(short)param_2] = (&DAT_00572740)[(short)param_2] + 1;
    DAT_00572764 = DAT_00572764 +
                   *(short *)(&DAT_0053c4f4 + (param_1 * 0x10 + (int)(short)param_2) * 0xfc);
    if ((int)DAT_00572738 - (int)DAT_00572764 <
        (int)*(short *)(&DAT_0053c4f4 + (param_1 * 0x10 + (int)(short)param_2) * 0xfc)) {
      DAT_00572768 = 0xffff;
    }
    if (iVar1 == 0xd) {
      sVar3 = 0;
      do {
        iVar1 = (int)sVar3;
        sVar3 = sVar3 + 1;
        xMarkIcon(iVar1 + 5);
      } while (sVar3 < 8);
      draw_armypos(0);
      xcDisplay_xLegalFn();
    }
    if (DAT_00572738 < DAT_00572764) {
      ccDelArmyPos(param_1,param_3,param_4);
    }
  }
  return;
}

/* 004945d0 | msgDelArmyPos | decompiled */
void msgDelArmyPos(short param_1,short param_2,short param_3)

{
  ushort *puVar1;
  int iVar2;
  uint uVar3;
  short sVar4;
  
  sVar4 = 1;
  if (1 < DAT_0054fe50) {
    do {
      iVar2 = sVar4 * 0x1c;
      if ((((*(byte *)((int)&DAT_0054fe62 + iVar2 + 1) & 0x40) != 0) &&
          (*(short *)(&DAT_0054fe52 + iVar2) == param_2)) &&
         (*(short *)(&DAT_0054fe54 + iVar2) == param_3)) {
        if ((uint)(((&DAT_0054fe5e)[sVar4 * 0xe] & 0x1e0) >> 5) == (int)param_1) {
          if (param_1 == DAT_00572760) {
            DAT_00572754 = DAT_00572754 + -1;
            uVar3 = (ushort)(&DAT_0054fe5e)[sVar4 * 0xe] & 0x1f;
            (&DAT_00572740)[uVar3] = (&DAT_00572740)[uVar3] + -1;
            DAT_00572764 = DAT_00572764 -
                           *(short *)(&DAT_0053c4f4 + (param_1 * 0x10 + uVar3) * 0xfc);
          }
          msgDelArmy(sVar4,0);
        }
      }
      sVar4 = sVar4 + 1;
    } while (sVar4 < DAT_0054fe50);
  }
  puVar1 = (ushort *)(&DAT_00503e58 + param_2 * 10 + (param_3 * 10 << (DAT_00503e06 & 0x1f)));
  if (((byte)(puVar1[1] >> 8) & 7) != 3) {
    *puVar1 = *puVar1 & 0xe3ff | 0x2000;
  }
  *puVar1 = *puVar1 & 0x7fff;
  if (param_1 == DAT_00572760) {
    sVar4 = 0;
    do {
      iVar2 = (int)sVar4;
      sVar4 = sVar4 + 1;
      xMarkIcon(iVar2 + 5);
    } while (sVar4 < 8);
    draw_armypos(0);
    xcDisplay_xLegalFn();
  }
  return;
}

/* 00494710 | armyPosLegal | decompiled */
undefined4 armyPosLegal(short param_1,short param_2,short param_3,short param_4)

{
  ushort *puVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  if ((&DAT_00536c12)[uVar4 * 0xfc] != -1) {
    return 1;
  }
  puVar1 = (ushort *)(&DAT_00503e58 + param_3 * 10 + (param_4 * 10 << (DAT_00503e06 & 0x1f)));
  uVar2 = *puVar1;
  uVar3 = uVar2 & 0x3c00;
  if ((uVar3 < 0x2000) && (uVar3 >> 10 != uVar4)) {
    return 0;
  }
  if (((&DAT_0053c4f0)[(uVar4 * 0x10 + (int)param_2) * 0xfc] != '\x04') &&
     (((byte)(puVar1[1] >> 8) & 7) != 1)) {
    if ((&DAT_00535f0c)[(uVar2 & 0x1f) * 0x2c] == 1) {
      return 0;
    }
    if ((&DAT_00535f0c)[(uVar2 & 0x1f) * 0x2c] == 4) {
      return 0;
    }
  }
  if (((&DAT_00535f0c)[(uVar2 & 0x1f) * 0x2c] == 5) && (((byte)(puVar1[1] >> 8) & 7) != 1)) {
    return 0;
  }
  if ((param_1 == DAT_00572760) &&
     (((DAT_0053c38c._2_1_ & 0x10) != 0 && ((*(byte *)((int)puVar1 + 3) & 0x10) == 0)))) {
    return 0;
  }
  if ((uVar3 == 0x2000) && (((byte)(puVar1[1] >> 8) & 7) == 3)) {
    return 0;
  }
  return 1;
}

/* 00494840 | setArmyPosFoggy | decompiled */
void setArmyPosFoggy(void)

{
  int iVar1;
  ushort uVar2;
  short sVar3;
  int iVar4;
  short sVar5;
  
  sVar5 = 0;
  if (0 < DAT_00503e02) {
    do {
      sVar3 = 0;
      if (0 < DAT_00503e00) {
        do {
          iVar1 = (int)sVar3;
          iVar4 = sVar5 * 10 << (DAT_00503e06 & 0x1f);
          uVar2 = *(ushort *)(&DAT_00503e5a + iVar1 * 10 + iVar4);
          if (*(char *)((uVar2 & 0xff) + DAT_0057275c) == '\0') {
            uVar2 = uVar2 | 0x2000;
          }
          else {
            uVar2 = uVar2 & 0xdfff;
          }
          sVar3 = sVar3 + 1;
          *(ushort *)(&DAT_00503e5a + iVar4 + iVar1 * 10) = uVar2;
        } while (sVar3 < DAT_00503e00);
      }
      sVar5 = sVar5 + 1;
    } while (sVar5 < DAT_00503e02);
  }
  return;
}

/* 004948d0 | doAutoPlace | decompiled */
void doAutoPlace(undefined4 param_1)

{
  short *psVar1;
  int iVar2;
  short sVar3;
  short sVar4;
  uint uVar5;
  short sVar6;
  int iVar7;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  short sVar8;
  short sVar9;
  short local_16;
  short local_14;
  short local_12;
  undefined4 local_10;
  short local_c;
  short local_a;
  
  local_a = DAT_00572738 - DAT_00572764;
  if (DAT_004fdec4 == '\0') {
    DAT_004fdec4 = 1;
    uVar5 = (uint)(short)param_1;
    sVar3 = -1;
    sVar6 = 0;
    sVar9 = 10000;
    sVar8 = (&DAT_0053c3b8)[uVar5];
    if (0 < sVar8) {
      do {
        if (*(short *)(&DAT_0053c4f4 + ((int)sVar6 + uVar5 * 0x10) * 0xfc) < sVar9) {
          sVar9 = *(short *)(&DAT_0053c4f4 + ((int)sVar6 + uVar5 * 0x10) * 0xfc);
          sVar3 = sVar6;
        }
        sVar6 = sVar6 + 1;
      } while (sVar6 < sVar8);
    }
    if ((-1 < sVar3) && (sVar9 <= local_a)) {
      psVar1 = &DAT_00536c24 + uVar5 * 0xfc;
      if (-1 < *psVar1) {
        iVar7 = (int)*psVar1;
        ccAddArmyPos(param_1,sVar3,
                     CONCAT22((short)((uint)(iVar7 * 0xde) >> 0x10),(&DAT_00537e2c)[iVar7 * 0x6f]),
                     CONCAT22((short)((uint)(iVar7 * 0x25) >> 0x10),(&DAT_00537e2e)[iVar7 * 0x6f]));
        xcTimer_xWait(1,0,1);
        local_a = local_a - sVar9;
      }
      sVar8 = 0;
      if (0 < DAT_00537e2a) {
        do {
          iVar7 = (int)sVar8;
          if (((byte)(&DAT_00537ed1)[iVar7 * 0xde] == uVar5) && (*psVar1 != sVar8)) {
            if (local_a < sVar9) {
              DAT_004fdec4 = 0;
              return;
            }
            ccAddArmyPos(param_1,sVar3,
                         CONCAT22((short)((uint)(iVar7 * 0xde) >> 0x10),
                                  (&DAT_00537e2c)[iVar7 * 0x6f]),(&DAT_00537e2e)[iVar7 * 0x6f]);
            xcTimer_xWait(1,0,1);
            local_a = local_a - sVar9;
          }
          sVar8 = sVar8 + 1;
        } while (sVar8 < DAT_00537e2a);
      }
      local_16 = 0;
      while( true ) {
        if (local_a < 1) {
          DAT_004fdec4 = 0;
          return;
        }
        if (499 < local_16) break;
        sVar9 = 0;
        local_10._0_2_ = -1;
        sVar8 = (&DAT_0053c3b8)[uVar5];
        local_c = 0;
        if (0 < sVar8) {
          do {
            sVar3 = *(short *)(&DAT_0053c4f4 + ((int)sVar9 + uVar5 * 0x10) * 0xfc);
            if ((local_c < sVar3) && (sVar3 <= local_a)) {
              local_c = sVar3;
              local_10._0_2_ = sVar9;
            }
            sVar9 = sVar9 + 1;
          } while (sVar9 < sVar8);
        }
        if (((short)local_10 < 0) || (local_c < 1)) {
          DAT_004fdec4 = 0;
          return;
        }
        if (*psVar1 < 0) {
          local_10 = CONCAT22(10000,(short)local_10);
        }
        else {
          iVar7 = (int)*psVar1;
          sVar8 = countArmy(CONCAT22((short)((uint)(iVar7 * 0xde) >> 0x10),
                                     (&DAT_00537e2c)[iVar7 * 0x6f]),
                            CONCAT22((short)((uint)(iVar7 * 0x25) >> 0x10),
                                     (&DAT_00537e2e)[iVar7 * 0x6f]),0);
          iVar7 = (int)*psVar1;
          sVar9 = countArmy(CONCAT22((short)((uint)(iVar7 * 0xde) >> 0x10),
                                     (&DAT_00537e2c)[iVar7 * 0x6f] + 1),
                            CONCAT22(*psVar1 >> 0xf,(&DAT_00537e2e)[iVar7 * 0x6f]),0);
          iVar7 = (int)*psVar1;
          sVar3 = countArmy(CONCAT22((short)((uint)(iVar7 * 0xde) >> 0x10),
                                     (&DAT_00537e2c)[iVar7 * 0x6f]),
                            CONCAT22((short)((uint)(iVar7 * 0x25) >> 0x10),
                                     (&DAT_00537e2e)[iVar7 * 0x6f] + 1),0);
          iVar7 = (int)*psVar1;
          sVar6 = countArmy(CONCAT22((short)((uint)(iVar7 * 0xde) >> 0x10),
                                     (&DAT_00537e2c)[iVar7 * 0x6f] + 1),
                            CONCAT22((short)((uint)(iVar7 * 0x25) >> 0x10),
                                     (&DAT_00537e2e)[iVar7 * 0x6f] + 1),0);
          local_10 = CONCAT22(sVar8 + sVar9 + sVar3 + sVar6,(short)local_10);
        }
        local_14 = -1;
        local_12 = 10000;
        sVar8 = 0;
        if (0 < DAT_00537e2a) {
          do {
            if (*psVar1 != sVar8) {
              iVar7 = (int)sVar8;
              if ((byte)(&DAT_00537ed1)[iVar7 * 0xde] == uVar5) {
                sVar9 = countArmy(CONCAT22((short)((uint)(iVar7 * 0x25) >> 0x10),
                                           (&DAT_00537e2c)[iVar7 * 0x6f]),
                                  (&DAT_00537e2e)[iVar7 * 0x6f],0);
                sVar3 = countArmy((&DAT_00537e2c)[iVar7 * 0x6f] + 1,
                                  CONCAT22(extraout_var,(&DAT_00537e2e)[iVar7 * 0x6f]),0);
                sVar6 = countArmy(CONCAT22(extraout_var_00,(&DAT_00537e2c)[iVar7 * 0x6f]),
                                  (&DAT_00537e2e)[iVar7 * 0x6f] + 1,0);
                sVar4 = countArmy((&DAT_00537e2c)[iVar7 * 0x6f] + 1,
                                  (&DAT_00537e2e)[iVar7 * 0x6f] + 1,0);
                sVar4 = sVar9 + sVar3 + sVar6 + sVar4;
                if (sVar4 < local_12) {
                  local_14 = sVar8;
                  local_12 = sVar4;
                }
              }
            }
            sVar8 = sVar8 + 1;
          } while (sVar8 < DAT_00537e2a);
        }
        if (local_12 < local_10._2_2_) {
          if (local_a < local_c) {
            DAT_004fdec4 = 0;
            return;
          }
          iVar7 = (int)local_14;
          iVar2 = iVar7;
        }
        else {
          if (local_a < local_c) {
            DAT_004fdec4 = 0;
            return;
          }
          iVar7 = *psVar1 * 0x25;
          iVar2 = (int)*psVar1;
        }
        ccAddArmyPos(param_1,local_10,
                     CONCAT22((short)((uint)(iVar2 * 0xde) >> 0x10),(&DAT_00537e2c)[iVar2 * 0x6f]),
                     CONCAT22((short)((uint)iVar7 >> 0x10),(&DAT_00537e2e)[iVar2 * 0x6f]));
        xcTimer_xWait(1,0,1);
        local_a = local_a - local_c;
        local_16 = local_16 + 1;
      }
      DAT_004fdec4 = 0;
      return;
    }
    DAT_004fdec4 = '\0';
  }
  return;
}

/* 00494d90 | acknowledgeArmyPositionSync | decompiled */
void acknowledgeArmyPositionSync(short param_1)

{
  bool bVar1;
  short sVar2;
  short sVar3;
  
  if (-1 < param_1) {
    (&DAT_004fdeb8)[param_1] = 1;
  }
  sVar3 = 0;
  sVar2 = xCommPlayerNumber();
  bVar1 = true;
  if (0 < sVar2) {
    do {
      if ((&DAT_004fdeb8)[sVar3] == '\0') {
        bVar1 = false;
        break;
      }
      sVar3 = sVar3 + 1;
      sVar2 = xCommPlayerNumber();
    } while (sVar3 < sVar2);
  }
  if ((bVar1) && (sVar2 = xCommMyNumber(), sVar2 == 0)) {
    sendArmyPositionSyncComplete();
  }
  return;
}

/* 00494df0 | finishArmyPositionSync | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void finishArmyPositionSync(void)

{
  int iVar1;
  
  DAT_004fdeb4 = 0;
  _DAT_004fdeb8 = 0;
  DAT_004fdebc = 0;
  iVar1 = xcDisplay_xGetCurrentView();
  if (iVar1 == 4) {
    xcDisplay_xCloseDialog();
  }
  openArmypos(DAT_00572758);
  return;
}

/* 00494e30 | removeArmyPositionSyncPeer | decompiled */
void removeArmyPositionSyncPeer(short param_1)

{
  if (-1 < param_1) {
    for (; param_1 < 7; param_1 = param_1 + 1) {
      (&DAT_004fdeb8)[param_1] = (&DAT_004fdeb9)[param_1];
    }
    (&DAT_004fdeb8)[param_1] = 0;
  }
  if (DAT_004fdec0 != '\0') {
    acknowledgeArmyPositionSync(0xffffffff);
  }
  return;
}

/* 00494e80 | openSyncmov | decompiled */
void openSyncmov(void)

{
  DAT_00572770 = 0;
  xcDisplay_xOpenDialog
            (0x7a,syncmovEvent,syncmovLegal,syncmovCursor,syncmovPrePost,syncmovDraw,0xffffffff,
             0xffffffff,0xffffffff,0);
  draw_syncmov(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 00494ee0 | syncmovEvent | decompiled */
uint syncmovEvent(undefined2 *param_1)

{
  char cVar1;
  undefined2 extraout_var;
  uint uVar2;
  
  switch(*param_1) {
  case 5:
    if (*(int *)(param_1 + 2) == 0x13) {
      uVar2 = xScreenCapture();
      return uVar2 & 0xffff0000;
    }
    break;
  case 10:
    cVar1 = checkCountdown();
    if (cVar1 != '\0') {
      ccMoveDone(DAT_00537ce8,0);
      DAT_004fe150 = 0;
      msgMoveDone(CONCAT22(extraout_var,DAT_00537ce8),0);
      uVar2 = msgMoveAllDropout(0);
      return uVar2 & 0xffff0000;
    }
    param_1 = (undefined2 *)((DAT_00572770 + 1) / 10);
    DAT_00572770 = (short)((DAT_00572770 + 1) % 10);
    if (DAT_00572770 == 0) {
      playFX(0x14,0xffffffff);
      draw_syncmov(0);
      param_1 = (undefined2 *)xcDisplay_xRefresh();
    }
  }
  return (uint)param_1 & 0xffff0000;
}

/* 00494fd0 | syncmovLegal | decompiled */
void syncmovLegal(void)

{
  xcDisplay_xRefresh();
  return;
}

/* 00494fe0 | syncmovCursor | decompiled */
void syncmovCursor(undefined4 param_1,undefined4 param_2)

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

/* 004950f0 | syncmovPrePost | decompiled */
void syncmovPrePost(undefined2 param_1)

{
  switch(param_1) {
  case 2:
    xcDisplay_xDropShadow();
    DAT_004fe158 = 1;
    return;
  case 3:
    DAT_004fe158 = 0;
    xFlushEvents();
    return;
  case 4:
    xFlushEvents();
    return;
  default:
    return;
  case 6:
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
    return;
  }
}

/* 00495150 | syncmovDraw | decompiled */
void syncmovDraw(void)

{
  return;
}

/* 00495160 | draw_syncmov | decompiled */
void draw_syncmov(void)

{
  DWORD DVar1;
  int iVar2;
  undefined1 local_50 [80];
  
  iVar2 = DAT_004fe154;
  DVar1 = xcTimer_xGetTimer();
  iVar2 = (int)(iVar2 - DVar1) / 1000;
  if (iVar2 < 0) {
    iVar2 = 0;
  }
  xcTimer_xFormatTime(iVar2,local_50);
  xSetStrv(3,local_50);
  return;
}

/* 004951b0 | openChkraze | decompiled */
void openChkraze(undefined2 param_1,undefined2 param_2)

{
  DAT_00572774 = param_1;
  DAT_00572778 = param_2;
  xcDisplay_xOpenDialog
            (0x37,chkrazeEvent,chkrazeLegal,chkrazeCursor,chkrazePrePost,chkrazeDraw,0xffffffff,
             0xffffffff,0xffffffff,0);
  draw_chkraze(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 00495220 | chkrazeEvent | decompiled */
uint chkrazeEvent(short *param_1)

{
  uint uVar1;
  undefined2 extraout_var;
  undefined1 local_60 [32];
  undefined1 local_40 [64];
  
  uVar1 = (int)*param_1 - 3;
  switch(*param_1) {
  case 3:
    uVar1 = *(uint *)(param_1 + 2);
    if (uVar1 == 3) {
      xcDisplay_xCloseDialog();
      if (DAT_00572774 == 0) {
        uVar1 = doRazeCity(CONCAT22(extraout_var,DAT_00572778),0);
        return uVar1 & 0xffff0000;
      }
      uVar1 = doRazeSite(CONCAT22(extraout_var,DAT_00572778));
      return uVar1 & 0xffff0000;
    }
    if (uVar1 != 4) {
      return uVar1 & 0xffff0000;
    }
    uVar1 = xcDisplay_xCloseDialog();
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

/* 00495350 | chkrazeLegal | decompiled */
void chkrazeLegal(void)

{
  xSetButton(3,0);
  xSetButton(4,0);
  xcDisplay_xRefresh();
  return;
}

/* 00495380 | chkrazeCursor | decompiled */
void chkrazeCursor(undefined4 param_1,undefined4 param_2)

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

/* 00495490 | chkrazePrePost | decompiled */
void chkrazePrePost(short param_1)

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

/* 004954d0 | chkrazeDraw | decompiled */
void chkrazeDraw(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 == 2) {
    drawFrame128_ImageId(0x99,param_2,param_3);
  }
  return;
}

/* 004954f0 | draw_chkraze | decompiled */
void draw_chkraze(void)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  
  uVar1 = xcText_xGet(0x91,0);
  xSetStrv(5,uVar1);
  if (DAT_00572774 == 0) {
    puVar2 = &DAT_00537e30 + DAT_00572778 * 0xde;
  }
  else {
    puVar2 = &DAT_0055acba + DAT_00572778 * 0x96;
  }
  uVar1 = xcText_xGet(0x92,0);
  xSetStrvf(6,uVar1,puVar2);
  uVar1 = xcText_xGet(0x93,0);
  xSetStrv(7,uVar1);
  xcDisplay_xRefresh();
  return;
}

/* 00495590 | doRazeCity | decompiled */
void doRazeCity(undefined4 param_1,char param_2)

{
  if (param_2 != '\0') {
    ccRaze(param_1,DAT_00537ce8,0xffffffff);
    return;
  }
  ccRaze(param_1,DAT_00537ce8,DAT_00537ce8);
  return;
}

/* 004955d0 | doRazeSite | decompiled */
void doRazeSite(undefined2 param_1)

{
  undefined2 extraout_var;
  
  checkQuests(6,CONCAT22((short)((uint)(DAT_00537ce8 * 0x4f0) >> 0x10),
                         *(undefined2 *)(&DAT_0056ea92 + DAT_00537ce8 * 0x4f0)),0,0,param_1,1);
  ccRazeSite(param_1,CONCAT22(extraout_var,DAT_00537ce8));
  return;
}

/* 00495620 | openSceninf | decompiled */
void openSceninf(void)

{
  xcDisplay_xOpenDialog
            (0x5a,sceninfEvent,sceninfLegal,sceninfCursor,sceninfPrePost,sceninfDraw,0xffffffff,
             0xffffffff,0xffffffff,0);
  draw_sceninf(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 00495670 | sceninfEvent | decompiled */
uint sceninfEvent(short *param_1)

{
  uint uVar1;
  undefined1 local_60 [32];
  undefined1 local_40 [64];
  
  uVar1 = (int)*param_1 - 3;
  switch(*param_1) {
  case 3:
    if (*(int *)(param_1 + 2) == 2) {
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

/* 00495750 | sceninfLegal | decompiled */
void sceninfLegal(void)

{
  xSetButton(2,0);
  xcDisplay_xRefresh();
  return;
}

/* 00495770 | sceninfCursor | decompiled */
void sceninfCursor(undefined4 param_1,undefined4 param_2)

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

/* 00495880 | sceninfPrePost | decompiled */
void sceninfPrePost(short param_1)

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

/* 004958c0 | sceninfDraw | decompiled */
void sceninfDraw(void)

{
  return;
}

/* 004958d0 | draw_sceninf | decompiled */
void draw_sceninf(void)

{
  short sVar1;
  int iVar2;
  short sVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_298 [56];
  undefined1 local_260 [32];
  undefined1 local_240 [32];
  undefined1 local_220 [528];
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00495a06;
  *unaff_FS_OFFSET = &local_10;
  xcFile_ctor_void();
  local_8 = 0;
  iVar2 = xcFile_xOpen_char_Ptr_short_long(s_SCENARIO_DAT_004fda28,1,1);
  if (iVar2 != 0) {
    xcFile_xRead(local_298,0x178);
    xcFile_xClose();
    xSetStrv(3,local_260);
    xSetStrv(10,local_240);
    xSetDocString(9,local_220);
  }
  xSetStrvf(0xb,&DAT_004f9090,(int)DAT_00537e2a);
  xSetStrvf(0xd,&DAT_004f9090,(int)DAT_00558872);
  xSetStrvf(0xe,&DAT_004f9090,(int)DAT_0055acb4);
  sVar3 = 0;
  sVar1 = 0;
  do {
    if ((&DAT_00536b30)[sVar1 * 0x1f8] != '\0') {
      sVar3 = sVar3 + 1;
    }
    sVar1 = sVar1 + 1;
  } while (sVar1 < 8);
  xSetStrvf(0xc,&DAT_004f9090,(int)sVar3);
  local_8 = 0xffffffff;
  compiler_unwind_draw_sceninf_xcFile_dtor_state0();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 00495a10 | compiler_unwind_draw_sceninf_xcFile_dtor_state0 | decompiled */
void compiler_unwind_draw_sceninf_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 00495a20 | openTute | decompiled */
void openTute(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  DAT_0057277c = param_4;
  xcDisplay_xOpenDialog
            (0x5f,tuteEvent,tuteLegal,tuteCursor,tutePrePost,tuteDraw,0xffffffff,0xffffffff,
             0xffffffff,0);
  xSetStrv(1,param_1);
  xSetDocFile(3,param_2,param_3);
  draw_tute(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  xcSage_xMainLoop();
  return;
}

/* 00495ab0 | tuteEvent | decompiled */
uint tuteEvent(short *param_1)

{
  uint uVar1;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 uVar2;
  undefined1 local_60 [32];
  undefined1 local_40 [64];
  
  uVar1 = (int)*param_1 - 3;
  switch(*param_1) {
  case 3:
    if (*(int *)(param_1 + 2) == 2) {
      xcDisplay_xCloseDialog();
      uVar2 = extraout_var;
      if (DAT_0057277c != (code *)0x0) {
        (*DAT_0057277c)();
        uVar2 = extraout_var_00;
      }
      return CONCAT22(uVar2,0xfffe);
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

/* 00495b90 | tuteLegal | decompiled */
void tuteLegal(void)

{
  xSetButton(2,0);
  xcDisplay_xRefresh();
  return;
}

/* 00495bb0 | tuteCursor | decompiled */
void tuteCursor(undefined4 param_1,undefined4 param_2)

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

/* 00495cc0 | tutePrePost | decompiled */
void tutePrePost(short param_1)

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

/* 00495d00 | tuteDraw | decompiled */
void tuteDraw(void)

{
  return;
}

/* 00495d10 | draw_tute | decompiled */
void draw_tute(void)

{
  return;
}

/* 00495d20 | openArmyimp | decompiled */
void openArmyimp(short *param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  short sVar7;
  short sVar8;
  undefined4 *puVar9;
  char *pcVar10;
  undefined4 *puVar11;
  char *pcVar12;
  short local_a;
  short local_4;
  
  if ((0 < *param_1) &&
     (DAT_004fded4 = (undefined4 *)xAllocMem(0x12), DAT_004fded4 != (undefined4 *)0x0)) {
    DAT_004fded8 = (undefined4 *)xAllocMem(0x8d8);
    puVar9 = DAT_004fded4;
    if (DAT_004fded8 == (undefined4 *)0x0) {
      xFreeMem(DAT_004fded4);
      return;
    }
    *DAT_004fded4 = *(undefined4 *)param_1;
    puVar9[1] = *(undefined4 *)(param_1 + 2);
    puVar9[2] = *(undefined4 *)(param_1 + 4);
    puVar9[3] = *(undefined4 *)(param_1 + 6);
    *(short *)(puVar9 + 4) = param_1[8];
    puVar9 = (undefined4 *)&DAT_00564430;
    puVar11 = DAT_004fded8;
    for (iVar4 = 0x236; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar11 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar11 = puVar11 + 1;
    }
    sVar7 = 0;
    do {
      if (((&DAT_00536b31)[sVar7 * 0x1f8] != '\0') &&
         (sVar8 = sVar7, (&DAT_00536c12)[sVar7 * 0xfc] == -1)) break;
      sVar7 = sVar7 + 1;
      sVar8 = local_4;
    } while (sVar7 < 8);
    local_a = 0;
    iVar4 = (int)sVar8;
    if (0 < (short)(&DAT_0053c3b8)[iVar4]) {
LAB_00495e0e:
      sVar7 = 0;
      bVar2 = false;
      do {
        iVar3 = _stricmp((char *)((int)DAT_004fded8 + sVar7 * 9 + 0x830),
                         &DAT_0053c4a0 + ((int)local_a + iVar4 * 0x10) * 0xfc);
        if (iVar3 == 0) {
          bVar2 = true;
          break;
        }
        sVar7 = sVar7 + 1;
      } while (sVar7 < 8);
      if (!bVar2) {
        sVar7 = 0;
        do {
          if (*(char *)(sVar7 * 9 + 0x830 + (int)DAT_004fded8) == '\0') {
            uVar5 = 0xffffffff;
            pcVar10 = &DAT_0053c4a0 + ((int)local_a + iVar4 * 0x10) * 0xfc;
            goto code_r0x00495e81;
          }
          sVar7 = sVar7 + 1;
        } while (sVar7 < 8);
      }
      goto LAB_00495ea9;
    }
LAB_00495ec5:
    xcDisplay_xOpenDialog
              (0x31,armyimpEvent,armyimpLegal,armyimpCursor,armyimpPrePost,armyimpDraw,0xffffffff,
               0xffffffff,0xffffffff,0);
    draw_armyimp(1);
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
  }
  return;
  while( true ) {
    uVar5 = uVar5 - 1;
    pcVar12 = pcVar10 + 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar12;
    if (cVar1 == '\0') break;
code_r0x00495e81:
    pcVar12 = pcVar10;
    if (uVar5 == 0) break;
  }
  uVar5 = ~uVar5;
  pcVar10 = pcVar12 + -uVar5;
  pcVar12 = (char *)(sVar7 * 9 + 0x830 + (int)DAT_004fded8);
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar12 = *(undefined4 *)pcVar10;
    pcVar10 = pcVar10 + 4;
    pcVar12 = pcVar12 + 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar12 = *pcVar10;
    pcVar10 = pcVar10 + 1;
    pcVar12 = pcVar12 + 1;
  }
LAB_00495ea9:
  local_a = local_a + 1;
  if ((short)(&DAT_0053c3b8)[iVar4] <= local_a) goto LAB_00495ec5;
  goto LAB_00495e0e;
}

/* 00495f20 | armyimpEvent | decompiled */
uint armyimpEvent(short *param_1)

{
  short *psVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  short sVar5;
  short sVar6;
  undefined4 *puVar7;
  short local_64;
  short sStack_62;
  undefined2 auStack_60 [16];
  undefined1 local_40 [64];
  
  uVar2 = (int)*param_1 - 3;
  switch(*param_1) {
  case 3:
    uVar2 = *(uint *)(param_1 + 2);
    if (uVar2 == 0x44) {
      puVar4 = DAT_004fded8;
      puVar7 = (undefined4 *)&DAT_00564430;
      for (iVar3 = 0x236; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar7 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar7 = puVar7 + 1;
      }
      xcDisplay_xCloseDialog();
      uVar2 = nextCampaignStage();
      return uVar2 & 0xffff0000;
    }
    if (0x44 < (int)uVar2) {
      if (0x4c < (int)uVar2) {
        return uVar2 & 0xffff0000;
      }
      sStack_62 = (short)uVar2 + -0x45;
      sVar6 = 0;
      do {
        if (((&DAT_00536b31)[sVar6 * 0x1f8] != '\0') &&
           (sVar5 = sVar6, (&DAT_00536c12)[sVar6 * 0xfc] == -1)) break;
        sVar6 = sVar6 + 1;
        sVar5 = 0;
      } while (sVar6 < 8);
      uVar2 = popupArmy_SideType(*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8),sVar5,
                                 CONCAT22(auStack_60[0],sStack_62));
      return uVar2 & 0xffff0000;
    }
    break;
  case 5:
    if (*(int *)(param_1 + 2) == 0x13) {
      uVar2 = xScreenCapture();
      return uVar2 & 0xffff0000;
    }
    break;
  case 0xb:
    if (*(int *)(param_1 + 2) == 0x43) {
      convertLocalPointToData
                (*(undefined4 *)(param_1 + 10),*(undefined4 *)(param_1 + 0xc),&sStack_62,&local_64);
      if ((*(byte *)(param_1 + 4) & 1) == 0) {
        uVar2 = isLegalToSpend(CONCAT22(auStack_60[0],sStack_62),CONCAT22(sStack_62,local_64),1);
        if ((char)uVar2 != '\0') {
          psVar1 = (short *)((int)DAT_004fded8 + ((int)local_64 + sStack_62 * 6) * 2 + 0x878);
          *psVar1 = *psVar1 + 1;
          draw_armyimp(0);
          xcDisplay_xLegalFn();
          uVar2 = xcDisplay_xRefresh();
          return uVar2 & 0xffff0000;
        }
      }
      else {
        uVar2 = isLegalToSpend(CONCAT22(auStack_60[0],sStack_62),CONCAT22(sStack_62,local_64),
                               0xffffffff);
        if ((char)uVar2 != '\0') {
          psVar1 = (short *)((int)DAT_004fded8 + ((int)local_64 + sStack_62 * 6) * 2 + 0x878);
          *psVar1 = *psVar1 + -1;
          draw_armyimp(0);
          xcDisplay_xLegalFn();
          uVar2 = xcDisplay_xRefresh();
          return uVar2 & 0xffff0000;
        }
      }
    }
    break;
  case 0xe:
    iVar3 = xcDisplay_xGetViewObj(*(undefined4 *)(param_1 + 2));
    if (((iVar3 == 0) || (iVar3 = *(int *)(iVar3 + 4), iVar3 < 0x45)) || (0x4c < iVar3)) {
      xcButton_xGetHelp(auStack_60,local_40);
      uVar2 = openHelp(auStack_60,local_40,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8)
                      );
    }
    else {
      sStack_62 = (short)iVar3 + -0x45;
      sVar6 = 0;
      do {
        iVar3 = sVar6 * 0x1f8;
        if (((&DAT_00536b31)[iVar3] != '\0') && (sVar5 = sVar6, (&DAT_00536c12)[sVar6 * 0xfc] == -1)
           ) break;
        sVar6 = sVar6 + 1;
        sVar5 = 0;
      } while (sVar6 < 8);
      uVar2 = CONCAT22((short)((uint)iVar3 >> 0x10),sStack_62);
      if (sStack_62 < (short)(&DAT_0053c3b8)[sVar5]) {
        uVar2 = popupArmy_SideType(*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8),sVar5,
                                   CONCAT22(auStack_60[0],sStack_62));
        return uVar2 & 0xffff0000;
      }
    }
  }
  return uVar2 & 0xffff0000;
}

/* 00496210 | armyimpLegal | decompiled */
void armyimpLegal(void)

{
  int iVar1;
  short sVar2;
  short sVar3;
  undefined4 uVar4;
  short local_2;
  
  sVar2 = 0;
  do {
    if (((&DAT_00536b31)[sVar2 * 0x1f8] != '\0') &&
       (sVar3 = sVar2, (&DAT_00536c12)[sVar2 * 0xfc] == -1)) break;
    sVar2 = sVar2 + 1;
    sVar3 = local_2;
  } while (sVar2 < 8);
  sVar2 = 0;
  do {
    if (sVar2 < (short)(&DAT_0053c3b8)[sVar3]) {
      uVar4 = 0;
    }
    else {
      uVar4 = 2;
    }
    iVar1 = (int)sVar2;
    sVar2 = sVar2 + 1;
    xSetButton(iVar1 + 0x45,uVar4);
  } while (sVar2 < 8);
  xSetButton(0x43,0);
  xSetButton(0x44,0);
  xcDisplay_xRefresh();
  return;
}

/* 004962a0 | armyimpCursor | decompiled */
void armyimpCursor(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 unaff_retaddr;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  iVar2 = xGetButtonAt(param_1,param_2,2);
  if (iVar2 != 0x43) {
    if (iVar2 == 0) {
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
  iVar2 = xcDisplay_xGetViewObj(0x43);
  if (iVar2 == 0) {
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
  iVar3 = *(int *)(iVar2 + 0x14);
  if (*(int *)(iVar2 + 0xc) <= *(int *)(iVar2 + 0x14)) {
    iVar3 = *(int *)(iVar2 + 0xc);
  }
  iVar4 = *(int *)(iVar2 + 8);
  if (*(int *)(iVar2 + 0x10) <= *(int *)(iVar2 + 8)) {
    iVar4 = *(int *)(iVar2 + 0x10);
  }
  convertLocalPointToData
            ((short)param_1 - (short)iVar4,(short)param_2 - (short)iVar3,&uStack_2,&uStack_4);
  cVar1 = isLegalToSpend(CONCAT22(unaff_retaddr,uStack_2),CONCAT22(uStack_2,uStack_4),0);
  if (cVar1 != '\0') {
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
  return;
}

/* 004965a0 | armyimpPrePost | decompiled */
void armyimpPrePost(short param_1)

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
  if (DAT_004fded4 != 0) {
    xFreeMem(DAT_004fded4);
  }
  if (DAT_004fded8 != 0) {
    xFreeMem(DAT_004fded8);
  }
  DAT_004fded4 = 0;
  DAT_004fded8 = 0;
  return;
}

/* 00496610 | armyimpDraw | decompiled */
void armyimpDraw(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  short sVar2;
  short sVar3;
  short local_2;
  
  sVar2 = 0;
  do {
    if (((&DAT_00536b31)[sVar2 * 0x1f8] != '\0') &&
       (sVar3 = sVar2, (&DAT_00536c12)[sVar2 * 0xfc] == -1)) break;
    sVar2 = sVar2 + 1;
    sVar3 = local_2;
  } while (sVar2 < 8);
  if ((1 < param_1) && (param_1 < 10)) {
    iVar1 = (int)sVar3;
    sVar2 = (short)param_1 + -2;
    if (sVar2 < (short)(&DAT_0053c3b8)[iVar1]) {
      drawArmy(param_2,param_3,sVar2,sVar3,iVar1 + 0x22,0,0xffffffff,0,0,0,0,0,0);
      return;
    }
    drawArmy(param_2,param_3,0xfffffd66,0xffffffff,iVar1 + 0x22,0,0xffffffff,0,0,0,0,0,0);
  }
  return;
}

/* 004966c0 | draw_armyimp | decompiled */
void draw_armyimp(int param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  int iVar8;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uVar9;
  undefined1 local_174 [154];
  byte local_da;
  byte local_d9;
  byte local_d8;
  byte local_d7;
  byte local_d5;
  char local_78 [80];
  int local_28;
  int local_24;
  short asStack_20 [7];
  short local_12;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00496a7c;
  *unaff_FS_OFFSET = &local_10;
  sVar7 = 0;
  xcFile_ctor_void();
  local_8 = 0;
  do {
    if (((&DAT_00536b31)[sVar7 * 0x1f8] != '\0') && ((&DAT_00536c12)[sVar7 * 0xfc] == -1)) break;
    sVar7 = sVar7 + 1;
  } while (sVar7 < 8);
  if (param_1 != 0) {
    sVar7 = 0;
    do {
      iVar2 = (int)sVar7;
      sVar7 = sVar7 + 1;
      xMarkIcon(iVar2 + 2);
    } while (sVar7 < 8);
  }
  local_12 = 0;
  do {
    iVar2 = (int)local_12;
    pcVar1 = (char *)(iVar2 * 9 + 0x830 + DAT_004fded8);
    if (*pcVar1 != '\0') {
      sprintf(local_78,s__s_ARM_004f90cc,pcVar1);
      iVar3 = xcFile_xOpen_char_Ptr_short_long(local_78,1,2);
      if ((iVar3 != 0) && (uVar4 = xcFile_xRead(local_174,0xfc), 0xfb < uVar4)) {
        xcFile_xClose();
        asStack_20[5] = 1;
        local_28 = iVar2 * 5;
        local_24 = iVar2 * 6;
        do {
          iVar8 = (int)asStack_20[5];
          iVar3 = iVar8 + 0x1a + local_28;
          iVar2 = (local_24 + iVar8) * 2;
          if (*(short *)(DAT_004fded8 + 0x878 + iVar2) == (&DAT_00564ca8)[local_24 + iVar8]) {
            if ((&DAT_00564ca8)[local_24 + iVar8] == 0) {
              uVar9 = 0x90;
            }
            else {
              uVar9 = 0x46;
            }
          }
          else {
            uVar9 = 0xf;
          }
          xSetStrvColor(iVar3,uVar9,0,0);
          switch(iVar8) {
          case 1:
            sVar7 = *(short *)(DAT_004fded8 + 0x878 + iVar2) * DAT_004fdec8 + (ushort)local_da;
            if (8 < sVar7) {
              sVar7 = 9;
            }
            if (sVar7 < 2) {
              sVar7 = 1;
            }
            iVar2 = (int)sVar7;
            break;
          case 2:
            sVar7 = *(short *)(DAT_004fded8 + 0x878 + iVar2) * DAT_004fdecc + (ushort)local_d9;
            if (0x62 < sVar7) {
              sVar7 = 99;
            }
            if (sVar7 < 2) {
              sVar7 = 1;
            }
            iVar2 = (int)sVar7;
            break;
          case 3:
            sVar7 = *(short *)(DAT_004fded8 + 0x878 + iVar2) + (ushort)local_d8;
            if (3 < sVar7) {
              sVar7 = 4;
            }
            if (sVar7 < 2) {
              sVar7 = 1;
            }
            iVar2 = (int)sVar7;
            break;
          case 4:
            sVar7 = *(short *)(DAT_004fded8 + 0x878 + iVar2) * DAT_004fded0 + (ushort)local_d5;
            if (6 < sVar7) {
              sVar7 = 7;
            }
            if (sVar7 < 2) {
              sVar7 = 1;
            }
            iVar2 = (int)sVar7;
            break;
          case 5:
            iVar2 = (uint)local_d7 - (int)*(short *)(DAT_004fded8 + 0x878 + iVar2);
            break;
          default:
            goto switchD_0049682b_default;
          }
          xSetStrvf(iVar3,&DAT_004fdedc,iVar2);
switchD_0049682b_default:
          asStack_20[5] = asStack_20[5] + 1;
        } while (asStack_20[5] < 6);
      }
    }
    local_12 = local_12 + 1;
    if (7 < local_12) {
      sVar7 = 0;
      do {
        iVar2 = (int)sVar7;
        sVar7 = sVar7 + 1;
        asStack_20[iVar2] = 0;
      } while (sVar7 < 6);
      sVar7 = *DAT_004fded4;
      sVar5 = 0;
      if (0 < sVar7) {
        do {
          sVar6 = sVar5 + 1;
          asStack_20[DAT_004fded4[sVar5 + 1]] = DAT_004fded4[sVar5 + 5];
          sVar5 = sVar6;
        } while (sVar6 < sVar7);
      }
      local_12 = 0;
      do {
        if (*(char *)(local_12 * 9 + 0x830 + DAT_004fded8) != '\0') {
          sVar7 = 1;
          do {
            iVar3 = (int)sVar7;
            iVar2 = iVar3 + local_12 * 6;
            sVar7 = sVar7 + 1;
            asStack_20[iVar3] =
                 asStack_20[iVar3] +
                 ((&DAT_00564ca8)[iVar2] - *(short *)(DAT_004fded8 + 0x878 + iVar2 * 2));
          } while (sVar7 < 6);
        }
        local_12 = local_12 + 1;
      } while (local_12 < 8);
      xSetStrvf(0x1a,&DAT_004f9090,(int)asStack_20[1]);
      xSetStrvf(0x19,&DAT_004f9090,(int)asStack_20[2]);
      xSetStrvf(0x18,&DAT_004f9090,(int)asStack_20[3]);
      xSetStrvf(0x17,&DAT_004f9090,(int)asStack_20[4]);
      xSetStrvf(0x16,&DAT_004f9090,(int)asStack_20[5]);
      local_8 = 0xffffffff;
      compiler_unwind_draw_armyimp_xcFile_dtor_state0();
      *unaff_FS_OFFSET = local_10;
      return;
    }
  } while( true );
}

/* 00496a86 | compiler_unwind_draw_armyimp_xcFile_dtor_state0 | decompiled */
void compiler_unwind_draw_armyimp_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 00496ab0 | convertLocalPointToData | decompiled */
void convertLocalPointToData(short param_1,short param_2,short *param_3,short *param_4)

{
  *param_3 = param_1 / 0x3c;
  *param_4 = param_2 / 0x21 + 1;
  return;
}

/* 00496ae0 | isLegalToSpend | decompiled */
undefined1 isLegalToSpend(short param_1,short param_2,short param_3)

{
  uint uVar1;
  int iVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_174 [154];
  byte local_da;
  byte local_d9;
  byte local_d8;
  byte local_d7;
  byte local_d5;
  char local_78 [80];
  short asStack_28 [6];
  short local_1c;
  undefined4 local_18;
  char local_12;
  undefined1 local_11;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00496e02;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  sVar3 = 0;
  local_11 = 1;
  local_12 = '\0';
  do {
    iVar2 = (int)sVar3;
    sVar3 = sVar3 + 1;
    asStack_28[iVar2] = 0;
  } while (sVar3 < 6);
  sVar4 = 0;
  sVar3 = *DAT_004fded4;
  local_1c = sVar3;
  if (0 < sVar3) {
    do {
      sVar5 = sVar4 + 1;
      asStack_28[DAT_004fded4[sVar4 + 1]] = DAT_004fded4[sVar4 + 5];
      sVar4 = sVar5;
    } while (sVar5 < sVar3);
  }
  local_18._2_2_ = 0;
  do {
    if (*(char *)(local_18._2_2_ * 9 + 0x830 + DAT_004fded8) != '\0') {
      sVar3 = 1;
      do {
        iVar6 = (int)sVar3;
        iVar2 = iVar6 + local_18._2_2_ * 6;
        sVar3 = sVar3 + 1;
        asStack_28[iVar6] =
             asStack_28[iVar6] +
             ((&DAT_00564ca8)[iVar2] - *(short *)(DAT_004fded8 + 0x878 + iVar2 * 2));
      } while (sVar3 < 6);
    }
    local_18._2_2_ = local_18._2_2_ + 1;
  } while (local_18._2_2_ < 8);
  local_18 = param_1 * 9;
  if (*(char *)(DAT_004fded8 + 0x830 + local_18) != '\0') {
    sVar3 = 0;
    if (0 < local_1c) {
      do {
        if (DAT_004fded4[sVar3 + 1] == param_2) {
          local_12 = '\x01';
          break;
        }
        sVar3 = sVar3 + 1;
      } while (sVar3 < local_1c);
    }
    if ((local_12 != '\0') && ((param_3 < 1 || (0 < asStack_28[param_2])))) {
      iVar2 = (int)param_2 + param_1 * 6;
      sVar3 = *(short *)(DAT_004fded8 + 0x878 + iVar2 * 2);
      iVar6 = iVar2 * 2;
      if (((int)(short)(&DAT_00564ca8)[iVar2] <= (int)param_3 + (int)sVar3) &&
         (((&DAT_00564ca8)[iVar2] == 0 && ((sVar3 < 1 || (param_3 < 1)))))) {
        xcFile_ctor_void();
        local_8 = 0;
        sprintf(local_78,s__s_ARM_004f90cc,DAT_004fded8 + local_18 + 0x830);
        iVar2 = xcFile_xOpen_char_Ptr_short_long(local_78,1,2);
        if (iVar2 == 0) {
          local_8 = 0xffffffff;
          compiler_unwind_isLegalToSpend_xcFile_dtor_state0();
        }
        else {
          uVar1 = xcFile_xRead(local_174,0xfc);
          if (0xfb < uVar1) {
            xcFile_xClose();
            switch((int)param_2) {
            case 1:
              param_3 = *(short *)(DAT_004fded8 + 0x878 + iVar6) + (ushort)local_da + param_3;
              if ((param_3 < 1) || (9 < param_3)) {
LAB_00496dea:
                local_11 = 0;
              }
              break;
            case 2:
              param_3 = *(short *)(DAT_004fded8 + 0x878 + iVar6) + (ushort)local_d9 + param_3;
              if ((param_3 < 8) || (0x32 < param_3)) goto LAB_00496dea;
              break;
            case 3:
              param_3 = *(short *)(DAT_004fded8 + 0x878 + iVar6) + (ushort)local_d8 + param_3;
              if ((param_3 < 1) || (4 < param_3)) goto LAB_00496dea;
              break;
            case 4:
              param_3 = *(short *)(DAT_004fded8 + 0x878 + iVar6) + (ushort)local_d5 + param_3;
              if ((param_3 < 1) || (7 < param_3)) goto LAB_00496dea;
              break;
            case 5:
              param_3 = ((ushort)local_d7 - *(short *)(DAT_004fded8 + 0x878 + iVar6)) - param_3;
              if ((param_3 < 1) || (5 < param_3)) goto LAB_00496dea;
            }
            local_8 = 0xffffffff;
            compiler_unwind_isLegalToSpend_xcFile_dtor_state0();
            goto LAB_00496bcb;
          }
          local_8 = 0xffffffff;
          compiler_unwind_isLegalToSpend_xcFile_dtor_state0();
        }
      }
    }
  }
  local_11 = 0;
LAB_00496bcb:
  *unaff_FS_OFFSET = local_10;
  return local_11;
}

/* 00496e0c | compiler_unwind_isLegalToSpend_xcFile_dtor_state0 | decompiled */
void compiler_unwind_isLegalToSpend_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 00496e30 | lowestMpAroundCity | decompiled */
bool lowestMpAroundCity(short param_1,undefined2 *param_2,undefined2 *param_3,undefined2 *param_4,
                       short *param_5,undefined4 param_6)

{
  char cVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  undefined2 unaff_retaddr;
  undefined1 local_e;
  byte local_d;
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  undefined2 uStack_2;
  
  sVar4 = 10000;
  sVar5 = 0;
  sVar3 = 10000;
  local_4 = (&DAT_00537e2c)[param_1 * 0x6f];
  uStack_2 = (&DAT_00537e2e)[param_1 * 0x6f];
  *param_4 = 0;
  *param_3 = 0;
  *param_2 = 0;
  sVar2 = DAT_004fdee8;
  while ((sVar2 != -1 &&
         (cVar1 = lordsCurmv0(&local_4,&uStack_2,CONCAT22(sVar5 >> 0xf,(&DAT_004fdee8)[sVar5])),
         cVar1 != '\0'))) {
    sVar2 = getMapCost(param_6,CONCAT22(uStack_2,local_4),CONCAT22(unaff_retaddr,uStack_2));
    getTerrainInfo(CONCAT22(uStack_2,local_4),CONCAT22(unaff_retaddr,uStack_2),&local_d,&local_e);
    if (sVar2 != 0) {
      if ((local_d & 0x40) == 0) {
        if (sVar2 < sVar4) {
          local_c = local_4;
          local_a = uStack_2;
          sVar4 = sVar2;
        }
      }
      else if (sVar2 < sVar3) {
        local_8 = local_4;
        local_6 = uStack_2;
        sVar3 = sVar2;
      }
    }
    sVar5 = sVar5 + 1;
    sVar2 = (&DAT_004fdee8)[sVar5];
  }
  if (sVar3 == 10000) {
    *param_2 = local_c;
    *param_3 = local_a;
    *param_4 = 1;
    sVar3 = sVar4;
  }
  else {
    *param_2 = local_8;
    *param_3 = local_6;
  }
  *param_5 = sVar3 + -10;
  return sVar3 != 10000;
}

/* 00496fb0 | lordsCurmv0 | decompiled */
uint lordsCurmv0(short *param_1,short *param_2,short param_3)

{
  int iVar1;
  short sVar2;
  uint in_EAX;
  uint3 uVar3;
  short sVar4;
  
  if ((param_1 == (short *)0x0) || (param_2 == (short *)0x0)) {
    return in_EAX & 0xffffff00;
  }
  iVar1 = param_3 * 2;
  sVar4 = *(short *)(&DAT_004fdf20 + iVar1) + *param_1;
  sVar2 = *(short *)(&DAT_004fdf08 + iVar1) + *param_2;
  uVar3 = (uint3)(CONCAT22((short)((uint)iVar1 >> 0x10),sVar2) >> 8);
  if ((((-1 < sVar4) && (-1 < sVar2)) && (sVar4 < DAT_00503e00)) && (sVar2 < DAT_00503e02)) {
    *param_1 = sVar4;
    *param_2 = sVar2;
    return CONCAT31(uVar3,1);
  }
  return (uint)uVar3 << 8;
}

/* 00497010 | isArmyFlying | decompiled */
uint isArmyFlying(short param_1,short param_2)

{
  ushort uVar1;
  int iVar2;
  undefined *puVar3;
  
  iVar2 = (int)param_1;
  uVar1 = (&DAT_0054fe5e)[iVar2 * 0xe] & 0x1f;
  if (uVar1 == 0x10) {
    return iVar2 * 7 & 0xffff0000;
  }
  if (((&DAT_0054fe5d)[iVar2 * 0x1c] & 2) == 0) {
    puVar3 = &DAT_0053c410 + (param_2 * 0x10 + (int)(short)uVar1) * 0xfc;
  }
  else {
    puVar3 = &DAT_00568448 + (short)uVar1 * 0xfc;
  }
  return (uint)(puVar3[0xe0] == '\x04');
}

/* 00497080 | setThisArmyAndGroup | decompiled */
void setThisArmyAndGroup(short param_1)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  short sVar8;
  short sVar9;
  bool bVar10;
  short asStackY_10010 [32754];
  short local_10 [8];
  
  if (param_1 != 0) {
    iVar7 = (int)param_1;
    cVar1 = (&DAT_0054fe67)[iVar7 * 0x1c];
    cVar2 = (&DAT_0054fe69)[iVar7 * 0x1c];
    iVar7 = iVar7 * 0x1c;
    cVar3 = (&DAT_0054fe68)[iVar7];
    sVar5 = *(short *)(&DAT_0054fe52 + iVar7);
    cVar4 = (&DAT_0054fe6a)[iVar7];
    sVar6 = *(short *)(&DAT_0054fe54 + iVar7);
    sVar8 = 7;
    do {
      local_10[sVar8] = 0;
      bVar10 = sVar8 != 0;
      sVar8 = sVar8 + -1;
    } while (bVar10);
    sVar8 = 1;
    sVar9 = DAT_0054fe50;
    while (sVar9 != 0) {
      sVar9 = sVar9 + -1;
      iVar7 = sVar9 * 0x1c;
      if (((((((*(byte *)((int)&DAT_0054fe62 + iVar7 + 1) & 0x40) != 0) && (sVar9 != param_1)) &&
            ((uint)(((&DAT_0054fe5e)[sVar9 * 0xe] & 0x1e0) >> 5) == (int)DAT_004fb0ec)) &&
           ((*(short *)(&DAT_0054fe52 + iVar7) == sVar5 &&
            (*(short *)(&DAT_0054fe54 + iVar7) == sVar6)))) &&
          (((&DAT_0054fe67)[iVar7] == cVar1 &&
           (((&DAT_0054fe68)[iVar7] == cVar3 && ((&DAT_0054fe69)[iVar7] == cVar2)))))) &&
         (((&DAT_0054fe6a)[iVar7] == cVar4 &&
          ((((&DAT_0054fe6d)[iVar7] & 0x3c) == 0 && (sVar8 < 8)))))) {
        iVar7 = (int)sVar8;
        sVar8 = sVar8 + 1;
        local_10[iVar7] = sVar9;
      }
    }
    local_10[0] = param_1;
    setTestGroup(local_10);
  }
  return;
}

/* 00497200 | setTestArmy | decompiled */
void setTestArmy(short param_1)

{
  short sVar1;
  bool bVar2;
  short asStackY_10010 [32764];
  short local_10 [8];
  
  if (param_1 != 0) {
    sVar1 = 7;
    do {
      local_10[sVar1] = 0;
      bVar2 = sVar1 != 0;
      sVar1 = sVar1 + -1;
    } while (bVar2);
    local_10[0] = param_1;
    setTestGroup(local_10);
  }
  return;
}

/* 00497240 | setTestGroup | decompiled */
void setTestGroup(int param_1)

{
  short sVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  short sVar7;
  bool bVar8;
  short local_2c;
  short local_2a;
  short asStack_28 [20];
  
  sVar2 = DAT_004fb0ec;
  sVar3 = 0;
  local_2a = 0;
  local_2c = -1;
  do {
    asStack_28[sVar3] = sVar3;
    sVar3 = sVar3 + 1;
  } while (sVar3 < 0x14);
  iVar5 = (int)DAT_004fb0ec;
  sVar3 = 7;
  do {
    *(undefined2 *)(&DAT_0056ea94 + ((int)sVar3 + iVar5 * 0x278) * 2) = 0;
    bVar8 = sVar3 != 0;
    sVar3 = sVar3 + -1;
  } while (bVar8);
  sVar7 = 0;
  sVar3 = 0;
  do {
    sVar1 = *(short *)(param_1 + sVar7 * 2);
    if (sVar1 != 0) {
      iVar4 = (int)sVar3;
      sVar3 = sVar3 + 1;
      *(short *)(&DAT_0056ea94 + (iVar4 + iVar5 * 0x278) * 2) = sVar1;
      if (local_2c < asStack_28[(ushort)(&DAT_0054fe5e)[sVar1 * 0xe] & 0x1f]) {
        local_2c = asStack_28[(ushort)(&DAT_0054fe5e)[sVar1 * 0xe] & 0x1f];
        local_2a = sVar1;
      }
    }
    sVar7 = sVar7 + 1;
  } while (sVar7 < 8);
  uVar6 = CONCAT22(sVar2 >> 0xf,DAT_004fb0ec);
  (&DAT_0056eaa8)[iVar5 * 0x278] = sVar3;
  (&DAT_0056ea90)[iVar5 * 0x278] = local_2a;
  sortCurrentGroup(uVar6);
  iVar5 = local_2a * 0x1c;
  setUpGroup(CONCAT22(extraout_var_00,DAT_004fb0ec),
             CONCAT22((short)((uint)iVar5 >> 0x10),*(undefined2 *)(&DAT_0054fe56 + local_2a * 7)),
             CONCAT22(local_2a >> 0xf,*(undefined2 *)((int)&DAT_0054fe56 + iVar5 + 2)));
  findStackInfo(&DAT_00571788);
  msgActivateGroup(CONCAT22(extraout_var,DAT_004fb0ec));
  doUpdateGroup();
  return;
}

/* 00497380 | deselectGroup | decompiled */
void deselectGroup(void)

{
  ccDeselect(DAT_004fb0ec);
  return;
}

/* 00497390 | testThisCombat | decompiled */
int testThisCombat(undefined2 param_1,undefined2 param_2)

{
  short sVar1;
  short sVar2;
  short sVar3;
  bool bVar4;
  
  sVar3 = 0;
  sVar2 = 3;
  do {
    sVar1 = findAdvisorData(DAT_004fb0ec,param_1,param_2);
    sVar3 = sVar3 + sVar1;
    bVar4 = sVar2 != 0;
    sVar2 = sVar2 + -1;
  } while (bVar4);
  return (sVar3 * 100) / 0x28;
}

/* 004973f0 | setGroupTask | decompiled */
void setGroupTask(undefined1 param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  int iVar1;
  short sVar2;
  int iVar3;
  
  iVar1 = (int)DAT_004fb0ec;
  sVar2 = 0;
  do {
    if (*(short *)(&DAT_0056ea94 + ((int)sVar2 + iVar1 * 0x278) * 2) != 0) {
      iVar3 = *(short *)(&DAT_0056ea94 + ((int)sVar2 + iVar1 * 0x278) * 2) * 0x1c;
      (&DAT_0054fe67)[iVar3] = param_1;
      (&DAT_0054fe68)[iVar3] = param_2;
      (&DAT_0054fe69)[iVar3] = param_3;
      (&DAT_0054fe6a)[iVar3] = param_4;
    }
    sVar2 = sVar2 + 1;
  } while (sVar2 < 8);
  return;
}

/* 00497470 | clearArmyTask | decompiled */
void clearArmyTask(short param_1)

{
  int iVar1;
  
  iVar1 = param_1 * 0x1c;
  (&DAT_0054fe67)[iVar1] = 0;
  (&DAT_0054fe68)[iVar1] = 0;
  (&DAT_0054fe69)[iVar1] = 0;
  (&DAT_0054fe6a)[iVar1] = 0;
  return;
}

/* 004974a0 | lordsDistance | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 lordsDistance(short param_1,short param_2,short param_3,short param_4)

{
  double dVar1;
  double dVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  
  uVar5 = (int)param_1 - (int)param_3 >> 0x1f;
  dVar2 = (double)(int)(((int)param_1 - (int)param_3 ^ uVar5) - uVar5);
  uVar5 = (int)param_2 - (int)param_4 >> 0x1f;
  iVar3 = ((int)param_2 - (int)param_4 ^ uVar5) - uVar5;
  dVar1 = (double)iVar3;
  dVar1 = dVar2 * dVar2 + dVar1 * dVar1;
  if (dVar1 < _DAT_004f5350) {
    return CONCAT22((short)((uint)iVar3 >> 0x10),10000);
  }
  uVar4 = ftol(dVar1);
  return uVar4;
}

/* 00497510 | assignCityToNullTaskArmies | decompiled */
void assignCityToNullTaskArmies(void)

{
  int iVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  short sVar5;
  
  sVar5 = DAT_0054fe50;
  while (sVar5 != 0) {
    sVar5 = sVar5 + -1;
    iVar3 = (int)sVar5;
    iVar1 = iVar3 * 0x1c;
    if ((((((&DAT_0054fe62)[iVar3 * 0xe] & 0x4000) != 0) &&
         (uVar4 = CONCAT22((short)((uint)(iVar3 * 7) >> 0x10),(&DAT_0054fe5e)[iVar3 * 0xe]) &
                  0xffff01e0, (uVar4 >> 5 & 0x7ff) == (int)DAT_004fb0ec)) &&
        ((&DAT_0054fe67)[iVar1] == '\0')) &&
       (sVar2 = findClosestCity(CONCAT22(DAT_004fb0ec >> 0xf,*(undefined2 *)(&DAT_0054fe52 + iVar1))
                                ,CONCAT22((short)(uVar4 >> 0x10),
                                          *(undefined2 *)(&DAT_0054fe54 + iVar1)),0,2), sVar2 != -1)
       ) {
      (&DAT_0054fe66)[iVar1] = (char)sVar2;
    }
  }
  return;
}

/* 004975b0 | findClosestCity | decompiled */
undefined4 findClosestCity(undefined2 param_1,undefined2 param_2,short param_3,short param_4)

{
  undefined4 in_EAX;
  undefined2 uVar2;
  int iVar1;
  short sVar3;
  short local_4;
  short local_2;
  
  uVar2 = (undefined2)((uint)in_EAX >> 0x10);
  local_4 = 10000;
  local_2 = -1;
  sVar3 = 0;
  if (0 < DAT_00537e2a) {
    do {
      if (((param_3 == 1) || (iVar1 = sVar3 * 0x25, (&DAT_00537ed0)[sVar3 * 0xde] != '\0')) &&
         ((param_4 != 3 ||
          (iVar1 = amIAtWarWith(CONCAT22((short)((uint)(sVar3 * 9) >> 0x10),
                                         (ushort)(byte)(&DAT_00537ed1)[sVar3 * 0xde])),
          (short)iVar1 != 0)))) {
        iVar1 = (int)sVar3;
        iVar1 = lordsDistance(param_1,param_2,
                              CONCAT22((short)((uint)(iVar1 * 0xde) >> 0x10),
                                       (&DAT_00537e2c)[iVar1 * 0x6f]),
                              CONCAT22((short)((uint)(iVar1 * 0x25) >> 0x10),
                                       (&DAT_00537e2e)[iVar1 * 0x6f]));
        if ((short)iVar1 < local_4) {
          local_4 = (short)iVar1;
          local_2 = sVar3;
        }
      }
      uVar2 = (undefined2)((uint)iVar1 >> 0x10);
      sVar3 = sVar3 + 1;
    } while (sVar3 < DAT_00537e2a);
  }
  return CONCAT22(uVar2,local_2);
}

/* 00497690 | findCityAt | decompiled */
int findCityAt(short param_1,short param_2,short param_3)

{
  bool bVar1;
  short sVar2;
  uint uVar3;
  ushort uVar5;
  int iVar4;
  undefined2 uVar6;
  int iVar7;
  
  iVar7 = (int)param_1;
  uVar3 = CONCAT22((short)((uint)(iVar7 * 5) >> 0x10),
                   *(undefined2 *)
                    (&DAT_00503e5a + iVar7 * 10 + (param_2 * 10 << (DAT_00503e06 & 0x1f)))) &
          0xffff07ff;
  uVar5 = (ushort)(uVar3 >> 0x10);
  if ((char)(uVar3 >> 8) != '\x03') {
    return CONCAT22(uVar5,0xffff);
  }
  iVar4 = (uint)uVar5 << 0x10;
  bVar1 = 0 < DAT_00537e2a;
  do {
    uVar6 = (undefined2)((uint)iVar4 >> 0x10);
    if (!bVar1) {
      return CONCAT22(uVar6,0xffff);
    }
    sVar2 = (short)iVar4;
    if ((param_3 != 0) || ((&DAT_00537ed0)[sVar2 * 0xde] != '\0')) {
      if (((&DAT_00537e2c)[sVar2 * 0x6f] == param_1) ||
         ((short)(&DAT_00537e2c)[sVar2 * 0x6f] - iVar7 == -1)) {
        if ((&DAT_00537e2e)[sVar2 * 0x6f] == param_2) {
          return iVar4;
        }
        if ((int)(short)(&DAT_00537e2e)[sVar2 * 0x6f] - (int)param_2 == -1) {
          return iVar4;
        }
      }
    }
    iVar4 = CONCAT22(uVar6,sVar2 + 1);
    bVar1 = (short)(sVar2 + 1) < DAT_00537e2a;
  } while( true );
}

/* 00497750 | doCurrentBurst | decompiled */
undefined4 doCurrentBurst(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  
  iVar2 = DAT_004fb0ec * 0x4f0;
  iVar1 = (short)(&DAT_0056ea90)[DAT_004fb0ec * 0x278] * 0x1c;
  uVar3 = (undefined2)((uint)iVar2 >> 0x10);
  doBurst(DAT_004fb0ec,CONCAT22((short)((uint)iVar1 >> 0x10),*(undefined2 *)(&DAT_0054fe52 + iVar1))
          ,CONCAT22(uVar3,*(undefined2 *)(&DAT_0054fe54 + iVar1)),param_1,
          CONCAT22(uVar3,*(undefined2 *)(&DAT_0056eaaa + iVar2)),
          CONCAT22((short)((uint)((short)(&DAT_0056ea90)[DAT_004fb0ec * 0x278] * 7) >> 0x10),
                   *(undefined2 *)(&DAT_0056eaac + iVar2)));
  return 1;
}

/* 004977c0 | isCityProducing | decompiled */
uint isCityProducing(short param_1)

{
  int iVar1;
  ushort uVar2;
  undefined1 local_8 [3];
  char local_5;
  
  iVar1 = param_1 * 0xde;
  uVar2 = (ushort)((uint)(param_1 * 0x25) >> 0x10);
  if ((&DAT_00537f04)[iVar1] == '\0') {
    return (uint)uVar2 << 0x10;
  }
  findProdStats(param_1,CONCAT22(uVar2,(ushort)(byte)(&DAT_00537ed1)[iVar1]),
                CONCAT22(uVar2,(ushort)(byte)(&DAT_00537f03)[iVar1]),local_8);
  return (uint)((uint)(byte)(&DAT_00537f04)[iVar1] != (int)local_5);
}

/* 00497830 | modifyCityXY | decompiled */
void modifyCityXY(short param_1,short param_2,short *param_3,short *param_4)

{
  if (*param_3 < param_1) {
    *param_3 = *param_3 + 1;
  }
  if (*param_4 < param_2) {
    *param_4 = *param_4 + 1;
  }
  return;
}

/* 00497860 | doUpdateArmy | decompiled */
void doUpdateArmy(short param_1)

{
  short sVar1;
  
  ccUpdateArmy(param_1,&DAT_0054fe52 + param_1 * 0x1c);
  sVar1 = xCommPlayerNumber();
  if (1 < sVar1) {
    xcTimer_xWait(1,0,0);
  }
  return;
}

/* 004978a0 | doUpdateCity | decompiled */
void doUpdateCity(short param_1)

{
  short sVar1;
  
  ccUpdateCity(param_1,&DAT_00537e2c + param_1 * 0x6f);
  sVar1 = xCommPlayerNumber();
  if (1 < sVar1) {
    xcTimer_xWait(1,0,0);
  }
  return;
}

/* 004978e0 | doUpdateGroup | decompiled */
void doUpdateGroup(void)

{
  short sVar1;
  
  ccUpdateGroup(&DAT_0056ea90 + DAT_00537ce8 * 0x278,DAT_00537ce8);
  sVar1 = xCommPlayerNumber();
  if (1 < sVar1) {
    xcTimer_xWait(1,0,0);
  }
  return;
}

/* 00497930 | msgUpdateGroup | decompiled */
void msgUpdateGroup(undefined4 param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 extraout_var;
  short sVar5;
  undefined2 uStack00000018;
  undefined2 uStack0000001a;
  undefined2 uStack0000001c;
  undefined2 uStack0000001e;
  undefined2 uStack00000020;
  undefined2 uStack00000022;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined1 in_stack_0000002c;
  short in_stack_00000030;
  
  sVar1 = in_stack_00000030;
  iVar4 = (int)in_stack_00000030;
  iVar3 = iVar4 * 0x4f0;
  (&DAT_0056ea90)[iVar4 * 0x278] = (short)param_1;
  *(undefined2 *)(&DAT_0056ea92 + iVar3) = param_1._2_2_;
  sVar5 = 0;
  do {
    iVar2 = (int)sVar5;
    sVar5 = sVar5 + 1;
    *(undefined2 *)(&DAT_0056ea94 + (iVar2 + iVar4 * 0x278) * 2) =
         *(undefined2 *)(&stack0x00000008 + iVar2 * 2);
  } while (sVar5 < 8);
  *(undefined2 *)(&DAT_0056eaa4 + iVar3) = uStack00000018;
  *(undefined2 *)(&DAT_0056eaa6 + iVar3) = uStack0000001a;
  (&DAT_0056eaa8)[iVar4 * 0x278] = uStack0000001c;
  *(undefined2 *)(&DAT_0056eaaa + iVar3) = uStack0000001e;
  *(undefined2 *)(&DAT_0056eaac + iVar3) = uStack00000020;
  *(undefined2 *)(&DAT_0056eaae + iVar3) = uStack00000022;
  *(undefined4 *)(&DAT_0056eab0 + iVar3) = in_stack_00000024;
  *(undefined4 *)(&DAT_0056eab4 + iVar3) = in_stack_00000028;
  (&DAT_0056eab8)[iVar3] = in_stack_0000002c;
  sortCurrentGroup(in_stack_00000030);
  iVar3 = (int)(short)param_1;
  setUpGroup(sVar1,CONCAT22((short)((uint)(iVar3 * 0x1c) >> 0x10),
                            *(undefined2 *)(&DAT_0054fe56 + iVar3 * 7)),
             CONCAT22(extraout_var,*(undefined2 *)((int)&DAT_0054fe56 + iVar3 * 0x1c + 2)));
  findStackInfo(&DAT_00571788);
  msgActivateGroup(sVar1);
  return;
}

/* 00497a40 | isMapObserved | decompiled */
bool isMapObserved(short param_1,short param_2,byte param_3)

{
  if ((DAT_0053c38c._2_1_ & 0x10) == 0) {
    return true;
  }
  return ((uint)(byte)(&DAT_00503e5c)[param_1 * 10 + (param_2 * 10 << (DAT_00503e06 & 0x1f))] &
         1 << (param_3 & 0x1f)) != 0;
}

/* 00497a90 | closestEnemyArmy | decompiled */
short closestEnemyArmy(undefined4 param_1,undefined4 param_2,short *param_3)

{
  int iVar1;
  ushort uVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined2 extraout_var;
  ushort uVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  short local_2;
  
  sVar9 = 10000;
  sVar10 = 1;
  local_2 = 10000;
  if (1 < DAT_0054fe50) {
    do {
      iVar4 = (int)sVar10;
      iVar1 = iVar4 * 0x1c;
      if ((*(byte *)((int)&DAT_0054fe62 + iVar1 + 1) & 0x40) != 0) {
        uVar5 = CONCAT22((short)((uint)(iVar4 * 7) >> 0x10),(&DAT_0054fe5e)[iVar4 * 0xe]) &
                0xffff01e0;
        uVar2 = (ushort)uVar5;
        uVar7 = uVar2 >> 5;
        if (((((int)DAT_004fb0ec != (uint)uVar7) && (uVar2 != 0x100)) &&
            (-1 < *(short *)(&DAT_0054fe52 + iVar1))) && (-1 < *(short *)(&DAT_0054fe54 + iVar1))) {
          sVar3 = isMapObserved(CONCAT22(DAT_004fb0ec >> 0xf,*(short *)(&DAT_0054fe52 + iVar1)),
                                CONCAT22((short)(uVar5 >> 0x10),*(short *)(&DAT_0054fe54 + iVar1)),
                                uVar7);
          if (sVar3 != 0) {
            uVar6 = lordsDistance(param_1,param_2,
                                  CONCAT22(extraout_var,*(undefined2 *)(&DAT_0054fe52 + iVar1)),
                                  *(undefined2 *)(&DAT_0054fe54 + iVar1));
            uVar5 = CONCAT22((short)((uint)uVar6 >> 0x10),(&DAT_0054fe5e)[iVar4 * 0xe]) & 0xffff01e0
            ;
            sVar3 = amIAtWarWith(CONCAT22((short)(uVar5 >> 0x10),(ushort)uVar5 >> 5));
            sVar8 = (short)uVar6;
            if (sVar3 == 0) {
              if (sVar8 < local_2) {
                local_2 = sVar8;
              }
            }
            else if (sVar8 < sVar9) {
              sVar9 = sVar8;
            }
          }
        }
      }
      sVar10 = sVar10 + 1;
    } while (sVar10 < DAT_0054fe50);
  }
  if (param_3 != (short *)0x0) {
    *param_3 = local_2;
  }
  return sVar9;
}

/* 00497bb0 | testEnemyStatus | decompiled */
bool testEnemyStatus(short param_1)

{
  short sVar1;
  
  if (param_1 == 8) {
    return true;
  }
  sVar1 = amIAtWarWith(param_1);
  if (sVar1 != 0) {
    return true;
  }
  sVar1 = mostHatedPlayer();
  return sVar1 == param_1;
}

/* 00497bf0 | checkTreacheryEnemy | decompiled */
void checkTreacheryEnemy(short param_1)

{
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  
  if ((param_1 != 8) && ((&DAT_0055ee4c)[DAT_004fb0ec * 0x38 + (int)param_1] != '\x02')) {
    ccTreachery(DAT_004fb0ec,param_1);
    ccDiplomacyStanding(CONCAT22(extraout_var,DAT_004fb0ec),param_1,2,1);
    ccDiplomacyStanding(param_1,CONCAT22(extraout_var_00,DAT_004fb0ec),2,0);
  }
  return;
}

/* 00497c50 | setDiplomacyOffer | decompiled */
void setDiplomacyOffer(short param_1,ushort param_2)

{
  if (param_1 != 8) {
    if ((byte)(&DAT_0055ee4c)[DAT_004fb0ec * 0x38 + (int)param_1] != param_2) {
      ccDiplomacyOffer(DAT_004fb0ec,param_1,CONCAT22(param_1 >> 0xf,param_2));
    }
  }
  return;
}

/* 00497ca0 | getCityAttackStack | decompiled */
undefined4 getCityAttackStack(short param_1,int param_2,int param_3)

{
  short sVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  undefined2 uVar7;
  int iVar5;
  uint uVar6;
  short sVar8;
  short sVar9;
  bool bVar10;
  short local_2;
  
  iVar4 = (int)param_1;
  sVar9 = 0;
  local_2 = 0;
  sVar1 = (&DAT_00537e2c)[iVar4 * 0x6f];
  sVar2 = (&DAT_00537e2e)[iVar4 * 0x6f];
  iVar4 = CONCAT22((short)((uint)(iVar4 * 0xde) >> 0x10),sVar2);
  sVar8 = 7;
  do {
    if (param_2 != 0) {
      iVar4 = (int)sVar8;
      *(undefined2 *)(param_2 + iVar4 * 2) = 0;
    }
    if (param_3 != 0) {
      iVar4 = (int)sVar8;
      *(undefined2 *)(param_3 + iVar4 * 2) = 0;
    }
    uVar7 = (undefined2)((uint)iVar4 >> 0x10);
    iVar4 = CONCAT22(uVar7,sVar8);
    bVar10 = sVar8 != 0;
    sVar8 = sVar8 + -1;
    sVar3 = DAT_0054fe50;
  } while (bVar10);
  while (sVar8 = sVar3 + -1, sVar3 != 0) {
    iVar5 = (int)sVar8;
    uVar6 = iVar5 * 7;
    iVar4 = iVar5 * 0x1c;
    if (((((*(byte *)((int)&DAT_0054fe62 + iVar4 + 1) & 0x40) != 0) &&
         (uVar6 = (uint)(((&DAT_0054fe5e)[iVar5 * 0xe] & 0x1e0) >> 5), uVar6 == (int)DAT_004fb0ec))
        && (*(short *)(&DAT_0054fe52 + iVar4) == sVar1)) &&
       (uVar6 = 0, *(short *)(&DAT_0054fe54 + iVar4) == sVar2)) {
      if (param_3 != 0) {
        uVar6 = (uint)sVar9;
        *(short *)(param_3 + uVar6 * 2) = sVar8;
      }
      sVar9 = sVar9 + 1;
      uVar6 = isArmyFlying(sVar8,CONCAT22((short)(uVar6 >> 0x10),DAT_004fb0ec));
      if ((short)uVar6 != 0) {
        if (param_2 != 0) {
          uVar6 = (uint)local_2;
          *(undefined2 *)(param_2 + uVar6 * 2) = 0;
        }
        local_2 = local_2 + 1;
      }
    }
    uVar7 = (undefined2)(uVar6 >> 0x10);
    sVar3 = sVar8;
  }
  return CONCAT22(uVar7,sVar9);
}

/* 00497dd0 | isCityHidden | decompiled */
uint isCityHidden(short param_1)

{
  uint in_EAX;
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  short local_6;
  
  if ((DAT_0053c38c._2_1_ & 0x10) == 0) {
    return in_EAX & 0xffff0000;
  }
  local_6 = (&DAT_00537e2c)[param_1 * 0x6f] + -1;
  iVar1 = (short)(&DAT_00537e2c)[param_1 * 0x6f] + 2;
  iVar3 = iVar1;
  if (local_6 <= iVar1) {
    iVar4 = (short)(&DAT_00537e2e)[param_1 * 0x6f] + 2;
    do {
      sVar5 = (&DAT_00537e2e)[param_1 * 0x6f] + -1;
      if (sVar5 <= iVar4) {
        uVar2 = 1 << ((byte)DAT_004fb0ec & 0x1f);
        do {
          if ((uVar2 & (byte)(&DAT_00503e5c)[local_6 * 10 + (sVar5 * 10 << (DAT_00503e06 & 0x1f))])
              != 0) {
            return uVar2 & 0xffff0000;
          }
          sVar5 = sVar5 + 1;
        } while (sVar5 <= iVar4);
      }
      local_6 = local_6 + 1;
      iVar3 = (int)local_6;
    } while (iVar3 <= iVar1);
  }
  return CONCAT22((short)((uint)iVar3 >> 0x10),1);
}

/* 00497ea0 | openSack | decompiled */
void openSack(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  DAT_00572780 = (undefined4 *)xAllocMem(0x40);
  if (DAT_00572780 != (undefined4 *)0x0) {
    puVar2 = DAT_00572780;
    for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = *param_1;
      param_1 = param_1 + 1;
      puVar2 = puVar2 + 1;
    }
    xcDisplay_xOpenDialog
              (0x1c,sackEvent,sackLegal,sackCursor,sackPrePost,sackDraw,0xffffffff,0xffffffff,
               0xffffffff,0);
    draw_sack(1);
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
  }
  return;
}

/* 00497f10 | sackEvent | decompiled */
uint sackEvent(short *param_1)

{
  char cVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  undefined1 auStack_60 [32];
  undefined1 auStack_40 [64];
  
  uVar3 = (int)*param_1 - 3;
  switch(*param_1) {
  case 3:
    if (*(int *)(param_1 + 2) == 1) {
      sVar2 = *(short *)(DAT_00572780 + 2);
      cVar1 = *(char *)(DAT_00572780 + 6);
      xcDisplay_xCloseDialog();
      iVar4 = (int)sVar2;
      uVar3 = iVar4 * 0x25;
      if ((&DAT_00537ed1)[iVar4 * 0xde] == cVar1) {
        uVar3 = openProdcty(CONCAT22((short)((uint)(iVar4 * 0xde) >> 0x10),
                                     (&DAT_00537e2c)[iVar4 * 0x6f]),
                            CONCAT22((short)(uVar3 >> 0x10),(&DAT_00537e2e)[iVar4 * 0x6f]),0);
        return uVar3 & 0xffff0000;
      }
    }
    break;
  case 5:
    if (*(int *)(param_1 + 2) == 0x13) {
      uVar3 = xScreenCapture();
      return uVar3 & 0xffff0000;
    }
    break;
  case 10:
    uVar3 = checkCountdown();
    return uVar3 & 0xffff0000;
  case 0xe:
    xcDisplay_xGetViewObj(*(undefined4 *)(param_1 + 2));
    xcButton_xGetHelp(auStack_60,auStack_40);
    uVar3 = openHelp(auStack_60,auStack_40,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8)
                    );
  }
  return uVar3 & 0xffff0000;
}

/* 00498030 | sackLegal | decompiled */
void sackLegal(void)

{
  xSetButton(1,0);
  xcDisplay_xRefresh();
  return;
}

/* 00498050 | sackCursor | decompiled */
void sackCursor(undefined4 param_1,undefined4 param_2)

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

/* 00498160 | sackPrePost | decompiled */
void sackPrePost(short param_1)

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
  xFreeMem(DAT_00572780);
  return;
}

/* 004981b0 | sackDraw | decompiled */
void sackDraw(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined2 uVar1;
  short sVar2;
  
  if ((1 < param_1) && (param_1 < 6)) {
    sVar2 = (short)param_1 + -2;
    uVar1 = (undefined2)((uint)DAT_00572780 >> 0x10);
    if (sVar2 < *(short *)(DAT_00572780 + 0x18)) {
      drawArmy(param_2,param_3,0xfffffd66,CONCAT22(uVar1,*(short *)(DAT_00572780 + 6)),
               *(short *)(DAT_00572780 + 6) + 0x22,0,0xffffffff,0,0,0,0,0,0);
      xSetBmapName(0x2e,sVar2 * 9 + DAT_00572780 + 0x1c,2);
      xTransScr(0x2e,1,0xa1,0x30,0x30,param_2,param_3);
      return;
    }
    drawArmy(param_2,param_3,0xfffffd66,CONCAT22(uVar1,*(short *)(DAT_00572780 + 6)),
             *(short *)(DAT_00572780 + 6) + 0x22,0,0xffffffff,0,0,0,0,0,0);
  }
  return;
}

/* 00498280 | draw_sack | decompiled */
void draw_sack(void)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *unaff_FS_OFFSET;
  undefined1 *puVar6;
  undefined1 local_270 [524];
  char local_64 [82];
  short local_12;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004984ed;
  *unaff_FS_OFFSET = &local_10;
  if (*DAT_00572780 == 1) {
    uVar2 = xcText_xGet(0x1a3,0);
    xSetStrv(0x13,uVar2);
    sVar1 = DAT_00572780[1];
    uVar2 = 0x1a3;
  }
  else {
    uVar2 = xcText_xGet(0x1a4,0);
    xSetStrv(0x13,uVar2);
    sVar1 = DAT_00572780[1];
    uVar2 = 0x1a4;
  }
  puVar6 = &DAT_00537e30 + sVar1 * 0xde;
  uVar2 = xcText_xGet(uVar2,1);
  xSetStrvf(0xf,uVar2,puVar6);
  uVar2 = goldString((int)DAT_00572780[2]);
  uVar3 = xcText_xGet(0x1a5,0);
  xSetStrvf(0x10,uVar3,uVar2);
  if (DAT_00572780[0xc] == 1) {
    uVar2 = xcText_xGet(0x1a6,0);
    xSetStrv(0x11,uVar2);
  }
  else {
    iVar4 = (int)DAT_00572780[0xc];
    uVar2 = xcText_xGet(0x1a6,1);
    xSetStrvf(0x11,uVar2,iVar4);
  }
  if (DAT_00572780[0xd] == 1) {
    uVar2 = xcText_xGet(0x1a6,2);
    xSetStrv(0x12,uVar2);
  }
  else {
    iVar4 = (int)DAT_00572780[0xd];
    uVar2 = xcText_xGet(0x1a6,3);
    xSetStrvf(0x12,uVar2,iVar4);
  }
  local_12 = 0;
  if (0 < DAT_00572780[0xc]) {
    do {
      xcFile_ctor_void();
      local_8 = 0;
      iVar5 = (int)local_12;
      sprintf(local_64,s__s_ARM_004f90cc,(int)DAT_00572780 + iVar5 * 9 + 0x1c);
      iVar4 = xcFile_xOpen_char_Ptr_short_long(local_64,1,2);
      if (iVar4 != 0) {
        xcFile_xRead(local_270,0xfc);
        xcFile_xClose();
        xSetStrv(iVar5 + 7,local_270);
        uVar2 = goldString((int)DAT_00572780[iVar5 + 8]);
        xSetStrv(iVar5 + 0xb,uVar2);
      }
      local_8 = 0xffffffff;
      compiler_unwind_draw_sack_xcFile_dtor_state0();
      local_12 = local_12 + 1;
    } while (local_12 < DAT_00572780[0xc]);
  }
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004984f7 | compiler_unwind_draw_sack_xcFile_dtor_state0 | decompiled */
void compiler_unwind_draw_sack_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 00498510 | openOptstrt | decompiled */
void openOptstrt(short param_1,short param_2)

{
  undefined4 local_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  local_8 = 0xffffffff;
  if ((-1 < param_1) && (-1 < param_2)) {
    xGetDialogCentreCoords(0x75,(int)param_1,(int)param_2,&local_4,&local_8);
  }
  xcDisplay_xOpenDialog
            (0x75,optstrtEvent,optstrtLegal,optstrtCursor,optstrtPrePost,0,local_4,local_8,
             0xffffffff,0);
  draw_optstrt(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 004985b0 | optstrtEvent | decompiled */
uint optstrtEvent(short *param_1)

{
  uint uVar1;
  undefined1 local_60 [32];
  undefined1 local_40 [64];
  
  uVar1 = (int)*param_1 - 3;
  switch(*param_1) {
  case 3:
    if (*(int *)(param_1 + 2) == 2) {
      xcDisplay_xCloseDialog();
      uVar1 = savePreferences();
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
    return uVar1 & 0xffff0000;
  case 0x11:
    uVar1 = *(uint *)(param_1 + 2);
    if (uVar1 == 3) {
      DAT_00564d10 = (undefined1)param_1[4];
      uVar1 = xcDisplay_xLegalFn();
      return uVar1 & 0xffff0000;
    }
    if (uVar1 == 4) {
      DAT_00564d11 = (undefined1)param_1[4];
      uVar1 = xcDisplay_xLegalFn();
      return uVar1 & 0xffff0000;
    }
    if (uVar1 != 5) {
      return uVar1 & 0xffff0000;
    }
    DAT_00564d12 = (undefined1)param_1[4];
    uVar1 = xcDisplay_xLegalFn();
  }
  return uVar1 & 0xffff0000;
}

/* 00498700 | optstrtLegal | decompiled */
void optstrtLegal(void)

{
  xSetButton(3,0);
  xSetButton(4,0);
  xSetButton(5,0);
  xSetButton(2,0);
  xcDisplay_xRefresh();
  return;
}

/* 00498740 | optstrtCursor | decompiled */
void optstrtCursor(undefined4 param_1,undefined4 param_2)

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

/* 00498850 | optstrtPrePost | decompiled */
void optstrtPrePost(short param_1)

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

/* 00498890 | draw_optstrt | decompiled */
void draw_optstrt(int param_1)

{
  if (param_1 != 0) {
    xSetCheckbox(3,(int)DAT_00564d10);
    xSetCheckbox(4,(int)DAT_00564d11);
    xSetCheckbox(5,(int)DAT_00564d12);
  }
  return;
}

/* 004988d0 | initEventRecords | decompiled */
void initEventRecords(void)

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
      (&DAT_00572788)[(iVar1 + sVar2 * 2) * 0xe] = 0;
    } while (sVar3 < 2);
    sVar2 = sVar2 + 1;
  } while (sVar2 < 8);
  return;
}

/* 00498910 | addEventRecord | decompiled */
void addEventRecord(short param_1,short param_2,undefined2 param_3,char *param_4,undefined2 param_5,
                   undefined2 param_6,undefined2 param_7)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  short *psVar7;
  char *pcVar8;
  short *psVar9;
  short local_1c;
  short local_1a;
  undefined2 local_18;
  char local_16 [16];
  undefined2 local_6;
  undefined2 local_4;
  undefined2 local_2;
  
  local_1c = param_1;
  local_1a = param_2;
  local_18 = param_3;
  local_6 = param_5;
  uVar2 = 0xffffffff;
  local_4 = param_6;
  local_2 = param_7;
  do {
    pcVar5 = param_4;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar5 = param_4 + 1;
    cVar1 = *param_4;
    param_4 = pcVar5;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  pcVar5 = pcVar5 + -uVar2;
  pcVar8 = local_16;
  for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined4 *)pcVar8 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar8 = pcVar8 + 4;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *pcVar8 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar8 = pcVar8 + 1;
  }
  iVar6 = (int)param_2;
  if ((short)(&DAT_00572788)
             [((int)(short)(ushort)((short)(&DAT_005727a4)[iVar6 * 0x1c] <
                                   (short)(&DAT_00572788)[iVar6 * 0x1c]) + iVar6 * 2) * 0xe] <
      param_1) {
    psVar7 = &local_1c;
    psVar9 = &DAT_00572788 +
             ((int)(short)(ushort)((short)(&DAT_005727a4)[iVar6 * 0x1c] <
                                  (short)(&DAT_00572788)[iVar6 * 0x1c]) + iVar6 * 2) * 0xe;
    for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
      *(undefined4 *)psVar9 = *(undefined4 *)psVar7;
      psVar7 = psVar7 + 2;
      psVar9 = psVar9 + 2;
    }
  }
  return;
}

/* 004989d0 | turnUpdateHistory | decompiled */
void turnUpdateHistory(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  short sVar6;
  short *psVar7;
  undefined4 *puVar8;
  undefined4 *unaff_FS_OFFSET;
  undefined1 auStackY_80ac [32024];
  undefined4 uVar9;
  undefined4 local_37c [180];
  undefined1 local_ac [80];
  short local_5c;
  short local_5a;
  undefined4 auStack_58 [8];
  undefined2 auStack_38 [8];
  undefined2 auStack_28 [8];
  short local_18;
  short local_14;
  short local_12;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00498c22;
  *unaff_FS_OFFSET = &local_10;
  sVar5 = 0;
  xcFile_ctor_void();
  sVar6 = 0;
  local_8 = 0;
  recalcWinning();
  local_5a = cTurn_GetCurrentTurn();
  do {
    iVar1 = (int)sVar6;
    iVar4 = iVar1 * 0x1f8;
    if (((&DAT_00536b30)[iVar4] == '\0') || ((&DAT_00536b31)[iVar4] == '\0')) {
      auStack_58[iVar1] = 0;
    }
    else {
      auStack_58[iVar1] = (&DAT_00536c14)[iVar1 * 0x7e];
    }
    if (((&DAT_00536b30)[iVar4] == '\0') || ((&DAT_00536b31)[iVar4] == '\0')) {
      auStack_38[iVar1] = 0;
    }
    else {
      auStack_38[iVar1] = (&DAT_005643c8)[iVar1];
    }
    if (((&DAT_00536b30)[iVar4] == '\0') || ((&DAT_00536b31)[iVar4] == '\0')) {
      auStack_28[iVar1] = 0;
    }
    else {
      auStack_28[iVar1] = (&DAT_00536b20)[iVar1];
    }
    sVar6 = sVar6 + 1;
  } while (sVar6 < 8);
  local_14 = DAT_00537e2a + 0x48;
  sVar6 = 0;
  if (0 < DAT_00537e2a) {
    do {
      iVar1 = (int)sVar6;
      if ((&DAT_00537ed0)[iVar1 * 0xde] == '\0') {
        local_ac[iVar1] = 0xff;
      }
      else {
        local_ac[iVar1] = (&DAT_00537ed1)[iVar1 * 0xde];
      }
      sVar6 = sVar6 + 1;
    } while (sVar6 < DAT_00537e2a);
  }
  local_12 = 0;
  do {
    iVar1 = (int)local_12;
    sVar6 = 0;
    do {
      if (0 < (short)(&DAT_00572788)[((int)sVar6 + iVar1 * 2) * 0xe]) {
        iVar4 = (int)sVar5;
        sVar5 = sVar5 + 1;
        psVar7 = &DAT_00572788 + ((int)sVar6 + iVar1 * 2) * 0xe;
        puVar8 = local_37c + iVar4 * 7;
        for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar8 = *(undefined4 *)psVar7;
          psVar7 = psVar7 + 2;
          puVar8 = puVar8 + 1;
        }
      }
      sVar6 = sVar6 + 1;
    } while (sVar6 < 2);
    local_12 = local_12 + 1;
  } while (local_12 < 8);
  local_5c = local_14 + sVar5 * 0x1c;
  local_18 = sVar5;
  local_14 = local_5c;
  if (local_5a == 1) {
    iVar1 = xcFile_xOpen_char_Ptr_short_long(s_HISTORY_DAT_004fdf34,2,0);
    if (iVar1 == 0) goto LAB_00498b77;
  }
  else {
    iVar1 = xcFile_xOpen_char_Ptr_short_long(s_HISTORY_DAT_004fdf34,3,0);
    if (iVar1 == 0) goto LAB_00498b77;
    uVar9 = 0;
    uVar2 = xcFile_xLength(0);
    xcFile_xSeek(uVar2,uVar9);
  }
  xcFile_xWrite(&local_5c,0x48);
  xcFile_xWrite(local_ac,(int)DAT_00537e2a);
  xcFile_xWrite(local_37c,sVar5 * 0x1c);
  xcFile_xClose();
  initEventRecords();
LAB_00498b77:
  local_8 = 0xffffffff;
  compiler_unwind_turnUpdateHistory_xcFile_dtor_state0();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 00498c2c | compiler_unwind_turnUpdateHistory_xcFile_dtor_state0 | decompiled */
void compiler_unwind_turnUpdateHistory_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 00498c40 | saveHistory | decompiled */
void saveHistory(void)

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
  puStack_c = &LAB_00498d5b;
  *unaff_FS_OFFSET = &local_10;
  xcFile_ctor_void();
  local_8 = 0;
  local_14 = 0;
  iVar1 = xcFile_xOpen_char_Ptr_short_long(s_HISTORY_DAT_004fdf34,1,0);
  if (iVar1 == 0) {
    xcFile_xWrite(&local_14,4);
  }
  else {
    local_14 = xcFile_xLength();
    iVar1 = xAllocMem(0x800);
    if (iVar1 == 0) {
      local_14 = 0;
      xcFile_xWrite(&local_14,4);
    }
    else {
      xcFile_xWrite(&local_14,4);
      while (0 < local_14) {
        iVar2 = local_14;
        if (0x7ff < local_14) {
          iVar2 = 0x800;
        }
        xcFile_xRead(iVar1,iVar2);
        local_14 = local_14 - iVar2;
        xcFile_xWrite(iVar1,iVar2);
      }
      xFreeMem(iVar1);
    }
    xcFile_xClose();
  }
  xcFile_xWrite(&DAT_00572788,0x1c0);
  local_8 = 0xffffffff;
  compiler_unwind_saveHistory_xcFile_dtor_state0();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 00498d65 | compiler_unwind_saveHistory_xcFile_dtor_state0 | decompiled */
void compiler_unwind_saveHistory_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 00498d70 | loadHistory | decompiled */
void loadHistory(void)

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
  puStack_c = &LAB_00498e64;
  *unaff_FS_OFFSET = &local_10;
  local_14 = 0;
  xcFile_ctor_void();
  local_8 = 0;
  xFileDelete(s_HISTORY_DAT_004fdf34);
  xcFile_xRead(&local_14,4);
  if ((0 < local_14) &&
     (iVar1 = xcFile_xOpen_char_Ptr_short_long(s_HISTORY_DAT_004fdf34,2,0), iVar1 != 0)) {
    iVar1 = xAllocMem(0x800);
    if (iVar1 != 0) {
      while (0 < local_14) {
        iVar2 = local_14;
        if (0x7ff < local_14) {
          iVar2 = 0x800;
        }
        xcFile_xRead(iVar1,iVar2);
        local_14 = local_14 - iVar2;
        xcFile_xWrite(iVar1,iVar2);
      }
      xFreeMem(iVar1);
    }
    xcFile_xClose();
  }
  xcFile_xRead(&DAT_00572788,0x1c0);
  local_8 = 0xffffffff;
  compiler_unwind_loadHistory_xcFile_dtor_state0();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 00498e6e | compiler_unwind_loadHistory_xcFile_dtor_state0 | decompiled */
void compiler_unwind_loadHistory_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 00498e80 | getGoldHistory | decompiled */
void getGoldHistory(int param_1)

{
  int iVar1;
  short sVar2;
  short sVar3;
  undefined4 *unaff_FS_OFFSET;
  short local_60 [2];
  undefined4 auStack_5c [17];
  int local_18;
  short local_12;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00498fb9;
  *unaff_FS_OFFSET = &local_10;
  local_12 = cTurn_GetCurrentTurn();
  xcFile_ctor_void();
  sVar2 = 0;
  local_8 = 0;
  if (0 < local_12) {
    do {
      sVar3 = 0;
      do {
        iVar1 = (int)sVar3;
        sVar3 = sVar3 + 1;
        *(undefined4 *)(param_1 + (iVar1 + sVar2 * 8) * 4) = 0;
      } while (sVar3 < 8);
      sVar2 = sVar2 + 1;
    } while (sVar2 < local_12);
  }
  iVar1 = xcFile_xOpen_char_Ptr_short_long(s_HISTORY_DAT_004fdf34,1,0);
  if (iVar1 != 0) {
    sVar2 = 0;
    local_18 = local_12 + -1;
    if (0 < local_18) {
      do {
        xcFile_xRead(local_60,0x48);
        sVar3 = 0;
        do {
          iVar1 = (int)sVar3;
          sVar3 = sVar3 + 1;
          *(undefined4 *)(param_1 + (iVar1 + sVar2 * 8) * 4) = auStack_5c[iVar1];
        } while (sVar3 < 8);
        sVar2 = sVar2 + 1;
        xcFile_xSeek(local_60[0] + -0x48,1);
      } while (sVar2 < local_18);
    }
    xcFile_xClose();
  }
  sVar2 = 0;
  do {
    iVar1 = (int)sVar2;
    sVar2 = sVar2 + 1;
    *(undefined4 *)(param_1 + -0x20 + (iVar1 + local_12 * 8) * 4) = (&DAT_00536c14)[iVar1 * 0x7e];
  } while (sVar2 < 8);
  local_8 = 0xffffffff;
  compiler_unwind_getGoldHistory_xcFile_dtor_state0();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 00498fc3 | compiler_unwind_getGoldHistory_xcFile_dtor_state0 | decompiled */
void compiler_unwind_getGoldHistory_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 00498fd0 | getCityHistory | decompiled */
void getCityHistory(int param_1)

{
  short sVar1;
  short sVar2;
  int iVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined1 auStackY_81c0 [32744];
  undefined1 local_1c0 [352];
  short local_60 [36];
  int local_18;
  short local_14;
  short local_12;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00499198;
  *unaff_FS_OFFSET = &local_10;
  local_12 = cTurn_GetCurrentTurn();
  xcFile_ctor_void();
  sVar1 = 0;
  local_8 = 0;
  if (0 < local_12) {
    do {
      sVar2 = 0;
      if (0 < DAT_00537e2a) {
        do {
          iVar3 = (int)sVar2;
          sVar2 = sVar2 + 1;
          *(undefined1 *)((int)DAT_00537e2a * (int)sVar1 + iVar3 + param_1) = 8;
        } while (sVar2 < DAT_00537e2a);
      }
      sVar1 = sVar1 + 1;
    } while (sVar1 < local_12);
  }
  iVar3 = xcFile_xOpen_char_Ptr_short_long(s_HISTORY_DAT_004fdf34,1,0);
  if (iVar3 != 0) {
    local_14 = 0;
    local_18 = local_12 + -1;
    if (0 < local_18) {
      do {
        xcFile_xRead(local_60,0x48);
        xcFile_xRead(local_1c0,(int)DAT_00537e2a);
        sVar1 = 0;
        if (0 < DAT_00537e2a) {
          do {
            iVar3 = (int)sVar1;
            sVar1 = sVar1 + 1;
            *(undefined1 *)((int)DAT_00537e2a * (int)local_14 + param_1 + iVar3) = local_1c0[iVar3];
          } while (sVar1 < DAT_00537e2a);
        }
        xcFile_xSeek(((int)local_60[0] - (int)DAT_00537e2a) + -0x48,1);
        local_14 = local_14 + 1;
      } while (local_14 < local_18);
    }
    xcFile_xClose();
  }
  sVar1 = 0;
  if (0 < DAT_00537e2a) {
    do {
      iVar3 = (int)sVar1;
      if ((&DAT_00537ed0)[iVar3 * 0xde] == '\0') {
        *(undefined1 *)((local_12 + -1) * (int)DAT_00537e2a + param_1 + iVar3) = 0xff;
      }
      else {
        *(undefined1 *)((local_12 + -1) * (int)DAT_00537e2a + param_1 + iVar3) =
             (&DAT_00537ed1)[iVar3 * 0xde];
      }
      sVar1 = sVar1 + 1;
    } while (sVar1 < DAT_00537e2a);
  }
  local_8 = 0xffffffff;
  compiler_unwind_getCityHistory_xcFile_dtor_state0();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004991a2 | compiler_unwind_getCityHistory_xcFile_dtor_state0 | decompiled */
void compiler_unwind_getCityHistory_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 004991b0 | getNumCitiesHistory | decompiled */
void getNumCitiesHistory(int param_1)

{
  int iVar1;
  short sVar2;
  short sVar3;
  undefined4 *unaff_FS_OFFSET;
  short local_60 [26];
  short asStack_2c [10];
  int local_18;
  short local_12;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004992e9;
  *unaff_FS_OFFSET = &local_10;
  local_12 = cTurn_GetCurrentTurn();
  xcFile_ctor_void();
  sVar2 = 0;
  local_8 = 0;
  if (0 < local_12) {
    do {
      sVar3 = 0;
      do {
        iVar1 = (int)sVar3;
        sVar3 = sVar3 + 1;
        *(undefined4 *)(param_1 + (iVar1 + sVar2 * 8) * 4) = 0;
      } while (sVar3 < 8);
      sVar2 = sVar2 + 1;
    } while (sVar2 < local_12);
  }
  iVar1 = xcFile_xOpen_char_Ptr_short_long(s_HISTORY_DAT_004fdf34,1,0);
  if (iVar1 != 0) {
    sVar2 = 0;
    local_18 = local_12 + -1;
    if (0 < local_18) {
      do {
        xcFile_xRead(local_60,0x48);
        sVar3 = 0;
        do {
          iVar1 = (int)sVar3;
          sVar3 = sVar3 + 1;
          *(int *)(param_1 + (iVar1 + sVar2 * 8) * 4) = (int)asStack_2c[iVar1];
        } while (sVar3 < 8);
        sVar2 = sVar2 + 1;
        xcFile_xSeek(local_60[0] + -0x48,1);
      } while (sVar2 < local_18);
    }
    xcFile_xClose();
  }
  recalcNumCities();
  sVar2 = 0;
  do {
    iVar1 = (int)sVar2;
    sVar2 = sVar2 + 1;
    *(int *)(param_1 + -0x20 + (iVar1 + local_12 * 8) * 4) = (int)(short)(&DAT_00536b20)[iVar1];
  } while (sVar2 < 8);
  local_8 = 0xffffffff;
  compiler_unwind_getNumCitiesHistory_xcFile_dtor_state0();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004992f3 | compiler_unwind_getNumCitiesHistory_xcFile_dtor_state0 | decompiled */
void compiler_unwind_getNumCitiesHistory_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 00499300 | getWinHistory | decompiled */
void getWinHistory(int param_1)

{
  int iVar1;
  short sVar2;
  short sVar3;
  undefined4 *unaff_FS_OFFSET;
  short local_60 [18];
  short asStack_3c [18];
  int local_18;
  short local_12;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00499439;
  *unaff_FS_OFFSET = &local_10;
  local_12 = cTurn_GetCurrentTurn();
  xcFile_ctor_void();
  sVar2 = 0;
  local_8 = 0;
  if (0 < local_12) {
    do {
      sVar3 = 0;
      do {
        iVar1 = (int)sVar3;
        sVar3 = sVar3 + 1;
        *(undefined4 *)(param_1 + (iVar1 + sVar2 * 8) * 4) = 0;
      } while (sVar3 < 8);
      sVar2 = sVar2 + 1;
    } while (sVar2 < local_12);
  }
  iVar1 = xcFile_xOpen_char_Ptr_short_long(s_HISTORY_DAT_004fdf34,1,0);
  if (iVar1 != 0) {
    sVar2 = 0;
    local_18 = local_12 + -1;
    if (0 < local_18) {
      do {
        xcFile_xRead(local_60,0x48);
        sVar3 = 0;
        do {
          iVar1 = (int)sVar3;
          sVar3 = sVar3 + 1;
          *(int *)(param_1 + (iVar1 + sVar2 * 8) * 4) = (int)asStack_3c[iVar1];
        } while (sVar3 < 8);
        sVar2 = sVar2 + 1;
        xcFile_xSeek(local_60[0] + -0x48,1);
      } while (sVar2 < local_18);
    }
    xcFile_xClose();
  }
  recalcWinning();
  sVar2 = 0;
  do {
    iVar1 = (int)sVar2;
    sVar2 = sVar2 + 1;
    *(int *)(param_1 + -0x20 + (iVar1 + local_12 * 8) * 4) = (int)(short)(&DAT_005643c8)[iVar1];
  } while (sVar2 < 8);
  local_8 = 0xffffffff;
  compiler_unwind_getWinHistory_xcFile_dtor_state0();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 00499443 | compiler_unwind_getWinHistory_xcFile_dtor_state0 | decompiled */
void compiler_unwind_getWinHistory_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 00499450 | getEventHistory | decompiled */
short * getEventHistory(void)

{
  short *psVar1;
  short sVar2;
  int iVar3;
  short *psVar4;
  short *psVar5;
  short sVar6;
  short *psVar7;
  short sVar8;
  short *psVar9;
  undefined4 *unaff_FS_OFFSET;
  short local_68 [34];
  short local_24;
  int local_20;
  short *local_1c;
  short *local_18;
  short local_12;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004996b5;
  *unaff_FS_OFFSET = &local_10;
  sVar6 = 0;
  sVar2 = cTurn_GetCurrentTurn();
  local_12 = 0;
  xcFile_ctor_void();
  local_8 = 0;
  iVar3 = xcFile_xOpen_char_Ptr_short_long(s_HISTORY_DAT_004fdf34,1,0);
  if (iVar3 != 0) {
    sVar8 = 0;
    local_18 = (short *)(sVar2 + -1);
    if (0 < (int)local_18) {
      do {
        sVar8 = sVar8 + 1;
        xcFile_xRead(local_68,0x48);
        xcFile_xSeek(local_68[0] + -0x48,1);
        local_12 = local_12 + local_24 * 0x1c + 6;
      } while ((int)sVar8 < (int)local_18);
    }
    xcFile_xClose();
    sVar2 = 0;
    do {
      sVar8 = 0;
      do {
        if (0 < (short)(&DAT_00572788)[((int)sVar8 + sVar2 * 2) * 0xe]) {
          sVar6 = sVar6 + 1;
        }
        sVar8 = sVar8 + 1;
      } while (sVar8 < 2);
      sVar2 = sVar2 + 1;
    } while (sVar2 < 8);
    local_12 = local_12 + sVar6 * 0x1c + 6;
    psVar4 = (short *)xAllocMem((int)local_12);
    local_1c = psVar4;
    if (psVar4 != (short *)0x0) {
      iVar3 = xcFile_xOpen_char_Ptr_short_long(s_HISTORY_DAT_004fdf34,1,0);
      if (iVar3 != 0) {
        sVar2 = 0;
        if (0 < (int)local_18) {
          do {
            xcFile_xRead(local_68,0x48);
            psVar4[2] = sVar2;
            sVar2 = sVar2 + 1;
            psVar4[1] = local_24;
            *psVar4 = local_24 * 0x1c + 6;
            xcFile_xSeek((int)DAT_00537e2a,1);
            xcFile_xRead(psVar4 + 3,local_24 * 0x1c);
            psVar4 = psVar4 + 3 + local_24 * 0xe;
          } while ((int)sVar2 < (int)local_18);
        }
        xcFile_xClose();
        psVar4[2] = sVar2;
        psVar1 = psVar4 + 1;
        *psVar1 = 0;
        *psVar4 = 6;
        psVar5 = psVar4 + 3;
        local_12 = 0;
        do {
          sVar2 = 0;
          local_20 = local_12 * 2;
          do {
            if (0 < (short)(&DAT_00572788)[(sVar2 + local_20) * 0xe]) {
              psVar7 = &DAT_00572788 + (sVar2 + local_20) * 0xe;
              psVar9 = psVar5;
              for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
                *(undefined4 *)psVar9 = *(undefined4 *)psVar7;
                psVar7 = psVar7 + 2;
                psVar9 = psVar9 + 2;
              }
              psVar5 = psVar5 + 0xe;
              *psVar4 = *psVar4 + 0x1c;
              *psVar1 = *psVar1 + 1;
            }
            sVar2 = sVar2 + 1;
          } while (sVar2 < 2);
          local_12 = local_12 + 1;
        } while (local_12 < 8);
        local_8 = 0xffffffff;
        local_18 = psVar4;
        compiler_unwind_getEventHistory_xcFile_dtor_state0();
        goto LAB_00499568;
      }
      xFreeMem(local_1c);
    }
  }
  local_8 = 0xffffffff;
  compiler_unwind_getEventHistory_xcFile_dtor_state0();
  local_1c = (short *)0x0;
LAB_00499568:
  *unaff_FS_OFFSET = local_10;
  return local_1c;
}

/* 004996bf | compiler_unwind_getEventHistory_xcFile_dtor_state0 | decompiled */
void compiler_unwind_getEventHistory_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 004996d0 | openSync | decompiled */
void openSync(void)

{
  xcDisplay_xOpenDialog
            (0xc,syncEvent,syncLegal,syncCursor,syncPrePost,syncDraw,0xffffffff,0xffffffff,
             0xffffffff,0);
  draw_sync(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  ccTurnSync();
  return;
}

/* 00499720 | syncEvent | decompiled */
uint syncEvent(short *param_1)

{
  uint uVar1;
  
  if (*param_1 == 10) {
    if (1 < DAT_004fdf50) {
      DAT_004fdf50 = 0;
      DAT_004fdf40 = (short)((DAT_004fdf40 + 1) % 0x18);
      xMarkIcon(1);
      xMarkIcon(2);
      uVar1 = xcDisplay_xRefresh();
      return uVar1 & 0xffff0000;
    }
    DAT_004fdf50 = DAT_004fdf50 + 1;
  }
  return (uint)param_1 & 0xffff0000;
}

/* 00499790 | syncLegal | decompiled */
void syncLegal(void)

{
  xcDisplay_xRefresh();
  return;
}

/* 004997a0 | syncCursor | decompiled */
void syncCursor(undefined4 param_1,undefined4 param_2)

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

/* 004998b0 | syncPrePost | decompiled */
void syncPrePost(short param_1)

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

/* 004998f0 | syncDraw | decompiled */
void syncDraw(int param_1,undefined4 param_2,undefined4 param_3)

{
  if ((0 < param_1) && (param_1 < 3)) {
    xBlitScr(0x3d,(int)(short)((DAT_004fdf40 % 6) * 0x32),(int)(short)((DAT_004fdf40 / 6) * 0x32),
             0x32,0x32,param_2,param_3);
  }
  return;
}

/* 00499950 | draw_sync | decompiled */
void draw_sync(int param_1)

{
  int iVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  
  sVar2 = 0;
  if (param_1 != 0) {
    do {
      iVar1 = (int)sVar2;
      if ((((&DAT_00536b31)[iVar1 * 0x1f8] == '\0') || ((&DAT_00536b30)[iVar1 * 0x1f8] == '\0')) ||
         ((&DAT_00536c12)[iVar1 * 0xfc] != -1)) {
        iVar3 = 0x9f;
      }
      else {
        iVar3 = iVar1 + 0x11;
      }
      sVar2 = sVar2 + 1;
      xSetImageData(iVar1 + 4,iVar3);
    } while (sVar2 < 8);
  }
  sVar2 = 0;
  do {
    iVar1 = (int)sVar2;
    if ((((&DAT_00536b31)[iVar1 * 0x1f8] == '\0') || ((&DAT_00536b30)[iVar1 * 0x1f8] == '\0')) ||
       (((&DAT_00536c12)[iVar1 * 0xfc] != -1 ||
        (*(char *)((int)&DAT_004fdf48 + (uint)(byte)(&DAT_00536b33)[iVar1 * 0x1f8]) == '\0')))) {
      uVar4 = 0;
    }
    else {
      uVar4 = 0x1c;
    }
    sVar2 = sVar2 + 1;
    xSetImageData(iVar1 + 0xc,uVar4);
  } while (sVar2 < 8);
  return;
}

/* 00499a10 | msgTurnSync | decompiled */
void msgTurnSync(short param_1)

{
  bool bVar1;
  short sVar2;
  int iVar3;
  ushort uVar4;
  
  bVar1 = true;
  if (-1 < param_1) {
    *(undefined1 *)((int)&DAT_004fdf48 + (int)param_1) = 1;
    iVar3 = xcDisplay_xGetCurrentView();
    if (iVar3 == 0xf) {
      draw_sync(0);
      xcDisplay_xRefresh();
    }
  }
  sVar2 = xCommMyNumber();
  if (sVar2 == 0) {
    uVar4 = 0;
    sVar2 = xCommPlayerNumber();
    if (0 < sVar2) {
      do {
        sVar2 = 0;
        do {
          iVar3 = sVar2 * 0x1f8;
          if ((((&DAT_00536b30)[iVar3] != '\0') && ((byte)(&DAT_00536b33)[iVar3] == uVar4)) &&
             ((&DAT_00536c12)[sVar2 * 0xfc] == -1)) break;
          sVar2 = sVar2 + 1;
        } while (sVar2 < 8);
        if (((sVar2 < 8) && (*(char *)((int)&DAT_004fdf48 + (int)(short)uVar4) == '\0')) &&
           ((&DAT_00536b31)[sVar2 * 0x1f8] != '\0')) {
          bVar1 = false;
          break;
        }
        uVar4 = uVar4 + 1;
        sVar2 = xCommPlayerNumber();
      } while ((short)uVar4 < sVar2);
    }
    if (bVar1) {
      ccTurnSyncDone();
    }
  }
  return;
}

/* 00499b00 | msgTurnSyncDone | decompiled */
void msgTurnSyncDone(void)

{
  undefined4 uVar1;
  
  DAT_004fdf48 = 0;
  DAT_004fdf4c = 0;
  uVar1 = calculateSyncdatCrc();
  uVar1 = xCommMyNumber(uVar1,0);
  ccSyncdatCrc(uVar1);
  return;
}

/* 00499b30 | msgTurnSyncDropout | decompiled */
void msgTurnSyncDropout(short param_1)

{
  int iVar1;
  
  for (; param_1 < 7; param_1 = param_1 + 1) {
    *(undefined1 *)((int)&DAT_004fdf48 + (int)param_1) =
         *(undefined1 *)((int)&DAT_004fdf48 + param_1 + 1);
  }
  *(undefined1 *)((int)&DAT_004fdf48 + (int)param_1) = 0;
  iVar1 = xcDisplay_xGetCurrentView();
  if (iVar1 == 0xf) {
    draw_sync(1);
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
    msgTurnSync(0xffffffff);
  }
  return;
}

/* 00499ba0 | openNetchos | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void openNetchos(void)

{
  int iVar1;
  short sVar2;
  
  DAT_004fdf60 = 1;
  DAT_004fdf64 = 1;
  sVar2 = 0;
  _DAT_00572948 = 0;
  DAT_0057294c = 0;
  do {
    iVar1 = (int)sVar2;
    if (((&DAT_00536b31)[iVar1 * 0x1f8] == '\0') || ((&DAT_00536b30)[iVar1 * 0x1f8] == '\0')) {
      (&DAT_00572950)[iVar1] = 4;
    }
    else if ((&DAT_00536c12)[iVar1 * 0xfc] == -1) {
      (&DAT_00572950)[iVar1] = 0;
    }
    else {
      (&DAT_00572950)[iVar1] = 3;
    }
    sVar2 = sVar2 + 1;
  } while (sVar2 < 8);
  xcDisplay_xOpenDialog
            (0x66,netchosEvent,netchosLegal,netchosCursor,netchosPrePost,netchosDraw,0xffffffff,
             0xffffffff,0xffffffff,0);
  draw_netchos(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  sendNetworkChoiceSyncReady();
  return;
}

/* 00499c70 | netchosEvent | decompiled */
uint netchosEvent(short *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  short sVar5;
  undefined1 local_60 [32];
  undefined1 local_40 [64];
  
  uVar3 = (int)*param_1 - 3;
  switch(*param_1) {
  case 3:
    iVar2 = *(int *)(param_1 + 2);
    uVar3 = iVar2 - 2;
    switch(iVar2) {
    case 2:
      DAT_004fdf60 = 0;
      xcDisplay_xCloseDialog();
      uVar3 = ccLoadChoose(&DAT_00572950,&DAT_00572948);
      return uVar3 & 0xffff0000;
    case 3:
      DAT_004fdf60 = 0;
      xcDisplay_xCloseDialog();
      uVar3 = ccLoadChooseCancel();
      return uVar3 & 0xffff0000;
    case 0x1c:
    case 0x1d:
    case 0x1e:
    case 0x1f:
    case 0x20:
    case 0x21:
    case 0x22:
    case 0x23:
      sVar5 = (short)iVar2 + -0x1c;
      uVar4 = CONCAT22((short)((uint)iVar2 >> 0x10),sVar5);
      cVar1 = (&DAT_00572950)[sVar5];
      if (cVar1 != '\0') {
        if (cVar1 == '\x01') {
          uVar4 = xCommMyNumber(uVar4,3);
          uVar3 = ccLoadChooseRequest(uVar4);
          return uVar3 & 0xffff0000;
        }
        if (cVar1 != '\x03') {
          return (uint)(ushort)(sVar5 >> 0xf) << 0x10;
        }
        uVar4 = xCommMyNumber(uVar4,0);
        uVar3 = ccLoadChooseRequest(uVar4);
        return uVar3 & 0xffff0000;
      }
      sVar5 = 0;
      do {
        if ((&DAT_00572950)[sVar5] == '\x01') break;
        sVar5 = sVar5 + 1;
      } while (sVar5 < 8);
      if (sVar5 < 8) {
        uVar4 = xCommMyNumber(uVar4,3);
        uVar3 = ccLoadChooseRequest(uVar4);
        return uVar3 & 0xffff0000;
      }
      uVar4 = xCommMyNumber(uVar4,1);
      uVar3 = ccLoadChooseRequest(uVar4);
      return uVar3 & 0xffff0000;
    }
    break;
  case 5:
    if (*(int *)(param_1 + 2) == 0x13) {
      uVar3 = xScreenCapture();
      return uVar3 & 0xffff0000;
    }
    break;
  case 0xe:
    xcDisplay_xGetViewObj(*(undefined4 *)(param_1 + 2));
    xcButton_xGetHelp(local_60,local_40);
    uVar3 = openHelp(local_60,local_40,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8));
  }
  return uVar3 & 0xffff0000;
}

/* 00499e70 | netchosLegal | decompiled */
void netchosLegal(void)

{
  bool bVar1;
  int iVar2;
  short sVar3;
  short sVar4;
  undefined4 uVar5;
  
  bVar1 = false;
  sVar3 = 0;
  do {
    iVar2 = (int)sVar3;
    if (((((&DAT_00536b30)[iVar2 * 0x1f8] == '\0') || ((&DAT_00536b31)[iVar2 * 0x1f8] == '\0')) ||
        (DAT_004fdf64 != '\0')) || ((&DAT_00572950)[iVar2] == '\x02')) {
      uVar5 = 2;
    }
    else {
      uVar5 = 0;
    }
    sVar3 = sVar3 + 1;
    xSetButton(iVar2 + 0x1c,uVar5);
  } while (sVar3 < 8);
  sVar3 = xCommMyNumber();
  if (sVar3 == 0) {
    sVar4 = 0;
    sVar3 = 0;
    do {
      iVar2 = sVar3 * 0x1f8;
      if ((((&DAT_00536b30)[iVar2] != '\0') && ((&DAT_00536b31)[iVar2] != '\0')) &&
         (((&DAT_00572950)[sVar3] == '\x01' || ((&DAT_00572950)[sVar3] == '\x02')))) {
        sVar4 = sVar4 + 1;
      }
      sVar3 = sVar3 + 1;
    } while (sVar3 < 8);
    sVar3 = xCommPlayerNumber();
    if (sVar3 <= sVar4) {
      bVar1 = true;
    }
  }
  if ((!bVar1) || (uVar5 = 0, DAT_004fdf64 != '\0')) {
    uVar5 = 2;
  }
  xSetButton(2,uVar5);
  sVar3 = xCommMyNumber();
  if ((sVar3 == 0) && (DAT_004fdf64 == '\0')) {
    uVar5 = 0;
  }
  else {
    uVar5 = 2;
  }
  xSetButton(3,uVar5);
  xcDisplay_xRefresh();
  return;
}

/* 00499f80 | netchosCursor | decompiled */
void netchosCursor(undefined4 param_1,undefined4 param_2)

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

/* 0049a090 | netchosPrePost | decompiled */
void netchosPrePost(short param_1)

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

/* 0049a0d0 | netchosDraw | decompiled */
void netchosDraw(void)

{
  return;
}

/* 0049a0e0 | draw_netchos | decompiled */
void draw_netchos(int param_1)

{
  short sVar1;
  int iVar2;
  undefined4 *puVar3;
  
  sVar1 = 0;
  if (param_1 != 0) {
    do {
      iVar2 = (int)sVar1;
      if (((&DAT_00536b30)[iVar2 * 0x1f8] == '\0') || ((&DAT_00536b31)[iVar2 * 0x1f8] == '\0')) {
        xSetImageData(iVar2 + 4,0x9f);
        puVar3 = (undefined4 *)xcText_xGet(3,0);
      }
      else {
        puVar3 = &DAT_00536b34 + iVar2 * 0x7e;
        xSetImageData(iVar2 + 4,iVar2 + 0x11);
      }
      sVar1 = sVar1 + 1;
      xSetStrv(iVar2 + 0xc,puVar3);
    } while (sVar1 < 8);
  }
  sVar1 = 0;
  do {
    iVar2 = (int)sVar1;
    if (((&DAT_00536b30)[iVar2 * 0x1f8] == '\0') || ((&DAT_00536b31)[iVar2 * 0x1f8] == '\0')) {
      puVar3 = &DAT_004f90bc;
      goto LAB_0049a23d;
    }
    switch((&DAT_00572950)[iVar2]) {
    case 0:
      xSetStrvColor(iVar2 + 0x14,0xf,10,0xffffffff);
      puVar3 = (undefined4 *)xcText_xGet(0xe1,0);
      break;
    case 1:
      xSetStrvColor(iVar2 + 0x14,0x2b,10,0xffffffff);
      puVar3 = (undefined4 *)xcText_xGet(0xe1,1);
      break;
    case 2:
      xSetStrvColor(iVar2 + 0x14,0x3b,10,0xffffffff);
      puVar3 = (undefined4 *)xcText_xGet(0xe1,2);
      break;
    case 3:
      xSetStrvColor(iVar2 + 0x14,0x1b,10,0xffffffff);
      puVar3 = (undefined4 *)xcText_xGet(0xe1,3);
      break;
    default:
      goto switchD_0049a197_default;
    }
LAB_0049a23d:
    xSetStrv(iVar2 + 0x14,puVar3);
switchD_0049a197_default:
    sVar1 = sVar1 + 1;
    if (7 < sVar1) {
      return;
    }
  } while( true );
}

/* 0049a270 | msgLoadChooseRequest | decompiled */
void msgLoadChooseRequest(ushort param_1,undefined4 param_2,short param_3)

{
  short sVar1;
  undefined2 extraout_var;
  
  sVar1 = xCommMyNumber();
  if (sVar1 == 0) {
    if (param_3 == 1) {
      sVar1 = 0;
      do {
        if ((byte)(&DAT_00572948)[sVar1] == param_1) {
          if ((&DAT_00572950)[sVar1] == '\x01') {
            return;
          }
          if ((&DAT_00572950)[sVar1] == '\x02') {
            return;
          }
        }
        sVar1 = sVar1 + 1;
      } while (sVar1 < 8);
    }
    if (DAT_004fdf60 != '\0') {
      ccLoadChooseReply(CONCAT22(extraout_var,param_1),param_2,param_3);
    }
  }
  return;
}

/* 0049a2e0 | msgLoadChooseReply | decompiled */
void msgLoadChooseReply(short param_1,short param_2,short param_3)

{
  short sVar1;
  int iVar2;
  
  iVar2 = xcDisplay_xGetCurrentView();
  if (iVar2 == 0x6b) {
    if (param_3 == 0) {
      (&DAT_00572950)[param_2] = 0;
      (&DAT_00572948)[param_2] = 0;
    }
    else if (param_3 == 1) {
      sVar1 = xCommMyNumber();
      (&DAT_00572948)[param_2] = (char)param_1;
      (&DAT_00572950)[param_2] = '\x02' - (sVar1 == param_1);
    }
    else if (param_3 == 3) {
      (&DAT_00572950)[param_2] = 3;
      (&DAT_00572948)[param_2] = 0;
    }
    draw_netchos(0);
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
  }
  return;
}

/* 0049a380 | msgLoadChooseDropout | decompiled */
void msgLoadChooseDropout(short param_1)

{
  int iVar1;
  char *_Format;
  char local_50 [80];
  
  iVar1 = xcDisplay_xGetCurrentView();
  if (iVar1 == 0x6b) {
    DAT_004fdf58 = 0;
    DAT_004fdf5c = 0;
    iVar1 = param_1 + 1;
    _Format = (char *)xcText_xGet(0x14a,0);
    sprintf(local_50,_Format,iVar1);
    openMessage(local_50,0,0,0,0,0);
    xcDisplay_xCloseDialog();
  }
  return;
}

/* 0049a3f0 | msgLoadChooseCancel | decompiled */
void msgLoadChooseCancel(void)

{
  int iVar1;
  
  iVar1 = xcDisplay_xGetCurrentView();
  if (iVar1 == 0x6b) {
    xcDisplay_xCloseDialog();
  }
  openStartup();
  return;
}

/* 0049a410 | msgLoadChoose | decompiled */
void msgLoadChoose(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  short sVar5;
  uint unaff_EDI;
  uint uVar6;
  
  uVar6 = unaff_EDI & 0xffff0000;
  iVar2 = xcDisplay_xGetCurrentView();
  if (iVar2 == 0x6b) {
    xcDisplay_xCloseDialog();
  }
  sVar5 = 0;
  do {
    iVar4 = (int)sVar5;
    iVar2 = iVar4 * 0x1f8;
    if ((&DAT_00536b30)[iVar4 * 0x1f8] != '\0') {
      if ((&DAT_00536b31)[iVar2] == '\0') {
        if (((&DAT_00536b30)[iVar4 * 0x1f8] != '\0') && ((&DAT_00536b31)[iVar2] == '\0')) {
LAB_0049a4be:
          (&DAT_00536c12)[iVar4 * 0xfc] = 2;
          goto LAB_0049a4c7;
        }
      }
      else {
        switch(*(undefined1 *)(param_1 + iVar4)) {
        case 0:
        case 3:
        case 4:
          if ((&DAT_00536c12)[iVar4 * 0xfc] == -1) goto LAB_0049a4be;
LAB_0049a4c7:
          (&DAT_00536b33)[iVar2] = 0;
          break;
        case 1:
        case 2:
          (&DAT_00536c12)[iVar4 * 0xfc] = 0xffff;
          (&DAT_00536b33)[iVar2] = *(byte *)(iVar4 + param_2);
          uVar1 = xCommMyNumber();
          if (uVar1 == *(byte *)(iVar4 + param_2)) {
            uVar6 = CONCAT22((short)(uVar6 >> 0x10),sVar5);
          }
        }
      }
    }
    sVar5 = sVar5 + 1;
    if (7 < sVar5) {
      sVar5 = (short)uVar6;
      DAT_0056075e = 0;
      DAT_00537ce8 = sVar5;
      DAT_00560b20 = sVar5;
      cTurn_NetFix(uVar6);
      cTurn_ReSortTurnOrder(1);
      initDisplay();
      remapAll(0x280 < DAT_00500be8);
      uVar3 = cTurn_GetCurrentPlayer();
      recalcFog(uVar3);
      uVar3 = cTurn_GetCurrentPlayer(0);
      initSeenTurn(uVar3);
      iVar2 = (int)(short)(&DAT_00536c22)[sVar5 * 0xfc];
      cMapDisplay_Centre(CONCAT22((short)((uint)(iVar2 * 0xde) >> 0x10),
                                  (&DAT_00537e2c)[iVar2 * 0x6f]),
                         CONCAT22((short)((uint)(iVar2 * 9) >> 0x10),(&DAT_00537e2e)[iVar2 * 0x6f]),
                         0,0);
      openMainscr(1);
      if ((DAT_0053c38c._3_1_ & 0xf8) != 0) {
        startTheCountdown(DAT_0053c38c._3_1_ >> 3);
      }
      DAT_00560e4d = 2;
      return;
    }
  } while( true );
}

/* 0049a5d0 | acknowledgeNetworkChoiceSync | decompiled */
void acknowledgeNetworkChoiceSync(short param_1)

{
  bool bVar1;
  short sVar2;
  short sVar3;
  
  if (-1 < param_1) {
    *(undefined1 *)((int)&DAT_004fdf58 + (int)param_1) = 1;
  }
  sVar3 = 0;
  sVar2 = xCommPlayerNumber();
  bVar1 = true;
  if (0 < sVar2) {
    do {
      if (*(char *)((int)&DAT_004fdf58 + (int)sVar3) == '\0') {
        bVar1 = false;
        break;
      }
      sVar3 = sVar3 + 1;
      sVar2 = xCommPlayerNumber();
    } while (sVar3 < sVar2);
  }
  if ((bVar1) && (sVar2 = xCommMyNumber(), sVar2 == 0)) {
    sendNetworkChoiceSyncComplete();
  }
  return;
}

/* 0049a630 | finishNetworkChoiceSync | decompiled */
void finishNetworkChoiceSync(void)

{
  DAT_004fdf64 = 0;
  DAT_004fdf58 = 0;
  DAT_004fdf5c = 0;
  draw_netchos(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 0049a660 | openRptwin | decompiled */
void openRptwin(void)

{
  short sVar1;
  
  recalcWinning();
  DAT_004f986c = 0;
  DAT_00572964 = 0;
  DAT_00572958 = 1;
  sVar1 = cTurn_GetCurrentTurn();
  DAT_00572960 = xAllocMem((int)sVar1 * (int)DAT_00537e2a);
  if (DAT_00572960 != 0) {
    getCityHistory(DAT_00572960);
  }
  DAT_004f9870 = DAT_00572960;
  sVar1 = cTurn_GetCurrentTurn();
  DAT_0057295c = xAllocMem((int)sVar1 << 5);
  if (DAT_0057295c != 0) {
    getWinHistory(DAT_0057295c);
  }
  cBigStratDisplay_Init(0,0,200,0xfa,0,1);
  cBigStratDisplay_SetMode(0xe,0xffffffff);
  xcDisplay_xOpenDialog
            (0x3e,rptwinEvent,rptwinLegal,rptwinCursor,rptwinPrePost,rptwinDraw,0xffffffff,
             0xffffffff,0xffffffff,1);
  xSetRadioGroup(8);
  draw_rptwin(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 0049a770 | rptwinEvent | decompiled */
uint rptwinEvent(short *param_1)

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
      uVar3 = xcDisplay_xCloseDialog();
      return uVar3 & 0xffff0000;
    }
    if (uVar3 != 3) {
      return uVar3 & 0xffff0000;
    }
    uVar3 = openPoprpt(*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8),0);
    return uVar3 & 0xffff0000;
  case 4:
  case 0xb:
    if (*(int *)(param_1 + 2) == 7) {
      sVar1 = cTurn_GetCurrentTurn();
      sVar1 = (short)(((int)sVar1 * *(int *)(param_1 + 10)) / 0xeb);
      uVar6 = (ushort)((uint)param_1 >> 0x10);
      iVar5 = CONCAT22(uVar6,sVar1);
      sVar2 = cTurn_GetCurrentTurn();
      iVar7 = (int)sVar1;
      iVar4 = iVar7;
      if (sVar2 + -1 < iVar7) {
        sVar1 = cTurn_GetCurrentTurn();
        iVar4 = sVar1 + -1;
      }
      if (iVar4 < 0) {
        iVar5 = (uint)uVar6 << 0x10;
      }
      else {
        sVar1 = cTurn_GetCurrentTurn();
        if (sVar1 + -1 < iVar7) {
          iVar5 = cTurn_GetCurrentTurn();
          iVar5 = iVar5 + -1;
        }
      }
      uVar3 = (int)(short)iVar5 - (int)DAT_00572958;
      if (uVar3 != 0xffffffff) {
        DAT_00572958 = (short)iVar5 + 1;
        cBigStratDisplay_SetMode(0xe,CONCAT22((short)((uint)iVar5 >> 0x10),DAT_00572958));
        xMarkIcon(4);
        draw_rptwin(1);
        xcDisplay_xLegalFn();
        xcDisplay_xRefresh();
        iVar5 = xcDisplay_xGetViewObj(5);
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
          uVar3 = drawHistory(iVar7,iVar4,DAT_0057295c,1,CONCAT22(extraout_var_00,DAT_00572958));
          return uVar3 & 0xffff0000;
        }
      }
    }
    break;
  case 5:
    if (*(int *)(param_1 + 2) == 0x13) {
      uVar3 = xScreenCapture();
      return uVar3 & 0xffff0000;
    }
    break;
  case 10:
    uVar3 = checkCountdown();
    return uVar3 & 0xffff0000;
  case 0xe:
    uVar3 = xcDisplay_xGetViewObj(*(undefined4 *)(param_1 + 2));
    if (*(int *)(uVar3 + 4) != 7) {
      xcButton_xGetHelp(local_60,local_40);
      uVar3 = openHelp(local_60,local_40,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8));
      return uVar3 & 0xffff0000;
    }
    break;
  case 0x12:
    uVar3 = *(uint *)(param_1 + 2);
    if (uVar3 == 8) {
      DAT_004f986c = 0;
      xMarkIcon(5);
      cBigStratDisplay_ForceMode(0xe,0xffffffff);
      xMarkIcon(4);
      draw_rptwin(1);
      xcDisplay_xLegalFn();
      uVar3 = xcDisplay_xRefresh();
      return uVar3 & 0xffff0000;
    }
    if (uVar3 != 9) {
      return uVar3 & 0xffff0000;
    }
    DAT_004f986c = 1;
    xMarkIcon(5);
    cBigStratDisplay_ForceMode(0xe,CONCAT22(extraout_var,DAT_00572958));
    xMarkIcon(4);
    draw_rptwin(1);
    xcDisplay_xLegalFn();
    uVar3 = xcDisplay_xRefresh();
  }
  return uVar3 & 0xffff0000;
}

/* 0049aa60 | rptwinLegal | decompiled */
void rptwinLegal(void)

{
  short sVar1;
  undefined4 uVar2;
  
  xSetButton(8,0);
  sVar1 = cTurn_GetCurrentTurn();
  if ((sVar1 == 1) || (DAT_0057295c == 0)) {
    uVar2 = 2;
  }
  else {
    uVar2 = 0;
  }
  xSetButton(9,uVar2);
  if (DAT_004f986c == '\0') {
    uVar2 = 2;
  }
  else {
    uVar2 = 0;
  }
  xSetButton(7,uVar2);
  xSetButton(3,0);
  xSetButton(2,0);
  xcDisplay_xRefresh();
  return;
}

/* 0049aad0 | rptwinCursor | decompiled */
void rptwinCursor(undefined4 param_1,undefined4 param_2)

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

/* 0049abe0 | rptwinPrePost | decompiled */
void rptwinPrePost(short param_1)

{
  if (param_1 == 2) {
    xcDisplay_xLightenBehind();
    return;
  }
  if (param_1 != 4) {
    if (param_1 != 6) {
      return;
    }
    if (DAT_00572964 != '\0') {
      msgNotifyRptwin(0);
    }
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
    return;
  }
  if (DAT_0057295c != 0) {
    xFreeMem(DAT_0057295c);
  }
  if (DAT_00572960 != 0) {
    xFreeMem(DAT_00572960);
    return;
  }
  return;
}

/* 0049ac50 | rptwinDraw | decompiled */
void rptwinDraw(int param_1,undefined4 param_2,undefined4 param_3)

{
  short sVar1;
  short sVar2;
  int aiStack_20 [8];
  
  if (param_1 == 4) {
    cBigStratDisplay_Redraw(0,param_2,param_3);
    return;
  }
  if (param_1 != 5) {
    return;
  }
  if (DAT_004f986c != '\0') {
    drawHistory(param_2,param_3,DAT_0057295c,0,DAT_00572958);
    return;
  }
  sVar1 = 0;
  do {
    sVar2 = sVar1 + 1;
    aiStack_20[sVar1] = (int)(short)(&DAT_005643c8)[sVar1];
    sVar1 = sVar2;
  } while (sVar2 < 8);
  drawReport(param_2,param_3,aiStack_20);
  return;
}

/* 0049ace0 | draw_rptwin | decompiled */
void draw_rptwin(void)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  short sVar5;
  uint uVar6;
  uint uVar7;
  short sVar8;
  char *pcVar9;
  char local_14 [20];
  
  sVar5 = 0;
  if (DAT_004f986c != '\0') {
    sVar8 = 0;
    do {
      if (((&DAT_00536b30)[sVar8 * 0x1f8] != '\0') &&
         (*(int *)(DAT_0057295c + -0x20 + ((int)DAT_00537ce8 + DAT_00572958 * 8) * 4) <
          *(int *)(DAT_0057295c + -0x20 + ((int)sVar8 + DAT_00572958 * 8) * 4))) {
        sVar5 = sVar5 + 1;
      }
      sVar8 = sVar8 + 1;
    } while (sVar8 < 8);
    pcVar3 = (char *)xcText_xGet(0xa3,sVar5);
    uVar6 = 0xffffffff;
    do {
      pcVar9 = pcVar3;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar9 = pcVar3 + 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar9;
    } while (cVar1 != '\0');
    uVar6 = ~uVar6;
    pcVar3 = pcVar9 + -uVar6;
    pcVar9 = local_14;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar9 = *(undefined4 *)pcVar3;
      pcVar3 = pcVar3 + 4;
      pcVar9 = pcVar9 + 4;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar9 = *pcVar3;
      pcVar3 = pcVar3 + 1;
      pcVar9 = pcVar9 + 1;
    }
    iVar2 = (int)DAT_00572958;
    pcVar3 = local_14;
    uVar4 = xcText_xGet(0x9f,0);
    xSetStrvf(6,uVar4,iVar2,pcVar3);
    return;
  }
  sVar8 = 0;
  do {
    iVar2 = sVar8 * 0x1f8;
    if ((((&DAT_00536b31)[iVar2] != '\0') && ((&DAT_00536b30)[iVar2] != '\0')) &&
       ((short)(&DAT_005643c8)[DAT_00537ce8] < (short)(&DAT_005643c8)[sVar8])) {
      sVar5 = sVar5 + 1;
    }
    sVar8 = sVar8 + 1;
  } while (sVar8 < 8);
  pcVar3 = (char *)xcText_xGet(0xa3,sVar5);
  uVar6 = 0xffffffff;
  do {
    pcVar9 = pcVar3;
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    pcVar9 = pcVar3 + 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar9;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6;
  pcVar3 = pcVar9 + -uVar6;
  pcVar9 = local_14;
  for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(undefined4 *)pcVar9 = *(undefined4 *)pcVar3;
    pcVar3 = pcVar3 + 4;
    pcVar9 = pcVar9 + 4;
  }
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *pcVar9 = *pcVar3;
    pcVar3 = pcVar3 + 1;
    pcVar9 = pcVar9 + 1;
  }
  pcVar3 = local_14;
  uVar4 = xcText_xGet(0x9e,0);
  xSetStrvf(6,uVar4,pcVar3);
  return;
}

/* 0049ae50 | msgNotifyRptwin | decompiled */
void msgNotifyRptwin(void)

{
  int iVar1;
  
  DAT_00572964 = 1;
  iVar1 = xcDisplay_xGetCurrentView();
  if (iVar1 == 0x43) {
    DAT_00572964 = 0;
    recalcWinning();
    if (DAT_00572960 != 0) {
      getCityHistory(DAT_00572960);
    }
    if (DAT_0057295c != 0) {
      getWinHistory(DAT_0057295c);
    }
    cBigStratDisplay_ForceMode(0xe,0xffffffff);
    xMarkIcon(4);
    xMarkIcon(5);
    draw_rptwin(1);
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
    return;
  }
  return;
}

/* 0049aee0 | doComputerTurn | decompiled */
void doComputerTurn(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  char cVar3;
  short sVar4;
  
  DAT_004ff80c = 0;
  if (DAT_0056075d != '\0') {
    if ((char)DAT_004fb698 == '\0') {
      DAT_00537ce8 = cTurn_GetCurrentPlayer();
      openEOG();
      return;
    }
    if ((DAT_0056075d != '\0') && ((char)DAT_004fb698 != '\0')) {
      DAT_004ff80c = 0;
      return;
    }
  }
  xFlushEvents();
  xcDisplay_xCloseAllDialogs();
  cVar3 = DAT_00560758;
  uVar2 = DAT_004fbfbc;
  uVar1 = DAT_004fbfb8;
  if ((DAT_00564d0e != '\0') && (DAT_00560758 == '\0')) {
    if ((DAT_00564d08 & 0xc0) == 0x40) {
      DAT_004fbfb8 = 0x30;
      DAT_004fbfbc = 1;
    }
    else {
      DAT_004fbfb8 = 0x18;
      DAT_004fbfbc = 2;
    }
  }
  cTurn_SetLock(1);
  continuePlayerSetup(0);
  sVar4 = cTurn_GetCurrentTurn((int)DAT_00537ce8);
  debugMsg_(9,s_doComputerTurn______TURN__d_PLAY_004fdf90,(int)sVar4);
  sVar4 = xCommMyNumber();
  if (sVar4 == 0) {
    sVar4 = xCommPlayerNumber();
    if (1 < sVar4) {
      ccSyncAI();
      while (DAT_004fdf78 != '\0') {
        xcSage_xOneLoop(0);
      }
      DAT_004fdf78 = '\x01';
    }
    doAI(0);
    xcTimer_xWait(1,0,0);
    ccDoneAI();
    xcTimer_xWait(1,0,0);
    sVar4 = xCommPlayerNumber();
    if (sVar4 < 2) {
      DAT_004fbfb8 = uVar1;
      DAT_004fbfbc = uVar2;
      DAT_00560758 = cVar3;
      return;
    }
    ccSyncAI2();
    while (DAT_004fdf88 != '\0') {
      xcSage_xOneLoop(0);
    }
  }
  else {
    DAT_004fdf68 = '\x01';
    DAT_004fdf8c = '\0';
    sVar4 = xCommPlayerNumber();
    if (1 < sVar4) {
      ccSyncAI();
      while (DAT_004fdf78 != '\0') {
        xcSage_xOneLoop(0);
      }
      DAT_004fdf78 = '\x01';
    }
    while (DAT_004fdf68 != '\0') {
      xcSage_xOneLoop((int)DAT_004fdf8c);
    }
    sVar4 = xCommPlayerNumber();
    if (sVar4 < 2) {
      DAT_004fbfb8 = uVar1;
      DAT_004fbfbc = uVar2;
      DAT_00560758 = cVar3;
      return;
    }
    ccSyncAI2();
    while (DAT_004fdf88 != '\0') {
      xcSage_xOneLoop((int)DAT_004fdf8c);
    }
  }
  DAT_00560758 = cVar3;
  DAT_004fdf88 = 1;
  DAT_004fbfbc = uVar2;
  DAT_004fbfb8 = uVar1;
  return;
}

/* 0049b140 | msgDoneAI | decompiled */
void msgDoneAI(void)

{
  DAT_004fdf68 = 0;
  return;
}

/* 0049b150 | msgDoneAI2 | decompiled */
void msgDoneAI2(void)

{
  DAT_004fdf6c = 0;
  return;
}

/* 0049b160 | msgSyncAI | decompiled */
void msgSyncAI(short param_1)

{
  short sVar1;
  int iVar2;
  short sVar3;
  
  if (-1 < param_1) {
    (&DAT_004fdf70)[param_1] = 1;
  }
  sVar3 = 0;
  sVar1 = xCommPlayerNumber();
  if (0 < sVar1) {
    do {
      if ((&DAT_004fdf70)[sVar3] == '\0') {
        return;
      }
      sVar3 = sVar3 + 1;
      sVar1 = xCommPlayerNumber();
    } while (sVar3 < sVar1);
  }
  sVar3 = 0;
  DAT_004fdf78 = 0;
  sVar1 = xCommPlayerNumber();
  if (0 < sVar1) {
    do {
      iVar2 = (int)sVar3;
      sVar3 = sVar3 + 1;
      (&DAT_004fdf70)[iVar2] = 0;
      sVar1 = xCommPlayerNumber();
    } while (sVar3 < sVar1);
  }
  return;
}

/* 0049b1d0 | msgSyncAI2 | decompiled */
void msgSyncAI2(short param_1)

{
  short sVar1;
  int iVar2;
  short sVar3;
  
  if (-1 < param_1) {
    (&DAT_004fdf80)[param_1] = 1;
  }
  sVar3 = 0;
  sVar1 = xCommPlayerNumber();
  if (0 < sVar1) {
    do {
      if ((&DAT_004fdf80)[sVar3] == '\0') {
        return;
      }
      sVar3 = sVar3 + 1;
      sVar1 = xCommPlayerNumber();
    } while (sVar3 < sVar1);
  }
  sVar3 = 0;
  DAT_004fdf88 = 0;
  sVar1 = xCommPlayerNumber();
  if (0 < sVar1) {
    do {
      iVar2 = (int)sVar3;
      sVar3 = sVar3 + 1;
      (&DAT_004fdf80)[iVar2] = 0;
      sVar1 = xCommPlayerNumber();
    } while (sVar3 < sVar1);
  }
  return;
}

/* 0049b240 | msgSyncAIDropout | decompiled */
void msgSyncAIDropout(short param_1)

{
  short sVar1;
  short sVar2;
  short sVar3;
  
  sVar1 = xCommPlayerNumber();
  sVar2 = param_1;
  if (param_1 < sVar1) {
    do {
      sVar3 = sVar2 + 1;
      (&DAT_004fdf70)[sVar2] = (&DAT_004fdf71)[sVar2];
      sVar1 = xCommPlayerNumber();
      sVar2 = sVar3;
    } while (sVar3 < sVar1);
  }
  msgSyncAI(0xffffffff);
  if (param_1 == 0) {
    msgDoneAI();
  }
  sVar2 = xCommPlayerNumber();
  if (param_1 < sVar2) {
    do {
      sVar1 = param_1 + 1;
      (&DAT_004fdf80)[param_1] = (&DAT_004fdf81)[param_1];
      sVar2 = xCommPlayerNumber();
      param_1 = sVar1;
    } while (sVar1 < sVar2);
  }
  msgSyncAI2(0xffffffff);
  return;
}

/* 0049b2c0 | compModifyInitialHateIndex | decompiled */
void compModifyInitialHateIndex(void)

{
  return;
}

/* 0049b2d0 | compDoNewHeroLevel | decompiled */
void compDoNewHeroLevel(undefined2 *param_1)

{
  undefined2 extraout_var;
  
  ccHeroLevel(*param_1,param_1[3],param_1[4]);
  compSpendAbilityPoints(CONCAT22(extraout_var,*param_1));
  return;
}

/* 0049b300 | compDoneSucessfulQuest | decompiled */
void compDoneSucessfulQuest(short param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 unaff_retaddr;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined2 local_4;
  undefined2 uStack_2;
  
  iVar2 = param_1 * 0x10;
  local_c = *(undefined4 *)(&DAT_0055edc8 + iVar2);
  local_8 = *(undefined4 *)(&DAT_0055edcc + iVar2);
  local_4 = (undefined2)*(undefined4 *)(&DAT_0055edd0 + iVar2);
  uStack_2 = (undefined2)((uint)*(undefined4 *)(&DAT_0055edd0 + iVar2) >> 0x10);
  local_10._2_2_ = (undefined2)((uint)*(undefined4 *)(&DAT_0055edc4 + iVar2) >> 0x10);
  uVar3 = CONCAT22((short)((uint)local_c >> 0x10),local_10._2_2_);
  local_10 = *(undefined4 *)(&DAT_0055edc4 + iVar2);
  cVar1 = getPossibleReward(uVar3,CONCAT22(unaff_retaddr,uStack_2),&local_10,0,0);
  if (cVar1 != '\0') {
    ccQuestReward(uVar3,&local_10);
  }
  return;
}

/* 0049b360 | compHandleBribe | decompiled */
void compHandleBribe(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  recordDiplomaticIncidence(2,param_1,param_2,param_3);
  return;
}

/* 0049b380 | compSpendAbilityPoints | decompiled */
void compSpendAbilityPoints(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char cVar6;
  short sVar7;
  int iVar8;
  short sVar9;
  int iVar10;
  short sVar11;
  short sVar12;
  undefined4 auStackY_800a0 [114673];
  short asStackY_100dc [10];
  short asStackY_100c8 [10];
  undefined2 auStackY_100b4 [32726];
  short local_ea;
  short asStack_dc [10];
  short asStack_c8 [10];
  undefined2 auStack_b4 [10];
  undefined4 local_a0 [40];
  
  local_ea = 0;
  iVar8 = (short)(((&DAT_0054fe62)[(short)param_1 * 0xe] & 0x3f00) >> 8) * 0xb8;
  sVar11 = *(short *)(&DAT_00556c66 + iVar8);
  iVar1 = ((uint)((byte)(&DAT_00556bb2)[iVar8] >> 6) +
          (short)(((&DAT_0054fe5e)[(short)param_1 * 0xe] & 0x1e0) >> 5) * 4) * 0x564;
  while( true ) {
    if ((sVar11 < 1) || (99 < local_ea)) {
      return;
    }
    sVar12 = 0;
    sVar11 = 0;
    do {
      puVar2 = (undefined4 *)(&DAT_005451d0 + iVar1 + sVar12 * 0x10 + 0x3fc);
      cVar6 = isLegalHeroAbility(param_1,puVar2,
                                 CONCAT22((short)((uint)(&DAT_005451d0 + iVar1) >> 0x10),
                                          *(undefined2 *)(&DAT_0054566c + sVar12 * 2 + iVar1)));
      if (cVar6 != '\0') {
        iVar10 = (int)sVar11;
        sVar11 = sVar11 + 1;
        asStack_c8[iVar10] = sVar12;
        uVar4 = puVar2[1];
        local_a0[iVar10 * 4] = *puVar2;
        uVar5 = puVar2[2];
        local_a0[iVar10 * 4 + 1] = uVar4;
        uVar4 = puVar2[3];
        local_a0[iVar10 * 4 + 2] = uVar5;
        local_a0[iVar10 * 4 + 3] = uVar4;
        uVar3 = *(undefined2 *)(&DAT_0054566c + sVar12 * 2 + iVar1);
        auStack_b4[iVar10] = uVar3;
        sVar7 = evaluateAbility(param_1,puVar2,CONCAT22((short)((uint)uVar5 >> 0x10),uVar3));
        asStack_dc[iVar10] = sVar7;
      }
      sVar12 = sVar12 + 1;
    } while (sVar12 < 10);
    sVar12 = 0;
    if (sVar11 < 1) break;
    sVar9 = 0;
    sVar7 = 0;
    do {
      if (sVar7 < asStack_dc[sVar12]) {
        sVar7 = asStack_dc[sVar12];
        sVar9 = sVar12;
      }
      sVar12 = sVar12 + 1;
    } while (sVar12 < sVar11);
    ccBuyHeroAbility(param_1,*(undefined4 *)(asStack_c8 + sVar9));
    sVar11 = *(short *)(&DAT_00556c66 + iVar8);
    local_ea = local_ea + 1;
  }
  return;
}

/* 0049b520 | compHeroCastSpell | decompiled */
undefined4 compHeroCastSpell(short param_1)

{
  ushort uVar1;
  bool bVar2;
  char cVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  short sVar9;
  short sVar10;
  int iVar11;
  char *pcVar12;
  short *psVar13;
  short *psVar14;
  char *pcVar15;
  short asStackY_102e8 [32694];
  short local_360;
  short local_35e;
  char local_34c [100];
  short local_2e8 [106];
  undefined1 local_214 [144];
  short local_184;
  undefined1 local_182 [66];
  char acStack_140 [320];
  
  local_35e = 0;
  uVar1 = (&DAT_0054fe62)[param_1 * 0xe];
  if ((DAT_0053c393 & 0x80) == 0) {
    return 0;
  }
  if (((byte)(&DAT_0054fe5e)[param_1 * 0xe] & 0x1f) != 0x10) {
    return 0;
  }
  iVar6 = (int)(short)(((&DAT_0054fe5e)[param_1 * 0xe] & 0x1e0) >> 5);
  if ((&DAT_00536c12)[iVar6 * 0xfc] == 0) {
    return 0;
  }
  local_360 = 0;
  do {
    iVar11 = (short)((uVar1 & 0x3f00) >> 8) * 0xb8 + local_360 * 0x10;
    if (*(short *)(&DAT_00556bc6 + iVar11) == 0x14) {
      getSpell(&DAT_00556bcc + iVar11,local_2e8);
      uVar7 = 0xffffffff;
      psVar13 = local_2e8;
      do {
        psVar14 = psVar13;
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        psVar14 = (short *)((int)psVar13 + 1);
        sVar4 = *psVar13;
        psVar13 = psVar14;
      } while ((char)sVar4 != '\0');
      uVar7 = ~uVar7;
      pcVar12 = (char *)((int)psVar14 - uVar7);
      pcVar15 = acStack_140 + local_35e * 0x20;
      for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)pcVar15 = *(undefined4 *)pcVar12;
        pcVar12 = pcVar12 + 4;
        pcVar15 = pcVar15 + 4;
      }
      for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *pcVar15 = *pcVar12;
        pcVar12 = pcVar12 + 1;
        pcVar15 = pcVar15 + 1;
      }
      uVar7 = 0xffffffff;
      pcVar12 = &DAT_00556bcc + iVar11;
      do {
        pcVar15 = pcVar12;
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        pcVar15 = pcVar12 + 1;
        cVar3 = *pcVar12;
        pcVar12 = pcVar15;
      } while (cVar3 != '\0');
      uVar7 = ~uVar7;
      pcVar12 = pcVar15 + -uVar7;
      pcVar15 = local_34c + local_35e * 10;
      for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)pcVar15 = *(undefined4 *)pcVar12;
        pcVar12 = pcVar12 + 4;
        pcVar15 = pcVar15 + 4;
      }
      for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *pcVar15 = *pcVar12;
        pcVar12 = pcVar12 + 1;
        pcVar15 = pcVar15 + 1;
      }
      local_35e = local_35e + 1;
    }
    local_360 = local_360 + 1;
  } while (local_360 < 10);
  if (local_35e < 0) {
    return 0;
  }
  recalcMana();
  uVar7 = (int)(short)(&DAT_00564d18)[iVar6] - (int)(short)(&DAT_00536b10)[iVar6];
  if (0x7fffffff < uVar7) {
    return 0;
  }
  if ((int)uVar7 < 2) {
    if (*(short *)(&DAT_00536c10 + iVar6 * 0x1f8) < 6) {
      return 0;
    }
    if ((int)uVar7 < 2) {
      if (5 < *(short *)(&DAT_00536c10 + iVar6 * 0x1f8)) {
        sVar4 = *(short *)(&DAT_00536c10 + iVar6 * 0x1f8) / 2;
        goto LAB_0049b723;
      }
    }
  }
  sVar4 = (&DAT_00564d18)[iVar6] - (&DAT_00536b10)[iVar6];
LAB_0049b723:
  local_360 = 0;
  if (0 < local_35e) {
    do {
      bVar2 = false;
      sVar10 = 0;
      iVar6 = (int)local_360;
      local_2e8[iVar6] = 0;
      do {
        iVar11 = sVar10 * 0x56;
        if ((((&DAT_0055f030)[iVar11] != '\0') && ((&DAT_0055f032)[sVar10 * 0x2b] == param_1)) &&
           (iVar11 = _stricmp(&DAT_0055f036 + iVar11,acStack_140 + iVar6 * 0x20), iVar11 == 0)) {
          bVar2 = true;
          break;
        }
        sVar10 = sVar10 + 1;
      } while (sVar10 < 0x28);
      if (((!bVar2) && (cVar3 = getSpell(local_34c + iVar6 * 10,local_214), cVar3 != '\0')) &&
         (local_184 <= sVar4)) {
        sVar10 = 0;
        do {
          iVar11 = (int)sVar10;
          sVar10 = sVar10 + 1;
          sVar5 = evaluateAbility(param_1,local_182 + iVar11 * 0x10,1);
          local_2e8[iVar6] = local_2e8[iVar6] + sVar5;
        } while (sVar10 < 4);
      }
      local_360 = local_360 + 1;
    } while (local_360 < local_35e);
  }
  sVar10 = -1;
  sVar9 = 0;
  sVar4 = 0;
  sVar5 = -1;
  if (0 < local_35e) {
    do {
      sVar10 = sVar5;
      if (sVar4 < local_2e8[sVar9]) {
        sVar4 = local_2e8[sVar9];
        sVar10 = sVar9;
      }
      sVar9 = sVar9 + 1;
      sVar5 = sVar10;
    } while (sVar9 < local_35e);
  }
  if (-1 < sVar10) {
    cVar3 = getSpell(local_34c + sVar10 * 10,local_214);
    if (cVar3 == '\0') {
      return 0;
    }
    ccCastSpell(param_1,local_214,0);
    return 1;
  }
  return 0;
}

/* 0049b8b0 | compCheckHeroCastSpell | decompiled */
undefined1 compCheckHeroCastSpell(short param_1)

{
  char cVar1;
  undefined1 uVar2;
  short sVar4;
  undefined1 uVar3;
  
  sVar4 = 1;
  uVar3 = 0;
  uVar2 = 0;
  if (1 < DAT_0054fe50) {
    do {
      uVar2 = uVar3;
      if ((((((&DAT_0054fe62)[sVar4 * 0xe] & 0x4000) != 0) &&
           (((byte)(&DAT_0054fe5e)[sVar4 * 0xe] & 0x1f) == 0x10)) &&
          ((uint)(((&DAT_0054fe5e)[sVar4 * 0xe] & 0x1e0) >> 5) == (int)param_1)) &&
         (cVar1 = compHeroCastSpell(sVar4), cVar1 != '\0')) {
        uVar2 = 1;
      }
      sVar4 = sVar4 + 1;
      uVar3 = uVar2;
    } while (sVar4 < DAT_0054fe50);
  }
  return uVar2;
}

/* 0049b930 | msgSetPercent | decompiled */
void msgSetPercent(ushort param_1,short param_2,short param_3)

{
  uint uVar1;
  undefined4 uVar2;
  
  timeUpdateMainscr(0);
  if ((short)param_1 < 1) {
    uVar2 = 1;
  }
  else {
    if ((short)param_1 < 99) goto LAB_0049b959;
    uVar2 = 0;
  }
  setTurnPercentage(uVar2);
LAB_0049b959:
  uVar1 = (uint)param_1;
  if (param_2 != 0) {
    uVar1 = (int)(short)param_1 + (int)DAT_004ff80c;
    if ((int)param_3 <= (int)(short)param_1 + (int)DAT_004ff80c) {
      uVar1 = (int)param_3;
    }
  }
  DAT_004ff80c = (short)uVar1;
  if (0x62 < DAT_004ff80c) {
    DAT_004ff80c = 99;
  }
  if (DAT_004ff80c < 1) {
    DAT_004ff80c = 0;
  }
  return;
}

/* 0049b9a0 | resetTurnPercentage | decompiled */
void resetTurnPercentage(void)

{
  short sVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  short asStack_10 [8];
  
  sVar2 = 200;
  sVar1 = 0;
  do {
    iVar4 = (int)sVar1;
    sVar1 = sVar1 + 1;
    asStack_10[iVar4] = 0;
  } while (sVar1 < 8);
  sVar1 = 1;
  if (1 < DAT_0054fe50) {
    do {
      if ((((&DAT_0054fe62)[sVar1 * 0xe] & 0x4000) != 0) &&
         (((&DAT_0054fe5e)[sVar1 * 0xe] & 0x1e0) < 0x100)) {
        asStack_10[((&DAT_0054fe5e)[sVar1 * 0xe] & 0x1e0) >> 5] =
             asStack_10[((&DAT_0054fe5e)[sVar1 * 0xe] & 0x1e0) >> 5] + 1;
      }
      sVar1 = sVar1 + 1;
    } while (sVar1 < DAT_0054fe50);
  }
  if ((DAT_0053c38c._2_1_ & 0x10) != 0) {
    sVar2 = 300;
  }
  sVar1 = 0;
  do {
    sVar3 = sVar1 + 1;
    (&DAT_00572970)[sVar1] = asStack_10[sVar1] * 10 + sVar2;
    sVar1 = sVar3;
  } while (sVar3 < 8);
  DAT_0057296c = 200;
  DAT_00572968 = 0;
  return;
}

/* 0049ba60 | setTurnPercentage | decompiled */
void setTurnPercentage(char param_1)

{
  if (param_1 != '\0') {
    DAT_0057296c = (&DAT_00572970)[DAT_00537ce8] + 0x19;
    if (DAT_0057296c < 1) {
      DAT_0057296c = 1;
    }
    DAT_00572968 = 0;
    DAT_004ff810 = DAT_00537ce8;
    return;
  }
  (&DAT_00572970)[DAT_00537ce8] = (short)(((int)DAT_0057296c + DAT_00572968 * 2) / 3);
  return;
}

/* 0049bad0 | getTurnPercentage | decompiled */
undefined4 getTurnPercentage(void)

{
  int iVar1;
  short sVar2;
  int iVar3;
  
  DAT_00572968 = DAT_00572968 + 1;
  if (DAT_00572968 % 10 == 0) {
    timeUpdateMainscr(0);
  }
  iVar1 = (DAT_00572968 * 100) / (int)DAT_0057296c;
  iVar3 = iVar1;
  if (0x62 < (short)iVar1) {
    iVar3 = 99;
  }
  sVar2 = (short)iVar3;
  if (sVar2 < 1) {
    sVar2 = 0;
  }
  return CONCAT22((short)((uint)iVar1 >> 0x10),sVar2);
}

/* 0049bb30 | openKick | decompiled */
void openKick(void)

{
  xcDisplay_xOpenDialog
            (0x7d,kickEvent,kickLegal,kickCursor,kickPrePost,kickDraw,0xffffffff,0xffffffff,
             0xffffffff,0);
  draw_kick(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 0049bb80 | kickEvent | decompiled */
uint kickEvent(short *param_1)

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
      uVar1 = xcDisplay_xCloseDialog();
      return uVar1 & 0xffff0000;
    }
    if (10 < (int)uVar1) {
      uVar2 = (ushort)(uVar1 >> 0x10);
      if (0x11 < (int)uVar1) {
        return (uint)uVar2 << 0x10;
      }
      xcComm_xKickPlayer(CONCAT22(uVar2,(short)uVar1 + -10));
      xcDisplay_xCloseDialog();
      uVar1 = playFX(10,0xffffffff);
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

/* 0049bc90 | kickLegal | decompiled */
void kickLegal(void)

{
  short sVar1;
  int iVar2;
  short sVar3;
  
  sVar1 = xCommPlayerNumber();
  sVar3 = 0;
  if (sVar1 != 1 && -1 < sVar1 + -1) {
    do {
      iVar2 = (int)sVar3;
      sVar3 = sVar3 + 1;
      xSetButton(iVar2 + 0xb,0);
      sVar1 = xCommPlayerNumber();
    } while ((int)sVar3 < sVar1 + -1);
  }
  for (; sVar3 < 7; sVar3 = sVar3 + 1) {
    xSetButton(sVar3 + 0xb,2);
  }
  xSetButton(1,0);
  xcDisplay_xRefresh();
  return;
}

/* 0049bd00 | kickCursor | decompiled */
void kickCursor(undefined4 param_1,undefined4 param_2)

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

/* 0049be10 | kickPrePost | decompiled */
void kickPrePost(short param_1)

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

/* 0049be50 | kickDraw | decompiled */
void kickDraw(void)

{
  return;
}

/* 0049be60 | draw_kick | decompiled */
void draw_kick(void)

{
  short sVar1;
  int iVar2;
  short sVar3;
  
  sVar1 = xCommPlayerNumber();
  sVar3 = 1;
  if (1 < sVar1) {
    do {
      iVar2 = (int)sVar3;
      sVar3 = sVar3 + 1;
      xSetStrv(iVar2 + 3,&DAT_004fd148 + iVar2 * 0x29);
      sVar1 = xCommPlayerNumber();
    } while (sVar3 < sVar1);
  }
  return;
}

/* 0049bea0 | determineCityStatus | decompiled */
void determineCityStatus(short param_1)

{
  int iVar1;
  int iVar2;
  short sVar3;
  uint uVar4;
  
  if (DAT_00537e2a != 0) {
    uVar4 = (uint)DAT_004fb0ec;
    sVar3 = DAT_00537e2a;
    do {
      sVar3 = sVar3 + -1;
      iVar2 = (int)sVar3;
      if ((byte)(&DAT_00537ed1)[iVar2 * 0xde] == uVar4) {
        iVar1 = iVar2 + uVar4 * 0x49a;
        if ((&DAT_005621ae)[uVar4 * 0x49a + iVar2] == '\0') {
          (&DAT_005622ee)[iVar1] = 0;
          (&DAT_005621ae)[uVar4 * 0x49a + iVar2] = '\x01';
        }
        else if (param_1 != 0) {
          (&DAT_005622ee)[iVar1] = (&DAT_005622ee)[iVar1] + '\x01';
        }
      }
      else {
        iVar1 = uVar4 * 0x49a;
        if ((&DAT_005621ae)[iVar1 + iVar2] != '\0') {
          (&DAT_00561efc)[iVar1] = (&DAT_00561efc)[iVar1] + '\x01';
        }
        (&DAT_005621ae)[iVar2 + iVar1] = 0;
        (&DAT_005622ee)[iVar2 + iVar1] = 0;
      }
    } while (sVar3 != 0);
  }
  return;
}

/* 0049bf50 | printCityStatus | decompiled */
void printCityStatus(void)

{
  int iVar1;
  byte bVar2;
  undefined2 uVar4;
  undefined4 uVar3;
  short sVar5;
  undefined2 extraout_var;
  uint uVar6;
  short sVar7;
  short sVar8;
  int iVar9;
  short sVar10;
  short local_6;
  uint local_4;
  
  DAT_00572980 = 1;
  sVar8 = 0;
  clearPrintMatrix();
  determineCityStatus(0);
  sVar7 = 0;
  sVar5 = 0;
  local_6 = 0;
  if (DAT_00537e2a != 0) {
    sVar10 = DAT_00537e2a;
    do {
      sVar10 = sVar10 + -1;
      if ((uint)(byte)(&DAT_00537ed1)[sVar10 * 0xde] == (int)DAT_004fb0ec) {
        bVar2 = (&DAT_005621ae)[DAT_004fb0ec * 0x49a + (int)sVar10];
        if (bVar2 == 3) {
          local_6 = local_6 + 1;
        }
        else if (bVar2 == 2) {
          sVar7 = sVar7 + 1;
        }
        else if ((bVar2 < 5) || (10 < bVar2)) {
          if ((10 < bVar2) && (bVar2 < 0xf)) {
            sVar5 = sVar5 + 1;
          }
        }
        else {
          sVar8 = sVar8 + 1;
        }
      }
    } while (sVar10 != 0);
  }
  sprintf(&DAT_00564d90,s_Attack__d__Neutral__d__Search__d_004fe0dc,(int)sVar5,(int)local_6,
          (int)sVar7,(int)sVar8);
  uVar3 = CONCAT22(extraout_var,DAT_00572980);
  DAT_00572980 = DAT_00572980 + 1;
  setupPrintMatrix(uVar3,&DAT_00564d90);
  local_6 = 0;
  sVar7 = DAT_00537e2a;
joined_r0x0049c064:
  do {
    do {
      do {
        while (sVar7 == 0) {
          local_6 = local_6 + 1;
          sVar7 = DAT_00537e2a;
          if (1 < local_6) {
            return;
          }
        }
        sVar7 = sVar7 + -1;
        iVar9 = (int)sVar7;
        uVar6 = (uint)DAT_004fb0ec;
      } while ((byte)(&DAT_00537ed1)[iVar9 * 0xde] != uVar6);
      iVar1 = iVar9 + uVar6 * 0x49a;
      bVar2 = (&DAT_005621ae)[uVar6 * 0x49a + iVar9];
    } while (0xf < bVar2);
    if ((bVar2 < 0xb) || (0xe < bVar2)) goto LAB_0049c145;
  } while (local_6 != 0);
  uVar6 = (uint)(byte)(&DAT_0056224e)[iVar1];
  local_4 = (uint)(byte)(&DAT_0056229e)[iVar1];
  iVar9 = sprintf(&DAT_00564d90,s___STATUS____d_city__s____s____>___004fe09c,iVar9,
                  &DAT_00537e30 + iVar9 * 0xde,(&PTR_DAT_004fe040)[(ushort)bVar2],uVar6,
                  &DAT_00537e30 + uVar6 * 0xde,(uint)(byte)(&DAT_00537ed1)[uVar6 * 0xde],
                  (int)(short)(&DAT_00537e2c)[uVar6 * 0x6f],
                  (int)(short)(&DAT_00537e2e)[uVar6 * 0x6f],local_4);
  uVar4 = (undefined2)((uint)iVar9 >> 0x10);
  goto LAB_0049c173;
LAB_0049c145:
  if (local_6 != 0) {
    iVar9 = sprintf(&DAT_00564d90,s___STATUS____d_city__s____s___004fe07c,iVar9,
                    &DAT_00537e30 + iVar9 * 0xde,(&PTR_DAT_004fe040)[(ushort)bVar2]);
    uVar4 = (undefined2)((uint)iVar9 >> 0x10);
LAB_0049c173:
    uVar3 = CONCAT22(uVar4,DAT_00572980);
    DAT_00572980 = DAT_00572980 + 1;
    setupPrintMatrix(uVar3,&DAT_00564d90);
  }
  goto joined_r0x0049c064;
}

/* 0049c1c0 | amIAtWarWith | decompiled */
bool amIAtWarWith(ushort param_1)

{
  if (DAT_004fb0ec == param_1) {
    return false;
  }
  if ((((DAT_00560e52 == 4) && (-1 < DAT_00561ee2)) &&
      ((&DAT_00537ed0)[DAT_00561ee2 * 0xde] != '\0')) && (1 < DAT_00561ede)) {
    return (byte)(&DAT_00537ed1)[DAT_00561ee2 * 0xde] == param_1;
  }
  if (param_1 == 8) {
    return true;
  }
  return (&DAT_0055ee4c)[(short)DAT_004fb0ec * 0x38 + (int)(short)param_1] == '\x02';
}

/* 0049c260 | amIAnAttackedCity | decompiled */
undefined4 amIAnAttackedCity(ushort param_1)

{
  int iVar1;
  short sVar2;
  short sVar3;
  
  sVar2 = DAT_00537e2a;
  if ((short)param_1 < 0) {
    return 1;
  }
  do {
    sVar3 = sVar2 + -1;
    if (sVar2 == 0) {
      return 0;
    }
    iVar1 = (int)sVar3;
    sVar2 = sVar3;
  } while ((((&DAT_00537ed0)[iVar1 * 0xde] == '\0') ||
           ((&DAT_005621ae)[DAT_004fb0ec * 0x49a + iVar1] != '\v')) ||
          ((byte)(&DAT_0056224e)[iVar1 + DAT_004fb0ec * 0x49a] != param_1));
  return 1;
}

/* 0049c2f0 | isSideMoving | decompiled */
undefined4 isSideMoving(short param_1)

{
  return CONCAT31((int3)(char)((ushort)param_1 >> 8),(&DAT_004fe110)[param_1]);
}

/* 0049c300 | getEnemyArmySquare | decompiled */
void getEnemyArmySquare(short param_1,undefined2 *param_2,undefined2 *param_3)

{
  *param_2 = *(undefined2 *)(&DAT_00572998 + param_1 * 2);
  *param_3 = *(undefined2 *)(&DAT_005729a8 + param_1 * 2);
  return;
}

/* 0049c330 | msgMoveDropout | decompiled */
void msgMoveDropout(short param_1)

{
  if ((param_1 == 0) && (DAT_004fe10c == '\0')) {
    DAT_004fe10c = '\x01';
    DAT_0057298c = 0xffff;
    (&DAT_004fe110)[DAT_00537ce8] = 0;
  }
  return;
}

/* 0049c360 | findMovePath | decompiled */
short findMovePath(uint param_1,undefined2 *param_2)

{
  int iVar1;
  short sVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  byte abStackY_8190 [32720];
  byte local_190 [200];
  undefined1 local_c8 [200];
  
  sVar8 = 0;
  iVar4 = (short)param_1 * 0x4f0;
  uVar3 = (undefined2)((uint)iVar4 >> 0x10);
  iVar5 = (short)(&DAT_0056ea90)[(short)param_1 * 0x278] * 0x1c;
  sVar9 = *(short *)(&DAT_0054fe52 + iVar5);
  sVar7 = *(short *)(&DAT_0054fe54 + iVar5);
  sVar2 = doMoveXY(param_1 & 0xff,sVar9,sVar7,
                   CONCAT22((short)((uint)iVar5 >> 0x10),
                            *(undefined2 *)
                             (&DAT_0054fe56 + (short)(&DAT_0056ea90)[(short)param_1 * 0x278] * 7)),
                   CONCAT22(uVar3,*(undefined2 *)((int)&DAT_0054fe56 + iVar5 + 2)),
                   CONCAT22(uVar3,*(undefined2 *)(&DAT_0056eaaa + iVar4)),
                   CONCAT22(uVar3,*(undefined2 *)(&DAT_0056eaac + iVar4)));
  if (sVar2 == 0) {
    return 0;
  }
  iVar5 = getMovePath(param_1 & 0xff);
  do {
    iVar6 = (int)sVar8;
    if (*(char *)(iVar6 + iVar5) == -1) break;
    sVar8 = sVar8 + 1;
    iVar1 = (uint)*(byte *)(iVar6 + iVar5) * 2;
    sVar9 = sVar9 + *(short *)(&DAT_004fe128 + iVar1);
    sVar7 = sVar7 + *(short *)(&DAT_004fe138 + iVar1);
    param_2[iVar6 * 2 + 0xc9] = sVar9;
    param_2[iVar6 * 2 + 0xca] = sVar7;
  } while (sVar8 < 200);
  uVar3 = newGenerateCosting(param_1,CONCAT22((short)((uint)local_c8 >> 0x10),
                                              *(undefined2 *)(&DAT_0056eaa6 + iVar4)),local_190,
                             local_c8);
  sVar9 = 0;
  *param_2 = uVar3;
  if (0 < sVar8) {
    do {
      if (local_190[sVar9] == 0xff) {
        param_2[sVar9 + 1] = 0xffff;
      }
      else {
        param_2[sVar9 + 1] = (ushort)local_190[sVar9];
      }
      sVar9 = sVar9 + 1;
    } while (sVar9 < sVar8);
  }
  return sVar8;
}

/* 0049c4b0 | doMove | decompiled */
undefined2 doMove(short param_1)

{
  short *psVar1;
  short sVar2;
  bool bVar3;
  ushort *puVar4;
  short sVar5;
  DWORD DVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  char *pcVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined2 local_10;
  ushort *puStack_c;
  ushort *puStack_8;
  ushort *puStack_4;
  
  uVar9 = (uint)param_1;
  sVar2 = (&DAT_0056ea90)[uVar9 * 0x278];
  if (sVar2 == 0) {
    return 0xffff;
  }
  if (-1 < *(short *)(&DAT_0054fe56 + sVar2 * 7)) {
    if (-1 < *(short *)((int)&DAT_0054fe56 + sVar2 * 0x1c + 2)) {
      sVar2 = *(short *)(&DAT_0056ea92 + uVar9 * 0x4f0);
      saveUndo();
      DAT_004fe10c = '\0';
      ccMove(param_1);
      sVar5 = xCommMyNumber();
      if (sVar5 != 0) {
        DAT_004fe148 = '\x01';
        DVar6 = xcTimer_xGetTimer();
        DAT_004fe14c = DVar6 + 5000;
      }
      bVar3 = false;
      psVar1 = &DAT_00536c12 + uVar9 * 0xfc;
      local_10 = SUB42(psVar1,0);
      if ((*psVar1 == -1) && (DAT_00537ce8 == param_1)) {
        playFX(0xb,CONCAT22((short)(uVar9 * 0x3f >> 0x10),(&DAT_0056ea90)[uVar9 * 0x278]));
        bVar3 = true;
      }
      while (DAT_004fe10c == '\0') {
        xcSage_xOneLoop((int)DAT_004fe158);
        if ((DAT_004fe148 != '\0') && (DVar6 = xcTimer_xGetTimer(), DAT_004fe14c < (int)DVar6)) {
          DAT_004fe148 = '\0';
          DAT_004fe150 = '\x01';
          DVar6 = xcTimer_xGetTimer();
          DAT_004fe154 = DVar6 + 120000;
          openSyncmov();
        }
        if ((DAT_004fe150 != '\0') && (DVar6 = xcTimer_xGetTimer(), DAT_004fe154 < (int)DVar6)) {
          if ((DAT_004fe150 != '\0') && (iVar7 = xcDisplay_xGetCurrentView(), iVar7 == 0x7f)) {
            xcDisplay_xCloseDialog();
          }
          ccMoveDone(param_1,0);
          DAT_004fe150 = '\0';
          DAT_004fe10c = '\x01';
          msgMoveAllDropout(0);
        }
      }
      if ((DAT_004fe150 != '\0') && (iVar7 = xcDisplay_xGetCurrentView(), iVar7 == 0x7f)) {
        xcDisplay_xCloseDialog();
      }
      DAT_004fe148 = 0;
      DAT_004fe150 = 0;
      if (bVar3) {
        stopFX(0xb);
      }
      if (sVar2 != 0) {
        iVar7 = sVar2 * 0x1c;
        checkQuests(5,CONCAT22(local_10,sVar2),
                    CONCAT22((short)((uint)iVar7 >> 0x10),*(undefined2 *)(&DAT_0054fe52 + iVar7)),
                    CONCAT22(sVar2 >> 0xf,*(undefined2 *)(&DAT_0054fe54 + iVar7)),0,1);
      }
      if ((DAT_00560c22 != '\0') && (*psVar1 == -1)) {
        iVar7 = *(short *)(&DAT_0056ea92 + uVar9 * 0x4f0) * 0x1c;
        puStack_4 = (ushort *)
                    (&DAT_00503e58 +
                    *(short *)(&DAT_0054fe52 + iVar7) * 10 +
                    (*(short *)(&DAT_0054fe54 + iVar7) * 10 << (DAT_00503e06 & 0x1f)));
        if (((DAT_00560c23 & 0x20) == 0) &&
           (((*(short *)(&DAT_0056ea92 + uVar9 * 0x4f0) != 0 &&
             (((byte)(puStack_4[1] >> 8) & 7) == 2)) && ((*(byte *)((int)puStack_4 + 9) & 1) == 0)))
           ) {
          uVar12 = 0;
          DAT_00560c23 = DAT_00560c23 | 0x20;
          uVar11 = 1;
          pcVar10 = s_T_SEARCH_TXT_004fe190;
          uVar8 = xcText_xGet(0x145,9);
          openTute(uVar8,pcVar10,uVar11,uVar12);
        }
        if (((DAT_00560c23 & 0x40) == 0) && (sVar2 = (&DAT_0056ea90)[uVar9 * 0x278], sVar2 != 0)) {
          sVar5 = *(short *)(&DAT_0054fe52 + sVar2 * 0x1c);
          iVar7 = sVar2 * 0x1c;
          puVar4 = puStack_4;
          if ((0 < sVar5) && (0 < *(short *)(&DAT_0054fe54 + iVar7))) {
            puVar4 = puStack_4 + DAT_00503e04 * -5 + -5;
          }
          puStack_c = puStack_4;
          if ((0 < sVar5) && ((int)*(short *)(&DAT_0054fe54 + iVar7) < DAT_00503e02 + -1)) {
            puStack_c = puStack_4 + DAT_00503e04 * 5 + -5;
          }
          puStack_8 = puStack_4;
          if (((int)sVar5 < DAT_00503e00 + -1) && (0 < *(short *)(&DAT_0054fe54 + iVar7))) {
            puStack_8 = puStack_4 + DAT_00503e04 * -5 + 5;
          }
          if (((int)sVar5 < DAT_00503e00 + -1) &&
             ((int)*(short *)(&DAT_0054fe54 + iVar7) < DAT_00503e02 + -1)) {
            puStack_4 = puStack_4 + DAT_00503e04 * 5 + 5;
          }
          if (((((((byte)(puVar4[1] >> 8) & 7) == 3) && ((*puVar4 & 0x3c00) >> 10 != uVar9)) ||
               ((((byte)(puStack_c[1] >> 8) & 7) == 3 && ((*puStack_c & 0x3c00) >> 10 != uVar9))))
              || ((((byte)(puStack_8[1] >> 8) & 7) == 3 && ((*puStack_8 & 0x3c00) >> 10 != uVar9))))
             || ((((byte)(puStack_4[1] >> 8) & 7) == 3 && ((*puStack_4 & 0x3c00) >> 10 != uVar9))))
          {
            uVar12 = 0;
            DAT_00560c23 = DAT_00560c23 | 0x40;
            uVar11 = 1;
            pcVar10 = s_T_FIGHT_TXT_004fe184;
            uVar8 = xcText_xGet(0x145,10);
            openTute(uVar8,pcVar10,uVar11,uVar12);
          }
        }
      }
      return DAT_0057298c;
    }
    return 0xffff;
  }
  return 0xffff;
}

/* 0049c950 | msgMove | decompiled */
void msgMove(short param_1)

{
  (&DAT_004fe110)[param_1] = 1;
  return;
}

/* 0049c960 | msgMoveDone | decompiled */
void msgMoveDone(short param_1,undefined2 param_2)

{
  short sVar1;
  
  (&DAT_004fe110)[param_1] = 0;
  sVar1 = cTurn_GetCurrentPlayer();
  if (sVar1 == param_1) {
    DAT_004fe10c = 1;
    DAT_0057298c = param_2;
  }
  return;
}

/* 0049c9a0 | msgMoveGroupInit | decompiled */
void msgMoveGroupInit(void)

{
  DAT_004fe168 = 1;
  DAT_004fe15c = 0;
  DAT_004fe160 = 0;
  DAT_004fe164 = 0;
  DAT_004fe16c = 0xffff;
  DAT_004fe170 = 0xffff;
  DAT_004fe174 = 0xffff;
  DAT_004fe178 = 0xffff;
  DAT_004fe17c = 0;
  DAT_004fe180 = 0;
  return;
}

/* 0049c9f0 | msgMoveGroup | decompiled */
void msgMoveGroup(short *param_1)

{
  ushort *puVar1;
  bool bVar2;
  short sVar3;
  char cVar4;
  undefined2 extraout_var;
  int iVar5;
  short sVar6;
  ushort uVar7;
  short sVar8;
  undefined2 uVar10;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined2 extraout_var_02;
  undefined2 extraout_var_03;
  int iVar9;
  undefined2 extraout_var_04;
  undefined2 extraout_var_05;
  undefined2 extraout_var_06;
  undefined4 unaff_EBX;
  short *psVar11;
  
  sVar8 = (short)((uint)unaff_EBX >> 0x10);
  notifyMoveCountdown((short)(char)param_1[1]);
  DAT_00572988 = cTurn_GetCurrentPlayer();
  uVar10 = (undefined2)((uint)(*param_1 + 1) >> 0x10);
  switch(*param_1 + 1) {
  case 0:
    msgMoveDone(CONCAT22(uVar10,(short)(char)param_1[1]),1);
    return;
  case 1:
    DAT_00572990 = *(short *)(&DAT_0054fe52 +
                             (short)(&DAT_0056ea90)[(char)param_1[1] * 0x278] * 0x1c);
    DAT_00572994 = *(short *)(&DAT_0054fe54 +
                             (short)(&DAT_0056ea90)[(char)param_1[1] * 0x278] * 0x1c);
    sVar6 = 0;
    if (0 < (short)(&DAT_0056eaa8)[(char)param_1[1] * 0x278]) {
      do {
        iVar5 = (int)sVar6;
        sVar6 = sVar6 + 1;
        *(short *)(&DAT_0054fe52 +
                  *(short *)(&DAT_0056ea94 + (iVar5 + (char)param_1[1] * 0x278) * 2) * 0x1c) =
             param_1[2];
        *(short *)(&DAT_0054fe54 +
                  *(short *)(&DAT_0056ea94 + (iVar5 + (char)param_1[1] * 0x278) * 2) * 0x1c) =
             param_1[3];
        sVar8 = *(short *)(&DAT_0056ea94 + (iVar5 + (char)param_1[1] * 0x278) * 2) >> 0xf;
        uVar7 = (&DAT_0054fe60)
                [*(short *)(&DAT_0056ea94 + (iVar5 + (char)param_1[1] * 0x278) * 2) * 0xe];
        (&DAT_0054fe60)[*(short *)(&DAT_0056ea94 + (iVar5 + (char)param_1[1] * 0x278) * 2) * 0xe] =
             (uVar7 + *(char *)((int)param_1 + 3) * -0x100 ^ uVar7) & 0x7f00 ^ uVar7;
      } while (sVar6 < (short)(&DAT_0056eaa8)[(char)param_1[1] * 0x278]);
    }
    sVar6 = DAT_00572990;
    *(short *)(&DAT_0056eaa6 + (char)param_1[1] * 0x4f0) =
         *(short *)(&DAT_0056eaa6 + (char)param_1[1] * 0x4f0) - (short)*(char *)((int)param_1 + 3);
    sVar3 = DAT_00572994;
    (&DAT_0056ef76)[(char)param_1[1] * 0x278] = sVar6;
    (&DAT_0056ef78)[(char)param_1[1] * 0x278] = sVar3;
    (&DAT_0056ef75)[(char)param_1[1] * 0x4f0] = 1;
    if (param_1[3] < DAT_00572994) {
      if (param_1[2] < sVar6) {
        (&DAT_0056ef74)[(char)param_1[1] * 0x4f0] = 7;
      }
      else if (DAT_00572990 == param_1[2]) {
        (&DAT_0056ef74)[(char)param_1[1] * 0x4f0] = 0;
      }
      else {
        (&DAT_0056ef74)[(char)param_1[1] * 0x4f0] = 1;
      }
    }
    else {
      sVar6 = param_1[2];
      if (DAT_00572994 == param_1[3]) {
        if (sVar6 < DAT_00572990) {
          (&DAT_0056ef74)[(char)param_1[1] * 0x4f0] = 6;
        }
        else if (DAT_00572990 == sVar6) {
          (&DAT_0056ef74)[(char)param_1[1] * 0x4f0] = 4;
        }
        else {
          (&DAT_0056ef74)[(char)param_1[1] * 0x4f0] = 2;
        }
      }
      else if (sVar6 < DAT_00572990) {
        (&DAT_0056ef74)[(char)param_1[1] * 0x4f0] = 5;
      }
      else if (DAT_00572990 == sVar6) {
        (&DAT_0056ef74)[(char)param_1[1] * 0x4f0] = 4;
      }
      else {
        (&DAT_0056ef74)[(char)param_1[1] * 0x4f0] = 3;
      }
    }
    psVar11 = param_1 + 2;
    sVar6 = *psVar11;
    puVar1 = (ushort *)(&DAT_00503e58 + sVar6 * 10 + (param_1[3] * 10 << (DAT_00503e06 & 0x1f)));
    uVar7 = *puVar1 | 0x8000;
    *puVar1 = uVar7;
    *puVar1 = ((short)(char)param_1[1] << 10 ^ uVar7) & 0x3c00 ^ uVar7;
    fixPreviousSquare(CONCAT22((short)((uint)(sVar6 * 5) >> 0x10),DAT_00572990),
                      CONCAT22((short)((uint)puVar1 >> 0x10),DAT_00572994));
    sVar6 = (short)(char)param_1[1];
    updateSeen(CONCAT22(extraout_var_04,*psVar11),CONCAT22(sVar6 >> 0xf,param_1[3]),
               CONCAT22((short)((uint)(sVar6 * 0x4f0) >> 0x10),
                        *(undefined2 *)(&DAT_0056eaae + sVar6 * 0x4f0)),sVar6,1);
    sVar6 = param_1[1];
    iVar5 = (char)sVar6 * 0x4f0;
    *(short *)(&DAT_0056eaba + iVar5) = *(short *)(&DAT_0056eaba + iVar5) + param_1[5];
    sVar6 = (short)((char)sVar6 >> 7);
    uVar10 = (undefined2)((uint)iVar5 >> 0x10);
    checkBoatsOnMove(CONCAT22(uVar10,(short)(char)param_1[1]),CONCAT22(sVar6,DAT_00572990),
                     CONCAT22(extraout_var,DAT_00572994),CONCAT22(uVar10,*psVar11),
                     CONCAT22(sVar6,param_1[3]));
    checkBlessingsOnMove
              ((short)(char)param_1[1],CONCAT22(extraout_var_05,*psVar11),
               CONCAT22(extraout_var_00,param_1[3]));
    sVar6 = (short)(char)param_1[1];
    checkToExposeRuin(sVar6,CONCAT22((short)((uint)(sVar6 * 0x4f0) >> 0x10),*psVar11),
                      CONCAT22(sVar8,param_1[3]),
                      CONCAT22(sVar6 >> 0xf,*(undefined2 *)(&DAT_0056eaae + sVar6 * 0x4f0)));
    iVar5 = (char)param_1[1] * 0x4f0;
    checkToPickupItem(CONCAT22((char)param_1[1] >> 7,*psVar11),CONCAT22(sVar8,param_1[3]),
                      CONCAT22((short)((uint)iVar5 >> 0x10),*(undefined2 *)(&DAT_0056ea92 + iVar5)),
                      0);
    iVar5 = xcDisplay_xGetCurrentView();
    if (iVar5 == 10) {
      sVar8 = (short)(char)param_1[1];
      bVar2 = true;
      if (((&DAT_0056eab8)[sVar8 * 0x4f0] != '\0') && (DAT_00560b20 != sVar8)) {
        bVar2 = false;
      }
      if ((DAT_00572988 == sVar8) && (bVar2)) {
        cVar4 = requestCentre(sVar8,CONCAT22(extraout_var_01,*psVar11),
                              CONCAT22(sVar8 >> 0xf,param_1[3]),1);
        DAT_004fe15c = 1;
        DAT_004fe160 = 1;
        DAT_004fe164 = (short)cVar4;
        sVar8 = cMapDisplay_GetUnseen
                          (CONCAT22(extraout_var_06,*psVar11),CONCAT22(extraout_var_02,param_1[3]),1
                          );
        if (sVar8 != 0xff) {
          DAT_004fe168 = 0;
        }
        findStackInfo(&DAT_00571788);
        cInfoDisplay_SetMode(1,0);
        DAT_004fe174 = *psVar11;
        DAT_004fe178 = param_1[3];
        DAT_004fe16c = DAT_00572990;
        DAT_004fe170 = DAT_00572994;
        iVar5 = ((int)DAT_00572990 - (int)*psVar11) * (int)DAT_004fbfb8;
        uVar7 = (ushort)(iVar5 >> 0x1f);
        DAT_004fe17c = ((ushort)iVar5 ^ uVar7) - uVar7;
        iVar5 = ((int)DAT_00572994 - (int)param_1[3]) * (int)DAT_004fbfb8;
        uVar7 = (ushort)(iVar5 >> 0x1f);
        DAT_004fe180 = ((ushort)iVar5 ^ uVar7) - uVar7;
        if (((DAT_0053c38c._2_1_ & 0x20) != 0) && (DAT_00560b20 == DAT_00572988)) {
          clearFog(CONCAT22((short)((uint)(DAT_00572988 * 0x4f0) >> 0x10),DAT_004fe174),
                   CONCAT22(uVar7,DAT_004fe178),
                   CONCAT22(DAT_00572988 >> 0xf,
                            *(undefined2 *)(&DAT_0056eaae + DAT_00572988 * 0x4f0)));
          return;
        }
      }
      else {
        iVar5 = cMapDisplay_NearScreen
                          (CONCAT22(extraout_var_01,*psVar11),CONCAT22(sVar8 >> 0xf,param_1[3]));
        if (iVar5 != 0) {
          sVar8 = cMapDisplay_GetUnseen(CONCAT22(extraout_var_03,*psVar11),param_1[3],1);
          if (sVar8 != 0xff) {
            DAT_004fe168 = 0;
          }
          DAT_004fe15c = 1;
          return;
        }
      }
    }
    break;
  case 2:
    msgMovePath(CONCAT22(uVar10,(short)(char)param_1[1]),0xffffffff,0xffffffff);
    msgMoveDone((short)(char)param_1[1],1);
    return;
  case 3:
    sVar8 = param_1[1];
    *(short *)(&DAT_00572998 + (char)sVar8 * 2) = param_1[2];
    *(short *)(&DAT_005729a8 + (char)param_1[1] * 2) = param_1[3];
    msgMoveDone(CONCAT22((char)sVar8 >> 7,(short)(char)param_1[1]),2);
    return;
  case 4:
  case 5:
  case 8:
    msgMoveDone(CONCAT22(uVar10,(short)(char)param_1[1]),5);
    return;
  case 6:
    msgMoveDone(CONCAT22(uVar10,(short)(char)param_1[1]),5);
    msgQuitGroup((short)(char)param_1[1]);
    msgCommandDeselect((short)(char)param_1[1]);
    return;
  case 7:
    iVar5 = (int)(char)param_1[1];
    sVar8 = 0;
    if (0 < (short)(&DAT_0056eaa8)[iVar5 * 0x278]) {
      do {
        iVar5 = (int)sVar8;
        sVar8 = sVar8 + 1;
        uVar7 = (&DAT_0054fe60)
                [*(short *)(&DAT_0056ea94 + (iVar5 + (char)param_1[1] * 0x278) * 2) * 0xe];
        (&DAT_0054fe60)[*(short *)(&DAT_0056ea94 + (iVar5 + (char)param_1[1] * 0x278) * 2) * 0xe] =
             (uVar7 + *(char *)((int)param_1 + 3) * -0x100 ^ uVar7) & 0x7f00 ^ uVar7;
        iVar5 = (int)(char)param_1[1];
      } while (sVar8 < (short)(&DAT_0056eaa8)[iVar5 * 0x278]);
    }
    sVar8 = param_1[1];
    iVar9 = (char)sVar8 * 0x4f0;
    *(short *)(&DAT_0056eaa6 + iVar9) =
         *(short *)(&DAT_0056eaa6 + iVar9) - (short)*(char *)((int)param_1 + 3);
    msgFightActual(CONCAT22((char)sVar8 >> 7,(short)(char)param_1[1]),
                   CONCAT22((short)((uint)iVar9 >> 0x10),param_1[2]),
                   CONCAT22((short)((uint)iVar5 >> 0x10),param_1[3]));
    return;
  case 9:
    msgFightActual(CONCAT22(uVar10,(short)(char)param_1[1]),0xffffffff,0xffffffff);
  }
  return;
}

/* 0049d1a0 | msgMoveGroupEnd | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall msgMoveGroupEnd(undefined4 param_1)

{
  char cVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  undefined4 in_EAX;
  undefined2 uVar6;
  undefined2 extraout_var;
  int iVar5;
  undefined2 uVar7;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  short sVar8;
  short sVar9;
  
  uVar7 = (undefined2)((uint)param_1 >> 0x10);
  uVar6 = (undefined2)((uint)in_EAX >> 0x10);
  if (DAT_004fe15c == 0) {
    if ((DAT_00560758 == '\0') && (sVar8 = 1, 1 < DAT_004fbfbc)) {
      do {
        sVar8 = sVar8 + 1;
        updateStages();
      } while (sVar8 < DAT_004fbfbc);
    }
  }
  else {
    if (DAT_00560758 == '\0') {
      sVar8 = 1;
      if (DAT_004fe164 == 0) {
        if (1 < DAT_004fbfbc) {
          do {
            xcTimer_xSetFutureWait(1,0);
            if (((DAT_004fe168 == 0) && (iVar5 = xcDisplay_xGetCurrentView(), iVar5 == 10)) &&
               (DAT_00560e4d != '\0')) {
              cMapDisplay_Redraw();
            }
            updateStages();
            if (((DAT_004fe168 == 0) && (iVar5 = xcDisplay_xGetCurrentView(), iVar5 == 10)) &&
               (DAT_00560e4d != '\0')) {
              xcTimer_xFutureWait(0);
            }
            sVar8 = sVar8 + 1;
          } while (sVar8 < DAT_004fbfbc);
        }
      }
      else {
        if (1 < DAT_004fbfbc) {
          do {
            xcTimer_xSetFutureWait(1,0);
            sVar9 = DAT_004fe174;
            if (DAT_004fe16c <= DAT_004fe174) {
              sVar9 = DAT_004fe16c;
            }
            sVar2 = DAT_004fe178;
            if (DAT_004fe170 <= DAT_004fe178) {
              sVar2 = DAT_004fe170;
            }
            if (DAT_004fe16c < DAT_004fe174) {
              sVar3 = DAT_004fe17c * sVar8;
            }
            else {
              sVar3 = 0x30 - DAT_004fe17c * sVar8;
            }
            if (DAT_004fe170 < DAT_004fe178) {
              sVar4 = sVar8 * DAT_004fe180;
            }
            else {
              sVar4 = 0x30 - sVar8 * DAT_004fe180;
            }
            if (DAT_004fe174 == DAT_004fe16c) {
              sVar3 = 0;
            }
            if (DAT_004fe178 == DAT_004fe170) {
              sVar4 = 0;
            }
            cMapDisplay_Centre(sVar9,sVar2,sVar3,CONCAT22(extraout_var,sVar4));
            iVar5 = xcDisplay_xGetCurrentView();
            if ((iVar5 == 10) && (DAT_00560e4d != '\0')) {
              cMapDisplay_Redraw();
            }
            updateStages();
            iVar5 = xcDisplay_xGetCurrentView();
            uVar7 = extraout_var_00;
            if ((iVar5 == 10) && (DAT_00560e4d != '\0')) {
              iVar5 = xcTimer_xFutureWait(0);
              uVar7 = extraout_var_01;
            }
            uVar6 = (undefined2)((uint)iVar5 >> 0x10);
            sVar8 = sVar8 + 1;
          } while (sVar8 < DAT_004fbfbc);
        }
        cMapDisplay_Centre(CONCAT22(uVar7,DAT_004fe174),CONCAT22(uVar6,DAT_004fe178),0,0);
      }
    }
    else {
      cVar1 = requestCentre(DAT_00537ce8,CONCAT22(uVar7,DAT_004fe174),CONCAT22(uVar6,DAT_004fe178),0
                           );
      if (cVar1 != '\0') {
        cMapDisplay_WaitForRedraw(0xffffffff);
      }
    }
    if (((DAT_00560e4c == '\x01') && (DAT_005032f9 == '\0')) && ((DAT_0053c38c._2_1_ & 0x30) != 0))
    {
      _DAT_00502148 = 1;
    }
    cStratDisplay_Redraw(1,0xffffffff,0xffffffff);
    if (DAT_004fe160 != 0) {
      cInfoDisplay_Redraw();
    }
    xcDisplay_xLegalFn();
  }
  DAT_004fe108 = 0;
  return;
}

/* 0049d450 | fixPreviousSquare | decompiled */
void fixPreviousSquare(short param_1,short param_2)

{
  ushort *puVar1;
  short sVar2;
  int iVar3;
  ushort uVar4;
  
  iVar3 = param_2 * 10 << (DAT_00503e06 & 0x1f);
  puVar1 = (ushort *)(&DAT_00503e58 + param_1 * 10 + iVar3);
  if ((((byte)((ushort)*(undefined2 *)(&DAT_00503e5a + param_1 * 10 + iVar3) >> 8) & 7) != 3) ||
     ((puVar1[4] & 0x80) != 0)) {
    *puVar1 = *puVar1 & 0xe3ff | 0x2000;
  }
  uVar4 = *puVar1;
  sVar2 = 1;
  *puVar1 = uVar4 & 0x7fff;
  if (1 < DAT_0054fe50) {
    while (((iVar3 = sVar2 * 0x1c, (*(byte *)((int)&DAT_0054fe62 + iVar3 + 1) & 0x40) == 0 ||
            (*(short *)(&DAT_0054fe52 + iVar3) != param_1)) ||
           (*(short *)(&DAT_0054fe54 + iVar3) != param_2))) {
      sVar2 = sVar2 + 1;
      if (DAT_0054fe50 <= sVar2) {
        return;
      }
    }
    uVar4 = uVar4 & 0x7fff | 0x8000;
    *puVar1 = uVar4;
    *puVar1 = ((&DAT_0054fe5e)[sVar2 * 0xe] << 5 ^ uVar4) & 0x3c00 ^ uVar4;
  }
  return;
}

/* 0049d520 | checkBlessingsOnMove | decompiled */
void checkBlessingsOnMove(short param_1,short param_2,short param_3)

{
  ushort uVar1;
  short sVar2;
  bool bVar3;
  char *pcVar4;
  int iVar5;
  short sVar6;
  int iVar7;
  short sVar8;
  int local_50 [20];
  
  iVar7 = param_2 * 10 + (param_3 * 10 << (DAT_00503e06 & 0x1f));
  if ((((byte)((ushort)*(undefined2 *)(&DAT_00503e58 + iVar7 + 2) >> 8) & 7) == 4) &&
     (uVar1 = *(ushort *)(&DAT_00503e58 + iVar7 + 8), (uVar1 & 8) == 0)) {
    sVar6 = *(short *)(&DAT_0055ca1c + (uVar1 & 7) * 0x2e);
    if (sVar6 == 0x19) {
      iVar7 = (int)param_1;
      bVar3 = false;
      sVar8 = 0;
      sVar6 = 0;
      if (0 < (short)(&DAT_0056eaa8)[iVar7 * 0x278]) {
        local_50[0] = iVar7 * 0x278;
        bVar3 = false;
        do {
          if (((&DAT_0054fe65)[*(short *)(&DAT_0056ea94 + (sVar6 + local_50[0]) * 2) * 0x1c] & 0x20)
              == 0) {
            sVar8 = sVar8 + 1;
            msgBless(CONCAT22((short)((uint)(sVar6 + local_50[0]) >> 0x10),
                              *(short *)(&DAT_0056ea94 + (sVar6 + local_50[0]) * 2)));
            bVar3 = true;
          }
          sVar6 = sVar6 + 1;
        } while (sVar6 < (short)(&DAT_0056eaa8)[iVar7 * 0x278]);
      }
      if (((bVar3) && (DAT_00537ce8 == param_1)) && ((&DAT_00536c12)[iVar7 * 0xfc] == -1)) {
        playFX(8,0);
        iVar7 = (int)sVar8;
        pcVar4 = (char *)xcText_xGet(0xf,sVar8 != 1);
        sprintf((char *)local_50,pcVar4,iVar7);
        writeScreenMessage(local_50,0x28);
        cInfoDisplay_ForceRedraw();
        return;
      }
    }
    else if (sVar6 == 0x1a) {
      sVar8 = 0;
      sVar6 = 0;
      iVar7 = (int)param_1;
      bVar3 = false;
      if (0 < (short)(&DAT_0056eaa8)[iVar7 * 0x278]) {
        local_50[0] = iVar7 * 0x278;
        do {
          sVar2 = *(short *)(&DAT_0056ea94 + (sVar6 + local_50[0]) * 2);
          if ((((*(ushort *)(&DAT_0054fe64 + sVar2 * 0x1c) & 0x2800) == 0) &&
              (2 < ((byte)((ushort)(&DAT_0054fe5e)[sVar2 * 0xe] >> 8) & 0x1e))) &&
             (*(short *)(&DAT_0053c4f6 +
                        (((ushort)(&DAT_0054fe5e)[sVar2 * 0xe] & 0x1f) + iVar7 * 0x10) * 0xfc) !=
              0x1a)) {
            sVar8 = sVar8 + 1;
            applyPoisonToArmy(sVar2);
            bVar3 = true;
          }
          sVar6 = sVar6 + 1;
        } while (sVar6 < (short)(&DAT_0056eaa8)[iVar7 * 0x278]);
      }
      if (((bVar3) && (DAT_00537ce8 == param_1)) && ((&DAT_00536c12)[iVar7 * 0xfc] == -1)) {
        playFX(0x13,0);
        iVar7 = (int)sVar8;
        pcVar4 = (char *)xcText_xGet(0x10,sVar8 != 1);
        sprintf((char *)local_50,pcVar4,iVar7);
        writeScreenMessage(local_50,0x28);
        cInfoDisplay_ForceRedraw();
        return;
      }
    }
    else if (sVar6 == 0x1b) {
      sVar8 = 0;
      sVar6 = 0;
      iVar7 = (int)param_1;
      bVar3 = false;
      if (0 < (short)(&DAT_0056eaa8)[iVar7 * 0x278]) {
        local_50[0] = iVar7 * 0x278;
        do {
          sVar2 = *(short *)(&DAT_0056ea94 + (sVar8 + local_50[0]) * 2);
          if ((((*(ushort *)(&DAT_0054fe64 + sVar2 * 0x1c) & 0x3000) == 0) &&
              (0x20 < ((byte)((ushort)(&DAT_0054fe5e)[sVar2 * 0xe] >> 8) & 0xe0))) &&
             (*(short *)(&DAT_0053c4f6 +
                        (((ushort)(&DAT_0054fe5e)[sVar2 * 0xe] & 0x1f) + iVar7 * 0x10) * 0xfc) !=
              0x1b)) {
            sVar6 = sVar6 + 1;
            applyDiseaseToArmy(sVar2);
            bVar3 = true;
          }
          sVar8 = sVar8 + 1;
        } while (sVar8 < (short)(&DAT_0056eaa8)[iVar7 * 0x278]);
      }
      if (((bVar3) && (DAT_00537ce8 == param_1)) && ((&DAT_00536c12)[iVar7 * 0xfc] == -1)) {
        playFX(0x13,0);
        iVar7 = (int)sVar6;
        pcVar4 = (char *)xcText_xGet(0x11,sVar6 != 1);
        sprintf((char *)local_50,pcVar4,iVar7);
        writeScreenMessage(local_50,0x28);
        cInfoDisplay_ForceRedraw();
        return;
      }
    }
    else if (sVar6 == 0x21) {
      sVar8 = 0;
      sVar6 = 0;
      iVar7 = (int)param_1;
      bVar3 = false;
      if (0 < (short)(&DAT_0056eaa8)[iVar7 * 0x278]) {
        local_50[0] = iVar7 * 0x278;
        do {
          sVar2 = *(short *)(&DAT_0056ea94 + (sVar8 + local_50[0]) * 2);
          if (((*(ushort *)(&DAT_0054fe64 + sVar2 * 0x1c) & 0x2007) != 0) &&
             (*(short *)(&DAT_0053c4f6 +
                        (iVar7 * 0x10 + ((ushort)(&DAT_0054fe5e)[sVar2 * 0xe] & 0x1f)) * 0xfc) !=
              0x21)) {
            sVar6 = sVar6 + 1;
            applyEnergyDrainToArmy(sVar2);
            bVar3 = true;
          }
          sVar8 = sVar8 + 1;
        } while (sVar8 < (short)(&DAT_0056eaa8)[iVar7 * 0x278]);
      }
      if (((bVar3) && (DAT_00537ce8 == param_1)) && ((&DAT_00536c12)[iVar7 * 0xfc] == -1)) {
        playFX(0x13,0);
        iVar7 = (int)sVar6;
        pcVar4 = (char *)xcText_xGet(0x12,sVar6 != 1);
        sprintf((char *)local_50,pcVar4,iVar7);
        writeScreenMessage(local_50,0x28);
        cInfoDisplay_ForceRedraw();
        return;
      }
    }
    else if (sVar6 == 0x28) {
      sVar8 = 0;
      sVar6 = 0;
      iVar7 = (int)param_1;
      bVar3 = false;
      if (0 < (short)(&DAT_0056eaa8)[iVar7 * 0x278]) {
        local_50[0] = iVar7 * 0x278;
        do {
          iVar5 = (int)*(short *)(&DAT_0056ea94 + (sVar8 + local_50[0]) * 2);
          if ((((*(ushort *)(&DAT_0054fe64 + iVar5 * 0x1c) & 0xa000) == 0) &&
              (3 < ((byte)(&DAT_0054fe62)[iVar5 * 0xe] & 0x7f))) &&
             (*(short *)(&DAT_0053c4f6 +
                        (((ushort)(&DAT_0054fe5e)[iVar5 * 0xe] & 0x1f) + iVar7 * 0x10) * 0xfc) !=
              0x28)) {
            sVar6 = sVar6 + 1;
            applyParalysisToArmy(*(short *)(&DAT_0056ea94 + (sVar8 + local_50[0]) * 2));
            bVar3 = true;
          }
          sVar8 = sVar8 + 1;
        } while (sVar8 < (short)(&DAT_0056eaa8)[iVar7 * 0x278]);
      }
      if (((bVar3) && (DAT_00537ce8 == param_1)) && ((&DAT_00536c12)[iVar7 * 0xfc] == -1)) {
        playFX(0x13,0);
        iVar7 = (int)sVar6;
        pcVar4 = (char *)xcText_xGet(0x13,sVar6 != 1);
        sprintf((char *)local_50,pcVar4,iVar7);
        writeScreenMessage(local_50,0x28);
        cInfoDisplay_ForceRedraw();
      }
    }
  }
  return;
}

/* 0049db70 | checkBoatsOnMove | decompiled */
void checkBoatsOnMove(undefined4 param_1,short param_2,undefined4 param_3,short param_4,
                     short param_5)

{
  ushort uVar1;
  byte bVar2;
  byte bVar3;
  bool bVar4;
  bool bVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  int iVar9;
  undefined2 extraout_var;
  int iVar10;
  undefined2 extraout_var_00;
  int iVar11;
  uint uVar12;
  undefined2 uVar13;
  short sVar14;
  int iVar15;
  
  bVar2 = DAT_00503e06 & 0x1f;
  bVar3 = DAT_00503e06 & 0x1f;
  sVar6 = isThisAPort(param_4,param_5);
  sVar7 = isThisAPort(CONCAT22(param_4 >> 0xf,param_2),param_3);
  uVar1 = *(ushort *)(&DAT_00503e58 + param_2 * 10 + ((short)param_3 * 10 << bVar3));
  if ((uVar1 & 0x4000) == 0) {
    sVar14 = 0;
    if (((byte)(*(ushort *)
                 ((int)(&DAT_00503e58 + param_2 * 10 + ((short)param_3 * 10 << bVar3)) + 2) >> 8) &
        7) != 1) {
      sVar14 = (&DAT_00535f0c)[(uVar1 & 0x1f) * 0x2c];
    }
  }
  else {
    sVar14 = 0;
  }
  uVar1 = *(ushort *)(&DAT_00503e58 + param_4 * 10 + (param_5 * 10 << bVar2));
  if ((uVar1 & 0x4000) == 0) {
    sVar8 = 0;
    if (((byte)(*(ushort *)((int)(&DAT_00503e58 + param_4 * 10 + (param_5 * 10 << bVar2)) + 2) >> 8)
        & 7) != 1) {
      sVar8 = (&DAT_00535f0c)[(uVar1 & 0x1f) * 0x2c];
    }
  }
  else {
    sVar8 = 0;
  }
  if (((sVar14 == 1) || (sVar7 != 0)) && (sVar8 != 1)) {
    uVar13 = 0;
    bVar4 = false;
    if (sVar6 == 0) {
      iVar15 = (int)(short)param_1;
      sVar6 = *(short *)(&DAT_0056eaa4 + iVar15 * 0x4f0);
      sVar7 = 0;
      bVar2 = (&DAT_0053d36f)[iVar15 * 0xfc0];
      if (0 < (short)(&DAT_0056eaa8)[iVar15 * 0x278]) {
        uVar13 = 0;
        do {
          iVar9 = (int)*(short *)(&DAT_0056ea94 + ((int)sVar7 + iVar15 * 0x278) * 2);
          if ((*(ushort *)(&DAT_0054fe64 + iVar9 * 0x1c) & 8) != 0) {
            *(ushort *)(&DAT_0054fe64 + iVar9 * 0x1c) =
                 *(ushort *)(&DAT_0054fe64 + iVar9 * 0x1c) & 0xfff7;
            sVar14 = (short)(((int)(short)(((&DAT_0054fe60)[iVar9 * 0xe] & 0x7f00) >> 8) *
                             (int)sVar6) / (int)(short)(ushort)bVar2);
            if (0x62 < sVar14) {
              sVar14 = 99;
            }
            if (sVar14 < 1) {
              sVar14 = 0;
            }
            iVar11 = (int)sVar14 - (int)DAT_004fae68;
            if (iVar11 < 1) {
              iVar11 = 0;
            }
            uVar12 = CONCAT22((short)((uint)iVar11 >> 0x10),
                              (short)iVar11 << 8 ^ (&DAT_0054fe60)[iVar9 * 0xe]) & 0xffff7f00;
            uVar13 = (undefined2)(uVar12 >> 0x10);
            (&DAT_0054fe60)[iVar9 * 0xe] = (ushort)uVar12 ^ (&DAT_0054fe60)[iVar9 * 0xe];
            bVar4 = true;
          }
          sVar7 = sVar7 + 1;
        } while (sVar7 < (short)(&DAT_0056eaa8)[iVar15 * 0x278]);
      }
      if (!bVar4) {
        return;
      }
      iVar9 = (int)(short)(&DAT_0056ea90)[iVar15 * 0x278];
      setUpGroup(param_1,CONCAT22((short)((uint)(iVar9 * 0x1c) >> 0x10),
                                  *(undefined2 *)(&DAT_0054fe56 + iVar9 * 7)),
                 CONCAT22(uVar13,*(undefined2 *)((int)&DAT_0054fe56 + iVar9 * 0x1c + 2)));
      if ((&DAT_00536c12)[iVar15 * 0xfc] != -1) {
        return;
      }
      if (DAT_00537ce8 != (short)param_1) {
        return;
      }
      stopFX(0xb);
      playFX(0xb,CONCAT22(extraout_var,(&DAT_0056ea90)[iVar15 * 0x278]));
      return;
    }
  }
  if (((sVar14 != 1) && (sVar8 == 1)) && (sVar6 == 0)) {
    iVar9 = (int)(short)param_1;
    iVar15 = iVar9 * 0x4f0;
    if (*(short *)(&DAT_0056eaac + iVar15) != 2) {
      sVar6 = *(short *)(&DAT_0056eaa4 + iVar15);
      sVar14 = 0;
      bVar4 = true;
      bVar2 = (&DAT_0053d36f)[iVar9 * 0xfc0];
      sVar7 = (&DAT_0056eaa8)[iVar9 * 0x278];
      bVar5 = true;
      if (0 < sVar7) {
        do {
          bVar4 = bVar5;
          if ((&DAT_0056eab0)[iVar15 + sVar14] == '\0') {
            iVar11 = (int)*(short *)(&DAT_0056ea94 + ((int)sVar14 + iVar9 * 0x278) * 2);
            if ((*(ushort *)(&DAT_0054fe64 + iVar11 * 0x1c) & 8) == 0) {
              *(ushort *)(&DAT_0054fe64 + iVar11 * 0x1c) =
                   *(ushort *)(&DAT_0054fe64 + iVar11 * 0x1c) | 8;
              sVar8 = (short)(((int)(short)(((&DAT_0054fe60)[iVar11 * 0xe] & 0x7f00) >> 8) *
                              (int)(short)(ushort)bVar2) / (int)sVar6);
              if (0x62 < sVar8) {
                sVar8 = 99;
              }
              if (sVar8 < 1) {
                sVar8 = 0;
              }
              iVar10 = (int)sVar8 - (int)DAT_004fae68;
              if (iVar10 < 1) {
                iVar10 = 0;
              }
              bVar4 = false;
              (&DAT_0054fe60)[iVar11 * 0xe] =
                   ((short)iVar10 << 8 ^ (&DAT_0054fe60)[iVar11 * 0xe]) & 0x7f00U ^
                   (&DAT_0054fe60)[iVar11 * 0xe];
            }
          }
          sVar14 = sVar14 + 1;
          bVar5 = bVar4;
        } while (sVar14 < sVar7);
      }
      if (((!bVar4) &&
          (sVar6 = (&DAT_0056ea90)[iVar9 * 0x278], iVar15 = sVar6 * 0x1c,
          setUpGroup(param_1,CONCAT22((short)((uint)iVar15 >> 0x10),
                                      *(undefined2 *)(&DAT_0054fe56 + sVar6 * 7)),
                     CONCAT22(sVar6 >> 0xf,*(undefined2 *)((int)&DAT_0054fe56 + iVar15 + 2))),
          (&DAT_00536c12)[iVar9 * 0xfc] == -1)) && (DAT_00537ce8 == (short)param_1)) {
        stopFX(0xb);
        playFX(0xc,CONCAT22(extraout_var_00,(&DAT_0056ea90)[iVar9 * 0x278]));
      }
    }
  }
  return;
}

/* 0049df90 | updateStages | decompiled */
void updateStages(void)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined2 extraout_var;
  uint uVar6;
  short sVar7;
  int iVar8;
  
  sVar7 = 0;
  do {
    sVar1 = DAT_004fbfbc;
    iVar5 = (int)sVar7;
    if (((((&DAT_00536b30)[iVar5 * 0x1f8] != '\0') && ((&DAT_00536b31)[iVar5 * 0x1f8] != '\0')) &&
        (iVar8 = iVar5 * 0x4f0, (&DAT_0056ea90)[iVar5 * 0x278] != 0)) &&
       ((&DAT_004fe110)[iVar5] != '\0')) {
      (&DAT_0056ef75)[iVar8] = (char)((int)((byte)(&DAT_0056ef75)[iVar8] + 1) % (int)DAT_004fbfbc);
      iVar4 = (short)(&DAT_0056ea90)[iVar5 * 0x278] * 0x1c;
      uVar2 = (int)(short)(&DAT_0056ef76)[iVar5 * 0x278] -
              (int)*(short *)(&DAT_0054fe52 + (short)(&DAT_0056ea90)[iVar5 * 0x278] * 0x1c);
      uVar6 = (int)uVar2 >> 0x1f;
      iVar3 = (uVar2 ^ uVar6) - uVar6;
      if ((1 < iVar3) ||
         (uVar2 = (int)(short)(&DAT_0056ef78)[iVar5 * 0x278] -
                  (int)*(short *)(&DAT_0054fe54 + iVar4) >> 0x1f,
         iVar3 = ((int)(short)(&DAT_0056ef78)[iVar5 * 0x278] -
                  (int)*(short *)(&DAT_0054fe54 + iVar4) ^ uVar2) - uVar2, 1 < iVar3)) {
        iVar4 = cMapDisplay_NearScreen
                          (CONCAT22(sVar1 >> 0xf,
                                    *(short *)(&DAT_0054fe52 +
                                              (short)(&DAT_0056ea90)[iVar5 * 0x278] * 0x1c)),
                           CONCAT22((short)((uint)iVar3 >> 0x10),
                                    *(undefined2 *)(&DAT_0054fe54 + iVar4)));
        if (iVar4 == 0) {
          iVar4 = cMapDisplay_NearScreen
                            (CONCAT22(extraout_var,(&DAT_0056ef76)[iVar5 * 0x278]),
                             (&DAT_0056ef78)[iVar5 * 0x278]);
          if (iVar4 == 0) goto LAB_0049e086;
        }
        cMapDisplay_DirtyAll();
      }
LAB_0049e086:
      if ((sVar7 == DAT_00537ce8) && (DAT_004fe164 != 0)) {
        cMapDisplay_DirtyAll();
      }
      if ((&DAT_0056ef75)[iVar8] == '\0') {
        (&DAT_0056ef76)[iVar5 * 0x278] =
             *(undefined2 *)(&DAT_0054fe52 + (short)(&DAT_0056ea90)[iVar5 * 0x278] * 0x1c);
        (&DAT_0056ef78)[iVar5 * 0x278] =
             *(undefined2 *)(&DAT_0054fe54 + (short)(&DAT_0056ea90)[iVar5 * 0x278] * 0x1c);
      }
    }
    sVar7 = sVar7 + 1;
    if (7 < sVar7) {
      return;
    }
  } while( true );
}

/* 0049e100 | notifyMoveCountdown | decompiled */
void notifyMoveCountdown(short param_1)

{
  short sVar1;
  int iVar2;
  
  sVar1 = xCommMyNumber();
  if (((sVar1 != 0) && (DAT_00537ce8 == param_1)) && ((&DAT_00536c12)[param_1 * 0xfc] == -1)) {
    if (DAT_004fe150 != '\0') {
      iVar2 = xcDisplay_xGetCurrentView();
      if (iVar2 == 0x7f) {
        xcDisplay_xCloseDialog();
      }
    }
    DAT_004fe148 = 0;
    DAT_004fe150 = '\0';
  }
  return;
}

/* 0049e160 | initMovementManager | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void initMovementManager(void)

{
  short sVar1;
  
  _DAT_004fe110 = 0;
  DAT_004fe114 = 0;
  sVar1 = xCommMyNumber();
  if (sVar1 == 0) {
    xcTimer_xSetTimerCallbackFn(0,movementManager,2);
    initFightManager();
    return;
  }
  return;
}

/* 0049e1a0 | movementManager | decompiled */
void movementManager(void)

{
  int iVar1;
  char cVar2;
  short sVar3;
  int iVar4;
  uint unaff_EBX;
  uint uVar5;
  short sStackY_60060;
  undefined1 auStackY_6005e [2];
  undefined4 uStackY_6005c;
  undefined2 auStackY_60056 [196583];
  undefined4 local_62;
  undefined1 auStack_5e [2];
  undefined4 uStack_5c;
  undefined2 auStack_56 [43];
  
  local_62 = local_62 & 0xffff0000;
  if (DAT_004fe108 == '\0') {
    uVar5 = unaff_EBX & 0xffff0000;
    freeTempLocks();
    do {
      iVar4 = (int)(short)local_62;
      if ((&DAT_004fe110)[(short)uVar5] == '\0') {
        cVar2 = fightManager(uVar5,auStack_5e + iVar4 * 0xc + -2);
        if (cVar2 != '\0') goto LAB_0049e23e;
      }
      else {
        auStack_5e[iVar4 * 0xc] = (char)uVar5;
        iVar1 = iVar4 * 0xc;
        auStack_56[iVar4 * 6] = 1;
        sVar3 = getNextLegalSquare(uVar5,auStack_5e + iVar1 + 2,auStack_5e + iVar4 * 0xc + 4,
                                   auStack_5e + iVar1 + 1,auStack_56 + iVar4 * 6);
        *(short *)(auStack_5e + iVar1 + -2) = sVar3;
        if (sVar3 == 0) {
          lockSquare(*(undefined4 *)(auStack_5e + iVar1 + 2),
                     *(undefined2 *)(auStack_5e + iVar4 * 0xc + 4),1);
        }
        if (sVar3 != -2) {
LAB_0049e23e:
          local_62 = CONCAT22(local_62._2_2_,(short)local_62 + 1);
        }
      }
      sVar3 = (short)uVar5 + 1;
      uVar5 = CONCAT22((short)(uVar5 >> 0x10),sVar3);
    } while (sVar3 < 8);
    if (0 < (short)local_62) {
      DAT_004fe108 = '\x01';
      ccMoveGroup(local_62,(int)&local_62 + 2);
    }
  }
  return;
}

/* 0049e280 | getNextLegalSquare | decompiled */
undefined2
getNextLegalSquare(ushort param_1,short *param_2,short *param_3,char *param_4,short *param_5)

{
  int iVar1;
  ushort *puVar2;
  short sVar3;
  short sVar4;
  bool bVar5;
  char cVar6;
  short sVar7;
  int iVar8;
  ushort uVar9;
  int iVar10;
  undefined2 extraout_var;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  char local_10;
  short local_e;
  undefined2 local_a;
  
  local_a = 0xfffe;
  iVar12 = (int)(short)param_1;
  iVar11 = iVar12 * 0x4f0;
  sVar3 = (&DAT_0056ea90)[iVar12 * 0x278];
  if (sVar3 == 0) {
    *param_4 = -1;
    *param_2 = 0;
    *param_3 = 0;
    return 0xffff;
  }
  iVar1 = sVar3 * 0x1c;
  if ((*(short *)(&DAT_0054fe56 + sVar3 * 7) == *(short *)(&DAT_0054fe52 + iVar1)) &&
     (*(short *)(&DAT_0054fe54 + iVar1) == *(short *)((int)&DAT_0054fe56 + iVar1 + 2))) {
    *param_4 = -1;
    *param_2 = 0;
    *param_3 = 0;
    return 1;
  }
  if (*(short *)(&DAT_0056ede4 + ((int)*(short *)(&DAT_0056eaba + iVar11) + iVar12 * 0x278) * 2) < 0
     ) {
    *param_4 = -1;
    *param_2 = 0;
    *param_3 = 0;
    return 5;
  }
  bVar5 = false;
  local_e = 0;
  *param_5 = 0;
  do {
    iVar13 = (int)*(short *)(&DAT_0056eaba + iVar11);
    iVar10 = (int)local_e;
    if ((int)*(short *)(&DAT_0056eabc + iVar11) <= iVar10 + iVar13) {
      *param_4 = -1;
      *param_2 = 0;
      *param_3 = 0;
      return local_a;
    }
    if (*(short *)(&DAT_0056ede4 + (iVar12 * 0x278 + iVar13 + iVar10) * 2) < 0) {
      *param_4 = -1;
      *param_2 = 0;
      *param_3 = 0;
      return local_a;
    }
    local_e = local_e + 1;
    iVar8 = (iVar12 * 0x13c + iVar10 + iVar13) * 4;
    sVar3 = *(short *)(&DAT_0056eac4 + iVar8);
    uVar14 = CONCAT22(*(short *)(&DAT_0056eaba + iVar11) >> 0xf,sVar3);
    sVar4 = *(short *)(&DAT_0056eac6 + iVar8);
    local_10 = (char)*(undefined2 *)(&DAT_0056eaa6 + iVar11) -
               (char)*(short *)(&DAT_0056ede4 + (iVar12 * 0x278 + iVar13 + iVar10) * 2);
    puVar2 = (ushort *)(&DAT_00503e58 + sVar3 * 10 + (sVar4 * 10 << (DAT_00503e06 & 0x1f)));
    uVar9 = (*puVar2 & 0x3c00) >> 10;
    *param_5 = *param_5 + 1;
    if (((((byte)(puVar2[1] >> 8) & 7) == 3) && (param_1 != uVar9)) && ((puVar2[4] & 0x80) == 0)) {
      *param_4 = -1;
      *param_2 = 0;
      *param_3 = 0;
      return 3;
    }
    if (((*puVar2 & 0x8000) == 0) || (param_1 == uVar9)) {
      if (((*puVar2 & 0x8000) != 0) && (param_1 == uVar9)) {
        sVar7 = countArmy(uVar14,sVar4,0);
        if ((int)*(short *)(&DAT_00536c08 + iVar12 * 0x1f8) <
            (int)(short)(&DAT_0056eaa8)[iVar12 * 0x278] + (int)sVar7) {
          local_a = 4;
          goto LAB_0049e4dd;
        }
      }
      cVar6 = isSquareLocked(uVar14,sVar4);
      if (cVar6 != '\0') {
        *param_4 = -1;
        *param_2 = 0;
        *param_3 = 0;
        return 0xfffe;
      }
      cVar6 = isSquareLocked(CONCAT22(extraout_var,*(short *)(&DAT_0054fe52 + iVar1)),
                             *(undefined2 *)(&DAT_0054fe54 + iVar1));
      if (cVar6 != '\0') {
        *param_4 = -1;
        *param_2 = 0;
        *param_3 = 0;
        return 0xfffe;
      }
      bVar5 = true;
    }
    else {
      if ((&DAT_0055ee4c)[iVar12 * 0x38 + (int)(short)uVar9] == '\x02') {
        *param_4 = -1;
        *param_2 = sVar3;
        *param_3 = sVar4;
        return 2;
      }
      local_a = 7;
    }
LAB_0049e4dd:
    if (bVar5) {
      *param_2 = sVar3;
      *param_3 = sVar4;
      *param_4 = local_10;
      return 0;
    }
  } while( true );
}

/* 0049e5f0 | initLockSquares | decompiled */
void initLockSquares(void)

{
  int iVar1;
  short sVar2;
  
  sVar2 = 0;
  do {
    iVar1 = (int)sVar2;
    sVar2 = sVar2 + 1;
    (&DAT_005729b8)[iVar1 * 3] = 0;
    (&DAT_005729ba)[iVar1 * 3] = 0xffff;
    (&DAT_005729bc)[iVar1 * 3] = 0xffff;
  } while (sVar2 < 0x28);
  return;
}

/* 0049e630 | freeTempLocks | decompiled */
void freeTempLocks(void)

{
  int iVar1;
  short sVar2;
  
  sVar2 = 0;
  do {
    iVar1 = (int)sVar2;
    if ((&DAT_005729b8)[iVar1 * 3] == 1) {
      (&DAT_005729b8)[iVar1 * 3] = 0;
      (&DAT_005729ba)[iVar1 * 3] = 0xffff;
      (&DAT_005729bc)[iVar1 * 3] = 0xffff;
    }
    sVar2 = sVar2 + 1;
  } while (sVar2 < 0x28);
  return;
}

/* 0049e670 | lockSquares | decompiled */
undefined4 lockSquares(short param_1,int param_2,int param_3,undefined2 param_4)

{
  char cVar1;
  short sVar2;
  int iVar3;
  short sVar4;
  
  sVar4 = 0;
  if (0 < param_1) {
    do {
      iVar3 = sVar4 * 2;
      cVar1 = isSquareLocked(CONCAT22((short)((uint)iVar3 >> 0x10),*(undefined2 *)(iVar3 + param_2))
                             ,*(undefined2 *)(iVar3 + param_3));
      if (cVar1 != '\0') {
        return 0;
      }
      sVar4 = sVar4 + 1;
    } while (sVar4 < param_1);
  }
  sVar4 = 0;
  if (0 < param_1) {
    do {
      sVar2 = 0;
      do {
        if ((&DAT_005729b8)[sVar2 * 3] == 0) {
          iVar3 = (int)sVar2;
          (&DAT_005729ba)[iVar3 * 3] = *(undefined2 *)(sVar4 * 2 + param_2);
          (&DAT_005729bc)[iVar3 * 3] = *(undefined2 *)(sVar4 * 2 + param_3);
          (&DAT_005729b8)[iVar3 * 3] = param_4;
          break;
        }
        sVar2 = sVar2 + 1;
      } while (sVar2 < 0x28);
      sVar4 = sVar4 + 1;
    } while (sVar4 < param_1);
  }
  return 1;
}

/* 0049e730 | lockSquare | decompiled */
void lockSquare(undefined2 param_1,undefined2 param_2,undefined4 param_3)

{
  undefined2 local_10 [4];
  undefined2 local_8 [4];
  
  local_8[0] = param_1;
  local_10[0] = param_2;
  lockSquares(1,local_8,local_10,param_3);
  return;
}

/* 0049e770 | isSquareLocked | decompiled */
uint isSquareLocked(short param_1,short param_2)

{
  int iVar1;
  short sVar2;
  
  sVar2 = 0;
  while ((iVar1 = (int)sVar2, (&DAT_005729ba)[iVar1 * 3] != param_1 ||
         ((&DAT_005729bc)[iVar1 * 3] != param_2))) {
    sVar2 = sVar2 + 1;
    if (0x27 < sVar2) {
      return iVar1 * 6 & 0xffffff00;
    }
  }
  return CONCAT31((int3)(char)((ushort)sVar2 >> 8),*(undefined1 *)(&DAT_005729b8 + sVar2 * 3));
}

/* 0049e7c0 | unlockSquares | decompiled */
void unlockSquares(short param_1,int param_2,int param_3)

{
  int iVar1;
  short sVar2;
  short sVar3;
  
  sVar3 = 0;
  if (0 < param_1) {
    do {
      sVar2 = 0;
      do {
        iVar1 = (int)sVar2;
        if (((*(short *)(sVar3 * 2 + param_2) == (&DAT_005729ba)[iVar1 * 3]) &&
            (*(short *)(sVar3 * 2 + param_3) == (&DAT_005729bc)[iVar1 * 3])) &&
           ((&DAT_005729b8)[iVar1 * 3] != 0)) {
          (&DAT_005729b8)[iVar1 * 3] = 0;
          (&DAT_005729ba)[iVar1 * 3] = 0xffff;
          (&DAT_005729bc)[iVar1 * 3] = 0xffff;
        }
        sVar2 = sVar2 + 1;
      } while (sVar2 < 0x28);
      sVar3 = sVar3 + 1;
    } while (sVar3 < param_1);
  }
  return;
}

/* 0049e840 | unlockSquare | decompiled */
void unlockSquare(undefined2 param_1,undefined2 param_2)

{
  undefined2 local_10 [4];
  undefined2 local_8 [4];
  
  local_8[0] = param_1;
  local_10[0] = param_2;
  unlockSquares(1,local_8,local_10);
  return;
}

/* 0049e870 | calculateHateIndex | decompiled */
void calculateHateIndex(undefined4 param_1,short param_2)

{
  short *psVar1;
  byte bVar2;
  char cVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  int iVar8;
  int iVar9;
  undefined2 extraout_var;
  undefined4 uVar10;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined2 extraout_var_02;
  undefined2 extraout_var_03;
  undefined2 extraout_var_04;
  undefined2 extraout_var_05;
  ushort uVar11;
  undefined2 extraout_var_06;
  undefined2 extraout_var_07;
  undefined2 extraout_var_08;
  ushort uVar12;
  uint uVar13;
  int iVar14;
  short sVar15;
  int iVar16;
  bool bVar17;
  short asStackY_10024 [8];
  short asStackY_10014 [32722];
  short local_2a;
  short local_28;
  ushort local_26;
  short local_24 [8];
  short local_14 [4];
  short local_c;
  short local_a;
  short local_8;
  short local_6;
  short local_4;
  
  DAT_00572aa8 = 2;
  clearPrintMatrix();
  sVar15 = 7;
  do {
    local_24[sVar15] = 0;
    bVar17 = sVar15 != 0;
    sVar15 = sVar15 + -1;
  } while (bVar17);
  local_14[0] = 0;
  if (0 < DAT_00537e2a) {
    do {
      iVar9 = (int)local_14[0];
      iVar8 = iVar9 * 0xde;
      if (((&DAT_00537ed0)[iVar8] != '\0') &&
         (uVar13 = (uint)(short)(ushort)param_1, (byte)(&DAT_00537ed1)[iVar8] == uVar13)) {
        sVar15 = 0xb;
        do {
          uVar11 = (ushort)(byte)(&DAT_00564ea6)[((int)sVar15 + iVar9 * 0xc) * 0xe];
          if (uVar11 != 0x50) {
            bVar2 = (&DAT_00537ed1)[(short)uVar11 * 0xde];
            if (((bVar2 != 8) && (bVar2 != uVar13)) &&
               (sVar7 = isCityObserved(uVar11,param_1), sVar7 != 0)) {
              local_24[(byte)(&DAT_00537ed1)[(short)uVar11 * 0xde]] =
                   local_24[(byte)(&DAT_00537ed1)[(short)uVar11 * 0xde]] +
                   *(short *)(&DAT_004fe1a0 + uVar13 * 0x28);
            }
          }
          bVar17 = sVar15 != 0;
          sVar15 = sVar15 + -1;
        } while (bVar17);
      }
      local_14[0] = local_14[0] + 1;
    } while (local_14[0] < DAT_00537e2a);
  }
  if (param_2 != 0) {
    sprintf(&DAT_00564d90,s__2d____2d____2d____2d____2d____2_004fe554,(int)local_24[0],
            (int)local_24[1],(int)local_24[2],(int)local_24[3],(int)local_24[4],(int)local_24[5],
            (int)local_24[6],(int)local_24[7]);
    uVar10 = CONCAT22(extraout_var_06,DAT_00572aa8);
    DAT_00572aa8 = DAT_00572aa8 + 1;
    setupPrintMatrix(uVar10,&DAT_00564d90);
    sVar15 = 7;
    do {
      local_14[sVar15] = local_24[sVar15];
      bVar17 = sVar15 != 0;
      sVar15 = sVar15 + -1;
    } while (bVar17);
  }
  sVar15 = 0;
  if (0 < DAT_00537e2a) {
    do {
      iVar8 = (int)sVar15;
      if ((((&DAT_00537ed0)[iVar8 * 0xde] != '\0') && ((byte)(&DAT_00564e56)[iVar8] != 8)) &&
         ((&DAT_00536b31)[(short)(ushort)(byte)(&DAT_00564e56)[iVar8] * 0x1f8] == '\0')) {
        bVar2 = (&DAT_00537ed1)[iVar8 * 0xde];
        if (((bVar2 != (ushort)param_1) && (bVar2 != 8)) &&
           (sVar7 = isCityObserved(sVar15,param_1), sVar7 != 0)) {
          local_24[(short)(ushort)bVar2] =
               local_24[(short)(ushort)bVar2] +
               *(short *)(&DAT_004fe1a2 + (short)(ushort)param_1 * 0x28);
        }
      }
      sVar15 = sVar15 + 1;
    } while (sVar15 < DAT_00537e2a);
  }
  if (param_2 != 0) {
    sprintf(&DAT_00564d90,s__2d____2d____2d____2d____2d____2_004fe51c,
            (int)local_24[0] - (int)local_14[0],(int)local_24[1] - (int)local_14[1],
            (int)local_24[2] - (int)local_14[2],(int)local_24[3] - (int)local_14[3],
            (int)local_24[4] - (int)local_c,(int)local_24[5] - (int)local_a,
            (int)local_24[6] - (int)local_8,(int)local_24[7] - (int)local_6);
    uVar10 = CONCAT22(extraout_var_07,DAT_00572aa8);
    DAT_00572aa8 = DAT_00572aa8 + 1;
    setupPrintMatrix(uVar10,&DAT_00564d90);
    sVar15 = 7;
    do {
      local_14[sVar15] = local_24[sVar15];
      bVar17 = sVar15 != 0;
      sVar15 = sVar15 + -1;
    } while (bVar17);
  }
  uVar11 = 0;
  do {
    iVar8 = (int)(short)uVar11;
    if (((&DAT_00536b31)[iVar8 * 0x1f8] != '\0') && ((ushort)param_1 != uVar11)) {
      iVar16 = (int)(short)(ushort)param_1;
      iVar9 = iVar8 * 0x38;
      if ((&DAT_0055ee4c)[iVar9 + iVar16] == '\0') {
        sVar15 = *(short *)(&DAT_004fe1a6 + iVar16 * 0x28);
LAB_0049ebc8:
        local_24[iVar8] = local_24[iVar8] + sVar15;
      }
      else if ((&DAT_0055ee4c)[iVar9 + iVar16] == '\x02') {
        sVar15 = *(short *)(&DAT_004fe1a4 + iVar16 * 0x28);
        goto LAB_0049ebc8;
      }
      if ((&DAT_0055ee55)[iVar16 + iVar9] == '\0') {
        local_24[iVar8] = local_24[iVar8] + *(short *)(&DAT_004fe1a8 + iVar16 * 0x28);
      }
      uVar12 = 0;
      do {
        iVar14 = (int)(short)uVar12;
        if (((((&DAT_00536b31)[iVar14 * 0x1f8] != '\0') && (uVar12 != uVar11)) &&
            ((ushort)param_1 != uVar12)) && ((&DAT_0055ee4c)[iVar16 * 0x38 + iVar14] == '\0')) {
          if ((&DAT_0055ee4c)[iVar9 + iVar14] == '\0') {
            sVar15 = *(short *)(&DAT_004fe1ac + iVar16 * 0x28);
          }
          else {
            if ((&DAT_0055ee4c)[iVar9 + iVar14] != '\x02') goto LAB_0049ec4d;
            sVar15 = *(short *)(&DAT_004fe1aa + iVar16 * 0x28);
          }
          local_24[iVar8] = local_24[iVar8] + sVar15;
        }
LAB_0049ec4d:
        uVar12 = uVar12 + 1;
      } while ((short)uVar12 < 8);
    }
    uVar11 = uVar11 + 1;
    if (7 < (short)uVar11) {
      if (param_2 != 0) {
        sprintf(&DAT_00564d90,s__2d____2d____2d____2d____2d____2_004fe4d8,
                (int)local_24[0] - (int)local_14[0],(int)local_24[1] - (int)local_14[1],
                (int)local_24[2] - (int)local_14[2],(int)local_24[3] - (int)local_14[3],
                (int)local_24[4] - (int)local_c,(int)local_24[5] - (int)local_a,
                (int)local_24[6] - (int)local_8,(int)local_24[7] - (int)local_6);
        uVar10 = CONCAT22(extraout_var,DAT_00572aa8);
        DAT_00572aa8 = DAT_00572aa8 + 1;
        setupPrintMatrix(uVar10,&DAT_00564d90);
        sVar15 = 7;
        do {
          local_14[sVar15] = local_24[sVar15];
          bVar17 = sVar15 != 0;
          sVar15 = sVar15 + -1;
        } while (bVar17);
      }
      uVar11 = 0;
      do {
        iVar8 = (int)(short)uVar11;
        if (((&DAT_00536b31)[iVar8 * 0x1f8] != '\0') && ((ushort)param_1 != uVar11)) {
          if ((&DAT_00562194)[iVar8 * 0x49a + (int)(short)(ushort)param_1] != 0) {
            local_24[iVar8] =
                 local_24[iVar8] +
                 *(short *)(&DAT_004fe1ae + (short)(ushort)param_1 * 0x28) *
                 (ushort)(byte)(&DAT_00562194)[iVar8 * 0x49a + (int)(short)(ushort)param_1];
          }
        }
        uVar11 = uVar11 + 1;
      } while ((short)uVar11 < 8);
      local_26 = 0;
      do {
        iVar8 = (int)(short)local_26;
        if (((&DAT_00536b31)[iVar8 * 0x1f8] != '\0') && ((ushort)param_1 != local_26)) {
          uVar11 = 0;
          do {
            iVar9 = (int)(short)uVar11;
            if (((((&DAT_00536b31)[iVar9 * 0x1f8] != '\0') && (local_26 != uVar11)) &&
                ((ushort)param_1 != uVar11)) && ((&DAT_00562194)[iVar8 * 0x49a + iVar9] != 0)) {
              iVar16 = (int)(short)(ushort)param_1;
              cVar3 = (&DAT_0055ee4c)[iVar16 * 0x38 + iVar9];
              if (cVar3 == '\0') {
                sVar15 = *(short *)(&DAT_004fe1ae + iVar16 * 0x28);
              }
              else if (cVar3 == '\x01') {
                sVar15 = *(short *)(&DAT_004fe1b0 + iVar16 * 0x28);
              }
              else {
                if (cVar3 != '\x02') goto LAB_0049ee42;
                sVar15 = *(short *)(&DAT_004fe1b2 + iVar16 * 0x28);
              }
              local_24[iVar8] =
                   local_24[iVar8] + sVar15 * (ushort)(byte)(&DAT_00562194)[iVar8 * 0x49a + iVar9];
            }
LAB_0049ee42:
            uVar11 = uVar11 + 1;
          } while ((short)uVar11 < 8);
        }
        local_26 = local_26 + 1;
        if (7 < (short)local_26) {
          if (param_2 != 0) {
            sprintf(&DAT_00564d90,s__2d____2d____2d____2d____2d____2_004fe49c,
                    (int)local_24[0] - (int)local_14[0],(int)local_24[1] - (int)local_14[1],
                    (int)local_24[2] - (int)local_14[2],(int)local_24[3] - (int)local_14[3],
                    (int)local_24[4] - (int)local_c,(int)local_24[5] - (int)local_a,
                    (int)local_24[6] - (int)local_8,(int)local_24[7] - (int)local_6);
            uVar10 = CONCAT22(extraout_var_08,DAT_00572aa8);
            DAT_00572aa8 = DAT_00572aa8 + 1;
            setupPrintMatrix(uVar10,&DAT_00564d90);
            sVar15 = 7;
            do {
              local_14[sVar15] = local_24[sVar15];
              bVar17 = sVar15 != 0;
              sVar15 = sVar15 + -1;
            } while (bVar17);
          }
          uVar11 = 0;
          do {
            iVar8 = (int)(short)uVar11;
            if (((&DAT_00536b31)[iVar8 * 0x1f8] != '\0') && ((ushort)param_1 != uVar11)) {
              iVar9 = (int)(short)(ushort)param_1;
              if (((&DAT_0056219e)[iVar8 * 0x24d + iVar9] != 0) &&
                 (sVar15 = *(short *)(&DAT_004fe1b4 + iVar9 * 0x28), sVar15 != 0)) {
                if ((&DAT_00536c12)[iVar9 * 0xfc] == 0) {
                  sVar15 = (short)((int)((int)sVar15 + ((int)sVar15 >> 0x1f & 3U)) >> 2) + 1;
                }
                local_24[iVar8] =
                     local_24[iVar8] - (short)(&DAT_0056219e)[iVar8 * 0x24d + iVar9] / sVar15;
              }
            }
            uVar11 = uVar11 + 1;
          } while ((short)uVar11 < 8);
          if (param_2 != 0) {
            sprintf(&DAT_00564d90,s__2d____2d____2d____2d____2d____2_004fe464,
                    (int)local_24[0] - (int)local_14[0],(int)local_24[1] - (int)local_14[1],
                    (int)local_24[2] - (int)local_14[2],(int)local_24[3] - (int)local_14[3],
                    (int)local_24[4] - (int)local_c,(int)local_24[5] - (int)local_a,
                    (int)local_24[6] - (int)local_8,(int)local_24[7] - (int)local_6);
            uVar10 = CONCAT22(extraout_var_00,DAT_00572aa8);
            DAT_00572aa8 = DAT_00572aa8 + 1;
            setupPrintMatrix(uVar10,&DAT_00564d90);
            sVar15 = 7;
            do {
              local_14[sVar15] = local_24[sVar15];
              bVar17 = sVar15 != 0;
              sVar15 = sVar15 + -1;
            } while (bVar17);
          }
          sVar15 = 0;
          if (0 < DAT_00537e2a) {
            do {
              iVar8 = sVar15 * 0xde;
              if ((&DAT_00537ed0)[iVar8] != '\0') {
                bVar2 = (&DAT_00537ed1)[iVar8];
                uVar11 = (ushort)(byte)(&DAT_00564e56)[sVar15];
                if ((ushort)param_1 == bVar2) {
                  if ((uVar11 != 8) && ((ushort)param_1 != uVar11)) {
                    local_24[(short)uVar11] =
                         local_24[(short)uVar11] +
                         *(short *)(&DAT_004fe1ba + (short)(ushort)param_1 * 0x28);
                  }
                }
                else if ((bVar2 != 8) && (uVar11 != 8)) {
                  if ((ushort)param_1 == uVar11) {
                    local_24[(short)(ushort)bVar2] =
                         local_24[(short)(ushort)bVar2] +
                         *(short *)(&DAT_004fe1b6 + (short)(ushort)param_1 * 0x28);
                  }
                  else if ((&DAT_0055ee4c)[(short)(ushort)param_1 * 0x38 + (int)(short)uVar11] ==
                           '\0') {
                    local_24[(short)(ushort)bVar2] =
                         local_24[(short)(ushort)bVar2] +
                         *(short *)(&DAT_004fe1b8 + (short)(ushort)param_1 * 0x28);
                  }
                }
              }
              sVar15 = sVar15 + 1;
            } while (sVar15 < DAT_00537e2a);
          }
          if (param_2 != 0) {
            iVar8 = (short)(ushort)param_1 * 0x28;
            sprintf(&DAT_00564d90,s__2d____2d____2d____2d____2d____2_004fe41c,
                    (int)local_24[0] - (int)local_14[0],(int)local_24[1] - (int)local_14[1],
                    (int)local_24[2] - (int)local_14[2],(int)local_24[3] - (int)local_14[3],
                    (int)local_24[4] - (int)local_c,(int)local_24[5] - (int)local_a,
                    (int)local_24[6] - (int)local_8,(int)local_24[7] - (int)local_6,
                    (int)*(short *)(&DAT_004fe1b6 + iVar8),(int)*(short *)(&DAT_004fe1b8 + iVar8),
                    (int)*(short *)(&DAT_004fe1ba + (short)(ushort)param_1 * 0x28));
            uVar10 = CONCAT22(extraout_var_01,DAT_00572aa8);
            DAT_00572aa8 = DAT_00572aa8 + 1;
            setupPrintMatrix(uVar10,&DAT_00564d90);
            sVar15 = 7;
            do {
              local_14[sVar15] = local_24[sVar15];
              bVar17 = sVar15 != 0;
              sVar15 = sVar15 + -1;
            } while (bVar17);
          }
          uVar11 = 0;
          do {
            iVar8 = (int)(short)uVar11;
            if ((((&DAT_00536b31)[iVar8 * 0x1f8] != '\0') && ((ushort)param_1 != uVar11)) &&
               ((&DAT_0056219c)[iVar8 * 0x49a] != 0)) {
              iVar9 = (int)(short)(ushort)param_1;
              if ((&DAT_0055ee4c)[iVar9 * 0x38 + iVar8] == '\0') {
                sVar15 = *(short *)(&DAT_004fe1bc + iVar9 * 0x28);
              }
              else {
                sVar15 = *(short *)(&DAT_004fe1be + iVar9 * 0x28);
              }
              local_24[iVar8] =
                   local_24[iVar8] + sVar15 * (ushort)(byte)(&DAT_0056219c)[iVar8 * 0x49a];
            }
            uVar11 = uVar11 + 1;
          } while ((short)uVar11 < 8);
          if (param_2 != 0) {
            sprintf(&DAT_00564d90,s__2d____2d____2d____2d____2d____2_004fe3dc,
                    (int)local_24[0] - (int)local_14[0],(int)local_24[1] - (int)local_14[1],
                    (int)local_24[2] - (int)local_14[2],(int)local_24[3] - (int)local_14[3],
                    (int)local_24[4] - (int)local_c,(int)local_24[5] - (int)local_a,
                    (int)local_24[6] - (int)local_8,(int)local_24[7] - (int)local_6);
            uVar10 = CONCAT22(extraout_var_02,DAT_00572aa8);
            DAT_00572aa8 = DAT_00572aa8 + 1;
            setupPrintMatrix(uVar10,&DAT_00564d90);
            sVar15 = 7;
            do {
              local_14[sVar15] = local_24[sVar15];
              bVar17 = sVar15 != 0;
              sVar15 = sVar15 + -1;
            } while (bVar17);
          }
          local_2a = 0;
          local_28 = 0;
          local_4 = DAT_0054fe50 + -1;
          sVar7 = DAT_0054fe50 + -1;
          sVar15 = DAT_0054fe50;
          while (sVar5 = sVar7, sVar15 != 0) {
            if ((((&DAT_0054fe62)[sVar5 * 0xe] & 0x4000) != 0) &&
               ((uint)(((&DAT_0054fe5e)[sVar5 * 0xe] & 0x1e0) >> 5) == (int)(short)(ushort)param_1))
            {
              if (((byte)(&DAT_0054fe5e)[sVar5 * 0xe] & 0x1f) == 0x10) {
                local_2a = local_2a + 1;
              }
              else {
                local_28 = local_28 + 1;
              }
            }
            sVar7 = sVar5 + -1;
            sVar15 = sVar5;
          }
          local_26 = 0;
          do {
            iVar8 = (int)(short)local_26;
            if (((&DAT_00536b31)[iVar8 * 0x1f8] != '\0') && ((ushort)param_1 != local_26)) {
              sVar15 = 0;
              sVar7 = 0;
              sVar6 = local_4;
              sVar5 = DAT_0054fe50;
              while (sVar4 = sVar6, sVar5 != 0) {
                if (((*(byte *)((int)&DAT_0054fe62 + sVar4 * 0x1c + 1) & 0x40) != 0) &&
                   ((uint)(((&DAT_0054fe5e)[sVar4 * 0xe] & 0x1e0) >> 5) ==
                    (int)(short)(ushort)param_1)) {
                  if (((byte)(&DAT_0054fe5e)[sVar4 * 0xe] & 0x1f) == 0x10) {
                    sVar7 = sVar7 + 1;
                  }
                  else {
                    sVar15 = sVar15 + 1;
                  }
                }
                sVar6 = sVar4 + -1;
                sVar5 = sVar4;
              }
              if (0 < (short)(local_2a - sVar7)) {
                local_24[iVar8] =
                     local_24[iVar8] +
                     *(short *)(&DAT_004fe1c0 + (short)(ushort)param_1 * 0x28) * (local_2a - sVar7);
              }
              if (0 < (short)(local_28 - sVar15)) {
                local_24[iVar8] =
                     local_24[iVar8] +
                     *(short *)(&DAT_004fe1c0 + (short)(ushort)param_1 * 0x28) *
                     ((short)(local_28 - sVar15) / 5);
              }
            }
            local_26 = local_26 + 1;
          } while ((short)local_26 < 8);
          if (param_2 != 0) {
            sprintf(&DAT_00564d90,s__2d____2d____2d____2d____2d____2_004fe39c,
                    (int)local_24[0] - (int)local_14[0],(int)local_24[1] - (int)local_14[1],
                    (int)local_24[2] - (int)local_14[2],(int)local_24[3] - (int)local_14[3],
                    (int)local_24[4] - (int)local_c,(int)local_24[5] - (int)local_a,
                    (int)local_24[6] - (int)local_8,(int)local_24[7] - (int)local_6);
            uVar10 = CONCAT22(extraout_var_03,DAT_00572aa8);
            DAT_00572aa8 = DAT_00572aa8 + 1;
            setupPrintMatrix(uVar10,&DAT_00564d90);
            sVar15 = 7;
            do {
              local_14[sVar15] = local_24[sVar15];
              bVar17 = sVar15 != 0;
              sVar15 = sVar15 + -1;
            } while (bVar17);
          }
          if ((DAT_0053c393 & 1) != 0) {
            sVar15 = 0;
            if (0 < DAT_00537e2a) {
              do {
                iVar8 = sVar15 * 0xde;
                if (((&DAT_00537ed0)[iVar8] != '\0') && ((byte)(&DAT_00537ed1)[iVar8] != 8)) {
                  bVar2 = (&DAT_00564e56)[sVar15];
                  if (bVar2 != 8) {
                    iVar8 = (int)(short)(ushort)(byte)(&DAT_00537ed1)[iVar8];
                    uVar11 = (ushort)bVar2;
                    if ((&DAT_00536c12)[iVar8 * 0xfc] == -1) {
                      if (((ushort)param_1 == bVar2) &&
                         ((&DAT_00536c12)[(short)uVar11 * 0xfc] != -1)) {
                        local_24[iVar8] =
                             local_24[iVar8] +
                             *(short *)(&DAT_004fe1c4 + (short)(ushort)param_1 * 0x28);
                      }
                    }
                    else if (((&DAT_00536b31)[(short)uVar11 * 0x1f8] != '\0') &&
                            ((&DAT_00536c12)[(short)uVar11 * 0xfc] == -1)) {
                      local_24[iVar8] =
                           local_24[iVar8] +
                           *(short *)(&DAT_004fe1c6 + (short)(ushort)param_1 * 0x28);
                    }
                  }
                }
                sVar15 = sVar15 + 1;
              } while (sVar15 < DAT_00537e2a);
            }
            if (param_2 != 0) {
              sprintf(&DAT_00564d90,s__2d____2d____2d____2d____2d____2_004fe358,
                      (int)local_24[0] - (int)local_14[0],(int)local_24[1] - (int)local_14[1],
                      (int)local_24[2] - (int)local_14[2],(int)local_24[3] - (int)local_14[3],
                      (int)local_24[4] - (int)local_c,(int)local_24[5] - (int)local_a,
                      (int)local_24[6] - (int)local_8,(int)local_24[7] - (int)local_6);
              uVar10 = CONCAT22(extraout_var_04,DAT_00572aa8);
              DAT_00572aa8 = DAT_00572aa8 + 1;
              setupPrintMatrix(uVar10,&DAT_00564d90);
              sVar15 = 7;
              do {
                local_14[sVar15] = local_24[sVar15];
                bVar17 = sVar15 != 0;
                sVar15 = sVar15 + -1;
              } while (bVar17);
            }
          }
          sVar15 = 7;
          do {
            local_24[sVar15] =
                 local_24[sVar15] +
                 *(short *)(&DAT_0055ee70 + ((int)sVar15 + (short)(ushort)param_1 * 0x1c) * 2);
            bVar17 = sVar15 != 0;
            sVar15 = sVar15 + -1;
          } while (bVar17);
          if (param_2 != 0) {
            sprintf(&DAT_00564d90,s__2d____2d____2d____2d____2d____2_004fe318,
                    (int)local_24[0] - (int)local_14[0],(int)local_24[1] - (int)local_14[1],
                    (int)local_24[2] - (int)local_14[2],(int)local_24[3] - (int)local_14[3],
                    (int)local_24[4] - (int)local_c,(int)local_24[5] - (int)local_a,
                    (int)local_24[6] - (int)local_8,(int)local_24[7] - (int)local_6);
            uVar10 = CONCAT22(extraout_var_05,DAT_00572aa8);
            DAT_00572aa8 = DAT_00572aa8 + 1;
            setupPrintMatrix(uVar10,&DAT_00564d90);
            sVar15 = 7;
            do {
              local_14[sVar15] = local_24[sVar15];
              bVar17 = sVar15 != 0;
              sVar15 = sVar15 + -1;
            } while (bVar17);
          }
          sVar15 = 7;
          do {
            psVar1 = local_24 + sVar15;
            sVar7 = *psVar1;
            if (sVar7 < 1) {
              sVar7 = 0;
            }
            *psVar1 = sVar7;
            if (99 < sVar7) {
              sVar7 = 100;
            }
            *psVar1 = sVar7;
            (&DAT_0055ee5e)[(int)(short)(ushort)param_1 + sVar15 * 0x1c] = sVar7;
            bVar17 = sVar15 != 0;
            sVar15 = sVar15 + -1;
          } while (bVar17);
          if (param_2 != 0) {
            sprintf(&DAT_00564d90,s__2d____2d____2d____2d____2d____2_004fe2e0,(int)local_24[0],
                    (int)local_24[1],(int)local_24[2],(int)local_24[3],(int)local_24[4],
                    (int)local_24[5],(int)local_24[6],(int)local_24[7]);
            DAT_00572aa8 = DAT_00572aa8 + 1;
            setupPrintMatrix(DAT_00572aa8,&DAT_00564d90);
          }
          return;
        }
      } while( true );
    }
  } while( true );
}

/* 0049f900 | recordDiplomaticIncidence | decompiled */
void recordDiplomaticIncidence(short param_1,short param_2,short param_3,short param_4)

{
  ushort uVar1;
  
  if (param_1 == 1) {
    (&DAT_00562194)[param_2 * 0x49a + (int)param_3] =
         (&DAT_00562194)[param_2 * 0x49a + (int)param_3] + '\x01';
    return;
  }
  if (param_1 == 2) {
    uVar1 = (&DAT_0056219e)[param_2 * 0x24d + (int)param_3];
    if (uVar1 < 0xfa01) {
      (&DAT_0056219e)[param_2 * 0x24d + (int)param_3] = param_4 + uVar1;
      return;
    }
  }
  else {
    if (param_1 != 3) {
      return;
    }
    (&DAT_0056219c)[param_2 * 0x49a] = (&DAT_0056219c)[param_2 * 0x49a] + '\x01';
  }
  return;
}

/* 0049f990 | mostHatedPlayer | decompiled */
short mostHatedPlayer(void)

{
  short sVar1;
  short sVar2;
  int iVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  bool bVar7;
  short local_2;
  
  local_2 = -1;
  sVar5 = 0;
  calculateHateIndex(DAT_004fb0ec,0);
  sVar2 = -1;
  sVar4 = 7;
  do {
    iVar3 = (int)sVar4;
    if ((((&DAT_00536b31)[iVar3 * 0x1f8] != '\0') && (DAT_004fb0ec != sVar4)) &&
       ((&DAT_0055ee4c)[iVar3 * 0x38 + (int)DAT_004fb0ec] != '\0')) {
      sVar1 = xDice(1,100,0);
      sVar6 = (&DAT_0055ee5e)[iVar3 + DAT_004fb0ec * 0x1c];
      if ((sVar5 < sVar6) || ((sVar5 == sVar6 && (sVar6 = sVar5, sVar2 < sVar1)))) {
        sVar2 = sVar1;
        sVar5 = sVar6;
        local_2 = sVar4;
      }
    }
    bVar7 = sVar4 != 0;
    sVar4 = sVar4 + -1;
  } while (bVar7);
  return local_2;
}

/* 0049fa50 | setPlayerDiplomacy | decompiled */
void setPlayerDiplomacy(void)

{
  int iVar1;
  short sVar2;
  short sVar3;
  uint uVar4;
  short sVar5;
  int iVar6;
  bool bVar7;
  short asStackY_10020 [8];
  short asStackY_10010 [32740];
  undefined4 uVar8;
  short local_22;
  short asStack_20 [8];
  short asStack_10 [8];
  
  if ((DAT_00560e52 == 4) && (-1 < DAT_00561ee2)) {
    if (((&DAT_00537ed0)[DAT_00561ee2 * 0xde] != '\0') &&
       ((&DAT_00537ed1)[DAT_00561ee2 * 0xde] != '\b')) {
      setKingOfTheHillDiplomacy();
      return;
    }
  }
  else if (DAT_00560e52 == 6) {
    setFortressDiplomacy();
    return;
  }
  sVar2 = mostHatedPlayer();
  if ((DAT_0053c393 & 8) != 0) {
    local_22 = 0;
    sVar5 = 7;
    do {
      asStack_10[sVar5] = 0;
      asStack_20[sVar5] = 0;
      if (((&DAT_0055ee4c)[DAT_004fb0ec * 0x38 + (int)sVar5] == '\x02') && (sVar2 == sVar5)) {
        asStack_20[sVar5] = 1;
      }
      bVar7 = sVar5 != 0;
      sVar5 = sVar5 + -1;
    } while (bVar7);
    sVar2 = 0;
    if (0 < DAT_00537e2a) {
      do {
        if ((&DAT_00537ed0)[sVar2 * 0xde] != '\0') {
          if ((byte)(&DAT_00537ed1)[sVar2 * 0xde] == 8) {
            local_22 = local_22 + 1;
          }
          else {
            asStack_10[(short)(ushort)(byte)(&DAT_00537ed1)[sVar2 * 0xde]] =
                 asStack_10[(short)(ushort)(byte)(&DAT_00537ed1)[sVar2 * 0xde]] + 1;
          }
        }
        sVar2 = sVar2 + 1;
      } while (sVar2 < DAT_00537e2a);
    }
    DAT_00572aa8 = 2;
    clearPrintMatrix();
    sVar2 = cTurn_GetCurrentTurn();
    if (2 < sVar2) {
      if (DAT_00537e2a != 0) {
        uVar4 = (uint)DAT_004fb0ec;
        sVar2 = DAT_00537e2a;
        do {
          sVar2 = sVar2 + -1;
          iVar6 = (int)sVar2;
          if (((byte)(&DAT_00537ed1)[iVar6 * 0xde] == uVar4) &&
             ((&DAT_00537ed0)[iVar6 * 0xde] != '\0')) {
            if ((10 < (byte)(&DAT_005621ae)[uVar4 * 0x49a + iVar6]) &&
               ((((byte)(&DAT_005621ae)[uVar4 * 0x49a + iVar6] < 0xf &&
                 ((&DAT_00537ed0)[(uint)(byte)(&DAT_0056224e)[iVar6 + uVar4 * 0x49a] * 0xde] != '\0'
                 )) && ((byte)(&DAT_00537ed1)
                              [(uint)(byte)(&DAT_0056224e)[iVar6 + uVar4 * 0x49a] * 0xde] != 8)))) {
              asStack_20
              [(short)(ushort)(byte)(&DAT_00537ed1)
                                    [(uint)(byte)(&DAT_0056224e)[iVar6 + uVar4 * 0x49a] * 0xde]] = 1
              ;
            }
          }
        } while (sVar2 != 0);
      }
      sVar2 = 7;
      do {
        iVar6 = (int)sVar2;
        if (((&DAT_00536b31)[iVar6 * 0x1f8] != '\0') && (DAT_004fb0ec != sVar2)) {
          sVar5 = *(short *)(&DAT_0055ee70 + (iVar6 + DAT_004fb0ec * 0x1c) * 2);
          sprintf(&DAT_00564d90,s_Diplomacy_Player__d_atWar___d__A_004fe5bc,iVar6,
                  (int)asStack_20[iVar6],
                  (uint)((&DAT_0055ee4c)[DAT_004fb0ec * 0x38 + iVar6] == '\0'));
          DAT_00572aa8 = DAT_00572aa8 + 1;
          setupPrintMatrix(DAT_00572aa8,&DAT_00564d90);
          if ((asStack_20[iVar6] != 0) || ((&DAT_0055ee4c)[DAT_004fb0ec * 0x38 + iVar6] != '\0')) {
            if (((&DAT_00536c12)[DAT_004fb0ec * 0xfc] != 2) ||
               (sVar3 = 0, (&DAT_00536c12)[iVar6 * 0xfc] != 2)) {
              sVar3 = xDice(1,4,0xffffffff);
            }
            if (asStack_20[iVar6] == 0) {
              if ((sVar3 != 0) || (0 < sVar5)) goto LAB_0049fd53;
              uVar8 = 1;
            }
            else {
              uVar8 = 2;
            }
            setDiplomacyOffer(sVar2,uVar8);
          }
        }
LAB_0049fd53:
        bVar7 = sVar2 != 0;
        sVar2 = sVar2 + -1;
      } while (bVar7);
      if ((local_22 < 3) && (7 < asStack_10[DAT_004fb0ec])) {
        sVar2 = 7;
        do {
          iVar6 = (int)sVar2;
          if (((((&DAT_00536b31)[iVar6 * 0x1f8] != '\0') && (DAT_004fb0ec != sVar2)) &&
              ((&DAT_0055ee4c)[DAT_004fb0ec * 0x38 + iVar6] != '\0')) && (asStack_10[iVar6] < 3)) {
            setDiplomacyOffer(sVar2,2);
          }
          bVar7 = sVar2 != 0;
          sVar2 = sVar2 + -1;
        } while (bVar7);
      }
    }
    sVar2 = 7;
    do {
      iVar6 = (int)sVar2;
      if (((&DAT_00536b31)[iVar6 * 0x1f8] != '\0') && (DAT_004fb0ec != sVar2)) {
        iVar1 = iVar6 + DAT_004fb0ec * 0x1c;
        if (*(short *)(&DAT_0055ee70 + iVar1 * 2) != 0) {
          sprintf(&DAT_00564d90,s_Permanent_Diplomacy_Player__d_bi_004fe58c,iVar6,
                  (int)*(short *)(&DAT_0055ee70 + iVar1 * 2),(int)(short)(&DAT_0055ee5e)[iVar1]);
          DAT_00572aa8 = DAT_00572aa8 + 1;
          setupPrintMatrix(DAT_00572aa8,&DAT_00564d90);
          iVar1 = iVar6 + DAT_004fb0ec * 0x1c;
          if (*(short *)(&DAT_0055ee70 + iVar1 * 2) < 0) {
            if (((&DAT_0055ee5e)[iVar1] == 0) && (asStack_20[iVar6] == 0)) {
              uVar8 = 0;
LAB_0049fea1:
              setDiplomacyOffer(sVar2,uVar8);
            }
          }
          else if (0x1d < (short)(&DAT_0055ee5e)[iVar1]) {
            uVar8 = 2;
            goto LAB_0049fea1;
          }
        }
      }
      bVar7 = sVar2 != 0;
      sVar2 = sVar2 + -1;
    } while (bVar7);
  }
  return;
}

/* 0049fec0 | setResignDiplomacy | decompiled */
void setResignDiplomacy(void)

{
  int iVar1;
  short sVar2;
  short sVar3;
  bool bVar4;
  undefined4 uVar5;
  
  if ((&DAT_00536c12)[DAT_004fb0ec * 0xfc] != -1) {
    sVar2 = DAT_004fb0ec;
    sVar3 = 7;
    do {
      iVar1 = (int)sVar3;
      if (((&DAT_00536b31)[iVar1 * 0x1f8] != '\0') && (sVar2 != sVar3)) {
        if ((&DAT_00536c12)[iVar1 * 0xfc] == -1) {
          if (((DAT_0056075c == '\0') || ((&DAT_0055ee4c)[iVar1 * 0x38 + (int)sVar2] != '\0')) &&
             ((&DAT_0055ee4c)[iVar1 * 0x38 + (int)sVar2] != '\x02')) {
            uVar5 = 2;
LAB_0049ff81:
            setDiplomacyOffer(sVar3,uVar5);
            sVar2 = DAT_004fb0ec;
          }
        }
        else if (((&DAT_0055ee4c)[iVar1 * 0x38 + (int)sVar2] != '\0') &&
                ((DAT_0056075c != '\0' || ((&DAT_00536c12)[sVar2 * 0xfc] == 2)))) {
          uVar5 = 0;
          goto LAB_0049ff81;
        }
      }
      bVar4 = sVar3 != 0;
      sVar3 = sVar3 + -1;
    } while (bVar4);
  }
  return;
}

/* 0049ffb0 | setKingOfTheHillDiplomacy | decompiled */
void setKingOfTheHillDiplomacy(void)

{
  byte bVar1;
  short sVar2;
  ushort uVar3;
  bool bVar4;
  short asStackY_10010 [32756];
  undefined4 uVar5;
  short asStack_10 [8];
  
  bVar1 = (&DAT_00537ed1)[DAT_00561ee2 * 0xde];
  sVar2 = 7;
  do {
    asStack_10[sVar2] = 0;
    bVar4 = sVar2 != 0;
    sVar2 = sVar2 + -1;
  } while (bVar4);
  sVar2 = 0;
  if (0 < DAT_00537e2a) {
    do {
      if (((&DAT_00537ed0)[sVar2 * 0xde] != '\0') && ((byte)(&DAT_00537ed1)[sVar2 * 0xde] != 8)) {
        asStack_10[(short)(ushort)(byte)(&DAT_00537ed1)[sVar2 * 0xde]] =
             asStack_10[(short)(ushort)(byte)(&DAT_00537ed1)[sVar2 * 0xde]] + 1;
      }
      sVar2 = sVar2 + 1;
    } while (sVar2 < DAT_00537e2a);
  }
  if (DAT_004fb0ec != bVar1) {
    uVar3 = 7;
    do {
      if (((&DAT_00536b31)[(short)uVar3 * 0x1f8] != '\0') && (DAT_004fb0ec != uVar3)) {
        if (bVar1 == uVar3) {
          uVar5 = 2;
        }
        else if ((asStack_10[(short)DAT_004fb0ec] < 9) || (4 < asStack_10[(short)uVar3])) {
          uVar5 = 1;
        }
        else {
          uVar5 = 2;
        }
        setDiplomacyOffer(uVar3,uVar5);
      }
      bVar4 = uVar3 != 0;
      uVar3 = uVar3 - 1;
    } while (bVar4);
    return;
  }
  uVar3 = 7;
  do {
    if (((&DAT_00536b31)[(short)uVar3 * 0x1f8] != '\0') && (DAT_004fb0ec != uVar3)) {
      setDiplomacyOffer(uVar3,2);
    }
    bVar4 = uVar3 != 0;
    uVar3 = uVar3 - 1;
  } while (bVar4);
  return;
}

