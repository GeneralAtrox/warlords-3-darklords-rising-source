/* Ghidra decompiler listing, Darklords Rising 1.00. Function names and types may be inferred. See functions.tsv. */
/* 004c00c0 | campintPrePost | decompiled */
void campintPrePost(short param_1)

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

/* 004c0100 | campintDraw | decompiled */
void campintDraw(int param_1,undefined4 param_2,undefined4 param_3)

{
  short sVar1;
  short sVar2;
  short local_2;
  
  sVar1 = 0;
  do {
    if (((&DAT_0052efa9)[sVar1 * 0x1f8] != '\0') &&
       (sVar2 = sVar1, (&DAT_0052f08a)[sVar1 * 0xfc] == -1)) break;
    sVar1 = sVar1 + 1;
    sVar2 = local_2;
  } while (sVar1 < 8);
  if ((2 < param_1) && (param_1 < 6)) {
    sVar1 = (short)param_1 + -3;
    if (sVar1 < DAT_0055c888) {
      drawArmy(param_2,param_3,
               CONCAT22((short)((uint)(sVar1 * 5) >> 0x10),
                        *(undefined2 *)(&DAT_0055c88a + sVar1 * 0xca)),0xffffffff,sVar2 + 0x22,0,
               0xffffffff,0,0,0,0,0,0);
      return;
    }
    drawArmy(param_2,param_3,0xffffffff,0xffffffff,sVar2 + 0x22,0,0xffffffff,0,0,0,0,0,0);
  }
  return;
}

/* 004c01c0 | draw_campint | decompiled */
void draw_campint(void)

{
  int iVar1;
  undefined4 uVar2;
  short sVar3;
  short sVar4;
  short local_2;
  
  sVar3 = 0;
  do {
    if (((&DAT_0052efa9)[sVar3 * 0x1f8] != '\0') &&
       (sVar4 = sVar3, (&DAT_0052f08a)[sVar3 * 0xfc] == -1)) break;
    sVar3 = sVar3 + 1;
    sVar4 = local_2;
  } while (sVar3 < 8);
  iVar1 = (int)DAT_0055c888;
  sVar3 = 0;
  uVar2 = xcText_xGet(0x7f,DAT_0055c888 != 1);
  xSetStrvf(2,uVar2,iVar1);
  if (0 < DAT_0055c888) {
    do {
      iVar1 = (int)sVar3;
      sVar3 = sVar3 + 1;
      xSetStrv(iVar1 + 10,&DAT_0055c892 + iVar1 * 0xca);
      xSetStrvf(iVar1 + 0xd,s__s___d__004f20dc,
                &DAT_0053d648 + ((int)(short)(&DAT_0055c8a4)[iVar1 * 0x65] + sVar4 * 4) * 0x564,
                (short)(&DAT_0055c8a6)[iVar1 * 0x65] + 1);
    } while (sVar3 < DAT_0055c888);
  }
  return;
}

/* 004c02c0 | calculate_hero_carryover | decompiled */
void calculate_hero_carryover(void)

{
  int iVar1;
  char cVar2;
  byte bVar3;
  ushort uVar4;
  ushort uVar5;
  undefined2 uVar6;
  undefined4 uVar7;
  ushort uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  short sVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  short sVar17;
  short sVar18;
  char *pcVar19;
  char *pcVar20;
  short asStack_1000e [32757];
  short local_12;
  short local_c [6];
  
  sVar12 = 0;
  do {
    if (((&DAT_0052efa9)[sVar12 * 0x1f8] != '\0') &&
       (sVar17 = sVar12, (&DAT_0052f08a)[sVar12 * 0xfc] == -1)) break;
    sVar12 = sVar12 + 1;
    sVar17 = local_c[0];
  } while (sVar12 < 8);
  DAT_0055c888 = 0;
  sVar12 = 1;
  if (1 < DAT_005482c8) {
    do {
      if ((((DAT_0055c888 < 6) && (((&DAT_005482da)[sVar12 * 0xe] & 0x4000) != 0)) &&
          (((byte)(&DAT_005482d6)[sVar12 * 0xe] & 0x1f) == 0x10)) &&
         ((uint)(((&DAT_005482d6)[sVar12 * 0xe] & 0x1e0) >> 5) == (int)sVar17)) {
        iVar9 = (int)DAT_0055c888;
        DAT_0055c888 = DAT_0055c888 + 1;
        local_c[iVar9] = sVar12;
      }
      sVar12 = sVar12 + 1;
    } while (sVar12 < DAT_005482c8);
  }
  local_12 = 1;
  if (1 < DAT_0055c888) {
    do {
      sVar12 = local_c[local_12 + -1];
      uVar8 = (&DAT_005482da)[local_c[local_12] * 0xe];
      sVar17 = local_12;
      while( true ) {
        iVar15 = (int)(short)(((&DAT_005482da)[sVar12 * 0xe] & 0x3f00) >> 8);
        iVar9 = (short)((uVar8 & 0x3f00) >> 8) * 0xb8;
        if ((((&DAT_0054f02a)[iVar9] & 0xf) <= ((&DAT_0054f02a)[iVar15 * 0xb8] & 0xf)) &&
           (((((&DAT_0054f02a)[iVar15 * 0xb8] ^ (&DAT_0054f02a)[iVar9]) & 0xf) != 0 ||
            (*(short *)(&DAT_0054f03c + iVar9) <= *(short *)(&DAT_0054f03c + iVar15 * 0xb8)))))
        break;
        sVar18 = sVar17 + -1;
        sVar12 = local_c[sVar17];
        local_c[sVar17] = local_c[sVar17 + -1];
        local_c[sVar17 + -1] = sVar12;
        if (sVar18 < 1) break;
        uVar8 = (&DAT_005482da)[local_c[sVar18] * 0xe];
        sVar12 = local_c[sVar18 + -1];
        sVar17 = sVar18;
      }
      local_12 = local_12 + 1;
    } while (local_12 < DAT_0055c888);
  }
  if (2 < DAT_0055c888) {
    DAT_0055c888 = 3;
  }
  local_12 = 0;
  if (0 < DAT_0055c888) {
    do {
      iVar16 = (int)local_12;
      iVar10 = (int)local_c[iVar16];
      uVar8 = ((&DAT_005482da)[iVar10 * 0xe] & 0x3f00) >> 8;
      *(short *)(&DAT_0055c88a + iVar16 * 0xca) = local_c[iVar16];
      iVar9 = iVar16 * 0xca;
      *(undefined2 *)((int)&DAT_0055c88c + iVar9) = 0xffff;
      *(undefined2 *)((int)&DAT_0055c88c + iVar9 + 2) = 0xffff;
      *(undefined2 *)(&DAT_0055c890 + iVar9) = 0xffff;
      (&DAT_0055cd46)[iVar16] = 0;
      (&DAT_0055cd4c)[iVar16] = 0;
      uVar13 = 0xffffffff;
      (&DAT_0055cd52)[iVar16] = 0;
      iVar15 = (short)uVar8 * 0xb8;
      pcVar19 = &DAT_0054f02c + (short)uVar8 * 0xb8;
      do {
        pcVar20 = pcVar19;
        if (uVar13 == 0) break;
        uVar13 = uVar13 - 1;
        pcVar20 = pcVar19 + 1;
        cVar2 = *pcVar19;
        pcVar19 = pcVar20;
      } while (cVar2 != '\0');
      uVar13 = ~uVar13;
      pcVar19 = pcVar20 + -uVar13;
      pcVar20 = &DAT_0055c892 + iVar9;
      for (uVar14 = uVar13 >> 2; uVar14 != 0; uVar14 = uVar14 - 1) {
        *(undefined4 *)pcVar20 = *(undefined4 *)pcVar19;
        pcVar19 = pcVar19 + 4;
        pcVar20 = pcVar20 + 4;
      }
      for (uVar13 = uVar13 & 3; uVar13 != 0; uVar13 = uVar13 - 1) {
        *pcVar20 = *pcVar19;
        pcVar19 = pcVar19 + 1;
        pcVar20 = pcVar20 + 1;
      }
      bVar3 = (&DAT_0054f02a)[iVar15];
      *(ushort *)(&DAT_0055c8a2 + iVar9) = (ushort)((bVar3 & 0x20) >> 5);
      (&DAT_0055c8a4)[iVar16 * 0x65] = (ushort)(bVar3 >> 6);
      (&DAT_0055c8a6)[iVar16 * 0x65] = bVar3 & 0xf;
      *(undefined2 *)(&DAT_0055c8a8 + iVar9) = *(undefined2 *)(&DAT_0054f03c + iVar15);
      bVar3 = (&DAT_0054f02b)[iVar15];
      sVar12 = 0;
      (&DAT_0055c8aa)[iVar9] = bVar3 & 1;
      (&DAT_0055c8ab)[iVar9] = (bVar3 & 2) >> 1;
      do {
        iVar11 = (int)sVar12;
        sVar12 = sVar12 + 1;
        iVar1 = iVar11 * 0x10 + iVar15;
        iVar11 = iVar11 * 0x10 + iVar9;
        *(undefined4 *)(&DAT_0055c8ac + iVar11) = *(undefined4 *)(&DAT_0054f03e + iVar1);
        *(undefined4 *)(&DAT_0055c8b0 + iVar11) = *(undefined4 *)(&DAT_0054f042 + iVar1);
        uVar7 = *(undefined4 *)(&DAT_0054f04a + iVar1);
        *(undefined4 *)(&DAT_0055c8b4 + iVar11) = *(undefined4 *)(&DAT_0054f046 + iVar1);
        *(undefined4 *)(&DAT_0055c8b8 + iVar11) = uVar7;
      } while (sVar12 < 10);
      uVar4 = (&DAT_005482d6)[iVar10 * 0xe];
      *(ushort *)(&DAT_0055c94c + iVar9) = (uVar4 & 0x1e00) >> 9;
      *(ushort *)(&DAT_0055c94e + iVar9) = (&DAT_005482da)[iVar10 * 0xe] & 0x7f;
      uVar5 = (&DAT_005482d8)[iVar10 * 0xe];
      *(ushort *)(&DAT_0055c950 + iVar9) = uVar4 >> 0xd;
      uVar6 = *(undefined2 *)(&DAT_005482dc + iVar10 * 0x1c);
      *(ushort *)(&DAT_0055c952 + iVar9) = (uVar5 & 0xe) >> 1;
      bVar3 = (byte)((ushort)uVar6 >> 8);
      (&DAT_0055cd46)[iVar16] = bVar3 >> 3 & 1;
      (&DAT_0055cd4c)[iVar16] = bVar3 >> 4 & 1;
      sVar12 = 0;
      (&DAT_0055cd52)[iVar16] = bVar3 >> 5 & 1;
      do {
        iVar9 = (int)sVar12;
        sVar12 = sVar12 + 1;
        (&DAT_0055cd58)[(iVar9 + iVar16 * 0x10) * 9] = 0;
      } while (sVar12 < 0x10);
      sVar17 = 0;
      sVar12 = 0;
      if (0 < DAT_00554fea) {
        do {
          if (0xf < sVar17) break;
          iVar9 = (int)sVar12;
          if ((((&DAT_0055509c)[iVar9 * 0xd8] & 3) == 1) && ((&DAT_0055509a)[iVar9 * 0x6c] == uVar8)
             ) {
            uVar13 = 0xffffffff;
            pcVar19 = (char *)(&DAT_0055508c + iVar9 * 0x36);
            do {
              pcVar20 = pcVar19;
              if (uVar13 == 0) break;
              uVar13 = uVar13 - 1;
              pcVar20 = pcVar19 + 1;
              cVar2 = *pcVar19;
              pcVar19 = pcVar20;
            } while (cVar2 != '\0');
            uVar13 = ~uVar13;
            iVar9 = (int)sVar17;
            sVar17 = sVar17 + 1;
            pcVar19 = pcVar20 + -uVar13;
            pcVar20 = &DAT_0055cd58 + (iVar9 + iVar16 * 0x10) * 9;
            for (uVar14 = uVar13 >> 2; uVar14 != 0; uVar14 = uVar14 - 1) {
              *(undefined4 *)pcVar20 = *(undefined4 *)pcVar19;
              pcVar19 = pcVar19 + 4;
              pcVar20 = pcVar20 + 4;
            }
            for (uVar13 = uVar13 & 3; uVar13 != 0; uVar13 = uVar13 - 1) {
              *pcVar20 = *pcVar19;
              pcVar19 = pcVar19 + 1;
              pcVar20 = pcVar20 + 1;
            }
          }
          sVar12 = sVar12 + 1;
        } while (sVar12 < DAT_00554fea);
      }
      local_12 = local_12 + 1;
    } while (local_12 < DAT_0055c888);
  }
  return;
}

/* 004c0740 | add_hero_carryover | decompiled */
void add_hero_carryover(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  short sVar7;
  short sVar8;
  int iVar9;
  char *pcVar10;
  char *pcVar11;
  short local_de;
  short local_d8;
  undefined2 local_d6;
  undefined2 local_d4;
  undefined2 local_d2;
  char local_d0 [16];
  undefined2 local_c0;
  undefined2 local_be;
  undefined2 local_bc;
  undefined2 local_ba;
  undefined2 local_b8;
  undefined2 local_b6;
  undefined2 local_b4;
  undefined1 local_b2;
  undefined1 local_b1;
  undefined4 local_b0 [40];
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  undefined2 local_4;
  
  sVar7 = 0;
  if ((char)DAT_004f4418 != '\0') {
    do {
      if (((&DAT_0052efa9)[sVar7 * 0x1f8] != '\0') &&
         (sVar8 = sVar7, (&DAT_0052f08a)[sVar7 * 0xfc] == -1)) break;
      sVar7 = sVar7 + 1;
      sVar8 = local_d8;
    } while (sVar7 < 8);
    local_de = 0;
    if (0 < DAT_0055c888) {
      do {
        iVar9 = (int)local_de;
        local_d6 = (&DAT_0052f09a)[sVar8 * 0xfc];
        iVar2 = iVar9 * 0xca;
        local_d4 = 0xffff;
        local_d2 = 0xffff;
        local_c0 = *(undefined2 *)(&DAT_0055c8a2 + iVar2);
        uVar5 = 0xffffffff;
        local_be = (&DAT_0055c8a4)[iVar9 * 0x65];
        local_bc = 0;
        local_ba = 0;
        local_b8 = 0;
        pcVar10 = &DAT_0055c892 + iVar2;
        do {
          pcVar11 = pcVar10;
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          pcVar11 = pcVar10 + 1;
          cVar1 = *pcVar10;
          pcVar10 = pcVar11;
        } while (cVar1 != '\0');
        uVar5 = ~uVar5;
        pcVar10 = pcVar11 + -uVar5;
        pcVar11 = local_d0;
        for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(undefined4 *)pcVar11 = *(undefined4 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar11 = pcVar11 + 4;
        }
        for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *pcVar11 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar11 = pcVar11 + 1;
        }
        local_b6 = (&DAT_0055c8a6)[iVar9 * 0x65];
        local_b4 = *(undefined2 *)(&DAT_0055c8a8 + iVar2);
        sVar7 = 0;
        local_b2 = (&DAT_0055c8aa)[iVar2];
        local_b1 = (&DAT_0055c8ab)[iVar2];
        do {
          iVar4 = (int)sVar7;
          sVar7 = sVar7 + 1;
          iVar3 = iVar4 * 0x10 + iVar2;
          local_b0[iVar4 * 4] = *(undefined4 *)(&DAT_0055c88a + iVar3 + 0x22);
          local_b0[iVar4 * 4 + 1] = *(undefined4 *)(&DAT_0055c88a + iVar3 + 0x26);
          local_b0[iVar4 * 4 + 2] = *(undefined4 *)(&DAT_0055c88a + iVar3 + 0x2a);
          local_b0[iVar4 * 4 + 3] = *(undefined4 *)(&DAT_0055c88a + iVar3 + 0x2e);
        } while (sVar7 < 10);
        local_10 = *(undefined2 *)(&DAT_0055c94c + iVar2);
        local_e = *(undefined2 *)(&DAT_0055c94e + iVar2);
        local_c = *(undefined2 *)(&DAT_0055c950 + iVar2);
        local_a = *(undefined2 *)(&DAT_0055c952 + iVar2);
        local_d8 = sVar8;
        local_4 = xDice(1,30000,0);
        local_8 = (&DAT_0055cd46)[iVar9];
        local_7 = (&DAT_0055cd4c)[iVar9];
        local_6 = (&DAT_0055cd52)[iVar9];
        msgAddHero(&local_d8);
        local_de = local_de + 1;
      } while (local_de < DAT_0055c888);
    }
  }
  return;
}

/* 004c0940 | add_item_carryover | decompiled */
undefined1 add_item_carryover(short param_1)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  short sVar8;
  short sVar9;
  ushort uVar10;
  undefined1 local_7;
  short local_6;
  short local_4;
  short local_2;
  
  local_2 = -1;
  local_4 = -1;
  local_7 = 0;
  if ((char)DAT_004f4418 == '\0') {
    return 0;
  }
  sVar8 = 0;
  do {
    if (((&DAT_0052efa9)[sVar8 * 0x1f8] != '\0') &&
       (sVar9 = sVar8, (&DAT_0052f08a)[sVar8 * 0xfc] == -1)) break;
    sVar8 = sVar8 + 1;
    sVar9 = local_6;
  } while (sVar8 < 8);
  local_6 = sVar9;
  sVar8 = 0;
  if (0 < DAT_0055c888) {
    do {
      sVar9 = 0;
      do {
        iVar4 = _stricmp(&DAT_0055cd58 + ((int)sVar9 + sVar8 * 0x10) * 9,
                         (char *)(&DAT_0055508c + param_1 * 0x36));
        sVar2 = sVar9;
        sVar3 = sVar8;
        if (iVar4 == 0) break;
        sVar9 = sVar9 + 1;
        sVar2 = local_4;
        sVar3 = local_2;
      } while (sVar9 < 0x10);
      local_2 = sVar3;
      local_4 = sVar2;
      sVar8 = sVar8 + 1;
    } while (sVar8 < DAT_0055c888);
  }
  if ((-1 < local_2) && (-1 < local_4)) {
    iVar5 = (int)local_2;
    sVar8 = 1;
    iVar4 = iVar5 * 0xca;
    if (1 < DAT_005482c8) {
      do {
        if (((((&DAT_005482da)[sVar8 * 0xe] & 0x4000) != 0) &&
            (((byte)(&DAT_005482d6)[sVar8 * 0xe] & 0x1f) == 0x10)) &&
           ((uint)(((&DAT_005482d6)[sVar8 * 0xe] & 0x1e0) >> 5) == (int)local_6)) {
          uVar10 = ((&DAT_005482da)[sVar8 * 0xe] & 0x3f00) >> 8;
          iVar7 = (short)uVar10 * 0xb8;
          iVar6 = _stricmp(&DAT_0054f02c + (short)uVar10 * 0xb8,&DAT_0055c892 + iVar4);
          if (((iVar6 == 0) &&
              (bVar1 = (&DAT_0054f02a)[iVar7],
              *(byte *)(&DAT_0055c8a6 + iVar5 * 0x65) == (bVar1 & 0xf))) &&
             ((*(byte *)(&DAT_0055c8a4 + iVar5 * 0x65) == bVar1 >> 6 &&
              (((bVar1 & 0x20) >> 5 == (&DAT_0055c8a2)[iVar4] &&
               (*(short *)(&DAT_0054f03c + iVar7) == *(short *)(&DAT_0055c8a8 + iVar4))))))) {
            iVar7 = (int)param_1;
            local_7 = 1;
            (&DAT_0055509c)[iVar7 * 0xd8] = (&DAT_0055509c)[iVar7 * 0xd8] & 0xfd | 1;
            (&DAT_0055509a)[iVar7 * 0x6c] = uVar10;
          }
        }
        sVar8 = sVar8 + 1;
      } while (sVar8 < DAT_005482c8);
    }
    return local_7;
  }
  return 0;
}

/* 004c0b50 | openGtsetup | decompiled */
void openGtsetup(undefined2 param_1,int param_2)

{
  int iVar1;
  short sVar2;
  
  sVar2 = 0;
  DAT_0057f868 = param_1;
  do {
    iVar1 = (int)sVar2;
    sVar2 = sVar2 + 1;
    (&DAT_0057f870)[iVar1] = *(undefined2 *)(param_2 + iVar1 * 2);
  } while (sVar2 < 4);
  xcDisplay_xOpenDialog
            (0x80,gtsetupEvent,gtsetupLegal,gtsetupCursor,gtsetupPrePost,gtsetupDraw,0xffffffff,
             0xffffffff,0xffffffff,0);
  draw_gtsetup(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 004c0bd0 | gtsetupEvent | decompiled */
uint gtsetupEvent(short *param_1)

{
  bool bVar1;
  ushort uVar2;
  uint uVar3;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined2 extraout_var_02;
  uint uVar4;
  short sVar5;
  int iVar6;
  short sVar7;
  undefined1 local_60 [32];
  undefined1 local_40 [64];
  
  uVar3 = (int)*param_1 - 3;
  switch(*param_1) {
  case 3:
    iVar6 = *(int *)(param_1 + 2);
    uVar3 = iVar6 - 2;
    switch(iVar6) {
    case 2:
      xcDisplay_xCloseDialog();
      ccRandomGameTypeSides(0,CONCAT22(extraout_var,DAT_0057f870));
      ccRandomGameTypeSides(1,CONCAT22(extraout_var_00,DAT_0057f872));
      ccRandomGameTypeSides(2,CONCAT22(extraout_var_01,DAT_0057f874));
      uVar3 = ccRandomGameTypeSides(3,CONCAT22(extraout_var_02,DAT_0057f876));
      return uVar3 & 0xffff0000;
    case 3:
      uVar3 = xcDisplay_xCloseDialog();
      return uVar3 & 0xffff0000;
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x10:
      sVar7 = (short)iVar6 + -0xd;
      iVar6 = (int)sVar7;
      uVar3 = (uint)(ushort)(&DAT_0057f870)[iVar6];
      do {
        uVar4 = (int)(short)uVar3 + 1;
        uVar3 = (int)uVar4 >> 0x1f;
        uVar3 = ((uVar4 ^ uVar3) - uVar3 & 7 ^ uVar3) - uVar3;
        uVar2 = (ushort)uVar3;
        if (uVar2 == (&DAT_0057f870)[iVar6]) break;
        sVar5 = 0;
        bVar1 = true;
        do {
          if ((sVar5 != sVar7) && ((&DAT_0057f870)[sVar5] == uVar2)) {
            bVar1 = false;
            break;
          }
          sVar5 = sVar5 + 1;
        } while (sVar5 < 4);
      } while (!bVar1);
      (&DAT_0057f870)[iVar6] = uVar2;
      xMarkIcon(iVar6 + 9);
      draw_gtsetup(0);
      xcDisplay_xLegalFn();
      uVar3 = xcDisplay_xRefresh();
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

/* 004c0dc0 | gtsetupLegal | decompiled */
void gtsetupLegal(void)

{
  int iVar1;
  short sVar2;
  undefined4 uVar3;
  
  sVar2 = 0;
  do {
    iVar1 = (int)sVar2;
    if ((short)(&DAT_0057f870)[iVar1] < 0) {
      uVar3 = 2;
    }
    else {
      uVar3 = 0;
    }
    sVar2 = sVar2 + 1;
    xSetButton(iVar1 + 0xd,uVar3);
  } while (sVar2 < 4);
  xSetButton(2,0);
  xSetButton(3,0);
  xcDisplay_xRefresh();
  return;
}

/* 004c0e20 | gtsetupCursor | decompiled */
void gtsetupCursor(undefined4 param_1,undefined4 param_2)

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

/* 004c0f30 | gtsetupPrePost | decompiled */
void gtsetupPrePost(short param_1)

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

/* 004c0f70 | gtsetupDraw | decompiled */
void gtsetupDraw(int param_1,int param_2,int param_3)

{
  undefined2 extraout_var;
  
  if ((8 < param_1) && (param_1 < 0xd)) {
    if ((short)(&DAT_0057f870)[(short)((short)param_1 + -9)] < 0) {
      xDrawRect_int_int_int_int_short(param_2,param_3,0x1f,0x24,199);
      xDrawRect_int_int_int_int_short(param_2 + 1,param_3 + 1,0x1d,0x22,10);
      return;
    }
    xDrawRect_int_int_int_int_short(param_2,param_3,0x1f,0x24,199);
    xDrawRect_int_int_int_int_short(param_2 + 1,param_3 + 1,0x1d,0x22,10);
    xFillRect_int_int_int_int_short
              (param_2 + 2,param_3 + 2,0x1b,0x20,
               CONCAT22(extraout_var,
                        *(undefined2 *)
                         (&DAT_004f85a0 + (short)(&DAT_0057f870)[(short)((short)param_1 + -9)] * 2))
              );
  }
  return;
}

/* 004c1010 | draw_gtsetup | decompiled */
void draw_gtsetup(void)

{
  short sVar1;
  undefined4 uVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  short sVar6;
  
  sVar3 = 0;
  sVar6 = 0;
  switch(DAT_0057f868 + -2) {
  case 0:
    sVar3 = 1;
    break;
  case 3:
    sVar3 = 2;
    break;
  case 4:
    sVar3 = 6;
    break;
  case 6:
    sVar3 = 7;
    break;
  case 7:
    sVar3 = 9;
  }
  sVar4 = 0;
  do {
    iVar5 = (int)sVar4;
    if ((short)(&DAT_0057f870)[iVar5] < 0) {
      uVar2 = xcText_xGet(0x10f,0);
      xSetStrv(iVar5 + 5,uVar2);
      xSetStrvColor(iVar5 + 5,0x17,10,0);
    }
    else {
      sVar1 = sVar3 + sVar6;
      sVar6 = sVar6 + 1;
      uVar2 = xcText_xGet(0x10f,sVar1);
      xSetStrv(iVar5 + 5,uVar2);
    }
    sVar4 = sVar4 + 1;
  } while (sVar4 < 4);
  return;
}

/* 004c10e0 | updateGTS | decompiled */
void updateGTS(void)

{
  return;
}

/* 004c10f0 | openShowqst | decompiled */
void openShowqst(void)

{
  DAT_004f85b0 = xcTimer_xGetTimer();
  if ((&DAT_0055723c)[DAT_00530160 * 0x10] != '\0') {
    cBigStratDisplay_Init(0,0,200,0xfa,0,1);
    cBigStratDisplay_SetMode(8,0xffffffff);
    xcDisplay_xOpenDialog
              (0x29,showqstEvent,showqstLegal,showqstCursor,showqstPrePost,showqstDraw,0xffffffff,
               0xffffffff,0xffffffff,0);
    draw_showqst(1);
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
    return;
  }
  return;
}

/* 004c1190 | showqstEvent | decompiled */
uint showqstEvent(short *param_1)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  char *pcVar9;
  code *pcVar10;
  undefined1 auStack_b0 [32];
  undefined1 auStack_90 [64];
  char acStack_50 [80];
  
  uVar2 = (int)*param_1 - 3;
  switch(*param_1) {
  case 3:
    uVar2 = *(uint *)(param_1 + 2);
    if (uVar2 == 5) {
      uVar2 = xcDisplay_xCloseDialog();
    }
    else if ((uVar2 == 6) && (uVar2 = xcTimer_xGetTimer(), DAT_004f85b0 + 500 <= (int)uVar2)) {
      pcVar3 = (char *)xcText_xGet(0x29,CONCAT22((short)((uint)(DAT_00530160 * 0x10) >> 0x10),
                                                 *(short *)(&DAT_0055724a + DAT_00530160 * 0x10) + 4
                                                ));
      uVar2 = 0xffffffff;
      do {
        pcVar9 = pcVar3;
        if (uVar2 == 0) break;
        uVar2 = uVar2 - 1;
        pcVar9 = pcVar3 + 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar9;
      } while (cVar1 != '\0');
      uVar2 = ~uVar2;
      pcVar3 = pcVar9 + -uVar2;
      pcVar9 = acStack_50;
      for (uVar8 = uVar2 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar3;
        pcVar3 = pcVar3 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
        *pcVar9 = *pcVar3;
        pcVar3 = pcVar3 + 1;
        pcVar9 = pcVar9 + 1;
      }
      pcVar3 = acStack_50;
      pcVar10 = saqCallback;
      uVar4 = xcText_xGet(0x29,3);
      uVar5 = xcText_xGet(0x29,2);
      uVar6 = xcText_xGet(0x29,1);
      uVar7 = xcText_xGet(0x29,0);
      uVar2 = openYesno(uVar7,uVar6,uVar5,uVar4,pcVar3,pcVar10);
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
    xcButton_xGetHelp(auStack_b0,auStack_90);
    uVar2 = openHelp(auStack_b0,auStack_90,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8)
                    );
  }
  return uVar2 & 0xffff0000;
}

/* 004c1330 | showqstLegal | decompiled */
void showqstLegal(void)

{
  xSetButton(6,0);
  xSetButton(5,0);
  xcDisplay_xRefresh();
  return;
}

/* 004c1360 | showqstCursor | decompiled */
void showqstCursor(undefined4 param_1,undefined4 param_2)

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

/* 004c1470 | showqstPrePost | decompiled */
void showqstPrePost(short param_1)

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

/* 004c14b0 | showqstDraw | decompiled */
void showqstDraw(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 == 3) {
    cBigStratDisplay_Redraw(0,param_2,param_3);
  }
  return;
}

/* 004c14d0 | draw_showqst | decompiled */
void draw_showqst(int param_1)

{
  undefined4 uVar1;
  undefined1 local_200 [512];
  
  if (param_1 != 0) {
    getQuestLongName(&DAT_0055723c + DAT_00530160 * 0x10,local_200);
    xSetDocString(2,local_200);
    uVar1 = xcText_xGet(0x38,CONCAT22((short)((uint)(DAT_00530160 * 0x10) >> 0x10),
                                      *(undefined2 *)(&DAT_0055724a + DAT_00530160 * 0x10)));
    xSetStrv(4,uVar1);
  }
  return;
}

/* 004c1540 | msgSetAsideQuest | decompiled */
void msgSetAsideQuest(undefined4 param_1)

{
  char cVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  char *pcVar11;
  undefined4 uVar12;
  char acStack_78 [40];
  char local_50 [80];
  
  iVar10 = (int)(short)param_1;
  iVar9 = iVar10 * 0x10;
  iVar6 = *(short *)(&DAT_0055723e + iVar9) * 0x1c;
  uVar2 = *(undefined2 *)(&DAT_005482ca + iVar6);
  uVar3 = *(undefined2 *)(&DAT_005482cc + iVar6);
  uVar7 = 0xffffffff;
  pcVar5 = &DAT_0054f02c +
           (uint)(((&DAT_005482da)[*(short *)(&DAT_0055723e + iVar9) * 0xe] & 0x3f00) >> 8) * 0xb8;
  do {
    pcVar11 = pcVar5;
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    pcVar11 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar11;
  } while (cVar1 != '\0');
  uVar7 = ~uVar7;
  pcVar5 = pcVar11 + -uVar7;
  pcVar11 = acStack_78;
  for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *(undefined4 *)pcVar11 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar11 = pcVar11 + 4;
  }
  for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
    *pcVar11 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar11 = pcVar11 + 1;
  }
  (&DAT_0055723c)[iVar9] = 0;
  switch(*(undefined2 *)(&DAT_0055724a + iVar9)) {
  case 0:
  case 3:
    (&DAT_0055a35c)[iVar10] = 2;
    break;
  case 1:
  case 4:
    (&DAT_0055a35c)[iVar10] = 3;
    break;
  case 2:
  case 5:
    (&DAT_0055a35c)[iVar10] = 4;
  }
  if (DAT_00530160 == (short)param_1) {
    uVar12 = 0x28;
    uVar4 = xcText_xGet(0x28,0);
    writeScreenMessage(uVar4,uVar12);
    iVar6 = (int)(short)(&DAT_0055a35c)[iVar10];
    pcVar5 = (char *)xcText_xGet(0x28,1);
    sprintf(local_50,pcVar5,iVar6);
    writeScreenMessage(local_50,0x32);
  }
  cMessageArea_AddMessage(0x1a,param_1,param_1,acStack_78,uVar2,uVar3);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 004c16b0 | saqCallback | decompiled */
void saqCallback(char param_1)

{
  undefined2 extraout_var;
  
  if (param_1 != '\0') {
    xcDisplay_xCloseDialog();
    ccSetAsideQuest(CONCAT22(extraout_var,DAT_00530160));
  }
  return;
}

/* 004c16e0 | openTextinf | decompiled */
void openTextinf(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 local_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  local_8 = 0xffffffff;
  if ((-1 < param_3) && (-1 < param_4)) {
    xGetDialogCentreCoords(0x49,param_3,param_4,&local_4,&local_8);
  }
  xcDisplay_xOpenDialog
            (0x6b,textinfEvent,textinfLegal,textinfCursor,textinfPrePost,textinfDraw,local_4,local_8
             ,0xffffffff,0);
  xSetStrv(1,param_1);
  xSetDocString(2,param_2);
  draw_textinf(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 004c1790 | textinfEvent | decompiled */
uint textinfEvent(short *param_1)

{
  uint uVar1;
  
  uVar1 = (int)*param_1 - 5;
  switch(*param_1) {
  case 5:
    uVar1 = xcDisplay_xCloseDialog();
    return uVar1 & 0xffff0000;
  case 10:
    uVar1 = checkCountdown();
    return uVar1 & 0xffff0000;
  case 0xf:
    uVar1 = xcDisplay_xCloseDialog();
    return uVar1 & 0xffff0000;
  case 0x13:
  case 0x14:
    uVar1 = xcDisplay_xCloseDialog();
  }
  return uVar1 & 0xffff0000;
}

/* 004c1820 | textinfLegal | decompiled */
void textinfLegal(void)

{
  xcDisplay_xRefresh();
  return;
}

/* 004c1830 | textinfCursor | decompiled */
void textinfCursor(undefined4 param_1,undefined4 param_2)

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

/* 004c1940 | textinfPrePost | decompiled */
void textinfPrePost(short param_1)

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

/* 004c1980 | textinfDraw | decompiled */
void textinfDraw(void)

{
  return;
}

/* 004c1990 | draw_textinf | decompiled */
void draw_textinf(void)

{
  return;
}

/* 004c19a0 | openHelp | decompiled */
void openHelp(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 local_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  local_8 = 0xffffffff;
  if ((-1 < param_3) && (-1 < param_4)) {
    xGetDialogCentreCoords(1,param_3,param_4,&local_4,&local_8);
  }
  xcDisplay_xOpenDialog(1,helpEvent,helpLegal,helpCursor,helpPrePost,0,local_4,local_8,0xffffffff,0)
  ;
  xSetStrv(1,param_1);
  iVar1 = xcFontList_xGetStringLength(param_2,1);
  if (iVar1 < 0xa0) {
    xSetStrv(3);
  }
  else {
    xSetDocString(2,param_2);
  }
  draw_help(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 004c1a70 | helpEvent | decompiled */
uint helpEvent(short *param_1)

{
  uint uVar1;
  
  uVar1 = (int)*param_1 - 5;
  switch(*param_1) {
  case 5:
    uVar1 = xcDisplay_xCloseDialog();
    return uVar1 & 0xffff0000;
  case 10:
    uVar1 = checkCountdown();
    return uVar1 & 0xffff0000;
  case 0xf:
    uVar1 = xcDisplay_xCloseDialog();
    return uVar1 & 0xffff0000;
  case 0x13:
  case 0x14:
    uVar1 = xcDisplay_xCloseDialog();
  }
  return uVar1 & 0xffff0000;
}

/* 004c1af0 | helpLegal | decompiled */
void helpLegal(void)

{
  xcDisplay_xRefresh();
  return;
}

/* 004c1b00 | helpCursor | decompiled */
void helpCursor(void)

{
  char cVar1;
  
  cVar1 = checkCountdownCursor();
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
    xcAnimCursor_xSetType(1);
  }
  return;
}

/* 004c1b90 | helpPrePost | decompiled */
void helpPrePost(short param_1)

{
  if (param_1 == 2) {
    xcDisplay_xDropShadow();
    return;
  }
  return;
}

/* 004c1bb0 | draw_help | decompiled */
void draw_help(void)

{
  return;
}

/* 004c1bc0 | openNetsave | decompiled */
void openNetsave(void)

{
  undefined2 extraout_var;
  
  xcDisplay_xOpenDialog
            (0x65,netsaveEvent,netsaveLegal,netsaveCursor,netsavePrePost,netsaveDraw,0xffffffff,
             0xffffffff,0xffffffff,0);
  xSetScrollbar(6,CONCAT22(extraout_var,DAT_004f85b8));
  xSetScrollbarPage(6,2);
  xSetStre(5,&DAT_004f85c0);
  xActivateStre(5);
  draw_netsave(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 004c1c50 | netsaveEvent | decompiled */
uint netsaveEvent(short *param_1)

{
  uint uVar1;
  undefined2 extraout_var;
  undefined1 local_60 [32];
  undefined1 local_40 [64];
  
  uVar1 = (int)*param_1 - 3;
  switch(*param_1) {
  case 3:
    if (*(int *)(param_1 + 2) == 2) {
      xGetStre(5,&DAT_004f85c0);
      legalizeFilename(&DAT_004f85c0);
      xcDisplay_xCloseDialog();
      ccNetsaveSettings(&DAT_004f85c0,CONCAT22(extraout_var,DAT_004f85b8));
      uVar1 = ccSetupDoneNetsave();
      return uVar1 & 0xffff0000;
    }
    break;
  case 5:
    if (*(int *)(param_1 + 2) == 0x13) {
      uVar1 = xScreenCapture();
      return uVar1 & 0xffff0000;
    }
    break;
  case 6:
    xGetStre(5,&DAT_004f85c0);
    draw_netsave(0);
    xcDisplay_xLegalFn();
    uVar1 = xcDisplay_xRefresh();
    return uVar1 & 0xffff0000;
  case 8:
    DAT_004f85b8 = (undefined2)*(undefined4 *)(param_1 + 4);
    draw_netsave(0);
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

/* 004c1dc0 | netsaveLegal | decompiled */
void netsaveLegal(void)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  short sVar4;
  char *pcVar5;
  undefined4 uVar6;
  
  bVar2 = true;
  xEnableScrollbar(6);
  sVar4 = 0;
  xSetButton(5,0);
  iVar3 = -1;
  pcVar5 = (char *)&DAT_004f85c0;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  if (0 < (short)(~(ushort)iVar3 - 1)) {
    do {
      if (*(char *)((int)&DAT_004f85c0 + (int)sVar4) != ' ') {
        bVar2 = false;
        break;
      }
      sVar4 = sVar4 + 1;
      iVar3 = -1;
      pcVar5 = (char *)&DAT_004f85c0;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
    } while (sVar4 < (short)(~(ushort)iVar3 - 1));
  }
  if (((char)DAT_004f85c0 == '\0') || (bVar2)) {
    uVar6 = 2;
  }
  else {
    uVar6 = 0;
  }
  xSetButton(2,uVar6);
  xcDisplay_xRefresh();
  return;
}

/* 004c1e50 | netsaveCursor | decompiled */
void netsaveCursor(undefined4 param_1,undefined4 param_2)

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

/* 004c1f60 | netsavePrePost | decompiled */
void netsavePrePost(short param_1)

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

/* 004c1fa0 | netsaveDraw | decompiled */
void netsaveDraw(void)

{
  return;
}

/* 004c1fb0 | draw_netsave | decompiled */
void draw_netsave(void)

{
  xSetStrvf(7,&DAT_004f2090,(int)DAT_004f85b8);
  return;
}

/* 004c1fd0 | setNetSaveGameStuff | decompiled */
void setNetSaveGameStuff(void)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  
  DAT_004fc26c = DAT_004f85b8;
  uVar2 = 0xffffffff;
  pcVar4 = (char *)&DAT_004f85c0;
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
  pcVar5 = (char *)&DAT_004fc218;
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
  return;
}

/* 004c2010 | msgNetsaveSettings | decompiled */
void msgNetsaveSettings(char *param_1,undefined2 param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  
  DAT_004f85b8 = param_2;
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
  pcVar5 = (char *)&DAT_004f85c0;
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
  setNetSaveGameStuff();
  return;
}

/* 004c2050 | singleHumanPlayerGame | decompiled */
bool singleHumanPlayerGame(short *param_1)

{
  int iVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  
  sVar2 = 0;
  sVar3 = 0;
  sVar4 = 0;
  do {
    iVar1 = sVar2 * 0x1f8;
    if ((((&DAT_0052efa9)[iVar1] != '\0') && ((&DAT_0052efa8)[iVar1] != '\0')) &&
       ((&DAT_0052f08a)[sVar2 * 0xfc] == -1)) {
      sVar3 = sVar3 + 1;
      sVar4 = sVar2;
    }
    sVar2 = sVar2 + 1;
  } while (sVar2 < 8);
  if (param_1 != (short *)0x0) {
    *param_1 = sVar4;
  }
  return sVar3 == 1;
}

/* 004c20b0 | closeToHumanPlayer | decompiled */
bool closeToHumanPlayer(short param_1)

{
  undefined2 uVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  short sVar7;
  short local_4;
  short local_2;
  
  sVar7 = 0;
  sVar2 = singleHumanPlayerGame(&local_4);
  if (sVar2 == 0) {
    return false;
  }
  iVar4 = (int)(short)(&DAT_0052f09a)[param_1 * 0xfc];
  iVar5 = (int)(short)(&DAT_0052f09a)[local_4 * 0xfc];
  uVar1 = (&DAT_005302a4)[iVar5 * 0x6f];
  uVar6 = CONCAT22((short)((uint)(iVar5 * 9) >> 0x10),(&DAT_005302a6)[iVar5 * 0x6f]);
  sVar2 = 0;
  local_2 = lordsDistance(CONCAT22((short)((uint)(iVar4 * 0xde) >> 0x10),
                                   (&DAT_005302a4)[iVar4 * 0x6f]),
                          CONCAT22((short)((uint)(iVar5 * 0xde) >> 0x10),
                                   (&DAT_005302a6)[iVar4 * 0x6f]),uVar1,uVar6);
  do {
    if (param_1 != sVar2) {
      iVar4 = (int)sVar2;
      if ((((&DAT_0052efa9)[iVar4 * 0x1f8] != '\0') && ((&DAT_0052efa8)[iVar4 * 0x1f8] != '\0')) &&
         ((&DAT_0052f08a)[iVar4 * 0xfc] != -1)) {
        iVar5 = (int)(short)(&DAT_0052f09a)[iVar4 * 0xfc];
        sVar3 = lordsDistance(CONCAT22((short)((uint)(iVar5 * 0xde) >> 0x10),
                                       (&DAT_005302a4)[iVar5 * 0x6f]),
                              CONCAT22((short)(&DAT_0052f09a)[iVar4 * 0xfc] >> 0xf,
                                       (&DAT_005302a6)[iVar5 * 0x6f]),uVar1,uVar6);
        if (sVar3 < local_2) {
          sVar7 = sVar7 + 1;
        }
      }
    }
    sVar2 = sVar2 + 1;
  } while (sVar2 < 8);
  return sVar7 < 2;
}

/* 004c21d0 | closeHumanPoints | decompiled */
undefined4 closeHumanPoints(undefined4 param_1,undefined2 param_2)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  short local_2;
  
  sVar1 = singleHumanPlayerGame(&local_2);
  if (sVar1 == 0) {
    return 0;
  }
  iVar2 = (int)(short)(&DAT_0052f09a)[local_2 * 0xfc];
  sVar1 = lordsDistance(param_1,CONCAT22((short)((uint)(iVar2 * 9) >> 0x10),param_2),
                        CONCAT22((short)((uint)(iVar2 * 0xde) >> 0x10),(&DAT_005302a4)[iVar2 * 0x6f]
                                ),
                        CONCAT22((short)(&DAT_0052f09a)[local_2 * 0xfc] >> 0xf,
                                 (&DAT_005302a6)[iVar2 * 0x6f]));
  if (sVar1 < 10) {
    return 0x14;
  }
  if (sVar1 < 0xf) {
    return 0xf;
  }
  uVar3 = 10;
  if (0x13 < sVar1) {
    uVar3 = 0;
  }
  return uVar3;
}

/* 004c2260 | testForTreachory | decompiled */
undefined4 testForTreachory(short param_1,short param_2)

{
  int iVar1;
  short sVar2;
  int iVar3;
  ushort uVar4;
  
  sVar2 = closeToHumanPlayer(DAT_004f3e74);
  if (sVar2 == 0) {
    return 0;
  }
  if (param_2 != 1) {
    if (param_2 == 2) {
      uVar4 = (ushort)(byte)(&DAT_00530349)[param_1 * 0xde];
      if ((&DAT_0052f08a)[(short)uVar4 * 0xfc] != -1) {
        return 0;
      }
      if ((&DAT_005572c4)[DAT_004f3e74 * 0x38 + (int)(short)uVar4] == '\0') {
        return 0;
      }
      sVar2 = currentCities(uVar4);
      if (sVar2 < 3) {
        return 1;
      }
    }
    return 0;
  }
  iVar1 = param_1 * 0x1c;
  iVar3 = (int)(short)(((&DAT_005482d6)[param_1 * 0xe] & 0x1e0) >> 5);
  if ((&DAT_0052f08a)[iVar3 * 0xfc] != -1) {
    return 0;
  }
  if ((&DAT_005572c4)[DAT_004f3e74 * 0x38 + iVar3] != '\0') {
    findCityAt(CONCAT22(DAT_004f3e74 >> 0xf,*(undefined2 *)(&DAT_005482ca + iVar1)),
               CONCAT22((short)((uint)(DAT_004f3e74 * 7) >> 0x10),
                        *(undefined2 *)(&DAT_005482cc + iVar1)),0);
    return 1;
  }
  return 0;
}

/* 004c2370 | currentCities | decompiled */
short currentCities(ushort param_1)

{
  short sVar1;
  short sVar2;
  
  sVar2 = 0;
  sVar1 = 0;
  if (0 < DAT_005302a2) {
    do {
      if ((byte)(&DAT_00530349)[sVar2 * 0xde] == param_1) {
        sVar1 = sVar1 + 1;
      }
      sVar2 = sVar2 + 1;
    } while (sVar2 < DAT_005302a2);
  }
  return sVar1;
}

/* 004c23b0 | openDipside | decompiled */
void openDipside(undefined2 param_1,short param_2,short param_3)

{
  undefined4 local_8;
  undefined4 local_4;
  
  DAT_0057f878 = param_1;
  local_4 = 0xffffffff;
  local_8 = 0xffffffff;
  if ((-1 < param_2) && (-1 < param_3)) {
    xGetDialogCentreCoords(0x54,(int)param_2,(int)param_3,&local_4,&local_8);
  }
  xcDisplay_xOpenDialog
            (0x54,dipsideEvent,dipsideLegal,dipsideCursor,dipsidePrePost,dipsideDraw,local_4,local_8
             ,0xffffffff,0);
  draw_dipside(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 004c2460 | dipsideEvent | decompiled */
uint dipsideEvent(undefined2 *param_1)

{
  uint uVar1;
  
  switch(*param_1) {
  case 5:
    if (*(int *)(param_1 + 2) == 0x13) {
      uVar1 = xScreenCapture();
      return uVar1 & 0xffff0000;
    }
    break;
  case 10:
    uVar1 = checkCountdown();
    return uVar1 & 0xffff0000;
  case 0x13:
  case 0x14:
    if (*(int *)(param_1 + 2) != 0) {
      param_1 = (undefined2 *)xcDisplay_xCloseDialog();
    }
  }
  return (uint)param_1 & 0xffff0000;
}

/* 004c24e0 | dipsideLegal | decompiled */
void dipsideLegal(void)

{
  xcDisplay_xRefresh();
  return;
}

/* 004c24f0 | dipsideCursor | decompiled */
void dipsideCursor(undefined4 param_1,undefined4 param_2)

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

/* 004c2600 | dipsidePrePost | decompiled */
void dipsidePrePost(short param_1)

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

/* 004c2640 | dipsideDraw | decompiled */
void dipsideDraw(void)

{
  return;
}

/* 004c2650 | draw_dipside | decompiled */
void draw_dipside(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 extraout_var;
  short sVar3;
  short asStackY_10038 [32752];
  undefined1 local_3c [2];
  short local_3a;
  short asStack_38 [14];
  undefined4 auStack_1c [3];
  undefined4 auStack_e [3];
  
  xSetStrv(1,&DAT_0052efac + DAT_0057f878 * 0x7e);
  iVar1 = DAT_0057f878 * 0x1f8;
  xSetStrvColor(1,CONCAT22((short)((uint)iVar1 >> 0x10),*(undefined2 *)(&DAT_0052f096 + iVar1)),
                CONCAT22(DAT_0057f878 >> 0xf,*(undefined2 *)(&DAT_0052f098 + iVar1)),0xffffffff);
  sVar3 = 0;
  getDipRptInfo(CONCAT22(extraout_var,DAT_0057f878),local_3c,0);
  if (0 < local_3a) {
    do {
      iVar1 = (int)sVar3;
      sVar3 = sVar3 + 1;
      xSetImageData(iVar1 + 2,asStack_38[iVar1] + 0x69);
      uVar2 = xcText_xGet(0xe2,*(undefined4 *)((int)auStack_1c + iVar1 * 2));
      xSetStrv(iVar1 + 9,uVar2);
      xSetStrvColor(iVar1 + 9,*(undefined4 *)((int)auStack_e + iVar1 * 2),10,0xffffffff);
    } while (sVar3 < local_3a);
  }
  return;
}

/* 004c2720 | openEmail | decompiled */
int openEmail(void)

{
  short sVar1;
  int iVar2;
  
  sVar1 = 0;
  DAT_00558bee = 0;
  do {
    iVar2 = (int)sVar1;
    sVar1 = sVar1 + 1;
    (&DAT_00558bf7)[iVar2 * 0x20] = 0;
    (&DAT_00558cf7)[iVar2 * 0x40] = 0;
    (&DAT_00558f18)[iVar2 * 0x10] = 0;
    (&DAT_00558ef8)[iVar2] = 0;
    (&DAT_00558f08)[iVar2] = 0;
  } while (sVar1 < 8);
  xcDisplay_xOpenDialog
            (0x4a,emailEvent,emailLegal,emailCursor,emailPrePost,emailDraw,0xffffffff,0xffffffff,
             0xffffffff,0);
  draw_email(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  sVar1 = xcSage_xMainLoop();
  return (int)sVar1;
}

/* 004c27d0 | emailEvent | decompiled */
undefined4 emailEvent(undefined2 *param_1)

{
  undefined4 uVar1;
  undefined1 local_60 [32];
  undefined1 local_40 [64];
  
  switch(*param_1) {
  case 3:
    if (*(int *)(param_1 + 2) == 2) {
      legalizeFilename(&DAT_00558bee);
      xcDisplay_xCloseDialog();
      return 0xfffe;
    }
    if (*(int *)(param_1 + 2) != 3) {
      return 0;
    }
    xcDisplay_xCloseDialog();
    return 0xfffd;
  case 5:
    if (*(int *)(param_1 + 2) == 0x13) {
      xScreenCapture();
      return 0;
    }
    break;
  case 6:
    uVar1 = *(undefined4 *)(param_1 + 2);
    switch(uVar1) {
    case 0x17:
    case 0x18:
    case 0x19:
    case 0x1a:
    case 0x1b:
    case 0x1c:
    case 0x1d:
    case 0x1e:
      xGetStre(uVar1,&DAT_00558bf7 + (short)((short)uVar1 + -0x17) * 0x20);
      xcDisplay_xLegalFn();
      xcDisplay_xRefresh();
      return 0;
    case 0x1f:
    case 0x20:
    case 0x21:
    case 0x22:
    case 0x23:
    case 0x24:
    case 0x25:
    case 0x26:
      xGetStre(uVar1,&DAT_00558cf7 + (short)((short)uVar1 + -0x1f) * 0x40);
      xcDisplay_xLegalFn();
      xcDisplay_xRefresh();
      return 0;
    case 0x27:
      xGetStre(uVar1,&DAT_00558bee);
      xcDisplay_xLegalFn();
      xcDisplay_xRefresh();
      return 0;
    }
    break;
  case 0xe:
    xcDisplay_xGetViewObj(*(undefined4 *)(param_1 + 2));
    xcButton_xGetHelp(local_60,local_40);
    openHelp(local_60,local_40,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8));
  }
  return 0;
}

/* 004c29a0 | emailLegal | decompiled */
void emailLegal(void)

{
  short sVar1;
  int iVar2;
  bool bVar3;
  undefined4 uVar4;
  
  xSetButton(0x27,0);
  bVar3 = DAT_00558bee != '\0';
  sVar1 = 0;
  do {
    iVar2 = (int)sVar1;
    if (((&DAT_0052efa8)[iVar2 * 0x1f8] == '\0') || ((&DAT_0052f08a)[iVar2 * 0xfc] != -1)) {
      xSetButton(iVar2 + 0x17,2);
      xSetButton(iVar2 + 0x1f,2);
    }
    else {
      xSetButton(iVar2 + 0x17,0);
      xSetButton(iVar2 + 0x1f,0);
      if ((&DAT_00558bf7)[iVar2 * 0x20] == '\0') {
        bVar3 = false;
      }
      if ((&DAT_00558cf7)[iVar2 * 0x40] == '\0') {
        bVar3 = false;
      }
    }
    sVar1 = sVar1 + 1;
  } while (sVar1 < 8);
  if (bVar3) {
    uVar4 = 0;
  }
  else {
    uVar4 = 2;
  }
  xSetButton(2,uVar4);
  xSetButton(3,0);
  xcDisplay_xRefresh();
  return;
}

/* 004c2a90 | emailCursor | decompiled */
void emailCursor(undefined4 param_1,undefined4 param_2)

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

/* 004c2ba0 | emailPrePost | decompiled */
void emailPrePost(short param_1)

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

/* 004c2be0 | emailDraw | decompiled */
void emailDraw(void)

{
  return;
}

/* 004c2bf0 | draw_email | decompiled */
void draw_email(void)

{
  int iVar1;
  short sVar2;
  undefined4 uVar3;
  
  sVar2 = 0;
  do {
    iVar1 = (int)sVar2;
    if (((&DAT_0052efa8)[iVar1 * 0x1f8] == '\0') || ((&DAT_0052efa9)[iVar1 * 0x1f8] == '\0')) {
      uVar3 = 0xd1;
LAB_004c2c4b:
      uVar3 = xcText_xGet(uVar3,0);
      xSetStrv(iVar1 + 0xc,uVar3);
      xSetStrvColor(iVar1 + 0xc,0x56,10,0);
    }
    else {
      if ((&DAT_0052f08a)[iVar1 * 0xfc] != -1) {
        uVar3 = 0xd0;
        goto LAB_004c2c4b;
      }
      xSetStrv(iVar1 + 0xc,&DAT_0052efac + iVar1 * 0x7e);
    }
    sVar2 = sVar2 + 1;
    if (7 < sVar2) {
      return;
    }
  } while( true );
}

/* 004c2c80 | initDetectSwitches | decompiled */
void initDetectSwitches(void)

{
  short sVar1;
  
  DAT_004f85e8 = 0;
  sVar1 = 0;
  do {
    if (((&DAT_0052efa8)[sVar1 * 0x1f8] != '\0') && ((&DAT_0052f08a)[sVar1 * 0xfc] == -1)) {
      DAT_004f85e8 = DAT_004f85e8 + 1;
    }
    sVar1 = sVar1 + 1;
  } while (sVar1 < 8);
  return;
}

/* 004c2cc0 | detectSwitches | decompiled */
undefined4 detectSwitches(void)

{
  short sVar1;
  short sVar2;
  
  sVar1 = 0;
  sVar2 = 0;
  do {
    if (((&DAT_0052efa8)[sVar1 * 0x1f8] != '\0') && ((&DAT_0052f08a)[sVar1 * 0xfc] == -1)) {
      sVar2 = sVar2 + 1;
    }
    sVar1 = sVar1 + 1;
  } while (sVar1 < 8);
  return CONCAT31((int3)((uint)DAT_004f85e8 >> 8),'\x01' - (sVar2 == DAT_004f85e8));
}

/* 004c2d10 | w3AddEMailRegistry | decompiled */
void w3AddEMailRegistry(byte *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  byte bVar2;
  short sVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  char *pcVar9;
  char *pcVar10;
  undefined4 *unaff_FS_OFFSET;
  bool bVar11;
  char local_6c [40];
  byte local_44 [12];
  int local_38;
  short asStack_34 [8];
  short asStack_24 [8];
  short local_14;
  char local_11;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004c2f67;
  *unaff_FS_OFFSET = &local_10;
  xcFile_ctor_void();
  local_8 = 0;
  sVar3 = w3GetEMailRegistry(param_1,param_2,param_3,param_4);
  sVar3 = sVar3 + 1;
  if ((short)param_4 == 0) {
    (&DAT_00558ef8)[(short)param_3] = sVar3;
  }
  else if ((short)param_4 == 1) {
    (&DAT_00558f08)[(short)param_3] = sVar3;
  }
  local_14 = 0;
  do {
    if (local_14 == 0) {
      pcVar9 = s_DATA_WAR3_REG_004f85fc;
    }
    else {
      pcVar9 = s_PICTS_PICTS_DAT_004f85ec;
    }
    uVar6 = 0xffffffff;
    do {
      pcVar10 = pcVar9;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar10 = pcVar9 + 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar10;
    } while (cVar1 != '\0');
    uVar6 = ~uVar6;
    pcVar9 = pcVar10 + -uVar6;
    pcVar10 = local_6c;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar10 = *(undefined4 *)pcVar9;
      pcVar9 = pcVar9 + 4;
      pcVar10 = pcVar10 + 4;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar10 = *pcVar9;
      pcVar9 = pcVar9 + 1;
      pcVar10 = pcVar10 + 1;
    }
    iVar4 = xcFile_xOpen_char_Ptr_short_long(local_6c,0,0);
    if (iVar4 == 0) {
      xFileDelete(local_6c);
      iVar4 = xcFile_xOpen_char_Ptr_short_long(local_6c,2,0);
      if (iVar4 != 0) {
        initRegistryEntry(param_1,param_2,local_44);
        if ((short)param_4 == 0) {
          asStack_34[(short)param_3] = sVar3;
        }
        else if ((short)param_4 == 1) {
          asStack_24[(short)param_3] = sVar3;
        }
        xcFile_xWrite(local_44,0x30);
        goto LAB_004c2f31;
      }
    }
    else {
      xcFile_xRewind();
      local_11 = '\0';
      do {
        uVar6 = xcFile_xRead(local_44,0x30);
        if (uVar6 < 0x30) {
          local_11 = '\x01';
          initRegistryEntry(param_1,param_2,local_44);
          if ((short)param_4 == 0) {
            asStack_34[(short)param_3] = sVar3;
          }
          else if ((short)param_4 == 1) {
            asStack_24[(short)param_3] = sVar3;
          }
LAB_004c2f16:
          xcFile_xWrite(local_44,0x30);
        }
        else {
          pbVar5 = local_44;
          pbVar8 = param_1;
          do {
            bVar2 = *pbVar5;
            bVar11 = bVar2 < *pbVar8;
            if (bVar2 != *pbVar8) {
LAB_004c2ed0:
              iVar4 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
              goto LAB_004c2ed5;
            }
            if (bVar2 == 0) break;
            bVar2 = pbVar5[1];
            bVar11 = bVar2 < pbVar8[1];
            if (bVar2 != pbVar8[1]) goto LAB_004c2ed0;
            pbVar5 = pbVar5 + 2;
            pbVar8 = pbVar8 + 2;
          } while (bVar2 != 0);
          iVar4 = 0;
LAB_004c2ed5:
          if ((iVar4 == 0) && (param_2 == local_38)) {
            local_11 = '\x01';
            if ((short)param_4 == 0) {
              asStack_34[(short)param_3] = sVar3;
            }
            else if ((short)param_4 == 1) {
              asStack_24[(short)param_3] = sVar3;
            }
            xcFile_xSeek(0xffffffd0,1);
            goto LAB_004c2f16;
          }
        }
      } while (local_11 == '\0');
LAB_004c2f31:
      xcFile_xClose();
    }
    local_14 = local_14 + 1;
    if (1 < local_14) {
      local_8 = 0xffffffff;
      compiler_unwind_w3AddEMailRegistry_xcFile_dtor_state0();
      *unaff_FS_OFFSET = local_10;
      return;
    }
  } while( true );
}

/* 004c2f71 | compiler_unwind_w3AddEMailRegistry_xcFile_dtor_state0 | decompiled */
void compiler_unwind_w3AddEMailRegistry_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 004c2f80 | initRegistryEntry | decompiled */
void initRegistryEntry(char *param_1,undefined4 param_2,char *param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  short sVar6;
  char *pcVar7;
  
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
  pcVar7 = param_3;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar7 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar7 = pcVar7 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar7 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar7 = pcVar7 + 1;
  }
  sVar6 = 0;
  *(undefined4 *)(param_3 + 0xc) = param_2;
  do {
    iVar2 = (int)sVar6;
    sVar6 = sVar6 + 1;
    *(undefined2 *)(param_3 + iVar2 * 2 + 0x10) = (&DAT_00558ef8)[iVar2];
    *(undefined2 *)(param_3 + iVar2 * 2 + 0x20) = (&DAT_00558f08)[iVar2];
  } while (sVar6 < 8);
  return;
}

/* 004c2fe0 | w3GetEMailRegistry | decompiled */
short w3GetEMailRegistry(byte *param_1,int param_2,short param_3,short param_4)

{
  char cVar1;
  byte bVar2;
  bool bVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  char *pcVar11;
  char *pcVar12;
  undefined4 *unaff_FS_OFFSET;
  bool bVar13;
  char local_70 [40];
  byte local_48 [12];
  int local_3c;
  short asStack_38 [8];
  short asStack_28 [8];
  short local_18 [4];
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004c3138;
  *unaff_FS_OFFSET = &local_10;
  xcFile_ctor_void();
  local_18[3] = 0;
  local_8 = 0;
  do {
    if (local_18[3] == 0) {
      pcVar11 = s_DATA_WAR3_REG_004f85fc;
    }
    else {
      pcVar11 = s_PICTS_PICTS_DAT_004f85ec;
    }
    uVar8 = 0xffffffff;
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
    pcVar12 = local_70;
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
    iVar5 = (int)local_18[3];
    local_18[iVar5] = 0;
    iVar6 = xcFile_xOpen_char_Ptr_short_long(local_70,1,0);
    if (iVar6 != 0) {
      bVar3 = false;
      do {
        uVar8 = xcFile_xRead(local_48,0x30);
        if (uVar8 < 0x30) {
          bVar3 = true;
        }
        else {
          pbVar7 = local_48;
          pbVar10 = param_1;
          do {
            bVar2 = *pbVar7;
            bVar13 = bVar2 < *pbVar10;
            if (bVar2 != *pbVar10) {
LAB_004c30b2:
              iVar6 = (1 - (uint)bVar13) - (uint)(bVar13 != 0);
              goto LAB_004c30b7;
            }
            if (bVar2 == 0) break;
            bVar2 = pbVar7[1];
            bVar13 = bVar2 < pbVar10[1];
            if (bVar2 != pbVar10[1]) goto LAB_004c30b2;
            pbVar7 = pbVar7 + 2;
            pbVar10 = pbVar10 + 2;
          } while (bVar2 != 0);
          iVar6 = 0;
LAB_004c30b7:
          if ((iVar6 == 0) && (param_2 == local_3c)) {
            bVar3 = true;
            if (param_4 == 0) {
              sVar4 = asStack_38[param_3];
            }
            else {
              if (param_4 != 1) goto LAB_004c30ea;
              sVar4 = asStack_28[param_3];
            }
            local_18[iVar5] = sVar4;
          }
        }
LAB_004c30ea:
      } while (!bVar3);
      xcFile_xClose();
    }
    local_18[3] = local_18[3] + 1;
    if (1 < local_18[3]) {
      local_8 = 0xffffffff;
      compiler_unwind_w3GetEMailRegistry_xcFile_dtor_state0();
      if (local_18[1] <= local_18[0]) {
        local_18[1] = local_18[0];
      }
      *unaff_FS_OFFSET = local_10;
      return local_18[1];
    }
  } while( true );
}

/* 004c3142 | compiler_unwind_w3GetEMailRegistry_xcFile_dtor_state0 | decompiled */
void compiler_unwind_w3GetEMailRegistry_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 004c3150 | openChsqst | decompiled */
void __thiscall openChsqst(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  char cVar1;
  undefined4 uVar2;
  undefined2 extraout_var;
  short sVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined2 local_8 [4];
  
  uVar2 = CONCAT22((short)((uint)param_1 >> 0x10),param_3);
  DAT_0057f88c = param_2;
  sVar3 = 0;
  DAT_0057f880 = 0;
  do {
    DAT_0057f890 = (undefined2)uVar2;
    iVar4 = (int)sVar3;
    cVar1 = getPossibleQuest(CONCAT22((short)((uint)uVar2 >> 0x10),DAT_0057f88c),uVar2,
                             &DAT_0057f898 + iVar4 * 0x10,local_8,sVar3);
    uVar2 = CONCAT22(extraout_var,DAT_0057f890);
    if (cVar1 == '\0') break;
    DAT_0057f880 = DAT_0057f880 + 1;
    sVar3 = sVar3 + 1;
    local_8[iVar4] = (&DAT_0057f89c)[iVar4 * 8];
  } while (sVar3 < 3);
  if (DAT_0057f880 < 1) {
    uVar9 = 0;
    uVar8 = 0;
    uVar7 = 0;
    uVar6 = 0;
    uVar5 = 0;
    uVar2 = xcText_xGet(0x67,uVar2);
    openMessage(uVar2,uVar5,uVar6,uVar7,uVar8,uVar9);
    return;
  }
  DAT_0057f8c8 = 0;
  xcDisplay_xOpenDialog
            (0x28,chsqstEvent,chsqstLegal,chsqstCursor,chsqstPrePost,chsqstDraw,0xffffffff,
             0xffffffff,0xffffffff,0);
  draw_chsqst(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 004c3260 | chsqstEvent | decompiled */
uint chsqstEvent(short *param_1)

{
  int iVar1;
  uint uVar2;
  undefined2 extraout_var;
  undefined1 local_60 [32];
  undefined1 local_40 [64];
  
  uVar2 = (int)*param_1 - 3;
  switch(*param_1) {
  case 3:
    iVar1 = *(int *)(param_1 + 2);
    if ((8 < iVar1) && (iVar1 < 0xc)) {
      xcDisplay_xCloseDialog();
      uVar2 = ccSetQuest(CONCAT22(extraout_var,DAT_00530160),
                         &DAT_0057f898 + (short)((short)iVar1 + -9) * 0x10);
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
  case 0xe:
    xcDisplay_xGetViewObj(*(undefined4 *)(param_1 + 2));
    xcButton_xGetHelp(local_60,local_40);
    uVar2 = openHelp(local_60,local_40,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8));
  }
  return uVar2 & 0xffff0000;
}

/* 004c3370 | chsqstLegal | decompiled */
void chsqstLegal(void)

{
  int iVar1;
  short sVar2;
  undefined4 uVar3;
  
  sVar2 = 0;
  do {
    if (sVar2 < DAT_0057f880) {
      uVar3 = 0;
    }
    else {
      uVar3 = 2;
    }
    iVar1 = (int)sVar2;
    sVar2 = sVar2 + 1;
    xSetButton(iVar1 + 9,uVar3);
  } while (sVar2 < 3);
  xcDisplay_xRefresh();
  return;
}

/* 004c33b0 | chsqstCursor | decompiled */
void chsqstCursor(undefined4 param_1,undefined4 param_2)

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

/* 004c34c0 | chsqstPrePost | decompiled */
void chsqstPrePost(short param_1)

{
  if (param_1 == 2) {
    xcDisplay_xDropShadow();
    return;
  }
  if (param_1 != 4) {
    if (param_1 != 6) {
      return;
    }
    if (DAT_0057f8c8 != '\0') {
      msgNotifyChsqst(DAT_0057f884,DAT_0057f888);
    }
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
    return;
  }
  return;
}

/* 004c3520 | chsqstDraw | decompiled */
void chsqstDraw(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 == 2) {
    drawFrame128_ImageId(DAT_0057f890 + 0x72,param_2,param_3);
  }
  return;
}

/* 004c3550 | draw_chsqst | decompiled */
void draw_chsqst(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  short sVar6;
  char *pcVar7;
  char *pcVar8;
  undefined1 *puVar9;
  char local_50 [80];
  
  if (param_1 != 0) {
    sVar6 = 0;
    do {
      if (sVar6 < DAT_0057f880) {
        getQuestShortName(&DAT_0057f898 + sVar6 * 0x10,local_50);
      }
      else {
        uVar4 = 0xffffffff;
        pcVar7 = (char *)&DAT_004f2124;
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
      iVar2 = (int)sVar6;
      sVar6 = sVar6 + 1;
      xSetStrv(iVar2 + 3,local_50);
    } while (sVar6 < 3);
    if (DAT_0057f890 == 0) {
      puVar9 = &DAT_0054f02c + (uint)(((&DAT_005482da)[DAT_0057f88c * 0xe] & 0x3f00) >> 8) * 0xb8;
      uVar3 = xcText_xGet(0x68,0);
      xSetStrvf(0xd,uVar3,puVar9);
      return;
    }
    if (DAT_0057f890 == 1) {
      puVar9 = &DAT_0054f02c + (uint)(((&DAT_005482da)[DAT_0057f88c * 0xe] & 0x3f00) >> 8) * 0xb8;
      uVar3 = xcText_xGet(0x68,1);
      xSetStrvf(0xd,uVar3,puVar9);
      return;
    }
    if (DAT_0057f890 != 2) {
      return;
    }
    puVar9 = &DAT_0054f02c + (uint)(((&DAT_005482da)[DAT_0057f88c * 0xe] & 0x3f00) >> 8) * 0xb8;
    uVar3 = xcText_xGet(0x68,2);
    xSetStrvf(0xd,uVar3,puVar9);
  }
  return;
}

/* 004c36f0 | msgNotifyChsqst | decompiled */
void msgNotifyChsqst(short param_1,short param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  DAT_0057f8c8 = 1;
  DAT_0057f884 = param_1;
  DAT_0057f888 = param_2;
  iVar1 = xcDisplay_xGetCurrentView();
  if (iVar1 == 0x2b) {
    DAT_0057f8c8 = 0;
    if ((*(short *)(&DAT_005482ca + DAT_0057f88c * 0x1c) == param_1) &&
       (*(short *)(&DAT_005482cc + DAT_0057f88c * 0x1c) == param_2)) {
      xcDisplay_xCloseDialog();
      uVar3 = 0x28;
      uVar2 = xcText_xGet(0x17,0);
      writeScreenMessage(uVar2,uVar3);
      uVar3 = 0x32;
      uVar2 = xcText_xGet(0x17,1);
      writeScreenMessage(uVar2,uVar3);
    }
  }
  return;
}

/* 004c3790 | openIncomng | decompiled */
void openIncomng(undefined2 param_1)

{
  DAT_0057f8cc = param_1;
  xcDisplay_xOpenDialog
            (0x78,incomngEvent,incomngLegal,incomngCursor,incomngPrePost,incomngDraw,0xffffffff,
             0xffffffff,0xffffffff,0);
  draw_incomng(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 004c37f0 | incomngEvent | decompiled */
uint incomngEvent(short *param_1)

{
  uint uVar1;
  undefined1 local_60 [32];
  undefined1 local_40 [64];
  
  uVar1 = (int)*param_1 - 3;
  switch(*param_1) {
  case 3:
    if (*(int *)(param_1 + 2) == 3) {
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

/* 004c38d0 | incomngLegal | decompiled */
void incomngLegal(void)

{
  xSetButton(3,0);
  xcDisplay_xRefresh();
  return;
}

/* 004c38f0 | incomngCursor | decompiled */
void incomngCursor(undefined4 param_1,undefined4 param_2)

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

/* 004c3a00 | incomngPrePost | decompiled */
void incomngPrePost(short param_1)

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

/* 004c3a40 | incomngDraw | decompiled */
void incomngDraw(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  short sVar2;
  uint uVar3;
  ushort uVar4;
  short sVar5;
  ushort uVar6;
  short sVar7;
  int local_60 [12];
  int aiStack_30 [12];
  
  sVar2 = 1;
  uVar6 = 0;
  uVar4 = 0;
  if (1 < DAT_005482c8) {
    do {
      iVar1 = sVar2 * 0x1c;
      if (((((*(byte *)((int)&DAT_005482da + iVar1 + 1) & 0x40) != 0) &&
           (((&DAT_005482d6)[sVar2 * 0xe] & 0x1e0) >> 5 ==
            (ushort)(byte)(&DAT_00530349)[DAT_0057f8cc * 0xde])) &&
          ((char)(&DAT_005482d4)[iVar1] == DAT_0057f8cc)) &&
         (sVar5 = *(short *)(&DAT_005482ca + iVar1), sVar5 < 0)) {
        if ((sVar5 == -2) && ((short)uVar6 < 0x18)) {
          iVar1 = (int)(short)uVar6;
          uVar6 = uVar6 + 1;
          *(short *)((int)aiStack_30 + iVar1 * 2) = sVar2;
        }
        else if ((sVar5 == -1) && ((short)uVar4 < 0x18)) {
          iVar1 = (int)(short)uVar4;
          uVar4 = uVar4 + 1;
          *(short *)((int)local_60 + iVar1 * 2) = sVar2;
        }
      }
      sVar2 = sVar2 + 1;
    } while (sVar2 < DAT_005482c8);
  }
  sVar2 = (short)param_2;
  if (param_1 == 2) {
    xFillRect_int_int_int_int_short(param_2,param_3,300,0x32,10);
    if (0 < (short)uVar4) {
      if ((short)uVar4 < 7) {
        if ((uVar4 & 1) == 0) {
          sVar2 = ((short)uVar4 / 2) * -0x30 + sVar2 + 0x96;
        }
        else {
          sVar2 = ((short)uVar4 / 2) * -0x30 + sVar2 + 0x7e;
        }
      }
      else {
        sVar2 = sVar2 + 1;
      }
      sVar5 = 0x30;
      if (6 < (short)uVar4) {
        sVar5 = (short)(0xfc / (longlong)((short)uVar4 + -1));
      }
      sVar7 = 0;
      if (0 < (short)uVar4) {
        aiStack_30[0] = (int)sVar5;
        do {
          iVar1 = (int)sVar7;
          sVar7 = sVar7 + 1;
          drawArmy(sVar2,(short)param_3 + 1,*(undefined4 *)((int)local_60 + iVar1 * 2),0xffffffff,
                   0xffffffff,0,0xffffffff,0,0,0,0,0,0);
          sVar2 = (short)aiStack_30[0] + sVar2;
        } while (sVar7 < (short)uVar4);
        return;
      }
    }
  }
  else {
    if (param_1 != 4) {
      return;
    }
    xFillRect_int_int_int_int_short(param_2,param_3,300,0x32,10);
    if (0 < (short)uVar6) {
      if ((short)uVar6 < 7) {
        if ((uVar6 & 1) == 0) {
          uVar3 = (uint)(ushort)(((short)uVar6 / 2) * -0x30 + sVar2 + 0x96);
        }
        else {
          uVar3 = (uint)(ushort)(((short)uVar6 / 2) * -0x30 + sVar2 + 0x7e);
        }
      }
      else {
        uVar3 = param_2 + 1;
      }
      sVar2 = 0x30;
      if (6 < (short)uVar6) {
        sVar2 = (short)(0xfc / (longlong)((short)uVar6 + -1));
      }
      sVar5 = 0;
      if (0 < (short)uVar6) {
        local_60[0] = (int)sVar2;
        do {
          iVar1 = (int)sVar5;
          sVar5 = sVar5 + 1;
          drawArmy(uVar3,(short)param_3 + 1,*(undefined4 *)((int)aiStack_30 + iVar1 * 2),0xffffffff,
                   0xffffffff,0,0xffffffff,0,0,0,0,0,0);
          uVar3 = (uint)(ushort)((short)local_60[0] + (short)uVar3);
        } while (sVar5 < (short)uVar6);
      }
    }
  }
  return;
}

/* 004c3cc0 | draw_incomng | decompiled */
void draw_incomng(void)

{
  return;
}

/* 004c3cd0 | GenerateRandomMap | decompiled */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 GenerateRandomMap(char *param_1,short param_2,undefined4 param_3)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  undefined2 extraout_var;
  undefined2 uVar5;
  undefined4 uVar4;
  uint uVar6;
  uint uVar7;
  short sVar8;
  char *pcVar9;
  undefined4 *unaff_FS_OFFSET;
  char local_780 [256];
  undefined1 local_680 [400];
  undefined1 local_4f0 [12];
  undefined1 local_4e4;
  char local_4c4 [12];
  char local_4b8 [32];
  char local_498 [32];
  char local_478 [256];
  char local_378 [64];
  undefined1 local_338 [64];
  undefined1 local_2f8 [64];
  undefined1 local_2b8 [64];
  undefined1 local_278 [64];
  undefined1 local_238 [64];
  char local_1f8 [40];
  char local_1d0 [80];
  char local_180 [80];
  undefined1 local_130 [44];
  char local_104 [80];
  char local_b4 [80];
  char local_64 [80];
  short local_14;
  undefined2 local_12;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004c4846;
  *unaff_FS_OFFSET = &local_10;
  xcFile_ctor_void();
  local_12 = 0;
  local_14 = 0;
  uVar6 = 0xffffffff;
  local_8 = 0;
  pcVar2 = param_1;
  do {
    pcVar9 = pcVar2;
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    pcVar9 = pcVar2 + 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar9;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6;
  pcVar2 = pcVar9 + -uVar6;
  pcVar9 = (char *)&DAT_004f4408;
  for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(undefined4 *)pcVar9 = *(undefined4 *)pcVar2;
    pcVar2 = pcVar2 + 4;
    pcVar9 = pcVar9 + 4;
  }
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *pcVar9 = *pcVar2;
    pcVar2 = pcVar2 + 1;
    pcVar9 = pcVar9 + 1;
  }
  sprintf(local_104,s_RandScen__s_004f8cb4,param_1);
  xFileMakeDir(s_RandScen_004f8ca8);
  xFileMakeDir(local_104);
  DAT_00558bec = 1;
  sprintf(local_64,s__s_SCENARIO_DAT_004f416c,local_104);
  uVar6 = 0xffffffff;
  local_4f0[0] = 0;
  local_4e4 = 0;
  pcVar2 = param_1;
  do {
    pcVar9 = pcVar2;
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    pcVar9 = pcVar2 + 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar9;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6;
  pcVar2 = pcVar9 + -uVar6;
  pcVar9 = local_4c4;
  for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(undefined4 *)pcVar9 = *(undefined4 *)pcVar2;
    pcVar2 = pcVar2 + 4;
    pcVar9 = pcVar9 + 4;
  }
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *pcVar9 = *pcVar2;
    pcVar2 = pcVar2 + 1;
    pcVar9 = pcVar9 + 1;
  }
  uVar6 = 0xffffffff;
  pcVar2 = param_1;
  do {
    pcVar9 = pcVar2;
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    pcVar9 = pcVar2 + 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar9;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6;
  pcVar2 = pcVar9 + -uVar6;
  pcVar9 = local_4c4 + 0xc;
  for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(undefined4 *)pcVar9 = *(undefined4 *)pcVar2;
    pcVar2 = pcVar2 + 4;
    pcVar9 = pcVar9 + 4;
  }
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *pcVar9 = *pcVar2;
    pcVar2 = pcVar2 + 1;
    pcVar9 = pcVar9 + 1;
  }
  pcVar2 = (char *)xcText_xGet(0x105,0);
  uVar6 = 0xffffffff;
  do {
    pcVar9 = pcVar2;
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    pcVar9 = pcVar2 + 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar9;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6;
  pcVar2 = pcVar9 + -uVar6;
  pcVar9 = local_498;
  for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(undefined4 *)pcVar9 = *(undefined4 *)pcVar2;
    pcVar2 = pcVar2 + 4;
    pcVar9 = pcVar9 + 4;
  }
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *pcVar9 = *pcVar2;
    pcVar2 = pcVar2 + 1;
    pcVar9 = pcVar9 + 1;
  }
  xSeedDice((int)*(short *)(param_1 + 10) << 0x10 | (int)*(short *)(param_1 + 10));
  switch(*(undefined2 *)(param_1 + 0xe)) {
  case 0:
    local_12 = 0x20;
    local_14 = 0x28;
    break;
  case 1:
    local_12 = 0x28;
    local_14 = 0x32;
    break;
  case 2:
    local_12 = 0x3c;
    local_14 = 0x4b;
    break;
  case 3:
    local_12 = 0x50;
    local_14 = 100;
    break;
  case 4:
    local_12 = 100;
    local_14 = 0x7d;
    break;
  case 5:
    local_12 = 0x80;
    local_14 = 0xa0;
  }
  sVar8 = 0;
  do {
    pcVar2 = (char *)xcText_xGet(0x106,sVar8);
    uVar6 = 0xffffffff;
    do {
      pcVar9 = pcVar2;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar9 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar9;
    } while (cVar1 != '\0');
    iVar3 = (int)sVar8;
    sVar8 = sVar8 + 1;
    uVar6 = ~uVar6;
    pcVar2 = pcVar9 + -uVar6;
    pcVar9 = local_378 + iVar3 * 0x40;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar9 = *(undefined4 *)pcVar2;
      pcVar2 = pcVar2 + 4;
      pcVar9 = pcVar9 + 4;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar9 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar9 = pcVar9 + 1;
    }
  } while (sVar8 < 6);
  sprintf(local_780,s__s__s___d______s___d______s___d___004f8c5c,local_378,local_338,
          (int)*(short *)(param_1 + 10),local_2f8,(int)*(short *)(param_1 + 0x16),local_2b8,
          (int)*(short *)(param_1 + 0x10),local_278,(int)*(short *)(param_1 + 0x12),local_238,
          (int)*(short *)(param_1 + 0x14),(int)local_12,(int)local_14);
  uVar6 = 0xffffffff;
  pcVar2 = local_780;
  do {
    pcVar9 = pcVar2;
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    pcVar9 = pcVar2 + 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar9;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6;
  pcVar2 = pcVar9 + -uVar6;
  pcVar9 = local_478;
  for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(undefined4 *)pcVar9 = *(undefined4 *)pcVar2;
    pcVar2 = pcVar2 + 4;
    pcVar9 = pcVar9 + 4;
  }
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *pcVar9 = *pcVar2;
    pcVar2 = pcVar2 + 1;
    pcVar9 = pcVar9 + 1;
  }
  iVar3 = xcFile_xOpen_char_Ptr_short_long(local_64,2,0);
  uVar5 = 0;
  if (iVar3 != 0) {
    xcFile_xWrite(local_4f0,0x178);
    xcFile_xClose();
    uVar5 = extraout_var;
  }
  sVar8 = xDice(1,CONCAT22(uVar5,DAT_004f87a4),0xffffffff);
  sprintf(local_b4,s_Random__s__s_004f8c4c,param_3,(&PTR_s_ITEM_DAT_004f8798)[sVar8]);
  sprintf(local_64,s__s_ITEM_DAT_004f8c40,local_104);
  CopyFileA(local_b4,local_64,0);
  sprintf(local_b4,s_Random__s_MISC_DAT_004f8c2c,param_3);
  sprintf(local_64,s__s_MISC_DAT_004f8c20,local_104);
  CopyFileA(local_b4,local_64,0);
  uVar6 = 0xffffffff;
  pcVar2 = (&PTR_s_TERRAIN_DAT_004f87a8)[*(short *)(param_1 + 0x28)];
  do {
    pcVar9 = pcVar2;
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    pcVar9 = pcVar2 + 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar9;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6;
  pcVar2 = pcVar9 + -uVar6;
  pcVar9 = local_1d0;
  for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(undefined4 *)pcVar9 = *(undefined4 *)pcVar2;
    pcVar2 = pcVar2 + 4;
    pcVar9 = pcVar9 + 4;
  }
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *pcVar9 = *pcVar2;
    pcVar2 = pcVar2 + 1;
    pcVar9 = pcVar9 + 1;
  }
  sprintf(local_b4,s_Random__s__s_004f8c4c,param_3,local_1d0);
  sprintf(local_64,s__s_TERRAIN_DAT_004f8c10,local_104);
  CopyFileA(local_b4,local_64,0);
  uVar6 = 0xffffffff;
  pcVar2 = (&PTR_s_TERRCOL_DAT_004f87b8)[*(short *)(param_1 + 0x28)];
  do {
    pcVar9 = pcVar2;
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    pcVar9 = pcVar2 + 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar9;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6;
  pcVar2 = pcVar9 + -uVar6;
  pcVar9 = local_1d0;
  for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(undefined4 *)pcVar9 = *(undefined4 *)pcVar2;
    pcVar2 = pcVar2 + 4;
    pcVar9 = pcVar9 + 4;
  }
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *pcVar9 = *pcVar2;
    pcVar2 = pcVar2 + 1;
    pcVar9 = pcVar9 + 1;
  }
  sprintf(local_b4,s_Random__s__s_004f8c4c,param_3,local_1d0);
  sprintf(local_64,s__s_TERRCOL_DAT_004f8c00,local_104);
  CopyFileA(local_b4,local_64,0);
  sprintf(local_b4,s_Random__s_STRAT_L_BMP_004f8be8,param_3);
  sprintf(local_64,s__s_STRAT_L_BMP_004f8bd8,local_104);
  CopyFileA(local_b4,local_64,0);
  sprintf(local_b4,s_Random__s_STRAT_S_BMP_004f8bc0,param_3);
  sprintf(local_64,s__s_STRAT_S_BMP_004f8bb0,local_104);
  CopyFileA(local_b4,local_64,0);
  sprintf(local_b4,s_Random__s_HeroNmM_Dat_004f8b98,param_3);
  sprintf(local_64,s__s_HeroNmM_Dat_004f8b88,local_104);
  CopyFileA(local_b4,local_64,0);
  sprintf(local_b4,s_Random__s_HeroNmF_Dat_004f8b70,param_3);
  sprintf(local_64,s__s_HeroNmF_Dat_004f8b60,local_104);
  CopyFileA(local_b4,local_64,0);
  sVar8 = DAT_004f3168;
  if (DAT_004f3168 < 0) {
    sVar8 = xDice(1,DAT_004f8790,0xffffffff);
  }
  uVar6 = 0xffffffff;
  pcVar2 = (&PTR_s_SIDES_DAT_004f8770)[sVar8];
  do {
    pcVar9 = pcVar2;
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    pcVar9 = pcVar2 + 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar9;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6;
  pcVar2 = pcVar9 + -uVar6;
  pcVar9 = local_1f8;
  for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(undefined4 *)pcVar9 = *(undefined4 *)pcVar2;
    pcVar2 = pcVar2 + 4;
    pcVar9 = pcVar9 + 4;
  }
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *pcVar9 = *pcVar2;
    pcVar2 = pcVar2 + 1;
    pcVar9 = pcVar9 + 1;
  }
  sprintf(local_b4,s_Random__s__s_004f8c4c,param_3,local_1f8);
  sprintf(local_64,s__s_SIDES_DAT_004f411c,local_104);
  CopyFileA(local_b4,local_64,0);
  sprintf(local_b4,s__s_DIPLOM_INI_004f8b50,local_104);
  DeleteFileA(local_b4);
  sprintf(local_b4,s__s_HERO_INI_004f8b44,local_104);
  DeleteFileA(local_b4);
  sprintf(local_b4,s__s_ARMY_INI_004f8b38,local_104);
  DeleteFileA(local_b4);
  sprintf(local_b4,s__s_ITEM_INI_004f8b2c,local_104);
  DeleteFileA(local_b4);
  sprintf(local_b4,s__s_CITY_INI_004f40e0,local_104);
  DeleteFileA(local_b4);
  switch(*(undefined2 *)(param_1 + 0xe)) {
  case 0:
    DAT_004fc27a = 0x28;
    _DAT_004fc27e = 5;
    DAT_004fc280 = 0x500;
    _DAT_004fc282 = 100;
    _DAT_004fc284 = 0x7d;
    DAT_0057f8d8 = 0x30;
    DAT_0057f8dc = 0x3c;
    DAT_004fc278 = 0x20;
    DAT_004fc27c = 0x20;
    _DAT_004fc286 = 0;
    _DAT_004fc288 = 0;
    break;
  case 1:
    DAT_004fc278 = 0x28;
    DAT_004fc27a = 0x32;
    DAT_004fc27c = 0x40;
    _DAT_004fc27e = 6;
    DAT_004fc280 = 0xc80;
    _DAT_004fc282 = 100;
    _DAT_004fc284 = 0x7d;
    DAT_0057f8d8 = 0x2c;
    DAT_0057f8dc = 0x37;
    _DAT_004fc286 = 0;
    _DAT_004fc288 = 0;
    break;
  case 2:
    DAT_004fc278 = 0x3c;
    DAT_004fc27a = 0x4b;
    DAT_004fc27c = 0x40;
    _DAT_004fc27e = 6;
    DAT_004fc280 = 0x12c0;
    _DAT_004fc282 = 100;
    _DAT_004fc284 = 0x7d;
    DAT_0057f8d8 = 0x22;
    DAT_0057f8dc = 0x2a;
    _DAT_004fc286 = 0;
    _DAT_004fc288 = 0;
    break;
  case 3:
    DAT_004fc278 = 0x50;
    DAT_004fc27c = 0x80;
    _DAT_004fc27e = 7;
    DAT_004fc280 = 0x3200;
    _DAT_004fc284 = 0x7d;
    DAT_0057f8d8 = 0x18;
    DAT_0057f8dc = 0x1e;
    DAT_004fc27a = 100;
    _DAT_004fc282 = 100;
    _DAT_004fc286 = 0;
    _DAT_004fc288 = 0;
    break;
  case 4:
    DAT_004fc27c = 0x80;
    _DAT_004fc27e = 7;
    DAT_004fc280 = 16000;
    DAT_004fc278 = 100;
    DAT_0057f8d8 = 0xe;
    DAT_0057f8dc = 0x11;
    DAT_004fc27a = 0x7d;
    _DAT_004fc282 = 100;
    _DAT_004fc284 = 0x7d;
    _DAT_004fc286 = 0;
    _DAT_004fc288 = 0;
    break;
  case 5:
    DAT_004fc27a = 0xa0;
    _DAT_004fc27e = 7;
    DAT_004fc280 = 0x5000;
    _DAT_004fc282 = 100;
    _DAT_004fc284 = 0x7d;
    DAT_004fc278 = 0x80;
    DAT_004fc27c = 0x80;
    _DAT_004fc286 = 0;
    _DAT_004fc288 = 0;
    DAT_0057f8d8 = 0;
    DAT_0057f8dc = 0;
  }
  DAT_0057f8d8 = DAT_0057f8d8 + (short)((DAT_004f9138 + -0x280) / 2);
  DAT_0057f8dc = DAT_0057f8dc + (short)((DAT_004f913c + -0x1e0) / 2);
  DAT_0055312c = 0;
  DAT_00550cea = 0;
  DAT_005302a2 = 0;
  if (param_2 == 0) {
    cVar1 = generateOutdoorTerrain(param_1,local_130,local_680);
  }
  else {
    cVar1 = local_12._1_1_;
  }
  if (cVar1 == '\0') {
    local_8 = 0xffffffff;
    compiler_unwind_GenerateRandomMap_xcFile_dtor_state0();
    uVar4 = 0;
  }
  else {
    setupRandomSides();
    ccRandomProgress(0x41);
    sprintf(local_180,s_Random__s_CITYNAME_TXT_004f8b14,param_3);
    setupRandomCities(CONCAT22((short)((uint)local_180 >> 0x10),*(undefined2 *)(param_1 + 0x10)),
                      local_130,local_104,local_180);
    ccRandomProgress(0x46);
    sprintf(local_180,s_Random__s_RUINNAME_TXT_004f8afc,param_3);
    setupRandomRuins(CONCAT22((short)((uint)local_180 >> 0x10),*(undefined2 *)(param_1 + 0x12)),
                     local_130,local_104,local_180);
    ccRandomProgress(0x49);
    sprintf(local_180,s_Random__s_SITENAME_TXT_004f8ae4,param_3);
    setupRandomSites(CONCAT22((short)((uint)local_180 >> 0x10),*(undefined2 *)(param_1 + 0x14)),
                     local_130,local_104,local_180,local_680);
    ccRandomProgress(0x4c);
    setupRandomAreas(local_104,local_130);
    ccRandomProgress(0x50);
    createRoads(local_130);
    ccRandomProgress(0x55);
    doSmooth(0,0,(int)DAT_004fc278,(int)DAT_004fc27a);
    PostProcessRoads();
    ccRandomProgress(0x5a);
    generateMapFile(local_104);
    if (*(short *)(param_1 + 0x18) != 0) {
      generateSpecialMap(param_1,local_104);
    }
    ccRandomProgress(0x5f);
    doRemap(param_1,1);
    ccRandomProgress(100);
    local_8 = 0xffffffff;
    compiler_unwind_GenerateRandomMap_xcFile_dtor_state0();
    uVar4 = 1;
  }
  *unaff_FS_OFFSET = local_10;
  return uVar4;
}

/* 004c4850 | compiler_unwind_GenerateRandomMap_xcFile_dtor_state0 | decompiled */
void compiler_unwind_GenerateRandomMap_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 004c4890 | generateSpecialMap | decompiled */
void generateSpecialMap(int param_1,undefined4 param_2)

{
  DAT_0057f8d0 = *(undefined2 *)(param_1 + 0x20);
  DAT_0057f8d2 = *(undefined2 *)(param_1 + 0x22);
  DAT_0057f8d4 = *(undefined2 *)(param_1 + 0x24);
  DAT_0057f8d6 = *(undefined2 *)(param_1 + 0x26);
  switch(*(undefined2 *)(param_1 + 0x18)) {
  case 1:
    doKOTH(param_2);
    return;
  case 2:
    doATH(param_2);
    return;
  case 3:
    doBOTT(param_2);
    return;
  case 4:
    doHTAAP(param_2);
    return;
  case 5:
    doNVS(param_2);
    return;
  case 6:
    doC(param_2);
    return;
  case 7:
    doIC(param_2);
    return;
  case 8:
    doTATW(param_2);
    return;
  case 9:
    doHAA(param_2);
  }
  return;
}

/* 004c4980 | doKOTH | decompiled */
void doKOTH(undefined4 param_1)

{
  bool bVar1;
  ushort uVar2;
  ushort uVar3;
  char cVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  short sVar9;
  uint uVar10;
  char *pcVar11;
  uint uVar12;
  char *pcVar13;
  short *psVar14;
  undefined4 *unaff_FS_OFFSET;
  short asStackY_a015c [295056];
  short asStackY_1003c [32034];
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined1 local_5e0 [260];
  char acStack_4dc [464];
  char local_30c [352];
  char local_1ac [80];
  short local_15c [40];
  char local_10c [32];
  undefined1 local_ec;
  undefined2 local_84;
  short local_82;
  char local_80 [20];
  undefined2 local_6c;
  undefined2 local_6a;
  undefined2 local_68;
  undefined1 local_66;
  undefined1 local_65;
  undefined1 local_64;
  undefined1 local_63;
  char acStack_62 [36];
  short local_3e;
  short asStack_3c [8];
  int local_2c;
  int local_28;
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  short local_14;
  short local_12;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_004c5202;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  sVar9 = 0;
  local_12 = -1;
  sVar5 = 1000;
  if (0 < DAT_005302a2) {
    local_1c = (int)(DAT_004fc27a / 2);
    local_18 = (uint)(DAT_004fc278 / 2);
    do {
      uVar12 = (int)(DAT_004fc27a / 2) - (int)(short)(&DAT_005302a6)[sVar9 * 0x6f];
      uVar10 = (int)uVar12 >> 0x1f;
      iVar6 = (uVar12 ^ uVar10) - uVar10;
      uVar10 = (int)(local_18 - (int)(short)(&DAT_005302a4)[sVar9 * 0x6f]) >> 0x1f;
      iVar7 = (local_18 - (int)(short)(&DAT_005302a4)[sVar9 * 0x6f] ^ uVar10) - uVar10;
      if (iVar6 <= iVar7) {
        iVar6 = iVar7;
      }
      if (iVar6 < sVar5) {
        sVar5 = (short)iVar6;
        local_12 = sVar9;
      }
      sVar9 = sVar9 + 1;
    } while (sVar9 < DAT_005302a2);
  }
  if (-1 < local_12) {
    local_24 = local_12 * 0xde;
    uVar10 = 0xffffffff;
    pcVar11 = s_Utopia_004f368c;
    do {
      pcVar13 = pcVar11;
      if (uVar10 == 0) break;
      uVar10 = uVar10 - 1;
      pcVar13 = pcVar11 + 1;
      cVar4 = *pcVar11;
      pcVar11 = pcVar13;
    } while (cVar4 != '\0');
    uVar10 = ~uVar10;
    pcVar11 = pcVar13 + -uVar10;
    pcVar13 = &DAT_005302a8 + local_24;
    for (uVar12 = uVar10 >> 2; uVar12 != 0; uVar12 = uVar12 - 1) {
      *(undefined4 *)pcVar13 = *(undefined4 *)pcVar11;
      pcVar11 = pcVar11 + 4;
      pcVar13 = pcVar13 + 4;
    }
    for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
      *pcVar13 = *pcVar11;
      pcVar11 = pcVar11 + 1;
      pcVar13 = pcVar13 + 1;
    }
    sVar9 = 0;
    (&DAT_0053034b)[local_24] = 100;
    (&DAT_0053034c)[local_24] = 2;
    (&DAT_0053034d)[local_24] = 10;
    (&DAT_00530348)[local_24] = 3;
    do {
      iVar6 = (int)sVar9;
      sVar9 = sVar9 + 1;
      asStack_3c[iVar6] = -1;
    } while (sVar9 < 8);
    local_18 = local_18 & 0xffff;
    do {
      local_3e = -1;
      local_14 = -1;
      sVar9 = 0;
      if (0 < DAT_005302a2) {
        do {
          if (local_12 != sVar9) {
            sVar5 = 0;
            bVar1 = true;
            if (0 < (short)local_18._2_2_) {
              do {
                if (asStack_3c[sVar5] == sVar9) {
                  bVar1 = false;
                  break;
                }
                sVar5 = sVar5 + 1;
              } while (sVar5 < (short)local_18._2_2_);
            }
            if (bVar1) {
              local_20 = CONCAT22(1000,(undefined2)local_20);
              sVar5 = 0;
              if (0 < (short)local_18._2_2_) {
                local_2c = (int)(short)(&DAT_005302a4)[sVar9 * 0x6f];
                local_28 = (int)(short)(&DAT_005302a6)[sVar9 * 0x6f];
                do {
                  uVar12 = (int)(short)(&DAT_005302a4)[asStack_3c[sVar5] * 0x6f] -
                           (int)(short)(&DAT_005302a4)[sVar9 * 0x6f];
                  uVar10 = (int)uVar12 >> 0x1f;
                  iVar6 = (uVar12 ^ uVar10) - uVar10;
                  uVar10 = (int)(short)(&DAT_005302a6)[asStack_3c[sVar5] * 0x6f] -
                           (int)(short)(&DAT_005302a6)[sVar9 * 0x6f];
                  uVar12 = (int)uVar10 >> 0x1f;
                  iVar7 = (uVar10 ^ uVar12) - uVar12;
                  if (iVar6 <= iVar7) {
                    iVar6 = iVar7;
                  }
                  if ((short)iVar6 < local_20._2_2_) {
                    local_20 = CONCAT22((short)iVar6,(undefined2)local_20);
                  }
                  sVar5 = sVar5 + 1;
                } while (sVar5 < (short)local_18._2_2_);
              }
              uVar12 = (int)*(short *)((int)&DAT_005302a4 + local_24) -
                       (int)(short)(&DAT_005302a4)[sVar9 * 0x6f];
              uVar10 = (int)uVar12 >> 0x1f;
              iVar6 = (uVar12 ^ uVar10) - uVar10;
              uVar10 = (int)*(short *)((int)&DAT_005302a6 + local_24) -
                       (int)(short)(&DAT_005302a6)[sVar9 * 0x6f];
              uVar12 = (int)uVar10 >> 0x1f;
              iVar7 = (uVar10 ^ uVar12) - uVar12;
              if (iVar6 <= iVar7) {
                iVar6 = iVar7;
              }
              if ((short)iVar6 < local_20._2_2_) {
                local_20 = CONCAT22((short)iVar6,(undefined2)local_20);
              }
              if (local_14 < local_20._2_2_) {
                local_14 = local_20._2_2_;
                local_3e = sVar9;
              }
            }
          }
          sVar9 = sVar9 + 1;
        } while (sVar9 < DAT_005302a2);
      }
      iVar6 = (int)(short)local_18._2_2_;
      asStack_3c[iVar6] = local_3e;
      if (-1 < local_3e) {
        iVar7 = local_3e * 0xde;
        (&DAT_00530348)[iVar7] = 3;
        cVar4 = xDice(2,8,0);
        (&DAT_0053034b)[iVar7] = cVar4 + '\x14';
        xcFile_ctor_void();
        local_8 = 0;
        sprintf(local_30c,s__s_SIDES_DAT_004f411c,param_1);
        iVar8 = xcFile_xOpen_char_Ptr_short_long(local_30c,1,0);
        if (iVar8 != 0) {
          xcFile_xSeek(iVar6 * 0x1c4,0);
          xcFile_xRead(local_5e0,0x1c4);
          xcFile_xClose();
          sVar9 = xDice(1,10,0xffffffff);
          uVar10 = 0xffffffff;
          pcVar11 = acStack_4dc + *(short *)(&DAT_004f87c8 + sVar9 * 2) * 9;
          do {
            pcVar13 = pcVar11;
            if (uVar10 == 0) break;
            uVar10 = uVar10 - 1;
            pcVar13 = pcVar11 + 1;
            cVar4 = *pcVar11;
            pcVar11 = pcVar13;
          } while (cVar4 != '\0');
          uVar10 = ~uVar10;
          pcVar11 = pcVar13 + -uVar10;
          pcVar13 = &DAT_0053034e + iVar7;
          for (uVar12 = uVar10 >> 2; uVar12 != 0; uVar12 = uVar12 - 1) {
            *(undefined4 *)pcVar13 = *(undefined4 *)pcVar11;
            pcVar11 = pcVar11 + 4;
            pcVar13 = pcVar13 + 4;
          }
          for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
            *pcVar13 = *pcVar11;
            pcVar11 = pcVar11 + 1;
            pcVar13 = pcVar13 + 1;
          }
          sVar9 = xDice(1,10,0xffffffff);
          uVar10 = 0xffffffff;
          pcVar11 = acStack_4dc + *(short *)(&DAT_004f87e0 + sVar9 * 2) * 9;
          do {
            pcVar13 = pcVar11;
            if (uVar10 == 0) break;
            uVar10 = uVar10 - 1;
            pcVar13 = pcVar11 + 1;
            cVar4 = *pcVar11;
            pcVar11 = pcVar13;
          } while (cVar4 != '\0');
          uVar10 = ~uVar10;
          pcVar11 = pcVar13 + -uVar10;
          pcVar13 = &DAT_00530357 + iVar7;
          for (uVar12 = uVar10 >> 2; uVar12 != 0; uVar12 = uVar12 - 1) {
            *(undefined4 *)pcVar13 = *(undefined4 *)pcVar11;
            pcVar11 = pcVar11 + 4;
            pcVar13 = pcVar13 + 4;
          }
          for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
            *pcVar13 = *pcVar11;
            pcVar11 = pcVar11 + 1;
            pcVar13 = pcVar13 + 1;
          }
          sVar9 = xDice(1,10,0xffffffff);
          uVar10 = 0xffffffff;
          pcVar11 = acStack_4dc + *(short *)(&DAT_004f87f8 + sVar9 * 2) * 9;
          do {
            pcVar13 = pcVar11;
            if (uVar10 == 0) break;
            uVar10 = uVar10 - 1;
            pcVar13 = pcVar11 + 1;
            cVar4 = *pcVar11;
            pcVar11 = pcVar13;
          } while (cVar4 != '\0');
          uVar10 = ~uVar10;
          pcVar11 = pcVar13 + -uVar10;
          pcVar13 = &DAT_00530360 + iVar7;
          for (uVar12 = uVar10 >> 2; uVar12 != 0; uVar12 = uVar12 - 1) {
            *(undefined4 *)pcVar13 = *(undefined4 *)pcVar11;
            pcVar11 = pcVar11 + 4;
            pcVar13 = pcVar13 + 4;
          }
          for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
            *pcVar13 = *pcVar11;
            pcVar11 = pcVar11 + 1;
            pcVar13 = pcVar13 + 1;
          }
          sVar9 = xDice(1,10,0xffffffff);
          uVar10 = 0xffffffff;
          pcVar11 = acStack_4dc + *(short *)(&DAT_004f8810 + sVar9 * 2) * 9;
          do {
            pcVar13 = pcVar11;
            if (uVar10 == 0) break;
            uVar10 = uVar10 - 1;
            pcVar13 = pcVar11 + 1;
            cVar4 = *pcVar11;
            pcVar11 = pcVar13;
          } while (cVar4 != '\0');
          uVar10 = ~uVar10;
          pcVar11 = pcVar13 + -uVar10;
          pcVar13 = &DAT_00530369 + iVar7;
          for (uVar12 = uVar10 >> 2; uVar12 != 0; uVar12 = uVar12 - 1) {
            *(undefined4 *)pcVar13 = *(undefined4 *)pcVar11;
            pcVar11 = pcVar11 + 4;
            pcVar13 = pcVar13 + 4;
          }
          for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
            *pcVar13 = *pcVar11;
            pcVar11 = pcVar11 + 1;
            pcVar13 = pcVar13 + 1;
          }
        }
        local_8 = 0xffffffff;
        compiler_unwind_doKOTH_xcFile_dtor_state0();
      }
      sVar9 = local_18._2_2_ + 1;
      local_18 = CONCAT22(sVar9,(undefined2)local_18);
    } while (sVar9 < 8);
    xcFile_ctor_void();
    local_8 = 1;
    local_1c._2_2_ = DAT_005302a2;
    sprintf(local_1ac,s__s_CITY_DAT_004f40ec,param_1);
    iVar6 = xcFile_xOpen_char_Ptr_short_long(local_1ac,2,0);
    if (iVar6 != 0) {
      xcFile_xWrite((int)&local_1c + 2,2);
      local_18 = local_18 & 0xffff;
      if (0 < local_1c._2_2_) {
        do {
          iVar7 = (int)(short)local_18._2_2_;
          iVar6 = iVar7 * 0xde;
          uVar10 = 0xffffffff;
          pcVar11 = &DAT_005302a8 + iVar7 * 0xde;
          do {
            pcVar13 = pcVar11;
            if (uVar10 == 0) break;
            uVar10 = uVar10 - 1;
            pcVar13 = pcVar11 + 1;
            cVar4 = *pcVar11;
            pcVar11 = pcVar13;
          } while (cVar4 != '\0');
          uVar10 = ~uVar10;
          pcVar11 = pcVar13 + -uVar10;
          pcVar13 = local_10c;
          for (uVar12 = uVar10 >> 2; uVar12 != 0; uVar12 = uVar12 - 1) {
            *(undefined4 *)pcVar13 = *(undefined4 *)pcVar11;
            pcVar11 = pcVar11 + 4;
            pcVar13 = pcVar13 + 4;
          }
          for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
            *pcVar13 = *pcVar11;
            pcVar11 = pcVar11 + 1;
            pcVar13 = pcVar13 + 1;
          }
          local_6a = (&DAT_005302a4)[iVar7 * 0x6f];
          local_66 = (&DAT_00530348)[iVar6];
          local_ec = 0;
          local_6c = 100;
          local_68 = (&DAT_005302a6)[iVar7 * 0x6f];
          local_65 = (&DAT_0053034b)[iVar6];
          local_64 = (&DAT_0053034c)[iVar6];
          local_63 = (&DAT_0053034d)[iVar6];
          local_20 = local_20 & 0xffff;
          local_3e = CONCAT11(local_3e._1_1_,(&DAT_0053034a)[iVar6]);
          do {
            uVar10 = 0xffffffff;
            pcVar11 = &DAT_0053034e + local_20._2_2_ * 9 + iVar6;
            do {
              pcVar13 = pcVar11;
              if (uVar10 == 0) break;
              uVar10 = uVar10 - 1;
              pcVar13 = pcVar11 + 1;
              cVar4 = *pcVar11;
              pcVar11 = pcVar13;
            } while (cVar4 != '\0');
            uVar10 = ~uVar10;
            pcVar11 = pcVar13 + -uVar10;
            pcVar13 = acStack_62 + local_20._2_2_ * 9;
            for (uVar12 = uVar10 >> 2; uVar12 != 0; uVar12 = uVar12 - 1) {
              *(undefined4 *)pcVar13 = *(undefined4 *)pcVar11;
              pcVar11 = pcVar11 + 4;
              pcVar13 = pcVar13 + 4;
            }
            for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
              *pcVar13 = *pcVar11;
              pcVar11 = pcVar11 + 1;
              pcVar13 = pcVar13 + 1;
            }
            sVar9 = local_20._2_2_ + 1;
            local_20 = CONCAT22(sVar9,(undefined2)local_20);
          } while (sVar9 < 4);
          xcFile_xWrite(local_10c,0xd0);
          sVar9 = local_18._2_2_ + 1;
          local_18 = CONCAT22(sVar9,(undefined2)local_18);
        } while (sVar9 < local_1c._2_2_);
      }
      xcFile_xClose();
    }
    local_1c._2_2_ = 8;
    sprintf(local_1ac,s__s_CITY_INI_004f40e0,param_1);
    iVar6 = xcFile_xOpen_char_Ptr_short_long(local_1ac,2,0);
    if (iVar6 != 0) {
      xcFile_xWrite((int)&local_1c + 2,2);
      local_18 = local_18 & 0xffff;
      if (0 < local_1c._2_2_) {
        do {
          local_84 = 100;
          local_82 = local_18._2_2_;
          if (asStack_3c[(short)local_18._2_2_] < 0) {
            local_84 = 0;
          }
          else {
            uVar10 = 0xffffffff;
            local_20 = asStack_3c[(short)local_18._2_2_] * 0xde;
            pcVar11 = &DAT_005302a8 + local_20;
            do {
              pcVar13 = pcVar11;
              if (uVar10 == 0) break;
              uVar10 = uVar10 - 1;
              pcVar13 = pcVar11 + 1;
              cVar4 = *pcVar11;
              pcVar11 = pcVar13;
            } while (cVar4 != '\0');
            uVar10 = ~uVar10;
            pcVar11 = pcVar13 + -uVar10;
            pcVar13 = local_80;
            for (uVar12 = uVar10 >> 2; uVar12 != 0; uVar12 = uVar12 - 1) {
              *(undefined4 *)pcVar13 = *(undefined4 *)pcVar11;
              pcVar11 = pcVar11 + 4;
              pcVar13 = pcVar13 + 4;
            }
            sVar9 = 0;
            for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
              *pcVar13 = *pcVar11;
              pcVar11 = pcVar11 + 1;
              pcVar13 = pcVar13 + 1;
            }
            do {
              iVar6 = (int)sVar9;
              uVar10 = 0xffffffff;
              pcVar11 = &DAT_0053034e + local_20 + iVar6 * 9;
              do {
                pcVar13 = pcVar11;
                if (uVar10 == 0) break;
                uVar10 = uVar10 - 1;
                pcVar13 = pcVar11 + 1;
                cVar4 = *pcVar11;
                pcVar11 = pcVar13;
              } while (cVar4 != '\0');
              sVar9 = sVar9 + 1;
              uVar10 = ~uVar10;
              pcVar11 = pcVar13 + -uVar10;
              pcVar13 = acStack_62 + iVar6 * 9 + 2;
              for (uVar12 = uVar10 >> 2; uVar12 != 0; uVar12 = uVar12 - 1) {
                *(undefined4 *)pcVar13 = *(undefined4 *)pcVar11;
                pcVar11 = pcVar11 + 4;
                pcVar13 = pcVar13 + 4;
              }
              for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
                *pcVar13 = *pcVar11;
                pcVar11 = pcVar11 + 1;
                pcVar13 = pcVar13 + 1;
              }
            } while (sVar9 < 4);
          }
          xcFile_xWrite(&local_84,0x48);
          sVar9 = local_18._2_2_ + 1;
          local_18 = CONCAT22(sVar9,(undefined2)local_18);
        } while (sVar9 < local_1c._2_2_);
      }
      local_1c._2_2_ = 0;
      xcFile_xWrite((int)&local_1c + 2,2);
      xcFile_xClose();
    }
    local_1c._2_2_ = 4;
    local_18 = local_18 & 0xffff;
    do {
      uVar17 = 0;
      uVar3 = local_18._2_2_;
      iVar6 = (int)(short)local_18._2_2_;
      uVar16 = 4;
      uVar15 = 2;
      local_15c[iVar6 * 10] = 100;
      uVar2 = (short)uVar3 >> 0xf;
      sVar9 = local_18._2_2_;
      local_15c[iVar6 * 10 + 1] =
           *(short *)((int)&DAT_005302a4 + local_24) +
           (((uVar3 ^ uVar2) - uVar2 & 1 ^ uVar2) - uVar2);
      local_15c[iVar6 * 10 + 2] = *(short *)((int)&DAT_005302a6 + local_24) + sVar9 / 2;
      sVar9 = xDice(uVar15,uVar16,uVar17);
      local_15c[iVar6 * 10 + 3] = sVar9;
      uVar10 = 0xffffffff;
      local_15c[iVar6 * 10 + 4] = 8;
      pcVar11 = s_skeleton_004f8cc0;
      do {
        pcVar13 = pcVar11;
        if (uVar10 == 0) break;
        uVar10 = uVar10 - 1;
        pcVar13 = pcVar11 + 1;
        cVar4 = *pcVar11;
        pcVar11 = pcVar13;
      } while (cVar4 != '\0');
      uVar10 = ~uVar10;
      pcVar11 = pcVar13 + -uVar10;
      psVar14 = local_15c + iVar6 * 10 + 5;
      for (uVar12 = uVar10 >> 2; uVar12 != 0; uVar12 = uVar12 - 1) {
        *(undefined4 *)psVar14 = *(undefined4 *)pcVar11;
        pcVar11 = pcVar11 + 4;
        psVar14 = psVar14 + 2;
      }
      for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
        *(char *)psVar14 = *pcVar11;
        pcVar11 = pcVar11 + 1;
        psVar14 = (short *)((int)psVar14 + 1);
      }
      sVar9 = local_18._2_2_ + 1;
      local_18 = CONCAT22(sVar9,(undefined2)local_18);
    } while (sVar9 < local_1c._2_2_);
    sprintf(local_1ac,s__s_ARMY_INI_004f8b38,param_1);
    iVar6 = xcFile_xOpen_char_Ptr_short_long(local_1ac,2,0);
    if (iVar6 != 0) {
      xcFile_xWrite((int)&local_1c + 2,2);
      xcFile_xWrite(local_15c,0x50);
      xcFile_xClose();
    }
    local_8 = 0xffffffff;
    compiler_unwind_doKOTH_xcFile_dtor_state1();
  }
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004c5001 | compiler_unwind_doKOTH_xcFile_dtor_state0 | decompiled */
void compiler_unwind_doKOTH_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 004c520c | compiler_unwind_doKOTH_xcFile_dtor_state1 | decompiled */
void compiler_unwind_doKOTH_xcFile_dtor_state1(void)

{
  xcFile_dtor();
  return;
}

/* 004c5220 | doATH | decompiled */
void doATH(undefined4 param_1)

{
  bool bVar1;
  ushort uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  short sVar6;
  int iVar7;
  uint uVar8;
  short sVar9;
  char *pcVar10;
  short sVar11;
  short sVar12;
  uint uVar13;
  char *pcVar14;
  undefined4 *unaff_FS_OFFSET;
  short asStackY_50424 [131524];
  short asStackY_1009c [58];
  short asStackY_10028 [32020];
  undefined1 local_5e8 [260];
  char acStack_4e4 [192];
  short local_424 [138];
  int local_310;
  int local_200;
  char local_1fc [76];
  short *local_1b0;
  char local_16c [32];
  undefined1 local_14c;
  undefined2 local_e4;
  short local_e2;
  char local_e0 [20];
  undefined2 local_cc;
  undefined2 local_ca;
  undefined2 local_c8;
  undefined1 local_c6;
  undefined1 local_c5;
  undefined1 local_c4;
  undefined1 local_c3;
  char local_c2 [36];
  short local_9e;
  short local_9c [18];
  char local_78 [76];
  undefined4 local_2c;
  short asStack_28 [9];
  short local_16;
  short local_14;
  short local_12;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_004c5f24;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  sVar6 = 0;
  do {
    iVar7 = (int)sVar6;
    sVar6 = sVar6 + 1;
    asStack_28[iVar7] = -1;
  } while (sVar6 < 8);
  sVar6 = 0;
  do {
    iVar7 = (int)sVar6;
    sVar6 = sVar6 + 1;
    local_9c[iVar7] = -1;
  } while (sVar6 < 0x12);
  sVar6 = 1000;
  local_9c[0] = 0;
  sVar11 = 0;
  sVar9 = 0;
  if (0 < DAT_005302a2) {
    do {
      local_9c[0] = sVar9;
      if ((short)(&DAT_005302a6)[sVar11 * 0x6f] < sVar6) {
        sVar6 = (&DAT_005302a6)[sVar11 * 0x6f];
        local_9c[0] = sVar11;
      }
      sVar11 = sVar11 + 1;
      sVar9 = local_9c[0];
    } while (sVar11 < DAT_005302a2);
  }
  asStack_28[DAT_0057f8d0] = local_9c[0];
  local_1b0 = asStack_28 + DAT_0057f8d0;
  iVar7 = DAT_005302a2 + -7;
  if (0x11 < iVar7) {
    iVar7 = 0x12;
  }
  sVar6 = 1;
  local_16 = (short)iVar7;
  if (1 < (short)iVar7) {
    do {
      local_2c = CONCAT22(0xffff,(undefined2)local_2c);
      sVar9 = 1000;
      sVar11 = 0;
      if (0 < DAT_005302a2) {
        do {
          sVar12 = 0;
          bVar1 = true;
          if (0 < sVar6) {
            do {
              if (local_9c[sVar12] == sVar11) {
                bVar1 = false;
                break;
              }
              sVar12 = sVar12 + 1;
            } while (sVar12 < sVar6);
          }
          if ((bVar1) && ((short)(&DAT_005302a6)[sVar11 * 0x6f] < sVar9)) {
            local_2c = CONCAT22(sVar11,(undefined2)local_2c);
            sVar9 = (&DAT_005302a6)[sVar11 * 0x6f];
          }
          sVar11 = sVar11 + 1;
        } while (sVar11 < DAT_005302a2);
      }
      if (local_2c < 0) break;
      iVar7 = (int)sVar6;
      sVar6 = sVar6 + 1;
      local_9c[iVar7] = local_2c._2_2_;
    } while (sVar6 < local_16);
  }
  local_12 = 0;
  do {
    if (local_12 != DAT_0057f8d0) {
      local_14 = 0;
      local_2c = CONCAT22(0xffff,(undefined2)local_2c);
      local_9e = -1;
      if (0 < DAT_005302a2) {
        do {
          sVar6 = 0;
          bVar1 = true;
          if (0 < local_12) {
            do {
              if (asStack_28[sVar6] == local_14) {
                bVar1 = false;
                break;
              }
              sVar6 = sVar6 + 1;
            } while (sVar6 < local_12);
          }
          if (bVar1) {
            sVar6 = 0;
            do {
              if (local_9c[sVar6] == local_14) {
                bVar1 = false;
                goto LAB_004c5401;
              }
              sVar6 = sVar6 + 1;
            } while (sVar6 < 0x12);
            bVar1 = true;
LAB_004c5401:
            if (bVar1) {
              sVar9 = 0;
              sVar6 = 1000;
              if (0 < local_12) {
                local_310 = (int)(short)(&DAT_005302a4)[local_14 * 0x6f];
                local_200 = (int)(short)(&DAT_005302a6)[local_14 * 0x6f];
                do {
                  uVar13 = (int)(short)(&DAT_005302a4)[asStack_28[sVar9] * 0x6f] -
                           (int)(short)(&DAT_005302a4)[local_14 * 0x6f];
                  uVar8 = (int)uVar13 >> 0x1f;
                  iVar7 = (uVar13 ^ uVar8) - uVar8;
                  uVar8 = (int)(short)(&DAT_005302a6)[asStack_28[sVar9] * 0x6f] -
                          (int)(short)(&DAT_005302a6)[local_14 * 0x6f];
                  uVar13 = (int)uVar8 >> 0x1f;
                  iVar4 = (uVar8 ^ uVar13) - uVar13;
                  if (iVar7 <= iVar4) {
                    iVar7 = iVar4;
                  }
                  if ((short)iVar7 < sVar6) {
                    sVar6 = (short)iVar7;
                  }
                  sVar9 = sVar9 + 1;
                } while (sVar9 < local_12);
              }
              sVar9 = 0;
              if (0 < local_16) {
                local_310 = (int)(short)(&DAT_005302a4)[local_14 * 0x6f];
                local_200 = (int)(short)(&DAT_005302a6)[local_14 * 0x6f];
                do {
                  uVar13 = (int)(short)(&DAT_005302a4)[local_9c[sVar9] * 0x6f] -
                           (int)(short)(&DAT_005302a4)[local_14 * 0x6f];
                  uVar8 = (int)uVar13 >> 0x1f;
                  iVar7 = (uVar13 ^ uVar8) - uVar8;
                  uVar8 = (int)(short)(&DAT_005302a6)[local_9c[sVar9] * 0x6f] -
                          (int)(short)(&DAT_005302a6)[local_14 * 0x6f];
                  uVar13 = (int)uVar8 >> 0x1f;
                  iVar4 = (uVar8 ^ uVar13) - uVar13;
                  if (iVar7 <= iVar4) {
                    iVar7 = iVar4;
                  }
                  if ((short)iVar7 < sVar6) {
                    sVar6 = (short)iVar7;
                  }
                  sVar9 = sVar9 + 1;
                } while (sVar9 < local_16);
              }
              sVar9 = (&DAT_005302a6)[local_14 * 0x6f];
              iVar7 = (int)sVar9 - (int)(short)(&DAT_005302a6)[*local_1b0 * 0x6f];
              uVar2 = (ushort)(iVar7 >> 0x1f);
              sVar6 = sVar6 + (((ushort)iVar7 ^ uVar2) - uVar2);
              if ((DAT_004fc27a * 2) / 3 < (int)sVar9) {
                sVar6 = sVar6 + 0x32;
              }
              else if (DAT_004fc27a / 2 < sVar9) {
                sVar6 = sVar6 + 0x19;
              }
              if (local_9e < sVar6) {
                local_9e = sVar6;
                local_2c = CONCAT22(local_14,(undefined2)local_2c);
              }
            }
          }
          local_14 = local_14 + 1;
        } while (local_14 < DAT_005302a2);
      }
      if (-1 < local_2c) {
        asStack_28[local_12] = local_2c._2_2_;
      }
    }
    local_12 = local_12 + 1;
  } while (local_12 < 8);
  local_12 = 0;
  do {
    iVar7 = (int)local_12;
    if (-1 < asStack_28[iVar7]) {
      iVar4 = asStack_28[iVar7] * 0xde;
      (&DAT_00530348)[iVar4] = 3;
      cVar3 = xDice(2,8,0);
      (&DAT_0053034b)[iVar4] = cVar3 + '\x14';
      xcFile_ctor_void();
      local_8 = 0;
      sprintf(local_78,s__s_SIDES_DAT_004f411c,param_1);
      iVar5 = xcFile_xOpen_char_Ptr_short_long(local_78,1,0);
      if (iVar5 != 0) {
        xcFile_xSeek(iVar7 * 0x1c4,0);
        xcFile_xRead(local_5e8,0x1c4);
        xcFile_xClose();
        sVar6 = xDice(1,10,0xffffffff);
        uVar8 = 0xffffffff;
        pcVar10 = acStack_4e4 + *(short *)(&DAT_004f8828 + sVar6 * 2) * 9;
        do {
          pcVar14 = pcVar10;
          if (uVar8 == 0) break;
          uVar8 = uVar8 - 1;
          pcVar14 = pcVar10 + 1;
          cVar3 = *pcVar10;
          pcVar10 = pcVar14;
        } while (cVar3 != '\0');
        uVar8 = ~uVar8;
        pcVar10 = pcVar14 + -uVar8;
        pcVar14 = &DAT_0053034e + iVar4;
        for (uVar13 = uVar8 >> 2; uVar13 != 0; uVar13 = uVar13 - 1) {
          *(undefined4 *)pcVar14 = *(undefined4 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar14 = pcVar14 + 4;
        }
        for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
          *pcVar14 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar14 = pcVar14 + 1;
        }
        sVar6 = xDice(1,10,0xffffffff);
        uVar8 = 0xffffffff;
        pcVar10 = acStack_4e4 + *(short *)(&DAT_004f8840 + sVar6 * 2) * 9;
        do {
          pcVar14 = pcVar10;
          if (uVar8 == 0) break;
          uVar8 = uVar8 - 1;
          pcVar14 = pcVar10 + 1;
          cVar3 = *pcVar10;
          pcVar10 = pcVar14;
        } while (cVar3 != '\0');
        uVar8 = ~uVar8;
        pcVar10 = pcVar14 + -uVar8;
        pcVar14 = &DAT_00530357 + iVar4;
        for (uVar13 = uVar8 >> 2; uVar13 != 0; uVar13 = uVar13 - 1) {
          *(undefined4 *)pcVar14 = *(undefined4 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar14 = pcVar14 + 4;
        }
        for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
          *pcVar14 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar14 = pcVar14 + 1;
        }
        sVar6 = xDice(1,10,0xffffffff);
        uVar8 = 0xffffffff;
        pcVar10 = acStack_4e4 + *(short *)(&DAT_004f8858 + sVar6 * 2) * 9;
        do {
          pcVar14 = pcVar10;
          if (uVar8 == 0) break;
          uVar8 = uVar8 - 1;
          pcVar14 = pcVar10 + 1;
          cVar3 = *pcVar10;
          pcVar10 = pcVar14;
        } while (cVar3 != '\0');
        uVar8 = ~uVar8;
        pcVar10 = pcVar14 + -uVar8;
        pcVar14 = &DAT_00530360 + iVar4;
        for (uVar13 = uVar8 >> 2; uVar13 != 0; uVar13 = uVar13 - 1) {
          *(undefined4 *)pcVar14 = *(undefined4 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar14 = pcVar14 + 4;
        }
        for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
          *pcVar14 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar14 = pcVar14 + 1;
        }
        sVar6 = xDice(1,10,0xffffffff);
        uVar8 = 0xffffffff;
        pcVar10 = acStack_4e4 + *(short *)(&DAT_004f8870 + sVar6 * 2) * 9;
        do {
          pcVar14 = pcVar10;
          if (uVar8 == 0) break;
          uVar8 = uVar8 - 1;
          pcVar14 = pcVar10 + 1;
          cVar3 = *pcVar10;
          pcVar10 = pcVar14;
        } while (cVar3 != '\0');
        uVar8 = ~uVar8;
        pcVar10 = pcVar14 + -uVar8;
        pcVar14 = &DAT_00530369 + iVar4;
        for (uVar13 = uVar8 >> 2; uVar13 != 0; uVar13 = uVar13 - 1) {
          *(undefined4 *)pcVar14 = *(undefined4 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar14 = pcVar14 + 4;
        }
        for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
          *pcVar14 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar14 = pcVar14 + 1;
        }
      }
      local_8 = 0xffffffff;
      compiler_unwind_doATH_xcFile_dtor_state0();
    }
    local_12 = local_12 + 1;
  } while (local_12 < 8);
  local_12 = 1;
  do {
    if (-1 < local_9c[local_12]) {
      iVar7 = local_9c[local_12] * 0xde;
      (&DAT_00530348)[iVar7] = 2;
      cVar3 = xDice(2,5,0);
      (&DAT_0053034b)[iVar7] = cVar3 + '\x14';
      xcFile_ctor_void();
      local_8 = 1;
      sprintf(local_78,s__s_SIDES_DAT_004f411c,param_1);
      iVar4 = xcFile_xOpen_char_Ptr_short_long(local_78,1,0);
      if (iVar4 != 0) {
        xcFile_xSeek(DAT_0057f8d0 * 0x1c4,0);
        xcFile_xRead(local_5e8,0x1c4);
        xcFile_xClose();
        sVar6 = xDice(1,10,0xffffffff);
        uVar8 = 0xffffffff;
        pcVar10 = acStack_4e4 + *(short *)(&DAT_004f8828 + sVar6 * 2) * 9;
        do {
          pcVar14 = pcVar10;
          if (uVar8 == 0) break;
          uVar8 = uVar8 - 1;
          pcVar14 = pcVar10 + 1;
          cVar3 = *pcVar10;
          pcVar10 = pcVar14;
        } while (cVar3 != '\0');
        uVar8 = ~uVar8;
        pcVar10 = pcVar14 + -uVar8;
        pcVar14 = &DAT_0053034e + iVar7;
        for (uVar13 = uVar8 >> 2; uVar13 != 0; uVar13 = uVar13 - 1) {
          *(undefined4 *)pcVar14 = *(undefined4 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar14 = pcVar14 + 4;
        }
        for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
          *pcVar14 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar14 = pcVar14 + 1;
        }
        sVar6 = xDice(1,10,0xffffffff);
        uVar8 = 0xffffffff;
        pcVar10 = acStack_4e4 + *(short *)(&DAT_004f8840 + sVar6 * 2) * 9;
        do {
          pcVar14 = pcVar10;
          if (uVar8 == 0) break;
          uVar8 = uVar8 - 1;
          pcVar14 = pcVar10 + 1;
          cVar3 = *pcVar10;
          pcVar10 = pcVar14;
        } while (cVar3 != '\0');
        uVar8 = ~uVar8;
        pcVar10 = pcVar14 + -uVar8;
        pcVar14 = &DAT_00530357 + iVar7;
        for (uVar13 = uVar8 >> 2; uVar13 != 0; uVar13 = uVar13 - 1) {
          *(undefined4 *)pcVar14 = *(undefined4 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar14 = pcVar14 + 4;
        }
        for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
          *pcVar14 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar14 = pcVar14 + 1;
        }
        sVar6 = xDice(1,10,0xffffffff);
        uVar8 = 0xffffffff;
        pcVar10 = acStack_4e4 + *(short *)(&DAT_004f8858 + sVar6 * 2) * 9;
        do {
          pcVar14 = pcVar10;
          if (uVar8 == 0) break;
          uVar8 = uVar8 - 1;
          pcVar14 = pcVar10 + 1;
          cVar3 = *pcVar10;
          pcVar10 = pcVar14;
        } while (cVar3 != '\0');
        uVar8 = ~uVar8;
        pcVar10 = pcVar14 + -uVar8;
        pcVar14 = &DAT_00530360 + iVar7;
        for (uVar13 = uVar8 >> 2; uVar13 != 0; uVar13 = uVar13 - 1) {
          *(undefined4 *)pcVar14 = *(undefined4 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar14 = pcVar14 + 4;
        }
        for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
          *pcVar14 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar14 = pcVar14 + 1;
        }
        sVar6 = xDice(1,100,0);
        if (sVar6 < 0x21) {
          sVar6 = xDice(1,10,0xffffffff);
          uVar8 = 0xffffffff;
          pcVar10 = acStack_4e4 + *(short *)(&DAT_004f8870 + sVar6 * 2) * 9;
          do {
            pcVar14 = pcVar10;
            if (uVar8 == 0) break;
            uVar8 = uVar8 - 1;
            pcVar14 = pcVar10 + 1;
            cVar3 = *pcVar10;
            pcVar10 = pcVar14;
          } while (cVar3 != '\0');
          uVar8 = ~uVar8;
          pcVar10 = pcVar14 + -uVar8;
          pcVar14 = &DAT_00530369 + iVar7;
          for (uVar13 = uVar8 >> 2; uVar13 != 0; uVar13 = uVar13 - 1) {
            *(undefined4 *)pcVar14 = *(undefined4 *)pcVar10;
            pcVar10 = pcVar10 + 4;
            pcVar14 = pcVar14 + 4;
          }
          for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
            *pcVar14 = *pcVar10;
            pcVar10 = pcVar10 + 1;
            pcVar14 = pcVar14 + 1;
          }
        }
      }
      local_8 = 0xffffffff;
      compiler_unwind_doATH_xcFile_dtor_state1();
    }
    local_12 = local_12 + 1;
  } while (local_12 < 0x12);
  xcFile_ctor_void();
  local_8 = 2;
  local_14 = DAT_005302a2;
  sprintf(local_1fc,s__s_CITY_DAT_004f40ec,param_1);
  iVar7 = xcFile_xOpen_char_Ptr_short_long(local_1fc,2,0);
  if (iVar7 != 0) {
    xcFile_xWrite(&local_14,2);
    local_12 = 0;
    if (0 < local_14) {
      do {
        uVar8 = 0xffffffff;
        local_2c = local_12 * 0xde;
        pcVar10 = &DAT_005302a8 + local_2c;
        do {
          pcVar14 = pcVar10;
          if (uVar8 == 0) break;
          uVar8 = uVar8 - 1;
          pcVar14 = pcVar10 + 1;
          cVar3 = *pcVar10;
          pcVar10 = pcVar14;
        } while (cVar3 != '\0');
        uVar8 = ~uVar8;
        pcVar10 = pcVar14 + -uVar8;
        pcVar14 = local_16c;
        for (uVar13 = uVar8 >> 2; uVar13 != 0; uVar13 = uVar13 - 1) {
          *(undefined4 *)pcVar14 = *(undefined4 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar14 = pcVar14 + 4;
        }
        for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
          *pcVar14 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar14 = pcVar14 + 1;
        }
        local_14c = 0;
        local_cc = 100;
        local_ca = *(undefined2 *)((int)&DAT_005302a4 + local_2c);
        local_c8 = *(undefined2 *)((int)&DAT_005302a6 + local_2c);
        local_c6 = (&DAT_00530348)[local_2c];
        local_c5 = (&DAT_0053034b)[local_2c];
        local_c4 = (&DAT_0053034c)[local_2c];
        local_c3 = (&DAT_0053034d)[local_2c];
        sVar6 = 0;
        local_9e = CONCAT11(local_9e._1_1_,(&DAT_0053034a)[local_2c]);
        do {
          iVar7 = (int)sVar6;
          uVar8 = 0xffffffff;
          pcVar10 = &DAT_0053034e + iVar7 * 9 + local_2c;
          do {
            pcVar14 = pcVar10;
            if (uVar8 == 0) break;
            uVar8 = uVar8 - 1;
            pcVar14 = pcVar10 + 1;
            cVar3 = *pcVar10;
            pcVar10 = pcVar14;
          } while (cVar3 != '\0');
          sVar6 = sVar6 + 1;
          uVar8 = ~uVar8;
          pcVar10 = pcVar14 + -uVar8;
          pcVar14 = local_c2 + iVar7 * 9;
          for (uVar13 = uVar8 >> 2; uVar13 != 0; uVar13 = uVar13 - 1) {
            *(undefined4 *)pcVar14 = *(undefined4 *)pcVar10;
            pcVar10 = pcVar10 + 4;
            pcVar14 = pcVar14 + 4;
          }
          for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
            *pcVar14 = *pcVar10;
            pcVar10 = pcVar10 + 1;
            pcVar14 = pcVar14 + 1;
          }
        } while (sVar6 < 4);
        xcFile_xWrite(local_16c,0xd0);
        local_12 = local_12 + 1;
      } while (local_12 < local_14);
    }
    xcFile_xClose();
  }
  local_14 = 8;
  sprintf(local_1fc,s__s_CITY_INI_004f40e0,param_1);
  iVar7 = xcFile_xOpen_char_Ptr_short_long(local_1fc,2,0);
  if (iVar7 != 0) {
    xcFile_xWrite(&local_14,2);
    local_12 = 0;
    if (0 < local_14) {
      do {
        local_e4 = 100;
        local_e2 = local_12;
        if (asStack_28[local_12] < 0) {
          local_e4 = 0;
        }
        else {
          uVar8 = 0xffffffff;
          local_2c = asStack_28[local_12] * 0xde;
          pcVar10 = &DAT_005302a8 + local_2c;
          do {
            pcVar14 = pcVar10;
            if (uVar8 == 0) break;
            uVar8 = uVar8 - 1;
            pcVar14 = pcVar10 + 1;
            cVar3 = *pcVar10;
            pcVar10 = pcVar14;
          } while (cVar3 != '\0');
          uVar8 = ~uVar8;
          pcVar10 = pcVar14 + -uVar8;
          pcVar14 = local_e0;
          for (uVar13 = uVar8 >> 2; uVar13 != 0; uVar13 = uVar13 - 1) {
            *(undefined4 *)pcVar14 = *(undefined4 *)pcVar10;
            pcVar10 = pcVar10 + 4;
            pcVar14 = pcVar14 + 4;
          }
          sVar6 = 0;
          for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
            *pcVar14 = *pcVar10;
            pcVar10 = pcVar10 + 1;
            pcVar14 = pcVar14 + 1;
          }
          do {
            iVar7 = (int)sVar6;
            uVar8 = 0xffffffff;
            pcVar10 = &DAT_0053034e + local_2c + iVar7 * 9;
            do {
              pcVar14 = pcVar10;
              if (uVar8 == 0) break;
              uVar8 = uVar8 - 1;
              pcVar14 = pcVar10 + 1;
              cVar3 = *pcVar10;
              pcVar10 = pcVar14;
            } while (cVar3 != '\0');
            sVar6 = sVar6 + 1;
            uVar8 = ~uVar8;
            pcVar10 = pcVar14 + -uVar8;
            pcVar14 = local_c2 + iVar7 * 9 + 2;
            for (uVar13 = uVar8 >> 2; uVar13 != 0; uVar13 = uVar13 - 1) {
              *(undefined4 *)pcVar14 = *(undefined4 *)pcVar10;
              pcVar10 = pcVar10 + 4;
              pcVar14 = pcVar14 + 4;
            }
            for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
              *pcVar14 = *pcVar10;
              pcVar10 = pcVar10 + 1;
              pcVar14 = pcVar14 + 1;
            }
          } while (sVar6 < 4);
        }
        xcFile_xWrite(&local_e4,0x48);
        local_12 = local_12 + 1;
      } while (local_12 < local_14);
    }
    local_14 = local_16 + -1;
    xcFile_xWrite(&local_14,2);
    local_12 = 1;
    if (1 < local_16) {
      do {
        local_e4 = 100;
        local_e2 = DAT_0057f8d0;
        if (local_9c[local_12] < 0) {
          local_e4 = 0;
        }
        else {
          uVar8 = 0xffffffff;
          local_2c = local_9c[local_12] * 0xde;
          pcVar10 = &DAT_005302a8 + local_2c;
          do {
            pcVar14 = pcVar10;
            if (uVar8 == 0) break;
            uVar8 = uVar8 - 1;
            pcVar14 = pcVar10 + 1;
            cVar3 = *pcVar10;
            pcVar10 = pcVar14;
          } while (cVar3 != '\0');
          uVar8 = ~uVar8;
          pcVar10 = pcVar14 + -uVar8;
          pcVar14 = local_e0;
          for (uVar13 = uVar8 >> 2; uVar13 != 0; uVar13 = uVar13 - 1) {
            *(undefined4 *)pcVar14 = *(undefined4 *)pcVar10;
            pcVar10 = pcVar10 + 4;
            pcVar14 = pcVar14 + 4;
          }
          sVar6 = 0;
          for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
            *pcVar14 = *pcVar10;
            pcVar10 = pcVar10 + 1;
            pcVar14 = pcVar14 + 1;
          }
          do {
            iVar7 = (int)sVar6;
            uVar8 = 0xffffffff;
            pcVar10 = &DAT_0053034e + local_2c + iVar7 * 9;
            do {
              pcVar14 = pcVar10;
              if (uVar8 == 0) break;
              uVar8 = uVar8 - 1;
              pcVar14 = pcVar10 + 1;
              cVar3 = *pcVar10;
              pcVar10 = pcVar14;
            } while (cVar3 != '\0');
            sVar6 = sVar6 + 1;
            uVar8 = ~uVar8;
            pcVar10 = pcVar14 + -uVar8;
            pcVar14 = local_c2 + iVar7 * 9 + 2;
            for (uVar13 = uVar8 >> 2; uVar13 != 0; uVar13 = uVar13 - 1) {
              *(undefined4 *)pcVar14 = *(undefined4 *)pcVar10;
              pcVar10 = pcVar10 + 4;
              pcVar14 = pcVar14 + 4;
            }
            for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
              *pcVar14 = *pcVar10;
              pcVar10 = pcVar10 + 1;
              pcVar14 = pcVar14 + 1;
            }
          } while (sVar6 < 4);
        }
        xcFile_xWrite(&local_e4,0x48);
        local_12 = local_12 + 1;
      } while (local_12 < local_16);
    }
    xcFile_xClose();
  }
  sVar6 = 0;
  sVar9 = 0;
  local_14 = 0x1c;
  do {
    if (sVar9 != DAT_0057f8d0) {
      iVar7 = (int)sVar6;
      sVar6 = sVar6 + 1;
      local_424[iVar7 * 5] = 100;
      local_424[iVar7 * 5 + 1] = sVar9;
      local_424[iVar7 * 5 + 2] = DAT_0057f8d0;
      local_424[iVar7 * 5 + 3] = 0;
      local_424[iVar7 * 5 + 4] = 3;
    }
    sVar9 = sVar9 + 1;
  } while (sVar9 < 8);
  sVar9 = 0;
  do {
    sVar11 = sVar9;
    if (sVar9 != DAT_0057f8d0) {
      while (sVar11 = sVar11 + 1, sVar11 < 8) {
        if (sVar11 != DAT_0057f8d0) {
          iVar7 = (int)sVar6;
          sVar6 = sVar6 + 1;
          local_424[iVar7 * 5] = 100;
          local_424[iVar7 * 5 + 1] = sVar9;
          local_424[iVar7 * 5 + 2] = sVar11;
          local_424[iVar7 * 5 + 3] = 0;
          local_424[iVar7 * 5 + 4] = 0;
        }
      }
    }
    sVar9 = sVar9 + 1;
  } while (sVar9 < 8);
  sprintf(local_1fc,s__s_DIPLOM_INI_004f8b50,param_1);
  iVar7 = xcFile_xOpen_char_Ptr_short_long(local_1fc,2,0);
  if (iVar7 != 0) {
    xcFile_xWrite(&local_14,2);
    xcFile_xWrite(local_424,0x118);
    xcFile_xClose();
  }
  local_8 = 0xffffffff;
  compiler_unwind_doATH_xcFile_dtor_state2();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004c5c1f | compiler_unwind_doATH_xcFile_dtor_state0 | decompiled */
void compiler_unwind_doATH_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 004c5c2a | compiler_unwind_doATH_xcFile_dtor_state1 | decompiled */
void compiler_unwind_doATH_xcFile_dtor_state1(void)

{
  xcFile_dtor();
  return;
}

/* 004c5f2e | compiler_unwind_doATH_xcFile_dtor_state2 | decompiled */
void compiler_unwind_doATH_xcFile_dtor_state2(void)

{
  xcFile_dtor();
  return;
}

/* 004c5f40 | doBOTT | decompiled */
void doBOTT(void)

{
  char cVar1;
  short sVar2;
  undefined2 uVar3;
  short sVar4;
  int iVar5;
  short sVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  char *pcVar10;
  short *psVar11;
  char *pcVar12;
  undefined4 *unaff_FS_OFFSET;
  undefined1 auStackY_1c32 [4862];
  short asStackY_934 [3];
  char acStackY_92e [354];
  short local_7cc [12];
  short asStackY_7b4 [4];
  undefined1 auStackY_7ab [7];
  char acStackY_7a4 [154];
  undefined2 auStackY_70a [847];
  char local_6c [64];
  undefined4 uStackY_2c;
  short sVar13;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004c63de;
  *unaff_FS_OFFSET = &local_10;
  compiler_probe_and_allocate_stack_pages();
  xcFile_ctor_void();
  local_8 = 0;
  uStackY_2c = 0x4c5f8a;
  sprintf(local_6c,s__s_SIDES_DAT_004f411c);
  uStackY_2c = 0x4c5fa0;
  iVar5 = xcFile_xOpen_char_Ptr_short_long();
  if (iVar5 != 0) {
    xcFile_xRead();
    xcFile_xClose();
    sVar13 = 0;
    do {
      iVar5 = (int)sVar13;
      sVar2 = (&DAT_0052f09c)[iVar5 * 0xfc];
      local_7cc[iVar5 * 0x65] = 100;
      pcVar10 = (&PTR_s_Lord_Argent_004f8888)[iVar5];
      sVar6 = (&DAT_005302a6)[sVar2 * 0x6f];
      local_7cc[iVar5 * 0x65 + 1] = (&DAT_005302a4)[sVar2 * 0x6f];
      local_7cc[iVar5 * 0x65 + 2] = sVar6;
      local_7cc[iVar5 * 0x65 + 3] = sVar13;
      uVar7 = 0xffffffff;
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
      psVar11 = local_7cc + iVar5 * 0x65 + 4;
      for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)psVar11 = *(undefined4 *)pcVar10;
        pcVar10 = pcVar10 + 4;
        psVar11 = psVar11 + 2;
      }
      for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(char *)psVar11 = *pcVar10;
        pcVar10 = pcVar10 + 1;
        psVar11 = (short *)((int)psVar11 + 1);
      }
      asStackY_7b4[iVar5 * 0x65] = 0;
      asStackY_7b4[iVar5 * 0x65 + 1] = 0;
      asStackY_7b4[iVar5 * 0x65 + 2] = 9;
      uStackY_2c = 0x4c60ad;
      sVar2 = xDice();
      asStackY_7b4[iVar5 * 0x65 + 3] = sVar2;
      *(undefined1 *)(asStackY_7b4 + iVar5 * 0x65 + 4) = 0;
      *(undefined1 *)((int)asStackY_7b4 + iVar5 * 0xca + 9) = 0;
      uStackY_2c = 0x4c60d6;
      uVar3 = xDice();
      auStackY_70a[iVar5 * 0x65] = uVar3;
      uStackY_2c = 0x4c60ef;
      uVar3 = xDice();
      auStackY_70a[iVar5 * 0x65 + 1] = uVar3;
      uStackY_2c = 0x4c6108;
      uVar3 = xDice();
      auStackY_70a[iVar5 * 0x65 + 2] = uVar3;
      uStackY_2c = 0x4c6121;
      uVar3 = xDice();
      auStackY_70a[iVar5 * 0x65 + 3] = uVar3;
      sVar2 = 0;
      auStackY_1c32[iVar5 * 0x1c4] = 0;
      do {
        iVar9 = (int)sVar2;
        sVar2 = sVar2 + 1;
        asStackY_7b4[iVar5 * 0x65 + iVar9 * 8 + 5] = 0;
      } while (sVar2 < 10);
      sVar2 = 1;
      asStackY_7b4[iVar5 * 0x65 + 5] = 1;
      asStackY_7b4[iVar5 * 0x65 + 6] = 5;
      uStackY_2c = 0x4c619b;
      sprintf(local_6c,s__s_HER_004f20d4);
      uStackY_2c = 0x4c61b0;
      iVar9 = xcFile_xOpen_char_Ptr_short_long();
      if (iVar9 != 0) {
        xcFile_xRead();
        xcFile_xClose();
        sVar6 = 0;
        do {
          if (2 < sVar2) break;
          sVar4 = asStackY_934[sVar6 * 8];
          if ((1 < sVar4) && (sVar4 < 7)) {
            iVar9 = (int)sVar2;
            sVar2 = sVar2 + 1;
            asStackY_7b4[iVar5 * 0x65 + iVar9 * 8 + 5] = sVar4;
            asStackY_7b4[iVar5 * 0x65 + iVar9 * 8 + 6] = 5;
          }
          sVar6 = sVar6 + 1;
        } while (sVar6 < 10);
        sVar6 = 9;
        do {
          if (4 < sVar2) break;
          psVar11 = asStackY_934 + sVar6 * 8;
          switch(*psVar11) {
          case 0xb:
          case 0xc:
          case 0x1c:
            uStackY_2c = 0x4c6270;
            sVar4 = xDice();
            if (0x41 < sVar4) {
              asStackY_7b4[sVar2 * 8 + iVar5 * 0x65 + 5] = *psVar11;
              asStackY_7b4[sVar2 * 8 + iVar5 * 0x65 + 6] = 5;
              goto LAB_004c6307;
            }
            break;
          case 0xf:
            asStackY_7b4[iVar5 * 0x65 + sVar2 * 8 + 5] = *psVar11;
LAB_004c6307:
            sVar2 = sVar2 + 1;
            break;
          case 0x14:
            uStackY_2c = 0x4c62bd;
            sVar4 = xDice();
            if (0x31 < sVar4) {
              uVar7 = 0xffffffff;
              asStackY_7b4[sVar2 * 8 + iVar5 * 0x65 + 5] = *psVar11;
              pcVar10 = acStackY_92e + sVar6 * 0x10;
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
              pcVar12 = acStackY_7a4 + iVar5 * 0xca + sVar2 * 0x10;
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
              goto LAB_004c6307;
            }
          }
          sVar6 = sVar6 + -1;
        } while (-1 < sVar6);
      }
      sVar13 = sVar13 + 1;
    } while (sVar13 < 8);
    uStackY_2c = 0x4c6335;
    sprintf(local_6c,s__s_HERO_INI_004f8b44);
    uStackY_2c = 0x4c634b;
    iVar5 = xcFile_xOpen_char_Ptr_short_long();
    if (iVar5 != 0) {
      xcFile_xWrite();
      xcFile_xWrite();
      xcFile_xClose();
      uStackY_2c = 0x4c6399;
      sprintf(local_6c,s__s_SIDES_DAT_004f411c);
      uStackY_2c = 0x4c63af;
      iVar5 = xcFile_xOpen_char_Ptr_short_long();
      if (iVar5 != 0) {
        xcFile_xWrite();
        xcFile_xClose();
      }
    }
  }
  local_8 = 0xffffffff;
  compiler_unwind_doBOTT_xcFile_dtor_state0();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004c63e8 | compiler_unwind_doBOTT_xcFile_dtor_state0 | decompiled */
void compiler_unwind_doBOTT_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 004c6420 | doHTAAP | decompiled */
void doHTAAP(void)

{
  char cVar1;
  short sVar2;
  ushort uVar3;
  short sVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  short sVar8;
  int iVar9;
  char *pcVar10;
  char *pcVar11;
  short *psVar12;
  undefined4 *unaff_FS_OFFSET;
  undefined1 auStackY_1eaa [4062];
  byte local_ecc;
  byte local_ecb;
  byte local_eca;
  byte local_ec9;
  char local_a42 [362];
  short local_8d8 [12];
  undefined2 auStackY_8c0 [4];
  undefined1 auStackY_8b7 [161];
  ushort auStackY_816 [711];
  char local_288 [9];
  undefined1 auStackY_27f [3];
  undefined2 auStackY_27c [3];
  char acStackY_276 [526];
  char local_68 [60];
  undefined4 uStackY_2c;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004c69b2;
  *unaff_FS_OFFSET = &local_10;
  compiler_probe_and_allocate_stack_pages();
  xcFile_ctor_void();
  local_8 = 0;
  uStackY_2c = 0x4c646a;
  sprintf(local_68,s__s_ITEM_DAT_004f8c40);
  uStackY_2c = 0x4c6480;
  iVar5 = xcFile_xOpen_char_Ptr_short_long();
  if (iVar5 != 0) {
    xcFile_xRead();
    xcFile_xClose();
    sVar8 = 0;
    do {
      iVar5 = (int)sVar8;
      uVar6 = 0xffffffff;
      pcVar10 = (&PTR_s_artwhite_004f88a8)[iVar5];
      do {
        pcVar11 = pcVar10;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar11 = pcVar10 + 1;
        cVar1 = *pcVar10;
        pcVar10 = pcVar11;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      sVar8 = sVar8 + 1;
      pcVar10 = pcVar11 + -uVar6;
      pcVar11 = local_a42 + iVar5 * 9;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar11 = *(undefined4 *)pcVar10;
        pcVar10 = pcVar10 + 4;
        pcVar11 = pcVar11 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar11 = *pcVar10;
        pcVar10 = pcVar10 + 1;
        pcVar11 = pcVar11 + 1;
      }
    } while (sVar8 < 8);
    uStackY_2c = 0x4c6511;
    sprintf(local_68,s__s_ITEM_DAT_004f8c40);
    uStackY_2c = 0x4c6527;
    iVar5 = xcFile_xOpen_char_Ptr_short_long();
    if (iVar5 != 0) {
      xcFile_xWrite();
      xcFile_xClose();
      sVar8 = 0;
      do {
        iVar9 = (int)sVar8;
        uVar6 = 0xffffffff;
        iVar5 = iVar9 * 0x22;
        pcVar10 = (&PTR_s_artwhite_004f88a8)[iVar9];
        do {
          pcVar11 = pcVar10;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          pcVar11 = pcVar10 + 1;
          cVar1 = *pcVar10;
          pcVar10 = pcVar11;
        } while (cVar1 != '\0');
        uVar6 = ~uVar6;
        pcVar10 = pcVar11 + -uVar6;
        pcVar11 = local_288 + iVar5;
        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(undefined4 *)pcVar11 = *(undefined4 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar11 = pcVar11 + 4;
        }
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pcVar11 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar11 = pcVar11 + 1;
        }
        *(undefined2 *)(auStackY_27f + iVar5 + 3) = 100;
        pcVar10 = (&PTR_s_Paladis_004f88c8)[iVar9];
        uVar6 = 0xffffffff;
        auStackY_27f[iVar5] = 0;
        auStackY_27f[iVar5 + 1] = 1;
        auStackY_27f[iVar5 + 2] = 0;
        do {
          pcVar11 = pcVar10;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          pcVar11 = pcVar10 + 1;
          cVar1 = *pcVar10;
          pcVar10 = pcVar11;
        } while (cVar1 != '\0');
        uVar6 = ~uVar6;
        pcVar10 = pcVar11 + -uVar6;
        pcVar11 = auStackY_27f + iVar5 + 9;
        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(undefined4 *)pcVar11 = *(undefined4 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar11 = pcVar11 + 4;
        }
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pcVar11 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar11 = pcVar11 + 1;
        }
        *(undefined2 *)(auStackY_27f + iVar5 + 5) = 0xffff;
        *(undefined2 *)(auStackY_27f + iVar5 + 7) = 0xffff;
        sVar8 = sVar8 + 1;
      } while (sVar8 < 8);
      uStackY_2c = 0x4c661c;
      sprintf(local_68,s__s_ITEM_DAT_004f8c40);
      uStackY_2c = 0x4c6632;
      iVar5 = xcFile_xOpen_char_Ptr_short_long();
      if (iVar5 != 0) {
        xcFile_xWrite();
        xcFile_xClose();
        uStackY_2c = 0x4c666f;
        sprintf(local_68,s__s_ITEM_INI_004f8b2c);
        uStackY_2c = 0x4c6685;
        iVar5 = xcFile_xOpen_char_Ptr_short_long();
        if (iVar5 != 0) {
          xcFile_xWrite();
          xcFile_xWrite();
          xcFile_xClose();
          uStackY_2c = 0x4c66d3;
          sprintf(local_68,s__s_SIDES_DAT_004f411c);
          uStackY_2c = 0x4c66e9;
          iVar5 = xcFile_xOpen_char_Ptr_short_long();
          if (iVar5 != 0) {
            xcFile_xRead();
            xcFile_xClose();
            sVar8 = 0;
            do {
              iVar9 = (int)sVar8;
              uStackY_2c = 0x4c674e;
              sprintf(local_68,s__s_HER_004f20d4);
              uStackY_2c = 0x4c6764;
              iVar5 = xcFile_xOpen_char_Ptr_short_long();
              if (iVar5 != 0) {
                xcFile_xRead();
                xcFile_xClose();
                sVar4 = (&DAT_0052f09c)[iVar9 * 0xfc];
                local_8d8[iVar9 * 0x65] = 100;
                sVar2 = (&DAT_005302a6)[sVar4 * 0x6f];
                local_8d8[iVar9 * 0x65 + 1] = (&DAT_005302a4)[sVar4 * 0x6f];
                uVar6 = 0xffffffff;
                local_8d8[iVar9 * 0x65 + 2] = sVar2;
                local_8d8[iVar9 * 0x65 + 3] = sVar8;
                pcVar10 = (&PTR_s_Paladis_004f88c8)[iVar9];
                do {
                  pcVar11 = pcVar10;
                  if (uVar6 == 0) break;
                  uVar6 = uVar6 - 1;
                  pcVar11 = pcVar10 + 1;
                  cVar1 = *pcVar10;
                  pcVar10 = pcVar11;
                } while (cVar1 != '\0');
                uVar6 = ~uVar6;
                pcVar10 = pcVar11 + -uVar6;
                psVar12 = local_8d8 + iVar9 * 0x65 + 4;
                for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
                  *(undefined4 *)psVar12 = *(undefined4 *)pcVar10;
                  pcVar10 = pcVar10 + 4;
                  psVar12 = psVar12 + 2;
                }
                for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
                  *(char *)psVar12 = *pcVar10;
                  pcVar10 = pcVar10 + 1;
                  psVar12 = (short *)((int)psVar12 + 1);
                }
                auStackY_8c0[iVar9 * 0x65] = 0;
                auStackY_8c0[iVar9 * 0x65 + 1] = 0;
                uVar3 = (ushort)local_ecc;
                auStackY_8c0[iVar9 * 0x65 + 2] = 0;
                uVar3 = uVar3 + 1;
                auStackY_8c0[iVar9 * 0x65 + 3] = 0;
                *(undefined1 *)(auStackY_8c0 + iVar9 * 0x65 + 4) = 0;
                *(undefined1 *)((int)auStackY_8c0 + iVar9 * 0xca + 9) = 0;
                if (8 < uVar3) {
                  uVar3 = 9;
                }
                auStackY_816[iVar9 * 0x65] = uVar3;
                uVar3 = local_ecb + 2;
                if (0x13 < uVar3) {
                  uVar3 = 0x14;
                }
                auStackY_816[iVar9 * 0x65 + 1] = uVar3;
                uVar3 = local_eca + 1;
                if (3 < uVar3) {
                  uVar3 = 4;
                }
                auStackY_816[iVar9 * 0x65 + 2] = uVar3;
                auStackY_816[iVar9 * 0x65 + 3] = (ushort)local_ec9;
                auStackY_1eaa[iVar9 * 0x1c4] = 0;
                sVar4 = 0;
                do {
                  iVar5 = (int)sVar4;
                  sVar4 = sVar4 + 1;
                  auStackY_8c0[iVar9 * 0x65 + iVar5 * 8 + 5] = 0;
                } while (sVar4 < 10);
                auStackY_8c0[iVar9 * 0x65 + 5] = 1;
                auStackY_8c0[iVar9 * 0x65 + 6] = 2;
              }
              sVar8 = sVar8 + 1;
            } while (sVar8 < 8);
            uStackY_2c = 0x4c6909;
            sprintf(local_68,s__s_HERO_INI_004f8b44);
            uStackY_2c = 0x4c691f;
            iVar5 = xcFile_xOpen_char_Ptr_short_long();
            if (iVar5 != 0) {
              xcFile_xWrite();
              xcFile_xWrite();
              xcFile_xClose();
              uStackY_2c = 0x4c696d;
              sprintf(local_68,s__s_SIDES_DAT_004f411c);
              uStackY_2c = 0x4c6983;
              iVar5 = xcFile_xOpen_char_Ptr_short_long();
              if (iVar5 != 0) {
                xcFile_xWrite();
                xcFile_xClose();
              }
            }
          }
        }
      }
    }
  }
  local_8 = 0xffffffff;
  compiler_unwind_doHTAAP_xcFile_dtor_state0();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004c69bc | compiler_unwind_doHTAAP_xcFile_dtor_state0 | decompiled */
void compiler_unwind_doHTAAP_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 004c69d0 | doNVS | decompiled */
void doNVS(void)

{
  ushort uVar1;
  short *psVar2;
  char cVar3;
  short sVar4;
  int iVar5;
  ushort uVar6;
  short sVar7;
  uint uVar8;
  bool bVar9;
  short sVar10;
  uint uVar11;
  short sVar12;
  ushort uVar13;
  char *pcVar14;
  int iVar15;
  char *pcVar16;
  short *psVar17;
  undefined4 *unaff_FS_OFFSET;
  short asStackY_a2088 [167040];
  short asStackY_50788 [131656];
  short asStackY_102f8 [28984];
  short local_2088 [3200];
  short local_788 [270];
  char acStackY_56c [188];
  undefined4 local_4b0;
  char acStackY_3a8 [176];
  short local_2f8 [144];
  char local_1d8 [144];
  char local_148 [32];
  undefined1 local_128;
  undefined2 local_c0;
  short local_be;
  char local_bc [20];
  undefined2 local_a8;
  undefined2 local_a6;
  undefined2 local_a4;
  undefined1 local_a2;
  undefined1 local_a1;
  undefined1 local_a0;
  undefined1 local_9f;
  char local_9e [34];
  undefined4 local_7c;
  char local_78 [76];
  undefined4 local_2c;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004c77f9;
  *unaff_FS_OFFSET = &local_10;
  compiler_probe_and_allocate_stack_pages();
  sVar12 = 0;
  local_2f8[0] = DAT_0057f8d0;
  local_2f8[2] = DAT_0057f8d2;
  local_2f8[4] = DAT_0057f8d4;
  sVar7 = 1;
  local_2f8[6] = DAT_0057f8d6;
  do {
    sVar4 = 0;
    bVar9 = true;
    do {
      if ((&DAT_0057f8d0)[sVar4] == sVar12) {
        bVar9 = false;
        break;
      }
      sVar4 = sVar4 + 1;
    } while (sVar4 < 4);
    if (bVar9) {
      iVar5 = (int)sVar7;
      sVar7 = sVar7 + 2;
      local_2f8[iVar5] = sVar12;
    }
    sVar12 = sVar12 + 1;
  } while (sVar12 < 8);
  sVar7 = 0;
  do {
    iVar5 = (int)sVar7;
    sVar7 = sVar7 + 1;
    *(undefined2 *)(&stack0xffffffd8 + iVar5 * 2) = 0xffff;
  } while (sVar7 < 8);
  sVar12 = -1;
  sVar7 = 1000;
  sVar4 = 0;
  if (0 < DAT_005302a2) {
    do {
      uVar11 = (int)(DAT_004fc278 / 2) - (int)(short)(&DAT_005302a4)[sVar4 * 0x6f];
      uVar8 = (int)uVar11 >> 0x1f;
      uVar6 = (short)(&DAT_005302a6)[sVar4 * 0x6f] >> 0xf;
      sVar10 = (short)((uVar11 ^ uVar8) - uVar8) +
               (((&DAT_005302a6)[sVar4 * 0x6f] ^ uVar6) - uVar6) * 5;
      if (sVar10 < sVar7) {
        sVar7 = sVar10;
        sVar12 = sVar4;
      }
      sVar4 = sVar4 + 1;
    } while (sVar4 < DAT_005302a2);
  }
  if (-1 < sVar12) {
    sVar4 = -1;
    sVar10 = 0;
    *(short *)(&stack0xffffffd8 + local_2f8[0] * 2) = sVar12;
    sVar7 = 1000;
    if (0 < DAT_005302a2) {
      local_2c = (int)DAT_004fc27a;
      do {
        iVar15 = (int)(short)(&DAT_005302a6)[sVar10 * 0x6f] - (int)DAT_004fc27a;
        uVar1 = (ushort)(iVar15 >> 0x1f);
        iVar5 = (int)(DAT_004fc278 / 2) - (int)(short)(&DAT_005302a4)[sVar10 * 0x6f];
        uVar6 = (ushort)(iVar5 >> 0x1f);
        sVar12 = (((ushort)iVar15 ^ uVar1) - uVar1) * 5 + (((ushort)iVar5 ^ uVar6) - uVar6);
        if (sVar12 < sVar7) {
          sVar7 = sVar12;
          sVar4 = sVar10;
        }
        sVar10 = sVar10 + 1;
      } while (sVar10 < DAT_005302a2);
    }
    if (-1 < sVar4) {
      local_7c._2_2_ = 2;
      *(short *)(&stack0xffffffd8 + local_2f8[1] * 2) = sVar4;
      do {
        local_4b0 = (short *)((uint)local_4b0 & 0xffff);
        sVar12 = -1;
        sVar7 = 0;
        if (0 < DAT_005302a2) {
          do {
            sVar4 = 0;
            bVar9 = true;
            do {
              if (*(short *)(&stack0xffffffd8 + sVar4 * 2) == sVar7) {
                bVar9 = false;
                break;
              }
              sVar4 = sVar4 + 1;
            } while (sVar4 < 8);
            if (bVar9) {
              local_2c = local_2c & 0xffff;
              sVar4 = 0;
              do {
                if (-1 < *(short *)(&stack0xffffffd8 + local_2f8[sVar4] * 2)) {
                  uVar8 = (int)(short)(&DAT_005302a4)
                                      [*(short *)(&stack0xffffffd8 + sVar4 * 2) * 0x6f] -
                          (int)(short)(&DAT_005302a4)[sVar7 * 0x6f] >> 0x1f;
                  iVar5 = ((int)(short)(&DAT_005302a4)
                                       [*(short *)(&stack0xffffffd8 + sVar4 * 2) * 0x6f] -
                           (int)(short)(&DAT_005302a4)[sVar7 * 0x6f] ^ uVar8) - uVar8;
                  uVar8 = (int)(short)(&DAT_005302a6)
                                      [*(short *)(&stack0xffffffd8 + sVar4 * 2) * 0x6f] -
                          (int)(short)(&DAT_005302a6)[sVar7 * 0x6f] >> 0x1f;
                  iVar15 = ((int)(short)(&DAT_005302a6)
                                        [*(short *)(&stack0xffffffd8 + sVar4 * 2) * 0x6f] -
                            (int)(short)(&DAT_005302a6)[sVar7 * 0x6f] ^ uVar8) - uVar8;
                  if (iVar5 <= iVar15) {
                    iVar5 = iVar15;
                  }
                  local_2c = CONCAT22(local_2c._2_2_ + (short)iVar5,(short)local_2c);
                }
                sVar4 = sVar4 + 2;
              } while (sVar4 < 7);
              sVar4 = 1;
              do {
                if (-1 < *(short *)(&stack0xffffffd8 + local_2f8[sVar4] * 2)) {
                  uVar8 = (int)(short)(&DAT_005302a4)
                                      [*(short *)(&stack0xffffffd8 + sVar4 * 2) * 0x6f] -
                          (int)(short)(&DAT_005302a4)[sVar7 * 0x6f] >> 0x1f;
                  iVar5 = ((int)(short)(&DAT_005302a4)
                                       [*(short *)(&stack0xffffffd8 + sVar4 * 2) * 0x6f] -
                           (int)(short)(&DAT_005302a4)[sVar7 * 0x6f] ^ uVar8) - uVar8;
                  uVar8 = (int)(short)(&DAT_005302a6)
                                      [*(short *)(&stack0xffffffd8 + sVar4 * 2) * 0x6f] -
                          (int)(short)(&DAT_005302a6)[sVar7 * 0x6f] >> 0x1f;
                  iVar15 = ((int)(short)(&DAT_005302a6)
                                        [*(short *)(&stack0xffffffd8 + sVar4 * 2) * 0x6f] -
                            (int)(short)(&DAT_005302a6)[sVar7 * 0x6f] ^ uVar8) - uVar8;
                  if (iVar5 <= iVar15) {
                    iVar5 = iVar15;
                  }
                  local_2c = CONCAT22(local_2c._2_2_ + (short)iVar5 * 5,(short)local_2c);
                }
                sVar4 = sVar4 + 2;
              } while (sVar4 < 8);
              if ((short)(&DAT_005302a6)[sVar7 * 0x6f] < DAT_004fc27a / 3) {
                local_2c = CONCAT22(local_2c._2_2_ + 700,(short)local_2c);
              }
              else if ((short)(&DAT_005302a6)[sVar7 * 0x6f] < DAT_004fc27a / 2) {
                local_2c = CONCAT22(local_2c._2_2_ + 0x1c2,(short)local_2c);
              }
              if (local_4b0._2_2_ <= local_2c._2_2_) {
                local_4b0 = (short *)CONCAT22(local_2c._2_2_,(undefined2)local_4b0);
                sVar12 = sVar7;
              }
            }
            sVar7 = sVar7 + 1;
          } while (sVar7 < DAT_005302a2);
        }
        if (sVar12 < 0) goto LAB_004c77e9;
        iVar5 = (int)local_7c._2_2_;
        local_7c._2_2_ = local_7c._2_2_ + 2;
        *(short *)(&stack0xffffffd8 + local_2f8[iVar5] * 2) = sVar12;
      } while (local_7c._2_2_ < 7);
      local_7c = (short *)CONCAT22(3,(undefined2)local_7c);
      do {
        local_4b0 = (short *)((uint)local_4b0 & 0xffff);
        sVar12 = -1;
        sVar7 = 0;
        if (0 < DAT_005302a2) {
          do {
            sVar4 = 0;
            bVar9 = true;
            do {
              if (*(short *)(&stack0xffffffd8 + sVar4 * 2) == sVar7) {
                bVar9 = false;
                break;
              }
              sVar4 = sVar4 + 1;
            } while (sVar4 < 8);
            if (bVar9) {
              local_2c = local_2c & 0xffff;
              sVar4 = 0;
              do {
                if (-1 < *(short *)(&stack0xffffffd8 + local_2f8[sVar4] * 2)) {
                  uVar8 = (int)(short)(&DAT_005302a4)
                                      [*(short *)(&stack0xffffffd8 + sVar4 * 2) * 0x6f] -
                          (int)(short)(&DAT_005302a4)[sVar7 * 0x6f] >> 0x1f;
                  iVar5 = ((int)(short)(&DAT_005302a4)
                                       [*(short *)(&stack0xffffffd8 + sVar4 * 2) * 0x6f] -
                           (int)(short)(&DAT_005302a4)[sVar7 * 0x6f] ^ uVar8) - uVar8;
                  uVar8 = (int)(short)(&DAT_005302a6)
                                      [*(short *)(&stack0xffffffd8 + sVar4 * 2) * 0x6f] -
                          (int)(short)(&DAT_005302a6)[sVar7 * 0x6f] >> 0x1f;
                  iVar15 = ((int)(short)(&DAT_005302a6)
                                        [*(short *)(&stack0xffffffd8 + sVar4 * 2) * 0x6f] -
                            (int)(short)(&DAT_005302a6)[sVar7 * 0x6f] ^ uVar8) - uVar8;
                  if (iVar5 <= iVar15) {
                    iVar5 = iVar15;
                  }
                  local_2c = CONCAT22(local_2c._2_2_ + (short)iVar5 * 5,(short)local_2c);
                }
                sVar4 = sVar4 + 2;
              } while (sVar4 < 7);
              sVar4 = 1;
              do {
                if (-1 < *(short *)(&stack0xffffffd8 + local_2f8[sVar4] * 2)) {
                  uVar8 = (int)(short)(&DAT_005302a4)
                                      [*(short *)(&stack0xffffffd8 + sVar4 * 2) * 0x6f] -
                          (int)(short)(&DAT_005302a4)[sVar7 * 0x6f] >> 0x1f;
                  iVar5 = ((int)(short)(&DAT_005302a4)
                                       [*(short *)(&stack0xffffffd8 + sVar4 * 2) * 0x6f] -
                           (int)(short)(&DAT_005302a4)[sVar7 * 0x6f] ^ uVar8) - uVar8;
                  uVar8 = (int)(short)(&DAT_005302a6)
                                      [*(short *)(&stack0xffffffd8 + sVar4 * 2) * 0x6f] -
                          (int)(short)(&DAT_005302a6)[sVar7 * 0x6f] >> 0x1f;
                  iVar15 = ((int)(short)(&DAT_005302a6)
                                        [*(short *)(&stack0xffffffd8 + sVar4 * 2) * 0x6f] -
                            (int)(short)(&DAT_005302a6)[sVar7 * 0x6f] ^ uVar8) - uVar8;
                  if (iVar5 <= iVar15) {
                    iVar5 = iVar15;
                  }
                  local_2c = CONCAT22(local_2c._2_2_ + (short)iVar5,(short)local_2c);
                }
                sVar4 = sVar4 + 2;
              } while (sVar4 < 8);
              if ((DAT_004fc27a * 2) / 3 < (int)(short)(&DAT_005302a6)[sVar7 * 0x6f]) {
                local_2c = CONCAT22(local_2c._2_2_ + 700,(short)local_2c);
              }
              else if (DAT_004fc27a / 2 < (short)(&DAT_005302a6)[sVar7 * 0x6f]) {
                local_2c = CONCAT22(local_2c._2_2_ + 0x1c2,(short)local_2c);
              }
              if (local_4b0._2_2_ <= local_2c._2_2_) {
                local_4b0 = (short *)CONCAT22(local_2c._2_2_,(undefined2)local_4b0);
                sVar12 = sVar7;
              }
            }
            sVar7 = sVar7 + 1;
          } while (sVar7 < DAT_005302a2);
        }
        if (sVar12 < 0) goto LAB_004c77e9;
        iVar5 = (int)local_7c._2_2_;
        sVar7 = local_7c._2_2_ + 2;
        local_7c = (short *)CONCAT22(sVar7,(undefined2)local_7c);
        *(short *)(&stack0xffffffd8 + local_2f8[iVar5] * 2) = sVar12;
      } while (sVar7 < 8);
      sVar7 = 0;
      do {
        if (-1 < *(short *)(&stack0xffffffd8 + sVar7 * 2)) {
          iVar5 = *(short *)(&stack0xffffffd8 + sVar7 * 2) * 0xde;
          (&DAT_00530348)[iVar5] = 3;
          local_2c = 0x4c702c;
          cVar3 = xDice();
          (&DAT_0053034b)[iVar5] = cVar3 + '\x14';
          xcFile_ctor_void();
          local_8 = 0;
          local_2c = 0x4c705c;
          sprintf(local_78,s__s_SIDES_DAT_004f411c);
          local_2c = 0x4c7072;
          iVar15 = xcFile_xOpen_char_Ptr_short_long();
          if (iVar15 != 0) {
            xcFile_xSeek();
            xcFile_xRead();
            xcFile_xClose();
            local_2c = 0x4c70c6;
            sVar12 = xDice();
            uVar8 = 0xffffffff;
            pcVar14 = acStackY_56c + *(short *)(&DAT_004f88e8 + sVar12 * 2) * 9;
            do {
              pcVar16 = pcVar14;
              if (uVar8 == 0) break;
              uVar8 = uVar8 - 1;
              pcVar16 = pcVar14 + 1;
              cVar3 = *pcVar14;
              pcVar14 = pcVar16;
            } while (cVar3 != '\0');
            uVar8 = ~uVar8;
            pcVar14 = pcVar16 + -uVar8;
            pcVar16 = &DAT_0053034e + iVar5;
            for (uVar11 = uVar8 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
              *(undefined4 *)pcVar16 = *(undefined4 *)pcVar14;
              pcVar14 = pcVar14 + 4;
              pcVar16 = pcVar16 + 4;
            }
            for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
              *pcVar16 = *pcVar14;
              pcVar14 = pcVar14 + 1;
              pcVar16 = pcVar16 + 1;
            }
            local_2c = 0x4c710c;
            sVar12 = xDice();
            uVar8 = 0xffffffff;
            pcVar14 = acStackY_56c + *(short *)(&DAT_004f8900 + sVar12 * 2) * 9;
            do {
              pcVar16 = pcVar14;
              if (uVar8 == 0) break;
              uVar8 = uVar8 - 1;
              pcVar16 = pcVar14 + 1;
              cVar3 = *pcVar14;
              pcVar14 = pcVar16;
            } while (cVar3 != '\0');
            uVar8 = ~uVar8;
            pcVar14 = pcVar16 + -uVar8;
            pcVar16 = &DAT_00530357 + iVar5;
            for (uVar11 = uVar8 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
              *(undefined4 *)pcVar16 = *(undefined4 *)pcVar14;
              pcVar14 = pcVar14 + 4;
              pcVar16 = pcVar16 + 4;
            }
            for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
              *pcVar16 = *pcVar14;
              pcVar14 = pcVar14 + 1;
              pcVar16 = pcVar16 + 1;
            }
            local_2c = 0x4c7152;
            sVar12 = xDice();
            uVar8 = 0xffffffff;
            pcVar14 = acStackY_56c + *(short *)(&DAT_004f8918 + sVar12 * 2) * 9;
            do {
              pcVar16 = pcVar14;
              if (uVar8 == 0) break;
              uVar8 = uVar8 - 1;
              pcVar16 = pcVar14 + 1;
              cVar3 = *pcVar14;
              pcVar14 = pcVar16;
            } while (cVar3 != '\0');
            uVar8 = ~uVar8;
            pcVar14 = pcVar16 + -uVar8;
            pcVar16 = &DAT_00530360 + iVar5;
            for (uVar11 = uVar8 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
              *(undefined4 *)pcVar16 = *(undefined4 *)pcVar14;
              pcVar14 = pcVar14 + 4;
              pcVar16 = pcVar16 + 4;
            }
            for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
              *pcVar16 = *pcVar14;
              pcVar14 = pcVar14 + 1;
              pcVar16 = pcVar16 + 1;
            }
            local_2c = 0x4c7198;
            sVar12 = xDice();
            uVar8 = 0xffffffff;
            pcVar14 = acStackY_56c + *(short *)(&DAT_004f8930 + sVar12 * 2) * 9;
            do {
              pcVar16 = pcVar14;
              if (uVar8 == 0) break;
              uVar8 = uVar8 - 1;
              pcVar16 = pcVar14 + 1;
              cVar3 = *pcVar14;
              pcVar14 = pcVar16;
            } while (cVar3 != '\0');
            uVar8 = ~uVar8;
            pcVar14 = pcVar16 + -uVar8;
            pcVar16 = &DAT_00530369 + iVar5;
            for (uVar11 = uVar8 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
              *(undefined4 *)pcVar16 = *(undefined4 *)pcVar14;
              pcVar14 = pcVar14 + 4;
              pcVar16 = pcVar16 + 4;
            }
            for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
              *pcVar16 = *pcVar14;
              pcVar14 = pcVar14 + 1;
              pcVar16 = pcVar16 + 1;
            }
          }
          local_8 = 0xffffffff;
          compiler_doNVS_destroy_capital_roster_file();
        }
        sVar7 = sVar7 + 1;
      } while (sVar7 < 8);
      xcFile_ctor_void();
      sVar7 = DAT_005302a2;
      local_8 = 1;
      local_2c = 0x4c7220;
      sprintf(local_1d8,s__s_CITY_DAT_004f40ec);
      local_2c = 0x4c7239;
      iVar5 = xcFile_xOpen_char_Ptr_short_long();
      if (iVar5 != 0) {
        xcFile_xWrite();
        sVar12 = 0;
        if (0 < sVar7) {
          do {
            uVar8 = 0xffffffff;
            local_2c = sVar12 * 0xde;
            pcVar14 = &DAT_005302a8 + local_2c;
            do {
              pcVar16 = pcVar14;
              if (uVar8 == 0) break;
              uVar8 = uVar8 - 1;
              pcVar16 = pcVar14 + 1;
              cVar3 = *pcVar14;
              pcVar14 = pcVar16;
            } while (cVar3 != '\0');
            uVar8 = ~uVar8;
            pcVar14 = pcVar16 + -uVar8;
            pcVar16 = local_148;
            for (uVar11 = uVar8 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
              *(undefined4 *)pcVar16 = *(undefined4 *)pcVar14;
              pcVar14 = pcVar14 + 4;
              pcVar16 = pcVar16 + 4;
            }
            for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
              *pcVar16 = *pcVar14;
              pcVar14 = pcVar14 + 1;
              pcVar16 = pcVar16 + 1;
            }
            local_128 = 0;
            local_a8 = 100;
            local_a6 = *(undefined2 *)((int)&DAT_005302a4 + local_2c);
            local_a4 = *(undefined2 *)((int)&DAT_005302a6 + local_2c);
            local_a2 = (&DAT_00530348)[local_2c];
            local_a1 = (&DAT_0053034b)[local_2c];
            local_a0 = (&DAT_0053034c)[local_2c];
            local_9f = (&DAT_0053034d)[local_2c];
            sVar4 = 0;
            local_7c._0_3_ = CONCAT12((&DAT_0053034a)[local_2c],(undefined2)local_7c);
            do {
              iVar5 = (int)sVar4;
              uVar8 = 0xffffffff;
              pcVar14 = &DAT_0053034e + local_2c + iVar5 * 9;
              do {
                pcVar16 = pcVar14;
                if (uVar8 == 0) break;
                uVar8 = uVar8 - 1;
                pcVar16 = pcVar14 + 1;
                cVar3 = *pcVar14;
                pcVar14 = pcVar16;
              } while (cVar3 != '\0');
              sVar4 = sVar4 + 1;
              uVar8 = ~uVar8;
              pcVar14 = pcVar16 + -uVar8;
              pcVar16 = local_9e + iVar5 * 9;
              for (uVar11 = uVar8 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
                *(undefined4 *)pcVar16 = *(undefined4 *)pcVar14;
                pcVar14 = pcVar14 + 4;
                pcVar16 = pcVar16 + 4;
              }
              for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
                *pcVar16 = *pcVar14;
                pcVar14 = pcVar14 + 1;
                pcVar16 = pcVar16 + 1;
              }
            } while (sVar4 < 4);
            xcFile_xWrite();
            sVar12 = sVar12 + 1;
          } while (sVar12 < sVar7);
        }
        xcFile_xClose();
      }
      local_2c = 0x4c7398;
      sprintf(local_1d8,s__s_CITY_INI_004f40e0);
      local_2c = 0x4c73b1;
      iVar5 = xcFile_xOpen_char_Ptr_short_long();
      if (iVar5 != 0) {
        xcFile_xWrite();
        sVar7 = 0;
        do {
          local_c0 = 100;
          local_be = sVar7;
          if (*(short *)(&stack0xffffffd8 + sVar7 * 2) < 0) {
            local_c0 = 0;
          }
          else {
            uVar8 = 0xffffffff;
            local_2c = *(short *)(&stack0xffffffd8 + sVar7 * 2) * 0xde;
            pcVar14 = &DAT_005302a8 + local_2c;
            do {
              pcVar16 = pcVar14;
              if (uVar8 == 0) break;
              uVar8 = uVar8 - 1;
              pcVar16 = pcVar14 + 1;
              cVar3 = *pcVar14;
              pcVar14 = pcVar16;
            } while (cVar3 != '\0');
            uVar8 = ~uVar8;
            pcVar14 = pcVar16 + -uVar8;
            pcVar16 = local_bc;
            for (uVar11 = uVar8 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
              *(undefined4 *)pcVar16 = *(undefined4 *)pcVar14;
              pcVar14 = pcVar14 + 4;
              pcVar16 = pcVar16 + 4;
            }
            sVar12 = 0;
            for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
              *pcVar16 = *pcVar14;
              pcVar14 = pcVar14 + 1;
              pcVar16 = pcVar16 + 1;
            }
            do {
              iVar5 = (int)sVar12;
              uVar8 = 0xffffffff;
              pcVar14 = &DAT_0053034e + local_2c + iVar5 * 9;
              do {
                pcVar16 = pcVar14;
                if (uVar8 == 0) break;
                uVar8 = uVar8 - 1;
                pcVar16 = pcVar14 + 1;
                cVar3 = *pcVar14;
                pcVar14 = pcVar16;
              } while (cVar3 != '\0');
              sVar12 = sVar12 + 1;
              uVar8 = ~uVar8;
              pcVar14 = pcVar16 + -uVar8;
              pcVar16 = local_9e + iVar5 * 9 + 2;
              for (uVar11 = uVar8 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
                *(undefined4 *)pcVar16 = *(undefined4 *)pcVar14;
                pcVar14 = pcVar14 + 4;
                pcVar16 = pcVar16 + 4;
              }
              for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
                *pcVar16 = *pcVar14;
                pcVar14 = pcVar14 + 1;
                pcVar16 = pcVar16 + 1;
              }
            } while (sVar12 < 4);
          }
          xcFile_xWrite();
          sVar7 = sVar7 + 1;
        } while (sVar7 < 8);
        xcFile_xWrite();
        xcFile_xClose();
      }
      sVar7 = 0;
      uVar6 = 0;
      do {
        uVar1 = uVar6 + 1;
        if ((short)uVar1 < 8) {
          sVar12 = local_2f8[(short)uVar6];
          uVar13 = uVar1;
          do {
            iVar5 = (int)sVar7;
            sVar4 = local_2f8[(short)uVar13];
            local_788[iVar5 * 5] = 100;
            local_788[iVar5 * 5 + 1] = sVar12;
            local_788[iVar5 * 5 + 2] = sVar4;
            local_788[iVar5 * 5 + 3] = 0;
            if ((((uVar6 & 1) == 0) || ((uVar13 & 1) != 0)) &&
               (((uVar13 & 1) == 0 || ((uVar6 & 1) != 0)))) {
              local_788[iVar5 * 5 + 4] = 0;
            }
            else {
              local_788[iVar5 * 5 + 4] = 3;
            }
            sVar7 = sVar7 + 1;
            uVar13 = uVar13 + 1;
          } while ((short)uVar13 < 8);
        }
        uVar6 = uVar1;
      } while ((short)uVar1 < 7);
      local_2c = 0x4c7594;
      sprintf(local_1d8,s__s_DIPLOM_INI_004f8b50);
      local_2c = 0x4c75ad;
      iVar5 = xcFile_xOpen_char_Ptr_short_long();
      if (iVar5 != 0) {
        xcFile_xWrite();
        xcFile_xWrite();
        xcFile_xClose();
      }
      sVar7 = 0;
      sVar12 = 0;
      do {
        sVar4 = 0;
        local_2c = 0x4c7609;
        sprintf(local_1d8,s__s_SIDES_DAT_004f411c);
        local_2c = 0x4c7622;
        iVar5 = xcFile_xOpen_char_Ptr_short_long();
        if (iVar5 != 0) {
          xcFile_xSeek();
          xcFile_xRead();
          xcFile_xClose();
          sVar10 = 0;
          do {
            if (acStackY_3a8[sVar10 * 9] == '\0') break;
            sVar4 = sVar4 + 1;
            sVar10 = sVar10 + 1;
          } while (sVar10 < 8);
          if (0 < sVar4) {
            local_4b0 = &DAT_005302a4 + *(short *)(&stack0xffffffd8 + sVar12 * 2) * 0x6f;
            local_7c = &DAT_005302a6 + *(short *)(&stack0xffffffd8 + sVar12 * 2) * 0x6f;
            do {
              psVar2 = local_7c;
              psVar17 = local_4b0;
              iVar5 = (int)sVar7;
              local_2088[iVar5 * 10] = 100;
              sVar4 = *psVar2;
              local_2088[iVar5 * 10 + 1] = *psVar17;
              local_2088[iVar5 * 10 + 2] = sVar4;
              local_2088[iVar5 * 10 + 3] = 1;
              local_2088[iVar5 * 10 + 4] = sVar12;
              local_2c = 0x4c7716;
              sVar4 = xDice();
              uVar8 = 0xffffffff;
              pcVar14 = acStackY_3a8 + sVar4 * 9;
              do {
                pcVar16 = pcVar14;
                if (uVar8 == 0) break;
                uVar8 = uVar8 - 1;
                pcVar16 = pcVar14 + 1;
                cVar3 = *pcVar14;
                pcVar14 = pcVar16;
              } while (cVar3 != '\0');
              uVar8 = ~uVar8;
              pcVar14 = pcVar16 + -uVar8;
              psVar17 = local_2088 + sVar7 * 10 + 5;
              for (uVar11 = uVar8 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
                *(undefined4 *)psVar17 = *(undefined4 *)pcVar14;
                pcVar14 = pcVar14 + 4;
                psVar17 = psVar17 + 2;
              }
              for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
                *(char *)psVar17 = *pcVar14;
                pcVar14 = pcVar14 + 1;
                psVar17 = (short *)((int)psVar17 + 1);
              }
              sVar7 = sVar7 + 1;
            } while ((short)local_2c != 1);
          }
        }
        sVar12 = sVar12 + 1;
      } while (sVar12 < 8);
      local_2c = 0x4c7787;
      sprintf(local_1d8,s__s_ARMY_INI_004f8b38);
      local_2c = 0x4c77a0;
      iVar5 = xcFile_xOpen_char_Ptr_short_long();
      if (iVar5 != 0) {
        xcFile_xWrite();
        xcFile_xWrite();
        xcFile_xClose();
      }
      local_8 = 0xffffffff;
      compiler_doNVS_destroy_output_file();
    }
  }
LAB_004c77e9:
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004c740a | compiler_doNVS_destroy_capital_roster_file | decompiled */
void compiler_doNVS_destroy_capital_roster_file(void)

{
  xcFile_dtor();
  return;
}

/* 004c7803 | compiler_doNVS_destroy_output_file | decompiled */
void compiler_doNVS_destroy_output_file(void)

{
  xcFile_dtor();
  return;
}

/* 004c7810 | doC | decompiled */
void doC(undefined4 param_1)

{
  bool bVar1;
  ushort uVar2;
  ushort uVar3;
  char cVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  short sVar8;
  int iVar9;
  uint uVar10;
  short sVar11;
  char *pcVar12;
  short sVar13;
  uint uVar14;
  char *pcVar15;
  short *psVar16;
  undefined4 *unaff_FS_OFFSET;
  short asStackY_a03fc [163700];
  short asStackY_50514 [131644];
  short asStackY_1009c [58];
  short asStackY_10028 [31674];
  undefined4 uVar17;
  undefined1 local_89c [206];
  short local_7ce;
  char acStack_798 [192];
  undefined1 local_6d8 [260];
  char acStack_5d4 [188];
  short *local_518;
  short local_514 [140];
  short local_3fc [118];
  int local_310;
  char local_1bc [32];
  undefined1 local_19c;
  undefined2 local_134;
  short local_132;
  char local_130 [20];
  undefined2 local_11c;
  undefined2 local_11a;
  undefined2 local_118;
  undefined1 local_116;
  undefined1 local_115;
  undefined1 local_114;
  undefined1 local_113;
  char local_112 [34];
  undefined4 local_f0;
  char local_ec [76];
  int local_a0;
  short local_9c [18];
  char local_78 [76];
  undefined4 local_2c;
  short asStack_28 [9];
  undefined4 local_16;
  short local_12;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_004c875b;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  sVar5 = 0;
  do {
    iVar9 = (int)sVar5;
    sVar5 = sVar5 + 1;
    asStack_28[iVar9] = -1;
  } while (sVar5 < 8);
  sVar5 = 0;
  do {
    iVar9 = (int)sVar5;
    sVar5 = sVar5 + 1;
    local_9c[iVar9] = -1;
  } while (sVar5 < 4);
  sVar5 = 1000;
  local_9c[0] = 0;
  sVar8 = 0;
  sVar11 = 0;
  if (0 < DAT_005302a2) {
    do {
      local_9c[0] = sVar11;
      if ((short)(&DAT_005302a6)[sVar8 * 0x6f] < sVar5) {
        sVar5 = (&DAT_005302a6)[sVar8 * 0x6f];
        local_9c[0] = sVar8;
      }
      sVar8 = sVar8 + 1;
      sVar11 = local_9c[0];
    } while (sVar8 < DAT_005302a2);
  }
  asStack_28[DAT_0057f8d0] = local_9c[0];
  local_518 = asStack_28 + DAT_0057f8d0;
  iVar9 = DAT_005302a2 + -7;
  if (3 < iVar9) {
    iVar9 = 4;
  }
  sVar5 = 1;
  local_16._0_2_ = (short)iVar9;
  if (1 < (short)iVar9) {
    do {
      local_16._2_2_ = -1;
      sVar11 = 1000;
      sVar8 = 0;
      if (0 < DAT_005302a2) {
        do {
          sVar13 = 0;
          bVar1 = true;
          if (0 < sVar5) {
            do {
              if (local_9c[sVar13] == sVar8) {
                bVar1 = false;
                break;
              }
              sVar13 = sVar13 + 1;
            } while (sVar13 < sVar5);
          }
          if ((bVar1) && ((short)(&DAT_005302a6)[sVar8 * 0x6f] < sVar11)) {
            local_16._2_2_ = sVar8;
            sVar11 = (&DAT_005302a6)[sVar8 * 0x6f];
          }
          sVar8 = sVar8 + 1;
        } while (sVar8 < DAT_005302a2);
      }
      if (local_16._2_2_ < 0) break;
      iVar9 = (int)sVar5;
      sVar5 = sVar5 + 1;
      local_9c[iVar9] = local_16._2_2_;
    } while (sVar5 < (short)local_16);
  }
  local_12 = 0;
  do {
    if (local_12 != DAT_0057f8d0) {
      local_2c = local_2c & 0xffff;
      local_16._2_2_ = -1;
      local_f0 = CONCAT22(0xffff,(undefined2)local_f0);
      if (0 < DAT_005302a2) {
        do {
          sVar5 = 0;
          bVar1 = true;
          if (0 < local_12) {
            do {
              if (asStack_28[sVar5] == local_2c._2_2_) {
                bVar1 = false;
                break;
              }
              sVar5 = sVar5 + 1;
            } while (sVar5 < local_12);
          }
          if (bVar1) {
            sVar5 = 0;
            do {
              if (local_9c[sVar5] == local_2c._2_2_) {
                bVar1 = false;
                goto LAB_004c79f1;
              }
              sVar5 = sVar5 + 1;
            } while (sVar5 < 4);
            bVar1 = true;
LAB_004c79f1:
            if (bVar1) {
              sVar11 = 0;
              sVar5 = 1000;
              if (0 < local_12) {
                local_310 = (int)(short)(&DAT_005302a4)[(short)local_2c._2_2_ * 0x6f];
                local_a0 = (int)(short)(&DAT_005302a6)[(short)local_2c._2_2_ * 0x6f];
                do {
                  uVar14 = (int)(short)(&DAT_005302a4)[asStack_28[sVar11] * 0x6f] -
                           (int)(short)(&DAT_005302a4)[(short)local_2c._2_2_ * 0x6f];
                  uVar10 = (int)uVar14 >> 0x1f;
                  iVar9 = (uVar14 ^ uVar10) - uVar10;
                  uVar10 = (int)(short)(&DAT_005302a6)[asStack_28[sVar11] * 0x6f] -
                           (int)(short)(&DAT_005302a6)[(short)local_2c._2_2_ * 0x6f];
                  uVar14 = (int)uVar10 >> 0x1f;
                  iVar6 = (uVar10 ^ uVar14) - uVar14;
                  if (iVar9 <= iVar6) {
                    iVar9 = iVar6;
                  }
                  if ((short)iVar9 < sVar5) {
                    sVar5 = (short)iVar9;
                  }
                  sVar11 = sVar11 + 1;
                } while (sVar11 < local_12);
              }
              sVar11 = 0;
              if (0 < (short)local_16) {
                local_310 = (int)(short)(&DAT_005302a4)[(short)local_2c._2_2_ * 0x6f];
                local_a0 = (int)(short)(&DAT_005302a6)[(short)local_2c._2_2_ * 0x6f];
                do {
                  uVar14 = (int)(short)(&DAT_005302a4)[local_9c[sVar11] * 0x6f] -
                           (int)(short)(&DAT_005302a4)[(short)local_2c._2_2_ * 0x6f];
                  uVar10 = (int)uVar14 >> 0x1f;
                  iVar9 = (uVar14 ^ uVar10) - uVar10;
                  uVar10 = (int)(short)(&DAT_005302a6)[local_9c[sVar11] * 0x6f] -
                           (int)(short)(&DAT_005302a6)[(short)local_2c._2_2_ * 0x6f];
                  uVar14 = (int)uVar10 >> 0x1f;
                  iVar6 = (uVar10 ^ uVar14) - uVar14;
                  if (iVar9 <= iVar6) {
                    iVar9 = iVar6;
                  }
                  if ((short)iVar9 < sVar5) {
                    sVar5 = (short)iVar9;
                  }
                  sVar11 = sVar11 + 1;
                } while (sVar11 < (short)local_16);
              }
              sVar11 = (&DAT_005302a6)[(short)local_2c._2_2_ * 0x6f];
              iVar9 = (int)sVar11 - (int)(short)(&DAT_005302a6)[*local_518 * 0x6f];
              uVar2 = (ushort)(iVar9 >> 0x1f);
              sVar5 = sVar5 + (((ushort)iVar9 ^ uVar2) - uVar2);
              if ((DAT_004fc27a * 2) / 3 < (int)sVar11) {
                sVar5 = sVar5 + 0x32;
              }
              else if (DAT_004fc27a / 2 < sVar11) {
                sVar5 = sVar5 + 0x19;
              }
              if (local_f0._2_2_ < sVar5) {
                local_f0 = CONCAT22(sVar5,(undefined2)local_f0);
                local_16._2_2_ = local_2c._2_2_;
              }
            }
          }
          sVar5 = local_2c._2_2_ + 1;
          local_2c = CONCAT22(sVar5,(undefined2)local_2c);
        } while (sVar5 < DAT_005302a2);
      }
      if (-1 < local_16._2_2_) {
        asStack_28[local_12] = local_16._2_2_;
      }
    }
    local_12 = local_12 + 1;
  } while (local_12 < 8);
  local_12 = 0;
  do {
    iVar9 = (int)local_12;
    if (-1 < asStack_28[iVar9]) {
      iVar6 = asStack_28[iVar9] * 0xde;
      (&DAT_00530348)[iVar6] = 3;
      cVar4 = xDice(2,8,0);
      (&DAT_0053034b)[iVar6] = cVar4 + '\x14';
      xcFile_ctor_void();
      local_8 = 0;
      sprintf(local_78,s__s_SIDES_DAT_004f411c,param_1);
      iVar7 = xcFile_xOpen_char_Ptr_short_long(local_78,1,0);
      if (iVar7 != 0) {
        xcFile_xSeek(iVar9 * 0x1c4,0);
        xcFile_xRead(local_6d8,0x1c4);
        xcFile_xClose();
        sVar5 = xDice(1,10,0xffffffff);
        uVar10 = 0xffffffff;
        pcVar12 = acStack_5d4 + *(short *)(&DAT_004f8948 + sVar5 * 2) * 9;
        do {
          pcVar15 = pcVar12;
          if (uVar10 == 0) break;
          uVar10 = uVar10 - 1;
          pcVar15 = pcVar12 + 1;
          cVar4 = *pcVar12;
          pcVar12 = pcVar15;
        } while (cVar4 != '\0');
        uVar10 = ~uVar10;
        pcVar12 = pcVar15 + -uVar10;
        pcVar15 = &DAT_0053034e + iVar6;
        for (uVar14 = uVar10 >> 2; uVar14 != 0; uVar14 = uVar14 - 1) {
          *(undefined4 *)pcVar15 = *(undefined4 *)pcVar12;
          pcVar12 = pcVar12 + 4;
          pcVar15 = pcVar15 + 4;
        }
        for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
          *pcVar15 = *pcVar12;
          pcVar12 = pcVar12 + 1;
          pcVar15 = pcVar15 + 1;
        }
        sVar5 = xDice(1,10,0xffffffff);
        uVar10 = 0xffffffff;
        pcVar12 = acStack_5d4 + *(short *)(&DAT_004f8960 + sVar5 * 2) * 9;
        do {
          pcVar15 = pcVar12;
          if (uVar10 == 0) break;
          uVar10 = uVar10 - 1;
          pcVar15 = pcVar12 + 1;
          cVar4 = *pcVar12;
          pcVar12 = pcVar15;
        } while (cVar4 != '\0');
        uVar10 = ~uVar10;
        pcVar12 = pcVar15 + -uVar10;
        pcVar15 = &DAT_00530357 + iVar6;
        for (uVar14 = uVar10 >> 2; uVar14 != 0; uVar14 = uVar14 - 1) {
          *(undefined4 *)pcVar15 = *(undefined4 *)pcVar12;
          pcVar12 = pcVar12 + 4;
          pcVar15 = pcVar15 + 4;
        }
        for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
          *pcVar15 = *pcVar12;
          pcVar12 = pcVar12 + 1;
          pcVar15 = pcVar15 + 1;
        }
        sVar5 = xDice(1,10,0xffffffff);
        uVar10 = 0xffffffff;
        pcVar12 = acStack_5d4 + *(short *)(&DAT_004f8978 + sVar5 * 2) * 9;
        do {
          pcVar15 = pcVar12;
          if (uVar10 == 0) break;
          uVar10 = uVar10 - 1;
          pcVar15 = pcVar12 + 1;
          cVar4 = *pcVar12;
          pcVar12 = pcVar15;
        } while (cVar4 != '\0');
        uVar10 = ~uVar10;
        pcVar12 = pcVar15 + -uVar10;
        pcVar15 = &DAT_00530360 + iVar6;
        for (uVar14 = uVar10 >> 2; uVar14 != 0; uVar14 = uVar14 - 1) {
          *(undefined4 *)pcVar15 = *(undefined4 *)pcVar12;
          pcVar12 = pcVar12 + 4;
          pcVar15 = pcVar15 + 4;
        }
        for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
          *pcVar15 = *pcVar12;
          pcVar12 = pcVar12 + 1;
          pcVar15 = pcVar15 + 1;
        }
        sVar5 = xDice(1,10,0xffffffff);
        uVar10 = 0xffffffff;
        pcVar12 = acStack_5d4 + *(short *)(&DAT_004f8990 + sVar5 * 2) * 9;
        do {
          pcVar15 = pcVar12;
          if (uVar10 == 0) break;
          uVar10 = uVar10 - 1;
          pcVar15 = pcVar12 + 1;
          cVar4 = *pcVar12;
          pcVar12 = pcVar15;
        } while (cVar4 != '\0');
        uVar10 = ~uVar10;
        pcVar12 = pcVar15 + -uVar10;
        pcVar15 = &DAT_00530369 + iVar6;
        for (uVar14 = uVar10 >> 2; uVar14 != 0; uVar14 = uVar14 - 1) {
          *(undefined4 *)pcVar15 = *(undefined4 *)pcVar12;
          pcVar12 = pcVar12 + 4;
          pcVar15 = pcVar15 + 4;
        }
        for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
          *pcVar15 = *pcVar12;
          pcVar12 = pcVar12 + 1;
          pcVar15 = pcVar15 + 1;
        }
      }
      local_8 = 0xffffffff;
      compiler_doC_destroy_capital_roster_file();
    }
    local_12 = local_12 + 1;
  } while (local_12 < 8);
  local_12 = 1;
  do {
    if (-1 < local_9c[local_12]) {
      iVar9 = local_9c[local_12] * 0xde;
      (&DAT_00530348)[iVar9] = 2;
      cVar4 = xDice(2,5,0);
      (&DAT_0053034b)[iVar9] = cVar4 + '\x14';
      xcFile_ctor_void();
      local_8 = 1;
      sprintf(local_78,s__s_SIDES_DAT_004f411c,param_1);
      iVar6 = xcFile_xOpen_char_Ptr_short_long(local_78,1,0);
      if (iVar6 != 0) {
        xcFile_xSeek(DAT_0057f8d0 * 0x1c4,0);
        xcFile_xRead(local_6d8,0x1c4);
        xcFile_xClose();
        sVar5 = xDice(1,10,0xffffffff);
        uVar10 = 0xffffffff;
        pcVar12 = acStack_5d4 + *(short *)(&DAT_004f8948 + sVar5 * 2) * 9;
        do {
          pcVar15 = pcVar12;
          if (uVar10 == 0) break;
          uVar10 = uVar10 - 1;
          pcVar15 = pcVar12 + 1;
          cVar4 = *pcVar12;
          pcVar12 = pcVar15;
        } while (cVar4 != '\0');
        uVar10 = ~uVar10;
        pcVar12 = pcVar15 + -uVar10;
        pcVar15 = &DAT_0053034e + iVar9;
        for (uVar14 = uVar10 >> 2; uVar14 != 0; uVar14 = uVar14 - 1) {
          *(undefined4 *)pcVar15 = *(undefined4 *)pcVar12;
          pcVar12 = pcVar12 + 4;
          pcVar15 = pcVar15 + 4;
        }
        for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
          *pcVar15 = *pcVar12;
          pcVar12 = pcVar12 + 1;
          pcVar15 = pcVar15 + 1;
        }
        sVar5 = xDice(1,10,0xffffffff);
        uVar10 = 0xffffffff;
        pcVar12 = acStack_5d4 + *(short *)(&DAT_004f8960 + sVar5 * 2) * 9;
        do {
          pcVar15 = pcVar12;
          if (uVar10 == 0) break;
          uVar10 = uVar10 - 1;
          pcVar15 = pcVar12 + 1;
          cVar4 = *pcVar12;
          pcVar12 = pcVar15;
        } while (cVar4 != '\0');
        uVar10 = ~uVar10;
        pcVar12 = pcVar15 + -uVar10;
        pcVar15 = &DAT_00530357 + iVar9;
        for (uVar14 = uVar10 >> 2; uVar14 != 0; uVar14 = uVar14 - 1) {
          *(undefined4 *)pcVar15 = *(undefined4 *)pcVar12;
          pcVar12 = pcVar12 + 4;
          pcVar15 = pcVar15 + 4;
        }
        for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
          *pcVar15 = *pcVar12;
          pcVar12 = pcVar12 + 1;
          pcVar15 = pcVar15 + 1;
        }
        sVar5 = xDice(1,10,0xffffffff);
        uVar10 = 0xffffffff;
        pcVar12 = acStack_5d4 + *(short *)(&DAT_004f8978 + sVar5 * 2) * 9;
        do {
          pcVar15 = pcVar12;
          if (uVar10 == 0) break;
          uVar10 = uVar10 - 1;
          pcVar15 = pcVar12 + 1;
          cVar4 = *pcVar12;
          pcVar12 = pcVar15;
        } while (cVar4 != '\0');
        uVar10 = ~uVar10;
        pcVar12 = pcVar15 + -uVar10;
        pcVar15 = &DAT_00530360 + iVar9;
        for (uVar14 = uVar10 >> 2; uVar14 != 0; uVar14 = uVar14 - 1) {
          *(undefined4 *)pcVar15 = *(undefined4 *)pcVar12;
          pcVar12 = pcVar12 + 4;
          pcVar15 = pcVar15 + 4;
        }
        for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
          *pcVar15 = *pcVar12;
          pcVar12 = pcVar12 + 1;
          pcVar15 = pcVar15 + 1;
        }
        sVar5 = xDice(1,100,0);
        if (sVar5 < 0x21) {
          sVar5 = xDice(1,10,0xffffffff);
          uVar10 = 0xffffffff;
          pcVar12 = acStack_5d4 + *(short *)(&DAT_004f8990 + sVar5 * 2) * 9;
          do {
            pcVar15 = pcVar12;
            if (uVar10 == 0) break;
            uVar10 = uVar10 - 1;
            pcVar15 = pcVar12 + 1;
            cVar4 = *pcVar12;
            pcVar12 = pcVar15;
          } while (cVar4 != '\0');
          uVar10 = ~uVar10;
          pcVar12 = pcVar15 + -uVar10;
          pcVar15 = &DAT_00530369 + iVar9;
          for (uVar14 = uVar10 >> 2; uVar14 != 0; uVar14 = uVar14 - 1) {
            *(undefined4 *)pcVar15 = *(undefined4 *)pcVar12;
            pcVar12 = pcVar12 + 4;
            pcVar15 = pcVar15 + 4;
          }
          for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
            *pcVar15 = *pcVar12;
            pcVar12 = pcVar12 + 1;
            pcVar15 = pcVar15 + 1;
          }
        }
      }
      local_8 = 0xffffffff;
      compiler_doC_destroy_crusade_city_roster_file();
    }
    local_12 = local_12 + 1;
  } while (local_12 < 4);
  xcFile_ctor_void();
  local_8 = 2;
  local_16._2_2_ = DAT_005302a2;
  sprintf(local_ec,s__s_CITY_DAT_004f40ec,param_1);
  iVar9 = xcFile_xOpen_char_Ptr_short_long(local_ec,2,0);
  if (iVar9 != 0) {
    xcFile_xWrite((int)&local_16 + 2,2);
    local_12 = 0;
    if (0 < local_16._2_2_) {
      do {
        uVar10 = 0xffffffff;
        local_2c = local_12 * 0xde;
        pcVar12 = &DAT_005302a8 + local_2c;
        do {
          pcVar15 = pcVar12;
          if (uVar10 == 0) break;
          uVar10 = uVar10 - 1;
          pcVar15 = pcVar12 + 1;
          cVar4 = *pcVar12;
          pcVar12 = pcVar15;
        } while (cVar4 != '\0');
        uVar10 = ~uVar10;
        pcVar12 = pcVar15 + -uVar10;
        pcVar15 = local_1bc;
        for (uVar14 = uVar10 >> 2; uVar14 != 0; uVar14 = uVar14 - 1) {
          *(undefined4 *)pcVar15 = *(undefined4 *)pcVar12;
          pcVar12 = pcVar12 + 4;
          pcVar15 = pcVar15 + 4;
        }
        for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
          *pcVar15 = *pcVar12;
          pcVar12 = pcVar12 + 1;
          pcVar15 = pcVar15 + 1;
        }
        local_19c = 0;
        local_11c = 100;
        local_11a = *(undefined2 *)((int)&DAT_005302a4 + local_2c);
        local_118 = *(undefined2 *)((int)&DAT_005302a6 + local_2c);
        local_116 = (&DAT_00530348)[local_2c];
        local_115 = (&DAT_0053034b)[local_2c];
        local_114 = (&DAT_0053034c)[local_2c];
        local_113 = (&DAT_0053034d)[local_2c];
        sVar5 = 0;
        local_f0._0_3_ = CONCAT12((&DAT_0053034a)[local_2c],(undefined2)local_f0);
        do {
          iVar9 = (int)sVar5;
          uVar10 = 0xffffffff;
          pcVar12 = &DAT_0053034e + iVar9 * 9 + local_2c;
          do {
            pcVar15 = pcVar12;
            if (uVar10 == 0) break;
            uVar10 = uVar10 - 1;
            pcVar15 = pcVar12 + 1;
            cVar4 = *pcVar12;
            pcVar12 = pcVar15;
          } while (cVar4 != '\0');
          sVar5 = sVar5 + 1;
          uVar10 = ~uVar10;
          pcVar12 = pcVar15 + -uVar10;
          pcVar15 = local_112 + iVar9 * 9;
          for (uVar14 = uVar10 >> 2; uVar14 != 0; uVar14 = uVar14 - 1) {
            *(undefined4 *)pcVar15 = *(undefined4 *)pcVar12;
            pcVar12 = pcVar12 + 4;
            pcVar15 = pcVar15 + 4;
          }
          for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
            *pcVar15 = *pcVar12;
            pcVar12 = pcVar12 + 1;
            pcVar15 = pcVar15 + 1;
          }
        } while (sVar5 < 4);
        xcFile_xWrite(local_1bc,0xd0);
        local_12 = local_12 + 1;
      } while (local_12 < local_16._2_2_);
    }
    xcFile_xClose();
  }
  local_16._2_2_ = 8;
  sprintf(local_ec,s__s_CITY_INI_004f40e0,param_1);
  iVar9 = xcFile_xOpen_char_Ptr_short_long(local_ec,2,0);
  if (iVar9 != 0) {
    xcFile_xWrite((int)&local_16 + 2,2);
    local_12 = 0;
    if (0 < local_16._2_2_) {
      do {
        local_134 = 100;
        local_132 = local_12;
        if (asStack_28[local_12] < 0) {
          local_134 = 0;
        }
        else {
          uVar10 = 0xffffffff;
          local_2c = asStack_28[local_12] * 0xde;
          pcVar12 = &DAT_005302a8 + local_2c;
          do {
            pcVar15 = pcVar12;
            if (uVar10 == 0) break;
            uVar10 = uVar10 - 1;
            pcVar15 = pcVar12 + 1;
            cVar4 = *pcVar12;
            pcVar12 = pcVar15;
          } while (cVar4 != '\0');
          uVar10 = ~uVar10;
          pcVar12 = pcVar15 + -uVar10;
          pcVar15 = local_130;
          for (uVar14 = uVar10 >> 2; uVar14 != 0; uVar14 = uVar14 - 1) {
            *(undefined4 *)pcVar15 = *(undefined4 *)pcVar12;
            pcVar12 = pcVar12 + 4;
            pcVar15 = pcVar15 + 4;
          }
          sVar5 = 0;
          for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
            *pcVar15 = *pcVar12;
            pcVar12 = pcVar12 + 1;
            pcVar15 = pcVar15 + 1;
          }
          do {
            iVar9 = (int)sVar5;
            uVar10 = 0xffffffff;
            pcVar12 = &DAT_0053034e + local_2c + iVar9 * 9;
            do {
              pcVar15 = pcVar12;
              if (uVar10 == 0) break;
              uVar10 = uVar10 - 1;
              pcVar15 = pcVar12 + 1;
              cVar4 = *pcVar12;
              pcVar12 = pcVar15;
            } while (cVar4 != '\0');
            sVar5 = sVar5 + 1;
            uVar10 = ~uVar10;
            pcVar12 = pcVar15 + -uVar10;
            pcVar15 = local_112 + iVar9 * 9 + 2;
            for (uVar14 = uVar10 >> 2; uVar14 != 0; uVar14 = uVar14 - 1) {
              *(undefined4 *)pcVar15 = *(undefined4 *)pcVar12;
              pcVar12 = pcVar12 + 4;
              pcVar15 = pcVar15 + 4;
            }
            for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
              *pcVar15 = *pcVar12;
              pcVar12 = pcVar12 + 1;
              pcVar15 = pcVar15 + 1;
            }
          } while (sVar5 < 4);
        }
        xcFile_xWrite(&local_134,0x48);
        local_12 = local_12 + 1;
      } while (local_12 < local_16._2_2_);
    }
    local_16._2_2_ = (short)local_16 + -1;
    xcFile_xWrite((int)&local_16 + 2,2);
    local_12 = 1;
    if (1 < (short)local_16) {
      do {
        local_134 = 100;
        local_132 = DAT_0057f8d0;
        if (local_9c[local_12] < 0) {
          local_134 = 0;
        }
        else {
          uVar10 = 0xffffffff;
          local_2c = local_9c[local_12] * 0xde;
          pcVar12 = &DAT_005302a8 + local_2c;
          do {
            pcVar15 = pcVar12;
            if (uVar10 == 0) break;
            uVar10 = uVar10 - 1;
            pcVar15 = pcVar12 + 1;
            cVar4 = *pcVar12;
            pcVar12 = pcVar15;
          } while (cVar4 != '\0');
          uVar10 = ~uVar10;
          pcVar12 = pcVar15 + -uVar10;
          pcVar15 = local_130;
          for (uVar14 = uVar10 >> 2; uVar14 != 0; uVar14 = uVar14 - 1) {
            *(undefined4 *)pcVar15 = *(undefined4 *)pcVar12;
            pcVar12 = pcVar12 + 4;
            pcVar15 = pcVar15 + 4;
          }
          sVar5 = 0;
          for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
            *pcVar15 = *pcVar12;
            pcVar12 = pcVar12 + 1;
            pcVar15 = pcVar15 + 1;
          }
          do {
            iVar9 = (int)sVar5;
            uVar10 = 0xffffffff;
            pcVar12 = &DAT_0053034e + local_2c + iVar9 * 9;
            do {
              pcVar15 = pcVar12;
              if (uVar10 == 0) break;
              uVar10 = uVar10 - 1;
              pcVar15 = pcVar12 + 1;
              cVar4 = *pcVar12;
              pcVar12 = pcVar15;
            } while (cVar4 != '\0');
            sVar5 = sVar5 + 1;
            uVar10 = ~uVar10;
            pcVar12 = pcVar15 + -uVar10;
            pcVar15 = local_112 + iVar9 * 9 + 2;
            for (uVar14 = uVar10 >> 2; uVar14 != 0; uVar14 = uVar14 - 1) {
              *(undefined4 *)pcVar15 = *(undefined4 *)pcVar12;
              pcVar12 = pcVar12 + 4;
              pcVar15 = pcVar15 + 4;
            }
            for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
              *pcVar15 = *pcVar12;
              pcVar12 = pcVar12 + 1;
              pcVar15 = pcVar15 + 1;
            }
          } while (sVar5 < 4);
        }
        xcFile_xWrite(&local_134,0x48);
        local_12 = local_12 + 1;
      } while (local_12 < (short)local_16);
    }
    xcFile_xClose();
  }
  sVar11 = 0;
  sVar5 = 0;
  local_16 = CONCAT22(0x1c,(short)local_16);
  do {
    if (sVar11 != DAT_0057f8d0) {
      iVar9 = (int)sVar5;
      sVar5 = sVar5 + 1;
      local_514[iVar9 * 5] = 100;
      local_514[iVar9 * 5 + 1] = sVar11;
      local_514[iVar9 * 5 + 2] = DAT_0057f8d0;
      local_514[iVar9 * 5 + 3] = 0;
      local_514[iVar9 * 5 + 4] = 2;
    }
    sVar11 = sVar11 + 1;
  } while (sVar11 < 8);
  sVar11 = 0;
  do {
    sVar8 = sVar11;
    if (sVar11 != DAT_0057f8d0) {
      while (sVar8 = sVar8 + 1, sVar8 < 8) {
        if (DAT_0057f8d0 != sVar8) {
          iVar9 = (int)sVar5;
          sVar5 = sVar5 + 1;
          local_514[iVar9 * 5] = 100;
          local_514[iVar9 * 5 + 1] = sVar11;
          local_514[iVar9 * 5 + 2] = sVar8;
          local_514[iVar9 * 5 + 3] = 0;
          local_514[iVar9 * 5 + 4] = 0;
        }
      }
    }
    sVar11 = sVar11 + 1;
  } while (sVar11 < 8);
  sprintf(local_ec,s__s_DIPLOM_INI_004f8b50,param_1);
  iVar9 = xcFile_xOpen_char_Ptr_short_long(local_ec,2,0);
  if (iVar9 != 0) {
    xcFile_xWrite((int)&local_16 + 2,2);
    xcFile_xWrite(local_514,0x118);
    xcFile_xClose();
  }
  local_16 = 0;
  sprintf(local_ec,s__s_SIDES_DAT_004f411c,param_1);
  iVar9 = xcFile_xOpen_char_Ptr_short_long(local_ec,1,0);
  if (iVar9 != 0) {
    xcFile_xSeek(DAT_0057f8d0 * 0x1c4,0);
    xcFile_xRead(local_89c,0x1c4);
    xcFile_xClose();
    sVar5 = 0;
    do {
      if (acStack_798[sVar5 * 9] == '\0') break;
      sVar5 = sVar5 + 1;
      local_16 = CONCAT22(local_16._2_2_,(short)local_16 + 1);
    } while (sVar5 < 8);
    if (0 < (short)local_16) {
      local_12 = 0;
      do {
        sVar5 = local_9c[local_12];
        if (-1 < sVar5) {
          local_2c = CONCAT22(1,(undefined2)local_2c);
          local_f0 = sVar5 * 0xde;
          local_518 = &DAT_005302a4 + sVar5 * 0x6f;
          do {
            iVar9 = (int)local_16._2_2_;
            sVar5 = *local_518;
            uVar3 = local_2c._2_2_;
            local_3fc[iVar9 * 10] = 100;
            uVar2 = (short)uVar3 >> 0xf;
            sVar11 = local_2c._2_2_;
            local_3fc[iVar9 * 10 + 1] = sVar5 + (((uVar3 ^ uVar2) - uVar2 & 1 ^ uVar2) - uVar2);
            sVar5 = local_7ce;
            local_3fc[iVar9 * 10 + 2] = *(short *)((int)&DAT_005302a6 + local_f0) + sVar11 / 2;
            uVar17 = local_16;
            local_3fc[iVar9 * 10 + 3] = sVar5;
            local_3fc[iVar9 * 10 + 4] = DAT_0057f8d0;
            sVar5 = xDice(1,uVar17);
            uVar10 = 0xffffffff;
            pcVar12 = acStack_798 + sVar5 * 9;
            do {
              pcVar15 = pcVar12;
              if (uVar10 == 0) break;
              uVar10 = uVar10 - 1;
              pcVar15 = pcVar12 + 1;
              cVar4 = *pcVar12;
              pcVar12 = pcVar15;
            } while (cVar4 != '\0');
            uVar10 = ~uVar10;
            pcVar12 = pcVar15 + -uVar10;
            psVar16 = local_3fc + iVar9 * 10 + 5;
            for (uVar14 = uVar10 >> 2; uVar14 != 0; uVar14 = uVar14 - 1) {
              *(undefined4 *)psVar16 = *(undefined4 *)pcVar12;
              pcVar12 = pcVar12 + 4;
              psVar16 = psVar16 + 2;
            }
            for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
              *(char *)psVar16 = *pcVar12;
              pcVar12 = pcVar12 + 1;
              psVar16 = (short *)((int)psVar16 + 1);
            }
            local_16 = CONCAT22(local_16._2_2_ + 1,(short)local_16);
            sVar5 = local_2c._2_2_ + 1;
            local_2c = CONCAT22(sVar5,(undefined2)local_2c);
          } while (sVar5 < 4);
        }
        local_12 = local_12 + 1;
      } while (local_12 < 4);
      sprintf(local_ec,s__s_ARMY_INI_004f8b38,param_1);
      iVar9 = xcFile_xOpen_char_Ptr_short_long(local_ec,2,0);
      if (iVar9 != 0) {
        xcFile_xWrite((int)&local_16 + 2,2);
        xcFile_xWrite(local_3fc,local_16._2_2_ * 0x14);
        xcFile_xClose();
      }
    }
  }
  local_8 = 0xffffffff;
  compiler_doC_destroy_output_file();
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004c8221 | compiler_doC_destroy_capital_roster_file | decompiled */
void compiler_doC_destroy_capital_roster_file(void)

{
  xcFile_dtor();
  return;
}

/* 004c822c | compiler_doC_destroy_crusade_city_roster_file | decompiled */
void compiler_doC_destroy_crusade_city_roster_file(void)

{
  xcFile_dtor();
  return;
}

/* 004c8765 | compiler_doC_destroy_output_file | decompiled */
void compiler_doC_destroy_output_file(void)

{
  xcFile_dtor();
  return;
}

/* 004c8770 | doIC | decompiled */
void doIC(void)

{
  bool bVar1;
  ushort uVar2;
  short *psVar3;
  char cVar4;
  short sVar5;
  ushort uVar6;
  int iVar7;
  short sVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  short sVar12;
  char *pcVar13;
  short sVar14;
  char *pcVar15;
  short *psVar16;
  undefined4 *unaff_FS_OFFSET;
  short asStackY_a2a14 [300278];
  short asStackY_10028 [25481];
  undefined1 auStackY_3916 [3842];
  short local_2a14 [3330];
  char acStackY_1010 [192];
  short local_f50 [12];
  undefined2 auStackY_f38 [4];
  undefined1 auStackY_f2f [17];
  undefined2 auStackY_f1e [72];
  ushort auStackY_e8e [841];
  char acStackY_7fc [188];
  undefined4 local_740;
  byte local_660;
  byte local_65f;
  byte local_65e;
  byte local_65d;
  char local_2a8 [32];
  undefined1 local_288;
  undefined2 local_220;
  short local_21e;
  char local_21c [20];
  undefined2 local_208;
  undefined2 local_206;
  undefined2 local_204;
  undefined1 local_202;
  undefined1 local_201;
  undefined1 local_200;
  undefined1 local_1ff;
  char acStackY_1fe [34];
  undefined4 local_1dc;
  char local_c8 [80];
  char local_78 [76];
  undefined4 local_2c;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004c9417;
  *unaff_FS_OFFSET = &local_10;
  compiler_probe_and_allocate_stack_pages();
  sVar8 = 0;
  do {
    iVar11 = (int)sVar8;
    sVar8 = sVar8 + 1;
    *(undefined2 *)(&stack0xffffffd8 + iVar11 * 2) = 0xffff;
  } while (sVar8 < 8);
  sVar5 = -1;
  sVar8 = 1000;
  sVar12 = 0;
  if (0 < DAT_005302a2) {
    local_2c._0_2_ = DAT_004fc27a / 2;
    do {
      uVar2 = (ushort)((int)(short)local_2c - (int)(short)(&DAT_005302a6)[sVar12 * 0x6f] >> 0x1f);
      iVar11 = (int)(DAT_004fc278 / 2) - (int)(short)(&DAT_005302a4)[sVar12 * 0x6f];
      uVar6 = (ushort)(iVar11 >> 0x1f);
      sVar14 = (((ushort)((int)(short)local_2c - (int)(short)(&DAT_005302a6)[sVar12 * 0x6f]) ^ uVar2
                ) - uVar2) + (((ushort)iVar11 ^ uVar6) - uVar6);
      if (sVar14 < sVar8) {
        sVar8 = sVar14;
        sVar5 = sVar12;
      }
      sVar12 = sVar12 + 1;
    } while (sVar12 < DAT_005302a2);
  }
  if (-1 < sVar5) {
    sVar8 = 1;
    local_1dc = (short *)CONCAT22((&DAT_005302a4)[sVar5 * 0x6f],(undefined2)local_1dc);
    local_2c._2_2_ = (&DAT_005302a6)[sVar5 * 0x6f];
    do {
      local_740 = (short *)CONCAT22(1000,(undefined2)local_740);
      sVar5 = -1;
      sVar12 = 0;
      if (0 < DAT_005302a2) {
        do {
          sVar14 = 0;
          bVar1 = true;
          if (0 < sVar8) {
            do {
              if (*(short *)(&stack0xffffffd8 + sVar14 * 2) == sVar12) {
                bVar1 = false;
                break;
              }
              sVar14 = sVar14 + 1;
            } while (sVar14 < sVar8);
          }
          if (bVar1) {
            uVar2 = (ushort)((int)local_2c._2_2_ - (int)(short)(&DAT_005302a6)[sVar12 * 0x6f] >>
                            0x1f);
            uVar6 = (ushort)((int)local_1dc._2_2_ - (int)(short)(&DAT_005302a4)[sVar12 * 0x6f] >>
                            0x1f);
            sVar14 = (((ushort)((int)local_2c._2_2_ - (int)(short)(&DAT_005302a6)[sVar12 * 0x6f]) ^
                      uVar2) - uVar2) +
                     (((ushort)((int)local_1dc._2_2_ - (int)(short)(&DAT_005302a4)[sVar12 * 0x6f]) ^
                      uVar6) - uVar6);
            if (sVar14 < local_740._2_2_) {
              local_740 = (short *)CONCAT22(sVar14,(undefined2)local_740);
              sVar5 = sVar12;
            }
          }
          sVar12 = sVar12 + 1;
        } while (sVar12 < DAT_005302a2);
      }
      if (sVar5 < 0) goto LAB_004c8f1d;
      *(short *)(&stack0xffffffd8 + sVar8 * 2) = sVar5;
      local_2c._0_2_ = 0x8944;
      local_2c._2_2_ = 0x4c;
      sVar12 = xDice();
      if (sVar12 < 0x19) {
        local_1dc = (short *)CONCAT22(DAT_004fc278 / 2,(undefined2)local_1dc);
        local_2c._2_2_ = DAT_004fc27a / 2;
LAB_004c89d4:
      }
      else {
        sVar12 = 1;
        local_2c._0_2_ = 0x897b;
        local_2c._2_2_ = 0x4c;
        sVar14 = xDice();
        if (sVar14 < 0x19) {
LAB_004c89bf:
          local_2c._2_2_ = (&DAT_005302a6)[sVar12 * 0x6f];
          local_1dc = (short *)CONCAT22((&DAT_005302a4)[sVar12 * 0x6f],(undefined2)local_1dc);
          goto LAB_004c89d4;
        }
        local_2c._0_2_ = 0x89a5;
        local_2c._2_2_ = 0x4c;
        sVar14 = xDice();
        sVar12 = sVar5;
        if (sVar14 < 0x19) goto LAB_004c89bf;
      }
      sVar8 = sVar8 + 1;
    } while (sVar8 < 8);
    sVar8 = 0;
    do {
      sVar5 = *(short *)(&stack0xffffffd8 + sVar8 * 2);
      if (-1 < sVar5) {
        iVar11 = sVar5 * 0xde;
        (&DAT_00530348)[iVar11] = 3;
        local_2c = 0x4c8a21;
        cVar4 = xDice();
        (&DAT_0053034b)[iVar11] = cVar4 + '\x14';
        (&DAT_0052f09c)[sVar8 * 0xfc] = sVar5;
        xcFile_ctor_void();
        local_8 = 0;
        local_2c = 0x4c8a60;
        sprintf(local_78,s__s_SIDES_DAT_004f411c);
        local_2c._0_2_ = 0x8a76;
        local_2c._2_2_ = 0x4c;
        iVar7 = xcFile_xOpen_char_Ptr_short_long();
        if (iVar7 != 0) {
          xcFile_xSeek();
          xcFile_xRead();
          xcFile_xClose();
          local_2c = 0x4c8aca;
          sVar5 = xDice();
          uVar9 = 0xffffffff;
          pcVar13 = acStackY_7fc + *(short *)(&DAT_004f89a8 + sVar5 * 2) * 9;
          do {
            pcVar15 = pcVar13;
            if (uVar9 == 0) break;
            uVar9 = uVar9 - 1;
            pcVar15 = pcVar13 + 1;
            cVar4 = *pcVar13;
            pcVar13 = pcVar15;
          } while (cVar4 != '\0');
          uVar9 = ~uVar9;
          pcVar13 = pcVar15 + -uVar9;
          pcVar15 = &DAT_0053034e + iVar11;
          for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
            *(undefined4 *)pcVar15 = *(undefined4 *)pcVar13;
            pcVar13 = pcVar13 + 4;
            pcVar15 = pcVar15 + 4;
          }
          for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
            *pcVar15 = *pcVar13;
            pcVar13 = pcVar13 + 1;
            pcVar15 = pcVar15 + 1;
          }
          local_2c = 0x4c8b10;
          sVar5 = xDice();
          uVar9 = 0xffffffff;
          pcVar13 = acStackY_7fc + *(short *)(&DAT_004f89c0 + sVar5 * 2) * 9;
          do {
            pcVar15 = pcVar13;
            if (uVar9 == 0) break;
            uVar9 = uVar9 - 1;
            pcVar15 = pcVar13 + 1;
            cVar4 = *pcVar13;
            pcVar13 = pcVar15;
          } while (cVar4 != '\0');
          uVar9 = ~uVar9;
          pcVar13 = pcVar15 + -uVar9;
          pcVar15 = &DAT_00530357 + iVar11;
          for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
            *(undefined4 *)pcVar15 = *(undefined4 *)pcVar13;
            pcVar13 = pcVar13 + 4;
            pcVar15 = pcVar15 + 4;
          }
          for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
            *pcVar15 = *pcVar13;
            pcVar13 = pcVar13 + 1;
            pcVar15 = pcVar15 + 1;
          }
          local_2c = 0x4c8b56;
          sVar5 = xDice();
          uVar9 = 0xffffffff;
          pcVar13 = acStackY_7fc + *(short *)(&DAT_004f89d8 + sVar5 * 2) * 9;
          do {
            pcVar15 = pcVar13;
            if (uVar9 == 0) break;
            uVar9 = uVar9 - 1;
            pcVar15 = pcVar13 + 1;
            cVar4 = *pcVar13;
            pcVar13 = pcVar15;
          } while (cVar4 != '\0');
          uVar9 = ~uVar9;
          pcVar13 = pcVar15 + -uVar9;
          pcVar15 = &DAT_00530360 + iVar11;
          for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
            *(undefined4 *)pcVar15 = *(undefined4 *)pcVar13;
            pcVar13 = pcVar13 + 4;
            pcVar15 = pcVar15 + 4;
          }
          for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
            *pcVar15 = *pcVar13;
            pcVar13 = pcVar13 + 1;
            pcVar15 = pcVar15 + 1;
          }
          local_2c._0_2_ = 0x8b9c;
          local_2c._2_2_ = 0x4c;
          sVar5 = xDice();
          uVar9 = 0xffffffff;
          pcVar13 = acStackY_7fc + *(short *)(&DAT_004f89f0 + sVar5 * 2) * 9;
          do {
            pcVar15 = pcVar13;
            if (uVar9 == 0) break;
            uVar9 = uVar9 - 1;
            pcVar15 = pcVar13 + 1;
            cVar4 = *pcVar13;
            pcVar13 = pcVar15;
          } while (cVar4 != '\0');
          uVar9 = ~uVar9;
          pcVar13 = pcVar15 + -uVar9;
          pcVar15 = &DAT_00530369 + iVar11;
          for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
            *(undefined4 *)pcVar15 = *(undefined4 *)pcVar13;
            pcVar13 = pcVar13 + 4;
            pcVar15 = pcVar15 + 4;
          }
          for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
            *pcVar15 = *pcVar13;
            pcVar13 = pcVar13 + 1;
            pcVar15 = pcVar15 + 1;
          }
        }
        local_8 = 0xffffffff;
        compiler_unwind_doIC_xcFile_dtor_state0();
      }
      sVar8 = sVar8 + 1;
    } while (sVar8 < 8);
    xcFile_ctor_void();
    sVar8 = DAT_005302a2;
    local_8 = 1;
    local_2c = 0x4c8c24;
    sprintf(local_c8,s__s_CITY_DAT_004f40ec);
    local_2c._0_2_ = 0x8c3d;
    local_2c._2_2_ = 0x4c;
    iVar11 = xcFile_xOpen_char_Ptr_short_long();
    if (iVar11 != 0) {
      xcFile_xWrite();
      sVar5 = 0;
      if (0 < sVar8) {
        do {
          iVar7 = (int)sVar5;
          iVar11 = iVar7 * 0xde;
          uVar9 = 0xffffffff;
          pcVar13 = &DAT_005302a8 + iVar7 * 0xde;
          do {
            pcVar15 = pcVar13;
            if (uVar9 == 0) break;
            uVar9 = uVar9 - 1;
            pcVar15 = pcVar13 + 1;
            cVar4 = *pcVar13;
            pcVar13 = pcVar15;
          } while (cVar4 != '\0');
          uVar9 = ~uVar9;
          pcVar13 = pcVar15 + -uVar9;
          pcVar15 = local_2a8;
          for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
            *(undefined4 *)pcVar15 = *(undefined4 *)pcVar13;
            pcVar13 = pcVar13 + 4;
            pcVar15 = pcVar15 + 4;
          }
          for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
            *pcVar15 = *pcVar13;
            pcVar13 = pcVar13 + 1;
            pcVar15 = pcVar15 + 1;
          }
          local_206 = (&DAT_005302a4)[iVar7 * 0x6f];
          local_202 = (&DAT_00530348)[iVar11];
          local_288 = 0;
          local_208 = 100;
          local_204 = (&DAT_005302a6)[iVar7 * 0x6f];
          local_201 = (&DAT_0053034b)[iVar11];
          local_200 = (&DAT_0053034c)[iVar11];
          local_1ff = (&DAT_0053034d)[iVar11];
          local_2c._2_2_ = 0;
          local_1dc._0_3_ = CONCAT12((&DAT_0053034a)[iVar11],(undefined2)local_1dc);
          do {
            uVar9 = 0xffffffff;
            pcVar13 = &DAT_0053034e + iVar11 + local_2c._2_2_ * 9;
            do {
              pcVar15 = pcVar13;
              if (uVar9 == 0) break;
              uVar9 = uVar9 - 1;
              pcVar15 = pcVar13 + 1;
              cVar4 = *pcVar13;
              pcVar13 = pcVar15;
            } while (cVar4 != '\0');
            uVar9 = ~uVar9;
            pcVar13 = pcVar15 + -uVar9;
            pcVar15 = acStackY_1fe + local_2c._2_2_ * 9;
            for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
              *(undefined4 *)pcVar15 = *(undefined4 *)pcVar13;
              pcVar13 = pcVar13 + 4;
              pcVar15 = pcVar15 + 4;
            }
            for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
              *pcVar15 = *pcVar13;
              pcVar13 = pcVar13 + 1;
              pcVar15 = pcVar15 + 1;
            }
            local_2c._2_2_ = local_2c._2_2_ + 1;
          } while (local_2c._2_2_ < 4);
          xcFile_xWrite();
          sVar5 = sVar5 + 1;
        } while (sVar5 < sVar8);
      }
      xcFile_xClose();
    }
    local_2c = 0x4c8da0;
    sprintf(local_c8,s__s_CITY_INI_004f40e0);
    local_2c = 0x4c8db9;
    iVar11 = xcFile_xOpen_char_Ptr_short_long();
    if (iVar11 != 0) {
      xcFile_xWrite();
      sVar8 = 0;
      do {
        local_220 = 100;
        local_21e = sVar8;
        if (*(short *)(&stack0xffffffd8 + sVar8 * 2) < 0) {
          local_220 = 0;
        }
        else {
          uVar9 = 0xffffffff;
          local_2c = *(short *)(&stack0xffffffd8 + sVar8 * 2) * 0xde;
          pcVar13 = &DAT_005302a8 + local_2c;
          do {
            pcVar15 = pcVar13;
            if (uVar9 == 0) break;
            uVar9 = uVar9 - 1;
            pcVar15 = pcVar13 + 1;
            cVar4 = *pcVar13;
            pcVar13 = pcVar15;
          } while (cVar4 != '\0');
          uVar9 = ~uVar9;
          pcVar13 = pcVar15 + -uVar9;
          pcVar15 = local_21c;
          for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
            *(undefined4 *)pcVar15 = *(undefined4 *)pcVar13;
            pcVar13 = pcVar13 + 4;
            pcVar15 = pcVar15 + 4;
          }
          sVar5 = 0;
          for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
            *pcVar15 = *pcVar13;
            pcVar13 = pcVar13 + 1;
            pcVar15 = pcVar15 + 1;
          }
          do {
            iVar11 = (int)sVar5;
            uVar9 = 0xffffffff;
            pcVar13 = &DAT_0053034e + local_2c + iVar11 * 9;
            do {
              pcVar15 = pcVar13;
              if (uVar9 == 0) break;
              uVar9 = uVar9 - 1;
              pcVar15 = pcVar13 + 1;
              cVar4 = *pcVar13;
              pcVar13 = pcVar15;
            } while (cVar4 != '\0');
            sVar5 = sVar5 + 1;
            uVar9 = ~uVar9;
            pcVar13 = pcVar15 + -uVar9;
            pcVar15 = acStackY_1fe + iVar11 * 9 + 2;
            for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
              *(undefined4 *)pcVar15 = *(undefined4 *)pcVar13;
              pcVar13 = pcVar13 + 4;
              pcVar15 = pcVar15 + 4;
            }
            for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
              *pcVar15 = *pcVar13;
              pcVar13 = pcVar13 + 1;
              pcVar15 = pcVar15 + 1;
            }
          } while (sVar5 < 4);
        }
        xcFile_xWrite();
        sVar8 = sVar8 + 1;
      } while (sVar8 < 8);
      xcFile_xWrite();
      xcFile_xClose();
    }
    local_2c = 0x4c8ef4;
    sprintf(local_c8,s__s_SIDES_DAT_004f411c);
    local_2c = 0x4c8f0d;
    iVar11 = xcFile_xOpen_char_Ptr_short_long();
    if (iVar11 != 0) {
      xcFile_xRead();
      xcFile_xClose();
      sVar8 = 0;
      do {
        iVar7 = (int)sVar8;
        local_2c = 0x4c8f8d;
        sprintf(local_c8,s__s_HER_004f20d4);
        local_2c = 0x4c8fa6;
        iVar11 = xcFile_xOpen_char_Ptr_short_long();
        if (iVar11 != 0) {
          xcFile_xRead();
          xcFile_xClose();
          sVar5 = (&DAT_0052f09c)[iVar7 * 0xfc];
          local_f50[iVar7 * 0x65] = 100;
          sVar12 = (&DAT_005302a6)[sVar5 * 0x6f];
          local_f50[iVar7 * 0x65 + 1] = (&DAT_005302a4)[sVar5 * 0x6f];
          uVar9 = 0xffffffff;
          local_f50[iVar7 * 0x65 + 2] = sVar12;
          local_f50[iVar7 * 0x65 + 3] = sVar8;
          pcVar13 = (&PTR_s_Paladis_004f8a08)[iVar7];
          do {
            pcVar15 = pcVar13;
            if (uVar9 == 0) break;
            uVar9 = uVar9 - 1;
            pcVar15 = pcVar13 + 1;
            cVar4 = *pcVar13;
            pcVar13 = pcVar15;
          } while (cVar4 != '\0');
          uVar9 = ~uVar9;
          pcVar13 = pcVar15 + -uVar9;
          psVar16 = local_f50 + iVar7 * 0x65 + 4;
          for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
            *(undefined4 *)psVar16 = *(undefined4 *)pcVar13;
            pcVar13 = pcVar13 + 4;
            psVar16 = psVar16 + 2;
          }
          for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
            *(char *)psVar16 = *pcVar13;
            pcVar13 = pcVar13 + 1;
            psVar16 = (short *)((int)psVar16 + 1);
          }
          auStackY_f38[iVar7 * 0x65] = 0;
          auStackY_f38[iVar7 * 0x65 + 1] = 0;
          uVar6 = (ushort)local_660;
          auStackY_f38[iVar7 * 0x65 + 2] = 0;
          uVar6 = uVar6 + 1;
          auStackY_f38[iVar7 * 0x65 + 3] = 0;
          *(undefined1 *)(auStackY_f38 + iVar7 * 0x65 + 4) = 0;
          *(undefined1 *)((int)auStackY_f38 + iVar7 * 0xca + 9) = 0;
          if (8 < uVar6) {
            uVar6 = 9;
          }
          auStackY_e8e[iVar7 * 0x65] = uVar6;
          uVar6 = local_65f + 2;
          if (0x13 < uVar6) {
            uVar6 = 0x14;
          }
          auStackY_e8e[iVar7 * 0x65 + 1] = uVar6;
          uVar6 = local_65e + 1;
          if (3 < uVar6) {
            uVar6 = 4;
          }
          auStackY_e8e[iVar7 * 0x65 + 2] = uVar6;
          auStackY_e8e[iVar7 * 0x65 + 3] = (ushort)local_65d;
          auStackY_3916[local_2c] = 0;
          sVar5 = 0;
          do {
            iVar11 = (int)sVar5;
            sVar5 = sVar5 + 1;
            auStackY_f38[iVar7 * 0x65 + iVar11 * 8 + 5] = 0;
          } while (sVar5 < 10);
          auStackY_f38[iVar7 * 0x65 + 5] = 1;
          auStackY_f38[iVar7 * 0x65 + 6] = 1;
          auStackY_f1e[iVar7 * 0x65] = 2;
          auStackY_f1e[iVar7 * 0x65 + 1] = 1;
        }
        sVar8 = sVar8 + 1;
      } while (sVar8 < 8);
      local_2c = 0x4c9162;
      sprintf(local_c8,s__s_HERO_INI_004f8b44);
      local_2c = 0x4c917b;
      iVar11 = xcFile_xOpen_char_Ptr_short_long();
      if (iVar11 != 0) {
        xcFile_xWrite();
        xcFile_xWrite();
        xcFile_xClose();
        local_2c = 0x4c91cc;
        sprintf(local_c8,s__s_SIDES_DAT_004f411c);
        local_2c = 0x4c91e5;
        iVar11 = xcFile_xOpen_char_Ptr_short_long();
        if (iVar11 != 0) {
          xcFile_xWrite();
          xcFile_xClose();
          sVar8 = 0;
          sVar5 = 0;
          do {
            sVar12 = 0;
            local_2c = 0x4c9234;
            sprintf(local_c8,s__s_SIDES_DAT_004f411c);
            local_2c = 0x4c924d;
            iVar11 = xcFile_xOpen_char_Ptr_short_long();
            if (iVar11 != 0) {
              xcFile_xSeek();
              xcFile_xRead();
              xcFile_xClose();
              sVar14 = 0;
              do {
                if (acStackY_1010[sVar14 * 9] == '\0') break;
                sVar12 = sVar12 + 1;
                sVar14 = sVar14 + 1;
              } while (sVar14 < 8);
              if (0 < sVar12) {
                local_740 = &DAT_005302a4 + *(short *)(&stack0xffffffd8 + sVar5 * 2) * 0x6f;
                local_1dc = &DAT_005302a6 + *(short *)(&stack0xffffffd8 + sVar5 * 2) * 0x6f;
                do {
                  psVar3 = local_1dc;
                  psVar16 = local_740;
                  iVar11 = (int)sVar8;
                  local_2a14[iVar11 * 10] = 100;
                  sVar12 = *psVar3;
                  local_2a14[iVar11 * 10 + 1] = *psVar16;
                  local_2a14[iVar11 * 10 + 2] = sVar12;
                  local_2a14[iVar11 * 10 + 3] = 1;
                  local_2a14[iVar11 * 10 + 4] = sVar5;
                  local_2c = 0x4c9347;
                  sVar12 = xDice();
                  uVar9 = 0xffffffff;
                  pcVar13 = acStackY_1010 + sVar12 * 9;
                  do {
                    pcVar15 = pcVar13;
                    if (uVar9 == 0) break;
                    uVar9 = uVar9 - 1;
                    pcVar15 = pcVar13 + 1;
                    cVar4 = *pcVar13;
                    pcVar13 = pcVar15;
                  } while (cVar4 != '\0');
                  uVar9 = ~uVar9;
                  pcVar13 = pcVar15 + -uVar9;
                  psVar16 = local_2a14 + sVar8 * 10 + 5;
                  for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
                    *(undefined4 *)psVar16 = *(undefined4 *)pcVar13;
                    pcVar13 = pcVar13 + 4;
                    psVar16 = psVar16 + 2;
                  }
                  for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
                    *(char *)psVar16 = *pcVar13;
                    pcVar13 = pcVar13 + 1;
                    psVar16 = (short *)((int)psVar16 + 1);
                  }
                  sVar8 = sVar8 + 1;
                } while ((short)local_2c != 1);
              }
            }
            sVar5 = sVar5 + 1;
          } while (sVar5 < 8);
          local_2c = 0x4c93b8;
          sprintf(local_c8,s__s_ARMY_INI_004f8b38);
          local_2c = 0x4c93d1;
          iVar11 = xcFile_xOpen_char_Ptr_short_long();
          if (iVar11 != 0) {
            xcFile_xWrite();
            xcFile_xWrite();
            xcFile_xClose();
          }
        }
      }
    }
    local_8 = 0xffffffff;
    compiler_unwind_doIC_xcFile_dtor_state1();
  }
LAB_004c8f1d:
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004c8e12 | compiler_unwind_doIC_xcFile_dtor_state0 | decompiled */
void compiler_unwind_doIC_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 004c9421 | compiler_unwind_doIC_xcFile_dtor_state1 | decompiled */
void compiler_unwind_doIC_xcFile_dtor_state1(void)

{
  xcFile_dtor();
  return;
}

/* 004c9430 | doTATW | decompiled */
void doTATW(void)

{
  bool bVar1;
  short *psVar2;
  ushort uVar3;
  char cVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  int iVar8;
  ushort uVar9;
  short sVar10;
  uint uVar11;
  ushort uVar12;
  short sVar13;
  int iVar14;
  char *pcVar15;
  ushort uVar16;
  uint uVar17;
  char *pcVar18;
  short *psVar19;
  undefined4 *unaff_FS_OFFSET;
  short asStackY_a2360 [167040];
  short asStackY_50a60 [132380];
  ushort auStackY_10028 [28260];
  short local_2360 [3199];
  ushort local_a62;
  short local_a60 [499];
  ushort local_67a;
  char acStackY_574 [188];
  undefined4 local_4b8;
  char acStackY_3b0 [184];
  ushort local_2f8 [138];
  undefined4 local_1e4;
  char local_1a0 [32];
  undefined1 local_180;
  undefined2 local_118;
  short local_116;
  char local_114 [20];
  undefined2 local_100;
  undefined2 local_fe;
  undefined2 local_fc;
  undefined1 local_fa;
  undefined1 local_f9;
  undefined1 local_f8;
  undefined1 local_f7;
  char acStackY_f6 [34];
  undefined4 local_d4;
  char local_d0 [76];
  undefined4 local_84;
  int local_80;
  int local_7c;
  char local_78 [76];
  undefined4 local_2c;
  ushort uVar20;
  ushort uVar21;
  ushort uVar22;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004ca954;
  *unaff_FS_OFFSET = &local_10;
  compiler_probe_and_allocate_stack_pages();
  local_a62 = 0xffff;
  local_2f8[3] = 0xffff;
  local_4b8 = (short *)CONCAT22(0xffff,(undefined2)local_4b8);
  uVar9 = 1000;
  local_2f8[2] = 0xffff;
  uVar22 = 0xffff;
  local_d4 = (short *)CONCAT22(0xffff,(undefined2)local_d4);
  uVar20 = 1000;
  sVar10 = 0;
  local_67a = 1000;
  local_1e4 = (ushort *)0x3e80000;
  local_2c._2_2_ = 1000;
  local_84 = (ushort *)0x3e80000;
  do {
    iVar14 = (int)sVar10;
    sVar10 = sVar10 + 1;
    *(undefined2 *)(&stack0xffffffd8 + iVar14 * 2) = 0xffff;
  } while (sVar10 < 8);
  uVar12 = 0;
  if (0 < DAT_005302a2) {
    local_80 = (int)(DAT_004fc27a / 2);
    local_7c = (int)(DAT_004fc278 / 2);
    uVar21 = local_2f8[2];
    do {
      uVar3 = local_2c._2_2_;
      uVar17 = (int)(DAT_004fc27a / 2) - (int)(short)(&DAT_005302a6)[(short)uVar12 * 0x6f];
      uVar11 = (int)uVar17 >> 0x1f;
      iVar14 = (uVar17 ^ uVar11) - uVar11;
      uVar11 = (int)(DAT_004fc278 / 2) - (int)(short)(&DAT_005302a4)[(short)uVar12 * 0x6f];
      uVar17 = (int)uVar11 >> 0x1f;
      iVar7 = (uVar11 ^ uVar17) - uVar17;
      if (iVar14 <= iVar7) {
        iVar14 = iVar7;
      }
      uVar16 = (ushort)iVar14;
      local_2f8[2] = local_4b8._2_2_;
      if ((short)uVar16 < (short)uVar20) {
        local_d4 = (short *)CONCAT22(uVar22,(undefined2)local_d4);
        local_4b8 = (short *)CONCAT22(local_2f8[3],(undefined2)local_4b8);
        local_2f8[3] = local_a62;
        local_a62 = uVar12;
        local_84 = (ushort *)((uint)uVar9 << 0x10);
        local_2c._2_2_ = local_1e4._2_2_;
        local_1e4 = (ushort *)((uint)local_67a << 0x10);
        local_67a = uVar20;
        uVar9 = uVar3;
        uVar22 = uVar21;
        uVar20 = uVar16;
      }
      else if ((short)uVar16 < (short)local_67a) {
        local_d4 = (short *)CONCAT22(uVar22,(undefined2)local_d4);
        local_4b8 = (short *)CONCAT22(local_2f8[3],(undefined2)local_4b8);
        local_84 = (ushort *)((uint)uVar9 << 0x10);
        local_2c._2_2_ = local_1e4._2_2_;
        local_1e4 = (ushort *)((uint)local_67a << 0x10);
        local_67a = uVar16;
        uVar9 = uVar3;
        local_2f8[3] = uVar12;
        uVar22 = uVar21;
      }
      else if ((short)uVar16 < (short)local_1e4._2_2_) {
        local_d4 = (short *)CONCAT22(uVar22,(undefined2)local_d4);
        local_4b8 = (short *)CONCAT22(uVar12,(undefined2)local_4b8);
        local_84 = (ushort *)((uint)uVar9 << 0x10);
        local_2c._2_2_ = local_1e4._2_2_;
        local_1e4 = (ushort *)(iVar14 << 0x10);
        uVar9 = uVar3;
        uVar22 = uVar21;
      }
      else if ((short)uVar16 < (short)local_2c._2_2_) {
        local_d4 = (short *)CONCAT22(uVar22,(undefined2)local_d4);
        local_84 = (ushort *)((uint)uVar9 << 0x10);
        local_2c._2_2_ = uVar16;
        uVar9 = uVar3;
        local_2f8[2] = uVar12;
        uVar22 = uVar21;
      }
      else {
        local_2f8[2] = uVar21;
        if ((short)uVar16 < (short)uVar9) {
          local_d4 = (short *)CONCAT22(uVar22,(undefined2)local_d4);
          local_84 = (ushort *)((uint)uVar9 << 0x10);
          uVar9 = uVar16;
          uVar22 = uVar12;
        }
        else if ((short)uVar16 < local_84._2_2_) {
          local_d4 = (short *)CONCAT22(uVar12,(undefined2)local_d4);
          local_84 = (ushort *)(iVar14 << 0x10);
        }
      }
      uVar12 = uVar12 + 1;
      uVar21 = local_2f8[2];
    } while ((short)uVar12 < DAT_005302a2);
  }
  local_1e4 = (ushort *)(&stack0xffffffd8 + DAT_0057f8d0 * 2);
  *local_1e4 = local_a62;
  local_84 = (ushort *)(&stack0xffffffd8 + DAT_0057f8d2 * 2);
  *local_84 = local_4b8._2_2_;
  local_2f8[0] = local_2f8[3];
  local_2f8[1] = local_d4._2_2_;
  local_2f8[3] = uVar22;
  if (DAT_005302a2 < 0xc) {
    local_2f8[3] = 0xffff;
  }
  if (DAT_005302a2 < 0xb) {
    local_2f8[3] = 0xffff;
    local_2f8[2] = 0xffff;
  }
  if (DAT_005302a2 < 10) {
    local_2f8[3] = 0xffff;
    local_2f8[2] = 0xffff;
    local_2f8[1] = 0xffff;
  }
  if (DAT_005302a2 < 9) {
    local_2f8[3] = 0xffff;
    local_2f8[2] = 0xffff;
    local_2f8[1] = 0xffff;
    local_2f8[0] = 0xffff;
  }
  sVar10 = 0;
  do {
    if ((sVar10 != DAT_0057f8d0) && (sVar10 != DAT_0057f8d2)) {
      uVar9 = 0xffff;
      local_2c._2_2_ = 0;
      if (0 < DAT_005302a2) {
        do {
          sVar5 = 0;
          bVar1 = true;
          if (0 < sVar10) {
            do {
              if (*(ushort *)(&stack0xffffffd8 + sVar5 * 2) == local_2c._2_2_) {
                bVar1 = false;
              }
              sVar5 = sVar5 + 1;
            } while (sVar5 < sVar10);
          }
          if (((((bVar1) && (uVar22 = *local_1e4, local_2c._2_2_ != uVar22)) &&
               (uVar20 = *local_84, local_2c._2_2_ != uVar20)) &&
              ((local_2f8[0] != local_2c._2_2_ && (local_2f8[1] != local_2c._2_2_)))) &&
             ((local_2f8[2] != local_2c._2_2_ && (local_2f8[3] != local_2c._2_2_)))) {
            local_4b8 = (short *)(int)(short)(&DAT_005302a4)[(short)local_2c._2_2_ * 0x6f];
            local_d4 = (short *)(int)(short)(&DAT_005302a6)[(short)local_2c._2_2_ * 0x6f];
            uVar11 = (int)local_4b8 - (int)(short)(&DAT_005302a4)[(short)uVar22 * 0x6f] >> 0x1f;
            iVar14 = ((int)local_4b8 - (int)(short)(&DAT_005302a4)[(short)uVar22 * 0x6f] ^ uVar11) -
                     uVar11;
            uVar11 = (int)local_d4 - (int)(short)(&DAT_005302a6)[(short)uVar22 * 0x6f] >> 0x1f;
            iVar7 = ((int)local_d4 - (int)(short)(&DAT_005302a6)[(short)uVar22 * 0x6f] ^ uVar11) -
                    uVar11;
            if (iVar14 <= iVar7) {
              iVar14 = iVar7;
            }
            uVar11 = (int)local_4b8 - (int)(short)(&DAT_005302a4)[(short)uVar20 * 0x6f] >> 0x1f;
            iVar7 = ((int)local_4b8 - (int)(short)(&DAT_005302a4)[(short)uVar20 * 0x6f] ^ uVar11) -
                    uVar11;
            uVar11 = (int)local_d4 - (int)(short)(&DAT_005302a6)[(short)uVar20 * 0x6f] >> 0x1f;
            iVar8 = ((int)local_d4 - (int)(short)(&DAT_005302a6)[(short)uVar20 * 0x6f] ^ uVar11) -
                    uVar11;
            if (iVar7 <= iVar8) {
              iVar7 = iVar8;
            }
            sVar5 = (short)iVar14;
            if ((short)iVar7 < (short)iVar14) {
              sVar5 = (short)iVar7;
            }
            uVar11 = (int)local_4b8 - (int)(short)(&DAT_005302a4)[(short)local_2f8[0] * 0x6f] >>
                     0x1f;
            iVar14 = ((int)local_4b8 - (int)(short)(&DAT_005302a4)[(short)local_2f8[0] * 0x6f] ^
                     uVar11) - uVar11;
            uVar11 = (int)local_d4 - (int)(short)(&DAT_005302a6)[(short)local_2f8[0] * 0x6f] >> 0x1f
            ;
            iVar7 = ((int)local_d4 - (int)(short)(&DAT_005302a6)[(short)local_2f8[0] * 0x6f] ^
                    uVar11) - uVar11;
            if (iVar14 <= iVar7) {
              iVar14 = iVar7;
            }
            if ((short)iVar14 < sVar5) {
              sVar5 = (short)iVar14;
            }
            uVar11 = (int)local_d4 - (int)(short)(&DAT_005302a6)[(short)local_2f8[1] * 0x6f] >> 0x1f
            ;
            iVar14 = ((int)local_d4 - (int)(short)(&DAT_005302a6)[(short)local_2f8[1] * 0x6f] ^
                     uVar11) - uVar11;
            uVar11 = (int)local_4b8 - (int)(short)(&DAT_005302a4)[(short)local_2f8[1] * 0x6f] >>
                     0x1f;
            iVar7 = ((int)local_4b8 - (int)(short)(&DAT_005302a4)[(short)local_2f8[1] * 0x6f] ^
                    uVar11) - uVar11;
            if (iVar14 <= iVar7) {
              iVar14 = iVar7;
            }
            if ((short)iVar14 < sVar5) {
              sVar5 = (short)iVar14;
            }
            uVar11 = (int)local_4b8 - (int)(short)(&DAT_005302a4)[(short)local_2f8[2] * 0x6f] >>
                     0x1f;
            iVar14 = ((int)local_4b8 - (int)(short)(&DAT_005302a4)[(short)local_2f8[2] * 0x6f] ^
                     uVar11) - uVar11;
            uVar11 = (int)local_d4 - (int)(short)(&DAT_005302a6)[(short)local_2f8[2] * 0x6f] >> 0x1f
            ;
            iVar7 = ((int)local_d4 - (int)(short)(&DAT_005302a6)[(short)local_2f8[2] * 0x6f] ^
                    uVar11) - uVar11;
            if (iVar14 <= iVar7) {
              iVar14 = iVar7;
            }
            if ((short)iVar14 < sVar5) {
              sVar5 = (short)iVar14;
            }
            uVar11 = (int)local_4b8 - (int)(short)(&DAT_005302a4)[(short)local_2f8[3] * 0x6f] >>
                     0x1f;
            iVar14 = ((int)local_4b8 - (int)(short)(&DAT_005302a4)[(short)local_2f8[3] * 0x6f] ^
                     uVar11) - uVar11;
            uVar11 = (int)local_d4 - (int)(short)(&DAT_005302a6)[(short)local_2f8[3] * 0x6f] >> 0x1f
            ;
            iVar7 = ((int)local_d4 - (int)(short)(&DAT_005302a6)[(short)local_2f8[3] * 0x6f] ^
                    uVar11) - uVar11;
            if (iVar14 <= iVar7) {
              iVar14 = iVar7;
            }
            if ((short)iVar14 < sVar5) {
              sVar5 = (short)iVar14;
            }
            if (sVar5 < 0xb) {
              sVar5 = -sVar5;
            }
            sVar13 = 0;
            sVar5 = sVar5 * 6;
            if (0 < sVar10) {
              do {
                if ((sVar13 != DAT_0057f8d0) && (sVar13 != DAT_0057f8d2)) {
                  uVar11 = (int)local_4b8 -
                           (int)(short)(&DAT_005302a4)
                                       [*(short *)(&stack0xffffffd8 + sVar13 * 2) * 0x6f] >> 0x1f;
                  iVar14 = ((int)local_4b8 -
                            (int)(short)(&DAT_005302a4)
                                        [*(short *)(&stack0xffffffd8 + sVar13 * 2) * 0x6f] ^ uVar11)
                           - uVar11;
                  uVar11 = (int)local_d4 -
                           (int)(short)(&DAT_005302a6)
                                       [*(short *)(&stack0xffffffd8 + sVar13 * 2) * 0x6f] >> 0x1f;
                  iVar7 = ((int)local_d4 -
                           (int)(short)(&DAT_005302a6)
                                       [*(short *)(&stack0xffffffd8 + sVar13 * 2) * 0x6f] ^ uVar11)
                          - uVar11;
                  if (iVar14 <= iVar7) {
                    iVar14 = iVar7;
                  }
                  sVar5 = sVar5 + (short)iVar14;
                }
                sVar13 = sVar13 + 1;
              } while (sVar13 < sVar10);
            }
            if (-1000 < sVar5) {
              uVar9 = local_2c._2_2_;
            }
          }
          local_2c._2_2_ = local_2c._2_2_ + 1;
        } while ((short)local_2c._2_2_ < DAT_005302a2);
      }
      *(ushort *)(&stack0xffffffd8 + sVar10 * 2) = uVar9;
    }
    sVar10 = sVar10 + 1;
  } while (sVar10 < 8);
  sVar10 = 0;
  do {
    if (-1 < *(short *)(&stack0xffffffd8 + sVar10 * 2)) {
      iVar14 = *(short *)(&stack0xffffffd8 + sVar10 * 2) * 0xde;
      (&DAT_00530348)[iVar14] = 3;
      local_2c = 0x4c9b66;
      cVar4 = xDice();
      (&DAT_0053034b)[iVar14] = cVar4 + '\x14';
      xcFile_ctor_void();
      local_8 = 0;
      local_2c = 0x4c9b96;
      sprintf(local_78,s__s_SIDES_DAT_004f411c);
      local_2c._0_2_ = 0x9bac;
      local_2c._2_2_ = 0x4c;
      iVar7 = xcFile_xOpen_char_Ptr_short_long();
      if (iVar7 != 0) {
        xcFile_xSeek();
        xcFile_xRead();
        xcFile_xClose();
        local_2c = 0x4c9c00;
        sVar5 = xDice();
        uVar11 = 0xffffffff;
        pcVar15 = acStackY_574 + *(short *)(&DAT_004f8a28 + sVar5 * 2) * 9;
        do {
          pcVar18 = pcVar15;
          if (uVar11 == 0) break;
          uVar11 = uVar11 - 1;
          pcVar18 = pcVar15 + 1;
          cVar4 = *pcVar15;
          pcVar15 = pcVar18;
        } while (cVar4 != '\0');
        uVar11 = ~uVar11;
        pcVar15 = pcVar18 + -uVar11;
        pcVar18 = &DAT_0053034e + iVar14;
        for (uVar17 = uVar11 >> 2; uVar17 != 0; uVar17 = uVar17 - 1) {
          *(undefined4 *)pcVar18 = *(undefined4 *)pcVar15;
          pcVar15 = pcVar15 + 4;
          pcVar18 = pcVar18 + 4;
        }
        for (uVar11 = uVar11 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
          *pcVar18 = *pcVar15;
          pcVar15 = pcVar15 + 1;
          pcVar18 = pcVar18 + 1;
        }
        local_2c = 0x4c9c46;
        sVar5 = xDice();
        uVar11 = 0xffffffff;
        pcVar15 = acStackY_574 + *(short *)(&DAT_004f8a40 + sVar5 * 2) * 9;
        do {
          pcVar18 = pcVar15;
          if (uVar11 == 0) break;
          uVar11 = uVar11 - 1;
          pcVar18 = pcVar15 + 1;
          cVar4 = *pcVar15;
          pcVar15 = pcVar18;
        } while (cVar4 != '\0');
        uVar11 = ~uVar11;
        pcVar15 = pcVar18 + -uVar11;
        pcVar18 = &DAT_00530357 + iVar14;
        for (uVar17 = uVar11 >> 2; uVar17 != 0; uVar17 = uVar17 - 1) {
          *(undefined4 *)pcVar18 = *(undefined4 *)pcVar15;
          pcVar15 = pcVar15 + 4;
          pcVar18 = pcVar18 + 4;
        }
        for (uVar11 = uVar11 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
          *pcVar18 = *pcVar15;
          pcVar15 = pcVar15 + 1;
          pcVar18 = pcVar18 + 1;
        }
        local_2c = 0x4c9c8c;
        sVar5 = xDice();
        uVar11 = 0xffffffff;
        pcVar15 = acStackY_574 + *(short *)(&DAT_004f8a58 + sVar5 * 2) * 9;
        do {
          pcVar18 = pcVar15;
          if (uVar11 == 0) break;
          uVar11 = uVar11 - 1;
          pcVar18 = pcVar15 + 1;
          cVar4 = *pcVar15;
          pcVar15 = pcVar18;
        } while (cVar4 != '\0');
        uVar11 = ~uVar11;
        pcVar15 = pcVar18 + -uVar11;
        pcVar18 = &DAT_00530360 + iVar14;
        for (uVar17 = uVar11 >> 2; uVar17 != 0; uVar17 = uVar17 - 1) {
          *(undefined4 *)pcVar18 = *(undefined4 *)pcVar15;
          pcVar15 = pcVar15 + 4;
          pcVar18 = pcVar18 + 4;
        }
        for (uVar11 = uVar11 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
          *pcVar18 = *pcVar15;
          pcVar15 = pcVar15 + 1;
          pcVar18 = pcVar18 + 1;
        }
        local_2c._0_2_ = 0x9cd2;
        local_2c._2_2_ = 0x4c;
        sVar5 = xDice();
        uVar11 = 0xffffffff;
        pcVar15 = acStackY_574 + *(short *)(&DAT_004f8a70 + sVar5 * 2) * 9;
        do {
          pcVar18 = pcVar15;
          if (uVar11 == 0) break;
          uVar11 = uVar11 - 1;
          pcVar18 = pcVar15 + 1;
          cVar4 = *pcVar15;
          pcVar15 = pcVar18;
        } while (cVar4 != '\0');
        uVar11 = ~uVar11;
        pcVar15 = pcVar18 + -uVar11;
        pcVar18 = &DAT_00530369 + iVar14;
        for (uVar17 = uVar11 >> 2; uVar17 != 0; uVar17 = uVar17 - 1) {
          *(undefined4 *)pcVar18 = *(undefined4 *)pcVar15;
          pcVar15 = pcVar15 + 4;
          pcVar18 = pcVar18 + 4;
        }
        for (uVar11 = uVar11 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
          *pcVar18 = *pcVar15;
          pcVar15 = pcVar15 + 1;
          pcVar18 = pcVar18 + 1;
        }
      }
      local_8 = 0xffffffff;
      compiler_doTATW_destroy_capital_roster_file();
    }
    sVar10 = sVar10 + 1;
  } while (sVar10 < 8);
  sVar10 = 0;
  do {
    if (-1 < (short)local_2f8[sVar10]) {
      iVar14 = (short)local_2f8[sVar10] * 0xde;
      (&DAT_00530348)[iVar14] = 2;
      local_2c = 0x4c9d68;
      cVar4 = xDice();
      (&DAT_0053034b)[iVar14] = cVar4 + '\x14';
      xcFile_ctor_void();
      local_8 = 1;
      local_2c = 0x4c9d98;
      sprintf(local_78,s__s_SIDES_DAT_004f411c);
      local_2c._0_2_ = 0x9dae;
      local_2c._2_2_ = 0x4c;
      iVar7 = xcFile_xOpen_char_Ptr_short_long();
      if (iVar7 != 0) {
        xcFile_xSeek();
        xcFile_xRead();
        xcFile_xClose();
        local_2c = 0x4c9e07;
        sVar5 = xDice();
        uVar11 = 0xffffffff;
        pcVar15 = acStackY_574 + *(short *)(&DAT_004f8a28 + sVar5 * 2) * 9;
        do {
          pcVar18 = pcVar15;
          if (uVar11 == 0) break;
          uVar11 = uVar11 - 1;
          pcVar18 = pcVar15 + 1;
          cVar4 = *pcVar15;
          pcVar15 = pcVar18;
        } while (cVar4 != '\0');
        uVar11 = ~uVar11;
        pcVar15 = pcVar18 + -uVar11;
        pcVar18 = &DAT_0053034e + iVar14;
        for (uVar17 = uVar11 >> 2; uVar17 != 0; uVar17 = uVar17 - 1) {
          *(undefined4 *)pcVar18 = *(undefined4 *)pcVar15;
          pcVar15 = pcVar15 + 4;
          pcVar18 = pcVar18 + 4;
        }
        for (uVar11 = uVar11 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
          *pcVar18 = *pcVar15;
          pcVar15 = pcVar15 + 1;
          pcVar18 = pcVar18 + 1;
        }
        local_2c = 0x4c9e4d;
        sVar5 = xDice();
        uVar11 = 0xffffffff;
        pcVar15 = acStackY_574 + *(short *)(&DAT_004f8a40 + sVar5 * 2) * 9;
        do {
          pcVar18 = pcVar15;
          if (uVar11 == 0) break;
          uVar11 = uVar11 - 1;
          pcVar18 = pcVar15 + 1;
          cVar4 = *pcVar15;
          pcVar15 = pcVar18;
        } while (cVar4 != '\0');
        uVar11 = ~uVar11;
        pcVar15 = pcVar18 + -uVar11;
        pcVar18 = &DAT_00530357 + iVar14;
        for (uVar17 = uVar11 >> 2; uVar17 != 0; uVar17 = uVar17 - 1) {
          *(undefined4 *)pcVar18 = *(undefined4 *)pcVar15;
          pcVar15 = pcVar15 + 4;
          pcVar18 = pcVar18 + 4;
        }
        for (uVar11 = uVar11 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
          *pcVar18 = *pcVar15;
          pcVar15 = pcVar15 + 1;
          pcVar18 = pcVar18 + 1;
        }
        local_2c = 0x4c9e93;
        sVar5 = xDice();
        uVar11 = 0xffffffff;
        pcVar15 = acStackY_574 + *(short *)(&DAT_004f8a58 + sVar5 * 2) * 9;
        do {
          pcVar18 = pcVar15;
          if (uVar11 == 0) break;
          uVar11 = uVar11 - 1;
          pcVar18 = pcVar15 + 1;
          cVar4 = *pcVar15;
          pcVar15 = pcVar18;
        } while (cVar4 != '\0');
        uVar11 = ~uVar11;
        pcVar15 = pcVar18 + -uVar11;
        pcVar18 = &DAT_00530360 + iVar14;
        for (uVar17 = uVar11 >> 2; uVar17 != 0; uVar17 = uVar17 - 1) {
          *(undefined4 *)pcVar18 = *(undefined4 *)pcVar15;
          pcVar15 = pcVar15 + 4;
          pcVar18 = pcVar18 + 4;
        }
        for (uVar11 = uVar11 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
          *pcVar18 = *pcVar15;
          pcVar15 = pcVar15 + 1;
          pcVar18 = pcVar18 + 1;
        }
        local_2c._0_2_ = 0x9ed9;
        local_2c._2_2_ = 0x4c;
        sVar5 = xDice();
        if (sVar5 < 0x21) {
          local_2c._0_2_ = 0x9eed;
          local_2c._2_2_ = 0x4c;
          sVar5 = xDice();
          uVar11 = 0xffffffff;
          pcVar15 = acStackY_574 + *(short *)(&DAT_004f8a70 + sVar5 * 2) * 9;
          do {
            pcVar18 = pcVar15;
            if (uVar11 == 0) break;
            uVar11 = uVar11 - 1;
            pcVar18 = pcVar15 + 1;
            cVar4 = *pcVar15;
            pcVar15 = pcVar18;
          } while (cVar4 != '\0');
          uVar11 = ~uVar11;
          pcVar15 = pcVar18 + -uVar11;
          pcVar18 = &DAT_00530369 + iVar14;
          for (uVar17 = uVar11 >> 2; uVar17 != 0; uVar17 = uVar17 - 1) {
            *(undefined4 *)pcVar18 = *(undefined4 *)pcVar15;
            pcVar15 = pcVar15 + 4;
            pcVar18 = pcVar18 + 4;
          }
          for (uVar11 = uVar11 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
            *pcVar18 = *pcVar15;
            pcVar15 = pcVar15 + 1;
            pcVar18 = pcVar18 + 1;
          }
        }
      }
      local_8 = 0xffffffff;
      compiler_doTATW_destroy_first_extra_city_roster_file();
    }
    sVar10 = sVar10 + 1;
  } while (sVar10 < 2);
  sVar10 = 2;
  do {
    if (-1 < (short)local_2f8[sVar10]) {
      iVar14 = (short)local_2f8[sVar10] * 0xde;
      (&DAT_00530348)[iVar14] = 2;
      local_2c = 0x4c9f83;
      cVar4 = xDice();
      (&DAT_0053034b)[iVar14] = cVar4 + '\x14';
      xcFile_ctor_void();
      local_8 = 2;
      local_2c = 0x4c9fb3;
      sprintf(local_78,s__s_SIDES_DAT_004f411c);
      local_2c._0_2_ = 0x9fc9;
      local_2c._2_2_ = 0x4c;
      iVar7 = xcFile_xOpen_char_Ptr_short_long();
      if (iVar7 != 0) {
        xcFile_xSeek();
        xcFile_xRead();
        xcFile_xClose();
        local_2c = 0x4ca022;
        sVar5 = xDice();
        uVar11 = 0xffffffff;
        pcVar15 = acStackY_574 + *(short *)(&DAT_004f8a28 + sVar5 * 2) * 9;
        do {
          pcVar18 = pcVar15;
          if (uVar11 == 0) break;
          uVar11 = uVar11 - 1;
          pcVar18 = pcVar15 + 1;
          cVar4 = *pcVar15;
          pcVar15 = pcVar18;
        } while (cVar4 != '\0');
        uVar11 = ~uVar11;
        pcVar15 = pcVar18 + -uVar11;
        pcVar18 = &DAT_0053034e + iVar14;
        for (uVar17 = uVar11 >> 2; uVar17 != 0; uVar17 = uVar17 - 1) {
          *(undefined4 *)pcVar18 = *(undefined4 *)pcVar15;
          pcVar15 = pcVar15 + 4;
          pcVar18 = pcVar18 + 4;
        }
        for (uVar11 = uVar11 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
          *pcVar18 = *pcVar15;
          pcVar15 = pcVar15 + 1;
          pcVar18 = pcVar18 + 1;
        }
        local_2c = 0x4ca068;
        sVar5 = xDice();
        uVar11 = 0xffffffff;
        pcVar15 = acStackY_574 + *(short *)(&DAT_004f8a40 + sVar5 * 2) * 9;
        do {
          pcVar18 = pcVar15;
          if (uVar11 == 0) break;
          uVar11 = uVar11 - 1;
          pcVar18 = pcVar15 + 1;
          cVar4 = *pcVar15;
          pcVar15 = pcVar18;
        } while (cVar4 != '\0');
        uVar11 = ~uVar11;
        pcVar15 = pcVar18 + -uVar11;
        pcVar18 = &DAT_00530357 + iVar14;
        for (uVar17 = uVar11 >> 2; uVar17 != 0; uVar17 = uVar17 - 1) {
          *(undefined4 *)pcVar18 = *(undefined4 *)pcVar15;
          pcVar15 = pcVar15 + 4;
          pcVar18 = pcVar18 + 4;
        }
        for (uVar11 = uVar11 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
          *pcVar18 = *pcVar15;
          pcVar15 = pcVar15 + 1;
          pcVar18 = pcVar18 + 1;
        }
        local_2c = 0x4ca0ae;
        sVar5 = xDice();
        uVar11 = 0xffffffff;
        pcVar15 = acStackY_574 + *(short *)(&DAT_004f8a58 + sVar5 * 2) * 9;
        do {
          pcVar18 = pcVar15;
          if (uVar11 == 0) break;
          uVar11 = uVar11 - 1;
          pcVar18 = pcVar15 + 1;
          cVar4 = *pcVar15;
          pcVar15 = pcVar18;
        } while (cVar4 != '\0');
        uVar11 = ~uVar11;
        pcVar15 = pcVar18 + -uVar11;
        pcVar18 = &DAT_00530360 + iVar14;
        for (uVar17 = uVar11 >> 2; uVar17 != 0; uVar17 = uVar17 - 1) {
          *(undefined4 *)pcVar18 = *(undefined4 *)pcVar15;
          pcVar15 = pcVar15 + 4;
          pcVar18 = pcVar18 + 4;
        }
        for (uVar11 = uVar11 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
          *pcVar18 = *pcVar15;
          pcVar15 = pcVar15 + 1;
          pcVar18 = pcVar18 + 1;
        }
        local_2c._0_2_ = 0xa0f4;
        local_2c._2_2_ = 0x4c;
        sVar5 = xDice();
        if (sVar5 < 0x21) {
          local_2c._0_2_ = 0xa108;
          local_2c._2_2_ = 0x4c;
          sVar5 = xDice();
          uVar11 = 0xffffffff;
          pcVar15 = acStackY_574 + *(short *)(&DAT_004f8a70 + sVar5 * 2) * 9;
          do {
            pcVar18 = pcVar15;
            if (uVar11 == 0) break;
            uVar11 = uVar11 - 1;
            pcVar18 = pcVar15 + 1;
            cVar4 = *pcVar15;
            pcVar15 = pcVar18;
          } while (cVar4 != '\0');
          uVar11 = ~uVar11;
          pcVar15 = pcVar18 + -uVar11;
          pcVar18 = &DAT_00530369 + iVar14;
          for (uVar17 = uVar11 >> 2; uVar17 != 0; uVar17 = uVar17 - 1) {
            *(undefined4 *)pcVar18 = *(undefined4 *)pcVar15;
            pcVar15 = pcVar15 + 4;
            pcVar18 = pcVar18 + 4;
          }
          for (uVar11 = uVar11 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
            *pcVar18 = *pcVar15;
            pcVar15 = pcVar15 + 1;
            pcVar18 = pcVar18 + 1;
          }
        }
      }
      local_8 = 0xffffffff;
      compiler_doTATW_destroy_second_extra_city_roster_file();
    }
    sVar10 = sVar10 + 1;
  } while (sVar10 < 4);
  xcFile_ctor_void();
  sVar10 = DAT_005302a2;
  local_8 = 3;
  local_2c = 0x4ca190;
  sprintf(local_d0,s__s_CITY_DAT_004f40ec);
  local_2c._0_2_ = 0xa1a9;
  local_2c._2_2_ = 0x4c;
  iVar14 = xcFile_xOpen_char_Ptr_short_long();
  if (iVar14 != 0) {
    xcFile_xWrite();
    sVar5 = 0;
    if (0 < sVar10) {
      do {
        iVar7 = (int)sVar5;
        iVar14 = iVar7 * 0xde;
        uVar11 = 0xffffffff;
        pcVar15 = &DAT_005302a8 + iVar7 * 0xde;
        do {
          pcVar18 = pcVar15;
          if (uVar11 == 0) break;
          uVar11 = uVar11 - 1;
          pcVar18 = pcVar15 + 1;
          cVar4 = *pcVar15;
          pcVar15 = pcVar18;
        } while (cVar4 != '\0');
        uVar11 = ~uVar11;
        pcVar15 = pcVar18 + -uVar11;
        pcVar18 = local_1a0;
        for (uVar17 = uVar11 >> 2; uVar17 != 0; uVar17 = uVar17 - 1) {
          *(undefined4 *)pcVar18 = *(undefined4 *)pcVar15;
          pcVar15 = pcVar15 + 4;
          pcVar18 = pcVar18 + 4;
        }
        for (uVar11 = uVar11 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
          *pcVar18 = *pcVar15;
          pcVar15 = pcVar15 + 1;
          pcVar18 = pcVar18 + 1;
        }
        local_fe = (&DAT_005302a4)[iVar7 * 0x6f];
        local_fa = (&DAT_00530348)[iVar14];
        local_180 = 0;
        local_100 = 100;
        local_fc = (&DAT_005302a6)[iVar7 * 0x6f];
        local_f9 = (&DAT_0053034b)[iVar14];
        local_f8 = (&DAT_0053034c)[iVar14];
        local_f7 = (&DAT_0053034d)[iVar14];
        local_2c._2_2_ = 0;
        local_d4._0_3_ = CONCAT12((&DAT_0053034a)[iVar14],(undefined2)local_d4);
        do {
          uVar11 = 0xffffffff;
          pcVar15 = &DAT_0053034e + (short)local_2c._2_2_ * 9 + iVar14;
          do {
            pcVar18 = pcVar15;
            if (uVar11 == 0) break;
            uVar11 = uVar11 - 1;
            pcVar18 = pcVar15 + 1;
            cVar4 = *pcVar15;
            pcVar15 = pcVar18;
          } while (cVar4 != '\0');
          uVar11 = ~uVar11;
          pcVar15 = pcVar18 + -uVar11;
          pcVar18 = acStackY_f6 + (short)local_2c._2_2_ * 9;
          for (uVar17 = uVar11 >> 2; uVar17 != 0; uVar17 = uVar17 - 1) {
            *(undefined4 *)pcVar18 = *(undefined4 *)pcVar15;
            pcVar15 = pcVar15 + 4;
            pcVar18 = pcVar18 + 4;
          }
          for (uVar11 = uVar11 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
            *pcVar18 = *pcVar15;
            pcVar15 = pcVar15 + 1;
            pcVar18 = pcVar18 + 1;
          }
          local_2c._2_2_ = local_2c._2_2_ + 1;
        } while ((short)local_2c._2_2_ < 4);
        xcFile_xWrite();
        sVar5 = sVar5 + 1;
      } while (sVar5 < sVar10);
    }
    xcFile_xClose();
  }
  local_2c = 0x4ca30c;
  sprintf(local_d0,s__s_CITY_INI_004f40e0);
  local_2c = 0x4ca325;
  iVar14 = xcFile_xOpen_char_Ptr_short_long();
  if (iVar14 != 0) {
    xcFile_xWrite();
    sVar10 = 0;
    do {
      local_118 = 100;
      local_116 = sVar10;
      if (*(short *)(&stack0xffffffd8 + sVar10 * 2) < 0) {
        local_118 = 0;
      }
      else {
        uVar11 = 0xffffffff;
        local_2c = *(short *)(&stack0xffffffd8 + sVar10 * 2) * 0xde;
        pcVar15 = &DAT_005302a8 + local_2c;
        do {
          pcVar18 = pcVar15;
          if (uVar11 == 0) break;
          uVar11 = uVar11 - 1;
          pcVar18 = pcVar15 + 1;
          cVar4 = *pcVar15;
          pcVar15 = pcVar18;
        } while (cVar4 != '\0');
        uVar11 = ~uVar11;
        pcVar15 = pcVar18 + -uVar11;
        pcVar18 = local_114;
        for (uVar17 = uVar11 >> 2; uVar17 != 0; uVar17 = uVar17 - 1) {
          *(undefined4 *)pcVar18 = *(undefined4 *)pcVar15;
          pcVar15 = pcVar15 + 4;
          pcVar18 = pcVar18 + 4;
        }
        sVar5 = 0;
        for (uVar11 = uVar11 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
          *pcVar18 = *pcVar15;
          pcVar15 = pcVar15 + 1;
          pcVar18 = pcVar18 + 1;
        }
        do {
          iVar14 = (int)sVar5;
          uVar11 = 0xffffffff;
          pcVar15 = &DAT_0053034e + local_2c + iVar14 * 9;
          do {
            pcVar18 = pcVar15;
            if (uVar11 == 0) break;
            uVar11 = uVar11 - 1;
            pcVar18 = pcVar15 + 1;
            cVar4 = *pcVar15;
            pcVar15 = pcVar18;
          } while (cVar4 != '\0');
          sVar5 = sVar5 + 1;
          uVar11 = ~uVar11;
          pcVar15 = pcVar18 + -uVar11;
          pcVar18 = acStackY_f6 + iVar14 * 9 + 2;
          for (uVar17 = uVar11 >> 2; uVar17 != 0; uVar17 = uVar17 - 1) {
            *(undefined4 *)pcVar18 = *(undefined4 *)pcVar15;
            pcVar15 = pcVar15 + 4;
            pcVar18 = pcVar18 + 4;
          }
          for (uVar11 = uVar11 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
            *pcVar18 = *pcVar15;
            pcVar15 = pcVar15 + 1;
            pcVar18 = pcVar18 + 1;
          }
        } while (sVar5 < 4);
      }
      xcFile_xWrite();
      sVar10 = sVar10 + 1;
    } while (sVar10 < 8);
    uVar9 = (ushort)(-1 < (short)local_2f8[0]);
    if (-1 < (short)local_2f8[1]) {
      uVar9 = uVar9 + 1;
    }
    if (-1 < (short)local_2f8[2]) {
      uVar9 = uVar9 + 1;
    }
    if (-1 < (short)local_2f8[3]) {
      uVar9 = uVar9 + 1;
    }
    xcFile_xWrite();
    sVar10 = 0;
    if (uVar9 != 0) {
      do {
        local_118 = 100;
        local_116 = DAT_0057f8d0;
        if (1 < sVar10) {
          local_116 = DAT_0057f8d2;
        }
        uVar11 = 0xffffffff;
        local_2c = (short)local_2f8[sVar10] * 0xde;
        pcVar15 = &DAT_005302a8 + local_2c;
        do {
          pcVar18 = pcVar15;
          if (uVar11 == 0) break;
          uVar11 = uVar11 - 1;
          pcVar18 = pcVar15 + 1;
          cVar4 = *pcVar15;
          pcVar15 = pcVar18;
        } while (cVar4 != '\0');
        uVar11 = ~uVar11;
        pcVar15 = pcVar18 + -uVar11;
        pcVar18 = local_114;
        for (uVar17 = uVar11 >> 2; uVar17 != 0; uVar17 = uVar17 - 1) {
          *(undefined4 *)pcVar18 = *(undefined4 *)pcVar15;
          pcVar15 = pcVar15 + 4;
          pcVar18 = pcVar18 + 4;
        }
        sVar5 = 0;
        for (uVar11 = uVar11 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
          *pcVar18 = *pcVar15;
          pcVar15 = pcVar15 + 1;
          pcVar18 = pcVar18 + 1;
        }
        do {
          iVar14 = (int)sVar5;
          uVar11 = 0xffffffff;
          pcVar15 = &DAT_0053034e + local_2c + iVar14 * 9;
          do {
            pcVar18 = pcVar15;
            if (uVar11 == 0) break;
            uVar11 = uVar11 - 1;
            pcVar18 = pcVar15 + 1;
            cVar4 = *pcVar15;
            pcVar15 = pcVar18;
          } while (cVar4 != '\0');
          sVar5 = sVar5 + 1;
          uVar11 = ~uVar11;
          pcVar15 = pcVar18 + -uVar11;
          pcVar18 = acStackY_f6 + iVar14 * 9 + 2;
          for (uVar17 = uVar11 >> 2; uVar17 != 0; uVar17 = uVar17 - 1) {
            *(undefined4 *)pcVar18 = *(undefined4 *)pcVar15;
            pcVar15 = pcVar15 + 4;
            pcVar18 = pcVar18 + 4;
          }
          for (uVar11 = uVar11 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
            *pcVar18 = *pcVar15;
            pcVar15 = pcVar15 + 1;
            pcVar18 = pcVar18 + 1;
          }
        } while (sVar5 < 4);
        xcFile_xWrite();
        sVar10 = sVar10 + 1;
      } while (sVar10 < (short)uVar9);
    }
    xcFile_xClose();
  }
  sVar10 = 1;
  sVar5 = 0;
  local_a60[0] = 100;
  local_a60[1] = DAT_0057f8d0;
  local_a60[2] = DAT_0057f8d2;
  local_a60[3] = 0;
  local_a60[4] = 0;
  do {
    if ((sVar5 != DAT_0057f8d0) && (sVar5 != DAT_0057f8d2)) {
      iVar14 = (int)sVar10;
      local_a60[iVar14 * 5] = 100;
      local_a60[iVar14 * 5 + 1] = sVar5;
      local_a60[iVar14 * 5 + 2] = DAT_0057f8d0;
      local_a60[iVar14 * 5 + 3] = 0;
      local_a60[iVar14 * 5 + 4] = 2;
      iVar14 = (int)(short)(sVar10 + 1);
      sVar10 = sVar10 + 2;
      local_a60[iVar14 * 5] = 100;
      local_a60[iVar14 * 5 + 1] = sVar5;
      local_a60[iVar14 * 5 + 2] = DAT_0057f8d2;
      local_a60[iVar14 * 5 + 3] = 0;
      local_a60[iVar14 * 5 + 4] = 2;
    }
    sVar5 = sVar5 + 1;
  } while (sVar5 < 8);
  sVar5 = 0;
  do {
    if ((sVar5 != DAT_0057f8d0) && (sVar13 = sVar5, sVar5 != DAT_0057f8d2)) {
      while (sVar13 = sVar13 + 1, sVar13 < 8) {
        if ((sVar13 != DAT_0057f8d0) && (sVar13 != DAT_0057f8d2)) {
          iVar14 = (int)sVar10;
          sVar10 = sVar10 + 1;
          local_a60[iVar14 * 5] = 100;
          local_a60[iVar14 * 5 + 1] = sVar5;
          local_a60[iVar14 * 5 + 2] = sVar13;
          local_a60[iVar14 * 5 + 3] = 0;
          local_a60[iVar14 * 5 + 4] = 0;
        }
      }
    }
    sVar5 = sVar5 + 1;
  } while (sVar5 < 8);
  local_2c = 0x4ca6e9;
  sprintf(local_d0,s__s_DIPLOM_INI_004f8b50);
  local_2c = 0x4ca702;
  iVar14 = xcFile_xOpen_char_Ptr_short_long();
  if (iVar14 != 0) {
    xcFile_xWrite();
    xcFile_xWrite();
    xcFile_xClose();
  }
  sVar10 = 0;
  sVar5 = 0;
  do {
    sVar13 = 0;
    local_2c = 0x4ca75e;
    sprintf(local_d0,s__s_SIDES_DAT_004f411c);
    local_2c = 0x4ca777;
    iVar14 = xcFile_xOpen_char_Ptr_short_long();
    if (iVar14 != 0) {
      xcFile_xSeek();
      xcFile_xRead();
      xcFile_xClose();
      sVar6 = 0;
      do {
        if (acStackY_3b0[sVar6 * 9] == '\0') break;
        sVar13 = sVar13 + 1;
        sVar6 = sVar6 + 1;
      } while (sVar6 < 8);
      if (0 < sVar13) {
        local_4b8 = &DAT_005302a4 + *(short *)(&stack0xffffffd8 + sVar5 * 2) * 0x6f;
        local_d4 = &DAT_005302a6 + *(short *)(&stack0xffffffd8 + sVar5 * 2) * 0x6f;
        do {
          psVar2 = local_d4;
          psVar19 = local_4b8;
          iVar14 = (int)sVar10;
          local_2360[iVar14 * 10] = 100;
          sVar13 = *psVar2;
          local_2360[iVar14 * 10 + 1] = *psVar19;
          local_2360[iVar14 * 10 + 2] = sVar13;
          local_2360[iVar14 * 10 + 3] = 1;
          local_2360[iVar14 * 10 + 4] = sVar5;
          local_2c = 0x4ca871;
          sVar13 = xDice();
          uVar11 = 0xffffffff;
          pcVar15 = acStackY_3b0 + sVar13 * 9;
          do {
            pcVar18 = pcVar15;
            if (uVar11 == 0) break;
            uVar11 = uVar11 - 1;
            pcVar18 = pcVar15 + 1;
            cVar4 = *pcVar15;
            pcVar15 = pcVar18;
          } while (cVar4 != '\0');
          uVar11 = ~uVar11;
          pcVar15 = pcVar18 + -uVar11;
          psVar19 = local_2360 + sVar10 * 10 + 5;
          for (uVar17 = uVar11 >> 2; uVar17 != 0; uVar17 = uVar17 - 1) {
            *(undefined4 *)psVar19 = *(undefined4 *)pcVar15;
            pcVar15 = pcVar15 + 4;
            psVar19 = psVar19 + 2;
          }
          for (uVar11 = uVar11 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
            *(char *)psVar19 = *pcVar15;
            pcVar15 = pcVar15 + 1;
            psVar19 = (short *)((int)psVar19 + 1);
          }
          sVar10 = sVar10 + 1;
        } while ((short)local_2c != 1);
      }
    }
    sVar5 = sVar5 + 1;
    if (7 < sVar5) {
      local_2c = 0x4ca8e2;
      sprintf(local_d0,s__s_ARMY_INI_004f8b38);
      local_2c = 0x4ca8fb;
      iVar14 = xcFile_xOpen_char_Ptr_short_long();
      if (iVar14 != 0) {
        xcFile_xWrite();
        xcFile_xWrite();
        xcFile_xClose();
      }
      local_8 = 0xffffffff;
      compiler_doTATW_destroy_output_file();
      *unaff_FS_OFFSET = local_10;
      return;
    }
  } while( true );
}

/* 004ca37e | compiler_doTATW_destroy_capital_roster_file | decompiled */
void compiler_doTATW_destroy_capital_roster_file(void)

{
  xcFile_dtor();
  return;
}

/* 004ca389 | compiler_doTATW_destroy_first_extra_city_roster_file | decompiled */
void compiler_doTATW_destroy_first_extra_city_roster_file(void)

{
  xcFile_dtor();
  return;
}

/* 004ca394 | compiler_doTATW_destroy_second_extra_city_roster_file | decompiled */
void compiler_doTATW_destroy_second_extra_city_roster_file(void)

{
  xcFile_dtor();
  return;
}

/* 004ca95e | compiler_doTATW_destroy_output_file | decompiled */
void compiler_doTATW_destroy_output_file(void)

{
  xcFile_dtor();
  return;
}

/* 004ca970 | doHAA | decompiled */
void doHAA(undefined4 param_1)

{
  short *psVar1;
  char cVar2;
  short sVar3;
  int iVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  uint uVar8;
  bool bVar9;
  short sVar10;
  short sVar11;
  undefined4 unaff_ESI;
  char *pcVar12;
  short unaff_DI;
  short sVar13;
  short sVar14;
  uint uVar15;
  char *pcVar16;
  short *psVar17;
  undefined4 *unaff_FS_OFFSET;
  short asStackY_a2360 [167266];
  short asStackY_5089c [132150];
  short asStackY_10030 [8];
  short asStackY_10020 [28256];
  short local_2360 [3330];
  char acStackY_95c [188];
  short *local_8a0;
  short local_89c [630];
  char acStackY_3b0 [188];
  short *local_2f4;
  short *local_1e4;
  char local_1e0 [76];
  int local_194;
  char local_150 [32];
  undefined1 local_130;
  undefined2 local_c8;
  short local_c6;
  char local_c4 [20];
  undefined2 local_b0;
  undefined2 local_ae;
  undefined2 local_ac;
  undefined1 local_aa;
  undefined1 local_a9;
  undefined1 local_a8;
  undefined1 local_a7;
  char acStackY_a6 [34];
  undefined4 local_84;
  char local_80 [76];
  undefined4 local_34;
  short asStackY_30 [4];
  undefined4 local_20;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004cbbc7;
  *unaff_FS_OFFSET = &local_10;
  compiler_probe_and_allocate_stack_pages();
  sVar3 = 0;
  do {
    iVar7 = (int)sVar3;
    sVar3 = sVar3 + 1;
    asStackY_30[iVar7] = -1;
  } while (sVar3 < 8);
  sVar3 = 0;
  do {
    iVar7 = (int)sVar3;
    sVar3 = sVar3 + 1;
    *(undefined2 *)((int)&local_20 + iVar7 * 2) = 0xffff;
  } while (sVar3 < 4);
  sVar3 = 1000;
  sVar6 = 0;
  sVar10 = 0;
  sVar11 = 0;
  if (0 < DAT_005302a2) {
    do {
      sVar6 = sVar11;
      if ((short)(&DAT_005302a6)[sVar10 * 0x6f] < sVar3) {
        sVar3 = (&DAT_005302a6)[sVar10 * 0x6f];
        sVar6 = sVar10;
      }
      sVar10 = sVar10 + 1;
      sVar11 = sVar6;
    } while (sVar10 < DAT_005302a2);
  }
  local_20 = CONCAT22(local_20._2_2_,sVar6);
  asStackY_30[DAT_0057f8d0] = sVar6;
  local_8a0 = asStackY_30 + DAT_0057f8d0;
  local_34 = (int)DAT_005302a2;
  iVar7 = (int)DAT_005302a2 - 8;
  if (1 < iVar7) {
    iVar7 = 2;
  }
  sVar3 = (short)iVar7 + 1;
  sVar6 = 1;
  if (1 < sVar3) {
    do {
      sVar10 = -1;
      sVar11 = 1000;
      sVar5 = 0;
      if (0 < DAT_005302a2) {
        do {
          sVar13 = 0;
          bVar9 = true;
          if (0 < sVar6) {
            do {
              if (*(short *)((int)&local_20 + sVar13 * 2) == sVar5) {
                bVar9 = false;
                break;
              }
              sVar13 = sVar13 + 1;
            } while (sVar13 < sVar6);
          }
          if ((bVar9) && ((short)(&DAT_005302a6)[sVar5 * 0x6f] < sVar11)) {
            sVar11 = (&DAT_005302a6)[sVar5 * 0x6f];
            sVar10 = sVar5;
          }
          sVar5 = sVar5 + 1;
        } while (sVar5 < DAT_005302a2);
      }
      if (sVar10 < 0) break;
      iVar7 = (int)sVar6;
      sVar6 = sVar6 + 1;
      *(short *)((int)&local_20 + iVar7 * 2) = sVar10;
    } while (sVar6 < sVar3);
  }
  sVar6 = -1000;
  sVar3 = 0;
  sVar11 = 0;
  if (0 < DAT_005302a2) {
    do {
      if (sVar6 < (short)(&DAT_005302a6)[sVar11 * 0x6f]) {
        sVar3 = sVar11;
        sVar6 = (&DAT_005302a6)[sVar11 * 0x6f];
      }
      sVar11 = sVar11 + 1;
    } while (sVar11 < DAT_005302a2);
  }
  asStackY_30[DAT_0057f8d2] = sVar3;
  iVar7 = local_34 - 10;
  local_1e4 = asStackY_30 + DAT_0057f8d2;
  if (1 < iVar7) {
    iVar7 = 2;
  }
  sVar6 = (short)iVar7 + 3;
  sVar11 = 3;
  if (3 < sVar6) {
    do {
      sVar5 = -1;
      sVar10 = -1000;
      sVar13 = 0;
      if (0 < DAT_005302a2) {
        do {
          sVar14 = 0;
          bVar9 = true;
          if (0 < sVar11) {
            do {
              if (*(short *)((int)&local_20 + sVar14 * 2) == sVar13) {
                bVar9 = false;
                break;
              }
              sVar14 = sVar14 + 1;
            } while (sVar14 < sVar11);
          }
          if ((bVar9) && (sVar10 < (short)(&DAT_005302a6)[sVar13 * 0x6f])) {
            sVar10 = (&DAT_005302a6)[sVar13 * 0x6f];
            sVar5 = sVar13;
          }
          sVar13 = sVar13 + 1;
        } while (sVar13 < DAT_005302a2);
      }
      if (sVar5 < 0) break;
      iVar7 = (int)sVar11;
      sVar11 = sVar11 + 1;
      *(short *)((int)&local_20 + iVar7 * 2) = sVar5;
    } while (sVar11 < sVar6);
  }
  sVar6 = 0;
  do {
    if ((sVar6 != DAT_0057f8d0) && (sVar6 != DAT_0057f8d2)) {
      local_34 = CONCAT22(0xfc18,(short)local_34);
      sVar11 = -1;
      sVar10 = 0;
      if (0 < DAT_005302a2) {
        do {
          sVar5 = 0;
          bVar9 = true;
          if (0 < sVar6) {
            do {
              if (asStackY_30[sVar5] == sVar10) {
                bVar9 = false;
              }
              sVar5 = sVar5 + 1;
            } while (sVar5 < sVar6);
          }
          if ((((((bVar9) && (*local_8a0 != sVar10)) && (*local_1e4 != sVar10)) &&
               ((sVar10 != (short)local_20 && (sVar10 != local_20._2_2_)))) &&
              ((sVar10 != unaff_DI && ((sVar10 != sVar3 && (sVar10 != (short)unaff_ESI)))))) &&
             (sVar10 != (short)((uint)unaff_ESI >> 0x10))) {
            local_2f4 = (short *)(int)(short)(&DAT_005302a6)[sVar10 * 0x6f];
            local_194 = (int)(short)(&DAT_005302a4)[sVar10 * 0x6f];
            uVar15 = (int)local_2f4 - (int)(DAT_004fc27a / 2);
            uVar8 = (int)uVar15 >> 0x1f;
            iVar7 = (uVar15 ^ uVar8) - uVar8;
            uVar15 = local_194 - DAT_004fc278 / 2;
            uVar8 = (int)uVar15 >> 0x1f;
            iVar4 = (uVar15 ^ uVar8) - uVar8;
            if (iVar7 <= iVar4) {
              iVar7 = iVar4;
            }
            sVar13 = 0;
            sVar5 = (100 - (short)iVar7) * 5;
            if (0 < sVar6) {
              do {
                local_84 = (short *)(asStackY_30[sVar13] * 0xde);
                uVar8 = local_194 - local_84[0x298152] >> 0x1f;
                iVar7 = (local_194 - local_84[0x298152] ^ uVar8) - uVar8;
                uVar8 = (int)local_2f4 - (int)local_84[0x298153] >> 0x1f;
                iVar4 = ((int)local_2f4 - (int)local_84[0x298153] ^ uVar8) - uVar8;
                if (iVar7 <= iVar4) {
                  iVar7 = iVar4;
                }
                sVar5 = sVar5 + (short)(iVar7 / 2);
                if (sVar13 == DAT_0057f8d0) {
                  sVar5 = sVar5 + (short)iVar7;
                }
                if (sVar13 == DAT_0057f8d2) {
                  sVar5 = sVar5 + (short)iVar7;
                }
                sVar13 = sVar13 + 1;
              } while (sVar13 < sVar6);
            }
            if (local_34._2_2_ < sVar5) {
              local_34 = CONCAT22(sVar5,(short)local_34);
              sVar11 = sVar10;
            }
          }
          sVar10 = sVar10 + 1;
        } while (sVar10 < DAT_005302a2);
      }
      asStackY_30[sVar6] = sVar11;
    }
    sVar6 = sVar6 + 1;
  } while (sVar6 < 8);
  sVar3 = 0;
  do {
    if (-1 < asStackY_30[sVar3]) {
      local_20 = 0;
      iVar7 = asStackY_30[sVar3] * 0xde;
      (&DAT_00530348)[iVar7] = 3;
      asStackY_30[2] = -0x521d;
      asStackY_30[3] = 0x4c;
      cVar2 = xDice();
      (&DAT_0053034b)[iVar7] = cVar2 + '\x14';
      local_20 = 0x4cadf9;
      xcFile_ctor_void();
      local_8 = 0;
      local_20 = param_1;
      asStackY_30[2] = -0x51ed;
      asStackY_30[3] = 0x4c;
      sprintf(local_80,s__s_SIDES_DAT_004f411c);
      local_20 = 0;
      asStackY_30[2] = -0x51d7;
      asStackY_30[3] = 0x4c;
      iVar4 = xcFile_xOpen_char_Ptr_short_long();
      if (iVar4 != 0) {
        local_20 = 0;
        xcFile_xSeek();
        local_20 = 0x1c4;
        xcFile_xRead();
        local_20 = 0x4cae72;
        xcFile_xClose();
        local_20 = 0xffffffff;
        asStackY_30[2] = -0x5183;
        asStackY_30[3] = 0x4c;
        sVar6 = xDice();
        uVar8 = 0xffffffff;
        local_20 = 0xffffffff;
        pcVar12 = acStackY_3b0 + *(short *)(&DAT_004f8a88 + sVar6 * 2) * 9;
        do {
          pcVar16 = pcVar12;
          if (uVar8 == 0) break;
          uVar8 = uVar8 - 1;
          pcVar16 = pcVar12 + 1;
          cVar2 = *pcVar12;
          pcVar12 = pcVar16;
        } while (cVar2 != '\0');
        uVar8 = ~uVar8;
        pcVar12 = pcVar16 + -uVar8;
        pcVar16 = &DAT_0053034e + iVar7;
        for (uVar15 = uVar8 >> 2; uVar15 != 0; uVar15 = uVar15 - 1) {
          *(undefined4 *)pcVar16 = *(undefined4 *)pcVar12;
          pcVar12 = pcVar12 + 4;
          pcVar16 = pcVar16 + 4;
        }
        for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
          *pcVar16 = *pcVar12;
          pcVar12 = pcVar12 + 1;
          pcVar16 = pcVar16 + 1;
        }
        asStackY_30[2] = -0x513d;
        asStackY_30[3] = 0x4c;
        sVar6 = xDice();
        uVar8 = 0xffffffff;
        pcVar12 = acStackY_3b0 + *(short *)(&DAT_004f8aa0 + sVar6 * 2) * 9;
        do {
          pcVar16 = pcVar12;
          if (uVar8 == 0) break;
          uVar8 = uVar8 - 1;
          pcVar16 = pcVar12 + 1;
          cVar2 = *pcVar12;
          pcVar12 = pcVar16;
        } while (cVar2 != '\0');
        uVar8 = ~uVar8;
        pcVar12 = pcVar16 + -uVar8;
        pcVar16 = &DAT_00530357 + iVar7;
        for (uVar15 = uVar8 >> 2; uVar15 != 0; uVar15 = uVar15 - 1) {
          *(undefined4 *)pcVar16 = *(undefined4 *)pcVar12;
          pcVar12 = pcVar12 + 4;
          pcVar16 = pcVar16 + 4;
        }
        local_20 = 0xffffffff;
        for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
          *pcVar16 = *pcVar12;
          pcVar12 = pcVar12 + 1;
          pcVar16 = pcVar16 + 1;
        }
        asStackY_30[2] = -0x50f7;
        asStackY_30[3] = 0x4c;
        sVar6 = xDice();
        uVar8 = 0xffffffff;
        local_20 = 0xffffffff;
        pcVar12 = acStackY_3b0 + *(short *)(&DAT_004f8ab8 + sVar6 * 2) * 9;
        do {
          pcVar16 = pcVar12;
          if (uVar8 == 0) break;
          uVar8 = uVar8 - 1;
          pcVar16 = pcVar12 + 1;
          cVar2 = *pcVar12;
          pcVar12 = pcVar16;
        } while (cVar2 != '\0');
        uVar8 = ~uVar8;
        pcVar12 = pcVar16 + -uVar8;
        pcVar16 = &DAT_00530360 + iVar7;
        for (uVar15 = uVar8 >> 2; uVar15 != 0; uVar15 = uVar15 - 1) {
          *(undefined4 *)pcVar16 = *(undefined4 *)pcVar12;
          pcVar12 = pcVar12 + 4;
          pcVar16 = pcVar16 + 4;
        }
        for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
          *pcVar16 = *pcVar12;
          pcVar12 = pcVar12 + 1;
          pcVar16 = pcVar16 + 1;
        }
        asStackY_30[2] = -0x50b1;
        asStackY_30[3] = 0x4c;
        sVar6 = xDice();
        uVar8 = 0xffffffff;
        pcVar12 = acStackY_3b0 + *(short *)(&DAT_004f8ad0 + sVar6 * 2) * 9;
        do {
          pcVar16 = pcVar12;
          if (uVar8 == 0) break;
          uVar8 = uVar8 - 1;
          pcVar16 = pcVar12 + 1;
          cVar2 = *pcVar12;
          pcVar12 = pcVar16;
        } while (cVar2 != '\0');
        uVar8 = ~uVar8;
        pcVar12 = pcVar16 + -uVar8;
        pcVar16 = &DAT_00530369 + iVar7;
        for (uVar15 = uVar8 >> 2; uVar15 != 0; uVar15 = uVar15 - 1) {
          *(undefined4 *)pcVar16 = *(undefined4 *)pcVar12;
          pcVar12 = pcVar12 + 4;
          pcVar16 = pcVar16 + 4;
        }
        for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
          *pcVar16 = *pcVar12;
          pcVar12 = pcVar12 + 1;
          pcVar16 = pcVar16 + 1;
        }
      }
      local_8 = 0xffffffff;
      local_20 = 0x4caf96;
      compiler_doHAA_destroy_capital_roster_file();
    }
    sVar3 = sVar3 + 1;
  } while (sVar3 < 8);
  sVar3 = 1;
  do {
    sVar6 = *(short *)((int)&local_20 + sVar3 * 2);
    if (-1 < sVar6) {
      local_20 = 0;
      iVar7 = sVar6 * 0xde;
      (&DAT_00530348)[iVar7] = 2;
      asStackY_30[2] = -0x501e;
      asStackY_30[3] = 0x4c;
      cVar2 = xDice();
      (&DAT_0053034b)[iVar7] = cVar2 + '\x14';
      local_20 = 0x4caff8;
      xcFile_ctor_void();
      local_8 = 1;
      local_20 = param_1;
      asStackY_30[2] = -0x4fee;
      asStackY_30[3] = 0x4c;
      sprintf(local_80,s__s_SIDES_DAT_004f411c);
      local_20 = 0;
      asStackY_30[2] = -0x4fd8;
      asStackY_30[3] = 0x4c;
      iVar4 = xcFile_xOpen_char_Ptr_short_long();
      if (iVar4 != 0) {
        local_20 = 0;
        xcFile_xSeek();
        local_20 = 0x1c4;
        xcFile_xRead();
        local_20 = 0x4cb076;
        xcFile_xClose();
        local_20 = 0xffffffff;
        asStackY_30[2] = -0x4f7f;
        asStackY_30[3] = 0x4c;
        sVar6 = xDice();
        uVar8 = 0xffffffff;
        local_20 = 0xffffffff;
        pcVar12 = acStackY_3b0 + *(short *)(&DAT_004f8a88 + sVar6 * 2) * 9;
        do {
          pcVar16 = pcVar12;
          if (uVar8 == 0) break;
          uVar8 = uVar8 - 1;
          pcVar16 = pcVar12 + 1;
          cVar2 = *pcVar12;
          pcVar12 = pcVar16;
        } while (cVar2 != '\0');
        uVar8 = ~uVar8;
        pcVar12 = pcVar16 + -uVar8;
        pcVar16 = &DAT_0053034e + iVar7;
        for (uVar15 = uVar8 >> 2; uVar15 != 0; uVar15 = uVar15 - 1) {
          *(undefined4 *)pcVar16 = *(undefined4 *)pcVar12;
          pcVar12 = pcVar12 + 4;
          pcVar16 = pcVar16 + 4;
        }
        for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
          *pcVar16 = *pcVar12;
          pcVar12 = pcVar12 + 1;
          pcVar16 = pcVar16 + 1;
        }
        asStackY_30[2] = -0x4f39;
        asStackY_30[3] = 0x4c;
        sVar6 = xDice();
        uVar8 = 0xffffffff;
        pcVar12 = acStackY_3b0 + *(short *)(&DAT_004f8aa0 + sVar6 * 2) * 9;
        do {
          pcVar16 = pcVar12;
          if (uVar8 == 0) break;
          uVar8 = uVar8 - 1;
          pcVar16 = pcVar12 + 1;
          cVar2 = *pcVar12;
          pcVar12 = pcVar16;
        } while (cVar2 != '\0');
        uVar8 = ~uVar8;
        local_20 = 0xffffffff;
        pcVar12 = pcVar16 + -uVar8;
        pcVar16 = &DAT_00530357 + iVar7;
        for (uVar15 = uVar8 >> 2; uVar15 != 0; uVar15 = uVar15 - 1) {
          *(undefined4 *)pcVar16 = *(undefined4 *)pcVar12;
          pcVar12 = pcVar12 + 4;
          pcVar16 = pcVar16 + 4;
        }
        for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
          *pcVar16 = *pcVar12;
          pcVar12 = pcVar12 + 1;
          pcVar16 = pcVar16 + 1;
        }
        asStackY_30[2] = -0x4ef3;
        asStackY_30[3] = 0x4c;
        sVar6 = xDice();
        uVar8 = 0xffffffff;
        local_20 = 0;
        pcVar12 = acStackY_3b0 + *(short *)(&DAT_004f8ab8 + sVar6 * 2) * 9;
        do {
          pcVar16 = pcVar12;
          if (uVar8 == 0) break;
          uVar8 = uVar8 - 1;
          pcVar16 = pcVar12 + 1;
          cVar2 = *pcVar12;
          pcVar12 = pcVar16;
        } while (cVar2 != '\0');
        uVar8 = ~uVar8;
        pcVar12 = pcVar16 + -uVar8;
        pcVar16 = &DAT_00530360 + iVar7;
        for (uVar15 = uVar8 >> 2; uVar15 != 0; uVar15 = uVar15 - 1) {
          *(undefined4 *)pcVar16 = *(undefined4 *)pcVar12;
          pcVar12 = pcVar12 + 4;
          pcVar16 = pcVar16 + 4;
        }
        for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
          *pcVar16 = *pcVar12;
          pcVar12 = pcVar12 + 1;
          pcVar16 = pcVar16 + 1;
        }
        asStackY_30[2] = -0x4ead;
        asStackY_30[3] = 0x4c;
        sVar6 = xDice();
        if (sVar6 < 0x21) {
          local_20 = 0xffffffff;
          asStackY_30[2] = -0x4e99;
          asStackY_30[3] = 0x4c;
          sVar6 = xDice();
          uVar8 = 0xffffffff;
          pcVar12 = acStackY_3b0 + *(short *)(&DAT_004f8ad0 + sVar6 * 2) * 9;
          do {
            pcVar16 = pcVar12;
            if (uVar8 == 0) break;
            uVar8 = uVar8 - 1;
            pcVar16 = pcVar12 + 1;
            cVar2 = *pcVar12;
            pcVar12 = pcVar16;
          } while (cVar2 != '\0');
          uVar8 = ~uVar8;
          pcVar12 = pcVar16 + -uVar8;
          pcVar16 = &DAT_00530369 + iVar7;
          for (uVar15 = uVar8 >> 2; uVar15 != 0; uVar15 = uVar15 - 1) {
            *(undefined4 *)pcVar16 = *(undefined4 *)pcVar12;
            pcVar12 = pcVar12 + 4;
            pcVar16 = pcVar16 + 4;
          }
          for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
            *pcVar16 = *pcVar12;
            pcVar12 = pcVar12 + 1;
            pcVar16 = pcVar16 + 1;
          }
        }
      }
      local_8 = 0xffffffff;
      local_20 = 0x4cb1ae;
      compiler_doHAA_destroy_first_city_roster_file();
    }
    sVar3 = sVar3 + 1;
  } while (sVar3 < 3);
  sVar3 = 4;
  do {
    sVar6 = *(short *)((int)&local_20 + sVar3 * 2);
    if (-1 < sVar6) {
      local_20 = 0;
      iVar7 = sVar6 * 0xde;
      (&DAT_00530348)[iVar7] = 2;
      asStackY_30[2] = -0x4e06;
      asStackY_30[3] = 0x4c;
      cVar2 = xDice();
      (&DAT_0053034b)[iVar7] = cVar2 + '\x14';
      local_20 = 0x4cb210;
      xcFile_ctor_void();
      local_8 = 2;
      local_20 = param_1;
      asStackY_30[2] = -0x4dd6;
      asStackY_30[3] = 0x4c;
      sprintf(local_80,s__s_SIDES_DAT_004f411c);
      local_20 = 0;
      asStackY_30[2] = -0x4dc0;
      asStackY_30[3] = 0x4c;
      iVar4 = xcFile_xOpen_char_Ptr_short_long();
      if (iVar4 != 0) {
        local_20 = 0;
        xcFile_xSeek();
        local_20 = 0x1c4;
        xcFile_xRead();
        local_20 = 0x4cb28e;
        xcFile_xClose();
        local_20 = 0xffffffff;
        asStackY_30[2] = -0x4d67;
        asStackY_30[3] = 0x4c;
        sVar6 = xDice();
        uVar8 = 0xffffffff;
        local_20 = 0xffffffff;
        pcVar12 = acStackY_3b0 + *(short *)(&DAT_004f8a88 + sVar6 * 2) * 9;
        do {
          pcVar16 = pcVar12;
          if (uVar8 == 0) break;
          uVar8 = uVar8 - 1;
          pcVar16 = pcVar12 + 1;
          cVar2 = *pcVar12;
          pcVar12 = pcVar16;
        } while (cVar2 != '\0');
        uVar8 = ~uVar8;
        pcVar12 = pcVar16 + -uVar8;
        pcVar16 = &DAT_0053034e + iVar7;
        for (uVar15 = uVar8 >> 2; uVar15 != 0; uVar15 = uVar15 - 1) {
          *(undefined4 *)pcVar16 = *(undefined4 *)pcVar12;
          pcVar12 = pcVar12 + 4;
          pcVar16 = pcVar16 + 4;
        }
        for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
          *pcVar16 = *pcVar12;
          pcVar12 = pcVar12 + 1;
          pcVar16 = pcVar16 + 1;
        }
        asStackY_30[2] = -0x4d21;
        asStackY_30[3] = 0x4c;
        sVar6 = xDice();
        uVar8 = 0xffffffff;
        pcVar12 = acStackY_3b0 + *(short *)(&DAT_004f8aa0 + sVar6 * 2) * 9;
        do {
          pcVar16 = pcVar12;
          if (uVar8 == 0) break;
          uVar8 = uVar8 - 1;
          pcVar16 = pcVar12 + 1;
          cVar2 = *pcVar12;
          pcVar12 = pcVar16;
        } while (cVar2 != '\0');
        uVar8 = ~uVar8;
        local_20 = 0xffffffff;
        pcVar12 = pcVar16 + -uVar8;
        pcVar16 = &DAT_00530357 + iVar7;
        for (uVar15 = uVar8 >> 2; uVar15 != 0; uVar15 = uVar15 - 1) {
          *(undefined4 *)pcVar16 = *(undefined4 *)pcVar12;
          pcVar12 = pcVar12 + 4;
          pcVar16 = pcVar16 + 4;
        }
        for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
          *pcVar16 = *pcVar12;
          pcVar12 = pcVar12 + 1;
          pcVar16 = pcVar16 + 1;
        }
        asStackY_30[2] = -0x4cdb;
        asStackY_30[3] = 0x4c;
        sVar6 = xDice();
        uVar8 = 0xffffffff;
        local_20 = 0;
        pcVar12 = acStackY_3b0 + *(short *)(&DAT_004f8ab8 + sVar6 * 2) * 9;
        do {
          pcVar16 = pcVar12;
          if (uVar8 == 0) break;
          uVar8 = uVar8 - 1;
          pcVar16 = pcVar12 + 1;
          cVar2 = *pcVar12;
          pcVar12 = pcVar16;
        } while (cVar2 != '\0');
        uVar8 = ~uVar8;
        pcVar12 = pcVar16 + -uVar8;
        pcVar16 = &DAT_00530360 + iVar7;
        for (uVar15 = uVar8 >> 2; uVar15 != 0; uVar15 = uVar15 - 1) {
          *(undefined4 *)pcVar16 = *(undefined4 *)pcVar12;
          pcVar12 = pcVar12 + 4;
          pcVar16 = pcVar16 + 4;
        }
        for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
          *pcVar16 = *pcVar12;
          pcVar12 = pcVar12 + 1;
          pcVar16 = pcVar16 + 1;
        }
        asStackY_30[2] = -0x4c95;
        asStackY_30[3] = 0x4c;
        sVar6 = xDice();
        if (sVar6 < 0x21) {
          local_20 = 0xffffffff;
          asStackY_30[2] = -0x4c81;
          asStackY_30[3] = 0x4c;
          sVar6 = xDice();
          uVar8 = 0xffffffff;
          pcVar12 = acStackY_3b0 + *(short *)(&DAT_004f8ad0 + sVar6 * 2) * 9;
          do {
            pcVar16 = pcVar12;
            if (uVar8 == 0) break;
            uVar8 = uVar8 - 1;
            pcVar16 = pcVar12 + 1;
            cVar2 = *pcVar12;
            pcVar12 = pcVar16;
          } while (cVar2 != '\0');
          uVar8 = ~uVar8;
          pcVar12 = pcVar16 + -uVar8;
          pcVar16 = &DAT_00530369 + iVar7;
          for (uVar15 = uVar8 >> 2; uVar15 != 0; uVar15 = uVar15 - 1) {
            *(undefined4 *)pcVar16 = *(undefined4 *)pcVar12;
            pcVar12 = pcVar12 + 4;
            pcVar16 = pcVar16 + 4;
          }
          for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
            *pcVar16 = *pcVar12;
            pcVar12 = pcVar12 + 1;
            pcVar16 = pcVar16 + 1;
          }
        }
      }
      local_8 = 0xffffffff;
      local_20 = 0x4cb3c6;
      compiler_doHAA_destroy_second_city_roster_file();
    }
    sVar3 = sVar3 + 1;
  } while (sVar3 < 6);
  local_20 = 0x4cb3e0;
  xcFile_ctor_void();
  sVar3 = DAT_005302a2;
  local_8 = 3;
  local_20 = param_1;
  asStackY_30[2] = -0x4bf9;
  asStackY_30[3] = 0x4c;
  sprintf(local_1e0,s__s_CITY_DAT_004f40ec);
  local_20 = 0;
  asStackY_30[2] = -0x4be0;
  asStackY_30[3] = 0x4c;
  iVar7 = xcFile_xOpen_char_Ptr_short_long();
  if (iVar7 != 0) {
    local_20 = 2;
    xcFile_xWrite();
    sVar6 = 0;
    if (0 < sVar3) {
      do {
        iVar4 = (int)sVar6;
        iVar7 = iVar4 * 0xde;
        uVar8 = 0xffffffff;
        pcVar12 = &DAT_005302a8 + iVar4 * 0xde;
        do {
          pcVar16 = pcVar12;
          if (uVar8 == 0) break;
          uVar8 = uVar8 - 1;
          pcVar16 = pcVar12 + 1;
          cVar2 = *pcVar12;
          pcVar12 = pcVar16;
        } while (cVar2 != '\0');
        uVar8 = ~uVar8;
        pcVar12 = pcVar16 + -uVar8;
        pcVar16 = local_150;
        for (uVar15 = uVar8 >> 2; uVar15 != 0; uVar15 = uVar15 - 1) {
          *(undefined4 *)pcVar16 = *(undefined4 *)pcVar12;
          pcVar12 = pcVar12 + 4;
          pcVar16 = pcVar16 + 4;
        }
        for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
          *pcVar16 = *pcVar12;
          pcVar12 = pcVar12 + 1;
          pcVar16 = pcVar16 + 1;
        }
        local_ae = (&DAT_005302a4)[iVar4 * 0x6f];
        local_aa = (&DAT_00530348)[iVar7];
        local_130 = 0;
        local_b0 = 100;
        local_ac = (&DAT_005302a6)[iVar4 * 0x6f];
        local_a9 = (&DAT_0053034b)[iVar7];
        local_a8 = (&DAT_0053034c)[iVar7];
        local_a7 = (&DAT_0053034d)[iVar7];
        local_34 = local_34 & 0xffff;
        local_84._0_3_ = CONCAT12((&DAT_0053034a)[iVar7],(undefined2)local_84);
        do {
          uVar8 = 0xffffffff;
          pcVar12 = &DAT_0053034e + local_34._2_2_ * 9 + iVar7;
          do {
            pcVar16 = pcVar12;
            if (uVar8 == 0) break;
            uVar8 = uVar8 - 1;
            pcVar16 = pcVar12 + 1;
            cVar2 = *pcVar12;
            pcVar12 = pcVar16;
          } while (cVar2 != '\0');
          uVar8 = ~uVar8;
          pcVar12 = pcVar16 + -uVar8;
          pcVar16 = acStackY_a6 + local_34._2_2_ * 9;
          for (uVar15 = uVar8 >> 2; uVar15 != 0; uVar15 = uVar15 - 1) {
            *(undefined4 *)pcVar16 = *(undefined4 *)pcVar12;
            pcVar12 = pcVar12 + 4;
            pcVar16 = pcVar16 + 4;
          }
          for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
            *pcVar16 = *pcVar12;
            pcVar12 = pcVar12 + 1;
            pcVar16 = pcVar16 + 1;
          }
          sVar11 = local_34._2_2_ + 1;
          local_34 = CONCAT22(sVar11,(short)local_34);
        } while (sVar11 < 4);
        local_20 = 0xd0;
        xcFile_xWrite();
        sVar6 = sVar6 + 1;
      } while (sVar6 < sVar3);
    }
    local_20 = 0x4cb564;
    xcFile_xClose();
  }
  local_20 = param_1;
  asStackY_30[2] = -0x4a80;
  asStackY_30[3] = 0x4c;
  sprintf(local_1e0,s__s_CITY_INI_004f40e0);
  local_20 = 0;
  asStackY_30[2] = -0x4a67;
  asStackY_30[3] = 0x4c;
  iVar7 = xcFile_xOpen_char_Ptr_short_long();
  if (iVar7 != 0) {
    local_20 = 2;
    xcFile_xWrite();
    sVar3 = 0;
    do {
      local_c8 = 100;
      local_c6 = sVar3;
      if (asStackY_30[sVar3] < 0) {
        local_c8 = 0;
      }
      else {
        uVar8 = 0xffffffff;
        local_34 = asStackY_30[sVar3] * 0xde;
        pcVar12 = &DAT_005302a8 + local_34;
        do {
          pcVar16 = pcVar12;
          if (uVar8 == 0) break;
          uVar8 = uVar8 - 1;
          pcVar16 = pcVar12 + 1;
          cVar2 = *pcVar12;
          pcVar12 = pcVar16;
        } while (cVar2 != '\0');
        uVar8 = ~uVar8;
        pcVar12 = pcVar16 + -uVar8;
        pcVar16 = local_c4;
        for (uVar15 = uVar8 >> 2; uVar15 != 0; uVar15 = uVar15 - 1) {
          *(undefined4 *)pcVar16 = *(undefined4 *)pcVar12;
          pcVar12 = pcVar12 + 4;
          pcVar16 = pcVar16 + 4;
        }
        sVar6 = 0;
        for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
          *pcVar16 = *pcVar12;
          pcVar12 = pcVar12 + 1;
          pcVar16 = pcVar16 + 1;
        }
        do {
          iVar7 = (int)sVar6;
          uVar8 = 0xffffffff;
          pcVar12 = &DAT_0053034e + local_34 + iVar7 * 9;
          do {
            pcVar16 = pcVar12;
            if (uVar8 == 0) break;
            uVar8 = uVar8 - 1;
            pcVar16 = pcVar12 + 1;
            cVar2 = *pcVar12;
            pcVar12 = pcVar16;
          } while (cVar2 != '\0');
          sVar6 = sVar6 + 1;
          uVar8 = ~uVar8;
          pcVar12 = pcVar16 + -uVar8;
          pcVar16 = acStackY_a6 + iVar7 * 9 + 2;
          for (uVar15 = uVar8 >> 2; uVar15 != 0; uVar15 = uVar15 - 1) {
            *(undefined4 *)pcVar16 = *(undefined4 *)pcVar12;
            pcVar12 = pcVar12 + 4;
            pcVar16 = pcVar16 + 4;
          }
          for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
            *pcVar16 = *pcVar12;
            pcVar12 = pcVar12 + 1;
            pcVar16 = pcVar16 + 1;
          }
        } while (sVar6 < 4);
      }
      local_20 = 0x48;
      xcFile_xWrite();
      sVar3 = sVar3 + 1;
    } while (sVar3 < 8);
    local_20 = 2;
    xcFile_xWrite();
    sVar3 = 0;
    do {
      if (((sVar3 != 0) && (sVar3 != 3)) &&
         (sVar6 = *(short *)((int)&local_20 + sVar3 * 2), -1 < sVar6)) {
        local_c8 = 100;
        local_c6 = DAT_0057f8d0;
        if (2 < sVar3) {
          local_c6 = DAT_0057f8d2;
        }
        uVar8 = 0xffffffff;
        local_34 = sVar6 * 0xde;
        pcVar12 = &DAT_005302a8 + local_34;
        do {
          pcVar16 = pcVar12;
          if (uVar8 == 0) break;
          uVar8 = uVar8 - 1;
          pcVar16 = pcVar12 + 1;
          cVar2 = *pcVar12;
          pcVar12 = pcVar16;
        } while (cVar2 != '\0');
        uVar8 = ~uVar8;
        pcVar12 = pcVar16 + -uVar8;
        pcVar16 = local_c4;
        for (uVar15 = uVar8 >> 2; uVar15 != 0; uVar15 = uVar15 - 1) {
          *(undefined4 *)pcVar16 = *(undefined4 *)pcVar12;
          pcVar12 = pcVar12 + 4;
          pcVar16 = pcVar16 + 4;
        }
        sVar6 = 0;
        for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
          *pcVar16 = *pcVar12;
          pcVar12 = pcVar12 + 1;
          pcVar16 = pcVar16 + 1;
        }
        do {
          iVar7 = (int)sVar6;
          uVar8 = 0xffffffff;
          pcVar12 = &DAT_0053034e + local_34 + iVar7 * 9;
          do {
            pcVar16 = pcVar12;
            if (uVar8 == 0) break;
            uVar8 = uVar8 - 1;
            pcVar16 = pcVar12 + 1;
            cVar2 = *pcVar12;
            pcVar12 = pcVar16;
          } while (cVar2 != '\0');
          sVar6 = sVar6 + 1;
          uVar8 = ~uVar8;
          pcVar12 = pcVar16 + -uVar8;
          pcVar16 = acStackY_a6 + iVar7 * 9 + 2;
          for (uVar15 = uVar8 >> 2; uVar15 != 0; uVar15 = uVar15 - 1) {
            *(undefined4 *)pcVar16 = *(undefined4 *)pcVar12;
            pcVar12 = pcVar12 + 4;
            pcVar16 = pcVar16 + 4;
          }
          for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
            *pcVar16 = *pcVar12;
            pcVar12 = pcVar12 + 1;
            pcVar16 = pcVar16 + 1;
          }
        } while (sVar6 < 4);
        local_20 = 0x48;
        xcFile_xWrite();
      }
      sVar3 = sVar3 + 1;
    } while (sVar3 < 6);
    local_20 = 0x4cb7f1;
    xcFile_xClose();
  }
  sVar3 = 1;
  local_89c[0] = 100;
  local_89c[1] = DAT_0057f8d0;
  local_89c[2] = DAT_0057f8d2;
  sVar6 = 0;
  local_89c[3] = 0;
  local_89c[4] = 0;
  do {
    if ((sVar6 != DAT_0057f8d0) && (sVar6 != DAT_0057f8d2)) {
      iVar7 = (int)sVar3;
      local_89c[iVar7 * 5] = 100;
      local_89c[iVar7 * 5 + 1] = sVar6;
      local_89c[iVar7 * 5 + 2] = DAT_0057f8d0;
      local_89c[iVar7 * 5 + 3] = 0;
      local_89c[iVar7 * 5 + 4] = 2;
      iVar7 = (int)(short)(sVar3 + 1);
      sVar3 = sVar3 + 2;
      local_89c[iVar7 * 5] = 100;
      local_89c[iVar7 * 5 + 1] = sVar6;
      local_89c[iVar7 * 5 + 2] = DAT_0057f8d2;
      local_89c[iVar7 * 5 + 3] = 0;
      local_89c[iVar7 * 5 + 4] = 2;
    }
    sVar6 = sVar6 + 1;
  } while (sVar6 < 8);
  sVar6 = 0;
  do {
    if ((sVar6 != DAT_0057f8d0) && (sVar11 = sVar6, sVar6 != DAT_0057f8d2)) {
      while (sVar11 = sVar11 + 1, sVar11 < 8) {
        if ((sVar11 != DAT_0057f8d0) && (sVar11 != DAT_0057f8d2)) {
          iVar7 = (int)sVar3;
          sVar3 = sVar3 + 1;
          local_89c[iVar7 * 5] = 100;
          local_89c[iVar7 * 5 + 1] = sVar6;
          local_89c[iVar7 * 5 + 2] = sVar11;
          local_89c[iVar7 * 5 + 3] = 0;
          local_89c[iVar7 * 5 + 4] = 0;
        }
      }
    }
    sVar6 = sVar6 + 1;
  } while (sVar6 < 8);
  local_20 = param_1;
  asStackY_30[2] = -0x469e;
  asStackY_30[3] = 0x4c;
  sprintf(local_1e0,s__s_DIPLOM_INI_004f8b50);
  local_20 = 0;
  asStackY_30[2] = -0x4685;
  asStackY_30[3] = 0x4c;
  iVar7 = xcFile_xOpen_char_Ptr_short_long();
  if (iVar7 != 0) {
    local_20 = 2;
    xcFile_xWrite();
    local_20 = 1000;
    xcFile_xWrite();
    local_20 = 0x4cb9b2;
    xcFile_xClose();
  }
  sVar3 = 0;
  sVar6 = 0;
  do {
    sVar11 = 0;
    local_20 = param_1;
    asStackY_30[2] = -0x4629;
    asStackY_30[3] = 0x4c;
    sprintf(local_1e0,s__s_SIDES_DAT_004f411c);
    local_20 = 0;
    asStackY_30[2] = -0x4610;
    asStackY_30[3] = 0x4c;
    iVar7 = xcFile_xOpen_char_Ptr_short_long();
    if (iVar7 != 0) {
      local_20 = 0;
      xcFile_xSeek();
      local_20 = 0x1c4;
      xcFile_xRead();
      local_20 = 0x4cba3d;
      xcFile_xClose();
      sVar10 = 0;
      do {
        if (acStackY_95c[sVar10 * 9] == '\0') break;
        sVar11 = sVar11 + 1;
        sVar10 = sVar10 + 1;
      } while (sVar10 < 8);
      if (0 < sVar11) {
        local_34 = CONCAT22(local_34._2_2_,3);
        local_2f4 = &DAT_005302a4 + asStackY_30[sVar6] * 0x6f;
        local_84 = &DAT_005302a6 + asStackY_30[sVar6] * 0x6f;
        do {
          psVar1 = local_84;
          psVar17 = local_2f4;
          iVar7 = (int)sVar3;
          local_20 = 0xffffffff;
          local_2360[iVar7 * 10] = 100;
          sVar11 = *psVar1;
          local_2360[iVar7 * 10 + 1] = *psVar17;
          local_2360[iVar7 * 10 + 2] = sVar11;
          local_2360[iVar7 * 10 + 3] = 1;
          local_2360[iVar7 * 10 + 4] = sVar6;
          asStackY_30[2] = -0x451c;
          asStackY_30[3] = 0x4c;
          sVar11 = xDice();
          uVar8 = 0xffffffff;
          pcVar12 = acStackY_95c + sVar11 * 9;
          do {
            pcVar16 = pcVar12;
            if (uVar8 == 0) break;
            uVar8 = uVar8 - 1;
            pcVar16 = pcVar12 + 1;
            cVar2 = *pcVar12;
            pcVar12 = pcVar16;
          } while (cVar2 != '\0');
          uVar8 = ~uVar8;
          pcVar12 = pcVar16 + -uVar8;
          psVar17 = local_2360 + sVar3 * 10 + 5;
          for (uVar15 = uVar8 >> 2; uVar15 != 0; uVar15 = uVar15 - 1) {
            *(undefined4 *)psVar17 = *(undefined4 *)pcVar12;
            pcVar12 = pcVar12 + 4;
            psVar17 = psVar17 + 2;
          }
          for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
            *(char *)psVar17 = *pcVar12;
            pcVar12 = pcVar12 + 1;
            psVar17 = (short *)((int)psVar17 + 1);
          }
          sVar3 = sVar3 + 1;
          sVar11 = (short)local_34 + -1;
          local_34 = CONCAT22(local_34._2_2_,sVar11);
        } while (sVar11 != 0);
      }
    }
    sVar6 = sVar6 + 1;
    if (7 < sVar6) {
      local_20 = param_1;
      asStackY_30[2] = -0x44ab;
      asStackY_30[3] = 0x4c;
      sprintf(local_1e0,s__s_ARMY_INI_004f8b38);
      local_20 = 0;
      asStackY_30[2] = -0x4492;
      asStackY_30[3] = 0x4c;
      iVar7 = xcFile_xOpen_char_Ptr_short_long();
      if (iVar7 != 0) {
        local_20 = 2;
        xcFile_xWrite();
        local_20 = sVar3 * 0x14;
        xcFile_xWrite();
        local_20 = 0x4cbbab;
        xcFile_xClose();
      }
      local_8 = 0xffffffff;
      local_20 = 0x4cbbb7;
      compiler_doHAA_destroy_output_file();
      *unaff_FS_OFFSET = local_10;
      return;
    }
  } while( true );
}

/* 004cb5f2 | compiler_doHAA_destroy_capital_roster_file | decompiled */
void compiler_doHAA_destroy_capital_roster_file(void)

{
  xcFile_dtor();
  return;
}

/* 004cb5fd | compiler_doHAA_destroy_first_city_roster_file | decompiled */
void compiler_doHAA_destroy_first_city_roster_file(void)

{
  xcFile_dtor();
  return;
}

/* 004cb608 | compiler_doHAA_destroy_second_city_roster_file | decompiled */
void compiler_doHAA_destroy_second_city_roster_file(void)

{
  xcFile_dtor();
  return;
}

/* 004cbbd1 | compiler_doHAA_destroy_output_file | decompiled */
void compiler_doHAA_destroy_output_file(void)

{
  xcFile_dtor();
  return;
}

/* 004cbbe0 | openSaveas | decompiled */
void openSaveas(undefined1 param_1)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  
  uVar2 = 0xffffffff;
  DAT_0057f908 = param_1;
  pcVar4 = (char *)&DAT_004fc218;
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
  pcVar5 = &DAT_0057f8e0;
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
  xcDisplay_xOpenDialog
            (0x2c,saveasEvent,saveasLegal,saveasCursor,saveasPrePost,0,0xffffffff,0xffffffff,
             0xffffffff,0);
  draw_saveas(1);
  xActivateStre(5);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 004cbc70 | saveasEvent | decompiled */
uint saveasEvent(short *param_1)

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
    if (uVar2 == 6) {
      xcDisplay_xCloseDialog();
      legalizeFilename(&DAT_0057f8e0);
      uVar2 = 0xffffffff;
      pcVar3 = &DAT_0057f8e0;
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
      pcVar5 = (char *)&DAT_004fc218;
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
      sprintf(&DAT_004fc238,s__s_SAV_004f38e0,&DAT_0057f8e0);
      DAT_004fc268 = 1;
      uVar2 = doSave(DAT_0057f908);
      break;
    }
    if (uVar2 == 7) {
      uVar2 = xcDisplay_xCloseDialog();
      break;
    }
    if (uVar2 != 8) break;
    pcVar3 = (char *)xGetListboxText(2,0xffffffff);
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
    switch(DAT_004fc260) {
    case 0:
    case 3:
      pcVar3 = &DAT_004f33e8;
      break;
    case 1:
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
      pcVar5 = acStack_100;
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
      sprintf(acStack_150,s__s_s_EML_004f33bc,acStack_100,acStack_b0);
      xFileDelete(acStack_150);
      sprintf(acStack_150,s__s_s_TXT_004f33b0,acStack_100,acStack_b0);
      goto LAB_004cbe3a;
    case 2:
      pcVar3 = s_NETSAVES__004f33d0;
      break;
    default:
      goto switchD_004cbd79_default;
    }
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
    pcVar5 = acStack_100;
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
    sprintf(acStack_150,s__s_s_SAV_004f33dc,acStack_100,acStack_b0);
LAB_004cbe3a:
    xFileDelete(acStack_150);
switchD_004cbd79_default:
    xSetListboxSelection(2,0xffffffff);
    draw_saveas(1);
    xcDisplay_xLegalFn();
    uVar2 = xcDisplay_xRefresh();
    break;
  case 5:
    if (*(int *)(param_1 + 2) == 0x13) {
      uVar2 = xScreenCapture();
    }
    break;
  case 6:
    xGetStre(5,&DAT_0057f8e0);
    draw_saveas(0);
    xcDisplay_xLegalFn();
    uVar2 = xcDisplay_xRefresh();
    break;
  case 7:
    pcVar3 = (char *)xGetListboxText(2,0xffffffff);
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
    pcVar5 = &DAT_0057f8e0;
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
    draw_saveas(0);
    xcDisplay_xLegalFn();
    uVar2 = xcDisplay_xRefresh();
    break;
  case 10:
    uVar2 = checkCountdown();
    break;
  case 0xe:
    xcDisplay_xGetViewObj(*(undefined4 *)(param_1 + 2));
    xcButton_xGetHelp(auStack_60,auStack_40);
    uVar2 = openHelp(auStack_60,auStack_40,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8)
                    );
  }
  return uVar2 & 0xffff0000;
}

/* 004cbfb0 | saveasLegal | decompiled */
void saveasLegal(void)

{
  undefined4 uVar1;
  
  if (DAT_0057f8e0 == '\0') {
    xSetButton(6,2);
    uVar1 = 2;
  }
  else {
    xSetButton(6,0);
    uVar1 = 0;
  }
  xSetButton(8,uVar1);
  xSetButton(7,0);
  xSetButton(5,0);
  xcDisplay_xRefresh();
  return;
}

/* 004cc010 | saveasCursor | decompiled */
void saveasCursor(undefined4 param_1,undefined4 param_2)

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

/* 004cc120 | saveasPrePost | decompiled */
void saveasPrePost(short param_1)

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

/* 004cc160 | draw_saveas | decompiled */
void draw_saveas(int param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  undefined4 *unaff_FS_OFFSET;
  char local_11c [88];
  char local_c4 [80];
  char local_74 [35];
  undefined1 auStack_51 [5];
  char local_4c [40];
  char local_24 [20];
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004cc348;
  *unaff_FS_OFFSET = &local_10;
  if (param_1 == 0) goto LAB_004cc329;
  xcFile_ctor_void();
  local_8 = 0;
  local_24[0] = '\0';
  xResetListboxData(2);
  iVar2 = xcDisplay_xGetViewObj(2);
  if (iVar2 != 0) {
    xcListbox_xSetTop(0);
  }
  if (DAT_004fc260 == 0) {
LAB_004cc1d4:
    pcVar6 = &DAT_004f33e8;
LAB_004cc1e0:
    uVar3 = 0xffffffff;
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
    pcVar5 = local_24;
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
  }
  else {
    if (DAT_004fc260 == 2) {
      pcVar6 = s_NETSAVES__004f33d0;
      goto LAB_004cc1e0;
    }
    if (DAT_004fc260 == 3) goto LAB_004cc1d4;
  }
  sprintf(local_c4,s__s__SAV_004f33f8,local_24);
  pcVar6 = (char *)xFileFindFirst(local_c4);
  while (pcVar6 != (char *)0x0) {
    sprintf(local_c4,&DAT_004f20e4,local_24,pcVar6);
    iVar2 = xcFile_xOpen_char_Ptr_short_long(local_c4,1,0);
    if (iVar2 != 0) {
      xcFile_xRead(local_11c,0x58);
      uVar3 = 0xffffffff;
      pcVar5 = pcVar6;
      do {
        pcVar7 = pcVar5;
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        pcVar7 = pcVar5 + 1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar7;
      } while (cVar1 != '\0');
      uVar3 = ~uVar3;
      pcVar5 = pcVar7 + -uVar3;
      pcVar7 = local_4c;
      for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined4 *)pcVar7 = *(undefined4 *)pcVar5;
        pcVar5 = pcVar5 + 4;
        pcVar7 = pcVar7 + 4;
      }
      for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *pcVar7 = *pcVar5;
        pcVar5 = pcVar5 + 1;
        pcVar7 = pcVar7 + 1;
      }
      uVar3 = 0xffffffff;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      auStack_51[~uVar3] = 0;
      iVar2 = _stricmp(local_4c,local_11c);
      if (iVar2 == 0) {
        pcVar6 = local_11c;
      }
      else {
        pcVar6 = local_4c;
      }
      uVar3 = 0xffffffff;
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
      pcVar5 = local_74;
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
      xAddListboxData(2,local_74);
      xcFile_xClose();
    }
    pcVar6 = (char *)xFileFindNext();
  }
  local_8 = 0xffffffff;
  compiler_unwind_draw_saveas_xcFile_dtor_state0();
LAB_004cc329:
  xSetStre(5,&DAT_0057f8e0);
  *unaff_FS_OFFSET = local_10;
  return;
}

/* 004cc352 | compiler_unwind_draw_saveas_xcFile_dtor_state0 | decompiled */
void compiler_unwind_draw_saveas_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 004cc360 | openBribe | decompiled */
void openBribe(short param_1)

{
  DAT_0057f910 = param_1;
  DAT_0057f90c = *(undefined2 *)(&DAT_00558b38 + ((int)param_1 + DAT_00530160 * 8) * 2);
  DAT_0057f914 = DAT_0057f90c;
  xcDisplay_xOpenDialog
            (0x56,bribeEvent,bribeLegal,bribeCursor,bribePrePost,bribeDraw,0xffffffff,0xffffffff,
             0xffffffff,0);
  draw_bribe(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 004cc3e0 | bribeEvent | decompiled */
uint bribeEvent(short *param_1)

{
  uint uVar1;
  undefined1 local_60 [32];
  undefined1 local_40 [64];
  
  uVar1 = (int)*param_1 - 3;
  switch(*param_1) {
  case 3:
    if (*(int *)(param_1 + 2) == 2) {
      if (DAT_0057f90c != DAT_0057f914) {
        ccBribe(DAT_00530160,DAT_0057f910,CONCAT22((short)(uVar1 >> 0x10),DAT_0057f90c));
      }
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
  case 8:
    DAT_0057f90c = (short)*(undefined4 *)(param_1 + 4);
    draw_bribe(0);
    xcDisplay_xLegalFn();
    uVar1 = xcDisplay_xRefresh();
    return uVar1 & 0xffff0000;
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

/* 004cc520 | bribeLegal | decompiled */
void bribeLegal(void)

{
  xEnableScrollbar(4);
  xSetButton(2,0);
  xcDisplay_xRefresh();
  return;
}

/* 004cc540 | bribeCursor | decompiled */
void bribeCursor(undefined4 param_1,undefined4 param_2)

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

/* 004cc650 | bribePrePost | decompiled */
void bribePrePost(short param_1)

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

/* 004cc690 | bribeDraw | decompiled */
void bribeDraw(void)

{
  return;
}

/* 004cc6a0 | draw_bribe | decompiled */
void __fastcall draw_bribe(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined2 extraout_var;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  undefined2 extraout_var_00;
  undefined4 *puVar5;
  
  uVar4 = (undefined2)((uint)param_2 >> 0x10);
  if (param_3 != 0) {
    iVar1 = (&DAT_0052f08c)[DAT_00530160 * 0x7e] + (int)DAT_0057f914;
    if (19999 < iVar1) {
      iVar1 = 20000;
    }
    xSetScrollbarRange(4,0,iVar1);
    xSetScrollbar(4,CONCAT22(extraout_var,DAT_0057f90c));
    uVar4 = extraout_var_00;
  }
  iVar1 = DAT_0057f910 * 0x1f8;
  xSetStrvColor(3,CONCAT22((short)((uint)iVar1 >> 0x10),*(undefined2 *)(&DAT_0052f096 + iVar1)),
                CONCAT22(uVar4,*(undefined2 *)(&DAT_0052f098 + DAT_0057f910 * 0x1f8)),0xffffffff);
  iVar1 = DAT_0057f910 * 0x1f8;
  xSetStrvColor(5,CONCAT22((short)((uint)iVar1 >> 0x10),*(undefined2 *)(&DAT_0052f096 + iVar1)),
                CONCAT22(DAT_0057f910 >> 0xf,*(undefined2 *)(&DAT_0052f098 + iVar1)),0xffffffff);
  uVar2 = goldString((int)DAT_0057f90c);
  puVar5 = &DAT_0052efac + DAT_0057f910 * 0x7e;
  uVar3 = xcText_xGet(0xe8,0);
  xSetStrvf(3,uVar3,puVar5,uVar2);
  uVar2 = goldString(((&DAT_0052f08c)[DAT_00530160 * 0x7e] - (int)DAT_0057f90c) + (int)DAT_0057f914)
  ;
  uVar3 = xcText_xGet(0xe8,1);
  xSetStrvf(5,uVar3,uVar2);
  return;
}

/* 004cc7e0 | msgBribe | decompiled */
void msgBribe(short param_1,short param_2,short param_3)

{
  short *psVar1;
  
  psVar1 = (short *)(&DAT_00558b38 + ((int)param_2 + param_1 * 8) * 2);
  if (param_3 < 0) {
    *psVar1 = 0;
    return;
  }
  msgAdjustGold(param_1,CONCAT22(param_1 >> 0xf,-(param_3 - *psVar1)));
  *psVar1 = param_3;
  return;
}

/* 004cc830 | doCurrentAIEvaluation | decompiled */
void doCurrentAIEvaluation(short param_1)

{
  ushort uVar1;
  int iVar2;
  short sVar3;
  short sVar4;
  
  sVar4 = 0;
  doClearCurrentData();
  sVar3 = DAT_005482c8;
  if (0 < DAT_005302a2) {
    do {
      if ((&DAT_00530348)[sVar4 * 0xde] == '\0') {
        DAT_0055d22b = DAT_0055d22b + '\x01';
      }
      else if ((&DAT_00530349)[sVar4 * 0xde] == 8) {
        DAT_0055d22a = DAT_0055d22a + '\x01';
      }
      else if ((byte)(&DAT_00530349)[sVar4 * 0xde] == DAT_004f3e74) {
        DAT_0055d228 = DAT_0055d228 + '\x01';
      }
      else {
        DAT_0055d229 = DAT_0055d229 + '\x01';
      }
      sVar4 = sVar4 + 1;
    } while (sVar4 < DAT_005302a2);
  }
  while (sVar3 != 0) {
    sVar3 = sVar3 + -1;
    iVar2 = (int)sVar3;
    if (((&DAT_005482da)[iVar2 * 0xe] & 0x4000) != 0) {
      uVar1 = (&DAT_005482d6)[iVar2 * 0xe];
      if ((uint)((uVar1 & 0x1e0) >> 5) == (int)(short)DAT_004f3e74) {
        if ((uVar1 & 0x1f) == 0x10) {
          DAT_0055d230 = DAT_0055d230 + '\x01';
          if (-1 < *(short *)(&DAT_005482ca + iVar2 * 0x1c)) {
            DAT_0055d231 = DAT_0055d231 + '\x01';
          }
        }
        else if (7 < (ushort)(((uVar1 & 0x1e00) >> 9) + (uVar1 >> 0xd) * 2)) {
          if (0xf < ((byte)(&DAT_005482da)[iVar2 * 0xe] & 0x7f)) {
            DAT_0055d233 = DAT_0055d233 + '\x01';
          }
          if ((&DAT_00534968)[((short)DAT_004f3e74 * 0x10 + (int)(short)(uVar1 & 0x1f)) * 0xfc] ==
              '\x04') {
            DAT_0055d232 = DAT_0055d232 + '\x01';
          }
          DAT_0055d234 = DAT_0055d234 + '\x01';
        }
      }
    }
  }
  if (param_1 != 0) {
    printOutCurrentData();
  }
  return;
}

/* 004cc990 | doClearCurrentData | decompiled */
/* WARNING: Type propagation algorithm not settling */

void doClearCurrentData(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined1 local_64 [100];
  
  local_64[0] = 0;
  puVar2 = (undefined4 *)((int)local_64 + 1);
  for (iVar1 = 0x18; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  puVar2 = (undefined4 *)local_64;
  puVar3 = (undefined4 *)&DAT_0055d228;
  for (iVar1 = 0x18; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  *(undefined1 *)puVar3 = *(undefined1 *)puVar2;
  return;
}

/* 004cc9c0 | printOutCurrentData | decompiled */
void printOutCurrentData(void)

{
  sprintf(&DAT_0055d1d8,s_In_AI_Evaluation_Routines_for_Si_004f8d94,(int)DAT_004f3e74);
  setupPrintMatrix(0,&DAT_0055d1d8);
  sprintf(&DAT_0055d1d8,s_Cities_mine__2d_enemy__2d_neutra_004f8d64,(uint)DAT_0055d228,
          (uint)DAT_0055d229,(uint)DAT_0055d22a,(uint)DAT_0055d22b);
  setupPrintMatrix(1,&DAT_0055d1d8);
  sprintf(&DAT_0055d1d8,s_Enemy_peaceCities____alliedCitie_004f8d30,(uint)DAT_0055d22c,
          (uint)DAT_0055d22d,(uint)DAT_0055d22e);
  setupPrintMatrix(2,&DAT_0055d1d8);
  sprintf(&DAT_0055d1d8,s_Heros_current__d_on_map__d_allow_004f8d08,(uint)DAT_0055d230,
          (uint)DAT_0055d231,(uint)DAT_0055d22f);
  setupPrintMatrix(3,&DAT_0055d1d8);
  sprintf(&DAT_0055d1d8,s_Armies_flyingt__2d_fast__2d_good_004f8ce0,(uint)DAT_0055d232,
          (uint)DAT_0055d233,(uint)DAT_0055d234);
  setupPrintMatrix(4,&DAT_0055d1d8);
  sprintf(&DAT_0055d1d8,s_End_of_evaluation_004f8ccc);
  setupPrintMatrix(5,&DAT_0055d1d8);
  return;
}

/* 004ccaf0 | checkOutScenarioCities | decompiled */
void checkOutScenarioCities(void)

{
  return;
}

/* 004ccb00 | openTeleprt | decompiled */
void openTeleprt(void)

{
  cBigStratDisplay_Init(0,0,200,0xfa,0,1);
  cBigStratDisplay_SetMode(0x17,0xffffffff);
  xcDisplay_xOpenDialog
            (0x7e,teleprtEvent,teleprtLegal,teleprtCursor,teleprtPrePost,teleprtDraw,0xffffffff,
             0xffffffff,0xffffffff,0);
  draw_teleprt(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  return;
}

/* 004ccb80 | teleprtEvent | decompiled */
uint teleprtEvent(short *param_1)

{
  short sVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined2 extraout_var;
  undefined4 uVar4;
  undefined2 local_64;
  undefined2 uStack_62;
  undefined2 local_60 [16];
  undefined1 local_40 [64];
  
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
  case 0xb:
    if (*(int *)(param_1 + 2) == 5) {
      cStratDisplay_ConvertLocalXY
                (CONCAT22((short)((uint)&local_64 >> 0x10),param_1[10]),param_1[0xc],&uStack_62,
                 &local_64,0,0);
      sVar1 = getNearestCityAt(CONCAT22(local_60[0],uStack_62),CONCAT22(uStack_62,local_64),
                               CONCAT22(extraout_var,DAT_00530160),1);
      xcDisplay_xCloseDialog();
      if ((-1 < sVar1) && ((byte)(&DAT_00530349)[sVar1 * 0xde] == DAT_00530160)) {
        uVar2 = ccTeleport((int)(short)DAT_00530160,sVar1);
        return uVar2 & 0xffff0000;
      }
      uVar4 = 0x14;
      uVar3 = xcText_xGet(0x26,0);
      uVar2 = writeScreenMessage(uVar3,uVar4);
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

/* 004ccd10 | teleprtLegal | decompiled */
void teleprtLegal(void)

{
  xSetButton(5,0);
  xSetButton(2,0);
  xcDisplay_xRefresh();
  return;
}

/* 004ccd40 | teleprtCursor | decompiled */
void teleprtCursor(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined2 extraout_var;
  undefined2 unaff_retaddr;
  undefined2 local_4;
  undefined2 uStack_2;
  
  cVar1 = checkCountdownCursor();
  if (cVar1 == '\0') {
    iVar3 = xGetButtonAt(param_1,param_2,2);
    iVar4 = xcDisplay_xGetViewObj(5);
    if (iVar4 == 0) {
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
    iVar5 = xcViewObj_xContains_int_int(param_1,param_2);
    if (iVar5 != 0) {
      iVar3 = 5;
    }
    if (iVar3 != 0) {
      if (DAT_004f4444 == '\0') {
        xcAnimCursor_xSetType(3);
      }
      else {
        if (DAT_005805e8 != 0x72) {
          if ((DAT_005805ec != (HCURSOR)0x0) && (DAT_005805f0 != 0)) {
            DestroyCursor(DAT_005805ec);
          }
          DAT_005805ec = LoadCursorA(DAT_00580598,(LPCSTR)0x72);
          DAT_005805e8 = 0x72;
          DAT_005805f0 = 1;
        }
        SetCursor(DAT_005805ec);
      }
      if (iVar3 != 5) {
        xSetStrv(6,&DAT_004f20bc);
        xcDisplay_xRefresh();
        return;
      }
      iVar3 = *(int *)(iVar4 + 8);
      if (*(int *)(iVar4 + 0x10) <= *(int *)(iVar4 + 8)) {
        iVar3 = *(int *)(iVar4 + 0x10);
      }
      iVar5 = *(int *)(iVar4 + 0x14);
      if (*(int *)(iVar4 + 0xc) <= *(int *)(iVar4 + 0x14)) {
        iVar5 = *(int *)(iVar4 + 0xc);
      }
      cStratDisplay_ConvertLocalXY
                ((short)param_1 - (short)iVar3,(short)param_2 - (short)iVar5,&uStack_2,&local_4,0,0)
      ;
      sVar2 = getNearestCityAt(CONCAT22(unaff_retaddr,uStack_2),CONCAT22(uStack_2,local_4),
                               CONCAT22(extraout_var,DAT_00530160),1);
      xSetStrv(6,&DAT_005302a8 + sVar2 * 0xde);
      xcDisplay_xRefresh();
      return;
    }
    xSetStrv(6,&DAT_004f20bc);
    xcDisplay_xRefresh();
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

/* 004ccfe0 | teleprtPrePost | decompiled */
void teleprtPrePost(short param_1)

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

/* 004cd020 | teleprtDraw | decompiled */
void teleprtDraw(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 == 3) {
    cBigStratDisplay_Redraw(0,param_2,param_3);
  }
  return;
}

/* 004cd040 | draw_teleprt | decompiled */
void draw_teleprt(void)

{
  return;
}

/* 004cd050 | msgTeleport | decompiled */
void msgTeleport(undefined4 param_1,short param_2)

{
  ushort *puVar1;
  short sVar2;
  short sVar3;
  bool bVar4;
  short sVar5;
  ushort uVar6;
  short sVar7;
  short local_e;
  short local_c;
  short sStack_a;
  
  sVar2 = (&DAT_005302a4)[param_2 * 0x6f];
  sVar7 = (&DAT_005302a6)[param_2 * 0x6f];
  local_e = 0;
  sVar3 = (&DAT_005658d8)[(short)param_1 * 0x278];
  do {
    bVar4 = false;
    sStack_a = *(short *)(&DAT_004f8dc0 + local_e * 2) + sVar2;
    local_c = *(short *)(&DAT_004f8df8 + local_e * 2) + sVar7;
    puVar1 = (ushort *)(&DAT_004fc2d0 + sStack_a * 10 + (local_c * 10 << (DAT_004fc27e & 0x1f)));
    if (((*puVar1 & 0x8000) == 0) ||
       (((uint)((*puVar1 & 0x3c00) >> 10) == (int)(short)param_1 &&
        (sVar5 = countArmy(sStack_a,local_c,0),
        (int)sVar3 + (int)sVar5 <=
        (int)*(short *)(&DAT_0052f080 + ((short)param_1 * 0x40 - (int)(short)param_1) * 8))))) {
      bVar4 = true;
    }
    if (bVar4) {
      uVar6 = *puVar1 & 0x3c00;
      if ((((((uint)(uVar6 >> 10) != (int)(short)param_1) && (uVar6 < 0x2000)) ||
           (((short)param_1 != 8 && ((uVar6 == 0x2000 && (((byte)(puVar1[1] >> 8) & 7) == 3)))))) ||
          (sVar5 = (&DAT_0052e384)[(*puVar1 & 0x1f) * 0x2c], sVar5 == 1)) ||
         ((sVar5 == 4 || (sVar5 == 5)))) {
        bVar4 = false;
      }
      if (bVar4) break;
    }
    local_e = local_e + 1;
    local_c = sVar7;
    sStack_a = sVar2;
  } while (local_e < 0x19);
  if (bVar4) {
    sVar7 = 0;
    sVar2 = (&DAT_005658d8)[(short)param_1 * 0x278];
    if (0 < sVar2) {
      do {
        sVar3 = *(short *)(&DAT_005658c4 +
                          ((int)sVar7 + ((short)param_1 * 0x50 - (int)(short)param_1) * 8) * 2);
        sVar7 = sVar7 + 1;
        *(short *)(&DAT_005482ca + sVar3 * 0x1c) = sStack_a;
        *(short *)(&DAT_005482cc + sVar3 * 0x1c) = local_c;
      } while (sVar7 < sVar2);
    }
    recalcMap();
    msgMovePath(param_1,0xffffffff,0xffffffff);
    if ((short)param_1 == DAT_00558f98) {
      cMapDisplay_Centre(CONCAT22((short)param_1,sStack_a),CONCAT22(sStack_a,local_c),0,0);
      cStratDisplay_Redraw(1,0xffffffff,0xffffffff);
    }
  }
  return;
}

/* 004cd2a0 | openPopbon | decompiled */
void openPopbon(short param_1,short param_2)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_14;
  undefined4 local_10;
  char local_c;
  char local_b;
  char local_a;
  char local_9;
  char local_8;
  char local_7;
  
  local_10 = 0xffffffff;
  local_14 = 0xffffffff;
  DAT_0057f918 = 0;
  DAT_0057f92c = 0;
  iVar3 = (int)DAT_00530160;
  DAT_0057f920 = 0;
  DAT_0057f928 = 0;
  DAT_0057f924 = 0;
  sVar1 = (&DAT_005658c0)[iVar3 * 0x278];
  DAT_0057f91c = 0;
  if (sVar1 != 0) {
    uVar2 = CONCAT22(sVar1 >> 0xf,*(undefined2 *)(&DAT_005482ca + sVar1 * 0x1c));
    findFightBonus(CONCAT22((short)((uint)(iVar3 * 0x4f0) >> 0x10),(&DAT_005658d8)[iVar3 * 0x278]),
                   &DAT_005658c4 + iVar3 * 0x4f0,uVar2,uVar2,&local_c);
    DAT_0057f91c = (short)local_a;
    DAT_0057f924 = (short)local_c;
    DAT_0057f928 = (short)local_8;
    DAT_0057f920 = (short)local_7;
    DAT_0057f92c = (short)local_9;
    DAT_0057f918 = (short)local_b;
    if ((-1 < param_1) && (-1 < param_2)) {
      xGetDialogCentreCoords(0x6f,(int)param_1,(int)param_2,&local_10,&local_14);
    }
    xcDisplay_xOpenDialog
              (0x6f,popbonEvent,popbonLegal,popbonCursor,popbonPrePost,popbonDraw,local_10,local_14,
               0xffffffff,0);
    draw_popbon(1);
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
  }
  return;
}

/* 004cd400 | popbonEvent | decompiled */
uint popbonEvent(short *param_1)

{
  uint uVar1;
  undefined1 auStack_60 [32];
  undefined1 auStack_40 [64];
  
  uVar1 = (int)*param_1 - 5;
  switch(*param_1) {
  case 5:
    break;
  case 10:
    uVar1 = checkCountdown();
    return uVar1 & 0xffff0000;
  case 0xe:
    xcDisplay_xGetViewObj(*(undefined4 *)(param_1 + 2));
    xcButton_xGetHelp(auStack_60,auStack_40);
    uVar1 = openHelp(auStack_60,auStack_40,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8)
                    );
    return uVar1 & 0xffff0000;
  case 0x13:
  case 0x14:
    if (*(int *)(param_1 + 2) == 0) {
      uVar1 = xcDisplay_xCloseDialog();
    }
  default:
    return uVar1 & 0xffff0000;
  }
  if (*(int *)(param_1 + 2) != 0x13) {
    uVar1 = xcDisplay_xCloseDialog();
    return uVar1 & 0xffff0000;
  }
  uVar1 = xScreenCapture();
  return uVar1 & 0xffff0000;
}

/* 004cd4f0 | popbonLegal | decompiled */
void popbonLegal(void)

{
  xcDisplay_xRefresh();
  return;
}

/* 004cd500 | popbonCursor | decompiled */
void popbonCursor(undefined4 param_1,undefined4 param_2)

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

/* 004cd610 | popbonPrePost | decompiled */
void popbonPrePost(short param_1)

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

/* 004cd650 | popbonDraw | decompiled */
void popbonDraw(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((uint)(param_1 + -8) >> 0x10);
  switch(param_1 + -8) {
  case 0:
    break;
  case 1:
    if (DAT_0057f91c < 1) {
      drawNumberBox(param_2,param_3,CONCAT22(uVar1,DAT_0057f91c),0,0,0);
      return;
    }
    drawNumberBox(param_2,param_3,CONCAT22(uVar1,DAT_0057f91c),0,1,1);
    return;
  case 2:
    if (DAT_0057f928 < 1) {
      drawNumberBox(param_2,param_3,CONCAT22(uVar1,DAT_0057f928),0,0,0);
      return;
    }
    drawNumberBox(param_2,param_3,CONCAT22(uVar1,DAT_0057f928),0,1,1);
    return;
  case 3:
    if (DAT_0057f918 < 1) {
      drawNumberBox(param_2,param_3,CONCAT22(uVar1,DAT_0057f918),1,0,0);
      return;
    }
    drawNumberBox(param_2,param_3,CONCAT22(uVar1,DAT_0057f918),1,1,1);
    return;
  case 4:
    if (DAT_0057f92c < 1) {
      drawNumberBox(param_2,param_3,CONCAT22(uVar1,DAT_0057f92c),1,0,0);
      return;
    }
    drawNumberBox(param_2,param_3,CONCAT22(uVar1,DAT_0057f92c),1,1,1);
    return;
  case 5:
    if (0 < DAT_0057f920) {
      drawNumberBox(param_2,param_3,CONCAT22(uVar1,DAT_0057f920),1,1,1);
      return;
    }
    drawNumberBox(param_2,param_3,CONCAT22(uVar1,DAT_0057f920),1,0,0);
  default:
    return;
  }
  if (DAT_0057f924 < 1) {
    drawNumberBox(param_2,param_3,CONCAT22(uVar1,DAT_0057f924),0,0,0);
    return;
  }
  drawNumberBox(param_2,param_3,CONCAT22(uVar1,DAT_0057f924),0,1,1);
  return;
}

/* 004cd800 | draw_popbon | decompiled */
void draw_popbon(void)

{
  return;
}

/* 004cd810 | doInitialRescue | decompiled */
void doInitialRescue(void)

{
  short sVar1;
  short sVar2;
  char *pcVar3;
  undefined2 extraout_var;
  undefined4 uVar4;
  undefined2 extraout_var_00;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  short sVar10;
  short sVar11;
  undefined4 *puVar12;
  ushort local_22;
  short local_20;
  short local_1e;
  short local_1c;
  short local_1a;
  short local_18;
  short local_12;
  short local_10;
  short local_e;
  short local_8;
  short local_6;
  
  DAT_0057f930 = 0;
  sprintf(&DAT_0055d1d8,s_In_doInitialRescue_004f8ed0);
  sVar11 = DAT_0057f930;
  DAT_0057f930 = DAT_0057f930 + 1;
  sVar10 = 1;
  setupPrintMatrix(sVar11,&DAT_0055d1d8);
  DAT_0057f930 = DAT_0057f930 + 1;
  if (1 < DAT_005482c8) {
    uVar6 = (uint)DAT_004f3e74;
    do {
      iVar7 = sVar10 * 0x1c;
      if ((((&DAT_005482d6)[sVar10 * 0xe] & 0x1e0) >> 5 == uVar6) &&
         ((&DAT_005482df)[iVar7] == '\x01')) {
        (&DAT_005482df)[iVar7] = 0;
      }
      sVar10 = sVar10 + 1;
    } while (sVar10 < DAT_005482c8);
  }
  sVar11 = 1;
  if (1 < DAT_005482c8) {
    do {
      iVar7 = sVar11 * 0x1c;
      if ((((uint)(((&DAT_005482d6)[sVar11 * 0xe] & 0x1e0) >> 5) == (int)DAT_004f3e74) &&
          ((&DAT_005482df)[iVar7] == '\0')) && (((&DAT_005482e5)[iVar7] & 0x3c) == 0)) {
        sVar10 = *(short *)(&DAT_005482ca + iVar7);
        sVar1 = *(short *)(&DAT_005482cc + iVar7);
        if ((-1 < sVar10) && (-1 < sVar1)) {
          if (((byte)((ushort)*(undefined2 *)
                               (&DAT_004fc2d2 + sVar10 * 10 + (sVar1 * 10 << (DAT_004fc27e & 0x1f)))
                     >> 8) & 7) == 3) {
            sVar2 = findCityAt(sVar10,sVar1,1);
            if ((sVar2 != -1) && ((&DAT_00530348)[sVar2 * 0xde] != '\0')) goto LAB_004cdc52;
          }
          else {
            sVar2 = -1;
          }
          setThisArmyAndGroup(sVar11);
          pcVar3 = s__in_open__004f8ec4;
          if (sVar2 != -1) {
            pcVar3 = &DAT_005302a8 + sVar2 * 0xde;
          }
          iVar9 = DAT_004f3e74 * 0x4f0;
          sVar2 = *(short *)(&DAT_005658dc + iVar9);
          iVar7 = (short)(&DAT_005658c0)[DAT_004f3e74 * 0x278] * 0x1c;
          sprintf(&DAT_0055d1d8,s__d___d___d__status__d_bonus__d___004f8ea0,
                  (int)(short)(&DAT_005658c0)[DAT_004f3e74 * 0x278],
                  (int)*(short *)(&DAT_005482ca + iVar7),(int)*(short *)(&DAT_005482cc + iVar7),
                  (int)sVar2,(int)*(short *)(&DAT_005658da + iVar9),pcVar3);
          uVar4 = CONCAT22(extraout_var,DAT_0057f930);
          DAT_0057f930 = DAT_0057f930 + 1;
          setupPrintMatrix(uVar4,&DAT_0055d1d8);
          uVar6 = CONCAT22(sVar2 >> 0xf,
                           (&DAT_005482da)[(short)(&DAT_005658c0)[DAT_004f3e74 * 0x278] * 0xe]) &
                  0xffff007f;
          doCurrentBurst(uVar6 * 2);
          sVar2 = testEnvironment(sVar10,sVar1,&local_20,0);
          if (sVar2 == 0) {
            doCurrentBurst(200);
            testEnvironment(sVar10,sVar1,&local_20,1);
          }
          local_22 = (ushort)(sVar2 == 0);
          setGroupTask(1,0,0,0);
          iVar7 = DAT_004f3e74 * 0x4f0;
          puVar12 = &DAT_004f20bc;
          sprintf(&DAT_0055d1d8,s_Armies__2d__2d____2d__2d____2d___004f8e6c,
                  (int)*(short *)(&DAT_005658c4 + iVar7),
                  (ushort)(&DAT_005482da)[*(short *)(&DAT_005658c4 + iVar7) * 0xe] & 0x7f,
                  (int)*(short *)(&DAT_005658c6 + iVar7),
                  (ushort)(&DAT_005482da)[*(short *)(&DAT_005658c6 + iVar7) * 0xe] & 0x7f,
                  (int)*(short *)(iVar7 + 0x5658c8),
                  (ushort)(&DAT_005482da)[*(short *)(iVar7 + 0x5658c8) * 0xe] & 0x7f,
                  (int)(short)uVar6,(int)(short)local_22);
          uVar4 = CONCAT22(extraout_var_00,DAT_0057f930);
          DAT_0057f930 = DAT_0057f930 + 1;
          setupPrintMatrix(uVar4,&DAT_0055d1d8);
          if (local_12 != -1) {
            puVar12 = (undefined4 *)(&DAT_005302a8 + local_12 * 0xde);
          }
          puVar8 = &DAT_004f20bc;
          if (local_20 != -1) {
            puVar8 = (undefined4 *)(&DAT_005302a8 + local_20 * 0xde);
          }
          puVar5 = &DAT_004f20bc;
          if (local_1c != -1) {
            puVar5 = (undefined4 *)(&DAT_005302a8 + local_1c * 0xde);
          }
          sprintf(&DAT_0055d1d8,s_neutral__d__s___d__d__Frd__d__s___004f8e2c,(int)local_1c,puVar5,
                  (int)local_18,(int)local_1a,(int)local_20,puVar8,(int)local_1e,(int)local_12,
                  puVar12,(int)local_e,(int)local_10,(int)local_8,(int)local_6);
          sVar10 = DAT_0057f930;
          DAT_0057f930 = DAT_0057f930 + 1;
          setupPrintMatrix(sVar10,&DAT_0055d1d8);
          chooseAndActOnRescue(&local_20);
          deselectGroup();
        }
      }
LAB_004cdc52:
      sVar11 = sVar11 + 1;
    } while (sVar11 < DAT_005482c8);
  }
  printWaitOrEvent(2000);
  return;
}

/* 004cdc80 | chooseAndActOnRescue | decompiled */
void chooseAndActOnRescue(short *param_1)

{
  short sVar1;
  undefined4 *puVar2;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  short sVar3;
  short sVar4;
  int iVar5;
  undefined4 uVar6;
  short sVar7;
  undefined4 uVar8;
  short local_6;
  
  uVar6 = 0xffffffff;
  sVar4 = -1;
  sVar3 = 0;
  sVar7 = sVar4;
  if (param_1[2] != -1) {
    local_6 = 0;
    uVar6 = CONCAT22(0xffff,param_1[2]);
    sVar3 = 0x6e - param_1[3];
    sVar7 = param_1[5];
    sVar4 = param_1[6];
  }
  if (param_1[7] != -1) {
    if (((&DAT_0055a371)[DAT_004f3e74 * 0x49a] == '\0') || (param_1[9] < 0x32)) {
      sVar1 = 5;
    }
    else {
      sVar1 = param_1[9] + 10;
    }
    if (sVar3 < sVar1) {
      local_6 = 0;
      uVar6 = CONCAT22((short)((uint)uVar6 >> 0x10),param_1[7]);
      sVar7 = param_1[10];
      sVar4 = param_1[0xb];
    }
  }
  sVar1 = *param_1;
  if ((sVar1 != -1) && (sVar3 < (short)(100 - param_1[1]))) {
    uVar6 = CONCAT22((short)((uint)uVar6 >> 0x10),sVar1);
    local_6 = 1;
    sVar7 = (&DAT_005302a4)[sVar1 * 0x6f] + 1;
    sVar4 = (&DAT_005302a6)[sVar1 * 0x6f] + 1;
  }
  sVar3 = (short)uVar6;
  puVar2 = &DAT_004f20bc;
  if (sVar3 != -1) {
    puVar2 = (undefined4 *)(&DAT_005302a8 + sVar3 * 0xde);
  }
  iVar5 = (int)sVar3;
  sprintf(&DAT_0055d1d8,s_Check__d__s_004f8f28,iVar5,puVar2);
  sVar1 = DAT_0057f930;
  DAT_0057f930 = DAT_0057f930 + 1;
  setupPrintMatrix(sVar1,&DAT_0055d1d8);
  if (sVar3 != -1) {
    sprintf(&DAT_0055d1d8,s_Move_rescue_to__d___s___>__d___d_004f8f04,iVar5,
            &DAT_005302a8 + iVar5 * 0xde,(int)sVar7,(int)sVar4);
    uVar8 = CONCAT22(extraout_var,DAT_0057f930);
    DAT_0057f930 = DAT_0057f930 + 1;
    setupPrintMatrix(uVar8,&DAT_0055d1d8);
    printWaitOrEvent(2000);
    if (local_6 == 0) {
      uVar8 = 3;
      sVar3 = sVar7;
      sVar1 = sVar4;
    }
    else {
      uVar8 = 5;
      sVar3 = 0;
      sVar1 = 0;
    }
    setGroupTask(uVar8,uVar6,sVar3,sVar1);
    moveArmy(sVar7,sVar4,0);
    return;
  }
  if (sVar7 != -1) {
    sprintf(&DAT_0055d1d8,s_Move_rescue_to_point___d___d__004f8ee4,(int)sVar7,(int)sVar4);
    uVar6 = CONCAT22(extraout_var_00,DAT_0057f930);
    DAT_0057f930 = DAT_0057f930 + 1;
    setupPrintMatrix(uVar6,&DAT_0055d1d8);
    printWaitOrEvent(2000);
    setGroupTask(6,0,sVar7,sVar4);
    moveArmy(sVar7,sVar4,0);
  }
  return;
}

/* 004cdec0 | testEnvironment | decompiled */
int testEnvironment(short param_1,short param_2,short *param_3,short param_4)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  ushort uVar5;
  short sVar6;
  int iVar7;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined4 unaff_EDI;
  undefined4 uVar8;
  undefined1 local_28 [2];
  short local_26;
  ushort local_24;
  short local_22;
  short local_20;
  short local_1e;
  short local_1c;
  short sStack_1a;
  short local_18;
  short sStack_16;
  short local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  sVar6 = (-(ushort)(param_4 == 0) & 0xffc9) + 0x4b;
  param_3[1] = 10000;
  param_3[2] = -1;
  param_3[3] = 10000;
  param_3[7] = -1;
  param_3[8] = 10000;
  param_3[0xc] = -1;
  param_3[0xd] = -1;
  param_3[0xe] = 10000;
  sStack_1a = param_1 - sVar6;
  *param_3 = -1;
  iVar4 = (int)param_1 + (int)sVar6;
  if (sStack_1a < iVar4) {
    local_14 = param_2 - sVar6;
    uVar8 = CONCAT22((short)((uint)unaff_EDI >> 0x10),local_14);
    local_8 = (int)param_2 + (int)sVar6;
    local_4 = iVar4;
    do {
      local_1c = local_14;
      if (local_14 < local_8) {
        do {
          if ((((-1 < sStack_1a) && (-1 < local_1c)) && (sStack_1a < DAT_004fc278)) &&
             (local_1c < DAT_004fc27a)) {
            local_26 = getMapCost(DAT_004f3e74,CONCAT22(local_18,sStack_1a),
                                  CONCAT22(sStack_1a,local_1c));
            local_10 = (int)local_1c;
            local_c = (int)sStack_1a;
            if (((byte)((ushort)*(undefined2 *)
                                 (&DAT_004fc2d2 +
                                 local_c * 10 + (local_10 * 10 << (DAT_004fc27e & 0x1f))) >> 8) & 7)
                == 3) {
              sVar6 = findCityAt(CONCAT22(local_18,sStack_1a),CONCAT22(sStack_1a,local_1c),1);
              uVar8 = CONCAT22((short)((uint)uVar8 >> 0x10),sVar6);
              if (sVar6 != -1) {
                iVar7 = (int)sVar6;
                sStack_16 = sVar6 >> 0xf;
                iVar4 = iVar7 * 0xde;
                local_18 = sVar6;
                if ((&DAT_00530348)[iVar4] != '\0') {
                  bVar1 = (&DAT_00530349)[iVar4];
                  if ((uint)(ushort)bVar1 == (int)DAT_004f3e74) {
                    if (local_26 != 0) {
                      local_24 = (ushort)(byte)(&DAT_0055a626)[DAT_004f3e74 * 0x49a + (int)sVar6];
                      if ((local_24 < 0xb) ||
                         (0xe < (byte)(&DAT_0055a626)[DAT_004f3e74 * 0x49a + (int)sVar6])) {
                        sVar2 = numberOfAttachedCities(uVar8);
                        iVar7 = (int)local_26 - (int)sVar2;
                      }
                      else {
                        sVar2 = numberOfAttachedCities(uVar8);
                        iVar7 = ((int)local_26 - (int)sVar2) + -10;
                      }
                      sVar3 = (short)iVar7;
                      if (iVar7 < 2) {
                        sVar3 = 1;
                      }
                      sprintf(&DAT_0055d1d8,s_city__d___s___status__d_cost__d___004f8f34,
                              CONCAT22(sStack_16,local_18),&DAT_005302a8 + iVar4,
                              (int)(short)local_24,(int)sVar3,local_c,local_10,(int)sVar2);
                      sVar2 = DAT_0057f930;
                      DAT_0057f930 = DAT_0057f930 + 1;
                      setupPrintMatrix(sVar2,&DAT_0055d1d8);
                      if (sVar3 < param_3[1]) {
                        param_3[1] = sVar3;
                        *param_3 = sVar6;
                      }
                    }
                  }
                  else if (bVar1 == 8) {
                    sVar2 = lowestMpAroundCity(uVar8,&local_22,&local_20,local_28,&local_1e,
                                               CONCAT22((short)((uint)(iVar7 * 0x6f) >> 0x10),
                                                        DAT_004f3e74));
                    sVar3 = testThisCombat((&DAT_005302a4)[iVar7 * 0x6f],
                                           CONCAT22(extraout_var,(&DAT_005302a6)[iVar7 * 0x6f]));
                    if (((sVar2 != 0) && (0x4a < sVar3)) && (local_1e < param_3[3])) {
                      param_3[3] = local_1e;
                      param_3[2] = sVar6;
                      param_3[4] = sVar3;
                      param_3[5] = local_22;
                      param_3[6] = local_20;
                    }
                  }
                  else {
                    sVar2 = amIAtWarWith(CONCAT22(sStack_16,(ushort)bVar1));
                    if (sVar2 != 0) {
                      sVar2 = lowestMpAroundCity(uVar8,&local_22,&local_20,local_28,&local_1e,
                                                 DAT_004f3e74);
                      sVar3 = testThisCombat((&DAT_005302a4)[iVar7 * 0x6f],
                                             CONCAT22(extraout_var_00,(&DAT_005302a6)[iVar7 * 0x6f])
                                            );
                      if (((sVar2 != 0) && (0x4a < sVar3)) && (local_1e < param_3[8])) {
                        param_3[8] = local_1e;
                        param_3[7] = sVar6;
                        param_3[9] = sVar3;
                        param_3[10] = local_22;
                        param_3[0xb] = local_20;
                      }
                    }
                  }
                }
              }
            }
          }
          local_1c = local_1c + 1;
        } while (local_1c < local_8);
      }
      sStack_1a = sStack_1a + 1;
      iVar4 = (int)sStack_1a;
    } while (iVar4 < local_4);
  }
  uVar5 = (ushort)((uint)iVar4 >> 0x10);
  if ((((*param_3 == -1) && (param_3[2] == -1)) && (param_3[7] == -1)) && (param_3[0xc] == -1)) {
    return (uint)uVar5 << 0x10;
  }
  return CONCAT22(uVar5,1);
}

/* 004ce2a0 | numberOfAttachedCities | decompiled */
short numberOfAttachedCities(short param_1)

{
  int iVar1;
  byte bVar2;
  short sVar3;
  ushort uVar4;
  short sVar5;
  
  sVar3 = 0;
  sVar5 = 0;
  do {
    iVar1 = ((int)sVar5 + param_1 * 0xc) * 0xe;
    uVar4 = (ushort)(byte)(&DAT_0055d2ee)[iVar1];
    if ((((uVar4 != 0x50) && ((&DAT_00530348)[(short)uVar4 * 0xde] != '\0')) &&
        ((byte)(&DAT_00530349)[(short)uVar4 * 0xde] != DAT_004f3e74)) &&
       (bVar2 = (&DAT_0055d2f2)[iVar1], bVar2 != 0)) {
      if (bVar2 < 0xc) {
        sVar3 = sVar3 + 4;
      }
      else if (bVar2 < 0x14) {
        sVar3 = sVar3 + 3;
      }
      else if (bVar2 < 0x1e) {
        sVar3 = sVar3 + 2;
      }
      else {
        sVar3 = sVar3 + 1;
      }
    }
    sVar5 = sVar5 + 1;
  } while (sVar5 < 0xc);
  return sVar3;
}

/* 004ce360 | compareFile | decompiled */
void compareFile(void)

{
  return;
}

/* 004ce370 | openVictory | decompiled */
void openVictory(char *param_1,int param_2)

{
  undefined4 uVar1;
  undefined2 extraout_var;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  DAT_0057f938 = param_2;
  DAT_0057f934 = param_1;
  if (*(short *)(param_2 + 2) < 0) {
    ccFightDone((short)*param_1);
    return;
  }
  DAT_0057f940 = findPillageAmount(*(short *)(param_2 + 2));
  DAT_0057f93c = findSackAmount(*(undefined2 *)(DAT_0057f938 + 2));
  DAT_004f8f68 = findDefault((short)*param_1,
                             CONCAT22(extraout_var,*(undefined2 *)(DAT_0057f938 + 2)));
  xcDisplay_xOpenDialog
            (0x1b,victoryEvent,victoryLegal,victoryCursor,victoryPrePost,0,0xffffffff,0xffffffff,
             0xffffffff,0);
  draw_victory(1);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
  xFlushEvents();
  if ((DAT_0055909a != '\0') && ((DAT_0055909b & 0x80) == 0)) {
    uVar4 = 0;
    uVar3 = 1;
    DAT_0055909b = DAT_0055909b | 0x80;
    pcVar2 = s_T_VICT_TXT_004f8f6c;
    uVar1 = xcText_xGet(0x144,8);
    openTute(uVar1,pcVar2,uVar3,uVar4);
  }
  return;
}

/* 004ce470 | victoryEvent | decompiled */
uint victoryEvent(short *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined2 extraout_var_02;
  undefined2 extraout_var_03;
  undefined2 extraout_var_04;
  undefined4 uVar4;
  undefined1 auStack_60 [32];
  undefined1 auStack_40 [64];
  
  uVar1 = (int)*param_1 - 3;
  switch(*param_1) {
  case 3:
    uVar1 = *(int *)(param_1 + 2) - 7;
    switch(uVar1) {
    case 0:
      xcDisplay_xCloseDialog();
      iVar3 = (int)*(short *)(DAT_0057f938 + 2);
      if ((byte)(&DAT_00530349)[iVar3 * 0xde] != DAT_00530160) {
        uVar4 = 0x1e;
        uVar2 = xcText_xGet(0x24,0);
        uVar1 = writeScreenMessage(uVar2,uVar4);
        return uVar1 & 0xffff0000;
      }
      openProdcty(CONCAT22((short)((uint)(iVar3 * 0xde) >> 0x10),(&DAT_005302a4)[iVar3 * 0x6f]),
                  CONCAT22((short)DAT_00530160 >> 0xf,(&DAT_005302a6)[iVar3 * 0x6f]),0);
      uVar1 = (short)DAT_00530160 * 0x4f0;
      if (*(short *)(&DAT_005658c2 + uVar1) != 0) {
        uVar1 = checkQuests(3,CONCAT22((short)DAT_00530160 >> 0xf,*(short *)(&DAT_005658c2 + uVar1))
                            ,0,0,*(undefined2 *)(DAT_0057f938 + 2),1);
        return uVar1 & 0xffff0000;
      }
      break;
    case 1:
      xcDisplay_xCloseDialog();
      uVar1 = ccPillage(CONCAT22(extraout_var,*(undefined2 *)(DAT_0057f938 + 2)),
                        (short)*DAT_0057f934);
      return uVar1 & 0xffff0000;
    case 2:
      xcDisplay_xCloseDialog();
      uVar1 = ccSack(CONCAT22(extraout_var_00,*(undefined2 *)(DAT_0057f938 + 2)),
                     (short)*DAT_0057f934);
      return uVar1 & 0xffff0000;
    case 3:
      xcDisplay_xCloseDialog();
      uVar1 = ccRaze(CONCAT22(extraout_var_01,*(undefined2 *)(DAT_0057f938 + 2)),
                     (short)*DAT_0057f934,(short)DAT_0057f934[1]);
      if (*(short *)(&DAT_005658c2 + (short)DAT_00530160 * 0x4f0) != 0) {
        uVar1 = checkQuests(4,CONCAT22((short)((uint)((short)DAT_00530160 * 0x4f0) >> 0x10),
                                       *(short *)(&DAT_005658c2 + (short)DAT_00530160 * 0x4f0)),0,0,
                            *(undefined2 *)(DAT_0057f938 + 2),1);
        return uVar1 & 0xffff0000;
      }
    }
    break;
  case 5:
    uVar1 = *(uint *)(param_1 + 2);
    if (uVar1 != 0xd) {
      if (uVar1 != 0x13) {
        return uVar1 & 0xffff0000;
      }
      uVar1 = xScreenCapture();
      return uVar1 & 0xffff0000;
    }
    uVar1 = (int)DAT_004f8f68 + 1;
    switch(uVar1) {
    case 0:
    case 1:
      xcDisplay_xCloseDialog();
      iVar3 = (int)*(short *)(DAT_0057f938 + 2);
      uVar1 = openProdcty(CONCAT22((short)((uint)(iVar3 * 0xde) >> 0x10),
                                   (&DAT_005302a4)[iVar3 * 0x6f]),
                          CONCAT22((short)((uint)(iVar3 * 0x25) >> 0x10),
                                   (&DAT_005302a6)[iVar3 * 0x6f]),0);
      return uVar1 & 0xffff0000;
    case 2:
      xcDisplay_xCloseDialog();
      uVar1 = ccPillage(CONCAT22(extraout_var_02,*(undefined2 *)(DAT_0057f938 + 2)),
                        (short)*DAT_0057f934);
      return uVar1 & 0xffff0000;
    case 3:
      xcDisplay_xCloseDialog();
      uVar1 = ccSack(CONCAT22(extraout_var_03,*(undefined2 *)(DAT_0057f938 + 2)),
                     (short)*DAT_0057f934);
      return uVar1 & 0xffff0000;
    case 4:
      xcDisplay_xCloseDialog();
      uVar1 = ccRaze(CONCAT22(extraout_var_04,*(undefined2 *)(DAT_0057f938 + 2)),
                     (short)*DAT_0057f934,(short)DAT_0057f934[1]);
      return uVar1 & 0xffff0000;
    }
    break;
  case 10:
    uVar1 = checkCountdown();
    return uVar1 & 0xffff0000;
  case 0xe:
    xcDisplay_xGetViewObj(*(undefined4 *)(param_1 + 2));
    xcButton_xGetHelp(auStack_60,auStack_40);
    uVar1 = openHelp(auStack_60,auStack_40,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8)
                    );
  }
  return uVar1 & 0xffff0000;
}

/* 004ce800 | victoryLegal | decompiled */
void victoryLegal(void)

{
  undefined4 uVar1;
  
  xSetButton(7,0);
  if (DAT_0057f940 < 1) {
    uVar1 = 2;
  }
  else {
    uVar1 = 0;
  }
  xSetButton(8,uVar1);
  if (DAT_0057f93c < 1) {
    uVar1 = 2;
  }
  else {
    uVar1 = 0;
  }
  xSetButton(9,uVar1);
  if ((DAT_0053480b & 6) != 0) {
    xSetButton(10,0);
    xcDisplay_xRefresh();
    return;
  }
  xSetButton(10,2);
  xcDisplay_xRefresh();
  return;
}

/* 004ce880 | victoryCursor | decompiled */
void victoryCursor(undefined4 param_1,undefined4 param_2)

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

/* 004ce990 | victoryPrePost | decompiled */
void victoryPrePost(short param_1)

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
  ccFightDone(CONCAT22((short)((uint)DAT_0057f934 >> 0x10),(short)*DAT_0057f934));
  return;
}

/* 004ce9e0 | draw_victory | decompiled */
void draw_victory(void)

{
  char cVar1;
  short sVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  short sVar7;
  short sVar8;
  char *pcVar9;
  undefined4 uVar10;
  undefined1 *puVar11;
  char local_28 [40];
  
  uVar4 = 0xffffffff;
  pcVar6 = (char *)(&DAT_0052efac + *DAT_0057f934 * 0x7e);
  do {
    pcVar9 = pcVar6;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar9 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar9;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  pcVar6 = pcVar9 + -uVar4;
  pcVar9 = local_28;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar9 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar9 = pcVar9 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar9 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar9 = pcVar9 + 1;
  }
  sVar2 = *(short *)(DAT_0057f938 + 2);
  sVar7 = (short)DAT_0057f934[0xc];
  do {
    sVar8 = sVar7 + -1;
    if (sVar7 == 0) goto LAB_004ceac7;
    sVar7 = sVar8;
  } while ((DAT_0057f934[sVar8 * 0x20 + 0x14] == '\0') ||
          (((byte)(&DAT_005482d6)[*(short *)(DAT_0057f934 + sVar8 * 0x20 + 0xe) * 0xe] & 0x1f) !=
           0x10));
  uVar4 = 0xffffffff;
  pcVar6 = &DAT_0054f02c +
           (short)(((&DAT_005482da)[*(short *)(DAT_0057f934 + sVar8 * 0x20 + 0xe) * 0xe] & 0x3f00)
                  >> 8) * 0xb8;
  do {
    pcVar9 = pcVar6;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar9 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar9;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  pcVar6 = pcVar9 + -uVar4;
  pcVar9 = local_28;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar9 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar9 = pcVar9 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar9 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar9 = pcVar9 + 1;
  }
LAB_004ceac7:
  pcVar6 = local_28;
  puVar11 = &DAT_005302a8 + sVar2 * 0xde;
  uVar3 = xcText_xGet(0x8a,0);
  xSetStrvf(2,uVar3,pcVar6,puVar11);
  switch(DAT_004f8f68) {
  case 0:
    uVar3 = xcText_xGet(0x8b,0);
    uVar10 = 0xb;
    break;
  case 1:
  case 2:
    uVar3 = xcText_xGet(0x8b,0);
    xSetStrv(0xc,uVar3);
    uVar3 = xcText_xGet(0x8b,0);
    uVar10 = 0xd;
    break;
  case 3:
    uVar3 = xcText_xGet(0x8b,0);
    uVar10 = 0xe;
    break;
  default:
    goto switchD_004ceb08_default;
  }
  xSetStrv(uVar10,uVar3);
switchD_004ceb08_default:
  if (0 < DAT_0057f940) {
    uVar3 = goldString((int)DAT_0057f940);
    xSetStrv(0xf,uVar3);
  }
  if (0 < DAT_0057f93c) {
    uVar3 = goldString((int)DAT_0057f93c);
    xSetStrv(0x10,uVar3);
  }
  return;
}

/* 004cebe0 | findDefault | decompiled */
int findDefault(short param_1,short param_2)

{
  char *pcVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  ushort uVar6;
  undefined2 uVar5;
  
  iVar3 = param_1 * 0x10;
  sVar2 = *(short *)(&DAT_005658c2 + param_1 * 0x4f0);
  pcVar1 = &DAT_0055723c + iVar3;
  iVar4 = iVar3;
  if (sVar2 != 0) {
    if (((*pcVar1 != '\0') && (*(short *)(&DAT_0055723e + iVar3) == sVar2)) &&
       (*(short *)(&DAT_00557240 + iVar3) == 8)) {
      uVar5 = (undefined2)((uint)iVar3 >> 0x10);
      iVar4 = CONCAT22(uVar5,param_2);
      if (*(short *)(&DAT_00557242 + iVar3) == param_2) {
        return CONCAT22(uVar5,3);
      }
    }
    uVar6 = (ushort)((uint)iVar4 >> 0x10);
    if (sVar2 == 0) goto LAB_004cec69;
    if (((*pcVar1 != '\0') && (*(short *)(&DAT_0055723e + iVar3) == sVar2)) &&
       (*(short *)(&DAT_00557240 + iVar3) == 3)) {
      return CONCAT22(uVar6,1);
    }
  }
  uVar6 = (ushort)((uint)iVar4 >> 0x10);
  if (((sVar2 != 0) && (*pcVar1 != '\0')) &&
     ((*(short *)(&DAT_0055723e + iVar3) == sVar2 && (*(short *)(&DAT_00557240 + iVar3) == 7)))) {
    if (*(short *)(&DAT_00557242 + iVar3) == param_2) {
      return (uint)uVar6 << 0x10;
    }
  }
LAB_004cec69:
  return CONCAT22(uVar6,0xffff);
}

/* 004cec70 | findPillageAmount | decompiled */
undefined4 findPillageAmount(short param_1)

{
  short sVar1;
  uint uVar2;
  short sVar4;
  short sVar5;
  char *pcVar3;
  
  sVar4 = 0;
  sVar5 = 0;
  do {
    pcVar3 = &DAT_0053034e + param_1 * 0xde + sVar4 * 9;
    if ((*pcVar3 != '\0') && ((&DAT_00530372)[param_1 * 0xde + (int)sVar4] == '\0')) {
      uVar2 = findNewCost(pcVar3);
      sVar1 = (short)((int)((uint)(ushort)((short)uVar2 >> 0xf) << 0x10 | uVar2 & 0xffff) / 3);
      pcVar3 = (char *)CONCAT22((short)(uVar2 >> 0x10),sVar1);
      sVar5 = sVar5 + sVar1;
    }
    sVar4 = sVar4 + 1;
  } while (sVar4 < 4);
  return CONCAT22((short)((uint)pcVar3 >> 0x10),sVar5);
}

/* 004cecd0 | findSackAmount | decompiled */
undefined4 findSackAmount(short param_1)

{
  char *pcVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  short sVar5;
  short sVar6;
  
  sVar5 = 0;
  sVar6 = 0;
  do {
    iVar4 = sVar5 * 9;
    pcVar1 = &DAT_0053034e + param_1 * 0xde + iVar4;
    if (*pcVar1 != '\0') {
      if ((&DAT_00530372)[param_1 * 0xde + (int)sVar5] == '\0') {
        uVar3 = findNewCost(pcVar1);
        iVar4 = CONCAT22((short)(uVar3 >> 0x10),
                         (short)((int)((uint)(ushort)((short)uVar3 >> 0xf) << 0x10 | uVar3 & 0xffff)
                                / 3));
      }
      else {
        sVar2 = findNewCost(pcVar1);
        iVar4 = (int)sVar2 / 2;
      }
      sVar6 = sVar6 + (short)iVar4;
    }
    sVar5 = sVar5 + 1;
  } while (sVar5 < 4);
  return CONCAT22((short)((uint)iVar4 >> 0x10),sVar6);
}

/* 004ced50 | msgRaze | decompiled */
void msgRaze(short param_1,short param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 extraout_var;
  char *_Format;
  undefined2 extraout_var_00;
  uint uVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  char local_50 [80];
  
  invalidateUndo();
  iVar1 = (int)param_1;
  uVar3 = (uint)param_2;
  if ((byte)(&DAT_00530349)[iVar1 * 0xde] != uVar3) {
    if (param_2 == DAT_00530160) {
      uVar5 = 0x1e;
      uVar2 = xcText_xGet(0x24,0);
      writeScreenMessage(uVar2,uVar5);
      return;
    }
    if ((byte)(&DAT_00530349)[iVar1 * 0xde] != uVar3) {
      return;
    }
  }
  recordDiplomaticIncidence(3,param_2,0,0);
  (&DAT_00530348)[iVar1 * 0xde] = 0;
  setNewCityOwner(param_1,8);
  recalcMap();
  cMessageArea_AddMessage
            (0x13,param_2,param_1,&DAT_004f20bc,
             CONCAT22(extraout_var_00,(&DAT_005302a4)[iVar1 * 0x6f]),
             CONCAT22(extraout_var,(&DAT_005302a6)[iVar1 * 0x6f]));
  msgNotifyCityWon(param_1);
  if ((param_2 == DAT_00530160) && ((&DAT_0052f08a)[uVar3 * 0xfc] == -1)) {
    puVar4 = &DAT_005302a8 + iVar1 * 0xde;
    _Format = (char *)xcText_xGet(0x8d,0);
    sprintf(local_50,_Format,puVar4);
    uVar5 = 0x19;
    uVar2 = xcText_xGet(0x8c,0);
    writeScreenMessage(uVar2,uVar5);
    writeScreenMessage(local_50,0x23);
  }
  else {
    iVar1 = xcDisplay_xGetCurrentView();
    if (iVar1 != 10) goto LAB_004ceebd;
  }
  cStratDisplay_ForceMode(0x16,0xffffffff);
  cStratDisplay_Redraw(1,0xffffffff,0xffffffff);
  xcDisplay_xLegalFn();
  xcDisplay_xRefresh();
LAB_004ceebd:
  setRedoInitMovement();
  return;
}

/* 004ceed0 | msgRazeSite | decompiled */
void msgRazeSite(short param_1,short param_2)

{
  short sVar1;
  int iVar2;
  char *_Format;
  undefined4 uVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  char local_50 [80];
  
  invalidateUndo();
  iVar2 = (int)param_1;
  (&DAT_005531c3)[iVar2 * 0x96] = 1;
  recalcIncome();
  sVar1 = (&DAT_0055312e)[iVar2 * 0x4b];
  iVar4 = (short)(&DAT_00553130)[iVar2 * 0x4b] * 10 << (DAT_004fc27e & 0x1f);
  (&DAT_004fc2d8)[sVar1 * 10 + iVar4] = (&DAT_004fc2d8)[sVar1 * 10 + iVar4] | 8;
  cMessageArea_AddMessage
            (0x14,param_2,param_1,&DAT_004f20bc,CONCAT22(sVar1 >> 0xf,(&DAT_0055312e)[iVar2 * 0x4b])
             ,CONCAT22((short)((uint)iVar4 >> 0x10),(&DAT_00553130)[iVar2 * 0x4b]));
  recordDiplomaticIncidence(3,param_2,0,0);
  if ((param_2 == DAT_00530160) && ((&DAT_0052f08a)[param_2 * 0xfc] == -1)) {
    puVar5 = &DAT_00553132 + iVar2 * 0x96;
    _Format = (char *)xcText_xGet(0x8d,0);
    sprintf(local_50,_Format,puVar5);
    uVar6 = 0x19;
    uVar3 = xcText_xGet(0x8c,0);
    writeScreenMessage(uVar3,uVar6);
    writeScreenMessage(local_50,0x23);
    xcDisplay_xLegalFn();
    xcDisplay_xRefresh();
  }
  setRedoInitMovement();
  return;
}

/* 004ceff0 | msgPillage | decompiled */
void msgPillage(undefined4 param_1,undefined4 param_2)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  undefined2 uVar4;
  short sVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined2 extraout_var;
  uint uVar9;
  uint uVar10;
  undefined2 extraout_var_00;
  int iVar11;
  char *pcVar12;
  char *pcVar13;
  undefined4 uVar14;
  short local_4c;
  short local_4a;
  undefined2 local_40;
  short local_3e;
  undefined4 local_3c;
  short asStack_30 [4];
  short local_28;
  short local_26;
  char acStack_24 [36];
  
  iVar6 = (int)(short)param_1;
  iVar3 = iVar6 * 0xde;
  uVar7 = (uint)(short)param_2;
  if (((byte)(&DAT_00530349)[iVar3] != uVar7) && ((short)param_2 == DAT_00530160)) {
    uVar14 = 0x1e;
    uVar8 = xcText_xGet(0x24,0);
    writeScreenMessage(uVar8,uVar14);
    return;
  }
  if ((byte)(&DAT_00530349)[iVar3] == uVar7) {
    if (((&DAT_00530348)[iVar3] == '\0') && ((short)param_2 == DAT_00530160)) {
      uVar14 = 0x1e;
      uVar8 = xcText_xGet(0x8e,0);
      writeScreenMessage(uVar8,uVar14);
      return;
    }
    if ((&DAT_00530348)[iVar3] != '\0') {
      local_40 = 1;
      uVar4 = findPillageAmount(param_1);
      local_3c = CONCAT22((short)param_2,uVar4);
      local_3e = (short)param_1;
      local_28 = 0;
      local_26 = 0;
      if (*(short *)(&DAT_005658c2 + uVar7 * 0x4f0) != 0) {
        checkQuests(8,CONCAT22((short)(uVar7 * 0x4f0 >> 0x10),
                               *(short *)(&DAT_005658c2 + uVar7 * 0x4f0)),0,0,local_3c,1);
      }
      local_4c = 0;
      local_4a = 0;
      do {
        pcVar1 = &DAT_0053034e + iVar3 + local_4a * 9;
        if (*pcVar1 != '\0') {
          if ((&DAT_00530372)[iVar3 + local_4a] == '\0') {
            uVar9 = 0xffffffff;
            iVar11 = (int)local_4c;
            pcVar12 = pcVar1;
            do {
              pcVar13 = pcVar12;
              if (uVar9 == 0) break;
              uVar9 = uVar9 - 1;
              pcVar13 = pcVar12 + 1;
              cVar2 = *pcVar12;
              pcVar12 = pcVar13;
            } while (cVar2 != '\0');
            uVar9 = ~uVar9;
            pcVar12 = pcVar13 + -uVar9;
            pcVar13 = acStack_24 + iVar11 * 9;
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
            sVar5 = findNewCost(pcVar1);
            *pcVar1 = '\0';
            local_4c = local_4c + 1;
            asStack_30[iVar11] = sVar5 / 3;
            local_28 = local_28 + 1;
          }
          else {
            local_26 = local_26 + 1;
          }
        }
        local_4a = local_4a + 1;
      } while (local_4a < 4);
      iVar11 = (byte)(&DAT_00530348)[iVar3] - 1;
      if (iVar11 < 2) {
        iVar11 = 1;
      }
      (&DAT_00530348)[iVar3] = (char)iVar11;
      setNewCityOwner(param_1,CONCAT22((short)((uint)iVar3 >> 0x10),
                                       (ushort)(byte)(&DAT_00530349)[iVar3]));
      recalcMap();
      cMessageArea_AddMessage
                (0x15,param_2,param_1,&DAT_004f20bc,
                 CONCAT22(extraout_var,(&DAT_005302a4)[iVar6 * 0x6f]),
                 CONCAT22(extraout_var_00,(&DAT_005302a6)[iVar6 * 0x6f]));
      msgAdjustGold(param_2,local_3c);
      msgNotifyCityWon(param_1);
      if (((short)param_2 == DAT_00530160) && ((&DAT_0052f08a)[uVar7 * 0xfc] == -1)) {
        openSack(&local_40);
      }
    }
  }
  return;
}

/* 004cf270 | msgSack | decompiled */
void msgSack(undefined4 param_1,undefined4 param_2)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  undefined2 uVar4;
  short sVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined2 extraout_var;
  uint uVar9;
  uint uVar10;
  undefined2 extraout_var_00;
  int iVar11;
  char *pcVar12;
  char *pcVar13;
  undefined4 uVar14;
  short local_4c;
  short local_4a;
  undefined2 local_40;
  short local_3e;
  undefined4 local_3c;
  short asStack_30 [4];
  short local_28;
  undefined2 local_26;
  char acStack_24 [36];
  
  iVar6 = (int)(short)param_1;
  iVar3 = iVar6 * 0xde;
  uVar7 = (uint)(short)param_2;
  if (((byte)(&DAT_00530349)[iVar3] != uVar7) && ((short)param_2 == DAT_00530160)) {
    uVar14 = 0x1e;
    uVar8 = xcText_xGet(0x24,0);
    writeScreenMessage(uVar8,uVar14);
    return;
  }
  if ((byte)(&DAT_00530349)[iVar3] == uVar7) {
    if (((&DAT_00530348)[iVar3] == '\0') && ((short)param_2 == DAT_00530160)) {
      uVar14 = 0x1e;
      uVar8 = xcText_xGet(0x8e,0);
      writeScreenMessage(uVar8,uVar14);
      return;
    }
    if ((&DAT_00530348)[iVar3] != '\0') {
      local_40 = 2;
      uVar4 = findSackAmount(param_1);
      local_3c = CONCAT22((short)param_2,uVar4);
      local_3e = (short)param_1;
      local_28 = 0;
      local_26 = 0;
      if (*(short *)(&DAT_005658c2 + uVar7 * 0x4f0) != 0) {
        checkQuests(8,CONCAT22((short)(uVar7 * 0x4f0 >> 0x10),
                               *(short *)(&DAT_005658c2 + uVar7 * 0x4f0)),0,0,local_3c,1);
      }
      local_4a = 0;
      local_4c = 0;
      do {
        pcVar1 = &DAT_0053034e + iVar3 + local_4c * 9;
        if (*pcVar1 != '\0') {
          iVar11 = (int)local_4a;
          uVar9 = 0xffffffff;
          pcVar12 = pcVar1;
          if ((&DAT_00530372)[iVar3 + local_4c] == '\0') {
            do {
              pcVar13 = pcVar12;
              if (uVar9 == 0) break;
              uVar9 = uVar9 - 1;
              pcVar13 = pcVar12 + 1;
              cVar2 = *pcVar12;
              pcVar12 = pcVar13;
            } while (cVar2 != '\0');
            uVar9 = ~uVar9;
            pcVar12 = pcVar13 + -uVar9;
            pcVar13 = acStack_24 + iVar11 * 9;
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
            sVar5 = findNewCost(pcVar1);
            sVar5 = sVar5 / 3;
          }
          else {
            do {
              pcVar13 = pcVar12;
              if (uVar9 == 0) break;
              uVar9 = uVar9 - 1;
              pcVar13 = pcVar12 + 1;
              cVar2 = *pcVar12;
              pcVar12 = pcVar13;
            } while (cVar2 != '\0');
            uVar9 = ~uVar9;
            pcVar12 = pcVar13 + -uVar9;
            pcVar13 = acStack_24 + iVar11 * 9;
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
            sVar5 = findNewCost(pcVar1);
            sVar5 = sVar5 / 2;
          }
          asStack_30[iVar11] = sVar5;
          *pcVar1 = '\0';
          local_28 = local_28 + 1;
          local_4a = local_4a + 1;
        }
        local_4c = local_4c + 1;
      } while (local_4c < 4);
      (&DAT_0053037c)[iVar3] = 0;
      (&DAT_00530348)[iVar3] = 1;
      setNewCityOwner(param_1,CONCAT22((short)((uint)iVar3 >> 0x10),
                                       (ushort)(byte)(&DAT_00530349)[iVar3]));
      recalcMap();
      cMessageArea_AddMessage
                (0x16,param_2,param_1,&DAT_004f20bc,
                 CONCAT22(extraout_var,(&DAT_005302a4)[iVar6 * 0x6f]),
                 CONCAT22(extraout_var_00,(&DAT_005302a6)[iVar6 * 0x6f]));
      msgAdjustGold(param_2,local_3c);
      msgNotifyCityWon(param_1);
      if (((short)param_2 == DAT_00530160) && ((&DAT_0052f08a)[uVar7 * 0xfc] == -1)) {
        openSack(&local_40);
      }
    }
  }
  return;
}

/* 004cf510 | findNewCost | decompiled */
undefined2 findNewCost(undefined4 param_1)

{
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_270 [226];
  undefined2 local_18e;
  char local_64 [82];
  undefined2 local_12;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &LAB_004cf5ba;
  *unaff_FS_OFFSET = &local_10;
  xcFile_ctor_void();
  local_12 = 0;
  local_8 = 0;
  sprintf(local_64,s__s_ARM_004f20cc,param_1);
  iVar1 = xcFile_xOpen_char_Ptr_short_long(local_64,1,2);
  if (iVar1 != 0) {
    xcFile_xRead(local_270,0xfc);
    xcFile_xClose();
    local_12 = local_18e;
  }
  local_8 = 0xffffffff;
  compiler_unwind_findNewCost_xcFile_dtor_state0();
  *unaff_FS_OFFSET = local_10;
  return local_12;
}

/* 004cf5c4 | compiler_unwind_findNewCost_xcFile_dtor_state0 | decompiled */
void compiler_unwind_findNewCost_xcFile_dtor_state0(void)

{
  xcFile_dtor();
  return;
}

/* 004cf5cf | BNetBIC_ctor | decompiled */
undefined4 * __fastcall BNetBIC_ctor(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  memset(param_1,0,0x44);
  *param_1 = 0x44;
  param_1[0xe6] = 0;
  param_1[0xee] = 0;
  param_1[0xc4] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x1b] = 0;
  param_1[0xe9] = 0;
  param_1[0xc1] = 0;
  param_1[0xc2] = 0;
  param_1[0xea] = 0;
  param_1[0x1c] = 0;
  param_1[0xc3] = 0;
  param_1[199] = 0;
  param_1[200] = 0;
  param_1[0xeb] = 0;
  param_1[0xec] = 0;
  param_1[0xed] = 0;
  puVar1 = param_1 + 0xc9;
  iVar2 = 4;
  do {
    *puVar1 = 0;
    puVar1 = puVar1 + 7;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  param_1[0xe7] = 0xffffffff;
  param_1[0xe5] = 0;
  *(undefined1 *)(param_1 + 0xef) = 0;
  *(undefined2 *)((int)param_1 + 0x3de) = 0;
  *(undefined2 *)(param_1 + 0xe8) = 1;
  return param_1;
}

/* 004cf67a | BNetBIC_dtor | decompiled */
void __fastcall BNetBIC_dtor(int param_1)

{
  if (*(int *)(param_1 + 0x310) != 0) {
    desc_BNetBIC_close_udp_endpoint();
    BNetBIC_CloseBNet();
    if (*(LPCVOID *)(param_1 + 0x308) != (LPCVOID)0x0) {
      UnmapViewOfFile(*(LPCVOID *)(param_1 + 0x308));
      *(undefined4 *)(param_1 + 0x308) = 0;
    }
    if (*(HANDLE *)(param_1 + 0x304) != (HANDLE)0x0) {
      CloseHandle(*(HANDLE *)(param_1 + 0x304));
      *(undefined4 *)(param_1 + 0x304) = 0;
    }
    if (*(HANDLE *)(param_1 + 0x30c) != (HANDLE)0x0) {
      CloseHandle(*(HANDLE *)(param_1 + 0x30c));
      *(undefined4 *)(param_1 + 0x30c) = 0;
    }
    if (*(int *)(param_1 + 0x3b4) != 0) {
      GlobalFree(*(HGLOBAL *)(*(int *)(param_1 + 0x3b4) + 8));
      GlobalFree(*(HGLOBAL *)(*(int *)(param_1 + 0x3b4) + 0xc));
      GlobalFree(*(HGLOBAL *)(param_1 + 0x3b4));
      *(undefined4 *)(param_1 + 0x3b4) = 0;
    }
    if (*(int *)(param_1 + 0x3b0) != 0) {
      GlobalFree(*(HGLOBAL *)(*(int *)(param_1 + 0x3b0) + 0x34));
      GlobalFree(*(HGLOBAL *)(*(int *)(param_1 + 0x3b0) + 0x30));
      GlobalFree(*(HGLOBAL *)(param_1 + 0x3b0));
      *(undefined4 *)(param_1 + 0x3b0) = 0;
    }
    if (*(HGLOBAL *)(param_1 + 800) != (HGLOBAL)0x0) {
      GlobalFree(*(HGLOBAL *)(param_1 + 800));
      *(undefined4 *)(param_1 + 800) = 0;
    }
    if (*(HGLOBAL *)(param_1 + 0x31c) != (HGLOBAL)0x0) {
      GlobalFree(*(HGLOBAL *)(param_1 + 0x31c));
      *(undefined4 *)(param_1 + 0x31c) = 0;
    }
    *(undefined4 *)(param_1 + 0x310) = 0;
  }
  return;
}

/* 004cf67f | BNetBIC_StartUp | decompiled */
undefined4 __thiscall
BNetBIC_StartUp(LPSTARTUPINFOA param_1,uint param_2,uint param_3,char *param_4,char *param_5,
               DWORD param_6,char *param_7,int param_8,undefined4 param_9,int param_10)

{
  char *_Dest;
  LPCSTR _Source;
  char cVar1;
  DWORD DVar2;
  HWND pHVar3;
  HANDLE hFileMappingObject;
  LPVOID pvVar4;
  LPSTR _Source_00;
  LPBYTE pBVar5;
  ushort uVar6;
  char local_28 [36];
  
  if (param_10 == 0) {
    if (param_2 == 0) {
      return 1;
    }
    if (999 < param_2) {
      return 1;
    }
    if (99 < param_3) {
      return 1;
    }
    if (param_4 == (char *)0x0) {
      return 1;
    }
    if (param_5 == (char *)0x0) {
      return 1;
    }
    if (param_7 == (char *)0x0) {
      return 1;
    }
    sprintf((char *)&param_1[1].wShowWindow,&DAT_004f2090,param_2 * 100 + param_3);
    strcpy(local_28,"RedOrbZn");
    strcat(local_28,".exe");
    strcpy((char *)((int)&param_1[9].hStdInput + 2),param_4);
    strcpy((char *)&param_1[10].dwXSize,param_5);
    _Dest = (char *)((int)&param_1[10].hStdInput + 2);
    param_1[1].dwX = param_2;
    param_1[1].dwY = param_3;
    *_Dest = '\0';
    param_1[1].dwFlags = param_6;
    if (param_8 == 0) {
      strcpy((char *)((int)&param_1[2].lpTitle + 2),param_7);
    }
    else {
      strcpy(_Dest,param_7);
      GetBroderNetLocation(param_7,(undefined1 *)((int)&param_1[2].lpTitle + 2),0x104);
    }
    sprintf((char *)((int)&param_1[6].cb + 2),s__s__s__s_004f8f78,
            (undefined1 *)((int)&param_1[2].lpTitle + 2),local_28,&param_1[1].wShowWindow);
  }
  DVar2 = CreateProcessA((LPCSTR)0x0,(LPSTR)((int)&param_1[6].cb + 2),(LPSECURITY_ATTRIBUTES)0x0,
                         (LPSECURITY_ATTRIBUTES)0x0,0,0,(LPVOID)0x0,
                         (LPCSTR)((int)&param_1[2].lpTitle + 2),param_1,
                         (LPPROCESS_INFORMATION)(param_1 + 1));
  param_1[0xb].dwYCountChars = DVar2;
  if (DVar2 == 0) {
    pBVar5 = (LPBYTE)desc_BNetBIC_get_last_error();
    param_1[0xd].lpReserved2 = pBVar5;
  }
  else if ((DVar2 == 1) && (DVar2 = WaitForInputIdle((HANDLE)param_1[1].cb,30000), DVar2 == 0)) {
    pHVar3 = FindWindowA("Red Orb Zone","Red Orb Zone");
    *(HWND *)&param_1[0xd].wShowWindow = pHVar3;
    if (pHVar3 != (HWND)0x0) {
      hFileMappingObject = OpenFileMappingA(0xf001f,0,"ROZ Shared Data");
      param_1[0xb].dwXSize = (DWORD)hFileMappingObject;
      if (hFileMappingObject != (HANDLE)0x0) {
        pvVar4 = MapViewOfFile(hFileMappingObject,0xf001f,0,0,0);
        param_1[0xb].dwYSize = (DWORD)pvVar4;
        if (pvVar4 != (LPVOID)0x0) {
          _Source = (LPCSTR)((int)&param_1[9].hStdInput + 2);
          strcpy((char *)((int)pvVar4 + 0x8c),_Source);
          strcpy((char *)(param_1[0xb].dwYSize + 0xae),(char *)&param_1[10].dwXSize);
          strcpy((char *)(param_1[0xb].dwYSize + 0xd0),(char *)((int)&param_1[10].hStdInput + 2));
          *(int *)(param_1[0xb].dwYSize + 0xf4) = param_10;
          *(undefined4 *)(param_1[0xb].dwYSize + 0xf8) = param_9;
          _Source_00 = GetCommandLineA();
          strcpy((char *)(param_1[0xb].dwYSize + 0x128),_Source_00);
          uVar6 = 0;
          while ((cVar1 = *(char *)(uVar6 + 0x128 + param_1[0xb].dwYSize), cVar1 != '\0' &&
                 (cVar1 != ' '))) {
            uVar6 = uVar6 + 1;
            if (0x103 < uVar6) {
LAB_004cf8e7:
              pHVar3 = FindWindowA(_Source,(LPCSTR)&param_1[10].dwXSize);
              param_1[0xb].dwXCountChars = (DWORD)pHVar3;
              SendMessageA(*(HWND *)&param_1[0xd].wShowWindow,0x6001,0,0);
              return 0;
            }
          }
          *(undefined1 *)(uVar6 + 0x128 + param_1[0xb].dwYSize) = 0;
          goto LAB_004cf8e7;
        }
      }
    }
  }
  BNetBIC_ShutDown();
  return 1;
}

/* 004cf930 | BNetBIC_ShutDown | decompiled */
void __fastcall BNetBIC_ShutDown(int param_1)

{
  if (*(int *)(param_1 + 0x310) != 0) {
    desc_BNetBIC_close_udp_endpoint();
    BNetBIC_CloseBNet();
    if (*(LPCVOID *)(param_1 + 0x308) != (LPCVOID)0x0) {
      UnmapViewOfFile(*(LPCVOID *)(param_1 + 0x308));
      *(undefined4 *)(param_1 + 0x308) = 0;
    }
    if (*(HANDLE *)(param_1 + 0x304) != (HANDLE)0x0) {
      CloseHandle(*(HANDLE *)(param_1 + 0x304));
      *(undefined4 *)(param_1 + 0x304) = 0;
    }
    if (*(HANDLE *)(param_1 + 0x30c) != (HANDLE)0x0) {
      CloseHandle(*(HANDLE *)(param_1 + 0x30c));
      *(undefined4 *)(param_1 + 0x30c) = 0;
    }
    if (*(int *)(param_1 + 0x3b4) != 0) {
      GlobalFree(*(HGLOBAL *)(*(int *)(param_1 + 0x3b4) + 8));
      GlobalFree(*(HGLOBAL *)(*(int *)(param_1 + 0x3b4) + 0xc));
      GlobalFree(*(HGLOBAL *)(param_1 + 0x3b4));
      *(undefined4 *)(param_1 + 0x3b4) = 0;
    }
    if (*(int *)(param_1 + 0x3b0) != 0) {
      GlobalFree(*(HGLOBAL *)(*(int *)(param_1 + 0x3b0) + 0x34));
      GlobalFree(*(HGLOBAL *)(*(int *)(param_1 + 0x3b0) + 0x30));
      GlobalFree(*(HGLOBAL *)(param_1 + 0x3b0));
      *(undefined4 *)(param_1 + 0x3b0) = 0;
    }
    if (*(HGLOBAL *)(param_1 + 800) != (HGLOBAL)0x0) {
      GlobalFree(*(HGLOBAL *)(param_1 + 800));
      *(undefined4 *)(param_1 + 800) = 0;
    }
    if (*(HGLOBAL *)(param_1 + 0x31c) != (HGLOBAL)0x0) {
      GlobalFree(*(HGLOBAL *)(param_1 + 0x31c));
      *(undefined4 *)(param_1 + 0x31c) = 0;
    }
    *(undefined4 *)(param_1 + 0x310) = 0;
  }
  return;
}

/* 004cfa24 | BNetBIC_CloseBNet | decompiled */
void __fastcall BNetBIC_CloseBNet(int param_1)

{
  if (*(HANDLE *)(param_1 + 0x3a4) != (HANDLE)0x0) {
    CloseHandle(*(HANDLE *)(param_1 + 0x3a4));
    *(undefined4 *)(param_1 + 0x3a4) = 0;
    GetExitCodeProcess(*(HANDLE *)(param_1 + 0x44),(LPDWORD)(param_1 + 0x314));
    CloseHandle(*(HANDLE *)(param_1 + 0x44));
    CloseHandle(*(HANDLE *)(param_1 + 0x48));
  }
  return;
}

/* 004cfa63 | BNetBIC_osMessage | decompiled */
uint __thiscall BNetBIC_osMessage(int param_1,int param_2,uint param_3,char *param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  char *_Str;
  HWND hWnd;
  int iVar3;
  BOOL BVar4;
  size_t sVar5;
  size_t sVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  char local_230 [260];
  char local_12c [260];
  undefined1 local_28 [20];
  int local_14;
  
  if (*(int *)(param_1 + 0x310) == 0) {
    return 0;
  }
  if (param_2 == 0x113) {
    if (param_3 < 0x524f) {
      return 0;
    }
    if (0x5252 < param_3) {
      return 0;
    }
    puVar1 = (undefined4 *)(param_3 * 0x1c + -0x8fd80 + param_1);
    if (*(HWND *)(param_1 + 0x30c) != (HWND)0x0) {
      KillTimer(*(HWND *)(param_1 + 0x30c),param_3);
    }
    if ((HWND)*puVar1 == (HWND)0x0) {
      return 0;
    }
    PostMessageA((HWND)*puVar1,puVar1[1],puVar1[2],puVar1[3]);
    *puVar1 = 0;
    return 0;
  }
  if (param_2 == 0x6003) {
    if (param_3 == 0) {
      *(undefined4 *)(param_1 + 0x3b8) = 1;
      return 0;
    }
    *(undefined4 *)(param_1 + 0x3b8) = 0;
    return 0;
  }
  if (param_2 == 0x6004) {
    if ((*(int *)(param_1 + 0x308) != 0) && ((*(byte *)(*(int *)(param_1 + 0x308) + 0xf8) & 1) != 0)
       ) {
      iVar3 = desc_BNetBIC_open_udp_endpoint();
      if (iVar3 != 0) {
        return 0;
      }
      _Str = *(char **)(param_1 + 0x394);
      if (_Str != (char *)0x0) {
        if (param_4 != (char *)0x0) {
          sVar5 = strlen(param_4);
          sVar6 = strlen(_Str);
          if (sVar6 == sVar5) goto LAB_004cfcff;
        }
        Ordinal_731(*(undefined4 *)(param_1 + 0x394));
        *(undefined4 *)(param_1 + 0x394) = 0;
      }
LAB_004cfcff:
      if (*(int *)(param_1 + 0x394) == 0) {
        if (param_4 != (char *)0x0) {
          sVar5 = strlen(param_4);
          uVar7 = Ordinal_729(sVar5 + 1);
          *(undefined4 *)(param_1 + 0x394) = uVar7;
          goto LAB_004cfd23;
        }
      }
      else {
LAB_004cfd23:
        if (param_4 != (char *)0x0) {
          strcpy(*(char **)(param_1 + 0x394),param_4);
        }
      }
      *(undefined2 *)(param_1 + 0x3a0) = 3;
    }
  }
  else if (param_2 != 0x6005) {
    if (param_2 == 0x6010) {
      if ((param_3 == 0) && (*(int *)(param_1 + 0x3a4) != 0)) {
        BNetBIC_Acknowledged();
        BNetBIC_CloseBNet();
        SetForegroundWindow(*(HWND *)(param_1 + 0x30c));
      }
      if (*(int *)(param_1 + 0x3b8) == 0) {
        uVar2 = **(uint **)(param_1 + 0x308);
        if (uVar2 != 0) {
          if (uVar2 < 2) {
            return uVar2;
          }
          if (4 < uVar2) {
            return uVar2;
          }
          strcpy((char *)(param_1 + 0x3bc),(char *)((int)*(uint **)(param_1 + 0x308) + 0x6a));
          *(undefined2 *)(param_1 + 0x3de) = *(undefined2 *)(*(int *)(param_1 + 0x308) + 0x124);
          if ((*(byte *)(*(int *)(param_1 + 0x308) + 0xf8) & 2) != 0) {
            return uVar2;
          }
          iVar3 = BNetBIC_CreateGame(uVar2);
          if (iVar3 == 0) {
            return uVar2;
          }
        }
        return 1;
      }
      uVar9 = 0x6010;
    }
    else {
      if (param_2 != 0x6020) {
        return 0;
      }
      if ((param_3 == 0) && (*(int *)(param_1 + 0x3a4) != 0)) {
        BNetBIC_Acknowledged();
        BNetBIC_ShutDown();
        hWnd = FindWindowA((LPCSTR)(param_1 + 0x29e),(LPCSTR)(param_1 + 0x2c0));
        *(undefined4 *)(param_1 + 0x30c) = hWnd;
        SetForegroundWindow(hWnd);
        uVar10 = 1;
        uVar9 = 0x6020;
        *(undefined4 *)(param_1 + 0x310) = 1;
        uVar7 = *(undefined4 *)(param_1 + 0x30c);
        uVar8 = 2000;
        goto LAB_004cfd8d;
      }
      if (*(int *)(param_1 + 0x3b8) == 0) {
        sprintf(local_230,s__s__s_s_004f8f84,param_1 + 0x96,"RedOrbZn",&DAT_004ee380);
        sprintf(local_12c,s__s__s_s_004f8f84,param_1 + 0x96,"RedOrbZn",&DAT_004ee378);
        iVar3 = stat(local_230,local_28);
        if ((iVar3 == 0) && (local_14 != 0)) {
          BVar4 = DeleteFileA(local_12c);
          if (BVar4 == 0) {
            desc_BNetBIC_get_last_error();
          }
          BVar4 = MoveFileA(local_230,local_12c);
          if (BVar4 == 0) {
            desc_BNetBIC_get_last_error();
          }
        }
        if (*(HANDLE *)(param_1 + 0x30c) != (HANDLE)0x0) {
          CloseHandle(*(HANDLE *)(param_1 + 0x30c));
          *(undefined4 *)(param_1 + 0x30c) = 0;
        }
        *(undefined4 *)(param_1 + 0x310) = 0;
        BNetBIC_StartUp(0,0,0,0,0,0,0,0,1);
        return 0;
      }
      uVar9 = 0x6020;
    }
    uVar10 = 1;
    uVar7 = *(undefined4 *)(param_1 + 0x30c);
    uVar8 = 1000;
    goto LAB_004cfd8d;
  }
  if (*(int *)(param_1 + 0x308) == 0) {
    return 0;
  }
  if ((*(byte *)(*(int *)(param_1 + 0x308) + 0xf8) & 1) == 0) {
    return 0;
  }
  desc_BNetBIC_send_session_udp_datagram();
  *(undefined2 *)(param_1 + 0x3a0) = 1;
  desc_BNetBIC_cancel_delayed_window_message(*(undefined4 *)(param_1 + 0x30c),0x6005);
  uVar10 = 0;
  uVar9 = 0x6005;
  uVar7 = *(undefined4 *)(param_1 + 0x30c);
  uVar8 = 180000;
LAB_004cfd8d:
  BNetBIC_PostDelayedMessage(uVar8,uVar7,uVar9,uVar10,0);
  return 0;
}

/* 004cfdff | BNetBIC_CreateGame | decompiled */
bool __thiscall BNetBIC_CreateGame(int param_1,int param_2)

{
  int iVar1;
  size_t sVar2;
  HGLOBAL pvVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int local_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int local_c;
  int *local_8;
  
  local_8 = (int *)0x0;
  memset(&local_1c,0,0x10);
  iVar1 = DirectPlayEnumerateA(BNetBIC_FindIPConnectMethod,&local_1c);
  *(int *)(param_1 + 0x3a8) = iVar1;
  if ((iVar1 == 0) && (((local_1c != 0 || ((short)local_18 != 0)) || (local_18._2_2_ != 0)))) {
    iVar1 = DirectPlayLobbyCreateA(0,&local_8,0,0,0);
    *(int *)(param_1 + 0x3a8) = iVar1;
    if (iVar1 == 0) {
      puVar4 = (undefined4 *)(param_1 + 0x318);
      *puVar4 = 0;
      if (param_2 == 2) {
LAB_004cff28:
        puVar4 = GlobalAlloc(0x40,0x28);
        *(undefined4 **)(param_1 + 800) = puVar4;
        *puVar4 = 0x28;
        if (param_2 == 2) {
          *(undefined4 *)(*(int *)(param_1 + 800) + 4) = 2;
        }
        else {
          *(undefined4 *)(*(int *)(param_1 + 800) + 4) = 1;
        }
        pvVar3 = GlobalAlloc(0x40,0x50);
        *(HGLOBAL *)(param_1 + 0x3b0) = pvVar3;
        *(HGLOBAL *)(*(int *)(param_1 + 800) + 8) = pvVar3;
        **(undefined4 **)(param_1 + 0x3b0) = 0x50;
        pvVar3 = GlobalAlloc(0x40,0x23);
        *(HGLOBAL *)(*(int *)(param_1 + 0x3b0) + 0x30) = pvVar3;
        pvVar3 = GlobalAlloc(0x40,0x23);
        *(HGLOBAL *)(*(int *)(param_1 + 0x3b0) + 0x34) = pvVar3;
        strcpy(*(char **)(*(int *)(param_1 + 0x3b0) + 0x30),(char *)(*(int *)(param_1 + 0x308) + 4))
        ;
        strcpy(*(char **)(*(int *)(param_1 + 0x3b0) + 0x34),
               (char *)(*(int *)(param_1 + 0x308) + 0x26));
        *(uint *)(*(int *)(param_1 + 0x3b0) + 0x28) =
             (uint)*(ushort *)(*(int *)(param_1 + 0x308) + 0x22c);
        puVar4 = GlobalAlloc(0x40,0x10);
        *(undefined4 **)(param_1 + 0x3b4) = puVar4;
        *puVar4 = 0x10;
        *(undefined4 *)(*(int *)(param_1 + 800) + 0xc) = *(undefined4 *)(param_1 + 0x3b4);
        pvVar3 = GlobalAlloc(0x40,0x23);
        *(HGLOBAL *)(*(int *)(param_1 + 0x3b4) + 8) = pvVar3;
        pvVar3 = GlobalAlloc(0x40,0x23);
        *(HGLOBAL *)(*(int *)(param_1 + 0x3b4) + 0xc) = pvVar3;
        strcpy(*(char **)(*(int *)(param_1 + 0x3b4) + 8),(char *)(*(int *)(param_1 + 0x308) + 0x48))
        ;
        strcpy(*(char **)(*(int *)(param_1 + 0x3b4) + 0xc),
               (char *)(*(int *)(param_1 + 0x308) + 0x48));
        iVar1 = *(int *)(param_1 + 800);
        *(int *)(iVar1 + 0x10) = local_1c;
        *(undefined4 *)(iVar1 + 0x14) = local_18;
        *(undefined4 *)(iVar1 + 0x18) = uStack_14;
        *(undefined4 *)(iVar1 + 0x1c) = uStack_10;
        if (param_2 != 2) {
          *(undefined4 *)(*(int *)(param_1 + 800) + 0x20) = *(undefined4 *)(param_1 + 0x31c);
          *(undefined4 *)(*(int *)(param_1 + 800) + 0x24) = *(undefined4 *)(param_1 + 0x318);
        }
        if (*(code **)(param_1 + 0x70) != (code *)0x0) {
          (**(code **)(param_1 + 0x70))
                    (*(undefined4 *)(param_1 + 0x3b0),*(undefined4 *)(param_1 + 0x3b4),param_2);
        }
        iVar1 = (**(code **)(*local_8 + 0x30))(local_8,0,0,*(undefined4 *)(param_1 + 800));
        *(int *)(param_1 + 0x3a8) = iVar1;
        if (iVar1 == 0) {
          uVar5 = (**(code **)(*local_8 + 0xc))(local_8,0,param_1 + 0x3ac,0);
          *(undefined4 *)(param_1 + 0x3a8) = uVar5;
        }
        (**(code **)(*local_8 + 8))(local_8);
        return *(int *)(param_1 + 0x3a8) != 0;
      }
      uVar5 = 0;
      iVar1 = *local_8;
      sVar2 = strlen((char *)(*(int *)(param_1 + 0x308) + 0x6a));
      iVar1 = (**(code **)(iVar1 + 0x10))
                        (local_8,&local_1c,&DAT_004ee2f0,*(int *)(param_1 + 0x308) + 0x6a,sVar2 + 1,
                         uVar5,puVar4);
      *(int *)(param_1 + 0x3a8) = iVar1;
      if (iVar1 == -0x7788ffe2) {
        iVar1 = param_1 + 0x318;
        pvVar3 = GlobalAlloc(0x40,*(SIZE_T *)(param_1 + 0x318));
        *(HGLOBAL *)(param_1 + 0x31c) = pvVar3;
        local_c = *local_8;
        sVar2 = strlen((char *)(*(int *)(param_1 + 0x308) + 0x6a));
        iVar1 = (**(code **)(local_c + 0x10))
                          (local_8,&local_1c,&DAT_004ee2f0,*(int *)(param_1 + 0x308) + 0x6a,
                           sVar2 + 1,pvVar3,iVar1);
        *(int *)(param_1 + 0x3a8) = iVar1;
        if (iVar1 == 0) goto LAB_004cff28;
      }
    }
  }
  return true;
}

