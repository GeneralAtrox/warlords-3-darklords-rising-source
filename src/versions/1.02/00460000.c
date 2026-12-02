/* Ghidra decompiler listing, Darklords Rising 1.02. Function names and types may be inferred. See functions.tsv. */
/* 00461080 | isSideEnemy | decompiled */
uint isSideEnemy(short param_1)

{
  int iVar1;
  undefined4 in_EAX;
  undefined3 uVar2;
  
  if (param_1 == DAT_00537ce8) {
    return CONCAT22((short)((uint)in_EAX >> 0x10),param_1) & 0xffffff00;
  }
  iVar1 = (int)param_1 + DAT_00537ce8 * 0x38;
  uVar2 = (undefined3)((uint)iVar1 >> 8);
  if (1 < (byte)(&DAT_0055ee4c)[iVar1]) {
    return CONCAT31(uVar2,1);
  }
  return CONCAT31(uVar2,'\x01' - ((byte)(&DAT_0055ee55)[iVar1] < 2));
}

/* 004610c0 | countDefenders | decompiled */
short countDefenders(short param_1)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  undefined4 unaff_EBX;
  int iVar5;
  
  iVar5 = CONCAT22((short)((uint)unaff_EBX >> 0x10),(&DAT_00537e2c)[param_1 * 0x6f]);
  sVar4 = (&DAT_00537e2e)[param_1 * 0x6f];
  sVar1 = countArmy(iVar5,sVar4,0);
  sVar2 = countArmy(iVar5 + 1,sVar4,0);
  sVar3 = countArmy(iVar5,sVar4 + 1,0);
  sVar4 = countArmy(iVar5 + 1,sVar4 + 1,0);
  return sVar1 + sVar2 + sVar3 + sVar4;
}

/* 00461130 | getQuestShortName | decompiled */
void getQuestShortName(int param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  short sVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  
  *param_2 = '\0';
  sVar3 = *(short *)(param_1 + 0xe);
  if (sVar3 == 3) {
    sVar3 = 0;
  }
  if (sVar3 == 4) {
    sVar3 = 2;
  }
  if (sVar3 == 5) {
    sVar3 = 2;
  }
  switch(*(undefined2 *)(param_1 + 4)) {
  case 1:
    pcVar2 = (char *)xcText_xGet(0x39,sVar3);
    uVar4 = 0xffffffff;
    break;
  case 2:
    pcVar2 = (char *)xcText_xGet(0x3a,sVar3);
    uVar4 = 0xffffffff;
    do {
      pcVar6 = pcVar2;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar6 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar6;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    pcVar2 = pcVar6 + -uVar4;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)param_2 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      param_2 = param_2 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *param_2 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      param_2 = param_2 + 1;
    }
    return;
  case 3:
    pcVar2 = (char *)xcText_xGet(0x3b,sVar3);
    uVar4 = 0xffffffff;
    do {
      pcVar6 = pcVar2;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar6 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar6;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    pcVar2 = pcVar6 + -uVar4;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)param_2 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      param_2 = param_2 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *param_2 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      param_2 = param_2 + 1;
    }
    return;
  case 4:
    pcVar2 = (char *)xcText_xGet(0x3c,sVar3);
    uVar4 = 0xffffffff;
    do {
      pcVar6 = pcVar2;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar6 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar6;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    pcVar2 = pcVar6 + -uVar4;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)param_2 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      param_2 = param_2 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *param_2 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      param_2 = param_2 + 1;
    }
    return;
  case 5:
    pcVar2 = (char *)xcText_xGet(0x3d,sVar3);
    uVar4 = 0xffffffff;
    do {
      pcVar6 = pcVar2;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar6 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar6;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    pcVar2 = pcVar6 + -uVar4;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)param_2 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      param_2 = param_2 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *param_2 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      param_2 = param_2 + 1;
    }
    return;
  case 6:
    pcVar2 = (char *)xcText_xGet(0x3e,sVar3);
    uVar4 = 0xffffffff;
    do {
      pcVar6 = pcVar2;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar6 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar6;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    pcVar2 = pcVar6 + -uVar4;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)param_2 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      param_2 = param_2 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *param_2 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      param_2 = param_2 + 1;
    }
    return;
  case 7:
    pcVar2 = (char *)xcText_xGet(0x3f,sVar3);
    uVar4 = 0xffffffff;
    do {
      pcVar6 = pcVar2;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar6 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar6;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    pcVar2 = pcVar6 + -uVar4;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)param_2 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      param_2 = param_2 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *param_2 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      param_2 = param_2 + 1;
    }
    return;
  case 8:
    pcVar2 = (char *)xcText_xGet(0x40,sVar3);
    uVar4 = 0xffffffff;
    do {
      pcVar6 = pcVar2;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar6 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar6;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    pcVar2 = pcVar6 + -uVar4;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)param_2 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      param_2 = param_2 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *param_2 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      param_2 = param_2 + 1;
    }
    return;
  case 9:
    pcVar2 = (char *)xcText_xGet(0x41,sVar3);
    uVar4 = 0xffffffff;
    do {
      pcVar6 = pcVar2;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar6 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar6;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    pcVar2 = pcVar6 + -uVar4;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)param_2 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      param_2 = param_2 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *param_2 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      param_2 = param_2 + 1;
    }
    return;
  case 10:
    pcVar2 = (char *)xcText_xGet(0x42,sVar3);
    uVar4 = 0xffffffff;
    do {
      pcVar6 = pcVar2;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar6 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar6;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    pcVar2 = pcVar6 + -uVar4;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)param_2 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      param_2 = param_2 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *param_2 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      param_2 = param_2 + 1;
    }
    return;
  case 0xb:
    pcVar2 = (char *)xcText_xGet(0x43,sVar3);
    uVar4 = 0xffffffff;
    do {
      pcVar6 = pcVar2;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar6 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar6;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    pcVar2 = pcVar6 + -uVar4;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)param_2 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      param_2 = param_2 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *param_2 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      param_2 = param_2 + 1;
    }
    return;
  case 0xc:
    pcVar2 = (char *)xcText_xGet(0x44,sVar3);
    uVar4 = 0xffffffff;
    do {
      pcVar6 = pcVar2;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar6 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar6;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    pcVar2 = pcVar6 + -uVar4;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)param_2 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      param_2 = param_2 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *param_2 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      param_2 = param_2 + 1;
    }
  default:
    return;
  }
  do {
    pcVar6 = pcVar2;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar6 = pcVar2 + 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar6;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  pcVar2 = pcVar6 + -uVar4;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)param_2 = *(undefined4 *)pcVar2;
    pcVar2 = pcVar2 + 4;
    param_2 = param_2 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *param_2 = *pcVar2;
    pcVar2 = pcVar2 + 1;
    param_2 = param_2 + 1;
  }
  return;
}

/* 00461400 | getQuestLongName | decompiled */
void getQuestLongName(int param_1,char *param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined1 *puVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  short sVar9;
  char *pcVar10;
  undefined1 *puVar11;
  undefined4 *puVar12;
  char local_50 [80];
  
  *param_2 = '\0';
  sVar9 = *(short *)(param_1 + 0xe);
  if (sVar9 == 3) {
    sVar9 = 0;
  }
  if (sVar9 == 4) {
    sVar9 = 2;
  }
  if (sVar9 == 5) {
    sVar9 = 2;
  }
  switch(*(undefined2 *)(param_1 + 4)) {
  case 1:
    puVar11 = &DAT_00537e30 + *(short *)(param_1 + 6) * 0xde;
    puVar4 = &DAT_00556bb4 +
             (uint)(((&DAT_0054fe62)[*(short *)(param_1 + 2) * 0xe] & 0x3f00) >> 8) * 0xb8;
    pcVar5 = (char *)xcText_xGet(0x45,sVar9);
    sprintf(param_2,pcVar5,puVar4,puVar11);
    return;
  case 2:
    puVar11 = &DAT_00537e30 + *(short *)(param_1 + 6) * 0xde;
    puVar4 = &DAT_00556bb4 +
             (uint)(((&DAT_0054fe62)[*(short *)(param_1 + 2) * 0xe] & 0x3f00) >> 8) * 0xb8;
    pcVar5 = (char *)xcText_xGet(0x46,sVar9);
    sprintf(param_2,pcVar5,puVar4,puVar11);
    return;
  case 3:
    uVar2 = goldString((int)*(short *)(param_1 + 10));
    puVar11 = &DAT_00556bb4 +
              (uint)(((&DAT_0054fe62)[*(short *)(param_1 + 2) * 0xe] & 0x3f00) >> 8) * 0xb8;
    pcVar5 = (char *)xcText_xGet(0x47,sVar9);
    sprintf(param_2,pcVar5,puVar11,uVar2);
    uVar2 = goldString((int)*(short *)(param_1 + 0xc));
    pcVar5 = (char *)xcText_xGet(0x52,0);
    sprintf(local_50,pcVar5,uVar2);
    uVar6 = 0xffffffff;
    pcVar5 = local_50;
    break;
  case 4:
    puVar11 = &DAT_00558878 + *(short *)(param_1 + 6) * 0xb8;
    puVar4 = &DAT_00556bb4 +
             (uint)(((&DAT_0054fe62)[*(short *)(param_1 + 2) * 0xe] & 0x3f00) >> 8) * 0xb8;
    pcVar5 = (char *)xcText_xGet(0x48,sVar9);
    sprintf(param_2,pcVar5,puVar4,puVar11);
    return;
  case 5:
    iVar8 = (int)*(short *)(param_1 + 10);
    puVar12 = &DAT_00536b34 + *(short *)(param_1 + 8) * 0x7e;
    puVar11 = &DAT_00556bb4 +
              (uint)(((&DAT_0054fe62)[*(short *)(param_1 + 2) * 0xe] & 0x3f00) >> 8) * 0xb8;
    pcVar5 = (char *)xcText_xGet(0x49,sVar9);
    sprintf(param_2,pcVar5,puVar11,iVar8,puVar12);
    iVar8 = (int)(*(short *)(param_1 + 0xc) / 2);
    pcVar5 = (char *)xcText_xGet(0x51,0);
    sprintf(local_50,pcVar5,iVar8);
    uVar6 = 0xffffffff;
    pcVar5 = local_50;
    do {
      pcVar10 = pcVar5;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar10 = pcVar5 + 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar10;
    } while (cVar1 != '\0');
    uVar6 = ~uVar6;
    iVar8 = -1;
    do {
      pcVar5 = param_2;
      if (iVar8 == 0) break;
      iVar8 = iVar8 + -1;
      pcVar5 = param_2 + 1;
      cVar1 = *param_2;
      param_2 = pcVar5;
    } while (cVar1 != '\0');
    pcVar10 = pcVar10 + -uVar6;
    pcVar5 = pcVar5 + -1;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar5 = *(undefined4 *)pcVar10;
      pcVar10 = pcVar10 + 4;
      pcVar5 = pcVar5 + 4;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar5 = *pcVar10;
      pcVar10 = pcVar10 + 1;
      pcVar5 = pcVar5 + 1;
    }
    return;
  case 6:
    puVar4 = &DAT_0055acba + *(short *)(param_1 + 6) * 0x96;
    puVar11 = &DAT_00556bb4 +
              (uint)(((&DAT_0054fe62)[*(short *)(param_1 + 2) * 0xe] & 0x3f00) >> 8) * 0xb8;
    pcVar5 = (char *)xcText_xGet(0x4a,sVar9);
    sprintf(param_2,pcVar5,puVar11,puVar4);
    return;
  case 7:
    puVar11 = &DAT_00537e30 + *(short *)(param_1 + 6) * 0xde;
    puVar4 = &DAT_00556bb4 +
             (uint)(((&DAT_0054fe62)[*(short *)(param_1 + 2) * 0xe] & 0x3f00) >> 8) * 0xb8;
    pcVar5 = (char *)xcText_xGet(0x4b,sVar9);
    sprintf(param_2,pcVar5,puVar4,puVar11);
    return;
  case 8:
    puVar11 = &DAT_00537e30 + *(short *)(param_1 + 6) * 0xde;
    puVar4 = &DAT_00556bb4 +
             (uint)(((&DAT_0054fe62)[*(short *)(param_1 + 2) * 0xe] & 0x3f00) >> 8) * 0xb8;
    pcVar5 = (char *)xcText_xGet(0x4c,sVar9);
    sprintf(param_2,pcVar5,puVar4,puVar11);
    return;
  case 9:
    puVar3 = &DAT_0055cb74 + *(short *)(param_1 + 6) * 0xd8;
    puVar11 = &DAT_00556bb4 +
              (uint)(((&DAT_0054fe62)[*(short *)(param_1 + 2) * 0xe] & 0x3f00) >> 8) * 0xb8;
    pcVar5 = (char *)xcText_xGet(0x4d,sVar9);
    sprintf(param_2,pcVar5,puVar11,puVar3);
    return;
  case 10:
    puVar4 = &DAT_0055acba + *(short *)(param_1 + 6) * 0x96;
    puVar11 = &DAT_00556bb4 +
              (uint)(((&DAT_0054fe62)[*(short *)(param_1 + 2) * 0xe] & 0x3f00) >> 8) * 0xb8;
    pcVar5 = (char *)xcText_xGet(0x4e,sVar9);
    sprintf(param_2,pcVar5,puVar11,puVar4);
    return;
  case 0xb:
    puVar11 = &DAT_00556bb4 +
              (uint)(((&DAT_0054fe62)[*(short *)(param_1 + 6) * 0xe] & 0x3f00) >> 8) * 0xb8;
    puVar4 = &DAT_00556bb4 +
             (uint)(((&DAT_0054fe62)[*(short *)(param_1 + 2) * 0xe] & 0x3f00) >> 8) * 0xb8;
    pcVar5 = (char *)xcText_xGet(0x4f,sVar9);
    sprintf(param_2,pcVar5,puVar4,puVar11);
    return;
  case 0xc:
    puVar12 = &DAT_00536b34 + *(short *)(param_1 + 8) * 0x7e;
    puVar3 = &DAT_0053c410 + ((int)*(short *)(param_1 + 6) + *(short *)(param_1 + 8) * 0x10) * 0xfc;
    iVar8 = (int)*(short *)(param_1 + 10);
    puVar11 = &DAT_00556bb4 +
              (uint)(((&DAT_0054fe62)[*(short *)(param_1 + 2) * 0xe] & 0x3f00) >> 8) * 0xb8;
    pcVar5 = (char *)xcText_xGet(0x50,sVar9);
    sprintf(param_2,pcVar5,puVar11,iVar8,puVar3,puVar12);
    iVar8 = (int)*(short *)(param_1 + 0xc);
    pcVar5 = (char *)xcText_xGet(0x51,0);
    sprintf(local_50,pcVar5,iVar8);
    uVar6 = 0xffffffff;
    pcVar5 = local_50;
    do {
      pcVar10 = pcVar5;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar10 = pcVar5 + 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar10;
    } while (cVar1 != '\0');
    uVar6 = ~uVar6;
    iVar8 = -1;
    do {
      pcVar5 = param_2;
      if (iVar8 == 0) break;
      iVar8 = iVar8 + -1;
      pcVar5 = param_2 + 1;
      cVar1 = *param_2;
      param_2 = pcVar5;
    } while (cVar1 != '\0');
    pcVar10 = pcVar10 + -uVar6;
    pcVar5 = pcVar5 + -1;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar5 = *(undefined4 *)pcVar10;
      pcVar10 = pcVar10 + 4;
      pcVar5 = pcVar5 + 4;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar5 = *pcVar10;
      pcVar10 = pcVar10 + 1;
      pcVar5 = pcVar5 + 1;
    }
  default:
    return;
  }
  do {
    pcVar10 = pcVar5;
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    pcVar10 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar10;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6;
  iVar8 = -1;
  do {
    pcVar5 = param_2;
    if (iVar8 == 0) break;
    iVar8 = iVar8 + -1;
    pcVar5 = param_2 + 1;
    cVar1 = *param_2;
    param_2 = pcVar5;
  } while (cVar1 != '\0');
  pcVar10 = pcVar10 + -uVar6;
  pcVar5 = pcVar5 + -1;
  for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(undefined4 *)pcVar5 = *(undefined4 *)pcVar10;
    pcVar10 = pcVar10 + 4;
    pcVar5 = pcVar5 + 4;
  }
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *pcVar5 = *pcVar10;
    pcVar10 = pcVar10 + 1;
    pcVar5 = pcVar5 + 1;
  }
  return;
}

/* 00461a60 | checkQuests | decompiled */
/* WARNING: Type propagation algorithm not settling */

undefined1
checkQuests(short param_1,short param_2,short param_3,short param_4,short param_5,char param_6)

{
  byte bVar1;
  bool bVar2;
  short sVar3;
  int iVar4;
  ushort uVar5;
  uint uVar6;
  undefined1 local_5;
  
  bVar2 = true;
  local_5 = 0;
  uVar5 = ((&DAT_0054fe5e)[param_2 * 0xe] & 0x1e0) >> 5;
  if ((param_2 == 0) && (param_1 == 0)) {
    if ((&DAT_0055edc4)[(short)DAT_00537ce8 * 0x10] == '\0') {
      return 0;
    }
    param_2 = *(short *)(&DAT_0055edc6 + (short)DAT_00537ce8 * 0x10);
    uVar5 = DAT_00537ce8;
  }
  uVar6 = (uint)(short)uVar5;
  iVar4 = uVar6 * 0x10;
  if ((&DAT_0055edc4)[iVar4] == '\0') {
    return 0;
  }
  if (((0 < param_1) && (sVar3 = xCommPlayerNumber(), 1 < sVar3)) &&
     (bVar1 = (&DAT_00536b33)[uVar6 * 0x1f8], uVar5 = xCommMyNumber(), bVar1 != uVar5)) {
    bVar2 = false;
  }
  if ((&DAT_0055ee44)[uVar6] == '\x01') {
    return 0;
  }
  if (((((&DAT_0054fe62)[*(short *)(&DAT_0055edc6 + iVar4) * 0xe] & 0x4000) == 0) ||
      (((&DAT_0054fe5e)[*(short *)(&DAT_0055edc6 + iVar4) * 0xe] & 0x1e0) >> 5 != uVar6)) ||
     (((byte)(&DAT_0054fe5e)[*(short *)(&DAT_0055edc6 + iVar4) * 0xe] & 0x1f) != 0x10)) {
    if (bVar2) {
      (&DAT_0055ee44)[uVar6] = 2;
    }
    return 1;
  }
  if (param_2 != *(short *)(&DAT_0055edc6 + iVar4)) {
    if (param_1 != 0) {
      return 0;
    }
LAB_00461b9d:
    sVar3 = *(short *)(&DAT_0055edc8 + iVar4);
    if ((((((sVar3 == 4) && ((&DAT_00558909)[*(short *)(&DAT_0055edca + iVar4) * 0xb8] != '\0')) ||
          ((sVar3 == 7 && ((byte)(&DAT_00537ed1)[*(short *)(&DAT_0055edca + iVar4) * 0xde] == uVar6)
           ))) || (((sVar3 == 8 &&
                    (((byte)(&DAT_00537ed1)[*(short *)(&DAT_0055edca + iVar4) * 0xde] == uVar6 ||
                     ((&DAT_00537ed0)[*(short *)(&DAT_0055edca + iVar4) * 0xde] == '\0')))) ||
                   (((sVar3 == 7 &&
                     ((&DAT_00537ed0)[*(short *)(&DAT_0055edca + iVar4) * 0xde] == '\0')) ||
                    ((sVar3 == 10 &&
                     ((&DAT_0055ad4b)[*(short *)(&DAT_0055edca + iVar4) * 0x96] != '\0')))))))) ||
        (((sVar3 == 9 && (((&DAT_0055cc24)[*(short *)(&DAT_0055edca + iVar4) * 0xd8] & 3) == 0)) ||
         ((((sVar3 == 5 && ((&DAT_00536b31)[*(short *)(&DAT_0055edcc + iVar4) * 0x1f8] == '\0')) ||
           ((sVar3 == 0xc && ((&DAT_00536b31)[*(short *)(&DAT_0055edcc + iVar4) * 0x1f8] == '\0'))))
          || ((sVar3 == 0xb &&
              ((((*(byte *)((int)&DAT_0054fe62 + *(short *)(&DAT_0055edca + iVar4) * 0x1c + 1) &
                 0x40) == 0 ||
                (((byte)(&DAT_0054fe5e)[*(short *)(&DAT_0055edca + iVar4) * 0xe] & 0x1f) != 0x10))
               || ((uint)(((&DAT_0054fe5e)[*(short *)(&DAT_0055edca + iVar4) * 0xe] & 0x1e0) >> 5)
                   != (int)*(short *)(&DAT_0055edcc + iVar4))))))))))) && (bVar2)) {
      local_5 = 1;
      (&DAT_0055ee44)[uVar6] = 2;
    }
    if (*(short *)(&DAT_0055edc8 + iVar4) == 1) {
      if ((((short)(&DAT_00537e2c)[*(short *)(&DAT_0055edca + iVar4) * 0x6f] <=
            *(short *)(&DAT_0054fe52 + *(short *)(&DAT_0055edc6 + iVar4) * 0x1c)) &&
          ((int)*(short *)(&DAT_0054fe52 + *(short *)(&DAT_0055edc6 + iVar4) * 0x1c) <=
           (short)(&DAT_00537e2c)[*(short *)(&DAT_0055edca + iVar4) * 0x6f] + 1)) &&
         (((short)(&DAT_00537e2e)[*(short *)(&DAT_0055edca + iVar4) * 0x6f] <=
           *(short *)(&DAT_0054fe54 + *(short *)(&DAT_0055edc6 + iVar4) * 0x1c) &&
          (((int)*(short *)(&DAT_0054fe54 + *(short *)(&DAT_0055edc6 + iVar4) * 0x1c) <=
            (short)(&DAT_00537e2e)[*(short *)(&DAT_0055edca + iVar4) * 0x6f] + 1 && (bVar2)))))) {
        local_5 = 1;
        (&DAT_0055ee44)[uVar6] = 1;
      }
    }
    if (((&DAT_00536c12)[uVar6 * 0xfc] != -1) && (bVar2)) {
      checkQuestMessage();
    }
    return local_5;
  }
  if (param_1 == 0) goto LAB_00461b9d;
  switch(param_1) {
  case 1:
    if (((*(short *)(&DAT_0055edc8 + iVar4) != 9) ||
        (((&DAT_0055cc24)[*(short *)(&DAT_0055edca + iVar4) * 0xd8] & 3) != 1)) ||
       ((int)(short)(&DAT_0055cc22)[*(short *)(&DAT_0055edca + iVar4) * 0x6c] !=
        (uint)(((&DAT_0054fe62)[*(short *)(&DAT_0055edc6 + iVar4) * 0xe] & 0x3f00) >> 8)))
    goto switchD_00461e09_default;
    goto joined_r0x00461f45;
  case 2:
  case 9:
    sVar3 = *(short *)(&DAT_0055edc8 + iVar4);
    if (((sVar3 == 0xc) &&
        ((int)*(short *)(&DAT_0055edca + iVar4) == ((ushort)(&DAT_0054fe5e)[param_5 * 0xe] & 0x1f)))
       && ((uint)(((&DAT_0054fe5e)[param_5 * 0xe] & 0x1e0) >> 5) ==
           (int)*(short *)(&DAT_0055edcc + iVar4))) {
      sVar3 = *(short *)(&DAT_0055edd0 + iVar4);
      *(short *)(&DAT_0055edd0 + iVar4) = sVar3 + 1;
      if ((short)(sVar3 + 1) < *(short *)(&DAT_0055edce + iVar4)) goto switchD_00461e09_default;
    }
    else if ((sVar3 == 5) &&
            ((uint)(((&DAT_0054fe5e)[param_5 * 0xe] & 0x1e0) >> 5) ==
             (int)*(short *)(&DAT_0055edcc + iVar4))) {
      sVar3 = (2 - (ushort)(param_1 == 9)) + *(short *)(&DAT_0055edd0 + iVar4);
      *(short *)(&DAT_0055edd0 + iVar4) = sVar3;
      if ((int)sVar3 < *(short *)(&DAT_0055edce + iVar4) * 2) goto switchD_00461e09_default;
    }
    else if ((sVar3 != 0xb) || (*(short *)(&DAT_0055edca + iVar4) != param_5))
    goto switchD_00461e09_default;
joined_r0x00461f45:
    if (!bVar2) goto switchD_00461e09_default;
    goto LAB_0046215c;
  case 3:
    if ((*(short *)(&DAT_0055edc8 + iVar4) != 7) || (*(short *)(&DAT_0055edca + iVar4) != param_5))
    {
      if ((*(short *)(&DAT_0055edc8 + iVar4) == 8) &&
         ((*(short *)(&DAT_0055edca + iVar4) == param_5 && (bVar2)))) {
        local_5 = 1;
        (&DAT_0055ee44)[uVar6] = 2;
      }
      goto switchD_00461e09_default;
    }
    break;
  case 4:
    if ((*(short *)(&DAT_0055edc8 + iVar4) != 8) || (*(short *)(&DAT_0055edca + iVar4) != param_5))
    {
      if ((*(short *)(&DAT_0055edc8 + iVar4) == 7) &&
         ((*(short *)(&DAT_0055edca + iVar4) == param_5 && (bVar2)))) {
        local_5 = 1;
        (&DAT_0055ee44)[uVar6] = 2;
      }
      goto switchD_00461e09_default;
    }
    break;
  case 5:
    sVar3 = *(short *)(&DAT_0055edc8 + iVar4);
    if (sVar3 == 1) {
      if ((((param_3 < (short)(&DAT_00537e2c)[*(short *)(&DAT_0055edca + iVar4) * 0x6f]) ||
           ((short)(&DAT_00537e2c)[*(short *)(&DAT_0055edca + iVar4) * 0x6f] + 1 < (int)param_3)) ||
          (param_4 < (short)(&DAT_00537e2e)[*(short *)(&DAT_0055edca + iVar4) * 0x6f])) ||
         ((short)(&DAT_00537e2e)[*(short *)(&DAT_0055edca + iVar4) * 0x6f] + 1 < (int)param_4))
      goto switchD_00461e09_default;
    }
    else if (sVar3 == 2) {
      if (((int)param_3 < (short)(&DAT_00537e2c)[*(short *)(&DAT_0055edca + iVar4) * 0x6f] + -1) ||
         ((short)(&DAT_00537e2c)[*(short *)(&DAT_0055edca + iVar4) * 0x6f] + 2 < (int)param_3))
      goto switchD_00461e09_default;
      if (((int)param_4 < (short)(&DAT_00537e2e)[*(short *)(&DAT_0055edca + iVar4) * 0x6f] + -1) ||
         ((short)(&DAT_00537e2e)[*(short *)(&DAT_0055edca + iVar4) * 0x6f] + 2 < (int)param_4))
      goto switchD_00461e09_default;
    }
    else if (((sVar3 != 6) || ((&DAT_0055acb6)[*(short *)(&DAT_0055edca + iVar4) * 0x4b] != param_3)
             ) || ((&DAT_0055acb8)[*(short *)(&DAT_0055edca + iVar4) * 0x4b] != param_4))
    goto switchD_00461e09_default;
    break;
  case 6:
    if (*(short *)(&DAT_0055edc8 + iVar4) != 10) goto switchD_00461e09_default;
    sVar3 = *(short *)(&DAT_0055edca + iVar4);
    goto joined_r0x00462136;
  case 7:
    if (*(short *)(&DAT_0055edc8 + iVar4) != 4) goto switchD_00461e09_default;
    sVar3 = *(short *)(&DAT_0055edca + iVar4);
joined_r0x00462136:
    if (sVar3 != param_5) goto switchD_00461e09_default;
    break;
  case 8:
    if ((*(short *)(&DAT_0055edc8 + iVar4) != 3) ||
       (sVar3 = *(short *)(&DAT_0055edd0 + iVar4),
       *(short *)(&DAT_0055edd0 + iVar4) = sVar3 + param_5,
       (short)(sVar3 + param_5) < *(short *)(&DAT_0055edce + iVar4))) goto switchD_00461e09_default;
    break;
  default:
    goto switchD_00461e09_default;
  }
  if (bVar2) {
LAB_0046215c:
    local_5 = 1;
    (&DAT_0055ee44)[uVar6] = 1;
  }
switchD_00461e09_default:
  if ((((&DAT_00536c12)[uVar6 * 0xfc] != -1) && (param_6 != '\0')) && (bVar2)) {
    checkQuestMessage();
  }
  return local_5;
}

/* 004621d0 | checkQuestMessage | decompiled */
undefined4 checkQuestMessage(void)

{
  char *pcVar1;
  char cVar2;
  short sVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  
  sVar3 = DAT_00537ce8;
  iVar6 = (int)DAT_00537ce8;
  pcVar1 = &DAT_0055ee44 + iVar6;
  cVar2 = *pcVar1;
  if (cVar2 == '\0') {
    return 0;
  }
  if (cVar2 == '\x03') {
    *pcVar1 = '\0';
    if ((&DAT_00536c12)[iVar6 * 0xfc] == -1) {
      uVar10 = 0;
      uVar9 = 0x32;
      uVar8 = 0;
      uVar7 = 0;
      uVar4 = xcText_xGet(0x54,1);
      uVar5 = xcText_xGet(0x54,0);
      openMessage(uVar5,uVar4,uVar7,uVar8,uVar9,uVar10);
    }
    return 1;
  }
  *pcVar1 = '\0';
  if (cVar2 == '\x02') {
    if (((&DAT_00536c12)[iVar6 * 0xfc] == -1) && (DAT_0056075e == '\0')) {
      uVar10 = 0;
      uVar9 = 0;
      uVar8 = 0;
      uVar7 = 0;
      uVar5 = 0;
      uVar4 = xcText_xGet(0x53,0);
      openMessage(uVar4,uVar5,uVar7,uVar8,uVar9,uVar10);
    }
    ccCancelQuest(sVar3,0);
    return 1;
  }
  if ((&DAT_00536c12)[iVar6 * 0xfc] != -1) {
    compDoneSucessfulQuest(sVar3);
    ccCancelQuest(sVar3,1);
    return 1;
  }
  openRwdqst();
  ccCancelQuest(sVar3,1);
  return 1;
}

/* 004622d0 | checkQuestBailOut | decompiled */
undefined4 checkQuestBailOut(short param_1)

{
  char cVar1;
  bool bVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  short sVar11;
  ushort uVar12;
  undefined4 unaff_ESI;
  undefined2 uVar13;
  int iVar14;
  char *pcVar15;
  undefined4 *puVar16;
  code *pcVar17;
  undefined4 local_50 [20];
  
  iVar10 = (int)param_1;
  if ((&DAT_0055ee44)[iVar10] != '\0') {
    return 0;
  }
  iVar14 = iVar10 * 0x10;
  if ((&DAT_0055edc4)[iVar14] == '\0') {
    return 0;
  }
  if ((&DAT_0055edc5)[iVar14] != '\0') {
    return 0;
  }
  bVar2 = false;
  uVar13 = (undefined2)((uint)unaff_ESI >> 0x10);
  switch(*(short *)(&DAT_0055edc8 + iVar14) + -7) {
  case 0:
  case 1:
    uVar13 = (undefined2)((uint)(*(short *)(&DAT_0055edca + iVar14) * 0x25) >> 0x10);
    uVar12 = (ushort)(byte)(&DAT_00537ed1)[*(short *)(&DAT_0055edca + iVar14) * 0xde];
    break;
  case 2:
    uVar12 = 0xffff;
    if (((&DAT_0055cc24)[*(short *)(&DAT_0055edca + iVar14) * 0xd8] & 3) == 1) {
      sVar11 = 1;
      if (1 < DAT_0054fe50) {
        do {
          if (((((&DAT_0054fe62)[sVar11 * 0xe] & 0x4000) != 0) &&
              (((byte)(&DAT_0054fe5e)[sVar11 * 0xe] & 0x1f) == 0x10)) &&
             ((uint)(((&DAT_0054fe62)[sVar11 * 0xe] & 0x3f00) >> 8) ==
              (int)(short)(&DAT_0055cc22)[*(short *)(&DAT_0055edca + iVar14) * 0x6c])) {
            uVar8 = CONCAT22(sVar11 >> 0xf,(&DAT_0054fe5e)[sVar11 * 0xe]) & 0xffff01e0;
            uVar13 = (undefined2)(uVar8 >> 0x10);
            uVar12 = (ushort)uVar8 >> 5;
            break;
          }
          sVar11 = sVar11 + 1;
        } while (sVar11 < DAT_0054fe50);
      }
    }
    break;
  default:
    uVar12 = 0xffff;
    break;
  case 4:
    uVar12 = *(ushort *)(&DAT_0055edcc + iVar14);
  }
  if ((short)uVar12 < 0) {
    return 0;
  }
  if ((&DAT_0055ee4c)[iVar10 * 0x38 + (int)(short)uVar12] == '\x01') {
    uVar4 = CONCAT22(uVar13,3);
    bVar2 = true;
  }
  else if ((&DAT_0055ee4c)[iVar10 * 0x38 + (int)(short)uVar12] == '\0') {
    uVar4 = CONCAT22(uVar13,4);
    bVar2 = true;
  }
  else {
    uVar4 = CONCAT22(uVar13,(undefined2)local_50[0]);
  }
  if (!bVar2) {
    return 0;
  }
  if ((&DAT_00536c12)[iVar10 * 0xfc] != -1) {
    ccCancelQuest(CONCAT22((short)((uint)(iVar10 * 0x3f) >> 0x10),DAT_00537ce8),0);
    return 0;
  }
  pcVar3 = (char *)xcText_xGet(0x69,uVar4);
  uVar8 = 0xffffffff;
  do {
    pcVar15 = pcVar3;
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    pcVar15 = pcVar3 + 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar15;
  } while (cVar1 != '\0');
  uVar8 = ~uVar8;
  pcVar3 = pcVar15 + -uVar8;
  pcVar15 = (char *)local_50;
  for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
    *(undefined4 *)pcVar15 = *(undefined4 *)pcVar3;
    pcVar3 = pcVar3 + 4;
    pcVar15 = pcVar15 + 4;
  }
  for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
    *pcVar15 = *pcVar3;
    pcVar3 = pcVar3 + 1;
    pcVar15 = pcVar15 + 1;
  }
  pcVar17 = doQuestBailOut;
  uVar4 = xcText_xGet(0x69,5);
  puVar16 = local_50;
  uVar5 = xcText_xGet(0x69,2);
  uVar6 = xcText_xGet(0x69,1);
  uVar7 = xcText_xGet(0x69,0);
  openYesno(uVar7,uVar6,uVar5,puVar16,uVar4,pcVar17);
  return 1;
}

/* 00462520 | doQuestBailOut | decompiled */
void doQuestBailOut(char param_1)

{
  if (param_1 != '\0') {
    ccCancelQuest(DAT_00537ce8,0);
    continuePlayerSetup(0x26);
    return;
  }
  ccBailOutQuest(DAT_00537ce8);
  continuePlayerSetup(0x26);
  return;
}

/* 00462560 | msgBailOutQuest | decompiled */
void msgBailOutQuest(short param_1)

{
  (&DAT_0055edc5)[param_1 * 0x10] = 1;
  return;
}

/* 00462570 | getPossibleReward | decompiled */
undefined4
getPossibleReward(short param_1,undefined2 param_2,undefined4 *param_3,int param_4,short param_5)

{
  short sVar1;
  short sVar2;
  short sVar3;
  bool bVar4;
  byte bVar5;
  short sVar6;
  char cVar7;
  ushort uVar8;
  undefined2 uVar9;
  short sVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  short sVar15;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint uVar16;
  uint extraout_ECX_01;
  uint extraout_ECX_02;
  uint extraout_ECX_03;
  uint extraout_ECX_04;
  byte bVar17;
  bool bVar18;
  short asStackY_10200 [32734];
  undefined4 uVar19;
  undefined4 uVar20;
  short local_224;
  short local_21a;
  undefined2 local_216;
  undefined2 uStack_214;
  short sStack_212;
  undefined2 uStack_210;
  uint local_208;
  short asStack_200 [256];
  
  sVar6 = DAT_00537ce8;
  local_21a = 0;
  bVar4 = false;
  bVar5 = 0;
  iVar11 = (int)DAT_00537ce8;
  local_216 = 1;
  iVar12 = iVar11 * 0x1f8;
  bVar18 = (&DAT_00536c12)[iVar11 * 0xfc] != -1;
  uStack_210 = 2;
  sVar2 = *(short *)(&DAT_0054fe54 + param_1 * 0x1c);
  sVar3 = *(short *)(&DAT_0054fe52 + param_1 * 0x1c);
  uStack_214 = 1;
  sStack_212 = 0;
  bVar17 = (byte)DAT_00537ce8;
  switch(param_2) {
  case 0:
    do {
      sVar1 = local_21a + 1;
      if (99 < local_21a) break;
      uVar9 = xDice(1,6,0xffffffff);
      switch(uVar9) {
      case 0:
        if ((bVar18) && (sVar10 = xDice(1,4,0xffffffff), sVar10 != 0)) break;
        sVar10 = 0;
        if (0 < param_5) {
          do {
            if (*(short *)(param_4 + sVar10 * 2) == 1) break;
            sVar10 = sVar10 + 1;
          } while (sVar10 < param_5);
        }
        if (sVar10 < param_5) break;
        uStack_214 = 1;
        switch(DAT_0056950c) {
        case 0:
          uVar20 = 100;
          uVar19 = 100;
          break;
        case 1:
          uVar20 = 200;
          uVar19 = 200;
          break;
        case 2:
          uVar20 = 300;
          uVar19 = 300;
          break;
        case 3:
          uVar20 = 400;
          uVar19 = 400;
          break;
        case 4:
          uVar20 = 600;
          uVar19 = 600;
          break;
        default:
          goto switchD_004631a6_default;
        }
        local_216 = xDice(1,uVar19,uVar20);
        goto switchD_004631a6_default;
      case 1:
        uVar16 = extraout_ECX_01;
        if ((bVar18) && (sVar10 = xDice(1,4,0xffffffff), uVar16 = extraout_ECX_02, sVar10 != 0))
        break;
        sVar10 = 0;
        if (0 < param_5) {
          do {
            uVar16 = (uint)sVar10;
            if (*(short *)(param_4 + uVar16 * 2) == 6) break;
            sVar10 = sVar10 + 1;
          } while (sVar10 < param_5);
        }
        if (sVar10 < param_5) break;
        switch(DAT_0056950c) {
        case 0:
          bVar5 = 0;
          break;
        case 1:
          bVar5 = 0;
          break;
        case 2:
          bVar5 = 1;
          break;
        case 3:
        case 4:
          bVar5 = 2;
        }
        uVar16 = uVar16 & 0xffff0000;
        sVar10 = 0;
        if (0 < DAT_0055cb72) {
          do {
            if ((((&DAT_0055cc24)[sVar10 * 0xd8] & 3) == 0) &&
               ((byte)(&DAT_0055cc26)[sVar10 * 0xd8] <= bVar5)) {
              sVar15 = (short)uVar16;
              uVar16 = CONCAT22((short)(uVar16 >> 0x10),sVar15 + 1);
              asStack_200[sVar15] = sVar10;
            }
            sVar10 = sVar10 + 1;
          } while (sVar10 < DAT_0055cb72);
        }
        if ((short)uVar16 < 1) break;
        uStack_214 = 6;
        sVar10 = xDice(1,uVar16,0xffffffff);
        sStack_212 = asStack_200[sVar10];
        goto LAB_004635d4;
      case 2:
        sVar10 = xDice(1,100,0);
        if (0x4a < sVar10) {
          sVar10 = 0;
          if (0 < param_5) {
            do {
              if (*(short *)(param_4 + sVar10 * 2) == 2) break;
              sVar10 = sVar10 + 1;
            } while (sVar10 < param_5);
          }
          if ((param_5 <= sVar10) && (0 < (short)(&DAT_0053c3dc)[iVar11])) {
            uStack_214 = 2;
            sStack_212 = 8;
            local_216 = *(undefined2 *)(&DAT_004fc700 + DAT_0056950c * 2);
            uStack_210 = calculateQuestArmyRewardCount(sVar6,8,CONCAT22(2,local_216));
            cVar7 = checkRoom(sVar6,(uint)CONCAT12(bVar18,sVar3),CONCAT22(sVar3,sVar2),
                              CONCAT22(param_2,uStack_210));
joined_r0x0046342b:
            if (cVar7 != '\0') goto LAB_004635d4;
          }
        }
        break;
      case 3:
        sVar10 = xDice(1,100,0);
        if (0x4a < sVar10) {
          sVar10 = 0;
          if (0 < param_5) {
            do {
              if (*(short *)(param_4 + sVar10 * 2) == 3) break;
              sVar10 = sVar10 + 1;
            } while (sVar10 < param_5);
          }
          if ((param_5 <= sVar10) && (0 < (short)(&DAT_0053c3ca)[iVar11])) {
            uStack_214 = 3;
            sStack_212 = 0xc;
            local_216 = *(undefined2 *)(&DAT_004fc700 + DAT_0056950c * 2);
            uStack_210 = calculateQuestArmyRewardCount(sVar6,0xc,CONCAT22(3,local_216));
            cVar7 = checkRoom(sVar6,(uint)CONCAT12(bVar18,sVar3),CONCAT22(sVar3,sVar2),
                              CONCAT22(param_2,uStack_210));
            goto joined_r0x0046342b;
          }
        }
        break;
      case 4:
        if ((!bVar18) || (sVar10 = xDice(1,8,0xffffffff), sVar10 == 0)) {
          sVar10 = 0;
          if (0 < param_5) {
            do {
              if (*(short *)(param_4 + sVar10 * 2) == 4) break;
              sVar10 = sVar10 + 1;
            } while (sVar10 < param_5);
          }
          if ((param_5 <= sVar10) && ((DAT_0053c393 & 0x10) != 0)) {
            local_224 = 0;
            sVar10 = 0;
            if (0 < DAT_00558872) {
              do {
                iVar14 = sVar10 * 0xb8;
                if ((((&DAT_00558909)[iVar14] == '\0') &&
                    (local_208 = (uint)(byte)(&DAT_0055890f)[iVar14],
                    (local_208 & 1 << (bVar17 & 0x1f)) == 0)) &&
                   (((&DAT_0055890a)[iVar14] != '\x02' || (*(short *)(&DAT_00536c0c + iVar12) != 0))
                   )) {
                  iVar14 = (int)local_224;
                  local_224 = local_224 + 1;
                  asStack_200[iVar14] = sVar10;
                }
                sVar10 = sVar10 + 1;
              } while (sVar10 < DAT_00558872);
            }
            if (0 < local_224) {
              uStack_214 = 4;
              sVar10 = xDice(1,CONCAT22(sVar2,local_224),0xffffffff);
              sStack_212 = asStack_200[sVar10];
              goto LAB_004635d4;
            }
          }
        }
        break;
      case 5:
        if (((bVar18) && (sVar10 = xDice(1,8,0xffffffff), sVar10 != 0)) || (DAT_00561ecc != '\0'))
        break;
        sVar10 = 0;
        if (0 < param_5) {
          do {
            if (*(short *)(param_4 + sVar10 * 2) == 7) break;
            sVar10 = sVar10 + 1;
          } while (sVar10 < param_5);
        }
        if (sVar10 < param_5) break;
        switch(DAT_0056950c) {
        case 0:
          local_216 = 2;
          goto switchD_0046358e_default;
        case 1:
          uVar20 = 2;
          uVar19 = 2;
          break;
        case 2:
          uVar20 = 3;
          uVar19 = 3;
          break;
        case 3:
          uVar20 = 4;
          uVar19 = 4;
          break;
        case 4:
          uVar20 = 5;
          uVar19 = 6;
          break;
        default:
          goto switchD_0046358e_default;
        }
        local_216 = xDice(1,uVar19,uVar20);
switchD_0046358e_default:
        uStack_214 = 7;
switchD_004631a6_default:
        uStack_210 = local_216;
LAB_004635d4:
        bVar4 = true;
      }
      local_21a = sVar1;
    } while (!bVar4);
    if (99 < sVar1) {
      return 0;
    }
    break;
  case 1:
    do {
      sVar1 = local_21a + 1;
      if (99 < local_21a) break;
      uVar9 = xDice(1,7,0xffffffff);
      switch(uVar9) {
      case 0:
        if ((bVar18) && (sVar10 = xDice(1,4,0xffffffff), sVar10 != 0)) break;
        sVar10 = 0;
        if (0 < param_5) {
          do {
            if (*(short *)(param_4 + sVar10 * 2) == 1) break;
            sVar10 = sVar10 + 1;
          } while (sVar10 < param_5);
        }
        if (sVar10 < param_5) break;
        switch(DAT_0056950c) {
        case 0:
          uVar20 = 300;
          uVar19 = 300;
          break;
        case 1:
          uVar20 = 500;
          uVar19 = 500;
          break;
        case 2:
          uVar20 = 700;
          uVar19 = 700;
          break;
        case 3:
          uVar20 = 900;
          uVar19 = 900;
          break;
        case 4:
          uVar20 = 0x44c;
          uVar19 = 0x44c;
          break;
        default:
          goto switchD_00463691_default;
        }
        local_216 = xDice(1,uVar19,uVar20);
switchD_00463691_default:
        uStack_214 = 1;
        uStack_210 = local_216;
        goto LAB_00463bab;
      case 1:
        uVar16 = extraout_ECX_03;
        if ((!bVar18) || (sVar10 = xDice(1,4,0xffffffff), uVar16 = extraout_ECX_04, sVar10 == 0)) {
          sVar10 = 0;
          if (0 < param_5) {
            do {
              uVar16 = (uint)sVar10;
              if (*(short *)(param_4 + uVar16 * 2) == 6) break;
              sVar10 = sVar10 + 1;
            } while (sVar10 < param_5);
          }
          if (param_5 <= sVar10) {
            switch(DAT_0056950c) {
            case 0:
              bVar5 = 1;
              break;
            case 1:
              bVar5 = 2;
              break;
            case 2:
              bVar5 = 2;
              break;
            case 3:
              bVar5 = 3;
              break;
            case 4:
              bVar5 = 4;
            }
            uVar16 = uVar16 & 0xffff0000;
            sVar10 = 0;
            if (0 < DAT_0055cb72) {
              do {
                if ((((&DAT_0055cc24)[sVar10 * 0xd8] & 3) == 0) &&
                   ((byte)(&DAT_0055cc26)[sVar10 * 0xd8] <= bVar5)) {
                  sVar15 = (short)uVar16;
                  uVar16 = CONCAT22((short)(uVar16 >> 0x10),sVar15 + 1);
                  asStack_200[sVar15] = sVar10;
                }
                sVar10 = sVar10 + 1;
              } while (sVar10 < DAT_0055cb72);
            }
            if (0 < (short)uVar16) {
              uStack_214 = 6;
              sVar10 = xDice(1,uVar16,0xffffffff);
              sStack_212 = asStack_200[sVar10];
              goto LAB_00463bab;
            }
          }
        }
        break;
      case 2:
        sVar10 = 0;
        if (0 < param_5) {
          do {
            if (*(short *)(param_4 + sVar10 * 2) == 2) break;
            sVar10 = sVar10 + 1;
          } while (sVar10 < param_5);
        }
        if ((sVar10 < param_5) || ((short)(&DAT_0053c3dc)[iVar11] < 1)) break;
        local_216 = *(undefined2 *)(&DAT_004fc710 + DAT_0056950c * 2);
        sVar10 = xDice(1,3,0);
        sStack_212 = (&DAT_0053c3dc)[iVar11];
        if (sVar10 <= sStack_212) {
          sStack_212 = sVar10;
        }
        sStack_212 = sStack_212 + 7;
        uVar19 = CONCAT22(uStack_214,local_216);
        uStack_214 = 2;
        uStack_210 = calculateQuestArmyRewardCount(sVar6,CONCAT22(uStack_210,sStack_212),uVar19);
        cVar7 = checkRoom(sVar6,(uint)CONCAT12(bVar18,sVar3),CONCAT22(sVar3,sVar2),
                          CONCAT22(param_2,uStack_210));
        if (cVar7 == '\0') break;
        goto LAB_00463bab;
      case 3:
        sVar10 = 0;
        if (0 < param_5) {
          do {
            if (*(short *)(param_4 + sVar10 * 2) == 3) break;
            sVar10 = sVar10 + 1;
          } while (sVar10 < param_5);
        }
        if ((param_5 <= sVar10) && (0 < (short)(&DAT_0053c3ca)[iVar11])) {
          local_216 = *(undefined2 *)(&DAT_004fc710 + DAT_0056950c * 2);
          sVar10 = xDice(1,5,1);
          sStack_212 = (&DAT_0053c3ca)[iVar11];
          if (sVar10 / 2 <= sStack_212) {
            sStack_212 = sVar10 / 2;
          }
          sStack_212 = sStack_212 + 0xb;
          uVar19 = CONCAT22(uStack_214,local_216);
          uStack_214 = 3;
          uStack_210 = calculateQuestArmyRewardCount(sVar6,CONCAT22(uStack_210,sStack_212),uVar19);
          cVar7 = checkRoom(sVar6,(uint)CONCAT12(bVar18,sVar3),CONCAT22(sVar3,sVar2),
                            CONCAT22(param_2,uStack_210));
          if (cVar7 != '\0') goto LAB_00463bab;
        }
        break;
      case 4:
        if (!bVar18) {
          sVar10 = 0;
          if (0 < param_5) {
            do {
              if (*(short *)(param_4 + sVar10 * 2) == 4) break;
              sVar10 = sVar10 + 1;
            } while (sVar10 < param_5);
          }
          if ((param_5 <= sVar10) && ((DAT_0053c393 & 0x10) != 0)) {
            local_224 = 0;
            sVar10 = 0;
            if (0 < DAT_00558872) {
              do {
                iVar13 = (int)sVar10;
                iVar14 = iVar13 * 0xb8;
                if ((((&DAT_00558909)[iVar14] == '\0') &&
                    ((1 << (bVar17 & 0x1f) & (uint)(byte)(&DAT_0055890f)[iVar14]) == 0)) &&
                   (((&DAT_0055890a)[iVar14] != '\x02' || (*(short *)(&DAT_00536c0c + iVar12) != 0))
                   )) {
                  uVar16 = (int)(short)(&DAT_00558876)[iVar13 * 0x5c] - (int)sVar2 >> 0x1f;
                  iVar14 = ((int)(short)(&DAT_00558876)[iVar13 * 0x5c] - (int)sVar2 ^ uVar16) -
                           uVar16;
                  uVar16 = (int)(short)(&DAT_00558874)[iVar13 * 0x5c] - (int)sVar3 >> 0x1f;
                  iVar13 = ((int)(short)(&DAT_00558874)[iVar13 * 0x5c] - (int)sVar3 ^ uVar16) -
                           uVar16;
                  if (iVar14 <= iVar13) {
                    iVar14 = iVar13;
                  }
                  if ((int)(short)iVar14 <= DAT_0056950a * 3 + 0xe) {
                    asStack_200[local_224] = sVar10;
                    local_224 = local_224 + 1;
                  }
                }
                sVar10 = sVar10 + 1;
              } while (sVar10 < DAT_00558872);
            }
            if (0 < local_224) {
              uStack_214 = 4;
              sVar10 = xDice(1,CONCAT22(sVar2,local_224),0xffffffff);
              sStack_212 = asStack_200[sVar10];
              goto LAB_00463bab;
            }
          }
        }
        break;
      case 5:
        if (((bVar18) && (sVar10 = xDice(1,8,0xffffffff), sVar10 != 0)) || (DAT_00561ecc != '\0'))
        break;
        sVar10 = 0;
        if (0 < param_5) {
          do {
            if (*(short *)(param_4 + sVar10 * 2) == 5) break;
            sVar10 = sVar10 + 1;
          } while (sVar10 < param_5);
        }
        if (sVar10 < param_5) break;
        switch(DAT_0056950c) {
        case 0:
          local_216 = 1;
          break;
        case 1:
          local_216 = 1;
          break;
        case 2:
          local_216 = 1;
          break;
        case 3:
          uVar19 = 2;
          goto LAB_00463b2b;
        case 4:
          uVar19 = 3;
LAB_00463b2b:
          local_216 = xDice(1,uVar19,0);
        }
        uStack_214 = 5;
        uStack_210 = local_216;
LAB_00463bab:
        bVar4 = true;
        break;
      case 6:
        if ((((!bVar18) || (sVar10 = xDice(1,4,0xffffffff), sVar10 == 0)) &&
            ((DAT_0053c393 & 0x80) != 0)) && (*(short *)(&DAT_00536c0c + iVar12) != 0)) {
          sVar10 = 0;
          if (0 < param_5) {
            do {
              if (*(short *)(param_4 + sVar10 * 2) == 8) break;
              sVar10 = sVar10 + 1;
            } while (sVar10 < param_5);
          }
          if (param_5 <= sVar10) {
            uStack_214 = 8;
            uStack_210 = 1;
            goto LAB_00463bab;
          }
        }
      }
      local_21a = sVar1;
    } while (!bVar4);
    if (99 < sVar1) {
      return 0;
    }
    break;
  case 2:
    do {
      sVar1 = local_21a + 1;
      if (99 < local_21a) break;
      uVar9 = xDice(1,6,0xffffffff);
      switch(uVar9) {
      case 0:
        if ((bVar18) && (sVar10 = xDice(1,8,0xffffffff), sVar10 != 0)) break;
        sVar10 = 0;
        if (0 < param_5) {
          do {
            if (*(short *)(param_4 + sVar10 * 2) == 1) break;
            sVar10 = sVar10 + 1;
          } while (sVar10 < param_5);
        }
        if (sVar10 < param_5) break;
        switch(DAT_0056950c) {
        case 0:
          uVar20 = 600;
          uVar19 = 600;
          break;
        case 1:
          uVar20 = 900;
          uVar19 = 900;
          break;
        case 2:
          uVar20 = 0x4b0;
          uVar19 = 0x4b0;
          break;
        case 3:
          uVar20 = 0x640;
          uVar19 = 0x640;
          break;
        case 4:
          uVar20 = 2000;
          uVar19 = 2000;
          break;
        default:
          goto switchD_00462cc5_default;
        }
        local_216 = xDice(1,uVar19,uVar20);
switchD_00462cc5_default:
        uStack_214 = 1;
        goto LAB_004630d4;
      case 1:
        uVar16 = extraout_ECX;
        if ((!bVar18) || (sVar10 = xDice(1,4,0xffffffff), uVar16 = extraout_ECX_00, sVar10 == 0)) {
          sVar10 = 0;
          if (0 < param_5) {
            do {
              uVar16 = (uint)sVar10;
              if (*(short *)(param_4 + uVar16 * 2) == 6) break;
              sVar10 = sVar10 + 1;
            } while (sVar10 < param_5);
          }
          if (param_5 <= sVar10) {
            switch(DAT_0056950c) {
            case 0:
              bVar5 = 0;
              break;
            case 1:
              bVar5 = 1;
              break;
            case 2:
              bVar5 = 2;
              break;
            case 3:
              bVar5 = 3;
              break;
            case 4:
              bVar5 = 4;
            }
            uVar16 = uVar16 & 0xffff0000;
            sVar10 = 0;
            if (0 < DAT_0055cb72) {
              do {
                if ((((&DAT_0055cc24)[sVar10 * 0xd8] & 3) == 0) &&
                   (bVar5 <= (byte)(&DAT_0055cc26)[sVar10 * 0xd8])) {
                  sVar15 = (short)uVar16;
                  uVar16 = CONCAT22((short)(uVar16 >> 0x10),sVar15 + 1);
                  asStack_200[sVar15] = sVar10;
                }
                sVar10 = sVar10 + 1;
              } while (sVar10 < DAT_0055cb72);
            }
            if (0 < (short)uVar16) {
              uStack_214 = 6;
              sVar10 = xDice(1,uVar16,0xffffffff);
              sStack_212 = asStack_200[sVar10];
              goto LAB_004630de;
            }
          }
        }
        break;
      case 2:
        sVar10 = 0;
        if (0 < param_5) {
          do {
            if (*(short *)(param_4 + sVar10 * 2) == 2) break;
            sVar10 = sVar10 + 1;
          } while (sVar10 < param_5);
        }
        if ((sVar10 < param_5) || ((short)(&DAT_0053c3dc)[iVar11] < 1)) break;
        local_216 = *(undefined2 *)(&DAT_004fc720 + DAT_0056950c * 2);
        sVar10 = xDice(1,6,0);
        if (sVar10 == 6) {
          sVar10 = 4;
        }
        if (sVar10 == 5) {
          sVar10 = 3;
        }
        sStack_212 = (&DAT_0053c3dc)[iVar11];
        if (sVar10 <= sStack_212) {
          sStack_212 = sVar10;
        }
        sStack_212 = sStack_212 + 7;
        uVar19 = CONCAT22(uStack_214,local_216);
        uStack_214 = 2;
        uStack_210 = calculateQuestArmyRewardCount(sVar6,CONCAT22(uStack_210,sStack_212),uVar19);
        cVar7 = checkRoom(sVar6,(uint)CONCAT12(bVar18,sVar3),CONCAT22(sVar3,sVar2),
                          CONCAT22(param_2,uStack_210));
        if (cVar7 == '\0') break;
        goto LAB_004630de;
      case 3:
        sVar10 = 0;
        if (0 < param_5) {
          do {
            if (*(short *)(param_4 + sVar10 * 2) == 3) break;
            sVar10 = sVar10 + 1;
          } while (sVar10 < param_5);
        }
        if ((param_5 <= sVar10) && (0 < (short)(&DAT_0053c3ca)[iVar11])) {
          local_216 = *(undefined2 *)(&DAT_004fc720 + DAT_0056950c * 2);
          sVar10 = xDice(1,4,0);
          if (sVar10 == 4) {
            sVar10 = 3;
          }
          sStack_212 = (&DAT_0053c3ca)[iVar11];
          if (sVar10 <= sStack_212) {
            sStack_212 = sVar10;
          }
          sStack_212 = sStack_212 + 0xb;
          uVar19 = CONCAT22(uStack_214,local_216);
          uStack_214 = 3;
          uStack_210 = calculateQuestArmyRewardCount(sVar6,CONCAT22(uStack_210,sStack_212),uVar19);
          cVar7 = checkRoom(sVar6,(uint)CONCAT12(bVar18,sVar3),CONCAT22(sVar3,sVar2),
                            CONCAT22(param_2,uStack_210));
          if (cVar7 != '\0') goto LAB_004630de;
        }
        break;
      case 4:
        if (((bVar18) && (sVar10 = xDice(1,4,0xffffffff), sVar10 != 0)) || (DAT_00561ecc != '\0'))
        break;
        sVar10 = 0;
        if (0 < param_5) {
          do {
            if (*(short *)(param_4 + sVar10 * 2) == 5) break;
            sVar10 = sVar10 + 1;
          } while (sVar10 < param_5);
        }
        if (sVar10 < param_5) break;
        switch(DAT_0056950c) {
        case 0:
          uVar20 = 0;
          uVar19 = 2;
          break;
        case 1:
          uVar20 = 1;
          uVar19 = 2;
          break;
        case 2:
          uVar20 = 1;
          uVar19 = 3;
          break;
        case 3:
          uVar20 = 2;
          uVar19 = 3;
          break;
        case 4:
          uVar20 = 1;
          uVar19 = 4;
          break;
        default:
          goto switchD_00462ff3_default;
        }
        local_216 = xDice(1,uVar19,uVar20);
switchD_00462ff3_default:
        uStack_214 = 5;
        goto LAB_004630d4;
      case 5:
        if ((((bVar18) && (sVar10 = xDice(1,4,0xffffffff), sVar10 != 0)) ||
            ((DAT_0053c393 & 0x80) == 0)) || (*(short *)(&DAT_00536c0c + iVar12) == 0)) break;
        sVar10 = 0;
        if (0 < param_5) {
          do {
            if (*(short *)(param_4 + sVar10 * 2) == 8) break;
            sVar10 = sVar10 + 1;
          } while (sVar10 < param_5);
        }
        if (sVar10 < param_5) break;
        switch(DAT_0056950c) {
        case 0:
          local_216 = 1;
          break;
        case 1:
          uVar20 = 0;
          uVar19 = 2;
          goto LAB_004630be;
        case 2:
          local_216 = 2;
          break;
        case 3:
          uVar20 = 1;
          uVar19 = 2;
          goto LAB_004630be;
        case 4:
          uVar20 = 2;
          uVar19 = 3;
LAB_004630be:
          local_216 = xDice(1,uVar19,uVar20);
        }
        uStack_214 = 8;
LAB_004630d4:
        uStack_210 = local_216;
LAB_004630de:
        bVar4 = true;
      }
      local_21a = sVar1;
    } while (!bVar4);
    if (99 < sVar1) {
      return 0;
    }
    break;
  case 3:
    do {
      sVar1 = local_21a + 1;
      if (99 < local_21a) break;
      uVar8 = xDice(1,7,0xffffffff);
      if (uVar8 < 7) {
        switch(uVar8) {
        case 0:
          sVar10 = 0;
          if (0 < param_5) {
            do {
              if (*(short *)(param_4 + sVar10 * 2) == 1) break;
              sVar10 = sVar10 + 1;
            } while (sVar10 < param_5);
          }
          if (param_5 <= sVar10) {
            uStack_214 = 1;
            uStack_210 = xDice(1,100,100);
LAB_004627a8:
            bVar4 = true;
          }
          break;
        default:
          sVar10 = 0;
          if (0 < param_5) {
            do {
              if (*(short *)(param_4 + sVar10 * 2) == 2) break;
              sVar10 = sVar10 + 1;
            } while (sVar10 < param_5);
          }
          if ((param_5 <= sVar10) && (0 < (short)(&DAT_0053c3dc)[iVar11])) {
            uStack_214 = 2;
            sStack_212 = 8;
            uStack_210 = calculateQuestArmyRewardCount
                                   (sVar6,8,CONCAT22(DAT_0056950c >> 0xf,
                                                     *(undefined2 *)
                                                      (&DAT_004fc700 + DAT_0056950c * 2)));
            cVar7 = checkRoom(sVar6,(uint)CONCAT12(bVar18,sVar3),CONCAT22(sVar3,sVar2),
                              CONCAT22(param_2,uStack_210));
joined_r0x004627a6:
            if (cVar7 != '\0') goto LAB_004627a8;
          }
          break;
        case 4:
        case 5:
        case 6:
          sVar10 = 0;
          if (0 < param_5) {
            do {
              if (*(short *)(param_4 + sVar10 * 2) == 3) break;
              sVar10 = sVar10 + 1;
            } while (sVar10 < param_5);
          }
          if ((param_5 <= sVar10) && (0 < (short)(&DAT_0053c3ca)[iVar11])) {
            uStack_214 = 3;
            sStack_212 = 0xc;
            uStack_210 = calculateQuestArmyRewardCount
                                   (sVar6,0xc,
                                    CONCAT22(DAT_0056950c >> 0xf,
                                             *(undefined2 *)(&DAT_004fc700 + DAT_0056950c * 2)));
            cVar7 = checkRoom(sVar6,(uint)CONCAT12(bVar18,sVar3),CONCAT22(sVar3,sVar2),
                              CONCAT22(param_2,uStack_210));
            goto joined_r0x004627a6;
          }
        }
      }
      local_21a = sVar1;
    } while (!bVar4);
    if (99 < sVar1) {
      return 0;
    }
    break;
  case 4:
    do {
      sVar1 = local_21a + 1;
      if (99 < local_21a) break;
      uVar9 = xDice(1,8,0xffffffff);
      switch(uVar9) {
      case 0:
        sVar10 = 0;
        if (0 < param_5) {
          do {
            if (*(short *)(param_4 + sVar10 * 2) == 1) break;
            sVar10 = sVar10 + 1;
          } while (sVar10 < param_5);
        }
        if (param_5 <= sVar10) {
          uStack_214 = 1;
          uVar20 = 800;
          uVar19 = 800;
LAB_004629c8:
          uStack_210 = xDice(1,uVar19,uVar20);
LAB_004629d7:
          bVar4 = true;
        }
        break;
      case 1:
      case 2:
      case 3:
        sVar10 = 0;
        if (0 < param_5) {
          do {
            if (*(short *)(param_4 + sVar10 * 2) == 2) break;
            sVar10 = sVar10 + 1;
          } while (sVar10 < param_5);
        }
        if ((param_5 <= sVar10) && (0 < (short)(&DAT_0053c3dc)[iVar11])) {
          sVar10 = xDice(1,4,0);
          sStack_212 = (&DAT_0053c3dc)[iVar11];
          if (sVar10 <= sStack_212) {
            sStack_212 = sVar10;
          }
          uStack_214 = 2;
          sStack_212 = sStack_212 + 7;
          uStack_210 = calculateQuestArmyRewardCount
                                 (sVar6,CONCAT22(uStack_210,sStack_212),
                                  CONCAT22(DAT_0056950c >> 0xf,
                                           *(undefined2 *)(&DAT_004fc710 + DAT_0056950c * 2)));
          cVar7 = checkRoom(sVar6,(uint)CONCAT12(bVar18,sVar3),CONCAT22(sVar3,sVar2),
                            CONCAT22(param_2,uStack_210));
joined_r0x0046299b:
          if (cVar7 != '\0') goto LAB_004629d7;
        }
        break;
      case 4:
      case 5:
      case 6:
        sVar10 = 0;
        if (0 < param_5) {
          do {
            if (*(short *)(param_4 + sVar10 * 2) == 3) break;
            sVar10 = sVar10 + 1;
          } while (sVar10 < param_5);
        }
        if ((param_5 <= sVar10) && (0 < (short)(&DAT_0053c3ca)[iVar11])) {
          sVar10 = xDice(1,4,0);
          sStack_212 = (&DAT_0053c3ca)[iVar11];
          if (sVar10 <= sStack_212) {
            sStack_212 = sVar10;
          }
          uStack_214 = 3;
          sStack_212 = sStack_212 + 0xb;
          uStack_210 = calculateQuestArmyRewardCount
                                 (sVar6,CONCAT22(uStack_210,sStack_212),
                                  CONCAT22(DAT_0056950c >> 0xf,
                                           *(undefined2 *)(&DAT_004fc710 + DAT_0056950c * 2)));
          cVar7 = checkRoom(sVar6,(uint)CONCAT12(bVar18,sVar3),CONCAT22(sVar3,sVar2),
                            CONCAT22(param_2,uStack_210));
          goto joined_r0x0046299b;
        }
        break;
      case 7:
        sVar10 = 0;
        if (0 < param_5) {
          do {
            if (*(short *)(param_4 + sVar10 * 2) == 5) break;
            sVar10 = sVar10 + 1;
          } while (sVar10 < param_5);
        }
        if (param_5 <= sVar10) {
          uStack_214 = 5;
          uVar20 = 1;
          uVar19 = 2;
          goto LAB_004629c8;
        }
      }
      local_21a = sVar1;
    } while (!bVar4);
    if (99 < sVar1) {
      return 0;
    }
    break;
  case 5:
    do {
      sVar1 = local_21a + 1;
      if (99 < local_21a) break;
      uVar9 = xDice(1,8,0xffffffff);
      switch(uVar9) {
      case 0:
        sVar10 = 0;
        if (0 < param_5) {
          do {
            if (*(short *)(param_4 + sVar10 * 2) == 1) break;
            sVar10 = sVar10 + 1;
          } while (sVar10 < param_5);
        }
        if (param_5 <= sVar10) {
          uStack_214 = 1;
          uVar20 = 0x4b0;
          uVar19 = 0x4b0;
LAB_00462bf9:
          uStack_210 = xDice(1,uVar19,uVar20);
LAB_00462c08:
          bVar4 = true;
        }
        break;
      case 1:
      case 2:
      case 3:
        sVar10 = 0;
        if (0 < param_5) {
          do {
            if (*(short *)(param_4 + sVar10 * 2) == 2) break;
            sVar10 = sVar10 + 1;
          } while (sVar10 < param_5);
        }
        if ((param_5 <= sVar10) && (0 < (short)(&DAT_0053c3dc)[iVar11])) {
          sVar10 = xDice(1,5,0);
          sStack_212 = (&DAT_0053c3dc)[iVar11];
          if (sVar10 <= sStack_212) {
            sStack_212 = sVar10;
          }
          uStack_214 = 2;
          sStack_212 = sStack_212 + 7;
          uStack_210 = calculateQuestArmyRewardCount
                                 (sVar6,CONCAT22(uStack_210,sStack_212),
                                  CONCAT22(DAT_0056950c >> 0xf,
                                           *(undefined2 *)(&DAT_004fc720 + DAT_0056950c * 2)));
          cVar7 = checkRoom(sVar6,(uint)CONCAT12(bVar18,sVar3),CONCAT22(sVar3,sVar2),
                            CONCAT22(param_2,uStack_210));
joined_r0x00462bcc:
          if (cVar7 != '\0') goto LAB_00462c08;
        }
        break;
      case 4:
      case 5:
      case 6:
        sVar10 = 0;
        if (0 < param_5) {
          do {
            if (*(short *)(param_4 + sVar10 * 2) == 3) break;
            sVar10 = sVar10 + 1;
          } while (sVar10 < param_5);
        }
        if ((param_5 <= sVar10) && (0 < (short)(&DAT_0053c3ca)[iVar11])) {
          sVar10 = xDice(1,6,0);
          sStack_212 = (&DAT_0053c3ca)[iVar11];
          if (sVar10 <= sStack_212) {
            sStack_212 = sVar10;
          }
          uStack_214 = 3;
          sStack_212 = sStack_212 + 0xb;
          uStack_210 = calculateQuestArmyRewardCount
                                 (sVar6,CONCAT22(uStack_210,sStack_212),
                                  CONCAT22(DAT_0056950c >> 0xf,
                                           *(undefined2 *)(&DAT_004fc720 + DAT_0056950c * 2)));
          cVar7 = checkRoom(sVar6,(uint)CONCAT12(bVar18,sVar3),CONCAT22(sVar3,sVar2),
                            CONCAT22(param_2,uStack_210));
          goto joined_r0x00462bcc;
        }
        break;
      case 7:
        sVar10 = 0;
        if (0 < param_5) {
          do {
            if (*(short *)(param_4 + sVar10 * 2) == 5) break;
            sVar10 = sVar10 + 1;
          } while (sVar10 < param_5);
        }
        if (param_5 <= sVar10) {
          uStack_214 = 5;
          uVar20 = 1;
          uVar19 = 3;
          goto LAB_00462bf9;
        }
      }
      local_21a = sVar1;
    } while (!bVar4);
    if (99 < sVar1) {
      return 0;
    }
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = CONCAT22(sStack_212,uStack_214);
    param_3[1] = CONCAT22(param_2,uStack_210);
  }
  return 1;
}

/* 00463d80 | getRewardShortName | decompiled */
void getRewardShortName(undefined4 param_1,undefined2 *param_2,char *param_3)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  
  *param_3 = '\0';
  switch(*param_2) {
  case 1:
    pcVar2 = (char *)xcText_xGet(0x57,param_1);
    uVar3 = 0xffffffff;
    break;
  case 2:
    pcVar2 = (char *)xcText_xGet(0x59,param_1);
    uVar3 = 0xffffffff;
    do {
      pcVar5 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar5 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar5;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar2 = pcVar5 + -uVar3;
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
  case 3:
    pcVar2 = (char *)xcText_xGet(0x5a,param_1);
    uVar3 = 0xffffffff;
    do {
      pcVar5 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar5 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar5;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar2 = pcVar5 + -uVar3;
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
  case 4:
    pcVar2 = (char *)xcText_xGet(0x5b,param_1);
    uVar3 = 0xffffffff;
    do {
      pcVar5 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar5 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar5;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar2 = pcVar5 + -uVar3;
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
  case 5:
    pcVar2 = (char *)xcText_xGet(0x5c,param_1);
    uVar3 = 0xffffffff;
    do {
      pcVar5 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar5 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar5;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar2 = pcVar5 + -uVar3;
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
  case 6:
    pcVar2 = (char *)xcText_xGet(0x58,param_1);
    uVar3 = 0xffffffff;
    do {
      pcVar5 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar5 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar5;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar2 = pcVar5 + -uVar3;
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
  case 7:
    pcVar2 = (char *)xcText_xGet(0x5d,param_1);
    uVar3 = 0xffffffff;
    do {
      pcVar5 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar5 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar5;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar2 = pcVar5 + -uVar3;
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
  case 8:
    pcVar2 = (char *)xcText_xGet(0x5e,param_1);
    uVar3 = 0xffffffff;
    do {
      pcVar5 = pcVar2;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar5 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar5;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar2 = pcVar5 + -uVar3;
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
  default:
    return;
  }
  do {
    pcVar5 = pcVar2;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar5 = pcVar2 + 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar5;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  pcVar2 = pcVar5 + -uVar3;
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

/* 00463f80 | checkTurnsSinceQuest | decompiled */
uint checkTurnsSinceQuest(short param_1)

{
  char cVar1;
  ushort uVar2;
  bool bVar3;
  uint in_EAX;
  uint3 uVar5;
  uint uVar4;
  short sVar6;
  int iVar7;
  uint uVar8;
  
  bVar3 = false;
  if ((DAT_0053c393 & 0x40) == 0) {
    return in_EAX & 0xffffff00;
  }
  uVar5 = (uint3)(in_EAX >> 8);
  if (DAT_0056075e != '\0') {
    return (uint)uVar5 << 8;
  }
  if (DAT_0056075d != '\0') {
    return (uint)uVar5 << 8;
  }
  uVar8 = (uint)param_1;
  uVar4 = uVar8 * 0x10;
  if ((&DAT_0055edc4)[uVar4] != '\0') {
    (&DAT_00560e54)[uVar8] = 0;
    return ((uVar8 & 0xfffffff) >> 4) << 8;
  }
  sVar6 = 1;
  if (1 < DAT_0054fe50) {
    do {
      iVar7 = (int)sVar6;
      uVar4 = iVar7 * 0x1c;
      if (((&DAT_0054fe62)[iVar7 * 0xe] & 0x4000) != 0) {
        uVar2 = (&DAT_0054fe5e)[iVar7 * 0xe];
        uVar4 = CONCAT31((int3)(CONCAT22((short)(uVar4 >> 0x10),uVar2) >> 8),(char)uVar2) &
                0xffffff1f;
        if (((char)uVar4 == '\x10') && (uVar4 = (uint)((uVar2 & 0x1e0) >> 5), uVar4 == uVar8)) {
          bVar3 = true;
          break;
        }
      }
      sVar6 = sVar6 + 1;
    } while (sVar6 < DAT_0054fe50);
  }
  uVar5 = (uint3)(uVar4 >> 8);
  if (!bVar3) {
    (&DAT_00560e54)[uVar8] = 0;
    return (uint)uVar5 << 8;
  }
  cVar1 = (&DAT_00560e54)[uVar8];
  (&DAT_00560e54)[uVar8] = cVar1 + 1U;
  if (9 < (byte)(cVar1 + 1U)) {
    (&DAT_0055ee44)[uVar8] = 3;
    (&DAT_00560e54)[uVar8] = 0;
    return CONCAT31(uVar5,1);
  }
  return (uint)uVar5 << 8;
}

/* 00464070 | checkRoom | decompiled */
undefined4 checkRoom(short param_1,short param_2,short param_3,short param_4)

{
  short sVar1;
  uint uVar2;
  ushort uVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short local_2;
  
  sVar5 = 0;
  local_2 = 0;
  do {
    uVar2 = local_2 * 2;
    sVar4 = *(short *)(&DAT_004fc730 + uVar2) + param_2;
    sVar6 = *(short *)(&DAT_004fc748 + uVar2) + param_3;
    if ((((-1 < sVar4) && (-1 < sVar6)) && (sVar4 < DAT_00503e00)) && (sVar6 < DAT_00503e02)) {
      uVar3 = *(ushort *)(&DAT_00503e58 + sVar4 * 10 + (sVar6 * 10 << (DAT_00503e06 & 0x1f)));
      sVar1 = (&DAT_00535f0c)[(uVar3 & 0x1f) * 0x2c];
      uVar2 = 0;
      if (((sVar1 != 1) && (sVar1 != 4)) && (sVar1 != 5)) {
        uVar3 = uVar3 & 0x3c00;
        uVar2 = (uint)(uVar3 >> 10);
        if (uVar2 == (int)param_1) {
          uVar2 = countArmy(sVar4,sVar6,0);
          sVar5 = sVar5 - (short)uVar2;
        }
        else if ((uVar3 != 0x2000) ||
                (uVar2 = 0,
                ((byte)(*(ushort *)
                         ((int)(&DAT_00503e58 + sVar4 * 10 + (sVar6 * 10 << (DAT_00503e06 & 0x1f)))
                         + 2) >> 8) & 7) == 3)) goto LAB_00464154;
        sVar5 = sVar5 + 8;
      }
    }
LAB_00464154:
    local_2 = local_2 + 1;
    if (8 < local_2) {
      return CONCAT31((int3)(CONCAT22((short)(uVar2 >> 0x10),param_4) >> 8),param_4 <= sVar5);
    }
  } while( true );
}

/* 00464180 | calculateQuestArmyRewardCount | decompiled */
undefined4 calculateQuestArmyRewardCount(short param_1,short param_2,short param_3)

{
  undefined2 uVar1;
  int iVar2;
  
  iVar2 = param_1 * 0x10 + (int)param_2;
  uVar1 = (undefined2)((uint)(&DAT_0053c410 + iVar2 * 0xfc) >> 0x10);
  if ((&DAT_0053c4ad)[iVar2 * 0xfc] == 0) {
    return CONCAT22(uVar1,1);
  }
  param_3 = param_3 / (short)(ushort)(byte)(&DAT_0053c4ad)[iVar2 * 0xfc];
  if (param_3 < 2) {
    param_3 = 1;
  }
  return CONCAT22(uVar1,param_3);
}

/* 004641d0 | openRptprod | decompiled */
void openRptprod(void)

{
  DAT_00569908 = 0;
  cBigStratDisplay_Init(0,0,200,0xfa,0,1);
  cBigStratDisplay_SetMode(6,0xffffffff);
  xcDisplay_xOpenDialog
            (0x43,rptprodEvent,rptprodLegal,rptprodCursor,rptprodPrePost,rptprodDraw,0xffffffff,
             0xffffffff,0xffffffff,1);
  draw_rptprod(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 00464250 | rptprodEvent | decompiled */
uint rptprodEvent(short *param_1)

{
  uint uVar1;
  int iVar2;
  undefined1 local_60 [32];
  undefined1 local_40 [64];
  
  uVar1 = (int)*param_1 - 3;
  switch(*param_1) {
  case 3:
    uVar1 = *(int *)(param_1 + 2) - 2;
    switch(uVar1) {
    case 0:
      uVar1 = xcDisplay_xCloseDialog();
      return uVar1 & 0xffff0000;
    case 2:
      uVar1 = openPoprpt(*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8),0);
      return uVar1 & 0xffff0000;
    case 4:
      iVar2 = (DAT_0055fda0 + -1) / 5 + 1;
      if (iVar2 < 2) {
        iVar2 = 1;
      }
      DAT_00569908 = DAT_00569908 + -1;
      if (DAT_00569908 < 0) {
        DAT_00569908 = (short)iVar2 + -1;
      }
      draw_rptprod(0);
      xcDisplay_xLegalFn();
      uVar1 = xcDisplay_xRefresh();
      return uVar1 & 0xffff0000;
    case 5:
      iVar2 = (DAT_0055fda0 + -1) / 5 + 1;
      if (iVar2 < 2) {
        iVar2 = 1;
      }
      DAT_00569908 = (short)((DAT_00569908 + 1) % (int)(short)iVar2);
      draw_rptprod(0);
      xcDisplay_xLegalFn();
      uVar1 = xcDisplay_xRefresh();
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

/* 00464410 | rptprodLegal | decompiled */
void rptprodLegal(void)

{
  undefined4 uVar1;
  
  if (DAT_0055fda0 < 2) {
    xSetButton(6,2);
    uVar1 = 2;
  }
  else {
    xSetButton(6,0);
    uVar1 = 0;
  }
  xSetButton(7,uVar1);
  xSetButton(4,0);
  xSetButton(2,0);
  xcDisplay_xRefresh();
  return;
}

/* 00464470 | rptprodCursor | decompiled */
void rptprodCursor(undefined4 param_1,undefined4 param_2)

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

/* 00464580 | rptprodPrePost | decompiled */
void rptprodPrePost(short param_1)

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

/* 004645c0 | rptprodDraw | decompiled */
void rptprodDraw(int param_1,undefined4 param_2,undefined4 param_3)

{
  short sVar1;
  
  if (param_1 == 3) {
    cBigStratDisplay_Redraw(0,param_2,param_3);
    return;
  }
  if (8 < param_1) {
    if (0xd < param_1) {
      return;
    }
    sVar1 = DAT_00569908 * 5 + (short)param_1 + -9;
    if (DAT_0055fda0 <= sVar1) {
      xcDisplay_xRedrawBackdrop_int_int_int_int(param_2,param_3,0x32,0x32);
      return;
    }
    drawArmy(param_2,param_3,
             CONCAT22((short)((uint)(DAT_00537ce8 + 0x22) >> 0x10),
                      (short)(char)(&DAT_0055fda6)[sVar1 * 4]),DAT_00537ce8,DAT_00537ce8 + 0x22,0,
             0xffffffff,0,0,0,0,0,0);
  }
  return;
}

/* 00464670 | draw_rptprod | decompiled */
void draw_rptprod(int param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  int iVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  
  iVar8 = (DAT_0055fda0 + -1) / 5 + 1;
  if (iVar8 < 2) {
    iVar8 = 1;
  }
  if (param_1 != 0) {
    xMarkIcon(3);
    iVar3 = (int)DAT_0055fda0;
    uVar4 = xcText_xGet(0xa7,DAT_0055fda0 != 1);
    xSetStrvf(5,uVar4,iVar3);
  }
  sVar5 = 0;
  do {
    iVar3 = (int)sVar5;
    sVar6 = DAT_00569908 * 5 + sVar5;
    xMarkIcon(iVar3 + 9);
    if (sVar6 < DAT_0055fda0) {
      iVar7 = (int)sVar6;
      xSetStrvf(iVar3 + 0xe,&DAT_004fb5b4,iVar7 + 1);
      iVar1 = iVar7 * 4;
      if (((char)(&DAT_0055fda7)[iVar7 * 4] < '\0') ||
         (sVar6 = (short)(char)(&DAT_0055fda7)[iVar7 * 4], DAT_00537e2a <= sVar6)) {
        cVar2 = (&DAT_0055fda4)[iVar1];
        uVar4 = 3;
      }
      else {
        cVar2 = (&DAT_0055fda5)[iVar1];
        if (cVar2 != '\0') {
          if (cVar2 == '\x01') {
            puVar10 = &DAT_00537e30 + sVar6 * 0xde;
            puVar9 = &DAT_00537e30 + (char)(&DAT_0055fda4)[iVar1] * 0xde;
            uVar4 = xcText_xGet(0xa8,1);
            xSetStrvf(iVar3 + 0x13,uVar4,puVar9,puVar10);
          }
          else if (cVar2 == '\x02') {
            puVar10 = &DAT_00537e30 + sVar6 * 0xde;
            puVar9 = &DAT_00537e30 + (char)(&DAT_0055fda4)[iVar1] * 0xde;
            uVar4 = xcText_xGet(0xa8,2);
            xSetStrvf(iVar3 + 0x13,uVar4,puVar9,puVar10);
          }
          goto LAB_00464869;
        }
        cVar2 = (&DAT_0055fda4)[iVar1];
        uVar4 = 0;
      }
      puVar10 = &DAT_00537e30 + cVar2 * 0xde;
      uVar4 = xcText_xGet(0xa8,uVar4);
      xSetStrvf(iVar3 + 0x13,uVar4,puVar10);
    }
    else {
      xSetStrv(iVar3 + 0xe,&DAT_004f90bc);
      xSetStrv(iVar3 + 0x13,&DAT_004f90bc);
    }
LAB_00464869:
    sVar5 = sVar5 + 1;
    if (4 < sVar5) {
      iVar8 = (int)(short)iVar8;
      iVar3 = DAT_00569908 + 1;
      uVar4 = xcText_xGet(9,0);
      xSetStrvf(8,uVar4,iVar3,iVar8);
      return;
    }
  } while( true );
}

/* 004648a0 | msgFightDropout | decompiled */
void msgFightDropout(short param_1)

{
  if ((param_1 == 0) && (DAT_004fc760 != '\0')) {
    DAT_004fc760 = '\0';
    DAT_0056e940 = 0xffff;
  }
  return;
}

/* 004648d0 | doFight | decompiled */
undefined2 doFight(short param_1,undefined2 param_2,undefined4 param_3)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (((&DAT_00536c12)[param_1 * 0xfc] != -1) || (bVar1 = true, param_1 != DAT_00537ce8)) {
    bVar1 = false;
  }
  invalidateUndo();
  cVar2 = isSquareLocked(param_2,param_3);
  if (cVar2 == '\0') {
    if (0 < *(short *)(&DAT_0056eaa6 + param_1 * 0x4f0)) {
      DAT_004fc760 = '\x01';
      DAT_004fc764 = '\0';
      ccFightRequest(param_1,param_2,param_3);
      while (DAT_004fc760 != '\0') {
        xcSage_xOneLoop((int)DAT_004fc764);
      }
      return DAT_0056e940;
    }
    if (bVar1) {
      uVar4 = 0x19;
      uVar3 = xcText_xGet(0xf9,0);
      writeScreenMessage(uVar3,uVar4);
      uVar4 = 0x1e;
      uVar3 = xcText_xGet(0xf9,1);
      writeScreenMessage(uVar3,uVar4);
    }
    return 0xffff;
  }
  if (bVar1) {
    uVar4 = 0x19;
    uVar3 = xcText_xGet(0xfa,0);
    writeScreenMessage(uVar3,uVar4);
    uVar4 = 0x1e;
    uVar3 = xcText_xGet(0xfa,1);
    writeScreenMessage(uVar3,uVar4);
  }
  return 0xffff;
}

/* 00464a10 | findAdvisorData | decompiled */
short findAdvisorData(short param_1,undefined2 param_2,undefined2 param_3)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  short local_5d0;
  undefined4 local_5cc [371];
  
  iVar4 = (int)param_1;
  sVar5 = 0;
  puVar2 = (undefined4 *)(&DAT_00569a80 + iVar4 * 0x5cc);
  findFightData(param_1,CONCAT22((short)((uint)puVar2 >> 0x10),param_2),
                CONCAT22((short)((uint)(iVar4 * 0x103) >> 0x10),param_3),puVar2);
  local_5d0 = 10;
  do {
    puVar6 = puVar2;
    puVar7 = local_5cc;
    for (iVar3 = 0x173; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar7 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar7 = puVar7 + 1;
    }
    fightDataReset(local_5cc);
    cVar1 = runFight(local_5cc,&DAT_0056c8e0 + iVar4 * 0x40c,1);
    if (cVar1 != '\0') {
      sVar5 = sVar5 + 1;
    }
    local_5d0 = local_5d0 + -1;
  } while (local_5d0 != 0);
  return sVar5;
}

/* 00464ac0 | findFightData | decompiled */
undefined4 findFightData(short param_1,short param_2,short param_3,char *param_4)

{
  char cVar1;
  short sVar2;
  byte bVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 uVar8;
  undefined2 extraout_var_01;
  undefined2 extraout_var_02;
  undefined2 uVar9;
  undefined2 extraout_var_03;
  undefined2 extraout_var_04;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  undefined2 uVar14;
  undefined2 auStackY_10050 [32742];
  undefined4 local_60;
  undefined4 local_50 [4];
  undefined4 local_40 [16];
  short sVar13;
  
  bVar3 = DAT_00503e06 & 0x1f;
  iVar6 = (int)param_1;
  sVar5 = (&DAT_0056ea90)[iVar6 * 0x278];
  if (sVar5 == 0) {
    return 0;
  }
  sVar4 = getCityAt(param_2,param_3);
  if ((&DAT_00537ed0)[sVar4 * 0xde] == '\0') {
    sVar4 = -1;
  }
  uVar8 = *(undefined2 *)(&DAT_00503e58 + param_2 * 10 + (param_3 * 10 << bVar3));
  *param_4 = (char)param_1;
  param_4[1] = ((byte)((ushort)uVar8 >> 8) & 0x3c) >> 2;
  sVar13 = sVar5 >> 0xf;
  uVar10 = CONCAT22(sVar13,*(undefined2 *)(&DAT_0054fe52 + sVar5 * 0x1c));
  *(undefined2 *)(param_4 + 8) = *(undefined2 *)(&DAT_0054fe52 + sVar5 * 0x1c);
  *(undefined2 *)(param_4 + 10) = *(undefined2 *)(&DAT_0054fe54 + sVar5 * 0x1c);
  *(short *)(param_4 + 4) = param_2;
  *(short *)(param_4 + 6) = param_3;
  *(short *)(param_4 + 2) = sVar4;
  if (sVar4 < 0) {
    local_60._2_1_ = countArmy(param_2,param_3,local_40);
    uVar8 = extraout_var_00;
    uVar9 = extraout_var_02;
  }
  else {
    sVar2 = (&DAT_00537e2c)[sVar4 * 0x6f];
    sVar4 = (&DAT_00537e2e)[sVar4 * 0x6f];
    uVar11 = CONCAT22(sVar13,sVar4);
    sVar5 = countArmy(sVar2,uVar11,local_40);
    uVar10 = CONCAT22(sVar13,sVar4 + 1);
    sVar4 = countArmy(sVar2 + 1,uVar11,(int)local_40 + sVar5 * 2);
    sVar5 = sVar5 + sVar4;
    local_60 = CONCAT22(sVar5,sVar2);
    sVar4 = countArmy(local_60,uVar10,(int)local_40 + sVar5 * 2);
    local_60._2_1_ = countArmy(sVar2 + 1,uVar10,(int)local_40 + (short)(sVar5 + sVar4) * 2);
    local_60._2_1_ = (char)(sVar5 + sVar4) + local_60._2_1_;
    uVar8 = extraout_var;
    uVar9 = extraout_var_01;
  }
  uVar14 = (undefined2)((uint)uVar10 >> 0x10);
  sVar4 = 0;
  sVar5 = (&DAT_0056eaa8)[iVar6 * 0x278];
  if (0 < sVar5) {
    cVar1 = *param_4;
    do {
      iVar7 = (int)sVar4;
      sVar4 = sVar4 + 1;
      iVar12 = cVar1 * 0x278 + iVar7;
      uVar14 = (undefined2)((uint)iVar12 >> 0x10);
      *(undefined2 *)((int)local_50 + iVar7 * 2) = *(undefined2 *)(&DAT_0056ea94 + iVar12 * 2);
    } while (sVar4 < sVar5);
  }
  param_4[0xc] = (char)sVar5;
  param_4[0xd] = local_60._2_1_;
  sortFightGroup(CONCAT22(uVar8,(short)(char)sVar5),local_50,
                 CONCAT22(uVar14,*(undefined2 *)(param_4 + 4)),
                 CONCAT22(uVar9,*(undefined2 *)(param_4 + 6)));
  sVar5 = 0;
  sortFightGroup((short)param_4[0xd],local_40,0xffffffff,0xffffffff);
  uVar8 = extraout_var_03;
  if ('\0' < param_4[0xc]) {
    do {
      iVar7 = (int)sVar5;
      sVar5 = sVar5 + 1;
      findFightStats(*(undefined4 *)((int)local_50 + iVar7 * 2),param_2,param_3,
                     param_4 + iVar7 * 0x24 + 0xe,1);
      uVar8 = extraout_var_04;
    } while (sVar5 < param_4[0xc]);
  }
  iVar7 = iVar6 * 0x17;
  findFightBonus(CONCAT22(uVar8,(short)param_4[0xc]),local_50,param_2,param_3,&DAT_00569910 + iVar7)
  ;
  param_4[0x5af] = '\0';
  sVar5 = 0;
  param_4[0x5b1] = '\0';
  param_4[0x5b3] = '\0';
  param_4[0x5b5] = '\0';
  if ('\0' < param_4[0xc]) {
    do {
      iVar12 = (int)sVar5;
      sVar5 = sVar5 + 1;
      iVar12 = iVar12 * 0x24;
      param_4[0x5af] = param_4[0x5af] + param_4[iVar12 + 0x22];
      param_4[0x5b1] = param_4[0x5b1] + param_4[iVar12 + 0x21];
      param_4[0x5b3] = param_4[0x5b3] + param_4[iVar12 + 0x2a];
      param_4[0x5b5] = param_4[0x5b5] + param_4[iVar12 + 0x29];
    } while (sVar5 < param_4[0xc]);
  }
  sVar5 = 0;
  if ('\0' < param_4[0xd]) {
    do {
      iVar12 = (int)sVar5;
      sVar5 = sVar5 + 1;
      findFightStats(*(undefined4 *)((int)local_40 + iVar12 * 2),param_2,param_3,
                     param_4 + iVar12 * 0x24 + 0x12e,0);
    } while (sVar5 < param_4[0xd]);
  }
  findFightBonus(CONCAT22((short)((uint)iVar7 >> 0x10),(short)param_4[0xd]),local_40,param_2,param_3
                 ,&DAT_005699c8 + iVar7);
  param_4[0x5b0] = '\0';
  sVar5 = 0;
  param_4[0x5b2] = '\0';
  param_4[0x5b4] = '\0';
  param_4[0x5b6] = '\0';
  if ('\0' < param_4[0xd]) {
    do {
      iVar12 = (int)sVar5;
      sVar5 = sVar5 + 1;
      iVar12 = iVar12 * 0x24;
      param_4[0x5b0] = param_4[0x5b0] + param_4[iVar12 + 0x142];
      param_4[0x5b2] = param_4[0x5b2] + param_4[iVar12 + 0x141];
      param_4[0x5b4] = param_4[0x5b4] + param_4[iVar12 + 0x14a];
      param_4[0x5b6] = param_4[0x5b6] + param_4[iVar12 + 0x149];
    } while (sVar5 < param_4[0xd]);
  }
  fightBonusMerge(&DAT_00569910 + iVar7,&DAT_005699c8 + iVar7,&DAT_0056e988 + iVar6 * 0x1f);
  applyFightBonus(param_4,&DAT_0056e988 + iVar6 * 0x1f);
  return 1;
}

/* 00464ea0 | runFight | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 runFight(int param_1,short *param_2,undefined1 param_3)

{
  char *pcVar1;
  byte bVar2;
  bool bVar3;
  char cVar4;
  short sVar5;
  short sVar6;
  ushort uVar7;
  int iVar8;
  undefined2 uVar12;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  ushort uVar13;
  short sVar14;
  short sVar15;
  char local_39;
  char local_38;
  short local_36;
  short local_34;
  short local_32;
  short local_30;
  short local_2e;
  short local_2c;
  short local_2a;
  short local_28;
  short local_26;
  ushort local_24;
  ushort local_22;
  short local_20;
  short local_1e;
  short local_1c;
  short local_1a;
  short local_18;
  short local_16;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  int local_4;
  
  local_1e = 0;
  local_1c = 0;
  local_28 = 0;
  _DAT_004fc782 = DAT_0056953e;
  local_26 = 0;
  sVar15 = 0;
  _DAT_004fc784 = DAT_00569540;
  _DAT_004fc786 = DAT_00569542;
  _DAT_004fc788 = DAT_00569544;
  param_2[1] = *(short *)(param_1 + 2);
  *param_2 = 1;
  applyPoisonAndDisease
            (param_1,CONCAT31((int3)((uint)&local_32 >> 8),param_3),&local_36,&local_34,&local_32);
  param_2[0x203] = local_36;
  param_2[0x204] = local_34;
  param_2[0x205] = local_32;
  xDice(1,10,0);
  local_2c = (short)*(char *)(param_1 + 0xc);
  local_2a = (short)*(char *)(param_1 + 0xd);
LAB_00464f73:
  bVar3 = true;
  do {
    if (bVar3) {
      local_39 = '\0';
      local_38 = '\0';
      bVar3 = false;
    }
    if (local_2c < 1) {
      *param_2 = 0;
      *(undefined1 *)(sVar15 + 6 + (int)param_2) = 7;
LAB_00465c16:
      iVar8 = (int)sVar15;
      param_2[2] = 0;
      if (((*param_2 == 1) && (-1 < param_2[1])) && (*(char *)(param_1 + 1) < '\b')) {
        recalcNumCities();
        sVar15 = (&DAT_00536b20)[*(char *)(param_1 + 1)];
        if (sVar15 < 3) {
          sVar15 = 2;
        }
        iVar8 = (int)(&DAT_00536c14)[*(char *)(param_1 + 1) * 0x7e] / (int)sVar15;
        param_2[2] = (short)iVar8;
      }
      return CONCAT31((int3)(CONCAT22((short)((uint)iVar8 >> 0x10),*param_2 + -1) >> 8),
                      (short)(*param_2 + -1) == 0);
    }
    if (local_2a < 1) {
      *param_2 = 1;
      *(undefined1 *)(sVar15 + 6 + (int)param_2) = 6;
      goto LAB_00465c16;
    }
    if (local_28 == 0) {
      iVar8 = local_1e * 0x24 + param_1;
      local_30 = *(char *)(iVar8 + 0x26) + 1;
      local_18 = (short)*(char *)(iVar8 + 0x12);
      local_38 = '\x01';
      iVar8 = (int)sVar15;
      sVar15 = sVar15 + 1;
      local_28 = 2;
      *(undefined1 *)(iVar8 + 6 + (int)param_2) = 2;
    }
    if (local_26 == 0) {
      local_26 = 2;
      iVar8 = local_1c * 0x24 + param_1;
      local_16 = (short)*(char *)(iVar8 + 0x132);
      local_2e = *(char *)(iVar8 + 0x146) + 1;
      *(undefined1 *)(sVar15 + 6 + (int)param_2) = 3;
      local_39 = '\x01';
      sVar15 = sVar15 + 1;
    }
    uVar10 = local_14 >> 0x10;
    local_14 = local_14 & 0xffff0000;
    sVar14 = 0;
    if (((local_39 != '\0') || (local_38 != '\0')) &&
       (cVar4 = *(char *)(local_1e * 0x24 + 0x28 + param_1), cVar4 != '\0')) {
      sVar14 = cVar4 * DAT_00569536;
    }
    if (((local_39 != '\0') || (local_38 != '\0')) &&
       (cVar4 = *(char *)(local_1c * 0x24 + 0x148 + param_1), cVar4 != '\0')) {
      local_14 = CONCAT22((short)uVar10,cVar4 * DAT_00569536);
    }
    if ((short)local_14 < sVar14) {
      sVar14 = sVar14 - (short)local_14;
      local_14 = (uint)local_14._2_2_ << 0x10;
    }
    else {
      if (sVar14 < (short)local_14) {
        local_14 = CONCAT22(local_14._2_2_,(short)local_14 - sVar14);
      }
      else {
        local_14 = (uint)local_14._2_2_ << 0x10;
      }
      sVar14 = 0;
    }
    uVar11 = (uint)local_c >> 0x10;
    local_c = (char *)((uint)local_c & 0xffff0000);
    uVar10 = (uint)local_10 >> 0x10;
    local_10 = (char *)((uint)local_10 & 0xffff0000);
    if (((local_39 != '\0') || (local_38 != '\0')) &&
       (cVar4 = *(char *)(local_1e * 0x24 + 0x27 + param_1), cVar4 != '\0')) {
      local_10 = (char *)CONCAT22((short)uVar10,cVar4 * DAT_00569534);
    }
    if (((local_39 != '\0') || (local_38 != '\0')) &&
       (cVar4 = *(char *)(local_1c * 0x24 + 0x147 + param_1), cVar4 != '\0')) {
      local_c = (char *)CONCAT22((short)uVar11,cVar4 * DAT_00569534);
    }
    sVar5 = (short)local_c;
    if ((short)local_c < (short)local_10) {
      local_c = (char *)((uint)local_c._2_2_ << 0x10);
      local_10 = (char *)CONCAT22(local_10._2_2_,(short)local_10 - sVar5);
    }
    else {
      if ((short)local_10 < (short)local_c) {
        local_c = (char *)CONCAT22(local_c._2_2_,(short)local_c - (short)local_10);
      }
      else {
        local_c = (char *)((uint)local_c._2_2_ << 0x10);
      }
      local_10 = (char *)((uint)local_10._2_2_ << 0x10);
    }
    if (sVar14 == 0) {
      if ((short)local_14 != 0) {
        iVar8 = local_1e * 0x24 + param_1;
        local_14 = CONCAT22(local_14._2_2_,(short)local_14 - *(char *)(iVar8 + 0x2b) * DAT_00569536)
        ;
        sVar14 = xDice(1,100,0);
        if (sVar14 <= (short)local_14) {
          *(char *)(iVar8 + 0x11) = *(char *)(iVar8 + 0x11) / '\x02';
          *(undefined1 *)(sVar15 + 6 + (int)param_2) = 0x10;
          goto LAB_00465b4a;
        }
      }
    }
    else {
      local_14 = local_1c * 0x24 + param_1;
      sVar5 = *(char *)(local_14 + 0x14b) * DAT_00569536;
      sVar6 = xDice(1,100,0);
      if (sVar6 <= (short)(sVar14 - sVar5)) {
        *(char *)(local_14 + 0x131) = *(char *)(local_14 + 0x131) / '\x02';
        *(undefined1 *)(sVar15 + 6 + (int)param_2) = 0xd;
        goto LAB_00465b4a;
      }
    }
    if ((short)local_10 == 0) {
      if ((short)local_c != 0) {
        iVar8 = local_1e * 0x24 + param_1;
        local_14 = CONCAT22(local_14._2_2_,(short)local_c - *(char *)(iVar8 + 0x2b) * DAT_00569534);
        sVar14 = xDice(1,100,0);
        if (sVar14 <= (short)local_14) {
          *(char *)(iVar8 + 0x12) = *(char *)(iVar8 + 0x12) / '\x02';
          local_18 = local_18 / 2;
          *(undefined1 *)(sVar15 + 6 + (int)param_2) = 0xf;
          goto LAB_00465b4a;
        }
      }
    }
    else {
      sVar14 = xDice(1,100,0);
      if (sVar14 <= (short)local_10) {
        pcVar1 = (char *)(local_1c * 0x24 + 0x132 + param_1);
        *pcVar1 = *pcVar1 / '\x02';
        local_16 = local_16 / 2;
        *(undefined1 *)(sVar15 + 6 + (int)param_2) = 0xc;
        goto LAB_00465b4a;
      }
    }
    local_4 = local_1e * 0x24 + param_1;
    uVar12 = (undefined2)((uint)(local_1e * 4) >> 0x10);
    if (*(char *)(local_4 + 0x23) == '\0') {
      local_10 = (char *)(local_4 + 0x11);
      sVar14 = xDice(1,CONCAT22(uVar12,(ushort)(DAT_0053c390 >> 3)),0);
      local_22 = 1;
      if (*local_10 < sVar14) {
LAB_004653c0:
        local_22 = 0;
      }
    }
    else {
      local_10 = (char *)(local_4 + 0x11);
      sVar14 = xDice(1,CONCAT22(uVar12,(ushort)(DAT_0053c390 >> 3)),0);
      local_22 = (ushort)(sVar14 <= *local_10);
      if (local_22 == 0) {
        sVar14 = xDice(1,CONCAT22(*(char *)(local_4 + 0x23) >> 7,
                                  *(undefined2 *)(&DAT_004fc780 + *(char *)(local_4 + 0x23) * 2)),0)
        ;
        local_22 = 1;
        if (*local_10 < sVar14) goto LAB_004653c0;
      }
    }
    local_8 = local_1c * 0x24 + param_1;
    uVar12 = (undefined2)((uint)(local_1c * 4) >> 0x10);
    if (*(char *)(local_8 + 0x143) == '\0') {
      local_c = (char *)(local_8 + 0x131);
      uVar9 = xDice(1,CONCAT22(uVar12,(ushort)(DAT_0053c390 >> 3)),0);
      uVar10 = CONCAT22((short)((uint)uVar9 >> 0x10),1);
      if ((short)*local_c < (short)uVar9) {
LAB_0046548e:
        uVar10 = uVar10 & 0xffff0000;
      }
LAB_00465491:
      local_20 = (short)uVar10;
    }
    else {
      local_c = (char *)(local_8 + 0x131);
      uVar9 = xDice(1,CONCAT22(uVar12,(ushort)(DAT_0053c390 >> 3)),0);
      uVar7 = (ushort)((uint)uVar9 >> 0x10);
      uVar10 = CONCAT22(uVar7,1);
      if ((short)*local_c < (short)uVar9) {
        uVar10 = (uint)uVar7 << 0x10;
      }
      local_20 = (short)uVar10;
      if (local_20 == 0) {
        uVar9 = xDice(1,CONCAT22(*(char *)(local_8 + 0x143) >> 7,
                                 *(undefined2 *)(&DAT_004fc780 + *(char *)(local_8 + 0x143) * 2)),0)
        ;
        uVar10 = CONCAT22((short)((uint)uVar9 >> 0x10),1);
        if ((short)*local_c < (short)uVar9) goto LAB_0046548e;
        goto LAB_00465491;
      }
    }
    sVar14 = 0;
    local_1a = 0;
    if (*(char *)(local_4 + 0x25) != '\0') {
      sVar14 = *(char *)(local_4 + 0x25) * DAT_00569532;
      *(undefined1 *)(local_4 + 0x25) = 0;
    }
    cVar4 = *(char *)(local_8 + 0x145);
    uVar11 = CONCAT31((int3)(uVar10 >> 8),cVar4);
    if (cVar4 != '\0') {
      local_1a = cVar4 * DAT_00569532;
      uVar11 = CONCAT22((short)(uVar10 >> 0x10),local_1a);
      *(undefined1 *)(local_8 + 0x145) = 0;
    }
    if (local_1a < sVar14) {
      sVar14 = sVar14 - local_1a;
      local_1a = 0;
    }
    else {
      if (sVar14 < local_1a) {
        local_1a = local_1a - sVar14;
      }
      else {
        local_1a = 0;
      }
      sVar14 = 0;
    }
    uVar10 = uVar11 & 0xffff0000;
    if (*(char *)(local_4 + 0x24) != '\0') {
      uVar10 = CONCAT22((short)(uVar11 >> 0x10),1);
      *(char *)(local_4 + 0x24) = *(char *)(local_4 + 0x24) + -1;
    }
    cVar4 = *(char *)(local_8 + 0x144);
    if (cVar4 != '\0') {
      *(char *)(local_8 + 0x144) = cVar4 + -1;
    }
    local_24 = (ushort)(cVar4 != '\0');
    uVar7 = (ushort)uVar10;
    uVar13 = (ushort)(uVar10 >> 0x10);
    if (local_24 < uVar7) {
      uVar10 = CONCAT22(uVar13,uVar7 - local_24);
      local_24 = 0;
      break;
    }
    if (uVar7 < local_24) {
      local_24 = local_24 - uVar7;
      uVar10 = (uint)uVar13 << 0x10;
      break;
    }
  } while (uVar7 != 0);
  if (sVar14 != 0) goto code_r0x00465573;
  if (local_1a == 0) {
    uVar12 = (undefined2)(uVar10 >> 0x10);
    if ((short)uVar10 == 0) {
      if (local_24 == 0) {
        if (local_22 == 0) {
LAB_004659a5:
          if (local_20 != 0) {
            bVar2 = *(byte *)(local_4 + 0x30);
            if (bVar2 != 0) {
              sVar14 = 0;
              cVar4 = *(char *)(param_1 + 0x5c3);
              if ((cVar4 != '\0') && ((bVar2 & 1) != 0)) {
                if (cVar4 < '\x01') {
                  cVar4 = '\0';
                }
                sVar14 = (short)cVar4;
              }
              cVar4 = *(char *)(param_1 + 0x5c4);
              sVar5 = sVar14;
              if (((cVar4 != '\0') && ((bVar2 & 2) != 0)) && (sVar5 = (short)cVar4, cVar4 <= sVar14)
                 ) {
                sVar5 = sVar14;
              }
              cVar4 = *(char *)(param_1 + 0x5c5);
              sVar14 = sVar5;
              if (((cVar4 != '\0') && ((bVar2 & 4) != 0)) && (sVar14 = (short)cVar4, cVar4 <= sVar5)
                 ) {
                sVar14 = sVar5;
              }
              cVar4 = *(char *)(param_1 + 0x5c6);
              sVar5 = sVar14;
              if (((cVar4 != '\0') && ((bVar2 & 8) != 0)) && (sVar5 = (short)cVar4, cVar4 <= sVar14)
                 ) {
                sVar5 = sVar14;
              }
              cVar4 = *(char *)(param_1 + 0x5c7);
              sVar14 = sVar5;
              if (((cVar4 != '\0') && ((bVar2 & 0x10) != 0)) &&
                 (sVar14 = (short)cVar4, cVar4 <= sVar5)) {
                sVar14 = sVar5;
              }
              cVar4 = *(char *)(param_1 + 0x5c8);
              sVar5 = sVar14;
              if (((cVar4 != '\0') && ((bVar2 & 0x20) != 0)) &&
                 (sVar5 = (short)cVar4, cVar4 <= sVar14)) {
                sVar5 = sVar14;
              }
              cVar4 = *(char *)(param_1 + 0x5c9);
              sVar14 = sVar5;
              if (((cVar4 != '\0') && ((bVar2 & 0x40) != 0)) &&
                 (sVar14 = (short)cVar4, cVar4 <= sVar5)) {
                sVar14 = sVar5;
              }
              cVar4 = *(char *)(param_1 + 0x5ca);
              sVar5 = sVar14;
              if (((cVar4 != '\0') && ((bVar2 & 0x80) != 0)) &&
                 (sVar5 = (short)cVar4, cVar4 <= sVar14)) {
                sVar5 = sVar14;
              }
              if ((sVar5 != 0) &&
                 (sVar14 = xDice(1,100,0), (int)sVar14 <= (int)sVar5 * (int)DAT_00569532)) {
                local_14 = local_14 & 0xffffff00;
                local_18 = 0;
                *(undefined1 *)(sVar15 + 6 + (int)param_2) = 0x15;
                sVar15 = sVar15 + 1;
                goto LAB_00465b51;
              }
            }
            sVar14 = local_2e;
            if ((1 < local_2e) && (*(char *)(local_4 + 0x18) != '\0')) {
              sVar14 = 1;
            }
            sVar5 = sVar14;
            if (0 < sVar14) {
              do {
                if (0 < local_18) {
                  iVar8 = (int)sVar15;
                  sVar15 = sVar15 + 1;
                  *(undefined1 *)(iVar8 + 6 + (int)param_2) = 1;
                  local_18 = local_18 + -1;
                }
                sVar5 = sVar5 + -1;
              } while (sVar5 != 0);
            }
            if (1 < sVar14) {
              if (0 < local_18) {
                cVar4 = (char)sVar14 + '\x17';
                goto LAB_00465b43;
              }
              *(undefined1 *)(sVar15 + 6 + (int)param_2) = 0x11;
              goto LAB_00465b4a;
            }
          }
        }
        else if (local_20 == 0) {
          bVar2 = *(byte *)(local_8 + 0x150);
          if (bVar2 != 0) {
            sVar14 = 0;
            cVar4 = *(char *)(param_1 + 0x5bb);
            if ((cVar4 != '\0') && ((bVar2 & 1) != 0)) {
              if (cVar4 < '\x01') {
                cVar4 = '\0';
              }
              sVar14 = (short)cVar4;
            }
            cVar4 = *(char *)(param_1 + 0x5bc);
            sVar5 = sVar14;
            if (((cVar4 != '\0') && ((bVar2 & 2) != 0)) && (sVar5 = (short)cVar4, cVar4 <= sVar14))
            {
              sVar5 = sVar14;
            }
            cVar4 = *(char *)(param_1 + 0x5bd);
            sVar14 = sVar5;
            if (((cVar4 != '\0') && ((bVar2 & 4) != 0)) && (sVar14 = (short)cVar4, cVar4 <= sVar5))
            {
              sVar14 = sVar5;
            }
            cVar4 = *(char *)(param_1 + 0x5be);
            sVar5 = sVar14;
            if (((cVar4 != '\0') && ((bVar2 & 8) != 0)) && (sVar5 = (short)cVar4, cVar4 <= sVar14))
            {
              sVar5 = sVar14;
            }
            cVar4 = *(char *)(param_1 + 0x5bf);
            sVar14 = sVar5;
            if (((cVar4 != '\0') && ((bVar2 & 0x10) != 0)) &&
               (sVar14 = (short)cVar4, cVar4 <= sVar5)) {
              sVar14 = sVar5;
            }
            cVar4 = *(char *)(param_1 + 0x5c0);
            sVar5 = sVar14;
            if (((cVar4 != '\0') && ((bVar2 & 0x20) != 0)) &&
               (sVar5 = (short)cVar4, cVar4 <= sVar14)) {
              sVar5 = sVar14;
            }
            cVar4 = *(char *)(param_1 + 0x5c1);
            sVar14 = sVar5;
            if (((cVar4 != '\0') && ((bVar2 & 0x40) != 0)) &&
               (sVar14 = (short)cVar4, cVar4 <= sVar5)) {
              sVar14 = sVar5;
            }
            cVar4 = *(char *)(param_1 + 0x5c2);
            sVar5 = sVar14;
            if (((cVar4 != '\0') && ((bVar2 & 0x80) != 0)) &&
               (sVar5 = (short)cVar4, cVar4 <= sVar14)) {
              sVar5 = sVar14;
            }
            if ((sVar5 != 0) &&
               (sVar14 = xDice(1,100,0), (int)sVar14 <= (int)sVar5 * (int)DAT_00569532)) {
              local_14 = local_14 & 0xffffff00;
              local_16 = 0;
              *(undefined1 *)(sVar15 + 6 + (int)param_2) = 0x14;
              sVar15 = sVar15 + 1;
              goto LAB_00465b51;
            }
          }
          sVar14 = local_30;
          if ((1 < local_30) && (*(char *)(local_8 + 0x138) != '\0')) {
            sVar14 = 1;
          }
          sVar5 = sVar14;
          if (0 < sVar14) {
            do {
              if (0 < local_16) {
                iVar8 = (int)sVar15;
                sVar15 = sVar15 + 1;
                *(undefined1 *)(iVar8 + 6 + (int)param_2) = 0;
                local_16 = local_16 + -1;
              }
              sVar5 = sVar5 + -1;
            } while (sVar5 != 0);
          }
          if (1 < sVar14) {
            if (local_16 < 1) {
              *(undefined1 *)(sVar15 + 6 + (int)param_2) = 0xe;
            }
            else {
              cVar4 = (char)sVar14 + '\x14';
LAB_00465b43:
              *(char *)(sVar15 + 6 + (int)param_2) = cVar4;
            }
LAB_00465b4a:
            sVar15 = sVar15 + 1;
          }
        }
        else if (local_22 == 0) goto LAB_004659a5;
        local_14 = CONCAT31(local_14._1_3_,1);
      }
      else {
        if (*(char *)(local_4 + 0x18) == '\0') {
          sVar14 = xDice(1,CONCAT22(uVar12,(ushort)(DAT_0053c390 >> 3)),0);
          bVar3 = true;
          if (*local_c < sVar14) goto LAB_00465768;
        }
        else {
          sVar14 = xDice(1,CONCAT22(uVar12,(ushort)(DAT_0053c390 >> 3)),0);
          bVar3 = true;
          if (*local_c + 3 < (int)sVar14) {
LAB_00465768:
            bVar3 = false;
          }
        }
        local_14 = local_14 & 0xffffff00;
        if (!bVar3) goto LAB_00464f73;
        if ((local_22 == 0) && (*(char *)(local_4 + 0x18) != '\0')) {
          local_18 = 0;
          *(undefined1 *)(sVar15 + 6 + (int)param_2) = 9;
          sVar15 = sVar15 + 1;
        }
        else {
          if ((!bVar3) || ((local_22 != 0 || ('\x03' < *(char *)(local_4 + 0x12)))))
          goto LAB_00464f73;
          local_18 = 0;
          *(undefined1 *)(sVar15 + 6 + (int)param_2) = 9;
          sVar15 = sVar15 + 1;
        }
      }
    }
    else {
      if (*(char *)(local_8 + 0x138) == '\0') {
        sVar14 = xDice(1,CONCAT22(uVar12,(ushort)(DAT_0053c390 >> 3)),0);
        bVar3 = true;
        if (*local_10 < sVar14) goto LAB_00465687;
      }
      else {
        sVar14 = xDice(1,CONCAT22(uVar12,(ushort)(DAT_0053c390 >> 3)),0);
        bVar3 = true;
        if (*local_10 + 3 < (int)sVar14) {
LAB_00465687:
          bVar3 = false;
        }
      }
      local_14 = local_14 & 0xffffff00;
      if (!bVar3) goto LAB_00464f73;
      if ((local_20 == 0) && (*(char *)(local_8 + 0x138) != '\0')) {
        local_16 = 0;
        *(undefined1 *)(sVar15 + 6 + (int)param_2) = 8;
        sVar15 = sVar15 + 1;
        goto LAB_00465b51;
      }
      if (((!bVar3) || (local_20 != 0)) || ('\x03' < *(char *)(local_8 + 0x132))) goto LAB_00464f73;
      local_16 = 0;
      *(undefined1 *)(sVar15 + 6 + (int)param_2) = 8;
      sVar15 = sVar15 + 1;
    }
  }
  else {
    sVar14 = local_1a;
    if (*(char *)(local_4 + 0x20) != '\0') {
      sVar14 = local_1a - *(char *)(local_4 + 0x2b) * DAT_00569532;
    }
    local_14 = (uint)local_14._1_3_ << 8;
    sVar5 = xDice(1,100,0);
    if (sVar14 < sVar5) goto LAB_00464f73;
    local_18 = 0;
    *(undefined1 *)(sVar15 + 6 + (int)param_2) = 0xb;
    sVar15 = sVar15 + 1;
  }
  goto LAB_00465b51;
code_r0x00465573:
  if (*(char *)(local_8 + 0x140) != '\0') {
    sVar14 = sVar14 - *(char *)(local_8 + 0x14b) * DAT_00569532;
  }
  local_14 = (uint)local_14._1_3_ << 8;
  sVar5 = xDice(1,100,0);
  if (sVar14 < sVar5) goto LAB_00464f73;
  local_16 = 0;
  *(undefined1 *)(sVar15 + 6 + (int)param_2) = 10;
  sVar15 = sVar15 + 1;
LAB_00465b51:
  if ((local_18 < 1) || (*(char *)(local_1e * 0x24 + 0x11 + param_1) < '\x01')) {
    if ((char)local_14 != '\0') {
      iVar8 = (int)sVar15;
      sVar15 = sVar15 + 1;
      *(undefined1 *)(iVar8 + 6 + (int)param_2) = 4;
    }
    iVar8 = (int)local_1e;
    local_28 = 0;
    local_2c = local_2c + -1;
    local_1e = local_1e + 1;
    *(undefined1 *)(iVar8 * 0x24 + 0x14 + param_1) = 0;
  }
  if ((local_16 < 1) || (*(char *)(local_1c * 0x24 + 0x131 + param_1) < '\x01')) {
    if ((char)local_14 != '\0') {
      iVar8 = (int)sVar15;
      sVar15 = sVar15 + 1;
      *(undefined1 *)(iVar8 + 6 + (int)param_2) = 5;
    }
    iVar8 = (int)local_1c;
    local_26 = 0;
    local_2a = local_2a + -1;
    local_1c = local_1c + 1;
    *(undefined1 *)(iVar8 * 0x24 + 0x134 + param_1) = 0;
  }
  goto LAB_00464f73;
}

/* 00465c80 | applyFightResults | decompiled */
void applyFightResults(char *param_1,short *param_2)

{
  ushort *puVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  char cVar5;
  ushort uVar6;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 extraout_var;
  ushort *puVar7;
  undefined2 uVar11;
  undefined2 extraout_var_00;
  int iVar8;
  undefined2 extraout_var_01;
  undefined2 extraout_var_02;
  undefined2 extraout_var_03;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int iVar15;
  undefined2 extraout_var_04;
  undefined2 extraout_var_05;
  undefined2 extraout_var_06;
  undefined2 extraout_var_07;
  undefined2 extraout_var_08;
  undefined2 extraout_var_09;
  undefined2 extraout_var_10;
  undefined2 extraout_var_11;
  undefined2 extraout_var_12;
  short sVar16;
  undefined2 extraout_var_13;
  undefined2 extraout_var_14;
  undefined2 extraout_var_15;
  char *pcVar17;
  undefined2 extraout_var_16;
  undefined2 extraout_var_17;
  undefined2 extraout_var_18;
  undefined2 extraout_var_19;
  ushort *extraout_EDX;
  ushort *puVar18;
  undefined2 extraout_var_20;
  undefined2 extraout_var_21;
  short *psVar19;
  short sVar20;
  byte *pbVar21;
  short *psVar22;
  short sVar23;
  char *pcVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined4 local_6e;
  undefined4 uStack_68;
  ushort local_28 [20];
  
  bVar3 = false;
  bVar4 = false;
  updateFrpt(param_1,param_2);
  cVar5 = param_1[1];
  if (*param_2 == 1) {
    cVar5 = *param_1;
  }
  sVar20 = (short)cVar5;
  uVar9 = (undefined2)((uint)param_2 >> 0x10);
  if (*(short *)(param_1 + 2) < 0) {
    uVar26 = CONCAT22(uVar9,*(undefined2 *)(param_1 + 6));
    uVar25 = CONCAT22(extraout_var_03,*(undefined2 *)(param_1 + 4));
  }
  else {
    iVar12 = (int)*(short *)(param_1 + 2);
    msgNotifyCombat(CONCAT22((short)((uint)(iVar12 * 0xde) >> 0x10),(&DAT_00537e2c)[iVar12 * 0x6f]),
                    CONCAT22((short)((uint)(iVar12 * 0x25) >> 0x10),(&DAT_00537e2e)[iVar12 * 0x6f]),
                    sVar20);
    iVar12 = (int)*(short *)(param_1 + 2);
    msgNotifyCombat(CONCAT22((short)((uint)(iVar12 * 0xde) >> 0x10),
                             (&DAT_00537e2c)[iVar12 * 0x6f] + 1),
                    CONCAT22(*(short *)(param_1 + 2) >> 0xf,(&DAT_00537e2e)[iVar12 * 0x6f]),sVar20);
    iVar12 = (int)*(short *)(param_1 + 2);
    msgNotifyCombat(CONCAT22((short)((uint)(iVar12 * 0xde) >> 0x10),(&DAT_00537e2c)[iVar12 * 0x6f]),
                    CONCAT22((short)((uint)(iVar12 * 0x25) >> 0x10),
                             (&DAT_00537e2e)[iVar12 * 0x6f] + 1),sVar20);
    iVar12 = (int)*(short *)(param_1 + 2);
    uVar10 = (undefined2)((uint)(iVar12 * 0x25) >> 0x10);
    uVar26 = CONCAT22(uVar10,(&DAT_00537e2e)[iVar12 * 0x6f] + 1);
    uVar25 = CONCAT22(uVar10,(&DAT_00537e2c)[iVar12 * 0x6f] + 1);
  }
  msgNotifyCombat(uVar25,uVar26,sVar20);
  local_6e = 0xffff;
  sVar16 = 0;
  sVar20 = *(short *)(&DAT_0056ea92 + *param_1 * 0x4f0);
  cVar5 = param_1[0xd];
  if ('\0' < cVar5) {
    do {
      if ((((byte)(&DAT_0054fe5e)[*(short *)(param_1 + sVar16 * 0x24 + 0x12e) * 0xe] & 0x1f) == 0x10
          ) && (param_1[sVar16 * 0x24 + 0x134] != '\0')) {
        iVar12 = (int)local_6e._2_2_;
        local_6e = CONCAT22(local_6e._2_2_ + 1,(undefined2)local_6e);
        *(short *)((int)&uStack_68 + iVar12 * 2) = *(short *)(param_1 + sVar16 * 0x24 + 0x12e);
      }
      sVar16 = sVar16 + 1;
    } while (sVar16 < cVar5);
  }
  if (sVar20 == 0) {
    uVar13 = 0xffffffff;
    pcVar17 = (char *)&DAT_004f90bc;
    do {
      pcVar24 = pcVar17;
      if (uVar13 == 0) break;
      uVar13 = uVar13 - 1;
      pcVar24 = pcVar17 + 1;
      cVar5 = *pcVar17;
      pcVar17 = pcVar24;
    } while (cVar5 != '\0');
    uVar13 = ~uVar13;
    pbVar21 = (byte *)(pcVar24 + -uVar13);
    puVar7 = local_28;
    for (uVar14 = uVar13 >> 2; uVar14 != 0; uVar14 = uVar14 - 1) {
      *(undefined4 *)puVar7 = *(undefined4 *)pbVar21;
      pbVar21 = pbVar21 + 4;
      puVar7 = puVar7 + 2;
    }
    for (uVar13 = uVar13 & 3; uVar13 != 0; uVar13 = uVar13 - 1) {
      *(byte *)puVar7 = *pbVar21;
      pbVar21 = pbVar21 + 1;
      puVar7 = (ushort *)((int)puVar7 + 1);
    }
  }
  else {
    uVar13 = 0xffffffff;
    pcVar17 = &DAT_00556bb4 + (uint)(((&DAT_0054fe62)[sVar20 * 0xe] & 0x3f00) >> 8) * 0xb8;
    do {
      pcVar24 = pcVar17;
      if (uVar13 == 0) break;
      uVar13 = uVar13 - 1;
      pcVar24 = pcVar17 + 1;
      cVar5 = *pcVar17;
      pcVar17 = pcVar24;
    } while (cVar5 != '\0');
    uVar13 = ~uVar13;
    pbVar21 = (byte *)(pcVar24 + -uVar13);
    puVar7 = local_28;
    for (uVar14 = uVar13 >> 2; uVar14 != 0; uVar14 = uVar14 - 1) {
      *(undefined4 *)puVar7 = *(undefined4 *)pbVar21;
      pbVar21 = pbVar21 + 4;
      puVar7 = puVar7 + 2;
    }
    for (uVar13 = uVar13 & 3; uVar13 != 0; uVar13 = uVar13 - 1) {
      *(byte *)puVar7 = *pbVar21;
      pbVar21 = pbVar21 + 1;
      puVar7 = (ushort *)((int)puVar7 + 1);
    }
    local_6e = CONCAT22(local_6e._2_2_,
                        *(undefined2 *)
                         (&DAT_00556c68 +
                         (uint)(((&DAT_0054fe62)[sVar20 * 0xe] & 0x3f00) >> 8) * 0xb8));
  }
  iVar12 = 0;
  uVar10 = 0;
  if ((param_1[1] < '\b') && (sVar16 = 0, '\0' < param_1[0xd])) {
    do {
      uVar10 = (undefined2)((uint)iVar12 >> 0x10);
      if (bVar3) break;
      puVar7 = (ushort *)((uint)puVar7 & 0xffff0000);
      if (0 < (short)(&DAT_0056eaa8)[param_1[1] * 0x278]) {
        do {
          if (bVar3) break;
          iVar12 = (int)(short)puVar7 + param_1[1] * 0x278;
          if (*(short *)(&DAT_0056ea94 + iVar12 * 2) == *(short *)(param_1 + sVar16 * 0x24 + 0x12e))
          {
            bVar3 = true;
          }
          sVar23 = (short)puVar7 + 1;
          puVar7 = (ushort *)CONCAT22((short)((uint)puVar7 >> 0x10),sVar23);
        } while (sVar23 < (short)(&DAT_0056eaa8)[param_1[1] * 0x278]);
      }
      uVar10 = (undefined2)((uint)iVar12 >> 0x10);
      sVar16 = sVar16 + 1;
    } while (sVar16 < param_1[0xd]);
  }
  sVar16 = 0;
  if ('\0' < param_1[0xc]) {
    do {
      iVar12 = sVar16 * 0x24;
      puVar7 = (ushort *)(param_1 + iVar12);
      if ((byte)puVar7[10] == 0) {
        bVar2 = (byte)puVar7[8];
        uVar10 = (undefined2)((uint)(sVar16 * 4) >> 0x10);
        uVar11 = (undefined2)((uint)iVar12 >> 0x10);
        if (bVar2 == 0x10) {
          addKills(1,CONCAT22(uVar11,(short)param_1[1]),CONCAT22(uVar10,(short)*param_1),1);
          sVar23 = (short)*param_1;
          uVar26 = 1;
        }
        else if (((char)bVar2 < '\b') || ('\v' < (char)bVar2)) {
          addKills(0,CONCAT22(uVar11,(short)param_1[1]),CONCAT22(uVar10,(short)*param_1),1);
          sVar23 = (short)*param_1;
          uVar26 = 0;
        }
        else {
          addKills(2,CONCAT22(uVar11,(short)param_1[1]),CONCAT22(uVar10,(short)*param_1),1);
          sVar23 = (short)*param_1;
          uVar26 = 2;
        }
        addKills(uVar26,sVar23,sVar23,1);
        if (*(byte *)((int)puVar7 + 0x13) != 0) {
          addKills(3,(short)param_1[1],(short)*param_1,1);
          addKills(3,(short)*param_1,(short)*param_1,1);
        }
        sVar23 = 0;
        if (0 < local_6e._2_2_) {
          do {
            cVar5 = checkQuests(9,*(undefined4 *)((int)&uStack_68 + sVar23 * 2),0,0,puVar7[7],0);
            if (cVar5 != '\0') {
              bVar4 = true;
            }
            sVar23 = sVar23 + 1;
          } while (sVar23 < local_6e._2_2_);
        }
        msgDelArmy(puVar7[7],0);
        iVar12 = extraout_ECX;
        if ((sVar20 != 0) &&
           (cVar5 = checkQuests(0,0,0,0,0,0), iVar12 = extraout_ECX_00, cVar5 != '\0')) {
          bVar4 = true;
        }
      }
      else {
        iVar12 = (int)(short)puVar7[7];
        *(ushort *)(&DAT_0054fe64 + iVar12 * 0x1c) =
             *(ushort *)(&DAT_0054fe64 + iVar12 * 0x1c) & 0xbfff;
      }
      uVar10 = (undefined2)((uint)iVar12 >> 0x10);
      sVar16 = sVar16 + 1;
    } while (sVar16 < param_1[0xc]);
  }
  sVar16 = 0;
  if ('\0' < param_1[0xd]) {
    do {
      iVar12 = sVar16 * 0x24;
      puVar7 = (ushort *)(param_1 + iVar12);
      if ((byte)puVar7[0x9a] == 0) {
        bVar2 = (byte)puVar7[0x98];
        uVar10 = (undefined2)((uint)(sVar16 * 4) >> 0x10);
        uVar11 = (undefined2)((uint)iVar12 >> 0x10);
        if (bVar2 == 0x10) {
          addKills(1,CONCAT22(uVar11,(short)*param_1),CONCAT22(uVar10,(short)param_1[1]),1);
          sVar23 = (short)param_1[1];
          uVar26 = 1;
        }
        else if (((char)bVar2 < '\b') || ('\v' < (char)bVar2)) {
          addKills(0,CONCAT22(uVar11,(short)*param_1),CONCAT22(uVar10,(short)param_1[1]),1);
          sVar23 = (short)param_1[1];
          uVar26 = 0;
        }
        else {
          addKills(2,CONCAT22(uVar11,(short)*param_1),CONCAT22(uVar10,(short)param_1[1]),1);
          sVar23 = (short)param_1[1];
          uVar26 = 2;
        }
        addKills(uVar26,sVar23,sVar23,1);
        if (*(byte *)((int)puVar7 + 0x133) != 0) {
          addKills(3,(short)*param_1,(short)param_1[1],1);
          addKills(3,(short)param_1[1],(short)param_1[1],1);
        }
        if ((sVar20 != 0) &&
           (cVar5 = checkQuests(2,CONCAT22((short)uStack_68,sVar20),0,0,puVar7[0x97],0),
           cVar5 != '\0')) {
          bVar4 = true;
        }
        msgDelArmy(puVar7[0x97],0);
        iVar12 = extraout_ECX_01;
      }
      else {
        iVar12 = (int)(short)puVar7[0x97];
        *(ushort *)(&DAT_0054fe64 + iVar12 * 0x1c) =
             *(ushort *)(&DAT_0054fe64 + iVar12 * 0x1c) & 0xbfff;
      }
      uVar10 = (undefined2)((uint)iVar12 >> 0x10);
      sVar16 = sVar16 + 1;
    } while (sVar16 < param_1[0xd]);
  }
  if (*param_2 != 1) {
    addKills(4,CONCAT22(uVar10,(short)param_1[1]),CONCAT22(uVar9,(short)*param_1),1);
    addKills(4,(short)param_1[1],(short)param_1[1],1);
    addKills(5,(short)*param_1,(short)param_1[1],1);
    sVar20 = 0;
    addKills(5,(short)*param_1,(short)*param_1,1);
    if ('\0' < param_1[0xd]) {
      do {
        if ((param_1 + sVar20 * 0x24)[0x134] != '\0') {
          sVar16 = *(short *)(param_1 + sVar20 * 0x24 + 0x12e);
          uVar13 = CONCAT31((int3)(CONCAT22((short)((uint)(sVar16 * 7) >> 0x10),
                                            (&DAT_0054fe5e)[sVar16 * 0xe]) >> 8),
                            (char)(&DAT_0054fe5e)[sVar16 * 0xe]) & 0xffffff1f;
          if ((char)uVar13 == '\x10') {
            msgAddHeroXP(sVar16,CONCAT22((short)(uVar13 >> 0x10),DAT_005694fc));
          }
        }
        sVar20 = sVar20 + 1;
      } while (sVar20 < param_1[0xd]);
    }
    if (('\a' < param_1[1]) && (-1 < *(short *)(param_1 + 2))) {
      activateNeutralCity(*(short *)(param_1 + 2));
    }
    msgDeselect((short)*param_1);
    goto LAB_00466c3e;
  }
  addKills(4,CONCAT22(uVar10,(short)*param_1),CONCAT22(uVar9,(short)param_1[1]),1);
  addKills(4,(short)*param_1,(short)*param_1,1);
  addKills(5,(short)param_1[1],(short)*param_1,1);
  addKills(5,(short)param_1[1],(short)param_1[1],1);
  sVar20 = 0;
  uVar10 = extraout_var_13;
  if ('\0' < param_1[0xc]) {
    uVar10 = 0xffff;
    do {
      if (param_1[sVar20 * 0x24 + 0x14] != '\0') {
        *(undefined2 *)(&DAT_0054fe52 + *(short *)(param_1 + sVar20 * 0x24 + 0xe) * 0x1c) =
             *(undefined2 *)(param_1 + 4);
        *(undefined2 *)(&DAT_0054fe54 + *(short *)(param_1 + sVar20 * 0x24 + 0xe) * 0x1c) =
             *(undefined2 *)(param_1 + 6);
        puVar7 = (ushort *)(*(short *)(param_1 + sVar20 * 0x24 + 0xe) * 7);
        *(undefined2 *)(&DAT_0054fe56 + *(short *)(param_1 + sVar20 * 0x24 + 0xe) * 7) = 0xffff;
        *(undefined2 *)((int)&DAT_0054fe56 + *(short *)(param_1 + sVar20 * 0x24 + 0xe) * 0x1c + 2) =
             0xffff;
      }
      sVar20 = sVar20 + 1;
    } while (sVar20 < param_1[0xc]);
  }
  sVar20 = (short)param_1[0xc];
  do {
    sVar16 = sVar20 + -1;
    if (sVar20 == 0) goto LAB_00466348;
    sVar20 = sVar16;
  } while ((param_1[sVar16 * 0x24 + 0x14] == '\0') ||
          (((byte)(&DAT_0054fe5e)[*(short *)(param_1 + sVar16 * 0x24 + 0xe) * 0xe] & 0x1f) != 0x10))
  ;
  uVar11 = DAT_005694fa;
  if (-1 < param_2[1]) {
    uVar11 = DAT_005694f8;
  }
  msgAddHeroXP(CONCAT22(uVar10,*(undefined2 *)(param_1 + sVar16 * 0x24 + 0xe)),
               CONCAT22(uVar9,uVar11));
  uVar10 = extraout_var_14;
LAB_00466348:
  bVar2 = DAT_00503e06;
  uStack_68._0_2_ = param_2[1];
  iVar12 = CONCAT22(uVar9,(short)uStack_68);
  if ((short)uStack_68 < 0) {
    psVar19 = (short *)(*(short *)(param_1 + 4) * 5);
    uStack_68 = (ushort *)
                (&DAT_00503e58 +
                *(short *)(param_1 + 4) * 10 +
                (*(short *)(param_1 + 6) * 10 << (DAT_00503e06 & 0x1f)));
    if ((((&DAT_00535f0c)[(*uStack_68 & 0x1f) * 0x2c] != 1) ||
        (((byte)(uStack_68[1] >> 8) & 7) == 1)) && (sVar20 = 0, '\0' < param_1[0xc])) {
      do {
        puVar7 = (ushort *)(param_1 + sVar20 * 0x24);
        if ((byte)puVar7[10] != 0) {
          uVar6 = *(ushort *)(&DAT_0054fe64 + (short)puVar7[7] * 0x1c);
          if ((uVar6 & 8) != 0) {
            *(ushort *)(&DAT_0054fe64 + (short)puVar7[7] * 0x1c) = uVar6 & 0xfff7;
            puVar7 = &DAT_0054fe60 + (short)puVar7[7] * 0xe;
            psVar19 = (short *)(uint)(byte)(&DAT_0053d36f)[*param_1 * 0xfc0];
            iVar12 = (int)(short)(((int)*(short *)(&DAT_0056eaa4 + *param_1 * 0x4f0) *
                                  (int)(short)((*puVar7 & 0x7f00) >> 8)) / (int)psVar19) -
                     (int)DAT_004fae68;
            if (iVar12 < 1) {
              iVar12 = 0;
            }
            *puVar7 = ((short)iVar12 << 8 ^ *puVar7) & 0x7f00 ^ *puVar7;
          }
        }
        sVar20 = sVar20 + 1;
      } while (sVar20 < param_1[0xc]);
    }
    uVar6 = *(ushort *)
             (&DAT_00503e58 +
             *(short *)(param_1 + 8) * 10 + (*(short *)(param_1 + 10) * 10 << (bVar2 & 0x1f)));
    if ((uVar6 & 0x4000) == 0) {
      sVar20 = 0;
      if (((byte)(*(ushort *)
                   ((int)(&DAT_00503e58 +
                         *(short *)(param_1 + 8) * 10 +
                         (*(short *)(param_1 + 10) * 10 << (bVar2 & 0x1f))) + 2) >> 8) & 7) != 1) {
        sVar20 = (&DAT_00535f0c)[(uVar6 & 0x1f) * 0x2c];
      }
    }
    else {
      sVar20 = 0;
    }
    puVar18 = uStack_68;
    if ((*uStack_68 & 0x4000) == 0) {
      if (((byte)(uStack_68[1] >> 8) & 7) == 1) {
        sVar16 = 0;
      }
      else {
        puVar18 = (ushort *)0x0;
        sVar16 = (&DAT_00535f0c)[(*uStack_68 & 0x1f) * 0x2c];
      }
    }
    else {
      sVar16 = 0;
    }
    uVar9 = (undefined2)((uint)puVar18 >> 0x10);
    if (((sVar16 == 1) && (sVar20 != 1)) &&
       ((*(short *)(&DAT_0056eaac + *param_1 * 0x4f0) != 2 && (sVar20 = 0, '\0' < param_1[0xc])))) {
      do {
        puVar7 = (ushort *)(param_1 + sVar20 * 0x24);
        if (((byte)puVar7[10] != 0) &&
           (puVar18 = (ushort *)CONCAT22((short)((uint)puVar18 >> 0x10),puVar7[7]),
           ((&DAT_0054fe64)[(short)puVar7[7] * 0x1c] & 8) == 0)) {
          if ((byte)puVar7[8] == 0x10) {
            sVar16 = findHeroFly(puVar18);
            puVar18 = extraout_EDX;
            if (sVar16 == 0) {
LAB_0046693e:
              (&DAT_0054fe64)[(short)puVar7[7] * 0x1c] =
                   (&DAT_0054fe64)[(short)puVar7[7] * 0x1c] | 8;
              puVar1 = puVar7 + 7;
              uVar6 = (&DAT_0054fe60)[(short)*puVar1 * 0xe];
              puVar7 = (ushort *)CONCAT22((short)((uint)puVar7 >> 0x10),uVar6);
              psVar19 = (short *)(int)*(short *)(&DAT_0056eaa4 + *param_1 * 0x4f0);
              puVar18 = (ushort *)(int)DAT_004fae68;
              iVar12 = (int)(short)((int)((uint)(byte)(&DAT_0053d36f)[*param_1 * 0xfc0] *
                                         (int)(short)((uVar6 & 0x7f00) >> 8)) / (int)psVar19) -
                       (int)puVar18;
              if (iVar12 < 1) {
                iVar12 = 0;
              }
              (&DAT_0054fe60)[(short)*puVar1 * 0xe] = ((short)iVar12 << 8 ^ uVar6) & 0x7f00 ^ uVar6;
            }
          }
          else {
            puVar18 = (ushort *)(*param_1 * 0x10 + (int)(char)(byte)puVar7[8]);
            if ((&DAT_0053c4f0)[(int)puVar18 * 0xfc] != '\x04') goto LAB_0046693e;
          }
        }
        uVar9 = (undefined2)((uint)puVar18 >> 0x10);
        sVar20 = sVar20 + 1;
      } while (sVar20 < param_1[0xc]);
    }
  }
  else {
    if ((DAT_0053c390 & 1) != 0) {
      uVar10 = (undefined2)((uint)((short)uStack_68 * 9) >> 0x10);
      iVar12 = (short)uStack_68 * 0xde;
      iVar15 = (byte)(&DAT_00537ed0)[iVar12] - 1;
      if (iVar15 < 2) {
        iVar15 = 1;
      }
      (&DAT_00537ed0)[iVar12] = (char)iVar15;
    }
    uVar11 = (undefined2)((uint)iVar12 >> 0x10);
    if (param_1[1] < '\b') {
      msgAdjustGold((short)param_1[1],CONCAT22(uVar9,-param_2[2]));
      msgAdjustGold(CONCAT22(param_2[2] >> 0xf,(short)*param_1),(int)param_2[2] / 2);
      uVar10 = extraout_var_15;
      uVar11 = extraout_var;
    }
    sVar20 = 0;
    if ('\0' < param_1[0xc]) {
      do {
        puVar7 = (ushort *)(sVar20 * 4);
        pcVar17 = param_1 + sVar20 * 0x24;
        if (pcVar17[0x14] != '\0') {
          puVar7 = (ushort *)(&DAT_0054fe64 + *(short *)(pcVar17 + 0xe) * 0x1c);
          if ((*puVar7 & 8) != 0) {
            *puVar7 = *puVar7 & 0xfff7;
            psVar19 = (short *)(pcVar17 + 0xe);
            uVar6 = (&DAT_0054fe60)[*psVar19 * 0xe];
            pcVar17 = (char *)(int)DAT_004fae68;
            iVar12 = (int)(short)(((int)*(short *)(&DAT_0056eaa4 + *param_1 * 0x4f0) *
                                  (int)(short)((uVar6 & 0x7f00) >> 8)) /
                                 (int)(uint)(byte)(&DAT_0053d36f)[*param_1 * 0xfc0]) - (int)pcVar17;
            if (iVar12 < 1) {
              iVar12 = 0;
            }
            uVar13 = CONCAT22((short)((uint)iVar12 >> 0x10),(short)iVar12 << 8 ^ uVar6) & 0xffff7f00
            ;
            uVar6 = (ushort)uVar13 ^ uVar6;
            puVar7 = (ushort *)CONCAT22((short)(uVar13 >> 0x10),uVar6);
            (&DAT_0054fe60)[*psVar19 * 0xe] = uVar6;
          }
        }
        uVar10 = (undefined2)((uint)pcVar17 >> 0x10);
        sVar20 = sVar20 + 1;
        uVar11 = (undefined2)((uint)puVar7 >> 0x10);
      } while (sVar20 < param_1[0xc]);
    }
    setNewCityOwner(CONCAT22(uVar10,param_2[1]),CONCAT22(uVar11,(short)*param_1));
    if ((&DAT_00536c12)[*param_1 * 0xfc] == -1) {
      (&DAT_00537f05)[(short)uStack_68 * 0xde] = 1;
    }
    iVar15 = (int)(short)uStack_68;
    sVar20 = 0;
    (&DAT_00537f07)[iVar15 * 0xde] = 0;
    iVar12 = iVar15 * 0xde;
    (&DAT_00537f08)[iVar12] = 0;
    msgNotifyCityWon(CONCAT22(uStack_68._2_2_,(short)uStack_68));
    msgCityProduction(CONCAT22(uStack_68._2_2_,(short)uStack_68),0xffffffff);
    msgCityVector(CONCAT22(uStack_68._2_2_,(short)uStack_68),0xffffffff);
    uVar10 = extraout_var_00;
    uVar9 = extraout_var_04;
    uVar11 = extraout_var_16;
    if (0 < DAT_00537e2a) {
      do {
        iVar8 = (int)sVar20;
        uVar10 = (undefined2)((uint)(iVar8 * 0x25) >> 0x10);
        uVar9 = (undefined2)((uint)(iVar8 * 0x6f) >> 0x10);
        uVar11 = (undefined2)((uint)(iVar8 * 9) >> 0x10);
        if ((char)(&DAT_00537f06)[iVar8 * 0xde] == (short)uStack_68) {
          msgCityVector(sVar20,0xffffffff);
          uVar11 = extraout_var_17;
          uVar10 = extraout_var_01;
          uVar9 = extraout_var_05;
        }
        sVar20 = sVar20 + 1;
      } while (sVar20 < DAT_00537e2a);
    }
    if (*param_1 == DAT_00560b20) {
      pbVar21 = &DAT_00537ed0 + iVar12;
      clearFog(CONCAT22(uVar11,(&DAT_00537e2c)[iVar15 * 0x6f]),
               CONCAT22(uVar9,(&DAT_00537e2e)[iVar15 * 0x6f]),CONCAT22(uVar10,*pbVar21 + 2));
      clearFog((&DAT_00537e2c)[iVar15 * 0x6f] + 1,
               CONCAT22(extraout_var_06,(&DAT_00537e2e)[iVar15 * 0x6f]),*pbVar21 + 2);
      clearFog(CONCAT22(extraout_var_07,(&DAT_00537e2c)[iVar15 * 0x6f]),
               (&DAT_00537e2e)[iVar15 * 0x6f] + 1,*pbVar21 + 2);
      clearFog((&DAT_00537e2c)[iVar15 * 0x6f] + 1,(&DAT_00537e2e)[iVar15 * 0x6f] + 1,*pbVar21 + 2);
      uVar10 = extraout_var_02;
      uVar9 = extraout_var_08;
      uVar11 = extraout_var_18;
    }
    puVar7 = (ushort *)(&DAT_00537ed0 + iVar12);
    psVar19 = &DAT_00537e2e + iVar15 * 0x6f;
    psVar22 = &DAT_00537e2c + iVar15 * 0x6f;
    updateSeen(CONCAT22(uVar11,*psVar22),CONCAT22(uVar9,*psVar19),CONCAT22(uVar10,(byte)*puVar7 + 2)
               ,CONCAT22(uVar10,(short)*param_1),1);
    updateSeen(*psVar22 + 1,CONCAT22(extraout_var_09,*psVar19),(byte)*puVar7 + 2,
               CONCAT22(extraout_var_09,(short)*param_1),1);
    updateSeen(CONCAT22(extraout_var_10,*psVar22),*psVar19 + 1,(byte)*puVar7 + 2,
               CONCAT22(extraout_var_10,(short)*param_1),1);
    updateSeen(*psVar22 + 1,*psVar19 + 1,(byte)*puVar7 + 2,(short)*param_1,1);
    recalcMap();
    setRedoInitMovement();
    uVar9 = extraout_var_19;
    uStack_68 = (ushort *)CONCAT22(uStack_68._2_2_,(short)uStack_68);
    if ((DAT_00560e52 == 4) &&
       (uStack_68 = (ushort *)CONCAT22(uStack_68._2_2_,(short)uStack_68),
       (short)uStack_68 == DAT_00561ee2)) {
      DAT_00561ede = 1;
      DAT_00561ee0 = (short)*param_1;
      uStack_68 = (ushort *)CONCAT22(uStack_68._2_2_,(short)uStack_68);
    }
  }
  msgSelectForce(CONCAT22((short)((uint)(param_1[0xc] * 4) >> 0x10),(short)*param_1),
                 CONCAT22(uVar9,*(undefined2 *)(param_1 + param_1[0xc] * 0x24 + -0x16)),0,0,1,1);
  uVar13 = CONCAT22(extraout_var_11,param_2[1]);
  if ((param_2[1] < 0) || (param_1[0xd] < '\x03')) {
    if ('\x03' < param_1[0xd]) {
      sVar20 = *(short *)(param_1 + 6);
      uVar26 = CONCAT22((short)((uint)puVar7 >> 0x10),*(short *)(param_1 + 4));
      uVar13 = CONCAT22(extraout_var_11,
                        *(undefined2 *)
                         (&DAT_00503e5a +
                         *(short *)(param_1 + 4) * 10 + (sVar20 * 10 << (DAT_00503e06 & 0x1f)))) &
               0xffff00ff;
      cVar5 = *param_1;
      uVar25 = 1;
      goto LAB_00466a77;
    }
  }
  else {
    sVar20 = *(short *)(param_1 + 6);
    uVar26 = CONCAT22((short)((uint)psVar19 >> 0x10),*(undefined2 *)(param_1 + 4));
    cVar5 = *param_1;
    uVar25 = 2;
LAB_00466a77:
    addEventRecord(uVar25,(short)cVar5,uVar13,local_28,uVar26,sVar20,local_6e);
  }
  psVar19 = (short *)(param_1 + 6);
  uVar6 = param_2[1];
  if ((short)uVar6 < 0) {
    sVar20 = *psVar19;
    sVar16 = *(short *)(param_1 + 4);
    puVar7 = (ushort *)(sVar20 * 10 << (DAT_00503e06 & 0x1f));
    cVar5 = *param_1;
    uVar6 = *(ushort *)(&DAT_00503e5a + (int)puVar7 + sVar16 * 10) & 0xff;
    uVar26 = 1;
  }
  else {
    sVar20 = *psVar19;
    sVar16 = *(short *)(param_1 + 4);
    puVar7 = local_28;
    cVar5 = *param_1;
    uVar26 = 2;
  }
  cMessageArea_AddMessage(uVar26,(short)cVar5,uVar6,local_28,sVar16,sVar20);
  checkMedals(param_1,param_2);
  uVar9 = extraout_var_20;
  if (param_1[0x5ae] != '\0') {
    raiseUndeadAfterCombat
              (CONCAT22(extraout_var_12,(short)*param_1),(short)param_1[0x5ae],
               CONCAT22((short)((uint)puVar7 >> 0x10),(short)param_1[0xd]),
               CONCAT22(extraout_var_20,*(undefined2 *)(param_1 + 4)),
               CONCAT22(extraout_var_12,*psVar19));
    uVar9 = extraout_var_21;
  }
  iVar12 = *param_1 * 0x4f0;
  if (*(short *)(&DAT_0056ea92 + iVar12) != 0) {
    checkQuests(5,CONCAT22(*param_1 >> 7,*(short *)(&DAT_0056ea92 + iVar12)),
                CONCAT22(uVar9,*(undefined2 *)(param_1 + 4)),
                CONCAT22((short)((uint)iVar12 >> 0x10),*psVar19),0,1);
  }
LAB_00466c3e:
  if (bVar3) {
    msgCommandDeselect((short)param_1[1]);
    checkStackDialog();
  }
  recalcMap();
  if ((bVar4) && ((&DAT_00536c12)[*param_1 * 0xfc] != -1)) {
    checkQuestMessage();
  }
  return;
}

/* 00466c90 | fightDataReset | decompiled */
void fightDataReset(int param_1)

{
  int iVar1;
  short sVar2;
  
  sVar2 = 0;
  if ('\0' < *(char *)(param_1 + 0xc)) {
    do {
      iVar1 = (int)sVar2;
      sVar2 = sVar2 + 1;
      *(undefined1 *)(iVar1 * 0x24 + 0x14 + param_1) = 1;
    } while (sVar2 < *(char *)(param_1 + 0xc));
  }
  sVar2 = 0;
  if ('\0' < *(char *)(param_1 + 0xd)) {
    do {
      iVar1 = (int)sVar2;
      sVar2 = sVar2 + 1;
      *(undefined1 *)(iVar1 * 0x24 + 0x134 + param_1) = 1;
    } while (sVar2 < *(char *)(param_1 + 0xd));
  }
  return;
}

/* 00466cf0 | sortFightGroup | decompiled */
void sortFightGroup(short param_1,short *param_2,short param_3,short param_4)

{
  short *psVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  char cVar5;
  ushort uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  short sVar10;
  short sVar11;
  short sVar12;
  short sStack_8;
  short local_4;
  
  if (1 < param_1) {
    uVar6 = ((&DAT_0054fe5e)[*param_2 * 0xe] & 0x1e0) >> 5;
    iVar7 = GetDispPri(uVar6);
    sStack_8 = 1;
    sVar10 = local_4;
    if (1 < param_1) {
      do {
        sVar12 = sStack_8;
        if (0 < sStack_8) {
          iVar8 = (int)param_2[sStack_8];
          if (((&DAT_0054fe5d)[iVar8 * 0x1c] & 2) == 0) {
            local_4 = *(short *)(iVar7 + ((ushort)(&DAT_0054fe5e)[iVar8 * 0xe] & 0x1f) * 2);
          }
          else {
            local_4 = ((&DAT_0054fe5e)[iVar8 * 0xe] & 0x1f) - 0xf;
          }
          iVar8 = (int)(param_2 + sStack_8)[-1];
          if (((&DAT_0054fe5d)[iVar8 * 0x1c] & 2) == 0) {
            sVar10 = *(short *)(iVar7 + ((ushort)(&DAT_0054fe5e)[iVar8 * 0xe] & 0x1f) * 2);
          }
          else {
            sVar10 = ((&DAT_0054fe5e)[iVar8 * 0xe] & 0x1f) - 0xf;
          }
        }
        while (0 < sVar12) {
          if ((sVar10 <= local_4) &&
             ((local_4 != sVar10 ||
              (((byte)*(undefined2 *)(&DAT_0054fe64 + param_2[sVar12 + -1] * 0x1c) & 7) <=
               ((byte)*(undefined2 *)(&DAT_0054fe64 + param_2[sVar12] * 0x1c) & 7))))) {
            if (local_4 == sVar10) {
              if (((((byte)(&DAT_0054fe5e)[param_2[sVar12] * 0xe] & 0x1f) != 0x10) ||
                  ((&DAT_0055edc4)[(short)uVar6 * 0x10] == '\0')) ||
                 (*(short *)(&DAT_0055edc6 + (short)uVar6 * 0x10) != (param_2 + sVar12)[-1])) {
                if (local_4 != sVar10) break;
                psVar1 = param_2 + sVar12;
                if (((((byte)(&DAT_0054fe5e)[*psVar1 * 0xe] & 0x1f) != 0x10) ||
                    (((&DAT_0055edc4)[(short)uVar6 * 0x10] != '\0' &&
                     (*(short *)(&DAT_0055edc6 + (short)uVar6 * 0x10) == *psVar1)))) ||
                   (((&DAT_00556bb2)
                     [(uint)(((&DAT_0054fe62)[psVar1[-1] * 0xe] & 0x3f00) >> 8) * 0xb8] & 0xf) <=
                    ((&DAT_00556bb2)[(uint)(((&DAT_0054fe62)[*psVar1 * 0xe] & 0x3f00) >> 8) * 0xb8]
                    & 0xf))) goto LAB_00466f32;
              }
            }
            else {
LAB_00466f32:
              if (local_4 != sVar10) break;
              psVar1 = param_2 + sVar12;
              if ((((byte)(&DAT_0054fe5e)[*psVar1 * 0xe] & 0x1f) != 0x10) ||
                 (((&DAT_0055edc4)[(short)uVar6 * 0x10] != '\0' &&
                  (*(short *)(&DAT_0055edc6 + (short)uVar6 * 0x10) == *psVar1)))) break;
              uVar9 = (uint)(((&DAT_0054fe62)[*psVar1 * 0xe] & 0x3f00) >> 8);
              iVar8 = (uint)(((&DAT_0054fe62)[psVar1[-1] * 0xe] & 0x3f00) >> 8) * 0xb8;
              if (((((&DAT_00556bb2)[uVar9 * 0xb8] ^ (&DAT_00556bb2)[iVar8]) & 0xf) != 0) ||
                 (*(short *)(&DAT_00556bc4 + iVar8) != *(short *)(&DAT_00556bc4 + uVar9 * 0xb8)))
              break;
            }
          }
          iVar8 = (int)sVar12;
          sVar12 = sVar12 + -1;
          psVar1 = param_2 + iVar8;
          sVar11 = *psVar1;
          *psVar1 = psVar1[-1];
          psVar1[-1] = sVar11;
          if (sVar12 < 1) break;
          iVar8 = (int)param_2[sVar12];
          if (((&DAT_0054fe5d)[iVar8 * 0x1c] & 2) == 0) {
            local_4 = *(short *)(iVar7 + ((ushort)(&DAT_0054fe5e)[iVar8 * 0xe] & 0x1f) * 2);
          }
          else {
            local_4 = ((&DAT_0054fe5e)[iVar8 * 0xe] & 0x1f) - 0xf;
          }
          iVar8 = (int)(param_2 + sVar12)[-1];
          if (((&DAT_0054fe5d)[iVar8 * 0x1c] & 2) == 0) {
            sVar10 = *(short *)(iVar7 + ((ushort)(&DAT_0054fe5e)[iVar8 * 0xe] & 0x1f) * 2);
          }
          else {
            sVar10 = ((&DAT_0054fe5e)[iVar8 * 0xe] & 0x1f) - 0xf;
          }
        }
        sStack_8 = sStack_8 + 1;
      } while (sStack_8 < param_1);
    }
    cVar5 = '\0';
    bVar4 = false;
    bVar3 = false;
    sVar10 = param_1;
    do {
      sVar11 = sVar10 + -1;
      local_4 = 0;
      sVar12 = local_4;
      if (sVar10 == 0) goto LAB_0046711e;
      sVar10 = sVar11;
    } while (((byte)(&DAT_0054fe5e)[param_2[sVar11] * 0xe] & 0x1f) != 0x10);
    bVar3 = true;
    cVar5 = findHeroFly(CONCAT22(sVar11 >> 0xf,param_2[sVar11]));
    sVar12 = sVar11;
LAB_0046711e:
    do {
      sVar10 = param_1 + -1;
      if (param_1 == 0) goto LAB_00467174;
      param_1 = sVar10;
    } while ((0xf < ((&DAT_0054fe5e)[param_2[sVar10] * 0xe] & 0x1f)) ||
            ((&DAT_0053c4f0)
             [((short)uVar6 * 0x10 + (uint)((&DAT_0054fe5e)[param_2[sVar10] * 0xe] & 0x1f)) * 0xfc]
             != '\x04'));
    bVar4 = true;
    local_4 = sVar10;
LAB_00467174:
    if ((param_3 == -1) || (param_4 == -1)) {
      param_3 = *(short *)(&DAT_0054fe52 + *param_2 * 0x1c);
      param_4 = *(short *)(&DAT_0054fe54 + *param_2 * 0x1c);
    }
    if (((*(byte *)((int)(&DAT_00503e58 + param_3 * 10 + (param_4 * 10 << (DAT_00503e06 & 0x1f))) +
                   3) & 7) == 0) &&
       (((&DAT_00535f0c)
         [(*(ushort *)(&DAT_00503e58 + param_3 * 10 + (param_4 * 10 << (DAT_00503e06 & 0x1f))) &
          0x1f) * 0x2c] == 1 ||
        ((&DAT_00535f0c)
         [(*(ushort *)(&DAT_00503e58 + param_3 * 10 + (param_4 * 10 << (DAT_00503e06 & 0x1f))) &
          0x1f) * 0x2c] == 4)))) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    if ((((bVar3) && (cVar5 == '\0')) && (bVar2)) && (bVar4)) {
      sVar10 = param_2[local_4];
      while (local_4 = local_4 + 1, local_4 <= sVar12) {
        (param_2 + local_4)[-1] = param_2[local_4];
      }
      param_2[sVar12] = sVar10;
    }
  }
  return;
}

/* 00467240 | findFightStats | decompiled */
void findFightStats(undefined4 param_1,short param_2,short param_3,ushort *param_4,char param_5)

{
  ushort *puVar1;
  char cVar2;
  ushort uVar3;
  undefined2 uVar4;
  bool bVar5;
  byte bVar6;
  char cVar7;
  short sVar8;
  ushort uVar9;
  short sVar10;
  short sVar11;
  ushort uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  undefined *puVar16;
  byte bVar17;
  uint uVar18;
  uint uVar19;
  ushort uVar20;
  short sVar21;
  short sVar22;
  char *pcVar23;
  char *pcVar24;
  short local_92;
  short local_90;
  char local_8e;
  short local_8c;
  short local_8a;
  char local_88;
  char local_86;
  char local_84;
  char local_82;
  short local_80;
  short local_7c;
  short local_7a;
  short local_78;
  undefined *local_74;
  ushort *local_6c;
  undefined4 local_68;
  char local_58 [12];
  char local_4c [12];
  ushort local_40 [32];
  
  bVar5 = false;
  puVar1 = (ushort *)(&DAT_00503e58 + param_2 * 10 + (param_3 * 10 << (DAT_00503e06 & 0x1f)));
  *param_4 = (ushort)param_1;
  iVar13 = (int)(short)(ushort)param_1;
  iVar14 = iVar13 * 0x1c;
  bVar6 = (byte)(&DAT_0054fe5e)[iVar13 * 0xe] & 0x1f;
  *(byte *)(param_4 + 1) = bVar6;
  sVar8 = (short)(char)bVar6;
  uVar20 = local_40[0];
  if (sVar8 == 0x10) {
    bVar6 = (&DAT_00556bb2)[(uint)(((&DAT_0054fe62)[iVar13 * 0xe] & 0x3f00) >> 8) * 0xb8];
    *(undefined1 *)(param_4 + 1) = 0x10;
    *(byte *)((int)param_4 + 7) =
         (((&DAT_00556bb2)[(uint)(((&DAT_0054fe62)[iVar13 * 0xe] & 0x3f00) >> 8) * 0xb8] & 0x20) >>
         5) + (bVar6 >> 6) * '\x02';
    uVar20 = (ushort)(bVar6 >> 6);
  }
  uVar9 = ((&DAT_0054fe5e)[iVar13 * 0xe] & 0x1e0) >> 5;
  bVar17 = (byte)((ushort)(&DAT_0054fe5e)[iVar13 * 0xe] >> 9) & 0xf;
  *(byte *)((int)param_4 + 3) = bVar17;
  bVar6 = (byte)((ushort)(&DAT_0054fe5e)[iVar13 * 0xe] >> 0xd);
  local_40[0] = CONCAT11(local_40[0]._1_1_,bVar6);
  *(byte *)(param_4 + 2) = bVar6;
  uVar3 = *(ushort *)(&DAT_0054fe64 + iVar14);
  *(undefined1 *)(param_4 + 3) = 1;
  *(undefined1 *)(param_4 + 5) = 0;
  *(byte *)((int)param_4 + 5) = (byte)(uVar3 >> 3) & 1;
  *(byte *)((int)param_4 + 0x23) = (&DAT_0054fe5d)[iVar14] & 2;
  if ((uVar3 >> 3 & 1) != 0) {
    local_68 = (uint)(byte)(&DAT_0053d370)[(short)uVar9 * 0xfc0];
    if (local_68 <= (uint)(int)(char)bVar6) {
      *(undefined *)(param_4 + 2) = (&DAT_0053d370)[(short)uVar9 * 0xfc0];
    }
    if ((byte)(&DAT_0053d36e)[(short)uVar9 * 0xfc0] <= bVar17) {
      *(undefined *)((int)param_4 + 3) = (&DAT_0053d36e)[(short)uVar9 * 0xfc0];
    }
  }
  *(byte *)(param_4 + 0x10) = (byte)((ushort)*(undefined2 *)(&DAT_0054fe64 + iVar14) >> 0xd) & 1;
  *(byte *)(param_4 + 0xf) = (byte)((ushort)*(undefined2 *)(&DAT_0054fe64 + iVar14) >> 0xb) & 1;
  *(byte *)((int)param_4 + 0x1f) =
       (byte)((ushort)*(undefined2 *)(&DAT_0054fe64 + iVar14) >> 0xc) & 1;
  uVar4 = *(undefined2 *)(&DAT_0054fe64 + iVar14);
  *(undefined1 *)(param_4 + 0x11) = 0;
  local_8e = '\0';
  local_90 = 0;
  *(byte *)((int)param_4 + 0x21) = (byte)((ushort)uVar4 >> 0xf);
  local_92._0_1_ = (byte)*(undefined2 *)(&DAT_0054fe64 + iVar14) & 7;
  *(undefined1 *)((int)param_4 + 0xb) = 0;
  *(undefined1 *)(param_4 + 6) = 0;
  *(undefined1 *)((int)param_4 + 0xd) = 0;
  *(undefined1 *)(param_4 + 7) = 0;
  local_80 = 0;
  *(undefined1 *)((int)param_4 + 0xf) = 0;
  local_78 = 0;
  *(undefined1 *)(param_4 + 8) = 0;
  local_8c._0_1_ = '\0';
  *(undefined1 *)(param_4 + 9) = 0;
  *(undefined1 *)((int)param_4 + 0x11) = 1;
  local_8a._0_1_ = '\0';
  local_7c = 0;
  local_7a = 0;
  local_86 = '\0';
  local_88 = '\0';
  local_82 = '\0';
  local_84 = '\0';
  if (sVar8 == 0x10) {
    local_7a = getBestSpellPower(param_1,param_2,param_3,0x1a);
    sVar10 = getBestItemPower(param_1,param_2,param_3,0x1a);
    local_7a = local_7a + sVar10;
    cVar7 = getHeroPower(param_1,0x1a,&local_68);
    if (cVar7 != '\0') {
      local_7a = local_7a + local_68._2_2_;
    }
    local_7c = getBestSpellPower(param_1,param_2,param_3,0x1b);
    sVar10 = getBestItemPower(param_1,param_2,param_3,0x1b);
    local_7c = local_7c + sVar10;
    cVar7 = getHeroPower(param_1,0x1b,&local_68);
    if (cVar7 != '\0') {
      local_7c = local_7c + local_68._2_2_;
    }
    local_78 = getBestSpellPower(param_1,param_2,param_3,0x28);
    sVar10 = getBestItemPower(param_1,param_2,param_3,0x28);
    local_78 = local_78 + sVar10;
    cVar7 = getHeroPower(param_1,0x28,&local_68);
    if (cVar7 != '\0') {
      local_78 = local_78 + local_68._2_2_;
    }
    local_8c._0_1_ = getBestSpellPower(param_1,param_2,param_3,0x1e);
    cVar7 = getBestItemPower(param_1,param_2,param_3,0x1e);
    local_8c._0_1_ = (char)local_8c + cVar7;
    cVar7 = getHeroPower(param_1,0x1e,&local_68);
    if (cVar7 != '\0') {
      local_8c._0_1_ = (char)local_8c + (char)(local_68 >> 0x10);
    }
    local_8a._0_1_ = getBestSpellPower(param_1,param_2,param_3,0x1c);
    cVar7 = getBestItemPower(param_1,param_2,param_3,0x1c);
    local_8a._0_1_ = (char)local_8a + cVar7;
    cVar7 = getHeroPower(param_1,0x1c,&local_68);
    if (cVar7 != '\0') {
      local_8a._0_1_ = (char)local_8a + (char)(local_68 >> 0x10);
    }
    local_88 = getBestSpellPower(param_1,param_2,param_3,0x21);
    cVar7 = getBestItemPower(param_1,param_2,param_3,0x21);
    local_88 = local_88 + cVar7;
    cVar7 = getHeroPower(param_1,0x21,&local_68);
    if (cVar7 != '\0') {
      local_88 = local_88 + (char)(local_68 >> 0x10);
    }
    local_86 = getBestSpellPower(param_1,param_2,param_3,0x20);
    cVar7 = getBestItemPower(param_1,param_2,param_3,0x20);
    local_86 = local_86 + cVar7;
    cVar7 = getHeroPower(param_1,0x20,&local_68);
    if (cVar7 != '\0') {
      local_86 = local_86 + (char)(local_68 >> 0x10);
    }
    local_84 = getBestSpellPower(param_1,param_2,param_3,0x26);
    cVar7 = getBestItemPower(param_1,param_2,param_3,0x26);
    local_84 = local_84 + cVar7;
    cVar7 = getHeroPower(param_1,0x26,&local_68);
    if (cVar7 != '\0') {
      local_84 = local_84 + (char)(local_68 >> 0x10);
    }
    local_82 = getBestSpellPower(param_1,param_2,param_3,0x27);
    cVar7 = getBestItemPower(param_1,param_2,param_3,0x27);
    local_82 = local_82 + cVar7;
    cVar7 = getHeroPower(param_1,0x27,&local_68);
    if (cVar7 != '\0') {
      local_82 = local_82 + (char)(local_68 >> 0x10);
    }
    local_80 = getBestSpellPower(param_1,param_2,param_3,0x29);
    sVar10 = getBestItemPower(param_1,param_2,param_3,0x29);
    local_80 = local_80 + sVar10;
    cVar7 = getHeroPower(param_1,0x29,&local_68);
    if (cVar7 != '\0') {
      local_80 = local_80 + local_68._2_2_;
    }
    sVar10 = findHeroFly(param_1);
    if (sVar10 != 0) {
LAB_00467971:
      *(undefined1 *)(param_4 + 5) = 1;
    }
  }
  else {
    if (((&DAT_0054fe5d)[iVar14] & 2) == 0) {
      local_74 = &DAT_0053c410 + ((short)uVar9 * 0x10 + (int)sVar8) * 0xfc;
    }
    else {
      local_74 = &DAT_00568448 + ((ushort)(&DAT_0054fe5e)[iVar13 * 0xe] & 0x1f) * 0xfc;
    }
    sVar10 = *(short *)(local_74 + 0xe6);
    if (sVar10 == 0x1a) {
      local_7a = *(short *)(local_74 + 0xe8);
    }
    if (sVar10 == 0x1b) {
      local_7c = *(short *)(local_74 + 0xe8);
    }
    if (sVar10 == 0x28) {
      local_78 = *(short *)(local_74 + 0xe8);
    }
    if (sVar10 == 0x1e) {
      local_8c._0_1_ = (char)*(undefined2 *)(local_74 + 0xe8);
    }
    if (sVar10 == 0x1c) {
      local_8a._0_1_ = (char)*(undefined2 *)(local_74 + 0xe8);
    }
    if (sVar10 == 0x21) {
      local_88 = (char)*(undefined2 *)(local_74 + 0xe8);
    }
    if (sVar10 == 0x20) {
      local_86 = (char)*(undefined2 *)(local_74 + 0xe8);
    }
    if (sVar10 == 0x26) {
      local_84 = (char)*(undefined2 *)(local_74 + 0xe8);
    }
    if (sVar10 == 0x27) {
      local_82 = (char)*(undefined2 *)(local_74 + 0xe8);
    }
    if (sVar10 == 0x29) {
      local_80 = *(short *)(local_74 + 0xe8);
    }
    if (local_74[0xe0] == '\x04') goto LAB_00467971;
  }
  if (local_80 != 0) {
    *(undefined1 *)(param_4 + 9) = 1;
  }
  *(byte *)((int)param_4 + 0x15) = (byte)local_92;
  *(undefined1 *)((int)param_4 + 0x13) = (undefined1)local_7c;
  *(undefined1 *)(param_4 + 10) = (undefined1)local_7a;
  *(undefined1 *)(param_4 + 0xe) = (undefined1)local_78;
  *(char *)(param_4 + 0xb) = (char)local_8c;
  *(char *)((int)param_4 + 0x17) = (char)local_8a;
  *(char *)((int)param_4 + 0x1b) = local_88;
  *(char *)(param_4 + 0xc) = local_86;
  *(char *)(param_4 + 0xd) = local_84;
  *(char *)((int)param_4 + 0x19) = local_82;
  *(undefined1 *)((int)param_4 + 0x1d) = (undefined1)local_80;
  if (((((char)param_4[2] < '\x02') || (local_7c != 0)) ||
      ((*(ushort *)(&DAT_0054fe64 + iVar14) & 0x3000) != 0)) &&
     (((*(undefined1 *)((int)param_4 + 0xb) = 1, (char)param_4[2] < '\x02' || (local_7c != 0)) ||
      (((&DAT_0054fe65)[iVar14] & 0x10) != 0)))) {
    *(undefined1 *)(param_4 + 7) = 1;
  }
  if ((((*(char *)((int)param_4 + 3) < '\x02') || (local_7a != 0)) ||
      ((*(ushort *)(&DAT_0054fe64 + iVar14) & 0x2800) != 0)) &&
     (((*(undefined1 *)(param_4 + 6) = 1, *(char *)((int)param_4 + 3) < '\x02' || (local_7a != 0))
      || (((&DAT_0054fe65)[iVar14] & 8) != 0)))) {
    *(undefined1 *)((int)param_4 + 0xf) = 1;
  }
  if ((((((byte)(&DAT_0054fe62)[iVar13 * 0xe] & 0x7f) < 9) || (local_78 != 0)) ||
      ((*(ushort *)(&DAT_0054fe64 + iVar14) & 0xa000) != 0)) &&
     (((*(undefined1 *)((int)param_4 + 0xd) = 1, ((byte)(&DAT_0054fe62)[iVar13 * 0xe] & 0x7f) < 9 ||
       (local_78 != 0)) || (((&DAT_0054fe65)[iVar14] & 0x80) != 0)))) {
    *(undefined1 *)(param_4 + 8) = 1;
  }
  *(undefined1 *)((int)param_4 + 0x11) = 0;
  if (sVar8 == 0x10) {
    iVar14 = ((int)(short)uVar20 + (short)uVar9 * 4) * 0x564;
    cVar7 = (&DAT_005452dd)[iVar14];
    pcVar24 = &DAT_005452d4 + iVar14;
  }
  else {
    cVar7 = local_74[0xdf];
    pcVar24 = local_74 + 0xd6;
  }
  uVar18 = 0xffffffff;
  do {
    pcVar23 = pcVar24;
    if (uVar18 == 0) break;
    uVar18 = uVar18 - 1;
    pcVar23 = pcVar24 + 1;
    cVar2 = *pcVar24;
    pcVar24 = pcVar23;
  } while (cVar2 != '\0');
  uVar18 = ~uVar18;
  pcVar24 = pcVar23 + -uVar18;
  pcVar23 = local_58;
  for (uVar19 = uVar18 >> 2; uVar19 != 0; uVar19 = uVar19 - 1) {
    *(undefined4 *)pcVar23 = *(undefined4 *)pcVar24;
    pcVar24 = pcVar24 + 4;
    pcVar23 = pcVar23 + 4;
  }
  for (uVar18 = uVar18 & 3; uVar18 != 0; uVar18 = uVar18 - 1) {
    *pcVar23 = *pcVar24;
    pcVar24 = pcVar24 + 1;
    pcVar23 = pcVar23 + 1;
  }
  sVar10 = (&DAT_00535f0c)[(*puVar1 & 0x1f) * 0x2c];
  iVar14 = (*puVar1 & 0x1f) * 0x58;
  if ((local_58[0] != '\0') && (cVar7 != '\0')) {
    iVar15 = _stricmp(local_58,&DAT_004fc808);
    if ((iVar15 == 0) || (iVar15 = _stricmp(local_58,s_FIELD_004fc800), iVar15 == 0)) {
      if (((((byte)(puVar1[1] >> 8) & 7) != 3) && (sVar10 != 1)) && ((puVar1[1] & 0x4000) == 0))
      goto LAB_00467d09;
    }
    else {
      iVar15 = _stricmp(local_58,&DAT_004fc7f8);
      if (iVar15 == 0) {
        if (((byte)(puVar1[1] >> 8) & 7) == 3) goto LAB_00467d09;
      }
      else {
        iVar15 = _stricmp(local_58,s_WOODS_004fa870);
        if ((iVar15 == 0) || (iVar15 = _stricmp(local_58,s_FOREST_004fa868), iVar15 == 0)) {
          if ((*(byte *)((int)puVar1 + 3) & 0x40) != 0) {
LAB_00467d09:
            bVar5 = true;
          }
        }
        else {
          iVar15 = _stricmp(local_58,&DAT_00535ef8 + iVar14);
          if ((iVar15 == 0) || (iVar14 = _stricmp(local_58,&DAT_00535f01 + iVar14), iVar14 == 0)) {
            bVar5 = true;
          }
          if ((((!bVar5) && ((*(byte *)((int)puVar1 + 3) & 0x40) != 0)) &&
              (iVar14 = _stricmp(local_58,&DAT_00536790 + (puVar1[3] & 7) * 0x58), iVar14 == 0)) ||
             (iVar14 = _stricmp(local_58,&DAT_00536799 + (puVar1[3] & 7) * 0x58), iVar14 == 0))
          goto LAB_00467d09;
        }
      }
    }
  }
  if (bVar5) {
    local_8e = cVar7;
  }
  local_92 = 0;
  if (sVar8 == 0x10) {
    cVar7 = getBestSpellPower(param_1,param_2,param_3,8);
    local_8e = local_8e + cVar7;
    local_92 = getBestSpellPower(param_1,param_2,param_3,0xe);
  }
  if (param_5 != '\0') {
    local_8a = (&DAT_0056eaa8)[(short)uVar9 * 0x278];
    local_6c = (ushort *)(&DAT_0056ea94 + (short)uVar9 * 0x4f0);
    goto LAB_00467e85;
  }
  sVar10 = getCityAt(param_2,param_3);
  if (sVar10 < 0) {
LAB_00467e69:
    local_8a = countArmy(param_2,param_3,local_40);
  }
  else {
    iVar14 = (int)sVar10;
    if ((&DAT_00537ed0)[iVar14 * 0xde] == '\0') goto LAB_00467e69;
    sVar10 = countArmy(CONCAT22((short)((uint)(iVar14 * 9) >> 0x10),(&DAT_00537e2c)[iVar14 * 0x6f]),
                       CONCAT22((short)((uint)(iVar14 * 0x6f) >> 0x10),
                                (&DAT_00537e2e)[iVar14 * 0x6f]),local_40);
    sVar21 = countArmy((&DAT_00537e2c)[iVar14 * 0x6f] + 1,(&DAT_00537e2e)[iVar14 * 0x6f],
                       local_40 + sVar10);
    sVar10 = sVar10 + sVar21;
    sVar21 = countArmy(CONCAT22(sVar10 >> 0xf,(&DAT_00537e2c)[iVar14 * 0x6f]),
                       (&DAT_00537e2e)[iVar14 * 0x6f] + 1,local_40 + sVar10);
    local_8a = countArmy((&DAT_00537e2c)[iVar14 * 0x6f] + 1,(&DAT_00537e2e)[iVar14 * 0x6f] + 1,
                         local_40 + (short)(sVar10 + sVar21));
    local_8a = sVar10 + sVar21 + local_8a;
  }
  local_6c = local_40;
LAB_00467e85:
  if ((uVar9 < 8) && (local_8c = 0, 0 < local_8a)) {
    do {
      uVar20 = local_6c[local_8c];
      if (((byte)(&DAT_0054fe5e)[(short)uVar20 * 0xe] & 0x1f) == 0x10) {
        sVar10 = 0;
        sVar21 = 0;
        do {
          iVar14 = (int)sVar21;
          if (((&DAT_0055f030)[iVar14 * 0x56] != '\0') && ((&DAT_0055f032)[iVar14 * 0x2b] == uVar20)
             ) {
            sVar11 = 0;
            sVar22 = sVar10;
            do {
              sVar10 = sVar22;
              if (((&DAT_0055f046)[iVar14 * 0x2b + sVar11 * 8] == 0x12) &&
                 (sVar10 = (&DAT_0055f048)[iVar14 * 0x2b + sVar11 * 8],
                 (short)(&DAT_0055f048)[iVar14 * 0x2b + sVar11 * 8] <= sVar22)) {
                sVar10 = sVar22;
              }
              sVar11 = sVar11 + 1;
              sVar22 = sVar10;
            } while (sVar11 < 4);
          }
          sVar21 = sVar21 + 1;
        } while (sVar21 < 0x28);
        if (sVar10 <= local_92) {
          sVar10 = local_92;
        }
        local_92 = sVar10;
        local_90 = local_90 + local_92;
        sVar10 = findHeroFly(CONCAT22((short)((uint)local_6c >> 0x10),uVar20));
        if (sVar10 == 2) {
          *(undefined1 *)(param_4 + 5) = 1;
        }
      }
      local_8c = local_8c + 1;
    } while (local_8c < local_8a);
  }
  sVar10 = 0;
  if (sVar8 == 0x10) {
    cVar7 = getTotalItemPower(param_1,8);
    local_8e = local_8e + cVar7;
    sVar10 = getTotalItemPower(param_1,0xe);
  }
  if ((uVar9 < 8) && (local_8c = 0, 0 < local_8a)) {
    do {
      if (((byte)(&DAT_0054fe5e)[(short)local_6c[local_8c] * 0xe] & 0x1f) == 0x10) {
        sVar8 = 0;
        sVar21 = 0;
        if (0 < DAT_0055cb72) {
          do {
            iVar14 = (int)sVar21;
            if ((((&DAT_0055cc24)[iVar14 * 0xd8] & 3) == 1) &&
               ((uint)(((&DAT_0054fe62)[(short)local_6c[local_8c] * 0xe] & 0x3f00) >> 8) ==
                (int)(short)(&DAT_0055cc22)[iVar14 * 0x6c])) {
              sVar11 = 0;
              sVar22 = sVar8;
              do {
                sVar8 = sVar22;
                if (((&DAT_0055cc2c)[iVar14 * 0x6c + sVar11 * 8] == 0x12) &&
                   (sVar8 = (&DAT_0055cc2e)[iVar14 * 0x6c + sVar11 * 8],
                   (short)(&DAT_0055cc2e)[iVar14 * 0x6c + sVar11 * 8] <= sVar22)) {
                  sVar8 = sVar22;
                }
                sVar11 = sVar11 + 1;
                sVar22 = sVar8;
              } while (sVar11 < 2);
            }
            sVar21 = sVar21 + 1;
          } while (sVar21 < DAT_0055cb72);
        }
        if (sVar8 <= sVar10) {
          sVar8 = sVar10;
        }
        local_90 = local_90 + sVar8;
        sVar10 = sVar8;
      }
      local_8c = local_8c + 1;
    } while (local_8c < local_8a);
  }
  *(char *)((int)param_4 + 3) = *(char *)((int)param_4 + 3) + local_8e;
  *(char *)(param_4 + 2) = (char)param_4[2] + (char)local_90;
  uVar20 = (&DAT_0054fe5e)[iVar13 * 0xe];
  if ((uVar20 & 0x1f) < 0x10) {
    if (*(short *)(local_74 + 0xe6) == 0x25) {
      sVar8 = *(short *)(local_74 + 0xe8);
      uVar18 = 0xffffffff;
      pcVar24 = local_74 + 0x90;
      do {
        pcVar23 = pcVar24;
        if (uVar18 == 0) break;
        uVar18 = uVar18 - 1;
        pcVar23 = pcVar24 + 1;
        cVar7 = *pcVar24;
        pcVar24 = pcVar23;
      } while (cVar7 != '\0');
      uVar18 = ~uVar18;
      pcVar24 = pcVar23 + -uVar18;
      pcVar23 = local_4c;
      for (uVar19 = uVar18 >> 2; uVar19 != 0; uVar19 = uVar19 - 1) {
        *(undefined4 *)pcVar23 = *(undefined4 *)pcVar24;
        pcVar24 = pcVar24 + 4;
        pcVar23 = pcVar23 + 4;
      }
      sVar10 = 0;
      for (uVar18 = uVar18 & 3; uVar18 != 0; uVar18 = uVar18 - 1) {
        *pcVar23 = *pcVar24;
        pcVar24 = pcVar24 + 1;
        pcVar23 = pcVar23 + 1;
      }
      sVar21 = 0;
      if (0 < local_8a) {
        do {
          uVar3 = local_6c[sVar21];
          if ((ushort)param_1 != uVar3) {
            uVar12 = (&DAT_0054fe5e)[(short)uVar3 * 0xe] & 0x1f;
            if (uVar12 < 0x10) {
              if (((&DAT_0054fe5d)[(short)uVar3 * 0x1c] & 2) == 0) {
                puVar16 = &DAT_0053c410 + ((short)uVar9 * 0x10 + (uint)uVar12) * 0xfc;
              }
              else {
                puVar16 = &DAT_00568448 + (uint)uVar12 * 0xfc;
              }
              iVar13 = _stricmp(local_4c,puVar16 + 0x90);
              if (iVar13 == 0) {
                sVar10 = sVar10 + 1;
              }
            }
          }
          sVar21 = sVar21 + 1;
        } while (sVar21 < local_8a);
      }
      if (sVar8 < sVar10) {
        sVar10 = sVar8;
      }
      *(char *)((int)param_4 + 3) = *(char *)((int)param_4 + 3) + (char)sVar10;
    }
    if ((uVar20 & 0x1f) < 0x10) {
      pcVar24 = local_74 + 0xa0;
      iVar13 = _stricmp(pcVar24,s_dragon_004fb5c0);
      if ((iVar13 == 0) || (iVar13 = _stricmp(local_74 + 0xa9,s_dragon_004fb5c0), iVar13 == 0)) {
        *(byte *)(param_4 + 0x11) = (byte)param_4[0x11] | 1;
      }
      iVar13 = _stricmp(pcVar24,s_demon_004fc7f0);
      if ((iVar13 == 0) || (iVar13 = _stricmp(local_74 + 0xa9,s_demon_004fc7f0), iVar13 == 0)) {
        *(byte *)(param_4 + 0x11) = (byte)param_4[0x11] | 2;
      }
      iVar13 = _stricmp(pcVar24,s_element_004fc7e8);
      if ((iVar13 == 0) || (iVar13 = _stricmp(local_74 + 0xa9,s_element_004fc7e8), iVar13 == 0)) {
        *(byte *)(param_4 + 0x11) = (byte)param_4[0x11] | 2;
      }
      iVar13 = _stricmp(pcVar24,s_undead_004fc7e0);
      if ((iVar13 == 0) || (iVar13 = _stricmp(local_74 + 0xa9,s_undead_004fc7e0), iVar13 == 0)) {
        *(byte *)(param_4 + 0x11) = (byte)param_4[0x11] | 4;
      }
      iVar13 = _stricmp(pcVar24,s_human_004fc7d8);
      if ((iVar13 == 0) || (iVar13 = _stricmp(local_74 + 0xa9,s_human_004fc7d8), iVar13 == 0)) {
        *(byte *)(param_4 + 0x11) = (byte)param_4[0x11] | 8;
      }
      iVar13 = _stricmp(pcVar24,&DAT_004fc7d4);
      if ((iVar13 == 0) || (iVar13 = _stricmp(local_74 + 0xa9,&DAT_004fc7d4), iVar13 == 0)) {
        *(byte *)(param_4 + 0x11) = (byte)param_4[0x11] | 0x10;
      }
      iVar13 = _stricmp(pcVar24,s_darkelf_004fc7cc);
      if ((iVar13 == 0) || (iVar13 = _stricmp(local_74 + 0xa9,s_darkelf_004fc7cc), iVar13 == 0)) {
        *(byte *)(param_4 + 0x11) = (byte)param_4[0x11] | 0x10;
      }
      iVar13 = _stricmp(pcVar24,s_dwarf_004fc7c4);
      if ((iVar13 == 0) || (iVar13 = _stricmp(local_74 + 0xa9,s_dwarf_004fc7c4), iVar13 == 0)) {
        *(byte *)(param_4 + 0x11) = (byte)param_4[0x11] | 0x20;
      }
      iVar13 = _stricmp(pcVar24,&DAT_004fc7c0);
      if ((iVar13 == 0) || (iVar13 = _stricmp(local_74 + 0xa9,&DAT_004fc7c0), iVar13 == 0)) {
        *(byte *)(param_4 + 0x11) = (byte)param_4[0x11] | 0x40;
      }
      iVar13 = _stricmp(pcVar24,s_gnoll_004fc7b8);
      if ((iVar13 == 0) || (iVar13 = _stricmp(local_74 + 0xa9,s_gnoll_004fc7b8), iVar13 == 0)) {
        *(byte *)(param_4 + 0x11) = (byte)param_4[0x11] | 0x80;
      }
    }
  }
  return;
}

/* 00468440 | findFightBonus | decompiled */
void findFightBonus(short param_1,short *param_2,undefined2 param_3,undefined2 param_4,char *param_5
                   )

{
  short *psVar1;
  byte *pbVar2;
  char cVar3;
  ushort uVar4;
  short sVar5;
  ushort uVar6;
  int iVar7;
  byte *pbVar8;
  undefined2 uVar9;
  undefined *puVar10;
  char cVar11;
  short sVar12;
  short local_7c;
  short local_7a;
  short local_78;
  short local_76;
  short local_74;
  short local_72;
  short local_70;
  short local_6e;
  short local_6c;
  short local_6a;
  short local_68;
  short local_66;
  short local_64;
  short local_62;
  short local_60;
  short local_5e;
  short local_5c;
  short local_5a;
  short local_58;
  short local_56;
  short local_54;
  short local_52;
  short local_50;
  short local_4e;
  short local_4c;
  short local_4a;
  short local_48;
  short local_46;
  char local_44;
  short local_40;
  short local_3c;
  short local_38;
  short local_34;
  short local_30;
  short local_2c;
  short local_28;
  short local_24;
  short local_20;
  short local_1c;
  short local_18;
  short local_14;
  short local_10;
  short local_c;
  
  local_34 = 0;
  local_2c = 0;
  local_28 = 0;
  local_20 = 0;
  local_18 = 0;
  local_10 = 0;
  local_7c = 0;
  local_38 = 0;
  local_30 = 0;
  local_24 = 0;
  local_1c = 0;
  local_14 = 0;
  local_c = 0;
  local_7a = 0;
  local_6e = 0;
  local_72 = 0;
  local_70 = 0;
  local_74 = 0;
  local_6c = 0;
  local_68 = 0;
  local_64 = 0;
  local_60 = 0;
  local_5c = 0;
  local_54 = 0;
  local_58 = 0;
  local_50 = 0;
  local_6a = 0;
  local_66 = 0;
  local_62 = 0;
  local_5e = 0;
  local_5a = 0;
  local_52 = 0;
  local_56 = 0;
  local_4e = 0;
  cVar11 = '\0';
  local_76 = 0;
  local_78 = 0;
  local_4a = 0;
  local_4c = 0;
  local_46 = 0;
  local_48 = 0;
  param_5[1] = '\0';
  param_5[2] = '\0';
  param_5[3] = '\0';
  param_5[4] = '\0';
  param_5[5] = '\0';
  param_5[7] = '\0';
  param_5[8] = '\0';
  param_5[6] = '\0';
  param_5[9] = '\0';
  param_5[10] = '\0';
  param_5[0xb] = '\0';
  param_5[0xc] = '\0';
  *param_5 = '\0';
  param_5[0xd] = '\0';
  param_5[0xe] = '\0';
  param_5[0xf] = '\0';
  param_5[0x10] = '\0';
  param_5[0x11] = '\0';
  param_5[0x12] = '\0';
  param_5[0x13] = '\0';
  param_5[0x14] = '\0';
  param_5[0x15] = '\0';
  param_5[0x16] = '\0';
  if (-1 < param_1) {
    uVar4 = ((&DAT_0054fe5e)[*param_2 * 0xe] & 0x1e0) >> 5;
    sVar5 = getCityAt(param_3,param_4);
    if (((-1 < sVar5) && ((byte)(&DAT_00537ed1)[sVar5 * 0xde] == uVar4)) &&
       ((&DAT_00537ed0)[sVar5 * 0xde] != '\0')) {
      cVar11 = (&DAT_00537ed0)[sVar5 * 0xde];
    }
    local_3c = 0;
    if (0 < param_1) {
      do {
        psVar1 = param_2 + local_3c;
        iVar7 = (int)*psVar1;
        uVar6 = (&DAT_0054fe5e)[iVar7 * 0xe] & 0x1f;
        if (uVar6 == 0x10) {
          local_40 = 0;
          pbVar2 = &DAT_00556bb2 + (uint)(((&DAT_0054fe62)[iVar7 * 0xe] & 0x3f00) >> 8) * 0xb8;
          do {
            pbVar8 = pbVar2 + local_40 * 0x10;
            uVar9 = (undefined2)((uint)pbVar8 >> 0x10);
            switch(*(undefined2 *)(pbVar8 + 0x14)) {
            case 1:
              sVar5 = *(short *)(pbVar8 + 0x16);
              pbVar8 = (byte *)CONCAT22(uVar9,sVar5);
              sVar12 = (short)*param_5;
              if (*param_5 <= sVar5) {
                sVar12 = sVar5;
              }
              *param_5 = (char)sVar12;
              break;
            case 2:
              sVar5 = *(short *)(pbVar8 + 0x16);
              pbVar8 = (byte *)CONCAT22(uVar9,sVar5);
              sVar12 = (short)param_5[1];
              if (param_5[1] <= sVar5) {
                sVar12 = sVar5;
              }
              param_5[1] = (char)sVar12;
              break;
            case 3:
              sVar5 = *(short *)(pbVar8 + 0x16);
              pbVar8 = (byte *)CONCAT22(uVar9,sVar5);
              sVar12 = (short)param_5[2];
              if (param_5[2] <= sVar5) {
                sVar12 = sVar5;
              }
              param_5[2] = (char)sVar12;
              break;
            case 4:
              sVar5 = *(short *)(pbVar8 + 0x16);
              pbVar8 = (byte *)CONCAT22(uVar9,sVar5);
              sVar12 = (short)param_5[3];
              if (param_5[3] <= sVar5) {
                sVar12 = sVar5;
              }
              param_5[3] = (char)sVar12;
              break;
            case 5:
              sVar5 = *(short *)(pbVar8 + 0x16);
              pbVar8 = (byte *)CONCAT22(uVar9,sVar5);
              sVar12 = (short)param_5[5];
              if (param_5[5] <= sVar5) {
                sVar12 = sVar5;
              }
              param_5[5] = (char)sVar12;
              break;
            case 6:
              sVar5 = *(short *)(pbVar8 + 0x16);
              pbVar8 = (byte *)CONCAT22(uVar9,sVar5);
              sVar12 = (short)param_5[4];
              if (param_5[4] <= sVar5) {
                sVar12 = sVar5;
              }
              param_5[4] = (char)sVar12;
              break;
            case 0x2a:
              sVar5 = *(short *)(pbVar8 + 0x16);
              pbVar8 = (byte *)CONCAT22(uVar9,sVar5);
              sVar12 = (short)param_5[0xc];
              if (param_5[0xc] <= sVar5) {
                sVar12 = sVar5;
              }
              param_5[0xc] = (char)sVar12;
              break;
            case 0x2b:
              sVar5 = *(short *)(pbVar8 + 0x16);
              pbVar8 = (byte *)CONCAT22(uVar9,sVar5);
              sVar12 = (short)param_5[0xb];
              if (param_5[0xb] <= sVar5) {
                sVar12 = sVar5;
              }
              param_5[0xb] = (char)sVar12;
              break;
            case 0x2c:
              sVar5 = *(short *)(&DAT_004fc768 + (*pbVar2 & 0xf) * 2);
              if (*(short *)(&DAT_004fc768 + (*pbVar2 & 0xf) * 2) <= (short)param_5[0xd]) {
                sVar5 = (short)param_5[0xd];
              }
              pbVar8 = (byte *)CONCAT22(uVar9,sVar5);
              param_5[0xd] = (char)sVar5;
              break;
            case 0x2d:
              sVar5 = *(short *)(&DAT_004fc768 + (*pbVar2 & 0xf) * 2);
              if (*(short *)(&DAT_004fc768 + (*pbVar2 & 0xf) * 2) <= (short)param_5[0xe]) {
                sVar5 = (short)param_5[0xe];
              }
              pbVar8 = (byte *)CONCAT22(uVar9,sVar5);
              param_5[0xe] = (char)sVar5;
              break;
            case 0x2e:
              sVar5 = *(short *)(&DAT_004fc768 + (uint)(*pbVar2 & 0xf) * 2);
              if (*(short *)(&DAT_004fc768 + (uint)(*pbVar2 & 0xf) * 2) <= (short)param_5[0xf]) {
                sVar5 = (short)param_5[0xf];
              }
              pbVar8 = (byte *)0x0;
              param_5[0xf] = (char)sVar5;
              break;
            case 0x2f:
              sVar5 = *(short *)(&DAT_004fc768 + (*pbVar2 & 0xf) * 2);
              if (*(short *)(&DAT_004fc768 + (*pbVar2 & 0xf) * 2) <= (short)param_5[0x10]) {
                sVar5 = (short)param_5[0x10];
              }
              pbVar8 = (byte *)CONCAT22(uVar9,sVar5);
              param_5[0x10] = (char)sVar5;
              break;
            case 0x30:
              sVar5 = *(short *)(&DAT_004fc768 + (*pbVar2 & 0xf) * 2);
              if (*(short *)(&DAT_004fc768 + (*pbVar2 & 0xf) * 2) <= (short)param_5[0x11]) {
                sVar5 = (short)param_5[0x11];
              }
              pbVar8 = (byte *)CONCAT22(uVar9,sVar5);
              param_5[0x11] = (char)sVar5;
              break;
            case 0x31:
              sVar5 = *(short *)(&DAT_004fc768 + (*pbVar2 & 0xf) * 2);
              if (*(short *)(&DAT_004fc768 + (*pbVar2 & 0xf) * 2) <= (short)param_5[0x12]) {
                sVar5 = (short)param_5[0x12];
              }
              pbVar8 = (byte *)CONCAT22(uVar9,sVar5);
              param_5[0x12] = (char)sVar5;
              break;
            case 0x32:
              sVar5 = *(short *)(&DAT_004fc768 + (*pbVar2 & 0xf) * 2);
              if (*(short *)(&DAT_004fc768 + (*pbVar2 & 0xf) * 2) <= (short)param_5[0x13]) {
                sVar5 = (short)param_5[0x13];
              }
              pbVar8 = (byte *)CONCAT22(uVar9,sVar5);
              param_5[0x13] = (char)sVar5;
              break;
            case 0x33:
              sVar5 = *(short *)(&DAT_004fc768 + (*pbVar2 & 0xf) * 2);
              if (*(short *)(&DAT_004fc768 + (*pbVar2 & 0xf) * 2) <= (short)param_5[0x14]) {
                sVar5 = (short)param_5[0x14];
              }
              pbVar8 = (byte *)CONCAT22(uVar9,sVar5);
              param_5[0x14] = (char)sVar5;
              break;
            case 0x34:
              sVar5 = *(short *)(pbVar8 + 0x16);
              pbVar8 = (byte *)CONCAT22(uVar9,sVar5);
              sVar12 = (short)param_5[0x15];
              if (param_5[0x15] <= sVar5) {
                sVar12 = sVar5;
              }
              param_5[0x15] = (char)sVar12;
              break;
            case 0x35:
              sVar5 = *(short *)(pbVar8 + 0x16);
              pbVar8 = (byte *)CONCAT22(uVar9,sVar5);
              sVar12 = (short)param_5[10];
              if (param_5[10] <= sVar5) {
                sVar12 = sVar5;
              }
              param_5[10] = (char)sVar12;
              break;
            case 0x36:
              sVar5 = *(short *)(pbVar8 + 0x16);
              pbVar8 = (byte *)CONCAT22(uVar9,sVar5);
              sVar12 = (short)param_5[0x16];
              if (param_5[0x16] <= sVar5) {
                sVar12 = sVar5;
              }
              param_5[0x16] = (char)sVar12;
            }
            local_40 = local_40 + 1;
          } while (local_40 < 10);
          sVar5 = getBestItemPower(CONCAT22((short)((uint)pbVar8 >> 0x10),*psVar1),param_3,param_4,1
                                  );
          if (local_38 <= sVar5) {
            local_38 = getBestItemPower(*psVar1,param_3,param_4,1);
          }
          sVar5 = getBestItemPower(*psVar1,param_3,param_4,2);
          if (local_30 <= sVar5) {
            local_30 = getBestItemPower(*psVar1,param_3,param_4,2);
          }
          sVar5 = getBestItemPower(*psVar1,param_3,param_4,3);
          if (local_24 <= sVar5) {
            local_24 = getBestItemPower(*psVar1,param_3,param_4,3);
          }
          sVar5 = getBestItemPower(*psVar1,param_3,param_4,4);
          if (local_1c <= sVar5) {
            local_1c = getBestItemPower(*psVar1,param_3,param_4,4);
          }
          sVar5 = getBestItemPower(*psVar1,param_3,param_4,6);
          if (local_14 <= sVar5) {
            local_14 = getBestItemPower(*psVar1,param_3,param_4,6);
          }
          sVar5 = getBestItemPower(*psVar1,param_3,param_4,5);
          if (local_c <= sVar5) {
            local_c = getBestItemPower(*psVar1,param_3,param_4,5);
          }
          sVar5 = getBestItemPower(*psVar1,param_3,param_4,0x1f);
          if (local_7a <= sVar5) {
            local_7a = getBestItemPower(*psVar1,param_3,param_4,0x1f);
          }
          sVar5 = getBestItemPower(*psVar1,param_3,param_4,0x34);
          if (local_76 <= sVar5) {
            local_76 = getBestItemPower(*psVar1,param_3,param_4,0x34);
          }
          sVar5 = getBestItemPower(*psVar1,param_3,param_4,0x2b);
          if (local_74 <= sVar5) {
            local_74 = getBestItemPower(*psVar1,param_3,param_4,0x2b);
          }
          sVar5 = getBestItemPower(*psVar1,param_3,param_4,0x2a);
          if (local_70 <= sVar5) {
            local_70 = getBestItemPower(*psVar1,param_3,param_4,0x2a);
          }
          sVar5 = getBestItemPower(*psVar1,param_3,param_4,0x2c);
          if (local_6a <= sVar5) {
            local_6a = getBestItemPower(*psVar1,param_3,param_4,0x2c);
          }
          sVar5 = getBestItemPower(*psVar1,param_3,param_4,0x2d);
          if (local_66 <= sVar5) {
            local_66 = getBestItemPower(*psVar1,param_3,param_4,0x2d);
          }
          sVar5 = getBestItemPower(*psVar1,param_3,param_4,0x2e);
          if (local_62 <= sVar5) {
            local_62 = getBestItemPower(*psVar1,param_3,param_4,0x2e);
          }
          sVar5 = getBestItemPower(*psVar1,param_3,param_4,0x2f);
          if (local_5e <= sVar5) {
            local_5e = getBestItemPower(*psVar1,param_3,param_4,0x2f);
          }
          sVar5 = getBestItemPower(*psVar1,param_3,param_4,0x30);
          if (local_5a <= sVar5) {
            local_5a = getBestItemPower(*psVar1,param_3,param_4,0x30);
          }
          sVar5 = getBestItemPower(*psVar1,param_3,param_4,0x31);
          if (local_56 <= sVar5) {
            local_56 = getBestItemPower(*psVar1,param_3,param_4,0x31);
          }
          sVar5 = getBestItemPower(*psVar1,param_3,param_4,0x32);
          if (local_52 <= sVar5) {
            local_52 = getBestItemPower(*psVar1,param_3,param_4,0x32);
          }
          sVar5 = getBestItemPower(*psVar1,param_3,param_4,0x33);
          if (local_4e <= sVar5) {
            local_4e = getBestItemPower(*psVar1,param_3,param_4,0x33);
          }
          sVar5 = getBestItemPower(*psVar1,param_3,param_4,0x36);
          if (local_4a <= sVar5) {
            local_4a = getBestItemPower(*psVar1,param_3,param_4,0x36);
          }
          sVar5 = getBestItemPower(*psVar1,param_3,param_4,0x35);
          if (local_46 <= sVar5) {
            local_46 = getBestItemPower(*psVar1,param_3,param_4,0x35);
          }
          sVar5 = getBestSpellPower(*psVar1,param_3,param_4,1);
          if (local_34 <= sVar5) {
            local_34 = getBestSpellPower(*psVar1,param_3,param_4,1);
          }
          sVar5 = getBestSpellPower(*psVar1,param_3,param_4,2);
          if (local_2c <= sVar5) {
            local_2c = getBestSpellPower(*psVar1,param_3,param_4,2);
          }
          sVar5 = getBestSpellPower(*psVar1,param_3,param_4,3);
          if (local_28 <= sVar5) {
            local_28 = getBestSpellPower(*psVar1,param_3,param_4,3);
          }
          sVar5 = getBestSpellPower(*psVar1,param_3,param_4,4);
          if (local_20 <= sVar5) {
            local_20 = getBestSpellPower(*psVar1,param_3,param_4,4);
          }
          sVar5 = getBestSpellPower(*psVar1,param_3,param_4,6);
          if (local_18 <= sVar5) {
            local_18 = getBestSpellPower(*psVar1,param_3,param_4,6);
          }
          sVar5 = getBestSpellPower(*psVar1,param_3,param_4,5);
          if (local_10 <= sVar5) {
            local_10 = getBestSpellPower(*psVar1,param_3,param_4,5);
          }
          sVar5 = getBestSpellPower(*psVar1,param_3,param_4,0x1f);
          if (local_7c <= sVar5) {
            local_7c = getBestSpellPower(*psVar1,param_3,param_4,0x1f);
          }
          sVar5 = getBestSpellPower(*psVar1,param_3,param_4,0x34);
          if (local_78 <= sVar5) {
            local_78 = getBestSpellPower(*psVar1,param_3,param_4,0x34);
          }
          sVar5 = getBestSpellPower(*psVar1,param_3,param_4,0x2b);
          if (local_72 <= sVar5) {
            local_72 = getBestSpellPower(*psVar1,param_3,param_4,0x2b);
          }
          sVar5 = getBestSpellPower(*psVar1,param_3,param_4,0x2a);
          if (local_6e <= sVar5) {
            local_6e = getBestSpellPower(*psVar1,param_3,param_4,0x2a);
          }
          sVar5 = getBestSpellPower(*psVar1,param_3,param_4,0x2c);
          if (local_6c <= sVar5) {
            local_6c = getBestSpellPower(*psVar1,param_3,param_4,0x2c);
          }
          sVar5 = getBestSpellPower(*psVar1,param_3,param_4,0x2d);
          if (local_68 <= sVar5) {
            local_68 = getBestSpellPower(*psVar1,param_3,param_4,0x2d);
          }
          sVar5 = getBestSpellPower(*psVar1,param_3,param_4,0x2e);
          if (local_64 <= sVar5) {
            local_64 = getBestSpellPower(*psVar1,param_3,param_4,0x2e);
          }
          sVar5 = getBestSpellPower(*psVar1,param_3,param_4,0x2f);
          if (local_60 <= sVar5) {
            local_60 = getBestSpellPower(*psVar1,param_3,param_4,0x2f);
          }
          sVar5 = getBestSpellPower(*psVar1,param_3,param_4,0x30);
          if (local_5c <= sVar5) {
            local_5c = getBestSpellPower(*psVar1,param_3,param_4,0x30);
          }
          sVar5 = getBestSpellPower(*psVar1,param_3,param_4,0x31);
          if (local_58 <= sVar5) {
            local_58 = getBestSpellPower(*psVar1,param_3,param_4,0x31);
          }
          sVar5 = getBestSpellPower(*psVar1,param_3,param_4,0x32);
          if (local_54 <= sVar5) {
            local_54 = getBestSpellPower(*psVar1,param_3,param_4,0x32);
          }
          sVar5 = getBestSpellPower(*psVar1,param_3,param_4,0x33);
          if (local_50 <= sVar5) {
            local_50 = getBestSpellPower(*psVar1,param_3,param_4,0x33);
          }
          sVar5 = getBestSpellPower(*psVar1,param_3,param_4,0x36);
          if (local_4c <= sVar5) {
            local_4c = getBestSpellPower(*psVar1,param_3,param_4,0x36);
          }
          sVar5 = getBestSpellPower(*psVar1,param_3,param_4,0x35);
          if (local_48 <= sVar5) {
            local_48 = getBestSpellPower(*psVar1,param_3,param_4,0x35);
          }
        }
        else {
          if (((&DAT_0054fe5d)[iVar7 * 0x1c] & 2) == 0) {
            puVar10 = &DAT_0053c410 + ((short)uVar4 * 0x10 + (int)(short)uVar6) * 0xfc;
          }
          else {
            puVar10 = &DAT_00568448 + (short)uVar6 * 0xfc;
          }
          switch(*(undefined2 *)(puVar10 + 0xe6)) {
          case 1:
            sVar5 = *(short *)(puVar10 + 0xe8);
            if (*(short *)(puVar10 + 0xe8) <= (short)*param_5) {
              sVar5 = (short)*param_5;
            }
            *param_5 = (char)sVar5;
            break;
          case 2:
            sVar5 = *(short *)(puVar10 + 0xe8);
            if (*(short *)(puVar10 + 0xe8) <= (short)param_5[1]) {
              sVar5 = (short)param_5[1];
            }
            param_5[1] = (char)sVar5;
            break;
          case 3:
            sVar5 = *(short *)(puVar10 + 0xe8);
            if (*(short *)(puVar10 + 0xe8) <= (short)param_5[2]) {
              sVar5 = (short)param_5[2];
            }
            param_5[2] = (char)sVar5;
            break;
          case 4:
            sVar5 = *(short *)(puVar10 + 0xe8);
            if (*(short *)(puVar10 + 0xe8) <= (short)param_5[3]) {
              sVar5 = (short)param_5[3];
            }
            param_5[3] = (char)sVar5;
            break;
          case 5:
            sVar5 = *(short *)(puVar10 + 0xe8);
            if (*(short *)(puVar10 + 0xe8) <= (short)param_5[5]) {
              sVar5 = (short)param_5[5];
            }
            param_5[5] = (char)sVar5;
            break;
          case 6:
            sVar5 = *(short *)(puVar10 + 0xe8);
            if (*(short *)(puVar10 + 0xe8) <= (short)param_5[4]) {
              sVar5 = (short)param_5[4];
            }
            param_5[4] = (char)sVar5;
            break;
          case 0x2a:
            sVar5 = *(short *)(puVar10 + 0xe8);
            if (*(short *)(puVar10 + 0xe8) <= (short)param_5[0xc]) {
              sVar5 = (short)param_5[0xc];
            }
            param_5[0xc] = (char)sVar5;
            break;
          case 0x2b:
            sVar5 = *(short *)(puVar10 + 0xe8);
            if (*(short *)(puVar10 + 0xe8) <= (short)param_5[0xb]) {
              sVar5 = (short)param_5[0xb];
            }
            param_5[0xb] = (char)sVar5;
            break;
          case 0x2c:
            cVar3 = param_5[0xd];
            if (cVar3 < '\x03') {
              cVar3 = '\x02';
            }
            param_5[0xd] = cVar3;
            break;
          case 0x2d:
            cVar3 = param_5[0xe];
            if (cVar3 < '\x03') {
              cVar3 = '\x02';
            }
            param_5[0xe] = cVar3;
            break;
          case 0x2e:
            cVar3 = param_5[0xf];
            if (cVar3 < '\x03') {
              cVar3 = '\x02';
            }
            param_5[0xf] = cVar3;
            break;
          case 0x2f:
            cVar3 = param_5[0x10];
            if (cVar3 < '\x03') {
              cVar3 = '\x02';
            }
            param_5[0x10] = cVar3;
            break;
          case 0x30:
            cVar3 = param_5[0x11];
            if (cVar3 < '\x03') {
              cVar3 = '\x02';
            }
            param_5[0x11] = cVar3;
            break;
          case 0x31:
            cVar3 = param_5[0x12];
            if (cVar3 < '\x03') {
              cVar3 = '\x02';
            }
            param_5[0x12] = cVar3;
            break;
          case 0x32:
            cVar3 = param_5[0x13];
            if (cVar3 < '\x03') {
              cVar3 = '\x02';
            }
            param_5[0x13] = cVar3;
            break;
          case 0x33:
            cVar3 = param_5[0x14];
            if (cVar3 < '\x03') {
              cVar3 = '\x02';
            }
            param_5[0x14] = cVar3;
            break;
          case 0x34:
            sVar5 = *(short *)(puVar10 + 0xe8);
            if (*(short *)(puVar10 + 0xe8) <= (short)param_5[0x15]) {
              sVar5 = (short)param_5[0x15];
            }
            param_5[0x15] = (char)sVar5;
            break;
          case 0x35:
            sVar5 = *(short *)(puVar10 + 0xe8);
            if (*(short *)(puVar10 + 0xe8) <= (short)param_5[10]) {
              sVar5 = (short)param_5[10];
            }
            param_5[10] = (char)sVar5;
            break;
          case 0x36:
            sVar5 = *(short *)(puVar10 + 0xe8);
            if (*(short *)(puVar10 + 0xe8) <= (short)param_5[0x16]) {
              sVar5 = (short)param_5[0x16];
            }
            param_5[0x16] = (char)sVar5;
          }
        }
        local_3c = local_3c + 1;
      } while (local_3c < param_1);
    }
    local_34._0_1_ = *param_5 + (char)local_38 + (char)local_34;
    *param_5 = (char)local_34;
    local_2c._0_1_ = param_5[1] + (char)local_30 + (char)local_2c;
    local_1c._0_1_ = param_5[3] + (char)local_20 + (char)local_1c;
    param_5[1] = (char)local_2c;
    param_5[3] = (char)local_1c;
    local_24._0_1_ = param_5[2] + (char)local_28 + (char)local_24;
    local_14._0_1_ = param_5[4] + (char)local_18 + cVar11 + (char)local_14;
    local_c._0_1_ = param_5[5] + (char)local_10 + (char)local_c;
    param_5[2] = (char)local_24;
    param_5[4] = (char)local_14;
    param_5[5] = (char)local_c;
    local_7a._0_1_ = param_5[9] + (char)local_7c + (char)local_7a;
    param_5[9] = (char)local_7a;
    local_76._0_1_ = param_5[0x15] + (char)local_78 + (char)local_76;
    param_5[0x15] = (char)local_76;
    local_72._0_1_ = param_5[0xb] + (char)local_74 + (char)local_72;
    param_5[0xb] = (char)local_72;
    local_6e._0_1_ = param_5[0xc] + (char)local_70 + (char)local_6e;
    param_5[0xc] = (char)local_6e;
    local_6a._0_1_ = param_5[0xd] + (char)local_6c + (char)local_6a;
    param_5[0xd] = (char)local_6a;
    local_66._0_1_ = param_5[0xe] + (char)local_68 + (char)local_66;
    param_5[0xe] = (char)local_66;
    local_62._0_1_ = param_5[0xf] + (char)local_64 + (char)local_62;
    param_5[0xf] = (char)local_62;
    local_5e._0_1_ = param_5[0x10] + (char)local_60 + (char)local_5e;
    param_5[0x10] = (char)local_5e;
    local_5a._0_1_ = param_5[0x11] + (char)local_5c + (char)local_5a;
    param_5[0x11] = (char)local_5a;
    local_56._0_1_ = param_5[0x12] + (char)local_58 + (char)local_56;
    local_4e._0_1_ = param_5[0x14] + (char)local_50 + (char)local_4e;
    param_5[0x12] = (char)local_56;
    param_5[0x14] = (char)local_4e;
    local_52._0_1_ = param_5[0x13] + (char)local_54 + (char)local_52;
    param_5[0x13] = (char)local_52;
    local_4a._0_1_ = param_5[0x16] + (char)local_4c + (char)local_4a;
    param_5[0x16] = (char)local_4a;
    param_5[10] = param_5[10] + (char)local_48 + (char)local_46;
    local_44 = (char)DAT_00569524;
    if (local_44 <= (char)local_34) {
      local_34._0_1_ = local_44;
    }
    if ((char)local_34 < '\x01') {
      local_34._0_1_ = '\0';
    }
    *param_5 = (char)local_34;
    local_44 = (char)DAT_00569524;
    if (local_44 <= (char)local_2c) {
      local_2c._0_1_ = local_44;
    }
    if ((char)local_2c < '\x01') {
      local_2c._0_1_ = '\0';
    }
    param_5[1] = (char)local_2c;
    if ((char)DAT_00569520 <= (char)local_24) {
      local_24._0_1_ = (char)DAT_00569520;
    }
    if ((char)local_24 < '\x01') {
      local_24._0_1_ = '\0';
    }
    param_5[2] = (char)local_24;
    if ((char)DAT_00569520 <= (char)local_1c) {
      local_1c._0_1_ = (char)DAT_00569520;
    }
    if ((char)local_1c < '\x01') {
      local_1c._0_1_ = '\0';
    }
    param_5[3] = (char)local_1c;
    if ((char)DAT_00569528 <= (char)local_14) {
      local_14._0_1_ = (char)DAT_00569528;
    }
    if ((char)local_14 < '\x01') {
      local_14._0_1_ = '\0';
    }
    param_5[4] = (char)local_14;
    if ((char)DAT_00569528 <= (char)local_c) {
      local_c._0_1_ = (char)DAT_00569528;
    }
    if ((char)local_c < '\x01') {
      local_c._0_1_ = '\0';
    }
    param_5[5] = (char)local_c;
    cVar11 = param_5[7];
    if ((char)DAT_0056076c <= param_5[7]) {
      cVar11 = (char)DAT_0056076c;
    }
    if (cVar11 < '\x01') {
      cVar11 = '\0';
    }
    param_5[7] = cVar11;
    cVar11 = param_5[8];
    if ((char)DAT_0056076c <= param_5[8]) {
      cVar11 = (char)DAT_0056076c;
    }
    if (cVar11 < '\x01') {
      cVar11 = '\0';
    }
    param_5[8] = cVar11;
    if ('\x03' < (char)local_7a) {
      local_7a._0_1_ = '\x04';
    }
    if ((char)local_7a < '\x01') {
      local_7a._0_1_ = '\0';
    }
    param_5[9] = (char)local_7a;
    if ('\x02' < (char)local_4a) {
      local_4a._0_1_ = '\x03';
    }
    if ((char)local_4a < '\x01') {
      local_4a._0_1_ = '\0';
    }
    param_5[0x16] = (char)local_4a;
    cVar11 = (char)DAT_0056076c;
    if ((char)local_76 <= (char)DAT_0056076c) {
      cVar11 = (char)local_76;
    }
    if (cVar11 < '\x01') {
      cVar11 = '\0';
    }
    param_5[0x15] = cVar11;
    cVar11 = (char)DAT_0056076c;
    if ((char)local_72 <= (char)DAT_0056076c) {
      cVar11 = (char)local_72;
    }
    if (cVar11 < '\x01') {
      cVar11 = '\0';
    }
    param_5[0xb] = cVar11;
    cVar11 = (char)DAT_0056076c;
    if ((char)local_6e <= (char)DAT_0056076c) {
      cVar11 = (char)local_6e;
    }
    if (cVar11 < '\x01') {
      cVar11 = '\0';
    }
    param_5[0xc] = cVar11;
    if ('\b' < (char)local_6a) {
      local_6a._0_1_ = '\t';
    }
    if ((char)local_6a < '\x01') {
      local_6a._0_1_ = '\0';
    }
    param_5[0xd] = (char)local_6a;
    if ('\b' < (char)local_66) {
      local_66._0_1_ = '\t';
    }
    if ((char)local_66 < '\x01') {
      local_66._0_1_ = '\0';
    }
    param_5[0xe] = (char)local_66;
    if ('\b' < (char)local_62) {
      local_62._0_1_ = '\t';
    }
    if ((char)local_62 < '\x01') {
      local_62._0_1_ = '\0';
    }
    param_5[0xf] = (char)local_62;
    if ('\b' < (char)local_5e) {
      local_5e._0_1_ = '\t';
    }
    if ((char)local_5e < '\x01') {
      local_5e._0_1_ = '\0';
    }
    param_5[0x10] = (char)local_5e;
    if ('\b' < (char)local_5a) {
      local_5a._0_1_ = '\t';
    }
    if ((char)local_5a < '\x01') {
      local_5a._0_1_ = '\0';
    }
    param_5[0x11] = (char)local_5a;
    if ('\b' < (char)local_56) {
      local_56._0_1_ = '\t';
    }
    if ((char)local_56 < '\x01') {
      local_56._0_1_ = '\0';
    }
    param_5[0x12] = (char)local_56;
    if ('\b' < (char)local_52) {
      local_52._0_1_ = '\t';
    }
    if ((char)local_52 < '\x01') {
      local_52._0_1_ = '\0';
    }
    param_5[0x13] = (char)local_52;
    if ('\b' < (char)local_4e) {
      local_4e._0_1_ = '\t';
    }
    if ((char)local_4e < '\x01') {
      local_4e._0_1_ = '\0';
    }
    param_5[0x14] = (char)local_4e;
  }
  return;
}

/* 004696c0 | fightBonusMerge | decompiled */
void fightBonusMerge(char *param_1,char *param_2,char *param_3)

{
  char cVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_8;
  
  iVar5 = (int)DAT_0056951e;
  iVar7 = (int)DAT_00569526;
  iVar6 = (int)DAT_00569522;
  iVar4 = (int)param_2[2] - (int)param_1[3];
  if ((int)param_2[2] - (int)param_1[3] <= iVar5) {
    iVar4 = iVar5;
  }
  local_8 = (int)param_2[4] - (int)param_1[5];
  if ((int)param_2[4] - (int)param_1[5] <= iVar7) {
    local_8 = iVar7;
  }
  sVar2 = (short)iVar4 + (short)local_8;
  local_8 = (int)*param_2 - (int)param_1[1];
  if ((int)*param_2 - (int)param_1[1] <= iVar6) {
    local_8 = iVar6;
  }
  sVar2 = ((sVar2 + (short)local_8) - (short)param_1[8]) + (short)param_2[7];
  iVar4 = (int)param_1[2] - (int)param_2[3];
  if ((int)param_1[2] - (int)param_2[3] <= iVar5) {
    iVar4 = iVar5;
  }
  iVar5 = (int)param_1[4] - (int)param_2[5];
  if ((int)param_1[4] - (int)param_2[5] <= iVar7) {
    iVar5 = iVar7;
  }
  iVar7 = (int)*param_1 - (int)param_2[1];
  if ((int)*param_1 - (int)param_2[1] <= iVar6) {
    iVar7 = iVar6;
  }
  sVar3 = (((short)iVar4 + (short)iVar5 + (short)iVar7) - (short)param_2[8]) + (short)param_1[7];
  if (DAT_0056951c <= sVar3) {
    sVar3 = DAT_0056951c;
  }
  cVar1 = (char)sVar3;
  *param_3 = cVar1;
  sVar3 = (short)cVar1;
  if (cVar1 <= DAT_0056951a) {
    sVar3 = DAT_0056951a;
  }
  *param_3 = (char)sVar3;
  if (DAT_0056951c <= sVar2) {
    sVar2 = DAT_0056951c;
  }
  cVar1 = (char)sVar2;
  param_3[1] = cVar1;
  sVar2 = (short)cVar1;
  if (cVar1 <= DAT_0056951a) {
    sVar2 = DAT_0056951a;
  }
  param_3[1] = (char)sVar2;
  param_3[2] = param_1[6];
  param_3[3] = param_2[6];
  param_3[4] = param_1[9];
  param_3[5] = param_2[9];
  param_3[0xc] = param_2[0x15];
  param_3[0xb] = param_1[0x15];
  param_3[9] = param_2[0xb];
  param_3[7] = param_1[0xb];
  param_3[10] = param_2[0xc];
  param_3[8] = param_1[0xc];
  param_3[0xe] = param_2[0x16];
  param_3[0xd] = param_1[0x16];
  param_3[6] = param_1[10];
  param_3[0x17] = param_2[0xd];
  param_3[0xf] = param_1[0xd];
  param_3[0x18] = param_2[0xe];
  param_3[0x10] = param_1[0xe];
  param_3[0x19] = param_2[0xf];
  param_3[0x11] = param_1[0xf];
  param_3[0x1a] = param_2[0x10];
  param_3[0x12] = param_1[0x10];
  param_3[0x1b] = param_2[0x11];
  param_3[0x13] = param_1[0x11];
  param_3[0x1c] = param_2[0x12];
  param_3[0x14] = param_1[0x12];
  param_3[0x1d] = param_2[0x13];
  param_3[0x15] = param_1[0x13];
  param_3[0x1e] = param_2[0x14];
  param_3[0x16] = param_1[0x14];
  return;
}

/* 004698b0 | applyFightBonus | decompiled */
void applyFightBonus(int param_1,char *param_2)

{
  char cVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  short sVar5;
  
  iVar4 = (DAT_0053c390 >> 3) + 0x11;
  if (DAT_0056951c + 10 <= iVar4) {
    iVar4 = DAT_0056951c + 10;
  }
  sVar5 = 0;
  sVar3 = (short)iVar4;
  if ('\0' < *(char *)(param_1 + 0xc)) {
    do {
      iVar4 = sVar5 * 0x24 + param_1;
      cVar1 = *param_2 + *(char *)(iVar4 + 0x11);
      *(char *)(iVar4 + 0x11) = cVar1;
      sVar2 = (short)cVar1;
      if (sVar3 <= cVar1) {
        sVar2 = sVar3;
      }
      if (sVar2 < 2) {
        sVar2 = 1;
      }
      *(char *)(iVar4 + 0x11) = (char)sVar2;
      cVar1 = *(char *)(iVar4 + 0x12) + param_2[2];
      *(char *)(iVar4 + 0x12) = cVar1;
      cVar1 = cVar1 - param_2[0xe];
      *(char *)(iVar4 + 0x12) = cVar1;
      if ('\x03' < cVar1) {
        cVar1 = '\x04';
      }
      if (cVar1 < '\x02') {
        cVar1 = '\x01';
      }
      *(char *)(iVar4 + 0x12) = cVar1;
      cVar1 = *(char *)(iVar4 + 0x23) + param_2[4];
      *(char *)(iVar4 + 0x23) = cVar1;
      if ('\x03' < cVar1) {
        cVar1 = '\x04';
      }
      if (cVar1 < '\x01') {
        cVar1 = '\0';
      }
      *(char *)(iVar4 + 0x23) = cVar1;
      *(undefined1 *)(iVar4 + 0x16) = *(undefined1 *)(iVar4 + 0x11);
      *(undefined1 *)(iVar4 + 0x17) = *(undefined1 *)(iVar4 + 0x12);
      cVar1 = *(char *)(iVar4 + 0x28) + param_2[8];
      *(char *)(iVar4 + 0x28) = cVar1;
      if ('\b' < cVar1) {
        cVar1 = '\t';
      }
      if (cVar1 < '\x01') {
        cVar1 = '\0';
      }
      *(char *)(iVar4 + 0x28) = cVar1;
      cVar1 = *(char *)(iVar4 + 0x27) + param_2[7];
      *(char *)(iVar4 + 0x27) = cVar1;
      if ('\b' < cVar1) {
        cVar1 = '\t';
      }
      if (cVar1 < '\x01') {
        cVar1 = '\0';
      }
      *(char *)(iVar4 + 0x27) = cVar1;
      cVar1 = *(char *)(iVar4 + 0x2b) + param_2[0xb];
      *(char *)(iVar4 + 0x2b) = cVar1;
      if ('\b' < cVar1) {
        cVar1 = '\t';
      }
      if (cVar1 < '\x01') {
        cVar1 = '\0';
      }
      *(char *)(iVar4 + 0x2b) = cVar1;
      if (cVar1 != '\0') {
        *(undefined1 *)(iVar4 + 0x20) = 1;
      }
      sVar5 = sVar5 + 1;
    } while (sVar5 < *(char *)(param_1 + 0xc));
  }
  sVar5 = 0;
  if ('\0' < *(char *)(param_1 + 0xd)) {
    do {
      iVar4 = sVar5 * 0x24 + param_1;
      cVar1 = *(char *)(iVar4 + 0x131) + param_2[1];
      *(char *)(iVar4 + 0x131) = cVar1;
      sVar2 = (short)cVar1;
      if (sVar3 <= cVar1) {
        sVar2 = sVar3;
      }
      if (sVar2 < 2) {
        sVar2 = 1;
      }
      *(char *)(iVar4 + 0x131) = (char)sVar2;
      cVar1 = *(char *)(iVar4 + 0x132) + param_2[3];
      *(char *)(iVar4 + 0x132) = cVar1;
      cVar1 = cVar1 - param_2[0xd];
      *(char *)(iVar4 + 0x132) = cVar1;
      if ('\x03' < cVar1) {
        cVar1 = '\x04';
      }
      if (cVar1 < '\x02') {
        cVar1 = '\x01';
      }
      *(char *)(iVar4 + 0x132) = cVar1;
      cVar1 = *(char *)(iVar4 + 0x143) + param_2[5];
      *(char *)(iVar4 + 0x143) = cVar1;
      if ('\x03' < cVar1) {
        cVar1 = '\x04';
      }
      if (cVar1 < '\x01') {
        cVar1 = '\0';
      }
      *(char *)(iVar4 + 0x143) = cVar1;
      *(undefined1 *)(iVar4 + 0x136) = *(undefined1 *)(iVar4 + 0x131);
      *(undefined1 *)(iVar4 + 0x137) = *(undefined1 *)(iVar4 + 0x132);
      cVar1 = *(char *)(iVar4 + 0x148) + param_2[10];
      *(char *)(iVar4 + 0x148) = cVar1;
      if ('\b' < cVar1) {
        cVar1 = '\t';
      }
      if (cVar1 < '\x01') {
        cVar1 = '\0';
      }
      *(char *)(iVar4 + 0x148) = cVar1;
      cVar1 = *(char *)(iVar4 + 0x147) + param_2[9];
      *(char *)(iVar4 + 0x147) = cVar1;
      if ('\b' < cVar1) {
        cVar1 = '\t';
      }
      if (cVar1 < '\x01') {
        cVar1 = '\0';
      }
      *(char *)(iVar4 + 0x147) = cVar1;
      cVar1 = *(char *)(iVar4 + 0x14b) + param_2[0xc];
      *(char *)(iVar4 + 0x14b) = cVar1;
      if ('\b' < cVar1) {
        cVar1 = '\t';
      }
      if (cVar1 < '\x01') {
        cVar1 = '\0';
      }
      *(char *)(iVar4 + 0x14b) = cVar1;
      if (cVar1 != '\0') {
        *(undefined1 *)(iVar4 + 0x140) = 1;
      }
      sVar5 = sVar5 + 1;
    } while (sVar5 < *(char *)(param_1 + 0xd));
  }
  *(char *)(param_1 + 0x5c3) = param_2[0x17];
  *(char *)(param_1 + 0x5bb) = param_2[0xf];
  *(char *)(param_1 + 0x5c4) = param_2[0x18];
  *(char *)(param_1 + 0x5bc) = param_2[0x10];
  *(char *)(param_1 + 0x5c5) = param_2[0x19];
  *(char *)(param_1 + 0x5bd) = param_2[0x11];
  *(char *)(param_1 + 0x5c6) = param_2[0x1a];
  *(char *)(param_1 + 0x5be) = param_2[0x12];
  *(char *)(param_1 + 0x5c7) = param_2[0x1b];
  *(char *)(param_1 + 0x5bf) = param_2[0x13];
  *(char *)(param_1 + 0x5c8) = param_2[0x1c];
  *(char *)(param_1 + 0x5c0) = param_2[0x14];
  *(char *)(param_1 + 0x5c9) = param_2[0x1d];
  *(char *)(param_1 + 0x5c1) = param_2[0x15];
  *(char *)(param_1 + 0x5ca) = param_2[0x1e];
  *(char *)(param_1 + 0x5c2) = param_2[0x16];
  *(char *)(param_1 + 0x5ae) = param_2[6];
  return;
}

/* 00469b90 | msgFightRequest | decompiled */
void msgFightRequest(ushort param_1,short param_2,short param_3,undefined4 param_4)

{
  byte bVar1;
  char cVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  short local_10;
  short local_e;
  short local_c;
  short local_a;
  short local_8;
  short local_6;
  short local_4;
  short local_2;
  
  sVar3 = getCityAt(param_2,param_3);
  iVar5 = (int)(short)param_1;
  DAT_004fdf8c = 1;
  *(short *)(&DAT_0056e948 + iVar5 * 8) = param_2;
  *(short *)(&DAT_0056e94a + iVar5 * 8) = param_3;
  *(undefined4 *)(&DAT_004fc798 + iVar5 * 4) = param_4;
  *(short *)(&DAT_0056e94c + iVar5 * 8) = sVar3;
  sVar4 = xCommMyNumber();
  if (sVar4 == 0) {
    *(undefined1 *)((int)&DAT_004fc790 + iVar5) = 1;
    *(undefined2 *)(&DAT_0056e948 + iVar5 * 8) = 0xffff;
    bVar1 = DAT_00503e06;
    *(undefined2 *)(&DAT_0056e94a + iVar5 * 8) = 0xffff;
    if (((*(ushort *)(&DAT_00503e58 + param_2 * 10 + (param_3 * 10 << (bVar1 & 0x1f))) & 0x3c00) >>
         10 != param_1) &&
       (((short)*(ushort *)(&DAT_00503e58 + param_2 * 10 + (param_3 * 10 << (bVar1 & 0x1f))) < 0 ||
        (-1 < sVar3)))) {
      cVar2 = isSquareLocked(param_2,param_3);
      if ((cVar2 == '\0') && (sVar4 = *(short *)(&DAT_0056eaa6 + iVar5 * 0x4f0), 0 < sVar4)) {
        *(undefined1 *)((int)&DAT_004fc790 + iVar5) = 1;
        *(short *)(&DAT_0056e948 + iVar5 * 8) = param_2;
        *(short *)(&DAT_0056e94a + iVar5 * 8) = param_3;
        *(short *)(&DAT_0056e94c + iVar5 * 8) = sVar3;
        if (1 < sVar4) {
          sVar4 = 2;
        }
        *(short *)(&DAT_0056e94e + iVar5 * 8) = sVar4;
        if (-1 < sVar3) {
          local_8 = (&DAT_00537e2c)[sVar3 * 0x6f];
          local_10 = (&DAT_00537e2e)[sVar3 * 0x6f];
          local_6 = local_8 + 1;
          local_c = local_10 + 1;
          local_e = local_10;
          local_a = local_c;
          local_4 = local_8;
          local_2 = local_6;
          lockSquares(4,&local_8,&local_10,2);
          return;
        }
        lockSquare(param_2,param_3,2);
      }
    }
  }
  return;
}

/* 00469d40 | msgFightDone | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void msgFightDone(short param_1)

{
  short sVar1;
  int iVar2;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 uVar3;
  short local_10;
  short local_e;
  short local_c;
  short local_a;
  short local_8;
  short local_6;
  short local_4;
  short local_2;
  
  sVar1 = xCommMyNumber();
  if (sVar1 == 0) {
    iVar2 = param_1 * 8;
    sVar1 = *(short *)(&DAT_0056e94c + iVar2);
    if (sVar1 < 0) {
      unlockSquare(CONCAT22((short)((uint)iVar2 >> 0x10),*(undefined2 *)(&DAT_0056e948 + iVar2)),
                   CONCAT22(param_1 >> 0xf,*(undefined2 *)(&DAT_0056e94a + iVar2)));
    }
    else {
      local_8 = (&DAT_00537e2c)[sVar1 * 0x6f];
      local_10 = (&DAT_00537e2e)[sVar1 * 0x6f];
      local_6 = local_8 + 1;
      local_c = local_10 + 1;
      local_e = local_10;
      local_a = local_c;
      local_4 = local_8;
      local_2 = local_6;
      unlockSquares(4,&local_8,&local_10);
    }
  }
  if (DAT_00537ce8 == param_1) {
    DAT_004fc760 = 0;
    iVar2 = xcDisplay_xGetCurrentView();
    uVar3 = extraout_var;
    if (iVar2 == 10) {
      cStratDisplay_ForceMode(0x16,0xffffffff);
      if (((DAT_00560e4c == '\x01') && (DAT_005032f9 == '\0')) && ((DAT_0053c38c._2_1_ & 0x30) != 0)
         ) {
        _DAT_00502148 = 1;
      }
      cStratDisplay_Redraw(1,0xffffffff,0xffffffff);
      uVar3 = extraout_var_00;
    }
    iVar2 = (int)param_1;
    requestCentre(param_1,CONCAT22((short)((uint)(iVar2 * 8) >> 0x10),
                                   *(undefined2 *)(&DAT_0056e948 + iVar2 * 8)),
                  CONCAT22(uVar3,*(undefined2 *)(&DAT_0056e94a + iVar2 * 8)),0);
    if ((&DAT_0056ea90)[iVar2 * 0x278] == 0) {
      cInfoDisplay_SetMode(0,0);
    }
    else {
      cInfoDisplay_SetMode(1,0);
      cInfoDisplay_Redraw();
    }
    xcDisplay_xLegalFn();
  }
  return;
}

/* 00469ed0 | msgFightActual | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void msgFightActual(short param_1,undefined4 param_2,undefined4 param_3)

{
  undefined *puVar1;
  undefined2 *puVar2;
  bool bVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  
  iVar6 = (int)param_1;
  puVar1 = &DAT_00569a80 + iVar6 * 0x5cc;
  puVar2 = (undefined2 *)(&DAT_0056c8e0 + iVar6 * 0x40c);
  if (((short)param_2 < 0) || ((short)param_3 < 0)) {
    if (DAT_00537ce8 == param_1) {
      DAT_004fc760 = 0;
      DAT_0056e940 = 0xffff;
    }
  }
  else {
    xSeedDice(*(undefined4 *)(&DAT_004fc798 + iVar6 * 4));
    findFightData(param_1,param_2,param_3,puVar1);
    fightDataReset(puVar1);
    runFight(puVar1,puVar2,0);
    applyFightResults(puVar1,puVar2);
    if (DAT_00537ce8 == param_1) {
      DAT_0056e940 = *puVar2;
      DAT_004fc764 = 1;
      openCombat(param_1,puVar1,puVar2,&DAT_00569910 + iVar6 * 0x17,&DAT_005699c8 + iVar6 * 0x17,
                 &DAT_0056e988 + iVar6 * 0x1f);
      return;
    }
    _DAT_00502144 = 1;
    cStratDisplay_SetMode(0x16,0xffffffff);
    iVar5 = xcDisplay_xGetCurrentView();
    if (iVar5 == 10) {
      if (((DAT_00560e4c == '\x01') && (DAT_005032f9 == '\0')) && ((DAT_0053c38c._2_1_ & 0x30) != 0)
         ) {
        _DAT_00502148 = 1;
      }
      cStratDisplay_Redraw(1,0xffffffff,0xffffffff);
    }
    bVar3 = false;
    requestCentre(param_1,param_2,param_3,0);
    if ((&DAT_00536c12)[iVar6 * 0xfc] != -1) {
      sVar4 = xCommMyNumber();
      if (sVar4 != 0) {
        bVar3 = true;
      }
    }
    if (!bVar3) {
      ccFightDone(param_1);
      return;
    }
  }
  return;
}

/* 0046a070 | initFightManager | decompiled */
void initFightManager(void)

{
  DAT_004fc790 = 0;
  DAT_004fc794 = 0;
  return;
}

/* 0046a090 | fightManager | decompiled */
undefined2 fightManager(short param_1,undefined2 *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = (int)param_1;
  if (*(char *)((int)&DAT_004fc790 + iVar2) == '\0') {
    return 0;
  }
  iVar1 = iVar2 * 8;
  if ((*(short *)(&DAT_0056e948 + iVar1) < 0) && (*(short *)(&DAT_0056e94a + iVar1) < 0)) {
    *param_2 = 8;
    *(char *)(param_2 + 1) = (char)param_1;
    return 1;
  }
  *param_2 = 6;
  *(undefined *)((int)param_2 + 3) = (&DAT_0056e94e)[iVar1];
  param_2[2] = *(undefined2 *)(&DAT_0056e948 + iVar1);
  param_2[3] = *(undefined2 *)(&DAT_0056e94a + iVar1);
  param_2[4] = *(undefined2 *)(&DAT_0056e94c + iVar1);
  *(char *)(param_2 + 1) = (char)param_1;
  *(undefined1 *)((int)&DAT_004fc790 + iVar2) = 0;
  return 1;
}

/* 0046a120 | msgNotifyCityWon | decompiled */
void msgNotifyCityWon(undefined2 param_1)

{
  msgNotifyBuyprod(param_1);
  msgNotifyVector(param_1);
  msgNotifyProdcty(param_1);
  msgNotifyBuild(param_1);
  msgNotifyRptcity(param_1);
  msgNotifyRptwin(param_1);
  notifyVectorMapCityCapture(param_1);
  return;
}

/* 0046a170 | msgNotifyCombat | decompiled */
void msgNotifyCombat(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 extraout_var;
  
  msgNotifyStack(param_1,param_2);
  msgNotifyCastspl(param_1,param_2);
  msgNotifyAbilpts(param_1,param_2);
  msgNotifyRwdqst(param_1,param_2,CONCAT22(extraout_var,param_3));
  msgNotifyChsqst(param_1,param_2);
  msgNotifyGetqst(param_1,param_2);
  msgNotifyHerolst(param_1,param_2);
  msgNotifySellitm(param_1,param_2);
  return;
}

/* 0046a1e0 | findArmyStats | decompiled */
void findArmyStats(short param_1,undefined4 param_2,short *param_3)

{
  ushort uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  undefined *puVar8;
  char local_4c [2];
  char local_4a;
  char local_48;
  char local_46;
  char local_45;
  undefined1 local_34 [16];
  undefined1 local_24 [3];
  undefined1 local_21;
  undefined1 local_20;
  
  iVar4 = (int)param_1;
  uVar1 = (&DAT_0054fe5e)[iVar4 * 0xe];
  uVar2 = *(undefined2 *)(&DAT_0054fe52 + iVar4 * 0x1c);
  uVar3 = *(undefined2 *)(&DAT_0054fe54 + iVar4 * 0x1c);
  *param_3 = param_1;
  *(byte *)(param_3 + 1) = (byte)(&DAT_0054fe5e)[iVar4 * 0xe] & 0x1f;
  *(byte *)((int)param_3 + 5) = (byte)((ushort)(&DAT_0054fe60)[iVar4 * 0xe] >> 8) & 0x7f;
  *(byte *)(param_3 + 3) = (byte)(&DAT_0054fe62)[iVar4 * 0xe] & 0x7f;
  *(byte *)((int)param_3 + 7) = (byte)((ushort)(&DAT_0054fe60)[iVar4 * 0xe] >> 4) & 0xf;
  *(byte *)(param_3 + 4) = (byte)((ushort)(&DAT_0054fe60)[iVar4 * 0xe] >> 1) & 7;
  findFightStats(param_1,uVar2,uVar3,local_24,param_2);
  *(undefined1 *)((int)param_3 + 3) = local_21;
  *(undefined1 *)(param_3 + 2) = local_20;
  if ((char)param_2 == '\0') {
    uVar7 = countArmy(uVar2,uVar3,local_34);
    puVar8 = local_34;
  }
  else {
    iVar4 = (int)(short)((uVar1 & 0x1e0) >> 5);
    puVar8 = &DAT_0056ea94 + iVar4 * 0x4f0;
    uVar7 = (uint)(ushort)(&DAT_0056eaa8)[iVar4 * 0x278];
  }
  findFightBonus(uVar7,puVar8,uVar2,uVar3,local_4c);
  iVar4 = (int)local_4a + (int)local_48 + (int)local_45 + (int)local_4c[0];
  if (DAT_0056076c <= iVar4) {
    iVar4 = (int)DAT_0056076c;
  }
  cVar5 = (char)iVar4 + *(char *)((int)param_3 + 3);
  local_46 = (char)param_3[2] + local_46;
  *(char *)((int)param_3 + 3) = cVar5;
  *(char *)(param_3 + 2) = local_46;
  iVar6 = (int)cVar5;
  iVar4 = DAT_0056076c + iVar6;
  if (iVar6 <= DAT_0056076c + iVar6) {
    iVar4 = iVar6;
  }
  if (iVar4 <= iVar6 + -3) {
    iVar4 = iVar6 + -3;
  }
  cVar5 = (char)iVar4;
  *(char *)((int)param_3 + 3) = cVar5;
  uVar7 = (DAT_0053c390 >> 3) + 0x11;
  if ((int)((int)DAT_0056951c + 10U) <= (int)uVar7) {
    uVar7 = (int)DAT_0056951c + 10U;
  }
  if ((short)cVar5 <= (short)uVar7) {
    uVar7 = (uint)(ushort)(short)cVar5;
  }
  if ((short)uVar7 < 2) {
    uVar7 = 1;
  }
  *(char *)((int)param_3 + 3) = (char)uVar7;
  if ('\x03' < local_46) {
    local_46 = '\x04';
  }
  if (local_46 < '\x02') {
    local_46 = '\x01';
  }
  *(char *)(param_3 + 2) = local_46;
  cVar5 = (char)param_3[4];
  if ('\x06' < cVar5) {
    cVar5 = '\a';
  }
  if (cVar5 < '\x02') {
    cVar5 = '\x01';
  }
  *(char *)(param_3 + 4) = cVar5;
  return;
}

/* 0046a3a0 | setNewCityOwner | decompiled */
void setNewCityOwner(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  ushort *puVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  ushort uVar6;
  ushort uVar7;
  int iVar8;
  
  iVar5 = (int)(short)param_1;
  sVar3 = (&DAT_00537e2c)[iVar5 * 0x6f];
  iVar1 = iVar5 * 0xde;
  sVar4 = (&DAT_00537e2e)[iVar5 * 0x6f];
  (&DAT_00537ed1)[iVar1] = (undefined1)param_2;
  iVar8 = sVar4 * 10;
  uVar7 = (short)param_2 << 10;
  iVar5 = sVar3 * 10;
  puVar2 = (ushort *)(&DAT_00503e58 + iVar5 + (iVar8 << (DAT_00503e06 & 0x1f)));
  *puVar2 = (*puVar2 ^ uVar7) & 0x3c00 ^ *puVar2;
  puVar2[1] = puVar2[1] & 0xfbff | 0x300;
  uVar6 = ((ushort)(byte)(&DAT_00537ed1)[iVar1] << 3 ^ puVar2[4]) & 0x78 ^ puVar2[4];
  puVar2[4] = uVar6;
  uVar6 = uVar6 & 0xfff8;
  puVar2[4] = uVar6;
  uVar6 = ((ushort)((&DAT_00537ed0)[iVar1] == '\0') * 0x80 ^ uVar6) & 0x80 ^ uVar6;
  puVar2[4] = uVar6;
  uVar6 = ((ushort)(byte)(&DAT_00537ed0)[iVar1] << 8 ^ uVar6) & 0x300 ^ uVar6;
  puVar2[4] = uVar6;
  puVar2[4] = ((ushort)(byte)(&DAT_00537ed2)[iVar1] << 10 ^ uVar6) & 0xc00 ^ uVar6;
  puVar2 = (ushort *)(&DAT_00503e62 + iVar5 + (iVar8 << (DAT_00503e06 & 0x1f)));
  *puVar2 = (*puVar2 ^ uVar7) & 0x3c00 ^ *puVar2;
  puVar2[1] = puVar2[1] & 0xfbff | 0x300;
  uVar6 = ((ushort)(byte)(&DAT_00537ed1)[iVar1] << 3 ^ puVar2[4]) & 0x78 ^ puVar2[4];
  puVar2[4] = uVar6;
  uVar6 = uVar6 & 0xfff9 | 1;
  puVar2[4] = uVar6;
  uVar6 = ((ushort)((&DAT_00537ed0)[iVar1] == '\0') * 0x80 ^ uVar6) & 0x80 ^ uVar6;
  puVar2[4] = uVar6;
  uVar6 = ((ushort)(byte)(&DAT_00537ed0)[iVar1] << 8 ^ uVar6) & 0x300 ^ uVar6;
  puVar2[4] = uVar6;
  puVar2[4] = ((ushort)(byte)(&DAT_00537ed2)[iVar1] << 10 ^ uVar6) & 0xc00 ^ uVar6;
  iVar8 = (sVar4 * 5 + 5) * 2;
  puVar2 = (ushort *)(&DAT_00503e58 + iVar5 + (iVar8 << (DAT_00503e06 & 0x1f)));
  *puVar2 = (*puVar2 ^ uVar7) & 0x3c00 ^ *puVar2;
  puVar2[1] = puVar2[1] & 0xfbff | 0x300;
  uVar6 = ((ushort)(byte)(&DAT_00537ed1)[iVar1] << 3 ^ puVar2[4]) & 0x78 ^ puVar2[4];
  puVar2[4] = uVar6;
  uVar6 = uVar6 & 0xfffa | 2;
  puVar2[4] = uVar6;
  uVar6 = ((ushort)((&DAT_00537ed0)[iVar1] == '\0') * 0x80 ^ uVar6) & 0x80 ^ uVar6;
  puVar2[4] = uVar6;
  uVar6 = ((ushort)(byte)(&DAT_00537ed0)[iVar1] << 8 ^ uVar6) & 0x300 ^ uVar6;
  puVar2[4] = uVar6;
  puVar2[4] = ((ushort)(byte)(&DAT_00537ed2)[iVar1] << 10 ^ uVar6) & 0xc00 ^ uVar6;
  iVar8 = iVar8 << (DAT_00503e06 & 0x1f);
  puVar2 = (ushort *)(&DAT_00503e62 + iVar5 + iVar8);
  puVar2[1] = *(ushort *)(&DAT_00503e64 + iVar5 + iVar8) & 0xfbff | 0x300;
  *puVar2 = (*puVar2 ^ uVar7) & 0x3c00 ^ *puVar2;
  uVar6 = ((ushort)(byte)(&DAT_00537ed1)[iVar1] << 3 ^ puVar2[4]) & 0x78 ^ puVar2[4];
  puVar2[4] = uVar6;
  uVar6 = uVar6 & 0xfffb | 3;
  puVar2[4] = uVar6;
  uVar6 = ((ushort)((&DAT_00537ed0)[iVar1] == '\0') * 0x80 ^ uVar6) & 0x80 ^ uVar6;
  puVar2[4] = uVar6;
  uVar6 = ((ushort)(byte)(&DAT_00537ed0)[iVar1] << 8 ^ uVar6) & 0x300 ^ uVar6;
  puVar2[4] = uVar6;
  puVar2[4] = ((ushort)(byte)(&DAT_00537ed2)[iVar1] << 10 ^ uVar6) & 0xc00 ^ uVar6;
  setCityProdForSide(param_1,param_2);
  return;
}

/* 0046a6e0 | getCombatBonus | decompiled */
void getCombatBonus(char *param_1,short param_2,char *param_3,char param_4)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  code *pcVar6;
  char *pcVar7;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uVar8;
  undefined1 *puVar9;
  char local_8c [80];
  undefined1 local_3c [9];
  undefined1 local_33 [16];
  undefined1 local_23 [19];
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_0046a94a;
  *unaff_FS_OFFSET = &local_10;
  xcFile_ctor_void();
  local_8 = 0;
  if (param_4 == '\0') {
    uVar8 = 0xfe;
  }
  else {
    uVar8 = 0xfd;
  }
  pcVar2 = (char *)xcText_xGet(uVar8,0);
  uVar4 = 0xffffffff;
  do {
    pcVar7 = pcVar2;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar7 = pcVar2 + 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar7;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  pcVar2 = pcVar7 + -uVar4;
  pcVar7 = param_3;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar7 = *(undefined4 *)pcVar2;
    pcVar2 = pcVar2 + 4;
    pcVar7 = pcVar7 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar7 = *pcVar2;
    pcVar2 = pcVar2 + 1;
    pcVar7 = pcVar7 + 1;
  }
  if (((param_1 == (char *)0x0) || (*param_1 == '\0')) || (param_2 == 0)) goto LAB_0046a92e;
  if (param_4 == '\0') {
    iVar3 = _stricmp(param_1,&DAT_004fc7f8);
    if (iVar3 == 0) {
      iVar3 = (int)param_2;
      pcVar2 = (char *)xcText_xGet(0x100,0);
      sprintf(param_3,pcVar2,iVar3);
      goto LAB_0046a92e;
    }
    iVar3 = _stricmp(param_1,s_FIELD_004fc800);
    pcVar6 = sprintf_exref;
    if (iVar3 == 0) {
      iVar3 = (int)param_2;
      pcVar2 = (char *)xcText_xGet(0x102,0);
      sprintf(param_3,pcVar2,iVar3);
      goto LAB_0046a92e;
    }
    sprintf(local_8c,s__s_STT_004fc810,param_1);
    iVar3 = xcFile_xOpen_char_Ptr_short_long(local_8c,1,0xd);
    if (iVar3 == 0) goto LAB_0046a92e;
    iVar3 = xcFile_xRead(local_3c,0x29);
    if (iVar3 == 0x29) {
      puVar9 = local_33;
      uVar8 = 0x104;
      goto LAB_0046a912;
    }
  }
  else {
    iVar3 = _stricmp(param_1,&DAT_004fc7f8);
    if (iVar3 == 0) {
      iVar3 = (int)param_2;
      pcVar2 = (char *)xcText_xGet(0xff,0);
      sprintf(param_3,pcVar2,iVar3);
      goto LAB_0046a92e;
    }
    iVar3 = _stricmp(param_1,s_FIELD_004fc800);
    pcVar6 = sprintf_exref;
    if (iVar3 == 0) {
      iVar3 = (int)param_2;
      pcVar2 = (char *)xcText_xGet(0x101,0);
      sprintf(param_3,pcVar2,iVar3);
      goto LAB_0046a92e;
    }
    sprintf(local_8c,s__s_STT_004fc810,param_1);
    iVar3 = xcFile_xOpen_char_Ptr_short_long(local_8c,1,0xd);
    if (iVar3 == 0) goto LAB_0046a92e;
    iVar3 = xcFile_xRead(local_3c,0x29);
    if (iVar3 == 0x29) {
      puVar9 = local_23;
      uVar8 = 0x103;
LAB_0046a912:
      iVar3 = (int)param_2;
      uVar8 = xcText_xGet(uVar8,0);
      (*pcVar6)(param_3,uVar8,iVar3,puVar9);
    }
  }
  xcFile_xClose();
LAB_0046a92e:
  local_8 = 0xffffffff;
  compiler_unwind_getCombatBonus_xcFile_dtor_state0();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 0046a954 | compiler_unwind_getCombatBonus_xcFile_dtor_state0 | decompiled */
void compiler_unwind_getCombatBonus_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 0046a960 | applyPoisonAndDisease | decompiled */
void applyPoisonAndDisease(char *param_1,char param_2,short *param_3,short *param_4,short *param_5)

{
  ushort uVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  int iVar8;
  ushort uVar9;
  int iVar10;
  short local_4;
  
  bVar3 = false;
  *param_3 = 0;
  *param_4 = 0;
  *param_5 = 0;
  bVar2 = false;
  if (param_1[0x5b5] != '\0') {
    sVar5 = param_1[0x5b5] * DAT_00569530;
    local_4 = 0;
    if ('\0' < param_1[0xd]) {
      do {
        iVar10 = local_4 * 0x24;
        if (param_1[iVar10 + 0x13f] == '\0') {
          sVar6 = xDice(1,100,0);
          if (sVar6 < sVar5) {
            if (param_1[iVar10 + 0x14e] != '\0') {
              param_1[iVar10 + 0x14e] = '\0';
              cVar4 = param_1[iVar10 + 0x131];
              param_1[iVar10 + 0x131] = cVar4 + -1;
              if ((char)(cVar4 + -1) < '\x01') {
                param_1[iVar10 + 0x131] = '\x01';
              }
              cVar4 = param_1[iVar10 + 0x136];
              param_1[iVar10 + 0x136] = cVar4 + -1;
              if ((char)(cVar4 + -1) < '\x01') {
                param_1[iVar10 + 0x136] = '\x01';
              }
              if (param_1[iVar10 + 0x13c] == '\0') {
                param_1[iVar10 + 0x139] = '\0';
              }
              if (param_1[iVar10 + 0x13d] == '\0') {
                param_1[iVar10 + 0x13a] = '\0';
              }
              if (param_1[iVar10 + 0x13e] == '\0') {
                param_1[iVar10 + 0x13b] = '\0';
              }
            }
            if (param_1[iVar10 + 0x143] != '\0') {
              bVar2 = true;
              param_1[iVar10 + 0x143] = '\0';
            }
            if (param_2 == '\0') {
              uVar1 = *(ushort *)(&DAT_0054fe64 + *(short *)(param_1 + iVar10 + 0x12e) * 0x1c);
              if ((uVar1 & 0x2000) != 0) {
                *(ushort *)(&DAT_0054fe64 + *(short *)(param_1 + iVar10 + 0x12e) * 0x1c) =
                     uVar1 & 0xdfff;
                uVar1 = (&DAT_0054fe5e)[*(short *)(param_1 + iVar10 + 0x12e) * 0xe];
                iVar8 = ((uVar1 & 0x1e00) >> 9) - 1;
                if (iVar8 < 2) {
                  iVar8 = 1;
                }
                bVar3 = true;
                (&DAT_0054fe5e)[*(short *)(param_1 + iVar10 + 0x12e) * 0xe] =
                     ((short)iVar8 << 9 ^ uVar1) & 0x1e00 ^ uVar1;
              }
              uVar1 = *(ushort *)(&DAT_0054fe64 + *(short *)(param_1 + iVar10 + 0x12e) * 0x1c);
              if ((uVar1 & 7) != 0) {
                bVar3 = true;
                *(ushort *)(&DAT_0054fe64 + *(short *)(param_1 + iVar10 + 0x12e) * 0x1c) =
                     uVar1 & 0xfff8;
              }
              if (bVar2) {
                bVar3 = true;
              }
            }
          }
        }
        local_4 = local_4 + 1;
      } while (local_4 < param_1[0xd]);
    }
  }
  if (param_1[0x5b6] != '\0') {
    sVar5 = param_1[0x5b6] * DAT_00569530;
    local_4 = 0;
    if ('\0' < param_1[0xc]) {
      do {
        iVar10 = local_4 * 0x24;
        if (param_1[iVar10 + 0x1f] == '\0') {
          sVar6 = xDice(1,100,0);
          if (sVar6 < sVar5) {
            if (param_1[iVar10 + 0x2e] != '\0') {
              param_1[iVar10 + 0x2e] = '\0';
              cVar4 = param_1[iVar10 + 0x11];
              param_1[iVar10 + 0x11] = cVar4 + -1;
              if ((char)(cVar4 + -1) < '\x01') {
                param_1[iVar10 + 0x11] = '\x01';
              }
              cVar4 = param_1[iVar10 + 0x16];
              param_1[iVar10 + 0x16] = cVar4 + -1;
              if ((char)(cVar4 + -1) < '\x01') {
                param_1[iVar10 + 0x16] = '\x01';
              }
              if (param_1[iVar10 + 0x1c] == '\0') {
                param_1[iVar10 + 0x19] = '\0';
              }
              if (param_1[iVar10 + 0x1d] == '\0') {
                param_1[iVar10 + 0x1a] = '\0';
              }
              if (param_1[iVar10 + 0x1e] == '\0') {
                bVar2 = true;
                param_1[iVar10 + 0x1b] = '\0';
              }
            }
            if (param_1[iVar10 + 0x23] != '\0') {
              param_1[iVar10 + 0x23] = '\0';
            }
            if (param_2 == '\0') {
              uVar1 = *(ushort *)(&DAT_0054fe64 + *(short *)(param_1 + iVar10 + 0xe) * 0x1c);
              if ((uVar1 & 0x2000) != 0) {
                *(ushort *)(&DAT_0054fe64 + *(short *)(param_1 + iVar10 + 0xe) * 0x1c) =
                     uVar1 & 0xdfff;
                uVar1 = (&DAT_0054fe5e)[*(short *)(param_1 + iVar10 + 0xe) * 0xe];
                iVar8 = ((uVar1 & 0x1e00) >> 9) - 1;
                if (iVar8 < 2) {
                  iVar8 = 1;
                }
                bVar3 = true;
                (&DAT_0054fe5e)[*(short *)(param_1 + iVar10 + 0xe) * 0xe] =
                     ((short)iVar8 << 9 ^ uVar1) & 0x1e00 ^ uVar1;
              }
              uVar1 = *(ushort *)(&DAT_0054fe64 + *(short *)(param_1 + iVar10 + 0xe) * 0x1c);
              if ((uVar1 & 7) != 0) {
                bVar3 = true;
                *(ushort *)(&DAT_0054fe64 + *(short *)(param_1 + iVar10 + 0xe) * 0x1c) =
                     uVar1 & 0xfff8;
              }
              if (bVar2) {
                bVar3 = true;
              }
            }
          }
        }
        local_4 = local_4 + 1;
      } while (local_4 < param_1[0xc]);
    }
  }
  if (param_1[0x5af] != '\0') {
    sVar6 = 0;
    sVar5 = param_1[0x5af] * DAT_0056952c;
    if ('\0' < param_1[0xd]) {
      do {
        if (param_1[sVar6 * 0x24 + 0x13a] == '\0') {
          sVar7 = xDice(1,100,0);
          if (sVar7 < sVar5) {
            iVar10 = param_1[sVar6 * 0x24 + 0x131] + -1;
            if (1 < iVar10) {
              iVar10 = 2;
            }
            cVar4 = param_1[sVar6 * 0x24 + 0x131] - (char)iVar10;
            param_1[sVar6 * 0x24 + 0x131] = cVar4;
            if (cVar4 < '\x01') {
              param_1[sVar6 * 0x24 + 0x131] = '\x01';
            }
            cVar4 = param_1[sVar6 * 0x24 + 0x136] - (char)iVar10;
            param_1[sVar6 * 0x24 + 0x136] = cVar4;
            if (cVar4 < '\x01') {
              param_1[sVar6 * 0x24 + 0x136] = '\x01';
            }
            param_1[sVar6 * 0x24 + 0x14c] = '\x01';
            if (param_2 == '\0') {
              uVar1 = (&DAT_0054fe5e)[*(short *)(param_1 + sVar6 * 0x24 + 0x12e) * 0xe];
              uVar9 = (uVar1 & 0x1e00) >> 9;
              iVar10 = uVar9 - 1;
              if (1 < iVar10) {
                iVar10 = 2;
              }
              sVar7 = uVar9 - 2;
              if (sVar7 < 1) {
                sVar7 = 1;
              }
              bVar3 = true;
              (&DAT_0054fe5e)[*(short *)(param_1 + sVar6 * 0x24 + 0x12e) * 0xe] =
                   (sVar7 << 9 ^ uVar1) & 0x1e00 ^ uVar1;
              (&DAT_0054fe65)[*(short *)(param_1 + sVar6 * 0x24 + 0x12e) * 0x1c] =
                   (&DAT_0054fe65)[*(short *)(param_1 + sVar6 * 0x24 + 0x12e) * 0x1c] | 8;
              *(ushort *)(&DAT_0054fe6c + *(short *)(param_1 + sVar6 * 0x24 + 0x12e) * 0x1c) =
                   *(ushort *)(&DAT_0054fe6c + *(short *)(param_1 + sVar6 * 0x24 + 0x12e) * 0x1c) &
                   0x3fff ^ (short)iVar10 << 0xe;
              *param_3 = *param_3 + 1;
            }
          }
        }
        sVar6 = sVar6 + 1;
      } while (sVar6 < param_1[0xd]);
    }
  }
  if (param_1[0x5b1] != '\0') {
    sVar6 = param_1[0x5b1] * DAT_0056952a;
    sVar5 = 0;
    if ('\0' < param_1[0xd]) {
      do {
        if (param_1[sVar5 * 0x24 + 0x139] == '\0') {
          sVar7 = xDice(1,100,0);
          if (sVar7 < sVar6) {
            cVar4 = param_1[sVar5 * 0x24 + 0x132];
            param_1[sVar5 * 0x24 + 0x132] = cVar4 + -1;
            if ((char)(cVar4 + -1) < '\x01') {
              param_1[sVar5 * 0x24 + 0x132] = '\x01';
            }
            cVar4 = param_1[sVar5 * 0x24 + 0x137];
            param_1[sVar5 * 0x24 + 0x137] = cVar4 + -1;
            if ((char)(cVar4 + -1) < '\x01') {
              param_1[sVar5 * 0x24 + 0x137] = '\x01';
            }
            param_1[sVar5 * 0x24 + 0x14d] = '\x01';
            if (param_2 == '\0') {
              bVar3 = true;
              (&DAT_0054fe5e)[*(short *)(param_1 + sVar5 * 0x24 + 0x12e) * 0xe] =
                   (&DAT_0054fe5e)[*(short *)(param_1 + sVar5 * 0x24 + 0x12e) * 0xe] + -0x2000;
              (&DAT_0054fe65)[*(short *)(param_1 + sVar5 * 0x24 + 0x12e) * 0x1c] =
                   (&DAT_0054fe65)[*(short *)(param_1 + sVar5 * 0x24 + 0x12e) * 0x1c] | 0x10;
              *param_4 = *param_4 + 1;
            }
          }
        }
        sVar5 = sVar5 + 1;
      } while (sVar5 < param_1[0xd]);
    }
  }
  if (param_1[0x5b3] != '\0') {
    sVar6 = param_1[0x5b3] * DAT_0056952e;
    sVar5 = 0;
    if ('\0' < param_1[0xd]) {
      do {
        if (param_1[sVar5 * 0x24 + 0x13b] == '\0') {
          sVar7 = xDice(1,100,0);
          if ((sVar7 < sVar6) && (param_1[sVar5 * 0x24 + 0x14f] = '\x01', param_2 == '\0')) {
            uVar1 = (&DAT_0054fe62)[*(short *)(param_1 + sVar5 * 0x24 + 0x12e) * 0xe];
            uVar9 = (uVar1 & 0x7f) - 5;
            if ((short)uVar9 < 5) {
              uVar9 = 4;
            }
            bVar3 = true;
            (&DAT_0054fe62)[*(short *)(param_1 + sVar5 * 0x24 + 0x12e) * 0xe] =
                 (uVar9 & 0xff ^ uVar1) & 0x7f ^ uVar1;
            (&DAT_0054fe60)[*(short *)(param_1 + sVar5 * 0x24 + 0x12e) * 0xe] =
                 (&DAT_0054fe60)[*(short *)(param_1 + sVar5 * 0x24 + 0x12e) * 0xe] & 0x80ff;
            (&DAT_0054fe65)[*(short *)(param_1 + sVar5 * 0x24 + 0x12e) * 0x1c] =
                 (&DAT_0054fe65)[*(short *)(param_1 + sVar5 * 0x24 + 0x12e) * 0x1c] | 0x80;
            *param_5 = *param_5 + 1;
          }
        }
        sVar5 = sVar5 + 1;
      } while (sVar5 < param_1[0xd]);
    }
  }
  if (param_1[0x5b0] != '\0') {
    sVar6 = 0;
    sVar5 = param_1[0x5b0] * DAT_0056952c;
    if ('\0' < param_1[0xc]) {
      do {
        if (param_1[sVar6 * 0x24 + 0x1a] == '\0') {
          sVar7 = xDice(1,100,0);
          if (sVar7 < sVar5) {
            iVar10 = param_1[sVar6 * 0x24 + 0x11] + -1;
            if (1 < iVar10) {
              iVar10 = 2;
            }
            param_1[sVar6 * 0x24 + 0x2c] = '\x01';
            cVar4 = param_1[sVar6 * 0x24 + 0x11] - (char)iVar10;
            param_1[sVar6 * 0x24 + 0x11] = cVar4;
            if (cVar4 < '\x01') {
              param_1[sVar6 * 0x24 + 0x11] = '\x01';
            }
            cVar4 = param_1[sVar6 * 0x24 + 0x16] - (char)iVar10;
            param_1[sVar6 * 0x24 + 0x16] = cVar4;
            if (cVar4 < '\x01') {
              param_1[sVar6 * 0x24 + 0x16] = '\x01';
            }
            if (param_2 == '\0') {
              uVar1 = (&DAT_0054fe5e)[*(short *)(param_1 + sVar6 * 0x24 + 0xe) * 0xe];
              uVar9 = (uVar1 & 0x1e00) >> 9;
              iVar10 = uVar9 - 1;
              if (1 < iVar10) {
                iVar10 = 2;
              }
              sVar7 = uVar9 - 2;
              if (sVar7 < 1) {
                sVar7 = 1;
              }
              bVar3 = true;
              (&DAT_0054fe5e)[*(short *)(param_1 + sVar6 * 0x24 + 0xe) * 0xe] =
                   (sVar7 << 9 ^ uVar1) & 0x1e00 ^ uVar1;
              (&DAT_0054fe65)[*(short *)(param_1 + sVar6 * 0x24 + 0xe) * 0x1c] =
                   (&DAT_0054fe65)[*(short *)(param_1 + sVar6 * 0x24 + 0xe) * 0x1c] | 8;
              *(ushort *)(&DAT_0054fe6c + *(short *)(param_1 + sVar6 * 0x24 + 0xe) * 0x1c) =
                   *(ushort *)(&DAT_0054fe6c + *(short *)(param_1 + sVar6 * 0x24 + 0xe) * 0x1c) &
                   0x3fff ^ (short)iVar10 << 0xe;
            }
          }
        }
        sVar6 = sVar6 + 1;
      } while (sVar6 < param_1[0xc]);
    }
  }
  if (param_1[0x5b2] != '\0') {
    sVar6 = param_1[0x5b2] * DAT_0056952a;
    sVar5 = 0;
    if ('\0' < param_1[0xc]) {
      do {
        if (param_1[sVar5 * 0x24 + 0x19] == '\0') {
          sVar7 = xDice(1,100,0);
          if (sVar7 < sVar6) {
            cVar4 = param_1[sVar5 * 0x24 + 0x12];
            param_1[sVar5 * 0x24 + 0x12] = cVar4 + -1;
            if ((char)(cVar4 + -1) < '\x01') {
              param_1[sVar5 * 0x24 + 0x12] = '\x01';
            }
            cVar4 = param_1[sVar5 * 0x24 + 0x17];
            param_1[sVar5 * 0x24 + 0x17] = cVar4 + -1;
            if ((char)(cVar4 + -1) < '\x01') {
              param_1[sVar5 * 0x24 + 0x17] = '\x01';
            }
            param_1[sVar5 * 0x24 + 0x2d] = '\x01';
            if (param_2 == '\0') {
              bVar3 = true;
              (&DAT_0054fe5e)[*(short *)(param_1 + sVar5 * 0x24 + 0xe) * 0xe] =
                   (&DAT_0054fe5e)[*(short *)(param_1 + sVar5 * 0x24 + 0xe) * 0xe] + -0x2000;
              (&DAT_0054fe65)[*(short *)(param_1 + sVar5 * 0x24 + 0xe) * 0x1c] =
                   (&DAT_0054fe65)[*(short *)(param_1 + sVar5 * 0x24 + 0xe) * 0x1c] | 0x10;
            }
          }
        }
        sVar5 = sVar5 + 1;
      } while (sVar5 < param_1[0xc]);
    }
  }
  if (param_1[0x5b4] != '\0') {
    sVar6 = param_1[0x5b4] * DAT_0056952e;
    sVar5 = 0;
    if ('\0' < param_1[0xc]) {
      do {
        if (param_1[sVar5 * 0x24 + 0x1b] == '\0') {
          sVar7 = xDice(1,100,0);
          if ((sVar7 < sVar6) && (param_1[sVar5 * 0x24 + 0x2f] = '\x01', param_2 == '\0')) {
            uVar1 = (&DAT_0054fe62)[*(short *)(param_1 + sVar5 * 0x24 + 0xe) * 0xe];
            uVar9 = (uVar1 & 0x7f) - 5;
            if ((short)uVar9 < 5) {
              uVar9 = 4;
            }
            bVar3 = true;
            (&DAT_0054fe62)[*(short *)(param_1 + sVar5 * 0x24 + 0xe) * 0xe] =
                 (uVar9 & 0xff ^ uVar1) & 0x7f ^ uVar1;
            (&DAT_0054fe60)[*(short *)(param_1 + sVar5 * 0x24 + 0xe) * 0xe] =
                 (&DAT_0054fe60)[*(short *)(param_1 + sVar5 * 0x24 + 0xe) * 0xe] & 0x80ff;
            (&DAT_0054fe65)[*(short *)(param_1 + sVar5 * 0x24 + 0xe) * 0x1c] =
                 (&DAT_0054fe65)[*(short *)(param_1 + sVar5 * 0x24 + 0xe) * 0x1c] | 0x80;
          }
        }
        sVar5 = sVar5 + 1;
      } while (sVar5 < param_1[0xc]);
    }
  }
  if (((bVar3) && (param_2 == '\0')) && ((*param_1 == DAT_00537ce8 || (param_1[1] == DAT_00537ce8)))
     ) {
    playFX(0x13,0xffffffff);
  }
  return;
}

/* 0046b2d0 | checkChangeTime | decompiled */
undefined4 checkChangeTime(void)

{
  short sVar1;
  
  if ((DAT_0053c38c._3_1_ & 0xf8) != 0) {
    sVar1 = cTurn_GetCurrentTurn();
    if (sVar1 % 10 == 0) {
      sVar1 = xCommMyNumber();
      if ((sVar1 == 0) && ((&DAT_00536c12)[DAT_00537ce8 * 0xfc] == -1)) {
        openChgtime();
        return 1;
      }
    }
  }
  return 0;
}

/* 0046b320 | openChgtime | decompiled */
void openChgtime(void)

{
  xcDisplay_xOpenDialog
            (0x74,chgtimeEvent,chgtimeLegal,chgtimeCursor,chgtimePrePost,chgtimeDraw,0xffffffff,
             0xffffffff,0xffffffff,0);
  xSetScrollbar(5,DAT_0053c38c._3_1_ >> 3);
  draw_chgtime(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 0046b390 | chgtimeEvent | decompiled */
uint chgtimeEvent(short *param_1)

{
  uint uVar1;
  undefined1 local_60 [32];
  undefined1 local_40 [64];
  
  uVar1 = (int)*param_1 - 3;
  switch(*param_1) {
  case 3:
    if (*(int *)(param_1 + 2) == 2) {
      ccChangeTimeLimit(CONCAT22((short)(uVar1 >> 0x10),(ushort)(DAT_0053c38c._3_1_ >> 3)));
      xcDisplay_xCloseDialog();
      uVar1 = continuePlayerSetup(400);
      return uVar1 & 0xffff0000;
    }
    break;
  case 5:
    if (*(int *)(param_1 + 2) == 0x13) {
      uVar1 = xScreenCapture();
      return uVar1 & 0xffff0000;
    }
    break;
  case 8:
    DAT_0053c38c._3_1_ = DAT_0053c38c._3_1_ & 7 ^ (char)*(undefined4 *)(param_1 + 4) << 3;
    draw_chgtime(0);
    xcDisplay_xLegalFn();
    uVar1 = xcDisplay_xRefresh();
    return uVar1 & 0xffff0000;
  case 0xe:
    xcDisplay_xGetViewObj(*(undefined4 *)(param_1 + 2));
    xcButton_xGetHelp(local_60,local_40);
    uVar1 = openHelp(local_60,local_40,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8));
  }
  return uVar1 & 0xffff0000;
}

/* 0046b4c0 | chgtimeLegal | decompiled */
void chgtimeLegal(void)

{
  xSetButton(2,0);
  xcDisplay_xRefresh();
  return;
}

/* 0046b4e0 | chgtimeCursor | decompiled */
void chgtimeCursor(undefined4 param_1,undefined4 param_2)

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

/* 0046b5f0 | chgtimePrePost | decompiled */
void chgtimePrePost(short param_1)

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

/* 0046b630 | chgtimeDraw | decompiled */
void chgtimeDraw(void)

{
  return;
}

/* 0046b640 | draw_chgtime | decompiled */
void draw_chgtime(void)

{
  byte bVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  ushort uVar5;
  
  bVar1 = DAT_0053c38c._3_1_ >> 3;
  sVar2 = cTurn_GetCurrentTurn();
  iVar4 = (int)sVar2;
  uVar3 = xcText_xGet(0x15f,0);
  xSetStrvf(3,uVar3,iVar4);
  uVar3 = xcText_xGet(0x15f,1);
  xSetStrv(4,uVar3);
  if (bVar1 == 0) {
    uVar3 = xcText_xGet(0x160,0);
    xSetStrv(6,uVar3);
    return;
  }
  uVar5 = (ushort)bVar1;
  if (uVar5 == 1) {
    uVar3 = xcText_xGet(0x160,1);
    xSetStrv(6,uVar3);
    return;
  }
  if (uVar5 == 2) {
    uVar3 = xcText_xGet(0x160,2);
    xSetStrv(6,uVar3);
    return;
  }
  if ((bVar1 & 1) != 0) {
    iVar4 = (int)(short)((uint)(int)(short)uVar5 / 2);
    uVar3 = xcText_xGet(0x160,4);
    xSetStrvf(6,uVar3,iVar4);
    return;
  }
  iVar4 = (int)(short)((uint)(int)(short)uVar5 / 2);
  uVar3 = xcText_xGet(0x160,3);
  xSetStrvf(6,uVar3,iVar4);
  return;
}

/* 0046b760 | msgChangeTimeLimit | decompiled */
void msgChangeTimeLimit(char param_1)

{
  DAT_0053c38c._3_1_ = DAT_0053c38c._3_1_ & 7 ^ param_1 << 3;
  return;
}

/* 0046b780 | openRptdeed | decompiled */
void openRptdeed(void)

{
  undefined2 extraout_var;
  
  DAT_004f986c = 1;
  DAT_0056ea80 = 0;
  DAT_0056ea84 = 0;
  DAT_0056ea88 = getEventHistory();
  if (DAT_0056ea88 != 0) {
    DAT_004f9870 = DAT_0056ea88;
    cBigStratDisplay_Init(0,0,200,0xfa,0,1);
    cBigStratDisplay_SetMode(0x12,CONCAT22(extraout_var,DAT_0056ea80));
    xcDisplay_xOpenDialog
              (0x46,rptdeedEvent,rptdeedLegal,rptdeedCursor,rptdeedPrePost,rptdeedDraw,0xffffffff,
               0xffffffff,0xffffffff,1);
    draw_rptdeed(1);
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
    return;
  }
  return;
}

/* 0046b830 | rptdeedEvent | decompiled */
uint rptdeedEvent(short *param_1)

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
      uVar1 = xcDisplay_xCloseDialog();
      return uVar1 & 0xffff0000;
    }
    if (uVar1 != 6) {
      if (uVar1 != 7) {
        return uVar1 & 0xffff0000;
      }
      iVar2 = (DAT_0056ea80 + 1) % (int)DAT_0056ea84;
      DAT_0056ea80 = (short)iVar2;
      cBigStratDisplay_SetMode(0x12,iVar2);
      xMarkIcon(3);
      draw_rptdeed(1);
      xcDisplay_xLegalFn();
      uVar1 = xcDisplay_xRefresh();
      return uVar1 & 0xffff0000;
    }
    DAT_0056ea80 = DAT_0056ea80 + -1;
    if (DAT_0056ea80 < 0) {
      DAT_0056ea80 = DAT_0056ea84 + -1;
    }
    cBigStratDisplay_SetMode(0x12,DAT_0056ea80);
    xMarkIcon(3);
    draw_rptdeed(1);
    xcDisplay_xLegalFn();
    uVar1 = xcDisplay_xRefresh();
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

/* 0046b9d0 | rptdeedLegal | decompiled */
void rptdeedLegal(void)

{
  undefined4 uVar1;
  
  if (DAT_0056ea84 < 2) {
    xSetButton(6,2);
    uVar1 = 2;
  }
  else {
    xSetButton(6,0);
    uVar1 = 0;
  }
  xSetButton(7,uVar1);
  xSetButton(2,0);
  xcDisplay_xRefresh();
  return;
}

/* 0046ba20 | rptdeedCursor | decompiled */
void rptdeedCursor(undefined4 param_1,undefined4 param_2)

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

/* 0046bb30 | rptdeedPrePost | decompiled */
void rptdeedPrePost(short param_1)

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
  if (DAT_0056ea88 != 0) {
    xFreeMem(DAT_0056ea88);
    return;
  }
  return;
}

/* 0046bb80 | rptdeedDraw | decompiled */
void rptdeedDraw(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 == 3) {
    cBigStratDisplay_Redraw(0,param_2,param_3);
  }
  return;
}

/* 0046bba0 | draw_rptdeed | decompiled */
void draw_rptdeed(int param_1)

{
  char cVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  char *pcVar8;
  undefined *puVar9;
  char *pcVar10;
  uint uVar11;
  uint uVar12;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  short sVar13;
  short *psVar14;
  short sVar15;
  short *psVar16;
  short *psVar17;
  undefined4 uVar18;
  undefined1 *puVar19;
  short local_ae;
  short local_a4;
  short *psStack_a0;
  char acStack_9c [80];
  char local_4c [40];
  short asStack_24 [18];
  
  sVar3 = cTurn_GetCurrentTurn();
  sVar13 = 0;
  if (param_1 != 0) {
    DAT_0056ea84 = 0;
    do {
      if ((&DAT_0055ff34)[((int)sVar13 + DAT_00537ce8 * 5) * 0x18] != '\0') {
        DAT_0056ea84 = DAT_0056ea84 + 1;
      }
      sVar13 = sVar13 + 1;
    } while (sVar13 < 5);
    psVar14 = DAT_0056ea88;
    sVar13 = sVar3;
    if (0 < sVar3) {
      do {
        sVar15 = 0;
        if (0 < psVar14[1]) {
          do {
            if (((psVar14 + sVar15 * 0xe + 3)[1] == DAT_00537ce8) &&
               (psVar14[sVar15 * 0xe + 3] == 0xe)) {
              DAT_0056ea84 = DAT_0056ea84 + 1;
            }
            sVar15 = sVar15 + 1;
          } while (sVar15 < psVar14[1]);
        }
        sVar13 = sVar13 + -1;
        psVar14 = (short *)((int)psVar14 + (int)*psVar14);
      } while (sVar13 != 0);
    }
  }
  sVar13 = 0;
  if (DAT_0056ea84 == 0) {
    return;
  }
  iVar4 = (int)DAT_0056ea84;
  iVar5 = DAT_0056ea80 + 1;
  uVar6 = xcText_xGet(0x15,0);
  xSetStrvf(5,uVar6,iVar5,iVar4);
  sVar15 = 0;
  local_ae = -2;
  do {
    if ((&DAT_0055ff34)[((int)sVar15 + DAT_00537ce8 * 5) * 0x18] != '\0') {
      if (DAT_0056ea80 == sVar13) {
        uVar11 = 0xffffffff;
        pcVar10 = &DAT_0055ff35 + (DAT_00537ce8 * 5 + (int)sVar15) * 0x18;
        goto code_r0x0046bce1;
      }
      sVar13 = sVar13 + 1;
    }
    sVar15 = sVar15 + 1;
  } while (sVar15 < 5);
  goto LAB_0046bd17;
  while( true ) {
    uVar11 = uVar11 - 1;
    pcVar8 = pcVar10 + 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar8;
    if (cVar1 == '\0') break;
code_r0x0046bce1:
    pcVar8 = pcVar10;
    if (uVar11 == 0) break;
  }
  uVar11 = ~uVar11;
  pcVar10 = pcVar8 + -uVar11;
  pcVar8 = local_4c;
  for (uVar12 = uVar11 >> 2; uVar12 != 0; uVar12 = uVar12 - 1) {
    *(undefined4 *)pcVar8 = *(undefined4 *)pcVar10;
    pcVar10 = pcVar10 + 4;
    pcVar8 = pcVar8 + 4;
  }
  for (uVar11 = uVar11 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
    *pcVar8 = *pcVar10;
    pcVar10 = pcVar10 + 1;
    pcVar8 = pcVar8 + 1;
  }
  local_ae = *(short *)(&DAT_0055ff46 + (DAT_00537ce8 * 5 + (int)sVar15) * 0x18);
LAB_0046bd17:
  if ((local_ae != -2) || (local_a4 = 0, psVar14 = DAT_0056ea88, sVar3 < 1)) {
LAB_0046bdf0:
    xSetStrv(4,local_4c);
    piVar7 = (int *)xcDisplay_xGetViewObj(8);
    if (piVar7 != (int *)0x0) {
      xcListboxTxt_xSetWidth(0x41);
      (**(code **)(*piVar7 + 8))();
      sVar13 = 0;
      xcListbox_xSetTop(0);
      do {
        iVar5 = DAT_00537ce8 * 5 + (int)sVar13;
        iVar4 = iVar5 * 0x18;
        if ((((&DAT_0055ff34)[iVar5 * 0x18] != '\0') &&
            (*(short *)(&DAT_0055ff46 + iVar4) == local_ae)) &&
           (iVar4 = _stricmp(&DAT_0055ff35 + iVar4,local_4c), iVar4 == 0)) {
          iVar4 = (DAT_00537ce8 * 5 + (int)sVar13) * 0x18;
          sVar15 = getCityAt(CONCAT22((short)((uint)iVar4 >> 0x10),
                                      *(undefined2 *)(&DAT_0055ff48 + iVar4)),
                             CONCAT22(extraout_var,*(undefined2 *)(&DAT_0055ff4a + iVar4)));
          if (sVar15 < 0) {
            pcVar10 = local_4c;
            pcVar8 = (char *)xcText_xGet(0xc0,0);
            sprintf(acStack_9c,pcVar8,pcVar10);
          }
          else {
            pcVar10 = local_4c;
            puVar19 = &DAT_00537e30 + sVar15 * 0xde;
            pcVar8 = (char *)xcText_xGet(0xc0,1);
            sprintf(acStack_9c,pcVar8,pcVar10,puVar19);
          }
          xcListboxTxt_xAddData(acStack_9c);
        }
        sVar13 = sVar13 + 1;
      } while (sVar13 < 5);
      psStack_a0 = DAT_0056ea88;
      local_a4 = sVar3;
      if (0 < sVar3) {
        do {
          sVar3 = 0;
          if (0 < psStack_a0[1]) {
            do {
              psVar14 = psStack_a0 + sVar3 * 0xe + 3;
              if (psVar14[0xd] != local_ae) goto LAB_0046c2b5;
              psVar16 = psVar14 + 3;
              iVar4 = _stricmp((char *)psVar16,local_4c);
              if (iVar4 != 0) goto LAB_0046c2b5;
              psVar17 = psVar16;
              switch(*psVar14) {
              case 0:
                pcVar10 = (char *)xcText_xGet(0xb2,0);
                sprintf(acStack_9c,pcVar10);
                break;
              case 1:
                getArea(CONCAT22(extraout_var_00,psVar14[2]),asStack_24);
                psVar17 = asStack_24;
                if ((char)*psVar16 == '\0') {
                  uVar18 = 0;
                  uVar6 = 0xb3;
                  goto LAB_0046c292;
                }
                pcVar10 = (char *)xcText_xGet(0xb3,1);
                sprintf(acStack_9c,pcVar10,psVar16);
                break;
              case 2:
                if (psVar14 != (short *)0xfffffffa) {
                  puVar19 = &DAT_00537e30 + psVar14[2] * 0xde;
                  pcVar10 = (char *)xcText_xGet(0xb4,1);
                  sprintf(acStack_9c,pcVar10,psVar16,puVar19);
                  break;
                }
                psVar17 = (short *)(&DAT_00537e30 + sRamfffffffe * 0xde);
                pcVar10 = (char *)xcText_xGet(0xb4,0);
                goto LAB_0046c2a2;
              case 3:
                puVar19 = &DAT_00537e30 + psVar14[2] * 0xde;
                pcVar10 = (char *)xcText_xGet(0xb5,0);
                sprintf(acStack_9c,pcVar10,psVar16,puVar19);
                break;
              case 4:
                uVar18 = 0;
                uVar6 = 0xb6;
                goto LAB_0046c292;
              case 5:
                iVar4 = (int)psVar14[2];
                if (psVar14[2] == 1) {
                  pcVar10 = (char *)xcText_xGet(0xb7,0);
                  sprintf(acStack_9c,pcVar10,psVar16,iVar4);
                }
                else {
                  pcVar10 = (char *)xcText_xGet(0xb7,1);
                  sprintf(acStack_9c,pcVar10);
                }
                break;
              case 6:
                uVar6 = goldString((int)psVar14[2]);
                pcVar10 = (char *)xcText_xGet(0xb8,0);
                sprintf(acStack_9c,pcVar10,psVar16,uVar6);
                break;
              case 7:
                uVar18 = 0;
                uVar6 = 0xb9;
                goto LAB_0046c292;
              case 8:
                iVar4 = (int)psVar14[2];
                if (psVar14[2] == 1) {
                  pcVar10 = (char *)xcText_xGet(0xba,0);
                  sprintf(acStack_9c,pcVar10,psVar16,iVar4);
                }
                else {
                  pcVar10 = (char *)xcText_xGet(0xba,1);
                  sprintf(acStack_9c,pcVar10);
                }
                break;
              case 9:
                puVar9 = &DAT_0055cb74 + psVar14[2] * 0xd8;
                pcVar10 = (char *)xcText_xGet(0xbb,0);
                sprintf(acStack_9c,pcVar10,psVar16,puVar9);
                break;
              case 10:
                iVar4 = psVar14[2] + 1;
                pcVar10 = (char *)xcText_xGet(0xbc,0);
                sprintf(acStack_9c,pcVar10,psVar16,iVar4);
                break;
              case 0xe:
                sVar13 = getCityAt(CONCAT22(extraout_var_00,psVar14[0xb]),
                                   CONCAT22(*psVar14 >> 0xf,psVar14[0xc]));
                if (sVar13 < 0) {
                  uVar18 = 0;
                  uVar6 = 0xc0;
                  goto LAB_0046c292;
                }
                puVar19 = &DAT_00537e30 + sVar13 * 0xde;
                pcVar10 = (char *)xcText_xGet(0xc0,1);
                sprintf(acStack_9c,pcVar10,psVar16,puVar19);
                break;
              case 0xf:
                if (psVar14[2] == 0) {
                  uVar18 = 0;
                  uVar6 = 0xc1;
                }
                else {
                  uVar18 = 1;
                  uVar6 = 0xc1;
                }
                goto LAB_0046c292;
              case 0x10:
                uVar18 = 0;
                uVar6 = 0xc2;
LAB_0046c292:
                pcVar10 = (char *)xcText_xGet(uVar6,uVar18);
LAB_0046c2a2:
                sprintf(acStack_9c,pcVar10,psVar17);
              }
              xcListboxTxt_xAddData(acStack_9c);
LAB_0046c2b5:
              sVar3 = sVar3 + 1;
            } while (sVar3 < psStack_a0[1]);
          }
          psStack_a0 = (short *)((int)psStack_a0 + (int)*psStack_a0);
          local_a4 = local_a4 + -1;
        } while (local_a4 != 0);
      }
    }
    return;
  }
LAB_0046bd3c:
  if (local_ae == -2) {
    sVar15 = 0;
    if (0 < psVar14[1]) {
      do {
        if ((psVar14[sVar15 * 0xe + 4] == DAT_00537ce8) && (psVar14[sVar15 * 0xe + 3] == 0xe)) {
          if (DAT_0056ea80 == sVar13) {
            uVar11 = 0xffffffff;
            psVar16 = psVar14 + sVar15 * 0xe + 6;
            goto code_r0x0046bdac;
          }
          sVar13 = sVar13 + 1;
        }
        sVar15 = sVar15 + 1;
      } while (sVar15 < psVar14[1]);
    }
    goto LAB_0046bdcf;
  }
  goto LAB_0046bdf0;
  while( true ) {
    uVar11 = uVar11 - 1;
    psVar17 = (short *)((int)psVar16 + 1);
    sVar2 = *psVar16;
    psVar16 = psVar17;
    if ((char)sVar2 == '\0') break;
code_r0x0046bdac:
    psVar17 = psVar16;
    if (uVar11 == 0) break;
  }
  uVar11 = ~uVar11;
  pcVar10 = (char *)((int)psVar17 - uVar11);
  pcVar8 = local_4c;
  for (uVar12 = uVar11 >> 2; uVar12 != 0; uVar12 = uVar12 - 1) {
    *(undefined4 *)pcVar8 = *(undefined4 *)pcVar10;
    pcVar10 = pcVar10 + 4;
    pcVar8 = pcVar8 + 4;
  }
  for (uVar11 = uVar11 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
    *pcVar8 = *pcVar10;
    pcVar10 = pcVar10 + 1;
    pcVar8 = pcVar8 + 1;
  }
  local_ae = psVar14[sVar15 * 0xe + 0x10];
LAB_0046bdcf:
  local_a4 = local_a4 + 1;
  psVar14 = (short *)((int)psVar14 + (int)*psVar14);
  if (sVar3 <= local_a4) goto LAB_0046bdf0;
  goto LAB_0046bd3c;
}

/* 0046c330 | msgAddArmy | decompiled */
undefined1 * msgAddArmy(char param_1)

{
  undefined1 *puVar1;
  short sVar2;
  
  puVar1 = (undefined1 *)0x0;
  sVar2 = 1;
  do {
    if (((&DAT_0054fe62)[sVar2 * 0xe] & 0x4000) == 0) {
      puVar1 = &DAT_0054fe52 + sVar2 * 0x1c;
      break;
    }
    sVar2 = sVar2 + 1;
  } while (sVar2 < 1000);
  if (puVar1 != (undefined1 *)0x0) {
    if (DAT_0054fe50 <= sVar2) {
      DAT_0054fe50 = sVar2 + 1;
    }
    clearArmyFlags(puVar1);
    *(ushort *)(puVar1 + 0xc) =
         ((short)param_1 << 5 ^ *(ushort *)(puVar1 + 0xc)) & 0x1e0 ^ *(ushort *)(puVar1 + 0xc);
    puVar1[0xf] = puVar1[0xf] | 0x80;
    puVar1[0x11] = puVar1[0x11] | 0x40;
    return puVar1;
  }
  return (undefined1 *)0x0;
}

/* 0046c3c0 | clearArmyFlags | decompiled */
void clearArmyFlags(int param_1)

{
  ushort uVar1;
  ushort uVar2;
  
  uVar1 = *(ushort *)(param_1 + 0xe);
  *(undefined1 *)(param_1 + 0xb) = 0;
  uVar2 = *(ushort *)(param_1 + 0x10);
  *(ushort *)(param_1 + 0xe) = uVar1 & 0x7fff;
  *(undefined1 *)(param_1 + 8) = 0;
  *(ushort *)(param_1 + 0x10) = uVar2 & 0xff7f;
  *(ushort *)(param_1 + 0xe) = uVar1 & 0x7ffe;
  *(undefined1 *)(param_1 + 10) = 0xff;
  *(undefined1 *)(param_1 + 9) = 0xff;
  uVar1 = *(ushort *)(param_1 + 0x12);
  *(ushort *)(param_1 + 0x12) = uVar1 & 0xfff8;
  *(ushort *)(param_1 + 0x12) = uVar1 & 0xf7f8;
  *(ushort *)(param_1 + 0x12) = uVar1 & 0xd7f8;
  *(ushort *)(param_1 + 0x12) = uVar1 & 0xc7f8;
  *(undefined1 *)(param_1 + 0x14) = 0;
  *(ushort *)(param_1 + 0x12) = uVar1 & 0x47f8;
  *(undefined1 *)(param_1 + 0x15) = 0;
  *(undefined1 *)(param_1 + 0x16) = 0;
  *(ushort *)(param_1 + 0x10) = uVar2 & 0x7f7f;
  *(ushort *)(param_1 + 0x12) = uVar1 & 0x47f0;
  *(ushort *)(param_1 + 0x12) = uVar1 & 0x7f0;
  uVar1 = *(ushort *)(param_1 + 0x1a);
  *(ushort *)(param_1 + 0x1a) = uVar1 & 0xfffe;
  *(ushort *)(param_1 + 0x1a) = uVar1 & 0xfffc;
  *(ushort *)(param_1 + 0x1a) = uVar1 & 0xc3fc;
  *(ushort *)(param_1 + 0x1a) = uVar1 & 0x3fc;
  return;
}

/* 0046c470 | msgDelArmy | decompiled */
void msgDelArmy(short param_1,char param_2)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined2 extraout_var;
  undefined4 uVar8;
  undefined2 uVar9;
  int iVar10;
  int extraout_ECX;
  undefined2 uVar12;
  uint uVar11;
  short sVar13;
  int iVar14;
  int iVar15;
  short sVar16;
  undefined2 *puVar17;
  undefined2 uVar18;
  short sVar19;
  ushort uVar20;
  uint unaff_EDI;
  bool bVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined1 *puVar24;
  short local_12;
  undefined2 uStack_10;
  short *local_c;
  short *local_8;
  ushort *local_4;
  
  sVar13 = 0;
  iVar10 = 0;
  do {
    unaff_EDI = unaff_EDI & 0xffff0000;
    do {
      if ((&DAT_00561e2c)[(int)(short)unaff_EDI + sVar13 * 10] == param_1) {
        (&DAT_00561e2c)[(int)(short)unaff_EDI + sVar13 * 10] = 0;
      }
      uVar9 = (undefined2)(unaff_EDI >> 0x10);
      sVar19 = (short)unaff_EDI + 1;
      unaff_EDI = CONCAT22(uVar9,sVar19);
    } while (sVar19 < 10);
    sVar13 = sVar13 + 1;
  } while (sVar13 < 8);
  iVar14 = (int)param_1;
  iVar15 = iVar14 * 0x1c;
  uStack_10 = (undefined2)iVar15;
  uVar5 = CONCAT22(uVar9,(&DAT_0054fe5e)[iVar14 * 0xe]) & 0xffff01e0;
  uVar20 = (ushort)uVar5 >> 5;
  iVar4 = iVar14;
  if (uVar20 < 8) {
    iVar4 = 0;
    if (0 < (short)(&DAT_0056eaa8)[(short)uVar20 * 0x278]) {
      sVar13 = 0;
      do {
        if (*(short *)(&DAT_0056ea94 + ((int)sVar13 + (short)uVar20 * 0x278) * 2) == param_1) {
          iVar10 = 1;
          break;
        }
        sVar13 = sVar13 + 1;
      } while (sVar13 < (short)(&DAT_0056eaa8)[(short)uVar20 * 0x278]);
      bVar21 = iVar10 != 0;
      iVar10 = 0;
      if (bVar21) {
        iVar4 = msgCommandDeselect(CONCAT22((short)(uVar5 >> 0x10),uVar20));
        iVar10 = extraout_ECX;
      }
    }
  }
  uVar9 = (&DAT_0054fe5e)[iVar14 * 0xe];
  uVar12 = (undefined2)((uint)iVar10 >> 0x10);
  uVar5 = CONCAT31((int3)(CONCAT22((short)((uint)iVar4 >> 0x10),uVar9) >> 8),(char)uVar9) &
          0xffffff1f;
  if ((char)uVar5 == '\x10') {
    if (param_2 == '\0') {
      uVar5 = CONCAT22((short)(uVar5 >> 0x10),(&DAT_0054fe62)[iVar14 * 0xe]) & 0xffff3f00;
      iVar4 = (uVar5 >> 8 & 0xff) * 0xb8;
      puVar17 = (undefined2 *)(&DAT_0054fe52 + iVar15);
      uVar18 = (undefined2)((uint)puVar17 >> 0x10);
      uVar6 = CONCAT22(uVar18,*puVar17);
      uVar11 = CONCAT22(uVar12,uVar9) & 0xffff01e0;
      uVar7 = CONCAT31((int3)((uint)uVar6 >> 8),(&DAT_00556bb2)[iVar4]) & 0xffffff20;
      addEventRecord(0xf,CONCAT22((short)(uVar11 >> 0x10),(ushort)uVar11 >> 5),
                     CONCAT22((short)(uVar7 >> 0x10),(ushort)(byte)((byte)uVar7 >> 5)),
                     &DAT_00556bb4 + iVar4,uVar6,
                     CONCAT22(uVar18,*(undefined2 *)(&DAT_0054fe54 + iVar15)),
                     CONCAT22((short)(uVar5 >> 0x10),*(undefined2 *)(&DAT_00556c68 + iVar4)));
      uVar5 = CONCAT22(extraout_var,(&DAT_0054fe62)[iVar14 * 0xe]) & 0xffff3f00;
      uVar8 = CONCAT22((short)(uVar5 >> 0x10),*(undefined2 *)(&DAT_0054fe54 + iVar15));
      iVar10 = (uVar5 >> 8 & 0xff) * 0xb8;
      uVar6 = CONCAT22((short)((uint)(&DAT_00556bb4 + iVar4) >> 0x10),*puVar17);
      puVar24 = &DAT_00556bb4 + iVar10;
      uVar5 = CONCAT31((int3)((uint)puVar24 >> 8),(&DAT_00556bb2)[iVar10]) & 0xffffff20;
      uVar9 = (undefined2)(uVar5 >> 0x10);
      uVar23 = CONCAT22(uVar9,(ushort)(byte)((byte)uVar5 >> 5));
      uVar5 = CONCAT22(uVar9,(&DAT_0054fe5e)[iVar14 * 0xe]) & 0xffff01e0;
      uVar5 = CONCAT22((short)(uVar5 >> 0x10),(ushort)uVar5 >> 5);
      uVar22 = 0xf;
    }
    else {
      puVar17 = (undefined2 *)(&DAT_0054fe52 + iVar15);
      iVar10 = (uint)(((&DAT_0054fe62)[iVar14 * 0xe] & 0x3f00) >> 8) * 0xb8;
      uVar18 = (undefined2)((uint)puVar17 >> 0x10);
      uVar5 = CONCAT22(uVar12,uVar9) & 0xffff01e0;
      addEventRecord(0x10,CONCAT22((short)(uVar5 >> 0x10),(ushort)uVar5 >> 5),0,
                     &DAT_00556bb4 + iVar10,CONCAT22(uVar18,*puVar17),
                     CONCAT22(uVar18,*(undefined2 *)(&DAT_0054fe54 + iVar15)),
                     *(undefined2 *)(&DAT_00556c68 + iVar10));
      uVar8 = CONCAT22(uVar18,*(undefined2 *)(&DAT_0054fe54 + iVar15));
      uVar6 = CONCAT22(uVar18,*puVar17);
      puVar24 = &DAT_00556bb4 + (uint)(((&DAT_0054fe62)[iVar14 * 0xe] & 0x3f00) >> 8) * 0xb8;
      uVar23 = 0;
      uVar5 = (uint)(((&DAT_0054fe5e)[iVar14 * 0xe] & 0x1e0) >> 5);
      uVar22 = 0x18;
    }
    local_4 = &DAT_0054fe62 + iVar14 * 0xe;
    local_8 = (short *)(&DAT_0054fe54 + iVar15);
    local_c = (short *)(&DAT_0054fe52 + iVar15);
    cMessageArea_AddMessage(uVar22,uVar5,uVar23,puVar24,uVar6,uVar8);
    (&DAT_00556bb2)[(uint)((*local_4 & 0x3f00) >> 8) * 0xb8] =
         (&DAT_00556bb2)[(uint)((*local_4 & 0x3f00) >> 8) * 0xb8] & 0xef;
    msgForceSpellExpiry(param_1);
    local_12 = 0;
    if (0 < DAT_0055cb72) {
      do {
        iVar4 = (int)local_12;
        bVar1 = (&DAT_0055cc24)[iVar4 * 0xd8];
        iVar10 = iVar4 * 0xd8;
        if (((bVar1 & 3) == 1) &&
           ((uint)((*local_4 & 0x3f00) >> 8) == (int)(short)(&DAT_0055cc22)[iVar4 * 0x6c])) {
          uVar20 = *(ushort *)
                    (&DAT_00503e58 + *local_c * 10 + (*local_8 * 10 << (DAT_00503e06 & 0x1f)));
          if (((&DAT_00535f0c)[(uVar20 & 0x1f) * 0x2c] == 1) &&
             ((((byte)(*(ushort *)
                        ((int)(&DAT_00503e58 +
                              *local_c * 10 + (*local_8 * 10 << (DAT_00503e06 & 0x1f))) + 2) >> 8) &
               7) != 1 && ((uVar20 & 0x4000) == 0)))) {
            (&DAT_0055cc24)[iVar10] = bVar1 & 0xfc;
            (&DAT_0055cc1e)[iVar4 * 0x6c] = 0xffff;
            (&DAT_0055cc20)[iVar4 * 0x6c] = 0xffff;
            playFX(0xd,0xffffffff);
            sVar13 = getFlagArtifactSidePlusOne(CONCAT22(uStack_10,local_12));
            if (sVar13 != 0) {
              sVar16 = 0;
              sVar13 = *local_c;
              sVar19 = *local_8;
              bVar21 = false;
              do {
                sVar16 = sVar16 + 1;
                sVar2 = xDice(1,8,0xffffffff);
                sVar3 = sVar16 / 100 + 1;
                sVar13 = sVar13 + *(short *)(&DAT_004fc818 + sVar2 * 2) * sVar3;
                sVar19 = sVar19 + *(short *)(&DAT_004fc828 + sVar2 * 2) * sVar3;
                if ((((sVar13 < 0) || (DAT_00503e00 + -1 < (int)sVar13)) || (sVar19 < 0)) ||
                   (DAT_00503e02 + -1 < (int)sVar19)) {
                  sVar13 = *local_c;
                  sVar19 = *local_8;
                }
                else {
                  sVar2 = (&DAT_00535f0c)
                          [(*(ushort *)
                             (&DAT_00503e58 + sVar13 * 10 + (sVar19 * 10 << (DAT_00503e06 & 0x1f)))
                           & 0x1f) * 0x2c];
                  if (((sVar2 != 1) && (sVar2 != 5)) && (sVar2 != 4)) {
                    (&DAT_0055cc24)[iVar10] = (&DAT_0055cc24)[iVar10] | 3;
                    (&DAT_0055cc1e)[iVar4 * 0x6c] = sVar13;
                    bVar21 = true;
                    (&DAT_0055cc20)[iVar4 * 0x6c] = sVar19;
                  }
                }
              } while (!bVar21);
            }
          }
          else {
            (&DAT_0055cc24)[iVar10] = bVar1 | 3;
            (&DAT_0055cc1e)[iVar4 * 0x6c] = *local_c;
            (&DAT_0055cc20)[iVar4 * 0x6c] = *local_8;
          }
        }
        local_12 = local_12 + 1;
      } while (local_12 < DAT_0055cb72);
    }
    checkQuests(0,0,0,0,0,1);
  }
  clearArmyFlags(&DAT_0054fe52 + iVar15);
  (&DAT_0054fe62)[iVar14 * 0xe] = (&DAT_0054fe62)[iVar14 * 0xe] & 0xbfff;
  *(undefined2 *)(&DAT_0054fe52 + iVar15) = 0xffff;
  *(undefined2 *)(&DAT_0054fe54 + iVar15) = 0xffff;
  (&DAT_0054fe5e)[iVar14 * 0xe] = (&DAT_0054fe5e)[iVar14 * 0xe] & 0xff1f | 0x100;
  return;
}

/* 0046c9c0 | findArmy | decompiled */
uint findArmy(undefined4 param_1,undefined4 param_2,short *param_3)

{
  short sVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short asStack_24 [18];
  
  sVar7 = 0;
  sVar8 = -1;
  uVar3 = countArmy(param_1,param_2,&DAT_00571210);
  sVar2 = (short)uVar3;
  *param_3 = sVar2;
  if (sVar2 < 1) {
    return uVar3 & 0xffff0000;
  }
  iVar4 = (short)(((&DAT_0054fe5e)[DAT_00571210 * 0xe] & 0x1e0) >> 5) * 0xfc;
  sVar6 = 0;
  do {
    sVar5 = sVar6 + 1;
    asStack_24[sVar6] = (&DAT_00536cfa)[iVar4 + sVar6];
    sVar6 = sVar5;
  } while (sVar5 < 0x11);
  sVar6 = 0;
  if (0 < sVar2) {
    do {
      sVar5 = (&DAT_00571210)[sVar6];
      sVar1 = asStack_24[(ushort)(&DAT_0054fe5e)[sVar5 * 0xe] & 0x1f];
      iVar4 = CONCAT22((short)((uint)(sVar5 * 7) >> 0x10),sVar1);
      if (sVar8 < sVar1) {
        sVar8 = sVar1;
        sVar7 = sVar5;
      }
      sVar6 = sVar6 + 1;
    } while (sVar6 < sVar2);
  }
  return CONCAT22((short)((uint)iVar4 >> 0x10),sVar7);
}

/* 0046caa0 | findUnusedGroup | decompiled */
short findUnusedGroup(short param_1)

{
  int iVar1;
  short sVar2;
  undefined4 *puVar3;
  char acStack_100 [2];
  undefined4 local_fe [63];
  
  puVar3 = local_fe;
  for (iVar1 = 0x3f; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  *(undefined1 *)puVar3 = 0;
  if (DAT_0054fe50 != 0) {
    sVar2 = DAT_0054fe50;
    do {
      sVar2 = sVar2 + -1;
      iVar1 = sVar2 * 0x1c;
      if (((uint)(((&DAT_0054fe5e)[sVar2 * 0xe] & 0x1e0) >> 5) == (int)param_1) &&
         (-1 < *(short *)(&DAT_0054fe52 + iVar1))) {
        acStack_100[(byte)(&DAT_0054fe5a)[iVar1]] = '\x01';
      }
    } while (sVar2 != 0);
  }
  sVar2 = 2;
  do {
    if (acStack_100[sVar2] == '\0') {
      return sVar2;
    }
    sVar2 = sVar2 + 1;
  } while (sVar2 < 0xff);
  return 0;
}

/* 0046cb50 | msgTidyGroups | decompiled */
void msgTidyGroups(short param_1)

{
  short sVar1;
  int iVar2;
  short sVar3;
  undefined4 *puVar4;
  char acStack_100 [2];
  undefined4 local_fe [63];
  
  puVar4 = local_fe;
  for (iVar2 = 0x3f; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  *(undefined1 *)puVar4 = 0;
  if (DAT_0054fe50 != 0) {
    sVar1 = DAT_0054fe50;
    do {
      sVar1 = sVar1 + -1;
      iVar2 = (int)sVar1;
      if (((((uint)(((&DAT_0054fe5e)[iVar2 * 0xe] & 0x1e0) >> 5) == (int)param_1) &&
           (((&DAT_0054fe62)[iVar2 * 0xe] & 0x4000) != 0)) &&
          (-1 < *(short *)(&DAT_0054fe52 + iVar2 * 0x1c))) &&
         (1 < (byte)(&DAT_0054fe5a)[iVar2 * 0x1c])) {
        acStack_100[(byte)(&DAT_0054fe5a)[iVar2 * 0x1c]] =
             acStack_100[(byte)(&DAT_0054fe5a)[iVar2 * 0x1c]] + '\x01';
      }
    } while (sVar1 != 0);
  }
  sVar1 = 2;
  do {
    if ((acStack_100[sVar1] == '\x01') && (DAT_0054fe50 != 0)) {
      sVar3 = DAT_0054fe50;
      do {
        sVar3 = sVar3 + -1;
        iVar2 = sVar3 * 0x1c;
        if ((((uint)(((&DAT_0054fe5e)[sVar3 * 0xe] & 0x1e0) >> 5) == (int)param_1) &&
            (-1 < *(short *)(&DAT_0054fe52 + iVar2))) &&
           (((*(byte *)((int)&DAT_0054fe62 + iVar2 + 1) & 0x40) != 0 &&
            ((uint)(byte)(&DAT_0054fe5a)[iVar2] == (int)sVar1)))) {
          (&DAT_0054fe5a)[iVar2] = 0;
        }
      } while (sVar3 != 0);
    }
    sVar1 = sVar1 + 1;
  } while (sVar1 < 0xff);
  return;
}

/* 0046cc70 | armySoundTrigger | decompiled */
void armySoundTrigger(short param_1,char param_2)

{
  char cVar1;
  short sVar2;
  int iVar3;
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  ushort uVar7;
  undefined4 unaff_EBX;
  ushort uVar8;
  int iVar9;
  undefined *puVar10;
  char *pcVar11;
  int iVar12;
  char *pcVar13;
  char local_50 [80];
  
  iVar3 = (int)param_1;
  uVar7 = ((&DAT_0054fe5e)[iVar3 * 0xe] & 0x1e0) >> 5;
  uVar4 = (&DAT_0054fe5e)[iVar3 * 0xe] & 0x1f;
  uVar8 = (ushort)((uint)unaff_EBX >> 0x10);
  if (uVar4 == 0x10) {
    iVar12 = (uint)uVar8 << 0x10;
    iVar3 = ((int)(short)(ushort)((byte)(&DAT_00556bb2)
                                        [(short)(((&DAT_0054fe62)[iVar3 * 0xe] & 0x3f00) >> 8) *
                                         0xb8] >> 6) + (short)uVar7 * 4) * 0x564;
    while (sVar2 = (short)iVar12, (&DAT_0054572c)[iVar3 + sVar2] != param_2) {
      iVar12 = CONCAT22((short)((uint)iVar12 >> 0x10),sVar2 + 1);
      if (3 < (short)(sVar2 + 1)) {
        return;
      }
    }
    iVar9 = (int)sVar2;
    sVar2 = xDice(1,CONCAT22(sVar2 >> 0xf,(short)*(char *)(iVar9 + 0x545730 + iVar3)),0xffffffff);
    sprintf(local_50,s__s_d_d_004fc838,&DAT_00545290 + iVar3,iVar9,(int)sVar2);
    iVar3 = xcMultimediaList_xGetMultimedia(iVar9 + 0x1e);
    if ((iVar3 != 0) && (*(int *)(iVar3 + 0x11c) == 0)) {
      uVar5 = 0xffffffff;
      pcVar11 = local_50;
      do {
        pcVar13 = pcVar11;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar13 = pcVar11 + 1;
        cVar1 = *pcVar11;
        pcVar11 = pcVar13;
      } while (cVar1 != '\0');
      uVar5 = ~uVar5;
      pcVar11 = pcVar13 + -uVar5;
      pcVar13 = (char *)(iVar3 + 8);
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar13 = *(undefined4 *)pcVar11;
        pcVar11 = pcVar11 + 4;
        pcVar13 = pcVar13 + 4;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar13 = *pcVar11;
        pcVar11 = pcVar11 + 1;
        pcVar13 = pcVar13 + 1;
      }
      *(undefined4 *)(iVar3 + 0x108) = 4;
      playFX(9,iVar12);
      return;
    }
  }
  else {
    if (((&DAT_0054fe5d)[iVar3 * 0x1c] & 2) == 0) {
      puVar10 = &DAT_0053c410 + ((short)uVar7 * 0x10 + (int)(short)uVar4) * 0xfc;
    }
    else {
      puVar10 = &DAT_00568448 + (short)uVar4 * 0xfc;
    }
    iVar3 = (uint)uVar8 << 0x10;
    while (sVar2 = (short)iVar3, puVar10[sVar2 + 0xf8] != param_2) {
      iVar3 = CONCAT22((short)((uint)iVar3 >> 0x10),sVar2 + 1);
      if (1 < (short)(sVar2 + 1)) {
        return;
      }
    }
    iVar12 = (int)sVar2;
    sVar2 = xDice(1,CONCAT22(sVar2 >> 0xf,(short)(char)puVar10[iVar12 + 0xfa]),0xffffffff);
    sprintf(local_50,s__s_d_d_004fc838,puVar10 + 0x90,iVar12,(int)sVar2);
    iVar12 = xcMultimediaList_xGetMultimedia(iVar12 + 0x1e);
    if ((iVar12 != 0) && (*(int *)(iVar12 + 0x11c) == 0)) {
      uVar5 = 0xffffffff;
      pcVar11 = local_50;
      do {
        pcVar13 = pcVar11;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar13 = pcVar11 + 1;
        cVar1 = *pcVar11;
        pcVar11 = pcVar13;
      } while (cVar1 != '\0');
      uVar5 = ~uVar5;
      pcVar11 = pcVar13 + -uVar5;
      pcVar13 = (char *)(iVar12 + 8);
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar13 = *(undefined4 *)pcVar11;
        pcVar11 = pcVar11 + 4;
        pcVar13 = pcVar13 + 4;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar13 = *pcVar11;
        pcVar11 = pcVar11 + 1;
        pcVar13 = pcVar13 + 1;
      }
      *(undefined4 *)(iVar12 + 0x108) = 2;
      playFX(9,iVar3);
    }
  }
  return;
}

/* 0046cea0 | doDisband | decompiled */
void doDisband(void)

{
  short sVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  code *pcVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  char local_50 [80];
  
  sVar1 = cTurn_GetCurrentPlayer();
  iVar2 = (int)sVar1;
  if ((&DAT_0056ea90)[iVar2 * 0x278] != 0) {
    sVar1 = *(short *)(&DAT_0056ea92 + iVar2 * 0x4f0);
    iVar3 = (int)(short)(&DAT_0056eaa8)[iVar2 * 0x278];
    if ((&DAT_0056eaa8)[iVar2 * 0x278] == 1) {
      uVar9 = 3;
    }
    else {
      uVar9 = 4;
    }
    pcVar4 = (char *)xcText_xGet(0xfb,uVar9);
    sprintf(local_50,pcVar4,iVar3);
    uVar9 = 0;
    if (sVar1 != 0) {
      uVar9 = xcText_xGet(0xfb,5);
    }
    uVar11 = 0;
    uVar10 = 0;
    pcVar8 = doActualDisband;
    pcVar4 = local_50;
    uVar5 = xcText_xGet(0xfb,2);
    uVar6 = xcText_xGet(0xfb,1);
    uVar7 = xcText_xGet(0xfb,0);
    openYesno(uVar7,uVar6,uVar5,pcVar4,uVar9,pcVar8,uVar10,uVar11);
  }
  return;
}

/* 0046cf80 | doActualDisband | decompiled */
void doActualDisband(char param_1)

{
  short sVar1;
  undefined4 uVar2;
  char *_Format;
  int iVar3;
  short sVar4;
  undefined2 auStackY_10060 [32756];
  undefined4 auStack_60 [4];
  char local_50 [80];
  
  if (param_1 != '\0') {
    uVar2 = cTurn_GetCurrentPlayer();
    sVar4 = 0;
    sVar1 = (&DAT_0056eaa8)[(short)uVar2 * 0x278];
    if (0 < sVar1) {
      do {
        iVar3 = (int)sVar4;
        sVar4 = sVar4 + 1;
        *(undefined2 *)((int)auStack_60 + iVar3 * 2) =
             *(undefined2 *)(&DAT_0056ea94 + ((short)uVar2 * 0x278 + iVar3) * 2);
      } while (sVar4 < sVar1);
    }
    sVar4 = 0;
    ccDeselect(uVar2);
    if (0 < sVar1) {
      do {
        iVar3 = (int)sVar4;
        sVar4 = sVar4 + 1;
        ccDisband(*(undefined4 *)((int)auStack_60 + iVar3 * 2));
      } while (sVar4 < sVar1);
    }
    iVar3 = (int)sVar1;
    _Format = (char *)xcText_xGet(0xfc,sVar1 != 1);
    sprintf(local_50,_Format,iVar3);
    writeScreenMessage(local_50,0x14);
  }
  return;
}

/* 0046d050 | msgDisband | decompiled */
void msgDisband(short param_1)

{
  if (((byte)(&DAT_0054fe5e)[param_1 * 0xe] & 0x1f) == 0x10) {
    (&DAT_00536bf4)[(uint)(((&DAT_0054fe5e)[param_1 * 0xe] & 0x1e0) >> 5) * 0x1f8] = 1;
  }
  msgDelArmy(param_1,1);
  recalcMap();
  return;
}

/* 0046d0a0 | openFtorder | decompiled */
void openFtorder(void)

{
  short sVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  short sVar4;
  int iVar5;
  short sVar6;
  short sVar7;
  short asStackY_10020 [32740];
  short local_20 [16];
  
  DAT_00571248 = 0;
  sVar4 = 0;
  iVar5 = (int)DAT_00537ce8;
  DAT_00571220 = 0xffff;
  sVar7 = 0;
  do {
    if ((&DAT_0053c4a0)[(iVar5 * 0x10 + (int)sVar7) * 0xfc] != '\0') {
      (&DAT_00571228)[sVar4] = sVar7;
      local_20[sVar4] = (&DAT_00536cfa)[(int)sVar7 + iVar5 * 0xfc];
      sVar4 = sVar4 + 1;
    }
    sVar7 = sVar7 + 1;
  } while (sVar7 < 0xf);
  sVar7 = 1;
  sVar6 = sVar7;
  DAT_0057124c = sVar4;
  if (1 < sVar4) {
joined_r0x0046d121:
    do {
      if (0 < sVar7) {
        sVar1 = local_20[sVar7];
        if (sVar1 < local_20[sVar7 + -1]) {
          local_20[sVar7] = local_20[sVar7 + -1];
          uVar2 = (&DAT_00571228)[sVar7];
          uVar3 = (&DAT_00571226)[sVar7];
          local_20[sVar7 + -1] = sVar1;
          (&DAT_00571228)[sVar7] = uVar3;
          (&DAT_00571226)[sVar7] = uVar2;
          sVar7 = sVar7 + -1;
          goto joined_r0x0046d121;
        }
      }
      sVar7 = sVar6 + 1;
      sVar6 = sVar7;
    } while (sVar7 < sVar4);
  }
  for (; sVar4 < 0xf; sVar4 = sVar4 + 1) {
    (&DAT_00571228)[sVar4] = 0xffff;
  }
  xcDisplay_xOpenDialog
            (0x68,ftorderEvent,ftorderLegal,ftorderCursor,ftorderPrePost,ftorderDraw,0xffffffff,
             0xffffffff,0xffffffff,0);
  draw_ftorder(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 0046d1f0 | ftorderEvent | decompiled */
uint ftorderEvent(short *param_1)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  short sVar4;
  short asStack_80 [16];
  undefined1 auStack_60 [32];
  undefined1 auStack_40 [64];
  
  uVar2 = (int)*param_1 - 3;
  switch(*param_1) {
  case 3:
    uVar2 = *(int *)(param_1 + 2) - 2;
    switch(*(int *)(param_1 + 2)) {
    case 2:
      xcDisplay_xCloseDialog();
      sVar4 = 0;
      do {
        iVar3 = (int)sVar4;
        sVar4 = sVar4 + 1;
        asStack_80[iVar3] = 0;
      } while (sVar4 < 0xf);
      sVar4 = 0;
      if (0 < DAT_0057124c) {
        do {
          if (-1 < (short)(&DAT_00571228)[sVar4]) {
            asStack_80[(short)(&DAT_00571228)[sVar4]] = sVar4;
          }
          sVar4 = sVar4 + 1;
        } while (sVar4 < DAT_0057124c);
      }
      uVar2 = ccFightOrder(DAT_00537ce8,asStack_80);
      break;
    case 3:
      uVar2 = xcDisplay_xCloseDialog();
      break;
    case 6:
      if (0 < DAT_00571220) {
        iVar3 = (int)DAT_00571220;
        DAT_00571220 = DAT_00571220 + -1;
        DAT_00571248 = '\x01';
        uVar1 = (&DAT_00571228)[iVar3];
        (&DAT_00571228)[iVar3] = (&DAT_00571226)[iVar3];
        (&DAT_00571226)[iVar3] = uVar1;
        draw_ftorder(0);
        xcDisplay_xLegalFn();
        uVar2 = xcDisplay_xRefresh();
      }
      break;
    case 7:
      uVar2 = (uint)DAT_00571220;
      if ((int)uVar2 < DAT_0057124c + -1) {
        uVar1 = (&DAT_00571228)[uVar2];
        DAT_00571248 = '\x01';
        (&DAT_00571228)[uVar2] = (&DAT_0057122a)[uVar2];
        (&DAT_0057122a)[uVar2] = uVar1;
        DAT_00571220 = DAT_00571220 + 1;
        draw_ftorder(0);
        xcDisplay_xLegalFn();
        uVar2 = xcDisplay_xRefresh();
      }
      break;
    case 0xc:
      defaultTypeOrder(CONCAT22((short)(uVar2 >> 0x10),DAT_00537ce8));
      draw_ftorder(0);
      xcDisplay_xLegalFn();
      uVar2 = xcDisplay_xRefresh();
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
  case 0xb:
    uVar2 = CONCAT22((short)(uVar2 >> 0x10),param_1[10] / 0x32);
    sVar4 = (param_1[0xc] / 0x32) * 5 + param_1[10] / 0x32;
    if ((-1 < sVar4) && (sVar4 < DAT_0057124c)) {
      if ((*(byte *)(param_1 + 4) & 1) == 0) {
        if (-1 < DAT_00571220) {
          if (DAT_00571220 == sVar4) {
            DAT_00571248 = '\0';
            DAT_00571220 = -1;
            draw_ftorder(0);
            xcDisplay_xLegalFn();
            uVar2 = xcDisplay_xRefresh();
            break;
          }
          if ((-1 < DAT_00571220) && (DAT_00571248 == '\0')) {
            iVar3 = (int)DAT_00571220;
            DAT_00571220 = -1;
            uVar1 = (&DAT_00571228)[iVar3];
            (&DAT_00571228)[iVar3] = (&DAT_00571228)[sVar4];
            (&DAT_00571228)[sVar4] = uVar1;
            draw_ftorder(0);
            xcDisplay_xLegalFn();
            uVar2 = xcDisplay_xRefresh();
            break;
          }
        }
        DAT_00571248 = '\0';
        DAT_00571220 = sVar4;
        draw_ftorder(0);
        xcDisplay_xLegalFn();
        uVar2 = xcDisplay_xRefresh();
      }
      else {
        uVar2 = popupArmy_SideType(*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8),
                                   DAT_00537ce8,CONCAT22(sVar4 >> 0xf,(&DAT_00571228)[sVar4]));
      }
    }
    break;
  case 0xe:
    xcDisplay_xGetViewObj(*(undefined4 *)(param_1 + 2));
    xcButton_xGetHelp(auStack_60,auStack_40);
    uVar2 = openHelp(auStack_60,auStack_40,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8)
                    );
  }
  return uVar2 & 0xffff0000;
}

/* 0046d5b0 | ftorderLegal | decompiled */
void ftorderLegal(void)

{
  undefined4 uVar1;
  
  if ((DAT_00571220 < 0) || (DAT_0057124c + -1 <= (int)DAT_00571220)) {
    uVar1 = 2;
  }
  else {
    uVar1 = 0;
  }
  xSetButton(7,uVar1);
  if (DAT_00571220 < 1) {
    uVar1 = 2;
  }
  else {
    uVar1 = 0;
  }
  xSetButton(6,uVar1);
  xSetButton(0xc,0);
  xSetButton(9,0);
  xSetButton(2,0);
  xSetButton(3,0);
  xcDisplay_xRefresh();
  return;
}

/* 0046d630 | ftorderCursor | decompiled */
void ftorderCursor(undefined4 param_1,undefined4 param_2)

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

/* 0046d740 | ftorderPrePost | decompiled */
void ftorderPrePost(short param_1)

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

/* 0046d780 | ftorderDraw | decompiled */
void ftorderDraw(int param_1,short param_2,short param_3)

{
  short sVar1;
  short sVar2;
  int iVar3;
  undefined2 uVar4;
  int iVar5;
  short sVar6;
  
  if ((param_1 == 8) && (sVar6 = 0, 0 < DAT_0057124c)) {
    do {
      sVar1 = sVar6 % 5;
      sVar2 = sVar6 / 5;
      if (sVar6 == DAT_00571220) {
        iVar3 = DAT_00537ce8 + 0x2b;
      }
      else {
        iVar3 = DAT_00537ce8 + 0x22;
      }
      iVar5 = (int)sVar6;
      sVar6 = sVar6 + 1;
      uVar4 = (undefined2)((uint)iVar3 >> 0x10);
      drawArmy(sVar1 * 0x32 + param_2,sVar2 * 0x32 + param_3,CONCAT22(uVar4,(&DAT_00571228)[iVar5]),
               CONCAT22(uVar4,DAT_00537ce8),iVar3,0,0xffffffff,0,0,0,0,0,0);
    } while (sVar6 < DAT_0057124c);
  }
  return;
}

/* 0046d830 | draw_ftorder | decompiled */
void draw_ftorder(void)

{
  xMarkIcon(8);
  return;
}

/* 0046d840 | msgFightOrder | decompiled */
void msgFightOrder(short param_1,int param_2)

{
  int iVar1;
  short sVar2;
  
  sVar2 = 0;
  do {
    iVar1 = (int)sVar2;
    sVar2 = sVar2 + 1;
    (&DAT_00536cfa)[iVar1 + param_1 * 0xfc] = *(undefined2 *)(param_2 + iVar1 * 2);
  } while (sVar2 < 0xf);
  return;
}

/* 0046d880 | defaultTypeOrder | decompiled */
void defaultTypeOrder(short param_1)

{
  int iVar1;
  int iVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short asStack_10020 [32758];
  short local_22 [17];
  
  sVar3 = 0;
  do {
    sVar4 = sVar3 + 1;
    local_22[sVar3 + 1] = (&DAT_00571228)[sVar3];
    sVar3 = sVar4;
  } while (sVar4 < 0xf);
  local_22[0] = 1;
  if (1 < DAT_0057124c) {
    do {
      if (0 < local_22[0]) {
        sVar3 = local_22[0];
        do {
          iVar1 = ((int)local_22[sVar3] + param_1 * 0x10) * 0xfc;
          sVar4 = local_22[sVar3 + 1];
          iVar2 = ((int)sVar4 + param_1 * 0x10) * 0xfc;
          if ((((byte)(&DAT_0053c4ad)[iVar1] <= (byte)(&DAT_0053c4ad)[iVar2]) &&
              (((&DAT_0053c4ad)[iVar1] != (&DAT_0053c4ad)[iVar2] ||
               ((byte)(&DAT_0053c4aa)[iVar1] <= (byte)(&DAT_0053c4aa)[iVar2])))) &&
             (((&DAT_0053c4ad)[iVar1] != (&DAT_0053c4ad)[iVar2] ||
              (((&DAT_0053c4aa)[iVar1] != (&DAT_0053c4aa)[iVar2] ||
               ((byte)(&DAT_0053c4ac)[iVar1] <= (byte)(&DAT_0053c4ac)[iVar2])))))) break;
          sVar5 = sVar3 + -1;
          local_22[sVar3 + 1] = local_22[sVar3];
          local_22[sVar3] = sVar4;
          sVar3 = sVar5;
        } while (0 < sVar5);
      }
      local_22[0] = local_22[0] + 1;
    } while (local_22[0] < DAT_0057124c);
  }
  sVar3 = 0;
  if (0 < DAT_0057124c) {
    do {
      sVar4 = sVar3 + 1;
      (&DAT_00571228)[sVar3] = local_22[sVar3 + 1];
      sVar3 = sVar4;
    } while (sVar4 < DAT_0057124c);
  }
  return;
}

/* 0046d9b0 | defaultFightOrder | decompiled */
void defaultFightOrder(undefined4 param_1)

{
  short sVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  short sVar4;
  int iVar5;
  short sVar6;
  short sVar7;
  short asStackY_10020 [32756];
  short local_20 [16];
  
  sVar4 = 0;
  sVar7 = 0;
  do {
    if ((&DAT_0053c4a0)[((short)param_1 * 0x10 + (int)sVar7) * 0xfc] != '\0') {
      (&DAT_00571228)[sVar4] = sVar7;
      local_20[sVar4] = (&DAT_00536cfa)[(int)sVar7 + (short)param_1 * 0xfc];
      sVar4 = sVar4 + 1;
    }
    sVar7 = sVar7 + 1;
  } while (sVar7 < 0xf);
  sVar7 = 1;
  sVar6 = sVar7;
  DAT_0057124c = sVar4;
  if (1 < sVar4) {
joined_r0x0046da1f:
    do {
      if (0 < sVar7) {
        sVar1 = local_20[sVar7];
        if (sVar1 < local_20[sVar7 + -1]) {
          local_20[sVar7] = local_20[sVar7 + -1];
          uVar2 = (&DAT_00571228)[sVar7];
          uVar3 = (&DAT_00571226)[sVar7];
          local_20[sVar7 + -1] = sVar1;
          (&DAT_00571228)[sVar7] = uVar3;
          (&DAT_00571226)[sVar7] = uVar2;
          sVar7 = sVar7 + -1;
          goto joined_r0x0046da1f;
        }
      }
      sVar7 = sVar6 + 1;
      sVar6 = sVar7;
    } while (sVar7 < sVar4);
  }
  for (; sVar4 < 0xf; sVar4 = sVar4 + 1) {
    (&DAT_00571228)[sVar4] = 0xffff;
  }
  defaultTypeOrder(param_1);
  sVar4 = 0;
  do {
    iVar5 = (int)sVar4;
    sVar4 = sVar4 + 1;
    local_20[iVar5] = 0;
  } while (sVar4 < 0xf);
  sVar4 = 0;
  if (0 < DAT_0057124c) {
    do {
      if (-1 < (short)(&DAT_00571228)[sVar4]) {
        local_20[(short)(&DAT_00571228)[sVar4]] = sVar4;
      }
      sVar4 = sVar4 + 1;
    } while (sVar4 < DAT_0057124c);
  }
  msgFightOrder(param_1,local_20);
  return;
}

/* 0046db00 | openVectmap | decompiled */
void openVectmap(void)

{
  short sVar1;
  int iVar2;
  undefined2 extraout_var;
  undefined4 local_10;
  undefined4 local_c;
  tagPOINT local_8;
  
  DAT_00571254 = 0;
  DAT_00571258 = 0;
  sVar1 = (&DAT_0056ea90)[DAT_00537ce8 * 0x278];
  if (sVar1 != 0) {
    iVar2 = sVar1 * 0x1c;
    DAT_00571250 = getCityAt(CONCAT22((short)((uint)iVar2 >> 0x10),
                                      *(undefined2 *)(&DAT_0054fe52 + iVar2)),
                             CONCAT22(sVar1 >> 0xf,*(undefined2 *)(&DAT_0054fe54 + iVar2)));
    if (-1 < DAT_00571250) {
      GetCursorPos(&local_8);
      local_c = 0xffffffff;
      local_10 = 0xffffffff;
      if ((-1 < (short)local_8.x) && (-1 < (short)local_8.y)) {
        xGetDialogCentreCoords(0x77,(int)(short)local_8.x,(int)(short)local_8.y,&local_c,&local_10);
      }
      cBigStratDisplay_Init(0,0,200,0xfa,0,1);
      cBigStratDisplay_SetMode(0x17,CONCAT22(extraout_var,DAT_00571250));
      xcDisplay_xOpenDialog
                (0x77,vectmapEvent,vectmapLegal,vectmapCursor,vectmapPrePost,vectmapDraw,local_c,
                 local_10,0xffffffff,0);
      draw_vectmap(1);
      xcDisplay_xLegalFn();
      xcDisplay_xRefresh();
    }
  }
  return;
}

/* 0046dc40 | vectmapEvent | decompiled */
uint vectmapEvent(short *param_1)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined2 extraout_var;
  uint uVar7;
  undefined4 uVar8;
  short local_64;
  short sStack_62;
  short local_60 [16];
  int local_40 [16];
  
  uVar2 = (int)*param_1 - 3;
  switch(*param_1) {
  case 3:
    if (*(int *)(param_1 + 2) == 2) {
      uVar2 = xcDisplay_xCloseDialog();
      return uVar2 & 0xffff0000;
    }
    break;
  case 5:
    if (*(int *)(param_1 + 2) == 0x13) {
      uVar2 = xScreenCapture();
      return uVar2 & 0xffff0000;
    }
    break;
  case 10:
    uVar2 = checkCountdown();
    return uVar2 & 0xffff0000;
  case 0xb:
    if (*(int *)(param_1 + 2) == 5) {
      cStratDisplay_ConvertLocalXY
                (CONCAT22((short)((uint)&local_64 >> 0x10),param_1[10]),param_1[0xc],&sStack_62,
                 &local_64,0,0);
      sVar1 = getNearestCityAt(CONCAT22(local_60[0],sStack_62),CONCAT22(sStack_62,local_64),
                               CONCAT22(extraout_var,DAT_00537ce8),1);
      local_60[0] = getNearestCityAt(CONCAT22(local_60[0],sStack_62),CONCAT22(sStack_62,local_64),9,
                                     1);
      local_40[0] = (int)local_64;
      uVar2 = (short)(&DAT_00537e2e)[sVar1 * 0x6f] - local_40[0] >> 0x1f;
      iVar3 = ((short)(&DAT_00537e2e)[sVar1 * 0x6f] - local_40[0] ^ uVar2) - uVar2;
      uVar2 = (int)(short)(&DAT_00537e2c)[sVar1 * 0x6f] - (int)sStack_62;
      uVar7 = (int)uVar2 >> 0x1f;
      iVar4 = (uVar2 ^ uVar7) - uVar7;
      if (iVar3 <= iVar4) {
        iVar3 = iVar4;
      }
      uVar2 = (short)(&DAT_00537e2e)[local_60[0] * 0x6f] - local_40[0] >> 0x1f;
      iVar4 = ((short)(&DAT_00537e2e)[local_60[0] * 0x6f] - local_40[0] ^ uVar2) - uVar2;
      uVar2 = (int)(short)(&DAT_00537e2c)[local_60[0] * 0x6f] - (int)sStack_62;
      uVar7 = (int)uVar2 >> 0x1f;
      iVar5 = (uVar2 ^ uVar7) - uVar7;
      if (iVar4 <= iVar5) {
        iVar4 = iVar5;
      }
      if (((short)iVar4 <= (short)((short)iVar3 / 2)) || (0xf < (short)iVar3)) {
        sVar1 = local_60[0];
      }
      xcDisplay_xCloseDialog();
      if (sVar1 == DAT_00571250) {
        uVar8 = 0x14;
        uVar6 = xcText_xGet(0x1d8,0);
        writeScreenMessage(uVar6,uVar8);
        uVar8 = 0x14;
        uVar6 = xcText_xGet(0x1d8,1);
        uVar2 = writeScreenMessage(uVar6,uVar8);
        return uVar2 & 0xffff0000;
      }
      if ((&DAT_00537ed0)[sVar1 * 0xde] == '\0') {
        uVar8 = 0x14;
        uVar6 = xcText_xGet(0x1d9,0);
        writeScreenMessage(uVar6,uVar8);
        uVar8 = 0x14;
        uVar6 = xcText_xGet(0x1d9,1);
        uVar2 = writeScreenMessage(uVar6,uVar8);
        return uVar2 & 0xffff0000;
      }
      if ((byte)(&DAT_00537ed1)[sVar1 * 0xde] != DAT_00537ce8) {
        uVar8 = 0x14;
        uVar6 = xcText_xGet(0x1da,0);
        writeScreenMessage(uVar6,uVar8);
        uVar8 = 0x14;
        uVar6 = xcText_xGet(0x1da,1);
        uVar2 = writeScreenMessage(uVar6,uVar8);
        return uVar2 & 0xffff0000;
      }
      if ((-1 < sVar1) && ((byte)(&DAT_00537ed1)[sVar1 * 0xde] == DAT_00537ce8)) {
        ccVectorGroupToCity((int)(short)DAT_00537ce8,sVar1);
        uVar8 = 0x14;
        uVar6 = xcText_xGet(0x1d6,0);
        uVar2 = writeScreenMessage(uVar6,uVar8);
        return uVar2 & 0xffff0000;
      }
      uVar8 = 0x14;
      uVar6 = xcText_xGet(0x1d7,0);
      uVar2 = writeScreenMessage(uVar6,uVar8);
      return uVar2 & 0xffff0000;
    }
    break;
  case 0xe:
    xcDisplay_xGetViewObj(*(undefined4 *)(param_1 + 2));
    xcButton_xGetHelp(local_60,local_40);
    uVar2 = openHelp(local_60,local_40,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8));
  }
  return uVar2 & 0xffff0000;
}

/* 0046dfa0 | vectmapLegal | decompiled */
void vectmapLegal(void)

{
  xSetButton(5,0);
  xSetButton(2,0);
  xcDisplay_xRefresh();
  return;
}

/* 0046dfd0 | vectmapCursor | decompiled */
void vectmapCursor(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined2 extraout_var;
  uint uVar8;
  uint uVar9;
  undefined1 *puVar10;
  short local_8;
  short sStack_6;
  undefined2 local_4;
  short sStack_2;
  
  cVar1 = checkCountdownCursor();
  if (cVar1 != '\0') {
    return;
  }
  iVar4 = xGetButtonAt(param_1,param_2,2);
  iVar5 = xcDisplay_xGetViewObj(5);
  if (iVar5 == 0) {
    if (DAT_004fb6c4 == '\0') {
      xcAnimCursor_xSetType(1);
      return;
    }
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
  iVar6 = xcViewObj_xContains_int_int(param_1,param_2);
  if (iVar6 != 0) {
    iVar4 = 5;
  }
  if (iVar4 == 0) {
    xSetStrv(6,&DAT_004f90bc);
    xcDisplay_xRefresh();
    if (DAT_004fb6c4 == '\0') {
      xcAnimCursor_xSetType(1);
      return;
    }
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
  if (iVar4 != 5) {
    xSetStrv(6,&DAT_004f90bc);
    xcDisplay_xRefresh();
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
  iVar4 = *(int *)(iVar5 + 8);
  if (*(int *)(iVar5 + 0x10) <= *(int *)(iVar5 + 8)) {
    iVar4 = *(int *)(iVar5 + 0x10);
  }
  iVar6 = *(int *)(iVar5 + 0xc);
  if (*(int *)(iVar5 + 0x14) <= *(int *)(iVar5 + 0xc)) {
    iVar6 = *(int *)(iVar5 + 0x14);
  }
  cStratDisplay_ConvertLocalXY
            ((short)param_1 - (short)iVar4,(short)param_2 - (short)iVar6,&sStack_6,&local_8,0,0);
  sVar2 = getNearestCityAt(CONCAT22(local_4,sStack_6),CONCAT22(sStack_6,local_8),
                           CONCAT22(extraout_var,DAT_00537ce8),1);
  sVar3 = getNearestCityAt(CONCAT22(local_4,sStack_6),CONCAT22(sStack_6,local_8),9,1);
  sStack_2 = local_8 >> 0xf;
  uVar8 = (int)(short)(&DAT_00537e2e)[sVar2 * 0x6f] - (int)local_8 >> 0x1f;
  iVar4 = ((int)(short)(&DAT_00537e2e)[sVar2 * 0x6f] - (int)local_8 ^ uVar8) - uVar8;
  uVar8 = (int)(short)(&DAT_00537e2c)[sVar2 * 0x6f] - (int)sStack_6;
  uVar9 = (int)uVar8 >> 0x1f;
  iVar5 = (uVar8 ^ uVar9) - uVar9;
  if (iVar4 <= iVar5) {
    iVar4 = iVar5;
  }
  uVar8 = (int)(short)(&DAT_00537e2e)[sVar3 * 0x6f] - (int)local_8 >> 0x1f;
  iVar5 = ((int)(short)(&DAT_00537e2e)[sVar3 * 0x6f] - (int)local_8 ^ uVar8) - uVar8;
  uVar8 = (int)(short)(&DAT_00537e2c)[sVar3 * 0x6f] - (int)sStack_6;
  uVar9 = (int)uVar8 >> 0x1f;
  iVar6 = (uVar8 ^ uVar9) - uVar9;
  if (iVar5 <= iVar6) {
    iVar5 = iVar6;
  }
  iVar6 = (int)(short)iVar4 / 2;
  if (((short)iVar5 <= (short)iVar6) || (0xf < (short)iVar4)) {
    sVar2 = sVar3;
  }
  sVar3 = getVectoringDistance(CONCAT22((short)((uint)iVar6 >> 0x10),DAT_00571250),sVar2);
  if (sVar2 == DAT_00571250) {
    sVar3 = 0;
  }
  iVar4 = sVar2 * 0xde;
  if ((byte)(&DAT_00537ed1)[iVar4] != DAT_00537ce8) {
    sVar3 = -0x29a;
  }
  iVar5 = (int)sVar3;
  if (iVar5 < -4) {
    if (iVar5 == -5) {
      sVar2 = 5;
      if (DAT_004fb6c4 != '\0') goto LAB_0046e482;
      uVar7 = 0x29;
      sVar2 = 5;
    }
    else {
      if (iVar5 != -0x29a) goto switchD_0046e3a3_default;
      sVar2 = -1;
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
        goto LAB_0046e482;
      }
      uVar7 = 1;
      sVar2 = -1;
    }
  }
  else {
    switch(iVar5) {
    case -4:
      sVar2 = 4;
      if (DAT_004fb6c4 != '\0') goto LAB_0046e482;
      uVar7 = 0x28;
      sVar2 = 4;
      break;
    case -3:
      sVar2 = 3;
      if (DAT_004fb6c4 != '\0') goto LAB_0046e482;
      uVar7 = 0x27;
      sVar2 = 3;
      break;
    case -2:
      sVar2 = 2;
      if (DAT_004fb6c4 != '\0') goto LAB_0046e482;
      uVar7 = 0x26;
      sVar2 = 2;
      break;
    case -1:
      sVar2 = 1;
      if (DAT_004fb6c4 != '\0') goto LAB_0046e482;
      uVar7 = 0x25;
      sVar2 = 1;
      break;
    default:
switchD_0046e3a3_default:
      sVar2 = 0;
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
        goto LAB_0046e482;
      }
      uVar7 = 1;
      sVar2 = 0;
    }
  }
  xcAnimCursor_xSetType(uVar7);
LAB_0046e482:
  if (sVar2 == 0) {
    puVar10 = &DAT_00537e30 + iVar4;
    uVar7 = xcText_xGet(0x1db,2);
    xSetStrvf(6,uVar7,puVar10);
  }
  else if (sVar2 == -1) {
    xSetStrv(6,&DAT_004f9124);
  }
  else {
    iVar5 = (int)sVar2;
    puVar10 = &DAT_00537e30 + iVar4;
    uVar7 = xcText_xGet(0x1db,sVar2 != 1);
    xSetStrvf(6,uVar7,puVar10,iVar5);
  }
  xcDisplay_xRefresh();
  return;
}

/* 0046e5c0 | vectmapPrePost | decompiled */
void vectmapPrePost(short param_1)

{
  if (param_1 == 2) {
    xcDisplay_xDropShadow();
    return;
  }
  if (param_1 != 4) {
    if (param_1 != 6) {
      return;
    }
    if (DAT_00571254 == '\0') {
      if ((byte)(&DAT_00537ed1)[DAT_00571250 * 0xde] != DAT_00537ce8) {
        xcDisplay_xCloseDialog();
      }
    }
    else {
      notifyVectorMapCityCapture(DAT_00571258);
    }
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
    return;
  }
  return;
}

/* 0046e640 | vectmapDraw | decompiled */
void vectmapDraw(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 == 3) {
    cBigStratDisplay_Redraw(0,param_2,param_3);
  }
  return;
}

/* 0046e660 | draw_vectmap | decompiled */
void draw_vectmap(void)

{
  return;
}

/* 0046e670 | notifyVectorMapCityCapture | decompiled */
void notifyVectorMapCityCapture(short param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  DAT_00571254 = 1;
  DAT_00571258 = param_1;
  iVar1 = xcDisplay_xGetCurrentView();
  if (((iVar1 == 0x7c) && (param_1 == DAT_00571250)) &&
     ((byte)(&DAT_00537ed1)[DAT_00571250 * 0xde] != DAT_00537ce8)) {
    DAT_00571254 = 0;
    xcDisplay_xCloseDialog();
    uVar3 = 0x14;
    uVar2 = xcText_xGet(0x16,0);
    writeScreenMessage(uVar2,uVar3);
    uVar3 = 0x14;
    uVar2 = xcText_xGet(0x16,1);
    writeScreenMessage(uVar2,uVar3);
  }
  return;
}

/* 0046e710 | openSetup | decompiled */
void openSetup(void)

{
  int iVar1;
  undefined4 uVar2;
  short sVar3;
  undefined4 uVar4;
  
  sVar3 = 0;
  DAT_004fc8fc = 0;
  do {
    iVar1 = (int)sVar3;
    sVar3 = sVar3 + 1;
    (&DAT_00571280)[iVar1 * 0x13] = 0;
    (&DAT_00571282)[iVar1 * 0x26] = 0;
  } while (sVar3 < 8);
  initSetupFlags();
  DAT_004fc8f0 = 0;
  DAT_004fc8f4 = 0;
  DAT_004fc8f8 = 1;
  load_sides();
  DAT_00560e52 = 0;
  DAT_00561ecc = 0;
  DAT_00560e4e = 0;
  DAT_00561ecd._0_1_ = 0;
  DAT_00560e50 = 0;
  if (DAT_00500be8 == 800) {
    xSetViewData(0x8e,800,600);
    uVar4 = 0x3c;
    uVar2 = 0x50;
  }
  else {
    if (DAT_00500be8 != 0x400) goto LAB_0046e7d9;
    xSetViewData(0x8f,0x400,0x300);
    uVar4 = 0x90;
    uVar2 = 0xc0;
  }
  xSetViewModOffset(uVar2,uVar4);
LAB_0046e7d9:
  xcDisplay_xOpenScreen(2,setupEvent,setupLegal,setupCursor,setupPrePost,setupDraw,0xffffffff);
  DAT_004fc908 = 1;
  load_options();
  draw_setup(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  uVar2 = xCommMyNumber();
  ccInSetup(uVar2);
  return;
}

/* 0046e840 | initSetupFlags | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void initSetupFlags(void)

{
  DAT_00571390 = 0;
  _DAT_005713b8 = 0;
  DAT_005713bc = 0;
  return;
}

/* 0046e860 | setupEvent | decompiled */
uint setupEvent(short *param_1)

{
  ushort uVar1;
  short sVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  short sVar10;
  undefined2 uVar11;
  short sVar12;
  short sVar13;
  undefined4 *puVar14;
  undefined4 uVar15;
  undefined1 local_60 [32];
  undefined1 local_40 [64];
  
  uVar3 = (int)*param_1 - 3;
  switch(*param_1) {
  case 3:
    iVar9 = *(int *)(param_1 + 2);
    uVar3 = iVar9 - 1;
    sVar10 = (short)iVar9;
    uVar11 = (undefined2)((uint)iVar9 >> 0x10);
    switch(iVar9) {
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
      sVar12 = (&DAT_00536c12)[(short)(sVar10 + -1) * 0xfc] + 1;
      if (3 < sVar12) {
        sVar12 = 0;
        sVar13 = 0;
        do {
          iVar9 = sVar12 * 0x1f8;
          if ((((&DAT_00536b30)[iVar9] != '\0') && ((&DAT_00536c12)[sVar12 * 0xfc] == -1)) &&
             (uVar1 = xCommMyNumber(), uVar1 == (byte)(&DAT_00536b33)[iVar9])) {
            sVar13 = sVar13 + 1;
          }
          sVar12 = sVar12 + 1;
        } while (sVar12 < 8);
        sVar12 = -1;
        sVar2 = xCommPlayerNumber();
        if ((1 < sVar2) && (0 < sVar13)) {
          sVar12 = 0;
        }
      }
      uVar3 = ccSetupLevel(CONCAT22(uVar11,sVar10 + -1),sVar12);
      return uVar3 & 0xffff0000;
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x10:
      uVar8 = CONCAT22(uVar11,sVar10 + -9);
      if (DAT_004ff040 == '\0') {
        uVar3 = openSidchos(uVar8);
        return uVar3 & 0xffff0000;
      }
      iVar9 = (int)(short)(sVar10 + -9);
      uVar15 = 0xf;
      puVar14 = &DAT_00536b34 + iVar9 * 0x7e;
      uVar4 = xcText_xGet(0x1b9,2);
      uVar5 = xcText_xGet(0x1b9,1);
      uVar6 = xcText_xGet(0x1b9,0);
      iVar7 = openString(uVar6,uVar5,uVar4,puVar14,uVar15);
      uVar3 = 0;
      if (iVar7 != 0) {
        sVar10 = xCommMyNumber();
        uVar3 = (uint)(byte)(&DAT_00536b33)[iVar9 * 0x1f8];
        if (((int)sVar10 == uVar3) || ((&DAT_00536c12)[iVar9 * 0xfc] != -1)) {
          uVar3 = ccSetupName(uVar8,iVar7);
          return uVar3 & 0xffff0000;
        }
      }
      break;
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x18:
      uVar3 = openShlddes(CONCAT22(uVar11,sVar10 + -0x11));
      return uVar3 & 0xffff0000;
    case 0x45:
      uVar3 = ccSetupBegin();
      return uVar3 & 0xffff0000;
    case 0x46:
      uVar3 = xSendData(0x138,0,0);
      return uVar3 & 0xffff0000;
    case 0x47:
      sVar10 = xCommMyNumber();
      if ((sVar10 == 0) && (DAT_00571390 == '\0')) {
        uVar3 = openOptions();
        return uVar3 & 0xffff0000;
      }
      uVar3 = openViewopt();
      return uVar3 & 0xffff0000;
    case 0x4f:
      uVar3 = ccSetupVictoryConditions((DAT_00560e52 + 1) % 7);
      return uVar3 & 0xffff0000;
    case 0x50:
      uVar3 = openSyschat();
      return uVar3 & 0xffff0000;
    case 0x59:
    case 0x5a:
    case 0x5b:
    case 0x5c:
    case 0x5d:
    case 0x5e:
    case 0x5f:
    case 0x60:
      uVar3 = openSidePersonalitySelection(CONCAT22(uVar11,sVar10 + -0x59));
      return uVar3 & 0xffff0000;
    }
    break;
  case 5:
    uVar3 = *(int *)(param_1 + 2) - 0xb;
    switch(*(int *)(param_1 + 2)) {
    case 0xb:
      uVar3 = xCommPlayerNumber();
      if ((1 < (short)uVar3) && (uVar3 = xCommMyNumber(), (short)uVar3 == 0)) {
        uVar3 = openKick();
        return uVar3 & 0xffff0000;
      }
      break;
    case 0x11:
      uVar3 = doQuit();
      return uVar3 & 0xffff0000;
    case 0x12:
      uVar3 = openGameRulesDialog();
      return uVar3 & 0xffff0000;
    case 0x13:
      uVar3 = xScreenCapture();
      return uVar3 & 0xffff0000;
    case 0x18:
      uVar3 = xCommPlayerNumber();
      if ((short)uVar3 == 1) {
        uVar3 = xcSage_xMinimize();
        return uVar3 & 0xffff0000;
      }
      break;
    case 0x7f:
      uVar3 = openNetstat();
      return uVar3 & 0xffff0000;
    }
    break;
  case 8:
    uVar3 = *(uint *)(param_1 + 2);
    if (uVar3 == 0x44) {
      uVar3 = ccSetupTimeLimit(*(undefined4 *)(param_1 + 4));
      return uVar3 & 0xffff0000;
    }
    if (uVar3 != 0x4a) {
      return uVar3 & 0xffff0000;
    }
    uVar3 = ccSetupDuration(DAT_00560e4e,*(undefined4 *)(param_1 + 4));
    return uVar3 & 0xffff0000;
  case 10:
    updateAnimation();
    DAT_004fc90c = DAT_004fc90c + 1;
    uVar3 = DAT_004fc90c / 0x1e;
    if (((DAT_004fc90c % 0x1e == 0) && (DAT_004fc8fc == '\0')) && (DAT_004fc908 != '\0')) {
      uVar8 = xCommMyNumber();
      uVar3 = ccInSetup(uVar8);
      return uVar3 & 0xffff0000;
    }
    break;
  case 0xe:
    iVar9 = xcDisplay_xGetViewObj(*(undefined4 *)(param_1 + 2));
    iVar9 = *(int *)(iVar9 + 4);
    if ((iVar9 < 0x59) || (0x60 < iVar9)) {
      xcButton_xGetHelp(local_60,local_40);
      uVar3 = openHelp(local_60,local_40,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8));
      return uVar3 & 0xffff0000;
    }
    sVar10 = (short)iVar9 + -0x59;
    uVar3 = 0;
    if ((&DAT_00536bf0)[sVar10 * 0x7e] != 0) {
      uVar3 = openSidePersonalityDetails
                        (*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8),
                         CONCAT22((short)((uint)iVar9 >> 0x10),sVar10),
                         (&DAT_00536bf0)[sVar10 * 0x7e]);
      return uVar3 & 0xffff0000;
    }
    break;
  case 0x11:
    if (*(int *)(param_1 + 2) == 0x40) {
      DAT_0053c38c._3_1_ =
           DAT_0053c38c._3_1_ ^ ((byte)*(undefined4 *)(param_1 + 4) ^ DAT_0053c38c._3_1_) & 1;
      draw_setup(0);
      uVar3 = xcDisplay_xLegalFn();
      return uVar3 & 0xffff0000;
    }
    break;
  case 0x12:
    uVar3 = *(int *)(param_1 + 2) - 0x3b;
    uVar11 = (undefined2)(uVar3 >> 0x10);
    switch(*(int *)(param_1 + 2)) {
    case 0x3b:
      uVar3 = ccSetupOptionId(0);
      return uVar3 & 0xffff0000;
    case 0x3c:
      uVar3 = ccSetupOptionId(1);
      return uVar3 & 0xffff0000;
    case 0x3d:
      uVar3 = ccSetupOptionId(2);
      return uVar3 & 0xffff0000;
    case 0x3e:
      uVar3 = ccSetupOptionId(3);
      return uVar3 & 0xffff0000;
    case 0x3f:
      uVar3 = ccSetupOptionId(4);
      return uVar3 & 0xffff0000;
    case 0x4b:
      uVar3 = ccSetupDuration(0,CONCAT22(uVar11,DAT_00560e50));
      return uVar3 & 0xffff0000;
    case 0x4c:
      uVar3 = ccSetupDuration(1,CONCAT22(uVar11,DAT_00560e50));
    }
  }
  return uVar3 & 0xffff0000;
}

/* 0046ef20 | setupLegal | decompiled */
void setupLegal(void)

{
  short sVar1;
  ushort uVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  bool bVar8;
  undefined4 uVar9;
  
  sVar1 = xCommMyNumber();
  bVar7 = sVar1 == 0;
  bVar8 = DAT_004fc8f8 != '\0';
  sVar1 = 0;
  do {
    if ((DAT_00571390 == '\0') && (DAT_004fc8fc != '\0')) {
      iVar5 = (int)sVar1;
      iVar4 = iVar5 * 0x1f8;
      if ((&DAT_00536b30)[iVar4] == '\0') {
        iVar6 = iVar5 + 0x11;
        xSetButton(iVar5 + 9,2);
        xSetButton(iVar5 + 1,2);
        xSetButton(iVar5 + 0x59,2);
        uVar9 = 2;
      }
      else if ((((&DAT_00536c12)[iVar5 * 0xfc] == -1) &&
               (uVar2 = xCommMyNumber(), uVar2 != (byte)(&DAT_00536b33)[iVar4])) ||
              ((!bVar8 && ((!bVar7 && ((&DAT_00536c12)[iVar5 * 0xfc] != -1)))))) {
        iVar6 = iVar5 + 0x11;
        xSetButton(iVar5 + 9,2);
        xSetButton(iVar5 + 1,2);
        xSetButton(iVar5 + 0x59,2);
        uVar9 = 2;
      }
      else {
        sVar3 = xCommPlayerNumber();
        if (((sVar3 < 2) || (bVar7)) ||
           (((&DAT_00536c12)[iVar5 * 0xfc] == -1 &&
            (uVar2 = xCommMyNumber(), uVar2 == (byte)(&DAT_00536b33)[iVar4])))) {
          uVar9 = 0;
        }
        else {
          uVar9 = 2;
        }
        xSetButton(iVar5 + 9,uVar9);
        if ((bVar8) || (bVar7)) {
          uVar9 = 0;
        }
        else {
          uVar9 = 2;
        }
        xSetButton(iVar5 + 1,uVar9);
        if (DAT_004ff044 == '\0') {
          uVar9 = 2;
        }
        else {
          uVar9 = 0;
        }
        iVar6 = iVar5 + 0x11;
        xSetButton(iVar5 + 0x59,uVar9);
        uVar9 = 0;
      }
    }
    else {
      iVar4 = (int)sVar1;
      iVar6 = iVar4 + 0x11;
      xSetButton(iVar4 + 9,2);
      xSetButton(iVar4 + 1,2);
      xSetButton(iVar4 + 0x59,2);
      uVar9 = 2;
    }
    sVar1 = sVar1 + 1;
    xSetButton(iVar6,uVar9);
  } while (sVar1 < 8);
  if ((DAT_00571390 == '\0') && (DAT_004fc8fc != '\0')) {
    sVar1 = xCommPlayerNumber();
    if (sVar1 < 2) {
      sVar1 = 0;
      bVar7 = false;
      do {
        if (((&DAT_00536b30)[sVar1 * 0x1f8] != '\0') && ((&DAT_00536c12)[sVar1 * 0xfc] != 3))
        goto LAB_0046f18b;
        sVar1 = sVar1 + 1;
      } while (sVar1 < 8);
    }
    else {
      sVar1 = 0;
      bVar7 = false;
      do {
        iVar4 = sVar1 * 0x1f8;
        if ((((&DAT_00536b30)[iVar4] != '\0') && ((&DAT_00536c12)[sVar1 * 0xfc] == -1)) &&
           (uVar2 = xCommMyNumber(), uVar2 == (byte)(&DAT_00536b33)[iVar4])) goto LAB_0046f18b;
        sVar1 = sVar1 + 1;
      } while (sVar1 < 8);
    }
    goto LAB_0046f190;
  }
LAB_0046f19b:
  uVar9 = 2;
LAB_0046f19d:
  xSetButton(0x45,uVar9);
  sVar1 = xCommMyNumber();
  if (((sVar1 == 0) && (DAT_00571390 == '\0')) && (DAT_004fc8fc != '\0')) {
    uVar9 = 0;
  }
  else {
    uVar9 = 2;
  }
  xSetButton(0x46,uVar9);
  if (((DAT_00571390 == '\0') && (sVar1 = xCommMyNumber(), sVar1 == 0)) && (DAT_004fc8fc != '\0')) {
    xSetButton(0x3b,0);
    xSetButton(0x3c,0);
    xSetButton(0x3d,0);
    xSetButton(0x3e,0);
    xSetButton(0x3f,0);
    xEnableScrollbar(0x44);
    xEnableScrollbar(0x4a);
    xSetButton(0x4b,0);
    xSetButton(0x4c,0);
    xSetButton(0x4f,0);
  }
  else {
    xSetButton(0x3b,2);
    xSetButton(0x3c,2);
    xSetButton(0x3d,2);
    xSetButton(0x3e,2);
    xSetButton(0x3f,2);
    xSetButton(0x4b,2);
    xSetButton(0x4c,2);
    xSetButton(0x4f,2);
    xDisableScrollbar(0x44);
    xDisableScrollbar(0x4a);
  }
  if (DAT_004fc8fc == '\0') {
    uVar9 = 2;
  }
  else {
    uVar9 = 0;
  }
  xSetButton(0x47,uVar9);
  sVar1 = xCommPlayerNumber();
  if ((sVar1 < 2) && (DAT_004fc8fc != '\0')) {
    uVar9 = 0;
  }
  else {
    uVar9 = 2;
  }
  xSetButton(0x40,uVar9);
  sVar1 = xCommPlayerNumber();
  if ((1 < sVar1) && (DAT_004fc8fc != '\0')) {
    xSetButton(0x50,0);
  }
  xcDisplay_xRefresh();
  return;
LAB_0046f18b:
  bVar7 = true;
LAB_0046f190:
  if (bVar7) {
    uVar9 = 0;
    goto LAB_0046f19d;
  }
  goto LAB_0046f19b;
}

/* 0046f360 | setupCursor | decompiled */
void setupCursor(undefined4 param_1,undefined4 param_2)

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

/* 0046f470 | setupPrePost | decompiled */
void setupPrePost(undefined2 param_1)

{
  undefined4 uVar1;
  int iVar2;
  short sVar3;
  undefined4 *unaff_FS_OFFSET;
  char acStack_64 [80];
  int iStack_14;
  undefined4 uStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_10 = *unaff_FS_OFFSET;
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_0046f51d;
  *unaff_FS_OFFSET = &uStack_10;
  switch(param_1) {
  case 1:
    sVar3 = 0;
    do {
      iStack_14 = Ordinal_729(0x48);
      uStack_8 = 0;
      if (iStack_14 == 0) {
        uVar1 = 0;
      }
      else {
        uVar1 = xcBmap_ctor();
      }
      uStack_8 = 0xffffffff;
      iVar2 = (int)sVar3;
      sVar3 = sVar3 + 1;
      (&DAT_00571398)[iVar2] = uVar1;
      sprintf(acStack_64,s_PICTS_LTRANS_d_004fcae8,iVar2);
      xcBmap_xInit_long_char_Ptr_long_int_int_int_long(0,acStack_64,0,0,0xffffffff,0xffffffff,0);
      xcBmap_xLoad(0);
    } while (sVar3 < 8);
    break;
  case 2:
    DAT_004fc8ec = 1;
    break;
  case 3:
    DAT_004fc8ec = 0;
    DAT_004fc8fc = 0;
    DAT_004fc900 = 0;
    DAT_004fc904 = 0;
    break;
  case 4:
    sVar3 = 0;
    do {
      xcBmap_xUnload();
      iVar2 = (&DAT_00571398)[sVar3];
      if (iVar2 != 0) {
        xcBmap_dtor();
        Ordinal_731(iVar2);
      }
      sVar3 = sVar3 + 1;
    } while (sVar3 < 8);
    break;
  case 6:
    if (DAT_004fc8b8 != '\0') {
      sVar3 = 0;
      do {
        iVar2 = (int)sVar3;
        sVar3 = sVar3 + 1;
        xMarkIcon(iVar2 + 0x21);
      } while (sVar3 < 8);
      sVar3 = 0;
      do {
        iVar2 = (int)sVar3;
        sVar3 = sVar3 + 1;
        xMarkIcon(iVar2 + 0x19);
      } while (sVar3 < 8);
      DAT_004fc8b8 = '\0';
      draw_setup(0);
    }
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
  }
  *unaff_FS_OFFSET = uStack_10;
  return;
}

/* 0046f620 | setupDraw | decompiled */
void setupDraw(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  ushort uVar2;
  short sVar3;
  int iVar4;
  
  if (param_1 < 0x19) {
    return;
  }
  if (0x20 < param_1) {
    return;
  }
  iVar4 = (int)(short)((short)param_1 + -0x19);
  iVar1 = iVar4 * 0x1f8;
  if ((&DAT_00536b31)[iVar1] == '\0') {
    sVar3 = 0x78;
    goto LAB_0046f6d3;
  }
  if ((&DAT_00536c12)[iVar4 * 0xfc] == -1) {
    uVar2 = xCommMyNumber();
    if (uVar2 == (byte)(&DAT_00536b33)[iVar1]) {
      sVar3 = 0xf0;
      goto LAB_0046f6d3;
    }
    if (((&DAT_00536c12)[iVar4 * 0xfc] == -1) &&
       (uVar2 = xCommMyNumber(), uVar2 != (byte)(&DAT_00536b33)[iVar1])) {
      sVar3 = 0x118;
      goto LAB_0046f6d3;
    }
  }
  sVar3 = (&DAT_00536c12)[iVar4 * 0xfc];
  if (sVar3 == 0) {
    sVar3 = 0;
  }
  else if (sVar3 == 1) {
    sVar3 = 0x28;
  }
  else {
    sVar3 = (-(ushort)(sVar3 == 2) & 0xffd8) + 0x78;
  }
LAB_0046f6d3:
  xcBmap_xBlitScr((int)sVar3,0,0x28,0x28,param_2,param_3);
  if ((&DAT_00560b22)[iVar4 * 0x20] != '\0') {
    xDrawImageData(0x9b,param_2,param_3);
  }
  return;
}

/* 0046f720 | draw_setup | decompiled */
void draw_setup(int param_1)

{
  char cVar1;
  byte bVar2;
  short sVar3;
  undefined2 uVar4;
  ushort uVar5;
  int iVar6;
  undefined4 uVar7;
  char *pcVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  ushort uVar13;
  char *pcVar14;
  undefined4 uVar15;
  short local_a2;
  char local_a0 [80];
  char local_50 [80];
  
  if (((param_1 != 0) && (sVar3 = xCommMyNumber(), sVar3 != 0)) &&
     (iVar6 = xcDisplay_xGetViewObj(0x47), iVar6 != 0)) {
    uVar7 = xcText_xGet(0x1ba,0);
    xcButtonGt_xSetText(uVar7);
  }
  if ((DAT_00571390 != '\0') && (iVar6 = xcDisplay_xGetViewObj(0x47), iVar6 != 0)) {
    uVar7 = xcText_xGet(0x1ba,0);
    xcButtonGt_xSetText(uVar7);
  }
  getScenarioName(local_50);
  if ((DAT_00560774 != '\0') || (local_50[0] == '\0')) {
    pcVar8 = (char *)xcText_xGet(0x1bb,0);
    uVar10 = 0xffffffff;
    do {
      pcVar14 = pcVar8;
      if (uVar10 == 0) break;
      uVar10 = uVar10 - 1;
      pcVar14 = pcVar8 + 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar14;
    } while (cVar1 != '\0');
    uVar10 = ~uVar10;
    pcVar8 = pcVar14 + -uVar10;
    pcVar14 = local_50;
    for (uVar11 = uVar10 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
      *(undefined4 *)pcVar14 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar14 = pcVar14 + 4;
    }
    for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
      *pcVar14 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar14 = pcVar14 + 1;
    }
  }
  xSetStrv(0x39,local_50);
  local_a2 = 0;
  do {
    iVar12 = (int)local_a2;
    iVar6 = iVar12 * 0x1f8;
    if ((&DAT_00536b30)[iVar6] == '\0') {
      uVar7 = xcText_xGet(0x1bc,0);
      xSetStrv(iVar12 + 0x31,uVar7);
      if (param_1 != 0) {
        xSetImageData(iVar12 + 0x19,0x10);
      }
      xSetImageData(iVar12 + 0x21,0);
      xSetStrv(iVar12 + 0x51,&DAT_004f90bc);
    }
    else {
      uVar10 = 0xffffffff;
      pcVar8 = (char *)(&DAT_00536b34 + iVar12 * 0x7e);
      do {
        pcVar14 = pcVar8;
        if (uVar10 == 0) break;
        uVar10 = uVar10 - 1;
        pcVar14 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar14;
      } while (cVar1 != '\0');
      uVar10 = ~uVar10;
      pcVar8 = pcVar14 + -uVar10;
      pcVar14 = local_a0;
      for (uVar11 = uVar10 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
        *(undefined4 *)pcVar14 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar14 = pcVar14 + 4;
      }
      for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
        *pcVar14 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar14 = pcVar14 + 1;
      }
      do {
        iVar9 = xcFontList_xGetStringLength(local_a0,5);
        if (iVar9 < 0x6f) break;
        uVar10 = 0xffffffff;
        pcVar8 = local_a0;
        do {
          if (uVar10 == 0) break;
          uVar10 = uVar10 - 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar8 + 1;
        } while (cVar1 != '\0');
        local_a0[~uVar10 - 2] = '\0';
      } while (0x6e < iVar9);
      xSetStrv(iVar12 + 0x31,local_a0);
      if ((&DAT_00536c12)[iVar12 * 0xfc] == -1) {
        uVar5 = xCommMyNumber();
        if (uVar5 != (byte)(&DAT_00536b33)[iVar6]) {
          if ((&DAT_00536c12)[iVar12 * 0xfc] == -1) {
            uVar5 = xCommMyNumber();
            if (uVar5 != (byte)(&DAT_00536b33)[iVar6]) {
              if (((&DAT_005713b8)[(byte)(&DAT_00536b33)[iVar6]] == '\0') ||
                 (sVar3 = xCommPlayerNumber(), sVar3 < 2)) {
                uVar15 = 1;
                uVar7 = 0x1be;
              }
              else {
                uVar15 = 0;
                uVar7 = 0x1bd;
              }
              uVar7 = xcText_xGet(uVar7,uVar15);
              xSetStrv(iVar12 + 0x29,uVar7);
              if (param_1 != 0) {
                uVar7 = 0xf;
                goto LAB_0046fa9e;
              }
              goto LAB_0046faaa;
            }
          }
          goto LAB_0046f9cb;
        }
        if (((&DAT_005713b8)[(byte)(&DAT_00536b33)[iVar6]] == '\0') ||
           (sVar3 = xCommPlayerNumber(), sVar3 < 2)) {
          uVar7 = 0x1be;
        }
        else {
          uVar7 = 0x1bd;
        }
        uVar7 = xcText_xGet(uVar7,0);
        xSetStrv(iVar12 + 0x29,uVar7);
        if (param_1 != 0) {
          uVar7 = 10;
          goto LAB_0046fa9e;
        }
      }
      else {
LAB_0046f9cb:
        sVar3 = (&DAT_00536c12)[iVar12 * 0xfc];
        if (sVar3 == 0) {
          uVar7 = xcText_xGet(0x1be,2);
          xSetStrv(iVar12 + 0x29,uVar7);
          if (param_1 != 0) {
            uVar7 = 0xb;
LAB_0046fa9e:
            xSetImageData(iVar12 + 0x19,uVar7);
          }
        }
        else if (sVar3 == 1) {
          uVar7 = xcText_xGet(0x1be,3);
          xSetStrv(iVar12 + 0x29,uVar7);
          if (param_1 != 0) {
            uVar7 = 0xc;
            goto LAB_0046fa9e;
          }
        }
        else if (sVar3 == 2) {
          uVar7 = xcText_xGet(0x1be,4);
          xSetStrv(iVar12 + 0x29,uVar7);
          if (param_1 != 0) {
            uVar7 = 0xd;
            goto LAB_0046fa9e;
          }
        }
        else if (sVar3 == 3) {
          uVar7 = xcText_xGet(0x1be,5);
          xSetStrv(iVar12 + 0x29,uVar7);
          if (param_1 != 0) {
            uVar7 = 0xe;
            goto LAB_0046fa9e;
          }
        }
      }
LAB_0046faaa:
      xSetImageData(iVar12 + 0x21,iVar12 + 0x11);
      if ((&DAT_00536bf0)[iVar12 * 0x7e] == 0) {
        uVar7 = xcText_xGet(0x30,0);
        xSetStrv(iVar12 + 0x51,uVar7);
      }
      else {
        sVar3 = sumSidePersonalityTraitPoints((&DAT_00536bf0)[iVar12 * 0x7e]);
        iVar6 = (int)sVar3;
        uVar7 = xcText_xGet(0x31,0);
        xSetStrvf(iVar12 + 0x51,uVar7,iVar6);
      }
    }
    local_a2 = local_a2 + 1;
  } while (local_a2 < 8);
  uVar4 = match_options();
  switch(uVar4) {
  case 0:
    uVar7 = 0x3b;
    break;
  case 1:
    uVar7 = 0x3c;
    break;
  case 2:
    uVar7 = 0x3d;
    break;
  case 3:
    uVar7 = 0x3e;
    break;
  case 4:
    uVar7 = 0x3f;
    break;
  default:
    xClearRadioGroup(0);
    goto LAB_0046fb4e;
  }
  xSetRadioGroup(uVar7);
LAB_0046fb4e:
  switch(DAT_00560e52) {
  case 0:
    uVar7 = 0;
    break;
  case 1:
    uVar7 = 1;
    break;
  case 2:
    uVar7 = 2;
    break;
  case 3:
    uVar7 = 3;
    break;
  case 4:
    uVar7 = 4;
    break;
  case 5:
    uVar7 = 5;
    break;
  case 6:
    uVar7 = 6;
    break;
  default:
    goto switchD_0046fb5d_default;
  }
  uVar7 = xcText_xGet(0x1bf,uVar7);
  xSetStrv(0x4e,uVar7);
switchD_0046fb5d_default:
  if (DAT_00560e4e == 0) {
    uVar7 = 0x4b;
LAB_0046fbb0:
    xSetRadioGroup(uVar7);
  }
  else if (DAT_00560e4e == 1) {
    uVar7 = 0x4c;
    goto LAB_0046fbb0;
  }
  sVar3 = xGetScrollbar(0x4a);
  if (sVar3 != DAT_00560e50) {
    xSetScrollbar(0x4a,DAT_00560e50);
  }
  if (DAT_00560e50 == 0) {
    uVar7 = xcText_xGet(0x1c0,0);
    xSetStrv(0x49,uVar7);
  }
  else {
    if (DAT_00560e4e == 1) {
      iVar6 = DAT_00560e50 * 10;
      uVar7 = 1;
    }
    else {
      if (DAT_00560e50 == 1) {
        uVar7 = xcText_xGet(0x1c0,2);
        xSetStrv(0x49,uVar7);
        goto LAB_0046fc6b;
      }
      iVar6 = (int)DAT_00560e50;
      uVar7 = 3;
    }
    uVar7 = xcText_xGet(0x1c0,uVar7);
    xSetStrvf(0x49,uVar7,iVar6);
  }
LAB_0046fc6b:
  bVar2 = DAT_0053c38c._3_1_ >> 3;
  uVar13 = (ushort)bVar2;
  uVar5 = xGetScrollbar(0x44);
  if (uVar5 != uVar13) {
    xSetScrollbar(0x44,uVar13);
  }
  if (bVar2 == 0) {
    uVar7 = xcText_xGet(0x1c1,0);
    xSetStrv(0x43,uVar7);
  }
  else if (uVar13 == 1) {
    uVar7 = xcText_xGet(0x1c1,1);
    xSetStrv(0x43,uVar7);
  }
  else if (uVar13 == 2) {
    uVar7 = xcText_xGet(0x1c1,2);
    xSetStrv(0x43,uVar7);
  }
  else {
    if ((bVar2 & 1) == 0) {
      sVar3 = (short)((uint)(int)(short)uVar13 / 2);
      uVar7 = 4;
    }
    else {
      sVar3 = (short)((uint)(int)(short)uVar13 / 2);
      uVar7 = 3;
    }
    iVar6 = (int)sVar3;
    uVar7 = xcText_xGet(0x1c1,uVar7);
    xSetStrvf(0x43,uVar7,iVar6);
  }
  xSetCheckbox(0x40,DAT_0053c38c._3_1_ & 1);
  xcDisplay_xRefresh();
  return;
}

/* 0046fda0 | load_sides | decompiled */
undefined4 load_sides(void)

{
  char cVar1;
  undefined2 uVar2;
  wchar_t wVar3;
  short sVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  char *pcVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  char *pcVar14;
  undefined4 *unaff_FS_OFFSET;
  char local_1d8;
  char local_1d7 [32];
  char local_1b7 [128];
  char local_137 [9];
  char local_12e [9];
  char local_125 [18];
  char local_113 [9];
  undefined2 local_10a;
  undefined2 local_106;
  undefined2 local_104;
  undefined2 local_102;
  undefined2 local_100;
  undefined4 local_fc;
  undefined1 local_f8;
  undefined1 local_f7;
  undefined1 local_f6;
  undefined4 local_f4 [53];
  char local_20 [14];
  short local_12;
  undefined2 uStack_10;
  undefined2 uStack_e;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00470145;
  uStack_10 = (undefined2)*unaff_FS_OFFSET;
  uStack_e = (undefined2)((uint)*unaff_FS_OFFSET >> 0x10);
  *unaff_FS_OFFSET = &uStack_10;
  xcFile_ctor_char_Ptr_short_long(s_SIDES_DAT_004fcaf8,1,1);
  local_8 = 0;
  iVar5 = xcFile_xOpen_void();
  if (iVar5 == 0) {
LAB_0046fdeb:
    local_8 = 0xffffffff;
    compiler_unwind_load_sides_xcFile_dtor_state0();
    uVar6 = 0;
  }
  else {
    xUnloadPic(7);
    local_12 = 0;
    do {
      uVar7 = xcFile_xRead(&local_1d8,0x1c4);
      if (uVar7 < 0x1c4) goto LAB_0046fdeb;
      iVar11 = (int)local_12;
      (&DAT_00536b30)[iVar11 * 0x1f8] = local_1d8;
      iVar5 = iVar11 * 0x1f8;
      if (local_12 < 8) {
        (&DAT_00560b22)[iVar11 * 0x20] = 0;
      }
      if (local_1d8 == '\0') {
        (&DAT_00536b31)[iVar5] = 0;
      }
      else {
        uVar7 = 0xffffffff;
        (&DAT_00536b31)[iVar5] = 1;
        (&DAT_00536b32)[iVar5] = 1;
        (&DAT_00536b33)[iVar5] = 0;
        pcVar8 = local_1d7;
        do {
          pcVar14 = pcVar8;
          if (uVar7 == 0) break;
          uVar7 = uVar7 - 1;
          pcVar14 = pcVar8 + 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar14;
        } while (cVar1 != '\0');
        uVar7 = ~uVar7;
        pcVar8 = pcVar14 + -uVar7;
        pcVar14 = (char *)(&DAT_00536b34 + iVar11 * 0x7e);
        for (uVar9 = uVar7 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
          *(undefined4 *)pcVar14 = *(undefined4 *)pcVar8;
          pcVar8 = pcVar8 + 4;
          pcVar14 = pcVar14 + 4;
        }
        for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
          *pcVar14 = *pcVar8;
          pcVar8 = pcVar8 + 1;
          pcVar14 = pcVar14 + 1;
        }
        uVar7 = 0xffffffff;
        pcVar8 = local_1b7;
        do {
          pcVar14 = pcVar8;
          if (uVar7 == 0) break;
          uVar7 = uVar7 - 1;
          pcVar14 = pcVar8 + 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar14;
        } while (cVar1 != '\0');
        uVar7 = ~uVar7;
        pcVar8 = pcVar14 + -uVar7;
        pcVar14 = &DAT_00536b54 + iVar5;
        for (uVar9 = uVar7 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
          *(undefined4 *)pcVar14 = *(undefined4 *)pcVar8;
          pcVar8 = pcVar8 + 4;
          pcVar14 = pcVar14 + 4;
        }
        for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
          *pcVar14 = *pcVar8;
          pcVar8 = pcVar8 + 1;
          pcVar14 = pcVar14 + 1;
        }
        uVar7 = 0xffffffff;
        pcVar8 = local_137;
        do {
          pcVar14 = pcVar8;
          if (uVar7 == 0) break;
          uVar7 = uVar7 - 1;
          pcVar14 = pcVar8 + 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar14;
        } while (cVar1 != '\0');
        uVar7 = ~uVar7;
        pcVar8 = pcVar14 + -uVar7;
        pcVar14 = &DAT_00536bd4 + iVar5;
        for (uVar9 = uVar7 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
          *(undefined4 *)pcVar14 = *(undefined4 *)pcVar8;
          pcVar8 = pcVar8 + 4;
          pcVar14 = pcVar14 + 4;
        }
        for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
          *pcVar14 = *pcVar8;
          pcVar8 = pcVar8 + 1;
          pcVar14 = pcVar14 + 1;
        }
        uVar7 = 0xffffffff;
        pcVar8 = local_12e;
        do {
          pcVar14 = pcVar8;
          if (uVar7 == 0) break;
          uVar7 = uVar7 - 1;
          pcVar14 = pcVar8 + 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar14;
        } while (cVar1 != '\0');
        uVar7 = ~uVar7;
        pcVar8 = pcVar14 + -uVar7;
        pcVar14 = &DAT_00536bdd + iVar5;
        for (uVar9 = uVar7 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
          *(undefined4 *)pcVar14 = *(undefined4 *)pcVar8;
          pcVar8 = pcVar8 + 4;
          pcVar14 = pcVar14 + 4;
        }
        for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
          *pcVar14 = *pcVar8;
          pcVar8 = pcVar8 + 1;
          pcVar14 = pcVar14 + 1;
        }
        uVar7 = 0xffffffff;
        pcVar8 = local_125;
        do {
          pcVar14 = pcVar8;
          if (uVar7 == 0) break;
          uVar7 = uVar7 - 1;
          pcVar14 = pcVar8 + 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar14;
        } while (cVar1 != '\0');
        uVar7 = ~uVar7;
        pcVar8 = pcVar14 + -uVar7;
        pcVar14 = &DAT_00536be6 + iVar5;
        for (uVar9 = uVar7 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
          *(undefined4 *)pcVar14 = *(undefined4 *)pcVar8;
          pcVar8 = pcVar8 + 4;
          pcVar14 = pcVar14 + 4;
        }
        for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
          *pcVar14 = *pcVar8;
          pcVar8 = pcVar8 + 1;
          pcVar14 = pcVar14 + 1;
        }
        uVar7 = 0xffffffff;
        pcVar8 = local_20;
        do {
          pcVar14 = pcVar8;
          if (uVar7 == 0) break;
          uVar7 = uVar7 - 1;
          pcVar14 = pcVar8 + 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar14;
        } while (cVar1 != '\0');
        uVar7 = ~uVar7;
        pcVar8 = pcVar14 + -uVar7;
        pcVar14 = &DAT_00536d1d + iVar5;
        for (uVar9 = uVar7 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
          *(undefined4 *)pcVar14 = *(undefined4 *)pcVar8;
          pcVar8 = pcVar8 + 4;
          pcVar14 = pcVar14 + 4;
        }
        for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
          *pcVar14 = *pcVar8;
          pcVar8 = pcVar8 + 1;
          pcVar14 = pcVar14 + 1;
        }
        puVar12 = local_f4;
        puVar13 = (undefined4 *)(&DAT_00536c26 + iVar5);
        for (iVar10 = 0x35; iVar10 != 0; iVar10 = iVar10 + -1) {
          *puVar13 = *puVar12;
          puVar12 = puVar12 + 1;
          puVar13 = puVar13 + 1;
        }
        uVar7 = 0xffffffff;
        pcVar8 = local_113;
        do {
          pcVar14 = pcVar8;
          if (uVar7 == 0) break;
          uVar7 = uVar7 - 1;
          pcVar14 = pcVar8 + 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar14;
        } while (cVar1 != '\0');
        uVar7 = ~uVar7;
        pcVar8 = pcVar14 + -uVar7;
        pcVar14 = &DAT_00536bff + iVar5;
        for (uVar9 = uVar7 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
          *(undefined4 *)pcVar14 = *(undefined4 *)pcVar8;
          pcVar8 = pcVar8 + 4;
          pcVar14 = pcVar14 + 4;
        }
        for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
          *pcVar14 = *pcVar8;
          pcVar8 = pcVar8 + 1;
          pcVar14 = pcVar14 + 1;
        }
        *(undefined2 *)(&DAT_00536c08 + iVar5) = local_10a;
        *(undefined2 *)(&DAT_00536c0a + iVar5) = 0xffff;
        *(undefined2 *)(&DAT_00536c0c + iVar5) = local_106;
        *(undefined2 *)(&DAT_00536c0e + iVar5) = local_104;
        *(undefined2 *)(&DAT_00536c10 + iVar5) = local_102;
        (&DAT_00536c12)[iVar11 * 0xfc] = local_100;
        (&DAT_00536c14)[iVar11 * 0x7e] = local_fc;
        (&DAT_00536c18)[iVar5] = local_f8;
        (&DAT_00536c19)[iVar5] = local_f7;
        uVar2 = *(undefined2 *)(&DAT_004fc8c0 + iVar11 * 2);
        (&DAT_00536c1a)[iVar5] = local_f6;
        wVar3 = u__004fc8d8[iVar11];
        (&DAT_00536c1b)[iVar5] = 0;
        (&DAT_00536c1c)[iVar5] = 0;
        *(undefined2 *)(&DAT_00536c1e + iVar5) = uVar2;
        *(wchar_t *)(&DAT_00536c20 + iVar5) = wVar3;
        (&DAT_00536c22)[iVar11 * 0xfc] = 0xffff;
        (&DAT_00536c24)[iVar11 * 0xfc] = 0xffff;
        (&DAT_00536d26)[iVar11 * 0xfc] = 0;
        (&DAT_00536bf0)[iVar11 * 0x7e] = 0;
        buildShield(CONCAT22(uStack_10,local_12));
        sVar4 = xCommPlayerNumber();
        cVar1 = DAT_004fae90;
        if (1 < sVar4) {
          (&DAT_00536c12)[iVar11 * 0xfc] = 2;
        }
        if ((((char)DAT_004fb698 != '\0') && (cVar1 == '\0')) &&
           ((&DAT_00536c12)[iVar11 * 0xfc] != -1)) {
          (&DAT_00536c12)[iVar11 * 0xfc] = 0;
        }
      }
      if (local_12 == 8) {
        pcVar8 = (char *)xcText_xGet(2,0);
        uVar7 = 0xffffffff;
        do {
          pcVar14 = pcVar8;
          if (uVar7 == 0) break;
          uVar7 = uVar7 - 1;
          pcVar14 = pcVar8 + 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar14;
        } while (cVar1 != '\0');
        uVar7 = ~uVar7;
        pcVar8 = pcVar14 + -uVar7;
        pcVar14 = (char *)(&DAT_00536b34 + iVar11 * 0x7e);
        for (uVar9 = uVar7 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
          *(undefined4 *)pcVar14 = *(undefined4 *)pcVar8;
          pcVar8 = pcVar8 + 4;
          pcVar14 = pcVar14 + 4;
        }
        for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
          *pcVar14 = *pcVar8;
          pcVar8 = pcVar8 + 1;
          pcVar14 = pcVar14 + 1;
        }
      }
      local_12 = local_12 + 1;
    } while (local_12 < 9);
    xcFile_xClose();
    local_8 = 0xffffffff;
    compiler_unwind_load_sides_xcFile_dtor_state0();
    uVar6 = 1;
  }
  *unaff_FS_OFFSET = CONCAT22(uStack_e,uStack_10);
  return uVar6;
}

